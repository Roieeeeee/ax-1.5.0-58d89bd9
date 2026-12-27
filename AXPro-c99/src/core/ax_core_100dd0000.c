/* helpers around 0x100dd0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100dd0088(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd0088 */
{
    uint64_t v2_234 = 0;  /* reconstructed temporary */
    uint64_t v8_218 = 0;  /* reconstructed temporary */
    uint64_t v8_260 = 0;  /* reconstructed temporary */
    uint64_t v8_26c = 0;  /* reconstructed temporary */
    uint64_t v9_18c = 0;  /* reconstructed temporary */
    uint64_t v9_1c0 = 0;  /* reconstructed temporary */
    uint64_t v10_1a0 = 0;  /* reconstructed temporary */
    uint64_t v10_1c4 = 0;  /* reconstructed temporary */
    uint64_t v10_1d0 = 0;  /* reconstructed temporary */
    uint64_t v11_170 = 0;  /* reconstructed temporary */
    uint64_t v21_200 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if ((((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00)) | 0xfffffbff) == 0x1)) goto L_100dd0288;  /* 0x100dd0138 */
L_100dd013c:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) - 0x9d0)) < 0x1)) goto L_100dd028c;  /* 0x100dd0164 */
L_100dd0168:;
    v11_170 = ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) - (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532)));  /* 0x100dd0170 */
    /* 0x100dd017c: smaddl x9, w9, w12, x11 */
    *(uint64_t *)((*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) - 0x9d0)) + -0x8) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532));  /* 0x100dd0180 */
    *(uint64_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532))) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x7dc);  /* 0x100dd0188 */
    v9_18c = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x7dc));  /* 0x100dd018c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) = v9_18c;  /* 0x100dd0190 */
    v10_1a0 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x150)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x154)) ? 1 : 0);  /* 0x100dd01a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5c68, v10_1a0));  /* table 101df5c68, 64 entries */  /* 0x100dd01b4 */
    return 0;  /* 0x100dd01b4 */
L_100dd01b8:;
    goto L_100dd0258;  /* 0x100dd01bc */
L_100dd01c0:;
    v9_1c0 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x150)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x7dc));  /* 0x100dd01c0 */
    v10_1c4 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x150)) | (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x7dc));  /* 0x100dd01c4 */
    v10_1d0 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x150)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x7dc)) ? 1 : 0);  /* 0x100dd01d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5c78, v10_1d0));  /* table 101df5c78, 64 entries */  /* 0x100dd01e4 */
    return 0;  /* 0x100dd01e4 */
L_100dd01e8:;
    goto L_100dd01fc;  /* 0x100dd01f4 */
L_100dd01f8:;
L_100dd01fc:;
    v21_200 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x7dc)) > (v9_1c0 + v10_1c4) ? *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x7dc) : v9_1c0 + v10_1c4);  /* 0x100dd0200 */
    uint64_t t_208 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100dd0208 */
    v8_218 = ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x158)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x7dc)) ? 1 : 0);  /* 0x100dd0218 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5c88, v8_218));  /* table 101df5c88, 64 entries */  /* 0x100dd022c */
    return 0;  /* 0x100dd022c */
L_100dd0230:;
    v2_234 = (*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x150)) << (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x7dc));  /* 0x100dd0234 */
    uint64_t t_23c = (uint64_t)_memcpy(t_208, *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x158), v2_234);  /* 0x100dd023c */
    uint64_t t_244 = sub_100d7dea4(*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x158), *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x158), v2_234, a3, a4, a5);  /* 0x100dd0244 */
L_100dd0248:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x154) = v21_200;  /* 0x100dd024c */
L_100dd0258:;
    *(uint64_t *)(((t_208) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x150)))) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00);  /* 0x100dd0258 */
    v8_260 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x150)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x7dc));  /* 0x100dd0260 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x150) = v8_260;  /* 0x100dd0264 */
    v8_26c = (*(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x7e0)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x7dc));  /* 0x100dd026c */
    *(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x7e0) = v8_26c;  /* 0x100dd0270 */
    return (uint64_t)t_244;  /* 0x100dd0284 */
L_100dd0288:;
    uint64_t t_288 = sub_10187dc3c(t_244, *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x158), v2_234, a3, a4, a5);  /* 0x100dd0288 */
L_100dd028c:;
    uint64_t t_28c = sub_10187d998(t_288, *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x158), v2_234, a3, a4, a5);  /* 0x100dd028c */
}

uint64_t sub_100dd0290(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd0290 */
{
    uint64_t v9_4c4 = 0;  /* reconstructed temporary */
    uint64_t v9_4ec = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x100];
    /* decoy store removed: slot never read */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460) = a0;  /* 0x100dd02c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_100dd0370:;
        /* decoy store removed: slot never read */
        if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1430)) < 0x1)) goto L_100dd0508;  /* 0x100dd038c */
    L_100dd0390:;
        /* 0x100dd039c: smaddl x10, w10, w12, x11 */
        *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27e8) = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1430)) - 0x20;  /* 0x100dd03a4 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x1d0)) == -1)) {
        L_100dd03cc:;
            /* 0x100dd03d4: ccmp w11, w10, #4, ge */
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)(a0 + 0x1d0)) <= 0x0)) goto L_100dd050c;  /* 0x100dd03ec */
        L_100dd03f0:;
            /* 0x100dd03f8: umaddl x9, w10, w11, x9 */
            *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x22c0);  /* 0x100dd03fc */
            *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1160) = 0x3f800000;  /* 0x100dd0404 */
            *(uint8_t *)(a0 + 0xd1) = 0;  /* 0x100dd040c */
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc)) == 0x10)) goto L_100dd04a8;  /* 0x100dd042c */
            goto L_100dd0478;  /* 0x100dd042c */
        }
        *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27e8) = 0;  /* 0x100dd0430 */
        *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) = 0;  /* 0x100dd0434 */
        *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1160) = 0x3f800000;  /* 0x100dd043c */
        goto L_100dd04f4;  /* 0x100dd0440 */
        }
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) = 0;  /* 0x100dd0444 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1160) = 0x3f800000;  /* 0x100dd044c */
    *(uint8_t *)(a0 + 0xd1) = 0;  /* 0x100dd0454 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc)) == 0x10)) goto L_100dd04a8;  /* 0x100dd0474 */
L_100dd0478:;
    /* 0x100dd0480: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc)) != 0x10)) {
    L_100dd049c:;
    }
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x115c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x18);  /* 0x100dd04a4 */
L_100dd04a8:;
    /* 0x100dd04a8: movi d0, #0000000000000000 */
    uint64_t t_4ac = sub_100dd6bf4(a0, a1, a2, a3, a4, a5);  /* 0x100dd04ac */
    *(uint8_t *)(a0 + 0xd1) = *(uint8_t *)(a0 + 0xd1);  /* 0x100dd04b0 */
    v9_4c4 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x18)) ? 1 : 0);  /* 0x100dd04c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5cf8, v9_4c4));  /* table 101df5cf8, 64 entries */  /* 0x100dd04d8 */
    return 0;  /* 0x100dd04d8 */
L_100dd04dc:;
    goto L_100dd04f0;  /* 0x100dd04e0 */
L_100dd04e4:;
    v9_4ec = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1c8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x18)) ? 1 : 0);  /* 0x100dd04ec */
L_100dd04f0:;
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x178) = v9_4ec;  /* 0x100dd04f0 */
L_100dd04f4:;
    return (uint64_t)t_4ac;  /* 0x100dd0504 */
L_100dd0508:;
    uint64_t t_508 = sub_10187e728(t_4ac, a1, a2, a3, a4, a5);  /* 0x100dd0508 */
L_100dd050c:;
    uint64_t t_50c = sub_10187e388(t_508, a1, a2, a3, a4, a5);  /* 0x100dd050c */
}

uint64_t sub_100dd0510(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd0510 */
{
    uint64_t v9_824 = 0;  /* reconstructed temporary */
    uint64_t v10_784 = 0;  /* reconstructed temporary */
    uint64_t v10_798 = 0;  /* reconstructed temporary */
    uint64_t v10_7b8 = 0;  /* reconstructed temporary */
    uint64_t v12_6dc = 0;  /* reconstructed temporary */
    uint64_t v12_6fc = 0;  /* reconstructed temporary */
    uint64_t v12_748 = 0;  /* reconstructed temporary */
    uint64_t v13_764 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a0 - 0x200) < 0x9b)) {
    L_100dd063c:;
        /* 0x100dd0640: ror w11, w8, #0xc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df5d18, 0x0));  /* table 101df5d18, 64 entries */  /* 0x100dd065c */
        return 0;  /* 0x100dd065c */
    L_100dd0660:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df5d28, 0x0));  /* table 101df5d28, 64 entries */  /* 0x100dd0678 */
        return 0;  /* 0x100dd0678 */
    L_100dd067c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df5d38, 0x0));  /* table 101df5d38, 64 entries */  /* 0x100dd0698 */
        return 0;  /* 0x100dd0698 */
    }
    /* 0x100dd06a8: umaddl x10, w9, w10, x8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5dc8, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x1df4))));  /* table 101df5dc8, 64 entries */  /* 0x100dd06c8 */
    return 0;  /* 0x100dd06c8 */
L_100dd06cc:;
    /* decoy store removed: slot never read */
    v12_6dc = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0xc + 0x1554)) + 0x60)) + (((ax_dispatch(0x101df5dc8, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x1df4)))) < 0x2 ? 1 : 0)));  /* 0x100dd06dc */
    ax_indirect_jump(v12_6dc);  /* runtime-computed target */  /* 0x100dd06e8 */
    return 0;  /* 0x100dd06e8 */
L_100dd06ec:;
    /* decoy store removed: slot never read */
    v12_6fc = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0xc + 0x1554)) + 0x70)) + (((ax_dispatch(0x101df5dc8, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x1df4)))) == 0x3 ? 1 : 0)));  /* 0x100dd06fc */
    ax_indirect_jump(v12_6fc);  /* runtime-computed target */  /* 0x100dd0708 */
    return 0;  /* 0x100dd0708 */
L_100dd070c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0xc + 0x1554)) + 0x50)) + (((a0 | 0xffff0fff) == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd0734 */
    return 0;  /* 0x100dd0734 */
L_100dd0738:;
    /* decoy store removed: slot never read */
    v12_748 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0xc + 0x1554)) + 0x20)) + (((ax_dispatch(0x101df5dc8, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x1df4)))) < 0x3 ? 1 : 0)));  /* 0x100dd0748 */
    ax_indirect_jump(v12_748);  /* runtime-computed target */  /* 0x100dd0750 */
    return 0;  /* 0x100dd0750 */
L_100dd0754:;
    /* decoy store removed: slot never read */
    v13_764 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0xc + 0x1554)) + 0x10)) + (((ax_dispatch(0x101df5dc8, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x1df4)))) < 0x7 ? 1 : 0)));  /* 0x100dd0764 */
    ax_indirect_jump(v13_764);  /* runtime-computed target */  /* 0x100dd0770 */
    return 0;  /* 0x100dd0770 */
L_100dd0774:;
    /* decoy store removed: slot never read */
    v10_784 = *(uint64_t *)((*(uint64_t *)(*(uint32_t *)(0xc + 0x1554))) + (((ax_dispatch(0x101df5dc8, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x1df4)))) == 0x3 ? 1 : 0)));  /* 0x100dd0784 */
    ax_indirect_jump(v10_784);  /* runtime-computed target */  /* 0x100dd0790 */
    return 0;  /* 0x100dd0790 */
L_100dd0794:;
    v10_798 = (((ax_dispatch(0x101df5dc8, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x1df4)))) == 0x3 ? 1 : 0) < 0x1 ? 1 : 0);  /* 0x100dd0798 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5da8, v10_798));  /* table 101df5da8, 64 entries */  /* 0x100dd07b0 */
    return 0;  /* 0x100dd07b0 */
L_100dd07b4:;
    v10_7b8 = (((ax_dispatch(0x101df5dc8, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x1df4)))) == 0x3 ? 1 : 0) == 0x1 ? 1 : 0);  /* 0x100dd07b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5db8, v10_7b8));  /* table 101df5db8, 64 entries */  /* 0x100dd07d0 */
    return 0;  /* 0x100dd07d0 */
L_100dd07d4:;
    /* 0x100dd07d8: umaddl x10, w12, w10, x8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5dc8, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x1df4))));  /* table 101df5dc8, 64 entries */  /* 0x100dd07f8 */
    return 0;  /* 0x100dd07f8 */
L_100dd07fc:;
    /* 0x100dd0804: ccmp w10, w8, #4, ne */
    /* decoy store removed: slot never read */
    v9_824 = ax_dispatch(0x101df5dd8, ((a0 - 0x200) >= 0x78 ? 0 : ((*(uint32_t *)(0xc + 0x1554)) == 0x0 ? 1 : 0) ^ ((a0 - 0x200) < 0x78 ? 1 : 0)));  /* 0x100dd0824 */
    ax_indirect_jump(v9_824);  /* runtime-computed target */  /* 0x100dd0830 */
    return 0;  /* 0x100dd0830 */
L_100dd0834:;
L_100dd0838:;
    return (uint64_t)*(uint32_t *)(0xc + 0x1554);  /* 0x100dd0848 */
L_100dd084c:;
    uint64_t t_84c = sub_10187e9ac(*(uint32_t *)(0xc + 0x1554), a1, a2, a3, a4, a5);  /* 0x100dd084c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(t_84c + 0x14)) | 0xfffffeff) == 0x1)) {
        goto L_100dd08d4;  /* 0x100dd08a8 */
    }
    /* 0x100dd08b0: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(t_84c + 0x14)) | 0xfffffeff) > 0x1)) goto L_100dd08d4;  /* 0x100dd08c8 */
L_100dd08cc:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26b4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24);  /* 0x100dd08d0 */
L_100dd08d4:;
    return (uint64_t)t_84c;  /* 0x100dd08d8 */
}

uint64_t sub_100dd08dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd08dc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t v0_cd0 = 0;  /* reconstructed temporary */
    uint64_t v0_d10 = 0;  /* reconstructed temporary */
    uint64_t v1_af0 = 0;  /* reconstructed temporary */
    uint64_t v1_cd4 = 0;  /* reconstructed temporary */
    uint64_t v1_d14 = 0;  /* reconstructed temporary */
    uint64_t v2_af4 = 0;  /* reconstructed temporary */
    uint64_t v2_cd8 = 0;  /* reconstructed temporary */
    uint64_t v2_d18 = 0;  /* reconstructed temporary */
    uint64_t v3_af8 = 0;  /* reconstructed temporary */
    uint64_t v3_cdc = 0;  /* reconstructed temporary */
    uint64_t v3_d1c = 0;  /* reconstructed temporary */
    uint64_t v4_afc = 0;  /* reconstructed temporary */
    uint64_t v4_ce0 = 0;  /* reconstructed temporary */
    uint64_t v4_d20 = 0;  /* reconstructed temporary */
    uint64_t v4_e90 = 0;  /* reconstructed temporary */
    uint64_t v5_ce4 = 0;  /* reconstructed temporary */
    uint64_t v5_d24 = 0;  /* reconstructed temporary */
    uint64_t v8_b1c = 0;  /* reconstructed temporary */
    uint64_t v8_b5c = 0;  /* reconstructed temporary */
    uint64_t v8_b80 = 0;  /* reconstructed temporary */
    uint64_t v8_c14 = 0;  /* reconstructed temporary */
    uint64_t v8_cb8 = 0;  /* reconstructed temporary */
    uint64_t v8_cc0 = 0;  /* reconstructed temporary */
    uint64_t v9_a88 = 0;  /* reconstructed temporary */
    uint64_t v9_ac8 = 0;  /* reconstructed temporary */
    uint64_t v9_ad0 = 0;  /* reconstructed temporary */
    uint64_t v9_b18 = 0;  /* reconstructed temporary */
    uint64_t v10_d60 = 0;  /* reconstructed temporary */
    uint64_t v10_f6c = 0;  /* reconstructed temporary */
    uint64_t v10_f9c = 0;  /* reconstructed temporary */
    uint64_t v16_fa8 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2d0];
    /* decoy store removed: slot never read */
    uint64_t t_91c = sub_100df5fa0(a0, a1, a2, a3, a4, a5);  /* 0x100dd091c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x14)) == 0x10000000)) {
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x460)) == a0)) goto L_100dd0a44;  /* 0x100dd0a40 */
        goto L_100dd0d4c;  /* 0x100dd0a40 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x430)) < 0x2)) goto L_100dd0d50;  /* 0x100dd0a60 */
        /* 0x100dd0a6c: smaddl x8, w8, w10, x9 */
        /* decoy store removed: slot never read */
        v9_a88 = ax_dispatch(0x101df5e38, *(uint8_t *)((*(uint64_t *)((*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x430)) + -0xf0)) + 0x17b));  /* 0x100dd0a88 */
        ax_indirect_jump(v9_a88);  /* runtime-computed target */  /* 0x100dd0a90 */
        return 0;  /* 0x100dd0a90 */
        /* 0x100dd0a98: fadd s1, s0, s2 */
        /* 0x100dd0aa0: fadd s2, s2, s3 */
        /* 0x100dd0aa4: fsub s0, s2, s0 */
        /* 0x100dd0aac: fsub s2, s0, s2 */
        /* 0x100dd0ab4: fmov s0, w8 */
        /* 0x100dd0abc: fmov s3, w8 */
        goto L_100dd0cc8;  /* 0x100dd0ac0 */
    }
    v9_ac8 = (*(uint32_t *)((*(uint64_t *)((*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x430)) + -0xf0)) + 0xc0)) | (*(uint32_t *)((*(uint64_t *)((*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x430)) + -0xf0)) + 0xc0));  /* 0x100dd0ac8 */
    v9_ad0 = (v9_ac8 == (*(uint32_t *)((*(uint64_t *)((*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x430)) + -0xf0)) + 0xc0)) ? 1 : 0);  /* 0x100dd0ad0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5e48, v9_ad0));  /* table 101df5e48, 64 entries */  /* 0x100dd0ae4 */
    return 0;  /* 0x100dd0ae4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    v1_af0 = a0 + (*(uint32_t *)((*(uint64_t *)((*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x430)) + -0xf0)) + 0xc0));  /* 0x100dd0af0 */
    v2_af4 = a0 + (*(uint32_t *)((*(uint64_t *)((*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x430)) + -0xf0)) + 0xc0));  /* 0x100dd0af4 */
    v3_af8 = fp - (*(uint32_t *)((*(uint64_t *)((*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x430)) + -0xf0)) + 0xc0));  /* 0x100dd0af8 */
    v4_afc = fp - (*(uint32_t *)((*(uint64_t *)((*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x430)) + -0xf0)) + 0xc0));  /* 0x100dd0afc */
    goto L_100dd0ce4;  /* 0x100dd0b04 */
L_100dd0b08:;
    /* 0x100dd0b08: fmov s10, s0 */
    /* 0x100dd0b0c: fmov s11, s1 */
    /* 0x100dd0b10: fmov s9, s2 */
    /* 0x100dd0b14: fmov s8, s3 */
    v9_b18 = (*(uint64_t *)(a0 + 0x28)) ^ (*(uint32_t *)((*(uint64_t *)((*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x430)) + -0xf0)) + 0xc0));  /* 0x100dd0b18 */
    v8_b1c = (*(uint64_t *)(a0 + 0x28)) | (*(uint32_t *)((*(uint64_t *)((*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x430)) + -0xf0)) + 0xc0));  /* 0x100dd0b1c */
    /* decoy store removed: slot never read */
    if ((v8_b1c == v9_b18)) goto L_100dd0d54;  /* 0x100dd0b38 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x460)) == a0)) goto L_100dd0b5c;  /* 0x100dd0b58 */
    goto L_100dd0d58;  /* 0x100dd0b58 */
    v8_b5c = ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) - (*(uint32_t *)((*(uint64_t *)((*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x430)) + -0xf0)) + 0xc0));  /* 0x100dd0b5c */
    /* decoy store removed: slot never read */
    uint64_t t_b68 = sub_100df2714(a0, v1_af0, v2_af4, v3_af8, v4_afc, a5);  /* 0x100dd0b68 */
    /* 0x100dd0b6c: fmov s5, s0 */
    /* 0x100dd0b70: fmov s6, s1 */
    v8_b80 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) - (*(uint32_t *)(v8_b5c)))) == (*(uint32_t *)(v8_b5c)) ? 1 : 0);  /* 0x100dd0b80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5e78, v8_b80));  /* table 101df5e78, 64 entries */  /* 0x100dd0b94 */
    return 0;  /* 0x100dd0b94 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_b9c = sub_100df6008(t_b68, v1_af0, v2_af4, v3_af8, v4_afc, a5);  /* 0x100dd0b9c */
    /* decoy store removed: slot never read */
    if ((t_b9c == (*(uint32_t *)(v8_b5c)))) goto L_100dd0bc0;  /* 0x100dd0bbc */
    goto L_100dd0c2c;  /* 0x100dd0bbc */
    /* 0x100dd0bc0: movi d0, #0000000000000000 */
    /* 0x100dd0bc8: fmul s0, s2, s0 */
    /* 0x100dd0bcc: fmov s1, #-20.00000000 */
    /* 0x100dd0bd0: fmul s1, s2, s1 */
    /* 0x100dd0bd4: fadd s0, s0, s5 */
    /* 0x100dd0bd8: fadd s1, s6, s1 */
    /* 0x100dd0bdc: fmov s2, #-0.50000000 */
    /* 0x100dd0be4: fmul s2, s3, s2 */
    /* 0x100dd0be8: fadd s0, s0, s2 */
    /* 0x100dd0bec: fsub s1, s1, s4 */
    /* 0x100dd0bf0: fadd s2, s3, s0 */
    /* 0x100dd0bf4: fadd s3, s4, s1 */
    /* 0x100dd0bf8: fcmp s1, s11 */
    /* 0x100dd0bfc: fccmp s0, s10, #8, ge */
    /* 0x100dd0c04: fcmp s2, s9 */
    /* 0x100dd0c10: fcmp s3, s8 */
    v8_c14 = (t_b9c > (*(uint32_t *)(v8_b5c)) ? 0 : (t_b9c >= (*(uint32_t *)(v8_b5c)) ? 1 : 0) & (t_b9c <= (*(uint32_t *)(v8_b5c)) ? 1 : 0));  /* 0x100dd0c14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5e98, v8_c14));  /* table 101df5e98, 64 entries */  /* 0x100dd0c28 */
    return 0;  /* 0x100dd0c28 */
    /* 0x100dd0c38: fmul v0.2s, v0.2s, v2.s[0] */
    /* 0x100dd0c44: fadd v0.2s, v0.2s, v1.2s */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5ea8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xfb0)));  /* table 101df5ea8, 64 entries */  /* 0x100dd0c64 */
    return 0;  /* 0x100dd0c64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5eb8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xfb1)));  /* table 101df5eb8, 64 entries */  /* 0x100dd0c7c */
    return 0;  /* 0x100dd0c7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5ec8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) - (*(uint32_t *)(v8_b5c)))));  /* table 101df5ec8, 64 entries */  /* 0x100dd0c98 */
    return 0;  /* 0x100dd0c98 */
    /* 0x100dd0c9c: fmov s0, #16.00000000 */
    /* 0x100dd0ca0: fadd s0, s5, s0 */
    /* 0x100dd0ca4: fmov s1, #8.00000000 */
    /* 0x100dd0ca8: fadd s1, s6, s1 */
    goto L_100dd0cf8;  /* 0x100dd0cac */
L_100dd0cb0:;
    v8_cb8 = *(uint32_t *)((ax_dispatch(0x101df5ec8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) - (*(uint32_t *)(v8_b5c))))) + 0x26c);  /* 0x100dd0cb8 */
    /* 0x100dd0cbc: fmov s2, w8 */
    v8_cc0 = *(uint32_t *)((ax_dispatch(0x101df5ec8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) - (*(uint32_t *)(v8_b5c))))) + 0x26c);  /* 0x100dd0cc0 */
    /* 0x100dd0cc4: fmov s1, w8 */
L_100dd0cc8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    v0_cd0 = a0 + (*(uint32_t *)((ax_dispatch(0x101df5ec8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) - (*(uint32_t *)(v8_b5c))))) + 0x26c));  /* 0x100dd0cd0 */
    v1_cd4 = a0 + (*(uint32_t *)((ax_dispatch(0x101df5ec8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) - (*(uint32_t *)(v8_b5c))))) + 0x26c));  /* 0x100dd0cd4 */
    v2_cd8 = a0 + (*(uint32_t *)((ax_dispatch(0x101df5ec8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) - (*(uint32_t *)(v8_b5c))))) + 0x26c));  /* 0x100dd0cd8 */
    v3_cdc = fp - (*(uint32_t *)((ax_dispatch(0x101df5ec8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) - (*(uint32_t *)(v8_b5c))))) + 0x26c));  /* 0x100dd0cdc */
    v4_ce0 = fp - (*(uint32_t *)((ax_dispatch(0x101df5ec8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) - (*(uint32_t *)(v8_b5c))))) + 0x26c));  /* 0x100dd0ce0 */
L_100dd0ce4:;
    v5_ce4 = *(uint32_t *)((ax_dispatch(0x101df5ec8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) - (*(uint32_t *)(v8_b5c))))) + 0x26c);  /* 0x100dd0ce4 */
    goto L_100dd0d28;  /* 0x100dd0ce8 */
L_100dd0cec:;
    /* 0x100dd0cec: fmov s1, #24.00000000 */
    /* 0x100dd0cf0: fmadd s0, s2, s1, s5 */
    /* 0x100dd0cf4: fmadd s1, s2, s1, s6 */
L_100dd0cf8:;
    /* 0x100dd0cf8: fmov s2, #-8.00000000 */
    /* 0x100dd0cfc: fadd s2, s6, s2 */
    /* 0x100dd0d00: fmov s3, #-16.00000000 */
    /* 0x100dd0d04: fadd s3, s5, s3 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    v0_d10 = fp - (*(uint32_t *)((ax_dispatch(0x101df5ec8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) - (*(uint32_t *)(v8_b5c))))) + 0x26c));  /* 0x100dd0d10 */
    v1_d14 = a0 + (*(uint32_t *)((ax_dispatch(0x101df5ec8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) - (*(uint32_t *)(v8_b5c))))) + 0x26c));  /* 0x100dd0d14 */
    v2_d18 = a0 + (*(uint32_t *)((ax_dispatch(0x101df5ec8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) - (*(uint32_t *)(v8_b5c))))) + 0x26c));  /* 0x100dd0d18 */
    v3_d1c = fp - (*(uint32_t *)((ax_dispatch(0x101df5ec8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) - (*(uint32_t *)(v8_b5c))))) + 0x26c));  /* 0x100dd0d1c */
    v4_d20 = fp - (*(uint32_t *)((ax_dispatch(0x101df5ec8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) - (*(uint32_t *)(v8_b5c))))) + 0x26c));  /* 0x100dd0d20 */
    v5_d24 = *(uint32_t *)((ax_dispatch(0x101df5ec8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) - (*(uint32_t *)(v8_b5c))))) + 0x26c);  /* 0x100dd0d24 */
L_100dd0d28:;
    uint64_t t_d28 = sub_100df5814(v0_d10, v1_d14, v2_d18, v3_d1c, v4_d20, v5_d24);  /* 0x100dd0d28 */
L_100dd0d2c:;
    return (uint64_t)t_d28;  /* 0x100dd0d44 */
    goto L_100dd0d2c;  /* 0x100dd0d48 */
L_100dd0d4c:;
    uint64_t t_d4c = sub_10187edec(t_d28, v1_d14, v2_d18, v3_d1c, v4_d20, v5_d24);  /* 0x100dd0d4c */
    uint64_t t_d50 = sub_10187f394(t_d4c, v1_d14, v2_d18, v3_d1c, v4_d20, v5_d24);  /* 0x100dd0d50 */
    uint64_t t_d54 = sub_10187fd00(t_d50, v1_d14, v2_d18, v3_d1c, v4_d20, v5_d24);  /* 0x100dd0d54 */
    uint64_t t_d58 = sub_10187f768(t_d54, v1_d14, v2_d18, v3_d1c, v4_d20, v5_d24);  /* 0x100dd0d58 */
    v10_d60 = *(uint32_t *)((ax_dispatch(0x101df5ec8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) - (*(uint32_t *)(v8_b5c))))) + 0x26c);  /* 0x100dd0d60 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100dd0d74: fadd v0.2s, v1.2s, v0.2s */
    *(uint64_t *)((sp + (*(uint32_t *)(t_d58 + 0x70))) + 0x60) = *(uint32_t *)(t_d58 + 0x70) + 0x101dd9000;  /* 0x100dd0d84 */
    /* decoy store removed: slot never read */
    /* 0x100dd0d90: fadd v0.2s, v0.2s, v2.2s */
    *(uint64_t *)((sp + (*(uint32_t *)(t_d58 + 0x70))) + 0x48) = *(uint32_t *)(t_d58 + 0x70);  /* 0x100dd0d94 */
    *(uint64_t *)((sp + (*(uint32_t *)(t_d58 + 0x70))) + 0x40) = *(uint32_t *)(t_d58 + 0x70) + 0x101df5000;  /* 0x100dd0dbc */
    *(uint64_t *)((sp + (*(uint32_t *)(t_d58 + 0x70))) + 0x30) = *(uint32_t *)(t_d58 + 0x70) + 0x101dd9000;  /* 0x100dd0dc0 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(t_d58 + 0x70))) + 0x20) = *(uint32_t *)(t_d58 + 0x70) + 0x101df5000;  /* 0x100dd0dd4 */
    *(uint64_t *)((sp + (*(uint32_t *)(t_d58 + 0x70))) + 0x10) = *(uint32_t *)(t_d58 + 0x70) + 0x101dd9000;  /* 0x100dd0dd8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(sp + (*(uint32_t *)(t_d58 + 0x70))) = *(uint32_t *)(t_d58 + 0x70) + 0x101df5000;  /* 0x100dd0dec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100dd0e54: fmov s1, w17 */
    /* 0x100dd0e58: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_d58 + 0x70))) + 0x40)) + ((t_b9c < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd0e74 */
    return 0;  /* 0x100dd0e74 */
    /* 0x100dd0e80: fcmp s4, #0.0 */
    /* decoy store removed: slot never read */
    v4_e90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_d58 + 0x70))) + 0x20)) + ((t_b9c > (*(uint32_t *)(v8_b5c)) ? 1 : 0)));  /* 0x100dd0e90 */
    ax_indirect_jump(v4_e90);  /* runtime-computed target */  /* 0x100dd0e98 */
    return 0;  /* 0x100dd0e98 */
    goto L_100dd0f10;  /* 0x100dd0ea4 */
L_100dd0ea8:;
    /* 0x100dd0eb4: fcmp s4, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(sp + (*(uint32_t *)(t_d58 + 0x70)))) + ((t_b9c < (*(uint32_t *)(v8_b5c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd0ecc */
    return 0;  /* 0x100dd0ecc */
    /* 0x100dd0ed0: movi d4, #0000000000000000 */
    /* 0x100dd0ed4: fmadd s0, s0, s1, s4 */
    goto L_100dd0f10;  /* 0x100dd0ed8 */
L_100dd0edc:;
    /* 0x100dd0edc: fadd s5, s5, s2 */
    /* 0x100dd0ee0: fsub s5, s5, s3 */
    /* 0x100dd0ee4: fsub s4, s5, s4 */
    /* 0x100dd0ee8: fcmp s4, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t_d58 + 0x70) + 0x101df5000) + ((t_b9c > (*(uint32_t *)(v8_b5c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd0f00 */
    return 0;  /* 0x100dd0f00 */
    /* 0x100dd0f04: fsub s4, s5, s0 */
    /* 0x100dd0f08: fmadd s0, s4, s1, s0 */
L_100dd0f10:;
    /* 0x100dd0f10: fsub s2, s2, s3 */
    /* 0x100dd0f14: fmsub s0, s1, s2, s0 */
    /* 0x100dd0f18: fcmp s0, #0.0 */
    /* 0x100dd0f1c: movi d1, #0000000000000000 */
    /* 0x100dd0f20: fcsel s0, s0, s1, ge */
    /* 0x100dd0f24: fmov s1, #0.50000000 */
    /* 0x100dd0f28: fadd s0, s0, s1 */
    /* 0x100dd0f2c: fcvtzs x17, s0 */
    /* 0x100dd0f30: scvtf s0, x17 */
    *(uint64_t *)(sp + (*(uint32_t *)(t_d58 + 0x70))) = *(uint32_t *)(sp + (*(uint32_t *)(t_d58 + 0x70)));  /* 0x100dd0f34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t_d58 + 0x70) + 0x101df5000) + (*(uint8_t *)(t_d58 + 0xcf))));  /* runtime-computed target */  /* 0x100dd0f48 */
    return 0;  /* 0x100dd0f48 */
L_100dd0f4c:;
    /* 0x100dd0f50: fcmp s1, s0 */
    /* 0x100dd0f54: fcsel s0, s0, s1, gt */
    *(uint64_t *)(sp + (*(uint32_t *)(t_d58 + 0x70))) = *(uint32_t *)((t_d58 + (*(uint32_t *)(t_d58 + 0x70))) + (v10_d60));  /* 0x100dd0f58 */
    /* decoy store removed: slot never read */
    v10_f6c = *(uint64_t *)((*(uint32_t *)(t_d58 + 0x70) + 0x101df5000) + ((*(uint32_t *)(t_d58 + 0x70)) & (*(uint32_t *)((t_d58 + (*(uint32_t *)(t_d58 + 0x70))) + (v10_d60)))));  /* 0x100dd0f6c */
    ax_indirect_jump(v10_f6c);  /* runtime-computed target */  /* 0x100dd0f74 */
    return 0;  /* 0x100dd0f74 */
L_100dd0f78:;
    return (uint64_t)t_d58;  /* 0x100dd0f80 */
L_100dd0f84:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x218)) + (*(uint8_t *)(t_d58 + 0xd1))));  /* runtime-computed target */  /* 0x100dd0f98 */
    return 0;  /* 0x100dd0f98 */
L_100dd0f9c:;
    v10_f9c = (*(uint32_t *)(t_d58 + 0x70)) & (*(uint32_t *)((t_d58 + (*(uint32_t *)(t_d58 + 0x70))) + (v10_d60))) & (*(uint32_t *)(t_d58 + 0x98));  /* 0x100dd0f9c */
    /* decoy store removed: slot never read */
    v16_fa8 = (*(uint32_t *)(t_d58 + 0x70)) & (*(uint32_t *)((t_d58 + (*(uint32_t *)(t_d58 + 0x70))) + (v10_d60))) & (*(uint32_t *)(t_d58 + 0x98));  /* 0x100dd0fa8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + (v16_fa8)));  /* runtime-computed target */  /* 0x100dd0fb4 */
    return 0;  /* 0x100dd0fb4 */
L_100dd0fb8:;
    /* 0x100dd0fcc: fmov s1, w17 */
    /* 0x100dd0fd0: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_d58 + 0x70))) + 0x40)) + ((t_b9c < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd0fec */
    return 0;  /* 0x100dd0fec */
    /* 0x100dd0ff4: fcmp s0, #0.0 */
    /* 0x100dd0ff8: movi d1, #0000000000000000 */
    /* 0x100dd0ffc: fcsel s0, s0, s1, ge */
    /* 0x100dd1000: fmov s1, #0.50000000 */
    /* 0x100dd1004: fadd s0, s0, s1 */
    /* 0x100dd1008: fcvtzs x17, s0 */
    /* 0x100dd100c: scvtf s0, x17 */
    *(uint64_t *)(sp + (*(uint32_t *)(t_d58 + 0x98))) = *(uint32_t *)(sp + (*(uint32_t *)(t_d58 + 0x98)));  /* 0x100dd1010 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x228)) + (*(uint8_t *)(t_d58 + 0xcf))));  /* runtime-computed target */  /* 0x100dd1024 */
    return 0;  /* 0x100dd1024 */
    { /* branch to 0x100dee640 outside this function */ }  /* 0x100dd102c */
L_100dd1030:;
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint32_t *)(sp + (*(uint32_t *)(t_d58 + 0x98))) + 0x101df5000) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(sp + (*(uint32_t *)(t_d58 + 0x98)))))));  /* 0x100dd1050 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100dd1070 */
    return 0;  /* 0x100dd1070 */
L_100dd1074:;
    { /* branch to 0x100dfc5e8 outside this function */ }  /* 0x100dd1080 */
L_100dd1084:;
    return (uint64_t)*(uint32_t *)(sp + (*(uint32_t *)(t_d58 + 0x98)));  /* 0x100dd1088 */
L_100dd0a44:;  /* target 0x100dd0a44 was not a block leader */
    /* control continues at the address above */
L_100dd0b5c:;  /* target 0x100dd0b5c was not a block leader */
    /* control continues at the address above */
L_100dd0bc0:;  /* target 0x100dd0bc0 was not a block leader */
    /* control continues at the address above */
L_100dd0c2c:;  /* target 0x100dd0c2c was not a block leader */
    /* control continues at the address above */
L_100dd0d50:;  /* target 0x100dd0d50 was not a block leader */
    /* control continues at the address above */
L_100dd0d54:;  /* target 0x100dd0d54 was not a block leader */
    /* control continues at the address above */
L_100dd0d58:;  /* target 0x100dd0d58 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dd108c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd108c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4b0];
    /* decoy store removed: slot never read */
    /* ldrb w9, [x200] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5f58, x0));  /* table 101df5f58, 64 entries */  /* 0x100dd10dc */
    return 0;  /* 0x100dd10dc */
L_100dd10e0:;
    __builtin_trap();  /* brk ##0xf000 */  /* 0x100dd10e0 */
L_100dd10e4:;
    /* ldr q0, [x20 + 0x1e50] (untracked base) */
    /* ldr q1, [x20 + 0x1e60] (untracked base) */
    /* ldr q2, [x20 + 0x1e70] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr q1, [x20 + 0x1e80] (untracked base) */
    /* decoy store removed: slot never read */
    /* ldr q1, [x20 + 0x1e40] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* [x20 + 0x1e04] = 0; (untracked base) */  /* 0x100dd1104 */
    t1 = sub_100da2164(a0, a1, a2, a3, a4, a5);  /* 0x100dd1108 */
    /* decoy store removed: slot never read */
    /* 0x100dd1128: fadd v0.4s, v0.4s, v1.4s */
    /* decoy store removed: slot never read */
    /* ldr x9, [x20 + 0xe0] (untracked base) */
    /* decoy store removed: slot never read */
    /* 0x100dd1138: fmov d1, x9 */
    /* 0x100dd113c: fcmgt v2.2s, v0.2s, v1.2s */
    /* 0x100dd1140: ext v3.16b, v0.16b, v0.16b, #8 */
    /* 0x100dd1144: fcmgt v4.2s, v1.2s, v3.2s */
    /* 0x100dd1148: bit v1.8b, v3.8b, v4.8b */
    /* 0x100dd114c: bif v0.8b, v1.8b, v2.8b */
    /* decoy store removed: slot never read */
    /* 0x100dd115c: movi d0, #0000000000000000 */
    /* 0x100dd1160: fmov s1, #1.00000000 */
    t2 = sub_100c53ed0(t1, ((uint64_t)ax_frame) + 0xc03ffffc, (sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x38))) | 0xc0400000, 0xc0400000, 0xc0400000, a5);  /* 0x100dd116c */
    /* 0x100dd1178: fmov s0, #1.00000000 */
    t3 = sub_100c53b8c(t1, ((uint64_t)ax_frame) + 0xc03ffffc, ((uint64_t)ax_frame) + 0xc03ffffc, 0xc0400000, 0xc0400000, a5);  /* 0x100dd1184 */
    return (uint64_t)t3;  /* 0x100dd1194 */
}

uint64_t sub_100dd1198(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd1198 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    *(uint8_t *)(a0 + 0xcc) = 0x1;  /* 0x100dd11bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x1b0)) == 0x0)) goto L_100dd127c;  /* 0x100dd120c */
L_100dd1210:;
    /* ldr x0, [x190] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5f78, *(uint8_t *)(x0 + 0xd4)));  /* table 101df5f78, 64 entries */  /* 0x100dd1228 */
    return 0;  /* 0x100dd1228 */
L_100dd122c:;
    *(uint8_t *)(x0 + 0xd2) = 0x1;  /* 0x100dd1230 */
    *(uint8_t *)(x0 + 0xcc) = 0x1;  /* 0x100dd1234 */
    t1 = sub_100dd1198(x0, a1, a2, a3, a4, a5);  /* 0x100dd1238 */
    /* decoy store removed: slot never read */
    if (((x19 + 0x8) == (x19 + (*(int32_t *)(a0 + 0x1b0))))) goto L_100dd127c;  /* 0x100dd1258 */
    goto L_100dd1210;  /* 0x100dd1258 */
L_100dd125c:;
    /* decoy store removed: slot never read */
    if ((((x19 + 0x8) + 0x8) == (x19 + (*(int32_t *)(a0 + 0x1b0))))) goto L_100dd127c;  /* 0x100dd1278 */
    goto L_100dd1210;  /* 0x100dd1278 */
L_100dd127c:;
    return (uint64_t)t1;  /* 0x100dd1288 */
}

uint64_t sub_100dd128c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd128c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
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
    if (((*(uint32_t *)(0x102081934)) == 0x0)) goto L_100dd1388;  /* 0x100dd132c */
    *(uint64_t *)(0x102081934) = 0x1;  /* 0x100dd1334 */
    t1 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f40)) > (*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27e8)) + 0xc)) ? 1 : 0);  /* 0x100dd134c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5fa8, t1));  /* table 101df5fa8, 64 entries */  /* 0x100dd1360 */
    return 0;  /* 0x100dd1360 */
    t2 = sub_100d8ab40(0x101dbf380, a1, a2, a3, a4, a5);  /* 0x100dd136c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5fb8, t2));  /* table 101df5fb8, 64 entries */  /* 0x100dd1380 */
    return 0;  /* 0x100dd1380 */
    t3 = sub_10188008c(t2, a1, a2, a3, a4, a5);  /* 0x100dd1384 */
    *(uint8_t *)(0x101dbf380) = 0x43;  /* 0x100dd13a4 */
    *(uint8_t *)(0x101dbf380 + 0x1) = 0x61;  /* 0x100dd13c0 */
    *(uint8_t *)(0x101dbf380 + 0x2) = 0x6c;  /* 0x100dd13dc */
    *(uint8_t *)(0x101dbf380 + 0x3) = 0xffffff6c;  /* 0x100dd13e8 */
    *(uint8_t *)(0x101dbf380 + 0x4) = 0x69;  /* 0x100dd13f4 */
    *(uint8_t *)(0x101dbf380 + 0x5) = 0x7e;  /* 0x100dd140c */
    *(uint8_t *)(0x101dbf380 + 0x6) = 0x67;  /* 0x100dd141c */
    *(uint8_t *)(0x101dbf380 + 0x7) = 0x20;  /* 0x100dd142c */
    *(uint8_t *)(0x101dbf380 + 0x8) = 0x50;  /* 0x100dd143c */
    *(uint8_t *)(0x101dbf380 + 0x9) = 0x7f;  /* 0x100dd1454 */
    *(uint8_t *)(0x101dbf380 + 0xa) = 0x7f;  /* 0x100dd1468 */
    *(uint8_t *)(0x101dbf380 + 0xb) = 0x46;  /* 0x100dd1484 */
    *(uint8_t *)(0x101dbf380 + 0xc) = 0xffffff6f;  /* 0x100dd1490 */
    *(uint8_t *)(0x101dbf380 + 0xd) = 0x33333363;  /* 0x100dd149c */
    *(uint8_t *)(0x101dbf380 + 0xe) = 0x75;  /* 0x100dd14ac */
    *(uint8_t *)(0x101dbf380 + 0xf) = 0x73;  /* 0x100dd14bc */
    *(uint8_t *)(0x101dbf380 + 0x10) = 0x53;  /* 0x100dd14cc */
    *(uint8_t *)(0x101dbf380 + 0x11) = 0x63;  /* 0x100dd14d8 */
    *(uint8_t *)(0x101dbf380 + 0x12) = 0x7f;  /* 0x100dd14ec */
    *(uint8_t *)(0x101dbf380 + 0x13) = 0x70;  /* 0x100dd14f8 */
    *(uint8_t *)(0x101dbf380 + 0x14) = 0x65;  /* 0x100dd1508 */
    *(uint8_t *)(0x101dbf380 + 0x15) = 0x7d;  /* 0x100dd1520 */
    *(uint8_t *)(0x101dbf380 + 0x16) = 0x29;  /* 0x100dd1530 */
    *(uint8_t *)(0x101dbf380 + 0x17) = 0xdf;  /* 0x100dd1550 */
    *(uint8_t *)(0x101dbf380 + 0x18) = 0x77;  /* 0x100dd1564 */
    *(uint8_t *)(0x101dbf380 + 0x19) = 0x6f;  /* 0x100dd1574 */
    *(uint8_t *)(0x101dbf380 + 0x1a) = 0x6f;  /* 0x100dd1584 */
    *(uint8_t *)(0x101dbf380 + 0x1b) = 0x20;  /* 0x100dd1594 */
    *(uint8_t *)(0x101dbf380 + 0x1c) = 0x6d;  /* 0x100dd15a4 */
    *(uint8_t *)(0x101dbf380 + 0x1d) = 0x8f;  /* 0x100dd15bc */
    *(uint8_t *)(0x101dbf380 + 0x1e) = 0xaaaaaa6e;  /* 0x100dd15c8 */
    *(uint8_t *)(0x101dbf380 + 0x1f) = 0x79;  /* 0x100dd15e0 */
    *(uint8_t *)(0x101dbf380 + 0x20) = 0x20;  /* 0x100dd15f8 */
    *(uint8_t *)(0x101dbf380 + 0x21) = 0x74;  /* 0x100dd1608 */
    *(uint8_t *)(0x101dbf380 + 0x22) = 0x22222269;  /* 0x100dd1614 */
    *(uint8_t *)(0x101dbf380 + 0x23) = 0x7f;  /* 0x100dd1628 */
    *(uint8_t *)(0x101dbf380 + 0x24) = 0x6d;  /* 0x100dd1640 */
    *(uint8_t *)(0x101dbf380 + 0x25) = 0x73;  /* 0x100dd1650 */
    *(uint8_t *)(0x101dbf380 + 0x26) = 0x21;  /* 0x100dd166c */
    *(uint8_t *)(0x101dbf380 + 0x27) = 0x0;  /* 0x100dd167c */
    *(uint64_t *)(ax_dispatch(0x101df5fb8, t2)) = 0x1;  /* 0x100dd1684 */
    t4 = *(int16_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f40)) + 0x6a0)) + 0x27e8)) + 0xc);  /* 0x100dd1694 */
    t5 = ((*(uint32_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f40)) + 0x6a0)) + 0x1f40)) > t4 ? 1 : 0);  /* 0x100dd169c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5fa8, t5));  /* table 101df5fa8, 64 entries */  /* 0x100dd16b0 */
    return 0;  /* 0x100dd16b0 */
    t6 = ((*(uint32_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f40)) + 0x6a0)) + 0x1f40)) < t4 ? 1 : 0);  /* 0x100dd16b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5fc8, t6));  /* table 101df5fc8, 64 entries */  /* 0x100dd16cc */
    return 0;  /* 0x100dd16cc */
    *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f40)) + 0x6a0)) + 0x1f40) = /* subs */ 0;  /* 0x100dd16d0 */
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) == 0x0)) {
    L_100dd16f0:;
        t7 = (*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f40)) + 0x6a0)) + 0x1f48)) + (/* subs */ 0);  /* 0x100dd16f4 */
        goto L_100dd1704;  /* 0x100dd16fc */
    }
L_100dd1704:;
    *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f40)) + 0x6a0)) + 0x1dfc) = 0x0;  /* 0x100dd1704 */
    return (uint64_t)t3;  /* 0x100dd1710 */
    t8 = sub_1018806d0(t3, a1, a2, a3, a4, a5);  /* 0x100dd1714 */
L_100dd1388:;  /* target 0x100dd1388 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dd1718(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd1718 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    *(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x25e0))) = (*(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x25e0))) - 0x1;  /* 0x100dd174c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((*(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x25e0))) - 0x1) < 0x1)) {
    L_100dd178c:;
        /* decoy store removed: slot never read */
        if ((((*(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x25e0))) - 0x1) < 0x1)) {
        L_100dd17ac:;
            *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f50) = /* subs */ 0;  /* 0x100dd17ac */
            /* decoy store removed: slot never read */
            if (((/* subs */ 0) == 0x0)) {
            L_100dd17cc:;
                *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f58)) + (/* subs */ 0) + -0x4);  /* 0x100dd17d8 */
                /* decoy store removed: slot never read */
                if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1430)) < 0x1)) {
                L_100dd17fc:;
                    /* 0x100dd1804: smaddl x9, w9, w11, x10 */
                    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc4c) = *(uint32_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1430)) + -0x8);  /* 0x100dd180c */
                    return (uint64_t)a0;  /* 0x100dd1818 */
                }
                t1 = sub_101881168(a0, a1, a2, a3, a4, a5);  /* 0x100dd181c */
                }
            t2 = sub_101880e8c(t1, a1, a2, a3, a4, a5);  /* 0x100dd1820 */
                }
        t3 = sub_101880c24(t2, a1, a2, a3, a4, a5);  /* 0x100dd1824 */
                }
    t4 = sub_1018809b8(t3, a1, a2, a3, a4, a5);  /* 0x100dd1828 */
}

uint64_t sub_100dd182c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd182c */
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
    if (((*(uint32_t *)(0x10208193c)) == 0x0)) {
    L_100dd1950:;
        *(uint64_t *)(0x10208193c) = 0x1;  /* 0x100dd1954 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df6038, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760)));  /* table 101df6038, 64 entries */  /* 0x100dd1980 */
        return 0;  /* 0x100dd1980 */
    }
    *(uint8_t *)(0x101dbf3aa) = 0xa;  /* 0x100dd19a0 */
    *(uint8_t *)(0x101dbf3aa + 0x1) = 0x0;  /* 0x100dd19b0 */
    *(uint64_t *)(ax_dispatch(0x101df6038, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760))) = 0x1;  /* 0x100dd19b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6038, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760)));  /* table 101df6038, 64 entries */  /* 0x100dd19e4 */
    return 0;  /* 0x100dd19e4 */
L_100dd19e8:;
    t1 = sub_100dfc25c(0x101dbf3aa, a1, a2, a3, a4, a5);  /* 0x100dd19f0 */
    t2 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x4)) ^ 0xfffffff0) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x4));  /* 0x100dd19fc */
    /* decoy store removed: slot never read */
    if ((t2 < 0x4)) {
    L_100dd1a1c:;
        /* decoy store removed: slot never read */
        if ((t2 < 0x8)) {
        L_100dd1a38:;
            /* decoy store removed: slot never read */
            if ((t2 == 0x8)) {
                goto L_100dd1c14;  /* 0x100dd1a50 */
            }
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x18)) < 0x2)) goto L_100dd1b6c;  /* 0x100dd1a70 */
        L_100dd1a74:;
            /* decoy store removed: slot never read */
            if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe8)) == 0x0)) goto L_100dd1b6c;  /* 0x100dd1a94 */
        L_100dd1a98:;
            t3 = ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x20)) == 0x0 ? 0x1020f86a8 : *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x20));  /* 0x100dd1aa8 */
            /* indirect call through *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe8) */  /* 0x100dd1aac */
            *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d2) = 0;  /* 0x100dd1ab0 */
            *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) = 0;  /* 0x100dd1ab4 */
            *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x4) = 0;  /* 0x100dd1ab8 */
            *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x10) = 0;  /* 0x100dd1abc */
            /* decoy store removed: slot never read */
            if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x20)) == 0x0)) goto L_100dd1ba8;  /* 0x100dd1adc */
            goto L_100dd1b9c;  /* 0x100dd1adc */
        }
        t4 = ((ax_dispatch(0x101df60d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x20)) == 0x0 ? 1 : 0))) < 0x2 ? 1 : 0);  /* 0x100dd1ae4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df6088, t4));  /* table 101df6088, 64 entries */  /* 0x100dd1af8 */
        return 0;  /* 0x100dd1af8 */
    L_100dd1afc:;
        t5 = ((ax_dispatch(0x101df60d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x20)) == 0x0 ? 1 : 0))) == 0x2 ? 1 : 0);  /* 0x100dd1b00 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df6098, t5));  /* table 101df6098, 64 entries */  /* 0x100dd1b14 */
        return 0;  /* 0x100dd1b14 */
    L_100dd1b18:;
        _fclose(*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x10), t3, a2);  /* 0x100dd1b1c */
        *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d2) = 0;  /* 0x100dd1b20 */
        *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) = 0;  /* 0x100dd1b24 */
        *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x4) = 0;  /* 0x100dd1b28 */
        *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x10) = 0;  /* 0x100dd1b2c */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x20)) == 0x0)) goto L_100dd1ba8;  /* 0x100dd1b4c */
        goto L_100dd1b9c;  /* 0x100dd1b4c */
        }
    t6 = ((ax_dispatch(0x101df60d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x20)) == 0x0 ? 1 : 0))) == 0x4 ? 1 : 0);  /* 0x100dd1b54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6078, t6));  /* table 101df6078, 64 entries */  /* 0x100dd1b68 */
    return 0;  /* 0x100dd1b68 */
L_100dd1b6c:;
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d2) = 0;  /* 0x100dd1b6c */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) = 0;  /* 0x100dd1b70 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x4) = 0;  /* 0x100dd1b74 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x10) = 0;  /* 0x100dd1b78 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x20)) == 0x0)) goto L_100dd1ba8;  /* 0x100dd1b98 */
L_100dd1b9c:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x18) = 0;  /* 0x100dd1b9c */
    t7 = sub_100d7dea4(*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x20), t3, a2, a3, a4, a5);  /* 0x100dd1ba0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x20) = 0;  /* 0x100dd1ba4 */
L_100dd1ba8:;
    return (uint64_t)t7;  /* 0x100dd1bbc */
L_100dd1bc0:;
    t8 = ((ax_dispatch(0x101df60d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x20)) == 0x0 ? 1 : 0))) == 0x1 ? 1 : 0);  /* 0x100dd1bc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + (t8)));  /* runtime-computed target */  /* 0x100dd1bd8 */
    return 0;  /* 0x100dd1bd8 */
L_100dd1bdc:;
    _fflush(*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x10), t3, a2);  /* 0x100dd1be0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d2) = 0;  /* 0x100dd1be4 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) = 0;  /* 0x100dd1be8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x4) = 0;  /* 0x100dd1bec */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x10) = 0;  /* 0x100dd1bf0 */
    /* decoy store removed: slot never read */
    t9 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x174)) + (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x20)) == 0x0 ? 1 : 0)));  /* 0x100dd1c08 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100dd1c10 */
    return 0;  /* 0x100dd1c10 */
L_100dd1c14:;
    t10 = sub_101881718(*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x20), t3, a2, a3, a4, a5);  /* 0x100dd1c14 */
}

uint64_t sub_100dd1c18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd1c18 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102081940)) == 0x0)) {
        *(uint64_t *)(0x102081940) = 0x1;  /* 0x100dd1cc4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df60f8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x159)));  /* table 101df60f8, 64 entries */  /* 0x100dd1ce4 */
        return 0;  /* 0x100dd1ce4 */
        t1 = sub_101881980(a0, a1, a2, a3, a4, a5);  /* 0x100dd1ce8 */
        *(uint8_t *)(0x101dbf460) = 0x43;  /* 0x100dd1d04 */
        *(uint8_t *)(0x101dbf460 + 0x1) = 0x6f;  /* 0x100dd1d20 */
        *(uint8_t *)(0x101dbf460 + 0x2) = 0x64;  /* 0x100dd1d30 */
        *(uint8_t *)(0x101dbf460 + 0x3) = 0x7d;  /* 0x100dd1d44 */
        *(uint8_t *)(0x101dbf460 + 0x4) = 0xdf;  /* 0x100dd1d64 */
        *(uint8_t *)(0x101dbf460 + 0x5) = 0x75;  /* 0x100dd1d78 */
        *(uint8_t *)(0x101dbf460 + 0x6) = 0x37;  /* 0x100dd1d90 */
        *(uint8_t *)(0x101dbf460 + 0x7) = 0x7d;  /* 0x100dd1da8 */
        *(uint8_t *)(0x101dbf460 + 0x8) = 0x73;  /* 0x100dd1db4 */
        *(uint8_t *)(0x101dbf460 + 0x9) = 0x20;  /* 0x100dd1dc8 */
        *(uint8_t *)(0x101dbf460 + 0xa) = 0x53;  /* 0x100dd1de4 */
        *(uint8_t *)(0x101dbf460 + 0xb) = 0x75;  /* 0x100dd1df8 */
        *(uint8_t *)(0x101dbf460 + 0xc) = 0x74;  /* 0x100dd1e04 */
        *(uint8_t *)(0x101dbf460 + 0xd) = 0x43;  /* 0x100dd1e20 */
        *(uint8_t *)(0x101dbf460 + 0xe) = 0x75;  /* 0x100dd1e40 */
        *(uint8_t *)(0x101dbf460 + 0xf) = 0x72;  /* 0x100dd1e4c */
        *(uint8_t *)(0x101dbf460 + 0x10) = 0x73;  /* 0x100dd1e5c */
        *(uint8_t *)(0x101dbf460 + 0x11) = 0x7f;  /* 0x100dd1e70 */
        *(uint8_t *)(0x101dbf460 + 0x12) = 0x72;  /* 0x100dd1e80 */
        *(uint8_t *)(0x101dbf460 + 0x13) = 0x50;  /* 0x100dd1e9c */
        *(uint8_t *)(0x101dbf460 + 0x14) = 0x6f;  /* 0x100dd1eb8 */
        *(uint8_t *)(0x101dbf460 + 0x15) = 0x77;  /* 0x100dd1ed0 */
        *(uint8_t *)(0x101dbf460 + 0x16) = 0x28;  /* 0x100dd1ee0 */
        *(uint8_t *)(0x101dbf460 + 0x17) = 0x79;  /* 0x100dd1ef8 */
        *(uint8_t *)(0x101dbf460 + 0x18) = 0xffffff2f;  /* 0x100dd1f04 */
        *(uint8_t *)(0x101dbf460 + 0x19) = 0x53;  /* 0x100dd1f28 */
        *(uint8_t *)(0x101dbf460 + 0x1a) = 0x65;  /* 0x100dd1f34 */
        *(uint8_t *)(0x101dbf460 + 0x1b) = 0x74;  /* 0x100dd1f4c */
        *(uint8_t *)(0x101dbf460 + 0x1c) = 0x33333343;  /* 0x100dd1f58 */
        *(uint8_t *)(0x101dbf460 + 0x1d) = 0x75;  /* 0x100dd1f64 */
        *(uint8_t *)(0x101dbf460 + 0x1e) = 0x72;  /* 0x100dd1f74 */
        *(uint8_t *)(0x101dbf460 + 0x1f) = 0x7b;  /* 0x100dd1f8c */
        *(uint8_t *)(0x101dbf460 + 0x20) = 0xffffffffffffffff;  /* 0x100dd1fa0 */
        *(uint8_t *)(0x101dbf460 + 0x21) = 0x72;  /* 0x100dd1fb0 */
        *(uint8_t *)(0x101dbf460 + 0x22) = 0x53;  /* 0x100dd1fc8 */
        *(uint8_t *)(0x101dbf460 + 0x23) = 0x63;  /* 0x100dd1fd4 */
        *(uint8_t *)(0x101dbf460 + 0x24) = 0x72;  /* 0x100dd1fe4 */
        *(uint8_t *)(0x101dbf460 + 0x25) = 0x65;  /* 0x100dd1ff0 */
        *(uint8_t *)(0x101dbf460 + 0x26) = 0x65;  /* 0x100dd1ffc */
        *(uint8_t *)(0x101dbf460 + 0x27) = 0x6e;  /* 0x100dd200c */
        *(uint8_t *)(0x101dbf460 + 0x28) = 0xbbbbbb50;  /* 0x100dd2018 */
        *(uint8_t *)(0x101dbf460 + 0x29) = 0x6f;  /* 0x100dd2028 */
        *(uint8_t *)(0x101dbf460 + 0x2a) = 0x73;  /* 0x100dd2038 */
        *(uint8_t *)(0x101dbf460 + 0x2b) = 0x28;  /* 0x100dd2048 */
        *(uint8_t *)(0x101dbf460 + 0x2c) = 0xd6;  /* 0x100dd2068 */
        *(uint8_t *)(0x101dbf460 + 0x2d) = 0x3f;  /* 0x100dd207c */
        *(uint8_t *)(0x101dbf460 + 0x2e) = 0x74;  /* 0x100dd2088 */
        *(uint8_t *)(0x101dbf460 + 0x2f) = 0x7f;  /* 0x100dd209c */
        *(uint8_t *)(0x101dbf460 + 0x30) = 0x20;  /* 0x100dd20ac */
        *(uint8_t *)(0x101dbf460 + 0x31) = 0xffffff65;  /* 0x100dd20b8 */
        *(uint8_t *)(0x101dbf460 + 0x32) = 0x78;  /* 0x100dd20c4 */
        *(uint8_t *)(0x101dbf460 + 0x33) = 0x74;  /* 0x100dd20d0 */
        *(uint8_t *)(0x101dbf460 + 0x34) = 0x65;  /* 0x100dd20e0 */
        *(uint8_t *)(0x101dbf460 + 0x35) = 0x91;  /* 0x100dd2100 */
        *(uint8_t *)(0x101dbf460 + 0x36) = 0x64;  /* 0x100dd2110 */
        *(uint8_t *)(0x101dbf460 + 0x37) = 0xffffff20;  /* 0x100dd211c */
        *(uint8_t *)(0x101dbf460 + 0x38) = 0x77;  /* 0x100dd2138 */
        *(uint8_t *)(0x101dbf460 + 0x39) = 0x69;  /* 0x100dd2148 */
        *(uint8_t *)(0x101dbf460 + 0x3a) = 0x6e;  /* 0x100dd2158 */
        *(uint8_t *)(0x101dbf460 + 0x3b) = 0x64;  /* 0x100dd2168 */
        *(uint8_t *)(0x101dbf460 + 0x3c) = 0x7f;  /* 0x100dd217c */
        *(uint8_t *)(0x101dbf460 + 0x3d) = 0x77;  /* 0x100dd2188 */
        *(uint8_t *)(0x101dbf460 + 0x3e) = 0x2f;  /* 0x100dd2198 */
        *(uint8_t *)(0x101dbf460 + 0x3f) = 0x70;  /* 0x100dd21a8 */
        *(uint8_t *)(0x101dbf460 + 0x40) = 0x66666661;  /* 0x100dd21b4 */
        *(uint8_t *)(0x101dbf460 + 0x41) = 0x72;  /* 0x100dd21cc */
        *(uint8_t *)(0x101dbf460 + 0x42) = 0x65;  /* 0x100dd21e4 */
        *(uint8_t *)(0x101dbf460 + 0x43) = 0x6e;  /* 0x100dd2200 */
        *(uint8_t *)(0x101dbf460 + 0x44) = 0xffffff74;  /* 0x100dd220c */
        *(uint8_t *)(0x101dbf460 + 0x45) = 0x20;  /* 0x100dd221c */
        *(uint8_t *)(0x101dbf460 + 0x46) = 0x62;  /* 0x100dd2228 */
        *(uint8_t *)(0x101dbf460 + 0x47) = 0x6f;  /* 0x100dd2240 */
        *(uint8_t *)(0x101dbf460 + 0x48) = 0xffffff75;  /* 0x100dd224c */
        *(uint8_t *)(0x101dbf460 + 0x49) = 0x6f;  /* 0x100dd2264 */
        *(uint8_t *)(0x101dbf460 + 0x4a) = 0x75;  /* 0x100dd2278 */
        *(uint8_t *)(0x101dbf460 + 0x4b) = 0x6d;  /* 0x100dd228c */
        *(uint8_t *)(0x101dbf460 + 0x4c) = 0x72;  /* 0x100dd229c */
        *(uint8_t *)(0x101dbf460 + 0x4d) = 0x69;  /* 0x100dd22ac */
        *(uint8_t *)(0x101dbf460 + 0x4e) = 0x65;  /* 0x100dd22b8 */
        *(uint8_t *)(0x101dbf460 + 0x4f) = 0x77;  /* 0x100dd22d0 */
        *(uint8_t *)(0x101dbf460 + 0x50) = 0x6e;  /* 0x100dd22e4 */
        *(uint8_t *)(0x101dbf460 + 0x51) = 0xf5;  /* 0x100dd2300 */
        *(uint8_t *)(0x101dbf460 + 0x52) = 0x54;  /* 0x100dd2318 */
        *(uint8_t *)(0x101dbf460 + 0x53) = 0xffffff6c;  /* 0x100dd2324 */
        *(uint8_t *)(0x101dbf460 + 0x54) = 0x65;  /* 0x100dd2334 */
        *(uint8_t *)(0x101dbf460 + 0x55) = 0x61;  /* 0x100dd2344 */
        *(uint8_t *)(0x101dbf460 + 0x56) = 0x73;  /* 0x100dd2354 */
        *(uint8_t *)(0x101dbf460 + 0x57) = 0x65;  /* 0x100dd2364 */
        *(uint8_t *)(0x101dbf460 + 0x58) = 0x20;  /* 0x100dd2370 */
        *(uint8_t *)(0x101dbf460 + 0x59) = 0x73;  /* 0x100dd237c */
        *(uint8_t *)(0x101dbf460 + 0x5a) = 0x8a;  /* 0x100dd239c */
        *(uint8_t *)(0x101dbf460 + 0x5b) = 0x88888862;  /* 0x100dd23a8 */
        *(uint8_t *)(0x101dbf460 + 0x5c) = 0x6d;  /* 0x100dd23b4 */
        *(uint8_t *)(0x101dbf460 + 0x5d) = 0x69;  /* 0x100dd23c0 */
        *(uint8_t *)(0x101dbf460 + 0x5e) = 0x74;  /* 0x100dd23d0 */
        *(uint8_t *)(0x101dbf460 + 0x5f) = 0x20;  /* 0x100dd23e0 */
        *(uint8_t *)(0x101dbf460 + 0x60) = 0x61;  /* 0x100dd23f0 */
        *(uint8_t *)(0x101dbf460 + 0x61) = 0x1111118d;  /* 0x100dd240c */
        *(uint8_t *)(0x101dbf460 + 0x62) = 0x20;  /* 0x100dd2428 */
        *(uint8_t *)(0x101dbf460 + 0x63) = 0x96;  /* 0x100dd2444 */
        *(uint8_t *)(0x101dbf460 + 0x64) = 0x74;  /* 0x100dd2450 */
        *(uint8_t *)(0x101dbf460 + 0x65) = 0x12;  /* 0x100dd246c */
        *(uint8_t *)(0x101dbf460 + 0x66) = 0x6d;  /* 0x100dd2478 */
        *(uint8_t *)(0x101dbf460 + 0x67) = 0xa1;  /* 0x100dd2494 */
        *(uint8_t *)(0x101dbf460 + 0x68) = 0x65;  /* 0x100dd24a0 */
        *(uint8_t *)(0x101dbf460 + 0x69) = 0x2e;  /* 0x100dd24bc */
        *(uint8_t *)(0x101dbf460 + 0x6a) = 0x67;  /* 0x100dd24d8 */
        *(uint8_t *)(0x101dbf460 + 0x6b) = 0xd1;  /* 0x100dd24f0 */
        *(uint8_t *)(0x101dbf460 + 0x6c) = 0x20;  /* 0x100dd2500 */
        *(uint8_t *)(0x101dbf460 + 0x6d) = 0xffffffffffffffef;  /* 0x100dd2514 */
        *(uint8_t *)(0x101dbf460 + 0x6e) = 0x75;  /* 0x100dd2524 */
        *(uint8_t *)(0x101dbf460 + 0x6f) = 0x6d;  /* 0x100dd2534 */
        *(uint8_t *)(0x101dbf460 + 0x70) = 0x6d;  /* 0x100dd254c */
        *(uint8_t *)(0x101dbf460 + 0x71) = 0x79;  /* 0x100dd255c */
        *(uint8_t *)(0x101dbf460 + 0x72) = 0x28;  /* 0x100dd2570 */
        *(uint8_t *)(0x101dbf460 + 0x73) = 0x29;  /* 0x100dd257c */
        *(uint8_t *)(0x101dbf460 + 0x74) = 0x20;  /* 0x100dd2588 */
        *(uint8_t *)(0x101dbf460 + 0x75) = 0x9e;  /* 0x100dd25a0 */
        *(uint8_t *)(0x101dbf460 + 0x76) = 0x88888866;  /* 0x100dd25ac */
        *(uint8_t *)(0x101dbf460 + 0x77) = 0xfffffffffffffff7;  /* 0x100dd25c0 */
        *(uint8_t *)(0x101dbf460 + 0x78) = 0x65;  /* 0x100dd25d0 */
        *(uint8_t *)(0x101dbf460 + 0x79) = 0x72;  /* 0x100dd25f0 */
        *(uint8_t *)(0x101dbf460 + 0x7a) = 0x77;  /* 0x100dd260c */
        *(uint8_t *)(0x101dbf460 + 0x7b) = 0x61;  /* 0x100dd2624 */
        /* 0x100dd2630: bfxil w22, w19, #0, #7 */
        *(uint8_t *)(0x101dbf460 + 0x7c) = 0xf2;  /* 0x100dd2634 */
        *(uint8_t *)(0x101dbf460 + 0x7d) = 0x64;  /* 0x100dd2644 */
        *(uint8_t *)(0x101dbf460 + 0x7e) = 0x26;  /* 0x100dd265c */
        *(uint8_t *)(0x101dbf460 + 0x7f) = 0x20;  /* 0x100dd2678 */
        *(uint8_t *)(0x101dbf460 + 0x80) = 0x69;  /* 0x100dd2690 */
        *(uint8_t *)(0x101dbf460 + 0x81) = 0x8888886e;  /* 0x100dd269c */
        *(uint8_t *)(0x101dbf460 + 0x82) = 0x20;  /* 0x100dd26ac */
        *(uint8_t *)(0x101dbf460 + 0x83) = 0x6f;  /* 0x100dd26b8 */
        *(uint8_t *)(0x101dbf460 + 0x84) = 0x72;  /* 0x100dd26c8 */
        *(uint8_t *)(0x101dbf460 + 0x85) = 0x9b;  /* 0x100dd26e0 */
        *(uint8_t *)(0x101dbf460 + 0x86) = 0x65;  /* 0x100dd26f4 */
        *(uint8_t *)(0x101dbf460 + 0x87) = 0x73;  /* 0x100dd270c */
        *(uint8_t *)(0x101dbf460 + 0x88) = 0x20;  /* 0x100dd271c */
        *(uint8_t *)(0x101dbf460 + 0x89) = 0x74;  /* 0x100dd2728 */
        *(uint8_t *)(0x101dbf460 + 0x8a) = 0x6f;  /* 0x100dd2744 */
        *(uint8_t *)(0x101dbf460 + 0x8b) = 0x20;  /* 0x100dd275c */
        *(uint8_t *)(0x101dbf460 + 0x8c) = 0x67;  /* 0x100dd2768 */
        *(uint8_t *)(0x101dbf460 + 0x8d) = 0x72;  /* 0x100dd2778 */
        *(uint8_t *)(0x101dbf460 + 0x8e) = 0x6f;  /* 0x100dd2788 */
        *(uint8_t *)(0x101dbf460 + 0x8f) = 0x77;  /* 0x100dd2798 */
        /* 0x100dd27a4: bfxil w7, w5, #0, #5 */
        *(uint8_t *)(0x101dbf460 + 0x90) = 0xc0;  /* 0x100dd27a8 */
        *(uint8_t *)(0x101dbf460 + 0x91) = 0x77;  /* 0x100dd27b8 */
        *(uint8_t *)(0x101dbf460 + 0x92) = 0x69;  /* 0x100dd27d0 */
        *(uint8_t *)(0x101dbf460 + 0x93) = 0x7f;  /* 0x100dd27e8 */
        *(uint8_t *)(0x101dbf460 + 0x94) = 0x9b;  /* 0x100dd2800 */
        *(uint8_t *)(0x101dbf460 + 0x95) = 0x90;  /* 0x100dd281c */
        *(uint8_t *)(0x101dbf460 + 0x96) = 0x77;  /* 0x100dd2830 */
        *(uint8_t *)(0x101dbf460 + 0x97) = 0x2f;  /* 0x100dd2844 */
        *(uint8_t *)(0x101dbf460 + 0x98) = 0x7b;  /* 0x100dd2858 */
        *(uint8_t *)(0x101dbf460 + 0x99) = 0x61;  /* 0x100dd2868 */
        *(uint8_t *)(0x101dbf460 + 0x9a) = 0x72;  /* 0x100dd287c */
        *(uint8_t *)(0x101dbf460 + 0x9b) = 0x65;  /* 0x100dd288c */
        *(uint8_t *)(0x101dbf460 + 0x9c) = 0x6e;  /* 0x100dd289c */
        *(uint8_t *)(0x101dbf460 + 0x9d) = 0x74;  /* 0x100dd28b0 */
        *(uint8_t *)(0x101dbf460 + 0x9e) = 0x20;  /* 0x100dd28c0 */
        *(uint8_t *)(0x101dbf460 + 0x9f) = 0x62;  /* 0x100dd28d0 */
        *(uint8_t *)(0x101dbf460 + 0xa0) = 0x6f;  /* 0x100dd28e8 */
        *(uint8_t *)(0x101dbf460 + 0xa1) = 0x9a;  /* 0x100dd2904 */
        *(uint8_t *)(0x101dbf460 + 0xa2) = 0x7f;  /* 0x100dd2918 */
        *(uint8_t *)(0x101dbf460 + 0xa3) = 0x64;  /* 0x100dd293c */
        *(uint8_t *)(0x101dbf460 + 0xa4) = 0x69;  /* 0x100dd2950 */
        *(uint8_t *)(0x101dbf460 + 0xa5) = 0x72;  /* 0x100dd2964 */
        *(uint8_t *)(0x101dbf460 + 0xa6) = 0x96;  /* 0x100dd297c */
        *(uint8_t *)(0x101dbf460 + 0xa7) = 0xffffff65;  /* 0x100dd2994 */
        *(uint8_t *)(0x101dbf460 + 0xa8) = 0x77;  /* 0x100dd29a8 */
        *(uint8_t *)(0x101dbf460 + 0xa9) = 0xd1;  /* 0x100dd29c4 */
        *(uint8_t *)(0x101dbf460 + 0xaa) = 0x0;  /* 0x100dd29d0 */
        *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) = 0x1;  /* 0x100dd29d8 */
        t2 = *(uint64_t *)((ax_dispatch(0x101df60f8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x159))) + 0x6a0);  /* 0x100dd29dc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df60f8, *(uint8_t *)((*(uint64_t *)(t2 + 0x1460)) + 0x159)));  /* table 101df60f8, 64 entries */  /* 0x100dd29f8 */
        return 0;  /* 0x100dd29f8 */
        *(uint8_t *)((*(uint64_t *)(t2 + 0x1460)) + 0x159) = 0;  /* 0x100dd29fc */
        /* 0x100dd2a08: fcmp s0, s1 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x102081940)) > 0x0)) goto L_100dd2a48;  /* 0x100dd2a20 */
        /* 0x100dd2a2c: fcmp s0, s1 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x102081940)) > 0x0)) goto L_100dd2a48;  /* 0x100dd2a44 */
        goto L_100dd2a80;  /* 0x100dd2a44 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df6128, *(uint8_t *)((*(uint64_t *)(t2 + 0x1460)) + 0xd1)));  /* table 101df6128, 64 entries */  /* 0x100dd2a5c */
        return 0;  /* 0x100dd2a5c */
        t3 = sub_100d8ab40(*(uint32_t *)((*(uint64_t *)(t2 + 0x1460)) + 0x134) + 0x101dbf000, 0x46, 0x6d, 0x92, 0x2b, 0xeb);  /* 0x100dd2a68 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df6138, t3));  /* table 101df6138, 64 entries */  /* 0x100dd2a7c */
        return 0;  /* 0x100dd2a7c */
        return (uint64_t)t3;  /* 0x100dd2a98 */
        t4 = sub_1018820cc(t3, 0x46, 0x6d, 0x92, 0x2b, 0xeb);  /* 0x100dd2a9c */
    }
    /* control continues at the address above */
L_100dd2a48:;  /* target 0x100dd2a48 was not a block leader */
    /* control continues at the address above */
L_100dd2a80:;  /* target 0x100dd2a80 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dd2aa0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd2aa0 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102081944)) == 0x0)) {
        *(uint64_t *)(0x102081944) = 0x1;  /* 0x100dd2d6c */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) == 0x0)) goto L_100dd43c0;  /* 0x100dd2d9c */
        goto L_100dd4330;  /* 0x100dd2d9c */
        *(uint8_t *)(0x101dbf690) = 0xffffff4d;  /* 0x100dd2db8 */
        *(uint8_t *)(0x101dbf690 + 0x1) = 0x69;  /* 0x100dd2dc8 */
        *(uint8_t *)(0x101dbf690 + 0x2) = 0x7b;  /* 0x100dd2de4 */
        *(uint8_t *)(0x101dbf690 + 0x3) = 0x73;  /* 0x100dd2df4 */
        *(uint8_t *)(0x101dbf690 + 0x4) = 0x69;  /* 0x100dd2e04 */
        *(uint8_t *)(0x101dbf690 + 0x5) = 0x91;  /* 0x100dd2e24 */
        *(uint8_t *)(0x101dbf690 + 0x6) = 0x67;  /* 0x100dd2e34 */
        *(uint8_t *)(0x101dbf690 + 0x7) = 0x20;  /* 0x100dd2e40 */
        *(uint8_t *)(0x101dbf690 + 0x8) = 0x50;  /* 0x100dd2e50 */
        *(uint8_t *)(0x101dbf690 + 0x9) = 0x6f;  /* 0x100dd2e60 */
        *(uint8_t *)(0x101dbf690 + 0xa) = 0x8b;  /* 0x100dd2e80 */
        *(uint8_t *)(0x101dbf690 + 0xb) = 0x77;  /* 0x100dd2e98 */
        /* 0x100dd2ea4: bfxil w14, w9, #0, #2 */
        *(uint8_t *)(0x101dbf690 + 0xc) = 0x88;  /* 0x100dd2ea8 */
        *(uint8_t *)(0x101dbf690 + 0xd) = 0x79;  /* 0x100dd2ec4 */
        *(uint8_t *)(0x101dbf690 + 0xe) = 0x6c;  /* 0x100dd2ed0 */
        *(uint8_t *)(0x101dbf690 + 0xf) = 0x96;  /* 0x100dd2ee8 */
        *(uint8_t *)(0x101dbf690 + 0x10) = 0x43;  /* 0x100dd2ef8 */
        *(uint8_t *)(0x101dbf690 + 0x11) = 0x6f;  /* 0x100dd2f18 */
        *(uint8_t *)(0x101dbf690 + 0x12) = 0x6c;  /* 0x100dd2f28 */
        *(uint8_t *)(0x101dbf690 + 0x13) = 0x6f;  /* 0x100dd2f34 */
        *(uint8_t *)(0x101dbf690 + 0x14) = 0x72;  /* 0x100dd2f44 */
        *(uint8_t *)(0x101dbf690 + 0x15) = 0x28;  /* 0x100dd2f54 */
        *(uint8_t *)(0x101dbf690 + 0x16) = 0x29;  /* 0x100dd2f64 */
        *(uint8_t *)(0x101dbf690 + 0x17) = 0x0;  /* 0x100dd2f84 */
        *(uint8_t *)(0x101dbf790) = 0x4d;  /* 0x100dd2fa0 */
        *(uint8_t *)(0x101dbf790 + 0x1) = 0x69;  /* 0x100dd2fbc */
        *(uint8_t *)(0x101dbf790 + 0x2) = 0x7b;  /* 0x100dd2fd4 */
        *(uint8_t *)(0x101dbf790 + 0x3) = 0x73;  /* 0x100dd2ff0 */
        *(uint8_t *)(0x101dbf790 + 0x4) = 0x96;  /* 0x100dd3010 */
        *(uint8_t *)(0x101dbf790 + 0x5) = 0x6e;  /* 0x100dd3024 */
        *(uint8_t *)(0x101dbf790 + 0x6) = 0x67;  /* 0x100dd3048 */
        *(uint8_t *)(0x101dbf790 + 0x7) = 0x3f;  /* 0x100dd305c */
        *(uint8_t *)(0x101dbf790 + 0x8) = 0x27;  /* 0x100dd307c */
        *(uint8_t *)(0x101dbf790 + 0x9) = 0x98;  /* 0x100dd309c */
        *(uint8_t *)(0x101dbf790 + 0xa) = 0x70;  /* 0x100dd30a8 */
        *(uint8_t *)(0x101dbf790 + 0xb) = 0x46;  /* 0x100dd30b4 */
        *(uint8_t *)(0x101dbf790 + 0xc) = 0x7f;  /* 0x100dd30cc */
        *(uint8_t *)(0x101dbf790 + 0xd) = 0x63;  /* 0x100dd30dc */
        *(uint8_t *)(0x101dbf790 + 0xe) = 0x75;  /* 0x100dd30e8 */
        *(uint8_t *)(0x101dbf790 + 0xf) = 0x73;  /* 0x100dd30f8 */
        *(uint8_t *)(0x101dbf790 + 0x10) = 0x53;  /* 0x100dd3114 */
        *(uint8_t *)(0x101dbf790 + 0x11) = 0x63;  /* 0x100dd3130 */
        *(uint8_t *)(0x101dbf790 + 0x12) = 0x6f;  /* 0x100dd3140 */
        *(uint8_t *)(0x101dbf790 + 0x13) = 0x70;  /* 0x100dd3150 */
        *(uint8_t *)(0x101dbf790 + 0x14) = 0x7d;  /* 0x100dd3164 */
        *(uint8_t *)(0x101dbf790 + 0x15) = 0x38;  /* 0x100dd3178 */
        *(uint8_t *)(0x101dbf790 + 0x16) = 0x29;  /* 0x100dd318c */
        *(uint8_t *)(0x101dbf790 + 0x17) = 0x0;  /* 0x100dd319c */
        *(uint8_t *)(0x101dbf613) = 0x4d;  /* 0x100dd31bc */
        *(uint8_t *)(0x101dbf613 + 0x1) = 0x69;  /* 0x100dd31d0 */
        *(uint8_t *)(0x101dbf613 + 0x2) = 0x73;  /* 0x100dd31e4 */
        *(uint8_t *)(0x101dbf613 + 0x3) = 0x73;  /* 0x100dd31f8 */
        *(uint8_t *)(0x101dbf613 + 0x4) = 0x29;  /* 0x100dd3214 */
        *(uint8_t *)(0x101dbf613 + 0x5) = 0x6e;  /* 0x100dd3224 */
        *(uint8_t *)(0x101dbf613 + 0x6) = 0xdddddd67;  /* 0x100dd3230 */
        *(uint8_t *)(0x101dbf613 + 0x7) = 0xdf;  /* 0x100dd3254 */
        *(uint8_t *)(0x101dbf613 + 0x8) = 0x50;  /* 0x100dd3260 */
        *(uint8_t *)(0x101dbf613 + 0x9) = 0x6f;  /* 0x100dd3270 */
        *(uint8_t *)(0x101dbf613 + 0xa) = 0xffffff70;  /* 0x100dd327c */
        *(uint8_t *)(0x101dbf613 + 0xb) = 0x49;  /* 0x100dd3288 */
        *(uint8_t *)(0x101dbf613 + 0xc) = 0xffffff44;  /* 0x100dd3294 */
        *(uint8_t *)(0x101dbf613 + 0xd) = 0x2c;  /* 0x100dd32a8 */
        /* 0x100dd32b8: bfxil w17, w16, #0, #3 */
        *(uint8_t *)(0x101dbf613 + 0xe) = 0xd0;  /* 0x100dd32c0 */
        *(uint8_t *)(0x101dbf613 + 0xf) = 0xef;  /* 0x100dd32e0 */
        *(uint8_t *)(0x101dbf7d0) = 0x4d;  /* 0x100dd32f8 */
        *(uint8_t *)(0x101dbf7d0 + 0x1) = 0x69;  /* 0x100dd3310 */
        *(uint8_t *)(0x101dbf7d0 + 0x2) = 0x77;  /* 0x100dd3328 */
        *(uint8_t *)(0x101dbf7d0 + 0x3) = 0x73;  /* 0x100dd3338 */
        *(uint8_t *)(0x101dbf7d0 + 0x4) = 0x69;  /* 0x100dd3344 */
        *(uint8_t *)(0x101dbf7d0 + 0x5) = 0x6e;  /* 0x100dd3354 */
        *(uint8_t *)(0x101dbf7d0 + 0x6) = 0x67;  /* 0x100dd3364 */
        *(uint8_t *)(0x101dbf7d0 + 0x7) = 0x26;  /* 0x100dd3378 */
        *(uint8_t *)(0x101dbf7d0 + 0x8) = 0x45;  /* 0x100dd3384 */
        *(uint8_t *)(0x101dbf7d0 + 0x9) = 0x6e;  /* 0x100dd3394 */
        *(uint8_t *)(0x101dbf7d0 + 0xa) = 0x77777764;  /* 0x100dd33a0 */
        *(uint8_t *)(0x101dbf7d0 + 0xb) = 0xab;  /* 0x100dd33c0 */
        *(uint8_t *)(0x101dbf7d0 + 0xc) = 0x21;  /* 0x100dd33dc */
        *(uint8_t *)(0x101dbf7d0 + 0xd) = 0x62;  /* 0x100dd33fc */
        *(uint8_t *)(0x101dbf7d0 + 0xe) = 0x6c;  /* 0x100dd340c */
        *(uint8_t *)(0x101dbf7d0 + 0xf) = 0x9a;  /* 0x100dd3424 */
        *(uint8_t *)(0x101dbf7d0 + 0x10) = 0x28;  /* 0x100dd3434 */
        *(uint8_t *)(0x101dbf7d0 + 0x11) = 0xda;  /* 0x100dd3450 */
        *(uint8_t *)(0x101dbf7d0 + 0x12) = 0x0;  /* 0x100dd3460 */
        *(uint8_t *)(0x101dbf5f0) = 0x4d;  /* 0x100dd347c */
        *(uint8_t *)(0x101dbf5f0 + 0x1) = 0x69;  /* 0x100dd3488 */
        *(uint8_t *)(0x101dbf5f0 + 0x2) = 0x73;  /* 0x100dd34a4 */
        *(uint8_t *)(0x101dbf5f0 + 0x3) = 0xf4;  /* 0x100dd34c4 */
        *(uint8_t *)(0x101dbf5f0 + 0x4) = 0x69;  /* 0x100dd34d4 */
        *(uint8_t *)(0x101dbf5f0 + 0x5) = 0x92;  /* 0x100dd34f0 */
        *(uint8_t *)(0x101dbf5f0 + 0x6) = 0x67;  /* 0x100dd3514 */
        *(uint8_t *)(0x101dbf5f0 + 0x7) = 0x20;  /* 0x100dd3520 */
        *(uint8_t *)(0x101dbf5f0 + 0x8) = 0xba;  /* 0x100dd3538 */
        *(uint8_t *)(0x101dbf5f0 + 0x9) = 0x6e;  /* 0x100dd3554 */
        *(uint8_t *)(0x101dbf5f0 + 0xa) = 0xffffff64;  /* 0x100dd3560 */
        *(uint8_t *)(0x101dbf5f0 + 0xb) = 0x47;  /* 0x100dd357c */
        *(uint8_t *)(0x101dbf5f0 + 0xc) = 0x72;  /* 0x100dd358c */
        *(uint8_t *)(0x101dbf5f0 + 0xd) = 0x90;  /* 0x100dd35ac */
        *(uint8_t *)(0x101dbf5f0 + 0xe) = 0x75;  /* 0x100dd35b8 */
        *(uint8_t *)(0x101dbf5f0 + 0xf) = 0x70;  /* 0x100dd35c4 */
        *(uint8_t *)(0x101dbf5f0 + 0x10) = 0xd7;  /* 0x100dd35e4 */
        *(uint8_t *)(0x101dbf5f0 + 0x11) = 0x29;  /* 0x100dd35f4 */
        *(uint8_t *)(0x101dbf5f0 + 0x12) = 0x5e;  /* 0x100dd3610 */
        *(uint8_t *)(0x101dbf570) = 0x4d;  /* 0x100dd3624 */
        *(uint8_t *)(0x101dbf570 + 0x1) = 0x96;  /* 0x100dd3644 */
        *(uint8_t *)(0x101dbf570 + 0x2) = 0x73;  /* 0x100dd3654 */
        *(uint8_t *)(0x101dbf570 + 0x3) = 0x73;  /* 0x100dd3664 */
        *(uint8_t *)(0x101dbf570 + 0x4) = 0x69;  /* 0x100dd3674 */
        *(uint8_t *)(0x101dbf570 + 0x5) = 0x6e;  /* 0x100dd3684 */
        *(uint8_t *)(0x101dbf570 + 0x6) = 0xffffff67;  /* 0x100dd36a0 */
        *(uint8_t *)(0x101dbf570 + 0x7) = 0x28;  /* 0x100dd36b4 */
        *(uint8_t *)(0x101dbf570 + 0x8) = 0x45;  /* 0x100dd36c4 */
        *(uint8_t *)(0x101dbf570 + 0x9) = 0x6e;  /* 0x100dd36d4 */
        *(uint8_t *)(0x101dbf570 + 0xa) = 0x64;  /* 0x100dd36e4 */
        *(uint8_t *)(0x101dbf570 + 0xb) = 0x7f;  /* 0x100dd36f8 */
        *(uint8_t *)(0x101dbf570 + 0xc) = 0x75;  /* 0x100dd371c */
        *(uint8_t *)(0x101dbf570 + 0xd) = 0x6c;  /* 0x100dd3730 */
        *(uint8_t *)(0x101dbf570 + 0xe) = 0x74;  /* 0x100dd373c */
        *(uint8_t *)(0x101dbf570 + 0xf) = 0x69;  /* 0x100dd374c */
        *(uint8_t *)(0x101dbf570 + 0x10) = 0x53;  /* 0x100dd375c */
        *(uint8_t *)(0x101dbf570 + 0x11) = 0x65;  /* 0x100dd3770 */
        *(uint8_t *)(0x101dbf570 + 0x12) = 0xffffff6c;  /* 0x100dd377c */
        *(uint8_t *)(0x101dbf570 + 0x13) = 0x65;  /* 0x100dd3788 */
        *(uint8_t *)(0x101dbf570 + 0x14) = 0x63;  /* 0x100dd379c */
        *(uint8_t *)(0x101dbf570 + 0x15) = 0x74;  /* 0x100dd37a8 */
        *(uint8_t *)(0x101dbf570 + 0x16) = 0xaf;  /* 0x100dd37c0 */
        *(uint8_t *)(0x101dbf570 + 0x17) = 0x29;  /* 0x100dd37cc */
        *(uint8_t *)(0x101dbf570 + 0x18) = 0x0;  /* 0x100dd37f0 */
        *(uint8_t *)(0x101dbf6d0) = 0x4d;  /* 0x100dd3804 */
        *(uint8_t *)(0x101dbf6d0 + 0x1) = 0xae;  /* 0x100dd381c */
        *(uint8_t *)(0x101dbf6d0 + 0x2) = 0x7b;  /* 0x100dd3830 */
        *(uint8_t *)(0x101dbf6d0 + 0x3) = 0x73;  /* 0x100dd3840 */
        *(uint8_t *)(0x101dbf6d0 + 0x4) = 0x69;  /* 0x100dd3850 */
        *(uint8_t *)(0x101dbf6d0 + 0x5) = 0xffffff6e;  /* 0x100dd385c */
        *(uint8_t *)(0x101dbf6d0 + 0x6) = 0x77;  /* 0x100dd3870 */
        *(uint8_t *)(0x101dbf6d0 + 0x7) = 0x20;  /* 0x100dd388c */
        *(uint8_t *)(0x101dbf6d0 + 0x8) = 0x75;  /* 0x100dd38a0 */
        *(uint8_t *)(0x101dbf6d0 + 0x9) = 0x7f;  /* 0x100dd38b4 */
        *(uint8_t *)(0x101dbf6d0 + 0xa) = 0x7d;  /* 0x100dd38cc */
        *(uint8_t *)(0x101dbf6d0 + 0xb) = 0x5b;  /* 0x100dd38e4 */
        *(uint8_t *)(0x101dbf6d0 + 0xc) = 0x74;  /* 0x100dd3900 */
        *(uint8_t *)(0x101dbf6d0 + 0xd) = 0x65;  /* 0x100dd3910 */
        *(uint8_t *)(0x101dbf6d0 + 0xe) = 0xffffff6d;  /* 0x100dd391c */
        *(uint8_t *)(0x101dbf6d0 + 0xf) = 0x7e;  /* 0x100dd3930 */
        *(uint8_t *)(0x101dbf6d0 + 0x10) = 0x6c;  /* 0x100dd393c */
        *(uint8_t *)(0x101dbf6d0 + 0x11) = 0x61;  /* 0x100dd3958 */
        *(uint8_t *)(0x101dbf6d0 + 0x12) = 0xffffffffffffffff;  /* 0x100dd396c */
        *(uint8_t *)(0x101dbf6d0 + 0x13) = 0xd7;  /* 0x100dd398c */
        *(uint8_t *)(0x101dbf6d0 + 0x14) = 0x29;  /* 0x100dd399c */
        *(uint8_t *)(0x101dbf6d0 + 0x15) = 0x0;  /* 0x100dd39ac */
        *(uint8_t *)(0x101dbf810) = 0x4d;  /* 0x100dd39c8 */
        *(uint8_t *)(0x101dbf810 + 0x1) = 0x44444469;  /* 0x100dd39d4 */
        *(uint8_t *)(0x101dbf810 + 0x2) = 0x73;  /* 0x100dd39e0 */
        *(uint8_t *)(0x101dbf810 + 0x3) = 0x73;  /* 0x100dd39f0 */
        *(uint8_t *)(0x101dbf810 + 0x4) = 0x69;  /* 0x100dd3a14 */
        *(uint8_t *)(0x101dbf810 + 0x5) = 0xffffffffffffffef;  /* 0x100dd3a28 */
        *(uint8_t *)(0x101dbf810 + 0x6) = 0x67;  /* 0x100dd3a38 */
        *(uint8_t *)(0x101dbf810 + 0x7) = 0x20;  /* 0x100dd3a48 */
        *(uint8_t *)(0x101dbf810 + 0x8) = 0x4f;  /* 0x100dd3a5c */
        *(uint8_t *)(0x101dbf810 + 0x9) = 0x6e;  /* 0x100dd3a68 */
        *(uint8_t *)(0x101dbf810 + 0xa) = 0x64;  /* 0x100dd3a74 */
        *(uint8_t *)(0x101dbf810 + 0xb) = 0xab;  /* 0x100dd3a94 */
        *(uint8_t *)(0x101dbf810 + 0xc) = 0x71;  /* 0x100dd3aac */
        *(uint8_t *)(0x101dbf810 + 0xd) = 0x62;  /* 0x100dd3abc */
        *(uint8_t *)(0x101dbf810 + 0xe) = 0x42;  /* 0x100dd3acc */
        *(uint8_t *)(0x101dbf810 + 0xf) = 0x61;  /* 0x100dd3ae4 */
        *(uint8_t *)(0x101dbf810 + 0x10) = 0x72;  /* 0x100dd3af4 */
        *(uint8_t *)(0x101dbf810 + 0x11) = 0x28;  /* 0x100dd3b04 */
        *(uint8_t *)(0x101dbf810 + 0x12) = 0x39;  /* 0x100dd3b18 */
        *(uint8_t *)(0x101dbf810 + 0x13) = 0x0;  /* 0x100dd3b30 */
        *(uint8_t *)(0x101dbf650) = 0x4d;  /* 0x100dd3b44 */
        *(uint8_t *)(0x101dbf650 + 0x1) = 0x69;  /* 0x100dd3b50 */
        *(uint8_t *)(0x101dbf650 + 0x2) = 0x77;  /* 0x100dd3b64 */
        *(uint8_t *)(0x101dbf650 + 0x3) = 0x73;  /* 0x100dd3b78 */
        *(uint8_t *)(0x101dbf650 + 0x4) = 0x69;  /* 0x100dd3b88 */
        *(uint8_t *)(0x101dbf650 + 0x5) = 0x6666666e;  /* 0x100dd3ba8 */
        *(uint8_t *)(0x101dbf650 + 0x6) = 0x67;  /* 0x100dd3bb4 */
        *(uint8_t *)(0x101dbf650 + 0x7) = 0x20;  /* 0x100dd3bc4 */
        *(uint8_t *)(0x101dbf650 + 0x8) = 0x45;  /* 0x100dd3be0 */
        *(uint8_t *)(0x101dbf650 + 0x9) = 0x6e;  /* 0x100dd3c00 */
        *(uint8_t *)(0x101dbf650 + 0xa) = 0x64;  /* 0x100dd3c1c */
        *(uint8_t *)(0x101dbf650 + 0xb) = 0x44;  /* 0x100dd3c2c */
        *(uint8_t *)(0x101dbf650 + 0xc) = 0x69;  /* 0x100dd3c38 */
        *(uint8_t *)(0x101dbf650 + 0xd) = 0x99999973;  /* 0x100dd3c44 */
        *(uint8_t *)(0x101dbf650 + 0xe) = 0x61;  /* 0x100dd3c50 */
        *(uint8_t *)(0x101dbf650 + 0xf) = 0xffffff62;  /* 0x100dd3c5c */
        *(uint8_t *)(0x101dbf650 + 0x10) = 0x6c;  /* 0x100dd3c78 */
        *(uint8_t *)(0x101dbf650 + 0x11) = 0x75;  /* 0x100dd3c90 */
        *(uint8_t *)(0x101dbf650 + 0x12) = 0x64;  /* 0x100dd3c9c */
        *(uint8_t *)(0x101dbf650 + 0x13) = 0x28;  /* 0x100dd3cb4 */
        *(uint8_t *)(0x101dbf650 + 0x14) = 0xffffff29;  /* 0x100dd3cc0 */
        /* 0x100dd3ccc: bfxil w11, w9, #0, #4 */
        *(uint8_t *)(0x101dbf650 + 0x15) = 0xf0;  /* 0x100dd3cd0 */
        *(uint8_t *)(0x101dbf5b0) = 0x4d;  /* 0x100dd3cf0 */
        *(uint8_t *)(0x101dbf5b0 + 0x1) = 0x7b;  /* 0x100dd3d08 */
        *(uint8_t *)(0x101dbf5b0 + 0x2) = 0x73;  /* 0x100dd3d14 */
        *(uint8_t *)(0x101dbf5b0 + 0x3) = 0x73;  /* 0x100dd3d30 */
        *(uint8_t *)(0x101dbf5b0 + 0x4) = 0xffffff69;  /* 0x100dd3d3c */
        *(uint8_t *)(0x101dbf5b0 + 0x5) = 0x7e;  /* 0x100dd3d50 */
        *(uint8_t *)(0x101dbf5b0 + 0x6) = 0x67;  /* 0x100dd3d60 */
        *(uint8_t *)(0x101dbf5b0 + 0x7) = 0x20;  /* 0x100dd3d6c */
        *(uint8_t *)(0x101dbf5b0 + 0x8) = 0x54;  /* 0x100dd3d7c */
        *(uint8_t *)(0x101dbf5b0 + 0x9) = 0x72;  /* 0x100dd3da0 */
        *(uint8_t *)(0x101dbf5b0 + 0xa) = 0xffffff65;  /* 0x100dd3dac */
        *(uint8_t *)(0x101dbf5b0 + 0xb) = 0x65;  /* 0x100dd3dbc */
        *(uint8_t *)(0x101dbf5b0 + 0xc) = 0x50;  /* 0x100dd3dcc */
        *(uint8_t *)(0x101dbf5b0 + 0xd) = 0x6d;  /* 0x100dd3de8 */
        *(uint8_t *)(0x101dbf5b0 + 0xe) = 0x70;  /* 0x100dd3e00 */
        *(uint8_t *)(0x101dbf5b0 + 0xf) = 0x3d;  /* 0x100dd3e14 */
        *(uint8_t *)(0x101dbf5b0 + 0x10) = 0x7d;  /* 0x100dd3e28 */
        *(uint8_t *)(0x101dbf5b0 + 0x11) = 0xff;  /* 0x100dd3e48 */
        *(uint8_t *)(0x101dbf750) = 0x4d;  /* 0x100dd3e74 */
        *(uint8_t *)(0x101dbf750 + 0x1) = 0x69;  /* 0x100dd3e8c */
        *(uint8_t *)(0x101dbf750 + 0x2) = 0x7b;  /* 0x100dd3ea0 */
        *(uint8_t *)(0x101dbf750 + 0x3) = 0x73;  /* 0x100dd3eb8 */
        *(uint8_t *)(0x101dbf750 + 0x4) = 0x69;  /* 0x100dd3ec4 */
        *(uint8_t *)(0x101dbf750 + 0x5) = 0xaaaaaa6e;  /* 0x100dd3ed0 */
        *(uint8_t *)(0x101dbf750 + 0x6) = 0x67;  /* 0x100dd3ee8 */
        *(uint8_t *)(0x101dbf750 + 0x7) = 0x36;  /* 0x100dd3efc */
        *(uint8_t *)(0x101dbf750 + 0x8) = 0x50;  /* 0x100dd3f08 */
        *(uint8_t *)(0x101dbf750 + 0x9) = 0x6f;  /* 0x100dd3f14 */
        *(uint8_t *)(0x101dbf750 + 0xa) = 0xbc;  /* 0x100dd3f30 */
        *(uint8_t *)(0x101dbf750 + 0xb) = 0x3e;  /* 0x100dd3f48 */
        *(uint8_t *)(0x101dbf750 + 0xc) = 0x6f;  /* 0x100dd3f58 */
        *(uint8_t *)(0x101dbf750 + 0xd) = 0x7e;  /* 0x100dd3f6c */
        *(uint8_t *)(0x101dbf750 + 0xe) = 0x74;  /* 0x100dd3f78 */
        *(uint8_t *)(0x101dbf750 + 0xf) = 0x28;  /* 0x100dd3f88 */
        *(uint8_t *)(0x101dbf750 + 0x10) = 0x29;  /* 0x100dd3f98 */
        *(uint8_t *)(0x101dbf750 + 0x11) = 0x0;  /* 0x100dd3fb0 */
        *(uint8_t *)(0x101dbf710) = 0x6f;  /* 0x100dd3fcc */
        *(uint8_t *)(0x101dbf710 + 0x1) = 0x69;  /* 0x100dd3fd8 */
        *(uint8_t *)(0x101dbf710 + 0x2) = 0x73;  /* 0x100dd3fe8 */
        /* 0x100dd3ff8: bfxil w11, w13, #0, #4 */
        *(uint8_t *)(0x101dbf710 + 0x3) = 0x11111171;  /* 0x100dd4000 */
        *(uint8_t *)(0x101dbf710 + 0x4) = 0x69;  /* 0x100dd400c */
        *(uint8_t *)(0x101dbf710 + 0x5) = 0x6e;  /* 0x100dd4018 */
        *(uint8_t *)(0x101dbf710 + 0x6) = 0x67;  /* 0x100dd4028 */
        *(uint8_t *)(0x101dbf710 + 0x7) = 0x20;  /* 0x100dd4040 */
        *(uint8_t *)(0x101dbf710 + 0x8) = 0xffffff50;  /* 0x100dd404c */
        *(uint8_t *)(0x101dbf710 + 0x9) = 0x6f;  /* 0x100dd4058 */
        *(uint8_t *)(0x101dbf710 + 0xa) = 0x70;  /* 0x100dd4074 */
        *(uint8_t *)(0x101dbf710 + 0xb) = 0x53;  /* 0x100dd4080 */
        *(uint8_t *)(0x101dbf710 + 0xc) = 0x74;  /* 0x100dd4090 */
        *(uint8_t *)(0x101dbf710 + 0xd) = 0x79;  /* 0x100dd40a0 */
        *(uint8_t *)(0x101dbf710 + 0xe) = 0x6c;  /* 0x100dd40ac */
        *(uint8_t *)(0x101dbf710 + 0xf) = 0x65;  /* 0x100dd40b8 */
        *(uint8_t *)(0x101dbf710 + 0x10) = 0x56;  /* 0x100dd40c8 */
        *(uint8_t *)(0x101dbf710 + 0x11) = 0xe2;  /* 0x100dd40e0 */
        *(uint8_t *)(0x101dbf710 + 0x12) = 0x72;  /* 0x100dd40f0 */
        *(uint8_t *)(0x101dbf710 + 0x13) = 0xffffffffffffffee;  /* 0x100dd4104 */
        *(uint8_t *)(0x101dbf710 + 0x14) = 0x29;  /* 0x100dd4124 */
        *(uint8_t *)(0x101dbf710 + 0x15) = 0xee;  /* 0x100dd413c */
        *(uint8_t *)(0x101dbf530) = 0x6d;  /* 0x100dd4160 */
        *(uint8_t *)(0x101dbf530 + 0x1) = 0x69;  /* 0x100dd4180 */
        *(uint8_t *)(0x101dbf530 + 0x2) = 0x73;  /* 0x100dd419c */
        *(uint8_t *)(0x101dbf530 + 0x3) = 0x73;  /* 0x100dd41a8 */
        *(uint8_t *)(0x101dbf530 + 0x4) = 0x69;  /* 0x100dd41c4 */
        *(uint8_t *)(0x101dbf530 + 0x5) = 0xbbbbbb6e;  /* 0x100dd41d0 */
        *(uint8_t *)(0x101dbf530 + 0x6) = 0xffffff67;  /* 0x100dd41dc */
        *(uint8_t *)(0x101dbf530 + 0x7) = 0x2;  /* 0x100dd41f4 */
        *(uint8_t *)(0x101dbf530 + 0x8) = 0x45;  /* 0x100dd4200 */
        *(uint8_t *)(0x101dbf530 + 0x9) = 0xffffffffffffffef;  /* 0x100dd4214 */
        *(uint8_t *)(0x101dbf530 + 0xa) = 0x64;  /* 0x100dd4220 */
        *(uint8_t *)(0x101dbf530 + 0xb) = 0x4d;  /* 0x100dd4244 */
        *(uint8_t *)(0x101dbf530 + 0xc) = 0xffffff65;  /* 0x100dd4250 */
        *(uint8_t *)(0x101dbf530 + 0xd) = 0x6e;  /* 0x100dd4260 */
        *(uint8_t *)(0x101dbf530 + 0xe) = 0x75;  /* 0x100dd4278 */
        *(uint8_t *)(0x101dbf530 + 0xf) = 0x42;  /* 0x100dd4290 */
        *(uint8_t *)(0x101dbf530 + 0x10) = 0xffffff61;  /* 0x100dd42a4 */
        *(uint8_t *)(0x101dbf530 + 0x11) = 0x72;  /* 0x100dd42b0 */
        *(uint8_t *)(0x101dbf530 + 0x12) = 0x28;  /* 0x100dd42c0 */
        *(uint8_t *)(0x101dbf530 + 0x13) = 0x29;  /* 0x100dd42cc */
        *(uint8_t *)(0x101dbf530 + 0x14) = 0xff;  /* 0x100dd42ec */
        *(uint64_t *)(0x102081944) = 0x1;  /* 0x100dd42fc */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) == 0x0)) goto L_100dd43c0;  /* 0x100dd432c */
        t1 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) + 0x188)) == (*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0xe38)) ? 1 : 0);  /* 0x100dd4340 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df6168, t1));  /* table 101df6168, 64 entries */  /* 0x100dd4354 */
        return 0;  /* 0x100dd4354 */
        t2 = sub_100d8ab40(0x101dbf7d0, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4360 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df6178, t2));  /* table 101df6178, 64 entries */  /* 0x100dd4374 */
        return 0;  /* 0x100dd4374 */
        t3 = sub_100cf524c(t2, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4378 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) == 0x0)) goto L_100dd43c0;  /* 0x100dd4398 */
        t4 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) + 0x188)) == (*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0xe38)) ? 1 : 0);  /* 0x100dd43a8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df6168, t4));  /* table 101df6168, 64 entries */  /* 0x100dd43bc */
        return 0;  /* 0x100dd43bc */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) + 0x68)) == 0x0)) goto L_100dd444c;  /* 0x100dd43e4 */
        t5 = ((*(uint64_t *)(*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) + 0x68))) == (((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0xe38) ? 1 : 0);  /* 0x100dd43f0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df61a8, t5));  /* table 101df61a8, 64 entries */  /* 0x100dd4404 */
        return 0;  /* 0x100dd4404 */
        t6 = sub_100d8ab40(0x101dbf810, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4410 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df61b8, t6));  /* table 101df61b8, 64 entries */  /* 0x100dd4424 */
        return 0;  /* 0x100dd4424 */
        t7 = sub_100d5eec8(t6, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4428 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) + 0x68)) == 0x0)) goto L_100dd444c;  /* 0x100dd4448 */
        goto L_100dd43e8;  /* 0x100dd4448 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) + 0x120)) == 0x0)) goto L_100dd44d4;  /* 0x100dd4468 */
        t8 = ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) + 0x120)) + 0x28))) == (((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0xe38) ? 1 : 0);  /* 0x100dd4478 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df61e8, t8));  /* table 101df61e8, 64 entries */  /* 0x100dd448c */
        return 0;  /* 0x100dd448c */
        t9 = sub_100d8ab40(0x101dbf570, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4498 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df61f8, t9));  /* table 101df61f8, 64 entries */  /* 0x100dd44ac */
        return 0;  /* 0x100dd44ac */
        t10 = sub_100d55cec(t9, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd44b0 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) + 0x120)) == 0x0)) goto L_100dd44d4;  /* 0x100dd44d0 */
        goto L_100dd446c;  /* 0x100dd44d0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df6218, *(uint8_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0xe38) + 0x17b)));  /* table 101df6218, 64 entries */  /* 0x100dd44e8 */
        return 0;  /* 0x100dd44e8 */
        /* decoy store removed: slot never read */
        t11 = ax_dispatch(0x101df6238, ((*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0xe38) + 0x1a0)) > (*(int16_t *)(a0 + 0x4)) ? 1 : 0));  /* 0x100dd4504 */
        ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100dd450c */
        return 0;  /* 0x100dd450c */
        t12 = sub_100d8ab40(0x101dbf5b0, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4518 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df6258, t12));  /* table 101df6258, 64 entries */  /* 0x100dd452c */
        return 0;  /* 0x100dd452c */
        t13 = sub_100d50724(t12, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4530 */
        /* decoy store removed: slot never read */
        t14 = ax_dispatch(0x101df6268, ((*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0xe38) + 0x1a0)) > (*(int16_t *)(a0 + 0x4)) ? 1 : 0));  /* 0x100dd454c */
        ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100dd4554 */
        return 0;  /* 0x100dd4554 */
        /* decoy store removed: slot never read */
        t15 = ax_dispatch(0x101df6248, ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0x338)) > (*(int16_t *)(a0 + 0xe)) ? 1 : 0));  /* 0x100dd4574 */
        ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100dd457c */
        return 0;  /* 0x100dd457c */
        t16 = sub_100d8ab40(0x101dbf5f0, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4588 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df6278, t16));  /* table 101df6278, 64 entries */  /* 0x100dd459c */
        return 0;  /* 0x100dd459c */
        t17 = sub_100deeac4(t16, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd45a0 */
        /* decoy store removed: slot never read */
        t18 = ax_dispatch(0x101df6288, ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0x338)) > (*(int16_t *)(a0 + 0xe)) ? 1 : 0));  /* 0x100dd45bc */
        ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100dd45c4 */
        return 0;  /* 0x100dd45c4 */
        /* decoy store removed: slot never read */
        t19 = ax_dispatch(0x101df6298, ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0x338)) == (*(int16_t *)(a0 + 0xe)) ? 1 : 0));  /* 0x100dd45d8 */
        ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100dd45e0 */
        return 0;  /* 0x100dd45e0 */
        /* decoy store removed: slot never read */
        t20 = ax_dispatch(0x101df62a8, ((*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0xe38) + 0x108)) > (*(int16_t *)(a0 + 0x2)) ? 1 : 0));  /* 0x100dd45fc */
        ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100dd4604 */
        return 0;  /* 0x100dd4604 */
        t21 = sub_100d8ab40(0x101dbf613, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4610 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df62c8, t21));  /* table 101df62c8, 64 entries */  /* 0x100dd4624 */
        return 0;  /* 0x100dd4624 */
        t22 = sub_100de2c30(t21, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4628 */
        /* decoy store removed: slot never read */
        t23 = ax_dispatch(0x101df62d8, ((*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0xe38) + 0x108)) > (*(int16_t *)(a0 + 0x2)) ? 1 : 0));  /* 0x100dd4644 */
        ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100dd464c */
        return 0;  /* 0x100dd464c */
        /* decoy store removed: slot never read */
        t24 = ax_dispatch(0x101df62b8, ((*(int16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) + 0x348)) > (*(int16_t *)(a0 + 0x14)) ? 1 : 0));  /* 0x100dd4670 */
        ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x100dd4678 */
        return 0;  /* 0x100dd4678 */
    L_100dd4688:;
        t25 = sub_100d8ab40(0x101dbf650, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4690 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df62e8, t25));  /* table 101df62e8, 64 entries */  /* 0x100dd46a4 */
        return 0;  /* 0x100dd46a4 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0x498)) == 0x400)) {
        L_100dd46c8:;
            t26 = sub_100dd5270(t25, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd46c8 */
            /* decoy store removed: slot never read */
            t27 = ax_dispatch(0x101df6318, ((*(int16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) + 0x348)) > (*(int16_t *)(a0 + 0x14)) ? 1 : 0));  /* 0x100dd46ec */
            ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100dd46f4 */
            return 0;  /* 0x100dd46f4 */
        }
        t28 = sub_100dd1718(t26, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd46f8 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0xe68)) < 0x1)) {
        L_100dd471c:;
            /* 0x100dd4724: smaddl x8, w8, w10, x9 */
            *(uint64_t *)((*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0xe68)) + -0xa) = 0;  /* 0x100dd4728 */
            /* decoy store removed: slot never read */
            t29 = ax_dispatch(0x101df6318, ((*(int16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) + 0x348)) > (*(int16_t *)(a0 + 0x14)) ? 1 : 0));  /* 0x100dd474c */
            ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100dd4754 */
            return 0;  /* 0x100dd4754 */
        L_100dd4758:;
            t30 = (((*(int16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) + 0x348)) & 0xffff) == ((*(int16_t *)(a0 + 0x14)) & 0xffff) ? 1 : 0);  /* 0x100dd475c */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df6328, t30));  /* table 101df6328, 64 entries */  /* 0x100dd4770 */
            return 0;  /* 0x100dd4770 */
        L_100dd4774:;
            /* decoy store removed: slot never read */
            t31 = ax_dispatch(0x101df6338, ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0x388)) > (*(int16_t *)(a0 + 0x6)) ? 1 : 0));  /* 0x100dd4790 */
            ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x100dd4798 */
            return 0;  /* 0x100dd4798 */
        L_100dd479c:;
            t32 = sub_100d8ab40(0x101dbf690, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd47a4 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df6358, t32));  /* table 101df6358, 64 entries */  /* 0x100dd47b8 */
            return 0;  /* 0x100dd47b8 */
        L_100dd47bc:;
            t33 = sub_100d8a5ac(0x1, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd47c0 */
            /* decoy store removed: slot never read */
            t34 = ax_dispatch(0x101df6368, ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0x388)) > (*(int16_t *)(a0 + 0x6)) ? 1 : 0));  /* 0x100dd47dc */
            ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100dd47e4 */
            return 0;  /* 0x100dd47e4 */
        L_100dd47e8:;
            /* decoy store removed: slot never read */
            t35 = ax_dispatch(0x101df6348, ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0x348)) > (*(int16_t *)(a0 + 0x10)) ? 1 : 0));  /* 0x100dd4804 */
            ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x100dd480c */
            return 0;  /* 0x100dd480c */
        L_100dd4810:;
            t36 = sub_100d8ab40(0x101dbf6d0, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4818 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df6388, t36));  /* table 101df6388, 64 entries */  /* 0x100dd482c */
            return 0;  /* 0x100dd482c */
        L_100dd4830:;
            t37 = sub_100dd4bd0(t36, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4830 */
            /* decoy store removed: slot never read */
            t38 = ax_dispatch(0x101df6398, ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0x348)) > (*(int16_t *)(a0 + 0x10)) ? 1 : 0));  /* 0x100dd484c */
            ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x100dd4854 */
            return 0;  /* 0x100dd4854 */
        L_100dd4858:;
            /* decoy store removed: slot never read */
            t39 = ax_dispatch(0x101df6378, ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0x378)) > (*(int16_t *)(a0 + 0x8)) ? 1 : 0));  /* 0x100dd4874 */
            ax_indirect_jump(t39);  /* runtime-computed target */  /* 0x100dd487c */
            return 0;  /* 0x100dd487c */
        L_100dd4880:;
            t40 = sub_100d8ab40(0x101dbf710, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4888 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df63b8, t40));  /* table 101df63b8, 64 entries */  /* 0x100dd489c */
            return 0;  /* 0x100dd489c */
        L_100dd48a0:;
            t41 = sub_100d8d78c(0x1, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd48a4 */
            /* decoy store removed: slot never read */
            t42 = ax_dispatch(0x101df63c8, ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0x378)) > (*(int16_t *)(a0 + 0x8)) ? 1 : 0));  /* 0x100dd48c0 */
            ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x100dd48c8 */
            return 0;  /* 0x100dd48c8 */
        L_100dd48cc:;
            /* decoy store removed: slot never read */
            t43 = ax_dispatch(0x101df63a8, ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0x368)) > (*(int16_t *)(a0 + 0xa)) ? 1 : 0));  /* 0x100dd48e8 */
            ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x100dd48f0 */
            return 0;  /* 0x100dd48f0 */
        L_100dd48f4:;
            t44 = sub_100d8ab40(0x101dbf750, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd48fc */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df63e8, t44));  /* table 101df63e8, 64 entries */  /* 0x100dd4910 */
            return 0;  /* 0x100dd4910 */
        L_100dd4914:;
            t45 = sub_100dda8dc(t44, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4914 */
            /* decoy store removed: slot never read */
            t46 = ax_dispatch(0x101df63f8, ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0x368)) > (*(int16_t *)(a0 + 0xa)) ? 1 : 0));  /* 0x100dd4930 */
            ax_indirect_jump(t46);  /* runtime-computed target */  /* 0x100dd4938 */
            return 0;  /* 0x100dd4938 */
        L_100dd493c:;
            /* decoy store removed: slot never read */
            t47 = ax_dispatch(0x101df63d8, ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0x358)) > (*(int16_t *)(a0 + 0xc)) ? 1 : 0));  /* 0x100dd4958 */
            ax_indirect_jump(t47);  /* runtime-computed target */  /* 0x100dd4960 */
            return 0;  /* 0x100dd4960 */
        L_100dd4964:;
            t48 = sub_100d8ab40(0x101dbf790, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd496c */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df6408, t48));  /* table 101df6408, 64 entries */  /* 0x100dd4980 */
            return 0;  /* 0x100dd4980 */
        L_100dd4984:;
            t49 = sub_100dd128c(t48, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4984 */
            /* decoy store removed: slot never read */
            t50 = ax_dispatch(0x101df6418, ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0x358)) > (*(int16_t *)(a0 + 0xc)) ? 1 : 0));  /* 0x100dd49a0 */
            ax_indirect_jump(t50);  /* runtime-computed target */  /* 0x100dd49a8 */
            return 0;  /* 0x100dd49a8 */
        L_100dd49ac:;
            return (uint64_t)t49;  /* 0x100dd49c8 */
            t51 = sub_100d8ab40(0x101dbf530, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd49d4 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0x358) + 0x1b0)) + (t51)));  /* runtime-computed target */  /* 0x100dd49e8 */
            return 0;  /* 0x100dd49e8 */
            t52 = sub_100d5b81c(t51, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd49ec */
            /* decoy store removed: slot never read */
            t53 = *(uint64_t *)((*(uint64_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0x358) + 0x190)) + (((*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) - 0x378) + 0x1a0)) > (*(int16_t *)(a0 + 0x4)) ? 1 : 0)));  /* 0x100dd4a08 */
            ax_indirect_jump(t53);  /* runtime-computed target */  /* 0x100dd4a10 */
            return 0;  /* 0x100dd4a10 */
            t54 = sub_101889178(t52, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a14 */
            t55 = sub_101888b40(t54, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a18 */
            t56 = sub_101888558(t55, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a1c */
            t57 = sub_101887e70(t56, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a20 */
        L_100dd4a24:;
            t58 = sub_101887424(t57, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a24 */
        L_100dd4a28:;
            t59 = sub_101886d80(t58, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a28 */
        L_100dd4a2c:;
            t60 = sub_101886698(t59, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a2c */
        L_100dd4a30:;
            t61 = sub_101885fb4(t60, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a30 */
        L_100dd4a34:;
            t62 = sub_1018858a8(t61, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a34 */
        }
        t63 = sub_101887c10(t62, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a38 */
        t64 = sub_101883418(t63, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a3c */
        t65 = sub_101883aa0(t64, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a40 */
        t66 = sub_101884160(t65, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a44 */
        t67 = sub_101884848(t66, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a48 */
    L_100dd4a4c:;
        t68 = sub_1018850cc(t67, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a4c */
        t69 = sub_101889800(t68, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a50 */
    }
    /* control continues at the address above */
L_100dd4330:;  /* target 0x100dd4330 was not a block leader */
    /* control continues at the address above */
L_100dd43c0:;  /* target 0x100dd43c0 was not a block leader */
    /* control continues at the address above */
L_100dd43e8:;  /* target 0x100dd43e8 was not a block leader */
    /* control continues at the address above */
L_100dd444c:;  /* target 0x100dd444c was not a block leader */
    /* control continues at the address above */
L_100dd446c:;  /* target 0x100dd446c was not a block leader */
    /* control continues at the address above */
L_100dd44d4:;  /* target 0x100dd44d4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dd4a54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd4a54 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* ldr w9, [x20 + 0x1e00] (untracked base) */
    /* ldrsw x8, [x20 + 0x1f50] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 < 0x1)) goto L_100dd4bc8;  /* 0x100dd4ae0 */
L_100dd4ae4:;
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)((x19 + x0) + -0x4)))) {
        goto L_100dd4bcc;  /* 0x100dd4b08 */
    }
    /* [x20 + 0x1e00] = (a1 != 0x0 ? x0 | a0 : x0 & ~ a0); (untracked base) */  /* 0x100dd4b1c */
    /* ldr w9, [x20 + 0x1f54] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
    L_100dd4b40:;
        goto L_100dd4ba4;  /* 0x100dd4b40 */
    }
    t1 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100dd4b58 */
    /* ldr x1, [x20 + 0x1f58] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100dd4b80:;
        /* ldrsw x8, [x20 + 0x1f50] (untracked base) */
        t2 = (uint64_t)_memcpy(t1, x0, x0 << 0x2);  /* 0x100dd4b8c */
        /* ldr x0, [x20 + 0x1f58] (untracked base) */
        t3 = sub_100d7dea4(x0, x0, x0 << 0x2, a3, a4, a5);  /* 0x100dd4b94 */
    }
    /* [x20 + 0x1f54] = /* csinc */ 0; (untracked base) */  /* 0x100dd4b9c */
    /* ldr w8, [x20 + 0x1f50] (untracked base) */
L_100dd4ba4:;
    *(uint64_t *)(((t1) + (x0))) = (a1 != 0x0 ? x0 | a0 : x0 & ~ a0);  /* 0x100dd4ba4 */
    /* ldr w8, [x20 + 0x1f50] (untracked base) */
    /* [x20 + 0x1f50] = x0 + 0x1; (untracked base) */  /* 0x100dd4bb0 */
    return (uint64_t)t3;  /* 0x100dd4bc4 */
L_100dd4bc8:;
    t4 = sub_10188a470(t3, x0, x0 << 0x2, a3, a4, a5);  /* 0x100dd4bc8 */
L_100dd4bcc:;
    t5 = sub_101889f08(t4, x0, x0 << 0x2, a3, a4, a5);  /* 0x100dd4bcc */
}

uint64_t sub_100dd4bd0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd4bd0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208194c)) == 0x0)) {
        *(uint64_t *)(0x10208194c) = 0x1;  /* 0x100dd4c54 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f50)) < 0x2)) goto L_100dd4fd4;  /* 0x100dd4c78 */
        *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f50) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f50)) - 0x1;  /* 0x100dd4c80 */
        t1 = (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f58)) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f50)) - 0x1);  /* 0x100dd4c88 */
        *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) = *(uint32_t *)(t1 + -0x4);  /* 0x100dd4c90 */
        goto L_100dd4ff4;  /* 0x100dd4c94 */
    }
    *(uint8_t *)(0x101dbf860) = 0x43;  /* 0x100dd4cb4 */
    *(uint8_t *)(0x101dbf860 + 0x1) = 0x61;  /* 0x100dd4cd8 */
    *(uint8_t *)(0x101dbf860 + 0x2) = 0x6c;  /* 0x100dd4ce4 */
    *(uint8_t *)(0x101dbf860 + 0x3) = 0x6c;  /* 0x100dd4d04 */
    *(uint8_t *)(0x101dbf860 + 0x4) = 0x69;  /* 0x100dd4d28 */
    *(uint8_t *)(0x101dbf860 + 0x5) = 0x6e;  /* 0x100dd4d4c */
    *(uint8_t *)(0x101dbf860 + 0x6) = 0x67;  /* 0x100dd4d5c */
    *(uint8_t *)(0x101dbf860 + 0x7) = 0x20;  /* 0x100dd4d6c */
    *(uint8_t *)(0x101dbf860 + 0x8) = 0x50;  /* 0x100dd4d7c */
    *(uint8_t *)(0x101dbf860 + 0x9) = 0x6f;  /* 0x100dd4d8c */
    *(uint8_t *)(0x101dbf860 + 0xa) = 0x70;  /* 0x100dd4db0 */
    *(uint8_t *)(0x101dbf860 + 0xb) = 0x49;  /* 0x100dd4dc0 */
    *(uint8_t *)(0x101dbf860 + 0xc) = 0x74;  /* 0x100dd4dd0 */
    *(uint8_t *)(0x101dbf860 + 0xd) = 0x65;  /* 0x100dd4ddc */
    *(uint8_t *)(0x101dbf860 + 0xe) = 0xffffffffffffffed;  /* 0x100dd4df0 */
    *(uint8_t *)(0x101dbf860 + 0xf) = 0x46;  /* 0x100dd4dfc */
    *(uint8_t *)(0x101dbf860 + 0x10) = 0xffffff6c;  /* 0x100dd4e08 */
    *(uint8_t *)(0x101dbf860 + 0x11) = 0xffffffffffffffe3;  /* 0x100dd4e1c */
    *(uint8_t *)(0x101dbf860 + 0x12) = 0x67;  /* 0x100dd4e28 */
    *(uint8_t *)(0x101dbf860 + 0x13) = 0x2a;  /* 0x100dd4e3c */
    *(uint8_t *)(0x101dbf860 + 0x14) = 0x6b;  /* 0x100dd4e54 */
    *(uint8_t *)(0x101dbf860 + 0x15) = 0x20;  /* 0x100dd4e64 */
    *(uint8_t *)(0x101dbf860 + 0x16) = 0x74;  /* 0x100dd4e74 */
    *(uint8_t *)(0x101dbf860 + 0x17) = 0x6f;  /* 0x100dd4e80 */
    *(uint8_t *)(0x101dbf860 + 0x18) = 0x90;  /* 0x100dd4e9c */
    *(uint8_t *)(0x101dbf860 + 0x19) = 0x20;  /* 0x100dd4eac */
    *(uint8_t *)(0x101dbf860 + 0x1a) = 0x6d;  /* 0x100dd4ebc */
    *(uint8_t *)(0x101dbf860 + 0x1b) = 0x61;  /* 0x100dd4ed8 */
    *(uint8_t *)(0x101dbf860 + 0x1c) = 0x6e;  /* 0x100dd4ef4 */
    *(uint8_t *)(0x101dbf860 + 0x1d) = 0x79;  /* 0x100dd4f04 */
    *(uint8_t *)(0x101dbf860 + 0x1e) = 0xbf;  /* 0x100dd4f20 */
    *(uint8_t *)(0x101dbf860 + 0x1f) = 0x74;  /* 0x100dd4f30 */
    *(uint8_t *)(0x101dbf860 + 0x20) = 0x69;  /* 0x100dd4f40 */
    *(uint8_t *)(0x101dbf860 + 0x21) = 0x6d;  /* 0x100dd4f58 */
    *(uint8_t *)(0x101dbf860 + 0x22) = 0x7f;  /* 0x100dd4f6c */
    *(uint8_t *)(0x101dbf860 + 0x23) = 0xffffff73;  /* 0x100dd4f78 */
    *(uint8_t *)(0x101dbf860 + 0x24) = 0x21;  /* 0x100dd4f88 */
    *(uint8_t *)(0x101dbf860 + 0x25) = 0xff;  /* 0x100dd4fa4 */
    *(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0)) = 0x1;  /* 0x100dd4fac */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101df6478, ((*(uint32_t *)((*(uint64_t *)((*(uint32_t *)(t1 + -0x4)) + 0x6a0)) + 0x1f50)) < 0x2 ? 1 : 0));  /* 0x100dd4fc8 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100dd4fd0 */
    return 0;  /* 0x100dd4fd0 */
    t3 = sub_100d8ab40(0x101dbf860, a1, a2, a3, a4, a5);  /* 0x100dd4fdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6488, t3));  /* table 101df6488, 64 entries */  /* 0x100dd4ff0 */
    return 0;  /* 0x100dd4ff0 */
L_100dd4ff4:;
    return (uint64_t)t3;  /* 0x100dd4ffc */
L_100dd5000:;
    t4 = sub_10188a6a4(t3, a1, a2, a3, a4, a5);  /* 0x100dd5000 */
L_100dd4fd4:;  /* target 0x100dd4fd4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dd5004(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd5004 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6498, ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00)) != 0x400 ? 0 : a0) ^ 0x1));  /* table 101df6498, 64 entries */  /* 0x100dd50d8 */
    return 0;  /* 0x100dd50d8 */
L_100dd50dc:;
    /* 0x100dd50ec: fmul s1, s0, s1 */
    *(uint64_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532))) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532))));  /* 0x100dd50f0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x7dc) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532))));  /* 0x100dd50f4 */
    t1 = a0 ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532)))));  /* 0x100dd50f8 */
    t2 = (/* ubfx */ 0) + ((/* ubfx */ 0) ^ a0) - ((/* ubfx */ 0) & t1) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532)))));  /* 0x100dd510c */
    /* decoy store removed: slot never read */
    t3 = (/* ubfx */ 0) + ((/* ubfx */ 0) ^ a0) - ((/* ubfx */ 0) & t1) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532)))));  /* 0x100dd5118 */
    t4 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532))));  /* 0x100dd5120 */
    ax_indirect_jump(ax_dispatch(0x101df64a8, t3));  /* table 101df64a8, 64 entries */  /* 0x100dd5124 */
    return 0;  /* 0x100dd5124 */
L_100dd5128:;
    t5 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00)) | (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532)))));  /* 0x100dd5128 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) = t5;  /* 0x100dd512c */
    t6 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x150)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x154)) ? 1 : 0);  /* 0x100dd513c */
    /* decoy store removed: slot never read */
    t7 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532))));  /* 0x100dd514c */
    ax_indirect_jump(ax_dispatch(0x101df64b8, t6));  /* table 101df64b8, 64 entries */  /* 0x100dd5150 */
    return 0;  /* 0x100dd5150 */
L_100dd5154:;
    goto L_100dd5240;  /* 0x100dd5158 */
L_100dd515c:;
    t8 = a0 ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532)))));  /* 0x100dd515c */
    t9 = (ax_dispatch(0x101df64b8, t6)) + ((ax_dispatch(0x101df64b8, t6)) ^ a0) - ((ax_dispatch(0x101df64b8, t6)) & t8);  /* 0x100dd516c */
    t10 = t9 & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532)))));  /* 0x100dd5170 */
    /* decoy store removed: slot never read */
    t11 = t9 & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532)))));  /* 0x100dd517c */
    t12 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532))));  /* 0x100dd5184 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x150))) + (t11)));  /* runtime-computed target */  /* 0x100dd5188 */
    return 0;  /* 0x100dd5188 */
L_100dd518c:;
    t13 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x150)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x154)) ? 1 : 0);  /* 0x100dd5198 */
    /* decoy store removed: slot never read */
    t14 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532))));  /* 0x100dd51a8 */
    ax_indirect_jump(ax_dispatch(0x101df64b8, t13));  /* table 101df64b8, 64 entries */  /* 0x100dd51ac */
    return 0;  /* 0x100dd51ac */
L_100dd51b0:;
    t15 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x150)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532)))));  /* 0x100dd51b0 */
    t16 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x150)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532))))) ? 1 : 0);  /* 0x100dd51b8 */
    /* decoy store removed: slot never read */
    t17 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532))));  /* 0x100dd51c8 */
    ax_indirect_jump(ax_dispatch(0x101df64c8, t16));  /* table 101df64c8, 64 entries */  /* 0x100dd51cc */
    return 0;  /* 0x100dd51cc */
L_100dd51d0:;
    goto L_100dd51e4;  /* 0x100dd51dc */
L_100dd51e0:;
    t18 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532))));  /* 0x100dd51e0 */
L_100dd51e4:;
    t19 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100dd51f0 */
    t20 = ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x158)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532))))) ? 1 : 0);  /* 0x100dd5200 */
    /* decoy store removed: slot never read */
    t21 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532))));  /* 0x100dd5210 */
    ax_indirect_jump(ax_dispatch(0x101df64d8, t20));  /* table 101df64d8, 64 entries */  /* 0x100dd5214 */
    return 0;  /* 0x100dd5214 */
L_100dd5218:;
    t22 = (*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x150)) << (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532)))));  /* 0x100dd521c */
    t23 = (uint64_t)_memcpy(t19, *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x158), t22);  /* 0x100dd5224 */
    t24 = sub_100d7dea4(*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x158), *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x158), t22, a3, a4, a5);  /* 0x100dd522c */
L_100dd5230:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x154) = (t18 > t15 ? t18 : t15);  /* 0x100dd5234 */
L_100dd5240:;
    *(uint64_t *)(((t19) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x150)))) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00);  /* 0x100dd5240 */
    t25 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x150)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532)))));  /* 0x100dd5248 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x150) = t25;  /* 0x100dd524c */
    t26 = (*(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x7e0)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + (-4532)))));  /* 0x100dd5254 */
    *(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) + 0x7e0) = t26;  /* 0x100dd5258 */
    return (uint64_t)t24;  /* 0x100dd526c */
}

uint64_t sub_100dd5270(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd5270 */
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
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081954)) == 0x0)) {
        *(uint64_t *)(0x102081954) = 0x1;  /* 0x100dd5318 */
        /* decoy store removed: slot never read */
        if (((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0)) < 0x1)) goto L_100dd5738;  /* 0x100dd5344 */
        *(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) = (*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0)) - 0x1;  /* 0x100dd534c */
        /* decoy store removed: slot never read */
        if (((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0)) < 0x1)) goto L_100dd5764;  /* 0x100dd5378 */
        *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) - 0x690) = /* subs */ 0;  /* 0x100dd537c */
        /* decoy store removed: slot never read */
        if (((/* subs */ 0) == 0x0)) goto L_100dd576c;  /* 0x100dd5398 */
        t1 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) - 0x7e0)) ^ 0xfffffbff) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) - 0x7e0));  /* 0x100dd53a0 */
        *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) - 0x7e0) = *(uint32_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) - 0x688)) + (/* subs */ 0) + -0x4);  /* 0x100dd53b4 */
        /* 0x100dd53bc: ccmp w10, #0, #4, eq */
        t2 = ((*(uint32_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) - 0x688)) + (/* subs */ 0) + -0x4)) != 0x400 ? 1 : 0);  /* 0x100dd53c0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df6538, t2));  /* table 101df6538, 64 entries */  /* 0x100dd53d4 */
        return 0;  /* 0x100dd53d4 */
    L_100dd53d8:;
        *(uint64_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4)))) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4);  /* 0x100dd53e0 */
        goto L_100dd5758;  /* 0x100dd53e4 */
    }
    t3 = (*(uint8_t *)(*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000)) | (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd53f8 */
    t4 = (*(uint8_t *)(*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000)) | (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd53fc */
    *(uint8_t *)(*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) = t3 & t4;  /* 0x100dd540c */
    t5 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x1));  /* 0x100dd5418 */
    t6 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x1)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd5420 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x1) = (t5 | t6) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd5430 */
    t7 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x2)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd543c */
    t8 = ((*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x2)) - t7) - (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd5444 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x2) = t8;  /* 0x100dd5448 */
    t9 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x3));  /* 0x100dd5454 */
    t10 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x3)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd545c */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x3) = t9 | t10;  /* 0x100dd5464 */
    t11 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x4)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd5470 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x4) = t11;  /* 0x100dd5474 */
    t12 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x5));  /* 0x100dd5480 */
    t13 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x5)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd5488 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x5) = (t12 | t13) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd5494 */
    t14 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x6)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd54a0 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x6) = t14;  /* 0x100dd54a4 */
    t15 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x7)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd54b0 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x7) = t15;  /* 0x100dd54b4 */
    t16 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x8)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd54bc */
    t17 = ((*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x8)) - t16) - (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd54c4 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x8) = t17;  /* 0x100dd54c8 */
    t18 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x9)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd54d0 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x9) = t18;  /* 0x100dd54d4 */
    t19 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0xa));  /* 0x100dd54e0 */
    t20 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0xa)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd54e8 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0xa) = t19 | t20;  /* 0x100dd54f0 */
    t21 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0xb)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd54fc */
    t22 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0xb)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd5500 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0xb) = (t21 | t22) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd550c */
    t23 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0xc)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd5514 */
    t24 = ((*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0xc)) - t23) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd551c */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0xc) = t24;  /* 0x100dd5520 */
    t25 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0xd)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd552c */
    t26 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0xd));  /* 0x100dd5534 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0xd) = t25 | t26;  /* 0x100dd5540 */
    t27 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0xe)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd554c */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0xe) = t27;  /* 0x100dd5550 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0xf) = *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0xf);  /* 0x100dd555c */
    t28 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x10)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd5568 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x10) = t28;  /* 0x100dd556c */
    t29 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4)) | ~ (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x11));  /* 0x100dd5578 */
    t30 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x11)) | (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd5580 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x11) = t29 & t30;  /* 0x100dd5588 */
    t31 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x12)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd5590 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x12) = t31;  /* 0x100dd5594 */
    t32 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x13)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd559c */
    t33 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x13));  /* 0x100dd55a4 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x13) = t33 | t32;  /* 0x100dd55ac */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x14) = *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x14);  /* 0x100dd55b8 */
    t34 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x15)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd55c4 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x15) = t34;  /* 0x100dd55c8 */
    t35 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x16));  /* 0x100dd55d4 */
    t36 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x16)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd55dc */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x16) = (t35 | t36) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd55e8 */
    t37 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x17)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd55f0 */
    t38 = ((*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x17)) - t37) - (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd55f8 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x17) = t38;  /* 0x100dd55fc */
    t39 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x18)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd5604 */
    t40 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x18)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd560c */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x18) = t39 | t40;  /* 0x100dd5618 */
    t41 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x19)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd5624 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x19) = t41;  /* 0x100dd5628 */
    t42 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x1a)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd5634 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x1a) = t42;  /* 0x100dd5638 */
    t43 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x1b)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd5640 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x1b) = t43;  /* 0x100dd5644 */
    t44 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x1c));  /* 0x100dd5650 */
    t45 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x1c)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd5658 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x1c) = t44 | t45;  /* 0x100dd5660 */
    t46 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x1d)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd566c */
    t47 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x1d));  /* 0x100dd5674 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x1d) = t47 | t46;  /* 0x100dd567c */
    t48 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x1e)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd5688 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x1e) = t48;  /* 0x100dd568c */
    t49 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x1f)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd5694 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x1f) = t49;  /* 0x100dd5698 */
    t50 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x20)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd56a0 */
    t51 = ((*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x20)) - t50) - (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd56a8 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x20) = t51;  /* 0x100dd56ac */
    t52 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x21)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd56b8 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x21) = t52;  /* 0x100dd56bc */
    t53 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x22)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd56c4 */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x22) = t53;  /* 0x100dd56c8 */
    t54 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x23));  /* 0x100dd56d4 */
    t55 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x23)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd56dc */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x23) = t54 | t55;  /* 0x100dd56e4 */
    t56 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x24)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd56ec */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x24) = t56;  /* 0x100dd56f0 */
    t57 = (*(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x25)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd56fc */
    *(uint8_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000) + 0x25) = t57;  /* 0x100dd5700 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4);  /* 0x100dd5708 */
    t58 = (*(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4)) + 0x6a0)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4));  /* 0x100dd5714 */
    /* decoy store removed: slot never read */
    t59 = ax_dispatch(0x101df64f8, ((*(int16_t *)(t58)) < (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4)) ? 1 : 0));  /* 0x100dd572c */
    ax_indirect_jump(t59);  /* runtime-computed target */  /* 0x100dd5734 */
    return 0;  /* 0x100dd5734 */
    t60 = sub_100d8ab40(*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) + -0x4) + 0x101dbf000, a1, a2, a3, a4, a5);  /* 0x100dd5740 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6508, t60));  /* table 101df6508, 64 entries */  /* 0x100dd5754 */
    return 0;  /* 0x100dd5754 */
L_100dd5758:;
    return (uint64_t)t60;  /* 0x100dd5760 */
    t61 = sub_10188af5c(t60, a1, a2, a3, a4, a5);  /* 0x100dd5764 */
    t62 = sub_10188b1f4(t61, a1, a2, a3, a4, a5);  /* 0x100dd5768 */
    t63 = sub_10188acd0(t62, a1, a2, a3, a4, a5);  /* 0x100dd576c */
L_100dd5738:;  /* target 0x100dd5738 was not a block leader */
    /* control continues at the address above */
L_100dd5764:;  /* target 0x100dd5764 was not a block leader */
    /* control continues at the address above */
L_100dd576c:;  /* target 0x100dd576c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dd5770(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd5770 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* 0x100dd578c: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* ldr w8, [x20 + 0x200] (untracked base) */
    /* ldr w10, [x20 + 0x204] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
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
    L_100dd5814:;
        goto L_100dd58a8;  /* 0x100dd5818 */
    }
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100dd583c:;
        goto L_100dd5850;  /* 0x100dd5848 */
    }
L_100dd5850:;
    t1 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100dd585c */
    /* ldr x1, [x20 + 0x208] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100dd5884:;
        /* ldrsw x8, [x20 + 0x200] (untracked base) */
        t2 = (uint64_t)_memcpy(t1, x0, x0 << 0x2);  /* 0x100dd5890 */
        /* ldr x0, [x20 + 0x208] (untracked base) */
        t3 = sub_100d7dea4(x0, x0, x0 << 0x2, a3, a4, a5);  /* 0x100dd5898 */
    }
    /* [x20 + 0x204] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100dd58a0 */
    /* ldr w8, [x20 + 0x200] (untracked base) */
L_100dd58a8:;
    /* ldr w9, [x20 + 0x1ec] (untracked base) */
    *(uint64_t *)(((t1) + (x0))) = x0;  /* 0x100dd58ac */
    /* ldr w8, [x20 + 0x200] (untracked base) */
    /* [x20 + 0x200] = x0 + 0x1; (untracked base) */  /* 0x100dd58b8 */
    /* [x20 + 0x1ec] = s8; (untracked base) */  /* 0x100dd58bc */
    return (uint64_t)t3;  /* 0x100dd58d4 */
}

uint64_t sub_100dd58d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd58d8 */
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
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208195c)) == 0x0)) {
        *(uint64_t *)(0x10208195c) = 0x1;  /* 0x100dd595c */
        /* decoy store removed: slot never read */
        t1 = ax_dispatch(0x101df6588, ((*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x200)) < 0x1 ? 1 : 0));  /* 0x100dd597c */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100dd5984 */
        return 0;  /* 0x100dd5984 */
        t2 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x208)) + (*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x200));  /* 0x100dd598c */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1ec) = *(uint32_t *)(t2 + -0x4);  /* 0x100dd5994 */
        t3 = (*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x200)) - (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5998 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x200) = t3;  /* 0x100dd599c */
        goto L_100dd5d50;  /* 0x100dd59a0 */
    }
    *(uint8_t *)(*(uint32_t *)(t2 + -0x4) + 0x101dbf000) = (*(uint8_t *)(*(uint32_t *)(t2 + -0x4) + 0x101dbf000)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd59c0 */
    t4 = (*(uint32_t *)(t2 + -0x4)) | ~ (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x1)) & (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x1)) | (*(uint32_t *)(t2 + -0x4));  /* 0x100dd59d8 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x1) = t4;  /* 0x100dd59dc */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x2)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd59ec */
    t5 = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x3)) - (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x3)) & (*(uint32_t *)(t2 + -0x4));  /* 0x100dd59fc */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x3) = t5 + (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5a04 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x4)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5a14 */
    t6 = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x5)) - (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x5)) & (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5a20 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x5) = t6 - (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5a28 */
    t7 = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x6)) - (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x6)) & (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5a38 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x6) = t7 + (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5a40 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x7)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5a4c */
    t8 = (*(uint32_t *)(t2 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x8)) | (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x8)) & (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5a64 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x8) = t8;  /* 0x100dd5a68 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x9)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5a74 */
    t9 = (*(uint32_t *)(t2 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0xa)) | (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0xa)) & (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5a8c */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0xa) = t9 ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5a98 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0xb)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5aa8 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0xc)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5ab4 */
    t10 = (*(uint32_t *)(t2 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0xd)) | (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0xd)) & (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5acc */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0xd) = t10;  /* 0x100dd5ad0 */
    t11 = (*(uint32_t *)(t2 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0xe)) | (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0xe)) & (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5ae8 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0xe) = t11 ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5af4 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0xf) = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0xf)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5b04 */
    t12 = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x10)) | (*(uint32_t *)(t2 + -0x4)) & (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x10)) | (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5b18 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x10) = t12;  /* 0x100dd5b20 */
    t13 = (*(uint32_t *)(t2 + -0x4)) | ~ (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x11)) & (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x11)) | (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5b38 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x11) = t13;  /* 0x100dd5b3c */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x12) = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x12)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5b4c */
    t14 = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x13)) - (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x13)) & (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5b5c */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x13) = t14 - (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5b64 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x14) = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x14)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5b70 */
    t15 = (*(uint32_t *)(t2 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x15)) | (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x15)) & (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5b88 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x15) = t15;  /* 0x100dd5b8c */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x16) = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x16)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5b98 */
    t16 = (*(uint32_t *)(t2 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x17)) | (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x17)) & (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5ba8 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x17) = t16 ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5bb0 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x18) = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x18)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5bc0 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x19) = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x19)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5bd0 */
    t17 = (*(uint32_t *)(t2 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x1a)) | (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x1a)) & (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5be8 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x1a) = t17;  /* 0x100dd5bec */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x1b) = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x1b)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5bfc */
    t18 = (*(uint32_t *)(t2 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x1c)) | (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x1c)) & (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5c14 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x1c) = t18;  /* 0x100dd5c18 */
    t19 = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x1d)) | (*(uint32_t *)(t2 + -0x4)) & (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x1d)) | (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5c2c */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x1d) = t19;  /* 0x100dd5c30 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x1e) = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x1e)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5c40 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x1f) = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x1f)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5c50 */
    t20 = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x20)) | (*(uint32_t *)(t2 + -0x4)) & (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x20)) | (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5c64 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x20) = t20;  /* 0x100dd5c6c */
    t21 = (*(uint32_t *)(t2 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x21)) | (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x21)) & (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5c80 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x21) = t21 ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5c88 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x22) = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x22)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5c98 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x23) = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x23)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5ca4 */
    t22 = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x24)) - (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x24)) & (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5cb0 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x24) = t22 - (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5cb8 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x25) = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x25)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5cc4 */
    t23 = (*(uint32_t *)(t2 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x26)) | (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x26)) & (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5cd4 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x26) = t23 ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5ce0 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x27) = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x27)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5cf0 */
    *(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x28) = (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x28)) ^ (*(uint32_t *)(t2 + -0x4));  /* 0x100dd5cfc */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) = *(uint32_t *)(t2 + -0x4);  /* 0x100dd5d04 */
    t24 = ((*(int32_t *)((*(uint64_t *)((*(uint64_t *)(t3 + 0x6a0)) + 0x1460)) + 0x200)) < (*(uint32_t *)(t2 + -0x4)) ? 1 : 0);  /* 0x100dd5d18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6588, t24));  /* table 101df6588, 64 entries */  /* 0x100dd5d2c */
    return 0;  /* 0x100dd5d2c */
    t25 = sub_100d8ab40(*(uint32_t *)(t2 + -0x4) + 0x101dbf000, (*(uint32_t *)(t2 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x15)), a2, a3, a4, a5);  /* 0x100dd5d38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6598, t25));  /* table 101df6598, 64 entries */  /* 0x100dd5d4c */
    return 0;  /* 0x100dd5d4c */
L_100dd5d50:;
    return (uint64_t)t25;  /* 0x100dd5d58 */
L_100dd5d5c:;
    t26 = sub_10188b80c(t25, (*(uint32_t *)(t2 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x15)), a2, a3, a4, a5);  /* 0x100dd5d5c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t2 + -0x4) + 0x101df6000) + ((t26 == (*(uint32_t *)(t2 + -0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd5de4 */
    return 0;  /* 0x100dd5de4 */
L_100dd5de8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t2 + -0x4) + 0x101df6000) + (a2)));  /* runtime-computed target */  /* 0x100dd5e00 */
    return 0;  /* 0x100dd5e00 */
L_100dd5e04:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t2 + -0x4) + 0x101df6000) + ((t26 == (*(uint64_t *)(t26 + 0x3c0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd5e1c */
    return 0;  /* 0x100dd5e1c */
L_100dd5e20:;
    /* decoy store removed: slot never read */
    t27 = *(uint64_t *)((*(uint32_t *)(t2 + -0x4) + 0x101df6000) + ((t26 == (*(uint64_t *)((*(uint64_t *)(t26 + 0x3c0)) + 0x3c8)) ? 1 : 0)));  /* 0x100dd5e34 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100dd5e3c */
    return 0;  /* 0x100dd5e3c */
L_100dd5e40:;
    t28 = (t26 == (*(uint32_t *)(t2 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x15)) ? 1 : 0);  /* 0x100dd5e44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t2 + -0x4) + 0x101df6000) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100dd5e60 */
    return 0;  /* 0x100dd5e60 */
L_100dd5e64:;
    t29 = (t26 == (*(uint32_t *)(t2 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x15)) ? 1 : 0);  /* 0x100dd5e68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t2 + -0x4) + 0x101df6000) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100dd5e84 */
    return 0;  /* 0x100dd5e84 */
L_100dd5e88:;
    /* decoy store removed: slot never read */
    t30 = *(uint64_t *)((*(uint32_t *)(t2 + -0x4) + 0x101df6000) + (((*(uint64_t *)(t26 + 0x3b0)) == (*(uint32_t *)(t2 + -0x4)) ? 1 : 0)));  /* 0x100dd5e9c */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100dd5ea4 */
    return 0;  /* 0x100dd5ea4 */
L_100dd5ea8:;
    t31 = ((*(uint32_t *)(t2 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(t2 + -0x4) + 0x101dbf000) + 0x15)) == (*(uint32_t *)(t2 + -0x4)) ? 1 : 0);  /* 0x100dd5eac */
L_100dd5eb0:;
    return (uint64_t)t31;  /* 0x100dd5eb8 */
}

uint64_t sub_100dd5ebc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd5ebc */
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
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1e0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081964)) == 0x0)) {
        *(uint64_t *)(0x102081964) = 0x1;  /* 0x100dd6080 */
        /* decoy store removed: slot never read */
        if ((a0 == -12464)) goto L_100dd63e4;  /* 0x100dd60a4 */
        goto L_100dd63c4;  /* 0x100dd60a4 */
        *(uint8_t *)(0x101dbf980) = 0x49;  /* 0x100dd60c0 */
        *(uint8_t *)(0x101dbf980 + 0x1) = 0x6e;  /* 0x100dd60dc */
        *(uint8_t *)(0x101dbf980 + 0x2) = 0x7e;  /* 0x100dd60f0 */
        *(uint8_t *)(0x101dbf980 + 0x3) = 0x61;  /* 0x100dd6100 */
        *(uint8_t *)(0x101dbf980 + 0x4) = 0x6c;  /* 0x100dd6110 */
        *(uint8_t *)(0x101dbf980 + 0x5) = 0xffffff69;  /* 0x100dd611c */
        *(uint8_t *)(0x101dbf980 + 0x6) = 0x64;  /* 0x100dd6138 */
        *(uint8_t *)(0x101dbf980 + 0x7) = 0x30;  /* 0x100dd614c */
        *(uint8_t *)(0x101dbf980 + 0x8) = 0x66;  /* 0x100dd615c */
        /* 0x100dd6168: bfxil w13, w12, #0, #4 */
        *(uint8_t *)(0x101dbf980 + 0x9) = 0x9c;  /* 0x100dd616c */
        *(uint8_t *)(0x101dbf980 + 0xa) = 0x79;  /* 0x100dd6188 */
        *(uint8_t *)(0x101dbf980 + 0xb) = 0x67;  /* 0x100dd61ac */
        *(uint8_t *)(0x101dbf980 + 0xc) = 0xffffffffffffffff;  /* 0x100dd61c0 */
        *(uint8_t *)(0x101dbf980 + 0xd) = 0x20;  /* 0x100dd61d0 */
        *(uint8_t *)(0x101dbf980 + 0xe) = 0x66;  /* 0x100dd61e0 */
        *(uint8_t *)(0x101dbf980 + 0xf) = 0x6f;  /* 0x100dd61ec */
        *(uint8_t *)(0x101dbf980 + 0x10) = 0x72;  /* 0x100dd61fc */
        *(uint8_t *)(0x101dbf980 + 0x11) = 0x2f;  /* 0x100dd6214 */
        *(uint8_t *)(0x101dbf980 + 0x12) = 0xffffff49;  /* 0x100dd6220 */
        *(uint8_t *)(0x101dbf980 + 0x13) = 0x73;  /* 0x100dd622c */
        *(uint8_t *)(0x101dbf980 + 0x14) = 0x57;  /* 0x100dd6248 */
        *(uint8_t *)(0x101dbf980 + 0x15) = 0x96;  /* 0x100dd6254 */
        *(uint8_t *)(0x101dbf980 + 0x16) = 0x6e;  /* 0x100dd6264 */
        *(uint8_t *)(0x101dbf980 + 0x17) = 0x64;  /* 0x100dd6274 */
        *(uint8_t *)(0x101dbf980 + 0x18) = 0x6f;  /* 0x100dd6288 */
        *(uint8_t *)(0x101dbf980 + 0x19) = 0x77;  /* 0x100dd62ac */
        *(uint8_t *)(0x101dbf980 + 0x1a) = 0x48;  /* 0x100dd62bc */
        *(uint8_t *)(0x101dbf980 + 0x1b) = 0xffffff6f;  /* 0x100dd62c8 */
        *(uint8_t *)(0x101dbf980 + 0x1c) = 0x76;  /* 0x100dd62e4 */
        *(uint8_t *)(0x101dbf980 + 0x1d) = 0x7f;  /* 0x100dd62fc */
        *(uint8_t *)(0x101dbf980 + 0x1e) = 0x7e;  /* 0x100dd6314 */
        *(uint8_t *)(0x101dbf980 + 0x1f) = 0x9a;  /* 0x100dd6334 */
        *(uint8_t *)(0x101dbf980 + 0x20) = 0x64;  /* 0x100dd6340 */
        *(uint8_t *)(0x101dbf980 + 0x21) = 0x88888828;  /* 0x100dd634c */
        *(uint8_t *)(0x101dbf980 + 0x22) = 0x2b;  /* 0x100dd6364 */
        *(uint8_t *)(0x101dbf980 + 0x23) = 0x21;  /* 0x100dd6374 */
        *(uint8_t *)(0x101dbf980 + 0x24) = 0x0;  /* 0x100dd6394 */
        *(uint64_t *)(ax_dispatch(0x101df6618, (a0 == -12464 ? 1 : 0))) = 0x1;  /* 0x100dd639c */
        /* decoy store removed: slot never read */
        if ((a0 == -12464)) goto L_100dd63e4;  /* 0x100dd63c0 */
        t1 = sub_100d8ab40(0x101dbf980, a1, a2, a3, a4, a5);  /* 0x100dd63cc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df6628, t1));  /* table 101df6628, 64 entries */  /* 0x100dd63e0 */
        return 0;  /* 0x100dd63e0 */
        /* ldr x8, [x22 + 0x1460] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x20 == 0x0)) goto L_100dd6734;  /* 0x100dd6408 */
        /* decoy store removed: slot never read */
        if ((a0 == 0x4)) goto L_100dd6518;  /* 0x100dd6424 */
        t2 = sub_100d9e86c(x20, a0, a2, a3, a4, a5);  /* 0x100dd6430 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df6718, t2));  /* table 101df6718, 64 entries */  /* 0x100dd644c */
        return 0;  /* 0x100dd644c */
        /* decoy store removed: slot never read */
        if (((a0 ^ 0xffffff7f) == a0)) {
            goto L_100dd64d0;  /* 0x100dd646c */
            /* ldr w8, [x22 + 0x14d4] (untracked base) */
            /* decoy store removed: slot never read */
            if ((x0 == 0x0)) goto L_100dd64d0;  /* 0x100dd648c */
            /* ldrb w9, [x220] (untracked base) */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df6748, x0));  /* table 101df6748, 64 entries */  /* 0x100dd64a8 */
            return 0;  /* 0x100dd64a8 */
            /* ldr w9, [x20 + 0x8c] (untracked base) */
            /* decoy store removed: slot never read */
            if ((x0 == x0)) goto L_100dd64d0;  /* 0x100dd64cc */
            goto L_100dd6734;  /* 0x100dd64cc */
            /* decoy store removed: slot never read */
            if ((a0 == 0x1000)) goto L_100dd66ec;  /* 0x100dd64e8 */
            /* ldr w8, [x22 + 0x111c] (untracked base) */
            /* decoy store removed: slot never read */
            if (((x0 & ~ a0) == 0x2000)) goto L_100dd6730;  /* 0x100dd6514 */
            goto L_100dd6708;  /* 0x100dd6514 */
            /* decoy store removed: slot never read */
            if (((ax_dispatch(0x101df6778, ((x0 & ~ a0) == 0x2000 ? 1 : 0))) == 0x0)) goto L_100dd6750;  /* 0x100dd6530 */
            /* decoy store removed: slot never read */
            if ((a0 == 0x2)) {
                /* decoy store removed: slot never read */
                if (((a0 | 0x8) & (a0 ^ 0xfffffff7) == 0x0)) {
                    t3 = ((ax_dispatch(0x101df6778, ((x0 & ~ a0) == 0x2000 ? 1 : 0))) == (*(uint64_t *)((ax_dispatch(0x101df6778, ((x0 & ~ a0) == 0x2000 ? 1 : 0))) + 0x3c0)) ? 1 : 0);  /* 0x100dd6584 */
                    /* decoy store removed: slot never read */
                    ax_indirect_jump(ax_dispatch(0x101df6688, t3));  /* table 101df6688, 64 entries */  /* 0x100dd65a0 */
                    return 0;  /* 0x100dd65a0 */
                    t4 = ((*(uint64_t *)((ax_dispatch(0x101df6778, ((x0 & ~ a0) == 0x2000 ? 1 : 0))) + 0x3c0)) == (*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df6778, ((x0 & ~ a0) == 0x2000 ? 1 : 0))) + 0x3c0)) + 0x3c8)) ? 1 : 0);  /* 0x100dd65ac */
                    /* decoy store removed: slot never read */
                    ax_indirect_jump(ax_dispatch(0x101df6688, t4));  /* table 101df6688, 64 entries */  /* 0x100dd65c8 */
                    return 0;  /* 0x100dd65c8 */
                    /* decoy store removed: slot never read */
                    if ((a0 == 0x1)) goto L_100dd66cc;  /* 0x100dd65e8 */
                    /* decoy store removed: slot never read */
                    if (((a0 | 0x8) & (a0 ^ 0xfffffff7) == 0x0)) goto L_100dd662c;  /* 0x100dd660c */
                    /* decoy store removed: slot never read */
                    if ((x20 == (*(uint64_t *)(x20 + 0x3c0)))) goto L_100dd664c;  /* 0x100dd6628 */
                    goto L_100dd65ec;  /* 0x100dd6628 */
                    /* decoy store removed: slot never read */
                    if ((x20 == (*(uint64_t *)((*(uint64_t *)(x20 + 0x3c0)) + 0x3c8)))) goto L_100dd664c;  /* 0x100dd6648 */
                    goto L_100dd65ec;  /* 0x100dd6648 */
                    /* decoy store removed: slot never read */
                    t5 = ax_dispatch(0x101df66c8, (x20 == (*(uint64_t *)((ax_dispatch(0x101df6778, ((x0 & ~ a0) == 0x2000 ? 1 : 0))) + 0x3c0)) ? 1 : 0));  /* 0x100dd665c */
                    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100dd6668 */
                    return 0;  /* 0x100dd6668 */
                    /* decoy store removed: slot never read */
                    t6 = ax_dispatch(0x101df66d8, (x20 == (*(uint64_t *)((ax_dispatch(0x101df6778, ((x0 & ~ a0) == 0x2000 ? 1 : 0))) + 0x3c0)) ? 1 : 0));  /* 0x100dd667c */
                    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100dd6684 */
                    return 0;  /* 0x100dd6684 */
                    /* decoy store removed: slot never read */
                    if ((x20 == x20)) goto L_100dd6734;  /* 0x100dd66a4 */
                    /* decoy store removed: slot never read */
                    if (((*(uint64_t *)(x20 + 0x3b0)) == 0x0)) goto L_100dd6734;  /* 0x100dd66c8 */
                    goto L_100dd666c;  /* 0x100dd66c8 */
                    /* decoy store removed: slot never read */
                    t7 = ax_dispatch(0x101df6708, (x20 == (*(uint64_t *)((ax_dispatch(0x101df6778, ((x0 & ~ a0) == 0x2000 ? 1 : 0))) + 0x3c0)) ? 1 : 0));  /* 0x100dd66e0 */
                    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100dd66e8 */
                    return 0;  /* 0x100dd66e8 */
                    /* decoy store removed: slot never read */
                    if ((a0 == 0x2000)) goto L_100dd6730;  /* 0x100dd6704 */
                    /* ldr w8, [x22 + 0x2414] (untracked base) */
                    /* ldr w9, [x20 + 0x10] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == x0)) goto L_100dd6730;  /* 0x100dd672c */
                    goto L_100dd6734;  /* 0x100dd672c */
                    return (uint64_t)0x1;  /* 0x100dd6748 */
                    t8 = sub_10188bf78(0x1, a0, a2, a3, a4, a5);  /* 0x100dd674c */
                    t9 = sub_10188cb08(t8, a0, a2, a3, a4, a5);  /* 0x100dd6750 */
                }
                /* control continues at the address above */
            L_100dd63c4:;  /* target 0x100dd63c4 was not a block leader */
                /* control continues at the address above */
            L_100dd63e4:;  /* target 0x100dd63e4 was not a block leader */
                /* control continues at the address above */
                }
            /* control continues at the address above */
        L_100dd64d0:;  /* target 0x100dd64d0 was not a block leader */
            /* control continues at the address above */
        L_100dd6518:;  /* target 0x100dd6518 was not a block leader */
            /* control continues at the address above */
                }
        /* control continues at the address above */
            }
    /* control continues at the address above */
L_100dd65ec:;  /* target 0x100dd65ec was not a block leader */
    /* control continues at the address above */
L_100dd662c:;  /* target 0x100dd662c was not a block leader */
    /* control continues at the address above */
L_100dd664c:;  /* target 0x100dd664c was not a block leader */
    /* control continues at the address above */
L_100dd666c:;  /* target 0x100dd666c was not a block leader */
    /* control continues at the address above */
L_100dd66cc:;  /* target 0x100dd66cc was not a block leader */
    /* control continues at the address above */
L_100dd66ec:;  /* target 0x100dd66ec was not a block leader */
    /* control continues at the address above */
L_100dd6708:;  /* target 0x100dd6708 was not a block leader */
    /* control continues at the address above */
L_100dd6730:;  /* target 0x100dd6730 was not a block leader */
    /* control continues at the address above */
L_100dd6734:;  /* target 0x100dd6734 was not a block leader */
    /* control continues at the address above */
L_100dd6750:;  /* target 0x100dd6750 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dd6754(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd6754 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_100d8078c(a0, 0x0, 0x0, a3, a4, a5);  /* 0x100dd6784 */
    t2 = sub_100d83938((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1440, t1, 0x0, a3, a4, a5);  /* 0x100dd679c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) {
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100dd67f0:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100dd67f0 */
        }
        { /* branch to 0x100da41d0 outside this function */ }  /* 0x100dd67f4 */
    }
    return (uint64_t)t2;  /* 0x100dd6804 */
}

uint64_t sub_100dd6808(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd6808 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_100d8078c(a0, 0x0, 0x0, a3, a4, a5);  /* 0x100dd6838 */
    t2 = sub_100d83938((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1440, t1, 0x0, a3, a4, a5);  /* 0x100dd6850 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) {
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100dd68a4:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100dd68a4 */
        }
        { /* branch to 0x100dcfbcc outside this function */ }  /* 0x100dd68a8 */
    }
    return (uint64_t)t2;  /* 0x100dd68b8 */
}

uint64_t sub_100dd68bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd68bc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a0 + 0x280)) == 0x0)) {
        goto L_100dd6934;  /* 0x100dd68f0 */
    }
    /* 0x100dd68f8: fcvtzs w8, s0 */
    /* 0x100dd68fc: fcvtzs w9, s1 */
    /* 0x100dd6900: bfi w8, w9, #0x10, #0x10 */
    *(uint64_t *)(a0 + 0x280) = ax_dispatch(0x101df67b8, ((*(uint16_t *)(a0 + 0x280)) == 0x0 ? 1 : 0));  /* 0x100dd6904 */
    /* 0x100dd6910: fsub s0, s0, s2 */
    /* 0x100dd6914: fsub s1, s1, s3 */
    /* 0x100dd6918: fcvtzs w8, s0 */
    /* 0x100dd691c: fcvtzs w9, s1 */
    /* 0x100dd6920: bfi w8, w9, #0x10, #0x10 */
    *(uint64_t *)(a0 + 0x284) = ax_dispatch(0x101df67b8, ((*(uint16_t *)(a0 + 0x280)) == 0x0 ? 1 : 0));  /* 0x100dd6924 */
    return (uint64_t)a0;  /* 0x100dd6930 */
L_100dd6934:;
    t1 = sub_10188ced8(a0, a1, a2, a3, a4, a5);  /* 0x100dd6934 */
}

uint64_t sub_100dd6938(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd6938 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_100d8078c(a0, 0x0, 0x0, a3, a4, a5);  /* 0x100dd6968 */
    t2 = sub_100d83938((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1440, t1, 0x0, a3, a4, a5);  /* 0x100dd6980 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) {
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100dd69d4:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100dd69d4 */
        }
        { /* branch to 0x100dcffac outside this function */ }  /* 0x100dd69d8 */
    }
    return (uint64_t)t2;  /* 0x100dd69e8 */
}

uint64_t sub_100dd69ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd69ec */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 != (a1 - 0x1))) {
    L_100dd6a24:;
        *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | 0x1;  /* 0x100dd6a34 */
        *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ea0) = *(uint64_t *)(a0);  /* 0x100dd6a3c */
        *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ea8) = *(uint64_t *)(a2);  /* 0x100dd6a44 */
        *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e94) = /* csinc */ 0;  /* 0x100dd6a50 */
        return (uint64_t)a0;  /* 0x100dd6a5c */
    }
    t1 = sub_10188d488(a0, a1, a2, a3, a4, a5);  /* 0x100dd6a60 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | 0x10;  /* 0x100dd6a74 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x1ed4))) = *(uint64_t *)(t1);  /* 0x100dd6a84 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x1edc))) = *(uint64_t *)(a1);  /* 0x100dd6a8c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ee8) = a2;  /* 0x100dd6a90 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ef0) = a3;  /* 0x100dd6a94 */
    return (uint64_t)t1;  /* 0x100dd6a98 */
L_100dd6a9c:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | 0x4;  /* 0x100dd6aac */
    /* 0x100dd6ab4: fcvtzs v0.2s, v0.2s */
    /* 0x100dd6ab8: scvtf v0.2s, v0.2s */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1eb8) = *(uint32_t *)(t1);  /* 0x100dd6abc */
    return (uint64_t)t1;  /* 0x100dd6ac0 */
L_100dd6ac4:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | (*(uint32_t *)(t1));  /* 0x100dd6ad4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ec0) = *(uint64_t *)(t1);  /* 0x100dd6adc */
    return (uint64_t)t1;  /* 0x100dd6ae0 */
}

uint64_t sub_100dd6ae4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd6ae4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 != (a1 - 0x1))) {
    L_100dd6b1c:;
        t1 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) ^ 0x8);  /* 0x100dd6b30 */
        *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = t1 - ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) & 0xfffffff7);  /* 0x100dd6b38 */
        *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x1ed0))) = a0;  /* 0x100dd6b40 */
        *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e9c) = /* csinc */ 0;  /* 0x100dd6b4c */
        return (uint64_t)a0;  /* 0x100dd6b58 */
    }
    t2 = sub_10188d9e4(a0, a1, a2, a3, a4, a5);  /* 0x100dd6b5c */
    return (uint64_t)*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1140);  /* 0x100dd6b6c */
L_100dd6b70:;
    return (uint64_t)*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1140);  /* 0x100dd6b80 */
}

uint64_t sub_100dd6b84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd6b84 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* 0x100dd6ba0: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: le */ 0)) {
    L_100dd6bb8:;
        *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100dd6bc8 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x2b8) = s0;  /* 0x100dd6bcc */
        /* 0x100dd6bd0: movi d0, #0000000000000000 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100dd6be8:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100dd6be8 */
        }
        { /* branch to 0x100dd6bf4 outside this function */ }  /* 0x100dd6bec */
    }
    t1 = sub_10188dfac(a0, a1, a2, a3, a4, a5);  /* 0x100dd6bf0 */
}

uint64_t sub_100dd6bf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd6bf4 */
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
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x230];
    /* decoy store removed: slot never read */
    /* ldr s1, [x19 + 0x1154] (untracked base) */
    /* [x19 + 0xc40] = x0; (untracked base) */  /* 0x100dd6c2c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x20 != x0)) {
        goto L_100dd6d50;  /* 0x100dd6d34 */
    }
    /* ldrb w9, [x20 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101df6000) + (x0)));  /* runtime-computed target */  /* 0x100dd6d4c */
    return 0;  /* 0x100dd6d4c */
L_100dd6d50:;
    /* 0x100dd6d50: movi d2, #0000000000000000 */
    /* 0x100dd6d54: fmaxnm s0, s0, s2 */
    /* 0x100dd6d58: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101df6000) + ((x20 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd6d70 */
    return 0;  /* 0x100dd6d70 */
L_100dd6d74:;
    /* ldr x0, [x19 + 0x1140] (untracked base) */
    /* 0x100dd6d78: fmov s1, #0.50000000 */
    /* 0x100dd6d7c: fadd s0, s0, s1 */
    /* 0x100dd6d80: fcvtzs w9, s0 */
    /* 0x100dd6d84: fcvtzs s0, s0 */
    /* 0x100dd6d88: scvtf s0, s0 */
    /* 0x100dd6d8c: movi v1.2s, #0x44, lsl #24 */
    /* 0x100dd6d90: fcmp s0, s1 */
    /* 0x100dd6d94: fcsel s0, s1, s0, gt */
    /* 0x100dd6d9c: fmov s1, #1.00000000 */
    /* 0x100dd6da0: fcsel s0, s1, s0, lt */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101df6000) + ((x0 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd6dbc */
    return 0;  /* 0x100dd6dbc */
L_100dd6dc0:;
    /* ldr w8, [x19 + 0xc] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101df6000) + ((x0 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd6ddc */
    return 0;  /* 0x100dd6ddc */
L_100dd6de0:;
    /* ldr s1, [x19 + 0x115c] (untracked base) */
    *(uint64_t *)(x0 + 0x14) = x0;  /* 0x100dd6de4 */
    /* [x19 + 0x1150] = x0; (untracked base) */  /* 0x100dd6df0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101df6000) + ((x20 != x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd6e04 */
    return 0;  /* 0x100dd6e04 */
L_100dd6e08:;
    /* ldr s0, [x19 + 0xc44] (untracked base) */
    /* 0x100dd6e14: fmul s0, s1, s0 */
    /* ldr s1, [x19 + 0xc48] (untracked base) */
    /* 0x100dd6e1c: fmul s0, s0, s1 */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((x0 + 0x101df6000) + ((x20 != x0 ? 1 : 0)))) + 0x40)) + ((x20 != x0 ? 1 : 0)));  /* 0x100dd6e28 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100dd6e30 */
    return 0;  /* 0x100dd6e30 */
L_100dd6e34:;
    /* ldr s1, [x19 + 0xbc0] (untracked base) */
    /* 0x100dd6e38: fmul s0, s0, s1 */
    /* ldr x0, [x19 + 0x1140] (untracked base) */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((x0 + 0x101df6000) + ((x20 != x0 ? 1 : 0)))) + 0x20)) + ((x0 == x0 ? 1 : 0)));  /* 0x100dd6e50 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100dd6e58 */
    return 0;  /* 0x100dd6e58 */
L_100dd6e5c:;
    /* 0x100dd6e60: fmov s1, #0.50000000 */
    /* 0x100dd6e64: fadd s0, s0, s1 */
    /* 0x100dd6e68: fcvtzs w9, s0 */
    /* 0x100dd6e6c: fcvtzs s0, s0 */
    /* 0x100dd6e70: scvtf s0, s0 */
    /* 0x100dd6e74: movi v1.2s, #0x44, lsl #24 */
    /* 0x100dd6e78: fcmp s0, s1 */
    /* 0x100dd6e7c: fcsel s0, s1, s0, gt */
    /* 0x100dd6e84: fmov s1, #1.00000000 */
    /* 0x100dd6e88: fcsel s0, s1, s0, lt */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((x0 + 0x101df6000) + ((x20 != x0 ? 1 : 0))))) + ((x0 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd6ea4 */
    return 0;  /* 0x100dd6ea4 */
L_100dd6ea8:;
    /* [x19 + 0x1150] = x0; (untracked base) */  /* 0x100dd6ea8 */
L_100dd6eac:;
    /* [x19 + 0x1148] = 0; (untracked base) */  /* 0x100dd6eac */
L_100dd6eb0:;
    /* 0x100dd6eb0: movi d1, #0000000000000000 */
L_100dd6eb4:;
    /* [x19 + 0x1158] = x0; (untracked base) */  /* 0x100dd6eb4 */
    /* [x19 + 0x1188] = x0; (untracked base) */  /* 0x100dd6eb8 */
    /* [x19 + 0x118c] = x0; (untracked base) */  /* 0x100dd6ebc */
L_100dd6ec0:;
    return (uint64_t)x0;  /* 0x100dd6ed0 */
L_100dd6ed4:;
    /* ldr x9, [x19 + 0x2298] (untracked base) */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((x0 + 0x101df6000) + ((x20 != x0 ? 1 : 0))))) + ((x0 == x0 ? 1 : 0)))) + 0xa0);  /* 0x100dd6ee4 */
    ax_indirect_jump(*(uint64_t *)((t3) + ((x0 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd6ef0 */
    return 0;  /* 0x100dd6ef0 */
L_100dd6ef4:;
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((x0 + 0x101df6000) + ((x20 != x0 ? 1 : 0))))) + ((x0 == x0 ? 1 : 0)))) + 0x90);  /* 0x100dd6f04 */
    ax_indirect_jump(*(uint64_t *)((t4) + (((*(int32_t *)(x0 + 0x74)) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd6f10 */
    return 0;  /* 0x100dd6f10 */
L_100dd6f14:;
    /* 0x100dd6f1c: smaddl x9, w10, w11, x12 */
    /* 0x100dd6f24: ccmp x9, x13, #2, ge */
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((x0 + 0x101df6000) + ((x20 != x0 ? 1 : 0))))) + ((x0 == x0 ? 1 : 0)))) + 0x80);  /* 0x100dd6f30 */
    ax_indirect_jump(*(uint64_t *)((t5) + (((*(int32_t *)(x0 + 0x74)) >= x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd6f3c */
    return 0;  /* 0x100dd6f3c */
L_100dd6f40:;
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((x0 + 0x101df6000) + ((x20 != x0 ? 1 : 0))))) + ((x0 == x0 ? 1 : 0)))) + 0x70);  /* 0x100dd6f50 */
    ax_indirect_jump(*(uint64_t *)((t6) + (((*(uint8_t *)(x0 + 0x6c)) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd6f5c */
    return 0;  /* 0x100dd6f5c */
L_100dd6f60:;
    /* [x19 + 0x1150] = x0; (untracked base) */  /* 0x100dd6f68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c4)) + ((x20 != x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd6f7c */
    return 0;  /* 0x100dd6f7c */
L_100dd6f80:;
    /* 0x100dd6f80: fmov s1, #-1.00000000 */
    t7 = sub_100ca1744(x0, a1, a2, a3, a4, a5);  /* 0x100dd6f84 */
    /* ldr x8, [x19 + 0x1140] (untracked base) */
    /* ldr s0, [x19 + 0x1150] (untracked base) */
    /* [x19 + 0x1148] = t7; (untracked base) */  /* 0x100dd6f94 */
    /* 0x100dd6f98: ccmp x8, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a4)) + ((x20 != x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd6fb0 */
    return 0;  /* 0x100dd6fb0 */
L_100dd6fb4:;
    /* 0x100dd6fb8: fdiv s1, s0, s1 */
    goto L_100dd6eb4;  /* 0x100dd6fbc */
L_100dd6fc0:;
    /* ldr s1, [x20 + 0x2b8] (untracked base) */
    /* 0x100dd6fc4: fmul s0, s0, s1 */
    /* ldr s1, [x19 + 0xbc0] (untracked base) */
    /* 0x100dd6fcc: fmul s0, s0, s1 */
    /* ldr x0, [x19 + 0x1140] (untracked base) */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a4)) + ((x20 != x0 ? 1 : 0)))) + 0x20)) + ((x0 == x0 ? 1 : 0)));  /* 0x100dd6fe4 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100dd6fec */
    return 0;  /* 0x100dd6fec */
L_100dd6ff0:;
    /* 0x100dd6ff4: fmul s0, s0, s1 */
    /* 0x100dd6ff8: fmov s1, #0.50000000 */
    /* 0x100dd6ffc: fadd s0, s0, s1 */
    /* 0x100dd7000: fcvtzs w9, s0 */
    /* 0x100dd7004: fcvtzs s0, s0 */
    /* 0x100dd7008: scvtf s0, s0 */
    /* 0x100dd700c: movi v1.2s, #0x44, lsl #24 */
    /* 0x100dd7010: fcmp s0, s1 */
    /* 0x100dd7014: fcsel s0, s1, s0, gt */
    /* 0x100dd701c: fmov s1, #1.00000000 */
    /* 0x100dd7020: fcsel s0, s1, s0, lt */
    /* decoy store removed: slot never read */
    t9 = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a4)) + ((x20 != x0 ? 1 : 0))))) + ((x0 == (*(uint32_t *)(x0 + 0x48)) ? 1 : 0)));  /* 0x100dd7034 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100dd703c */
    return 0;  /* 0x100dd703c */
L_100dd7040:;
    t10 = sub_10188e3c0(x0, a1, a2, a3, a4, a5);  /* 0x100dd7040 */
}

uint64_t sub_100dd7044(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd7044 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x240];
    /* decoy store removed: slot never read */
    /* [x22 + 0x1fc0] = a0; (untracked base) */  /* 0x100dd7080 */
    /* ldr w8, [x22 + 0x1fdc] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df68d8, x0 >> 0x1f));  /* table 101df68d8, 64 entries */  /* 0x100dd7238 */
    return 0;  /* 0x100dd7238 */
L_100dd723c:;
    /* [x22 + 0x1fd8] = 0; (untracked base) */  /* 0x100dd723c */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100dd7800;  /* 0x100dd7258 */
    goto L_100dd72f0;  /* 0x100dd7258 */
L_100dd725c:;
    t1 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100dd7260 */
    /* ldr x1, [x22 + 0x1fe0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100dd7288:;
        /* ldrsw x8, [x22 + 0x1fd8] (untracked base) */
        t2 = (uint64_t)_memcpy(t1, x0, x0 << 0x3);  /* 0x100dd7294 */
        /* ldr x0, [x22 + 0x1fe0] (untracked base) */
        t3 = sub_100d7dea4(x0, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dd729c */
        /* [x22 + 0x1fd8] = 0; (untracked base) */  /* 0x100dd72a8 */
        /* decoy store removed: slot never read */
        if ((a0 == 0x0)) goto L_100dd7800;  /* 0x100dd72c4 */
        goto L_100dd72f0;  /* 0x100dd72c4 */
    }
    /* [x22 + 0x1fd8] = 0; (untracked base) */  /* 0x100dd72d0 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100dd7800;  /* 0x100dd72ec */
L_100dd72f0:;
    /* ldr x9, [x22 + 0x1fb8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100dd7780;  /* 0x100dd730c */
L_100dd7310:;
    /* ldr w10, [x22 + 0x1dfc] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == a0)) {
    L_100dd7330:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(x0 + 0x428)) == a0)) {
            goto L_100dd7800;  /* 0x100dd734c */
        }
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df6998, 0x1));  /* table 101df6998, 64 entries */  /* 0x100dd736c */
        return 0;  /* 0x100dd736c */
    L_100dd7370:;
        /* ldr x8, [x22 + 0x1fe0] (untracked base) */
        *(uint64_t *)(((x0) + (xzr))) = a0 | (*(uint32_t *)(x0 + 0x10));  /* 0x100dd737c */
        /* ldr w8, [x22 + 0x1fd8] (untracked base) */
        /* [x22 + 0x1fd8] = x0 + 0x1; (untracked base) */  /* 0x100dd7388 */
        /* ldr x9, [x22 + 0x1fb8] (untracked base) */
        /* decoy store removed: slot never read */
        if ((t1 == 0x0)) goto L_100dd77e4;  /* 0x100dd73ac */
        goto L_100dd75c4;  /* 0x100dd73ac */
    }
    /* ldrsw x23, [x22 + 0x1f40] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > 0x0)) {
        goto L_100dd75a0;  /* 0x100dd73d0 */
    }
    /* ldr x10, [x22 + 0x1f48] (untracked base) */
    /* ldr x10, [x22 + 0x1460] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x0 - (x0 - 0x1)) + 0x4)) == (*(uint32_t *)(x0 + 0x10)))) goto L_100dd7414;  /* 0x100dd7410 */
    goto L_100dd75a0;  /* 0x100dd7410 */
L_100dd7414:;
    /* ldr w9, [x22 + 0x1fdc] (untracked base) */
    /* decoy store removed: slot never read */
    if ((0x0 == x0)) {
    L_100dd7434:;
        /* ldr x9, [x22 + 0x1fe0] (untracked base) */
        *(uint64_t *)(((x0) + (0x0))) = *(uint64_t *)(x0 - (x0 - 0x1));  /* 0x100dd743c */
        /* ldr w8, [x22 + 0x1fd8] (untracked base) */
        /* [x22 + 0x1fd8] = x0 + 0x1; (untracked base) */  /* 0x100dd7448 */
        /* decoy store removed: slot never read */
        if ((x0 > 0x1)) goto L_100dd7560;  /* 0x100dd7464 */
        goto L_100dd75a0;  /* 0x100dd7464 */
    }
    /* decoy store removed: slot never read */
    if (((x0 + 0x1) == 0x0)) {
    L_100dd7488:;
        goto L_100dd749c;  /* 0x100dd7494 */
    }
L_100dd749c:;
    t4 = sub_100d7dc8c(0 /* unrenderable argument */, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dd74a8 */
    /* ldr x1, [x22 + 0x1fe0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100dd7524;  /* 0x100dd74cc */
L_100dd74d0:;
    /* ldrsw x8, [x22 + 0x1fd8] (untracked base) */
    t5 = (uint64_t)_memcpy(t4, x0, x0 << 0x3);  /* 0x100dd74dc */
    /* ldr x0, [x22 + 0x1fe0] (untracked base) */
    t6 = sub_100d7dea4(x0, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dd74e4 */
    /* [x22 + 0x1fdc] = (0x8 > ((x0 + 0x1) + 0x1) ? 0x8 : (x0 + 0x1) + 0x1); (untracked base) */  /* 0x100dd74ec */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    *(uint64_t *)(((t4) + (x0))) = *(uint64_t *)(x0 - (x0 - 0x1));  /* 0x100dd74f8 */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    /* [x22 + 0x1fd8] = x0 + 0x1; (untracked base) */  /* 0x100dd7504 */
    /* decoy store removed: slot never read */
    if ((x0 > 0x1)) goto L_100dd7560;  /* 0x100dd7520 */
    goto L_100dd75a0;  /* 0x100dd7520 */
L_100dd7524:;
    /* [x22 + 0x1fdc] = (0x8 > ((x0 + 0x1) + 0x1) ? 0x8 : (x0 + 0x1) + 0x1); (untracked base) */  /* 0x100dd7528 */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    *(uint64_t *)(((t4) + (x0))) = *(uint64_t *)(x0 - (x0 - 0x1));  /* 0x100dd7534 */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    /* [x22 + 0x1fd8] = x0 + 0x1; (untracked base) */  /* 0x100dd7540 */
    /* decoy store removed: slot never read */
    if ((x0 > 0x1)) goto L_100dd7560;  /* 0x100dd755c */
    goto L_100dd75a0;  /* 0x100dd755c */
L_100dd7560:;
    /* ldr x10, [x22 + 0x1f48] (untracked base) */
    /* ldr x10, [x22 + 0x1460] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x0 - (x0 - 0x1 - 0x1)) + 0x4)) == (*(uint32_t *)(x0 + 0x10)))) goto L_100dd7414;  /* 0x100dd759c */
L_100dd75a0:;
    /* ldr x9, [x22 + 0x1fb8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((((x0 - 0x1) - 0x1) == 0x0)) goto L_100dd77e4;  /* 0x100dd75c0 */
L_100dd75c4:;
    /* ldr w9, [x22 + 0x1fdc] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 + 0x1) == x0)) goto L_100dd75ec;  /* 0x100dd75e8 */
    goto L_100dd7784;  /* 0x100dd75e8 */
L_100dd75ec:;
    /* decoy store removed: slot never read */
    if (((x0 + 0x1) == 0x0)) goto L_100dd7624;  /* 0x100dd7608 */
L_100dd760c:;
    goto L_100dd7628;  /* 0x100dd7620 */
L_100dd7624:;
L_100dd7628:;
    t7 = sub_100d7dc8c(0 /* unrenderable argument */, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dd7634 */
    /* ldr x1, [x22 + 0x1fe0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100dd76b4;  /* 0x100dd765c */
L_100dd7660:;
    /* ldrsw x8, [x22 + 0x1fd8] (untracked base) */
    t8 = (uint64_t)_memcpy(t7, x0, x0 << 0x3);  /* 0x100dd766c */
    /* ldr x0, [x22 + 0x1fe0] (untracked base) */
    t9 = sub_100d7dea4(x0, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dd7674 */
    /* [x22 + 0x1fdc] = (0x8 > ((x0 + 0x1) + 0x1) ? 0x8 : (x0 + 0x1) + 0x1); (untracked base) */  /* 0x100dd767c */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    /* [x22 + 0x1fd8] = x0 + 0x1; (untracked base) */  /* 0x100dd7690 */
    /* decoy store removed: slot never read */
    if ((((x0 - 0x1) - 0x1) == 0x0)) goto L_100dd77e4;  /* 0x100dd76b0 */
    goto L_100dd77bc;  /* 0x100dd76b0 */
L_100dd76b4:;
    /* [x22 + 0x1fdc] = (0x8 > ((x0 + 0x1) + 0x1) ? 0x8 : (x0 + 0x1) + 0x1); (untracked base) */  /* 0x100dd76b8 */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    /* [x22 + 0x1fd8] = x0 + 0x1; (untracked base) */  /* 0x100dd76cc */
    /* decoy store removed: slot never read */
    if ((((x0 - 0x1) - 0x1) == 0x0)) goto L_100dd77e4;  /* 0x100dd76ec */
    goto L_100dd77bc;  /* 0x100dd76ec */
L_100dd76f0:;
    t10 = sub_100d7dc8c(0x40, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dd76f4 */
    /* ldr x1, [x22 + 0x1fe0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100dd7734;  /* 0x100dd7718 */
L_100dd771c:;
    /* ldrsw x8, [x22 + 0x1fd8] (untracked base) */
    t11 = (uint64_t)_memcpy(t10, x0, x0 << 0x3);  /* 0x100dd7728 */
    /* ldr x0, [x22 + 0x1fe0] (untracked base) */
    t12 = sub_100d7dea4(x0, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dd7730 */
L_100dd7734:;
    /* [x22 + 0x1fdc] = 0x8; (untracked base) */  /* 0x100dd773c */
    /* ldrsw x8, [x22 + 0x1fd8] (untracked base) */
    *(uint64_t *)(((t10) + (x0))) = t7 | (*(uint32_t *)(((x0 - 0x1) - 0x1) + 0x428)) | (*(uint32_t *)(((x0 - 0x1) - 0x1) + 0x10));  /* 0x100dd774c */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    /* [x22 + 0x1fd8] = x0 + 0x1; (untracked base) */  /* 0x100dd7758 */
    /* ldr x9, [x22 + 0x1fb8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((t10 == 0x0)) goto L_100dd77e4;  /* 0x100dd777c */
    goto L_100dd75c4;  /* 0x100dd777c */
L_100dd7780:;
    t13 = sub_10188ed6c(t12, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dd7780 */
L_100dd7784:;
    /* ldr x9, [x22 + 0x1fe0] (untracked base) */
    t14 = (*(uint32_t *)(((x0 - 0x1) - 0x1) + 0x428)) | (*(uint32_t *)(((x0 - 0x1) - 0x1) + 0x10)) | (*(uint32_t *)(((x0 - 0x1) - 0x1) + 0x10));  /* 0x100dd7788 */
    *(uint64_t *)(((x0) + (x0 + 0x1))) = t14;  /* 0x100dd778c */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    /* [x22 + 0x1fd8] = x0 + 0x1; (untracked base) */  /* 0x100dd7798 */
    /* decoy store removed: slot never read */
    if ((t10 == 0x0)) goto L_100dd77e4;  /* 0x100dd77b8 */
L_100dd77bc:;
    /* ldr w9, [x22 + 0x1fdc] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 + 0x1) == x0)) goto L_100dd75ec;  /* 0x100dd77e0 */
    goto L_100dd7784;  /* 0x100dd77e0 */
L_100dd77e4:;
    /* decoy store removed: slot never read */
    if (((x0 + 0x1) > 0x63)) goto L_100dd781c;  /* 0x100dd77fc */
L_100dd7800:;
    return (uint64_t)t13;  /* 0x100dd7818 */
L_100dd781c:;
    t15 = sub_10188e868(t13, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dd781c */
}

uint64_t sub_100dd7820(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd7820 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x10208196c)) == 0x0)) goto L_100dd7944;  /* 0x100dd78d4 */
    *(uint64_t *)(0x10208196c) = 0x1;  /* 0x100dd78dc */
    /* ldr w8, [x21 + 0x27f4] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | 0xfffffffb) == 0x1)) goto L_100dd8008;  /* 0x100dd790c */
    /* ldr x8, [x19 + 0x8] (untracked base) */
    /* ldr w9, [x21 + 0x1e40] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d7ccb8(0x101dbf9e0, a1, a2, a3, a4, a5);  /* 0x100dd7924 */
    /* ldrb w8, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6a38, x0));  /* table 101df6a38, 64 entries */  /* 0x100dd7940 */
    return 0;  /* 0x100dd7940 */
    *(uint8_t *)(0x101dbfa40) = 0x67;  /* 0x100dd7968 */
    /* 0x100dd7978: bfxil w14, w10, #0, #7 */
    *(uint8_t *)(0x101dbfa40 + 0x1) = 0x80;  /* 0x100dd7980 */
    *(uint8_t *)(0x101dbfa40 + 0x2) = 0x9c;  /* 0x100dd79a0 */
    *(uint8_t *)(0x101dbfa40 + 0x3) = 0xfffffffffffffff5;  /* 0x100dd79b4 */
    *(uint8_t *)(0x101dbfa40 + 0x4) = 0x73;  /* 0x100dd79cc */
    *(uint8_t *)(0x101dbfa40 + 0x5) = 0xb6;  /* 0x100dd79d8 */
    *(uint8_t *)(0x101dbfa40 + 0x6) = 0x88888874;  /* 0x100dd79e4 */
    *(uint8_t *)(0x101dbfa40 + 0x7) = 0x65;  /* 0x100dd79f4 */
    *(uint8_t *)(0x101dbfa40 + 0x8) = 0x6e;  /* 0x100dd7a0c */
    *(uint8_t *)(0x101dbfa40 + 0x9) = 0x79;  /* 0x100dd7a24 */
    *(uint8_t *)(0x101dbfa40 + 0xa) = 0x29;  /* 0x100dd7a3c */
    *(uint8_t *)(0x101dbfa40 + 0xb) = 0x20;  /* 0x100dd7a4c */
    *(uint8_t *)(0x101dbfa40 + 0xc) = 0x69;  /* 0x100dd7a70 */
    *(uint8_t *)(0x101dbfa40 + 0xd) = 0x67;  /* 0x100dd7a80 */
    /* 0x100dd7a90: bfxil w14, w11, #0, #7 */
    *(uint8_t *)(0x101dbfa40 + 0xe) = 0x80;  /* 0x100dd7a98 */
    *(uint8_t *)(0x101dbfa40 + 0xf) = 0x6f;  /* 0x100dd7abc */
    *(uint8_t *)(0x101dbfa40 + 0x10) = 0x72;  /* 0x100dd7ac4 */
    *(uint8_t *)(0x101dbfa40 + 0x11) = 0x65;  /* 0x100dd7ad4 */
    *(uint8_t *)(0x101dbfa40 + 0x12) = 0x62;  /* 0x100dd7af0 */
    *(uint8_t *)(0x101dbfa40 + 0x13) = 0xffffff20;  /* 0x100dd7afc */
    *(uint8_t *)(0x101dbfa40 + 0x14) = 0x77;  /* 0x100dd7b14 */
    *(uint8_t *)(0x101dbfa40 + 0x15) = 0x7f;  /* 0x100dd7b2c */
    *(uint8_t *)(0x101dbfa40 + 0x16) = 0x96;  /* 0x100dd7b4c */
    *(uint8_t *)(0x101dbfa40 + 0x17) = 0x6c;  /* 0x100dd7b70 */
    *(uint8_t *)(0x101dbfa40 + 0x18) = 0x65;  /* 0x100dd7b80 */
    *(uint8_t *)(0x101dbfa40 + 0x19) = 0x20;  /* 0x100dd7b90 */
    *(uint8_t *)(0x101dbfa40 + 0x1a) = 0x44;  /* 0x100dd7ba0 */
    *(uint8_t *)(0x101dbfa40 + 0x1b) = 0x8d;  /* 0x100dd7bc0 */
    *(uint8_t *)(0x101dbfa40 + 0x1c) = 0x61;  /* 0x100dd7bd0 */
    *(uint8_t *)(0x101dbfa40 + 0x1d) = 0x6f;  /* 0x100dd7be4 */
    *(uint8_t *)(0x101dbfa40 + 0x1e) = 0xffffff44;  /* 0x100dd7bf0 */
    *(uint8_t *)(0x101dbfa40 + 0x1f) = 0x72;  /* 0x100dd7c00 */
    *(uint8_t *)(0x101dbfa40 + 0x20) = 0x6f;  /* 0x100dd7c10 */
    *(uint8_t *)(0x101dbfa40 + 0x21) = 0x74;  /* 0x100dd7c24 */
    *(uint8_t *)(0x101dbfa40 + 0x22) = 0xaf;  /* 0x100dd7c40 */
    *(uint8_t *)(0x101dbfa40 + 0x23) = 0x63;  /* 0x100dd7c60 */
    *(uint8_t *)(0x101dbfa40 + 0x24) = 0x76;  /* 0x100dd7c78 */
    *(uint8_t *)(0x101dbfa40 + 0x25) = 0x69;  /* 0x100dd7c88 */
    *(uint8_t *)(0x101dbfa40 + 0x26) = 0xffffff76;  /* 0x100dd7c94 */
    *(uint8_t *)(0x101dbfa40 + 0x27) = 0x65;  /* 0x100dd7ca4 */
    /* 0x100dd7cb4: bfxil w2, w3, #0, #2 */
    *(uint8_t *)(0x101dbfa40 + 0x28) = 0xffffff23;  /* 0x100dd7cbc */
    *(uint8_t *)(0x101dbfa40 + 0x29) = 0xa;  /* 0x100dd7cc8 */
    *(uint8_t *)(0x101dbfa40 + 0x2a) = 0xff;  /* 0x100dd7ce8 */
    *(uint8_t *)(0x101dbf9e0) = 0xfd;  /* 0x100dd7d18 */
    *(uint8_t *)(0x101dbf9e0 + 0x1) = 0x90;  /* 0x100dd7d34 */
    *(uint8_t *)(0x101dbf9e0 + 0x2) = 0xffffff63;  /* 0x100dd7d40 */
    *(uint8_t *)(0x101dbf9e0 + 0x3) = 0x75;  /* 0x100dd7d4c */
    *(uint8_t *)(0x101dbf9e0 + 0x4) = 0x73;  /* 0x100dd7d64 */
    *(uint8_t *)(0x101dbf9e0 + 0x5) = 0x49;  /* 0x100dd7d88 */
    *(uint8_t *)(0x101dbf9e0 + 0x6) = 0x8b;  /* 0x100dd7da8 */
    *(uint8_t *)(0x101dbf9e0 + 0x7) = 0x65;  /* 0x100dd7db8 */
    *(uint8_t *)(0x101dbf9e0 + 0x8) = 0x6d;  /* 0x100dd7dc8 */
    *(uint8_t *)(0x101dbf9e0 + 0x9) = 0xa;  /* 0x100dd7de4 */
    *(uint8_t *)(0x101dbf9e0 + 0xa) = 0x30;  /* 0x100dd7df4 */
    *(uint8_t *)(0x101dbf9e0 + 0xb) = 0x77777778;  /* 0x100dd7e00 */
    *(uint8_t *)(0x101dbf9e0 + 0xc) = 0x25;  /* 0x100dd7e18 */
    *(uint8_t *)(0x101dbf9e0 + 0xd) = 0xcf;  /* 0x100dd7e38 */
    *(uint8_t *)(0x101dbf9e0 + 0xe) = 0xffffff38;  /* 0x100dd7e44 */
    *(uint8_t *)(0x101dbf9e0 + 0xf) = 0x78;  /* 0x100dd7e60 */
    *(uint8_t *)(0x101dbf9e0 + 0x10) = 0x29;  /* 0x100dd7e6c */
    *(uint8_t *)(0x101dbf9e0 + 0x11) = 0x78;  /* 0x100dd7e84 */
    *(uint8_t *)(0x101dbf9e0 + 0x12) = 0x69;  /* 0x100dd7e94 */
    *(uint8_t *)(0x101dbf9e0 + 0x13) = 0x6e;  /* 0x100dd7eb0 */
    *(uint8_t *)(0x101dbf9e0 + 0x14) = 0xffffff13;  /* 0x100dd7ecc */
    *(uint8_t *)(0x101dbf9e0 + 0x15) = 0x7f;  /* 0x100dd7ee0 */
    *(uint8_t *)(0x101dbf9e0 + 0x16) = 0x96;  /* 0x100dd7efc */
    *(uint8_t *)(0x101dbf9e0 + 0x17) = 0x6e;  /* 0x100dd7f08 */
    *(uint8_t *)(0x101dbf9e0 + 0x18) = 0x64;  /* 0x100dd7f14 */
    *(uint8_t *)(0x101dbf9e0 + 0x19) = 0xac;  /* 0x100dd7f2c */
    *(uint8_t *)(0x101dbf9e0 + 0x1a) = 0x77;  /* 0x100dd7f48 */
    *(uint8_t *)(0x101dbf9e0 + 0x1b) = 0x20;  /* 0x100dd7f68 */
    *(uint8_t *)(0x101dbf9e0 + 0x1c) = 0x22;  /* 0x100dd7f74 */
    *(uint8_t *)(0x101dbf9e0 + 0x1d) = 0x25;  /* 0x100dd7f84 */
    *(uint8_t *)(0x101dbf9e0 + 0x1e) = 0xfffffffffffffffb;  /* 0x100dd7f98 */
    *(uint8_t *)(0x101dbf9e0 + 0x1f) = 0x99999922;  /* 0x100dd7fa4 */
    *(uint8_t *)(0x101dbf9e0 + 0x20) = 0x2a;  /* 0x100dd7fb8 */
    *(uint8_t *)(0x101dbf9e0 + 0x21) = 0x60;  /* 0x100dd7fcc */
    *(uint64_t *)(ax_dispatch(0x101df6a38, x0)) = 0x1;  /* 0x100dd7fd4 */
    /* ldr w8, [x21 + 0x27f4] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | 0xfffffffb) == 0x1)) goto L_100dd8008;  /* 0x100dd8004 */
    goto L_100dd7910;  /* 0x100dd8004 */
    /* ldrb w8, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6a38, x0));  /* table 101df6a38, 64 entries */  /* 0x100dd8020 */
    return 0;  /* 0x100dd8020 */
    /* ldr x8, [x21 + 0x1480] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        /* ldr w8, [x21 + 0x27f4] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x4)) {
            if (((x30 ^ x30 >> 62) & 1) == 0) {
            L_100dd8088:;
                __builtin_trap();  /* brk ##0xc471 */  /* 0x100dd8088 */
            }
            { /* branch to 0x100d7ccb8 outside this function */ }  /* 0x100dd808c */
        }
        return (uint64_t)0x101dbfa40;  /* 0x100dd80a0 */
        /* ldrb w8, [x19 + 0xd3] (untracked base) */
        t2 = sub_100dd8100(x19, 0x1b, 0xf6, 0xc5, a4, a5);  /* 0x100dd80bc */
        t3 = sub_100dd86b0(-1, 0x2, 0x6600, (x0 != 0x0 ? 0x21 : 0x3), a4, a5);  /* 0x100dd80d0 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100dd80f8:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100dd80f8 */
        }
        { /* branch to 0x100dd87ec outside this function */ }  /* 0x100dd80fc */
    L_100dd7910:;  /* target 0x100dd7910 was not a block leader */
        /* control continues at the address above */
    L_100dd7944:;  /* target 0x100dd7944 was not a block leader */
        /* control continues at the address above */
    L_100dd8008:;  /* target 0x100dd8008 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
}

uint64_t sub_100dd8100(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd8100 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081970)) == 0x0)) {
        *(uint64_t *)(0x102081970) = 0x1;  /* 0x100dd81ec */
        /* ldr x9, [x22 + 0x1fb8] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == a0)) goto L_100dd8590;  /* 0x100dd8214 */
        /* ldr w9, [x22 + 0x27f4] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x4)) goto L_100dd85f4;  /* 0x100dd8234 */
        /* decoy store removed: slot never read */
        if ((a0 == 0x0)) goto L_100dd8624;  /* 0x100dd8250 */
        goto L_100dd862c;  /* 0x100dd8258 */
    }
    *(uint8_t *)(0x101dbfaa0) = 0x5b;  /* 0x100dd8274 */
    *(uint8_t *)(0x101dbfaa0 + 0x1) = 0x66;  /* 0x100dd8284 */
    *(uint8_t *)(0x101dbfaa0 + 0x2) = 0x6f;  /* 0x100dd8294 */
    *(uint8_t *)(0x101dbfaa0 + 0x3) = 0x63;  /* 0x100dd82a4 */
    *(uint8_t *)(0x101dbfaa0 + 0x4) = 0x75;  /* 0x100dd82b8 */
    *(uint8_t *)(0x101dbfaa0 + 0x5) = 0x73;  /* 0x100dd82dc */
    *(uint8_t *)(0x101dbfaa0 + 0x6) = 0x5d;  /* 0x100dd82e8 */
    *(uint8_t *)(0x101dbfaa0 + 0x7) = 0xdf;  /* 0x100dd8308 */
    *(uint8_t *)(0x101dbfaa0 + 0x8) = 0x53;  /* 0x100dd8318 */
    *(uint8_t *)(0x101dbfaa0 + 0x9) = 0x9a;  /* 0x100dd8338 */
    *(uint8_t *)(0x101dbfaa0 + 0xa) = 0x74;  /* 0x100dd8348 */
    *(uint8_t *)(0x101dbfaa0 + 0xb) = 0xffffffffffffffff;  /* 0x100dd835c */
    *(uint8_t *)(0x101dbfaa0 + 0xc) = 0x61;  /* 0x100dd8370 */
    *(uint8_t *)(0x101dbfaa0 + 0xd) = 0x76;  /* 0x100dd8380 */
    *(uint8_t *)(0x101dbfaa0 + 0xe) = 0xec;  /* 0x100dd839c */
    *(uint8_t *)(0x101dbfaa0 + 0xf) = 0x69;  /* 0x100dd83ac */
    *(uint8_t *)(0x101dbfaa0 + 0x10) = 0xd5;  /* 0x100dd83c4 */
    *(uint8_t *)(0x101dbfaa0 + 0x11) = 0x64;  /* 0x100dd83d4 */
    *(uint8_t *)(0x101dbfaa0 + 0x12) = 0x69;  /* 0x100dd83f0 */
    *(uint8_t *)(0x101dbfaa0 + 0x13) = 0x7f;  /* 0x100dd8408 */
    *(uint8_t *)(0x101dbfaa0 + 0x14) = 0xd7;  /* 0x100dd8428 */
    *(uint8_t *)(0x101dbfaa0 + 0x15) = 0x22;  /* 0x100dd8444 */
    *(uint8_t *)(0x101dbfaa0 + 0x16) = 0x25;  /* 0x100dd8450 */
    *(uint8_t *)(0x101dbfaa0 + 0x17) = 0x8c;  /* 0x100dd846c */
    *(uint8_t *)(0x101dbfaa0 + 0x18) = 0x22;  /* 0x100dd847c */
    *(uint8_t *)(0x101dbfaa0 + 0x19) = 0x29;  /* 0x100dd8494 */
    *(uint8_t *)(0x101dbfaa0 + 0x1a) = 0x4e;  /* 0x100dd84a8 */
    *(uint8_t *)(0x101dbfaa0 + 0x1b) = 0xeeeeee00;  /* 0x100dd84b4 */
    *(uint8_t *)(0x101dbfa72) = 0x3c;  /* 0x100dd84e8 */
    *(uint8_t *)(0x101dbfa72 + 0x1) = 0x4e;  /* 0x100dd84f8 */
    *(uint8_t *)(0x101dbfa72 + 0x2) = 0x55;  /* 0x100dd8504 */
    *(uint8_t *)(0x101dbfa72 + 0x3) = 0x4c;  /* 0x100dd8514 */
    *(uint8_t *)(0x101dbfa72 + 0x4) = 0x4c;  /* 0x100dd8534 */
    *(uint8_t *)(0x101dbfa72 + 0x5) = 0x3e;  /* 0x100dd8544 */
    *(uint8_t *)(0x101dbfa72 + 0x6) = 0x6d;  /* 0x100dd855c */
    *(uint64_t *)(0x101df6a98) = 0x1;  /* 0x100dd8564 */
    /* ldr x9, [x22 + 0x1fb8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10)) + ((x0 == a0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd858c */
    return 0;  /* 0x100dd858c */
    *(uint16_t *)((x22 + 0x2) + 0x48) = 0;  /* 0x100dd8594 */
    *(uint8_t *)((x22 + 0x2) + 0xa) = 0;  /* 0x100dd8598 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6aa8, *(uint8_t *)((x22 + 0x2) + 0x49)));  /* table 101df6aa8, 64 entries */  /* 0x100dd85b0 */
    return 0;  /* 0x100dd85b0 */
    *(uint8_t *)((x22 + 0x2) + 0x9) = *(uint8_t *)((x22 + 0x2) + 0xa);  /* 0x100dd85b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6ab8, *(uint8_t *)((x22 + 0x2) + 0xa)));  /* table 101df6ab8, 64 entries */  /* 0x100dd85cc */
    return 0;  /* 0x100dd85cc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x22 + 0x2) + -0x48)) == 0x0)) goto L_100dd85f0;  /* 0x100dd85ec */
    goto L_100dd8698;  /* 0x100dd85ec */
    t1 = sub_10188f210(0x15, a1, a2, a3, a4, a5);  /* 0x100dd85f0 */
    /* [x22 + 0x2000] = -1; (untracked base) */  /* 0x100dd85fc */
    *(uint16_t *)((x22 + 0x2) + 0x48) = 0;  /* 0x100dd8604 */
    *(uint8_t *)((x22 + 0x2) + 0xa) = 0;  /* 0x100dd8608 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6aa8, *(uint8_t *)((x22 + 0x2) + 0x49)));  /* table 101df6aa8, 64 entries */  /* 0x100dd8620 */
    return 0;  /* 0x100dd8620 */
L_100dd862c:;
    /* decoy store removed: slot never read */
    t2 = sub_100d7ccb8(0x101dbfaa0, a1, a2, a3, a4, a5);  /* 0x100dd8638 */
    /* [x22 + 0x2000] = -1; (untracked base) */  /* 0x100dd8648 */
    *(uint16_t *)((x22 + 0x2) + 0x48) = 0;  /* 0x100dd8650 */
    *(uint8_t *)((x22 + 0x2) + 0xa) = 0;  /* 0x100dd8654 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6aa8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x49)));  /* table 101df6aa8, 64 entries */  /* 0x100dd866c */
    return 0;  /* 0x100dd866c */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x9) = 0x1;  /* 0x100dd8674 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + -0x48)) == 0x0)) goto L_100dd85f0;  /* 0x100dd8694 */
    return (uint64_t)t2;  /* 0x100dd86ac */
L_100dd8590:;  /* target 0x100dd8590 was not a block leader */
    /* control continues at the address above */
L_100dd85f0:;  /* target 0x100dd85f0 was not a block leader */
    /* control continues at the address above */
L_100dd85f4:;  /* target 0x100dd85f4 was not a block leader */
    /* control continues at the address above */
L_100dd8624:;  /* target 0x100dd8624 was not a block leader */
    /* control continues at the address above */
L_100dd8698:;  /* target 0x100dd8698 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dd86b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd86b0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0)) goto L_100dd87e8;  /* 0x100dd870c */
L_100dd8710:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x49) = 0x1;  /* 0x100dd8724 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x48) = 0x1;  /* 0x100dd8728 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x58) = a0;  /* 0x100dd872c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x60) = a0;  /* 0x100dd872c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x60) = a1;  /* 0x100dd8730 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x4c) = ((a2 >> 0x6) & 0x10) | a2;  /* 0x100dd8734 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x54) = a3;  /* 0x100dd8734 */
    /* decoy store removed: slot never read */
    if (((a2 + (a2 | 0x200)) == 0x1)) {
    L_100dd8760:;
        goto L_100dd8770;  /* 0x100dd8764 */
    }
L_100dd8770:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x54) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (-7936));  /* 0x100dd8770 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0xb0) = 0x7f7fffff00000000;  /* 0x100dd877c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x90) = 0;  /* 0x100dd8780 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x98) = 0;  /* 0x100dd8780 */
    /* 0x100dd8788: mvni v0.2s, #0x80, lsl #16 */
    /* 0x100dd878c: fneg v0.2s, v0.2s */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0xb8) = d0;  /* 0x100dd8790 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0xe8) = 0x7f7fffff00000000;  /* 0x100dd8794 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0xc8) = 0;  /* 0x100dd8798 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0xd0) = 0;  /* 0x100dd8798 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0xc0) = -1;  /* 0x100dd879c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0xf0) = d0;  /* 0x100dd87a0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x120) = 0x7f7fffff00000000;  /* 0x100dd87a4 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x100) = 0;  /* 0x100dd87a8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x108) = 0;  /* 0x100dd87a8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0xf8) = -1;  /* 0x100dd87ac */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x128) = d0;  /* 0x100dd87b0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x8c) = 0;  /* 0x100dd87b4 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x158) = 0;  /* 0x100dd87b8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x138) = 0;  /* 0x100dd87bc */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x140) = 0;  /* 0x100dd87bc */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x130) = -1;  /* 0x100dd87c0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x168) = -1;  /* 0x100dd87c4 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x160) = d0;  /* 0x100dd87c8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x15c) = 0x7f7fffff;  /* 0x100dd87d0 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x9) = 0x1;  /* 0x100dd87d8 */
    return (uint64_t)a0;  /* 0x100dd87e4 */
L_100dd87e8:;
    t1 = sub_10188f774(a0, a1, a2, a3, a4, a5);  /* 0x100dd87e8 */
}

uint64_t sub_100dd87ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd87ec */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x2049))) = 0;  /* 0x100dd8818 */
    t1 = sub_100dd95d8(a0, a1, a2, a3, a4, a5);  /* 0x100dd881c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6af8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x49)));  /* table 101df6af8, 64 entries */  /* 0x100dd8868 */
    return 0;  /* 0x100dd8868 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x9) = *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0xa);  /* 0x100dd8870 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6b08, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0xa)));  /* table 101df6b08, 64 entries */  /* 0x100dd8884 */
    return 0;  /* 0x100dd8884 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + -0x48)) == 0x0)) goto L_100dd88a8;  /* 0x100dd88a4 */
    goto L_100dd88d4;  /* 0x100dd88a4 */
L_100dd88a8:;
    t2 = sub_10188fc58(t1, a1, a2, a3, a4, a5);  /* 0x100dd88a8 */
    *(uint8_t *)((ax_dispatch(0x101df6b18, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + -0x48)) == 0x0 ? 1 : 0))) + 0x9) = 0x1;  /* 0x100dd88b0 */
    t3 = *(uint64_t *)((ax_dispatch(0x101df6b18, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + -0x48)) == 0x0 ? 1 : 0))) + -0x48);  /* 0x100dd88b4 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) goto L_100dd88a8;  /* 0x100dd88d0 */
L_100dd88d4:;
    return (uint64_t)t2;  /* 0x100dd88e0 */
}

uint64_t sub_100dd88e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd88e4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081978)) == 0x0)) {
        *(uint64_t *)(0x102081978) = 0x1;  /* 0x100dd89c4 */
        /* decoy store removed: slot never read */
        if ((a0 < 0x1)) {
            /* ldr w9, [x21 + 0x27f4] (untracked base) */
            /* decoy store removed: slot never read */
            if (((x0 + (x0 | 0x4)) == 0x1)) {
                /* ldr x8, [x20 + 0x8] (untracked base) */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                t1 = sub_100d7ccb8(0x101dbfb70, a1, a2, a3, a4, a5);  /* 0x100dd8a28 */
                /* ldrb w8, [x210] (untracked base) */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101df6b58, x0));  /* table 101df6b58, 64 entries */  /* 0x100dd8a44 */
                return 0;  /* 0x100dd8a44 */
                *(uint8_t *)(0x101dbfb70) = 0x53;  /* 0x100dd8a64 */
                *(uint8_t *)(0x101dbfb70 + 0x1) = 0x65;  /* 0x100dd8a74 */
                *(uint8_t *)(0x101dbfb70 + 0x2) = 0x7d;  /* 0x100dd8a8c */
                *(uint8_t *)(0x101dbfb70 + 0x3) = 0x4b;  /* 0x100dd8a9c */
                *(uint8_t *)(0x101dbfb70 + 0x4) = 0x65;  /* 0x100dd8ab8 */
                *(uint8_t *)(0x101dbfb70 + 0x5) = 0x61;  /* 0x100dd8ad4 */
                *(uint8_t *)(0x101dbfb70 + 0x6) = 0xffffffffffffffff;  /* 0x100dd8ae8 */
                *(uint8_t *)(0x101dbfb70 + 0x7) = 0x6f;  /* 0x100dd8b00 */
                *(uint8_t *)(0x101dbfb70 + 0x8) = 0x7f;  /* 0x100dd8b14 */
                *(uint8_t *)(0x101dbfb70 + 0x9) = 0x9d;  /* 0x100dd8b30 */
                *(uint8_t *)(0x101dbfb70 + 0xa) = 0x64;  /* 0x100dd8b48 */
                /* 0x100dd8b54: bfxil w13, w0, #0, #6 */
                *(uint8_t *)(0x101dbfb70 + 0xb) = 0x79;  /* 0x100dd8b58 */
                *(uint8_t *)(0x101dbfb70 + 0xc) = 0x6f;  /* 0x100dd8b70 */
                *(uint8_t *)(0x101dbfb70 + 0xd) = 0x63;  /* 0x100dd8b88 */
                *(uint8_t *)(0x101dbfb70 + 0xe) = 0x75;  /* 0x100dd8b98 */
                *(uint8_t *)(0x101dbfb70 + 0xf) = 0x73;  /* 0x100dd8ba8 */
                *(uint8_t *)(0x101dbfb70 + 0x10) = 0xb7;  /* 0x100dd8bc4 */
                *(uint8_t *)(0x101dbfb70 + 0x11) = 0x65;  /* 0x100dd8bd4 */
                *(uint8_t *)(0x101dbfb70 + 0x12) = 0xffffff72;  /* 0x100dd8be0 */
                *(uint8_t *)(0x101dbfb70 + 0x13) = 0x65;  /* 0x100dd8bf0 */
                *(uint8_t *)(0x101dbfb70 + 0x14) = 0x28;  /* 0x100dd8c00 */
                *(uint8_t *)(0x101dbfb70 + 0x15) = 0x25;  /* 0x100dd8c10 */
                *(uint8_t *)(0x101dbfb70 + 0x16) = 0x64;  /* 0x100dd8c1c */
                *(uint8_t *)(0x101dbfb70 + 0x17) = 0x29;  /* 0x100dd8c34 */
                *(uint8_t *)(0x101dbfb70 + 0x18) = 0x20;  /* 0x100dd8c44 */
                *(uint8_t *)(0x101dbfb70 + 0x19) = 0x69;  /* 0x100dd8c60 */
                *(uint8_t *)(0x101dbfb70 + 0x1a) = 0x6e;  /* 0x100dd8c70 */
                *(uint8_t *)(0x101dbfb70 + 0x1b) = 0x78;  /* 0x100dd8c88 */
                *(uint8_t *)(0x101dbfb70 + 0x1c) = 0x55555577;  /* 0x100dd8c94 */
                *(uint8_t *)(0x101dbfb70 + 0x1d) = 0x69;  /* 0x100dd8ca4 */
                *(uint8_t *)(0x101dbfb70 + 0x1e) = 0x6e;  /* 0x100dd8cb4 */
                *(uint8_t *)(0x101dbfb70 + 0x1f) = 0x9b;  /* 0x100dd8cd4 */
                *(uint8_t *)(0x101dbfb70 + 0x20) = 0x6f;  /* 0x100dd8cec */
                *(uint8_t *)(0x101dbfb70 + 0x21) = 0x77;  /* 0x100dd8cf8 */
                *(uint8_t *)(0x101dbfb70 + 0x22) = 0xffffff20;  /* 0x100dd8d04 */
                *(uint8_t *)(0x101dbfb70 + 0x23) = 0x7b;  /* 0x100dd8d1c */
                *(uint8_t *)(0x101dbfb70 + 0x24) = 0x25;  /* 0x100dd8d2c */
                *(uint8_t *)(0x101dbfb70 + 0x25) = 0x73;  /* 0x100dd8d3c */
                *(uint8_t *)(0x101dbfb70 + 0x26) = 0x22;  /* 0x100dd8d4c */
                *(uint8_t *)(0x101dbfb70 + 0x27) = 0xa;  /* 0x100dd8d5c */
                *(uint8_t *)(0x101dbfb70 + 0x28) = 0x0;  /* 0x100dd8d6c */
                *(uint8_t *)(0x101dbfb00) = 0x53;  /* 0x100dd8da0 */
                *(uint8_t *)(0x101dbfb00 + 0x1) = 0x65;  /* 0x100dd8db0 */
                *(uint8_t *)(0x101dbfb00 + 0x2) = 0x74;  /* 0x100dd8dc0 */
                *(uint8_t *)(0x101dbfb00 + 0x3) = 0x87;  /* 0x100dd8ddc */
                *(uint8_t *)(0x101dbfb00 + 0x4) = 0x65;  /* 0x100dd8dec */
                *(uint8_t *)(0x101dbfb00 + 0x5) = 0x79;  /* 0x100dd8e08 */
                *(uint8_t *)(0x101dbfb00 + 0x6) = 0x62;  /* 0x100dd8e24 */
                *(uint8_t *)(0x101dbfb00 + 0x7) = 0x6f;  /* 0x100dd8e34 */
                *(uint8_t *)(0x101dbfb00 + 0x8) = 0x22222261;  /* 0x100dd8e40 */
                *(uint8_t *)(0x101dbfb00 + 0x9) = 0x76;  /* 0x100dd8e58 */
                *(uint8_t *)(0x101dbfb00 + 0xa) = 0x64;  /* 0x100dd8e60 */
                *(uint8_t *)(0x101dbfb00 + 0xb) = 0xffffff46;  /* 0x100dd8e6c */
                *(uint8_t *)(0x101dbfb00 + 0xc) = 0x6f;  /* 0x100dd8e88 */
                *(uint8_t *)(0x101dbfb00 + 0xd) = 0x6b;  /* 0x100dd8ea0 */
                *(uint8_t *)(0x101dbfb00 + 0xe) = 0x75;  /* 0x100dd8ebc */
                *(uint8_t *)(0x101dbfb00 + 0xf) = 0x7b;  /* 0x100dd8ed0 */
                *(uint8_t *)(0x101dbfb00 + 0x10) = 0x48;  /* 0x100dd8ee0 */
                *(uint8_t *)(0x101dbfb00 + 0x11) = 0x65;  /* 0x100dd8ef0 */
                *(uint8_t *)(0x101dbfb00 + 0x12) = 0xffffff72;  /* 0x100dd8efc */
                *(uint8_t *)(0x101dbfb00 + 0x13) = 0x7d;  /* 0x100dd8f14 */
                *(uint8_t *)(0x101dbfb00 + 0x14) = 0x28;  /* 0x100dd8f24 */
                *(uint8_t *)(0x101dbfb00 + 0x15) = 0x29;  /* 0x100dd8f40 */
                *(uint8_t *)(0x101dbfb00 + 0x16) = 0x20;  /* 0x100dd8f4c */
                *(uint8_t *)(0x101dbfb00 + 0x17) = 0x69;  /* 0x100dd8f64 */
                *(uint8_t *)(0x101dbfb00 + 0x18) = 0x67;  /* 0x100dd8f70 */
                *(uint8_t *)(0x101dbfb00 + 0x19) = 0x6e;  /* 0x100dd8f7c */
                *(uint8_t *)(0x101dbfb00 + 0x1a) = 0xffffff6f;  /* 0x100dd8f88 */
                *(uint8_t *)(0x101dbfb00 + 0x1b) = 0x72;  /* 0x100dd8f98 */
                *(uint8_t *)(0x101dbfb00 + 0x1c) = 0xe2;  /* 0x100dd8fb0 */
                *(uint8_t *)(0x101dbfb00 + 0x1d) = 0x64;  /* 0x100dd8fc0 */
                *(uint8_t *)(0x101dbfb00 + 0x1e) = 0x20;  /* 0x100dd8fd0 */
                *(uint8_t *)(0x101dbfb00 + 0x1f) = 0x77;  /* 0x100dd8fec */
                *(uint8_t *)(0x101dbfb00 + 0x20) = 0x68;  /* 0x100dd9004 */
                *(uint8_t *)(0x101dbfb00 + 0x21) = 0x96;  /* 0x100dd9020 */
                *(uint8_t *)(0x101dbfb00 + 0x22) = 0x6c;  /* 0x100dd9040 */
                *(uint8_t *)(0x101dbfb00 + 0x23) = 0x75;  /* 0x100dd9058 */
                *(uint8_t *)(0x101dbfb00 + 0x24) = 0x20;  /* 0x100dd9064 */
                *(uint8_t *)(0x101dbfb00 + 0x25) = 0x64;  /* 0x100dd907c */
                *(uint8_t *)(0x101dbfb00 + 0x26) = 0x72;  /* 0x100dd908c */
                *(uint8_t *)(0x101dbfb00 + 0x27) = 0x61;  /* 0x100dd90a4 */
                *(uint8_t *)(0x101dbfb00 + 0x28) = 0x67;  /* 0x100dd90b0 */
                *(uint8_t *)(0x101dbfb00 + 0x29) = 0xffffff44;  /* 0x100dd90bc */
                *(uint8_t *)(0x101dbfb00 + 0x2a) = 0x72;  /* 0x100dd90d8 */
                *(uint8_t *)(0x101dbfb00 + 0x2b) = 0x6f;  /* 0x100dd90e0 */
                *(uint8_t *)(0x101dbfb00 + 0x2c) = 0x70;  /* 0x100dd90fc */
                *(uint8_t *)(0x101dbfb00 + 0x2d) = 0xffffff41;  /* 0x100dd9108 */
                *(uint8_t *)(0x101dbfb00 + 0x2e) = 0x63;  /* 0x100dd9128 */
                *(uint8_t *)(0x101dbfb00 + 0x2f) = 0x74;  /* 0x100dd9138 */
                *(uint8_t *)(0x101dbfb00 + 0x30) = 0x69;  /* 0x100dd9148 */
                *(uint8_t *)(0x101dbfb00 + 0x31) = 0x76;  /* 0x100dd9160 */
                *(uint8_t *)(0x101dbfb00 + 0x32) = 0xdddddd65;  /* 0x100dd916c */
                *(uint8_t *)(0x101dbfb00 + 0x33) = 0x21;  /* 0x100dd9178 */
                *(uint8_t *)(0x101dbfb00 + 0x34) = 0xa;  /* 0x100dd9188 */
                *(uint8_t *)(0x101dbfb00 + 0x35) = 0x0;  /* 0x100dd9194 */
                *(uint64_t *)(0x101df6b58) = 0x1;  /* 0x100dd919c */
                /* decoy store removed: slot never read */
                ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df6b58, x0)) + 0x10)) + ((a0 < 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd91c0 */
                return 0;  /* 0x100dd91c0 */
                t2 = sub_10189015c(0x61, 0x7a, 0x10, 0x29, 0xcd, 0x82);  /* 0x100dd91c4 */
                /* ldrb w8, [x210] (untracked base) */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101df6b58, x0));  /* table 101df6b58, 64 entries */  /* 0x100dd91e0 */
                return 0;  /* 0x100dd91e0 */
                /* ldr x8, [x21 + 0x1480] (untracked base) */
                /* decoy store removed: slot never read */
                if ((x0 == 0x0)) {
                    /* ldr w8, [x21 + 0x27f4] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x4)) goto L_100dd92ac;  /* 0x100dd9220 */
                    if (((x30 ^ x30 >> 62) & 1) == 0) {
                    L_100dd9248:;
                        __builtin_trap();  /* brk ##0xc471 */  /* 0x100dd9248 */
                    }
                    { /* branch to 0x100d7ccb8 outside this function */ }  /* 0x100dd924c */
                }
                t3 = sub_100dd8100(x20, 0x7a, 0x10, 0x29, 0xcd, 0x82);  /* 0x100dd9254 */
                /* ldrb w8, [x20 + 0xd3] (untracked base) */
                t4 = sub_100dd86b0(-1, 0 /* unrenderable argument */, 0x5600, (x0 != 0x0 ? 0x21 : 0x3), 0xcd, 0x82);  /* 0x100dd9284 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x138)) + ((a0 == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd9298 */
                return 0;  /* 0x100dd9298 */
                /* [x21 + 0x2088] = 0x1; (untracked base) */  /* 0x100dd92a0 */
                /* [x21 + 0x208c] = a0 + 0x1; (untracked base) */  /* 0x100dd92a8 */
                return (uint64_t)t4;  /* 0x100dd92bc */
                if (((x30 ^ x30 >> 62) & 1) == 0) {
                L_100dd92e4:;
                    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dd92e4 */
                }
                { /* branch to 0x100dd87ec outside this function */ }  /* 0x100dd92e8 */
            }
            /* control continues at the address above */
            }
        /* control continues at the address above */
            }
    /* control continues at the address above */
L_100dd92ac:;  /* target 0x100dd92ac was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dd92ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd92ec */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1b0];
    /* decoy store removed: slot never read */
    /* ldrb w9, [x19 + 0xd3] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6b98, x0));  /* table 101df6b98, 64 entries */  /* 0x100dd93d8 */
    return 0;  /* 0x100dd93d8 */
L_100dd93dc:;
    /* ldr x8, [x20 + 0x1fb8] (untracked base) */
    /* ldr x9, [x19 + 0x3d8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
        goto L_100dd9460;  /* 0x100dd93fc */
    }
    /* ldrb w9, [x200] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6bb8, x0));  /* table 101df6bb8, 64 entries */  /* 0x100dd9418 */
    return 0;  /* 0x100dd9418 */
L_100dd941c:;
    /* ldr w9, [x20 + 0x2018] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100dd9460;  /* 0x100dd9438 */
L_100dd943c:;
    /* ldr w9, [x20 + 0x1fc4] (untracked base) */
    /* ldr w10, [x19 + 0x170] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
    L_100dd9460:;
        return (uint64_t)a0;  /* 0x100dd9474 */
    }
    /* [x20 + 0x0] = 0; (untracked base) */  /* 0x100dd9478 */
    t1 = sub_100dd95d8(x20 + 0x2010, a1, a2, a3, a4, a5);  /* 0x100dd9484 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6be8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x49)));  /* table 101df6be8, 64 entries */  /* 0x100dd94a4 */
    return 0;  /* 0x100dd94a4 */
L_100dd94a8:;
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x9) = *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0xa);  /* 0x100dd94ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (*(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0xa))));  /* runtime-computed target */  /* 0x100dd94c0 */
    return 0;  /* 0x100dd94c0 */
L_100dd94c4:;
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x174)) + (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + -0x48)) == 0x0 ? 1 : 0)));  /* 0x100dd94d8 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100dd94e0 */
    return 0;  /* 0x100dd94e0 */
L_100dd94e4:;
    t3 = sub_1018905c4(t1, a1, a2, a3, a4, a5);  /* 0x100dd94e4 */
L_100dd94e8:;
    *(uint8_t *)(t2 + 0x9) = 0x1;  /* 0x100dd94ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x174)) + (((*(uint64_t *)(t2 + -0x48)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd950c */
    return 0;  /* 0x100dd950c */
L_100dd9510:;
    /* ldr s0, [x20 + 0x1e4c] (untracked base) */
    /* ldr s1, [x19 + 0x260] (untracked base) */
    /* 0x100dd9518: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x164)) + (((*(uint64_t *)(t2 + -0x48)) < 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd9530 */
    return 0;  /* 0x100dd9530 */
L_100dd9534:;
    /* ldr s0, [x20 + 0x1e50] (untracked base) */
    /* ldr s1, [x19 + 0x264] (untracked base) */
    /* 0x100dd953c: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + (((*(uint64_t *)(t2 + -0x48)) < 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd9554 */
    return 0;  /* 0x100dd9554 */
L_100dd9558:;
    /* ldr s0, [x20 + 0x1e54] (untracked base) */
    /* ldr s1, [x19 + 0x268] (untracked base) */
    /* 0x100dd9560: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (((*(uint64_t *)(t2 + -0x48)) > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd9578 */
    return 0;  /* 0x100dd9578 */
L_100dd957c:;
    /* ldr s0, [x20 + 0x1e58] (untracked base) */
    /* ldr s1, [x19 + 0x26c] (untracked base) */
    /* 0x100dd9584: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x134)) + (((*(uint64_t *)(t2 + -0x48)) > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd959c */
    return 0;  /* 0x100dd959c */
L_100dd95a0:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100dd95d0:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100dd95d0 */
    }
    { /* branch to 0x100dd969c outside this function */ }  /* 0x100dd95d4 */
}

uint64_t sub_100dd95d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd95d8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    *(uint64_t *)(a0) = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460);  /* 0x100dd9600 */
    *(uint64_t *)(a0 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40);  /* 0x100dd960c */
    *(uint64_t *)(a0 + 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1dfc);  /* 0x100dd960c */
    *(uint64_t *)(a0 + 0x20) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e44);  /* 0x100dd9614 */
    /* 0x100dd9628: fsub v0.4s, v1.4s, v0.4s */
    *(uint64_t *)(a0 + 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x128)));  /* 0x100dd962c */
    t1 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e44)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x128)))) ? 1 : 0);  /* 0x100dd9634 */
    /* decoy store removed: slot never read */
    t2 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x128))) + 0x101df6000;  /* 0x100dd9644 */
    /* decoy store removed: slot never read */
    t3 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x128))) + 0x101dd9000;  /* 0x100dd9650 */
    /* decoy store removed: slot never read */
    t4 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x128)));  /* 0x100dd9658 */
    /* decoy store removed: slot never read */
    t5 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x128)));  /* 0x100dd9660 */
    ax_indirect_jump(ax_dispatch(0x101df6c58, t1));  /* table 101df6c58, 64 entries */  /* 0x100dd9664 */
    return 0;  /* 0x100dd9664 */
L_100dd9668:;
    t6 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e18)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x128)))) ? 1 : 0);  /* 0x100dd9670 */
    /* decoy store removed: slot never read */
    t7 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x128)));  /* 0x100dd9680 */
    ax_indirect_jump(*(uint64_t *)((t2) + (t6)));  /* runtime-computed target */  /* 0x100dd9684 */
    return 0;  /* 0x100dd9684 */
L_100dd9688:;
    *(uint64_t *)(a0 + 0x30) = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e18);  /* 0x100dd9688 */
L_100dd968c:;
    return (uint64_t)a0;  /* 0x100dd9694 */
L_100dd9698:;
    t8 = sub_101890af8(a0, a1, a2, a3, a4, a5);  /* 0x100dd9698 */
}

uint64_t sub_100dd969c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd969c */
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
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s18 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x230];
    /* decoy store removed: slot never read */
    /* 0x100dd96dc: fmov s2, #-1.00000000 */
    /* 0x100dd96e0: fadd s5, s0, s2 */
    /* 0x100dd96e8: fadd s2, s1, s2 */
    /* 0x100dd96ec: fmov s1, #1.00000000 */
    /* 0x100dd96f4: fadd s4, s0, s1 */
    /* 0x100dd96f8: fadd s1, s3, s1 */
    /* 0x100dd9700: fadd s5, s5, s3 */
    /* 0x100dd9704: fcmp s5, s4 */
    /* 0x100dd9708: fcsel s7, s5, s4, mi */
    /* 0x100dd970c: fadd s2, s2, s0 */
    /* 0x100dd9710: fcmp s2, s1 */
    /* 0x100dd9714: fcsel s2, s2, s1, mi */
    t1 = ax_dispatch(0x101df6c78, ((a2 & (*(uint32_t *)(a0 + 0x80))) == (a2 & (*(uint32_t *)(a0 + 0x80))) - (*(uint32_t *)(a0 + 0x80)) ? 1 : 0));  /* 0x100dd972c */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x170) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd9748 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x160) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd974c */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x150) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd9758 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x140) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd976c */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x130) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd9770 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x120) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd9784 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x110) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd9790 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x100) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd9794 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xf0) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd97a8 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xe0) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd97b4 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xd0) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd97b8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xc0) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd97cc */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xb0) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd97d8 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xa0) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd97dc */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x90) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd97f0 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x80) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd97f4 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x70) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd9804 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x60) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd9810 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x50) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd9814 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x40) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd981c */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x30) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd9838 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x20) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd983c */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x10) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd9840 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(sp + (*(uint32_t *)(a0 + 0x80))) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd9854 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100dd98b4 */
    return 0;  /* 0x100dd98b4 */
L_100dd98b8:;
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x170)) + (((a2 & (*(uint32_t *)(a0 + 0x80))) == (a2 & (*(uint32_t *)(a0 + 0x80))) - (*(uint32_t *)(a0 + 0x80)) ? 1 : 0)));  /* 0x100dd98d8 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100dd98e0 */
    return 0;  /* 0x100dd98e0 */
L_100dd98e4:;
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x160)) + (((a2 & (*(uint32_t *)(a0 + 0x80))) == (*(uint32_t *)(a0 + 0x80)) ? 1 : 0)));  /* 0x100dd98fc */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100dd9904 */
    return 0;  /* 0x100dd9904 */
L_100dd9908:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x140)) + ((a2 == (*(uint32_t *)(a0 + 0x80)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd9928 */
    return 0;  /* 0x100dd9928 */
L_100dd992c:;
    goto L_100dd997c;  /* 0x100dd9944 */
L_100dd9948:;
    t4 = ((*(uint8_t *)(a0 + 0xc8)) + ((*(uint8_t *)(a0 + 0xc8)) ^ a2) - ((*(uint8_t *)(a0 + 0xc8)) & ~ a2) == (*(uint32_t *)(a0 + 0x80)) ? 1 : 0);  /* 0x100dd9964 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x140)) + (t4)));  /* runtime-computed target */  /* 0x100dd9978 */
    return 0;  /* 0x100dd9978 */
L_100dd997c:;
    /* 0x100dd9980: fcmp s18, s4 */
    /* 0x100dd9988: fccmp s17, s7, #8, ls */
    t5 = ((*(uint8_t *)(a0 + 0xc8)) + ((*(uint8_t *)(a0 + 0xc8)) ^ a2) - ((*(uint8_t *)(a0 + 0xc8)) & ~ a2) >= (*(uint32_t *)(a0 + 0x80)) ? 1 : 0);  /* 0x100dd998c */
    /* 0x100dd9990: fcmp s6, s1 */
    /* 0x100dd9994: fccmp s5, s2, #8, ls */
    t6 = ((*(uint8_t *)(a0 + 0xc8)) + ((*(uint8_t *)(a0 + 0xc8)) ^ a2) - ((*(uint8_t *)(a0 + 0xc8)) & ~ a2) >= (*(uint32_t *)(a0 + 0x80)) ? 1 : 0);  /* 0x100dd9998 */
    /* 0x100dd999c: fsub s16, s18, s17 */
    /* 0x100dd99a4: fmov s20, #2.00000000 */
    /* 0x100dd99a8: fmadd s16, s19, s20, s16 */
    /* 0x100dd99ac: fsub s21, s4, s7 */
    /* 0x100dd99b0: fcmp s16, s21 */
    t7 = ((*(uint8_t *)(a0 + 0xc8)) + ((*(uint8_t *)(a0 + 0xc8)) ^ a2) - ((*(uint8_t *)(a0 + 0xc8)) & ~ a2) > (*(uint32_t *)(a0 + 0x80)) ? 1 : 0);  /* 0x100dd99b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x120)) + (t7)));  /* runtime-computed target */  /* 0x100dd99cc */
    return 0;  /* 0x100dd99cc */
L_100dd99d0:;
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x110)) + (((*(int8_t *)(a0 + 0xe4)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c)) ? 1 : 0)));  /* 0x100dd99e4 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100dd99f0 */
    return 0;  /* 0x100dd99f0 */
L_100dd99f4:;
    t9 = ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c)) ? 1 : 0);  /* 0x100dd9a04 */
    /* 0x100dd9a08: fsub s20, s6, s5 */
    /* 0x100dd9a10: fmov s21, #2.00000000 */
    /* 0x100dd9a14: fmadd s20, s16, s21, s20 */
    /* 0x100dd9a18: fsub s21, s1, s2 */
    /* 0x100dd9a1c: fcmp s20, s21 */
    t10 = ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c)) ? 1 : 0);  /* 0x100dd9a20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xf0)) + (t10)));  /* runtime-computed target */  /* 0x100dd9a38 */
    return 0;  /* 0x100dd9a38 */
L_100dd9a3c:;
    /* 0x100dd9a3c: fsub s21, s6, s5 */
    /* 0x100dd9a44: fmadd s20, s16, s20, s21 */
    /* 0x100dd9a48: fsub s21, s1, s2 */
    /* 0x100dd9a4c: fcmp s20, s21 */
    t11 = ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c)) ? 1 : 0);  /* 0x100dd9a50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xf0)) + (t11)));  /* runtime-computed target */  /* 0x100dd9a68 */
    return 0;  /* 0x100dd9a68 */
L_100dd9a6c:;
    t12 = ((*(int8_t *)(a0 + 0xe5)) > (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0)) ? 1 : 0);  /* 0x100dd9a74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xe0)) + (t12)));  /* runtime-computed target */  /* 0x100dd9a8c */
    return 0;  /* 0x100dd9a8c */
L_100dd9a90:;
    t13 = (*(uint8_t *)(a0 + 0xc8)) + ((*(uint8_t *)(a0 + 0xc8)) ^ a2) - ((*(uint8_t *)(a0 + 0xc8)) & ~ a2) | (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0));  /* 0x100dd9a9c */
    t14 = ((t13 == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0)) ? 1 : 0) | t5) & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0));  /* 0x100dd9aac */
    /* decoy store removed: slot never read */
    t15 = ((t13 == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0)) ? 1 : 0) | t5) & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0));  /* 0x100dd9ab8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xc0)) + (t15)));  /* runtime-computed target */  /* 0x100dd9ac4 */
    return 0;  /* 0x100dd9ac4 */
L_100dd9ac8:;
    t16 = (*(uint8_t *)(a0 + 0xc8)) + ((*(uint8_t *)(a0 + 0xc8)) ^ a2) - ((*(uint8_t *)(a0 + 0xc8)) & ~ a2) ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0));  /* 0x100dd9ac8 */
    t17 = (t16 == (*(uint8_t *)(a0 + 0xc8)) + ((*(uint8_t *)(a0 + 0xc8)) ^ a2) - ((*(uint8_t *)(a0 + 0xc8)) & ~ a2) ? 1 : 0) | t5;  /* 0x100dd9ad4 */
    t18 = (*(uint8_t *)(a0 + 0xc8)) + ((*(uint8_t *)(a0 + 0xc8)) ^ a2) - ((*(uint8_t *)(a0 + 0xc8)) & ~ a2) | (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0));  /* 0x100dd9adc */
    /* decoy store removed: slot never read */
    t19 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x70)) + (t17 & (t18 == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0)) ? 1 : 0)));  /* 0x100dd9af4 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100dd9afc */
    return 0;  /* 0x100dd9afc */
L_100dd9b00:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x60)) + (t9)));  /* runtime-computed target */  /* 0x100dd9b10 */
    return 0;  /* 0x100dd9b10 */
L_100dd9b14:;
    /* 0x100dd9b14: fadd s7, s17, s18 */
    /* 0x100dd9b18: fmov s4, #0.50000000 */
    /* 0x100dd9b1c: fmul s7, s7, s4 */
    /* 0x100dd9b20: fcvtzs s7, s7 */
    /* 0x100dd9b24: scvtf s17, s7 */
    goto L_100dd9ba8;  /* 0x100dd9b28 */
L_100dd9b2c:;
    t20 = (*(uint8_t *)(a0 + 0xc8)) + ((*(uint8_t *)(a0 + 0xc8)) ^ a2) - ((*(uint8_t *)(a0 + 0xc8)) & ~ a2) | (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0));  /* 0x100dd9b30 */
    t21 = (t20 == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0)) ? 1 : 0) | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x60)) + (t9)));  /* 0x100dd9b3c */
    /* decoy store removed: slot never read */
    t22 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xc0)) + (t21 & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0))));  /* 0x100dd9b50 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x100dd9b58 */
    return 0;  /* 0x100dd9b58 */
L_100dd9b5c:;
    /* 0x100dd9b5c: fcmp s17, s7 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xb0)) + ((t20 < 0 ? 0 : t9))));  /* runtime-computed target */  /* 0x100dd9b74 */
    return 0;  /* 0x100dd9b74 */
L_100dd9b78:;
    /* 0x100dd9b78: fsub s17, s17, s19 */
L_100dd9b7c:;
    /* 0x100dd9b7c: movi d4, #0000000000000000 */
    goto L_100dd9ba8;  /* 0x100dd9b80 */
L_100dd9b84:;
    /* 0x100dd9b84: fcmp s18, s4 */
    /* decoy store removed: slot never read */
    t23 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x90)) + ((t20 < (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0)) ? 1 : 0)));  /* 0x100dd9b94 */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100dd9b9c */
    return 0;  /* 0x100dd9b9c */
L_100dd9ba0:;
    /* 0x100dd9ba0: fadd s17, s18, s19 */
    /* 0x100dd9ba4: fmov s4, #1.00000000 */
L_100dd9ba8:;
    /* 0x100dd9bac: fsub s7, s17, s7 */
    /* 0x100dd9bb4: fsub s7, s7, s17 */
    /* 0x100dd9bb8: fsub s3, s7, s3 */
    /* 0x100dd9bc0: fadd s3, s7, s3 */
    /* 0x100dd9bc4: fcvtzs s3, s3 */
    /* 0x100dd9bc8: scvtf s3, s3 */
    *(uint64_t *)(a0 + 0xa8) = *(uint32_t *)(a0 + 0x98);  /* 0x100dd9bcc */
    *(uint64_t *)(a0 + 0xb0) = *(uint32_t *)(a0 + 0x98);  /* 0x100dd9bd0 */
    *(uint64_t *)(a0 + 0xb8) = 0;  /* 0x100dd9bd4 */
    t24 = ((*(uint8_t *)(a0 + 0xc8)) + ((*(uint8_t *)(a0 + 0xc8)) ^ a2) - ((*(uint8_t *)(a0 + 0xc8)) & ~ a2) == (*(uint32_t *)(a0 + 0x98)) ? 1 : 0);  /* 0x100dd9bdc */
    /* decoy store removed: slot never read */
    t25 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x30)) + ((t24 | t6) & (*(uint32_t *)(a0 + 0x98))));  /* 0x100dd9bf4 */
    ax_indirect_jump(t25);  /* runtime-computed target */  /* 0x100dd9bfc */
    return 0;  /* 0x100dd9bfc */
L_100dd9c00:;
    /* 0x100dd9c00: fcmp s5, s2 */
    t26 = ((*(uint8_t *)(a0 + 0xc8)) + ((*(uint8_t *)(a0 + 0xc8)) ^ a2) - ((*(uint8_t *)(a0 + 0xc8)) & ~ a2) < 0 ? 0 : /* ubfx */ 0);  /* 0x100dd9c04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x20)) + (t26)));  /* runtime-computed target */  /* 0x100dd9c18 */
    return 0;  /* 0x100dd9c18 */
L_100dd9c1c:;
    /* 0x100dd9c1c: fsub s5, s5, s16 */
    goto L_100dd9c8c;  /* 0x100dd9c20 */
L_100dd9c24:;
    t27 = ((*(uint8_t *)(a0 + 0xc8)) + ((*(uint8_t *)(a0 + 0xc8)) ^ a2) - ((*(uint8_t *)(a0 + 0xc8)) & ~ a2) == (*(uint32_t *)(a0 + 0x98)) ? 1 : 0);  /* 0x100dd9c28 */
    t28 = (t27 | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x20)) + (t26)))) & (*(uint32_t *)(a0 + 0x98));  /* 0x100dd9c30 */
    /* decoy store removed: slot never read */
    t29 = (t27 | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x20)) + (t26)))) & (*(uint32_t *)(a0 + 0x98));  /* 0x100dd9c3c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x30)) + (t29)));  /* runtime-computed target */  /* 0x100dd9c48 */
    return 0;  /* 0x100dd9c48 */
L_100dd9c4c:;
    t30 = ((*(uint8_t *)(a0 + 0xc8)) + ((*(uint8_t *)(a0 + 0xc8)) ^ a2) - ((*(uint8_t *)(a0 + 0xc8)) & ~ a2) == (*(uint32_t *)(a0 + 0x98)) ? 1 : 0);  /* 0x100dd9c50 */
    t31 = ((*(uint8_t *)(a0 + 0xc8)) + ((*(uint8_t *)(a0 + 0xc8)) ^ a2) - ((*(uint8_t *)(a0 + 0xc8)) & ~ a2) == (*(uint32_t *)(a0 + 0x98)) ? 1 : 0);  /* 0x100dd9c5c */
    /* decoy store removed: slot never read */
    t32 = *(uint64_t *)((*(uint32_t *)(a0 + 0x80) + 0x101df6000) + ((t30 | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x20)) + (t26)))) & t31));  /* 0x100dd9c6c */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100dd9c74 */
    return 0;  /* 0x100dd9c74 */
L_100dd9c78:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x80) + 0x101df6000) + (*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x20))));  /* runtime-computed target */  /* 0x100dd9c88 */
    return 0;  /* 0x100dd9c88 */
L_100dd9c8c:;
    /* 0x100dd9c8c: movi d1, #0000000000000000 */
    goto L_100dd9cd0;  /* 0x100dd9c90 */
L_100dd9c94:;
    /* 0x100dd9c94: fcmp s6, s1 */
    t33 = ((*(uint8_t *)(a0 + 0xc8)) + ((*(uint8_t *)(a0 + 0xc8)) ^ a2) - ((*(uint8_t *)(a0 + 0xc8)) & ~ a2) < (*(uint32_t *)(a0 + 0x98)) ? 1 : 0);  /* 0x100dd9c98 */
    /* decoy store removed: slot never read */
    t34 = *(uint64_t *)(*(uint64_t *)((*(uint32_t *)(a0 + 0x80) + 0x101df6000) + (*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x20))));  /* 0x100dd9ca0 */
    ax_indirect_jump(*(uint64_t *)((t34) + (t33)));  /* runtime-computed target */  /* 0x100dd9cac */
    return 0;  /* 0x100dd9cac */
L_100dd9cb0:;
    /* 0x100dd9cb0: fadd s5, s6, s16 */
    /* 0x100dd9cb4: fmov s1, #1.00000000 */
    goto L_100dd9cd0;  /* 0x100dd9cb8 */
L_100dd9cbc:;
    /* 0x100dd9cbc: fadd s2, s5, s6 */
    /* 0x100dd9cc0: fmov s1, #0.50000000 */
    /* 0x100dd9cc4: fmul s2, s2, s1 */
    /* 0x100dd9cc8: fcvtzs s2, s2 */
    /* 0x100dd9ccc: scvtf s5, s2 */
L_100dd9cd0:;
    /* 0x100dd9cd4: fsub s2, s5, s2 */
    /* 0x100dd9cdc: fsub s2, s2, s3 */
    /* 0x100dd9ce0: fsub s0, s2, s0 */
    /* 0x100dd9ce8: fadd s0, s2, s0 */
    /* 0x100dd9cec: fcvtzs s0, s0 */
    /* 0x100dd9cf0: scvtf s0, s0 */
    *(uint64_t *)(a0 + 0xac) = *(uint32_t *)(a0 + 0x9c);  /* 0x100dd9cf4 */
    *(uint64_t *)(a0 + 0xb4) = *(uint32_t *)(a0 + 0x9c);  /* 0x100dd9cf8 */
    *(uint64_t *)(a0 + 0xbc) = 0;  /* 0x100dd9cfc */
L_100dd9d00:;
    t35 = sub_100dd0d5c(a0, a1, a2, a3, a4, a5);  /* 0x100dd9d04 */
    /* 0x100dd9d10: fsub v0.2s, v0.2s, v2.2s */
    t36 = ((*(uint8_t *)(a0 + 0xc8)) + ((*(uint8_t *)(a0 + 0xc8)) ^ a2) - ((*(uint8_t *)(a0 + 0xc8)) & ~ a2) == (*(uint32_t *)(a0 + 0x98)) ? 1 : 0);  /* 0x100dd9d18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x80) + 0x101df6000) + (t36)));  /* runtime-computed target */  /* 0x100dd9d30 */
    return 0;  /* 0x100dd9d30 */
L_100dd9d34:;
    /* decoy store removed: slot never read */
    t37 = *(uint64_t *)((*(uint32_t *)(a0 + 0x80) + 0x101df6000) + (((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)(a0 + 0x98)) ? 1 : 0)));  /* 0x100dd9d48 */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x100dd9d50 */
    return 0;  /* 0x100dd9d50 */
L_100dd9d54:;
    /* decoy store removed: slot never read */
    t38 = (0x9e4b0000 & ~ (a2 + ((*(uint32_t *)(a0 + 0x98)) | ~ a2)) + (*(uint32_t *)(a0 + 0x98))) | ((a2 + ((*(uint32_t *)(a0 + 0x98)) | ~ a2)) + (*(uint32_t *)(a0 + 0x98)) & ~ 0x9e4b0000);  /* 0x100dd9d88 */
    t39 = (t38 ^ ((*(uint32_t *)(a0 + 0x98)) & 0x9e4b0000)) | (a2 + ((*(uint32_t *)(a0 + 0x98)) | ~ a2)) + (*(uint32_t *)(a0 + 0x98)) & (*(uint32_t *)(a0 + 0x98));  /* 0x100dd9d94 */
    t40 = ((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : t39) == (*(uint32_t *)(a0 + 0x98)) ? (a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : t39) : (a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : t39) | (*(uint32_t *)(a0 + 0x98)) & (*(uint32_t *)(a0 + 0x98)));  /* 0x100dd9db4 */
    /* 0x100dd9dc0: fsub v0.4s, v1.4s, v0.4s */
    /* decoy store removed: slot never read */
    t41 = sub_100dd969c(*(uint64_t *)(a0 + 0x3b0), fp - (*(uint32_t *)(a1)), t40, a3, a4, a5);  /* 0x100dd9dcc */
    /* 0x100dd9dd4: fadd s2, s2, s0 */
    /* decoy store removed: slot never read */
    /* 0x100dd9de0: fadd s8, s8, s1 */
L_100dd9de4:;
    /* 0x100dd9de4: fmov s1, s8 */
    return (uint64_t)t41;  /* 0x100dd9e00 */
L_100dd9e04:;
    t42 = sub_101891364(t41, fp - (*(uint32_t *)(a1)), t40, a3, a4, a5);  /* 0x100dd9e04 */
L_100dd9e08:;
    t43 = sub_101891ca0(t42, fp - (*(uint32_t *)(a1)), t40, a3, a4, a5);  /* 0x100dd9e08 */
    /* decoy store removed: slot never read */
    /* 0x100dd9e38: fcmp s2, s0 */
    t44 = *(uint64_t *)((*(uint32_t *)(a0 + 0x98) + 0x101df6000) + (((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : t39) < 0 ? 1 : 0)));  /* 0x100dd9e40 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t44);  /* runtime-computed target */  /* 0x100dd9e80 */
    return 0;  /* 0x100dd9e80 */
L_100dd9e84:;
    /* 0x100dd9e8c: fadd s2, s2, s3 */
    /* 0x100dd9e94: fcmp s2, s3 */
    /* decoy store removed: slot never read */
    t45 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x26c) + 0x101df6000) + (((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : t39) > (*(uint32_t *)(a0 + 0x98)) ? 1 : 0)));  /* 0x100dd9ea4 */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x100dd9eac */
    return 0;  /* 0x100dd9eac */
L_100dd9eb0:;
    /* 0x100dd9eb8: fcmp s0, s2 */
    /* decoy store removed: slot never read */
    t46 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x26c) + 0x101df6000) + (((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : t39) < 0 ? 1 : 0)));  /* 0x100dd9ec8 */
    ax_indirect_jump(t46);  /* runtime-computed target */  /* 0x100dd9ed0 */
    return 0;  /* 0x100dd9ed0 */
L_100dd9ed4:;
    /* 0x100dd9ed4: fadd s0, s0, s1 */
    /* 0x100dd9edc: fcmp s0, s1 */
L_100dd9ee4:;
    return (uint64_t)((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : t39) > (*(uint32_t *)(a0 + 0x98)) ? 1 : 0);  /* 0x100dd9ee8 */
L_100dd9eec:;
    /* decoy store removed: slot never read */
    /* 0x100dd9f18: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    t47 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x260) + 0x101df6000) + (((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : t39) < 0 ? 1 : 0)));  /* 0x100dd9f24 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t47);  /* runtime-computed target */  /* 0x100dd9f5c */
    return 0;  /* 0x100dd9f5c */
L_100dd9f60:;
    /* 0x100dd9f6c: fcmp s2, s3 */
    /* decoy store removed: slot never read */
    t48 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x26c) + 0x101df6000) + (((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : t39) > (*(uint32_t *)(a0 + 0x98)) ? 1 : 0)));  /* 0x100dd9f7c */
    ax_indirect_jump(t48);  /* runtime-computed target */  /* 0x100dd9f84 */
    return 0;  /* 0x100dd9f84 */
L_100dd9f88:;
    /* 0x100dd9f90: fcmp s0, s2 */
    /* decoy store removed: slot never read */
    t49 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x26c) + 0x101df6000) + (((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : t39) < 0 ? 1 : 0)));  /* 0x100dd9fa0 */
    ax_indirect_jump(t49);  /* runtime-computed target */  /* 0x100dd9fa8 */
    return 0;  /* 0x100dd9fa8 */
L_100dd9fac:;
    /* 0x100dd9fb0: fcmp s1, s0 */
L_100dd9fb8:;
    return (uint64_t)((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : t39) > (*(uint32_t *)(a0 + 0x98)) ? 1 : 0);  /* 0x100dd9fbc */
}

uint64_t sub_100dd9fc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dd9fc0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* ldr x9, [x19 + 0x2b0] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100dda0b8;  /* 0x100dda048 */
L_100dda04c:;
    /* ldr w8, [x19 + 0x68] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100dda0b8;  /* 0x100dda068 */
L_100dda06c:;
    /* ldr x0, [x20 + 0x48] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100dda08c;  /* 0x100dda088 */
    goto L_100dda0e0;  /* 0x100dda088 */
L_100dda08c:;
    /* ldr w8, [x19 + 0x68] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < 0x1)) goto L_100dda0f0;  /* 0x100dda0a8 */
L_100dda0ac:;
    /* ldr x8, [x19 + 0x70] (untracked base) */
    goto L_100dda0e0;  /* 0x100dda0b4 */
L_100dda0b8:;
    t1 = sub_100c5fca4(x19, a1, a2, a3, a4, a5);  /* 0x100dda0bc */
    /* ldr x0, [x20 + 0x48] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100dda08c;  /* 0x100dda0dc */
L_100dda0e0:;
    return (uint64_t)x0;  /* 0x100dda0ec */
L_100dda0f0:;
    t2 = sub_1018925e8(x0, a1, a2, a3, a4, a5);  /* 0x100dda0f0 */
}

uint64_t sub_100dda0f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dda0f4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    *(uint16_t *)(a0 + 0x54) = (*(uint16_t *)(a0 + 0x54)) + 0x1;  /* 0x100dda12c */
    /* ldr w8, [x21 + 0x26a0] (untracked base) */
    /* ldr w10, [x21 + 0x26a4] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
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
    L_100dda19c:;
        goto L_100dda238;  /* 0x100dda1a0 */
    }
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100dda1cc:;
        goto L_100dda1e0;  /* 0x100dda1d8 */
    }
L_100dda1e0:;
    t1 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100dda1ec */
    /* ldr x1, [x21 + 0x26a8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100dda214:;
        /* ldrsw x8, [x21 + 0x26a0] (untracked base) */
        t2 = (uint64_t)_memcpy(t1, x0, x0 << 0x3);  /* 0x100dda220 */
        /* ldr x0, [x21 + 0x26a8] (untracked base) */
        t3 = sub_100d7dea4(x0, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dda228 */
    }
    /* [x21 + 0x26a4] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100dda230 */
    /* ldr w8, [x21 + 0x26a0] (untracked base) */
L_100dda238:;
    /* ldr w8, [x21 + 0x26a0] (untracked base) */
    /* [x21 + 0x26a0] = x0 + 0x1; (untracked base) */  /* 0x100dda24c */
    return (uint64_t)t3;  /* 0x100dda260 */
}

uint64_t sub_100dda264(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dda264 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint16_t *)(a0 + 0x54)) == 0x0)) goto L_100dda414;  /* 0x100dda2ec */
L_100dda2f0:;
    *(uint16_t *)(a0 + 0x54) = (*(uint16_t *)(a0 + 0x54)) - 0x1;  /* 0x100dda2fc */
    /* ldr x10, [x19 + 0x26a8] (untracked base) */
    /* ldrsw x9, [x19 + 0x26a0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > 0x0)) goto L_100dda32c;  /* 0x100dda328 */
    goto L_100dda36c;  /* 0x100dda328 */
L_100dda32c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x0)) == a0)) goto L_100dda36c;  /* 0x100dda348 */
L_100dda34c:;
    /* decoy store removed: slot never read */
    if (((x0 + 0x8) < (x0 + x0))) goto L_100dda32c;  /* 0x100dda368 */
L_100dda36c:;
    /* decoy store removed: slot never read */
    if (((x0 + 0x8) < (x0 + x0))) {
        goto L_100dda404;  /* 0x100dda384 */
    }
    /* decoy store removed: slot never read */
    if ((x0 > (x0 + 0x8))) {
    L_100dda3a4:;
        t1 = (-1 ^ ((((x0 + 0x8) + 0xbb680a9c90660046) - x0) - 0xbb680a9c90660046)) + ((((x0 + 0x8) + 0xbb680a9c90660046) - x0) - 0xbb680a9c90660046);  /* 0x100dda3c8 */
        _memmove(x0 + 0x8, (x0 + 0x8) + 0x8, (t1 - 0xbf17f97f932cd58) + (x0 + 0xbf17f97f932cd58) << 0x3);  /* 0x100dda3f4 */
        /* ldr w8, [x19 + 0x26a0] (untracked base) */
        /* [x19 + 0x26a0] = x0 - 0x1; (untracked base) */  /* 0x100dda400 */
    L_100dda404:;
        return (uint64_t)0;  /* 0x100dda410 */
    L_100dda414:;
        t2 = sub_101892e34(0, (x0 + 0x8) + 0x8, (t1 - 0xbf17f97f932cd58) + (x0 + 0xbf17f97f932cd58) << 0x3, a3, a4, a5);  /* 0x100dda414 */
    }
    t3 = sub_1018929a8(t2, (x0 + 0x8) + 0x8, (t1 - 0xbf17f97f932cd58) + (x0 + 0xbf17f97f932cd58) << 0x3, a3, a4, a5);  /* 0x100dda418 */
}

uint64_t sub_100dda41c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dda41c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* [x21 + 0x1140] = a0; (untracked base) */  /* 0x100dda44c */
    /* [x21 + 0x1154] = s0; (untracked base) */  /* 0x100dda450 */
    /* 0x100dda454: fmov s0, s1 */
    t1 = sub_100dd6bf4(a0, a1, a2, a3, a4, a5);  /* 0x100dda458 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100dda54c;  /* 0x100dda4ac */
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) goto L_100dda560;  /* 0x100dda4cc */
    /* 0x100dda4d4: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((x20 <= 0x0)) goto L_100dda564;  /* 0x100dda4ec */
    t2 = sub_100ca5bc8(x20, a1, a2, a3, a4, a5);  /* 0x100dda4fc */
    /* ldr x8, [x21 + 0x1460] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(a0 + 0x48)))) goto L_100dda54c;  /* 0x100dda51c */
    /* ldp x1, [x20 + 0x28] (untracked base) */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100dda544:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100dda544 */
    }
    { /* branch to 0x100c4f0d4 outside this function */ }  /* 0x100dda548 */
L_100dda54c:;
    return (uint64_t)*(uint64_t *)(x0 + 0x2c8);  /* 0x100dda55c */
    t3 = sub_101893710(*(uint64_t *)(x0 + 0x2c8), x0, a2, a3, a4, a5);  /* 0x100dda560 */
    t4 = sub_1018932f0(t3, x0, a2, a3, a4, a5);  /* 0x100dda564 */
L_100dda560:;  /* target 0x100dda560 was not a block leader */
    /* control continues at the address above */
L_100dda564:;  /* target 0x100dda564 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dda568(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dda568 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc)) | 0x10) == ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc)) ^ 0xffffffef) ? 1 : 0);  /* 0x100dda59c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6f28, t1));  /* table 101df6f28, 64 entries */  /* 0x100dda5cc */
    return 0;  /* 0x100dda5cc */
L_100dda5d0:;
    /* 0x100dda5d4: fcmp s1, s0 */
    t2 = (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc)) | 0x10) == ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc)) ^ 0xffffffef) ? 1 : 0);  /* 0x100dda5d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6f38, t2));  /* table 101df6f38, 64 entries */  /* 0x100dda5ec */
    return 0;  /* 0x100dda5ec */
L_100dda5f0:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x115c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x115c);  /* 0x100dda5f0 */
    /* 0x100dda5f4: movi d0, #0000000000000000 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100dda60c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100dda60c */
    }
    { /* branch to 0x100dd6bf4 outside this function */ }  /* 0x100dda610 */
L_100dda614:;
    return (uint64_t)a0;  /* 0x100dda61c */
L_100dda620:;
    t3 = sub_101893bd8(a0, a1, a2, a3, a4, a5);  /* 0x100dda620 */
}

uint64_t sub_100dda624(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dda624 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x110];
    /* 0x100dda644: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
        goto L_100dda724;  /* 0x100dda700 */
    }
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100dda8d8;  /* 0x100dda720 */
L_100dda724:;
    /* 0x100dda724: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if ((a0 < 0x0)) goto L_100dda8d4;  /* 0x100dda73c */
L_100dda740:;
    /* ldr w9, [x21 + 0x1f30] (untracked base) */
    /* ldr w10, [x21 + 0x1f34] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100dda7b8;  /* 0x100dda768 */
L_100dda76c:;
    /* ldr x8, [x21 + 0x1f38] (untracked base) */
    /* 0x100dda778: rev64 v0.2s, v9.2s */
    *(uint64_t *)((x0 + x0) + 0x8) = d0;  /* 0x100dda77c */
    /* ldr w8, [x21 + 0x1f30] (untracked base) */
    /* [x21 + 0x1f30] = (x0 & 0x1) + (x0 | 0x1); (untracked base) */  /* 0x100dda790 */
    /* 0x100dda794: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100dda7b0;  /* 0x100dda7ac */
    goto L_100dda89c;  /* 0x100dda7ac */
L_100dda7b0:;
    /* ldr s8, [x21 + 0x1154] (untracked base) */
    goto L_100dda89c;  /* 0x100dda7b4 */
L_100dda7b8:;
    /* decoy store removed: slot never read */
    if ((0x101df6fa8 == x0)) {
    L_100dda7e0:;
        goto L_100dda804;  /* 0x100dda7fc */
    }
L_100dda804:;
    t1 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100dda810 */
    /* ldr x1, [x21 + 0x1f38] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
    L_100dda838:;
        /* ldrsw x8, [x21 + 0x1f30] (untracked base) */
        t2 = (uint64_t)_memcpy(t1, x0, x0 << x0);  /* 0x100dda844 */
        /* ldr x0, [x21 + 0x1f38] (untracked base) */
        t3 = sub_100d7dea4(x0, x0, x0 << x0, a3, a4, a5);  /* 0x100dda84c */
    }
    /* [x21 + 0x1f34] = (x0 > (0x101df6fa8 + x0) ? x0 : 0x101df6fa8 + x0); (untracked base) */  /* 0x100dda854 */
    /* ldr w8, [x21 + 0x1f30] (untracked base) */
    /* 0x100dda864: rev64 v0.2s, v9.2s */
    *(uint64_t *)((t1 + x0) + 0x8) = x0;  /* 0x100dda868 */
    /* ldr w8, [x21 + 0x1f30] (untracked base) */
    /* [x21 + 0x1f30] = (x0 & x0) + (x0 | x0); (untracked base) */  /* 0x100dda87c */
    /* 0x100dda880: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100dda7b0;  /* 0x100dda898 */
L_100dda89c:;
    /* 0x100dda89c: movi d1, #0000000000000000 */
    /* 0x100dda8a4: fmov s0, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100dda8cc:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100dda8cc */
    }
    { /* branch to 0x100dda41c outside this function */ }  /* 0x100dda8d0 */
L_100dda8d4:;
    t4 = sub_1018943f0(a0, x0, x0 << x0, a3, a4, a5);  /* 0x100dda8d4 */
L_100dda8d8:;
    t5 = sub_10189484c(t4, x0, x0 << x0, a3, a4, a5);  /* 0x100dda8d8 */
}

uint64_t sub_100dda8dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dda8dc */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102081980)) == 0x0)) {
        *(uint64_t *)(0x102081980) = 0x1;  /* 0x100dda970 */
        /* ldrsw x8, [x19 + 0x1f30] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 < 0x1)) goto L_100ddacf8;  /* 0x100dda994 */
        /* ldr x9, [x19 + 0x1f38] (untracked base) */
        t1 = sub_100dda41c(*(uint64_t *)((x0 + x0) + -0x10), a1, a2, a3, a4, a5);  /* 0x100dda9a8 */
        /* ldr w8, [x19 + 0x1f30] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 < 0x1)) goto L_100ddad28;  /* 0x100dda9c8 */
        /* [x19 + 0x1f30] = /* subs */ 0; (untracked base) */  /* 0x100dda9cc */
        goto L_100ddad18;  /* 0x100dda9d0 */
    }
    t2 = (*(uint32_t *)((x0 + x0) + -0x8)) & ~ (*(uint8_t *)(*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000)) | (*(uint8_t *)(*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100dda9f0 */
    *(uint8_t *)(*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) = t2 ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaa04 */
    t3 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1)) - (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaa14 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1) = t3 + (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaa1c */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x2) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x2)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaa28 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x3) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x3)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaa38 */
    t4 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x4)) & (*(uint32_t *)((x0 + x0) + -0x8)) | (*(uint32_t *)((x0 + x0) + -0x8)) & ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x4));  /* 0x100ddaa50 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x4) = t4;  /* 0x100ddaa58 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x5) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x5)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaa68 */
    t5 = (*(uint32_t *)((x0 + x0) + -0x8)) & ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x6)) | (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x6)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaa80 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x6) = t5 ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaa8c */
    t6 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x7)) - (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x7)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaa98 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x7) = t6 - (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaaa0 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x8) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x8)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaab0 */
    t7 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x9)) - (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x9)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaac0 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x9) = t7 + (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaac8 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xa) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xa)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaad4 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xb) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xb)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaae4 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xc) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xc)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaaf0 */
    t8 = (*(uint32_t *)((x0 + x0) + -0x8)) & ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xd)) | (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xd)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab08 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xd) = t8 ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab14 */
    t9 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xe)) - (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xe)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab24 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xe) = t9 - (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab2c */
    t10 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xf)) - (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xf)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab38 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xf) = t10 + (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab40 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x10) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x10)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab50 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x11) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x11)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab60 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x12) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x12)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab6c */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x13) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x13)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab78 */
    t11 = (*(uint32_t *)((x0 + x0) + -0x8)) & ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x14)) | (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x14)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab8c */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x14) = t11;  /* 0x100ddab90 */
    t12 = (*(uint32_t *)((x0 + x0) + -0x8)) & ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x15)) | (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x15)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaba4 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x15) = t12;  /* 0x100ddaba8 */
    t13 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x16)) | (*(uint32_t *)((x0 + x0) + -0x8)) & (*(uint32_t *)((x0 + x0) + -0x8)) | ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x16));  /* 0x100ddabbc */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x16) = t13;  /* 0x100ddabc4 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x17) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x17)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddabd0 */
    t14 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x18)) & (*(uint32_t *)((x0 + x0) + -0x8)) | (*(uint32_t *)((x0 + x0) + -0x8)) & ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x18));  /* 0x100ddabe8 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x18) = t14;  /* 0x100ddabf0 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x19) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x19)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddac00 */
    t15 = (*(uint32_t *)((x0 + x0) + -0x8)) & ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1a)) | (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1a)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddac18 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1a) = t15;  /* 0x100ddac1c */
    t16 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1b)) | (*(uint32_t *)((x0 + x0) + -0x8)) & (*(uint32_t *)((x0 + x0) + -0x8)) | ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1b));  /* 0x100ddac34 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1b) = t16;  /* 0x100ddac3c */
    t17 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1c)) & (*(uint32_t *)((x0 + x0) + -0x8)) | (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1c)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddac50 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1c) = t17 ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddac58 */
    t18 = (*(uint32_t *)((x0 + x0) + -0x8)) & ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1d)) | (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1d)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddac6c */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1d) = t18;  /* 0x100ddac70 */
    t19 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1e)) & (*(uint32_t *)((x0 + x0) + -0x8)) | (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1e)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddac84 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1e) = t19;  /* 0x100ddac88 */
    t20 = (*(uint32_t *)((x0 + x0) + -0x8)) & ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1f)) | (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1f)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaca0 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1f) = t20 ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddacac */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x20) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x20)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddacbc */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x21) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x21)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddacc8 */
    *(uint64_t *)(/* subs */ 0) = *(uint32_t *)((x0 + x0) + -0x8);  /* 0x100ddacd0 */
    /* ldrsw x8, [x19 + 0x1f30] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < (*(uint32_t *)((x0 + x0) + -0x8)))) goto L_100ddacf8;  /* 0x100ddacf4 */
    goto L_100dda998;  /* 0x100ddacf4 */
    t21 = sub_100d8ab40(*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000, a1, a2, a3, a4, a5);  /* 0x100ddad00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df6fd8, t21));  /* table 101df6fd8, 64 entries */  /* 0x100ddad14 */
    return 0;  /* 0x100ddad14 */
L_100ddad18:;
    return (uint64_t)t21;  /* 0x100ddad24 */
    t22 = sub_101894b68(t21, a1, a2, a3, a4, a5);  /* 0x100ddad28 */
    t23 = sub_101894e38(t22, a1, a2, a3, a4, a5);  /* 0x100ddad2c */
L_100dda998:;  /* target 0x100dda998 was not a block leader */
    /* control continues at the address above */
L_100ddacf8:;  /* target 0x100ddacf8 was not a block leader */
    /* control continues at the address above */
L_100ddad28:;  /* target 0x100ddad28 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ddad30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ddad30 */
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
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081984)) == 0x0)) goto L_100ddaf74;  /* 0x100ddaf70 */
    goto L_100ddb300;  /* 0x100ddaf70 */
    *(uint8_t *)(0x101dbfc3e) = 0x79;  /* 0x100ddaf94 */
    *(uint8_t *)(0x101dbfc3e + 0x1) = 0x76;  /* 0x100ddafb0 */
    *(uint8_t *)(0x101dbfc3e + 0x2) = 0x6f;  /* 0x100ddafc0 */
    *(uint8_t *)(0x101dbfc3e + 0x3) = 0x69;  /* 0x100ddafd0 */
    *(uint8_t *)(0x101dbfc3e + 0x4) = 0xffffff02;  /* 0x100ddafec */
    *(uint8_t *)(0x101dbfc3e + 0x5) = 0xd5;  /* 0x100ddb00c */
    *(uint8_t *)(0x101dbfc3e + 0x6) = 0x29;  /* 0x100ddb028 */
    *(uint8_t *)(0x101dbfc3e + 0x7) = 0x7d;  /* 0x100ddb040 */
    *(uint8_t *)(0x101dbfc3e + 0x8) = 0xffffff78;  /* 0x100ddb04c */
    *(uint8_t *)(0x101dbfc3e + 0x9) = 0x25;  /* 0x100ddb05c */
    *(uint8_t *)(0x101dbfc3e + 0xa) = 0x70;  /* 0x100ddb078 */
    *(uint8_t *)(0x101dbfc3e + 0xb) = 0xbbbbbb00;  /* 0x100ddb08c */
    *(uint8_t *)(0x101dbfc20) = 0x32;  /* 0x100ddb0b4 */
    *(uint8_t *)(0x101dbfc20 + 0x1) = 0x78;  /* 0x100ddb0d4 */
    *(uint8_t *)(0x101dbfc20 + 0x2) = 0x25;  /* 0x100ddb0f0 */
    *(uint8_t *)(0x101dbfc20 + 0x3) = 0x75;  /* 0x100ddb104 */
    *(uint8_t *)(0x101dbfc20 + 0x4) = 0x38;  /* 0x100ddb120 */
    *(uint8_t *)(0x101dbfc20 + 0x5) = 0x58;  /* 0x100ddb138 */
    *(uint8_t *)(0x101dbfc20 + 0x6) = 0xffffffffffffffff;  /* 0x100ddb14c */
    *(uint8_t *)(0x101dbfc20 + 0x7) = 0x5b;  /* 0x100ddb170 */
    *(uint8_t *)(0x101dbfc20 + 0x8) = 0x6f;  /* 0x100ddb194 */
    *(uint8_t *)(0x101dbfc20 + 0x9) = 0x77;  /* 0x100ddb1ac */
    *(uint8_t *)(0x101dbfc20 + 0xa) = 0xffffff65;  /* 0x100ddb1b8 */
    *(uint8_t *)(0x101dbfc20 + 0xb) = 0x7a;  /* 0x100ddb1d0 */
    *(uint8_t *)(0x101dbfc20 + 0xc) = 0x72;  /* 0x100ddb1e0 */
    *(uint8_t *)(0x101dbfc20 + 0xd) = 0x69;  /* 0x100ddb1f0 */
    *(uint8_t *)(0x101dbfc20 + 0xe) = 0x64;  /* 0x100ddb200 */
    *(uint8_t *)(0x101dbfc20 + 0xf) = 0x64;  /* 0x100ddb21c */
    *(uint8_t *)(0x101dbfc20 + 0x10) = 0x7d;  /* 0x100ddb230 */
    *(uint8_t *)(0x101dbfc20 + 0x11) = 0x2b;  /* 0x100ddb248 */
    *(uint8_t *)(0x101dbfc4d) = 0x25;  /* 0x100ddb278 */
    *(uint8_t *)(0x101dbfc4d + 0x1) = 0x64;  /* 0x100ddb294 */
    *(uint8_t *)(0x101dbfc4d + 0x2) = 0x0;  /* 0x100ddb2a4 */
    *(uint8_t *)(0x101dbfbf7) = 0x25;  /* 0x100ddb2c4 */
    *(uint8_t *)(0x101dbfbf7 + 0x1) = 0x2e;  /* 0x100ddb2d4 */
    *(uint8_t *)(0x101dbfbf7 + 0x2) = 0x2a;  /* 0x100ddb2e0 */
    *(uint8_t *)(0x101dbfbf7 + 0x3) = 0x73;  /* 0x100ddb2f0 */
    *(uint8_t *)(0x101dbfbf7 + 0x4) = 0x0;  /* 0x100ddb2fc */
    *(uint64_t *)(0x102081984) = 0x1;  /* 0x100ddb304 */
    /* ldrb w8, [x260] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        /* ldr w8, [x26 + 0x2874] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == -1)) goto L_100ddb4c0;  /* 0x100ddb368 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df70d8, /* ubfx */ 0));  /* table 101df70d8, 64 entries */  /* 0x100ddb380 */
        return 0;  /* 0x100ddb380 */
        /* ldr w9, [x27 + 0x108] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == x0)) goto L_100ddb3a4;  /* 0x100ddb3a0 */
        goto L_100ddb4a0;  /* 0x100ddb3a0 */
        /* ldr w9, [x26 + 0x2880] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 > x0)) goto L_100ddb3c4;  /* 0x100ddb3c0 */
        goto L_100ddb7ec;  /* 0x100ddb3c0 */
        /* ldr x9, [x26 + 0x2888] (untracked base) */
        /* 0x100ddb3cc: umaddl x27, w8, w10, x9 */
        /* ldr w8, [x270] (untracked base) */
        /* ldrsb w8, [x27 + 0x4] (untracked base) */
        /* 0x100ddb3dc: ccmp w8, #1, #8, eq */
        /* decoy store removed: slot never read */
        if ((x0 < a0)) goto L_100ddb7f0;  /* 0x100ddb3f4 */
        /* ldr w8, [x27 + 0x8] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x1)) goto L_100ddb418;  /* 0x100ddb414 */
        goto L_100ddb7d0;  /* 0x100ddb414 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100ddb418 */
        *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x100ddb41c */
        /* decoy store removed: slot never read */
        if ((a1 < 0xc)) goto L_100ddb708;  /* 0x100ddb438 */
        /* decoy store removed: slot never read */
        if ((a1 < 0xd)) goto L_100ddb748;  /* 0x100ddb454 */
        /* decoy store removed: slot never read */
        if ((a1 == 0xd)) goto L_100ddb474;  /* 0x100ddb470 */
        goto L_100ddb7f4;  /* 0x100ddb470 */
        goto L_100ddb798;  /* 0x100ddb480 */
    }
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100ddb4a0;  /* 0x100ddb49c */
    goto L_100ddb7e0;  /* 0x100ddb49c */
L_100ddb4a0:;
    return (uint64_t)a0;  /* 0x100ddb4bc */
    /* ldr w8, [x26 + 0x2880] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100ddb4e0;  /* 0x100ddb4dc */
    goto L_100ddb7e8;  /* 0x100ddb4dc */
    /* [x26 + 0x2874] = 0; (untracked base) */  /* 0x100ddb4e0 */
    /* ldrsw x23, [x27 + 0x108] (untracked base) */
    /* ldr w8, [x26 + 0x2884] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > x0)) {
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) goto L_100ddb558;  /* 0x100ddb524 */
        goto L_100ddb55c;  /* 0x100ddb534 */
    }
    /* decoy store removed: slot never read */
    if ((0 > x0)) goto L_100ddb69c;  /* 0x100ddb554 */
    goto L_100ddb62c;  /* 0x100ddb554 */
L_100ddb55c:;
    /* 0x100ddb574: smull x8, w8, w10 */
    /* 0x100ddb580: smaddl x0, w9, w10, x8 */
    t1 = sub_100d7dc8c(a0, a1, 0x101dbfc20, a3, a4, a5);  /* 0x100ddb584 */
    /* ldr x1, [x26 + 0x2888] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100ddb604;  /* 0x100ddb5a8 */
    /* ldrsw x8, [x26 + 0x2880] (untracked base) */
    /* 0x100ddb5c8: smaddl x2, w8, w10, x9 */
    t2 = (uint64_t)_memcpy(t1, x0, 0x101dbfc20);  /* 0x100ddb5d0 */
    /* ldr x0, [x26 + 0x2888] (untracked base) */
    t3 = sub_100d7dea4(x0, x0, 0x101dbfc20, a3, a4, a5);  /* 0x100ddb5d8 */
    /* [x26 + 0x2884] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100ddb5e0 */
    /* ldr w8, [x26 + 0x2880] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > x0)) goto L_100ddb69c;  /* 0x100ddb600 */
    goto L_100ddb62c;  /* 0x100ddb600 */
    /* [x26 + 0x2884] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100ddb608 */
    /* ldr w8, [x26 + 0x2880] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > x0)) goto L_100ddb69c;  /* 0x100ddb628 */
    /* ldr x8, [x26 + 0x2888] (untracked base) */
    *(uint64_t *)(x0 * 0xc + x0) = 0;  /* 0x100ddb63c */
    *(uint64_t *)((x0 * 0xc + x0) + 0x8) = -1;  /* 0x100ddb644 */
    /* decoy store removed: slot never read */
    if (((x0 + 0x1) == (x0 + 0x1))) goto L_100ddb69c;  /* 0x100ddb664 */
    /* ldr x10, [x26 + 0x2888] (untracked base) */
    *(uint64_t *)((x0 + 0x1) * 0xc + x0) = 0;  /* 0x100ddb674 */
    *(uint64_t *)(((x0 + 0x1) * 0xc + x0) + 0x8) = -1;  /* 0x100ddb678 */
    /* decoy store removed: slot never read */
    if ((((x0 + 0x1) + 0x1) == (x0 + 0x1))) goto L_100ddb69c;  /* 0x100ddb698 */
    goto L_100ddb668;  /* 0x100ddb698 */
    /* [x26 + 0x2880] = x0 + 0x1; (untracked base) */  /* 0x100ddb69c */
    /* ldr w9, [x27 + 0x108] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7098, x0 >> 0x1f));  /* table 101df7098, 64 entries */  /* 0x100ddb6b8 */
    return 0;  /* 0x100ddb6b8 */
    /* decoy store removed: slot never read */
    if ((0x0 < x0)) goto L_100ddb6dc;  /* 0x100ddb6d8 */
    goto L_100ddb818;  /* 0x100ddb6d8 */
    /* ldr x9, [x27 + 0x110] (untracked base) */
    /* ldrsw x10, [x26 + 0x2880] (untracked base) */
    /* decoy store removed: slot never read */
    if ((0x0 < x0)) goto L_100ddb83c;  /* 0x100ddb700 */
    t4 = sub_101896a08(t3, x0, 0x101dbfc20, a3, a4, a5);  /* 0x100ddb704 */
    /* decoy store removed: slot never read */
    if ((t1 < 0xb)) {
        /* decoy store removed: slot never read */
        if ((a3 == 0x0)) {
            goto L_100ddb78c;  /* 0x100ddb744 */
        L_100ddb748:;
            goto L_100ddb798;  /* 0x100ddb754 */
        }
        /* decoy store removed: slot never read */
        if ((t1 == 0x4)) goto L_100ddb774;  /* 0x100ddb770 */
        goto L_100ddb7f4;  /* 0x100ddb770 */
        goto L_100ddb798;  /* 0x100ddb780 */
        }
    _strlen(x0 + 0x1);  /* 0x100ddb788 */
L_100ddb78c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_100ddb798:;
    t5 = sub_100d7e878(x0, (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1), 0x101dbfbf7, a3, a4, a5);  /* 0x100ddb7a0 */
    /* ldr w9, [x26 + 0x2898] (untracked base) */
    /* [x27 + 0x8] = (t1 < 0x4 ? 0 : /* subs */ 0); (untracked base) */  /* 0x100ddb7b8 */
    t6 = sub_100d85a20(x26 + 0x2898, *(uint64_t *)(x0), (*(uint64_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1))) + 0x1, a3, a4, a5);  /* 0x100ddb7cc */
    /* [x27 + 0x5] = 0x1; (untracked base) */  /* 0x100ddb7d4 */
    /* [x27 + 0x6] = t1; (untracked base) */  /* 0x100ddb7d8 */
    goto L_100ddb4a0;  /* 0x100ddb7dc */
L_100ddb7e0:;
    t7 = sub_101896da8(t6, *(uint64_t *)(x0), (*(uint64_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1))) + 0x1, a3, a4, a5);  /* 0x100ddb7e0 */
    t8 = sub_1018960bc(t7, *(uint64_t *)(x0), (*(uint64_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1))) + 0x1, a3, a4, a5);  /* 0x100ddb7e4 */
    t9 = sub_10189656c(t8, *(uint64_t *)(x0), (*(uint64_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1))) + 0x1, a3, a4, a5);  /* 0x100ddb7e8 */
    t10 = sub_1018953a4(t9, *(uint64_t *)(x0), (*(uint64_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1))) + 0x1, a3, a4, a5);  /* 0x100ddb7ec */
    t11 = sub_101895a78(t10, *(uint64_t *)(x0), (*(uint64_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1))) + 0x1, a3, a4, a5);  /* 0x100ddb7f0 */
    t12 = sub_101895780(t11, *(uint64_t *)(x0), (*(uint64_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1))) + 0x1, a3, a4, a5);  /* 0x100ddb7f4 */
    /* decoy store removed: slot never read */
    if ((0x2 < (*(uint64_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1))))) goto L_100ddb6dc;  /* 0x100ddb814 */
    /* ldrsw x9, [x26 + 0x2880] (untracked base) */
    /* decoy store removed: slot never read */
    if ((0x2 < x0)) goto L_100ddb83c;  /* 0x100ddb838 */
    goto L_100ddb704;  /* 0x100ddb838 */
    /* ldr x10, [x26 + 0x2888] (untracked base) */
    *(uint64_t *)(((x0) + (0x18))) = a0;  /* 0x100ddb848 */
    /* ldrsw x9, [x27 + 0x108] (untracked base) */
    /* decoy store removed: slot never read */
    if ((0x2 < x0)) goto L_100ddb7f8;  /* 0x100ddb868 */
    goto L_100ddb4a0;  /* 0x100ddb868 */
L_100ddaf74:;  /* target 0x100ddaf74 was not a block leader */
    /* control continues at the address above */
L_100ddb300:;  /* target 0x100ddb300 was not a block leader */
    /* control continues at the address above */
L_100ddb3a4:;  /* target 0x100ddb3a4 was not a block leader */
    /* control continues at the address above */
L_100ddb3c4:;  /* target 0x100ddb3c4 was not a block leader */
    /* control continues at the address above */
L_100ddb418:;  /* target 0x100ddb418 was not a block leader */
    /* control continues at the address above */
L_100ddb474:;  /* target 0x100ddb474 was not a block leader */
    /* control continues at the address above */
L_100ddb4c0:;  /* target 0x100ddb4c0 was not a block leader */
    /* control continues at the address above */
L_100ddb4e0:;  /* target 0x100ddb4e0 was not a block leader */
    /* control continues at the address above */
L_100ddb558:;  /* target 0x100ddb558 was not a block leader */
    /* control continues at the address above */
L_100ddb604:;  /* target 0x100ddb604 was not a block leader */
    /* control continues at the address above */
L_100ddb62c:;  /* target 0x100ddb62c was not a block leader */
    /* control continues at the address above */
L_100ddb668:;  /* target 0x100ddb668 was not a block leader */
    /* control continues at the address above */
L_100ddb69c:;  /* target 0x100ddb69c was not a block leader */
    /* control continues at the address above */
L_100ddb6dc:;  /* target 0x100ddb6dc was not a block leader */
    /* control continues at the address above */
L_100ddb704:;  /* target 0x100ddb704 was not a block leader */
    /* control continues at the address above */
L_100ddb708:;  /* target 0x100ddb708 was not a block leader */
    /* control continues at the address above */
L_100ddb774:;  /* target 0x100ddb774 was not a block leader */
    /* control continues at the address above */
L_100ddb7d0:;  /* target 0x100ddb7d0 was not a block leader */
    /* control continues at the address above */
L_100ddb7e8:;  /* target 0x100ddb7e8 was not a block leader */
    /* control continues at the address above */
L_100ddb7ec:;  /* target 0x100ddb7ec was not a block leader */
    /* control continues at the address above */
L_100ddb7f0:;  /* target 0x100ddb7f0 was not a block leader */
    /* control continues at the address above */
L_100ddb7f4:;  /* target 0x100ddb7f4 was not a block leader */
    /* control continues at the address above */
L_100ddb7f8:;  /* target 0x100ddb7f8 was not a block leader */
    /* control continues at the address above */
L_100ddb818:;  /* target 0x100ddb818 was not a block leader */
    /* control continues at the address above */
L_100ddb83c:;  /* target 0x100ddb83c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ddb86c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ddb86c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102081988)) == 0x0)) goto L_100ddba1c;  /* 0x100ddb90c */
    *(uint64_t *)(0x102081988) = 0x1;  /* 0x100ddb914 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a1;  /* 0x100ddb924 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x108)) < 0x1)) goto L_100ddd378;  /* 0x100ddb944 */
    t1 = (0x1252cb7c & ~ (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4))) | ((*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4)) & ~ 0x1252cb7c);  /* 0x100ddb968 */
    /* 0x100ddb96c: eon w11, w12, w11 */
L_100ddb970:;
    t2 = ((t1 + (t1 | 0xff)) + 0x1) | (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (0x0))) & ~ ((t1 + (t1 | 0xff)) + 0x1) & (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (0x0)));  /* 0x100ddb990 */
    t3 = (t1 >> 0x8) & ~ (*(uint32_t *)((0x101dc0050) + (t2))) | ((*(uint32_t *)((0x101dc0050) + (t2))) & ~ t1);  /* 0x100ddb9a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df71a8, 0x0));  /* table 101df71a8, 64 entries */  /* 0x100ddb9bc */
    return 0;  /* 0x100ddb9bc */
    goto L_100ddb970;  /* 0x100ddb9c4 */
L_100ddb9c8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3))) goto L_100ddb9f8;  /* 0x100ddb9f4 */
    goto L_100ddba08;  /* 0x100ddb9f4 */
    t4 = sub_100ddad30((-1 ^ t3) + t3, 0xc, a1, 0x0, a4, a5);  /* 0x100ddba04 */
    return (uint64_t)(-1 ^ t3) + t3;  /* 0x100ddba18 */
    *(uint64_t *)(ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) = 0xffffffffffffffff;  /* 0x100ddba58 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x8) = ((ax_dispatch(0x101df71a8, 0x0)) | ~ 0xb7533fd9) & (0xb7533fd9 | ~ (ax_dispatch(0x101df71a8, 0x0)));  /* 0x100ddba58 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x8) = 0xe13b70f7;  /* 0x100ddba80 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x10) = ((ax_dispatch(0x101df71a8, 0x0)) | ~ 0xb7533fd9) & (0xb7533fd9 | ~ (ax_dispatch(0x101df71a8, 0x0))) ^ 0x619ee451;  /* 0x100ddba80 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x10) = 0xc79a971f;  /* 0x100ddbabc */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x18) = 0x6c0f640e;  /* 0x100ddbabc */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x18) = 0x26a1e7e8;  /* 0x100ddbae4 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x20) = 0xfe8f7eff;  /* 0x100ddbae4 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x20) = 0x8ad958cf;  /* 0x100ddbb0c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x28) = 0xa9208bb6;  /* 0x100ddbb0c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x28) = 0xeffa3f3c;  /* 0x100ddbb34 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x30) = 0x4c32dd57;  /* 0x100ddbb34 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x30) = 0xed67efd6;  /* 0x100ddbb5c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x38) = 0x37be2914;  /* 0x100ddbb5c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x38) = 0xac78bf27;  /* 0x100ddbb7c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x40) = 0xcdf60a73;  /* 0x100ddbb7c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x40) = 0xffffffffefa13890;  /* 0x100ddbbb0 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x48) = 0xf7bff55f;  /* 0x100ddbbb0 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x48) = 0xf165b798;  /* 0x100ddbbd8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x50) = 0x8a269b48;  /* 0x100ddbbd8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x50) = 0xd7c45070;  /* 0x100ddbc08 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x58) = 0x57aff549;  /* 0x100ddbc08 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x58) = 0x42bc78d8;  /* 0x100ddbc38 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x60) = 0x82ee00e6;  /* 0x100ddbc38 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x60) = 0xbf8fbff4;  /* 0x100ddbc60 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x68) = 0x7dbca66f;  /* 0x100ddbc60 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x68) = 0xffffffff844310a8;  /* 0x100ddbc94 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x70) = 0xfdfeef6f;  /* 0x100ddbc94 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x70) = 0x5d1d08bf;  /* 0x100ddbcb4 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x78) = 0x8627038c;  /* 0x100ddbcb4 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x78) = 0xff2ff8c9;  /* 0x100ddbce4 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x80) = 0xfd7eefcd;  /* 0x100ddbce4 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x80) = 0xffffffffff4f5328;  /* 0x100ddbd20 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x88) = 0xff7fffdd;  /* 0x100ddbd20 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x88) = 0xc186fe29;  /* 0x100ddbd4c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x90) = 0xffffffffe3b9393a;  /* 0x100ddbd4c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x90) = 0xe72719c1;  /* 0x100ddbd80 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x98) = 0x7ed297ee;  /* 0x100ddbd80 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x98) = 0x4ebe79ff;  /* 0x100ddbdbc */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xa0) = 0xa25fedca;  /* 0x100ddbdbc */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xa0) = 0xe72c2799;  /* 0x100ddbde8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xa8) = 0x684542dc;  /* 0x100ddbde8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xa8) = 0x4b5fa6e6;  /* 0x100ddbe1c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xb0) = 0xffffffff5b74b82d;  /* 0x100ddbe1c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xb0) = 0x6dfe410e;  /* 0x100ddbe3c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xb8) = 0x7f0948b;  /* 0x100ddbe3c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xb8) = 0x8cc531f9;  /* 0x100ddbe6c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xc0) = 0x3fb61c70;  /* 0x100ddbe6c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xc0) = 0xffffffffcf1cb64e;  /* 0x100ddbe98 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xc8) = 0x70602dec;  /* 0x100ddbe98 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xc8) = 0xd1ffb97f;  /* 0x100ddbec0 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xd0) = 0xfdc73c14;  /* 0x100ddbec0 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xd0) = 0xf77bffbf;  /* 0x100ddbee8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xd8) = 0x8109721a;  /* 0x100ddbee8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xd8) = 0x1642ae59;  /* 0x100ddbf14 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xe0) = 0xffffffffc896970a;  /* 0x100ddbf14 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xe0) = 0xba3a117e;  /* 0x100ddbf34 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xe8) = 0xe9c5b441;  /* 0x100ddbf34 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xe8) = 0x5b016189;  /* 0x100ddbf54 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xf0) = 0x2b0c959f;  /* 0x100ddbf54 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xf0) = 0xffb387ff;  /* 0x100ddbf90 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xf8) = 0x29852ae9;  /* 0x100ddbf90 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0xf8) = 0x9c9bf696;  /* 0x100ddbfc0 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x100) = 0xfffb79c7;  /* 0x100ddbfc0 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x100) = 0x417b1dbc;  /* 0x100ddbfd4 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x104) = 0xb3109ebf;  /* 0x100ddbfe8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x108) = 0xb05a7f5f;  /* 0x100ddc004 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x10c) = 0xffffffffadd411b7;  /* 0x100ddc024 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x110) = 0x86e18aa3;  /* 0x100ddc038 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x114) = 0x748a09a0;  /* 0x100ddc05c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x118) = 0xffffffff982505ab;  /* 0x100ddc07c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x11c) = 0x95b17957;  /* 0x100ddc098 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x120) = 0xcba24573;  /* 0x100ddc0ac */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x124) = 0x39c9c670;  /* 0x100ddc0c8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x128) = 0x2a993584;  /* 0x100ddc0dc */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x12c) = 0xd8f2b687;  /* 0x100ddc0f0 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x130) = 0xc38d26c;  /* 0x100ddc104 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x134) = 0xfe53516f;  /* 0x100ddc120 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x138) = 0xed03a29b;  /* 0x100ddc148 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x13c) = 0x1f682198;  /* 0x100ddc15c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x140) = 0x5125dad3;  /* 0x100ddc180 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x144) = 0xa34e59d0;  /* 0x100ddc194 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x148) = 0xb01eaa24;  /* 0x100ddc1b8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x14c) = 0x42752927;  /* 0x100ddc1cc */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x150) = 0xf7fffdee;  /* 0x100ddc1e8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x154) = 0x64d4cecf;  /* 0x100ddc1fc */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x158) = 0x1ef28284;  /* 0x100ddc220 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x15c) = 0x85efbe38;  /* 0x100ddc234 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x160) = 0xdbfc821c;  /* 0x100ddc248 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x164) = 0xbbff25bf;  /* 0x100ddc264 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x168) = 0x7fe7f7fb;  /* 0x100ddc280 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x16c) = 0xc8ac71e8;  /* 0x100ddc294 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x170) = 0x1c661503;  /* 0x100ddc2a8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x174) = 0xef1fd63b;  /* 0x100ddc2c4 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x178) = 0xfd5d65f4;  /* 0x100ddc2d8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x17c) = 0xf76f7f7;  /* 0x100ddc2f4 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x180) = 0x61c69362;  /* 0x100ddc308 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x184) = 0xffffffff6c52ef9e;  /* 0x100ddc328 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x188) = 0xb0fdebbd;  /* 0x100ddc344 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x18c) = 0x72966096;  /* 0x100ddc360 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x190) = 0xffffffff59a3fb82;  /* 0x100ddc380 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x194) = 0x5437877e;  /* 0x100ddc394 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x198) = 0x4767748a;  /* 0x100ddc3a8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x19c) = 0xb50cf789;  /* 0x100ddc3d0 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1a0) = 0xeb1fcbad;  /* 0x100ddc3f8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1a4) = 0x197448ae;  /* 0x100ddc40c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1a8) = 0xa24bb5a;  /* 0x100ddc430 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1ac) = 0xf84f3859;  /* 0x100ddc444 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1b0) = 0xffffffffd37aa34d;  /* 0x100ddc464 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1b4) = 0xdeeedfb1;  /* 0x100ddc478 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1b8) = 0xcdbe2c45;  /* 0x100ddc4a0 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1bc) = 0x3fd5af46;  /* 0x100ddc4bc */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1c0) = 0xffffffffb5eda4ce;  /* 0x100ddc4e4 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1c4) = 0x83f3d70e;  /* 0x100ddc4f8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1c8) = 0xffffffff6f5cdb05;  /* 0x100ddc518 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1cc) = 0xffffffff9d375806;  /* 0x100ddc538 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1d0) = 0xbe56ffde;  /* 0x100ddc554 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1d4) = 0xffffffffbb96bfee;  /* 0x100ddc574 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1d8) = 0x5ffdb7f7;  /* 0x100ddc590 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1dc) = 0xa55230e6;  /* 0x100ddc5a4 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1e0) = 0xfb410cc2;  /* 0x100ddc5b8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1e4) = 0x92a8fc1;  /* 0x100ddc5cc */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1e8) = 0xfe7b7ef7;  /* 0x100ddc5e8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1ec) = 0xe811ff36;  /* 0x100ddc5fc */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1f0) = 0x7dfbfbdd;  /* 0x100ddc618 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1f4) = 0xceb018de;  /* 0x100ddc62c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1f8) = 0xdde0eb2a;  /* 0x100ddc640 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x1fc) = 0x3fdbfbbb;  /* 0x100ddc65c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x200) = 0x82f63b78;  /* 0x100ddc670 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x204) = 0xfe7fee6f;  /* 0x100ddc694 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x208) = 0x657eee70;  /* 0x100ddc6b4 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x20c) = 0x91a6c88c;  /* 0x100ddc6c8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x210) = 0xffffffffba935398;  /* 0x100ddc6e8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x214) = 0xb7072f64;  /* 0x100ddc6fc */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x218) = 0xa457dc90;  /* 0x100ddc710 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x21c) = 0xffffffffa9c3a06c;  /* 0x100ddc730 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x220) = 0xfffffffff7d09c48;  /* 0x100ddc750 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x224) = 0xfa44e0b4;  /* 0x100ddc764 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x228) = 0xe9141340;  /* 0x100ddc778 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x22c) = 0x3b7fbc7b;  /* 0x100ddc794 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x230) = 0xcfb5f4a8;  /* 0x100ddc7a8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x234) = 0x3dde77ab;  /* 0x100ddc7cc */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x238) = 0xefaeacdf;  /* 0x100ddc7e8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x23c) = 0xdce5075c;  /* 0x100ddc7fc */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x240) = 0x92a8fc17;  /* 0x100ddc824 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x244) = 0x6fdf7f34;  /* 0x100ddc840 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x248) = 0x73938ce0;  /* 0x100ddc854 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x24c) = 0x81f80fe3;  /* 0x100ddc868 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x250) = 0x55326b08;  /* 0x100ddc87c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x254) = 0xa759e80b;  /* 0x100ddc8a0 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x258) = 0xb4091bff;  /* 0x100ddc8bc */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x25c) = 0x466298fc;  /* 0x100ddc8d0 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x260) = 0x1871a4d8;  /* 0x100ddc8e4 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x264) = 0xea1a27db;  /* 0x100ddc8f8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x268) = 0xf94ad42f;  /* 0x100ddc90c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x26c) = 0xb21572c;  /* 0x100ddc920 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x270) = 0xdfeb33c7;  /* 0x100ddc934 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x274) = 0x2d80b0c4;  /* 0x100ddc95c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x278) = 0xffd643b8;  /* 0x100ddc978 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x27c) = 0xceffe5bf;  /* 0x100ddc994 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x280) = 0xa24bb5a6;  /* 0x100ddc9a8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x284) = 0x5a257fb5;  /* 0x100ddc9c4 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x288) = 0x4370c551;  /* 0x100ddc9d8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x28c) = 0xb11b4652;  /* 0x100ddc9ec */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x290) = 0x65d122b9;  /* 0x100ddca00 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x294) = 0x3f571dd1;  /* 0x100ddca20 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x298) = 0x84ea524e;  /* 0x100ddca34 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x29c) = 0xffffffff897e2eb2;  /* 0x100ddca54 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2a0) = 0x2892ed69;  /* 0x100ddca68 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2a4) = 0xdaf96e6a;  /* 0x100ddca90 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2a8) = 0xc9a99d9e;  /* 0x100ddcaa4 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2ac) = 0x3bc21e9d;  /* 0x100ddcab8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2b0) = 0xef087a76;  /* 0x100ddcacc */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2b4) = 0x1d63f975;  /* 0x100ddcaf4 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2b8) = 0xe330a81;  /* 0x100ddcb08 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2bc) = 0xffffffff03a7767d;  /* 0x100ddcb28 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2c0) = 0xb21572c9;  /* 0x100ddcb3c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2c4) = 0x407ef1ca;  /* 0x100ddcb50 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2c8) = 0x532e023e;  /* 0x100ddcb64 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2cc) = 0xa145813d;  /* 0x100ddcb78 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2d0) = 0xffffffff8a701a29;  /* 0x100ddcb98 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2d4) = 0x87e466d5;  /* 0x100ddcbac */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2d8) = 0xdefebf39;  /* 0x100ddcbc8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2dc) = 0x77ff3e22;  /* 0x100ddcbe4 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2e0) = 0x38cc2a06;  /* 0x100ddcbf8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2e4) = 0xcaa7a905;  /* 0x100ddcc14 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2e8) = 0xd9f75af1;  /* 0x100ddcc28 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2ec) = 0xbffdddfe;  /* 0x100ddcc44 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2f0) = 0xff57fd1f;  /* 0x100ddcc60 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2f4) = 0xd3d3e1a;  /* 0x100ddcc7c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2f8) = 0x1e6dcdee;  /* 0x100ddcc90 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x2fc) = 0xedce4eed;  /* 0x100ddccac */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x300) = 0xe7cf2ffd;  /* 0x100ddccc8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x304) = 0x31e6a5c7;  /* 0x100ddccdc */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x308) = 0xffffffffdd49a9cc;  /* 0x100ddccfc */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x30c) = 0xd9fff734;  /* 0x100ddcd18 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x310) = 0x417b1db;  /* 0x100ddcd3c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x314) = 0xf67c32d8;  /* 0x100ddcd50 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x318) = 0xe52cc12c;  /* 0x100ddcd78 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x31c) = 0x59ef373a;  /* 0x100ddcd9c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x320) = 0x49547e0b;  /* 0x100ddcdb0 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x324) = 0xbb3ffd08;  /* 0x100ddcdcc */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x328) = 0xe86f6fff;  /* 0x100ddcde8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x32c) = 0x5f17afff;  /* 0x100ddce04 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x330) = 0xfffefff5;  /* 0x100ddce20 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x334) = 0xffffffffbab475e4;  /* 0x100ddce48 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x338) = 0xeff59fe3;  /* 0x100ddce64 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x33c) = 0xbdde9eed;  /* 0x100ddce80 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x340) = 0xd3d3e1ab;  /* 0x100ddcea8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x344) = 0x21b862a8;  /* 0x100ddced0 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x348) = 0x32e8915c;  /* 0x100ddcee4 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x34c) = 0xc083125f;  /* 0x100ddcef8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x350) = 0x144976b4;  /* 0x100ddcf0c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x354) = 0xe622f5b7;  /* 0x100ddcf20 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x358) = 0xf5720643;  /* 0x100ddcf34 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x35c) = 0x7198540;  /* 0x100ddcf48 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x360) = 0x590ab964;  /* 0x100ddcf5c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x364) = 0xbbf9ffff;  /* 0x100ddcf78 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x368) = 0xfa77efff;  /* 0x100ddcf94 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x36c) = 0xcefacbdc;  /* 0x100ddcfb0 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x370) = 0x9e902e7b;  /* 0x100ddcfc4 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x374) = 0x6cfbad78;  /* 0x100ddcfd8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x378) = 0x7fab5e8c;  /* 0x100ddcfec */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x37c) = 0x8dc0dd8f;  /* 0x100ddd008 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x380) = 0xe330a81a;  /* 0x100ddd01c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x384) = 0x115b2b19;  /* 0x100ddd030 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x388) = 0x20bd8ed;  /* 0x100ddd044 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x38c) = 0xf2e25bfe;  /* 0x100ddd060 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x390) = 0x24aa3f05;  /* 0x100ddd074 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x394) = 0xd6c1bc06;  /* 0x100ddd09c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x398) = 0xc5914ff2;  /* 0x100ddd0b0 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x39c) = 0x37faccf1;  /* 0x100ddd0c4 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3a0) = 0x79fff6dd;  /* 0x100ddd0e0 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3a4) = 0xffffffff647d8c29;  /* 0x100ddd100 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3a8) = 0x88d28022;  /* 0x100ddd114 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3ac) = 0x7ab90321;  /* 0x100ddd128 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3b0) = 0xae7367ca;  /* 0x100ddd13c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3b4) = 0x5c18e4c9;  /* 0x100ddd150 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3b8) = 0x4f48173d;  /* 0x100ddd16c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3bc) = 0xbd23943e;  /* 0x100ddd180 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3c0) = 0xf36e6f75;  /* 0x100ddd1a8 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3c4) = 0x105ec76;  /* 0x100ddd1bc */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3c8) = 0x12551f82;  /* 0x100ddd1d0 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3cc) = 0xe03e9c81;  /* 0x100ddd1ec */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3d0) = 0x34f4f86a;  /* 0x100ddd20c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3d4) = 0x3568ed41;  /* 0x100ddd230 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3d8) = 0xfdcf9d9d;  /* 0x100ddd24c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3dc) = 0x27a40b9e;  /* 0x100ddd260 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3e0) = 0x79b737ba;  /* 0x100ddd284 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3e4) = 0x8bdcb4b9;  /* 0x100ddd298 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3e8) = 0x988c474d;  /* 0x100ddd2bc */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3ec) = 0x6ae7c44e;  /* 0x100ddd2d0 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3f0) = 0xbffffcad;  /* 0x100ddd2ec */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3f4) = 0xffffffffb3b9dc59;  /* 0x100ddd30c */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3f8) = 0x5f16d052;  /* 0x100ddd320 */
    *(uint64_t *)((ax_dispatch(0x101df71b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == ((-1 ^ t3) + t3) ? 1 : 0))) + 0x3fc) = 0xbd7f53f3;  /* 0x100ddd33c */
    *(uint64_t *)(0x101df71b8) = 0x1;  /* 0x100ddd344 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a1;  /* 0x100ddd354 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(((-1 ^ t3) + t3) + 0x108)) < 0x1)) goto L_100ddd378;  /* 0x100ddd374 */
    goto L_100ddb948;  /* 0x100ddd374 */
    t5 = sub_101897168((-1 ^ t3) + t3, 0xc, a1, 0x0, a4, a5);  /* 0x100ddd378 */
L_100ddb948:;  /* target 0x100ddb948 was not a block leader */
    /* control continues at the address above */
L_100ddb9f8:;  /* target 0x100ddb9f8 was not a block leader */
    /* control continues at the address above */
L_100ddba08:;  /* target 0x100ddba08 was not a block leader */
    /* control continues at the address above */
L_100ddba1c:;  /* target 0x100ddba1c was not a block leader */
    /* control continues at the address above */
L_100ddd378:;  /* target 0x100ddd378 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ddd37c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ddd37c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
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
    if (((*(uint32_t *)(0x10208198c)) == 0x0)) goto L_100ddd540;  /* 0x100ddd418 */
    *(uint64_t *)(0x10208198c) = 0x1;  /* 0x100ddd420 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a1;  /* 0x100ddd430 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x108)) < 0x1)) goto L_100ddeef8;  /* 0x100ddd450 */
    t1 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4)) | 0xffffff00) & ~ (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (xzr)));  /* 0x100ddd47c */
    t2 = (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4)) & (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (xzr))) | t1;  /* 0x100ddd480 */
    t3 = (*(uint32_t *)((0x101dc0850) + (t2))) ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4));  /* 0x100ddd48c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df71e8, 0x0));  /* table 101df71e8, 64 entries */  /* 0x100ddd4a8 */
    return 0;  /* 0x100ddd4a8 */
    t4 = *(uint32_t *)((0x101dc0850) + ((t3 & (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (0x1)))) | (t3 | 0xffffff00) & ~ (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (0x1)))));  /* 0x100ddd4d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df71e8, 0x0));  /* table 101df71e8, 64 entries */  /* 0x100ddd4ec */
    return 0;  /* 0x100ddd4ec */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3))) goto L_100ddd518;  /* 0x100ddd514 */
    goto L_100ddd52c;  /* 0x100ddd514 */
    t5 = sub_100ddad30(t4 ^ t3, 0x4, a1, 0x0, a4, a5);  /* 0x100ddd528 */
    return (uint64_t)t4 ^ t3;  /* 0x100ddd53c */
    *(uint64_t *)(ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) = 0x0;  /* 0x100ddd56c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x8) = 0x137fff1f8;  /* 0x100ddd56c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x8) = 0xe13b70f7;  /* 0x100ddd58c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x10) = 0x19da94c98;  /* 0x100ddd58c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x10) = 0xc79a971f;  /* 0x100ddd5ac */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x18) = 0x179833920;  /* 0x100ddd5ac */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x18) = 0x26a1e7e8;  /* 0x100ddd5d4 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x20) = 0x1d1df73fd;  /* 0x100ddd5d4 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x20) = 0x8ad958cf;  /* 0x100ddd5fc */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x28) = 0x16ffff5ea;  /* 0x100ddd5fc */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x28) = 0x6be22838;  /* 0x100ddd640 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x30) = 0x101df71e8;  /* 0x100ddd640 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x30) = 0x6fcbfff5;  /* 0x100ddd668 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x38) = 0x1bcee162;  /* 0x100ddd668 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x38) = 0xee7cff37;  /* 0x100ddd698 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x40) = 0xaf16c39d;  /* 0x100ddd698 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x40) = 0x105ec76f;  /* 0x100ddd6d4 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x48) = 0xfffffffffefbaed7;  /* 0x100ddd6d4 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x48) = 0xf165b798;  /* 0x100ddd6fc */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x50) = 0xffffffff7120ee0d;  /* 0x100ddd6fc */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x50) = 0xd7c45070;  /* 0x100ddd730 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x58) = 0xffffffffb168bbb2;  /* 0x100ddd730 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x58) = 0x36ff2087;  /* 0x100ddd750 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x60) = 0x25a023c0;  /* 0x100ddd750 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x60) = 0xffffffff6578605f;  /* 0x100ddd784 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x68) = 0xb73f3fff;  /* 0x100ddd784 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x68) = 0x7bbcef57;  /* 0x100ddd7b0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x70) = 0xfffffffffea6f8dd;  /* 0x100ddd7b0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x70) = 0x5d1d08bf;  /* 0x100ddd7d0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x78) = 0x4d69513a;  /* 0x100ddd7d0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x78) = 0xbc267848;  /* 0x100ddd7f0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x80) = 0xc4925b9e;  /* 0x100ddd7f0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x80) = 0xf8bfffdf;  /* 0x100ddd818 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x88) = 0x407d296;  /* 0x100ddd818 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x88) = 0xf7beffbb;  /* 0x100ddd84c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x90) = 0xffffffffcceaee86;  /* 0x100ddd84c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x90) = 0xffe739f5;  /* 0x100ddd874 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x98) = 0xf3e7868d;  /* 0x100ddd874 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x98) = 0x61c6936;  /* 0x100ddd894 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xa0) = 0x6160fcf7;  /* 0x100ddd894 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xa0) = 0xaa64d611;  /* 0x100ddd8c4 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xa8) = 0xf71e3f35;  /* 0x100ddd8c4 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xa8) = 0x4b5fa6e6;  /* 0x100ddd8ec */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xb0) = 0x57df3f77;  /* 0x100ddd8ec */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xb0) = 0x6dfe410e;  /* 0x100ddd90c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xb8) = 0x55cd758b;  /* 0x100ddd90c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xb8) = 0x8cc531f9;  /* 0x100ddd93c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xc0) = 0x60ad92bd;  /* 0x100ddd93c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xc0) = 0x30e349b1;  /* 0x100ddd95c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xc8) = 0xc1439dac;  /* 0x100ddd95c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xc8) = 0xd1d83946;  /* 0x100ddd984 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xd0) = 0x6a806a1e;  /* 0x100ddd984 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xd0) = 0xf77fdfee;  /* 0x100ddd9ac */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xd8) = 0x98b22060;  /* 0x100ddd9ac */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xd8) = 0x1642ae59;  /* 0x100ddd9cc */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xe0) = 0xa00d1684;  /* 0x100ddd9cc */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xe0) = 0xba3a117e;  /* 0x100ddd9ec */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xe8) = 0x95abb1c3;  /* 0x100ddd9ec */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xe8) = 0x5b016189;  /* 0x100ddda2c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xf0) = 0xffffffff836b0b95;  /* 0x100ddda2c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xf0) = 0x7da08661;  /* 0x100ddda54 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xf8) = 0xc5484b76;  /* 0x100ddda54 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0xf8) = 0xffffffff63640969;  /* 0x100ddda88 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x100) = 0x5dd3a63f;  /* 0x100ddda88 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x100) = 0x417b1dbc;  /* 0x100ddda9c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x104) = 0xb3109ebf;  /* 0x100dddab0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x108) = 0xa0406d4b;  /* 0x100dddad8 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x10c) = 0x522bee48;  /* 0x100dddaec */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x110) = 0xffffffff791e755c;  /* 0x100dddb0c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x114) = 0x748a09a0;  /* 0x100dddb20 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x118) = 0x67dafa54;  /* 0x100dddb34 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x11c) = 0x95b17957;  /* 0x100dddb48 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x120) = 0xcba24573;  /* 0x100dddb6c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x124) = 0xffffffff8e506ba7;  /* 0x100dddb94 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x128) = 0x2a993584;  /* 0x100dddbb0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x12c) = 0xd8f2b687;  /* 0x100dddbc4 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x130) = 0xc38d26c;  /* 0x100dddbd8 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x134) = 0xfe53516f;  /* 0x100dddbf4 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x138) = 0xedebb29f;  /* 0x100dddc10 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x13c) = 0x9f7d2bd8;  /* 0x100dddc2c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x140) = 0x5125dad3;  /* 0x100dddc50 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x144) = 0xa34e59d0;  /* 0x100dddc64 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x148) = 0xb01eaa24;  /* 0x100dddc8c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x14c) = 0x42752927;  /* 0x100dddcb0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x150) = 0x5d68e550;  /* 0x100dddcd4 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x154) = 0x64d4cecf;  /* 0x100dddce8 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x158) = 0x77843d3b;  /* 0x100dddcfc */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x15c) = 0x85efbe38;  /* 0x100dddd24 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x160) = 0xdbfc821c;  /* 0x100dddd38 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x164) = 0x2997011f;  /* 0x100dddd60 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x168) = 0xffffffffdbc2c308;  /* 0x100dddd88 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x16c) = 0xc8ac71e8;  /* 0x100dddd9c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x170) = 0x1c661503;  /* 0x100ddddb0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x174) = 0xee0d9600;  /* 0x100ddddc4 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x178) = 0xfd5d65f4;  /* 0x100ddddd8 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x17c) = 0xffffffff75fd0139;  /* 0x100ddde00 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x180) = 0x61c69362;  /* 0x100ddde28 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x184) = 0x9ffff6ff;  /* 0x100ddde44 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x188) = 0xfdfdebff;  /* 0x100ddde60 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x18c) = 0x72966096;  /* 0x100ddde74 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x190) = 0xaf5c64ff;  /* 0x100ddde90 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x194) = 0xf537877f;  /* 0x100dddeac */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x198) = 0x4767748a;  /* 0x100ddded0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x19c) = 0xb50cf789;  /* 0x100dddeec */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1a0) = 0x55df69e5;  /* 0x100dddf10 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1a4) = 0x197448ae;  /* 0x100dddf24 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1a8) = 0xa24bb5a;  /* 0x100dddf38 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1ac) = 0xf8ff38f9;  /* 0x100dddf54 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1b0) = 0x2c855cb2;  /* 0x100dddf7c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1b4) = 0xdeeedfb1;  /* 0x100dddf90 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1b8) = 0xeffeffc7;  /* 0x100dddfac */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1bc) = 0x64dde74c;  /* 0x100dddfd0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1c0) = 0x7198540d;  /* 0x100dddfec */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1c4) = 0x83f3d70e;  /* 0x100dde000 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1c8) = 0x96a324ff;  /* 0x100dde01c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1cc) = 0x62c8a7f9;  /* 0x100dde030 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1d0) = 0xb602c312;  /* 0x100dde044 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1d4) = 0xe7fbe33d;  /* 0x100dde060 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1d8) = 0x5739b3e5;  /* 0x100dde084 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1dc) = 0xaf5afdf6;  /* 0x100dde0a0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1e0) = 0xfb410cc2;  /* 0x100dde0b4 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1e4) = 0xbffbfff7;  /* 0x100dde0d0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1e8) = 0x1a7a7c35;  /* 0x100dde0ec */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1ec) = 0xe811ff36;  /* 0x100dde100 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1f0) = 0x3cdb9bdd;  /* 0x100dde114 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1f4) = 0xceb018de;  /* 0x100dde128 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1f8) = 0xdde0eb2a;  /* 0x100dde13c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x1fc) = 0x5593c401;  /* 0x100dde15c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x200) = 0x82f63b78;  /* 0x100dde180 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x204) = 0x709db87b;  /* 0x100dde19c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x208) = 0x63cd4b8f;  /* 0x100dde1b0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x20c) = 0x91a6c88c;  /* 0x100dde1cc */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x210) = 0xff7fae77;  /* 0x100dde1e8 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x214) = 0xb7072f64;  /* 0x100dde1fc */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x218) = 0xa457dc90;  /* 0x100dde210 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x21c) = 0x563c5f93;  /* 0x100dde238 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x220) = 0x82f63b7;  /* 0x100dde25c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x224) = 0xff7ff7bf;  /* 0x100dde278 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x228) = 0xe9141340;  /* 0x100dde28c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x22c) = 0x1b7f9043;  /* 0x100dde2b4 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x230) = 0xcfb5f4a8;  /* 0x100dde2c8 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x234) = 0x3dde77ab;  /* 0x100dde2dc */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x238) = 0x2e8e845f;  /* 0x100dde2f0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x23c) = 0xdce5075c;  /* 0x100dde30c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x240) = 0x9ebfffb7;  /* 0x100dde328 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x244) = 0x60c37f14;  /* 0x100dde33c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x248) = 0x73938ce0;  /* 0x100dde350 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x24c) = 0x81f80fe3;  /* 0x100dde364 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x250) = 0x55326b08;  /* 0x100dde388 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x254) = 0xa759e80b;  /* 0x100dde3b0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x258) = 0xb4091bff;  /* 0x100dde3cc */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x25c) = 0x466298fc;  /* 0x100dde3e0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x260) = 0xdbf1fcde;  /* 0x100dde3fc */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x264) = 0xea1a27db;  /* 0x100dde418 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x268) = 0xf9fef56f;  /* 0x100dde434 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x26c) = 0xb21572c;  /* 0x100dde458 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x270) = 0xdfeb33c7;  /* 0x100dde46c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x274) = 0x2d80b0c4;  /* 0x100dde488 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x278) = 0x3ed04330;  /* 0x100dde49c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x27c) = 0xccbbc033;  /* 0x100dde4b0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x280) = 0xabffbfa6;  /* 0x100dde4cc */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x284) = 0x502036a5;  /* 0x100dde4e0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x288) = 0x4370c551;  /* 0x100dde4f4 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x28c) = 0xb11b4652;  /* 0x100dde508 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x290) = 0xfb80ab44;  /* 0x100dde52c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x294) = 0xd7bfe3fb;  /* 0x100dde548 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x298) = 0xd6eef3de;  /* 0x100dde564 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x29c) = 0x76a3d56f;  /* 0x100dde580 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2a0) = 0x2892ed69;  /* 0x100dde594 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2a4) = 0xfeff7e6f;  /* 0x100dde5b0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2a8) = 0xcdb9fffe;  /* 0x100dde5cc */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2ac) = 0x7fff5edd;  /* 0x100dde5e8 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2b0) = 0xef087a76;  /* 0x100dde60c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2b4) = 0x87356337;  /* 0x100dde62c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2b8) = 0xe330a81;  /* 0x100dde640 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2bc) = 0xfc588982;  /* 0x100dde65c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2c0) = 0xb21572c9;  /* 0x100dde684 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2c4) = 0x407ef1ca;  /* 0x100dde698 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2c8) = 0x532e023e;  /* 0x100dde6ac */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2cc) = 0xffffffff5eba7ec2;  /* 0x100dde6cc */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2d0) = 0x758fe5d6;  /* 0x100dde6e0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2d4) = 0x87e466d5;  /* 0x100dde6f4 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2d8) = 0x94b49521;  /* 0x100dde718 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2dc) = 0xe7dfb6f6;  /* 0x100dde734 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2e0) = 0x38cc2a06;  /* 0x100dde750 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2e4) = 0xcaa7a905;  /* 0x100dde764 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2e8) = 0xffffffff2608a50e;  /* 0x100dde784 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2ec) = 0x2b9cd9f2;  /* 0x100dde798 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2f0) = 0xff56bd19;  /* 0x100dde7c0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2f4) = 0xd3d3e1a;  /* 0x100dde7d4 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2f8) = 0x7fc01ead;  /* 0x100dde7f8 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x2fc) = 0xec064eed;  /* 0x100dde81c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x300) = 0xc38d26c4;  /* 0x100dde838 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x304) = 0x31e6a5c7;  /* 0x100dde84c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x308) = 0xa6f6d6ff;  /* 0x100dde868 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x30c) = 0xd0ddd530;  /* 0x100dde87c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x310) = 0x8457fffb;  /* 0x100dde898 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x314) = 0xf67c32d8;  /* 0x100dde8ac */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x318) = 0xe52cc12c;  /* 0x100dde8c0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x31c) = 0x1747422f;  /* 0x100dde8dc */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x320) = 0x49547e0b;  /* 0x100dde8f0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x324) = 0xbb3ffd08;  /* 0x100dde904 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x328) = 0xad6f7efc;  /* 0x100dde920 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x32c) = 0x7fdecdff;  /* 0x100dde93c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x330) = 0x8ecee914;  /* 0x100dde958 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x334) = 0x7ca56a17;  /* 0x100dde974 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x338) = 0xe7de8dad;  /* 0x100dde994 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x33c) = 0x9d9e1ae0;  /* 0x100dde9a8 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x340) = 0xffffffffc3ef0975;  /* 0x100dde9d0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x344) = 0x21b862a8;  /* 0x100dde9e4 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x348) = 0x32e8915c;  /* 0x100dde9f8 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x34c) = 0xc083125f;  /* 0x100ddea20 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x350) = 0x144976b4;  /* 0x100ddea34 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x354) = 0xe622f5b7;  /* 0x100ddea48 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x358) = 0xf5720643;  /* 0x100ddea5c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x35c) = 0x7198540;  /* 0x100ddea70 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x360) = 0x590ab964;  /* 0x100ddea84 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x364) = 0xffffffffa52e1902;  /* 0x100ddeaac */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x368) = 0xfdffcfbf;  /* 0x100ddeac8 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x36c) = 0x4a5a4a90;  /* 0x100ddeaf0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x370) = 0x9e902e7b;  /* 0x100ddeb04 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x374) = 0x6cfbad78;  /* 0x100ddeb2c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x378) = 0x7fab5e8c;  /* 0x100ddeb40 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x37c) = 0x8dc0dd8f;  /* 0x100ddeb68 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x380) = 0xce297c32;  /* 0x100ddeb8c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x384) = 0xbf7f7f9b;  /* 0x100ddeba8 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x388) = 0x1eeffeef;  /* 0x100ddebc4 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x38c) = 0xf0605bee;  /* 0x100ddebe8 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x390) = 0x24aa3f05;  /* 0x100ddebfc */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x394) = 0xd6c1bc06;  /* 0x100ddec24 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x398) = 0xffffffff3a6eb00d;  /* 0x100ddec44 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x39c) = 0x37faccf1;  /* 0x100ddec58 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3a0) = 0xedfbf4d7;  /* 0x100ddec74 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3a4) = 0xffffffff647d8c29;  /* 0x100ddec94 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3a8) = 0x88d28022;  /* 0x100ddeca8 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3ac) = 0x7ab90321;  /* 0x100ddecd0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3b0) = 0xffffffff518c9835;  /* 0x100ddecf0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3b4) = 0x5c18e4c9;  /* 0x100dded04 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3b8) = 0x4f48173d;  /* 0x100dded18 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3bc) = 0xbd23943e;  /* 0x100dded40 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3c0) = 0xfb7f6f75;  /* 0x100dded5c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3c4) = 0x105ec76;  /* 0x100dded70 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3c8) = 0x12551f82;  /* 0x100dded8c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3cc) = 0xfc3ebc95;  /* 0x100ddeda8 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3d0) = 0x34f4f86a;  /* 0x100ddedbc */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3d4) = 0xc69f7b69;  /* 0x100ddedd0 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3d8) = 0xd5cf889d;  /* 0x100ddede4 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3dc) = 0x27a40b9e;  /* 0x100ddedf8 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3e0) = 0x79b737ba;  /* 0x100ddee0c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3e4) = 0x8bdcb4b9;  /* 0x100ddee20 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3e8) = 0x988c474d;  /* 0x100ddee48 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3ec) = 0x6ae7c44e;  /* 0x100ddee5c */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3f0) = 0xffedb9e7;  /* 0x100ddee78 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3f4) = 0x5f5fbbae;  /* 0x100ddee94 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3f8) = 0x5f16d052;  /* 0x100ddeea8 */
    *(uint64_t *)((ax_dispatch(0x101df71f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (t4 ^ t3) ? 1 : 0))) + 0x3fc) = 0xad7d5351;  /* 0x100ddeebc */
    *(uint64_t *)(0x101df71f8) = 0x1;  /* 0x100ddeec4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x4;  /* 0x100ddeed4 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((t4 ^ t3) + 0x108)) < 0x1)) goto L_100ddeef8;  /* 0x100ddeef4 */
    goto L_100ddd454;  /* 0x100ddeef4 */
    t6 = sub_1018973d4(t4 ^ t3, 0x4, a1, 0x0, a4, a5);  /* 0x100ddeef8 */
L_100ddd454:;  /* target 0x100ddd454 was not a block leader */
    /* control continues at the address above */
L_100ddd518:;  /* target 0x100ddd518 was not a block leader */
    /* control continues at the address above */
L_100ddd52c:;  /* target 0x100ddd52c was not a block leader */
    /* control continues at the address above */
L_100ddd540:;  /* target 0x100ddd540 was not a block leader */
    /* control continues at the address above */
L_100ddeef8:;  /* target 0x100ddeef8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ddeefc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ddeefc */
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
    uint64_t v10_930 = 0;  /* reconstructed temporary */
    uint64_t v11_120 = 0;  /* reconstructed temporary */
    uint64_t v11_164 = 0;  /* reconstructed temporary */
    uint64_t v11_1a8 = 0;  /* reconstructed temporary */
    uint64_t v11_1d0 = 0;  /* reconstructed temporary */
    uint64_t v11_1f8 = 0;  /* reconstructed temporary */
    uint64_t v11_228 = 0;  /* reconstructed temporary */
    uint64_t v11_24 = 0;  /* reconstructed temporary */
    uint64_t v11_2a8 = 0;  /* reconstructed temporary */
    uint64_t v11_2d8 = 0;  /* reconstructed temporary */
    uint64_t v11_308 = 0;  /* reconstructed temporary */
    uint64_t v11_358 = 0;  /* reconstructed temporary */
    uint64_t v11_388 = 0;  /* reconstructed temporary */
    uint64_t v11_3b8 = 0;  /* reconstructed temporary */
    uint64_t v11_3d4 = 0;  /* reconstructed temporary */
    uint64_t v11_410 = 0;  /* reconstructed temporary */
    uint64_t v11_444 = 0;  /* reconstructed temporary */
    uint64_t v11_47c = 0;  /* reconstructed temporary */
    uint64_t v11_4c = 0;  /* reconstructed temporary */
    uint64_t v11_4c0 = 0;  /* reconstructed temporary */
    uint64_t v11_52c = 0;  /* reconstructed temporary */
    uint64_t v11_574 = 0;  /* reconstructed temporary */
    uint64_t v11_5b8 = 0;  /* reconstructed temporary */
    uint64_t v11_5d4 = 0;  /* reconstructed temporary */
    uint64_t v11_60c = 0;  /* reconstructed temporary */
    uint64_t v11_678 = 0;  /* reconstructed temporary */
    uint64_t v11_694 = 0;  /* reconstructed temporary */
    uint64_t v11_6e4 = 0;  /* reconstructed temporary */
    uint64_t v11_700 = 0;  /* reconstructed temporary */
    uint64_t v11_730 = 0;  /* reconstructed temporary */
    uint64_t v11_74c = 0;  /* reconstructed temporary */
    uint64_t v11_768 = 0;  /* reconstructed temporary */
    uint64_t v11_784 = 0;  /* reconstructed temporary */
    uint64_t v11_7b4 = 0;  /* reconstructed temporary */
    uint64_t v11_7e4 = 0;  /* reconstructed temporary */
    uint64_t v11_800 = 0;  /* reconstructed temporary */
    uint64_t v11_82c = 0;  /* reconstructed temporary */
    uint64_t v11_868 = 0;  /* reconstructed temporary */
    uint64_t v11_8a8 = 0;  /* reconstructed temporary */
    uint64_t v11_8dc = 0;  /* reconstructed temporary */
    uint64_t v11_8f8 = 0;  /* reconstructed temporary */
    uint64_t v11_914 = 0;  /* reconstructed temporary */
    uint64_t v11_b4 = 0;  /* reconstructed temporary */
    uint64_t v11_d8 = 0;  /* reconstructed temporary */
    uint64_t v12_884 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081990)) == 0x0)) goto L_100ddf068;  /* 0x100ddef7c */
    *(uint64_t *)(0x102081990) = 0x1;  /* 0x100ddef84 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x108)) < 0x1)) goto L_100de0968;  /* 0x100ddefac */
    /* 0x100ddefcc: fsub v0.4s, v1.4s, v0.4s */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)(a1);  /* 0x100ddefd0 */
    t1 = (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4)) ^ (*(uint32_t *)(a1)) & (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4));  /* 0x100ddefdc */
    t2 = *(uint32_t *)((0x101dc1050) + (((*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (xzr))) & ~ t1) | (t1 & ~ (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (xzr))))));  /* 0x100ddeff4 */
    /* decoy store removed: slot never read */
    if ((0x0 == (*(uint32_t *)(a1)))) goto L_100ddf058;  /* 0x100ddf014 */
    t3 = (t2 ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4))) ^ (*(uint32_t *)(a1)) & (t2 ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4)));  /* 0x100ddf01c */
    t4 = ((*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (*(uint32_t *)(a1) + 0x0))) & ~ t3) | (t3 & ~ (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (*(uint32_t *)(a1) + 0x0))));  /* 0x100ddf034 */
    t5 = (*(uint32_t *)((0x101dc1050) + (t4))) ^ (t2 ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4)));  /* 0x100ddf03c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1) + 0x0) == (*(uint32_t *)(a1)))) goto L_100ddf058;  /* 0x100ddf054 */
    goto L_100ddf018;  /* 0x100ddf054 */
    return (uint64_t)t5;  /* 0x100ddf064 */
    *(uint64_t *)(0x101dc1050) = (*(uint32_t *)(*(uint32_t *)(a1) + 0x101dc0000)) ^ 0xa6460000;  /* 0x100ddf08c */
    *(uint64_t *)(0x101dc1050 + 0x8) = 0x121557228;  /* 0x100ddf08c */
    *(uint64_t *)(0x101dc1050 + 0x8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x8)) ^ 0x39900000;  /* 0x100ddf0ac */
    *(uint64_t *)(0x101dc1050 + 0x10) = 0x189f07228;  /* 0x100ddf0ac */
    *(uint64_t *)(0x101dc1050 + 0x10) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x10)) ^ 0x3bd50000;  /* 0x100ddf0cc */
    *(uint64_t *)(0x101dc1050 + 0x18) = 0x10fad7228;  /* 0x100ddf0cc */
    t6 = (0x351e0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x18))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x18)) & ~ 0x351e0000);  /* 0x100ddf0e4 */
    *(uint64_t *)(0x101dc1050 + 0x18) = t6 ^ 0x6a270000;  /* 0x100ddf100 */
    *(uint64_t *)(0x101dc1050 + 0x20) = 0x162797228;  /* 0x100ddf100 */
    t7 = (0x3be80000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x20))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x20)) & ~ 0x3be80000);  /* 0x100ddf118 */
    *(uint64_t *)(0x101dc1050 + 0x20) = t7 ^ 0x36e70000;  /* 0x100ddf134 */
    *(uint64_t *)(0x101dc1050 + 0x28) = 0x1a3567228;  /* 0x100ddf134 */
    t8 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x28)) | ~ 0x7ecb0000) & ~ ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x28)) & ~ 0x7ecb0000);  /* 0x100ddf150 */
    *(uint64_t *)(0x101dc1050 + 0x28) = t8;  /* 0x100ddf168 */
    *(uint64_t *)(0x101dc1050 + 0x30) = 0x18caa7228;  /* 0x100ddf168 */
    t9 = (0x3ffd0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x30))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x30)) & ~ 0x3ffd0000);  /* 0x100ddf180 */
    *(uint64_t *)(0x101dc1050 + 0x30) = t9 ^ 0x43ef0000;  /* 0x100ddf19c */
    *(uint64_t *)(0x101dc1050 + 0x38) = 0x39890000;  /* 0x100ddf19c */
    t10 = (0x470e0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x38))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x38)) & ~ 0x470e0000);  /* 0x100ddf1c0 */
    *(uint64_t *)(0x101dc1050 + 0x38) = t10 ^ 0xa0710000;  /* 0x100ddf1d4 */
    *(uint64_t *)(0x101dc1050 + 0x40) = 0x5ff40000;  /* 0x100ddf1d4 */
    t11 = (0x57f20000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x40))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x40)) & ~ 0x57f20000);  /* 0x100ddf1ec */
    *(uint64_t *)(0x101dc1050 + 0x40) = t11 ^ 0x3d5e0000;  /* 0x100ddf210 */
    *(uint64_t *)(0x101dc1050 + 0x48) = 0xbffc0000;  /* 0x100ddf210 */
    t12 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x48)) + ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x48)) & 0xdf890000 - 0xdf890000);  /* 0x100ddf228 */
    *(uint64_t *)(0x101dc1050 + 0x48) = t12;  /* 0x100ddf240 */
    *(uint64_t *)(0x101dc1050 + 0x50) = 0x7ffc0000;  /* 0x100ddf240 */
    *(uint64_t *)(0x101dc1050 + 0x50) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x50)) ^ 0x70e60000;  /* 0x100ddf274 */
    *(uint64_t *)(0x101dc1050 + 0x58) = 0x7ace0000;  /* 0x100ddf274 */
    *(uint64_t *)(0x101dc1050 + 0x58) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x58)) ^ 0x41760000;  /* 0x100ddf29c */
    *(uint64_t *)(0x101dc1050 + 0x60) = 0xbb2a0000;  /* 0x100ddf29c */
    t13 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x60)) + 0xfff0000) - ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x60)) & 0xfff0000);  /* 0x100ddf2b4 */
    *(uint64_t *)(0x101dc1050 + 0x60) = t13;  /* 0x100ddf2c4 */
    *(uint64_t *)(0x101dc1050 + 0x68) = 0x4b5a0000;  /* 0x100ddf2c4 */
    *(uint64_t *)(0x101dc1050 + 0x68) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x68)) ^ 0x9b5c0000;  /* 0x100ddf2ec */
    *(uint64_t *)(0x101dc1050 + 0x70) = 0xd9230000;  /* 0x100ddf2ec */
    *(uint64_t *)(0x101dc1050 + 0x70) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x70)) ^ 0x6c6c0000;  /* 0x100ddf30c */
    *(uint64_t *)(0x101dc1050 + 0x78) = 0x9360000;  /* 0x100ddf30c */
    *(uint64_t *)(0x101dc1050 + 0x78) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x78)) ^ 0xfb050000;  /* 0x100ddf338 */
    *(uint64_t *)(0x101dc1050 + 0x80) = 0xffffffff4e3dffff;  /* 0x100ddf338 */
    t14 = (0x4bf90000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x80))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x80)) & ~ 0x4bf90000);  /* 0x100ddf350 */
    *(uint64_t *)(0x101dc1050 + 0x80) = t14 ^ 0x53950000;  /* 0x100ddf36c */
    *(uint64_t *)(0x101dc1050 + 0x88) = 0x2a700000;  /* 0x100ddf36c */
    t15 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x88)) + ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x88)) & 0x39520000 - 0x39520000);  /* 0x100ddf384 */
    *(uint64_t *)(0x101dc1050 + 0x88) = t15;  /* 0x100ddf394 */
    *(uint64_t *)(0x101dc1050 + 0x90) = 0x39710000;  /* 0x100ddf394 */
    t16 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x90)) & ~ 0x86bc0000) | ~ ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x90)) | ~ 0x86bc0000);  /* 0x100ddf3b0 */
    *(uint64_t *)(0x101dc1050 + 0x90) = t16;  /* 0x100ddf3c4 */
    *(uint64_t *)(0x101dc1050 + 0x98) = 0x1da50000;  /* 0x100ddf3c4 */
    t17 = (0x75760000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x98))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x98)) & ~ 0x75760000);  /* 0x100ddf3dc */
    *(uint64_t *)(0x101dc1050 + 0x98) = t17 ^ 0xe4120000;  /* 0x100ddf400 */
    *(uint64_t *)(0x101dc1050 + 0xa0) = 0x779f0000;  /* 0x100ddf400 */
    *(uint64_t *)(0x101dc1050 + 0xa0) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xa0)) ^ 0xf2bd0000;  /* 0x100ddf428 */
    *(uint64_t *)(0x101dc1050 + 0xa8) = 0x35f60000;  /* 0x100ddf428 */
    t18 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xa8)) + 0x19420000) - ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xa8)) & 0x19420000);  /* 0x100ddf440 */
    *(uint64_t *)(0x101dc1050 + 0xa8) = t18;  /* 0x100ddf450 */
    *(uint64_t *)(0x101dc1050 + 0xb0) = 0xf5ce0000;  /* 0x100ddf450 */
    t19 = (0x82be0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xb0))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xb0)) & 0x7d410000);  /* 0x100ddf470 */
    *(uint64_t *)(0x101dc1050 + 0xb0) = t19;  /* 0x100ddf480 */
    *(uint64_t *)(0x101dc1050 + 0xb8) = 0x1c8c0000;  /* 0x100ddf480 */
    t20 = (0x68020000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xb8))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xb8)) & ~ 0x68020000);  /* 0x100ddf498 */
    *(uint64_t *)(0x101dc1050 + 0xb8) = t20;  /* 0x100ddf4bc */
    *(uint64_t *)(0x101dc1050 + 0xc0) = 0x81420000;  /* 0x100ddf4bc */
    t21 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xc0)) + ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xc0)) & 0x40b00000 - 0x40b00000);  /* 0x100ddf4d4 */
    *(uint64_t *)(0x101dc1050 + 0xc0) = t21;  /* 0x100ddf4f8 */
    *(uint64_t *)(0x101dc1050 + 0xc8) = 0xebbd0000;  /* 0x100ddf4f8 */
    *(uint64_t *)(0x101dc1050 + 0xc8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xc8)) ^ 0x67f10000;  /* 0x100ddf518 */
    *(uint64_t *)(0x101dc1050 + 0xd0) = 0x5bca0000;  /* 0x100ddf518 */
    t22 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xd0)) + ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xd0)) & 0xa7580000 - 0xa7580000);  /* 0x100ddf530 */
    *(uint64_t *)(0x101dc1050 + 0xd0) = t22;  /* 0x100ddf540 */
    *(uint64_t *)(0x101dc1050 + 0xd8) = 0x10ae0000;  /* 0x100ddf540 */
    t23 = (0x61ca0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xd8))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xd8)) & ~ 0x61ca0000);  /* 0x100ddf558 */
    *(uint64_t *)(0x101dc1050 + 0xd8) = t23 ^ 0xb1530000;  /* 0x100ddf574 */
    *(uint64_t *)(0x101dc1050 + 0xe0) = 0x869d0000;  /* 0x100ddf574 */
    t24 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xe0)) + ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xe0)) & 0x75610000 - 0x75610000);  /* 0x100ddf58c */
    *(uint64_t *)(0x101dc1050 + 0xe0) = t24;  /* 0x100ddf59c */
    *(uint64_t *)(0x101dc1050 + 0xe8) = 0x99bc0000;  /* 0x100ddf59c */
    *(uint64_t *)(0x101dc1050 + 0xe8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xe8)) ^ 0xee0a0000;  /* 0x100ddf5bc */
    *(uint64_t *)(0x101dc1050 + 0xf0) = 0xa8ae0000;  /* 0x100ddf5bc */
    t25 = (0xa81c0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xf0))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xf0)) & ~ 0xa81c0000);  /* 0x100ddf5d4 */
    *(uint64_t *)(0x101dc1050 + 0xf0) = t25 ^ 0x38f60000;  /* 0x100ddf5f8 */
    *(uint64_t *)(0x101dc1050 + 0xf8) = 0x30170000;  /* 0x100ddf5f8 */
    *(uint64_t *)(0x101dc1050 + 0xf8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xf8)) ^ 0xd40e0000;  /* 0x100ddf618 */
    *(uint64_t *)(0x101dc1050 + 0x100) = 0x436f0000;  /* 0x100ddf618 */
    t26 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x100)) & ~ 0x4efc0000) | ~ ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x100)) | ~ 0x4efc0000);  /* 0x100ddf630 */
    *(uint64_t *)(0x101dc1050 + 0x100) = t26;  /* 0x100ddf634 */
    *(uint64_t *)(0x101dc1050 + 0x104) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x104)) ^ 0x47b00000;  /* 0x100ddf648 */
    t27 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x108)) & 0xf36d0000) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x108)) & ~ 0xf36d0000);  /* 0x100ddf664 */
    *(uint64_t *)(0x101dc1050 + 0x108) = t27;  /* 0x100ddf66c */
    *(uint64_t *)(0x101dc1050 + 0x10c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x10c)) ^ 0x97a50000;  /* 0x100ddf680 */
    *(uint64_t *)(0x101dc1050 + 0x110) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x110)) ^ 0xab980000;  /* 0x100ddf694 */
    *(uint64_t *)(0x101dc1050 + 0x114) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x114)) ^ 0x1c2e0000;  /* 0x100ddf6a8 */
    t28 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x118)) | ~ 0x5dc20000) & ~ ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x118)) & ~ 0x5dc20000);  /* 0x100ddf6c0 */
    *(uint64_t *)(0x101dc1050 + 0x118) = t28;  /* 0x100ddf6c8 */
    t29 = (0x80310000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x11c))) & ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x11c)) | 0x7fce0000);  /* 0x100ddf6e8 */
    *(uint64_t *)(0x101dc1050 + 0x11c) = t29;  /* 0x100ddf6ec */
    *(uint64_t *)(0x101dc1050 + 0x120) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x120)) ^ 0xa74f0000;  /* 0x100ddf700 */
    t30 = (0x31d10000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x124))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x124)) & ~ 0x31d10000);  /* 0x100ddf718 */
    *(uint64_t *)(0x101dc1050 + 0x124) = t30 ^ 0xf1f10000;  /* 0x100ddf728 */
    t31 = (0xa69a0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x128))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x128)) & ~ 0xa69a0000);  /* 0x100ddf740 */
    *(uint64_t *)(0x101dc1050 + 0x128) = t31;  /* 0x100ddf744 */
    *(uint64_t *)(0x101dc1050 + 0x12c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x12c)) ^ 0xfe760000;  /* 0x100ddf758 */
    t32 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x130)) & ~ 0xd5d80000) | ~ ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x130)) | ~ 0xd5d80000);  /* 0x100ddf774 */
    *(uint64_t *)(0x101dc1050 + 0x130) = t32;  /* 0x100ddf77c */
    *(uint64_t *)(0x101dc1050 + 0x134) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x134)) ^ 0x38c70000;  /* 0x100ddf790 */
    *(uint64_t *)(0x101dc1050 + 0x138) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x138)) ^ 0x87f90000;  /* 0x100ddf7a4 */
    *(uint64_t *)(0x101dc1050 + 0x13c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x13c)) ^ 0x30db0000;  /* 0x100ddf7b8 */
    *(uint64_t *)(0x101dc1050 + 0x140) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x140)) ^ 0xf69a0000;  /* 0x100ddf7cc */
    t33 = (0x38ad0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x144))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x144)) & ~ 0x38ad0000);  /* 0x100ddf7e4 */
    *(uint64_t *)(0x101dc1050 + 0x144) = t33 ^ 0x58170000;  /* 0x100ddf7f4 */
    *(uint64_t *)(0x101dc1050 + 0x148) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x148)) ^ 0xcf5f0000;  /* 0x100ddf808 */
    t34 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x14c)) | ~ 0xefe80000) & ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x14c)) | 0xefe80000);  /* 0x100ddf824 */
    *(uint64_t *)(0x101dc1050 + 0x14c) = t34;  /* 0x100ddf828 */
    *(uint64_t *)(0x101dc1050 + 0x150) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x150)) ^ 0x243f0000;  /* 0x100ddf83c */
    t35 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x154)) & ~ 0x21b90000) | ~ ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x154)) | ~ 0x21b90000);  /* 0x100ddf858 */
    *(uint64_t *)(0x101dc1050 + 0x154) = t35;  /* 0x100ddf860 */
    *(uint64_t *)(0x101dc1050 + 0x158) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x158)) ^ 0x9db40000;  /* 0x100ddf874 */
    t36 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x15c)) | ~ 0xae550000) & ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x15c)) | 0xae550000);  /* 0x100ddf890 */
    *(uint64_t *)(0x101dc1050 + 0x15c) = t36;  /* 0x100ddf894 */
    t37 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x160)) & 0x58110000) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x160)) & ~ 0x58110000);  /* 0x100ddf8b0 */
    *(uint64_t *)(0x101dc1050 + 0x160) = t37;  /* 0x100ddf8b8 */
    t38 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x164)) + 0xecf60000) - ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x164)) & 0xecf60000);  /* 0x100ddf8d0 */
    *(uint64_t *)(0x101dc1050 + 0x164) = t38;  /* 0x100ddf8d4 */
    *(uint64_t *)(0x101dc1050 + 0x168) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x168)) ^ 0xc3b0000;  /* 0x100ddf8e8 */
    t39 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x16c)) | ~ 0x3bf10000) & (0x3bf10000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x16c)));  /* 0x100ddf900 */
    *(uint64_t *)(0x101dc1050 + 0x16c) = t39;  /* 0x100ddf908 */
    t40 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x170)) & 0x2ba20000) | ~ ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x170)) | ~ 0xd45d0000);  /* 0x100ddf928 */
    *(uint64_t *)(0x101dc1050 + 0x170) = t40;  /* 0x100ddf92c */
    t41 = (0xcc800000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x174))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x174)) & ~ 0xcc800000);  /* 0x100ddf944 */
    *(uint64_t *)(0x101dc1050 + 0x174) = t41;  /* 0x100ddf948 */
    *(uint64_t *)(0x101dc1050 + 0x178) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x178)) ^ 0x4e820000;  /* 0x100ddf95c */
    *(uint64_t *)(0x101dc1050 + 0x17c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x17c)) ^ 0x62b00000;  /* 0x100ddf970 */
    t42 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x180)) | ~ 0xa9330000) & (0xa9330000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x180)));  /* 0x100ddf988 */
    *(uint64_t *)(0x101dc1050 + 0x180) = t42;  /* 0x100ddf990 */
    t43 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x184)) & ~ 0x21d10000) | ~ ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x184)) | ~ 0x21d10000);  /* 0x100ddf9a8 */
    *(uint64_t *)(0x101dc1050 + 0x184) = t43;  /* 0x100ddf9ac */
    *(uint64_t *)(0x101dc1050 + 0x188) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x188)) ^ 0x65ad0000;  /* 0x100ddf9c0 */
    t44 = (0x4f0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x18c))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x18c)) & ~ 0x4f0000);  /* 0x100ddf9d8 */
    *(uint64_t *)(0x101dc1050 + 0x18c) = t44 ^ 0x45410000;  /* 0x100ddf9e8 */
    *(uint64_t *)(0x101dc1050 + 0x190) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x190)) ^ 0xaf4b0000;  /* 0x100ddf9fc */
    *(uint64_t *)(0x101dc1050 + 0x194) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x194)) ^ 0x372d0000;  /* 0x100ddfa10 */
    t45 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x198)) + ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x198)) & 0x953a0000 - 0x953a0000);  /* 0x100ddfa28 */
    *(uint64_t *)(0x101dc1050 + 0x198) = t45;  /* 0x100ddfa2c */
    *(uint64_t *)(0x101dc1050 + 0x19c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x19c)) ^ 0x15800000;  /* 0x100ddfa40 */
    t46 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1a0)) + ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1a0)) & 0x3c400000 - 0x3c400000);  /* 0x100ddfa58 */
    *(uint64_t *)(0x101dc1050 + 0x1a0) = t46;  /* 0x100ddfa5c */
    *(uint64_t *)(0x101dc1050 + 0x1a4) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1a4)) ^ 0xd1160000;  /* 0x100ddfa70 */
    *(uint64_t *)(0x101dc1050 + 0x1a8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1a8)) ^ 0x1dc30000;  /* 0x100ddfa84 */
    *(uint64_t *)(0x101dc1050 + 0x1ac) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1ac)) ^ 0xbe700000;  /* 0x100ddfa98 */
    t47 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1b0)) + 0xff3c0000) - ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1b0)) & 0xff3c0000);  /* 0x100ddfab0 */
    *(uint64_t *)(0x101dc1050 + 0x1b0) = t47;  /* 0x100ddfab4 */
    *(uint64_t *)(0x101dc1050 + 0x1b4) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1b4)) ^ 0xcdb90000;  /* 0x100ddfac8 */
    *(uint64_t *)(0x101dc1050 + 0x1b8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1b8)) ^ 0xadcb0000;  /* 0x100ddfadc */
    *(uint64_t *)(0x101dc1050 + 0x1bc) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1bc)) ^ 0x34f40000;  /* 0x100ddfaf0 */
    *(uint64_t *)(0x101dc1050 + 0x1c0) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1c0)) ^ 0xe5540000;  /* 0x100ddfb04 */
    *(uint64_t *)(0x101dc1050 + 0x1c4) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1c4)) ^ 0xcce70000;  /* 0x100ddfb18 */
    *(uint64_t *)(0x101dc1050 + 0x1c8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1c8)) ^ 0x14020000;  /* 0x100ddfb2c */
    *(uint64_t *)(0x101dc1050 + 0x1cc) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1cc)) ^ 0xc1bc0000;  /* 0x100ddfb40 */
    t48 = (0x9e4e0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1d0))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1d0)) & ~ 0x9e4e0000);  /* 0x100ddfb58 */
    *(uint64_t *)(0x101dc1050 + 0x1d0) = t48 ^ 0x268c0000;  /* 0x100ddfb68 */
    *(uint64_t *)(0x101dc1050 + 0x1d4) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1d4)) ^ 0xcd2f0000;  /* 0x100ddfb7c */
    t49 = (0x79e80000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1d8))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1d8)) & ~ 0x79e80000);  /* 0x100ddfb94 */
    *(uint64_t *)(0x101dc1050 + 0x1d8) = t49;  /* 0x100ddfb98 */
    *(uint64_t *)(0x101dc1050 + 0x1dc) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1dc)) ^ 0x6e690000;  /* 0x100ddfbac */
    *(uint64_t *)(0x101dc1050 + 0x1e0) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1e0)) ^ 0x45d40000;  /* 0x100ddfbc0 */
    *(uint64_t *)(0x101dc1050 + 0x1e4) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1e4)) ^ 0x30830000;  /* 0x100ddfbd4 */
    t50 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1e8)) | ~ 0x21120000) & (0x21120000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1e8)));  /* 0x100ddfbec */
    *(uint64_t *)(0x101dc1050 + 0x1e8) = t50;  /* 0x100ddfbf4 */
    *(uint64_t *)(0x101dc1050 + 0x1ec) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1ec)) ^ 0xdfb20000;  /* 0x100ddfc08 */
    *(uint64_t *)(0x101dc1050 + 0x1f0) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1f0)) ^ 0x2bc80000;  /* 0x100ddfc1c */
    t51 = (0x91510000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1f4))) & ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1f4)) | 0x6eae0000);  /* 0x100ddfc3c */
    *(uint64_t *)(0x101dc1050 + 0x1f4) = t51;  /* 0x100ddfc40 */
    *(uint64_t *)(0x101dc1050 + 0x1f8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1f8)) ^ 0x21b50000;  /* 0x100ddfc54 */
    t52 = (0xd3f0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1fc))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1fc)) & ~ 0xd3f0000);  /* 0x100ddfc6c */
    *(uint64_t *)(0x101dc1050 + 0x1fc) = t52;  /* 0x100ddfc70 */
    *(uint64_t *)(0x101dc1050 + 0x200) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x200)) ^ 0xc6960000;  /* 0x100ddfc84 */
    *(uint64_t *)(0x101dc1050 + 0x204) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x204)) ^ 0xd72c0000;  /* 0x100ddfc98 */
    t53 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x208)) + ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x208)) & 0x2bb80000 - 0x2bb80000);  /* 0x100ddfcb0 */
    *(uint64_t *)(0x101dc1050 + 0x208) = t53;  /* 0x100ddfcb4 */
    *(uint64_t *)(0x101dc1050 + 0x20c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x20c)) ^ 0xccc00000;  /* 0x100ddfcc8 */
    *(uint64_t *)(0x101dc1050 + 0x210) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x210)) ^ 0xecbf0000;  /* 0x100ddfcdc */
    *(uint64_t *)(0x101dc1050 + 0x214) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x214)) ^ 0xef9b0000;  /* 0x100ddfcf0 */
    t54 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x218)) & ~ 0xc2580000) | ~ ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x218)) | ~ 0xc2580000);  /* 0x100ddfd0c */
    *(uint64_t *)(0x101dc1050 + 0x218) = t54;  /* 0x100ddfd14 */
    t55 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x21c)) + ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x21c)) & 0xcd170000 - 0xcd170000);  /* 0x100ddfd2c */
    *(uint64_t *)(0x101dc1050 + 0x21c) = t55;  /* 0x100ddfd30 */
    *(uint64_t *)(0x101dc1050 + 0x220) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x220)) ^ 0x5a010000;  /* 0x100ddfd44 */
    *(uint64_t *)(0x101dc1050 + 0x224) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x224)) ^ 0xbf940000;  /* 0x100ddfd58 */
    t56 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x228)) + 0x21960000) - ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x228)) & 0x21960000);  /* 0x100ddfd70 */
    *(uint64_t *)(0x101dc1050 + 0x228) = t56;  /* 0x100ddfd74 */
    *(uint64_t *)(0x101dc1050 + 0x22c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x22c)) ^ 0xdf070000;  /* 0x100ddfd88 */
    *(uint64_t *)(0x101dc1050 + 0x230) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x230)) ^ 0xde760000;  /* 0x100ddfd9c */
    t57 = (0x728e0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x234))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x234)) & ~ 0x728e0000);  /* 0x100ddfdb4 */
    *(uint64_t *)(0x101dc1050 + 0x234) = t57;  /* 0x100ddfdb8 */
    t58 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x238)) | ~ 0x51290000) & (0x51290000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x238)));  /* 0x100ddfdd0 */
    *(uint64_t *)(0x101dc1050 + 0x238) = t58;  /* 0x100ddfdd8 */
    t59 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x23c)) | ~ 0x149a0000) & (0x149a0000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x23c)));  /* 0x100ddfdf0 */
    *(uint64_t *)(0x101dc1050 + 0x23c) = t59;  /* 0x100ddfdf8 */
    t60 = (0x47d0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x240))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x240)) & ~ 0x47d0000);  /* 0x100ddfe10 */
    *(uint64_t *)(0x101dc1050 + 0x240) = t60;  /* 0x100ddfe14 */
    *(uint64_t *)(0x101dc1050 + 0x244) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x244)) ^ 0x2ef0000;  /* 0x100ddfe28 */
    t61 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x248)) + ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x248)) & 0x89220000 - 0x89220000);  /* 0x100ddfe40 */
    *(uint64_t *)(0x101dc1050 + 0x248) = t61;  /* 0x100ddfe44 */
    t62 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x24c)) | ~ 0xde190000) & (0xde190000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x24c)));  /* 0x100ddfe5c */
    *(uint64_t *)(0x101dc1050 + 0x24c) = t62;  /* 0x100ddfe64 */
    t63 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x250)) + 0x54ea0000) - ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x250)) & 0x54ea0000);  /* 0x100ddfe7c */
    *(uint64_t *)(0x101dc1050 + 0x250) = t63;  /* 0x100ddfe80 */
    *(uint64_t *)(0x101dc1050 + 0x254) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x254)) ^ 0xf4370000;  /* 0x100ddfe94 */
    *(uint64_t *)(0x101dc1050 + 0x258) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x258)) ^ 0x582c0000;  /* 0x100ddfea8 */
    *(uint64_t *)(0x101dc1050 + 0x25c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x25c)) ^ 0xcbbf0000;  /* 0x100ddfebc */
    *(uint64_t *)(0x101dc1050 + 0x260) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x260)) ^ 0x36220000;  /* 0x100ddfed0 */
    t64 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x264)) | ~ 0xc71f0000) & ~ ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x264)) & ~ 0xc71f0000);  /* 0x100ddfee8 */
    *(uint64_t *)(0x101dc1050 + 0x264) = t64;  /* 0x100ddfef0 */
    t65 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x268)) + 0x1d330000) - ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x268)) & 0x1d330000);  /* 0x100ddff08 */
    *(uint64_t *)(0x101dc1050 + 0x268) = t65;  /* 0x100ddff0c */
    t66 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x26c)) + 0xcda40000) - ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x26c)) & 0xcda40000);  /* 0x100ddff24 */
    *(uint64_t *)(0x101dc1050 + 0x26c) = t66;  /* 0x100ddff28 */
    *(uint64_t *)(0x101dc1050 + 0x270) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x270)) ^ 0x34980000;  /* 0x100ddff3c */
    t67 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x274)) & 0x86c10000) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x274)) & ~ 0x86c10000);  /* 0x100ddff58 */
    *(uint64_t *)(0x101dc1050 + 0x274) = t67;  /* 0x100ddff60 */
    t68 = (0xd2980000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x278))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x278)) & ~ 0xd2980000);  /* 0x100ddff78 */
    *(uint64_t *)(0x101dc1050 + 0x278) = t68 ^ 0x919f0000;  /* 0x100ddff88 */
    t69 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x27c)) + ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x27c)) & 0x4c730000 - 0x4c730000);  /* 0x100ddffa0 */
    *(uint64_t *)(0x101dc1050 + 0x27c) = t69;  /* 0x100ddffa4 */
    t70 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x280)) | ~ 0xa4ee0000) & ~ ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x280)) & ~ 0xa4ee0000);  /* 0x100ddffbc */
    *(uint64_t *)(0x101dc1050 + 0x280) = t70;  /* 0x100ddffc4 */
    *(uint64_t *)(0x101dc1050 + 0x284) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x284)) ^ 0x7a2f0000;  /* 0x100ddffd8 */
    t71 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x288)) | ~ 0x8e8d0000) & ~ ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x288)) & ~ 0x8e8d0000);  /* 0x100ddfff4 */
    *(uint64_t *)(0x101dc1050 + 0x288) = t71;  /* 0x100ddfff8 */
    *(uint64_t *)(0x101dc1050 + 0x28c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x28c)) ^ 0xbd620000;  /* 0x100de000c */
    v11_24 = (0x496b0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x290))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x290)) & ~ 0x496b0000);  /* 0x100de0024 */
    *(uint64_t *)(0x101dc1050 + 0x290) = v11_24 ^ 0x13510000;  /* 0x100de0034 */
    v11_4c = (0xa51a0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x294))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x294)) & ~ 0xa51a0000);  /* 0x100de004c */
    *(uint64_t *)(0x101dc1050 + 0x294) = v11_4c ^ 0xebed0000;  /* 0x100de005c */
    *(uint64_t *)(0x101dc1050 + 0x298) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x298)) ^ 0xdbc60000;  /* 0x100de0070 */
    *(uint64_t *)(0x101dc1050 + 0x29c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x29c)) ^ 0x94cc0000;  /* 0x100de0084 */
    *(uint64_t *)(0x101dc1050 + 0x2a0) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2a0)) ^ 0x2df20000;  /* 0x100de0098 */
    v11_b4 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2a4)) & 0x400c0000) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2a4)) & ~ 0x400c0000);  /* 0x100de00b4 */
    *(uint64_t *)(0x101dc1050 + 0x2a4) = v11_b4;  /* 0x100de00bc */
    v11_d8 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2a8)) & 0xab7c0000) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2a8)) & ~ 0xab7c0000);  /* 0x100de00d8 */
    *(uint64_t *)(0x101dc1050 + 0x2a8) = v11_d8;  /* 0x100de00e0 */
    *(uint64_t *)(0x101dc1050 + 0x2ac) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2ac)) ^ 0xdcfd0000;  /* 0x100de00f4 */
    *(uint64_t *)(0x101dc1050 + 0x2b0) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2b0)) ^ 0xe3270000;  /* 0x100de0108 */
    v11_120 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2b4)) & ~ 0x471c0000) | ~ ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2b4)) | ~ 0x471c0000);  /* 0x100de0120 */
    *(uint64_t *)(0x101dc1050 + 0x2b4) = v11_120;  /* 0x100de0124 */
    *(uint64_t *)(0x101dc1050 + 0x2b8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2b8)) ^ 0x850f0000;  /* 0x100de0138 */
    *(uint64_t *)(0x101dc1050 + 0x2bc) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2bc)) ^ 0x6d360000;  /* 0x100de014c */
    v11_164 = (0xb92f0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2c0))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2c0)) & ~ 0xb92f0000);  /* 0x100de0164 */
    *(uint64_t *)(0x101dc1050 + 0x2c0) = v11_164;  /* 0x100de0168 */
    *(uint64_t *)(0x101dc1050 + 0x2c4) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2c4)) ^ 0xc2810000;  /* 0x100de017c */
    *(uint64_t *)(0x101dc1050 + 0x2c8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2c8)) ^ 0x24980000;  /* 0x100de0190 */
    v11_1a8 = (0x61d0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2cc))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2cc)) & ~ 0x61d0000);  /* 0x100de01a8 */
    *(uint64_t *)(0x101dc1050 + 0x2cc) = v11_1a8 ^ 0x5c6b0000;  /* 0x100de01b8 */
    v11_1d0 = (0xdbef0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2d0))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2d0)) & ~ 0xdbef0000);  /* 0x100de01d0 */
    *(uint64_t *)(0x101dc1050 + 0x2d0) = v11_1d0 ^ 0x383c0000;  /* 0x100de01e0 */
    v11_1f8 = (0xa7d60000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2d4))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2d4)) & ~ 0xa7d60000);  /* 0x100de01f8 */
    *(uint64_t *)(0x101dc1050 + 0x2d4) = v11_1f8;  /* 0x100de01fc */
    *(uint64_t *)(0x101dc1050 + 0x2d8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2d8)) ^ 0xdef40000;  /* 0x100de0210 */
    v11_228 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2dc)) + 0xb3180000) - ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2dc)) & 0xb3180000);  /* 0x100de0228 */
    *(uint64_t *)(0x101dc1050 + 0x2dc) = v11_228;  /* 0x100de022c */
    *(uint64_t *)(0x101dc1050 + 0x2e0) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2e0)) ^ 0xe560000;  /* 0x100de0240 */
    *(uint64_t *)(0x101dc1050 + 0x2e4) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2e4)) ^ 0x910d0000;  /* 0x100de0254 */
    *(uint64_t *)(0x101dc1050 + 0x2e8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2e8)) ^ 0x3e210000;  /* 0x100de0268 */
    *(uint64_t *)(0x101dc1050 + 0x2ec) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2ec)) ^ 0x3fe90000;  /* 0x100de027c */
    *(uint64_t *)(0x101dc1050 + 0x2f0) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2f0)) ^ 0xdee60000;  /* 0x100de0290 */
    v11_2a8 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2f4)) + 0xe8fb0000) - ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2f4)) & 0xe8fb0000);  /* 0x100de02a8 */
    *(uint64_t *)(0x101dc1050 + 0x2f4) = v11_2a8;  /* 0x100de02ac */
    *(uint64_t *)(0x101dc1050 + 0x2f8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2f8)) ^ 0xaad40000;  /* 0x100de02c0 */
    v11_2d8 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2fc)) & ~ 0x8f590000) | ~ ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2fc)) | ~ 0x8f590000);  /* 0x100de02d8 */
    *(uint64_t *)(0x101dc1050 + 0x2fc) = v11_2d8;  /* 0x100de02dc */
    *(uint64_t *)(0x101dc1050 + 0x300) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x300)) ^ 0x6aa40000;  /* 0x100de02f0 */
    v11_308 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x304)) | ~ 0xaef0000) & (0xaef0000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x304)));  /* 0x100de0308 */
    *(uint64_t *)(0x101dc1050 + 0x304) = v11_308;  /* 0x100de0310 */
    *(uint64_t *)(0x101dc1050 + 0x308) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x308)) ^ 0x2a80000;  /* 0x100de0324 */
    *(uint64_t *)(0x101dc1050 + 0x30c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x30c)) ^ 0x17800000;  /* 0x100de0338 */
    v11_358 = (0xa8950000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x310))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x310)) & 0x576a0000);  /* 0x100de0358 */
    *(uint64_t *)(0x101dc1050 + 0x310) = v11_358;  /* 0x100de035c */
    *(uint64_t *)(0x101dc1050 + 0x314) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x314)) ^ 0xbee90000;  /* 0x100de0370 */
    v11_388 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x318)) + ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x318)) & 0x4ff0000 - 0x4ff0000);  /* 0x100de0388 */
    *(uint64_t *)(0x101dc1050 + 0x318) = v11_388;  /* 0x100de038c */
    *(uint64_t *)(0x101dc1050 + 0x31c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x31c)) ^ 0xf5dd0000;  /* 0x100de03a0 */
    v11_3b8 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x320)) + 0xd3ee0000) - ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x320)) & 0xd3ee0000);  /* 0x100de03b8 */
    *(uint64_t *)(0x101dc1050 + 0x320) = v11_3b8;  /* 0x100de03bc */
    v11_3d4 = (0xee020000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x324))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x324)) & ~ 0xee020000);  /* 0x100de03d4 */
    *(uint64_t *)(0x101dc1050 + 0x324) = v11_3d4 ^ 0xbb470000;  /* 0x100de03e4 */
    *(uint64_t *)(0x101dc1050 + 0x328) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x328)) ^ 0x7f730000;  /* 0x100de03f8 */
    v11_410 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x32c)) | ~ 0x3f210000) & (0x3f210000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x32c)));  /* 0x100de0410 */
    *(uint64_t *)(0x101dc1050 + 0x32c) = v11_410;  /* 0x100de0418 */
    *(uint64_t *)(0x101dc1050 + 0x330) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x330)) ^ 0x7fd60000;  /* 0x100de042c */
    v11_444 = (0xf7b60000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x334))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x334)) & ~ 0xf7b60000);  /* 0x100de0444 */
    *(uint64_t *)(0x101dc1050 + 0x334) = v11_444;  /* 0x100de0448 */
    *(uint64_t *)(0x101dc1050 + 0x338) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x338)) ^ 0xf8ee0000;  /* 0x100de045c */
    v11_47c = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x33c)) & 0x752a0000) | ~ ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x33c)) | ~ 0x8ad50000);  /* 0x100de047c */
    *(uint64_t *)(0x101dc1050 + 0x33c) = v11_47c;  /* 0x100de0480 */
    *(uint64_t *)(0x101dc1050 + 0x340) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x340)) ^ 0xd830000;  /* 0x100de0494 */
    *(uint64_t *)(0x101dc1050 + 0x344) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x344)) ^ 0x7f7d0000;  /* 0x100de04a8 */
    v11_4c0 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x348)) + ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x348)) & 0x20e0000 - 0x20e0000);  /* 0x100de04c0 */
    *(uint64_t *)(0x101dc1050 + 0x348) = v11_4c0;  /* 0x100de04c4 */
    *(uint64_t *)(0x101dc1050 + 0x34c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x34c)) ^ 0x36bc0000;  /* 0x100de04d8 */
    *(uint64_t *)(0x101dc1050 + 0x350) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x350)) ^ 0xc3c50000;  /* 0x100de04ec */
    *(uint64_t *)(0x101dc1050 + 0x354) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x354)) ^ 0xe7d20000;  /* 0x100de0500 */
    *(uint64_t *)(0x101dc1050 + 0x358) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x358)) ^ 0xda680000;  /* 0x100de0514 */
    v11_52c = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x35c)) + 0x606b0000) - ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x35c)) & 0x606b0000);  /* 0x100de052c */
    *(uint64_t *)(0x101dc1050 + 0x35c) = v11_52c;  /* 0x100de0530 */
    *(uint64_t *)(0x101dc1050 + 0x360) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x360)) ^ 0xf3810000;  /* 0x100de0544 */
    *(uint64_t *)(0x101dc1050 + 0x364) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x364)) ^ 0xc1830000;  /* 0x100de0558 */
    v11_574 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x368)) | ~ 0x3fef0000) & ~ ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x368)) & ~ 0x3fef0000);  /* 0x100de0574 */
    *(uint64_t *)(0x101dc1050 + 0x368) = v11_574;  /* 0x100de0578 */
    *(uint64_t *)(0x101dc1050 + 0x36c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x36c)) ^ 0x4b970000;  /* 0x100de058c */
    *(uint64_t *)(0x101dc1050 + 0x370) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x370)) ^ 0xf590000;  /* 0x100de05a0 */
    v11_5b8 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x374)) + ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x374)) & 0x357b0000 - 0x357b0000);  /* 0x100de05b8 */
    *(uint64_t *)(0x101dc1050 + 0x374) = v11_5b8;  /* 0x100de05bc */
    v11_5d4 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x378)) + 0x46550000) - ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x378)) & 0x46550000);  /* 0x100de05d4 */
    *(uint64_t *)(0x101dc1050 + 0x378) = v11_5d4;  /* 0x100de05d8 */
    *(uint64_t *)(0x101dc1050 + 0x37c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x37c)) ^ 0x83610000;  /* 0x100de05ec */
    v11_60c = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x380)) & 0x3f590000) | ~ ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x380)) | ~ 0xc0a60000);  /* 0x100de060c */
    *(uint64_t *)(0x101dc1050 + 0x380) = v11_60c;  /* 0x100de0610 */
    *(uint64_t *)(0x101dc1050 + 0x384) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x384)) ^ 0xa3da0000;  /* 0x100de0624 */
    *(uint64_t *)(0x101dc1050 + 0x388) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x388)) ^ 0x2d630000;  /* 0x100de0638 */
    *(uint64_t *)(0x101dc1050 + 0x38c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x38c)) ^ 0x8630000;  /* 0x100de064c */
    *(uint64_t *)(0x101dc1050 + 0x390) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x390)) ^ 0xc0e20000;  /* 0x100de0660 */
    v11_678 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x394)) + ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x394)) & 0x77c10000 - 0x77c10000);  /* 0x100de0678 */
    *(uint64_t *)(0x101dc1050 + 0x394) = v11_678;  /* 0x100de067c */
    v11_694 = (0x96570000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x398))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x398)) & ~ 0x96570000);  /* 0x100de0694 */
    *(uint64_t *)(0x101dc1050 + 0x398) = v11_694 ^ 0x8a660000;  /* 0x100de06a4 */
    *(uint64_t *)(0x101dc1050 + 0x39c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x39c)) ^ 0xd71c0000;  /* 0x100de06b8 */
    *(uint64_t *)(0x101dc1050 + 0x3a0) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3a0)) ^ 0x7ab40000;  /* 0x100de06cc */
    v11_6e4 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3a4)) + 0x9b5f0000) - ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3a4)) & 0x9b5f0000);  /* 0x100de06e4 */
    *(uint64_t *)(0x101dc1050 + 0x3a4) = v11_6e4;  /* 0x100de06e8 */
    v11_700 = (0x63630000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3a8))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3a8)) & ~ 0x63630000);  /* 0x100de0700 */
    *(uint64_t *)(0x101dc1050 + 0x3a8) = v11_700;  /* 0x100de0704 */
    *(uint64_t *)(0x101dc1050 + 0x3ac) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3ac)) ^ 0x72e00000;  /* 0x100de0728 */
    v11_730 = (0x34b00000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3b0))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3b0)) & ~ 0x34b00000);  /* 0x100de0730 */
    *(uint64_t *)(0x101dc1050 + 0x3b0) = v11_730;  /* 0x100de0744 */
    v11_74c = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3b4)) + ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3b4)) & 0x580000 - 0x580000);  /* 0x100de074c */
    *(uint64_t *)(0x101dc1050 + 0x3b4) = v11_74c;  /* 0x100de0750 */
    v11_768 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3b8)) + ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3b8)) & 0xf4f70000 - 0xf4f70000);  /* 0x100de0768 */
    *(uint64_t *)(0x101dc1050 + 0x3b8) = v11_768;  /* 0x100de076c */
    v11_784 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3bc)) + ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3bc)) & 0xe6b00000 - 0xe6b00000);  /* 0x100de0784 */
    *(uint64_t *)(0x101dc1050 + 0x3bc) = v11_784;  /* 0x100de0788 */
    *(uint64_t *)(0x101dc1050 + 0x3c0) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3c0)) ^ 0x97d30000;  /* 0x100de079c */
    v11_7b4 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3c4)) + 0x61dd0000) - ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3c4)) & 0x61dd0000);  /* 0x100de07b4 */
    *(uint64_t *)(0x101dc1050 + 0x3c4) = v11_7b4;  /* 0x100de07b8 */
    *(uint64_t *)(0x101dc1050 + 0x3c8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3c8)) ^ 0x91550000;  /* 0x100de07dc */
    v11_7e4 = (0x4e110000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3cc))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3cc)) & ~ 0x4e110000);  /* 0x100de07e4 */
    *(uint64_t *)(0x101dc1050 + 0x3cc) = v11_7e4;  /* 0x100de07f8 */
    v11_800 = (0x74230000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3d0))) | ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3d0)) & ~ 0x74230000);  /* 0x100de0800 */
    *(uint64_t *)(0x101dc1050 + 0x3d0) = v11_800;  /* 0x100de081c */
    v11_82c = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3d8)) | ~ 0xbbec0000) & (0xbbec0000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3d8)));  /* 0x100de082c */
    *(uint64_t *)(0x101dc1050 + 0x3d4) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3d4)) ^ 0xe2e90000;  /* 0x100de0830 */
    *(uint64_t *)(0x101dc1050 + 0x3d8) = v11_82c;  /* 0x100de0858 */
    v11_868 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3e0)) & 0x9a930000) | ~ ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3e0)) | ~ 0x656c0000);  /* 0x100de0868 */
    *(uint64_t *)(0x101dc1050 + 0x3dc) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3dc)) ^ 0x57e10000;  /* 0x100de0874 */
    v12_884 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3e4)) + 0xcf3c0000) - ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3e4)) & 0xcf3c0000);  /* 0x100de0884 */
    *(uint64_t *)(0x101dc1050 + 0x3e0) = v11_868;  /* 0x100de0890 */
    *(uint64_t *)(0x101dc1050 + 0x3e4) = v12_884;  /* 0x100de08a0 */
    v11_8a8 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3e8)) & ~ 0x9e640000) | ~ ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3e8)) | ~ 0x9e640000);  /* 0x100de08a8 */
    *(uint64_t *)(0x101dc1050 + 0x3e8) = v11_8a8;  /* 0x100de08b0 */
    *(uint64_t *)(0x101dc1050 + 0x3ec) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3ec)) ^ 0xfd680000;  /* 0x100de08d8 */
    v11_8dc = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3f0)) + 0xfec30000) - ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3f0)) & 0xfec30000);  /* 0x100de08dc */
    *(uint64_t *)(0x101dc1050 + 0x3f0) = v11_8dc;  /* 0x100de08f0 */
    v11_8f8 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3f4)) + 0xfce30000) - ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3f4)) & 0xfce30000);  /* 0x100de08f8 */
    *(uint64_t *)(0x101dc1050 + 0x3f4) = v11_8f8;  /* 0x100de08fc */
    v11_914 = ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3f8)) & ~ 0x49960000) | ~ ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3f8)) | ~ 0x49960000);  /* 0x100de0914 */
    *(uint64_t *)(0x101dc1050 + 0x3f8) = v11_914;  /* 0x100de0918 */
    v10_930 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3fc)) + ((*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3fc)) & 0x28180000 - 0x28180000);  /* 0x100de0930 */
    *(uint64_t *)(0x101dc1050 + 0x3fc) = v10_930;  /* 0x100de0934 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)(a1);  /* 0x100de093c */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(t5 + 0x108)) < (*(uint32_t *)(a1)))) goto L_100de0968;  /* 0x100de0964 */
    goto L_100ddefb0;  /* 0x100de0964 */
    uint64_t t_968 = sub_101897660(t5, a1, a2, a3, a4, a5);  /* 0x100de0968 */
L_100ddefb0:;  /* target 0x100ddefb0 was not a block leader */
    /* control continues at the address above */
L_100ddf018:;  /* target 0x100ddf018 was not a block leader */
    /* control continues at the address above */
L_100ddf058:;  /* target 0x100ddf058 was not a block leader */
    /* control continues at the address above */
L_100ddf068:;  /* target 0x100ddf068 was not a block leader */
    /* control continues at the address above */
L_100de0968:;  /* target 0x100de0968 was not a block leader */
    /* control continues at the address above */
}