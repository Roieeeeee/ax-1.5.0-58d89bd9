/* helpers around 0x100d00000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100d00018(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d00018 */
{
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x110];
    /* decoy store removed: slot never read */
    /* ldr s8, [x20 + 0x1150] (untracked base) */
    /* ldr w8, [x19 + 0x6c] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 > x0)) {
        goto L_100d00140;  /* 0x100d000bc */
    }
    /* ldr x9, [x19 + 0x50] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101d91000) + ((((*(uint32_t *)((x0) + (/* ubfx */ 0))) >> 0) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d000f0 */
    return 0;  /* 0x100d000f0 */
L_100d000f4:;
    uint64_t t_f8 = sub_100cfc29c(x19, x0, a2, a3, a4, a5);  /* 0x100d000f8 */
    /* 0x100d000fc: fmov s0, #-1.00000000 */
    uint64_t t_108 = sub_100d93044(t_f8, x0, x0, a3, a4, a5);  /* 0x100d00108 */
    /* 0x100d0010c: fcmp s8, s1 */
    /* 0x100d00110: fcsel s8, s8, s1, ge */
    /* ldr w8, [x19 + 0x6c] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101d91000) + (((x0 + x0) < x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d0013c */
    return 0;  /* 0x100d0013c */
L_100d00140:;
    /* ldr s0, [x20 + 0xcb0] (untracked base) */
    /* 0x100d00144: fmov s1, #2.00000000 */
    /* 0x100d00148: fmadd s0, s0, s1, s8 */
    return (uint64_t)t_108;  /* 0x100d00160 */
L_100d00164:;
    /* ldr x9, [x19 + 0x50] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + (((*(uint32_t *)((x0) + (/* ubfx */ 0))) >> (x0 + x0) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d00190 */
    return 0;  /* 0x100d00190 */
L_100d00194:;
    /* ldp x10, [x19 + 0x18] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)) + ((((x0 + x0) * x0 + x0) < (x0 + 0x101d91000) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d001b8 */
    return 0;  /* 0x100d001b8 */
L_100d001bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd4)) + ((((*(uint32_t *)((x0 + x0) * x0 + x0)) | x0) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d001e0 */
    return 0;  /* 0x100d001e0 */
L_100d001e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb4)) + ((((x0 + x0) + x0) < x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d00208 */
    return 0;  /* 0x100d00208 */
L_100d0020c:;
    uint64_t t_20c = sub_1017c410c(t_108, x0 + x0, x0, a3, a4, a5);  /* 0x100d0020c */
}

uint64_t sub_100d00210(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d00210 */
{
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* ldr w8, [x19 + 0x6c] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d002ac: movi d8, #0000000000000000 */
    if ((x0 > 0x0)) {
        goto L_100d003fc;  /* 0x100d002b4 */
    }
    /* ldr x9, [x19 + 0x50] (untracked base) */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)((x0) + (0x0))) | ~ 0x1) == 0x1)) goto L_100d003dc;  /* 0x100d00300 */
    goto L_100d0034c;  /* 0x100d00300 */
L_100d00304:;
    /* ldr x9, [x19 + 0x50] (untracked base) */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)((x0) + (0x0))) | ~ 0x1) == 0x1)) goto L_100d003dc;  /* 0x100d00348 */
L_100d0034c:;
    /* ldp x10, [x19 + 0x18] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92010, 0x1));  /* table 101d92010, 64 entries */  /* 0x100d00370 */
    return 0;  /* 0x100d00370 */
L_100d00374:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x0)) == 0x40000)) goto L_100d003dc;  /* 0x100d00390 */
L_100d00394:;
    uint64_t t_39c = sub_100cfc29c(x19, 0x0, a2, a3, a4, a5);  /* 0x100d0039c */
    /* 0x100d003a0: fmov s0, #-1.00000000 */
    uint64_t t_3ac = sub_100d93044(t_39c, 0x0, 0x1, a3, a4, a5);  /* 0x100d003ac */
    /* 0x100d003b0: fcmp s8, s0 */
    /* 0x100d003b4: fcsel s8, s8, s0, ge */
    /* ldr w8, [x19 + 0x6c] (untracked base) */
    /* decoy store removed: slot never read */
    if ((0x1 < x0)) goto L_100d00304;  /* 0x100d003d8 */
    goto L_100d003fc;  /* 0x100d003d8 */
L_100d003dc:;
    /* decoy store removed: slot never read */
    if ((0x2 < x0)) goto L_100d00304;  /* 0x100d003f8 */
L_100d003fc:;
    /* ldr s0, [x21 + 0xcb0] (untracked base) */
    /* 0x100d00400: fmov s1, #2.00000000 */
    /* 0x100d00404: fmadd s0, s0, s1, s8 */
    return (uint64_t)t_3ac;  /* 0x100d0041c */
L_100d00420:;
    uint64_t t_420 = sub_1017c45c0(t_3ac, 0x0, 0x1, a3, a4, a5);  /* 0x100d00420 */
}

uint64_t sub_100d00424(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d00424 */
{
    uint64_t v8_66c = 0;  /* reconstructed temporary */
    uint64_t v8_708 = 0;  /* reconstructed temporary */
    uint64_t v8_764 = 0;  /* reconstructed temporary */
    uint64_t v8_c30 = 0;  /* reconstructed temporary */
    uint64_t v8_c98 = 0;  /* reconstructed temporary */
    uint64_t v9_774 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1d0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080f28)) == 0x0)) goto L_100d00790;  /* 0x100d00570 */
    *(uint64_t *)(0x102080f28) = 0x1;  /* 0x100d00578 */
    /* decoy store removed: slot never read */
    if ((x19 == 0x0)) goto L_100d00c3c;  /* 0x100d0059c */
    /* ldrb w8, [x19 + 0x237] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92070, x0));  /* table 101d92070, 64 entries */  /* 0x100d005b4 */
    return 0;  /* 0x100d005b4 */
    uint64_t t_5bc = sub_100cf04f0(x19, a1, a2, a3, a4, a5);  /* 0x100d005bc */
    uint64_t t_5c0 = sub_100d00018(t_5bc, a1, a2, a3, a4, a5);  /* 0x100d005c0 */
    /* 0x100d005c4: fmov s8, s0 */
    uint64_t t_5cc = sub_100cfd6a8(0x1, a1, a2, a3, a4, a5);  /* 0x100d005cc */
    uint64_t t_5d0 = sub_100defcc4(t_5cc, a1, a2, a3, a4, a5);  /* 0x100d005d0 */
    /* ldrb w8, [x19 + 0x24a] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92080, x0));  /* table 101d92080, 64 entries */  /* 0x100d005e8 */
    return 0;  /* 0x100d005e8 */
    /* 0x100d005ec: fmov s9, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0)) goto L_100d00714;  /* 0x100d00614 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) > 0x0)) {
        goto L_100d00714;  /* 0x100d00638 */
        uint64_t t_640 = sub_100cfdba4(0x0, a1, a2, a3, a4, a5);  /* 0x100d00640 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d920c0, t_640));  /* table 101d920c0, 64 entries */  /* 0x100d00654 */
        return 0;  /* 0x100d00654 */
        /* decoy store removed: slot never read */
        v8_66c = ax_dispatch(0x101d920f0, (0x1 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? 1 : 0));  /* 0x100d0066c */
        ax_indirect_jump(v8_66c);  /* runtime-computed target */  /* 0x100d00674 */
        return 0;  /* 0x100d00674 */
        uint64_t t_67c = sub_100cfca28(0x1, a1, a2, a3, a4, a5);  /* 0x100d0067c */
        /* decoy store removed: slot never read */
        if (((t_67c | 0xffffefff) == 0x1)) {
            goto L_100d006e0;  /* 0x100d006a8 */
            /* decoy store removed: slot never read */
            if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0)) goto L_100d006e0;  /* 0x100d006d0 */
            uint64_t t_6d8 = sub_100cfc29c(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298), 0x1, a2, a3, a4, a5);  /* 0x100d006d8 */
            uint64_t t_6e4 = sub_100de0dc4(0x1, 0x1, a2, a3, a4, a5);  /* 0x100d006e4 */
            uint64_t t_6ec = sub_100d00ce8(t_6d8, 0x1, a2, a3, a4, a5);  /* 0x100d006ec */
            uint64_t t_6f0 = sub_100de2c30(t_6ec, 0x1, a2, a3, a4, a5);  /* 0x100d006f0 */
            /* decoy store removed: slot never read */
            v8_708 = ax_dispatch(0x101d920f0, (0x2 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? 1 : 0));  /* 0x100d00708 */
            ax_indirect_jump(v8_708);  /* runtime-computed target */  /* 0x100d00710 */
            return 0;  /* 0x100d00710 */
            uint64_t t_714 = sub_100ded754(t_6f0, 0x1, a2, a3, a4, a5);  /* 0x100d00714 */
            /* 0x100d00718: fmov s10, s1 */
            uint64_t t_720 = sub_100ded1c0(0x1, 0x1, a2, a3, a4, a5);  /* 0x100d00720 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d920b0, t_720));  /* table 101d920b0, 64 entries */  /* 0x100d00734 */
            return 0;  /* 0x100d00734 */
            /* decoy store removed: slot never read */
            if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0)) {
                v8_764 = ((*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x20a)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? 1 : 0);  /* 0x100d00764 */
                /* 0x100d00768: fadd s0, s8, s9 */
                /* 0x100d0076c: fcmp s10, s0 */
                /* 0x100d00770: fccmp s10, s9, #8, mi */
                v9_774 = ((*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x20a)) >= (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? 1 : 0);  /* 0x100d00774 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101d92110, v8_764 & v9_774));  /* table 101d92110, 64 entries */  /* 0x100d0078c */
                return 0;  /* 0x100d0078c */
                *(uint8_t *)(0x101d7eb50) = 0x43;  /* 0x100d007b4 */
                *(uint8_t *)(0x101d7eb50 + 0x1) = 0x6d;  /* 0x100d007cc */
                *(uint8_t *)(0x101d7eb50 + 0x2) = 0x6c;  /* 0x100d007dc */
                *(uint8_t *)(0x101d7eb50 + 0x3) = 0x7c;  /* 0x100d007f4 */
                *(uint8_t *)(0x101d7eb50 + 0x4) = 0x20;  /* 0x100d00804 */
                *(uint8_t *)(0x101d7eb50 + 0x5) = 0x73;  /* 0x100d00814 */
                *(uint8_t *)(0x101d7eb50 + 0x6) = 0x68;  /* 0x100d00824 */
                /* 0x100d00834: bfxil w12, w14, #0, #1 */
                *(uint8_t *)(0x101d7eb50 + 0x7) = 0x6e;  /* 0x100d00840 */
                *(uint8_t *)(0x101d7eb50 + 0x8) = 0xffffff75;  /* 0x100d0084c */
                *(uint8_t *)(0x101d7eb50 + 0x9) = 0xef;  /* 0x100d00864 */
                *(uint8_t *)(0x101d7eb50 + 0xa) = 0x57;  /* 0x100d00880 */
                *(uint8_t *)(0x101d7eb50 + 0xb) = 0xfffffffffffffffb;  /* 0x100d00894 */
                *(uint8_t *)(0x101d7eb50 + 0xc) = 0x6f;  /* 0x100d008b8 */
                *(uint8_t *)(0x101d7eb50 + 0xd) = 0xffffff6e;  /* 0x100d008c4 */
                *(uint8_t *)(0x101d7eb50 + 0xe) = 0xffffff6c;  /* 0x100d008d0 */
                *(uint8_t *)(0x101d7eb50 + 0xf) = 0x79;  /* 0x100d008e0 */
                *(uint8_t *)(0x101d7eb50 + 0x10) = 0x20;  /* 0x100d008fc */
                *(uint8_t *)(0x101d7eb50 + 0x11) = 0x7e;  /* 0x100d00910 */
                *(uint8_t *)(0x101d7eb50 + 0x12) = 0x7d;  /* 0x100d00928 */
                *(uint8_t *)(0x101d7eb50 + 0x13) = 0x20;  /* 0x100d00944 */
                *(uint8_t *)(0x101d7eb50 + 0x14) = 0x7c;  /* 0x100d00958 */
                *(uint8_t *)(0x101d7eb50 + 0x15) = 0x7f;  /* 0x100d0096c */
                *(uint8_t *)(0x101d7eb50 + 0x16) = 0x6e;  /* 0x100d00988 */
                *(uint8_t *)(0x101d7eb50 + 0x17) = 0x65;  /* 0x100d009a4 */
                *(uint8_t *)(0x101d7eb50 + 0x18) = 0x99999920;  /* 0x100d009b0 */
                *(uint8_t *)(0x101d7eb50 + 0x19) = 0x88;  /* 0x100d009d0 */
                *(uint8_t *)(0x101d7eb50 + 0x1a) = 0x97;  /* 0x100d009f0 */
                *(uint8_t *)(0x101d7eb50 + 0x1b) = 0x69;  /* 0x100d00a00 */
                *(uint8_t *)(0x101d7eb50 + 0x1c) = 0x6c;  /* 0x100d00a10 */
                *(uint8_t *)(0x101d7eb50 + 0x1d) = 0x65;  /* 0x100d00a28 */
                *(uint8_t *)(0x101d7eb50 + 0x1e) = 0x20;  /* 0x100d00a38 */
                *(uint8_t *)(0x101d7eb50 + 0x1f) = 0x69;  /* 0x100d00a48 */
                *(uint8_t *)(0x101d7eb50 + 0x20) = 0x6e;  /* 0x100d00a58 */
                *(uint8_t *)(0x101d7eb50 + 0x21) = 0x20;  /* 0x100d00a7c */
                *(uint8_t *)(0x101d7eb50 + 0x22) = 0x5b;  /* 0x100d00a90 */
                *(uint8_t *)(0x101d7eb50 + 0x23) = 0x6f;  /* 0x100d00aa8 */
                *(uint8_t *)(0x101d7eb50 + 0x24) = 0x67;  /* 0x100d00ab8 */
                *(uint8_t *)(0x101d7eb50 + 0x25) = 0x69;  /* 0x100d00ac4 */
                *(uint8_t *)(0x101d7eb50 + 0x26) = 0x6e;  /* 0x100d00ad4 */
                *(uint8_t *)(0x101d7eb50 + 0x27) = 0x54;  /* 0x100d00ae4 */
                *(uint8_t *)(0x101d7eb50 + 0x28) = 0x61;  /* 0x100d00b08 */
                *(uint8_t *)(0x101d7eb50 + 0x29) = 0x62;  /* 0x100d00b24 */
                *(uint8_t *)(0x101d7eb50 + 0x2a) = 0x6c;  /* 0x100d00b34 */
                *(uint8_t *)(0x101d7eb50 + 0x2b) = 0x45;  /* 0x100d00b4c */
                *(uint8_t *)(0x101d7eb50 + 0x2c) = 0x28;  /* 0x100d00b68 */
                *(uint8_t *)(0x101d7eb50 + 0x2d) = 0x29;  /* 0x100d00b80 */
                *(uint8_t *)(0x101d7eb50 + 0x2e) = 0x20;  /* 0x100d00b90 */
                *(uint8_t *)(0x101d7eb50 + 0x2f) = 0x7f;  /* 0x100d00ba4 */
                *(uint8_t *)(0x101d7eb50 + 0x30) = 0x63;  /* 0x100d00bb4 */
                *(uint8_t *)(0x101d7eb50 + 0x31) = 0x6f;  /* 0x100d00bc4 */
                *(uint8_t *)(0x101d7eb50 + 0x32) = 0x70;  /* 0x100d00bd4 */
                *(uint8_t *)(0x101d7eb50 + 0x33) = 0x65;  /* 0x100d00bec */
                *(uint8_t *)(0x101d7eb50 + 0x34) = 0x21;  /* 0x100d00bfc */
                *(uint8_t *)(0x101d7eb50 + 0x35) = 0x0;  /* 0x100d00c0c */
                *(uint64_t *)(ax_dispatch(0x101d92110, v8_764 & v9_774)) = 0x1;  /* 0x100d00c14 */
                /* decoy store removed: slot never read */
                v8_c30 = ax_dispatch(0x101d92050, ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) == 0x0 ? 1 : 0));  /* 0x100d00c30 */
                ax_indirect_jump(v8_c30);  /* runtime-computed target */  /* 0x100d00c38 */
                return 0;  /* 0x100d00c38 */
                uint64_t t_c44 = sub_100d8ab40(0x101d7eb50, 0x1, a2, a3, a4, a5);  /* 0x100d00c44 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101d92060, t_c44));  /* table 101d92060, 64 entries */  /* 0x100d00c58 */
                return 0;  /* 0x100d00c58 */
            L_100d00c5c:;
                return (uint64_t)t_c44;  /* 0x100d00c78 */
                /* 0x100d00c88: fadd s0, s8, s9 */
                /* 0x100d00c8c: fcmp s10, s0 */
                /* 0x100d00c90: fccmp s10, s9, #8, mi */
                v8_c98 = (-1 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? 1 : 0) & (-1 >= (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? 1 : 0);  /* 0x100d00c98 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b4)) + (v8_c98)));  /* runtime-computed target */  /* 0x100d00cac */
                return 0;  /* 0x100d00cac */
            L_100d00cb0:;
                if (((x30 ^ x30 >> 62) & 1) == 0) {
                L_100d00cdc:;
                    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d00cdc */
                }
                { /* branch to 0x100cf831c outside this function */ }  /* 0x100d00ce0 */
            L_100d00ce4:;
                uint64_t t_ce4 = sub_1017c4a98(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c), 0x1, a2, a3, a4, a5);  /* 0x100d00ce4 */
            }
            /* control continues at the address above */
            }
        /* control continues at the address above */
    L_100d006e0:;  /* target 0x100d006e0 was not a block leader */
        /* control continues at the address above */
    L_100d00714:;  /* target 0x100d00714 was not a block leader */
        /* control continues at the address above */
    L_100d00790:;  /* target 0x100d00790 was not a block leader */
        /* control continues at the address above */
    L_100d00c3c:;  /* target 0x100d00c3c was not a block leader */
        /* control continues at the address above */
            }
    /* control continues at the address above */
}

uint64_t sub_100d00ce8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d00ce8 */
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
    uint64_t d12 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x3e0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080f2c)) == 0x0)) goto L_100d00fe0;  /* 0x100d00fdc */
    goto L_100d014ec;  /* 0x100d00fdc */
    *(uint8_t *)(0x101d7ebe0) = 0x43;  /* 0x100d01010 */
    *(uint8_t *)(0x101d7ebe0 + 0x1) = 0x9e;  /* 0x100d01030 */
    *(uint8_t *)(0x101d7ebe0 + 0x2) = 0x6c;  /* 0x100d0104c */
    *(uint8_t *)(0x101d7ebe0 + 0x3) = 0x6c;  /* 0x100d01068 */
    *(uint8_t *)(0x101d7ebe0 + 0x4) = 0x20;  /* 0x100d01078 */
    *(uint8_t *)(0x101d7ebe0 + 0x5) = 0x73;  /* 0x100d01088 */
    *(uint8_t *)(0x101d7ebe0 + 0x6) = 0x68;  /* 0x100d01098 */
    *(uint8_t *)(0x101d7ebe0 + 0x7) = 0x90;  /* 0x100d010b8 */
    *(uint8_t *)(0x101d7ebe0 + 0x8) = 0x44444475;  /* 0x100d010c4 */
    *(uint8_t *)(0x101d7ebe0 + 0x9) = 0xffffff6c;  /* 0x100d010d0 */
    *(uint8_t *)(0x101d7ebe0 + 0xa) = 0x64;  /* 0x100d010e0 */
    *(uint8_t *)(0x101d7ebe0 + 0xb) = 0x20;  /* 0x100d010f8 */
    *(uint8_t *)(0x101d7ebe0 + 0xc) = 0x6f;  /* 0x100d01114 */
    *(uint8_t *)(0x101d7ebe0 + 0xd) = 0x6e;  /* 0x100d01120 */
    *(uint8_t *)(0x101d7ebe0 + 0xe) = 0xffffff6c;  /* 0x100d0112c */
    *(uint8_t *)(0x101d7ebe0 + 0xf) = 0x7d;  /* 0x100d01144 */
    *(uint8_t *)(0x101d7ebe0 + 0x10) = 0x20;  /* 0x100d01150 */
    *(uint8_t *)(0x101d7ebe0 + 0x11) = 0x62;  /* 0x100d01160 */
    *(uint8_t *)(0x101d7ebe0 + 0x12) = 0x65;  /* 0x100d01170 */
    *(uint8_t *)(0x101d7ebe0 + 0x13) = 0x20;  /* 0x100d0117c */
    *(uint8_t *)(0x101d7ebe0 + 0x14) = 0x64;  /* 0x100d0118c */
    *(uint8_t *)(0x101d7ebe0 + 0x15) = 0x90;  /* 0x100d011ac */
    *(uint8_t *)(0x101d7ebe0 + 0x16) = 0x6e;  /* 0x100d011bc */
    *(uint8_t *)(0x101d7ebe0 + 0x17) = 0x65;  /* 0x100d011cc */
    *(uint8_t *)(0x101d7ebe0 + 0x18) = 0x20;  /* 0x100d011dc */
    *(uint8_t *)(0x101d7ebe0 + 0x19) = 0x77;  /* 0x100d011ec */
    *(uint8_t *)(0x101d7ebe0 + 0x1a) = 0x97;  /* 0x100d0120c */
    *(uint8_t *)(0x101d7ebe0 + 0x1b) = 0x96;  /* 0x100d0122c */
    *(uint8_t *)(0x101d7ebe0 + 0x1c) = 0x7e;  /* 0x100d01240 */
    *(uint8_t *)(0x101d7ebe0 + 0x1d) = 0x65;  /* 0x100d01258 */
    *(uint8_t *)(0x101d7ebe0 + 0x1e) = 0x20;  /* 0x100d01268 */
    *(uint8_t *)(0x101d7ebe0 + 0x1f) = 0x69;  /* 0x100d01278 */
    *(uint8_t *)(0x101d7ebe0 + 0x20) = 0x6e;  /* 0x100d01288 */
    *(uint8_t *)(0x101d7ebe0 + 0x21) = 0x3b;  /* 0x100d0129c */
    *(uint8_t *)(0x101d7ebe0 + 0x22) = 0x4b;  /* 0x100d012b4 */
    *(uint8_t *)(0x101d7ebe0 + 0x23) = 0x65;  /* 0x100d012c0 */
    *(uint8_t *)(0x101d7ebe0 + 0x24) = 0x67;  /* 0x100d012cc */
    *(uint8_t *)(0x101d7ebe0 + 0x25) = 0x69;  /* 0x100d012d8 */
    /* 0x100d012e4: bfxil w15, w13, #0, #5 */
    *(uint8_t *)(0x101d7ebe0 + 0x26) = 0x8e;  /* 0x100d012e8 */
    *(uint8_t *)(0x101d7ebe0 + 0x27) = 0x5d;  /* 0x100d01300 */
    *(uint8_t *)(0x101d7ebe0 + 0x28) = 0x61;  /* 0x100d0131c */
    *(uint8_t *)(0x101d7ebe0 + 0x29) = 0x62;  /* 0x100d01328 */
    *(uint8_t *)(0x101d7ebe0 + 0x2a) = 0x6c;  /* 0x100d01338 */
    *(uint8_t *)(0x101d7ebe0 + 0x2b) = 0x3;  /* 0x100d01350 */
    *(uint8_t *)(0x101d7ebe0 + 0x2c) = 0x28;  /* 0x100d01370 */
    *(uint8_t *)(0x101d7ebe0 + 0x2d) = 0x39;  /* 0x100d013ac */
    *(uint8_t *)(0x101d7ebe0 + 0x2e) = 0x31;  /* 0x100d013b8 */
    *(uint8_t *)(0x101d7ebe0 + 0x2f) = 0x73;  /* 0x100d013d0 */
    *(uint8_t *)(0x101d7ebe0 + 0x30) = 0x63;  /* 0x100d013f4 */
    *(uint8_t *)(0x101d7ebe0 + 0x31) = 0x6f;  /* 0x100d013fc */
    *(uint8_t *)(0x101d7ebe0 + 0x32) = 0xffffffe9;  /* 0x100d01414 */
    *(uint8_t *)(0x101d7ebe0 + 0x33) = 0x65;  /* 0x100d0141c */
    *(uint8_t *)(0x101d7ebe0 + 0x34) = 0x21;  /* 0x100d01434 */
    *(uint8_t *)(0x101d7ebe0 + 0x35) = 0x8;  /* 0x100d0144c */
    *(uint8_t *)(0x101d7eb93) = 0x2f;  /* 0x100d01450 */
    *(uint8_t *)(0x101d7eb93 + 0x1) = 0xffffffffffffffe7;  /* 0x100d0146c */
    *(uint8_t *)(0x101d7eb93 + 0x2) = 0x0;  /* 0x100d01478 */
    *(uint8_t *)(0x101d7eb8b) = 0xffffff25;  /* 0x100d01488 */
    *(uint8_t *)(0x101d7eb8b + 0x1) = 0x2e;  /* 0x100d014a8 */
    *(uint8_t *)(0x101d7eb8b + 0x2) = 0x2a;  /* 0x100d014c0 */
    *(uint8_t *)(0x101d7eb8b + 0x3) = 0x73;  /* 0x100d014d8 */
    *(uint8_t *)(0x101d7eb8b + 0x4) = 0x0;  /* 0x100d014e8 */
    *(uint64_t *)(0x102080f2c) = 0x1;  /* 0x100d014f0 */
    /* ldrb w8, [x20 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92130, x0));  /* table 101d92130, 64 entries */  /* 0x100d01558 */
    return 0;  /* 0x100d01558 */
    /* decoy store removed: slot never read */
    if ((x28 == 0x0)) {
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* ldrsw x25, [x28 + 0x74] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x1)) goto L_100d01f4c;  /* 0x100d015a4 */
        /* decoy store removed: slot never read */
        /* 0x100d015b8: smaddl x9, w25, w9, x8 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100d015cc: ccmp x9, x8, #2, ge */
        /* decoy store removed: slot never read */
        if ((x0 >= 0x0)) goto L_100d01f50;  /* 0x100d015e4 */
        t1 = sub_100d92040((a0 == 0x0 ? 0x10191c0c2 : a0), 0x0, 0xac, a3, a4, a5);  /* 0x100d01600 */
        /* 0x100d01608: fmov s0, #-1.00000000 */
        /* decoy store removed: slot never read */
        t2 = sub_100d93044((a0 == 0x0 ? 0x10191c0c2 : a0), t1, 0x1, a3, a4, a5);  /* 0x100d0161c */
        /* 0x100d01620: fmov s12, s0 */
        /* 0x100d01624: fmov s13, s1 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = s0;  /* 0x100d01628 */
        /* decoy store removed: slot never read */
        t3 = sub_100cfcb70(x28, x0, 0x1, a3, a4, a5);  /* 0x100d01644 */
        /* 0x100d01648: fmov s8, s0 */
        /* 0x100d0164c: fmov s10, s1 */
        /* 0x100d01650: fmov s9, s2 */
        /* 0x100d01654: fmov s11, s3 */
        /* ldp s0, [x28 + 0x84] (untracked base) */
        /* 0x100d0165c: fmov s2, #-2.00000000 */
        /* 0x100d01660: fmadd s0, s1, s2, s0 */
        /* 0x100d01664: fcmp s13, s0 */
        /* 0x100d01668: fcsel s13, s13, s0, ge */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = 0;  /* 0x100d01670 */
        /* ldr w8, [x28 + 0x4] (untracked base) */
        /* 0x100d01684: fmov s14, w20 */
        /* decoy store removed: slot never read */
        if ((x0 == x0)) goto L_100d016c0;  /* 0x100d0169c */
        /* ldr w8, [x200] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == x0)) {
            /* 0x100d016c0: fadd s0, s12, s14 */
            /* 0x100d016c4: movi d15, #0000000000000000 */
            /* 0x100d016c8: fadd s0, s0, s15 */
            /* ldr s1, [x20 + 0x4c] (untracked base) */
        L_100d016d0:;
            /* 0x100d016d0: fcmp s0, s9 */
            /* 0x100d016d4: fcsel s2, s0, s9, mi */
            /* 0x100d016d8: movi d12, #0000000000000000 */
        L_100d016dc:;
            /* 0x100d016dc: fcmp s1, s2 */
            /* 0x100d016e0: fcsel s1, s1, s2, ge */
            /* ldr s2, [x20 + 0x50] (untracked base) */
            /* 0x100d016e8: fcmp s2, s0 */
            /* 0x100d016ec: fcsel s0, s2, s0, ge */
            /* [x20 + 0x4c] = x0; (untracked base) */  /* 0x100d016f0 */
            /* [x20 + 0x54] = x0; (untracked base) */  /* 0x100d016f0 */
            t4 = sub_100d9c6f0(x20, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), x0, a3, a4, a5);  /* 0x100d01700 */
            /* 0x100d01708: fadd s0, s10, s13 */
            /* 0x100d01714: fmov s2, #2.00000000 */
            /* 0x100d01718: fmadd s0, s1, s2, s0 */
            /* 0x100d0171c: fcmp s11, s0 */
            *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0);  /* 0x100d01720 */
            *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0);  /* 0x100d01720 */
            /* 0x100d01724: fcsel s0, s11, s0, ge */
            *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0);  /* 0x100d01728 */
            *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0);  /* 0x100d01728 */
            *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) = 0;  /* 0x100d0172c */
            *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + 0x4) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0);  /* 0x100d01730 */
            /* 0x100d01734: fmov s0, #-1.00000000 */
            t5 = sub_100dc9ad0(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), x0, a3, a4, a5);  /* 0x100d0173c */
            t6 = sub_100dc9c3c((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, t4, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a4, a5);  /* 0x100d01750 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d921c0, t6));  /* table 101d921c0, 64 entries */  /* 0x100d01764 */
            return 0;  /* 0x100d01764 */
            goto L_100d01e24;  /* 0x100d01768 */
        }
        t7 = sub_100d8ab40(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0) + 0x101d7e000, t4, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a4, a5);  /* 0x100d01774 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d92150, t7));  /* table 101d92150, 64 entries */  /* 0x100d01788 */
        return 0;  /* 0x100d01788 */
        t8 = sub_1017c5dbc(t7, t4, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a4, a5);  /* 0x100d0178c */
        /* ldrsh w8, [x28 + 0x20e] (untracked base) */
        t9 = sub_100d1131c((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, t4, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a5);  /* 0x100d017b8 */
        /* decoy store removed: slot never read */
        t10 = (*(uint8_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) | (*(uint8_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d017c8 */
        /* decoy store removed: slot never read */
        t11 = ax_dispatch(0x101d921d0, (t10 | (0x101d92190 == x0 ? 1 : 0)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0)));  /* 0x100d017e0 */
        ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100d017e8 */
        return 0;  /* 0x100d017e8 */
        /* ldr w8, [x28 + 0x94] (untracked base) */
        t12 = ((x0 + (x0 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0)))) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0)) ? 1 : 0);  /* 0x100d01800 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d921e0, t12));  /* table 101d921e0, 64 entries */  /* 0x100d01818 */
        return 0;  /* 0x100d01818 */
        goto L_100d018b4;  /* 0x100d01820 */
        }
    /* 0x100d01838: fmadd s0, s0, s2, s1 */
    /* 0x100d0183c: fcvtzs s0, s0 */
    /* 0x100d01840: scvtf s15, s0 */
    /* ldrsh w8, [x20 + 0x5e] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > 0x3f266666)) goto L_100d01a14;  /* 0x100d01860 */
    /* 0x100d0186c: fadd s0, s12, s14 */
    /* 0x100d01870: movi d12, #0000000000000000 */
    /* 0x100d01874: fadd s0, s0, s12 */
    /* 0x100d01878: fadd s0, s0, s15 */
    /* ldr s1, [x20 + 0x4c] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x3f266666)) goto L_100d01894;  /* 0x100d01890 */
    goto L_100d01a80;  /* 0x100d01890 */
    goto L_100d016d0;  /* 0x100d01894 */
L_100d01898:;
L_100d018b4:;
    /* 0x100d018b4: fmov s0, #1.00000000 */
    t13 = sub_100d89ffc(((ax_dispatch(0x101d921b0, (x0 == 0x3f266666 ? 1 : 0))) != x0 ? x0 : /* cinc */ 0), t4, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a5);  /* 0x100d018b8 */
    /* ldr w2, [x28 + 0x74] (untracked base) */
    t14 = sub_100cfcd40(x0, t13, x0, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a5);  /* 0x100d018c8 */
    t15 = sub_100d93cb8((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, t4, x0, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a5);  /* 0x100d018d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d921f0, *(uint8_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)));  /* table 101d921f0, 64 entries */  /* 0x100d018f0 */
    return 0;  /* 0x100d018f0 */
    /* 0x100d01900: fmov s2, #-0.50000000 */
    /* 0x100d01904: fmadd s0, s0, s2, s1 */
    *(uint64_t *)(x20 + 0x11c) = *(uint32_t *)(x20 + 0x11c);  /* 0x100d01908 */
    /* 0x100d0190c: fsub s0, s9, s15 */
    /* 0x100d01910: fsub s0, s0, s12 */
    /* 0x100d01914: fcmp s0, s14 */
    /* 0x100d01918: fcsel s9, s0, s14, ge */
    /* ldr w8, [x28 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | (*(uint32_t *)(x20 + 0x11c))) == (x0 ^ (*(uint32_t *)(x20 + 0x11c))))) goto L_100d01ce0;  /* 0x100d01944 */
    goto L_100d01cb8;  /* 0x100d01944 */
    /* [x28 + 0x216] = t4; (untracked base) */  /* 0x100d0194c */
    /* 0x100d0195c: fmov s2, #-0.50000000 */
    /* 0x100d01960: fmadd s0, s0, s2, s1 */
    *(uint64_t *)(x20 + 0x11c) = *(uint32_t *)(x20 + 0x11c);  /* 0x100d01964 */
    /* ldr w8, [x28 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(x20 + 0x11c)))) goto L_100d01c80;  /* 0x100d01984 */
    /* 0x100d01988: fmov s0, #-1.00000000 */
    t16 = sub_100ded6ac(*(uint32_t *)(x20 + 0x11c), t4, x0, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a5);  /* 0x100d01990 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92210, t16));  /* table 101d92210, 64 entries */  /* 0x100d019a4 */
    return 0;  /* 0x100d019a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92220, *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + (*(uint32_t *)(x20 + 0x11c)))));  /* table 101d92220, 64 entries */  /* 0x100d019c4 */
    return 0;  /* 0x100d019c4 */
    /* [x28 + 0x218] = t4; (untracked base) */  /* 0x100d019c8 */
    /* ldrh w8, [x28 + 0x78] (untracked base) */
    /* [x28 + 0x7a] = x0; (untracked base) */  /* 0x100d019d0 */
    /* 0x100d019dc: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((x0 < 0)) goto L_100d01a88;  /* 0x100d019f4 */
    /* 0x100d019f8: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((x0 > (*(uint32_t *)(x20 + 0x11c)))) goto L_100d01b58;  /* 0x100d01a10 */
    goto L_100d01c80;  /* 0x100d01a10 */
    t17 = (ax_dispatch(0x101d92280, (x0 > (*(uint32_t *)(x20 + 0x11c)) ? 1 : 0))) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc));  /* 0x100d01a14 */
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + -0x10) = t17 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc));  /* 0x100d01a1c */
    t18 = sub_100d7e744(t16, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc) + 0x101d7e000, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a5);  /* 0x100d01a34 */
    /* decoy store removed: slot never read */
    /* 0x100d01a40: fmov s15, s8 */
    /* 0x100d01a4c: fmov s0, #-1.00000000 */
    t19 = sub_100d93044(t16, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a5);  /* 0x100d01a5c */
    /* 0x100d01a60: fadd s1, s8, s0 */
    /* 0x100d01a64: fmov s8, s15 */
    /* 0x100d01a6c: fadd s0, s12, s14 */
    /* 0x100d01a70: fmov s12, s1 */
    /* 0x100d01a74: fadd s0, s1, s0 */
    /* 0x100d01a78: fadd s0, s0, s15 */
    /* 0x100d01a80: fmov s2, s9 */
    goto L_100d016dc;  /* 0x100d01a84 */
L_100d01a88:;
    /* 0x100d01a8c: fcmp s0, s8 */
    /* decoy store removed: slot never read */
    if ((x0 < 0)) goto L_100d01aa8;  /* 0x100d01aa4 */
    goto L_100d01b34;  /* 0x100d01aa4 */
    /* decoy store removed: slot never read */
    t20 = ax_dispatch(0x101d92250, ((*(int16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x5a)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe0)) ? 1 : 0));  /* 0x100d01abc */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100d01ac4 */
    return 0;  /* 0x100d01ac4 */
    t21 = sub_100ceef8c(t1, *(int16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x5a), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a5);  /* 0x100d01acc */
    t22 = (*(uint32_t *)(t21)) | (*(uint32_t *)(*(uint64_t *)(0x1020f86a0))) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe0));  /* 0x100d01ae0 */
    /* decoy store removed: slot never read */
    if ((t22 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe0)))) goto L_100d01b00;  /* 0x100d01afc */
    goto L_100d01b34;  /* 0x100d01afc */
    /* ldrsh w9, [x28 + 0x22a] (untracked base) */
    /* decoy store removed: slot never read */
    t23 = ax_dispatch(0x101d92270, ((*(int16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x58)) < x0 ? 1 : 0) ^ ((*(int16_t *)(t21 + 0x58)) >= x0 ? 1 : 0));  /* 0x100d01b28 */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100d01b30 */
    return 0;  /* 0x100d01b30 */
    /* 0x100d01b3c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(t21 + 0x58)) > x0)) goto L_100d01b58;  /* 0x100d01b54 */
    goto L_100d01c80;  /* 0x100d01b54 */
    /* 0x100d01b60: fcmp s0, s9 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(t21 + 0x58)) > x0)) goto L_100d01b7c;  /* 0x100d01b78 */
    goto L_100d01c80;  /* 0x100d01b78 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x5c)) == 0xcedaa0)) goto L_100d01c80;  /* 0x100d01b98 */
    t24 = sub_100ceef8c(t1, *(int16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x5c), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a5);  /* 0x100d01ba0 */
    t25 = (*(uint32_t *)(t24)) ^ (*(uint32_t *)(*(uint64_t *)(0x1020f86a0))) | ~ (*(uint32_t *)(t24)) | ~ (*(uint32_t *)(*(uint64_t *)(0x1020f86a0)));  /* 0x100d01bb8 */
    /* decoy store removed: slot never read */
    if (((t25 | 0xcedaa0) == 0xcedaa0)) goto L_100d01be0;  /* 0x100d01bdc */
    goto L_100d01c80;  /* 0x100d01bdc */
    /* ldrsh w9, [x28 + 0x22a] (untracked base) */
    /* decoy store removed: slot never read */
    t26 = ax_dispatch(0x101d922c0, ((*(int16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x58)) < x0 ? 1 : 0) ^ ((*(int16_t *)(t24 + 0x58)) >= x0 ? 1 : 0));  /* 0x100d01c08 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100d01c10 */
    return 0;  /* 0x100d01c10 */
    /* [x28 + 0x21a] = 0xcedaa0; (untracked base) */  /* 0x100d01c18 */
    /* 0x100d01c1c: fsub s0, s9, s15 */
    /* 0x100d01c20: fsub s0, s0, s12 */
    /* 0x100d01c24: fcmp s0, s14 */
    /* 0x100d01c28: fcsel s9, s0, s14, ge */
    /* ldr w8, [x28 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | 0xcedaa0) == (x0 ^ 0xcedaa0))) goto L_100d01ce0;  /* 0x100d01c50 */
    goto L_100d01cb8;  /* 0x100d01c50 */
    /* [x28 + 0x21a] = 0xcedaa0; (untracked base) */  /* 0x100d01c58 */
    /* 0x100d01c64: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((x0 | 0xcedaa0) > (x0 ^ 0xcedaa0))) goto L_100d01b58;  /* 0x100d01c7c */
    /* 0x100d01c80: fsub s0, s9, s15 */
    /* 0x100d01c84: fsub s0, s0, s12 */
    /* 0x100d01c88: fcmp s0, s14 */
    /* 0x100d01c8c: fcsel s9, s0, s14, ge */
    /* ldr w8, [x28 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | 0x80085961) == (x0 ^ 0x80085961))) goto L_100d01ce0;  /* 0x100d01cb4 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(*(uint64_t *)(0x1020f86a0))) | 0x80085961) == 0x80085961)) {
    L_100d01ce0:;
        *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4)) = *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0xc);  /* 0x100d01cec */
        *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4)) + 0x8) = *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0xc);  /* 0x100d01cec */
        /* 0x100d01cf8: fmov s0, s9 */
        t27 = sub_100d9350c(*(uint64_t *)(x20 + 0x2c8), *(uint64_t *)(0x1020f86a0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d01d04 */
        /* 0x100d01d10: fsub s1, s9, s1 */
        /* 0x100d01d14: fcmp s0, s1 */
        /* decoy store removed: slot never read */
        if ((((*(uint32_t *)(*(uint64_t *)(0x1020f86a0))) | 0x80085961) > 0x80085961)) goto L_100d01d30;  /* 0x100d01d2c */
        goto L_100d01d8c;  /* 0x100d01d2c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d92330, *(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)));  /* table 101d92330, 64 entries */  /* 0x100d01d48 */
        return 0;  /* 0x100d01d48 */
        /* decoy store removed: slot never read */
        if ((0x8008a695 == (*(uint32_t *)(*(uint64_t *)(0x1020f86a0))))) goto L_100d01d4c;  /* 0x100d01d6c */
        goto L_100d01d8c;  /* 0x100d01d6c */
        *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + -0x10) = ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - (*(uint64_t *)(((uint64_t)ax_frame) + 0x78));  /* 0x100d01d78 */
        *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + -0x8) = *(uint64_t *)(((uint64_t)ax_frame) + 0x78);  /* 0x100d01d78 */
        t28 = sub_100df15ec(*(uint32_t *)(*(uint64_t *)(0x1020f86a0)) + 0x101d7e000, *(uint64_t *)(0x1020f86a0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d01d84 */
        t29 = sub_100ded1c0(*(uint32_t *)(*(uint64_t *)(0x1020f86a0)), *(uint64_t *)(0x1020f86a0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d01d90 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d92350, t29));  /* table 101d92350, 64 entries */  /* 0x100d01da4 */
        return 0;  /* 0x100d01da4 */
        t30 = sub_100d9eab4(*(uint32_t *)(*(uint64_t *)(0x1020f86a0)), *(uint64_t *)(0x1020f86a0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d01dac */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d898c0, t30));  /* table 101d898c0, 64 entries */  /* 0x100d01dc0 */
        return 0;  /* 0x100d01dc0 */
        goto L_100d01e24;  /* 0x100d01dc4 */
    }
    t31 = ((*(int16_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x5e)) == (*(uint32_t *)(*(uint64_t *)(0x1020f86a0))) ? 1 : 0);  /* 0x100d01dd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d922f0, t31));  /* table 101d922f0, 64 entries */  /* 0x100d01de4 */
    return 0;  /* 0x100d01de4 */
    /* 0x100d01df0: fmov s10, w9 */
    /* 0x100d01df4: fcmp s8, s0 */
    /* 0x100d01df8: fcsel s8, s8, s0, ge */
    t32 = ((*(int16_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x5e)) > (*(uint32_t *)(*(uint64_t *)(0x1020f86a0))) ? 1 : 0);  /* 0x100d01e00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92300, t32));  /* table 101d92300, 64 entries */  /* 0x100d01e14 */
    return 0;  /* 0x100d01e14 */
    goto L_100d01eb4;  /* 0x100d01e18 */
L_100d01e1c:;
    t33 = sub_100cf831c(t16, *(uint64_t *)(0x1020f86a0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d01e20 */
L_100d01e24:;
    return (uint64_t)t33;  /* 0x100d01e50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92310, *(uint32_t *)(((uint64_t)ax_frame) + 0x3c)));  /* table 101d92310, 64 entries */  /* 0x100d01e68 */
    return 0;  /* 0x100d01e68 */
    t34 = sub_100d89ffc(0x3f333333, *(uint64_t *)(0x1020f86a0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d01e78 */
    t35 = sub_100d8a110(0x3f333333, t34, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d01e84 */
    /* 0x100d01e90: fadd s0, s8, s0 */
    /* 0x100d01e94: fmov s1, s10 */
    t36 = sub_100d9219c(*(uint64_t *)(0x1020f86a0), 0x80085d2b, 0x80085d2b, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d01ea4 */
    t37 = sub_100d8a5ac(0x80085d2b, 0x80085d2b, 0x80085d2b, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d01eac */
    /* 0x100d01eb0: fadd s8, s12, s8 */
L_100d01eb4:;
    /* 0x100d01eb8: fmov s0, #1.00000000 */
    t38 = sub_100d89ffc(0x80085d2b, 0x80085d2b, 0x80085d2b, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d01ec0 */
    /* 0x100d01ee8: fmov s0, s8 */
    /* 0x100d01eec: fmov s1, s10 */
    t39 = sub_100ce39d0(*(uint64_t *)(0x1020f86a0), t38, 0 /* unrenderable argument */, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d01ef0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92310, *(uint32_t *)(((uint64_t)ax_frame) + 0x3c)));  /* table 101d92310, 64 entries */  /* 0x100d01f08 */
    return 0;  /* 0x100d01f08 */
    /* ldrsh w8, [x28 + 0x218] (untracked base) */
    /* decoy store removed: slot never read */
    if ((t16 == x0)) goto L_100d01ce0;  /* 0x100d01f28 */
    t40 = sub_100cff2b4((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t38, 0 /* unrenderable argument */, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d01f30 */
    t41 = sub_100cff458(t16, t40, 0x59, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d01f44 */
    goto L_100d01ce0;  /* 0x100d01f48 */
L_100d01f4c:;
    t42 = sub_1017c58b4(t41, t40, 0x59, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d01f4c */
    t43 = sub_1017c53c0(t42, t40, 0x59, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d01f50 */
L_100d00fe0:;  /* target 0x100d00fe0 was not a block leader */
    /* control continues at the address above */
L_100d014ec:;  /* target 0x100d014ec was not a block leader */
    /* control continues at the address above */
L_100d016c0:;  /* target 0x100d016c0 was not a block leader */
    /* control continues at the address above */
L_100d01894:;  /* target 0x100d01894 was not a block leader */
    /* control continues at the address above */
L_100d01a14:;  /* target 0x100d01a14 was not a block leader */
    /* control continues at the address above */
L_100d01a80:;  /* target 0x100d01a80 was not a block leader */
    /* control continues at the address above */
L_100d01aa8:;  /* target 0x100d01aa8 was not a block leader */
    /* control continues at the address above */
L_100d01b00:;  /* target 0x100d01b00 was not a block leader */
    /* control continues at the address above */
L_100d01b34:;  /* target 0x100d01b34 was not a block leader */
    /* control continues at the address above */
L_100d01b58:;  /* target 0x100d01b58 was not a block leader */
    /* control continues at the address above */
L_100d01b7c:;  /* target 0x100d01b7c was not a block leader */
    /* control continues at the address above */
L_100d01be0:;  /* target 0x100d01be0 was not a block leader */
    /* control continues at the address above */
L_100d01c80:;  /* target 0x100d01c80 was not a block leader */
    /* control continues at the address above */
L_100d01cb8:;  /* target 0x100d01cb8 was not a block leader */
    /* control continues at the address above */
L_100d01d30:;  /* target 0x100d01d30 was not a block leader */
    /* control continues at the address above */
L_100d01d4c:;  /* target 0x100d01d4c was not a block leader */
    /* control continues at the address above */
L_100d01d8c:;  /* target 0x100d01d8c was not a block leader */
    /* control continues at the address above */
L_100d01f50:;  /* target 0x100d01f50 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d01f54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d01f54 */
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
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x330];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080f30)) == 0x0)) goto L_100d021d8;  /* 0x100d0217c */
    *(uint64_t *)(0x102080f30) = 0x1;  /* 0x100d02184 */
    /* ldr x8, [x26 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92390, (*(uint32_t *)(x0 + 0x14)) >> 0x1f));  /* table 101d92390, 64 entries */  /* 0x100d021b0 */
    return 0;  /* 0x100d021b0 */
    *(uint64_t *)(x0 + 0x10) = 0;  /* 0x100d021b4 */
    /* ldrsh w20, [x26 + 0x202] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x14)) < x0)) goto L_100d023f4;  /* 0x100d021d4 */
    goto L_100d02440;  /* 0x100d021d4 */
    /* 0x100d021ec: bfxil w13, w12, #0, #3 */
    *(uint8_t *)(0x101d7ec26) = 0x25;  /* 0x100d02200 */
    *(uint8_t *)(0x101d7ec26 + 0x1) = 0x23;  /* 0x100d02210 */
    *(uint8_t *)(0x101d7ec26 + 0x2) = 0x41;  /* 0x100d02220 */
    *(uint8_t *)(0x101d7ec26 + 0x3) = 0x6e;  /* 0x100d02230 */
    *(uint8_t *)(0x101d7ec26 + 0x4) = 0x67;  /* 0x100d02240 */
    *(uint8_t *)(0x101d7ec26 + 0x5) = 0x7f;  /* 0x100d02258 */
    *(uint8_t *)(0x101d7ec26 + 0x6) = 0x65;  /* 0x100d02274 */
    *(uint8_t *)(0x101d7ec26 + 0x7) = 0x6c;  /* 0x100d02290 */
    *(uint8_t *)(0x101d7ec26 + 0x8) = 0x48;  /* 0x100d022ac */
    *(uint8_t *)(0x101d7ec26 + 0x9) = 0x9a;  /* 0x100d022cc */
    *(uint8_t *)(0x101d7ec26 + 0xa) = 0x19;  /* 0x100d022e8 */
    *(uint8_t *)(0x101d7ec26 + 0xb) = 0x64;  /* 0x100d022f8 */
    *(uint8_t *)(0x101d7ec26 + 0xc) = 0xbbbbbb65;  /* 0x100d02304 */
    *(uint8_t *)(0x101d7ec26 + 0xd) = 0x72;  /* 0x100d02314 */
    *(uint8_t *)(0x101d7ec26 + 0xe) = 0x73;  /* 0x100d02324 */
    *(uint8_t *)(0x101d7ec26 + 0xf) = 0x22222200;  /* 0x100d02330 */
    *(uint64_t *)(ax_dispatch(0x101d923b0, ((*(uint32_t *)(x0 + 0x14)) < x0 ? 1 : 0))) = 0x1;  /* 0x100d02338 */
    /* ldr x8, [x26 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92390, (*(uint32_t *)(x0 + 0x14)) >> 0x1f));  /* table 101d92390, 64 entries */  /* 0x100d02364 */
    return 0;  /* 0x100d02364 */
    t1 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d0236c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x0 + 0x10) + 0x8)) == 0x0)) goto L_100d023d0;  /* 0x100d02390 */
    t2 = (uint64_t)_memcpy(t1, *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4);  /* 0x100d023a0 */
    t3 = sub_100d7dea4(*(uint64_t *)((x0 + 0x10) + 0x8), *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4, a3, a4, a5);  /* 0x100d023a8 */
    *(uint64_t *)(x0 + 0x10) = 0;  /* 0x100d023ac */
    *(uint64_t *)((x0 + 0x10) + 0x8) = t1;  /* 0x100d023ac */
    /* ldrsh w20, [x26 + 0x202] (untracked base) */
    /* decoy store removed: slot never read */
    if ((0 < x0)) goto L_100d023f4;  /* 0x100d023cc */
    goto L_100d02440;  /* 0x100d023cc */
    *(uint64_t *)(x0 + 0x10) = 0;  /* 0x100d023d0 */
    *(uint64_t *)((x0 + 0x10) + 0x8) = t1;  /* 0x100d023d0 */
    /* ldrsh w20, [x26 + 0x202] (untracked base) */
    /* decoy store removed: slot never read */
    if ((0 < x0)) goto L_100d023f4;  /* 0x100d023f0 */
    goto L_100d02440;  /* 0x100d023f0 */
    t4 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4, a3, a4, a5);  /* 0x100d023f8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x0 + 0x10) + 0x8)) == 0x0)) goto L_100d02438;  /* 0x100d0241c */
    t5 = (uint64_t)_memcpy(t4, *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4);  /* 0x100d0242c */
    t6 = sub_100d7dea4(*(uint64_t *)((x0 + 0x10) + 0x8), *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4, a3, a4, a5);  /* 0x100d02434 */
    *(uint64_t *)((x0 + 0x10) + 0x4) = x0;  /* 0x100d0243c */
    t7 = sub_100de3000(0x101d7ec26, *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4, a3, a4, a5);  /* 0x100d02448 */
    /* ldrsh w8, [x26 + 0x78] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d024c0;  /* 0x100d02468 */
    /* ldr w9, [x26 + 0x1c0] (untracked base) */
    /* 0x100d02474: ccmp w9, w8, #8, ge */
    /* decoy store removed: slot never read */
    if ((x0 < 0x1)) goto L_100d0262c;  /* 0x100d0248c */
    /* ldr x9, [x26 + 0x1c8] (untracked base) */
    /* 0x100d02498: umaddl x8, w8, w10, x9 */
    /* ldrsh w28, [x26 + 0x20e] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x1)) goto L_100d024e4;  /* 0x100d024bc */
    goto L_100d025a4;  /* 0x100d024bc */
    /* ldrsh w28, [x26 + 0x20e] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x1)) goto L_100d024e4;  /* 0x100d024e0 */
    goto L_100d025a4;  /* 0x100d024e0 */
    /* ldrsh w8, [x26 + 0x20a] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x1)) goto L_100d025a4;  /* 0x100d02504 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x26 + 0x1a8) + 0x10)) == 0x0)) goto L_100d02528;  /* 0x100d02524 */
    goto L_100d025a4;  /* 0x100d02524 */
    /* ldrsh w9, [x26 + 0x20c] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x1)) goto L_100d02548;  /* 0x100d02544 */
    goto L_100d025a4;  /* 0x100d02544 */
    /* ldr w9, [x21 + 0x14d4] (untracked base) */
    /* 0x100d02550: ccmp w9, w0, #4, ne */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d025a0;  /* 0x100d02568 */
    /* ldrb w9, [x26 + 0x246] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92440, x0));  /* table 101d92440, 64 entries */  /* 0x100d02580 */
    return 0;  /* 0x100d02580 */
    /* ldrb w9, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92450, x0));  /* table 101d92450, 64 entries */  /* 0x100d0259c */
    return 0;  /* 0x100d0259c */
    /* decoy store removed: slot never read */
    /* 0x100d025ac: fmov s0, #1.00000000 */
    t8 = sub_100d89ffc(0x2d, *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4, a3, a4, a5);  /* 0x100d025b4 */
    /* 0x100d025bc: fmov s0, #1.00000000 */
    t9 = sub_100d89ffc(0x0, *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4, a3, a4, a5);  /* 0x100d025c4 */
    /* ldr w8, [x26 + 0x6c] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > 0x0)) goto L_100d025e8;  /* 0x100d025e4 */
    goto L_100d02828;  /* 0x100d025e4 */
    /* ldr x9, [x26 + 0x48] (untracked base) */
    /* decoy store removed: slot never read */
    t10 = ax_dispatch(0x101d92470, ((*(uint32_t *)((x0) + (/* ubfx */ 0))) + (0x1 | ~ (*(uint32_t *)((x0) + (/* ubfx */ 0)))) == 0x1 ? 1 : 0));  /* 0x100d0261c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100d02628 */
    return 0;  /* 0x100d02628 */
    t11 = sub_1017c6710(t9, *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4, a3, a4, a5);  /* 0x100d0262c */
    goto L_100d02788;  /* 0x100d02648 */
L_100d0264c:;
    /* decoy store removed: slot never read */
    if ((0x1 < (x0 & (/* cinc */ 0)) + (x0 | (/* cinc */ 0)))) goto L_100d0266c;  /* 0x100d02668 */
    goto L_100d02828;  /* 0x100d02668 */
    /* ldr x9, [x26 + 0x48] (untracked base) */
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101d92470, ((*(uint32_t *)((x0) + (/* ubfx */ 0))) + (0x2 | ~ (*(uint32_t *)((x0) + (/* ubfx */ 0)))) == 0x1 ? 1 : 0));  /* 0x100d02698 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100d026a0 */
    return 0;  /* 0x100d026a0 */
    /* ldp x9, [x26 + 0x28] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 + 0x1) < 0x101d92470)) goto L_100d026c8;  /* 0x100d026c4 */
    goto L_100d028e4;  /* 0x100d026c4 */
    /* ldp x10, [x26 + 0x18] (untracked base) */
    /* 0x100d026d8: smaddl x9, w25, w9, x10 */
    /* 0x100d026dc: ccmp x9, x11, #2, ge */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(x0 + 0x1)) >= 0x0)) goto L_100d028e8;  /* 0x100d026f4 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(0x74)) | 0xfffbffff) == 0x1)) goto L_100d0264c;  /* 0x100d0271c */
    /* decoy store removed: slot never read */
    if ((t9 == (*(int16_t *)(x0 + 0x1)))) {
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(x0 + 0x10)) == 0x101d924b0)) goto L_100d02760;  /* 0x100d0275c */
        goto L_100d028a0;  /* 0x100d0275c */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(x0 + 0x10)) == 0x0)) goto L_100d02780;  /* 0x100d0277c */
        goto L_100d02630;  /* 0x100d0277c */
    L_100d02788:;
        t13 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4, a3, a4, a5);  /* 0x100d02794 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)((x0 + 0x10) + 0x8)) == 0x0)) goto L_100d027d4;  /* 0x100d027b8 */
        t14 = (uint64_t)_memcpy(t13, *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4);  /* 0x100d027c8 */
        t15 = sub_100d7dea4(*(uint64_t *)((x0 + 0x10) + 0x8), *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4, a3, a4, a5);  /* 0x100d027d0 */
        *(uint64_t *)((x0 + 0x10) + 0x4) = (0x8 > ((*(uint32_t *)(x0 + 0x10)) + 0x1) ? 0x8 : (*(uint32_t *)(x0 + 0x10)) + 0x1);  /* 0x100d027d8 */
        *(uint16_t *)(t13 + (*(uint32_t *)(x0 + 0x10))) = *(int16_t *)(x0 + 0x1);  /* 0x100d027e4 */
        *(uint64_t *)((t13 + (*(uint32_t *)(x0 + 0x10))) + 0x4) = t9;  /* 0x100d027ec */
        *(uint64_t *)((t13 + (*(uint32_t *)(x0 + 0x10))) + 0xc) = t8;  /* 0x100d027ec */
        *(uint64_t *)((t13 + (*(uint32_t *)(x0 + 0x10))) + 0xc) = 0x0;  /* 0x100d027f0 */
        *(uint64_t *)(x0 + 0x10) = (*(uint32_t *)(x0 + 0x10)) + 0x1;  /* 0x100d027fc */
        /* ldr w8, [x26 + 0x6c] (untracked base) */
        /* decoy store removed: slot never read */
        if ((0x2 < x0)) goto L_100d0266c;  /* 0x100d02824 */
        /* 0x100d02838: movi d1, #0000000000000000 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100d02868:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100d02868 */
        }
        { /* branch to 0x100d028ec outside this function */ }  /* 0x100d0286c */
    }
    /* 0x100d02870: fmov s0, #1.00000000 */
    t16 = sub_100d89ffc(*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4)) + 0xd00), *(uint64_t *)((x0 + 0x10) + 0x8), *(uint32_t *)(x0 + 0x10), a3, a4, a5);  /* 0x100d02878 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x10)) == (ax_dispatch(0x101d924f0, (0x2 < x0 ? 1 : 0))))) goto L_100d02760;  /* 0x100d0289c */
    *(uint16_t *)(((*(uint64_t *)((x0 + 0x10) + 0x8)) + (*(uint32_t *)(x0 + 0x10)))) = *(int16_t *)(x0 + 0x1);  /* 0x100d028a8 */
    *(uint64_t *)(((*(uint64_t *)((x0 + 0x10) + 0x8)) + (*(uint32_t *)(x0 + 0x10)) + 0x4)) = t9;  /* 0x100d028ac */
    *(uint64_t *)(((*(uint64_t *)((x0 + 0x10) + 0x8)) + (*(uint32_t *)(x0 + 0x10)) + 0xc)) = t8;  /* 0x100d028ac */
    *(uint64_t *)(((*(uint64_t *)((x0 + 0x10) + 0x8)) + (*(uint32_t *)(x0 + 0x10)) + 0xc)) = t16;  /* 0x100d028b0 */
    *(uint64_t *)(x0 + 0x10) = (*(uint32_t *)(x0 + 0x10)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4)) + 0xd00));  /* 0x100d028bc */
    /* ldr w8, [x26 + 0x6c] (untracked base) */
    /* decoy store removed: slot never read */
    t17 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2a4)) + (((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4)) + 0xd00) + 0x2) < x0 ? 1 : 0)));  /* 0x100d028d8 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100d028e0 */
    return 0;  /* 0x100d028e0 */
    t18 = sub_1017c6ad8(t16, *(uint64_t *)((x0 + 0x10) + 0x8), *(uint32_t *)(x0 + 0x10), a3, a4, a5);  /* 0x100d028e4 */
    t19 = sub_1017c6ff0(t18, *(uint64_t *)((x0 + 0x10) + 0x8), *(uint32_t *)(x0 + 0x10), a3, a4, a5);  /* 0x100d028e8 */
L_100d021d8:;  /* target 0x100d021d8 was not a block leader */
    /* control continues at the address above */
L_100d023d0:;  /* target 0x100d023d0 was not a block leader */
    /* control continues at the address above */
L_100d023f4:;  /* target 0x100d023f4 was not a block leader */
    /* control continues at the address above */
L_100d02438:;  /* target 0x100d02438 was not a block leader */
    /* control continues at the address above */
L_100d02440:;  /* target 0x100d02440 was not a block leader */
    /* control continues at the address above */
L_100d024c0:;  /* target 0x100d024c0 was not a block leader */
    /* control continues at the address above */
L_100d024e4:;  /* target 0x100d024e4 was not a block leader */
    /* control continues at the address above */
L_100d02528:;  /* target 0x100d02528 was not a block leader */
    /* control continues at the address above */
L_100d02548:;  /* target 0x100d02548 was not a block leader */
    /* control continues at the address above */
L_100d025a0:;  /* target 0x100d025a0 was not a block leader */
    /* control continues at the address above */
L_100d025a4:;  /* target 0x100d025a4 was not a block leader */
    /* control continues at the address above */
L_100d025e8:;  /* target 0x100d025e8 was not a block leader */
    /* control continues at the address above */
L_100d0262c:;  /* target 0x100d0262c was not a block leader */
    /* control continues at the address above */
L_100d02630:;  /* target 0x100d02630 was not a block leader */
    /* control continues at the address above */
L_100d0266c:;  /* target 0x100d0266c was not a block leader */
    /* control continues at the address above */
L_100d026c8:;  /* target 0x100d026c8 was not a block leader */
    /* control continues at the address above */
L_100d02760:;  /* target 0x100d02760 was not a block leader */
    /* control continues at the address above */
L_100d02780:;  /* target 0x100d02780 was not a block leader */
    /* control continues at the address above */
L_100d027d4:;  /* target 0x100d027d4 was not a block leader */
    /* control continues at the address above */
L_100d02828:;  /* target 0x100d02828 was not a block leader */
    /* control continues at the address above */
L_100d028a0:;  /* target 0x100d028a0 was not a block leader */
    /* control continues at the address above */
L_100d028e4:;  /* target 0x100d028e4 was not a block leader */
    /* control continues at the address above */
L_100d028e8:;  /* target 0x100d028e8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d028ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d028ec */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2b0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d0292c: fmov s11, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080f34)) == 0x0)) goto L_100d02ac0;  /* 0x100d02abc */
    goto L_100d02f0c;  /* 0x100d02abc */
    *(uint8_t *)(0x101d7ec80) = 0x5d;  /* 0x100d02ae8 */
    *(uint8_t *)(0x101d7ec80 + 0x1) = 0x61;  /* 0x100d02af4 */
    *(uint8_t *)(0x101d7ec80 + 0x2) = 0x6c;  /* 0x100d02b04 */
    *(uint8_t *)(0x101d7ec80 + 0x3) = 0x6c;  /* 0x100d02b14 */
    *(uint8_t *)(0x101d7ec80 + 0x4) = 0x40;  /* 0x100d02b30 */
    *(uint8_t *)(0x101d7ec80 + 0x5) = 0x73;  /* 0x100d02b4c */
    *(uint8_t *)(0x101d7ec80 + 0x6) = 0x6c;  /* 0x100d02b60 */
    *(uint8_t *)(0x101d7ec80 + 0x7) = 0x6f;  /* 0x100d02b70 */
    *(uint8_t *)(0x101d7ec80 + 0x8) = 0x7d;  /* 0x100d02b84 */
    *(uint8_t *)(0x101d7ec80 + 0x9) = 0x6c;  /* 0x100d02ba4 */
    *(uint8_t *)(0x101d7ec80 + 0xa) = 0x6f;  /* 0x100d02bb8 */
    *(uint8_t *)(0x101d7ec80 + 0xb) = 0x20;  /* 0x100d02bc4 */
    *(uint8_t *)(0x101d7ec80 + 0xc) = 0x6f;  /* 0x100d02bd0 */
    *(uint8_t *)(0x101d7ec80 + 0xd) = 0xffffff6e;  /* 0x100d02bec */
    *(uint8_t *)(0x101d7ec80 + 0xe) = 0x93;  /* 0x100d02c0c */
    *(uint8_t *)(0x101d7ec80 + 0xf) = 0xffffff79;  /* 0x100d02c18 */
    *(uint8_t *)(0x101d7ec80 + 0x10) = 0x1e;  /* 0x100d02c30 */
    *(uint8_t *)(0x101d7ec80 + 0x11) = 0x6e;  /* 0x100d02c48 */
    *(uint8_t *)(0x101d7ec80 + 0x12) = 0x65;  /* 0x100d02c58 */
    *(uint8_t *)(0x101d7ec80 + 0x13) = 0x64;  /* 0x100d02c70 */
    *(uint8_t *)(0x101d7ec80 + 0x14) = 0x64;  /* 0x100d02c7c */
    *(uint8_t *)(0x101d7ec80 + 0x15) = 0x6f;  /* 0x100d02c8c */
    *(uint8_t *)(0x101d7ec80 + 0x16) = 0x6e;  /* 0x100d02c9c */
    *(uint8_t *)(0x101d7ec80 + 0x17) = 0x95;  /* 0x100d02cb4 */
    *(uint8_t *)(0x101d7ec80 + 0x18) = 0x6b;  /* 0x100d02ccc */
    *(uint8_t *)(0x101d7ec80 + 0x19) = 0x88;  /* 0x100d02cec */
    *(uint8_t *)(0x101d7ec80 + 0x1a) = 0x69;  /* 0x100d02d00 */
    *(uint8_t *)(0x101d7ec80 + 0x1b) = 0x69;  /* 0x100d02d10 */
    *(uint8_t *)(0x101d7ec80 + 0x1c) = 0xffffff6c;  /* 0x100d02d1c */
    *(uint8_t *)(0x101d7ec80 + 0x1d) = 0x65;  /* 0x100d02d38 */
    *(uint8_t *)(0x101d7ec80 + 0x1e) = 0x20;  /* 0x100d02d48 */
    *(uint8_t *)(0x101d7ec80 + 0x1f) = 0x7f;  /* 0x100d02d5c */
    *(uint8_t *)(0x101d7ec80 + 0x20) = 0xffffff6e;  /* 0x100d02d68 */
    *(uint8_t *)(0x101d7ec80 + 0x21) = 0x3d;  /* 0x100d02d7c */
    *(uint8_t *)(0x101d7ec80 + 0x22) = 0x42;  /* 0x100d02d88 */
    *(uint8_t *)(0x101d7ec80 + 0x23) = 0x65;  /* 0x100d02da0 */
    *(uint8_t *)(0x101d7ec80 + 0x24) = 0x67;  /* 0x100d02dc4 */
    *(uint8_t *)(0x101d7ec80 + 0x25) = 0x69;  /* 0x100d02dd0 */
    *(uint8_t *)(0x101d7ec80 + 0x26) = 0xffffff6e;  /* 0x100d02ddc */
    *(uint8_t *)(0x101d7ec80 + 0x27) = 0x54;  /* 0x100d02df8 */
    *(uint8_t *)(0x101d7ec80 + 0x28) = 0x61;  /* 0x100d02e04 */
    *(uint8_t *)(0x101d7ec80 + 0x29) = 0x62;  /* 0x100d02e1c */
    /* 0x100d02e2c: bfxil w13, w12, #0, #1 */
    *(uint8_t *)(0x101d7ec80 + 0x2a) = 0x6c;  /* 0x100d02e38 */
    *(uint8_t *)(0x101d7ec80 + 0x2b) = 0x65;  /* 0x100d02e54 */
    *(uint8_t *)(0x101d7ec80 + 0x2c) = 0x11111128;  /* 0x100d02e60 */
    *(uint8_t *)(0x101d7ec80 + 0x2d) = 0x29;  /* 0x100d02e70 */
    *(uint8_t *)(0x101d7ec80 + 0x2e) = 0x20;  /* 0x100d02e8c */
    *(uint8_t *)(0x101d7ec80 + 0x2f) = 0x73;  /* 0x100d02e9c */
    *(uint8_t *)(0x101d7ec80 + 0x30) = 0xffffff63;  /* 0x100d02ea8 */
    *(uint8_t *)(0x101d7ec80 + 0x31) = 0x6f;  /* 0x100d02eb4 */
    *(uint8_t *)(0x101d7ec80 + 0x32) = 0x70;  /* 0x100d02ed4 */
    *(uint8_t *)(0x101d7ec80 + 0x33) = 0x65;  /* 0x100d02ee8 */
    *(uint8_t *)(0x101d7ec80 + 0x34) = 0x27;  /* 0x100d02efc */
    *(uint8_t *)(0x101d7ec80 + 0x35) = 0x0;  /* 0x100d02f08 */
    *(uint64_t *)(0x102080f34) = 0x1;  /* 0x100d02f10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0)) {
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t1 = ax_dispatch(0x101d92530, ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) == 0x1 ? 1 : 0));  /* 0x100d02fc8 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d02fd0 */
        return 0;  /* 0x100d02fd0 */
        /* 0x100d02fd4: fcmp s11, #0.0 */
        /* decoy store removed: slot never read */
        t2 = ax_dispatch(0x101d92540, ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) == 0x1 ? 1 : 0));  /* 0x100d02fe4 */
        ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d02fec */
        return 0;  /* 0x100d02fec */
        goto L_100d03028;  /* 0x100d02ff4 */
    }
    t3 = sub_100d8ab40(0x101d7ec80, a1, a2, a3, a4, a5);  /* 0x100d03000 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92520, t3));  /* table 101d92520, 64 entries */  /* 0x100d03014 */
    return 0;  /* 0x100d03014 */
    t4 = sub_1017c8aec(t3, a1, a2, a3, a4, a5);  /* 0x100d03018 */
    t5 = sub_100d00210(t4, a1, a2, a3, a4, a5);  /* 0x100d03020 */
    /* 0x100d03024: fmov s11, s0 */
L_100d03028:;
    /* 0x100d0302c: fcmp s1, #0.0 */
    /* 0x100d0303c: fadd s12, s1, s0 */
    /* 0x100d03040: fmov s0, s12 */
    ___sincosf_stret(t5, a1, a2);  /* 0x100d03044 */
    /* 0x100d03048: fmov s13, s0 */
    /* 0x100d0304c: fmov s15, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0)) {
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_100d03080;  /* 0x100d03068 */
    }
    /* 0x100d03074: fadd s0, s12, s0 */
    ___sincosf_stret(0, a1, a2);  /* 0x100d03078 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_100d03080:;
    /* 0x100d0308c: fmov s2, #2.00000000 */
    /* 0x100d03090: fmadd s3, s1, s2, s0 */
    /* 0x100d03094: fnmadd s0, s1, s2, s0 */
    /* 0x100d0309c: fcmp s1, #0.0 */
    /* 0x100d030a0: fcsel s0, s3, s0, mi */
    /* 0x100d030a4: fmul s0, s15, s0 */
    /* 0x100d030a8: fmadd s0, s11, s13, s0 */
    /* 0x100d030ac: fabs s0, s0 */
    /* 0x100d030b0: fcvtzs s0, s0 */
    /* 0x100d030b4: scvtf s14, s0 */
    /* 0x100d030b8: fdiv s0, s15, s13 */
    /* 0x100d030bc: fcmp s13, #0.0 */
    /* 0x100d030c0: movi d1, #0000000000000000 */
    /* 0x100d030c4: fcsel s0, s0, s1, ne */
    *(uint64_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0xe8) = s0;  /* 0x100d030cc */
    *(uint64_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0xf0) = s0;  /* 0x100d030cc */
    /* 0x100d030d4: fmov s0, s14 */
    t6 = sub_100cfd6a8(s0, a1, a2, a3, a4, a5);  /* 0x100d030d8 */
    t7 = sub_100cfe5ac(t6, a1, a2, a3, a4, a5);  /* 0x100d030dc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x80);  /* 0x100d030f4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t8 = sub_100c59624(*(uint64_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x1a0), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x80), a3, a4, a5);  /* 0x100d03108 */
    t9 = ((*(int16_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x22c)) > (*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x130)) ? 1 : 0);  /* 0x100d03118 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92560, t9));  /* table 101d92560, 64 entries */  /* 0x100d0312c */
    return 0;  /* 0x100d0312c */
    goto L_100d0317c;  /* 0x100d03130 */
L_100d03134:;
    t10 = (*(int16_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x22c)) + (*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x130));  /* 0x100d03138 */
    t11 = t10 ^ (*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x130));  /* 0x100d0313c */
    t12 = t10 | (*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x130));  /* 0x100d03140 */
    t13 = (t12 & t11) * (*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x130)) + (*(uint64_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x18));  /* 0x100d03150 */
    /* decoy store removed: slot never read */
    if ((t13 < 0x27)) goto L_100d03170;  /* 0x100d0316c */
    goto L_100d03300;  /* 0x100d0316c */
    /* 0x100d03174: fcmp s8, s0 */
    /* 0x100d03178: fcsel s8, s8, s0, ge */
L_100d0317c:;
    /* 0x100d0317c: fneg s12, s13 */
    /* 0x100d03180: fdiv s0, s14, s12 */
    /* 0x100d03184: fmul s1, s15, s0 */
    /* 0x100d03188: fmul s0, s13, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t14 = sub_100cfcd40(*(uint32_t *)(t13 + 0xc), *(uint32_t *)(t13 + 0xc), *(uint32_t *)(t13 + 0xc), a3, a4, a5);  /* 0x100d031a4 */
    t15 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + (*(uint32_t *)(t13 + 0xc));  /* 0x100d031ac */
    t16 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + (*(uint32_t *)(t13 + 0xc));  /* 0x100d031b0 */
    t17 = sub_100dbeb60(t15, t16, *(uint32_t *)(t13 + 0xc), a3, a4, a5);  /* 0x100d031b8 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x130);  /* 0x100d031c0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x130);  /* 0x100d031c0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x138);  /* 0x100d031c8 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x138);  /* 0x100d031c8 */
    /* 0x100d031cc: fmov s0, #0.25000000 */
    t18 = sub_100d89ffc(*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x138), t16, *(uint32_t *)(t13 + 0xc), a3, a4, a5);  /* 0x100d031d4 */
    /* 0x100d031dc: movi d9, #0000000000000000 */
    /* 0x100d031e0: movi d0, #0000000000000000 */
    t19 = sub_100c54004(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, t18, *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x138), a5);  /* 0x100d031f8 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134);  /* 0x100d03200 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134);  /* 0x100d03200 */
    t20 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + (*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134));  /* 0x100d03204 */
    t21 = sub_100dbeb60((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, t20, *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), t18, *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x138), a5);  /* 0x100d03210 */
    t22 = sub_100d1131c(((uint64_t)ax_frame) + 0x0, a0, *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), a5);  /* 0x100d03228 */
    t23 = sub_100da40a8(a0, a0, *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), a5);  /* 0x100d03230 */
    /* decoy store removed: slot never read */
    /* 0x100d0324c: fmul s0, s0, s1 */
    /* 0x100d03254: fsub s0, s1, s0 */
    /* 0x100d03258: fmov s1, #0.50000000 */
    /* 0x100d0325c: fmul s0, s0, s1 */
    /* 0x100d03260: fcmp s0, #0.0 */
    /* 0x100d03264: fcsel s0, s0, s9, ge */
    /* 0x100d03268: fdiv s0, s0, s12 */
    /* 0x100d03270: fcmp s1, #0.0 */
    /* 0x100d03274: fmov s1, #1.00000000 */
    /* 0x100d03278: fmov s2, #-1.00000000 */
    /* 0x100d0327c: fcsel s1, s2, s1, mi */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d03284: fmul s4, s1, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d03298: fmov s2, s15 */
    /* 0x100d032a0: fneg s3, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d032a8: fsub s3, s11, s1 */
    /* 0x100d032ac: fmul s0, s2, s0 */
    /* 0x100d032b0: fabs s14, s0 */
    /* 0x100d032b4: fmul s10, s13, s1 */
    /* 0x100d032b8: fabs s0, s10 */
    /* 0x100d032bc: fneg s11, s0 */
    /* decoy store removed: slot never read */
    /* 0x100d032c4: fmul s12, s2, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08)))) goto L_100d03304;  /* 0x100d032f8 */
    goto L_100d03714;  /* 0x100d032f8 */
    t24 = sub_1017c74f4(t23, a0, *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), a5);  /* 0x100d032fc */
    t25 = sub_1017c7c5c(t24, a0, *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), a5);  /* 0x100d03300 */
    t26 = a1 + (*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134));  /* 0x100d03308 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d03324: smaddl x28, w11, w8, x9 */
    /* 0x100d03328: ccmp x28, x10, #2, ge */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(t26)) >= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08)))) goto L_100d03804;  /* 0x100d03340 */
    /* 0x100d03348: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08);  /* 0x100d03350 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08);  /* 0x100d03350 */
    /* ldr w8, [x28 + 0xc] (untracked base) */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) = x0;  /* 0x100d03360 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0xc);  /* 0x100d03360 */
    /* ldr w10, [x28 + 0x8] (untracked base) */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x8) = x0;  /* 0x100d03368 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x10) = *(uint32_t *)(((uint64_t)ax_frame) + 0xc);  /* 0x100d03368 */
    /* 0x100d0336c: fmov s0, w10 */
    /* 0x100d03374: fadd s0, s2, s0 */
    /* 0x100d03378: fmov s1, w9 */
    /* 0x100d0337c: fadd s1, s3, s1 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x10) = *(uint32_t *)(t13 + 0xc);  /* 0x100d03380 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x18) = *(uint32_t *)(t13 + 0xc);  /* 0x100d03380 */
    /* 0x100d03384: fmov s0, w8 */
    /* 0x100d03388: fadd s0, s2, s0 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x18) = *(uint32_t *)(t13 + 0xc);  /* 0x100d0338c */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x20) = *(uint32_t *)(t13 + 0xc);  /* 0x100d0338c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d925c0, (*(uint32_t *)(t13 + 0xc)) & (*(uint32_t *)(t13 + 0xc))));  /* table 101d925c0, 64 entries */  /* 0x100d033ac */
    return 0;  /* 0x100d033ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92600, 0 & (*(uint32_t *)(t13 + 0xc))));  /* table 101d92600, 64 entries */  /* 0x100d033d0 */
    return 0;  /* 0x100d033d0 */
    t27 = sub_100cfef7c(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), *(int16_t *)(t26), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), a5);  /* 0x100d033e4 */
    /* 0x100d033f4: fmov s0, #1.00000000 */
    t28 = sub_100c53b8c(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + (*(uint32_t *)(t13 + 0xc)), t27, *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), a5);  /* 0x100d033fc */
    t29 = (*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134)) + (*(uint32_t *)(t13 + 0xc));  /* 0x100d03400 */
    /* decoy store removed: slot never read */
    if ((t29 == a2)) goto L_100d03714;  /* 0x100d03424 */
    goto L_100d03304;  /* 0x100d03424 */
    t30 = sub_100c548dc(t29, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (*(uint32_t *)(t13 + 0xc)), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (*(uint32_t *)(t13 + 0xc)), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (*(uint32_t *)(t13 + 0xc)), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x8));  /* 0x100d0344c */
    t31 = sub_100c548dc(t29, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (*(uint32_t *)(t13 + 0xc)), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (*(uint32_t *)(t13 + 0xc)), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (*(uint32_t *)(t13 + 0xc)), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0xc));  /* 0x100d03468 */
    /* 0x100d03474: fcmp s1, s0 */
    /* 0x100d03478: fcsel s1, s1, s0, ge */
    /* decoy store removed: slot never read */
    t32 = sub_100cfc29c(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298), ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (*(uint32_t *)(t13 + 0xc)), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (*(uint32_t *)(t13 + 0xc)), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (*(uint32_t *)(t13 + 0xc)), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0xc));  /* 0x100d03488 */
    t33 = sub_100d92040(t32, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (*(uint32_t *)(t13 + 0xc)), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (*(uint32_t *)(t13 + 0xc)), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (*(uint32_t *)(t13 + 0xc)), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0xc));  /* 0x100d03494 */
    /* 0x100d034a8: fdiv s13, s0, s1 */
    t34 = sub_100d83070(t32, t33, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (*(uint32_t *)(t13 + 0xc)), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (*(uint32_t *)(t13 + 0xc)), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (*(uint32_t *)(t13 + 0xc)), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0xc));  /* 0x100d034b4 */
    /* ldp s1, [x28 + 0x8] (untracked base) */
    /* 0x100d034bc: fsub s0, s0, s1 */
    /* 0x100d034c0: fmov s1, #2.00000000 */
    /* 0x100d034c4: scvtf s2, w0 */
    /* 0x100d034cc: fmadd s0, s4, s1, s0 */
    /* 0x100d034d0: fmsub s1, s2, s13, s0 */
    /* 0x100d034d4: fcmp s1, #0.0 */
    /* 0x100d034d8: movi d0, #0000000000000000 */
    /* 0x100d034dc: fcsel s1, s1, s0, ge */
    /* 0x100d034e0: fmul s1, s3, s1 */
    /* ldr s3, [x28 + 0x38] (untracked base) */
    /* 0x100d034e8: fnmsub s2, s2, s13, s1 */
    /* 0x100d034ec: frintp s2, s2 */
    /* 0x100d034f0: fadd s2, s3, s2 */
    /* [x28 + 0x4c] = x0; (untracked base) */  /* 0x100d034f4 */
    /* [x28 + 0x54] = x0; (untracked base) */  /* 0x100d034f4 */
    /* decoy store removed: slot never read */
    if ((t32 < t33)) goto L_100d03540;  /* 0x100d03510 */
    /* decoy store removed: slot never read */
    if (((t33 + x0) == a2)) goto L_100d03714;  /* 0x100d0353c */
    goto L_100d03304;  /* 0x100d0353c */
    /* 0x100d03544: scvtf s2, w8 */
    /* 0x100d03548: fmul s2, s13, s2 */
    /* 0x100d03550: fcmp s3, #0.0 */
    /* 0x100d03554: fcsel s0, s2, s0, mi */
    /* 0x100d0355c: fsub s1, s1, s2 */
    /* 0x100d03560: fadd s8, s0, s1 */
    /* 0x100d03564: fneg s0, s13 */
    /* 0x100d03568: fcsel s9, s0, s13, mi */
L_100d03570:;
    /* 0x100d03574: fcmp s0, #0.0 */
    t35 = (uint64_t)_strchr(t32, s0, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (*(uint32_t *)(t13 + 0xc)));  /* 0x100d03584 */
    /* 0x100d03590: fmov s0, #-1.00000000 */
    t36 = sub_100d93044(t32, (t35 == s0 ? t33 + x0 : t35), s0, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (*(uint32_t *)(t13 + 0xc)), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (*(uint32_t *)(t13 + 0xc)), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0xc));  /* 0x100d035a0 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = s0;  /* 0x100d035a8 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x8) = s0;  /* 0x100d035a8 */
    /* ldr s0, [x28 + 0x2c] (untracked base) */
    /* ldr s2, [x28 + 0x38] (untracked base) */
    /* 0x100d035b4: fsub s0, s0, s2 */
    /* 0x100d035b8: fsub s0, s0, s8 */
    /* 0x100d035bc: fcmp s1, s0 */
    /* 0x100d035c0: fcsel s0, s1, s0, mi */
    *(uint64_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0)) = *(uint64_t *)((t33 + x0) + 0x260);  /* 0x100d035cc */
    /* 0x100d035d0: fmov d1, x8 */
    /* 0x100d035dc: fadd v0.2s, v2.2s, v1.2s */
    *(uint64_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08);  /* 0x100d035e0 */
    t37 = sub_100d8a110(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08), *(uint32_t *)(t26 + 0x4), s0, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (*(uint32_t *)(t13 + 0xc)), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (*(uint32_t *)(t13 + 0xc)), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0xc));  /* 0x100d035f8 */
    t38 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + (*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x8));  /* 0x100d03600 */
    t39 = sub_100d9350c(a0, ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0), t38, t32, (t35 == s0 ? t33 + x0 : t35), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10);  /* 0x100d03618 */
    t40 = sub_100d8a5ac(*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x8), ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0), t38, t32, (t35 == s0 ? t33 + x0 : t35), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10);  /* 0x100d03620 */
    /* 0x100d03630: fsub s2, s5, s0 */
    /* 0x100d03634: fmov s0, #2.00000000 */
    /* 0x100d03638: fmadd s3, s14, s0, s2 */
    /* 0x100d0363c: fmadd s0, s11, s0, s3 */
    /* 0x100d03640: fcmp s0, #0.0 */
    /* 0x100d03644: movi d3, #0000000000000000 */
    /* 0x100d03648: fcsel s0, s0, s3, ge */
    /* 0x100d0364c: fmul s0, s15, s0 */
    /* 0x100d03654: fmul s0, s4, s0 */
    /* 0x100d0365c: fsub s0, s4, s0 */
    /* 0x100d03664: fadd s1, s4, s1 */
    *(uint64_t *)(0x40490fdb) = *(uint32_t *)((t33 + x0) + 0x264);  /* 0x100d0366c */
    *(uint64_t *)(0x40490fdb + 0x8) = *(uint32_t *)((t33 + x0) + 0x264);  /* 0x100d0366c */
    /* ldr s0, [x28 + 0x38] (untracked base) */
    /* 0x100d0367c: fadd s1, s12, s0 */
    /* 0x100d03680: fadd s0, s10, s4 */
    /* decoy store removed: slot never read */
    if (((t33 + x0) < 0)) {
        goto L_100d036bc;  /* 0x100d03698 */
    }
    /* 0x100d0369c: fcmp s2, #0.0 */
    /* 0x100d036a0: fcsel s2, s3, s2, ls */
    /* 0x100d036a4: fsub s2, s5, s2 */
    /* 0x100d036ac: fmul s3, s3, s2 */
    /* 0x100d036b0: fmul s2, s4, s2 */
    /* 0x100d036b4: fadd s1, s3, s1 */
    /* 0x100d036b8: fadd s0, s2, s0 */
L_100d036bc:;
    /* 0x100d036bc: fadd s8, s9, s8 */
    /* 0x100d036c0: fadd s2, s13, s8 */
    /* 0x100d036c8: fcmp s3, #0.0 */
    /* 0x100d036cc: fcsel s2, s2, s8, mi */
    /* 0x100d036d0: fadd s1, s2, s1 */
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) = s0;  /* 0x100d036d8 */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = s0;  /* 0x100d036d8 */
    t41 = sub_100c5aa94(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8), *(uint32_t *)(a0 + 0x34), *(uint32_t *)(a0 + 0x34), 0x40490fdb, ((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10);  /* 0x100d036e8 */
    /* decoy store removed: slot never read */
    if ((((t35 == s0 ? t33 + x0 : t35) + s0) < (t33 + x0))) goto L_100d03710;  /* 0x100d0370c */
    goto L_100d033b0;  /* 0x100d0370c */
    goto L_100d03570;  /* 0x100d03710 */
L_100d03714:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x34)) + 0x20)) + ((*(uint32_t *)(t13 + 0xc)) & s0)));  /* runtime-computed target */  /* 0x100d03730 */
    return 0;  /* 0x100d03730 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x34)) + 0x50)) + ((a2 > s0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d03760 */
    return 0;  /* 0x100d03760 */
    t42 = sub_100dbebf0(t41, *(uint32_t *)(a0 + 0x34), *(uint32_t *)(a0 + 0x34), 0x40490fdb, ((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10);  /* 0x100d03764 */
    t43 = sub_100dbebf0(t42, *(uint32_t *)(a0 + 0x34), *(uint32_t *)(a0 + 0x34), 0x40490fdb, ((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10);  /* 0x100d03768 */
    /* 0x100d0377c: smaddl x8, w8, w9, x10 */
    /* 0x100d03780: ccmp x8, x11, #2, ge */
    /* decoy store removed: slot never read */
    t44 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x34)) + 0x40)) + (((*(int16_t *)((t35 == s0 ? t33 + x0 : t35) + 0x21e)) >= s0 ? 1 : 0)));  /* 0x100d03790 */
    ax_indirect_jump(t44);  /* runtime-computed target */  /* 0x100d03798 */
    return 0;  /* 0x100d03798 */
    /* 0x100d037a4: fsub s0, s1, s0 */
    /* 0x100d037a8: fcmp s0, #0.0 */
    /* 0x100d037ac: movi d1, #0000000000000000 */
    /* 0x100d037b0: fcsel s0, s1, s0, ls */
    *(uint64_t *)((*(uint64_t *)((t35 == s0 ? t33 + x0 : t35) + 0x10)) + 0xc) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08);  /* 0x100d037b8 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100d037d4:;
        return (uint64_t)t43;  /* 0x100d03800 */
        t45 = sub_1017c8624(t43, *(uint32_t *)(a0 + 0x34), *(uint32_t *)(a0 + 0x34), 0x40490fdb, ((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10);  /* 0x100d03804 */
    }
    ___stack_chk_fail(t45, *(uint32_t *)(a0 + 0x34), *(uint32_t *)(a0 + 0x34));  /* 0x100d03808 */
    t46 = sub_1017c8164(0, *(uint32_t *)(a0 + 0x34), *(uint32_t *)(a0 + 0x34), 0x40490fdb, ((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10);  /* 0x100d0380c */
L_100d02ac0:;  /* target 0x100d02ac0 was not a block leader */
    /* control continues at the address above */
L_100d02f0c:;  /* target 0x100d02f0c was not a block leader */
    /* control continues at the address above */
L_100d03170:;  /* target 0x100d03170 was not a block leader */
    /* control continues at the address above */
L_100d03300:;  /* target 0x100d03300 was not a block leader */
    /* control continues at the address above */
L_100d03304:;  /* target 0x100d03304 was not a block leader */
    /* control continues at the address above */
L_100d033b0:;  /* target 0x100d033b0 was not a block leader */
    /* control continues at the address above */
L_100d03540:;  /* target 0x100d03540 was not a block leader */
    /* control continues at the address above */
L_100d03710:;  /* target 0x100d03710 was not a block leader */
    /* control continues at the address above */
L_100d03804:;  /* target 0x100d03804 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d03810(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d03810 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = sub_100d03950((*(uint64_t *)(0x1020f86a0)) + 0x26e8, (/* sbfiz */ 0) + 0x14, a2, a3, a4, a5);  /* 0x100d03854 */
    *(uint64_t *)(t1) = 0;  /* 0x100d03858 */
    *(uint64_t *)(t1 + 0x8) = 0;  /* 0x100d03858 */
    *(uint64_t *)(t1 + 0x10) = 0;  /* 0x100d0385c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 > 0x0)) {
        goto L_100d0392c;  /* 0x100d03898 */
        *(uint64_t *)(t1 + 0x14) = 0;  /* 0x100d038a4 */
        *(uint64_t *)((t1 + 0x14) + 0x8) = -1;  /* 0x100d038ac */
        *(uint16_t *)((t1 + 0x14) + 0xc) = 0xffff;  /* 0x100d038b4 */
        *(uint8_t *)((t1 + 0x14) + 0xe) = ((*(uint8_t *)((t1 + 0x14) + 0xe)) & 0xe0) | 0xc;  /* 0x100d038c4 */
        /* decoy store removed: slot never read */
        if ((0x1 == a1)) goto L_100d0392c;  /* 0x100d038e8 */
        *(uint64_t *)((t1 + 0x14) + 0x10) = 0;  /* 0x100d038ec */
        *(uint64_t *)(((t1 + 0x14) + 0x10) + 0x8) = -1;  /* 0x100d038f0 */
        *(uint16_t *)(((t1 + 0x14) + 0x10) + 0xc) = 0xffff;  /* 0x100d038f4 */
        *(uint8_t *)(((t1 + 0x14) + 0x10) + 0xe) = ((*(uint8_t *)(((t1 + 0x14) + 0x10) + 0xe)) & 0xe0) | 0xc;  /* 0x100d03904 */
        /* decoy store removed: slot never read */
        if ((0x2 == a1)) goto L_100d0392c;  /* 0x100d03928 */
        goto L_100d038ec;  /* 0x100d03928 */
        *(uint64_t *)(t1) = a0;  /* 0x100d0392c */
        *(uint16_t *)(t1 + 0xc) = a1;  /* 0x100d03930 */
        *(uint16_t *)(t1 + 0xe) = a1;  /* 0x100d03934 */
        *(uint8_t *)(t1 + 0x10) = 0x1;  /* 0x100d0393c */
        return (uint64_t)t1;  /* 0x100d0394c */
    }
    /* control continues at the address above */
L_100d038ec:;  /* target 0x100d038ec was not a block leader */
    /* control continues at the address above */
L_100d0392c:;  /* target 0x100d0392c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d03950(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d03950 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d92640, ((a1 & 0x7) + (a1 | 0x7) < (*(uint32_t *)(a0)) + ((a1 & 0x7) + (a1 | 0x7) & 0xfffffffc) ? 1 : 0));  /* 0x100d039a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d039f8 */
    return 0;  /* 0x100d039f8 */
L_100d039fc:;
    goto L_100d03a8c;  /* 0x100d03a00 */
L_100d03a04:;
    /* decoy store removed: slot never read */
    if (((a1 & 0x7) + (a1 | 0x7) == 0x0)) {
    L_100d03a20:;
        goto L_100d03a3c;  /* 0x100d03a34 */
    }
L_100d03a3c:;
    t2 = (0x8 > (*(uint32_t *)(a0)) + ((a1 & 0x7) + (a1 | 0x7) & 0xfffffffc) ? 0x8 : (*(uint32_t *)(a0)) + ((a1 & 0x7) + (a1 | 0x7) & 0xfffffffc));  /* 0x100d03a40 */
    t3 = sub_100d7dc8c(t2, a1, a2, a3, a4, a5);  /* 0x100d03a48 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d03a70:;
        t4 = (uint64_t)_memcpy(t3, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0));  /* 0x100d03a78 */
        t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100d03a80 */
    }
    *(uint64_t *)(a0 + 0x4) = t2;  /* 0x100d03a88 */
L_100d03a8c:;
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + ((a1 & 0x7) + (a1 | 0x7) & 0xfffffffc);  /* 0x100d03a8c */
    return (uint64_t)t3 + (*(uint32_t *)(a0));  /* 0x100d03aac */
}

uint64_t sub_100d03ab0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d03ab0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* ldr x8, [x20 + 0x26f0] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d03bac;  /* 0x100d03b2c */
L_100d03b30:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x4)) == a0)) goto L_100d03bac;  /* 0x100d03b58 */
L_100d03b5c:;
    t1 = sub_100d03bc0(x20 + 0x26e8, x0 + 0x4, a2, a3, a4, a5);  /* 0x100d03b60 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100d03bac;  /* 0x100d03b84 */
L_100d03b88:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1)) == a0)) goto L_100d03bac;  /* 0x100d03ba8 */
    goto L_100d03b5c;  /* 0x100d03ba8 */
L_100d03bac:;
    return (uint64_t)t1;  /* 0x100d03bbc */
}

uint64_t sub_100d03bc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d03bc0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* 0x100d03be8: ccmp x10, x1, #0, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) > 0x0)) goto L_100d03ca0;  /* 0x100d03c20 */
L_100d03c24:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)) > a1)) {
        goto L_100d03ca0;  /* 0x100d03c44 */
    }
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d926c0, ((a1 + (*(int32_t *)(a1 + -0x4))) == ((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)) + 0x4) ? 1 : 0));  /* 0x100d03c68 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d03c70 */
    return 0;  /* 0x100d03c70 */
L_100d03c74:;
    /* decoy store removed: slot never read */
    if (((a1 + (*(int32_t *)(a1 + -0x4))) < (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)))) {
        goto L_100d03ca4;  /* 0x100d03c90 */
    }
    return (uint64_t)a1 + (*(int32_t *)(a1 + -0x4));  /* 0x100d03c9c */
L_100d03ca0:;
    t2 = sub_1017c98a4(a1 + (*(int32_t *)(a1 + -0x4)), a1, a2, a3, a4, a5);  /* 0x100d03ca0 */
L_100d03ca4:;
    t3 = sub_1017c94a0(t2, a1, a2, a3, a4, a5);  /* 0x100d03ca4 */
}

uint64_t sub_100d03ca8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d03ca8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x64)) == -1)) {
    L_100d03d20:;
        /* 0x100d03d34: ccmp w10, w9, #4, ge */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x64)) <= 0x4)) {
        L_100d03d50:;
            t1 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26f0)) + (*(uint32_t *)(a0 + 0x64)))) == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d03d64 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d92700, t1));  /* table 101d92700, 64 entries */  /* 0x100d03d78 */
            return 0;  /* 0x100d03d78 */
        L_100d03d7c:;
            t2 = ((*(uint32_t *)(a0 + 0x6c)) > (*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26f0)) + (*(uint32_t *)(a0 + 0x64)) + 0xe)) ? 1 : 0);  /* 0x100d03d88 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d92710, t2));  /* table 101d92710, 64 entries */  /* 0x100d03d9c */
            return 0;  /* 0x100d03d9c */
        L_100d03da0:;
            *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26f0)) + (*(uint32_t *)(a0 + 0x64)))) = 0;  /* 0x100d03da0 */
        }
        return (uint64_t)0x0;  /* 0x100d03db4 */
        }
    t3 = sub_1017ca350(0x0, a1, a2, a3, a4, a5);  /* 0x100d03db8 */
L_100d03dbc:;
    t4 = sub_1017c9d80(t3, a1, a2, a3, a4, a5);  /* 0x100d03dbc */
}

uint64_t sub_100d03dc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d03dc0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* 0x100d03de8: ccmp x10, x1, #0, ne */
    /* 0x100d03df4: ccmp x10, x1, #0, ls */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) <= 0x0)) {
    L_100d03e0c:;
        return (uint64_t)a1 - (*(uint64_t *)(a0 + 0x8));  /* 0x100d03e18 */
    }
    t1 = sub_1017ca86c(a1 - (*(uint64_t *)(a0 + 0x8)), a1, a2, a3, a4, a5);  /* 0x100d03e1c */
}

uint64_t sub_100d03e20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d03e20 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080f38)) == 0x0)) {
        goto L_100d03f10;  /* 0x100d03e80 */
        *(uint8_t *)(0x101d7ecbc) = 0x54;  /* 0x100d03e98 */
        *(uint8_t *)(0x101d7ecbc + 0x1) = 0x61;  /* 0x100d03ea8 */
        *(uint8_t *)(0x101d7ecbc + 0x2) = 0x62;  /* 0x100d03eb8 */
        *(uint8_t *)(0x101d7ecbc + 0x3) = 0x95;  /* 0x100d03ed0 */
        *(uint8_t *)(0x101d7ecbc + 0x4) = 0x56;  /* 0x100d03ef0 */
        *(uint8_t *)(0x101d7ecbc + 0x5) = 0xff;  /* 0x100d03f0c */
        *(uint64_t *)(0x102080f38) = 0x1;  /* 0x100d03f14 */
        /* 0x100d03f24: movi v0.2d, #0000000000000000 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x101d7ecbc;  /* 0x100d03f38 */
        t1 = sub_100d8078c(0x101d7ecbc, 0x0, 0x0, a3, a4, a5);  /* 0x100d03f44 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t2 = sub_100d9a838(((uint64_t)ax_frame) + 0x0, 0x0, 0x0, a3, a4, a5);  /* 0x100d03fa0 */
        return (uint64_t)t2;  /* 0x100d03fb0 */
    }
    /* control continues at the address above */
L_100d03f10:;  /* target 0x100d03f10 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d03fb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d03fb4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(a0 + 0x22c8)) == 0x0)) goto L_100d040cc;  /* 0x100d04044 */
L_100d04048:;
L_100d04054:;
    t1 = sub_100d0fb04(a0 + 0x22b8, 0x0, a2, a3, a4, a5);  /* 0x100d0405c */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
    L_100d0407c:;
        *(uint64_t *)(t1 + 0x64) = -1;  /* 0x100d0407c */
        /* decoy store removed: slot never read */
        if ((0x1 == (*(uint32_t *)(a0 + 0x22c8)))) goto L_100d040cc;  /* 0x100d040a0 */
        goto L_100d040c8;  /* 0x100d040a0 */
    }
    /* decoy store removed: slot never read */
    if ((0x2 == (*(uint32_t *)(a0 + 0x22c8)))) goto L_100d040cc;  /* 0x100d040c4 */
L_100d040c8:;
    goto L_100d04054;  /* 0x100d040c8 */
L_100d040cc:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x26f0)) == 0x0)) {
    L_100d040ec:;
        /* 0x100d040ec: movi v0.2d, #0000000000000000 */
        *(uint64_t *)(a0 + 0x26e8) = d0;  /* 0x100d040f0 */
        t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x26f0), 0x0, a2, a3, a4, a5);  /* 0x100d040f4 */
        *(uint64_t *)(a0 + 0x26f0) = 0;  /* 0x100d040f8 */
    }
    return (uint64_t)t2;  /* 0x100d0410c */
}

uint64_t sub_100d04110(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d04110 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080f3c)) == 0x0)) goto L_100d041e0;  /* 0x100d041dc */
    goto L_100d042c8;  /* 0x100d041dc */
    *(uint8_t *)(0x101d7eccc) = 0x30;  /* 0x100d041fc */
    *(uint8_t *)(0x101d7eccc + 0x1) = 0x87;  /* 0x100d0421c */
    *(uint8_t *)(0x101d7eccc + 0x2) = 0xffffff25;  /* 0x100d04228 */
    *(uint8_t *)(0x101d7eccc + 0x3) = 0x56;  /* 0x100d04248 */
    *(uint8_t *)(0x101d7eccc + 0x4) = 0x3a;  /* 0x100d04260 */
    *(uint8_t *)(0x101d7eccc + 0x5) = 0x58;  /* 0x100d0427c */
    *(uint8_t *)(0x101d7eccc + 0x6) = 0x2c;  /* 0x100d0428c */
    *(uint8_t *)(0x101d7eccc + 0x7) = 0x52;  /* 0x100d042a4 */
    *(uint8_t *)(0x101d7eccc + 0x8) = 0x64;  /* 0x100d042b8 */
    *(uint8_t *)(0x101d7eccc + 0x9) = 0x0;  /* 0x100d042c4 */
    *(uint64_t *)(0x102080f3c) = 0x1;  /* 0x100d042cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_sscanf(a2, 0x101d7eccc, a2);  /* 0x100d042fc */
    /* decoy store removed: slot never read */
    if ((t1 < 0x2)) {
        t2 = sub_100d03ab0(0, 0x101d7eccc, a2, a3, a4, a5);  /* 0x100d04324 */
        /* decoy store removed: slot never read */
        if ((t2 == 0x0)) goto L_100d04444;  /* 0x100d04340 */
        /* decoy store removed: slot never read */
        if ((0 > (*(int16_t *)(t2 + 0xe)))) {
            *(uint64_t *)(t2) = 0;  /* 0x100d0436c */
            *(uint64_t *)(t2 + 0x8) = 0;  /* 0x100d0436c */
            *(uint64_t *)(t2 + 0x10) = 0;  /* 0x100d04370 */
            /* decoy store removed: slot never read */
            if (((*(int16_t *)(t2 + 0xe)) > 0x0)) goto L_100d04390;  /* 0x100d0438c */
            goto L_100d04420;  /* 0x100d0438c */
            *(uint64_t *)(t2 + 0x14) = 0;  /* 0x100d04398 */
            *(uint64_t *)((t2 + 0x14) + 0x8) = -1;  /* 0x100d043a0 */
            *(uint16_t *)((t2 + 0x14) + 0xc) = 0xffff;  /* 0x100d043a8 */
            *(uint8_t *)((t2 + 0x14) + 0xe) = ((*(uint8_t *)((t2 + 0x14) + 0xe)) & 0xe0) | 0xc;  /* 0x100d043b8 */
            /* decoy store removed: slot never read */
            if ((0x1 == (*(int16_t *)(t2 + 0xe)))) goto L_100d04420;  /* 0x100d043dc */
            *(uint64_t *)((t2 + 0x14) + 0x10) = 0;  /* 0x100d043e0 */
            *(uint64_t *)(((t2 + 0x14) + 0x10) + 0x8) = -1;  /* 0x100d043e4 */
            *(uint16_t *)(((t2 + 0x14) + 0x10) + 0xc) = 0xffff;  /* 0x100d043e8 */
            *(uint8_t *)(((t2 + 0x14) + 0x10) + 0xe) = ((*(uint8_t *)(((t2 + 0x14) + 0x10) + 0xe)) & 0xe0) | 0xc;  /* 0x100d043f8 */
            /* decoy store removed: slot never read */
            if ((0x2 == (*(int16_t *)(t2 + 0xe)))) goto L_100d04420;  /* 0x100d0441c */
            goto L_100d043e0;  /* 0x100d0441c */
            *(uint64_t *)(t2) = 0;  /* 0x100d04420 */
            *(uint16_t *)(t2 + 0xc) = 0;  /* 0x100d04424 */
            *(uint16_t *)(t2 + 0xe) = *(int16_t *)(t2 + 0xe);  /* 0x100d04428 */
            *(uint8_t *)(t2 + 0x10) = 0x1;  /* 0x100d04430 */
            goto L_100d04450;  /* 0x100d04434 */
        }
        goto L_100d04450;  /* 0x100d0443c */
        }
    *(uint64_t *)(0x0) = 0;  /* 0x100d04440 */
    t3 = sub_100d03810(0, 0, a2, a3, a4, a5);  /* 0x100d0444c */
L_100d04450:;
    return (uint64_t)t3;  /* 0x100d04460 */
L_100d041e0:;  /* target 0x100d041e0 was not a block leader */
    /* control continues at the address above */
L_100d042c8:;  /* target 0x100d042c8 was not a block leader */
    /* control continues at the address above */
L_100d04390:;  /* target 0x100d04390 was not a block leader */
    /* control continues at the address above */
L_100d043e0:;  /* target 0x100d043e0 was not a block leader */
    /* control continues at the address above */
L_100d04420:;  /* target 0x100d04420 was not a block leader */
    /* control continues at the address above */
L_100d04444:;  /* target 0x100d04444 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d04464(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d04464 */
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
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102080f40)) == 0x0)) goto L_100d045b4;  /* 0x100d045b0 */
    goto L_100d04dc4;  /* 0x100d045b0 */
    *(uint8_t *)(0x101d7ed79) = 0x4f;  /* 0x100d045d0 */
    *(uint8_t *)(0x101d7ed79 + 0x1) = 0x72;  /* 0x100d045ec */
    *(uint8_t *)(0x101d7ed79 + 0x2) = 0x64;  /* 0x100d04608 */
    *(uint8_t *)(0x101d7ed79 + 0x3) = 0x65;  /* 0x100d0462c */
    *(uint8_t *)(0x101d7ed79 + 0x4) = 0x72;  /* 0x100d0463c */
    *(uint8_t *)(0x101d7ed79 + 0x5) = 0x3d;  /* 0x100d04648 */
    *(uint8_t *)(0x101d7ed79 + 0x6) = 0x25;  /* 0x100d04658 */
    *(uint8_t *)(0x101d7ed79 + 0x7) = 0x64;  /* 0x100d04664 */
    *(uint8_t *)(0x101d7ed79 + 0x8) = 0x25;  /* 0x100d04670 */
    *(uint8_t *)(0x101d7ed79 + 0x9) = 0x6e;  /* 0x100d04680 */
    *(uint8_t *)(0x101d7ed79 + 0xa) = 0x0;  /* 0x100d04690 */
    *(uint8_t *)(0x101d7ed48) = 0x57;  /* 0x100d046b0 */
    *(uint8_t *)(0x101d7ed48 + 0x1) = 0x65;  /* 0x100d046d4 */
    *(uint8_t *)(0x101d7ed48 + 0x2) = 0xe1;  /* 0x100d046ec */
    *(uint8_t *)(0x101d7ed48 + 0x3) = 0x98;  /* 0x100d0470c */
    *(uint8_t *)(0x101d7ed48 + 0x4) = 0x68;  /* 0x100d0471c */
    *(uint8_t *)(0x101d7ed48 + 0x5) = 0x74;  /* 0x100d0472c */
    *(uint8_t *)(0x101d7ed48 + 0x6) = 0x3d;  /* 0x100d0473c */
    *(uint8_t *)(0x101d7ed48 + 0x7) = 0x25;  /* 0x100d0474c */
    *(uint8_t *)(0x101d7ed48 + 0x8) = 0xeeeeee66;  /* 0x100d04758 */
    *(uint8_t *)(0x101d7ed48 + 0x9) = 0x25;  /* 0x100d04764 */
    *(uint8_t *)(0x101d7ed48 + 0xa) = 0x1111116e;  /* 0x100d04784 */
    *(uint8_t *)(0x101d7ed48 + 0xb) = 0x0;  /* 0x100d047ac */
    *(uint8_t *)(0x101d7ed16) = 0x77;  /* 0x100d047cc */
    *(uint8_t *)(0x101d7ed16 + 0x1) = 0x73;  /* 0x100d047e8 */
    *(uint8_t *)(0x101d7ed16 + 0x2) = 0x65;  /* 0x100d047fc */
    *(uint8_t *)(0x101d7ed16 + 0x3) = 0x72;  /* 0x100d0480c */
    *(uint8_t *)(0x101d7ed16 + 0x4) = 0x69;  /* 0x100d04824 */
    *(uint8_t *)(0x101d7ed16 + 0x5) = 0x44;  /* 0x100d04830 */
    *(uint8_t *)(0x101d7ed16 + 0x6) = 0x3d;  /* 0x100d0483c */
    *(uint8_t *)(0x101d7ed16 + 0x7) = 0x30;  /* 0x100d0484c */
    *(uint8_t *)(0x101d7ed16 + 0x8) = 0x79;  /* 0x100d04864 */
    *(uint8_t *)(0x101d7ed16 + 0x9) = 0x25;  /* 0x100d04880 */
    *(uint8_t *)(0x101d7ed16 + 0xa) = 0x30;  /* 0x100d04890 */
    *(uint8_t *)(0x101d7ed16 + 0xb) = 0x38;  /* 0x100d048a0 */
    *(uint8_t *)(0x101d7ed16 + 0xc) = 0x58;  /* 0x100d048b0 */
    *(uint8_t *)(0x101d7ed16 + 0xd) = 0x7d;  /* 0x100d048c8 */
    *(uint8_t *)(0x101d7ed16 + 0xe) = 0x6e;  /* 0x100d048e8 */
    /* 0x100d048f4: bfxil w0, w3, #0, #7 */
    *(uint8_t *)(0x101d7ed16 + 0xf) = 0x7f;  /* 0x100d048f8 */
    /* 0x100d04914: bfxil w0, w4, #0, #5 */
    *(uint8_t *)(0x101d7ed31) = 0x48;  /* 0x100d04918 */
    *(uint8_t *)(0x101d7ed31 + 0x1) = 0x69;  /* 0x100d04928 */
    *(uint8_t *)(0x101d7ed31 + 0x2) = 0x64;  /* 0x100d04948 */
    *(uint8_t *)(0x101d7ed31 + 0x3) = 0x74;  /* 0x100d04960 */
    *(uint8_t *)(0x101d7ed31 + 0x4) = 0x22222268;  /* 0x100d0496c */
    *(uint8_t *)(0x101d7ed31 + 0x5) = 0x3d;  /* 0x100d04980 */
    *(uint8_t *)(0x101d7ed31 + 0x6) = 0xda;  /* 0x100d0499c */
    *(uint8_t *)(0x101d7ed31 + 0x7) = 0x64;  /* 0x100d049a8 */
    *(uint8_t *)(0x101d7ed31 + 0x8) = 0x25;  /* 0x100d049bc */
    /* 0x100d049cc: bfxil w12, w13, #0, #4 */
    *(uint8_t *)(0x101d7ed31 + 0x9) = 0x90;  /* 0x100d049d4 */
    *(uint8_t *)(0x101d7ed31 + 0xa) = 0x0;  /* 0x100d049e0 */
    *(uint8_t *)(0x101d7ed61) = 0x56;  /* 0x100d04a00 */
    *(uint8_t *)(0x101d7ed61 + 0x1) = 0x69;  /* 0x100d04a10 */
    *(uint8_t *)(0x101d7ed61 + 0x2) = 0x7f;  /* 0x100d04a24 */
    *(uint8_t *)(0x101d7ed61 + 0x3) = 0x69;  /* 0x100d04a34 */
    *(uint8_t *)(0x101d7ed61 + 0x4) = 0x62;  /* 0x100d04a40 */
    *(uint8_t *)(0x101d7ed61 + 0x5) = 0x93;  /* 0x100d04a60 */
    *(uint8_t *)(0x101d7ed61 + 0x6) = 0xde;  /* 0x100d04a78 */
    *(uint8_t *)(0x101d7ed61 + 0x7) = 0x3d;  /* 0x100d04a84 */
    *(uint8_t *)(0x101d7ed61 + 0x8) = 0x25;  /* 0x100d04aa4 */
    *(uint8_t *)(0x101d7ed61 + 0x9) = 0x64;  /* 0x100d04ab4 */
    *(uint8_t *)(0x101d7ed61 + 0xa) = 0x25;  /* 0x100d04ac4 */
    *(uint8_t *)(0x101d7ed61 + 0xb) = 0x6e;  /* 0x100d04ad0 */
    *(uint8_t *)(0x101d7ed61 + 0xc) = 0x0;  /* 0x100d04af4 */
    *(uint8_t *)(0x101d7ecfa) = 0x43;  /* 0x100d04b08 */
    *(uint8_t *)(0x101d7ecfa + 0x1) = 0x6f;  /* 0x100d04b18 */
    *(uint8_t *)(0x101d7ecfa + 0x2) = 0x6c;  /* 0x100d04b24 */
    *(uint8_t *)(0x101d7ecfa + 0x3) = 0x75;  /* 0x100d04b34 */
    *(uint8_t *)(0x101d7ecfa + 0x4) = 0x7d;  /* 0x100d04b48 */
    *(uint8_t *)(0x101d7ecfa + 0x5) = 0x6e;  /* 0x100d04b64 */
    *(uint8_t *)(0x101d7ecfa + 0x6) = 0x20;  /* 0x100d04b70 */
    *(uint8_t *)(0x101d7ecfa + 0x7) = 0x25;  /* 0x100d04b88 */
    *(uint8_t *)(0x101d7ecfa + 0x8) = 0xffffffffffffffee;  /* 0x100d04b9c */
    *(uint8_t *)(0x101d7ecfa + 0x9) = 0x25;  /* 0x100d04ba8 */
    *(uint8_t *)(0x101d7ecfa + 0xa) = 0x6e;  /* 0x100d04bb8 */
    *(uint8_t *)(0x101d7ecfa + 0xb) = 0x87;  /* 0x100d04bd8 */
    *(uint8_t *)(0x101d7ed90) = 0x7f;  /* 0x100d04bfc */
    *(uint8_t *)(0x101d7ed90 + 0x1) = 0x6f;  /* 0x100d04c0c */
    *(uint8_t *)(0x101d7ed90 + 0x2) = 0x72;  /* 0x100d04c18 */
    *(uint8_t *)(0x101d7ed90 + 0x3) = 0x74;  /* 0x100d04c24 */
    *(uint8_t *)(0x101d7ed90 + 0x4) = 0xffffff3d;  /* 0x100d04c30 */
    /* 0x100d04c40: bfxil w9, w12, #0, #4 */
    *(uint8_t *)(0x101d7ed90 + 0x5) = 0xd0;  /* 0x100d04c48 */
    *(uint8_t *)(0x101d7ed90 + 0x6) = 0x9b;  /* 0x100d04c64 */
    *(uint8_t *)(0x101d7ed90 + 0x7) = 0x35;  /* 0x100d04c7c */
    *(uint8_t *)(0x101d7ed90 + 0x8) = 0x63;  /* 0x100d04c88 */
    *(uint8_t *)(0x101d7ed90 + 0x9) = 0x25;  /* 0x100d04ca4 */
    *(uint8_t *)(0x101d7ed90 + 0xa) = 0xef;  /* 0x100d04cc0 */
    *(uint8_t *)(0x101d7ed90 + 0xb) = 0xff;  /* 0x100d04cd4 */
    *(uint8_t *)(0x101d7ece2) = 0x52;  /* 0x100d04ce8 */
    *(uint8_t *)(0x101d7ece2 + 0x1) = 0x65;  /* 0x100d04cf8 */
    *(uint8_t *)(0x101d7ece2 + 0x2) = 0x66;  /* 0x100d04d04 */
    *(uint8_t *)(0x101d7ece2 + 0x3) = 0xffffff53;  /* 0x100d04d10 */
    *(uint8_t *)(0x101d7ece2 + 0x4) = 0x9c;  /* 0x100d04d30 */
    *(uint8_t *)(0x101d7ece2 + 0x5) = 0x61;  /* 0x100d04d40 */
    *(uint8_t *)(0x101d7ece2 + 0x6) = 0x93;  /* 0x100d04d60 */
    *(uint8_t *)(0x101d7ece2 + 0x7) = 0x65;  /* 0x100d04d78 */
    *(uint8_t *)(0x101d7ece2 + 0x8) = 0x1d;  /* 0x100d04d90 */
    *(uint8_t *)(0x101d7ece2 + 0x9) = 0xffffff25;  /* 0x100d04db0 */
    *(uint8_t *)(0x101d7ece2 + 0xa) = 0x66;  /* 0x100d04db4 */
    *(uint8_t *)(0x101d7ece2 + 0xb) = 0x6b;  /* 0x100d04dc0 */
    *(uint64_t *)(0x102080f40) = 0x1;  /* 0x100d04dc8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100d04e04 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100d04e08 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100d04e0c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100d04e10 */
    t1 = (uint64_t)_sscanf(a3, 0x101d7ece2, 0x42);  /* 0x100d04e24 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x1)) {
        t2 = (uint64_t)_sscanf(a3, 0x101d7ecfa, 0x42);  /* 0x100d04e58 */
        /* decoy store removed: slot never read */
        if ((t2 == 0x1)) goto L_100d04e7c;  /* 0x100d04e78 */
        goto L_100d04f18;  /* 0x100d04e78 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d92810, 0x0));  /* table 101d92810, 64 entries */  /* 0x100d04e94 */
        return 0;  /* 0x100d04e94 */
        /* decoy store removed: slot never read */
        if ((0 < (*(int16_t *)(a2 + 0xc)))) goto L_100d04eb8;  /* 0x100d04eb4 */
        goto L_100d04f18;  /* 0x100d04eb4 */
        t3 = sub_100d7e66c(a3 + 0, 0x101d7ecfa, 0x42, 0x101d7ed26, 0x8c, 0xe5);  /* 0x100d04ec0 */
        *(uint8_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x100d04ec8 */
        *(uint16_t *)((a2 + 0) + 0x1c) = 0;  /* 0x100d04ed8 */
        t4 = (uint64_t)_sscanf(t3, 0x101d7ed16, 0x42);  /* 0x100d04ee8 */
        /* decoy store removed: slot never read */
        if ((t4 == 0x1)) goto L_100d04f38;  /* 0x100d04f08 */
        goto L_100d04f50;  /* 0x100d04f0c */
    }
    *(uint64_t *)(a2 + 0x8) = 0;  /* 0x100d04f14 */
L_100d04f18:;
    return (uint64_t)t4;  /* 0x100d04f34 */
    t5 = sub_100d7e66c(t3 + 0, 0x101d7ed16, 0x42, 0x101d7ed26, 0x8c, 0xe5);  /* 0x100d04f40 */
    *(uint64_t *)(((a2 + 0) + 0x14) + 0x4) = 0;  /* 0x100d04f4c */
L_100d04f50:;
    t6 = (uint64_t)_sscanf(t5, 0x101d7e000, 0x42);  /* 0x100d04f60 */
    /* decoy store removed: slot never read */
    if ((t6 == 0)) {
        goto L_100d04fbc;  /* 0x100d04f84 */
    }
    t7 = sub_100d7e66c(t5 + 0, 0x101d7e000, 0x42, 0x101d7ed26, 0x8c, 0xe5);  /* 0x100d04f90 */
    /* 0x100d04f9c: scvtf s0, s0 */
    *(uint64_t *)((a2 + 0) + 0x14) = 0;  /* 0x100d04fa0 */
    *(uint8_t *)(((a2 + 0) + 0x14) + 0xe) = (*(uint8_t *)(((a2 + 0) + 0x14) + 0xe)) & 0;  /* 0x100d04fac */
    *(uint64_t *)(a2 + 0x4) = (*(uint32_t *)(a2 + 0x4)) | 0;  /* 0x100d04fb8 */
L_100d04fbc:;
    t8 = (uint64_t)_sscanf(t7, 0x101d7e000, 0x42);  /* 0x100d04fcc */
    /* decoy store removed: slot never read */
    if ((t8 == 0)) {
        goto L_100d05024;  /* 0x100d04ff0 */
    }
    t9 = sub_100d7e66c(t7 + 0, 0x101d7e000, 0x42, 0x101d7ed26, 0x8c, 0xe5);  /* 0x100d04ffc */
    *(uint64_t *)((a2 + 0) + 0x14) = 0;  /* 0x100d05008 */
    *(uint8_t *)(((a2 + 0) + 0x14) + 0xe) = (*(uint8_t *)(((a2 + 0) + 0x14) + 0xe)) | 0;  /* 0x100d05014 */
    *(uint64_t *)(a2 + 0x4) = (*(uint32_t *)(a2 + 0x4)) | 0;  /* 0x100d05020 */
L_100d05024:;
    t10 = (uint64_t)_sscanf(t9, 0x101d7e000, 0x42);  /* 0x100d05034 */
    /* decoy store removed: slot never read */
    if ((t10 == 0)) goto L_100d04f38;  /* 0x100d05054 */
    goto L_100d04f0c;  /* 0x100d05054 */
    goto L_100d05098;  /* 0x100d05058 */
L_100d0505c:;
    t11 = sub_100d7e66c(t9 + 0, 0x101d7e000, 0x42, 0x101d7ed26, 0x8c, 0xe5);  /* 0x100d05064 */
    *(uint8_t *)(((a2 + 0) + 0x14) + 0xe) = 0x0 | ((*(uint8_t *)(((a2 + 0) + 0x14) + 0xe)) & 0);  /* 0x100d05088 */
    *(uint64_t *)(a2 + 0x4) = (*(uint32_t *)(a2 + 0x4)) | 0;  /* 0x100d05094 */
L_100d05098:;
    t12 = (uint64_t)_sscanf(t11, 0x101d7e000, 0x42);  /* 0x100d050a8 */
    /* decoy store removed: slot never read */
    if ((t12 == 0)) { /* branch to 0x100cecb64 outside this function */ }  /* 0x100d050c8 */
    { /* branch to 0x100cecb1c outside this function */ }  /* 0x100d050c8 */
    goto L_100d050f4;  /* 0x100d050cc */
L_100d050d0:;
    t13 = sub_100d7e66c(t11 + 0, 0x101d7e000, 0x42, 0x101d7ed26, 0x8c, 0xe5);  /* 0x100d050d8 */
    *(uint16_t *)(((a2 + 0) + 0x14) + 0xa) = 0;  /* 0x100d050e4 */
    *(uint64_t *)(a2 + 0x4) = (*(uint32_t *)(a2 + 0x4)) | 0;  /* 0x100d050f0 */
L_100d050f4:;
    t14 = (uint64_t)_sscanf(t13, 0x101d7e000, 0x42);  /* 0x100d0510c */
    /* decoy store removed: slot never read */
    if ((t14 == 0)) { /* branch to 0x100cecb64 outside this function */ }  /* 0x100d0512c */
    { /* branch to 0x100cecb1c outside this function */ }  /* 0x100d0512c */
    goto L_100d04f18;  /* 0x100d05130 */
L_100d05134:;
    t15 = sub_100d7e66c(t13 + 0, 0x101d7e000, 0x42, 0x101d7ed26, 0x8c, 0xe5);  /* 0x100d0513c */
    *(uint16_t *)(((a2 + 0) + 0x14) + 0xc) = 0;  /* 0x100d05144 */
    *(uint8_t *)(((a2 + 0) + 0x14) + 0xe) = ((*(uint8_t *)(((a2 + 0) + 0x14) + 0xe)) & 0) | (/* cinc */ 0);  /* 0x100d05164 */
    *(uint64_t *)(a2 + 0x4) = (*(uint32_t *)(a2 + 0x4)) | 0;  /* 0x100d05170 */
    goto L_100d04f18;  /* 0x100d05174 */
L_100d045b4:;  /* target 0x100d045b4 was not a block leader */
    /* control continues at the address above */
L_100d04dc4:;  /* target 0x100d04dc4 was not a block leader */
    /* control continues at the address above */
L_100d04e7c:;  /* target 0x100d04e7c was not a block leader */
    /* control continues at the address above */
L_100d04eb8:;  /* target 0x100d04eb8 was not a block leader */
    /* control continues at the address above */
L_100d04f0c:;  /* target 0x100d04f0c was not a block leader */
    /* control continues at the address above */
L_100d04f38:;  /* target 0x100d04f38 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d05178(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d05178 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x22c8)) == 0x0)) goto L_100d05260;  /* 0x100d051f0 */
L_100d051f4:;
L_100d05208:;
    t1 = sub_100d0fb04(a0 + 0x22b8, 0x0, a2, a3, a4, a5);  /* 0x100d05210 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
    L_100d05230:;
        *(uint8_t *)(t1 + 0x23e) = 0x1;  /* 0x100d05230 */
        *(uint64_t *)(t1 + 0x64) = -1;  /* 0x100d05234 */
    }
    /* decoy store removed: slot never read */
    if ((0x1 == (*(uint32_t *)(a0 + 0x22c8)))) goto L_100d05260;  /* 0x100d05258 */
L_100d0525c:;
    goto L_100d05208;  /* 0x100d0525c */
L_100d05260:;
    return (uint64_t)t1;  /* 0x100d05274 */
}

uint64_t sub_100d05278(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d05278 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x380];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080f44)) == 0x0)) goto L_100d05474;  /* 0x100d0543c */
    *(uint64_t *)(0x102080f44) = 0x1;  /* 0x100d05444 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x26f0)) == 0x0)) goto L_100d060fc;  /* 0x100d05470 */
    goto L_100d05e34;  /* 0x100d05470 */
    *(uint8_t *)(0x101d7ee6d) = 0x20;  /* 0x100d05490 */
    *(uint8_t *)(0x101d7ee6d + 0x1) = 0xb0;  /* 0x100d054ac */
    *(uint8_t *)(0x101d7ee6d + 0x2) = 0x8d;  /* 0x100d054cc */
    *(uint8_t *)(0x101d7ee6d + 0x3) = 0x64;  /* 0x100d054e8 */
    *(uint8_t *)(0x101d7ee6d + 0x4) = 0x9a;  /* 0x100d05508 */
    *(uint8_t *)(0x101d7ee6d + 0x5) = 0x7a;  /* 0x100d05520 */
    *(uint8_t *)(0x101d7ee6d + 0x6) = 0x3d;  /* 0x100d05530 */
    *(uint8_t *)(0x101d7ee6d + 0x7) = 0x25;  /* 0x100d05540 */
    *(uint8_t *)(0x101d7ee6d + 0x8) = 0x64;  /* 0x100d05550 */
    *(uint8_t *)(0x101d7ee6d + 0x9) = 0x0;  /* 0x100d05560 */
    *(uint8_t *)(0x101d7ee41) = 0x20;  /* 0x100d05580 */
    *(uint8_t *)(0x101d7ee41 + 0x1) = 0xa6;  /* 0x100d05598 */
    *(uint8_t *)(0x101d7ee41 + 0x2) = 0x69;  /* 0x100d055b4 */
    *(uint8_t *)(0x101d7ee41 + 0x3) = 0x64;  /* 0x100d055d0 */
    *(uint8_t *)(0x101d7ee41 + 0x4) = 0x74;  /* 0x100d055e0 */
    *(uint8_t *)(0x101d7ee41 + 0x5) = 0x68;  /* 0x100d055ec */
    *(uint8_t *)(0x101d7ee41 + 0x6) = 0x3d;  /* 0x100d05604 */
    *(uint8_t *)(0x101d7ee41 + 0x7) = 0x77;  /* 0x100d0561c */
    *(uint8_t *)(0x101d7ee41 + 0x8) = 0x64;  /* 0x100d05638 */
    *(uint8_t *)(0x101d7ee41 + 0x9) = 0x0;  /* 0x100d05648 */
    *(uint8_t *)(0x101d7edf7) = 0x43;  /* 0x100d05668 */
    *(uint8_t *)(0x101d7edf7 + 0x1) = 0x6f;  /* 0x100d05678 */
    *(uint8_t *)(0x101d7edf7 + 0x2) = 0x6c;  /* 0x100d05694 */
    *(uint8_t *)(0x101d7edf7 + 0x3) = 0x75;  /* 0x100d056a4 */
    *(uint8_t *)(0x101d7edf7 + 0x4) = 0x7d;  /* 0x100d056b8 */
    *(uint8_t *)(0x101d7edf7 + 0x5) = 0x6e;  /* 0x100d056c8 */
    *(uint8_t *)(0x101d7edf7 + 0x6) = 0x20;  /* 0x100d056e8 */
    *(uint8_t *)(0x101d7edf7 + 0x7) = 0x25;  /* 0x100d056f8 */
    *(uint8_t *)(0x101d7edf7 + 0x8) = 0x2d;  /* 0x100d05708 */
    *(uint8_t *)(0x101d7edf7 + 0x9) = 0x3a;  /* 0x100d0571c */
    *(uint8_t *)(0x101d7edf7 + 0xa) = 0x95;  /* 0x100d05734 */
    *(uint8_t *)(0x101d7edf7 + 0xb) = 0x0;  /* 0x100d05744 */
    *(uint8_t *)(0x101d7ee82) = 0x37;  /* 0x100d05768 */
    *(uint8_t *)(0x101d7ee82 + 0x1) = 0x53;  /* 0x100d0577c */
    *(uint8_t *)(0x101d7ee82 + 0x2) = 0x6f;  /* 0x100d05788 */
    *(uint8_t *)(0x101d7ee82 + 0x3) = 0x72;  /* 0x100d057ac */
    *(uint8_t *)(0x101d7ee82 + 0x4) = 0x74;  /* 0x100d057c4 */
    *(uint8_t *)(0x101d7ee82 + 0x5) = 0x3d;  /* 0x100d057d4 */
    *(uint8_t *)(0x101d7ee82 + 0x6) = 0x25;  /* 0x100d057f0 */
    *(uint8_t *)(0x101d7ee82 + 0x7) = 0x64;  /* 0x100d05800 */
    *(uint8_t *)(0x101d7ee82 + 0x8) = 0x25;  /* 0x100d05810 */
    *(uint8_t *)(0x101d7ee82 + 0x9) = 0x7b;  /* 0x100d05824 */
    *(uint8_t *)(0x101d7ee82 + 0xa) = 0xff;  /* 0x100d05844 */
    *(uint8_t *)(0x101d7edde) = 0x52;  /* 0x100d05860 */
    *(uint8_t *)(0x101d7edde + 0x1) = 0x65;  /* 0x100d05880 */
    /* 0x100d05890: bfxil w21, w20, #0, #4 */
    *(uint8_t *)(0x101d7edde + 0x2) = 0xeeeeee6e;  /* 0x100d05898 */
    *(uint8_t *)(0x101d7edde + 0x3) = 0x53;  /* 0x100d058a4 */
    *(uint8_t *)(0x101d7edde + 0x4) = 0x7b;  /* 0x100d058b8 */
    *(uint8_t *)(0x101d7edde + 0x5) = 0xffffffffffffffe3;  /* 0x100d058cc */
    *(uint8_t *)(0x101d7edde + 0x6) = 0x6c;  /* 0x100d058e0 */
    *(uint8_t *)(0x101d7edde + 0x7) = 0x65;  /* 0x100d058fc */
    *(uint8_t *)(0x101d7edde + 0x8) = 0x3d;  /* 0x100d05908 */
    *(uint8_t *)(0x101d7edde + 0x9) = 0x25;  /* 0x100d05914 */
    *(uint8_t *)(0x101d7edde + 0xa) = 0x7f;  /* 0x100d05928 */
    *(uint8_t *)(0x101d7edde + 0xb) = 0xa;  /* 0x100d05934 */
    *(uint8_t *)(0x101d7edde + 0xc) = 0x0;  /* 0x100d0594c */
    *(uint8_t *)(0x101d7ee8f) = 0xa;  /* 0x100d05964 */
    *(uint8_t *)(0x101d7ee8f + 0x1) = 0x0;  /* 0x100d05988 */
    *(uint8_t *)(0x101d7ee2a) = 0x20;  /* 0x100d059a8 */
    *(uint8_t *)(0x101d7ee2a + 0x1) = 0x57;  /* 0x100d059b8 */
    *(uint8_t *)(0x101d7ee2a + 0x2) = 0x65;  /* 0x100d059c4 */
    *(uint8_t *)(0x101d7ee2a + 0x3) = 0x69;  /* 0x100d059dc */
    *(uint8_t *)(0x101d7ee2a + 0x4) = 0x67;  /* 0x100d059f0 */
    *(uint8_t *)(0x101d7ee2a + 0x5) = 0x68;  /* 0x100d05a00 */
    *(uint8_t *)(0x101d7ee2a + 0x6) = 0x74;  /* 0x100d05a1c */
    *(uint8_t *)(0x101d7ee2a + 0x7) = 0x3d;  /* 0x100d05a3c */
    *(uint8_t *)(0x101d7ee2a + 0x8) = 0xda;  /* 0x100d05a58 */
    *(uint8_t *)(0x101d7ee2a + 0x9) = 0x2e;  /* 0x100d05a64 */
    *(uint8_t *)(0x101d7ee2a + 0xa) = 0xcb;  /* 0x100d05a84 */
    *(uint8_t *)(0x101d7ee2a + 0xb) = 0x66;  /* 0x100d05a98 */
    /* 0x100d05aa4: bfxil w11, w14, #0, #3 */
    *(uint8_t *)(0x101d7ee2a + 0xc) = 0x7;  /* 0x100d05aa8 */
    *(uint8_t *)(0x101d7ee57) = 0x20;  /* 0x100d05ad4 */
    *(uint8_t *)(0x101d7ee57 + 0x1) = 0xa9;  /* 0x100d05aec */
    /* 0x100d05afc: bfxil w14, w11, #0, #6 */
    *(uint8_t *)(0x101d7ee57 + 0x2) = 0x80;  /* 0x100d05b04 */
    *(uint8_t *)(0x101d7ee57 + 0x3) = 0x73;  /* 0x100d05b14 */
    *(uint8_t *)(0x101d7ee57 + 0x4) = 0x7b;  /* 0x100d05b2c */
    *(uint8_t *)(0x101d7ee57 + 0x5) = 0x62;  /* 0x100d05b3c */
    *(uint8_t *)(0x101d7ee57 + 0x6) = 0xffffff6c;  /* 0x100d05b48 */
    *(uint8_t *)(0x101d7ee57 + 0x7) = 0x65;  /* 0x100d05b54 */
    *(uint8_t *)(0x101d7ee57 + 0x8) = 0x3d;  /* 0x100d05b64 */
    *(uint8_t *)(0x101d7ee57 + 0x9) = 0x25;  /* 0x100d05b84 */
    *(uint8_t *)(0x101d7ee57 + 0xa) = 0x6e;  /* 0x100d05b9c */
    *(uint8_t *)(0x101d7ee57 + 0xb) = 0x0;  /* 0x100d05bac */
    *(uint8_t *)(0x101d7ee10) = 0x20;  /* 0x100d05bc8 */
    *(uint8_t *)(0x101d7ee10 + 0x1) = 0x55;  /* 0x100d05bd4 */
    *(uint8_t *)(0x101d7ee10 + 0x2) = 0x7f;  /* 0x100d05bec */
    *(uint8_t *)(0x101d7ee10 + 0x3) = 0x65;  /* 0x100d05c04 */
    *(uint8_t *)(0x101d7ee10 + 0x4) = 0x72;  /* 0x100d05c28 */
    *(uint8_t *)(0x101d7ee10 + 0x5) = 0x5d;  /* 0x100d05c3c */
    *(uint8_t *)(0x101d7ee10 + 0x6) = 0x44;  /* 0x100d05c48 */
    *(uint8_t *)(0x101d7ee10 + 0x7) = 0xb5;  /* 0x100d05c64 */
    *(uint8_t *)(0x101d7ee10 + 0x8) = 0x25;  /* 0x100d05c74 */
    *(uint8_t *)(0x101d7ee10 + 0x9) = 0x30;  /* 0x100d05c90 */
    *(uint8_t *)(0x101d7ee10 + 0xa) = 0x38;  /* 0x100d05c9c */
    *(uint8_t *)(0x101d7ee10 + 0xb) = 0x58;  /* 0x100d05ca8 */
    *(uint8_t *)(0x101d7ee10 + 0xc) = 0x0;  /* 0x100d05cb4 */
    *(uint8_t *)(0x101d7edc0) = 0x7b;  /* 0x100d05cd8 */
    *(uint8_t *)(0x101d7edc0 + 0x1) = 0x25;  /* 0x100d05cf0 */
    *(uint8_t *)(0x101d7edc0 + 0x2) = 0x73;  /* 0x100d05d00 */
    *(uint8_t *)(0x101d7edc0 + 0x3) = 0x5d;  /* 0x100d05d10 */
    *(uint8_t *)(0x101d7edc0 + 0x4) = 0x5b;  /* 0x100d05d20 */
    *(uint8_t *)(0x101d7edc0 + 0x5) = 0xffffff30;  /* 0x100d05d2c */
    *(uint8_t *)(0x101d7edc0 + 0x6) = 0x7c;  /* 0x100d05d40 */
    *(uint8_t *)(0x101d7edc0 + 0x7) = 0xda;  /* 0x100d05d5c */
    *(uint8_t *)(0x101d7edc0 + 0x8) = 0x99999930;  /* 0x100d05d68 */
    *(uint8_t *)(0x101d7edc0 + 0x9) = 0x38;  /* 0x100d05d78 */
    *(uint8_t *)(0x101d7edc0 + 0xa) = 0x58;  /* 0x100d05d84 */
    *(uint8_t *)(0x101d7edc0 + 0xb) = 0x2c;  /* 0x100d05d94 */
    *(uint8_t *)(0x101d7edc0 + 0xc) = 0x25;  /* 0x100d05da4 */
    *(uint8_t *)(0x101d7edc0 + 0xd) = 0x66;  /* 0x100d05db8 */
    *(uint8_t *)(0x101d7edc0 + 0xe) = 0x5d;  /* 0x100d05dd4 */
    *(uint8_t *)(0x101d7edc0 + 0xf) = 0xa;  /* 0x100d05de4 */
    *(uint8_t *)(0x101d7edc0 + 0x10) = 0x0;  /* 0x100d05dfc */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x26f0)) = 0x1;  /* 0x100d05e04 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x26f0)) == 0x0)) goto L_100d060fc;  /* 0x100d05e30 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x26f0)) + 0x4)) == 0x0)) goto L_100d061a0;  /* 0x100d05e54 */
    goto L_100d061ec;  /* 0x100d05e54 */
    /* decoy store removed: slot never read */
    t1 = sub_100d85dd0(a2, 0x101d7ee6d, 0xa, 0x88, 0x41, 0x74);  /* 0x100d05e6c */
    /* decoy store removed: slot never read */
    if ((w24 == 0x8)) goto L_100d06064;  /* 0x100d05e88 */
    goto L_100d06018;  /* 0x100d05e88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92930, 0x101d929a0));  /* table 101d92930, 64 entries */  /* 0x100d05e9c */
    return 0;  /* 0x100d05e9c */
    t2 = sub_100d85dd0(a2, 0x101d7edf7, 0xa, 0x88, 0x41, 0x74);  /* 0x100d05eb0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0xd1 + 0x4)) == 0x0)) goto L_100d05ee8;  /* 0x100d05ed0 */
    /* decoy store removed: slot never read */
    t3 = sub_100d85dd0(a2, 0x101d7ee10, 0xa, 0x88, 0x41, 0x74);  /* 0x100d05ee4 */
    /* decoy store removed: slot never read */
    if ((w25 == 0x0)) goto L_100d05f84;  /* 0x100d05f00 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0xd1 + 0xe)) == 0x10)) goto L_100d060a0;  /* 0x100d05f20 */
    /* 0x100d05f28: fcvt d0, s0 */
    /* decoy store removed: slot never read */
    t4 = sub_100d85dd0(a2, *(uint32_t *)(0xd1) + 0x101d7e000, 0xa, 0x88, 0x41, 0x74);  /* 0x100d05f3c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0xd1 + 0xe)) ^ (*(uint32_t *)(0xd1)) == (*(uint8_t *)(0xd1 + 0xe)))) goto L_100d05f68;  /* 0x100d05f64 */
    goto L_100d05f84;  /* 0x100d05f64 */
    /* 0x100d05f6c: fcvtzs w8, s0 */
    /* decoy store removed: slot never read */
    t5 = sub_100d85dd0(a2, *(uint32_t *)(0xd1) + 0x101d7e000, 0xa, 0x88, 0x41, 0x74);  /* 0x100d05f80 */
    /* decoy store removed: slot never read */
    if ((w26 == (*(uint32_t *)(0xd1)))) goto L_100d05fe0;  /* 0x100d05f9c */
    /* decoy store removed: slot never read */
    t6 = sub_100d85dd0(a2, *(uint32_t *)(0xd1) + 0x101d7e000, 0xa, 0x88, 0x41, 0x74);  /* 0x100d05fc0 */
    /* decoy store removed: slot never read */
    if ((w27 == (*(uint32_t *)(0xd1)))) goto L_100d05ffc;  /* 0x100d05fdc */
    goto L_100d05e58;  /* 0x100d05fdc */
    /* decoy store removed: slot never read */
    if ((w27 == (*(uint32_t *)(0xd1)))) goto L_100d05ffc;  /* 0x100d05ff8 */
    goto L_100d05e58;  /* 0x100d05ff8 */
    /* decoy store removed: slot never read */
    if ((w24 == (*(uint32_t *)(0xd1)))) goto L_100d06064;  /* 0x100d06014 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(0xd1 + 0xc)) == (*(uint32_t *)(0xd1)))) goto L_100d06064;  /* 0x100d06034 */
    t7 = ((*(uint8_t *)(0xd1 + 0xe)) & (*(uint32_t *)(0xd1)) == (*(uint32_t *)(0xd1)) ? *(uint32_t *)(0xd1) : *(uint32_t *)(0xd1));  /* 0x100d0604c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t8 = sub_100d85dd0(a2, *(uint32_t *)(0xd1) + 0x101d7e000, 0xa, 0x88, 0x41, 0x74);  /* 0x100d06060 */
    t9 = sub_100d85a20(a2, *(uint32_t *)(0xd1) + 0x101d7e000, *(uint32_t *)(0xd1), 0x88, 0x41, 0x74);  /* 0x100d06074 */
    /* decoy store removed: slot never read */
    t10 = ax_dispatch(0x101d929c0, ((w28 + (*(uint32_t *)(0xd1))) < (*(uint16_t *)(((*(uint64_t *)(a0 + 0x26f0)) + 0x4) + 0xc)) ? 1 : 0));  /* 0x100d06094 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100d0609c */
    return 0;  /* 0x100d0609c */
    t11 = ((*(uint16_t *)(((*(uint64_t *)(a0 + 0x26f0)) + 0x4) + 0xc)) ^ (*(uint32_t *)(0xd1)) == (*(uint16_t *)(((*(uint64_t *)(a0 + 0x26f0)) + 0x4) + 0xc)) ? 1 : 0);  /* 0x100d060ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92970, t11));  /* table 101d92970, 64 entries */  /* 0x100d060c0 */
    return 0;  /* 0x100d060c0 */
    /* 0x100d060c4: fcvt d0, s0 */
    /* decoy store removed: slot never read */
    t12 = sub_100d85dd0(a2, *(uint32_t *)(0xd1) + 0x101d7e000, *(uint32_t *)(0xd1), 0x88, 0x41, 0x74);  /* 0x100d060d8 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(((*(uint64_t *)(a0 + 0x26f0)) + 0x4) + 0xc)) > (*(uint32_t *)(0xd1)))) goto L_100d062cc;  /* 0x100d060f8 */
    goto L_100d0618c;  /* 0x100d060f8 */
L_100d060fc:;
    return (uint64_t)t12;  /* 0x100d06118 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)((*(uint32_t *)(0xd1) + 0xd1) + 0xc)) == (*(uint32_t *)(0xd1)))) goto L_100d0613c;  /* 0x100d06138 */
    goto L_100d05ea0;  /* 0x100d06138 */
    t13 = ((w28 + (*(uint32_t *)(0xd1))) + (*(uint32_t *)(0xd1)) < (*(int16_t *)(((*(uint64_t *)(a0 + 0x26f0)) + 0x4) + 0xc)) ? 1 : 0);  /* 0x100d06148 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x250)) + (t13)));  /* runtime-computed target */  /* 0x100d0615c */
    return 0;  /* 0x100d0615c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92910, /* csinc */ 0));  /* table 101d92910, 64 entries */  /* 0x100d06188 */
    return 0;  /* 0x100d06188 */
    t14 = sub_100d85a20(a2, *(uint32_t *)(0xd1) + 0x101d7e000, *(uint32_t *)(0xd1), 0x88, 0x41, 0x74);  /* 0x100d0619c */
    t15 = sub_100d03bc0(*(uint64_t *)(((uint64_t)ax_frame) + 0x230), (*(uint64_t *)(a0 + 0x26f0)) + 0x4, *(uint32_t *)(0xd1), 0x88, 0x41, 0x74);  /* 0x100d061a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x240)) + ((t15 == (*(uint32_t *)(0xd1)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d061c4 */
    return 0;  /* 0x100d061c4 */
L_100d061c8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t15)) == (*(uint32_t *)(0xd1)))) goto L_100d061a0;  /* 0x100d061e8 */
    t16 = (*(int16_t *)(t15 + 0xc)) | (*(uint32_t *)(0xd1)) * (*(int16_t *)(t15 + 0xc)) & (*(uint32_t *)(0xd1)) + ((*(int16_t *)(t15 + 0xc)) & 0x7fff0000) * (*(uint32_t *)(0xd1)) & ~ (*(int16_t *)(t15 + 0xc));  /* 0x100d0624c */
    t17 = (((*(uint32_t *)(t15)) < (*(uint32_t *)(0xd1)) ? 0 : /* subs */ 0) + (*(uint32_t *)(0xd1)) & t16) + (((*(uint32_t *)(t15)) < (*(uint32_t *)(0xd1)) ? 0 : /* subs */ 0) + (*(uint32_t *)(0xd1)) | t16);  /* 0x100d06258 */
    t18 = sub_100d0fbe4(a2, t17, *(uint32_t *)(0xd1), 0x88, 0x41, 0x74);  /* 0x100d06260 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t19 = sub_100d85dd0(a2, *(uint32_t *)(0xd1) + 0x101d7e000, *(uint32_t *)(0xd1), 0x88, 0x41, 0x74);  /* 0x100d06288 */
    /* 0x100d06290: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t15)) != (*(uint32_t *)(0xd1)))) {
        /* decoy store removed: slot never read */
        if (((*(int16_t *)(t15 + 0xc)) > (*(uint32_t *)(t15 + 0x8)))) goto L_100d062cc;  /* 0x100d062c8 */
        goto L_100d0618c;  /* 0x100d062c8 */
        t20 = (*(uint32_t *)((t15 + (*(uint32_t *)(t15 + 0x8))) + 0x4)) | (*(uint32_t *)(t15 + 0x4)) & (*(uint32_t *)(t15 + 0x8));  /* 0x100d062dc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d92910, /* csinc */ 0));  /* table 101d92910, 64 entries */  /* 0x100d06300 */
        return 0;  /* 0x100d06300 */
    L_100d05474:;  /* target 0x100d05474 was not a block leader */
        /* control continues at the address above */
    L_100d05e34:;  /* target 0x100d05e34 was not a block leader */
        /* control continues at the address above */
    L_100d05e58:;  /* target 0x100d05e58 was not a block leader */
        /* control continues at the address above */
    L_100d05ea0:;  /* target 0x100d05ea0 was not a block leader */
        /* control continues at the address above */
    L_100d05ee8:;  /* target 0x100d05ee8 was not a block leader */
        /* control continues at the address above */
    L_100d05f68:;  /* target 0x100d05f68 was not a block leader */
        /* control continues at the address above */
    L_100d05f84:;  /* target 0x100d05f84 was not a block leader */
        /* control continues at the address above */
    L_100d05fe0:;  /* target 0x100d05fe0 was not a block leader */
        /* control continues at the address above */
    L_100d05ffc:;  /* target 0x100d05ffc was not a block leader */
        /* control continues at the address above */
    L_100d06018:;  /* target 0x100d06018 was not a block leader */
        /* control continues at the address above */
    L_100d06064:;  /* target 0x100d06064 was not a block leader */
        /* control continues at the address above */
    L_100d060a0:;  /* target 0x100d060a0 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_100d0613c:;  /* target 0x100d0613c was not a block leader */
    /* control continues at the address above */
L_100d0618c:;  /* target 0x100d0618c was not a block leader */
    /* control continues at the address above */
L_100d061a0:;  /* target 0x100d061a0 was not a block leader */
    /* control continues at the address above */
L_100d061ec:;  /* target 0x100d061ec was not a block leader */
    /* control continues at the address above */
L_100d062cc:;  /* target 0x100d062cc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d06304(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d06304 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = sub_100ceec9c(x22 + 0x22b8, a0, a2, a3, a4, a5);  /* 0x100d06348 */
    t2 = sub_100ceec9c(x22 + 0x22b8, a0, a2, a3, a4, a5);  /* 0x100d0635c */
    t3 = sub_100d0ff98(x22 + 0x22b8, *(uint32_t *)(a0), t2, a3, a4, a5);  /* 0x100d0636c */
    /* ldr w8, [x22 + 0x22e0] (untracked base) */
    /* 0x100d06378: ccmp w8, w19, #4, ge */
    /* decoy store removed: slot never read */
    if ((t1 <= 0x0)) {
        /* ldr x8, [x22 + 0x22e8] (untracked base) */
        *(uint64_t *)(((x0) + (t1))) = -1082130432;  /* 0x100d0639c */
        return (uint64_t)t3;  /* 0x100d063b4 */
        t4 = sub_1017cadf0(t3, *(uint32_t *)(a0), t2, a3, a4, a5);  /* 0x100d063b8 */
    }
    /* control continues at the address above */
}

uint64_t sub_100d063bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d063bc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint8_t *)(a0 + 0x249)) == 0x0)) {
        goto L_100d0662c;  /* 0x100d06478 */
    }
    *(uint64_t *)(a0 + 0x1f0) = 0;  /* 0x100d06480 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1e8)) == 0x0)) goto L_100d06500;  /* 0x100d064a0 */
L_100d064a4:;
    *(uint64_t *)(a0 + 0x1e0) = 0;  /* 0x100d064a4 */
    t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1e8), a1, a2, a3, a4, a5);  /* 0x100d064a8 */
    *(uint64_t *)(a0 + 0x1e8) = 0;  /* 0x100d064ac */
    *(uint8_t *)(a0 + 0x23a) = 0x1;  /* 0x100d064b4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x198)) == 0x0)) goto L_100d064d8;  /* 0x100d064d4 */
    goto L_100d06528;  /* 0x100d064d4 */
L_100d064d8:;
    *(uint8_t *)(a0 + 0x249) = 0x1;  /* 0x100d064dc */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x6c)) > 0x0)) goto L_100d065ac;  /* 0x100d064fc */
    goto L_100d0655c;  /* 0x100d064fc */
L_100d06500:;
    *(uint8_t *)(a0 + 0x23a) = 0x1;  /* 0x100d06504 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x198)) == 0x0)) goto L_100d064d8;  /* 0x100d06524 */
L_100d06528:;
    *(uint64_t *)(a0 + 0x190) = 0;  /* 0x100d06528 */
    t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x198), a1, a2, a3, a4, a5);  /* 0x100d0652c */
    *(uint64_t *)(a0 + 0x198) = 0;  /* 0x100d06530 */
    *(uint8_t *)(a0 + 0x249) = 0x1;  /* 0x100d06538 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x6c)) > 0x0)) goto L_100d065ac;  /* 0x100d06558 */
L_100d0655c:;
    t3 = sub_100ceec9c(x20 + 0x22b8, a0, a2, a3, a4, a5);  /* 0x100d06568 */
    /* ldr w8, [x20 + 0x22e0] (untracked base) */
    /* 0x100d06574: ccmp w8, w0, #4, ge */
    /* decoy store removed: slot never read */
    if ((t3 <= 0x0)) {
    L_100d06590:;
        /* ldr x8, [x20 + 0x22e8] (untracked base) */
        *(uint64_t *)(((x0) + (t3))) = -1082130432;  /* 0x100d06598 */
        return (uint64_t)t3;  /* 0x100d065a8 */
    L_100d065ac:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + ((0x0 < x12 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d065d4 */
        return 0;  /* 0x100d065d4 */
    L_100d065d8:;
        *(uint16_t *)(0x0 + 0x54) = 0xffff;  /* 0x100d065dc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + ((0x1 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d065fc */
        return 0;  /* 0x100d065fc */
    L_100d06600:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + ((0x74 < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d06624 */
        return 0;  /* 0x100d06624 */
    L_100d06628:;
        t4 = sub_1017cb87c(t3, a0, a2, a3, a4, a5);  /* 0x100d06628 */
    L_100d0662c:;
        t5 = sub_1017cb1bc(t4, a0, a2, a3, a4, a5);  /* 0x100d0662c */
    }
    t6 = sub_1017cbd58(t5, a0, a2, a3, a4, a5);  /* 0x100d06630 */
}

uint64_t sub_100d06634(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d06634 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_100c4d448(a0 + 0x28, a1, a2, a3, a4, a5);  /* 0x100d0664c */
    *(uint64_t *)(a0 + 0x8) = -1082130432;  /* 0x100d06654 */
    return (uint64_t)t1;  /* 0x100d06660 */
}

uint64_t sub_100d06664(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d06664 */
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
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26f0)) == 0x0)) goto L_100d067c4;  /* 0x100d06794 */
L_100d06798:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26f0)) + 0x4)) == 0x0)) goto L_100d067c0;  /* 0x100d067bc */
    goto L_100d0692c;  /* 0x100d067bc */
L_100d067c0:;
    goto L_100d068e4;  /* 0x100d067c0 */
L_100d067c4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26e8)) == 0x0)) goto L_100d069b4;  /* 0x100d067e0 */
L_100d067e4:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x11c) = 0;  /* 0x100d067e4 */
    /* decoy store removed: slot never read */
    t1 = ((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x26e8) + 0x8)) == 0x0 ? 0 : (*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x26e8) + 0x8)) + 0x4);  /* 0x100d067f4 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100d06888;  /* 0x100d06810 */
L_100d06814:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1)) == 0x0)) {
    L_100d06834:;
        t2 = sub_100d03950(((uint64_t)ax_frame) + 0x11c, ((*(int16_t *)(t1 + 0xc)) << 0x4) + 0x14, a2, a3, a4, a5);  /* 0x100d06844 */
        _memcpy(t2, t1, ((*(int16_t *)(t1 + 0xc)) << 0x4) + 0x14);  /* 0x100d06858 */
    }
    t3 = sub_100d03bc0((*(uint64_t *)(0x1020f86a0)) + 0x26e8, t1, ((*(int16_t *)(t1 + 0xc)) << 0x4) + 0x14, a3, a4, a5);  /* 0x100d06864 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) goto L_100d06888;  /* 0x100d06884 */
    goto L_100d06814;  /* 0x100d06884 */
L_100d06888:;
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26e8) = 0;  /* 0x100d06890 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x26e8) + 0x8) = 0x101d92af0;  /* 0x100d06890 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x11c) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26e8);  /* 0x100d06894 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x26e8) + 0x8) = 0x101d92ad0;  /* 0x100d068a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x26e8) + 0x8)) == 0x0)) {
    L_100d068c4:;
        t4 = sub_100d7dea4(*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x26e8) + 0x8), t1, ((*(int16_t *)(t1 + 0xc)) << 0x4) + 0x14, a3, a4, a5);  /* 0x100d068c4 */
    }
    goto L_100d069b4;  /* 0x100d068c8 */
L_100d068cc:;
    t5 = sub_1001850e0(t4, t1, ((*(int16_t *)(t1 + 0xc)) << 0x4) + 0x14, a3, a4, a5);  /* 0x100d068cc */
L_100d068d0:;
    t6 = sub_100d06a48(((uint64_t)ax_frame) + 0x11c, t1, ((*(int16_t *)(t1 + 0xc)) << 0x4) + 0x14, a3, a4, a5);  /* 0x100d068d8 */
    __Unwind_Resume(t5, t1, ((*(int16_t *)(t1 + 0xc)) << 0x4) + 0x14);  /* 0x100d068e0 */
L_100d068e4:;
    t7 = sub_100d03bc0(t5, t1, ((*(int16_t *)(t1 + 0xc)) << 0x4) + 0x14, a3, a4, a5);  /* 0x100d068e8 */
    /* decoy store removed: slot never read */
    if ((t7 == 0x0)) goto L_100d06948;  /* 0x100d06904 */
L_100d06908:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t7)) == 0x0)) goto L_100d067c0;  /* 0x100d06928 */
L_100d0692c:;
    goto L_100d068e4;  /* 0x100d06944 */
L_100d06948:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(t7 + 0xc) + 0x14) == (*(uint32_t *)(t5)))) goto L_100d069b4;  /* 0x100d06964 */
L_100d06968:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x11c) = 0;  /* 0x100d06968 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(t7 + 0xc) + 0x14) > 0x0)) {
    L_100d06988:;
        /* decoy store removed: slot never read */
        t8 = ax_dispatch(0x101d92ad0, (((*(uint64_t *)(t5 + 0x8)) == 0x0 ? 0 : (*(uint64_t *)(t5 + 0x8)) + 0x4) == 0x0 ? 1 : 0));  /* 0x100d069a8 */
        ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100d069b0 */
        return 0;  /* 0x100d069b0 */
    L_100d069b4:;
        return (uint64_t)t7;  /* 0x100d069c8 */
    }
    t9 = sub_100d7dc8c(*(int16_t *)(t7 + 0xc) + 0x14, t7, ((*(int16_t *)(t1 + 0xc)) << 0x4) + 0x14, a3, a4, a5);  /* 0x100d069d0 */
    /* decoy store removed: slot never read */
    if ((x21 == 0x0)) {
    L_100d069f8:;
        t10 = (uint64_t)_memcpy(t9, x21, 0);  /* 0x100d06a04 */
        t11 = sub_100d7dea4(x21, x21, 0, a3, a4, a5);  /* 0x100d06a0c */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t12 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + ((((*(uint64_t *)(t5 + 0x8)) == 0x0 ? 0 : (*(uint64_t *)(t5 + 0x8)) + 0x4) == 0x0 ? 1 : 0)));  /* 0x100d06a38 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100d06a40 */
    return 0;  /* 0x100d06a40 */
    goto L_100d068d0;  /* 0x100d06a44 */
}

uint64_t sub_100d06a48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d06a48 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d06a88:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d06a88 */
    }
    return (uint64_t)a0;  /* 0x100d06a9c */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d06aa0 */
}

uint64_t sub_100d06aa4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d06aa4 */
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
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d18 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d24 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t s17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s18 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x3f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080f48)) == 0x0)) goto L_100d06d34;  /* 0x100d06d30 */
    goto L_100d0bddc;  /* 0x100d06d30 */
    *(uint8_t *)(0x101d7f709) = 0x4e;  /* 0x100d06d4c */
    /* 0x100d06d58: bfxil w9, w11, #0, #5 */
    *(uint8_t *)(0x101d7f709 + 0x1) = 0x30;  /* 0x100d06d5c */
    *(uint8_t *)(0x101d7f709 + 0x2) = 0xffffffba;  /* 0x100d06d78 */
    *(uint8_t *)(0x101d7f709 + 0x3) = 0x0;  /* 0x100d06d94 */
    *(uint8_t *)(0x101d7f6f9) = 0xac;  /* 0x100d06dc8 */
    *(uint8_t *)(0x101d7f6f9 + 0x1) = 0x55555574;  /* 0x100d06dd4 */
    *(uint8_t *)(0x101d7f6f9 + 0x2) = 0x72;  /* 0x100d06dfc */
    *(uint8_t *)(0x101d7f6f9 + 0x3) = 0x75;  /* 0x100d06e14 */
    *(uint8_t *)(0x101d7f6f9 + 0x4) = 0x74;  /* 0x100d06e20 */
    *(uint8_t *)(0x101d7f6f9 + 0x5) = 0x63;  /* 0x100d06e34 */
    *(uint8_t *)(0x101d7f6f9 + 0x6) = 0x68;  /* 0x100d06e44 */
    *(uint8_t *)(0x101d7f6f9 + 0x7) = 0xffffffffffffffdf;  /* 0x100d06e58 */
    *(uint8_t *)(0x101d7f6f9 + 0x8) = 0x73;  /* 0x100d06e70 */
    *(uint8_t *)(0x101d7f6f9 + 0x9) = 0x94;  /* 0x100d06e8c */
    *(uint8_t *)(0x101d7f6f9 + 0xa) = 0x65;  /* 0x100d06e9c */
    *(uint8_t *)(0x101d7f6f9 + 0xb) = 0xc0;  /* 0x100d06eb8 */
    *(uint8_t *)(0x101d7f6e1) = 0xffffff53;  /* 0x100d06ed4 */
    *(uint8_t *)(0x101d7f6e1 + 0x1) = 0x75;  /* 0x100d06ef0 */
    *(uint8_t *)(0x101d7f6e1 + 0x2) = 0x72;  /* 0x100d06efc */
    *(uint8_t *)(0x101d7f6e1 + 0x3) = 0x65;  /* 0x100d06f24 */
    *(uint8_t *)(0x101d7f6e1 + 0x4) = 0x74;  /* 0x100d06f38 */
    *(uint8_t *)(0x101d7f6e1 + 0x5) = 0x9b;  /* 0x100d06f50 */
    *(uint8_t *)(0x101d7f6e1 + 0x6) = 0x68;  /* 0x100d06f68 */
    *(uint8_t *)(0x101d7f6e1 + 0x7) = 0x57;  /* 0x100d06f80 */
    *(uint8_t *)(0x101d7f6e1 + 0x8) = 0x72;  /* 0x100d06f98 */
    *(uint8_t *)(0x101d7f6e1 + 0x9) = 0x6f;  /* 0x100d06fb8 */
    *(uint8_t *)(0x101d7f6e1 + 0xa) = 0x70;  /* 0x100d06fc8 */
    *(uint8_t *)(0x101d7f6e1 + 0xb) = 0xbbbbbb00;  /* 0x100d06fd4 */
    *(uint8_t *)(0x101d7f6cb) = 0x46;  /* 0x100d06ff0 */
    *(uint8_t *)(0x101d7f6cb + 0x1) = 0x69;  /* 0x100d07000 */
    *(uint8_t *)(0x101d7f6cb + 0x2) = 0x7d;  /* 0x100d07018 */
    *(uint8_t *)(0x101d7f6cb + 0x3) = 0x67;  /* 0x100d07034 */
    *(uint8_t *)(0x101d7f6cb + 0x4) = 0x44444464;  /* 0x100d07040 */
    *(uint8_t *)(0x101d7f6cb + 0x5) = 0x53;  /* 0x100d07054 */
    *(uint8_t *)(0x101d7f6cb + 0x6) = 0x61;  /* 0x100d07060 */
    *(uint8_t *)(0x101d7f6cb + 0x7) = 0x6d;  /* 0x100d07070 */
    *(uint8_t *)(0x101d7f6cb + 0x8) = 0x65;  /* 0x100d07090 */
    *(uint8_t *)(0x101d7f6cb + 0x9) = 0x0;  /* 0x100d070a4 */
    *(uint8_t *)(0x101d7f280) = 0x57;  /* 0x100d070d0 */
    *(uint8_t *)(0x101d7f280 + 0x1) = 0x65;  /* 0x100d070e0 */
    *(uint8_t *)(0x101d7f280 + 0x2) = 0x8c;  /* 0x100d07100 */
    *(uint8_t *)(0x101d7f280 + 0x3) = 0x69;  /* 0x100d0710c */
    *(uint8_t *)(0x101d7f280 + 0x4) = 0x7a;  /* 0x100d07130 */
    *(uint8_t *)(0x101d7f280 + 0x5) = 0x65;  /* 0x100d07140 */
    *(uint8_t *)(0x101d7f280 + 0x6) = 0x7e;  /* 0x100d07158 */
    *(uint8_t *)(0x101d7f280 + 0x7) = 0x43;  /* 0x100d0716c */
    *(uint8_t *)(0x101d7f280 + 0x8) = 0x6f;  /* 0x100d0718c */
    *(uint8_t *)(0x101d7f280 + 0x9) = 0x6c;  /* 0x100d071b8 */
    *(uint8_t *)(0x101d7f280 + 0xa) = 0x75;  /* 0x100d071d4 */
    *(uint8_t *)(0x101d7f280 + 0xb) = 0xffffff6d;  /* 0x100d071e0 */
    *(uint8_t *)(0x101d7f280 + 0xc) = 0x91;  /* 0x100d07204 */
    *(uint8_t *)(0x101d7f280 + 0xd) = 0x3a;  /* 0x100d07210 */
    *(uint8_t *)(0x101d7f280 + 0xe) = 0x20;  /* 0x100d0721c */
    *(uint8_t *)(0x101d7f280 + 0xf) = 0x25;  /* 0x100d07228 */
    *(uint8_t *)(0x101d7f280 + 0x10) = 0x9b;  /* 0x100d07250 */
    *(uint8_t *)(0x101d7f280 + 0x11) = 0xd3;  /* 0x100d07270 */
    *(uint8_t *)(0x101d7f280 + 0x12) = 0xdf;  /* 0x100d07298 */
    *(uint8_t *)(0x101d7f280 + 0x13) = 0x52;  /* 0x100d072a8 */
    *(uint8_t *)(0x101d7f280 + 0x14) = 0x65;  /* 0x100d072cc */
    *(uint8_t *)(0x101d7f280 + 0x15) = 0x6f;  /* 0x100d072e8 */
    *(uint8_t *)(0x101d7f280 + 0x16) = 0x73;  /* 0x100d07304 */
    *(uint8_t *)(0x101d7f280 + 0x17) = 0xffffff64;  /* 0x100d07324 */
    *(uint8_t *)(0x101d7f280 + 0x18) = 0x65;  /* 0x100d07338 */
    *(uint8_t *)(0x101d7f280 + 0x19) = 0x72;  /* 0x100d07344 */
    *(uint8_t *)(0x101d7f280 + 0x1a) = 0x43;  /* 0x100d07350 */
    *(uint8_t *)(0x101d7f280 + 0x1b) = 0x6f;  /* 0x100d0735c */
    *(uint8_t *)(0x101d7f280 + 0x1c) = 0x7d;  /* 0x100d07370 */
    *(uint8_t *)(0x101d7f280 + 0x1d) = 0x75;  /* 0x100d0737c */
    *(uint8_t *)(0x101d7f280 + 0x1e) = 0x7f;  /* 0x100d07398 */
    *(uint8_t *)(0x101d7f280 + 0x1f) = 0xffffff6e;  /* 0x100d073a4 */
    *(uint8_t *)(0x101d7f280 + 0x20) = 0xbd;  /* 0x100d073bc */
    *(uint8_t *)(0x101d7f280 + 0x21) = 0x20;  /* 0x100d073cc */
    *(uint8_t *)(0x101d7f280 + 0x22) = 0x77;  /* 0x100d073e4 */
    *(uint8_t *)(0x101d7f280 + 0x23) = 0xaaaaaa64;  /* 0x100d073f0 */
    *(uint8_t *)(0x101d7f280 + 0x24) = 0x2c;  /* 0x100d07404 */
    *(uint8_t *)(0x101d7f280 + 0x25) = 0xdf;  /* 0x100d07428 */
    *(uint8_t *)(0x101d7f280 + 0x26) = 0xd1;  /* 0x100d07440 */
    *(uint8_t *)(0x101d7f280 + 0x27) = 0x65;  /* 0x100d0745c */
    *(uint8_t *)(0x101d7f280 + 0x28) = 0x6c;  /* 0x100d07468 */
    *(uint8_t *)(0x101d7f280 + 0x29) = 0xeb;  /* 0x100d07480 */
    *(uint8_t *)(0x101d7f280 + 0x2a) = 0x4d;  /* 0x100d07498 */
    *(uint8_t *)(0x101d7f280 + 0x2b) = 0x65;  /* 0x100d074b8 */
    *(uint8_t *)(0x101d7f280 + 0x2c) = 0x61;  /* 0x100d074c8 */
    *(uint8_t *)(0x101d7f280 + 0x2d) = 0x64;  /* 0x100d074e4 */
    *(uint8_t *)(0x101d7f280 + 0x2e) = 0x65;  /* 0x100d074f8 */
    *(uint8_t *)(0x101d7f280 + 0x2f) = 0x72;  /* 0x100d0750c */
    *(uint8_t *)(0x101d7f280 + 0x30) = 0xffffff43;  /* 0x100d07518 */
    *(uint8_t *)(0x101d7f280 + 0x31) = 0x6f;  /* 0x100d07524 */
    *(uint8_t *)(0x101d7f280 + 0x32) = 0x6c;  /* 0x100d07534 */
    *(uint8_t *)(0x101d7f280 + 0x33) = 0x75;  /* 0x100d07540 */
    *(uint8_t *)(0x101d7f280 + 0x34) = 0x6d;  /* 0x100d0755c */
    *(uint8_t *)(0x101d7f280 + 0x35) = 0x6e;  /* 0x100d07568 */
    *(uint8_t *)(0x101d7f280 + 0x36) = 0x3e;  /* 0x100d0757c */
    *(uint8_t *)(0x101d7f280 + 0x37) = 0x20;  /* 0x100d07588 */
    *(uint8_t *)(0x101d7f280 + 0x38) = 0x25;  /* 0x100d07598 */
    *(uint8_t *)(0x101d7f280 + 0x39) = 0x64;  /* 0x100d075ac */
    *(uint8_t *)(0x101d7f280 + 0x3a) = 0x8;  /* 0x100d075c0 */
    *(uint8_t *)(0x101d7f6b8) = 0x46;  /* 0x100d075f0 */
    *(uint8_t *)(0x101d7f6b8 + 0x1) = 0x69;  /* 0x100d07608 */
    *(uint8_t *)(0x101d7f6b8 + 0x2) = 0x78;  /* 0x100d0761c */
    *(uint8_t *)(0x101d7f6b8 + 0x3) = 0x65;  /* 0x100d07628 */
    *(uint8_t *)(0x101d7f6b8 + 0x4) = 0x64;  /* 0x100d07648 */
    *(uint8_t *)(0x101d7f6b8 + 0x5) = 0x46;  /* 0x100d07654 */
    *(uint8_t *)(0x101d7f6b8 + 0x6) = 0x69;  /* 0x100d07670 */
    *(uint8_t *)(0x101d7f6b8 + 0x7) = 0x74;  /* 0x100d0767c */
    *(uint8_t *)(0x101d7f6b8 + 0x8) = 0x0;  /* 0x100d076a4 */
    *(uint8_t *)(0x101d7f6a5) = 0x4e;  /* 0x100d076b8 */
    *(uint8_t *)(0x101d7f6a5 + 0x1) = 0x6f;  /* 0x100d076cc */
    *(uint8_t *)(0x101d7f6a5 + 0x2) = 0xad;  /* 0x100d076ec */
    *(uint8_t *)(0x101d7f6a5 + 0x3) = 0x65;  /* 0x100d076f8 */
    *(uint8_t *)(0x101d7f6a5 + 0x4) = 0x7b;  /* 0x100d0770c */
    *(uint8_t *)(0x101d7f6a5 + 0x5) = 0x79;  /* 0x100d07720 */
    *(uint8_t *)(0x101d7f6a5 + 0x6) = 0x7a;  /* 0x100d0772c */
    *(uint8_t *)(0x101d7f6a5 + 0x7) = 0x65;  /* 0x100d07744 */
    *(uint8_t *)(0x101d7f6a5 + 0x8) = 0x20;  /* 0x100d0775c */
    *(uint8_t *)(0x101d7f6a5 + 0x9) = 0x0;  /* 0x100d07770 */
    *(uint8_t *)(0x101d7f68f) = 0xa8;  /* 0x100d0779c */
    *(uint8_t *)(0x101d7f68f + 0x1) = 0x96;  /* 0x100d077b8 */
    *(uint8_t *)(0x101d7f68f + 0x2) = 0x64;  /* 0x100d077d0 */
    *(uint8_t *)(0x101d7f68f + 0x3) = 0x74;  /* 0x100d077e4 */
    *(uint8_t *)(0x101d7f68f + 0x4) = 0x97;  /* 0x100d07804 */
    *(uint8_t *)(0x101d7f68f + 0x5) = 0x46;  /* 0x100d07810 */
    *(uint8_t *)(0x101d7f68f + 0x6) = 0x69;  /* 0x100d07830 */
    *(uint8_t *)(0x101d7f68f + 0x7) = 0xfffffffffffffffb;  /* 0x100d07844 */
    *(uint8_t *)(0x101d7f68f + 0x8) = 0x65;  /* 0x100d07864 */
    *(uint8_t *)(0x101d7f68f + 0x9) = 0x64;  /* 0x100d07888 */
    *(uint8_t *)(0x101d7f68f + 0xa) = 0x30;  /* 0x100d0789c */
    *(uint8_t *)(0x101d7f68f + 0xb) = 0x0;  /* 0x100d078c0 */
    *(uint8_t *)(0x101d7f660) = 0x7c;  /* 0x100d078ec */
    *(uint8_t *)(0x101d7f660 + 0x1) = 0x28;  /* 0x100d078f8 */
    *(uint8_t *)(0x101d7f660 + 0x2) = 0xffffff44;  /* 0x100d07904 */
    *(uint8_t *)(0x101d7f660 + 0x3) = 0x65;  /* 0x100d07918 */
    *(uint8_t *)(0x101d7f660 + 0x4) = 0x73;  /* 0x100d07924 */
    *(uint8_t *)(0x101d7f660 + 0x5) = 0x3d;  /* 0x100d07940 */
    *(uint8_t *)(0x101d7f660 + 0x6) = 0x33;  /* 0x100d0795c */
    *(uint8_t *)(0x101d7f641) = 0x3a;  /* 0x100d07984 */
    *(uint8_t *)(0x101d7f641 + 0x1) = 0x28;  /* 0x100d07994 */
    *(uint8_t *)(0x101d7f641 + 0x2) = 0x46;  /* 0x100d079b0 */
    *(uint8_t *)(0x101d7f641 + 0x3) = 0xf5;  /* 0x100d079c8 */
    *(uint8_t *)(0x101d7f641 + 0x4) = 0x6f;  /* 0x100d079d4 */
    *(uint8_t *)(0x101d7f641 + 0x5) = 0x7a;  /* 0x100d079f0 */
    *(uint8_t *)(0x101d7f641 + 0x6) = 0x65;  /* 0x100d07a04 */
    *(uint8_t *)(0x101d7f641 + 0x7) = 0x6e;  /* 0x100d07a10 */
    *(uint8_t *)(0x101d7f641 + 0x8) = 0x29;  /* 0x100d07a1c */
    *(uint8_t *)(0x101d7f641 + 0x9) = 0xff;  /* 0x100d07a34 */
    *(uint8_t *)(0x101d7f4c0) = 0x43;  /* 0x100d07a54 */
    *(uint8_t *)(0x101d7f4c0 + 0x1) = 0x6f;  /* 0x100d07a64 */
    *(uint8_t *)(0x101d7f4c0 + 0x2) = 0x6c;  /* 0x100d07a80 */
    *(uint8_t *)(0x101d7f4c0 + 0x3) = 0x75;  /* 0x100d07a8c */
    *(uint8_t *)(0x101d7f4c0 + 0x4) = 0x6d;  /* 0x100d07aa0 */
    *(uint8_t *)(0x101d7f4c0 + 0x5) = 0x7e;  /* 0x100d07ab4 */
    *(uint8_t *)(0x101d7f4c0 + 0x6) = 0x78;  /* 0x100d07ac8 */
    *(uint8_t *)(0x101d7f4c0 + 0x7) = 0x25;  /* 0x100d07aec */
    *(uint8_t *)(0x101d7f4c0 + 0x8) = 0x64;  /* 0x100d07b04 */
    *(uint8_t *)(0x101d7f4c0 + 0x9) = 0x75;  /* 0x100d07b18 */
    *(uint8_t *)(0x101d7f4c0 + 0xa) = 0x6f;  /* 0x100d07b38 */
    *(uint8_t *)(0x101d7f4c0 + 0xb) = 0xc9;  /* 0x100d07b54 */
    *(uint8_t *)(0x101d7f4c0 + 0xc) = 0x64;  /* 0x100d07b68 */
    *(uint8_t *)(0x101d7f4c0 + 0xd) = 0xfffffffffffffff7;  /* 0x100d07b7c */
    *(uint8_t *)(0x101d7f4c0 + 0xe) = 0x72;  /* 0x100d07b9c */
    *(uint8_t *)(0x101d7f4c0 + 0xf) = 0x20;  /* 0x100d07bc0 */
    *(uint8_t *)(0x101d7f4c0 + 0x10) = 0x25;  /* 0x100d07bcc */
    *(uint8_t *)(0x101d7f4c0 + 0x11) = 0x64;  /* 0x100d07be0 */
    *(uint8_t *)(0x101d7f4c0 + 0x12) = 0x20;  /* 0x100d07bf0 */
    *(uint8_t *)(0x101d7f4c0 + 0x13) = 0x27;  /* 0x100d07c10 */
    *(uint8_t *)(0x101d7f4c0 + 0x14) = 0x75;  /* 0x100d07c28 */
    *(uint8_t *)(0x101d7f4c0 + 0x15) = 0x73;  /* 0x100d07c34 */
    *(uint8_t *)(0x101d7f4c0 + 0x16) = 0x27;  /* 0x100d07c44 */
    *(uint8_t *)(0x101d7f4c0 + 0x17) = 0x3a;  /* 0x100d07c54 */
    *(uint8_t *)(0x101d7f4c0 + 0x18) = 0x33;  /* 0x100d07c68 */
    *(uint8_t *)(0x101d7f4c0 + 0x19) = 0x6f;  /* 0x100d07c80 */
    *(uint8_t *)(0x101d7f4c0 + 0x1a) = 0x66;  /* 0x100d07c90 */
    *(uint8_t *)(0x101d7f4c0 + 0x1b) = 0x66;  /* 0x100d07c98 */
    *(uint8_t *)(0x101d7f4c0 + 0x1c) = 0x7b;  /* 0x100d07cb4 */
    *(uint8_t *)(0x101d7f4c0 + 0x1d) = 0x65;  /* 0x100d07cc4 */
    *(uint8_t *)(0x101d7f4c0 + 0x1e) = 0x74;  /* 0x100d07ce0 */
    *(uint8_t *)(0x101d7f4c0 + 0x1f) = 0x77777720;  /* 0x100d07cec */
    *(uint8_t *)(0x101d7f4c0 + 0x20) = 0x25;  /* 0x100d07cfc */
    *(uint8_t *)(0x101d7f4c0 + 0x21) = 0x2b;  /* 0x100d07d0c */
    *(uint8_t *)(0x101d7f4c0 + 0x22) = 0x2e;  /* 0x100d07d1c */
    *(uint8_t *)(0x101d7f4c0 + 0x23) = 0x37;  /* 0x100d07d34 */
    *(uint8_t *)(0x101d7f4c0 + 0x24) = 0x66;  /* 0x100d07d44 */
    *(uint8_t *)(0x101d7f4c0 + 0x25) = 0x20;  /* 0x100d07d50 */
    *(uint8_t *)(0x101d7f4c0 + 0x26) = 0x75;  /* 0x100d07d64 */
    *(uint8_t *)(0x101d7f4c0 + 0x27) = 0x6f;  /* 0x100d07d78 */
    *(uint8_t *)(0x101d7f4c0 + 0x28) = 0x31;  /* 0x100d07d90 */
    *(uint8_t *)(0x101d7f4c0 + 0x29) = 0x3f;  /* 0x100d07da4 */
    *(uint8_t *)(0x101d7f4c0 + 0x2a) = 0x2b;  /* 0x100d07db8 */
    *(uint8_t *)(0x101d7f4c0 + 0x2b) = 0x2e;  /* 0x100d07dd4 */
    *(uint8_t *)(0x101d7f4c0 + 0x2c) = 0x32;  /* 0x100d07df0 */
    *(uint8_t *)(0x101d7f4c0 + 0x2d) = 0x66;  /* 0x100d07e00 */
    *(uint8_t *)(0x101d7f4c0 + 0x2e) = 0x25;  /* 0x100d07e0c */
    *(uint8_t *)(0x101d7f4c0 + 0x2f) = 0xffffff73;  /* 0x100d07e18 */
    *(uint8_t *)(0x101d7f4c0 + 0x30) = 0xa;  /* 0x100d07e34 */
    *(uint8_t *)(0x101d7f4c0 + 0x31) = 0x45;  /* 0x100d07e40 */
    *(uint8_t *)(0x101d7f4c0 + 0x32) = 0x6e;  /* 0x100d07e60 */
    *(uint8_t *)(0x101d7f4c0 + 0x33) = 0x61;  /* 0x100d07e84 */
    *(uint8_t *)(0x101d7f4c0 + 0x34) = 0xffffff62;  /* 0x100d07e90 */
    *(uint8_t *)(0x101d7f4c0 + 0x35) = 0x93;  /* 0x100d07eb0 */
    *(uint8_t *)(0x101d7f4c0 + 0x36) = 0x6f;  /* 0x100d07ec4 */
    *(uint8_t *)(0x101d7f4c0 + 0x37) = 0x7d;  /* 0x100d07edc */
    *(uint8_t *)(0x101d7f4c0 + 0x38) = 0x7f;  /* 0x100d07ef4 */
    *(uint8_t *)(0x101d7f4c0 + 0x39) = 0xfd;  /* 0x100d07f0c */
    *(uint8_t *)(0x101d7f4c0 + 0x3a) = 0x25;  /* 0x100d07f1c */
    *(uint8_t *)(0x101d7f4c0 + 0x3b) = 0x64;  /* 0x100d07f2c */
    *(uint8_t *)(0x101d7f4c0 + 0x3c) = 0xffffff2c;  /* 0x100d07f38 */
    *(uint8_t *)(0x101d7f4c0 + 0x3d) = 0x20;  /* 0x100d07f48 */
    *(uint8_t *)(0x101d7f4c0 + 0x3e) = 0x56;  /* 0x100d07f68 */
    *(uint8_t *)(0x101d7f4c0 + 0x3f) = 0xffffff69;  /* 0x100d07f74 */
    *(uint8_t *)(0x101d7f4c0 + 0x40) = 0x73;  /* 0x100d07f88 */
    *(uint8_t *)(0x101d7f4c0 + 0x41) = 0x69;  /* 0x100d07f98 */
    *(uint8_t *)(0x101d7f4c0 + 0x42) = 0x11111162;  /* 0x100d07fa4 */
    *(uint8_t *)(0x101d7f4c0 + 0x43) = 0x7d;  /* 0x100d07fb8 */
    *(uint8_t *)(0x101d7f4c0 + 0x44) = 0x65;  /* 0x100d07fd0 */
    *(uint8_t *)(0x101d7f4c0 + 0x45) = 0x58;  /* 0x100d07fdc */
    *(uint8_t *)(0x101d7f4c0 + 0x46) = 0xffffff2f;  /* 0x100d07fe8 */
    *(uint8_t *)(0x101d7f4c0 + 0x47) = 0x9e;  /* 0x100d08000 */
    *(uint8_t *)(0x101d7f4c0 + 0x48) = 0x3a;  /* 0x100d08018 */
    *(uint8_t *)(0x101d7f4c0 + 0x49) = 0x20;  /* 0x100d08028 */
    *(uint8_t *)(0x101d7f4c0 + 0x4a) = 0x3f;  /* 0x100d0803c */
    *(uint8_t *)(0x101d7f4c0 + 0x4b) = 0x64;  /* 0x100d08060 */
    *(uint8_t *)(0x101d7f4c0 + 0x4c) = 0x7f;  /* 0x100d08074 */
    *(uint8_t *)(0x101d7f4c0 + 0x4d) = 0x25;  /* 0x100d08080 */
    *(uint8_t *)(0x101d7f4c0 + 0x4e) = 0x64;  /* 0x100d080a4 */
    *(uint8_t *)(0x101d7f4c0 + 0x4f) = 0x2c;  /* 0x100d080b4 */
    *(uint8_t *)(0x101d7f4c0 + 0x50) = 0xffffff20;  /* 0x100d080c0 */
    /* 0x100d080d0: bfxil w30, w9, #0, #6 */
    *(uint8_t *)(0x101d7f4c0 + 0x51) = 0x60;  /* 0x100d080d8 */
    *(uint8_t *)(0x101d7f4c0 + 0x52) = 0x65;  /* 0x100d080ec */
    *(uint8_t *)(0x101d7f4c0 + 0x53) = 0x71;  /* 0x100d0810c */
    *(uint8_t *)(0x101d7f4c0 + 0x54) = 0x75;  /* 0x100d0812c */
    *(uint8_t *)(0x101d7f4c0 + 0x55) = 0x65;  /* 0x100d0813c */
    *(uint8_t *)(0x101d7f4c0 + 0x56) = 0x7b;  /* 0x100d08154 */
    *(uint8_t *)(0x101d7f4c0 + 0x57) = 0x74;  /* 0x100d08164 */
    *(uint8_t *)(0x101d7f4c0 + 0x58) = 0x4f;  /* 0x100d08174 */
    *(uint8_t *)(0x101d7f4c0 + 0x59) = 0x75;  /* 0x100d08184 */
    *(uint8_t *)(0x101d7f4c0 + 0x5a) = 0x74;  /* 0x100d08194 */
    *(uint8_t *)(0x101d7f4c0 + 0x5b) = 0x76;  /* 0x100d081ac */
    *(uint8_t *)(0x101d7f4c0 + 0x5c) = 0x7f;  /* 0x100d081c0 */
    *(uint8_t *)(0x101d7f4c0 + 0x5d) = 0x74;  /* 0x100d081d0 */
    *(uint8_t *)(0x101d7f4c0 + 0x5e) = 0x3a;  /* 0x100d081dc */
    *(uint8_t *)(0x101d7f4c0 + 0x5f) = 0x20;  /* 0x100d081f0 */
    *(uint8_t *)(0x101d7f4c0 + 0x60) = 0x25;  /* 0x100d08204 */
    *(uint8_t *)(0x101d7f4c0 + 0x61) = 0x64;  /* 0x100d08214 */
    *(uint8_t *)(0x101d7f4c0 + 0x62) = 0x2c;  /* 0x100d08220 */
    *(uint8_t *)(0x101d7f4c0 + 0x63) = 0x20;  /* 0x100d08230 */
    *(uint8_t *)(0x101d7f4c0 + 0x64) = 0x53;  /* 0x100d08240 */
    *(uint8_t *)(0x101d7f4c0 + 0x65) = 0x6b;  /* 0x100d0824c */
    *(uint8_t *)(0x101d7f4c0 + 0x66) = 0x69;  /* 0x100d08258 */
    *(uint8_t *)(0x101d7f4c0 + 0x67) = 0x7a;  /* 0x100d0826c */
    *(uint8_t *)(0x101d7f4c0 + 0x68) = 0x5d;  /* 0x100d08280 */
    *(uint8_t *)(0x101d7f4c0 + 0x69) = 0x8b;  /* 0x100d082a0 */
    *(uint8_t *)(0x101d7f4c0 + 0x6a) = 0x65;  /* 0x100d082c8 */
    *(uint8_t *)(0x101d7f4c0 + 0x6b) = 0x6d;  /* 0x100d082dc */
    *(uint8_t *)(0x101d7f4c0 + 0x6c) = 0x73;  /* 0x100d082ec */
    *(uint8_t *)(0x101d7f4c0 + 0x6d) = 0x3a;  /* 0x100d08304 */
    *(uint8_t *)(0x101d7f4c0 + 0x6e) = 0xdf;  /* 0x100d08314 */
    *(uint8_t *)(0x101d7f4c0 + 0x6f) = 0x25;  /* 0x100d08324 */
    *(uint8_t *)(0x101d7f4c0 + 0x70) = 0x64;  /* 0x100d08340 */
    *(uint8_t *)(0x101d7f4c0 + 0x71) = 0x2c;  /* 0x100d08358 */
    *(uint8_t *)(0x101d7f4c0 + 0x72) = 0x20;  /* 0x100d08368 */
    *(uint8_t *)(0x101d7f4c0 + 0x73) = 0xffffff44;  /* 0x100d08374 */
    *(uint8_t *)(0x101d7f4c0 + 0x74) = 0x72;  /* 0x100d08390 */
    *(uint8_t *)(0x101d7f4c0 + 0x75) = 0xffffff61;  /* 0x100d0839c */
    *(uint8_t *)(0x101d7f4c0 + 0x76) = 0x77;  /* 0x100d083bc */
    *(uint8_t *)(0x101d7f4c0 + 0x77) = 0x42;  /* 0x100d083d4 */
    *(uint8_t *)(0x101d7f4c0 + 0x78) = 0x6b;  /* 0x100d083ec */
    *(uint8_t *)(0x101d7f4c0 + 0x79) = 0x61;  /* 0x100d083f8 */
    *(uint8_t *)(0x101d7f4c0 + 0x7a) = 0x6f;  /* 0x100d08414 */
    *(uint8_t *)(0x101d7f4c0 + 0x7b) = 0x80;  /* 0x100d0842c */
    *(uint8_t *)(0x101d7f4c0 + 0x7c) = 0xde;  /* 0x100d08440 */
    *(uint8_t *)(0x101d7f4c0 + 0x7d) = 0x6c;  /* 0x100d0844c */
    *(uint8_t *)(0x101d7f4c0 + 0x7e) = 0x73;  /* 0x100d08464 */
    *(uint8_t *)(0x101d7f4c0 + 0x7f) = 0x7f;  /* 0x100d08478 */
    *(uint8_t *)(0x101d7f4c0 + 0x80) = 0x20;  /* 0x100d08490 */
    *(uint8_t *)(0x101d7f4c0 + 0x81) = 0xffffff25;  /* 0x100d084a4 */
    *(uint8_t *)(0x101d7f4c0 + 0x82) = 0x64;  /* 0x100d084b4 */
    *(uint8_t *)(0x101d7f4c0 + 0x83) = 0x2c;  /* 0x100d084c0 */
    *(uint8_t *)(0x101d7f4c0 + 0x84) = 0xd5;  /* 0x100d084d4 */
    *(uint8_t *)(0x101d7f4c0 + 0x85) = 0x64;  /* 0x100d084e0 */
    *(uint8_t *)(0x101d7f4c0 + 0x86) = 0xf7;  /* 0x100d08500 */
    *(uint8_t *)(0x101d7f4c0 + 0x87) = 0x57;  /* 0x100d0850c */
    *(uint8_t *)(0x101d7f4c0 + 0x88) = 0x69;  /* 0x100d08518 */
    *(uint8_t *)(0x101d7f4c0 + 0x89) = 0x64;  /* 0x100d0852c */
    *(uint8_t *)(0x101d7f4c0 + 0x8a) = 0x74;  /* 0x100d08538 */
    *(uint8_t *)(0x101d7f4c0 + 0x8b) = 0x68;  /* 0x100d08550 */
    *(uint8_t *)(0x101d7f4c0 + 0x8c) = 0x47;  /* 0x100d08560 */
    *(uint8_t *)(0x101d7f4c0 + 0x8d) = 0x7f;  /* 0x100d08574 */
    *(uint8_t *)(0x101d7f4c0 + 0x8e) = 0x76;  /* 0x100d08584 */
    *(uint8_t *)(0x101d7f4c0 + 0x8f) = 0x65;  /* 0x100d08594 */
    *(uint8_t *)(0x101d7f4c0 + 0x90) = 0x6e;  /* 0x100d085a0 */
    *(uint8_t *)(0x101d7f4c0 + 0x91) = 0x3a;  /* 0x100d085bc */
    *(uint8_t *)(0x101d7f4c0 + 0x92) = 0x20;  /* 0x100d085d8 */
    *(uint8_t *)(0x101d7f4c0 + 0x93) = 0x37;  /* 0x100d085f0 */
    *(uint8_t *)(0x101d7f4c0 + 0x94) = 0xd3;  /* 0x100d08608 */
    *(uint8_t *)(0x101d7f4c0 + 0x95) = 0x31;  /* 0x100d08614 */
    *(uint8_t *)(0x101d7f4c0 + 0x96) = 0x76;  /* 0x100d08628 */
    *(uint8_t *)(0x101d7f4c0 + 0x97) = 0x7e;  /* 0x100d08640 */
    *(uint8_t *)(0x101d7f4c0 + 0x98) = 0x20;  /* 0x100d08658 */
    *(uint8_t *)(0x101d7f4c0 + 0x99) = 0x52;  /* 0x100d08668 */
    *(uint8_t *)(0x101d7f4c0 + 0x9a) = 0x65;  /* 0x100d08678 */
    *(uint8_t *)(0x101d7f4c0 + 0x9b) = 0x71;  /* 0x100d08684 */
    *(uint8_t *)(0x101d7f4c0 + 0x9c) = 0x75;  /* 0x100d08698 */
    *(uint8_t *)(0x101d7f4c0 + 0x9d) = 0x7d;  /* 0x100d086b0 */
    *(uint8_t *)(0x101d7f4c0 + 0x9e) = 0x73;  /* 0x100d086c0 */
    *(uint8_t *)(0x101d7f4c0 + 0x9f) = 0xed;  /* 0x100d086e4 */
    *(uint8_t *)(0x101d7f4c0 + 0xa0) = 0x2f;  /* 0x100d086f0 */
    *(uint8_t *)(0x101d7f4c0 + 0xa1) = 0x41;  /* 0x100d086fc */
    *(uint8_t *)(0x101d7f4c0 + 0xa2) = 0x75;  /* 0x100d08718 */
    *(uint8_t *)(0x101d7f4c0 + 0xa3) = 0x4c;  /* 0x100d08730 */
    *(uint8_t *)(0x101d7f4c0 + 0xa4) = 0x6f;  /* 0x100d08748 */
    *(uint8_t *)(0x101d7f4c0 + 0xa5) = 0x3a;  /* 0x100d08754 */
    *(uint8_t *)(0x101d7f4c0 + 0xa6) = 0x20;  /* 0x100d08770 */
    *(uint8_t *)(0x101d7f4c0 + 0xa7) = 0xda;  /* 0x100d08794 */
    *(uint8_t *)(0x101d7f4c0 + 0xa8) = 0x2e;  /* 0x100d087a4 */
    *(uint8_t *)(0x101d7f4c0 + 0xa9) = 0xce;  /* 0x100d087b8 */
    *(uint8_t *)(0x101d7f4c0 + 0xaa) = 0x66;  /* 0x100d087c4 */
    *(uint8_t *)(0x101d7f4c0 + 0xab) = 0xffffffffffffffef;  /* 0x100d087d8 */
    *(uint8_t *)(0x101d7f4c0 + 0xac) = 0xda;  /* 0x100d087fc */
    *(uint8_t *)(0x101d7f4c0 + 0xad) = 0x2e;  /* 0x100d08808 */
    /* 0x100d08814: bfxil w11, w9, #0, #4 */
    *(uint8_t *)(0x101d7f4c0 + 0xae) = 0xc0;  /* 0x100d0881c */
    *(uint8_t *)(0x101d7f4c0 + 0xaf) = 0x66;  /* 0x100d08828 */
    *(uint8_t *)(0x101d7f4c0 + 0xb0) = 0x2c;  /* 0x100d08838 */
    *(uint8_t *)(0x101d7f4c0 + 0xb1) = 0x62;  /* 0x100d08850 */
    *(uint8_t *)(0x101d7f4c0 + 0xb2) = 0x53;  /* 0x100d08868 */
    *(uint8_t *)(0x101d7f4c0 + 0xb3) = 0x7c;  /* 0x100d0887c */
    *(uint8_t *)(0x101d7f4c0 + 0xb4) = 0x72;  /* 0x100d08894 */
    *(uint8_t *)(0x101d7f4c0 + 0xb5) = 0x5d;  /* 0x100d088b0 */
    *(uint8_t *)(0x101d7f4c0 + 0xb6) = 0xffffff74;  /* 0x100d088bc */
    *(uint8_t *)(0x101d7f4c0 + 0xb7) = 0x63;  /* 0x100d088c8 */
    *(uint8_t *)(0x101d7f4c0 + 0xb8) = 0x14;  /* 0x100d088e0 */
    *(uint8_t *)(0x101d7f4c0 + 0xb9) = 0x57;  /* 0x100d088ec */
    *(uint8_t *)(0x101d7f4c0 + 0xba) = 0x75;  /* 0x100d08904 */
    *(uint8_t *)(0x101d7f4c0 + 0xbb) = 0x69;  /* 0x100d08918 */
    *(uint8_t *)(0x101d7f4c0 + 0xbc) = 0x67;  /* 0x100d08928 */
    *(uint8_t *)(0x101d7f4c0 + 0xbd) = 0x68;  /* 0x100d08934 */
    *(uint8_t *)(0x101d7f4c0 + 0xbe) = 0x74;  /* 0x100d08968 */
    *(uint8_t *)(0x101d7f4c0 + 0xbf) = 0xbd;  /* 0x100d08984 */
    *(uint8_t *)(0x101d7f4c0 + 0xc0) = 0x20;  /* 0x100d089a0 */
    *(uint8_t *)(0x101d7f4c0 + 0xc1) = 0x25;  /* 0x100d089ac */
    *(uint8_t *)(0x101d7f4c0 + 0xc2) = 0x2e;  /* 0x100d089b8 */
    *(uint8_t *)(0x101d7f4c0 + 0xc3) = 0x33;  /* 0x100d089c4 */
    *(uint8_t *)(0x101d7f4c0 + 0xc4) = 0x66;  /* 0x100d089d4 */
    *(uint8_t *)(0x101d7f4c0 + 0xc5) = 0x20;  /* 0x100d089dc */
    *(uint8_t *)(0x101d7f4c0 + 0xc6) = 0x28;  /* 0x100d089f4 */
    *(uint8_t *)(0x101d7f4c0 + 0xc7) = 0x25;  /* 0x100d08a00 */
    *(uint8_t *)(0x101d7f4c0 + 0xc8) = 0x2e;  /* 0x100d08a10 */
    *(uint8_t *)(0x101d7f4c0 + 0xc9) = 0x31;  /* 0x100d08a2c */
    *(uint8_t *)(0x101d7f4c0 + 0xca) = 0x66;  /* 0x100d08a38 */
    *(uint8_t *)(0x101d7f4c0 + 0xcb) = 0x7f;  /* 0x100d08a4c */
    *(uint8_t *)(0x101d7f4c0 + 0xcc) = 0x6d;  /* 0x100d08a64 */
    *(uint8_t *)(0x101d7f4c0 + 0xcd) = 0x29;  /* 0x100d08a74 */
    *(uint8_t *)(0x101d7f4c0 + 0xce) = 0xf5;  /* 0x100d08a90 */
    *(uint8_t *)(0x101d7f4c0 + 0xcf) = 0xffffff4d;  /* 0x100d08ab8 */
    *(uint8_t *)(0x101d7f4c0 + 0xd0) = 0x69;  /* 0x100d08ac4 */
    *(uint8_t *)(0x101d7f4c0 + 0xd1) = 0x6e;  /* 0x100d08adc */
    *(uint8_t *)(0x101d7f4c0 + 0xd2) = 0x58;  /* 0x100d08af0 */
    *(uint8_t *)(0x101d7f4c0 + 0xd3) = 0xffffff3a;  /* 0x100d08afc */
    *(uint8_t *)(0x101d7f4c0 + 0xd4) = 0x20;  /* 0x100d08b0c */
    *(uint8_t *)(0x101d7f4c0 + 0xd5) = 0x2d;  /* 0x100d08b20 */
    *(uint8_t *)(0x101d7f4c0 + 0xd6) = 0x5555552e;  /* 0x100d08b2c */
    *(uint8_t *)(0x101d7f4c0 + 0xd7) = 0x33;  /* 0x100d08b48 */
    *(uint8_t *)(0x101d7f4c0 + 0xd8) = 0x66;  /* 0x100d08b58 */
    *(uint8_t *)(0x101d7f4c0 + 0xd9) = 0x2c;  /* 0x100d08b6c */
    *(uint8_t *)(0x101d7f4c0 + 0xda) = 0xffffff20;  /* 0x100d08b8c */
    *(uint8_t *)(0x101d7f4c0 + 0xdb) = 0x4d;  /* 0x100d08b98 */
    *(uint8_t *)(0x101d7f4c0 + 0xdc) = 0x61;  /* 0x100d08ba8 */
    *(uint8_t *)(0x101d7f4c0 + 0xdd) = 0x78;  /* 0x100d08bc8 */
    *(uint8_t *)(0x101d7f4c0 + 0xde) = 0x5f;  /* 0x100d08bdc */
    *(uint8_t *)(0x101d7f4c0 + 0xdf) = 0x3a;  /* 0x100d08bf4 */
    *(uint8_t *)(0x101d7f4c0 + 0xe0) = 0x20;  /* 0x100d08c04 */
    *(uint8_t *)(0x101d7f4c0 + 0xe1) = 0x6d;  /* 0x100d08c1c */
    *(uint8_t *)(0x101d7f4c0 + 0xe2) = 0x1d;  /* 0x100d08c2c */
    *(uint8_t *)(0x101d7f4c0 + 0xe3) = 0x7b;  /* 0x100d08c40 */
    *(uint8_t *)(0x101d7f4c0 + 0xe4) = 0x66;  /* 0x100d08c50 */
    *(uint8_t *)(0x101d7f4c0 + 0xe5) = 0x20;  /* 0x100d08c70 */
    *(uint8_t *)(0x101d7f4c0 + 0xe6) = 0x28;  /* 0x100d08c80 */
    *(uint8_t *)(0x101d7f4c0 + 0xe7) = 0x77;  /* 0x100d08ca0 */
    *(uint8_t *)(0x101d7f4c0 + 0xe8) = 0x2b;  /* 0x100d08cb0 */
    *(uint8_t *)(0x101d7f4c0 + 0xe9) = 0x2e;  /* 0x100d08ccc */
    *(uint8_t *)(0x101d7f4c0 + 0xea) = 0x75;  /* 0x100d08ce0 */
    *(uint8_t *)(0x101d7f4c0 + 0xeb) = 0x66;  /* 0x100d08cf0 */
    *(uint8_t *)(0x101d7f4c0 + 0xec) = 0x29;  /* 0x100d08d00 */
    *(uint8_t *)(0x101d7f4c0 + 0xed) = 0x2c;  /* 0x100d08d1c */
    *(uint8_t *)(0x101d7f4c0 + 0xee) = 0x20;  /* 0x100d08d2c */
    *(uint8_t *)(0x101d7f4c0 + 0xef) = 0x43;  /* 0x100d08d3c */
    *(uint8_t *)(0x101d7f4c0 + 0xf0) = 0x6c;  /* 0x100d08d48 */
    *(uint8_t *)(0x101d7f4c0 + 0xf1) = 0x69;  /* 0x100d08d54 */
    *(uint8_t *)(0x101d7f4c0 + 0xf2) = 0x75;  /* 0x100d08d6c */
    *(uint8_t *)(0x101d7f4c0 + 0xf3) = 0x5a;  /* 0x100d08d80 */
    *(uint8_t *)(0x101d7f4c0 + 0xf4) = 0x6d;  /* 0x100d08d94 */
    *(uint8_t *)(0x101d7f4c0 + 0xf5) = 0x63;  /* 0x100d08da4 */
    *(uint8_t *)(0x101d7f4c0 + 0xf6) = 0x74;  /* 0x100d08db4 */
    *(uint8_t *)(0x101d7f4c0 + 0xf7) = 0x3a;  /* 0x100d08dc4 */
    *(uint8_t *)(0x101d7f4c0 + 0xf8) = 0x20;  /* 0x100d08dd8 */
    *(uint8_t *)(0x101d7f4c0 + 0xf9) = 0x25;  /* 0x100d08df4 */
    *(uint8_t *)(0x101d7f4c0 + 0xfa) = 0x2e;  /* 0x100d08e14 */
    *(uint8_t *)(0x101d7f4c0 + 0xfb) = 0x31;  /* 0x100d08e20 */
    *(uint8_t *)(0x101d7f4c0 + 0xfc) = 0x66;  /* 0x100d08e30 */
    *(uint8_t *)(0x101d7f4c0 + 0xfd) = 0x20;  /* 0x100d08e40 */
    *(uint8_t *)(0x101d7f4c0 + 0xfe) = 0x74;  /* 0x100d08e50 */
    *(uint8_t *)(0x101d7f4c0 + 0xff) = 0x6f;  /* 0x100d08e60 */
    *(uint8_t *)(0x101d7f4c0 + 0x100) = 0x20;  /* 0x100d08e70 */
    *(uint8_t *)(0x101d7f4c0 + 0x101) = 0x25;  /* 0x100d08e80 */
    *(uint8_t *)(0x101d7f4c0 + 0x102) = 0x2e;  /* 0x100d08e8c */
    *(uint8_t *)(0x101d7f4c0 + 0x103) = 0x31;  /* 0x100d08eac */
    *(uint8_t *)(0x101d7f4c0 + 0x104) = 0x66;  /* 0x100d08ebc */
    *(uint8_t *)(0x101d7f4c0 + 0x105) = 0xa1;  /* 0x100d08ecc */
    *(uint8_t *)(0x101d7f4c0 + 0x106) = 0x28;  /* 0x100d08ed8 */
    *(uint8_t *)(0x101d7f4c0 + 0x107) = 0xffffff2b;  /* 0x100d08ee4 */
    *(uint8_t *)(0x101d7f4c0 + 0x108) = 0x25;  /* 0x100d08f0c */
    *(uint8_t *)(0x101d7f4c0 + 0x109) = 0x2e;  /* 0x100d08f30 */
    *(uint8_t *)(0x101d7f4c0 + 0x10a) = 0xce;  /* 0x100d08f44 */
    *(uint8_t *)(0x101d7f4c0 + 0x10b) = 0x66;  /* 0x100d08f5c */
    *(uint8_t *)(0x101d7f4c0 + 0x10c) = 0x29;  /* 0x100d08f7c */
    *(uint8_t *)(0x101d7f4c0 + 0x10d) = 0xa;  /* 0x100d08f88 */
    *(uint8_t *)(0x101d7f4c0 + 0x10e) = 0x43;  /* 0x100d08f9c */
    *(uint8_t *)(0x101d7f4c0 + 0x10f) = 0x90;  /* 0x100d08fac */
    *(uint8_t *)(0x101d7f4c0 + 0x110) = 0x6e;  /* 0x100d08fb8 */
    *(uint8_t *)(0x101d7f4c0 + 0x111) = 0xffffff74;  /* 0x100d08fc4 */
    *(uint8_t *)(0x101d7f4c0 + 0x112) = 0x65;  /* 0x100d08fd0 */
    *(uint8_t *)(0x101d7f4c0 + 0x113) = 0x6e;  /* 0x100d08fdc */
    *(uint8_t *)(0x101d7f4c0 + 0x114) = 0x75;  /* 0x100d08ff8 */
    *(uint8_t *)(0x101d7f4c0 + 0x115) = 0x57;  /* 0x100d09004 */
    *(uint8_t *)(0x101d7f4c0 + 0x116) = 0x69;  /* 0x100d09010 */
    *(uint8_t *)(0x101d7f4c0 + 0x117) = 0x64;  /* 0x100d0901c */
    *(uint8_t *)(0x101d7f4c0 + 0x118) = 0x75;  /* 0x100d09038 */
    *(uint8_t *)(0x101d7f4c0 + 0x119) = 0x68;  /* 0x100d09054 */
    *(uint8_t *)(0x101d7f4c0 + 0x11a) = 0x7a;  /* 0x100d09068 */
    *(uint8_t *)(0x101d7f4c0 + 0x11b) = 0x20;  /* 0x100d0907c */
    *(uint8_t *)(0x101d7f4c0 + 0x11c) = 0x25;  /* 0x100d09094 */
    *(uint8_t *)(0x101d7f4c0 + 0x11d) = 0xffffff2e;  /* 0x100d090a0 */
    *(uint8_t *)(0x101d7f4c0 + 0x11e) = 0x31;  /* 0x100d090b0 */
    /* 0x100d090b8: bfxil w9, w12, #0, #1 */
    *(uint8_t *)(0x101d7f4c0 + 0x11f) = 0x67;  /* 0x100d090c4 */
    *(uint8_t *)(0x101d7f4c0 + 0x120) = 0x2c;  /* 0x100d090dc */
    *(uint8_t *)(0x101d7f4c0 + 0x121) = 0x25;  /* 0x100d090ec */
    *(uint8_t *)(0x101d7f4c0 + 0x122) = 0x2e;  /* 0x100d090fc */
    *(uint8_t *)(0x101d7f4c0 + 0x123) = 0x31;  /* 0x100d09114 */
    *(uint8_t *)(0x101d7f4c0 + 0x124) = 0x66;  /* 0x100d09120 */
    *(uint8_t *)(0x101d7f4c0 + 0x125) = 0x2c;  /* 0x100d09130 */
    *(uint8_t *)(0x101d7f4c0 + 0x126) = 0x20;  /* 0x100d0914c */
    *(uint8_t *)(0x101d7f4c0 + 0x127) = 0x48;  /* 0x100d09168 */
    *(uint8_t *)(0x101d7f4c0 + 0x128) = 0x6f;  /* 0x100d09180 */
    *(uint8_t *)(0x101d7f4c0 + 0x129) = 0x61;  /* 0x100d09198 */
    *(uint8_t *)(0x101d7f4c0 + 0x12a) = 0x64;  /* 0x100d091a8 */
    *(uint8_t *)(0x101d7f4c0 + 0x12b) = 0x65;  /* 0x100d091b8 */
    *(uint8_t *)(0x101d7f4c0 + 0x12c) = 0xf1;  /* 0x100d091d0 */
    *(uint8_t *)(0x101d7f4c0 + 0x12d) = 0x73;  /* 0x100d091dc */
    *(uint8_t *)(0x101d7f4c0 + 0x12e) = 0x5f;  /* 0x100d091f0 */
    *(uint8_t *)(0x101d7f4c0 + 0x12f) = 0xf2;  /* 0x100d09208 */
    /* 0x100d09214: bfxil w9, w10, #0, #7 */
    *(uint8_t *)(0x101d7f4c0 + 0x130) = 0x1a;  /* 0x100d09218 */
    *(uint8_t *)(0x101d7f4c0 + 0x131) = 0x64;  /* 0x100d09238 */
    *(uint8_t *)(0x101d7f4c0 + 0x132) = 0x2f;  /* 0x100d09248 */
    *(uint8_t *)(0x101d7f4c0 + 0x133) = 0x49;  /* 0x100d09258 */
    *(uint8_t *)(0x101d7f4c0 + 0x134) = 0x64;  /* 0x100d09264 */
    *(uint8_t *)(0x101d7f4c0 + 0x135) = 0x65;  /* 0x100d09274 */
    *(uint8_t *)(0x101d7f4c0 + 0x136) = 0x61;  /* 0x100d09280 */
    *(uint8_t *)(0x101d7f4c0 + 0x137) = 0x6c;  /* 0x100d0928c */
    *(uint8_t *)(0x101d7f4c0 + 0x138) = 0x20;  /* 0x100d092a4 */
    *(uint8_t *)(0x101d7f4c0 + 0x139) = 0xaaaaaa25;  /* 0x100d092b0 */
    *(uint8_t *)(0x101d7f4c0 + 0x13a) = 0x2e;  /* 0x100d092cc */
    *(uint8_t *)(0x101d7f4c0 + 0x13b) = 0x31;  /* 0x100d092e0 */
    *(uint8_t *)(0x101d7f4c0 + 0x13c) = 0x66;  /* 0x100d092f0 */
    *(uint8_t *)(0x101d7f4c0 + 0x13d) = 0x2f;  /* 0x100d092fc */
    *(uint8_t *)(0x101d7f4c0 + 0x13e) = 0x25;  /* 0x100d09318 */
    *(uint8_t *)(0x101d7f4c0 + 0x13f) = 0x3f;  /* 0x100d0932c */
    *(uint8_t *)(0x101d7f4c0 + 0x140) = 0x31;  /* 0x100d0933c */
    *(uint8_t *)(0x101d7f4c0 + 0x141) = 0xffffffffffffffff;  /* 0x100d09350 */
    *(uint8_t *)(0x101d7f4c0 + 0x142) = 0xf5;  /* 0x100d0936c */
    *(uint8_t *)(0x101d7f4c0 + 0x143) = 0x5b;  /* 0x100d09380 */
    *(uint8_t *)(0x101d7f4c0 + 0x144) = 0x6f;  /* 0x100d09390 */
    *(uint8_t *)(0x101d7f4c0 + 0x145) = 0x8d;  /* 0x100d093bc */
    *(uint8_t *)(0x101d7f4c0 + 0x146) = 0x74;  /* 0x100d093c8 */
    *(uint8_t *)(0x101d7f4c0 + 0x147) = 0xc5;  /* 0x100d093dc */
    *(uint8_t *)(0x101d7f4c0 + 0x148) = 0x20;  /* 0x100d093e8 */
    *(uint8_t *)(0x101d7f4c0 + 0x149) = 0x25;  /* 0x100d093f8 */
    *(uint8_t *)(0x101d7f4c0 + 0x14a) = 0x64;  /* 0x100d09408 */
    *(uint8_t *)(0x101d7f4c0 + 0x14b) = 0x75;  /* 0x100d09420 */
    *(uint8_t *)(0x101d7f4c0 + 0x14c) = 0x73;  /* 0x100d09438 */
    *(uint8_t *)(0x101d7f4c0 + 0x14d) = 0x2c;  /* 0x100d09450 */
    *(uint8_t *)(0x101d7f4c0 + 0x14e) = 0x20;  /* 0x100d09478 */
    *(uint8_t *)(0x101d7f4c0 + 0x14f) = 0x55;  /* 0x100d0949c */
    *(uint8_t *)(0x101d7f4c0 + 0x150) = 0x73;  /* 0x100d094ac */
    *(uint8_t *)(0x101d7f4c0 + 0x151) = 0xaaaaaa65;  /* 0x100d094b8 */
    *(uint8_t *)(0x101d7f4c0 + 0x152) = 0x72;  /* 0x100d094d0 */
    *(uint8_t *)(0x101d7f4c0 + 0x153) = 0xa6;  /* 0x100d094e0 */
    *(uint8_t *)(0x101d7f4c0 + 0x154) = 0x44;  /* 0x100d094f0 */
    *(uint8_t *)(0x101d7f4c0 + 0x155) = 0x3a;  /* 0x100d09510 */
    *(uint8_t *)(0x101d7f4c0 + 0x156) = 0x20;  /* 0x100d0951c */
    *(uint8_t *)(0x101d7f4c0 + 0x157) = 0x30;  /* 0x100d0952c */
    *(uint8_t *)(0x101d7f4c0 + 0x158) = 0xfffffffffffffff9;  /* 0x100d09540 */
    *(uint8_t *)(0x101d7f4c0 + 0x159) = 0x37;  /* 0x100d09558 */
    *(uint8_t *)(0x101d7f4c0 + 0x15a) = 0x30;  /* 0x100d09568 */
    *(uint8_t *)(0x101d7f4c0 + 0x15b) = 0x38;  /* 0x100d09574 */
    *(uint8_t *)(0x101d7f4c0 + 0x15c) = 0x58;  /* 0x100d09598 */
    *(uint8_t *)(0x101d7f4c0 + 0x15d) = 0x2c;  /* 0x100d095a8 */
    *(uint8_t *)(0x101d7f4c0 + 0x15e) = 0x20;  /* 0x100d095b4 */
    /* 0x100d095c4: bfxil w12, w9, #0, #7 */
    *(uint8_t *)(0x101d7f4c0 + 0x15f) = 0x80;  /* 0x100d095cc */
    *(uint8_t *)(0x101d7f4c0 + 0x160) = 0x6c;  /* 0x100d095e8 */
    *(uint8_t *)(0x101d7f4c0 + 0x161) = 0x61;  /* 0x100d095f8 */
    *(uint8_t *)(0x101d7f4c0 + 0x162) = 0x67;  /* 0x100d09604 */
    *(uint8_t *)(0x101d7f4c0 + 0x163) = 0x73;  /* 0x100d09610 */
    *(uint8_t *)(0x101d7f4c0 + 0x164) = 0xffffff3a;  /* 0x100d0961c */
    *(uint8_t *)(0x101d7f4c0 + 0x165) = 0x36;  /* 0x100d09634 */
    *(uint8_t *)(0x101d7f4c0 + 0x166) = 0x30;  /* 0x100d0964c */
    *(uint8_t *)(0x101d7f4c0 + 0x167) = 0xffffff78;  /* 0x100d09664 */
    *(uint8_t *)(0x101d7f4c0 + 0x168) = 0x25;  /* 0x100d09670 */
    *(uint8_t *)(0x101d7f4c0 + 0x169) = 0xcf;  /* 0x100d09688 */
    *(uint8_t *)(0x101d7f4c0 + 0x16a) = 0x34;  /* 0x100d09694 */
    *(uint8_t *)(0x101d7f4c0 + 0x16b) = 0x58;  /* 0x100d096a0 */
    *(uint8_t *)(0x101d7f4c0 + 0x16c) = 0x3a;  /* 0x100d096b4 */
    *(uint8_t *)(0x101d7f4c0 + 0x16d) = 0x20;  /* 0x100d096cc */
    *(uint8_t *)(0x101d7f4c0 + 0x16e) = 0x7d;  /* 0x100d096e4 */
    /* 0x100d096ec: bfxil w9, w12, #0, #6 */
    *(uint8_t *)(0x101d7f4c0 + 0x16f) = 0x74;  /* 0x100d096f4 */
    *(uint8_t *)(0x101d7f4c0 + 0x170) = 0x7f;  /* 0x100d0970c */
    *(uint8_t *)(0x101d7f4c0 + 0x171) = 0x73;  /* 0x100d09718 */
    *(uint8_t *)(0x101d7f4c0 + 0x172) = 0xffffff25;  /* 0x100d09724 */
    *(uint8_t *)(0x101d7f4c0 + 0x173) = 0x73;  /* 0x100d09730 */
    *(uint8_t *)(0x101d7f4c0 + 0x174) = 0x2e;  /* 0x100d09748 */
    *(uint8_t *)(0x101d7f4c0 + 0x175) = 0x2e;  /* 0x100d09758 */
    *(uint8_t *)(0x101d7f4c0 + 0x176) = 0x0;  /* 0x100d09764 */
    *(uint8_t *)(0x101d7f300) = 0x49;  /* 0x100d09778 */
    *(uint8_t *)(0x101d7f300 + 0x1) = 0x6e;  /* 0x100d09788 */
    *(uint8_t *)(0x101d7f300 + 0x2) = 0x73;  /* 0x100d09794 */
    *(uint8_t *)(0x101d7f300 + 0x3) = 0x7d;  /* 0x100d097ac */
    *(uint8_t *)(0x101d7f300 + 0x4) = 0x61;  /* 0x100d097bc */
    *(uint8_t *)(0x101d7f300 + 0x5) = 0x6e;  /* 0x100d097cc */
    *(uint8_t *)(0x101d7f300 + 0x6) = 0x63;  /* 0x100d097dc */
    *(uint8_t *)(0x101d7f300 + 0x7) = 0xffffff65;  /* 0x100d097e8 */
    *(uint8_t *)(0x101d7f300 + 0x8) = 0x20;  /* 0x100d097f4 */
    *(uint8_t *)(0x101d7f300 + 0x9) = 0x25;  /* 0x100d09800 */
    *(uint8_t *)(0x101d7f300 + 0xa) = 0x74;  /* 0x100d09828 */
    *(uint8_t *)(0x101d7f300 + 0xb) = 0x3a;  /* 0x100d09834 */
    *(uint8_t *)(0x101d7f300 + 0xc) = 0x20;  /* 0x100d0984c */
    *(uint8_t *)(0x101d7f300 + 0xd) = 0x48;  /* 0x100d0985c */
    *(uint8_t *)(0x101d7f300 + 0xe) = 0x6f;  /* 0x100d09870 */
    *(uint8_t *)(0x101d7f300 + 0xf) = 0x76;  /* 0x100d0987c */
    *(uint8_t *)(0x101d7f300 + 0x10) = 0x6d;  /* 0x100d09894 */
    *(uint8_t *)(0x101d7f300 + 0x11) = 0x72;  /* 0x100d098a0 */
    *(uint8_t *)(0x101d7f300 + 0x12) = 0x9a;  /* 0x100d098c0 */
    /* 0x100d098d0: bfxil w12, w9, #0, #6 */
    *(uint8_t *)(0x101d7f300 + 0x13) = 0x51;  /* 0x100d098dc */
    *(uint8_t *)(0x101d7f300 + 0x14) = 0x52;  /* 0x100d098ec */
    *(uint8_t *)(0x101d7f300 + 0x15) = 0xeeeeee6f;  /* 0x100d098f8 */
    *(uint8_t *)(0x101d7f300 + 0x16) = 0x88;  /* 0x100d09924 */
    *(uint8_t *)(0x101d7f300 + 0x17) = 0x3f;  /* 0x100d09938 */
    *(uint8_t *)(0x101d7f300 + 0x18) = 0x20;  /* 0x100d09948 */
    *(uint8_t *)(0x101d7f300 + 0x19) = 0x27;  /* 0x100d0995c */
    *(uint8_t *)(0x101d7f300 + 0x1a) = 0x7d;  /* 0x100d09974 */
    *(uint8_t *)(0x101d7f300 + 0x1b) = 0x2f;  /* 0x100d0998c */
    *(uint8_t *)(0x101d7f300 + 0x1c) = 0x20;  /* 0x100d0999c */
    *(uint8_t *)(0x101d7f300 + 0x1d) = 0x4c;  /* 0x100d099a8 */
    *(uint8_t *)(0x101d7f300 + 0x1e) = 0x61;  /* 0x100d099c0 */
    /* 0x100d099c8: bfxil w9, w12, #0, #5 */
    *(uint8_t *)(0x101d7f300 + 0x1f) = 0x74;  /* 0x100d099d4 */
    *(uint8_t *)(0x101d7f300 + 0x20) = 0x74;  /* 0x100d099e4 */
    *(uint8_t *)(0x101d7f300 + 0x21) = 0x4f;  /* 0x100d09a00 */
    *(uint8_t *)(0x101d7f300 + 0x22) = 0x7f;  /* 0x100d09a14 */
    *(uint8_t *)(0x101d7f300 + 0x23) = 0x74;  /* 0x100d09a34 */
    *(uint8_t *)(0x101d7f300 + 0x24) = 0xde;  /* 0x100d09a48 */
    *(uint8_t *)(0x101d7f300 + 0x25) = 0x72;  /* 0x100d09a60 */
    *(uint8_t *)(0x101d7f300 + 0x26) = 0x48;  /* 0x100d09a70 */
    *(uint8_t *)(0x101d7f300 + 0x27) = 0x65;  /* 0x100d09a7c */
    *(uint8_t *)(0x101d7f300 + 0x28) = 0x69;  /* 0x100d09a8c */
    *(uint8_t *)(0x101d7f300 + 0x29) = 0x6f;  /* 0x100d09aa0 */
    *(uint8_t *)(0x101d7f300 + 0x2a) = 0x68;  /* 0x100d09aac */
    *(uint8_t *)(0x101d7f300 + 0x2b) = 0x74;  /* 0x100d09ac8 */
    *(uint8_t *)(0x101d7f300 + 0x2c) = 0x3a;  /* 0x100d09ad4 */
    *(uint8_t *)(0x101d7f300 + 0x2d) = 0x20;  /* 0x100d09aec */
    *(uint8_t *)(0x101d7f300 + 0x2e) = 0x25;  /* 0x100d09afc */
    *(uint8_t *)(0x101d7f300 + 0x2f) = 0xd1;  /* 0x100d09b10 */
    *(uint8_t *)(0x101d7f300 + 0x30) = 0x32;  /* 0x100d09b1c */
    *(uint8_t *)(0x101d7f300 + 0x31) = 0x66;  /* 0x100d09b3c */
    *(uint8_t *)(0x101d7f300 + 0x32) = 0x0;  /* 0x100d09b4c */
    *(uint8_t *)(0x101d7f210) = 0x48;  /* 0x100d09b68 */
    *(uint8_t *)(0x101d7f210 + 0x1) = 0x6f;  /* 0x100d09b78 */
    *(uint8_t *)(0x101d7f210 + 0x2) = 0x76;  /* 0x100d09b8c */
    *(uint8_t *)(0x101d7f210 + 0x3) = 0x7d;  /* 0x100d09ba4 */
    *(uint8_t *)(0x101d7f210 + 0x4) = 0x72;  /* 0x100d09bb8 */
    *(uint8_t *)(0x101d7f210 + 0x5) = 0xbbbbbb65;  /* 0x100d09bc4 */
    *(uint8_t *)(0x101d7f210 + 0x6) = 0x7e;  /* 0x100d09bd8 */
    *(uint8_t *)(0x101d7f210 + 0x7) = 0x43;  /* 0x100d09be8 */
    *(uint8_t *)(0x101d7f210 + 0x8) = 0x6f;  /* 0x100d09bf4 */
    *(uint8_t *)(0x101d7f210 + 0x9) = 0x6c;  /* 0x100d09c10 */
    *(uint8_t *)(0x101d7f210 + 0xa) = 0xffffff75;  /* 0x100d09c1c */
    *(uint8_t *)(0x101d7f210 + 0xb) = 0xd2;  /* 0x100d09c34 */
    *(uint8_t *)(0x101d7f210 + 0xc) = 0x6e;  /* 0x100d09c44 */
    *(uint8_t *)(0x101d7f210 + 0xd) = 0x4e;  /* 0x100d09c58 */
    *(uint8_t *)(0x101d7f210 + 0xe) = 0x7f;  /* 0x100d09c6c */
    *(uint8_t *)(0x101d7f210 + 0xf) = 0x64;  /* 0x100d09c90 */
    *(uint8_t *)(0x101d7f210 + 0x10) = 0x7b;  /* 0x100d09ca4 */
    *(uint8_t *)(0x101d7f210 + 0x11) = 0xeeeeee3a;  /* 0x100d09cb0 */
    *(uint8_t *)(0x101d7f210 + 0x12) = 0x38;  /* 0x100d09cc4 */
    *(uint8_t *)(0x101d7f210 + 0x13) = 0x25;  /* 0x100d09cd4 */
    *(uint8_t *)(0x101d7f210 + 0x14) = 0x64;  /* 0x100d09ce4 */
    *(uint8_t *)(0x101d7f210 + 0x15) = 0xffffff2c;  /* 0x100d09cf0 */
    *(uint8_t *)(0x101d7f210 + 0x16) = 0x6b;  /* 0x100d09d08 */
    *(uint8_t *)(0x101d7f210 + 0x17) = 0x58;  /* 0x100d09d28 */
    *(uint8_t *)(0x101d7f210 + 0x18) = 0x6f;  /* 0x100d09d38 */
    *(uint8_t *)(0x101d7f210 + 0x19) = 0x77;  /* 0x100d09d50 */
    *(uint8_t *)(0x101d7f210 + 0x1a) = 0x9a;  /* 0x100d09d64 */
    *(uint8_t *)(0x101d7f210 + 0x1b) = 0x72;  /* 0x100d09d7c */
    *(uint8_t *)(0x101d7f210 + 0x1c) = 0x65;  /* 0x100d09d8c */
    *(uint8_t *)(0x101d7f210 + 0x1d) = 0x64;  /* 0x100d09d9c */
    *(uint8_t *)(0x101d7f210 + 0x1e) = 0x43;  /* 0x100d09da8 */
    *(uint8_t *)(0x101d7f210 + 0x1f) = 0xcccccc6f;  /* 0x100d09dc0 */
    *(uint8_t *)(0x101d7f210 + 0x20) = 0x6c;  /* 0x100d09ddc */
    *(uint8_t *)(0x101d7f210 + 0x21) = 0xffffffffffffffff;  /* 0x100d09df0 */
    *(uint8_t *)(0x101d7f210 + 0x22) = 0x6d;  /* 0x100d09dfc */
    *(uint8_t *)(0x101d7f210 + 0x23) = 0x6e;  /* 0x100d09e0c */
    *(uint8_t *)(0x101d7f210 + 0x24) = 0x42;  /* 0x100d09e1c */
    *(uint8_t *)(0x101d7f210 + 0x25) = 0x6f;  /* 0x100d09e34 */
    *(uint8_t *)(0x101d7f210 + 0x26) = 0x72;  /* 0x100d09e4c */
    *(uint8_t *)(0x101d7f210 + 0x27) = 0x64;  /* 0x100d09e6c */
    *(uint8_t *)(0x101d7f210 + 0x28) = 0xcccccc65;  /* 0x100d09e78 */
    *(uint8_t *)(0x101d7f210 + 0x29) = 0x76;  /* 0x100d09e8c */
    *(uint8_t *)(0x101d7f210 + 0x2a) = 0xffffffffffffffff;  /* 0x100d09ea0 */
    *(uint8_t *)(0x101d7f210 + 0x2b) = 0x20;  /* 0x100d09eb8 */
    *(uint8_t *)(0x101d7f210 + 0x2c) = 0x8f;  /* 0x100d09ed0 */
    *(uint8_t *)(0x101d7f210 + 0x2d) = 0x67;  /* 0x100d09ee4 */
    *(uint8_t *)(0x101d7f210 + 0x2e) = 0x0;  /* 0x100d09efc */
    *(uint8_t *)(0x101d7f190) = 0x6f;  /* 0x100d09f1c */
    *(uint8_t *)(0x101d7f190 + 0x1) = 0x65;  /* 0x100d09f2c */
    *(uint8_t *)(0x101d7f190 + 0x2) = 0x93;  /* 0x100d09f4c */
    *(uint8_t *)(0x101d7f190 + 0x3) = 0x6c;  /* 0x100d09f58 */
    *(uint8_t *)(0x101d7f190 + 0x4) = 0x50;  /* 0x100d09f64 */
    *(uint8_t *)(0x101d7f190 + 0x5) = 0x61;  /* 0x100d09f70 */
    *(uint8_t *)(0x101d7f190 + 0x6) = 0x9f;  /* 0x100d09f90 */
    *(uint8_t *)(0x101d7f190 + 0x7) = 0x64;  /* 0x100d09f9c */
    *(uint8_t *)(0x101d7f190 + 0x8) = 0x79;  /* 0x100d09fb0 */
    *(uint8_t *)(0x101d7f190 + 0x9) = 0x6e;  /* 0x100d09fd4 */
    *(uint8_t *)(0x101d7f190 + 0xa) = 0x67;  /* 0x100d09fe4 */
    *(uint8_t *)(0x101d7f190 + 0xb) = 0xffffff58;  /* 0x100d09ff0 */
    *(uint8_t *)(0x101d7f190 + 0xc) = 0x3a;  /* 0x100d0a000 */
    *(uint8_t *)(0x101d7f190 + 0xd) = 0x20;  /* 0x100d0a00c */
    *(uint8_t *)(0x101d7f190 + 0xe) = 0x25;  /* 0x100d0a024 */
    *(uint8_t *)(0x101d7f190 + 0xf) = 0x2e;  /* 0x100d0a040 */
    *(uint8_t *)(0x101d7f190 + 0x10) = 0x31;  /* 0x100d0a05c */
    *(uint8_t *)(0x101d7f190 + 0x11) = 0xffffff66;  /* 0x100d0a068 */
    *(uint8_t *)(0x101d7f190 + 0x12) = 0x3f;  /* 0x100d0a07c */
    *(uint8_t *)(0x101d7f190 + 0x13) = 0x20;  /* 0x100d0a090 */
    *(uint8_t *)(0x101d7f190 + 0x14) = 0x43;  /* 0x100d0a09c */
    *(uint8_t *)(0x101d7f190 + 0x15) = 0x65;  /* 0x100d0a0b4 */
    *(uint8_t *)(0x101d7f190 + 0x16) = 0x6c;  /* 0x100d0a0c4 */
    *(uint8_t *)(0x101d7f190 + 0x17) = 0x6c;  /* 0x100d0a0d0 */
    *(uint8_t *)(0x101d7f190 + 0x18) = 0xbd;  /* 0x100d0a0e8 */
    *(uint8_t *)(0x101d7f190 + 0x19) = 0x73;  /* 0x100d0a0fc */
    *(uint8_t *)(0x101d7f190 + 0x1a) = 0x61;  /* 0x100d0a10c */
    *(uint8_t *)(0x101d7f190 + 0x1b) = 0xffffff63;  /* 0x100d0a118 */
    *(uint8_t *)(0x101d7f190 + 0x1c) = 0x69;  /* 0x100d0a12c */
    *(uint8_t *)(0x101d7f190 + 0x1d) = 0x6e;  /* 0x100d0a13c */
    *(uint8_t *)(0x101d7f190 + 0x1e) = 0x67;  /* 0x100d0a14c */
    *(uint8_t *)(0x101d7f190 + 0x1f) = 0x2f;  /* 0x100d0a168 */
    *(uint8_t *)(0x101d7f190 + 0x20) = 0xffffffffffffffbb;  /* 0x100d0a17c */
    *(uint8_t *)(0x101d7f190 + 0x21) = 0x20;  /* 0x100d0a198 */
    *(uint8_t *)(0x101d7f190 + 0x22) = 0x7;  /* 0x100d0a1b0 */
    *(uint8_t *)(0x101d7f190 + 0x23) = 0x2e;  /* 0x100d0a1d0 */
    *(uint8_t *)(0x101d7f190 + 0x24) = 0xffffff31;  /* 0x100d0a1e8 */
    *(uint8_t *)(0x101d7f190 + 0x25) = 0x99;  /* 0x100d0a1fc */
    *(uint8_t *)(0x101d7f190 + 0x26) = 0xb0;  /* 0x100d0a214 */
    *(uint8_t *)(0x101d7f190 + 0x27) = 0x25;  /* 0x100d0a22c */
    *(uint8_t *)(0x101d7f190 + 0x28) = 0x2e;  /* 0x100d0a23c */
    *(uint8_t *)(0x101d7f190 + 0x29) = 0x31;  /* 0x100d0a24c */
    *(uint8_t *)(0x101d7f190 + 0x2a) = 0x66;  /* 0x100d0a25c */
    *(uint8_t *)(0x101d7f190 + 0x2b) = 0x2c;  /* 0x100d0a274 */
    *(uint8_t *)(0x101d7f190 + 0x2c) = 0xffffff20;  /* 0x100d0a28c */
    *(uint8_t *)(0x101d7f190 + 0x2d) = 0x4f;  /* 0x100d0a298 */
    *(uint8_t *)(0x101d7f190 + 0x2e) = 0x7d;  /* 0x100d0a2ac */
    *(uint8_t *)(0x101d7f190 + 0x2f) = 0x74;  /* 0x100d0a2bc */
    *(uint8_t *)(0x101d7f190 + 0x30) = 0x65;  /* 0x100d0a2c8 */
    *(uint8_t *)(0x101d7f190 + 0x31) = 0x8d;  /* 0x100d0a2e0 */
    *(uint8_t *)(0x101d7f190 + 0x32) = 0x50;  /* 0x100d0a2fc */
    *(uint8_t *)(0x101d7f190 + 0x33) = 0x61;  /* 0x100d0a30c */
    *(uint8_t *)(0x101d7f190 + 0x34) = 0x64;  /* 0x100d0a31c */
    *(uint8_t *)(0x101d7f190 + 0x35) = 0x64;  /* 0x100d0a32c */
    *(uint8_t *)(0x101d7f190 + 0x36) = 0x96;  /* 0x100d0a354 */
    *(uint8_t *)(0x101d7f190 + 0x37) = 0x6e;  /* 0x100d0a364 */
    *(uint8_t *)(0x101d7f190 + 0x38) = 0x77;  /* 0x100d0a37c */
    *(uint8_t *)(0x101d7f190 + 0x39) = 0x58;  /* 0x100d0a390 */
    *(uint8_t *)(0x101d7f190 + 0x3a) = 0x3a;  /* 0x100d0a3a0 */
    *(uint8_t *)(0x101d7f190 + 0x3b) = 0x6c;  /* 0x100d0a3b4 */
    *(uint8_t *)(0x101d7f190 + 0x3c) = 0x7;  /* 0x100d0a3d4 */
    *(uint8_t *)(0x101d7f190 + 0x3d) = 0x2e;  /* 0x100d0a3ec */
    *(uint8_t *)(0x101d7f190 + 0x3e) = 0x31;  /* 0x100d0a404 */
    *(uint8_t *)(0x101d7f190 + 0x3f) = 0xcc;  /* 0x100d0a418 */
    *(uint8_t *)(0x101d7f190 + 0x40) = 0x0;  /* 0x100d0a428 */
    *(uint8_t *)(0x101d7ef60) = 0x2c;  /* 0x100d0a450 */
    *(uint8_t *)(0x101d7ef60 + 0x1) = 0x2a;  /* 0x100d0a470 */
    *(uint8_t *)(0x101d7ef60 + 0x2) = 0x5e;  /* 0x100d0a484 */
    *(uint8_t *)(0x101d7ef60 + 0x3) = 0xda;  /* 0x100d0a498 */
    *(uint8_t *)(0x101d7ef60 + 0x4) = 0x64;  /* 0x100d0a4a8 */
    *(uint8_t *)(0x101d7ef60 + 0x5) = 0x20;  /* 0x100d0a4b4 */
    *(uint8_t *)(0x101d7ef60 + 0x6) = 0x69;  /* 0x100d0a4c0 */
    *(uint8_t *)(0x101d7ef60 + 0x7) = 0x7f;  /* 0x100d0a4d8 */
    *(uint8_t *)(0x101d7ef60 + 0x8) = 0x73;  /* 0x100d0a4ec */
    *(uint8_t *)(0x101d7ef60 + 0x9) = 0x74;  /* 0x100d0a4fc */
    *(uint8_t *)(0x101d7ef60 + 0xa) = 0x61;  /* 0x100d0a50c */
    *(uint8_t *)(0x101d7ef60 + 0xb) = 0x3333336e;  /* 0x100d0a518 */
    *(uint8_t *)(0x101d7ef60 + 0xc) = 0x77;  /* 0x100d0a530 */
    *(uint8_t *)(0x101d7ef60 + 0xd) = 0x65;  /* 0x100d0a548 */
    *(uint8_t *)(0x101d7ef60 + 0xe) = 0xffffff15;  /* 0x100d0a564 */
    *(uint8_t *)(0x101d7ef60 + 0xf) = 0xffffff20;  /* 0x100d0a570 */
    *(uint8_t *)(0x101d7ef60 + 0x10) = 0x6f;  /* 0x100d0a580 */
    *(uint8_t *)(0x101d7ef60 + 0x11) = 0x88;  /* 0x100d0a59c */
    *(uint8_t *)(0x101d7ef60 + 0x12) = 0xdf;  /* 0x100d0a5bc */
    *(uint8_t *)(0x101d7ef60 + 0x13) = 0x73;  /* 0x100d0a5d4 */
    *(uint8_t *)(0x101d7ef60 + 0x14) = 0x61;  /* 0x100d0a5e4 */
    *(uint8_t *)(0x101d7ef60 + 0x15) = 0x6d;  /* 0x100d0a5f4 */
    *(uint8_t *)(0x101d7ef60 + 0x16) = 0xffffff65;  /* 0x100d0a600 */
    *(uint8_t *)(0x101d7ef60 + 0x17) = 0x20;  /* 0x100d0a610 */
    *(uint8_t *)(0x101d7ef60 + 0x18) = 0xffffff74;  /* 0x100d0a61c */
    *(uint8_t *)(0x101d7ef60 + 0x19) = 0x61;  /* 0x100d0a62c */
    *(uint8_t *)(0x101d7ef60 + 0x1a) = 0x62;  /* 0x100d0a638 */
    *(uint8_t *)(0x101d7ef60 + 0x1b) = 0x6c;  /* 0x100d0a648 */
    *(uint8_t *)(0x101d7ef60 + 0x1c) = 0x67;  /* 0x100d0a65c */
    *(uint8_t *)(0x101d7ef60 + 0x1d) = 0xffffff21;  /* 0x100d0a678 */
    *(uint8_t *)(0x101d7ef60 + 0x1e) = 0xce;  /* 0x100d0a68c */
    *(uint8_t *)(0x101d7ef60 + 0x1f) = 0xd4;  /* 0x100d0a69c */
    *(uint8_t *)(0x101d7ef60 + 0x20) = 0x6f;  /* 0x100d0a6ac */
    *(uint8_t *)(0x101d7ef60 + 0x21) = 0x92;  /* 0x100d0a6cc */
    *(uint8_t *)(0x101d7ef60 + 0x22) = 0x65;  /* 0x100d0a6d8 */
    *(uint8_t *)(0x101d7ef60 + 0x23) = 0x20;  /* 0x100d0a6e8 */
    *(uint8_t *)(0x101d7ef60 + 0x24) = 0x64;  /* 0x100d0a708 */
    *(uint8_t *)(0x101d7ef60 + 0x25) = 0xcccccc61;  /* 0x100d0a728 */
    *(uint8_t *)(0x101d7ef60 + 0x26) = 0x74;  /* 0x100d0a738 */
    *(uint8_t *)(0x101d7ef60 + 0x27) = 0x61;  /* 0x100d0a768 */
    *(uint8_t *)(0x101d7ef60 + 0x28) = 0x20;  /* 0x100d0a788 */
    *(uint8_t *)(0x101d7ef60 + 0x29) = 0x62;  /* 0x100d0a798 */
    *(uint8_t *)(0x101d7ef60 + 0x2a) = 0x7d;  /* 0x100d0a7ac */
    *(uint8_t *)(0x101d7ef60 + 0x2b) = 0x93;  /* 0x100d0a7cc */
    *(uint8_t *)(0x101d7ef60 + 0x2c) = 0x6f;  /* 0x100d0a7d8 */
    *(uint8_t *)(0x101d7ef60 + 0x2d) = 0x77;  /* 0x100d0a7ec */
    *(uint8_t *)(0x101d7ef60 + 0x2e) = 0x20;  /* 0x100d0a810 */
    *(uint8_t *)(0x101d7ef60 + 0x2f) = 0xffffff77;  /* 0x100d0a81c */
    *(uint8_t *)(0x101d7ef60 + 0x30) = 0x69;  /* 0x100d0a830 */
    *(uint8_t *)(0x101d7ef60 + 0x31) = 0x6c;  /* 0x100d0a83c */
    *(uint8_t *)(0x101d7ef60 + 0x32) = 0xffffff6c;  /* 0x100d0a848 */
    *(uint8_t *)(0x101d7ef60 + 0x33) = 0x3a;  /* 0x100d0a860 */
    *(uint8_t *)(0x101d7ef60 + 0x34) = 0x72;  /* 0x100d0a874 */
    *(uint8_t *)(0x101d7ef60 + 0x35) = 0x65;  /* 0x100d0a890 */
    *(uint8_t *)(0x101d7ef60 + 0x36) = 0x66;  /* 0x100d0a8a0 */
    *(uint8_t *)(0x101d7ef60 + 0x37) = 0x3;  /* 0x100d0a8bc */
    *(uint8_t *)(0x101d7ef60 + 0x38) = 0x72;  /* 0x100d0a8cc */
    *(uint8_t *)(0x101d7ef60 + 0x39) = 0x20;  /* 0x100d0a8ec */
    *(uint8_t *)(0x101d7ef60 + 0x3a) = 0x74;  /* 0x100d0a8f8 */
    *(uint8_t *)(0x101d7ef60 + 0x3b) = 0x6f;  /* 0x100d0a914 */
    *(uint8_t *)(0x101d7ef60 + 0x3c) = 0x20;  /* 0x100d0a920 */
    *(uint8_t *)(0x101d7ef60 + 0x3d) = 0x50;  /* 0x100d0a93c */
    *(uint8_t *)(0x101d7ef60 + 0x3e) = 0x75;  /* 0x100d0a950 */
    *(uint8_t *)(0x101d7ef60 + 0x3f) = 0x8c;  /* 0x100d0a970 */
    *(uint8_t *)(0x101d7ef60 + 0x40) = 0x74;  /* 0x100d0a980 */
    *(uint8_t *)(0x101d7ef60 + 0x41) = 0x20;  /* 0x100d0a990 */
    *(uint8_t *)(0x101d7ef60 + 0x42) = 0x69;  /* 0x100d0a9ac */
    *(uint8_t *)(0x101d7ef60 + 0x43) = 0x6e;  /* 0x100d0a9c0 */
    *(uint8_t *)(0x101d7ef60 + 0x44) = 0x73;  /* 0x100d0a9e4 */
    *(uint8_t *)(0x101d7ef60 + 0x45) = 0x74;  /* 0x100d0a9f0 */
    *(uint8_t *)(0x101d7ef60 + 0x46) = 0x61;  /* 0x100d0aa10 */
    *(uint8_t *)(0x101d7ef60 + 0x47) = 0x6e;  /* 0x100d0aa1c */
    *(uint8_t *)(0x101d7ef60 + 0x48) = 0x63;  /* 0x100d0aa28 */
    *(uint8_t *)(0x101d7ef60 + 0x49) = 0x65;  /* 0x100d0aa38 */
    *(uint8_t *)(0x101d7ef60 + 0x4a) = 0x2e;  /* 0x100d0aa48 */
    *(uint8_t *)(0x101d7ef60 + 0x4b) = 0x0;  /* 0x100d0aa64 */
    *(uint8_t *)(0x101d7f0e0) = 0xfffffffffffffffb;  /* 0x100d0aa88 */
    *(uint8_t *)(0x101d7f0e0 + 0x1) = 0x6f;  /* 0x100d0aa94 */
    *(uint8_t *)(0x101d7f0e0 + 0x2) = 0x6c;  /* 0x100d0aaa0 */
    *(uint8_t *)(0x101d7f0e0 + 0x3) = 0x75;  /* 0x100d0aaac */
    *(uint8_t *)(0x101d7f0e0 + 0x4) = 0x7f;  /* 0x100d0aac4 */
    *(uint8_t *)(0x101d7f0e0 + 0x5) = 0xffffffffffffffef;  /* 0x100d0aad8 */
    *(uint8_t *)(0x101d7f0e0 + 0x6) = 0x73;  /* 0x100d0aaf4 */
    *(uint8_t *)(0x101d7f0e0 + 0x7) = 0x47;  /* 0x100d0ab04 */
    *(uint8_t *)(0x101d7f0e0 + 0x8) = 0x69;  /* 0x100d0ab18 */
    *(uint8_t *)(0x101d7f0e0 + 0x9) = 0x89;  /* 0x100d0ab28 */
    *(uint8_t *)(0x101d7f0e0 + 0xa) = 0x65;  /* 0x100d0ab38 */
    *(uint8_t *)(0x101d7f0e0 + 0xb) = 0x7f;  /* 0x100d0ab50 */
    *(uint8_t *)(0x101d7f0e0 + 0xc) = 0xb9;  /* 0x100d0ab68 */
    *(uint8_t *)(0x101d7f0e0 + 0xd) = 0x6d;  /* 0x100d0ab80 */
    *(uint8_t *)(0x101d7f0e0 + 0xe) = 0xffffff64;  /* 0x100d0ab8c */
    *(uint8_t *)(0x101d7f0e0 + 0xf) = 0x74;  /* 0x100d0ab98 */
    *(uint8_t *)(0x101d7f0e0 + 0x10) = 0x79;  /* 0x100d0abb0 */
    *(uint8_t *)(0x101d7f0e0 + 0x11) = 0x7a;  /* 0x100d0abc8 */
    *(uint8_t *)(0x101d7f0e0 + 0x12) = 0x75;  /* 0x100d0abe0 */
    *(uint8_t *)(0x101d7f0e0 + 0x13) = 0x25;  /* 0x100d0abf4 */
    *(uint8_t *)(0x101d7f0e0 + 0x14) = 0xdddddd2e;  /* 0x100d0ac14 */
    /* 0x100d0ac1c: bfxil w9, w15, #0, #3 */
    *(uint8_t *)(0x101d7f0e0 + 0x15) = 0x34;  /* 0x100d0ac24 */
    *(uint8_t *)(0x101d7f0e0 + 0x16) = 0x66;  /* 0x100d0ac34 */
    *(uint8_t *)(0x101d7f0e0 + 0x17) = 0xffffff2c;  /* 0x100d0ac48 */
    *(uint8_t *)(0x101d7f0e0 + 0x18) = 0x64;  /* 0x100d0ac58 */
    *(uint8_t *)(0x101d7f0e0 + 0x19) = 0x43;  /* 0x100d0ac64 */
    *(uint8_t *)(0x101d7f0e0 + 0x1a) = 0x6f;  /* 0x100d0ac78 */
    *(uint8_t *)(0x101d7f0e0 + 0x1b) = 0x68;  /* 0x100d0ac90 */
    /* 0x100d0acac: bfxil w17, w16, #0, #1 */
    *(uint8_t *)(0x101d7f0e0 + 0x1c) = 0x74;  /* 0x100d0acb8 */
    *(uint8_t *)(0x101d7f0e0 + 0x1d) = 0x6d;  /* 0x100d0acd0 */
    *(uint8_t *)(0x101d7f0e0 + 0x1e) = 0x91;  /* 0x100d0ace4 */
    *(uint8_t *)(0x101d7f0e0 + 0x1f) = 0x73;  /* 0x100d0acf4 */
    *(uint8_t *)(0x101d7f0e0 + 0x20) = 0x41;  /* 0x100d0ad04 */
    *(uint8_t *)(0x101d7f0e0 + 0x21) = 0x75;  /* 0x100d0ad1c */
    *(uint8_t *)(0x101d7f0e0 + 0x22) = 0x74;  /* 0x100d0ad2c */
    *(uint8_t *)(0x101d7f0e0 + 0x23) = 0x6f;  /* 0x100d0ad34 */
    *(uint8_t *)(0x101d7f0e0 + 0x24) = 0x46;  /* 0x100d0ad40 */
    *(uint8_t *)(0x101d7f0e0 + 0x25) = 0x69;  /* 0x100d0ad50 */
    *(uint8_t *)(0x101d7f0e0 + 0x26) = 0x7f;  /* 0x100d0ad68 */
    *(uint8_t *)(0x101d7f0e0 + 0x27) = 0x57;  /* 0x100d0ad88 */
    *(uint8_t *)(0x101d7f0e0 + 0x28) = 0xffffff69;  /* 0x100d0ad94 */
    *(uint8_t *)(0x101d7f0e0 + 0x29) = 0x77;  /* 0x100d0adac */
    *(uint8_t *)(0x101d7f0e0 + 0x2a) = 0x74;  /* 0x100d0adb8 */
    *(uint8_t *)(0x101d7f0e0 + 0x2b) = 0x6a;  /* 0x100d0adcc */
    /* 0x100d0add8: bfxil w15, w9, #0, #7 */
    *(uint8_t *)(0x101d7f0e0 + 0x2c) = 0xba;  /* 0x100d0addc */
    *(uint8_t *)(0x101d7f0e0 + 0x2d) = 0x24;  /* 0x100d0adfc */
    *(uint8_t *)(0x101d7f0e0 + 0x2e) = 0x25;  /* 0x100d0ae08 */
    *(uint8_t *)(0x101d7f0e0 + 0x2f) = 0x2f;  /* 0x100d0ae20 */
    *(uint8_t *)(0x101d7f0e0 + 0x30) = 0x31;  /* 0x100d0ae2c */
    *(uint8_t *)(0x101d7f0e0 + 0x31) = 0x66;  /* 0x100d0ae38 */
    *(uint8_t *)(0x101d7f0e0 + 0x32) = 0x2c;  /* 0x100d0ae50 */
    *(uint8_t *)(0x101d7f0e0 + 0x33) = 0x20;  /* 0x100d0ae60 */
    *(uint8_t *)(0x101d7f0e0 + 0x34) = 0xb6;  /* 0x100d0ae8c */
    *(uint8_t *)(0x101d7f0e0 + 0x35) = 0x6e;  /* 0x100d0ae9c */
    *(uint8_t *)(0x101d7f0e0 + 0x36) = 0x6e;  /* 0x100d0aeb0 */
    *(uint8_t *)(0x101d7f0e0 + 0x37) = 0xffffff65;  /* 0x100d0aec4 */
    *(uint8_t *)(0x101d7f0e0 + 0x38) = 0x72;  /* 0x100d0aee0 */
    *(uint8_t *)(0x101d7f0e0 + 0x39) = 0x57;  /* 0x100d0aeec */
    *(uint8_t *)(0x101d7f0e0 + 0x3a) = 0xf;  /* 0x100d0af04 */
    *(uint8_t *)(0x101d7f0e0 + 0x3b) = 0x64;  /* 0x100d0af14 */
    *(uint8_t *)(0x101d7f0e0 + 0x3c) = 0x74;  /* 0x100d0af24 */
    *(uint8_t *)(0x101d7f0e0 + 0x3d) = 0x68;  /* 0x100d0af34 */
    *(uint8_t *)(0x101d7f0e0 + 0x3e) = 0x3a;  /* 0x100d0af40 */
    *(uint8_t *)(0x101d7f0e0 + 0x3f) = 0x20;  /* 0x100d0af58 */
    *(uint8_t *)(0x101d7f0e0 + 0x40) = 0x25;  /* 0x100d0af64 */
    *(uint8_t *)(0x101d7f0e0 + 0x41) = 0x2e;  /* 0x100d0af74 */
    *(uint8_t *)(0x101d7f0e0 + 0x42) = 0x31;  /* 0x100d0af88 */
    *(uint8_t *)(0x101d7f0e0 + 0x43) = 0x5e;  /* 0x100d0afa4 */
    *(uint8_t *)(0x101d7f0e0 + 0x44) = 0x25;  /* 0x100d0afb4 */
    *(uint8_t *)(0x101d7f0e0 + 0x45) = 0x73;  /* 0x100d0afc0 */
    *(uint8_t *)(0x101d7f0e0 + 0x46) = 0xffffffffffffffdf;  /* 0x100d0afd4 */
    *(uint8_t *)(0x101d7ef01) = 0x20;  /* 0x100d0aff0 */
    *(uint8_t *)(0x101d7ef01 + 0x1) = 0xffffff2a;  /* 0x100d0affc */
    *(uint8_t *)(0x101d7ef01 + 0x2) = 0xfffffffffffffffb;  /* 0x100d0b010 */
    *(uint8_t *)(0x101d7ef01 + 0x3) = 0x6e;  /* 0x100d0b01c */
    *(uint8_t *)(0x101d7ef01 + 0x4) = 0x61;  /* 0x100d0b02c */
    *(uint8_t *)(0x101d7ef01 + 0x5) = 0x41;  /* 0x100d0b044 */
    *(uint8_t *)(0x101d7ef01 + 0x6) = 0x74;  /* 0x100d0b058 */
    *(uint8_t *)(0x101d7ef01 + 0x7) = 0x69;  /* 0x100d0b06c */
    *(uint8_t *)(0x101d7ef01 + 0x8) = 0x76;  /* 0x100d0b084 */
    *(uint8_t *)(0x101d7ef01 + 0x9) = 0xda;  /* 0x100d0b098 */
    *(uint8_t *)(0x101d7ef01 + 0xa) = 0x2a;  /* 0x100d0b0bc */
    *(uint8_t *)(0x101d7ef01 + 0xb) = 0x0;  /* 0x100d0b0c8 */
    *(uint8_t *)(0x101d7f050) = 0x4f;  /* 0x100d0b0e0 */
    *(uint8_t *)(0x101d7f050 + 0x1) = 0x75;  /* 0x100d0b0f0 */
    *(uint8_t *)(0x101d7f050 + 0x2) = 0x74;  /* 0x100d0b100 */
    *(uint8_t *)(0x101d7f050 + 0x3) = 0x65;  /* 0x100d0b10c */
    *(uint8_t *)(0x101d7f050 + 0x4) = 0x7f;  /* 0x100d0b124 */
    *(uint8_t *)(0x101d7f050 + 0x5) = 0x52;  /* 0x100d0b134 */
    *(uint8_t *)(0x101d7f050 + 0x6) = 0x6f;  /* 0x100d0b148 */
    *(uint8_t *)(0x101d7f050 + 0x7) = 0xeeeeee63;  /* 0x100d0b154 */
    *(uint8_t *)(0x101d7f050 + 0x8) = 0x74;  /* 0x100d0b160 */
    *(uint8_t *)(0x101d7f050 + 0x9) = 0x3a;  /* 0x100d0b16c */
    *(uint8_t *)(0x101d7f050 + 0xa) = 0x20;  /* 0x100d0b190 */
    *(uint8_t *)(0x101d7f050 + 0xb) = 0x50;  /* 0x100d0b1a0 */
    *(uint8_t *)(0x101d7f050 + 0xc) = 0x6f;  /* 0x100d0b1b0 */
    *(uint8_t *)(0x101d7f050 + 0xd) = 0x73;  /* 0x100d0b1c0 */
    *(uint8_t *)(0x101d7f050 + 0xe) = 0x3a;  /* 0x100d0b1d0 */
    *(uint8_t *)(0x101d7f050 + 0xf) = 0x13;  /* 0x100d0b1e8 */
    *(uint8_t *)(0x101d7f050 + 0x10) = 0x28;  /* 0x100d0b200 */
    *(uint8_t *)(0x101d7f050 + 0x11) = 0x25;  /* 0x100d0b218 */
    *(uint8_t *)(0x101d7f050 + 0x12) = 0x2e;  /* 0x100d0b228 */
    *(uint8_t *)(0x101d7f050 + 0x13) = 0x31;  /* 0x100d0b238 */
    *(uint8_t *)(0x101d7f050 + 0x14) = 0x76;  /* 0x100d0b24c */
    *(uint8_t *)(0x101d7f050 + 0x15) = 0xffffff2c;  /* 0x100d0b258 */
    *(uint8_t *)(0x101d7f050 + 0x16) = 0x25;  /* 0x100d0b270 */
    *(uint8_t *)(0x101d7f050 + 0x17) = 0x2e;  /* 0x100d0b28c */
    *(uint8_t *)(0x101d7f050 + 0x18) = 0xce;  /* 0x100d0b2a8 */
    *(uint8_t *)(0x101d7f050 + 0x19) = 0x6f;  /* 0x100d0b2c0 */
    *(uint8_t *)(0x101d7f050 + 0x1a) = 0x69;  /* 0x100d0b2d8 */
    *(uint8_t *)(0x101d7f050 + 0x1b) = 0x3a;  /* 0x100d0b2ec */
    *(uint8_t *)(0x101d7f050 + 0x1c) = 0x53;  /* 0x100d0b2f8 */
    *(uint8_t *)(0x101d7f050 + 0x1d) = 0x69;  /* 0x100d0b308 */
    *(uint8_t *)(0x101d7f050 + 0x1e) = 0x7f;  /* 0x100d0b31c */
    *(uint8_t *)(0x101d7f050 + 0x1f) = 0x65;  /* 0x100d0b328 */
    *(uint8_t *)(0x101d7f050 + 0x20) = 0xfffffffffffffffe;  /* 0x100d0b33c */
    *(uint8_t *)(0x101d7f050 + 0x21) = 0xbbbbbb20;  /* 0x100d0b348 */
    *(uint8_t *)(0x101d7f050 + 0x22) = 0x28;  /* 0x100d0b364 */
    *(uint8_t *)(0x101d7f050 + 0x23) = 0xda;  /* 0x100d0b378 */
    *(uint8_t *)(0x101d7f050 + 0x24) = 0x2e;  /* 0x100d0b388 */
    *(uint8_t *)(0x101d7f050 + 0x25) = 0x31;  /* 0x100d0b394 */
    *(uint8_t *)(0x101d7f050 + 0x26) = 0x66;  /* 0x100d0b3b4 */
    *(uint8_t *)(0x101d7f050 + 0x27) = 0x2c;  /* 0x100d0b3c0 */
    *(uint8_t *)(0x101d7f050 + 0x28) = 0x33333325;  /* 0x100d0b3cc */
    *(uint8_t *)(0x101d7f050 + 0x29) = 0xffffff2e;  /* 0x100d0b3e0 */
    *(uint8_t *)(0x101d7f050 + 0x2a) = 0xcc;  /* 0x100d0b404 */
    *(uint8_t *)(0x101d7f050 + 0x2b) = 0x66;  /* 0x100d0b414 */
    *(uint8_t *)(0x101d7f050 + 0x2c) = 0x69;  /* 0x100d0b428 */
    *(uint8_t *)(0x101d7f050 + 0x2d) = 0xffffff20;  /* 0x100d0b43c */
    *(uint8_t *)(0x101d7f050 + 0x2e) = 0x53;  /* 0x100d0b448 */
    *(uint8_t *)(0x101d7f050 + 0x2f) = 0x69;  /* 0x100d0b460 */
    *(uint8_t *)(0x101d7f050 + 0x30) = 0x7a;  /* 0x100d0b470 */
    *(uint8_t *)(0x101d7f050 + 0x31) = 0x69;  /* 0x100d0b47c */
    *(uint8_t *)(0x101d7f050 + 0x32) = 0x6e;  /* 0x100d0b498 */
    *(uint8_t *)(0x101d7f050 + 0x33) = 0x67;  /* 0x100d0b4a8 */
    *(uint8_t *)(0x101d7f050 + 0x34) = 0x3a;  /* 0x100d0b4b8 */
    *(uint8_t *)(0x101d7f050 + 0x35) = 0x71;  /* 0x100d0b4cc */
    *(uint8_t *)(0x101d7f050 + 0x36) = 0xd8;  /* 0x100d0b4ec */
    *(uint8_t *)(0x101d7f050 + 0x37) = 0x25;  /* 0x100d0b4fc */
    *(uint8_t *)(0x101d7f050 + 0x38) = 0x73;  /* 0x100d0b520 */
    *(uint8_t *)(0x101d7f050 + 0x39) = 0x27;  /* 0x100d0b530 */
    *(uint8_t *)(0x101d7f050 + 0x3a) = 0x0;  /* 0x100d0b53c */
    *(uint8_t *)(0x101d7f652) = 0x20;  /* 0x100d0b564 */
    *(uint8_t *)(0x101d7f652 + 0x1) = 0x28;  /* 0x100d0b570 */
    *(uint8_t *)(0x101d7f652 + 0x2) = 0x41;  /* 0x100d0b57c */
    *(uint8_t *)(0x101d7f652 + 0x3) = 0x4d;  /* 0x100d0b590 */
    *(uint8_t *)(0x101d7f652 + 0x4) = 0x63;  /* 0x100d0b5a0 */
    *(uint8_t *)(0x101d7f652 + 0x5) = 0x29;  /* 0x100d0b5b0 */
    *(uint8_t *)(0x101d7f652 + 0x6) = 0x0;  /* 0x100d0b5c0 */
    *(uint8_t *)(0x101d7f12f) = 0x33333320;  /* 0x100d0b5dc */
    *(uint8_t *)(0x101d7f12f + 0x1) = 0x28;  /* 0x100d0b5e8 */
    *(uint8_t *)(0x101d7f12f + 0x2) = 0x61;  /* 0x100d0b604 */
    *(uint8_t *)(0x101d7f12f + 0x3) = 0x75;  /* 0x100d0b61c */
    *(uint8_t *)(0x101d7f12f + 0x4) = 0x74;  /* 0x100d0b624 */
    *(uint8_t *)(0x101d7f12f + 0x5) = 0x6f;  /* 0x100d0b634 */
    *(uint8_t *)(0x101d7f12f + 0x6) = 0x29;  /* 0x100d0b64c */
    *(uint8_t *)(0x101d7f12f + 0x7) = 0x17;  /* 0x100d0b660 */
    *(uint8_t *)(0x101d7eed0) = 0x54;  /* 0x100d0b680 */
    *(uint8_t *)(0x101d7eed0 + 0x1) = 0x61;  /* 0x100d0b690 */
    *(uint8_t *)(0x101d7eed0 + 0x2) = 0x62;  /* 0x100d0b6a0 */
    *(uint8_t *)(0x101d7eed0 + 0x3) = 0x6c;  /* 0x100d0b6b8 */
    *(uint8_t *)(0x101d7eed0 + 0x4) = 0x65;  /* 0x100d0b6c8 */
    *(uint8_t *)(0x101d7eed0 + 0x5) = 0xdf;  /* 0x100d0b6d8 */
    *(uint8_t *)(0x101d7eed0 + 0x6) = 0x30;  /* 0x100d0b6e8 */
    *(uint8_t *)(0x101d7eed0 + 0x7) = 0x78;  /* 0x100d0b6fc */
    *(uint8_t *)(0x101d7eed0 + 0x8) = 0x25;  /* 0x100d0b718 */
    *(uint8_t *)(0x101d7eed0 + 0x9) = 0x30;  /* 0x100d0b728 */
    *(uint8_t *)(0x101d7eed0 + 0xa) = 0x3a;  /* 0x100d0b73c */
    *(uint8_t *)(0x101d7eed0 + 0xb) = 0x58;  /* 0x100d0b748 */
    *(uint8_t *)(0x101d7eed0 + 0xc) = 0x20;  /* 0x100d0b758 */
    *(uint8_t *)(0x101d7eed0 + 0xd) = 0x7f;  /* 0x100d0b76c */
    *(uint8_t *)(0x101d7eed0 + 0xe) = 0x25;  /* 0x100d0b778 */
    *(uint8_t *)(0x101d7eed0 + 0xf) = 0x64;  /* 0x100d0b788 */
    *(uint8_t *)(0x101d7eed0 + 0x10) = 0x20;  /* 0x100d0b798 */
    *(uint8_t *)(0x101d7eed0 + 0x11) = 0x63;  /* 0x100d0b7a8 */
    *(uint8_t *)(0x101d7eed0 + 0x12) = 0x6f;  /* 0x100d0b7b8 */
    *(uint8_t *)(0x101d7eed0 + 0x13) = 0x6c;  /* 0x100d0b7c8 */
    *(uint8_t *)(0x101d7eed0 + 0x14) = 0x75;  /* 0x100d0b7e0 */
    *(uint8_t *)(0x101d7eed0 + 0x15) = 0x6d;  /* 0x100d0b7ec */
    *(uint8_t *)(0x101d7eed0 + 0x16) = 0x6e;  /* 0x100d0b7fc */
    *(uint8_t *)(0x101d7eed0 + 0x17) = 0x73;  /* 0x100d0b818 */
    *(uint8_t *)(0x101d7eed0 + 0x18) = 0x2c;  /* 0x100d0b830 */
    *(uint8_t *)(0x101d7eed0 + 0x19) = 0x20;  /* 0x100d0b840 */
    *(uint8_t *)(0x101d7eed0 + 0x1a) = 0x69;  /* 0x100d0b84c */
    *(uint8_t *)(0x101d7eed0 + 0x1b) = 0x6e;  /* 0x100d0b864 */
    *(uint8_t *)(0x101d7eed0 + 0x1c) = 0x20;  /* 0x100d0b874 */
    *(uint8_t *)(0x101d7eed0 + 0x1d) = 0x27;  /* 0x100d0b898 */
    *(uint8_t *)(0x101d7eed0 + 0x1e) = 0x25;  /* 0x100d0b8ac */
    *(uint8_t *)(0x101d7eed0 + 0x1f) = 0x8c;  /* 0x100d0b8b8 */
    *(uint8_t *)(0x101d7eed0 + 0x20) = 0x27;  /* 0x100d0b8c8 */
    *(uint8_t *)(0x101d7eed0 + 0x21) = 0x3f;  /* 0x100d0b8dc */
    *(uint8_t *)(0x101d7eed0 + 0x22) = 0x25;  /* 0x100d0b8f8 */
    *(uint8_t *)(0x101d7eed0 + 0x23) = 0x73;  /* 0x100d0b908 */
    *(uint8_t *)(0x101d7eed0 + 0x24) = 0x0;  /* 0x100d0b920 */
    *(uint8_t *)(0x101d7f675) = 0x57;  /* 0x100d0b934 */
    *(uint8_t *)(0x101d7f675 + 0x1) = 0x7f;  /* 0x100d0b94c */
    *(uint8_t *)(0x101d7f675 + 0x2) = 0x64;  /* 0x100d0b95c */
    *(uint8_t *)(0x101d7f675 + 0x3) = 0x74;  /* 0x100d0b974 */
    *(uint8_t *)(0x101d7f675 + 0x4) = 0x68;  /* 0x100d0b980 */
    *(uint8_t *)(0x101d7f675 + 0x5) = 0x53;  /* 0x100d0b988 */
    *(uint8_t *)(0x101d7f675 + 0x6) = 0x8b;  /* 0x100d0b9a4 */
    *(uint8_t *)(0x101d7f675 + 0x7) = 0x72;  /* 0x100d0b9c0 */
    *(uint8_t *)(0x101d7f675 + 0x8) = 0x65;  /* 0x100d0b9e0 */
    *(uint8_t *)(0x101d7f675 + 0x9) = 0x74;  /* 0x100d0ba04 */
    *(uint8_t *)(0x101d7f675 + 0xa) = 0x63;  /* 0x100d0ba1c */
    *(uint8_t *)(0x101d7f675 + 0xb) = 0x68;  /* 0x100d0ba24 */
    /* 0x100d0ba34: bfxil w11, w9, #0, #4 */
    *(uint8_t *)(0x101d7f675 + 0xc) = 0x28;  /* 0x100d0ba3c */
    *(uint8_t *)(0x101d7f675 + 0xd) = 0x0;  /* 0x100d0ba4c */
    *(uint8_t *)(0x101d7eff9) = 0x43;  /* 0x100d0ba68 */
    *(uint8_t *)(0x101d7eff9 + 0x1) = 0x6c;  /* 0x100d0ba74 */
    *(uint8_t *)(0x101d7eff9 + 0x2) = 0x75;  /* 0x100d0ba8c */
    *(uint8_t *)(0x101d7eff9 + 0x3) = 0x9e;  /* 0x100d0baac */
    *(uint8_t *)(0x101d7eff9 + 0x4) = 0x72;  /* 0x100d0babc */
    *(uint8_t *)(0x101d7eff9 + 0x5) = 0x20;  /* 0x100d0bacc */
    *(uint8_t *)(0x101d7eff9 + 0x6) = 0x73;  /* 0x100d0bae0 */
    *(uint8_t *)(0x101d7eff9 + 0x7) = 0xe2;  /* 0x100d0baf8 */
    *(uint8_t *)(0x101d7eff9 + 0x8) = 0x74;  /* 0x100d0bb04 */
    *(uint8_t *)(0x101d7eff9 + 0x9) = 0x74;  /* 0x100d0bb14 */
    *(uint8_t *)(0x101d7eff9 + 0xa) = 0x6b;  /* 0x100d0bb38 */
    *(uint8_t *)(0x101d7eff9 + 0xb) = 0x6e;  /* 0x100d0bb4c */
    *(uint8_t *)(0x101d7eff9 + 0xc) = 0x98;  /* 0x100d0bb5c */
    *(uint8_t *)(0x101d7eff9 + 0xd) = 0x73;  /* 0x100d0bb68 */
    *(uint8_t *)(0x101d7eff9 + 0xe) = 0x0;  /* 0x100d0bb80 */
    *(uint8_t *)(0x101d7efbb) = 0x2a;  /* 0x100d0bba0 */
    *(uint8_t *)(0x101d7efbb + 0x1) = 0x2a;  /* 0x100d0bbb4 */
    *(uint8_t *)(0x101d7efbb + 0x2) = 0xbb;  /* 0x100d0bbc4 */
    *(uint8_t *)(0x101d7efbb + 0x3) = 0xffffff65;  /* 0x100d0bbd0 */
    *(uint8_t *)(0x101d7efbb + 0x4) = 0x62;  /* 0x100d0bbec */
    *(uint8_t *)(0x101d7efbb + 0x5) = 0x75;  /* 0x100d0bc00 */
    *(uint8_t *)(0x101d7efbb + 0x6) = 0x67;  /* 0x100d0bc0c */
    *(uint8_t *)(0x101d7efbb + 0x7) = 0x63;  /* 0x100d0bc20 */
    *(uint8_t *)(0x101d7efbb + 0x8) = 0x76;  /* 0x100d0bc40 */
    *(uint8_t *)(0x101d7efbb + 0x9) = 0x67;  /* 0x100d0bc54 */
    *(uint8_t *)(0x101d7efbb + 0xa) = 0x61;  /* 0x100d0bc60 */
    *(uint8_t *)(0x101d7efbb + 0xb) = 0x6b;  /* 0x100d0bc7c */
    *(uint8_t *)(0x101d7efbb + 0xc) = 0x2a;  /* 0x100d0bc90 */
    *(uint8_t *)(0x101d7efbb + 0xd) = 0xffffffffffffffff;  /* 0x100d0bca4 */
    *(uint8_t *)(0x101d7efbb + 0xe) = 0x0;  /* 0x100d0bcb8 */
    *(uint8_t *)(0x101d7efda) = 0x69;  /* 0x100d0bce4 */
    *(uint8_t *)(0x101d7efda + 0x1) = 0x6e;  /* 0x100d0bd00 */
    *(uint8_t *)(0x101d7efda + 0x2) = 0x76;  /* 0x100d0bd14 */
    *(uint8_t *)(0x101d7efda + 0x3) = 0xffffff42;  /* 0x100d0bd20 */
    *(uint8_t *)(0x101d7efda + 0x4) = 0x65;  /* 0x100d0bd2c */
    *(uint8_t *)(0x101d7efda + 0x5) = 0x67;  /* 0x100d0bd38 */
    *(uint8_t *)(0x101d7efda + 0x6) = 0x69;  /* 0x100d0bd44 */
    *(uint8_t *)(0x101d7efda + 0x7) = 0x6e;  /* 0x100d0bd50 */
    *(uint8_t *)(0x101d7efda + 0x8) = 0x54;  /* 0x100d0bd5c */
    *(uint8_t *)(0x101d7efda + 0x9) = 0x61;  /* 0x100d0bd70 */
    *(uint8_t *)(0x101d7efda + 0xa) = 0xffffff62;  /* 0x100d0bd7c */
    *(uint8_t *)(0x101d7efda + 0xb) = 0x7e;  /* 0x100d0bd94 */
    *(uint8_t *)(0x101d7efda + 0xc) = 0x65;  /* 0x100d0bda0 */
    *(uint8_t *)(0x101d7efda + 0xd) = 0x28;  /* 0x100d0bdb0 */
    *(uint8_t *)(0x101d7efda + 0xe) = 0x29;  /* 0x100d0bdc0 */
    *(uint8_t *)(0x101d7efda + 0xf) = 0x62;  /* 0x100d0bdd8 */
    *(uint64_t *)(0x102080f48) = 0x1;  /* 0x100d0bde0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0xffffff31 + 0x68)) < ((*(uint32_t *)(0x25 + 0x13a8)) - 0x2))) {
        goto L_100d0be6c;  /* 0x100d0be4c */
    }
    t1 = sub_100d8a08c(0x1, 0x6a, 0x5c, 0xa3, 0x5f, 0x95);  /* 0x100d0be54 */
    t2 = sub_100d8a37c(0x0, t1, 0x5c, 0xa3, 0x5f, 0x95);  /* 0x100d0be60 */
L_100d0be6c:;
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + 0x10) = *(uint64_t *)((*(uint64_t *)(0xffffff31 + 0x180)) + 0x8);  /* 0x100d0be88 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + 0x18) = 0x101d7ef01;  /* 0x100d0be88 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) = *(uint32_t *)(0xffffff31);  /* 0x100d0be8c */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(0xffffff31 + 0x6c);  /* 0x100d0be8c */
    t3 = sub_100d4dabc(0xffffff31, 0x101d7eed0, 0x5c, 0xa3, 0x5f, 0x95);  /* 0x100d0be9c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0xffffff31 + 0x68)) < ((*(uint32_t *)(0x25 + 0x13a8)) - 0x2))) goto L_100d0bec0;  /* 0x100d0bebc */
    goto L_100d0bec8;  /* 0x100d0bebc */
    t4 = sub_100d8a5ac(0x1, 0x101d7eed0, 0x5c, 0xa3, 0x5f, 0x95);  /* 0x100d0bec4 */
    t5 = sub_100d9eab4(0x0, 0x101d7eed0, 0x5c, 0xa3, 0x5f, 0x95);  /* 0x100d0becc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92b40, t5));  /* table 101d92b40, 64 entries */  /* 0x100d0bee4 */
    return 0;  /* 0x100d0bee4 */
    t6 = sub_100da2164(t5, 0x101d7eed0, 0x5c, 0xa3, 0x5f, 0x95);  /* 0x100d0bee8 */
    /* 0x100d0bef4: movi d0, #0000000000000000 */
    /* 0x100d0bef8: fmov s1, #1.00000000 */
    t7 = sub_100c53ed0(t6, 0x100000021, 0x100000029, -16711681, 0x0, 0x95);  /* 0x100d0bf04 */
    t8 = sub_100dc7f14(t7, 0x100000021, 0x100000029, -16711681, 0x0, 0x95);  /* 0x100d0bf08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92b50, t8));  /* table 101d92b50, 64 entries */  /* 0x100d0bf20 */
    return 0;  /* 0x100d0bf20 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(0xffffff31 + 0x20a)) == 0x1)) goto L_100d0bf90;  /* 0x100d0bf40 */
    t9 = sub_100da2164(t8, 0x100000021, 0x100000029, -16711681, 0x0, 0x95);  /* 0x100d0bf44 */
    /* decoy store removed: slot never read */
    t10 = sub_100dc8078(t9, 0x100000021, 0x100000029, -16711681, 0x0, 0x95);  /* 0x100d0bf4c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = s0;  /* 0x100d0bf50 */
    /* decoy store removed: slot never read */
    t11 = sub_100dc808c(t10, 0x100000021, 0x100000029, -16711681, 0x0, 0x95);  /* 0x100d0bf54 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = s0;  /* 0x100d0bf58 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = s1;  /* 0x100d0bf58 */
    /* 0x100d0bf5c: movi d0, #0000000000000000 */
    /* 0x100d0bf60: fmov s1, #1.00000000 */
    t12 = sub_100c53ed0(t9, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0bf78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92b70, t3));  /* table 101d92b70, 64 entries */  /* 0x100d0bf8c */
    return 0;  /* 0x100d0bf8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92b70, t3));  /* table 101d92b70, 64 entries */  /* 0x100d0bfa0 */
    return 0;  /* 0x100d0bfa0 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(0xffffff31 + 0x78)) > 0x0)) goto L_100d0bfc4;  /* 0x100d0bfc0 */
    goto L_100d0bfe0;  /* 0x100d0bfc0 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + -0x10) = ((*(int16_t *)(0xffffff31 + 0x78)) + 0x1) & 0xffff;  /* 0x100d0bfcc */
    t13 = sub_100d108dc(0x101d7ef60, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0bfd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d898c0, *(uint8_t *)(0x25 + 0x80)));  /* table 101d898c0, 64 entries */  /* 0x100d0bff8 */
    return 0;  /* 0x100d0bff8 */
    t14 = sub_100e34cb0(0x101d7efbb, 0x101d7efda, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c00c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92b90, t14));  /* table 101d92b90, 64 entries */  /* 0x100d0c020 */
    return 0;  /* 0x100d0c020 */
    *(uint64_t *)(0x25 + 0x22a0) = *(uint32_t *)(0xffffff31);  /* 0x100d0c028 */
    /* 0x100d0c02c: movi d0, #0000000000000000 */
    /* 0x100d0c030: fmov s1, #-1.00000000 */
    t15 = sub_100def72c(t14, 0x101d7efda, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c034 */
    t16 = sub_100d12c24(0x101d7eff9, 0x101d7efda, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c044 */
    /* 0x100d0c050: fcvt d0, s1 */
    /* 0x100d0c058: fsub s2, s2, s1 */
    /* 0x100d0c05c: fcvt d1, s3 */
    /* 0x100d0c060: fcvt d2, s2 */
    /* 0x100d0c064: fsub s3, s4, s3 */
    /* 0x100d0c068: fcvt d3, s3 */
    t17 = (*(uint32_t *)(0xffffff31 + 0x4)) + (*(uint32_t *)(0xffffff31 + 0x4)) | (*(uint32_t *)(0xffffff31 + 0xf8)) + (*(uint32_t *)(0xffffff31 + 0xf8));  /* 0x100d0c07c */
    /* decoy store removed: slot never read */
    if (((t17 + (*(uint32_t *)(0xffffff31 + 0xf8))) < (*(uint32_t *)(0xffffff31 + 0xf8)))) { /* branch to 0x100cecb64 outside this function */ }  /* 0x100d0c0a8 */
    { /* branch to 0x100cecb1c outside this function */ }  /* 0x100d0c0a8 */
    goto L_100d0c0c8;  /* 0x100d0c0b4 */
L_100d0c0b8:;
    t18 = *(uint64_t *)((*(uint32_t *)(0xffffff31 + 0xf8) + 0x101932000) + ((*(uint32_t *)(0xffffff31 + 0xf8) + 0x101d7f000) >> (*(uint32_t *)(0xffffff31 + 0xf8))));  /* 0x100d0c0c4 */
L_100d0c0c8:;
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + 0x20) = t18;  /* 0x100d0c0cc */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + 0x10) = *(uint32_t *)(0xffffff31 + 0xf8);  /* 0x100d0c0d0 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + 0x18) = *(uint32_t *)(0xffffff31 + 0xf8);  /* 0x100d0c0d0 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) = *(uint32_t *)(0xffffff31 + 0xf8);  /* 0x100d0c0d4 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(0xffffff31 + 0xf8);  /* 0x100d0c0d4 */
    t19 = sub_100d11114(*(uint32_t *)(0xffffff31 + 0xf8) + 0x101d7f000, 0x101d7efda, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c0e0 */
    /* 0x100d0c0ec: fcvt d0, s0 */
    /* 0x100d0c0f4: fcvt d2, s2 */
    /* 0x100d0c0f8: fcvt d3, s1 */
    /* 0x100d0c104: fcmp s1, #0.0 */
    t20 = ((t17 + (*(uint32_t *)(0xffffff31 + 0xf8))) == (*(uint32_t *)(0xffffff31 + 0xf8)) ? *(uint32_t *)(0xffffff31 + 0xd4) + 0x101d7f000 : *(uint32_t *)(0xffffff31 + 0xd4) + 0x10191c000);  /* 0x100d0c110 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + 0x18) = t20;  /* 0x100d0c118 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(0xffffff31 + 0xd4);  /* 0x100d0c11c */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + 0x10) = *(uint32_t *)(0xffffff31 + 0xd4);  /* 0x100d0c11c */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) = *(uint32_t *)(0xffffff31 + 0xd4);  /* 0x100d0c120 */
    t21 = sub_100d11114(*(uint32_t *)(0xffffff31 + 0xd4) + 0x101d7f000, 0x101d7efda, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c12c */
    /* 0x100d0c138: fcvt d0, s0 */
    /* 0x100d0c140: fcvt d2, s2 */
    /* 0x100d0c144: fcvt d3, s3 */
    /* 0x100d0c148: fcvt d1, s1 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + 0x10) = *(uint32_t *)(0xffffff31 + 0xc4);  /* 0x100d0c150 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + 0x18) = *(uint32_t *)(0xffffff31 + 0xc4);  /* 0x100d0c150 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) = *(uint32_t *)(0xffffff31 + 0xc4);  /* 0x100d0c154 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(0xffffff31 + 0xc4);  /* 0x100d0c154 */
    t22 = sub_100d11114(*(uint32_t *)(0xffffff31 + 0xc4) + 0x101d7f000, 0x101d7efda, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c160 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + -0x10) = *(int16_t *)(0xffffff31 + 0x20a);  /* 0x100d0c170 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + -0x8) = *(int16_t *)(0xffffff31 + 0x20c);  /* 0x100d0c170 */
    t23 = sub_100d11114(*(uint32_t *)(0xffffff31 + 0xc4) + 0x101d7f000, 0x101d7efda, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c17c */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + 0x8) = *(int16_t *)(0xffffff31 + 0x218);  /* 0x100d0c194 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + 0x10) = *(int16_t *)(0xffffff31 + 0x216);  /* 0x100d0c194 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) = *(int16_t *)(0xffffff31 + 0x212);  /* 0x100d0c198 */
    t24 = sub_100d11114(*(uint32_t *)(0xffffff31 + 0xc4) + 0x101d7f000, 0x101d7efda, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c1a4 */
    /* decoy store removed: slot never read */
    t25 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xffffff31 + 0xf8))) + 0x100)) + ((*(uint16_t *)(0xffffff31 + 0x78)) >> (*(uint32_t *)(0xffffff31 + 0xc4))));  /* 0x100d0c1bc */
    ax_indirect_jump(t25);  /* runtime-computed target */  /* 0x100d0c1c4 */
    return 0;  /* 0x100d0c1c4 */
    /* decoy store removed: slot never read */
    t26 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xffffff31 + 0xf8))) + 0xc0)) + (((*(uint32_t *)(0xffffff31 + 0xc4)) == (*(uint32_t *)(0xffffff31 + 0xc4)) ? 1 : 0)));  /* 0x100d0c1e0 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100d0c1e8 */
    return 0;  /* 0x100d0c1e8 */
    goto L_100d0c204;  /* 0x100d0c1f0 */
L_100d0c1f4:;
    t27 = (*(uint32_t *)(0xffffff31 + 0xc4)) * (*(uint32_t *)(0xffffff31 + 0xc4)) + (*(uint64_t *)(0xffffff31 + 0x1c8)) - (*(uint32_t *)(0xffffff31 + 0xc4));  /* 0x100d0c200 */
L_100d0c204:;
    /* 0x100d0c208: fcvt d0, s0 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + 0x10) = *(uint32_t *)(t27 + 0x4);  /* 0x100d0c214 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) = *(uint32_t *)(0xffffff31 + 0xc4);  /* 0x100d0c218 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(t27 + 0x10);  /* 0x100d0c218 */
    t28 = sub_100d11114(*(uint32_t *)(t27 + 0x4) + 0x101d7f000, 0x101d7efda, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c224 */
    /* decoy store removed: slot never read */
    t29 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xffffff31 + 0xf8))) + 0x90)) + (((*(uint32_t *)(0xffffff31 + 0xc4)) < (*(int16_t *)(0xffffff31 + 0x78)) ? 1 : 0)));  /* 0x100d0c240 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100d0c248 */
    return 0;  /* 0x100d0c248 */
    /* decoy store removed: slot never read */
    t30 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xffffff31 + 0xf8))) + 0xc0)) + (((*(uint32_t *)(0xffffff31 + 0xc4)) == (*(int16_t *)(0xffffff31 + 0x78)) ? 1 : 0)));  /* 0x100d0c25c */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100d0c264 */
    return 0;  /* 0x100d0c264 */
    /* decoy store removed: slot never read */
    t31 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xffffff31 + 0xf8))) + 0xb0)) + (((/* adds */ 0) > (*(int32_t *)(0xffffff31 + 0x1c0)) ? 1 : 0)));  /* 0x100d0c27c */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x100d0c284 */
    return 0;  /* 0x100d0c284 */
    t32 = sub_1017cc108(t28, 0x101d7efda, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c288 */
    /* decoy store removed: slot never read */
    t33 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xffffff31 + 0xf8))) + 0xe0)) + (((*(uint32_t *)(0xffffff31 + 0x6c)) > (*(uint32_t *)(t27 + 0x4)) ? 1 : 0)));  /* 0x100d0c2a0 */
    ax_indirect_jump(t33);  /* runtime-computed target */  /* 0x100d0c2a8 */
    return 0;  /* 0x100d0c2a8 */
    /* 0x100d0c2b8: movi d8, #0000000000000000 */
    /* decoy store removed: slot never read */
    t34 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xffffff31 + 0xf8))) + 0x60)) + (((*(uint64_t *)(0xffffff31 + 0x18)) < (*(uint32_t *)(0xffffff31 + 0x6c)) ? 1 : 0)));  /* 0x100d0c2cc */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100d0c2d4 */
    return 0;  /* 0x100d0c2d4 */
    /* decoy store removed: slot never read */
    t35 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xffffff31 + 0xf8))) + 0x50)) + (((*(uint32_t *)(*(uint64_t *)(0xffffff31 + 0x18))) == (*(uint32_t *)(t27 + 0x4)) ? 1 : 0)));  /* 0x100d0c2ec */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x100d0c2f4 */
    return 0;  /* 0x100d0c2f4 */
    /* 0x100d0c2fc: fadd s8, s8, s0 */
    t36 = ((*(uint32_t *)(0xffffff31 + 0x6c)) - (*(uint32_t *)(t27 + 0x4)) == (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) ? 1 : 0);  /* 0x100d0c308 */
    /* decoy store removed: slot never read */
    t37 = (*(uint32_t *)(0xffffff31 + 0x6c)) - (*(uint32_t *)(t27 + 0x4)) - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c));  /* 0x100d0c318 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xffffff31 + 0xf8))) + 0x30)) + (t36)));  /* runtime-computed target */  /* 0x100d0c324 */
    return 0;  /* 0x100d0c324 */
    t38 = (*(uint32_t *)(t27 + 0x4)) + (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c));  /* 0x100d0c328 */
    /* decoy store removed: slot never read */
    t39 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xffffff31 + 0xf8))) + 0x30)) + ((t37 == (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) ? 1 : 0)));  /* 0x100d0c33c */
    t40 = (*(uint64_t *)(0xffffff31 + 0x18)) + (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c));  /* 0x100d0c344 */
    ax_indirect_jump(t39);  /* runtime-computed target */  /* 0x100d0c34c */
    return 0;  /* 0x100d0c34c */
    /* decoy store removed: slot never read */
    t41 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xffffff31 + 0xf8))) + 0x60)) + ((t40 < (*(uint32_t *)(0xffffff31 + 0x6c)) ? 1 : 0)));  /* 0x100d0c360 */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x100d0c368 */
    return 0;  /* 0x100d0c368 */
    t42 = sub_1017cc4a0(t32, 0x101d7efda, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c36c */
    /* decoy store removed: slot never read */
    t43 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xffffff31 + 0xf8))) + 0x80)) + (((*(uint32_t *)(0xffffff31 + 0x6c)) > (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) ? 1 : 0)));  /* 0x100d0c380 */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x100d0c388 */
    return 0;  /* 0x100d0c388 */
    t44 = sub_100d03ca8(0xffffff31, 0x101d7efda, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c390 */
    /* decoy store removed: slot never read */
    t45 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xffffff31 + 0xf8))) + 0x20)) + ((t44 == (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) ? 1 : 0)));  /* 0x100d0c3a4 */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x100d0c3ac */
    return 0;  /* 0x100d0c3ac */
    t46 = sub_100d0c708(t44, 0x101d7efda, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c3b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92c90, t16));  /* table 101d92c90, 64 entries */  /* 0x100d0c3c4 */
    return 0;  /* 0x100d0c3c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92c90, t16));  /* table 101d92c90, 64 entries */  /* 0x100d0c3d8 */
    return 0;  /* 0x100d0c3d8 */
    *(uint8_t *)(0xffffff31 + 0x241) = *(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c);  /* 0x100d0c3e0 */
    t47 = sub_100d50724(t46, 0x101d7efda, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c3e4 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_100d0c704;  /* 0x100d0c3fc */
L_100d0c400:;
    return (uint64_t)t47;  /* 0x100d0c420 */
    t48 = ((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) < t40 ? 1 : 0);  /* 0x100d0c438 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xffffff31 + 0xf8))) + 0x10)) + (t48)));  /* runtime-computed target */  /* 0x100d0c44c */
    return 0;  /* 0x100d0c44c */
    t49 = sub_100cfc29c(0xffffff31, *(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c458 */
    t50 = *(int16_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x56);  /* 0x100d0c45c */
    t51 = ((*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) < (*(int16_t *)(0xffffff31 + 0x22a)) ? *(uint32_t *)(0xffffff31 + 0x110) + 0x101d7f000 : *(uint32_t *)(0xffffff31 + 0xd4) + 0x10191c000);  /* 0x100d0c474 */
    t52 = *(uint8_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x66);  /* 0x100d0c478 */
    t53 = *(uint8_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x69);  /* 0x100d0c47c */
    t54 = *(uint8_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x6a);  /* 0x100d0c480 */
    t55 = *(uint8_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x6b);  /* 0x100d0c484 */
    t56 = *(uint8_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x6c);  /* 0x100d0c488 */
    t57 = *(uint16_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x62);  /* 0x100d0c48c */
    t58 = *(uint16_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x64);  /* 0x100d0c490 */
    /* 0x100d0c4a4: fcmp s5, #0.0 */
    /* decoy store removed: slot never read */
    t59 = *(uint64_t *)((*(uint64_t *)(sp + (*(uint32_t *)(0xffffff31 + 0xf8)))) + (((*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) > (*(int16_t *)(0xffffff31 + 0x22a)) ? 1 : 0)));  /* 0x100d0c4b4 */
    t60 = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x1c);  /* 0x100d0c4b8 */
    ax_indirect_jump(t59);  /* runtime-computed target */  /* 0x100d0c4bc */
    return 0;  /* 0x100d0c4bc */
    /* 0x100d0c4c0: movi d6, #0000000000000000 */
    goto L_100d0c4d8;  /* 0x100d0c4c4 */
L_100d0c4c8:;
    /* 0x100d0c4c8: fdiv s0, s5, s8 */
    t61 = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x1c);  /* 0x100d0c4cc */
    /* 0x100d0c4d0: fmov s6, w17 */
    /* 0x100d0c4d4: fmul s6, s0, s6 */
L_100d0c4d8:;
    /* 0x100d0c4d8: fsub s0, s17, s1 */
    /* 0x100d0c4dc: fcvt d0, s0 */
    /* 0x100d0c4e0: fsub s1, s18, s1 */
    /* 0x100d0c4e4: fcvt d1, s1 */
    /* 0x100d0c4e8: fcvt d2, s2 */
    /* 0x100d0c4ec: fcvt d3, s3 */
    /* 0x100d0c4f0: fcvt d4, s4 */
    /* 0x100d0c4f4: fcvt d5, s5 */
    /* 0x100d0c4f8: fcvt d6, s6 */
    /* 0x100d0c4fc: fcvt d7, s17 */
    /* 0x100d0c500: fcvt d16, s18 */
    /* 0x100d0c504: fsub s17, s18, s17 */
    /* 0x100d0c508: fcvt d17, s17 */
    /* 0x100d0c510: fcvt d19, s18 */
    /* 0x100d0c518: fcvt d21, s20 */
    /* 0x100d0c51c: fsub s18, s20, s18 */
    /* 0x100d0c520: fcvt d18, s18 */
    /* 0x100d0c52c: fsub s22, s22, s20 */
    /* 0x100d0c530: fcvt d22, s22 */
    /* 0x100d0c534: fsub s23, s23, s20 */
    /* 0x100d0c538: fcvt d23, s23 */
    /* 0x100d0c540: fsub s24, s24, s20 */
    /* 0x100d0c544: fcvt d24, s24 */
    /* 0x100d0c548: fsub s20, s25, s20 */
    /* 0x100d0c54c: fcvt d20, s20 */
    t62 = *(int16_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x5e);  /* 0x100d0c550 */
    t63 = *(uint8_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x71);  /* 0x100d0c554 */
    t64 = t63 | (*(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c));  /* 0x100d0c55c */
    t65 = (t63 + t64) + (*(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c));  /* 0x100d0c564 */
    t66 = t65 & (*(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c));  /* 0x100d0c568 */
    t67 = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c) + 0x101d7f000;  /* 0x100d0c574 */
    t68 = (t66 == (*(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c)) ? t67 : *(uint32_t *)(0xffffff31 + 0xd4) + 0x10191c000);  /* 0x100d0c578 */
    t69 = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c) + 0x101d7f000;  /* 0x100d0c584 */
    t70 = (t66 == (*(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c)) ? t69 : t68);  /* 0x100d0c588 */
    t71 = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c) + 0x101d7f000;  /* 0x100d0c598 */
    t72 = ((*(uint32_t *)(0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18)))) == (*(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c)) ? *(uint32_t *)(0xffffff31 + 0xd4) + 0x10191c000 : t71);  /* 0x100d0c59c */
    t73 = (*(uint32_t *)(0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18)))) | (*(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c));  /* 0x100d0c5a4 */
    t74 = (*(uint32_t *)(0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18)))) + t73;  /* 0x100d0c5a8 */
    t75 = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c) + 0x101d7f000;  /* 0x100d0c5b4 */
    t76 = (t74 == (*(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c)) ? *(uint32_t *)(0xffffff31 + 0xd4) + 0x10191c000 : t75);  /* 0x100d0c5b8 */
    t77 = (*(uint32_t *)(0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18)))) ^ (*(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c));  /* 0x100d0c5bc */
    t78 = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c) + 0x101d7f000;  /* 0x100d0c5c8 */
    t79 = (t77 == (*(uint32_t *)(0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18)))) ? *(uint32_t *)(0xffffff31 + 0xd4) + 0x10191c000 : t78);  /* 0x100d0c5cc */
    t80 = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x34);  /* 0x100d0c5d0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0xf0) = t80;  /* 0x100d0c5d8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0xf8) = *(uint32_t *)(0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18)));  /* 0x100d0c5d8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0xd0) = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c5dc */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0xd8) = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c5dc */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0xc0) = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c5e0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0xc8) = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c5e0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0xb0) = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c5e4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0xb8) = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c5e4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0xa0) = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c5e8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0xa8) = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c5e8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x90) = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c5ec */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x98) = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c5ec */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x80) = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c5f0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x88) = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c5f0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x70) = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c5f4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x78) = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c5f4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x68) = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c5f8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x58) = t57;  /* 0x100d0c5fc */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x60) = t58;  /* 0x100d0c5fc */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x48) = t55;  /* 0x100d0c600 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x50) = t56;  /* 0x100d0c600 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x38) = t53;  /* 0x100d0c604 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x40) = t54;  /* 0x100d0c604 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x28) = t51;  /* 0x100d0c608 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x30) = t52;  /* 0x100d0c608 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x18) = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c60c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x20) = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c60c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x8) = t50;  /* 0x100d0c610 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x10) = t49;  /* 0x100d0c610 */
    *(uint64_t *)(fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) = *(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c);  /* 0x100d0c618 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x108) = t76;  /* 0x100d0c61c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x110) = t79;  /* 0x100d0c61c */
    t81 = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c) + 0x101d7f000;  /* 0x100d0c624 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0x100) = t72;  /* 0x100d0c628 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0xe0) = t62;  /* 0x100d0c62c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c))) + 0xe8) = t70;  /* 0x100d0c62c */
    t82 = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c634 */
    t83 = sub_100d7e744(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200, t82, t81, t72, t76, t79);  /* 0x100d0c638 */
    t84 = sub_100d17af8(t83, t82, t81, t72, t76, t79);  /* 0x100d0c640 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) = 0;  /* 0x100d0c644 */
    t85 = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c64c */
    t86 = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c650 */
    t87 = sub_100d1bc48(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200, t85, t86, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10, t76, t79);  /* 0x100d0c658 */
    t88 = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c65c */
    t89 = sub_100d9eab4(t88, t85, t86, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10, t76, t79);  /* 0x100d0c660 */
    /* decoy store removed: slot never read */
    t90 = *(uint32_t *)((0 * (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) + (*(uint64_t *)(0xffffff31 + 0x18))) + 0x4c);  /* 0x100d0c670 */
    ax_indirect_jump(ax_dispatch(0x101d92c70, t89));  /* table 101d92c70, 64 entries */  /* 0x100d0c674 */
    return 0;  /* 0x100d0c674 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) = *(uint32_t *)(0xffffff31 + 0xfc);  /* 0x100d0c684 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(0xffffff31 + 0xfc);  /* 0x100d0c684 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(0xffffff31 + 0xfc);  /* 0x100d0c688 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + 0x10) = *(uint32_t *)(0xffffff31 + 0xfc);  /* 0x100d0c688 */
    t91 = sub_100da2164(t89, t85, t86, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10, t76, t79);  /* 0x100d0c68c */
    /* 0x100d0c694: movi d0, #0000000000000000 */
    /* 0x100d0c698: fmov s1, #1.00000000 */
    t92 = sub_100c53ed0(t91, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + (*(uint32_t *)(0xffffff31 + 0xfc)), *(uint32_t *)(0xffffff31 + 0xfc), *(uint32_t *)(0xffffff31 + 0xfc), t79);  /* 0x100d0c6a8 */
    t93 = (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) & (*(uint32_t *)(0xffffff31 + 0xfc)) + (*(uint32_t *)((*(uint64_t *)(0xffffff31 + 0x18)) + 0x1c)) | (*(uint32_t *)(0xffffff31 + 0xfc));  /* 0x100d0c6b4 */
    /* decoy store removed: slot never read */
    if ((t93 < (*(int32_t *)(0xffffff31 + 0x6c)))) {
        goto L_100d0c6ac;  /* 0x100d0c6d4 */
        /* decoy store removed: slot never read */
        t94 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xffffff31 + 0xf8))) + 0x10)) + (((t93 * (*(uint32_t *)(0xffffff31 + 0xfc)) + (*(uint64_t *)(0xffffff31 + 0x18))) < t52 ? 1 : 0)));  /* 0x100d0c6f4 */
        ax_indirect_jump(t94);  /* runtime-computed target */  /* 0x100d0c6fc */
        return 0;  /* 0x100d0c6fc */
        t95 = sub_1017cc9bc(t92, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + (*(uint32_t *)(0xffffff31 + 0xfc)), *(uint32_t *)(0xffffff31 + 0xfc), *(uint32_t *)(0xffffff31 + 0xfc), t79);  /* 0x100d0c700 */
    L_100d0c704:;
        ___stack_chk_fail(t95, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x200) - 0x10) - 0x10) + (*(uint32_t *)(0xffffff31 + 0xfc)));  /* 0x100d0c704 */
    L_100d06d34:;  /* target 0x100d06d34 was not a block leader */
        /* control continues at the address above */
    L_100d0bddc:;  /* target 0x100d0bddc was not a block leader */
        /* control continues at the address above */
    L_100d0bec0:;  /* target 0x100d0bec0 was not a block leader */
        /* control continues at the address above */
    L_100d0bec8:;  /* target 0x100d0bec8 was not a block leader */
        /* control continues at the address above */
    L_100d0bf90:;  /* target 0x100d0bf90 was not a block leader */
        /* control continues at the address above */
    L_100d0bfc4:;  /* target 0x100d0bfc4 was not a block leader */
        /* control continues at the address above */
    L_100d0bfe0:;  /* target 0x100d0bfe0 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_100d0c6ac:;  /* target 0x100d0c6ac was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d0c708(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d0c708 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x290];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080f4c)) == 0x0)) goto L_100d0c7f8;  /* 0x100d0c7f4 */
    goto L_100d0d4e8;  /* 0x100d0c7f4 */
    *(uint8_t *)(0x101d7f88e) = 0x7f;  /* 0x100d0c814 */
    *(uint8_t *)(0x101d7f88e + 0x1) = 0x7d;  /* 0x100d0c828 */
    *(uint8_t *)(0x101d7f88e + 0x2) = 0x9b;  /* 0x100d0c848 */
    *(uint8_t *)(0x101d7f88e + 0x3) = 0x74;  /* 0x100d0c858 */
    *(uint8_t *)(0x101d7f88e + 0x4) = 0x68;  /* 0x100d0c868 */
    *(uint8_t *)(0x101d7f88e + 0x5) = 0x20;  /* 0x100d0c878 */
    *(uint8_t *)(0x101d7f88e + 0x6) = 0x50;  /* 0x100d0c890 */
    *(uint8_t *)(0x101d7f880) = 0x5f;  /* 0x100d0c8b0 */
    *(uint8_t *)(0x101d7f880 + 0x1) = 0x65;  /* 0x100d0c8cc */
    *(uint8_t *)(0x101d7f880 + 0x2) = 0x96;  /* 0x100d0c8ec */
    *(uint8_t *)(0x101d7f880 + 0x3) = 0xffffff67;  /* 0x100d0c8f8 */
    *(uint8_t *)(0x101d7f880 + 0x4) = 0xffffff68;  /* 0x100d0c904 */
    *(uint8_t *)(0x101d7f880 + 0x5) = 0x74;  /* 0x100d0c914 */
    *(uint8_t *)(0x101d7f880 + 0x6) = 0x0;  /* 0x100d0c924 */
    *(uint8_t *)(0x101d7f86d) = 0x44;  /* 0x100d0c944 */
    *(uint8_t *)(0x101d7f86d + 0x1) = 0xffffff65;  /* 0x100d0c950 */
    *(uint8_t *)(0x101d7f86d + 0x2) = 0x73;  /* 0x100d0c964 */
    *(uint8_t *)(0x101d7f86d + 0x3) = 0x22;  /* 0x100d0c984 */
    *(uint8_t *)(0x101d7f865) = 0xc6;  /* 0x100d0c9a4 */
    *(uint8_t *)(0x101d7f865 + 0x1) = 0xffffff73;  /* 0x100d0c9b0 */
    *(uint8_t *)(0x101d7f865 + 0x2) = 0x63;  /* 0x100d0c9cc */
    *(uint8_t *)(0x101d7f865 + 0x3) = 0x0;  /* 0x100d0c9e8 */
    *(uint8_t *)(0x101d7f820) = 0xb0;  /* 0x100d0ca18 */
    *(uint8_t *)(0x101d7f820 + 0x1) = 0x6f;  /* 0x100d0ca28 */
    *(uint8_t *)(0x101d7f820 + 0x2) = 0x6f;  /* 0x100d0ca3c */
    *(uint8_t *)(0x101d7f820 + 0x3) = 0x75;  /* 0x100d0ca48 */
    *(uint8_t *)(0x101d7f820 + 0x4) = 0x6d;  /* 0x100d0ca64 */
    *(uint8_t *)(0x101d7f820 + 0x5) = 0x6e;  /* 0x100d0ca74 */
    *(uint8_t *)(0x101d7f820 + 0x6) = 0x20;  /* 0x100d0ca8c */
    *(uint8_t *)(0x101d7f820 + 0x7) = 0x25;  /* 0x100d0ca9c */
    *(uint8_t *)(0x101d7f820 + 0x8) = 0x9b;  /* 0x100d0cabc */
    *(uint8_t *)(0x101d7f820 + 0x9) = 0x2c;  /* 0x100d0cad0 */
    *(uint8_t *)(0x101d7f820 + 0xa) = 0x4f;  /* 0x100d0cae0 */
    *(uint8_t *)(0x101d7f820 + 0xb) = 0x72;  /* 0x100d0caf0 */
    *(uint8_t *)(0x101d7f820 + 0xc) = 0x64;  /* 0x100d0cb08 */
    *(uint8_t *)(0x101d7f820 + 0xd) = 0x65;  /* 0x100d0cb24 */
    *(uint8_t *)(0x101d7f820 + 0xe) = 0x72;  /* 0x100d0cb34 */
    *(uint8_t *)(0x101d7f820 + 0xf) = 0x20;  /* 0x100d0cb44 */
    *(uint8_t *)(0x101d7f820 + 0x10) = 0xffffff25;  /* 0x100d0cb50 */
    *(uint8_t *)(0x101d7f820 + 0x11) = 0x77;  /* 0x100d0cb64 */
    *(uint8_t *)(0x101d7f820 + 0x12) = 0x20;  /* 0x100d0cb70 */
    *(uint8_t *)(0x101d7f820 + 0x13) = 0xcccccc53;  /* 0x100d0cb7c */
    *(uint8_t *)(0x101d7f820 + 0x14) = 0x90;  /* 0x100d0cb9c */
    *(uint8_t *)(0x101d7f820 + 0x15) = 0x72;  /* 0x100d0cba8 */
    *(uint8_t *)(0x101d7f820 + 0x16) = 0x75;  /* 0x100d0cbc0 */
    *(uint8_t *)(0x101d7f820 + 0x17) = 0x4f;  /* 0x100d0cbd8 */
    *(uint8_t *)(0x101d7f820 + 0x18) = 0x77;  /* 0x100d0cbf0 */
    *(uint8_t *)(0x101d7f820 + 0x19) = 0x64;  /* 0x100d0cc00 */
    *(uint8_t *)(0x101d7f820 + 0x1a) = 0x65;  /* 0x100d0cc1c */
    *(uint8_t *)(0x101d7f820 + 0x1b) = 0x72;  /* 0x100d0cc2c */
    *(uint8_t *)(0x101d7f820 + 0x1c) = 0x3f;  /* 0x100d0cc44 */
    *(uint8_t *)(0x101d7f820 + 0x1d) = 0x25;  /* 0x100d0cc60 */
    *(uint8_t *)(0x101d7f820 + 0x1e) = 0x64;  /* 0x100d0cc6c */
    *(uint8_t *)(0x101d7f820 + 0x1f) = 0x68;  /* 0x100d0cc84 */
    *(uint8_t *)(0x101d7f820 + 0x20) = 0x25;  /* 0x100d0cc98 */
    *(uint8_t *)(0x101d7f820 + 0x21) = 0x77;  /* 0x100d0ccac */
    *(uint8_t *)(0x101d7f820 + 0x22) = 0xffffffffffffffe1;  /* 0x100d0ccc0 */
    *(uint8_t *)(0x101d7f820 + 0x23) = 0x56;  /* 0x100d0ccd0 */
    *(uint8_t *)(0x101d7f820 + 0x24) = 0xffffff69;  /* 0x100d0ccdc */
    *(uint8_t *)(0x101d7f820 + 0x25) = 0x73;  /* 0x100d0cce8 */
    *(uint8_t *)(0x101d7f820 + 0x26) = 0x20;  /* 0x100d0ccf8 */
    *(uint8_t *)(0x101d7f820 + 0x27) = 0x25;  /* 0x100d0cd08 */
    *(uint8_t *)(0x101d7f820 + 0x28) = 0x64;  /* 0x100d0cd18 */
    *(uint8_t *)(0x101d7f820 + 0x29) = 0x3d;  /* 0x100d0cd30 */
    *(uint8_t *)(0x101d7f820 + 0x2a) = 0x5b;  /* 0x100d0cd4c */
    *(uint8_t *)(0x101d7f820 + 0x2b) = 0x8c;  /* 0x100d0cd6c */
    *(uint8_t *)(0x101d7f820 + 0x2c) = 0x20;  /* 0x100d0cd90 */
    *(uint8_t *)(0x101d7f820 + 0x2d) = 0x25;  /* 0x100d0cda8 */
    *(uint8_t *)(0x101d7f820 + 0x2e) = 0x37;  /* 0x100d0cdc0 */
    *(uint8_t *)(0x101d7f820 + 0x2f) = 0x2e;  /* 0x100d0cdd8 */
    *(uint8_t *)(0x101d7f820 + 0x30) = 0x33;  /* 0x100d0cde8 */
    *(uint8_t *)(0x101d7f820 + 0x31) = 0x66;  /* 0x100d0cdf8 */
    *(uint8_t *)(0x101d7f820 + 0x32) = 0x20;  /* 0x100d0ce08 */
    *(uint8_t *)(0x101d7f820 + 0x33) = 0xaa;  /* 0x100d0ce24 */
    *(uint8_t *)(0x101d7f820 + 0x34) = 0x73;  /* 0x100d0ce40 */
    *(uint8_t *)(0x101d7f820 + 0x35) = 0x65;  /* 0x100d0ce4c */
    *(uint8_t *)(0x101d7f820 + 0x36) = 0x72;  /* 0x100d0ce60 */
    *(uint8_t *)(0x101d7f820 + 0x37) = 0x49;  /* 0x100d0ce74 */
    *(uint8_t *)(0x101d7f820 + 0x38) = 0x44;  /* 0x100d0ce80 */
    *(uint8_t *)(0x101d7f820 + 0x39) = 0x20;  /* 0x100d0ce8c */
    *(uint8_t *)(0x101d7f820 + 0x3a) = 0x30;  /* 0x100d0ce98 */
    *(uint8_t *)(0x101d7f820 + 0x3b) = 0x78;  /* 0x100d0cea4 */
    *(uint8_t *)(0x101d7f820 + 0x3c) = 0x25;  /* 0x100d0ceac */
    *(uint8_t *)(0x101d7f820 + 0x3d) = 0x30;  /* 0x100d0ceb8 */
    *(uint8_t *)(0x101d7f820 + 0x3e) = 0x38;  /* 0x100d0cec4 */
    *(uint8_t *)(0x101d7f820 + 0x3f) = 0x58;  /* 0x100d0cee0 */
    *(uint8_t *)(0x101d7f820 + 0x40) = 0x0;  /* 0x100d0cef0 */
    *(uint8_t *)(0x101d7f7b0) = 0x3c;  /* 0x100d0cf38 */
    *(uint8_t *)(0x101d7f7b0 + 0x1) = 0x6f;  /* 0x100d0cf50 */
    *(uint8_t *)(0x101d7f7b0 + 0x2) = 0x7d;  /* 0x100d0cf64 */
    *(uint8_t *)(0x101d7f7b0 + 0x3) = 0x75;  /* 0x100d0cf74 */
    *(uint8_t *)(0x101d7f7b0 + 0x4) = 0x7d;  /* 0x100d0cf8c */
    *(uint8_t *)(0x101d7f7b0 + 0x5) = 0x6e;  /* 0x100d0cf9c */
    *(uint8_t *)(0x101d7f7b0 + 0x6) = 0x8c;  /* 0x100d0cfb4 */
    *(uint8_t *)(0x101d7f7b0 + 0x7) = 0xffffff43;  /* 0x100d0cfc0 */
    *(uint8_t *)(0x101d7f7b0 + 0x8) = 0xe0;  /* 0x100d0cfd8 */
    *(uint8_t *)(0x101d7f7b0 + 0x9) = 0x8a;  /* 0x100d0cff4 */
    *(uint8_t *)(0x101d7f7b0 + 0xa) = 0x6e;  /* 0x100d0d004 */
    *(uint8_t *)(0x101d7f7b0 + 0xb) = 0x7d;  /* 0x100d0d01c */
    *(uint8_t *)(0x101d7f7b0 + 0xc) = 0x7e;  /* 0x100d0d030 */
    *(uint8_t *)(0x101d7f7b0 + 0xd) = 0x20;  /* 0x100d0d03c */
    *(uint8_t *)(0x101d7f7b0 + 0xe) = 0x25;  /* 0x100d0d048 */
    *(uint8_t *)(0x101d7f7b0 + 0xf) = 0x64;  /* 0x100d0d058 */
    *(uint8_t *)(0x101d7f7b0 + 0x10) = 0x20;  /* 0x100d0d074 */
    *(uint8_t *)(0x101d7f7b0 + 0x11) = 0x28;  /* 0x100d0d084 */
    *(uint8_t *)(0x101d7f7b0 + 0x12) = 0x6f;  /* 0x100d0d098 */
    *(uint8_t *)(0x101d7f7b0 + 0x13) = 0x79;  /* 0x100d0d0ac */
    *(uint8_t *)(0x101d7f7b0 + 0x14) = 0x78;  /* 0x100d0d0c8 */
    *(uint8_t *)(0x101d7f7b0 + 0x15) = 0x20;  /* 0x100d0d0d8 */
    *(uint8_t *)(0x101d7f7b0 + 0x16) = 0x25;  /* 0x100d0d0e8 */
    *(uint8_t *)(0x101d7f7b0 + 0x17) = 0x64;  /* 0x100d0d0f8 */
    *(uint8_t *)(0x101d7f7b0 + 0x18) = 0xd6;  /* 0x100d0d110 */
    *(uint8_t *)(0x101d7f7b0 + 0x19) = 0x0;  /* 0x100d0d11c */
    *(uint8_t *)(0x101d7f770) = 0x53;  /* 0x100d0d138 */
    *(uint8_t *)(0x101d7f770 + 0x1) = 0x71;  /* 0x100d0d14c */
    *(uint8_t *)(0x101d7f770 + 0x2) = 0xffffff76;  /* 0x100d0d158 */
    *(uint8_t *)(0x101d7f770 + 0x3) = 0xffffffffffffffe5;  /* 0x100d0d16c */
    *(uint8_t *)(0x101d7f770 + 0x4) = 0x46;  /* 0x100d0d17c */
    *(uint8_t *)(0x101d7f770 + 0x5) = 0x6c;  /* 0x100d0d190 */
    *(uint8_t *)(0x101d7f770 + 0x6) = 0x61;  /* 0x100d0d19c */
    *(uint8_t *)(0x101d7f770 + 0x7) = 0xa4;  /* 0x100d0d1b4 */
    *(uint8_t *)(0x101d7f770 + 0x8) = 0x7f;  /* 0x100d0d1c8 */
    *(uint8_t *)(0x101d7f770 + 0x9) = 0x3a;  /* 0x100d0d1d4 */
    *(uint8_t *)(0x101d7f770 + 0xa) = 0x20;  /* 0x100d0d1f0 */
    *(uint8_t *)(0x101d7f770 + 0xb) = 0xcf;  /* 0x100d0d210 */
    *(uint8_t *)(0x101d7f770 + 0xc) = 0x78;  /* 0x100d0d228 */
    *(uint8_t *)(0x101d7f770 + 0xd) = 0x25;  /* 0x100d0d238 */
    *(uint8_t *)(0x101d7f770 + 0xe) = 0x30;  /* 0x100d0d254 */
    *(uint8_t *)(0x101d7f770 + 0xf) = 0x38;  /* 0x100d0d278 */
    *(uint8_t *)(0x101d7f770 + 0x10) = 0x58;  /* 0x100d0d284 */
    *(uint8_t *)(0x101d7f770 + 0x11) = 0xff;  /* 0x100d0d29c */
    *(uint8_t *)(0x101d7f730) = 0x53;  /* 0x100d0d2c4 */
    *(uint8_t *)(0x101d7f730 + 0x1) = 0x65;  /* 0x100d0d2d0 */
    *(uint8_t *)(0x101d7f730 + 0x2) = 0x74;  /* 0x100d0d2e4 */
    *(uint8_t *)(0x101d7f730 + 0x3) = 0xffffff74;  /* 0x100d0d2f0 */
    *(uint8_t *)(0x101d7f730 + 0x4) = 0x69;  /* 0x100d0d300 */
    *(uint8_t *)(0x101d7f730 + 0x5) = 0x6e;  /* 0x100d0d310 */
    *(uint8_t *)(0x101d7f730 + 0x6) = 0x67;  /* 0x100d0d328 */
    *(uint8_t *)(0x101d7f730 + 0x7) = 0x73;  /* 0x100d0d338 */
    /* 0x100d0d344: bfxil w15, w13, #0, #3 */
    *(uint8_t *)(0x101d7f730 + 0x8) = 0xd8;  /* 0x100d0d348 */
    *(uint8_t *)(0x101d7f730 + 0x9) = 0x30;  /* 0x100d0d354 */
    *(uint8_t *)(0x101d7f730 + 0xa) = 0x78;  /* 0x100d0d360 */
    *(uint8_t *)(0x101d7f730 + 0xb) = 0xffffff25;  /* 0x100d0d36c */
    *(uint8_t *)(0x101d7f730 + 0xc) = 0x77;  /* 0x100d0d380 */
    *(uint8_t *)(0x101d7f730 + 0xd) = 0x3a;  /* 0x100d0d398 */
    *(uint8_t *)(0x101d7f730 + 0xe) = 0x58;  /* 0x100d0d3a8 */
    *(uint8_t *)(0x101d7f730 + 0xf) = 0x20;  /* 0x100d0d3b4 */
    *(uint8_t *)(0x101d7f730 + 0x10) = 0x28;  /* 0x100d0d3d0 */
    *(uint8_t *)(0x101d7f730 + 0x11) = 0x25;  /* 0x100d0d3dc */
    *(uint8_t *)(0x101d7f730 + 0x12) = 0x66;  /* 0x100d0d3f4 */
    *(uint8_t *)(0x101d7f730 + 0x13) = 0x20;  /* 0x100d0d404 */
    *(uint8_t *)(0x101d7f730 + 0x14) = 0x6b;  /* 0x100d0d418 */
    *(uint8_t *)(0x101d7f730 + 0x15) = 0xffffffffffffffff;  /* 0x100d0d42c */
    *(uint8_t *)(0x101d7f730 + 0x16) = 0x6c;  /* 0x100d0d438 */
    *(uint8_t *)(0x101d7f730 + 0x17) = 0x75;  /* 0x100d0d44c */
    *(uint8_t *)(0x101d7f730 + 0x18) = 0x9999996d;  /* 0x100d0d458 */
    *(uint8_t *)(0x101d7f730 + 0x19) = 0x6e;  /* 0x100d0d46c */
    *(uint8_t *)(0x101d7f730 + 0x1a) = 0xffffff73;  /* 0x100d0d478 */
    *(uint8_t *)(0x101d7f730 + 0x1b) = 0x29;  /* 0x100d0d484 */
    *(uint8_t *)(0x101d7f730 + 0x1c) = 0x0;  /* 0x100d0d494 */
    *(uint8_t *)(0x101d7f875) = 0x2d;  /* 0x100d0d4a4 */
    *(uint8_t *)(0x101d7f875 + 0x1) = 0x2d;  /* 0x100d0d4c0 */
    *(uint8_t *)(0x101d7f875 + 0x2) = 0x2d;  /* 0x100d0d4d0 */
    *(uint8_t *)(0x101d7f875 + 0x3) = 0x7c;  /* 0x100d0d4e4 */
    *(uint64_t *)(0x102080f4c) = 0x1;  /* 0x100d0d4ec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d4dabc(*(uint32_t *)(a0), 0x101d7f730, 0x9a, 0x2e, 0x101d7f7b0, 0x58);  /* 0x100d0d504 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92cc0, t1));  /* table 101d92cc0, 64 entries */  /* 0x100d0d518 */
    return 0;  /* 0x100d0d518 */
    return (uint64_t)t1;  /* 0x100d0d538 */
    /* decoy store removed: slot never read */
    t2 = sub_100d11114(0x101d7f770, 0x101d7f730, 0x9a, 0x2e, 0x101d7f7b0, 0x58);  /* 0x100d0d54c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_100d11114(0x101d7f7b0, 0x101d7f730, 0x9a, 0x2e, 0x101d7f7b0, 0x58);  /* 0x100d0d564 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0xc)) > 0x0)) goto L_100d0d588;  /* 0x100d0d584 */
    goto L_100d0d674;  /* 0x100d0d584 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + (((*(int16_t *)(((a0 + 0x14) + 0) + 0xc)) == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d0d5b4 */
    return 0;  /* 0x100d0d5b4 */
L_100d0d5c4:;
    /* 0x100d0d5e4: fcvt d0, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_100d11114(*(uint32_t *)((a0 + 0x14) + 0) + 0x101d7f000, 0x101d7f730, 0x9a, 0x2e, 0x101d7f7b0, 0x58);  /* 0x100d0d60c */
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x190)) + (((*(uint32_t *)((a0 + 0x14) + 0) + 0x0) < (*(int16_t *)(a0 + 0xc)) ? 1 : 0)));  /* 0x100d0d628 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d0d630 */
    return 0;  /* 0x100d0d630 */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + (((*(int16_t *)((a0 + 0x14) + (*(uint32_t *)((a0 + 0x14) + 0) + 0x0) + 0xc)) == (*(uint32_t *)((a0 + 0x14) + 0)) ? 1 : 0)));  /* 0x100d0d650 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d0d658 */
    return 0;  /* 0x100d0d658 */
    t7 = ((*(uint8_t *)((a0 + 0x14) + (*(uint32_t *)((a0 + 0x14) + 0) + 0x0) + 0xe)) & (*(uint32_t *)((a0 + 0x14) + 0)) == (*(uint32_t *)((a0 + 0x14) + 0)) ? 0x101d7f86d : 0x101d7f875);  /* 0x100d0d664 */
    t8 = ((*(uint8_t *)((a0 + 0x14) + (*(uint32_t *)((a0 + 0x14) + 0) + 0x0) + 0xe)) & (*(uint32_t *)((a0 + 0x14) + 0)) == (*(uint32_t *)((a0 + 0x14) + 0)) ? 0x101d7f865 : t7);  /* 0x100d0d66c */
    goto L_100d0d5c4;  /* 0x100d0d670 */
L_100d0d674:;
    if (((0x0 >> 62) & 1) == 0) {
    L_100d0d69c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d0d69c */
    }
    { /* branch to 0x100d50724 outside this function */ }  /* 0x100d0d6a0 */
L_100d0d6a4:;
    /* decoy store removed: slot never read */
    t9 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((a0 + 0x14) + 0) + 0x1020f8000)) + 0x1460)) + 0x1c8)) == (*(uint32_t *)((a0 + 0x14) + 0)) ? 1 : 0);  /* 0x100d0d6cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((a0 + 0x14) + 0) + 0x101d92000) + (t9)));  /* runtime-computed target */  /* 0x100d0d6f0 */
    return 0;  /* 0x100d0d6f0 */
L_100d0d6f4:;
    t10 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((a0 + 0x14) + 0) + 0x1020f8000)) + 0x1460)) + 0x1c8)) + 0xc);  /* 0x100d0d6f4 */
    goto L_100d0d700;  /* 0x100d0d6f8 */
L_100d0d6fc:;
L_100d0d700:;
    return (uint64_t)*(uint32_t *)((a0 + 0x14) + 0);  /* 0x100d0d704 */
L_100d0d708:;
    /* decoy store removed: slot never read */
    t11 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((a0 + 0x14) + 0) + 0x1020f8000)) + 0x1460)) + 0x1c8)) == (*(uint32_t *)((a0 + 0x14) + 0)) ? 1 : 0);  /* 0x100d0d730 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((a0 + 0x14) + 0) + 0x101d92000) + (t11)));  /* runtime-computed target */  /* 0x100d0d754 */
    return 0;  /* 0x100d0d754 */
L_100d0d758:;
    t12 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((a0 + 0x14) + 0) + 0x1020f8000)) + 0x1460)) + 0x1c8)) + 0x10);  /* 0x100d0d758 */
    goto L_100d0d764;  /* 0x100d0d75c */
L_100d0d760:;
L_100d0d764:;
    return (uint64_t)*(uint32_t *)((a0 + 0x14) + 0);  /* 0x100d0d768 */
L_100d0d76c:;
    /* 0x100d0d770: fsub s1, s1, s2 */
    /* 0x100d0d774: fmul s0, s1, s0 */
    return (uint64_t)*(uint32_t *)((a0 + 0x14) + 0);  /* 0x100d0d778 */
L_100d0c7f8:;  /* target 0x100d0c7f8 was not a block leader */
    /* control continues at the address above */
L_100d0d4e8:;  /* target 0x100d0d4e8 was not a block leader */
    /* control continues at the address above */
L_100d0d588:;  /* target 0x100d0d588 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d0d77c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d0d77c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d92d20, ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) == 0x0 ? 1 : 0));  /* 0x100d0d7b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d0d804 */
    return 0;  /* 0x100d0d804 */
L_100d0d808:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92d30, a0 >> 0x1f));  /* table 101d92d30, 64 entries */  /* 0x100d0d81c */
    return 0;  /* 0x100d0d81c */
L_100d0d820:;
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101d92d40, (a0 < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x60)) ? 1 : 0));  /* 0x100d0d834 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d0d83c */
    return 0;  /* 0x100d0d83c */
L_100d0d840:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92d50, a0 >> 0x1f));  /* table 101d92d50, 64 entries */  /* 0x100d0d854 */
    return 0;  /* 0x100d0d854 */
L_100d0d858:;
    /* 0x100d0d860: umull x10, w0, w10 */
    /* 0x100d0d86c: fsub s2, s2, s1 */
    /* 0x100d0d870: fmadd s0, s2, s0, s1 */
    goto L_100d0d87c;  /* 0x100d0d874 */
L_100d0d878:;
    /* 0x100d0d878: movi d0, #0000000000000000 */
L_100d0d87c:;
    return (uint64_t)a0;  /* 0x100d0d884 */
L_100d0d888:;
    t3 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x60)) ? 1 : 0);  /* 0x100d0d894 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x94)) + (t3)));  /* runtime-computed target */  /* 0x100d0d8a8 */
    return 0;  /* 0x100d0d8a8 */
L_100d0d8ac:;
    t4 = sub_1017cce90(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc), a1, a2, a3, a4, a5);  /* 0x100d0d8ac */
L_100d0d8b0:;
    t5 = sub_1017cd4f8(t4, a1, a2, a3, a4, a5);  /* 0x100d0d8b0 */
}

uint64_t sub_100d0d8b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d0d8b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d92d60, ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) == 0x0 ? 1 : 0));  /* 0x100d0d8ec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d0d944 */
    return 0;  /* 0x100d0d944 */
L_100d0d948:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92d70, a0 >> 0x1f));  /* table 101d92d70, 64 entries */  /* 0x100d0d95c */
    return 0;  /* 0x100d0d95c */
L_100d0d960:;
    /* 0x100d0d96c: ccmp w10, w9, #4, ge */
    /* decoy store removed: slot never read */
    if ((a0 <= 0x1)) {
        goto L_100d0d9c0;  /* 0x100d0d984 */
    }
    t2 = sub_1017cdc50(a0, a1, a2, a3, a4, a5);  /* 0x100d0d988 */
L_100d0d98c:;
    t3 = sub_100dc8b54(t2, a1, a2, a3, a4, a5);  /* 0x100d0d98c */
    goto L_100d0da00;  /* 0x100d0d990 */
L_100d0d994:;
    /* 0x100d0d9a4: ccmp w10, w9, #4, ge */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101d92d80, ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) <= 0x1 ? 1 : 0));  /* 0x100d0d9b4 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100d0d9bc */
    return 0;  /* 0x100d0d9bc */
L_100d0d9c0:;
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101d92d90, (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) >> 0x1f);  /* 0x100d0d9cc */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d0d9d4 */
    return 0;  /* 0x100d0d9d4 */
L_100d0d9d8:;
    /* 0x100d0d9e0: umull x9, w9, w11 */
    /* 0x100d0d9e8: umull x9, w0, w11 */
    /* 0x100d0d9f0: fsub s0, s0, s1 */
    /* 0x100d0d9f8: fsub s1, s1, s2 */
    /* 0x100d0d9fc: fmul s0, s0, s1 */
L_100d0da00:;
    return (uint64_t)*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc);  /* 0x100d0da08 */
L_100d0da0c:;
    t6 = sub_1017cd8b0(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc), a1, a2, a3, a4, a5);  /* 0x100d0da0c */
}

uint64_t sub_100d0da10(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d0da10 */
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
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x180];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d92da0, ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) == 0x0 ? 1 : 0));  /* 0x100d0da54 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d0db58 */
    return 0;  /* 0x100d0db58 */
L_100d0db5c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92db0, a0 >> 0x1f));  /* table 101d92db0, 64 entries */  /* 0x100d0db70 */
    return 0;  /* 0x100d0db70 */
L_100d0db74:;
    t2 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x60)) ? 1 : 0);  /* 0x100d0db80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92dc0, t2));  /* table 101d92dc0, 64 entries */  /* 0x100d0db94 */
    return 0;  /* 0x100d0db94 */
L_100d0db98:;
    t3 = sub_1017cdfd0(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc), a1, a2, a3, a4, a5);  /* 0x100d0db98 */
L_100d0db9c:;
    t4 = sub_1017cf85c(t3, a1, a2, a3, a4, a5);  /* 0x100d0db9c */
L_100d0dba0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92df0, t4 >> 0x1f));  /* table 101d92df0, 64 entries */  /* 0x100d0dbb8 */
    return 0;  /* 0x100d0dbb8 */
L_100d0dbbc:;
    /* 0x100d0dbc4: ccmp w13, w12, #4, ge */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101d92e00, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x9));  /* 0x100d0dbd4 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d0dbe0 */
    return 0;  /* 0x100d0dbe0 */
L_100d0dbe4:;
    /* decoy store removed: slot never read */
    if ((t4 <= 0x1)) goto L_100d0de5c;  /* 0x100d0dbf4 */
L_100d0dbf8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92e20, t4 >> 0x1f));  /* table 101d92e20, 64 entries */  /* 0x100d0dc0c */
    return 0;  /* 0x100d0dc0c */
L_100d0dc10:;
    /* 0x100d0dc18: umaddl x12, w12, w15, x13 */
    /* 0x100d0dc1c: umaddl x13, w14, w15, x13 */
    /* 0x100d0dc28: fsub s1, s1, s2 */
    /* 0x100d0dc30: fsub s2, s2, s3 */
    /* 0x100d0dc34: fmul s1, s1, s2 */
    t6 = (ax_dispatch(0x101d92dc0, t2)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14));  /* 0x100d0dc3c */
    t7 = (ax_dispatch(0x101d92dc0, t2)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14));  /* 0x100d0dc40 */
    /* decoy store removed: slot never read */
    if ((t7 == t6)) goto L_100d0dc60;  /* 0x100d0dc5c */
    goto L_100d0dd8c;  /* 0x100d0dc5c */
L_100d0dc60:;
    /* 0x100d0dc70: scvtf s4, w11 */
    /* 0x100d0dc74: fmsub s2, s3, s4, s2 */
    /* 0x100d0dc78: fcmp s2, s0 */
    /* 0x100d0dc7c: fcsel s0, s0, s2, gt */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92e60, t4 >> (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0))));  /* table 101d92e60, 64 entries */  /* 0x100d0dc94 */
    return 0;  /* 0x100d0dc94 */
L_100d0dc98:;
    /* 0x100d0dc9c: fsub s4, s0, s2 */
    /* 0x100d0dca0: fsub s2, s3, s2 */
    /* 0x100d0dca4: fdiv s2, s4, s2 */
    /* 0x100d0dcb0: umull x13, w0, w13 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x68)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14)))) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14);  /* 0x100d0dcb4 */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101d92e70, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14));  /* 0x100d0dcc0 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100d0dcc8 */
    return 0;  /* 0x100d0dcc8 */
L_100d0dccc:;
    /* 0x100d0dcd4: fcmp s2, s1 */
    /* 0x100d0dcd8: fcsel s1, s2, s1, ge */
    /* 0x100d0dcdc: fadd s0, s0, s1 */
    t9 = (t4 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14))) >> (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0));  /* 0x100d0dce0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92db0, t9));  /* table 101d92db0, 64 entries */  /* 0x100d0dcf4 */
    return 0;  /* 0x100d0dcf4 */
L_100d0dcf8:;
    t10 = ((t4 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14))) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x60)) ? 1 : 0);  /* 0x100d0dd00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92dc0, t10));  /* table 101d92dc0, 64 entries */  /* 0x100d0dd14 */
    return 0;  /* 0x100d0dd14 */
L_100d0dd18:;
    t11 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0)) ? 1 : 0);  /* 0x100d0dd24 */
    /* decoy store removed: slot never read */
    /* 0x100d0dd34: movi d1, #0000000000000000 */
    ax_indirect_jump(ax_dispatch(0x101d92dd0, t11));  /* table 101d92dd0, 64 entries */  /* 0x100d0dd3c */
    return 0;  /* 0x100d0dd3c */
L_100d0dd40:;
    t12 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x10)) - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0));  /* 0x100d0dd48 */
    t13 = ((t4 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14))) < t12 ? 1 : 0);  /* 0x100d0dd50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92de0, t13));  /* table 101d92de0, 64 entries */  /* 0x100d0dd64 */
    return 0;  /* 0x100d0dd64 */
L_100d0dd68:;
    t14 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0));  /* 0x100d0dd68 */
    t15 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x4)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0));  /* 0x100d0dd6c */
    /* decoy store removed: slot never read */
    if ((t15 == t14)) goto L_100d0dc60;  /* 0x100d0dd88 */
L_100d0dd8c:;
    t16 = (t4 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14))) >> (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0));  /* 0x100d0dd8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92e60, t16));  /* table 101d92e60, 64 entries */  /* 0x100d0dda0 */
    return 0;  /* 0x100d0dda0 */
L_100d0dda4:;
    t17 = sub_1017ced7c(t4 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14)), a1, a2, a3, a4, a5);  /* 0x100d0dda4 */
L_100d0dda8:;
    t18 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0));  /* 0x100d0ddac */
    /* 0x100d0ddb4: ccmp w13, w12, #4, ge */
    t19 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) <= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0)) ? 1 : 0);  /* 0x100d0ddb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92e00, 0x101d92de0));  /* table 101d92e00, 64 entries */  /* 0x100d0ddcc */
    return 0;  /* 0x100d0ddcc */
L_100d0ddd0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92e30, t19));  /* table 101d92e30, 64 entries */  /* 0x100d0dde0 */
    return 0;  /* 0x100d0dde0 */
L_100d0dde4:;
    t20 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) >> (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0));  /* 0x100d0dde4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92e40, t20));  /* table 101d92e40, 64 entries */  /* 0x100d0ddf8 */
    return 0;  /* 0x100d0ddf8 */
L_100d0ddfc:;
    /* 0x100d0de04: umaddl x12, w12, w15, x13 */
    /* 0x100d0de08: umaddl x13, w14, w15, x13 */
    /* 0x100d0de14: fsub s1, s1, s2 */
    /* 0x100d0de1c: fsub s2, s2, s3 */
    /* 0x100d0de20: fmul s1, s1, s2 */
    t21 = (ax_dispatch(0x101d92e60, t16)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14));  /* 0x100d0de28 */
    t22 = (ax_dispatch(0x101d92e60, t16)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14));  /* 0x100d0de2c */
    /* decoy store removed: slot never read */
    if ((t22 == t21)) goto L_100d0dc60;  /* 0x100d0de48 */
    goto L_100d0dd8c;  /* 0x100d0de48 */
L_100d0de4c:;
    return (uint64_t)t17;  /* 0x100d0de58 */
L_100d0de5c:;
    t23 = sub_1017cf4e4(t17, a1, a2, a3, a4, a5);  /* 0x100d0de5c */
L_100d0de60:;
    t24 = sub_1017cf168(t23, a1, a2, a3, a4, a5);  /* 0x100d0de60 */
L_100d0de64:;
    t25 = sub_1017ce9d0(t24, a1, a2, a3, a4, a5);  /* 0x100d0de64 */
L_100d0de68:;
    t26 = sub_1017ce600(t25, a1, a2, a3, a4, a5);  /* 0x100d0de68 */
}

uint64_t sub_100d0de6c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d0de6c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d92e80, ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) == 0x0 ? 1 : 0));  /* 0x100d0deb0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d0ded8 */
    return 0;  /* 0x100d0ded8 */
L_100d0dedc:;
    /* 0x100d0dedc: fmov s8, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92e90, a0 >> 0x1f));  /* table 101d92e90, 64 entries */  /* 0x100d0def8 */
    return 0;  /* 0x100d0def8 */
L_100d0defc:;
    goto L_100d0df04;  /* 0x100d0defc */
L_100d0df00:;
L_100d0df04:;
    t2 = sub_100d0d77c(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc), a1, a2, a3, a4, a5);  /* 0x100d0df08 */
    /* 0x100d0df0c: fadd s0, s0, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d0df30:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d0df30 */
    }
    { /* branch to 0x100d0da10 outside this function */ }  /* 0x100d0df34 */
L_100d0df38:;
    t3 = sub_1017cfcf4((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) + 0x1, a1, a2, a3, a4, a5);  /* 0x100d0df38 */
}

uint64_t sub_100d0df3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d0df3c */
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
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92ea0, a0 >> 0x1f));  /* table 101d92ea0, 64 entries */  /* 0x100d0df9c */
    return 0;  /* 0x100d0df9c */
L_100d0dfa0:;
    /* 0x100d0dfa8: ccmp w9, w0, #4, ge */
    /* decoy store removed: slot never read */
    if ((a0 <= 0x0)) {
        goto L_100d0dff0;  /* 0x100d0dfc0 */
    }
    t1 = sub_1017d0180(a0, a1, a2, a3, a4, a5);  /* 0x100d0dfc4 */
L_100d0dfc8:;
    /* 0x100d0dfd4: ccmp w9, w0, #4, ge */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101d92eb0, ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) <= 0x0 ? 1 : 0));  /* 0x100d0dfe4 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d0dfec */
    return 0;  /* 0x100d0dfec */
L_100d0dff0:;
    /* 0x100d0dff8: umaddl x8, w0, w9, x8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d0e01c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d0e01c */
    }
    { /* branch to 0x100dbeb60 outside this function */ }  /* 0x100d0e020 */
L_100d0e024:;
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101d92ec0, ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x10)) == 0x1 ? 1 : 0));  /* 0x100d0e054 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d0e074 */
    return 0;  /* 0x100d0e074 */
L_100d0e078:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x3c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x260);  /* 0x100d0e07c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x260) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c);  /* 0x100d0e08c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x60) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c);  /* 0x100d0e094 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c);  /* 0x100d0e094 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c);  /* 0x100d0e098 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x70) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c);  /* 0x100d0e098 */
    t4 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0xa0));  /* 0x100d0e0a4 */
    *(uint64_t *)(t4 + -0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c);  /* 0x100d0e0a8 */
    *(uint64_t *)(t4 + -0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c);  /* 0x100d0e0a8 */
    *(uint64_t *)(t4 + -0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c);  /* 0x100d0e0ac */
    *(uint64_t *)(t4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c);  /* 0x100d0e0ac */
    t5 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c));  /* 0x100d0e0b0 */
    { /* branch to 0x100c59624 outside this function */ }  /* 0x100d0e0bc */
L_100d0e0c0:;
    return (uint64_t)t5;  /* 0x100d0e0c4 */
L_100d0e0c8:;
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c) + 0x1020f8000);  /* 0x100d0e0e0 */
    t7 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x1c8)) + 0x10)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c)) ? 1 : 0);  /* 0x100d0e0f4 */
    t8 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c) + 0x101d92000) + (t7));  /* 0x100d0e0f8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100d0e118 */
    return 0;  /* 0x100d0e118 */
L_100d0e11c:;
    *(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x260) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x1c8)) + 0x3c);  /* 0x100d0e128 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x2c8)) + 0x60) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x1c8)) + 0x3c);  /* 0x100d0e130 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x1c8)) + 0x3c);  /* 0x100d0e130 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x1c8)) + 0x3c);  /* 0x100d0e134 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x2c8)) + 0x70) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x1c8)) + 0x3c);  /* 0x100d0e134 */
    t9 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x2c8)) + 0xa0));  /* 0x100d0e140 */
    *(uint64_t *)(t9 + -0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x1c8)) + 0x3c);  /* 0x100d0e144 */
    *(uint64_t *)(t9 + -0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x1c8)) + 0x3c);  /* 0x100d0e144 */
    *(uint64_t *)(t9 + -0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x1c8)) + 0x3c);  /* 0x100d0e148 */
    *(uint64_t *)(t9) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x1c8)) + 0x3c);  /* 0x100d0e148 */
    t10 = (*(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x1c8)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x1c8)) + 0x3c));  /* 0x100d0e150 */
    t11 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x1c8)) + 0xc)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x1460)) + 0x1c8)) + 0x3c));  /* 0x100d0e154 */
    { /* branch to 0x100c59624 outside this function */ }  /* 0x100d0e15c */
L_100d0e160:;
    return (uint64_t)t10;  /* 0x100d0e164 */
}

uint64_t sub_100d0e168(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d0e168 */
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
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(int32_t *)(a0 + 0x2a8)) > 0x0)) {
    L_100d0e258:;
        /* decoy store removed: slot never read */
        /* 0x100d0e25c: movi v0.2d, #0000000000000000 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0 + 0x2a8)) == (*(uint32_t *)(a0 + 0x2ac)))) goto L_100d0e324;  /* 0x100d0e29c */
    L_100d0e2a0:;
        goto L_100d0e3e0;  /* 0x100d0e2a4 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x0)) == a1)) goto L_100d0e320;  /* 0x100d0e2d4 */
L_100d0e2d8:;
    /* decoy store removed: slot never read */
    if ((0x1 == (*(int32_t *)(a0 + 0x2a8)))) goto L_100d0e258;  /* 0x100d0e2f4 */
L_100d0e2f8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x88)) == a1)) goto L_100d0e320;  /* 0x100d0e31c */
    goto L_100d0e2d8;  /* 0x100d0e31c */
L_100d0e320:;
    goto L_100d0e4b4;  /* 0x100d0e320 */
L_100d0e324:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x2a8)) == 0x0)) {
    L_100d0e34c:;
        goto L_100d0e360;  /* 0x100d0e358 */
    }
L_100d0e360:;
    /* 0x100d0e36c: smull x0, w23, w8 */
    t1 = sub_100d7dc8c(0x88, a1, a2, a3, a4, a5);  /* 0x100d0e370 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0)) {
    L_100d0e398:;
        /* 0x100d0e3c0: smaddl x2, w8, w11, x9 */
        t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0x2b0), a2);  /* 0x100d0e3c8 */
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2b0), *(uint64_t *)(a0 + 0x2b0), a2, a3, a4, a5);  /* 0x100d0e3d0 */
    }
    *(uint64_t *)(a0 + 0x2ac) = (0x8 > ((*(int32_t *)(a0 + 0x2a8)) + 0x1) ? 0x8 : (*(int32_t *)(a0 + 0x2a8)) + 0x1);  /* 0x100d0e3d8 */
L_100d0e3e0:;
    /* 0x100d0e3e4: smaddl x8, w8, w9, x21 */
    *(uint64_t *)(*(uint32_t *)(a0 + 0x2a8)) = q0;  /* 0x100d0e3ec */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x2a8)) + 0x30) = q0;  /* 0x100d0e400 */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x2a8)) + 0x38) = q0;  /* 0x100d0e400 */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x2a8)) + 0x10) = q0;  /* 0x100d0e404 */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x2a8)) + 0x18) = q0;  /* 0x100d0e404 */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x2a8)) + 0x80) = 0;  /* 0x100d0e418 */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x2a8)) + 0x60) = q0;  /* 0x100d0e41c */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x2a8)) + 0x68) = q0;  /* 0x100d0e41c */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x2a8)) + 0x50) = q0;  /* 0x100d0e420 */
    *(uint64_t *)(a0 + 0x2a8) = (*(uint32_t *)(a0 + 0x2a8)) + q0;  /* 0x100d0e430 */
    t4 = sub_100c4d448((sp + q0) + q0, *(uint64_t *)(a0 + 0x2b0), a2, a3, a4, a5);  /* 0x100d0e438 */
    /* decoy store removed: slot never read */
    if ((0 == q0)) {
    L_100d0e45c:;
        t5 = sub_100d7dea4(0, *(uint64_t *)(a0 + 0x2b0), a2, a3, a4, a5);  /* 0x100d0e45c */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x134)) == q0)) {
    L_100d0e480:;
        t6 = sub_100d7dea4(*(uint64_t *)(((uint64_t)ax_frame) + 0x134), *(uint64_t *)(a0 + 0x2b0), a2, a3, a4, a5);  /* 0x100d0e480 */
    }
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x2a8)) < q0)) {
    L_100d0e4a4:;
        /* 0x100d0e4ac: smaddl x0, w8, w10, x9 */
        *(uint64_t *)(t6 + -0x88) = a1;  /* 0x100d0e4b0 */
    L_100d0e4b4:;
        return (uint64_t)t6;  /* 0x100d0e4c8 */
    }
    t7 = sub_1017d0544(t6, *(uint64_t *)(a0 + 0x2b0), a2, a3, a4, a5);  /* 0x100d0e4cc */
    t8 = sub_1001850e0(t7, *(uint64_t *)(a0 + 0x2b0), a2, a3, a4, a5);  /* 0x100d0e4d0 */
    t9 = sub_1001850e0(t8, *(uint64_t *)(a0 + 0x2b0), a2, a3, a4, a5);  /* 0x100d0e4d4 */
    t10 = sub_100d0e4f0(sp + q0, *(uint64_t *)(a0 + 0x2b0), a2, a3, a4, a5);  /* 0x100d0e4e0 */
    __Unwind_Resume(t9, *(uint64_t *)(a0 + 0x2b0), a2);  /* 0x100d0e4e8 */
    t11 = sub_1001850e0(0, *(uint64_t *)(a0 + 0x2b0), a2, a3, a4, a5);  /* 0x100d0e4ec */
}

uint64_t sub_100d0e4f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d0e4f0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100c4d448(a0 + 0x70, a1, a2, a3, a4, a5);  /* 0x100d0e524 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x80)) == 0x0)) {
        t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x80), a1, a2, a3, a4, a5);  /* 0x100d0e548 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x68)) == 0x0)) {
            t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x68), a1, a2, a3, a4, a5);  /* 0x100d0e56c */
            return (uint64_t)a0;  /* 0x100d0e580 */
            t4 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d0e584 */
            t5 = sub_1001850e0(t4, a1, a2, a3, a4, a5);  /* 0x100d0e588 */
            t6 = sub_1001850e0(t5, a1, a2, a3, a4, a5);  /* 0x100d0e58c */
        }
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_100d0e590(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d0e590 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080f50)) == 0x0)) {
        goto L_100d0e690;  /* 0x100d0e5f0 */
        *(uint8_t *)(0x101d7f89d) = 0x63;  /* 0x100d0e604 */
        *(uint8_t *)(0x101d7f89d + 0x1) = 0x6f;  /* 0x100d0e614 */
        *(uint8_t *)(0x101d7f89d + 0x2) = 0x7d;  /* 0x100d0e628 */
        *(uint8_t *)(0x101d7f89d + 0x3) = 0x8a;  /* 0x100d0e634 */
        *(uint8_t *)(0x101d7f89d + 0x4) = 0xffffff6d;  /* 0x100d0e640 */
        *(uint8_t *)(0x101d7f89d + 0x5) = 0x6e;  /* 0x100d0e65c */
        *(uint8_t *)(0x101d7f89d + 0x6) = 0x73;  /* 0x100d0e67c */
        *(uint8_t *)(0x101d7f89d + 0x7) = 0x0;  /* 0x100d0e68c */
        *(uint64_t *)(0x102080f50) = 0x1;  /* 0x100d0e694 */
        /* [x19 + 0xce] = 0x1; (untracked base) */  /* 0x100d0e6a8 */
        t1 = sub_100de0dc4((a0 == 0x0 ? a1 + 0x11223347 : 0x11223347), a1, a2, a3, a4, a5);  /* 0x100d0e6c8 */
        t2 = sub_100d9c6f0(x19, (a0 == 0x0 ? 0x101d7f89d : a0), 0x0, a3, a4, a5);  /* 0x100d0e6d8 */
        t3 = sub_100de2c30(t2, (a0 == 0x0 ? 0x101d7f89d : a0), 0x0, a3, a4, a5);  /* 0x100d0e6e0 */
        return (uint64_t)t2;  /* 0x100d0e6f4 */
    }
    /* control continues at the address above */
L_100d0e690:;  /* target 0x100d0e690 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d0e6f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d0e6f8 */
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
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2a0];
    /* decoy store removed: slot never read */
    /* [x19 + 0xce] = 0x1; (untracked base) */  /* 0x100d0e744 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x84) = 0x101d93050;  /* 0x100d0e848 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 < 0x1)) goto L_100d0eccc;  /* 0x100d0e8ac */
L_100d0e8b0:;
    /* ldr x8, [x19 + 0x1c8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        goto L_100d0ecd0;  /* 0x100d0e8cc */
    }
    t1 = sub_100d0e590(a0, a1, a2, a3, a4, a5);  /* 0x100d0e8d8 */
    t2 = sub_100d0e168(x19, t1, a2, a3, a4, a5);  /* 0x100d0e8e8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t2)) == t1)) {
        goto L_100d0ecd4;  /* 0x100d0e908 */
    }
    *(uint64_t *)(t2 + 0xc) = 0;  /* 0x100d0e910 */
    *(uint64_t *)(t2 + 0x14) = a1;  /* 0x100d0e910 */
    *(uint64_t *)(t2 + 0x4) = a2;  /* 0x100d0e914 */
    /* [x19 + 0x1c8] = t2; (untracked base) */  /* 0x100d0e918 */
    /* [x19 + 0x178] = 0; (untracked base) */  /* 0x100d0e91c */
    /* ldr s0, [x19 + 0x11c] (untracked base) */
    /* ldr s1, [x19 + 0x130] (untracked base) */
    *(uint64_t *)(t2 + 0x24) = x0;  /* 0x100d0e928 */
    *(uint64_t *)(t2 + 0x2c) = x0;  /* 0x100d0e928 */
    /* ldr q0, [x19 + 0x260] (untracked base) */
    *(uint64_t *)(t2 + 0x2c) = x0;  /* 0x100d0e930 */
    /* ldr q0, [x19 + 0x250] (untracked base) */
    *(uint64_t *)(t2 + 0x4c) = x0;  /* 0x100d0e938 */
    /* ldr q0, [x19 + 0x240] (untracked base) */
    /* [x19 + 0x250] = x0; (untracked base) */  /* 0x100d0e940 */
    /* ldr s10, [x25 + 0xc9c] (untracked base) */
    /* ldr s0, [x19 + 0x58] (untracked base) */
    /* 0x100d0e94c: fmov s1, #0.50000000 */
    /* 0x100d0e950: fmul s1, s0, s1 */
    /* ldr s2, [x19 + 0x64] (untracked base) */
    /* 0x100d0e958: fcmp s1, s2 */
    /* 0x100d0e95c: fcsel s1, s1, s2, ge */
    /* 0x100d0e960: fcvtzs s1, s1 */
    /* 0x100d0e964: scvtf s1, s1 */
    /* ldr s2, [x19 + 0x248] (untracked base) */
    /* 0x100d0e96c: fadd s3, s10, s2 */
    /* 0x100d0e970: fsub s0, s10, s0 */
    /* 0x100d0e974: fcmp s0, #0.0 */
    /* 0x100d0e978: movi d4, #0000000000000000 */
    /* 0x100d0e97c: fcsel s0, s0, s4, ge */
    /* 0x100d0e980: fsub s3, s3, s0 */
    /* 0x100d0e984: fadd s1, s2, s1 */
    /* ldr s2, [x19 + 0x15c] (untracked base) */
    /* 0x100d0e98c: fsub s2, s2, s10 */
    /* 0x100d0e990: fadd s0, s0, s2 */
    /* 0x100d0e994: fcmp s3, s1 */
    /* 0x100d0e998: fcsel s1, s3, s1, mi */
    /* ldr s2, [x19 + 0x28] (untracked base) */
    /* 0x100d0e9a0: fsub s1, s1, s2 */
    /* 0x100d0e9a4: fmov s2, #1.00000000 */
    /* 0x100d0e9a8: fadd s2, s0, s2 */
    /* 0x100d0e9ac: fcmp s1, s2 */
    /* 0x100d0e9b0: fcsel s1, s1, s2, ge */
    *(uint64_t *)(t2 + 0x14) = x0;  /* 0x100d0e9b4 */
    *(uint64_t *)(t2 + 0x1c) = x0;  /* 0x100d0e9b4 */
    /* ldr s0, [x19 + 0x11c] (untracked base) */
    *(uint64_t *)(t2 + 0x1c) = x0;  /* 0x100d0e9bc */
    *(uint64_t *)(t2 + 0x24) = x0;  /* 0x100d0e9bc */
    /* 0x100d0e9cc: ccmp w8, w25, #4, ne */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t2 + 0x60)) == x0)) goto L_100d0eb08;  /* 0x100d0e9e4 */
L_100d0e9e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d92fe0, (*(uint32_t *)(t2 + 0x64)) >> x0));  /* table 101d92fe0, 64 entries */  /* 0x100d0ea00 */
    return 0;  /* 0x100d0ea00 */
L_100d0ea04:;
    *(uint64_t *)(t2 + 0x60) = 0;  /* 0x100d0ea04 */
    *(uint8_t *)(t2 + 0x8) = x0;  /* 0x100d0ea0c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t2 + 0x64)) > a1)) goto L_100d0ea2c;  /* 0x100d0ea28 */
    goto L_100d0eb48;  /* 0x100d0ea28 */
L_100d0ea2c:;
    /* 0x100d0ea30: ucvtf s8, w21 */
    /* 0x100d0ea34: ucvtf s0, wzr */
    /* 0x100d0ea38: fdiv s9, s0, s8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t2 + 0x60)) == 0x101d93010)) goto L_100d0ea5c;  /* 0x100d0ea58 */
    goto L_100d0eed8;  /* 0x100d0ea58 */
L_100d0ea5c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t2 + 0x60)) == x0)) {
    L_100d0ea7c:;
        goto L_100d0ea90;  /* 0x100d0ea88 */
    }
L_100d0ea90:;
    /* 0x100d0ea9c: smull x0, w25, w8 */
    t3 = sub_100d7dc8c(t2, t1, a2, a3, a4, a5);  /* 0x100d0eaa0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t2 + 0x68)) == x0)) {
    L_100d0eac8:;
        /* 0x100d0ead8: smull x9, w9, w10 */
        /* 0x100d0eae4: smaddl x2, w8, w10, x9 */
        t4 = (uint64_t)_memcpy(t3, *(uint64_t *)(t2 + 0x68), a2);  /* 0x100d0eaec */
        t5 = sub_100d7dea4(*(uint64_t *)(t2 + 0x68), *(uint64_t *)(t2 + 0x68), a2, a3, a4, a5);  /* 0x100d0eaf4 */
    }
    *(uint64_t *)(t2 + 0x64) = (x0 > ((*(uint32_t *)(t2 + 0x60)) + x0) ? x0 : (*(uint32_t *)(t2 + 0x60)) + x0);  /* 0x100d0eafc */
    goto L_100d0eedc;  /* 0x100d0eb04 */
L_100d0eb08:;
    *(uint8_t *)(t2 + 0x8) = ((*(uint32_t *)(t2 + 0x60)) == x0 ? 1 : 0);  /* 0x100d0eb10 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t2 + 0x60)) == x0)) {
        goto L_100d0ecd8;  /* 0x100d0eb24 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t2 + 0x64)) > a1)) goto L_100d0ea2c;  /* 0x100d0eb44 */
L_100d0eb48:;
    /* 0x100d0eb4c: umull x0, w25, w8 */
    t6 = sub_100d7dc8c(t5, *(uint64_t *)(t2 + 0x68), a2, a3, a4, a5);  /* 0x100d0eb50 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t2 + 0x68)) == x0)) goto L_100d0ec68;  /* 0x100d0eb74 */
L_100d0eb78:;
    /* 0x100d0eb88: smull x9, w9, w10 */
    /* 0x100d0eb94: smaddl x2, w8, w10, x9 */
    t7 = (uint64_t)_memcpy(t6, *(uint64_t *)(t2 + 0x68), a2);  /* 0x100d0eb9c */
    t8 = sub_100d7dea4(*(uint64_t *)(t2 + 0x68), *(uint64_t *)(t2 + 0x68), a2, a3, a4, a5);  /* 0x100d0eba4 */
    /* 0x100d0ebb0: ucvtf s8, w21 */
    *(uint64_t *)(t2 + 0x64) = (x0 > ((*(uint32_t *)(t2 + 0x60)) + x0) ? x0 : (*(uint32_t *)(t2 + 0x60)) + x0);  /* 0x100d0ebb4 */
    /* 0x100d0ebb8: ucvtf s0, wzr */
    /* 0x100d0ebbc: fdiv s9, s0, s8 */
    t9 = ((*(uint32_t *)(t2 + 0x60)) == (x0 > ((*(uint32_t *)(t2 + 0x60)) + x0) ? x0 : (*(uint32_t *)(t2 + 0x60)) + x0) ? 1 : 0);  /* 0x100d0ebcc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d93030, t9));  /* table 101d93030, 64 entries */  /* 0x100d0ebe0 */
    return 0;  /* 0x100d0ebe0 */
L_100d0ebe4:;
    t10 = sub_100d7dc8c(x0, *(uint64_t *)(t2 + 0x68), a2, a3, a4, a5);  /* 0x100d0ebe8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t2 + 0x68)) == x0)) goto L_100d0eca4;  /* 0x100d0ec0c */
L_100d0ec10:;
    /* 0x100d0ec20: smull x9, w9, w10 */
    /* 0x100d0ec2c: smaddl x2, w8, w10, x9 */
    t11 = (uint64_t)_memcpy(t10, *(uint64_t *)(t2 + 0x68), a2);  /* 0x100d0ec34 */
    t12 = sub_100d7dea4(*(uint64_t *)(t2 + 0x68), *(uint64_t *)(t2 + 0x68), a2, a3, a4, a5);  /* 0x100d0ec3c */
    *(uint64_t *)(t2 + 0x60) = 0;  /* 0x100d0ec40 */
    *(uint64_t *)(t2 + 0x68) = t10;  /* 0x100d0ec40 */
    *(uint8_t *)(t2 + 0x8) = x0;  /* 0x100d0ec48 */
    /* decoy store removed: slot never read */
    if ((0 > a1)) goto L_100d0ea2c;  /* 0x100d0ec64 */
    goto L_100d0eb48;  /* 0x100d0ec64 */
L_100d0ec68:;
    /* 0x100d0ec70: ucvtf s8, w21 */
    *(uint64_t *)(t2 + 0x64) = (x0 > ((*(uint32_t *)(t2 + 0x60)) + x0) ? x0 : (*(uint32_t *)(t2 + 0x60)) + x0);  /* 0x100d0ec74 */
    /* 0x100d0ec78: ucvtf s0, wzr */
    /* 0x100d0ec7c: fdiv s9, s0, s8 */
    t13 = ((*(uint32_t *)(t2 + 0x60)) == (x0 > ((*(uint32_t *)(t2 + 0x60)) + x0) ? x0 : (*(uint32_t *)(t2 + 0x60)) + x0) ? 1 : 0);  /* 0x100d0ec8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d93030, t13));  /* table 101d93030, 64 entries */  /* 0x100d0eca0 */
    return 0;  /* 0x100d0eca0 */
L_100d0eca4:;
    *(uint64_t *)(t2 + 0x60) = 0;  /* 0x100d0eca4 */
    *(uint64_t *)(t2 + 0x68) = t10;  /* 0x100d0eca4 */
    *(uint8_t *)(t2 + 0x8) = x0;  /* 0x100d0ecac */
    /* decoy store removed: slot never read */
    if ((0 > a1)) goto L_100d0ea2c;  /* 0x100d0ecc8 */
    goto L_100d0eb48;  /* 0x100d0ecc8 */
L_100d0eccc:;
    t14 = sub_1017d1650(t12, *(uint64_t *)(t2 + 0x68), a2, a3, a4, a5);  /* 0x100d0eccc */
L_100d0ecd0:;
    t15 = sub_1017d07b8(t14, *(uint64_t *)(t2 + 0x68), a2, a3, a4, a5);  /* 0x100d0ecd0 */
L_100d0ecd4:;
    t16 = sub_1017d0dbc(t15, *(uint64_t *)(t2 + 0x68), a2, a3, a4, a5);  /* 0x100d0ecd4 */
L_100d0ecd8:;
    /* decoy store removed: slot never read */
    if ((x0 < (*(int32_t *)(t2 + 0x60)))) goto L_100d0ed0c;  /* 0x100d0ed08 */
    goto L_100d0edbc;  /* 0x100d0ed08 */
L_100d0ed0c:;
    /* ldr s8, [x19 + 0x28] (untracked base) */
    t17 = sub_100d0d77c(x0, *(uint64_t *)(t2 + 0x68), a2, a3, a4, a5);  /* 0x100d0ed18 */
    /* 0x100d0ed1c: fadd s0, s8, s0 */
    /* 0x100d0ed20: fmov s8, #0.50000000 */
    /* 0x100d0ed24: fadd s0, s0, s8 */
    /* 0x100d0ed28: fcvtzs s0, s0 */
    /* 0x100d0ed2c: scvtf s9, s0 */
    /* ldr s11, [x19 + 0x28] (untracked base) */
    t18 = sub_100d0d77c(x0 + x0, *(uint64_t *)(t2 + 0x68), a2, a3, a4, a5);  /* 0x100d0ed38 */
    /* 0x100d0ed3c: fadd s0, s11, s0 */
    /* 0x100d0ed40: fmov s1, #-1.00000000 */
    /* 0x100d0ed44: fadd s0, s0, s1 */
    /* 0x100d0ed48: fadd s0, s0, s8 */
    /* 0x100d0ed4c: fcvtzs s0, s0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x84) + x0) + 0xc) = x0;  /* 0x100d0ed54 */
    /* 0x100d0ed58: scvtf s0, s0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x84) + x0) + 0x4) = x0;  /* 0x100d0ed60 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x84) + x0) + 0x8) = x0;  /* 0x100d0ed64 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x84) + x0) + 0xc) = x0;  /* 0x100d0ed6c */
    t19 = sub_100ceeda8((uint64_t)(((uint64_t)ax_frame) + 0x84) + x0, x19 + x0, a2, a3, a4, a5);  /* 0x100d0ed74 */
    /* decoy store removed: slot never read */
    if ((((/* csinc */ 0) - x0) == x0)) goto L_100d0edc0;  /* 0x100d0ed90 */
L_100d0ed94:;
    /* decoy store removed: slot never read */
    if (((x0 + x0) < (*(int32_t *)(t2 + 0x60)))) goto L_100d0ed0c;  /* 0x100d0edb8 */
L_100d0edbc:;
    t20 = sub_1017d12a8(t19, x19 + x0, a2, a3, a4, a5);  /* 0x100d0edbc */
L_100d0edc0:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t2 + 0x10)) > x0)) {
        goto L_100d0ee08;  /* 0x100d0eddc */
    }
    /* ldr x1, [x19 + 0x2c8] (untracked base) */
    t21 = sub_100c590c0(t2 + x0, x0, (*(uint32_t *)(t2 + 0x10)) + x0, a3, a4, a5);  /* 0x100d0edec */
    /* ldr x1, [x19 + 0x2c8] (untracked base) */
    t22 = sub_100c59624(t2 + x0, x0, x0, a3, a4, a5);  /* 0x100d0edfc */
    t23 = sub_100d0df3c(x0, x0, x0, a3, a4, a5);  /* 0x100d0ee04 */
L_100d0ee08:;
    t24 = sub_100d0d77c(*(uint32_t *)(t2 + 0xc), x0, x0, a3, a4, a5);  /* 0x100d0ee0c */
    /* 0x100d0ee10: fmov s8, s0 */
    t25 = sub_100d0d77c((*(uint32_t *)(t2 + 0xc)) + x0, x0, x0, a3, a4, a5);  /* 0x100d0ee1c */
    /* 0x100d0ee20: fmov s9, s0 */
    /* 0x100d0ee24: fsub s0, s0, s8 */
    /* 0x100d0ee30: fmul s0, s0, s1 */
    t26 = sub_100defe00(t25, x0, x0, a3, a4, a5);  /* 0x100d0ee34 */
    /* ldr s0, [x19 + 0x58] (untracked base) */
    /* 0x100d0ee3c: fsub s0, s10, s0 */
    /* 0x100d0ee40: fcmp s0, #0.0 */
    /* 0x100d0ee44: movi d1, #0000000000000000 */
    /* 0x100d0ee48: fcsel s0, s0, s1, ge */
    /* [x19 + 0x160] = x0; (untracked base) */  /* 0x100d0ee4c */
    /* ldr s1, [x19 + 0x28] (untracked base) */
    /* ldr s2, [x19 + 0x15c] (untracked base) */
    /* 0x100d0ee58: fadd s2, s1, s2 */
    /* 0x100d0ee5c: fadd s0, s0, s2 */
    /* 0x100d0ee60: fcvtzs s0, s0 */
    /* 0x100d0ee64: scvtf s0, s0 */
    /* [x19 + 0x118] = x0; (untracked base) */  /* 0x100d0ee68 */
    /* 0x100d0ee6c: fadd s0, s9, s1 */
    /* 0x100d0ee70: fsub s0, s0, s10 */
    /* [x19 + 0x248] = x0; (untracked base) */  /* 0x100d0ee74 */
    /* ldr s0, [x19 + 0x27c] (untracked base) */
    /* [x19 + 0x24c] = x0; (untracked base) */  /* 0x100d0ee7c */
    return (uint64_t)t26;  /* 0x100d0eea0 */
L_100d0eea4:;
    /* 0x100d0eeb0: ucvtf s0, w23 */
    /* 0x100d0eeb4: fdiv s9, s0, s8 */
    /* decoy store removed: slot never read */
    if ((0x1018ec000 == (*(uint32_t *)(t2 + 0x64)))) goto L_100d0ea5c;  /* 0x100d0eed4 */
L_100d0eed8:;
L_100d0eedc:;
    /* 0x100d0eee0: smaddl x8, w8, w9, x22 */
    *(uint64_t *)(0x1018ec000) = x0;  /* 0x100d0eee4 */
    *(uint64_t *)(0x1018ec000 + 0x4) = 0;  /* 0x100d0eee8 */
    *(uint64_t *)(0x1018ec000 + 0x14) = 0;  /* 0x100d0eeec */
    *(uint64_t *)(0x1018ec000 + 0xc) = 0;  /* 0x100d0eef0 */
    *(uint64_t *)(t2 + 0x60) = (*(uint32_t *)(t2 + 0x60)) + x0;  /* 0x100d0eefc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + ((((x0 + x0) + x0) == ((/* csinc */ 0) - x0) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d0ef18 */
    return 0;  /* 0x100d0ef18 */
}

uint64_t sub_100d0ef1c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d0ef1c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    /* [x19 + 0xce] = 0x1; (untracked base) */  /* 0x100d0ef5c */
    /* ldrb w9, [x19 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d930a0, x0));  /* table 101d930a0, 64 entries */  /* 0x100d0efd4 */
    return 0;  /* 0x100d0efd4 */
L_100d0efd8:;
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) goto L_100d0f1c8;  /* 0x100d0eff4 */
L_100d0eff8:;
    /* ldr w8, [x20 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x1)) {
    L_100d0f018:;
        /* ldr w9, [x20 + 0xc] (untracked base) */
        /* [x20 + 0xc] = /* csinc */ 0; (untracked base) */  /* 0x100d0f028 */
        t1 = sub_100df0438(a0, a1, a2, a3, a4, a5);  /* 0x100d0f02c */
        /* ldr w8, [x20 + 0xc] (untracked base) */
        /* ldr w9, [x20 + 0x60] (untracked base) */
        /* 0x100d0f03c: ccmp w9, w8, #4, ge */
        /* decoy store removed: slot never read */
        if ((x0 <= 0x0)) goto L_100d0f1e4;  /* 0x100d0f054 */
    L_100d0f058:;
        /* ldr x9, [x20 + 0x68] (untracked base) */
        /* 0x100d0f060: umaddl x8, w8, w10, x9 */
        /* [x19 + 0x260] = *(uint32_t *)(x0 + 0xc); (untracked base) */  /* 0x100d0f070 */
        /* ldr x1, [x19 + 0x2c8] (untracked base) */
        *(uint64_t *)(x0 + 0x60) = *(uint32_t *)(x0 + 0xc);  /* 0x100d0f078 */
        *(uint64_t *)(x0 + 0x68) = *(uint32_t *)(x0 + 0xc);  /* 0x100d0f078 */
        *(uint64_t *)(x0 + 0x68) = *(uint32_t *)(x0 + 0xc);  /* 0x100d0f07c */
        *(uint64_t *)(x0 + 0x70) = *(uint32_t *)(x0 + 0xc);  /* 0x100d0f07c */
        *(uint64_t *)(((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)) + -0x10)) = *(uint32_t *)(x0 + 0xc);  /* 0x100d0f08c */
        *(uint64_t *)(((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)) + -0x8)) = *(uint32_t *)(x0 + 0xc);  /* 0x100d0f08c */
        *(uint64_t *)(((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)) + -0x8)) = *(uint32_t *)(x0 + 0xc);  /* 0x100d0f090 */
        *(uint64_t *)(((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)))) = *(uint32_t *)(x0 + 0xc);  /* 0x100d0f090 */
        /* ldr w8, [x20 + 0xc] (untracked base) */
        t2 = sub_100c59624(x20 + (*(uint32_t *)(x0 + 0xc)), x0, x0 + (*(uint32_t *)(x0 + 0xc)), a3, a4, a5);  /* 0x100d0f0a8 */
        /* ldr s10, [x21 + 0xc9c] (untracked base) */
        /* ldr s0, [x20 + 0x20] (untracked base) */
        /* ldr s1, [x19 + 0x11c] (untracked base) */
        /* 0x100d0f0b8: fcmp s0, s1 */
        /* 0x100d0f0bc: fcsel s1, s0, s1, ge */
        /* [x20 + 0x20] = x0; (untracked base) */  /* 0x100d0f0c0 */
        /* ldr w0, [x20 + 0xc] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 > x0)) {
        L_100d0f0e4:;
            /* ldr s0, [x19 + 0x58] (untracked base) */
            /* 0x100d0f0e8: fsub s0, s10, s0 */
            /* 0x100d0f0ec: fcmp s0, #0.0 */
            /* 0x100d0f0f0: movi d2, #0000000000000000 */
            /* 0x100d0f0f4: fcsel s0, s0, s2, ge */
            /* [x19 + 0x158] = 0; (untracked base) */  /* 0x100d0f0f8 */
            /* [x20 + 0x1c] = x0; (untracked base) */  /* 0x100d0f0fc */
            /* ldr s1, [x19 + 0x15c] (untracked base) */
            goto L_100d0f15c;  /* 0x100d0f104 */
        }
        /* ldr s0, [x19 + 0x28] (untracked base) */
        /* ldr s1, [x19 + 0x15c] (untracked base) */
        /* 0x100d0f110: fadd s0, s0, s1 */
        /* ldr s1, [x19 + 0x160] (untracked base) */
        /* 0x100d0f118: fadd s0, s0, s1 */
        /* 0x100d0f11c: fcvtzs s0, s0 */
        /* 0x100d0f120: scvtf s0, s0 */
        /* [x19 + 0x118] = x0; (untracked base) */  /* 0x100d0f124 */
        /* ldr w8, [x20 + 0xc] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == x0)) goto L_100d0f1c8;  /* 0x100d0f144 */
    L_100d0f148:;
        t3 = sub_1017d1eec(x0, x0, x0 + (*(uint32_t *)(x0 + 0xc)), a3, a4, a5);  /* 0x100d0f148 */
        }
    t4 = sub_100d0d77c(t3, x0, x0 + (*(uint32_t *)(x0 + 0xc)), a3, a4, a5);  /* 0x100d0f14c */
    /* ldr s1, [x19 + 0x15c] (untracked base) */
    /* 0x100d0f154: fsub s0, s0, s1 */
    /* 0x100d0f158: fadd s0, s10, s0 */
L_100d0f15c:;
    /* [x19 + 0x160] = x0; (untracked base) */  /* 0x100d0f15c */
    /* ldr s2, [x19 + 0x28] (untracked base) */
    /* 0x100d0f164: fadd s1, s2, s1 */
    /* 0x100d0f168: fadd s0, s1, s0 */
    /* 0x100d0f16c: fcvtzs s0, s0 */
    /* 0x100d0f170: scvtf s0, s0 */
    /* [x19 + 0x118] = x0; (untracked base) */  /* 0x100d0f174 */
    /* ldr s0, [x20 + 0x1c] (untracked base) */
    /* [x19 + 0x11c] = x0; (untracked base) */  /* 0x100d0f17c */
    /* [x19 + 0x140] = 0; (untracked base) */  /* 0x100d0f180 */
    /* [x19 + 0x150] = 0; (untracked base) */  /* 0x100d0f184 */
    /* ldr w0, [x20 + 0xc] (untracked base) */
    t5 = sub_100d0d77c(x0, x0, x0 + (*(uint32_t *)(x0 + 0xc)), a3, a4, a5);  /* 0x100d0f18c */
    /* 0x100d0f190: fmov s8, s0 */
    /* ldr w8, [x20 + 0xc] (untracked base) */
    t6 = sub_100d0d77c(x0 + x0, x0, x0 + (*(uint32_t *)(x0 + 0xc)), a3, a4, a5);  /* 0x100d0f19c */
    /* 0x100d0f1a0: fmov s9, s0 */
    /* 0x100d0f1a4: fsub s0, s0, s8 */
    /* 0x100d0f1b0: fmul s0, s0, s1 */
    t7 = sub_100defe00(t6, x0, x0 + (*(uint32_t *)(x0 + 0xc)), a3, a4, a5);  /* 0x100d0f1b4 */
    /* ldr s0, [x19 + 0x28] (untracked base) */
    /* 0x100d0f1bc: fadd s0, s9, s0 */
    /* 0x100d0f1c0: fsub s0, s0, s10 */
    /* [x19 + 0x248] = x0; (untracked base) */  /* 0x100d0f1c4 */
L_100d0f1c8:;
    return (uint64_t)t7;  /* 0x100d0f1e0 */
L_100d0f1e4:;
    t8 = sub_1017d1b20(t7, x0, x0 + (*(uint32_t *)(x0 + 0xc)), a3, a4, a5);  /* 0x100d0f1e4 */
}

uint64_t sub_100d0f1e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d0f1e8 */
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
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x210];
    /* decoy store removed: slot never read */
    /* ldr x8, [x25 + 0x1460] (untracked base) */
    *(uint8_t *)(x0 + 0xce) = 0x1;  /* 0x100d0f238 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x21 == 0x0)) goto L_100d0f964;  /* 0x100d0f3b4 */
L_100d0f3b8:;
    t1 = sub_100df0438(a0, a1, a2, a3, a4, a5);  /* 0x100d0f3bc */
    /* ldr w8, [x21 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > 0x1)) {
    L_100d0f3e0:;
        /* ldr w26, [x21 + 0x4] (untracked base) */
        /* ldr s0, [x21 + 0x20] (untracked base) */
        /* 0x100d0f3ec: fcmp s0, s1 */
        /* 0x100d0f3f0: fcsel s0, s0, s1, ge */
        /* [x21 + 0x20] = *(uint32_t *)((x0 + 0x1c8) + -0xac); (untracked base) */  /* 0x100d0f3f4 */
        *(uint64_t *)((x0 + 0x1c8) + -0xac) = *(uint32_t *)((x0 + 0x1c8) + -0xac);  /* 0x100d0f3f8 */
        /* decoy store removed: slot never read */
        if ((x0 == (*(uint32_t *)((x0 + 0x1c8) + -0xac)))) goto L_100d0f484;  /* 0x100d0f414 */
    L_100d0f418:;
        /* decoy store removed: slot never read */
        if (((x0 ^ (*(uint32_t *)((x0 + 0x1c8) + -0xac))) == x0)) goto L_100d0f4b0;  /* 0x100d0f438 */
        goto L_100d0f8f8;  /* 0x100d0f438 */
    }
    t2 = sub_100dbebf0(t1, a1, a2, a3, a4, a5);  /* 0x100d0f43c */
    t3 = sub_100c4c730(x21 + (*(uint32_t *)((x0 + 0x1c8) + -0xac)), *(uint64_t *)((x0 + 0x1c8) + 0x100), a2, a3, a4, a5);  /* 0x100d0f448 */
    /* ldr w26, [x21 + 0x4] (untracked base) */
    /* ldr s0, [x21 + 0x20] (untracked base) */
    /* 0x100d0f458: fcmp s0, s1 */
    /* 0x100d0f45c: fcsel s0, s0, s1, ge */
    /* [x21 + 0x20] = *(uint32_t *)((x0 + 0x1c8) + -0xac); (untracked base) */  /* 0x100d0f460 */
    *(uint64_t *)((x0 + 0x1c8) + -0xac) = *(uint32_t *)((x0 + 0x1c8) + -0xac);  /* 0x100d0f464 */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)((x0 + 0x1c8) + -0xac)))) goto L_100d0f484;  /* 0x100d0f480 */
    goto L_100d0f418;  /* 0x100d0f480 */
L_100d0f484:;
    /* ldr s1, [x21 + 0x28] (untracked base) */
    *(uint64_t *)((x0 + 0x1c8) + -0x98) = x0;  /* 0x100d0f48c */
    /* decoy store removed: slot never read */
    if (((x0 ^ x0) == x0)) goto L_100d0f4b0;  /* 0x100d0f4ac */
    goto L_100d0f8f8;  /* 0x100d0f4ac */
L_100d0f4b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d93140, *(uint8_t *)((x0 + 0x1c8) + -0xf7)));  /* table 101d93140, 64 entries */  /* 0x100d0f4c8 */
    return 0;  /* 0x100d0f4c8 */
L_100d0f4cc:;
    /* ldr s1, [x21 + 0x24] (untracked base) */
    /* 0x100d0f4d8: fcmp s1, s2 */
    /* 0x100d0f4dc: fcsel s8, s1, s2, ge */
    /* 0x100d0f4e4: fcmp s0, s1 */
    /* 0x100d0f4e8: fcsel s9, s0, s1, mi */
    /* ldr w9, [x21 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > (*(uint32_t *)((x0 + 0x1c8) + 0xa4)))) {
        goto L_100d0f8f8;  /* 0x100d0f508 */
    }
    /* 0x100d0f510: fmov s0, #1.00000000 */
    /* 0x100d0f514: fadd s10, s8, s0 */
    /* ldrsw x8, [x21 + 0x60] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x0 + 0x1c8) + 0xa4)) < x0)) goto L_100d0f540;  /* 0x100d0f53c */
    goto L_100d0f730;  /* 0x100d0f53c */
L_100d0f540:;
    t4 = sub_100d0d77c(*(uint32_t *)((x0 + 0x1c8) + 0xa4), *(uint64_t *)((x0 + 0x1c8) + 0x100), a2, a3, a4, a5);  /* 0x100d0f54c */
    /* 0x100d0f550: fadd s11, s11, s0 */
    /* ldr w23, [x210] (untracked base) */
    /* ldr s0, [x25 + 0x1160] (untracked base) */
    /* 0x100d0f55c: fmov s1, #4.00000000 */
    /* 0x100d0f560: fmul s0, s0, s1 */
    /* 0x100d0f564: fcvtzs s0, s0 */
    /* 0x100d0f568: scvtf s0, s0 */
    /* 0x100d0f56c: fsub s1, s11, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d0f574: fadd s0, s11, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_100dc9c3c(fp - x0, (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0, x0, x0, a4, a5);  /* 0x100d0f58c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d93180, t5));  /* table 101d93180, 64 entries */  /* 0x100d0f5a0 */
    return 0;  /* 0x100d0f5a0 */
L_100d0f5a4:;
    /* ldrsw x8, [x21 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0) < x0)) goto L_100d0f710;  /* 0x100d0f5d0 */
    goto L_100d0f734;  /* 0x100d0f5d0 */
L_100d0f5d4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
        goto L_100d0f6a0;  /* 0x100d0f5f0 */
    }
    t6 = sub_100d1131c(fp - x0, ((*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0) + x0, fp - x0, fp - x0, x0, a5);  /* 0x100d0f608 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d931a0, *(uint8_t *)(((uint64_t)ax_frame) + 0x1df)));  /* table 101d931a0, 64 entries */  /* 0x100d0f620 */
    return 0;  /* 0x100d0f620 */
L_100d0f624:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d931b0, 0));  /* table 101d931b0, 64 entries */  /* 0x100d0f638 */
    return 0;  /* 0x100d0f638 */
L_100d0f63c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d931d0, 0));  /* table 101d931d0, 64 entries */  /* 0x100d0f64c */
    return 0;  /* 0x100d0f64c */
L_100d0f650:;
    t7 = (*(uint32_t *)((((*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0) * x0 + x28) + 0x8)) + ((*(uint32_t *)((((*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0) * x0 + x28) + 0x8)) | x0);  /* 0x100d0f664 */
    goto L_100d0f6b0;  /* 0x100d0f674 */
L_100d0f678:;
    t8 = sub_100dedaf0(x0, ((*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0) + x0, fp - x0, fp - x0, x0, a5);  /* 0x100d0f67c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d931c0, 0 & x0));  /* table 101d931c0, 64 entries */  /* 0x100d0f69c */
    return 0;  /* 0x100d0f69c */
L_100d0f6a0:;
L_100d0f6b0:;
    /* 0x100d0f6b0: fmov s0, #1.00000000 */
    t9 = sub_100d89ffc(0 /* unrenderable argument */, ((*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0) + x0, fp - x0, fp - x0, x0, a5);  /* 0x100d0f6b4 */
    /* 0x100d0f6bc: fcvtzs s0, s11 */
    /* 0x100d0f6c4: scvtf s0, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d0f6d8: fmov s0, #1.00000000 */
    t10 = sub_100c53b8c(*(uint64_t *)((x0 + 0x1c8) + 0x100), fp - x0, fp - x0, t9, x0, a5);  /* 0x100d0f6dc */
    /* ldrsw x8, [x21 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if (((((*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0) + x0) < x0)) goto L_100d0f710;  /* 0x100d0f70c */
    goto L_100d0f734;  /* 0x100d0f70c */
L_100d0f710:;
    /* ldrsw x8, [x21 + 0x60] (untracked base) */
    /* decoy store removed: slot never read */
    if (((((*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0) + x0) < x0)) goto L_100d0f540;  /* 0x100d0f72c */
L_100d0f730:;
    t11 = sub_1017d23c0(t10, fp - x0, fp - x0, t9, x0, a5);  /* 0x100d0f730 */
L_100d0f734:;
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101d93160, ((t7 == x0 ? (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0 : *(uint32_t *)((x0 + 0x1c8) + 0xa4)) == x0 ? 1 : 0));  /* 0x100d0f748 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100d0f758 */
    return 0;  /* 0x100d0f758 */
L_100d0f75c:;
    /* ldrb w8, [x21 + 0x9] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d931f0, ((0x101d93170 < x0 ? 1 : 0) | x0) & x0));  /* table 101d931f0, 64 entries */  /* 0x100d0f784 */
    return 0;  /* 0x100d0f784 */
L_100d0f788:;
    /* ldrsw x10, [x21 + 0x60] (untracked base) */
    /* decoy store removed: slot never read */
    if ((0 < x0)) goto L_100d0f7b0;  /* 0x100d0f7ac */
    goto L_100d0f804;  /* 0x100d0f7ac */
L_100d0f7b0:;
    /* ldr x10, [x21 + 0x68] (untracked base) */
    *(uint64_t *)((x0 * x0 + x0) + 0x4) = *(uint32_t *)(x0 * x0 + x0);  /* 0x100d0f7c0 */
    /* decoy store removed: slot never read */
    if (((x0 + (*(uint32_t *)(x0 * x0 + x0))) == (x0 + 0x101d93170))) goto L_100d0f808;  /* 0x100d0f7e0 */
L_100d0f7e4:;
    /* ldrsw x10, [x21 + 0x60] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 + (*(uint32_t *)(x0 * x0 + x0))) < x0)) goto L_100d0f7b0;  /* 0x100d0f800 */
L_100d0f804:;
    t13 = sub_1017d27a4(t11, fp - x0, fp - x0, t9, x0, a5);  /* 0x100d0f804 */
L_100d0f808:;
    /* [x21 + 0x9] = *(uint32_t *)(x0 * x0 + x0); (untracked base) */  /* 0x100d0f80c */
    t14 = ((t7 == x0 ? (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0 : *(uint32_t *)((x0 + 0x1c8) + 0xa4)) < (*(uint32_t *)(x0 * x0 + x0)) ? 1 : 0);  /* 0x100d0f81c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d93220, t14));  /* table 101d93220, 64 entries */  /* 0x100d0f830 */
    return 0;  /* 0x100d0f830 */
L_100d0f834:;
    /* ldr w10, [x210] (untracked base) */
    t15 = ((*(uint32_t *)((((*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0) + x0) + 0x14d4)) == (x0 + (t7 == x0 ? (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0 : *(uint32_t *)((x0 + 0x1c8) + 0xa4))) ? 1 : 0);  /* 0x100d0f844 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d93230, t15));  /* table 101d93230, 64 entries */  /* 0x100d0f858 */
    return 0;  /* 0x100d0f858 */
L_100d0f85c:;
    /* 0x100d0f864: fsub s0, s0, s1 */
    /* 0x100d0f86c: fmov s2, #4.00000000 */
    /* 0x100d0f870: fmul s1, s1, s2 */
    /* 0x100d0f874: fcvtzs s1, s1 */
    /* 0x100d0f878: scvtf s1, s1 */
    /* 0x100d0f87c: fadd s0, s0, s1 */
    /* 0x100d0f884: fsub s8, s0, s1 */
    t16 = (t7 == x0 ? (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0 : *(uint32_t *)((x0 + 0x1c8) + 0xa4)) + (t7 == x0 ? (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0 : *(uint32_t *)((x0 + 0x1c8) + 0xa4));  /* 0x100d0f88c */
    t17 = sub_100d0d77c(t16, fp - x0, fp - x0, t9, x0, a5);  /* 0x100d0f890 */
    /* 0x100d0f898: fadd s0, s0, s1 */
    /* 0x100d0f89c: fcmp s8, s0 */
    /* 0x100d0f8a0: fcsel s8, s8, s0, ge */
    /* ldr w8, [x21 + 0x4] (untracked base) */
    t18 = ((x0 | (*(uint32_t *)((((*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0) + x0) + 0xcc0))) == (*(uint32_t *)((((*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0) + x0) + 0xcc0)) ? 1 : 0);  /* 0x100d0f8b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d93240, t18));  /* table 101d93240, 64 entries */  /* 0x100d0f8c8 */
    return 0;  /* 0x100d0f8c8 */
L_100d0f8cc:;
    t19 = (t7 == x0 ? (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0 : *(uint32_t *)((x0 + 0x1c8) + 0xa4)) + (*(uint32_t *)((((*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0) + x0) + 0xcc0));  /* 0x100d0f8cc */
    t20 = sub_100d0d77c(t19, fp - x0, fp - x0, t9, x0, a5);  /* 0x100d0f8d0 */
    /* 0x100d0f8d8: fsub s0, s0, s1 */
    /* 0x100d0f8dc: fcmp s8, s0 */
    /* 0x100d0f8e0: fcsel s8, s8, s0, mi */
L_100d0f8e8:;
    /* 0x100d0f8ec: fmov s0, s8 */
    t21 = sub_100d0da10((t7 == x0 ? (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0 : *(uint32_t *)((x0 + 0x1c8) + 0xa4)), fp - x0, fp - x0, t9, x0, a5);  /* 0x100d0f8f0 */
L_100d0f8f8:;
    /* [x21 + 0x9] = *(uint32_t *)((((*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0) + x0) + 0xcc0); (untracked base) */  /* 0x100d0f8f8 */
    *(uint64_t *)((x0 + 0x1c8) + 0x78) = *(uint32_t *)((x0 + 0x1c8) + 0x88);  /* 0x100d0f900 */
    /* ldur q0, [x21 + 0x4c] (untracked base) */
    *(uint64_t *)((x0 + 0x1c8) + 0x88) = x0;  /* 0x100d0f908 */
    *(uint64_t *)(x0 + 0x1c8) = 0;  /* 0x100d0f90c */
    *(uint64_t *)((x0 + 0x1c8) + -0x68) = 0;  /* 0x100d0f910 */
    /* 0x100d0f920: fadd s0, s0, s1 */
    /* 0x100d0f924: movi d1, #0000000000000000 */
    /* 0x100d0f928: fadd s0, s0, s1 */
    /* 0x100d0f92c: fcvtzs s0, s0 */
    /* 0x100d0f930: scvtf s0, s0 */
    *(uint64_t *)((x0 + 0x1c8) + -0xb0) = *(uint32_t *)((x0 + 0x1c8) + -0x6c);  /* 0x100d0f934 */
    t22 = sub_100df6c58(t21, fp - x0, fp - x0, t9, x0, a5);  /* 0x100d0f938 */
    return (uint64_t)t22;  /* 0x100d0f960 */
L_100d0f964:;
    t23 = sub_1017d3870(t22, fp - x0, fp - x0, t9, x0, a5);  /* 0x100d0f964 */
L_100d0f968:;
    t24 = sub_1017d3344(t23, fp - x0, fp - x0, t9, x0, a5);  /* 0x100d0f968 */
L_100d0f96c:;
    t25 = sub_1017d2b74(t24, fp - x0, fp - x0, t9, x0, a5);  /* 0x100d0f96c */
}

uint64_t sub_100d0f970(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d0f970 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d0f9a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 < 0x1)) goto L_100d0fb00;  /* 0x100d0fa10 */
L_100d0fa14:;
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d93260, ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) == 0x0 ? 1 : 0));  /* 0x100d0fa34 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d0fa3c */
    return 0;  /* 0x100d0fa3c */
L_100d0fa40:;
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101d93270, ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x10)) == a0 ? 1 : 0));  /* 0x100d0fa54 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d0fa5c */
    return 0;  /* 0x100d0fa5c */
L_100d0fa60:;
    t3 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x4)) == (a2 ^ 0x1) ? 1 : 0);  /* 0x100d0fa68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d93280, t3));  /* table 101d93280, 64 entries */  /* 0x100d0fa7c */
    return 0;  /* 0x100d0fa7c */
L_100d0fa80:;
    t4 = sub_100d0f1e8(a0, a1, a2, a3, a4, a5);  /* 0x100d0fa80 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x1)) {
        goto L_100d0fad0;  /* 0x100d0fa9c */
    }
    return (uint64_t)t4;  /* 0x100d0fab0 */
L_100d0fab4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb4)) + ((a0 == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d0facc */
    return 0;  /* 0x100d0facc */
L_100d0fad0:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d0faf8:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d0faf8 */
    }
    { /* branch to 0x100d0e6f8 outside this function */ }  /* 0x100d0fafc */
L_100d0fb00:;
    t5 = sub_1017d3cbc(a1, a0, a2 ^ 0x1, a3, a4, a5);  /* 0x100d0fb00 */
}

uint64_t sub_100d0fb04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d0fb04 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* 0x100d0fb28: ccmp w9, w1, #4, ge */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 <= 0x0)) goto L_100d0fbdc;  /* 0x100d0fb68 */
L_100d0fb6c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(a0 + 0x18)) + a1) + 0x8)) == -1)) {
    L_100d0fb98:;
        /* 0x100d0fba0: ccmp w9, w8, #4, ge */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((*(uint64_t *)(a0 + 0x18)) + a1) + 0x8)) <= 0x0)) goto L_100d0fbe0;  /* 0x100d0fbb8 */
    L_100d0fbbc:;
        /* 0x100d0fbc4: umaddl x0, w8, w10, x9 */
        goto L_100d0fbd0;  /* 0x100d0fbc8 */
    }
L_100d0fbd0:;
    return (uint64_t)0x0;  /* 0x100d0fbd8 */
L_100d0fbdc:;
    t1 = sub_1017d44a4(0x0, a1, a2, a3, a4, a5);  /* 0x100d0fbdc */
L_100d0fbe0:;
    t2 = sub_1017d40f4(t1, a1, a2, a3, a4, a5);  /* 0x100d0fbe0 */
}

uint64_t sub_100d0fbe4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d0fbe4 */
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
        goto L_100d0fca0;  /* 0x100d0fc4c */
    }
    t1 = sub_100d7dc8c(a1, a1, a2, a3, a4, a5);  /* 0x100d0fc5c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d0fc84:;
        t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0));  /* 0x100d0fc8c */
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100d0fc94 */
    }
    *(uint64_t *)(a0 + 0x4) = a1;  /* 0x100d0fc9c */
L_100d0fca0:;
    return (uint64_t)t3;  /* 0x100d0fcb0 */
}

uint64_t sub_100d0fcb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d0fcb4 */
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
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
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
    L_100d0fd84:;
        /* 0x100d0fd88: ccmp w9, w21, #4, ge */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x20)) <= 0x0)) goto L_100d0ff94;  /* 0x100d0fda0 */
    L_100d0fda4:;
        /* 0x100d0fdac: umull x9, w21, w9 */
        *(uint64_t *)(a0 + 0x20) = *(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (0x250));  /* 0x100d0fdb4 */
        goto L_100d0fe3c;  /* 0x100d0fdb8 */
    }
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (0x250))) + 0x10)) + (((*(uint32_t *)(a0 + 0x4)) > (*(uint32_t *)(a0 + 0x20)) ? 1 : 0)));  /* 0x100d0fdd4 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d0fddc */
    return 0;  /* 0x100d0fddc */
L_100d0fde0:;
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (0x250)))) + (((*(uint32_t *)(a0 + 0x4)) == 0x0 ? 1 : 0)));  /* 0x100d0fdf0 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d0fdf8 */
    return 0;  /* 0x100d0fdf8 */
L_100d0fdfc:;
    goto L_100d0fec0;  /* 0x100d0fe18 */
L_100d0fe1c:;
    *(uint64_t *)(a0) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d0fe1c */
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d0fe20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d93340, /* ubfx */ 0));  /* table 101d93340, 64 entries */  /* 0x100d0fe38 */
    return 0;  /* 0x100d0fe38 */
L_100d0fe3c:;
    /* 0x100d0fe44: umaddl x20, w21, w9, x8 */
    _bzero(x20, 0x250);  /* 0x100d0fe50 */
    /* [x20 + 0x68] = -1; (untracked base) */  /* 0x100d0fe58 */
    *(uint64_t *)(a0 + 0x24) = (((*(uint32_t *)(a0 + 0x24)) - 0xbc089724) + 0x1) + 0xbc089724;  /* 0x100d0fe74 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) > (*(uint32_t *)(a0 + 0x20)))) {
        goto L_100d0ff90;  /* 0x100d0fe94 */
    }
    /* 0x100d0fea0: umaddl x0, w21, w9, x8 */
    return (uint64_t)0;  /* 0x100d0feb8 */
L_100d0febc:;
L_100d0fec0:;
    /* 0x100d0fee0: smull x8, w8, w10 */
    /* 0x100d0feec: smaddl x0, w9, w10, x8 */
    t3 = sub_100d7dc8c(0, 0x250, a2, a3, a4, a5);  /* 0x100d0fef0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + (((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d0ff14 */
    return 0;  /* 0x100d0ff14 */
L_100d0ff18:;
    /* 0x100d0ff20: smull x2, w8, w9 */
    t4 = (uint64_t)_memcpy(t3, *(uint64_t *)(a0 + 0x8), a2);  /* 0x100d0ff28 */
    t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d0ff30 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d0ff40 */
    *(uint64_t *)(a0 + 0x8) = (0x8 > ((*(uint32_t *)(a0 + 0x20)) + 0x1) ? 0x8 : (*(uint32_t *)(a0 + 0x20)) + 0x1);  /* 0x100d0ff40 */
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d0ff44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (/* ubfx */ 0)));  /* runtime-computed target */  /* 0x100d0ff5c */
    return 0;  /* 0x100d0ff5c */
L_100d0ff60:;
    *(uint64_t *)(a0) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d0ff6c */
    *(uint64_t *)(a0 + 0x8) = (0x8 > ((*(uint32_t *)(a0 + 0x20)) + 0x1) ? 0x8 : (*(uint32_t *)(a0 + 0x20)) + 0x1);  /* 0x100d0ff6c */
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d0ff70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (/* ubfx */ 0)));  /* runtime-computed target */  /* 0x100d0ff88 */
    return 0;  /* 0x100d0ff88 */
L_100d0ff8c:;
    t6 = sub_1017d502c(t5, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d0ff8c */
L_100d0ff90:;
    t7 = sub_1017d4c5c(t6, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d0ff90 */
L_100d0ff94:;
    t8 = sub_1017d4884(t7, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d0ff94 */
}

uint64_t sub_100d0ff98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d0ff98 */
{
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* 0x100d0ffc4: ccmp w9, w2, #4, ge */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 <= 0x0)) {
    L_100d0ffe8:;
        /* 0x100d0fffc: umaddl x0, w2, w9, x8 */
        uint64_t t_0 = sub_100d10088(a0, a1, a2, a3, a4, a5);  /* 0x100d10000 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0)) > a2)) {
            goto L_100d10084;  /* 0x100d10020 */
        }
        /* 0x100d10034: umull x8, w8, w11 */
        *(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (a2))) = *(uint32_t *)(a0 + 0x20);  /* 0x100d10038 */
        *(uint64_t *)(a0 + 0x20) = a2;  /* 0x100d1003c */
        uint64_t t_4c = sub_100d843f0(a0 + 0x10, a1, -1, a3, a4, a5);  /* 0x100d1004c */
        *(uint64_t *)(a0 + 0x24) = *(uint32_t *)(a0 + 0x24) + 0x1b3a67a24;  /* 0x100d10068 */
        return (uint64_t)t_4c;  /* 0x100d1007c */
    }
    uint64_t t_80 = sub_1017d577c(t_4c, a1, -1, a3, a4, a5);  /* 0x100d10080 */
L_100d10084:;
    uint64_t t_84 = sub_1017d53c0(t_80, a1, -1, a3, a4, a5);  /* 0x100d10084 */
}