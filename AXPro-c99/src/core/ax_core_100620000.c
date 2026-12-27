/* helpers around 0x100620000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_10062c3ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10062c3ac */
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
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x350];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcc58, 0x1));  /* table 101bdcc58, 64 entries */  /* 0x10062c5c4 */
    return 0;  /* 0x10062c5c4 */
L_10062c5c8:;
    t1 = sub_100b24d4c(a0, a1, a2, a3, a4, a5);  /* 0x10062c5c8 */
L_10062c5cc:;
    /* 0x10062c5f4: umull x8, w8, w9 */
    t2 = sub_100b24d4c(t1, a1, a2, a3, a4, a5);  /* 0x10062c624 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcc68, 0x0));  /* table 101bdcc68, 64 entries */  /* 0x10062c640 */
    return 0;  /* 0x10062c640 */
L_10062c644:;
    /* 0x10062c68c: umull x10, w10, w11 */
    t3 = ((((((0xa1df9c18 / 0x24b0c678) & ~ 0x1af1c6e4) << 0x1) - ((0xa1df9c18 / 0x24b0c678) ^ 0x1af1c6e4) & 0x98f4e988) >> 0x3b) != 0xea9c9f0e ? 1 : 0);  /* 0x10062c6a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcc78, t3));  /* table 101bdcc78, 64 entries */  /* 0x10062c6b4 */
    return 0;  /* 0x10062c6b4 */
L_10062c6b8:;
    t4 = ((((*(uint32_t *)((ax_dispatch(0x101bdcc78, t3)) + 0xe3c)) * 0x634064) & ~ 0xb47db6c9) << 0x1) - (((*(uint32_t *)((ax_dispatch(0x101bdcc78, t3)) + 0xe3c)) * 0x634064) ^ 0xb47db6c9);  /* 0x10062c6d0 */
    t5 = (0 & ~ (t4 + ((0xa1df9c18 / 0x24b0c678) ^ 0x1af1c6e4))) | ((t4 + ((0xa1df9c18 / 0x24b0c678) ^ 0x1af1c6e4)) & ~ 0);  /* 0x10062c6e0 */
    /* decoy store removed: slot never read */
    if ((t5 != w13)) goto L_10062c700;  /* 0x10062c6fc */
    goto L_10062c6b8;  /* 0x10062c6fc */
L_10062c700:;
    return (uint64_t)t2;  /* 0x10062c714 */
L_10062c718:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcd18, 0x1));  /* table 101bdcd18, 64 entries */  /* 0x10062c780 */
    return 0;  /* 0x10062c780 */
L_10062c784:;
    /* 0x10062c7b0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((((0xbcc32fc2 / 0x5d8f7c1) | 0xfa81332c) >> 0x2) >> 0x3c) != 0x70f1030f)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcd38, 0x0));  /* table 101bdcd38, 64 entries */  /* 0x10062c834 */
    return 0;  /* 0x10062c834 */
L_10062c838:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcd48, 0x0));  /* table 101bdcd48, 64 entries */  /* 0x10062c8b4 */
    return 0;  /* 0x10062c8b4 */
L_10062c8b8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcc98, 0x0));  /* table 101bdcc98, 64 entries */  /* 0x10062c8d0 */
    return 0;  /* 0x10062c8d0 */
L_10062c8d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcca8, 0x1));  /* table 101bdcca8, 64 entries */  /* 0x10062c934 */
    return 0;  /* 0x10062c934 */
L_10062c938:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcce8, 0x0));  /* table 101bdcce8, 64 entries */  /* 0x10062c9a8 */
    return 0;  /* 0x10062c9a8 */
L_10062c9ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800893680062c718);  /* runtime-computed target */  /* 0x10062c9d0 */
    return 0;  /* 0x10062c9d0 */
L_10062c9d4:;
    /* decoy store removed: slot never read */
L_10062ca34:;
    t6 = ((((0xeb981aeb / 0x3634df39) | ~ 0x281a848b) & ~ ((0xeb981aeb / 0x3634df39) & 0x281a848b) ^ 0xd24768d0) & 0x5028ab69) + ((((0xeb981aeb / 0x3634df39) | ~ 0x281a848b) & ~ ((0xeb981aeb / 0x3634df39) & 0x281a848b) ^ 0xd24768d0) | 0x5028ab69);  /* 0x10062ca5c */
    /* decoy store removed: slot never read */
    if ((t6 > 0x8ee3f4bd)) goto L_10062ca34;  /* 0x10062ca78 */
    goto L_10062c9ac;  /* 0x10062ca78 */
L_10062ca7c:;
    t7 = sub_101716688(t2, a1, a2, a3, a4, a5);  /* 0x10062ca7c */
L_10062ca80:;
    t8 = sub_101716688(t7, a1, a2, a3, a4, a5);  /* 0x10062cac4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdccb8, 0x0));  /* table 101bdccb8, 64 entries */  /* 0x10062cad8 */
    return 0;  /* 0x10062cad8 */
L_10062cadc:;
    /* 0x10062cb14: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcc88, 0x0));  /* table 101bdcc88, 64 entries */  /* 0x10062cb3c */
    return 0;  /* 0x10062cb3c */
L_10062cb40:;
    t9 = ((0x19d368f9a | ~ (ax_dispatch(0x101bdccb8, 0x0))) & ((ax_dispatch(0x101bdccb8, 0x0)) | ~ 0x19d368f9a) > 0x16cc7add ? 1 : 0);  /* 0x10062cb8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdccf8, t9));  /* table 101bdccf8, 64 entries */  /* 0x10062cba0 */
    return 0;  /* 0x10062cba0 */
}

uint64_t sub_10062cba4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10062cba4 */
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
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x950];
    /* decoy store removed: slot never read */
    _objc_retain(a0);  /* 0x10062cbec */
    _objc_retain(0);  /* 0x10062cbf0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcd68, 0x0));  /* table 101bdcd68, 64 entries */  /* 0x10062d1ec */
    return 0;  /* 0x10062d1ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcf48, 0x0));  /* table 101bdcf48, 64 entries */  /* 0x10062d208 */
    return 0;  /* 0x10062d208 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bf4c0062d22c);  /* runtime-computed target */  /* 0x10062d228 */
    return 0;  /* 0x10062d228 */
    /* 0x10062d240: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    if ((((0xa0f5bbbc / 0x8989d517) >> 0x3d) == 0xccb5514f)) goto L_10062d270;  /* 0x10062d26c */
    goto L_10062d2b4;  /* 0x10062d26c */
    /* 0x10062d284: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    if ((((0xa0f5bbbc / 0x8989d517) >> 0x3d) == 0xccb5514f)) goto L_10062d270;  /* 0x10062d2b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcfb8, 0x0));  /* table 101bdcfb8, 64 entries */  /* 0x10062d31c */
    return 0;  /* 0x10062d31c */
    /* 0x10062d350: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcfc8, 0x0));  /* table 101bdcfc8, 64 entries */  /* 0x10062d390 */
    return 0;  /* 0x10062d390 */
    /* 0x10062d3e8: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcfe8, 0x1));  /* table 101bdcfe8, 64 entries */  /* 0x10062d474 */
    return 0;  /* 0x10062d474 */
    t1 = ax_msg(0x4008000000000220, "whitespaceAndNewlineCharacterSet", 1, 0x4801108a);  /* 0x10062d478 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x10062d480 */
    /* 0x10062d4bc: umull x11, w11, w12 */
    /* 0x10062d4d8: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd008, 0x0));  /* table 101bdd008, 64 entries */  /* 0x10062d54c */
    return 0;  /* 0x10062d54c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd018, 0x1));  /* table 101bdd018, 64 entries */  /* 0x10062d5a8 */
    return 0;  /* 0x10062d5a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd028, 0x1));  /* table 101bdd028, 64 entries */  /* 0x10062d614 */
    return 0;  /* 0x10062d614 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd048, 0x1));  /* table 101bdd048, 64 entries */  /* 0x10062d6bc */
    return 0;  /* 0x10062d6bc */
    t3 = ax_msg(0x101a2a2e0, "stringByTrimmingCharactersInSet:", 1, t2);  /* 0x10062d6c8 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x10062d6d0 */
    /* 0x10062d71c: umull x8, w8, w9 */
    /* 0x10062d738: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd068, 0x1));  /* table 101bdd068, 64 entries */  /* 0x10062d794 */
    return 0;  /* 0x10062d794 */
    t5 = (((0x7a240ca7 / 0x52ce222f) + 0x34ca487b) | 0x7d6ed994) * (((0x7a240ca7 / 0x52ce222f) + 0x34ca487b) & 0x7d6ed994) + (((0x7a240ca7 / 0x52ce222f) + 0x34ca487b) & ~ 0x7d6ed994) * (0x7d6ed994 & ~ ((0x7a240ca7 / 0x52ce222f) + 0x34ca487b));  /* 0x10062d7e4 */
    /* decoy store removed: slot never read */
    if ((((t5 + (0xc0510e58 | ~ t5)) + 0x1) > 0xe4c0496)) goto L_10062d828;  /* 0x10062d81c */
    _objc_release(t2);  /* 0x10062d824 */
    /* 0x10062d850: umull x8, w8, w9 */
    _objc_release(t2);  /* 0x10062d874 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd088, 0x0));  /* table 101bdd088, 64 entries */  /* 0x10062d888 */
    return 0;  /* 0x10062d888 */
    t6 = ((0xeb4386dc / 0xb9c6d861) | 0x206a729f) * ((0xeb4386dc / 0xb9c6d861) & 0x206a729f) + ((0xeb4386dc / 0xb9c6d861) & ~ 0x206a729f) * (0x206a729f & ~ (0xeb4386dc / 0xb9c6d861));  /* 0x10062d8cc */
    /* decoy store removed: slot never read */
L_10062d92c:;
    t7 = ((0x6658a0a1 / 0x62e3ab72) + 0xc857c837) + (0xaf85d209 & ~ (((0x6658a0a1 / 0x62e3ab72) + 0xc857c837) ^ 0xaf85d209) - 0xaf85d209);  /* 0x10062d948 */
    /* 0x10062d94c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    if (((t7 >> 0x3e) != 0x2433f330)) goto L_10062db30;  /* 0x10062d96c */
    goto L_10062d92c;  /* 0x10062d96c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((0xf2478f48 / 0xdffe55b) ^ 0x532a038) * 0x5d8f3849 + 0x89426095) > 0x3fa03555)) goto L_10062da48;  /* 0x10062da44 */
    goto L_10062da18;  /* 0x10062da44 */
    t8 = sub_1001b04a0(0x1018de534, 0x81, t2, a3, a4, a5);  /* 0x10062da50 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x10062da58 */
    t10 = ((0x79877354 / 0x1e5cc72b) | 0x1f9ef5a5) * ((0x79877354 / 0x1e5cc72b) & 0x1f9ef5a5) + ((0x79877354 / 0x1e5cc72b) | ~ 0x1f9ef5a5) * ((0x79877354 / 0x1e5cc72b) & ~ 0x1f9ef5a5);  /* 0x10062daa4 */
    /* 0x10062dab0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcf88, 0x1));  /* table 101bdcf88, 64 entries */  /* 0x10062db2c */
    return 0;  /* 0x10062db2c */
L_10062db30:;
    /* 0x10062db64: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd0f8, 0x0));  /* table 101bdd0f8, 64 entries */  /* 0x10062dba8 */
    return 0;  /* 0x10062dba8 */
    t11 = (((0x8de3ff93 / 0x6e810c7) ^ 0xa0cd301f) + 0x5a0cc416) - (((0x8de3ff93 / 0x6e810c7) ^ 0xa0cd301f) & 0x5a0cc416) + 0xb384502;  /* 0x10062dbf4 */
    /* decoy store removed: slot never read */
    if ((t11 < 0xc3504e7f)) goto L_10062dc24;  /* 0x10062dc18 */
L_10062dc1c:;
    _objc_release(t2);  /* 0x10062dc20 */
L_10062dc24:;
    /* 0x10062dc40: umull x8, w8, w9 */
    t12 = ((((0xdcfbef15 / 0x74ba63a9) >> 0x3f) * 0xfd8dd6cf) + 0x646f7a1a) - ((((0xdcfbef15 / 0x74ba63a9) >> 0x3f) * 0xfd8dd6cf) & 0x646f7a1a);  /* 0x10062dc5c */
    _objc_release(t2);  /* 0x10062dc74 */
    /* decoy store removed: slot never read */
    if ((t12 < 0x385891ea)) goto L_10062dc24;  /* 0x10062dc88 */
L_10062dc8c:;
    /* decoy store removed: slot never read */
L_10062dd1c:;
    /* 0x10062dd28: umull x16, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd0e8, 0x1));  /* table 101bdd0e8, 64 entries */  /* 0x10062dd7c */
    return 0;  /* 0x10062dd7c */
    /* 0x10062dda4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcdf8, 0x1));  /* table 101bdcdf8, 64 entries */  /* 0x10062ddec */
    return 0;  /* 0x10062ddec */
L_10062ddf0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bf4c0062e54c);  /* runtime-computed target */  /* 0x10062de18 */
    return 0;  /* 0x10062de18 */
    /* 0x10062de58: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdce28, 0x0));  /* table 101bdce28, 64 entries */  /* 0x10062def0 */
    return 0;  /* 0x10062def0 */
    t13 = objc_msgSend(a0, 0x81);  /* 0x10062def8 */
    t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x10062df00 */
    t15 = ((0xe74dc960 / 0xbaba5629) * 0x88515cac) + (((0xe74dc960 / 0xbaba5629) * 0x88515cac) ^ 0x670c644f) - (((0xe74dc960 / 0xbaba5629) * 0x88515cac) & ~ 0x670c644f);  /* 0x10062df4c */
    /* decoy store removed: slot never read */
    /* 0x10062dfb8: umull x15, w15, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcef8, 0x1));  /* table 101bdcef8, 64 entries */  /* 0x10062dfe0 */
    return 0;  /* 0x10062dfe0 */
    t16 = objc_msgSend(a0, t14);  /* 0x10062dfec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcdd8, 0x1));  /* table 101bdcdd8, 64 entries */  /* 0x10062e0a0 */
    return 0;  /* 0x10062e0a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcde8, t16));  /* table 101bdcde8, 64 entries */  /* 0x10062e0b4 */
    return 0;  /* 0x10062e0b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdce38, 0x1));  /* table 101bdce38, 64 entries */  /* 0x10062e138 */
    return 0;  /* 0x10062e138 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdce48, 0x1));  /* table 101bdce48, 64 entries */  /* 0x10062e1c0 */
    return 0;  /* 0x10062e1c0 */
    /* decoy store removed: slot never read */
    /* 0x10062e298: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdce68, 0x0));  /* table 101bdce68, 64 entries */  /* 0x10062e2b8 */
    return 0;  /* 0x10062e2b8 */
    t17 = objc_msgSend(0x4008000000000213, 0xb783a85c);  /* 0x10062e2c0 */
    /* decoy store removed: slot never read */
    /* 0x10062e36c: eon w14, w14, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdce88, 0x0));  /* table 101bdce88, 64 entries */  /* 0x10062e3a8 */
    return 0;  /* 0x10062e3a8 */
    t18 = objc_msgSend(a0, t14);  /* 0x10062e3b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcea8, 0x1));  /* table 101bdcea8, 64 entries */  /* 0x10062e47c */
    return 0;  /* 0x10062e47c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdceb8, t18));  /* table 101bdceb8, 64 entries */  /* 0x10062e494 */
    return 0;  /* 0x10062e494 */
    /* decoy store removed: slot never read */
    t19 = (((((0xca11fcb6 / 0x41d6b29b) & ~ 0x57878fae) | ~ ((0xca11fcb6 / 0x41d6b29b) | ~ 0x57878fae) ^ 0xa1131730) * 0xd7c8ace9) < 0x2eb478ab ? 1 : 0);  /* 0x10062e4f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdced8, t19));  /* table 101bdced8, 64 entries */  /* 0x10062e508 */
    return 0;  /* 0x10062e508 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bf4c0062e54c);  /* runtime-computed target */  /* 0x10062e538 */
    return 0;  /* 0x10062e538 */
L_10062e53c:;
    _objc_release(0x0);  /* 0x10062e540 */
    _objc_release(a0);  /* 0x10062e548 */
L_10062e54c:;
    /* 0x10062e578: umull x8, w8, w9 */
    _objc_release(0x0);  /* 0x10062e594 */
    _objc_release(a0);  /* 0x10062e59c */
    /* decoy store removed: slot never read */
    t20 = ax_dispatch(0x101bdd128, (((((((0xbdce83bd / 0xc12b822f) - 0x49bae840) + 0xb783a85c) - 0x8d7daf85) - 0xb783a85c) >> 0x3d) < 0x7a79e35b ? 1 : 0));  /* 0x10062e5a8 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x10062e5b0 */
    return 0;  /* 0x10062e5b0 */
L_10062e5b4:;
    __Unwind_Resume(t18, ax_selector("stringValue"), t17);  /* 0x10062e5b8 */
    t21 = ((*(uint32_t *)(0xa1131730 + 0xf1c)) ^ (*(uint32_t *)(0xd7c8ace9 + 0xf20)) & 0x7a79e35b) + ((*(uint32_t *)(0xa1131730 + 0xf1c)) ^ (*(uint32_t *)(0xd7c8ace9 + 0xf20)) | 0x7a79e35b);  /* 0x10062e5d0 */
    /* decoy store removed: slot never read */
    t22 = ax_dispatch(0x101bdcf38, ((t20 & ~ (t21 | ~ 0x101a04000)) + (t20 | ~ (t21 | ~ 0x101a04000)) < 0x62b344ae ? 1 : 0));  /* 0x10062e600 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x10062e608 */
    return 0;  /* 0x10062e608 */
    t23 = ((0x8c3c0bc0 | t20) * (0x8c3c0bc0 & t20) + (0x8c3c0bc0 | ~ t20) * (0x8c3c0bc0 & ~ t20) < 0x511f171a ? 1 : 0);  /* 0x10062e664 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcd78, t23));  /* table 101bdcd78, 64 entries */  /* 0x10062e678 */
    return 0;  /* 0x10062e678 */
    t24 = objc_msgSend(0, 0xb783a85c);  /* 0x10062e688 */
    t25 = ((0x85f7bc0f / 0x70d6c5d4) + 0x60100cc4) - ((0x85f7bc0f / 0x70d6c5d4) & 0x60100cc4) + (((0x85f7bc0f / 0x70d6c5d4) + 0x60100cc4) - ((0x85f7bc0f / 0x70d6c5d4) & 0x60100cc4) & 0x670beeb1 - 0x670beeb1);  /* 0x10062e6d0 */
    /* decoy store removed: slot never read */
    if (((t25 | 0xe3153efa) != 0x80b89fe)) goto L_10062ea30;  /* 0x10062e700 */
    goto L_10062ea30;  /* 0x10062e700 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcdb8, 0x0));  /* table 101bdcdb8, 64 entries */  /* 0x10062e7e4 */
    return 0;  /* 0x10062e7e4 */
    ax_msg(0x0, "length", 1, t24);  /* 0x10062e7f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcf28, 0x1));  /* table 101bdcf28, 64 entries */  /* 0x10062e87c */
    return 0;  /* 0x10062e87c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcf38, 0x0));  /* table 101bdcf38, 64 entries */  /* 0x10062e8cc */
    return 0;  /* 0x10062e8cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcf08, 0x1));  /* table 101bdcf08, 64 entries */  /* 0x10062e93c */
    return 0;  /* 0x10062e93c */
    _objc_release(a0);  /* 0x10062e944 */
    _objc_release(a0);  /* 0x10062e99c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdcf18, 0x0));  /* table 101bdcf18, 64 entries */  /* 0x10062e9b0 */
    return 0;  /* 0x10062e9b0 */
    _objc_retain(a0);  /* 0x10062e9b8 */
    _objc_retain(a0);  /* 0x10062e9f0 */
    /* decoy store removed: slot never read */
    t26 = ax_dispatch(0x101bdce08, (((0xd5c81411 / 0x3357524c) & 0x2a66668e) + ((0xd5c81411 / 0x3357524c) | 0x2a66668e) != 0x3495e95b ? 1 : 0));  /* 0x10062e9fc */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x10062ea08 */
    return 0;  /* 0x10062ea08 */
L_10062ea0c:;
    return (uint64_t)0x0;  /* 0x10062ea2c */
    /* decoy store removed: slot never read */
    if ((((0xc205bcd2 & ~ (t26 ^ 0xc205bcd2)) + 0x488531a6) < 0x7bb027dc)) goto L_10062ea30;  /* 0x10062ea84 */
    goto L_10062e704;  /* 0x10062ea84 */
L_10062ea88:;
    _objc_release(a0);  /* 0x10062ea8c */
    _objc_release(a0);  /* 0x10062ea94 */
    _objc_autoreleaseReturnValue(0x0);  /* 0x10062ea9c */
L_10062eaa0:;
    _objc_release(a0);  /* 0x10062eaec */
    _objc_release(a0);  /* 0x10062eaf4 */
    _objc_autoreleaseReturnValue(0x0);  /* 0x10062eafc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd108, 0x0));  /* table 101bdd108, 64 entries */  /* 0x10062eb10 */
    return 0;  /* 0x10062eb10 */
L_10062d270:;  /* target 0x10062d270 was not a block leader */
    /* control continues at the address above */
L_10062d2b4:;  /* target 0x10062d2b4 was not a block leader */
    /* control continues at the address above */
L_10062d828:;  /* target 0x10062d828 was not a block leader */
    /* control continues at the address above */
L_10062da18:;  /* target 0x10062da18 was not a block leader */
    /* control continues at the address above */
L_10062da48:;  /* target 0x10062da48 was not a block leader */
    /* control continues at the address above */
L_10062e704:;  /* target 0x10062e704 was not a block leader */
    /* control continues at the address above */
L_10062ea30:;  /* target 0x10062ea30 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10062eb14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10062eb14 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4c0];
    /* decoy store removed: slot never read */
    /* 0x10062eb94: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd138, 0x1));  /* table 101bdd138, 64 entries */  /* 0x10062eddc */
    return 0;  /* 0x10062eddc */
L_10062ede0:;
    _objc_retain(a0);  /* 0x10062ede4 */
L_10062ede8:;
    _objc_retain(a0);  /* 0x10062ee38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd148, 0x0));  /* table 101bdd148, 64 entries */  /* 0x10062ee4c */
    return 0;  /* 0x10062ee4c */
L_10062ee50:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e0b30062f284);  /* runtime-computed target */  /* 0x10062ee68 */
    return 0;  /* 0x10062ee68 */
L_10062ee6c:;
    return (uint64_t)0;  /* 0x10062ee84 */
    /* decoy store removed: slot never read */
    if (((((0x28b2d5ae / 0x99d083c8) ^ 0x1621824) & 0x25e6d827) != 0xd3f460b8)) {
    L_10062eeec:;
        _objc_release(a0);  /* 0x10062eef0 */
    }
    _objc_release(a0);  /* 0x10062ef40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd208, 0x1));  /* table 101bdd208, 64 entries */  /* 0x10062ef54 */
    return 0;  /* 0x10062ef54 */
L_10062ef58:;
    /* decoy store removed: slot never read */
L_10062eff0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd228, 0x0));  /* table 101bdd228, 64 entries */  /* 0x10062f030 */
    return 0;  /* 0x10062f030 */
L_10062f034:;
    __Unwind_Resume(0, a1, a2);  /* 0x10062f038 */
L_10062f03c:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_10062f058:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101bdd188, 0x1));  /* table 101bdd188, 64 entries */  /* 0x10062f0d8 */
        return 0;  /* 0x10062f0d8 */
    L_10062f0dc:;
        /* decoy store removed: slot never read */
    L_10062f15c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101bdd288, 0x1));  /* table 101bdd288, 64 entries */  /* 0x10062f198 */
        return 0;  /* 0x10062f198 */
    L_10062f19c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101bdd258, 0x1));  /* table 101bdd258, 64 entries */  /* 0x10062f1e4 */
        return 0;  /* 0x10062f1e4 */
    L_10062f1e8:;
        _dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), a0, a2);  /* 0x10062f1f4 */
    L_10062f1f8:;
        _dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), a0, a2);  /* 0x10062f258 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101bdd268, 0x0));  /* table 101bdd268, 64 entries */  /* 0x10062f26c */
        return 0;  /* 0x10062f26c */
    L_10062f270:;
        /* indirect call through 0x84ea7947 */  /* 0x10062f274 */
    }
    _objc_release(a0);  /* 0x10062f27c */
    goto L_10062f0dc;  /* 0x10062f280 */
L_10062f284:;
    t1 = ((0x348e4975 / 0x75e48ef6) + 0xb05ba380) | ~ (ax_dispatch(0x101bdd268, 0x0)) * ((0x348e4975 / 0x75e48ef6) + 0xb05ba380) & ~ (ax_dispatch(0x101bdd268, 0x0));  /* 0x10062f2b0 */
    t2 = ((0x348e4975 / 0x75e48ef6) + 0xb05ba380) | (ax_dispatch(0x101bdd268, 0x0)) * ((0x348e4975 / 0x75e48ef6) + 0xb05ba380) & (ax_dispatch(0x101bdd268, 0x0)) + t1;  /* 0x10062f2bc */
    /* decoy store removed: slot never read */
    if (((t2 + 0xae345398) > 0x687f40d3)) goto L_10062f03c;  /* 0x10062f2ec */
    goto L_10062f284;  /* 0x10062f2ec */
L_10062f2f0:;
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101bdd1e8, ((0x26f00c68e | ~ ((0x348e4975 / 0x75e48ef6) + 0xb05ba380) & (ax_dispatch(0x101bdd268, 0x0))) != 0xfc63b91a ? 1 : 0));  /* 0x10062f340 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x10062f348 */
    return 0;  /* 0x10062f348 */
L_10062f34c:;
    ax_msg(0, "isMainThread", 1, a2);  /* 0x10062f354 */
    /* decoy store removed: slot never read */
L_10062f384:;
    /* 0x10062f3b4: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd1b8, 0x0));  /* table 101bdd1b8, 64 entries */  /* 0x10062f3d4 */
    return 0;  /* 0x10062f3d4 */
L_10062f3d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd1c8, 0));  /* table 101bdd1c8, 64 entries */  /* 0x10062f3e8 */
    return 0;  /* 0x10062f3e8 */
L_10062f3ec:;
    /* decoy store removed: slot never read */
L_10062f458:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd248, 0x0));  /* table 101bdd248, 64 entries */  /* 0x10062f494 */
    return 0;  /* 0x10062f494 */
L_10062f498:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd1d8, 0x0));  /* table 101bdd1d8, 64 entries */  /* 0x10062f518 */
    return 0;  /* 0x10062f518 */
L_10062f51c:;
    t4 = ((0xfffffffff7f9cd76 | ~ (*(uint64_t *)(a0 + 0x10))) | ~ a0) * ((0xfffffffff7f9cd76 | ~ (*(uint64_t *)(a0 + 0x10))) & ~ a0);  /* 0x10062f548 */
    t5 = (a0 | ~ (0xfffffffff7f9cd76 | ~ (*(uint64_t *)(a0 + 0x10)))) * (a0 & ~ (0xfffffffff7f9cd76 | ~ (*(uint64_t *)(a0 + 0x10)))) + t4;  /* 0x10062f554 */
    /* decoy store removed: slot never read */
    if (((t5 - 0xfc5a0918) < 0xfec65ca6)) goto L_10062f34c;  /* 0x10062f57c */
    goto L_10062f51c;  /* 0x10062f57c */
}

uint64_t sub_10062f580(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10062f580 */
{
    uint64_t v8_88 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x370];
    /* decoy store removed: slot never read */
    /* 0x10062f5f8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd298, 0x0));  /* table 101bdd298, 64 entries */  /* 0x10062f800 */
    return 0;  /* 0x10062f800 */
L_10062f804:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd2a8, 0x0));  /* table 101bdd2a8, 64 entries */  /* 0x10062f870 */
    return 0;  /* 0x10062f870 */
L_10062f874:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd2b8, 0x0));  /* table 101bdd2b8, 64 entries */  /* 0x10062f8f4 */
    return 0;  /* 0x10062f8f4 */
L_10062f8f8:;
    /* 0x10062f95c: umull x13, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd348, 0x0));  /* table 101bdd348, 64 entries */  /* 0x10062f994 */
    return 0;  /* 0x10062f994 */
L_10062f998:;
    /* 0x10062f9bc: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd358, 0x1));  /* table 101bdd358, 64 entries */  /* 0x10062fa0c */
    return 0;  /* 0x10062fa0c */
L_10062fa10:;
    /* indirect call through 0x101bdd2b8 */  /* 0x10062fa20 */
    _objc_release(x20);  /* 0x10062fa28 */
    /* 0x10062fa9c: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
L_10062fad8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd378, 0x1));  /* table 101bdd378, 64 entries */  /* 0x10062fb40 */
    return 0;  /* 0x10062fb40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd388, 0x1));  /* table 101bdd388, 64 entries */  /* 0x10062fbb8 */
    return 0;  /* 0x10062fbb8 */
L_10062fbbc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80080c7f0062fbe4);  /* runtime-computed target */  /* 0x10062fbe0 */
    return 0;  /* 0x10062fbe0 */
L_10062fbe4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd338, 0x1));  /* table 101bdd338, 64 entries */  /* 0x10062fc40 */
    return 0;  /* 0x10062fc40 */
L_10062fc44:;
    __Unwind_Resume(ax_dispatch(0x101bdd378, 0x1), 0x5410402, x20);  /* 0x10062fc48 */
L_10062fc4c:;
    /* 0x10062fc7c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd2c8, 0x0));  /* table 101bdd2c8, 64 entries */  /* 0x10062fcbc */
    return 0;  /* 0x10062fcbc */
L_10062fcc0:;
    /* decoy store removed: slot never read */
L_10062fd80:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd2e8, 0x1));  /* table 101bdd2e8, 64 entries */  /* 0x10062fdb8 */
    return 0;  /* 0x10062fdb8 */
L_10062fdbc:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101bdd378, 0x1)) == 0x0)) {
    L_10062fdd8:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101bdd308, 0x1));  /* table 101bdd308, 64 entries */  /* 0x10062fe80 */
        return 0;  /* 0x10062fe80 */
    }
    /* decoy store removed: slot never read */
L_10062feb0:;
    /* 0x10062fec0: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    if ((((((0x51a4091f / 0x90db288a) * 0xfb27cd6e) >> 0x3b) * 0x401f2cbd) != 0xafd46ef4)) goto L_10062fee8;  /* 0x10062fee4 */
    goto L_10062feb0;  /* 0x10062fee4 */
L_10062fee8:;
    return (uint64_t)0;  /* 0x10062ff04 */
L_10062ff08:;
    /* decoy store removed: slot never read */
L_10062ff88:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd3b8, 0x1));  /* table 101bdd3b8, 64 entries */  /* 0x10062ffcc */
    return 0;  /* 0x10062ffcc */
L_10062ffd0:;
    _objc_release(ax_dispatch(0x101bdd378, 0x1));  /* 0x10062ffd4 */
L_10062ffd8:;
    _objc_release(ax_dispatch(0x101bdd378, 0x1));  /* 0x100630034 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bdd398, 0x1));  /* table 101bdd398, 64 entries */  /* 0x100630048 */
    return 0;  /* 0x100630048 */
L_10063004c:;
    uint64_t t_58 = sub_1001b04a0(0x411a, 0x81, x20, 0x0, a4, a5);  /* 0x100630058 */
    _objc_retainAutoreleasedReturnValue(t_58);  /* 0x100630060 */
L_100630064:;
    v8_88 = (0xcdc1f486 & ~ (0x3c339d78 / 0xa925fe0f)) | ((0x3c339d78 / 0xa925fe0f) & ~ 0xcdc1f486) & ~ (0xaa13b38c ^ (0xcdc1f486 & ~ (0x3c339d78 / 0xa925fe0f)) | ((0x3c339d78 / 0xa925fe0f) & ~ 0xcdc1f486));  /* 0x100630088 */
    uint64_t t_ac = sub_1001b04a0(0x411a, 0x81, x20, 0x0, a4, a5);  /* 0x1006300ac */
    _objc_retainAutoreleasedReturnValue(t_ac);  /* 0x1006300b4 */
    /* decoy store removed: slot never read */
    if (((v8_88 | 0x4e97d3cf) > 0x28a6fd1b)) goto L_10062fbbc;  /* 0x1006300c8 */
    goto L_10063004c;  /* 0x1006300c8 */
}