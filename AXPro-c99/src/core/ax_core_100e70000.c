/* helpers around 0x100e70000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100e70460(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e70460 */
{
    uint64_t v8_7f0 = 0;  /* reconstructed temporary */
    uint64_t v12_a8c = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x380];
    /* decoy store removed: slot never read */
    /* 0x100e704cc: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a178, 0x1));  /* table 101e1a178, 64 entries */  /* 0x100e706d4 */
    return 0;  /* 0x100e706d4 */
L_100e706d8:;
    uint64_t t_6dc = sub_1013e5c94(a1, a1, a2, a3, a4, a5);  /* 0x100e706dc */
    uint64_t t_6e0 = sub_100e681b8(t_6dc, a1, a2, a3, a4, a5);  /* 0x100e706e0 */
    uint64_t t_6ec = sub_1013e68d4(a1 + (*(uint32_t *)(0x1020f88e8)), a1, a2, a3, a4, a5);  /* 0x100e706ec */
L_100e706f0:;
    uint64_t t_750 = sub_1013e5c94(a1, a1, a2, a3, a4, a5);  /* 0x100e70750 */
    uint64_t t_754 = sub_100e681b8(t_750, a1, a2, a3, a4, a5);  /* 0x100e70754 */
    uint64_t t_764 = sub_1013e68d4((*(uint32_t *)(0x1020f88e8)) + a1, a1, a2, a3, a4, a5);  /* 0x100e70764 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a188, 0x1));  /* table 101e1a188, 64 entries */  /* 0x100e70778 */
    return 0;  /* 0x100e70778 */
L_100e7077c:;
    /* decoy store removed: slot never read */
    if ((t_754 == 0x0)) goto L_100e70f2c;  /* 0x100e7079c */
L_100e707a0:;
    /* 0x100e707ec: umull x8, w8, w9 */
    v8_7f0 = ((((0x125a0bb5 / 0x8c2951f7) & 0x7ed3700b) & 0x9919f6cc) + (((0x125a0bb5 / 0x8c2951f7) & 0x7ed3700b) | 0x9919f6cc) >> 0x1) >> 0x39;  /* 0x100e707f0 */
    /* decoy store removed: slot never read */
    if ((v8_7f0 == 0x5689842b)) goto L_100e70a1c;  /* 0x100e70814 */
    goto L_100e70a1c;  /* 0x100e70814 */
L_100e70818:;
    /* 0x100e70864: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a2b8, 0x1));  /* table 101e1a2b8, 64 entries */  /* 0x100e70894 */
    return 0;  /* 0x100e70894 */
L_100e70898:;
    uint64_t t_8a8 = sub_1013e68d4((*(uint32_t *)((t_754 == ((*(uint32_t *)(0x1020f88e0)) + a0) ? 0x1020f88f4 : 0x1020f88e8))) + t_754, a1, a2, a3, a4, a5);  /* 0x100e708a8 */
L_100e708ac:;
    /* 0x100e708cc: umull x8, w8, w9 */
    uint64_t t_904 = sub_1013e68d4((*(uint32_t *)((t_754 == ((*(uint32_t *)(0x1020f88e0)) + a0) ? 0x1020f88f4 : 0x1020f88e8))) + t_754, a1, a2, a3, a4, a5);  /* 0x100e70904 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a2c8, 0x0));  /* table 101e1a2c8, 64 entries */  /* 0x100e70918 */
    return 0;  /* 0x100e70918 */
L_100e7091c:;
    /* decoy store removed: slot never read */
    if ((t_904 == a1)) {
        goto L_100e70f2c;  /* 0x100e7093c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d79f00e70c0c);  /* runtime-computed target */  /* 0x100e70968 */
    return 0;  /* 0x100e70968 */
L_100e7096c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a288, 0x1));  /* table 101e1a288, 64 entries */  /* 0x100e709f8 */
    return 0;  /* 0x100e709f8 */
L_100e709fc:;
    /* decoy store removed: slot never read */
    if ((t_764 == 0x0)) goto L_100e70f2c;  /* 0x100e70a18 */
    goto L_100e70e10;  /* 0x100e70a18 */
L_100e70a1c:;
    /* 0x100e70a7c: ccmp x8, x21, #0, lo */
    /* decoy store removed: slot never read */
    v12_a8c = ax_dispatch(0x101e1a1b8, ((((0x3dafa7f6 | (ax_dispatch(0x101e1a248, (t_764 == 0x0 ? 1 : 0)))) ^ 0x403d58) & 0x6acbbffe) > 0x86f256af ? 1 : 0));  /* 0x100e70a8c */
    ax_indirect_jump(v12_a8c);  /* runtime-computed target */  /* 0x100e70a94 */
    return 0;  /* 0x100e70a94 */
L_100e70a98:;
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(0x1020f8928)) - 0x1) < 0x8c1960b8)) {
    L_100e70aac:;
        /* 0x100e70ad8: umull x13, w12, w13 */
        /* 0x100e70afc: umull x12, w12, w13 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e1a228, 0x1));  /* table 101e1a228, 64 entries */  /* 0x100e70b24 */
        return 0;  /* 0x100e70b24 */
    L_100e70b28:;
        /* 0x100e70b44: umull x12, w12, w13 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e1a238, 0x1));  /* table 101e1a238, 64 entries */  /* 0x100e70b8c */
        return 0;  /* 0x100e70b8c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a1d8, 0x0));  /* table 101e1a1d8, 64 entries */  /* 0x100e70bfc */
    return 0;  /* 0x100e70bfc */
L_100e70c00:;
    uint64_t t_c04 = sub_1013e5c94(t_764, a1, a2, a3, a4, a5);  /* 0x100e70c04 */
    uint64_t t_c08 = sub_100e681b8(t_c04, a1, a2, a3, a4, a5);  /* 0x100e70c08 */
L_100e70c0c:;
    /* 0x100e70c48: umull x8, w8, w9 */
    uint64_t t_c64 = sub_1013e5c94(t_764, a1, a2, a3, a4, a5);  /* 0x100e70c64 */
    uint64_t t_c68 = sub_100e681b8(t_c64, a1, a2, a3, a4, a5);  /* 0x100e70c68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a2f8, 0x0));  /* table 101e1a2f8, 64 entries */  /* 0x100e70c84 */
    return 0;  /* 0x100e70c84 */
L_100e70c88:;
    uint64_t t_c8c = sub_1013e7380(0x8c1960b8, a1, a2, a3, a4, a5);  /* 0x100e70c8c */
L_100e70c90:;
    uint64_t t_cd8 = sub_1013e7380(0x8c1960b8, a1, a2, a3, a4, a5);  /* 0x100e70cd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a1e8, 0x1));  /* table 101e1a1e8, 64 entries */  /* 0x100e70cf4 */
    return 0;  /* 0x100e70cf4 */
L_100e70cf8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a1f8, (t_764 == 0x0 ? 0 : t_cd8)));  /* table 101e1a1f8, 64 entries */  /* 0x100e70d10 */
    return 0;  /* 0x100e70d10 */
L_100e70d14:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a208, 0x0));  /* table 101e1a208, 64 entries */  /* 0x100e70d8c */
    return 0;  /* 0x100e70d8c */
L_100e70d90:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a218, 0x1));  /* table 101e1a218, 64 entries */  /* 0x100e70e0c */
    return 0;  /* 0x100e70e0c */
L_100e70e10:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a258, 0x1));  /* table 101e1a258, 64 entries */  /* 0x100e70e78 */
    return 0;  /* 0x100e70e78 */
L_100e70e7c:;
    /* 0x100e70ea4: umull x12, w12, w13 */
    /* 0x100e70ed0: ccmp x8, x20, #0, lo */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a268, 0x1));  /* table 101e1a268, 64 entries */  /* 0x100e70ee8 */
    return 0;  /* 0x100e70ee8 */
L_100e70eec:;
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(0x0)) - 0x1) < t_764)) goto L_100e7096c;  /* 0x100e70f00 */
L_100e70f04:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a2a8, /* csinc */ 0));  /* table 101e1a2a8, 64 entries */  /* 0x100e70f28 */
    return 0;  /* 0x100e70f28 */
L_100e70f2c:;
    return (uint64_t)0x0;  /* 0x100e70f48 */
L_100e70f4c:;
    uint64_t t_f50 = sub_1013e7380(t_764, a1, a2, a3, a4, a5);  /* 0x100e70f50 */
L_100e70f54:;
    uint64_t t_fa0 = sub_1013e7380(t_764, a1, a2, a3, a4, a5);  /* 0x100e70fa0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a298, 0x0));  /* table 101e1a298, 64 entries */  /* 0x100e70fb8 */
    return 0;  /* 0x100e70fb8 */
}

uint64_t sub_100e70fbc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e70fbc */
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
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x550];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a308, 0x0));  /* table 101e1a308, 64 entries */  /* 0x100e7141c */
    return 0;  /* 0x100e7141c */
L_100e71420:;
L_100e71424:;
    /* 0x100e71448: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a318, 0x1));  /* table 101e1a318, 64 entries */  /* 0x100e71498 */
    return 0;  /* 0x100e71498 */
L_100e7149c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208228c)) == 0x0)) {
        goto L_100e719c0;  /* 0x100e714b4 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a338, 0x1));  /* table 101e1a338, 64 entries */  /* 0x100e71550 */
    return 0;  /* 0x100e71550 */
L_100e71554:;
    *(uint8_t *)(0x101e00790) = 0x63;  /* 0x100e71560 */
    *(uint8_t *)(0x101e00790 + 0x1) = 0x6f;  /* 0x100e71570 */
    *(uint8_t *)(0x101e00790 + 0x2) = 0x6d;  /* 0x100e71594 */
    *(uint8_t *)(0x101e00790 + 0x3) = 0xffffffffffffffef;  /* 0x100e715a8 */
    *(uint8_t *)(0x101e00790 + 0x4) = 0x7b;  /* 0x100e715c0 */
    *(uint8_t *)(0x101e00790 + 0x5) = 0x70;  /* 0x100e715d0 */
    *(uint8_t *)(0x101e00790 + 0x6) = 0x8f;  /* 0x100e715f0 */
    *(uint8_t *)(0x101e00790 + 0x7) = 0xffffff6c;  /* 0x100e715fc */
    *(uint8_t *)(0x101e00790 + 0x8) = 0x9a;  /* 0x100e7161c */
    *(uint8_t *)(0x101e00790 + 0x9) = 0x2e;  /* 0x100e71628 */
    *(uint8_t *)(0x101e00790 + 0xa) = 0x94;  /* 0x100e71648 */
    *(uint8_t *)(0x101e00790 + 0xb) = 0x65;  /* 0x100e71654 */
    *(uint8_t *)(0x101e00790 + 0xc) = 0x72;  /* 0x100e71668 */
    *(uint8_t *)(0x101e00790 + 0xd) = 0x6e;  /* 0x100e71678 */
    *(uint8_t *)(0x101e00790 + 0xe) = 0x65;  /* 0x100e71688 */
    *(uint8_t *)(0x101e00790 + 0xf) = 0x6c;  /* 0x100e71694 */
    *(uint8_t *)(0x101e00790 + 0x10) = 0x0;  /* 0x100e716b0 */
    /* 0x100e716bc: bfxil w12, w13, #0, #3 */
    *(uint8_t *)(0x101e00767) = 0x58;  /* 0x100e716c0 */
    *(uint8_t *)(0x101e00767 + 0x1) = 0x7f;  /* 0x100e716d8 */
    *(uint8_t *)(0x101e00767 + 0x2) = 0x63;  /* 0x100e716f4 */
    *(uint8_t *)(0x101e00767 + 0x3) = 0xb0;  /* 0x100e7170c */
    *(uint8_t *)(0x101e00767 + 0x4) = 0x91;  /* 0x100e71720 */
    *(uint8_t *)(0x101e00767 + 0x5) = 0x73;  /* 0x100e71750 */
    *(uint8_t *)(0x101e00767 + 0x6) = 0x74;  /* 0x100e71754 */
    *(uint8_t *)(0x101e00767 + 0x7) = 0x32;  /* 0x100e71760 */
L_100e71764:;
    *(uint8_t *)(0x101e00790) = 0x63;  /* 0x100e71790 */
    /* 0x100e7179c: umull x12, w12, w13 */
    *(uint8_t *)(0x101e00790 + 0x1) = 0x6f;  /* 0x100e717ac */
    *(uint8_t *)(0x101e00790 + 0x2) = 0xad;  /* 0x100e717c4 */
    *(uint8_t *)(0x101e00790 + 0x3) = 0xffffff2e;  /* 0x100e717dc */
    *(uint8_t *)(0x101e00790 + 0x4) = 0x61;  /* 0x100e717f8 */
    *(uint8_t *)(0x101e00790 + 0x5) = 0x70;  /* 0x100e71810 */
    *(uint8_t *)(0x101e00790 + 0x6) = 0x70;  /* 0x100e71820 */
    *(uint8_t *)(0x101e00790 + 0x7) = 0xffffff6c;  /* 0x100e7182c */
    *(uint8_t *)(0x101e00790 + 0x8) = 0x65;  /* 0x100e71844 */
    *(uint8_t *)(0x101e00790 + 0x9) = 0x2f;  /* 0x100e71858 */
    *(uint8_t *)(0x101e00790 + 0xa) = 0x6b;  /* 0x100e71874 */
    *(uint8_t *)(0x101e00790 + 0xb) = 0x65;  /* 0x100e71884 */
    *(uint8_t *)(0x101e00790 + 0xc) = 0x72;  /* 0x100e718a8 */
    *(uint8_t *)(0x101e00790 + 0xd) = 0x6e;  /* 0x100e718b8 */
    *(uint8_t *)(0x101e00790 + 0xe) = 0x65;  /* 0x100e718c8 */
    *(uint8_t *)(0x101e00790 + 0xf) = 0x6c;  /* 0x100e718d4 */
    *(uint8_t *)(0x101e00790 + 0x10) = 0x1b;  /* 0x100e718ec */
    *(uint8_t *)(0x101e00767) = 0x5f;  /* 0x100e71910 */
    *(uint8_t *)(0x101e00767 + 0x1) = 0x5f;  /* 0x100e7192c */
    *(uint8_t *)(0x101e00767 + 0x2) = 0x63;  /* 0x100e7193c */
    *(uint8_t *)(0x101e00767 + 0x3) = 0xffffff6f;  /* 0x100e71948 */
    *(uint8_t *)(0x101e00767 + 0x4) = 0x91;  /* 0x100e71968 */
    *(uint8_t *)(0x101e00767 + 0x5) = 0x8c;  /* 0x100e71984 */
    *(uint8_t *)(0x101e00767 + 0x6) = 0x74;  /* 0x100e7199c */
    *(uint8_t *)(0x101e00767 + 0x7) = 0x0;  /* 0x100e719a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a348, 0x1));  /* table 101e1a348, 64 entries */  /* 0x100e719bc */
    return 0;  /* 0x100e719bc */
L_100e719c0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a358, 0x0));  /* table 101e1a358, 64 entries */  /* 0x100e71a44 */
    return 0;  /* 0x100e71a44 */
L_100e71a48:;
    *(uint64_t *)(0x10208228c) = 0x1;  /* 0x100e71a4c */
    _strncmp(a1, 0x101e00767, 0x10);  /* 0x100e71a68 */
L_100e71a6c:;
    *(uint64_t *)(0x10208228c) = 0x1;  /* 0x100e71abc */
    _strncmp(a1, 0x101e00767, 0x10);  /* 0x100e71ad8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a368, 0x0));  /* table 101e1a368, 64 entries */  /* 0x100e71aec */
    return 0;  /* 0x100e71aec */
L_100e71af0:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) {
        goto L_100e72964;  /* 0x100e71b08 */
    }
    /* 0x100e71b54: umull x8, w8, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a388, 0x1));  /* table 101e1a388, 64 entries */  /* 0x100e71b88 */
    return 0;  /* 0x100e71b88 */
L_100e71b8c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a408, 0x0));  /* table 101e1a408, 53 entries */  /* 0x100e71bec */
    return 0;  /* 0x100e71bec */
L_100e71bf0:;
    /* 0x100e71c44: ccmp x4, x6, #2, hs */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x2ab3694c);  /* runtime-computed target */  /* 0x100e71c5c */
    return 0;  /* 0x100e71c5c */
L_100e71c60:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x1);  /* runtime-computed target */  /* 0x100e71c70 */
    return 0;  /* 0x100e71c70 */
L_100e71c74:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xc72784ee);  /* runtime-computed target */  /* 0x100e71cc0 */
    return 0;  /* 0x100e71cc0 */
L_100e71cc4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xb57b40a7);  /* runtime-computed target */  /* 0x100e71d20 */
    return 0;  /* 0x100e71d20 */
L_100e71d24:;
    goto L_100e71cc4;  /* 0x100e71d24 */
L_100e71d28:;
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) > (a5 + 0x10) - (ax_dispatch(0x101e1a388, 0x1)))) {
        goto L_100e71e30;  /* 0x100e71d44 */
    }
    /* 0x100e71d64: umull x17, w17, w6 */
    /* decoy store removed: slot never read */
    if ((((((0xd073d90d / 0x3576af03) >> 0x3d) & ~ 0x101e1a348) & 0x8b0e6e8d) != 0x212b5822)) goto L_100e71da4;  /* 0x100e71da0 */
L_100e71da4:;
    t1 = (((0xfdebd8ae / 0x42d9b19c) & ~ 0xffffffffffffff7c) << 0x1) - ((0xfdebd8ae / 0x42d9b19c) ^ 0xffffffffffffff7c) + 0x81fba671;  /* 0x100e71dd0 */
    /* decoy store removed: slot never read */
    if (((t1 | 0) * (t1 & 0) + (t1 & ~ 0) * (0 & ~ t1) < 0xc8da30b9)) goto L_100e71e10;  /* 0x100e71e0c */
    goto L_100e71da4;  /* 0x100e71e0c */
L_100e71e10:;
    /* decoy store removed: slot never read */
    if (((a5 + 0x10) == 0x140)) goto L_100e72964;  /* 0x100e71e2c */
    goto L_100e71b8c;  /* 0x100e71e2c */
L_100e71e30:;
    t2 = sub_1016fd814(*(uint64_t *)((-0xffffa1) + 0x30), ((*(uint8_t *)((-0xffffa1) + 0x38)) != 0x0 ? 0x101e00790 : 0), a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e71e50 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) {
    L_100e71e70:;
        /* 0x100e71e9c: umull x8, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e1a4c8, 0x0));  /* table 101e1a4c8, 29 entries */  /* 0x100e71ec4 */
        return 0;  /* 0x100e71ec4 */
    }
    /* 0x100e71f00: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((((0x1581f57 / 0x8efc647) + 0xbc50682a) >> 0x3c) != 0xd582e299)) goto L_100e72b14;  /* 0x100e71f28 */
    goto L_100e72b00;  /* 0x100e71f28 */
L_100e71f2c:;
    t3 = sub_100e73af4(a3, ((*(uint8_t *)((-0xffffa1) + 0x38)) != 0x0 ? 0x101e00790 : 0), a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e71f30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a548, 0x0));  /* table 101e1a548, 13 entries */  /* 0x100e71fcc */
    return 0;  /* 0x100e71fcc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a568, 0x0));  /* table 101e1a568, 9 entries */  /* 0x100e72058 */
    return 0;  /* 0x100e72058 */
L_100e7205c:;
    /* 0x100e72078: umull x13, w13, w14 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101e1a578 */  /* 0x100e720c8 */
        case 0: goto L_100e7205c;
        case 1: goto L_100e720cc;
        case 2: goto L_100e720f8;
        case 3: goto L_100e721c8;
        case 4: goto L_100e71f2c;
        case 5: goto L_100e71f2c;
        case 6: goto L_100e71f2c;
    }
L_100e720cc:;
    /* decoy store removed: slot never read */
    if ((((((*(uint64_t *)(a3) - 0x58a041d2) >> 0x4) + 0x1) >> 0x3c) != 0x0)) goto L_100e721c8;  /* 0x100e720f4 */
L_100e720f8:;
    t4 = (((*(uint64_t *)(a3) - 0xa5fcb292) >> 0x3) > (((*(uint64_t *)(a3) - 0x58a041d2) >> 0x4) + 0x1) ? (*(uint64_t *)(a3) - 0xa5fcb292) >> 0x3 : ((*(uint64_t *)(a3) - 0x58a041d2) >> 0x4) + 0x1);  /* 0x100e7210c */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101e1a5b8, (((*(uint64_t *)(a3) - 0xa5fcb292) < 0x7ffffffffffffff0 ? t4 : 0xfffffffffffffff) == 0x0 ? 1 : 0));  /* 0x100e72134 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100e7213c */
    return 0;  /* 0x100e7213c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a5c8, 0x1));  /* table 101e1a5c8, 64 entries */  /* 0x100e721c4 */
    return 0;  /* 0x100e721c4 */
L_100e721c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80089ea200e71f2c);  /* runtime-computed target */  /* 0x100e721dc */
    return 0;  /* 0x100e721dc */
L_100e721e0:;
    /* 0x100e7220c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a518, 0x1));  /* table 101e1a518, 19 entries */  /* 0x100e7224c */
    return 0;  /* 0x100e7224c */
    /* 0x100e7226c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a528, 0x0));  /* table 101e1a528, 17 entries */  /* 0x100e722b4 */
    return 0;  /* 0x100e722b4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a3 + 0x8)) < (*(uint64_t *)(a3 + 0x10)))) goto L_100e71f34;  /* 0x100e722d0 */
    goto L_100e71fd0;  /* 0x100e722d0 */
L_100e722d4:;
    return (uint64_t)0x0;  /* 0x100e722f0 */
L_100e722f4:;
    t6 = (ax_dispatch(0x101e1a538, ((*(uint64_t *)(a3 + 0x8)) < (*(uint64_t *)(a3 + 0x10)) ? 1 : 0)) - 0xeaa76c0a) + (ax_dispatch(0x101e1a538, ((*(uint64_t *)(a3 + 0x8)) < (*(uint64_t *)(a3 + 0x10)) ? 1 : 0)) + 0x52c39d6f);  /* 0x100e7230c */
    /* 0x100e72318: umull x8, w8, w12 */
    /* decoy store removed: slot never read */
    if ((((t6 >> 0x3b) | 0x115f9fffe) != 0x91ec5a5a)) goto L_100e72358;  /* 0x100e72354 */
    goto L_100e722f4;  /* 0x100e72354 */
L_100e72358:;
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(t2 + 0x28)) + -16777217) < (*(uint64_t *)(a3 + 0x10)))) goto L_100e72964;  /* 0x100e72378 */
L_100e7237c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a3b8, 0x0));  /* table 101e1a3b8, 63 entries */  /* 0x100e723e8 */
    return 0;  /* 0x100e723e8 */
L_100e723ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a608, 0x0));  /* table 101e1a608, 64 entries */  /* 0x100e72458 */
    return 0;  /* 0x100e72458 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a618, 0x0));  /* table 101e1a618, 64 entries */  /* 0x100e724b8 */
    return 0;  /* 0x100e724b8 */
L_100e724bc:;
    t7 = sub_1016fe11c(t2, 0x1, a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e724c4 */
L_100e724c8:;
    t8 = sub_1016fe11c(t2, 0x1, a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e72518 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a4d8, 0x1));  /* table 101e1a4d8, 27 entries */  /* 0x100e7252c */
    return 0;  /* 0x100e7252c */
L_100e72530:;
    /* decoy store removed: slot never read */
    if ((t8 == 0x0)) goto L_100e721e0;  /* 0x100e72548 */
L_100e7254c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a4f8, 0x1));  /* table 101e1a4f8, 23 entries */  /* 0x100e725bc */
    return 0;  /* 0x100e725bc */
L_100e725c0:;
    t9 = sub_1016feabc(t2, 0x1, a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e725c4 */
    t10 = *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(a3) - 0xa5fcb292) < 0x7ffffffffffffff0 ? t4 : 0xfffffffffffffff) + 0x20)) + 0x8);  /* 0x100e725cc */
    *(uint8_t *)(t10 + 0x18) = 0;  /* 0x100e725d0 */
    *(uint8_t *)(a3) = 0x1;  /* 0x100e725d8 */
L_100e725dc:;
    t11 = sub_1016feabc(t2, 0x1, a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e72640 */
    t12 = *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(a3) - 0xa5fcb292) < 0x7ffffffffffffff0 ? t4 : 0xfffffffffffffff) + 0x20)) + 0x8);  /* 0x100e72648 */
    *(uint8_t *)(t12 + 0x18) = 0;  /* 0x100e7264c */
    *(uint8_t *)(a3) = 0x1;  /* 0x100e72654 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a508, 0x1));  /* table 101e1a508, 21 entries */  /* 0x100e72668 */
    return 0;  /* 0x100e72668 */
    t13 = sub_100e73904(a3, 0xed908fcb, a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e72674 */
    t14 = sub_100e75190(0xed908fcb, 0xed908fcb, a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e72680 */
    goto L_100e723ec;  /* 0x100e72684 */
L_100e72688:;
    t15 = sub_100e75190(0xed908fcb, 0xed908fcb, a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e72690 */
    t16 = (uint64_t)__Unwind_Resume(t14, 0xed908fcb, a1 + 0x10);  /* 0x100e72698 */
    t17 = sub_100e741c0(0x13ea299b, t14, a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e726a4 */
    t18 = sub_100e741c0(0x13ea299b, t14, a1 + 0x10, a1, a4, a5 + 0x10);  /* 0x100e726f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a5d8, 0x0));  /* table 101e1a5d8, 64 entries */  /* 0x100e7270c */
    return 0;  /* 0x100e7270c */
    /* 0x100e7274c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a5e8, 0x1));  /* table 101e1a5e8, 64 entries */  /* 0x100e72790 */
    return 0;  /* 0x100e72790 */
    *(uint64_t *)(0xed908fcb) = t18;  /* 0x100e72794 */
    *(uint64_t *)(0xed908fcb + 0x8) = t18 + 0x1;  /* 0x100e72794 */
    *(uint64_t *)(0xed908fcb + 0x18) = t18 + t14;  /* 0x100e72798 */
    *(uint64_t *)(t18 + 0x1) = t2;  /* 0x100e727a8 */
    *(uint64_t *)((t18 + 0x1) + 0x8) = 0x1016feabc;  /* 0x100e727a8 */
    *(uint64_t *)(0xed908fcb + 0x10) = (t18 + 0x1) + 0x10;  /* 0x100e727b0 */
    *(uint64_t *)(0xed908fcb) = t18;  /* 0x100e727f0 */
    *(uint64_t *)(0xed908fcb + 0x8) = t18 + 0x1;  /* 0x100e727f0 */
    *(uint64_t *)(0xed908fcb + 0x18) = t18 + t14;  /* 0x100e727f4 */
    *(uint64_t *)(t18 + 0x1) = t2;  /* 0x100e72804 */
    *(uint64_t *)((t18 + 0x1) + 0x8) = 0x1016feabc;  /* 0x100e72804 */
    *(uint64_t *)(0xed908fcb + 0x10) = (t18 + 0x1) + 0x10;  /* 0x100e7280c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a5f8, 0x1));  /* table 101e1a5f8, 64 entries */  /* 0x100e72820 */
    return 0;  /* 0x100e72820 */
L_100e72824:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a3e8, 0x0));  /* table 101e1a3e8, 57 entries */  /* 0x100e728e8 */
    return 0;  /* 0x100e728e8 */
L_100e728ec:;
    t19 = (ax_dispatch(0x101e1a488, ((a5 + 0x10) == 0x140 ? 1 : 0))) & ~ (t1 & 0) - (t1 & 0) & ~ (ax_dispatch(0x101e1a488, ((a5 + 0x10) == 0x140 ? 1 : 0)));  /* 0x100e72944 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x13ea299b);  /* runtime-computed target */  /* 0x100e72960 */
    return 0;  /* 0x100e72960 */
L_100e72964:;
    /* 0x100e72998: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_100e729e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a638, 0x0));  /* table 101e1a638, 64 entries */  /* 0x100e72a18 */
    return 0;  /* 0x100e72a18 */
L_100e72a1c:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e1a488, ((a5 + 0x10) == 0x140 ? 1 : 0))) < (t1 & 0))) goto L_100e72964;  /* 0x100e72a34 */
    goto L_100e72824;  /* 0x100e72a34 */
L_100e72a38:;
    *(uint64_t *)(0xc30007b7) = t2;  /* 0x100e72a44 */
    *(uint64_t *)(0xc30007b7 + 0x8) = 0x1016feabc;  /* 0x100e72a44 */
    *(uint64_t *)(a3 + 0x8) = 0xc30007c7;  /* 0x100e72a4c */
    t20 = 0x101e03000 & ~ (ax_dispatch(0x101e1a3d8, ((ax_dispatch(0x101e1a488, ((a5 + 0x10) == 0x140 ? 1 : 0))) < (t1 & 0) ? 1 : 0)));  /* 0x100e72a78 */
    t21 = (ax_dispatch(0x101e1a3d8, ((ax_dispatch(0x101e1a488, ((a5 + 0x10) == 0x140 ? 1 : 0))) < (t1 & 0) ? 1 : 0))) & ~ 0x101e03000;  /* 0x100e72a7c */
    t22 = 0xd5fa173e | ~ (ax_dispatch(0x101e1a3d8, ((ax_dispatch(0x101e1a488, ((a5 + 0x10) == 0x140 ? 1 : 0))) < (t1 & 0) ? 1 : 0)));  /* 0x100e72a8c */
    t23 = (((0x1d41a273e ^ (t20 | t21)) | ~ t22) & ~ 0x8d1eeb42) * (0x8d1eeb42 & ~ ((0x1d41a273e ^ (t20 | t21)) | ~ t22));  /* 0x100e72a9c */
    t24 = (((0x1d41a273e ^ (t20 | t21)) | ~ t22) | 0x8d1eeb42) * (((0x1d41a273e ^ (t20 | t21)) | ~ t22) & 0x8d1eeb42) + t23;  /* 0x100e72aa8 */
    t25 = ((t24 | 0x101e1a3d8) * (t24 & 0x101e1a3d8) + (t24 & ~ 0x101e1a3d8) * (0x101e1a3d8 & ~ t24) > 0x6021f1a8 ? 1 : 0);  /* 0x100e72ad0 */
    *(uint64_t *)(0xc30007b7) = t2;  /* 0x100e72ae0 */
    *(uint64_t *)(0xc30007b7 + 0x8) = 0x1016feabc;  /* 0x100e72ae0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a558, t25));  /* table 101e1a558, 11 entries */  /* 0x100e72afc */
    return 0;  /* 0x100e72afc */
L_100e72b00:;
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0xc30007c7 + 0x20)) + 0x8)) + 0x18) = 0;  /* 0x100e72b08 */
    *(uint8_t *)(a3) = 0x1;  /* 0x100e72b10 */
L_100e72b14:;
    /* 0x100e72b38: umull x10, w10, w11 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0xc30007c7 + 0x20)) + 0x8)) + 0x18) = 0;  /* 0x100e72b60 */
    *(uint8_t *)(a3) = 0x1;  /* 0x100e72b68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a4b8, 0x1));  /* table 101e1a4b8, 31 entries */  /* 0x100e72b7c */
    return 0;  /* 0x100e72b7c */
L_100e72b80:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a3c8, 0x0));  /* table 101e1a3c8, 61 entries */  /* 0x100e72bdc */
    return 0;  /* 0x100e72bdc */
L_100e71f34:;  /* target 0x100e71f34 was not a block leader */
    /* control continues at the address above */
L_100e71fd0:;  /* target 0x100e71fd0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e72be0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e72be0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x540];
    /* decoy store removed: slot never read */
    t1 = (((0xaa787d93 / 0xcad72803) + 0xd5cefbf0) | 0xdb9b381e) * (((0xaa787d93 / 0xcad72803) + 0xd5cefbf0) & 0xdb9b381e) + (((0xaa787d93 / 0xcad72803) + 0xd5cefbf0) & ~ 0xdb9b381e) * (0xdb9b381e & ~ ((0xaa787d93 / 0xcad72803) + 0xd5cefbf0));  /* 0x100e72c4c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 < 0xe3154ac0)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a658, 0x1));  /* table 101e1a658, 64 entries */  /* 0x100e72ed0 */
    return 0;  /* 0x100e72ed0 */
L_100e72ed4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0)) == (*(uint64_t *)(a1)))) {
        goto L_100e73124;  /* 0x100e72ef0 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)(a1 + 0x18)))) {
        goto L_100e73124;  /* 0x100e72f18 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a688, 0x0));  /* table 101e1a688, 64 entries */  /* 0x100e72f70 */
    return 0;  /* 0x100e72f70 */
L_100e72f74:;
    /* 0x100e72f9c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a698, 0x0));  /* table 101e1a698, 64 entries */  /* 0x100e72fcc */
    return 0;  /* 0x100e72fcc */
L_100e72fd0:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == (*(uint64_t *)(a1 + 0x8)))) {
        goto L_100e73124;  /* 0x100e72fec */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a6b8, 0x1));  /* table 101e1a6b8, 64 entries */  /* 0x100e7309c */
    return 0;  /* 0x100e7309c */
L_100e730a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a6c8, 0x1));  /* table 101e1a6c8, 64 entries */  /* 0x100e73100 */
    return 0;  /* 0x100e73100 */
L_100e73104:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x10)) == (*(uint64_t *)(a1 + 0x10)))) {
    L_100e73124:;
        /* 0x100e73154: umull x11, w11, w12 */
        /* decoy store removed: slot never read */
    L_100e731a0:;
        /* 0x100e731b0: umull x16, w16, w14 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e1a858, 0x0));  /* table 101e1a858, 15 entries */  /* 0x100e731dc */
        return 0;  /* 0x100e731dc */
    L_100e731e0:;
        return (uint64_t)0x0;  /* 0x100e73200 */
    }
L_100e732a0:;
    /* 0x100e732dc: umull x8, w8, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a718, 0x1));  /* table 101e1a718, 55 entries */  /* 0x100e7330c */
    return 0;  /* 0x100e7330c */
L_100e73310:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a728, 0x0));  /* table 101e1a728, 53 entries */  /* 0x100e7335c */
    return 0;  /* 0x100e7335c */
L_100e73360:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x20)) == (*(uint64_t *)((a1 + 0x20) + 0x0)))) goto L_100e73388;  /* 0x100e73384 */
    goto L_100e73124;  /* 0x100e73384 */
L_100e73388:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a748, 0x1));  /* table 101e1a748, 49 entries */  /* 0x100e733f4 */
    return 0;  /* 0x100e733f4 */
L_100e733f8:;
    /* 0x100e73434: umull x8, w8, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a758, 0x0));  /* table 101e1a758, 47 entries */  /* 0x100e73464 */
    return 0;  /* 0x100e73464 */
L_100e73468:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x20 + 0x8)) == (*(uint64_t *)(((a1 + 0x20) + 0x0) + 0x8)))) goto L_100e73488;  /* 0x100e73484 */
    goto L_100e73124;  /* 0x100e73484 */
L_100e73488:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a778, 0x0));  /* table 101e1a778, 43 entries */  /* 0x100e734f8 */
    return 0;  /* 0x100e734f8 */
L_100e734fc:;
    /* 0x100e73520: umull x8, w8, w25 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a788, 0x0));  /* table 101e1a788, 41 entries */  /* 0x100e73550 */
    return 0;  /* 0x100e73550 */
L_100e73554:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x20 + 0x10)) == (*(uint64_t *)(((a1 + 0x20) + 0x0) + 0x10)))) goto L_100e7357c;  /* 0x100e73578 */
    goto L_100e73124;  /* 0x100e73578 */
L_100e7357c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008941800e73590);  /* runtime-computed target */  /* 0x100e7358c */
    return 0;  /* 0x100e7358c */
L_100e73590:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a7b8, 0x0));  /* table 101e1a7b8, 35 entries */  /* 0x100e735f0 */
    return 0;  /* 0x100e735f0 */
L_100e735f4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x20 + 0x18)) == (*(uint64_t *)(((a1 + 0x20) + 0x0) + 0x18)))) goto L_100e73614;  /* 0x100e73610 */
    goto L_100e73124;  /* 0x100e73610 */
L_100e73614:;
    /* 0x100e73630: umull x8, w8, w16 */
    t2 = (((0x990fc89c / 0x3c4c2479) >> 0x3f) | ~ 0x9361df33) & ~ (((0x990fc89c / 0x3c4c2479) >> 0x3f) & ~ 0x9361df33) * 0x593057ab;  /* 0x100e73658 */
    /* decoy store removed: slot never read */
    if ((t2 > 0xe8b8ab93)) goto L_100e73818;  /* 0x100e73680 */
L_100e73684:;
    /* 0x100e736ac: umull x8, w8, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a7e8, 0x0));  /* table 101e1a7e8, 29 entries */  /* 0x100e736dc */
    return 0;  /* 0x100e736dc */
L_100e736e0:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x20 + 0x20)) == (*(uint64_t *)(((a1 + 0x20) + 0x0) + 0x20)))) goto L_100e73700;  /* 0x100e736fc */
    goto L_100e73124;  /* 0x100e736fc */
L_100e73700:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x20 + 0x28)) == (*(uint64_t *)(((a1 + 0x20) + 0x0) + 0x28)))) goto L_100e73728;  /* 0x100e73724 */
    goto L_100e73124;  /* 0x100e73724 */
L_100e73728:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x20 + 0x30)) == (*(uint64_t *)(((a1 + 0x20) + 0x0) + 0x30)))) goto L_100e73750;  /* 0x100e7374c */
    goto L_100e73124;  /* 0x100e7374c */
L_100e73750:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a6e8, 0x0));  /* table 101e1a6e8, 61 entries */  /* 0x100e737a4 */
    return 0;  /* 0x100e737a4 */
L_100e737a8:;
    /* 0x100e737b4: umull x8, w8, w6 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a6f8, 0x1));  /* table 101e1a6f8, 59 entries */  /* 0x100e737e8 */
    return 0;  /* 0x100e737e8 */
L_100e737ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a708, 0x0));  /* table 101e1a708, 57 entries */  /* 0x100e7380c */
    return 0;  /* 0x100e7380c */
L_100e73810:;
    goto L_100e732a0;  /* 0x100e73814 */
L_100e73818:;
    goto L_100e73684;  /* 0x100e73818 */
L_100e7381c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a828, 0x0));  /* table 101e1a828, 21 entries */  /* 0x100e73890 */
    return 0;  /* 0x100e73890 */
L_100e73894:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a838, 0x0));  /* table 101e1a838, 19 entries */  /* 0x100e73900 */
    return 0;  /* 0x100e73900 */
}

uint64_t sub_100e73904(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e73904 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a868, 0x1));  /* table 101e1a868, 13 entries */  /* 0x100e739c4 */
    return 0;  /* 0x100e739c4 */
L_100e739c8:;
    t1 = sub_100e74568(a0 + 0x10, a1, a1, *(uint64_t *)(a0), *(uint64_t *)(a0), *(uint64_t *)(a1 + 0x8));  /* 0x100e739e0 */
    *(uint64_t *)(a1 + 0x8) = a1;  /* 0x100e739e4 */
    *(uint64_t *)(a0) = a1;  /* 0x100e739ec */
    *(uint64_t *)(a1 + 0x8) = *(uint64_t *)(a0);  /* 0x100e739f0 */
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a1 + 0x10);  /* 0x100e739fc */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a0 + 0x8);  /* 0x100e73a00 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x18);  /* 0x100e73a0c */
    *(uint64_t *)(a1 + 0x18) = *(uint64_t *)(a0 + 0x10);  /* 0x100e73a10 */
    *(uint64_t *)(a1) = *(uint64_t *)(a1 + 0x8);  /* 0x100e73a18 */
L_100e73a1c:;
    /* 0x100e73a54: umull x8, w8, w9 */
    t2 = sub_100e74568(a0 + 0x10, a1, a1, *(uint64_t *)(a0), *(uint64_t *)(a0), *(uint64_t *)(a1 + 0x8));  /* 0x100e73a90 */
    *(uint64_t *)(a1 + 0x8) = a1;  /* 0x100e73a94 */
    *(uint64_t *)(a0) = a1;  /* 0x100e73a9c */
    *(uint64_t *)(a1 + 0x8) = *(uint64_t *)(a0);  /* 0x100e73aa0 */
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a1 + 0x10);  /* 0x100e73aac */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a0 + 0x8);  /* 0x100e73ab0 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x18);  /* 0x100e73abc */
    *(uint64_t *)(a1 + 0x18) = *(uint64_t *)(a0 + 0x10);  /* 0x100e73ac0 */
    *(uint64_t *)(a1) = *(uint64_t *)(a1 + 0x8);  /* 0x100e73ac8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a878, 0x1));  /* table 101e1a878, 11 entries */  /* 0x100e73adc */
    return 0;  /* 0x100e73adc */
L_100e73ae0:;
    return (uint64_t)t2;  /* 0x100e73af0 */
}

uint64_t sub_100e73af4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e73af4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102082290)) == 0x0)) {
        goto L_100e73db8;  /* 0x100e73b90 */
        /* 0x100e73bd8: umull x11, w11, w12 */
        /* decoy store removed: slot never read */
        switch (0x1) {  /* table 0x101e1a898 */  /* 0x100e73c28 */
            case 0: goto L_100e73c40;
            case 1: goto L_100e73ce8;
            case 2: goto L_100e73db8;
            case 3: goto L_100e73c40;
            case 4: goto L_100e73c2c;
            case 5: goto L_100e73c2c;
            case 6: goto L_100e73c2c;
        }
        *(uint64_t *)(0x102082290) = 0x1;  /* 0x100e73c30 */
        t1 = sub_100e73e30(0x101e007a8, a1, a2, a3, a4, a5);  /* 0x100e73c3c */
        *(uint8_t *)(0x101e007a8) = 0xfffffffffffffffe;  /* 0x100e73c50 */
        *(uint8_t *)(0x101e007a8 + 0x1) = 0x9a;  /* 0x100e73c70 */
        *(uint8_t *)(0x101e007a8 + 0x2) = 0x63;  /* 0x100e73c7c */
        *(uint8_t *)(0x101e007a8 + 0x3) = 0xb;  /* 0x100e73c94 */
        *(uint8_t *)(0x101e007a8 + 0x4) = 0x6f;  /* 0x100e73cb0 */
        /* 0x100e73cc0: bfxil w14, w13, #0, #2 */
        *(uint8_t *)(0x101e007a8 + 0x5) = 0x71;  /* 0x100e73ccc */
        *(uint8_t *)(0x101e007a8 + 0x6) = 0x5e;  /* 0x100e73ce4 */
        *(uint8_t *)(0x101e007a8) = 0xcccccc76;  /* 0x100e73d30 */
        *(uint8_t *)(0x101e007a8 + 0x1) = 0xffffff65;  /* 0x100e73d50 */
        *(uint8_t *)(0x101e007a8 + 0x2) = 0x63;  /* 0x100e73d5c */
        *(uint8_t *)(0x101e007a8 + 0x3) = 0x74;  /* 0x100e73d68 */
        *(uint8_t *)(0x101e007a8 + 0x4) = 0x6f;  /* 0x100e73d84 */
        *(uint8_t *)(0x101e007a8 + 0x5) = 0xdddddd72;  /* 0x100e73d90 */
        *(uint8_t *)(0x101e007a8 + 0x6) = 0x0;  /* 0x100e73da0 */
        /* decoy store removed: slot never read */
        switch (0x0) {  /* table 0x101e1a8a8 */  /* 0x100e73db4 */
            case 0: goto L_100e73db8;
            case 1: goto L_100e73c40;
            case 2: goto L_100e73c2c;
            case 3: goto L_100e73c2c;
            case 4: goto L_100e73c2c;
        }
        /* decoy store removed: slot never read */
        switch (0x1) {  /* table 0x101e1a8b8 */  /* 0x100e73e2c */
            case 0: goto L_100e73c2c;
            case 1: goto L_100e73c2c;
            case 2: goto L_100e73c2c;
        }
    }
    /* control continues at the address above */
L_100e73c2c:;  /* target 0x100e73c2c was not a block leader */
    /* control continues at the address above */
L_100e73c40:;  /* target 0x100e73c40 was not a block leader */
    /* control continues at the address above */
L_100e73ce8:;  /* target 0x100e73ce8 was not a block leader */
    /* control continues at the address above */
L_100e73db8:;  /* target 0x100e73db8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e73e30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e73e30 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* 0x100e73e7c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101e1a8d8 */  /* 0x100e73f20 */
        case 0: goto L_100e73fd8;
        case 1: goto L_100e73fe0;
        case 2: goto L_100e73f38;
        case 3: goto L_100e73fd8;
        case 4: goto L_100e73fb8;
        case 5: goto L_100e73fb8;
        case 6: goto L_100e73fb8;
    }
    t1 = (uint64_t)___cxa_free_exception(x20, a1, a2);  /* 0x100e73f2c */
    __Unwind_Resume(a0, a1, a2);  /* 0x100e73f34 */
L_100e73f38:;
    t2 = sub_100e74040(0, a0, a2, a3, a4, a5);  /* 0x100e73f40 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101e1a8f8 */  /* 0x100e73fb4 */
        case 0: goto L_100e73fb8;
        case 1: goto L_100e73fb8;
        case 2: goto L_100e73fb8;
    }
L_100e73fb8:;
    ___cxa_throw(0, *(uint64_t *)(0x101930000 + 0xe88), *(uint64_t *)(0x101930000 + 0xe70));  /* 0x100e73fd4 */
L_100e73fd8:;
    ___cxa_allocate_exception(0x10, *(uint64_t *)(0x101930000 + 0xe88), *(uint64_t *)(0x101930000 + 0xe70));  /* 0x100e73fdc */
L_100e73fe0:;
    ___cxa_allocate_exception(0x10, *(uint64_t *)(0x101930000 + 0xe88), *(uint64_t *)(0x101930000 + 0xe70));  /* 0x100e74028 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101e1a8e8 */  /* 0x100e7403c */
        case 0: goto L_100e73f38;
        case 1: goto L_100e73fd8;
        case 2: goto L_100e73fb8;
        case 3: goto L_100e73fb8;
        case 4: goto L_100e73fb8;
    }
}

uint64_t sub_100e74040(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e74040 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a918, 0x0));  /* table 101e1a918, 13 entries */  /* 0x100e740f4 */
    return 0;  /* 0x100e740f4 */
L_100e740f8:;
    t1 = (uint64_t)__ZNSt11logic_errorC2EPKc(a0, a1, a2);  /* 0x100e740fc */
    /* 0x100e74104: pacda x8, x23 */
    *(uint64_t *)(t1) = 0x101930010;  /* 0x100e74108 */
L_100e7410c:;
    t2 = ((0x1919f650 / 0xa1f0840e) | 0xbd188abe) * ((0x1919f650 / 0xa1f0840e) & 0xbd188abe) + ((0x1919f650 / 0xa1f0840e) & ~ 0xbd188abe) * (0xbd188abe & ~ (0x1919f650 / 0xa1f0840e));  /* 0x100e74134 */
    t3 = ((((0xf2bb2888 & ~ t2) | (t2 & ~ 0xf2bb2888) ^ 0x95b33653) | ~ (t2 | ~ 0x67081edb) | 0xedf19e02) != 0xebd34495 ? 1 : 0);  /* 0x100e74178 */
    t4 = (uint64_t)__ZNSt11logic_errorC2EPKc(t1, a1, a2);  /* 0x100e74180 */
    /* 0x100e74188: pacda x8, x23 */
    *(uint64_t *)(t4) = 0x101930010;  /* 0x100e7418c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1a928, t3));  /* table 101e1a928, 11 entries */  /* 0x100e741a0 */
    return 0;  /* 0x100e741a0 */
L_100e741a4:;
    return (uint64_t)t4;  /* 0x100e741bc */
}

uint64_t sub_100e741c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e741c0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101e1a938, 0x1));  /* table 101e1a938, 9 entries */  /* 0x100e742bc */
    return 0;  /* 0x100e742bc */
L_100e742c0:;
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101e1a948 */  /* 0x100e7430c */
        case 0: goto L_100e74310;
        case 1: goto L_100e742c0;
        case 2: goto L_100e74330;
        case 3: goto L_100e743b0;
        case 4: goto L_100e74428;
        case 5: goto L_100e74428;
        case 6: goto L_100e74428;
    }
L_100e74310:;
    /* decoy store removed: slot never read */
    if (((a1 >> 0x3c) != 0x0)) goto L_100e743b0;  /* 0x100e7432c */
L_100e74330:;
    /* 0x100e74374: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((((0xc08acbcb / 0x8ed3b7af) + 0x299) + 0x7fd) >> 0x3c) ^ 0xbd653811) > 0x87c7bae5)) goto L_100e74434;  /* 0x100e743ac */
    goto L_100e7442c;  /* 0x100e743ac */
L_100e743b0:;
    /* 0x100e743d0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101e1a968 */  /* 0x100e74424 */
        case 0: goto L_100e74428;
        case 1: goto L_100e74428;
        case 2: goto L_100e74428;
    }
L_100e74428:;
    t1 = sub_100e744c0(a0, a1, a2, a3, a4, a5);  /* 0x100e74428 */
    __Znwm(a1 << 0x4, a1, a2);  /* 0x100e74430 */
    /* 0x100e7446c: umull x8, w8, w9 */
    __Znwm(a1 << 0x4, a1, a2);  /* 0x100e74488 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101e1a998 */  /* 0x100e7449c */
        case 0: goto L_100e744a0;
        case 1: goto L_100e7442c;
        case 2: goto L_100e74540;
        case 3: goto L_100e74540;
    }
    return (uint64_t)0;  /* 0x100e744bc */
L_100e7442c:;  /* target 0x100e7442c was not a block leader */
    /* control continues at the address above */
L_100e74434:;  /* target 0x100e74434 was not a block leader */
    /* control continues at the address above */
L_100e744a0:;  /* target 0x100e744a0 was not a block leader */
    /* control continues at the address above */
L_100e74540:;  /* target 0x100e74540 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e744c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e744c0 */
{
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* 0x100e744f8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101e1a9a8 */  /* 0x100e7453c */
        case 0: goto L_100e74540;
        case 1: goto L_100e74540;
    }
L_100e74540:;
    ___cxa_allocate_exception(0x8, a1, a2);  /* 0x100e74544 */
    __ZNSt20bad_array_new_lengthC1Ev(0, a1, a2);  /* 0x100e74548 */
    ___cxa_throw(0, *(uint64_t *)(0x101930000 + 0xe90), *(uint64_t *)(0x101930000 + 0xe78));  /* 0x100e74564 */
}

uint64_t sub_100e74568(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e74568 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 == a4)) {
    L_100e74660:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)(a5 + 0x101e1a000));  /* runtime-computed target */  /* 0x100e74690 */
        return 0;  /* 0x100e74690 */
    L_100e74694:;
        /* 0x100e746e4: umull x13, w13, w14 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((a5 + 0x101e1a000) + (((0xfc9f6fff >> a5) != 0xbef50000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e7470c */
        return 0;  /* 0x100e7470c */
    L_100e74710:;
        *(uint64_t *)(a2 + -0x10) = 0;  /* 0x100e74714 */
        *(uint64_t *)((*(uint64_t *)(a5 + 0x101e1a000)) + -0x10) = *(uint64_t *)(a2 + -0x10);  /* 0x100e7471c */
        *(uint64_t *)((*(uint64_t *)(a5 + 0x101e1a000)) + 0x8) = *(uint64_t *)(a2 + -0x8);  /* 0x100e74724 */
        /* decoy store removed: slot never read */
    L_100e7472c:;
        *(uint64_t *)(a2) = 0;  /* 0x100e74788 */
        *(uint64_t *)((*(uint64_t *)(a5 + 0x101e1a000)) + -0x10) = *(uint64_t *)(a2 + -0x10);  /* 0x100e74790 */
        *(uint64_t *)((*(uint64_t *)(a5 + 0x101e1a000)) + 0x8) = *(uint64_t *)(a2 + 0x8);  /* 0x100e74798 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((a5 + 0x101e1a000) + (0x0)));  /* runtime-computed target */  /* 0x100e747b0 */
        return 0;  /* 0x100e747b0 */
    L_100e747b4:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((a5 + 0x101e1a000) + ((a2 == a4 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e747d4 */
        return 0;  /* 0x100e747d4 */
    L_100e747d8:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((a5 + 0x101e1a000) + (0x0)));  /* runtime-computed target */  /* 0x100e7483c */
        return 0;  /* 0x100e7483c */
    L_100e74840:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((a5 + 0x101e1a000) + (0x0)));  /* runtime-computed target */  /* 0x100e748a0 */
        return 0;  /* 0x100e748a0 */
    }
    /* decoy store removed: slot never read */
    t1 = sub_100e74944(fp - a5, a1, a2, a3, a4, a5);  /* 0x100e748b0 */
    return (uint64_t)a5;  /* 0x100e748cc */
L_100e748d0:;
    /* 0x100e748fc: umull x14, w12, w14 */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(a5 + 0x20)) + (((((0x86d0000 >> a5) + (0x86d0000 >> a5 - 0xefdfbd4d) >> a5) * 0xcab40000) < 0xacbf0000 ? 1 : 0)));  /* 0x100e74934 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100e74940 */
    return 0;  /* 0x100e74940 */
}

uint64_t sub_100e74944(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e74944 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1aa48, *(uint8_t *)(a0 + 0x18)));  /* table 101e1aa48, 64 entries */  /* 0x100e749a4 */
    return 0;  /* 0x100e749a4 */
L_100e749a8:;
    /* decoy store removed: slot never read */
L_100e74a3c:;
    /* 0x100e74a64: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1aa68, 0x1));  /* table 101e1aa68, 64 entries */  /* 0x100e74a84 */
    return 0;  /* 0x100e74a84 */
L_100e74a88:;
    t1 = sub_100e74aa8(a0, a1, a2, a3, a4, a5);  /* 0x100e74a8c */
L_100e74a90:;
    return (uint64_t)a0;  /* 0x100e74aa0 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100e74aa4 */
}

uint64_t sub_100e74aa8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e74aa8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1aa78, 0x0));  /* table 101e1aa78, 64 entries */  /* 0x100e74b80 */
    return 0;  /* 0x100e74b80 */
L_100e74b84:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100e74b9c:;
        return (uint64_t)a0;  /* 0x100e74bac */
    }
    ___stack_chk_fail(a0, a1, a2);  /* 0x100e74bb0 */
L_100e74bb4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100e74c88(*(uint64_t *)(a0), ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, a3, a4, a5);  /* 0x100e74bec */
L_100e74bf0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_100e74c88(*(uint64_t *)(a0), sp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x30)), sp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x30)), a3, a4, a5);  /* 0x100e74c70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1aa88, 0x1));  /* table 101e1aa88, 64 entries */  /* 0x100e74c84 */
    return 0;  /* 0x100e74c84 */
}

uint64_t sub_100e74c88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e74c88 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101e1aa98, 0x1));  /* table 101e1aa98, 64 entries */  /* 0x100e74df8 */
    return 0;  /* 0x100e74df8 */
L_100e74dfc:;
    *(uint64_t *)((((ax_dispatch(0x101e1aa98, 0x1)) & 0x10) + ((ax_dispatch(0x101e1aa98, 0x1)) | 0x10) + -0x10)) = 0;  /* 0x100e74e0c */
    t1 = ((*(uint64_t *)(((ax_dispatch(0x101e1aa98, 0x1)) & 0x10) + ((ax_dispatch(0x101e1aa98, 0x1)) | 0x10) + -0x10)) == 0x0 ? 1 : 0);  /* 0x100e74e14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1aac8, t1));  /* table 101e1aac8, 64 entries */  /* 0x100e74e28 */
    return 0;  /* 0x100e74e28 */
L_100e74e2c:;
    /* 0x100e74e48: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((w27 & ~ 0x0) | (0x0 & ~ w27) ^ (w27 & ~ w26) | (w26 & ~ w27) > 0x86a65088)) goto L_100e74e94;  /* 0x100e74e90 */
L_100e74e94:;
    /* 0x100e74eb4: umull x9, w9, w10 */
    t2 = (((w23 + 0x20f05579) >> 0x3c) | w25) * (((w23 + 0x20f05579) >> 0x3c) & w25) + (((w23 + 0x20f05579) >> 0x3c) & ~ w25) * (w25 & ~ ((w23 + 0x20f05579) >> 0x3c));  /* 0x100e74ed0 */
    /* decoy store removed: slot never read */
    if ((t2 > 0x5be70a9f)) goto L_100e74efc;  /* 0x100e74ef8 */
    goto L_100e74e94;  /* 0x100e74ef8 */
L_100e74efc:;
    /* indirect call through *(uint64_t *)(((ax_dispatch(0x101e1aa98, 0x1)) & 0x10) + ((ax_dispatch(0x101e1aa98, 0x1)) | 0x10) + -0x8) */  /* 0x100e74efc */
L_100e74f00:;
    /* 0x100e74f38: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((0x9150c345 | w22) & ~ (0x9150c345 ^ w22) >> 0x1) >> 0x3c) < 0x662d865d)) {
    L_100e74f64:;
        *(uint64_t *)(a1 + 0x20) = (*(uint64_t *)(a1 + 0x20)) + 0x10;  /* 0x100e74f6c */
    }
    *(uint64_t *)(a1 + 0x20) = (*(uint64_t *)(a1 + 0x20)) + 0x10;  /* 0x100e74fb8 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101e1ab08, (((0xb5a0b1db | (w24 | 0x43d98f8b)) & w28) + ((0xb5a0b1db | (w24 | 0x43d98f8b)) | w28) > 0x22bfa6a7 ? 1 : 0));  /* 0x100e74fc8 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100e74fd0 */
    return 0;  /* 0x100e74fd0 */
L_100e74fd4:;
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(a1 + 0x20)) + 0x10) == (*(uint64_t *)(a2 + 0x20)))) goto L_100e75048;  /* 0x100e74fec */
    goto L_100e74dfc;  /* 0x100e74fec */
    t4 = sub_1001850e0(*(uint64_t *)(((ax_dispatch(0x101e1aa98, 0x1)) & 0x10) + ((ax_dispatch(0x101e1aa98, 0x1)) | 0x10) + -0x10), a1, a2, a3, a4, a5);  /* 0x100e74ff0 */
L_100e74ff4:;
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(a1 + 0x20)) + 0x10) == 0x101e1ab08)) goto L_100e75048;  /* 0x100e75044 */
    goto L_100e74dfc;  /* 0x100e75044 */
L_100e75048:;
    /* decoy store removed: slot never read */
L_100e750d8:;
    /* 0x100e750f4: umull x14, w14, w12 */
    t5 = (((0x6e3121f7 / 0x4ad55113) | 0x8143efcb) & 0x4aad4213) + (((0x6e3121f7 / 0x4ad55113) | 0x8143efcb) | 0x4aad4213) >> 0x3c;  /* 0x100e750f8 */
    /* decoy store removed: slot never read */
    if ((t5 < 0xe892b1ae)) goto L_100e75118;  /* 0x100e75114 */
    goto L_100e750d8;  /* 0x100e75114 */
L_100e75118:;
    return (uint64_t)t4;  /* 0x100e75134 */
L_100e75138:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1aaa8, 0x0));  /* table 101e1aaa8, 64 entries */  /* 0x100e7518c */
    return 0;  /* 0x100e7518c */
}

uint64_t sub_100e75190(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e75190 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101e1ab48, 0x1));  /* table 101e1ab48, 64 entries */  /* 0x100e75250 */
    return 0;  /* 0x100e75250 */
L_100e75254:;
    t1 = sub_100e75400(a0, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100e7525c */
L_100e75260:;
    /* 0x100e75290: umull x8, w8, w9 */
    t2 = sub_100e75400(a0, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100e752b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ab58, 0x0));  /* table 101e1ab58, 64 entries */  /* 0x100e752c8 */
    return 0;  /* 0x100e752c8 */
L_100e752cc:;
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) {
    L_100e752e8:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e1ab78, 0x1));  /* table 101e1ab78, 64 entries */  /* 0x100e75350 */
        return 0;  /* 0x100e75350 */
    L_100e75354:;
        __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x18)) - x20, a2);  /* 0x100e75360 */
    L_100e75364:;
        __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x18)) - x20, a2);  /* 0x100e753d0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e1ab88, 0x0));  /* table 101e1ab88, 64 entries */  /* 0x100e753e4 */
        return 0;  /* 0x100e753e4 */
    }
    return (uint64_t)a0;  /* 0x100e753fc */
}

uint64_t sub_100e75400(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e75400 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    /* 0x100e75454: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ab98, 0x1));  /* table 101e1ab98, 64 entries */  /* 0x100e75580 */
    return 0;  /* 0x100e75580 */
L_100e75584:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e0d100e755a4);  /* runtime-computed target */  /* 0x100e755a0 */
    return 0;  /* 0x100e755a0 */
L_100e755a4:;
    *(uint64_t *)(a0 + 0x10) = (ax_dispatch(0x101e1ab98, 0x1)) - 0x10;  /* 0x100e755d0 */
    *(uint64_t *)((ax_dispatch(0x101e1ab98, 0x1)) + -0x10) = 0;  /* 0x100e755d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1abd8, 0x1));  /* table 101e1abd8, 64 entries */  /* 0x100e755ec */
    return 0;  /* 0x100e755ec */
L_100e755f0:;
    *(uint64_t *)(a0 + 0x10) = (ax_dispatch(0x101e1ab98, 0x1)) - 0x10;  /* 0x100e755f4 */
    *(uint64_t *)((ax_dispatch(0x101e1ab98, 0x1)) + -0x10) = 0;  /* 0x100e755f8 */
    *(uint64_t *)(a0 + 0x10) = (ax_dispatch(0x101e1ab98, 0x1)) - 0x10;  /* 0x100e75624 */
    *(uint64_t *)((ax_dispatch(0x101e1ab98, 0x1)) + -0x10) = 0;  /* 0x100e7562c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1abd8, 0x1));  /* table 101e1abd8, 64 entries */  /* 0x100e75640 */
    return 0;  /* 0x100e75640 */
L_100e75644:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((ax_dispatch(0x101e1ab98, 0x1)) + -0x10)) == 0x0)) {
    L_100e75660:;
        /* indirect call through *(uint64_t *)((ax_dispatch(0x101e1ab98, 0x1)) + -0x8) */  /* 0x100e75664 */
    }
    /* 0x100e75698: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0x91861aff821a0117 & ~ w23) >> 0x3f) > 0x2e5dabd3)) {
    L_100e756c4:;
        /* decoy store removed: slot never read */
        if (((((w24 - 0xf41b74df) + (w22 + w24) ^ 0xdcc368eb) + 0xd40ab636) > 0x920eceea)) goto L_100e75728;  /* 0x100e75720 */
    }
    goto L_100e756c4;  /* 0x100e75724 */
L_100e75728:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x10)) == a1)) goto L_100e757f0;  /* 0x100e75740 */
    goto L_100e75584;  /* 0x100e75740 */
    t1 = sub_1001850e0(*(uint64_t *)((ax_dispatch(0x101e1ab98, 0x1)) + -0x10), a1, a2, a3, a4, a5);  /* 0x100e75744 */
L_100e75748:;
    t2 = ((0x6eef69ea / 0xffe6ba5b) + 0x862da585) + (0x101e1ac18 & ~ (((0x6eef69ea / 0xffe6ba5b) + 0x862da585) ^ 0x101e1ac18) - 0x101e1ac18);  /* 0x100e75774 */
    t3 = ((ax_dispatch(0x101e1ac18, ((*(uint64_t *)(a0 + 0x10)) == a1 ? 1 : 0))) & ~ t2) | (t2 & ~ (ax_dispatch(0x101e1ac18, ((*(uint64_t *)(a0 + 0x10)) == a1 ? 1 : 0))));  /* 0x100e75788 */
    t4 = (ax_dispatch(0x101e1ac18, ((*(uint64_t *)(a0 + 0x10)) == a1 ? 1 : 0))) & ~ (ax_dispatch(0x101e1abd8, 0x1)) | (ax_dispatch(0x101e1abd8, 0x1)) & ~ (ax_dispatch(0x101e1ac18, ((*(uint64_t *)(a0 + 0x10)) == a1 ? 1 : 0)));  /* 0x100e7578c */
    /* decoy store removed: slot never read */
    if (((t3 ^ t4) < 0x9514747c)) goto L_100e75748;  /* 0x100e757b8 */
L_100e757bc:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x10)) == a1)) goto L_100e757f0;  /* 0x100e757ec */
    goto L_100e75584;  /* 0x100e757ec */
L_100e757f0:;
    t5 = (((0xabde9c9c / 0x7ec8606b) + 0x3c75cff7) | 0x145dc473) * (((0xabde9c9c / 0x7ec8606b) + 0x3c75cff7) & 0x145dc473) + (((0xabde9c9c / 0x7ec8606b) + 0x3c75cff7) | ~ 0x145dc473) * (((0xabde9c9c / 0x7ec8606b) + 0x3c75cff7) & ~ 0x145dc473);  /* 0x100e75838 */
    /* 0x100e75844: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_100e75884:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ac38, 0x1));  /* table 101e1ac38, 64 entries */  /* 0x100e758bc */
    return 0;  /* 0x100e758bc */
L_100e758c0:;
    return (uint64_t)t1;  /* 0x100e758d8 */
}

uint64_t sub_100e758dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e758dc */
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
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x680];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((0x76bfd143 / 0xee401c28) | ~ 0xf966feeb) - 0x1d42c1aa) == 0x8559a99)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ac58, 0x0));  /* table 101e1ac58, 64 entries */  /* 0x100e75c6c */
    return 0;  /* 0x100e75c6c */
L_100e75c70:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0)) < 0x4)) {
    L_100e75c8c:;
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0)) == 0x4)) goto L_100e75ccc;  /* 0x100e75ca8 */
        goto L_100e768c8;  /* 0x100e75ca8 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0)) == 0x1)) goto L_100e75ccc;  /* 0x100e75cc8 */
    goto L_100e768c8;  /* 0x100e75cc8 */
L_100e75ccc:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x18)) > 0x2)) goto L_100e768c8;  /* 0x100e75cec */
L_100e75cf0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1aca8, 0x0));  /* table 101e1aca8, 64 entries */  /* 0x100e75d5c */
    return 0;  /* 0x100e75d5c */
L_100e75d60:;
    t1 = ((((((w22 + 0xda1d62af) + 0x6d69d7e2) + 0x1) & ~ w28) - (w28 & ~ (((w22 + 0xda1d62af) + 0x6d69d7e2) + 0x1)) + 0x195004e) > 0x7ef73054 ? 1 : 0);  /* 0x100e75da4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ace8, t1));  /* table 101e1ace8, 64 entries */  /* 0x100e75dc4 */
    return 0;  /* 0x100e75dc4 */
L_100e75dc8:;
    /* 0x100e75de0: umull x1, w4, w1 */
    /* 0x100e75dec: umaddl x17, w17, w4, x1 */
    t2 = ((*(uint64_t *)(((*(uint64_t *)(a0)) * 0x38 + a0) + 0x10)) == ((*(uint64_t *)(a0) - 0x3) | x27) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x8)) ? 1 : 0);  /* 0x100e75dfc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1acf8, t2));  /* table 101e1acf8, 64 entries */  /* 0x100e75e10 */
    return 0;  /* 0x100e75e10 */
L_100e75e14:;
    t3 = ((*(uint64_t *)((*(uint64_t *)(a0)) * 0x38 + a0)) == (0x1 << ((*(uint64_t *)(a0) - 0x3) | x27) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x8))) ? 1 : 0);  /* 0x100e75e28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ad08, t3));  /* table 101e1ad08, 64 entries */  /* 0x100e75e3c */
    return 0;  /* 0x100e75e3c */
L_100e75e40:;
    /* 0x100e75e60: umull x8, w8, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ad18, 0x1));  /* table 101e1ad18, 64 entries */  /* 0x100e75eb0 */
    return 0;  /* 0x100e75eb0 */
L_100e75eb4:;
    /* 0x100e75ed0: umull x8, w8, w17 */
    /* 0x100e75f10: ccmp x5, #0, #4, eq */
    t4 = ((*(uint64_t *)(((*(uint64_t *)(a0)) * 0x38 + a0) + 0x8)) != ((*(uint64_t *)((*(uint64_t *)(a0)) * 0x38 + a0)) - 0x1) ? 1 : 0);  /* 0x100e75f14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ad28, 0x0));  /* table 101e1ad28, 64 entries */  /* 0x100e75f28 */
    return 0;  /* 0x100e75f28 */
L_100e75f2c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ad38, t4));  /* table 101e1ad38, 64 entries */  /* 0x100e75f40 */
    return 0;  /* 0x100e75f40 */
L_100e75f44:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ad48, 0x0));  /* table 101e1ad48, 64 entries */  /* 0x100e75fc8 */
    return 0;  /* 0x100e75fc8 */
L_100e75fcc:;
    /* decoy store removed: slot never read */
    if (((0x16a41f29b + w16) > 0x364ed4b5)) goto L_100e75fcc;  /* 0x100e7602c */
L_100e76030:;
    t5 = ((a2 >> ((*(uint64_t *)(a0) - 0x3) | x27) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x8))) + 0x1) & (a2 >> ((*(uint64_t *)(a0) - 0x3) | x27) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x8)));  /* 0x100e76038 */
    /* decoy store removed: slot never read */
    if ((t5 == 0x0)) {
        goto L_100e768c8;  /* 0x100e76054 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ad78, 0x0));  /* table 101e1ad78, 64 entries */  /* 0x100e760c4 */
    return 0;  /* 0x100e760c4 */
L_100e760c8:;
    t6 = (w23 & ~ (0x5fe17b53 ^ (0xb88e9428 & ~ w30) | (w30 & ~ 0xb88e9428)) | ~ (0xe76fef7b | ~ w30)) | ((0x5fe17b53 ^ (0xb88e9428 & ~ w30) | (w30 & ~ 0xb88e9428)) | ~ (0xe76fef7b | ~ w30) & ~ w23);  /* 0x100e7610c */
    t7 = (a2 >> ((*(uint64_t *)(a0) - 0x3) | x27) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x8))) << ((*(uint64_t *)(a0) - 0x3) | x27) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x8));  /* 0x100e76124 */
    /* 0x100e76128: ccmp x2, x17, #0, lo */
    /* decoy store removed: slot never read */
    if ((t6 != 0x89f7476)) goto L_100e76144;  /* 0x100e76140 */
    goto L_100e760c8;  /* 0x100e76140 */
L_100e76144:;
    /* decoy store removed: slot never read */
    if (((a2 >> ((*(uint64_t *)(a0) - 0x3) | x27) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x8))) == x26)) {
        goto L_100e768c8;  /* 0x100e76158 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ada8, 0x0));  /* table 101e1ada8, 64 entries */  /* 0x100e761c4 */
    return 0;  /* 0x100e761c4 */
L_100e761c8:;
    /* 0x100e76200: umull x17, w8, w17 */
    /* 0x100e76224: ccmp x5, x11, #4, ne */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101e1adb8, (0xc6ab72e2 < ((0xc3eedd7c | a6) * (0xc3eedd7c & a6) + (0xc3eedd7c | ~ a6) * (0xc3eedd7c & ~ a6) - 0x0 + 0x0) ? 1 : 0));  /* 0x100e76234 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100e7623c */
    return 0;  /* 0x100e7623c */
L_100e76240:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0)) == (*(uint32_t *)(a0 + 0x18)))) {
        goto L_100e768c8;  /* 0x100e76254 */
    }
    /* 0x100e762c0: umull x8, w8, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1add8, 0x1));  /* table 101e1add8, 64 entries */  /* 0x100e762e8 */
    return 0;  /* 0x100e762e8 */
L_100e762ec:;
    t9 = (0xffffffffe74cf3f9 | w21) & ~ (0xffffffffe74cf3f9 ^ w21) + (0x20030214 & ~ ((0xffffffffe74cf3f9 | w21) & ~ (0xffffffffe74cf3f9 ^ w21) ^ 0x20030214) - 0x20030214);  /* 0x100e76324 */
    /* decoy store removed: slot never read */
    if ((t9 == 0xa57f8f6e)) goto L_100e762ec;  /* 0x100e76354 */
L_100e76358:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(a0)) * 0x38 + a0) + 0x20)) == (/* csinc */ 0))) {
        goto L_100e768c8;  /* 0x100e76374 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ae08, 0x0));  /* table 101e1ae08, 64 entries */  /* 0x100e76400 */
    return 0;  /* 0x100e76400 */
L_100e76404:;
    t10 = ((0xb11d0d4260384c1b | w24) * (0xb11d0d4260384c1b & w24) + (0xb11d0d4260384c1b & ~ w24) * (w24 & ~ 0xb11d0d4260384c1b) == 0xc804bf2b ? 1 : 0);  /* 0x100e76460 */
    /* 0x100e7646c: ccmp x17, #3, #0, eq */
    /* 0x100e76470: ccmp x17, #2, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ae18, t10));  /* table 101e1ae18, 64 entries */  /* 0x100e76488 */
    return 0;  /* 0x100e76488 */
L_100e7648c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0)) == 0x3)) goto L_100e764a4;  /* 0x100e764a0 */
    goto L_100e768c8;  /* 0x100e764a0 */
L_100e764a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ae38, 0x0));  /* table 101e1ae38, 64 entries */  /* 0x100e7652c */
    return 0;  /* 0x100e7652c */
L_100e76530:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ae48, 0x0));  /* table 101e1ae48, 64 entries */  /* 0x100e76594 */
    return 0;  /* 0x100e76594 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(a0)) * 0x38 + a0) + 0x30)) == (/* ubfiz */ 0))) goto L_100e765bc;  /* 0x100e765b8 */
    goto L_100e768c8;  /* 0x100e765b8 */
    /* 0x100e765cc: ccmp x1, x17, #0, eq */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0)) > (*(uint32_t *)(a0 + 0x18)))) goto L_100e768c8;  /* 0x100e765e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ae78, 0x0));  /* table 101e1ae78, 64 entries */  /* 0x100e76648 */
    return 0;  /* 0x100e76648 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ba3900e7667c);  /* runtime-computed target */  /* 0x100e76660 */
    return 0;  /* 0x100e76660 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ba3900e7667c);  /* runtime-computed target */  /* 0x100e76678 */
    return 0;  /* 0x100e76678 */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(a0)) + 0x1) == 0x4)) goto L_100e768c8;  /* 0x100e76698 */
    t11 = ((((0xdbc69913 & ~ (0x10ec58ce / 0xda64785f)) | ((0x10ec58ce / 0xda64785f) & ~ 0xdbc69913) | ~ 0xd5c94a1d) | 0x69e54bdc) != 0x3830310d ? 1 : 0);  /* 0x100e766ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1acd8, t11));  /* table 101e1acd8, 64 entries */  /* 0x100e76704 */
    return 0;  /* 0x100e76704 */
L_100e76708:;
    goto L_100e76404;  /* 0x100e76708 */
L_100e7670c:;
    return (uint64_t)ax_dispatch(0x101e1acd8, t11);  /* 0x100e7672c */
L_100e76730:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t12 = ((((0xdbc69913 & ~ (0x10ec58ce / 0xda64785f)) | ((0x10ec58ce / 0xda64785f) & ~ 0xdbc69913) | ~ 0xd5c94a1d) | 0x69e54bdc) != 0x3830310d ? 1 : 0);  /* 0x100e767f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1acd8, t12));  /* table 101e1acd8, 64 entries */  /* 0x100e76844 */
    return 0;  /* 0x100e76844 */
L_100e76848:;
    goto L_100e75d60;  /* 0x100e7684c */
L_100e76850:;
    /* 0x100e76894: ccmp x11, x12, #2, lo */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1acb8, 0x0));  /* table 101e1acb8, 64 entries */  /* 0x100e768ac */
    return 0;  /* 0x100e768ac */
L_100e768b0:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((ax_dispatch(0x101e1acd8, t11)) + 0x20) + 0x8)) > 0x73fca0ed)) goto L_100e768c8;  /* 0x100e768c4 */
    goto L_100e76730;  /* 0x100e768c4 */
L_100e768c8:;
    /* 0x100e7690c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_100e7692c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ba3900e7670c);  /* runtime-computed target */  /* 0x100e7693c */
    return 0;  /* 0x100e7693c */
L_100e765bc:;  /* target 0x100e765bc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e76940(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e76940 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint64_t *)(*(uint64_t *)(a0))) == (*(uint64_t *)(a0)))) goto L_100e76d6c;  /* 0x100e76a6c */
L_100e76a70:;
L_100e76af0:;
    /* 0x100e76b3c: umull x10, w10, w3 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1aed8, 0x0));  /* table 101e1aed8, 64 entries */  /* 0x100e76b5c */
    return 0;  /* 0x100e76b5c */
L_100e76b60:;
    /* ldp x16, [x22 + 0x48] (untracked base) */
    /* 0x100e76b88: ccmp x15, x10, #2, hs */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1aee8, 0x1));  /* table 101e1aee8, 64 entries */  /* 0x100e76ba0 */
    return 0;  /* 0x100e76ba0 */
L_100e76ba4:;
    goto L_100e76b60;  /* 0x100e76ba4 */
L_100e76ba8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1aef8, 0x1));  /* table 101e1aef8, 64 entries */  /* 0x100e76bb8 */
    return 0;  /* 0x100e76bb8 */
L_100e76bbc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1af08, 0x0));  /* table 101e1af08, 64 entries */  /* 0x100e76c20 */
    return 0;  /* 0x100e76c20 */
L_100e76c24:;
    /* 0x100e76c48: umull x16, w16, w30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1af18, 0x1));  /* table 101e1af18, 64 entries */  /* 0x100e76c74 */
    return 0;  /* 0x100e76c74 */
L_100e76c78:;
    goto L_100e76c24;  /* 0x100e76c78 */
L_100e76c7c:;
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) > ((a3 - 0x4e239cc4f83f8e7c) - 0x4e239cc2fc401511))) {
        goto L_100e76cdc;  /* 0x100e76cb0 */
    }
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(*(uint64_t *)(a0))) + 0x10) == (*(uint64_t *)(a0)))) goto L_100e76d6c;  /* 0x100e76cd4 */
L_100e76cd8:;
    goto L_100e76af0;  /* 0x100e76cd8 */
L_100e76cdc:;
    /* 0x100e76d08: umull x8, w8, w9 */
    t1 = (((((0x55b72416 / 0x7359c2a8) >> 0x39) & ~ 0x4beeda03) << 0x1) - (((0x55b72416 / 0x7359c2a8) >> 0x39) ^ 0x4beeda03) > 0x1ceb232 ? 1 : 0);  /* 0x100e76d34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1af38, t1));  /* table 101e1af38, 64 entries */  /* 0x100e76d48 */
    return 0;  /* 0x100e76d48 */
L_100e76d4c:;
    return (uint64_t)0x0;  /* 0x100e76d68 */
L_100e76d6c:;
    /* decoy store removed: slot never read */
L_100e76e14:;
    /* 0x100e76e34: umull x14, w14, w12 */
    t2 = (((((0x11345184 / 0xaa9a6f61) | 0x1c896f2f) & ~ ((0x11345184 / 0xaa9a6f61) & ~ 0x1c896f2f) + 0xa44965a7) >> 0x3e) == 0xf836b23 ? 1 : 0);  /* 0x100e76e40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + (t2)));  /* runtime-computed target */  /* 0x100e76e54 */
    return 0;  /* 0x100e76e54 */
L_100e76e58:;
    t3 = sub_1016fdf5c(x22, a1, a2, a3, 0xe57b25b3, 0x101e03000);  /* 0x100e76e68 */
L_100e76e6c:;
    t4 = sub_1016fdf5c(x22, a1, a2, a3, 0xe57b25b3, 0x101e03000);  /* 0x100e76ed0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1af48, 0x1));  /* table 101e1af48, 64 entries */  /* 0x100e76eec */
    return 0;  /* 0x100e76eec */
}

uint64_t sub_100e76ef0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e76ef0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x21 == 0x0)) {
    L_100e76f74:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e1af98, 0x0));  /* table 101e1af98, 64 entries */  /* 0x100e77000 */
        return 0;  /* 0x100e77000 */
    L_100e77004:;
        t1 = sub_100e770c8(x20, x21, a2, a3, a4, a5);  /* 0x100e7700c */
        __ZdlPvm(*(uint64_t *)(*(uint64_t *)(a0)), (*(uint64_t *)((*(uint64_t *)(a0)) + 0x10)) - (*(uint64_t *)(*(uint64_t *)(a0))), a2);  /* 0x100e77020 */
    L_100e77024:;
        /* 0x100e77050: umull x8, w8, w9 */
        t2 = sub_100e770c8(x20, x21, a2, a3, a4, a5);  /* 0x100e77080 */
        __ZdlPvm(*(uint64_t *)(*(uint64_t *)(a0)), (*(uint64_t *)((*(uint64_t *)(a0)) + 0x10)) - (*(uint64_t *)(*(uint64_t *)(a0))), a2);  /* 0x100e77094 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e1afa8, 0x0));  /* table 101e1afa8, 64 entries */  /* 0x100e770a8 */
        return 0;  /* 0x100e770a8 */
    }
    return (uint64_t)0;  /* 0x100e770c4 */
}

uint64_t sub_100e770c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e770c8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint64_t *)(a0 + 0x8)) == a1)) goto L_100e77520;  /* 0x100e771e4 */
L_100e771e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1afc8, 0x1));  /* table 101e1afc8, 64 entries */  /* 0x100e77284 */
    return 0;  /* 0x100e77284 */
L_100e77288:;
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x10) = 0;  /* 0x100e77288 */
L_100e7728c:;
    /* 0x100e772cc: umull x9, w9, w10 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x8)) = 0;  /* 0x100e772ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1afd8, 0x1));  /* table 101e1afd8, 64 entries */  /* 0x100e77300 */
    return 0;  /* 0x100e77300 */
L_100e77304:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x10)) == 0x0)) goto L_100e77430;  /* 0x100e7731c */
L_100e77320:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1aff8, 0x0));  /* table 101e1aff8, 64 entries */  /* 0x100e773b0 */
    return 0;  /* 0x100e773b0 */
L_100e773b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b008, 0x1));  /* table 101e1b008, 64 entries */  /* 0x100e77424 */
    return 0;  /* 0x100e77424 */
L_100e77428:;
    goto L_100e773b4;  /* 0x100e77428 */
L_100e7742c:;
    /* indirect call through *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x8) */  /* 0x100e7742c */
L_100e77430:;
    t1 = ((((0xe29fbe7c / 0xcd5ac1ac) & 0x40880c20) | ~ 0x7c806ca8) & ~ (((0xe29fbe7c / 0xcd5ac1ac) & 0x40880c20) & ~ 0x7c806ca8) >= 0xd88e631c ? 1 : 0);  /* 0x100e77474 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b018, t1));  /* table 101e1b018, 64 entries */  /* 0x100e77488 */
    return 0;  /* 0x100e77488 */
L_100e7748c:;
    /* 0x100e774b4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b028, 0x0));  /* table 101e1b028, 64 entries */  /* 0x100e774f8 */
    return 0;  /* 0x100e774f8 */
L_100e774fc:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == a1)) goto L_100e77520;  /* 0x100e7751c */
    goto L_100e771e8;  /* 0x100e7751c */
L_100e77520:;
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a0 + 0x8);  /* 0x100e77524 */
    return (uint64_t)*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x10);  /* 0x100e77544 */
    t2 = sub_1001850e0(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x10), a1, a2, a3, a4, a5);  /* 0x100e77548 */
}

uint64_t sub_100e7754c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e7754c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x590];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _bzero(((uint64_t)ax_frame) + 0x7c, 0x500);  /* 0x100e7758c */
    t1 = (uint64_t)_uname(((uint64_t)ax_frame) + 0x7c, 0x500, a2);  /* 0x100e77594 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        goto L_100e77744;  /* 0x100e77614 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b058, 0x1));  /* table 101e1b058, 64 entries */  /* 0x100e776ac */
    return 0;  /* 0x100e776ac */
L_100e776b0:;
    ax_msg(0x4008000000000214, "stringWithUTF8String:", 1, (uint64_t)(((uint64_t)ax_frame) + 0x7c) + 0x300);  /* 0x100e776c0 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100e776c8 */
L_100e776cc:;
    ax_msg(0x4008000000000214, "stringWithUTF8String:", 1, (uint64_t)(((uint64_t)ax_frame) + 0x7c) + 0x300);  /* 0x100e77724 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100e7772c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b068, 0x1));  /* table 101e1b068, 64 entries */  /* 0x100e77740 */
    return 0;  /* 0x100e77740 */
L_100e77744:;
    /* 0x100e77770: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b078, 0x1));  /* table 101e1b078, 64 entries */  /* 0x100e777c0 */
    return 0;  /* 0x100e777c0 */
L_100e777c4:;
    _objc_autoreleaseReturnValue(0);  /* 0x100e777c4 */
L_100e777c8:;
    /* 0x100e777e4: umull x8, w8, w9 */
    _objc_autoreleaseReturnValue(0);  /* 0x100e7781c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b088, 0x1));  /* table 101e1b088, 64 entries */  /* 0x100e77830 */
    return 0;  /* 0x100e77830 */
L_100e77834:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100e7784c:;
        return (uint64_t)0;  /* 0x100e77860 */
    }
    ___stack_chk_fail(0, ax_selector("stringWithUTF8String:"), (uint64_t)(((uint64_t)ax_frame) + 0x7c) + 0x300);  /* 0x100e77864 */
}

uint64_t sub_100e77868(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e77868 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x570];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100e778d8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b098, 0x1));  /* table 101e1b098, 64 entries */  /* 0x100e78578 */
    return 0;  /* 0x100e78578 */
L_100e7857c:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100e7ae04;  /* 0x100e78594 */
L_100e78598:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b178, 0x0));  /* table 101e1b178, 64 entries */  /* 0x100e7860c */
    return 0;  /* 0x100e7860c */
L_100e78610:;
    /* 0x100e7862c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b348, 0x0));  /* table 101e1b348, 64 entries */  /* 0x100e78694 */
    return 0;  /* 0x100e78694 */
L_100e78698:;
    /* 0x100e786bc: umull x8, w8, w9 */
    t1 = (((((0x5474ebde / 0x74fe9742) | a0) & ~ 0xbd8) - (0xbd8 & ~ ((0x5474ebde / 0x74fe9742) | a0)) >> 0x3f) > 0xbe27b958 ? 1 : 0);  /* 0x100e786d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b358, t1));  /* table 101e1b358, 64 entries */  /* 0x100e786f0 */
    return 0;  /* 0x100e786f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b368, w20));  /* table 101e1b368, 64 entries */  /* 0x100e7870c */
    return 0;  /* 0x100e7870c */
    /* 0x100e7877c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b378, 0x1));  /* table 101e1b378, 64 entries */  /* 0x100e787b4 */
    return 0;  /* 0x100e787b4 */
    goto L_100e78698;  /* 0x100e787b8 */
L_100e787bc:;
    _strcmp(*(uint64_t *)((0x1019332a0) + (0x184c0a42)), 0x101e007c5);  /* 0x100e787c4 */
    _strcmp(*(uint64_t *)((0x1019332a0) + (0x184c0a42)), 0x101e007c5);  /* 0x100e78830 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b388, 0x0));  /* table 101e1b388, 64 entries */  /* 0x100e78848 */
    return 0;  /* 0x100e78848 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100e79b90;  /* 0x100e78870 */
    /* 0x100e788c8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x2c) + 0x761a3d69144ee3ac) == 0x1a786fc2)) goto L_100e78920;  /* 0x100e78984 */
    t2 = sub_101712710(*(uint64_t *)((0x1019332a0) + (0x184c0a42)), *(uint64_t *)((0x1019332a0) + (0x184c0a42)), a2, a3, a4, a5);  /* 0x100e78990 */
    /* 0x100e789c0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x100e78a28: umull x8, w8, w14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b3d8, 0x1));  /* table 101e1b3d8, 64 entries */  /* 0x100e78a48 */
    return 0;  /* 0x100e78a48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b3e8, t2));  /* table 101e1b3e8, 64 entries */  /* 0x100e78a64 */
    return 0;  /* 0x100e78a64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b3f8, 0x0));  /* table 101e1b3f8, 64 entries */  /* 0x100e78ad0 */
    return 0;  /* 0x100e78ad0 */
L_100e78ad4:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) = *(uint64_t *)((0x1019332a0) + (0x184c0a42));  /* 0x100e78b30 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x8) = 0;  /* 0x100e78b30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b408, 0x1));  /* table 101e1b408, 64 entries */  /* 0x100e78b44 */
    return 0;  /* 0x100e78b44 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) = *(uint64_t *)((0x1019332a0) + (0x184c0a42));  /* 0x100e78b48 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x8) = 0;  /* 0x100e78b48 */
    goto L_100e78ad4;  /* 0x100e78b4c */
L_100e78b50:;
    t3 = sub_1017128b0(*(uint64_t *)(((uint64_t)ax_frame) + 0x98), *(uint64_t *)((0x1019332a0) + (0x184c0a42)), a2, a3, a4, a5);  /* 0x100e78b50 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x100e78b58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b418, 0x1));  /* table 101e1b418, 64 entries */  /* 0x100e78bd8 */
    return 0;  /* 0x100e78bd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b428, 0x1));  /* table 101e1b428, 64 entries */  /* 0x100e78c1c */
    return 0;  /* 0x100e78c1c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b448, 0x1));  /* table 101e1b448, 64 entries */  /* 0x100e78cf4 */
    return 0;  /* 0x100e78cf4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b458, *(uint32_t *)(((uint64_t)ax_frame) + 0x54)));  /* table 101e1b458, 64 entries */  /* 0x100e78d0c */
    return 0;  /* 0x100e78d0c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) == 0x0)) goto L_100e78d30;  /* 0x100e78d2c */
    goto L_100e78d44;  /* 0x100e78d2c */
    t5 = sub_100e88bc0(t4, 0x101e00800, a2, a3, a4, a5);  /* 0x100e78d3c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = t5;  /* 0x100e78d40 */
    t6 = (0x73e31d7b & ~ (0x4a24313c & (*(uint32_t *)(((uint64_t)ax_frame) + 0x14)))) | ((0x4a24313c & (*(uint32_t *)(((uint64_t)ax_frame) + 0x14))) & ~ 0x73e31d7b);  /* 0x100e78d84 */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101e1b478, ((t6 ^ 0x42cc6072) | ~ ((0x4a24313c & (*(uint32_t *)(((uint64_t)ax_frame) + 0x14))) | ~ 0x312f7d09) != 0xbff76464 ? 1 : 0));  /* 0x100e78db0 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100e78de0 */
    return 0;  /* 0x100e78de0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b488, 0x1));  /* table 101e1b488, 64 entries */  /* 0x100e78e2c */
    return 0;  /* 0x100e78e2c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x68)) == 0x0)) goto L_100e78e50;  /* 0x100e78e4c */
    goto L_100e78f14;  /* 0x100e78e4c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0xc) + 0x9164d401) > 0x69616f5f)) goto L_100e78f00;  /* 0x100e78efc */
    goto L_100e78ec0;  /* 0x100e78efc */
    t8 = sub_100e88bc0(t4, 0x101e00840, a2, a3, a4, a5);  /* 0x100e78f0c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = t8;  /* 0x100e78f10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b4c8, 0x1));  /* table 101e1b4c8, 64 entries */  /* 0x100e78f90 */
    return 0;  /* 0x100e78f90 */
    t9 = 0xd3bde324 & ~ (((0xf5ed62e1 & ~ (0xcd44e617 / 0xe0ee4e65)) | ((0xcd44e617 / 0xe0ee4e65) & ~ 0xf5ed62e1) ^ 0xf993c27d) * 0xa279c147);  /* 0x100e78fc0 */
    t10 = (((0xf5ed62e1 & ~ (0xcd44e617 / 0xe0ee4e65)) | ((0xcd44e617 / 0xe0ee4e65) & ~ 0xf5ed62e1) ^ 0xf993c27d) * 0xa279c147) & ~ 0xd3bde324;  /* 0x100e78fc4 */
    t11 = (((0xf5ed62e1 & ~ (0xcd44e617 / 0xe0ee4e65)) | ((0xcd44e617 / 0xe0ee4e65) & ~ 0xf5ed62e1) ^ 0xf993c27d) * 0xa279c147) & 0xd3bde324;  /* 0x100e78fcc */
    t12 = (((0xf5ed62e1 & ~ (0xcd44e617 / 0xe0ee4e65)) | ((0xcd44e617 / 0xe0ee4e65) & ~ 0xf5ed62e1) ^ 0xf993c27d) * 0xa279c147) | 0xd3bde324;  /* 0x100e78fd0 */
    /* decoy store removed: slot never read */
    if (((t12 * t11 + (t10 * t9)) == 0x9ab77ebe)) goto L_100e78f94;  /* 0x100e78ff0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) == 0x0)) goto L_100e79014;  /* 0x100e79010 */
    goto L_100e79114;  /* 0x100e79010 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b508, 0x0));  /* table 101e1b508, 64 entries */  /* 0x100e790fc */
    return 0;  /* 0x100e790fc */
    t13 = sub_100e88bc0(t4, 0x101e00880, a2, a3, a4, a5);  /* 0x100e7910c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = t13;  /* 0x100e79110 */
    t14 = ((((((*(uint32_t *)(((uint64_t)ax_frame) + 0x10) + 0x568f839d) - 0xe8a79cee) - 0x8c76f915) + 0xe8a79cee) & 0x4229fc98) > 0x2545c78b ? 1 : 0);  /* 0x100e79170 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b518, t14));  /* table 101e1b518, 64 entries */  /* 0x100e791c4 */
    return 0;  /* 0x100e791c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b528, 0x0));  /* table 101e1b528, 64 entries */  /* 0x100e79240 */
    return 0;  /* 0x100e79240 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) == 0x0)) goto L_100e79264;  /* 0x100e79260 */
    goto L_100e79358;  /* 0x100e79260 */
    /* 0x100e7928c: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b558, 0x1));  /* table 101e1b558, 64 entries */  /* 0x100e79340 */
    return 0;  /* 0x100e79340 */
    t15 = sub_100e88bc0(t4, 0x101e008c0, 0x101e03000, 0x7222f465, 0x8ddd0b9a, 0x54bf93e6);  /* 0x100e79350 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x58) = t15;  /* 0x100e79354 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(((uint64_t)ax_frame) + 0x24)) + 0x1e022ee5b01b12c) > 0xe00f300c)) goto L_100e793ec;  /* 0x100e793e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b578, 0x0));  /* table 101e1b578, 64 entries */  /* 0x100e7941c */
    return 0;  /* 0x100e7941c */
    /* decoy store removed: slot never read */
    if ((x28 == 0x0)) goto L_100e7943c;  /* 0x100e79438 */
    goto L_100e79500;  /* 0x100e79438 */
    /* decoy store removed: slot never read */
    /* 0x100e794c8: umull x8, w8, w15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b5a8, 0x0));  /* table 101e1b5a8, 64 entries */  /* 0x100e794e8 */
    return 0;  /* 0x100e794e8 */
    t16 = sub_100e88bc0(t4, 0x101e00900, 0x101e03000, 0x7222f465, 0x8ddd0b9a, 0x54bf93e6);  /* 0x100e794f8 */
    /* 0x100e79554: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b5b8, 0x1));  /* table 101e1b5b8, 64 entries */  /* 0x100e795c0 */
    return 0;  /* 0x100e795c0 */
    /* 0x100e795d4: umull x8, w8, w0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b5c8, 0x0));  /* table 101e1b5c8, 64 entries */  /* 0x100e79610 */
    return 0;  /* 0x100e79610 */
    /* decoy store removed: slot never read */
    if ((x28 == 0x0)) goto L_100e79630;  /* 0x100e7962c */
    goto L_100e79748;  /* 0x100e7962c */
    /* 0x100e796a4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b5f8, 0x0));  /* table 101e1b5f8, 64 entries */  /* 0x100e79730 */
    return 0;  /* 0x100e79730 */
    t17 = sub_100e88bc0(t4, 0x101e00940, 0x101e03000, 0x7222f465, 0x8ddd0b9a, 0x54bf93e6);  /* 0x100e79740 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a96500e7976c);  /* runtime-computed target */  /* 0x100e79768 */
    return 0;  /* 0x100e79768 */
    /* 0x100e79780: ccmp x28, #0, #0, lo */
    t18 = (((*(uint32_t *)(0x1020f8878)) - 0x1) == 0x800 ? ((*(uint32_t *)(0x1020f8878)) == 0x7 ? *(uint32_t *)(0x1020f8878) : 0) : t17);  /* 0x100e79784 */
    /* 0x100e7978c: ccmp x25, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a96500e797a8);  /* runtime-computed target */  /* 0x100e797a4 */
    return 0;  /* 0x100e797a4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t16 != 0x0)) goto L_100e797c4;  /* 0x100e797c0 */
    goto L_100e79a88;  /* 0x100e797c0 */
    /* 0x100e797e0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b648, 0x1));  /* table 101e1b648, 64 entries */  /* 0x100e798ac */
    return 0;  /* 0x100e798ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b658, *(uint32_t *)(((uint64_t)ax_frame) + 0x54)));  /* table 101e1b658, 64 entries */  /* 0x100e798c4 */
    return 0;  /* 0x100e798c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b698, 0x1));  /* table 101e1b698, 64 entries */  /* 0x100e79958 */
    return 0;  /* 0x100e79958 */
    /* 0x100e79990: ccmp x13, #0, #4, ne */
    /* 0x100e79994: ccmp x15, #0, #4, ne */
    /* 0x100e79998: ccmp x14, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b6a8, 0x0));  /* table 101e1b6a8, 64 entries */  /* 0x100e799b0 */
    return 0;  /* 0x100e799b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b6b8, 0x1));  /* table 101e1b6b8, 64 entries */  /* 0x100e799c4 */
    return 0;  /* 0x100e799c4 */
    /* 0x100e799e4: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b678, 0x1));  /* table 101e1b678, 64 entries */  /* 0x100e79a6c */
    return 0;  /* 0x100e79a6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b688, *(uint32_t *)(((uint64_t)ax_frame) + 0x8)));  /* table 101e1b688, 64 entries */  /* 0x100e79a84 */
    return 0;  /* 0x100e79a84 */
    /* 0x100e79aa4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b6e8, 0x0));  /* table 101e1b6e8, 64 entries */  /* 0x100e79af8 */
    return 0;  /* 0x100e79af8 */
L_100e79afc:;
    _objc_release(t4);  /* 0x100e79b78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b6f8, 0x0));  /* table 101e1b6f8, 64 entries */  /* 0x100e79b8c */
    return 0;  /* 0x100e79b8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b708, 0x1));  /* table 101e1b708, 64 entries */  /* 0x100e79c5c */
    return 0;  /* 0x100e79c5c */
    t19 = ((((0x828bfeaf / 0x3e5d8cfa) & ~ 0x10e9ac85) - (0x10e9ac85 & ~ (0x828bfeaf / 0x3e5d8cfa)) ^ 0x8eacb8d9) & ~ 0xf24037ae) * (0xf24037ae & (((0x828bfeaf / 0x3e5d8cfa) & ~ 0x10e9ac85) - (0x10e9ac85 & ~ (0x828bfeaf / 0x3e5d8cfa)) ^ 0x71534726));  /* 0x100e79c88 */
    t20 = ((((0x828bfeaf / 0x3e5d8cfa) & ~ 0x10e9ac85) - (0x10e9ac85 & ~ (0x828bfeaf / 0x3e5d8cfa)) ^ 0x8eacb8d9) | 0xf24037ae) * ((((0x828bfeaf / 0x3e5d8cfa) & ~ 0x10e9ac85) - (0x10e9ac85 & ~ (0x828bfeaf / 0x3e5d8cfa)) ^ 0x8eacb8d9) & 0xf24037ae) + t19;  /* 0x100e79c94 */
    /* decoy store removed: slot never read */
    if ((t20 == 0xb2747af)) goto L_100e79c60;  /* 0x100e79cb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b728, 0x0));  /* table 101e1b728, 64 entries */  /* 0x100e79cdc */
    return 0;  /* 0x100e79cdc */
    goto L_100e78610;  /* 0x100e79cf0 */
L_100e79cf4:;
    _objc_release(t18);  /* 0x100e79cf8 */
    goto L_100e79afc;  /* 0x100e79cfc */
L_100e79d00:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b6c8, 0x1));  /* table 101e1b6c8, 64 entries */  /* 0x100e79d68 */
    return 0;  /* 0x100e79d68 */
    _objc_release(t18);  /* 0x100e79d70 */
    _objc_release(t18);  /* 0x100e79dc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b6d8, 0x1));  /* table 101e1b6d8, 64 entries */  /* 0x100e79dd8 */
    return 0;  /* 0x100e79dd8 */
    /* 0x100e79e04: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t21 = ax_dispatch(0x101e1b738, ((((((0xecd1c18a / 0xbcd8c438) >> 0x1) >> 0x39) | 0xfffffe01) & 0x100a0212) > 0x522585a ? 1 : 0));  /* 0x100e79e34 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100e79e48 */
    return 0;  /* 0x100e79e48 */
    *(uint64_t *)(t18) = 0xda3431ee;  /* 0x100e79e58 */
    *(uint64_t *)(t18 + 0x8) = 0;  /* 0x100e79e7c */
    *(uint64_t *)(t18 + 0x10) = 0;  /* 0x100e79e7c */
    *(uint64_t *)(t18 + 0x18) = 0;  /* 0x100e79e94 */
    *(uint64_t *)(t18 + 0x20) = 0;  /* 0x100e79e94 */
    *(uint64_t *)(t18 + 0x28) = 0;  /* 0x100e79eac */
    *(uint64_t *)(t18 + 0x30) = 0;  /* 0x100e79eac */
    *(uint8_t *)(t18 + 0x38) = *(uint32_t *)(((uint64_t)ax_frame) + 0x54);  /* 0x100e79eb0 */
    _bzero(t18 + 0x40, 0x908);  /* 0x100e79ebc */
    *(uint64_t *)(t18) = 0xda3431ee;  /* 0x100e79f08 */
    *(uint64_t *)(t18 + 0x8) = 0;  /* 0x100e79f2c */
    *(uint64_t *)(t18 + 0x10) = 0;  /* 0x100e79f2c */
    *(uint64_t *)(t18 + 0x18) = 0;  /* 0x100e79f44 */
    *(uint64_t *)(t18 + 0x20) = 0;  /* 0x100e79f44 */
    *(uint64_t *)(t18 + 0x28) = 0;  /* 0x100e79f5c */
    *(uint64_t *)(t18 + 0x30) = 0;  /* 0x100e79f5c */
    *(uint8_t *)(t18 + 0x38) = *(uint32_t *)(((uint64_t)ax_frame) + 0x54);  /* 0x100e79f60 */
    _bzero(t18 + 0x40, 0x908);  /* 0x100e79f6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b748, 0x1));  /* table 101e1b748, 64 entries */  /* 0x100e79f94 */
    return 0;  /* 0x100e79f94 */
    *(uint64_t *)(t18 + 0x148) = *(uint32_t *)(((uint64_t)ax_frame) + 0xa0);  /* 0x100e79fa0 */
    *(uint64_t *)((t18 + 0x148) + 0x10) = *(uint32_t *)(((uint64_t)ax_frame) + 0xa0);  /* 0x100e79fa8 */
    *(uint64_t *)((t18 + 0x148) + 0x18) = *(uint32_t *)(((uint64_t)ax_frame) + 0xa0);  /* 0x100e79fb4 */
    /* 0x100e79fb8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((t18 + 0x168) + 0x0) + 0xc0) = *(uint32_t *)(((uint64_t)ax_frame) + 0xa0);  /* 0x100e79fbc */
    *(uint64_t *)(((t18 + 0x168) + 0x0) + 0xc8) = *(uint32_t *)(((uint64_t)ax_frame) + 0xa0);  /* 0x100e79fbc */
    *(uint64_t *)(((t18 + 0x168) + 0x0) + 0xa0) = *(uint32_t *)(((uint64_t)ax_frame) + 0xa0);  /* 0x100e79fc0 */
    *(uint64_t *)(((t18 + 0x168) + 0x0) + 0xa8) = *(uint32_t *)(((uint64_t)ax_frame) + 0xa0);  /* 0x100e79fc0 */
    *(uint64_t *)(((t18 + 0x168) + 0x0) + 0x80) = *(uint32_t *)(((uint64_t)ax_frame) + 0xa0);  /* 0x100e79fc4 */
    *(uint64_t *)(((t18 + 0x168) + 0x0) + 0x88) = *(uint32_t *)(((uint64_t)ax_frame) + 0xa0);  /* 0x100e79fc4 */
    *(uint64_t *)(((t18 + 0x168) + 0x0) + 0x60) = *(uint32_t *)(((uint64_t)ax_frame) + 0xa0);  /* 0x100e79fc8 */
    *(uint64_t *)(((t18 + 0x168) + 0x0) + 0x68) = *(uint32_t *)(((uint64_t)ax_frame) + 0xa0);  /* 0x100e79fc8 */
    *(uint64_t *)(((t18 + 0x168) + 0x0) + 0x40) = *(uint32_t *)(((uint64_t)ax_frame) + 0xa0);  /* 0x100e79fcc */
    *(uint64_t *)(((t18 + 0x168) + 0x0) + 0x48) = *(uint32_t *)(((uint64_t)ax_frame) + 0xa0);  /* 0x100e79fcc */
    *(uint64_t *)(((t18 + 0x168) + 0x0) + 0x20) = *(uint32_t *)(((uint64_t)ax_frame) + 0xa0);  /* 0x100e79fd0 */
    *(uint64_t *)(((t18 + 0x168) + 0x0) + 0x28) = *(uint32_t *)(((uint64_t)ax_frame) + 0xa0);  /* 0x100e79fd0 */
    *(uint64_t *)((t18 + 0x168) + 0x0) = *(uint32_t *)(((uint64_t)ax_frame) + 0xa0);  /* 0x100e79fd4 */
    *(uint64_t *)(((t18 + 0x168) + 0x0) + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0xa0);  /* 0x100e79fd4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0xa0) + 0x148) == (*(uint32_t *)(((uint64_t)ax_frame) + 0xa0)))) goto L_100e79ffc;  /* 0x100e79ff8 */
    goto L_100e79f98;  /* 0x100e79ff8 */
    t22 = (0xc5d60000 & ~ ((0x38d00000 & ~ (0xabce4ecc / 0xa8deb16c)) | ((0xabce4ecc / 0xa8deb16c) & 0xc72f0000) + 0x20170000)) | (((0x38d00000 & ~ (0xabce4ecc / 0xa8deb16c)) | ((0xabce4ecc / 0xa8deb16c) & 0xc72f0000) + 0x20170000) & ~ 0xc5d60000);  /* 0x100e7a050 */
    t23 = (t22 ^ 0x80dd0000) | (((0x38d00000 & ~ (0xabce4ecc / 0xa8deb16c)) | ((0xabce4ecc / 0xa8deb16c) & 0xc72f0000) + 0x20170000) & 0x450b0000);  /* 0x100e7a06c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = 0x6ae1000000000000;  /* 0x100e7a094 */
    if ((t23 > 0xfd590000)) goto L_100e7a0a4;  /* 0x100e7a0a0 */
    goto L_100e7a134;  /* 0x100e7a0a0 */
    *(uint64_t *)(t18 + 0xb50) = 0;  /* 0x100e7a0a4 */
    _bzero(t18 + (*(uint32_t *)(((uint64_t)ax_frame) + 0xa0)), *(uint32_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100e7a0b0 */
    _memcpy(x21, t18, *(uint32_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100e7a0c0 */
    /* [x21 + 0x140] = (t18 < (*(uint32_t *)(((uint64_t)ax_frame) + 0xa0)) ? t18 : *(uint32_t *)(((uint64_t)ax_frame) + 0xa0)); (untracked base) */  /* 0x100e7a0d0 */
    *(uint64_t *)(*(uint32_t *)(((uint64_t)ax_frame) + 0x54)) = 0;  /* 0x100e7a0d4 */
    *(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x54)) + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x54);  /* 0x100e7a0d4 */
    *(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x54)) + 0x10) = 0x20000000;  /* 0x100e7a0e0 */
    *(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x54)) + 0x18) = 0;  /* 0x100e7a0e4 */
    t24 = sub_100e4bdd0(0, t18, *(uint32_t *)(((uint64_t)ax_frame) + 0xa0), 0xbcda0324, 0x8ddd0b9a, 0x54bf93e6);  /* 0x100e7a0e8 */
    /* 0x100e7a0fc: pacda x8, x9 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100e7a100 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x8) = 0xc2000000;  /* 0x100e7a10c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x10) = 0x1c2e89000;  /* 0x100e7a128 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x18) = 0x1c3933000;  /* 0x100e7a128 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x20) = *(uint32_t *)(((uint64_t)ax_frame) + 0x54);  /* 0x100e7a130 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x28) = *(uint64_t *)(((uint64_t)ax_frame) + 0x78);  /* 0x100e7a130 */
    /* 0x100e7a180: umull x8, w8, w9 */
    *(uint64_t *)(t18 + 0xb50) = 0;  /* 0x100e7a198 */
    _bzero(t18 + 0xc2000000, 0xc2000000);  /* 0x100e7a1a4 */
    _memcpy(x21, t18, 0xc2000000);  /* 0x100e7a1b4 */
    /* [x21 + 0x140] = (t18 < 0xc2000000 ? t18 : 0xc2000000); (untracked base) */  /* 0x100e7a1c4 */
    *(uint64_t *)(*(uint32_t *)(((uint64_t)ax_frame) + 0x54)) = 0;  /* 0x100e7a1c8 */
    *(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x54)) + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x54);  /* 0x100e7a1c8 */
    *(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x54)) + 0x10) = 0x20000000;  /* 0x100e7a1d4 */
    *(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x54)) + 0x18) = 0;  /* 0x100e7a1d8 */
    t25 = sub_100e4bdd0(0, t18, 0xc2000000, 0xbcda0324, 0x8ddd0b9a, 0x54bf93e6);  /* 0x100e7a1dc */
    /* 0x100e7a1f0: pacda x8, x9 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100e7a1f4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x8) = 0xc2000000;  /* 0x100e7a200 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x10) = 0x1c2e89000;  /* 0x100e7a21c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x18) = 0x1c3933000;  /* 0x100e7a21c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x20) = *(uint32_t *)(((uint64_t)ax_frame) + 0x54);  /* 0x100e7a224 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x28) = *(uint64_t *)(((uint64_t)ax_frame) + 0x78);  /* 0x100e7a224 */
    /* decoy store removed: slot never read */
    if (((0xc00aadce >> 0xc2000000) != 0x8670000)) goto L_100e7a23c;  /* 0x100e7a238 */
    goto L_100e7a134;  /* 0x100e7a238 */
    t26 = sub_1016f9c0c(t25, *(uint64_t *)(((uint64_t)ax_frame) + 0xb0), 0xc2000000, 0xbcda0324, 0x8ddd0b9a, 0x54bf93e6);  /* 0x100e7a23c */
    /* decoy store removed: slot never read */
    t27 = ax_dispatch(0x101e1b788, ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x8)) + 0x18)) == 0xc2000000 ? 1 : 0));  /* 0x100e7a25c */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100e7a270 */
    return 0;  /* 0x100e7a270 */
    /* 0x100e7a304: umull x15, w14, w15 */
    /* decoy store removed: slot never read */
    if ((0xd7b40000 > (0x15450000 >> 0xc2000000) + (0x15450000 >> 0xc2000000 - 0xf2d8c210))) goto L_100e7a348;  /* 0x100e7a33c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) = *(uint32_t *)(0x1c40f8000 + 0xa0);  /* 0x100e7a344 */
    t28 = (0xfda0000 & ~ ((((0x61da223b / 0x1f0d8170) * 0x76cd0000 + 0x6030000) - 0xb0690000) - 0x6030000)) | ~ (0xfda0000 | ~ ((((0x61da223b / 0x1f0d8170) * 0x76cd0000 + 0x6030000) - 0xb0690000) - 0x6030000));  /* 0x100e7a37c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) = *(uint32_t *)(0x1c40f8000 + 0xa0);  /* 0x100e7a394 */
    /* decoy store removed: slot never read */
    if ((t28 == 0xfbc20000)) goto L_100e7a348;  /* 0x100e7a3ac */
    t29 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)))) == (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0);  /* 0x100e7a3b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b7b8, t29));  /* table 101e1b7b8, 64 entries */  /* 0x100e7a3cc */
    return 0;  /* 0x100e7a3cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a96500e7a3e4);  /* runtime-computed target */  /* 0x100e7a3e0 */
    return 0;  /* 0x100e7a3e0 */
L_100e7a3e4:;
    /* 0x100e7a418: umull x17, w17, w0 */
    /* decoy store removed: slot never read */
    t30 = ax_dispatch(0x101e1b7d8, (((0x956767ecd5b0000 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0xec280000) == 0xec5c0000 ? 1 : 0));  /* 0x100e7a444 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100e7a44c */
    return 0;  /* 0x100e7a44c */
    /* decoy store removed: slot never read */
    t31 = ax_dispatch(0x101e1b7e8, (((0x956767ecd5b0000 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0xec280000) < 0xec5c0000 ? 1 : 0));  /* 0x100e7a460 */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x100e7a468 */
    return 0;  /* 0x100e7a468 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b7f8, 0x0));  /* table 101e1b7f8, 64 entries */  /* 0x100e7a4bc */
    return 0;  /* 0x100e7a4bc */
    goto L_100e7a3e4;  /* 0x100e7a4c0 */
L_100e7a4c4:;
    /* 0x100e7a4f4: umull x17, w17, w2 */
    t32 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)))) + 0x48)) - 0xc16d3f000fe40000;  /* 0x100e7a518 */
    t33 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x8)) + 0x18)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x8)) + 0x18)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7a534 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x8)) + 0x18) = t33;  /* 0x100e7a538 */
    t34 = ((0xc00aadce >> 0xc2000000) != 0x8670000 ? 1 : 0) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x8)) + 0x18));  /* 0x100e7a53c */
    *(uint64_t *)(t34) = (t32 - (*(uint64_t *)(0x1c40f8000 + 0x70))) + 0xc16d3f000fe40000;  /* 0x100e7a540 */
    *(uint64_t *)(t34 + 0x8) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)))) + 0x50);  /* 0x100e7a540 */
    /* decoy store removed: slot never read */
    t35 = ax_dispatch(0x101e1b808, (((0x38fe8e40abb9b700 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) | 0xfb3f0000) > 0xe5d0000 ? 1 : 0));  /* 0x100e7a54c */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x100e7a554 */
    return 0;  /* 0x100e7a554 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x8)) + 0x18) = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x8)) + 0x18)) + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7a564 */
    t36 = ((0xc00aadce >> 0xc2000000) != 0x8670000 ? 1 : 0) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x8)) + 0x18));  /* 0x100e7a568 */
    *(uint64_t *)(t36) = /* subs */ 0;  /* 0x100e7a56c */
    *(uint64_t *)(t36 + 0x8) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)))) + 0x50);  /* 0x100e7a56c */
    goto L_100e7a4c4;  /* 0x100e7a570 */
L_100e7a574:;
    /* decoy store removed: slot never read */
    if ((((((0x7f122fb3 / 0x941d5034) * 0x7420000) ^ 0xcd480000) | 0x9d940000) > 0x83430000)) goto L_100e7a5c8;  /* 0x100e7a5c4 */
    goto L_100e7a5e4;  /* 0x100e7a5c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a96500e7a600);  /* runtime-computed target */  /* 0x100e7a5e0 */
    return 0;  /* 0x100e7a5e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a96500e7a600);  /* runtime-computed target */  /* 0x100e7a5fc */
    return 0;  /* 0x100e7a5fc */
    t37 = ((*(uint32_t *)(0x1c40f8000 + 0xa0)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) == (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0);  /* 0x100e7a604 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b838, t37));  /* table 101e1b838, 64 entries */  /* 0x100e7a61c */
    return 0;  /* 0x100e7a61c */
    /* decoy store removed: slot never read */
    /* 0x100e7a670: eon w14, w14, w15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b858, 0x0));  /* table 101e1b858, 64 entries */  /* 0x100e7a698 */
    return 0;  /* 0x100e7a698 */
    t38 = sub_100e4d8d0(x21, 0 /* unrenderable argument */, t36, (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x8)) + 0x18)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)), t34, t33);  /* 0x100e7a6a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b878, 0x1));  /* table 101e1b878, 64 entries */  /* 0x100e7a74c */
    return 0;  /* 0x100e7a74c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b888, t38));  /* table 101e1b888, 64 entries */  /* 0x100e7a760 */
    return 0;  /* 0x100e7a760 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b898, 0x0));  /* table 101e1b898, 64 entries */  /* 0x100e7a7d8 */
    return 0;  /* 0x100e7a7d8 */
L_100e7a7e0:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = /* subs */ 0;  /* 0x100e7a7e4 */
    t39 = (((0x97a02e6c / 0x157a561) & 0x24030000) | 0x56670000) * (((0x97a02e6c / 0x157a561) & 0x24030000) & 0x56670000) + (((0x97a02e6c / 0x157a561) & 0x24030000) | ~ 0x56670000) * (((0x97a02e6c / 0x157a561) & 0x24030000) & ~ 0x56670000);  /* 0x100e7a830 */
    /* decoy store removed: slot never read */
    if ((t39 > 0x563b0000)) goto L_100e7d290;  /* 0x100e7a854 */
    goto L_100e7d284;  /* 0x100e7a854 */
L_100e7a858:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = /* subs */ 0;  /* 0x100e7a85c */
    goto L_100e7a874;  /* 0x100e7a860 */
L_100e7a864:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = /* subs */ 0;  /* 0x100e7a864 */
    _objc_release(((0xc00aadce >> 0xc2000000) != 0x8670000 ? 1 : 0));  /* 0x100e7a870 */
L_100e7a874:;
    /* decoy store removed: slot never read */
    /* 0x100e7a918: umull x14, w14, w11 */
    t40 = (((0xdefafdf7 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) * 0x7fe50000) & ~ 0xbe490000) * (0xbe490000 & ~ ((0xdefafdf7 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) * 0x7fe50000));  /* 0x100e7a92c */
    t41 = (((0xdefafdf7 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) * 0x7fe50000) | 0xbe490000) * (((0xdefafdf7 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) * 0x7fe50000) & 0xbe490000) + t40;  /* 0x100e7a938 */
    /* decoy store removed: slot never read */
    if ((t41 > 0xeb20000)) goto L_100e7a900;  /* 0x100e7a954 */
L_100e7a958:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b948, 0x1));  /* table 101e1b948, 64 entries */  /* 0x100e7a9d0 */
    return 0;  /* 0x100e7a9d0 */
    *(uint64_t *)(0x101e1b948) = 0;  /* 0x100e7a9d4 */
    *(uint64_t *)(t38) = 0;  /* 0x100e7a9d8 */
    *(uint64_t *)(0x101e1b948) = 0;  /* 0x100e7a9dc */
    *(uint64_t *)(t38) = 0;  /* 0x100e7a9e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a96500e7a9fc);  /* runtime-computed target */  /* 0x100e7a9f8 */
    return 0;  /* 0x100e7a9f8 */
    t42 = sub_100e7f4f8(0, 0 /* unrenderable argument */, t36, (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x8)) + 0x18)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)), t34, t33);  /* 0x100e7aa00 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x54) = t42;  /* 0x100e7aa04 */
    t43 = (*(uint32_t *)(0x1c40f8000 + 0xa0) + 0xffffffffffffffff) + (0x41630000 | ~ (*(uint32_t *)(0x1c40f8000 + 0xa0) + 0xffffffffffffffff));  /* 0x100e7aa4c */
    t44 = ((t43 + (*(uint32_t *)(0x1c40f8000 + 0xa0))) | ~ 0x8fd70000) * ((t43 + (*(uint32_t *)(0x1c40f8000 + 0xa0))) & ~ 0x8fd70000);  /* 0x100e7aa68 */
    t45 = ((t43 + (*(uint32_t *)(0x1c40f8000 + 0xa0))) | 0x8fd70000) * ((t43 + (*(uint32_t *)(0x1c40f8000 + 0xa0))) & 0x8fd70000) + t44;  /* 0x100e7aa74 */
    /* decoy store removed: slot never read */
    if ((t45 < 0xa6a90000)) goto L_100e7aa9c;  /* 0x100e7aa98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b308, 0x1));  /* table 101e1b308, 64 entries */  /* 0x100e7aaf4 */
    return 0;  /* 0x100e7aaf4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b318, t42));  /* table 101e1b318, 64 entries */  /* 0x100e7ab08 */
    return 0;  /* 0x100e7ab08 */
    goto L_100e7ac14;  /* 0x100e7ab14 */
L_100e7ab18:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b338, 0x1));  /* table 101e1b338, 64 entries */  /* 0x100e7abf8 */
    return 0;  /* 0x100e7abf8 */
    t46 = sub_100e80444(*(uint64_t *)((0x1019332a0) + (0x184c0a42)), t38, t36, (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x8)) + 0x18)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)), t34, t33);  /* 0x100e7ac04 */
L_100e7ac14:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = 0;  /* 0x100e7ac1c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = 0;  /* 0x100e7ac1c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x58) = 0;  /* 0x100e7ac20 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = 0;  /* 0x100e7ac20 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x14) = 0x9f060000;  /* 0x100e7ac88 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc) = 0xbe6d0000;  /* 0x100e7ac9c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x24) = 0x38270000;  /* 0x100e7acac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100e7acc4: ccmp x16, #0, #4, ne */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x2c) = 0x16b5e0000;  /* 0x100e7accc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0x17a750000;  /* 0x100e7acd4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = 0x114cb0000;  /* 0x100e7acdc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x8) = ((*(uint64_t *)(*(uint64_t *)((0x1019332a0) + (0x184c0a42)))) != (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0);  /* 0x100e7acfc */
    goto L_100e78610;  /* 0x100e7ad00 */
L_100e7ad04:;
    goto L_100e7a858;  /* 0x100e7ad04 */
L_100e7ad08:;
    /* decoy store removed: slot never read */
    if ((0xff330000 == (*(uint32_t *)(0x1c40f8000 + 0xa0)))) goto L_100e7ae04;  /* 0x100e7ad20 */
L_100e7ad24:;
    /* decoy store removed: slot never read */
L_100e7ad58:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b138, 0x1));  /* table 101e1b138, 64 entries */  /* 0x100e7ad9c */
    return 0;  /* 0x100e7ad9c */
L_100e7ada0:;
    t47 = objc_msgSend(a0, 0x941d0000);  /* 0x100e7ada8 */
    /* decoy store removed: slot never read */
    if (((((0x812d154e / 0xea9bef00) | 0x67ff0000) + 0x78f30000) > 0x35d80000)) goto L_100e7c130;  /* 0x100e7ae00 */
    goto L_100e7c130;  /* 0x100e7ae00 */
L_100e7ae04:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ba28, 0x1));  /* table 101e1ba28, 64 entries */  /* 0x100e7ae78 */
    return 0;  /* 0x100e7ae78 */
    _objc_release(x23);  /* 0x100e7ae80 */
    _objc_release(a0);  /* 0x100e7ae88 */
    _pthread_mutex_lock(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dfe000, 0x941d0000, 0x6d590000);  /* 0x100e7ae94 */
    _objc_release(x23);  /* 0x100e7aee4 */
    _objc_release(a0);  /* 0x100e7aeec */
    _pthread_mutex_lock(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dfe000, 0x941d0000, 0x6d590000);  /* 0x100e7aef8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ba38, 0x0));  /* table 101e1ba38, 64 entries */  /* 0x100e7af0c */
    return 0;  /* 0x100e7af0c */
    t48 = sub_100e7d664(x21, 0x941d0000, 0x6d590000, (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x8)) + 0x18)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)), t34, t33);  /* 0x100e7af14 */
    __Block_object_dispose(*(uint64_t *)(((uint64_t)ax_frame) + 0x18), *(uint32_t *)(0x1c40f8000 + 0xa0), 0x6d590000);  /* 0x100e7af24 */
    goto L_100e7b820;  /* 0x100e7af28 */
L_100e7af2c:;
    _CFAbsoluteTimeGetCurrent(0, *(uint32_t *)(0x1c40f8000 + 0xa0), 0x6d590000);  /* 0x100e7af2c */
    /* 0x100e7af34: fmov d1, x8 */
    /* 0x100e7af38: fadd d8, d0, d1 */
L_100e7af3c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ba88, 0x1));  /* table 101e1ba88, 64 entries */  /* 0x100e7afac */
    return 0;  /* 0x100e7afac */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100e7afc8:;
        return (uint64_t)0;  /* 0x100e7afe8 */
    }
    ___stack_chk_fail(0, *(uint32_t *)(0x1c40f8000 + 0xa0), 0x6d590000);  /* 0x100e7afec */
L_100e7aff0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b1f8, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))));  /* table 101e1b1f8, 64 entries */  /* 0x100e7b000 */
    return 0;  /* 0x100e7b000 */
L_100e7b004:;
    /* 0x100e7b054: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0xdbab2a04 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) != 0xccdb0000)) {
    L_100e7b080:;
        _objc_retainAutorelease(0x102082000, *(uint32_t *)(0x1c40f8000 + 0xa0), 0x6d590000);  /* 0x100e7b084 */
    }
    _objc_retainAutorelease(0x102082000, *(uint32_t *)(0x1c40f8000 + 0xa0), 0x6d590000);  /* 0x100e7b0d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b218, 0x0));  /* table 101e1b218, 64 entries */  /* 0x100e7b0e8 */
    return 0;  /* 0x100e7b0e8 */
L_100e7b0ec:;
    ax_msg(0x102082000, "UTF8String", 1, 0x6d590000);  /* 0x100e7b0f8 */
    /* decoy store removed: slot never read */
L_100e7b190:;
    /* 0x100e7b1a0: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    t49 = ax_dispatch(0x101e1b238, (((0xffffffff7ffd3ba6 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x75110000) < 0xd990000 ? 1 : 0));  /* 0x100e7b1bc */
    ax_indirect_jump(t49);  /* runtime-computed target */  /* 0x100e7b1c4 */
    return 0;  /* 0x100e7b1c4 */
L_100e7b1c8:;
    t50 = sub_101711bfc(0, ax_selector("UTF8String"), 0x6d590000, (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x8)) + 0x18)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)), t34, t33);  /* 0x100e7b1c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b248, 0x1));  /* table 101e1b248, 64 entries */  /* 0x100e7b26c */
    return 0;  /* 0x100e7b26c */
    /* 0x100e7b298: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0x422ed122 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x24c00000) > 0xd0190000)) goto L_100e7a9d4;  /* 0x100e7b2d0 */
    *(uint64_t *)((*(uint64_t *)((0x1019332a0) + (0x184c0a42)))) = 0;  /* 0x100e7b2d4 */
    *(uint64_t *)(0x8710000) = 0;  /* 0x100e7b2d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a96500e7a9fc);  /* runtime-computed target */  /* 0x100e7b2f0 */
    return 0;  /* 0x100e7b2f0 */
    _objc_release(0x102082000);  /* 0x100e7b2f8 */
    /* 0x100e7b330: umull x8, w8, w9 */
    _objc_release(0x102082000);  /* 0x100e7b34c */
    /* decoy store removed: slot never read */
    if (((0x20c55ae46 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) == 0x3b1e0000)) goto L_100e7b2fc;  /* 0x100e7b360 */
    goto L_100e7d1e4;  /* 0x100e7b364 */
L_100e7b368:;
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) == (*(uint32_t *)(0x1c40f8000 + 0xa0)))) goto L_100e7b394;  /* 0x100e7b390 */
    goto L_100e7b82c;  /* 0x100e7b390 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b998, 0x1));  /* table 101e1b998, 64 entries */  /* 0x100e7b414 */
    return 0;  /* 0x100e7b414 */
    _objc_end_catch(0, ax_selector("UTF8String"), 0x6d590000);  /* 0x100e7b418 */
    _objc_end_catch(0, ax_selector("UTF8String"), 0x6d590000);  /* 0x100e7b458 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b9a8, 0x1));  /* table 101e1b9a8, 64 entries */  /* 0x100e7b474 */
    return 0;  /* 0x100e7b474 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = ax_selector("UTF8String");  /* 0x100e7b47c */
    goto L_100e7d494;  /* 0x100e7b480 */
L_100e7b484:;
    _objc_exception_rethrow(0, ax_selector("UTF8String"), 0x6d590000);  /* 0x100e7b484 */
    __builtin_trap();  /* brk ##1 */  /* 0x100e7b488 */
L_100e7b48c:;
    goto L_100e7baa0;  /* 0x100e7b494 */
L_100e7b498:;
    _objc_release(0x102082000);  /* 0x100e7b49c */
    _objc_release(0x13730000);  /* 0x100e7b4a4 */
    _pthread_mutex_lock(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dfe000, ax_selector("UTF8String"), 0x6d590000);  /* 0x100e7b4b0 */
    t51 = (0xfb3c7fb0 / 0xa23f295e) | ~ (*(uint32_t *)(0x1c40f8000 + 0xa0)) * (0xfb3c7fb0 / 0xa23f295e) & ~ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7b4d4 */
    t52 = (0xfb3c7fb0 / 0xa23f295e) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) * (0xfb3c7fb0 / 0xa23f295e) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) + t51;  /* 0x100e7b4e0 */
    t53 = ((t52 + 0x1019231e6) | 0) * ((t52 + 0x1019231e6) & 0) + ((t52 + 0x1019231e6) & ~ 0) * (0 & ~ (t52 + 0x1019231e6));  /* 0x100e7b4fc */
    _objc_release(0x102082000);  /* 0x100e7b514 */
    _objc_release(0x13730000);  /* 0x100e7b51c */
    _pthread_mutex_lock(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dfe000, ax_selector("UTF8String"), 0x6d590000);  /* 0x100e7b528 */
    /* decoy store removed: slot never read */
    if ((t53 > 0x1c260000)) goto L_100e7b540;  /* 0x100e7b53c */
    goto L_100e7b4b4;  /* 0x100e7b53c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a96500e7b598);  /* runtime-computed target */  /* 0x100e7b574 */
    return 0;  /* 0x100e7b574 */
    _memcpy(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dff000, 0x85a30000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7b588 */
    *(uint8_t *)(0x102082000 + 0x239) = 0;  /* 0x100e7b58c */
    *(uint8_t *)(0x102082000 + 0x238) = 0;  /* 0x100e7b590 */
    *(uint8_t *)(0x102082000 + 0x25a) = 0;  /* 0x100e7b594 */
    t54 = (((0x1304840a << (*(uint32_t *)(0x1c40f8000 + 0xa0))) - 0x57a695ea) & 0x38ae0000) << (*(uint32_t *)(0x1c40f8000 + 0xa0)) - (((0x1304840a << (*(uint32_t *)(0x1c40f8000 + 0xa0))) - 0x57a695ea) + 0x38ae0000);  /* 0x100e7b5c4 */
    _memcpy(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dff000, 0x85a30000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7b5fc */
    *(uint8_t *)(0x102082000 + 0x239) = 0;  /* 0x100e7b600 */
    *(uint8_t *)(0x102082000 + 0x238) = 0;  /* 0x100e7b604 */
    *(uint8_t *)(0x102082000 + 0x25a) = 0;  /* 0x100e7b608 */
    /* decoy store removed: slot never read */
    t55 = ax_dispatch(0x101e1ba78, ((t54 - 0x209b0000 - 0x52410000) - ((t54 - 0x209b0000) & 0x52410000) == 0x154f0000 ? 1 : 0));  /* 0x100e7b614 */
    ax_indirect_jump(t55);  /* runtime-computed target */  /* 0x100e7b61c */
    return 0;  /* 0x100e7b61c */
L_100e7b620:;
    t56 = ((*(uint64_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x1020f8000) + 0x40)) == (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0);  /* 0x100e7b634 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b278, t56));  /* table 101e1b278, 64 entries */  /* 0x100e7b648 */
    return 0;  /* 0x100e7b648 */
L_100e7b64c:;
    t57 = ax_msg(0x4008000000000214, "stringWithUTF8String:", 1, *(uint64_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x1020f8000) + 0x40));  /* 0x100e7b65c */
    t58 = (uint64_t)_objc_retainAutoreleasedReturnValue(t57);  /* 0x100e7b664 */
    /* 0x100e7b6b8: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
L_100e7b6ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b298, 0x0));  /* table 101e1b298, 64 entries */  /* 0x100e7b72c */
    return 0;  /* 0x100e7b72c */
L_100e7b730:;
    ax_msg(t58, "isEqualToString:", 1, 0x52410000);  /* 0x100e7b740 */
    /* decoy store removed: slot never read */
    /* 0x100e7b7e4: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    if (((0x16cc373c3 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) > 0x26d10000)) goto L_100e7b7c4;  /* 0x100e7b804 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b2c8, 0));  /* table 101e1b2c8, 64 entries */  /* 0x100e7b818 */
    return 0;  /* 0x100e7b818 */
L_100e7b820:;
    _objc_release(t58);  /* 0x100e7b824 */
    /* decoy store removed: slot never read */
    /* 0x100e7b8bc: umull x14, w14, w11 */
    t59 = ((0xa375696b / 0xbddc1bbb) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ 0x52590000) * (0x52590000 & ~ (0xa375696b / 0xbddc1bbb) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)));  /* 0x100e7b8cc */
    t60 = ((0xa375696b / 0xbddc1bbb) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) | 0x52590000) * ((0xa375696b / 0xbddc1bbb) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) & 0x52590000) + t59;  /* 0x100e7b8d8 */
    /* decoy store removed: slot never read */
    if (((t60 * 0x4f900000) == 0x1aa20000)) goto L_100e7b8b0;  /* 0x100e7b8f8 */
    t61 = sub_1017129b0(0, ax_selector("isEqualToString:"), 0x52410000, (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x8)) + 0x18)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)), t34, t33);  /* 0x100e7b8fc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b928, 0x1));  /* table 101e1b928, 64 entries */  /* 0x100e7b9c4 */
    return 0;  /* 0x100e7b9c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b938, *(uint32_t *)(0x1c40f8000 + 0xa0)));  /* table 101e1b938, 64 entries */  /* 0x100e7b9d8 */
    return 0;  /* 0x100e7b9d8 */
    t62 = ((0x82350000 & ~ (0xf755e2 / 0xf2ff8130)) | ((0xf755e2 / 0xf2ff8130) & ~ 0x82350000) ^ 0x11d40000) | ~ ((0xf755e2 / 0xf2ff8130) | ~ 0x93e10000);  /* 0x100e7ba30 */
    /* 0x100e7ba3c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((t62 >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) | 0x41ac0000) < 0x86970000)) goto L_100e7bb98;  /* 0x100e7ba70 */
    goto L_100e7bb50;  /* 0x100e7ba70 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = ax_selector("isEqualToString:");  /* 0x100e7ba7c */
    goto L_100e7a958;  /* 0x100e7ba80 */
L_100e7ba84:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b9b8, 0x22610000));  /* table 101e1b9b8, 64 entries */  /* 0x100e7ba9c */
    return 0;  /* 0x100e7ba9c */
L_100e7baa0:;
    _objc_end_catch(t61, ax_selector("isEqualToString:"), 0x52410000);  /* 0x100e7baa0 */
    goto L_100e7be8c;  /* 0x100e7baa4 */
L_100e7baa8:;
    t63 = sub_1001850e0(0, ax_selector("isEqualToString:"), 0x52410000, (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x8)) + 0x18)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)), t34, t33);  /* 0x100e7baa8 */
L_100e7baac:;
    t64 = objc_msgSend(0x38ae0000, 0x22610000);  /* 0x100e7bab4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b0f8, 0x1));  /* table 101e1b0f8, 64 entries */  /* 0x100e7bb48 */
    return 0;  /* 0x100e7bb48 */
    goto L_100e7be84;  /* 0x100e7bb4c */
L_100e7bb50:;
    _objc_release(0x38ae0000);  /* 0x100e7bb54 */
    _objc_release(0x52410000);  /* 0x100e7bb5c */
    t65 = (uint64_t)_pthread_mutex_lock(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dfe000, 0x22610000, 0x52410000);  /* 0x100e7bb68 */
    _memcpy(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dff000, 0x85a30000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7bb7c */
    *(uint8_t *)(0x102082000 + 0x239) = t61;  /* 0x100e7bb84 */
    *(uint8_t *)(0x102082000 + 0x238) = 0;  /* 0x100e7bb8c */
    *(uint8_t *)(0x102082000 + 0x25a) = 0;  /* 0x100e7bb94 */
    /* 0x100e7bbc0: umull x8, w8, w9 */
    t66 = ((0xffffffff06934b4c >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (ax_selector("isEqualToString:")) + 0x22610000) - (0x22610000 & (0xffffffff06934b4c >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (ax_selector("isEqualToString:")));  /* 0x100e7bbdc */
    _objc_release(0x38ae0000);  /* 0x100e7bbf4 */
    _objc_release(0x52410000);  /* 0x100e7bbfc */
    t67 = (uint64_t)_pthread_mutex_lock(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dfe000, 0x85a30000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7bc08 */
    _memcpy(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dff000, 0x85a30000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7bc1c */
    *(uint8_t *)(0x102082000 + 0x239) = t61;  /* 0x100e7bc24 */
    *(uint8_t *)(0x102082000 + 0x238) = 0;  /* 0x100e7bc2c */
    *(uint8_t *)(0x102082000 + 0x25a) = 0;  /* 0x100e7bc34 */
    /* decoy store removed: slot never read */
    if ((t66 == 0x18210000)) goto L_100e7bb50;  /* 0x100e7bc48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b9e8, t61));  /* table 101e1b9e8, 64 entries */  /* 0x100e7bc5c */
    return 0;  /* 0x100e7bc5c */
    /* 0x100e7bc60: movi d8, #0000000000000000 */
    goto L_100e7af3c;  /* 0x100e7bc64 */
L_100e7bc68:;
    _access(0x22610000, *(uint32_t *)(0x1c40f8000 + 0xa0), *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7bc70 */
L_100e7bc74:;
    t68 = (uint64_t)_access(0x22610000, *(uint32_t *)(0x1c40f8000 + 0xa0), *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7bcc8 */
    /* 0x100e7bcd4: ccmp x8, #4, #8, eq */
    /* decoy store removed: slot never read */
    if (((0x814ea8c574920000 & t61) | ~ (0x814ea8c574920000 | ~ t61) == 0xe7c30000)) goto L_100e7bc74;  /* 0x100e7bcec */
    goto L_100e7aff0;  /* 0x100e7bcec */
L_100e7bcf0:;
    t69 = (*(uint32_t *)(0xffffffff16d35b4c + 0x770)) & (*(uint32_t *)((ax_dispatch(0x101e1b0f8, 0x1)) + 0x774)) & (t68 < (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0);  /* 0x100e7bcfc */
    t70 = (*(uint32_t *)(0xffffffff16d35b4c + 0x770)) & (*(uint32_t *)((ax_dispatch(0x101e1b0f8, 0x1)) + 0x774)) ^ (t68 < (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0);  /* 0x100e7bd00 */
    t71 = (t70 + t69) - (ax_dispatch(0x101e1b1e8, ((0x814ea8c574920000 & t61) | ~ (0x814ea8c574920000 | ~ t61) == 0xe7c30000 ? 1 : 0)));  /* 0x100e7bd08 */
    /* decoy store removed: slot never read */
    if ((t71 == 0xd9e30000)) goto L_100e7bcf0;  /* 0x100e7bd30 */
    goto L_100e7baac;  /* 0x100e7bd30 */
L_100e7bd34:;
    t72 = (ax_dispatch(0x101e1b0e8, (t71 == 0xd9e30000 ? 1 : 0))) + (ax_dispatch(0x101e1b0f8, 0x1)) + (t68 < (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0);  /* 0x100e7bd5c */
    t73 = ((ax_dispatch(0x101e1b0f8, 0x1) - 0x1cee84120) + t72) - (ax_dispatch(0x101e1b1e8, ((0x814ea8c574920000 & t61) | ~ (0x814ea8c574920000 | ~ t61) == 0xe7c30000 ? 1 : 0)));  /* 0x100e7bd64 */
    /* decoy store removed: slot never read */
    if (((t73 - (t68 < (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0)) < 0xdf750000)) goto L_100e7bd90;  /* 0x100e7bd8c */
    goto L_100e7bd34;  /* 0x100e7bd8c */
L_100e7bd90:;
    /* decoy store removed: slot never read */
    if ((t68 == (*(uint32_t *)(0x1c40f8000 + 0xa0)))) goto L_100e7b620;  /* 0x100e7bda8 */
L_100e7bdac:;
    t74 = sub_1017129b0(t68, *(uint32_t *)(0x1c40f8000 + 0xa0), *(uint32_t *)(0x1c40f8000 + 0xa0), (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x8)) + 0x18)) + (*(uint32_t *)(0x1c40f8000 + 0xa0)), t34, t33);  /* 0x100e7bdac */
    goto L_100e7bf64;  /* 0x100e7bdb0 */
L_100e7bdb4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1baa8, 0x1));  /* table 101e1baa8, 64 entries */  /* 0x100e7be3c */
    return 0;  /* 0x100e7be3c */
L_100e7be40:;
    t75 = (*(uint32_t *)(0x28980000 + 0x770)) & (*(uint32_t *)((ax_dispatch(0x101e1b0f8, 0x1)) + 0x774)) & (ax_dispatch(0x101e1baa8, 0x1));  /* 0x100e7be4c */
    t76 = (*(uint32_t *)(0x28980000 + 0x770)) & (*(uint32_t *)((ax_dispatch(0x101e1b0f8, 0x1)) + 0x774)) ^ (ax_dispatch(0x101e1baa8, 0x1));  /* 0x100e7be50 */
    /* decoy store removed: slot never read */
    if ((((t76 + t75) - 0x101e1baa8) == 0xd9e30000)) goto L_100e7bcf0;  /* 0x100e7be80 */
    goto L_100e7baac;  /* 0x100e7be80 */
L_100e7be84:;
L_100e7be8c:;
    /* decoy store removed: slot never read */
    if ((((0x1d0b8c84e << (*(uint32_t *)(0x1c40f8000 + 0xa0))) - 0x1d0fcc84e) < 0x8c4c0000)) goto L_100e7b2f4;  /* 0x100e7bf00 */
    goto L_100e7b2fc;  /* 0x100e7bf00 */
L_100e7bf04:;
    t77 = objc_msgSend(0x83130000, 0x22610000);  /* 0x100e7bf14 */
    t78 = (uint64_t)_stat(t77, 0x102082000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7bf1c */
    /* decoy store removed: slot never read */
    if ((t78 == (*(uint32_t *)(0x1c40f8000 + 0xa0)))) {
        goto L_100e7bf64;  /* 0x100e7bf38 */
    }
    /* decoy store removed: slot never read */
    t79 = ax_dispatch(0x101e1b1a8, (((0 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0))) & 0) == (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0));  /* 0x100e7bf58 */
    ax_indirect_jump(t79);  /* runtime-computed target */  /* 0x100e7bf60 */
    return 0;  /* 0x100e7bf60 */
L_100e7bf64:;
    /* decoy store removed: slot never read */
    if ((((((0x95104969 / 0xf0872c00) | 0x46410000) + 0x3d250000) + 0x38890000) > 0xb3a00000)) goto L_100e7b4b4;  /* 0x100e7bfdc */
    goto L_100e7b498;  /* 0x100e7bfdc */
L_100e7bfe0:;
    /* 0x100e7c020: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t80 = ax_dispatch(0x101e1b1b8, ((((0xb0521e80 / 0xfe16a5cf) | 0xd8110000) + 0x9b450000) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) != 0x90820000 ? 1 : 0));  /* 0x100e7c040 */
    ax_indirect_jump(t80);  /* runtime-computed target */  /* 0x100e7c048 */
    return 0;  /* 0x100e7c048 */
L_100e7c04c:;
    _objc_retainAutorelease(0x83130000, 0x102082000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c050 */
L_100e7c054:;
    /* 0x100e7c070: umull x8, w8, w9 */
    t81 = ((0x360f91c01f66b22b >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) | 0x7f3f0000) & ~ (0xa0960000 ^ ((0x360f91c01f66b22b >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) | 0x7f3f0000));  /* 0x100e7c088 */
    _objc_retainAutorelease(0x83130000, 0x102082000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c0a0 */
    /* decoy store removed: slot never read */
    if ((t81 != 0xf850000)) goto L_100e7c0b8;  /* 0x100e7c0b4 */
    goto L_100e7c054;  /* 0x100e7c0b4 */
L_100e7c0b8:;
    t82 = objc_msgSend(0x83130000, 0xd790000);  /* 0x100e7c0c0 */
    /* 0x100e7c0ec: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t83 = ax_dispatch(0x101e1b1d8, ((((0x1013d932d >> (*(uint32_t *)(0x1c40f8000 + 0xa0))) - 0xeb240000) & 0x105a0000) == 0xe28a0000 ? 1 : 0));  /* 0x100e7c124 */
    ax_indirect_jump(t83);  /* runtime-computed target */  /* 0x100e7c12c */
    return 0;  /* 0x100e7c12c */
L_100e7c130:;
    /* 0x100e7c164: umull x9, w9, w10 */
    t84 = (((t83 + 0x84805069) - (0x84805069 & t83) ^ 0xf940000) >> (*(uint32_t *)(0x1c40f8000 + 0xa0)) < 0x636e0000 ? 1 : 0);  /* 0x100e7c178 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b158, t84));  /* table 101e1b158, 64 entries */  /* 0x100e7c18c */
    return 0;  /* 0x100e7c18c */
    t85 = (uint64_t)_objc_begin_catch(0x35fd0000, 0xd790000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c194 */
    t86 = (uint64_t)_objc_end_catch(t85, 0xd790000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c198 */
    _pthread_mutex_lock(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dfe000, 0xd790000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c1a4 */
    t87 = ((((0x24205c14 << (*(uint32_t *)(0x1c40f8000 + 0xa0))) - 0xa7235c14) | ~ 0xfd240000) & ~ 0x271d0000) * (0x271d0000 & (((0x24205c14 << (*(uint32_t *)(0x1c40f8000 + 0xa0))) - 0xa7235c14) | ~ 0xfd240000));  /* 0x100e7c1e0 */
    t88 = (0x271d0000 | ~ (((0x24205c14 << (*(uint32_t *)(0x1c40f8000 + 0xa0))) - 0xa7235c14) | ~ 0xfd240000)) * (0x271d0000 & ~ (((0x24205c14 << (*(uint32_t *)(0x1c40f8000 + 0xa0))) - 0xa7235c14) | ~ 0xfd240000)) + t87;  /* 0x100e7c1ec */
    t89 = (uint64_t)_objc_begin_catch(0x35fd0000, 0xd790000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c204 */
    t90 = (uint64_t)_objc_end_catch(t89, 0xd790000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c208 */
    _pthread_mutex_lock(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101dfe000, 0xd790000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c214 */
    /* decoy store removed: slot never read */
    if ((t88 > 0x58c0000)) goto L_100e7b540;  /* 0x100e7c228 */
    goto L_100e7c190;  /* 0x100e7c228 */
L_100e7c22c:;
L_100e7c230:;
    t91 = ((0x81050008 & ~ (ax_dispatch(0x101e1b0f8, 0x1))) - ((ax_dispatch(0x101e1b0f8, 0x1)) & ~ 0x81050008) | 0x22730000) + 0xa8240000;  /* 0x100e7c268 */
    /* decoy store removed: slot never read */
    if ((t91 < 0xeeff0000)) goto L_100e7c294;  /* 0x100e7c290 */
    goto L_100e7c22c;  /* 0x100e7c290 */
L_100e7c294:;
    t92 = ((*(uint32_t *)(ax_dispatch(0x101e1bab8, (t88 > 0x58c0000 ? 1 : 0)))) == (*(uint32_t *)(0x1c40f8000 + 0xa0)) ? 1 : 0);  /* 0x100e7c298 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b0b8, t92));  /* table 101e1b0b8, 64 entries */  /* 0x100e7c2ac */
    return 0;  /* 0x100e7c2ac */
L_100e7c2b0:;
    t93 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) | (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c2cc */
    *(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) = t93 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c2e0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c2f0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c300 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c310 */
    t94 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c324 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4) = t94;  /* 0x100e7c328 */
    t95 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5));  /* 0x100e7c33c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5) = t95;  /* 0x100e7c344 */
    t96 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c350 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6) = t96 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c358 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c364 */
    t97 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c37c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8) = t97;  /* 0x100e7c380 */
    t98 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c394 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9) = t98;  /* 0x100e7c398 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c3a8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c3b8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c3c8 */
    t99 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c3e0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd) = t99;  /* 0x100e7c3e4 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c3f4 */
    t100 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c400 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf) = t100 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c408 */
    t101 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10));  /* 0x100e7c41c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10) = t101;  /* 0x100e7c424 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c430 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c43c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c448 */
    t102 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c460 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14) = t102;  /* 0x100e7c464 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c470 */
    t103 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c480 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16) = t103 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c488 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x17) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x17)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c498 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x18) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x18)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c4a8 */
    *(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) = (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c4c8 */
    t104 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c4e0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1) = t104 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c4ec */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c4f8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c508 */
    t105 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c520 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4) = t105;  /* 0x100e7c524 */
    t106 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c530 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5) = t106 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c538 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c544 */
    t107 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c554 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7) = t107 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c55c */
    t108 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8));  /* 0x100e7c574 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8) = t108;  /* 0x100e7c57c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c58c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c59c */
    t109 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c5a8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb) = t109 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c5b0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c5c0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c5d0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c5e0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c5ec */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c5fc */
    t110 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c610 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11) = t110 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c61c */
    t111 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c630 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12) = t111 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c63c */
    t112 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c64c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13) = t112 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c654 */
    t113 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c670 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14) = t113;  /* 0x100e7c674 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c684 */
    t114 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c694 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16) = t114 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c69c */
    t115 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x17)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x17)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c6b4 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x17) = t115;  /* 0x100e7c6b8 */
    *(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) = (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c6d4 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c6e0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c6f0 */
    t116 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c708 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3) = t116 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c714 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c724 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c730 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c740 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c750 */
    t117 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8));  /* 0x100e7c764 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8) = t117;  /* 0x100e7c76c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c778 */
    t118 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c78c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa) = t118;  /* 0x100e7c790 */
    t119 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c7a0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb) = t119 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c7a8 */
    t120 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c7c0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc) = t120;  /* 0x100e7c7c4 */
    t121 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c7d8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd) = t121;  /* 0x100e7c7dc */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c7e8 */
    t122 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c800 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf) = t122;  /* 0x100e7c804 */
    t123 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10));  /* 0x100e7c81c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10) = t123;  /* 0x100e7c824 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c834 */
    t124 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12));  /* 0x100e7c848 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12) = t124;  /* 0x100e7c850 */
    t125 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c85c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13) = t125 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c864 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c870 */
    t126 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c87c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15) = t126 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c884 */
    t127 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c898 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16) = t127;  /* 0x100e7c89c */
    *(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) = (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c8bc */
    t128 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c8d4 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1) = t128 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c8dc */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c8e8 */
    t129 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c8f8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3) = t129 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c900 */
    t130 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c914 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4) = t130;  /* 0x100e7c918 */
    t131 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c924 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5) = t131 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c92c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c938 */
    t132 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c944 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7) = t132 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c94c */
    t133 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c960 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8) = t133;  /* 0x100e7c968 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c974 */
    t134 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c984 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa) = t134 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c98c */
    t135 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c99c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb) = t135 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c9a4 */
    /* 0x100e7c9bc: bfxil w10, w9, #0, #5 */
    *(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000));  /* 0x100e7c9cc */
    t136 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c9d8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1) = t136 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c9e0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c9ec */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7c9fc */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ca0c */
    t137 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ca20 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5) = t137;  /* 0x100e7ca24 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ca30 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ca3c */
    t138 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ca4c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8) = t138 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ca54 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ca60 */
    t139 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ca6c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa) = t139 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ca74 */
    t140 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ca88 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb) = t140;  /* 0x100e7ca90 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7caa0 */
    t141 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7caac */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd) = t141 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cab4 */
    t142 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe));  /* 0x100e7cac8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe) = t142;  /* 0x100e7cad0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cadc */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7caec */
    t143 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cb04 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11) = t143 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cb0c */
    t144 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cb24 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12) = t144 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cb2c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cb38 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cb48 */
    t145 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cb60 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15) = t145;  /* 0x100e7cb64 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cb74 */
    t146 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) | (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cb8c */
    *(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) = t146;  /* 0x100e7cb98 */
    t147 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cba8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1) = t147 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cbb0 */
    t148 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2));  /* 0x100e7cbc8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2) = t148;  /* 0x100e7cbd0 */
    t149 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cbe8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3) = t149 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cbf4 */
    t150 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cc08 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4) = t150;  /* 0x100e7cc10 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cc1c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cc2c */
    *(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) = (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cc4c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cc5c */
    t151 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cc70 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2) = t151;  /* 0x100e7cc74 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cc80 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cc8c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cc98 */
    t152 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ccb0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6) = t152;  /* 0x100e7ccb4 */
    t153 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ccc0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7) = t153 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ccc8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ccd4 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cce0 */
    t154 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ccf8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa) = t154;  /* 0x100e7ccfc */
    t155 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd08 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb) = t155 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd10 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd20 */
    t156 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd34 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd) = t156;  /* 0x100e7cd3c */
    t157 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd48 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe) = t157 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd50 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd60 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd6c */
    t158 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd78 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11) = t158 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd80 */
    t159 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cd94 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12) = t159;  /* 0x100e7cd98 */
    t160 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cda8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13) = t160;  /* 0x100e7cdac */
    t161 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14));  /* 0x100e7cdc4 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14) = t161;  /* 0x100e7cdcc */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cdd8 */
    *(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) = (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cdfc */
    t162 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) | (*(uint32_t *)(0x1c40f8000 + 0xa0)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1));  /* 0x100e7ce0c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1) = t162;  /* 0x100e7ce14 */
    t163 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ce20 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2) = t163 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ce28 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ce34 */
    t164 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ce48 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4) = t164 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ce50 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ce5c */
    t165 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ce70 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x6) = t165;  /* 0x100e7ce74 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ce84 */
    t166 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ce9c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x8) = t166;  /* 0x100e7cea0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ceac */
    t167 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cebc */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xa) = t167 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cec4 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xb)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7ced0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cedc */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xd)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cee8 */
    t168 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe)) & (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe)) | (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf00 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xe) = t168;  /* 0x100e7cf04 */
    t169 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf1c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0xf) = t169 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf24 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x10)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf34 */
    t170 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf4c */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x11) = t170 ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf54 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x12)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf60 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x13)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf6c */
    t171 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf78 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x14) = t171 + (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf80 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x15)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cf8c */
    t172 = (*(uint32_t *)(0x1c40f8000 + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16)) | (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cfa0 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x16) = t172;  /* 0x100e7cfa4 */
    t173 = (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) & (*(uint32_t *)(0x1c40f8000 + 0xa0)) | (*(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cfc0 */
    *(uint8_t *)(*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) = t173;  /* 0x100e7cfcc */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cfd8 */
    t174 = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) - (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2)) & (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cfe4 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x2) = t174 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cfec */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7cff8 */
    *(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d004 */
L_100e7d008:;
    *(uint64_t *)(ax_dispatch(0x101e1bab8, (t88 > 0x58c0000 ? 1 : 0))) = *(uint32_t *)(0x1c40f8000 + 0xa0);  /* 0x100e7d00c */
    /* decoy store removed: slot never read */
    t175 = (fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d024 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x98) = t175 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d030 */
    /* decoy store removed: slot never read */
    t176 = (t175 - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d044 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = t176 - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d050 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x88) = (t176 - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d05c */
    t177 = (uint64_t)_objc_autoreleasePoolPush(*(uint32_t *)(0x1c40f8000 + 0xa0), *(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d070 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) = 0;  /* 0x100e7d078 */
    /* 0x100e7d080: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x8) = *(uint32_t *)(0x1c40f8000 + 0xa0);  /* 0x100e7d084 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x18) = *(uint32_t *)(0x1c40f8000 + 0xa0);  /* 0x100e7d088 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x28) = *(uint32_t *)(0x1c40f8000 + 0xa0);  /* 0x100e7d08c */
    *(uint8_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x38) = 0;  /* 0x100e7d090 */
    _bzero(sp - (*(uint32_t *)(0x1c40f8000 + 0xa0)), *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d09c */
    /* 0x100e7d0a0: movi v1.2d, #0000000000000000 */
L_100e7d0b8:;
    *(uint64_t *)(((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000)) = 0x4000;  /* 0x100e7d0c0 */
    *(uint64_t *)(((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x158)) = 0x4000;  /* 0x100e7d0c8 */
    *(uint64_t *)(((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x160)) = *(uint32_t *)(0x1c40f8000 + 0xa0);  /* 0x100e7d0cc */
    *(uint64_t *)(((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000)) = 0x4000;  /* 0x100e7d0d0 */
    *(uint64_t *)((((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000) + 0x8)) = 0x4000;  /* 0x100e7d0d0 */
    *(uint64_t *)((((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000) + 0x20)) = 0x4000;  /* 0x100e7d0d4 */
    *(uint64_t *)((((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000) + 0x28)) = 0x4000;  /* 0x100e7d0d4 */
    *(uint64_t *)((((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000) + 0x40)) = 0x4000;  /* 0x100e7d0d8 */
    *(uint64_t *)((((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000) + 0x48)) = 0x4000;  /* 0x100e7d0d8 */
    *(uint64_t *)((((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000) + 0x60)) = 0x4000;  /* 0x100e7d0dc */
    *(uint64_t *)((((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000) + 0x68)) = 0x4000;  /* 0x100e7d0dc */
    *(uint64_t *)((((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000) + 0x80)) = 0x4000;  /* 0x100e7d0e0 */
    *(uint64_t *)((((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000) + 0x88)) = 0x4000;  /* 0x100e7d0e0 */
    *(uint64_t *)((((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000) + 0xa0)) = 0x4000;  /* 0x100e7d0e4 */
    *(uint64_t *)((((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000) + 0xa8)) = 0x4000;  /* 0x100e7d0e4 */
    *(uint64_t *)((((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000) + 0xc0)) = 0x4000;  /* 0x100e7d0e8 */
    *(uint64_t *)((((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x4000) + 0xc8)) = 0x4000;  /* 0x100e7d0e8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1c40f8000 + 0xa0)) == 0x4000)) goto L_100e7d114;  /* 0x100e7d104 */
L_100e7d108:;
    goto L_100e7d0b8;  /* 0x100e7d110 */
L_100e7d114:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = 0x4000;  /* 0x100e7d114 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0xb50) = 0;  /* 0x100e7d118 */
    _bzero((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x4000, 0x4000);  /* 0x100e7d124 */
    _objc_retain(0xfd240000);  /* 0x100e7d130 */
    t178 = sub_10140ee90(0, 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0), *(uint32_t *)(0x1c40f8000 + 0xa0) + 0x101e00000, *(uint32_t *)(0x1c40f8000 + 0xa0), *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d134 */
    t179 = (uint64_t)_objc_retainAutoreleasedReturnValue(t178);  /* 0x100e7d13c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b0d8, 0x0));  /* table 101e1b0d8, 64 entries */  /* 0x100e7d1d8 */
    return 0;  /* 0x100e7d1d8 */
L_100e7d1e4:;
    _objc_release(0xfd240000);  /* 0x100e7d1e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ba18, 0x1));  /* table 101e1ba18, 64 entries */  /* 0x100e7d204 */
    return 0;  /* 0x100e7d204 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bad8, 0x1));  /* table 101e1bad8, 64 entries */  /* 0x100e7d278 */
    return 0;  /* 0x100e7d278 */
    t180 = (uint64_t)__Unwind_Resume(t179, 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d280 */
    __Block_object_dispose(*(uint64_t *)(((uint64_t)ax_frame) + 0x18), 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d28c */
    __Block_object_dispose(*(uint64_t *)(((uint64_t)ax_frame) + 0x18), 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d2e0 */
    /* decoy store removed: slot never read */
    t181 = ax_dispatch(0x101e1b8c8, ((((t179 & ~ 0xffffffff9ea54e1f) | (0xffffffff9ea54e1f & ~ t179) & 0x905a4000) + 0xa7444000) < 0xa3df4000 ? 1 : 0));  /* 0x100e7d2ec */
    ax_indirect_jump(t181);  /* runtime-computed target */  /* 0x100e7d2f4 */
    return 0;  /* 0x100e7d2f4 */
    goto L_100e7a874;  /* 0x100e7d2f8 */
L_100e7d2fc:;
    /* 0x100e7d2fc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x70) = 0x4000;  /* 0x100e7d300 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x78) = 0x4000;  /* 0x100e7d300 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x50) = 0x4000;  /* 0x100e7d304 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x58) = 0x4000;  /* 0x100e7d304 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x30) = 0x4000;  /* 0x100e7d308 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x38) = 0x4000;  /* 0x100e7d308 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x10) = 0x4000;  /* 0x100e7d30c */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x18) = 0x4000;  /* 0x100e7d30c */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0))) = 0x4000;  /* 0x100e7d310 */
    _objc_retainAutorelease(t179, 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d318 */
L_100e7d31c:;
    /* 0x100e7d34c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0))) = 0x4000;  /* 0x100e7d350 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x8) = 0x4000;  /* 0x100e7d350 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x20) = 0x4000;  /* 0x100e7d35c */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x28) = 0x4000;  /* 0x100e7d35c */
    t182 = ((*(uint32_t *)(0x1c40f8000 + 0xa0) + 0x1eacfd92d) - ((*(uint32_t *)(0x1c40f8000 + 0xa0)) & 0x1eacfd92d) != 0x98204000 ? 1 : 0);  /* 0x100e7d36c */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x40) = 0x4000;  /* 0x100e7d370 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x48) = 0x4000;  /* 0x100e7d370 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x60) = 0x4000;  /* 0x100e7d374 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x68) = 0x4000;  /* 0x100e7d374 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (*(uint32_t *)(0x1c40f8000 + 0xa0)) + 0x80) = 0x4000;  /* 0x100e7d378 */
    _objc_retainAutorelease(t179, 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d380 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b188, t182));  /* table 101e1b188, 64 entries */  /* 0x100e7d394 */
    return 0;  /* 0x100e7d394 */
    t183 = (uint64_t)_pthread_mutex_unlock(0x101e02000, 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d3a4 */
    _objc_autoreleasePoolPop(t179, 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d3ac */
    t184 = ((0x6582832 / 0xff712638) & 0x25dd4000) & ~ (sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) - (sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) & ~ ((0x6582832 / 0xff712638) & 0x25dd4000);  /* 0x100e7d3d8 */
    t185 = ((t184 | 0xfd240000) * (t184 & 0xfd240000) + (t184 | ~ 0xfd240000) * (t184 & ~ 0xfd240000) > 0x30304000 ? 1 : 0);  /* 0x100e7d404 */
    t186 = (uint64_t)_pthread_mutex_unlock(0x101e02000, 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d414 */
    _objc_autoreleasePoolPop(t179, 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d41c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1ba98, t185));  /* table 101e1ba98, 64 entries */  /* 0x100e7d430 */
    return 0;  /* 0x100e7d430 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x144) = 0;  /* 0x100e7d434 */
    /* 0x100e7d460: umull x9, w9, w10 */
    *(uint64_t *)((sp - (*(uint32_t *)(0x1c40f8000 + 0xa0))) + 0x144) = 0;  /* 0x100e7d47c */
    /* decoy store removed: slot never read */
    t187 = ax_dispatch(0x101e1b8a8, ((((0x74060541 / 0x6800aa85) * 0xa6b14000) >> 0x4000) - (ax_dispatch(0x101e1ba98, t185)) < 0x9b4d4000 ? 1 : 0));  /* 0x100e7d488 */
    ax_indirect_jump(t187);  /* runtime-computed target */  /* 0x100e7d490 */
    return 0;  /* 0x100e7d490 */
L_100e7d494:;
    /* 0x100e7d4c8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0xffcf76bf >> 0x4000) + 0xc3c78000) > 0x96de4000)) goto L_100e7d514;  /* 0x100e7d508 */
    _objc_begin_catch(0x4000, 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d510 */
    /* 0x100e7d544: eon w8, w8, w24 */
    _objc_begin_catch(0x4000, 0x4000, *(uint32_t *)(0x1c40f8000 + 0xa0));  /* 0x100e7d568 */
    /* decoy store removed: slot never read */
    if ((((0x101148940 << 0x4000) - 0x155148940) != 0x91c4000)) goto L_100e7b368;  /* 0x100e7d57c */
    goto L_100e7d514;  /* 0x100e7d57c */
L_100e7d580:;
    t188 = (ax_dispatch(0x101e1b978, (((0x101148940 << 0x4000) - 0x155148940) != 0x91c4000 ? 1 : 0)) - 0x12d3bf17d1f5d000) - 0x15ca4000;  /* 0x100e7d5b0 */
    t189 = ((t188 + (ax_dispatch(0x101e1b978, (((0x101148940 << 0x4000) - 0x155148940) != 0x91c4000 ? 1 : 0)))) + 0x91c4000) - ((t188 + (ax_dispatch(0x101e1b978, (((0x101148940 << 0x4000) - 0x155148940) != 0x91c4000 ? 1 : 0)))) & 0x91c4000);  /* 0x100e7d5c0 */
    /* decoy store removed: slot never read */
    if (((t189 | 0x60424000) > 0xa8984000)) goto L_100e7d580;  /* 0x100e7d5f0 */
    goto L_100e7ad08;  /* 0x100e7d5f0 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x100e7d5f8 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x100e7d64c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1b958, 0x1));  /* table 101e1b958, 64 entries */  /* 0x100e7d660 */
    return 0;  /* 0x100e7d660 */
L_100e78920:;  /* target 0x100e78920 was not a block leader */
    /* control continues at the address above */
L_100e78d30:;  /* target 0x100e78d30 was not a block leader */
    /* control continues at the address above */
L_100e78d44:;  /* target 0x100e78d44 was not a block leader */
    /* control continues at the address above */
L_100e78e50:;  /* target 0x100e78e50 was not a block leader */
    /* control continues at the address above */
L_100e78ec0:;  /* target 0x100e78ec0 was not a block leader */
    /* control continues at the address above */
L_100e78f00:;  /* target 0x100e78f00 was not a block leader */
    /* control continues at the address above */
L_100e78f14:;  /* target 0x100e78f14 was not a block leader */
    /* control continues at the address above */
L_100e78f94:;  /* target 0x100e78f94 was not a block leader */
    /* control continues at the address above */
L_100e79014:;  /* target 0x100e79014 was not a block leader */
    /* control continues at the address above */
L_100e79114:;  /* target 0x100e79114 was not a block leader */
    /* control continues at the address above */
L_100e79264:;  /* target 0x100e79264 was not a block leader */
    /* control continues at the address above */
L_100e79358:;  /* target 0x100e79358 was not a block leader */
    /* control continues at the address above */
L_100e793ec:;  /* target 0x100e793ec was not a block leader */
    /* control continues at the address above */
L_100e7943c:;  /* target 0x100e7943c was not a block leader */
    /* control continues at the address above */
L_100e79500:;  /* target 0x100e79500 was not a block leader */
    /* control continues at the address above */
L_100e79630:;  /* target 0x100e79630 was not a block leader */
    /* control continues at the address above */
L_100e79748:;  /* target 0x100e79748 was not a block leader */
    /* control continues at the address above */
L_100e797c4:;  /* target 0x100e797c4 was not a block leader */
    /* control continues at the address above */
L_100e79a88:;  /* target 0x100e79a88 was not a block leader */
    /* control continues at the address above */
L_100e79b90:;  /* target 0x100e79b90 was not a block leader */
    /* control continues at the address above */
L_100e79c60:;  /* target 0x100e79c60 was not a block leader */
    /* control continues at the address above */
L_100e79f98:;  /* target 0x100e79f98 was not a block leader */
    /* control continues at the address above */
L_100e79ffc:;  /* target 0x100e79ffc was not a block leader */
    /* control continues at the address above */
L_100e7a0a4:;  /* target 0x100e7a0a4 was not a block leader */
    /* control continues at the address above */
L_100e7a134:;  /* target 0x100e7a134 was not a block leader */
    /* control continues at the address above */
L_100e7a23c:;  /* target 0x100e7a23c was not a block leader */
    /* control continues at the address above */
L_100e7a348:;  /* target 0x100e7a348 was not a block leader */
    /* control continues at the address above */
L_100e7a5c8:;  /* target 0x100e7a5c8 was not a block leader */
    /* control continues at the address above */
L_100e7a5e4:;  /* target 0x100e7a5e4 was not a block leader */
    /* control continues at the address above */
L_100e7a900:;  /* target 0x100e7a900 was not a block leader */
    /* control continues at the address above */
L_100e7a9d4:;  /* target 0x100e7a9d4 was not a block leader */
    /* control continues at the address above */
L_100e7aa9c:;  /* target 0x100e7aa9c was not a block leader */
    /* control continues at the address above */
L_100e7b2f4:;  /* target 0x100e7b2f4 was not a block leader */
    /* control continues at the address above */
L_100e7b2fc:;  /* target 0x100e7b2fc was not a block leader */
    /* control continues at the address above */
L_100e7b394:;  /* target 0x100e7b394 was not a block leader */
    /* control continues at the address above */
L_100e7b4b4:;  /* target 0x100e7b4b4 was not a block leader */
    /* control continues at the address above */
L_100e7b540:;  /* target 0x100e7b540 was not a block leader */
    /* control continues at the address above */
L_100e7b7c4:;  /* target 0x100e7b7c4 was not a block leader */
    /* control continues at the address above */
L_100e7b82c:;  /* target 0x100e7b82c was not a block leader */
    /* control continues at the address above */
L_100e7b8b0:;  /* target 0x100e7b8b0 was not a block leader */
    /* control continues at the address above */
L_100e7bb98:;  /* target 0x100e7bb98 was not a block leader */
    /* control continues at the address above */
L_100e7c190:;  /* target 0x100e7c190 was not a block leader */
    /* control continues at the address above */
L_100e7d284:;  /* target 0x100e7d284 was not a block leader */
    /* control continues at the address above */
L_100e7d290:;  /* target 0x100e7d290 was not a block leader */
    /* control continues at the address above */
L_100e7d514:;  /* target 0x100e7d514 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e7d664(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e7d664 */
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
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bae8, 0x0));  /* table 101e1bae8, 64 entries */  /* 0x100e7db9c */
    return 0;  /* 0x100e7db9c */
L_100e7dba0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bb08, 0x0));  /* table 101e1bb08, 64 entries */  /* 0x100e7dbbc */
    return 0;  /* 0x100e7dbbc */
L_100e7dbc0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bb18, 0x0));  /* table 101e1bb18, 64 entries */  /* 0x100e7dbdc */
    return 0;  /* 0x100e7dbdc */
L_100e7dbe0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bb28, 0x0));  /* table 101e1bb28, 64 entries */  /* 0x100e7dbfc */
    return 0;  /* 0x100e7dbfc */
L_100e7dc00:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e1bb28, 0x0)) == -140737488355328)) {
        goto L_100e7f274;  /* 0x100e7dc20 */
    L_100e7dc24:;
        /* decoy store removed: slot never read */
        t1 = ax_dispatch(0x101e1bb38, ((ax_dispatch(0x101e1bb48, ((ax_dispatch(0x101e1bb28, 0x0)) == -140737488355328 ? 1 : 0))) == -549755813888 ? 1 : 0));  /* 0x100e7dc3c */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100e7dc44 */
        return 0;  /* 0x100e7dc44 */
    }
    /* 0x100e7dc60: ccmp w9, w8, #2, eq */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0)) ^ 0xfffffff8) < (*(uint32_t *)(a0)))) {
        goto L_100e7f274;  /* 0x100e7dc78 */
    }
    t2 = ((0xd621618e / 0x6df254a5) & 0x41cc4c2b) + (((0xd621618e / 0x6df254a5) & 0x41cc4c2b) & 0x9cb61b4a - 0x9cb61b4a) | ~ 0x4b4a1516;  /* 0x100e7dcbc */
    /* decoy store removed: slot never read */
    if ((t2 > 0x80a1e97e)) {
        goto L_100e7dd10;  /* 0x100e7dce0 */
    }
    /* 0x100e7dcf4: ccmp w9, w8, #2, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008871600e7dd3c);  /* runtime-computed target */  /* 0x100e7dd0c */
    return 0;  /* 0x100e7dd0c */
L_100e7dd10:;
    /* 0x100e7dd20: ccmp w9, w8, #2, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008871600e7dd3c);  /* runtime-computed target */  /* 0x100e7dd38 */
    return 0;  /* 0x100e7dd38 */
L_100e7dd3c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x140)) < 0x7)) {
        goto L_100e7f274;  /* 0x100e7dd50 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bb98, 0x1));  /* table 101e1bb98, 64 entries */  /* 0x100e7dddc */
    return 0;  /* 0x100e7dddc */
L_100e7dde0:;
    /* 0x100e7de20: umull x8, w8, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bba8, 0x0));  /* table 101e1bba8, 64 entries */  /* 0x100e7de4c */
    return 0;  /* 0x100e7de4c */
L_100e7de50:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x144)) > 0x8)) goto L_100e7f274;  /* 0x100e7de6c */
L_100e7de70:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bbc8, 0x0));  /* table 101e1bbc8, 64 entries */  /* 0x100e7dee4 */
    return 0;  /* 0x100e7dee4 */
L_100e7dee8:;
    /* decoy store removed: slot never read */
    if ((((((0x30ba8af4 / 0xbe808aa0) + 0x637e373a) ^ 0xabcb46ef) + 0x90adffe7) > 0xaef3ed49)) goto L_100e7df40;  /* 0x100e7df3c */
    goto L_100e7df98;  /* 0x100e7df3c */
L_100e7df40:;
    /* decoy store removed: slot never read */
    if ((((((0x30ba8af4 / 0xbe808aa0) + 0x637e373a) ^ 0xabcb46ef) + 0x90adffe7) > 0xaef3ed49)) goto L_100e7df40;  /* 0x100e7df94 */
L_100e7df98:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0xb48)) == 0x0)) goto L_100e7f274;  /* 0x100e7dfb4 */
L_100e7dfb8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bbf8, 0x0));  /* table 101e1bbf8, 64 entries */  /* 0x100e7e030 */
    return 0;  /* 0x100e7e030 */
L_100e7e034:;
    /* 0x100e7e078: umull x15, w15, w16 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bc08, 0x1));  /* table 101e1bc08, 64 entries */  /* 0x100e7e0a8 */
    return 0;  /* 0x100e7e0a8 */
L_100e7e0ac:;
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101e1bc18, (/* cinc */ 0) - ((*(uint32_t *)(a0 + 0x144)) == 0x0 ? 0 : ((*(uint32_t *)(a0 + 0xb48)) > 0x40 ? 1 : 0)) & 0x1);  /* 0x100e7e0dc */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100e7e0e4 */
    return 0;  /* 0x100e7e0e4 */
L_100e7e0e8:;
    t4 = sub_100e758dc((a0 + 0x148) + 0x0, a1, a2, a3, a4, a5);  /* 0x100e7e0ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bc58, t4));  /* table 101e1bc58, 64 entries */  /* 0x100e7e108 */
    return 0;  /* 0x100e7e108 */
L_100e7e10c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bc28, 0x1));  /* table 101e1bc28, 64 entries */  /* 0x100e7e17c */
    return 0;  /* 0x100e7e17c */
L_100e7e180:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bc38, 0x1));  /* table 101e1bc38, 64 entries */  /* 0x100e7e1ec */
    return 0;  /* 0x100e7e1ec */
L_100e7e1f0:;
    /* decoy store removed: slot never read */
    if ((0x1 < (*(uint32_t *)(a0 + 0x144)))) goto L_100e7e0e8;  /* 0x100e7e20c */
L_100e7e210:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x144)) == 0x0)) goto L_100e7f274;  /* 0x100e7e22c */
L_100e7e230:;
    /* 0x100e7e2ac: eon w13, w13, w15 */
    t5 = ((0xafdfdeb7 / 0x67e594a6) & 0x4b946e8c) | ((0xafdfdeb7 / 0x67e594a6) & ~ 0x4b946e8c) + ((0xafdfdeb7 / 0x67e594a6) & 0x4b946e8c) | ((0xafdfdeb7 / 0x67e594a6) & ~ 0x4b946e8c);  /* 0x100e7e2b0 */
    t6 = (t5 - (((0xafdfdeb7 / 0x67e594a6) & 0x4b946e8c) | ((0xafdfdeb7 / 0x67e594a6) & ~ 0x4b946e8c) & ~ 0x7776aa43)) & 0x692ebf4b;  /* 0x100e7e2c0 */
    t7 = (t5 - (((0xafdfdeb7 / 0x67e594a6) & 0x4b946e8c) | ((0xafdfdeb7 / 0x67e594a6) & ~ 0x4b946e8c) & ~ 0x7776aa43)) + 0x692ebf4b;  /* 0x100e7e2c4 */
    /* decoy store removed: slot never read */
    if (((t7 - t6) > 0x400a1320)) goto L_100e7ec10;  /* 0x100e7e2ec */
    goto L_100e7ec10;  /* 0x100e7e2ec */
L_100e7e2f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bee8, 0x8e22e744));  /* table 101e1bee8, 64 entries */  /* 0x100e7e304 */
    return 0;  /* 0x100e7e304 */
L_100e7e308:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bef8, 0x0));  /* table 101e1bef8, 64 entries */  /* 0x100e7e388 */
    return 0;  /* 0x100e7e388 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1be98, 0x0));  /* table 101e1be98, 64 entries */  /* 0x100e7e3fc */
    return 0;  /* 0x100e7e3fc */
L_100e7e400:;
    /* 0x100e7e410: ccmp x9, x8, #2, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008871600e7e460);  /* runtime-computed target */  /* 0x100e7e42c */
    return 0;  /* 0x100e7e42c */
L_100e7e430:;
    /* 0x100e7e440: ccmp x9, x8, #2, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008871600e7e460);  /* runtime-computed target */  /* 0x100e7e45c */
    return 0;  /* 0x100e7e45c */
L_100e7e460:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) < 0x7)) {
        goto L_100e7f274;  /* 0x100e7e474 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008871600e7f3f8);  /* runtime-computed target */  /* 0x100e7e4a0 */
    return 0;  /* 0x100e7e4a0 */
L_100e7e4a4:;
    return (uint64_t)0x0;  /* 0x100e7e4c8 */
    /* 0x100e7e514: umull x8, w8, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bd68, 0x0));  /* table 101e1bd68, 64 entries */  /* 0x100e7e53c */
    return 0;  /* 0x100e7e53c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1be18, 0x1));  /* table 101e1be18, 64 entries */  /* 0x100e7e5c8 */
    return 0;  /* 0x100e7e5c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bd88, 0x0));  /* table 101e1bd88, 64 entries */  /* 0x100e7e5e4 */
    return 0;  /* 0x100e7e5e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bd98, 0x1));  /* table 101e1bd98, 64 entries */  /* 0x100e7e6a0 */
    return 0;  /* 0x100e7e6a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bd58, 0x1));  /* table 101e1bd58, 64 entries */  /* 0x100e7e6c0 */
    return 0;  /* 0x100e7e6c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bd08, 0x1));  /* table 101e1bd08, 64 entries */  /* 0x100e7e71c */
    return 0;  /* 0x100e7e71c */
    /* decoy store removed: slot never read */
    if (((((0x5c9505fd / 0x1b87c945) * 0xc173fb93 + 0xec5b345b) & 0xca9486bd) < 0x6912e314)) goto L_100e7e778;  /* 0x100e7e774 */
    goto L_100e7e720;  /* 0x100e7e774 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bd28, 0x0));  /* table 101e1bd28, 64 entries */  /* 0x100e7e79c */
    return 0;  /* 0x100e7e79c */
L_100e7e7a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bc98, 0x1));  /* table 101e1bc98, 64 entries */  /* 0x100e7e7fc */
    return 0;  /* 0x100e7e7fc */
L_100e7e800:;
    t8 = ((ax_dispatch(0x101e1bd58, 0x1) + 0xeb1b951f) - (0xeb1b951f & (ax_dispatch(0x101e1bd58, 0x1))) & ~ 0xb8edc3ee) * (0xb8edc3ee & ~ (ax_dispatch(0x101e1bd58, 0x1) + 0xeb1b951f) - (0xeb1b951f & (ax_dispatch(0x101e1bd58, 0x1))));  /* 0x100e7e844 */
    t9 = ((ax_dispatch(0x101e1bd58, 0x1) + 0xeb1b951f) - (0xeb1b951f & (ax_dispatch(0x101e1bd58, 0x1))) | 0xb8edc3ee) * ((ax_dispatch(0x101e1bd58, 0x1) + 0xeb1b951f) - (0xeb1b951f & (ax_dispatch(0x101e1bd58, 0x1))) & 0xb8edc3ee) + t8;  /* 0x100e7e850 */
    /* decoy store removed: slot never read */
    if ((t9 < 0xcd0fdb79)) goto L_100e7e87c;  /* 0x100e7e878 */
    goto L_100e7e800;  /* 0x100e7e878 */
L_100e7e87c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((a0 + 0x7cea336d) + 0x8)) == 0x0)) {
        goto L_100e7e914;  /* 0x100e7e894 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bcf8, 0x0));  /* table 101e1bcf8, 64 entries */  /* 0x100e7e8b4 */
    return 0;  /* 0x100e7e8b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bc98, 0x1));  /* table 101e1bc98, 64 entries */  /* 0x100e7e910 */
    return 0;  /* 0x100e7e910 */
L_100e7e914:;
    t10 = (((0xdb4306b3 / 0xeb2d3e27) + 0xe5bf0feb) + (0x26b3505e | ~ ((0xdb4306b3 / 0xeb2d3e27) + 0xe5bf0feb)) - 0xb2e27306) - 0x796dcad0;  /* 0x100e7e970 */
    /* decoy store removed: slot never read */
    if ((((t10 + 0x1) + 0xb2e27306) > 0x735a33b2)) goto L_100e7e9a0;  /* 0x100e7e99c */
L_100e7e9a0:;
    /* 0x100e7e9c0: eon w17, w17, w0 */
    /* 0x100e7ea00: ccmp x1, x2, #2, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bcd8, 0x0));  /* table 101e1bcd8, 64 entries */  /* 0x100e7ea18 */
    return 0;  /* 0x100e7ea18 */
L_100e7ea1c:;
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(a0 + 0x7cea337d)) >> 0x20) > 0x0)) goto L_100e7f274;  /* 0x100e7ea30 */
    goto L_100e7e6c4;  /* 0x100e7ea30 */
    /* decoy store removed: slot never read */
    /* 0x100e7eaec: umull x16, w16, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bd48, 0x1));  /* table 101e1bd48, 64 entries */  /* 0x100e7eb34 */
    return 0;  /* 0x100e7eb34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1be48, 0x1));  /* table 101e1be48, 64 entries */  /* 0x100e7eb9c */
    return 0;  /* 0x100e7eb9c */
L_100e7eba0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bf18, 0x101e1be48));  /* table 101e1bf18, 64 entries */  /* 0x100e7ebb4 */
    return 0;  /* 0x100e7ebb4 */
L_100e7ebb8:;
    t11 = (((*(uint64_t *)(a0 + 0x20)) | 0x7) != ((*(uint64_t *)(a0 + 0x20)) ^ 0xfffffffffffffff8) ? 0 : ((*(uint64_t *)(a0 + 0x20) + 0x4bbf3e47b651b832) < -1 ? 1 : 0));  /* 0x100e7ec00 */
    goto L_100e7f274;  /* 0x100e7ec0c */
L_100e7ec10:;
    /* 0x100e7ec4c: eon w15, w1, w15 */
    t12 = (0xb743ae66 & ~ (((/* csinc */ 0) ^ 0x1) | t11)) | ~ (0xb743ae66 | (((/* csinc */ 0) ^ 0x1) | t11)) & ~ (0xb743ae66 & ~ (((/* csinc */ 0) ^ 0x1) | t11)) | ~ (0xb743ae66 | (((/* csinc */ 0) ^ 0x1) | t11));  /* 0x100e7ec50 */
    /* decoy store removed: slot never read */
    if ((t12 == 0x6a7a1b09)) goto L_100e7ec10;  /* 0x100e7ec7c */
    goto L_100e7e7a0;  /* 0x100e7ec7c */
L_100e7ec80:;
    t13 = (0x1a709b02a12bc177 & ((*(uint64_t *)(a0 + 0x20)) ^ 0xfffffffffffffff8)) + (0x1a709b02a12bc177 | ((*(uint64_t *)(a0 + 0x20)) ^ 0xfffffffffffffff8));  /* 0x100e7ec9c */
    /* 0x100e7eccc: ccmp x14, x12, #2, eq */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101e1bf08, (((t13 - ((/* csinc */ 0) ^ 0x1)) - t11) + ((/* csinc */ 0) ^ 0x1) != 0xbbf34ba1 ? 1 : 0));  /* 0x100e7ecdc */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100e7ece4 */
    return 0;  /* 0x100e7ece4 */
    t15 = ((0xb257bf68 / 0x9090fbe0) + 0x69a51f83) + (((0xb257bf68 / 0x9090fbe0) + 0x69a51f83) ^ t11) - (((0xb257bf68 / 0x9090fbe0) + 0x69a51f83) & ~ t11);  /* 0x100e7ed14 */
    t16 = (t15 - ((/* csinc */ 0) ^ 0x1)) + ((*(uint64_t *)(a0 + 0x20) + 0x4bbf3e47b651b832) < -1 ? 1 : 0) + ((/* csinc */ 0) ^ 0x1);  /* 0x100e7ed20 */
    /* 0x100e7ed4c: ccmp x13, x11, #2, eq */
    /* decoy store removed: slot never read */
    if ((t16 > 0x96162c3c)) goto L_100e7ece8;  /* 0x100e7ed64 */
    /* decoy store removed: slot never read */
    t17 = ax_dispatch(0x101e1be68, (((*(uint64_t *)(a0 + 0x28)) | 0x7) < ((*(uint64_t *)(a0 + 0x28)) ^ 0xfffffffffffffff8) ? 1 : 0));  /* 0x100e7ed74 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100e7ed7c */
    return 0;  /* 0x100e7ed7c */
    /* 0x100e7edb0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1be78, 0x0));  /* table 101e1be78, 64 entries */  /* 0x100e7ede4 */
    return 0;  /* 0x100e7ede4 */
    t18 = (0xfe2fdfaf & ~ ((*(uint64_t *)(a0 + 0x28)) ^ 0xfffffffffffffff8)) - (((*(uint64_t *)(a0 + 0x28)) ^ 0xfffffffffffffff8) & ~ 0xfe2fdfaf);  /* 0x100e7ee04 */
    /* decoy store removed: slot never read */
    if ((((t18 & ~ 0x101e1be78) - (0x101e1be78 & ~ t18) ^ 0xa918e435) > 0xf9fde31e)) goto L_100e7ee44;  /* 0x100e7ee40 */
    /* decoy store removed: slot never read */
    t19 = ax_dispatch(0x101e1bdc8, (((ax_dispatch(0x101e1be58, (t16 > 0x96162c3c ? 1 : 0)) - 0x0) | 0xba3ab333) != 0x57fa0ebb ? 1 : 0));  /* 0x100e7ee9c */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100e7eea4 */
    return 0;  /* 0x100e7eea4 */
    /* decoy store removed: slot never read */
    if ((((ax_dispatch(0x101e1bc88, (t12 == 0x6a7a1b09 ? 1 : 0))) + 0x1) == 0xffacfd2d)) goto L_100e7e540;  /* 0x100e7eec4 */
    t20 = (0xbcfb85c2 / 0x271f198c) - (((*(uint64_t *)(a0 + 0x28)) | 0x7) < ((*(uint64_t *)(a0 + 0x28)) ^ 0xfffffffffffffff8) ? 1 : 0);  /* 0x100e7eedc */
    t21 = (t20 & 0x1584f5d) | (ax_dispatch(0x101e1be78, 0x0)) * (t20 & 0x1584f5d) & (ax_dispatch(0x101e1be78, 0x0)) + (t20 & 0x1584f5d) | ~ (ax_dispatch(0x101e1be78, 0x0)) * (t20 & 0x1584f5d) & ~ (ax_dispatch(0x101e1be78, 0x0));  /* 0x100e7ef04 */
    /* decoy store removed: slot never read */
    if ((t21 > 0xce55c118)) goto L_100e7ef2c;  /* 0x100e7ef28 */
    t22 = (*(uint64_t *)((a0 + 0x948) + ((ax_dispatch(0x101e1bc88, (t12 == 0x6a7a1b09 ? 1 : 0))) + 0x1))) | 0xfffffffffffffff8;  /* 0x100e7ef80 */
    /* 0x100e7ef84: ccmn x0, #1, #0, lo */
    t23 = (((*(uint64_t *)((a0 + 0x948) + ((ax_dispatch(0x101e1bc88, (t12 == 0x6a7a1b09 ? 1 : 0))) + 0x1))) - 0x1) == -1 ? 1 : 0);  /* 0x100e7ef88 */
    /* decoy store removed: slot never read */
    if (((((a0 + 0x40) + 0x9440) & 0x1008105e) < 0xc50c9f1e)) goto L_100e7efa0;  /* 0x100e7ef9c */
    goto L_100e7ef2c;  /* 0x100e7ef9c */
    /* 0x100e7efa8: dup v8.2d, x17 */
    /* 0x100e7efac: cmhi v9.2d, v3.2d, v8.2d */
    /* 0x100e7efb0: cmhi v10.2d, v1.2d, v8.2d */
    /* 0x100e7efb4: uzp1 v9.4s, v10.4s, v9.4s */
    /* 0x100e7efb8: cmhi v10.2d, v5.2d, v8.2d */
    /* 0x100e7efbc: cmhi v11.2d, v7.2d, v8.2d */
    /* 0x100e7efc0: uzp1 v10.4s, v10.4s, v11.4s */
    /* 0x100e7efc4: uzp1 v9.8h, v9.8h, v10.8h */
    /* 0x100e7efc8: cmhi v10.2d, v17.2d, v8.2d */
    /* 0x100e7efcc: cmhi v11.2d, v19.2d, v8.2d */
    /* 0x100e7efd0: uzp1 v10.4s, v10.4s, v11.4s */
    /* 0x100e7efd4: cmhi v11.2d, v21.2d, v8.2d */
    /* 0x100e7efd8: cmhi v8.2d, v23.2d, v8.2d */
    /* 0x100e7efdc: uzp1 v8.4s, v11.4s, v8.4s */
    /* 0x100e7efe0: uzp1 v8.8h, v10.8h, v8.8h */
    /* 0x100e7efe4: uzp1 v8.16b, v9.16b, v8.16b */
    /* 0x100e7efe8: dup v9.2d, x4 */
    /* 0x100e7efec: cmhs v10.2d, v9.2d, v2.2d */
    /* 0x100e7eff0: cmhs v11.2d, v9.2d, v0.2d */
    /* 0x100e7eff4: uzp1 v10.4s, v11.4s, v10.4s */
    /* 0x100e7eff8: cmhs v11.2d, v9.2d, v4.2d */
    /* 0x100e7effc: cmhs v12.2d, v9.2d, v6.2d */
    /* 0x100e7f000: uzp1 v11.4s, v11.4s, v12.4s */
    /* 0x100e7f004: uzp1 v10.8h, v10.8h, v11.8h */
    /* 0x100e7f008: cmhs v11.2d, v9.2d, v16.2d */
    /* 0x100e7f00c: cmhs v12.2d, v9.2d, v18.2d */
    /* 0x100e7f010: uzp1 v11.4s, v11.4s, v12.4s */
    /* 0x100e7f014: cmhs v12.2d, v9.2d, v20.2d */
    /* 0x100e7f018: cmhs v13.2d, v9.2d, v22.2d */
    /* 0x100e7f01c: uzp1 v12.4s, v12.4s, v13.4s */
    /* 0x100e7f020: uzp1 v11.8h, v11.8h, v12.8h */
    /* 0x100e7f024: uzp1 v10.16b, v10.16b, v11.16b */
    /* 0x100e7f038: cmhi v12.2d, v12.2d, v30.2d */
    /* 0x100e7f03c: cmhi v11.2d, v11.2d, v31.2d */
    /* 0x100e7f040: uzp1 v11.4s, v11.4s, v12.4s */
    /* 0x100e7f048: cmhi v12.2d, v12.2d, v29.2d */
    /* 0x100e7f04c: cmhi v10.2d, v10.2d, v28.2d */
    /* 0x100e7f050: uzp1 v10.4s, v12.4s, v10.4s */
    /* 0x100e7f058: uzp1 v10.8h, v11.8h, v10.8h */
    /* 0x100e7f060: cmhi v11.2d, v11.2d, v27.2d */
    /* 0x100e7f064: cmhi v12.2d, v12.2d, v26.2d */
    /* 0x100e7f068: uzp1 v11.4s, v11.4s, v12.4s */
    /* 0x100e7f074: cmhi v9.2d, v9.2d, v25.2d */
    /* 0x100e7f078: cmhi v12.2d, v12.2d, v24.2d */
    /* 0x100e7f07c: uzp1 v9.4s, v9.4s, v12.4s */
    /* 0x100e7f080: uzp1 v9.8h, v11.8h, v9.8h */
    /* 0x100e7f084: uzp1 v9.16b, v10.16b, v9.16b */
    /* 0x100e7f090: shl v8.16b, v8.16b, #7 */
    /* 0x100e7f094: cmlt v8.16b, v8.16b, #0 */
    /* 0x100e7f098: umaxv b8, v8.16b */
    /* 0x100e7f09c: fmov w17, s8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1be08, t23 & 0x5f));  /* table 101e1be08, 64 entries */  /* 0x100e7f0b4 */
    return 0;  /* 0x100e7f0b4 */
    t24 = (0xa9512b6 | (ax_dispatch(0x101e1be78, 0x0))) * (0xa9512b6 & (ax_dispatch(0x101e1be78, 0x0))) + (0xa9512b6 | ~ (ax_dispatch(0x101e1be78, 0x0))) * (0xa9512b6 & ~ (ax_dispatch(0x101e1be78, 0x0)));  /* 0x100e7f0f8 */
    /* decoy store removed: slot never read */
    if (((t24 & 0xc3422b9b) != 0xf2b87483)) goto L_100e7f130;  /* 0x100e7f12c */
    goto L_100e7f0b8;  /* 0x100e7f12c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1be38, *(uint8_t *)(a0 + 0x38)));  /* table 101e1be38, 64 entries */  /* 0x100e7f140 */
    return 0;  /* 0x100e7f140 */
    t25 = (*(uint8_t *)(a0 + 0x38)) & ~ (((ax_dispatch(0x101e1be78, 0x0) - 0x143e2deed) - 0x101e1be28) + 0x1) ^ (*(uint8_t *)(a0 + 0x38));  /* 0x100e7f170 */
    t26 = (((ax_dispatch(0x101e1be78, 0x0) - 0x143e2deed) - 0x101e1be28) + 0x1) + ((*(uint8_t *)(a0 + 0x38)) - t25) - (ax_dispatch(0x101e1be28, ((t24 & 0xc3422b9b) != 0xf2b87483 ? 1 : 0)));  /* 0x100e7f17c */
    /* decoy store removed: slot never read */
    if ((t26 > 0x7d0d7ba9)) goto L_100e7e5cc;  /* 0x100e7f1a4 */
    goto L_100e7f144;  /* 0x100e7f1a4 */
    /* 0x100e7f1c0: ld2 {v0.2d, v1.2d}, [x4] */
    /* 0x100e7f1d4: ld2 {v2.2d, v3.2d}, [x3] */
    /* 0x100e7f1e0: ld2 {v4.2d, v5.2d}, [x3] */
    /* 0x100e7f1e8: ld2 {v6.2d, v7.2d}, [x3] */
    /* 0x100e7f1fc: ld2 {v16.2d, v17.2d}, [x3] */
    /* 0x100e7f208: ld2 {v18.2d, v19.2d}, [x3] */
    /* 0x100e7f210: ld2 {v20.2d, v21.2d}, [x3] */
    /* 0x100e7f224: ld2 {v22.2d, v23.2d}, [x3] */
    /* 0x100e7f23c: dup v31.2d, x3 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bda8, 0x0));  /* table 101e1bda8, 64 entries */  /* 0x100e7f270 */
    return 0;  /* 0x100e7f270 */
L_100e7f274:;
    /* decoy store removed: slot never read */
L_100e7f32c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bf38, 0x0));  /* table 101e1bf38, 64 entries */  /* 0x100e7f394 */
    return 0;  /* 0x100e7f394 */
L_100e7f398:;
    /* 0x100e7f3c8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1baf8, 0x0));  /* table 101e1baf8, 64 entries */  /* 0x100e7f3f4 */
    return 0;  /* 0x100e7f3f4 */
L_100e7f3f8:;
    t27 = (0x5c816de2 & ~ ((0xffffffffd4929b19 | (ax_dispatch(0x101e1baf8, 0x0))) + 0xa0239da9)) | (((0xffffffffd4929b19 | (ax_dispatch(0x101e1baf8, 0x0))) + 0xa0239da9) & ~ 0x5c816de2);  /* 0x100e7f438 */
    t28 = ((t27 ^ (0x5c816de2 & ~ (*(uint64_t *)(a0 + 0xb50))) | ((*(uint64_t *)(a0 + 0xb50)) & ~ 0x5c816de2)) == 0xa22eb3dd ? 1 : 0);  /* 0x100e7f450 */
    /* 0x100e7f464: ccmp x13, x11, #2, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bed8, t28));  /* table 101e1bed8, 64 entries */  /* 0x100e7f47c */
    return 0;  /* 0x100e7f47c */
L_100e7f480:;
    t29 = ((((0x53bedfaf | (*(uint64_t *)(a0 + 0xb50))) & ~ (0x53bedfaf ^ (*(uint64_t *)(a0 + 0xb50))) ^ 0x53eb4c18) * 0x814c566f) < 0xea5f5f87 ? 1 : 0);  /* 0x100e7f4c4 */
    /* 0x100e7f4d8: ccmp x11, x10, #2, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1be88, t29));  /* table 101e1be88, 64 entries */  /* 0x100e7f4f4 */
    return 0;  /* 0x100e7f4f4 */
L_100e7e540:;  /* target 0x100e7e540 was not a block leader */
    /* control continues at the address above */
L_100e7e5cc:;  /* target 0x100e7e5cc was not a block leader */
    /* control continues at the address above */
L_100e7e6c4:;  /* target 0x100e7e6c4 was not a block leader */
    /* control continues at the address above */
L_100e7e720:;  /* target 0x100e7e720 was not a block leader */
    /* control continues at the address above */
L_100e7e778:;  /* target 0x100e7e778 was not a block leader */
    /* control continues at the address above */
L_100e7ece8:;  /* target 0x100e7ece8 was not a block leader */
    /* control continues at the address above */
L_100e7ee44:;  /* target 0x100e7ee44 was not a block leader */
    /* control continues at the address above */
L_100e7ef2c:;  /* target 0x100e7ef2c was not a block leader */
    /* control continues at the address above */
L_100e7efa0:;  /* target 0x100e7efa0 was not a block leader */
    /* control continues at the address above */
L_100e7f0b8:;  /* target 0x100e7f0b8 was not a block leader */
    /* control continues at the address above */
L_100e7f130:;  /* target 0x100e7f130 was not a block leader */
    /* control continues at the address above */
L_100e7f144:;  /* target 0x100e7f144 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e7f4f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e7f4f8 */
{
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bf48, 0x0));  /* table 101e1bf48, 64 entries */  /* 0x100e7f65c */
    return 0;  /* 0x100e7f65c */
L_100e7f660:;
L_100e7f664:;
    /* 0x100e7f698: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bf58, 0x0));  /* table 101e1bf58, 64 entries */  /* 0x100e7f6d0 */
    return 0;  /* 0x100e7f6d0 */
L_100e7f6d4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020822a0)) == 0x0)) {
        goto L_100e80180;  /* 0x100e7f6ec */
    }
    *(uint8_t *)(0x101e00a68) = 0x5f;  /* 0x100e7f718 */
    *(uint8_t *)(0x101e00a68 + 0x1) = 0x6c;  /* 0x100e7f728 */
    *(uint8_t *)(0x101e00a68 + 0x2) = 0x69;  /* 0x100e7f74c */
    *(uint8_t *)(0x101e00a68 + 0x3) = 0x66;  /* 0x100e7f760 */
    *(uint8_t *)(0x101e00a68 + 0x4) = 0x73;  /* 0x100e7f77c */
    *(uint8_t *)(0x101e00a68 + 0x5) = 0xfffffffffffffffd;  /* 0x100e7f790 */
    *(uint8_t *)(0x101e00a68 + 0x6) = 0x65;  /* 0x100e7f7a8 */
    *(uint8_t *)(0x101e00a68 + 0x7) = 0x6f;  /* 0x100e7f7c0 */
    *(uint8_t *)(0x101e00a68 + 0x8) = 0x5f;  /* 0x100e7f7d0 */
    *(uint8_t *)(0x101e00a68 + 0x9) = 0x69;  /* 0x100e7f7ec */
    *(uint8_t *)(0x101e00a68 + 0xa) = 0xffffff6e;  /* 0x100e7f7f8 */
    *(uint8_t *)(0x101e00a68 + 0xb) = 0x69;  /* 0x100e7f808 */
    *(uint8_t *)(0x101e00a68 + 0xc) = 0x74;  /* 0x100e7f818 */
    *(uint8_t *)(0x101e00a68 + 0xd) = 0x0;  /* 0x100e7f834 */
    *(uint8_t *)(0x101e00a40) = 0x44;  /* 0x100e7f860 */
    *(uint8_t *)(0x101e00a40 + 0x1) = 0x65;  /* 0x100e7f870 */
    *(uint8_t *)(0x101e00a40 + 0x2) = 0x9d;  /* 0x100e7f890 */
    *(uint8_t *)(0x101e00a40 + 0x3) = 0x75;  /* 0x100e7f8b0 */
    *(uint8_t *)(0x101e00a40 + 0x4) = 0x67;  /* 0x100e7f8cc */
    *(uint8_t *)(0x101e00a40 + 0x5) = 0x3d;  /* 0x100e7f8e4 */
    *(uint8_t *)(0x101e00a40 + 0x6) = 0x48;  /* 0x100e7f8f4 */
    *(uint8_t *)(0x101e00a40 + 0x7) = 0x65;  /* 0x100e7f900 */
    *(uint8_t *)(0x101e00a40 + 0x8) = 0x61;  /* 0x100e7f90c */
    *(uint8_t *)(0x101e00a40 + 0x9) = 0x74;  /* 0x100e7f924 */
    *(uint8_t *)(0x101e00a40 + 0xa) = 0x6f;  /* 0x100e7f93c */
    *(uint8_t *)(0x101e00a40 + 0xb) = 0x72;  /* 0x100e7f948 */
    *(uint8_t *)(0x101e00a40 + 0xc) = 0x20;  /* 0x100e7f958 */
    *(uint8_t *)(0x101e00a40 + 0xd) = 0x61;  /* 0x100e7f968 */
    *(uint8_t *)(0x101e00a40 + 0xe) = 0x66;  /* 0x100e7f97c */
    *(uint8_t *)(0x101e00a40 + 0xf) = 0x64;  /* 0x100e7f998 */
    *(uint8_t *)(0x101e00a40 + 0x10) = 0x72;  /* 0x100e7f9a8 */
    *(uint8_t *)(0x101e00a40 + 0x11) = 0x7a;  /* 0x100e7f9c4 */
    *(uint8_t *)(0x101e00a40 + 0x12) = 0xffffff73;  /* 0x100e7f9d0 */
    *(uint8_t *)(0x101e00a40 + 0x13) = 0x73;  /* 0x100e7f9e0 */
    *(uint8_t *)(0x101e00a40 + 0x14) = 0xb2;  /* 0x100e7fa00 */
    *(uint8_t *)(0x101e00a40 + 0x15) = 0x20;  /* 0x100e7fa10 */
    *(uint8_t *)(0x101e00a40 + 0x16) = 0xda;  /* 0x100e7fa30 */
    *(uint8_t *)(0x101e00a40 + 0x17) = 0x70;  /* 0x100e7fa3c */
    *(uint8_t *)(0x101e00a40 + 0x18) = 0xa;  /* 0x100e7fa5c */
    *(uint8_t *)(0x101e00a40 + 0x19) = 0xff;  /* 0x100e7fa74 */
    *(uint8_t *)(0x101e00a00) = 0x73;  /* 0x100e7fa94 */
    *(uint8_t *)(0x101e00a00 + 0x1) = 0x70;  /* 0x100e7faac */
    *(uint8_t *)(0x101e00a00 + 0x2) = 0xf5;  /* 0x100e7facc */
    *(uint8_t *)(0x101e00a00 + 0x3) = 0x6b;  /* 0x100e7fae4 */
    *(uint8_t *)(0x101e00a00 + 0x4) = 0x5f;  /* 0x100e7faf4 */
    *(uint8_t *)(0x101e00a00 + 0x5) = 0x98;  /* 0x100e7fb0c */
    *(uint8_t *)(0x101e00a00 + 0x6) = 0x65;  /* 0x100e7fb1c */
    *(uint8_t *)(0x101e00a00 + 0x7) = 0x74;  /* 0x100e7fb2c */
    *(uint8_t *)(0x101e00a00 + 0x8) = 0x5f;  /* 0x100e7fb50 */
    *(uint8_t *)(0x101e00a00 + 0x9) = 0x8d;  /* 0x100e7fb6c */
    *(uint8_t *)(0x101e00a00 + 0xa) = 0xe6;  /* 0x100e7fb84 */
    *(uint8_t *)(0x101e00a00 + 0xb) = 0x67;  /* 0x100e7fba4 */
    *(uint8_t *)(0x101e00a00 + 0xc) = 0x75;  /* 0x100e7fbbc */
    *(uint8_t *)(0x101e00a00 + 0xd) = 0x7f;  /* 0x100e7fbd0 */
    *(uint8_t *)(0x101e00a00 + 0xe) = 0x8b;  /* 0x100e7fbec */
    *(uint8_t *)(0x101e00a00 + 0xf) = 0x55555561;  /* 0x100e7fbf8 */
    *(uint8_t *)(0x101e00a00 + 0x10) = 0x62;  /* 0x100e7fc18 */
    *(uint8_t *)(0x101e00a00 + 0x11) = 0x6c;  /* 0x100e7fc24 */
    *(uint8_t *)(0x101e00a00 + 0x12) = 0x65;  /* 0x100e7fc40 */
    *(uint8_t *)(0x101e00a00 + 0x13) = 0x5f;  /* 0x100e7fc4c */
    *(uint8_t *)(0x101e00a00 + 0x14) = 0x72;  /* 0x100e7fc58 */
    *(uint8_t *)(0x101e00a00 + 0x15) = 0x9a;  /* 0x100e7fc74 */
    *(uint8_t *)(0x101e00a00 + 0x16) = 0x77;  /* 0x100e7fc88 */
    *(uint8_t *)(0x101e00a00 + 0x17) = 0x67;  /* 0x100e7fca0 */
    *(uint8_t *)(0x101e00a00 + 0x18) = 0x6e;  /* 0x100e7fcac */
    *(uint8_t *)(0x101e00a00 + 0x19) = 0x74;  /* 0x100e7fcbc */
    *(uint8_t *)(0x101e00a00 + 0x1a) = 0x0;  /* 0x100e7fcdc */
    *(uint8_t *)(0x101e009c0) = 0x25;  /* 0x100e7fcfc */
    *(uint8_t *)(0x101e009c0 + 0x1) = 0xf2;  /* 0x100e7fd14 */
    *(uint8_t *)(0x101e009c0 + 0x2) = 0x3e;  /* 0x100e7fd2c */
    *(uint8_t *)(0x101e009c0 + 0x3) = 0x20;  /* 0x100e7fd4c */
    *(uint8_t *)(0x101e009c0 + 0x4) = 0x6c;  /* 0x100e7fd58 */
    *(uint8_t *)(0x101e009c0 + 0x5) = 0x69;  /* 0x100e7fd6c */
    *(uint8_t *)(0x101e009c0 + 0x6) = 0x63;  /* 0x100e7fd84 */
    *(uint8_t *)(0x101e009c0 + 0x7) = 0x7b;  /* 0x100e7fd9c */
    *(uint8_t *)(0x101e009c0 + 0x8) = 0x70;  /* 0x100e7fdb4 */
    *(uint8_t *)(0x101e009c0 + 0x9) = 0x74;  /* 0x100e7fdc4 */
    *(uint8_t *)(0x101e009c0 + 0xa) = 0x6d;  /* 0x100e7fde0 */
    *(uint8_t *)(0x101e009c0 + 0xb) = 0x7f;  /* 0x100e7fdf4 */
    *(uint8_t *)(0x101e009c0 + 0xc) = 0x69;  /* 0x100e7fe00 */
    *(uint8_t *)(0x101e009c0 + 0xd) = 0x6e;  /* 0x100e7fe0c */
    *(uint8_t *)(0x101e009c0 + 0xe) = 0x69;  /* 0x100e7fe18 */
    *(uint8_t *)(0x101e009c0 + 0xf) = 0x8b;  /* 0x100e7fe38 */
    *(uint8_t *)(0x101e009c0 + 0x10) = 0x2;  /* 0x100e7fe54 */
    *(uint8_t *)(0x101e009c0 + 0x11) = 0xffffff66;  /* 0x100e7fe60 */
    *(uint8_t *)(0x101e009c0 + 0x12) = 0x61;  /* 0x100e7fe70 */
    *(uint8_t *)(0x101e009c0 + 0x13) = 0x69;  /* 0x100e7fe80 */
    /* 0x100e7fe90: bfxil w12, w9, #0, #3 */
    *(uint8_t *)(0x101e009c0 + 0x14) = 0x90;  /* 0x100e7fe98 */
    *(uint8_t *)(0x101e009c0 + 0x15) = 0x65;  /* 0x100e7feac */
    *(uint8_t *)(0x101e009c0 + 0x16) = 0x64;  /* 0x100e7febc */
    *(uint8_t *)(0x101e009c0 + 0x17) = 0x3a;  /* 0x100e7fed8 */
    *(uint8_t *)(0x101e009c0 + 0x18) = 0xffffff20;  /* 0x100e7fee4 */
    *(uint8_t *)(0x101e009c0 + 0x19) = 0x3d;  /* 0x100e7fef8 */
    *(uint8_t *)(0x101e009c0 + 0x1a) = 0x8a;  /* 0x100e7ff14 */
    *(uint8_t *)(0x101e009c0 + 0x1b) = 0x99999900;  /* 0x100e7ff20 */
    *(uint8_t *)(0x101e00980) = 0x22222225;  /* 0x100e7ff3c */
    *(uint8_t *)(0x101e00980 + 0x1) = 0x8c;  /* 0x100e7ff54 */
    *(uint8_t *)(0x101e00980 + 0x2) = 0x3a;  /* 0x100e7ff64 */
    *(uint8_t *)(0x101e00980 + 0x3) = 0x20;  /* 0x100e7ff78 */
    *(uint8_t *)(0x101e00980 + 0x4) = 0x6c;  /* 0x100e7ff84 */
    *(uint8_t *)(0x101e00980 + 0x5) = 0x69;  /* 0x100e7ff90 */
    *(uint8_t *)(0x101e00980 + 0x6) = 0x62;  /* 0x100e7ff9c */
    *(uint8_t *)(0x101e00980 + 0x7) = 0xf0;  /* 0x100e7ffb8 */
    *(uint8_t *)(0x101e00980 + 0x8) = 0x70;  /* 0x100e7ffd0 */
    *(uint8_t *)(0x101e00980 + 0x9) = 0x8b;  /* 0x100e7ffe8 */
    *(uint8_t *)(0x101e00980 + 0xa) = 0x6d;  /* 0x100e7fff4 */
    *(uint8_t *)(0x101e00980 + 0xb) = 0x7f;  /* 0x100e80008 */
    *(uint8_t *)(0x101e00980 + 0xc) = 0x7b;  /* 0x100e80020 */
    *(uint8_t *)(0x101e00980 + 0xd) = 0x7f;  /* 0x100e80034 */
    *(uint8_t *)(0x101e00980 + 0xe) = 0x69;  /* 0x100e80048 */
    *(uint8_t *)(0x101e00980 + 0xf) = 0x74;  /* 0x100e80058 */
    *(uint8_t *)(0x101e00980 + 0x10) = 0xfd;  /* 0x100e80074 */
    *(uint8_t *)(0x101e00980 + 0x11) = 0x66;  /* 0x100e80084 */
    *(uint8_t *)(0x101e00980 + 0x12) = 0x6b;  /* 0x100e8009c */
    *(uint8_t *)(0x101e00980 + 0x13) = 0x6f;  /* 0x100e800b4 */
    *(uint8_t *)(0x101e00980 + 0x14) = 0x93;  /* 0x100e800d0 */
    *(uint8_t *)(0x101e00980 + 0x15) = 0x7d;  /* 0x100e800e8 */
    *(uint8_t *)(0x101e00980 + 0x16) = 0x64;  /* 0x100e800fc */
    *(uint8_t *)(0x101e00980 + 0x17) = 0xd9;  /* 0x100e80114 */
    *(uint8_t *)(0x101e00980 + 0x18) = 0x20;  /* 0x100e8012c */
    *(uint8_t *)(0x101e00980 + 0x19) = 0x27;  /* 0x100e80144 */
    *(uint8_t *)(0x101e00980 + 0x1a) = 0x75;  /* 0x100e80154 */
    *(uint8_t *)(0x101e00980 + 0x1b) = 0x3f;  /* 0x100e8016c */
    *(uint8_t *)(0x101e00980 + 0x1c) = 0x0;  /* 0x100e8017c */
L_100e80180:;
    *(uint64_t *)(0x1020822a0) = 0x1;  /* 0x100e80184 */
    uint64_t t_190 = sub_100e898cc(0x101e00a00, 0x2c, 0x34, 0x28, 0xd7, 0x50);  /* 0x100e80190 */
    /* decoy store removed: slot never read */
    if ((t_190 == 0x0)) {
        goto L_100e8037c;  /* 0x100e801ac */
    }
    uint64_t t_1b8 = sub_100e898cc(0x101e00a40, 0x2c, 0x34, 0x28, 0xd7, 0x50);  /* 0x100e801b8 */
    /* decoy store removed: slot never read */
    if ((t_1b8 == 0x0)) {
        goto L_100e8037c;  /* 0x100e801d4 */
    }
    uint64_t t_1e0 = sub_100e898cc(0x101e009c0, 0x2c, 0x34, 0x28, 0xd7, 0x50);  /* 0x100e801e0 */
    /* decoy store removed: slot never read */
    if ((t_1e0 == 0x0)) {
        goto L_100e8037c;  /* 0x100e801fc */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bfa8, 0x1));  /* table 101e1bfa8, 64 entries */  /* 0x100e802b0 */
    return 0;  /* 0x100e802b0 */
L_100e802b4:;
    uint64_t t_2bc = sub_100e898cc(0x101e00980, 0x2c, 0x34, 0x28, 0xd7, 0x50);  /* 0x100e802bc */
L_100e802c0:;
    uint64_t t_330 = sub_100e898cc(0x101e00980, 0x2c, 0x34, 0x28, 0xd7, 0x50);  /* 0x100e80330 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bfb8, 0x0));  /* table 101e1bfb8, 64 entries */  /* 0x100e80344 */
    return 0;  /* 0x100e80344 */
L_100e80348:;
    /* decoy store removed: slot never read */
    if ((t_330 == 0x0)) {
        goto L_100e8037c;  /* 0x100e80364 */
    }
    uint64_t t_370 = sub_100e8a1ec(0x101e00a68, 0x2c, 0x34, 0x28, 0xd7, 0x50);  /* 0x100e80370 */
L_100e8037c:;
    /* 0x100e803ac: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_100e803e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e1bfe8, 0x1));  /* table 101e1bfe8, 64 entries */  /* 0x100e8041c */
    return 0;  /* 0x100e8041c */
L_100e80420:;
    return (uint64_t)(t_370 != 0x0 ? 1 : 0);  /* 0x100e80440 */
}