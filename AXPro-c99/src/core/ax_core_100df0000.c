/* helpers around 0x100df0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100df0020(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df0020 */
{
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 < 0x1)) goto L_100df0434;  /* 0x100df0140 */
L_100df0144:;
    /* 0x100df0144: fmov s8, s0 */
    /* ldr x9, [x21 + 0x1460] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x1f0)) == (*(uint32_t *)(x0 + 0x1f4)))) {
    L_100df0178:;
        *(uint64_t *)(((*(uint64_t *)((x0 + 0x1f0) + 0x8)) + (*(uint32_t *)(x0 + 0x1f0)))) = *(uint32_t *)((x0 + 0x1f0) + -0x8);  /* 0x100df0180 */
        *(uint64_t *)(x0 + 0x1f0) = (*(uint32_t *)(x0 + 0x1f0)) + 0x1;  /* 0x100df018c */
        /* ldr s0, [x21 + 0xca4] (untracked base) */
        /* 0x100df0198: ucvtf s1, w20 */
        /* 0x100df019c: fmsub s9, s0, s1, s8 */
        /* decoy store removed: slot never read */
        /* 0x100df01b0: fmov s8, s9 */
        if (((*(uint32_t *)(x0 + 0x1f0)) == (*(uint32_t *)(x0 + 0x1f4)))) goto L_100df03f8;  /* 0x100df01b8 */
        goto L_100df0288;  /* 0x100df01b8 */
    }
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(x0 + 0x1f0)) + 0x1) == x0)) {
    L_100df01dc:;
        goto L_100df01f0;  /* 0x100df01e8 */
    }
L_100df01f0:;
    uint64_t t_1fc = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100df01fc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x0 + 0x1f0) + 0x8)) == x0)) {
    L_100df0224:;
        uint64_t t_230 = (uint64_t)_memcpy(t_1fc, *(uint64_t *)((x0 + 0x1f0) + 0x8), (*(int32_t *)(x0 + 0x1f0)) << x0);  /* 0x100df0230 */
        uint64_t t_238 = sub_100d7dea4(*(uint64_t *)((x0 + 0x1f0) + 0x8), *(uint64_t *)((x0 + 0x1f0) + 0x8), (*(int32_t *)(x0 + 0x1f0)) << x0, a3, a4, a5);  /* 0x100df0238 */
    }
    *(uint64_t *)((x0 + 0x1f0) + 0x4) = (x0 > (((*(uint32_t *)(x0 + 0x1f0)) + 0x1) + x0) ? x0 : ((*(uint32_t *)(x0 + 0x1f0)) + 0x1) + x0);  /* 0x100df0240 */
    *(uint64_t *)(((t_1fc) + (*(uint32_t *)(x0 + 0x1f0)))) = *(uint32_t *)((x0 + 0x1f0) + -0x8);  /* 0x100df024c */
    *(uint64_t *)(x0 + 0x1f0) = (*(uint32_t *)(x0 + 0x1f0)) + x0;  /* 0x100df0258 */
    /* ldr s0, [x21 + 0xca4] (untracked base) */
    /* 0x100df0264: ucvtf s1, w20 */
    /* 0x100df0268: fmsub s9, s0, s1, s8 */
    /* decoy store removed: slot never read */
    /* 0x100df027c: fmov s8, s9 */
    if (((*(uint64_t *)((x0 + 0x1f0) + 0x8)) == x0)) goto L_100df03f8;  /* 0x100df0284 */
L_100df0288:;
    /* 0x100df0288: ucvtf s10, w19 */
    /* 0x100df028c: ucvtf s0, w20 */
    /* 0x100df0290: fmul s0, s8, s0 */
    /* 0x100df0294: fdiv s0, s0, s10 */
    /* 0x100df0298: fcvtzs s0, s0 */
    /* 0x100df029c: scvtf s9, s0 */
    /* 0x100df02a0: fsub s0, s8, s9 */
    /* 0x100df02a4: fmov s1, #1.00000000 */
    /* 0x100df02a8: fmaxnm s11, s0, s1 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(x0 + 0x1f0)) + x0) == (*(uint32_t *)((x0 + 0x1f0) + 0x4)))) goto L_100df02cc;  /* 0x100df02c8 */
    goto L_100df03c8;  /* 0x100df02c8 */
L_100df02cc:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(x0 + 0x1f0)) + x0) == x0)) {
    L_100df02ec:;
        goto L_100df0300;  /* 0x100df02f8 */
    }
L_100df0300:;
    uint64_t t_30c = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)((x0 + 0x1f0) + 0x8), (*(int32_t *)(x0 + 0x1f0)) << x0, a3, a4, a5);  /* 0x100df030c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x0 + 0x1f0) + 0x8)) == x0)) {
    L_100df0334:;
        uint64_t t_340 = (uint64_t)_memcpy(t_30c, *(uint64_t *)((x0 + 0x1f0) + 0x8), (*(int32_t *)(x0 + 0x1f0)) << x0);  /* 0x100df0340 */
        uint64_t t_348 = sub_100d7dea4(*(uint64_t *)((x0 + 0x1f0) + 0x8), *(uint64_t *)((x0 + 0x1f0) + 0x8), (*(int32_t *)(x0 + 0x1f0)) << x0, a3, a4, a5);  /* 0x100df0348 */
    }
    *(uint64_t *)((x0 + 0x1f0) + 0x4) = (x0 > (((*(uint32_t *)(x0 + 0x1f0)) + x0) + x0) ? x0 : ((*(uint32_t *)(x0 + 0x1f0)) + x0) + x0);  /* 0x100df0350 */
    *(uint64_t *)(((t_30c) + (*(uint32_t *)(x0 + 0x1f0)))) = x0;  /* 0x100df0358 */
    *(uint64_t *)(x0 + 0x1f0) = (*(uint32_t *)(x0 + 0x1f0)) + x0;  /* 0x100df0364 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x0 + 0x1f0) + 0x8)) > x0)) goto L_100df0384;  /* 0x100df0380 */
    goto L_100df03f8;  /* 0x100df0380 */
L_100df0384:;
    /* 0x100df0384: ucvtf s0, w20 */
    /* 0x100df0388: fmul s0, s8, s0 */
    /* 0x100df038c: fdiv s0, s0, s10 */
    /* 0x100df0390: fcvtzs s0, s0 */
    /* 0x100df0394: scvtf s0, s0 */
    /* 0x100df0398: fsub s1, s9, s0 */
    /* 0x100df039c: fmov s2, #1.00000000 */
    /* 0x100df03a0: fmaxnm s11, s1, s2 */
    /* decoy store removed: slot never read */
    /* 0x100df03bc: fmov s9, s0 */
    if ((((*(uint32_t *)(x0 + 0x1f0)) + x0) == (*(uint32_t *)((x0 + 0x1f0) + 0x4)))) goto L_100df02cc;  /* 0x100df03c4 */
L_100df03c8:;
    *(uint64_t *)(((*(uint64_t *)((x0 + 0x1f0) + 0x8)) + ((*(uint32_t *)(x0 + 0x1f0)) + x0))) = x0;  /* 0x100df03cc */
    *(uint64_t *)(x0 + 0x1f0) = (*(uint32_t *)(x0 + 0x1f0)) + x0;  /* 0x100df03d8 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(x0 + 0x1f0)) + x0) > (*(uint32_t *)((x0 + 0x1f0) + 0x4)))) goto L_100df0384;  /* 0x100df03f4 */
L_100df03f8:;
    /* 0x100df03f8: fmov s0, #1.00000000 */
    /* 0x100df03fc: fmaxnm s0, s9, s0 */
    *(uint64_t *)((x0 + 0x1f0) + -0x8) = x0;  /* 0x100df0400 */
    /* ldr w8, [x21 + 0x1e08] (untracked base) */
    /* [x21 + 0x1e08] = x0 & x0; (untracked base) */  /* 0x100df040c */
    return (uint64_t)t_348;  /* 0x100df0430 */
L_100df0434:;
    uint64_t t_434 = sub_1018ae264(t_348, *(uint64_t *)((x0 + 0x1f0) + 0x8), (*(int32_t *)(x0 + 0x1f0)) << x0, a3, a4, a5);  /* 0x100df0434 */
}

uint64_t sub_100df0438(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df0438 */
{
    uint64_t v8_854 = 0;  /* reconstructed temporary */
    uint64_t v10_4dc = 0;  /* reconstructed temporary */
    uint64_t v10_4ec = 0;  /* reconstructed temporary */
    uint64_t v10_870 = 0;  /* reconstructed temporary */
    uint64_t v11_83c = 0;  /* reconstructed temporary */
    uint64_t v12_538 = 0;  /* reconstructed temporary */
    uint64_t v12_54c = 0;  /* reconstructed temporary */
    uint64_t v12_56c = 0;  /* reconstructed temporary */
    uint64_t v12_584 = 0;  /* reconstructed temporary */
    uint64_t v12_5a4 = 0;  /* reconstructed temporary */
    uint64_t v12_75c = 0;  /* reconstructed temporary */
    uint64_t v12_774 = 0;  /* reconstructed temporary */
    uint64_t v12_7bc = 0;  /* reconstructed temporary */
    uint64_t v12_7ec = 0;  /* reconstructed temporary */
    uint64_t v12_808 = 0;  /* reconstructed temporary */
    uint64_t v12_81c = 0;  /* reconstructed temporary */
    uint64_t v13_5c4 = 0;  /* reconstructed temporary */
    uint64_t v14_600 = 0;  /* reconstructed temporary */
    uint64_t v14_614 = 0;  /* reconstructed temporary */
    uint64_t v14_644 = 0;  /* reconstructed temporary */
    uint64_t v14_65c = 0;  /* reconstructed temporary */
    uint64_t v14_680 = 0;  /* reconstructed temporary */
    uint64_t v14_6b4 = 0;  /* reconstructed temporary */
    uint64_t v14_6d4 = 0;  /* reconstructed temporary */
    uint64_t v14_70c = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819c8)) == 0x0)) {
        *(uint64_t *)(0x1020819c8) = 0x1;  /* 0x100df04bc */
        /* decoy store removed: slot never read */
        v10_4dc = ax_dispatch(0x101df83d8, ((*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1f0)) < 0x1 ? 1 : 0));  /* 0x100df04dc */
        ax_indirect_jump(v10_4dc);  /* runtime-computed target */  /* 0x100df04e4 */
        return 0;  /* 0x100df04e4 */
        v10_4ec = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1f8)) + (*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1f0));  /* 0x100df04ec */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1e8) = *(uint32_t *)(v10_4ec + -0x4);  /* 0x100df04f4 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1f0) = (*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1f0)) - (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df04fc */
        goto L_100df089c;  /* 0x100df0500 */
    }
    *(uint8_t *)(*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) = (*(uint8_t *)(*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df051c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df052c */
    v12_538 = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x2)) - (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x2)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0538 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x2) = v12_538 - (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0540 */
    v12_54c = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x3)) - (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x3)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df054c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x3) = v12_54c - (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0554 */
    v12_56c = (*(uint32_t *)(v10_4ec + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x4)) | (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x4)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df056c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x4) = v12_56c ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0578 */
    v12_584 = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x5)) - (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x5)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0584 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x5) = v12_584 - (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df058c */
    v12_5a4 = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x6)) & (*(uint32_t *)(v10_4ec + -0x4)) | (*(uint32_t *)(v10_4ec + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x6));  /* 0x100df05a4 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x6) = v12_5a4;  /* 0x100df05ac */
    v13_5c4 = (*(uint32_t *)(v10_4ec + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x7)) | (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x7)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df05c4 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x7) = v13_5c4;  /* 0x100df05c8 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x8) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x8)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df05d8 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x9)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df05e8 */
    v14_600 = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xa)) & (*(uint32_t *)(v10_4ec + -0x4)) | (*(uint32_t *)(v10_4ec + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xa));  /* 0x100df0600 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xa) = v14_600;  /* 0x100df0608 */
    v14_614 = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xb)) - (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xb)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0614 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xb) = v14_614 + (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df061c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xc)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df062c */
    v14_644 = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xd)) & (*(uint32_t *)(v10_4ec + -0x4)) | (*(uint32_t *)(v10_4ec + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xd));  /* 0x100df0644 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xd) = v14_644;  /* 0x100df064c */
    v14_65c = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xe)) - (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xe)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df065c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xe) = v14_65c + (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0664 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xf) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xf)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0674 */
    v14_680 = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x10)) - (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x10)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0680 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x10) = v14_680 - (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0688 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x11) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x11)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0698 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x12) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x12)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df06a8 */
    v14_6b4 = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x13)) - (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x13)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df06b4 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x13) = v14_6b4 + (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df06bc */
    v14_6d4 = (*(uint32_t *)(v10_4ec + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x14)) | (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x14)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df06d4 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x14) = v14_6d4;  /* 0x100df06d8 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x15) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x15)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df06e8 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x16) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x16)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df06f4 */
    v14_70c = (*(uint32_t *)(v10_4ec + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x17)) | (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x17)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df070c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x17) = v14_70c;  /* 0x100df0710 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x18) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x18)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df071c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x19) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x19)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0728 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1a) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1a)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0738 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1b) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1b)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0744 */
    v12_75c = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1c)) | (*(uint32_t *)(v10_4ec + -0x4)) & (*(uint32_t *)(v10_4ec + -0x4)) | ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1c));  /* 0x100df075c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1c) = v12_75c;  /* 0x100df0764 */
    v12_774 = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1d)) - (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1d)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0774 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1d) = v12_774 + (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df077c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1e) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1e)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0788 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1f) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1f)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0794 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x20) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x20)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df07a4 */
    v12_7bc = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x21)) & (*(uint32_t *)(v10_4ec + -0x4)) | (*(uint32_t *)(v10_4ec + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x21));  /* 0x100df07bc */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x21) = v12_7bc;  /* 0x100df07c4 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x22) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x22)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df07d4 */
    v12_7ec = (*(uint32_t *)(v10_4ec + -0x4)) | ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x23)) & (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x23)) | (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df07ec */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x23) = v12_7ec;  /* 0x100df07f0 */
    v12_808 = (*(uint32_t *)(v10_4ec + -0x4)) | ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x24)) & (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x24)) | (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0808 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x24) = v12_808;  /* 0x100df080c */
    v12_81c = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x25)) - (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x25)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df081c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x25) = v12_81c + (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0824 */
    v11_83c = (*(uint32_t *)(v10_4ec + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x26)) | (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x26)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df083c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x26) = v11_83c ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0848 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) = *(uint32_t *)(v10_4ec + -0x4);  /* 0x100df0850 */
    v8_854 = *(uint64_t *)((*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1f0)) - (*(uint32_t *)(v10_4ec + -0x4)) + 0x6a0);  /* 0x100df0854 */
    /* decoy store removed: slot never read */
    v10_870 = ax_dispatch(0x101df83d8, ((*(int32_t *)((*(uint64_t *)(v8_854 + 0x1460)) + 0x1f0)) < (*(uint32_t *)(v10_4ec + -0x4)) ? 1 : 0));  /* 0x100df0870 */
    ax_indirect_jump(v10_870);  /* runtime-computed target */  /* 0x100df0878 */
    return 0;  /* 0x100df0878 */
    uint64_t t_884 = sub_100d8ab40(*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000, a1, a2, a3, a4, a5);  /* 0x100df0884 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df83e8, t_884));  /* table 101df83e8, 64 entries */  /* 0x100df0898 */
    return 0;  /* 0x100df0898 */
L_100df089c:;
    return (uint64_t)t_884;  /* 0x100df08a4 */
L_100df08a8:;
    uint64_t t_8a8 = sub_1018ae654(t_884, a1, a2, a3, a4, a5);  /* 0x100df08a8 */
}

uint64_t sub_100df08ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df08ac */
{
    uint64_t v8_964 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) == 0x1)) goto L_100df0964;  /* 0x100df0920 */
L_100df0924:;
    /* 0x100df0930: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) < 0)) goto L_100df094c;  /* 0x100df0948 */
    goto L_100df098c;  /* 0x100df0948 */
L_100df094c:;
    uint64_t t_94c = sub_100dc8b54(a0, a1, a2, a3, a4, a5);  /* 0x100df094c */
    /* 0x100df0950: fadd s0, s8, s0 */
    /* 0x100df0954: fmov s1, #1.00000000 */
    /* 0x100df0958: fcmp s0, s1 */
    /* 0x100df095c: fcsel s8, s1, s0, ls */
    goto L_100df098c;  /* 0x100df0960 */
L_100df0964:;
    v8_964 = *(uint64_t *)((ax_dispatch(0x101df8408, ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) < 0 ? 1 : 0))) + 0x1460);  /* 0x100df0964 */
    /* 0x100df0970: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) < 0)) goto L_100df094c;  /* 0x100df0988 */
L_100df098c:;
    /* 0x100df098c: fcvtzs s0, s8 */
    /* 0x100df0990: scvtf s0, s0 */
    return (uint64_t)t_94c;  /* 0x100df09a0 */
    return (uint64_t)t_94c;  /* 0x100df09b0 */
L_100df09b4:;
    /* 0x100df09c4: fadd s0, s0, s1 */
    return (uint64_t)t_94c;  /* 0x100df09c8 */
L_100df09cc:;
    /* 0x100df09dc: fmov s2, #2.00000000 */
    /* 0x100df09e0: fmadd s0, s1, s2, s0 */
    return (uint64_t)t_94c;  /* 0x100df09e4 */
}

uint64_t sub_100df09e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df09e8 */
{
    uint64_t v2_c2c = 0;  /* reconstructed temporary */
    uint64_t v8_c18 = 0;  /* reconstructed temporary */
    uint64_t v11_a3c = 0;  /* reconstructed temporary */
    uint64_t v24_bf0 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    v11_a3c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f64)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) ? 1 : 0);  /* 0x100df0a3c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8418, v11_a3c));  /* table 101df8418, 64 entries */  /* 0x100df0ab8 */
    return 0;  /* 0x100df0ab8 */
L_100df0abc:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f64)) == 0x0)) {
    L_100df0ad8:;
        goto L_100df0bec;  /* 0x100df0ae4 */
    L_100df0ae8:;
        *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) + 0x1;  /* 0x100df0ae8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df8448, (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) >> 0x1f));  /* table 101df8448, 64 entries */  /* 0x100df0afc */
        return 0;  /* 0x100df0afc */
    L_100df0b00:;
        /* 0x100df0b08: umaddl x8, w22, w9, x8 */
        /* ldr w9, [x21 + 0x10] (untracked base) */
        *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x8)) + -0x38) = x0;  /* 0x100df0b10 */
        /* ldr x9, [x21 + 0x118] (untracked base) */
        *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x8)) + -0x34) = x0;  /* 0x100df0b18 */
        /* ldr x9, [x21 + 0x120] (untracked base) */
        *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x8)) + -0x24) = x0;  /* 0x100df0b20 */
        /* ldr x9, [x21 + 0x130] (untracked base) */
        *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x8)) + -0x2c) = x0;  /* 0x100df0b28 */
        /* ldr w9, [x21 + 0x15c] (untracked base) */
        *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x8)) + -0x1c) = x0;  /* 0x100df0b30 */
        /* ldr w9, [x21 + 0x164] (untracked base) */
        *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x8)) + -0x18) = x0;  /* 0x100df0b38 */
        /* ldr x9, [x21 + 0x140] (untracked base) */
        *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x8)) + -0x14) = x0;  /* 0x100df0b40 */
        /* ldr s0, [x21 + 0x150] (untracked base) */
        *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x8)) + -0xc) = x0;  /* 0x100df0b48 */
        *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x8)) + -0x8) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0);  /* 0x100df0b54 */
        *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x8)) + -0x3) = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0)) != x0 ? 1 : 0);  /* 0x100df0b68 */
        /* ldrb w9, [x21 + 0x158] (untracked base) */
        *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x8)) + -0x2) = x0;  /* 0x100df0b70 */
        *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x8)) + -0x4) = *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0);  /* 0x100df0b7c */
        *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x8)) + -0x1) = x0;  /* 0x100df0b84 */
        /* ldr s0, [x21 + 0x118] (untracked base) */
        /* ldr s1, [x21 + 0x28] (untracked base) */
        /* 0x100df0b90: fsub s0, s0, s1 */
        /* ldr s1, [x21 + 0x160] (untracked base) */
        /* 0x100df0b98: fsub s0, s0, s1 */
        /* [x21 + 0x164] = x0; (untracked base) */  /* 0x100df0b9c */
        /* [x21 + 0x15c] = x0; (untracked base) */  /* 0x100df0ba0 */
        /* ldr x8, [x21 + 0x118] (untracked base) */
        /* [x21 + 0x130] = x0; (untracked base) */  /* 0x100df0ba8 */
        /* [x21 + 0x140] = 0; (untracked base) */  /* 0x100df0bac */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df8458, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x800)));  /* table 101df8458, 64 entries */  /* 0x100df0bc4 */
        return 0;  /* 0x100df0bc4 */
    L_100df0bc8:;
        *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x838) = x0;  /* 0x100df0bcc */
    L_100df0bd0:;
        return (uint64_t)a0;  /* 0x100df0be4 */
    }
L_100df0bec:;
    v24_bf0 = (x0 > ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) + 0x1) ? x0 : (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) + 0x1);  /* 0x100df0bf0 */
    /* 0x100df0bf8: smull x0, w24, w8 */
    uint64_t t_bfc = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100df0bfc */
    /* decoy store removed: slot never read */
    v8_c18 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x8)) == x0 ? 1 : 0)));  /* 0x100df0c18 */
    ax_indirect_jump(v8_c18);  /* runtime-computed target */  /* 0x100df0c20 */
    return 0;  /* 0x100df0c20 */
L_100df0c24:;
    v2_c2c = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) << x0) - (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60));  /* 0x100df0c2c */
    uint64_t t_c34 = (uint64_t)_memcpy(t_bfc, *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x8), v2_c2c);  /* 0x100df0c34 */
    uint64_t t_c3c = sub_100d7dea4(*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x8), *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x8), v2_c2c, a3, a4, a5);  /* 0x100df0c3c */
L_100df0c40:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) + 0x1;  /* 0x100df0c44 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x8) = v24_bf0;  /* 0x100df0c44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) >> 0x1f)));  /* runtime-computed target */  /* 0x100df0c58 */
    return 0;  /* 0x100df0c58 */
L_100df0c5c:;
    uint64_t t_c5c = sub_1018aec58(t_c3c, *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x8), v2_c2c, a3, a4, a5);  /* 0x100df0c5c */
}

uint64_t sub_100df0c60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df0c60 */
{
    uint64_t v8_cb0 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* 0x100df0c70: fcmp s1, #0.0 */
    /* 0x100df0c78: fmov s2, #1.00000000 */
    /* 0x100df0c7c: fcmp s1, s2 */
    /* 0x100df0c88: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    v8_cb0 = ax_dispatch(0x101df8468, (/* cinc */ 0) - (/* flags not traced: hi */ 0 ? 0 : (/* flags not traced: lt */ 0 ? 1 : 0)) & 0x1);  /* 0x100df0cb0 */
    ax_indirect_jump(v8_cb0);  /* runtime-computed target */  /* 0x100df0cb8 */
    return 0;  /* 0x100df0cb8 */
L_100df0cbc:;
    /* 0x100df0cc0: fsub s0, s0, s2 */
    /* 0x100df0cc8: fsub s0, s0, s2 */
    /* 0x100df0cd0: fadd s0, s0, s2 */
    /* 0x100df0cd4: fcvtzs s0, s0 */
    /* 0x100df0cd8: scvtf s0, s0 */
    *(uint64_t *)(a0 + 0xa8) = *(uint32_t *)(a0 + 0x98);  /* 0x100df0cdc */
    *(uint64_t *)(a0 + 0xb0) = *(uint32_t *)(a0 + 0x98);  /* 0x100df0ce0 */
    *(uint64_t *)(a0 + 0xb8) = 0;  /* 0x100df0ce4 */
    return (uint64_t)a0;  /* 0x100df0cf0 */
L_100df0cf4:;
    uint64_t t_cf4 = sub_1018aeed8(a0, a1, a2, a3, a4, a5);  /* 0x100df0cf4 */
}

uint64_t sub_100df0cf8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df0cf8 */
{
    uint64_t v8_d48 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* 0x100df0d08: fcmp s1, #0.0 */
    /* 0x100df0d10: fmov s2, #1.00000000 */
    /* 0x100df0d14: fcmp s1, s2 */
    /* 0x100df0d20: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    v8_d48 = ax_dispatch(0x101df8478, (/* cinc */ 0) - (/* flags not traced: hi */ 0 ? 0 : (/* flags not traced: lt */ 0 ? 1 : 0)) & 0x1);  /* 0x100df0d48 */
    ax_indirect_jump(v8_d48);  /* runtime-computed target */  /* 0x100df0d50 */
    return 0;  /* 0x100df0d50 */
L_100df0d54:;
    /* 0x100df0d58: fsub s0, s0, s2 */
    /* 0x100df0d60: fsub s0, s0, s2 */
    /* 0x100df0d68: fadd s0, s0, s2 */
    /* 0x100df0d6c: fcvtzs s0, s0 */
    /* 0x100df0d70: scvtf s0, s0 */
    *(uint64_t *)(a0 + 0xac) = *(uint32_t *)(a0 + 0x9c);  /* 0x100df0d74 */
    *(uint64_t *)(a0 + 0xb4) = *(uint32_t *)(a0 + 0x9c);  /* 0x100df0d78 */
    *(uint64_t *)(a0 + 0xbc) = 0;  /* 0x100df0d7c */
    return (uint64_t)a0;  /* 0x100df0d88 */
L_100df0d8c:;
    uint64_t t_d8c = sub_1018af594(a0, a1, a2, a3, a4, a5);  /* 0x100df0d8c */
    return (uint64_t)t_d8c;  /* 0x100df0da0 */
L_100df0da4:;
    *(uint64_t *)(t_d8c + 0xa8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xa4);  /* 0x100df0da4 */
    *(uint64_t *)(t_d8c + 0xb0) = 0;  /* 0x100df0da8 */
    *(uint64_t *)(t_d8c + 0xb8) = 0;  /* 0x100df0dac */
    return (uint64_t)t_d8c;  /* 0x100df0db0 */
L_100df0db4:;
    *(uint64_t *)(t_d8c + 0xac) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xa4);  /* 0x100df0db4 */
    *(uint64_t *)(t_d8c + 0xb4) = 0;  /* 0x100df0db8 */
    *(uint64_t *)(t_d8c + 0xbc) = 0;  /* 0x100df0dbc */
    return (uint64_t)t_d8c;  /* 0x100df0dc0 */
}

uint64_t sub_100df0dc4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df0dc4 */
{
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* 0x100df0dd8: fmov s1, s0 */
    /* ldr s0, [x19 + 0x5c] (untracked base) */
    /* 0x100df0df0: fcmp s0, s2 */
    /* 0x100df0df4: fcsel s8, s0, s2, ge */
    /* ldr s0, [x19 + 0x124] (untracked base) */
    /* 0x100df0dfc: fsub s2, s0, s8 */
    /* ldr s3, [x19 + 0x14c] (untracked base) */
    /* 0x100df0e04: fadd s0, s0, s3 */
    /* 0x100df0e08: fadd s0, s8, s0 */
    /* 0x100df0e0c: fsub s0, s0, s2 */
    /* 0x100df0e10: fmadd s0, s0, s1, s2 */
    /* ldr s2, [x19 + 0x2c] (untracked base) */
    /* 0x100df0e18: fsub s0, s0, s2 */
    uint64_t t_e20 = sub_100df0cf8(x19, a1, a2, a3, a4, a5);  /* 0x100df0e20 */
    /* ldr s0, [x19 + 0x5c] (untracked base) */
    /* 0x100df0e28: fsub s0, s0, s8 */
    /* 0x100df0e2c: fcmp s0, #0.0 */
    /* 0x100df0e30: movi d1, #0000000000000000 */
    /* 0x100df0e34: fcsel s0, s1, s0, ls */
    /* [x19 + 0xbc] = x0; (untracked base) */  /* 0x100df0e38 */
    return (uint64_t)t_e20;  /* 0x100df0e48 */
}

uint64_t sub_100df0e4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df0e4c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819cc)) == 0x0)) goto L_100df0f94;  /* 0x100df0f60 */
    *(uint64_t *)(0x1020819cc) = 0x1;  /* 0x100df0f68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8498, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1d1)));  /* table 101df8498, 64 entries */  /* 0x100df0f90 */
    return 0;  /* 0x100df0f90 */
    *(uint8_t *)(0x101dc2b37) = 0x23;  /* 0x100df0fb0 */
    *(uint8_t *)(0x101dc2b37 + 0x1) = 0x23;  /* 0x100df0fcc */
    *(uint8_t *)(0x101dc2b37 + 0x2) = 0x54;  /* 0x100df0ff0 */
    *(uint8_t *)(0x101dc2b37 + 0x3) = 0x6f;  /* 0x100df1000 */
    *(uint8_t *)(0x101dc2b37 + 0x4) = 0x6f;  /* 0x100df101c */
    *(uint8_t *)(0x101dc2b37 + 0x5) = 0x7e;  /* 0x100df1034 */
    *(uint8_t *)(0x101dc2b37 + 0x6) = 0x88888874;  /* 0x100df1040 */
    *(uint8_t *)(0x101dc2b37 + 0x7) = 0x6d;  /* 0x100df1058 */
    *(uint8_t *)(0x101dc2b37 + 0x8) = 0x70;  /* 0x100df1068 */
    *(uint8_t *)(0x101dc2b37 + 0x9) = 0x5f;  /* 0x100df1080 */
    *(uint8_t *)(0x101dc2b37 + 0xa) = 0x25;  /* 0x100df1090 */
    *(uint8_t *)(0x101dc2b37 + 0xb) = 0x30;  /* 0x100df10a0 */
    *(uint8_t *)(0x101dc2b37 + 0xc) = 0x32;  /* 0x100df10bc */
    *(uint8_t *)(0x101dc2b37 + 0xd) = 0x64;  /* 0x100df10d4 */
    *(uint8_t *)(0x101dc2b37 + 0xe) = 0xffffff00;  /* 0x100df10e0 */
    *(uint8_t *)(0x101dc2b10) = 0x23;  /* 0x100df1100 */
    *(uint8_t *)(0x101dc2b10 + 0x1) = 0xffffff23;  /* 0x100df110c */
    *(uint8_t *)(0x101dc2b10 + 0x2) = 0x54;  /* 0x100df111c */
    *(uint8_t *)(0x101dc2b10 + 0x3) = 0x6f;  /* 0x100df1128 */
    *(uint8_t *)(0x101dc2b10 + 0x4) = 0x6f;  /* 0x100df1138 */
    *(uint8_t *)(0x101dc2b10 + 0x5) = 0x6c;  /* 0x100df1148 */
    *(uint8_t *)(0x101dc2b10 + 0x6) = 0x74;  /* 0x100df1158 */
    *(uint8_t *)(0x101dc2b10 + 0x7) = 0x96;  /* 0x100df1178 */
    *(uint8_t *)(0x101dc2b10 + 0x8) = 0x88888870;  /* 0x100df1198 */
    *(uint8_t *)(0x101dc2b10 + 0x9) = 0x5f;  /* 0x100df11a4 */
    *(uint8_t *)(0x101dc2b10 + 0xa) = 0x0;  /* 0x100df11c0 */
    *(uint8_t *)(0x101dc2b10 + 0xb) = 0x72;  /* 0x100df11d8 */
    *(uint8_t *)(0x101dc2b10 + 0xc) = 0x61;  /* 0x100df11e4 */
    *(uint8_t *)(0x101dc2b10 + 0xd) = 0x67;  /* 0x100df11f4 */
    *(uint8_t *)(0x101dc2b10 + 0xe) = 0x44;  /* 0x100df1204 */
    *(uint8_t *)(0x101dc2b10 + 0xf) = 0x72;  /* 0x100df1224 */
    *(uint8_t *)(0x101dc2b10 + 0x10) = 0x6f;  /* 0x100df1230 */
    *(uint8_t *)(0x101dc2b10 + 0x11) = 0xfffffffffffffffe;  /* 0x100df1244 */
    *(uint8_t *)(0x101dc2b10 + 0x12) = 0x5f;  /* 0x100df1254 */
    *(uint8_t *)(0x101dc2b10 + 0x13) = 0xda;  /* 0x100df126c */
    *(uint8_t *)(0x101dc2b10 + 0x14) = 0xbbbbbb30;  /* 0x100df1284 */
    *(uint8_t *)(0x101dc2b10 + 0x15) = 0xcd;  /* 0x100df1298 */
    *(uint8_t *)(0x101dc2b10 + 0x16) = 0x64;  /* 0x100df12b4 */
    *(uint8_t *)(0x101dc2b10 + 0x17) = 0xff;  /* 0x100df12c8 */
    *(uint64_t *)(ax_dispatch(0x101df8498, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1d1))) = 0x1;  /* 0x100df12d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8498, *(uint8_t *)(0x8008b36a00df4e1e + 0x1d1)));  /* table 101df8498, 64 entries */  /* 0x100df12f8 */
    return 0;  /* 0x100df12f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df84a8, *(uint8_t *)(0x8008b36a00df4e1e + 0x1d2)));  /* table 101df84a8, 64 entries */  /* 0x100df1310 */
    return 0;  /* 0x100df1310 */
    goto L_100df1418;  /* 0x100df131c */
L_100df1320:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x8008b36a00df4cae)) == 0x1)) {
        goto L_100df13e8;  /* 0x100df1344 */
    }
    /* decoy store removed: slot never read */
    t1 = *(uint32_t *)((0x8008b36a00df4e1e) + (*(uint32_t *)((0x8008b36a00df4e1e) + (*(uint32_t *)((0x8008b36a00df4e1e) + (-4784))))));  /* 0x100df137c */
    if (((*(uint32_t *)((0x8008b36a00df4e1e) + (-7944))) == 0x1)) {
        /* 0x100df1384: fmov s2, #16.00000000 */
        /* 0x100df1388: fmul s2, s1, s2 */
        /* 0x100df138c: fmov s4, #10.00000000 */
        /* 0x100df1390: fmul s1, s1, s4 */
        /* 0x100df1394: fadd s1, s1, s3 */
        /* 0x100df1398: movi v3.2d, #0000000000000000 */
        goto L_100df13bc;  /* 0x100df139c */
    }
    /* 0x100df13a0: movi d2, #0000000000000000 */
    /* 0x100df13a4: fmul s2, s1, s2 */
    /* 0x100df13a8: fmov s4, #-20.00000000 */
    /* 0x100df13ac: fmul s1, s1, s4 */
    /* 0x100df13b0: fadd s1, s3, s1 */
L_100df13bc:;
    /* 0x100df13bc: fadd s0, s0, s2 */
    *(uint64_t *)(0x8008b369c1df4e1e) = 0x3f000000;  /* 0x100df13c8 */
    *(uint64_t *)(0x8008b369c1df4e1e) = 0x3f000000;  /* 0x100df13d0 */
    *(uint64_t *)(0x8008b369c1df4e1e) = 0x3f000000;  /* 0x100df13d8 */
    *(uint64_t *)(0x8008b369c1df4e1e) = 0x3f000000;  /* 0x100df13e4 */
L_100df13e8:;
    /* 0x100df13f8: fmul s0, s0, s1 */
    *(uint64_t *)(0x8008b36a00df4cae) = ((*(uint32_t *)(0x8008b36a00df4cae)) | 0x3f000000) | 0x3f19999a;  /* 0x100df1400 */
    *(uint64_t *)(0x8008b369c1c5b484) = 0x3f19999a;  /* 0x100df1408 */
L_100df1418:;
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x3f19985a) - 0x20) + -0x10) = *(int16_t *)(0x8008b36a00df4e1e + 0x5e2);  /* 0x100df141c */
    t2 = sub_100d7e744((uint64_t)(((uint64_t)ax_frame) + 0x3f19985a) - 0x20, 0x3f19999a, 0x140f5b99a, a3, a4, a5);  /* 0x100df142c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df84d8, 0x1));  /* table 101df84d8, 64 entries */  /* 0x100df144c */
    return 0;  /* 0x100df144c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x8008b36a00df4e1e + 0x5e8)) == 0x3f19999a)) {
        *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + -0x100) = *(uint8_t *)((*(uint64_t *)(0x8008b36a00df4e1e + 0x5e8)) + 0xcc);  /* 0x100df1478 */
        ax_indirect_jump(ax_dispatch(0x101df84f8, *(uint8_t *)((*(uint64_t *)(0x8008b36a00df4e1e + 0x5e8)) + 0xcc)));  /* table 101df84f8, 64 entries */  /* 0x100df1488 */
        return 0;  /* 0x100df1488 */
        *(uint8_t *)((*(uint64_t *)(0x8008b36a00df4e1e + 0x5e8)) + 0xd1) = 0x3f19999a;  /* 0x100df1490 */
        *(uint8_t *)((*(uint64_t *)(0x8008b36a00df4e1e + 0x5e8)) + 0xd4) = 0x3f19999a;  /* 0x100df1494 */
        *(uint8_t *)((*(uint64_t *)(0x8008b36a00df4e1e + 0x5e8)) + 0xec) = 0x3f19999a;  /* 0x100df1498 */
        *(uint16_t *)(0x8008b36a00df4e1e + 0x5e2) = (*(uint16_t *)(0x8008b36a00df4e1e + 0x5e2)) + 0x3f19999a;  /* 0x100df14a4 */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x3f19985a) - 0x20) + -0x10) = (*(uint16_t *)(0x8008b36a00df4e1e + 0x5e2)) + 0x3f19999a;  /* 0x100df14ac */
        t3 = sub_100d7e744((uint64_t)(((uint64_t)ax_frame) + 0x3f19985a) - 0x20, 0x3f19999a, 0x140f5b99a, a3, a4, a5);  /* 0x100df14bc */
        t4 = sub_100db63c4((uint64_t)(((uint64_t)ax_frame) + 0x3f19985a) - 0x20, 0x3f19999a, a1 | 0x203999a, a3, a4, a5);  /* 0x100df14d8 */
        if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
        L_100df14f4:;
            return (uint64_t)0x3f19999a;  /* 0x100df150c */
        }
        ___stack_chk_fail(0x3f19999a, 0x3f19999a, a1 | 0x203999a);  /* 0x100df1510 */
    L_100df0f94:;  /* target 0x100df0f94 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
}

uint64_t sub_100df1514(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df1514 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_100d9eab4(0x1000, a1, a2, a3, a4, a5);  /* 0x100df1538 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8508, t1));  /* table 101df8508, 64 entries */  /* 0x100df1564 */
    return 0;  /* 0x100df1564 */
L_100df1568:;
    t2 = sub_100df0e4c(0x0, 0x0, a2, a3, a4, a5);  /* 0x100df1570 */
L_100df1574:;
    return (uint64_t)t1;  /* 0x100df1584 */
}

uint64_t sub_100df1588(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df1588 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101df8518, ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x14)) == 0x2000000 ? 1 : 0));  /* 0x100df15c0 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100df15c8 */
    return 0;  /* 0x100df15c8 */
L_100df15cc:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100df15e0:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100df15e0 */
    }
    { /* branch to 0x100dc5250 outside this function */ }  /* 0x100df15e4 */
L_100df15e8:;
    t2 = sub_1018afcb8(a0, a1, a2, a3, a4, a5);  /* 0x100df15e8 */
}

uint64_t sub_100df15ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df15ec */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d9eab4(0x1000, a1, a2, a3, a4, a5);  /* 0x100df161c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8528, t1));  /* table 101df8528, 64 entries */  /* 0x100df1644 */
    return 0;  /* 0x100df1644 */
    t2 = sub_100df0e4c(0x2, 0x0, a2, a3, a4, a5);  /* 0x100df1654 */
    t3 = sub_100d10908(a0, x20, a2, a3, a4, a5);  /* 0x100df1660 */
    t4 = sub_100df1588(t3, x20, a2, a3, a4, a5);  /* 0x100df1664 */
    return (uint64_t)t4;  /* 0x100df1674 */
}

uint64_t sub_100df1678(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df1678 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_100d9eab4(0x1000, a1, a2, a3, a4, a5);  /* 0x100df16a4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8538, t1));  /* table 101df8538, 64 entries */  /* 0x100df16cc */
    return 0;  /* 0x100df16cc */
L_100df16d0:;
    return (uint64_t)t1;  /* 0x100df16dc */
L_100df16e0:;
    t2 = sub_100df0e4c(0x2, 0x0, a2, a3, a4, a5);  /* 0x100df16e8 */
    t3 = sub_100d10908(a0, a1, a2, a3, a4, a5);  /* 0x100df16f4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100df1710:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100df1710 */
    }
    { /* branch to 0x100df1588 outside this function */ }  /* 0x100df1714 */
}

uint64_t sub_100df1718(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df1718 */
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
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 == 0x400)) {
        goto L_100df17ac;  /* 0x100df1764 */
    }
    t1 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460), a0, 0x0, a3, a4, a5);  /* 0x100df1778 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101df8558, ((a1 ^ 0xfffff7ff) != a1 ? 1 : 0) & ~ (t1 != 0x0 ? 1 : 0) ^ ((a1 ^ 0xfffff7ff) != a1 ? 1 : 0));  /* 0x100df17a0 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100df17a8 */
    return 0;  /* 0x100df17a8 */
L_100df17ac:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100df17c8:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100df17c8 */
    }
    { /* branch to 0x100da48ec outside this function */ }  /* 0x100df17cc */
L_100df17d0:;
    t3 = sub_1018b03d8(t1, a1, 0x0, a3, a4, a5);  /* 0x100df17d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 < 0x0)) {
    L_100df185c:;
        t4 = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) * 0x38 + (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78));  /* 0x100df1864 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(t4 + -0x30)) == 0x0)) {
            goto L_100df1920;  /* 0x100df1888 */
        L_100df188c:;
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df8598, *(uint8_t *)((*(uint64_t *)(t4 + -0x30)) + 0xcc)));  /* table 101df8598, 64 entries */  /* 0x100df18a4 */
            return 0;  /* 0x100df18a4 */
        L_100df18a8:;
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df85a8, *(uint8_t *)((*(uint64_t *)(t4 + -0x30)) + 0xd4)));  /* table 101df85a8, 64 entries */  /* 0x100df18c0 */
            return 0;  /* 0x100df18c0 */
        }
        return (uint64_t)*(uint64_t *)(t4 + -0x30);  /* 0x100df18c8 */
        }
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) < 0x2 ? 1 : 0)));  /* 0x100df18e0 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100df18e8 */
    return 0;  /* 0x100df18e8 */
L_100df18ec:;
    t6 = ((*(uint64_t *)((/* subs */ 0) * 0x38 + (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + -0x30)) == 0x0 ? 1 : 0);  /* 0x100df1900 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + (t6)));  /* runtime-computed target */  /* 0x100df191c */
    return 0;  /* 0x100df191c */
L_100df1920:;
    t7 = *(uint32_t *)((*(uint64_t *)((/* subs */ 0) * 0x38 + (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + -0x30)) + 0x14);  /* 0x100df1920 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + (((t7 | 0x8000000) == (t7 ^ 0xf7ffffff) ? 1 : 0))));  /* runtime-computed target */  /* 0x100df1948 */
    return 0;  /* 0x100df1948 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) < 0x1)) goto L_100df1ab0;  /* 0x100df1a04 */
L_100df1a08:;
    /* 0x100df1a10: smaddl x11, w11, w8, x10 */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101df85d8, ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x8)) == 0x0 ? 1 : 0));  /* 0x100df1a28 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100df1a30 */
    return 0;  /* 0x100df1a30 */
L_100df1a34:;
    t9 = ((*(uint64_t *)((/* subs */ 0) * 0x38 + (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + -0x30)) == 0x0 ? 1 : 0);  /* 0x100df1a38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8618, t9));  /* table 101df8618, 64 entries */  /* 0x100df1a4c */
    return 0;  /* 0x100df1a4c */
L_100df1a50:;
    t10 = *(uint64_t *)((*(uint64_t *)((/* subs */ 0) * 0x38 + (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + -0x30)) + 0x3c0);  /* 0x100df1a50 */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101df8628, (t10 == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x8)) ? 1 : 0));  /* 0x100df1a64 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100df1a70 */
    return 0;  /* 0x100df1a70 */
L_100df1a74:;
    t12 = ((*(uint64_t *)((/* subs */ 0) * 0x38 + (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + -0x30)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x8)) ? 1 : 0);  /* 0x100df1a78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8638, t12));  /* table 101df8638, 64 entries */  /* 0x100df1a8c */
    return 0;  /* 0x100df1a8c */
L_100df1a90:;
    t13 = *(uint64_t *)((*(uint64_t *)((/* subs */ 0) * 0x38 + (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + -0x30)) + 0x3b8);  /* 0x100df1a90 */
    /* decoy store removed: slot never read */
    if ((t13 == 0x0)) goto L_100df1ab0;  /* 0x100df1aac */
    goto L_100df1a74;  /* 0x100df1aac */
L_100df1ab0:;
    return (uint64_t)*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x8);  /* 0x100df1ab8 */
L_100df1abc:;
    t14 = (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x38) == (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ? 1 : 0);  /* 0x100df1ac8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + (t14)));  /* runtime-computed target */  /* 0x100df1adc */
    return 0;  /* 0x100df1adc */
L_100df1ae0:;
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x101df85d8, ((*(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x38) + 0x8)) == 0x0 ? 1 : 0));  /* 0x100df1af4 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100df1afc */
    return 0;  /* 0x100df1afc */
L_100df1b00:;
    t16 = ((*(uint32_t *)((*(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x38) + 0x8)) + 0x14)) == 0x8000000 ? 1 : 0);  /* 0x100df1b08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x120)) + (t16)));  /* runtime-computed target */  /* 0x100df1b1c */
    return 0;  /* 0x100df1b1c */
L_100df1b20:;
    /* decoy store removed: slot never read */
    t17 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x110)) + (*(uint8_t *)((*(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x38) + 0x8)) + 0xcc)));  /* 0x100df1b2c */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100df1b34 */
    return 0;  /* 0x100df1b34 */
L_100df1b38:;
    /* decoy store removed: slot never read */
    t18 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x100)) + (*(uint8_t *)((*(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x38) + 0x8)) + 0xcd)));  /* 0x100df1b44 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100df1b4c */
    return 0;  /* 0x100df1b4c */
}

uint64_t sub_100df1b50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df1b50 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819d0)) == 0x0)) {
        goto L_100df1eb8;  /* 0x100df1bcc */
        *(uint8_t *)(0x101dc2b80) = 0x5b;  /* 0x100df1bec */
        *(uint8_t *)(0x101dc2b80 + 0x1) = 0x70;  /* 0x100df1bfc */
        *(uint8_t *)(0x101dc2b80 + 0x2) = 0xaf;  /* 0x100df1c14 */
        *(uint8_t *)(0x101dc2b80 + 0x3) = 0xffffff70;  /* 0x100df1c20 */
        *(uint8_t *)(0x101dc2b80 + 0x4) = 0x75;  /* 0x100df1c30 */
        *(uint8_t *)(0x101dc2b80 + 0x5) = 0x70;  /* 0x100df1c3c */
        *(uint8_t *)(0x101dc2b80 + 0x6) = 0x5d;  /* 0x100df1c4c */
        *(uint8_t *)(0x101dc2b80 + 0x7) = 0x20;  /* 0x100df1c70 */
        *(uint8_t *)(0x101dc2b80 + 0x8) = 0xb0;  /* 0x100df1c90 */
        *(uint8_t *)(0x101dc2b80 + 0x9) = 0x70;  /* 0x100df1ca0 */
        *(uint8_t *)(0x101dc2b80 + 0xa) = 0x9a;  /* 0x100df1cbc */
        *(uint8_t *)(0x101dc2b80 + 0xb) = 0x6e;  /* 0x100df1cd8 */
        *(uint8_t *)(0x101dc2b80 + 0xc) = 0x50;  /* 0x100df1ce8 */
        *(uint8_t *)(0x101dc2b80 + 0xd) = 0x90;  /* 0x100df1d04 */
        *(uint8_t *)(0x101dc2b80 + 0xe) = 0x70;  /* 0x100df1d14 */
        *(uint8_t *)(0x101dc2b80 + 0xf) = 0x75;  /* 0x100df1d20 */
        *(uint8_t *)(0x101dc2b80 + 0x10) = 0x7e;  /* 0x100df1d34 */
        *(uint8_t *)(0x101dc2b80 + 0x11) = 0x28;  /* 0x100df1d44 */
        *(uint8_t *)(0x101dc2b80 + 0x12) = 0x7a;  /* 0x100df1d5c */
        *(uint8_t *)(0x101dc2b80 + 0x13) = 0xdddddd25;  /* 0x100df1d68 */
        *(uint8_t *)(0x101dc2b80 + 0x14) = 0x73;  /* 0x100df1d78 */
        *(uint8_t *)(0x101dc2b80 + 0x15) = 0x22;  /* 0x100df1d90 */
        *(uint8_t *)(0x101dc2b80 + 0x16) = 0x99999920;  /* 0x100df1da8 */
        *(uint8_t *)(0x101dc2b80 + 0x17) = 0x2d;  /* 0x100df1dd0 */
        *(uint8_t *)(0x101dc2b80 + 0x18) = 0x3e;  /* 0x100df1dd4 */
        *(uint8_t *)(0x101dc2b80 + 0x19) = 0x62;  /* 0x100df1df8 */
        *(uint8_t *)(0x101dc2b80 + 0x1a) = 0x30;  /* 0x100df1e04 */
        *(uint8_t *)(0x101dc2b80 + 0x1b) = 0x87;  /* 0x100df1e38 */
        *(uint8_t *)(0x101dc2b80 + 0x1c) = 0xea;  /* 0x100df1e3c */
        *(uint8_t *)(0x101dc2b80 + 0x1d) = 0x30;  /* 0x100df1e54 */
        *(uint8_t *)(0x101dc2b80 + 0x1e) = 0x3a;  /* 0x100df1e70 */
        *(uint8_t *)(0x101dc2b80 + 0x1f) = 0x77777799;  /* 0x100df1e74 */
        *(uint8_t *)(0x101dc2b80 + 0x20) = 0x29;  /* 0x100df1e8c */
        *(uint8_t *)(0x101dc2b80 + 0x21) = 0xa;  /* 0x100df1ea4 */
        *(uint8_t *)(0x101dc2b80 + 0x22) = 0x0;  /* 0x100df1eb4 */
        *(uint64_t *)(0x1020819d0) = 0x1;  /* 0x100df1ebc */
        /* ldr x0, [x22 + 0x1460] (untracked base) */
        t1 = sub_100d9c6f0(x0, a0, 0x0, a3, a4, a5);  /* 0x100df1ed4 */
        /* ldr w8, [x22 + 0x27f4] (untracked base) */
        /* decoy store removed: slot never read */
        if (((x0 | 0xfffffff7) == 0x1)) {
            t2 = sub_100d7ccb8(0x101dc2b80, a0, 0x0, a3, a4, a5);  /* 0x100df1f10 */
            if (((x30 ^ x30 >> 62) & 1) == 0) {
            L_100df1f38:;
                __builtin_trap();  /* brk ##0xc471 */  /* 0x100df1f38 */
            }
        }
        /* control continues at the address above */
    L_100df1eb8:;  /* target 0x100df1eb8 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_100df1f40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df1f40 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x210];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819d4)) == 0x0)) goto L_100df20f0;  /* 0x100df20ec */
    goto L_100df2334;  /* 0x100df20ec */
    *(uint8_t *)(0x101dc2bd0) = 0x5b;  /* 0x100df210c */
    *(uint8_t *)(0x101dc2bd0 + 0x1) = 0x70;  /* 0x100df211c */
    *(uint8_t *)(0x101dc2bd0 + 0x2) = 0x6f;  /* 0x100df212c */
    *(uint8_t *)(0x101dc2bd0 + 0x3) = 0x70;  /* 0x100df2150 */
    *(uint8_t *)(0x101dc2bd0 + 0x4) = 0x75;  /* 0x100df2160 */
    *(uint8_t *)(0x101dc2bd0 + 0x5) = 0x70;  /* 0x100df216c */
    *(uint8_t *)(0x101dc2bd0 + 0x6) = 0x5d;  /* 0x100df217c */
    *(uint8_t *)(0x101dc2bd0 + 0x7) = 0x20;  /* 0x100df2184 */
    *(uint8_t *)(0x101dc2bd0 + 0x8) = 0x4f;  /* 0x100df2194 */
    *(uint8_t *)(0x101dc2bd0 + 0x9) = 0x70;  /* 0x100df21a4 */
    *(uint8_t *)(0x101dc2bd0 + 0xa) = 0x65;  /* 0x100df21c8 */
    *(uint8_t *)(0x101dc2bd0 + 0xb) = 0x6e;  /* 0x100df21d4 */
    *(uint8_t *)(0x101dc2bd0 + 0xc) = 0x50;  /* 0x100df21f0 */
    *(uint8_t *)(0x101dc2bd0 + 0xd) = 0xe8;  /* 0x100df2208 */
    *(uint8_t *)(0x101dc2bd0 + 0xe) = 0xffffff70;  /* 0x100df2214 */
    *(uint8_t *)(0x101dc2bd0 + 0xf) = 0x75;  /* 0x100df2224 */
    *(uint8_t *)(0x101dc2bd0 + 0x10) = 0x87;  /* 0x100df2240 */
    *(uint8_t *)(0x101dc2bd0 + 0x11) = 0x45;  /* 0x100df2250 */
    *(uint8_t *)(0x101dc2bd0 + 0x12) = 0x78;  /* 0x100df2260 */
    *(uint8_t *)(0x101dc2bd0 + 0x13) = 0x68;  /* 0x100df2274 */
    *(uint8_t *)(0x101dc2bd0 + 0x14) = 0x70;  /* 0x100df2288 */
    *(uint8_t *)(0x101dc2bd0 + 0x15) = 0x78;  /* 0x100df22ac */
    *(uint8_t *)(0x101dc2bd0 + 0x16) = 0x25;  /* 0x100df22b8 */
    *(uint8_t *)(0x101dc2bd0 + 0x17) = 0x30;  /* 0x100df22c8 */
    *(uint8_t *)(0x101dc2bd0 + 0x18) = 0xffffff38;  /* 0x100df22d4 */
    *(uint8_t *)(0x101dc2bd0 + 0x19) = 0x58;  /* 0x100df22f0 */
    *(uint8_t *)(0x101dc2bd0 + 0x1a) = 0x29;  /* 0x100df2300 */
    *(uint8_t *)(0x101dc2bd0 + 0x1b) = 0xa;  /* 0x100df2320 */
    *(uint8_t *)(0x101dc2bd0 + 0x1c) = 0x0;  /* 0x100df2330 */
    *(uint64_t *)(0x1020819d4) = 0x1;  /* 0x100df2338 */
    /* ldr x8, [x25 + 0x1460] (untracked base) */
    /* ldr w22, [x25 + 0x1f80] (untracked base) */
    /* decoy store removed: slot never read */
    if ((a1 == 0x80)) goto L_100df2390;  /* 0x100df236c */
    /* ldr w9, [x25 + 0x1f70] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > x0)) goto L_100df26ec;  /* 0x100df238c */
    /* ldr w27, [x25 + 0x13a8] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(x0 + 0x108)) < 0x1)) goto L_100df270c;  /* 0x100df23b4 */
    t1 = sub_100df2714(a0, a1, a2, a3, a4, a5);  /* 0x100df23c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_100da4160(x25 + 0xe0, a1, a2, a3, a4, a5);  /* 0x100df23d4 */
    /* ldr w8, [x25 + 0x27f4] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | 0xfffffff7) == 0x1)) {
        /* decoy store removed: slot never read */
        t3 = sub_100d7ccb8(0x101dc2bd0, a1, a2, a3, a4, a5);  /* 0x100df241c */
        /* ldr w8, [x25 + 0x1f70] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 > x0)) goto L_100df2444;  /* 0x100df2440 */
        goto L_100df24e4;  /* 0x100df2440 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df8718, /* ubfx */ 0));  /* table 101df8718, 64 entries */  /* 0x100df2458 */
        return 0;  /* 0x100df2458 */
    L_100df245c:;
        /* ldr x8, [x25 + 0x1f78] (untracked base) */
        /* 0x100df2464: umaddl x8, w22, w9, x8 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(x0)) == 0x101dd9c30)) {
            goto L_100df2508;  /* 0x100df2488 */
        }
        /* ldr w10, [x25 + 0x13a8] (untracked base) */
        /* 0x100df24a0: ccmp w9, w10, #4, eq */
        /* decoy store removed: slot never read */
        if (((a1 ^ 0xffffffdf) != a1)) goto L_100df2508;  /* 0x100df24b8 */
    L_100df24bc:;
        *(uint64_t *)(x0 + 0x1c) = x0;  /* 0x100df24bc */
        goto L_100df26ec;  /* 0x100df24c0 */
    }
    /* ldr w8, [x25 + 0x1f70] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > x0)) goto L_100df2444;  /* 0x100df24e0 */
    /* ldr w9, [x25 + 0x1f74] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100df2540;  /* 0x100df2500 */
L_100df2504:;
    goto L_100df2538;  /* 0x100df2504 */
L_100df2508:;
    t4 = sub_100df2aac(x0, 0x1, a2, a3, a4, a5);  /* 0x100df2510 */
    /* ldr w8, [x25 + 0x1f70] (untracked base) */
    /* ldr w9, [x25 + 0x1f74] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
    L_100df2538:;
        goto L_100df26b0;  /* 0x100df253c */
    L_100df2540:;
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) {
        L_100df2560:;
            goto L_100df25ac;  /* 0x100df2574 */
        }
        /* decoy store removed: slot never read */
        if (((x0 + (/* cinc */ 0)) == 0x0)) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100df2594 */
        { /* branch to 0x100d79fec outside this function */ }  /* 0x100df2594 */
    L_100df2598:;
        goto L_100df263c;  /* 0x100df25a4 */
        }
L_100df25ac:;
    t5 = ((0x8 > ((x0 + (/* cinc */ 0)) + 0x1) ? 0x8 : (x0 + (/* cinc */ 0)) + 0x1) & 0xffffffffffffffc7) * ((0x8 > ((x0 + (/* cinc */ 0)) + 0x1) ? 0x8 : (x0 + (/* cinc */ 0)) + 0x1) & 0x38);  /* 0x100df25c4 */
    /* 0x100df25d0: smaddl x0, w8, w10, x9 */
    t6 = sub_100d7dc8c(t4, 0x1, a2, a3, a4, a5);  /* 0x100df25d4 */
    /* ldr x1, [x25 + 0x1f78] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100df25fc:;
        /* ldrsw x8, [x25 + 0x1f70] (untracked base) */
        /* 0x100df260c: smull x9, w9, w10 */
        /* 0x100df2618: smaddl x2, w8, w10, x9 */
        t7 = (uint64_t)_memcpy(t6, x0, a2);  /* 0x100df2620 */
        /* ldr x0, [x25 + 0x1f78] (untracked base) */
        t8 = sub_100d7dea4(x0, x0, a2, a3, a4, a5);  /* 0x100df2628 */
    }
    /* [x25 + 0x1f74] = (0x8 > ((x0 + (/* cinc */ 0)) + 0x1) ? 0x8 : (x0 + (/* cinc */ 0)) + 0x1); (untracked base) */  /* 0x100df2630 */
    goto L_100df26ac;  /* 0x100df2634 */
L_100df2638:;
L_100df263c:;
    /* 0x100df2648: smull x0, w22, w8 */
    t9 = sub_100d7dc8c(t8, x0, a2, a3, a4, a5);  /* 0x100df264c */
    /* ldr x1, [x25 + 0x1f78] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100df2670 */
    { /* branch to 0x100d79fec outside this function */ }  /* 0x100df2670 */
L_100df2674:;
    /* ldrsw x8, [x25 + 0x1f70] (untracked base) */
    /* 0x100df2690: smaddl x2, w8, w10, x9 */
    t10 = (uint64_t)_memcpy(t9, x0, a2);  /* 0x100df2698 */
    /* ldr x0, [x25 + 0x1f78] (untracked base) */
    t11 = sub_100d7dea4(x0, x0, a2, a3, a4, a5);  /* 0x100df26a0 */
L_100df26a4:;
    /* [x25 + 0x1f74] = (0x8 > (x0 & 0x38) ? 0x8 : x0 & 0x38); (untracked base) */  /* 0x100df26a8 */
L_100df26ac:;
    /* ldr w8, [x25 + 0x1f70] (untracked base) */
L_100df26b0:;
    /* 0x100df26b4: smaddl x8, w8, w9, x21 */
    *(uint64_t *)(x0) = 0x101dd9c30;  /* 0x100df26bc */
    *(uint64_t *)(x0 + 0x8) = 0;  /* 0x100df26bc */
    *(uint64_t *)(x0 + 0x8) = 0;  /* 0x100df26c0 */
    *(uint64_t *)(x0 + 0x10) = x28;  /* 0x100df26c0 */
    *(uint64_t *)(x0 + 0x18) = -1;  /* 0x100df26c8 */
    *(uint64_t *)(x0 + 0x20) = x0;  /* 0x100df26c8 */
    *(uint64_t *)(x0 + 0x20) = *(uint32_t *)((*(uint64_t *)(x0 + 0x110)) + (*(int32_t *)(x0 + 0x108)) + -0x4);  /* 0x100df26cc */
    *(uint64_t *)(x0 + 0x24) = s0;  /* 0x100df26d4 */
    *(uint64_t *)(x0 + 0x2c) = x25 + 0xe0;  /* 0x100df26d8 */
    *(uint64_t *)(x0 + 0x34) = 0;  /* 0x100df26dc */
    /* ldr w8, [x25 + 0x1f70] (untracked base) */
    /* [x25 + 0x1f70] = x0 + 0x1; (untracked base) */  /* 0x100df26e8 */
L_100df26ec:;
    return (uint64_t)t11;  /* 0x100df2708 */
    t12 = sub_1018b10c8(t11, x0, a2, a3, a4, a5);  /* 0x100df270c */
L_100df2710:;
    t13 = sub_1018b0cf8(t12, x0, a2, a3, a4, a5);  /* 0x100df2710 */
L_100df20f0:;  /* target 0x100df20f0 was not a block leader */
    /* control continues at the address above */
L_100df2334:;  /* target 0x100df2334 was not a block leader */
    /* control continues at the address above */
L_100df2390:;  /* target 0x100df2390 was not a block leader */
    /* control continues at the address above */
L_100df2444:;  /* target 0x100df2444 was not a block leader */
    /* control continues at the address above */
L_100df24e4:;  /* target 0x100df24e4 was not a block leader */
    /* control continues at the address above */
L_100df270c:;  /* target 0x100df270c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100df2714(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df2714 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* decoy store removed: slot never read */
    t1 = sub_100df6008(a0, a1, a2, a3, a4, a5);  /* 0x100df2750 */
    /* ldr w9, [x20 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100df2838;  /* 0x100df2814 */
    /* ldrb w10, [x200] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8788, x0));  /* table 101df8788, 64 entries */  /* 0x100df2834 */
    return 0;  /* 0x100df2834 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8798, (t1 == 0x1 ? 0 : /* csinc */ 0)));  /* table 101df8798, 64 entries */  /* 0x100df2858 */
    return 0;  /* 0x100df2858 */
    t2 = sub_100da4160(x20 + 0xe0, a1, a2, a3, a4, a5);  /* 0x100df2864 */
    /* ldr s0, [x200] (untracked base) */
    /* 0x100df2888: fmov s2, #1.00000000 */
    /* 0x100df288c: fadd s0, s0, s2 */
    goto L_100df2a90;  /* 0x100df2890 */
L_100df2894:;
    /* ldr w8, [x20 + 0x1e40] (untracked base) */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101df8798, (t2 == (*(uint32_t *)((t2 != 0x0 ? x20 + 0xe0 : x20 + 0x2420) + 0x4)) ? 0 : /* csinc */ 0));  /* 0x100df28b8 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100df28c0 */
    return 0;  /* 0x100df28c0 */
    /* decoy store removed: slot never read */
    if (((t2 != 0x0 ? x20 + 0xe0 : x20 + 0x2420) == x0)) goto L_100df2958;  /* 0x100df28d4 */
    /* decoy store removed: slot never read */
    /* 0x100df28ec: movi d8, #0000000000000000 */
    /* 0x100df28f0: movi d11, #0000000000000000 */
    /* 0x100df28f4: movi d9, #0000000000000000 */
    /* 0x100df28f8: movi d10, #0000000000000000 */
    if (((x20 + 0xe0) == (*(uint32_t *)((t2 != 0x0 ? x20 + 0xe0 : x20 + 0x2420) + 0x4)))) goto L_100df2a1c;  /* 0x100df2900 */
    /* ldr w8, [x20 + 0x1fc4] (untracked base) */
    /* 0x100df2918: fadd s10, s0, s2 */
    /* 0x100df2920: fadd s9, s1, s2 */
    /* 0x100df2928: fadd s11, s0, s2 */
    /* 0x100df2930: fadd s8, s1, s0 */
    /* ldr w9, [x20 + 0x13a8] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x20 + 0xe0) + 0x288)) == x0)) goto L_100df2a1c;  /* 0x100df2954 */
    goto L_100df29a8;  /* 0x100df2954 */
    /* ldr s10, [x20 + 0x1e5c] (untracked base) */
    /* ldr s9, [x20 + 0x1e60] (untracked base) */
    /* ldr s11, [x20 + 0x1e64] (untracked base) */
    /* ldr s8, [x20 + 0x1e68] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x20 + 0xe0) == x0)) goto L_100df2a1c;  /* 0x100df2980 */
    /* ldr w9, [x20 + 0x13a8] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x20 + 0xe0) + 0x288)) == x0)) goto L_100df2a1c;  /* 0x100df29a4 */
    /* 0x100df29b0: fmov s1, w8 */
    /* 0x100df29b4: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x20 + 0xe0) + 0x288)) != x0)) goto L_100df29f8;  /* 0x100df29cc */
    /* 0x100df29d8: fmov s1, w8 */
    /* 0x100df29dc: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x20 + 0xe0) + 0x288)) != x0)) goto L_100df29f8;  /* 0x100df29f4 */
    goto L_100df2a1c;  /* 0x100df29f4 */
L_100df29f8:;
    t4 = sub_100dd0d5c(x20 + 0xe0, a1, a2, a3, a4, a5);  /* 0x100df29fc */
    /* 0x100df2a04: fsub s0, s2, s0 */
    /* 0x100df2a08: fsub s1, s3, s1 */
    /* 0x100df2a0c: fadd s10, s10, s0 */
    /* 0x100df2a10: fadd s9, s9, s1 */
    /* 0x100df2a14: fadd s11, s11, s0 */
    /* 0x100df2a18: fadd s8, s8, s1 */
L_100df2a1c:;
    /* ldr s0, [x20 + 0xc8c] (untracked base) */
    /* 0x100df2a20: fmov s1, #4.00000000 */
    /* 0x100df2a24: fmul s0, s0, s1 */
    /* 0x100df2a28: fsub s1, s11, s10 */
    /* 0x100df2a2c: fcmp s0, s1 */
    /* 0x100df2a30: fcsel s0, s0, s1, mi */
    /* 0x100df2a34: fadd s10, s10, s0 */
    /* ldr s0, [x20 + 0xc90] (untracked base) */
    /* 0x100df2a3c: fsub s1, s8, s9 */
    /* 0x100df2a40: fcmp s0, s1 */
    /* 0x100df2a44: fcsel s0, s0, s1, mi */
    /* 0x100df2a48: fsub s8, s8, s0 */
    t5 = sub_100dc51f8(t4, a1, a2, a3, a4, a5);  /* 0x100df2a4c */
    /* 0x100df2a58: fadd s2, s0, s2 */
    /* 0x100df2a5c: fadd s3, s1, s3 */
    /* 0x100df2a60: fcmp s10, s2 */
    /* 0x100df2a64: fcsel s2, s2, s10, gt */
    /* 0x100df2a68: fcmp s10, s0 */
    /* 0x100df2a6c: fcsel s0, s0, s2, mi */
    /* 0x100df2a70: fcmp s8, s3 */
    /* 0x100df2a74: fcsel s2, s3, s8, gt */
    /* 0x100df2a78: fcmp s8, s1 */
    /* 0x100df2a7c: fcsel s1, s1, s2, mi */
    /* 0x100df2a80: fcvtzs s0, s0 */
    /* 0x100df2a84: scvtf s0, s0 */
    /* 0x100df2a88: fcvtzs s1, s1 */
    /* 0x100df2a8c: scvtf s1, s1 */
L_100df2a90:;
    return (uint64_t)t5;  /* 0x100df2aa8 */
L_100df2838:;  /* target 0x100df2838 was not a block leader */
    /* control continues at the address above */
L_100df2958:;  /* target 0x100df2958 was not a block leader */
    /* control continues at the address above */
L_100df29a8:;  /* target 0x100df29a8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100df2aac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df2aac */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x580];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819d8)) == 0x0)) goto L_100df2cb8;  /* 0x100df2c4c */
    *(uint64_t *)(0x1020819d8) = 0x1;  /* 0x100df2c54 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27f4)) | 0xfffffff7) == 0x1)) goto L_100df3480;  /* 0x100df2c88 */
    t1 = sub_100d7ccb8(0x101dc2c30, a1, a2, a3, a4, a5);  /* 0x100df2c98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8828, a0 >> 0x1f));  /* table 101df8828, 64 entries */  /* 0x100df2cb4 */
    return 0;  /* 0x100df2cb4 */
    *(uint8_t *)(0x101dc2ca0) = 0x5b;  /* 0x100df2ce8 */
    *(uint8_t *)(0x101dc2ca0 + 0x1) = 0xffffff70;  /* 0x100df2cf4 */
    *(uint8_t *)(0x101dc2ca0 + 0x2) = 0x6f;  /* 0x100df2d08 */
    *(uint8_t *)(0x101dc2ca0 + 0x3) = 0x70;  /* 0x100df2d24 */
    *(uint8_t *)(0x101dc2ca0 + 0x4) = 0x89;  /* 0x100df2d40 */
    *(uint8_t *)(0x101dc2ca0 + 0x5) = 0x70;  /* 0x100df2d5c */
    *(uint8_t *)(0x101dc2ca0 + 0x6) = 0x5d;  /* 0x100df2d6c */
    *(uint8_t *)(0x101dc2ca0 + 0x7) = 0x62;  /* 0x100df2d84 */
    *(uint8_t *)(0x101dc2ca0 + 0x8) = 0x2d;  /* 0x100df2d98 */
    *(uint8_t *)(0x101dc2ca0 + 0x9) = 0x65;  /* 0x100df2db0 */
    *(uint8_t *)(0x101dc2ca0 + 0xa) = 0x43;  /* 0x100df2dcc */
    *(uint8_t *)(0x101dc2ca0 + 0xb) = 0x6c;  /* 0x100df2ddc */
    *(uint8_t *)(0x101dc2ca0 + 0xc) = 0x6f;  /* 0x100df2dec */
    *(uint8_t *)(0x101dc2ca0 + 0xd) = 0x73;  /* 0x100df2e08 */
    *(uint8_t *)(0x101dc2ca0 + 0xe) = 0x99999969;  /* 0x100df2e14 */
    *(uint8_t *)(0x101dc2ca0 + 0xf) = 0x6e;  /* 0x100df2e2c */
    *(uint8_t *)(0x101dc2ca0 + 0x10) = 0x67;  /* 0x100df2e3c */
    *(uint8_t *)(0x101dc2ca0 + 0x11) = 0x20;  /* 0x100df2e58 */
    *(uint8_t *)(0x101dc2ca0 + 0x12) = 0x7e;  /* 0x100df2e6c */
    *(uint8_t *)(0x101dc2ca0 + 0x13) = 0x6f;  /* 0x100df2e7c */
    *(uint8_t *)(0x101dc2ca0 + 0x14) = 0x7b;  /* 0x100df2e90 */
    *(uint8_t *)(0x101dc2ca0 + 0x15) = 0x75;  /* 0x100df2e9c */
    *(uint8_t *)(0x101dc2ca0 + 0x16) = 0x70;  /* 0x100df2eac */
    *(uint8_t *)(0x101dc2ca0 + 0x17) = 0x49;  /* 0x100df2ebc */
    *(uint8_t *)(0x101dc2ca0 + 0x18) = 0xbb;  /* 0x100df2edc */
    *(uint8_t *)(0x101dc2ca0 + 0x19) = 0x20;  /* 0x100df2ee8 */
    *(uint8_t *)(0x101dc2ca0 + 0x1a) = 0x30;  /* 0x100df2ef4 */
    *(uint8_t *)(0x101dc2ca0 + 0x1b) = 0x78;  /* 0x100df2f04 */
    *(uint8_t *)(0x101dc2ca0 + 0x1c) = 0x65;  /* 0x100df2f18 */
    *(uint8_t *)(0x101dc2ca0 + 0x1d) = 0x3d;  /* 0x100df2f30 */
    *(uint8_t *)(0x101dc2ca0 + 0x1e) = 0x38;  /* 0x100df2f3c */
    *(uint8_t *)(0x101dc2ca0 + 0x1f) = 0x7c;  /* 0x100df2f54 */
    *(uint8_t *)(0x101dc2ca0 + 0x20) = 0x6f;  /* 0x100df2f68 */
    *(uint8_t *)(0x101dc2ca0 + 0x21) = 0x57;  /* 0x100df2f80 */
    *(uint8_t *)(0x101dc2ca0 + 0x22) = 0xffffff69;  /* 0x100df2f8c */
    *(uint8_t *)(0x101dc2ca0 + 0x23) = 0x6e;  /* 0x100df2f98 */
    *(uint8_t *)(0x101dc2ca0 + 0x24) = 0x64;  /* 0x100df2fa4 */
    *(uint8_t *)(0x101dc2ca0 + 0x25) = 0xffffff81;  /* 0x100df2fc0 */
    *(uint8_t *)(0x101dc2ca0 + 0x26) = 0x77;  /* 0x100df2fd0 */
    *(uint8_t *)(0x101dc2ca0 + 0x27) = 0x3d;  /* 0x100df2fe4 */
    *(uint8_t *)(0x101dc2ca0 + 0x28) = 0x22;  /* 0x100df3000 */
    *(uint8_t *)(0x101dc2ca0 + 0x29) = 0x25;  /* 0x100df3010 */
    *(uint8_t *)(0x101dc2ca0 + 0x2a) = 0xffffff73;  /* 0x100df301c */
    *(uint8_t *)(0x101dc2ca0 + 0x2b) = 0x22;  /* 0x100df302c */
    *(uint8_t *)(0x101dc2ca0 + 0x2c) = 0xa;  /* 0x100df3048 */
    *(uint8_t *)(0x101dc2ca0 + 0x2d) = 0xff;  /* 0x100df3068 */
    *(uint8_t *)(0x101dc2c30) = 0x7f;  /* 0x100df3090 */
    *(uint8_t *)(0x101dc2c30 + 0x1) = 0xad;  /* 0x100df30a8 */
    *(uint8_t *)(0x101dc2c30 + 0x2) = 0x6f;  /* 0x100df30c4 */
    *(uint8_t *)(0x101dc2c30 + 0x3) = 0x77;  /* 0x100df30d8 */
    *(uint8_t *)(0x101dc2c30 + 0x4) = 0x75;  /* 0x100df30e8 */
    *(uint8_t *)(0x101dc2c30 + 0x5) = 0xf3;  /* 0x100df3104 */
    *(uint8_t *)(0x101dc2c30 + 0x6) = 0x5d;  /* 0x100df3110 */
    *(uint8_t *)(0x101dc2c30 + 0x7) = 0x20;  /* 0x100df312c */
    *(uint8_t *)(0x101dc2c30 + 0x8) = 0x43;  /* 0x100df313c */
    *(uint8_t *)(0x101dc2c30 + 0x9) = 0xffffff6c;  /* 0x100df3148 */
    *(uint8_t *)(0x101dc2c30 + 0xa) = 0x6f;  /* 0x100df315c */
    *(uint8_t *)(0x101dc2c30 + 0xb) = 0x73;  /* 0x100df316c */
    *(uint8_t *)(0x101dc2c30 + 0xc) = 0x65;  /* 0x100df317c */
    *(uint8_t *)(0x101dc2c30 + 0xd) = 0x50;  /* 0x100df3194 */
    *(uint8_t *)(0x101dc2c30 + 0xe) = 0x6f;  /* 0x100df31b0 */
    *(uint8_t *)(0x101dc2c30 + 0xf) = 0xdddddd70;  /* 0x100df31bc */
    *(uint8_t *)(0x101dc2c30 + 0x10) = 0x75;  /* 0x100df31c8 */
    *(uint8_t *)(0x101dc2c30 + 0x11) = 0x8f;  /* 0x100df31e8 */
    *(uint8_t *)(0x101dc2c30 + 0x12) = 0x54;  /* 0x100df31f4 */
    *(uint8_t *)(0x101dc2c30 + 0x13) = 0x6f;  /* 0x100df320c */
    *(uint8_t *)(0x101dc2c30 + 0x14) = 0x4c;  /* 0x100df3218 */
    *(uint8_t *)(0x101dc2c30 + 0x15) = 0x65;  /* 0x100df3228 */
    *(uint8_t *)(0x101dc2c30 + 0x16) = 0x76;  /* 0x100df3234 */
    *(uint8_t *)(0x101dc2c30 + 0x17) = 0x82;  /* 0x100df324c */
    *(uint8_t *)(0x101dc2c30 + 0x18) = 0x6c;  /* 0x100df3258 */
    *(uint8_t *)(0x101dc2c30 + 0x19) = 0xffffff28;  /* 0x100df3264 */
    *(uint8_t *)(0x101dc2c30 + 0x1a) = 0x25;  /* 0x100df3270 */
    *(uint8_t *)(0x101dc2c30 + 0x1b) = 0x4;  /* 0x100df328c */
    *(uint8_t *)(0x101dc2c30 + 0x1c) = 0xffffff29;  /* 0x100df3298 */
    *(uint8_t *)(0x101dc2c30 + 0x1d) = 0xd3;  /* 0x100df32b8 */
    *(uint8_t *)(0x101dc2c30 + 0x1e) = 0xdf;  /* 0x100df32d8 */
    *(uint8_t *)(0x101dc2c30 + 0x1f) = 0x88888872;  /* 0x100df32f8 */
    *(uint8_t *)(0x101dc2c30 + 0x20) = 0x33333365;  /* 0x100df3304 */
    *(uint8_t *)(0x101dc2c30 + 0x21) = 0x73;  /* 0x100df3310 */
    *(uint8_t *)(0x101dc2c30 + 0x22) = 0x74;  /* 0x100df3320 */
    *(uint8_t *)(0x101dc2c30 + 0x23) = 0x6f;  /* 0x100df3338 */
    *(uint8_t *)(0x101dc2c30 + 0x24) = 0x7e;  /* 0x100df334c */
    *(uint8_t *)(0x101dc2c30 + 0x25) = 0x65;  /* 0x100df3358 */
    *(uint8_t *)(0x101dc2c30 + 0x26) = 0xa0;  /* 0x100df3378 */
    *(uint8_t *)(0x101dc2c30 + 0x27) = 0x8a;  /* 0x100df3394 */
    *(uint8_t *)(0x101dc2c30 + 0x28) = 0x6e;  /* 0x100df33ac */
    *(uint8_t *)(0x101dc2c30 + 0x29) = 0x64;  /* 0x100df33bc */
    *(uint8_t *)(0x101dc2c30 + 0x2a) = 0x65;  /* 0x100df33d8 */
    *(uint8_t *)(0x101dc2c30 + 0x2b) = 0x55555572;  /* 0x100df33e4 */
    *(uint8_t *)(0x101dc2c30 + 0x2c) = 0xb2;  /* 0x100df33fc */
    *(uint8_t *)(0x101dc2c30 + 0x2d) = 0xffffff25;  /* 0x100df3408 */
    *(uint8_t *)(0x101dc2c30 + 0x2e) = 0x20;  /* 0x100df3420 */
    *(uint8_t *)(0x101dc2c30 + 0x2f) = 0x5e;  /* 0x100df3434 */
    *(uint8_t *)(0x101dc2c30 + 0x30) = 0x0;  /* 0x100df3440 */
    *(uint64_t *)(ax_dispatch(0x101df8828, a0 >> 0x1f)) = 0x1;  /* 0x100df3448 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(0x8008cf2c00df6334 + 0x27f4)) | 0xfffffff7) == 0x1)) goto L_100df3480;  /* 0x100df347c */
    goto L_100df2c8c;  /* 0x100df347c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8828, a0 >> 0x1f));  /* table 101df8828, 64 entries */  /* 0x100df3498 */
    return 0;  /* 0x100df3498 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x8008cf2c00df82a4)) > a0)) goto L_100df34c0;  /* 0x100df34bc */
    goto L_100df384c;  /* 0x100df34bc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x8008cf2c00df8b28)) == 0x8)) goto L_100df35c8;  /* 0x100df34dc */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(0x8008cf2c00df8b28)) | 0xfffffff7) == 0x1)) goto L_100df350c;  /* 0x100df3508 */
    goto L_100df3554;  /* 0x100df3508 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x8008cf2c00df82a4)) > (a0 + 0x1))) goto L_100df352c;  /* 0x100df3528 */
    goto L_100df35c8;  /* 0x100df3528 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(0x8008cf2c00df8b28)) | 0xfffffff7) == 0x1)) goto L_100df350c;  /* 0x100df3550 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101df8868, ((*(uint64_t *)((a0 + 0x1) * 0x38 + (*(uint64_t *)(0x8008cf2c00df82ac)) + 0x8)) == 0x0 ? 1 : 0));  /* 0x100df357c */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100df3584 */
    return 0;  /* 0x100df3584 */
    goto L_100df3594;  /* 0x100df358c */
L_100df3590:;
L_100df3594:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_100d7ccb8(0x101dc2ca0, 0x38, 0xc2, 0x5, 0xa, 0x6f);  /* 0x100df35a0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x8008cf2c00df82a4)) > ((a0 + 0x1) + 0x1))) goto L_100df352c;  /* 0x100df35c4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x8008cf2c00df82a4)) > a0)) goto L_100df35e4;  /* 0x100df35e0 */
    goto L_100df3850;  /* 0x100df35e0 */
    /* 0x100df35f0: umaddl x8, w20, w9, x8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x8008cf2c00df82a8)) < a0)) goto L_100df365c;  /* 0x100df3618 */
    *(uint64_t *)(0x8008cf2c00df82a4) = a0;  /* 0x100df361c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df88c8, (x22 == 0x0 ? 0 : a1)));  /* table 101df88c8, 64 entries */  /* 0x100df3638 */
    return 0;  /* 0x100df3638 */
    return (uint64_t)t3;  /* 0x100df3658 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101df88c8, (x22 == 0x0 ? 0 : a1))) == 0x0)) {
        goto L_100df3690;  /* 0x100df3688 */
    }
L_100df3690:;
    /* 0x100df369c: umull x0, w19, w8 */
    t4 = sub_100d7dc8c(t3, 0x38, 0xc2, 0x5, 0xa, 0x6f);  /* 0x100df36a0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x8008cf2c00df82ac)) == 0x0)) goto L_100df3724;  /* 0x100df36c4 */
    /* 0x100df36d8: smull x9, w9, w10 */
    /* 0x100df36e4: smaddl x2, w8, w10, x9 */
    t5 = (uint64_t)_memcpy(t4, *(uint64_t *)(0x8008cf2c00df82ac), 0xc2);  /* 0x100df36ec */
    t6 = sub_100d7dea4(*(uint64_t *)(0x8008cf2c00df82ac), *(uint64_t *)(0x8008cf2c00df82ac), 0xc2, 0x5, 0xa, 0x6f);  /* 0x100df36f4 */
    *(uint64_t *)(0x8008cf2c00df82a8) = (0x8 > a0 ? 0x8 : a0);  /* 0x100df36fc */
    *(uint64_t *)(0x8008cf2c00df82a4) = a0;  /* 0x100df3700 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x250)) + ((x22 == 0x0 ? 0 : *(uint64_t *)(((uint64_t)ax_frame) + 0x1e0)))));  /* runtime-computed target */  /* 0x100df3720 */
    return 0;  /* 0x100df3720 */
    *(uint64_t *)(0x8008cf2c00df82a8) = (0x8 > a0 ? 0x8 : a0);  /* 0x100df3728 */
    *(uint64_t *)(0x8008cf2c00df82a4) = a0;  /* 0x100df372c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x250)) + ((x22 == 0x0 ? 0 : *(uint64_t *)(((uint64_t)ax_frame) + 0x1e0)))));  /* runtime-computed target */  /* 0x100df374c */
    return 0;  /* 0x100df374c */
    /* ldr w8, [x22 + 0x14] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x240)) + (((x0 | 0xefffffff) == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100df3774 */
    return 0;  /* 0x100df3774 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x220)) + ((((a0 + 0x1) + 0x1) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100df3794 */
    return 0;  /* 0x100df3794 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x220)) + ((((a0 + 0x1) + 0x1) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100df37b0 */
    return 0;  /* 0x100df37b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x210)) + (*(uint8_t *)(((a0 + 0x1) + 0x1) + 0xcd))));  /* runtime-computed target */  /* 0x100df37c8 */
    return 0;  /* 0x100df37c8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100df3800:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100df3800 */
    }
    { /* branch to 0x100db60ec outside this function */ }  /* 0x100df3804 */
L_100df3808:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100df3844:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100df3844 */
    }
    { /* branch to 0x100da30f4 outside this function */ }  /* 0x100df3848 */
L_100df384c:;
    t7 = sub_1018b1320((a0 + 0x1) + 0x1, ((*(uint32_t *)(0x8008cf2c00df82f8)) == 0x0 ? 1 : 0), 0xc2, 0x1, 0xa, 0x6f);  /* 0x100df384c */
    t8 = sub_1018b19bc(t7, ((*(uint32_t *)(0x8008cf2c00df82f8)) == 0x0 ? 1 : 0), 0xc2, 0x1, 0xa, 0x6f);  /* 0x100df3850 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t9 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70));  /* 0x100df3878 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100df38bc: umull x11, w8, w11 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) > 0x0)) goto L_100df38e8;  /* 0x100df38e4 */
    goto L_100df395c;  /* 0x100df38e4 */
    /* decoy store removed: slot never read */
    t10 = ax_dispatch(0x101df8918, ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + (0x8))) == 0x0 ? 1 : 0));  /* 0x100df3900 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100df390c */
    return 0;  /* 0x100df390c */
    t11 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + (0x8))) + 0x14)) == 0x8000000 ? 1 : 0);  /* 0x100df3918 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8928, t11));  /* table 101df8928, 64 entries */  /* 0x100df3930 */
    return 0;  /* 0x100df3930 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) - 0x1) > 0x0)) goto L_100df38e8;  /* 0x100df3958 */
    /* decoy store removed: slot never read */
    if ((t9 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)))) {
        return (uint64_t)t9;  /* 0x100df397c */
    }
    goto L_100df2aac;  /* 0x100df3988 */
L_100df2aac:;  /* target 0x100df2aac was not a block leader */
    /* control continues at the address above */
L_100df2c8c:;  /* target 0x100df2c8c was not a block leader */
    /* control continues at the address above */
L_100df2cb8:;  /* target 0x100df2cb8 was not a block leader */
    /* control continues at the address above */
L_100df3480:;  /* target 0x100df3480 was not a block leader */
    /* control continues at the address above */
L_100df34c0:;  /* target 0x100df34c0 was not a block leader */
    /* control continues at the address above */
L_100df350c:;  /* target 0x100df350c was not a block leader */
    /* control continues at the address above */
L_100df352c:;  /* target 0x100df352c was not a block leader */
    /* control continues at the address above */
L_100df3554:;  /* target 0x100df3554 was not a block leader */
    /* control continues at the address above */
L_100df35c8:;  /* target 0x100df35c8 was not a block leader */
    /* control continues at the address above */
L_100df35e4:;  /* target 0x100df35e4 was not a block leader */
    /* control continues at the address above */
L_100df365c:;  /* target 0x100df365c was not a block leader */
    /* control continues at the address above */
L_100df3724:;  /* target 0x100df3724 was not a block leader */
    /* control continues at the address above */
L_100df3850:;  /* target 0x100df3850 was not a block leader */
    /* control continues at the address above */
L_100df38e8:;  /* target 0x100df38e8 was not a block leader */
    /* control continues at the address above */
L_100df395c:;  /* target 0x100df395c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100df398c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df398c */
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
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819e0)) == 0x0)) goto L_100df3ab0;  /* 0x100df3a7c */
    *(uint64_t *)(0x1020819e0) = 0x1;  /* 0x100df3a84 */
    /* ldr w10, [x20 + 0x1f80] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819e0)) < 0x0)) goto L_100df3f30;  /* 0x100df3aac */
    goto L_100df3da8;  /* 0x100df3aac */
    *(uint8_t *)(0x101dc2d00) = 0x5b;  /* 0x100df3acc */
    *(uint8_t *)(0x101dc2d00 + 0x1) = 0x8f;  /* 0x100df3aec */
    *(uint8_t *)(0x101dc2d00 + 0x2) = 0x6f;  /* 0x100df3afc */
    *(uint8_t *)(0x101dc2d00 + 0x3) = 0x70;  /* 0x100df3b0c */
    /* 0x100df3b18: bfxil w12, w13, #0, #6 */
    *(uint8_t *)(0x101dc2d00 + 0x4) = 0x4a;  /* 0x100df3b1c */
    *(uint8_t *)(0x101dc2d00 + 0x5) = 0xffffffffffffffff;  /* 0x100df3b30 */
    *(uint8_t *)(0x101dc2d00 + 0x6) = 0x5d;  /* 0x100df3b50 */
    *(uint8_t *)(0x101dc2d00 + 0x7) = 0x66;  /* 0x100df3b68 */
    *(uint8_t *)(0x101dc2d00 + 0x8) = 0xbc;  /* 0x100df3b88 */
    *(uint8_t *)(0x101dc2d00 + 0x9) = 0x6c;  /* 0x100df3b9c */
    *(uint8_t *)(0x101dc2d00 + 0xa) = 0x7f;  /* 0x100df3bb4 */
    *(uint8_t *)(0x101dc2d00 + 0xb) = 0x73;  /* 0x100df3bc4 */
    *(uint8_t *)(0x101dc2d00 + 0xc) = 0x3;  /* 0x100df3bdc */
    *(uint8_t *)(0x101dc2d00 + 0xd) = 0x7f;  /* 0x100df3bf0 */
    *(uint8_t *)(0x101dc2d00 + 0xe) = 0x75;  /* 0x100df3c00 */
    *(uint8_t *)(0x101dc2d00 + 0xf) = 0x7f;  /* 0x100df3c14 */
    *(uint8_t *)(0x101dc2d00 + 0x10) = 0x72;  /* 0x100df3c24 */
    *(uint8_t *)(0x101dc2d00 + 0x11) = 0x65;  /* 0x100df3c30 */
    *(uint8_t *)(0x101dc2d00 + 0x12) = 0x6e;  /* 0x100df3c4c */
    *(uint8_t *)(0x101dc2d00 + 0x13) = 0x74;  /* 0x100df3c68 */
    *(uint8_t *)(0x101dc2d00 + 0x14) = 0x50;  /* 0x100df3c78 */
    *(uint8_t *)(0x101dc2d00 + 0x15) = 0x4d;  /* 0x100df3c90 */
    *(uint8_t *)(0x101dc2d00 + 0x16) = 0x70;  /* 0x100df3ca0 */
    *(uint8_t *)(0x101dc2d00 + 0x17) = 0x75;  /* 0x100df3cac */
    *(uint8_t *)(0x101dc2d00 + 0x18) = 0x70;  /* 0x100df3cbc */
    *(uint8_t *)(0x101dc2d00 + 0x19) = 0x20;  /* 0x100df3cd8 */
    *(uint8_t *)(0x101dc2d00 + 0x1a) = 0x25;  /* 0x100df3ce8 */
    *(uint8_t *)(0x101dc2d00 + 0x1b) = 0x64;  /* 0x100df3cf8 */
    *(uint8_t *)(0x101dc2d00 + 0x1c) = 0x20;  /* 0x100df3d08 */
    *(uint8_t *)(0x101dc2d00 + 0x1d) = 0xffffff2d;  /* 0x100df3d14 */
    *(uint8_t *)(0x101dc2d00 + 0x1e) = 0x3e;  /* 0x100df3d24 */
    *(uint8_t *)(0x101dc2d00 + 0x1f) = 0x20;  /* 0x100df3d34 */
    *(uint8_t *)(0x101dc2d00 + 0x20) = 0x25;  /* 0x100df3d40 */
    /* 0x100df3d4c: bfxil w13, w14, #0, #6 */
    *(uint8_t *)(0x101dc2d00 + 0x21) = 0x5b;  /* 0x100df3d50 */
    *(uint8_t *)(0x101dc2d00 + 0x22) = 0xa;  /* 0x100df3d60 */
    *(uint8_t *)(0x101dc2d00 + 0x23) = 0x50;  /* 0x100df3d74 */
    *(uint64_t *)(/* subs */ 0) = 0x1;  /* 0x100df3d7c */
    /* ldr w10, [x20 + 0x1f80] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819e0)) < 0x0)) goto L_100df3f30;  /* 0x100df3da4 */
    /* ldr w11, [x20 + 0x1f70] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > x0)) goto L_100df3f30;  /* 0x100df3dc4 */
    /* decoy store removed: slot never read */
    if ((x0 > (/* subs */ 0))) goto L_100df3de4;  /* 0x100df3de0 */
    goto L_100df3f44;  /* 0x100df3de0 */
    /* ldr x10, [x20 + 0x1f88] (untracked base) */
    /* 0x100df3dec: umull x11, w9, w11 */
    /* ldr x10, [x20 + 0x1f78] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x0) + (0x38))) == (*(uint32_t *)((x0) + (0x38))))) goto L_100df3e1c;  /* 0x100df3e18 */
    goto L_100df3f30;  /* 0x100df3e18 */
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) == 0x0)) goto L_100df3ec4;  /* 0x100df3e38 */
    /* 0x100df3e40: umaddl x8, w19, w11, x10 */
    /* 0x100df3e4c: umaddl x11, w8, w11, x10 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101df89a8, ((*(uint64_t *)((ax_dispatch(0x101df8998, ((/* subs */ 0) == 0x0 ? 1 : 0))) + 0x8)) == 0x0 ? 1 : 0));  /* 0x100df3e64 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100df3e6c */
    return 0;  /* 0x100df3e6c */
    /* 0x100df3e80: ccmp x11, #0, #4, ne */
    t2 = (((*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101df8998, ((/* subs */ 0) == 0x0 ? 1 : 0))) + 0x8)) + 0x14)) | 0xefffffff) != 0x1 ? 1 : 0);  /* 0x100df3e84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df89b8, t2));  /* table 101df89b8, 64 entries */  /* 0x100df3e98 */
    return 0;  /* 0x100df3e98 */
    t3 = (((*(uint32_t *)((*(uint64_t *)(0x38 + 0x8)) + 0x14)) | 0x400) == ((*(uint32_t *)((*(uint64_t *)(0x38 + 0x8)) + 0x14)) ^ 0xfffffbff) ? 1 : 0);  /* 0x100df3eac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df89c8, t3));  /* table 101df89c8, 64 entries */  /* 0x100df3ec0 */
    return 0;  /* 0x100df3ec0 */
    /* ldr w8, [x20 + 0x27f4] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | 0xfffffff7) == 0x1)) goto L_100df3efc;  /* 0x100df3ee8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_100d7ccb8(0x101dc2d00, a1, a2, a3, a4, a5);  /* 0x100df3ef8 */
    t5 = sub_100df2aac(0 /* unrenderable argument */, 0x1, a2, a3, a4, a5);  /* 0x100df3f08 */
    /* ldr x8, [x20 + 0x1fb8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100df3f30;  /* 0x100df3f28 */
L_100df3f2c:;
    *(uint8_t *)(x0 + 0x179) = 0x1;  /* 0x100df3f2c */
L_100df3f30:;
    return (uint64_t)t5;  /* 0x100df3f40 */
    t6 = sub_1018b1d3c(t5, 0x1, a2, a3, a4, a5);  /* 0x100df3f44 */
L_100df3ab0:;  /* target 0x100df3ab0 was not a block leader */
    /* control continues at the address above */
L_100df3da8:;  /* target 0x100df3da8 was not a block leader */
    /* control continues at the address above */
L_100df3de4:;  /* target 0x100df3de4 was not a block leader */
    /* control continues at the address above */
L_100df3e1c:;  /* target 0x100df3e1c was not a block leader */
    /* control continues at the address above */
L_100df3ec4:;  /* target 0x100df3ec4 was not a block leader */
    /* control continues at the address above */
L_100df3efc:;  /* target 0x100df3efc was not a block leader */
    /* control continues at the address above */
L_100df3f44:;  /* target 0x100df3f44 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100df3f48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df3f48 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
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
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819e4)) == 0x0)) goto L_100df4004;  /* 0x100df4000 */
    goto L_100df411c;  /* 0x100df4000 */
    *(uint8_t *)(0x101dc2d31) = 0xffffff23;  /* 0x100df401c */
    *(uint8_t *)(0x101dc2d31 + 0x1) = 0x23;  /* 0x100df4038 */
    *(uint8_t *)(0x101dc2d31 + 0x2) = 0x50;  /* 0x100df4044 */
    *(uint8_t *)(0x101dc2d31 + 0x3) = 0x6f;  /* 0x100df4060 */
    *(uint8_t *)(0x101dc2d31 + 0x4) = 0x70;  /* 0x100df407c */
    *(uint8_t *)(0x101dc2d31 + 0x5) = 0x75;  /* 0x100df4088 */
    *(uint8_t *)(0x101dc2d31 + 0x6) = 0x70;  /* 0x100df4090 */
    *(uint8_t *)(0x101dc2d31 + 0x7) = 0x5f;  /* 0x100df40a0 */
    *(uint8_t *)(0x101dc2d31 + 0x8) = 0x75;  /* 0x100df40b8 */
    *(uint8_t *)(0x101dc2d31 + 0x9) = 0x30;  /* 0x100df40d8 */
    *(uint8_t *)(0x101dc2d31 + 0xa) = 0x38;  /* 0x100df4108 */
    *(uint8_t *)(0x101dc2d31 + 0xb) = 0x78;  /* 0x100df410c */
    *(uint8_t *)(0x101dc2d31 + 0xc) = 0x6e;  /* 0x100df4118 */
    *(uint64_t *)(0x1020819e4) = 0x1;  /* 0x100df4120 */
    t1 = sub_100da48ec(a0, 0x0, a2, a3, a4, a5);  /* 0x100df413c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8a08, t1));  /* table 101df8a08, 64 entries */  /* 0x100df4150 */
    return 0;  /* 0x100df4150 */
    /* [x22 + 0x1e90] = 0; (untracked base) */  /* 0x100df4158 */
    goto L_100df41d4;  /* 0x100df415c */
L_100df4160:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8a18, 0x0));  /* table 101df8a18, 64 entries */  /* 0x100df4184 */
    return 0;  /* 0x100df4184 */
    t2 = sub_100d7e744(((uint64_t)ax_frame) + 0x0, 0x14, 0x101dc2d31, a3, a4, a5);  /* 0x100df419c */
    t3 = sub_100db63c4(((uint64_t)ax_frame) + 0x0, 0x0, 0x4000000, a3, a4, a5);  /* 0x100df41b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8a28, t3));  /* table 101df8a28, 64 entries */  /* 0x100df41c8 */
    return 0;  /* 0x100df41c8 */
    t4 = sub_100df420c(t3, 0x0, 0x4000000, a3, a4, a5);  /* 0x100df41cc */
L_100df41d4:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100df41ec:;
        return (uint64_t)t3;  /* 0x100df4200 */
    }
    ___stack_chk_fail(t3, 0x0, 0x4000000);  /* 0x100df4204 */
    t5 = sub_1018b2108(0, 0x0, 0x4000000, a3, a4, a5);  /* 0x100df4208 */
L_100df4004:;  /* target 0x100df4004 was not a block leader */
    /* control continues at the address above */
L_100df411c:;  /* target 0x100df411c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100df420c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df420c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819e8)) == 0x0)) goto L_100df4318;  /* 0x100df42e4 */
    *(uint64_t *)(0x1020819e8) = 0x1;  /* 0x100df42ec */
    /* ldr x9, [x19 + 0x1460] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x14)) == 0x4000000)) goto L_100df4860;  /* 0x100df4314 */
    goto L_100df47ac;  /* 0x100df4314 */
    *(uint8_t *)(0x101dc2d80) = 0x43;  /* 0x100df4334 */
    *(uint8_t *)(0x101dc2d80 + 0x1) = 0x61;  /* 0x100df4344 */
    *(uint8_t *)(0x101dc2d80 + 0x2) = 0xffffffffffffffee;  /* 0x100df4358 */
    *(uint8_t *)(0x101dc2d80 + 0x3) = 0x6c;  /* 0x100df4374 */
    *(uint8_t *)(0x101dc2d80 + 0x4) = 0x69;  /* 0x100df4380 */
    *(uint8_t *)(0x101dc2d80 + 0x5) = 0xffffff6e;  /* 0x100df438c */
    *(uint8_t *)(0x101dc2d80 + 0x6) = 0xffffff67;  /* 0x100df4398 */
    *(uint8_t *)(0x101dc2d80 + 0x7) = 0x20;  /* 0x100df43a8 */
    *(uint8_t *)(0x101dc2d80 + 0x8) = 0x7d;  /* 0x100df43c0 */
    *(uint8_t *)(0x101dc2d80 + 0x9) = 0x7e;  /* 0x100df43d8 */
    *(uint8_t *)(0x101dc2d80 + 0xa) = 0x64;  /* 0x100df43e8 */
    *(uint8_t *)(0x101dc2d80 + 0xb) = 0xffffff50;  /* 0x100df43f4 */
    *(uint8_t *)(0x101dc2d80 + 0xc) = 0x6f;  /* 0x100df4400 */
    *(uint8_t *)(0x101dc2d80 + 0xd) = 0x70;  /* 0x100df440c */
    *(uint8_t *)(0x101dc2d80 + 0xe) = 0xffffff75;  /* 0x100df4418 */
    *(uint8_t *)(0x101dc2d80 + 0xf) = 0xf0;  /* 0x100df4434 */
    *(uint8_t *)(0x101dc2d80 + 0x10) = 0x28;  /* 0x100df4450 */
    *(uint8_t *)(0x101dc2d80 + 0x11) = 0x29;  /* 0x100df4460 */
    *(uint8_t *)(0x101dc2d80 + 0x12) = 0x1f;  /* 0x100df447c */
    *(uint8_t *)(0x101dc2d80 + 0x13) = 0x74;  /* 0x100df448c */
    *(uint8_t *)(0x101dc2d80 + 0x14) = 0x6f;  /* 0x100df44a4 */
    *(uint8_t *)(0x101dc2d80 + 0x15) = 0x6f;  /* 0x100df44b4 */
    *(uint8_t *)(0x101dc2d80 + 0x16) = 0x67;  /* 0x100df44c8 */
    *(uint8_t *)(0x101dc2d80 + 0x17) = 0x7f;  /* 0x100df44e0 */
    *(uint8_t *)(0x101dc2d80 + 0x18) = 0x61;  /* 0x100df44ec */
    *(uint8_t *)(0x101dc2d80 + 0x19) = 0x6e;  /* 0x100df450c */
    *(uint8_t *)(0x101dc2d80 + 0x1a) = 0x86;  /* 0x100df452c */
    *(uint8_t *)(0x101dc2d80 + 0x1b) = 0x20;  /* 0x100df453c */
    *(uint8_t *)(0x101dc2d80 + 0x1c) = 0x76;  /* 0x100df4554 */
    *(uint8_t *)(0x101dc2d80 + 0x1d) = 0x69;  /* 0x100df4570 */
    *(uint8_t *)(0x101dc2d80 + 0x1e) = 0x6d;  /* 0x100df4594 */
    *(uint8_t *)(0x101dc2d80 + 0x1f) = 0x65;  /* 0x100df45b0 */
    *(uint8_t *)(0x101dc2d80 + 0x20) = 0xf0;  /* 0x100df45c8 */
    *(uint8_t *)(0x101dc2d80 + 0x21) = 0x3c;  /* 0x100df45dc */
    *(uint8_t *)(0x101dc2d80 + 0x22) = 0x6f;  /* 0x100df45f8 */
    *(uint8_t *)(0x101dc2d80 + 0x23) = 0x8d;  /* 0x100df4614 */
    *(uint8_t *)(0x101dc2d80 + 0x24) = 0x20;  /* 0x100df4620 */
    *(uint8_t *)(0x101dc2d80 + 0x25) = 0x69;  /* 0x100df462c */
    *(uint8_t *)(0x101dc2d80 + 0x26) = 0x6e;  /* 0x100df4648 */
    /* 0x100df4654: bfxil w13, w14, #0, #7 */
    *(uint8_t *)(0x101dc2d80 + 0x27) = 0x5f;  /* 0x100df4658 */
    *(uint8_t *)(0x101dc2d80 + 0x28) = 0x77;  /* 0x100df466c */
    *(uint8_t *)(0x101dc2d80 + 0x29) = 0x42;  /* 0x100df4688 */
    *(uint8_t *)(0x101dc2d80 + 0x2a) = 0x6f;  /* 0x100df46a0 */
    *(uint8_t *)(0x101dc2d80 + 0x2b) = 0x6e;  /* 0x100df46c4 */
    *(uint8_t *)(0x101dc2d80 + 0x2c) = 0x67;  /* 0x100df46d4 */
    /* 0x100df46e0: bfxil w13, w14, #0, #4 */
    *(uint8_t *)(0x101dc2d80 + 0x2d) = 0x2f;  /* 0x100df46e4 */
    *(uint8_t *)(0x101dc2d80 + 0x2e) = 0xffffff77;  /* 0x100df46f0 */
    *(uint8_t *)(0x101dc2d80 + 0x2f) = 0x96;  /* 0x100df4710 */
    *(uint8_t *)(0x101dc2d80 + 0x30) = 0x7e;  /* 0x100df4728 */
    *(uint8_t *)(0x101dc2d80 + 0x31) = 0x7f;  /* 0x100df4740 */
    *(uint8_t *)(0x101dc2d80 + 0x32) = 0xeeeeee6f;  /* 0x100df474c */
    *(uint8_t *)(0x101dc2d80 + 0x33) = 0x77;  /* 0x100df4758 */
    *(uint8_t *)(0x101dc2d80 + 0x34) = 0x21;  /* 0x100df4768 */
    *(uint8_t *)(0x101dc2d80 + 0x35) = 0x0;  /* 0x100df4778 */
    *(uint64_t *)(x0) = 0x1;  /* 0x100df4780 */
    /* ldr x9, [x19 + 0x1460] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x14)) == 0x4000000)) goto L_100df4860;  /* 0x100df47a8 */
    /* ldr w11, [x19 + 0x1f80] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100df4860;  /* 0x100df47c8 */
    /* ldr x8, [x19 + 0x1fb8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100df47ec;  /* 0x100df47e8 */
    goto L_100df4828;  /* 0x100df47e8 */
    /* ldrb w8, [x190] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8a88, x0));  /* table 101df8a88, 64 entries */  /* 0x100df4804 */
    return 0;  /* 0x100df4804 */
    /* ldr w8, [x19 + 0x1fc4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100df4890;  /* 0x100df4824 */
    /* ldr w20, [x19 + 0x13b4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(x0 + 0x14)) ^ 0xfeffffff) == (*(uint32_t *)(x0 + 0x14)))) {
    L_100df484c:;
        /* [x19 + 0x13b4] = *(uint32_t *)(x0 + 0x10); (untracked base) */  /* 0x100df4850 */
    }
    t1 = sub_100dc5250(a0, a1, a2, a3, a4, a5);  /* 0x100df4854 */
    /* [x19 + 0x13b4] = x0; (untracked base) */  /* 0x100df4858 */
    goto L_100df4880;  /* 0x100df485c */
L_100df4860:;
    t2 = sub_100d8ab40(0x101dc2d80, a1, a2, a3, a4, a5);  /* 0x100df4868 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8a68, t2));  /* table 101df8a68, 64 entries */  /* 0x100df487c */
    return 0;  /* 0x100df487c */
L_100df4880:;
    return (uint64_t)t2;  /* 0x100df488c */
    /* ldr w8, [x19 + 0x204c] (untracked base) */
    /* [x19 + 0x204c] = (x0 | 0xfffffff0) & (x0 ^ 0xf) + ((x0 | 0xfffffff0) & (x0 ^ 0xf) ^ 0x2) - ((x0 | 0xfffffff0) & (x0 ^ 0xf) & 0xfffffffd); (untracked base) */  /* 0x100df48b0 */
    /* ldr w20, [x19 + 0x13b4] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (0x0)));  /* runtime-computed target */  /* 0x100df48d4 */
    return 0;  /* 0x100df48d4 */
    t3 = sub_1018b2810(t2, a1, a2, a3, a4, a5);  /* 0x100df48d8 */
L_100df4318:;  /* target 0x100df4318 was not a block leader */
    /* control continues at the address above */
L_100df47ac:;  /* target 0x100df47ac was not a block leader */
    /* control continues at the address above */
L_100df47ec:;  /* target 0x100df47ec was not a block leader */
    /* control continues at the address above */
L_100df4828:;  /* target 0x100df4828 was not a block leader */
    /* control continues at the address above */
L_100df4890:;  /* target 0x100df4890 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100df48dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df48dc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x1020819ec)) == 0x0)) goto L_100df4998;  /* 0x100df4994 */
    goto L_100df4b00;  /* 0x100df4994 */
    *(uint8_t *)(0x101dc2dc5) = 0xda;  /* 0x100df49c4 */
    *(uint8_t *)(0x101dc2dc5 + 0x1) = 0x73;  /* 0x100df49e4 */
    *(uint8_t *)(0x101dc2dc5 + 0x2) = 0x23;  /* 0x100df4a00 */
    *(uint8_t *)(0x101dc2dc5 + 0x3) = 0x3f;  /* 0x100df4a14 */
    *(uint8_t *)(0x101dc2dc5 + 0x4) = 0x23;  /* 0x100df4a38 */
    *(uint8_t *)(0x101dc2dc5 + 0x5) = 0x4d;  /* 0x100df4a50 */
    *(uint8_t *)(0x101dc2dc5 + 0x6) = 0x65;  /* 0x100df4a60 */
    *(uint8_t *)(0x101dc2dc5 + 0x7) = 0x6e;  /* 0x100df4a70 */
    *(uint8_t *)(0x101dc2dc5 + 0x8) = 0x75;  /* 0x100df4a80 */
    *(uint8_t *)(0x101dc2dc5 + 0x9) = 0x5f;  /* 0x100df4a8c */
    *(uint8_t *)(0x101dc2dc5 + 0xa) = 0x25;  /* 0x100df4a9c */
    *(uint8_t *)(0x101dc2dc5 + 0xb) = 0x30;  /* 0x100df4ab8 */
    *(uint8_t *)(0x101dc2dc5 + 0xc) = 0xcd;  /* 0x100df4ad4 */
    *(uint8_t *)(0x101dc2dc5 + 0xd) = 0x64;  /* 0x100df4ae4 */
    *(uint8_t *)(0x101dc2dc5 + 0xe) = 0x68;  /* 0x100df4afc */
    *(uint64_t *)(0x1020819ec) = 0x1;  /* 0x100df4b04 */
    t1 = sub_100da48ec(a0, 0x0, a2, a3, a4, a5);  /* 0x100df4b1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8ac8, t1));  /* table 101df8ac8, 64 entries */  /* 0x100df4b30 */
    return 0;  /* 0x100df4b30 */
    /* [x22 + 0x1e90] = 0; (untracked base) */  /* 0x100df4b38 */
    goto L_100df4bac;  /* 0x100df4b3c */
L_100df4b40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8ad8, 0x0));  /* table 101df8ad8, 64 entries */  /* 0x100df4b58 */
    return 0;  /* 0x100df4b58 */
    /* ldr w8, [x22 + 0x2550] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_100d7e744(((uint64_t)ax_frame) + 0x10, 0x80, 0x101dc2dc5, a3, a4, a5);  /* 0x100df4b74 */
    t3 = sub_100db63c4(((uint64_t)ax_frame) + 0x10, 0x0, 0x4000000, a3, a4, a5);  /* 0x100df4b88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8ae8, t3));  /* table 101df8ae8, 64 entries */  /* 0x100df4ba0 */
    return 0;  /* 0x100df4ba0 */
    t4 = sub_100df420c(t3, 0x0, 0x4000000, a3, a4, a5);  /* 0x100df4ba4 */
L_100df4bac:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100df4bc4:;
        return (uint64_t)t3;  /* 0x100df4bd8 */
    }
    ___stack_chk_fail(t3, 0x0, 0x4000000);  /* 0x100df4bdc */
    t5 = sub_1018b2f6c(0, 0x0, 0x4000000, a3, a4, a5);  /* 0x100df4be0 */
L_100df4998:;  /* target 0x100df4998 was not a block leader */
    /* control continues at the address above */
L_100df4b00:;  /* target 0x100df4b00 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100df4be4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df4be4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f80)) ? 1 : 0);  /* 0x100df4c18 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8af8, t1));  /* table 101df8af8, 64 entries */  /* 0x100df4c44 */
    return 0;  /* 0x100df4c44 */
L_100df4c48:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = 0;  /* 0x100df4c48 */
    return (uint64_t)0x0;  /* 0x100df4c5c */
L_100df4c60:;
    t2 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460), 0x0, 0x0, a3, a4, a5);  /* 0x100df4c74 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100df4c94:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100df4c94 */
    }
    { /* branch to 0x100df3f48 outside this function */ }  /* 0x100df4c98 */
}

uint64_t sub_100df4c9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df4c9c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* ldr x0, [x22 + 0x1460] (untracked base) */
    t1 = sub_100d9c6f0(x0, a0, 0x0, a3, a4, a5);  /* 0x100df4ce8 */
    t2 = sub_100da48ec(t1, 0x0, 0x0, a3, a4, a5);  /* 0x100df4cf0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8b08, t2));  /* table 101df8b08, 64 entries */  /* 0x100df4d7c */
    return 0;  /* 0x100df4d7c */
L_100df4d80:;
    /* [x22 + 0x1e90] = 0; (untracked base) */  /* 0x100df4d84 */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100df4eac;  /* 0x100df4da0 */
L_100df4da4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8b28, *(uint8_t *)(a1)));  /* table 101df8b28, 64 entries */  /* 0x100df4dbc */
    return 0;  /* 0x100df4dbc */
L_100df4dc0:;
    *(uint8_t *)(a1) = 0;  /* 0x100df4dc4 */
    goto L_100df4eac;  /* 0x100df4dc8 */
L_100df4dcc:;
    /* ldr w8, [x22 + 0x1e90] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x1)) {
        goto L_100df4e1c;  /* 0x100df4de8 */
    }
    t3 = sub_100dc51f8(0x0, 0x0, 0x0, a3, a4, a5);  /* 0x100df4dec */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | 0x1;  /* 0x100df4dfc */
    /* 0x100df4e04: movi v2.2s, #0x3f, lsl #24 */
    /* 0x100df4e08: fmla v0.2s, v2.2s, v1.2s */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ea0) = *(uint32_t *)(t3 + 0x8);  /* 0x100df4e0c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ea8) = *(uint32_t *)(t3 + 0x8);  /* 0x100df4e10 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e94) = *(uint32_t *)(t3 + 0x8);  /* 0x100df4e18 */
L_100df4e1c:;
    t4 = sub_100db63c4(a0, a1, (a2 + (a2 ^ 0xc000000)) - (a2 & ~ 0xc000000), a3, a4, a5);  /* 0x100df4e3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8b48, t4));  /* table 101df8b48, 64 entries */  /* 0x100df4e50 */
    return 0;  /* 0x100df4e50 */
L_100df4e54:;
    t5 = sub_100df420c(t4, a1, (a2 + (a2 ^ 0xc000000)) - (a2 & ~ 0xc000000), a3, a4, a5);  /* 0x100df4e54 */
L_100df4e58:;
    goto L_100df4eac;  /* 0x100df4e5c */
L_100df4e60:;
    /* decoy store removed: slot never read */
    if ((a1 == (*(uint32_t *)(t3 + 0x8)))) goto L_100df4eac;  /* 0x100df4e7c */
L_100df4e80:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8b68, *(uint8_t *)(a1)));  /* table 101df8b68, 64 entries */  /* 0x100df4e94 */
    return 0;  /* 0x100df4e94 */
L_100df4e98:;
    t6 = sub_100df420c(*(uint32_t *)(t3 + 0x8), a1, (a2 + (a2 ^ 0xc000000)) - (a2 & ~ 0xc000000), a3, a4, a5);  /* 0x100df4e98 */
    /* ldr w0, [x22 + 0x1f80] (untracked base) */
    t7 = sub_100df2aac(x0, *(uint32_t *)(t3 + 0x8), (a2 + (a2 ^ 0xc000000)) - (a2 & ~ 0xc000000), a3, a4, a5);  /* 0x100df4ea4 */
    goto L_100df4e58;  /* 0x100df4ea8 */
L_100df4eac:;
    return (uint64_t)t7;  /* 0x100df4ec0 */
}

uint64_t sub_100df4ec4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df4ec4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* 0x100df4eec: ccmp w1, #0xf, #2, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 > 0xf)) goto L_100df4fb4;  /* 0x100df4f38 */
L_100df4f3c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == a0)) {
        goto L_100df4fa8;  /* 0x100df4f58 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8b98, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x2049))));  /* table 101df8b98, 64 entries */  /* 0x100df4f74 */
    return 0;  /* 0x100df4f74 */
L_100df4f78:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc4)) == 0x0)) {
        goto L_100df4fa8;  /* 0x100df4f94 */
    }
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x204c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x204c)) & 0xfffffff0) | a1;  /* 0x100df4fa4 */
L_100df4fa8:;
    return (uint64_t)a0;  /* 0x100df4fb0 */
L_100df4fb4:;
    t1 = sub_1018b3634(a0, a1, a2, a3, a4, a5);  /* 0x100df4fb4 */
}

uint64_t sub_100df4fb8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df4fb8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x100];
    /* decoy store removed: slot never read */
    t1 = sub_100ded1c0(a1 & 0x1f, a1, a2, a3, a4, a5);  /* 0x100df4ff4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8bb8, t1));  /* table 101df8bb8, 64 entries */  /* 0x100df5054 */
    return 0;  /* 0x100df5054 */
    t2 = sub_100d9eab4(0x20, a1, a2, a3, a4, a5);  /* 0x100df505c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8bc8, t2));  /* table 101df8bc8, 64 entries */  /* 0x100df5070 */
    return 0;  /* 0x100df5070 */
    return (uint64_t)t2;  /* 0x100df5084 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)) + ((a0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100df50a0 */
    return 0;  /* 0x100df50a0 */
    t3 = sub_100d9c6f0(x21, a0, 0x0, a3, a4, a5);  /* 0x100df50b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb4)) + ((t3 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100df50cc */
    return 0;  /* 0x100df50cc */
L_100df50d0:;
    t4 = sub_1018b4188(t3, a0, 0x0, a3, a4, a5);  /* 0x100df50d0 */
    /* ldr w0, [x22 + 0x1e40] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb4)) + ((x0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100df50f0 */
    return 0;  /* 0x100df50f0 */
L_100df50f4:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100df5114:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100df5114 */
    }
    { /* branch to 0x100df1f40 outside this function */ }  /* 0x100df5118 */
}

uint64_t sub_100df511c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df511c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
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
    ax_indirect_jump(ax_dispatch(0x101df8bf8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101df8bf8, 64 entries */  /* 0x100df51c4 */
    return 0;  /* 0x100df51c4 */
L_100df51c8:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_100df51e4:;
        t1 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460), a0, 0x0, a3, a4, a5);  /* 0x100df51e8 */
        /* decoy store removed: slot never read */
        if ((t1 == 0x0)) {
            goto L_100df5244;  /* 0x100df5208 */
        }
        t2 = sub_1018b456c(t1, a0, 0x0, a3, a4, a5);  /* 0x100df520c */
    L_100df5210:;
        return (uint64_t)0x0;  /* 0x100df5220 */
    }
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + (((*(uint32_t *)((ax_dispatch(0x101df8c18, (t1 == 0x0 ? 1 : 0))) + 0x1e40)) == 0x0 ? 1 : 0)));  /* 0x100df5238 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100df5240 */
    return 0;  /* 0x100df5240 */
L_100df5244:;
    t4 = sub_100ded1c0((a1 | 0x1f) & (a1 ^ 0xffffffe0), a0, 0x0, a3, a4, a5);  /* 0x100df5250 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)) + (t4)));  /* runtime-computed target */  /* 0x100df5264 */
    return 0;  /* 0x100df5264 */
L_100df5268:;
    t5 = sub_100d9eab4(0x20, a0, 0x0, a3, a4, a5);  /* 0x100df526c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd4)) + (t5)));  /* runtime-computed target */  /* 0x100df5280 */
    return 0;  /* 0x100df5280 */
L_100df5284:;
    t6 = sub_100df1f40(*(uint32_t *)((ax_dispatch(0x101df8c18, (t1 == 0x0 ? 1 : 0))) + 0x1e40), a1, 0x0, a3, a4, a5);  /* 0x100df528c */
L_100df5290:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100df52b0:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100df52b0 */
    }
    { /* branch to 0x100df3f48 outside this function */ }  /* 0x100df52b4 */
}

uint64_t sub_100df52b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df52b8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x1020819f4)) == 0x0)) {
        goto L_100df54a0;  /* 0x100df5368 */
        *(uint8_t *)(0x101dc2de3) = 0x7f;  /* 0x100df5384 */
        *(uint8_t *)(0x101dc2de3 + 0x1) = 0x69;  /* 0x100df5390 */
        *(uint8_t *)(0x101dc2de3 + 0x2) = 0x6e;  /* 0x100df53a0 */
        *(uint8_t *)(0x101dc2de3 + 0x3) = 0x9b;  /* 0x100df53c0 */
        *(uint8_t *)(0x101dc2de3 + 0x4) = 0x6f;  /* 0x100df53d0 */
        *(uint8_t *)(0x101dc2de3 + 0x5) = 0xffffffffffffffff;  /* 0x100df53e4 */
        *(uint8_t *)(0x101dc2de3 + 0x6) = 0x63;  /* 0x100df5400 */
        *(uint8_t *)(0x101dc2de3 + 0x7) = 0x63;  /* 0x100df5410 */
        *(uint8_t *)(0x101dc2de3 + 0x8) = 0x6f;  /* 0x100df542c */
        *(uint8_t *)(0x101dc2de3 + 0x9) = 0x6e;  /* 0x100df5444 */
        *(uint8_t *)(0x101dc2de3 + 0xa) = 0x74;  /* 0x100df5454 */
        *(uint8_t *)(0x101dc2de3 + 0xb) = 0x65;  /* 0x100df5464 */
        *(uint8_t *)(0x101dc2de3 + 0xc) = 0x7a;  /* 0x100df547c */
        *(uint8_t *)(0x101dc2de3 + 0xd) = 0x74;  /* 0x100df548c */
        *(uint8_t *)(0x101dc2de3 + 0xe) = 0x0;  /* 0x100df549c */
        *(uint64_t *)(0x1020819f4) = 0x1;  /* 0x100df54a4 */
        t1 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460), (a0 == 0x0 ? 0x101dc2de3 : a0), 0x0, a3, a4, a5);  /* 0x100df54c4 */
        t2 = sub_100ded1c0((a1 | 0x1f) & (a1 ^ 0xffffffe0), (a0 == 0x0 ? 0x101dc2de3 : a0), 0x0, a3, a4, a5);  /* 0x100df54d8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df8c58, t2));  /* table 101df8c58, 64 entries */  /* 0x100df54ec */
        return 0;  /* 0x100df54ec */
        t3 = sub_100dd5ebc(0x20, (a0 == 0x0 ? 0x101dc2de3 : a0), 0x0, a3, a4, a5);  /* 0x100df54f4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df8c68, t3));  /* table 101df8c68, 64 entries */  /* 0x100df5508 */
        return 0;  /* 0x100df5508 */
        /* decoy store removed: slot never read */
        if ((a1 == 0x100)) goto L_100df556c;  /* 0x100df5524 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14bc)) == 0x0)) {
            goto L_100df5578;  /* 0x100df5548 */
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14c0)) == 0x0)) goto L_100df556c;  /* 0x100df5568 */
            goto L_100df5578;  /* 0x100df5568 */
            t4 = sub_100df1f40(t1, a1, 0x0, a3, a4, a5);  /* 0x100df5574 */
            if (((x30 ^ x30 >> 62) & 1) == 0) {
            L_100df559c:;
                __builtin_trap();  /* brk ##0xc471 */  /* 0x100df559c */
            }
            { /* branch to 0x100df3f48 outside this function */ }  /* 0x100df55a0 */
        }
        /* control continues at the address above */
    L_100df54a0:;  /* target 0x100df54a0 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_100df556c:;  /* target 0x100df556c was not a block leader */
    /* control continues at the address above */
L_100df5578:;  /* target 0x100df5578 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100df55a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df55a4 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t s18 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x250];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819f8)) == 0x0)) goto L_100df563c;  /* 0x100df5638 */
    goto L_100df575c;  /* 0x100df5638 */
    *(uint8_t *)(0x101dc2dff) = 0x68;  /* 0x100df565c */
    *(uint8_t *)(0x101dc2dff + 0x1) = 0x6f;  /* 0x100df5668 */
    *(uint8_t *)(0x101dc2dff + 0x2) = 0x79;  /* 0x100df5680 */
    *(uint8_t *)(0x101dc2dff + 0x3) = 0x9b;  /* 0x100df56a0 */
    *(uint8_t *)(0x101dc2dff + 0x4) = 0x5f;  /* 0x100df56bc */
    *(uint8_t *)(0x101dc2dff + 0x5) = 0x67;  /* 0x100df56d4 */
    *(uint8_t *)(0x101dc2dff + 0x6) = 0x6f;  /* 0x100df56e4 */
    *(uint8_t *)(0x101dc2dff + 0x7) = 0x6e;  /* 0x100df56f4 */
    *(uint8_t *)(0x101dc2dff + 0x8) = 0x74;  /* 0x100df5704 */
    *(uint8_t *)(0x101dc2dff + 0x9) = 0x65;  /* 0x100df5720 */
    *(uint8_t *)(0x101dc2dff + 0xa) = 0x78;  /* 0x100df5730 */
    *(uint8_t *)(0x101dc2dff + 0xb) = 0xeb;  /* 0x100df5748 */
    *(uint8_t *)(0x101dc2dff + 0xc) = 0x0;  /* 0x100df5758 */
    *(uint64_t *)(0x1020819f8) = 0x1;  /* 0x100df5760 */
    t1 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460), (a0 == 0x0 ? 0x101dc2dff : a0), 0x0, a3, a4, a5);  /* 0x100df5780 */
    t2 = sub_100ded1c0(a1 & 0x1f, (a0 == 0x0 ? 0x101dc2dff : a0), 0x0, a3, a4, a5);  /* 0x100df578c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8cb8, t2));  /* table 101df8cb8, 64 entries */  /* 0x100df57a0 */
    return 0;  /* 0x100df57a0 */
    t3 = sub_100dd5ebc(0x4, (a0 == 0x0 ? 0x101dc2dff : a0), 0x0, a3, a4, a5);  /* 0x100df57a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8cc8, t3));  /* table 101df8cc8, 64 entries */  /* 0x100df57bc */
    return 0;  /* 0x100df57bc */
    t4 = sub_100da4b2c(t3, (a0 == 0x0 ? 0x101dc2dff : a0), 0x0, a3, a4, a5);  /* 0x100df57c0 */
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) goto L_100df57e0;  /* 0x100df57dc */
    goto L_100df57ec;  /* 0x100df57dc */
    t5 = sub_100df1f40(t1, a1, 0x0, a3, a4, a5);  /* 0x100df57e8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100df580c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100df580c */
    }
    { /* branch to 0x100df3f48 outside this function */ }  /* 0x100df5810 */
L_100df5814:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819fc)) == 0x0)) goto L_100df59fc;  /* 0x100df59f8 */
    goto L_100df5adc;  /* 0x100df59f8 */
    *(uint64_t *)(0x101dc2e3c) = 0x6cc2e171;  /* 0x100df5a2c */
    *(uint64_t *)(0x101dc2e3c + 0x8) = 0x1be42da1a;  /* 0x100df5a2c */
    *(uint64_t *)(0x101dc2e3c + 0x8) = 0x0;  /* 0x100df5a74 */
    *(uint64_t *)(0x101dc2e3c + 0x10) = 0x177c458f4;  /* 0x100df5a74 */
    *(uint64_t *)(0x101dc2e1c) = 0x1;  /* 0x100df5aa4 */
    *(uint64_t *)(0x101dc2e1c + 0x8) = 0xc8852bc2;  /* 0x100df5aa4 */
    *(uint64_t *)(0x101dc2e1c + 0x8) = 0x2;  /* 0x100df5ad8 */
    *(uint64_t *)(0x101dc2e1c + 0x10) = 0x1a6502688;  /* 0x100df5ad8 */
    *(uint64_t *)(0x1020819fc) = 0x1;  /* 0x100df5ae0 */
    /* 0x100df5aec: fsub s0, s16, s6 */
    /* 0x100df5af0: fsub s1, s7, s4 */
    /* 0x100df5af8: fcmp s18, s0 */
    /* 0x100df5afc: fcsel s0, s0, s18, gt */
    /* 0x100df5b04: fcmp s18, s3 */
    /* 0x100df5b08: fcsel s17, s3, s0, mi */
    /* 0x100df5b0c: fcmp s19, s1 */
    /* 0x100df5b10: fcsel s0, s1, s19, gt */
    /* 0x100df5b14: fcmp s19, s2 */
    /* 0x100df5b18: fcsel s5, s2, s0, mi */
    /* decoy store removed: slot never read */
    if ((a5 == (*(uint32_t *)(a3)))) goto L_100df5b70;  /* 0x100df5b34 */
    /* decoy store removed: slot never read */
    if ((a5 < (*(uint32_t *)(a3)))) goto L_100df5bbc;  /* 0x100df5b50 */
    /* decoy store removed: slot never read */
    if ((a5 == (*(uint32_t *)(a3)))) goto L_100df5c34;  /* 0x100df5b6c */
    goto L_100df5bd8;  /* 0x100df5b6c */
    /* 0x100df5b78: fsub s21, s0, s6 */
    /* 0x100df5b80: fsub s23, s0, s4 */
    t6 = (((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4)) ? 1 : 0) != (*(uint32_t *)(a4)) ? (ax_dispatch(0x101df8d98, (a5 == (*(uint32_t *)(a3)) ? 1 : 0))) + ((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4)) ? 1 : 0) : 0x0);  /* 0x100df5b98 */
    t7 = ((*(uint32_t *)(t6)) != (*(uint32_t *)(0x0)) ? 0 : (((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4)) ? 1 : 0) != (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100df5ba4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8d08, t7));  /* table 101df8d08, 64 entries */  /* 0x100df5bb8 */
    return 0;  /* 0x100df5bb8 */
    /* decoy store removed: slot never read */
    if ((a5 == (*(uint32_t *)(a4)))) goto L_100df5c34;  /* 0x100df5bd4 */
L_100df5bd8:;
    *(uint64_t *)(0x0) = *(uint32_t *)(a4);  /* 0x100df5be4 */
    /* decoy store removed: slot never read */
    if ((a5 == (*(uint32_t *)(a4)))) {
    L_100df5bfc:;
        /* 0x100df5c00: fadd s0, s6, s0 */
        /* 0x100df5c04: fcmp s0, s16 */
        /* 0x100df5c08: fcsel s0, s0, s16, mi */
        /* 0x100df5c0c: fsub s0, s0, s6 */
        /* 0x100df5c10: fcmp s0, s3 */
        /* 0x100df5c14: fcsel s0, s0, s3, ge */
        /* 0x100df5c18: fadd s1, s4, s1 */
        /* 0x100df5c1c: fcmp s1, s7 */
        /* 0x100df5c20: fcsel s1, s1, s7, mi */
        /* 0x100df5c24: fsub s1, s1, s4 */
        /* 0x100df5c28: fcmp s1, s2 */
        /* 0x100df5c2c: fcsel s1, s1, s2, ge */
        goto L_100df5f94;  /* 0x100df5c30 */
    L_100df5c34:;
        t8 = (((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) != (*(uint32_t *)(a4 + 0x8)) ? ((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) + 0x101df8e28 : 0x0);  /* 0x100df5c54 */
        t9 = ((*(uint32_t *)(t8)) != (*(uint32_t *)(0x0)) ? 0 : (((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0));  /* 0x100df5c60 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x50)) + (t9)));  /* runtime-computed target */  /* 0x100df5c74 */
        return 0;  /* 0x100df5c74 */
    }
    /* 0x100df5c78: fmov s1, #2.00000000 */
    /* 0x100df5c7c: fadd s0, s18, s1 */
    /* 0x100df5c80: fadd s1, s19, s1 */
    goto L_100df5f94;  /* 0x100df5c84 */
L_100df5c88:;
    t10 = ((*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x50)) + (t9))) < (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5c8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x160)) + (t10)));  /* runtime-computed target */  /* 0x100df5ca0 */
    return 0;  /* 0x100df5ca0 */
    t11 = ((*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x50)) + (t9))) < (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5ca8 */
    /* decoy store removed: slot never read */
    /* 0x100df5cb8: fmov s0, s21 */
    /* 0x100df5cbc: fmov s1, s23 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x150)) + (t11)));  /* runtime-computed target */  /* 0x100df5cc4 */
    return 0;  /* 0x100df5cc4 */
    t12 = ((*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x50)) + (t9))) == (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5ccc */
    /* decoy store removed: slot never read */
    /* 0x100df5cdc: movi d0, #0000000000000000 */
    /* 0x100df5ce0: movi d1, #0000000000000000 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x140)) + (t12)));  /* runtime-computed target */  /* 0x100df5ce8 */
    return 0;  /* 0x100df5ce8 */
    /* 0x100df5cec: fadd s0, s6, s22 */
    /* 0x100df5cf0: fadd s1, s4, s20 */
    /* 0x100df5cf4: fcmp s20, s2 */
    /* 0x100df5cf8: fccmp s22, s3, #8, ge */
    t13 = ((*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x50)) + (t9))) >= (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5cfc */
    /* 0x100df5d00: fcmp s0, s16 */
    t14 = ((*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x50)) + (t9))) <= (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5d04 */
    /* 0x100df5d0c: fcmp s1, s7 */
    t15 = ((*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x50)) + (t9))) > (*(uint32_t *)(a4 + 0x8)) ? 0 : t13 & t14);  /* 0x100df5d10 */
    /* decoy store removed: slot never read */
    /* 0x100df5d20: fmov s1, s20 */
    /* 0x100df5d24: fmov s0, s22 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0xd0)) + (t15)));  /* runtime-computed target */  /* 0x100df5d2c */
    return 0;  /* 0x100df5d2c */
    t16 = ((*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x50)) + (t9))) < (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5d34 */
    /* decoy store removed: slot never read */
    /* 0x100df5d44: fmov s0, s22 */
    /* 0x100df5d48: fmov s1, s23 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x130)) + (t16)));  /* runtime-computed target */  /* 0x100df5d50 */
    return 0;  /* 0x100df5d50 */
    t17 = ((*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x50)) + (t9))) == (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5d58 */
    /* decoy store removed: slot never read */
    /* 0x100df5d68: movi d0, #0000000000000000 */
    /* 0x100df5d6c: movi d1, #0000000000000000 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x120)) + (t17)));  /* runtime-computed target */  /* 0x100df5d74 */
    return 0;  /* 0x100df5d74 */
    /* 0x100df5d78: fadd s24, s6, s0 */
    /* 0x100df5d7c: fadd s25, s4, s1 */
    /* 0x100df5d80: fcmp s1, s2 */
    /* 0x100df5d84: fccmp s0, s3, #8, ge */
    t18 = ((*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x50)) + (t9))) >= (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5d88 */
    /* 0x100df5d8c: fcmp s24, s16 */
    t19 = ((*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x50)) + (t9))) <= (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5d90 */
    /* 0x100df5d98: fcmp s25, s7 */
    t20 = ((*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x50)) + (t9))) > (*(uint32_t *)(a4 + 0x8)) ? 0 : t18 & t19);  /* 0x100df5d9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0xd0)) + (t20)));  /* runtime-computed target */  /* 0x100df5db0 */
    return 0;  /* 0x100df5db0 */
    t21 = (((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) + (*(uint32_t *)(a4 + 0x8)) == (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5dbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0xb0)) + (t21)));  /* runtime-computed target */  /* 0x100df5dd0 */
    return 0;  /* 0x100df5dd0 */
    t22 = (((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) + (*(uint32_t *)(a4 + 0x8)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5dd8 */
    t23 = (((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) + (*(uint32_t *)(a4 + 0x8)) != (*(uint32_t *)(a4 + 0x8)) ? (*(uint32_t *)(t8)) + ((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) + (*(uint32_t *)(a4 + 0x8)) : 0x0);  /* 0x100df5de0 */
    /* decoy store removed: slot never read */
    t24 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x180)) + (((*(uint32_t *)(t23)) != (*(uint32_t *)(0x0)) ? 0 : t22)));  /* 0x100df5df8 */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x100df5e00 */
    return 0;  /* 0x100df5e00 */
    /* 0x100df5e04: fadd s0, s6, s21 */
    /* 0x100df5e08: fadd s1, s4, s20 */
    /* 0x100df5e0c: fcmp s20, s2 */
    /* 0x100df5e10: fccmp s21, s3, #8, ge */
    /* 0x100df5e18: fcmp s0, s16 */
    t25 = ((*(uint32_t *)(t23)) >= (*(uint32_t *)(0x0)) ? 1 : 0) & ((*(uint32_t *)(t23)) <= (*(uint32_t *)(0x0)) ? 1 : 0);  /* 0x100df5e20 */
    /* 0x100df5e24: fcmp s1, s7 */
    /* decoy store removed: slot never read */
    t26 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0xd0)) + (((*(uint32_t *)(t23)) > (*(uint32_t *)(0x0)) ? 0 : t25)));  /* 0x100df5e34 */
    /* 0x100df5e38: fmov s1, s20 */
    /* 0x100df5e3c: fmov s0, s21 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100df5e44 */
    return 0;  /* 0x100df5e44 */
    *(uint64_t *)(0x0) = *(uint32_t *)(t23);  /* 0x100df5e48 */
    goto L_100df5f94;  /* 0x100df5e4c */
L_100df5e50:;
    /* 0x100df5e54: fcsel s22, s21, s16, eq */
    /* 0x100df5e5c: fcsel s23, s0, s3, eq */
    /* 0x100df5e60: fsub s22, s22, s23 */
    /* 0x100df5e64: fcmp s22, s6 */
    /* 0x100df5e68: ccmp w10, #2, #2, mi */
    /* decoy store removed: slot never read */
    t27 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x40)) + (((*(uint32_t *)(t8)) < (*(uint32_t *)(a4 + 0x8)) ? 1 : 0)));  /* 0x100df5e78 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100df5e80 */
    return 0;  /* 0x100df5e80 */
    /* 0x100df5e88: fcsel s22, s1, s7, eq */
    /* 0x100df5e90: fcsel s23, s20, s2, eq */
    /* 0x100df5e94: fsub s22, s22, s23 */
    /* 0x100df5e98: fcmp s22, s4 */
    /* 0x100df5ea0: ccmp w13, #2, #0, mi */
    /* decoy store removed: slot never read */
    t28 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x30)) + (((*(uint32_t *)(t8)) == (*(uint32_t *)(a4 + 0x8)) ? 1 : 0)));  /* 0x100df5eb0 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x100df5eb8 */
    return 0;  /* 0x100df5eb8 */
    t29 = (((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) + (*(uint32_t *)(a4 + 0x8)) + (*(uint32_t *)(a4 + 0x8)) == (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5ec4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8e18, t29));  /* table 101df8e18, 64 entries */  /* 0x100df5ed8 */
    return 0;  /* 0x100df5ed8 */
L_100df5edc:;
    t30 = (((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) + (*(uint32_t *)(a4 + 0x8)) + (*(uint32_t *)(a4 + 0x8)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5ee0 */
    t31 = ((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) + (*(uint32_t *)(a4 + 0x8)) + (*(uint32_t *)(a4 + 0x8)) + 0x101df8e28;  /* 0x100df5ee4 */
    t32 = (((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) + (*(uint32_t *)(a4 + 0x8)) + (*(uint32_t *)(a4 + 0x8)) != (*(uint32_t *)(a4 + 0x8)) ? t31 : 0x0);  /* 0x100df5ee8 */
    /* decoy store removed: slot never read */
    t33 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x50)) + (((*(uint32_t *)(t32)) != (*(uint32_t *)(0x0)) ? 0 : t30)));  /* 0x100df5f00 */
    ax_indirect_jump(t33);  /* runtime-computed target */  /* 0x100df5f08 */
    return 0;  /* 0x100df5f08 */
    /* decoy store removed: slot never read */
    t34 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x20)) + (((*(uint32_t *)(t32)) == (*(uint32_t *)(a4 + 0x8)) ? 1 : 0)));  /* 0x100df5f1c */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100df5f24 */
    return 0;  /* 0x100df5f24 */
    /* decoy store removed: slot never read */
    t35 = *(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101df8e28, (a5 == (*(uint32_t *)(a4)) ? 1 : 0)))) + (((*(uint32_t *)(t32)) == (*(uint32_t *)(a4 + 0x8)) ? 1 : 0)));  /* 0x100df5f38 */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x100df5f40 */
    return 0;  /* 0x100df5f40 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t32)) == (*(uint32_t *)(a4 + 0x8)))) {
    L_100df5f60:;
        /* 0x100df5f64: fcsel s5, s20, s5, eq */
        goto L_100df5f7c;  /* 0x100df5f68 */
    L_100df5f6c:;
        /* 0x100df5f6c: fsub s0, s21, s6 */
        goto L_100df5f80;  /* 0x100df5f70 */
    L_100df5f74:;
        goto L_100df5f80;  /* 0x100df5f74 */
    }
    /* 0x100df5f78: fsub s5, s1, s4 */
L_100df5f7c:;
    /* 0x100df5f7c: fmov s0, s17 */
L_100df5f80:;
    /* 0x100df5f80: fcmp s0, s3 */
    /* 0x100df5f84: fcsel s0, s0, s3, ge */
    /* 0x100df5f88: fcmp s5, s2 */
    /* 0x100df5f8c: fcsel s1, s5, s2, ge */
    *(uint64_t *)(0x0) = *(uint32_t *)(t32);  /* 0x100df5f90 */
L_100df5f94:;
    return (uint64_t)t1;  /* 0x100df5f9c */
L_100df563c:;  /* target 0x100df563c was not a block leader */
    /* control continues at the address above */
L_100df575c:;  /* target 0x100df575c was not a block leader */
    /* control continues at the address above */
L_100df57e0:;  /* target 0x100df57e0 was not a block leader */
    /* control continues at the address above */
L_100df57ec:;  /* target 0x100df57ec was not a block leader */
    /* control continues at the address above */
L_100df59fc:;  /* target 0x100df59fc was not a block leader */
    /* control continues at the address above */
L_100df5adc:;  /* target 0x100df5adc was not a block leader */
    /* control continues at the address above */
L_100df5b70:;  /* target 0x100df5b70 was not a block leader */
    /* control continues at the address above */
L_100df5bbc:;  /* target 0x100df5bbc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100df5fa0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df5fa0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    t1 = sub_100dc51f8(a0, a1, a2, a3, a4, a5);  /* 0x100df5fb8 */
    /* 0x100df5fc0: fadd v0.2s, v1.2s, v0.2s */
    /* 0x100df5fc4: fsub v2.2s, v0.2s, v1.2s */
    /* ldr d3, [x19 + 0xd48] (untracked base) */
    /* 0x100df5fd4: fadd v4.4s, v3.4s, v3.4s */
    /* 0x100df5fd8: fcmgt v2.4s, v2.4s, v4.4s */
    /* 0x100df5fdc: fneg v3.4s, v3.4s */
    /* 0x100df5fe8: fsub v0.4s, v1.4s, v2.4s */
    /* 0x100df5fec: fadd v3.4s, v1.4s, v2.4s */
    return (uint64_t)t1;  /* 0x100df6004 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101df8000) + (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100df6094 */
    return 0;  /* 0x100df6094 */
L_100df6098:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101df8000) + (*(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + x0) + 0x4e6))));  /* runtime-computed target */  /* 0x100df60b0 */
    return 0;  /* 0x100df60b0 */
L_100df60b4:;
    t2 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + x0) + 0xe40)) ? 1 : 0);  /* 0x100df60bc */
L_100df60c0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101df8000) + (*(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + x0) + 0xfb0))));  /* runtime-computed target */  /* 0x100df60d4 */
    return 0;  /* 0x100df60d4 */
L_100df60d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101df8000) + (t2)));  /* runtime-computed target */  /* 0x100df60ec */
    return 0;  /* 0x100df60ec */
L_100df60f0:;
    t3 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == x0 ? 0 : *(uint8_t *)((x0 + 0x101df8000) + 0xfb1)) | (*(uint64_t *)((x0 + 0x101df8000) + (t2)));  /* 0x100df60fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101df8000) + (t3)));  /* runtime-computed target */  /* 0x100df6114 */
    return 0;  /* 0x100df6114 */
L_100df6118:;
L_100df611c:;
    return (uint64_t)x0;  /* 0x100df6120 */
}

uint64_t sub_100df6124(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df6124 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_100df6180:;
        t1 = sub_100d8078c(a0, 0x0, 0x0, a3, a4, a5);  /* 0x100df6188 */
        t2 = sub_100d83938((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1440, t1, 0x0, a3, a4, a5);  /* 0x100df61a0 */
        /* decoy store removed: slot never read */
        if ((t2 == 0x0)) {
            goto L_100df61d0;  /* 0x100df61bc */
        }
        return (uint64_t)t2;  /* 0x100df61c8 */
    }
L_100df61d0:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100df61e8:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100df61e8 */
    }
    { /* branch to 0x100da30f4 outside this function */ }  /* 0x100df61ec */
}

uint64_t sub_100df61f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df61f0 */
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
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0)) goto L_100df64c0;  /* 0x100df62ec */
L_100df62f0:;
    /* decoy store removed: slot never read */
    if (((a0 | 0xfffffffb) == 0x1)) {
        goto L_100df64c0;  /* 0x100df6314 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) == 0x0)) {
    L_100df6334:;
        /* decoy store removed: slot never read */
        if ((a0 == 0x2)) {
        L_100df6358:;
            /* decoy store removed: slot never read */
            if (((a0 & 0x8) == 0x0)) {
            L_100df6378:;
                t1 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3c0)) ? 1 : 0);  /* 0x100df637c */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101df8ef8, t1));  /* table 101df8ef8, 64 entries */  /* 0x100df6398 */
                return 0;  /* 0x100df6398 */
            }
            t2 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3c0)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3c0)) + 0x3c8)) ? 1 : 0);  /* 0x100df63a4 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df8ef8, t2));  /* table 101df8ef8, 64 entries */  /* 0x100df63c0 */
            return 0;  /* 0x100df63c0 */
        }
        /* decoy store removed: slot never read */
        if ((a0 == 0x1)) {
        L_100df63e4:;
            /* decoy store removed: slot never read */
            if (((a0 & 0x8) == 0x0)) {
            L_100df6408:;
                t3 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) ? 1 : 0);  /* 0x100df640c */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101df8f28, t3));  /* table 101df8f28, 64 entries */  /* 0x100df6420 */
                return 0;  /* 0x100df6420 */
            }
            t4 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) + 0x3c8)) ? 1 : 0);  /* 0x100df642c */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df8f28, t4));  /* table 101df8f28, 64 entries */  /* 0x100df6440 */
            return 0;  /* 0x100df6440 */
        L_100df6444:;
            t5 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3c0)) ? 1 : 0);  /* 0x100df6448 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df8f38, t5));  /* table 101df8f38, 64 entries */  /* 0x100df6460 */
            return 0;  /* 0x100df6460 */
        L_100df6464:;
            t6 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) != (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3c0)) ? 1 : 0);  /* 0x100df6468 */
            t7 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3c0)) ? 1 : 0);  /* 0x100df646c */
            t8 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) ? 0 : t6);  /* 0x100df6478 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df8f48, (/* csinc */ 0) & (t8 ^ 0x1)));  /* table 101df8f48, 64 entries */  /* 0x100df6494 */
            return 0;  /* 0x100df6494 */
        L_100df6498:;
            /* decoy store removed: slot never read */
            t9 = ax_dispatch(0x101df8f58, ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3b0)) == 0x0 ? 1 : 0));  /* 0x100df64ac */
            ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100df64b4 */
            return 0;  /* 0x100df64b4 */
        }
        t10 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3b0)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3c0)) ? 1 : 0);  /* 0x100df64bc */
    L_100df64c0:;
        return (uint64_t)t10;  /* 0x100df64d0 */
    }
    t11 = sub_1018b4954(t10, a1, a2, a3, a4, a5);  /* 0x100df64d4 */
}

uint64_t sub_100df64d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df64d8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* ldrsw x8, [x20 + 0x1400] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 < 0x1)) goto L_100df6664;  /* 0x100df6574 */
L_100df6578:;
    /* ldr x1, [x20 + 0x1408] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x0)) == a0)) goto L_100df6654;  /* 0x100df659c */
L_100df65a0:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x0) + (xzr))) == a0)) goto L_100df6604;  /* 0x100df65c0 */
L_100df65c4:;
    /* decoy store removed: slot never read */
    if ((0x1 == x0)) goto L_100df6654;  /* 0x100df65e0 */
L_100df65e4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x0) + (0x1))) == a0)) goto L_100df6604;  /* 0x100df6600 */
    goto L_100df65c4;  /* 0x100df6600 */
L_100df6604:;
    /* decoy store removed: slot never read */
    if ((x0 == 0x1)) {
    L_100df6620:;
        _memmove(x0 + 0x8, x0, 0x8);  /* 0x100df6628 */
        /* ldr w8, [x20 + 0x1400] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 < 0x1)) {
        L_100df664c:;
            /* ldr x8, [x20 + 0x1408] (untracked base) */
        L_100df6654:;
            return (uint64_t)0;  /* 0x100df6660 */
        L_100df6664:;
            t1 = sub_1018b5480(0, x0, 0x8, a3, a4, a5);  /* 0x100df6664 */
        }
        t2 = sub_1018b50b4(t1, x0, 0x8, a3, a4, a5);  /* 0x100df6668 */
        }
    t3 = sub_1018b4d0c(t2, x0, 0x8, a3, a4, a5);  /* 0x100df666c */
}

uint64_t sub_100df6670(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df6670 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* 0x100df6698: ccmp x1, #0, #4, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100df67dc;  /* 0x100df66ec */
L_100df66f0:;
    t1 = sub_100dbeebc(x19, a1, a2, a3, a4, a5);  /* 0x100df6704 */
    t2 = sub_100dbeebc(x20, a1, a2, a3, a4, a5);  /* 0x100df6710 */
    /* decoy store removed: slot never read */
    if ((a0 < 0x0)) {
    L_100df6734:;
        /* ldr x8, [x22 + 0x1408] (untracked base) */
        _memmove((x0 + t2) + 0x8, x0 + t2, 0 /* unrenderable argument */);  /* 0x100df6744 */
        /* ldr w8, [x22 + 0x1400] (untracked base) */
        /* 0x100df6750: ccmp w8, w20, #4, ge */
        /* decoy store removed: slot never read */
        if ((t2 <= 0x0)) goto L_100df67e0;  /* 0x100df6768 */
    L_100df676c:;
        /* ldr x8, [x22 + 0x1408] (untracked base) */
        goto L_100df67c4;  /* 0x100df6774 */
    }
    /* ldr x8, [x22 + 0x1408] (untracked base) */
    _memmove(x0 + t1, (x0 + t1) + 0x8, 0 /* unrenderable argument */);  /* 0x100df6790 */
    /* ldr w8, [x22 + 0x1400] (untracked base) */
    /* 0x100df679c: ccmp w8, w20, #8, ge */
    /* decoy store removed: slot never read */
    if ((t2 < 0x1)) {
    L_100df67b8:;
        /* ldr x8, [x22 + 0x1408] (untracked base) */
    L_100df67c4:;
        return (uint64_t)0;  /* 0x100df67d8 */
    L_100df67dc:;
        t3 = sub_1018b5f8c(0, (x0 + t1) + 0x8, 0 /* unrenderable argument */, a3, a4, a5);  /* 0x100df67dc */
    L_100df67e0:;
        t4 = sub_1018b584c(t3, (x0 + t1) + 0x8, 0 /* unrenderable argument */, a3, a4, a5);  /* 0x100df67e0 */
    }
    t5 = sub_1018b5bf4(t4, (x0 + t1) + 0x8, 0 /* unrenderable argument */, a3, a4, a5);  /* 0x100df67e4 */
}

uint64_t sub_100df67e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df67e8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x3c0)) == a0)) {
        goto L_100df689c;  /* 0x100df683c */
    }
    /* 0x100df6850: ccmp w10, w0, #4, ge */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0xe2)) <= 0x0)) {
    L_100df686c:;
        t1 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1418)) + (*(int16_t *)(a0 + 0xe2)))) == a0 ? 1 : 0);  /* 0x100df6878 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df9028, t1));  /* table 101df9028, 64 entries */  /* 0x100df688c */
        return 0;  /* 0x100df688c */
    L_100df6890:;
        return (uint64_t)*(int16_t *)(a0 + 0xe2);  /* 0x100df6898 */
    L_100df689c:;
        t2 = sub_1018b663c(*(int16_t *)(a0 + 0xe2), a1, a2, a3, a4, a5);  /* 0x100df689c */
    }
    t3 = sub_1018b7204(t2, a1, a2, a3, a4, a5);  /* 0x100df68a0 */
L_100df68a4:;
    t4 = sub_1018b6be4(t3, a1, a2, a3, a4, a5);  /* 0x100df68a4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9038, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56)));  /* table 101df9038, 64 entries */  /* 0x100df68e8 */
    return 0;  /* 0x100df68e8 */
L_100df68ec:;
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xfb0) = 0x1;  /* 0x100df68f0 */
L_100df68f4:;
    *(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xfb1) = 0x101;  /* 0x100df68fc */
    return (uint64_t)t4;  /* 0x100df6904 */
}

uint64_t sub_100df6908(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df6908 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 > 0x1)) {
    L_100df693c:;
        t1 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3d8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc4));  /* 0x100df6950 */
        *(uint64_t *)((t1 + a0) + 0x418) = 0x7f7fffff;  /* 0x100df695c */
        return (uint64_t)a0;  /* 0x100df6968 */
    }
    t2 = sub_1018b75b8(a0, a1, a2, a3, a4, a5);  /* 0x100df696c */
}

uint64_t sub_100df6970(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df6970 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* ldr x9, [x23 + 0x1fb8] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100df69c8:;
        /* decoy store removed: slot never read */
        if ((a1 > 0x1)) {
        L_100df69e8:;
            /* [x23 + 0x1fb4] = a0; (untracked base) */  /* 0x100df69f0 */
            /* [x23 + 0x1fc4] = a1; (untracked base) */  /* 0x100df69f4 */
            t1 = sub_100dd7044(a2, a1, a2, a3, a4, a5);  /* 0x100df69fc */
            /* ldr x8, [x23 + 0x1fb8] (untracked base) */
            *(uint64_t *)((x0 + a1) + 0x3f0) = a0;  /* 0x100df6a08 */
            *(uint64_t *)((x0 + a1) + 0x3f8) = *(uint32_t *)(a3);  /* 0x100df6a18 */
            t2 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3d8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc4));  /* 0x100df6a2c */
            /* 0x100df6a30: mvni v0.2s, #0x80, lsl #16 */
            /* 0x100df6a34: fneg v0.2s, v0.2s */
            *(uint64_t *)(t2 + 0x418) = *(uint32_t *)(a3);  /* 0x100df6a38 */
            return (uint64_t)t1;  /* 0x100df6a50 */
        }
        t3 = sub_1018b8114(t1, a1, a2, a3, a4, a5);  /* 0x100df6a54 */
        }
    t4 = sub_1018b79d4(t3, a1, a2, a3, a4, a5);  /* 0x100df6a58 */
}

uint64_t sub_100df6a5c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df6a5c */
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
    if ((a0 == 0x0)) goto L_100df6c54;  /* 0x100df6b04 */
L_100df6b08:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xfb8)) == a1)) {
    L_100df6b34:;
        t1 = sub_100dd8100(a1, a1, a2, a3, a4, a5);  /* 0x100df6b38 */
    }
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xfb4) = a0;  /* 0x100df6b40 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xfc4) = *(uint32_t *)(a1 + 0x170);  /* 0x100df6b44 */
    t2 = sub_100dd7044(*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xdfc), a1, a2, a3, a4, a5);  /* 0x100df6b4c */
    *(uint64_t *)((a1 + (*(uint32_t *)(a1 + 0x170))) + 0x3f0) = a0;  /* 0x100df6b54 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe40)) == a0)) {
    L_100df6b78:;
        t3 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x500)) + ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x500)) | 0xfffffffe);  /* 0x100df6b84 */
        /* decoy store removed: slot never read */
        if ((t3 == 0x1)) {
        L_100df6ba4:;
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df90b8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) - 0xfaa)));  /* table 101df90b8, 64 entries */  /* 0x100df6bbc */
            return 0;  /* 0x100df6bbc */
        L_100df6bc0:;
            *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xfb0) = 0;  /* 0x100df6bc0 */
            goto L_100df6c1c;  /* 0x100df6bc4 */
        }
        /* 0x100df6be0: fsub v0.4s, v1.4s, v0.4s */
        *(uint64_t *)((a1 + (*(uint32_t *)(a1 + 0x170))) + 0x3f8) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe5c);  /* 0x100df6be4 */
        t4 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x500)) | (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe5c));  /* 0x100df6bf0 */
        t5 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x500)) + t4) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe5c)) ? 1 : 0);  /* 0x100df6bfc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df90a8, t5));  /* table 101df90a8, 64 entries */  /* 0x100df6c10 */
        return 0;  /* 0x100df6c10 */
        }
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xfb1) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe5c);  /* 0x100df6c18 */
L_100df6c1c:;
    t6 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3d8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc4));  /* 0x100df6c2c */
    /* 0x100df6c30: mvni v0.2s, #0x80, lsl #16 */
    /* 0x100df6c34: fneg v0.2s, v0.2s */
    *(uint64_t *)(t6 + 0x418) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe5c);  /* 0x100df6c38 */
    return (uint64_t)t2;  /* 0x100df6c50 */
L_100df6c54:;
    t7 = sub_1018b8508(t2, a1, a2, a3, a4, a5);  /* 0x100df6c54 */
    /* decoy store removed: slot never read */
    t8 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe5c)) ? 1 : 0);  /* 0x100df6c7c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe5c) + 0x101df9000) + (t8)));  /* runtime-computed target */  /* 0x100df6ca0 */
    return 0;  /* 0x100df6ca0 */
L_100df6ca4:;
    goto L_100df6cb8;  /* 0x100df6ca8 */
L_100df6cac:;
    t9 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1c8)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe5c)) ? 1 : 0);  /* 0x100df6cb4 */
L_100df6cb8:;
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x178) = t9;  /* 0x100df6cb8 */
    return (uint64_t)t7;  /* 0x100df6cc0 */
L_100df6cc4:;
    t10 = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe5c)));  /* 0x100df6ce0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe5c) + 0x101df9000) + (t10)));  /* runtime-computed target */  /* 0x100df6d14 */
    return 0;  /* 0x100df6d14 */
L_100df6d18:;
    t11 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2098)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe5c)) ? 1 : 0);  /* 0x100df6d24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe5c) + 0x101df9000) + (t11)));  /* runtime-computed target */  /* 0x100df6d38 */
    return 0;  /* 0x100df6d38 */
L_100df6d3c:;
    t12 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2108)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe5c)) ? 1 : 0);  /* 0x100df6d44 */
L_100df6d48:;
    return (uint64_t)t12;  /* 0x100df6d4c */
}

uint64_t sub_100df6d50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df6d50 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x2049))) = 0;  /* 0x100df6d7c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40) = *(uint32_t *)(a1);  /* 0x100df6d84 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e44) = (*(uint32_t *)(a1 + 0x8)) & 0xffdfffff;  /* 0x100df6d90 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(a1 + 0xc)))) = *(uint32_t *)(a1 + 0xc);  /* 0x100df6d9c */
    t1 = sub_100dd95d8(a0, a1, a2, a3, a4, a5);  /* 0x100df6da0 */
    t2 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3d8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc4));  /* 0x100df6db8 */
    *(uint64_t *)(t2 + 0x41c) = *(uint32_t *)(a1 + 0xc);  /* 0x100df6dc0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df90f8, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(a1 + 0xc)) + 0x49)));  /* table 101df90f8, 64 entries */  /* 0x100df6dec */
    return 0;  /* 0x100df6dec */
    goto L_100df6dfc;  /* 0x100df6df4 */
L_100df6df8:;
L_100df6dfc:;
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(a1 + 0xc)) + 0x9)) = *(uint32_t *)(a1 + 0xc);  /* 0x100df6dfc */
    return (uint64_t)t1;  /* 0x100df6e0c */
}

uint64_t sub_100df6e10(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df6e10 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x204a)) == 0x0)) {
        goto L_100df6eac;  /* 0x100df6e60 */
    }
    t1 = sub_100dc7ff8(a0, a1, a2, a3, a4, a5);  /* 0x100df6e74 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x204a) = 0x1;  /* 0x100df6e7c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x204a) + 0xe) = a0;  /* 0x100df6e80 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x204a) + 0x16) = a1;  /* 0x100df6e84 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x204a) + 0x2) = a2 | 0x80;  /* 0x100df6e8c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x204a) + 0x6) = a3;  /* 0x100df6e90 */
    return (uint64_t)t1;  /* 0x100df6ea8 */
L_100df6eac:;
    t2 = sub_1018b87f4(t1, a1, a2, a3, a4, a5);  /* 0x100df6eac */
}

uint64_t sub_100df6eb0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df6eb0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* 0x100df6eec: fmul s8, s1, s0 */
    /* 0x100df6ef8: fmul s9, s2, s0 */
    t1 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ff8)) == 0x3e99999a ? (a0 == 0x3e99999a ? 0x3e99999a : 0x3e99999a) : (a0 == 0x3e99999a ? 0x3e99999a : 0x3e99999a));  /* 0x100df6f38 */
    t2 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ff8)) == 0x3e99999a ? (a0 == 0x3e99999a ? 0x3e99999a : 0x3e99999a) : (a0 == 0x3e99999a ? 0x3e99999a : 0x3e99999a));  /* 0x100df6f3c */
    /* 0x100df6f44: fmov s0, s8 */
    /* 0x100df6f48: fmov s1, s9 */
    t3 = sub_100de9c14(t2, a1, a2, a3, a4, a5);  /* 0x100df6f4c */
    /* 0x100df6f50: scvtf s10, w0 */
    /* 0x100df6f58: fmov s0, s8 */
    /* 0x100df6f5c: fmov s1, s9 */
    t4 = sub_100de9c14(t1, a1, a2, a3, a4, a5);  /* 0x100df6f60 */
    /* 0x100df6f64: scvtf s0, w0 */
    /* 0x100df6f68: fsub s8, s10, s0 */
    /* 0x100df6f6c: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ff8)) != 0x3e99999a)) {
        goto L_100df6fe0;  /* 0x100df6fa4 */
        t5 = sub_100dec45c(t1, 0x3e99999a, a2, a3, a4, a5);  /* 0x100df6fb0 */
        /* decoy store removed: slot never read */
        switch (t5) {  /* table 0x14079299a */  /* 0x100df6fc4 */
        }
        t6 = sub_100dec45c(t2, 0x3e99999a, a2, a3, a4, a5);  /* 0x100df6fd0 */
        /* 0x100df6fd8: movi d0, #0000000000000000 */
        /* 0x100df6fdc: fcsel s8, s0, s8, ne */
        /* 0x100df6fe0: fmov s0, s8 */
        return (uint64_t)t6;  /* 0x100df6ff8 */
    }
    /* control continues at the address above */
L_100df6fe0:;  /* target 0x100df6fe0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100df6ffc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df6ffc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081a00)) == 0x0)) goto L_100df711c;  /* 0x100df70e4 */
    *(uint64_t *)(0x102081a00) = 0x1;  /* 0x100df70ec */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0)) goto L_100df78c0;  /* 0x100df7118 */
    goto L_100df7758;  /* 0x100df7118 */
    *(uint8_t *)(0x101dc2ea0) = 0x5b;  /* 0x100df7138 */
    *(uint8_t *)(0x101dc2ea0 + 0x1) = 0x6e;  /* 0x100df7148 */
    *(uint8_t *)(0x101dc2ea0 + 0x2) = 0xae;  /* 0x100df7160 */
    *(uint8_t *)(0x101dc2ea0 + 0x3) = 0x76;  /* 0x100df717c */
    *(uint8_t *)(0x101dc2ea0 + 0x4) = 0x5d;  /* 0x100df7198 */
    *(uint8_t *)(0x101dc2ea0 + 0x5) = 0x7d;  /* 0x100df71ac */
    *(uint8_t *)(0x101dc2ea0 + 0x6) = 0x5e;  /* 0x100df71c4 */
    *(uint8_t *)(0x101dc2ea0 + 0x7) = 0x61;  /* 0x100df71d4 */
    *(uint8_t *)(0x101dc2ea0 + 0x8) = 0x99999976;  /* 0x100df71e0 */
    *(uint8_t *)(0x101dc2ea0 + 0x9) = 0x5f;  /* 0x100df71f8 */
    *(uint8_t *)(0x101dc2ea0 + 0xa) = 0x6e;  /* 0x100df7208 */
    *(uint8_t *)(0x101dc2ea0 + 0xb) = 0x69;  /* 0x100df721c */
    /* 0x100df7228: bfxil w14, w13, #0, #6 */
    *(uint8_t *)(0x101dc2ea0 + 0xc) = 0xb4;  /* 0x100df722c */
    *(uint8_t *)(0x101dc2ea0 + 0xd) = 0x52;  /* 0x100df723c */
    *(uint8_t *)(0x101dc2ea0 + 0xe) = 0x65;  /* 0x100df724c */
    *(uint8_t *)(0x101dc2ea0 + 0xf) = 0x71;  /* 0x100df725c */
    *(uint8_t *)(0x101dc2ea0 + 0x10) = 0xec;  /* 0x100df7274 */
    *(uint8_t *)(0x101dc2ea0 + 0x11) = 0x15;  /* 0x100df728c */
    *(uint8_t *)(0x101dc2ea0 + 0x12) = 0x7f;  /* 0x100df72a4 */
    *(uint8_t *)(0x101dc2ea0 + 0x13) = 0xffffff74;  /* 0x100df72b0 */
    *(uint8_t *)(0x101dc2ea0 + 0x14) = 0x3a;  /* 0x100df72c0 */
    *(uint8_t *)(0x101dc2ea0 + 0x15) = 0x20;  /* 0x100df72e0 */
    *(uint8_t *)(0x101dc2ea0 + 0x16) = 0x41;  /* 0x100df72ec */
    *(uint8_t *)(0x101dc2ea0 + 0x17) = 0x70;  /* 0x100df72fc */
    *(uint8_t *)(0x101dc2ea0 + 0x18) = 0xf1;  /* 0x100df7314 */
    *(uint8_t *)(0x101dc2ea0 + 0x19) = 0x6c;  /* 0x100df7324 */
    *(uint8_t *)(0x101dc2ea0 + 0x1a) = 0x79;  /* 0x100df7334 */
    *(uint8_t *)(0x101dc2ea0 + 0x1b) = 0x52;  /* 0x100df7344 */
    *(uint8_t *)(0x101dc2ea0 + 0x1c) = 0x9a;  /* 0x100df7360 */
    *(uint8_t *)(0x101dc2ea0 + 0x1d) = 0x73;  /* 0x100df7370 */
    *(uint8_t *)(0x101dc2ea0 + 0x1e) = 0x75;  /* 0x100df7380 */
    *(uint8_t *)(0x101dc2ea0 + 0x1f) = 0x6c;  /* 0x100df7398 */
    *(uint8_t *)(0x101dc2ea0 + 0x20) = 0x74;  /* 0x100df73a8 */
    *(uint8_t *)(0x101dc2ea0 + 0x21) = 0x3a;  /* 0x100df73b8 */
    *(uint8_t *)(0x101dc2ea0 + 0x22) = 0x27;  /* 0x100df73d0 */
    *(uint8_t *)(0x101dc2ea0 + 0x23) = 0x4e;  /* 0x100df73e0 */
    *(uint8_t *)(0x101dc2ea0 + 0x24) = 0x77;  /* 0x100df73f8 */
    *(uint8_t *)(0x101dc2ea0 + 0x25) = 0xb5;  /* 0x100df7410 */
    *(uint8_t *)(0x101dc2ea0 + 0x26) = 0x49;  /* 0x100df7420 */
    *(uint8_t *)(0x101dc2ea0 + 0x27) = 0xbb;  /* 0x100df7440 */
    *(uint8_t *)(0x101dc2ea0 + 0x28) = 0x20;  /* 0x100df7450 */
    *(uint8_t *)(0x101dc2ea0 + 0x29) = 0x30;  /* 0x100df746c */
    *(uint8_t *)(0x101dc2ea0 + 0x2a) = 0x78;  /* 0x100df7480 */
    *(uint8_t *)(0x101dc2ea0 + 0x2b) = 0xda;  /* 0x100df74a0 */
    *(uint8_t *)(0x101dc2ea0 + 0x2c) = 0xcf;  /* 0x100df74c0 */
    *(uint8_t *)(0x101dc2ea0 + 0x2d) = 0x38;  /* 0x100df74d0 */
    *(uint8_t *)(0x101dc2ea0 + 0x2e) = 0x58;  /* 0x100df74e4 */
    *(uint8_t *)(0x101dc2ea0 + 0x2f) = 0x20;  /* 0x100df74f4 */
    *(uint8_t *)(0x101dc2ea0 + 0x30) = 0xffffff69;  /* 0x100df7500 */
    *(uint8_t *)(0x101dc2ea0 + 0x31) = 0x6e;  /* 0x100df751c */
    *(uint8_t *)(0x101dc2ea0 + 0x32) = 0x23;  /* 0x100df7530 */
    *(uint8_t *)(0x101dc2ea0 + 0x33) = 0x4c;  /* 0x100df754c */
    *(uint8_t *)(0x101dc2ea0 + 0x34) = 0x61;  /* 0x100df7558 */
    *(uint8_t *)(0x101dc2ea0 + 0x35) = 0x86;  /* 0x100df7578 */
    *(uint8_t *)(0x101dc2ea0 + 0x36) = 0x65;  /* 0x100df7588 */
    *(uint8_t *)(0x101dc2ea0 + 0x37) = 0x72;  /* 0x100df75a0 */
    *(uint8_t *)(0x101dc2ea0 + 0x38) = 0x20;  /* 0x100df75b0 */
    *(uint8_t *)(0x101dc2ea0 + 0x39) = 0x25;  /* 0x100df75d4 */
    *(uint8_t *)(0x101dc2ea0 + 0x3a) = 0x64;  /* 0x100df75e0 */
    *(uint8_t *)(0x101dc2ea0 + 0x3b) = 0x88888820;  /* 0x100df75ec */
    *(uint8_t *)(0x101dc2ea0 + 0x3c) = 0xd8;  /* 0x100df7604 */
    *(uint8_t *)(0x101dc2ea0 + 0x3d) = 0x69;  /* 0x100df7628 */
    *(uint8_t *)(0x101dc2ea0 + 0x3e) = 0x6e;  /* 0x100df764c */
    *(uint8_t *)(0x101dc2ea0 + 0x3f) = 0x77;  /* 0x100df7660 */
    *(uint8_t *)(0x101dc2ea0 + 0x40) = 0x6f;  /* 0x100df7678 */
    *(uint8_t *)(0x101dc2ea0 + 0x41) = 0x77;  /* 0x100df7688 */
    *(uint8_t *)(0x101dc2ea0 + 0x42) = 0x20;  /* 0x100df76a0 */
    *(uint8_t *)(0x101dc2ea0 + 0x43) = 0x22;  /* 0x100df76b0 */
    *(uint8_t *)(0x101dc2ea0 + 0x44) = 0x7f;  /* 0x100df76c4 */
    *(uint8_t *)(0x101dc2ea0 + 0x45) = 0x7b;  /* 0x100df76d8 */
    *(uint8_t *)(0x101dc2ea0 + 0x46) = 0xff;  /* 0x100df76f0 */
    *(uint8_t *)(0x101dc2ea0 + 0x47) = 0xf5;  /* 0x100df7708 */
    *(uint8_t *)(0x101dc2ea0 + 0x48) = 0x29;  /* 0x100df7720 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) = 0x1;  /* 0x100df7728 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0)) goto L_100df78c0;  /* 0x100df7754 */
    t1 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x1)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x65)) ? 1 : 0);  /* 0x100df7764 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9158, t1));  /* table 101df9158, 64 entries */  /* 0x100df7778 */
    return 0;  /* 0x100df7778 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x1bd) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0xd);  /* 0x100df7784 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x1c1) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x65);  /* 0x100df778c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x1c5) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x69);  /* 0x100df7798 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x1c9) = 0;  /* 0x100df77a0 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x1cd) = 0;  /* 0x100df77a4 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x1ce) = /* ubfx */ 0;  /* 0x100df77b0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x841)) == 0x10)) goto L_100df77d8;  /* 0x100df77d4 */
    goto L_100df7800;  /* 0x100df77d4 */
    goto L_100df7820;  /* 0x100df77d8 */
L_100df77dc:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x841)) == 0x10)) goto L_100df77d8;  /* 0x100df77fc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_100d7ccb8(0x101dc2ea0, 0x45, 0x5, 0xb5, 0xa2, 0x9d);  /* 0x100df7818 */
L_100df7820:;
    t3 = sub_100df6970(*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x65), *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x11), *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x69), ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x6d, 0xa2, 0x9d);  /* 0x100df782c */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) = 0x1;  /* 0x100df7834 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x8d)) == 0x1)) {
        *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x4d) = *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x8d);  /* 0x100df7858 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df9188, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x58)));  /* table 101df9188, 64 entries */  /* 0x100df7870 */
        return 0;  /* 0x100df7870 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df9188, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) + 0x58)));  /* table 101df9188, 64 entries */  /* 0x100df7888 */
        return 0;  /* 0x100df7888 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df9198, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56)));  /* table 101df9198, 64 entries */  /* 0x100df78a8 */
        return 0;  /* 0x100df78a8 */
        *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xfb0) = 0x1;  /* 0x100df78b0 */
        *(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xfb1) = 0x101;  /* 0x100df78bc */
        return (uint64_t)t3;  /* 0x100df78d0 */
    L_100df711c:;  /* target 0x100df711c was not a block leader */
        /* control continues at the address above */
    L_100df7758:;  /* target 0x100df7758 was not a block leader */
        /* control continues at the address above */
    L_100df77d8:;  /* target 0x100df77d8 was not a block leader */
        /* control continues at the address above */
    L_100df7800:;  /* target 0x100df7800 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_100df78c0:;  /* target 0x100df78c0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100df78d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df78d4 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081a04)) == 0x0)) goto L_100df7c14;  /* 0x100df7c10 */
    goto L_100df88b8;  /* 0x100df7c10 */
    *(uint8_t *)(0x101dc3020) = 0x5b;  /* 0x100df7c30 */
    *(uint8_t *)(0x101dc3020 + 0x1) = 0x6e;  /* 0x100df7c3c */
    *(uint8_t *)(0x101dc3020 + 0x2) = 0x61;  /* 0x100df7c4c */
    *(uint8_t *)(0x101dc3020 + 0x3) = 0x76;  /* 0x100df7c5c */
    *(uint8_t *)(0x101dc3020 + 0x4) = 0x5d;  /* 0x100df7c6c */
    *(uint8_t *)(0x101dc3020 + 0x5) = 0x20;  /* 0x100df7c7c */
    *(uint8_t *)(0x101dc3020 + 0x6) = 0x4e;  /* 0x100df7c8c */
    *(uint8_t *)(0x101dc3020 + 0x7) = 0x61;  /* 0x100df7c9c */
    *(uint8_t *)(0x101dc3020 + 0x8) = 0x77;  /* 0x100df7cb0 */
    *(uint8_t *)(0x101dc3020 + 0x9) = 0xffffff4d;  /* 0x100df7cbc */
    *(uint8_t *)(0x101dc3020 + 0xa) = 0x6f;  /* 0x100df7cc8 */
    *(uint8_t *)(0x101dc3020 + 0xb) = 0x76;  /* 0x100df7ce0 */
    *(uint8_t *)(0x101dc3020 + 0xc) = 0x65;  /* 0x100df7cf8 */
    *(uint8_t *)(0x101dc3020 + 0xd) = 0x53;  /* 0x100df7d10 */
    *(uint8_t *)(0x101dc3020 + 0xe) = 0x9a;  /* 0x100df7d1c */
    *(uint8_t *)(0x101dc3020 + 0xf) = 0x71;  /* 0x100df7d2c */
    *(uint8_t *)(0x101dc3020 + 0x10) = 0x7d;  /* 0x100df7d44 */
    *(uint8_t *)(0x101dc3020 + 0x11) = 0x6f;  /* 0x100df7d5c */
    *(uint8_t *)(0x101dc3020 + 0x12) = 0x73;  /* 0x100df7d6c */
    *(uint8_t *)(0x101dc3020 + 0x13) = 0xffffff74;  /* 0x100df7d78 */
    *(uint8_t *)(0x101dc3020 + 0x14) = 0x3a;  /* 0x100df7d94 */
    *(uint8_t *)(0x101dc3020 + 0x15) = 0x20;  /* 0x100df7da0 */
    *(uint8_t *)(0x101dc3020 + 0x16) = 0x72;  /* 0x100df7dac */
    /* 0x100df7db8: bfxil w12, w11, #0, #6 */
    *(uint8_t *)(0x101dc3020 + 0x17) = 0xa5;  /* 0x100df7dbc */
    *(uint8_t *)(0x101dc3020 + 0x18) = 0x8c;  /* 0x100df7ddc */
    *(uint8_t *)(0x101dc3020 + 0x19) = 0x75;  /* 0x100df7df4 */
    *(uint8_t *)(0x101dc3020 + 0x1a) = 0x6c;  /* 0x100df7e04 */
    *(uint8_t *)(0x101dc3020 + 0x1b) = 0x74;  /* 0x100df7e28 */
    *(uint8_t *)(0x101dc3020 + 0x1c) = 0x20;  /* 0x100df7e44 */
    *(uint8_t *)(0x101dc3020 + 0x1d) = 0x3e;  /* 0x100df7e60 */
    *(uint8_t *)(0x101dc3020 + 0x1e) = 0x61;  /* 0x100df7e70 */
    *(uint8_t *)(0x101dc3020 + 0x1f) = 0x76;  /* 0x100df7e80 */
    *(uint8_t *)(0x101dc3020 + 0x20) = 0x49;  /* 0x100df7e8c */
    *(uint8_t *)(0x101dc3020 + 0x21) = 0x44;  /* 0x100df7ea0 */
    *(uint8_t *)(0x101dc3020 + 0x22) = 0x20;  /* 0x100df7eb0 */
    *(uint8_t *)(0x101dc3020 + 0x23) = 0x38;  /* 0x100df7ec8 */
    *(uint8_t *)(0x101dc3020 + 0x24) = 0x78;  /* 0x100df7eec */
    *(uint8_t *)(0x101dc3020 + 0x25) = 0x9e;  /* 0x100df7f04 */
    *(uint8_t *)(0x101dc3020 + 0x26) = 0x30;  /* 0x100df7f24 */
    *(uint8_t *)(0x101dc3020 + 0x27) = 0xc7;  /* 0x100df7f40 */
    *(uint8_t *)(0x101dc3020 + 0x28) = 0x7a;  /* 0x100df7f58 */
    *(uint8_t *)(0x101dc3020 + 0x29) = 0x20;  /* 0x100df7f7c */
    *(uint8_t *)(0x101dc3020 + 0x2a) = 0x6b;  /* 0x100df7f94 */
    *(uint8_t *)(0x101dc3020 + 0x2b) = 0x6e;  /* 0x100df7fac */
    *(uint8_t *)(0x101dc3020 + 0x2c) = 0x20;  /* 0x100df7fbc */
    *(uint8_t *)(0x101dc3020 + 0x2d) = 0x4c;  /* 0x100df7fdc */
    *(uint8_t *)(0x101dc3020 + 0x2e) = 0x61;  /* 0x100df7fec */
    *(uint8_t *)(0x101dc3020 + 0x2f) = 0x79;  /* 0x100df7ffc */
    *(uint8_t *)(0x101dc3020 + 0x30) = 0x6d;  /* 0x100df8010 */
    /* 0x100df801c: bfxil w13, w8, #0, #1 */
    *(uint8_t *)(0x101dc3020 + 0x31) = 0x8c;  /* 0x100df8020 */
    *(uint8_t *)(0x101dc3020 + 0x32) = 0x20;  /* 0x100df8040 */
    *(uint8_t *)(0x101dc3020 + 0x33) = 0x25;  /* 0x100df8050 */
    *(uint8_t *)(0x101dc3020 + 0x34) = 0x9b;  /* 0x100df8070 */
    *(uint8_t *)(0x101dc3020 + 0x35) = 0x20;  /* 0x100df8080 */
    *(uint8_t *)(0x101dc3020 + 0x36) = 0x57;  /* 0x100df8098 */
    *(uint8_t *)(0x101dc3020 + 0x37) = 0x69;  /* 0x100df80a8 */
    *(uint8_t *)(0x101dc3020 + 0x38) = 0x6e;  /* 0x100df80b8 */
    *(uint8_t *)(0x101dc3020 + 0x39) = 0x9b;  /* 0x100df80d8 */
    *(uint8_t *)(0x101dc3020 + 0x3a) = 0x6f;  /* 0x100df80f4 */
    *(uint8_t *)(0x101dc3020 + 0x3b) = 0x7f;  /* 0x100df8108 */
    *(uint8_t *)(0x101dc3020 + 0x3c) = 0x20;  /* 0x100df8128 */
    *(uint8_t *)(0x101dc3020 + 0x3d) = 0xffffffffffffffff;  /* 0x100df813c */
    *(uint8_t *)(0x101dc3020 + 0x3e) = 0x25;  /* 0x100df8154 */
    *(uint8_t *)(0x101dc3020 + 0x3f) = 0x73;  /* 0x100df8168 */
    *(uint8_t *)(0x101dc3020 + 0x40) = 0x33;  /* 0x100df8180 */
    *(uint8_t *)(0x101dc3020 + 0x41) = 0x3f;  /* 0x100df8198 */
    *(uint8_t *)(0x101dc3020 + 0x42) = 0x0;  /* 0x100df81ac */
    *(uint8_t *)(0x101dc2fa0) = 0x5b;  /* 0x100df81cc */
    *(uint8_t *)(0x101dc2fa0 + 0x1) = 0x66;  /* 0x100df81e0 */
    *(uint8_t *)(0x101dc2fa0 + 0x2) = 0x6f;  /* 0x100df81ec */
    *(uint8_t *)(0x101dc2fa0 + 0x3) = 0x3;  /* 0x100df8204 */
    *(uint8_t *)(0x101dc2fa0 + 0x4) = 0x75;  /* 0x100df8214 */
    *(uint8_t *)(0x101dc2fa0 + 0x5) = 0x73;  /* 0x100df822c */
    *(uint8_t *)(0x101dc2fa0 + 0x6) = 0xa2;  /* 0x100df824c */
    *(uint8_t *)(0x101dc2fa0 + 0x7) = 0x20;  /* 0x100df8258 */
    *(uint8_t *)(0x101dc2fa0 + 0x8) = 0x4e;  /* 0x100df8268 */
    *(uint8_t *)(0x101dc2fa0 + 0x9) = 0x69;  /* 0x100df827c */
    *(uint8_t *)(0x101dc2fa0 + 0xa) = 0x76;  /* 0x100df828c */
    *(uint8_t *)(0x101dc2fa0 + 0xb) = 0x5d;  /* 0x100df82a4 */
    *(uint8_t *)(0x101dc2fa0 + 0xc) = 0x6f;  /* 0x100df82b0 */
    *(uint8_t *)(0x101dc2fa0 + 0xd) = 0x76;  /* 0x100df82c0 */
    *(uint8_t *)(0x101dc2fa0 + 0xe) = 0x65;  /* 0x100df82d0 */
    *(uint8_t *)(0x101dc2fa0 + 0xf) = 0xffffff52;  /* 0x100df82dc */
    *(uint8_t *)(0x101dc2fa0 + 0x10) = 0x65;  /* 0x100df82e8 */
    *(uint8_t *)(0x101dc2fa0 + 0x11) = 0x71;  /* 0x100df8304 */
    *(uint8_t *)(0x101dc2fa0 + 0x12) = 0xffffff75;  /* 0x100df8310 */
    *(uint8_t *)(0x101dc2fa0 + 0x13) = 0x65;  /* 0x100df8334 */
    *(uint8_t *)(0x101dc2fa0 + 0x14) = 0x73;  /* 0x100df8344 */
    *(uint8_t *)(0x101dc2fa0 + 0x15) = 0x74;  /* 0x100df8364 */
    *(uint8_t *)(0x101dc2fa0 + 0x16) = 0x3a;  /* 0x100df8384 */
    *(uint8_t *)(0x101dc2fa0 + 0x17) = 0x2f;  /* 0x100df839c */
    *(uint8_t *)(0x101dc2fa0 + 0x18) = 0x53;  /* 0x100df83b8 */
    *(uint8_t *)(0x101dc2fa0 + 0x19) = 0x75;  /* 0x100df83cc */
    *(uint8_t *)(0x101dc2fa0 + 0x1a) = 0x74;  /* 0x100df83dc */
    *(uint8_t *)(0x101dc2fa0 + 0x1b) = 0x4e;  /* 0x100df83ec */
    *(uint8_t *)(0x101dc2fa0 + 0x1c) = 0x61;  /* 0x100df83f8 */
    *(uint8_t *)(0x101dc2fa0 + 0x1d) = 0x76;  /* 0x100df840c */
    *(uint8_t *)(0x101dc2fa0 + 0x1e) = 0xffffffffffffffdf;  /* 0x100df8420 */
    *(uint8_t *)(0x101dc2fa0 + 0x1f) = 0x69;  /* 0x100df842c */
    *(uint8_t *)(0x101dc2fa0 + 0x20) = 0x91;  /* 0x100df844c */
    *(uint8_t *)(0x101dc2fa0 + 0x21) = 0x64;  /* 0x100df845c */
    *(uint8_t *)(0x101dc2fa0 + 0x22) = 0x6f;  /* 0x100df8474 */
    *(uint8_t *)(0x101dc2fa0 + 0x23) = 0x77;  /* 0x100df8480 */
    *(uint8_t *)(0x101dc2fa0 + 0x24) = 0xffffffdb;  /* 0x100df849c */
    *(uint8_t *)(0x101dc2fa0 + 0x25) = 0x22;  /* 0x100df84b8 */
    *(uint8_t *)(0x101dc2fa0 + 0x26) = 0x25;  /* 0x100df84c8 */
    *(uint8_t *)(0x101dc2fa0 + 0x27) = 0x88888873;  /* 0x100df84d4 */
    *(uint8_t *)(0x101dc2fa0 + 0x28) = 0x22;  /* 0x100df84e0 */
    *(uint8_t *)(0x101dc2fa0 + 0x29) = 0x29;  /* 0x100df84f4 */
    *(uint8_t *)(0x101dc2fa0 + 0x2a) = 0xffffff0a;  /* 0x100df8514 */
    *(uint8_t *)(0x101dc2fa0 + 0x2b) = 0x88888800;  /* 0x100df8520 */
    *(uint8_t *)(0x101dc2f30) = 0x5b;  /* 0x100df8540 */
    *(uint8_t *)(0x101dc2f30 + 0x1) = 0x6e;  /* 0x100df855c */
    *(uint8_t *)(0x101dc2f30 + 0x2) = 0xfffffffffffffffd;  /* 0x100df8570 */
    *(uint8_t *)(0x101dc2f30 + 0x3) = 0x7e;  /* 0x100df8584 */
    *(uint8_t *)(0x101dc2f30 + 0x4) = 0xa2;  /* 0x100df85a0 */
    *(uint8_t *)(0x101dc2f30 + 0x5) = 0x99999920;  /* 0x100df85ac */
    *(uint8_t *)(0x101dc2f30 + 0x6) = 0x4e;  /* 0x100df85b8 */
    *(uint8_t *)(0x101dc2f30 + 0x7) = 0x61;  /* 0x100df85d4 */
    *(uint8_t *)(0x101dc2f30 + 0x8) = 0x77;  /* 0x100df85e8 */
    *(uint8_t *)(0x101dc2f30 + 0x9) = 0x4d;  /* 0x100df85f4 */
    *(uint8_t *)(0x101dc2f30 + 0xa) = 0x6f;  /* 0x100df8604 */
    *(uint8_t *)(0x101dc2f30 + 0xb) = 0x76;  /* 0x100df8610 */
    *(uint8_t *)(0x101dc2f30 + 0xc) = 0x65;  /* 0x100df861c */
    *(uint8_t *)(0x101dc2f30 + 0xd) = 0x53;  /* 0x100df8628 */
    *(uint8_t *)(0x101dc2f30 + 0xe) = 0x75;  /* 0x100df8634 */
    *(uint8_t *)(0x101dc2f30 + 0xf) = 0x62;  /* 0x100df8640 */
    *(uint8_t *)(0x101dc2f30 + 0x10) = 0x6d;  /* 0x100df865c */
    *(uint8_t *)(0x101dc2f30 + 0x11) = 0x69;  /* 0x100df8668 */
    *(uint8_t *)(0x101dc2f30 + 0x12) = 0x74;  /* 0x100df8678 */
    *(uint8_t *)(0x101dc2f30 + 0x13) = 0x74;  /* 0x100df8684 */
    *(uint8_t *)(0x101dc2f30 + 0x14) = 0x65;  /* 0x100df8690 */
    *(uint8_t *)(0x101dc2f30 + 0x15) = 0x64;  /* 0x100df86a0 */
    *(uint8_t *)(0x101dc2f30 + 0x16) = 0xffffff20;  /* 0x100df86ac */
    *(uint8_t *)(0x101dc2f30 + 0x17) = 0x62;  /* 0x100df86bc */
    *(uint8_t *)(0x101dc2f30 + 0x18) = 0x75;  /* 0x100df86c8 */
    *(uint8_t *)(0x101dc2f30 + 0x19) = 0x74;  /* 0x100df86d4 */
    *(uint8_t *)(0x101dc2f30 + 0x1a) = 0x2b;  /* 0x100df86ec */
    *(uint8_t *)(0x101dc2f30 + 0x1b) = 0x6f;  /* 0x100df8700 */
    *(uint8_t *)(0x101dc2f30 + 0x1c) = 0xf0;  /* 0x100df8718 */
    *(uint8_t *)(0x101dc2f30 + 0x1d) = 0x74;  /* 0x100df8734 */
    *(uint8_t *)(0x101dc2f30 + 0x1e) = 0x20;  /* 0x100df8750 */
    *(uint8_t *)(0x101dc2f30 + 0x1f) = 0x6c;  /* 0x100df8764 */
    *(uint8_t *)(0x101dc2f30 + 0x20) = 0x65;  /* 0x100df8774 */
    *(uint8_t *)(0x101dc2f30 + 0x21) = 0xe7;  /* 0x100df878c */
    /* 0x100df8798: bfxil w9, w11, #0, #4 */
    *(uint8_t *)(0x101dc2f30 + 0x22) = 0x2f;  /* 0x100df879c */
    *(uint8_t *)(0x101dc2f30 + 0x23) = 0x99999974;  /* 0x100df87a8 */
    *(uint8_t *)(0x101dc2f30 + 0x24) = 0x6f;  /* 0x100df87b8 */
    *(uint8_t *)(0x101dc2f30 + 0x25) = 0x38;  /* 0x100df87cc */
    *(uint8_t *)(0x101dc2f30 + 0x26) = 0x61;  /* 0x100df87f0 */
    /* 0x100df87fc: bfxil w9, w11, #0, #1 */
    *(uint8_t *)(0x101dc2f30 + 0x27) = 0x21;  /* 0x100df8800 */
    *(uint8_t *)(0x101dc2f30 + 0x28) = 0x72;  /* 0x100df8810 */
    *(uint8_t *)(0x101dc2f30 + 0x29) = 0x77;  /* 0x100df8824 */
    *(uint8_t *)(0x101dc2f30 + 0x2a) = 0x77;  /* 0x100df883c */
    *(uint8_t *)(0x101dc2f30 + 0x2b) = 0x96;  /* 0x100df8854 */
    *(uint8_t *)(0x101dc2f30 + 0x2c) = 0x6c;  /* 0x100df8868 */
    *(uint8_t *)(0x101dc2f30 + 0x2d) = 0x74;  /* 0x100df8878 */
    *(uint8_t *)(0x101dc2f30 + 0x2e) = 0x21;  /* 0x100df8884 */
    *(uint8_t *)(0x101dc2f30 + 0x2f) = 0x35;  /* 0x100df88a0 */
    *(uint8_t *)(0x101dc2f30 + 0x30) = 0x55;  /* 0x100df88b4 */
    *(uint64_t *)(0x102081a04) = 0x1;  /* 0x100df88bc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2098)) == 0x0)) goto L_100df89a0;  /* 0x100df8904 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101df9258, (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x9c)) | 0xffffffdf) == 0x1 ? 1 : 0));  /* 0x100df8944 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100df894c */
    return 0;  /* 0x100df894c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x120)) == 0x0)) goto L_100df8ac8;  /* 0x100df896c */
    t2 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x120)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x4)) ? ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x44 : ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x118);  /* 0x100df897c */
    /* decoy store removed: slot never read */
    if ((t2 == (((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x150))) goto L_100df8b30;  /* 0x100df899c */
    goto L_100df8ae8;  /* 0x100df899c */
    t3 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xbc)) == 0x0 ? 1 : 0) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x9c));  /* 0x100df89b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df91c8, t3));  /* table 101df91c8, 64 entries */  /* 0x100df89c8 */
    return 0;  /* 0x100df89c8 */
    t4 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xbc)) == 0x0 ? 0 : ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8);  /* 0x100df89e0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xbc)) == 0x0)) goto L_100df9084;  /* 0x100df8a00 */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101df9258, (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x9c)) | 0xffffffdf) == 0x1 ? 1 : 0));  /* 0x100df8a1c */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100df8a24 */
    return 0;  /* 0x100df8a24 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xdc)) == 0x1)) goto L_100df8a68;  /* 0x100df8a44 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xd8)) == 0x0)) goto L_100df8a68;  /* 0x100df8a64 */
    goto L_100df9040;  /* 0x100df8a64 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x190)) == 0x0)) goto L_100df9040;  /* 0x100df8a84 */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101df9258, (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x9c)) | 0xffffffdf) == 0x1 ? 1 : 0));  /* 0x100df8abc */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100df8ac4 */
    return 0;  /* 0x100df8ac4 */
    t7 = ((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) == (((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x150) ? 1 : 0);  /* 0x100df8ad0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9278, t7));  /* table 101df9278, 64 entries */  /* 0x100df8ae4 */
    return 0;  /* 0x100df8ae4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x158)) == 0x0)) goto L_100df8b30;  /* 0x100df8b04 */
    t8 = ((*(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x150)) + 0x3b0)) == (*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) ? 1 : 0);  /* 0x100df8b18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9298, t8));  /* table 101df9298, 64 entries */  /* 0x100df8b2c */
    return 0;  /* 0x100df8b2c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0x0)) goto L_100df9160;  /* 0x100df8b50 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188)) == 0x0)) goto L_100df9160;  /* 0x100df8b70 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x14)) == 0x0)) goto L_100df8c24;  /* 0x100df8b90 */
    t9 = ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == (*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188)) ? 1 : 0);  /* 0x100df8b98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9328, t9));  /* table 101df9328, 64 entries */  /* 0x100df8bac */
    return 0;  /* 0x100df8bac */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x844)) == 0x4)) goto L_100df8cbc;  /* 0x100df8bcc */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + -0x10) = *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188)) + 0x8);  /* 0x100df8bd4 */
    t10 = sub_100d7ccb8(0x101dc2fa0, ((uint64_t)ax_frame) + 0x0, 0x92, 0xf6, 0x51, 0x93);  /* 0x100df8be0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8) = *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188);  /* 0x100df8bf0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x50) = -1;  /* 0x100df8bf8 */
    t11 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) - 0xadc)) == (*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x8)) ? 1 : 0);  /* 0x100df8c0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9348, t11));  /* table 101df9348, 64 entries */  /* 0x100df8c20 */
    return 0;  /* 0x100df8c20 */
    /* 0x100df8c30: fadd v0.4s, v0.4s, v1.4s */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10);  /* 0x100df8c34 */
    t12 = sub_100dd969c(*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188), ((uint64_t)ax_frame) + 0x0, *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa0), 0xf6, 0x51, 0x93);  /* 0x100df8c40 */
    t13 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x9c)) == (*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10)) ? 1 : 0);  /* 0x100df8c4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9308, t13));  /* table 101df9308, 64 entries */  /* 0x100df8c60 */
    return 0;  /* 0x100df8c60 */
    t14 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0)) == (*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10)) ? 1 : 0);  /* 0x100df8c6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9318, t14));  /* table 101df9318, 64 entries */  /* 0x100df8c84 */
    return 0;  /* 0x100df8c84 */
    /* 0x100df8c88: movi d0, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188)) + 0xac) = *(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10);  /* 0x100df8c8c */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188)) + 0xb4) = 0;  /* 0x100df8c90 */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188)) + 0xbc) = 0;  /* 0x100df8c94 */
    t15 = ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == (*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188)) ? 1 : 0);  /* 0x100df8ca4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9328, t15));  /* table 101df9328, 64 entries */  /* 0x100df8cb8 */
    return 0;  /* 0x100df8cb8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8) = *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188);  /* 0x100df8cbc */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x50) = *(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10);  /* 0x100df8cc4 */
    t16 = ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) - (*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10));  /* 0x100df8cc8 */
    /* decoy store removed: slot never read */
    t17 = ax_dispatch(0x101df9348, ((*(uint32_t *)(t16)) == (*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x8)) ? 1 : 0));  /* 0x100df8ce4 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100df8cec */
    return 0;  /* 0x100df8cec */
    t18 = ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == (*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188)) ? 1 : 0);  /* 0x100df8cfc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9328, t18));  /* table 101df9328, 64 entries */  /* 0x100df8d10 */
    return 0;  /* 0x100df8d10 */
    t19 = ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) - (*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10));  /* 0x100df8d14 */
    /* decoy store removed: slot never read */
    t20 = ax_dispatch(0x101df9348, ((*(uint32_t *)(t19)) == (*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x8)) ? 1 : 0));  /* 0x100df8d30 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100df8d38 */
    return 0;  /* 0x100df8d38 */
    t21 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x9c)) == (*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10)) ? 1 : 0);  /* 0x100df8d40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9358, t21));  /* table 101df9358, 64 entries */  /* 0x100df8d58 */
    return 0;  /* 0x100df8d58 */
    t22 = sub_100d9d7c8(*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10), *(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10), *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa0), 0xf6, 0x51, 0x93);  /* 0x100df8d64 */
    t23 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x4)) != (*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x8)) ? 1 : 0);  /* 0x100df8d78 */
    t24 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0)) == (*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10)) ? 1 : 0);  /* 0x100df8d84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9368, (t23 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0))) & t24));  /* table 101df9368, 64 entries */  /* 0x100df8d9c */
    return 0;  /* 0x100df8d9c */
    t25 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x844)) | (*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10));  /* 0x100df8da8 */
    /* decoy store removed: slot never read */
    t26 = ax_dispatch(0x101df9378, (t25 == (*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10)) ? 1 : 0));  /* 0x100df8dc4 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100df8dcc */
    return 0;  /* 0x100df8dcc */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x14);  /* 0x100df8dd8 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x10) = *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) + 0x8);  /* 0x100df8dd8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = *(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x8);  /* 0x100df8ddc */
    t27 = sub_100d7ccb8(*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10) + 0x101dc3000, *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x14), *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa0), 0xf6, 0x51, 0x93);  /* 0x100df8de8 */
    goto L_100df8e5c;  /* 0x100df8dfc */
L_100df8e00:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x1c0) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x10);  /* 0x100df8e04 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x1c4) = *(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x8);  /* 0x100df8e08 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x1c8) = *(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0xc);  /* 0x100df8e10 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x1cc) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa4);  /* 0x100df8e18 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x1d0) = /* ubfx */ 0;  /* 0x100df8e20 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x1d1) = /* ubfx */ 0;  /* 0x100df8e2c */
    t28 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x844)) | (*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10));  /* 0x100df8e38 */
    /* decoy store removed: slot never read */
    t29 = ax_dispatch(0x101df9378, (t28 == (*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10)) ? 1 : 0));  /* 0x100df8e50 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100df8e58 */
    return 0;  /* 0x100df8e58 */
L_100df8e5c:;
    t30 = (*(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) + 0x3d8)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x14));  /* 0x100df8e60 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint64_t *)(t30 + 0x418);  /* 0x100df8e68 */
    t31 = (((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + (*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10));  /* 0x100df8e70 */
    t32 = sub_100df6970(*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x8), *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x14), *(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0xc), t31, 0x51, 0x93);  /* 0x100df8e74 */
    t33 = ((*(uint64_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x30)) == (*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10)) ? 1 : 0);  /* 0x100df8e80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9388, t33));  /* table 101df9388, 64 entries */  /* 0x100df8e94 */
    return 0;  /* 0x100df8e94 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x50) = *(uint64_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x30);  /* 0x100df8e98 */
    t34 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0)) == (*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10)) ? 1 : 0);  /* 0x100df8ea4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9398, t34));  /* table 101df9398, 64 entries */  /* 0x100df8eb8 */
    return 0;  /* 0x100df8eb8 */
    t35 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0)) == (*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10)) ? 1 : 0);  /* 0x100df8ec4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9398, t35));  /* table 101df9398, 64 entries */  /* 0x100df8ed8 */
    return 0;  /* 0x100df8ed8 */
    /* 0x100df8ee0: fadd v0.2s, v0.2s, v1.2s */
    /* 0x100df8ee4: movi v1.2s, #0x3f, lsl #24 */
    /* 0x100df8ee8: fmul v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = *(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x10);  /* 0x100df8eec */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)))) = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)));  /* 0x100df8ef4 */
    t36 = (*(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) + 0x3d8)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x14));  /* 0x100df8f04 */
    *(uint64_t *)(t36 + 0x418) = *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x100df8f0c */
    t37 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x9c)) == (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)))) ? 1 : 0);  /* 0x100df8f18 */
    /* decoy store removed: slot never read */
    t38 = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)));  /* 0x100df8f28 */
    ax_indirect_jump(ax_dispatch(0x101df93a8, t37));  /* table 101df93a8, 64 entries */  /* 0x100df8f2c */
    return 0;  /* 0x100df8f2c */
    t39 = ((*(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x20)) == (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)))) ? 1 : 0);  /* 0x100df8f38 */
    /* decoy store removed: slot never read */
    t40 = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)));  /* 0x100df8f48 */
    ax_indirect_jump(ax_dispatch(0x101df93b8, t39));  /* table 101df93b8, 64 entries */  /* 0x100df8f4c */
    return 0;  /* 0x100df8f4c */
    t41 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x9c)) == (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)))) ? 1 : 0);  /* 0x100df8f54 */
    /* decoy store removed: slot never read */
    t42 = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)));  /* 0x100df8f64 */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, t41));  /* table 101dd9c30, 64 entries */  /* 0x100df8f68 */
    return 0;  /* 0x100df8f68 */
    t43 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x9c)) & (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0))));  /* 0x100df8f6c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) = t43;  /* 0x100df8f70 */
    t44 = (t43 == (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)))) ? 1 : 0);  /* 0x100df8f78 */
    /* decoy store removed: slot never read */
    t45 = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)));  /* 0x100df8f88 */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, t44));  /* table 101dd9c30, 64 entries */  /* 0x100df8f8c */
    return 0;  /* 0x100df8f8c */
    t46 = t43 >> (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0))));  /* 0x100df8f94 */
    t47 = t46 ^ (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0))));  /* 0x100df8f98 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x40) = *(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0x8);  /* 0x100df8fa0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x48) = t47 & t43;  /* 0x100df8fa0 */
    t48 = (t43 == (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)))) ? 1 : 0);  /* 0x100df8fa8 */
    /* decoy store removed: slot never read */
    t49 = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)));  /* 0x100df8fb8 */
    ax_indirect_jump(ax_dispatch(0x101df93c8, t48));  /* table 101df93c8, 64 entries */  /* 0x100df8fbc */
    return 0;  /* 0x100df8fbc */
    t50 = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)));  /* 0x100df8fc0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x44) = (t47 & t43) | t50;  /* 0x100df8fc8 */
    t51 = (t43 == (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)))) ? 1 : 0);  /* 0x100df8fd0 */
    /* decoy store removed: slot never read */
    t52 = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)));  /* 0x100df8fe0 */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, t51));  /* table 101dd9c30, 64 entries */  /* 0x100df8fe4 */
    return 0;  /* 0x100df8fe4 */
    t53 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0))));  /* 0x100df8fec */
    /* decoy store removed: slot never read */
    t54 = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)));  /* 0x100df9000 */
    ax_indirect_jump(ax_dispatch(0x101df93e8, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56)));  /* table 101df93e8, 64 entries */  /* 0x100df9004 */
    return 0;  /* 0x100df9004 */
    t55 = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)));  /* 0x100df9008 */
    *(uint8_t *)(t53 + 0xfb0) = t55;  /* 0x100df900c */
    t56 = t53 + (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0))));  /* 0x100df9010 */
    t57 = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)));  /* 0x100df9014 */
    *(uint16_t *)(t56) = t57;  /* 0x100df9018 */
    goto L_100df9248;  /* 0x100df901c */
L_100df9020:;
    t58 = (t56 == (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)))) ? 1 : 0);  /* 0x100df9024 */
    /* decoy store removed: slot never read */
    t59 = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)));  /* 0x100df9034 */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, t58));  /* table 101dd9c30, 64 entries */  /* 0x100df9038 */
    return 0;  /* 0x100df9038 */
    goto L_100df9248;  /* 0x100df903c */
L_100df9040:;
    t60 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0))));  /* 0x100df9048 */
    t61 = (t60 == (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)))) ? 1 : 0);  /* 0x100df9050 */
    t62 = (ax_dispatch(0x101dd9c30, t58)) | (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0))));  /* 0x100df9054 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) = t62;  /* 0x100df9058 */
    t63 = (/* csinc */ 0) ^ (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0))));  /* 0x100df906c */
    /* decoy store removed: slot never read */
    t64 = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)));  /* 0x100df907c */
    ax_indirect_jump(ax_dispatch(0x101df9228, t63));  /* table 101df9228, 64 entries */  /* 0x100df9080 */
    return 0;  /* 0x100df9080 */
    t65 = (ax_dispatch(0x101df9228, t63)) & (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0))));  /* 0x100df9084 */
    t66 = (0x101df93e8 == (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)))) ? 1 : 0);  /* 0x100df908c */
    t67 = (t65 == (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)))) ? 1 : 0);  /* 0x100df9094 */
    /* decoy store removed: slot never read */
    t68 = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)));  /* 0x100df90a4 */
    ax_indirect_jump(ax_dispatch(0x101df9218, t67));  /* table 101df9218, 64 entries */  /* 0x100df90a8 */
    return 0;  /* 0x100df90a8 */
    t69 = (ax_dispatch(0x101df9228, t63)) | (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0))));  /* 0x100df90ac */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) = t69;  /* 0x100df90b0 */
    t70 = (/* csinc */ 0) ^ (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0))));  /* 0x100df90c4 */
    /* decoy store removed: slot never read */
    t71 = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)));  /* 0x100df90d4 */
    ax_indirect_jump(ax_dispatch(0x101df9228, t70));  /* table 101df9228, 64 entries */  /* 0x100df90d8 */
    return 0;  /* 0x100df90d8 */
    /* 0x100df90e4: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x4)) < 0)) goto L_100df9140;  /* 0x100df90fc */
    /* 0x100df9100: fcmp s0, s1 */
    t72 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x4)) == (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0xa8)) | 0x1) == 0x3 ? 1 : 0)))) ? 1 : 0);  /* 0x100df9104 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df92b8, t72));  /* table 101df92b8, 64 entries */  /* 0x100df9118 */
    return 0;  /* 0x100df9118 */
    /* 0x100df9124: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x4)) < 0)) goto L_100df9140;  /* 0x100df913c */
    goto L_100df8b30;  /* 0x100df913c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248)) goto L_100df9160;  /* 0x100df915c */
    goto L_100df8b54;  /* 0x100df915c */
    t73 = sub_1018b8e6c(t66, *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x14), *(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0xc), t31, 0x51, 0x93);  /* 0x100df9160 */
    *(uint64_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xac) = *(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4);  /* 0x100df9168 */
    *(uint64_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xb4) = 0;  /* 0x100df916c */
    *(uint64_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xbc) = 0;  /* 0x100df9170 */
    t74 = ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == (*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188)) ? 1 : 0);  /* 0x100df9180 */
    /* decoy store removed: slot never read */
    t75 = *(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4);  /* 0x100df9190 */
    ax_indirect_jump(ax_dispatch(0x101df9328, t74));  /* table 101df9328, 64 entries */  /* 0x100df9194 */
    return 0;  /* 0x100df9194 */
    t76 = (/* csinc */ 0) ^ (*(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4));  /* 0x100df91a8 */
    /* decoy store removed: slot never read */
    t77 = *(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4);  /* 0x100df91b8 */
    ax_indirect_jump(ax_dispatch(0x101df9228, t76));  /* table 101df9228, 64 entries */  /* 0x100df91bc */
    return 0;  /* 0x100df91bc */
    t78 = *(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4);  /* 0x100df91c0 */
    /* decoy store removed: slot never read */
    t79 = *(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4);  /* 0x100df91d4 */
    ax_indirect_jump(ax_dispatch(0x101df9238, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + (t78))));  /* table 101df9238, 64 entries */  /* 0x100df91d8 */
    return 0;  /* 0x100df91d8 */
    t80 = *(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4);  /* 0x100df91dc */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) = t80;  /* 0x100df91e0 */
    t81 = *(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4);  /* 0x100df91e4 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x1) = t81;  /* 0x100df91e8 */
    t82 = sub_100df6908(t73, *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x14), *(uint32_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x188) + 0xc), t31, 0x51, 0x93);  /* 0x100df91ec */
    t83 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x844)) == (*(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4)) ? 1 : 0);  /* 0x100df91f8 */
    /* decoy store removed: slot never read */
    t84 = *(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4);  /* 0x100df9208 */
    ax_indirect_jump(ax_dispatch(0x101df9248, t83));  /* table 101df9248, 64 entries */  /* 0x100df920c */
    return 0;  /* 0x100df920c */
    t85 = *(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4) + 0x101dc2000;  /* 0x100df9214 */
    if (((0x0 >> 62) & 1) == 0) {
    L_100df9240:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100df9240 */
    }
    { /* branch to 0x100d7ccb8 outside this function */ }  /* 0x100df9244 */
L_100df9248:;
    return (uint64_t)t85;  /* 0x100df9264 */
    t86 = *(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4);  /* 0x100df9270 */
    t87 = *(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4) + 0x101df9000;  /* 0x100df9278 */
    *(uint64_t *)((fp - (*(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4))) + 0x28) = t87;  /* 0x100df927c */
    *(uint64_t *)((fp - (*(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4))) + 0x24) = *(uint8_t *)(t85 + 0xcd);  /* 0x100df9284 */
    t88 = *(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4) + 0x101df9000;  /* 0x100df9290 */
    *(uint64_t *)((fp - (*(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4))) + 0x18) = t88;  /* 0x100df9294 */
    t89 = *(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4) + 0x101dd9000;  /* 0x100df929c */
    *(uint64_t *)((fp - (*(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4))) + 0x8) = t89;  /* 0x100df92a0 */
    t90 = *(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4);  /* 0x100df92a4 */
    *(uint64_t *)((fp - (*(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4))) + 0x4) = t90;  /* 0x100df92a8 */
    t91 = *(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4);  /* 0x100df92ac */
    ax_indirect_jump(*(uint64_t *)((t87) + (*(uint8_t *)(t85 + 0xcd))));  /* runtime-computed target */  /* 0x100df92b0 */
    return 0;  /* 0x100df92b0 */
L_100df92b4:;
    t92 = *(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4);  /* 0x100df92b4 */
    *(uint64_t *)((fp - (*(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4))) + 0x14) = ((*(uint64_t *)(t85 + 0x3c0)) == t85 ? 1 : 0);  /* 0x100df92c4 */
    t93 = *(uint64_t *)((fp - (*(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4))) + 0x18);  /* 0x100df92c8 */
    t94 = *(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4);  /* 0x100df92d0 */
    ax_indirect_jump(*(uint64_t *)((t93) + (((*(uint64_t *)(t85 + 0x3c0)) == t85 ? 1 : 0))));  /* runtime-computed target */  /* 0x100df92d4 */
    return 0;  /* 0x100df92d4 */
L_100df92d8:;
    t95 = (*(uint32_t *)(t85 + 0x14)) ^ (*(uint32_t *)((ax_dispatch(0x101df92d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) + 0x8)) == 0xdf9248 ? 1 : 0))) + 0xa4));  /* 0x100df92dc */
L_100df92e8:;
    return (uint64_t)(t95 == (*(uint32_t *)(t85 + 0x14)) ? 1 : 0);  /* 0x100df92ec */
L_100df7c14:;  /* target 0x100df7c14 was not a block leader */
    /* control continues at the address above */
L_100df88b8:;  /* target 0x100df88b8 was not a block leader */
    /* control continues at the address above */
L_100df89a0:;  /* target 0x100df89a0 was not a block leader */
    /* control continues at the address above */
L_100df8a68:;  /* target 0x100df8a68 was not a block leader */
    /* control continues at the address above */
L_100df8ac8:;  /* target 0x100df8ac8 was not a block leader */
    /* control continues at the address above */
L_100df8ae8:;  /* target 0x100df8ae8 was not a block leader */
    /* control continues at the address above */
L_100df8b30:;  /* target 0x100df8b30 was not a block leader */
    /* control continues at the address above */
L_100df8b54:;  /* target 0x100df8b54 was not a block leader */
    /* control continues at the address above */
L_100df8c24:;  /* target 0x100df8c24 was not a block leader */
    /* control continues at the address above */
L_100df8cbc:;  /* target 0x100df8cbc was not a block leader */
    /* control continues at the address above */
L_100df9084:;  /* target 0x100df9084 was not a block leader */
    /* control continues at the address above */
L_100df9140:;  /* target 0x100df9140 was not a block leader */
    /* control continues at the address above */
L_100df9160:;  /* target 0x100df9160 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100df92f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df92f0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081a08)) == 0x0)) {
        goto L_100df94f8;  /* 0x100df9348 */
        *(uint8_t *)(0x101dc3090) = 0x23;  /* 0x100df9368 */
        *(uint8_t *)(0x101dc3090 + 0x1) = 0xffffffffffffffef;  /* 0x100df937c */
        *(uint8_t *)(0x101dc3090 + 0x2) = 0x54;  /* 0x100df93a0 */
        *(uint8_t *)(0x101dc3090 + 0x3) = 0x6f;  /* 0x100df93b0 */
        *(uint8_t *)(0x101dc3090 + 0x4) = 0x7f;  /* 0x100df93c8 */
        *(uint8_t *)(0x101dc3090 + 0x5) = 0x6c;  /* 0x100df93d8 */
        *(uint8_t *)(0x101dc3090 + 0x6) = 0x74;  /* 0x100df93f4 */
        *(uint8_t *)(0x101dc3090 + 0x7) = 0x69;  /* 0x100df9404 */
        *(uint8_t *)(0x101dc3090 + 0x8) = 0x7e;  /* 0x100df9418 */
        *(uint8_t *)(0x101dc3090 + 0x9) = 0x5f;  /* 0x100df9430 */
        *(uint8_t *)(0x101dc3090 + 0xa) = 0x48;  /* 0x100df9454 */
        *(uint8_t *)(0x101dc3090 + 0xb) = 0xf6;  /* 0x100df9474 */
        *(uint8_t *)(0x101dc3090 + 0xc) = 0x64;  /* 0x100df9498 */
        *(uint8_t *)(0x101dc3090 + 0xd) = 0x9b;  /* 0x100df94b4 */
        *(uint8_t *)(0x101dc3090 + 0xe) = 0x9a;  /* 0x100df94d4 */
        *(uint8_t *)(0x101dc3090 + 0xf) = 0x6e;  /* 0x100df94e4 */
        /* 0x100df94f0: bfxil w9, w11, #0, #4 */
        *(uint8_t *)(0x101dc3090 + 0x10) = 0xf;  /* 0x100df94f4 */
        *(uint64_t *)(0x102081a08) = 0x1;  /* 0x100df94fc */
        t1 = sub_100db63c4(0x101dc3090, 0x0, 0x2030347, a3, a4, a5);  /* 0x100df951c */
        /* ldr x8, [x20 + 0x1460] (untracked base) */
        *(uint8_t *)(x0 + 0xd1) = 0x1;  /* 0x100df9524 */
        *(uint8_t *)(x0 + 0xd4) = 0x1;  /* 0x100df9528 */
        *(uint8_t *)(x0 + 0xec) = 0x1;  /* 0x100df952c */
        return (uint64_t)t1;  /* 0x100df953c */
    }
    /* control continues at the address above */
L_100df94f8:;  /* target 0x100df94f8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100df9540(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100df9540 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081a0c)) == 0x0)) goto L_100df9980;  /* 0x100df9794 */
    *(uint64_t *)(0x102081a0c) = 0x1;  /* 0x100df979c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081a0c)) == 0x0)) goto L_100dfa2d8;  /* 0x100df97c8 */
    t1 = sub_100d8078c(0x101dc30ef, 0x0, 0x0, a3, a4, a5);  /* 0x100df97e0 */
    t2 = (*(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + (-5113))) - (*(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + (-5113)));  /* 0x100df97f0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + -0xd)) == t1)) goto L_100dfa37c;  /* 0x100df9818 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0x27)) == t1)) goto L_100df983c;  /* 0x100df9838 */
    goto L_100df9844;  /* 0x100df9838 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0x30) = 0x1;  /* 0x100df9840 */
    t3 = sub_100d9d7c8(t1, 0x0, 0x0, a3, a4, a5);  /* 0x100df984c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xcf1)) == 0x0)) goto L_100df9874;  /* 0x100df9870 */
    goto L_100dfa7d0;  /* 0x100df9870 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df95a8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xcef)));  /* table 101df95a8, 64 entries */  /* 0x100df9888 */
    return 0;  /* 0x100df9888 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100dfa7d4;  /* 0x100df98a4 */
    t4 = sub_100dc5ef4(t3, 0x0, 0x0, a3, a4, a5);  /* 0x100df98a8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + (0x1313))) == 0x2)) goto L_100dfa4fc;  /* 0x100df98cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_100d7ccb8(0x101dc3170, 0x0, 0x0, a3, a4, a5);  /* 0x100df98f4 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xd0b) = t1;  /* 0x100df98fc */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xd0f) = 0x0;  /* 0x100df9904 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xcef) = 0x1;  /* 0x100df990c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xcf3) = a0;  /* 0x100df9914 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xcfb) = t2 + 0x1 - 0x0;  /* 0x100df991c */
    /* decoy store removed: slot never read */
    if ((t1 == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + -0xd)))) goto L_100df9940;  /* 0x100df993c */
    goto L_100dfa544;  /* 0x100df993c */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0x1) = 0x1;  /* 0x100df9944 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xcf7) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) - 0x139);  /* 0x100df9954 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xcf0) = 0x1;  /* 0x100df9958 */
    /* decoy store removed: slot never read */
    if (((a0 | 0xfffffffe) == 0x1)) goto L_100dfa580;  /* 0x100df997c */
    goto L_100dfa60c;  /* 0x100df997c */
    *(uint8_t *)(0x101dc3170) = 0x5b;  /* 0x100df999c */
    *(uint8_t *)(0x101dc3170 + 0x1) = 0x7c;  /* 0x100df99b0 */
    *(uint8_t *)(0x101dc3170 + 0x2) = 0x72;  /* 0x100df99c4 */
    *(uint8_t *)(0x101dc3170 + 0x3) = 0x22222261;  /* 0x100df99d0 */
    *(uint8_t *)(0x101dc3170 + 0x4) = 0x67;  /* 0x100df99e0 */
    *(uint8_t *)(0x101dc3170 + 0x5) = 0xfd;  /* 0x100df99fc */
    *(uint8_t *)(0x101dc3170 + 0x6) = 0x72;  /* 0x100df9a0c */
    *(uint8_t *)(0x101dc3170 + 0x7) = 0x6f;  /* 0x100df9a28 */
    *(uint8_t *)(0x101dc3170 + 0x8) = 0x91;  /* 0x100df9a40 */
    *(uint8_t *)(0x101dc3170 + 0x9) = 0x5d;  /* 0x100df9a50 */
    *(uint8_t *)(0x101dc3170 + 0xa) = 0x20;  /* 0x100df9a60 */
    *(uint8_t *)(0x101dc3170 + 0xb) = 0x42;  /* 0x100df9a70 */
    *(uint8_t *)(0x101dc3170 + 0xc) = 0x6f;  /* 0x100df9a84 */
    *(uint8_t *)(0x101dc3170 + 0xd) = 0x67;  /* 0x100df9a94 */
    *(uint8_t *)(0x101dc3170 + 0xe) = 0x69;  /* 0x100df9aa4 */
    *(uint8_t *)(0x101dc3170 + 0xf) = 0x9999996e;  /* 0x100df9ab0 */
    *(uint8_t *)(0x101dc3170 + 0x10) = 0xffffff44;  /* 0x100df9abc */
    *(uint8_t *)(0x101dc3170 + 0x11) = 0xffffff72;  /* 0x100df9ac8 */
    *(uint8_t *)(0x101dc3170 + 0x12) = 0x61;  /* 0x100df9aec */
    *(uint8_t *)(0x101dc3170 + 0x13) = 0x88888867;  /* 0x100df9af8 */
    *(uint8_t *)(0x101dc3170 + 0x14) = 0xffffff44;  /* 0x100df9b04 */
    *(uint8_t *)(0x101dc3170 + 0x15) = 0x72;  /* 0x100df9b20 */
    *(uint8_t *)(0x101dc3170 + 0x16) = 0x7777776f;  /* 0x100df9b2c */
    *(uint8_t *)(0x101dc3170 + 0x17) = 0x70;  /* 0x100df9b3c */
    *(uint8_t *)(0x101dc3170 + 0x18) = 0xac;  /* 0x100df9b48 */
    *(uint8_t *)(0x101dc3170 + 0x19) = 0x6f;  /* 0x100df9b5c */
    *(uint8_t *)(0x101dc3170 + 0x1a) = 0xec;  /* 0x100df9b78 */
    *(uint8_t *)(0x101dc3170 + 0x1b) = 0xf5;  /* 0x100df9b98 */
    *(uint8_t *)(0x101dc3170 + 0x1c) = 0x7f;  /* 0x100df9bac */
    *(uint8_t *)(0x101dc3170 + 0x1d) = 0x75;  /* 0x100df9bc4 */
    *(uint8_t *)(0x101dc3170 + 0x1e) = 0x28;  /* 0x100df9bd4 */
    *(uint8_t *)(0x101dc3170 + 0x1f) = 0x29;  /* 0x100df9be0 */
    *(uint8_t *)(0x101dc3170 + 0x20) = 0x2c;  /* 0x100df9bf4 */
    *(uint8_t *)(0x101dc3170 + 0x21) = 0x44;  /* 0x100df9c04 */
    *(uint8_t *)(0x101dc3170 + 0x22) = 0x72;  /* 0x100df9c18 */
    *(uint8_t *)(0x101dc3170 + 0x23) = 0x9e;  /* 0x100df9c38 */
    *(uint8_t *)(0x101dc3170 + 0x24) = 0x67;  /* 0x100df9c48 */
    *(uint8_t *)(0x101dc3170 + 0x25) = 0x44;  /* 0x100df9c68 */
    *(uint8_t *)(0x101dc3170 + 0x26) = 0x72;  /* 0x100df9c78 */
    *(uint8_t *)(0x101dc3170 + 0x27) = 0xffffffffffffffef;  /* 0x100df9c8c */
    *(uint8_t *)(0x101dc3170 + 0x28) = 0x70;  /* 0x100df9c9c */
    *(uint8_t *)(0x101dc3170 + 0x29) = 0xfe;  /* 0x100df9cb4 */
    *(uint8_t *)(0x101dc3170 + 0x2a) = 0x63;  /* 0x100df9cd0 */
    *(uint8_t *)(0x101dc3170 + 0x2b) = 0x74;  /* 0x100df9ce0 */
    *(uint8_t *)(0x101dc3170 + 0x2c) = 0x69;  /* 0x100df9cec */
    *(uint8_t *)(0x101dc3170 + 0x2d) = 0x76;  /* 0x100df9cfc */
    *(uint8_t *)(0x101dc3170 + 0x2e) = 0x65;  /* 0x100df9d08 */
    *(uint8_t *)(0x101dc3170 + 0x2f) = 0x20;  /* 0x100df9d14 */
    *(uint8_t *)(0x101dc3170 + 0x30) = 0x3d;  /* 0x100df9d20 */
    *(uint8_t *)(0x101dc3170 + 0x31) = 0x20;  /* 0x100df9d30 */
    *(uint8_t *)(0x101dc3170 + 0x32) = 0x74;  /* 0x100df9d4c */
    *(uint8_t *)(0x101dc3170 + 0x33) = 0x7e;  /* 0x100df9d60 */
    *(uint8_t *)(0x101dc3170 + 0x34) = 0xeeeeee75;  /* 0x100df9d6c */
    *(uint8_t *)(0x101dc3170 + 0x35) = 0x65;  /* 0x100df9d8c */
    *(uint8_t *)(0x101dc3170 + 0x36) = 0x3c;  /* 0x100df9da0 */
    *(uint8_t *)(0x101dc3170 + 0x37) = 0x20;  /* 0x100df9db0 */
    *(uint8_t *)(0x101dc3170 + 0x38) = 0x8c;  /* 0x100df9dcc */
    *(uint8_t *)(0x101dc3170 + 0x39) = 0x6f;  /* 0x100df9dd8 */
    *(uint8_t *)(0x101dc3170 + 0x3a) = 0x7f;  /* 0x100df9dec */
    *(uint8_t *)(0x101dc3170 + 0x3b) = 0x72;  /* 0x100df9dfc */
    *(uint8_t *)(0x101dc3170 + 0x3c) = 0x63;  /* 0x100df9e18 */
    *(uint8_t *)(0x101dc3170 + 0x3d) = 0x65;  /* 0x100df9e30 */
    *(uint8_t *)(0x101dc3170 + 0x3e) = 0xffffff5f;  /* 0x100df9e3c */
    *(uint8_t *)(0x101dc3170 + 0x3f) = 0x69;  /* 0x100df9e4c */
    *(uint8_t *)(0x101dc3170 + 0x40) = 0x64;  /* 0x100df9e5c */
    *(uint8_t *)(0x101dc3170 + 0x41) = 0x20;  /* 0x100df9e78 */
    *(uint8_t *)(0x101dc3170 + 0x42) = 0x3d;  /* 0x100df9e94 */
    *(uint8_t *)(0x101dc3170 + 0x43) = 0x64;  /* 0x100df9ea8 */
    *(uint8_t *)(0x101dc3170 + 0x44) = 0x33;  /* 0x100df9ec0 */
    *(uint8_t *)(0x101dc3170 + 0x45) = 0x78;  /* 0x100df9ecc */
    *(uint8_t *)(0x101dc3170 + 0x46) = 0xffffffffffffffe7;  /* 0x100df9ee0 */
    *(uint8_t *)(0x101dc3170 + 0x47) = 0xcf;  /* 0x100df9eec */
    *(uint8_t *)(0x101dc3170 + 0x48) = 0x38;  /* 0x100df9efc */
    *(uint8_t *)(0x101dc3170 + 0x49) = 0x58;  /* 0x100df9f18 */
    *(uint8_t *)(0x101dc3170 + 0x4a) = 0x25;  /* 0x100df9f30 */
    *(uint8_t *)(0x101dc3170 + 0x4b) = 0xffffff73;  /* 0x100df9f3c */
    *(uint8_t *)(0x101dc3170 + 0x4c) = 0xa;  /* 0x100df9f48 */
    *(uint8_t *)(0x101dc3170 + 0x4d) = 0x0;  /* 0x100df9f58 */
    *(uint8_t *)(0x101dc3107) = 0x20;  /* 0x100df9f80 */
    *(uint8_t *)(0x101dc3107 + 0x1) = 0x28;  /* 0x100df9f8c */
    *(uint8_t *)(0x101dc3107 + 0x2) = 0xba;  /* 0x100df9fa8 */
    *(uint8_t *)(0x101dc3107 + 0x3) = 0x58;  /* 0x100df9fb4 */
    *(uint8_t *)(0x101dc3107 + 0x4) = 0x76;  /* 0x100df9fc8 */
    *(uint8_t *)(0x101dc3107 + 0x5) = 0x45;  /* 0x100df9fe4 */
    *(uint8_t *)(0x101dc3107 + 0x6) = 0x52;  /* 0x100df9ff4 */
    *(uint8_t *)(0x101dc3107 + 0x7) = 0x4e;  /* 0x100dfa000 */
    *(uint8_t *)(0x101dc3107 + 0x8) = 0x29;  /* 0x100dfa010 */
    *(uint8_t *)(0x101dc3107 + 0x9) = 0x0;  /* 0x100dfa020 */
    *(uint8_t *)(0x101dc30ef) = 0x55555523;  /* 0x100dfa03c */
    *(uint8_t *)(0x101dc30ef + 0x1) = 0x53;  /* 0x100dfa04c */
    *(uint8_t *)(0x101dc30ef + 0x2) = 0x6f;  /* 0x100dfa068 */
    *(uint8_t *)(0x101dc30ef + 0x3) = 0x75;  /* 0x100dfa074 */
    /* 0x100dfa080: bfxil w0, w12, #0, #5 */
    *(uint8_t *)(0x101dc30ef + 0x4) = 0x92;  /* 0x100dfa084 */
    *(uint8_t *)(0x101dc30ef + 0x5) = 0x6b;  /* 0x100dfa09c */
    *(uint8_t *)(0x101dc30ef + 0x6) = 0x67;  /* 0x100dfa0b0 */
    *(uint8_t *)(0x101dc30ef + 0x7) = 0x45;  /* 0x100dfa0bc */
    *(uint8_t *)(0x101dc30ef + 0x8) = 0x88888878;  /* 0x100dfa0c8 */
    *(uint8_t *)(0x101dc30ef + 0x9) = 0x74;  /* 0x100dfa0e4 */
    *(uint8_t *)(0x101dc30ef + 0xa) = 0x65;  /* 0x100dfa0f8 */
    *(uint8_t *)(0x101dc30ef + 0xb) = 0x72;  /* 0x100dfa108 */
    *(uint8_t *)(0x101dc30ef + 0xc) = 0x6e;  /* 0x100dfa114 */
    *(uint8_t *)(0x101dc30ef + 0xd) = 0x0;  /* 0x100dfa120 */
    *(uint8_t *)(0x101dc30d0) = 0xdc;  /* 0x100dfa150 */
    *(uint8_t *)(0x101dc30d0 + 0x1) = 0x23;  /* 0x100dfa160 */
    *(uint8_t *)(0x101dc30d0 + 0x2) = 0x74;  /* 0x100dfa17c */
    *(uint8_t *)(0x101dc30d0 + 0x3) = 0x90;  /* 0x100dfa19c */
    *(uint8_t *)(0x101dc30d0 + 0x4) = 0x6f;  /* 0x100dfa1a8 */
    *(uint8_t *)(0x101dc30d0 + 0x5) = 0x7d;  /* 0x100dfa1bc */
    *(uint8_t *)(0x101dc30d0 + 0x6) = 0x74;  /* 0x100dfa1cc */
    *(uint8_t *)(0x101dc30d0 + 0x7) = 0x69;  /* 0x100dfa1d8 */
    *(uint8_t *)(0x101dc30d0 + 0x8) = 0x8f;  /* 0x100dfa1f8 */
    *(uint8_t *)(0x101dc30d0 + 0x9) = 0x9999995f;  /* 0x100dfa214 */
    *(uint8_t *)(0x101dc30d0 + 0xa) = 0x48;  /* 0x100dfa220 */
    *(uint8_t *)(0x101dc30d0 + 0xb) = 0x69;  /* 0x100dfa230 */
    *(uint8_t *)(0x101dc30d0 + 0xc) = 0x64;  /* 0x100dfa24c */
    *(uint8_t *)(0x101dc30d0 + 0xd) = 0x67;  /* 0x100dfa260 */
    *(uint8_t *)(0x101dc30d0 + 0xe) = 0x77;  /* 0x100dfa274 */
    *(uint8_t *)(0x101dc30d0 + 0xf) = 0x91;  /* 0x100dfa28c */
    *(uint8_t *)(0x101dc30d0 + 0x10) = 0x71;  /* 0x100dfa2a0 */
    *(uint64_t *)(ax_dispatch(0x101df95e8, ((a0 | 0xfffffffe) == 0x1 ? 1 : 0))) = 0x1;  /* 0x100dfa2a8 */
    /* decoy store removed: slot never read */
    if (((a0 | 0xfffffffe) == 0x1)) goto L_100dfa2d8;  /* 0x100dfa2d4 */
    goto L_100df97cc;  /* 0x100dfa2d4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0x95f)) == 0x0)) goto L_100dfa3a0;  /* 0x100dfa2f8 */
    t6 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + -0xd)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0x95f)) ? 1 : 0);  /* 0x100dfa308 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9468, t6));  /* table 101df9468, 64 entries */  /* 0x100dfa31c */
    return 0;  /* 0x100dfa31c */
    t7 = ((*(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xb)) == 0xff ? 0 : *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xb));  /* 0x100dfa32c */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101df9478, ((*(uint8_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + t7) + (-5113))) == 0x0 ? 1 : 0));  /* 0x100dfa34c */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100dfa354 */
    return 0;  /* 0x100dfa354 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9488, *(uint8_t *)(0x20 + 0xd1)));  /* table 101df9488, 64 entries */  /* 0x100dfa378 */
    return 0;  /* 0x100dfa378 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + -0x9) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0x95f);  /* 0x100dfa37c */
    t9 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0x27)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0x95f)) ? 1 : 0);  /* 0x100dfa388 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9568, t9));  /* table 101df9568, 64 entries */  /* 0x100dfa39c */
    return 0;  /* 0x100dfa39c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + (-5113))) == 0x0)) goto L_100dfa688;  /* 0x100dfa3c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df94a8, *(uint8_t *)(0x20 + 0xd1)));  /* table 101df94a8, 64 entries */  /* 0x100dfa3e0 */
    return 0;  /* 0x100dfa3e0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0x967)) == 0x1)) goto L_100dfa6a8;  /* 0x100dfa404 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x8)) goto L_100dfa7e0;  /* 0x100dfa420 */
    t10 = sub_100ddeefc(0x20, ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0x96b, 0x91, 0x63, 0x94, 0x48);  /* 0x100dfa42c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0x95f) = t10;  /* 0x100dfa438 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == t10)) goto L_100dfa6f0;  /* 0x100dfa45c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1508)) == t10)) goto L_100dfa480;  /* 0x100dfa47c */
    goto L_100dfa48c;  /* 0x100dfa47c */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x1511))) = 0x1;  /* 0x100dfa488 */
    t11 = sub_100da108c(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0x96b, t10, *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0x963), 0x63, 0x94, 0x48);  /* 0x100dfa49c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9518, t11));  /* table 101df9518, 64 entries */  /* 0x100dfa4b4 */
    return 0;  /* 0x100dfa4b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9528, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) - 0x9d1)));  /* table 101df9528, 64 entries */  /* 0x100dfa4d0 */
    return 0;  /* 0x100dfa4d0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + -0xd)) == t10)) goto L_100dfa754;  /* 0x100dfa4f8 */
    goto L_100dfa688;  /* 0x100dfa4f8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xd0b) = t10;  /* 0x100dfa500 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xd0f) = t11;  /* 0x100dfa508 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xcef) = 0x1;  /* 0x100dfa510 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xcf3) = a0;  /* 0x100dfa518 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xcfb) = 0x0;  /* 0x100dfa520 */
    /* decoy store removed: slot never read */
    if ((t10 == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + -0xd)))) goto L_100df9940;  /* 0x100dfa540 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xcf7) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) - 0x139);  /* 0x100dfa550 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xcf0) = 0x1;  /* 0x100dfa558 */
    /* decoy store removed: slot never read */
    if (((a0 | 0xfffffffe) == 0x1)) goto L_100dfa580;  /* 0x100dfa57c */
    goto L_100dfa60c;  /* 0x100dfa57c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xd73)) == 0x0)) goto L_100dfa63c;  /* 0x100dfa5a0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xd67)) == 0x1000)) goto L_100dfa63c;  /* 0x100dfa5c4 */
    t12 = sub_100db63c4(0x101dc30d0, 0x0, 0x2030347, 0x63, 0x94, 0x48);  /* 0x100dfa5e0 */
    *(uint8_t *)((*(uint64_t *)(t10 + 0x1460)) + 0xd1) = 0x1;  /* 0x100dfa5ec */
    *(uint8_t *)((*(uint64_t *)(t10 + 0x1460)) + 0xd4) = 0x1;  /* 0x100dfa5f0 */
    *(uint8_t *)((*(uint64_t *)(t10 + 0x1460)) + 0xec) = 0x1;  /* 0x100dfa5f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9618, t12));  /* table 101df9618, 64 entries */  /* 0x100dfa608 */
    return 0;  /* 0x100dfa608 */
    /* decoy store removed: slot never read */
    if (((a0 | 0x12) == (a0 ^ -19))) goto L_100dfa678;  /* 0x100dfa638 */
    goto L_100dfa688;  /* 0x100dfa638 */
    t13 = sub_100df0e4c(0x0, 0x0, 0x2030347, 0x63, 0x94, 0x48);  /* 0x100dfa644 */
    /* decoy store removed: slot never read */
    if (((a0 | 0x12) == (a0 ^ -19))) goto L_100dfa678;  /* 0x100dfa674 */
    goto L_100dfa688;  /* 0x100dfa674 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0x967) = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0x967)) & 0xfffffffe;  /* 0x100dfa684 */
    return (uint64_t)0x1;  /* 0x100dfa6a4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + -0xd)) == 0x0)) goto L_100dfa688;  /* 0x100dfa6c8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0x17)) == 0x20)) {
        goto L_100dfa688;  /* 0x100dfa6ec */
        *(uint64_t *)((ax_dispatch(0x101df94d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0x17)) == 0x20 ? 1 : 0))) + 0x14d8) = t10;  /* 0x100dfa6f0 */
        t14 = *(uint32_t *)((ax_dispatch(0x101df94d8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0x17)) == 0x20 ? 1 : 0))) + 0x1508);  /* 0x100dfa6f4 */
        /* decoy store removed: slot never read */
        if ((t14 == t10)) goto L_100dfa480;  /* 0x100dfa710 */
        goto L_100dfa48c;  /* 0x100dfa710 */
        t15 = sub_100d9d7c8(t10, 0x20, 0x2030347, 0x63, 0x94, 0x48);  /* 0x100dfa71c */
        t16 = sub_100da30f4(0x20, 0x0, 0x2030347, 0x63, 0x94, 0x48);  /* 0x100dfa728 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + -0xd)) == t10)) goto L_100dfa754;  /* 0x100dfa750 */
        goto L_100dfa688;  /* 0x100dfa750 */
        *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) = t11;  /* 0x100dfa754 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(0x20 + 0x108)) < 0x1)) goto L_100dfa7dc;  /* 0x100dfa774 */
        /* 0x100dfa784: fmov s0, #-1.00000000 */
        t17 = sub_100ded6ac(0x0, 0x0, 0x2030347, 0x63, 0x94, 0x48);  /* 0x100dfa78c */
        t18 = sub_100da3d68(t17, 0x0, 0x2030347, 0x63, 0x94, 0x48);  /* 0x100dfa794 */
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) + 0xcf1)) == 0x0)) {
            goto L_100dfa7d0;  /* 0x100dfa7b4 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df9598, t17));  /* table 101df9598, 64 entries */  /* 0x100dfa7cc */
            return 0;  /* 0x100dfa7cc */
            t19 = sub_1018b949c(0x0, 0x0, 0x2030347, 0x63, 0x94, 0x48);  /* 0x100dfa7d0 */
            t20 = sub_1018b9a78(t19, 0x0, 0x2030347, 0x63, 0x94, 0x48);  /* 0x100dfa7d4 */
            t21 = sub_1018b9ef4(t20, 0x0, 0x2030347, 0x63, 0x94, 0x48);  /* 0x100dfa7d8 */
            t22 = sub_1018ba264(t21, 0x0, 0x2030347, 0x63, 0x94, 0x48);  /* 0x100dfa7dc */
            t23 = sub_1018ba4cc(t22, 0x0, 0x2030347, 0x63, 0x94, 0x48);  /* 0x100dfa7e0 */
        L_100df97cc:;  /* target 0x100df97cc was not a block leader */
            /* control continues at the address above */
        L_100df983c:;  /* target 0x100df983c was not a block leader */
            /* control continues at the address above */
        L_100df9844:;  /* target 0x100df9844 was not a block leader */
            /* control continues at the address above */
        L_100df9874:;  /* target 0x100df9874 was not a block leader */
            /* control continues at the address above */
        L_100df9940:;  /* target 0x100df9940 was not a block leader */
            /* control continues at the address above */
        L_100df9980:;  /* target 0x100df9980 was not a block leader */
            /* control continues at the address above */
        L_100dfa2d8:;  /* target 0x100dfa2d8 was not a block leader */
            /* control continues at the address above */
        L_100dfa37c:;  /* target 0x100dfa37c was not a block leader */
            /* control continues at the address above */
        L_100dfa3a0:;  /* target 0x100dfa3a0 was not a block leader */
            /* control continues at the address above */
        }
        /* control continues at the address above */
    L_100dfa480:;  /* target 0x100dfa480 was not a block leader */
        /* control continues at the address above */
    L_100dfa48c:;  /* target 0x100dfa48c was not a block leader */
        /* control continues at the address above */
    L_100dfa4fc:;  /* target 0x100dfa4fc was not a block leader */
        /* control continues at the address above */
    L_100dfa544:;  /* target 0x100dfa544 was not a block leader */
        /* control continues at the address above */
    L_100dfa580:;  /* target 0x100dfa580 was not a block leader */
        /* control continues at the address above */
    L_100dfa60c:;  /* target 0x100dfa60c was not a block leader */
        /* control continues at the address above */
    L_100dfa63c:;  /* target 0x100dfa63c was not a block leader */
        /* control continues at the address above */
    L_100dfa678:;  /* target 0x100dfa678 was not a block leader */
        /* control continues at the address above */
    L_100dfa688:;  /* target 0x100dfa688 was not a block leader */
        /* control continues at the address above */
    L_100dfa6a8:;  /* target 0x100dfa6a8 was not a block leader */
        /* control continues at the address above */
    L_100dfa6f0:;  /* target 0x100dfa6f0 was not a block leader */
        /* control continues at the address above */
    L_100dfa754:;  /* target 0x100dfa754 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_100dfa7d0:;  /* target 0x100dfa7d0 was not a block leader */
    /* control continues at the address above */
L_100dfa7d4:;  /* target 0x100dfa7d4 was not a block leader */
    /* control continues at the address above */
L_100dfa7dc:;  /* target 0x100dfa7dc was not a block leader */
    /* control continues at the address above */
L_100dfa7e0:;  /* target 0x100dfa7e0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dfa7e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfa7e4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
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
    ax_indirect_jump(ax_dispatch(0x101df9638, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1d0)));  /* table 101df9638, 64 entries */  /* 0x100dfa864 */
    return 0;  /* 0x100dfa864 */
L_100dfa868:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9648, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1d1)));  /* table 101df9648, 64 entries */  /* 0x100dfa87c */
    return 0;  /* 0x100dfa87c */
L_100dfa880:;
    t1 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1d4)) | 0x1) == ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1d4)) ^ 0xfffffffe) ? 1 : 0);  /* 0x100dfa890 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9658, t1));  /* table 101df9658, 64 entries */  /* 0x100dfa8a4 */
    return 0;  /* 0x100dfa8a4 */
L_100dfa8a8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1f4)) == 0x1)) {
        goto L_100dfa8cc;  /* 0x100dfa8c4 */
    }
    t2 = sub_100dc5ef4(a0, a1, a2, a3, a4, a5);  /* 0x100dfa8c8 */
L_100dfa8cc:;
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1d1) = 0;  /* 0x100dfa8cc */
    return (uint64_t)t2;  /* 0x100dfa8dc */
L_100dfa8e0:;
    t3 = sub_100df1588(t2, a1, a2, a3, a4, a5);  /* 0x100dfa8e0 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x94)) + (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1f4)) == 0x1 ? 1 : 0)));  /* 0x100dfa8f8 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100dfa900 */
    return 0;  /* 0x100dfa900 */
L_100dfa904:;
    t5 = sub_1018ba7ec(t3, a1, a2, a3, a4, a5);  /* 0x100dfa904 */
L_100dfa908:;
    t6 = sub_1018bac30(t5, a1, a2, a3, a4, a5);  /* 0x100dfa908 */
}

uint64_t sub_100dfa90c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfa90c */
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
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if ((a0 == 0x0)) goto L_100dfad34;  /* 0x100dfaa50 */
L_100dfaa54:;
    t1 = (uint64_t)_strlen(a0);  /* 0x100dfaa64 */
    /* decoy store removed: slot never read */
    if ((t1 > 0x20)) goto L_100dfad38;  /* 0x100dfaa80 */
L_100dfaa84:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9698, (a2 != 0x0 ? 0 : (a1 != 0x0 ? 1 : 0)) & (/* csinc */ 0) | ((/* csinc */ 0) ^ 0x1)));  /* table 101df9698, 64 entries */  /* 0x100dfaab4 */
    return 0;  /* 0x100dfaab4 */
L_100dfaab8:;
    /* decoy store removed: slot never read */
    if ((a3 > 0x2)) goto L_100dfad40;  /* 0x100dfaad0 */
L_100dfaad4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x24 + 0x21e0) + 0xc)) == 0x0)) goto L_100dfad44;  /* 0x100dfaaf8 */
L_100dfaafc:;
    /* decoy store removed: slot never read */
    if ((a3 < 0x2)) goto L_100dfab38;  /* 0x100dfab14 */
L_100dfab18:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x24 + 0x21e0) + 0x14)) == 0x1)) goto L_100dfab38;  /* 0x100dfab34 */
    goto L_100dfacf8;  /* 0x100dfab34 */
L_100dfab38:;
    _strncpy((x24 + 0x21e0) + 0x18, a0, 0x20);  /* 0x100dfab44 */
    *(uint8_t *)((x24 + 0x21e0) + 0x38) = 0;  /* 0x100dfab48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df96e8, (*(uint32_t *)((x24 + 0x21e0) + 0x84)) >> 0x1f));  /* table 101df96e8, 64 entries */  /* 0x100dfab64 */
    return 0;  /* 0x100dfab64 */
L_100dfab68:;
    *(uint64_t *)((x24 + 0x21e0) + 0x80) = 0;  /* 0x100dfab68 */
    /* decoy store removed: slot never read */
    if ((a2 > 0x10)) goto L_100dfac48;  /* 0x100dfab84 */
L_100dfab88:;
    /* decoy store removed: slot never read */
    if ((a2 != 0x0)) goto L_100dfac10;  /* 0x100dfaba0 */
L_100dfaba4:;
    *(uint64_t *)(x24 + 0x21e0) = 0;  /* 0x100dfaba4 */
    goto L_100dfacf4;  /* 0x100dfaba8 */
L_100dfabac:;
    t2 = sub_100d7dc8c(0x0, a0, 0x20, a3, a4, a5);  /* 0x100dfabb0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x24 + 0x21e0) + 0x88)) == 0x0)) goto L_100dfac24;  /* 0x100dfabd4 */
L_100dfabd8:;
    t3 = (uint64_t)_memcpy(t2, *(uint64_t *)((x24 + 0x21e0) + 0x88), *(int32_t *)((x24 + 0x21e0) + 0x80));  /* 0x100dfabe0 */
    t4 = sub_100d7dea4(*(uint64_t *)((x24 + 0x21e0) + 0x88), *(uint64_t *)((x24 + 0x21e0) + 0x88), *(int32_t *)((x24 + 0x21e0) + 0x80), a3, a4, a5);  /* 0x100dfabe8 */
    *(uint64_t *)((x24 + 0x21e0) + 0x80) = 0;  /* 0x100dfabf0 */
    *(uint64_t *)((x24 + 0x21e0) + 0x88) = t2;  /* 0x100dfabf0 */
    /* decoy store removed: slot never read */
    if ((a2 > 0x10)) goto L_100dfac48;  /* 0x100dfac0c */
    goto L_100dfab88;  /* 0x100dfac0c */
L_100dfac10:;
    *(uint64_t *)((x24 + 0x21e0) + 0x98) = 0;  /* 0x100dfac10 */
    *(uint64_t *)((x24 + 0x21e0) + 0x90) = 0;  /* 0x100dfac18 */
    *(uint64_t *)(x24 + 0x21e0) = x24 + 0x21e0;  /* 0x100dfac1c */
    goto L_100dface8;  /* 0x100dfac20 */
L_100dfac24:;
    *(uint64_t *)((x24 + 0x21e0) + 0x80) = 0;  /* 0x100dfac28 */
    *(uint64_t *)((x24 + 0x21e0) + 0x88) = t2;  /* 0x100dfac28 */
    /* decoy store removed: slot never read */
    if ((a2 > 0x10)) goto L_100dfac48;  /* 0x100dfac44 */
    goto L_100dfab88;  /* 0x100dfac44 */
L_100dfac48:;
    /* decoy store removed: slot never read */
    if ((0x0 < a2)) {
    L_100dfac64:;
        goto L_100dfacdc;  /* 0x100dfac68 */
    }
    t5 = sub_100d7dc8c((0x8 > a2 ? 0x8 : a2), *(uint64_t *)((x24 + 0x21e0) + 0x88), *(int32_t *)((x24 + 0x21e0) + 0x80), a3, a4, a5);  /* 0x100dfac98 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x24 + 0x21e0) + 0x88)) == 0x0)) {
    L_100dfacc0:;
        t6 = (uint64_t)_memcpy(t5, *(uint64_t *)((x24 + 0x21e0) + 0x88), *(int32_t *)((x24 + 0x21e0) + 0x80));  /* 0x100dfacc8 */
        t7 = sub_100d7dea4(*(uint64_t *)((x24 + 0x21e0) + 0x88), *(uint64_t *)((x24 + 0x21e0) + 0x88), *(int32_t *)((x24 + 0x21e0) + 0x80), a3, a4, a5);  /* 0x100dfacd0 */
    }
    *(uint64_t *)((x24 + 0x21e0) + 0x84) = (0x8 > a2 ? 0x8 : a2);  /* 0x100dfacd8 */
L_100dfacdc:;
    *(uint64_t *)((x24 + 0x21e0) + 0x80) = a2;  /* 0x100dfacdc */
L_100dface8:;
    _memcpy(t5, a1, a2);  /* 0x100dfacf0 */
L_100dfacf4:;
    *(uint64_t *)((x24 + 0x21e0) + 0x8) = a2;  /* 0x100dfacf4 */
L_100dfacf8:;
    *(uint64_t *)((x24 + 0x21e0) + 0x14) = *(uint32_t *)((x24 + 0x21e0) - 0xe38);  /* 0x100dfad00 */
    /* 0x100dfad10: ccmp w9, w10, #4, ne */
    return (uint64_t)((*(uint32_t *)((x24 + 0x21e0) + 0x78)) == (*(uint32_t *)((x24 + 0x21e0) - 0xe38)) ? 1 : 0);  /* 0x100dfad30 */
L_100dfad34:;
    t8 = sub_1018bd594(((*(uint32_t *)((x24 + 0x21e0) + 0x78)) == (*(uint32_t *)((x24 + 0x21e0) - 0xe38)) ? 1 : 0), a1, a2, a3, a4, a5);  /* 0x100dfad34 */
L_100dfad38:;
    t9 = sub_1018bc8b4(t8, a1, a2, a3, a4, a5);  /* 0x100dfad38 */
L_100dfad3c:;
    t10 = sub_1018bc038(t9, a1, a2, a3, a4, a5);  /* 0x100dfad3c */
L_100dfad40:;
    t11 = sub_1018bb930(t10, a1, a2, a3, a4, a5);  /* 0x100dfad40 */
L_100dfad44:;
    t12 = sub_1018bb434(t11, a1, a2, a3, a4, a5);  /* 0x100dfad44 */
}

uint64_t sub_100dfad48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfad48 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101df9748, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1d0)));  /* table 101df9748, 64 entries */  /* 0x100dfae08 */
    return 0;  /* 0x100dfae08 */
L_100dfae0c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) - 0xb90)) == 0x0)) goto L_100dfaf50;  /* 0x100dfae38 */
L_100dfae3c:;
    /* ldr x8, [x22 + 0x3c0] (untracked base) */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101df9768, (x0 == (*(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) - 0xb90)) + 0x3c0)) ? 1 : 0));  /* 0x100dfae58 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100dfae60 */
    return 0;  /* 0x100dfae60 */
L_100dfae64:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100dfaf64;  /* 0x100dfae80 */
L_100dfae84:;
    t2 = sub_100da18f8(a0, a0 + 0x8, 0x1, a3, a4, a5);  /* 0x100dfae90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9788, t2));  /* table 101df9788, 64 entries */  /* 0x100dfaeac */
    return 0;  /* 0x100dfaeac */
L_100dfaeb0:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1ec)) == a1)) goto L_100dfaf50;  /* 0x100dfaed0 */
L_100dfaed4:;
    /* ldrb w8, [x22 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df97a8, x0));  /* table 101df97a8, 64 entries */  /* 0x100dfaeec */
    return 0;  /* 0x100dfaeec */
L_100dfaef0:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1d2)) == 0x0)) {
        goto L_100dfaf68;  /* 0x100dfaf0c */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1d1)) == 0x0)) {
        goto L_100dfaf68;  /* 0x100dfaf2c */
    }
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x220) = *(uint32_t *)(a0);  /* 0x100dfaf34 */
    /* ldr q0, [x22 + 0x260] (untracked base) */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x230) = x0;  /* 0x100dfaf3c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x240) = a1;  /* 0x100dfaf40 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x244) = 0;  /* 0x100dfaf44 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1d2) = x0;  /* 0x100dfaf4c */
L_100dfaf50:;
    return (uint64_t)x0;  /* 0x100dfaf60 */
L_100dfaf64:;
    t3 = sub_1018be1bc(x0, a0 + 0x8, 0x1, a3, a4, a5);  /* 0x100dfaf64 */
L_100dfaf68:;
    t4 = sub_1018bd958(t3, a0 + 0x8, 0x1, a3, a4, a5);  /* 0x100dfaf68 */
}

uint64_t sub_100dfaf6c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfaf6c */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101df97d8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1d0)));  /* table 101df97d8, 64 entries */  /* 0x100dfb020 */
    return 0;  /* 0x100dfb020 */
L_100dfb024:;
    return (uint64_t)0x0;  /* 0x100dfb02c */
L_100dfb030:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100dfb088;  /* 0x100dfb048 */
L_100dfb04c:;
    /* 0x100dfb068: fsub s4, s0, s3 */
    /* 0x100dfb06c: fcmp s2, s4 */
    /* decoy store removed: slot never read */
    t1 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)(a1)))));  /* 0x100dfb080 */
    if ((a1 < 0x0)) goto L_100dfb024;  /* 0x100dfb084 */
    goto L_100dfb0c8;  /* 0x100dfb084 */
L_100dfb088:;
    t2 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)(a1)))));  /* 0x100dfb088 */
    /* 0x100dfb0a0: fsub s4, s0, s3 */
    /* 0x100dfb0a4: fcmp s2, s4 */
    /* decoy store removed: slot never read */
    /* 0x100dfb0b8: fadd v1.2s, v0.2s, v1.2s */
    t3 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)((*(uint32_t *)(a0)) + 0x20)))));  /* 0x100dfb0c0 */
    if ((a1 < 0x0)) goto L_100dfb024;  /* 0x100dfb0c4 */
L_100dfb0c8:;
    t4 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)((*(uint32_t *)(a0)) + 0x20)))));  /* 0x100dfb0c8 */
    t5 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)((*(uint32_t *)(a0)) + 0x20)))));  /* 0x100dfb0cc */
    /* 0x100dfb0e0: fsub s7, s4, s6 */
    /* 0x100dfb0e4: fcmp s5, s7 */
    /* 0x100dfb0ec: fadd s3, s1, s3 */
    /* 0x100dfb0f4: fadd s6, s7, s6 */
    /* 0x100dfb0f8: fcmp s5, s6 */
    /* 0x100dfb0fc: fccmp s2, s3, #0, mi */
    /* decoy store removed: slot never read */
    t6 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (t5))));  /* 0x100dfb114 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + ((a1 < 0 ? 1 : 0) & (a1 >= 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dfb118 */
    return 0;  /* 0x100dfb118 */
L_100dfb11c:;
    t7 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (t5))));  /* 0x100dfb11c */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)) + (((*(uint32_t *)(*(uint32_t *)(a0))) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1ec)) ? 1 : 0)));  /* 0x100dfb134 */
    t9 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (t5))));  /* 0x100dfb138 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100dfb13c */
    return 0;  /* 0x100dfb13c */
L_100dfb140:;
    t10 = ((*(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1d2)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (t5))))) ? 1 : 0);  /* 0x100dfb148 */
    /* decoy store removed: slot never read */
    t11 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (t5))));  /* 0x100dfb158 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd4)) + (t10)));  /* runtime-computed target */  /* 0x100dfb15c */
    return 0;  /* 0x100dfb15c */
L_100dfb160:;
    t12 = ((*(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1d1)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (t5))))) ? 1 : 0);  /* 0x100dfb168 */
    /* decoy store removed: slot never read */
    t13 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (t5))));  /* 0x100dfb178 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc4)) + (t12)));  /* runtime-computed target */  /* 0x100dfb17c */
    return 0;  /* 0x100dfb17c */
L_100dfb180:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x220) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (t5))));  /* 0x100dfb180 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x224) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (t5))));  /* 0x100dfb184 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x228) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (t5))));  /* 0x100dfb188 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x230) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (t5))));  /* 0x100dfb18c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x238) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (t5))));  /* 0x100dfb190 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x240) = *(uint32_t *)(*(uint32_t *)(a0));  /* 0x100dfb194 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x244) = *(uint32_t *)(*(uint32_t *)(a0));  /* 0x100dfb198 */
    t14 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + (t5))));  /* 0x100dfb19c */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1d2) = t14;  /* 0x100dfb1a0 */
    goto L_100dfb024;  /* 0x100dfb1a4 */
L_100dfb1a8:;
    t15 = sub_1018be628(t14, a1, a2, a3, a4, a5);  /* 0x100dfb1a8 */
}

uint64_t sub_100dfb1ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfb1ac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9848, *(uint8_t *)((x21 + 0x2) + 0x1d0)));  /* table 101df9848, 64 entries */  /* 0x100dfb29c */
    return 0;  /* 0x100dfb29c */
L_100dfb2a0:;
    /* ldr w8, [x21 + 0x1e48] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | 0x1) == (x0 ^ 0xfffffffe))) goto L_100dfb4b0;  /* 0x100dfb2cc */
L_100dfb2d0:;
    /* ldr x10, [x21 + 0x1470] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100dfb4b0;  /* 0x100dfb2f0 */
L_100dfb2f4:;
    /* ldr x11, [x19 + 0x3c0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint64_t *)(x0 + 0x3c0)))) {
        goto L_100dfb4b0;  /* 0x100dfb318 */
    }
    /* ldrb w10, [x19 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9888, x0));  /* table 101df9888, 64 entries */  /* 0x100dfb334 */
    return 0;  /* 0x100dfb334 */
L_100dfb338:;
    /* ldr w8, [x21 + 0x1e40] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100dfb370:;
        /* ldr w9, [x21 + 0x21ec] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == x0)) goto L_100dfb4b0;  /* 0x100dfb390 */
        goto L_100dfb43c;  /* 0x100dfb390 */
    }
    t1 = sub_100ddeefc(x19, x21 + ((x0 | 0xfffffffd) == 0x1 ? 0x1e4c : 0x1e6c), a2, a3, a4, a5);  /* 0x100dfb39c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == t1)) goto L_100dfb3e8;  /* 0x100dfb3c4 */
L_100dfb3c8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1508)) == t1)) goto L_100dfb40c;  /* 0x100dfb3e4 */
    goto L_100dfb370;  /* 0x100dfb3e4 */
L_100dfb3e8:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d8) = t1;  /* 0x100dfb3e8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1508)) == t1)) goto L_100dfb40c;  /* 0x100dfb408 */
    goto L_100dfb370;  /* 0x100dfb408 */
L_100dfb40c:;
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x1511))) = 0x1;  /* 0x100dfb418 */
    /* ldr w9, [x21 + 0x21ec] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t1)) goto L_100dfb4b0;  /* 0x100dfb438 */
L_100dfb43c:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((x21 + 0x2) + 0x1d2)) == 0x0)) {
        goto L_100dfb4c8;  /* 0x100dfb458 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((x21 + 0x2) + 0x1d1)) == 0x0)) {
        goto L_100dfb4c8;  /* 0x100dfb478 */
    }
    /* ldr q0, [x210] (untracked base) */
    /* [x21 + 0x2220] = x0; (untracked base) */  /* 0x100dfb480 */
    /* ldr w9, [x21 + 0x1e48] (untracked base) */
    /* [x21 + 0x2230] = *(uint32_t *)((x0 == x0 ? x19 + x0 : x21 + x0)); (untracked base) */  /* 0x100dfb4a0 */
    /* [x21 + 0x2240] = t1; (untracked base) */  /* 0x100dfb4a4 */
    *(uint8_t *)((x21 + 0x2) + 0x1d2) = *(uint32_t *)((x0 == x0 ? x19 + x0 : x21 + x0));  /* 0x100dfb4ac */
L_100dfb4b0:;
    return (uint64_t)*(uint32_t *)((x0 == x0 ? x19 + x0 : x21 + x0));  /* 0x100dfb4c4 */
L_100dfb4c8:;
    t2 = sub_1018beeec(*(uint32_t *)((x0 == x0 ? x19 + x0 : x21 + x0)), x21 + ((x0 | 0xfffffffd) == 0x1 ? 0x1e4c : 0x1e6c), a2, a3, a4, a5);  /* 0x100dfb4c8 */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint32_t *)((x0 == x0 ? x19 + x0 : x21 + x0)) + 0x101df9000) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((x0 == x0 ? x19 + x0 : x21 + x0))))));  /* 0x100dfb4ec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100dfb50c */
    return 0;  /* 0x100dfb50c */
L_100dfb510:;
    goto L_100dfb524;  /* 0x100dfb514 */
L_100dfb518:;
    t4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2254)) != (*(uint32_t *)((x0 == x0 ? x19 + x0 : x21 + x0))) ? 1 : 0);  /* 0x100dfb520 */
L_100dfb524:;
    return (uint64_t)t4;  /* 0x100dfb528 */
}

uint64_t sub_100dfb52c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfb52c */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081a10)) == 0x0)) goto L_100dfb690;  /* 0x100dfb68c */
    goto L_100dfbbac;  /* 0x100dfb68c */
    *(uint8_t *)(0x101dc3200) = 0xa4;  /* 0x100dfb6bc */
    *(uint8_t *)(0x101dc3200 + 0x1) = 0x64;  /* 0x100dfb6d4 */
    *(uint8_t *)(0x101dc3200 + 0x2) = 0x73;  /* 0x100dfb6e8 */
    *(uint8_t *)(0x101dc3200 + 0x3) = 0x6f;  /* 0x100dfb700 */
    *(uint8_t *)(0x101dc3200 + 0x4) = 0x67;  /* 0x100dfb710 */
    *(uint8_t *)(0x101dc3200 + 0x5) = 0x64;  /* 0x100dfb720 */
    *(uint8_t *)(0x101dc3200 + 0x6) = 0x72;  /* 0x100dfb730 */
    *(uint8_t *)(0x101dc3200 + 0x7) = 0x6f;  /* 0x100dfb738 */
    *(uint8_t *)(0x101dc3200 + 0x8) = 0xda;  /* 0x100dfb750 */
    *(uint8_t *)(0x101dc3200 + 0x9) = 0x5d;  /* 0x100dfb760 */
    *(uint8_t *)(0x101dc3200 + 0xa) = 0x20;  /* 0x100dfb770 */
    *(uint8_t *)(0x101dc3200 + 0xb) = 0x57;  /* 0x100dfb788 */
    *(uint8_t *)(0x101dc3200 + 0xc) = 0x63;  /* 0x100dfb7a4 */
    *(uint8_t *)(0x101dc3200 + 0xd) = 0xffffffffffffffff;  /* 0x100dfb7b8 */
    *(uint8_t *)(0x101dc3200 + 0xe) = 0x9a;  /* 0x100dfb7d8 */
    *(uint8_t *)(0x101dc3200 + 0xf) = 0x76;  /* 0x100dfb7ec */
    *(uint8_t *)(0x101dc3200 + 0x10) = 0x74;  /* 0x100dfb808 */
    *(uint8_t *)(0x101dc3200 + 0x11) = 0x44;  /* 0x100dfb818 */
    *(uint8_t *)(0x101dc3200 + 0x12) = 0x72;  /* 0x100dfb834 */
    *(uint8_t *)(0x101dc3200 + 0x13) = 0x61;  /* 0x100dfb850 */
    *(uint8_t *)(0x101dc3200 + 0x14) = 0x67;  /* 0x100dfb860 */
    *(uint8_t *)(0x101dc3200 + 0x15) = 0xbb;  /* 0x100dfb87c */
    *(uint8_t *)(0x101dc3200 + 0x16) = 0x72;  /* 0x100dfb888 */
    *(uint8_t *)(0x101dc3200 + 0x17) = 0xec;  /* 0x100dfb8a0 */
    *(uint8_t *)(0x101dc3200 + 0x18) = 0x70;  /* 0x100dfb8ac */
    *(uint8_t *)(0x101dc3200 + 0x19) = 0x50;  /* 0x100dfb8bc */
    *(uint8_t *)(0x101dc3200 + 0x1a) = 0xa0;  /* 0x100dfb8d4 */
    *(uint8_t *)(0x101dc3200 + 0x1b) = 0x7b;  /* 0x100dfb8e8 */
    *(uint8_t *)(0x101dc3200 + 0x1c) = 0x6c;  /* 0x100dfb904 */
    *(uint8_t *)(0x101dc3200 + 0x1d) = 0x6f;  /* 0x100dfb924 */
    *(uint8_t *)(0x101dc3200 + 0x1e) = 0x33333361;  /* 0x100dfb930 */
    *(uint8_t *)(0x101dc3200 + 0x1f) = 0x8b;  /* 0x100dfb948 */
    *(uint8_t *)(0x101dc3200 + 0x20) = 0xffffff28;  /* 0x100dfb954 */
    *(uint8_t *)(0x101dc3200 + 0x21) = 0x29;  /* 0x100dfb964 */
    *(uint8_t *)(0x101dc3200 + 0x22) = 0x3a;  /* 0x100dfb970 */
    *(uint8_t *)(0x101dc3200 + 0x23) = 0xdf;  /* 0x100dfb990 */
    *(uint8_t *)(0x101dc3200 + 0x24) = 0x30;  /* 0x100dfb9a0 */
    *(uint8_t *)(0x101dc3200 + 0x25) = 0x78;  /* 0x100dfb9b0 */
    *(uint8_t *)(0x101dc3200 + 0x26) = 0xdddddd25;  /* 0x100dfb9bc */
    *(uint8_t *)(0x101dc3200 + 0x27) = 0x30;  /* 0x100dfb9d8 */
    *(uint8_t *)(0x101dc3200 + 0x28) = 0x38;  /* 0x100dfb9f4 */
    *(uint8_t *)(0x101dc3200 + 0x29) = 0x5d;  /* 0x100dfba0c */
    *(uint8_t *)(0x101dc3200 + 0x2a) = 0x3a;  /* 0x100dfba18 */
    *(uint8_t *)(0x101dc3200 + 0x2b) = 0x79;  /* 0x100dfba30 */
    *(uint8_t *)(0x101dc3200 + 0x2c) = 0x70;  /* 0x100dfba40 */
    *(uint8_t *)(0x101dc3200 + 0x2d) = 0x61;  /* 0x100dfba58 */
    *(uint8_t *)(0x101dc3200 + 0x2e) = 0x79;  /* 0x100dfba68 */
    *(uint8_t *)(0x101dc3200 + 0x2f) = 0x93;  /* 0x100dfba88 */
    *(uint8_t *)(0x101dc3200 + 0x30) = 0x6f;  /* 0x100dfbaa0 */
    *(uint8_t *)(0x101dc3200 + 0x31) = 0x61;  /* 0x100dfbaac */
    *(uint8_t *)(0x101dc3200 + 0x32) = 0x64;  /* 0x100dfbabc */
    *(uint8_t *)(0x101dc3200 + 0x33) = 0x20;  /* 0x100dfbadc */
    *(uint8_t *)(0x101dc3200 + 0x34) = 0x64;  /* 0x100dfbb04 */
    *(uint8_t *)(0x101dc3200 + 0x35) = 0xffffff65;  /* 0x100dfbb0c */
    *(uint8_t *)(0x101dc3200 + 0x36) = 0x7f;  /* 0x100dfbb24 */
    *(uint8_t *)(0x101dc3200 + 0x37) = 0x69;  /* 0x100dfbb3c */
    *(uint8_t *)(0x101dc3200 + 0x38) = 0x7e;  /* 0x100dfbb54 */
    *(uint8_t *)(0x101dc3200 + 0x39) = 0x65;  /* 0x100dfbb5c */
    *(uint8_t *)(0x101dc3200 + 0x3a) = 0x72;  /* 0x100dfbb74 */
    *(uint8_t *)(0x101dc3200 + 0x3b) = 0x79;  /* 0x100dfbb80 */
    *(uint8_t *)(0x101dc3200 + 0x3c) = 0xf5;  /* 0x100dfbb98 */
    *(uint8_t *)(0x101dc3200 + 0x3d) = 0x0;  /* 0x100dfbba8 */
    *(uint64_t *)(0x102081a10) = 0x1;  /* 0x100dfbbb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9918, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1d0)));  /* table 101df9918, 64 entries */  /* 0x100dfbbe4 */
    return 0;  /* 0x100dfbbe4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x14)) == 0x1)) goto L_100dfbf38;  /* 0x100dfbc0c */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100dfbc58;  /* 0x100dfbc28 */
    t1 = (uint64_t)_strcmp(a0, ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x18);  /* 0x100dfbc30 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100dfbc58;  /* 0x100dfbc4c */
    goto L_100dfbf14;  /* 0x100dfbc54 */
L_100dfbc58:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x405ffe40) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x40);  /* 0x100dfbc64 */
    /* 0x100dfbc6c: fsub v0.2s, v0.2s, v1.2s */
    /* 0x100dfbc70: fmul v0.2s, v0.2s, v0.s[1] */
    /* 0x100dfbc78: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if ((t1 > 0x0)) goto L_100dfbf14;  /* 0x100dfbc94 */
    t2 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x74)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x60)) ? 1 : 0);  /* 0x100dfbc9c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x68) = a1;  /* 0x100dfbca0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x70) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x60);  /* 0x100dfbca4 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x6c) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x6c);  /* 0x100dfbca8 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x39) = t2;  /* 0x100dfbcac */
    t3 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + -0xc)) | a1) != (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x6c)) ? 0 : t2);  /* 0x100dfbcbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9968, t3));  /* table 101df9968, 64 entries */  /* 0x100dfbcd0 */
    return 0;  /* 0x100dfbcd0 */
    t4 = ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) - (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x6c));  /* 0x100dfbcd4 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x78) = *(uint32_t *)(t4);  /* 0x100dfbcdc */
    t5 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + -0xc)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x6c)) ? 1 : 0);  /* 0x100dfbce8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9988, t5));  /* table 101df9988, 64 entries */  /* 0x100dfbcfc */
    return 0;  /* 0x100dfbcfc */
    t6 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x64)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x6c)) ? 1 : 0);  /* 0x100dfbd08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9978, t6));  /* table 101df9978, 64 entries */  /* 0x100dfbd1c */
    return 0;  /* 0x100dfbd1c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x405ffe40) - 0x10) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x40);  /* 0x100dfbd24 */
    /* 0x100dfbd34: fadd v0.4s, v0.4s, v1.4s */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x405ffe40) - 0x10) = 0x40600000;  /* 0x100dfbd38 */
    t7 = sub_100da2164(0x0, ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x18, a2, a3, a4, a5);  /* 0x100dfbd3c */
    t8 = sub_100dfbf3c(t7, (uint64_t)(((uint64_t)ax_frame) + 0x405ffe40) - 0x10, a2, a3, a4, a5);  /* 0x100dfbd44 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x78) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) - 0x40600000);  /* 0x100dfbd50 */
    /* decoy store removed: slot never read */
    t9 = ax_dispatch(0x101df9988, ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + -0xc)) == 0x40600000 ? 1 : 0));  /* 0x100dfbd68 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100dfbd70 */
    return 0;  /* 0x100dfbd70 */
    t10 = sub_100dfbfbc(((uint64_t)ax_frame) + 0x405ffe40, (uint64_t)(((uint64_t)ax_frame) + 0x405ffe40) - 0x10, a2, a3, a4, a5);  /* 0x100dfbd78 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x78) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) - 0x40600000);  /* 0x100dfbd84 */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101df9988, ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + -0xc)) == 0x40600000 ? 1 : 0));  /* 0x100dfbd9c */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100dfbda4 */
    return 0;  /* 0x100dfbda4 */
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101df9998, ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + -0x4)) == 0x40600000 ? 1 : 0));  /* 0x100dfbdbc */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100dfbdc4 */
    return 0;  /* 0x100dfbdc4 */
    t13 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x74)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x60)) ? 1 : 0);  /* 0x100dfbdcc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df99b8, t13));  /* table 101df99b8, 64 entries */  /* 0x100dfbde0 */
    return 0;  /* 0x100dfbde0 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x21a) = 0;  /* 0x100dfbde4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df99c8, wzr));  /* table 101df99c8, 64 entries */  /* 0x100dfbe0c */
    return 0;  /* 0x100dfbe0c */
    t14 = sub_100dc5e40(*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + -0x4), (uint64_t)(((uint64_t)ax_frame) + 0x405ffe40) - 0x10, a2, a3, a4, a5);  /* 0x100dfbe14 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x21a) = t14 ^ 0x40600000;  /* 0x100dfbe1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df99c8, t14 ^ 0x40600000));  /* table 101df99c8, 64 entries */  /* 0x100dfbe44 */
    return 0;  /* 0x100dfbe44 */
    t15 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x74)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x60)) ? 1 : 0);  /* 0x100dfbe4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df99a8, t15));  /* table 101df99a8, 64 entries */  /* 0x100dfbe60 */
    return 0;  /* 0x100dfbe60 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x21a) = 0;  /* 0x100dfbe64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df99d8, wzr));  /* table 101df99d8, 64 entries */  /* 0x100dfbe90 */
    return 0;  /* 0x100dfbe90 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x21a) = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + -0x8)) < (ax_dispatch(0x101df99d8, wzr)) ? 1 : 0);  /* 0x100dfbea0 */
    /* decoy store removed: slot never read */
    t16 = ax_dispatch(0x101df99d8, ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + -0x8)) < (ax_dispatch(0x101df99d8, wzr)) ? 1 : 0));  /* 0x100dfbec4 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100dfbecc */
    return 0;  /* 0x100dfbecc */
    /* decoy store removed: slot never read */
    t17 = ax_dispatch(0x101df99e8, ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x614)) == 0x40600000 ? 1 : 0));  /* 0x100dfbee4 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100dfbef0 */
    return 0;  /* 0x100dfbef0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x405ffe40) - 0x10) + -0x10) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0) + 0x60);  /* 0x100dfbef8 */
    t18 = sub_100d7ccb8(0x1423c3000, (uint64_t)(((uint64_t)ax_frame) + 0x405ffe40) - 0x10, a2, a3, a4, a5);  /* 0x100dfbf04 */
L_100dfbf14:;
    return (uint64_t)(*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0;  /* 0x100dfbf30 */
    t19 = sub_1018bf76c((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0, (uint64_t)(((uint64_t)ax_frame) + 0x405ffe40) - 0x10, a2, a3, a4, a5);  /* 0x100dfbf34 */
    t20 = sub_1018bfbf4(t19, (uint64_t)(((uint64_t)ax_frame) + 0x405ffe40) - 0x10, a2, a3, a4, a5);  /* 0x100dfbf38 */
L_100dfb690:;  /* target 0x100dfb690 was not a block leader */
    /* control continues at the address above */
L_100dfbbac:;  /* target 0x100dfbbac was not a block leader */
    /* control continues at the address above */
L_100dfbf38:;  /* target 0x100dfbf38 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dfbf3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfbf3c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* 0x100dfbf70: fmul s0, s0, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc) = *(uint32_t *)(((uint64_t)ax_frame) + 0xc);  /* 0x100dfbf74 */
    t1 = sub_100d83288(sp, a1, a2, a3, a4, a5);  /* 0x100dfbf7c */
    /* 0x100dfbf88: movi d0, #0000000000000000 */
    /* 0x100dfbf8c: fmov s1, #2.00000000 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100dfbfb4:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100dfbfb4 */
    }
    { /* branch to 0x100c53ed0 outside this function */ }  /* 0x100dfbfb8 */
}

uint64_t sub_100dfbfbc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfbfbc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100dfbff8: fcmge v2.4s, v0.4s, v1.4s */
    /* 0x100dfbffc: xtn v2.4h, v2.4s */
    /* 0x100dfc000: fcmgt v3.4s, v1.4s, v0.4s */
    /* 0x100dfc004: xtn v3.4h, v3.4s */
    /* 0x100dfc00c: sshll v2.4s, v2.4h, #0 */
    /* 0x100dfc010: bif v0.16b, v1.16b, v2.16b */
    /* 0x100dfc01c: fadd v0.4s, v0.4s, v1.4s */
    /* decoy store removed: slot never read */
    /* ldr s1, [x19 + 0x260] (untracked base) */
    /* 0x100dfc028: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: lt */ 0)) {
    L_100dfc080:;
        /* ldr s1, [x19 + 0x264] (untracked base) */
        /* 0x100dfc088: fcmp s2, s1 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df9000) + ((/* flags not traced: lt */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dfc0a0 */
        return 0;  /* 0x100dfc0a0 */
    L_100dfc0a4:;
        /* ldr s1, [x19 + 0x268] (untracked base) */
        /* 0x100dfc0ac: fcmp s2, s1 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df9000) + ((/* flags not traced: hi */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dfc0c4 */
        return 0;  /* 0x100dfc0c4 */
    L_100dfc0c8:;
        /* ldr s1, [x19 + 0x26c] (untracked base) */
        /* 0x100dfc0d0: fcmp s0, s1 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df9000) + ((/* flags not traced: hi */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dfc0e8 */
        return 0;  /* 0x100dfc0e8 */
    L_100dfc0ec:;
        /* ldr x0, [x19 + 0x2c8] (untracked base) */
        t1 = sub_100dfbf3c(x0, fp - x0, a2, a3, a4, a5);  /* 0x100dfc0f4 */
        goto L_100dfc118;  /* 0x100dfc0f8 */
    }
    /* ldr x0, [x19 + 0x2c8] (untracked base) */
    t2 = sub_100c4ed20(x0, fp - x0, a2, a3, a4, a5);  /* 0x100dfc100 */
    /* ldr x0, [x19 + 0x2c8] (untracked base) */
    t3 = sub_100dfbf3c(x0, fp - x0, a2, a3, a4, a5);  /* 0x100dfc10c */
    /* ldr x0, [x19 + 0x2c8] (untracked base) */
    t4 = sub_100c4ed58(x0, fp - x0, a2, a3, a4, a5);  /* 0x100dfc114 */
L_100dfc118:;
    return (uint64_t)t4;  /* 0x100dfc124 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101df9000) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (x0)))));  /* runtime-computed target */  /* 0x100dfc168 */
    return 0;  /* 0x100dfc168 */
L_100dfc16c:;
    goto L_100dfc188;  /* 0x100dfc170 */
L_100dfc174:;
L_100dfc188:;
    return (uint64_t)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21f4)) == x0 ? 0 : (*(uint64_t *)(0x1020f8000 + 0x6a0)) + x0);  /* 0x100dfc18c */
}

uint64_t sub_100dfc190(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfc190 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9a48, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1d0)));  /* table 101df9a48, 64 entries */  /* 0x100dfc1f4 */
    return 0;  /* 0x100dfc1f4 */
L_100dfc1f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9a58, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1d2)));  /* table 101df9a58, 64 entries */  /* 0x100dfc20c */
    return 0;  /* 0x100dfc20c */
L_100dfc210:;
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x1d2) = 0;  /* 0x100dfc210 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9a68, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x21a)));  /* table 101df9a68, 64 entries */  /* 0x100dfc228 */
    return 0;  /* 0x100dfc228 */
L_100dfc22c:;
    return (uint64_t)a0;  /* 0x100dfc234 */
L_100dfc238:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100dfc24c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100dfc24c */
    }
    { /* branch to 0x100dc5ef4 outside this function */ }  /* 0x100dfc250 */
L_100dfc254:;
    t1 = sub_1018c0184(a0, a1, a2, a3, a4, a5);  /* 0x100dfc254 */
L_100dfc258:;
    t2 = sub_1018c05a8(t1, a1, a2, a3, a4, a5);  /* 0x100dfc258 */
}

uint64_t sub_100dfc25c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfc25c */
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
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    /* ldrb w9, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9a78, x0));  /* table 101df9a78, 64 entries */  /* 0x100dfc300 */
    return 0;  /* 0x100dfc300 */
L_100dfc304:;
    /* decoy store removed: slot never read */
    /* ldr x8, [x21 + 0x2770] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100dfc334:;
        /* ldr w8, [x21 + 0x277c] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df9a98, x0 >> 0x1f));  /* table 101df9a98, 64 entries */  /* 0x100dfc34c */
        return 0;  /* 0x100dfc34c */
    L_100dfc350:;
        t1 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100dfc354 */
        /* ldr x1, [x21 + 0x2780] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) {
        L_100dfc37c:;
            /* ldrsw x2, [x21 + 0x2778] (untracked base) */
            t2 = (uint64_t)_memcpy(t1, x0, x0);  /* 0x100dfc384 */
            /* ldr x0, [x21 + 0x2780] (untracked base) */
            t3 = sub_100d7dea4(x0, x0, x0, a3, a4, a5);  /* 0x100dfc38c */
        }
        /* [x21 + 0x277c] = 0; (untracked base) */  /* 0x100dfc394 */
    L_100dfc398:;
        /* [x21 + 0x2778] = 0; (untracked base) */  /* 0x100dfc398 */
        t4 = sub_100d85dfc(x21 + 0x2778, a0, ((uint64_t)ax_frame) + 0xc4, a3, a4, a5);  /* 0x100dfc3a8 */
        /* ldr x8, [x21 + 0x2780] (untracked base) */
        /* ldr w8, [x21 + 0x2778] (untracked base) */
        /* ldr x3, [x21 + 0x2770] (untracked base) */
        _fwrite((x0 == 0x0 ? 0x1020f86a8 : x0), 0x1, (x0 < 0x0 ? 0 : /* subs */ 0));  /* 0x100dfc3d8 */
        goto L_100dfc3f0;  /* 0x100dfc3dc */
    }
    t5 = sub_100d85dfc(x21 + 0x2778, a0, ((uint64_t)ax_frame) + 0xc4, x0, a4, a5);  /* 0x100dfc3ec */
L_100dfc3f0:;
    return (uint64_t)t5;  /* 0x100dfc400 */
}

uint64_t sub_100dfc404(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfc404 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* decoy store removed: slot never read */
    /* ldrb w9, [x220] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9ab8, x0));  /* table 101df9ab8, 64 entries */  /* 0x100dfc4a0 */
    return 0;  /* 0x100dfc4a0 */
L_100dfc4a4:;
    return (uint64_t)a0;  /* 0x100dfc4b8 */
L_100dfc4bc:;
    /* ldr x8, [x22 + 0x2770] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100dfc4e8:;
        /* ldr w8, [x22 + 0x277c] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x114)) + (x0 >> 0x1f)));  /* runtime-computed target */  /* 0x100dfc500 */
        return 0;  /* 0x100dfc500 */
    L_100dfc504:;
        t1 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100dfc508 */
        /* ldr x1, [x22 + 0x2780] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + ((x0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dfc52c */
        return 0;  /* 0x100dfc52c */
    L_100dfc530:;
        /* ldrsw x2, [x22 + 0x2778] (untracked base) */
        t2 = (uint64_t)_memcpy(t1, x0, x0);  /* 0x100dfc538 */
        /* ldr x0, [x22 + 0x2780] (untracked base) */
        t3 = sub_100d7dea4(x0, x0, x0, a3, a4, a5);  /* 0x100dfc540 */
    L_100dfc544:;
        /* [x22 + 0x277c] = 0; (untracked base) */  /* 0x100dfc548 */
    L_100dfc54c:;
        /* [x22 + 0x2778] = 0; (untracked base) */  /* 0x100dfc54c */
        t4 = sub_100d85dfc(x22 + 0x2778, a0, a1, a3, a4, a5);  /* 0x100dfc55c */
        /* ldr x9, [x22 + 0x2780] (untracked base) */
        /* ldr w8, [x22 + 0x2778] (untracked base) */
        /* ldr x3, [x22 + 0x2770] (untracked base) */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100dfc5ac:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100dfc5ac */
        }
        { /* branch to 0x1018daa34 outside this function */ }  /* 0x100dfc5b0 */
    }
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100dfc5e0:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100dfc5e0 */
    }
    { /* branch to 0x100d85dfc outside this function */ }  /* 0x100dfc5e4 */
}

uint64_t sub_100dfc5e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfc5e8 */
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
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760)) == 0x0)) {
        goto L_100dfc74c;  /* 0x100dfc674 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x10)) == 0x0)) {
        goto L_100dfc748;  /* 0x100dfc694 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x18)) > 0x1)) goto L_100dfc748;  /* 0x100dfc6b4 */
L_100dfc6b8:;
    /* decoy store removed: slot never read */
    if (((a0 & 0xf) ^ ((a0 & 0xf) - 0x1) > ((a0 & 0xf) - 0x1))) {
        goto L_100dfc750;  /* 0x100dfc6dc */
    }
    *(uint8_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + (-4750))) = 0x1;  /* 0x100dfc6e8 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) = 0x1;  /* 0x100dfc6ec */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x4) = a0;  /* 0x100dfc6f0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x8) = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460);  /* 0x100dfc6f4 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x28) = 0;  /* 0x100dfc6f8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x30) = 0;  /* 0x100dfc6f8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x40) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1a0);  /* 0x100dfc700 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9b38, a1 >> 0x1f));  /* table 101df9b38, 64 entries */  /* 0x100dfc71c */
    return 0;  /* 0x100dfc71c */
L_100dfc720:;
L_100dfc728:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x44) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x48);  /* 0x100dfc728 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x38) = 0x7f7fffff;  /* 0x100dfc730 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x3c) = 0x1;  /* 0x100dfc738 */
    return (uint64_t)a0;  /* 0x100dfc744 */
L_100dfc748:;
    t1 = sub_1018c1450(a0, *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x48), a2, a3, a4, a5);  /* 0x100dfc748 */
L_100dfc74c:;
    t2 = sub_1018c0a98(t1, *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x48), a2, a3, a4, a5);  /* 0x100dfc74c */
L_100dfc750:;
    t3 = sub_1018c0e80(t2, *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x48), a2, a3, a4, a5);  /* 0x100dfc750 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2788) = t3;  /* 0x100dfc75c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2790) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) + 0x48);  /* 0x100dfc760 */
    return (uint64_t)t3;  /* 0x100dfc764 */
}

uint64_t sub_100dfc768(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfc768 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* ldrb w9, [x190] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9b48, x0));  /* table 101df9b48, 64 entries */  /* 0x100dfc7b8 */
    return 0;  /* 0x100dfc7b8 */
L_100dfc7bc:;
    t1 = sub_100dfc5e8(0x1, a0, a2, a3, a4, a5);  /* 0x100dfc7c4 */
    /* [x19 + 0x2770] = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xec8)); (untracked base) */  /* 0x100dfc7d4 */
L_100dfc7d8:;
    return (uint64_t)t1;  /* 0x100dfc7e4 */
}

uint64_t sub_100dfc7e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfc7e8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102081a18)) == 0x0)) {
        *(uint64_t *)(0x102081a18) = 0x1;  /* 0x100dfc89c */
        /* ldrb w8, [x210] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df9b68, x0));  /* table 101df9b68, 64 entries */  /* 0x100dfc8bc */
        return 0;  /* 0x100dfc8bc */
        *(uint8_t *)(0x101dc3241) = 0x9e;  /* 0x100dfc8ec */
        *(uint8_t *)(0x101dc3241 + 0x1) = 0x62;  /* 0x100dfc910 */
        *(uint8_t *)(0x101dc3241 + 0x2) = 0x0;  /* 0x100dfc934 */
        *(uint64_t *)(ax_dispatch(0x101df9b68, x0)) = 0x1;  /* 0x100dfc93c */
        /* ldrb w8, [x210] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df9b68, x0));  /* table 101df9b68, 64 entries */  /* 0x100dfc95c */
        return 0;  /* 0x100dfc95c */
        /* decoy store removed: slot never read */
        if ((a1 == 0x0)) {
            goto L_100dfc99c;  /* 0x100dfc978 */
            /* ldr x1, [x21 + 0x30] (untracked base) */
            /* decoy store removed: slot never read */
            if ((x0 == 0x0)) goto L_100dfca00;  /* 0x100dfc998 */
            /* decoy store removed: slot never read */
            if (((*(uint8_t *)(x0)) == 0x0)) goto L_100dfca00;  /* 0x100dfc9b8 */
            t1 = (uint64_t)_fopen(x0, 0x101dc3241, a2);  /* 0x100dfc9cc */
            /* decoy store removed: slot never read */
            if ((t1 == 0x0)) {
                t2 = sub_100dfc5e8(0x2, a0, a2, a3, a4, a5);  /* 0x100dfc9f8 */
                return (uint64_t)t2;  /* 0x100dfca10 */
                t3 = sub_1018c19bc(t2, a0, a2, a3, a4, a5);  /* 0x100dfca14 */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101df9bb8, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x2760))));  /* table 101df9bb8, 64 entries */  /* 0x100dfca58 */
                return 0;  /* 0x100dfca58 */
            L_100dfca5c:;
                { /* branch to 0x100dfc5e8 outside this function */ }  /* 0x100dfca68 */
            L_100dfca6c:;
                return (uint64_t)0x4;  /* 0x100dfca70 */
            }
            /* control continues at the address above */
            }
        /* control continues at the address above */
    L_100dfc99c:;  /* target 0x100dfc99c was not a block leader */
        /* control continues at the address above */
    L_100dfca00:;  /* target 0x100dfca00 was not a block leader */
        /* control continues at the address above */
            }
    /* control continues at the address above */
}

uint64_t sub_100dfca74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfca74 */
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
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102081a20)) == 0x0)) {
        goto L_100dfd0fc;  /* 0x100dfcba4 */
        *(uint8_t *)(0x101dc32bb) = 0x6f;  /* 0x100dfcbcc */
        *(uint8_t *)(0x101dc32bb + 0x1) = 0x65;  /* 0x100dfcbd8 */
        *(uint8_t *)(0x101dc32bb + 0x2) = 0x66;  /* 0x100dfcbf0 */
        *(uint8_t *)(0x101dc32bb + 0x3) = 0x65;  /* 0x100dfcc08 */
        *(uint8_t *)(0x101dc32bb + 0x4) = 0x75;  /* 0x100dfcc14 */
        *(uint8_t *)(0x101dc32bb + 0x5) = 0x6d;  /* 0x100dfcc2c */
        *(uint8_t *)(0x101dc32bb + 0x6) = 0x74;  /* 0x100dfcc38 */
        *(uint8_t *)(0x101dc32bb + 0x7) = 0x20;  /* 0x100dfcc54 */
        *(uint8_t *)(0x101dc32bb + 0x8) = 0x44;  /* 0x100dfcc70 */
        *(uint8_t *)(0x101dc32bb + 0x9) = 0xbbbbbb65;  /* 0x100dfcc7c */
        *(uint8_t *)(0x101dc32bb + 0xa) = 0x88888870;  /* 0x100dfcc88 */
        *(uint8_t *)(0x101dc32bb + 0xb) = 0x74;  /* 0x100dfcc98 */
        *(uint8_t *)(0x101dc32bb + 0xc) = 0x68;  /* 0x100dfcca4 */
        *(uint8_t *)(0x101dc32bb + 0xd) = 0x0;  /* 0x100dfccb4 */
        *(uint8_t *)(0x101dc32d5) = 0x4c;  /* 0x100dfcce0 */
        /* 0x100dfccec: bfxil w14, w9, #0, #2 */
        *(uint8_t *)(0x101dc32d5 + 0x1) = 0x93;  /* 0x100dfccf0 */
        *(uint8_t *)(0x101dc32d5 + 0x2) = 0x6f;  /* 0x100dfcd08 */
        *(uint8_t *)(0x101dc32d5 + 0x3) = 0x25;  /* 0x100dfcd1c */
        *(uint8_t *)(0x101dc32d5 + 0x4) = 0x54;  /* 0x100dfcd2c */
        *(uint8_t *)(0x101dc32d5 + 0x5) = 0x7f;  /* 0x100dfcd40 */
        *(uint8_t *)(0x101dc32d5 + 0x6) = 0x20;  /* 0x100dfcd4c */
        *(uint8_t *)(0x101dc32d5 + 0x7) = 0x46;  /* 0x100dfcd6c */
        *(uint8_t *)(0x101dc32d5 + 0x8) = 0x96;  /* 0x100dfcd88 */
        *(uint8_t *)(0x101dc32d5 + 0x9) = 0x6c;  /* 0x100dfcda4 */
        *(uint8_t *)(0x101dc32d5 + 0xa) = 0x65;  /* 0x100dfcdc4 */
        *(uint8_t *)(0x101dc32d5 + 0xb) = 0xff;  /* 0x100dfcde4 */
        *(uint8_t *)(0x101dc32a2) = 0x4c;  /* 0x100dfce04 */
        *(uint8_t *)(0x101dc32a2 + 0x1) = 0x6f;  /* 0x100dfce20 */
        *(uint8_t *)(0x101dc32a2 + 0x2) = 0x67;  /* 0x100dfce30 */
        *(uint8_t *)(0x101dc32a2 + 0x3) = 0xffffff20;  /* 0x100dfce3c */
        *(uint8_t *)(0x101dc32a2 + 0x4) = 0x54;  /* 0x100dfce48 */
        *(uint8_t *)(0x101dc32a2 + 0x5) = 0x6f;  /* 0x100dfce58 */
        *(uint8_t *)(0x101dc32a2 + 0x6) = 0xfffffffffffffffb;  /* 0x100dfce6c */
        *(uint8_t *)(0x101dc32a2 + 0x7) = 0x54;  /* 0x100dfce7c */
        *(uint8_t *)(0x101dc32a2 + 0x8) = 0x5e;  /* 0x100dfce94 */
        *(uint8_t *)(0x101dc32a2 + 0x9) = 0x59;  /* 0x100dfcea0 */
        *(uint8_t *)(0x101dc32a2 + 0xa) = 0x74;  /* 0x100dfceb8 */
        *(uint8_t *)(0x101dc328c) = 0xb3;  /* 0x100dfcee8 */
        *(uint8_t *)(0x101dc328c + 0x1) = 0x6f;  /* 0x100dfcef8 */
        *(uint8_t *)(0x101dc328c + 0x2) = 0x67;  /* 0x100dfcf1c */
        *(uint8_t *)(0x101dc328c + 0x3) = 0xffffff42;  /* 0x100dfcf28 */
        *(uint8_t *)(0x101dc328c + 0x4) = 0x75;  /* 0x100dfcf38 */
        /* 0x100dfcf48: bfxil w13, w11, #0, #1 */
        *(uint8_t *)(0x101dc328c + 0x5) = 0x8a;  /* 0x100dfcf50 */
        *(uint8_t *)(0x101dc328c + 0x6) = 0x74;  /* 0x100dfcf60 */
        *(uint8_t *)(0x101dc328c + 0x7) = 0x6f;  /* 0x100dfcf84 */
        *(uint8_t *)(0x101dc328c + 0x8) = 0xffffffffffffffff;  /* 0x100dfcf98 */
        *(uint8_t *)(0x101dc328c + 0x9) = 0x73;  /* 0x100dfcfb4 */
        *(uint8_t *)(0x101dc328c + 0xa) = 0x44444400;  /* 0x100dfcfc0 */
        *(uint8_t *)(0x101dc3270) = 0x9999994c;  /* 0x100dfcfdc */
        *(uint8_t *)(0x101dc3270 + 0x1) = 0x6f;  /* 0x100dfcfe8 */
        *(uint8_t *)(0x101dc3270 + 0x2) = 0x77;  /* 0x100dfd000 */
        *(uint8_t *)(0x101dc3270 + 0x3) = 0x20;  /* 0x100dfd010 */
        *(uint8_t *)(0x101dc3270 + 0x4) = 0x54;  /* 0x100dfd020 */
        *(uint8_t *)(0x101dc3270 + 0x5) = 0x6f;  /* 0x100dfd030 */
        *(uint8_t *)(0x101dc3270 + 0x6) = 0x20;  /* 0x100dfd03c */
        *(uint8_t *)(0x101dc3270 + 0x7) = 0x43;  /* 0x100dfd04c */
        *(uint8_t *)(0x101dc3270 + 0x8) = 0x6d;  /* 0x100dfd060 */
        *(uint8_t *)(0x101dc3270 + 0x9) = 0x69;  /* 0x100dfd07c */
        *(uint8_t *)(0x101dc3270 + 0xa) = 0x70;  /* 0x100dfd08c */
        *(uint8_t *)(0x101dc3270 + 0xb) = 0x72;  /* 0x100dfd0a4 */
        *(uint8_t *)(0x101dc3270 + 0xc) = 0x6f;  /* 0x100dfd0b4 */
        *(uint8_t *)(0x101dc3270 + 0xd) = 0x61;  /* 0x100dfd0c4 */
        *(uint8_t *)(0x101dc3270 + 0xe) = 0xdddddd72;  /* 0x100dfd0d0 */
        *(uint8_t *)(0x101dc3270 + 0xf) = 0xffffff64;  /* 0x100dfd0e8 */
        *(uint8_t *)(0x101dc3270 + 0x10) = 0xffffff00;  /* 0x100dfd0f8 */
        *(uint64_t *)(0x102081a20) = 0x1;  /* 0x100dfd100 */
        t1 = sub_100de096c(0x101dc328c, a1, a2, a3, a4, a5);  /* 0x100dfd130 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100dfd134 */
        t2 = sub_100d12c1c(0x101dc32a2, ((uint64_t)ax_frame) + 0x0, a2, a3, a4, a5);  /* 0x100dfd144 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df9bd8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101df9bd8, 64 entries */  /* 0x100dfd168 */
        return 0;  /* 0x100dfd168 */
        /* 0x100dfd174: fadd s0, s0, s1 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100dfd178 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100dfd180 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100dfd188 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dfd190 */
        *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = 0x1;  /* 0x100dfd194 */
        *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x100dfd198 */
        t3 = sub_100d12c1c(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a2, a3, a4, a5);  /* 0x100dfd1a8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df9be8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101df9be8, 64 entries */  /* 0x100dfd1cc */
        return 0;  /* 0x100dfd1cc */
        /* 0x100dfd1d8: fadd s0, s0, s1 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100dfd1dc */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100dfd1e4 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100dfd1ec */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dfd1f4 */
        *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dfd1fc */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = 0;  /* 0x100dfd200 */
        t4 = sub_100d12c1c(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, a2, a3, a4, a5);  /* 0x100dfd210 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df9bf8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101df9bf8, 64 entries */  /* 0x100dfd234 */
        return 0;  /* 0x100dfd234 */
        /* 0x100dfd240: fadd s0, s0, s1 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100dfd244 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100dfd24c */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100dfd254 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dfd25c */
        *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dfd264 */
        t5 = sub_100dd4a54(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), a2, a3, a4, a5);  /* 0x100dfd270 */
        t6 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100dfd27c */
        *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08) = t6;  /* 0x100dfd280 */
        *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e20) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dfd288 */
        t7 = sub_100d3079c(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, x24 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100dfd2ac */
        t8 = sub_100dd4bd0(t7, x24 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100dfd2b0 */
        t9 = sub_100de2c30(t8, x24 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100dfd2b4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df9c08, t2));  /* table 101df9c08, 64 entries */  /* 0x100dfd2c8 */
        return 0;  /* 0x100dfd2c8 */
        /* decoy store removed: slot never read */
        t10 = ax_dispatch(0x101df9c18, *(uint8_t *)((t2) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))));  /* 0x100dfd2e0 */
        ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100dfd2e8 */
        return 0;  /* 0x100dfd2e8 */
        t11 = sub_100dfc5e8(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100dfd2f4 */
        *(uint64_t *)(t2 + 0x2770) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xec8));  /* 0x100dfd304 */
        *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x100) = t3;  /* 0x100dfd30c */
        t12 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x100)) + (t3));  /* 0x100dfd318 */
        ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100dfd320 */
        return 0;  /* 0x100dfd320 */
        t13 = sub_100dfc7e8(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100dfd32c */
        *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x100) = t4;  /* 0x100dfd334 */
        t14 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x100)) + (t4));  /* 0x100dfd340 */
        ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100dfd348 */
        return 0;  /* 0x100dfd348 */
        *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x100) = t3;  /* 0x100dfd350 */
        t15 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x100)) + (t3));  /* 0x100dfd35c */
        ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100dfd364 */
        return 0;  /* 0x100dfd364 */
        *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x100) = t4;  /* 0x100dfd36c */
        t16 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x100)) + (t4));  /* 0x100dfd378 */
        ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100dfd380 */
        return 0;  /* 0x100dfd380 */
        t17 = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)));  /* 0x100dfd38c */
        *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x100) = t17;  /* 0x100dfd394 */
        t18 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x100)) + (t17));  /* 0x100dfd3a0 */
        ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100dfd3a8 */
        return 0;  /* 0x100dfd3a8 */
        t19 = sub_100dfc5e8(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100dfd3b4 */
        return (uint64_t)t19;  /* 0x100dfd3d4 */
        *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x18) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101df9000;  /* 0x100dfd3e4 */
        /* 0x100dfd3f4: fcmp s0, #0.0 */
        t20 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101df9000) + (((*(uint32_t *)(0x102081a20)) > 0x0 ? 1 : 0)));  /* 0x100dfd3fc */
        *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x14) = ((*(uint32_t *)(0x102081a20)) > 0x0 ? 1 : 0);  /* 0x100dfd400 */
        *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26b4) + 0x101dd9000;  /* 0x100dfd40c */
        *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26b4);  /* 0x100dfd414 */
        ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100dfd41c */
        return 0;  /* 0x100dfd41c */
    L_100dfd420:;
        *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26b4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24);  /* 0x100dfd424 */
    L_100dfd428:;
        return (uint64_t)t19;  /* 0x100dfd42c */
    }
    /* control continues at the address above */
L_100dfd0fc:;  /* target 0x100dfd0fc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dfd430(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfd430 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = sub_100d8078c(a0, 0x0, 0x0, a3, a4, a5);  /* 0x100dfd460 */
    /* ldr x8, [x19 + 0x26d0] (untracked base) */
    /* ldrsw x9, [x19 + 0x26c8] (untracked base) */
    /* 0x100dfd47c: smaddl x9, w9, w11, x8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100dfd4f4;  /* 0x100dfd4a8 */
L_100dfd4ac:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x8)) == t1)) goto L_100dfd4f4;  /* 0x100dfd4cc */
    /* decoy store removed: slot never read */
    if (((x0 + 0x48) == x0)) goto L_100dfd4f4;  /* 0x100dfd4f0 */
    goto L_100dfd4ac;  /* 0x100dfd4f0 */
L_100dfd4f4:;
    return (uint64_t)0x0;  /* 0x100dfd504 */
}

uint64_t sub_100dfd508(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfd508 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = sub_100dfd430(a0, a1, a2, a3, a4, a5);  /* 0x100dfd528 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        /* ldr x8, [x19 + 0x26d0] (untracked base) */
        /* ldrsw x9, [x19 + 0x26c8] (untracked base) */
        /* 0x100dfd580: smaddl x10, w9, w10, x8 */
        /* 0x100dfd584: ccmp x10, x0, #0, ls */
        /* decoy store removed: slot never read */
        if ((x0 <= t1)) {
            t2 = (((((t1 & ~ x0) << 0x1) - (t1 ^ x0) >> 0x3) * 0x8e38e38e38e38e39) + x0) + (((((t1 & ~ x0) << 0x1) - (t1 ^ x0) >> 0x3) * 0x8e38e38e38e38e39) + x0);  /* 0x100dfd5d4 */
            _memmove(x0 + ((t1 & ~ x0) << 0x1) - (t1 ^ x0), (x0 + ((t1 & ~ x0) << 0x1) - (t1 ^ x0)) + 0x48, t2 << 0x3);  /* 0x100dfd5e0 */
            /* ldr w8, [x19 + 0x26c8] (untracked base) */
            /* [x19 + 0x26c8] = x0 - 0x1; (untracked base) */  /* 0x100dfd5ec */
            return (uint64_t)0;  /* 0x100dfd5fc */
            t3 = sub_1018c1c38(0, (x0 + ((t1 & ~ x0) << 0x1) - (t1 ^ x0)) + 0x48, t2 << 0x3, a3, a4, a5);  /* 0x100dfd600 */
        }
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_100dfd604(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfd604 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* ldr x0, [x19 + 0x26c0] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100dfd690:;
        /* 0x100dfd690: movi v0.2d, #0000000000000000 */
        /* [x19 + 0x26b8] = d0; (untracked base) */  /* 0x100dfd694 */
        t1 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100dfd698 */
        /* [x19 + 0x26c0] = 0; (untracked base) */  /* 0x100dfd69c */
        /* ldrsw x8, [x19 + 0x26c8] (untracked base) */
        /* 0x100dfd6b4: smaddl x21, w8, w10, x20 */
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) goto L_100dfd744;  /* 0x100dfd6c8 */
        goto L_100dfd6f8;  /* 0x100dfd6c8 */
    }
    /* ldrsw x8, [x19 + 0x26c8] (untracked base) */
    /* 0x100dfd6e0: smaddl x21, w8, w10, x20 */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100dfd744;  /* 0x100dfd6f4 */
L_100dfd6f8:;
    /* ldr x8, [x20 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100dfd718:;
        /* indirect call through x0 */  /* 0x100dfd720 */
    }
    /* decoy store removed: slot never read */
    if (((x20 + 0x48) == x21)) goto L_100dfd744;  /* 0x100dfd740 */
    goto L_100dfd6f8;  /* 0x100dfd740 */
L_100dfd744:;
    return (uint64_t)x19;  /* 0x100dfd754 */
}

uint64_t sub_100dfd758(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfd758 */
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
    if (((*(uint32_t *)(0x102081a24)) == 0x0)) {
        goto L_100dfd830;  /* 0x100dfd7e0 */
        *(uint8_t *)(0x101dc32e4) = 0x72;  /* 0x100dfd800 */
        *(uint8_t *)(0x101dc32e4 + 0x1) = 0x62;  /* 0x100dfd81c */
        *(uint8_t *)(0x101dc32e4 + 0x2) = 0x0;  /* 0x100dfd82c */
        *(uint64_t *)(0x102081a24) = 0x1;  /* 0x100dfd834 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100dfd844 */
        t1 = sub_100d825dc(a0, 0x101dc32e4, ((uint64_t)ax_frame) + 0x0, 0x0, a4, a5);  /* 0x100dfd858 */
        /* decoy store removed: slot never read */
        if ((t1 == 0x0)) {
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df9d18, 0x1));  /* table 101df9d18, 64 entries */  /* 0x100dfd898 */
            return 0;  /* 0x100dfd898 */
            t2 = sub_100dfd8bc(t1, 0, ((uint64_t)ax_frame) + 0x0, 0x0, a4, a5);  /* 0x100dfd8a0 */
            t3 = sub_100d7dea4(t1, 0, ((uint64_t)ax_frame) + 0x0, 0x0, a4, a5);  /* 0x100dfd8a8 */
            return (uint64_t)t3;  /* 0x100dfd8b8 */
        }
        /* control continues at the address above */
    L_100dfd830:;  /* target 0x100dfd830 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_100dfd8bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfd8bc */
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
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4d0];
    /* decoy store removed: slot never read */
    /* ldrb w9, [x190] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9d28, x0));  /* table 101df9d28, 64 entries */  /* 0x100dfdb20 */
    return 0;  /* 0x100dfdb20 */
L_100dfdb24:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100dfdb74;  /* 0x100dfdb44 */
L_100dfdb48:;
    /* ldr w8, [x19 + 0x26bc] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > a1)) goto L_100dfdb6c;  /* 0x100dfdb68 */
    goto L_100dfdba4;  /* 0x100dfdb68 */
L_100dfdb6c:;
    goto L_100dfdc24;  /* 0x100dfdb70 */
L_100dfdb74:;
    t1 = (uint64_t)_strlen(a0);  /* 0x100dfdb78 */
    /* ldr w8, [x19 + 0x26bc] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > t1)) goto L_100dfdb6c;  /* 0x100dfdba0 */
L_100dfdba4:;
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100dfdbc0:;
        goto L_100dfdbd4;  /* 0x100dfdbcc */
    }
L_100dfdbd4:;
    t2 = sub_100d7dc8c((0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1), a1, a2, a3, a4, a5);  /* 0x100dfdbe0 */
    /* ldr x1, [x19 + 0x26c0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100dfdc08:;
        /* ldrsw x2, [x19 + 0x26b8] (untracked base) */
        t3 = (uint64_t)_memcpy(t2, x0, x0);  /* 0x100dfdc10 */
        /* ldr x0, [x19 + 0x26c0] (untracked base) */
        t4 = sub_100d7dea4(x0, x0, x0, a3, a4, a5);  /* 0x100dfdc18 */
    }
    /* [x19 + 0x26bc] = (0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1); (untracked base) */  /* 0x100dfdc20 */
L_100dfdc24:;
    /* [x19 + 0x26b8] = t1 + 0x1; (untracked base) */  /* 0x100dfdc24 */
    _memcpy(t2, a0, t1);  /* 0x100dfdc38 */
    *(uint8_t *)(t2 + t1) = 0;  /* 0x100dfdc3c */
    /* ldrsw x8, [x19 + 0x26c8] (untracked base) */
    /* 0x100dfdc54: smaddl x21, w8, w10, x23 */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100dfdcd8;  /* 0x100dfdc68 */
L_100dfdc6c:;
    /* ldr x8, [x23 + 0x18] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100dfdcb8;  /* 0x100dfdc88 */
L_100dfdc8c:;
    /* indirect call through x0 */  /* 0x100dfdc94 */
    /* decoy store removed: slot never read */
    if (((x23 + 0x48) == (0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1))) goto L_100dfdcd8;  /* 0x100dfdcb4 */
    goto L_100dfdc6c;  /* 0x100dfdcb4 */
L_100dfdcb8:;
    /* decoy store removed: slot never read */
    if ((((x23 + 0x48) + 0x48) == (0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1))) goto L_100dfdcd8;  /* 0x100dfdcd4 */
    goto L_100dfdc6c;  /* 0x100dfdcd4 */
L_100dfdcd8:;
    /* decoy store removed: slot never read */
    if ((t1 > 0x0)) {
        goto L_100dfdfe0;  /* 0x100dfdcf8 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x8))) < 0xd)) goto L_100dfdf28;  /* 0x100dfdd30 */
    goto L_100dfe140;  /* 0x100dfdd30 */
L_100dfdd34:;
    t5 = sub_1018c2004(x19, x23, t1, a3, a4, a5);  /* 0x100dfdd34 */
L_100dfdd38:;
    *(uint8_t *)((0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1)) = 0;  /* 0x100dfdd38 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x8))) < 0x5b)) goto L_100dfdea4;  /* 0x100dfdd5c */
L_100dfdd60:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x8))) == 0x5b)) {
        goto L_100dfdec0;  /* 0x100dfdd78 */
    }
    /* decoy store removed: slot never read */
    if (((0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1) > (*(uint64_t *)(((uint64_t)ax_frame) + 0x8)))) {
        goto L_100dfdec0;  /* 0x100dfdd94 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1) + -0x1)) == 0x5d)) {
        goto L_100dfdec0;  /* 0x100dfddb8 */
    }
    *(uint8_t *)((0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1)) = 0;  /* 0x100dfddbc */
    t6 = ((0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1) & ((*(uint64_t *)(((uint64_t)ax_frame) + 0x8)) + 0x2) << 0x1) - (0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1) ^ (((*(uint64_t *)(((uint64_t)ax_frame) + 0x8)) + 0x2) - 0x1);  /* 0x100dfddd4 */
    t7 = (uint64_t)_memchr((*(uint64_t *)(((uint64_t)ax_frame) + 0x8)) + 0x1, 0x5d, t6);  /* 0x100dfdde0 */
    /* decoy store removed: slot never read */
    if ((t7 == 0x0)) goto L_100dfdee0;  /* 0x100dfddfc */
L_100dfde00:;
    t8 = (uint64_t)_memchr(t7 + 0x1, 0x5b, (0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1) - (t7 + 0x1));  /* 0x100dfde10 */
    /* decoy store removed: slot never read */
    if ((t8 == 0x0)) goto L_100dfdee0;  /* 0x100dfde2c */
L_100dfde30:;
    *(uint8_t *)(t7) = 0;  /* 0x100dfde34 */
    t9 = sub_100dfd430((*(uint64_t *)(((uint64_t)ax_frame) + 0x8)) + 0x1, 0x5b, (0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1) - (t7 + 0x1), a3, a4, a5);  /* 0x100dfde3c */
    /* decoy store removed: slot never read */
    if ((t9 == 0x0)) goto L_100dfdee0;  /* 0x100dfde60 */
L_100dfde64:;
    /* indirect call through *(uint64_t *)(t9 + 0x20) */  /* 0x100dfde78 */
    /* decoy store removed: slot never read */
    if ((((0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1) + 0x1) < (t2 + t1))) goto L_100dfdf00;  /* 0x100dfdea0 */
    goto L_100dfdfe0;  /* 0x100dfdea0 */
L_100dfdea4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9e68, 0x0));  /* table 101df9e68, 64 entries */  /* 0x100dfdebc */
    return 0;  /* 0x100dfdebc */
L_100dfdec0:;
    /* 0x100dfdec4: ccmp x23, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((t9 != 0x0)) goto L_100dfdfa8;  /* 0x100dfdedc */
L_100dfdee0:;
    /* decoy store removed: slot never read */
    if ((((0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1) + 0x1) < (t2 + t1))) goto L_100dfdf00;  /* 0x100dfdefc */
    goto L_100dfdfe0;  /* 0x100dfdefc */
L_100dfdf00:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1) + 0x1)) < 0xd)) goto L_100dfdf28;  /* 0x100dfdf24 */
    goto L_100dfe140;  /* 0x100dfdf24 */
L_100dfdf28:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1) + 0x1)) == 0xa)) goto L_100dfe118;  /* 0x100dfdf40 */
L_100dfdf44:;
    /* decoy store removed: slot never read */
    if ((((0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1) + 0x1) < (t2 + t1))) goto L_100dfdf64;  /* 0x100dfdf60 */
    goto L_100dfdd38;  /* 0x100dfdf60 */
L_100dfdf64:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1) + 0x1)) < 0xd)) goto L_100dfdf8c;  /* 0x100dfdf88 */
    goto L_100dfe0d8;  /* 0x100dfdf88 */
L_100dfdf8c:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1) + 0x1)) == 0xa)) goto L_100dfdd38;  /* 0x100dfdfa4 */
    goto L_100dfe0f4;  /* 0x100dfdfa4 */
L_100dfdfa8:;
    /* indirect call through *(uint64_t *)(t9 + 0x28) */  /* 0x100dfdfbc */
    /* decoy store removed: slot never read */
    if (((((0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1) + 0x1) + 0x1) < (t2 + t1))) goto L_100dfdf00;  /* 0x100dfdfdc */
L_100dfdfe0:;
    /* [x19 + 0x0] = 0x1; (untracked base) */  /* 0x100dfdfe8 */
    _memcpy(x19, *(uint64_t *)(((uint64_t)ax_frame) + 0x0), *(uint64_t *)(((uint64_t)ax_frame) + 0x10));  /* 0x100dfdff4 */
    /* ldrsw x8, [x19 + 0x26c8] (untracked base) */
    /* 0x100dfe00c: smaddl x21, w8, w10, x20 */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100dfe090;  /* 0x100dfe020 */
L_100dfe024:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((t2 + t1) + 0x30)) == 0x0)) goto L_100dfe070;  /* 0x100dfe040 */
L_100dfe044:;
    /* indirect call through *(uint64_t *)((t2 + t1) + 0x30) */  /* 0x100dfe04c */
    /* decoy store removed: slot never read */
    if ((((t2 + t1) + 0x48) == ((0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1) + 0x1))) goto L_100dfe090;  /* 0x100dfe06c */
    goto L_100dfe024;  /* 0x100dfe06c */
L_100dfe070:;
    /* decoy store removed: slot never read */
    t10 = ax_dispatch(0x101df9ef8, ((((t2 + t1) + 0x48) + 0x48) == ((0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1) + 0x1) ? 1 : 0));  /* 0x100dfe084 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100dfe08c */
    return 0;  /* 0x100dfe08c */
L_100dfe090:;
    return (uint64_t)x19;  /* 0x100dfe0ac */
L_100dfe0b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9e08, 0x0));  /* table 101df9e08, 64 entries */  /* 0x100dfe0d4 */
    return 0;  /* 0x100dfe0d4 */
L_100dfe0d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9e18, 0x0));  /* table 101df9e18, 64 entries */  /* 0x100dfe0f0 */
    return 0;  /* 0x100dfe0f0 */
L_100dfe0f4:;
    /* decoy store removed: slot never read */
    if ((0x101df9ee9 < (((t2 + t1) + 0x48) + 0x48))) goto L_100dfe0b0;  /* 0x100dfe114 */
    goto L_100dfdd38;  /* 0x100dfe114 */
L_100dfe118:;
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101df9dc8, ((*(uint8_t *)((((0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1) + 0x1) + 0x1) + 0x1)) < 0xd ? 1 : 0));  /* 0x100dfe134 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100dfe13c */
    return 0;  /* 0x100dfe13c */
L_100dfe140:;
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101df9dd8, ((*(uint8_t *)((((0x8 > (t1 + 0x1) ? 0x8 : t1 + 0x1) + 0x1) + 0x1) + 0x1)) == 0xd ? 1 : 0));  /* 0x100dfe150 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100dfe158 */
    return 0;  /* 0x100dfe158 */
}

uint64_t sub_100dfe15c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfe15c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x110];
    /* decoy store removed: slot never read */
    /* [x20 + 0x26b4] = 0; (untracked base) */  /* 0x100dfe194 */
    /* ldr w8, [x20 + 0x26bc] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9f08, x0 >> 0x1f));  /* table 101df9f08, 64 entries */  /* 0x100dfe244 */
    return 0;  /* 0x100dfe244 */
L_100dfe248:;
    /* [x20 + 0x0] = 0; (untracked base) */  /* 0x100dfe248 */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100dfe268:;
        /* ldr x8, [x20 + 0x26c0] (untracked base) */
        *(uint8_t *)(((x0) + (xzr))) = 0;  /* 0x100dfe26c */
        /* ldr w8, [x20 + 0x26b8] (untracked base) */
        /* [x20 + 0x26b8] = x0 + 0x1; (untracked base) */  /* 0x100dfe278 */
        /* ldrsw x8, [x20 + 0x26c8] (untracked base) */
        /* 0x100dfe290: smaddl x23, w8, w10, x21 */
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) goto L_100dfe3b4;  /* 0x100dfe2a4 */
        goto L_100dfe380;  /* 0x100dfe2a4 */
    L_100dfe2a8:;
        t1 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100dfe2ac */
        /* ldr x1, [x20 + 0x26c0] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) {
        L_100dfe2d4:;
            /* ldrsw x2, [x20 + 0x26b8] (untracked base) */
            t2 = (uint64_t)_memcpy(t1, x0, x0);  /* 0x100dfe2dc */
            /* ldr x0, [x20 + 0x26c0] (untracked base) */
            t3 = sub_100d7dea4(x0, x0, x0, a3, a4, a5);  /* 0x100dfe2e4 */
        }
        /* 0x100dfe2ec: movi v0.2d, #0000000000000000 */
        /* [x20 + 0x26b8] = d0; (untracked base) */  /* 0x100dfe2f0 */
    }
    t4 = sub_100d7dc8c(0x8, x0, x0, a3, a4, a5);  /* 0x100dfe2fc */
    /* ldr x1, [x20 + 0x26c0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100dfe324:;
        /* ldrsw x2, [x20 + 0x26b8] (untracked base) */
        t5 = (uint64_t)_memcpy(t4, x0, x0);  /* 0x100dfe32c */
        /* ldr x0, [x20 + 0x26c0] (untracked base) */
        t6 = sub_100d7dea4(x0, x0, x0, a3, a4, a5);  /* 0x100dfe334 */
    }
    /* [x20 + 0x26bc] = 0x8; (untracked base) */  /* 0x100dfe33c */
    /* ldrsw x8, [x20 + 0x26b8] (untracked base) */
    *(uint8_t *)(((t4) + (x0))) = 0;  /* 0x100dfe344 */
    /* ldr w8, [x20 + 0x26b8] (untracked base) */
    /* [x20 + 0x26b8] = x0 + 0x1; (untracked base) */  /* 0x100dfe350 */
    /* ldrsw x8, [x20 + 0x26c8] (untracked base) */
    /* 0x100dfe368: smaddl x23, w8, w10, x21 */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100dfe3b4;  /* 0x100dfe37c */
L_100dfe380:;
    /* indirect call through *(uint64_t *)(t4 + 0x38) */  /* 0x100dfe390 */
    /* decoy store removed: slot never read */
    if (((t4 + 0x48) == 0x8)) goto L_100dfe3b4;  /* 0x100dfe3b0 */
    goto L_100dfe380;  /* 0x100dfe3b0 */
L_100dfe3b4:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_100dfe3d0:;
        /* ldr w8, [x200] (untracked base) */
        *(uint64_t *)(a0) = (a0 < 0x0 ? 0 : /* subs */ 0);  /* 0x100dfe3e0 */
    }
    /* ldr x8, [x20 + 0x26c0] (untracked base) */
    return (uint64_t)(x0 == 0x0 ? 0x1020f86a8 : x0);  /* 0x100dfe40c */
}

uint64_t sub_100dfe410(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfe410 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* ldrb w9, [x21 + 0x86] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        goto L_100dfe554;  /* 0x100dfe4bc */
    }
L_100dfe4c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9f88, 0x0));  /* table 101df9f88, 64 entries */  /* 0x100dfe4e8 */
    return 0;  /* 0x100dfe4e8 */
L_100dfe4ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df9f98, 0x0));  /* table 101df9f98, 64 entries */  /* 0x100dfe504 */
    return 0;  /* 0x100dfe504 */
L_100dfe508:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x23)) goto L_100dfe528;  /* 0x100dfe524 */
    goto L_100dfe4c4;  /* 0x100dfe524 */
L_100dfe528:;
    goto L_100dfe4c4;  /* 0x100dfe534 */
L_100dfe538:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x2)) == 0x0)) goto L_100dfe554;  /* 0x100dfe550 */
    goto L_100dfe4c4;  /* 0x100dfe550 */
L_100dfe554:;
    t1 = (uint64_t)_strlen(((*(uint8_t *)(a0 + 0x2)) == 0x23 ? a0 : a0));  /* 0x100dfe558 */
    t2 = sub_100dfe5b4(x21 + 0x26d8, t1 + 0x11, a2, a3, a4, a5);  /* 0x100dfe56c */
    *(uint64_t *)(t2) = 0;  /* 0x100dfe574 */
    *(uint64_t *)(t2 + 0x8) = 0;  /* 0x100dfe574 */
    t3 = sub_100d8078c(((*(uint8_t *)(a0 + 0x2)) == 0x23 ? a0 : a0), t1, 0x0, a3, a4, a5);  /* 0x100dfe584 */
    *(uint64_t *)(t2) = t3;  /* 0x100dfe588 */
    t4 = (uint64_t)_memcpy(t2 + 0x10, ((*(uint8_t *)(a0 + 0x2)) == 0x23 ? a0 : a0), t1 + 0x1);  /* 0x100dfe598 */
    return (uint64_t)t2;  /* 0x100dfe5b0 */
}

uint64_t sub_100dfe5b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfe5b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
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
    if (((a1 + 0x7) < (*(uint32_t *)(a0)) + ((a1 + 0x7) & 0xfffffffc))) {
    L_100dfe660:;
        goto L_100dfe6e8;  /* 0x100dfe664 */
    }
    /* decoy store removed: slot never read */
    if (((a1 + 0x7) == 0x0)) {
    L_100dfe684:;
        goto L_100dfe698;  /* 0x100dfe690 */
    }
L_100dfe698:;
    t1 = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0)) + ((a1 + 0x7) & 0xfffffffc) ? 0x8 : (*(uint32_t *)(a0)) + ((a1 + 0x7) & 0xfffffffc)), a1, a2, a3, a4, a5);  /* 0x100dfe6a4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100dfe6cc:;
        t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0));  /* 0x100dfe6d4 */
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100dfe6dc */
    }
    *(uint64_t *)(a0 + 0x4) = (0x8 > (*(uint32_t *)(a0)) + ((a1 + 0x7) & 0xfffffffc) ? 0x8 : (*(uint32_t *)(a0)) + ((a1 + 0x7) & 0xfffffffc));  /* 0x100dfe6e4 */
L_100dfe6e8:;
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + ((a1 + 0x7) & 0xfffffffc);  /* 0x100dfe6e8 */
    return (uint64_t)t1 + (*(uint32_t *)(a0));  /* 0x100dfe708 */
}

uint64_t sub_100dfe70c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfe70c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* ldr x8, [x20 + 0x26e0] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100dfe824;  /* 0x100dfe790 */
L_100dfe794:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x4)) == a0)) goto L_100dfe808;  /* 0x100dfe7b8 */
L_100dfe7bc:;
    t1 = sub_100dfe838(x20 + 0x26d8, x0 + 0x4, a2, a3, a4, a5);  /* 0x100dfe7c0 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100dfe824;  /* 0x100dfe7e4 */
L_100dfe7e8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1)) == a0)) goto L_100dfe808;  /* 0x100dfe804 */
    goto L_100dfe7bc;  /* 0x100dfe804 */
L_100dfe808:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa018, *(uint8_t *)(t1 + 0xf)));  /* table 101dfa018, 64 entries */  /* 0x100dfe820 */
    return 0;  /* 0x100dfe820 */
L_100dfe824:;
    return (uint64_t)t1;  /* 0x100dfe834 */
}

uint64_t sub_100dfe838(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfe838 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* 0x100dfe860: ccmp x10, x1, #0, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) > 0x0)) goto L_100dfe918;  /* 0x100dfe898 */
L_100dfe89c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)) > a1)) {
        goto L_100dfe918;  /* 0x100dfe8bc */
    }
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101dfa058, ((a1 + (*(int32_t *)(a1 + -0x4))) == ((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)) + 0x4) ? 1 : 0));  /* 0x100dfe8e0 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100dfe8e8 */
    return 0;  /* 0x100dfe8e8 */
L_100dfe8ec:;
    /* decoy store removed: slot never read */
    if (((a1 + (*(int32_t *)(a1 + -0x4))) < (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)))) {
        goto L_100dfe91c;  /* 0x100dfe908 */
    }
    return (uint64_t)a1 + (*(int32_t *)(a1 + -0x4));  /* 0x100dfe914 */
L_100dfe918:;
    t2 = sub_1018c2898(a1 + (*(int32_t *)(a1 + -0x4)), a1, a2, a3, a4, a5);  /* 0x100dfe918 */
L_100dfe91c:;
    t3 = sub_1018c24b4(t2, a1, a2, a3, a4, a5);  /* 0x100dfe91c */
}

uint64_t sub_100dfe920(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfe920 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x2c4)) == -1)) {
    L_100dfe984:;
        /* 0x100dfe994: ccmp w10, w8, #4, ge */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x2c4)) <= 0x4)) {
        L_100dfe9b0:;
            return (uint64_t)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26e0)) + (*(uint32_t *)(a0 + 0x2c4));  /* 0x100dfe9c0 */
        }
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100dfe9dc:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100dfe9dc */
        }
        { /* branch to 0x100dfe70c outside this function */ }  /* 0x100dfe9e0 */
        }
    t1 = sub_1018c2d90(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26e0)) + (*(uint32_t *)(a0 + 0x2c4)) + 0x10), a1, a2, a3, a4, a5);  /* 0x100dfe9e4 */
}

uint64_t sub_100dfe9e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfe9e8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    t1 = sub_100d8078c(a0, 0x0, 0x0, a3, a4, a5);  /* 0x100dfea14 */
    t2 = sub_100d83938((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1440, t1, 0x0, a3, a4, a5);  /* 0x100dfea2c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) {
        *(uint64_t *)(t2 + 0x14) = (*(uint32_t *)(t2 + 0x14)) | 0x100;  /* 0x100dfea8c */
        t3 = sub_100dfeb04(t2, 0x0, 0x0, a3, a4, a5);  /* 0x100dfea94 */
        t4 = sub_100dfe920(t2, 0x0, 0x0, a3, a4, a5);  /* 0x100dfea9c */
        /* decoy store removed: slot never read */
        if ((t4 == 0x0)) goto L_100dfeaf4;  /* 0x100dfeab8 */
        goto L_100dfeaec;  /* 0x100dfeab8 */
        t5 = sub_100d8078c(a0, 0x0, 0x0, a3, a4, a5);  /* 0x100dfeac8 */
        t6 = sub_100dfe70c(t5, 0x0, 0x0, a3, a4, a5);  /* 0x100dfeacc */
        /* decoy store removed: slot never read */
        if ((t6 == 0x0)) goto L_100dfeaf4;  /* 0x100dfeae8 */
        *(uint8_t *)(t6 + 0xf) = 0x1;  /* 0x100dfeaf0 */
        return (uint64_t)t6;  /* 0x100dfeb00 */
    }
    /* control continues at the address above */
L_100dfeaec:;  /* target 0x100dfeaec was not a block leader */
    /* control continues at the address above */
L_100dfeaf4:;  /* target 0x100dfeaf4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dfeb04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfeb04 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    /* decoy store removed: slot never read */
    t1 = sub_100dc51f8(a0, a1, a2, a3, a4, a5);  /* 0x100dfeb34 */
    /* 0x100dfeb3c: dup v0.2s, w8 */
    /* 0x100dfeb44: fadd v0.2s, v1.2s, v0.2s */
    *(uint64_t *)(a0 + 0x30) = 0;  /* 0x100dfeb4c */
    *(uint64_t *)(a0 + -0x8) = *(uint32_t *)(t1 + 0x8);  /* 0x100dfeb50 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100dfeb54 */
    /* 0x100dfeb64: bfi w9, w8, #0x18, #8 */
    *(uint64_t *)(a0 + 0xc0) = 0xf0000;  /* 0x100dfeb68 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 == (*(uint32_t *)(t1 + 0x8)))) {
        *(uint64_t *)(a0 + 0xf0) = (*(uint8_t *)(a0 + 0xc3)) << (*(uint32_t *)(t1 + 0x8)) | 0xb0000;  /* 0x100dfec14 */
        t2 = sub_100e433b4(a0, a1, a2, a3, a4, a5);  /* 0x100dfec20 */
        *(uint64_t *)(a0 + 0x130) = *(uint64_t *)(a0 + 0x28);  /* 0x100dfec28 */
        *(uint64_t *)(a0 + 0x138) = *(uint64_t *)(a0 + 0x28);  /* 0x100dfec28 */
        *(uint64_t *)(a0 + 0x128) = *(uint64_t *)(a0 + 0x28);  /* 0x100dfec2c */
        /* decoy store removed: slot never read */
        t3 = *(uint64_t *)((*(uint32_t *)(t1 + 0x8) + 0x101dfa000) + (((*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(t1 + 0x8)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0)));  /* 0x100dfec48 */
        ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100dfec50 */
        return 0;  /* 0x100dfec50 */
    L_100dfec54:;
        /* 0x100dfec58: fcmp s0, #0.0 */
        /* decoy store removed: slot never read */
        t4 = *(uint64_t *)((*(uint32_t *)(t1 + 0x8) + 0x101dfa000) + (((*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(t1 + 0x8)) > (*(uint32_t *)(a0 + 0x14)) ? 1 : 0)));  /* 0x100dfec68 */
        ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100dfec70 */
        return 0;  /* 0x100dfec70 */
    L_100dfec74:;
        *(uint8_t *)(a0 + 0xe4) = *(uint32_t *)(a0);  /* 0x100dfec78 */
        /* 0x100dfec80: fcmp s0, #0.0 */
        /* decoy store removed: slot never read */
        t5 = *(uint64_t *)((*(uint32_t *)(t1 + 0x8) + 0x101dfa000) + (((*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(t1 + 0x8)) > (*(uint32_t *)(a0 + 0x14)) ? 1 : 0)));  /* 0x100dfec90 */
        ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100dfec98 */
        return 0;  /* 0x100dfec98 */
    L_100dfec9c:;
        /* decoy store removed: slot never read */
        t6 = *(uint64_t *)((*(uint32_t *)(t1 + 0x8) + 0x101dfa000) + (((*(int8_t *)(a0 + 0xe4)) > (*(uint32_t *)(a0 + 0x34)) ? 1 : 0)));  /* 0x100dfecb0 */
        ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100dfecb8 */
        return 0;  /* 0x100dfecb8 */
    L_100dfecbc:;
        goto L_100dfed58;  /* 0x100dfecc8 */
    }
    *(uint64_t *)(a0 + 0x130) = *(uint64_t *)(a0 + 0x28);  /* 0x100dfecd0 */
    *(uint64_t *)(a0 + 0x138) = *(uint64_t *)(a0 + 0x28);  /* 0x100dfecd0 */
    *(uint64_t *)(a0 + 0x128) = *(uint64_t *)(a0 + 0x28);  /* 0x100dfecd4 */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint32_t *)(t1 + 0x8) + 0x101dfa000) + (((*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(a0 + 0x34)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0)));  /* 0x100dfecf0 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100dfecf8 */
    return 0;  /* 0x100dfecf8 */
L_100dfecfc:;
    *(uint16_t *)(a0 + 0xe4) = *(uint32_t *)(a0 + 0x34);  /* 0x100dfed00 */
    *(uint8_t *)(a0 + 0xe6) = 0;  /* 0x100dfed04 */
    goto L_100dfed5c;  /* 0x100dfed08 */
L_100dfed0c:;
    /* 0x100dfed10: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint32_t *)(t1 + 0x8) + 0x101dfa000) + (((*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(a0 + 0x34)) > (*(uint32_t *)(a0 + 0x14)) ? 1 : 0)));  /* 0x100dfed20 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100dfed28 */
    return 0;  /* 0x100dfed28 */
L_100dfed2c:;
    *(uint8_t *)(a0 + 0xe5) = *(uint32_t *)(a0 + 0x34);  /* 0x100dfed30 */
    /* decoy store removed: slot never read */
    t9 = *(uint64_t *)((*(uint32_t *)(t1 + 0x8) + 0x101dfa000) + (((*(int8_t *)(a0 + 0xe4)) > (*(uint32_t *)(a0 + 0x34)) ? 1 : 0)));  /* 0x100dfed48 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100dfed50 */
    return 0;  /* 0x100dfed50 */
L_100dfed54:;
L_100dfed58:;
    *(uint8_t *)(a0 + 0xe6) = *(uint32_t *)(a0 + 0x34);  /* 0x100dfed58 */
L_100dfed5c:;
    return (uint64_t)t2;  /* 0x100dfed6c */
    *(uint64_t *)(t2 + 0x3c) = 0;  /* 0x100dfed70 */
    *(uint64_t *)(t2 + 0x44) = 0;  /* 0x100dfed70 */
    *(uint64_t *)(t2 + 0x48) = 0;  /* 0x100dfed74 */
    return (uint64_t)t2;  /* 0x100dfed78 */
L_100dfed7c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t10 = *(uint64_t *)((*(uint32_t *)(a0 + 0x34) + 0x101dfa000) + (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) == (*(uint32_t *)(a0 + 0x34)) ? 1 : 0)));  /* 0x100dfeda8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100dfede8 */
    return 0;  /* 0x100dfede8 */
L_100dfedec:;
    t11 = (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408)) + (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400));  /* 0x100dfedec */
    /* 0x100dfedf0: dup v1.4s, v0.s[0] */
    t12 = ((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408))) + 0x20)) == t2 ? 1 : 0);  /* 0x100dfee00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x34) + 0x101dfa000) + (t12)));  /* runtime-computed target */  /* 0x100dfee14 */
    return 0;  /* 0x100dfee14 */
L_100dfee18:;
    /* 0x100dfee20: fsub v3.2s, v3.2s, v2.2s */
    /* 0x100dfee24: fmul v3.2s, v3.2s, v1.2s */
    /* 0x100dfee28: fadd v2.2s, v2.2s, v3.2s */
    /* 0x100dfee2c: fcmge v3.2s, v2.2s, #0.0 */
    /* 0x100dfee34: fcvtzs v5.2s, v2.2s */
    /* 0x100dfee38: scvtf v6.2s, v5.2s */
    /* 0x100dfee3c: fcmeq v2.2s, v2.2s, v6.2s */
    /* 0x100dfee4c: scvtf v2.2s, v2.2s */
    *(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408))) + 0x28) = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408))) + 0x28);  /* 0x100dfee50 */
    /* 0x100dfee58: fmul v2.4s, v2.4s, v0.s[0] */
    /* 0x100dfee5c: fcvtzs v2.4s, v2.4s */
    /* 0x100dfee60: scvtf v2.4s, v2.4s */
    *(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408))) + 0x30) = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408))) + 0x30);  /* 0x100dfee64 */
    /* 0x100dfee6c: fmul v2.2s, v2.2s, v1.2s */
    /* 0x100dfee70: fcvtzs v2.2s, v2.2s */
    /* 0x100dfee74: scvtf v2.2s, v2.2s */
    *(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408))) + 0x40) = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408))) + 0x40);  /* 0x100dfee78 */
    t13 = (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408)) + (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408))) + 0x40));  /* 0x100dfee7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x34) + 0x101dfa000) + ((t13 == t11 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dfee98 */
    return 0;  /* 0x100dfee98 */
L_100dfee9c:;
    return (uint64_t)t2;  /* 0x100dfeea0 */
L_100dfeea4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (((*(uint64_t *)((*(uint64_t *)(t13)) + 0x20)) == t2 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dfeec4 */
    return 0;  /* 0x100dfeec4 */
L_100dfeec8:;
    t14 = ((t13 + (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408))) + 0x40))) == t11 ? 1 : 0);  /* 0x100dfeed0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)) + (t14)));  /* runtime-computed target */  /* 0x100dfeee4 */
    return 0;  /* 0x100dfeee4 */
}

uint64_t sub_100dfeee8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dfeee8 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr q0, [x27 + 0xdb0] (untracked base) */
    /* decoy store removed: slot never read */
    /* ldr s0, [x27 + 0xc4c] (untracked base) */
    /* 0x100dfef60: fmul s0, s0, s1 */
    /* 0x100dfef68: fmul s0, s1, s0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x194) = *(uint32_t *)(((uint64_t)ax_frame) + 0x194);  /* 0x100dfef6c */
    t1 = sub_100d83288(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)), a1, a2, a3, a4, a5);  /* 0x100dfef74 */
    /* 0x100dfef7c: movi d0, #0000000000000000 */
    t2 = sub_100c54004(x23, a2, a2, t1, *(uint32_t *)(((uint64_t)ax_frame) + 0x194), a5);  /* 0x100dfef94 */
    /* ldrsw x8, [x27 + 0x1400] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)))) {
        /* 0x100dff084: fsub v0.2s, v9.2s, v8.2s */
        /* 0x100dff088: fdiv v1.2s, v0.2s, v10.2s */
        /* 0x100dff08c: fmul v0.2s, v1.2s, v11.2s */
        /* 0x100dff090: fsub v0.2s, v8.2s, v0.2s */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x194) + 0x101dfa000) + (*(uint8_t *)(a2 + 0xcd))));  /* runtime-computed target */  /* 0x100dff0c8 */
        return 0;  /* 0x100dff0c8 */
    }
    /* decoy store removed: slot never read */
    /* 0x100dff0e4: fmul s0, s0, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x194) = *(uint32_t *)(((uint64_t)ax_frame) + 0x194);  /* 0x100dff0e8 */
    t3 = sub_100d83288(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)), a2, a2, t1, *(uint32_t *)(((uint64_t)ax_frame) + 0x194), a5);  /* 0x100dff0f0 */
    /* 0x100dff0f8: movi d0, #0000000000000000 */
    /* 0x100dff0fc: fmov s1, #1.00000000 */
    t4 = sub_100c53ed0(a0, a2, a2, t3, *(uint32_t *)(((uint64_t)ax_frame) + 0x194), a5);  /* 0x100dff114 */
    /* ldr w9, [x27 + 0x2864] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x194) + 0x101dfa000) + (((*(uint32_t *)(a1)) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dff13c */
    return 0;  /* 0x100dff13c */
    /* ldr x0, [x26 + 0x2c8] (untracked base) */
    /* 0x100dff144: movi d0, #0000000000000000 */
    /* 0x100dff148: fmov s1, #1.00000000 */
    t5 = sub_100c53ed0(x0, a2, a2, *(uint32_t *)(((uint64_t)ax_frame) + 0x194), *(uint32_t *)(((uint64_t)ax_frame) + 0x194), a5);  /* 0x100dff15c */
    return (uint64_t)t5;  /* 0x100dff184 */
    t6 = ((*(uint8_t *)(*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x194) + 0x101dfa000) + (((*(uint32_t *)(a1)) == x0 ? 1 : 0))))) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)) ? 1 : 0);  /* 0x100dff194 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + (t6)));  /* runtime-computed target */  /* 0x100dff1a8 */
    return 0;  /* 0x100dff1a8 */
    t7 = ((*(uint8_t *)(*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x194) + 0x101dfa000) + (((*(uint32_t *)(a1)) == x0 ? 1 : 0))))) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)) ? 1 : 0);  /* 0x100dff1b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x290)) + (t7)));  /* runtime-computed target */  /* 0x100dff1c4 */
    return 0;  /* 0x100dff1c4 */
    t8 = *(uint8_t *)((*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x194) + 0x101dfa000) + (((*(uint32_t *)(a1)) == x0 ? 1 : 0)))) + 0x1);  /* 0x100dff1c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x270)) + ((t8 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dff1e8 */
    return 0;  /* 0x100dff1e8 */
    t9 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x270)) + ((t8 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)) ? 1 : 0)))) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)) ? 1 : 0);  /* 0x100dff1f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x280)) + (t9)));  /* runtime-computed target */  /* 0x100dff208 */
    return 0;  /* 0x100dff208 */
    t10 = (*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x194) + 0x101dfa000) + (((*(uint32_t *)(a1)) == x0 ? 1 : 0)))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x194));  /* 0x100dff20c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x260)) + ((t10 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dff22c */
    return 0;  /* 0x100dff22c */
    goto L_100dff35c;  /* 0x100dff240 */
L_100dff244:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x194) + 0x101dfa000) + (*(uint8_t *)(a2 + 0xcd))));  /* runtime-computed target */  /* 0x100dff25c */
    return 0;  /* 0x100dff25c */
    t11 = ((*(uint32_t *)(a2 + 0x14)) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)) == (*(uint32_t *)(a2 + 0x14)) ^ (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)) ? 1 : 0);  /* 0x100dff270 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x194) + 0x101dfa000) + (t11)));  /* runtime-computed target */  /* 0x100dff284 */
    return 0;  /* 0x100dff284 */
    /* decoy store removed: slot never read */
    t12 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x240)) + (((x22 + (*(uint32_t *)(((uint64_t)ax_frame) + 0x194))) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x260)) ? 1 : 0)));  /* 0x100dff29c */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100dff2a4 */
    return 0;  /* 0x100dff2a4 */
    /* 0x100dff2ac: fadd v1.2s, v0.2s, v1.2s */
    /* 0x100dff2b4: fadd s2, s0, s2 */
    /* 0x100dff2c0: fadd s3, s4, s3 */
    /* 0x100dff2c4: fsub s3, s3, s4 */
    /* 0x100dff2c8: fmov s5, #3.00000000 */
    /* 0x100dff2cc: fmadd s3, s3, s5, s4 */
    /* 0x100dff2d8: fmul v0.4s, v1.4s, v0.4s */
    /* 0x100dff2e0: fadd v0.4s, v1.4s, v0.4s */
    /* 0x100dff2e4: fcvtzs v0.4s, v0.4s */
    /* 0x100dff2f4: fmul v2.2s, v5.2s, v2.2s */
    /* 0x100dff2f8: fadd v2.2s, v4.2s, v2.2s */
    /* 0x100dff2fc: fcvtzs v2.2s, v2.2s */
    /* 0x100dff300: scvtf v2.2s, v2.2s */
    /* 0x100dff304: fcmgt v4.2s, v1.2s, v2.2s */
    /* 0x100dff308: fcmgt v5.2s, v2.2s, v3.2s */
    /* 0x100dff30c: bit v2.8b, v3.8b, v5.8b */
    /* 0x100dff310: bit v2.8b, v1.8b, v4.8b */
    /* 0x100dff318: scvtf v0.4s, v0.4s */
    /* 0x100dff320: fcmgt v4.4s, v1.4s, v0.4s */
    /* 0x100dff324: fcmgt v5.4s, v0.4s, v3.4s */
    /* 0x100dff328: bit v0.16b, v3.16b, v5.16b */
    /* 0x100dff32c: bit v0.16b, v1.16b, v4.16b */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x8, [x27 + 0x1fb8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x194) + 0x101dfa000) + ((x0 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x208)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dff354 */
    return 0;  /* 0x100dff354 */
L_100dff35c:;
    /* decoy store removed: slot never read */
    /* 0x100dff378: fmul s0, s0, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x194) = *(uint32_t *)(((uint64_t)ax_frame) + 0x194);  /* 0x100dff37c */
    t13 = sub_100d83288(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)), a2, a2, *(uint32_t *)(((uint64_t)ax_frame) + 0x194), *(uint32_t *)(((uint64_t)ax_frame) + 0x194), *(uint32_t *)(((uint64_t)ax_frame) + 0x194));  /* 0x100dff384 */
    /* 0x100dff398: movi d0, #0000000000000000 */
    t14 = sub_100c54004(x23, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)), (fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x194))) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)), t13, *(uint32_t *)(((uint64_t)ax_frame) + 0x194), *(uint32_t *)(((uint64_t)ax_frame) + 0x194));  /* 0x100dff3a4 */
    t15 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x208)) != (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)) ? *(uint32_t *)(((uint64_t)ax_frame) + 0x194) : *(uint32_t *)(((uint64_t)ax_frame) + 0x194));  /* 0x100dff3bc */
    /* decoy store removed: slot never read */
    /* 0x100dff3d4: fmul s0, s0, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x194) = *(uint32_t *)(((uint64_t)ax_frame) + 0x194);  /* 0x100dff3d8 */
    t16 = sub_100d83288(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)), fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)), (fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x194))) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)), t13, *(uint32_t *)(((uint64_t)ax_frame) + 0x194), *(uint32_t *)(((uint64_t)ax_frame) + 0x194));  /* 0x100dff3e0 */
    /* 0x100dff3f4: movi d0, #0000000000000000 */
    t17 = sub_100c54004(x23, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)), (fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x194))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)), t16, *(uint32_t *)(((uint64_t)ax_frame) + 0x194), *(uint32_t *)(((uint64_t)ax_frame) + 0x194));  /* 0x100dff400 */
    /* decoy store removed: slot never read */
    /* 0x100dff41c: fmul s0, s0, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x194) = *(uint32_t *)(((uint64_t)ax_frame) + 0x194);  /* 0x100dff420 */
    t18 = sub_100d83288(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)), fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)), (fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x194))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)), t16, *(uint32_t *)(((uint64_t)ax_frame) + 0x194), *(uint32_t *)(((uint64_t)ax_frame) + 0x194));  /* 0x100dff428 */
    /* 0x100dff438: movi d0, #0000000000000000 */
    /* 0x100dff43c: fmov s1, #1.00000000 */
    t19 = sub_100c53ed0(x23, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)), (fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x194))) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)), t18, *(uint32_t *)(((uint64_t)ax_frame) + 0x194), *(uint32_t *)(((uint64_t)ax_frame) + 0x194));  /* 0x100dff448 */
    /* ldr s8, [x27 + 0x1150] (untracked base) */
    /* decoy store removed: slot never read */
    /* 0x100dff46c: fmul s0, s0, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x194) = *(uint32_t *)(((uint64_t)ax_frame) + 0x194);  /* 0x100dff470 */
    t20 = sub_100d83288(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)), fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)), (fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x194))) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)), t18, *(uint32_t *)(((uint64_t)ax_frame) + 0x194), *(uint32_t *)(((uint64_t)ax_frame) + 0x194));  /* 0x100dff478 */
    /* decoy store removed: slot never read */
    t21 = *(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x194) + 0x101dfa000) + (((*(uint64_t *)(a2 + 0x8)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)) ? 1 : 0)));  /* 0x100dff494 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100dff4a4 */
    return 0;  /* 0x100dff4a4 */
    /* 0x100dff4ac: movi d1, #0000000000000000 */
    /* 0x100dff4b8: fmov s0, s8 */
    t22 = sub_100c562a0(x23, *(uint32_t *)(((uint64_t)ax_frame) + 0x208), fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)), t20, *(uint64_t *)(a2 + 0x8), *(uint32_t *)(((uint64_t)ax_frame) + 0x194));  /* 0x100dff4c0 */
    /* decoy store removed: slot never read */
    t23 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x240)) + (((x22 + (*(uint32_t *)(((uint64_t)ax_frame) + 0x194))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x194)) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x1f0)) ? 1 : 0)));  /* 0x100dff4dc */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100dff4e4 */
    return 0;  /* 0x100dff4e4 */
}

uint64_t sub_100dff4e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dff4e8 */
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
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102081a2c)) == 0x0)) goto L_100dff5b4;  /* 0x100dff5b0 */
    goto L_100dff87c;  /* 0x100dff5b0 */
    *(uint8_t *)(0x101dc3315) = 0x7f;  /* 0x100dff5d8 */
    *(uint8_t *)(0x101dc3315 + 0x1) = 0x0;  /* 0x100dff5e8 */
    *(uint8_t *)(0x101dc3309) = 0x5a;  /* 0x100dff608 */
    *(uint8_t *)(0x101dc3309 + 0x1) = 0xaaaaaa00;  /* 0x100dff614 */
    *(uint8_t *)(0x101dc3311) = 0xbc;  /* 0x100dff644 */
    *(uint8_t *)(0x101dc3311 + 0x1) = 0x0;  /* 0x100dff654 */
    *(uint8_t *)(0x101dc3301) = 0x44;  /* 0x100dff680 */
    /* 0x100dff690: bfxil w10, w9, #0, #6 */
    *(uint8_t *)(0x101dc3301 + 0x1) = 0xc0;  /* 0x100dff698 */
    *(uint8_t *)(0x101dc330d) = 0xa7;  /* 0x100dff6c8 */
    /* 0x100dff6d8: bfxil w9, w10, #0, #7 */
    *(uint8_t *)(0x101dc330d + 0x1) = 0x80;  /* 0x100dff6e0 */
    *(uint8_t *)(0x101dc3305) = 0x46;  /* 0x100dff700 */
    *(uint8_t *)(0x101dc3305 + 0x1) = 0x0;  /* 0x100dff710 */
    *(uint8_t *)(0x101dc32f9) = 0x41;  /* 0x100dff73c */
    *(uint8_t *)(0x101dc32f9 + 0x1) = 0x0;  /* 0x100dff758 */
    *(uint8_t *)(0x101dc32f5) = 0x52;  /* 0x100dff778 */
    *(uint8_t *)(0x101dc32f5 + 0x1) = 0x0;  /* 0x100dff788 */
    *(uint8_t *)(0x101dc32f1) = 0x45;  /* 0x100dff7a8 */
    *(uint8_t *)(0x101dc32f1 + 0x1) = 0xff;  /* 0x100dff7c8 */
    *(uint8_t *)(0x101dc32fd) = 0x53;  /* 0x100dff7f4 */
    /* 0x100dff800: bfxil w10, w9, #0, #7 */
    *(uint8_t *)(0x101dc32fd + 0x1) = 0x80;  /* 0x100dff804 */
    *(uint8_t *)(0x101dc32ed) = 0xa8;  /* 0x100dff834 */
    *(uint8_t *)(0x101dc32ed + 0x1) = 0x0;  /* 0x100dff84c */
    *(uint8_t *)(0x101dc32e9) = 0xaaaaaa51;  /* 0x100dff860 */
    *(uint8_t *)(0x101dc32e9 + 0x1) = 0x48;  /* 0x100dff878 */
    *(uint64_t *)(0x102081a2c) = 0x1;  /* 0x100dff880 */
    /* 0x100dff8dc: fmov s1, #13.00000000 */
    /* 0x100dff8e0: fdiv s1, s0, s1 */
    /* 0x100dff8e8: fmov s0, w12 */
    /* 0x100dff8ec: fmul s10, s1, s0 */
    /* 0x100dff8f0: fmov s8, #3.00000000 */
    /* 0x100dff8f4: fmov s0, #-1.00000000 */
    /* 0x100dff8f8: fadd s11, s10, s0 */
    /* 0x100dff8fc: fmov s0, #9.00000000 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + -0x100) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150);  /* 0x100dff904 */
    /* 0x100dff908: fmul s2, s1, s0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c);  /* 0x100dff918 */
    /* decoy store removed: slot never read */
    /* 0x100dff91c: fmadd s0, s11, s8, s15 */
    /* 0x100dff920: fmov s1, #2.00000000 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c))) + -0x100) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c);  /* 0x100dff928 */
    /* 0x100dff92c: fmadd s0, s2, s1, s0 */
    /* 0x100dff930: fmov s1, #10.00000000 */
    /* 0x100dff934: fadd s0, s0, s1 */
    /* 0x100dff938: fmadd s2, s11, s8, s13 */
    /* 0x100dff93c: fadd s1, s2, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c);  /* 0x100dff940 */
    /* decoy store removed: slot never read */
    /* 0x100dff944: fsub s0, s0, s15 */
    /* 0x100dff948: fsub s1, s1, s13 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c);  /* 0x100dff94c */
    /* decoy store removed: slot never read */
    t1 = sub_100d183bc(((uint64_t)ax_frame) + 0x0, a1, a2, a3, a4, a5);  /* 0x100dff950 */
    t2 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c)) ? 1 : 0);  /* 0x100dff960 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa208, t2));  /* table 101dfa208, 64 entries */  /* 0x100dff974 */
    return 0;  /* 0x100dff974 */
    /* 0x100dff980: fmul s8, s2, s8 */
    /* 0x100dff984: fmov s0, #25.00000000 */
    /* 0x100dff988: fmul s14, s2, s0 */
    /* 0x100dff98c: fmov s0, #5.00000000 */
    /* 0x100dff990: fmul s1, s2, s0 */
    t3 = fp - (*(uint32_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c))) + -0x100));  /* 0x100dff994 */
    *(uint64_t *)(t3 + -0x100) = *(uint32_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c))) + -0x100);  /* 0x100dff998 */
    /* 0x100dff99c: fadd s9, s2, s2 */
    /* 0x100dff9a8: fmul v12.2s, v1.2s, v2.s[0] */
    /* 0x100dff9ac: fadd s0, s15, s0 */
    /* 0x100dff9b0: fsub s15, s0, s11 */
    t4 = sub_100c4eaf4(a0, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, 0x40e00000, a4, a5);  /* 0x100dff9c4 */
L_100dff9d8:;
    /* 0x100dff9dc: scvtf s0, s0 */
    /* 0x100dff9e0: fmadd s0, s0, s11, s15 */
    /* 0x100dff9e4: scvtf s1, s1 */
    /* 0x100dff9f0: fmadd s0, s1, s2, s0 */
    /* 0x100dff9f4: fmadd s1, s1, s11, s13 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)((fp - (*(uint32_t *)(0x142732000 + -0x8))) + -0x100);  /* 0x100dff9f8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)(0x142732000 + -0x8))) + -0x100);  /* 0x100dff9f8 */
    /* 0x100dff9fc: fadd s0, s10, s0 */
    /* 0x100dffa00: fadd s1, s10, s1 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = *(uint32_t *)((fp - (*(uint32_t *)(0x142732000 + -0x8))) + -0x100);  /* 0x100dffa04 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)(0x142732000 + -0x8))) + -0x100);  /* 0x100dffa04 */
    /* 0x100dffa1c: fmov s0, s8 */
    t5 = sub_100c54004(a0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, 0xffcc0000, *(uint32_t *)((fp - (*(uint32_t *)(0x142732000 + -0x8))) + -0x100), a5);  /* 0x100dffa24 */
    /* 0x100dffa28: fmov s1, #1.00000000 */
    /* 0x100dffa40: fmov s0, s8 */
    t6 = sub_100c53ed0(a0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, 0xff180000, *(uint32_t *)((fp - (*(uint32_t *)(0x142732000 + -0x8))) + -0x100), a5);  /* 0x100dffa48 */
    /* 0x100dffa58: fadd s0, s2, s0 */
    /* 0x100dffa5c: fadd s1, s8, s1 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = *(uint32_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10))) + -0x100);  /* 0x100dffa60 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10))) + -0x100);  /* 0x100dffa60 */
    /* 0x100dffa64: fadd s0, s14, s0 */
    /* 0x100dffa68: fadd s1, s14, s1 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10))) + -0x100);  /* 0x100dffa6c */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10))) + -0x100);  /* 0x100dffa6c */
    /* 0x100dffa70: fmov s1, #2.00000000 */
    /* 0x100dffa88: fmov s0, s9 */
    t7 = sub_100c53ed0(a0, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, 0xffc10000, *(uint32_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10))) + -0x100), a5);  /* 0x100dffa90 */
    /* 0x100dffaa8: fmov s0, s9 */
    t8 = sub_100c54004(a0, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, 0xfffc0000, *(uint32_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10))) + -0x100), a5);  /* 0x100dffab0 */
    /* 0x100dffab8: fadd v0.2s, v12.2s, v0.2s */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x100dffabc */
    t9 = sub_100c5745c(a0, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0xff400000, *(uint64_t *)(0x142732000), *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10), a5);  /* 0x100dffad8 */
    t10 = sub_100dec45c(*(uint32_t *)(0x142732000 + 0x8), *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10), 0xff400000, *(uint64_t *)(0x142732000), *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10), a5);  /* 0x100dffae4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa218, t10));  /* table 101dfa218, 64 entries */  /* 0x100dffaf8 */
    return 0;  /* 0x100dffaf8 */
    *(uint64_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10))) + -0x100) = (0x40e00000 == (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) ? 1 : 0);  /* 0x100dffb0c */
    t11 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10))) + -0x100)) + ((0x40e00000 == (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) ? 1 : 0)));  /* 0x100dffb18 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100dffb24 */
    return 0;  /* 0x100dffb24 */
    /* 0x100dffb38: fmov s0, s8 */
    t12 = sub_100c54004(a0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10), *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10), a5);  /* 0x100dffb40 */
    t13 = ((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40e00000) == (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) ? 1 : 0);  /* 0x100dffb4c */
    *(uint64_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10))) + -0x100) = t13;  /* 0x100dffb54 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10))) + -0x100)) + (t13)));  /* runtime-computed target */  /* 0x100dffb6c */
    return 0;  /* 0x100dffb6c */
    goto L_100dff9d8;  /* 0x100dffb74 */
L_100dffb78:;
    t14 = sub_100c4ed58(a0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10), *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10), a5);  /* 0x100dffb7c */
    return (uint64_t)t14;  /* 0x100dffbac */
L_100dff5b4:;  /* target 0x100dff5b4 was not a block leader */
    /* control continues at the address above */
L_100dff87c:;  /* target 0x100dff87c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dffbb0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dffbb0 */
{
    uint64_t v8_6c8 = 0;  /* reconstructed temporary */
    uint64_t v8_6fc = 0;  /* reconstructed temporary */
    uint64_t v8_774 = 0;  /* reconstructed temporary */
    uint64_t v8_7ac = 0;  /* reconstructed temporary */
    uint64_t v8_7f8 = 0;  /* reconstructed temporary */
    uint64_t v9_778 = 0;  /* reconstructed temporary */
    uint64_t v10_808 = 0;  /* reconstructed temporary */
    uint64_t v11_804 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081a30)) == 0x0)) goto L_100dffcdc;  /* 0x100dffcd8 */
    goto L_100e004b8;  /* 0x100dffcd8 */
    *(uint8_t *)(0x101dc33ad) = 0x25;  /* 0x100dffd04 */
    *(uint8_t *)(0x101dc33ad + 0x1) = 0x64;  /* 0x100dffd14 */
    *(uint8_t *)(0x101dc33ad + 0x2) = 0x0;  /* 0x100dffd38 */
    *(uint8_t *)(0x101dc33a4) = 0xffffffffffffffdf;  /* 0x100dffd54 */
    *(uint8_t *)(0x101dc33a4 + 0x1) = 0x6c;  /* 0x100dffd64 */
    *(uint8_t *)(0x101dc33a4 + 0x2) = 0x79;  /* 0x100dffd74 */
    *(uint8_t *)(0x101dc33a4 + 0x3) = 0xb1;  /* 0x100dffd94 */
    *(uint8_t *)(0x101dc33a4 + 0x4) = 0x97;  /* 0x100dffdb4 */
    *(uint8_t *)(0x101dc33a4 + 0x5) = 0x1c;  /* 0x100dffdcc */
    *(uint8_t *)(0x101dc3393) = 0xab;  /* 0x100dffdf8 */
    *(uint8_t *)(0x101dc3393 + 0x1) = 0x65;  /* 0x100dffe08 */
    *(uint8_t *)(0x101dc3393 + 0x2) = 0x78;  /* 0x100dffe24 */
    *(uint8_t *)(0x101dc3393 + 0x3) = 0x74;  /* 0x100dffe44 */
    *(uint8_t *)(0x101dc3393 + 0x4) = 0x3a;  /* 0x100dffe64 */
    *(uint8_t *)(0x101dc3393 + 0x5) = 0x20;  /* 0x100dffe70 */
    *(uint8_t *)(0x101dc3393 + 0x6) = 0x22;  /* 0x100dffe80 */
    *(uint8_t *)(0x101dc3393 + 0x7) = 0xaaaaaa25;  /* 0x100dffe8c */
    *(uint8_t *)(0x101dc3393 + 0x8) = 0x73;  /* 0x100dffe9c */
    *(uint8_t *)(0x101dc3393 + 0x9) = 0xdd;  /* 0x100dffebc */
    *(uint8_t *)(0x101dc3393 + 0xa) = 0x0;  /* 0x100dffecc */
    *(uint8_t *)(0x101dc33c8) = 0x5b;  /* 0x100dffeec */
    *(uint8_t *)(0x101dc33c8 + 0x1) = 0x6d;  /* 0x100dfff10 */
    *(uint8_t *)(0x101dc33c8 + 0x2) = 0x7b;  /* 0x100dfff28 */
    *(uint8_t *)(0x101dc33c8 + 0x3) = 0x73;  /* 0x100dfff4c */
    *(uint8_t *)(0x101dc33c8 + 0x4) = 0x73;  /* 0x100dfff64 */
    *(uint8_t *)(0x101dc33c8 + 0x5) = 0x69;  /* 0x100dfff70 */
    *(uint8_t *)(0x101dc33c8 + 0x6) = 0x6f;  /* 0x100dfff84 */
    *(uint8_t *)(0x101dc33c8 + 0x7) = 0x67;  /* 0x100dfff94 */
    *(uint8_t *)(0x101dc33c8 + 0x8) = 0x7f;  /* 0x100dfffa8 */
    *(uint8_t *)(0x101dc33c8 + 0x9) = 0x70;  /* 0x100dfffbc */
    *(uint8_t *)(0x101dc33b7) = 0x30;  /* 0x100dfffd8 */
    *(uint8_t *)(0x101dc33b7 + 0x1) = 0x78;  /* 0x100dfffe8 */
    *(uint8_t *)(0x101dc33b7 + 0x2) = 0x3d;  /* 0x100dffffc */
    *(uint8_t *)(0x101dc33b7 + 0x3) = 0x30;  /* 0x100e0000c */
    *(uint8_t *)(0x101dc33b7 + 0x4) = 0x32;  /* 0x100e0001c */
    *(uint8_t *)(0x101dc33b7 + 0x5) = 0xa7;  /* 0x100e0003c */
    *(uint8_t *)(0x101dc33b7 + 0x6) = 0x25;  /* 0x100e00054 */
    *(uint8_t *)(0x101dc337e) = 0x43;  /* 0x100e00070 */
    *(uint8_t *)(0x101dc337e + 0x1) = 0x6f;  /* 0x100e00094 */
    *(uint8_t *)(0x101dc337e + 0x2) = 0x64;  /* 0x100e000b0 */
    *(uint8_t *)(0x101dc337e + 0x3) = 0x65;  /* 0x100e000c8 */
    *(uint8_t *)(0x101dc337e + 0x4) = 0x7f;  /* 0x100e000dc */
    *(uint8_t *)(0x101dc337e + 0x5) = 0x7f;  /* 0x100e000f0 */
    *(uint8_t *)(0x101dc337e + 0x6) = 0x79;  /* 0x100e00104 */
    *(uint8_t *)(0x101dc337e + 0x7) = 0x7f;  /* 0x100e00118 */
    *(uint8_t *)(0x101dc337e + 0x8) = 0x74;  /* 0x100e00124 */
    *(uint8_t *)(0x101dc337e + 0x9) = 0xff;  /* 0x100e00130 */
    *(uint8_t *)(0x101dc331d) = 0x7f;  /* 0x100e00158 */
    *(uint8_t *)(0x101dc331d + 0x1) = 0x54;  /* 0x100e00168 */
    *(uint8_t *)(0x101dc331d + 0x2) = 0x66;  /* 0x100e0017c */
    *(uint8_t *)(0x101dc331d + 0x3) = 0x2d;  /* 0x100e00190 */
    *(uint8_t *)(0x101dc331d + 0x4) = 0x38;  /* 0x100e001a8 */
    *(uint8_t *)(0x101dc331d + 0x5) = 0x0;  /* 0x100e001b8 */
    *(uint8_t *)(0x101dc332a) = 0x7777774f;  /* 0x100e001d4 */
    *(uint8_t *)(0x101dc332a + 0x1) = 0x66;  /* 0x100e001e4 */
    /* 0x100e001f0: bfxil w3, w1, #0, #5 */
    *(uint8_t *)(0x101dc332a + 0x2) = 0x86;  /* 0x100e001f4 */
    *(uint8_t *)(0x101dc332a + 0x3) = 0x73;  /* 0x100e00208 */
    *(uint8_t *)(0x101dc332a + 0x4) = 0x75;  /* 0x100e00220 */
    *(uint8_t *)(0x101dc332a + 0x5) = 0x74;  /* 0x100e00234 */
    *(uint8_t *)(0x101dc332a + 0x6) = 0x2f;  /* 0x100e00248 */
    *(uint8_t *)(0x101dc33d9) = 0x75;  /* 0x100e00270 */
    *(uint8_t *)(0x101dc33d9 + 0x1) = 0x2b;  /* 0x100e00280 */
    *(uint8_t *)(0x101dc33d9 + 0x2) = 0x75;  /* 0x100e00294 */
    *(uint8_t *)(0x101dc33d9 + 0x3) = 0xcf;  /* 0x100e002b4 */
    *(uint8_t *)(0x101dc33d9 + 0x4) = 0x34;  /* 0x100e002d8 */
    *(uint8_t *)(0x101dc33d9 + 0x5) = 0x55555558;  /* 0x100e002e4 */
    *(uint8_t *)(0x101dc33d9 + 0x6) = 0x0;  /* 0x100e002f4 */
    *(uint8_t *)(0x101dc3360) = 0x23;  /* 0x100e00320 */
    *(uint8_t *)(0x101dc3360 + 0x1) = 0x23;  /* 0x100e0032c */
    *(uint8_t *)(0x101dc3360 + 0x2) = 0x44;  /* 0x100e00344 */
    *(uint8_t *)(0x101dc3360 + 0x3) = 0x75;  /* 0x100e0035c */
    *(uint8_t *)(0x101dc3360 + 0x4) = 0xa1;  /* 0x100e00378 */
    *(uint8_t *)(0x101dc3360 + 0x5) = 0x75;  /* 0x100e00394 */
    *(uint8_t *)(0x101dc3360 + 0x6) = 0x67;  /* 0x100e003a8 */
    *(uint8_t *)(0x101dc3360 + 0x7) = 0x54;  /* 0x100e003c4 */
    *(uint8_t *)(0x101dc3360 + 0x8) = 0xffffff65;  /* 0x100e003d0 */
    *(uint8_t *)(0x101dc3360 + 0x9) = 0x78;  /* 0x100e003e0 */
    *(uint8_t *)(0x101dc3360 + 0xa) = 0x77;  /* 0x100e003f4 */
    *(uint8_t *)(0x101dc3360 + 0xb) = 0x45;  /* 0x100e00400 */
    *(uint8_t *)(0x101dc3360 + 0xc) = 0x6e;  /* 0x100e0041c */
    *(uint8_t *)(0x101dc3360 + 0xd) = 0x63;  /* 0x100e00438 */
    *(uint8_t *)(0x101dc3360 + 0xe) = 0x5555556f;  /* 0x100e00444 */
    *(uint8_t *)(0x101dc3360 + 0xf) = 0xfffffffffffffff7;  /* 0x100e00458 */
    *(uint8_t *)(0x101dc3360 + 0x10) = 0xd2;  /* 0x100e00478 */
    *(uint8_t *)(0x101dc3360 + 0x11) = 0x6e;  /* 0x100e00494 */
    *(uint8_t *)(0x101dc3360 + 0x12) = 0x67;  /* 0x100e004a4 */
    *(uint8_t *)(0x101dc3360 + 0x13) = 0x0;  /* 0x100e004b4 */
    *(uint64_t *)(0x102081a30) = 0x1;  /* 0x100e004bc */
    uint64_t t_4e0 = sub_100d108dc(0x101dc3393, 0x18, 0x101dc332a, 0x86, 0x60, a5);  /* 0x100e004e0 */
    /* decoy store removed: slot never read */
    /* 0x100e004f4: movi d0, #0000000000000000 */
    uint64_t t_504 = sub_100cecb68(0x101dc3360, 0x4, 0x27c1, ((uint64_t)ax_frame) + 0x0, 0x60, a5);  /* 0x100e00504 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa248, t_504));  /* table 101dfa248, 64 entries */  /* 0x100e00518 */
    return 0;  /* 0x100e00518 */
    /* 0x100e00524: movi d0, #0000000000000000 */
    uint64_t t_530 = sub_100cfa9a4(0x101dc332a, 0x0, 0x0, ((uint64_t)ax_frame) + 0x0, 0x60, a5);  /* 0x100e00530 */
    /* 0x100e0053c: movi d0, #0000000000000000 */
    uint64_t t_548 = sub_100cfa9a4(0x101dc331d, 0x0, 0x0, ((uint64_t)ax_frame) + 0x0, 0x60, a5);  /* 0x100e00548 */
    /* 0x100e00554: movi d0, #0000000000000000 */
    uint64_t t_560 = sub_100cfa9a4(0x101dc33a4, 0x0, 0x0, ((uint64_t)ax_frame) + 0x0, 0x60, a5);  /* 0x100e00560 */
    /* 0x100e0056c: movi d0, #0000000000000000 */
    uint64_t t_578 = sub_100cfa9a4(0x101dc337e, 0x0, 0x0, ((uint64_t)ax_frame) + 0x0, 0x60, a5);  /* 0x100e00578 */
    uint64_t t_57c = sub_100d00424(t_578, 0x0, 0x0, ((uint64_t)ax_frame) + 0x0, 0x60, a5);  /* 0x100e0057c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x0)) goto L_100e007b8;  /* 0x100e0059c */
L_100e005b8:;
    uint64_t t_5c4 = sub_100d7a918((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a0, 0x0, ((uint64_t)ax_frame) + 0x0, 0x60, a5);  /* 0x100e005c4 */
    uint64_t t_5cc = sub_100cfe5ac(t_5c4, a0, 0x0, ((uint64_t)ax_frame) + 0x0, 0x60, a5);  /* 0x100e005cc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + -0x10) = a0 - a0;  /* 0x100e005d8 */
    uint64_t t_5e4 = sub_100d108dc(0x101dc33ad, a0, 0x0, ((uint64_t)ax_frame) + 0x0, 0x60, a5);  /* 0x100e005e4 */
    uint64_t t_5ec = sub_100cfe5ac(t_5e4, a0, 0x0, ((uint64_t)ax_frame) + 0x0, 0x60, a5);  /* 0x100e005ec */
    /* decoy store removed: slot never read */
    if ((t_5c4 > 0x0)) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100e00608 */
    { /* branch to 0x100d79fec outside this function */ }  /* 0x100e00608 */
    uint64_t t_60c = sub_100cfe5ac(t_5ec, a0, 0x0, ((uint64_t)ax_frame) + 0x0, 0x60, a5);  /* 0x100e0060c */
    uint64_t t_61c = sub_100d108d4(a0, a0 + t_5c4, 0x0, ((uint64_t)ax_frame) + 0x0, 0x60, a5);  /* 0x100e0061c */
    uint64_t t_630 = sub_100ca3438(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1140), (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) & 0xffff, 0x0, ((uint64_t)ax_frame) + 0x0, 0x60, a5);  /* 0x100e00630 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa268, t_630));  /* table 101dfa268, 64 entries */  /* 0x100e00648 */
    return 0;  /* 0x100e00648 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dd9c30, 64 entries */  /* 0x100e00668 */
    return 0;  /* 0x100e00668 */
    /* 0x100e00674: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e00678 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e00680 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e00688 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e00690 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = 0x1;  /* 0x100e00694 */
    uint64_t t_6a4 = sub_100d108d4(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x0, ((uint64_t)ax_frame) + 0x0, 0x60, a5);  /* 0x100e006a4 */
    uint64_t t_6a8 = sub_100cfe5ac(t_6a4, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x0, ((uint64_t)ax_frame) + 0x0, 0x60, a5);  /* 0x100e006a8 */
    uint64_t t_6b8 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x0, ((uint64_t)ax_frame) + 0x0, 0x60, a5);  /* 0x100e006b8 */
    v8_6c8 = ((*(uint8_t *)(a0 + t_5c4)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e006c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa2b8, v8_6c8));  /* table 101dfa2b8, 64 entries */  /* 0x100e006dc */
    return 0;  /* 0x100e006dc */
    goto L_100e005b8;  /* 0x100e006ec */
L_100e006f0:;
    v8_6fc = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e006fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa268, v8_6fc));  /* table 101dfa268, 64 entries */  /* 0x100e00710 */
    return 0;  /* 0x100e00710 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dd9c30, 64 entries */  /* 0x100e00730 */
    return 0;  /* 0x100e00730 */
    /* 0x100e0073c: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e00740 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e00748 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e00750 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e00758 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = 0x1;  /* 0x100e0075c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + -0x10) = *(uint8_t *)((a0 + t_5c4) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)));  /* 0x100e00764 */
    uint64_t t_76c = sub_100d108dc(0x101dc33b7, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x0, ((uint64_t)ax_frame) + 0x0, 0x60, a5);  /* 0x100e0076c */
    v8_774 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e00774 */
    v9_778 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e00778 */
    /* decoy store removed: slot never read */
    if (((v9_778 + v8_774) == (a0 + t_5c4))) goto L_100e006a8;  /* 0x100e00798 */
    goto L_100e0064c;  /* 0x100e00798 */
    /* decoy store removed: slot never read */
    v8_7ac = ax_dispatch(0x101dd9c30, ((v9_778 + v8_774) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0));  /* 0x100e007ac */
    ax_indirect_jump(v8_7ac);  /* runtime-computed target */  /* 0x100e007b4 */
    return 0;  /* 0x100e007b4 */
    uint64_t t_7b8 = sub_100cf524c(t_76c, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x0, ((uint64_t)ax_frame) + 0x0, 0x60, a5);  /* 0x100e007b8 */
    return (uint64_t)t_7b8;  /* 0x100e007d8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x18) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dfa000;  /* 0x100e007e8 */
    v8_7f8 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e007f8 */
    v11_804 = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f0c)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e00804 */
    v10_808 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dfa000) + (v11_804));  /* 0x100e00808 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x14) = v11_804;  /* 0x100e0080c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dd9000;  /* 0x100e00818 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e00820 */
    ax_indirect_jump(v10_808);  /* runtime-computed target */  /* 0x100e00828 */
    return 0;  /* 0x100e00828 */
L_100e0082c:;
    *(uint64_t *)(((v8_7f8 + (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f0c))) + (*(uint32_t *)(v8_7f8 + 0x930)))) = *(uint32_t *)(v8_7f8 + 0x930);  /* 0x100e00838 */
L_100e0083c:;
    *(uint64_t *)(v8_7f8 + 0x92c) = *(uint32_t *)(v8_7f8 + 0x930);  /* 0x100e00840 */
    *(uint64_t *)(v8_7f8) = t_7b8;  /* 0x100e00844 */
    *(uint64_t *)(v8_7f8 + 0x930) = *(uint32_t *)((v8_7f8 + t_7b8) + (*(uint32_t *)(v8_7f8 + 0x930)));  /* 0x100e00854 */
    return (uint64_t)t_7b8;  /* 0x100e0085c */
L_100dffcdc:;  /* target 0x100dffcdc was not a block leader */
    /* control continues at the address above */
L_100e004b8:;  /* target 0x100e004b8 was not a block leader */
    /* control continues at the address above */
L_100e0064c:;  /* target 0x100e0064c was not a block leader */
    /* control continues at the address above */
L_100e006a8:;  /* target 0x100e006a8 was not a block leader */
    /* control continues at the address above */
L_100e007b8:;  /* target 0x100e007b8 was not a block leader */
    /* control continues at the address above */
}