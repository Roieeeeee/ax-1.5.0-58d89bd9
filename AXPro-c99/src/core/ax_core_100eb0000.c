/* helpers around 0x100eb0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100eb04a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100eb04a4 */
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
    uint64_t v8_af0 = 0;  /* reconstructed temporary */
    uint64_t v9_528 = 0;  /* reconstructed temporary */
    uint64_t v10_ae4 = 0;  /* reconstructed temporary */
    uint64_t v11_51c = 0;  /* reconstructed temporary */
    uint64_t v11_e98 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x470];
    /* decoy store removed: slot never read */
    v11_51c = (((0xc306bbf / 0x4a9943a7) * 0x91c7986f + 0x7163755b) | ~ 0xbcee2213) * (((0xc306bbf / 0x4a9943a7) * 0x91c7986f + 0x7163755b) & ~ 0xbcee2213);  /* 0x100eb051c */
    v9_528 = (((0xc306bbf / 0x4a9943a7) * 0x91c7986f + 0x7163755b) | 0xbcee2213) * (((0xc306bbf / 0x4a9943a7) * 0x91c7986f + 0x7163755b) & 0xbcee2213) + v11_51c;  /* 0x100eb0528 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((v9_528 == 0xd4d96ba9)) {
        goto L_100eb08c8;  /* 0x100eb0894 */
    }
L_100eb08c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e21e08, 0x0));  /* table 101e21e08, 64 entries */  /* 0x100eb0954 */
    return 0;  /* 0x100eb0954 */
L_100eb0958:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((a1 - a0) >> 0x3) * (-0x5555555555555555) < 0x3)) {
    L_100eb098c:;
        /* decoy store removed: slot never read */
        if ((((a1 - a0) >> 0x3) * (-0x5555555555555555) < 0x4)) {
        L_100eb09a8:;
            /* decoy store removed: slot never read */
            if ((((a1 - a0) >> 0x3) * (-0x5555555555555555) < 0x5)) goto L_100eb11ec;  /* 0x100eb09c0 */
        L_100eb09c4:;
            /* decoy store removed: slot never read */
            if ((((a1 - a0) >> 0x3) * (-0x5555555555555555) == 0x5)) {
                goto L_100eb0c50;  /* 0x100eb09dc */
            }
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e21ee8, 0x0));  /* table 101e21ee8, 64 entries */  /* 0x100eb0a88 */
            return 0;  /* 0x100eb0a88 */
        }
        /* decoy store removed: slot never read */
        if (((ax_dispatch(0x101e21ee8, 0x0)) < 0x2)) goto L_100eb0c30;  /* 0x100eb0aa4 */
    L_100eb0aa8:;
        v10_ae4 = (((0x8b481f9a / 0x256fa68d) & ~ 0x34a15198) | ~ 0xff1f130b) * (((0x8b481f9a / 0x256fa68d) & ~ 0x34a15198) & ~ 0xff1f130b);  /* 0x100eb0ae4 */
        v8_af0 = (0xff1f130b | ~ ((0x8b481f9a / 0x256fa68d) & ~ 0x34a15198)) * (0xff1f130b & ~ ((0x8b481f9a / 0x256fa68d) & ~ 0x34a15198)) + v10_ae4;  /* 0x100eb0af0 */
        /* 0x100eb0afc: umull x8, w8, w10 */
        /* decoy store removed: slot never read */
        if (((v8_af0 >> 0x3d) < 0x3b167015)) {
        }
        /* 0x100eb0b5c: umull x8, w8, w10 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e21e88, 0x0));  /* table 101e21e88, 64 entries */  /* 0x100eb0b90 */
        return 0;  /* 0x100eb0b90 */
    L_100eb0b94:;
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a1 + -0x18)) < (*(uint64_t *)(a0)))) {
            goto L_100eb1794;  /* 0x100eb0bb0 */
        }
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e21ea8, 0x0));  /* table 101e21ea8, 64 entries */  /* 0x100eb0c14 */
        return 0;  /* 0x100eb0c14 */
        }
    uint64_t t_c24 = sub_100eafb7c(a0, a0 + 0x18, a1 - 0x18, a3, a4, a5);  /* 0x100eb0c24 */
    goto L_100eb1794;  /* 0x100eb0c2c */
L_100eb0c30:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e21e68, (a1 >> 0x3f) ^ 0x1));  /* table 101e21e68, 64 entries */  /* 0x100eb0c4c */
    return 0;  /* 0x100eb0c4c */
L_100eb0c50:;
    uint64_t t_c88 = sub_100eafb7c(a0, a0 + 0x18, a0 + 0x30, a3, a4, a5);  /* 0x100eb0c88 */
    /* decoy store removed: slot never read */
    if (((a0 + 0x48) == a1)) goto L_100eb1794;  /* 0x100eb0cec */
L_100eb0cf0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e21fb8, 0x0));  /* table 101e21fb8, 64 entries */  /* 0x100eb0d5c */
    return 0;  /* 0x100eb0d5c */
L_100eb0d60:;
    /* 0x100eb0da0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((/* ubfx */ 0) < 0xbe8da3d4)) goto L_100eb0dd8;  /* 0x100eb0dd0 */
L_100eb0dd4:;
    goto L_100eb0d60;  /* 0x100eb0dd4 */
L_100eb0dd8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x48)) < (*(uint64_t *)(a0 + 0x30)))) goto L_100eb0e00;  /* 0x100eb0df8 */
L_100eb0dfc:;
    goto L_100eb10e4;  /* 0x100eb0dfc */
L_100eb0e00:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e21fe8, 0x1));  /* table 101e21fe8, 64 entries */  /* 0x100eb0e5c */
    return 0;  /* 0x100eb0e5c */
L_100eb0e60:;
    *(uint64_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) = *(uint32_t *)((a0 + 0x48) + 0x8);  /* 0x100eb0e64 */
L_100eb0e68:;
    /* 0x100eb0e84: umull x11, w11, w12 */
    v11_e98 = ((0xefc5bcff >> (*(uint32_t *)((a0 + 0x48) + 0x8))) & 0x91c8fe73) | ((0xefc5bcff >> (*(uint32_t *)((a0 + 0x48) + 0x8))) & ~ 0x91c8fe73);  /* 0x100eb0e98 */
    *(uint64_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) = *(uint32_t *)((a0 + 0x48) + 0x8);  /* 0x100eb0ebc */
    /* decoy store removed: slot never read */
    if (((v11_e98 ^ 0x81020000) > 0x5bc50000)) goto L_100eb0ed8;  /* 0x100eb0ed4 */
    goto L_100eb0e60;  /* 0x100eb0ed4 */
L_100eb0ed8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22008, 0x1));  /* table 101e22008, 64 entries */  /* 0x100eb0f5c */
    return 0;  /* 0x100eb0f5c */
L_100eb0f60:;
    *(uint64_t *)(a0 + 0x48) = *(uint32_t *)(a0 + 0x30);  /* 0x100eb0f64 */
    *(uint64_t *)((a0 + 0x48) + 0x10) = *(uint64_t *)((a0 + 0x30) + 0x10);  /* 0x100eb0f6c */
L_100eb0f70:;
    /* 0x100eb0f84: eon w13, w13, w14 */
    *(uint64_t *)((a0 + 0x48) + 0x10) = *(uint64_t *)((a0 + 0x30) + 0x10);  /* 0x100eb0fb4 */
    *(uint64_t *)(a0 + 0x48) = *(uint32_t *)(a0 + 0x30);  /* 0x100eb0fbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22018, 0x1));  /* table 101e22018, 64 entries */  /* 0x100eb0fd0 */
    return 0;  /* 0x100eb0fd0 */
L_100eb0fd4:;
    /* decoy store removed: slot never read */
    if (((a0 + 0x30) == a0)) goto L_100eb1018;  /* 0x100eb0fec */
L_100eb0ff0:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x48)) < (*(uint64_t *)((a0 + 0x30) + -0x18)))) goto L_100eb0ed8;  /* 0x100eb1014 */
L_100eb1018:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22048, 0x0));  /* table 101e22048, 64 entries */  /* 0x100eb1094 */
    return 0;  /* 0x100eb1094 */
L_100eb1098:;
    *(uint64_t *)(a0 + 0x30) = *(uint64_t *)(a0 + 0x48);  /* 0x100eb1098 */
    *(uint64_t *)((a0 + 0x30) + 0x8) = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb10a0 */
L_100eb10a4:;
    *(uint64_t *)(a0 + 0x30) = *(uint64_t *)(a0 + 0x48);  /* 0x100eb10a4 */
    *(uint64_t *)((a0 + 0x30) + 0x8) = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb10ac */
    /* decoy store removed: slot never read */
    t1 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb10bc */
    ax_indirect_jump(0x80084e7b00eb10c4);  /* runtime-computed target */  /* 0x100eb10c0 */
    return 0;  /* 0x100eb10c0 */
L_100eb10c4:;
    t2 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) + 0x0;  /* 0x100eb10c4 */
    t3 = (t2 == (*(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10)) ? 1 : 0);  /* 0x100eb10cc */
    /* decoy store removed: slot never read */
    t4 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb10dc */
    ax_indirect_jump(ax_dispatch(0x101e22068, t3));  /* table 101e22068, 64 entries */  /* 0x100eb10e0 */
    return 0;  /* 0x100eb10e0 */
L_100eb10e4:;
    t5 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb10f8 */
    t6 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb1114 */
    t7 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb1120 */
    t8 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb1134 */
    /* decoy store removed: slot never read */
    t9 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb1150 */
    ax_indirect_jump(ax_dispatch(0x101e22098, 0x1));  /* table 101e22098, 64 entries */  /* 0x100eb1154 */
    return 0;  /* 0x100eb1154 */
L_100eb1158:;
    t10 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb117c */
    t11 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb1188 */
    t12 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb1194 */
    t13 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb11a0 */
    /* decoy store removed: slot never read */
    t14 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb11bc */
    ax_indirect_jump(ax_dispatch(0x101e220a8, 0x0));  /* table 101e220a8, 64 entries */  /* 0x100eb11c0 */
    return 0;  /* 0x100eb11c0 */
L_100eb11c4:;
    t15 = (a0 + 0x48) + (*(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10));  /* 0x100eb11c8 */
    /* decoy store removed: slot never read */
    t16 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb11e0 */
    t17 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb11e4 */
    if ((t15 == a1)) goto L_100eb1794;  /* 0x100eb11e8 */
    goto L_100eb0cf0;  /* 0x100eb11e8 */
L_100eb11ec:;
    t18 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb11ec */
    t19 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb1208 */
    t20 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb1214 */
    t21 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb1220 */
    /* decoy store removed: slot never read */
    t22 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb123c */
    ax_indirect_jump(ax_dispatch(0x101e21ec8, 0x0));  /* table 101e21ec8, 64 entries */  /* 0x100eb1240 */
    return 0;  /* 0x100eb1240 */
L_100eb1244:;
    t23 = a1 - (*(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10));  /* 0x100eb1244 */
    t24 = a0 + (*(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10));  /* 0x100eb1248 */
    t25 = a0 + (*(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10));  /* 0x100eb124c */
    t26 = sub_100eb1a68(a0, t24, t25, t23, 0x797af5e2, 0x50b91dcb);  /* 0x100eb1254 */
L_100eb125c:;
    t27 = 0x2402c1a << (*(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10));  /* 0x100eb1274 */
    t28 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb127c */
    /* 0x100eb1284: umull x8, w8, w9 */
    t29 = (t27 - 0x6442c3a) >> (*(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10));  /* 0x100eb1288 */
    t30 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb1298 */
    t31 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb12a4 */
    t32 = a1 - (*(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10));  /* 0x100eb12b4 */
    t33 = a0 + (*(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10));  /* 0x100eb12b8 */
    t34 = a0 + (*(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10));  /* 0x100eb12bc */
    t35 = sub_100eb1a68(a0, t33, t34, t32, 0x797af5e2, 0x50b91dcb);  /* 0x100eb12c4 */
    /* decoy store removed: slot never read */
    t36 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb12d8 */
    t37 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb12dc */
    if ((((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000)) goto L_100eb125c;  /* 0x100eb12e0 */
    goto L_100eb1794;  /* 0x100eb12e0 */
L_100eb12e4:;
    t38 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb12e4 */
    t39 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb12ec */
    t40 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb1308 */
    t41 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb1314 */
    t42 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb1320 */
    t43 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb132c */
    t44 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb133c */
    /* decoy store removed: slot never read */
    t45 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb1358 */
    ax_indirect_jump(ax_dispatch(0x101e22078, 0x0));  /* table 101e22078, 64 entries */  /* 0x100eb135c */
    return 0;  /* 0x100eb135c */
L_100eb1360:;
    t46 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb1374 */
    /* 0x100eb137c: umull x11, w11, w12 */
    t47 = 0x7fc244fe >> (*(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10));  /* 0x100eb1380 */
    t48 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb139c */
    t49 = (ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0))) + (*(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10));  /* 0x100eb13ac */
    /* decoy store removed: slot never read */
    t50 = ax_dispatch(0x101e22088, ((0x94c90000 & (t47 & ~ 0x293d0000)) | ((t47 & ~ 0x293d0000) & ~ 0x94c90000) != 0x8b2e0000 ? 1 : 0));  /* 0x100eb13c0 */
    t51 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb13c4 */
    ax_indirect_jump(t50);  /* runtime-computed target */  /* 0x100eb13c8 */
    return 0;  /* 0x100eb13c8 */
L_100eb13cc:;
    return (uint64_t)(t49 == a1 ? 1 : 0);  /* 0x100eb13e8 */
L_100eb13ec:;
    t52 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb13ec */
    t53 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb1404 */
    t54 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb1418 */
    t55 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb143c */
    t56 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb1448 */
    /* 0x100eb1450: umull x10, w10, w11 */
    t57 = 0x1a734ec400000000 >> (*(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10));  /* 0x100eb1454 */
    t58 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb1458 */
    /* decoy store removed: slot never read */
    t59 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10);  /* 0x100eb1474 */
    if ((t57 > 0x279c0000)) goto L_100eb147c;  /* 0x100eb1478 */
    goto L_100eb14a4;  /* 0x100eb1478 */
L_100eb147c:;
    *(uint64_t *)(0xbfddbc28) = *(uint32_t *)(a0 + 0x48);  /* 0x100eb1480 */
    *(uint64_t *)(0xbfddbc28 + 0x10) = *(uint64_t *)(a0 + 0x58);  /* 0x100eb1488 */
    t60 = *(uint64_t *)((ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0))) + 0x10);  /* 0x100eb148c */
    *(uint64_t *)(a0 + 0x48) = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb1494 */
    *(uint64_t *)(a0 + 0x58) = t60;  /* 0x100eb1498 */
    *(uint64_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0))) = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb149c */
    *(uint64_t *)((ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0))) + 0x10) = *(uint64_t *)(a0 + 0x58);  /* 0x100eb14a0 */
L_100eb14a4:;
    t61 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb14b8 */
    t62 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb14c8 */
    t63 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb14d4 */
    *(uint64_t *)(0xbfddbc28) = *(uint32_t *)(a0 + 0x48);  /* 0x100eb14e8 */
    *(uint64_t *)(0xbfddbc28 + 0x10) = *(uint64_t *)(a0 + 0x58);  /* 0x100eb14f0 */
    t64 = *(uint64_t *)((ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0))) + 0x10);  /* 0x100eb14f4 */
    *(uint64_t *)(a0 + 0x48) = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb14fc */
    *(uint64_t *)(a0 + 0x58) = t64;  /* 0x100eb1500 */
    *(uint64_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0))) = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb1504 */
    *(uint64_t *)((ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0))) + 0x10) = *(uint64_t *)(a0 + 0x58);  /* 0x100eb1508 */
    /* decoy store removed: slot never read */
    t65 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb1520 */
    ax_indirect_jump(ax_dispatch(0x101e21f28, 0x0));  /* table 101e21f28, 64 entries */  /* 0x100eb1524 */
    return 0;  /* 0x100eb1524 */
L_100eb1528:;
    /* decoy store removed: slot never read */
    t66 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb153c */
    t67 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb1540 */
    if (((*(uint64_t *)(a0 + 0x48)) < (*(uint64_t *)(a0 + 0x30)))) goto L_100eb1548;  /* 0x100eb1544 */
    goto L_100eb1794;  /* 0x100eb1544 */
L_100eb1548:;
    t68 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb1548 */
    t69 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb1550 */
    t70 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb1558 */
    t71 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb1574 */
    t72 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb1580 */
    t73 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb158c */
    t74 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb159c */
    t75 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb15a8 */
    t76 = ((((0x9b1e8903 / 0x6d7d42f6) & 0x30110000) | ~ (((0x9b1e8903 / 0x6d7d42f6) & 0x5820000) | ~ 0x58e0000) ^ 0x5b5b0000) > 0x6d0f0000 ? 1 : 0);  /* 0x100eb15b4 */
    /* decoy store removed: slot never read */
    t77 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb15c4 */
    ax_indirect_jump(ax_dispatch(0x101e21f48, t76));  /* table 101e21f48, 64 entries */  /* 0x100eb15c8 */
    return 0;  /* 0x100eb15c8 */
L_100eb15cc:;
    /* decoy store removed: slot never read */
    t78 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb15e0 */
    t79 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb15e4 */
    if (((ax_dispatch(0x101e21f48, t76)) < 0x101e21f48)) goto L_100eb15ec;  /* 0x100eb15e8 */
    goto L_100eb1794;  /* 0x100eb15e8 */
L_100eb15ec:;
    t80 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb160c */
    t81 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb161c */
    t82 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb163c */
    t83 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb1660 */
    /* decoy store removed: slot never read */
    t84 = *(uint32_t *)(ax_dispatch(0x101e21ed8, (((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)));  /* 0x100eb167c */
    ax_indirect_jump(ax_dispatch(0x101e21f78, 0x0));  /* table 101e21f78, 64 entries */  /* 0x100eb1680 */
    return 0;  /* 0x100eb1680 */
L_100eb1684:;
    *(uint64_t *)(0x2841c48a) = *(uint32_t *)(a0 + 0x18);  /* 0x100eb1688 */
    *(uint64_t *)(0x2841c48a + 0x10) = *(uint64_t *)(a0 + 0x28);  /* 0x100eb1690 */
    *(uint64_t *)(a0 + 0x18) = *(uint32_t *)(a0 + 0x30);  /* 0x100eb1698 */
    *(uint64_t *)(a0 + 0x28) = *(uint64_t *)(a0 + 0x40);  /* 0x100eb16a0 */
    *(uint64_t *)(a0 + 0x30) = *(uint32_t *)(a0 + 0x30);  /* 0x100eb16a4 */
    *(uint64_t *)(a0 + 0x40) = *(uint64_t *)(a0 + 0x28);  /* 0x100eb16a8 */
L_100eb16ac:;
    *(uint64_t *)(0x2841c48a) = *(uint32_t *)(a0 + 0x18);  /* 0x100eb170c */
    *(uint64_t *)(0x2841c48a + 0x10) = *(uint64_t *)(a0 + 0x28);  /* 0x100eb1714 */
    *(uint64_t *)(a0 + 0x18) = *(uint32_t *)(a0 + 0x30);  /* 0x100eb171c */
    *(uint64_t *)(a0 + 0x28) = *(uint64_t *)(a0 + 0x40);  /* 0x100eb1724 */
    *(uint64_t *)(a0 + 0x30) = *(uint32_t *)(a0 + 0x30);  /* 0x100eb1728 */
    *(uint64_t *)(a0 + 0x40) = *(uint64_t *)(a0 + 0x28);  /* 0x100eb172c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e21f88, 0x0));  /* table 101e21f88, 64 entries */  /* 0x100eb1748 */
    return 0;  /* 0x100eb1748 */
L_100eb174c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) < (*(uint64_t *)(a0)))) goto L_100eb176c;  /* 0x100eb1768 */
    goto L_100eb1794;  /* 0x100eb1768 */
L_100eb176c:;
    *(uint64_t *)((((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0)) = *(uint32_t *)(a0);  /* 0x100eb1770 */
    *(uint64_t *)((((t29 | 0x41080000) & ~ (t29 ^ 0x41080000) & 0x2c900000) == 0x1f5c0000 ? 1 : 0) + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb1778 */
    *(uint64_t *)(a0) = *(uint32_t *)(a0 + 0x18);  /* 0x100eb1780 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a0 + 0x28);  /* 0x100eb1788 */
    *(uint64_t *)(a0 + 0x18) = *(uint32_t *)(a0 + 0x18);  /* 0x100eb178c */
    *(uint64_t *)(a0 + 0x28) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb1790 */
L_100eb1794:;
    /* decoy store removed: slot never read */
L_100eb1818:;
    /* decoy store removed: slot never read */
    if (((((0x3d0e6c8a / 0x478817a3) | 0xccd90000) * 0xca0f0000) == 0x17920000)) goto L_100eb1818;  /* 0x100eb1844 */
    goto L_100eb13cc;  /* 0x100eb1844 */
L_100eb1848:;
    *(uint64_t *)(0x41080000) = *(uint32_t *)(a0 + 0x30);  /* 0x100eb184c */
    *(uint64_t *)(0x41080000 + 0x10) = *(uint64_t *)(a0 + 0x40);  /* 0x100eb1854 */
    *(uint64_t *)(a0 + 0x30) = *(uint32_t *)(a0 + 0x48);  /* 0x100eb185c */
    *(uint64_t *)(a0 + 0x40) = *(uint64_t *)(a0 + 0x58);  /* 0x100eb1864 */
    *(uint64_t *)(a0 + 0x48) = *(uint32_t *)(a0 + 0x48);  /* 0x100eb1868 */
    *(uint64_t *)(a0 + 0x58) = *(uint64_t *)(a0 + 0x40);  /* 0x100eb186c */
L_100eb1870:;
    *(uint64_t *)(0x41080000) = *(uint32_t *)(a0 + 0x30);  /* 0x100eb18c4 */
    *(uint64_t *)(0x41080000 + 0x10) = *(uint64_t *)(a0 + 0x40);  /* 0x100eb18cc */
    *(uint64_t *)(a0 + 0x30) = *(uint32_t *)(a0 + 0x48);  /* 0x100eb18d4 */
    *(uint64_t *)(a0 + 0x40) = *(uint64_t *)(a0 + 0x58);  /* 0x100eb18dc */
    *(uint64_t *)(a0 + 0x48) = *(uint32_t *)(a0 + 0x48);  /* 0x100eb18e0 */
    *(uint64_t *)(a0 + 0x58) = *(uint64_t *)(a0 + 0x40);  /* 0x100eb18e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e21f58, 0x1));  /* table 101e21f58, 64 entries */  /* 0x100eb1900 */
    return 0;  /* 0x100eb1900 */
L_100eb1904:;
    *(uint64_t *)(0x101e05000) = *(uint32_t *)(a0);  /* 0x100eb1908 */
    *(uint64_t *)(0x101e05000 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb1910 */
    *(uint64_t *)(a0) = *(uint32_t *)(0xccd90000);  /* 0x100eb191c */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(0xccd90000 + 0x10);  /* 0x100eb1920 */
    *(uint64_t *)(0xccd90000) = *(uint32_t *)(0xccd90000);  /* 0x100eb1924 */
    *(uint64_t *)(0xccd90000 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb1928 */
L_100eb192c:;
    *(uint64_t *)(0x101e05000) = *(uint32_t *)(a0);  /* 0x100eb1974 */
    *(uint64_t *)(0x101e05000 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb197c */
    *(uint64_t *)(a0) = *(uint32_t *)(0xccd90000);  /* 0x100eb1988 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(0xccd90000 + 0x10);  /* 0x100eb198c */
    *(uint64_t *)(0xccd90000) = *(uint32_t *)(0xccd90000);  /* 0x100eb1990 */
    *(uint64_t *)(0xccd90000 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb1994 */
    /* decoy store removed: slot never read */
    t85 = ax_dispatch(0x101e21eb8, (((((0xf3273c17 / 0xb2383c0) + 0x85bd0000) | ~ 0x101e05000) ^ 0x3be40000) > 0xcdac0000 ? 1 : 0));  /* 0x100eb19a0 */
    ax_indirect_jump(t85);  /* runtime-computed target */  /* 0x100eb19ac */
    return 0;  /* 0x100eb19ac */
L_100eb19b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e21f08, 0x0));  /* table 101e21f08, 64 entries */  /* 0x100eb19cc */
    return 0;  /* 0x100eb19cc */
L_100eb19d0:;
    t86 = sub_100eb1a68(a0, a0 + (*(uint32_t *)(0xccd90000)), a0 + (*(uint32_t *)(0xccd90000)), a0 + (*(uint32_t *)(0xccd90000)), 0x797af5e2, 0x50b91dcb);  /* 0x100eb19e0 */
L_100eb19e4:;
    t87 = sub_100eb1a68(a0, a0 + (*(uint32_t *)(0xccd90000)), a0 + (*(uint32_t *)(0xccd90000)), a0 + (*(uint32_t *)(0xccd90000)), 0x797af5e2, 0x50b91dcb);  /* 0x100eb1a44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e21ef8, 0x0));  /* table 101e21ef8, 64 entries */  /* 0x100eb1a64 */
    return 0;  /* 0x100eb1a64 */
}

uint64_t sub_100eb1a68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100eb1a68 */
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
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4f0];
    /* decoy store removed: slot never read */
    t1 = sub_100eafb7c(a0, a1, a2, a3, a4, a5);  /* 0x100eb1aa4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a3)) < (*(uint64_t *)(a2)))) goto L_100eb1b64;  /* 0x100eb1b60 */
    goto L_100eb1be8;  /* 0x100eb1b60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e220f8, 0x1));  /* table 101e220f8, 64 entries */  /* 0x100eb1be4 */
    return 0;  /* 0x100eb1be4 */
    /* 0x100eb1c18: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x100eb1c74: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22168, 0x0));  /* table 101e22168, 64 entries */  /* 0x100eb1c94 */
    return 0;  /* 0x100eb1c94 */
    return (uint64_t)t1;  /* 0x100eb1cac */
    *(uint64_t *)(a1) = *(uint32_t *)(a2);  /* 0x100eb1cc0 */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a2 + 0x10);  /* 0x100eb1cc4 */
    *(uint64_t *)(a2) = *(uint32_t *)(a2);  /* 0x100eb1cc8 */
    *(uint64_t *)(a2 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb1ccc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a1)) < (*(uint64_t *)(a0)))) goto L_100eb1cf4;  /* 0x100eb1cf0 */
    goto L_100eb1be8;  /* 0x100eb1cf0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2f4)) + (0x1)));  /* runtime-computed target */  /* 0x100eb1d58 */
    return 0;  /* 0x100eb1d58 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101e22118, ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2f4)) + (0x1))) < (*(uint64_t *)(((uint64_t)ax_frame) + 0x2f4)) ? 1 : 0));  /* 0x100eb1d6c */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100eb1d74 */
    return 0;  /* 0x100eb1d74 */
    *(uint64_t *)(a2) = *(uint32_t *)(a3);  /* 0x100eb1d88 */
    *(uint64_t *)(a2 + 0x10) = *(uint64_t *)(a3 + 0x10);  /* 0x100eb1d8c */
    *(uint64_t *)(a3) = *(uint32_t *)(a3);  /* 0x100eb1d90 */
    *(uint64_t *)(a3 + 0x10) = *(uint64_t *)(a2 + 0x10);  /* 0x100eb1d94 */
    *(uint64_t *)(a2) = *(uint32_t *)(a3);  /* 0x100eb1e04 */
    *(uint64_t *)(a2 + 0x10) = *(uint64_t *)(a3 + 0x10);  /* 0x100eb1e08 */
    *(uint64_t *)(a3) = *(uint32_t *)(a3);  /* 0x100eb1e0c */
    *(uint64_t *)(a3 + 0x10) = *(uint64_t *)(a2 + 0x10);  /* 0x100eb1e10 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101e22108, ((((0x706776a39522d5fa & t2) + (0x706776a39522d5fa | t2) + 0x93a90000) | 0xcd090000) < 0x66640000 ? 1 : 0));  /* 0x100eb1e24 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100eb1e2c */
    return 0;  /* 0x100eb1e2c */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x100eb1e40 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb1e44 */
    *(uint64_t *)(a1) = *(uint32_t *)(a1);  /* 0x100eb1e48 */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb1e4c */
    /* 0x100eb1e88: umull x9, w9, w10 */
    t4 = (((t2 - (t2 & ~ (0x5af3e1dd ^ t2)) + 0x5af3e1dd) * 0x21330000) >> (*(uint32_t *)(a1)) == 0x1f960000 ? 1 : 0);  /* 0x100eb1e9c */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x100eb1eb0 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb1eb4 */
    *(uint64_t *)(a1) = *(uint32_t *)(a1);  /* 0x100eb1eb8 */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb1ebc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2e4)) + (t4)));  /* runtime-computed target */  /* 0x100eb1ed0 */
    return 0;  /* 0x100eb1ed0 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x1f0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1ee8 */
    /* 0x100eb1f08: umull x10, w10, w11 */
    t5 = (((0x792fd85a >> (*(uint32_t *)(a1))) ^ 0x0) + ((0x792fd85a >> (*(uint32_t *)(a1))) ^ 0x0 - 0xc8420000) > 0x88e70000 ? 1 : 0);  /* 0x100eb1f3c */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x1e0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1f4c */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x1d0) = *(uint32_t *)(a1) + 0x101e06000;  /* 0x100eb1f58 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x1c0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1f6c */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x1b0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1f78 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x1a0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1f84 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x190) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1f90 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x180) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1f9c */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x170) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1fa8 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x160) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1fb4 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x150) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1fc0 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x140) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1fcc */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x130) = *(uint32_t *)(a1) + 0x101e06000;  /* 0x100eb1fd0 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x120) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1fe4 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x110) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1ff0 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x100) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1ffc */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xf0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb2008 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xe0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb2014 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xd0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb2020 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xc0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb202c */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xb0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb2038 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xa0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb2044 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x90) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb2050 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x80) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb205c */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x70) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb2068 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x60) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb2074 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x50) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb2080 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x40) = *(uint32_t *)(a1) + 0x101e06000;  /* 0x100eb2084 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x30) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb209c */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x20) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb20a0 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x10) = *(uint32_t *)(a1) + 0x101e06000;  /* 0x100eb20a4 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(sp + (*(uint32_t *)(a1))) = *(uint32_t *)(a1) + 0x101e06000;  /* 0x100eb20b0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101e22000) + (t5)));  /* runtime-computed target */  /* 0x100eb216c */
    return 0;  /* 0x100eb216c */
L_100eb2170:;
    /* 0x100eb21b4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xc0)) + (((0x2d4e0000 >> (*(uint32_t *)(a1))) == 0x9600000 ? 1 : 0)));  /* 0x100eb21d4 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100eb21dc */
    return 0;  /* 0x100eb21dc */
L_100eb21e0:;
    return (uint64_t)0xb5f0000;  /* 0x100eb21ec */
L_100eb21f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xd0)) + (0x1777ecc90)));  /* runtime-computed target */  /* 0x100eb2204 */
    return 0;  /* 0x100eb2204 */
L_100eb2208:;
    /* 0x100eb2244: umull x12, w8, w12 */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x90)) + ((0x221a0000 != (0x20260000 >> (*(uint32_t *)(a1))) + (0x20260000 >> (*(uint32_t *)(a1)) - 0x743c0000) ? 1 : 0)));  /* 0x100eb226c */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100eb2274 */
    return 0;  /* 0x100eb2274 */
L_100eb2278:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x80)) + (0x0)));  /* runtime-computed target */  /* 0x100eb22d0 */
    return 0;  /* 0x100eb22d0 */
L_100eb22d4:;
    t8 = (a1 & ~ (*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xc0))) - ((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xc0)) & ~ a1);  /* 0x100eb22e0 */
    /* decoy store removed: slot never read */
    t9 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x70)) + ((t8 > ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xd0)) + (0x1777ecc90))) - a2) ? 1 : 0)));  /* 0x100eb22f8 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100eb2300 */
    return 0;  /* 0x100eb2300 */
L_100eb2304:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x60)) + 0x8));  /* runtime-computed target */  /* 0x100eb2330 */
    return 0;  /* 0x100eb2330 */
L_100eb2334:;
    /* decoy store removed: slot never read */
    t10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x50)) + (((*(uint32_t *)(a1) + 0x80c7ffff) > 0xdce60000 ? 1 : 0)));  /* 0x100eb2394 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100eb239c */
    return 0;  /* 0x100eb239c */
L_100eb23a0:;
    t11 = (0x96e3db924700000 & ~ ((0xdb485960 / 0x42529faf) | 0x8ed80000) & ~ ((0xdb485960 / 0x42529faf) & 0x8ed80000)) | (((0xdb485960 / 0x42529faf) | 0x8ed80000) & ~ ((0xdb485960 / 0x42529faf) & 0x8ed80000) & ~ 0x96e3db924700000);  /* 0x100eb23c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x1b0)) + (((t11 | 0x73e40000) < 0x17bf0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eb23f8 */
    return 0;  /* 0x100eb23f8 */
L_100eb23fc:;
    /* 0x100eb2428: umull x17, w17, w4 */
    /* decoy store removed: slot never read */
    t12 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x1a0)) + (((0x98bad32c00c00000 >> (*(uint32_t *)(a1))) >> (*(uint32_t *)(a1)) == 0xefd20000 ? 1 : 0)));  /* 0x100eb244c */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100eb2454 */
    return 0;  /* 0x100eb2454 */
L_100eb2458:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x190)) + ((a1 < (*(uint64_t *)(*(uint32_t *)(a1))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100eb2470 */
    return 0;  /* 0x100eb2470 */
L_100eb2474:;
    t13 = (0xfb796101 | ~ (*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x50))) * (0xfb796101 & ~ (*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x50)));  /* 0x100eb24a4 */
    t14 = (0xfb796101 | (*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x50))) * (0xfb796101 & (*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x50))) + t13;  /* 0x100eb24b0 */
    /* 0x100eb24bc: umull x17, w17, w5 */
    /* decoy store removed: slot never read */
    t15 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x180)) + (((t14 >> (*(uint32_t *)(a1))) == 0xf47d0000 ? 1 : 0)));  /* 0x100eb24dc */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100eb24e4 */
    return 0;  /* 0x100eb24e4 */
L_100eb24e8:;
    /* 0x100eb2524: umull x17, w17, w5 */
    t16 = ((0x311055fdc0000000 >> (*(uint32_t *)(a1))) + (t10 | ~ (0x311055fdc0000000 >> (*(uint32_t *)(a1)))) == 0x9f830000 ? 1 : 0);  /* 0x100eb2540 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x170)) + (t16)));  /* runtime-computed target */  /* 0x100eb2554 */
    return 0;  /* 0x100eb2554 */
L_100eb2558:;
    t17 = (a1 + ((t8 - 0x96e3db924700000) + 0x96e3db924700000) + (*(uint64_t *)(0xb5f0000 + 0x10))) - (*(uint64_t *)(*(uint32_t *)(a1)));  /* 0x100eb255c */
    t18 = ((t17 - ((t8 - 0x96e3db924700000) + 0x96e3db924700000) + (*(uint64_t *)(0xb5f0000 + 0x10))) > (*(uint32_t *)(a1) - 0x3ef10000) ? 1 : 0);  /* 0x100eb256c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x160)) + (t18)));  /* runtime-computed target */  /* 0x100eb2580 */
    return 0;  /* 0x100eb2580 */
L_100eb2584:;
    /* decoy store removed: slot never read */
    t19 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x120)) + (((0x4da10000 & ~ (0x75010539 & t8) & ~ (0x38a00539 & ~ t8)) < 0xb5900000 ? 1 : 0)));  /* 0x100eb25e8 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100eb25f0 */
    return 0;  /* 0x100eb25f0 */
L_100eb25f4:;
    /* 0x100eb2630: umull x15, w15, w17 */
    /* decoy store removed: slot never read */
    t20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x110)) + (((0xf3d9d617 >> (*(uint32_t *)(a1))) > 0x85380000 ? 1 : 0)));  /* 0x100eb2650 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100eb2658 */
    return 0;  /* 0x100eb2658 */
L_100eb265c:;
    /* decoy store removed: slot never read */
    t21 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x100)) + (((*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ? 1 : 0)));  /* 0x100eb2674 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100eb267c */
    return 0;  /* 0x100eb267c */
L_100eb2680:;
    goto L_100eb23fc;  /* 0x100eb2680 */
L_100eb2684:;
    /* decoy store removed: slot never read */
    t22 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x1c0)) + (((*(uint64_t *)(((*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) + 0xb5f0000) + 0x10)) == (*(uint32_t *)(a1)) ? 1 : 0)));  /* 0x100eb2698 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x100eb26a0 */
    return 0;  /* 0x100eb26a0 */
L_100eb26a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xf0)) + (0x0)));  /* runtime-computed target */  /* 0x100eb26f4 */
    return 0;  /* 0x100eb26f4 */
L_100eb26f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xe0)) + (0x0)));  /* runtime-computed target */  /* 0x100eb2768 */
    return 0;  /* 0x100eb2768 */
L_100eb276c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x150)) + (0x0)));  /* runtime-computed target */  /* 0x100eb27cc */
    return 0;  /* 0x100eb27cc */
L_100eb27d0:;
    /* 0x100eb27ec: umull x8, w8, w11 */
    t23 = ((0xc79132e2 >> (*(uint32_t *)(a1))) * 0xd3810000) + (0xb64f0000 | ~ ((0xc79132e2 >> (*(uint32_t *)(a1))) * 0xd3810000)) + (*(uint32_t *)(a1));  /* 0x100eb2808 */
    /* 0x100eb282c: ccmp x12, x3, #2, ls */
    /* 0x100eb2830: ccmp x8, #0, #4, lo */
    t24 = (t22 == ((*(uint64_t *)(((*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) + 0xb5f0000) + 0x10)) - a2) ? 0 : (*(uint64_t *)(((*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) + 0xb5f0000) + 0x8)) + t22);  /* 0x100eb2838 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x140)) + ((t23 > 0xc3340000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eb284c */
    return 0;  /* 0x100eb284c */
L_100eb2850:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xa0)) + (*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x140))));  /* runtime-computed target */  /* 0x100eb2864 */
    return 0;  /* 0x100eb2864 */
L_100eb2868:;
    /* 0x100eb2894: umull x13, w12, w13 */
    t25 = (0x4d670000 >> (*(uint32_t *)(a1))) + (0x4d670000 >> (*(uint32_t *)(a1)) - 0x9fe77df3) >> (*(uint32_t *)(a1)) & ~ 0x5b30000;  /* 0x100eb28b0 */
    t26 = (0x5b30000 ^ (0x4d670000 >> (*(uint32_t *)(a1))) + (0x4d670000 >> (*(uint32_t *)(a1)) - 0x9fe77df3)) + (0x4d670000 >> (*(uint32_t *)(a1))) + (0x4d670000 >> (*(uint32_t *)(a1)) - 0x9fe77df3);  /* 0x100eb28b8 */
    /* decoy store removed: slot never read */
L_100eb28ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x20)) + (0x1)));  /* runtime-computed target */  /* 0x100eb2948 */
    return 0;  /* 0x100eb2948 */
L_100eb294c:;
    t27 = (*(uint64_t *)(((*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) + 0xb5f0000) + 0x10) + 0xda5e94ff447c8a2) - (0xda5e94ff447c8a2 & (*(uint64_t *)(((*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) + 0xb5f0000) + 0x10)));  /* 0x100eb2968 */
    /* decoy store removed: slot never read */
    t28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x1e0)) + ((((t27 & t22) + (t27 | t22) + 0x87b90000) > 0x7a020000 ? 1 : 0)));  /* 0x100eb29a0 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x100eb29ac */
    return 0;  /* 0x100eb29ac */
L_100eb29b0:;
    t29 = (((((*(uint32_t *)(a1) + 0xe48c05e6) - 0x738c177f) - (*(uint32_t *)(a1)) & 0x1ed00000) + 0x2d8f0000) < 0x466a0000 ? 1 : 0);  /* 0x100eb29f0 */
    /* 0x100eb2a00: ccmp x12, x10, #2, hs */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xb0)) + (t29)));  /* runtime-computed target */  /* 0x100eb2a18 */
    return 0;  /* 0x100eb2a18 */
L_100eb1b64:;  /* target 0x100eb1b64 was not a block leader */
    /* control continues at the address above */
L_100eb1be8:;  /* target 0x100eb1be8 was not a block leader */
    /* control continues at the address above */
L_100eb1cf4:;  /* target 0x100eb1cf4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100eb2a1c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100eb2a1c */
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
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x590];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22328, 0x1));  /* table 101e22328, 64 entries */  /* 0x100eb2d44 */
    return 0;  /* 0x100eb2d44 */
L_100eb2d48:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80084ed100eb2d60);  /* runtime-computed target */  /* 0x100eb2d5c */
    return 0;  /* 0x100eb2d5c */
L_100eb2d60:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80084ed100eb3568);  /* runtime-computed target */  /* 0x100eb2d78 */
    return 0;  /* 0x100eb2d78 */
L_100eb2d7c:;
    /* 0x100eb2da4: umull x17, w17, w6 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22378, 0x0));  /* table 101e22378, 64 entries */  /* 0x100eb2dd0 */
    return 0;  /* 0x100eb2dd0 */
L_100eb2dd4:;
    /* 0x100eb2dfc: umull x17, w17, w6 */
    /* 0x100eb2e14: umull x17, w17, w6 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22388, 0x1));  /* table 101e22388, 64 entries */  /* 0x100eb2e40 */
    return 0;  /* 0x100eb2e40 */
L_100eb2e44:;
    goto L_100eb2dd4;  /* 0x100eb2e44 */
L_100eb2e48:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22398, 0x1));  /* table 101e22398, 64 entries */  /* 0x100eb2e60 */
    return 0;  /* 0x100eb2e60 */
L_100eb2e64:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e223a8, 0x0));  /* table 101e223a8, 64 entries */  /* 0x100eb2ed0 */
    return 0;  /* 0x100eb2ed0 */
L_100eb2ed4:;
    /* 0x100eb2f0c: umull x17, w17, w7 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101e223b8, ((((((0xdaa43c9c / 0xb15fe646) | 0xf88a0915) + 0x246fd5b3) >> 0x1) >> 0x3e) > 0xca990376 ? 1 : 0));  /* 0x100eb2f2c */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100eb2f34 */
    return 0;  /* 0x100eb2f34 */
L_100eb2f38:;
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) > 0x43a3bbfe)) {
        goto L_100eb33a0;  /* 0x100eb2f58 */
    }
    /* 0x100eb2f90: umull x17, w17, w3 */
    t2 = ((0x80084ed100eb3568 & ~ (0x5778bea7 / 0x8b5bff3b)) | ((0x5778bea7 / 0x8b5bff3b) & ~ 0x80084ed100eb3568) & 0xf52b9009) >> 0x3f;  /* 0x100eb2f94 */
    /* decoy store removed: slot never read */
    if ((t2 < 0xe2de056c)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80084ed100eb2fd0);  /* runtime-computed target */  /* 0x100eb2fcc */
    return 0;  /* 0x100eb2fcc */
L_100eb2fd0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22428, 0x0));  /* table 101e22428, 64 entries */  /* 0x100eb2ff0 */
    return 0;  /* 0x100eb2ff0 */
L_100eb2ff4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22348, 0x0));  /* table 101e22348, 64 entries */  /* 0x100eb3060 */
    return 0;  /* 0x100eb3060 */
L_100eb3064:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22358, 0x0));  /* table 101e22358, 64 entries */  /* 0x100eb30d0 */
    return 0;  /* 0x100eb30d0 */
L_100eb30d4:;
    goto L_100eb3064;  /* 0x100eb30d4 */
L_100eb30d8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((a0 + 0x16a1) + 0x10)) == 0x0)) goto L_100eb30f4;  /* 0x100eb30f0 */
    goto L_100eb2d7c;  /* 0x100eb30f0 */
L_100eb30f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22438, 0x1));  /* table 101e22438, 64 entries */  /* 0x100eb3158 */
    return 0;  /* 0x100eb3158 */
L_100eb315c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22448, 0x0));  /* table 101e22448, 64 entries */  /* 0x100eb31c4 */
    return 0;  /* 0x100eb31c4 */
L_100eb31c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22458, *(uint8_t *)(a0 + 0x28)));  /* table 101e22458, 64 entries */  /* 0x100eb31dc */
    return 0;  /* 0x100eb31dc */
L_100eb31e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22468, 0x1));  /* table 101e22468, 64 entries */  /* 0x100eb3254 */
    return 0;  /* 0x100eb3254 */
L_100eb3258:;
    /* 0x100eb3268: ccmp x10, x9, #2, hs */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80084ed100eb3284);  /* runtime-computed target */  /* 0x100eb3280 */
    return 0;  /* 0x100eb3280 */
L_100eb3284:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22488, 0x1));  /* table 101e22488, 64 entries */  /* 0x100eb3298 */
    return 0;  /* 0x100eb3298 */
L_100eb329c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22498, 0x1));  /* table 101e22498, 64 entries */  /* 0x100eb3304 */
    return 0;  /* 0x100eb3304 */
L_100eb3308:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e224a8, 0x1));  /* table 101e224a8, 64 entries */  /* 0x100eb336c */
    return 0;  /* 0x100eb336c */
L_100eb3370:;
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) > ((0x101e22468 & ~ a3) << 0x1) - (0x101e22468 ^ a3))) goto L_100eb35b4;  /* 0x100eb339c */
    goto L_100eb2d48;  /* 0x100eb339c */
L_100eb33a0:;
    /* 0x100eb3404: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e223d8, 0x0));  /* table 101e223d8, 64 entries */  /* 0x100eb342c */
    return 0;  /* 0x100eb342c */
L_100eb3430:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80084ed100eb3594);  /* runtime-computed target */  /* 0x100eb3444 */
    return 0;  /* 0x100eb3444 */
L_100eb3448:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22518, 0x1));  /* table 101e22518, 64 entries */  /* 0x100eb34c8 */
    return 0;  /* 0x100eb34c8 */
L_100eb34cc:;
    t3 = sub_1013e63c0(0x30022600, a2, a3, *(uint64_t *)(a4 + 0xb50), 0x16a1, *(uint64_t *)((a0 + 0x16a1) + 0x10));  /* 0x100eb34dc */
L_100eb34e0:;
    t4 = sub_1013e63c0(0x30022600, a2, a3, *(uint64_t *)(a4 + 0xb50), 0x16a1, *(uint64_t *)((a0 + 0x16a1) + 0x10));  /* 0x100eb3528 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22528, 0x1));  /* table 101e22528, 64 entries */  /* 0x100eb3540 */
    return 0;  /* 0x100eb3540 */
L_100eb3544:;
    t5 = (ax_dispatch(0x101e223d8, 0x0)) - (ax_dispatch(0x101e22528, 0x1)) + (ax_dispatch(0x101e22368, ((*(uint64_t *)((a0 + 0x16a1) + 0x10)) == 0x0 ? 1 : 0))) + (ax_dispatch(0x101e22528, 0x1));  /* 0x100eb3550 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e223f8, 0x101e223d8));  /* table 101e223f8, 64 entries */  /* 0x100eb3564 */
    return 0;  /* 0x100eb3564 */
L_100eb3568:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80084ed100eb3430);  /* runtime-computed target */  /* 0x100eb3578 */
    return 0;  /* 0x100eb3578 */
L_100eb357c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80084ed100eb3594);  /* runtime-computed target */  /* 0x100eb3590 */
    return 0;  /* 0x100eb3590 */
L_100eb3594:;
    /* decoy store removed: slot never read */
    if ((t5 == 0x0)) goto L_100eb35b4;  /* 0x100eb35b0 */
    goto L_100eb3448;  /* 0x100eb35b0 */
L_100eb35b4:;
    /* decoy store removed: slot never read */
    /* 0x100eb3650: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22548, 0x1));  /* table 101e22548, 64 entries */  /* 0x100eb3680 */
    return 0;  /* 0x100eb3680 */
    return (uint64_t)0x0;  /* 0x100eb36a4 */
L_100eb36a8:;
    t6 = (*(uint64_t *)((a0 + 0x16a1) + 0x10)) & ~ (ax_dispatch(0x101e22368, ((*(uint64_t *)((a0 + 0x16a1) + 0x10)) == 0x0 ? 1 : 0)));  /* 0x100eb36c8 */
    t7 = (ax_dispatch(0x101e22368, ((*(uint64_t *)((a0 + 0x16a1) + 0x10)) == 0x0 ? 1 : 0))) & ~ (*(uint64_t *)((a0 + 0x16a1) + 0x10));  /* 0x100eb36cc */
    t8 = ((*(uint64_t *)((a0 + 0x16a1) + 0x10)) & ~ 0x4102400) | (0x4102400 & ~ (*(uint64_t *)((a0 + 0x16a1) + 0x10))) ^ (t6 | t7);  /* 0x100eb36d8 */
    t9 = (t8 | ~ (0x4102400 | ~ (ax_dispatch(0x101e22368, ((*(uint64_t *)((a0 + 0x16a1) + 0x10)) == 0x0 ? 1 : 0))))) ^ 0x8035df8d;  /* 0x100eb36ec */
    /* decoy store removed: slot never read */
    if ((t9 > 0x7f494926)) goto L_100eb2ff4;  /* 0x100eb3718 */
    goto L_100eb36a8;  /* 0x100eb3718 */
L_100eb371c:;
    t10 = ((a3 - 0x1) >= (*(uint64_t *)((a0 + 0x16a1) + 0x10)) ? 1 : 0) ^ ((*(uint64_t *)(0x30 + 0x8)) == 0x0 ? 1 : 0) | ((/* csinc */ 0) ^ 0x1);  /* 0x100eb3784 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e223e8, 0x0));  /* table 101e223e8, 64 entries */  /* 0x100eb37a4 */
    return 0;  /* 0x100eb37a4 */
}

uint64_t sub_100eb37a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100eb37a8 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x810];
    /* decoy store removed: slot never read */
    /* 0x100eb3804: umull x10, w8, w10 */
    t1 = ((0xed154e7f & ~ ((0xc76e2785 / 0x8af0b772) - 0x0 + 0x0)) ^ 0x5092adde) | ~ (0xbd87e3a1 | ~ ((0xc76e2785 / 0x8af0b772) - 0x0 + 0x0));  /* 0x100eb383c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t1 + 0x33f3a236) > 0xcae54dcd)) {
    L_100eb3e30:;
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22568, 0x1));  /* table 101e22568, 64 entries */  /* 0x100eb3e90 */
    return 0;  /* 0x100eb3e90 */
L_100eb3e94:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) {
    L_100eb3eb8:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x8008a01800eb5214);  /* runtime-computed target */  /* 0x100eb3ed4 */
        return 0;  /* 0x100eb3ed4 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22588, 0x0));  /* table 101e22588, 64 entries */  /* 0x100eb3f60 */
    return 0;  /* 0x100eb3f60 */
L_100eb3f64:;
    t2 = sub_100e758dc(a1 + 0x10, a1, a2, a3, a4, a5);  /* 0x100eb3f68 */
L_100eb3f6c:;
    t3 = sub_100e758dc(a1 + 0x10, a1, a2, a3, a4, a5);  /* 0x100eb3fc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22598, 0x0));  /* table 101e22598, 64 entries */  /* 0x100eb3fdc */
    return 0;  /* 0x100eb3fdc */
L_100eb3fe0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e225a8, t3));  /* table 101e225a8, 64 entries */  /* 0x100eb3ff8 */
    return 0;  /* 0x100eb3ff8 */
L_100eb3ffc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e225e8, 0x0));  /* table 101e225e8, 64 entries */  /* 0x100eb4064 */
    return 0;  /* 0x100eb4064 */
L_100eb4068:;
    *(uint64_t *)(0x0) = 0x2;  /* 0x100eb406c */
L_100eb4070:;
    /* 0x100eb4090: umull x9, w9, w10 */
    *(uint64_t *)(0x0) = 0x2;  /* 0x100eb40c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e225f8, 0x1));  /* table 101e225f8, 64 entries */  /* 0x100eb40dc */
    return 0;  /* 0x100eb40dc */
L_100eb40e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e228e8, 0x0));  /* table 101e228e8, 64 entries */  /* 0x100eb40f8 */
    return 0;  /* 0x100eb40f8 */
L_100eb40fc:;
    /* 0x100eb4118: umull x8, w8, w9 */
    /* 0x100eb4134: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e227d8, 0x1));  /* table 101e227d8, 64 entries */  /* 0x100eb4160 */
    return 0;  /* 0x100eb4160 */
L_100eb4164:;
    t4 = sub_1013e63c0(0x7860d2e4, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb4178 */
L_100eb4180:;
    t5 = sub_1013e63c0(0x763ff2b4, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb41f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e227e8, 0x1));  /* table 101e227e8, 64 entries */  /* 0x100eb420c */
    return 0;  /* 0x100eb420c */
L_100eb4210:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e227f8, t5));  /* table 101e227f8, 64 entries */  /* 0x100eb4240 */
    return 0;  /* 0x100eb4240 */
L_100eb4244:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22818, 0x0));  /* table 101e22818, 64 entries */  /* 0x100eb42a4 */
    return 0;  /* 0x100eb42a4 */
L_100eb42a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22828, 0x1));  /* table 101e22828, 64 entries */  /* 0x100eb42d0 */
    return 0;  /* 0x100eb42d0 */
L_100eb42d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22828, 0x1));  /* table 101e22828, 64 entries */  /* 0x100eb42fc */
    return 0;  /* 0x100eb42fc */
L_100eb4300:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22838, 0x0));  /* table 101e22838, 64 entries */  /* 0x100eb4318 */
    return 0;  /* 0x100eb4318 */
L_100eb431c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22858, 0x0));  /* table 101e22858, 64 entries */  /* 0x100eb4380 */
    return 0;  /* 0x100eb4380 */
L_100eb4384:;
    /* 0x100eb43a0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((((0x5a022332 / 0xdab0fbf4) >> 0x3e) ^ 0xbf695223 + 0x1a30f2cf) == 0x24bfce45)) goto L_100eb4384;  /* 0x100eb43d8 */
L_100eb43dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22878, 0x0));  /* table 101e22878, 64 entries */  /* 0x100eb43f4 */
    return 0;  /* 0x100eb43f4 */
L_100eb43f8:;
    /* 0x100eb4430: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e228b8, 0x0));  /* table 101e228b8, 64 entries */  /* 0x100eb4460 */
    return 0;  /* 0x100eb4460 */
L_100eb4464:;
    /* 0x100eb4484: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e228c8, 0x0));  /* table 101e228c8, 64 entries */  /* 0x100eb44ac */
    return 0;  /* 0x100eb44ac */
L_100eb44b0:;
    /* 0x100eb44d0: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e228c8, 0x0));  /* table 101e228c8, 64 entries */  /* 0x100eb44f8 */
    return 0;  /* 0x100eb44f8 */
L_100eb44fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e228d8, 0x0));  /* table 101e228d8, 64 entries */  /* 0x100eb4514 */
    return 0;  /* 0x100eb4514 */
L_100eb4518:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22998, 0x1));  /* table 101e22998, 64 entries */  /* 0x100eb4578 */
    return 0;  /* 0x100eb4578 */
    /* 0x100eb45e0: ccmp x8, x10, #0, ne */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101e229a8, (((0xffffb8e7 | a1) * (0xffffb8e7 & a1) + (0xffffb8e7 & ~ a1) * (a1 & ~ 0xffffb8e7) | 0xeb7f604b) > 0x6d3190f4 ? 1 : 0));  /* 0x100eb45f0 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100eb45f8 */
    return 0;  /* 0x100eb45f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e229b8, 0x1));  /* table 101e229b8, 64 entries */  /* 0x100eb460c */
    return 0;  /* 0x100eb460c */
    t7 = sub_100eb1ed4(a0, (0x7629f234 & (*(uint64_t *)(((uint64_t)ax_frame) + 0x18))) | ~ (0x7629f234 | ~ (*(uint64_t *)(((uint64_t)ax_frame) + 0x18))), 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb462c */
    /* decoy store removed: slot never read */
    if ((t7 == 0x0)) goto L_100eb4964;  /* 0x100eb4648 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x100eb466c */
    /* decoy store removed: slot never read */
    if ((((0x800198 >> (*(uint64_t *)(0xfb79bd430 + 0x10))) << 0x3) < t7)) goto L_100eb40fc;  /* 0x100eb468c */
    goto L_100eb5128;  /* 0x100eb468c */
L_100eb4690:;
    t8 = ((ax_dispatch(0x101e22a18, (((0x800198 >> (*(uint64_t *)(0xfb79bd430 + 0x10))) << 0x3) < t7 ? 1 : 0))) == 0x3 ? 1 : 0);  /* 0x100eb4694 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22848, t8));  /* table 101e22848, 64 entries */  /* 0x100eb46a8 */
    return 0;  /* 0x100eb46a8 */
L_100eb46ac:;
    /* 0x100eb46ec: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
L_100eb4724:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22898, 0x0));  /* table 101e22898, 64 entries */  /* 0x100eb4754 */
    return 0;  /* 0x100eb4754 */
L_100eb4758:;
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) goto L_100eb5558;  /* 0x100eb477c */
    goto L_100eb5150;  /* 0x100eb477c */
L_100eb4780:;
    /* 0x100eb47e0: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e228f8, 0x1));  /* table 101e228f8, 64 entries */  /* 0x100eb4808 */
    return 0;  /* 0x100eb4808 */
L_100eb480c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22908, 0x1));  /* table 101e22908, 64 entries */  /* 0x100eb4868 */
    return 0;  /* 0x100eb4868 */
L_100eb486c:;
    /* decoy store removed: slot never read */
    t9 = ax_dispatch(0x101e22918, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) & ~ (t7 | ~ (*(uint64_t *)(((uint64_t)ax_frame) + 0x18))) == 0x0 ? 1 : 0));  /* 0x100eb488c */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100eb4894 */
    return 0;  /* 0x100eb4894 */
L_100eb4898:;
    t10 = ((0xeffc6a25 / 0x66d15bba) | 0x10890eb6) * ((0xeffc6a25 / 0x66d15bba) & 0x10890eb6) + ((0xeffc6a25 / 0x66d15bba) | ~ 0x10890eb6) * ((0xeffc6a25 / 0x66d15bba) & ~ 0x10890eb6);  /* 0x100eb48e4 */
    t11 = (((t10 | 0xe9a67c82) * (t10 & 0xe9a67c82) + (t10 & ~ 0xe9a67c82) * (0xe9a67c82 & ~ t10) & ~ 0x8ddeede8) != 0xc9fd3ddb ? 1 : 0);  /* 0x100eb4924 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22928, t11));  /* table 101e22928, 64 entries */  /* 0x100eb4938 */
    return 0;  /* 0x100eb4938 */
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) goto L_100eb5558;  /* 0x100eb4960 */
    goto L_100eb5150;  /* 0x100eb4960 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e229f8, 0x0));  /* table 101e229f8, 64 entries */  /* 0x100eb49d8 */
    return 0;  /* 0x100eb49d8 */
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) goto L_100eb5558;  /* 0x100eb4a00 */
    goto L_100eb5150;  /* 0x100eb4a00 */
    *(uint64_t *)(a4) = 0x6;  /* 0x100eb4a04 */
    t12 = (ax_dispatch(0x101e229f8, 0x0) + 0x120000) - ((ax_dispatch(0x101e229f8, 0x0)) & 0x120000) & ~ (ax_dispatch(0x101e22a08, (a4 == 0x0 ? 1 : 0)));  /* 0x100eb4a2c */
    t13 = (ax_dispatch(0x101e229f8, 0x0) + 0x120000) - ((ax_dispatch(0x101e229f8, 0x0)) & 0x120000) | ~ (ax_dispatch(0x101e22a08, (a4 == 0x0 ? 1 : 0)));  /* 0x100eb4a30 */
    t14 = (ax_dispatch(0x101e229f8, 0x0) + 0x120000) - ((ax_dispatch(0x101e229f8, 0x0)) & 0x120000) & (ax_dispatch(0x101e22a08, (a4 == 0x0 ? 1 : 0)));  /* 0x100eb4a3c */
    t15 = (ax_dispatch(0x101e229f8, 0x0) + 0x120000) - ((ax_dispatch(0x101e229f8, 0x0)) & 0x120000) | (ax_dispatch(0x101e22a08, (a4 == 0x0 ? 1 : 0)));  /* 0x100eb4a40 */
    *(uint64_t *)(a4) = 0x6;  /* 0x100eb4a64 */
    /* decoy store removed: slot never read */
    if ((((t15 * t14 + (t13 * t12)) & 0x1f84bdc9) == 0xb7ece860)) goto L_100eb4a08;  /* 0x100eb4a78 */
    goto L_100eb5558;  /* 0x100eb4a78 */
L_100eb4a7c:;
    t16 = ((((0x5a78132f / 0xfc5622ea) + 0x94d069e4) + 0x6ff116ed) & ~ 0xde5c4826) * (0xde5c4826 & ~ (((0x5a78132f / 0xfc5622ea) + 0x94d069e4) + 0x6ff116ed));  /* 0x100eb4ad0 */
    t17 = ((((0x5a78132f / 0xfc5622ea) + 0x94d069e4) + 0x6ff116ed) | 0xde5c4826) * ((((0x5a78132f / 0xfc5622ea) + 0x94d069e4) + 0x6ff116ed) & 0xde5c4826) + t16;  /* 0x100eb4adc */
    /* decoy store removed: slot never read */
    if ((t17 > 0x3b11ef02)) goto L_100eb5bb0;  /* 0x100eb4b00 */
    goto L_100eb5bb0;  /* 0x100eb4b00 */
L_100eb4b04:;
    /* 0x100eb4b38: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22608, 0x1));  /* table 101e22608, 64 entries */  /* 0x100eb4ba0 */
    return 0;  /* 0x100eb4ba0 */
L_100eb4ba4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22618, 0x1));  /* table 101e22618, 64 entries */  /* 0x100eb4c20 */
    return 0;  /* 0x100eb4c20 */
L_100eb4c24:;
    /* decoy store removed: slot never read */
    t18 = ax_dispatch(0x101e22628, ((0x47d9a3ca | t7) == 0x0 ? 0 : 0x0) | ~ (/* csinc */ 0) & ((t7 | 0x7) == (t7 ^ 0xfffffffffffffff8) ? 1 : 0));  /* 0x100eb4c34 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100eb4c40 */
    return 0;  /* 0x100eb4c40 */
L_100eb4c44:;
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) goto L_100eb5a58;  /* 0x100eb4c64 */
L_100eb4c68:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22738, 0x0));  /* table 101e22738, 64 entries */  /* 0x100eb4ce8 */
    return 0;  /* 0x100eb4ce8 */
L_100eb4cec:;
    t19 = (((0x1bc1d1ad / 0x9960f01a) & 0xfedb88e2) | 0x5e738061) * (((0x1bc1d1ad / 0x9960f01a) & 0xfedb88e2) & 0x5e738061) + (((0x1bc1d1ad / 0x9960f01a) & 0xfedb88e2) & ~ 0x5e738061) * (0x5e738061 & ~ ((0x1bc1d1ad / 0x9960f01a) & 0xfedb88e2));  /* 0x100eb4d38 */
    /* decoy store removed: slot never read */
L_100eb4d6c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22648, 0x0));  /* table 101e22648, 64 entries */  /* 0x100eb4db4 */
    return 0;  /* 0x100eb4db4 */
L_100eb4db8:;
    /* decoy store removed: slot never read */
    if ((t7 != 0x0)) goto L_100eb4dd4;  /* 0x100eb4dd0 */
    goto L_100eb4a7c;  /* 0x100eb4dd0 */
L_100eb4dd4:;
    /* decoy store removed: slot never read */
    t20 = ax_dispatch(0x101e22668, ((((0xb73797d / 0x24b1839a) & 0xd243a8bd) + ((0xb73797d / 0x24b1839a) | 0xd243a8bd) * 0x8451d69e) == 0x18452ad6 ? 1 : 0));  /* 0x100eb4e30 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100eb4e3c */
    return 0;  /* 0x100eb4e3c */
L_100eb4e40:;
    /* 0x100eb4e80: umull x10, w10, w11 */
    /* 0x100eb4ec8: ccmp x12, x10, #4, ne */
    t21 = ((*(uint64_t *)(a0 + 0x20)) != -140737488355328 ? 0 : ((t7 ^ (*(uint64_t *)(a0 + 0x20))) == (*(uint64_t *)(a0 + 0x20)) ? 1 : 0));  /* 0x100eb4ecc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22678, 0x1));  /* table 101e22678, 64 entries */  /* 0x100eb4ee8 */
    return 0;  /* 0x100eb4ee8 */
L_100eb4eec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22688, t21));  /* table 101e22688, 64 entries */  /* 0x100eb4efc */
    return 0;  /* 0x100eb4efc */
L_100eb4f00:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e226f8, 0x0));  /* table 101e226f8, 64 entries */  /* 0x100eb4f60 */
    return 0;  /* 0x100eb4f60 */
L_100eb4f64:;
    /* 0x100eb4fb4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22758, 0x1));  /* table 101e22758, 64 entries */  /* 0x100eb4fec */
    return 0;  /* 0x100eb4fec */
L_100eb4ff0:;
    t22 = sub_100eb1ed4(a0, 0x47d9a3ca, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb4ffc */
L_100eb5000:;
    /* 0x100eb502c: umull x8, w8, w9 */
    t23 = sub_100eb1ed4(a0, 0x47d9a3ca, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb5050 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22768, 0x0));  /* table 101e22768, 64 entries */  /* 0x100eb5068 */
    return 0;  /* 0x100eb5068 */
L_100eb506c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22718, ax_dispatch(0x101e226f8, 0x0)));  /* table 101e22718, 64 entries */  /* 0x100eb507c */
    return 0;  /* 0x100eb507c */
L_100eb5080:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22778, 0x0));  /* table 101e22778, 64 entries */  /* 0x100eb50e8 */
    return 0;  /* 0x100eb50e8 */
L_100eb50ec:;
    /* decoy store removed: slot never read */
    if ((((0x10858190 >> 0x101e22778) << 0x3) < t23)) goto L_100eb40fc;  /* 0x100eb5124 */
L_100eb5128:;
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) goto L_100eb5558;  /* 0x100eb514c */
L_100eb5150:;
    /* 0x100eb51a8: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22a28, 0x0));  /* table 101e22a28, 64 entries */  /* 0x100eb51d0 */
    return 0;  /* 0x100eb51d0 */
L_100eb51d4:;
    return (uint64_t)0x0;  /* 0x100eb51f0 */
L_100eb51f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e225d8, 0x0));  /* table 101e225d8, 64 entries */  /* 0x100eb5204 */
    return 0;  /* 0x100eb5204 */
L_100eb5208:;
    *(uint64_t *)(0x0) = 0;  /* 0x100eb5208 */
    t24 = sub_100e758dc(0xe72f6692, 0x47d9a3ca, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb5210 */
L_100eb5214:;
    *(uint64_t *)(0x0) = 0;  /* 0x100eb5270 */
    t25 = sub_100e758dc(0xe72f6692, 0x47d9a3ca, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb527c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e225c8, 0x0));  /* table 101e225c8, 64 entries */  /* 0x100eb5290 */
    return 0;  /* 0x100eb5290 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22988, ax_dispatch(0x101e225c8, 0x0)));  /* table 101e22988, 64 entries */  /* 0x100eb52ac */
    return 0;  /* 0x100eb52ac */
L_100eb52b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22798, 0x1));  /* table 101e22798, 64 entries */  /* 0x100eb52c8 */
    return 0;  /* 0x100eb52c8 */
L_100eb52cc:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = 0x4b08b2dd4010;  /* 0x100eb52d4 */
    /* 0x100eb5320: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e227a8, 0x0));  /* table 101e227a8, 64 entries */  /* 0x100eb5354 */
    return 0;  /* 0x100eb5354 */
L_100eb5358:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x100eb5358 */
L_100eb535c:;
    /* 0x100eb5390: umull x12, w11, w12 */
    /* 0x100eb53c4: umaddl x11, w28, w11, x22 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x100eb53cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e227b8, 0x0));  /* table 101e227b8, 64 entries */  /* 0x100eb53e0 */
    return 0;  /* 0x100eb53e0 */
L_100eb53e4:;
    /* 0x100eb5440: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a01800eb5474);  /* runtime-computed target */  /* 0x100eb5470 */
    return 0;  /* 0x100eb5470 */
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) goto L_100eb5a58;  /* 0x100eb5494 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22a98, 0x1));  /* table 101e22a98, 64 entries */  /* 0x100eb5514 */
    return 0;  /* 0x100eb5514 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22948, (ax_dispatch(0x101e22a98, 0x1)) ^ 0x1));  /* table 101e22948, 64 entries */  /* 0x100eb552c */
    return 0;  /* 0x100eb552c */
L_100eb5530:;
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) goto L_100eb5558;  /* 0x100eb5554 */
    goto L_100eb5150;  /* 0x100eb5554 */
L_100eb5558:;
    /* 0x100eb55a0: umull x10, w9, w10 */
    /* 0x100eb55b8: bfxil w10, w9, #0x1f, #1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22a58, 0x0));  /* table 101e22a58, 64 entries */  /* 0x100eb561c */
    return 0;  /* 0x100eb561c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22968, 0x1));  /* table 101e22968, 64 entries */  /* 0x100eb56c0 */
    return 0;  /* 0x100eb56c0 */
L_100eb56c4:;
    /* 0x100eb56fc: umull x11, w11, w12 */
    t26 = ((((ax_dispatch(0x101e22968, 0x1) - 0x101e22968) - 0x33cd8c07) + (ax_dispatch(0x101e22968, 0x1)) >> 0x3e) != 0x1bdb4a7b ? 1 : 0);  /* 0x100eb5710 */
    /* 0x100eb571c: ccmp x13, x21, #0, ls */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22708, t26));  /* table 101e22708, 64 entries */  /* 0x100eb5734 */
    return 0;  /* 0x100eb5734 */
L_100eb5738:;
    t27 = (0xfeffbadf | (ax_dispatch(0x101e22968, 0x1))) * (0xfeffbadf & (ax_dispatch(0x101e22968, 0x1))) + (0xfeffbadf | ~ (ax_dispatch(0x101e22968, 0x1))) * (0xfeffbadf & ~ (ax_dispatch(0x101e22968, 0x1)));  /* 0x100eb576c */
    /* 0x100eb57ac: ccmp x11, x13, #0, ne */
    /* decoy store removed: slot never read */
    if ((((((t27 - 0x33cd8c07) - 0x101e22968) + 0x33cd8c07) * 0xadbe6d73) > 0x1b33a810)) goto L_100eb5518;  /* 0x100eb57c4 */
    goto L_100eb5738;  /* 0x100eb57c4 */
L_100eb57c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e226e8, 0x101e22968));  /* table 101e226e8, 64 entries */  /* 0x100eb57d8 */
    return 0;  /* 0x100eb57d8 */
    /* 0x100eb57fc: eon x9, x11, x9 */
    t28 = 0xe72f6692 | ~ (0x8ffc022ea9f52a25 & ~ ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) | (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) & ~ 0x8ffc022ea9f52a25);  /* 0x100eb5804 */
    t29 = 0xe72f6692 & (0x8ffc022ea9f52a25 & ~ ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) | (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) & ~ 0x8ffc022ea9f52a25);  /* 0x100eb5808 */
    t30 = sub_100eb1ed4(0xe72f66b2, ((t29 | ~ t28) & t23) | ~ (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) | ~ 0x109d91b8), 0x1, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb5824 */
    /* 0x100eb5898: eon x8, x25, x24 */
    t31 = (((0xe72f6692 | ~ ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) & ~ 0xb484aa92c9fe9c5a) & t23) | (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) & 0x109d91b8);  /* 0x100eb58ac */
    t32 = sub_100eb1ed4(0xe72f66b2, t31, 0x1, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb58bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22978, 0x0));  /* table 101e22978, 64 entries */  /* 0x100eb58e0 */
    return 0;  /* 0x100eb58e0 */
L_100eb58e4:;
    t33 = (((0x2608f0d6 / 0xe692c4c2) * 0x10773aba) | 0x8a2deb07) * (((0x2608f0d6 / 0xe692c4c2) * 0x10773aba) & 0x8a2deb07) + (((0x2608f0d6 / 0xe692c4c2) * 0x10773aba) & ~ 0x8a2deb07) * (0x8a2deb07 & ~ ((0x2608f0d6 / 0xe692c4c2) * 0x10773aba));  /* 0x100eb5928 */
    /* decoy store removed: slot never read */
    if (((t33 + (t33 ^ 0xbd8d7686)) - (t33 & ~ 0xbd8d7686) > 0x8a527a0b)) {
    }
    /* 0x100eb59a4: ccmp x11, x21, #0, ls */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e226d8, 0x1));  /* table 101e226d8, 64 entries */  /* 0x100eb59bc */
    return 0;  /* 0x100eb59bc */
L_100eb59c0:;
    *(uint64_t *)(a4) = 0x3;  /* 0x100eb59c4 */
L_100eb59c8:;
    t34 = ((ax_dispatch(0x101e226d8, 0x1)) & ~ 0xafa3bb6a) | (0xafa3bb6a & ~ (ax_dispatch(0x101e226d8, 0x1))) ^ ((ax_dispatch(0x101e226d8, 0x1)) & ~ 0x8177272d) | (0x8177272d & ~ (ax_dispatch(0x101e226d8, 0x1)));  /* 0x100eb59f8 */
    t35 = (t34 | ~ 0xffffffffffabfbfa) | ((*(uint64_t *)(0xdf13606c + 0x18)) > 0x0 ? 1 : 0) & ~ (t34 | ~ 0xffffffffffabfbfa) ^ ((*(uint64_t *)(0xdf13606c + 0x18)) > 0x0 ? 1 : 0);  /* 0x100eb5a0c */
    *(uint64_t *)(a4) = 0x3;  /* 0x100eb5a40 */
    /* decoy store removed: slot never read */
    t36 = ax_dispatch(0x101e22748, (((t35 + (t35 ^ 0x6adf4d23)) - (t35 & ~ 0x6adf4d23) ^ 0x3ec900a0) < 0x9cc1f2b ? 1 : 0));  /* 0x100eb5a4c */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x100eb5a54 */
    return 0;  /* 0x100eb5a54 */
L_100eb5a58:;
    /* 0x100eb5aa4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_100eb5af8:;
    /* 0x100eb5b18: umull x14, w13, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22ac8, 0x0));  /* table 101e22ac8, 64 entries */  /* 0x100eb5b44 */
    return 0;  /* 0x100eb5b44 */
    *(uint64_t *)(0x101e22ac8) = 0x5;  /* 0x100eb5b4c */
    *(uint64_t *)(0x101e22ac8) = 0x5;  /* 0x100eb5b98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22aa8, 0x0));  /* table 101e22aa8, 64 entries */  /* 0x100eb5bac */
    return 0;  /* 0x100eb5bac */
L_100eb5bb0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e226a8, 0x1));  /* table 101e226a8, 64 entries */  /* 0x100eb5c1c */
    return 0;  /* 0x100eb5c1c */
L_100eb5c20:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e226b8, 0x1));  /* table 101e226b8, 64 entries */  /* 0x100eb5c38 */
    return 0;  /* 0x100eb5c38 */
L_100eb5c3c:;
    t37 = (0x131e22ebc | (ax_dispatch(0x101e226b8, 0x1))) * (0x131e22ebc & (ax_dispatch(0x101e226b8, 0x1))) + (0x131e22ebc | ~ (ax_dispatch(0x101e226b8, 0x1))) * (0x131e22ebc & ~ (ax_dispatch(0x101e226b8, 0x1)));  /* 0x100eb5c74 */
    /* decoy store removed: slot never read */
    if (((t37 * 0x8b767ac9) > 0xb29a7c37)) goto L_100eb52b0;  /* 0x100eb5cac */
    goto L_100eb5c3c;  /* 0x100eb5cac */
L_100eb4964:;  /* target 0x100eb4964 was not a block leader */
    /* control continues at the address above */
L_100eb4a08:;  /* target 0x100eb4a08 was not a block leader */
    /* control continues at the address above */
L_100eb5518:;  /* target 0x100eb5518 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100eb5cb0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100eb5cb0 */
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
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((a0 + 0x30) + 0x10)) == 0x0)) goto L_100eb6220;  /* 0x100eb5f14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x100eb5f7c */
    return 0;  /* 0x100eb5f7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x100eb5fc8 */
    return 0;  /* 0x100eb5fc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x100eb6014 */
    return 0;  /* 0x100eb6014 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x101e06000);  /* runtime-computed target */  /* 0x100eb6030 */
    return 0;  /* 0x100eb6030 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xadbac0d9);  /* runtime-computed target */  /* 0x100eb6080 */
    return 0;  /* 0x100eb6080 */
    /* 0x100eb60bc: umull x17, w17, w22 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x556f2512);  /* runtime-computed target */  /* 0x100eb60e8 */
    return 0;  /* 0x100eb60e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x556f2512);  /* runtime-computed target */  /* 0x100eb6108 */
    return 0;  /* 0x100eb6108 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22b78, 0x1));  /* table 101e22b78, 64 entries */  /* 0x100eb615c */
    return 0;  /* 0x100eb615c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22b88, 0x1));  /* table 101e22b88, 64 entries */  /* 0x100eb61d0 */
    return 0;  /* 0x100eb61d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22b98, 0x0));  /* table 101e22b98, 64 entries */  /* 0x100eb61f8 */
    return 0;  /* 0x100eb61f8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((a0 + 0x38) + 0x10)) == 0x0)) goto L_100eb6220;  /* 0x100eb621c */
    goto L_100eb5f18;  /* 0x100eb621c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22ba8, 0x1));  /* table 101e22ba8, 64 entries */  /* 0x100eb6290 */
    return 0;  /* 0x100eb6290 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22bb8, 0x1));  /* table 101e22bb8, 64 entries */  /* 0x100eb62e0 */
    return 0;  /* 0x100eb62e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22bb8, 0x1));  /* table 101e22bb8, 64 entries */  /* 0x100eb6330 */
    return 0;  /* 0x100eb6330 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22bc8, *(uint8_t *)(a0 + 0x28)));  /* table 101e22bc8, 64 entries */  /* 0x100eb6348 */
    return 0;  /* 0x100eb6348 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22bd8, 0x0));  /* table 101e22bd8, 64 entries */  /* 0x100eb63b0 */
    return 0;  /* 0x100eb63b0 */
    /* 0x100eb63fc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22b48, 0x1));  /* table 101e22b48, 64 entries */  /* 0x100eb6424 */
    return 0;  /* 0x100eb6424 */
    /* 0x100eb6474: umull x9, w9, w10 */
    t1 = (/* csinc */ 0) & ~ ((*(uint64_t *)((a0 + 0x38) + 0x8)) == 0x0 ? 0 : ((a3 - 0x1) < (*(uint64_t *)((a0 + 0x38) + 0x10)) ? 1 : 0));  /* 0x100eb64ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22b58, 0x1));  /* table 101e22b58, 64 entries */  /* 0x100eb64cc */
    return 0;  /* 0x100eb64cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22b68, /* csinc */ 0));  /* table 101e22b68, 64 entries */  /* 0x100eb64e4 */
    return 0;  /* 0x100eb64e4 */
    goto L_100eb6644;  /* 0x100eb64ec */
L_100eb64f0:;
    return (uint64_t)0x0;  /* 0x100eb650c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e9ee00eb66c4);  /* runtime-computed target */  /* 0x100eb6524 */
    return 0;  /* 0x100eb6524 */
    t2 = (0x54609480 | (*(uint64_t *)((a0 + 0x38) + 0x8))) * (0x54609480 & (*(uint64_t *)((a0 + 0x38) + 0x8))) + (0x54609480 | ~ (*(uint64_t *)((a0 + 0x38) + 0x8))) * (0x54609480 & ~ (*(uint64_t *)((a0 + 0x38) + 0x8)));  /* 0x100eb6598 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101e22be8, ((t2 + (/* csinc */ 0) - (/* csinc */ 0) & ~ (t2 ^ (/* csinc */ 0))) > 0x1e39dbbb ? 1 : 0));  /* 0x100eb65c8 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100eb65d0 */
    return 0;  /* 0x100eb65d0 */
    t4 = (/* cinc */ 0) - ((a3 - 0x1) >= (ax_dispatch(0x101e22b58, 0x1)) ? 0 : ((a3 - 0x1) >= (ax_dispatch(0x101e22b58, 0x1)) ? 1 : 0));  /* 0x100eb65d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22bf8, t4 & 0x1));  /* table 101e22bf8, 64 entries */  /* 0x100eb65f4 */
    return 0;  /* 0x100eb65f4 */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101e22c08, ((/* subs */ 0) > ((((ax_dispatch(0x101e22b58, 0x1)) - 0xa876f00e8f72d153) - a3) + 0xa876f00e8f72d153) ? 1 : 0));  /* 0x100eb6628 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100eb6630 */
    return 0;  /* 0x100eb6630 */
L_100eb6644:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22c18, 0x1));  /* table 101e22c18, 64 entries */  /* 0x100eb66a8 */
    return 0;  /* 0x100eb66a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e9ee00eb66c4);  /* runtime-computed target */  /* 0x100eb66c0 */
    return 0;  /* 0x100eb66c0 */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101e22c38, ((*(uint64_t *)(0x0 + 0x10)) & (/* subs */ 0) + (*(uint64_t *)(0x0 + 0x10)) | (/* subs */ 0) == 0x0 ? 1 : 0));  /* 0x100eb66d8 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100eb66e0 */
    return 0;  /* 0x100eb66e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e9ee00eb6714);  /* runtime-computed target */  /* 0x100eb66fc */
    return 0;  /* 0x100eb66fc */
    t7 = sub_1013e63c0((*(uint64_t *)(0x0 + 0x10)) & (/* subs */ 0) + (*(uint64_t *)(0x0 + 0x10)) | (/* subs */ 0), a2, a3, *(uint64_t *)(a4 + 0xb50), 0xb954ab2, *(uint64_t *)((a0 + 0x38) + 0x10));  /* 0x100eb6710 */
L_100eb6714:;
    /* 0x100eb6748: umull x8, w8, w9 */
    t8 = sub_1013e63c0((*(uint64_t *)(0x0 + 0x10)) & (/* subs */ 0) + (*(uint64_t *)(0x0 + 0x10)) | (/* subs */ 0), a2, a3, *(uint64_t *)(a4 + 0xb50), 0xb954ab2, *(uint64_t *)((a0 + 0x38) + 0x10));  /* 0x100eb6770 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22c58, 0x0));  /* table 101e22c58, 64 entries */  /* 0x100eb6788 */
    return 0;  /* 0x100eb6788 */
L_100eb5f18:;  /* target 0x100eb5f18 was not a block leader */
    /* control continues at the address above */
L_100eb6220:;  /* target 0x100eb6220 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100eb678c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100eb678c */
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
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100eb680c: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = 0x101e06e80;  /* 0x100eb6c7c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22c68, 0x0));  /* table 101e22c68, 64 entries */  /* 0x100eb6cec */
    return 0;  /* 0x100eb6cec */
L_100eb6cf0:;
    /* 0x100eb6d0c: umull x8, w8, w12 */
    t1 = (0xc1197560 & ~ (((0x9267ae13 / 0xf29fd097) >> 0x3b) + 0x9da6e04) - (0x9da6e04 & ((0x9267ae13 / 0xf29fd097) >> 0x3b))) | ((((0x9267ae13 / 0xf29fd097) >> 0x3b) + 0x9da6e04) - (0x9da6e04 & ((0x9267ae13 / 0xf29fd097) >> 0x3b)) & ~ 0xc1197560);  /* 0x100eb6d34 */
    t2 = (t1 ^ 0x32eeb894) | ~ ((((0x9267ae13 / 0xf29fd097) >> 0x3b) + 0x9da6e04) - (0x9da6e04 & ((0x9267ae13 / 0xf29fd097) >> 0x3b)) | ~ 0xf3f7cdf4);  /* 0x100eb6d44 */
    /* 0x100eb6d68: ccmp x8, x13, #0, ne */
    /* decoy store removed: slot never read */
    if ((t2 == 0xa3255839)) goto L_100eb6cf0;  /* 0x100eb6d80 */
L_100eb6d84:;
    /* decoy store removed: slot never read */
    if ((a3 < 0x0)) goto L_100eb80fc;  /* 0x100eb6d98 */
L_100eb6d9c:;
    /* decoy store removed: slot never read */
    if ((a6 == 0x0)) {
    L_100eb6db8:;
        t3 = (((0x7264b6cf / 0x750cc6b6) + 0x357b8561) - ((0x7264b6cf / 0x750cc6b6) & 0x357b8561) + 0x7db88d9f) - (((0x7264b6cf / 0x750cc6b6) + 0x357b8561) - ((0x7264b6cf / 0x750cc6b6) & 0x357b8561) & 0x7db88d9f);  /* 0x100eb6df0 */
        /* decoy store removed: slot never read */
        if (((t3 & 0xadd72265) + (t3 | 0xadd72265) != 0xa0c1ee2)) {
        L_100eb6e30:;
            *(uint64_t *)(a6) = 0;  /* 0x100eb6e30 */
            t4 = sub_100ea89b4(x20, a1, a2, a3, a4, a5);  /* 0x100eb6e38 */
        }
        *(uint64_t *)(a6) = 0;  /* 0x100eb6e8c */
        t5 = sub_100ea89b4(x20, a1, a2, a3, a4, a5);  /* 0x100eb6e94 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e22ce8, 0x0));  /* table 101e22ce8, 64 entries */  /* 0x100eb6ea8 */
        return 0;  /* 0x100eb6ea8 */
    L_100eb6eac:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e22cf8, t5));  /* table 101e22cf8, 64 entries */  /* 0x100eb6ebc */
        return 0;  /* 0x100eb6ebc */
    L_100eb6ec0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e22d08, 0x1));  /* table 101e22d08, 64 entries */  /* 0x100eb6f34 */
        return 0;  /* 0x100eb6f34 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22ca8, 0x0));  /* table 101e22ca8, 64 entries */  /* 0x100eb6fa0 */
    return 0;  /* 0x100eb6fa0 */
L_100eb6fa4:;
    t6 = sub_100ea89b4(x22, a1, a2, a3, a4, a5);  /* 0x100eb6fa8 */
L_100eb6fac:;
    t7 = sub_100ea89b4(x22, a1, a2, a3, a4, a5);  /* 0x100eb6ff4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22cb8, 0x0));  /* table 101e22cb8, 64 entries */  /* 0x100eb7008 */
    return 0;  /* 0x100eb7008 */
L_100eb700c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22cc8, t7));  /* table 101e22cc8, 64 entries */  /* 0x100eb701c */
    return 0;  /* 0x100eb701c */
L_100eb7020:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22d78, 0x0));  /* table 101e22d78, 64 entries */  /* 0x100eb7094 */
    return 0;  /* 0x100eb7094 */
L_100eb7098:;
    t8 = sub_100e758dc(a1 + 0x10, a1, a2, a3, a4, a5);  /* 0x100eb709c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22da8, t8));  /* table 101e22da8, 64 entries */  /* 0x100eb70b0 */
    return 0;  /* 0x100eb70b0 */
L_100eb70b4:;
    /* 0x100eb70e8: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22db8, 0x1));  /* table 101e22db8, 64 entries */  /* 0x100eb7138 */
    return 0;  /* 0x100eb7138 */
L_100eb713c:;
    /* 0x100eb7150: ccmp x8, x19, #0, hi */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22df8, 0x0));  /* table 101e22df8, 64 entries */  /* 0x100eb7170 */
    return 0;  /* 0x100eb7170 */
L_100eb7174:;
    /* 0x100eb71b0: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22eb8, 0x1));  /* table 101e22eb8, 64 entries */  /* 0x100eb71ec */
    return 0;  /* 0x100eb71ec */
    t9 = sub_100eb82fc(a0, a1, (0x0 & a2) + (0x0 | a2), a5, a6, a5);  /* 0x100eb720c */
    t10 = ((*(uint64_t *)(a1 + 0x10)) & ~ (*(uint64_t *)(a1 + 0x10)) + (*(uint64_t *)(a1 + 0x10)) | (a2 + 0x0) << 0x1) - (*(uint64_t *)(a1 + 0x10)) ^ (*(uint64_t *)(a1 + 0x10)) + (*(uint64_t *)(a1 + 0x10)) | (a2 + 0x0);  /* 0x100eb7290 */
    t11 = sub_100eb82fc(a0, a1, a2 + 0x0, a5, a6, a5);  /* 0x100eb72b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22ec8, 0x1));  /* table 101e22ec8, 64 entries */  /* 0x100eb72d0 */
    return 0;  /* 0x100eb72d0 */
    /* decoy store removed: slot never read */
    if ((t11 == 0x0)) goto L_100eb7420;  /* 0x100eb72f4 */
    t12 = sub_100eb5cb0(a6, t11, (*(uint64_t *)(((uint64_t)ax_frame) + 0x0)) + 0x0, (t10 < ((a4 & ~ 0x0) << 0x1) - (a4 ^ 0x0) ? t10 : ((a4 & ~ 0x0) << 0x1) - (a4 ^ 0x0)), a5, a5);  /* 0x100eb7314 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22f48, t12));  /* table 101e22f48, 64 entries */  /* 0x100eb7330 */
    return 0;  /* 0x100eb7330 */
    t13 = sub_100eb82fc(a6, *(uint64_t *)(((uint64_t)ax_frame) + 0x8), a2 + 0x0, a5, a5, a5);  /* 0x100eb7348 */
    /* decoy store removed: slot never read */
    if ((t13 == t11)) goto L_100eb736c;  /* 0x100eb7368 */
    goto L_100eb786c;  /* 0x100eb7368 */
    t14 = (0x29f7c9d6 & ~ (((0xe138e210 / 0x91fd9459) + 0x357167a4) & ~ 0x7cbdbd76)) + (0x29f7c9d6 | ~ (((0xe138e210 / 0x91fd9459) + 0x357167a4) & ~ 0x7cbdbd76));  /* 0x100eb73ac */
    /* decoy store removed: slot never read */
    if ((t14 == 0xf875e607)) goto L_100eb73d4;  /* 0x100eb73d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008745e00eb73ec);  /* runtime-computed target */  /* 0x100eb73e8 */
    return 0;  /* 0x100eb73e8 */
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x101e22ea8, (((t10 < ((a4 & ~ 0x0) << 0x1) - (a4 ^ 0x0) ? t10 : ((a4 & ~ 0x0) << 0x1) - (a4 ^ 0x0)) + 0x0) < a4 ? 1 : 0));  /* 0x100eb7400 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100eb741c */
    return 0;  /* 0x100eb741c */
    /* 0x100eb7474: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22ef8, 0x0));  /* table 101e22ef8, 64 entries */  /* 0x100eb7500 */
    return 0;  /* 0x100eb7500 */
    /* decoy store removed: slot never read */
    if (((uint64_t)(((uint64_t)ax_frame) + 0xa8) == 0x0)) goto L_100eb7550;  /* 0x100eb7524 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22f18, 0x0));  /* table 101e22f18, 64 entries */  /* 0x100eb7544 */
    return 0;  /* 0x100eb7544 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = 0x5;  /* 0x100eb754c */
    /* 0x100eb75a4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22f28, 0x0));  /* table 101e22f28, 64 entries */  /* 0x100eb75cc */
    return 0;  /* 0x100eb75cc */
    _bzero(a5, ((uint64_t)ax_frame) + 0xa8);  /* 0x100eb75d8 */
    /* 0x100eb7618: umull x8, w8, w9 */
    _bzero(a5, ((uint64_t)ax_frame) + 0xa8);  /* 0x100eb7638 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22f38, 0x0));  /* table 101e22f38, 64 entries */  /* 0x100eb7650 */
    return 0;  /* 0x100eb7650 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22f68, 0x0));  /* table 101e22f68, 64 entries */  /* 0x100eb76f8 */
    return 0;  /* 0x100eb76f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22f78, 0x1));  /* table 101e22f78, 64 entries */  /* 0x100eb771c */
    return 0;  /* 0x100eb771c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x0)) == 0x0)) goto L_100eb7740;  /* 0x100eb773c */
    goto L_100eb77e0;  /* 0x100eb773c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22f98, 0x1));  /* table 101e22f98, 64 entries */  /* 0x100eb7794 */
    return 0;  /* 0x100eb7794 */
    *(uint64_t *)(0x0) = 0x7;  /* 0x100eb779c */
    /* 0x100eb77ac: umull x9, w9, w10 */
    *(uint64_t *)(0x0) = 0x7;  /* 0x100eb77c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22fa8, 0x1));  /* table 101e22fa8, 64 entries */  /* 0x100eb77dc */
    return 0;  /* 0x100eb77dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22fb8, 0x1));  /* table 101e22fb8, 64 entries */  /* 0x100eb7868 */
    return 0;  /* 0x100eb7868 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22fe8, 0x1));  /* table 101e22fe8, 64 entries */  /* 0x100eb788c */
    return 0;  /* 0x100eb788c */
    /* 0x100eb78d4: umull x13, w13, w14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22ff8, 0x0));  /* table 101e22ff8, 64 entries */  /* 0x100eb7920 */
    return 0;  /* 0x100eb7920 */
L_100eb7924:;
    return (uint64_t)0x0;  /* 0x100eb7940 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23008, 0x1));  /* table 101e23008, 64 entries */  /* 0x100eb79a4 */
    return 0;  /* 0x100eb79a4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x0)) == 0x0)) goto L_100eb79c4;  /* 0x100eb79c0 */
    goto L_100eb7aa0;  /* 0x100eb79c0 */
    t16 = (((0x9c8fe5b8 / 0x8b3098fd) & 0x93986339) & 0x302ee86e) + (((0x9c8fe5b8 / 0x8b3098fd) & 0x93986339) | 0x302ee86e) & 0x20894226;  /* 0x100eb7a08 */
    /* decoy store removed: slot never read */
    if ((t16 < 0x539bd26b)) goto L_100eb7a38;  /* 0x100eb7a2c */
    *(uint64_t *)(0x0) = 0x8;  /* 0x100eb7a34 */
    /* 0x100eb7a54: umull x9, w9, w10 */
    *(uint64_t *)(0x0) = 0x8;  /* 0x100eb7a88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23038, 0x0));  /* table 101e23038, 64 entries */  /* 0x100eb7a9c */
    return 0;  /* 0x100eb7a9c */
    /* 0x100eb7ad0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23048, 0x1));  /* table 101e23048, 64 entries */  /* 0x100eb7b04 */
    return 0;  /* 0x100eb7b04 */
L_100eb7b08:;
    _bzero(a2 + 0x0, ((uint64_t)ax_frame) + 0xa8);  /* 0x100eb7b10 */
L_100eb7b14:;
    _bzero(a2 + 0x0, ((uint64_t)ax_frame) + 0xa8);  /* 0x100eb7b70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22d68, 0x0));  /* table 101e22d68, 64 entries */  /* 0x100eb7b88 */
    return 0;  /* 0x100eb7b88 */
L_100eb7b8c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t11 + 0x18)) > 0x2ce81a66)) goto L_100eb7bac;  /* 0x100eb7ba8 */
    goto L_100eb713c;  /* 0x100eb7ba8 */
L_100eb7bac:;
    t17 = ((((0xa3f6e07 / 0xf94ad2d9) + 0x9a62ca0f) | ~ 0x7db99d4e) & ~ 0xd7c8277b) | ~ ((((0xa3f6e07 / 0xf94ad2d9) + 0x9a62ca0f) | ~ 0x7db99d4e) | ~ 0xd7c8277b);  /* 0x100eb7bfc */
    /* decoy store removed: slot never read */
L_100eb7c24:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22e18, 0x0));  /* table 101e22e18, 64 entries */  /* 0x100eb7c64 */
    return 0;  /* 0x100eb7c64 */
L_100eb7c68:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22e28, 0x1));  /* table 101e22e28, 64 entries */  /* 0x100eb7c80 */
    return 0;  /* 0x100eb7c80 */
L_100eb7c84:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22e38, 0x1));  /* table 101e22e38, 64 entries */  /* 0x100eb7cf0 */
    return 0;  /* 0x100eb7cf0 */
L_100eb7cf4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22d18, 0x0));  /* table 101e22d18, 64 entries */  /* 0x100eb7d50 */
    return 0;  /* 0x100eb7d50 */
L_100eb7d54:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x0)) == 0x0)) {
        goto L_100eb7e80;  /* 0x100eb7d6c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22d38, 0x1));  /* table 101e22d38, 64 entries */  /* 0x100eb7e14 */
    return 0;  /* 0x100eb7e14 */
L_100eb7e18:;
    *(uint64_t *)(0x0) = 0x1;  /* 0x100eb7e1c */
L_100eb7e20:;
    *(uint64_t *)(0x0) = 0x1;  /* 0x100eb7e68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22d48, 0x0));  /* table 101e22d48, 64 entries */  /* 0x100eb7e7c */
    return 0;  /* 0x100eb7e7c */
L_100eb7e80:;
    /* 0x100eb7ee0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22d58, 0x0));  /* table 101e22d58, 64 entries */  /* 0x100eb7f08 */
    return 0;  /* 0x100eb7f08 */
L_100eb7f0c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22dd8, 0x0));  /* table 101e22dd8, 64 entries */  /* 0x100eb7f24 */
    return 0;  /* 0x100eb7f24 */
L_100eb7f28:;
    *(uint64_t *)(0x0) = 0x2;  /* 0x100eb7f2c */
    goto L_100eb80ec;  /* 0x100eb7f30 */
L_100eb7f34:;
    *(uint64_t *)(0x0) = 0x3;  /* 0x100eb7f38 */
    *(uint64_t *)(0x0) = 0x3;  /* 0x100eb7f9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22e78, 0x1));  /* table 101e22e78, 64 entries */  /* 0x100eb7fb0 */
    return 0;  /* 0x100eb7fb0 */
L_100eb7fb4:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e22e78, 0x1)) == 0x0)) {
        goto L_100eb80ec;  /* 0x100eb7fcc */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22e68, 0x0));  /* table 101e22e68, 64 entries */  /* 0x100eb806c */
    return 0;  /* 0x100eb806c */
    _bzero(0x0, ((uint64_t)ax_frame) + 0xa8);  /* 0x100eb8078 */
    _bzero(0x0, ((uint64_t)ax_frame) + 0xa8);  /* 0x100eb80bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22fc8, 0x1));  /* table 101e22fc8, 64 entries */  /* 0x100eb80d4 */
    return 0;  /* 0x100eb80d4 */
L_100eb80d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22d98, 0x0));  /* table 101e22d98, 64 entries */  /* 0x100eb80e8 */
    return 0;  /* 0x100eb80e8 */
L_100eb80ec:;
    _bzero(a2 + 0x0, ((uint64_t)ax_frame) + 0xa8);  /* 0x100eb80f4 */
L_100eb80fc:;
    /* decoy store removed: slot never read */
L_100eb816c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23078, 0x0));  /* table 101e23078, 64 entries */  /* 0x100eb81a0 */
    return 0;  /* 0x100eb81a0 */
L_100eb81a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22dc8, 0x1));  /* table 101e22dc8, 64 entries */  /* 0x100eb8200 */
    return 0;  /* 0x100eb8200 */
L_100eb8204:;
    t18 = sub_100e758dc(t11 + 0x10, ((uint64_t)ax_frame) + 0xa8, a2 + 0x0, a5, a5, a5);  /* 0x100eb8208 */
L_100eb820c:;
    t19 = sub_100e758dc(t11 + 0x10, ((uint64_t)ax_frame) + 0xa8, a2 + 0x0, a5, a5, a5);  /* 0x100eb8210 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008745e00eb80d8);  /* runtime-computed target */  /* 0x100eb8228 */
    return 0;  /* 0x100eb8228 */
    _bzero(0xbb727651, ((uint64_t)ax_frame) + 0xa8);  /* 0x100eb8234 */
    /* 0x100eb8254: umull x8, w8, w9 */
    _bzero(0xbb727651, ((uint64_t)ax_frame) + 0xa8);  /* 0x100eb8284 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23058, 0x1));  /* table 101e23058, 64 entries */  /* 0x100eb829c */
    return 0;  /* 0x100eb829c */
L_100eb82a0:;
    t20 = ((((ax_dispatch(0x101e23058, 0x1) - 0x91861191) - 0xd78cf6ab) + (ax_dispatch(0x101e23058, 0x1)) * 0xe70a71f4) == 0xf2fc6aa3 ? 1 : 0);  /* 0x100eb82e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e22e48, t20));  /* table 101e22e48, 64 entries */  /* 0x100eb82f8 */
    return 0;  /* 0x100eb82f8 */
L_100eb736c:;  /* target 0x100eb736c was not a block leader */
    /* control continues at the address above */
L_100eb73d4:;  /* target 0x100eb73d4 was not a block leader */
    /* control continues at the address above */
L_100eb7420:;  /* target 0x100eb7420 was not a block leader */
    /* control continues at the address above */
L_100eb7550:;  /* target 0x100eb7550 was not a block leader */
    /* control continues at the address above */
L_100eb7740:;  /* target 0x100eb7740 was not a block leader */
    /* control continues at the address above */
L_100eb77e0:;  /* target 0x100eb77e0 was not a block leader */
    /* control continues at the address above */
L_100eb786c:;  /* target 0x100eb786c was not a block leader */
    /* control continues at the address above */
L_100eb79c4:;  /* target 0x100eb79c4 was not a block leader */
    /* control continues at the address above */
L_100eb7a38:;  /* target 0x100eb7a38 was not a block leader */
    /* control continues at the address above */
L_100eb7aa0:;  /* target 0x100eb7aa0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100eb82fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100eb82fc */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x7b0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100eb8368: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23088, 0x1));  /* table 101e23088, 64 entries */  /* 0x100eb890c */
    return 0;  /* 0x100eb890c */
L_100eb8910:;
L_100eb8918:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23098, 0x0));  /* table 101e23098, 64 entries */  /* 0x100eb8970 */
    return 0;  /* 0x100eb8970 */
L_100eb8974:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) {
    L_100eb8994:;
        /* 0x100eb89e4: umull x8, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e230e8, 0x1));  /* table 101e230e8, 64 entries */  /* 0x100eb8a20 */
        return 0;  /* 0x100eb8a20 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e230b8, 0x0));  /* table 101e230b8, 64 entries */  /* 0x100eb8a90 */
    return 0;  /* 0x100eb8a90 */
    t1 = sub_1013e63c0(((ax_dispatch(0x101e230b8, 0x0)) - 0x8cff51e98ca4dcad) + (a0 + 0x8cff51e98ca4dcad), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb8ac0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e232c8, t1));  /* table 101e232c8, 64 entries */  /* 0x100eb8adc */
    return 0;  /* 0x100eb8adc */
    /* 0x100eb8afc: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23308, 0x0));  /* table 101e23308, 64 entries */  /* 0x100eb8b74 */
    return 0;  /* 0x100eb8b74 */
L_100eb8b78:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23318, 0x0));  /* table 101e23318, 64 entries */  /* 0x100eb8bf8 */
    return 0;  /* 0x100eb8bf8 */
    /* decoy store removed: slot never read */
    if ((a4 == 0x3)) goto L_100eb91ac;  /* 0x100eb8c28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23368, 0x1));  /* table 101e23368, 64 entries */  /* 0x100eb8c7c */
    return 0;  /* 0x100eb8c7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23378, 0x0));  /* table 101e23378, 64 entries */  /* 0x100eb8cc8 */
    return 0;  /* 0x100eb8cc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23378, 0x0));  /* table 101e23378, 64 entries */  /* 0x100eb8d14 */
    return 0;  /* 0x100eb8d14 */
    /* decoy store removed: slot never read */
    if ((((a1 ^ 0xfffffffffffffffe) & a1) == 0x0)) goto L_100eb97cc;  /* 0x100eb8d30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e233c8, 0x0));  /* table 101e233c8, 64 entries */  /* 0x100eb8dac */
    return 0;  /* 0x100eb8dac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e233d8, 0x0));  /* table 101e233d8, 64 entries */  /* 0x100eb8e00 */
    return 0;  /* 0x100eb8e00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e233d8, 0x0));  /* table 101e233d8, 64 entries */  /* 0x100eb8e54 */
    return 0;  /* 0x100eb8e54 */
    /* decoy store removed: slot never read */
    if (((a1 & 0x3) == 0x1)) goto L_100eb9218;  /* 0x100eb8e70 */
    /* 0x100eb8ea0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23488, 0x0));  /* table 101e23488, 64 entries */  /* 0x100eb8ee8 */
    return 0;  /* 0x100eb8ee8 */
    /* 0x100eb8f08: umull x8, w8, w9 */
    /* 0x100eb8f24: umull x8, w8, w9 */
    t2 = (((((0x782c6690 / 0x996b4532) >> 0x3d) & ~ 0x7cc7bc8c) - (0x7cc7bc8c & ~ ((0x782c6690 / 0x996b4532) >> 0x3d)) >> 0x3f) < 0x46d3743f ? 1 : 0);  /* 0x100eb8f38 */
    /* 0x100eb8f48: ccmp x8, x10, #0, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23498, t2));  /* table 101e23498, 64 entries */  /* 0x100eb8f60 */
    return 0;  /* 0x100eb8f60 */
    /* decoy store removed: slot never read */
    if ((a1 != 0x3000)) goto L_100eb8f78;  /* 0x100eb8f74 */
    goto L_100eb9234;  /* 0x100eb8f74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e234c8, 0x0));  /* table 101e234c8, 64 entries */  /* 0x100eb8fec */
    return 0;  /* 0x100eb8fec */
    t3 = sub_100eb1ed4(0xa7f291bf, a1 & 0xc0170ee4, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb8ffc */
    t4 = sub_100eb1ed4(0xa7f291bf, (a1 & 0xc0170ee4) | ~ (a1 | ~ 0xc0170ee4), 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb907c */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101e234d8, (((a2 & ~ 0x4c20) | (0x4c20 & ~ a2) ^ (a2 & ~ a4) | (a4 & ~ a2) | ~ (0x4c20 | ~ a4) ^ 0x82f16da9) > 0x8262830 ? 1 : 0));  /* 0x100eb9090 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100eb9098 */
    return 0;  /* 0x100eb9098 */
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) goto L_100eb925c;  /* 0x100eb90b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23528, 0x0));  /* table 101e23528, 64 entries */  /* 0x100eb9138 */
    return 0;  /* 0x100eb9138 */
    goto L_100eb8b78;  /* 0x100eb913c */
L_100eb9140:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x100eb9150 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800823ef00eb9168);  /* runtime-computed target */  /* 0x100eb9164 */
    return 0;  /* 0x100eb9164 */
    t6 = (((0x39348080 | ~ (*(uint64_t *)(((uint64_t)ax_frame) + 0x38))) >> (*(uint64_t *)(((a4 + 0x1) * 0x38 + 0xc0170ee4) + 0x10)) << 0x3) < t4 ? 1 : 0);  /* 0x100eb9188 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23548, t6));  /* table 101e23548, 64 entries */  /* 0x100eb91a0 */
    return 0;  /* 0x100eb91a0 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x100eb91a4 */
    goto L_100eb9140;  /* 0x100eb91a8 */
L_100eb91ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23338, 0x1));  /* table 101e23338, 64 entries */  /* 0x100eb9214 */
    return 0;  /* 0x100eb9214 */
    /* decoy store removed: slot never read */
    if (((a4 + 0x1) == 0x0)) goto L_100eb94a0;  /* 0x100eb9230 */
    goto L_100eb9360;  /* 0x100eb9230 */
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) goto L_100eb9c0c;  /* 0x100eb9258 */
    goto L_100eb9b2c;  /* 0x100eb9258 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23508, 0x0));  /* table 101e23508, 64 entries */  /* 0x100eb9334 */
    return 0;  /* 0x100eb9334 */
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) goto L_100eb9c0c;  /* 0x100eb935c */
    goto L_100eb9b2c;  /* 0x100eb935c */
    /* decoy store removed: slot never read */
    if (((((0x4180b2e4 / 0x402c745d) ^ 0xf39679a1) + 0x675bec56) > 0x51b1d6d5)) goto L_100eb93c4;  /* 0x100eb93c0 */
    /* 0x100eb93ec: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23418, 0x1));  /* table 101e23418, 64 entries */  /* 0x100eb9434 */
    return 0;  /* 0x100eb9434 */
    t7 = ((((a1 + (0xc0170ee4 | ~ a1)) + 0x1) | ~ 0xc0170ee4) & ~ (((a1 + (0xc0170ee4 | ~ a1)) + 0x1) & 0xc0170ee4) == 0x0 ? 1 : 0);  /* 0x100eb945c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23428, t7));  /* table 101e23428, 64 entries */  /* 0x100eb9470 */
    return 0;  /* 0x100eb9470 */
    /* 0x100eb9484: ccmp x8, x9, #0, ne */
    /* decoy store removed: slot never read */
    if ((a1 != 0x3000)) goto L_100eb94c8;  /* 0x100eb949c */
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) goto L_100eb9c0c;  /* 0x100eb94c4 */
    goto L_100eb9b2c;  /* 0x100eb94c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23458, 0x0));  /* table 101e23458, 64 entries */  /* 0x100eb9544 */
    return 0;  /* 0x100eb9544 */
    /* 0x100eb954c: eon x9, x22, x28 */
    t8 = (0xc0170ee4 | ~ ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) & ~ (0xc0170ee4 & ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) & ~ (0xfffffffefe1dcba7 | ~ a1);  /* 0x100eb9574 */
    t9 = (0xfffffffefe1dcba7 | ~ a1) + (0xc0170ee4 | ~ ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) & ~ (0xc0170ee4 & ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10));  /* 0x100eb9578 */
    t10 = sub_100eb1ed4(a0, t9 - t8, 0x1, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb9588 */
    /* 0x100eb95d8: umull x8, w8, w9 */
    t11 = (0xc0170ee4 & a1) & ~ (0xc0170ee4 | ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) & ~ (0xc0170ee4 ^ ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10));  /* 0x100eb9618 */
    t12 = (0xc0170ee4 & a1) + (0xc0170ee4 & a1) ^ (0xc0170ee4 | ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) & ~ (0xc0170ee4 ^ ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10));  /* 0x100eb9620 */
    t13 = sub_100eb1ed4(a0, t12 - t11, 0x1, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb9634 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23468, 0x1));  /* table 101e23468, 64 entries */  /* 0x100eb9654 */
    return 0;  /* 0x100eb9654 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23478, /* csinc */ 0));  /* table 101e23478, 64 entries */  /* 0x100eb966c */
    return 0;  /* 0x100eb966c */
L_100eb9670:;
    /* decoy store removed: slot never read */
    if (((t12 - t11) > 0x3)) goto L_100eb970c;  /* 0x100eb9688 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23298, 0x0));  /* table 101e23298, 64 entries */  /* 0x100eb9708 */
    return 0;  /* 0x100eb9708 */
    /* decoy store removed: slot never read */
L_100eb975c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e235a8, 0x1));  /* table 101e235a8, 64 entries */  /* 0x100eb9788 */
    return 0;  /* 0x100eb9788 */
L_100eb978c:;
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) goto L_100eba180;  /* 0x100eb97ac */
    goto L_100eba010;  /* 0x100eb97ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23358, 0x0));  /* table 101e23358, 64 entries */  /* 0x100eb97c8 */
    return 0;  /* 0x100eb97c8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e233a8, 0x0));  /* table 101e233a8, 64 entries */  /* 0x100eb987c */
    return 0;  /* 0x100eb987c */
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) goto L_100eb9c0c;  /* 0x100eb98a4 */
    goto L_100eb9b2c;  /* 0x100eb98a4 */
L_100eb98a8:;
    /* 0x100eb9914: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23118, 0x1));  /* table 101e23118, 64 entries */  /* 0x100eb993c */
    return 0;  /* 0x100eb993c */
L_100eb9940:;
    *(uint64_t *)(a4) = 0x2;  /* 0x100eb9944 */
L_100eb9948:;
    /* 0x100eb9970: umull x10, w10, w11 */
    *(uint64_t *)(a4) = 0x2;  /* 0x100eb99b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23128, 0x1));  /* table 101e23128, 64 entries */  /* 0x100eb99c8 */
    return 0;  /* 0x100eb99c8 */
L_100eb99cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23198, 0x43b814f2));  /* table 101e23198, 64 entries */  /* 0x100eb99dc */
    return 0;  /* 0x100eb99dc */
L_100eb99e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23208, 0x0));  /* table 101e23208, 64 entries */  /* 0x100eb9a78 */
    return 0;  /* 0x100eb9a78 */
L_100eb9a7c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e231c8, 0x0));  /* table 101e231c8, 64 entries */  /* 0x100eb9a94 */
    return 0;  /* 0x100eb9a94 */
L_100eb9a98:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e231d8, 0x1));  /* table 101e231d8, 64 entries */  /* 0x100eb9b00 */
    return 0;  /* 0x100eb9b00 */
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) goto L_100eb9c0c;  /* 0x100eb9b28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23558, 0x0));  /* table 101e23558, 64 entries */  /* 0x100eb9b9c */
    return 0;  /* 0x100eb9b9c */
    *(uint64_t *)(a4) = 0x4;  /* 0x100eb9ba0 */
    /* 0x100eb9bd0: umull x10, w10, w11 */
    *(uint64_t *)(a4) = 0x4;  /* 0x100eb9bf4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23568, 0x1));  /* table 101e23568, 64 entries */  /* 0x100eb9c08 */
    return 0;  /* 0x100eb9c08 */
    /* 0x100eb9c50: umull x11, w10, w11 */
    /* 0x100eb9c68: bfxil w11, w10, #0x1e, #2 */
    /* decoy store removed: slot never read */
L_100eb9c98:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23588, 0x0));  /* table 101e23588, 64 entries */  /* 0x100eb9ce0 */
    return 0;  /* 0x100eb9ce0 */
L_100eb9ce4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23178, 0x1));  /* table 101e23178, 64 entries */  /* 0x100eb9d48 */
    return 0;  /* 0x100eb9d48 */
    /* 0x100eb9d68: umull x12, w11, w12 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101e23348, ((ax_dispatch(0x101e23178, 0x1) + 0x10b12e180) - ((ax_dispatch(0x101e23178, 0x1)) & 0x10b12e180) < 0xc0de1623 ? 1 : 0));  /* 0x100eb9da0 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100eb9da8 */
    return 0;  /* 0x100eb9da8 */
L_100eb9dac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23108, 0x0));  /* table 101e23108, 64 entries */  /* 0x100eb9dc8 */
    return 0;  /* 0x100eb9dc8 */
L_100eb9dcc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23228, ax_dispatch(0x101e23178, 0x1)));  /* table 101e23228, 64 entries */  /* 0x100eb9ddc */
    return 0;  /* 0x100eb9ddc */
L_100eb9de0:;
    goto L_100eb9ea0;  /* 0x100eb9de4 */
L_100eb9de8:;
    *(uint64_t *)(a4) = 0;  /* 0x100eb9de8 */
    t15 = sub_100e758dc(a1 + 0x10, t12 - t11, 0x1, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb9df0 */
L_100eb9df4:;
    *(uint64_t *)(a4) = 0;  /* 0x100eb9e6c */
    t16 = sub_100e758dc(a1 + 0x10, t12 - t11, 0x1, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb9e78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t12 - t11) + 0x650)) + (0x0)));  /* runtime-computed target */  /* 0x100eb9e8c */
    return 0;  /* 0x100eb9e8c */
L_100eb9e90:;
    t17 = sub_100eb1ed4(0x32e9937e, t12 - t11, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb9e9c */
L_100eb9ea0:;
    /* 0x100eb9ec8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x4b0)) + (0x1)));  /* runtime-computed target */  /* 0x100eb9efc */
    return 0;  /* 0x100eb9efc */
L_100eb9f00:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x4a0)) + 0x8));  /* runtime-computed target */  /* 0x100eb9f1c */
    return 0;  /* 0x100eb9f1c */
L_100eb9f20:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x590)) + (0x0)));  /* runtime-computed target */  /* 0x100eb9f7c */
    return 0;  /* 0x100eb9f7c */
L_100eb9f80:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x580)) + (0x0)));  /* runtime-computed target */  /* 0x100eb9fe8 */
    return 0;  /* 0x100eb9fe8 */
L_100eb9fec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x4e0)) + ((a4 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eba00c */
    return 0;  /* 0x100eba00c */
L_100eba010:;
    *(uint64_t *)(a4) = 0x3;  /* 0x100eba014 */
    goto L_100eba180;  /* 0x100eba018 */
L_100eba01c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x540)) + (*(uint64_t *)((*(uint64_t *)(0x0 + 0x4e0)) + ((a4 == 0x0 ? 1 : 0))))));  /* runtime-computed target */  /* 0x100eba02c */
    return 0;  /* 0x100eba02c */
    t18 = (*(uint64_t *)((*(uint64_t *)(0x0 + 0x540)) + (*(uint64_t *)((*(uint64_t *)(0x0 + 0x4e0)) + ((a4 == 0x0 ? 1 : 0)))))) & (a1 + 0x10);  /* 0x100eba034 */
    /* decoy store removed: slot never read */
    t19 = *(uint64_t *)((*(uint64_t *)(0x0 + 0x460)) + ((((t18 >> (*(uint64_t *)((*(uint64_t *)(0x0 + 0x4e0)) + ((a4 == 0x0 ? 1 : 0))))) << 0x3) < 0x0 ? 1 : 0)));  /* 0x100eba064 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100eba06c */
    return 0;  /* 0x100eba06c */
    /* 0x100eba0a8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x430)) + (0x0)));  /* runtime-computed target */  /* 0x100eba154 */
    return 0;  /* 0x100eba154 */
L_100eba158:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x670)) + (0x0)));  /* runtime-computed target */  /* 0x100eba17c */
    return 0;  /* 0x100eba17c */
L_100eba180:;
    return (uint64_t)0x0;  /* 0x100eba19c */
L_100eba1a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x600)) + (0x0)));  /* runtime-computed target */  /* 0x100eba244 */
    return 0;  /* 0x100eba244 */
L_100eba248:;
    t20 = sub_100e758dc(a1 + 0x10, t12 - t11, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eba24c */
L_100eba250:;
    t21 = sub_100e758dc(a1 + 0x10, t12 - t11, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eba2a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x680)) + (0x1)));  /* runtime-computed target */  /* 0x100eba2b4 */
    return 0;  /* 0x100eba2b4 */
L_100eba2b8:;
    t22 = ((0xd1d96d95 / 0x1226d015) | 0x2f28bdd6) * ((0xd1d96d95 / 0x1226d015) & 0x2f28bdd6) + ((0xd1d96d95 / 0x1226d015) | ~ 0x2f28bdd6) * ((0xd1d96d95 / 0x1226d015) & ~ 0x2f28bdd6);  /* 0x100eba2e4 */
    /* 0x100eba31c: ccmp x11, x12, #4, ne */
    /* 0x100eba32c: ccmp x11, x9, #0, eq */
    /* 0x100eba334: ccmp x28, x9, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x5b0)) + (((t22 + 0xf1a5b716) < 0x49e3b027 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eba34c */
    return 0;  /* 0x100eba34c */
L_100eba350:;
    t23 = (*(uint64_t *)((*(uint64_t *)(0x0 + 0x5b0)) + (((t22 + 0xf1a5b716) < 0x49e3b027 ? 1 : 0)))) - ((0x4d58947d / 0x71bbecc5) ^ 0x2f28bdd6);  /* 0x100eba36c */
    t24 = ((t23 + ((0x4d58947d / 0x71bbecc5) & ~ 0x2f28bdd6)) & ~ ((*(uint64_t *)(a0 + 0x20)) > -140737488355328 ? 1 : 0) > 0xea7ea258 ? 1 : 0);  /* 0x100eba388 */
    /* 0x100eba3ac: ccmp x11, #0, #4, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x5f0)) + (t24)));  /* runtime-computed target */  /* 0x100eba3c4 */
    return 0;  /* 0x100eba3c4 */
L_100eba3c8:;
    /* decoy store removed: slot never read */
    t25 = *(uint64_t *)((*(uint64_t *)(0x0 + 0x5e0)) + ((((*(uint64_t *)(a1)) & 0x7) | (t21 | 0x7) & (t21 ^ 0xfffffffffffffff8) != 0x0 ? 1 : 0)));  /* 0x100eba3d0 */
    ax_indirect_jump(t25);  /* runtime-computed target */  /* 0x100eba3d8 */
    return 0;  /* 0x100eba3d8 */
L_100eba3dc:;
    /* decoy store removed: slot never read */
L_100eba458:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x4f0)) + (0x0)));  /* runtime-computed target */  /* 0x100eba4ac */
    return 0;  /* 0x100eba4ac */
L_100eba4b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x5d0)) + (0x1)));  /* runtime-computed target */  /* 0x100eba4c8 */
    return 0;  /* 0x100eba4c8 */
L_100eba4cc:;
    /* 0x100eba4fc: umull x10, w9, w10 */
    t26 = ((*(uint64_t *)((*(uint64_t *)(0x0 + 0x5d0)) + (0x1))) + 0xfc29ff75) - ((*(uint64_t *)((*(uint64_t *)(0x0 + 0x5d0)) + (0x1))) & 0xfc29ff75);  /* 0x100eba514 */
    /* 0x100eba530: ccmp x11, x28, #0, ls */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x520)) + ((t26 < 0x1d540780 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eba548 */
    return 0;  /* 0x100eba548 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x100eba54c */
    /* 0x100eba5b4: umaddl x9, w23, w8, x22 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x100eba5bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x470)) + (0x0)));  /* runtime-computed target */  /* 0x100eba5d0 */
    return 0;  /* 0x100eba5d0 */
L_100eba5d4:;
    /* 0x100eba628: ccmp x11, x28, #0, ls */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x550)) + (0x1)));  /* runtime-computed target */  /* 0x100eba640 */
    return 0;  /* 0x100eba640 */
L_100eb8f78:;  /* target 0x100eb8f78 was not a block leader */
    /* control continues at the address above */
L_100eb9218:;  /* target 0x100eb9218 was not a block leader */
    /* control continues at the address above */
L_100eb9234:;  /* target 0x100eb9234 was not a block leader */
    /* control continues at the address above */
L_100eb925c:;  /* target 0x100eb925c was not a block leader */
    /* control continues at the address above */
L_100eb9360:;  /* target 0x100eb9360 was not a block leader */
    /* control continues at the address above */
L_100eb93c4:;  /* target 0x100eb93c4 was not a block leader */
    /* control continues at the address above */
L_100eb94a0:;  /* target 0x100eb94a0 was not a block leader */
    /* control continues at the address above */
L_100eb94c8:;  /* target 0x100eb94c8 was not a block leader */
    /* control continues at the address above */
L_100eb970c:;  /* target 0x100eb970c was not a block leader */
    /* control continues at the address above */
L_100eb97cc:;  /* target 0x100eb97cc was not a block leader */
    /* control continues at the address above */
L_100eb9b2c:;  /* target 0x100eb9b2c was not a block leader */
    /* control continues at the address above */
L_100eb9c0c:;  /* target 0x100eb9c0c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100eba644(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100eba644 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101e235c8, 0x1));  /* table 101e235c8, 64 entries */  /* 0x100eba73c */
    return 0;  /* 0x100eba73c */
L_100eba740:;
    *(uint64_t *)(a2) = 0;  /* 0x100eba74c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100eba750 */
    t1 = sub_1013e63c0(a0, ((uint64_t)ax_frame) + 0x0, 0x8, a1, a4, a5);  /* 0x100eba760 */
L_100eba764:;
    *(uint64_t *)(a2) = 0;  /* 0x100eba7b8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100eba7bc */
    t2 = sub_1013e63c0(a0, ((uint64_t)ax_frame) + 0x0, 0x8, a1, a4, a5);  /* 0x100eba7d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e235d8, 0x0));  /* table 101e235d8, 64 entries */  /* 0x100eba7e4 */
    return 0;  /* 0x100eba7e4 */
L_100eba7e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e235e8, t2));  /* table 101e235e8, 64 entries */  /* 0x100eba800 */
    return 0;  /* 0x100eba800 */
L_100eba804:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e235f8, 0x0));  /* table 101e235f8, 64 entries */  /* 0x100eba898 */
    return 0;  /* 0x100eba898 */
L_100eba89c:;
    *(uint64_t *)(a2) = (((((/* cinc */ 0) + 0x1) | 0x0) != 0x1 ? 0 : a1) + 0) - (0 & ((((/* cinc */ 0) + 0x1) | 0x0) != 0x1 ? 0 : a1));  /* 0x100eba8e8 */
L_100eba8ec:;
    /* 0x100eba924: ccmp x20, x11, #4, ne */
    /* 0x100eba92c: ccmp x11, #0, #4, eq */
    /* 0x100eba960: umull x12, w12, w13 */
    t3 = (((a1 | 0xffffffbfffffffff) & (a1 ^ 0x4000000000) == -549755813888 ? 0 : a1) & ~ 0) | ~ (((a1 | 0xffffffbfffffffff) & (a1 ^ 0x4000000000) == -549755813888 ? 0 : a1) | 0);  /* 0x100eba984 */
    *(uint64_t *)(a2) = t3;  /* 0x100eba98c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23608, 0x0));  /* table 101e23608, 64 entries */  /* 0x100eba9b0 */
    return 0;  /* 0x100eba9b0 */
L_100eba9b4:;
    return (uint64_t)(/* csinc */ 0) & ~ (t3 == a1 ? 1 : 0) ^ (/* csinc */ 0);  /* 0x100eba9cc */
}

uint64_t sub_100eba9d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100eba9d0 */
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
    uint64_t v0_22c = 0;  /* reconstructed temporary */
    uint64_t v0_4c4 = 0;  /* reconstructed temporary */
    uint64_t v8_738 = 0;  /* reconstructed temporary */
    uint64_t v8_778 = 0;  /* reconstructed temporary */
    uint64_t v8_798 = 0;  /* reconstructed temporary */
    uint64_t v8_7e4 = 0;  /* reconstructed temporary */
    uint64_t v8_804 = 0;  /* reconstructed temporary */
    uint64_t v8_884 = 0;  /* reconstructed temporary */
    uint64_t v8_8b8 = 0;  /* reconstructed temporary */
    uint64_t v8_a80 = 0;  /* reconstructed temporary */
    uint64_t v8_ab0 = 0;  /* reconstructed temporary */
    uint64_t v8_af4 = 0;  /* reconstructed temporary */
    uint64_t v8_b10 = 0;  /* reconstructed temporary */
    uint64_t v8_ba4 = 0;  /* reconstructed temporary */
    uint64_t v8_c24 = 0;  /* reconstructed temporary */
    uint64_t v9_35c = 0;  /* reconstructed temporary */
    uint64_t v9_9b0 = 0;  /* reconstructed temporary */
    uint64_t v9_9fc = 0;  /* reconstructed temporary */
    uint64_t v9_a28 = 0;  /* reconstructed temporary */
    uint64_t v9_b90 = 0;  /* reconstructed temporary */
    uint64_t v10_120 = 0;  /* reconstructed temporary */
    uint64_t v10_4c = 0;  /* reconstructed temporary */
    uint64_t v10_9f0 = 0;  /* reconstructed temporary */
    uint64_t v10_a18 = 0;  /* reconstructed temporary */
    uint64_t v10_d24 = 0;  /* reconstructed temporary */
    uint64_t v11_1d4 = 0;  /* reconstructed temporary */
    uint64_t v11_254 = 0;  /* reconstructed temporary */
    uint64_t v11_568 = 0;  /* reconstructed temporary */
    uint64_t v11_6d0 = 0;  /* reconstructed temporary */
    uint64_t v11_8d8 = 0;  /* reconstructed temporary */
    uint64_t v11_92c = 0;  /* reconstructed temporary */
    uint64_t v12_97c = 0;  /* reconstructed temporary */
    uint64_t v12_99c = 0;  /* reconstructed temporary */
    uint64_t v14_d88 = 0;  /* reconstructed temporary */
    uint64_t v15_544 = 0;  /* reconstructed temporary */
    uint64_t v15_c78 = 0;  /* reconstructed temporary */
    uint64_t v15_cb4 = 0;  /* reconstructed temporary */
    uint64_t v16_418 = 0;  /* reconstructed temporary */
    uint64_t v16_498 = 0;  /* reconstructed temporary */
    uint64_t v23_b70 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1020];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020822e0)) == 0x0)) goto L_100ebb324;  /* 0x100ebb320 */
    goto L_100ebde40;  /* 0x100ebb320 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23628, 0x1));  /* table 101e23628, 64 entries */  /* 0x100ebb3bc */
    return 0;  /* 0x100ebb3bc */
    *(uint8_t *)(0x101e013e0) = 0x70;  /* 0x100ebb3d0 */
    *(uint8_t *)(0x101e013e0 + 0x1) = 0x6f;  /* 0x100ebb3e8 */
    *(uint8_t *)(0x101e013e0 + 0x2) = 0x61;  /* 0x100ebb408 */
    *(uint8_t *)(0x101e013e0 + 0x3) = 0xf7;  /* 0x100ebb428 */
    *(uint8_t *)(0x101e013e0 + 0x4) = 0x2e;  /* 0x100ebb444 */
    *(uint8_t *)(0x101e013e0 + 0x5) = 0x6f;  /* 0x100ebb454 */
    *(uint8_t *)(0x101e013e0 + 0x6) = 0x11111170;  /* 0x100ebb460 */
    *(uint8_t *)(0x101e013e0 + 0x7) = 0x74;  /* 0x100ebb470 */
    *(uint8_t *)(0x101e013e0 + 0x8) = 0x69;  /* 0x100ebb480 */
    *(uint8_t *)(0x101e013e0 + 0x9) = 0xffffffffffffffef;  /* 0x100ebb494 */
    *(uint8_t *)(0x101e013e0 + 0xa) = 0x6e;  /* 0x100ebb4a0 */
    *(uint8_t *)(0x101e013e0 + 0xb) = 0xffffff61;  /* 0x100ebb4ac */
    *(uint8_t *)(0x101e013e0 + 0xc) = 0x6c;  /* 0x100ebb4cc */
    *(uint8_t *)(0x101e013e0 + 0xd) = 0x5f;  /* 0x100ebb4e4 */
    *(uint8_t *)(0x101e013e0 + 0xe) = 0x8f;  /* 0x100ebb504 */
    *(uint8_t *)(0x101e013e0 + 0xf) = 0x6f;  /* 0x100ebb518 */
    *(uint8_t *)(0x101e013e0 + 0x10) = 0x7d;  /* 0x100ebb530 */
    *(uint8_t *)(0x101e013e0 + 0x11) = 0x6e;  /* 0x100ebb540 */
    *(uint8_t *)(0x101e013e0 + 0x12) = 0x74;  /* 0x100ebb554 */
    *(uint8_t *)(0x101e013e0 + 0x13) = 0x65;  /* 0x100ebb564 */
    *(uint8_t *)(0x101e013e0 + 0x14) = 0x7b;  /* 0x100ebb578 */
    *(uint8_t *)(0x101e013e0 + 0x15) = 0x87;  /* 0x100ebb590 */
    *(uint8_t *)(0x101e013a0) = 0x70;  /* 0x100ebb5a8 */
    *(uint8_t *)(0x101e013a0 + 0x1) = 0x6d;  /* 0x100ebb5c4 */
    *(uint8_t *)(0x101e013a0 + 0x2) = 0x61;  /* 0x100ebb5d8 */
    *(uint8_t *)(0x101e013a0 + 0x3) = 0x74;  /* 0x100ebb5f0 */
    *(uint8_t *)(0x101e013a0 + 0x4) = 0xcccccc2e;  /* 0x100ebb5fc */
    *(uint8_t *)(0x101e013a0 + 0x5) = 0x8f;  /* 0x100ebb61c */
    *(uint8_t *)(0x101e013a0 + 0x6) = 0x7f;  /* 0x100ebb630 */
    *(uint8_t *)(0x101e013a0 + 0x7) = 0x5f;  /* 0x100ebb644 */
    *(uint8_t *)(0x101e013a0 + 0x8) = 0x1f;  /* 0x100ebb660 */
    *(uint8_t *)(0x101e013a0 + 0x9) = 0x74;  /* 0x100ebb66c */
    *(uint8_t *)(0x101e013a0 + 0xa) = 0x74;  /* 0x100ebb67c */
    *(uint8_t *)(0x101e013a0 + 0xb) = 0x72;  /* 0x100ebb688 */
    *(uint8_t *)(0x101e013a0 + 0xc) = 0x2e;  /* 0x100ebb694 */
    *(uint8_t *)(0x101e013a0 + 0xd) = 0x6d;  /* 0x100ebb6a8 */
    *(uint8_t *)(0x101e013a0 + 0xe) = 0x69;  /* 0x100ebb6cc */
    *(uint8_t *)(0x101e013a0 + 0xf) = 0x73;  /* 0x100ebb6f4 */
    *(uint8_t *)(0x101e013a0 + 0x10) = 0x73;  /* 0x100ebb704 */
    *(uint8_t *)(0x101e013a0 + 0x11) = 0x69;  /* 0x100ebb718 */
    *(uint8_t *)(0x101e013a0 + 0x12) = 0x6e;  /* 0x100ebb724 */
    *(uint8_t *)(0x101e013a0 + 0x13) = 0x67;  /* 0x100ebb748 */
    *(uint8_t *)(0x101e013a0 + 0x14) = 0x0;  /* 0x100ebb75c */
    *(uint8_t *)(0x101e012e0) = 0x70;  /* 0x100ebb77c */
    *(uint8_t *)(0x101e012e0 + 0x1) = 0x74;  /* 0x100ebb78c */
    *(uint8_t *)(0x101e012e0 + 0x2) = 0x61;  /* 0x100ebb7ac */
    *(uint8_t *)(0x101e012e0 + 0x3) = 0x12;  /* 0x100ebb7c8 */
    *(uint8_t *)(0x101e012e0 + 0x4) = 0x6c;  /* 0x100ebb7ec */
    *(uint8_t *)(0x101e012e0 + 0x5) = 0x82;  /* 0x100ebb804 */
    *(uint8_t *)(0x101e012e0 + 0x6) = 0x76;  /* 0x100ebb810 */
    *(uint8_t *)(0x101e012e0 + 0x7) = 0x65;  /* 0x100ebb81c */
    *(uint8_t *)(0x101e012e0 + 0x8) = 0x6c;  /* 0x100ebb828 */
    *(uint8_t *)(0x101e012e0 + 0x9) = 0x5f;  /* 0x100ebb83c */
    *(uint8_t *)(0x101e012e0 + 0xa) = 0x69;  /* 0x100ebb85c */
    *(uint8_t *)(0x101e012e0 + 0xb) = 0x6e;  /* 0x100ebb870 */
    *(uint8_t *)(0x101e012e0 + 0xc) = 0x7f;  /* 0x100ebb884 */
    *(uint8_t *)(0x101e012e0 + 0xd) = 0x6f;  /* 0x100ebb894 */
    *(uint8_t *)(0x101e012e0 + 0xe) = 0x2f;  /* 0x100ebb8ac */
    *(uint8_t *)(0x101e012e0 + 0xf) = 0x72;  /* 0x100ebb8b8 */
    *(uint8_t *)(0x101e012e0 + 0x10) = 0x65;  /* 0x100ebb8d4 */
    *(uint8_t *)(0x101e012e0 + 0x11) = 0x69;  /* 0x100ebb8e8 */
    *(uint8_t *)(0x101e012e0 + 0x12) = 0x64;  /* 0x100ebb8f8 */
    *(uint8_t *)(0x101e012e0 + 0x13) = 0x0;  /* 0x100ebb90c */
    *(uint8_t *)(0x101e01253) = 0x70;  /* 0x100ebb92c */
    *(uint8_t *)(0x101e01253 + 0x1) = 0x3;  /* 0x100ebb944 */
    *(uint8_t *)(0x101e01253 + 0x2) = 0x6f;  /* 0x100ebb958 */
    *(uint8_t *)(0x101e01253 + 0x3) = 0xd1;  /* 0x100ebb970 */
    *(uint8_t *)(0x101e01253 + 0x4) = 0x7f;  /* 0x100ebb984 */
    *(uint8_t *)(0x101e01253 + 0x5) = 0x61;  /* 0x100ebb9a0 */
    *(uint8_t *)(0x101e01253 + 0x6) = 0x78;  /* 0x100ebb9b0 */
    *(uint8_t *)(0x101e01253 + 0x7) = 0x9999995f;  /* 0x100ebb9bc */
    *(uint8_t *)(0x101e01253 + 0x8) = 0x93;  /* 0x100ebb9d8 */
    *(uint8_t *)(0x101e01253 + 0x9) = 0x65;  /* 0x100ebb9f4 */
    *(uint8_t *)(0x101e01253 + 0xa) = 0xfffffffffffffff7;  /* 0x100ebba08 */
    *(uint8_t *)(0x101e01253 + 0xb) = 0xfffffffffffffffd;  /* 0x100ebba1c */
    *(uint8_t *)(0x101e01253 + 0xc) = 0x6c;  /* 0x100ebba2c */
    *(uint8_t *)(0x101e01253 + 0xd) = 0x0;  /* 0x100ebba3c */
    *(uint8_t *)(0x101e01360) = 0x6e;  /* 0x100ebba4c */
    *(uint8_t *)(0x101e01360 + 0x1) = 0x61;  /* 0x100ebba68 */
    *(uint8_t *)(0x101e01360 + 0x2) = 0x74;  /* 0x100ebba78 */
    *(uint8_t *)(0x101e01360 + 0x3) = 0x96;  /* 0x100ebba90 */
    *(uint8_t *)(0x101e01360 + 0x4) = 0x76;  /* 0x100ebba98 */
    *(uint8_t *)(0x101e01360 + 0x5) = 0x65;  /* 0x100ebbaa4 */
    *(uint8_t *)(0x101e01360 + 0x6) = 0x2e;  /* 0x100ebbab4 */
    *(uint8_t *)(0x101e01360 + 0x7) = 0x67;  /* 0x100ebbacc */
    *(uint8_t *)(0x101e01360 + 0x8) = 0x65;  /* 0x100ebbadc */
    *(uint8_t *)(0x101e01360 + 0x9) = 0x90;  /* 0x100ebbaf8 */
    *(uint8_t *)(0x101e01360 + 0xa) = 0x6d;  /* 0x100ebbb0c */
    *(uint8_t *)(0x101e01360 + 0xb) = 0x65;  /* 0x100ebbb34 */
    *(uint8_t *)(0x101e01360 + 0xc) = 0x74;  /* 0x100ebbb50 */
    /* 0x100ebbb60: bfxil w13, w5, #0, #7 */
    *(uint8_t *)(0x101e01360 + 0xd) = 0x3e;  /* 0x100ebbb68 */
    *(uint8_t *)(0x101e01360 + 0xe) = 0xb8;  /* 0x100ebbb84 */
    *(uint8_t *)(0x101e01360 + 0xf) = 0xc;  /* 0x100ebbb9c */
    *(uint8_t *)(0x101e01360 + 0x10) = 0x75;  /* 0x100ebbbac */
    *(uint8_t *)(0x101e01360 + 0x11) = 0x6e;  /* 0x100ebbbc8 */
    *(uint8_t *)(0x101e01360 + 0x12) = 0x76;  /* 0x100ebbbdc */
    *(uint8_t *)(0x101e01360 + 0x13) = 0x65;  /* 0x100ebbbe8 */
    *(uint8_t *)(0x101e01360 + 0x14) = 0x72;  /* 0x100ebbc04 */
    *(uint8_t *)(0x101e01360 + 0x15) = 0x69;  /* 0x100ebbc14 */
    *(uint8_t *)(0x101e01360 + 0x16) = 0x66;  /* 0x100ebbc24 */
    *(uint8_t *)(0x101e01360 + 0x17) = 0x79;  /* 0x100ebbc3c */
    /* 0x100ebbc4c: bfxil w13, w5, #0, #2 */
    *(uint8_t *)(0x101e01360 + 0x18) = 0x64;  /* 0x100ebbc58 */
    *(uint8_t *)(0x101e01360 + 0x19) = 0x64;  /* 0x100ebbc64 */
    *(uint8_t *)(0x101e01360 + 0x1a) = 0x0;  /* 0x100ebbc74 */
    *(uint8_t *)(0x101e01460) = 0xcf;  /* 0x100ebbc9c */
    *(uint8_t *)(0x101e01460 + 0x1) = 0x7f;  /* 0x100ebbcb0 */
    *(uint8_t *)(0x101e01460 + 0x2) = 0x77;  /* 0x100ebbcc8 */
    *(uint8_t *)(0x101e01460 + 0x3) = 0x70;  /* 0x100ebbce0 */
    *(uint8_t *)(0x101e01460 + 0x4) = 0x2f;  /* 0x100ebbcf4 */
    *(uint8_t *)(0x101e01460 + 0x5) = 0x67;  /* 0x100ebbd08 */
    *(uint8_t *)(0x101e01460 + 0x6) = 0x67;  /* 0x100ebbd20 */
    *(uint8_t *)(0x101e01460 + 0x7) = 0x6f;  /* 0x100ebbd30 */
    *(uint8_t *)(0x101e01460 + 0x8) = 0x83;  /* 0x100ebbd48 */
    *(uint8_t *)(0x101e01460 + 0x9) = 0x65;  /* 0x100ebbd54 */
    *(uint8_t *)(0x101e01460 + 0xa) = 0x74;  /* 0x100ebbd60 */
    *(uint8_t *)(0x101e01460 + 0xb) = 0x72;  /* 0x100ebbd6c */
    *(uint8_t *)(0x101e01460 + 0xc) = 0x79;  /* 0x100ebbd78 */
    *(uint8_t *)(0x101e01460 + 0xd) = 0x7f;  /* 0x100ebbd90 */
    *(uint8_t *)(0x101e01460 + 0xe) = 0x62;  /* 0x100ebbda0 */
    *(uint8_t *)(0x101e01460 + 0xf) = 0x6f;  /* 0x100ebbdac */
    *(uint8_t *)(0x101e01460 + 0x10) = 0xffffff75;  /* 0x100ebbdb8 */
    *(uint8_t *)(0x101e01460 + 0x11) = 0x7e;  /* 0x100ebbdd0 */
    *(uint8_t *)(0x101e01460 + 0x12) = 0x64;  /* 0x100ebbde0 */
    *(uint8_t *)(0x101e01460 + 0x13) = 0x73;  /* 0x100ebbdf0 */
    *(uint8_t *)(0x101e01460 + 0x14) = 0x0;  /* 0x100ebbdfc */
    *(uint8_t *)(0x101e01420) = 0x6e;  /* 0x100ebbe14 */
    *(uint8_t *)(0x101e01420 + 0x1) = 0x61;  /* 0x100ebbe24 */
    *(uint8_t *)(0x101e01420 + 0x2) = 0x74;  /* 0x100ebbe34 */
    *(uint8_t *)(0x101e01420 + 0x3) = 0x69;  /* 0x100ebbe44 */
    *(uint8_t *)(0x101e01420 + 0x4) = 0x76;  /* 0x100ebbe5c */
    *(uint8_t *)(0x101e01420 + 0x5) = 0x7d;  /* 0x100ebbe74 */
    *(uint8_t *)(0x101e01420 + 0x6) = 0x2e;  /* 0x100ebbe80 */
    *(uint8_t *)(0x101e01420 + 0x7) = 0x67;  /* 0x100ebbe90 */
    *(uint8_t *)(0x101e01420 + 0x8) = 0x65;  /* 0x100ebbea0 */
    *(uint8_t *)(0x101e01420 + 0x9) = 0xffffffffffffffef;  /* 0x100ebbeb4 */
    *(uint8_t *)(0x101e01420 + 0xa) = 0x92;  /* 0x100ebbed4 */
    *(uint8_t *)(0x101e01420 + 0xb) = 0x65;  /* 0x100ebbee8 */
    *(uint8_t *)(0x101e01420 + 0xc) = 0xffffff74;  /* 0x100ebbef4 */
    *(uint8_t *)(0x101e01420 + 0xd) = 0x72;  /* 0x100ebbf04 */
    *(uint8_t *)(0x101e01420 + 0xe) = 0x19;  /* 0x100ebbf1c */
    *(uint8_t *)(0x101e01420 + 0xf) = 0x2e;  /* 0x100ebbf28 */
    *(uint8_t *)(0x101e01420 + 0x10) = 0x6d;  /* 0x100ebbf44 */
    *(uint8_t *)(0x101e01420 + 0x11) = 0x69;  /* 0x100ebbf50 */
    *(uint8_t *)(0x101e01420 + 0x12) = 0x73;  /* 0x100ebbf60 */
    *(uint8_t *)(0x101e01420 + 0x13) = 0x26;  /* 0x100ebbf7c */
    *(uint8_t *)(0x101e01420 + 0x14) = 0x96;  /* 0x100ebbf9c */
    *(uint8_t *)(0x101e01420 + 0x15) = 0x91;  /* 0x100ebbfbc */
    *(uint8_t *)(0x101e01420 + 0x16) = 0x77;  /* 0x100ebbfd0 */
    *(uint8_t *)(0x101e01420 + 0x17) = 0x0;  /* 0x100ebbfe0 */
    *(uint8_t *)(0x101e012a0) = 0x70;  /* 0x100ebbffc */
    *(uint8_t *)(0x101e012a0 + 0x1) = 0x75;  /* 0x100ebc010 */
    *(uint8_t *)(0x101e012a0 + 0x2) = 0x61;  /* 0x100ebc01c */
    *(uint8_t *)(0x101e012a0 + 0x3) = 0x2e;  /* 0x100ebc028 */
    *(uint8_t *)(0x101e012a0 + 0x4) = 0x93;  /* 0x100ebc044 */
    *(uint8_t *)(0x101e012a0 + 0x5) = 0x65;  /* 0x100ebc068 */
    *(uint8_t *)(0x101e012a0 + 0x6) = 0x76;  /* 0x100ebc078 */
    *(uint8_t *)(0x101e012a0 + 0x7) = 0xffffff65;  /* 0x100ebc090 */
    *(uint8_t *)(0x101e012a0 + 0x8) = 0x6c;  /* 0x100ebc098 */
    *(uint8_t *)(0x101e012a0 + 0x9) = 0x5f;  /* 0x100ebc0ac */
    *(uint8_t *)(0x101e012a0 + 0xa) = 0x69;  /* 0x100ebc0bc */
    *(uint8_t *)(0x101e012a0 + 0xb) = 0x6e;  /* 0x100ebc0c8 */
    *(uint8_t *)(0x101e012a0 + 0xc) = 0x99;  /* 0x100ebc0e4 */
    *(uint8_t *)(0x101e012a0 + 0xd) = 0x7f;  /* 0x100ebc0f8 */
    *(uint8_t *)(0x101e012a0 + 0xe) = 0x2e;  /* 0x100ebc108 */
    *(uint8_t *)(0x101e012a0 + 0xf) = 0x72;  /* 0x100ebc110 */
    *(uint8_t *)(0x101e012a0 + 0x10) = 0x61;  /* 0x100ebc120 */
    *(uint8_t *)(0x101e012a0 + 0x11) = 0x6e;  /* 0x100ebc13c */
    *(uint8_t *)(0x101e012a0 + 0x12) = 0x67;  /* 0x100ebc158 */
    *(uint8_t *)(0x101e012a0 + 0x13) = 0x65;  /* 0x100ebc168 */
    *(uint8_t *)(0x101e012a0 + 0x14) = 0x0;  /* 0x100ebc178 */
    *(uint8_t *)(0x101e01320) = 0x70;  /* 0x100ebc198 */
    *(uint8_t *)(0x101e01320 + 0x1) = 0x74;  /* 0x100ebc1a8 */
    *(uint8_t *)(0x101e01320 + 0x2) = 0x77777761;  /* 0x100ebc1b4 */
    *(uint8_t *)(0x101e01320 + 0x3) = 0x6e;  /* 0x100ebc1cc */
    *(uint8_t *)(0x101e01320 + 0x4) = 0x6f;  /* 0x100ebc1e4 */
    *(uint8_t *)(0x101e01320 + 0x5) = 0x65;  /* 0x100ebc1f8 */
    *(uint8_t *)(0x101e01320 + 0x6) = 0x6f;  /* 0x100ebc220 */
    *(uint8_t *)(0x101e01320 + 0x7) = 0x6d;  /* 0x100ebc22c */
    *(uint8_t *)(0x101e01320 + 0x8) = 0x65;  /* 0x100ebc244 */
    *(uint8_t *)(0x101e01320 + 0x9) = 0x99999974;  /* 0x100ebc250 */
    *(uint8_t *)(0x101e01320 + 0xa) = 0x7a;  /* 0x100ebc264 */
    *(uint8_t *)(0x101e01320 + 0xb) = 0x79;  /* 0x100ebc274 */
    *(uint8_t *)(0x101e01320 + 0xc) = 0x2e;  /* 0x100ebc288 */
    *(uint8_t *)(0x101e01320 + 0xd) = 0xa6;  /* 0x100ebc2a0 */
    *(uint8_t *)(0x101e01320 + 0xe) = 0x91;  /* 0x100ebc2bc */
    *(uint8_t *)(0x101e01320 + 0xf) = 0x65;  /* 0x100ebc2dc */
    *(uint8_t *)(0x101e01320 + 0x10) = 0x6c;  /* 0x100ebc2ec */
    *(uint8_t *)(0x101e01320 + 0x11) = 0x6f;  /* 0x100ebc300 */
    *(uint8_t *)(0x101e01320 + 0x12) = 0x73;  /* 0x100ebc314 */
    *(uint8_t *)(0x101e01320 + 0x13) = 0x44;  /* 0x100ebc330 */
    *(uint8_t *)(0x101e011d0) = 0x70;  /* 0x100ebc350 */
    *(uint8_t *)(0x101e011d0 + 0x1) = 0x74;  /* 0x100ebc35c */
    *(uint8_t *)(0x101e011d0 + 0x2) = 0x25;  /* 0x100ebc37c */
    *(uint8_t *)(0x101e011d0 + 0x3) = 0x2e;  /* 0x100ebc39c */
    *(uint8_t *)(0x101e011d0 + 0x4) = 0x68;  /* 0x100ebc3a8 */
    *(uint8_t *)(0x101e011d0 + 0x5) = 0x65;  /* 0x100ebc3b8 */
    *(uint8_t *)(0x101e011d0 + 0x6) = 0x61;  /* 0x100ebc3d0 */
    *(uint8_t *)(0x101e011d0 + 0x7) = 0x64;  /* 0x100ebc3e0 */
    *(uint8_t *)(0x101e011d0 + 0x8) = 0x65;  /* 0x100ebc3f0 */
    *(uint8_t *)(0x101e011d0 + 0x9) = 0x72;  /* 0x100ebc3fc */
    *(uint8_t *)(0x101e011d0 + 0xa) = 0x2e;  /* 0x100ebc40c */
    *(uint8_t *)(0x101e011d0 + 0xb) = 0x7f;  /* 0x100ebc424 */
    *(uint8_t *)(0x101e011d0 + 0xc) = 0x61;  /* 0x100ebc430 */
    *(uint8_t *)(0x101e011d0 + 0xd) = 0x6e;  /* 0x100ebc440 */
    /* 0x100ebc44c: bfxil w11, w9, #0, #2 */
    *(uint8_t *)(0x101e011d0 + 0xe) = 0x9b;  /* 0x100ebc450 */
    *(uint8_t *)(0x101e011d0 + 0xf) = 0x65;  /* 0x100ebc460 */
    *(uint8_t *)(0x101e011d0 + 0x10) = 0xff;  /* 0x100ebc47c */
    *(uint8_t *)(0x101e0126f) = 0x70;  /* 0x100ebc4a8 */
    *(uint8_t *)(0x101e0126f + 0x1) = 0x74;  /* 0x100ebc4b8 */
    *(uint8_t *)(0x101e0126f + 0x2) = 0x61;  /* 0x100ebc4c8 */
    *(uint8_t *)(0x101e0126f + 0x3) = 0x7f;  /* 0x100ebc4e0 */
    *(uint8_t *)(0x101e0126f + 0x4) = 0xffffff70;  /* 0x100ebc4ec */
    *(uint8_t *)(0x101e0126f + 0x5) = 0x75;  /* 0x100ebc500 */
    *(uint8_t *)(0x101e0126f + 0x6) = 0x67;  /* 0x100ebc50c */
    *(uint8_t *)(0x101e0126f + 0x7) = 0x77;  /* 0x100ebc524 */
    *(uint8_t *)(0x101e0126f + 0x8) = 0x5f;  /* 0x100ebc544 */
    *(uint8_t *)(0x101e0126f + 0x9) = 0x73;  /* 0x100ebc564 */
    *(uint8_t *)(0x101e0126f + 0xa) = 0x69;  /* 0x100ebc574 */
    *(uint8_t *)(0x101e0126f + 0xb) = 0x7b;  /* 0x100ebc58c */
    *(uint8_t *)(0x101e0126f + 0xc) = 0x65;  /* 0x100ebc5a8 */
    *(uint8_t *)(0x101e0126f + 0xd) = 0xffffff00;  /* 0x100ebc5b4 */
    *(uint8_t *)(0x101e01236) = 0x70;  /* 0x100ebc5d0 */
    *(uint8_t *)(0x101e01236 + 0x1) = 0xffffff74;  /* 0x100ebc5dc */
    *(uint8_t *)(0x101e01236 + 0x2) = 0x65;  /* 0x100ebc5f0 */
    *(uint8_t *)(0x101e01236 + 0x3) = 0x2e;  /* 0x100ebc5f8 */
    *(uint8_t *)(0x101e01236 + 0x4) = 0x72;  /* 0x100ebc614 */
    *(uint8_t *)(0x101e01236 + 0x5) = 0x6f;  /* 0x100ebc620 */
    *(uint8_t *)(0x101e01236 + 0x6) = 0x6f;  /* 0x100ebc634 */
    *(uint8_t *)(0x101e01236 + 0x7) = 0x77;  /* 0x100ebc648 */
    *(uint8_t *)(0x101e01236 + 0x8) = 0xde;  /* 0x100ebc660 */
    *(uint8_t *)(0x101e01236 + 0x9) = 0x6c;  /* 0x100ebc66c */
    *(uint8_t *)(0x101e01236 + 0xa) = 0x6d;  /* 0x100ebc680 */
    *(uint8_t *)(0x101e01236 + 0xb) = 0x76;  /* 0x100ebc690 */
    *(uint8_t *)(0x101e01236 + 0xc) = 0x65;  /* 0x100ebc69c */
    *(uint8_t *)(0x101e01236 + 0xd) = 0xef;  /* 0x100ebc6b4 */
    *(uint8_t *)(0x101e01236 + 0xe) = 0xffffff00;  /* 0x100ebc6c0 */
    *(uint8_t *)(0x101e01210) = 0x70;  /* 0x100ebc6e4 */
    *(uint8_t *)(0x101e01210 + 0x1) = 0xffffffffffffffff;  /* 0x100ebc6f8 */
    *(uint8_t *)(0x101e01210 + 0x2) = 0x61;  /* 0x100ebc704 */
    *(uint8_t *)(0x101e01210 + 0x3) = 0xffffff2e;  /* 0x100ebc710 */
    *(uint8_t *)(0x101e01210 + 0x4) = 0x7f;  /* 0x100ebc724 */
    *(uint8_t *)(0x101e01210 + 0x5) = 0x65;  /* 0x100ebc734 */
    *(uint8_t *)(0x101e01210 + 0x6) = 0x76;  /* 0x100ebc750 */
    *(uint8_t *)(0x101e01210 + 0x7) = 0x6d;  /* 0x100ebc768 */
    *(uint8_t *)(0x101e01210 + 0x8) = 0x6c;  /* 0x100ebc78c */
    *(uint8_t *)(0x101e01210 + 0x9) = 0x5f;  /* 0x100ebc79c */
    *(uint8_t *)(0x101e01210 + 0xa) = 0xffffff69;  /* 0x100ebc7a8 */
    *(uint8_t *)(0x101e01210 + 0xb) = 0x6e;  /* 0x100ebc7b4 */
    *(uint8_t *)(0x101e01210 + 0xc) = 0x66;  /* 0x100ebc7c0 */
    *(uint8_t *)(0x101e01210 + 0xd) = 0x6f;  /* 0x100ebc7d0 */
    *(uint8_t *)(0x101e01210 + 0xe) = 0xffffff2e;  /* 0x100ebc7dc */
    *(uint8_t *)(0x101e01210 + 0xf) = 0x70;  /* 0x100ebc7f4 */
    *(uint8_t *)(0x101e01210 + 0x10) = 0xffffff6f;  /* 0x100ebc800 */
    *(uint8_t *)(0x101e01210 + 0x11) = 0xffffff69;  /* 0x100ebc80c */
    *(uint8_t *)(0x101e01210 + 0x12) = 0x6f;  /* 0x100ebc828 */
    *(uint8_t *)(0x101e01210 + 0x13) = 0x7e;  /* 0x100ebc83c */
    *(uint8_t *)(0x101e01210 + 0x14) = 0xffffff65;  /* 0x100ebc848 */
    *(uint8_t *)(0x101e01210 + 0x15) = 0x72;  /* 0x100ebc854 */
    *(uint8_t *)(0x101e01210 + 0x16) = 0x99999900;  /* 0x100ebc860 */
    *(uint8_t *)(0x101e011a5) = 0x6e;  /* 0x100ebc878 */
    *(uint8_t *)(0x101e011a5 + 0x1) = 0x6f;  /* 0x100ebc888 */
    *(uint8_t *)(0x101e011a5 + 0x2) = 0x6e;  /* 0x100ebc894 */
    *(uint8_t *)(0x101e011a5 + 0x3) = 0xa6;  /* 0x100ebc8b0 */
    *(uint8_t *)(0x101e011a5 + 0x4) = 0x0;  /* 0x100ebc8bc */
    /* 0x100ebc8e0: bfxil w12, w8, #0, #1 */
    *(uint8_t *)(0x101e013e0) = 0x8e;  /* 0x100ebc8e4 */
    *(uint8_t *)(0x101e013e0 + 0x1) = 0x6f;  /* 0x100ebc8fc */
    *(uint8_t *)(0x101e013e0 + 0x2) = 0x71;  /* 0x100ebc910 */
    *(uint8_t *)(0x101e013e0 + 0x3) = 0x72;  /* 0x100ebc928 */
    *(uint8_t *)(0x101e013e0 + 0x4) = 0xd1;  /* 0x100ebc94c */
    *(uint8_t *)(0x101e013e0 + 0x5) = 0x6f;  /* 0x100ebc970 */
    *(uint8_t *)(0x101e013e0 + 0x6) = 0x61;  /* 0x100ebc98c */
    *(uint8_t *)(0x101e013e0 + 0x7) = 0x74;  /* 0x100ebc99c */
    *(uint8_t *)(0x101e013e0 + 0x8) = 0x96;  /* 0x100ebc9bc */
    *(uint8_t *)(0x101e013e0 + 0x9) = 0xffffff6f;  /* 0x100ebc9c8 */
    *(uint8_t *)(0x101e013e0 + 0xa) = 0x6e;  /* 0x100ebc9d8 */
    *(uint8_t *)(0x101e013e0 + 0xb) = 0xffffff61;  /* 0x100ebc9f4 */
    *(uint8_t *)(0x101e013e0 + 0xc) = 0xffffff6c;  /* 0x100ebca00 */
    *(uint8_t *)(0x101e013e0 + 0xd) = 0x5f;  /* 0x100ebca24 */
    *(uint8_t *)(0x101e013e0 + 0xe) = 0x70;  /* 0x100ebca40 */
    /* 0x100ebca44: umull x9, w9, w11 */
    *(uint8_t *)(0x101e013e0 + 0xf) = 0x6f;  /* 0x100ebca5c */
    *(uint8_t *)(0x101e013e0 + 0x10) = 0x69;  /* 0x100ebca84 */
    *(uint8_t *)(0x101e013e0 + 0x11) = 0x6e;  /* 0x100ebca98 */
    *(uint8_t *)(0x101e013e0 + 0x12) = 0x74;  /* 0x100ebcaac */
    *(uint8_t *)(0x101e013e0 + 0x13) = 0x65;  /* 0x100ebcac8 */
    *(uint8_t *)(0x101e013e0 + 0x14) = 0x72;  /* 0x100ebcad8 */
    *(uint8_t *)(0x101e013e0 + 0x15) = 0x7;  /* 0x100ebcaec */
    *(uint8_t *)(0x101e013a0) = 0x70;  /* 0x100ebcb04 */
    *(uint8_t *)(0x101e013a0 + 0x1) = 0x6d;  /* 0x100ebcb24 */
    *(uint8_t *)(0x101e013a0 + 0x2) = 0x61;  /* 0x100ebcb30 */
    *(uint8_t *)(0x101e013a0 + 0x3) = 0x70;  /* 0x100ebcb40 */
    *(uint8_t *)(0x101e013a0 + 0x4) = 0xe2;  /* 0x100ebcb5c */
    *(uint8_t *)(0x101e013a0 + 0x5) = 0x7e;  /* 0x100ebcb70 */
    *(uint8_t *)(0x101e013a0 + 0x6) = 0xfb;  /* 0x100ebcb90 */
    *(uint8_t *)(0x101e013a0 + 0x7) = 0x5f;  /* 0x100ebcb9c */
    *(uint8_t *)(0x101e013a0 + 0x8) = 0x61;  /* 0x100ebcbb4 */
    *(uint8_t *)(0x101e013a0 + 0x9) = 0x74;  /* 0x100ebcbc0 */
    *(uint8_t *)(0x101e013a0 + 0xa) = 0x74;  /* 0x100ebcbdc */
    *(uint8_t *)(0x101e013a0 + 0xb) = 0x72;  /* 0x100ebcbf4 */
    *(uint8_t *)(0x101e013a0 + 0xc) = 0x2e;  /* 0x100ebcc00 */
    *(uint8_t *)(0x101e013a0 + 0xd) = 0x6d;  /* 0x100ebcc1c */
    *(uint8_t *)(0x101e013a0 + 0xe) = 0x69;  /* 0x100ebcc2c */
    *(uint8_t *)(0x101e013a0 + 0xf) = 0x73;  /* 0x100ebcc3c */
    *(uint8_t *)(0x101e013a0 + 0x10) = 0x73;  /* 0x100ebcc4c */
    *(uint8_t *)(0x101e013a0 + 0x11) = 0x69;  /* 0x100ebcc70 */
    *(uint8_t *)(0x101e013a0 + 0x12) = 0x6e;  /* 0x100ebcc84 */
    *(uint8_t *)(0x101e013a0 + 0x13) = 0xdc;  /* 0x100ebcc9c */
    *(uint8_t *)(0x101e013a0 + 0x14) = 0x0;  /* 0x100ebccac */
    *(uint8_t *)(0x101e012e0) = 0x70;  /* 0x100ebcccc */
    *(uint8_t *)(0x101e012e0 + 0x1) = 0x74;  /* 0x100ebccdc */
    *(uint8_t *)(0x101e012e0 + 0x2) = 0x61;  /* 0x100ebccec */
    *(uint8_t *)(0x101e012e0 + 0x3) = 0x3e;  /* 0x100ebcd00 */
    *(uint8_t *)(0x101e012e0 + 0x4) = 0x6c;  /* 0x100ebcd0c */
    *(uint8_t *)(0x101e012e0 + 0x5) = 0x65;  /* 0x100ebcd2c */
    *(uint8_t *)(0x101e012e0 + 0x6) = 0x48;  /* 0x100ebcd48 */
    *(uint8_t *)(0x101e012e0 + 0x7) = 0x65;  /* 0x100ebcd54 */
    *(uint8_t *)(0x101e012e0 + 0x8) = 0x6c;  /* 0x100ebcd68 */
    *(uint8_t *)(0x101e012e0 + 0x9) = 0x7f;  /* 0x100ebcd80 */
    *(uint8_t *)(0x101e012e0 + 0xa) = 0x69;  /* 0x100ebcd90 */
    *(uint8_t *)(0x101e012e0 + 0xb) = 0x6e;  /* 0x100ebcdb0 */
    *(uint8_t *)(0x101e012e0 + 0xc) = 0x66;  /* 0x100ebcdc0 */
    *(uint8_t *)(0x101e012e0 + 0xd) = 0x6f;  /* 0x100ebcdd0 */
    *(uint8_t *)(0x101e012e0 + 0xe) = 0x2f;  /* 0x100ebcde8 */
    *(uint8_t *)(0x101e012e0 + 0xf) = 0x72;  /* 0x100ebce04 */
    *(uint8_t *)(0x101e012e0 + 0x10) = 0x6f;  /* 0x100ebce1c */
    *(uint8_t *)(0x101e012e0 + 0x11) = 0x61;  /* 0x100ebce28 */
    *(uint8_t *)(0x101e012e0 + 0x12) = 0x64;  /* 0x100ebce38 */
    *(uint8_t *)(0x101e012e0 + 0x13) = 0x0;  /* 0x100ebce48 */
    *(uint8_t *)(0x101e01253) = 0x70;  /* 0x100ebce78 */
    *(uint8_t *)(0x101e01253 + 0x1) = 0x3;  /* 0x100ebce94 */
    *(uint8_t *)(0x101e01253 + 0x2) = 0xee;  /* 0x100ebceac */
    *(uint8_t *)(0x101e01253 + 0x3) = 0x2e;  /* 0x100ebcec8 */
    *(uint8_t *)(0x101e01253 + 0x4) = 0x73;  /* 0x100ebcee4 */
    *(uint8_t *)(0x101e01253 + 0x5) = 0x61;  /* 0x100ebcf00 */
    *(uint8_t *)(0x101e01253 + 0x6) = 0x79;  /* 0x100ebcf14 */
    *(uint8_t *)(0x101e01253 + 0x7) = 0xc6;  /* 0x100ebcf2c */
    *(uint8_t *)(0x101e01253 + 0x8) = 0x6c;  /* 0x100ebcf40 */
    *(uint8_t *)(0x101e01253 + 0x9) = 0x65;  /* 0x100ebcf68 */
    *(uint8_t *)(0x101e01253 + 0xa) = 0x85;  /* 0x100ebcf80 */
    *(uint8_t *)(0x101e01253 + 0xb) = 0xffffff65;  /* 0x100ebcf8c */
    *(uint8_t *)(0x101e01253 + 0xc) = 0x6c;  /* 0x100ebcf9c */
    *(uint8_t *)(0x101e01253 + 0xd) = 0x0;  /* 0x100ebcfac */
    *(uint8_t *)(0x101e01360) = 0x6e;  /* 0x100ebcfc8 */
    *(uint8_t *)(0x101e01360 + 0x1) = 0x61;  /* 0x100ebcfd8 */
    *(uint8_t *)(0x101e01360 + 0x2) = 0x74;  /* 0x100ebcfe4 */
    *(uint8_t *)(0x101e01360 + 0x3) = 0x69;  /* 0x100ebd004 */
    *(uint8_t *)(0x101e01360 + 0x4) = 0x76;  /* 0x100ebd00c */
    *(uint8_t *)(0x101e01360 + 0x5) = 0x65;  /* 0x100ebd024 */
    *(uint8_t *)(0x101e01360 + 0x6) = 0x2e;  /* 0x100ebd034 */
    *(uint8_t *)(0x101e01360 + 0x7) = 0x67;  /* 0x100ebd04c */
    *(uint8_t *)(0x101e01360 + 0x8) = 0x65;  /* 0x100ebd060 */
    *(uint8_t *)(0x101e01360 + 0x9) = 0x6f;  /* 0x100ebd084 */
    *(uint8_t *)(0x101e01360 + 0xa) = 0x6d;  /* 0x100ebd0a0 */
    *(uint8_t *)(0x101e01360 + 0xb) = 0x65;  /* 0x100ebd0b0 */
    *(uint8_t *)(0x101e01360 + 0xc) = 0x74;  /* 0x100ebd0c0 */
    *(uint8_t *)(0x101e01360 + 0xd) = 0x72;  /* 0x100ebd0dc */
    *(uint8_t *)(0x101e01360 + 0xe) = 0x79;  /* 0x100ebd0f8 */
    *(uint8_t *)(0x101e01360 + 0xf) = 0x2222222e;  /* 0x100ebd104 */
    *(uint8_t *)(0x101e01360 + 0x10) = 0x75;  /* 0x100ebd110 */
    *(uint8_t *)(0x101e01360 + 0x11) = 0x6e;  /* 0x100ebd130 */
    *(uint8_t *)(0x101e01360 + 0x12) = 0x76;  /* 0x100ebd140 */
    *(uint8_t *)(0x101e01360 + 0x13) = 0x65;  /* 0x100ebd14c */
    *(uint8_t *)(0x101e01360 + 0x14) = 0x72;  /* 0x100ebd160 */
    *(uint8_t *)(0x101e01360 + 0x15) = 0x69;  /* 0x100ebd16c */
    *(uint8_t *)(0x101e01360 + 0x16) = 0x66;  /* 0x100ebd178 */
    *(uint8_t *)(0x101e01360 + 0x17) = 0x69;  /* 0x100ebd184 */
    *(uint8_t *)(0x101e01360 + 0x18) = 0x65;  /* 0x100ebd194 */
    *(uint8_t *)(0x101e01360 + 0x19) = 0x64;  /* 0x100ebd1a0 */
    *(uint8_t *)(0x101e01360 + 0x1a) = 0x1c;  /* 0x100ebd1b4 */
    *(uint8_t *)(0x101e01460) = 0xcf;  /* 0x100ebd1dc */
    *(uint8_t *)(0x101e01460 + 0x1) = 0x92;  /* 0x100ebd1f8 */
    *(uint8_t *)(0x101e01460 + 0x2) = 0x61;  /* 0x100ebd208 */
    *(uint8_t *)(0x101e01460 + 0x3) = 0x70;  /* 0x100ebd218 */
    *(uint8_t *)(0x101e01460 + 0x4) = 0xffffff2e;  /* 0x100ebd224 */
    *(uint8_t *)(0x101e01460 + 0x5) = 0x67;  /* 0x100ebd234 */
    *(uint8_t *)(0x101e01460 + 0x6) = 0x30;  /* 0x100ebd250 */
    *(uint8_t *)(0x101e01460 + 0x7) = 0x6f;  /* 0x100ebd268 */
    *(uint8_t *)(0x101e01460 + 0x8) = 0xffffffffffffffef;  /* 0x100ebd27c */
    *(uint8_t *)(0x101e01460 + 0x9) = 0x65;  /* 0x100ebd298 */
    *(uint8_t *)(0x101e01460 + 0xa) = 0x76;  /* 0x100ebd2ac */
    *(uint8_t *)(0x101e01460 + 0xb) = 0x72;  /* 0x100ebd2bc */
    *(uint8_t *)(0x101e01460 + 0xc) = 0x79;  /* 0x100ebd2c8 */
    *(uint8_t *)(0x101e01460 + 0xd) = 0x2e;  /* 0x100ebd2d4 */
    *(uint8_t *)(0x101e01460 + 0xe) = 0x72;  /* 0x100ebd2ec */
    *(uint8_t *)(0x101e01460 + 0xf) = 0x6f;  /* 0x100ebd2f8 */
    *(uint8_t *)(0x101e01460 + 0x10) = 0xffffff75;  /* 0x100ebd304 */
    *(uint8_t *)(0x101e01460 + 0x11) = 0x6e;  /* 0x100ebd314 */
    *(uint8_t *)(0x101e01460 + 0x12) = 0x64;  /* 0x100ebd328 */
    *(uint8_t *)(0x101e01460 + 0x13) = 0x73;  /* 0x100ebd338 */
    *(uint8_t *)(0x101e01460 + 0x14) = 0x0;  /* 0x100ebd344 */
    *(uint8_t *)(0x101e01420) = 0x6e;  /* 0x100ebd354 */
    *(uint8_t *)(0x101e01420 + 0x1) = 0x9e;  /* 0x100ebd36c */
    *(uint8_t *)(0x101e01420 + 0x2) = 0x8b;  /* 0x100ebd38c */
    *(uint8_t *)(0x101e01420 + 0x3) = 0x69;  /* 0x100ebd39c */
    *(uint8_t *)(0x101e01420 + 0x4) = 0x76;  /* 0x100ebd3b4 */
    *(uint8_t *)(0x101e01420 + 0x5) = 0x65;  /* 0x100ebd3d0 */
    *(uint8_t *)(0x101e01420 + 0x6) = 0x2e;  /* 0x100ebd3dc */
    *(uint8_t *)(0x101e01420 + 0x7) = 0x98;  /* 0x100ebd3f8 */
    *(uint8_t *)(0x101e01420 + 0x8) = 0x65;  /* 0x100ebd408 */
    *(uint8_t *)(0x101e01420 + 0x9) = 0xffffffffffffffef;  /* 0x100ebd41c */
    *(uint8_t *)(0x101e01420 + 0xa) = 0x6d;  /* 0x100ebd440 */
    *(uint8_t *)(0x101e01420 + 0xb) = 0x65;  /* 0x100ebd45c */
    *(uint8_t *)(0x101e01420 + 0xc) = 0x83;  /* 0x100ebd474 */
    *(uint8_t *)(0x101e01420 + 0xd) = 0x72;  /* 0x100ebd484 */
    *(uint8_t *)(0x101e01420 + 0xe) = 0x79;  /* 0x100ebd49c */
    *(uint8_t *)(0x101e01420 + 0xf) = 0x2e;  /* 0x100ebd4a8 */
    *(uint8_t *)(0x101e01420 + 0x10) = 0x6d;  /* 0x100ebd4b4 */
    *(uint8_t *)(0x101e01420 + 0x11) = 0x69;  /* 0x100ebd4c0 */
    *(uint8_t *)(0x101e01420 + 0x12) = 0x73;  /* 0x100ebd4cc */
    *(uint8_t *)(0x101e01420 + 0x13) = 0xffffff73;  /* 0x100ebd4d8 */
    *(uint8_t *)(0x101e01420 + 0x14) = 0x69;  /* 0x100ebd4e8 */
    *(uint8_t *)(0x101e01420 + 0x15) = 0x6e;  /* 0x100ebd4f8 */
    *(uint8_t *)(0x101e01420 + 0x16) = 0x67;  /* 0x100ebd504 */
    *(uint8_t *)(0x101e01420 + 0x17) = 0x0;  /* 0x100ebd514 */
    *(uint8_t *)(0x101e012a0) = 0x70;  /* 0x100ebd534 */
    *(uint8_t *)(0x101e012a0 + 0x1) = 0x74;  /* 0x100ebd54c */
    *(uint8_t *)(0x101e012a0 + 0x2) = 0x61;  /* 0x100ebd558 */
    *(uint8_t *)(0x101e012a0 + 0x3) = 0x2e;  /* 0x100ebd568 */
    *(uint8_t *)(0x101e012a0 + 0x4) = 0x6c;  /* 0x100ebd578 */
    *(uint8_t *)(0x101e012a0 + 0x5) = 0x65;  /* 0x100ebd584 */
    *(uint8_t *)(0x101e012a0 + 0x6) = 0x76;  /* 0x100ebd598 */
    *(uint8_t *)(0x101e012a0 + 0x7) = 0x67;  /* 0x100ebd5ac */
    *(uint8_t *)(0x101e012a0 + 0x8) = 0x6c;  /* 0x100ebd5b4 */
    *(uint8_t *)(0x101e012a0 + 0x9) = 0x8888885f;  /* 0x100ebd5c0 */
    *(uint8_t *)(0x101e012a0 + 0xa) = 0x69;  /* 0x100ebd5dc */
    *(uint8_t *)(0x101e012a0 + 0xb) = 0x6e;  /* 0x100ebd5f8 */
    *(uint8_t *)(0x101e012a0 + 0xc) = 0x7f;  /* 0x100ebd60c */
    *(uint8_t *)(0x101e012a0 + 0xd) = 0x7f;  /* 0x100ebd620 */
    *(uint8_t *)(0x101e012a0 + 0xe) = 0x3f;  /* 0x100ebd638 */
    *(uint8_t *)(0x101e012a0 + 0xf) = 0x72;  /* 0x100ebd640 */
    *(uint8_t *)(0x101e012a0 + 0x10) = 0x61;  /* 0x100ebd650 */
    *(uint8_t *)(0x101e012a0 + 0x11) = 0x6e;  /* 0x100ebd660 */
    *(uint8_t *)(0x101e012a0 + 0x12) = 0x67;  /* 0x100ebd66c */
    *(uint8_t *)(0x101e012a0 + 0x13) = 0x65;  /* 0x100ebd67c */
    *(uint8_t *)(0x101e012a0 + 0x14) = 0xff;  /* 0x100ebd69c */
    *(uint8_t *)(0x101e01320) = 0x70;  /* 0x100ebd6c8 */
    *(uint8_t *)(0x101e01320 + 0x1) = 0x74;  /* 0x100ebd6d8 */
    *(uint8_t *)(0x101e01320 + 0x2) = 0x77777761;  /* 0x100ebd6e4 */
    *(uint8_t *)(0x101e01320 + 0x3) = 0xd1;  /* 0x100ebd704 */
    *(uint8_t *)(0x101e01320 + 0x4) = 0x67;  /* 0x100ebd720 */
    *(uint8_t *)(0x101e01320 + 0x5) = 0x65;  /* 0x100ebd72c */
    *(uint8_t *)(0x101e01320 + 0x6) = 0x6f;  /* 0x100ebd738 */
    *(uint8_t *)(0x101e01320 + 0x7) = 0x6d;  /* 0x100ebd744 */
    *(uint8_t *)(0x101e01320 + 0x8) = 0x9a;  /* 0x100ebd764 */
    *(uint8_t *)(0x101e01320 + 0x9) = 0x99999974;  /* 0x100ebd770 */
    *(uint8_t *)(0x101e01320 + 0xa) = 0x72;  /* 0x100ebd790 */
    *(uint8_t *)(0x101e01320 + 0xb) = 0x79;  /* 0x100ebd7b0 */
    *(uint8_t *)(0x101e01320 + 0xc) = 0x2e;  /* 0x100ebd7bc */
    *(uint8_t *)(0x101e01320 + 0xd) = 0x66;  /* 0x100ebd7d0 */
    *(uint8_t *)(0x101e01320 + 0xe) = 0x69;  /* 0x100ebd7dc */
    *(uint8_t *)(0x101e01320 + 0xf) = 0x65;  /* 0x100ebd7f0 */
    *(uint8_t *)(0x101e01320 + 0x10) = 0x6c;  /* 0x100ebd7fc */
    *(uint8_t *)(0x101e01320 + 0x11) = 0x9b;  /* 0x100ebd81c */
    *(uint8_t *)(0x101e01320 + 0x12) = 0x73;  /* 0x100ebd83c */
    *(uint8_t *)(0x101e01320 + 0x13) = 0x44444400;  /* 0x100ebd848 */
    *(uint8_t *)(0x101e011d0) = 0x70;  /* 0x100ebd874 */
    *(uint8_t *)(0x101e011d0 + 0x1) = 0x7c;  /* 0x100ebd890 */
    *(uint8_t *)(0x101e011d0 + 0x2) = 0x61;  /* 0x100ebd8a0 */
    *(uint8_t *)(0x101e011d0 + 0x3) = 0x2e;  /* 0x100ebd8bc */
    *(uint8_t *)(0x101e011d0 + 0x4) = 0x6d;  /* 0x100ebd8d0 */
    *(uint8_t *)(0x101e011d0 + 0x5) = 0x7f;  /* 0x100ebd8e4 */
    *(uint8_t *)(0x101e011d0 + 0x6) = 0x79;  /* 0x100ebd8fc */
    *(uint8_t *)(0x101e011d0 + 0x7) = 0x64;  /* 0x100ebd90c */
    *(uint8_t *)(0x101e011d0 + 0x8) = 0x65;  /* 0x100ebd91c */
    *(uint8_t *)(0x101e011d0 + 0x9) = 0x72;  /* 0x100ebd928 */
    *(uint8_t *)(0x101e011d0 + 0xa) = 0x2e;  /* 0x100ebd934 */
    *(uint8_t *)(0x101e011d0 + 0xb) = 0x72;  /* 0x100ebd944 */
    *(uint8_t *)(0x101e011d0 + 0xc) = 0x6d;  /* 0x100ebd958 */
    *(uint8_t *)(0x101e011d0 + 0xd) = 0x6e;  /* 0x100ebd968 */
    *(uint8_t *)(0x101e011d0 + 0xe) = 0x67;  /* 0x100ebd974 */
    *(uint8_t *)(0x101e011d0 + 0xf) = 0x65;  /* 0x100ebd984 */
    *(uint8_t *)(0x101e011d0 + 0x10) = 0xffffff00;  /* 0x100ebd9a8 */
    *(uint8_t *)(0x101e0126f) = 0x70;  /* 0x100ebd9c8 */
    *(uint8_t *)(0x101e0126f + 0x1) = 0x74;  /* 0x100ebd9d8 */
    *(uint8_t *)(0x101e0126f + 0x2) = 0x75;  /* 0x100ebd9ec */
    *(uint8_t *)(0x101e0126f + 0x3) = 0x2e;  /* 0x100ebd9fc */
    *(uint8_t *)(0x101e0126f + 0x4) = 0xffffff70;  /* 0x100ebda08 */
    *(uint8_t *)(0x101e0126f + 0x5) = 0x61;  /* 0x100ebda20 */
    *(uint8_t *)(0x101e0126f + 0x6) = 0x67;  /* 0x100ebda2c */
    *(uint8_t *)(0x101e0126f + 0x7) = 0x65;  /* 0x100ebda48 */
    *(uint8_t *)(0x101e0126f + 0x8) = 0x5f;  /* 0x100ebda58 */
    *(uint8_t *)(0x101e0126f + 0x9) = 0x8c;  /* 0x100ebda70 */
    *(uint8_t *)(0x101e0126f + 0xa) = 0x69;  /* 0x100ebda7c */
    *(uint8_t *)(0x101e0126f + 0xb) = 0x7a;  /* 0x100ebda98 */
    *(uint8_t *)(0x101e0126f + 0xc) = 0x7f;  /* 0x100ebdab0 */
    *(uint8_t *)(0x101e0126f + 0xd) = 0xffffff00;  /* 0x100ebdabc */
    *(uint8_t *)(0x101e01236) = 0x70;  /* 0x100ebdad8 */
    *(uint8_t *)(0x101e01236 + 0x1) = 0xffffff74;  /* 0x100ebdae4 */
    *(uint8_t *)(0x101e01236 + 0x2) = 0x25;  /* 0x100ebdb04 */
    *(uint8_t *)(0x101e01236 + 0x3) = 0x2e;  /* 0x100ebdb0c */
    *(uint8_t *)(0x101e01236 + 0x4) = 0x8d;  /* 0x100ebdb2c */
    *(uint8_t *)(0x101e01236 + 0x5) = 0x6f;  /* 0x100ebdb38 */
    *(uint8_t *)(0x101e01236 + 0x6) = 0x6f;  /* 0x100ebdb44 */
    *(uint8_t *)(0x101e01236 + 0x7) = 0xb3;  /* 0x100ebdb64 */
    *(uint8_t *)(0x101e01236 + 0x8) = 0xffffff5f;  /* 0x100ebdb70 */
    *(uint8_t *)(0x101e01236 + 0x9) = 0x6c;  /* 0x100ebdb90 */
    *(uint8_t *)(0x101e01236 + 0xa) = 0x65;  /* 0x100ebdb9c */
    *(uint8_t *)(0x101e01236 + 0xb) = 0x76;  /* 0x100ebdba8 */
    *(uint8_t *)(0x101e01236 + 0xc) = 0x7d;  /* 0x100ebdbc0 */
    *(uint8_t *)(0x101e01236 + 0xd) = 0xffffff6c;  /* 0x100ebdbcc */
    *(uint8_t *)(0x101e01236 + 0xe) = 0xf1;  /* 0x100ebdbe8 */
    *(uint8_t *)(0x101e01210) = 0x70;  /* 0x100ebdc04 */
    *(uint8_t *)(0x101e01210 + 0x1) = 0xffffffffffffffff;  /* 0x100ebdc18 */
    *(uint8_t *)(0x101e01210 + 0x2) = 0x9e;  /* 0x100ebdc30 */
    *(uint8_t *)(0x101e01210 + 0x3) = 0xd1;  /* 0x100ebdc4c */
    *(uint8_t *)(0x101e01210 + 0x4) = 0x6c;  /* 0x100ebdc60 */
    *(uint8_t *)(0x101e01210 + 0x5) = 0x65;  /* 0x100ebdc70 */
    *(uint8_t *)(0x101e01210 + 0x6) = 0x76;  /* 0x100ebdc84 */
    *(uint8_t *)(0x101e01210 + 0x7) = 0x65;  /* 0x100ebdc94 */
    *(uint8_t *)(0x101e01210 + 0x8) = 0x6c;  /* 0x100ebdca0 */
    *(uint8_t *)(0x101e01210 + 0x9) = 0x5f;  /* 0x100ebdcb0 */
    *(uint8_t *)(0x101e01210 + 0xa) = 0xffffffffffffffef;  /* 0x100ebdcc4 */
    *(uint8_t *)(0x101e01210 + 0xb) = 0x4e;  /* 0x100ebdce0 */
    *(uint8_t *)(0x101e01210 + 0xc) = 0x99;  /* 0x100ebdd00 */
    *(uint8_t *)(0x101e01210 + 0xd) = 0x6f;  /* 0x100ebdd0c */
    *(uint8_t *)(0x101e01210 + 0xe) = 0xffffff2e;  /* 0x100ebdd18 */
    *(uint8_t *)(0x101e01210 + 0xf) = 0x70;  /* 0x100ebdd30 */
    *(uint8_t *)(0x101e01210 + 0x10) = 0x9c;  /* 0x100ebdd48 */
    *(uint8_t *)(0x101e01210 + 0x11) = 0xffffffffffffffeb;  /* 0x100ebdd5c */
    *(uint8_t *)(0x101e01210 + 0x12) = 0x6f;  /* 0x100ebdd74 */
    *(uint8_t *)(0x101e01210 + 0x13) = 0x74;  /* 0x100ebdd84 */
    *(uint8_t *)(0x101e01210 + 0x14) = 0xffffff65;  /* 0x100ebdd90 */
    *(uint8_t *)(0x101e01210 + 0x15) = 0x76;  /* 0x100ebdda8 */
    *(uint8_t *)(0x101e01210 + 0x16) = 0x99999900;  /* 0x100ebddb4 */
    *(uint8_t *)(0x101e011a5) = 0x91;  /* 0x100ebdddc */
    *(uint8_t *)(0x101e011a5 + 0x1) = 0x6f;  /* 0x100ebddfc */
    *(uint8_t *)(0x101e011a5 + 0x2) = 0x6e;  /* 0x100ebde0c */
    *(uint8_t *)(0x101e011a5 + 0x3) = 0x65;  /* 0x100ebde1c */
    *(uint8_t *)(0x101e011a5 + 0x4) = 0x0;  /* 0x100ebde28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23638, 0x0));  /* table 101e23638, 64 entries */  /* 0x100ebde3c */
    return 0;  /* 0x100ebde3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23648, 0x0));  /* table 101e23648, 64 entries */  /* 0x100ebdeb4 */
    return 0;  /* 0x100ebdeb4 */
    *(uint64_t *)(0x1020822e0) = 0x1;  /* 0x100ebdebc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a0;  /* 0x100ebdeec */
    *(uint64_t *)(0x1020822e0) = 0x1;  /* 0x100ebdf50 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a0;  /* 0x100ebdf80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23658, 0x1));  /* table 101e23658, 64 entries */  /* 0x100ebdf94 */
    return 0;  /* 0x100ebdf94 */
    /* decoy store removed: slot never read */
    if ((a6 == 0x0)) goto L_100ebe0c4;  /* 0x100ebdfb4 */
    /* decoy store removed: slot never read */
    if ((((((0x2532b786 / 0x7b75b384) ^ 0xce0483fa) * 0x6dadd4cf) & 0x90da05ae) < 0xb1c033bd)) goto L_100ebe030;  /* 0x100ebe028 */
    *(uint64_t *)(a6) = 0x101e011a5;  /* 0x100ebe02c */
    *(uint64_t *)(a6) = 0x101e011a5;  /* 0x100ebe0ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23688, 0x1));  /* table 101e23688, 64 entries */  /* 0x100ebe0c0 */
    return 0;  /* 0x100ebe0c0 */
    /* 0x100ebe0fc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23698, 0x1));  /* table 101e23698, 64 entries */  /* 0x100ebe138 */
    return 0;  /* 0x100ebe138 */
    /* 0x100ebe13c: ldaprb wzr, [x9] */
    /* 0x100ebe198: ldaprb w10, [x9] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e236a8, 0x0));  /* table 101e236a8, 64 entries */  /* 0x100ebe1ac */
    return 0;  /* 0x100ebe1ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e236b8, 0x0));  /* table 101e236b8, 64 entries */  /* 0x100ebe1d8 */
    return 0;  /* 0x100ebe1d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e236c8, 0x1));  /* table 101e236c8, 64 entries */  /* 0x100ebe250 */
    return 0;  /* 0x100ebe250 */
    t1 = sub_1013e63c0(0x101e011a5, a0, 0xe0, 0x101e01420, 0x62, 0x101e01261);  /* 0x100ebe25c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x3d0)) + (t1)));  /* runtime-computed target */  /* 0x100ebe274 */
    return 0;  /* 0x100ebe274 */
    /* 0x100ebe2a8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x100ebe300: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23cd8, 0x0));  /* table 101e23cd8, 64 entries */  /* 0x100ebe334 */
    return 0;  /* 0x100ebe334 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23ce8, 0x0));  /* table 101e23ce8, 64 entries */  /* 0x100ebe35c */
    return 0;  /* 0x100ebe35c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23cf8, 0x1));  /* table 101e23cf8, 64 entries */  /* 0x100ebe3b0 */
    return 0;  /* 0x100ebe3b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e237b8, 0x1));  /* table 101e237b8, 64 entries */  /* 0x100ebe41c */
    return 0;  /* 0x100ebe41c */
    *(uint8_t *)(0x101e01420) = 0;  /* 0x100ebe420 */
    *(uint8_t *)(0x101e01420) = 0;  /* 0x100ebe464 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e237c8, 0x0));  /* table 101e237c8, 64 entries */  /* 0x100ebe478 */
    return 0;  /* 0x100ebe478 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23af8, 0x0));  /* table 101e23af8, 64 entries */  /* 0x100ebe49c */
    return 0;  /* 0x100ebe49c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23948, 0x1));  /* table 101e23948, 64 entries */  /* 0x100ebe528 */
    return 0;  /* 0x100ebe528 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x20) = 0xec0bb8;  /* 0x100ebe534 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x28) = 0xec0bb8;  /* 0x100ebe534 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = 0xec0bb8;  /* 0x100ebe538 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x8) = 0xec0bb8;  /* 0x100ebe538 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x60) = 0xec0680;  /* 0x100ebe544 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x68) = 0xec0680;  /* 0x100ebe544 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x40) = 0xec0680;  /* 0x100ebe548 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x48) = 0xec0680;  /* 0x100ebe548 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0xa0) = 0xec0830;  /* 0x100ebe554 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0xa8) = 0xec0830;  /* 0x100ebe554 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x80) = 0xec0830;  /* 0x100ebe558 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x88) = 0xec0830;  /* 0x100ebe558 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0xe0) = 0xec08ec;  /* 0x100ebe564 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0xe8) = 0xec08ec;  /* 0x100ebe564 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0xc0) = 0xec08ec;  /* 0x100ebe568 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0xc8) = 0xec08ec;  /* 0x100ebe568 */
    /* 0x100ebe5a0: umull x9, w9, w10 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x20) = 0xebe338;  /* 0x100ebe5c0 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x28) = 0xebe338;  /* 0x100ebe5c0 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = 0xebe338;  /* 0x100ebe5c4 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x8) = 0xebe338;  /* 0x100ebe5c4 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x60) = 0xec05ac;  /* 0x100ebe5d0 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x68) = 0xec05ac;  /* 0x100ebe5d0 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x40) = 0xec05ac;  /* 0x100ebe5d4 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x48) = 0xec05ac;  /* 0x100ebe5d4 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0xa0) = 0xec074c;  /* 0x100ebe5e0 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0xa8) = 0xec074c;  /* 0x100ebe5e0 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x80) = 0xec074c;  /* 0x100ebe5e4 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x88) = 0xec074c;  /* 0x100ebe5e4 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0xe0) = 0xec0b9c;  /* 0x100ebe5f0 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0xe8) = 0xec0b9c;  /* 0x100ebe5f0 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0xc0) = 0xec0b9c;  /* 0x100ebe5f4 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0xc8) = 0xec0b9c;  /* 0x100ebe5f4 */
    /* decoy store removed: slot never read */
    if (((0xc5f6a525 >> 0xec08ec) > 0x351308ec)) goto L_100ebe56c;  /* 0x100ebe608 */
    goto L_100ebf6bc;  /* 0x100ebe608 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23c08, 0x101e23958));  /* table 101e23c08, 64 entries */  /* 0x100ebe620 */
    return 0;  /* 0x100ebe620 */
L_100ebe68c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec101c)) + (0x0)));  /* runtime-computed target */  /* 0x100ebe710 */
    return 0;  /* 0x100ebe710 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec100c)) + (0x0)));  /* runtime-computed target */  /* 0x100ebe770 */
    return 0;  /* 0x100ebe770 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec0ffc)) + (0x0 | ((/* csinc */ 0) ^ 0xec0b9c))));  /* runtime-computed target */  /* 0x100ebe790 */
    return 0;  /* 0x100ebe790 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec0fec)) + (0x0)));  /* runtime-computed target */  /* 0x100ebe838 */
    return 0;  /* 0x100ebe838 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec0fdc)) + (0x1)));  /* runtime-computed target */  /* 0x100ebe898 */
    return 0;  /* 0x100ebe898 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec0fcc)) + (((/* subs */ 0) > 0x271d2504 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ebe8c4 */
    return 0;  /* 0x100ebe8c4 */
    /* 0x100ebe8fc: umull x10, w10, w8 */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec0fbc)) + (((0x42ed15a3 >> 0xec0b9c) & ~ (0x5d530b9c ^ (0x42ed15a3 >> 0xec0b9c)) < 0xe3f60b9c ? 1 : 0)));  /* 0x100ebe92c */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100ebe934 */
    return 0;  /* 0x100ebe934 */
    /* 0x100ebe954: umull x10, w10, w11 */
    t3 = (0x67997a08 / 0x46a9c9b3) + ((0x67997a08 / 0x46a9c9b3) ^ 0xbd840b9c) - ((0x67997a08 / 0x46a9c9b3) & ~ 0xbd840b9c) >> 0xec0b9c;  /* 0x100ebe958 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec0fac)) + (((t3 & ~ 0x52c50b9c) > 0xbf800b9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100ebe97c */
    return 0;  /* 0x100ebe97c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec0f9c)) + (0x0)));  /* runtime-computed target */  /* 0x100ebe99c */
    return 0;  /* 0x100ebe99c */
    goto L_100ebe68c;  /* 0x100ebe9a0 */
L_100ebe9a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec0f8c)) + (0x0)));  /* runtime-computed target */  /* 0x100ebe9cc */
    return 0;  /* 0x100ebe9cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec124c)) + (0x1)));  /* runtime-computed target */  /* 0x100ebea48 */
    return 0;  /* 0x100ebea48 */
    *(uint64_t *)(0x101e06000) = *(uint64_t *)(((uint64_t)ax_frame) + 0xec0f9c);  /* 0x100ebea4c */
    *(uint64_t *)(0x101e06000) = *(uint64_t *)(((uint64_t)ax_frame) + 0xec0f9c);  /* 0x100ebea84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec123c)) + (0x1)));  /* runtime-computed target */  /* 0x100ebea98 */
    return 0;  /* 0x100ebea98 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec152c)) + ((0xbce10b9c != (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec123c)) + (0x1))) ? 1 : 0)));  /* 0x100ebeaac */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100ebeab4 */
    return 0;  /* 0x100ebeab4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec14ec)) + (0x0)));  /* runtime-computed target */  /* 0x100ebead8 */
    return 0;  /* 0x100ebead8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec146c)) + (0x0)));  /* runtime-computed target */  /* 0x100ebebf4 */
    return 0;  /* 0x100ebebf4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec145c)) + (0x1)));  /* runtime-computed target */  /* 0x100ebec1c */
    return 0;  /* 0x100ebec1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec144c)) + (0x1)));  /* runtime-computed target */  /* 0x100ebec9c */
    return 0;  /* 0x100ebec9c */
    t5 = ((((((0x9c06d92b / 0x1d1c8dbe) + 0xb52d0b9c) - 0xa7370b9c) - 0xb52d0b9c) + 0xafab0b9c) | ~ 0xb1a30b9c) * ((((((0x9c06d92b / 0x1d1c8dbe) + 0xb52d0b9c) - 0xa7370b9c) - 0xb52d0b9c) + 0xafab0b9c) & ~ 0xb1a30b9c);  /* 0x100ebecd8 */
    t6 = ((((((0x9c06d92b / 0x1d1c8dbe) + 0xb52d0b9c) - 0xa7370b9c) - 0xb52d0b9c) + 0xafab0b9c) | 0xb1a30b9c) * ((((((0x9c06d92b / 0x1d1c8dbe) + 0xb52d0b9c) - 0xa7370b9c) - 0xb52d0b9c) + 0xafab0b9c) & 0xb1a30b9c) + t5;  /* 0x100ebece4 */
    /* 0x100ebed10: ccmp x13, x17, #4, ne */
    t7 = (((*(uint64_t *)((t1 - 0x248446ee) + 0xb50)) | ~ 0xfc5b0b9c) == (*(uint64_t *)((t1 - 0x248446ee) + 0xb50)) ? 1 : 0);  /* 0x100ebed24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec143c)) + ((t6 == 0x50f0b9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100ebed38 */
    return 0;  /* 0x100ebed38 */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec142c)) + (t7 & ~ (((*(uint64_t *)((t1 - 0x248446ee) + 0xb50)) == 0xec0b9c ? 1 : 0) ^ t7)));  /* 0x100ebed4c */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100ebed54 */
    return 0;  /* 0x100ebed54 */
    t9 = (((0xb3e38152 / 0x42e2cb11) ^ 0x22220b9c) & ~ 0x95dc0b9c) - (((0xb3e38152 / 0x42e2cb11) ^ 0x1d80b9c) & 0x95dc0b9c) + 0x6ff00b9c;  /* 0x100ebedb0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec140c)) + (0x1)));  /* runtime-computed target */  /* 0x100ebee2c */
    return 0;  /* 0x100ebee2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec13fc)) + (0x0)));  /* runtime-computed target */  /* 0x100ebee4c */
    return 0;  /* 0x100ebee4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec13ec)) + (0x1)));  /* runtime-computed target */  /* 0x100ebeee8 */
    return 0;  /* 0x100ebeee8 */
    /* decoy store removed: slot never read */
    /* 0x100ebef78: umull x14, w14, w11 */
    /* 0x100ebef90: umull x14, w14, w12 */
    t10 = (0x2e01d4c0 >> 0xec0b9c) + ((0x2e01d4c0 >> 0xec0b9c) ^ 0xd4010b9c) - ((0x2e01d4c0 >> 0xec0b9c) & ~ 0xd4010b9c) >> 0xec0b9c;  /* 0x100ebef94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec14cc)) + ((t10 < 0x28830b9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100ebefb0 */
    return 0;  /* 0x100ebefb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec14bc)) + (0x0)));  /* runtime-computed target */  /* 0x100ebefd8 */
    return 0;  /* 0x100ebefd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec14ac)) + (0x1)));  /* runtime-computed target */  /* 0x100ebf048 */
    return 0;  /* 0x100ebf048 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec13bc)) + (0x0)));  /* runtime-computed target */  /* 0x100ebf064 */
    return 0;  /* 0x100ebf064 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec137c)) + (0x0)));  /* runtime-computed target */  /* 0x100ebf0c8 */
    return 0;  /* 0x100ebf0c8 */
    /* 0x100ebf0f8: umull x10, w9, w10 */
    t11 = (0x31af0b9c >> 0xec0b9c) + ((0x969c60dc / 0x5862e1c6) | ~ 0xc69b0b9c) & ((0x969c60dc / 0x5862e1c6) | 0xc69b0b9c) - (0x31af0b9c >> 0xec0b9c);  /* 0x100ebf104 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec136c)) + ((((t11 >> 0xec0b9c) * 0xb3f0b9c) > 0x66b30b9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100ebf138 */
    return 0;  /* 0x100ebf138 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec135c)) + ((a7 == 0xec0b9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100ebf158 */
    return 0;  /* 0x100ebf158 */
    /* decoy store removed: slot never read */
    /* 0x100ebf1d0: umull x14, w14, w11 */
    t12 = (((0xe0f834 / 0x43693711) >> 0xec0b9c) | 0x54630b9c) * (((0xe0f834 / 0x43693711) >> 0xec0b9c) & 0x54630b9c) + (((0xe0f834 / 0x43693711) >> 0xec0b9c) | ~ 0x54630b9c) * (((0xe0f834 / 0x43693711) >> 0xec0b9c) & ~ 0x54630b9c);  /* 0x100ebf1f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec130c)) + (((t12 & 0x4c860b9c) > 0x8c520b9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100ebf210 */
    return 0;  /* 0x100ebf210 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec12fc)) + (0x0)));  /* runtime-computed target */  /* 0x100ebf240 */
    return 0;  /* 0x100ebf240 */
    /* 0x100ebf280: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t13 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec12ec)) + (((((0xffffffff4800c400 << 0xec0b9c) - 0xffffffff6a84ce9c) >> 0xec0b9c) == 0x83e20b9c ? 1 : 0)));  /* 0x100ebf2a0 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100ebf2a8 */
    return 0;  /* 0x100ebf2a8 */
    /* 0x100ebf2e8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec12bc)) + (((0x9f90e9a5 >> 0xec0b9c) != 0x78dc0b9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100ebf310 */
    return 0;  /* 0x100ebf310 */
    t14 = sub_100ec10cc(0x102f42b9c, ((uint64_t)ax_frame) + 0x0, 0xa1e20000, 0x81a20000, 0x20400000, t1 - 0x248446ee);  /* 0x100ebf320 */
    t15 = sub_100ec10cc(0x102f42b9c, ((uint64_t)ax_frame) + 0x0, 0xa1e20000, 0x81a20000, 0x20400000, t1 - 0x248446ee);  /* 0x100ebf384 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec12ac)) + (0x0)));  /* runtime-computed target */  /* 0x100ebf398 */
    return 0;  /* 0x100ebf398 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec129c)) + ((t15 == 0xec0b9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100ebf3b4 */
    return 0;  /* 0x100ebf3b4 */
    t16 = (((0xd64886ce / 0x2607665e) & 0xcbdf0b9c) | 0x426a0b9c) * (((0xd64886ce / 0x2607665e) & 0xcbdf0b9c) & 0x426a0b9c) + (((0xd64886ce / 0x2607665e) & 0xcbdf0b9c) | ~ 0x426a0b9c) * (((0xd64886ce / 0x2607665e) & 0xcbdf0b9c) & ~ 0x426a0b9c);  /* 0x100ebf3f8 */
    /* 0x100ebf404: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec128c)) + (((t16 >> 0xec0b9c) > 0x76560b9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100ebf434 */
    return 0;  /* 0x100ebf434 */
    *(uint64_t *)(0x101e06000 + 0x20) = *(uint32_t *)(t15 + 0x48);  /* 0x100ebf44c */
    *(uint64_t *)(0x101e06000 + 0x28) = *(uint32_t *)(t15 + 0x48);  /* 0x100ebf44c */
    *(uint64_t *)(0x101e06000) = *(uint32_t *)(t15 + 0x48);  /* 0x100ebf450 */
    *(uint64_t *)(0x101e06000 + 0x8) = *(uint32_t *)(t15 + 0x48);  /* 0x100ebf450 */
    *(uint64_t *)(0x101e06000 + 0x60) = *(uint32_t *)(t15 + 0x88);  /* 0x100ebf464 */
    *(uint64_t *)(0x101e06000 + 0x68) = *(uint32_t *)(t15 + 0x88);  /* 0x100ebf464 */
    *(uint64_t *)(0x101e06000 + 0x40) = *(uint32_t *)(t15 + 0x88);  /* 0x100ebf468 */
    *(uint64_t *)(0x101e06000 + 0x48) = *(uint32_t *)(t15 + 0x88);  /* 0x100ebf468 */
    *(uint64_t *)(0x101e06000 + 0xa0) = *(uint32_t *)(t15 + 0xc8);  /* 0x100ebf47c */
    *(uint64_t *)(0x101e06000 + 0xa8) = *(uint32_t *)(t15 + 0xc8);  /* 0x100ebf47c */
    *(uint64_t *)(0x101e06000 + 0x80) = *(uint32_t *)(t15 + 0xc8);  /* 0x100ebf480 */
    *(uint64_t *)(0x101e06000 + 0x88) = *(uint32_t *)(t15 + 0xc8);  /* 0x100ebf480 */
    *(uint64_t *)(0x101e06000 + 0xe0) = *(uint32_t *)((t15 + 0xec0b9c) + 0xf0);  /* 0x100ebf494 */
    *(uint64_t *)(0x101e06000 + 0xe8) = *(uint32_t *)((t15 + 0xec0b9c) + 0xf0);  /* 0x100ebf494 */
    *(uint64_t *)(0x101e06000 + 0xc0) = *(uint32_t *)((t15 + 0xec0b9c) + 0xf0);  /* 0x100ebf498 */
    *(uint64_t *)(0x101e06000 + 0xc8) = *(uint32_t *)((t15 + 0xec0b9c) + 0xf0);  /* 0x100ebf498 */
    *(uint64_t *)(0x101e06000 + 0x20) = *(uint32_t *)(t15 + 0x18);  /* 0x100ebf4b0 */
    *(uint64_t *)(0x101e06000 + 0x28) = *(uint32_t *)(t15 + 0x18);  /* 0x100ebf4b0 */
    *(uint64_t *)(0x101e06000) = *(uint32_t *)(t15 + 0x18);  /* 0x100ebf4b4 */
    *(uint64_t *)(0x101e06000 + 0x8) = *(uint32_t *)(t15 + 0x18);  /* 0x100ebf4b4 */
    *(uint64_t *)(0x101e06000 + 0x60) = *(uint32_t *)(t15 + 0x58);  /* 0x100ebf4c8 */
    *(uint64_t *)(0x101e06000 + 0x68) = *(uint32_t *)(t15 + 0x58);  /* 0x100ebf4c8 */
    *(uint64_t *)(0x101e06000 + 0x40) = *(uint32_t *)(t15 + 0x58);  /* 0x100ebf4cc */
    *(uint64_t *)(0x101e06000 + 0x48) = *(uint32_t *)(t15 + 0x58);  /* 0x100ebf4cc */
    *(uint64_t *)(0x101e06000 + 0xa0) = *(uint32_t *)(t15 + 0x98);  /* 0x100ebf4e0 */
    *(uint64_t *)(0x101e06000 + 0xa8) = *(uint32_t *)(t15 + 0x98);  /* 0x100ebf4e0 */
    *(uint64_t *)(0x101e06000 + 0x80) = *(uint32_t *)(t15 + 0x98);  /* 0x100ebf4e4 */
    *(uint64_t *)(0x101e06000 + 0x88) = *(uint32_t *)(t15 + 0x98);  /* 0x100ebf4e4 */
    *(uint64_t *)(0x101e06000 + 0xe0) = *(uint32_t *)(t15 + 0xd8);  /* 0x100ebf4f8 */
    *(uint64_t *)(0x101e06000 + 0xe8) = *(uint32_t *)(t15 + 0xd8);  /* 0x100ebf4f8 */
    *(uint64_t *)(0x101e06000 + 0xc0) = *(uint32_t *)(t15 + 0xd8);  /* 0x100ebf4fc */
    *(uint64_t *)(0x101e06000 + 0xc8) = *(uint32_t *)(t15 + 0xd8);  /* 0x100ebf4fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec127c)) + 0x8));  /* runtime-computed target */  /* 0x100ebf514 */
    return 0;  /* 0x100ebf514 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec13ac)) + (0x0)));  /* runtime-computed target */  /* 0x100ebf5cc */
    return 0;  /* 0x100ebf5cc */
    *(uint64_t *)(0x101e06000 + 0x20) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0x20);  /* 0x100ebf5d8 */
    *(uint64_t *)(0x101e06000 + 0x28) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0x20);  /* 0x100ebf5d8 */
    *(uint64_t *)(0x101e06000) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0x20);  /* 0x100ebf5dc */
    *(uint64_t *)(0x101e06000 + 0x8) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0x20);  /* 0x100ebf5dc */
    *(uint64_t *)(0x101e06000 + 0x60) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0x60);  /* 0x100ebf5e8 */
    *(uint64_t *)(0x101e06000 + 0x68) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0x60);  /* 0x100ebf5e8 */
    *(uint64_t *)(0x101e06000 + 0x40) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0x60);  /* 0x100ebf5ec */
    *(uint64_t *)(0x101e06000 + 0x48) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0x60);  /* 0x100ebf5ec */
    *(uint64_t *)(0x101e06000 + 0xa0) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0xa0);  /* 0x100ebf5f8 */
    *(uint64_t *)(0x101e06000 + 0xa8) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0xa0);  /* 0x100ebf5f8 */
    *(uint64_t *)(0x101e06000 + 0x80) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0xa0);  /* 0x100ebf5fc */
    *(uint64_t *)(0x101e06000 + 0x88) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0xa0);  /* 0x100ebf5fc */
    *(uint64_t *)(0x101e06000 + 0xe0) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0xe0);  /* 0x100ebf608 */
    *(uint64_t *)(0x101e06000 + 0xe8) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0xe0);  /* 0x100ebf608 */
    *(uint64_t *)(0x101e06000 + 0xc0) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0xe0);  /* 0x100ebf60c */
    *(uint64_t *)(0x101e06000 + 0xc8) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0xe0);  /* 0x100ebf60c */
    *(uint64_t *)(0x101e06000 + 0x20) = *(uint32_t *)(*(uint32_t *)(t15 + 0xd8) + 0x101dff000);  /* 0x100ebf670 */
    *(uint64_t *)(0x101e06000 + 0x28) = *(uint32_t *)(*(uint32_t *)(t15 + 0xd8) + 0x101dff000);  /* 0x100ebf670 */
    *(uint64_t *)(0x101e06000) = *(uint32_t *)(*(uint32_t *)(t15 + 0xd8) + 0x101dff000);  /* 0x100ebf674 */
    *(uint64_t *)(0x101e06000 + 0x8) = *(uint32_t *)(*(uint32_t *)(t15 + 0xd8) + 0x101dff000);  /* 0x100ebf674 */
    *(uint64_t *)(0x101e06000 + 0x60) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0x40);  /* 0x100ebf680 */
    *(uint64_t *)(0x101e06000 + 0x68) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0x40);  /* 0x100ebf680 */
    *(uint64_t *)(0x101e06000 + 0x40) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0x40);  /* 0x100ebf684 */
    *(uint64_t *)(0x101e06000 + 0x48) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0x40);  /* 0x100ebf684 */
    *(uint64_t *)(0x101e06000 + 0xa0) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0x80);  /* 0x100ebf690 */
    *(uint64_t *)(0x101e06000 + 0xa8) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0x80);  /* 0x100ebf690 */
    *(uint64_t *)(0x101e06000 + 0x80) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0x80);  /* 0x100ebf694 */
    *(uint64_t *)(0x101e06000 + 0x88) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0x80);  /* 0x100ebf694 */
    *(uint64_t *)(0x101e06000 + 0xe0) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0xc0);  /* 0x100ebf6a0 */
    *(uint64_t *)(0x101e06000 + 0xe8) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0xc0);  /* 0x100ebf6a0 */
    *(uint64_t *)(0x101e06000 + 0xc0) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0xc0);  /* 0x100ebf6a4 */
    *(uint64_t *)(0x101e06000 + 0xc8) = *(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0xc0);  /* 0x100ebf6a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec139c)) + (0x0)));  /* runtime-computed target */  /* 0x100ebf6b8 */
    return 0;  /* 0x100ebf6b8 */
    /* 0x100ebf71c: umull x8, w8, w9 */
    t17 = (0x94f73bbda3f60000 >> (*(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0xc0))) >> (*(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0xc0));  /* 0x100ebf720 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec0e8c)) + ((t17 > 0x9fc00000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ebf748 */
    return 0;  /* 0x100ebf748 */
    /* decoy store removed: slot never read */
    t18 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec125c)) + ((0xa6000000 == (*(uint32_t *)((*(uint32_t *)(t15 + 0xd8) + 0x101dff000) + 0xc0)) ? 1 : 0)));  /* 0x100ebf764 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100ebf774 */
    return 0;  /* 0x100ebf774 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xec0bac) = 0;  /* 0x100ebf778 */
    *(uint64_t *)(0x5de60000) = 0;  /* 0x100ebf77c */
    *(uint64_t *)(0x101e06000) = 0;  /* 0x100ebf780 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) = 0x4000;  /* 0x100ebf78c */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x10) = 0x4000;  /* 0x100ebf794 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x18) = 0x4000;  /* 0x100ebf79c */
    /* 0x100ebf7a0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20) = 0x4000;  /* 0x100ebf7a8 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x30) = 0x4000;  /* 0x100ebf7ac */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x38) = 0x4000;  /* 0x100ebf7ac */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x50) = 0x4000;  /* 0x100ebf7b0 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x58) = 0x4000;  /* 0x100ebf7b0 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x70) = 0x4000;  /* 0x100ebf7b4 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x78) = 0x4000;  /* 0x100ebf7b4 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x90) = 0x4000;  /* 0x100ebf7b8 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x98) = 0x4000;  /* 0x100ebf7b8 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0xb0) = 0x4000;  /* 0x100ebf7bc */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0xb8) = 0x4000;  /* 0x100ebf7bc */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0xd0) = 0x4000;  /* 0x100ebf7c0 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0xd8) = 0x4000;  /* 0x100ebf7c0 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0xf0) = 0x4000;  /* 0x100ebf7c4 */
    /* 0x100ebf7cc: ccmp x6, x20, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec121c)) + ((a0 < 0x4000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ebf7e8 */
    return 0;  /* 0x100ebf7e8 */
    /* 0x100ebf854: ccmp x1, x17, #0, hs */
    /* decoy store removed: slot never read */
    t19 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec11fc)) + (((((a0 - 0x5e010bff0f474000) - 0xf8db0000) + 0x5e010bff0f474000) < (*(uint64_t *)(a3 + 0x4000)) ? 1 : 0)));  /* 0x100ebf864 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100ebf86c */
    return 0;  /* 0x100ebf86c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec11dc)) + (0x1)));  /* runtime-computed target */  /* 0x100ebf8e0 */
    return 0;  /* 0x100ebf8e0 */
    t20 = ((((a0 - 0x5e010bff0f474000) - 0xf8db0000) + 0x5e010bff0f474000) - (*(uint64_t *)(a3 + 0x4000)) > ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000) ? 1 : 0);  /* 0x100ebf8f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec11cc)) + (t20)));  /* runtime-computed target */  /* 0x100ebf904 */
    return 0;  /* 0x100ebf904 */
    /* 0x100ebf93c: umull x17, w17, w0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec11bc)) + ((((0x2b992f1df63c21 >> 0x4000) | 0x9fee4000) > 0x6e4c4000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ebf970 */
    return 0;  /* 0x100ebf970 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec11ac)) + (0x1)));  /* runtime-computed target */  /* 0x100ebf9e4 */
    return 0;  /* 0x100ebf9e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec119c)) + (0x0)));  /* runtime-computed target */  /* 0x100ebfa04 */
    return 0;  /* 0x100ebfa04 */
    /* 0x100ebfa18: ccmp x1, x17, #0, hs */
    /* decoy store removed: slot never read */
    t21 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec11fc)) + (((((a0 - 0x5e010bff0f474000) - 0xf8db0000) + 0x5e010bff0f474000) < (*(uint64_t *)(a3 + 0x8000)) ? 1 : 0)));  /* 0x100ebfa28 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100ebfa30 */
    return 0;  /* 0x100ebfa30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec11ec)) + (0x1)));  /* runtime-computed target */  /* 0x100ebfaa4 */
    return 0;  /* 0x100ebfaa4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec118c)) + (0x0)));  /* runtime-computed target */  /* 0x100ebfac8 */
    return 0;  /* 0x100ebfac8 */
    *(uint64_t *)(0xa6000000) = 0x101e05000;  /* 0x100ebfacc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec0e0c)) + (0x1)));  /* runtime-computed target */  /* 0x100ebfba4 */
    return 0;  /* 0x100ebfba4 */
    /* decoy store removed: slot never read */
    t22 = sub_1013e63c0(a0, ((uint64_t)ax_frame) + 0xec0bac, 0x4000, *(uint64_t *)(a3 + 0xb50), 0xd000152e, a3);  /* 0x100ebfbbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec117c)) + (t22)));  /* runtime-computed target */  /* 0x100ebfbd0 */
    return 0;  /* 0x100ebfbd0 */
    /* decoy store removed: slot never read */
    /* 0x100ebfc4c: eon w14, w14, w9 */
    t23 = ((0xffffffff1371040b << 0x4000) - 0xffffffff1373040b) + (0x45624000 | ~ ((0xffffffff1371040b << 0x4000) - 0xffffffff1373040b));  /* 0x100ebfc60 */
    t24 = ((t23 + 0x4000) | 0xd3224000) * ((t23 + 0x4000) & 0xd3224000) + ((t23 + 0x4000) | ~ 0xd3224000) * ((t23 + 0x4000) & ~ 0xd3224000);  /* 0x100ebfc80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec115c)) + ((t24 == 0xe1a14000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ebfc9c */
    return 0;  /* 0x100ebfc9c */
    /* 0x100ebfcc0: eon w8, w8, w9 */
    /* 0x100ebfcfc: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    t25 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec113c)) + (((((0x125d4000 >> 0x4000) + (0x125d4000 >> 0x4000 - 0x64b9d6e4) >> 0x4000) * 0x8e304000) != 0x6a9d4000 ? 1 : 0)));  /* 0x100ebfd34 */
    ax_indirect_jump(t25);  /* runtime-computed target */  /* 0x100ebfd40 */
    return 0;  /* 0x100ebfd40 */
    t26 = sub_1013e63c0(0xa6004000, 0x5de60000, 0x4000, *(uint64_t *)(a3 + 0xb50), 0xd000152e, a3);  /* 0x100ebfd60 */
    /* 0x100ebfd8c: umull x8, w8, w9 */
    t27 = sub_1013e63c0(0xa6004000, 0x5de60000, 0x4000, *(uint64_t *)(a3 + 0xb50), 0xd000152e, a3);  /* 0x100ebfdc8 */
    /* decoy store removed: slot never read */
    t28 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec112c)) + (((((((0xce0b5008 << 0x4000) - 0xcedbd09a) >> 0x4000) & 0x52264000) | 0x5cdd4000) < 0xcecd4000 ? 1 : 0)));  /* 0x100ebfde0 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x100ebfdf0 */
    return 0;  /* 0x100ebfdf0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec111c)) + (((*(uint32_t *)(0x5de60000)) >= 0x4000 ? 0 : t27))));  /* runtime-computed target */  /* 0x100ebfe08 */
    return 0;  /* 0x100ebfe08 */
    /* 0x100ebfe54: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec10fc)) + (0x0)));  /* runtime-computed target */  /* 0x100ebfedc */
    return 0;  /* 0x100ebfedc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec10ec)) + (0x0)));  /* runtime-computed target */  /* 0x100ebff00 */
    return 0;  /* 0x100ebff00 */
    t29 = sub_1013e63c0(0xa6004000, 0x101e06000, 0x4000, *(uint64_t *)(0x52264000 + 0xb50), 0xd000152e, a3);  /* 0x100ebff14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec10dc)) + (0)));  /* runtime-computed target */  /* 0x100ebff38 */
    return 0;  /* 0x100ebff38 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec10bc)) + 0x8));  /* runtime-computed target */  /* 0x100ebffa4 */
    return 0;  /* 0x100ebffa4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec10ac)) + (0x0)));  /* runtime-computed target */  /* 0x100ebffc8 */
    return 0;  /* 0x100ebffc8 */
    t30 = sub_1013e63c0(a0 + 0x4000, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100, 0x4000, *(uint64_t *)(0x52264000 + 0xb50), 0xd000152e, a3);  /* 0x100ebffe0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec109c)) + (t30)));  /* runtime-computed target */  /* 0x100ebfff4 */
    return 0;  /* 0x100ebfff4 */
    v10_4c = (((0x237612e60a2823ff << 0x4000) - 0x237612e66bf863ff) + 0x32314000) - (((0x237612e60a2823ff << 0x4000) - 0x237612e66bf863ff) & 0x32314000);  /* 0x100ec004c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec107c)) + (0x0)));  /* runtime-computed target */  /* 0x100ec00ac */
    return 0;  /* 0x100ec00ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec106c)) + (0x0)));  /* runtime-computed target */  /* 0x100ec00d0 */
    return 0;  /* 0x100ec00d0 */
    v10_120 = (0x411f4000 & ~ (((0x5b5120d9 / 0x7b9aaafc) ^ 0x17f64000) + 0xa7594000)) | ((((0x5b5120d9 / 0x7b9aaafc) ^ 0x17f64000) + 0xa7594000) & ~ 0x411f4000);  /* 0x100ec0120 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec105c)) + ((v10_120 < 0x72b04000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ec0148 */
    return 0;  /* 0x100ec0148 */
    /* 0x100ec0164: ccmp x12, x13, #4, ne */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xec0bac) = ((/* csinc */ 0) != 0x4000 ? 0 : *(uint64_t *)(a3 + 0xb50)) | (*(uint64_t *)(((uint64_t)ax_frame) + 0xec0bac));  /* 0x100ec018c */
    v11_1d4 = (((0x17cc9c63 / 0x9170de30) ^ 0x6a854000) & 0xc23c4000) | (((0x17cc9c63 / 0x9170de30) ^ 0x957a4000) & ~ 0xc23c4000) ^ 0x78c60000;  /* 0x100ec01d4 */
    /* 0x100ec0214: ccmp x14, x12, #4, ne */
    /* 0x100ec021c: ccmp x12, #0, #4, eq */
    v0_22c = (((*(uint64_t *)(a3 + 0xb50)) & 0x4000) == 0x4000 ? 0 : *(uint64_t *)(a3 + 0xb50)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0xec0bac)) - (*(uint64_t *)(((uint64_t)ax_frame) + 0xec0bac)) & (((*(uint64_t *)(a3 + 0xb50)) & 0x4000) == 0x4000 ? 0 : *(uint64_t *)(a3 + 0xb50));  /* 0x100ec022c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xec0bac) = v0_22c;  /* 0x100ec0230 */
    /* 0x100ec0244: ccmp x0, x20, #0, eq */
    /* decoy store removed: slot never read */
    v11_254 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec104c)) + ((((v11_1d4 | ~ (((0x17cc9c63 / 0x9170de30) ^ 0x6a854000) | ~ 0xbafa4000)) ^ 0x890e4000) > 0x57134000 ? 1 : 0)));  /* 0x100ec0254 */
    ax_indirect_jump(v11_254);  /* runtime-computed target */  /* 0x100ec025c */
    return 0;  /* 0x100ec025c */
    uint64_t t_260 = sub_1013e5c88(v0_22c, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100, 0x4000, *(uint64_t *)(0x52264000 + 0xb50), 0xd000152e, a3);  /* 0x100ec0260 */
    uint64_t t_264 = sub_1013e5c88(t_260, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100, 0x4000, *(uint64_t *)(0x52264000 + 0xb50), 0xd000152e, a3);  /* 0x100ec0264 */
    /* 0x100ec0270: ccmp x8, x0, #0, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xec15dc)));  /* runtime-computed target */  /* 0x100ec0288 */
    return 0;  /* 0x100ec0288 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec15cc)) + ((a0 >= 0x4000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ec02a4 */
    return 0;  /* 0x100ec02a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec15bc)) + (0x1)));  /* runtime-computed target */  /* 0x100ec030c */
    return 0;  /* 0x100ec030c */
    /* 0x100ec032c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    v9_35c = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec15ac)) + (((((0x5bb5c4ec / 0x24289739) >> 0x4000) | 0x54484000) < 0x6beb4000 ? 1 : 0)));  /* 0x100ec035c */
    ax_indirect_jump(v9_35c);  /* runtime-computed target */  /* 0x100ec0364 */
    return 0;  /* 0x100ec0364 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec159c)) + (((*(uint32_t *)(a3 + 0xb48)) == 0x4000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ec03ac */
    return 0;  /* 0x100ec03ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec158c)) + (((*(uint64_t *)(a3 + 0x4000)) == (a0 - t_264) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ec03cc */
    return 0;  /* 0x100ec03cc */
    /* 0x100ec03f8: umull x16, w16, w17 */
    v16_418 = (((((0x128eb1575 >> 0x4000) >> 0x4000) | 0xaae44000) & ~ 0xb8964000) << 0x4000) - ((((0x128eb1575 >> 0x4000) >> 0x4000) | 0xaae44000) ^ 0xb8964000);  /* 0x100ec0418 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec157c)) + ((v16_418 != 0xa44a4000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ec043c */
    return 0;  /* 0x100ec043c */
    /* 0x100ec0464: umull x16, w16, w17 */
    v16_498 = (((0x10e64000 & ~ ((0xc0298805 >> 0x4000) & 0x4000)) | (((0xc0298805 >> 0x4000) & 0x4000) & ~ 0x10e64000) ^ 0xa4cb0000) < 0x55b54000 ? 1 : 0);  /* 0x100ec0498 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec156c)) + (v16_498)));  /* runtime-computed target */  /* 0x100ec04ac */
    return 0;  /* 0x100ec04ac */
    /* decoy store removed: slot never read */
    v0_4c4 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec155c)) + ((((a3 + 0x4000) + 0x4000) == (a3 + 0x4000) + (*(uint32_t *)(a3 + 0xb48)) ? 1 : 0)));  /* 0x100ec04c4 */
    ax_indirect_jump(v0_4c4);  /* runtime-computed target */  /* 0x100ec04cc */
    return 0;  /* 0x100ec04cc */
    /* decoy store removed: slot never read */
    v15_544 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec154c)) + (((((((0xb4c1db7f / 0x24e5a0b3) + 0xa59f4000) - 0x6ad54000) - 0xa59f4000) * 0x69364000) != 0x7af04000 ? 1 : 0)));  /* 0x100ec0544 */
    ax_indirect_jump(v15_544);  /* runtime-computed target */  /* 0x100ec054c */
    return 0;  /* 0x100ec054c */
    v11_568 = (*(uint32_t *)(((a3 + 0x4000) + 0x4000) + 0x7b0)) - (*(uint32_t *)((a3 + 0x4000) + (*(uint32_t *)(a3 + 0xb48)) + 0x7b4)) ^ 0x28674000;  /* 0x100ec0568 */
    *(uint64_t *)(0x52264000) = 0x25e14000;  /* 0x100ec0580 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec0e4c)) + (((v11_568 | a0) == 0xbcbf4000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ec0594 */
    return 0;  /* 0x100ec0594 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec0f1c)) + (0x4000)));  /* runtime-computed target */  /* 0x100ec05a8 */
    return 0;  /* 0x100ec05a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4370)) + (0x0)));  /* runtime-computed target */  /* 0x100ec05d4 */
    return 0;  /* 0x100ec05d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4360)) + (0x0)));  /* runtime-computed target */  /* 0x100ec063c */
    return 0;  /* 0x100ec063c */
    *(uint64_t *)(a4 + 0xc0) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0xc0);  /* 0x100ec0644 */
    *(uint64_t *)(a4 + 0xc8) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0xc0);  /* 0x100ec0644 */
    *(uint64_t *)(a4 + 0xe0) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0xe0);  /* 0x100ec064c */
    *(uint64_t *)(a4 + 0xe8) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0xe0);  /* 0x100ec064c */
    *(uint64_t *)(a4 + 0x80) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x80);  /* 0x100ec0654 */
    *(uint64_t *)(a4 + 0x88) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x80);  /* 0x100ec0654 */
    *(uint64_t *)(a4 + 0xa0) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0xa0);  /* 0x100ec065c */
    *(uint64_t *)(a4 + 0xa8) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0xa0);  /* 0x100ec065c */
    *(uint64_t *)(a4 + 0x40) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x40);  /* 0x100ec0664 */
    *(uint64_t *)(a4 + 0x48) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x40);  /* 0x100ec0664 */
    *(uint64_t *)(a4 + 0x60) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x60);  /* 0x100ec066c */
    *(uint64_t *)(a4 + 0x68) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x60);  /* 0x100ec066c */
    *(uint64_t *)(a4) = *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100);  /* 0x100ec0674 */
    *(uint64_t *)(a4 + 0x8) = *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100);  /* 0x100ec0674 */
    *(uint64_t *)(a4 + 0x20) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20);  /* 0x100ec067c */
    *(uint64_t *)(a4 + 0x28) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20);  /* 0x100ec067c */
    *(uint64_t *)(a4 + 0xc0) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0xc0);  /* 0x100ec06bc */
    *(uint64_t *)(a4 + 0xc8) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0xc0);  /* 0x100ec06bc */
    v11_6d0 = (((0x12020820e << (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0xc0))) - 0x12c65c20e) == 0x94f70000 ? 1 : 0);  /* 0x100ec06d0 */
    *(uint64_t *)(a4 + 0xe0) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0xe0);  /* 0x100ec06d8 */
    *(uint64_t *)(a4 + 0xe8) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0xe0);  /* 0x100ec06d8 */
    *(uint64_t *)(a4 + 0x80) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x80);  /* 0x100ec06e0 */
    *(uint64_t *)(a4 + 0x88) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x80);  /* 0x100ec06e0 */
    *(uint64_t *)(a4 + 0xa0) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0xa0);  /* 0x100ec06e8 */
    *(uint64_t *)(a4 + 0xa8) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0xa0);  /* 0x100ec06e8 */
    *(uint64_t *)(a4 + 0x40) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x40);  /* 0x100ec06f0 */
    *(uint64_t *)(a4 + 0x48) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x40);  /* 0x100ec06f0 */
    *(uint64_t *)(a4 + 0x60) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x60);  /* 0x100ec06f8 */
    *(uint64_t *)(a4 + 0x68) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x60);  /* 0x100ec06f8 */
    *(uint64_t *)(a4) = *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100);  /* 0x100ec0700 */
    *(uint64_t *)(a4 + 0x8) = *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100);  /* 0x100ec0700 */
    *(uint64_t *)(a4 + 0x20) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20);  /* 0x100ec0708 */
    *(uint64_t *)(a4 + 0x28) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20);  /* 0x100ec0708 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4350)) + (v11_6d0)));  /* runtime-computed target */  /* 0x100ec0724 */
    return 0;  /* 0x100ec0724 */
    /* decoy store removed: slot never read */
    v8_738 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4340)) + ((0 > (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20)) ? 1 : 0)));  /* 0x100ec0738 */
    ax_indirect_jump(v8_738);  /* runtime-computed target */  /* 0x100ec0748 */
    return 0;  /* 0x100ec0748 */
    /* 0x100ec0768: umull x8, w8, w9 */
    v8_778 = (0x6623945ae2290f23 >> (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20))) - 0x6a420000;  /* 0x100ec0778 */
    /* decoy store removed: slot never read */
    v8_798 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20))) + 0x310)) + ((v8_778 == 0x64950000 ? 1 : 0)));  /* 0x100ec0798 */
    ax_indirect_jump(v8_798);  /* runtime-computed target */  /* 0x100ec07a8 */
    return 0;  /* 0x100ec07a8 */
    uint64_t t_7b4 = sub_100ec20a8(*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20) + 0x102082000, 0xa4090000, 0x4000, a0, 0xd000152e, a3);  /* 0x100ec07b4 */
    /* 0x100ec07d4: umull x8, w8, w9 */
    v8_7e4 = (0x6623945ae2290f23 >> (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20))) - 0x6a420000;  /* 0x100ec07e4 */
    /* decoy store removed: slot never read */
    v8_804 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20))) + 0x310)) + ((v8_7e4 == 0x64950000 ? 1 : 0)));  /* 0x100ec0804 */
    ax_indirect_jump(v8_804);  /* runtime-computed target */  /* 0x100ec0814 */
    return 0;  /* 0x100ec0814 */
    uint64_t t_82c = sub_100ec2720(*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20) + 0x102082000, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, 0x101e06000, 0xd000152e, a3);  /* 0x100ec082c */
    /* 0x100ec0878: umull x9, w8, w9 */
    v8_884 = (0x2c560000 >> (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20))) + (0x2c560000 >> (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20)) - 0x154cf0000);  /* 0x100ec0884 */
    uint64_t t_8ac = sub_100ec2720(*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20) + 0x102082000, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, 0x101e06000, 0xd000152e, a3);  /* 0x100ec08ac */
    /* decoy store removed: slot never read */
    v8_8b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20))) + 0x300)) + ((0xa89a0000 > v8_884 ? 1 : 0)));  /* 0x100ec08b8 */
    ax_indirect_jump(v8_8b8);  /* runtime-computed target */  /* 0x100ec08c0 */
    return 0;  /* 0x100ec08c0 */
    /* decoy store removed: slot never read */
    v11_8d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20))) + 0x2b0)) + 0x8);  /* 0x100ec08d8 */
    ax_indirect_jump(v11_8d8);  /* runtime-computed target */  /* 0x100ec08e8 */
    return 0;  /* 0x100ec08e8 */
    *(uint64_t *)(0x52264000) = ((uint64_t)ax_frame) + 0x4010;  /* 0x100ec08f0 */
    *(uint64_t *)(0x52264000) = ((uint64_t)ax_frame) + 0x4010;  /* 0x100ec0920 */
    /* decoy store removed: slot never read */
    v11_92c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20))) + 0x2a0)) + (0x0));  /* 0x100ec092c */
    ax_indirect_jump(v11_92c);  /* runtime-computed target */  /* 0x100ec0934 */
    return 0;  /* 0x100ec0934 */
    *(uint64_t *)(0x52264000) = a4;  /* 0x100ec0938 */
    v12_97c = ((v11_92c & 0xffffffffdfbeffff) | (0xffffffffdfbeffff & ~ v11_92c) + 0x101e06000) - ((v11_92c & 0xffffffffdfbeffff) | (0xffffffffdfbeffff & ~ v11_92c) & 0x101e06000);  /* 0x100ec097c */
    *(uint64_t *)(0x52264000) = a4;  /* 0x100ec0990 */
    /* decoy store removed: slot never read */
    v12_99c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20))) + 0x8f0)) + ((v12_97c > 0x2d410000 ? 1 : 0)));  /* 0x100ec099c */
    ax_indirect_jump(v12_99c);  /* runtime-computed target */  /* 0x100ec09a4 */
    return 0;  /* 0x100ec09a4 */
    v9_9b0 = ((*(uint32_t *)(a3 + 0x144)) == (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20)) ? *(uint64_t *)((sp + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20))) + 0x8f0) : v12_99c);  /* 0x100ec09b0 */
    *(uint64_t *)(0x52264000) = v9_9b0;  /* 0x100ec09b4 */
    v10_9f0 = ((((0x2e274ee3 / 0x6feec6c1) ^ 0x15320000) * 0x1c50000) & ~ 0x7e470000) * (0x7e470000 & ~ (((0x2e274ee3 / 0x6feec6c1) ^ 0x15320000) * 0x1c50000));  /* 0x100ec09f0 */
    v9_9fc = ((((0x2e274ee3 / 0x6feec6c1) ^ 0x15320000) * 0x1c50000) | 0x7e470000) * ((((0x2e274ee3 / 0x6feec6c1) ^ 0x15320000) * 0x1c50000) & 0x7e470000) + v10_9f0;  /* 0x100ec09fc */
    v10_a18 = ((*(uint32_t *)(a3 + 0x144)) == (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20)) ? *(uint64_t *)((sp + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20))) + 0x8f0) : v12_99c);  /* 0x100ec0a18 */
    *(uint64_t *)(0x52264000) = v10_a18;  /* 0x100ec0a1c */
    /* decoy store removed: slot never read */
    v9_a28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20))) + 0x730)) + ((v9_9fc > 0xb7f50000 ? 1 : 0)));  /* 0x100ec0a28 */
    ax_indirect_jump(v9_a28);  /* runtime-computed target */  /* 0x100ec0a30 */
    return 0;  /* 0x100ec0a30 */
    return (uint64_t)*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20);  /* 0x100ec0a50 */
    uint64_t t_a54 = sub_1018d1e7c(*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20), ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, 0x101e06000, 0xd000152e, a3);  /* 0x100ec0a54 */
    v8_a80 = (0x19373a9ae & ~ (0xa89a0000 > v8_884 ? 1 : 0)) << (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20));  /* 0x100ec0a80 */
    uint64_t t_aa4 = sub_1018d1e7c(t_a54, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, 0x101e06000, 0xd000152e, a3);  /* 0x100ec0aa4 */
    /* decoy store removed: slot never read */
    v8_ab0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20))) + 0xa60)) + ((((v8_a80 - (0x19373a9ae ^ (0xa89a0000 > v8_884 ? 1 : 0))) ^ 0xd7e00000) < 0xe43b0000 ? 1 : 0)));  /* 0x100ec0ab0 */
    ax_indirect_jump(v8_ab0);  /* runtime-computed target */  /* 0x100ec0ab8 */
    return 0;  /* 0x100ec0ab8 */
    v8_af4 = (((0x2c11eb98 / 0xefaa4a8) | 0xa360000) & ~ ((0x2c11eb98 / 0xefaa4a8) ^ 0xa360000) + 0x2c60000) - (((0x2c11eb98 / 0xefaa4a8) | 0xa360000) & ~ ((0x2c11eb98 / 0xefaa4a8) ^ 0xa360000) & 0x2c60000);  /* 0x100ec0af4 */
    /* decoy store removed: slot never read */
    v8_b10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20))) + 0xa40)) + ((v8_af4 != 0x5fd00000 ? 1 : 0)));  /* 0x100ec0b10 */
    ax_indirect_jump(v8_b10);  /* runtime-computed target */  /* 0x100ec0b18 */
    return 0;  /* 0x100ec0b18 */
    uint64_t t_b24 = sub_100e758dc(0x101e06000, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, 0x101e06000, 0xd000152e, a3);  /* 0x100ec0b24 */
    v23_b70 = ((((0x13de874329f9c & ~ ((0xa89a0000 > v8_884 ? 1 : 0) ^ 0x13de874329f9c)) - 0x101e06000) + 0x18bd36000) == 0x8a460000 ? 1 : 0);  /* 0x100ec0b70 */
    uint64_t t_b7c = sub_100e758dc(0x101e06000, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, 0x101e06000, 0xd000152e, a3);  /* 0x100ec0b7c */
    /* decoy store removed: slot never read */
    v9_b90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20))) + 0x2d0)) + (v23_b70));  /* 0x100ec0b90 */
    ax_indirect_jump(v9_b90);  /* runtime-computed target */  /* 0x100ec0b98 */
    return 0;  /* 0x100ec0b98 */
    /* decoy store removed: slot never read */
    v8_ba4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20))) + 0x2c0)) + (/* csinc */ 0));  /* 0x100ec0ba4 */
    ax_indirect_jump(v8_ba4);  /* runtime-computed target */  /* 0x100ec0bb4 */
    return 0;  /* 0x100ec0bb4 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x18) = 0xc1799466;  /* 0x100ec0bbc */
    uint64_t t_bc8 = sub_100e758dc(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, 0x101e06000, 0xd000152e, a3);  /* 0x100ec0bc8 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x18) = 0xc1799466;  /* 0x100ec0bfc */
    uint64_t t_c18 = sub_100e758dc(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, 0x101e06000, 0xd000152e, a3);  /* 0x100ec0c18 */
    /* decoy store removed: slot never read */
    v8_c24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20))) + 0x380)) + (0x1));  /* 0x100ec0c24 */
    ax_indirect_jump(v8_c24);  /* runtime-computed target */  /* 0x100ec0c2c */
    return 0;  /* 0x100ec0c2c */
    *(uint8_t *)(0x101e06000) = 0x1;  /* 0x100ec0c38 */
    v15_c78 = (((a4 & ~ 0xadde342e) | (0xadde342e & ~ a4) ^ (a4 & ~ 0x7c6113d0) | (0x7c6113d0 & ~ a4) | ~ 0xffffffffafdefc2f) - 0x20044) - (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20) + 0x101e01000);  /* 0x100ec0c78 */
    *(uint8_t *)(0x101e06000) = 0x1;  /* 0x100ec0ca8 */
    /* decoy store removed: slot never read */
    v15_cb4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20))) + 0x990)) + (((((v15_c78 + 0x20044) & v12_99c) ^ 0x54f00000) > 0x2310000 ? 1 : 0)));  /* 0x100ec0cb4 */
    ax_indirect_jump(v15_cb4);  /* runtime-computed target */  /* 0x100ec0cbc */
    return 0;  /* 0x100ec0cbc */
    *(uint64_t *)((((v8_a80 - (0x19373a9ae ^ (0xa89a0000 > v8_884 ? 1 : 0))) ^ 0xd7e00000) < 0xe43b0000 ? 1 : 0)) = a4 & ~ 0x7c6113d0;  /* 0x100ec0cc0 */
    *(uint64_t *)((((v8_a80 - (0x19373a9ae ^ (0xa89a0000 > v8_884 ? 1 : 0))) ^ 0xd7e00000) < 0xe43b0000 ? 1 : 0)) = a4 & ~ 0x7c6113d0;  /* 0x100ec0d18 */
    /* decoy store removed: slot never read */
    v10_d24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20))) + 0x830)) + ((((((v8_c24 - 0x1c69eeb7d) - 0xc6ab0000) + 0xa5cc0000) ^ 0x7e870000) < 0xde8b0000 ? 1 : 0)));  /* 0x100ec0d24 */
    ax_indirect_jump(v10_d24);  /* runtime-computed target */  /* 0x100ec0d2c */
    return 0;  /* 0x100ec0d2c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    v14_d88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x100) + 0x20))) + 0x230)) + (0x0));  /* 0x100ec0d88 */
    ax_indirect_jump(v14_d88);  /* runtime-computed target */  /* 0x100ec0d90 */
    return 0;  /* 0x100ec0d90 */
L_100ebb324:;  /* target 0x100ebb324 was not a block leader */
    /* control continues at the address above */
L_100ebde40:;  /* target 0x100ebde40 was not a block leader */
    /* control continues at the address above */
L_100ebe030:;  /* target 0x100ebe030 was not a block leader */
    /* control continues at the address above */
L_100ebe0c4:;  /* target 0x100ebe0c4 was not a block leader */
    /* control continues at the address above */
L_100ebe56c:;  /* target 0x100ebe56c was not a block leader */
    /* control continues at the address above */
L_100ebf6bc:;  /* target 0x100ebf6bc was not a block leader */
    /* control continues at the address above */
}