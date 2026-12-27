/* helpers around 0x1015f0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1015f3b98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015f3b98 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x340];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100e9b238(((uint64_t)ax_frame) + 0x1ec, a1, a2, a3, a4, a5);  /* 0x1015f3be4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1015e021c(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0x1ec), a1, a3, a4, a5);  /* 0x1015f3d6c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020385e8, 0x0));  /* table 1020385e8, 64 entries */  /* 0x1015f3e90 */
    return 0;  /* 0x1015f3e90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020385f8, t2));  /* table 1020385f8, 64 entries */  /* 0x1015f3ea8 */
    return 0;  /* 0x1015f3ea8 */
    _CC_SHA256(*(uint64_t *)(((uint64_t)ax_frame) + 0x1ec), (*(uint32_t *)(((uint64_t)ax_frame) + 0x1f4)) - (*(uint64_t *)(((uint64_t)ax_frame) + 0x1ec)), ((uint64_t)ax_frame) + 0x214);  /* 0x1015f3ebc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b8b4015f3ed4);  /* runtime-computed target */  /* 0x1015f3ed0 */
    return 0;  /* 0x1015f3ed0 */
    /* 0x1015f3ee8: ccmp x9, x11, #0, eq */
    /* 0x1015f3eec: ccmp x12, x14, #0, eq */
    /* 0x1015f3ef0: ccmp x13, x15, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b8b4015f3f0c);  /* runtime-computed target */  /* 0x1015f3f08 */
    return 0;  /* 0x1015f3f08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b8b4015f3f24);  /* runtime-computed target */  /* 0x1015f3f20 */
    return 0;  /* 0x1015f3f20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b8b4015f3f3c);  /* runtime-computed target */  /* 0x1015f3f38 */
    return 0;  /* 0x1015f3f38 */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x8008b8b4015f3f80);  /* runtime-computed target */  /* 0x1015f3f68 */
        return 0;  /* 0x1015f3f68 */
        __ZdlPvm(a2, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1fc)) - a2, ((uint64_t)ax_frame) + 0x214);  /* 0x1015f3f7c */
        __ZdlPvm(a2, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1fc)) - a2, ((uint64_t)ax_frame) + 0x214);  /* 0x1015f3fe0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102038668, 0x0));  /* table 102038668, 64 entries */  /* 0x1015f3ff4 */
        return 0;  /* 0x1015f3ff4 */
        /* 0x1015f4034: umull x11, w11, w12 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102038688, 0x1));  /* table 102038688, 64 entries */  /* 0x1015f4100 */
        return 0;  /* 0x1015f4100 */
        if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
        L_1015f411c:;
            return (uint64_t)((*(uint64_t *)(((uint64_t)ax_frame) + 0x214)) == (*(uint64_t *)(a2)) ? 1 : 0);  /* 0x1015f4134 */
        }
        ___stack_chk_fail(((*(uint64_t *)(((uint64_t)ax_frame) + 0x214)) == (*(uint64_t *)(a2)) ? 1 : 0), ax_dispatch(0x102038688, 0x1), 0x101020);  /* 0x1015f4138 */
    L_1015f4140:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102038698, 0x0));  /* table 102038698, 64 entries */  /* 0x1015f41d8 */
        return 0;  /* 0x1015f41d8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1020386a8, 0x0));  /* table 1020386a8, 64 entries */  /* 0x1015f4240 */
        return 0;  /* 0x1015f4240 */
        /* decoy store removed: slot never read */
        if ((((*(uint64_t *)(((uint64_t)ax_frame) + 0x214)) == (*(uint64_t *)(a2)) ? 1 : 0) == 0x0)) {
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x1020386c8, 0x0));  /* table 1020386c8, 64 entries */  /* 0x1015f42e4 */
            return 0;  /* 0x1015f42e4 */
            __ZdlPvm(((*(uint64_t *)(((uint64_t)ax_frame) + 0x214)) == (*(uint64_t *)(a2)) ? 1 : 0), (*(uint64_t *)(((uint64_t)ax_frame) + 0x1fc)) - ((*(uint64_t *)(((uint64_t)ax_frame) + 0x214)) == (*(uint64_t *)(a2)) ? 1 : 0), 0x10980492);  /* 0x1015f42f8 */
            __ZdlPvm(((*(uint64_t *)(((uint64_t)ax_frame) + 0x214)) == (*(uint64_t *)(a2)) ? 1 : 0), (*(uint64_t *)(((uint64_t)ax_frame) + 0x1fc)) - ((*(uint64_t *)(((uint64_t)ax_frame) + 0x214)) == (*(uint64_t *)(a2)) ? 1 : 0), 0x10980492);  /* 0x1015f4380 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x1020386d8, 0x1));  /* table 1020386d8, 64 entries */  /* 0x1015f4394 */
            return 0;  /* 0x1015f4394 */
            t3 = ((((0xffbc7548 / 0x9995a788) + 0xd14239a0) ^ 0x1374f15b) & 0x6eb1d71a) * ((((0xffbc7548 / 0x9995a788) + 0xd14239a0) ^ 0x800a08a4) & 0x914e28e5);  /* 0x1015f43e8 */
            t4 = ((((0xffbc7548 / 0x9995a788) + 0xd14239a0) ^ 0x1374f15b) | 0x914e28e5) * ((((0xffbc7548 / 0x9995a788) + 0xd14239a0) ^ 0x1374f15b) & 0x914e28e5) + t3;  /* 0x1015f43f4 */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x1020386f8, 0x0));  /* table 1020386f8, 64 entries */  /* 0x1015f4484 */
            return 0;  /* 0x1015f4484 */
            __Unwind_Resume(0, (*(uint64_t *)(((uint64_t)ax_frame) + 0x1fc)) - ((*(uint64_t *)(((uint64_t)ax_frame) + 0x214)) == (*(uint64_t *)(a2)) ? 1 : 0), 0x10980492);  /* 0x1015f448c */
        }
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_1015f4490(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015f4490 */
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
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038708, 0x1));  /* table 102038708, 64 entries */  /* 0x1015f4688 */
    return 0;  /* 0x1015f4688 */
L_1015f468c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038718, 0x0));  /* table 102038718, 64 entries */  /* 0x1015f46f0 */
    return 0;  /* 0x1015f46f0 */
L_1015f46f4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + -0x8)) < (*(uint64_t *)(a0 + 0x10)))) {
    L_1015f4710:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102038738, 0x1));  /* table 102038738, 64 entries */  /* 0x1015f4778 */
        return 0;  /* 0x1015f4778 */
    }
    goto L_1015f4c20;  /* 0x1015f4788 */
L_1015f478c:;
    t1 = ((((((((*(uint64_t *)(a0 + -0x8)) + 0x49ecc15104bf3b6) - x21) - 0x49ecc15104bf3b6) >> 0x3) + 0x1) >> 0x3d) != 0x0 ? 1 : 0);  /* 0x1015f47a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038758, t1));  /* table 102038758, 64 entries */  /* 0x1015f47bc */
    return 0;  /* 0x1015f47bc */
L_1015f47c0:;
    t2 = ((((*(uint64_t *)(a1)) - x21) >> 0x2) > ((((((*(uint64_t *)(a0 + -0x8)) + 0x49ecc15104bf3b6) - x21) - 0x49ecc15104bf3b6) >> 0x3) + 0x1) ? ((*(uint64_t *)(a1)) - x21) >> 0x2 : (((((*(uint64_t *)(a0 + -0x8)) + 0x49ecc15104bf3b6) - x21) - 0x49ecc15104bf3b6) >> 0x3) + 0x1);  /* 0x1015f47d4 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x102038768, ((((*(uint64_t *)(a1)) - x21) < 0x7ffffffffffffff8 ? t2 : 0x1fffffffffffffff) == 0x0 ? 1 : 0));  /* 0x1015f47f8 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x1015f4800 */
    return 0;  /* 0x1015f4800 */
L_1015f4804:;
    /* decoy store removed: slot never read */
    if ((((((0xa47f59cb / 0x2462eb59) | 0x8dfb735f) - 0x9cedda5d) + 0xf1e30ed1) < 0x2e4af38b)) goto L_1015f4b10;  /* 0x1015f485c */
    goto L_1015f4b1c;  /* 0x1015f485c */
L_1015f4860:;
    t4 = sub_1015e46c4(a0, 0x0, a2, a3, a4, a5);  /* 0x1015f4864 */
L_1015f4868:;
    /* 0x1015f48f4: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020387d8, 0x1));  /* table 1020387d8, 64 entries */  /* 0x1015f491c */
    return 0;  /* 0x1015f491c */
L_1015f4920:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020387a8, 0x1));  /* table 1020387a8, 64 entries */  /* 0x1015f498c */
    return 0;  /* 0x1015f498c */
L_1015f4990:;
    *(uint64_t *)(0x102038778 + -0x8) = *(uint64_t *)((t4 + 0x0) + -0x8);  /* 0x1015f4994 */
L_1015f4998:;
    *(uint64_t *)(0x102038778 + -0x8) = *(uint64_t *)((t4 + 0x0) + -0x8);  /* 0x1015f49e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020387b8, 0x1));  /* table 1020387b8, 64 entries */  /* 0x1015f49f8 */
    return 0;  /* 0x1015f49f8 */
L_1015f49fc:;
    /* decoy store removed: slot never read */
    if (((t4 + 0x0) == x21)) goto L_1015f4868;  /* 0x1015f4a1c */
    goto L_1015f4920;  /* 0x1015f4a1c */
L_1015f4a20:;
    *(uint64_t *)(a0) = 0x102038778;  /* 0x1015f4a20 */
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a0 + -0x8);  /* 0x1015f4a20 */
    *(uint64_t *)(a0 + 0x10) = t4 + 0x0;  /* 0x1015f4a24 */
L_1015f4a28:;
    *(uint64_t *)(a0) = 0x102038778;  /* 0x1015f4a60 */
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a0 + -0x8);  /* 0x1015f4a60 */
    *(uint64_t *)(a0 + 0x10) = t4 + 0x0;  /* 0x1015f4a68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020387e8, 0x1));  /* table 1020387e8, 64 entries */  /* 0x1015f4a7c */
    return 0;  /* 0x1015f4a7c */
L_1015f4a80:;
    /* decoy store removed: slot never read */
    if ((x21 == 0x0)) goto L_1015f4c20;  /* 0x1015f4a98 */
L_1015f4a9c:;
    /* 0x1015f4ac8: umull x8, w8, w9 */
    /* 0x1015f4ae4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038808, 0x1));  /* table 102038808, 64 entries */  /* 0x1015f4b0c */
    return 0;  /* 0x1015f4b0c */
L_1015f4b10:;
    t5 = sub_100e9bf4c(a0, 0xc1e32334, a2, a3, a4, a5);  /* 0x1015f4b18 */
L_1015f4b1c:;
    t6 = sub_100e9bf4c(a0, 0xc1e32334, a2, a3, a4, a5);  /* 0x1015f4b60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038788, 0x1));  /* table 102038788, 64 entries */  /* 0x1015f4b78 */
    return 0;  /* 0x1015f4b78 */
L_1015f4b7c:;
    /* decoy store removed: slot never read */
    if ((0x8c5cf42d == (*(uint64_t *)(a0)))) goto L_1015f4868;  /* 0x1015f4bb4 */
    goto L_1015f4920;  /* 0x1015f4bb4 */
L_1015f4bb8:;
    __ZdlPvm(*(uint64_t *)(a0), a0 - (*(uint64_t *)(a0)), a2);  /* 0x1015f4bc0 */
L_1015f4bc4:;
    __ZdlPvm(*(uint64_t *)(a0), a0 - (*(uint64_t *)(a0)), a2);  /* 0x1015f4c08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038818, 0x0));  /* table 102038818, 64 entries */  /* 0x1015f4c1c */
    return 0;  /* 0x1015f4c1c */
L_1015f4c20:;
    return (uint64_t)0;  /* 0x1015f4c40 */
L_1015f4c44:;
    t7 = ((((ax_dispatch(0x102038798, (0x8c5cf42d == (*(uint64_t *)(a0)) ? 1 : 0))) | ~ 0xddbeff8e + 0xddbeff8e) - 0x102038798) != 0x7cbd4b84 ? 1 : 0);  /* 0x1015f4ca0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0xd0)) + (t7)));  /* runtime-computed target */  /* 0x1015f4cb8 */
    return 0;  /* 0x1015f4cb8 */
}

uint64_t sub_1015f4cbc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015f4cbc */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x780];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1015f4d50: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x170) = 0x10201ad10;  /* 0x1015f5ac0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038828, 0x0));  /* table 102038828, 64 entries */  /* 0x1015f5b30 */
    return 0;  /* 0x1015f5b30 */
    /* 0x1015f5b4c: ccmp x9, x8, #2, eq */
    /* decoy store removed: slot never read */
    /* ldr x9, [x28 + 0xdd0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb0))) < x22 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015f5b64 */
    return 0;  /* 0x1015f5b64 */
    /* decoy store removed: slot never read */
    /* ldr x11, [x28 + 0xc20] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1015f5be8 */
    return 0;  /* 0x1015f5be8 */
    /* decoy store removed: slot never read */
    /* ldr x11, [x28 + 0xc10] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1015f5c40 */
    return 0;  /* 0x1015f5c40 */
    t1 = sub_1015e021c(*(uint64_t *)(a0 + 0x38), *(uint64_t *)(((uint64_t)ax_frame) + 0x98), 0x2cc, a3, a4, a5);  /* 0x1015f5c4c */
    /* 0x1015f5c7c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x15, [x28 + 0xbf0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x1015f5d2c */
    return 0;  /* 0x1015f5d2c */
    /* decoy store removed: slot never read */
    /* ldr x8, [x28 + 0xbe0] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0) + (t1)));  /* runtime-computed target */  /* 0x1015f5d48 */
    return 0;  /* 0x1015f5d48 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038e28, 0x1));  /* table 102038e28, 64 entries */  /* 0x1015f5e20 */
    return 0;  /* 0x1015f5e20 */
    t2 = sub_1015c7af4(*(uint64_t *)(((uint64_t)ax_frame) + 0xa0), *(uint64_t *)(((uint64_t)ax_frame) + 0x90), 0x2cc, a3, *(uint64_t *)(((uint64_t)ax_frame) + 0x78), a1);  /* 0x1015f5e38 */
    /* decoy store removed: slot never read */
    /* 0x1015f5ed4: umull x14, w14, w11 */
    /* 0x1015f5ef8: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038e48, 0x1));  /* table 102038e48, 64 entries */  /* 0x1015f5f18 */
    return 0;  /* 0x1015f5f18 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038e58, t2));  /* table 102038e58, 64 entries */  /* 0x1015f5f38 */
    return 0;  /* 0x1015f5f38 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x8) = 0;  /* 0x1015f5f40 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x10) = 0;  /* 0x1015f5f40 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) = 0;  /* 0x1015f5f44 */
    t3 = (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x88)) & (*(uint64_t *)(a0)) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x88)) | (*(uint64_t *)(a0));  /* 0x1015f5f60 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) = 0;  /* 0x1015f5f68 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t3 & 0xffffffff00000000) + (t3 | 0xffffffff00000000) < 0x7ffefffffff9)) goto L_1015f5fa8;  /* 0x1015f5fa4 */
    goto L_1015f8574;  /* 0x1015f5fa4 */
    t4 = sub_1015e021c(t3, *(uint64_t *)(((uint64_t)ax_frame) + 0x88), 0x8, a3, *(uint64_t *)(((uint64_t)ax_frame) + 0x78), a1);  /* 0x1015f5fb0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038e88, 0x1));  /* table 102038e88, 64 entries */  /* 0x1015f60ac */
    return 0;  /* 0x1015f60ac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038e98, t4));  /* table 102038e98, 64 entries */  /* 0x1015f60c8 */
    return 0;  /* 0x1015f60c8 */
    /* 0x1015f60ec: ccmp x8, x9, #0, lo */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x88))) + -4294967296) == 0x7fff00000000)) goto L_1015f6110;  /* 0x1015f610c */
    goto L_1015f8574;  /* 0x1015f610c */
    /* decoy store removed: slot never read */
    if ((((0x4167dbd3 / 0xb80a4b58) * 0x16fce3 + 0x20dbf936) < 0xc7594dd2)) goto L_1015fa568;  /* 0x1015f6160 */
    goto L_1015fa560;  /* 0x1015f6160 */
L_1015f6168:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039288, 0x0));  /* table 102039288, 64 entries */  /* 0x1015f61e0 */
    return 0;  /* 0x1015f61e0 */
L_1015f61e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039298, 0x0));  /* table 102039298, 64 entries */  /* 0x1015f6240 */
    return 0;  /* 0x1015f6240 */
L_1015f6244:;
    /* decoy store removed: slot never read */
    if ((x21 == 0x0)) goto L_1015f8808;  /* 0x1015f625c */
L_1015f6260:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020392b8, 0x1));  /* table 1020392b8, 64 entries */  /* 0x1015f62c8 */
    return 0;  /* 0x1015f62c8 */
L_1015f62cc:;
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) goto L_1015fa114;  /* 0x1015f62e4 */
L_1015f62e8:;
    t5 = (((0xd1a069c5 / 0x3f62c8af) | 0xbae92aef) & ~ 0xf2161b24) - (0xf2161b24 & ~ ((0xd1a069c5 / 0x3f62c8af) | 0xbae92aef)) + 0xee1ca61d;  /* 0x1015f6324 */
    /* decoy store removed: slot never read */
    if ((t5 > 0xec2ea5cf)) goto L_1015fa0d0;  /* 0x1015f6348 */
    goto L_1015fa0e8;  /* 0x1015f6348 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038f68, a3));  /* table 102038f68, 64 entries */  /* 0x1015f6360 */
    return 0;  /* 0x1015f6360 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020390a8, 0x0));  /* table 1020390a8, 64 entries */  /* 0x1015f63cc */
    return 0;  /* 0x1015f63cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020390b8, 0x0));  /* table 1020390b8, 64 entries */  /* 0x1015f6440 */
    return 0;  /* 0x1015f6440 */
    t6 = sub_1015ea98c(*(uint64_t *)(a0 + 0x10), *(uint32_t *)(a0 + 0x48), *(uint64_t *)(((uint64_t)ax_frame) + 0x60), a3, *(uint64_t *)(((uint64_t)ax_frame) + 0x78), a1);  /* 0x1015f6448 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020390c8, t6));  /* table 1020390c8, 64 entries */  /* 0x1015f645c */
    return 0;  /* 0x1015f645c */
    /* 0x1015f6490: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x1015f64f8: umull x15, w14, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039128, 0x1));  /* table 102039128, 64 entries */  /* 0x1015f6530 */
    return 0;  /* 0x1015f6530 */
    /* 0x1015f657c: umull x12, w12, w13 */
    t7 = ((((0xcc6f5ac9 / 0x58078207) * 0xb0c09aca) >> 0x3d) & ~ 0xbfd75413) - (0xbfd75413 & ~ (((0xcc6f5ac9 / 0x58078207) * 0xb0c09aca) >> 0x3d));  /* 0x1015f6594 */
    /* decoy store removed: slot never read */
    if ((t7 < 0xe74a1cf0)) goto L_1015f9f90;  /* 0x1015f65b8 */
    goto L_1015f9f84;  /* 0x1015f65b8 */
    t8 = sub_1015fc654(*(uint64_t *)(((uint64_t)ax_frame) + 0x30), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60)), *(uint64_t *)(((uint64_t)ax_frame) + 0x60), *(uint64_t *)(((uint64_t)ax_frame) + 0x18), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), a1);  /* 0x1015f65cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020390d8, 0x1));  /* table 1020390d8, 64 entries */  /* 0x1015f6648 */
    return 0;  /* 0x1015f6648 */
    goto L_1015f7834;  /* 0x1015f6650 */
L_1015f6654:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038d38, t8));  /* table 102038d38, 64 entries */  /* 0x1015f666c */
    return 0;  /* 0x1015f666c */
    t9 = ((((0xb3c7796e / 0x3ac10c44) + (0x3e9e02a6 | ~ (0xb3c7796e / 0x3ac10c44)) + 0x1) ^ 0xf80ed08f) | ~ 0x8ef29a67) & ~ ((((0xb3c7796e / 0x3ac10c44) + (0x3e9e02a6 | ~ (0xb3c7796e / 0x3ac10c44)) + 0x1) ^ 0xf80ed08f) & ~ 0x8ef29a67);  /* 0x1015f66c4 */
    /* decoy store removed: slot never read */
    if ((t9 > 0xb4263ecd)) goto L_1015f920c;  /* 0x1015f66ec */
    goto L_1015f920c;  /* 0x1015f66ec */
L_1015f66f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020388d8, 0x0));  /* table 1020388d8, 64 entries */  /* 0x1015f6718 */
    return 0;  /* 0x1015f6718 */
L_1015f671c:;
    /* decoy store removed: slot never read */
    t10 = ax_dispatch(0x1020388e8, (0xb2d65f10 == (*(uint64_t *)((0xbfd75413 & ~ (((0xcc6f5ac9 / 0x58078207) * 0xb0c09aca) >> 0x3d)) + 0x10)) ? 1 : 0));  /* 0x1015f6730 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x1015f6738 */
    return 0;  /* 0x1015f6738 */
L_1015f673c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020388f8, 0x0));  /* table 1020388f8, 64 entries */  /* 0x1015f67b8 */
    return 0;  /* 0x1015f67b8 */
L_1015f67bc:;
    /* 0x1015f67f4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020388b8, 0x1));  /* table 1020388b8, 64 entries */  /* 0x1015f681c */
    return 0;  /* 0x1015f681c */
L_1015f6820:;
    /* 0x1015f6840: umull x8, w8, w9 */
    /* 0x1015f685c: umull x8, w8, w9 */
    /* ldr x8, [x230] (untracked base) */
    /* decoy store removed: slot never read */
    if (((((((0x72f5af1e / 0x8f3d3228) >> 0x2) >> 0x3c) * 0x3788d17b) >> 0x39) < 0x5413f22a)) goto L_1015f66f0;  /* 0x1015f6888 */
    goto L_1015f6820;  /* 0x1015f6888 */
L_1015f688c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038888, 0x1));  /* table 102038888, 64 entries */  /* 0x1015f6904 */
    return 0;  /* 0x1015f6904 */
L_1015f6908:;
    t11 = sub_1015e021c(x21, x23, 0x8, *(uint64_t *)(((uint64_t)ax_frame) + 0x18), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), a1);  /* 0x1015f6914 */
L_1015f6918:;
    /* 0x1015f6954: umull x8, w8, w9 */
    t12 = sub_1015e021c(x21, x23, 0x8, *(uint64_t *)(((uint64_t)ax_frame) + 0x18), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), a1);  /* 0x1015f6994 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038898, 0x1));  /* table 102038898, 64 entries */  /* 0x1015f69a8 */
    return 0;  /* 0x1015f69a8 */
L_1015f69ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020388a8, t12));  /* table 1020388a8, 64 entries */  /* 0x1015f69c4 */
    return 0;  /* 0x1015f69c4 */
L_1015f69c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020389b8, 0x0));  /* table 1020389b8, 64 entries */  /* 0x1015f69fc */
    return 0;  /* 0x1015f69fc */
L_1015f6a00:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020389c8, 0x1));  /* table 1020389c8, 64 entries */  /* 0x1015f6a44 */
    return 0;  /* 0x1015f6a44 */
L_1015f6a48:;
    t13 = sub_1015e021c(0xb727d338, t8, 0x8, *(uint64_t *)(((uint64_t)ax_frame) + 0x18), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), a1);  /* 0x1015f6a54 */
L_1015f6a58:;
    t14 = sub_1015e021c(0xb727d338, t8, 0x8, *(uint64_t *)(((uint64_t)ax_frame) + 0x18), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), a1);  /* 0x1015f6ac8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020389d8, 0x0));  /* table 1020389d8, 64 entries */  /* 0x1015f6adc */
    return 0;  /* 0x1015f6adc */
L_1015f6ae0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020389e8, t14));  /* table 1020389e8, 64 entries */  /* 0x1015f6af8 */
    return 0;  /* 0x1015f6af8 */
L_1015f6afc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020389f8, 0x1));  /* table 1020389f8, 64 entries */  /* 0x1015f6b68 */
    return 0;  /* 0x1015f6b68 */
    /* 0x1015f6b84: ccmp x9, x8, #2, eq */
    /* decoy store removed: slot never read */
    t15 = *(uint64_t *)((*(uint64_t *)(0x1a306856 + 0xaa0)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50))) < 0xb727d338 ? 1 : 0)));  /* 0x1015f6b94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x1015f6ba4 */
    return 0;  /* 0x1015f6ba4 */
    /* 0x1015f6bd0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1a306856 + 0xa70)) + (0x0)));  /* runtime-computed target */  /* 0x1015f6c48 */
    return 0;  /* 0x1015f6c48 */
L_1015f6c4c:;
    /* 0x1015f6ca8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038998, 0x0));  /* table 102038998, 64 entries */  /* 0x1015f6ce4 */
    return 0;  /* 0x1015f6ce4 */
L_1015f6ce8:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) = 0;  /* 0x1015f6ce8 */
L_1015f6cec:;
    /* 0x1015f6d0c: umull x9, w9, w10 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) = 0;  /* 0x1015f6d30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020389a8, 0x0));  /* table 1020389a8, 64 entries */  /* 0x1015f6d44 */
    return 0;  /* 0x1015f6d44 */
L_1015f6d4c:;
    /* 0x1015f6d80: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
L_1015f6dd4:;
    /* 0x1015f6df8: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1a306856 + 0x6e0)) + (0x1)));  /* runtime-computed target */  /* 0x1015f6e24 */
    return 0;  /* 0x1015f6e24 */
L_1015f6e28:;
    goto L_1015f6168;  /* 0x1015f6e28 */
L_1015f6e2c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038bb8, 0x0));  /* table 102038bb8, 64 entries */  /* 0x1015f6ea4 */
    return 0;  /* 0x1015f6ea4 */
    /* 0x1015f6ee0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038bc8, 0x0));  /* table 102038bc8, 64 entries */  /* 0x1015f6f0c */
    return 0;  /* 0x1015f6f0c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) goto L_1015f7010;  /* 0x1015f6f28 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) = 0;  /* 0x1015f6f58 */
    t16 = ((*(uint64_t *)(0x0 + 0xf8)) - 0x362e862b88280140) + ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))) + 0x362e862b88280140) - 0x714a299022bd528;  /* 0x1015f6f6c */
    /* decoy store removed: slot never read */
    if (((t16 + 0x714a298022bd528) < 0x7ffefffffff9)) goto L_1015f6fa4;  /* 0x1015f6fa0 */
    goto L_1015f9ad4;  /* 0x1015f6fa0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e4fe015f6fd0);  /* runtime-computed target */  /* 0x1015f6fbc */
    return 0;  /* 0x1015f6fbc */
    t17 = sub_1015e021c(((*(uint64_t *)(0x0 + 0xf8)) - 0x362e862b88280140) + ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))) + 0x362e862b88280140), 0x3d08aa05, 0x8, *(uint64_t *)(((uint64_t)ax_frame) + 0x18), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), a1);  /* 0x1015f6fcc */
    t18 = sub_1015e021c(((*(uint64_t *)(0x0 + 0xf8)) - 0x362e862b88280140) + ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))) + 0x362e862b88280140), 0x3d08aa05, 0x8, *(uint64_t *)(((uint64_t)ax_frame) + 0x18), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), a1);  /* 0x1015f6fdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e4fe015f6ff4);  /* runtime-computed target */  /* 0x1015f6ff0 */
    return 0;  /* 0x1015f6ff0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038c18, t18));  /* table 102038c18, 64 entries */  /* 0x1015f700c */
    return 0;  /* 0x1015f700c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038c38, 0x1));  /* table 102038c38, 64 entries */  /* 0x1015f7078 */
    return 0;  /* 0x1015f7078 */
    t19 = sub_1015f3b98(*(uint64_t *)(0x0 + 0x10) + 0x846ed6b9, 0x3d08aa05, 0x1b0, *(uint64_t *)(((uint64_t)ax_frame) + 0x18), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), a1);  /* 0x1015f7088 */
    t20 = sub_1015f3b98((*(uint64_t *)(0x0 + 0x10)) + 0x846ed6b9, 0x3d08aa05, 0x1b0, *(uint64_t *)(((uint64_t)ax_frame) + 0x18), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), a1);  /* 0x1015f70cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038c48, 0x0));  /* table 102038c48, 64 entries */  /* 0x1015f70e0 */
    return 0;  /* 0x1015f70e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038c58, t20));  /* table 102038c58, 64 entries */  /* 0x1015f70f8 */
    return 0;  /* 0x1015f70f8 */
    t21 = (0xb3101233 & ~ (((0x5ea7d068 / 0x34aa2be) | 0xcf66b8) & ~ ((0x5ea7d068 / 0x34aa2be) ^ 0xcf66b8) * 0x5601d43e)) | ((((0x5ea7d068 / 0x34aa2be) | 0xcf66b8) & ~ ((0x5ea7d068 / 0x34aa2be) ^ 0xcf66b8) * 0x5601d43e) & ~ 0xb3101233);  /* 0x1015f7144 */
    t22 = (t21 ^ 0x22cb9a47) | ~ ((((0x5ea7d068 / 0x34aa2be) | 0xcf66b8) & ~ ((0x5ea7d068 / 0x34aa2be) ^ 0xcf66b8) * 0x5601d43e) | ~ 0x91db8874);  /* 0x1015f7160 */
    /* decoy store removed: slot never read */
    if ((t22 != 0xd3a0ef6a)) goto L_1015fa674;  /* 0x1015f718c */
    goto L_1015fa664;  /* 0x1015f718c */
L_1015f7190:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038988, *(uint64_t *)(((uint64_t)ax_frame) + 0x78)));  /* table 102038988, 64 entries */  /* 0x1015f71a4 */
    return 0;  /* 0x1015f71a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1a306856 + 0x980)) + 0x8));  /* runtime-computed target */  /* 0x1015f71d4 */
    return 0;  /* 0x1015f71d4 */
L_1015f71d8:;
    t23 = (*(uint64_t *)((*(uint64_t *)(0x1a306856 + 0x980)) + 0x8)) + (ax_dispatch(0x102038988, *(uint64_t *)(((uint64_t)ax_frame) + 0x78))) - (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x68)));  /* 0x1015f71d8 */
    /* decoy store removed: slot never read */
    if (((t23 + -4294967296) < 0x7ffefffffff9)) goto L_1015f688c;  /* 0x1015f720c */
L_1015f7210:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039428, 0x0));  /* table 102039428, 64 entries */  /* 0x1015f72f8 */
    return 0;  /* 0x1015f72f8 */
    t24 = ((((0x5d47e52f / 0x9353ad50) + 0x2ff850e2) | 0x2c0a8846) & ~ 0x102019000) * (0x102019000 & ~ (((0x5d47e52f / 0x9353ad50) + 0x2ff850e2) | 0x2c0a8846));  /* 0x1015f7328 */
    t25 = ((((0x5d47e52f / 0x9353ad50) + 0x2ff850e2) | 0x2c0a8846) | 0x102019000) * ((((0x5d47e52f / 0x9353ad50) + 0x2ff850e2) | 0x2c0a8846) & 0x102019000) + t24;  /* 0x1015f7334 */
    /* decoy store removed: slot never read */
    if ((t25 == 0x75b9cd1a)) goto L_1015f735c;  /* 0x1015f7358 */
    t26 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x2)) < (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x68))) ? *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x2) : *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x68)));  /* 0x1015f73b0 */
    t27 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x2)) < (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x68))) ? (*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x2 : a1);  /* 0x1015f73b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038a58, 0x0));  /* table 102038a58, 64 entries */  /* 0x1015f73c8 */
    return 0;  /* 0x1015f73c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038a68, 0x0));  /* table 102038a68, 64 entries */  /* 0x1015f73f0 */
    return 0;  /* 0x1015f73f0 */
    /* 0x1015f7410: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038a78, 0x0));  /* table 102038a78, 64 entries */  /* 0x1015f747c */
    return 0;  /* 0x1015f747c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038cd8, 0xa));  /* table 102038cd8, 64 entries */  /* 0x1015f7498 */
    return 0;  /* 0x1015f7498 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038b88, 0x1));  /* table 102038b88, 64 entries */  /* 0x1015f7500 */
    return 0;  /* 0x1015f7500 */
    /* 0x1015f7520: umull x10, w10, w11 */
    t28 = ((0xe15cdf7b / 0x4644f6ed) >> 0x3d) + (0x800a2e93 & ~ (((0xe15cdf7b / 0x4644f6ed) >> 0x3d) ^ 0x800a2e93) - 0x800a2e93) & 0xf9743d6e;  /* 0x1015f7540 */
    /* decoy store removed: slot never read */
    if ((t28 > 0xe40f35a2)) goto L_1015f7504;  /* 0x1015f7568 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x102038cd8, 0xa)) == (*(uint64_t *)(a0 + 0x38)))) goto L_1015f6e2c;  /* 0x1015f7588 */
    goto L_1015f9ad4;  /* 0x1015f7588 */
L_1015f7590:;
    t29 = (((0x9a78552c / 0x4699739b) | 0x7eb8b484) | 0x26725c73) * (((0x9a78552c / 0x4699739b) | 0x7eb8b484) & 0x26725c73) + (((0x9a78552c / 0x4699739b) | 0x7eb8b484) & ~ 0x26725c73) * (0x26725c73 & ~ ((0x9a78552c / 0x4699739b) | 0x7eb8b484));  /* 0x1015f75cc */
    /* 0x1015f75d8: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1a306856 + 0x950)) + ((0x473d47c3 > (t29 - 0x0 + 0x0) ? 1 : 0))));  /* runtime-computed target */  /* 0x1015f7608 */
    return 0;  /* 0x1015f7608 */
    t30 = sub_1015e021c(*(uint64_t *)(0x1a306856) + 0x0, (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38))) + 0x0, (((*(uint64_t *)(0x0)) - 0x0) & 0x8) + (((*(uint64_t *)(0x0)) - 0x0) | 0x8), ax_dispatch(0x102038a68, 0x0), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), t27);  /* 0x1015f762c */
    t31 = sub_1015e021c((*(uint64_t *)(0x1a306856)) + 0x0, (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38))) + 0x0, ((*(uint64_t *)(0x0)) - 0x0) + 0x8, ax_dispatch(0x102038a68, 0x0), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), t27);  /* 0x1015f7698 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038ab8, 0x1));  /* table 102038ab8, 64 entries */  /* 0x1015f76ac */
    return 0;  /* 0x1015f76ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038ac8, t31));  /* table 102038ac8, 64 entries */  /* 0x1015f76cc */
    return 0;  /* 0x1015f76cc */
    t32 = ((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38))) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100)))) == (*(uint64_t *)(0x0 + 0x8)) ? 1 : 0);  /* 0x1015f76e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038ad8, t32));  /* table 102038ad8, 64 entries */  /* 0x1015f76f4 */
    return 0;  /* 0x1015f76f4 */
    /* 0x1015f7718: ccmn x8, #1, #0, lo */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038ae8, 0x0));  /* table 102038ae8, 64 entries */  /* 0x1015f7730 */
    return 0;  /* 0x1015f7730 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038af8, 0x1));  /* table 102038af8, 64 entries */  /* 0x1015f77a8 */
    return 0;  /* 0x1015f77a8 */
L_1015f77ac:;
    t33 = sub_101600930(*(uint64_t *)(((uint64_t)ax_frame) + 0x30), *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0x8), ((*(uint64_t *)(0x0)) - 0x0) + 0x8, ax_dispatch(0x102038a68, 0x0), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), t27);  /* 0x1015f77b4 */
    /* 0x1015f77d4: umull x8, w8, w9 */
    t34 = sub_101600930(*(uint64_t *)(((uint64_t)ax_frame) + 0x30), *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0x8), ((*(uint64_t *)(0x0)) - 0x0) + 0x8, ax_dispatch(0x102038a68, 0x0), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), t27);  /* 0x1015f781c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1a306856 + 0x7f0)) + (0x0)));  /* runtime-computed target */  /* 0x1015f7830 */
    return 0;  /* 0x1015f7830 */
L_1015f7834:;
    t35 = ((0x9efc6339 / 0xcc1fd852) | 0x8a70d3ce) * ((0x9efc6339 / 0xcc1fd852) & 0x8a70d3ce) + ((0x9efc6339 / 0xcc1fd852) & ~ 0x8a70d3ce) * (0x8a70d3ce & ~ (0x9efc6339 / 0xcc1fd852));  /* 0x1015f786c */
    /* 0x1015f7884: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_1015f78c0:;
    /* 0x1015f78cc: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1a306856 + 0x7c0)) + (0x1)));  /* runtime-computed target */  /* 0x1015f78fc */
    return 0;  /* 0x1015f78fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038ce8, 0x0));  /* table 102038ce8, 64 entries */  /* 0x1015f7984 */
    return 0;  /* 0x1015f7984 */
    /* 0x1015f79e0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038cf8, 0x1));  /* table 102038cf8, 64 entries */  /* 0x1015f7a10 */
    return 0;  /* 0x1015f7a10 */
    t36 = sub_1015ea98c(*(uint64_t *)(a0 + 0x10), *(uint32_t *)(a0 + 0x48), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), ax_dispatch(0x102038a68, 0x0), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), t27);  /* 0x1015f7a18 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038d08, t36));  /* table 102038d08, 64 entries */  /* 0x1015f7a34 */
    return 0;  /* 0x1015f7a34 */
    t37 = sub_1015e021c(*(uint64_t *)(a0 + 0x38), *(uint64_t *)(((uint64_t)ax_frame) + 0xa8), 0x2cc, ax_dispatch(0x102038a68, 0x0), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), t27);  /* 0x1015f7a48 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038d28, 0x1));  /* table 102038d28, 64 entries */  /* 0x1015f7b2c */
    return 0;  /* 0x1015f7b2c */
L_1015f7b30:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) = 0;  /* 0x1015f7b40 */
    /* decoy store removed: slot never read */
    t38 = ax_dispatch(0x102038928, ((((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0xe8)) + 0xf12c30df) + -4294967296) < 0x7ffefffffff9 ? 1 : 0));  /* 0x1015f7b64 */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x1015f7b70 */
    return 0;  /* 0x1015f7b70 */
L_1015f7b74:;
    /* 0x1015f7bb4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t39 = ax_dispatch(0x102038938, ((((((0x44556042 / 0x5e006ad7) + 0xa018d395) | 0x5ea67050) >> 0x3) >> 0x3a) == 0xc733791c ? 1 : 0));  /* 0x1015f7bd4 */
    ax_indirect_jump(t39);  /* runtime-computed target */  /* 0x1015f7be0 */
    return 0;  /* 0x1015f7be0 */
L_1015f7be4:;
    t40 = sub_1015e021c((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0xe8)) + 0xf12c30df, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)), 0x8, ax_dispatch(0x102038a68, 0x0), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), t27);  /* 0x1015f7bf0 */
L_1015f7bf4:;
    /* 0x1015f7c34: umull x8, w8, w9 */
    t41 = sub_1015e021c((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0xe8)) + 0xf12c30df, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)), 0x8, ax_dispatch(0x102038a68, 0x0), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), t27);  /* 0x1015f7c58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038948, 0x0));  /* table 102038948, 64 entries */  /* 0x1015f7c6c */
    return 0;  /* 0x1015f7c6c */
L_1015f7c70:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038958, t41));  /* table 102038958, 64 entries */  /* 0x1015f7c88 */
    return 0;  /* 0x1015f7c88 */
L_1015f7c8c:;
    t42 = (((0xb1a27e85 / 0x2385f7a2) | 0xe35b463a) & ~ ((0xb1a27e85 / 0x2385f7a2) & ~ 0xe35b463a) ^ 0xac2b7652) + ((((0xb1a27e85 / 0x2385f7a2) | 0xe35b463a) & ~ ((0xb1a27e85 / 0x2385f7a2) & ~ 0xe35b463a) ^ 0x1448984) | 0x5a903479);  /* 0x1015f7cec */
    /* decoy store removed: slot never read */
    if (((t42 + 0x1) > 0xf604cc87)) {
    }
    /* 0x1015f7d3c: eon w11, w9, w11 */
    /* 0x1015f7d4c: umull x11, w10, w11 */
    t43 = (0x784a269f > (((0xa53cf2bd / 0x7aceaf27) | ~ 0x91c90553) & ~ ((0xa53cf2bd / 0x7aceaf27) | ~ 0x91c90553) - 0x0 + 0x0) ? 1 : 0);  /* 0x1015f7d68 */
    /* 0x1015f7d84: ccmp x10, x12, #0, lo */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038978, t43));  /* table 102038978, 64 entries */  /* 0x1015f7d9c */
    return 0;  /* 0x1015f7d9c */
L_1015f7da0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020392d8, 0x0));  /* table 1020392d8, 64 entries */  /* 0x1015f7e24 */
    return 0;  /* 0x1015f7e24 */
L_1015f7e28:;
    /* 0x1015f7e50: umull x9, w9, w10 */
    t44 = ((((0x64beb846 / 0x90a1424a) ^ 0x5fd84a97) >> 0x3d) & ~ 0xa21d8398) * (0xa21d8398 & ~ (((0x64beb846 / 0x90a1424a) ^ 0x5fd84a97) >> 0x3d));  /* 0x1015f7e60 */
    t45 = ((((0x64beb846 / 0x90a1424a) ^ 0x5fd84a97) >> 0x3d) | 0xa21d8398) * ((((0x64beb846 / 0x90a1424a) ^ 0x5fd84a97) >> 0x3d) & 0xa21d8398) + t44;  /* 0x1015f7e6c */
    /* decoy store removed: slot never read */
    if ((t45 < 0x91f577d3)) goto L_1015f7e98;  /* 0x1015f7e94 */
    goto L_1015f7e28;  /* 0x1015f7e94 */
L_1015f7e98:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38))) == 0x0)) {
    L_1015f7eb4:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x8008e4fe015f7f24);  /* runtime-computed target */  /* 0x1015f7ef4 */
        return 0;  /* 0x1015f7ef4 */
    L_1015f7ef8:;
        t46 = ((*(uint64_t *)(0x34a61b74 + 0x10)) - 0xfef9034d68e60091) - (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38))) + 0xfef9034d68e60091;  /* 0x1015f7f18 */
        __ZdlPvm(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)), t46, 0x8);  /* 0x1015f7f20 */
    L_1015f7f24:;
        t47 = ((*(uint64_t *)(0x34a61b74 + 0x10)) - 0xb64e6f4a9ca34c3d) - (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38))) + 0xb64e6f4a9ca34c3d;  /* 0x1015f7fb0 */
        __ZdlPvm(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)), t47, 0x8);  /* 0x1015f7fb8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102039318, 0x1));  /* table 102039318, 64 entries */  /* 0x1015f7fcc */
        return 0;  /* 0x1015f7fcc */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38))) == 0x0)) goto L_1015f9ff8;  /* 0x1015f7ff0 */
L_1015f7ff4:;
    /* 0x1015f8040: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039338, 0x0));  /* table 102039338, 64 entries */  /* 0x1015f8084 */
    return 0;  /* 0x1015f8084 */
    t48 = (uint64_t)_memcmp(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)), t47, 0x8);  /* 0x1015f808c */
    goto L_1015f7590;  /* 0x1015f8098 */
L_1015f809c:;
    __Unwind_Resume(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)), t47, 0x8);  /* 0x1015f80a0 */
L_1015f80a4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038858, 0x0));  /* table 102038858, 64 entries */  /* 0x1015f813c */
    return 0;  /* 0x1015f813c */
    /* 0x1015f8174: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x940)) + (0x1)));  /* runtime-computed target */  /* 0x1015f819c */
    return 0;  /* 0x1015f819c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x930)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38))) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015f81b8 */
    return 0;  /* 0x1015f81b8 */
    /* 0x1015f81e0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x920)) + (0x1)));  /* runtime-computed target */  /* 0x1015f823c */
    return 0;  /* 0x1015f823c */
    __ZdlPvm(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)), (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x10)) - (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38))), 0x8);  /* 0x1015f8254 */
    t49 = ((0xa0b96190 & ~ ((0x5a8195b2 / 0xa5ca072e) & ~ 0x19e1d58) | ~ ((0x5a8195b2 / 0xa5ca072e) | 0x19e1d58)) == 0xee65615 ? 1 : 0);  /* 0x1015f8294 */
    t50 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x10)) & ~ (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38))) << 0x1) - (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x10)) ^ (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)));  /* 0x1015f82b0 */
    __ZdlPvm(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)), t50, 0x8);  /* 0x1015f82b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x910)) + (t49)));  /* runtime-computed target */  /* 0x1015f82cc */
    return 0;  /* 0x1015f82cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x8f0)) + ((t48 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015f82e8 */
    return 0;  /* 0x1015f82e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0xb00)) + (0x0)));  /* runtime-computed target */  /* 0x1015f8320 */
    return 0;  /* 0x1015f8320 */
    /* 0x1015f8368: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0xae0)) + (0x0)));  /* runtime-computed target */  /* 0x1015f83d8 */
    return 0;  /* 0x1015f83d8 */
    t51 = sub_1015e021c(0xf423623418bff72a, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), 0x8, ax_dispatch(0x102038a68, 0x0), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), t27);  /* 0x1015f83e4 */
    /* 0x1015f8418: umull x10, w9, w10 */
    /* 0x1015f8430: bfxil w10, w9, #0x1f, #1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0xac0)) + (0x1)));  /* runtime-computed target */  /* 0x1015f84a8 */
    return 0;  /* 0x1015f84a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0xab0)) + (t51)));  /* runtime-computed target */  /* 0x1015f84c4 */
    return 0;  /* 0x1015f84c4 */
L_1015f84c8:;
    /* decoy store removed: slot never read */
L_1015f853c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x710)) + (0x0)));  /* runtime-computed target */  /* 0x1015f8570 */
    return 0;  /* 0x1015f8570 */
L_1015f8574:;
    /* 0x1015f8598: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x6c0)) + (0x1)));  /* runtime-computed target */  /* 0x1015f85cc */
    return 0;  /* 0x1015f85cc */
    *(uint64_t *)(t49) = 0x2de53cdf;  /* 0x1015f85d0 */
    *(uint64_t *)(t49 + 0x8) = *(uint64_t *)((*(uint64_t *)(0xa766522f + 0x710)) + (0x0));  /* 0x1015f85d0 */
    *(uint64_t *)(t49 + 0x10) = *(uint64_t *)(0xa766522f + 0x710);  /* 0x1015f85d4 */
    *(uint64_t *)(t49 + 0x18) = 0x802c0d22;  /* 0x1015f85d4 */
    /* 0x1015f860c: umull x8, w8, w9 */
    *(uint64_t *)(t49) = 0x2de53cdf;  /* 0x1015f8628 */
    *(uint64_t *)(t49 + 0x8) = *(uint64_t *)((*(uint64_t *)(0xa766522f + 0x710)) + (0x0));  /* 0x1015f8628 */
    *(uint64_t *)(t49 + 0x10) = *(uint64_t *)(0xa766522f + 0x710);  /* 0x1015f862c */
    *(uint64_t *)(t49 + 0x18) = 0x802c0d22;  /* 0x1015f862c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038a88, 0x1));  /* table 102038a88, 64 entries */  /* 0x1015f8644 */
    return 0;  /* 0x1015f8644 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038a98, 0x0));  /* table 102038a98, 64 entries */  /* 0x1015f8678 */
    return 0;  /* 0x1015f8678 */
    /* 0x1015f86c4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038aa8, 0x1));  /* table 102038aa8, 64 entries */  /* 0x1015f86fc */
    return 0;  /* 0x1015f86fc */
    t52 = sub_1015fa6e0(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), ax_dispatch(0x102038a68, 0x0), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), t27);  /* 0x1015f870c */
    t53 = (((0x3ab7e45 / 0x2866288c) - 0x8be10c19) | 0x38bb9c1) * (((0x3ab7e45 / 0x2866288c) - 0x8be10c19) & 0x38bb9c1) + (((0x3ab7e45 / 0x2866288c) - 0x8be10c19) | ~ 0x38bb9c1) * (((0x3ab7e45 / 0x2866288c) - 0x8be10c19) & ~ 0x38bb9c1);  /* 0x1015f8760 */
    t54 = ((t53 | 0xf64fec94) * (t53 & 0xf64fec94) + (t53 | ~ 0xf64fec94) * (t53 & ~ 0xf64fec94) > 0x21d3fd3c ? 1 : 0);  /* 0x1015f8794 */
    /* decoy store removed: slot never read */
    t55 = ((0x72adc831 / 0x2486297) | 0xd0c1e10) * ((0x72adc831 / 0x2486297) & 0xd0c1e10) + ((0x72adc831 / 0x2486297) | ~ 0xd0c1e10) * ((0x72adc831 / 0x2486297) & ~ 0xd0c1e10);  /* 0x1015f87d8 */
    /* 0x1015f87e4: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    if ((((t55 & ~ (0xc8061282 ^ t55)) >> 0x3e) == 0x1fe55e51)) goto L_1015f87b4;  /* 0x1015f8804 */
    goto L_1015f7480;  /* 0x1015f8804 */
L_1015f8808:;
    /* decoy store removed: slot never read */
    if (((t48 == 0x0 ? 1 : 0) == 0x0)) goto L_1015f8a48;  /* 0x1015f882c */
    goto L_1015f93ac;  /* 0x1015f882c */
    /* 0x1015f8870: umull x10, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038b08, 0x1));  /* table 102038b08, 64 entries */  /* 0x1015f88a4 */
    return 0;  /* 0x1015f88a4 */
    /* decoy store removed: slot never read */
    if (((t48 == 0x0 ? 1 : 0) < (*(uint64_t *)(0x3881b19c + 0xe0)))) goto L_1015f9ad4;  /* 0x1015f88c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038b28, 0x1));  /* table 102038b28, 64 entries */  /* 0x1015f8950 */
    return 0;  /* 0x1015f8950 */
    t56 = ((((0x80f57e48 / 0xff1f43ab) + 0x29ee72d1) & ~ 0xe11ae0f) << 0x1) - (((0x80f57e48 / 0xff1f43ab) + 0x29ee72d1) ^ 0xe11ae0f);  /* 0x1015f8980 */
    /* decoy store removed: slot never read */
    if (((t56 | ~ 0xd2f56252) & ~ (t56 & 0xd2f56252) < 0x229d875f)) goto L_1015f8954;  /* 0x1015f89b8 */
    t57 = ((((t48 == 0x0 ? 1 : 0) - 0x34041e7012d7adfb) - (*(uint64_t *)(0x3881b19c + 0xe0)) + 0x34041e7012d7adfb) == (*(uint64_t *)(a0 + 0x40)) ? 1 : 0);  /* 0x1015f89cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038b48, t57));  /* table 102038b48, 64 entries */  /* 0x1015f89e4 */
    return 0;  /* 0x1015f89e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038b58, 0x0));  /* table 102038b58, 64 entries */  /* 0x1015f8a44 */
    return 0;  /* 0x1015f8a44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020393a8, 0x1));  /* table 1020393a8, 64 entries */  /* 0x1015f8ab4 */
    return 0;  /* 0x1015f8ab4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e4fe015f8ad0);  /* runtime-computed target */  /* 0x1015f8acc */
    return 0;  /* 0x1015f8acc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x78))) == 0x0)) goto L_1015f8b00;  /* 0x1015f8ae8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x8) = *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x78));  /* 0x1015f8af0 */
    __ZdlPvm(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x78)), (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x10)) - (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x78))), *(uint64_t *)(((uint64_t)ax_frame) + 0x78));  /* 0x1015f8afc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020393e8, 0x1));  /* table 1020393e8, 64 entries */  /* 0x1015f8c18 */
    return 0;  /* 0x1015f8c18 */
    __ZNSt3__16__sortIRNS_6__lessIyyEEPyEEvT0_S5_T_(((uint64_t)ax_frame) + 0x170, *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x8), *(uint64_t *)(((uint64_t)ax_frame) + 0x70));  /* 0x1015f8c28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x990)) + (0x1)));  /* runtime-computed target */  /* 0x1015f8c88 */
    return 0;  /* 0x1015f8c88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x980)) + 0x8));  /* runtime-computed target */  /* 0x1015f8cb8 */
    return 0;  /* 0x1015f8cb8 */
    t58 = ((*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x990)) + (0x1))) - (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38))) == (*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x990)) + (0x1))) - (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x68))) ? 1 : 0);  /* 0x1015f8cc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x970)) + (t58)));  /* runtime-computed target */  /* 0x1015f8cd4 */
    return 0;  /* 0x1015f8cd4 */
    /* 0x1015f8cfc: umull x10, w10, w11 */
    t59 = (*(uint64_t *)(0xa766522f + 0x970)) & ~ (*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x970)) + (t58))) | (*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x970)) + (t58))) & ~ (*(uint64_t *)(0xa766522f + 0x970));  /* 0x1015f8d1c */
    t60 = (((*(uint64_t *)(0xa766522f + 0x970)) & ~ 0x0) | (0x0 & ~ (*(uint64_t *)(0xa766522f + 0x970))) ^ t59) | ~ (0x0 | ~ (*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x970)) + (t58))));  /* 0x1015f8d28 */
    /* decoy store removed: slot never read */
    if ((t60 == 0xbf360db8)) goto L_1015f8cd8;  /* 0x1015f8d50 */
    t61 = sub_1015e021c(0x8008e4fe015f72c8, *(uint64_t *)(((uint64_t)ax_frame) + 0x90), 0x588, ax_dispatch(0x102038a68, 0x0), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), t27);  /* 0x1015f8d5c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038db8, t61));  /* table 102038db8, 64 entries */  /* 0x1015f8d78 */
    return 0;  /* 0x1015f8d78 */
    __ZdlPvm((t48 == 0x0 ? 1 : 0), ((*(uint64_t *)(0x3881b19c + 0x10)) - 0xe3bb9b2a) - (t48 == 0x0 ? 1 : 0) + 0xe3bb9b2a, 0x588);  /* 0x1015f8d94 */
    /* 0x1015f8db4: umull x8, w8, w9 */
    __ZdlPvm((t48 == 0x0 ? 1 : 0), (*(uint64_t *)(0x3881b19c + 0x10)) - (t48 == 0x0 ? 1 : 0), 0x588);  /* 0x1015f8ddc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039398, 0x1));  /* table 102039398, 64 entries */  /* 0x1015f8df0 */
    return 0;  /* 0x1015f8df0 */
    t62 = sub_101600930(*(uint64_t *)(((uint64_t)ax_frame) + 0x28), *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x28)) + 0x8), 0x588, ax_dispatch(0x102038a68, 0x0), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), t27);  /* 0x1015f8e00 */
L_1015f8e04:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x800)) + (0x0)));  /* runtime-computed target */  /* 0x1015f8e88 */
    return 0;  /* 0x1015f8e88 */
    goto L_1015f8e04;  /* 0x1015f8e90 */
L_1015f8e94:;
    t63 = (*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x800)) + (0x0)) - 0x1eda4b66e5e659fc) - (*(uint64_t *)(0xa766522f + 0x800)) + (*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x800)) + (0x0)));  /* 0x1015f8ec0 */
    /* 0x1015f8ecc: umull x11, w11, w12 */
    t64 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x970)) + (t58))) & ~ (*(uint64_t *)(0xa766522f + 0x970)) + 0x18);  /* 0x1015f8ee4 */
    /* decoy store removed: slot never read */
    if (((t63 >> 0x3e) < 0xefc96f71)) goto L_1015f8efc;  /* 0x1015f8ef8 */
    goto L_1015f8e94;  /* 0x1015f8ef8 */
L_1015f8efc:;
    /* decoy store removed: slot never read */
    if ((t64 == 0x0)) goto L_1015f8f18;  /* 0x1015f8f14 */
    goto L_1015f7b30;  /* 0x1015f8f14 */
L_1015f8f18:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038a28, 0x1));  /* table 102038a28, 64 entries */  /* 0x1015f8fa8 */
    return 0;  /* 0x1015f8fa8 */
    /* 0x1015f8fac: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t62 + 0x150) = q0;  /* 0x1015f8fb0 */
    *(uint64_t *)(t62 + 0x158) = q0;  /* 0x1015f8fb0 */
    *(uint64_t *)(t62 + 0x130) = q0;  /* 0x1015f8fb4 */
    *(uint64_t *)(t62 + 0x138) = q0;  /* 0x1015f8fb4 */
    *(uint64_t *)(t62 + 0x110) = q0;  /* 0x1015f8fb8 */
    *(uint64_t *)(t62 + 0x118) = q0;  /* 0x1015f8fb8 */
    *(uint64_t *)(t62 + 0xf0) = q0;  /* 0x1015f8fbc */
    *(uint64_t *)(t62 + 0xf8) = q0;  /* 0x1015f8fbc */
    *(uint64_t *)(t62 + 0xd0) = q0;  /* 0x1015f8fc0 */
    *(uint64_t *)(t62 + 0xd8) = q0;  /* 0x1015f8fc0 */
    *(uint64_t *)(t62 + 0xb0) = q0;  /* 0x1015f8fc4 */
    *(uint64_t *)(t62 + 0xb8) = q0;  /* 0x1015f8fc4 */
    *(uint64_t *)(t62 + 0x90) = q0;  /* 0x1015f8fc8 */
    *(uint64_t *)(t62 + 0x98) = q0;  /* 0x1015f8fc8 */
    *(uint64_t *)(t62 + 0x70) = q0;  /* 0x1015f8fcc */
    *(uint64_t *)(t62 + 0x78) = q0;  /* 0x1015f8fcc */
    *(uint64_t *)(t62 + 0x50) = q0;  /* 0x1015f8fd0 */
    *(uint64_t *)(t62 + 0x58) = q0;  /* 0x1015f8fd0 */
    *(uint64_t *)(t62 + 0x30) = q0;  /* 0x1015f8fd4 */
    *(uint64_t *)(t62 + 0x38) = q0;  /* 0x1015f8fd4 */
    *(uint64_t *)(t62 + 0x10) = q0;  /* 0x1015f8fd8 */
    *(uint64_t *)(t62 + 0x18) = q0;  /* 0x1015f8fd8 */
    *(uint64_t *)(t62) = q0;  /* 0x1015f8fdc */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0xd8);  /* 0x1015f8fe4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x8) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f8fec */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x18) = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x110);  /* 0x1015f8ff4 */
    /* 0x1015f9014: umull x12, w12, w13 */
    /* 0x1015f901c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t62) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f9020 */
    *(uint64_t *)(t62 + 0x8) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f9020 */
    *(uint64_t *)(t62 + 0x20) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f9038 */
    *(uint64_t *)(t62 + 0x28) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f9038 */
    *(uint64_t *)(t62 + 0x40) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f9044 */
    *(uint64_t *)(t62 + 0x48) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f9044 */
    *(uint64_t *)(t62 + 0x60) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f9048 */
    *(uint64_t *)(t62 + 0x68) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f9048 */
    *(uint64_t *)(t62 + 0x80) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f904c */
    *(uint64_t *)(t62 + 0x88) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f904c */
    *(uint64_t *)(t62 + 0xa0) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f9050 */
    *(uint64_t *)(t62 + 0xa8) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f9050 */
    *(uint64_t *)(t62 + 0xc0) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f9054 */
    *(uint64_t *)(t62 + 0xc8) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f9054 */
    *(uint64_t *)(t62 + 0xe0) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f9058 */
    *(uint64_t *)(t62 + 0xe8) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f9058 */
    *(uint64_t *)(t62 + 0x100) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f905c */
    *(uint64_t *)(t62 + 0x108) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f905c */
    *(uint64_t *)(t62 + 0x120) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f9060 */
    *(uint64_t *)(t62 + 0x128) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f9060 */
    *(uint64_t *)(t62 + 0x140) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f9064 */
    *(uint64_t *)(t62 + 0x148) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f9064 */
    *(uint64_t *)(t62 + 0x160) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f9068 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0xd8);  /* 0x1015f9074 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x8) = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100);  /* 0x1015f9074 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x10) = 0xddad979c;  /* 0x1015f9090 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x18) = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x110);  /* 0x1015f9090 */
    if ((((/* ubfx */ 0) + 0xf827a0a2) - ((/* ubfx */ 0) & 0xf827a0a2) != 0x8aef0000)) goto L_1015f72fc;  /* 0x1015f9098 */
    goto L_1015f8ff8;  /* 0x1015f9098 */
    t65 = sub_1015fbc00(*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100), *(uint64_t *)(((uint64_t)ax_frame) + 0x28), ax_dispatch(0x102038a38, (((/* ubfx */ 0) + 0xf827a0a2) - ((/* ubfx */ 0) & 0xf827a0a2) != 0x8aef0000 ? 1 : 0)), *(uint64_t *)(((uint64_t)ax_frame) + 0xe0), *(uint64_t *)(((uint64_t)ax_frame) + 0xc0), *(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x1015f90a0 */
    t66 = sub_101600930(*(uint64_t *)(((uint64_t)ax_frame) + 0x28), *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x28)) + 0x8), ax_dispatch(0x102038a38, (((/* ubfx */ 0) + 0xf827a0a2) - ((/* ubfx */ 0) & 0xf827a0a2) != 0x8aef0000 ? 1 : 0)), *(uint64_t *)(((uint64_t)ax_frame) + 0xe0), *(uint64_t *)(((uint64_t)ax_frame) + 0xc0), *(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x1015f90b0 */
    t67 = sub_101600930(*(uint64_t *)(((uint64_t)ax_frame) + 0x30), *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0x8), ax_dispatch(0x102038a38, (((/* ubfx */ 0) + 0xf827a0a2) - ((/* ubfx */ 0) & 0xf827a0a2) != 0x8aef0000 ? 1 : 0)), *(uint64_t *)(((uint64_t)ax_frame) + 0xe0), *(uint64_t *)(((uint64_t)ax_frame) + 0xc0), *(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x1015f90bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x840)) + (t65)));  /* runtime-computed target */  /* 0x1015f90d8 */
    return 0;  /* 0x1015f90d8 */
    /* 0x1015f9108: umull x9, w9, w10 */
    t68 = (((0xffffffff699a0e39 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100))) & ~ 0x524e0000) & 0xe7990000) | 0x10460000;  /* 0x1015f9134 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x7a0)) + ((t68 > 0xb550000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015f9158 */
    return 0;  /* 0x1015f9158 */
L_1015f915c:;
    *(uint64_t *)(a2 + 0x9f0) = *(uint64_t *)(a0 + 0x10);  /* 0x1015f9168 */
    *(uint64_t *)(a2 + 0xa08) = *(uint64_t *)(a0);  /* 0x1015f9170 */
    /* 0x1015f917c: ext v0.16b, v0.16b, v0.16b, #8 */
    *(uint64_t *)(a2 + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100))) = *(uint32_t *)(a0 + 0x38);  /* 0x1015f9180 */
L_1015f9184:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(a2 + 0x9f0) = *(uint64_t *)(a0 + 0x10);  /* 0x1015f91dc */
    *(uint64_t *)(a2 + 0xa08) = *(uint64_t *)(a0);  /* 0x1015f91e4 */
    /* 0x1015f91f0: ext v0.16b, v0.16b, v0.16b, #8 */
    *(uint64_t *)(a2 + (*(uint32_t *)(a0 + 0x38))) = *(uint32_t *)(a0 + 0x38);  /* 0x1015f91f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x790)) + (0x0)));  /* runtime-computed target */  /* 0x1015f9208 */
    return 0;  /* 0x1015f9208 */
    t69 = (((*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x790)) + (0x0))) + 0x86ff756b) & ~ 0x9c140000) * (0x9c140000 & ~ ((*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x790)) + (0x0))) + 0x86ff756b));  /* 0x1015f922c */
    t70 = (((*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x790)) + (0x0))) + 0x86ff756b) | 0x9c140000) * (((*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x790)) + (0x0))) + 0x86ff756b) & 0x9c140000) + t69;  /* 0x1015f9238 */
    /* decoy store removed: slot never read */
    if ((t70 != 0x41400000)) goto L_1015f9264;  /* 0x1015f9260 */
    goto L_1015f920c;  /* 0x1015f9260 */
    t71 = sub_1015e021c(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + 0x100)) + 0x40), *(uint64_t *)(((uint64_t)ax_frame) + 0xa0), *(uint32_t *)(a0 + 0x38), *(uint64_t *)(((uint64_t)ax_frame) + 0xe0), *(uint64_t *)(((uint64_t)ax_frame) + 0xc0), *(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x1015f926c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e4fe015f92e0);  /* runtime-computed target */  /* 0x1015f92dc */
    return 0;  /* 0x1015f92dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038d88, t71));  /* table 102038d88, 64 entries */  /* 0x1015f92f8 */
    return 0;  /* 0x1015f92f8 */
    /* 0x1015f9328: umull x10, w10, w11 */
    /* 0x1015f9354: umull x10, w10, w11 */
    t72 = ((((0x48e9186e / 0xa60afe62) >> (*(uint32_t *)(a0 + 0x38)) + 0xbb300000) - 0xc040000) - 0xbb300000) >> (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9358 */
    /* decoy store removed: slot never read */
    if ((t72 != 0xa56c0000)) goto L_1015f8cd8;  /* 0x1015f9380 */
    goto L_1015f8cd8;  /* 0x1015f9380 */
    /* decoy store removed: slot never read */
    if ((0x43d8cc8 == (*(uint32_t *)(a0 + 0x38)))) goto L_1015f8a48;  /* 0x1015f93a8 */
    /* 0x1015f93f8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0xd860d0b9f4a5c03 >> (*(uint32_t *)(a0 + 0x38))) + 0x89470000) > 0x20d80000)) goto L_1015f8d98;  /* 0x1015f942c */
    goto L_1015f8d7c;  /* 0x1015f942c */
L_1015f9430:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038a18, 0x102039388));  /* table 102038a18, 64 entries */  /* 0x1015f9444 */
    return 0;  /* 0x1015f9444 */
    t73 = sub_1015d9b90(*(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38), *(uint64_t *)(((uint64_t)ax_frame) + 0x38), *(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x1015f9458 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0xa766522f + 0xa30)));  /* runtime-computed target */  /* 0x1015f9480 */
    return 0;  /* 0x1015f9480 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0xa00)) + ((0x43d8cc8 == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1015f94a8 */
    return 0;  /* 0x1015f94a8 */
    /* 0x1015f9520: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x9f0)) + (((0xcba6ffff >> (*(uint32_t *)(a0 + 0x38))) > 0xa5db0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015f9548 */
    return 0;  /* 0x1015f9548 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038c88, a3));  /* table 102038c88, 64 entries */  /* 0x1015f9560 */
    return 0;  /* 0x1015f9560 */
    /* 0x1015f95ac: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x1015f9604: umull x14, w14, w11 */
    t74 = (((0xca7e000a >> (*(uint32_t *)(a0 + 0x38))) * 0x2e2e0000) & 0x5caf0000) & ~ (((0xca7e000a >> (*(uint32_t *)(a0 + 0x38))) * 0x2e2e0000) & ~ 0x5caf0000);  /* 0x1015f9620 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x38))) + 0xd50)) + ((t74 < 0xee5e0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015f963c */
    return 0;  /* 0x1015f963c */
L_1015f9640:;
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x8) = t73;  /* 0x1015f9644 */
    __ZdlPvm(t73, (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x10)) - t73, *(uint32_t *)(a0 + 0x38));  /* 0x1015f9650 */
L_1015f9654:;
    /* decoy store removed: slot never read */
    goto L_1015f84c8;  /* 0x1015f965c */
L_1015f9660:;
    t75 = ((0x102019000 & ~ (0x2a93a9d2 / 0xedd5cb84)) | ((0x2a93a9d2 / 0xedd5cb84) & ~ 0x102019000) & ~ 0x102019000) * (0x102019000 & ~ (0x102019000 & ~ (0x2a93a9d2 / 0xedd5cb84)) | ((0x2a93a9d2 / 0xedd5cb84) & ~ 0x102019000));  /* 0x1015f9688 */
    t76 = ((0x102019000 & ~ (0x2a93a9d2 / 0xedd5cb84)) | ((0x2a93a9d2 / 0xedd5cb84) & ~ 0x102019000) | 0x102019000) * ((0x102019000 & ~ (0x2a93a9d2 / 0xedd5cb84)) | ((0x2a93a9d2 / 0xedd5cb84) & ~ 0x102019000) & 0x102019000) + t75;  /* 0x1015f9694 */
    t77 = (0x2de00000 & ~ t76) | (t76 & ~ 0x2de00000) ^ (0x2de00000 & ~ (*(uint32_t *)(a0 + 0x38))) | ((*(uint32_t *)(a0 + 0x38)) & ~ 0x2de00000);  /* 0x1015f96b4 */
    /* decoy store removed: slot never read */
    t78 = *(uint64_t *)((*(uint64_t *)(0xa766522f + 0x8a0)) + (((t77 | ~ (t76 | ~ (*(uint32_t *)(a0 + 0x38)))) < 0x29140000 ? 1 : 0)));  /* 0x1015f96e0 */
    ax_indirect_jump(t78);  /* runtime-computed target */  /* 0x1015f96e8 */
    return 0;  /* 0x1015f96e8 */
    t79 = sub_1015fc654(0, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x78)), *(uint32_t *)(a0 + 0x38), *(uint64_t *)(((uint64_t)ax_frame) + 0x20), *(uint64_t *)(((uint64_t)ax_frame) + 0x38), *(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x1015f96f0 */
    /* decoy store removed: slot never read */
    /* 0x1015f97ac: umull x14, w14, w12 */
    t80 = ((0x571bdbf >> (*(uint32_t *)(a0 + 0x38))) >> (*(uint32_t *)(a0 + 0x38)) | ~ 0x9caa0000) * ((0x571bdbf >> (*(uint32_t *)(a0 + 0x38))) >> (*(uint32_t *)(a0 + 0x38)) & ~ 0x9caa0000);  /* 0x1015f97c0 */
    t81 = ((0x571bdbf >> (*(uint32_t *)(a0 + 0x38))) >> (*(uint32_t *)(a0 + 0x38)) | 0x9caa0000) * ((0x571bdbf >> (*(uint32_t *)(a0 + 0x38))) >> (*(uint32_t *)(a0 + 0x38)) & 0x9caa0000) + t80;  /* 0x1015f97cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x880)) + ((t81 < 0x32600000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015f97e8 */
    return 0;  /* 0x1015f97e8 */
    __ZdlPvm(0x43d8cc8, (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x10)) - 0xe300ab64bbe50000) - 0x43d8cc8) + 0xe300ab64bbe50000, *(uint32_t *)(a0 + 0x38));  /* 0x1015f9808 */
    __ZdlPvm(0x43d8cc8, (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x10)) - 0x43d8cc8, *(uint32_t *)(a0 + 0x38));  /* 0x1015f9884 */
    /* decoy store removed: slot never read */
    t82 = *(uint64_t *)((*(uint64_t *)(0xa766522f + 0x9e0)) + ((((((0x40d4a7 << (*(uint32_t *)(a0 + 0x38))) - 0xecd4a7) & 0x7e260000) + 0x2ef00000) < 0xcdc20000 ? 1 : 0)));  /* 0x1015f9890 */
    ax_indirect_jump(t82);  /* runtime-computed target */  /* 0x1015f9898 */
    return 0;  /* 0x1015f9898 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x9b0)) + (0x1)));  /* runtime-computed target */  /* 0x1015f9964 */
    return 0;  /* 0x1015f9964 */
    t83 = (((0xffffffffc00514b0 << (*(uint32_t *)(a0 + 0x38))) - 0xffffffffc10714b0) | ~ 0xeadc0000) * (((0xffffffffc00514b0 << (*(uint32_t *)(a0 + 0x38))) - 0xffffffffc10714b0) & ~ 0xeadc0000);  /* 0x1015f99c8 */
    t84 = (((0xffffffffc00514b0 << (*(uint32_t *)(a0 + 0x38))) - 0xffffffffc10714b0) | 0xeadc0000) * (((0xffffffffc00514b0 << (*(uint32_t *)(a0 + 0x38))) - 0xffffffffc10714b0) & 0xeadc0000) + t83;  /* 0x1015f99d4 */
    /* decoy store removed: slot never read */
    t85 = *(uint64_t *)((*(uint64_t *)(0xa766522f + 0x770)) + (((((t84 - 0x92850000) - 0xb8700000) + 0x92850000) > 0x3a6f0000 ? 1 : 0)));  /* 0x1015f9a0c */
    ax_indirect_jump(t85);  /* runtime-computed target */  /* 0x1015f9a14 */
    return 0;  /* 0x1015f9a14 */
    /* 0x1015f9a9c: ccmp x9, x12, #2, lo */
    /* 0x1015f9aa0: ccmp x22, x11, #0, lo */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x38))) + 0xe90)) + (0x0)));  /* runtime-computed target */  /* 0x1015f9ab8 */
    return 0;  /* 0x1015f9ab8 */
    /* decoy store removed: slot never read */
    t86 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x38))) + 0xe80)) + (((*(uint32_t *)(a0 + 0x38) + 0xe300ab64bbe50000) == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0)));  /* 0x1015f9ac4 */
    ax_indirect_jump(t86);  /* runtime-computed target */  /* 0x1015f9ad0 */
    return 0;  /* 0x1015f9ad0 */
    /* decoy store removed: slot never read */
    t87 = ((((((0x60004c33 << (*(uint32_t *)(a0 + 0x38))) - 0x7081cc3f) * 0x5ba40000) ^ 0xcbf30000) * 0x3eb10000) != 0x26660000 ? 1 : 0);  /* 0x1015f9b70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x38))) + 0x440)) + (t87)));  /* runtime-computed target */  /* 0x1015f9b84 */
    return 0;  /* 0x1015f9b84 */
L_1015f9b88:;
    t88 = (sp - 0x1) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9ba0 */
    t89 = (t88 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9bc0 */
    t90 = (t89 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9be0 */
    t91 = (t90 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9c00 */
    t92 = (t91 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9c20 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(a0 + 0x38) + 0x10207a000) */  /* 0x1015f9c3c */
    t93 = sub_1015a1498(*(uint32_t *)(a0 + 0x38) + 0x10207a000, *(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38), *(uint64_t *)(((uint64_t)ax_frame) + 0x20), *(uint64_t *)(((uint64_t)ax_frame) + 0x38), *(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x1015f9c44 */
L_1015f9c48:;
    /* 0x1015f9cb8: umull x8, w8, w9 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe0) = ((0xffffffffbaedffff >> (*(uint32_t *)(a0 + 0x38))) > 0xb78c0000 ? 1 : 0);  /* 0x1015f9cd0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = (t92 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9cd8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x88) = (t92 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9ce4 */
    t94 = (t92 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9cec */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xd8) = t94;  /* 0x1015f9cf0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb8) = t94 - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9cfc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = (t94 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9d08 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = (t94 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9d14 */
    t95 = (t94 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9d1c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x98) = t95;  /* 0x1015f9d20 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = t95 - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9d2c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x90) = (t95 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9d38 */
    /* decoy store removed: slot never read */
    t96 = (t95 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9d4c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc0) = t96;  /* 0x1015f9d50 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x78) = (t96 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9d68 */
    t97 = (t96 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9d78 */
    t98 = (t97 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9d98 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(a0 + 0x38) + 0x10207a000) */  /* 0x1015f9dbc */
    t99 = sub_1015a1498(*(uint32_t *)(a0 + 0x38) + 0x10207a000, *(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38), *(uint64_t *)(((uint64_t)ax_frame) + 0x20), *(uint64_t *)(((uint64_t)ax_frame) + 0x38), *(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x1015f9dc8 */
    /* decoy store removed: slot never read */
    t100 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x38))) + 0x11e0)) + (((0xffffffffbaedffff >> (*(uint32_t *)(a0 + 0x38))) > 0xb78c0000 ? 1 : 0)));  /* 0x1015f9de4 */
    ax_indirect_jump(t100);  /* runtime-computed target */  /* 0x1015f9dec */
    return 0;  /* 0x1015f9dec */
L_1015f9df0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x38))) + 0x11d0)) + (t99)));  /* runtime-computed target */  /* 0x1015f9e20 */
    return 0;  /* 0x1015f9e20 */
L_1015f9e24:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x38))) + 0x3e0)) + (0x1)));  /* runtime-computed target */  /* 0x1015f9edc */
    return 0;  /* 0x1015f9edc */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1015f9ef8:;
        return (uint64_t)*(uint32_t *)(a0 + 0x38);  /* 0x1015f9f14 */
    }
    ___stack_chk_fail(*(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38));  /* 0x1015f9f18 */
L_1015f9f1c:;
    t101 = (0xea3ef027 / 0x1feda9ed) & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) * (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) & ~ (0xea3ef027 / 0x1feda9ed);  /* 0x1015f9f38 */
    t102 = (0xea3ef027 / 0x1feda9ed) | (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) * (0xea3ef027 / 0x1feda9ed) & (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + t101;  /* 0x1015f9f44 */
    /* 0x1015f9f50: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t103 = *(uint64_t *)((*(uint64_t *)((t97 - (*(uint32_t *)(a0 + 0x38))) + 0x6b0)) + (((t102 >> (*(uint32_t *)(a0 + 0x38))) != 0x4ede0000 ? 1 : 0)));  /* 0x1015f9f78 */
    ax_indirect_jump(t103);  /* runtime-computed target */  /* 0x1015f9f80 */
    return 0;  /* 0x1015f9f80 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) = 0;  /* 0x1015f9f88 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x8) = 0;  /* 0x1015f9f88 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x10) = 0;  /* 0x1015f9f8c */
    t104 = (t103 - 0xffffffff3944300c) + ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + t103) & (*(uint64_t *)((t97 - (*(uint32_t *)(a0 + 0x38))) + 0x6b0));  /* 0x1015f9fb0 */
    t105 = (t104 + (0xea3ef027 / 0x1feda9ed) & (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) - (t104 & (0xea3ef027 / 0x1feda9ed) & (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))));  /* 0x1015f9fbc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x8) = 0;  /* 0x1015f9fd4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x10) = 0;  /* 0x1015f9fd4 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) = 0;  /* 0x1015f9fd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t97 - (*(uint32_t *)(a0 + 0x38))) + 0xa40)) + ((t105 > 0x7990000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015f9ff4 */
    return 0;  /* 0x1015f9ff4 */
L_1015f9ff8:;
    /* decoy store removed: slot never read */
    /* 0x1015fa0a4: umull x15, w14, w12 */
    t106 = (((0x5e7a215d / 0x147cc5c7) + 0xf3fe0000) & 0x9480000) | ~ (((0x5e7a215d / 0x147cc5c7) + 0xf3fe0000) | 0x9480000) - (((0x5e7a215d / 0x147cc5c7) + 0xf3fe0000) & 0x9480000) >> (*(uint32_t *)(a0 + 0x38));  /* 0x1015fa0ac */
    /* decoy store removed: slot never read */
    t107 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x38))) + 0x510)) + ((0xc1e20000 > ((((0x5e7a215d / 0x147cc5c7) + 0xf3fe0000) & 0x9480000) >> (*(uint32_t *)(a0 + 0x38)) + t106) ? 1 : 0)));  /* 0x1015fa0c4 */
    ax_indirect_jump(t107);  /* runtime-computed target */  /* 0x1015fa0cc */
    return 0;  /* 0x1015fa0cc */
L_1015fa0d0:;
    t108 = (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x10)) - (t97 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015fa0dc */
    __ZdlPvm((t97 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)), t108, *(uint32_t *)(a0 + 0x38));  /* 0x1015fa0e4 */
L_1015fa0e8:;
    t109 = (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x10)) - (t97 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015fa0f4 */
    __ZdlPvm((t97 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)), t109, *(uint32_t *)(a0 + 0x38));  /* 0x1015fa0fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((t97 - (*(uint32_t *)(a0 + 0x38))) + 0x680)));  /* runtime-computed target */  /* 0x1015fa110 */
    return 0;  /* 0x1015fa110 */
L_1015fa114:;
    /* decoy store removed: slot never read */
L_1015fa190:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x38))) + 0x650)) + (0x1)));  /* runtime-computed target */  /* 0x1015fa1e0 */
    return 0;  /* 0x1015fa1e0 */
L_1015fa1e4:;
    t110 = (t98 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) & ~ (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x10));  /* 0x1015fa1f0 */
    t111 = (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x10)) & ~ (t98 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015fa1f4 */
    __ZdlPvm((t98 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)), t111 - t110, *(uint32_t *)(a0 + 0x38));  /* 0x1015fa200 */
L_1015fa204:;
    /* 0x1015fa238: umull x8, w8, w9 */
    t112 = (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x10)) - (t96 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015fa25c */
    t113 = (t112 - (t98 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38))) + (t96 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015fa264 */
    __ZdlPvm((t98 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)), t113, *(uint32_t *)(a0 + 0x38));  /* 0x1015fa26c */
    /* decoy store removed: slot never read */
    t114 = *(uint64_t *)((*(uint64_t *)((t97 - (*(uint32_t *)(a0 + 0x38))) + 0x5f0)) + (((((0x511c53ac / 0x962fbb8d) | 0x959a0000) * 0xe7ec0000) >> (*(uint32_t *)(a0 + 0x38)) == 0x8bc20000 ? 1 : 0)));  /* 0x1015fa278 */
    ax_indirect_jump(t114);  /* runtime-computed target */  /* 0x1015fa280 */
    return 0;  /* 0x1015fa280 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t97 - (*(uint32_t *)(a0 + 0x38))) + 0xa20)) + (0x1)));  /* runtime-computed target */  /* 0x1015fa2f0 */
    return 0;  /* 0x1015fa2f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t97 - (*(uint32_t *)(a0 + 0x38))) + 0xa10)) + (t114)));  /* runtime-computed target */  /* 0x1015fa304 */
    return 0;  /* 0x1015fa304 */
L_1015fa308:;
    *(uint64_t *)(sp + (*(uint32_t *)(a0 + 0x38))) = *(uint64_t *)(0x45240000 + 0x20);  /* 0x1015fa30c */
    *(uint64_t *)(*(uint32_t *)(a0 + 0x38) + 0x10207a000) = 0;  /* 0x1015fa310 */
    *(uint64_t *)((t98 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38))) = 0;  /* 0x1015fa314 */
    _bzero((t97 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)), *(uint32_t *)(a0 + 0x38));  /* 0x1015fa320 */
    _bzero((t97 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)), *(uint32_t *)(a0 + 0x38));  /* 0x1015fa32c */
    _bzero(t98 - (*(uint32_t *)(a0 + 0x38)), *(uint32_t *)(a0 + 0x38));  /* 0x1015fa338 */
    _bzero((t96 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)), *(uint32_t *)(a0 + 0x38));  /* 0x1015fa344 */
    *(uint64_t *)(((((0x511c53ac / 0x962fbb8d) | 0x959a0000) * 0xe7ec0000) >> (*(uint32_t *)(a0 + 0x38)) == 0x8bc20000 ? 1 : 0)) = 0;  /* 0x1015fa34c */
L_1015fa350:;
    t115 = ((t97 - (*(uint32_t *)(a0 + 0x38))) & ~ 0x625c7582) | (0x625c7582 & ~ (t97 - (*(uint32_t *)(a0 + 0x38)))) ^ ((t97 - (*(uint32_t *)(a0 + 0x38))) & ~ 0x46c12d6) | (0x46c12d6 & ~ (t97 - (*(uint32_t *)(a0 + 0x38))));  /* 0x1015fa37c */
    t116 = (0x21280000 & ~ ((t115 | ~ 0xfffffffffbdffdab) + 0xed6d0000) - ((t115 | ~ 0xfffffffffbdffdab) & 0xed6d0000)) | (((t115 | ~ 0xfffffffffbdffdab) + 0xed6d0000) - ((t115 | ~ 0xfffffffffbdffdab) & 0xed6d0000) & ~ 0x21280000);  /* 0x1015fa3ac */
    *(uint64_t *)(sp + (*(uint32_t *)(a0 + 0x38))) = *(uint64_t *)(a0 + 0x20);  /* 0x1015fa3cc */
    *(uint64_t *)(*(uint32_t *)(a0 + 0x38) + 0x10207a000) = 0;  /* 0x1015fa3d8 */
    *(uint64_t *)((t98 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38))) = 0;  /* 0x1015fa3dc */
    _bzero((t97 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)), *(uint32_t *)(a0 + 0x38));  /* 0x1015fa3e8 */
    _bzero((t97 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)), *(uint32_t *)(a0 + 0x38));  /* 0x1015fa3f4 */
    _bzero(t98 - (*(uint32_t *)(a0 + 0x38)), *(uint32_t *)(a0 + 0x38));  /* 0x1015fa400 */
    _bzero((t96 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)), *(uint32_t *)(a0 + 0x38));  /* 0x1015fa40c */
    *(uint64_t *)(((((0x511c53ac / 0x962fbb8d) | 0x959a0000) * 0xe7ec0000) >> (*(uint32_t *)(a0 + 0x38)) == 0x8bc20000 ? 1 : 0)) = 0;  /* 0x1015fa420 */
    /* decoy store removed: slot never read */
    t117 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x38))) + 0x11b0)) + (((t116 & ~ 0xba390000) < 0x34880000 ? 1 : 0)));  /* 0x1015fa430 */
    ax_indirect_jump(t117);  /* runtime-computed target */  /* 0x1015fa43c */
    return 0;  /* 0x1015fa43c */
L_1015fa440:;
    t118 = ((t97 - (*(uint32_t *)(a0 + 0x38))) & ~ 0x46c12d6) | (0x46c12d6 & ~ (t97 - (*(uint32_t *)(a0 + 0x38)))) & ~ 0xd374d44c;  /* 0x1015fa454 */
    t119 = 0xd374d44c & ~ ((t97 - (*(uint32_t *)(a0 + 0x38))) & ~ 0x46c12d6) | (0x46c12d6 & ~ (t97 - (*(uint32_t *)(a0 + 0x38))));  /* 0x1015fa458 */
    t120 = ((t97 - (*(uint32_t *)(a0 + 0x38))) & ~ 0x46c12d6) | (0x46c12d6 & ~ (t97 - (*(uint32_t *)(a0 + 0x38)))) & ~ 0x78568594;  /* 0x1015fa45c */
    t121 = 0x78568594 & ~ ((t97 - (*(uint32_t *)(a0 + 0x38))) & ~ 0x46c12d6) | (0x46c12d6 & ~ (t97 - (*(uint32_t *)(a0 + 0x38))));  /* 0x1015fa460 */
    t122 = (t117 & ~ ((t118 | t119) ^ (t120 | t121) | ~ 0xffffffffd7fdfe6f)) | (((t118 | t119) ^ (t120 | t121) | ~ 0xffffffffd7fdfe6f) & ~ t117);  /* 0x1015fa480 */
    t123 = (t122 & ~ (*(uint64_t *)(((0xffffffffbaedffff >> (*(uint32_t *)(a0 + 0x38))) > 0xb78c0000 ? 1 : 0) + 0x88))) | ~ (t122 | ~ (*(uint64_t *)(((0xffffffffbaedffff >> (*(uint32_t *)(a0 + 0x38))) > 0xb78c0000 ? 1 : 0) + 0x88)));  /* 0x1015fa490 */
    /* 0x1015fa494: eon w13, w12, w8 */
    t124 = ((*(uint64_t *)(a0)) | ~ t123) & ~ (t122 | ~ (*(uint64_t *)(((0xffffffffbaedffff >> (*(uint32_t *)(a0 + 0x38))) > 0xb78c0000 ? 1 : 0) + 0x88)));  /* 0x1015fa49c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t97 - (*(uint32_t *)(a0 + 0x38))) + 0x760)) + ((t124 != 0xa6c60000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015fa4c0 */
    return 0;  /* 0x1015fa4c0 */
L_1015fa4c4:;
    /* decoy store removed: slot never read */
    t125 = *(uint64_t *)((*(uint64_t *)((t97 - (*(uint32_t *)(a0 + 0x38))) + 0x750)) + ((0 == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0)));  /* 0x1015fa4d4 */
    ax_indirect_jump(t125);  /* runtime-computed target */  /* 0x1015fa4dc */
    return 0;  /* 0x1015fa4dc */
L_1015fa4e0:;
    t126 = (((0xffffffffaff3c62e & ~ t125) << (*(uint32_t *)(a0 + 0x38)) - (0xffffffffaff3c62e ^ t125) | 0x38720000) > 0xaf400000 ? 1 : 0);  /* 0x1015fa528 */
    /* 0x1015fa544: ccmp x9, x11, #0, lo */
    t127 = ((*(uint64_t *)(*(uint64_t *)((t97 - (*(uint32_t *)(a0 + 0x38))) + 0x760))) + (*(uint32_t *)(a0 + 0x38)) == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0);  /* 0x1015fa548 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((t116 & ~ 0xba390000) < 0x34880000 ? 1 : 0) + 0x1010)) + (t126)));  /* runtime-computed target */  /* 0x1015fa55c */
    return 0;  /* 0x1015fa55c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) = 0;  /* 0x1015fa564 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) = 0;  /* 0x1015fa5bc */
    /* decoy store removed: slot never read */
    t128 = *(uint64_t *)((*(uint64_t *)((t97 - (*(uint32_t *)(a0 + 0x38))) + 0xb10)) + ((((t125 + 0xbc010000 + 0x59f36836) | 0x93ab0000) > 0x80640000 ? 1 : 0)));  /* 0x1015fa5c8 */
    ax_indirect_jump(t128);  /* runtime-computed target */  /* 0x1015fa5d0 */
    return 0;  /* 0x1015fa5d0 */
L_1015fa5d4:;
    t129 = (*(uint64_t *)((t97 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) + 0x10)) - (t98 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015fa5dc */
    t130 = (t129 - (t97 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38))) + (t98 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015fa5e4 */
    __ZdlPvm((t97 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)), t130, *(uint32_t *)(a0 + 0x38));  /* 0x1015fa5ec */
L_1015fa5f0:;
    t131 = (t96 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) & ~ (0xeddf7dd8 / 0x6bc5ca66);  /* 0x1015fa604 */
    t132 = (0xeddf7dd8 / 0x6bc5ca66) & ~ (t96 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015fa608 */
    t133 = ((t132 - t131) + 0x76760000) | ~ ((((0x511c53ac / 0x962fbb8d) | 0x959a0000) * 0xe7ec0000) >> (*(uint32_t *)(a0 + 0x38)) == 0x8bc20000 ? 1 : 0);  /* 0x1015fa620 */
    t134 = ((t132 - t131) + 0x76760000) & ((((0x511c53ac / 0x962fbb8d) | 0x959a0000) * 0xe7ec0000) >> (*(uint32_t *)(a0 + 0x38)) == 0x8bc20000 ? 1 : 0);  /* 0x1015fa624 */
    t135 = (*(uint64_t *)((t97 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) + 0x10)) - (t97 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015fa644 */
    __ZdlPvm((t97 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)), t135, *(uint32_t *)(a0 + 0x38));  /* 0x1015fa64c */
    /* decoy store removed: slot never read */
    t136 = *(uint64_t *)((*(uint64_t *)(((t116 & ~ 0xba390000) < 0x34880000 ? 1 : 0) + 0x540)) + (((t133 & ~ t134) < 0xc7100000 ? 1 : 0)));  /* 0x1015fa658 */
    ax_indirect_jump(t136);  /* runtime-computed target */  /* 0x1015fa660 */
    return 0;  /* 0x1015fa660 */
    *(uint64_t *)(*(uint64_t *)(0x80640000 + 0xd8)) = 0;  /* 0x1015fa664 */
    *(uint64_t *)((*(uint64_t *)(0x80640000 + 0xd8)) + 0x8) = 0;  /* 0x1015fa664 */
    *(uint64_t *)((*(uint64_t *)(0x80640000 + 0xd8)) + 0x10) = 0;  /* 0x1015fa668 */
    *(uint64_t *)(t128 + 0x8) = 0;  /* 0x1015fa66c */
    *(uint64_t *)(t128 + 0x10) = 0;  /* 0x1015fa66c */
    *(uint64_t *)(t128) = 0;  /* 0x1015fa670 */
    *(uint64_t *)((*(uint64_t *)(0x80640000 + 0xd8)) + 0x8) = 0;  /* 0x1015fa6bc */
    *(uint64_t *)((*(uint64_t *)(0x80640000 + 0xd8)) + 0x10) = 0;  /* 0x1015fa6bc */
    *(uint64_t *)(*(uint64_t *)(0x80640000 + 0xd8)) = 0;  /* 0x1015fa6c0 */
    *(uint64_t *)(t128 + 0x8) = 0;  /* 0x1015fa6c4 */
    *(uint64_t *)(t128 + 0x10) = 0;  /* 0x1015fa6c4 */
    *(uint64_t *)(t128) = 0;  /* 0x1015fa6c8 */
    /* decoy store removed: slot never read */
    t137 = *(uint64_t *)((*(uint64_t *)(((t116 & ~ 0xba390000) < 0x34880000 ? 1 : 0) + 0xd80)) + ((((((0xad7b0921 / 0x1b2a3a9d) + 0x3d1a0000) | 0xb1bf0000) * 0xac7b0000) == 0x3f1e0000 ? 1 : 0)));  /* 0x1015fa6d4 */
    ax_indirect_jump(t137);  /* runtime-computed target */  /* 0x1015fa6dc */
    return 0;  /* 0x1015fa6dc */
L_1015f5fa8:;  /* target 0x1015f5fa8 was not a block leader */
    /* control continues at the address above */
L_1015f6110:;  /* target 0x1015f6110 was not a block leader */
    /* control continues at the address above */
L_1015f6fa4:;  /* target 0x1015f6fa4 was not a block leader */
    /* control continues at the address above */
L_1015f7010:;  /* target 0x1015f7010 was not a block leader */
    /* control continues at the address above */
L_1015f72fc:;  /* target 0x1015f72fc was not a block leader */
    /* control continues at the address above */
L_1015f735c:;  /* target 0x1015f735c was not a block leader */
    /* control continues at the address above */
L_1015f7480:;  /* target 0x1015f7480 was not a block leader */
    /* control continues at the address above */
L_1015f7504:;  /* target 0x1015f7504 was not a block leader */
    /* control continues at the address above */
L_1015f87b4:;  /* target 0x1015f87b4 was not a block leader */
    /* control continues at the address above */
L_1015f8954:;  /* target 0x1015f8954 was not a block leader */
    /* control continues at the address above */
L_1015f8a48:;  /* target 0x1015f8a48 was not a block leader */
    /* control continues at the address above */
L_1015f8b00:;  /* target 0x1015f8b00 was not a block leader */
    /* control continues at the address above */
L_1015f8cd8:;  /* target 0x1015f8cd8 was not a block leader */
    /* control continues at the address above */
L_1015f8d7c:;  /* target 0x1015f8d7c was not a block leader */
    /* control continues at the address above */
L_1015f8d98:;  /* target 0x1015f8d98 was not a block leader */
    /* control continues at the address above */
L_1015f8ff8:;  /* target 0x1015f8ff8 was not a block leader */
    /* control continues at the address above */
L_1015f920c:;  /* target 0x1015f920c was not a block leader */
    /* control continues at the address above */
L_1015f9264:;  /* target 0x1015f9264 was not a block leader */
    /* control continues at the address above */
L_1015f93ac:;  /* target 0x1015f93ac was not a block leader */
    /* control continues at the address above */
L_1015f9ad4:;  /* target 0x1015f9ad4 was not a block leader */
    /* control continues at the address above */
L_1015f9f84:;  /* target 0x1015f9f84 was not a block leader */
    /* control continues at the address above */
L_1015f9f90:;  /* target 0x1015f9f90 was not a block leader */
    /* control continues at the address above */
L_1015fa560:;  /* target 0x1015fa560 was not a block leader */
    /* control continues at the address above */
L_1015fa568:;  /* target 0x1015fa568 was not a block leader */
    /* control continues at the address above */
L_1015fa664:;  /* target 0x1015fa664 was not a block leader */
    /* control continues at the address above */
L_1015fa674:;  /* target 0x1015fa674 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1015fa6e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015fa6e0 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x6b0];
    /* decoy store removed: slot never read */
    /* indirect call through *(uint64_t *)(0x10207ada0) */  /* 0x1015fa72c */
    t1 = sub_1015a1498(0x10207ada0, 0x0, a2, a3, a4, a5);  /* 0x1015fa738 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039458, t1));  /* table 102039458, 64 entries */  /* 0x1015faab4 */
    return 0;  /* 0x1015faab4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081d97015faae8);  /* runtime-computed target */  /* 0x1015faae4 */
    return 0;  /* 0x1015faae4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039478, 0x0));  /* table 102039478, 64 entries */  /* 0x1015fab60 */
    return 0;  /* 0x1015fab60 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x48)) - 0x1) < 0x2)) goto L_1015fab88;  /* 0x1015fab84 */
    goto L_1015fb828;  /* 0x1015fab84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081d97015fbb00);  /* runtime-computed target */  /* 0x1015fab9c */
    return 0;  /* 0x1015fab9c */
    goto L_1015fb8d8;  /* 0x1015faba4 */
L_1015faba8:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x4b0) = 0;  /* 0x1015fabb0 */
    t2 = sub_1015e021c((*(uint64_t *)(0x10207ada0 + 0x118)) + x21, ((uint64_t)ax_frame) + 0x4b0, 0x4, a3, a4, a5);  /* 0x1015fabc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020394f8, t2));  /* table 1020394f8, 64 entries */  /* 0x1015fabe8 */
    return 0;  /* 0x1015fabe8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039508, 0x0));  /* table 102039508, 64 entries */  /* 0x1015fac54 */
    return 0;  /* 0x1015fac54 */
    /* decoy store removed: slot never read */
    if ((((w26 + 0x861f5a35) & 0x12a445f7) != 0x57a2ec32)) goto L_1015fac8c;  /* 0x1015fac88 */
    goto L_1015fac58;  /* 0x1015fac88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039528, 0x0));  /* table 102039528, 64 entries */  /* 0x1015faca8 */
    return 0;  /* 0x1015faca8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081d97015facd0);  /* runtime-computed target */  /* 0x1015faccc */
    return 0;  /* 0x1015faccc */
    /* 0x1015facec: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((((w27 + 0xfffffffff474303b) - w23) - w27) < 0x87f35223)) goto L_1015facd0;  /* 0x1015fad30 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(a0 + 0x48) - 0x3))) goto L_1015fad58;  /* 0x1015fad54 */
    goto L_1015fb63c;  /* 0x1015fad54 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a2 + 0x8)) < 0x102039558)) goto L_1015fae4c;  /* 0x1015fad74 */
    /* decoy store removed: slot never read */
    if (((((((*(uint64_t *)(a2 + 0x8)) - a1) >> 0x3) + 0x1) >> 0x3d) != 0x0)) goto L_1015fb800;  /* 0x1015fada4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020395a8, 0x1));  /* table 1020395a8, 64 entries */  /* 0x1015fae48 */
    return 0;  /* 0x1015fae48 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x4) + 0xfffffffff9276fd0) == 0x2d7be361)) goto L_1015faeac;  /* 0x1015faea8 */
    goto L_1015faeb0;  /* 0x1015faea8 */
    /* 0x1015faef4: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039588, 0x1));  /* table 102039588, 64 entries */  /* 0x1015faf24 */
    return 0;  /* 0x1015faf24 */
    t3 = ((((ax_dispatch(0x102039588, 0x1)) - a1) >> 0x2) > 0x102039588 ? ((ax_dispatch(0x102039588, 0x1)) - a1) >> 0x2 : 0x102039588);  /* 0x1015faf68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020395b8, 0x1));  /* table 1020395b8, 64 entries */  /* 0x1015faf84 */
    return 0;  /* 0x1015faf84 */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x1020395c8, ((((ax_dispatch(0x102039588, 0x1)) - a1) < 0x7ffffffffffffff8 ? t3 : 0x1fffffffffffffff) == 0x0 ? 1 : 0));  /* 0x1015fafa0 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x1015fafd0 */
    return 0;  /* 0x1015fafd0 */
    /* 0x1015fb028: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(((uint64_t)ax_frame) + 0x0) + 0xffffffff33ef4d43) >> 0x3e) < 0xd9b70594)) goto L_1015fb070;  /* 0x1015fb050 */
    t5 = sub_100e9bf4c(a2 + 0x10, (((ax_dispatch(0x102039588, 0x1)) - a1) < 0x7ffffffffffffff8 ? t3 : 0x1fffffffffffffff), 0xad754c01, 0x98c754de, 0x7ffffffffffffff8, 0x1fffffffffffffff);  /* 0x1015fb05c */
    t6 = sub_100e9bf4c(a2 + 0x10, (((ax_dispatch(0x102039588, 0x1)) - a1) < 0x7ffffffffffffff8 ? t3 : 0x1fffffffffffffff), 0xad754c01, 0x98c754de, 0x7ffffffffffffff8, 0x1fffffffffffffff);  /* 0x1015fb0bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020395e8, 0x1));  /* table 1020395e8, 64 entries */  /* 0x1015fb0f4 */
    return 0;  /* 0x1015fb0f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020395f8, 0x1));  /* table 1020395f8, 64 entries */  /* 0x1015fb198 */
    return 0;  /* 0x1015fb198 */
L_1015fb19c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039608, 0x0));  /* table 102039608, 64 entries */  /* 0x1015fb1e4 */
    return 0;  /* 0x1015fb1e4 */
    *(uint64_t *)(((t6) + (0x98c754de))) = x21;  /* 0x1015fb1e8 */
    goto L_1015fb19c;  /* 0x1015fb1ec */
L_1015fb1f0:;
    /* decoy store removed: slot never read */
    if ((0xdf8c0c9c43f1a4b5 == (*(uint64_t *)(a2)))) goto L_1015fb360;  /* 0x1015fb268 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039628, 0x0));  /* table 102039628, 64 entries */  /* 0x1015fb2b0 */
    return 0;  /* 0x1015fb2b0 */
L_1015fb2b4:;
    *(uint64_t *)((t6 + 0x98c754de) + -0x8) = *(uint64_t *)(0xdf8c0c9c43f1a4b5 + -0x8);  /* 0x1015fb318 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039638, 0x1));  /* table 102039638, 64 entries */  /* 0x1015fb32c */
    return 0;  /* 0x1015fb32c */
    /* decoy store removed: slot never read */
    if ((0xdf8c0c9c43f1a4b5 == (*(uint64_t *)(a2)))) goto L_1015fb360;  /* 0x1015fb350 */
    goto L_1015fb26c;  /* 0x1015fb350 */
    *(uint64_t *)((t6 + 0x98c754de) + -0x8) = *(uint64_t *)(0xdf8c0c9c43f1a4b5 + -0x8);  /* 0x1015fb358 */
    goto L_1015fb2b4;  /* 0x1015fb35c */
L_1015fb360:;
    /* 0x1015fb3a4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039658, 0x0));  /* table 102039658, 64 entries */  /* 0x1015fb3ec */
    return 0;  /* 0x1015fb3ec */
    *(uint64_t *)(a2) = t6 + 0x98c754de;  /* 0x1015fb3f0 */
    *(uint64_t *)(a2 + 0x8) = t6 + 0x98c754de;  /* 0x1015fb3f0 */
    *(uint64_t *)(a2 + 0x10) = t6 + (((ax_dispatch(0x102039588, 0x1)) - a1) < 0x7ffffffffffffff8 ? t3 : 0x1fffffffffffffff);  /* 0x1015fb3f4 */
    *(uint64_t *)(a2) = t6 + 0x98c754de;  /* 0x1015fb410 */
    *(uint64_t *)(a2 + 0x8) = t6 + 0x98c754de;  /* 0x1015fb410 */
    *(uint64_t *)(a2 + 0x10) = t6 + (((ax_dispatch(0x102039588, 0x1)) - a1) < 0x7ffffffffffffff8 ? t3 : 0x1fffffffffffffff);  /* 0x1015fb418 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039668, 0x1));  /* table 102039668, 64 entries */  /* 0x1015fb42c */
    return 0;  /* 0x1015fb42c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a2)) == 0x0)) goto L_1015fb53c;  /* 0x1015fb448 */
    /* 0x1015fb47c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039688, 0x0));  /* table 102039688, 64 entries */  /* 0x1015fb4a4 */
    return 0;  /* 0x1015fb4a4 */
    __ZdlPvm(*(uint64_t *)(a2), *(uint64_t *)(a2) - 0x102019000, 0x102019000);  /* 0x1015fb4b0 */
    /* 0x1015fb4e0: umull x8, w8, w9 */
    __ZdlPvm(*(uint64_t *)(a2), *(uint64_t *)(a2) - 0x102019000, 0x102019000);  /* 0x1015fb524 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039698, 0x0));  /* table 102039698, 64 entries */  /* 0x1015fb538 */
    return 0;  /* 0x1015fb538 */
    /* 0x1015fb584: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020396a8, 0x0));  /* table 1020396a8, 64 entries */  /* 0x1015fb5d4 */
    return 0;  /* 0x1015fb5d4 */
L_1015fb5d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020396b8, 0x0));  /* table 1020396b8, 64 entries */  /* 0x1015fb638 */
    return 0;  /* 0x1015fb638 */
    /* 0x1015fb664: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020396c8, 0x0));  /* table 1020396c8, 64 entries */  /* 0x1015fb6c8 */
    return 0;  /* 0x1015fb6c8 */
    goto L_1015fb5d8;  /* 0x1015fb6d0 */
L_1015fb6d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020396d8, 0x0));  /* table 1020396d8, 64 entries */  /* 0x1015fb718 */
    return 0;  /* 0x1015fb718 */
    goto L_1015fb6d4;  /* 0x1015fb71c */
L_1015fb720:;
    /* decoy store removed: slot never read */
    if ((0x9094880b == (*(uint64_t *)(((uint64_t)ax_frame) + 0x20)))) goto L_1015faba0;  /* 0x1015fb748 */
    goto L_1015faba8;  /* 0x1015fb74c */
L_1015fb750:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039708, 0x0));  /* table 102039708, 64 entries */  /* 0x1015fb7fc */
    return 0;  /* 0x1015fb7fc */
    t7 = sub_1015e46c4(a2, *(uint64_t *)(a2) - 0x102019000, 0x102019000, 0x102019000, 0xa4cf4763, 0xd76184fa);  /* 0x1015fb804 */
L_1015fb808:;
    return (uint64_t)t7;  /* 0x1015fb824 */
    /* 0x1015fb854: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_1015fb890:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039748, 0x1));  /* table 102039748, 64 entries */  /* 0x1015fb8d0 */
    return 0;  /* 0x1015fb8d0 */
L_1015fb8d8:;
    t8 = (((0xf55d3366 / 0xb1a0a0ce) + 0xce5eddaf) + ((0xf55d3366 / 0xb1a0a0ce) & 0xdcf8390c - 0xdcf8390c) - 0xee1242bb) - 0xce5eddaf;  /* 0x1015fb928 */
    /* 0x1015fb934: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    if (((t8 >> 0x3f) < 0xf28f78f6)) goto L_1015fb960;  /* 0x1015fb95c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039728, 0x0));  /* table 102039728, 64 entries */  /* 0x1015fb9cc */
    return 0;  /* 0x1015fb9cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_1015faba8;  /* 0x1015fba30 */
L_1015fba34:;
    /* decoy store removed: slot never read */
    if ((0x38f6d95 == (ax_dispatch(0x102039728, 0x0)))) goto L_1015fb8d4;  /* 0x1015fba4c */
    goto L_1015fb9d0;  /* 0x1015fba4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020394b8, 0x0));  /* table 1020394b8, 64 entries */  /* 0x1015fba68 */
    return 0;  /* 0x1015fba68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020394c8, 0x1));  /* table 1020394c8, 64 entries */  /* 0x1015fbae4 */
    return 0;  /* 0x1015fbae4 */
    t9 = sub_1015d9b90(*(uint64_t *)(a0 + 0x10), 0x78, 0x94, 0x0, 0xd34d70ab, 0xd76184fa);  /* 0x1015fbafc */
    t10 = sub_1015d9b90(*(uint64_t *)(a0 + 0x10), 0x78, 0x94, 0x0, 0xd34d70ab, 0xd76184fa);  /* 0x1015fbb5c */
    /* decoy store removed: slot never read */
    if ((((((0xb5658427 / 0x25701788) & 0x852c9803) + 0x6c75479d) | 0x686799fd) < 0xf6e08938)) goto L_1015fba50;  /* 0x1015fbb70 */
    goto L_1015fbae8;  /* 0x1015fbb70 */
    __ZNSt3__16__sortIRNS_6__lessIyyEEPyEEvT0_S5_T_(*(uint64_t *)(0xd34d70ab), 0x78, ((uint64_t)ax_frame) + 0x4b0);  /* 0x1015fbb7c */
    *(uint64_t *)(a2 + 0x8) = *(uint64_t *)(a2);  /* 0x1015fbb84 */
    t11 = ((0x6e06ad42fc5a5600 | (((((0xb5658427 / 0x25701788) & 0x852c9803) + 0x6c75479d) | 0x686799fd) < 0xf6e08938 ? 1 : 0)) < 0xdaa67e2a ? 1 : 0);  /* 0x1015fbbd0 */
    __ZNSt3__16__sortIRNS_6__lessIyyEEPyEEvT0_S5_T_(*(uint64_t *)(0xd34d70ab), 0x78, ((uint64_t)ax_frame) + 0x4b0);  /* 0x1015fbbdc */
    *(uint64_t *)(a2 + 0x8) = *(uint64_t *)(a2);  /* 0x1015fbbe4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020394d8, t11));  /* table 1020394d8, 64 entries */  /* 0x1015fbbfc */
    return 0;  /* 0x1015fbbfc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x4b0) = 0x102039768;  /* 0x1015fbca0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039758, 0x1));  /* table 102039758, 64 entries */  /* 0x1015fbe38 */
    return 0;  /* 0x1015fbe38 */
L_1015fbe3c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800878b9015fbe7c);  /* runtime-computed target */  /* 0x1015fbe58 */
    return 0;  /* 0x1015fbe58 */
L_1015fbe5c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800878b9015fbe7c);  /* runtime-computed target */  /* 0x1015fbe78 */
    return 0;  /* 0x1015fbe78 */
L_1015fbe7c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0 + 0x10)) == (*(uint64_t *)(0x78 + 0x10)))) {
        goto L_1015fc50c;  /* 0x1015fbe98 */
    }
    /* decoy store removed: slot never read */
    if ((t11 == 0)) goto L_1015fc50c;  /* 0x1015fbebc */
L_1015fbec0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x43e8a574);  /* runtime-computed target */  /* 0x1015fbfb4 */
    return 0;  /* 0x1015fbfb4 */
L_1015fbfb8:;
    return (uint64_t)0x300e59be;  /* 0x1015fbfd4 */
L_1015fbfd8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020397c8, 0x0));  /* table 1020397c8, 64 entries */  /* 0x1015fc044 */
    return 0;  /* 0x1015fc044 */
L_1015fc048:;
    /* 0x1015fc078: umull x1, w17, w1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020397d8, 0x0));  /* table 1020397d8, 64 entries */  /* 0x1015fc0bc */
    return 0;  /* 0x1015fc0bc */
L_1015fc0c0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x212040);  /* runtime-computed target */  /* 0x1015fc0dc */
    return 0;  /* 0x1015fc0dc */
L_1015fc0e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020397f8, 0x1));  /* table 1020397f8, 64 entries */  /* 0x1015fc148 */
    return 0;  /* 0x1015fc148 */
L_1015fc14c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039808, 0x1));  /* table 102039808, 64 entries */  /* 0x1015fc1c0 */
    return 0;  /* 0x1015fc1c0 */
L_1015fc1c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039818, 0x0));  /* table 102039818, 64 entries */  /* 0x1015fc1dc */
    return 0;  /* 0x1015fc1dc */
L_1015fc1e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xbf0179a9);  /* runtime-computed target */  /* 0x1015fc248 */
    return 0;  /* 0x1015fc248 */
L_1015fc24c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x212040);  /* runtime-computed target */  /* 0x1015fc2a8 */
    return 0;  /* 0x1015fc2a8 */
L_1015fc2ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x2009a044);  /* runtime-computed target */  /* 0x1015fc2c8 */
    return 0;  /* 0x1015fc2c8 */
L_1015fc2cc:;
    /* 0x1015fc300: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039858, 0x1));  /* table 102039858, 64 entries */  /* 0x1015fc328 */
    return 0;  /* 0x1015fc328 */
L_1015fc32c:;
    /* 0x1015fc354: umull x1, w17, w1 */
    /* decoy store removed: slot never read */
    if (((((0xf7ddc2ea / 0x47f0996d) * 0xda6d4ef8) - 0x0 + 0x0 + 0xbda4c22a) == 0x724a0164)) goto L_1015fc32c;  /* 0x1015fc38c */
L_1015fc390:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039878, 0x0));  /* table 102039878, 64 entries */  /* 0x1015fc3a8 */
    return 0;  /* 0x1015fc3a8 */
L_1015fc3ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x43e8a574);  /* runtime-computed target */  /* 0x1015fc3cc */
    return 0;  /* 0x1015fc3cc */
L_1015fc3d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x2009a044);  /* runtime-computed target */  /* 0x1015fc3f4 */
    return 0;  /* 0x1015fc3f4 */
L_1015fc3f8:;
    /* 0x1015fc424: umull x17, w17, w24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xa97badac);  /* runtime-computed target */  /* 0x1015fc458 */
    return 0;  /* 0x1015fc458 */
L_1015fc45c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x28e57bd);  /* runtime-computed target */  /* 0x1015fc4c0 */
    return 0;  /* 0x1015fc4c0 */
L_1015fc4c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x0);  /* runtime-computed target */  /* 0x1015fc4e0 */
    return 0;  /* 0x1015fc4e0 */
L_1015fc4e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x0);  /* runtime-computed target */  /* 0x1015fc508 */
    return 0;  /* 0x1015fc508 */
L_1015fc50c:;
    /* decoy store removed: slot never read */
L_1015fc5ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020398e8, 0x0));  /* table 1020398e8, 64 entries */  /* 0x1015fc5f0 */
    return 0;  /* 0x1015fc5f0 */
L_1015fc5f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x212040);  /* runtime-computed target */  /* 0x1015fc650 */
    return 0;  /* 0x1015fc650 */
L_1015fab88:;  /* target 0x1015fab88 was not a block leader */
    /* control continues at the address above */
L_1015faba0:;  /* target 0x1015faba0 was not a block leader */
    /* control continues at the address above */
L_1015fac58:;  /* target 0x1015fac58 was not a block leader */
    /* control continues at the address above */
L_1015fac8c:;  /* target 0x1015fac8c was not a block leader */
    /* control continues at the address above */
L_1015facd0:;  /* target 0x1015facd0 was not a block leader */
    /* control continues at the address above */
L_1015fad58:;  /* target 0x1015fad58 was not a block leader */
    /* control continues at the address above */
L_1015fae4c:;  /* target 0x1015fae4c was not a block leader */
    /* control continues at the address above */
L_1015faeac:;  /* target 0x1015faeac was not a block leader */
    /* control continues at the address above */
L_1015faeb0:;  /* target 0x1015faeb0 was not a block leader */
    /* control continues at the address above */
L_1015fb070:;  /* target 0x1015fb070 was not a block leader */
    /* control continues at the address above */
L_1015fb26c:;  /* target 0x1015fb26c was not a block leader */
    /* control continues at the address above */
L_1015fb53c:;  /* target 0x1015fb53c was not a block leader */
    /* control continues at the address above */
L_1015fb63c:;  /* target 0x1015fb63c was not a block leader */
    /* control continues at the address above */
L_1015fb800:;  /* target 0x1015fb800 was not a block leader */
    /* control continues at the address above */
L_1015fb828:;  /* target 0x1015fb828 was not a block leader */
    /* control continues at the address above */
L_1015fb8d4:;  /* target 0x1015fb8d4 was not a block leader */
    /* control continues at the address above */
L_1015fb960:;  /* target 0x1015fb960 was not a block leader */
    /* control continues at the address above */
L_1015fb9d0:;  /* target 0x1015fb9d0 was not a block leader */
    /* control continues at the address above */
L_1015fba50:;  /* target 0x1015fba50 was not a block leader */
    /* control continues at the address above */
L_1015fbae8:;  /* target 0x1015fbae8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1015fc654(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015fc654 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020398f8, 0x0));  /* table 1020398f8, 64 entries */  /* 0x1015fc78c */
    return 0;  /* 0x1015fc78c */
    t1 = sub_101600930(a0, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x1015fc79c */
    __Unwind_Resume(a0, *(uint64_t *)(a0 + 0x8), a2);  /* 0x1015fc7a4 */
L_1015fc7a8:;
    /* decoy store removed: slot never read */
    if ((a1 == a0)) goto L_1015fc910;  /* 0x1015fc7e0 */
L_1015fc7e4:;
    t2 = sub_1015fca68(a0, x22, a1, a1, a4, a5);  /* 0x1015fc7f4 */
    t3 = (0x95a5cbc2 & ~ ((0x37d1447f / 0x9455e92e) | 0xac96206f)) | (((0x37d1447f / 0x9455e92e) | 0xac96206f) & ~ 0x95a5cbc2) ^ 0xc2990b30;  /* 0x1015fc834 */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x102039928, (((t3 | ~ (((0x37d1447f / 0x9455e92e) | 0xac96206f) | ~ 0x573cc0f2)) * 0xefcb4d5b) != 0x1e06c458 ? 1 : 0));  /* 0x1015fc864 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x1015fc86c */
    return 0;  /* 0x1015fc86c */
L_1015fc870:;
    /* 0x1015fc894: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039938, 0x1));  /* table 102039938, 64 entries */  /* 0x1015fc8ec */
    return 0;  /* 0x1015fc8ec */
L_1015fc8f0:;
    /* decoy store removed: slot never read */
    if (((a1 + 0x8) == a0)) goto L_1015fc910;  /* 0x1015fc90c */
    goto L_1015fc7e4;  /* 0x1015fc90c */
L_1015fc910:;
    /* decoy store removed: slot never read */
L_1015fc990:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039968, 0x0));  /* table 102039968, 64 entries */  /* 0x1015fc9b8 */
    return 0;  /* 0x1015fc9b8 */
L_1015fc9bc:;
    return (uint64_t)a0;  /* 0x1015fc9dc */
L_1015fc9e0:;
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x1015fc9e0 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x1015fc9e8 */
    *(uint64_t *)(a0) = a0;  /* 0x1015fc9ec */
L_1015fc9f0:;
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x1015fca48 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x1015fca4c */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x6cd035fd3b75d252 */  /* 0x1015fca64 */
    }
}

uint64_t sub_1015fca68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015fca68 */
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
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb60];
    /* decoy store removed: slot never read */
    t1 = sub_1015fcc48(a0, a1, ((uint64_t)ax_frame) + 0x704, ((uint64_t)ax_frame) + 0x6fc, a2, a5);  /* 0x1015fcaa4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x22 == 0x0)) goto L_1015fcb04;  /* 0x1015fcb00 */
    goto L_1015fcb78;  /* 0x1015fcb00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039988, 0x0));  /* table 102039988, 64 entries */  /* 0x1015fcb74 */
    return 0;  /* 0x1015fcb74 */
    return (uint64_t)x22;  /* 0x1015fcb90 */
    t2 = (uint64_t)__Znwm(0x28, 0x0, ((uint64_t)ax_frame) + 0x704);  /* 0x1015fcb98 */
    *(uint64_t *)(t2 + 0x20) = *(uint64_t *)(a3);  /* 0x1015fcba4 */
    t3 = sub_1015fed88(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0x7a4), t1, t2, a2, a5);  /* 0x1015fcbb4 */
    /* 0x1015fcbd4: umull x8, w8, w9 */
    /* 0x1015fcbf0: umull x8, w8, w9 */
    t4 = (uint64_t)__Znwm(0x28, *(uint64_t *)(((uint64_t)ax_frame) + 0x7a4), t1);  /* 0x1015fcc0c */
    *(uint64_t *)(t4 + 0x20) = *(uint64_t *)(a3);  /* 0x1015fcc18 */
    t5 = sub_1015fed88(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0x7a4), t1, t4, a2, a5);  /* 0x1015fcc2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x784)) + (0x0)));  /* runtime-computed target */  /* 0x1015fcc44 */
    return 0;  /* 0x1015fcc44 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x704) = 0x1020399f8;  /* 0x1015fccf0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020399a8, 0x1));  /* table 1020399a8, 64 entries */  /* 0x1015fd22c */
    return 0;  /* 0x1015fd22c */
L_1015fd230:;
    /* 0x1015fd258: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020399b8, 0x1));  /* table 1020399b8, 64 entries */  /* 0x1015fd280 */
    return 0;  /* 0x1015fd280 */
L_1015fd284:;
    /* decoy store removed: slot never read */
    if (((t5 + 0x8) == 0x1)) goto L_1015fecb4;  /* 0x1015fd2a0 */
L_1015fd2a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020399d8, 0x0));  /* table 1020399d8, 64 entries */  /* 0x1015fd318 */
    return 0;  /* 0x1015fd318 */
L_1015fd31c:;
    /* 0x1015fd354: umull x11, w11, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039b68, 0x0));  /* table 102039b68, 64 entries */  /* 0x1015fd37c */
    return 0;  /* 0x1015fd37c */
L_1015fd380:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039b78, 0x0));  /* table 102039b78, 64 entries */  /* 0x1015fd3d4 */
    return 0;  /* 0x1015fd3d4 */
L_1015fd3d8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t5 + 0x8)) == 0x0)) goto L_1015fd684;  /* 0x1015fd42c */
L_1015fd430:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800896b8015fd448);  /* runtime-computed target */  /* 0x1015fd444 */
    return 0;  /* 0x1015fd444 */
L_1015fd448:;
    /* 0x1015fd484: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039ba8, 0x0));  /* table 102039ba8, 64 entries */  /* 0x1015fd4b0 */
    return 0;  /* 0x1015fd4b0 */
    /* decoy store removed: slot never read */
    if ((0x2e216035 < (*(uint64_t *)((*(uint64_t *)(t5 + 0x8)) + 0x20)))) goto L_1015fd538;  /* 0x1015fd4cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039bf8, 0x1));  /* table 102039bf8, 64 entries */  /* 0x1015fd534 */
    return 0;  /* 0x1015fd534 */
    /* 0x1015fd560: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
    if ((((((0xd8d19465 / 0x6912ca8c) * 0x43596710) >> 0x3c) - 0x52cebf40) < 0xb96d3ee4)) goto L_1015fd590;  /* 0x1015fd58c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800896b8015fd5a8);  /* runtime-computed target */  /* 0x1015fd5a4 */
    return 0;  /* 0x1015fd5a4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(t5 + 0x8))) == 0x0)) goto L_1015fd684;  /* 0x1015fd5c4 */
    goto L_1015fd430;  /* 0x1015fd5c4 */
    t6 = ((0x78cb9132 / 0x78869786) | 0xae7f5440) * ((0x78cb9132 / 0x78869786) & 0xae7f5440) + ((0x78cb9132 / 0x78869786) | ~ 0xae7f5440) * ((0x78cb9132 / 0x78869786) & ~ 0xae7f5440);  /* 0x1015fd5f4 */
    t7 = ((t6 | 0xfd76746) * (t6 & 0xfd76746) + (t6 | ~ 0xfd76746) * (t6 & ~ 0xfd76746) | 0x6d7ee107) & ~ ((t6 | 0xfd76746) * (t6 & 0xfd76746) + (t6 | ~ 0xfd76746) * (t6 & ~ 0xfd76746) ^ 0x6d7ee107);  /* 0x1015fd61c */
    /* decoy store removed: slot never read */
    if ((t7 < 0xe1de6566)) goto L_1015fd644;  /* 0x1015fd640 */
    goto L_1015fd5c8;  /* 0x1015fd640 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(t5 + 0x8))) < 0x2e216035)) goto L_1015fd660;  /* 0x1015fd65c */
    goto L_1015fd684;  /* 0x1015fd65c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(t5 + 0x8)) + 0x8)) == 0x0)) goto L_1015fd684;  /* 0x1015fd680 */
    goto L_1015fd430;  /* 0x1015fd680 */
L_1015fd684:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039c38, 0x0));  /* table 102039c38, 64 entries */  /* 0x1015fd718 */
    return 0;  /* 0x1015fd718 */
    *(uint64_t *)(t1) = *(uint64_t *)(t5 + 0x8);  /* 0x1015fd71c */
    *(uint64_t *)(t1) = *(uint64_t *)(t5 + 0x8);  /* 0x1015fd764 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039c48, 0x0));  /* table 102039c48, 64 entries */  /* 0x1015fd778 */
    return 0;  /* 0x1015fd778 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(0xc148690 + 0x10))) == 0xc148690)) goto L_1015fe068;  /* 0x1015fd7a0 */
    goto L_1015fd77c;  /* 0x1015fd7a0 */
    /* 0x1015fd7e0: umull x14, w14, w15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039d08, 0x1));  /* table 102039d08, 64 entries */  /* 0x1015fd81c */
    return 0;  /* 0x1015fd81c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039d18, 0x1));  /* table 102039d18, 64 entries */  /* 0x1015fd86c */
    return 0;  /* 0x1015fd86c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039d18, 0x1));  /* table 102039d18, 64 entries */  /* 0x1015fd8bc */
    return 0;  /* 0x1015fd8bc */
    /* decoy store removed: slot never read */
    if ((0x2042aee4 < (*(uint64_t *)((*(uint64_t *)(0xc148690 + 0x10)) + 0x20)))) goto L_1015fe1a8;  /* 0x1015fd8d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039d68, 0x1));  /* table 102039d68, 64 entries */  /* 0x1015fd960 */
    return 0;  /* 0x1015fd960 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039d78, 0x0));  /* table 102039d78, 64 entries */  /* 0x1015fd9c8 */
    return 0;  /* 0x1015fd9c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(a0);  /* runtime-computed target */  /* 0x1015fda48 */
    return 0;  /* 0x1015fda48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039d98, 0x1));  /* table 102039d98, 64 entries */  /* 0x1015fda78 */
    return 0;  /* 0x1015fda78 */
    /* 0x1015fdaa4: umull x17, w17, w1 */
    t8 = (((0x6f53d9ea / 0x97f654b9) * 0xcbd36524) >> 0x3f) + ((((0x6f53d9ea / 0x97f654b9) * 0xcbd36524) >> 0x3f) ^ 0x7fe16b9) - ((((0x6f53d9ea / 0x97f654b9) * 0xcbd36524) >> 0x3f) & ~ 0x7fe16b9);  /* 0x1015fdab8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump((((0x6f53d9ea / 0x97f654b9) * 0xcbd36524) >> 0x3f) ^ 0x7fe16b9);  /* runtime-computed target */  /* 0x1015fdae0 */
    return 0;  /* 0x1015fdae0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump((((0x6f53d9ea / 0x97f654b9) * 0xcbd36524) >> 0x3f) ^ 0x7fe16b9);  /* runtime-computed target */  /* 0x1015fdafc */
    return 0;  /* 0x1015fdafc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x797d2941);  /* runtime-computed target */  /* 0x1015fdb60 */
    return 0;  /* 0x1015fdb60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x797d2941);  /* runtime-computed target */  /* 0x1015fdb74 */
    return 0;  /* 0x1015fdb74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x797d2941);  /* runtime-computed target */  /* 0x1015fdb94 */
    return 0;  /* 0x1015fdb94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039e28, 0x1));  /* table 102039e28, 64 entries */  /* 0x1015fdc00 */
    return 0;  /* 0x1015fdc00 */
    /* 0x1015fdc38: umull x9, w9, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039dc8, 0x1));  /* table 102039dc8, 64 entries */  /* 0x1015fdc88 */
    return 0;  /* 0x1015fdc88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039dd8, 0x0));  /* table 102039dd8, 64 entries */  /* 0x1015fdce8 */
    return 0;  /* 0x1015fdce8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8ce40341);  /* runtime-computed target */  /* 0x1015fdd0c */
    return 0;  /* 0x1015fdd0c */
L_1015fdd10:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039e38, 0x1));  /* table 102039e38, 64 entries */  /* 0x1015fdd6c */
    return 0;  /* 0x1015fdd6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8ce40341);  /* runtime-computed target */  /* 0x1015fdd8c */
    return 0;  /* 0x1015fdd8c */
    /* 0x1015fddbc: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800896b8015fda4c);  /* runtime-computed target */  /* 0x1015fddf0 */
    return 0;  /* 0x1015fddf0 */
    goto L_1015fdd10;  /* 0x1015fddf4 */
L_1015fddf8:;
    t9 = (((((*(uint32_t *)(0xdad13e66 + 0x854)) & (*(uint32_t *)(0xba06bdb0 + 0x858)) ^ 0x80804146) | 0x6d0da4b1) ^ 0xf15e366c) > 0x543d22ca ? 1 : 0);  /* 0x1015fde34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039c68, t9));  /* table 102039c68, 64 entries */  /* 0x1015fde48 */
    return 0;  /* 0x1015fde48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039c78, 0x1));  /* table 102039c78, 64 entries */  /* 0x1015fde64 */
    return 0;  /* 0x1015fde64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039e78, 0x0));  /* table 102039e78, 64 entries */  /* 0x1015fded4 */
    return 0;  /* 0x1015fded4 */
    *(uint64_t *)(t1) = 0x800896b8015fda4c;  /* 0x1015fded8 */
    *(uint64_t *)(0x344434c6) = 0x800896b8015fda4c;  /* 0x1015fdedc */
    /* 0x1015fdf08: umull x9, w9, w10 */
    *(uint64_t *)(t1) = 0x800896b8015fda4c;  /* 0x1015fdf38 */
    *(uint64_t *)(0x344434c6) = 0x800896b8015fda4c;  /* 0x1015fdf3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039e88, 0x0));  /* table 102039e88, 64 entries */  /* 0x1015fdf50 */
    return 0;  /* 0x1015fdf50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039c88, 0x0));  /* table 102039c88, 64 entries */  /* 0x1015fdfbc */
    return 0;  /* 0x1015fdfbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039c98, 0x1));  /* table 102039c98, 64 entries */  /* 0x1015fe01c */
    return 0;  /* 0x1015fe01c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x800896b8015fda4c + 0x8)) == 0x0)) goto L_1015fd77c;  /* 0x1015fe040 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(0x800896b8015fda4c + 0x8))) == 0x0)) goto L_1015fe068;  /* 0x1015fe064 */
    goto L_1015fe044;  /* 0x1015fe064 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039cd8, 0x0));  /* table 102039cd8, 64 entries */  /* 0x1015fe0f0 */
    return 0;  /* 0x1015fe0f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039ce8, 0x1));  /* table 102039ce8, 64 entries */  /* 0x1015fe13c */
    return 0;  /* 0x1015fe13c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039ce8, 0x1));  /* table 102039ce8, 64 entries */  /* 0x1015fe188 */
    return 0;  /* 0x1015fe188 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x800896b8015fda4c + 0x8)) == (ax_dispatch(0x102039e88, 0x0)))) goto L_1015fe1a8;  /* 0x1015fe1a4 */
    goto L_1015fd7a4;  /* 0x1015fe1a4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x800896b8015fda4c + 0x8)) == 0x0)) goto L_1015fe2ec;  /* 0x1015fe1c4 */
    /* 0x1015fe208: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039d48, 0x1));  /* table 102039d48, 64 entries */  /* 0x1015fe244 */
    return 0;  /* 0x1015fe244 */
    *(uint64_t *)(t1) = *(uint64_t *)(0x800896b8015fda4c + 0x8);  /* 0x1015fe280 */
    /* decoy store removed: slot never read */
    if ((((((0x9d826e9e / 0xad3a5212) & 0x43f2bf1c) | 0x6926afff) * 0x38168e1e) > 0x28fe1ac7)) goto L_1015fe674;  /* 0x1015fe294 */
    *(uint64_t *)(t1) = *(uint64_t *)(0x800896b8015fda4c + 0x8);  /* 0x1015fe298 */
    *(uint64_t *)(t1) = *(uint64_t *)(0x800896b8015fda4c + 0x8);  /* 0x1015fe2d4 */
    /* decoy store removed: slot never read */
    if ((((((0x9d826e9e / 0xad3a5212) & 0x43f2bf1c) | 0x6926afff) * 0x38168e1e) > 0x28fe1ac7)) goto L_1015fe674;  /* 0x1015fe2e8 */
    goto L_1015fe298;  /* 0x1015fe2e8 */
    *(uint64_t *)(t1) = 0x800896b8015fda4c;  /* 0x1015fe2ec */
    goto L_1015fe674;  /* 0x1015fe2f4 */
L_1015fe2f8:;
    t10 = (ax_dispatch(0x102039d58, (((((0x9d826e9e / 0xad3a5212) & 0x43f2bf1c) | 0x6926afff) * 0x38168e1e) > 0x28fe1ac7 ? 1 : 0))) | ~ ((0x8008f20c / 0x1601ed4) + (0x6926afff & ~ ((0x8008f20c / 0x1601ed4) ^ 0x6926afff) - 0x6926afff) * 0x990d3ca7);  /* 0x1015fe320 */
    t11 = ((0x8008f20c / 0x1601ed4) + (0x6926afff & ~ ((0x8008f20c / 0x1601ed4) ^ 0x6926afff) - 0x6926afff) * 0x990d3ca7) + t10;  /* 0x1015fe324 */
    /* decoy store removed: slot never read */
    if ((t11 != 0x14d8d833)) goto L_1015fe484;  /* 0x1015fe348 */
    goto L_1015fe430;  /* 0x1015fe348 */
    t12 = *(uint32_t *)((ax_dispatch(0x102039d58, (((((0x9d826e9e / 0xad3a5212) & 0x43f2bf1c) | 0x6926afff) * 0x38168e1e) > 0x28fe1ac7 ? 1 : 0))) + 0x854);  /* 0x1015fe34c */
    /* decoy store removed: slot never read */
    if ((((((t12 & 0x160373c) ^ 0x80804146) | 0x6d0da4b1) ^ 0xf15e366c) > 0x543d22ca)) goto L_1015fddf8;  /* 0x1015fe39c */
    goto L_1015fde4c;  /* 0x1015fe39c */
L_1015fe3a0:;
    /* 0x1015fe3e4: umull x13, w13, w14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039af8, 0x1));  /* table 102039af8, 64 entries */  /* 0x1015fe42c */
    return 0;  /* 0x1015fe42c */
L_1015fe430:;
    t13 = 0x50e75ba2 | ~ ((0xc49c10b0 / 0xa72b070f) + (0x5a7c3491 & ~ ((0xc49c10b0 / 0xa72b070f) ^ 0x5a7c3491) - 0x5a7c3491) * 0x990d3ca7);  /* 0x1015fe458 */
    t14 = ((0xc49c10b0 / 0xa72b070f) + (0x5a7c3491 & ~ ((0xc49c10b0 / 0xa72b070f) ^ 0x5a7c3491) - 0x5a7c3491) * 0x990d3ca7) + t13;  /* 0x1015fe45c */
    /* decoy store removed: slot never read */
    if ((t14 != 0x14d8d833)) goto L_1015fe484;  /* 0x1015fe480 */
    goto L_1015fe430;  /* 0x1015fe480 */
L_1015fe484:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039b18, 0x0));  /* table 102039b18, 64 entries */  /* 0x1015fe49c */
    return 0;  /* 0x1015fe49c */
L_1015fe4a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039b48, 0x0));  /* table 102039b48, 64 entries */  /* 0x1015fe518 */
    return 0;  /* 0x1015fe518 */
L_1015fe51c:;
    *(uint64_t *)(t1) = 0x102019000;  /* 0x1015fe51c */
L_1015fe520:;
    /* 0x1015fe558: umull x10, w10, w12 */
    *(uint64_t *)(t1) = 0x102019000;  /* 0x1015fe570 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039b58, 0x1));  /* table 102039b58, 64 entries */  /* 0x1015fe588 */
    return 0;  /* 0x1015fe588 */
L_1015fe58c:;
    /* 0x1015fe5c0: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039b28, 0x0));  /* table 102039b28, 64 entries */  /* 0x1015fe610 */
    return 0;  /* 0x1015fe610 */
L_1015fe614:;
    *(uint64_t *)(t1) = 0x800896b8015fda4c;  /* 0x1015fe614 */
L_1015fe618:;
    *(uint64_t *)(t1) = 0x800896b8015fda4c;  /* 0x1015fe658 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039b38, 0x1));  /* table 102039b38, 64 entries */  /* 0x1015fe670 */
    return 0;  /* 0x1015fe670 */
L_1015fe674:;
    /* decoy store removed: slot never read */
L_1015fe6f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039ea8, 0x0));  /* table 102039ea8, 64 entries */  /* 0x1015fe74c */
    return 0;  /* 0x1015fe74c */
L_1015fe750:;
    return (uint64_t)0x800896b8015fda4c;  /* 0x1015fe760 */
L_1015fe764:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039c58, 0x1));  /* table 102039c58, 64 entries */  /* 0x1015fe7cc */
    return 0;  /* 0x1015fe7cc */
L_1015fe7d0:;
    /* 0x1015fe810: umull x11, w11, w12 */
    t15 = (((ax_dispatch(0x102039c58, 0x1) + 0x424da70135186a4c) - 0x7fe16b9) - (ax_dispatch(0x102039c58, 0x1)) >> 0x3c) | 0x229d4bdb;  /* 0x1015fe818 */
    /* decoy store removed: slot never read */
    if ((t15 > 0x982f042c)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039aa8, 0x1));  /* table 102039aa8, 64 entries */  /* 0x1015fe8ac */
    return 0;  /* 0x1015fe8ac */
L_1015fe8b0:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(0x9bafe7e5 + 0x10))) == 0x9bafe7e5)) goto L_1015fe7d0;  /* 0x1015fe8cc */
    goto L_1015feafc;  /* 0x1015fe8cc */
L_1015fe8d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039a28, 0x0));  /* table 102039a28, 64 entries */  /* 0x1015fe8ec */
    return 0;  /* 0x1015fe8ec */
L_1015fe8f0:;
    /* decoy store removed: slot never read */
    if (((((0xb2250dd8 / 0xd46f33c8) * 0xd346a698 + 0xa63a83fd) + 0xc10dac0b) < 0xb23279aa)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039a48, 0x1));  /* table 102039a48, 64 entries */  /* 0x1015fe970 */
    return 0;  /* 0x1015fe970 */
L_1015fe974:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039a58, 0x0));  /* table 102039a58, 64 entries */  /* 0x1015fe9ec */
    return 0;  /* 0x1015fe9ec */
L_1015fe9f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039a68, 0x1));  /* table 102039a68, 64 entries */  /* 0x1015fea64 */
    return 0;  /* 0x1015fea64 */
L_1015fea68:;
    /* 0x1015feaa0: umull x14, w14, w15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039a78, 0x0));  /* table 102039a78, 64 entries */  /* 0x1015feadc */
    return 0;  /* 0x1015feadc */
L_1015feae0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039a88, 0x0));  /* table 102039a88, 64 entries */  /* 0x1015feaf8 */
    return 0;  /* 0x1015feaf8 */
L_1015feafc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039ac8, 0x0));  /* table 102039ac8, 64 entries */  /* 0x1015feb88 */
    return 0;  /* 0x1015feb88 */
L_1015feb8c:;
    /* decoy store removed: slot never read */
    if ((0x102039ac8 < (ax_dispatch(0x102039ac8, 0x0)))) goto L_1015fe3a0;  /* 0x1015feba4 */
    goto L_1015fd31c;  /* 0x1015feba4 */
L_1015feba8:;
    t16 = (ax_dispatch(0x102039ac8, 0x0)) - (ax_dispatch(0x102039ac8, 0x0)) & ~ (0x230b911a ^ (ax_dispatch(0x102039ac8, 0x0))) + 0x230b911a;  /* 0x1015febe0 */
    /* decoy store removed: slot never read */
    if ((t16 > 0xd0414db5)) goto L_1015feba8;  /* 0x1015fec0c */
    goto L_1015fe8d0;  /* 0x1015fec0c */
L_1015fec10:;
    t17 = (0x102039a18 & ~ (ax_dispatch(0x102039a18, (t16 > 0xd0414db5 ? 1 : 0)))) | ((ax_dispatch(0x102039a18, (t16 > 0xd0414db5 ? 1 : 0))) & ~ 0x102039a18);  /* 0x1015fec50 */
    t18 = (*(uint64_t *)(0x250628e8)) & ~ (0x662b7be4efd09368 ^ t17) | ~ (0x662b7be4122cf68f | ~ (ax_dispatch(0x102039a18, (t16 > 0xd0414db5 ? 1 : 0))));  /* 0x1015fec60 */
    t19 = (0x662b7be4efd09368 ^ t17) | ~ (0x662b7be4122cf68f | ~ (ax_dispatch(0x102039a18, (t16 > 0xd0414db5 ? 1 : 0)))) & ~ (*(uint64_t *)(0x250628e8));  /* 0x1015fec64 */
    /* decoy store removed: slot never read */
    if (((t18 | t19) > 0x84a323df)) goto L_1015fec10;  /* 0x1015fec94 */
    goto L_1015feb8c;  /* 0x1015fec94 */
L_1015fec98:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x800896b8015fda4c)) < 0xa1f508f6)) goto L_1015fecb4;  /* 0x1015fecb0 */
    goto L_1015fe764;  /* 0x1015fecb0 */
L_1015fecb4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039a08, 0x0));  /* table 102039a08, 64 entries */  /* 0x1015fed2c */
    return 0;  /* 0x1015fed2c */
L_1015fed30:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020399e8, 0x0));  /* table 1020399e8, 64 entries */  /* 0x1015fed84 */
    return 0;  /* 0x1015fed84 */
L_1015fcb04:;  /* target 0x1015fcb04 was not a block leader */
    /* control continues at the address above */
L_1015fcb78:;  /* target 0x1015fcb78 was not a block leader */
    /* control continues at the address above */
L_1015fd538:;  /* target 0x1015fd538 was not a block leader */
    /* control continues at the address above */
L_1015fd590:;  /* target 0x1015fd590 was not a block leader */
    /* control continues at the address above */
L_1015fd5c8:;  /* target 0x1015fd5c8 was not a block leader */
    /* control continues at the address above */
L_1015fd644:;  /* target 0x1015fd644 was not a block leader */
    /* control continues at the address above */
L_1015fd660:;  /* target 0x1015fd660 was not a block leader */
    /* control continues at the address above */
L_1015fd77c:;  /* target 0x1015fd77c was not a block leader */
    /* control continues at the address above */
L_1015fd7a4:;  /* target 0x1015fd7a4 was not a block leader */
    /* control continues at the address above */
L_1015fde4c:;  /* target 0x1015fde4c was not a block leader */
    /* control continues at the address above */
L_1015fe044:;  /* target 0x1015fe044 was not a block leader */
    /* control continues at the address above */
L_1015fe068:;  /* target 0x1015fe068 was not a block leader */
    /* control continues at the address above */
L_1015fe1a8:;  /* target 0x1015fe1a8 was not a block leader */
    /* control continues at the address above */
L_1015fe298:;  /* target 0x1015fe298 was not a block leader */
    /* control continues at the address above */
L_1015fe2ec:;  /* target 0x1015fe2ec was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1015fed88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015fed88 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x102039eb8, 0x0));  /* table 102039eb8, 64 entries */  /* 0x1015feea0 */
    return 0;  /* 0x1015feea0 */
L_1015feea4:;
    *(uint64_t *)(a3) = 0;  /* 0x1015feea4 */
    *(uint64_t *)(a3 + 0x8) = 0;  /* 0x1015feea4 */
    *(uint64_t *)(a3 + 0x10) = a1;  /* 0x1015feea8 */
L_1015feeb0:;
    /* 0x1015feee0: umull x9, w9, w10 */
    *(uint64_t *)(a3) = 0;  /* 0x1015feef8 */
    *(uint64_t *)(a3 + 0x8) = 0;  /* 0x1015feef8 */
    *(uint64_t *)(a3 + 0x10) = a1;  /* 0x1015feefc */
    /* decoy store removed: slot never read */
    if (((((0x1c39844b / 0x2a672bb1) * 0xa40a7d28 + 0x5871ff90) >> 0x3e) > 0xe7f5573a)) goto L_1015feeb0;  /* 0x1015fef1c */
L_1015fef20:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(a0))) == 0x0)) goto L_1015ff038;  /* 0x1015fef38 */
L_1015fef3c:;
    /* 0x1015fef68: umull x11, w11, w12 */
    t1 = ((((0x7187d18 / 0xd3b46864) >> 0x3d) * 0x96f7dadd) & ~ 0x8d2dd82) * (0x8d2dd82 & ~ (((0x7187d18 / 0xd3b46864) >> 0x3d) * 0x96f7dadd));  /* 0x1015fef8c */
    t2 = ((((0x7187d18 / 0xd3b46864) >> 0x3d) * 0x96f7dadd) | 0x8d2dd82) * ((((0x7187d18 / 0xd3b46864) >> 0x3d) * 0x96f7dadd) & 0x8d2dd82) + t1;  /* 0x1015fef98 */
    /* decoy store removed: slot never read */
    if ((t2 > 0xc5e8e285)) {
        goto L_1015fefc4;  /* 0x1015fefbc */
    }
    *(uint64_t *)(a0) = *(uint64_t *)(*(uint64_t *)(a0));  /* 0x1015fefc0 */
L_1015fefc4:;
    /* 0x1015fefe8: umull x11, w11, w12 */
    /* 0x1015ff004: umull x11, w11, w12 */
    *(uint64_t *)(a0) = *(uint64_t *)(*(uint64_t *)(a0));  /* 0x1015ff01c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039ef8, 0x1));  /* table 102039ef8, 64 entries */  /* 0x1015ff034 */
    return 0;  /* 0x1015ff034 */
L_1015ff038:;
    /* 0x1015ff068: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((((0x3a11d88c / 0xce57f9ba) + 0xa9246517) >> 0x3e) * 0xd08d87fa) != 0x5ed3b33b)) goto L_1015ff0cc;  /* 0x1015ff09c */
    goto L_1015ff0b4;  /* 0x1015ff09c */
L_1015ff0a0:;
    return (uint64_t)a0;  /* 0x1015ff0b0 */
L_1015ff0b4:;
    t3 = sub_1015ff144(*(uint64_t *)(a0 + 0x8), a3, a2, a3, a4, a5);  /* 0x1015ff0bc */
    *(uint64_t *)(a0 + 0x10) = (*(uint64_t *)(a0 + 0x10)) + 0x1;  /* 0x1015ff0c8 */
L_1015ff0cc:;
    t4 = sub_1015ff144(*(uint64_t *)(a0 + 0x8), a3, a2, a3, a4, a5);  /* 0x1015ff120 */
    *(uint64_t *)(a0 + 0x10) = (*(uint64_t *)(a0 + 0x10)) + 0x1;  /* 0x1015ff12c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x114)) + (0x1)));  /* runtime-computed target */  /* 0x1015ff140 */
    return 0;  /* 0x1015ff140 */
}

uint64_t sub_1015ff144(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015ff144 */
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
    uint64_t v10_25c = 0;  /* reconstructed temporary */
    uint64_t v11_4bc = 0;  /* reconstructed temporary */
    uint64_t v15_884 = 0;  /* reconstructed temporary */
    uint64_t v15_8e4 = 0;  /* reconstructed temporary */
    uint64_t v15_904 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x102039f28, 0x1));  /* table 102039f28, 64 entries */  /* 0x1015ff5a0 */
    return 0;  /* 0x1015ff5a0 */
L_1015ff5a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039f58, *(uint8_t *)((*(uint64_t *)(a1 + 0x10)) + 0x18)));  /* table 102039f58, 64 entries */  /* 0x1015ff5bc */
    return 0;  /* 0x1015ff5bc */
L_1015ff5c0:;
    /* 0x1015ff5f8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if ((((0x44031 | ~ w23) >> 0x3d) > 0xf2b701f8)) {
    L_1015ff624:;
        t1 = (a7 & ~ ((0xf4037e4f / 0xa129ac14) + 0xe3f97006)) | (((0xf4037e4f / 0xa129ac14) + 0xe3f97006) & ~ a7) ^ (a7 & ~ w30) | (w30 & ~ a7);  /* 0x1015ff660 */
        /* decoy store removed: slot never read */
        t2 = ax_dispatch(0x102039f78, (((t1 | ~ (((0xf4037e4f / 0xa129ac14) + 0xe3f97006) | ~ w30)) ^ 0xbcf39e4e) > 0xef1750be ? 1 : 0));  /* 0x1015ff698 */
        ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x1015ff6a0 */
        return 0;  /* 0x1015ff6a0 */
    L_1015ff6a4:;
        /* decoy store removed: slot never read */
        t3 = ax_dispatch(0x102039f88, ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10))) == (*(uint64_t *)(a1 + 0x10)) ? 1 : 0));  /* 0x1015ff6b4 */
        ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x1015ff6bc */
        return 0;  /* 0x1015ff6bc */
    L_1015ff6c0:;
        /* 0x1015ff6e8: umull x11, w11, w17 */
        /* decoy store removed: slot never read */
        if (((((0xaed94ecd / 0x69a482ec) | 0xe95aae49) >> 0x37) != 0xa37d9841)) {
        }
        t4 = (a4 & ~ (0x932220e3 / 0xd14e14b9)) | ((0x932220e3 / 0xd14e14b9) & ~ a4) ^ (a4 & ~ w21) | (w21 & ~ a4) | ~ ((0x932220e3 / 0xd14e14b9) | ~ w21);  /* 0x1015ff74c */
        /* decoy store removed: slot never read */
        t5 = ax_dispatch(0x10203a0f8, (((t4 | w14) * (t4 & w14) + (t4 | ~ w14) * (t4 & ~ w14) | 0x9e58ee62) < 0x521fb5b1 ? 1 : 0));  /* 0x1015ff790 */
        ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x1015ff798 */
        return 0;  /* 0x1015ff798 */
    L_1015ff79c:;
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10))) == 0x0)) goto L_1015ffbc8;  /* 0x1015ff7b4 */
    L_1015ff7b8:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203a118, 0x1));  /* table 10203a118, 64 entries */  /* 0x1015ff7fc */
        return 0;  /* 0x1015ff7fc */
    }
    goto L_1015ff624;  /* 0x1015ff800 */
L_1015ff804:;
    /* 0x1015ff834: umull x11, w11, w17 */
    t6 = ((((0x9dd545e8 / 0x8af4d3ab) & ~ 0xb167d606) >> 0x3d) | a6) & ~ ((((0x9dd545e8 / 0x8af4d3ab) & ~ 0xb167d606) >> 0x3d) & a6);  /* 0x1015ff844 */
    /* decoy store removed: slot never read */
    if ((t6 != 0x5ae4260c)) goto L_1015ff86c;  /* 0x1015ff868 */
L_1015ff86c:;
    t7 = ((w24 + 0x4c9e864f) - (0x4c9e864f & w24) | w26) * ((w24 + 0x4c9e864f) - (0x4c9e864f & w24) & w26) + ((w24 + 0x4c9e864f) - (0x4c9e864f & w24) & ~ w26) * (w26 & ~ (w24 + 0x4c9e864f) - (0x4c9e864f & w24));  /* 0x1015ff8ac */
    /* decoy store removed: slot never read */
    if ((t7 != 0x46018e40)) goto L_1015ff8d8;  /* 0x1015ff8d4 */
    goto L_1015ff86c;  /* 0x1015ff8d4 */
L_1015ff8d8:;
    /* decoy store removed: slot never read */
    if ((((w24 + 0x4c9e864f) - (0x4c9e864f & w24) & w26) == 0x0)) goto L_1015ffc3c;  /* 0x1015ff8f0 */
L_1015ff8f4:;
    /* 0x1015ff934: umull x11, w11, w17 */
    t8 = ((((0x3e6170c7 | w20) * (0x3e6170c7 & w20) + (0x3e6170c7 & ~ w20) * (w20 & ~ 0x3e6170c7) | 0x5580f63d) >> 0x3b) > 0x26a9e631 ? 1 : 0);  /* 0x1015ff948 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039fc8, t8));  /* table 102039fc8, 64 entries */  /* 0x1015ff95c */
    return 0;  /* 0x1015ff95c */
L_1015ff960:;
    t9 = (a3 & ~ ((0xadca8f90 | a2) * (0xadca8f90 & a2) + (0xadca8f90 | ~ a2) * (0xadca8f90 & ~ a2) | 0x82e61ab6)) | (((0xadca8f90 | a2) * (0xadca8f90 & a2) + (0xadca8f90 | ~ a2) * (0xadca8f90 & ~ a2) | 0x82e61ab6) & ~ a3);  /* 0x1015ff9ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(w21 & ~ a4);  /* runtime-computed target */  /* 0x1015ff9d8 */
    return 0;  /* 0x1015ff9d8 */
L_1015ff9dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump((*(uint8_t *)(((w24 + 0x4c9e864f) - (0x4c9e864f & w24) & w26) + 0x18)) & 0x1);  /* runtime-computed target */  /* 0x1015ff9f4 */
    return 0;  /* 0x1015ff9f4 */
L_1015ff9f8:;
    goto L_1015ff960;  /* 0x1015ff9f8 */
L_1015ff9fc:;
    t10 = ((((w22 & ~ 0x840500ea) | (0x840500ea & ~ w22) ^ (w22 & ~ a5) | (a5 & ~ w22) | 0xefc654e1) & 0xffe77fe3) == 0xf4a4ccd8 ? 1 : 0);  /* 0x1015ffa50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(a5 & ~ w22);  /* runtime-computed target */  /* 0x1015ffa6c */
    return 0;  /* 0x1015ffa6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint8_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10))) + 0x18));  /* runtime-computed target */  /* 0x1015ffa88 */
    return 0;  /* 0x1015ffa88 */
L_1015ffa8c:;
    t11 = (((0xc3bc2b1b / 0x896340b) + 0x10203a1d8) - (0x10203a1d8 & (0xc3bc2b1b / 0x896340b)) | ~ w25) * (((0xc3bc2b1b / 0x896340b) + 0x10203a1d8) - (0x10203a1d8 & (0xc3bc2b1b / 0x896340b)) & ~ w25);  /* 0x1015ffab8 */
    t12 = (((0xc3bc2b1b / 0x896340b) + 0x10203a1d8) - (0x10203a1d8 & (0xc3bc2b1b / 0x896340b)) | w25) * (((0xc3bc2b1b / 0x896340b) + 0x10203a1d8) - (0x10203a1d8 & (0xc3bc2b1b / 0x896340b)) & w25) + t11;  /* 0x1015ffac4 */
    /* 0x1015ffad4: umull x16, w16, w17 */
    /* decoy store removed: slot never read */
    if ((((t12 >> 0x1) >> 0x3e) == 0x8620f170)) {
        goto L_1015ffb18;  /* 0x1015ffafc */
    }
    *(uint8_t *)((*(uint64_t *)(a1 + 0x10)) + 0x18) = 0x1;  /* 0x1015ffb04 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) + 0x18) = ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0);  /* 0x1015ffb10 */
    *(uint8_t *)(*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10))) = 0x1;  /* 0x1015ffb14 */
L_1015ffb18:;
    /* 0x1015ffb64: umull x16, w16, w17 */
    *(uint8_t *)((*(uint64_t *)(a1 + 0x10)) + 0x18) = 0x1;  /* 0x1015ffb80 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) + 0x18) = ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0);  /* 0x1015ffb8c */
    *(uint8_t *)(*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10))) = 0x1;  /* 0x1015ffb90 */
    /* decoy store removed: slot never read */
    if ((((0x456f1c14044 & w15) | ~ (0x456f1c14044 | w15) >> 0x3d) != 0x3623f2a6)) goto L_1015ffba8;  /* 0x1015ffba4 */
    goto L_1015ffb18;  /* 0x1015ffba4 */
L_1015ffba8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0)) goto L_101600294;  /* 0x1015ffbc4 */
    goto L_1015ff5a4;  /* 0x1015ffbc4 */
L_1015ffbc8:;
    /* decoy store removed: slot never read */
    if ((((((0xf0ac4c1 / 0xa7a05c9b) + 0x29c51922) - 0xdf4aaae1) - 0x29c51922) != 0x63ac637b)) goto L_1016008a0;  /* 0x1015ffc38 */
    goto L_1016008a0;  /* 0x1015ffc38 */
L_1015ffc3c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039ff8, 0x1));  /* table 102039ff8, 64 entries */  /* 0x1015ffcac */
    return 0;  /* 0x1015ffcac */
L_1015ffcb0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a008, 0x1));  /* table 10203a008, 64 entries */  /* 0x1015ffd10 */
    return 0;  /* 0x1015ffd10 */
L_1015ffd14:;
    t13 = ((*(uint64_t *)(ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)))) == (*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) ? 1 : 0);  /* 0x1015ffd18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a018, t13));  /* table 10203a018, 64 entries */  /* 0x1015ffd30 */
    return 0;  /* 0x1015ffd30 */
L_1015ffd34:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a028, 0x0));  /* table 10203a028, 64 entries */  /* 0x1015ffd98 */
    return 0;  /* 0x1015ffd98 */
L_1015ffd9c:;
    t14 = *(uint64_t *)(*(uint64_t *)((ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) + 0x8));  /* 0x1015ffda0 */
    *(uint64_t *)((ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) + 0x8) = t14;  /* 0x1015ffda4 */
L_1015ffda8:;
    /* 0x1015ffdcc: umull x11, w11, w12 */
    t15 = *(uint64_t *)(*(uint64_t *)((ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) + 0x8));  /* 0x1015ffdf8 */
    *(uint64_t *)((ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) + 0x8) = t15;  /* 0x1015ffdfc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a038, 0x1));  /* table 10203a038, 64 entries */  /* 0x1015ffe10 */
    return 0;  /* 0x1015ffe10 */
L_1015ffe14:;
    /* decoy store removed: slot never read */
    if ((t15 == 0x0)) {
    L_1015ffe38:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203a058, 0x1));  /* table 10203a058, 64 entries */  /* 0x1015ffeb8 */
        return 0;  /* 0x1015ffeb8 */
    L_1015ffebc:;
        *(uint64_t *)(t15 + 0x10) = ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0));  /* 0x1015ffebc */
    L_1015ffec0:;
        *(uint64_t *)(t15 + 0x10) = ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0));  /* 0x1015fff04 */
        t16 = *(uint64_t *)(*(uint64_t *)((ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) + 0x10));  /* 0x1015fff0c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203a068, 0x1));  /* table 10203a068, 64 entries */  /* 0x1015fff20 */
        return 0;  /* 0x1015fff20 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a078, 0x1));  /* table 10203a078, 64 entries */  /* 0x1015fff8c */
    return 0;  /* 0x1015fff8c */
L_1015fff90:;
    *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) + 0x8)) + 0x10) = *(uint64_t *)((ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) + 0x10);  /* 0x1015fff90 */
    *(uint64_t *)(((*(uint64_t *)((ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) + 0x10)) + ((t16 != (ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) ? 1 : 0)))) = *(uint64_t *)((ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) + 0x8);  /* 0x1015fff9c */
    *(uint64_t *)(*(uint64_t *)((ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) + 0x8)) = ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0));  /* 0x1015fffa0 */
    *(uint64_t *)((ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) + 0x10) = *(uint64_t *)((ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) + 0x8);  /* 0x1015fffa4 */
L_1015fffa8:;
    *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) + 0x8)) + 0x10) = *(uint64_t *)((ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) + 0x10);  /* 0x1015fffa8 */
    *(uint64_t *)(((*(uint64_t *)((ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) + 0x10)) + ((t16 != (ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) ? 1 : 0)))) = *(uint64_t *)((ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) + 0x8);  /* 0x1015fffb4 */
    *(uint64_t *)(*(uint64_t *)((ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) + 0x8)) = ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0));  /* 0x1015fffb8 */
    *(uint64_t *)((ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) + 0x10) = *(uint64_t *)((ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) + 0x8);  /* 0x1015fffbc */
    t17 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x10203a238, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0))) + 0x8)) + 0x10);  /* 0x1015fffc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80086ba0015fffdc);  /* runtime-computed target */  /* 0x1015fffd8 */
    return 0;  /* 0x1015fffd8 */
L_1015fffdc:;
    /* 0x101600024: umull x9, w9, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a098, 0x1));  /* table 10203a098, 64 entries */  /* 0x101600058 */
    return 0;  /* 0x101600058 */
L_10160005c:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x10203a098, 0x1)) == 0x0)) goto L_101600274;  /* 0x101600074 */
L_101600078:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a0c8, 0x1));  /* table 10203a0c8, 64 entries */  /* 0x101600108 */
    return 0;  /* 0x101600108 */
L_10160010c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == 0x7084e467)) goto L_101600294;  /* 0x1016001b4 */
    goto L_1015ff5a4;  /* 0x1016001b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a188, 0x0));  /* table 10203a188, 64 entries */  /* 0x101600210 */
    return 0;  /* 0x101600210 */
L_101600214:;
    *(uint64_t *)(0xb001590d + 0x10) = ax_dispatch(0x102039f48, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == 0x7084e467 ? 1 : 0));  /* 0x101600214 */
L_101600218:;
    *(uint64_t *)(0xb001590d + 0x10) = ax_dispatch(0x102039f48, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == 0x7084e467 ? 1 : 0));  /* 0x101600258 */
    v10_25c = *(uint64_t *)((ax_dispatch(0x102039f48, ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == 0x7084e467 ? 1 : 0))) + 0x10);  /* 0x10160025c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a198, 0x0));  /* table 10203a198, 64 entries */  /* 0x101600270 */
    return 0;  /* 0x101600270 */
L_101600274:;
    *(uint64_t *)(0x10203a198 + 0x10) = *(uint64_t *)(v10_25c + 0x10);  /* 0x101600278 */
    *(uint64_t *)(((*(uint64_t *)(v10_25c + 0x10)) + (((*(uint64_t *)(*(uint64_t *)(v10_25c + 0x10))) != v10_25c ? 1 : 0)))) = 0x10203a198;  /* 0x101600288 */
    *(uint64_t *)(0x10203a198 + 0x8) = v10_25c;  /* 0x10160028c */
    *(uint64_t *)(v10_25c + 0x10) = 0x10203a198;  /* 0x101600290 */
L_101600294:;
    /* decoy store removed: slot never read */
L_101600338:;
    /* 0x101600348: eon w16, w15, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a258, 0x0));  /* table 10203a258, 64 entries */  /* 0x1016003a0 */
    return 0;  /* 0x1016003a0 */
L_1016003a4:;
    return (uint64_t)0x7084e467;  /* 0x1016003c0 */
    *(uint64_t *)(0xdfccb7e7) = *(uint64_t *)((ax_dispatch(0x10203a258, 0x0)) + 0x8);  /* 0x1016003cc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((ax_dispatch(0x10203a258, 0x0)) + 0x8)) == 0x0)) {
        goto L_1016001b8;  /* 0x1016003e8 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a1a8, 0x0));  /* table 10203a1a8, 64 entries */  /* 0x101600468 */
    return 0;  /* 0x101600468 */
L_10160046c:;
    *(uint64_t *)((ax_dispatch(0x10203a258, 0x0)) + 0x10) = 0x67ce6b8d;  /* 0x10160046c */
    *(uint64_t *)(((0x67ce6b8d) + (((*(uint64_t *)(0x67ce6b8d)) != 0xdfccb7e7 ? 1 : 0)))) = ax_dispatch(0x10203a258, 0x0);  /* 0x10160047c */
    *(uint64_t *)((ax_dispatch(0x10203a258, 0x0)) + 0x8) = 0xdfccb7e7;  /* 0x101600480 */
    *(uint64_t *)(0xdfccb7e7 + 0x10) = ax_dispatch(0x10203a258, 0x0);  /* 0x101600484 */
L_101600488:;
    v11_4bc = ((0x42b8ebdf / 0x6c27401c + 0x4a1430f + 0xd4401c0b) - (0xd4401c0b & (0x42b8ebdf / 0x6c27401c + 0x4a1430f)) & 0xc68654b9) & ~ ((0x42b8ebdf / 0x6c27401c + 0x4a1430f + 0xd4401c0b) - (0xd4401c0b & (0x42b8ebdf / 0x6c27401c + 0x4a1430f)) & ~ 0xc68654b9);  /* 0x1016004bc */
    *(uint64_t *)((ax_dispatch(0x10203a258, 0x0)) + 0x10) = 0x67ce6b8d;  /* 0x1016004d0 */
    *(uint64_t *)(((0x67ce6b8d) + (((*(uint64_t *)(0x67ce6b8d)) != 0xdfccb7e7 ? 1 : 0)))) = ax_dispatch(0x10203a258, 0x0);  /* 0x1016004e0 */
    *(uint64_t *)((ax_dispatch(0x10203a258, 0x0)) + 0x8) = 0xdfccb7e7;  /* 0x1016004e4 */
    *(uint64_t *)(0xdfccb7e7 + 0x10) = ax_dispatch(0x10203a258, 0x0);  /* 0x1016004e8 */
    /* decoy store removed: slot never read */
    if ((v11_4bc < 0xe9e06a91)) goto L_101600528;  /* 0x101600500 */
    goto L_101600488;  /* 0x101600500 */
    /* decoy store removed: slot never read */
    if ((0x4a1430f == (*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)))) goto L_1016003c4;  /* 0x101600524 */
L_101600528:;
    *(uint8_t *)(0xdfccb7e7 + 0x18) = 0x1;  /* 0x10160052c */
    *(uint8_t *)(0x67ce6b8d + 0x18) = 0;  /* 0x101600530 */
    *(uint64_t *)(0x67ce6b8d + 0x8) = *(uint64_t *)(*(uint64_t *)(0x67ce6b8d + 0x8));  /* 0x10160053c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(0x67ce6b8d + 0x8))) == 0x0)) {
    L_10160055c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203a1d8, 0x0));  /* table 10203a1d8, 64 entries */  /* 0x1016005e8 */
        return 0;  /* 0x1016005e8 */
    L_1016005ec:;
        *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x67ce6b8d + 0x8))) + 0x10) = 0x67ce6b8d;  /* 0x1016005ec */
    L_1016005f0:;
        *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x67ce6b8d + 0x8))) + 0x10) = 0x67ce6b8d;  /* 0x101600638 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10203a1e8, 0x1));  /* table 10203a1e8, 64 entries */  /* 0x10160064c */
        return 0;  /* 0x10160064c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a1f8, 0x0));  /* table 10203a1f8, 64 entries */  /* 0x1016006b8 */
    return 0;  /* 0x1016006b8 */
L_1016006bc:;
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) + 0x18) = ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == (ax_dispatch(0x10203a1e8, 0x1)) ? 1 : 0);  /* 0x1016006c4 */
L_1016006c8:;
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) + 0x18) = ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == (ax_dispatch(0x10203a1e8, 0x1)) ? 1 : 0);  /* 0x101600714 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102039f38, 0x1));  /* table 102039f38, 64 entries */  /* 0x101600728 */
    return 0;  /* 0x101600728 */
L_10160072c:;
    *(uint64_t *)((ax_dispatch(0x102039f38, 0x1)) + 0x10) = *(uint64_t *)(0x1e9658ec948c80 + 0x10);  /* 0x101600730 */
    *(uint64_t *)(((*(uint64_t *)(0x1e9658ec948c80 + 0x10)) + (((*(uint64_t *)(*(uint64_t *)(0x1e9658ec948c80 + 0x10))) != 0x1e9658ec948c80 ? 1 : 0)))) = ax_dispatch(0x102039f38, 0x1);  /* 0x101600740 */
    *(uint64_t *)(ax_dispatch(0x102039f38, 0x1)) = 0x1e9658ec948c80;  /* 0x101600744 */
    *(uint64_t *)(0x1e9658ec948c80 + 0x10) = ax_dispatch(0x102039f38, 0x1);  /* 0x101600748 */
L_10160074c:;
    *(uint64_t *)((ax_dispatch(0x102039f38, 0x1)) + 0x10) = *(uint64_t *)(0x1e9658ec948c80 + 0x10);  /* 0x101600780 */
    *(uint64_t *)(((*(uint64_t *)(0x1e9658ec948c80 + 0x10)) + (((*(uint64_t *)(*(uint64_t *)(0x1e9658ec948c80 + 0x10))) != 0x1e9658ec948c80 ? 1 : 0)))) = ax_dispatch(0x102039f38, 0x1);  /* 0x101600790 */
    *(uint64_t *)(ax_dispatch(0x102039f38, 0x1)) = 0x1e9658ec948c80;  /* 0x101600794 */
    *(uint64_t *)(0x1e9658ec948c80 + 0x10) = ax_dispatch(0x102039f38, 0x1);  /* 0x101600798 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a208, 0x1));  /* table 10203a208, 64 entries */  /* 0x1016007ac */
    return 0;  /* 0x1016007ac */
L_1016007b0:;
    *(uint8_t *)(0x10203a208 + 0x18) = 0x1;  /* 0x1016007b4 */
    *(uint8_t *)((ax_dispatch(0x10203a208, 0x1)) + 0x18) = 0;  /* 0x1016007b8 */
    *(uint64_t *)(ax_dispatch(0x10203a208, 0x1)) = *(uint64_t *)(0x1 + 0x8);  /* 0x1016007c0 */
L_1016007c4:;
    *(uint8_t *)(0x10203a208 + 0x18) = 0x1;  /* 0x101600818 */
    *(uint8_t *)((ax_dispatch(0x10203a208, 0x1)) + 0x18) = 0;  /* 0x10160081c */
    *(uint64_t *)(ax_dispatch(0x10203a208, 0x1)) = *(uint64_t *)(0x1 + 0x8);  /* 0x101600824 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a0a8, 0x0));  /* table 10203a0a8, 64 entries */  /* 0x101600838 */
    return 0;  /* 0x101600838 */
L_10160083c:;
    *(uint64_t *)((*(uint64_t *)(0x1 + 0x8)) + 0x10) = ax_dispatch(0x10203a208, 0x1);  /* 0x10160083c */
L_101600840:;
    v15_884 = (((ax_dispatch(0x10203a0a8, 0x0) - 0xffe169a762b8054e) - 0x10203a0a8) + ((ax_dispatch(0x10203a0a8, 0x0)) + 0x1b6c2930) > 0x6e238354 ? 1 : 0);  /* 0x101600884 */
    *(uint64_t *)((*(uint64_t *)(0x1 + 0x8)) + 0x10) = ax_dispatch(0x10203a208, 0x1);  /* 0x101600888 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203a0d8, v15_884));  /* table 10203a0d8, 64 entries */  /* 0x10160089c */
    return 0;  /* 0x10160089c */
    v15_8e4 = (0x239bfd21 | (ax_dispatch(0x10203a0a8, 0x0))) * (0x239bfd21 & (ax_dispatch(0x10203a0a8, 0x0))) + (0x239bfd21 | ~ (ax_dispatch(0x10203a0a8, 0x0))) * (0x239bfd21 & ~ (ax_dispatch(0x10203a0a8, 0x0)));  /* 0x1016008e4 */
    v15_904 = ((v15_8e4 & 0x1e9658ec948c80) + (v15_8e4 | 0x1e9658ec948c80) | ~ 0x10203a0a8) | ~ ((v15_8e4 & 0x1e9658ec948c80) + (v15_8e4 | 0x1e9658ec948c80) | 0x10203a0a8);  /* 0x101600904 */
    /* decoy store removed: slot never read */
    if ((v15_904 >= 0xe89057cc)) goto L_101600504;  /* 0x10160092c */
    goto L_1016008a0;  /* 0x10160092c */
L_1016001b8:;  /* target 0x1016001b8 was not a block leader */
    /* control continues at the address above */
L_1016003c4:;  /* target 0x1016003c4 was not a block leader */
    /* control continues at the address above */
L_101600504:;  /* target 0x101600504 was not a block leader */
    /* control continues at the address above */
L_1016008a0:;  /* target 0x1016008a0 was not a block leader */
    /* control continues at the address above */
}