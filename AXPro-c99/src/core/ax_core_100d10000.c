/* helpers around 0x100d10000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100d10088(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d10088 */
{
    uint64_t v9_170 = 0;  /* reconstructed temporary */
    uint64_t v9_18c = 0;  /* reconstructed temporary */
    uint64_t v9_1c4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x100];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_c8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d100c8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1e8)) == 0x0)) {
        uint64_t t_ec = sub_100d7dea4(*(uint64_t *)(a0 + 0x1e8), a1, a2, a3, a4, a5);  /* 0x100d100ec */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x1c8)) == 0x0)) {
            uint64_t t_110 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1c8), a1, a2, a3, a4, a5);  /* 0x100d10110 */
            /* decoy store removed: slot never read */
            if (((*(uint64_t *)(a0 + 0x198)) == 0x0)) {
                uint64_t t_134 = sub_100d7dea4(*(uint64_t *)(a0 + 0x198), a1, a2, a3, a4, a5);  /* 0x100d10134 */
                return (uint64_t)a0;  /* 0x100d10148 */
                uint64_t t_14c = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d1014c */
                uint64_t t_150 = sub_1001850e0(t_14c, a1, a2, a3, a4, a5);  /* 0x100d10150 */
                uint64_t t_154 = sub_1001850e0(t_150, a1, a2, a3, a4, a5);  /* 0x100d10154 */
                uint64_t t_158 = sub_1001850e0(t_154, a1, a2, a3, a4, a5);  /* 0x100d10158 */
                /* decoy store removed: slot never read */
                v9_170 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x34)) + (((*(uint32_t *)(ax_dispatch(0x101d933a0, ((*(uint64_t *)(a0 + 0x198)) == 0x0 ? 1 : 0)))) == 0x0 ? 1 : 0)));  /* 0x100d10170 */
                return (uint64_t)t_158;  /* 0x100d10174 */
            L_100d10178:;
                /* decoy store removed: slot never read */
                v9_18c = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x74)) + (((*(uint32_t *)(ax_dispatch(0x101d933a0, ((*(uint64_t *)(a0 + 0x198)) == 0x0 ? 1 : 0)))) == 0x0 ? 1 : 0)));  /* 0x100d1018c */
                return (uint64_t)t_158;  /* 0x100d10190 */
            L_100d10194:;
                return (uint64_t)t_158;  /* 0x100d101ac */
            L_100d101b0:;
                /* decoy store removed: slot never read */
                v9_1c4 = ax_dispatch(0x101d93380, ((*(uint32_t *)(ax_dispatch(0x101d933a0, ((*(uint64_t *)(a0 + 0x198)) == 0x0 ? 1 : 0)))) == 0x0 ? 1 : 0));  /* 0x100d101c4 */
                return (uint64_t)t_158;  /* 0x100d101c8 */
            L_100d101cc:;
                return (uint64_t)t_158;  /* 0x100d101dc */
            }
            /* control continues at the address above */
            }
        /* control continues at the address above */
            }
    /* control continues at the address above */
}

uint64_t sub_100d101e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d101e0 */
{
    uint64_t v8_630 = 0;  /* reconstructed temporary */
    uint64_t v8_67c = 0;  /* reconstructed temporary */
    uint64_t v8_6a8 = 0;  /* reconstructed temporary */
    uint64_t v8_700 = 0;  /* reconstructed temporary */
    uint64_t v8_788 = 0;  /* reconstructed temporary */
    uint64_t v8_7a8 = 0;  /* reconstructed temporary */
    uint64_t v8_848 = 0;  /* reconstructed temporary */
    uint64_t v21_7f4 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x200];
    /* decoy store removed: slot never read */
    /* [x22 + 0xce] = 0x1; (untracked base) */  /* 0x100d10234 */
    /* ldrb w8, [x22 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daae08, x0));  /* table 101daae08, 64 entries */  /* 0x100d103a4 */
    return 0;  /* 0x100d103a4 */
L_100d103a8:;
    /* decoy store removed: slot never read */
    if (((a0 == a1 ? 0x10191c0c2 : a1) == 0x0)) goto L_100d10440;  /* 0x100d103d8 */
L_100d103dc:;
    /* ldr s8, [x22 + 0x118] (untracked base) */
    /* ldr s0, [x22 + 0x11c] (untracked base) */
    /* ldr s1, [x22 + 0x150] (untracked base) */
    /* 0x100d103ec: fadd s11, s0, s1 */
    /* ldr s0, [x22 + 0x1ec] (untracked base) */
    /* 0x100d103f8: fcmp s0, #0.0 */
    /* 0x100d10400: ccmp x8, x9, #8, lt */
    /* decoy store removed: slot never read */
    if (((a0 == a1 ? 0x10191c0c2 : a1) < 0x0)) goto L_100d1041c;  /* 0x100d10418 */
    goto L_100d1048c;  /* 0x100d10418 */
L_100d1041c:;
    /* 0x100d1041c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((a0 == a1 ? 0x10191c0c2 : a1) >= 0x0)) goto L_100d10508;  /* 0x100d10434 */
L_100d10438:;
    /* 0x100d10438: movi d9, #0000000000000000 */
    goto L_100d10510;  /* 0x100d1043c */
L_100d10440:;
    uint64_t t_444 = (uint64_t)_strlen((a0 == a1 ? 0x10191c0c2 : a0));  /* 0x100d10444 */
    /* ldr s8, [x22 + 0x118] (untracked base) */
    /* ldr s0, [x22 + 0x11c] (untracked base) */
    /* ldr s1, [x22 + 0x150] (untracked base) */
    /* 0x100d1045c: fadd s11, s0, s1 */
    /* ldr s0, [x22 + 0x1ec] (untracked base) */
    /* 0x100d10468: fcmp s0, #0.0 */
    /* 0x100d10470: ccmp x8, x9, #8, lt */
    /* decoy store removed: slot never read */
    if (((a0 == a1 ? 0x10191c0c2 : a1) < 0x0)) goto L_100d1041c;  /* 0x100d10488 */
L_100d1048c:;
    uint64_t t_48c = sub_100df09a4(x22 + x0, a1, a2, a3, a4, a5);  /* 0x100d1048c */
    /* 0x100d10490: fmov s9, s0 */
    /* ldrb w8, [x240] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d104ac: movi d12, #0000000000000000 */
    ax_indirect_jump(ax_dispatch(0x101daae58, x0));  /* table 101daae58, 64 entries */  /* 0x100d104b4 */
    return 0;  /* 0x100d104b4 */
L_100d104b8:;
    /* ldr s0, [x22 + 0x264] (untracked base) */
    /* 0x100d104bc: fsub s0, s0, s11 */
    /* 0x100d104c0: fdiv s0, s0, s9 */
    /* 0x100d104c4: fcvtzs w24, s0 */
    /* decoy store removed: slot never read */
    if ((w24 > x0)) {
    L_100d104e4:;
        /* decoy store removed: slot never read */
        /* 0x100d104f8: fmov s10, s11 */
        if (((a0 == a1 ? 0x10191c0c2 : a0) < ((a0 == a1 ? 0x10191c0c2 : a0) + t_444))) goto L_100d106b4;  /* 0x100d10500 */
    L_100d10504:;
        goto L_100d10870;  /* 0x100d10504 */
    L_100d10508:;
        uint64_t t_508 = sub_100da2560(t_48c, a1, a2, a3, a4, a5);  /* 0x100d10508 */
        /* 0x100d1050c: fmov s9, s0 */
    L_100d10510:;
        /* 0x100d1051c: fmov s0, s9 */
        uint64_t t_520 = sub_100d93044((a0 == a1 ? 0x10191c0c2 : a0), (a0 == a1 ? 0x10191c0c2 : a0) + t_444, x0, a3, a4, a5);  /* 0x100d10520 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100d10528: fadd s0, s8, s0 */
        /* 0x100d1052c: fadd s1, s11, s1 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100d1053c: movi d0, #0000000000000000 */
        uint64_t t_540 = sub_100dc9ad0(fp - x0, (a0 == a1 ? 0x10191c0c2 : a0) + t_444, x0, a3, a4, a5);  /* 0x100d10540 */
        uint64_t t_554 = sub_100dc9c3c(fp - x0, x0, x0, x0, a4, a5);  /* 0x100d10554 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101daae48, t_554));  /* table 101daae48, 64 entries */  /* 0x100d10568 */
        return 0;  /* 0x100d10568 */
    L_100d1056c:;
        goto L_100d108a8;  /* 0x100d1056c */
    L_100d10570:;
        /* 0x100d1057c: fmov s2, s9 */
        uint64_t t_580 = sub_100d92ae0((a0 == a1 ? 0x10191c0c2 : a0), (a0 == a1 ? 0x10191c0c2 : a0) + t_444, x0, x0, a4, a5);  /* 0x100d10580 */
        goto L_100d108a8;  /* 0x100d10584 */
    }
    /* decoy store removed: slot never read */
    if (((a0 == a1 ? 0x10191c0c2 : a0) < ((a0 == a1 ? 0x10191c0c2 : a0) + t_444))) goto L_100d105c8;  /* 0x100d105a0 */
L_100d105a4:;
    /* decoy store removed: slot never read */
    /* 0x100d105a8: fmadd s10, s12, s9, s11 */
    /* decoy store removed: slot never read */
    if (((a0 == a1 ? 0x10191c0c2 : a0) < ((a0 == a1 ? 0x10191c0c2 : a0) + t_444))) goto L_100d106b4;  /* 0x100d105c4 */
    goto L_100d10504;  /* 0x100d105c4 */
L_100d105c8:;
L_100d105d8:;
    uint64_t t_5ec = (uint64_t)_memchr((a0 == a1 ? 0x10191c0c2 : a0), x0, ((a0 == a1 ? 0x10191c0c2 : a0) + t_444) - (a0 == a1 ? 0x10191c0c2 : a0));  /* 0x100d105ec */
    /* decoy store removed: slot never read */
    if (((a2 | x0) & (a2 ^ x0) == x0)) {
    L_100d1060c:;
        /* 0x100d10620: ccmp w25, w24, #0, lo */
        /* decoy store removed: slot never read */
        v8_630 = ax_dispatch(0x101daae98, (((t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec) + x0) < ((a0 == a1 ? 0x10191c0c2 : a0) + t_444) ? 1 : 0));  /* 0x100d10630 */
        ax_indirect_jump(v8_630);  /* runtime-computed target */  /* 0x100d10638 */
        return 0;  /* 0x100d10638 */
    }
    /* 0x100d1063c: fmov s0, #-1.00000000 */
    uint64_t t_64c = sub_100d93044((t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec) + x0, (t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec), x0, x0, a4, a5);  /* 0x100d1064c */
    /* 0x100d10650: fcmp s12, s0 */
    /* 0x100d10654: fcsel s12, s12, s0, ge */
    /* 0x100d1066c: ccmp w25, w24, #0, lo */
    /* decoy store removed: slot never read */
    v8_67c = ax_dispatch(0x101daae98, (((t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec) + x0) < ((a0 == a1 ? 0x10191c0c2 : a0) + t_444) ? 1 : 0));  /* 0x100d1067c */
    ax_indirect_jump(v8_67c);  /* runtime-computed target */  /* 0x100d10684 */
    return 0;  /* 0x100d10684 */
L_100d10688:;
    goto L_100d105d8;  /* 0x100d10688 */
L_100d1068c:;
    /* 0x100d1068c: ucvtf s0, w25 */
    /* decoy store removed: slot never read */
    /* 0x100d10694: fmadd s10, s0, s9, s11 */
    /* decoy store removed: slot never read */
    v8_6a8 = ax_dispatch(0x101daaea8, (((t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec) + x0) < ((a0 == a1 ? 0x10191c0c2 : a0) + t_444) ? 1 : 0));  /* 0x100d106a8 */
    ax_indirect_jump(v8_6a8);  /* runtime-computed target */  /* 0x100d106b0 */
    return 0;  /* 0x100d106b0 */
L_100d106b4:;
    /* 0x100d106c8: fmov s0, w8 */
    /* 0x100d106cc: fadd s0, s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d106d4: fadd s1, s9, s10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_100d106dc:;
    uint64_t t_6e4 = sub_100da2368(fp - x0, x0, x0, x0, a4, a5);  /* 0x100d106e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daaeb8, t_6e4));  /* table 101daaeb8, 64 entries */  /* 0x100d106f8 */
    return 0;  /* 0x100d106f8 */
L_100d106fc:;
    v8_700 = (((a0 == a1 ? 0x10191c0c2 : a0) + t_444) + 0x36cab5d148b80000) - ((t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec) + x0);  /* 0x100d10700 */
    uint64_t t_710 = (uint64_t)_memchr((t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec) + x0, x0, v8_700 - 0x36cab5d148b80000);  /* 0x100d10710 */
    /* 0x100d10720: fmov s0, #-1.00000000 */
    uint64_t t_730 = sub_100d93044((t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec) + x0, (t_710 == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_710), x0, x0, a4, a5);  /* 0x100d10730 */
    /* 0x100d10734: fcmp s12, s0 */
    /* 0x100d10738: fcsel s0, s12, s0, ge */
    /* decoy store removed: slot never read */
    /* 0x100d10740: fmov s0, s8 */
    /* 0x100d10744: fmov s1, s10 */
    uint64_t t_754 = sub_100d9219c((t_5ec == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_5ec) + x0, (t_710 == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_710), x0, x0, a4, a5);  /* 0x100d10754 */
    /* 0x100d10764: fadd s0, s9, s0 */
    /* 0x100d10768: fadd s1, s9, s1 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1d8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x1d8);  /* 0x100d10770 */
    /* 0x100d10774: fadd s10, s9, s10 */
    /* decoy store removed: slot never read */
    v8_788 = ax_dispatch(0x101daaec8, (((t_710 == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_710) + x0) < ((a0 == a1 ? 0x10191c0c2 : a0) + t_444) ? 1 : 0));  /* 0x100d10788 */
    ax_indirect_jump(v8_788);  /* runtime-computed target */  /* 0x100d10790 */
    return 0;  /* 0x100d10790 */
L_100d10794:;
    goto L_100d106dc;  /* 0x100d10794 */
L_100d10798:;
    /* decoy store removed: slot never read */
    v8_7a8 = ax_dispatch(0x101daaed8, (((t_710 == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_710) + x0) < ((a0 == a1 ? 0x10191c0c2 : a0) + t_444) ? 1 : 0));  /* 0x100d107a8 */
    ax_indirect_jump(v8_7a8);  /* runtime-computed target */  /* 0x100d107b0 */
    return 0;  /* 0x100d107b0 */
L_100d107b4:;
    /* 0x100d107b4: movi d0, #0000000000000000 */
    goto L_100d10868;  /* 0x100d107b8 */
L_100d107bc:;
L_100d107c0:;
    uint64_t t_7d4 = (uint64_t)_memchr((t_710 == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_710) + x0, *(uint32_t *)(((uint64_t)ax_frame) + 0x1d8), ((a0 == a1 ? 0x10191c0c2 : a0) + t_444) - ((t_710 == x0 ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_710) + x0));  /* 0x100d107d4 */
    /* decoy store removed: slot never read */
    if ((a2 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x1d8)))) {
    L_100d107f4:;
        v21_7f4 = (t_7d4 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x1d8)) ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_7d4) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1d8));  /* 0x100d107f4 */
        /* decoy store removed: slot never read */
        if ((v21_7f4 < ((a0 == a1 ? 0x10191c0c2 : a0) + t_444))) {
            goto L_100d10864;  /* 0x100d10814 */
        }
        /* 0x100d1081c: fmov s0, #-1.00000000 */
        uint64_t t_82c = sub_100d93044(v21_7f4, (t_7d4 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x1d8)) ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_7d4), x0, x0, a4, a5);  /* 0x100d1082c */
        /* 0x100d10830: fcmp s12, s0 */
        /* 0x100d10834: fcsel s0, s12, s0, ge */
        /* decoy store removed: slot never read */
        v8_848 = (((t_7d4 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x1d8)) ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_7d4) + x0) < ((a0 == a1 ? 0x10191c0c2 : a0) + t_444) ? 1 : 0);  /* 0x100d10848 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101daaef8, v8_848));  /* table 101daaef8, 64 entries */  /* 0x100d1085c */
        return 0;  /* 0x100d1085c */
        }
    goto L_100d107c0;  /* 0x100d10860 */
L_100d10864:;
    /* 0x100d10864: ucvtf s0, w23 */
L_100d10868:;
    /* 0x100d10868: fmadd s10, s0, s9, s10 */
L_100d10870:;
    /* 0x100d10870: fsub s0, s10, s11 */
    /* decoy store removed: slot never read */
    /* 0x100d10878: fadd s1, s8, s12 */
    /* 0x100d1087c: fadd s0, s11, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d1088c: movi d0, #0000000000000000 */
    uint64_t t_890 = sub_100dc9ad0(fp - x0, (t_7d4 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x1d8)) ? (a0 == a1 ? 0x10191c0c2 : a0) + t_444 : t_7d4), x0, x0, a4, a5);  /* 0x100d10890 */
    uint64_t t_8a4 = sub_100dc9c3c(fp - x0, x0, x0, x0, a4, a5);  /* 0x100d108a4 */
L_100d108a8:;
    return (uint64_t)t_8a4;  /* 0x100d108d0 */
    goto L_100d101e0;  /* 0x100d108d8 */
L_100d101e0:;  /* target 0x100d101e0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d108dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d108dc */
{
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    uint64_t t_8f8 = sub_100d10908(a0, ((uint64_t)ax_frame) + 0x18, a2, a3, a4, a5);  /* 0x100d108f8 */
    return (uint64_t)t_8f8;  /* 0x100d10904 */
}

uint64_t sub_100d10908(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d10908 */
{
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d10938 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daaf08, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)));  /* table 101daaf08, 64 entries */  /* 0x100d10960 */
    return 0;  /* 0x100d10960 */
L_100d10964:;
    uint64_t t_974 = sub_100d7e8a4(((uint64_t)ax_frame) + 0x14, ((uint64_t)ax_frame) + 0xc, a0, a1, a4, a5);  /* 0x100d10974 */
    uint64_t t_980 = sub_100d101e0(t_974, *(uint64_t *)(((uint64_t)ax_frame) + 0xc), 0x1, a1, a4, a5);  /* 0x100d10980 */
L_100d10984:;
    return (uint64_t)t_980;  /* 0x100d1098c */
}

uint64_t sub_100d10990(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d10990 */
{
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    uint64_t t_9b8 = sub_100d8a37c(0x0, a0, a2, a3, a4, a5);  /* 0x100d109b8 */
    uint64_t t_9c4 = sub_100d10908(a1, ((uint64_t)ax_frame) + 0x28, a2, a3, a4, a5);  /* 0x100d109c4 */
    uint64_t t_9cc = sub_100d8a5ac(0x1, ((uint64_t)ax_frame) + 0x28, a2, a3, a4, a5);  /* 0x100d109cc */
    return (uint64_t)t_9cc;  /* 0x100d109dc */
}

uint64_t sub_100d109e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d109e0 */
{
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    uint64_t t_9fc = sub_100d10a0c(a0, ((uint64_t)ax_frame) + 0x18, a2, a3, a4, a5);  /* 0x100d109fc */
    return (uint64_t)t_9fc;  /* 0x100d10a08 */
}

uint64_t sub_100d10a0c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d10a0c */
{
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    uint64_t t_a38 = sub_100d8a37c(0x0, (*(uint64_t *)(0x1020f86a0)) + 0xd70, a2, a3, a4, a5);  /* 0x100d10a38 */
    uint64_t t_a44 = sub_100d10908(a0, a1, a2, a3, a4, a5);  /* 0x100d10a44 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d10a60:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d10a60 */
    }
    { /* branch to 0x100d8a5ac outside this function */ }  /* 0x100d10a64 */
}

uint64_t sub_100d10a68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d10a68 */
{
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    uint64_t t_a84 = sub_100d10a94(a0, ((uint64_t)ax_frame) + 0x18, a2, a3, a4, a5);  /* 0x100d10a84 */
    return (uint64_t)t_a84;  /* 0x100d10a90 */
}

uint64_t sub_100d10a94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d10a94 */
{
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* 0x100d10ad0: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: mi */ 0)) {
    L_100d10b04:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100d10b24:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100d10b24 */
        }
        { /* branch to 0x100d10908 outside this function */ }  /* 0x100d10b28 */
    }
    /* 0x100d10b2c: movi d0, #0000000000000000 */
    uint64_t t_b30 = sub_100dd5770(a0, a1, a2, a3, a4, a5);  /* 0x100d10b30 */
    uint64_t t_b3c = sub_100d10908(a0, a1, a2, a3, a4, a5);  /* 0x100d10b3c */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d10b58:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d10b58 */
    }
    { /* branch to 0x100dd58d8 outside this function */ }  /* 0x100d10b5c */
}

uint64_t sub_100d10b60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d10b60 */
{
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* 0x100d10b94: fmov s9, s1 */
    /* 0x100d10b98: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081334)) == 0x0)) goto L_100d10c3c;  /* 0x100d10c38 */
    goto L_100d10ca8;  /* 0x100d10c38 */
    *(uint8_t *)(0x101d94335) = 0x25;  /* 0x100d10c58 */
    *(uint8_t *)(0x101d94335 + 0x1) = 0x6e;  /* 0x100d10c6c */
    *(uint8_t *)(0x101d94335 + 0x2) = 0x34;  /* 0x100d10c88 */
    *(uint8_t *)(0x101d94335 + 0x3) = 0x73;  /* 0x100d10c94 */
    *(uint8_t *)(0x101d94335 + 0x4) = 0x0;  /* 0x100d10ca4 */
    *(uint64_t *)(0x102081334) = 0x1;  /* 0x100d10cac */
    /* [x26 + 0xce] = 0x1; (untracked base) */  /* 0x100d10cf8 */
    /* ldrb w8, [x26 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daaf38, x0));  /* table 101daaf38, 64 entries */  /* 0x100d10d10 */
    return 0;  /* 0x100d10d10 */
    uint64_t t_d1c = sub_100d7e8a4(((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a0, a1, a4, a5);  /* 0x100d10d1c */
    /* 0x100d10d28: fmov s0, #-1.00000000 */
    uint64_t t_d30 = sub_100d93044(*(uint64_t *)(((uint64_t)ax_frame) + 0x0), *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10), 0x0, a1, a4, a5);  /* 0x100d10d30 */
    /* 0x100d10d34: fmov s10, s0 */
    /* 0x100d10d38: fmov s11, s1 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = s0;  /* 0x100d10d3c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x8) = s1;  /* 0x100d10d3c */
    /* 0x100d10d40: movi d1, #0000000000000000 */
    /* 0x100d10d44: movi d2, #0000000000000000 */
    /* 0x100d10d48: fmov s0, s9 */
    /* 0x100d10d4c: fmov s3, s11 */
    uint64_t t_d50 = sub_100dc8bd4(t_d30, *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10), 0x0, a1, a4, a5);  /* 0x100d10d50 */
    /* 0x100d10d54: fmov s9, s0 */
    /* ldr s1, [x26 + 0x118] (untracked base) */
    /* ldr s0, [x26 + 0x11c] (untracked base) */
    /* ldr s2, [x26 + 0x150] (untracked base) */
    /* 0x100d10d64: fadd s0, s0, s2 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = x0;  /* 0x100d10d68 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x8) = x0;  /* 0x100d10d68 */
    /* 0x100d10d6c: fadd s0, s9, s1 */
    /* ldr s2, [x26 + 0x26c] (untracked base) */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) = x0;  /* 0x100d10d74 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = x0;  /* 0x100d10d74 */
    /* 0x100d10d78: fcmp s9, s10 */
    /* 0x100d10d7c: fcsel s2, s9, s10, mi */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = x0;  /* 0x100d10d80 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = x0;  /* 0x100d10d80 */
    /* ldr s2, [x26 + 0x130] (untracked base) */
    /* 0x100d10d88: fadd s3, s1, s10 */
    /* 0x100d10d8c: fcmp s2, s3 */
    /* 0x100d10d90: fcsel s2, s2, s3, ge */
    /* [x26 + 0x130] = x0; (untracked base) */  /* 0x100d10d94 */
    /* ldr s2, [x26 + 0x138] (untracked base) */
    /* 0x100d10d9c: fcmp s2, s3 */
    /* 0x100d10da0: fcsel s2, s2, s3, ge */
    /* [x26 + 0x138] = x0; (untracked base) */  /* 0x100d10da4 */
    /* 0x100d10da8: fcmp s8, #0.0 */
    /* 0x100d10db0: fcmp s10, s9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daaf48, ((*(uint32_t *)(0x102081334)) >= 0 ? 0 : ((*(uint32_t *)(0x102081334)) > 0x0 ? 1 : 0))));  /* table 101daaf48, 64 entries */  /* 0x100d10dc8 */
    return 0;  /* 0x100d10dc8 */
    /* 0x100d10dcc: fsub s2, s9, s10 */
    /* 0x100d10dd0: fmul s2, s2, s8 */
    /* 0x100d10dd4: fcvtzs s2, s2 */
    /* 0x100d10dd8: scvtf s2, s2 */
    /* 0x100d10ddc: fadd s1, s1, s2 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = x0;  /* 0x100d10de0 */
    /* ldr x0, [x26 + 0x2c8] (untracked base) */
    uint64_t t_dfc = sub_100d9350c(x0, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x0), *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10), ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10);  /* 0x100d10dfc */
    /* ldr s8, [x26 + 0x130] (untracked base) */
    /* 0x100d10e04: fmov s0, #-1.00000000 */
    uint64_t t_e0c = sub_100dc9ad0((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x0), *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10), ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10);  /* 0x100d10e0c */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10);  /* 0x100d10e14 */
    /* 0x100d10e18: fmov d0, x8 */
    /* 0x100d10e20: fadd v0.2s, v1.2s, v0.2s */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d10e24 */
    uint64_t t_e38 = sub_100dc9c3c(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10), ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10);  /* 0x100d10e38 */
    /* [x26 + 0x130] = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10); (untracked base) */  /* 0x100d10e3c */
    /* 0x100d10e44: fcmp s9, s0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081334)) < 0)) goto L_100d10e60;  /* 0x100d10e5c */
    goto L_100d10e7c;  /* 0x100d10e5c */
    uint64_t t_e64 = sub_100d9eab4(*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10), *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10), ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10);  /* 0x100d10e64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daaf68, t_e64));  /* table 101daaf68, 64 entries */  /* 0x100d10e78 */
    return 0;  /* 0x100d10e78 */
    goto L_100d10ea0;  /* 0x100d10e7c */
L_100d10e80:;
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + -0x10) = (*(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) - (*(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x100d10e8c */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + -0x8) = *(uint64_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x100d10e8c */
    uint64_t t_e98 = sub_100da1a48(*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x101d94000, *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10), ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10);  /* 0x100d10e98 */
L_100d10ea0:;
    return (uint64_t)t_e98;  /* 0x100d10ec4 */
L_100d10c3c:;  /* target 0x100d10c3c was not a block leader */
    /* control continues at the address above */
L_100d10ca8:;  /* target 0x100d10ca8 was not a block leader */
    /* control continues at the address above */
L_100d10e60:;  /* target 0x100d10e60 was not a block leader */
    /* control continues at the address above */
L_100d10e7c:;  /* target 0x100d10e7c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d10ec8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d10ec8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    /* [x24 + 0xce] = 0x1; (untracked base) */  /* 0x100d10f14 */
    /* ldrb w9, [x24 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daaf78, x0));  /* table 101daaf78, 64 entries */  /* 0x100d10f78 */
    return 0;  /* 0x100d10f78 */
L_100d10f7c:;
    uint64_t t_f88 = sub_100df08ac(a0, a1, a2, a3, a4, a5);  /* 0x100d10f88 */
    /* decoy store removed: slot never read */
    uint64_t t_fa0 = sub_100d7e8a4(((uint64_t)ax_frame) + 0xb0, ((uint64_t)ax_frame) + 0xa8, a1, a2, a4, a5);  /* 0x100d10fa0 */
    /* 0x100d10fa8: fmov s0, #-1.00000000 */
    uint64_t t_fb0 = sub_100d93044(t_fa0, *(uint64_t *)(((uint64_t)ax_frame) + 0xa8), 0x0, a2, a4, a5);  /* 0x100d10fb0 */
    /* 0x100d10fb4: fmov s9, s1 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = s1;  /* 0x100d10fb8 */
    /* 0x100d10fbc: fmov s0, #-1.00000000 */
    uint64_t t_fcc = sub_100d93044(a0, 0x0, 0x1, a2, a4, a5);  /* 0x100d10fcc */
    /* 0x100d10fd4: fmov s8, s0 */
    /* ldr s0, [x22 + 0xc90] (untracked base) */
    /* 0x100d10fe0: fmov s2, #2.00000000 */
    /* 0x100d10fe4: fmadd s2, s0, s2, s9 */
    /* 0x100d10ff0: fadd v2.2s, v3.2s, v10.2s */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d10ff8: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: gt */ 0)) {
    L_100d11014:;
        /* 0x100d11014: movi d2, #0000000000000000 */
        goto L_100d11024;  /* 0x100d11018 */
    }
    /* ldr s2, [x22 + 0xca4] (untracked base) */
    /* 0x100d11020: fadd s2, s8, s2 */
L_100d11024:;
    /* 0x100d11024: fadd s2, s4, s2 */
    /* 0x100d11028: fcmp s9, s1 */
    /* 0x100d1102c: fcsel s1, s9, s1, ge */
    /* 0x100d11030: fmov s3, #2.00000000 */
    /* 0x100d11034: fmadd s1, s0, s3, s1 */
    /* 0x100d1103c: fadd v1.2s, v2.2s, v10.2s */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d11044: fsub v1.2s, v1.2s, v10.2s */
    /* decoy store removed: slot never read */
    t1 = sub_100dc9ad0(fp - x0, 0x0, 0x1, a2, a4, a5);  /* 0x100d11050 */
    t2 = sub_100dc9c3c(sp + x0, x0, x0, x0, a4, a5);  /* 0x100d11064 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daaf98, t2));  /* table 101daaf98, 64 entries */  /* 0x100d11078 */
    return 0;  /* 0x100d11078 */
L_100d1107c:;
    /* 0x100d11084: fcmp s8, #0.0 */
    /* 0x100d11090: fadd v0.2s, v0.2s, v10.2s */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_100d93270(fp - (*(uint32_t *)(x22 + x0)), (sp + x0) + (*(uint32_t *)(x22 + x0)), x0, s1, fp - (*(uint32_t *)(x22 + x0)), sp + (*(uint32_t *)(x22 + x0)));  /* 0x100d110b4 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: gt */ 0)) {
        goto L_100d110f0;  /* 0x100d110c8 */
    }
    /* ldr s0, [x22 + 0xca4] (untracked base) */
    /* 0x100d110d4: fadd s0, s1, s0 */
    /* ldr s1, [x22 + 0xc90] (untracked base) */
    /* 0x100d110dc: fadd s1, s2, s1 */
    t4 = sub_100d9219c(a0, x0, x0, s1, fp - (*(uint32_t *)(x22 + x0)), sp + (*(uint32_t *)(x22 + x0)));  /* 0x100d110ec */
L_100d110f0:;
    return (uint64_t)t4;  /* 0x100d11110 */
}

uint64_t sub_100d11114(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d11114 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    t1 = sub_100d11140(a0, ((uint64_t)ax_frame) + 0x18, a2, a3, a4, a5);  /* 0x100d11130 */
    return (uint64_t)t1;  /* 0x100d1113c */
}

uint64_t sub_100d11140(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d11140 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    /* [x20 + 0xce] = 0x1; (untracked base) */  /* 0x100d1117c */
    /* ldrb w9, [x20 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daafb8, x0));  /* table 101daafb8, 64 entries */  /* 0x100d111d4 */
    return 0;  /* 0x100d111d4 */
L_100d111d8:;
    t1 = sub_100d7e8a4(((uint64_t)ax_frame) + 0x88, ((uint64_t)ax_frame) + 0x80, a0, a1, a4, a5);  /* 0x100d111e8 */
    /* 0x100d111f0: fmov s0, #-1.00000000 */
    t2 = sub_100d93044(t1, *(uint64_t *)(((uint64_t)ax_frame) + 0x80), 0x0, a1, a4, a5);  /* 0x100d111f8 */
    /* ldr s2, [x19 + 0x1150] (untracked base) */
    /* 0x100d11200: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: gt */ 0)) {
    L_100d1121c:;
        /* 0x100d1121c: movi d0, #0000000000000000 */
        goto L_100d11230;  /* 0x100d11220 */
    }
    /* ldr s3, [x19 + 0xc8c] (untracked base) */
    /* 0x100d11228: fmov s4, #2.00000000 */
    /* 0x100d1122c: fmadd s0, s3, s4, s0 */
L_100d11230:;
    /* 0x100d11230: fadd s0, s2, s0 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x80) = x0;  /* 0x100d11234 */
    /* ldr w21, [x20 + 0x118] (untracked base) */
    /* ldr s0, [x20 + 0x11c] (untracked base) */
    /* ldr s1, [x20 + 0x150] (untracked base) */
    /* 0x100d11244: fadd s0, s0, s1 */
    /* decoy store removed: slot never read */
    /* 0x100d1124c: movi d8, #0000000000000000 */
    /* 0x100d11254: movi d0, #0000000000000000 */
    t3 = sub_100dc9ad0(fp - x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x80), 0x0, a1, a4, a5);  /* 0x100d11258 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d1126c: fmov s1, w21 */
    /* 0x100d11274: fadd v0.2s, v0.2s, v1.2s */
    /* decoy store removed: slot never read */
    t4 = sub_100dc9c3c(sp + x0, x0, x0, x0, a4, a5);  /* 0x100d1128c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daafd8, t4));  /* table 101daafd8, 64 entries */  /* 0x100d112a0 */
    return 0;  /* 0x100d112a0 */
L_100d112a4:;
    /* 0x100d112a4: fmov s0, #1.00000000 */
    t5 = sub_100d89ffc(x0, x0, x0, x0, a4, a5);  /* 0x100d112ac */
    /* ldr x0, [x20 + 0x2c8] (untracked base) */
    /* ldr s0, [x19 + 0xc8c] (untracked base) */
    /* ldr s1, [x19 + 0x1150] (untracked base) */
    /* 0x100d112c0: fmov s2, #0.50000000 */
    /* 0x100d112c4: fmadd s0, s1, s2, s0 */
    /* 0x100d112c8: fmul s1, s1, s2 */
    /* 0x100d112d0: fadd s0, s2, s0 */
    /* 0x100d112d4: fadd s1, s1, s3 */
    t6 = sub_100ce3c1c(x0, t5, x0, x0, a4, a5);  /* 0x100d112d8 */
    /* ldr s0, [x19 + 0x1150] (untracked base) */
    /* ldr s1, [x19 + 0xc8c] (untracked base) */
    /* 0x100d112e4: fmov s2, #2.00000000 */
    /* 0x100d112e8: fmadd s0, s1, s2, s0 */
    /* 0x100d112f0: fadd s0, s1, s0 */
    /* 0x100d112f4: fadd s1, s2, s8 */
    t7 = sub_100d9219c(t6, x0, x0, x0, a4, a5);  /* 0x100d11300 */
L_100d11304:;
    return (uint64_t)t7;  /* 0x100d11318 */
}

uint64_t sub_100d1131c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d1131c */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x810];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d11374 */
    t1 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e40)) == a1 ? 0x1e44 : 0x1e00)));  /* 0x100d1138c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = (((t1 == 0x20000 ? a4 : a4 | 0x440000) | 0x7) == ((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0xfffffff8) ? 0x20 : 0x10);  /* 0x100d1164c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = (((t1 == 0x20000 ? a4 : a4 | 0x440000) | 0x3f0) == ((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0xfffffc0f) ? t2 : 0);  /* 0x100d1166c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d11690: ccmp x23, #0, #4, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = t3 & ~ (((t1 == 0x20000 ? a4 : a4 | 0x440000) | 0x7) == ((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0xfffffff8) ? 1 : 0);  /* 0x100d11740 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((t1 == 0x20000 ? a4 : a4 | 0x440000) | 0xfffff7ff) == 0x1)) {
    L_100d11880:;
        /* ldr x10, [x23 + 0x3c0] (untracked base) */
        /* decoy store removed: slot never read */
        t5 = ax_dispatch(0x101daaff8, (x0 == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x3c0)) ? 1 : 0));  /* 0x100d1189c */
        ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d118a4 */
        return 0;  /* 0x100d118a4 */
    L_100d118a8:;
        *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1468) = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460);  /* 0x100d118a8 */
    }
    /* decoy store removed: slot never read */
    t6 = sub_100da108c(a0, a1, t1 | (((a4 << 0x2) ^ 0xffffbfff) & a4), a3, a4, a5);  /* 0x100d118c4 */
    t7 = ((t1 == 0x20000 ? a4 : a4 | 0x440000) + ((t1 == 0x20000 ? a4 : a4 | 0x440000) | 0x200) != 0x1 ? 1 : 0) & (*(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0xd68));  /* 0x100d118e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab008, t7));  /* table 101dab008, 64 entries */  /* 0x100d118f4 */
    return 0;  /* 0x100d118f4 */
L_100d118f8:;
    t8 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0xd6c)) + ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0xd6c)) | 0x4);  /* 0x100d11908 */
    /* decoy store removed: slot never read */
    if ((t8 == 0x1)) {
        goto L_100d119f4;  /* 0x100d11924 */
    }
    t9 = sub_100d9eab4(0x80, a1, t1 | (((a4 << 0x2) ^ 0xffffbfff) & a4), a3, a4, a5);  /* 0x100d11934 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab028, t9));  /* table 101dab028, 64 entries */  /* 0x100d11954 */
    return 0;  /* 0x100d11954 */
L_100d11958:;
    t10 = sub_100d9e5ac(a1, a1, t1 | (((a4 << 0x2) ^ 0xffffbfff) & a4), a3, a4, a5);  /* 0x100d1195c */
    /* 0x100d11970: fsub s1, s0, s1 */
    /* 0x100d1197c: fcmp s0, s2 */
    /* 0x100d11984: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab038, /* csinc */ 0));  /* table 101dab038, 64 entries */  /* 0x100d119a0 */
    return 0;  /* 0x100d119a0 */
L_100d119a4:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0xdf4) = a1;  /* 0x100d119a4 */
    t11 = sub_100da30f4(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), 0x3f333333, t1 | (((a4 << 0x2) ^ 0xffffbfff) & a4), a3, a4, a5);  /* 0x100d119b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab048, 0x1));  /* table 101dab048, 64 entries */  /* 0x100d119cc */
    return 0;  /* 0x100d119cc */
L_100d119d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab058, 0x3f333333));  /* table 101dab058, 64 entries */  /* 0x100d119f0 */
    return 0;  /* 0x100d119f0 */
L_100d119f4:;
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101dab048, (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0));  /* 0x100d119fc */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100d11a04 */
    return 0;  /* 0x100d11a04 */
L_100d11a08:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab058, 0x3f333333));  /* table 101dab058, 64 entries */  /* 0x100d11a24 */
    return 0;  /* 0x100d11a24 */
L_100d11a28:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 == 0x3f333333)) goto L_100d127c4;  /* 0x100d11a58 */
L_100d11a5c:;
    t13 = (0x3f333333 << 0x3f333333) ^ (t4 + (t1 == 0x20000 ? a4 : a4 | 0x440000)) - ((t1 == 0x20000 ? a4 : a4 | 0x440000) & ~ t4);  /* 0x100d11a64 */
    t14 = (0x3f333333 << 0x3f333333) | (t4 + (t1 == 0x20000 ? a4 : a4 | 0x440000)) - ((t1 == 0x20000 ? a4 : a4 | 0x440000) & ~ t4);  /* 0x100d11a68 */
    /* 0x100d11a6c: bics wzr, w8, w9 */
    /* decoy store removed: slot never read */
    if ((a1 == 0x3f333333)) {
    L_100d11a88:;
        t15 = sub_100decfe4(0x3f333333, 0x3f333333, (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d11a94 */
        t16 = sub_100ded298(0x3f333333, (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d11ab0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dab098, 0x0));  /* table 101dab098, 64 entries */  /* 0x100d11ae0 */
        return 0;  /* 0x100d11ae0 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab098, 0x0));  /* table 101dab098, 64 entries */  /* 0x100d11b00 */
    return 0;  /* 0x100d11b00 */
L_100d11b04:;
    /* decoy store removed: slot never read */
    if (((t1 == 0x20000 ? a4 : a4 | 0x440000) == 0x3f333333)) {
    L_100d11b24:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dab0a8, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (0x3f333333))));  /* table 101dab0a8, 64 entries */  /* 0x100d11b3c */
        return 0;  /* 0x100d11b3c */
    L_100d11b40:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dab0b8, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (0x3f333333))));  /* table 101dab0b8, 64 entries */  /* 0x100d11b58 */
        return 0;  /* 0x100d11b58 */
    L_100d11b5c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dab0c8, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (0x3f333333))));  /* table 101dab0c8, 64 entries */  /* 0x100d11b74 */
        return 0;  /* 0x100d11b74 */
    }
    /* decoy store removed: slot never read */
    if (((t15 != 0x1 ? 0x3f333333 : 0x3f333333) == 0x3f333333)) goto L_100d11e4c;  /* 0x100d11b90 */
L_100d11b94:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x6c)) == a1)) goto L_100d11e4c;  /* 0x100d11bb0 */
L_100d11bb4:;
    /* decoy store removed: slot never read */
    if (((t1 == 0x20000 ? a4 : a4 | 0x440000) == 0x3f333333)) {
    L_100d11bd0:;
        t17 = (t4 + (t1 == 0x20000 ? a4 : a4 | 0x440000)) - ((t1 == 0x20000 ? a4 : a4 | 0x440000) & ~ t4) | 0x3f333333;  /* 0x100d11bd4 */
        t18 = (t4 + (t1 == 0x20000 ? a4 : a4 | 0x440000)) - ((t1 == 0x20000 ? a4 : a4 | 0x440000) & ~ t4) + t17;  /* 0x100d11bd8 */
        /* decoy store removed: slot never read */
        if ((t18 == 0x3f333333)) goto L_100d11ccc;  /* 0x100d11bf4 */
        goto L_100d11c74;  /* 0x100d11bf4 */
    }
    /* decoy store removed: slot never read */
    if (((t15 != 0x1 ? 0x3f333333 : 0x3f333333) > 0x3f333333)) goto L_100d127c8;  /* 0x100d11c10 */
L_100d11c14:;
    t19 = (0x9883333 & ~ (t15 != 0x1 ? 0x3f333333 : 0x3f333333)) | ((t15 != 0x1 ? 0x3f333333 : 0x3f333333) & ~ 0x9883333) ^ 0x9003333;  /* 0x100d11c30 */
    t20 = sub_100dedc38(t19 | ((t15 != 0x1 ? 0x3f333333 : 0x3f333333) & 0x3f333333), a1, 0x3f333333, a3, a4, a5);  /* 0x100d11c48 */
    t21 = (t4 + (t1 == 0x20000 ? a4 : a4 | 0x440000)) - ((t1 == 0x20000 ? a4 : a4 | 0x440000) & ~ t4) | 0x3f333333;  /* 0x100d11c50 */
    t22 = (t4 + (t1 == 0x20000 ? a4 : a4 | 0x440000)) - ((t1 == 0x20000 ? a4 : a4 | 0x440000) & ~ t4) + t21;  /* 0x100d11c54 */
    /* decoy store removed: slot never read */
    if ((t22 == 0x3f333333)) goto L_100d11ccc;  /* 0x100d11c70 */
L_100d11c74:;
    t23 = sub_100d9d7c8(a1, 0xbd999999, 0x3f333333, a3, a4, a5);  /* 0x100d11c80 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x84) = (t15 != 0x1 ? 0x3f333333 : 0x3f333333);  /* 0x100d11c84 */
    t24 = ((t1 == 0x20000 ? a4 : a4 | 0x440000) + ((t1 == 0x20000 ? a4 : a4 | 0x440000) | 0x3f333333) == 0x3f333333 ? 1 : 0);  /* 0x100d11c98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab128, t24));  /* table 101dab128, 64 entries */  /* 0x100d11cac */
    return 0;  /* 0x100d11cac */
L_100d11cb0:;
    /* decoy store removed: slot never read */
    if (((t1 == 0x20000 ? a4 : a4 | 0x440000) == 0x3f333333)) {
    L_100d11ccc:;
        t25 = (t4 + (t1 == 0x20000 ? a4 : a4 | 0x440000)) - ((t1 == 0x20000 ? a4 : a4 | 0x440000) & ~ t4) | 0x3f333333;  /* 0x100d11cd0 */
        t26 = (t4 + (t1 == 0x20000 ? a4 : a4 | 0x440000)) - ((t1 == 0x20000 ? a4 : a4 | 0x440000) & ~ t4) + t25;  /* 0x100d11cd4 */
        /* decoy store removed: slot never read */
        if ((t26 == 0x3f333333)) goto L_100d11d48;  /* 0x100d11cf4 */
        goto L_100d11d8c;  /* 0x100d11cf4 */
    L_100d11cf8:;
        t27 = sub_100df6a5c(a1, 0xbd999999, 0x3f333333, a3, a4, a5);  /* 0x100d11d00 */
        goto L_100d11d14;  /* 0x100d11d08 */
    }
L_100d11d14:;
    t28 = sub_100da30f4(0xbd999999, 0x3f333333, 0x3f333333, a3, a4, a5);  /* 0x100d11d18 */
    t29 = (t4 + (t1 == 0x20000 ? a4 : a4 | 0x440000)) - ((t1 == 0x20000 ? a4 : a4 | 0x440000) & ~ t4) | 0x3f333333;  /* 0x100d11d20 */
    t30 = (t4 + (t1 == 0x20000 ? a4 : a4 | 0x440000)) - ((t1 == 0x20000 ? a4 : a4 | 0x440000) & ~ t4) + t29;  /* 0x100d11d24 */
    /* decoy store removed: slot never read */
    if ((t30 == 0x3f333333)) goto L_100d11d48;  /* 0x100d11d44 */
    goto L_100d11d8c;  /* 0x100d11d44 */
L_100d11d48:;
    /* decoy store removed: slot never read */
    if (((t1 == 0x20000 ? a4 : a4 | 0x440000) == 0x3f333333)) goto L_100d11e4c;  /* 0x100d11d60 */
L_100d11d64:;
    t31 = ((*(uint16_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t15 != 0x1 ? 0x3f333333 : 0x3f333333) - 0x3f333333)) == 0x3f333333 ? 1 : 0);  /* 0x100d11d74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab168, t31));  /* table 101dab168, 64 entries */  /* 0x100d11d88 */
    return 0;  /* 0x100d11d88 */
L_100d11d8c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((t1 == 0x20000 ? a4 : a4 | 0x440000) | 0x3f333333) == 0x3f333333)) goto L_100d11df8;  /* 0x100d11db0 */
L_100d11db4:;
    t32 = sub_100d9e5a0(t28, 0x3f333333, 0x3f333333, a3, a4, a5);  /* 0x100d11db4 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x84) = (t15 != 0x1 ? 0x3f333333 : 0x3f333333);  /* 0x100d11db8 */
    /* decoy store removed: slot never read */
    if ((((t1 == 0x20000 ? a4 : a4 | 0x440000) | 0x3f333333) == 0x3f333333)) goto L_100d11ddc;  /* 0x100d11dd8 */
    goto L_100d11e28;  /* 0x100d11dd8 */
L_100d11ddc:;
    t33 = sub_100df6a5c(a1, (t15 != 0x1 ? 0x3f333333 : 0x3f333333), 0x3f333333, a3, a4, a5);  /* 0x100d11de8 */
    goto L_100d11ea4;  /* 0x100d11df4 */
L_100d11df8:;
    t34 = sub_100d9d7c8(a1, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), 0x3f333333, a3, a4, a5);  /* 0x100d11e00 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x84) = (t15 != 0x1 ? 0x3f333333 : 0x3f333333);  /* 0x100d11e04 */
    /* decoy store removed: slot never read */
    if ((((t1 == 0x20000 ? a4 : a4 | 0x440000) | 0x3f333333) == 0x3f333333)) goto L_100d11ddc;  /* 0x100d11e24 */
L_100d11e28:;
    /* decoy store removed: slot never read */
    if (((t1 == 0x20000 ? a4 : a4 | 0x440000) == 0x3f333333)) goto L_100d11e98;  /* 0x100d11e48 */
L_100d11e4c:;
    /* decoy store removed: slot never read */
    t35 = ax_dispatch(0x101dab1a8, ((t16 != 0x1 ? 0x3f333333 : 0x3f333333) != 0x3f333333 ? 1 : 0) & (t1 == 0x20000 ? a4 : a4 | 0x440000));  /* 0x100d11e60 */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x100d11e6c */
    return 0;  /* 0x100d11e6c */
L_100d11e70:;
    /* 0x100d11e7c: ccmp w8, w21, #0, ne */
    /* decoy store removed: slot never read */
    if (((/* adds */ 0) != 0x3f333333)) goto L_100d11fac;  /* 0x100d11e94 */
    goto L_100d11f80;  /* 0x100d11e94 */
L_100d11e98:;
L_100d11ea4:;
    t36 = sub_100da30f4((t15 != 0x1 ? 0x3f333333 : 0x3f333333), 0x3f333333, 0x3f333333, a3, a4, a5);  /* 0x100d11ea8 */
    /* decoy store removed: slot never read */
    t37 = ax_dispatch(0x101dab1a8, ((t16 != 0x1 ? 0x3f333333 : 0x3f333333) != 0x3f333333 ? 1 : 0) & (t1 == 0x20000 ? a4 : a4 | 0x440000));  /* 0x100d11ec4 */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x100d11ecc */
    return 0;  /* 0x100d11ecc */
L_100d11ed0:;
    /* decoy store removed: slot never read */
    if (((/* adds */ 0) == 0x3f333333)) goto L_100d1201c;  /* 0x100d11ee8 */
L_100d11eec:;
    /* 0x100d11f00: fcmp s0, s1 */
    t38 = ((/* adds */ 0) >= 0x3f333333 ? 1 : 0) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t16 != 0x1 ? 0x3f333333 : 0x3f333333) - 0x3f333333))));  /* 0x100d11f08 */
    t39 = (t1 == 0x20000 ? a4 : a4 | 0x440000) | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t16 != 0x1 ? 0x3f333333 : 0x3f333333) - 0x3f333333))));  /* 0x100d11f14 */
    t40 = (((t1 == 0x20000 ? a4 : a4 | 0x440000) + t39) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t16 != 0x1 ? 0x3f333333 : 0x3f333333) - 0x3f333333)))) ? 1 : 0);  /* 0x100d11f20 */
    /* decoy store removed: slot never read */
    t41 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t16 != 0x1 ? 0x3f333333 : 0x3f333333) - 0x3f333333)));  /* 0x100d11f34 */
    ax_indirect_jump(ax_dispatch(0x101dab1c8, t40));  /* table 101dab1c8, 64 entries */  /* 0x100d11f38 */
    return 0;  /* 0x100d11f38 */
L_100d11f3c:;
    t42 = sub_100df6a5c(a1, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), 0x3f333333, a3, a4, a5);  /* 0x100d11f44 */
L_100d11f4c:;
    t43 = sub_100d9e5a0(t42, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), 0x3f333333, a3, a4, a5);  /* 0x100d11f50 */
    /* 0x100d11f64: ccmp w8, w21, #0, ne */
    t44 = ((/* adds */ 0) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t16 != 0x1 ? 0x3f333333 : 0x3f333333) - 0x3f333333)))) ? 1 : 0);  /* 0x100d11f68 */
    /* decoy store removed: slot never read */
    t45 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t16 != 0x1 ? 0x3f333333 : 0x3f333333) - 0x3f333333)));  /* 0x100d11f78 */
    ax_indirect_jump(ax_dispatch(0x101dab1d8, t44));  /* table 101dab1d8, 64 entries */  /* 0x100d11f7c */
    return 0;  /* 0x100d11f7c */
L_100d11f80:;
    t46 = ((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(int8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x84)) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t16 != 0x1 ? 0x3f333333 : 0x3f333333) - 0x3f333333))));  /* 0x100d11f88 */
    /* 0x100d11f90: fcmp s0, #0.0 */
    t47 = ((/* adds */ 0) > (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t16 != 0x1 ? 0x3f333333 : 0x3f333333) - 0x3f333333)))) ? 1 : 0);  /* 0x100d11f94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab1e8, t47));  /* table 101dab1e8, 64 entries */  /* 0x100d11fa8 */
    return 0;  /* 0x100d11fa8 */
L_100d11fac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab208, (0x3f333333 | t38) & (*(uint32_t *)(t46))));  /* table 101dab208, 64 entries */  /* 0x100d11fd0 */
    return 0;  /* 0x100d11fd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab218, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(t46)))));  /* table 101dab218, 64 entries */  /* 0x100d11ff0 */
    return 0;  /* 0x100d11ff0 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0xb48) = 0;  /* 0x100d11ff4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0xb4c)) == a1)) goto L_100d120a8;  /* 0x100d12018 */
    goto L_100d120c0;  /* 0x100d12018 */
L_100d1201c:;
    t48 = ((t1 == 0x20000 ? a4 : a4 | 0x440000) + (t1 == 0x20000 ? a4 : a4 | 0x440000) | (*(uint32_t *)(t46)) == (*(uint32_t *)(t46)) ? 1 : 0);  /* 0x100d12030 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab1c8, t48));  /* table 101dab1c8, 64 entries */  /* 0x100d12048 */
    return 0;  /* 0x100d12048 */
    t49 = sub_100decfe4(0x3f333333, *(uint32_t *)(t46), (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d12058 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab1f8, ((*(uint32_t *)(t46)) | t49) & (*(uint32_t *)(t46))));  /* table 101dab1f8, 64 entries */  /* 0x100d12084 */
    return 0;  /* 0x100d12084 */
L_100d12088:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0xb4c)) == a1)) goto L_100d120a8;  /* 0x100d120a4 */
    goto L_100d120c0;  /* 0x100d120a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab238, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0xb48)));  /* table 101dab238, 64 entries */  /* 0x100d120bc */
    return 0;  /* 0x100d120bc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0xb64)) == a1)) goto L_100d12128;  /* 0x100d120dc */
    goto L_100d12340;  /* 0x100d120dc */
    t50 = ((t1 == 0x20000 ? a4 : a4 | 0x440000) == (*(uint32_t *)(t46)) ? 1 : 0) & (*(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0xb49));  /* 0x100d120ec */
    t51 = (0x3f333333 | t50) ^ (*(uint32_t *)(t46)) | ((t50 ^ (*(uint32_t *)(t46))) & ~ 0x3f333333) ^ (*(uint32_t *)(t46));  /* 0x100d12104 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0xb64)) == a1)) goto L_100d12128;  /* 0x100d12124 */
    goto L_100d12340;  /* 0x100d12124 */
    t52 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0xb68)) == a1 ? 0 : ((/* adds */ 0) != (*(uint32_t *)(t46)) ? 1 : 0));  /* 0x100d12140 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab258, t52 ^ (*(uint32_t *)(t46))));  /* table 101dab258, 64 entries */  /* 0x100d12158 */
    return 0;  /* 0x100d12158 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t53 = sub_100d7bcf4(*(uint64_t *)(*(uint32_t *)(t46) + 0x1020f8000), *(uint32_t *)(t46), (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d12178 */
    /* decoy store removed: slot never read */
    t54 = sub_100d7bcf4(*(uint64_t *)(*(uint32_t *)(t46) + 0x1020f8000), *(uint32_t *)(t46), (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d12188 */
    t55 = ((*(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(t46)))) != (*(uint32_t *)(t46)) ? *(uint32_t *)(t46) : *(uint32_t *)(t46));  /* 0x100d121b0 */
    t56 = sub_100d7bcf4(*(uint64_t *)(*(uint32_t *)(t46) + 0x1020f8000), t55, (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d121b8 */
    /* 0x100d121d4: fcmp s0, s1 */
    /* 0x100d121d8: fcsel s0, s0, s1, ge */
    /* 0x100d121e0: fcmp s0, s1 */
    /* 0x100d121e4: fcsel s1, s0, s1, ge */
    /* 0x100d121f0: fsub s0, s1, s0 */
    t57 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(t56 + 0x4)))));  /* 0x100d121fc */
    t58 = sub_100de9998(t56, t55, (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d12204 */
    t59 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0xb60)) == a1 ? 0 : (t58 > (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57))) ? 1 : 0));  /* 0x100d12220 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab268, /* csinc */ 0));  /* table 101dab268, 64 entries */  /* 0x100d12238 */
    return 0;  /* 0x100d12238 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab268, /* csinc */ 0));  /* table 101dab268, 64 entries */  /* 0x100d12258 */
    return 0;  /* 0x100d12258 */
    t60 = sub_100d9d7c8(a1, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d12268 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x98) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0xb90);  /* 0x100d12270 */
    t61 = ((t1 == 0x20000 ? a4 : a4 | 0x440000) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57))) ? 1 : 0);  /* 0x100d12278 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab278, t61));  /* table 101dab278, 64 entries */  /* 0x100d1228c */
    return 0;  /* 0x100d1228c */
    t62 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0xb6c)) | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57)));  /* 0x100d12298 */
    /* decoy store removed: slot never read */
    if ((t62 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57))))) goto L_100d1230c;  /* 0x100d122b4 */
    t63 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0xb6c)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57))) ? 1 : 0);  /* 0x100d122c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab298, t63));  /* table 101dab298, 64 entries */  /* 0x100d122dc */
    return 0;  /* 0x100d122dc */
    *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x7e) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57));  /* 0x100d122e8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x6c)) == a1)) goto L_100d12364;  /* 0x100d12308 */
    goto L_100d12700;  /* 0x100d12308 */
    t64 = sub_100df6a5c(a1, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d12314 */
    t65 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0xb6c)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57))) ? 1 : 0);  /* 0x100d12320 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab298, t65));  /* table 101dab298, 64 entries */  /* 0x100d1233c */
    return 0;  /* 0x100d1233c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x6c)) == a1)) goto L_100d12364;  /* 0x100d12360 */
    goto L_100d12700;  /* 0x100d12360 */
    t66 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x98)) < (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57))) ? 1 : 0);  /* 0x100d1236c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab2b8, t66));  /* table 101dab2b8, 64 entries */  /* 0x100d12380 */
    return 0;  /* 0x100d12380 */
    t67 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x98)) < (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57))) ? 1 : 0);  /* 0x100d1238c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab2c8, t67));  /* table 101dab2c8, 64 entries */  /* 0x100d123a0 */
    return 0;  /* 0x100d123a0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0xb64)) == a1)) goto L_100d126e8;  /* 0x100d123c4 */
L_100d123c8:;
    t68 = sub_100d9e5a0(t51, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d123d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab3b8, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57))));  /* table 101dab3b8, 64 entries */  /* 0x100d123f0 */
    return 0;  /* 0x100d123f0 */
L_100d123f4:;
    *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x7b) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57));  /* 0x100d123f8 */
    /* decoy store removed: slot never read */
    if ((a2 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57))))) goto L_100d1241c;  /* 0x100d12418 */
    goto L_100d12720;  /* 0x100d12418 */
L_100d1241c:;
    t69 = ((t16 != 0x1 ? 0x3f333333 : 0x3f333333) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57))) ? 1 : 0);  /* 0x100d12420 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab3e8, t69));  /* table 101dab3e8, 64 entries */  /* 0x100d12434 */
    return 0;  /* 0x100d12434 */
L_100d12438:;
    *(uint8_t *)((t16 != 0x1 ? 0x3f333333 : 0x3f333333)) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57));  /* 0x100d12438 */
L_100d1243c:;
    return (uint64_t)*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57));  /* 0x100d1245c */
    /* decoy store removed: slot never read */
    t70 = *(uint64_t *)((*(uint64_t *)(t51 + 0x110)) + (((ax_dispatch(0x101dab3e8, t69)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57))) ? 1 : 0)));  /* 0x100d12474 */
    ax_indirect_jump(t70);  /* runtime-computed target */  /* 0x100d1247c */
    return 0;  /* 0x100d1247c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t51 + 0x100)) + (*(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x78))));  /* runtime-computed target */  /* 0x100d1249c */
    return 0;  /* 0x100d1249c */
    t71 = ((*(int8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x84)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57))) ? 1 : 0);  /* 0x100d124ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t51 + 0xe0)) + (t71)));  /* runtime-computed target */  /* 0x100d124c4 */
    return 0;  /* 0x100d124c4 */
    /* 0x100d124dc: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x88) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x650));  /* 0x100d124e0 */
    /* decoy store removed: slot never read */
    t72 = *(uint64_t *)((*(uint64_t *)(t51 + 0xe0)) + (((*(int8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x84)) == (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x650))) ? 1 : 0)));  /* 0x100d124fc */
    ax_indirect_jump(t72);  /* runtime-computed target */  /* 0x100d12504 */
    return 0;  /* 0x100d12504 */
    t73 = sub_100decf34(*(int8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x84), (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d12510 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t51 + 0xd0)) + (t73)));  /* runtime-computed target */  /* 0x100d12524 */
    return 0;  /* 0x100d12524 */
    t74 = (/* ubfx */ 0) + (/* csinc */ 0) ^ (/* ubfx */ 0) ^ (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x650))) - (/* ubfx */ 0) & (/* csinc */ 0);  /* 0x100d12548 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t51 + 0xc0)) + (t74 & (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x650))))));  /* runtime-computed target */  /* 0x100d12564 */
    return 0;  /* 0x100d12564 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t51 + 0xb0)) + (*(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0xd68))));  /* runtime-computed target */  /* 0x100d1257c */
    return 0;  /* 0x100d1257c */
    t75 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57))) | (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x650))) == (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x650))) ? 1 : 0);  /* 0x100d12590 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t51 + 0xa0)) + (t75)));  /* runtime-computed target */  /* 0x100d125a8 */
    return 0;  /* 0x100d125a8 */
    t76 = ((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(int8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x84)) - (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x650)));  /* 0x100d125b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t51 + 0x90)) + (*(uint8_t *)(t76))));  /* runtime-computed target */  /* 0x100d125cc */
    return 0;  /* 0x100d125cc */
    /* decoy store removed: slot never read */
    t77 = *(uint64_t *)((*(uint64_t *)(t51 + 0x70)) + (((/* adds */ 0) == (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x650))) ? 1 : 0)));  /* 0x100d125e4 */
    ax_indirect_jump(t77);  /* runtime-computed target */  /* 0x100d125ec */
    return 0;  /* 0x100d125ec */
L_100d125f0:;
    t78 = ((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(int8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x84)) - (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x650)));  /* 0x100d125f4 */
    /* 0x100d12604: fcmp s0, s1 */
    t79 = ((*(int8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x84)) > (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(t78)))) ? 1 : 0);  /* 0x100d12610 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t51 + 0x50)) + (t79)));  /* runtime-computed target */  /* 0x100d12624 */
    return 0;  /* 0x100d12624 */
L_100d12628:;
    t80 = (*(int8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x84)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(t78))));  /* 0x100d1262c */
    t81 = (*(int8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x84)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(t78))));  /* 0x100d12634 */
    t82 = sub_100dec4fc(((*(int8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x84)) + t81) - t80, (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d12644 */
    t83 = (t82 ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(t78))))) | (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x650)));  /* 0x100d1264c */
    t84 = (t83 | ((/* adds */ 0) >= (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x650))) ? 1 : 0)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(t78))));  /* 0x100d12654 */
    /* decoy store removed: slot never read */
    t85 = sub_100d9e5a0(t82, (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d12668 */
    t86 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57))) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(t78))));  /* 0x100d12670 */
    t87 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57))) | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(t78))));  /* 0x100d12674 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t51 + 0x20)) + ((t87 == t86 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d12698 */
    return 0;  /* 0x100d12698 */
    t88 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57))) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(t78))));  /* 0x100d126a0 */
    t89 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57))) | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(t78))));  /* 0x100d126a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t51 + 0x20)) + ((t89 == t88 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d126c8 */
    return 0;  /* 0x100d126c8 */
L_100d126cc:;
    t90 = *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(t78)))));  /* 0x100d126d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t51 + 0x10)) + (t90)));  /* runtime-computed target */  /* 0x100d126e4 */
    return 0;  /* 0x100d126e4 */
L_100d126e8:;
    /* decoy store removed: slot never read */
    t91 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x6b8)) + ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57))) | t84));  /* 0x100d126f0 */
    ax_indirect_jump(t91);  /* runtime-computed target */  /* 0x100d126fc */
    return 0;  /* 0x100d126fc */
L_100d12700:;
    t92 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x658)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(t78)))) ? 1 : 0);  /* 0x100d12708 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x698)) + (t92)));  /* runtime-computed target */  /* 0x100d1271c */
    return 0;  /* 0x100d1271c */
L_100d12720:;
    *(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x658)) = /* csinc */ 0;  /* 0x100d12730 */
    t93 = (((/* adds */ 0) >= (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x650))) ? 1 : 0) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(t78)))) ? 1 : 0);  /* 0x100d12738 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x678)) + (t93)));  /* runtime-computed target */  /* 0x100d1274c */
    return 0;  /* 0x100d1274c */
L_100d12750:;
    *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0xb48) = 0;  /* 0x100d12750 */
    /* decoy store removed: slot never read */
    t94 = *(uint64_t *)((*(uint64_t *)(t51)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(t78)))));  /* 0x100d1275c */
    ax_indirect_jump(t94);  /* runtime-computed target */  /* 0x100d12768 */
    return 0;  /* 0x100d12768 */
    t95 = ((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(int8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x84)) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(t78))));  /* 0x100d12770 */
    t96 = ((*(uint16_t *)(t95)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(t78)))) ? 1 : 0);  /* 0x100d1277c */
    /* decoy store removed: slot never read */
    t97 = *(uint64_t *)((*(uint64_t *)(t51 + 0x70)) + (((/* adds */ 0) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(t78)))) ? 1 : 0)));  /* 0x100d12794 */
    ax_indirect_jump(t97);  /* runtime-computed target */  /* 0x100d1279c */
    return 0;  /* 0x100d1279c */
L_100d127a0:;
    t98 = ((*(int8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + 0x84)) > (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (*(uint32_t *)(t78)))) ? 1 : 0);  /* 0x100d127a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t51 + 0x50)) + (t98)));  /* runtime-computed target */  /* 0x100d127bc */
    return 0;  /* 0x100d127bc */
L_100d127c0:;
    t99 = sub_1017d6224(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1468) + (t57)), (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d127c0 */
L_100d127c4:;
    t100 = sub_1017d68ec(t99, (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d127c4 */
L_100d127c8:;
    t101 = sub_1017d5b50(t100, (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), (((t1 == 0x20000 ? a4 : a4 | 0x440000) ^ 0x3f333333) == (t1 == 0x20000 ? a4 : a4 | 0x440000) ? a1 : 0), a3, a4, a5);  /* 0x100d127c8 */
L_100d120a8:;  /* target 0x100d120a8 was not a block leader */
    /* control continues at the address above */
L_100d120c0:;  /* target 0x100d120c0 was not a block leader */
    /* control continues at the address above */
L_100d12128:;  /* target 0x100d12128 was not a block leader */
    /* control continues at the address above */
L_100d1230c:;  /* target 0x100d1230c was not a block leader */
    /* control continues at the address above */
L_100d12340:;  /* target 0x100d12340 was not a block leader */
    /* control continues at the address above */
L_100d12364:;  /* target 0x100d12364 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d127cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d127cc */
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
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102081338)) == 0x0)) goto L_100d128c4;  /* 0x100d128c0 */
    goto L_100d12958;  /* 0x100d128c0 */
    *(uint8_t *)(0x101d94340) = 0x5b;  /* 0x100d128e8 */
    *(uint8_t *)(0x101d94340 + 0x1) = 0xff;  /* 0x100d12910 */
    *(uint8_t *)(0x101d9433c) = 0x5d;  /* 0x100d12934 */
    *(uint8_t *)(0x101d9433c + 0x1) = 0xff;  /* 0x100d12954 */
    *(uint64_t *)(0x102081338) = 0x1;  /* 0x100d1295c */
    /* [x21 + 0xce] = 0x1; (untracked base) */  /* 0x100d129a8 */
    /* ldrb w9, [x21 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab408, x0));  /* table 101dab408, 64 entries */  /* 0x100d129c0 */
    return 0;  /* 0x100d129c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d9c6f0(x21, a0, 0x0, a3, a4, a5);  /* 0x100d129ec */
    /* decoy store removed: slot never read */
    /* 0x100d129f8: fmov s0, #-1.00000000 */
    /* decoy store removed: slot never read */
    t2 = sub_100d93044(a0, 0x0, 0x1, a3, a4, a5);  /* 0x100d12a10 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = s0;  /* 0x100d12a14 */
    /* decoy store removed: slot never read */
    /* ldr w23, [x21 + 0x118] (untracked base) */
    /* ldr s8, [x21 + 0x11c] (untracked base) */
    /* 0x100d12a20: fmov s9, w23 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((fp - x0) + -0x100)) == x0)) goto L_100d12a78;  /* 0x100d12a4c */
    /* ldr s2, [x21 + 0x150] (untracked base) */
    /* 0x100d12a54: fcmp s3, s2 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((fp - x0) + -0x100)) < 0)) goto L_100d12a70;  /* 0x100d12a6c */
    goto L_100d12a78;  /* 0x100d12a6c */
    /* 0x100d12a70: fsub s2, s2, s3 */
    /* 0x100d12a74: fadd s8, s8, s2 */
    /* 0x100d12a84: fmov s6, #2.00000000 */
    /* 0x100d12a88: fmadd s2, s2, s6, s0 */
    /* 0x100d12a8c: fmadd s3, s3, s6, s1 */
    /* 0x100d12a90: fmov s0, s4 */
    /* 0x100d12a94: fmov s1, s5 */
    t3 = sub_100dc8bd4(t2, 0x0, 0x1, a3, a4, a5);  /* 0x100d12a98 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1)));  /* 0x100d12a9c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1)));  /* 0x100d12a9c */
    /* 0x100d12aa0: fadd s0, s0, s9 */
    /* 0x100d12aa4: fadd s1, s8, s1 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = x0;  /* 0x100d12aa8 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x4) = *(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1)));  /* 0x100d12aac */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0xc) = *(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1)));  /* 0x100d12aac */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0xc) = *(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1)));  /* 0x100d12ab0 */
    t4 = sub_100dc9ad0((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, 0x0, 0x1, a3, a4, a5);  /* 0x100d12ac0 */
    t5 = sub_100dc9c3c(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, *(uint32_t *)((fp - (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1))))))) + -0x100), *(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1))))), *(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1))))), a4, a5);  /* 0x100d12adc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab438, t5));  /* table 101dab438, 64 entries */  /* 0x100d12af0 */
    return 0;  /* 0x100d12af0 */
    goto L_100d12bf4;  /* 0x100d12af8 */
L_100d12afc:;
    t6 = sub_100d1131c(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, *(uint32_t *)((fp - (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1))))))) + -0x100), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)((fp - (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1))))))) + -0x100), a5);  /* 0x100d12b18 */
    t7 = (*(uint8_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10)) & (*(uint8_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10));  /* 0x100d12b28 */
    t8 = (*(uint8_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10)) & ~ (*(uint8_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d12b2c */
    t9 = (t7 != (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1)))))) ? *(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1))))) : /* cinc */ 0);  /* 0x100d12b44 */
    /* 0x100d12b48: fmov s0, #1.00000000 */
    t10 = sub_100d89ffc(t9, *(uint32_t *)((fp - (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1))))))) + -0x100), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)((fp - (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1))))))) + -0x100), a5);  /* 0x100d12b4c */
    t11 = sub_100d93cb8(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, *(uint32_t *)((fp - (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1))))))) + -0x100), *(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1))))), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)((fp - (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1))))))) + -0x100), a5);  /* 0x100d12b60 */
    t12 = sub_100d93a34(t10, *(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x8))), *(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1))))), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)((fp - (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1))))))) + -0x100), a5);  /* 0x100d12b7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab448, *(uint8_t *)(x25 + 0x2760)));  /* table 101dab448, 64 entries */  /* 0x100d12b94 */
    return 0;  /* 0x100d12b94 */
    t13 = sub_100dfc754(*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x8))) + 0x101d94000, *(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x8))) + 0x101d94000, *(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1))))), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)((fp - (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)((x25 + 0x2760) + (*(uint32_t *)(a1))))))) + -0x100), a5);  /* 0x100d12ba8 */
    /* 0x100d12bb4: fadd v1.2s, v1.2s, v0.2s */
    *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10))) + -0x100)) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10);  /* 0x100d12bc0 */
    /* 0x100d12bc4: fsub v0.2s, v2.2s, v0.2s */
    *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10))) + -0x100)) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10);  /* 0x100d12bd0 */
    t14 = sub_100d93270(*(uint64_t *)((fp - (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10))) + -0x100), *(uint64_t *)((fp - (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10))) + -0x100), *(uint64_t *)((fp - (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10))) + -0x100), *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10), ((uint64_t)ax_frame) + 0x0, (x25 + 0x2760) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)));  /* 0x100d12bf0 */
L_100d12bf4:;
    return (uint64_t)t6;  /* 0x100d12c18 */
    goto L_100d127cc;  /* 0x100d12c20 */
L_100d127cc:;  /* target 0x100d127cc was not a block leader */
    /* control continues at the address above */
L_100d128c4:;  /* target 0x100d128c4 was not a block leader */
    /* control continues at the address above */
L_100d12958:;  /* target 0x100d12958 was not a block leader */
    /* control continues at the address above */
L_100d12a70:;  /* target 0x100d12a70 was not a block leader */
    /* control continues at the address above */
L_100d12a78:;  /* target 0x100d12a78 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d12c24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d12c24 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* ldr s8, [x19 + 0xc90] (untracked base) */
    /* [x19 + 0xc90] = 0; (untracked base) */  /* 0x100d12c4c */
    /* decoy store removed: slot never read */
    t1 = sub_100d127cc(a0, sp + x0, x0, a3, a4, a5);  /* 0x100d12c5c */
    /* [x19 + 0xc90] = x0; (untracked base) */  /* 0x100d12c60 */
    return (uint64_t)t1;  /* 0x100d12c74 */
}

uint64_t sub_100d12c78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d12c78 */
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
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* [x21 + 0xce] = 0x1; (untracked base) */  /* 0x100d12cb0 */
    /* ldrb w9, [x21 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab458, x0));  /* table 101dab458, 64 entries */  /* 0x100d12cfc */
    return 0;  /* 0x100d12cfc */
L_100d12d00:;
    /* 0x100d12d08: fcmp s0, #0.0 */
    /* 0x100d12d10: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab468, /* csinc */ 0));  /* table 101dab468, 64 entries */  /* 0x100d12d28 */
    return 0;  /* 0x100d12d28 */
L_100d12d2c:;
    t1 = sub_100d9c6f0(x21, a0, *(uint32_t *)(a1), a3, a4, a5);  /* 0x100d12d3c */
    /* 0x100d12d48: movi d2, #0000000000000000 */
    /* 0x100d12d4c: movi d3, #0000000000000000 */
    t2 = sub_100dc8bd4(t1, a0, *(uint32_t *)(a1), a3, a4, a5);  /* 0x100d12d50 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x8, [x21 + 0x118] (untracked base) */
    /* decoy store removed: slot never read */
    /* 0x100d12d60: fmov d2, x8 */
    /* 0x100d12d68: fadd v0.2s, v0.2s, v2.2s */
    /* decoy store removed: slot never read */
    /* 0x100d12d74: fmov s0, #-1.00000000 */
    t3 = sub_100dc9ad0(fp - (*(uint32_t *)(a1)), a0, *(uint32_t *)(a1), a3, a4, a5);  /* 0x100d12d78 */
    t4 = (a2 >> (*(uint32_t *)(a1))) & (*(uint32_t *)(a1)) - (a2 >> (*(uint32_t *)(a1))) & (*(uint32_t *)(a1)) + (*(uint32_t *)(a1));  /* 0x100d12d8c */
    t5 = sub_100dc9c3c(sp + (*(uint32_t *)(a1)), t1, *(uint32_t *)(a1), t4, a4, a5);  /* 0x100d12d98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab478, t5));  /* table 101dab478, 64 entries */  /* 0x100d12dac */
    return 0;  /* 0x100d12dac */
L_100d12db0:;
    goto L_100d12de4;  /* 0x100d12db4 */
L_100d12db8:;
    t6 = sub_100d1131c(sp + (*(uint32_t *)(a1)), t1, sp + (*(uint32_t *)(a1)), sp + (*(uint32_t *)(a1)), *(uint32_t *)(a1), a5);  /* 0x100d12dcc */
    t7 = sub_100d93cb8(sp + (*(uint32_t *)(a1)), t1, *(uint32_t *)(a1), sp + (*(uint32_t *)(a1)), *(uint32_t *)(a1), a5);  /* 0x100d12de0 */
L_100d12de4:;
    return (uint64_t)t6;  /* 0x100d12df8 */
L_100d12dfc:;
    t8 = sub_1017d6d58(t6, t1, *(uint32_t *)(a1), sp + (*(uint32_t *)(a1)), *(uint32_t *)(a1), a5);  /* 0x100d12dfc */
}

uint64_t sub_100d12e00(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d12e00 */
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
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* [x20 + 0xce] = 0x1; (untracked base) */  /* 0x100d12e44 */
    /* ldrb w9, [x20 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab488, x0));  /* table 101dab488, 64 entries */  /* 0x100d12e9c */
    return 0;  /* 0x100d12e9c */
L_100d12ea0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d9c6f0(x20, a0, 0x0, a3, a4, a5);  /* 0x100d12eb8 */
    /* ldr x8, [x20 + 0x118] (untracked base) */
    /* decoy store removed: slot never read */
    /* 0x100d12ec8: fmov d0, x8 */
    /* 0x100d12ed4: fadd v0.2s, v2.2s, v0.2s */
    /* decoy store removed: slot never read */
    t2 = sub_100df09cc(t1, a0, 0x0, a3, a4, a5);  /* 0x100d12edc */
    /* 0x100d12ee4: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: lt */ 0)) {
    L_100d12f00:;
        /* ldr s0, [x25 + 0xc90] (untracked base) */
        goto L_100d12f0c;  /* 0x100d12f04 */
    }
    /* 0x100d12f08: fmov s0, #-1.00000000 */
L_100d12f0c:;
    t3 = sub_100dc9ad0(fp - x0, a0, 0x0, a3, a4, a5);  /* 0x100d12f10 */
    t4 = sub_100dc9c3c(fp - x0, t1, x0, x0, a4, a5);  /* 0x100d12f24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab4a8, t4));  /* table 101dab4a8, 64 entries */  /* 0x100d12f38 */
    return 0;  /* 0x100d12f38 */
L_100d12f3c:;
    goto L_100d13010;  /* 0x100d12f40 */
L_100d12f44:;
    t5 = sub_100d1131c(fp - x0, t1, fp - x0, fp - x0, x0, a5);  /* 0x100d12f58 */
    /* 0x100d12f88: fmov s0, #1.00000000 */
    t6 = sub_100d89ffc(((*(uint8_t *)(((uint64_t)ax_frame) + 0x76)) & (*(uint8_t *)(((uint64_t)ax_frame) + 0x77)) != x0 ? x0 : /* cinc */ 0), t1, fp - x0, fp - x0, x0, a5);  /* 0x100d12f8c */
    /* 0x100d12f94: fmov s0, #1.00000000 */
    t7 = sub_100d89ffc(x0, t1, fp - x0, fp - x0, x0, a5);  /* 0x100d12f9c */
    t8 = sub_100d93cb8(fp - x0, t1, x0, fp - x0, x0, a5);  /* 0x100d12fb0 */
    /* ldr s4, [x25 + 0xc94] (untracked base) */
    t9 = sub_100d93a34(t6, x0, x0, fp - x0, x0, a5);  /* 0x100d12fc8 */
    /* ldr x0, [x20 + 0x2c8] (untracked base) */
    /* 0x100d12fdc: ld1r {v1.2s}, [x8] */
    /* 0x100d12fe0: fsub v0.2s, v0.2s, v1.2s */
    /* 0x100d12fe4: movi v1.2s, #0x3f, lsl #24 */
    /* 0x100d12fe8: fmul v0.2s, v0.2s, v1.2s */
    /* 0x100d12fec: fcmle v1.2s, v0.2s, #0.0 */
    /* 0x100d12ff8: fadd v0.2s, v1.2s, v0.2s */
    /* 0x100d13000: fmov s2, #1.00000000 */
    t10 = sub_100ce39d0(x0, t7, a1, fp - x0, x0, a5);  /* 0x100d1300c */
L_100d13010:;
    return (uint64_t)t5;  /* 0x100d1302c */
}

uint64_t sub_100d13030(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d13030 */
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
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x100];
    /* decoy store removed: slot never read */
    /* ldr s0, [x23 + 0x1150] (untracked base) */
    /* 0x100d13078: fadd s1, s0, s1 */
    /* 0x100d1307c: fadd s0, s0, s2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr d2, [x22 + 0x218] (untracked base) */
    /* ldr d3, [x22 + 0x210] (untracked base) */
    /* 0x100d1309c: fsub v2.2s, v2.2s, v3.2s */
    /* 0x100d130a0: fmul v2.2s, v2.2s, v2.s[1] */
    /* 0x100d130a8: fmov s3, w9 */
    /* 0x100d130ac: fsub s1, s1, s3 */
    /* 0x100d130b0: fmov s3, w10 */
    /* 0x100d130b4: fsub s0, s0, s3 */
    /* 0x100d130b8: fmul s0, s1, s0 */
    /* 0x100d130bc: fdiv s0, s2, s0 */
    /* 0x100d130c0: fmov s1, #1.50000000 */
    /* 0x100d130c4: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: mi */ 0)) {
        goto L_100d13154;  /* 0x100d13120 */
        /* 0x100d13128: ext v1.16b, v0.16b, v0.16b, #8 */
        /* 0x100d1312c: fsub v1.2s, v1.2s, v0.2s */
        /* 0x100d13130: fmov v2.2s, #-0.25000000 */
        /* 0x100d13134: fmul v1.2s, v1.2s, v2.2s */
        /* 0x100d13138: fcvtzs v1.2s, v1.2s */
        /* 0x100d1313c: scvtf v1.2s, v1.2s */
        /* 0x100d13144: fsub v2.4s, v0.4s, v1.4s */
        /* 0x100d13148: fadd v0.4s, v0.4s, v1.4s */
        /* decoy store removed: slot never read */
        t1 = sub_100dc9c3c(fp - (*(uint64_t *)(a1)), a0, *(uint64_t *)(a1), *(uint64_t *)(a1), a4, a5);  /* 0x100d13164 */
        t2 = sub_100d1131c(fp - (*(uint64_t *)(a1)), a0, fp - (*(uint64_t *)(a1)), fp - (*(uint64_t *)(a1)), *(uint64_t *)(a1), a5);  /* 0x100d13180 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101dab000) + (t1)));  /* runtime-computed target */  /* 0x100d13198 */
        return 0;  /* 0x100d13198 */
        /* 0x100d131ac: fmov s0, #1.00000000 */
        t3 = sub_100d89ffc(0 /* unrenderable argument */, a0, fp - (*(uint64_t *)(a1)), fp - (*(uint64_t *)(a1)), *(uint64_t *)(a1), a5);  /* 0x100d131b0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101dab000) + (*(uint8_t *)(((uint64_t)ax_frame) + 0x8f))));  /* runtime-computed target */  /* 0x100d131c8 */
        return 0;  /* 0x100d131c8 */
        /* ldr x0, [x22 + 0x2c8] (untracked base) */
        /* 0x100d131e0: movi d0, #0000000000000000 */
        t4 = sub_100c54004(x0, fp - (*(uint64_t *)(a1)), (fp - (*(uint64_t *)(a1))) + (*(uint64_t *)(a1)), t3, *(uint64_t *)(a1), a5);  /* 0x100d131e8 */
        t5 = sub_100d93cb8(fp - (*(uint64_t *)(a1)), a0, *(uint64_t *)(a1), t3, *(uint64_t *)(a1), a5);  /* 0x100d131f8 */
        /* 0x100d131fc: fmov s0, #1.00000000 */
        t6 = sub_100d89ffc(*(uint64_t *)(a1), a0, *(uint64_t *)(a1), t3, *(uint64_t *)(a1), a5);  /* 0x100d13204 */
        /* ldr s0, [x23 + 0x1150] (untracked base) */
        /* 0x100d13210: fmov s1, #0.50000000 */
        /* 0x100d13214: fmul s0, s0, s1 */
        /* 0x100d13220: fmov s2, #-1.00000000 */
        /* 0x100d13224: fmadd s0, s0, s1, s2 */
        /* ldr x0, [x22 + 0x2c8] (untracked base) */
        /* 0x100d13230: fadd v1.2s, v1.2s, v2.2s */
        /* 0x100d13234: movi v2.2s, #0x3f, lsl #24 */
        /* 0x100d13238: fmul v1.2s, v1.2s, v2.2s */
        /* 0x100d1323c: movi v2.2s, #0xbf, lsl #24 */
        /* 0x100d13240: fadd v1.2s, v1.2s, v2.2s */
        /* 0x100d13244: dup v0.2s, v0.s[0] */
        /* 0x100d13248: fadd v2.2s, v1.2s, v0.2s */
        /* decoy store removed: slot never read */
        /* 0x100d13250: fsub v0.2s, v1.2s, v0.2s */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100d13264: fmov s0, #1.00000000 */
        t7 = sub_100c53b8c(x0, fp - (*(uint64_t *)(a1)), sp + (*(uint64_t *)(a1)), t6, *(uint64_t *)(a1), a5);  /* 0x100d1326c */
        /* ldr x0, [x22 + 0x2c8] (untracked base) */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100d13294: fmov s0, #1.00000000 */
        t8 = sub_100c53b8c(x0, fp - (*(uint64_t *)(a1)), sp + (*(uint64_t *)(a1)), t6, *(uint64_t *)(a1), a5);  /* 0x100d1329c */
        return (uint64_t)t2;  /* 0x100d132b8 */
    }
    /* control continues at the address above */
L_100d13154:;  /* target 0x100d13154 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d132bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d132bc */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x64) = *(uint64_t *)(a1);  /* 0x100d13304 */
    /* 0x100d1330c: fmov d0, x9 */
    /* 0x100d13310: ld1r {v1.2s}, [x8] */
    /* 0x100d13314: fadd v0.2s, v1.2s, v0.2s */
    /* decoy store removed: slot never read */
    t1 = sub_100dc9c3c(((uint64_t)ax_frame) + 0x64, a0, 0x0, 0x0, a4, a5);  /* 0x100d1332c */
    t2 = sub_100d1131c(((uint64_t)ax_frame) + 0x64, a0, ((uint64_t)ax_frame) + 0x63, ((uint64_t)ax_frame) + 0x62, 0x0, a5);  /* 0x100d13348 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab4e8, t1));  /* table 101dab4e8, 64 entries */  /* 0x100d133b0 */
    return 0;  /* 0x100d133b0 */
    /* 0x100d133dc: fmov s0, #1.00000000 */
    t3 = sub_100d89ffc(((*(uint8_t *)(((uint64_t)ax_frame) + 0x62)) & (*(uint8_t *)(((uint64_t)ax_frame) + 0x63)) != 0x1 ? 0x17 : /* cinc */ 0), a0, ((uint64_t)ax_frame) + 0x63, ((uint64_t)ax_frame) + 0x62, 0x0, a5);  /* 0x100d133e0 */
    /* 0x100d133e8: fmov s0, #1.00000000 */
    t4 = sub_100d89ffc(0x0, a0, ((uint64_t)ax_frame) + 0x63, ((uint64_t)ax_frame) + 0x62, 0x0, a5);  /* 0x100d133f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab4f8, *(uint8_t *)(((uint64_t)ax_frame) + 0x63)));  /* table 101dab4f8, 64 entries */  /* 0x100d1340c */
    return 0;  /* 0x100d1340c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab508, *(uint8_t *)(((uint64_t)ax_frame) + 0x62)));  /* table 101dab508, 64 entries */  /* 0x100d13424 */
    return 0;  /* 0x100d13424 */
    /* ldr x0, [x19 + 0x2c8] (untracked base) */
    /* 0x100d13434: movi d0, #0000000000000000 */
    t5 = sub_100c54004(x0, ((uint64_t)ax_frame) + 0x64, (uint64_t)(((uint64_t)ax_frame) + 0x64) + 0x8, t3, 0x0, a5);  /* 0x100d13440 */
    t6 = sub_100d93cb8(((uint64_t)ax_frame) + 0x64, a0, 0x2, t3, 0x0, a5);  /* 0x100d13450 */
    /* ldr x0, [x19 + 0x2c8] (untracked base) */
    /* ldrb w8, [x19 + 0xcf] (untracked base) */
    /* 0x100d1346c: fmov s2, #1.00000000 */
    t7 = sub_100ce39d0(x0, t4, 0 /* unrenderable argument */, t3, 0x0, a5);  /* 0x100d13474 */
    t8 = sub_100dc7b20(t7, t4, 0 /* unrenderable argument */, t3, 0x0, a5);  /* 0x100d13478 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab518, t8));  /* table 101dab518, 64 entries */  /* 0x100d1348c */
    return 0;  /* 0x100d1348c */
    /* 0x100d13490: fmov s0, #-1.00000000 */
    t9 = sub_100ded6ac(*(uint64_t *)(a1), t4, 0 /* unrenderable argument */, t3, 0x0, a5);  /* 0x100d13498 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab528, t9));  /* table 101dab528, 64 entries */  /* 0x100d134ac */
    return 0;  /* 0x100d134ac */
L_100d134b0:;
    t10 = sub_100da2fd8(x19, t4, 0 /* unrenderable argument */, t3, 0x0, a5);  /* 0x100d134b4 */
L_100d134b8:;
    return (uint64_t)t2;  /* 0x100d134d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint64_t *)(a1) + 0x101dab000) + (((*(uint32_t *)(*(uint64_t *)(a1) + 0x102081000)) == (*(uint64_t *)(a1)) ? 1 : 0)));  /* 0x100d13500 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100d1352c */
    return 0;  /* 0x100d1352c */
L_100d13530:;
    *(uint8_t *)(*(uint64_t *)(a1) + 0x101d94000) = (*(uint8_t *)(*(uint64_t *)(a1) + 0x101d94000)) ^ (*(uint64_t *)(a1));  /* 0x100d13540 */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x1) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x1)) ^ (*(uint64_t *)(a1));  /* 0x100d13550 */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x2) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x2)) ^ (*(uint64_t *)(a1));  /* 0x100d13560 */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x3) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x3)) ^ (*(uint64_t *)(a1));  /* 0x100d1356c */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x4) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x4)) ^ (*(uint64_t *)(a1));  /* 0x100d1357c */
    t12 = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x5)) - (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x5)) & (*(uint64_t *)(a1));  /* 0x100d13588 */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x5) = t12 - (*(uint64_t *)(a1));  /* 0x100d13590 */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x6) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x6)) ^ (*(uint64_t *)(a1));  /* 0x100d135a0 */
    t13 = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x7)) & (*(uint64_t *)(a1)) | (*(uint64_t *)(a1)) & ~ (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x7));  /* 0x100d135b8 */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x7) = t13;  /* 0x100d135c0 */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x8) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x8)) ^ (*(uint64_t *)(a1));  /* 0x100d135cc */
    t14 = (*(uint64_t *)(a1)) & ~ (*(uint8_t *)(*(uint64_t *)(a1) + 0x101d94000)) | (*(uint8_t *)(*(uint64_t *)(a1) + 0x101d94000)) & (*(uint64_t *)(a1));  /* 0x100d135ec */
    *(uint8_t *)(*(uint64_t *)(a1) + 0x101d94000) = t14;  /* 0x100d135f0 */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x1) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x1)) ^ (*(uint64_t *)(a1));  /* 0x100d135fc */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x2) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x2)) ^ (*(uint64_t *)(a1));  /* 0x100d13608 */
    t15 = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x3)) | (*(uint64_t *)(a1)) & (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x3)) | (*(uint64_t *)(a1));  /* 0x100d1361c */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x3) = t15;  /* 0x100d13620 */
    /* 0x100d13630: bfxil w13, w12, #0, #6 */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x4) = (*(uint64_t *)(a1)) & ~ (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x4)) ^ (*(uint64_t *)(a1));  /* 0x100d1363c */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x5) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x5)) ^ (*(uint64_t *)(a1));  /* 0x100d1364c */
    t16 = (*(uint64_t *)(a1)) & ~ (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x6)) | (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x6)) & (*(uint64_t *)(a1));  /* 0x100d13664 */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x6) = t16 ^ (*(uint64_t *)(a1));  /* 0x100d1366c */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x7) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x7)) ^ (*(uint64_t *)(a1));  /* 0x100d1367c */
    *(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x8) = (*(uint8_t *)((*(uint64_t *)(a1) + 0x101d94000) + 0x8)) ^ (*(uint64_t *)(a1));  /* 0x100d1368c */
L_100d13690:;
    *(uint64_t *)(*(uint64_t *)(a1) + 0x102081000) = *(uint64_t *)(a1);  /* 0x100d13694 */
    { /* branch to 0x100d9c6f0 outside this function */ }  /* 0x100d136a8 */
}

uint64_t sub_100d136ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d136ac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t d18 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    if ((a1 > (*(uint32_t *)(a0 + 0x22c)))) goto L_100d13844;  /* 0x100d1374c */
L_100d13750:;
    /* 0x100d1375c: fcmp s16, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x22c) + 0x101dab000) + ((a1 < (*(uint32_t *)(a0 + 0x22c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d13774 */
    return 0;  /* 0x100d13774 */
L_100d13778:;
    /* 0x100d1377c: fmov s18, #0.50000000 */
    /* 0x100d13780: fmadd s17, s17, s18, s18 */
    /* 0x100d13784: fcvtzs s17, s17 */
    /* 0x100d13788: scvtf s17, s17 */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint32_t *)(a0 + 0x22c) + 0x101dab000) + (((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)(a0 + 0x64)) ? 1 : 0)));  /* 0x100d137a0 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d137a8 */
    return 0;  /* 0x100d137a8 */
L_100d137ac:;
    /* 0x100d137b0: fmadd s18, s19, s18, s18 */
    /* 0x100d137b4: fcvtzs s18, s18 */
    /* 0x100d137b8: scvtf s18, s18 */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint32_t *)(a0 + 0x22c) + 0x101dab000) + ((a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc98)) ? 1 : 0)));  /* 0x100d137cc */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d137d4 */
    return 0;  /* 0x100d137d4 */
L_100d137d8:;
    /* 0x100d137d8: fadd s1, s0, s5 */
    /* 0x100d137dc: fsub s2, s1, s17 */
    /* 0x100d137e0: fsub s1, s2, s16 */
    /* 0x100d137e4: fcmp s0, s1 */
    /* 0x100d137e8: fcsel s0, s0, s1, ge */
    /* 0x100d137ec: fadd s1, s3, s18 */
    /* 0x100d137f0: fsub s3, s4, s17 */
    goto L_100d13838;  /* 0x100d137f4 */
L_100d137f8:;
    /* 0x100d137f8: movi d18, #0000000000000000 */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint32_t *)(a0 + 0x22c) + 0x101dab000) + ((a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc98)) ? 1 : 0)));  /* 0x100d1380c */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d13814 */
    return 0;  /* 0x100d13814 */
L_100d13818:;
    /* 0x100d13818: fadd s3, s1, s7 */
    /* 0x100d1381c: fadd s0, s6, s17 */
    /* 0x100d13820: fadd s1, s1, s17 */
    /* 0x100d13824: fsub s3, s3, s17 */
    /* 0x100d13828: fsub s4, s3, s16 */
    /* 0x100d1382c: fcmp s1, s4 */
    /* 0x100d13830: fcsel s1, s1, s4, ge */
    /* 0x100d13834: fsub s2, s2, s17 */
L_100d13838:;
    return (uint64_t)a0;  /* 0x100d13840 */
L_100d13844:;
    t4 = sub_1017d7a80(a0, a1, a2, a3, a4, a5);  /* 0x100d13844 */
L_100d13848:;
    t5 = sub_1017d7460(t4, a1, a2, a3, a4, a5);  /* 0x100d13848 */
}

uint64_t sub_100d1384c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d1384c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081340)) == 0x0)) goto L_100d138ec;  /* 0x100d138e8 */
    goto L_100d13a38;  /* 0x100d138e8 */
    *(uint8_t *)(0x101d94381) = 0x22222223;  /* 0x100d138fc */
    *(uint8_t *)(0x101d94381 + 0x1) = 0x53;  /* 0x100d1390c */
    *(uint8_t *)(0x101d94381 + 0x2) = 0x43;  /* 0x100d1391c */
    *(uint8_t *)(0x101d94381 + 0x3) = 0x52;  /* 0x100d1392c */
    *(uint8_t *)(0x101d94381 + 0x4) = 0xffffff4f;  /* 0x100d13938 */
    /* 0x100d13948: bfxil w13, w12, #0, #7 */
    *(uint8_t *)(0x101d94381 + 0x5) = 0xffffff61;  /* 0x100d13950 */
    *(uint8_t *)(0x101d94381 + 0x6) = 0x4c;  /* 0x100d13974 */
    *(uint8_t *)(0x101d94381 + 0x7) = 0x59;  /* 0x100d13984 */
    *(uint8_t *)(0x101d94381 + 0x8) = 0x0;  /* 0x100d13994 */
    *(uint8_t *)(0x101d9436f) = 0xffffff23;  /* 0x100d139a8 */
    *(uint8_t *)(0x101d9436f + 0x1) = 0x7f;  /* 0x100d139c0 */
    *(uint8_t *)(0x101d9436f + 0x2) = 0x43;  /* 0x100d139d0 */
    *(uint8_t *)(0x101d9436f + 0x3) = 0x52;  /* 0x100d139dc */
    *(uint8_t *)(0x101d9436f + 0x4) = 0xffffffffffffffff;  /* 0x100d139f0 */
    *(uint8_t *)(0x101d9436f + 0x5) = 0x6f;  /* 0x100d13a08 */
    *(uint8_t *)(0x101d9436f + 0x6) = 0x4c;  /* 0x100d13a14 */
    *(uint8_t *)(0x101d9436f + 0x7) = 0x58;  /* 0x100d13a24 */
    *(uint8_t *)(0x101d9436f + 0x8) = 0x0;  /* 0x100d13a34 */
    *(uint64_t *)(0x102081340) = 0x1;  /* 0x100d13a3c */
    t1 = sub_100d9c6f0(x23, (a0 == 0x0 ? 0x101d9436f : 0x101d94381), 0x0, a3, a4, a5);  /* 0x100d13a78 */
    t2 = sub_100d136ac(x23, a0, 0x0, a3, a4, a5);  /* 0x100d13a88 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = s0;  /* 0x100d13a8c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
        /* ldr w8, [x23 + 0x14] (untracked base) */
        /* ldrb w9, [x23 + 0xc8] (untracked base) */
        /* decoy store removed: slot never read */
        if ((a0 == 0x1)) goto L_100d13af0;  /* 0x100d13aec */
        goto L_100d13b80;  /* 0x100d13aec */
        goto L_100d13b10;  /* 0x100d13af4 */
    }
    /* ldrb w9, [x23 + 0xc9] (untracked base) */
L_100d13b10:;
    /* 0x100d13b1c: fsub s0, s0, s1 */
    /* 0x100d13b28: fmov s3, #2.00000000 */
    /* 0x100d13b30: fcvtzs x8, s4 */
    /* 0x100d13b34: fmadd s1, s2, s3, s1 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0x0;  /* 0x100d13b38 */
    /* 0x100d13b3c: fcvtzs x4, s0 */
    /* 0x100d13b40: fcvtzs x5, s1 */
    t3 = sub_100d13b84(((uint64_t)ax_frame) + 0x0, t1, a0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100d13b54 */
    /* 0x100d13b5c: scvtf s0, x8 */
    *(uint64_t *)((x23 + 0x0) + 0x98) = *(uint32_t *)((x23 + 0x0) + 0x98);  /* 0x100d13b60 */
    return (uint64_t)t3;  /* 0x100d13b7c */
    t4 = sub_1017d7e5c(t3, t1, a0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100d13b80 */
L_100d138ec:;  /* target 0x100d138ec was not a block leader */
    /* control continues at the address above */
L_100d13a38:;  /* target 0x100d13a38 was not a block leader */
    /* control continues at the address above */
L_100d13af0:;  /* target 0x100d13af0 was not a block leader */
    /* control continues at the address above */
L_100d13b80:;  /* target 0x100d13b80 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d13b84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d13b84 */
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
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x210];
    /* decoy store removed: slot never read */
    /* ldrb w10, [x25 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab5b8, x0));  /* table 101dab5b8, 64 entries */  /* 0x100d13d10 */
    return 0;  /* 0x100d13d10 */
L_100d13d14:;
    /* 0x100d13d28: fsub s0, s0, s1 */
    /* 0x100d13d30: fsub s1, s1, s2 */
    /* 0x100d13d34: fcmp s0, #0.0 */
    /* 0x100d13d3c: fcmp s1, #0.0 */
    /* 0x100d13d4c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101dab5c8, (/* cinc */ 0) - (/* flags not traced: ls */ 0 ? 0 : (/* flags not traced: ls */ 0 ? 1 : 0)) & (*(uint32_t *)(a0 + 0xc)));  /* 0x100d13d68 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d13d70 */
    return 0;  /* 0x100d13d70 */
L_100d13d74:;
    /* 0x100d13d7c: fcmp s1, s0 */
    /* 0x100d13d80: ccmp w2, #1, #0, mi */
    /* decoy store removed: slot never read */
    /* 0x100d13d94: fmov s8, #1.00000000 */
    if ((/* flags not traced: eq */ 0)) {
        goto L_100d13de0;  /* 0x100d13d9c */
    }
    /* 0x100d13da4: fadd s2, s0, s0 */
    /* 0x100d13da8: fmov s3, #1.00000000 */
    /* 0x100d13dac: fmaxnm s2, s2, s3 */
    /* 0x100d13db0: fdiv s2, s1, s2 */
    /* 0x100d13db4: fcmp s2, #0.0 */
    /* 0x100d13dbc: fcmp s2, s3 */
    /* 0x100d13dc0: fcsel s8, s3, s2, gt */
    /* 0x100d13dc4: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab5e8, (/* flags not traced: ls */ 0 ? 0 : (/* flags not traced: pl */ 0 ? 1 : 0))));  /* table 101dab5e8, 64 entries */  /* 0x100d13ddc */
    return 0;  /* 0x100d13ddc */
L_100d13de0:;
    /* decoy store removed: slot never read */
    /* 0x100d13df8: fcmp s0, s1 */
    /* 0x100d13dfc: fcsel s0, s0, s1, mi */
    /* 0x100d13e00: fmov s1, #0.50000000 */
    /* 0x100d13e04: fmul s0, s0, s1 */
    /* 0x100d13e08: fcmp s2, s0 */
    /* 0x100d13e0c: fcsel s0, s2, s0, mi */
    /* 0x100d13e10: fcvtzs s0, s0 */
    /* 0x100d13e14: scvtf s0, s0 */
    /* 0x100d13e1c: fadd s1, s1, s0 */
    /* 0x100d13e20: fadd s2, s2, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d13e2c: fsub s3, s3, s0 */
    /* 0x100d13e30: fsub s4, s4, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d13e38: fsub s0, s3, s1 */
    /* 0x100d13e3c: fsub s1, s4, s2 */
    /* 0x100d13e44: fcsel s10, s0, s1, eq */
    /* decoy store removed: slot never read */
    if (((a2 > (*(uint32_t *)(a0)) ? a5 : a4) < (*(uint32_t *)(a0)))) goto L_100d142f4;  /* 0x100d13e68 */
L_100d13e6c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 > (*(uint32_t *)(a0)))) goto L_100d142f8;  /* 0x100d13e94 */
L_100d13e98:;
    /* 0x100d13e9c: fmov s13, #1.00000000 */
    /* 0x100d13ea0: fcmp s8, s13 */
    /* 0x100d13eb8: fcmp s0, s1 */
    /* 0x100d13ebc: scvtf s2, x4 */
    /* 0x100d13ec0: fcsel s0, s0, s1, mi */
    /* 0x100d13ec4: ucvtf s1, x8 */
    /* decoy store removed: slot never read */
    /* 0x100d13ecc: fdiv s1, s2, s1 */
    /* 0x100d13ed0: fmul s1, s1, s10 */
    /* 0x100d13ed4: fcmp s1, s10 */
    /* 0x100d13ed8: fcsel s2, s10, s1, gt */
    /* 0x100d13edc: fcmp s1, s0 */
    /* 0x100d13ee0: fcsel s9, s0, s2, mi */
    /* 0x100d13ee4: fdiv s14, s9, s10 */
    /* decoy store removed: slot never read */
    t2 = sub_100dc9c3c(a0, a1, *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)((fp - (*(uint32_t *)(a0))) + (a2)))), *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)((fp - (*(uint32_t *)(a0))) + (a2)))), a4, a5);  /* 0x100d13efc */
    t3 = sub_100d1131c(fp - (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)((fp - (*(uint32_t *)(a0))) + (a2))))), a1, fp - (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)((fp - (*(uint32_t *)(a0))) + (a2))))), fp - (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)((fp - (*(uint32_t *)(a0))) + (a2))))), *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)((fp - (*(uint32_t *)(a0))) + (a2)))), a5);  /* 0x100d13f14 */
    /* 0x100d13f24: scvtf s0, x8 */
    /* 0x100d13f2c: ucvtf s11, x24 */
    /* 0x100d13f30: fdiv s0, s0, s11 */
    /* 0x100d13f34: fcmp s0, s13 */
    /* 0x100d13f38: fcsel s1, s13, s0, gt */
    /* 0x100d13f3c: fcmp s0, #0.0 */
    /* 0x100d13f40: movi d0, #0000000000000000 */
    /* 0x100d13f44: fcsel s1, s0, s1, mi */
    /* 0x100d13f48: fsub s12, s10, s9 */
    /* 0x100d13f4c: fmul s1, s12, s1 */
    /* 0x100d13f50: fdiv s15, s1, s10 */
    /* 0x100d13f58: fcmp s14, s13 */
    t4 = (*(uint8_t *)(((uint64_t)ax_frame) + 0x1c3)) ^ (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)((fp - (*(uint32_t *)(a0))) + (a2)))));  /* 0x100d13f60 */
    t5 = ((/* csinc */ 0) | t4) ^ (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)((fp - (*(uint32_t *)(a0))) + (a2)))));  /* 0x100d13f68 */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101dab618, t5 & (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)((fp - (*(uint32_t *)(a0))) + (a2))))));  /* 0x100d13f7c */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d13f84 */
    return 0;  /* 0x100d13f84 */
L_100d13f88:;
    goto L_100d141bc;  /* 0x100d13f8c */
L_100d13f90:;
    t7 = *(uint32_t *)((fp - (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)((fp - (*(uint32_t *)(a0))) + (a2)))))) + (a2));  /* 0x100d13f9c */
    /* 0x100d13fa8: fsub s1, s2, s1 */
    /* 0x100d13fac: fdiv s1, s1, s10 */
    /* 0x100d13fb0: fcmp s1, s13 */
    /* 0x100d13fb4: fcsel s2, s13, s1, gt */
    /* 0x100d13fb8: fcmp s1, #0.0 */
    /* 0x100d13fbc: fcsel s0, s0, s2, mi */
    /* 0x100d13fc0: fadd s1, s14, s15 */
    /* 0x100d13fc4: fcmp s0, s1 */
    t8 = ((/* subs */ 0) > (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)((fp - (*(uint32_t *)(a0))) + (a2))))) ? 1 : 0);  /* 0x100d13fc8 */
    /* 0x100d13fcc: fcmp s0, s15 */
    /* ldrb w8, [x280] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab628, x0));  /* table 101dab628, 64 entries */  /* 0x100d13fe8 */
    return 0;  /* 0x100d13fe8 */
L_100d13fec:;
    t9 = ((*(uint16_t *)(x28 + (*(uint32_t *)(a0 + 0xc)))) == (*(uint32_t *)(((x28 + (*(uint32_t *)(a0 + 0xc))) + a2) + (t7))) ? 1 : 0);  /* 0x100d13ff4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab668, t9));  /* table 101dab668, 64 entries */  /* 0x100d14008 */
    return 0;  /* 0x100d14008 */
L_100d1400c:;
    t10 = sub_100decfe4(*(uint32_t *)(((x28 + (*(uint32_t *)(a0 + 0xc))) + a2) + (t7)), *(uint32_t *)(((x28 + (*(uint32_t *)(a0 + 0xc))) + a2) + (t7)), *(uint32_t *)(((x28 + (*(uint32_t *)(a0 + 0xc))) + a2) + (t7)), fp - (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)((fp - (*(uint32_t *)(a0))) + (a2))))), *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)((fp - (*(uint32_t *)(a0))) + (a2)))), a5);  /* 0x100d1401c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab678, t10));  /* table 101dab678, 64 entries */  /* 0x100d14030 */
    return 0;  /* 0x100d14030 */
L_100d14034:;
    goto L_100d14194;  /* 0x100d1403c */
L_100d14040:;
    t11 = ((*(uint8_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)(((x28 + (*(uint32_t *)(a0 + 0xc))) + a2) + (t7))))) == (*(uint32_t *)(((x28 + (*(uint32_t *)(a0 + 0xc))) + a2) + (t7))) ? 1 : 0);  /* 0x100d1404c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab638, t11));  /* table 101dab638, 64 entries */  /* 0x100d14060 */
    return 0;  /* 0x100d14060 */
L_100d14064:;
    t12 = ((*(uint8_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)(((x28 + (*(uint32_t *)(a0 + 0xc))) + a2) + (t7))))) != (*(uint32_t *)(((x28 + (*(uint32_t *)(a0 + 0xc))) + a2) + (t7))) ? 0 : /* csinv */ 0);  /* 0x100d14070 */
    *(uint16_t *)(x28 + (*(uint32_t *)(a0 + 0xc))) = t12;  /* 0x100d14074 */
    /* decoy store removed: slot never read */
    t13 = ax_dispatch(0x101dab648, ((/* csinv */ 0) == (*(uint32_t *)(((x28 + (*(uint32_t *)(a0 + 0xc))) + a2) + (t7))) ? 1 : 0));  /* 0x100d14088 */
    /* 0x100d1408c: movi d1, #0000000000000000 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100d14094 */
    return 0;  /* 0x100d14094 */
L_100d14098:;
    /* decoy store removed: slot never read */
    if (((/* csinv */ 0) == (*(int16_t *)(x28 + (*(uint32_t *)(a0 + 0xc)))))) goto L_100d142c4;  /* 0x100d140bc */
L_100d140c0:;
    goto L_100d14194;  /* 0x100d140c0 */
L_100d140c4:;
    *(uint16_t *)(x28 + (*(uint32_t *)(a0 + 0xc))) = 0;  /* 0x100d140c8 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101dab648, ((/* csinv */ 0) == (*(uint32_t *)(((x28 + (*(uint32_t *)(a0 + 0xc))) + a2) + (t7))) ? 1 : 0));  /* 0x100d140dc */
    /* 0x100d140e0: movi d1, #0000000000000000 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100d140e8 */
    return 0;  /* 0x100d140e8 */
L_100d140ec:;
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x101dab658, *(uint8_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)(((x28 + (*(uint32_t *)(a0 + 0xc))) + a2) + (t7)))));  /* 0x100d140fc */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100d14104 */
    return 0;  /* 0x100d14104 */
L_100d14108:;
    /* 0x100d14108: fsub s1, s0, s15 */
    /* 0x100d1410c: fmov s2, #-0.50000000 */
    /* 0x100d14110: fmadd s1, s14, s2, s1 */
    *(uint64_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + 0x2) = *(uint32_t *)(((x28 + (*(uint32_t *)(a0 + 0xc))) + a2) + (t7));  /* 0x100d14114 */
    t16 = ((*(uint32_t *)(((x28 + (*(uint32_t *)(a0 + 0xc))) + a2) + (t7))) == (*(uint32_t *)(((x28 + (*(uint32_t *)(a0 + 0xc))) + a2) + (t7))) ? 1 : 0);  /* 0x100d1411c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab668, t16));  /* table 101dab668, 64 entries */  /* 0x100d14130 */
    return 0;  /* 0x100d14130 */
L_100d14134:;
    *(uint64_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + 0x2) = *(uint32_t *)(((x28 + (*(uint32_t *)(a0 + 0xc))) + a2) + (t7));  /* 0x100d14134 */
    /* decoy store removed: slot never read */
    t17 = ax_dispatch(0x101dab668, ((ax_dispatch(0x101dab668, t16)) == (*(uint32_t *)(((x28 + (*(uint32_t *)(a0 + 0xc))) + a2) + (t7))) ? 1 : 0));  /* 0x100d14148 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100d14150 */
    return 0;  /* 0x100d14150 */
L_100d14154:;
    /* 0x100d1415c: fsub s0, s0, s1 */
    /* 0x100d14160: fmov s1, #-0.50000000 */
    /* 0x100d14164: fmadd s0, s14, s1, s0 */
    /* 0x100d14168: fmov s1, #1.00000000 */
    /* 0x100d1416c: fsub s2, s1, s14 */
    /* 0x100d14170: fdiv s0, s0, s2 */
    /* 0x100d14174: fcmp s0, s1 */
    /* 0x100d14178: fcsel s1, s1, s0, gt */
    /* 0x100d1417c: fcmp s0, #0.0 */
    /* 0x100d14180: movi d0, #0000000000000000 */
    /* 0x100d14184: fcsel s0, s0, s1, mi */
    /* 0x100d14188: fmul s0, s0, s11 */
    /* 0x100d1418c: fcvtzs x8, s0 */
    *(uint64_t *)(0x101dab688) = t17;  /* 0x100d14190 */
L_100d14194:;
    /* 0x100d14194: scvtf s0, x8 */
    /* 0x100d14198: fdiv s0, s0, s11 */
    /* 0x100d1419c: fmov s1, #1.00000000 */
    /* 0x100d141a0: fcmp s0, s1 */
    /* 0x100d141a4: fcsel s1, s1, s0, gt */
    /* 0x100d141a8: fcmp s0, #0.0 */
    /* 0x100d141ac: movi d0, #0000000000000000 */
    /* 0x100d141b0: fcsel s0, s0, s1, mi */
    /* 0x100d141b4: fmul s0, s12, s0 */
    /* 0x100d141b8: fdiv s15, s0, s10 */
L_100d141bc:;
    /* 0x100d141c4: fmov s0, #1.00000000 */
    t18 = sub_100d89ffc(*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + 0x2), *(uint32_t *)(((x28 + (*(uint32_t *)(a0 + 0xc))) + a2) + (t7)), *(uint32_t *)(((x28 + (*(uint32_t *)(a0 + 0xc))) + a2) + (t7)), fp - (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)((fp - (*(uint32_t *)(a0))) + (a2))))), *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)((fp - (*(uint32_t *)(a0))) + (a2)))), a5);  /* 0x100d141cc */
    t19 = ((*(uint8_t *)(((uint64_t)ax_frame) + 0x1c3)) != (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + 0x2)) ? *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + 0x2) : /* cinc */ 0);  /* 0x100d141f0 */
    /* 0x100d141f4: fmov s0, s8 */
    t20 = sub_100d89ffc(t19, *(uint32_t *)(((x28 + (*(uint32_t *)(a0 + 0xc))) + a2) + (t7)), *(uint32_t *)(((x28 + (*(uint32_t *)(a0 + 0xc))) + a2) + (t7)), fp - (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)((fp - (*(uint32_t *)(a0))) + (a2))))), *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)((fp - (*(uint32_t *)(a0))) + (a2)))), a5);  /* 0x100d141f8 */
    /* ldr x0, [x25 + 0x2c8] (untracked base) */
    /* ldr s0, [x25 + 0x60] (untracked base) */
    t21 = sub_100c54004(x0, a0, a0, t18, a6, a5);  /* 0x100d14218 */
    /* decoy store removed: slot never read */
    if ((a2 == (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + 0x2)))) {
    L_100d14234:;
        /* 0x100d1423c: fsub s2, s2, s3 */
        /* 0x100d14240: fmadd s2, s2, s15, s3 */
        /* 0x100d14244: fadd s3, s9, s2 */
        goto L_100d14260;  /* 0x100d14248 */
    }
    /* 0x100d14250: fsub s1, s1, s0 */
    /* 0x100d14254: fmadd s0, s1, s15, s0 */
    /* 0x100d14258: fadd s1, s9, s0 */
L_100d14260:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x0, [x25 + 0x2c8] (untracked base) */
    t22 = (fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x1d0))) + (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1d0))));  /* 0x100d1427c */
    t23 = sub_100c54004(x0, fp - (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1d0)))), t22, t20, *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1d0))), a5);  /* 0x100d14288 */
L_100d14290:;
    return (uint64_t)(*(uint8_t *)(((uint64_t)ax_frame) + 0x1c3)) & (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1d0))));  /* 0x100d142c0 */
L_100d142c4:;
    /* 0x100d142c8: fneg s0, s1 */
    /* 0x100d142d0: fcsel s0, s1, s0, gt */
    /* 0x100d142d4: fcvtzs x9, s0 */
    t24 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x1d0)) + (*(uint8_t *)(((uint64_t)ax_frame) + 0x1c3)) < (/* csinc */ 0) ? (*(uint32_t *)(((uint64_t)ax_frame) + 0x1d0)) + (*(uint8_t *)(((uint64_t)ax_frame) + 0x1c3)) : /* csinc */ 0);  /* 0x100d142e0 */
    *(uint64_t *)(a3) = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x1d0)) + (*(uint8_t *)(((uint64_t)ax_frame) + 0x1c3)) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x200)) ? 0 : t24);  /* 0x100d142ec */
    goto L_100d14194;  /* 0x100d142f0 */
L_100d142f4:;
    t25 = sub_1017d8630((*(uint8_t *)(((uint64_t)ax_frame) + 0x1c3)) & (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1d0)))), fp - (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1d0)))), t22, t20, *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1d0))), a5);  /* 0x100d142f4 */
L_100d142f8:;
    t26 = sub_1017d8254(t25, fp - (*(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1d0)))), t22, t20, *(uint32_t *)((x28 + (*(uint32_t *)(a0 + 0xc))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1d0))), a5);  /* 0x100d142f8 */
}

uint64_t sub_100d142fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d142fc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x180];
    /* decoy store removed: slot never read */
    /* [x27 + 0xce] = 0x1; (untracked base) */  /* 0x100d14344 */
    /* ldrb w9, [x27 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab6a8, x0));  /* table 101dab6a8, 64 entries */  /* 0x100d143b4 */
    return 0;  /* 0x100d143b4 */
L_100d143b8:;
    /* ldr s3, [x28 + 0xcdc] (untracked base) */
    /* ldr x8, [x27 + 0x118] (untracked base) */
    /* decoy store removed: slot never read */
    /* 0x100d143e0: fmov s0, w8 */
    /* 0x100d143e4: fmov d1, x8 */
    /* 0x100d143ec: fadd v1.2s, v2.2s, v1.2s */
    /* decoy store removed: slot never read */
    /* 0x100d143f4: fadd s2, s3, s3 */
    /* 0x100d143f8: dup v2.2s, v2.s[0] */
    /* 0x100d143fc: fadd v1.2s, v2.2s, v1.2s */
    /* decoy store removed: slot never read */
    /* 0x100d14408: fsub v0.2s, v1.2s, v0.2s */
    /* decoy store removed: slot never read */
    /* 0x100d14414: fmov s0, #-1.00000000 */
    t1 = sub_100dc9ad0(fp - (*(uint32_t *)(a2)), a1, a2, a3, a4, a5);  /* 0x100d14418 */
    t2 = sub_100dc9c3c(fp - (*(uint32_t *)(a2)), *(uint32_t *)(a2), *(uint32_t *)(a2), *(uint32_t *)(a2), a4, a5);  /* 0x100d1442c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab6b8, t2));  /* table 101dab6b8, 64 entries */  /* 0x100d14440 */
    return 0;  /* 0x100d14440 */
L_100d14444:;
    /* ldr s0, [x28 + 0xcdc] (untracked base) */
    /* 0x100d14448: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: gt */ 0)) goto L_100d14534;  /* 0x100d14460 */
L_100d14464:;
    /* 0x100d14468: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: gt */ 0)) {
        goto L_100d144c8;  /* 0x100d14480 */
    }
    /* 0x100d1448c: dup v0.2s, v0.s[0] */
    /* 0x100d14494: fadd v1.2s, v0.2s, v1.2s */
    /* decoy store removed: slot never read */
    /* 0x100d1449c: fsub v0.2s, v2.2s, v0.2s */
    /* decoy store removed: slot never read */
    t3 = sub_100d8a048(a5, *(uint32_t *)(a2), *(uint32_t *)(a2), *(uint32_t *)(a2), a4, a5);  /* 0x100d144a8 */
    /* 0x100d144b8: movi d0, #0000000000000000 */
    t4 = sub_100c54004(x25, fp - x0, sp + x0, t3, x0, a5);  /* 0x100d144c4 */
L_100d144c8:;
    /* 0x100d144d0: dup v0.2s, v0.s[0] */
    /* 0x100d144d8: fadd v1.2s, v0.2s, v1.2s */
    /* decoy store removed: slot never read */
    /* 0x100d144e0: fsub v0.2s, v2.2s, v0.2s */
    /* decoy store removed: slot never read */
    t5 = sub_100d8a048(a6, fp - x0, sp + x0, t3, x0, a5);  /* 0x100d144ec */
    t6 = sub_100c57484(a5, a0, a1, fp - x0, sp + x0, a3);  /* 0x100d14510 */
L_100d14514:;
    return (uint64_t)t6;  /* 0x100d14530 */
L_100d14534:;
    /* 0x100d14538: fmov s0, #1.00000000 */
    t7 = sub_100d89ffc(x0, a0, a1, fp - x0, sp + x0, a3);  /* 0x100d14540 */
    /* ldr s1, [x28 + 0xcdc] (untracked base) */
    /* 0x100d14558: movi d0, #0000000000000000 */
    t8 = sub_100c53ed0(x25, fp - x0, (fp - x0) + x0, t7, x0, a3);  /* 0x100d14564 */
    /* 0x100d1456c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x170)) + ((/* flags not traced: gt */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d14584 */
    return 0;  /* 0x100d14584 */
}

uint64_t sub_100d14588(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d14588 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = 0;  /* 0x100d14598 */
    /* decoy store removed: slot never read */
    /* 0x100d1459c: fmov v0.4s, #1.00000000 */
    /* decoy store removed: slot never read */
    t1 = sub_100d142fc(a0, a1, a2, a3, a4, ((uint64_t)ax_frame) + 0x10);  /* 0x100d145ac */
    return (uint64_t)t1;  /* 0x100d145b8 */
}

uint64_t sub_100d145bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d145bc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* 0x100d14608: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: gt */ 0)) {
    L_100d14634:;
        /* 0x100d14634: movi d0, #0000000000000000 */
        goto L_100d14658;  /* 0x100d14638 */
    }
    /* 0x100d1464c: fmov s1, #1.00000000 */
    /* 0x100d14650: fcmp s0, s1 */
    /* 0x100d14654: fcsel s0, s1, s0, ls */
L_100d14658:;
    t1 = sub_100d8bbf0(*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(a6 + 0xc) + 0x1020f8000)) + 0xcdc), a1, a2, a3, a4, a5);  /* 0x100d1465c */
    t2 = sub_100d8a37c(*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(a6 + 0xc) + 0x1020f8000)) + 0xcdc), a6, a2, a3, a4, a5);  /* 0x100d14668 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_100d142fc(a0, a1, a2, a3, a4, sp + (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(a6 + 0xc) + 0x1020f8000)) + 0xcdc)));  /* 0x100d1468c */
    t4 = sub_100d8a5ac(*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(a6 + 0xc) + 0x1020f8000)) + 0xcdc), a1, a2, a3, a4, sp + (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(a6 + 0xc) + 0x1020f8000)) + 0xcdc)));  /* 0x100d14694 */
    t5 = sub_100d8d78c(*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(a6 + 0xc) + 0x1020f8000)) + 0xcdc), a1, a2, a3, a4, sp + (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(a6 + 0xc) + 0x1020f8000)) + 0xcdc)));  /* 0x100d1469c */
    return (uint64_t)t5;  /* 0x100d146b8 */
}

uint64_t sub_100d146bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d146bc */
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
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    /* decoy store removed: slot never read */
    /* [x28 + 0xce] = 0x1; (untracked base) */  /* 0x100d14700 */
    /* ldrb w9, [x28 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab6f8, x0));  /* table 101dab6f8, 64 entries */  /* 0x100d14758 */
    return 0;  /* 0x100d14758 */
L_100d1475c:;
    /* ldr x8, [x28 + 0x118] (untracked base) */
    /* decoy store removed: slot never read */
    /* 0x100d1478c: fmov s0, w8 */
    /* 0x100d14790: fmov d1, x8 */
    /* 0x100d14798: fadd v1.2s, v2.2s, v1.2s */
    /* decoy store removed: slot never read */
    /* 0x100d147a0: fadd v2.2s, v3.2s, v3.2s */
    /* 0x100d147a4: fadd v1.2s, v2.2s, v1.2s */
    /* decoy store removed: slot never read */
    /* 0x100d147b0: fsub v0.2s, v1.2s, v0.2s */
    /* decoy store removed: slot never read */
    /* 0x100d147bc: fmov s0, #-1.00000000 */
    t1 = sub_100dc9ad0(fp - (*(uint32_t *)(a3)), a1, a2, a3, a4, a5);  /* 0x100d147c0 */
    t2 = sub_100dc9c3c(sp + (*(uint32_t *)(a3)), a0, *(uint32_t *)(a3), *(uint32_t *)(a3), a4, a5);  /* 0x100d147d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab708, t2));  /* table 101dab708, 64 entries */  /* 0x100d147e8 */
    return 0;  /* 0x100d147e8 */
L_100d147ec:;
    goto L_100d1493c;  /* 0x100d147f0 */
L_100d147f4:;
    t3 = sub_100d1131c(sp + (*(uint32_t *)(a3)), a0, sp + (*(uint32_t *)(a3)), sp + (*(uint32_t *)(a3)), *(uint32_t *)(((uint64_t)ax_frame) + 0x108), a5);  /* 0x100d1480c */
    /* 0x100d1483c: fmov s0, #1.00000000 */
    t4 = sub_100d89ffc(((*(uint8_t *)(((uint64_t)ax_frame) + 0x76)) & (*(uint8_t *)(((uint64_t)ax_frame) + 0x77)) != (*(uint32_t *)(a3)) ? *(uint32_t *)(a3) : /* cinc */ 0), a0, sp + (*(uint32_t *)(a3)), sp + (*(uint32_t *)(a3)), *(uint32_t *)(((uint64_t)ax_frame) + 0x108), a5);  /* 0x100d14840 */
    t5 = sub_100d93cb8(sp + (*(uint32_t *)(a3)), a0, *(uint32_t *)(a3), sp + (*(uint32_t *)(a3)), *(uint32_t *)(((uint64_t)ax_frame) + 0x108), a5);  /* 0x100d14854 */
    /* 0x100d14868: fcmp s5, s4 */
    /* 0x100d1486c: fcsel s4, s5, s4, mi */
    /* ldr s5, [x19 + 0xc94] (untracked base) */
    /* 0x100d14874: fcmp s4, s5 */
    /* 0x100d14878: fcsel s5, s5, s4, gt */
    /* 0x100d1487c: fcmp s4, #0.0 */
    /* 0x100d14880: movi d4, #0000000000000000 */
    /* 0x100d14884: fcsel s4, s4, s5, mi */
    t6 = sub_100d93a34(t4, x0, *(uint32_t *)(a3), sp + (*(uint32_t *)(a3)), *(uint32_t *)(((uint64_t)ax_frame) + 0x108), a5);  /* 0x100d14890 */
    /* 0x100d14898: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x76)) & (*(uint8_t *)(((uint64_t)ax_frame) + 0x77)) > (*(uint32_t *)(a3)))) {
        goto L_100d148f4;  /* 0x100d148b0 */
    }
    /* 0x100d148c0: fadd v0.2s, v2.2s, v0.2s */
    /* decoy store removed: slot never read */
    /* 0x100d148c8: fsub v0.2s, v1.2s, v2.2s */
    /* decoy store removed: slot never read */
    t7 = sub_100d8a048(a6, x0, *(uint32_t *)(a3), sp + (*(uint32_t *)(a3)), *(uint32_t *)(((uint64_t)ax_frame) + 0x108), a5);  /* 0x100d148d4 */
    /* 0x100d148e4: movi d0, #0000000000000000 */
    t8 = sub_100c54004(a0, fp - (*(uint32_t *)(a3)), sp + (*(uint32_t *)(a3)), t7, *(uint32_t *)(a3), a5);  /* 0x100d148f0 */
L_100d148f4:;
    /* 0x100d14900: fadd v0.2s, v2.2s, v0.2s */
    /* decoy store removed: slot never read */
    /* 0x100d14908: fsub v0.2s, v1.2s, v2.2s */
    /* decoy store removed: slot never read */
    t9 = sub_100d8a048(a7, fp - (*(uint32_t *)(a3)), sp + (*(uint32_t *)(a3)), t7, *(uint32_t *)(a3), a5);  /* 0x100d14914 */
    t10 = sub_100c57484(a6, a1, a2, fp - (*(uint32_t *)(a3)), sp + (*(uint32_t *)(a3)), a4);  /* 0x100d14938 */
L_100d1493c:;
    return (uint64_t)t3;  /* 0x100d1495c */
}

uint64_t sub_100d14960(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d14960 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab728, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)));  /* table 101dab728, 64 entries */  /* 0x100d149c8 */
    return 0;  /* 0x100d149c8 */
L_100d149cc:;
    t1 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), a0, 0x0, a3, a4, a5);  /* 0x100d149e8 */
    /* decoy store removed: slot never read */
    t2 = sub_100d146bc(t1, a1, a2, a3, a4, a5);  /* 0x100d14a0c */
    goto L_100d14a18;  /* 0x100d14a10 */
L_100d14a14:;
L_100d14a18:;
    return (uint64_t)0x0;  /* 0x100d14a30 */
}

uint64_t sub_100d14a34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d14a34 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081344)) == 0x0)) goto L_100d14c1c;  /* 0x100d14c18 */
    goto L_100d14d3c;  /* 0x100d14c18 */
    *(uint8_t *)(0x101d94396) = 0x5b;  /* 0x100d14c38 */
    *(uint8_t *)(0x101d94396 + 0x1) = 0x81;  /* 0x100d14c54 */
    *(uint8_t *)(0x101d94396 + 0x2) = 0x5f;  /* 0x100d14c6c */
    *(uint8_t *)(0x101d94396 + 0x3) = 0x0;  /* 0x100d14c94 */
    *(uint8_t *)(0x101d9439e) = 0x5f;  /* 0x100d14cb4 */
    *(uint8_t *)(0x101d9439e + 0x1) = 0xffffff78;  /* 0x100d14cc0 */
    *(uint8_t *)(0x101d9439e + 0x2) = 0x5d;  /* 0x100d14ccc */
    *(uint8_t *)(0x101d9439e + 0x3) = 0xaaaaaa00;  /* 0x100d14cd8 */
    *(uint8_t *)(0x101d9438e) = 0x5b;  /* 0x100d14d04 */
    *(uint8_t *)(0x101d9438e + 0x1) = 0x20;  /* 0x100d14d14 */
    *(uint8_t *)(0x101d9438e + 0x2) = 0x7d;  /* 0x100d14d28 */
    *(uint8_t *)(0x101d9438e + 0x3) = 0x0;  /* 0x100d14d38 */
    *(uint64_t *)(0x102081344) = 0x1;  /* 0x100d14d40 */
    /* [x27 + 0xce] = 0x1; (untracked base) */  /* 0x100d14d9c */
    /* ldrb w9, [x27 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab748, x0));  /* table 101dab748, 64 entries */  /* 0x100d14db4 */
    return 0;  /* 0x100d14db4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d9c6f0(x27, a0, 0x0, a3, a4, a5);  /* 0x100d14dd4 */
    /* decoy store removed: slot never read */
    /* 0x100d14ddc: fmov s0, #-1.00000000 */
    t2 = sub_100d93044(a0, 0x0, 0x1, a3, a4, a5);  /* 0x100d14dec */
    /* 0x100d14df0: fmov s8, s0 */
    /* 0x100d14df4: fmov s12, s1 */
    t3 = sub_100df09cc(t2, 0x0, 0x1, a3, a4, a5);  /* 0x100d14df8 */
    /* 0x100d14dfc: fmov s10, s0 */
    /* ldr w8, [x27 + 0x118] (untracked base) */
    /* ldr w9, [x27 + 0x11c] (untracked base) */
    /* 0x100d14e08: fmov s11, w8 */
    /* 0x100d14e0c: fmov s9, w9 */
    /* 0x100d14e10: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081344)) > 0x0)) {
        /* 0x100d14e2c: movi d0, #0000000000000000 */
        goto L_100d14e48;  /* 0x100d14e30 */
    L_100d14e34:;
        goto L_100d152bc;  /* 0x100d14e38 */
    }
    /* 0x100d14e44: fadd s0, s8, s0 */
L_100d14e48:;
    /* 0x100d14e48: fadd s1, s10, s0 */
    /* 0x100d14e54: fmov s2, #2.00000000 */
    /* 0x100d14e58: fmadd s2, s0, s2, s12 */
    /* 0x100d14e5c: fadd s1, s1, s11 */
    /* 0x100d14e60: fadd s2, s2, s9 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0x0;  /* 0x100d14e64 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = x0;  /* 0x100d14e64 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-4956))));  /* 0x100d14e68 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-4956))));  /* 0x100d14e68 */
    /* 0x100d14e6c: fsub s1, s1, s11 */
    /* 0x100d14e70: fsub s2, s2, s9 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-4956))));  /* 0x100d14e74 */
    /* decoy store removed: slot never read */
    t4 = sub_100dc9ad0(((uint64_t)ax_frame) + 0x0, 0x0, 0x1, a3, a4, a5);  /* 0x100d14e7c */
    t5 = sub_100dc9c3c((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-4956)))), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-4956)))), a4, a5);  /* 0x100d14e90 */
    t6 = ((*(uint64_t *)(0x1020f86a0)) + 0x2) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-4956)))));  /* 0x100d14e94 */
    t7 = (*(uint32_t *)(t6)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-4956)))));  /* 0x100d14e9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab768, t5));  /* table 101dab768, 64 entries */  /* 0x100d14eb0 */
    return 0;  /* 0x100d14eb0 */
    t8 = (t7 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-4956))))) ? 1 : 0);  /* 0x100d14ebc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab778, t8));  /* table 101dab778, 64 entries */  /* 0x100d14ed4 */
    return 0;  /* 0x100d14ed4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab788, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x380)));  /* table 101dab788, 64 entries */  /* 0x100d14ef0 */
    return 0;  /* 0x100d14ef0 */
    /* 0x100d14f00: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if ((t7 < 0)) goto L_100d14f1c;  /* 0x100d14f18 */
    goto L_100d14f94;  /* 0x100d14f18 */
    /* 0x100d14f28: fcmp s0, s1 */
    t9 = (t7 > (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-4956))))) ? 1 : 0);  /* 0x100d14f2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab7a8, t9));  /* table 101dab7a8, 64 entries */  /* 0x100d14f40 */
    return 0;  /* 0x100d14f40 */
    /* 0x100d14f50: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if ((t7 < 0)) goto L_100d14f6c;  /* 0x100d14f68 */
    goto L_100d14f94;  /* 0x100d14f68 */
    /* 0x100d14f78: fcmp s0, s1 */
    t10 = (t7 > (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-4956))))) ? 1 : 0);  /* 0x100d14f7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab7c8, t10));  /* table 101dab7c8, 64 entries */  /* 0x100d14f90 */
    return 0;  /* 0x100d14f90 */
    goto L_100d152bc;  /* 0x100d14f94 */
L_100d14f98:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-4956))));  /* 0x100d14fb4 */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101dab7d8, ((ax_dispatch(0x101dab7c8, t10)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384)) ? 1 : 0));  /* 0x100d14fc0 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100d14fc8 */
    return 0;  /* 0x100d14fc8 */
L_100d14fcc:;
    t12 = sub_100d153ec(t1, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-4956)))), a4, a5);  /* 0x100d14fdc */
    t13 = sub_100d1131c((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384), a5);  /* 0x100d14ff4 */
    *(uint8_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = t13;  /* 0x100d14ffc */
    t14 = sub_100d1587c(t1, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384), a5);  /* 0x100d15008 */
    t15 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (-4956))))) == (*(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)) ? 1 : 0);  /* 0x100d15018 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab7f8, t15));  /* table 101dab7f8, 64 entries */  /* 0x100d1502c */
    return 0;  /* 0x100d1502c */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x0) = *(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10);  /* 0x100d15030 */
    *(uint8_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384);  /* 0x100d1503c */
    t16 = sub_100d9e690(t1, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384), a5);  /* 0x100d15044 */
    /* 0x100d15048: fadd s12, s10, s11 */
    /* 0x100d1504c: fadd s13, s10, s9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab808, t5));  /* table 101dab808, 64 entries */  /* 0x100d1506c */
    return 0;  /* 0x100d1506c */
    t17 = sub_100d1131c((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384), a5);  /* 0x100d15084 */
    *(uint8_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = t17;  /* 0x100d1508c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab7e8, t17));  /* table 101dab7e8, 64 entries */  /* 0x100d150a0 */
    return 0;  /* 0x100d150a0 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t5)) == (*(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)))) goto L_100d150c8;  /* 0x100d150c4 */
    goto L_100d15030;  /* 0x100d150c4 */
    /* 0x100d150c8: fadd s12, s10, s11 */
    /* 0x100d150cc: fadd s13, s10, s9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab808, t5));  /* table 101dab808, 64 entries */  /* 0x100d150ec */
    return 0;  /* 0x100d150ec */
    t18 = sub_100d93cb8((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384), a5);  /* 0x100d15104 */
    t19 = (*(uint8_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10)) & (*(uint8_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10));  /* 0x100d15110 */
    t20 = (*(uint8_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10)) & ~ (*(uint8_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d15114 */
    t21 = (t19 != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384)) ? *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384) : /* cinc */ 0);  /* 0x100d1512c */
    /* 0x100d15130: fmov s14, #1.00000000 */
    /* 0x100d15134: fmov s0, #1.00000000 */
    t22 = sub_100d89ffc(t21, t1, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384), a5);  /* 0x100d15138 */
    /* 0x100d15144: fmov s0, s11 */
    /* 0x100d15148: fmov s1, s9 */
    /* 0x100d1514c: fmov s2, s12 */
    /* 0x100d15150: fmov s3, s13 */
    t23 = sub_100d93a34(t22, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384))), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384), a5);  /* 0x100d15158 */
    /* 0x100d1515c: fmov s0, #1.00000000 */
    t24 = sub_100d89ffc(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384))), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384))), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384), a5);  /* 0x100d15164 */
    /* decoy store removed: slot never read */
    t25 = ax_dispatch(0x101dab818, ((*(uint32_t *)(t6)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384)) ? 1 : 0));  /* 0x100d15174 */
    ax_indirect_jump(t25);  /* runtime-computed target */  /* 0x100d1517c */
    return 0;  /* 0x100d1517c */
    /* 0x100d15188: fdiv s0, s10, s0 */
    /* 0x100d1518c: fcvtzs s0, s0 */
    /* 0x100d15190: scvtf s0, s0 */
    /* 0x100d15194: fcmp s0, s14 */
    /* 0x100d15198: fcsel s0, s14, s0, ls */
    /* ldr x0, [x27 + 0x2c8] (untracked base) */
    /* 0x100d151a0: fadd s1, s0, s11 */
    /* 0x100d151a4: fadd s2, s0, s9 */
    *(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384))))) = 0x40666666;  /* 0x100d151ac */
    *(uint64_t *)(((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384)))) + 0x8)) = 0x40666666;  /* 0x100d151ac */
    /* 0x100d151b0: fsub s1, s12, s0 */
    /* 0x100d151b4: fsub s0, s13, s0 */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0x40666666;  /* 0x100d151b8 */
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = 0x40666666;  /* 0x100d151b8 */
    t26 = sub_100c54004(x0, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384))), (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t24, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384))), a5);  /* 0x100d151c4 */
    /* 0x100d151d0: fadd s0, s12, s0 */
    t27 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384)))));  /* 0x100d151d4 */
    /* 0x100d151dc: fadd s1, s1, s9 */
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (t27));  /* 0x100d151e4 */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (t27));  /* 0x100d151e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab838, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x760)));  /* table 101dab838, 64 entries */  /* 0x100d151fc */
    return 0;  /* 0x100d151fc */
    /* decoy store removed: slot never read */
    t28 = ax_dispatch(0x101dab848, ((*(uint32_t *)(t6)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (t27))) ? 1 : 0));  /* 0x100d15210 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x100d1521c */
    return 0;  /* 0x100d1521c */
    goto L_100d15310;  /* 0x100d15228 */
L_100d1522c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab828, *(uint8_t *)(a1)));  /* table 101dab828, 64 entries */  /* 0x100d15244 */
    return 0;  /* 0x100d15244 */
    /* 0x100d15250: fadd s0, s12, s0 */
    /* 0x100d1525c: fadd s1, s1, s9 */
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (t27))))));  /* 0x100d15264 */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (t27))))));  /* 0x100d15264 */
    /* decoy store removed: slot never read */
    t29 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (t27))))));  /* 0x100d15278 */
    ax_indirect_jump(ax_dispatch(0x101dab838, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x760)));  /* table 101dab838, 64 entries */  /* 0x100d1527c */
    return 0;  /* 0x100d1527c */
    /* 0x100d15280: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    t30 = ax_dispatch(0x101dab858, ((*(uint32_t *)(t6)) <= (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (t27))) ? 0 : t5));  /* 0x100d15290 */
    t31 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (t27))))));  /* 0x100d15298 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100d1529c */
    return 0;  /* 0x100d1529c */
    t32 = sub_100d9219c(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384), *(uint32_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), t24, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384))), a5);  /* 0x100d152b0 */
L_100d152bc:;
    t33 = (*(uint8_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) & (*(uint32_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d152bc */
    return (uint64_t)t33;  /* 0x100d152ec */
    t34 = *(uint32_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x101d94000;  /* 0x100d152fc */
    t35 = *(uint32_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x101d94000;  /* 0x100d15304 */
    t36 = ((*(uint8_t *)(a1)) != (*(uint32_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) ? t35 : t34);  /* 0x100d1530c */
L_100d15310:;
    t37 = sub_100d9249c(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t36, *(uint32_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), t24, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384))), a5);  /* 0x100d15318 */
    /* 0x100d15320: fcmp s8, #0.0 */
    t38 = ((*(uint8_t *)(a1)) <= (*(uint32_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) ? 0 : t5);  /* 0x100d15324 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab858, t38));  /* table 101dab858, 64 entries */  /* 0x100d15338 */
    return 0;  /* 0x100d15338 */
    t39 = ((*(uint32_t *)(t6)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384)) ? 1 : 0) ^ (*(uint32_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d1533c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t5)) == t39)) goto L_100d150c8;  /* 0x100d15360 */
    goto L_100d15030;  /* 0x100d15360 */
    /* 0x100d15364: fmov s0, #6.00000000 */
    /* 0x100d15368: fdiv s0, s10, s0 */
    /* 0x100d1536c: fcvtzs s0, s0 */
    /* 0x100d15370: scvtf s0, s0 */
    /* 0x100d15374: fmov s1, #1.00000000 */
    /* 0x100d15378: fcmp s0, s1 */
    /* 0x100d1537c: fcsel s2, s1, s0, ls */
    /* ldr x0, [x27 + 0x2c8] (untracked base) */
    /* 0x100d15384: fadd s0, s2, s11 */
    /* 0x100d15388: fadd s1, s2, s9 */
    /* 0x100d1538c: fmov s3, #-2.00000000 */
    /* 0x100d15390: fmadd s2, s2, s3, s10 */
    t40 = sub_100ce3c80(x0, t24, *(uint32_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), t24, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x384))), a5);  /* 0x100d15398 */
    /* 0x100d153a4: fadd s0, s12, s0 */
    t41 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)));  /* 0x100d153a8 */
    /* 0x100d153b0: fadd s1, s1, s9 */
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (t41));  /* 0x100d153b8 */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (t41));  /* 0x100d153b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab838, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x760)));  /* table 101dab838, 64 entries */  /* 0x100d153d0 */
    return 0;  /* 0x100d153d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)(*(uint32_t *)(t6)) = *(uint8_t *)(t5);  /* 0x100d153e4 */
    goto L_100d14fcc;  /* 0x100d153e8 */
L_100d14c1c:;  /* target 0x100d14c1c was not a block leader */
    /* control continues at the address above */
L_100d14d3c:;  /* target 0x100d14d3c was not a block leader */
    /* control continues at the address above */
L_100d14f1c:;  /* target 0x100d14f1c was not a block leader */
    /* control continues at the address above */
L_100d14f6c:;  /* target 0x100d14f6c was not a block leader */
    /* control continues at the address above */
L_100d14f94:;  /* target 0x100d14f94 was not a block leader */
    /* control continues at the address above */
L_100d15030:;  /* target 0x100d15030 was not a block leader */
    /* control continues at the address above */
L_100d150c8:;  /* target 0x100d150c8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d153ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d153ec */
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
    uint8_t ax_frame[0x260];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab868, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x5a)));  /* table 101dab868, 64 entries */  /* 0x100d15554 */
    return 0;  /* 0x100d15554 */
L_100d15558:;
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_100d157c0;  /* 0x100d15570 */
    goto L_100d15710;  /* 0x100d15570 */
L_100d15574:;
    t1 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e10)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1dfc)) ? 1 : 0);  /* 0x100d15588 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dab938, (a2 == 0x0 ? 1 : 0))) + 0xf0)) + (t1)));  /* runtime-computed target */  /* 0x100d1559c */
    return 0;  /* 0x100d1559c */
L_100d155a0:;
    t2 = ((*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x58)) == 0xff ? *(uint8_t *)(a1) : ((*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x58)) == 0x1 ? 1 : 0));  /* 0x100d155b0 */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dab938, (a2 == 0x0 ? 1 : 0))) + 0xe0)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x5b)));  /* 0x100d155c0 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d155c8 */
    return 0;  /* 0x100d155c8 */
L_100d155cc:;
    *(uint8_t *)(a1) = t2;  /* 0x100d155cc */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_100d157c0;  /* 0x100d155e8 */
    goto L_100d15710;  /* 0x100d155e8 */
L_100d155ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dab938, (a2 == 0x0 ? 1 : 0))) + 0xd0)) + ((a0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d15604 */
    return 0;  /* 0x100d15604 */
L_100d15608:;
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dab938, (a2 == 0x0 ? 1 : 0))) + 0xc0)) + (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x54)) == 0x2000 ? 1 : 0)));  /* 0x100d1561c */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100d15624 */
    return 0;  /* 0x100d15624 */
L_100d15628:;
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dab938, (a2 == 0x0 ? 1 : 0))) + 0xb0)) + (((*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x5e)) == 0x0 ? 1 : 0)));  /* 0x100d1563c */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d15644 */
    return 0;  /* 0x100d15644 */
L_100d15648:;
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dab938, (a2 == 0x0 ? 1 : 0))) + 0xa0)) + (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2174)) == a0 ? 1 : 0)));  /* 0x100d1565c */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d15664 */
    return 0;  /* 0x100d15664 */
L_100d15668:;
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dab938, (a2 == 0x0 ? 1 : 0))) + 0x70)) + ((0x80088d5700d15774 == (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e18)) ? 1 : 0)));  /* 0x100d1567c */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100d15684 */
    return 0;  /* 0x100d15684 */
L_100d15688:;
    t8 = ((*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x5d)) == (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x5e)) ? 1 : 0);  /* 0x100d15690 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dab938, (a2 == 0x0 ? 1 : 0))) + 0x60)) + (t8)));  /* runtime-computed target */  /* 0x100d156a8 */
    return 0;  /* 0x100d156a8 */
L_100d156ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dab938, (a2 == 0x0 ? 1 : 0))) + 0x50)) + (0x0)));  /* runtime-computed target */  /* 0x100d156c4 */
    return 0;  /* 0x100d156c4 */
L_100d156c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dab938, (a2 == 0x0 ? 1 : 0))) + 0x40)) + (0x0)));  /* runtime-computed target */  /* 0x100d156e4 */
    return 0;  /* 0x100d156e4 */
L_100d156e8:;
    *(uint8_t *)(a1) = 0x1;  /* 0x100d156f0 */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_100d157c0;  /* 0x100d1570c */
L_100d15710:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab948, 0x1));  /* table 101dab948, 64 entries */  /* 0x100d15724 */
    return 0;  /* 0x100d15724 */
L_100d15728:;
    /* decoy store removed: slot never read */
    t9 = ax_dispatch(0x101dab978, (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) + 0x34)) | 0xffffbfff) == 0x1 ? 1 : 0));  /* 0x100d15744 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100d1574c */
    return 0;  /* 0x100d1574c */
L_100d15750:;
    goto L_100d157bc;  /* 0x100d15770 */
L_100d15774:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x80020 + 0x14d4)) == a0)) {
        goto L_100d157b0;  /* 0x100d15790 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab968, *(uint8_t *)((0x80020) + (0x14e3))));  /* table 101dab968, 64 entries */  /* 0x100d157ac */
    return 0;  /* 0x100d157ac */
L_100d157b0:;
L_100d157bc:;
    *(uint64_t *)(a2) = (*(uint32_t *)(a2)) | 0x80020;  /* 0x100d157bc */
L_100d157c0:;
    return (uint64_t)a0;  /* 0x100d157cc */
L_100d157d0:;
    *(uint8_t *)(((*(uint32_t *)(a2)) | 0x80020) + 0x5e) = 0x1;  /* 0x100d157d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a2)) + 0x90)) + (0x0)));  /* runtime-computed target */  /* 0x100d157f4 */
    return 0;  /* 0x100d157f4 */
L_100d157f8:;
    *(uint64_t *)(0x101dab958 + 0x18) = *(uint64_t *)((ax_dispatch(0x101dab938, (a2 == 0x0 ? 1 : 0))) + 0x50);  /* 0x100d157f8 */
    *(uint8_t *)(0x101dab958 + 0x14) = 0x101dab968;  /* 0x100d157fc */
    /* decoy store removed: slot never read */
    t10 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a2)) + 0x50)) + (((*(uint64_t *)((ax_dispatch(0x101dab938, (a2 == 0x0 ? 1 : 0))) + 0x50)) == 0x1 ? 1 : 0)));  /* 0x100d15810 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100d15818 */
    return 0;  /* 0x100d15818 */
L_100d1581c:;
    t11 = sub_1017d9d54(a0, a1, a2, t7, a4, a5);  /* 0x100d1581c */
L_100d15820:;
    t12 = (((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a2)) + 0x90)) + (0x0))) ^ 0xffffefff) == (*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a2)) + 0x90)) + (0x0))) ? 1 : 0);  /* 0x100d15828 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a2)) + 0x20)) + (t12)));  /* runtime-computed target */  /* 0x100d1583c */
    return 0;  /* 0x100d1583c */
L_100d15840:;
    *(uint8_t *)(a1) = (((*(uint32_t *)(((*(uint32_t *)(a2)) | 0x80020) + 0x34)) | 0xffffffef) == 0x1 ? 0 : t10);  /* 0x100d15854 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + ((a2 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d15870 */
    return 0;  /* 0x100d15870 */
L_100d15874:;
    t13 = sub_1017d8c80(t11, a1, a2, t7, a4, a5);  /* 0x100d15874 */
L_100d15878:;
    t14 = sub_1017da7b0(t13, a1, a2, t7, a4, a5);  /* 0x100d15878 */
}

uint64_t sub_100d1587c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d1587c */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x890];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab988, *(uint8_t *)(a2)));  /* table 101dab988, 64 entries */  /* 0x100d15c8c */
    return 0;  /* 0x100d15c8c */
L_100d15c90:;
    t1 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) - 0x1b8)) + ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) - 0x1b8)) | 0x1);  /* 0x100d15ca0 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x1)) goto L_100d15d28;  /* 0x100d15cbc */
L_100d15cc0:;
    t2 = sub_100d9eab4(0x20, a1, a2, a3, a4, a5);  /* 0x100d15cc4 */
    /* ldrb w8, [x21 + 0x5a] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab9a8, (t2 & (x0 ^ 0x1)) | x0));  /* table 101dab9a8, 64 entries */  /* 0x100d15cec */
    return 0;  /* 0x100d15cec */
L_100d15cf0:;
    /* [x21 + 0x5a] = 0x1; (untracked base) */  /* 0x100d15cf4 */
    t3 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) - 0x1b8)) + ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) - 0x1b8)) | 0x1);  /* 0x100d15d08 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x1)) goto L_100d15d28;  /* 0x100d15d24 */
    goto L_100d15cc0;  /* 0x100d15d24 */
L_100d15d28:;
    /* ldrb w8, [x21 + 0x5a] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab9a8, (0 & (x0 ^ 0x1)) | x0));  /* table 101dab9a8, 64 entries */  /* 0x100d15d4c */
    return 0;  /* 0x100d15d4c */
L_100d15d50:;
    /* ldr w14, [x21 + 0x34] (untracked base) */
    /* ldr w23, [x21 + 0x54] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + -0x4c)) == a0)) goto L_100d15e1c;  /* 0x100d15da8 */
L_100d15dac:;
    /* ldrb w8, [x21 + 0x59] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d15dd0;  /* 0x100d15dcc */
    goto L_100d15e48;  /* 0x100d15dcc */
L_100d15dd0:;
    /* ldr w8, [x21 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dab9d8, x0 >> 0x1f));  /* table 101dab9d8, 64 entries */  /* 0x100d15de8 */
    return 0;  /* 0x100d15de8 */
L_100d15dec:;
    /* [x21 + 0x0] = 0; (untracked base) */  /* 0x100d15dec */
    /* [x21 + 0x59] = 0x1; (untracked base) */  /* 0x100d15df4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x174)) == a0)) goto L_100d15e6c;  /* 0x100d15e18 */
    goto L_100d16014;  /* 0x100d15e18 */
L_100d15e1c:;
    /* ldr x8, [x28 + 0x18] (untracked base) */
    /* ldrb w8, [x21 + 0x59] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d15dd0;  /* 0x100d15e44 */
L_100d15e48:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x174)) == a0)) goto L_100d15e6c;  /* 0x100d15e68 */
    goto L_100d16014;  /* 0x100d15e68 */
L_100d15e6c:;
    /* decoy store removed: slot never read */
    if ((x0 == 0x8)) goto L_100d15f50;  /* 0x100d15e90 */
L_100d15e94:;
    /* decoy store removed: slot never read */
    if (((x0 | 0x3000) & (x0 ^ 0xffffcfff) == 0x0)) goto L_100d15fa8;  /* 0x100d15ec0 */
    goto L_100d16014;  /* 0x100d15ec0 */
L_100d15ec4:;
    /* decoy store removed: slot never read */
    t4 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d15ecc */
    /* ldr x1, [x21 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d15fd4;  /* 0x100d15ef0 */
L_100d15ef4:;
    /* ldrsw x8, [x210] (untracked base) */
    t5 = (uint64_t)_memcpy(t4, x0, (x0 + x0) << 0x3);  /* 0x100d15f04 */
    /* ldr x0, [x21 + 0x8] (untracked base) */
    t6 = sub_100d7dea4(x0, x0, (x0 + x0) << 0x3, a3, a4, a5);  /* 0x100d15f0c */
    /* [x21 + 0x0] = 0; (untracked base) */  /* 0x100d15f10 */
    /* [x21 + 0x8] = t4; (untracked base) */  /* 0x100d15f10 */
    /* [x21 + 0x59] = 0x1; (untracked base) */  /* 0x100d15f18 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x174)) == a0)) goto L_100d15e6c;  /* 0x100d15f4c */
    goto L_100d16014;  /* 0x100d15f4c */
L_100d15f50:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a2)) == 0x3)) goto L_100d16014;  /* 0x100d15f6c */
L_100d15f70:;
    /* decoy store removed: slot never read */
    if ((x0 == 0x1)) goto L_100d15fa8;  /* 0x100d15fa4 */
    goto L_100d1602c;  /* 0x100d15fa4 */
L_100d15fa8:;
    /* [x28 + 0x18] = *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) - 0x1e8); (untracked base) */  /* 0x100d15fa8 */
    /* [x28 + 0x14] = /* csinc */ 0; (untracked base) */  /* 0x100d15fb0 */
    /* ldr w9, [x21 + 0x50] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d161e4;  /* 0x100d15fd0 */
    goto L_100d16054;  /* 0x100d15fd0 */
L_100d15fd4:;
    /* [x21 + 0x0] = 0; (untracked base) */  /* 0x100d15fd4 */
    /* [x21 + 0x8] = t4; (untracked base) */  /* 0x100d15fd4 */
    /* [x21 + 0x59] = 0x1; (untracked base) */  /* 0x100d15fdc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x174)) == a0)) goto L_100d15e6c;  /* 0x100d16010 */
L_100d16014:;
    /* decoy store removed: slot never read */
    if ((x0 == 0x1)) goto L_100d15fa8;  /* 0x100d16028 */
L_100d1602c:;
    /* ldr w9, [x21 + 0x50] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d161e4;  /* 0x100d16050 */
L_100d16054:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) == x0)) {
        goto L_100d161e4;  /* 0x100d1607c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daba78, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x354)));  /* table 101daba78, 64 entries */  /* 0x100d16098 */
    return 0;  /* 0x100d16098 */
L_100d1609c:;
    /* 0x100d160ac: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) < 0)) {
        goto L_100d16120;  /* 0x100d160c4 */
    }
    /* 0x100d160d8: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) > x0)) {
        goto L_100d16120;  /* 0x100d160f0 */
    }
    /* 0x100d16104: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) < 0)) goto L_100d167bc;  /* 0x100d1611c */
L_100d16120:;
    /* 0x100d16128: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) < 0)) goto L_100d16144;  /* 0x100d16140 */
    goto L_100d167f4;  /* 0x100d16140 */
L_100d16144:;
    /* 0x100d16154: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) > x0)) {
        goto L_100d167f4;  /* 0x100d1616c */
    }
    /* 0x100d16180: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) < 0)) {
        goto L_100d167f4;  /* 0x100d16198 */
    }
    /* 0x100d161a8: fcmp s0, s1 */
    t7 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3a8)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394));  /* 0x100d161b0 */
    t8 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3a8)) & ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) > x0 ? 1 : 0);  /* 0x100d161bc */
    /* 0x100d161c0: eon w10, w10, w9 */
    t9 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x3a8)) + ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) > x0 ? 1 : 0);  /* 0x100d161c4 */
    t10 = (t9 - t8) & ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) > x0 ? 1 : 0) | (t7 | (/* csinc */ 0));  /* 0x100d161cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabae8, t10));  /* table 101dabae8, 64 entries */  /* 0x100d161e0 */
    return 0;  /* 0x100d161e0 */
L_100d161e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabb18, 0x0));  /* table 101dabb18, 64 entries */  /* 0x100d161fc */
    return 0;  /* 0x100d161fc */
L_100d16200:;
    t11 = sub_100dc7de4(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394), (x0 + x0) << 0x3, a3, a4, a5);  /* 0x100d1620c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabb28, (x0 != 0x20000 ? 0 : t11)));  /* table 101dabb28, 64 entries */  /* 0x100d16238 */
    return 0;  /* 0x100d16238 */
L_100d1623c:;
    t12 = (((/* csinc */ 0) ^ 0x1) | ((x0 & 0x1000) == 0x0 ? 0 : (*(uint8_t *)(a2)) ^ 0x1) ^ 0x1) & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394));  /* 0x100d16240 */
    /* decoy store removed: slot never read */
    t13 = (((/* csinc */ 0) ^ 0x1) | ((x0 & 0x1000) == 0x0 ? 0 : (*(uint8_t *)(a2)) ^ 0x1) ^ 0x1) & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394));  /* 0x100d1624c */
    ax_indirect_jump(ax_dispatch(0x101dabb58, t13));  /* table 101dabb58, 64 entries */  /* 0x100d1625c */
    return 0;  /* 0x100d1625c */
L_100d16260:;
    /* 0x100d16278: ccmp w8, w26, #4, ne */
    t14 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)))) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)) ? 1 : 0);  /* 0x100d1627c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabb38, t14));  /* table 101dabb38, 64 entries */  /* 0x100d16290 */
    return 0;  /* 0x100d16290 */
L_100d16294:;
    t15 = sub_100d9e5a0(t11, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394), (x0 + x0) << 0x3, a3, a4, a5);  /* 0x100d16294 */
L_100d1629c:;
    t16 = sub_100df6a5c(a0, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), (x0 + x0) << 0x3, a3, a4, a5);  /* 0x100d162b8 */
    t17 = (((/* csinc */ 0) ^ 0x1) | ((x0 & 0x1000) == 0x0 ? 0 : (*(uint8_t *)(a2)) ^ 0x1) ^ 0x1) | (/* csinc */ 0) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394));  /* 0x100d162c4 */
    t18 = (((/* csinc */ 0) ^ 0x1) | ((x0 & 0x1000) == 0x0 ? 0 : (*(uint8_t *)(a2)) ^ 0x1) ^ 0x1) & ((x0 & 0x1000) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)) ? 1 : 0);  /* 0x100d162c8 */
    t19 = (((/* csinc */ 0) ^ 0x1) | ((x0 & 0x1000) == 0x0 ? 0 : (*(uint8_t *)(a2)) ^ 0x1) ^ 0x1) & ((/* adds */ 0) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)) ? 1 : 0);  /* 0x100d162cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabb48, t17 & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394))));  /* table 101dabb48, 64 entries */  /* 0x100d162fc */
    return 0;  /* 0x100d162fc */
L_100d16300:;
    t20 = (x0 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394))) & (x0 ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)));  /* 0x100d16308 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + -0x38)) == a0)) {
    L_100d16330:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x174)) == a0)) goto L_100d16428;  /* 0x100d16350 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dabb98, /* csinc */ 0));  /* table 101dabb98, 64 entries */  /* 0x100d16374 */
        return 0;  /* 0x100d16374 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabb78, (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + -0x2c)) & (/* csinc */ 0)));  /* table 101dabb78, 64 entries */  /* 0x100d16398 */
    return 0;  /* 0x100d16398 */
L_100d1639c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabb98, /* csinc */ 0));  /* table 101dabb98, 64 entries */  /* 0x100d163c0 */
    return 0;  /* 0x100d163c0 */
L_100d163c4:;
    /* ldr x10, [x28 + 0x18] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) - 0x1e8)))) goto L_100d16664;  /* 0x100d163e4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + -0x4c)) == a0)) goto L_100d1668c;  /* 0x100d16404 */
    /* ldr x10, [x28 + 0x20] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) - 0x1e8)))) goto L_100d16698;  /* 0x100d16424 */
    goto L_100d166a0;  /* 0x100d16424 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabb98, /* csinc */ 0));  /* table 101dabb98, 64 entries */  /* 0x100d16448 */
    return 0;  /* 0x100d16448 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabba8, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x354)));  /* table 101dabba8, 64 entries */  /* 0x100d16460 */
    return 0;  /* 0x100d16460 */
    t21 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + -0x8)) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)) ? 1 : 0);  /* 0x100d1646c */
    t22 = ((*(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x355)) | t21) & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394));  /* 0x100d16474 */
    /* decoy store removed: slot never read */
    t23 = ((*(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x355)) | t21) & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394));  /* 0x100d16480 */
    ax_indirect_jump(ax_dispatch(0x101dabbb8, t23));  /* table 101dabbb8, 64 entries */  /* 0x100d1648c */
    return 0;  /* 0x100d1648c */
    t24 = ((*(uint16_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)))) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)) ? 1 : 0);  /* 0x100d1649c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabbc8, t24));  /* table 101dabbc8, 64 entries */  /* 0x100d164b0 */
    return 0;  /* 0x100d164b0 */
    t25 = ((x0 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394))) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)) ? 1 : 0);  /* 0x100d164c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabbd8, t25));  /* table 101dabbd8, 64 entries */  /* 0x100d164d8 */
    return 0;  /* 0x100d164d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabc48, (t20 != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)) ? 0 : t19)));  /* table 101dabc48, 64 entries */  /* 0x100d164f4 */
    return 0;  /* 0x100d164f4 */
    t26 = (x0 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)) ? t18 & (/* csinc */ 0) : /* csinc */ 0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394));  /* 0x100d16504 */
    /* [x28 + 0x18] = *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) - 0x1e8); (untracked base) */  /* 0x100d16508 */
    goto L_100d16628;  /* 0x100d1651c */
L_100d16520:;
    /* ldr w0, [x21 + 0x50] (untracked base) */
    t27 = sub_100d574c8(x0, *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) - 0x1e8), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394), *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) - 0x1e8), a4, a5);  /* 0x100d16528 */
    t28 = ((x0 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394))) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)) ? 1 : 0);  /* 0x100d16540 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabbd8, t28));  /* table 101dabbd8, 64 entries */  /* 0x100d16558 */
    return 0;  /* 0x100d16558 */
    /* decoy store removed: slot never read */
    if ((t20 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)))) goto L_100d166d8;  /* 0x100d16574 */
    t29 = sub_100d54e08(x21, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394), *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) - 0x1e8), a4, a5);  /* 0x100d16580 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabc48, (t20 != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)) ? 0 : t19)));  /* table 101dabc48, 64 entries */  /* 0x100d165a8 */
    return 0;  /* 0x100d165a8 */
    /* ldr x3, [x28 + 0x18] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)))) goto L_100d16744;  /* 0x100d165cc */
    t30 = ((x0 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394))) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)) ? 1 : 0);  /* 0x100d165dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabc68, t30));  /* table 101dabc68, 64 entries */  /* 0x100d165f0 */
    return 0;  /* 0x100d165f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabc78, t18));  /* table 101dabc78, 64 entries */  /* 0x100d16608 */
    return 0;  /* 0x100d16608 */
    /* ldrb w8, [x28 + 0x14] (untracked base) */
    /* ldrb w8, [x21 + 0x5d] (untracked base) */
    /* 0x100d16624: cneg w2, w8, eq */
L_100d16628:;
    t31 = (x0 != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)) ? 1 : 0) & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394));  /* 0x100d16628 */
    t32 = sub_100d575e0(x21, t31, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394), x0, *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) - 0x1e8), a5);  /* 0x100d16634 */
    /* ldr x9, [x28 + 0x18] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) - 0x1e8)))) goto L_100d16664;  /* 0x100d16660 */
    goto L_100d163e8;  /* 0x100d16660 */
    /* [x28 + 0x14] = t26 & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)); (untracked base) */  /* 0x100d16668 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + -0x4c)) == a0)) goto L_100d1668c;  /* 0x100d16688 */
    goto L_100d16408;  /* 0x100d16688 */
    /* [x28 + 0x20] = *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) - 0x1e8); (untracked base) */  /* 0x100d1668c */
    /* [x28 + 0x15] = t26 & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)); (untracked base) */  /* 0x100d16694 */
L_100d16698:;
    /* [x21 + 0x5c] = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394); (untracked base) */  /* 0x100d1669c */
L_100d166a0:;
    /* [x21 + 0x48] = *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) - 0x1e8); (untracked base) */  /* 0x100d166a0 */
    *(uint8_t *)((t3 != 0x1 ? 1 : 0)) = t26 & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394));  /* 0x100d166ac */
    *(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394);  /* 0x100d166b4 */
L_100d166b8:;
    return (uint64_t)t32;  /* 0x100d166d4 */
    /* decoy store removed: slot never read */
    if ((a0 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)))) goto L_100d16788;  /* 0x100d166f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabc08, /* csinc */ 0));  /* table 101dabc08, 64 entries */  /* 0x100d16714 */
    return 0;  /* 0x100d16714 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabc38, (/* csinc */ 0) | t18));  /* table 101dabc38, 64 entries */  /* 0x100d16740 */
    return 0;  /* 0x100d16740 */
    /* [x28 + 0x18] = *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) - 0x1e8); (untracked base) */  /* 0x100d16744 */
    t33 = ((x0 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394))) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)) ? 1 : 0);  /* 0x100d16754 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabc68, t33));  /* table 101dabc68, 64 entries */  /* 0x100d1676c */
    return 0;  /* 0x100d1676c */
    /* ldrb w8, [x21 + 0x5b] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabc88, x0));  /* table 101dabc88, 64 entries */  /* 0x100d16784 */
    return 0;  /* 0x100d16784 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabc18, t18));  /* table 101dabc18, 64 entries */  /* 0x100d1679c */
    return 0;  /* 0x100d1679c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabc28, t26 & x0));  /* table 101dabc28, 64 entries */  /* 0x100d167b8 */
    return 0;  /* 0x100d167b8 */
L_100d167bc:;
    /* 0x100d167cc: fcmp s1, s2 */
    t34 = ((x0 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394))) > (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)) ? 1 : 0);  /* 0x100d167d0 */
    /* 0x100d167d8: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((x0 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394))) < 0)) goto L_100d16144;  /* 0x100d167f0 */
L_100d167f4:;
    /* 0x100d16804: eon w10, w10, w9 */
    t35 = (t34 + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394))) - (t34 & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)));  /* 0x100d1680c */
    t36 = t35 & ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) + 0x394)) | (t34 ^ (*(uint32_t *)(t18 + 0x3a0))) | t26);  /* 0x100d16810 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabae8, t36));  /* table 101dabae8, 64 entries */  /* 0x100d16824 */
    return 0;  /* 0x100d16824 */
L_100d16828:;
    /* ldr w9, [x28 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < (*(uint32_t *)(t18 + 0x3a0)))) goto L_100d16848;  /* 0x100d16844 */
    goto L_100d16860;  /* 0x100d16844 */
L_100d16848:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabb08, *(uint8_t *)(t18 + 0x357)));  /* table 101dabb08, 64 entries */  /* 0x100d1685c */
    return 0;  /* 0x100d1685c */
L_100d16860:;
    t37 = sub_100d575e0(x21, t26 ^ (*(uint32_t *)(t18 + 0x3a0)), *(uint32_t *)(t18 + 0x3a0), *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2) - 0x1e8), *(uint64_t *)(((uint64_t)ax_frame) + 0x54c), a5);  /* 0x100d1687c */
    /* ldr w8, [x28 + 0x10] (untracked base) */
    /* [x28 + 0x10] = (x0 & ~ x0) + (*(uint32_t *)(t18 + 0x3a0)); (untracked base) */  /* 0x100d16898 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabb18, t20));  /* table 101dabb18, 64 entries */  /* 0x100d168b4 */
    return 0;  /* 0x100d168b4 */
L_100d168b8:;
    *(uint8_t *)((ax_dispatch(0x101dabb18, t20)) + 0x357) = 0;  /* 0x100d168b8 */
    /* [x28 + 0x10] = (x0 & ~ x0) + (*(uint32_t *)(t18 + 0x3a0)); (untracked base) */  /* 0x100d168c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabb18, t20));  /* table 101dabb18, 64 entries */  /* 0x100d168e4 */
    return 0;  /* 0x100d168e4 */
L_100d163e8:;  /* target 0x100d163e8 was not a block leader */
    /* control continues at the address above */
L_100d16408:;  /* target 0x100d16408 was not a block leader */
    /* control continues at the address above */
L_100d16428:;  /* target 0x100d16428 was not a block leader */
    /* control continues at the address above */
L_100d16664:;  /* target 0x100d16664 was not a block leader */
    /* control continues at the address above */
L_100d1668c:;  /* target 0x100d1668c was not a block leader */
    /* control continues at the address above */
L_100d166d8:;  /* target 0x100d166d8 was not a block leader */
    /* control continues at the address above */
L_100d16744:;  /* target 0x100d16744 was not a block leader */
    /* control continues at the address above */
L_100d16788:;  /* target 0x100d16788 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d168ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d168ec */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x5f) = (((*(uint32_t *)(a1)) & a2) | ~ ((*(uint32_t *)(a1)) | ~ a2) == a2 ? 1 : 0);  /* 0x100d16930 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabcc8, /* csinc */ 0));  /* table 101dabcc8, 64 entries */  /* 0x100d16994 */
    return 0;  /* 0x100d16994 */
L_100d16998:;
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e0c) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e0c)) | 0x1000;  /* 0x100d169ac */
    t1 = sub_100d14a34(a0, ((uint64_t)ax_frame) + 0x5f, a2, a3, a4, a5);  /* 0x100d169b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabce8, t1));  /* table 101dabce8, 64 entries */  /* 0x100d169d0 */
    return 0;  /* 0x100d169d0 */
L_100d169d4:;
    t2 = sub_100d14a34(0x0, ((uint64_t)ax_frame) + 0x5f, a2, a3, a4, a5);  /* 0x100d169d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabcd8, t2));  /* table 101dabcd8, 64 entries */  /* 0x100d169f4 */
    return 0;  /* 0x100d169f4 */
L_100d169f8:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a1)) & a2) | ~ ((*(uint32_t *)(a1)) | ~ a2) == a2)) {
    L_100d16a10:;
        goto L_100d16a30;  /* 0x100d16a18 */
    }
L_100d16a30:;
    *(uint64_t *)(a1) = ((*(uint32_t *)(a1)) | a2) & ~ ((*(uint32_t *)(a1)) & ~ a2);  /* 0x100d16a30 */
L_100d16a38:;
    return (uint64_t)0x1;  /* 0x100d16a44 */
}

uint64_t sub_100d16a48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d16a48 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x5f) = ((/* ands */ 0) == a2 ? 1 : 0);  /* 0x100d16a84 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabd08, /* csinc */ 0));  /* table 101dabd08, 64 entries */  /* 0x100d16ae4 */
    return 0;  /* 0x100d16ae4 */
L_100d16ae8:;
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e0c) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e0c)) | 0x1000;  /* 0x100d16afc */
    t1 = sub_100d14a34(a0, ((uint64_t)ax_frame) + 0x5f, a2, a3, a4, a5);  /* 0x100d16b04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabd28, t1));  /* table 101dabd28, 64 entries */  /* 0x100d16b20 */
    return 0;  /* 0x100d16b20 */
L_100d16b24:;
    t2 = sub_100d14a34(0x0, ((uint64_t)ax_frame) + 0x5f, a2, a3, a4, a5);  /* 0x100d16b28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabd18, t2));  /* table 101dabd18, 64 entries */  /* 0x100d16b44 */
    return 0;  /* 0x100d16b44 */
L_100d16b48:;
    /* decoy store removed: slot never read */
    if (((/* ands */ 0) == a2)) {
    L_100d16b60:;
        goto L_100d16b80;  /* 0x100d16b74 */
    }
L_100d16b80:;
    *(uint64_t *)(a1) = (*(uint32_t *)(a1)) | a2;  /* 0x100d16b80 */
L_100d16b88:;
    return (uint64_t)0x1;  /* 0x100d16b94 */
}

uint64_t sub_100d16b98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d16b98 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x5f) = ((/* ands */ 0) == a2 ? 1 : 0);  /* 0x100d16bd8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabd48, ((/* ands */ 0) == a2 ? 1 : 0) ^ ((*(uint64_t *)(a1)) == a2 ? 1 : 0) | ((/* csinc */ 0) ^ 0x1)));  /* table 101dabd48, 64 entries */  /* 0x100d16c48 */
    return 0;  /* 0x100d16c48 */
L_100d16c4c:;
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e0c) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e0c)) | 0x1000;  /* 0x100d16c60 */
    t1 = sub_100d14a34(a0, ((uint64_t)ax_frame) + 0x5f, a2, a3, a4, a5);  /* 0x100d16c68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabd68, t1));  /* table 101dabd68, 64 entries */  /* 0x100d16c84 */
    return 0;  /* 0x100d16c84 */
L_100d16c88:;
    t2 = sub_100d14a34(0x0, ((uint64_t)ax_frame) + 0x5f, a2, a3, a4, a5);  /* 0x100d16c8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabd58, t2));  /* table 101dabd58, 64 entries */  /* 0x100d16ca8 */
    return 0;  /* 0x100d16ca8 */
L_100d16cac:;
    /* decoy store removed: slot never read */
    if (((/* ands */ 0) == a2)) {
    L_100d16cc4:;
        goto L_100d16ce8;  /* 0x100d16cd0 */
    }
L_100d16ce8:;
    *(uint64_t *)(a1) = (*(uint64_t *)(a1)) + ((*(uint64_t *)(a1)) ^ a2) - ((*(uint64_t *)(a1)) & ~ a2);  /* 0x100d16ce8 */
L_100d16cf0:;
    return (uint64_t)0x1;  /* 0x100d16cfc */
}

uint64_t sub_100d16d00(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d16d00 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x5f) = ((/* ands */ 0) == a2 ? 1 : 0);  /* 0x100d16d44 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabd88, (/* cinc */ 0) - ((/* ands */ 0) != a2 ? 0 : (/* flags not traced: eq */ 0 ? 1 : 0)) & 0x1));  /* table 101dabd88, 64 entries */  /* 0x100d16db0 */
    return 0;  /* 0x100d16db0 */
L_100d16db4:;
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e0c) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e0c)) | 0x1000;  /* 0x100d16dc8 */
    t1 = sub_100d14a34(a0, ((uint64_t)ax_frame) + 0x5f, a2, a3, a4, a5);  /* 0x100d16dd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabda8, t1));  /* table 101dabda8, 64 entries */  /* 0x100d16dec */
    return 0;  /* 0x100d16dec */
L_100d16df0:;
    t2 = sub_100d14a34(0x0, ((uint64_t)ax_frame) + 0x5f, a2, a3, a4, a5);  /* 0x100d16df4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabd98, t2));  /* table 101dabd98, 64 entries */  /* 0x100d16e10 */
    return 0;  /* 0x100d16e10 */
L_100d16e14:;
    /* decoy store removed: slot never read */
    if (((/* ands */ 0) == a2)) {
    L_100d16e2c:;
        goto L_100d16e78;  /* 0x100d16e38 */
    }
    t3 = (0x47cc78364f969c8d & ~ (*(uint64_t *)(a1))) | ((*(uint64_t *)(a1)) & ~ 0x47cc78364f969c8d) ^ (0x47cc78364f969c8d & ~ a2) | (a2 & ~ 0x47cc78364f969c8d);  /* 0x100d16e6c */
L_100d16e78:;
    *(uint64_t *)(a1) = t3 | ~ ((*(uint64_t *)(a1)) | ~ a2);  /* 0x100d16e78 */
L_100d16e80:;
    return (uint64_t)0x1;  /* 0x100d16e8c */
}

uint64_t sub_100d16e90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d16e90 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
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
    *(uint64_t *)(((uint64_t)ax_frame) + 0x100) = 0x101d9f420;  /* 0x100d16f5c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081348)) == 0x0)) goto L_100d16fd0;  /* 0x100d16fcc */
    goto L_100d1707c;  /* 0x100d16fcc */
    *(uint8_t *)(0x101d943ae) = 0x7c;  /* 0x100d16ff4 */
    *(uint8_t *)(0x101d943ae + 0x1) = 0x20;  /* 0x100d17004 */
    *(uint8_t *)(0x101d943ae + 0x2) = 0x29;  /* 0x100d17014 */
    *(uint8_t *)(0x101d943ae + 0x3) = 0x0;  /* 0x100d1701c */
    *(uint8_t *)(0x101d943a6) = 0x6b;  /* 0x100d17040 */
    *(uint8_t *)(0x101d943a6 + 0x1) = 0xffffff78;  /* 0x100d1704c */
    *(uint8_t *)(0x101d943a6 + 0x2) = 0x29;  /* 0x100d1705c */
    *(uint8_t *)(0x101d943a6 + 0x3) = 0x0;  /* 0x100d17078 */
    *(uint64_t *)(0x102081348) = 0x1;  /* 0x100d17080 */
    /* decoy store removed: slot never read */
    /* [x25 + 0xce] = 0x1; (untracked base) */  /* 0x100d170d0 */
    /* ldrb w8, [x25 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabdd8, x0));  /* table 101dabdd8, 64 entries */  /* 0x100d170e8 */
    return 0;  /* 0x100d170e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d9c6f0(x25, a0, 0x0, a3, a4, a5);  /* 0x100d17104 */
    /* 0x100d1710c: fmov s0, #-1.00000000 */
    t2 = sub_100d93044(a0, 0x0, 0x1, a3, a4, a5);  /* 0x100d17120 */
    /* 0x100d17124: fmov s8, s0 */
    /* 0x100d17128: fmov s9, s1 */
    t3 = sub_100df09cc(t2, 0x0, 0x1, a3, a4, a5);  /* 0x100d1712c */
    /* 0x100d17130: fmov s2, s0 */
    /* ldr d3, [x25 + 0x118] (untracked base) */
    /* 0x100d17138: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081348)) > 0x0)) {
        /* 0x100d17154: movi d0, #0000000000000000 */
        goto L_100d17164;  /* 0x100d17158 */
    }
    /* ldr s0, [x24 + 0xca4] (untracked base) */
    /* 0x100d17160: fadd s0, s8, s0 */
L_100d17164:;
    /* 0x100d17164: fadd s1, s2, s0 */
    /* ldr s0, [x24 + 0xc90] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d17170: fmov s2, #2.00000000 */
    /* 0x100d17174: fmadd s2, s0, s2, s9 */
    /* 0x100d1717c: fadd v1.2s, v1.2s, v3.2s */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = x0;  /* 0x100d17180 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = x0;  /* 0x100d17180 */
    /* 0x100d17184: fsub v1.2s, v1.2s, v3.2s */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100d17188 */
    t4 = sub_100dc9ad0(((uint64_t)ax_frame) + 0x0, 0x0, 0x1, a3, a4, a5);  /* 0x100d17190 */
    t5 = sub_100dc9c3c((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, x0, x0, a4, a5);  /* 0x100d171a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabdf8, t5));  /* table 101dabdf8, 64 entries */  /* 0x100d171bc */
    return 0;  /* 0x100d171bc */
L_100d171c4:;
    return (uint64_t)x0;  /* 0x100d171ec */
    /* 0x100d171f4: dup v0.2s, v2.s[0] */
    /* 0x100d171f8: fadd v0.2s, v0.2s, v1.2s */
    /* decoy store removed: slot never read */
    /* 0x100d17200: fadd v0.2s, v0.2s, v1.2s */
    /* 0x100d17204: movi v1.2s, #0x3f, lsl #24 */
    /* 0x100d17208: fmul v0.2s, v0.2s, v1.2s */
    /* 0x100d1720c: fadd v0.2s, v0.2s, v1.2s */
    /* 0x100d17210: fcvtzs v0.2s, v0.2s */
    /* 0x100d17214: scvtf v0.2s, v0.2s */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = x0;  /* 0x100d1721c */
    /* 0x100d17220: fmov s0, #-1.00000000 */
    /* 0x100d17224: fadd s0, s2, s0 */
    /* 0x100d17228: fmov s1, #0.50000000 */
    /* 0x100d1722c: fmul s9, s0, s1 */
    t6 = sub_100d1131c((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, x0, a5);  /* 0x100d17244 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabe08, t6));  /* table 101dabe08, 64 entries */  /* 0x100d1725c */
    return 0;  /* 0x100d1725c */
    t7 = sub_100d9e690(t1, t1, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, x0, a5);  /* 0x100d17264 */
    t8 = sub_100d93cb8((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, x0, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, x0, a5);  /* 0x100d17274 */
    /* ldr x0, [x25 + 0x2c8] (untracked base) */
    /* 0x100d1727c: fmov s0, s9 */
    t9 = sub_100c4ea24(x0, t1, x0, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, x0, a5);  /* 0x100d17280 */
    t10 = (*(uint8_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10)) & (*(uint8_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10));  /* 0x100d17294 */
    t11 = (*(uint8_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10)) & ~ (*(uint8_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d17298 */
    /* 0x100d172b4: fmov s10, #1.00000000 */
    /* 0x100d172b8: fmov s0, #1.00000000 */
    t12 = sub_100d89ffc((t10 != x0 ? x0 : /* cinc */ 0), t1, x0, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, x0, a5);  /* 0x100d172bc */
    /* 0x100d172d0: fmov s0, s9 */
    t13 = sub_100c559a0((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, t12, t9, x0, a5);  /* 0x100d172d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabe18, a1));  /* table 101dabe18, 64 entries */  /* 0x100d172ec */
    return 0;  /* 0x100d172ec */
    /* ldr s0, [x24 + 0xc98] (untracked base) */
    /* 0x100d172f4: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((t10 > x0)) goto L_100d173d8;  /* 0x100d1730c */
    /* ldr s0, [x24 + 0xca4] (untracked base) */
    /* 0x100d17318: fadd s0, s1, s0 */
    /* ldr s1, [x24 + 0xc90] (untracked base) */
    /* 0x100d17328: fadd s1, s1, s2 */
    *(uint64_t *)(t9) = *(uint32_t *)(((uint64_t)ax_frame) + 0x50);  /* 0x100d17330 */
    *(uint64_t *)(t9 + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x50);  /* 0x100d17330 */
    /* ldrb w8, [x240] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabe38, x0));  /* table 101dabe38, 64 entries */  /* 0x100d1734c */
    return 0;  /* 0x100d1734c */
    /* 0x100d17350: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if ((t10 > x0)) goto L_100d174c4;  /* 0x100d17368 */
    goto L_100d171c4;  /* 0x100d1736c */
L_100d17370:;
    /* 0x100d17370: fmov s0, #6.00000000 */
    /* 0x100d17378: fdiv s0, s1, s0 */
    /* 0x100d1737c: fcvtzs s0, s0 */
    /* 0x100d17380: scvtf s0, s0 */
    /* 0x100d17384: fcmp s0, s10 */
    /* 0x100d17388: fcsel s0, s10, s0, ls */
    /* 0x100d17390: fsub s10, s9, s0 */
    /* 0x100d17394: fmov s0, #1.00000000 */
    t14 = sub_100d89ffc(x0, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, t12, t9, x0, a5);  /* 0x100d1739c */
    /* 0x100d173ac: fmov s0, s10 */
    t15 = sub_100c559a0(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, t14, x0, x0, a5);  /* 0x100d173b4 */
    /* ldr s0, [x24 + 0xc98] (untracked base) */
    /* 0x100d173bc: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((t10 > x0)) goto L_100d173d8;  /* 0x100d173d4 */
    goto L_100d17310;  /* 0x100d173d4 */
    /* 0x100d173e0: fmov v1.2s, #1.00000000 */
    /* 0x100d173e4: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x100) = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10);  /* 0x100d173ec */
    /* 0x100d173f0: fmov s0, #1.00000000 */
    t16 = sub_100d89ffc(*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, t14, x0, x0, a5);  /* 0x100d173f8 */
    /* ldr s1, [x24 + 0xc98] (untracked base) */
    /* 0x100d1740c: fmov s0, s9 */
    t17 = sub_100c55844(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, ((uint64_t)ax_frame) + 0x100, t16, t9, x0, a5);  /* 0x100d17414 */
    /* 0x100d1741c: fmov s0, #1.00000000 */
    t18 = sub_100d89ffc(x0, ((uint64_t)ax_frame) + 0x100, t16, t9, x0, a5);  /* 0x100d17424 */
    /* ldr s1, [x24 + 0xc98] (untracked base) */
    /* 0x100d17438: fmov s0, s9 */
    t19 = sub_100c55844(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, t18, t9, x0, a5);  /* 0x100d17440 */
    /* ldr s0, [x24 + 0xca4] (untracked base) */
    /* 0x100d1744c: fadd s0, s1, s0 */
    /* ldr s1, [x24 + 0xc90] (untracked base) */
    /* 0x100d1745c: fadd s1, s1, s2 */
    *(uint64_t *)(t9) = *(uint32_t *)(((uint64_t)ax_frame) + 0x50);  /* 0x100d17464 */
    *(uint64_t *)(t9 + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x50);  /* 0x100d17464 */
    /* ldrb w8, [x240] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabe38, x0));  /* table 101dabe38, 64 entries */  /* 0x100d17480 */
    return 0;  /* 0x100d17480 */
    t20 = (a1 != (*(uint32_t *)(((uint64_t)ax_frame) + 0x50)) ? *(uint32_t *)(((uint64_t)ax_frame) + 0x50) + 0x101d94000 : *(uint32_t *)(((uint64_t)ax_frame) + 0x50) + 0x101d94000);  /* 0x100d17498 */
    t21 = sub_100d9249c(t9, t20, *(uint32_t *)(((uint64_t)ax_frame) + 0x50), t9, x0, a5);  /* 0x100d174a4 */
    /* 0x100d174a8: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if ((a1 > (*(uint32_t *)(((uint64_t)ax_frame) + 0x50)))) goto L_100d174c4;  /* 0x100d174c0 */
    goto L_100d1736c;  /* 0x100d174c0 */
    t22 = sub_100d9219c(*(uint64_t *)(((uint64_t)ax_frame) + 0x30), *(uint32_t *)(t9), *(uint32_t *)(t9), t9, x0, a5);  /* 0x100d174d4 */
    goto L_100d171c4;  /* 0x100d174d8 */
L_100d16fd0:;  /* target 0x100d16fd0 was not a block leader */
    /* control continues at the address above */
L_100d1707c:;  /* target 0x100d1707c was not a block leader */
    /* control continues at the address above */
L_100d17310:;  /* target 0x100d17310 was not a block leader */
    /* control continues at the address above */
L_100d1736c:;  /* target 0x100d1736c was not a block leader */
    /* control continues at the address above */
L_100d173d8:;  /* target 0x100d173d8 was not a block leader */
    /* control continues at the address above */
L_100d174c4:;  /* target 0x100d174c4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d174dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d174dc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_100d16e90(a0, ((*(uint32_t *)(a1)) == a2 ? 1 : 0), a2, a3, a4, a5);  /* 0x100d17510 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabe58, t1));  /* table 101dabe58, 64 entries */  /* 0x100d17538 */
    return 0;  /* 0x100d17538 */
L_100d1753c:;
    *(uint64_t *)(a1) = a2;  /* 0x100d1753c */
L_100d17540:;
    return (uint64_t)t1;  /* 0x100d1754c */
}

uint64_t sub_100d17550(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d17550 */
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
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x200];
    /* 0x100d17588: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208134c)) == 0x0)) goto L_100d176a0;  /* 0x100d1769c */
    goto L_100d1773c;  /* 0x100d1769c */
    *(uint8_t *)(0x101d943b9) = 0x25;  /* 0x100d176bc */
    *(uint8_t *)(0x101d943b9 + 0x1) = 0x2e;  /* 0x100d176d4 */
    *(uint8_t *)(0x101d943b9 + 0x2) = 0x30;  /* 0x100d176e4 */
    *(uint8_t *)(0x101d943b9 + 0x3) = 0x66;  /* 0x100d176f0 */
    *(uint8_t *)(0x101d943b9 + 0x4) = 0x25;  /* 0x100d1770c */
    *(uint8_t *)(0x101d943b9 + 0x5) = 0xdc;  /* 0x100d17724 */
    *(uint8_t *)(0x101d943b9 + 0x6) = 0x39;  /* 0x100d17738 */
    *(uint64_t *)(0x10208134c) = 0x1;  /* 0x100d17740 */
    /* [x25 + 0xce] = 0x1; (untracked base) */  /* 0x100d17784 */
    /* ldrb w8, [x25 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabe78, x0));  /* table 101dabe78, 64 entries */  /* 0x100d1779c */
    return 0;  /* 0x100d1779c */
    /* decoy store removed: slot never read */
    t1 = sub_100df08ac(a0, a1, a2, a3, a4, a5);  /* 0x100d177ac */
    /* 0x100d177b0: fmov s2, s0 */
    /* ldr s0, [x20 + 0x1150] (untracked base) */
    /* ldr s1, [x20 + 0xc90] (untracked base) */
    /* 0x100d177bc: fmov s3, #2.00000000 */
    /* 0x100d177c0: fmadd s3, s1, s3, s0 */
    /* 0x100d177c4: fmov s0, s9 */
    /* 0x100d177c8: fmov s1, s10 */
    t2 = sub_100dc8bd4(t1, a1, a2, a3, a4, a5);  /* 0x100d177cc */
    /* 0x100d177d8: fadd v2.2s, v2.2s, v11.2s */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = x0;  /* 0x100d177e0 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100d177e8 */
    /* decoy store removed: slot never read */
    /* ldr s0, [x20 + 0xc90] (untracked base) */
    t3 = sub_100dc9ad0(((uint64_t)ax_frame) + 0x0, a1, a2, a3, a4, a5);  /* 0x100d177f8 */
    t4 = sub_100dc9c3c((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, x0, x0, x0, a4, a5);  /* 0x100d1780c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabe88, t4));  /* table 101dabe88, 64 entries */  /* 0x100d17820 */
    return 0;  /* 0x100d17820 */
    goto L_100d17aac;  /* 0x100d17824 */
L_100d17828:;
    /* 0x100d17828: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208134c)) >= 0)) {
        /* 0x100d17844: fneg s0, s8 */
        /* 0x100d17848: frintz s1, s0 */
        /* 0x100d1784c: fneg s1, s1 */
        /* 0x100d17850: fsub s1, s1, s8 */
        /* 0x100d17854: mvni v2.4s, #0x80, lsl #24 */
        /* 0x100d17858: bit v0.16b, v1.16b, v2.16b */
        /* 0x100d1786c: fmadd s0, s0, s2, s1 */
        /* 0x100d17878: fadd s1, s0, s1 */
        /* 0x100d1787c: fmov s2, #1.00000000 */
        /* 0x100d17880: fcmp s1, s2 */
        /* 0x100d17884: fcsel s3, s2, s1, gt */
        /* 0x100d17888: fcmp s1, #0.0 */
        /* 0x100d1788c: movi d1, #0000000000000000 */
        /* 0x100d17890: fcsel s9, s1, s3, mi */
        /* 0x100d17894: fcmp s0, s2 */
        /* 0x100d17898: fcsel s2, s2, s0, gt */
        /* 0x100d1789c: fcmp s0, #0.0 */
        /* 0x100d178a0: fcsel s10, s1, s2, mi */
        /* 0x100d178a4: fmov s15, s8 */
        goto L_100d178c4;  /* 0x100d178a8 */
    }
    /* 0x100d178ac: fmov s0, #1.00000000 */
    /* 0x100d178b0: fcmp s8, s0 */
    /* 0x100d178b4: fcsel s15, s0, s8, gt */
    /* 0x100d178b8: fcmp s15, s15 */
    /* 0x100d178bc: movi d10, #0000000000000000 */
    /* 0x100d178c0: fcsel s9, s15, s10, vc */
L_100d178c4:;
    /* 0x100d178c4: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d178dc: fmov s0, #1.00000000 */
    t5 = sub_100d89ffc(*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8), x0, x0, x0, a4, a5);  /* 0x100d178e4 */
    /* ldr s4, [x20 + 0xc94] (untracked base) */
    /* 0x100d178ec: fmov s0, s11 */
    /* 0x100d178f0: fmov s1, s12 */
    /* 0x100d178f4: fmov s2, s13 */
    /* 0x100d178f8: fmov s3, s14 */
    t6 = sub_100d93a34(t5, x0, x0, x0, a4, a5);  /* 0x100d17900 */
    /* 0x100d1790c: ld1r {v1.4s}, [x8] */
    /* 0x100d17910: fadd v2.4s, v0.4s, v1.4s */
    /* 0x100d17914: fsub v0.4s, v0.4s, v1.4s */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x100d1791c */
    /* 0x100d17924: fmov s0, #1.00000000 */
    t7 = sub_100d89ffc(*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10), x0, x0, x0, a4, a5);  /* 0x100d1792c */
    /* ldr s2, [x20 + 0xc94] (untracked base) */
    /* 0x100d17940: fmov s0, s10 */
    /* 0x100d17944: fmov s1, s9 */
    t8 = sub_100ce4294(((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t7, x0, a4, a5);  /* 0x100d17948 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabea8, ((*(uint32_t *)(0x10208134c)) >= 0 ? 1 : 0) ^ (a1 != x0 ? 1 : 0) | ((/* csinc */ 0) ^ x0)));  /* table 101dabea8, 64 entries */  /* 0x100d1797c */
    return 0;  /* 0x100d1797c */
    goto L_100d17aac;  /* 0x100d17980 */
L_100d17984:;
    /* decoy store removed: slot never read */
    if ((a1 != x0)) {
        /* 0x100d179ac: fmov s1, w8 */
        /* 0x100d179b0: fmadd s0, s15, s1, s0 */
        /* 0x100d179b4: fcvt d0, s0 */
        *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + -0x10) = 0x3c23d70a;  /* 0x100d179b8 */
        t9 = sub_100d7e744(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20, 0x3c23d70a, 0x13dfd170a, x0, a4, a5);  /* 0x100d179cc */
    }
    /* 0x100d179dc: fmov s0, #-1.00000000 */
    t10 = sub_100d93044(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20, 0x3c23d70a, 0x3c23d70a, x0, a4, a5);  /* 0x100d179ec */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x10) = 0x3c23d70a;  /* 0x100d179f0 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x10) + 0x8) = 0x3c23d70a;  /* 0x100d179f0 */
    /* 0x100d179f4: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((a1 > x0)) { /* branch to 0x100d10440 outside this function */ }  /* 0x100d17a0c */
    { /* branch to 0x100d103a8 outside this function */ }  /* 0x100d17a0c */
    goto L_100d17aac;  /* 0x100d17a10 */
L_100d17a14:;
    /* 0x100d17a14: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if ((a1 >= 0)) goto L_100d17a14;  /* 0x100d17a34 */
    goto L_100d17a10;  /* 0x100d17a34 */
    /* 0x100d17a38: fadd s3, s1, s2 */
    /* 0x100d17a3c: fsub s3, s3, s0 */
    /* 0x100d17a40: fmov s4, #0.50000000 */
    /* 0x100d17a44: fmul s3, s3, s4 */
    goto L_100d17a5c;  /* 0x100d17a48 */
L_100d17a4c:;
    /* 0x100d17a4c: fsub s3, s2, s1 */
    /* 0x100d17a50: fmadd s3, s3, s9, s1 */
    /* ldr s4, [x20 + 0xc9c] (untracked base) */
    /* 0x100d17a58: fadd s3, s4, s3 */
L_100d17a5c:;
    /* 0x100d17a5c: fsub s0, s2, s0 */
    /* ldr s2, [x20 + 0xca4] (untracked base) */
    /* 0x100d17a64: fsub s0, s0, s2 */
    /* 0x100d17a68: fcmp s3, s0 */
    /* 0x100d17a6c: fcsel s0, s0, s3, gt */
    /* 0x100d17a70: fcmp s3, s1 */
    /* 0x100d17a74: fcsel s0, s1, s0, mi */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x10) - 0x10) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4);  /* 0x100d17a7c */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4);  /* 0x100d17a7c */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) = 0x0;  /* 0x100d17a88 */
    t11 = sub_100d93270(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x10) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x30), ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20, 0x0, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10);  /* 0x100d17aa8 */
L_100d17aac:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100d17ac4:;
        return (uint64_t)t11;  /* 0x100d17af0 */
    }
    ___stack_chk_fail(t11, *(uint64_t *)(((uint64_t)ax_frame) + 0x30), ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20);  /* 0x100d17af4 */
L_100d176a0:;  /* target 0x100d176a0 was not a block leader */
    /* control continues at the address above */
L_100d1773c:;  /* target 0x100d1773c was not a block leader */
    /* control continues at the address above */
L_100d17a10:;  /* target 0x100d17a10 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d17af8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d17af8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* [x20 + 0xce] = 0x1; (untracked base) */  /* 0x100d17b30 */
    /* ldrb w9, [x20 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabee8, x0));  /* table 101dabee8, 64 entries */  /* 0x100d17b70 */
    return 0;  /* 0x100d17b70 */
L_100d17b74:;
    /* ldr x8, [x20 + 0x118] (untracked base) */
    /* decoy store removed: slot never read */
    /* 0x100d17b80: fmov s0, w8 */
    /* ldr s1, [x19 + 0x1150] (untracked base) */
    /* ldr s2, [x19 + 0xc90] (untracked base) */
    /* 0x100d17b8c: fmov s3, #2.00000000 */
    /* 0x100d17b90: fmadd s2, s2, s3, s1 */
    /* ldr s3, [x20 + 0x144] (untracked base) */
    /* 0x100d17b98: fcmp s3, s2 */
    /* 0x100d17b9c: fcsel s2, s3, s2, mi */
    /* 0x100d17ba0: fcmp s2, s1 */
    /* 0x100d17ba4: fcsel s8, s2, s1, ge */
    /* ldr s2, [x20 + 0x118] (untracked base) */
    /* 0x100d17bac: fadd s1, s1, s2 */
    /* ldr s2, [x20 + 0x11c] (untracked base) */
    /* 0x100d17bb4: fadd s2, s2, s8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d17bbc: fsub s0, s1, s0 */
    /* 0x100d17bc0: fmov s1, w9 */
    /* 0x100d17bc4: fsub s1, s2, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d17bd0: fmov s0, #-1.00000000 */
    t1 = sub_100dc9ad0(fp - x0, a1, a2, a3, a4, a5);  /* 0x100d17bd4 */
    t2 = sub_100dc9c3c(sp + x0, x0, x0, x0, a4, a5);  /* 0x100d17be8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabef8, t2));  /* table 101dabef8, 64 entries */  /* 0x100d17bfc */
    return 0;  /* 0x100d17bfc */
L_100d17c00:;
    /* 0x100d17c00: fmov s0, #1.00000000 */
    t3 = sub_100d89ffc(x0, x0, x0, x0, a4, a5);  /* 0x100d17c08 */
    /* ldr x0, [x20 + 0x2c8] (untracked base) */
    /* ldr s0, [x19 + 0xc8c] (untracked base) */
    /* ldr s1, [x19 + 0x1150] (untracked base) */
    /* 0x100d17c1c: fmov s2, #0.50000000 */
    /* 0x100d17c20: fmadd s0, s1, s2, s0 */
    /* 0x100d17c24: fmul s1, s8, s2 */
    /* 0x100d17c2c: fadd s0, s2, s0 */
    /* 0x100d17c30: fadd s1, s1, s3 */
    t4 = sub_100ce3c1c(x0, t3, x0, x0, a4, a5);  /* 0x100d17c34 */
L_100d17c38:;
    /* ldr s0, [x19 + 0xc8c] (untracked base) */
    /* 0x100d17c3c: fadd s1, s0, s0 */
    /* 0x100d17c40: movi d0, #0000000000000000 */
    t5 = sub_100def72c(t4, t3, x0, x0, a4, a5);  /* 0x100d17c44 */
L_100d17c48:;
    return (uint64_t)t5;  /* 0x100d17c58 */
}

uint64_t sub_100d17c5c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d17c5c */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x160];
    /* decoy store removed: slot never read */
    /* [x20 + 0xce] = 0x1; (untracked base) */  /* 0x100d17ca4 */
    /* ldrb w9, [x20 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabf08, x0));  /* table 101dabf08, 64 entries */  /* 0x100d17d28 */
    return 0;  /* 0x100d17d28 */
L_100d17d2c:;
    t1 = sub_100d9c6f0(x20, a0, 0x0, a3, a4, a5);  /* 0x100d17d3c */
    t2 = sub_100d92040(a0, 0x0, 0x0, a3, a4, a5);  /* 0x100d17d4c */
    /* ldr s8, [x20 + 0x118] (untracked base) */
    /* ldr s0, [x20 + 0x11c] (untracked base) */
    /* ldr s1, [x20 + 0x150] (untracked base) */
    /* 0x100d17d60: fadd s9, s0, s1 */
    /* 0x100d17d64: fmov s0, #-1.00000000 */
    t3 = sub_100d93044(a0, t2, x0, a3, a4, a5);  /* 0x100d17d74 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d17d7c: fadd s0, s8, s0 */
    /* 0x100d17d80: fadd s1, s9, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d17d90: movi d0, #0000000000000000 */
    t4 = sub_100dc9ad0(fp - x0, t2, x0, a3, a4, a5);  /* 0x100d17d94 */
    t5 = sub_100dc9c3c(fp - x0, t1, x0, x0, a4, a5);  /* 0x100d17da8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabf18, t5));  /* table 101dabf18, 64 entries */  /* 0x100d17dbc */
    return 0;  /* 0x100d17dbc */
L_100d17dc0:;
    goto L_100d17fe0;  /* 0x100d17dc4 */
L_100d17dc8:;
    t6 = sub_100d1131c(fp - x0, t1, fp - x0, fp - x0, x0, a5);  /* 0x100d17ddc */
    t7 = sub_100d93cb8(fp - x0, t1, x0, fp - x0, x0, a5);  /* 0x100d17df0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabf28, *(uint8_t *)(((uint64_t)ax_frame) + 0xcf)));  /* table 101dabf28, 64 entries */  /* 0x100d17e08 */
    return 0;  /* 0x100d17e08 */
L_100d17e0c:;
    t8 = sub_100dedaf0(x0, t1, x0, fp - x0, x0, a5);  /* 0x100d17e10 */
L_100d17e14:;
    /* ldr q0, [x24 + 0x1080] (untracked base) */
    /* ldr q1, [x24 + 0x1080] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t9 = sub_100d83328(sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xbc)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xbc)), fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0xbc)), fp - x0, x0, a5);  /* 0x100d17e38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabf38, *(uint8_t *)(((uint64_t)ax_frame) + 0xce)));  /* table 101dabf38, 64 entries */  /* 0x100d17e58 */
    return 0;  /* 0x100d17e58 */
L_100d17e5c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabf48, *(uint8_t *)(((uint64_t)ax_frame) + 0xcf)));  /* table 101dabf48, 64 entries */  /* 0x100d17e78 */
    return 0;  /* 0x100d17e78 */
L_100d17e7c:;
    goto L_100d17ed0;  /* 0x100d17e84 */
L_100d17e88:;
    /* 0x100d17e8c: fadd s0, s0, s1 */
    /* 0x100d17e90: fmov s1, #1.00000000 */
    /* 0x100d17e94: fcmp s0, s1 */
    /* 0x100d17e98: fcsel s1, s1, s0, gt */
    /* 0x100d17e9c: fcmp s0, #0.0 */
    /* 0x100d17ea0: movi d0, #0000000000000000 */
    /* 0x100d17ea4: fcsel s2, s0, s1, mi */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = *(uint32_t *)(((uint64_t)ax_frame) + 0xa0);  /* 0x100d17ea8 */
    /* 0x100d17eb8: fadd s0, s0, s1 */
    /* 0x100d17ebc: frintz s1, s0 */
    /* 0x100d17ec0: fsub s1, s0, s1 */
    /* 0x100d17ec4: mvni v3.4s, #0x80, lsl #24 */
    /* 0x100d17ec8: bit v0.16b, v1.16b, v3.16b */
    /* decoy store removed: slot never read */
L_100d17ed0:;
    t10 = sub_100d833a0(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x90)), (fp - x0) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x90)), (fp - x0) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x90)), fp - x0, x0, a5);  /* 0x100d17ee0 */
    /* 0x100d17ef0: fadd s0, s0, s1 */
    /* 0x100d17ef4: fmov s1, #1.00000000 */
    /* 0x100d17ef8: fcmp s0, s1 */
    /* 0x100d17efc: fcsel s1, s1, s0, gt */
    /* 0x100d17f00: fcmp s0, #0.0 */
    /* 0x100d17f04: movi d8, #0000000000000000 */
    /* 0x100d17f08: fcsel s2, s8, s1, mi */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = 0xbe4ccccd;  /* 0x100d17f0c */
    t11 = sub_100d833a0(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x90)), (fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x90))) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x90)), (fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x90))) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x90)), fp - x0, x0, a5);  /* 0x100d17f28 */
    /* ldr x8, [x24 + 0x1148] (untracked base) */
    /* ldr s2, [x24 + 0x1158] (untracked base) */
    /* 0x100d17f3c: fmul s1, s1, s2 */
    /* 0x100d17f48: fmul s1, s1, s2 */
    /* 0x100d17f4c: fcvtzs s2, s1 */
    /* 0x100d17f50: scvtf s2, s2 */
    /* 0x100d17f54: fcmp s1, s2 */
    /* 0x100d17f58: fccmp s1, s8, #0, ne */
    /* 0x100d17f5c: fcvtzs w8, s1 */
    /* 0x100d17f74: scvtf s1, w8 */
    /* 0x100d17f78: fadd s0, s0, s1 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = x0;  /* 0x100d17f88 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x90) = x0;  /* 0x100d17f8c */
    /* decoy store removed: slot never read */
    t12 = sub_100d8a048(fp - x0, (fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x90))) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x90)), (fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x90))) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x90)), fp - x0, x0, a5);  /* 0x100d17f94 */
    /* 0x100d17fa4: fmov s0, #1.00000000 */
    t13 = sub_100c53b8c(x20, sp + x0, sp + x0, t12, x0, a5);  /* 0x100d17fac */
    t14 = sub_100d8a048(fp - x0, sp + x0, sp + x0, t12, x0, a5);  /* 0x100d17fb4 */
    t15 = sub_100d8a110(x0, t14, sp + x0, t12, x0, a5);  /* 0x100d17fc0 */
    t16 = sub_100d9219c(a0, t2, x0, t12, x0, a5);  /* 0x100d17fd4 */
    t17 = sub_100d8a5ac(x0, t2, x0, t12, x0, a5);  /* 0x100d17fdc */
L_100d17fe0:;
    return (uint64_t)t6;  /* 0x100d18000 */
}

uint64_t sub_100d18004(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d18004 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102081350)) == 0x0)) {
        goto L_100d18234;  /* 0x100d180c4 */
        *(uint8_t *)(0x101d943cf) = 0x2a;  /* 0x100d180dc */
        *(uint8_t *)(0x101d943cf + 0x1) = 0x4d;  /* 0x100d180fc */
        *(uint8_t *)(0x101d943cf + 0x2) = 0x69;  /* 0x100d18114 */
        *(uint8_t *)(0x101d943cf + 0x3) = 0x73;  /* 0x100d1812c */
        *(uint8_t *)(0x101d943cf + 0x4) = 0x73;  /* 0x100d18148 */
        *(uint8_t *)(0x101d943cf + 0x5) = 0x69;  /* 0x100d1815c */
        *(uint8_t *)(0x101d943cf + 0x6) = 0x91;  /* 0x100d18174 */
        *(uint8_t *)(0x101d943cf + 0x7) = 0x67;  /* 0x100d18184 */
        *(uint8_t *)(0x101d943cf + 0x8) = 0xdf;  /* 0x100d181a4 */
        *(uint8_t *)(0x101d943cf + 0x9) = 0x54;  /* 0x100d181bc */
        *(uint8_t *)(0x101d943cf + 0xa) = 0x94;  /* 0x100d181cc */
        *(uint8_t *)(0x101d943cf + 0xb) = 0x78;  /* 0x100d181e4 */
        *(uint8_t *)(0x101d943cf + 0xc) = 0x74;  /* 0x100d18200 */
        *(uint8_t *)(0x101d943cf + 0xd) = 0x2a;  /* 0x100d18220 */
        *(uint8_t *)(0x101d943cf + 0xe) = 0x0;  /* 0x100d18230 */
        *(uint64_t *)(0x102081350) = 0x1;  /* 0x100d18238 */
        t1 = sub_100d17c5c(a0, a1, a2, a3, a4, a5);  /* 0x100d18250 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dabf68, t1));  /* table 101dabf68, 64 entries */  /* 0x100d18268 */
        return 0;  /* 0x100d18268 */
        /* ldr x8, [x21 + 0xbf8] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) {
            /* indirect call through x0 */  /* 0x100d18294 */
            t2 = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2750)) == 0x0 ? 0x101d943cf : *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2750));  /* 0x100d182a4 */
            t3 = sub_100df15ec(t2, (a1 == 0x0 ? a0 : a1), a2, a3, a4, a5);  /* 0x100d182ac */
            t4 = sub_100df511c(0x0, 0x1, a2, a3, a4, a5);  /* 0x100d182b8 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101dabf88, t4));  /* table 101dabf88, 64 entries */  /* 0x100d182cc */
            return 0;  /* 0x100d182cc */
            t5 = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2758)) == 0x0 ? 0x101d943cf : *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2758));  /* 0x100d182dc */
            t6 = sub_100d5dea4(t5, 0x0, 0x0, 0x0, 0x1, a5);  /* 0x100d182f0 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101dabf98, t6));  /* table 101dabf98, 64 entries */  /* 0x100d18304 */
            return 0;  /* 0x100d18304 */
            t7 = sub_100da27b0((a1 == 0x0 ? a0 : a1), 0x0, 0x0, 0x0, 0x1, a5);  /* 0x100d1830c */
            t8 = sub_100df420c(t7, 0x0, 0x0, 0x0, 0x1, a5);  /* 0x100d18310 */
            return (uint64_t)t1;  /* 0x100d1832c */
            { /* branch to 0x100d5dea4 outside this function */ }  /* 0x100d18340 */
        }
        /* control continues at the address above */
    L_100d18234:;  /* target 0x100d18234 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_100d18344(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d18344 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d18374 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabfa8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)));  /* table 101dabfa8, 64 entries */  /* 0x100d1839c */
    return 0;  /* 0x100d1839c */
L_100d183a0:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc) = 0;  /* 0x100d183a0 */
    /* 0x100d183a8: fmov s0, #-1.00000000 */
    t1 = sub_100dc9ad0(((uint64_t)ax_frame) + 0xc, a1, a2, a3, a4, a5);  /* 0x100d183ac */
L_100d183b0:;
    return (uint64_t)t1;  /* 0x100d183b8 */
}

uint64_t sub_100d183bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d183bc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d183ec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabfb8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)));  /* table 101dabfb8, 64 entries */  /* 0x100d18414 */
    return 0;  /* 0x100d18414 */
L_100d18418:;
    /* decoy store removed: slot never read */
    /* 0x100d18420: fmov d0, x8 */
    /* 0x100d18428: fadd v0.2s, v1.2s, v0.2s */
    /* decoy store removed: slot never read */
    /* 0x100d18430: fmov s0, #-1.00000000 */
    t1 = sub_100dc9ad0(a0, a1, a2, a3, a4, a5);  /* 0x100d18434 */
    t2 = sub_100dc9c3c(sp + (*(uint32_t *)(a0)), *(uint32_t *)(a0), *(uint32_t *)(a0), *(uint32_t *)(a0), a4, a5);  /* 0x100d18448 */
L_100d1844c:;
    return (uint64_t)t2;  /* 0x100d18454 */
}

uint64_t sub_100d18458(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d18458 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* [x19 + 0xce] = 0x1; (untracked base) */  /* 0x100d1848c */
    /* ldrb w11, [x19 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dabfc8, x0));  /* table 101dabfc8, 64 entries */  /* 0x100d184d4 */
    return 0;  /* 0x100d184d4 */
L_100d184d8:;
    /* ldr w20, [x19 + 0x1d4] (untracked base) */
    /* [x19 + 0x1d4] = 0x1; (untracked base) */  /* 0x100d184dc */
    /* [x19 + 0x158] = 0; (untracked base) */  /* 0x100d184e0 */
    /* ldr s0, [x19 + 0x144] (untracked base) */
    /* 0x100d184e8: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: gt */ 0)) {
    L_100d18504:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_100d18518;  /* 0x100d18510 */
    }
    /* decoy store removed: slot never read */
L_100d18518:;
    /* 0x100d1851c: fmov s0, #-1.00000000 */
    t1 = sub_100dc9ad0(fp - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150)), a1, a2, a3, a4, a5);  /* 0x100d18520 */
    /* [x19 + 0x1d4] = x0; (untracked base) */  /* 0x100d18524 */
L_100d18528:;
    return (uint64_t)t1;  /* 0x100d18534 */
    /* decoy store removed: slot never read */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150) + 0x1020f8000)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150);  /* 0x100d1855c */
    t2 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150) + 0x1020f8000)) + 0x1460)) + 0xd1);  /* 0x100d18560 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150) + 0x101dab000) + (t2)));  /* runtime-computed target */  /* 0x100d18584 */
    return 0;  /* 0x100d18584 */
L_100d18588:;
    /* 0x100d18594: fmov s3, #2.00000000 */
    /* 0x100d18598: fmadd s1, s2, s3, s1 */
    /* 0x100d1859c: fcmp s0, s1 */
    /* 0x100d185a0: fcsel s0, s0, s1, ge */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150) + 0x1020f8000)) + 0x1460)) + 0x144) = *(uint32_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150) + 0x1020f8000)) + 0xc90);  /* 0x100d185a4 */
    /* 0x100d185ac: fcmp s0, s2 */
    /* 0x100d185b0: fcsel s0, s0, s2, ge */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150) + 0x1020f8000)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1150) + 0x1020f8000)) + 0x1460)) + 0x150);  /* 0x100d185b4 */
L_100d185b8:;
    return (uint64_t)t1;  /* 0x100d185bc */
}

uint64_t sub_100d185c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d185c0 */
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
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* 0x100d185f0: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081354)) == 0x0)) goto L_100d1871c;  /* 0x100d18718 */
    goto L_100d18a04;  /* 0x100d18718 */
    *(uint8_t *)(0x101d94435) = 0x20;  /* 0x100d1874c */
    *(uint8_t *)(0x101d94435 + 0x1) = 0x7d;  /* 0x100d18760 */
    *(uint8_t *)(0x101d94435 + 0x2) = 0x0;  /* 0x100d18770 */
    *(uint8_t *)(0x101d94410) = 0x2d;  /* 0x100d18790 */
    *(uint8_t *)(0x101d94410 + 0x1) = 0x2d;  /* 0x100d187a0 */
    *(uint8_t *)(0x101d94410 + 0x2) = 0xffffff2d;  /* 0x100d187ac */
    /* 0x100d187b8: bfxil w13, w12, #0, #5 */
    *(uint8_t *)(0x101d94410 + 0x3) = 0xcd;  /* 0x100d187bc */
    *(uint8_t *)(0x101d94410 + 0x4) = 0x3d;  /* 0x100d187d4 */
    *(uint8_t *)(0x101d94410 + 0x5) = 0x2d;  /* 0x100d187f8 */
    *(uint8_t *)(0x101d94410 + 0x6) = 0xd2;  /* 0x100d18804 */
    *(uint8_t *)(0x101d94410 + 0x7) = 0x2d;  /* 0x100d18820 */
    *(uint8_t *)(0x101d94410 + 0x8) = 0x2d;  /* 0x100d18830 */
    /* 0x100d1883c: bfxil w12, w13, #0, #6 */
    *(uint8_t *)(0x101d94410 + 0x9) = 0x12;  /* 0x100d18840 */
    *(uint8_t *)(0x101d94410 + 0xa) = 0x2d;  /* 0x100d18858 */
    *(uint8_t *)(0x101d94410 + 0xb) = 0x2d;  /* 0x100d18868 */
    *(uint8_t *)(0x101d94410 + 0xc) = 0x2d;  /* 0x100d18874 */
    *(uint8_t *)(0x101d94410 + 0xd) = 0x2d;  /* 0x100d18884 */
    *(uint8_t *)(0x101d94410 + 0xe) = 0x6d;  /* 0x100d1889c */
    *(uint8_t *)(0x101d94410 + 0xf) = 0x2d;  /* 0x100d188ac */
    *(uint8_t *)(0x101d94410 + 0x10) = 0x2d;  /* 0x100d188bc */
    *(uint8_t *)(0x101d94410 + 0x11) = 0x2d;  /* 0x100d188d0 */
    *(uint8_t *)(0x101d94410 + 0x12) = 0x2d;  /* 0x100d188e0 */
    *(uint8_t *)(0x101d94410 + 0x13) = 0x2d;  /* 0x100d188f0 */
    *(uint8_t *)(0x101d94410 + 0x14) = 0x2d;  /* 0x100d1890c */
    *(uint8_t *)(0x101d94410 + 0x15) = 0x2d;  /* 0x100d1891c */
    *(uint8_t *)(0x101d94410 + 0x16) = 0x2d;  /* 0x100d1892c */
    *(uint8_t *)(0x101d94410 + 0x17) = 0x2d;  /* 0x100d1893c */
    *(uint8_t *)(0x101d94410 + 0x18) = 0x2d;  /* 0x100d18948 */
    *(uint8_t *)(0x101d94410 + 0x19) = 0x2d;  /* 0x100d18958 */
    *(uint8_t *)(0x101d94410 + 0x1a) = 0x22;  /* 0x100d18970 */
    *(uint8_t *)(0x101d94410 + 0x1b) = 0x2d;  /* 0x100d18980 */
    *(uint8_t *)(0x101d94410 + 0x1c) = 0xd2;  /* 0x100d189a0 */
    *(uint8_t *)(0x101d94410 + 0x1d) = 0x2d;  /* 0x100d189b0 */
    *(uint8_t *)(0x101d94410 + 0x1e) = 0x2d;  /* 0x100d189bc */
    *(uint8_t *)(0x101d94410 + 0x1f) = 0x2d;  /* 0x100d189d8 */
    *(uint8_t *)(0x101d94410 + 0x20) = 0xa;  /* 0x100d189f0 */
    *(uint8_t *)(0x101d94410 + 0x21) = 0x0;  /* 0x100d18a00 */
    *(uint64_t *)(0x102081354) = 0x1;  /* 0x100d18a08 */
    /* [x24 + 0xce] = 0x1; (untracked base) */  /* 0x100d18a3c */
    /* ldrb w9, [x24 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac008, x0));  /* table 101dac008, 64 entries */  /* 0x100d18a54 */
    return 0;  /* 0x100d18a54 */
    /* decoy store removed: slot never read */
    if (((a0 & 0x3) ^ ((a0 & 0x3) - 0x1) > ((a0 & 0x3) - 0x1))) goto L_100d18a80;  /* 0x100d18a7c */
    goto L_100d18d34;  /* 0x100d18a7c */
    /* 0x100d18a80: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if (((a0 & 0x3) ^ ((a0 & 0x3) - 0x1) <= ((a0 & 0x3) - 0x1))) goto L_100d18d38;  /* 0x100d18a98 */
    /* decoy store removed: slot never read */
    if (((a0 | 0xfffffffd) == 0x1)) {
        /* ldr s0, [x24 + 0x11c] (untracked base) */
        /* ldr s1, [x24 + 0x144] (untracked base) */
        /* 0x100d18ac8: fadd s1, s0, s1 */
        /* ldr s2, [x24 + 0x118] (untracked base) */
        /* 0x100d18ad0: fadd s3, s2, s8 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100d18ad4 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = x0;  /* 0x100d18ae4 */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4) = 0;  /* 0x100d18ae8 */
        /* 0x100d18aec: fmov s0, #-1.00000000 */
        t1 = sub_100dc9ad0((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a1, a2, a3, a4, a5);  /* 0x100d18af4 */
        t2 = sub_100dc9c3c(((uint64_t)ax_frame) + 0x0, x0, x0, x0, a4, a5);  /* 0x100d18b08 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dac048, t2));  /* table 101dac048, 64 entries */  /* 0x100d18b1c */
        return 0;  /* 0x100d18b1c */
        goto L_100d18d0c;  /* 0x100d18b20 */
    }
    /* decoy store removed: slot never read */
    if (((t2 + (a0 | x0)) == x0)) goto L_100d18d0c;  /* 0x100d18b44 */
    /* ldr s10, [x24 + 0x118] (untracked base) */
    /* ldr s9, [x24 + 0x248] (untracked base) */
    /* decoy store removed: slot never read */
    if ((t2 == x0)) goto L_100d18bb8;  /* 0x100d18b70 */
    /* decoy store removed: slot never read */
    if (((uint64_t)(((uint64_t)ax_frame) + 0x0) == x0)) goto L_100d18bb8;  /* 0x100d18b94 */
    /* ldr s0, [x24 + 0x28] (untracked base) */
    /* ldr s1, [x24 + 0x15c] (untracked base) */
    /* 0x100d18ba0: fadd s10, s0, s1 */
    /* ldr s1, [x24 + 0x30] (untracked base) */
    /* 0x100d18ba8: fadd s9, s0, s1 */
    t3 = sub_100d0e024(t2, x0, x0, x0, a4, a5);  /* 0x100d18bac */
    /* 0x100d18bb8: fmov s0, #1.00000000 */
    /* 0x100d18bbc: fcmp s8, s0 */
    /* 0x100d18bc0: movi d0, #0000000000000000 */
    /* 0x100d18bc4: fcsel s0, s0, s8, eq */
    /* ldr s1, [x24 + 0x11c] (untracked base) */
    /* 0x100d18bcc: fadd s2, s1, s8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100d18bd0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = 0;  /* 0x100d18be0 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x4) = x0;  /* 0x100d18be4 */
    /* 0x100d18be8: fmov s0, #-1.00000000 */
    t4 = sub_100dc9ad0((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, x0, x0, x0, a4, a5);  /* 0x100d18bf0 */
    t5 = sub_100dc9c3c(((uint64_t)ax_frame) + 0x0, x0, x0, x0, a4, a5);  /* 0x100d18c04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac098, t5));  /* table 101dac098, 64 entries */  /* 0x100d18c18 */
    return 0;  /* 0x100d18c18 */
    /* 0x100d18c20: fmov s0, #1.00000000 */
    t6 = sub_100d89ffc(x0, x0, x0, x0, a4, a5);  /* 0x100d18c28 */
    /* 0x100d18c30: movi d0, #0000000000000000 */
    t7 = sub_100c54004((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, t6, x0, a5);  /* 0x100d18c44 */
    /* ldrb w8, [x250] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac0a8, x0));  /* table 101dac0a8, 64 entries */  /* 0x100d18c60 */
    return 0;  /* 0x100d18c60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac0b8, x0));  /* table 101dac0b8, 64 entries */  /* 0x100d18c74 */
    return 0;  /* 0x100d18c74 */
    t8 = sub_100d0e0c8(t7, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, t6, x0, a5);  /* 0x100d18c78 */
    /* ldr s0, [x24 + 0x11c] (untracked base) */
    /* decoy store removed: slot never read */
    goto L_100d18d0c;  /* 0x100d18c84 */
L_100d18c88:;
    /* 0x100d18c8c: fmov s0, #1.00000000 */
    t9 = sub_100d89ffc(x0, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, t6, x0, a5);  /* 0x100d18c94 */
    /* 0x100d18c9c: movi d0, #0000000000000000 */
    t10 = sub_100c54004((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, t9, x0, a5);  /* 0x100d18cb0 */
    /* ldrb w8, [x250] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac058, x0));  /* table 101dac058, 64 entries */  /* 0x100d18ccc */
    return 0;  /* 0x100d18ccc */
    goto L_100d18d0c;  /* 0x100d18cd0 */
L_100d18cd4:;
    t11 = sub_100dfc25c(x0 + 0x101d94000, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, t9, x0, a5);  /* 0x100d18cdc */
    goto L_100d18d0c;  /* 0x100d18ce0 */
L_100d18ce4:;
    t12 = sub_100d9249c(((uint64_t)ax_frame) + 0x0, x0 + 0x101d94000, x0, t9, x0, a5);  /* 0x100d18cf4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac0b8, x0));  /* table 101dac0b8, 64 entries */  /* 0x100d18d08 */
    return 0;  /* 0x100d18d08 */
L_100d18d0c:;
    return (uint64_t)t12;  /* 0x100d18d30 */
    t13 = sub_1017daf28(t12, x0 + 0x101d94000, x0, t9, x0, a5);  /* 0x100d18d34 */
    t14 = sub_1017db910(t13, x0 + 0x101d94000, x0, t9, x0, a5);  /* 0x100d18d38 */
    *(uint64_t *)((fp - x0) + 0x18) = x0 + 0x101dac000;  /* 0x100d18d50 */
    *(uint64_t *)((fp - x0) + 0x14) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x1460)) + 0xd1);  /* 0x100d18d64 */
    *(uint64_t *)((fp - x0) + 0x8) = x0 + 0x101d9f000;  /* 0x100d18d70 */
    *(uint64_t *)((fp - x0) + 0x4) = x0;  /* 0x100d18d78 */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dac000) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x1460)) + 0xd1))));  /* runtime-computed target */  /* 0x100d18d80 */
    return 0;  /* 0x100d18d80 */
L_100d18d84:;
    t15 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x1460)) + 0x1c8)) == x0 ? /* cinc */ 0 : (/* cinc */ 0) | x0);  /* 0x100d18da0 */
    /* 0x100d18da4: fmov s0, #1.00000000 */
    goto L_100d185c0;  /* 0x100d18dac */
L_100d18db0:;
    return (uint64_t)t15;  /* 0x100d18db4 */
L_100d185c0:;  /* target 0x100d185c0 was not a block leader */
    /* control continues at the address above */
L_100d1871c:;  /* target 0x100d1871c was not a block leader */
    /* control continues at the address above */
L_100d18a04:;  /* target 0x100d18a04 was not a block leader */
    /* control continues at the address above */
L_100d18a80:;  /* target 0x100d18a80 was not a block leader */
    /* control continues at the address above */
L_100d18bb8:;  /* target 0x100d18bb8 was not a block leader */
    /* control continues at the address above */
L_100d18d34:;  /* target 0x100d18d34 was not a block leader */
    /* control continues at the address above */
L_100d18d38:;  /* target 0x100d18d38 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d18db8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d18db8 */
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
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x560];
    /* 0x100d18dec: fmov s12, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081358)) == 0x0)) goto L_100d18f20;  /* 0x100d18f1c */
    goto L_100d18f88;  /* 0x100d18f1c */
    *(uint8_t *)(0x101d9443c) = 0xd2;  /* 0x100d18f4c */
    *(uint8_t *)(0x101d9443c + 0x1) = 0x2d;  /* 0x100d18f5c */
    *(uint8_t *)(0x101d9443c + 0x2) = 0x2d;  /* 0x100d18f6c */
    *(uint8_t *)(0x101d9443c + 0x3) = 0x21;  /* 0x100d18f84 */
    *(uint64_t *)(0x102081358) = 0x1;  /* 0x100d18f8c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d1903c: fmov s0, #-1.00000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d93044(a1, a2, 0x0, a3, a4, a5);  /* 0x100d1905c */
    /* 0x100d19060: fmov s10, s0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x3f7ffe58) = s0;  /* 0x100d19064 */
    /* decoy store removed: slot never read */
    /* ldr w22, [x24 + 0x118] (untracked base) */
    /* ldr w8, [x24 + 0x11c] (untracked base) */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x3f7ffe58) = x0;  /* 0x100d19070 */
    /* decoy store removed: slot never read */
    /* 0x100d19074: fmov s14, w8 */
    /* ldr s15, [x27 + 0xd38] (untracked base) */
    /* ldr s0, [x27 + 0xd3c] (untracked base) */
    /* ldr s9, [x27 + 0xd2c] (untracked base) */
    /* 0x100d19084: fadd s2, s10, s12 */
    /* 0x100d19088: fmov s3, #2.00000000 */
    /* 0x100d1908c: fmadd s2, s15, s3, s2 */
    /* 0x100d19090: fmadd s0, s0, s3, s1 */
    /* 0x100d19094: fcmp s0, s9 */
    /* 0x100d19098: fcsel s0, s0, s9, ge */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x3f7ffe58) = x0;  /* 0x100d1909c */
    /* decoy store removed: slot never read */
    /* ldr w8, [x24 + 0x248] (untracked base) */
    /* 0x100d190a4: fadd s0, s0, s14 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d190b0: fsub s0, s0, s14 */
    /* 0x100d190b4: fsub s0, s0, s1 */
    /* ldr s1, [x27 + 0xd34] (untracked base) */
    /* 0x100d190c4: fmadd s0, s0, s1, s8 */
    /* 0x100d190c8: fcvtzs s0, s0 */
    /* 0x100d190cc: scvtf s11, s0 */
    /* 0x100d190d4: fmov s0, s11 */
    t2 = sub_100dc9ad0(((uint64_t)ax_frame) + 0x3f7ffe58, a2, 0x0, a3, a4, a5);  /* 0x100d190d8 */
    t3 = sub_100dc9c3c(((uint64_t)ax_frame) + 0x3f7ffe58, *(uint32_t *)(((uint64_t)ax_frame) + 0x0), 0x3f7fff58, 0x3f7fff58, a4, a5);  /* 0x100d190f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac0e8, t3));  /* table 101dac0e8, 64 entries */  /* 0x100d19104 */
    return 0;  /* 0x100d19104 */
    /* 0x100d19108: fmov s13, w22 */
    /* 0x100d19114: fadd s0, s0, s1 */
    /* 0x100d19118: fmov s1, #0.50000000 */
    /* 0x100d1911c: fmadd s0, s0, s1, s8 */
    /* 0x100d19120: fcvtzs s0, s0 */
    /* 0x100d19124: scvtf s0, s0 */
    *(uint64_t *)((fp - x0) + -0x100) = x0;  /* 0x100d1912c */
    *(uint64_t *)((fp - x0) + -0x100) = x0;  /* 0x100d19134 */
    /* 0x100d19138: fsub s0, s2, s13 */
    /* 0x100d1913c: fmov s1, #-2.00000000 */
    /* 0x100d19140: fmadd s0, s15, s1, s0 */
    /* 0x100d19144: fcmp s0, #0.0 */
    /* 0x100d19148: movi d1, #0000000000000000 */
    /* 0x100d1914c: fcsel s0, s1, s0, ls */
    /* 0x100d19150: fadd s2, s15, s13 */
    /* 0x100d19154: fsub s0, s0, s10 */
    /* 0x100d19158: fsub s0, s0, s12 */
    /* ldr s3, [x27 + 0xd30] (untracked base) */
    /* 0x100d19160: fmul s0, s3, s0 */
    /* 0x100d19164: fcmp s0, #0.0 */
    /* 0x100d19168: fcsel s0, s1, s0, ls */
    /* 0x100d1916c: fadd s8, s2, s0 */
    /* 0x100d19170: fadd s0, s14, s11 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x3f7ffe58) - 0x10) = x0;  /* 0x100d19174 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x3f7ffe58) - 0x10) + 0x8) = x0;  /* 0x100d19174 */
    /* 0x100d19178: fadd s11, s10, s8 */
    /* [x24 + 0x120] = x0; (untracked base) */  /* 0x100d1917c */
    /* 0x100d19180: fmov s0, #1.00000000 */
    t4 = sub_100d89ffc(x0, *(uint32_t *)(((uint64_t)ax_frame) + 0x0), 0x3f7fff58, 0x3f7fff58, a4, a5);  /* 0x100d19188 */
    /* 0x100d19190: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081358)) > 0x0)) {
        /* ldrb w8, [x270] (untracked base) */
        *(uint64_t *)((fp - x0) + -0x100) = x0;  /* 0x100d191b8 */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((fp - x0) + -0x100)) + (x0)));  /* runtime-computed target */  /* 0x100d191cc */
        return 0;  /* 0x100d191cc */
        t5 = sub_100dfc25c(x0 + 0x101d94000, *(uint32_t *)(((uint64_t)ax_frame) + 0x0), 0x3f7fff58, 0x3f7fff58, a4, a5);  /* 0x100d191d8 */
        /* 0x100d191dc: fcmp s9, #0.0 */
        *(uint64_t *)((fp - x0) + -0x100) = ((*(uint32_t *)(0x102081358)) > 0x0 ? 1 : 0);  /* 0x100d191e8 */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((fp - x0) + -0x100)) + (((*(uint32_t *)(0x102081358)) > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d191fc */
        return 0;  /* 0x100d191fc */
        goto L_100d19318;  /* 0x100d19200 */
    }
    /* ldr s1, [x27 + 0xc9c] (untracked base) */
    /* 0x100d19208: fsub s0, s8, s1 */
    /* 0x100d1920c: fadd s2, s11, s12 */
    /* 0x100d19210: fadd s8, s1, s2 */
    /* 0x100d19214: fcmp s9, #0.0 */
    /* 0x100d1921c: fcmp s0, s13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac108, (/* csinc */ 0) ^ x0));  /* table 101dac108, 64 entries */  /* 0x100d19238 */
    return 0;  /* 0x100d19238 */
    /* 0x100d1923c: fcmp s9, #0.0 */
    /* 0x100d1924c: fcmp s0, s8 */
    *(uint64_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100) = ((*(uint32_t *)(0x102081358)) <= 0x0 ? 0 : ((*(uint32_t *)(0x102081358)) > 0x0 ? 1 : 0));  /* 0x100d19258 */
    ax_indirect_jump(ax_dispatch(0x101dac118, ((*(uint32_t *)(0x102081358)) <= 0x0 ? 0 : ((*(uint32_t *)(0x102081358)) > 0x0 ? 1 : 0))));  /* table 101dac118, 64 entries */  /* 0x100d19268 */
    return 0;  /* 0x100d19268 */
    /* ldrb w8, [x270] (untracked base) */
    *(uint64_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100) = x0;  /* 0x100d19278 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100)) + (x0)));  /* runtime-computed target */  /* 0x100d1928c */
    return 0;  /* 0x100d1928c */
    t6 = sub_100dfc754(*(uint32_t *)((fp - x0) + -0x100) + 0x101d94000, *(uint32_t *)((fp - x0) + -0x100), 0x3f7fff58, 0x3f7fff58, a4, a5);  /* 0x100d1929c */
    /* ldr x0, [x24 + 0x2c8] (untracked base) */
    /* ldr s2, [x27 + 0xca0] (untracked base) */
    /* 0x100d192ac: fadd s1, s1, s2 */
    *(uint64_t *)(*(uint64_t *)((fp - x0) + -0x100)) = x0;  /* 0x100d192b8 */
    *(uint64_t *)((*(uint64_t *)((fp - x0) + -0x100)) + 0x8) = x0;  /* 0x100d192b8 */
    t7 = sub_100d9350c(x0, (uint64_t)(((uint64_t)ax_frame) + 0x3f7ffe58) - 0x10, *(uint64_t *)((fp - x0) + -0x100), *(uint64_t *)((fp - x0) + -0x100), *(uint64_t *)((fp - x0) + -0x100), *(uint64_t *)((fp - x0) + -0x100));  /* 0x100d192d8 */
    goto L_100d19318;  /* 0x100d192dc */
L_100d192e0:;
    /* ldr x0, [x24 + 0x2c8] (untracked base) */
    *(uint64_t *)(*(uint64_t *)((fp - x0) + -0x100)) = x0;  /* 0x100d192ec */
    *(uint64_t *)((*(uint64_t *)((fp - x0) + -0x100)) + 0x4) = *(uint32_t *)((fp - x0) + -0x100);  /* 0x100d192f8 */
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x3f7ffe58) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100);  /* 0x100d19304 */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x3f7ffe58) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100);  /* 0x100d19304 */
    /* 0x100d19310: fmov s0, s9 */
    t8 = sub_100c53b8c(x0, *(uint64_t *)((fp - x0) + -0x100), ((((((((uint64_t)(((uint64_t)ax_frame) + 0x3f7ffe58) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t4, *(uint64_t *)((fp - x0) + -0x100), *(uint64_t *)((fp - x0) + -0x100));  /* 0x100d19314 */
L_100d19318:;
    return (uint64_t)t8;  /* 0x100d19344 */
    /* ldr x0, [x24 + 0x2c8] (untracked base) */
    *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100)) = x0;  /* 0x100d19354 */
    *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100)) + 0x4) = *(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100);  /* 0x100d19360 */
    t9 = *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100))) + -0x100);  /* 0x100d19368 */
    *(uint64_t *)(t9) = *(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100);  /* 0x100d1936c */
    *(uint64_t *)(t9 + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100);  /* 0x100d1936c */
    /* 0x100d19374: fmov s0, s9 */
    t10 = sub_100c53b8c(x0, *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100), t9, t4, *(uint64_t *)((fp - x0) + -0x100), *(uint64_t *)((fp - x0) + -0x100));  /* 0x100d19378 */
    /* 0x100d1937c: fcmp s9, #0.0 */
    /* 0x100d1938c: fcmp s0, s8 */
    t11 = fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100))) + -0x100));  /* 0x100d19394 */
    *(uint64_t *)(t11 + -0x100) = ((*(uint32_t *)(0x102081358)) <= 0x0 ? 0 : ((*(uint32_t *)(0x102081358)) > 0x0 ? 1 : 0));  /* 0x100d19398 */
    t12 = *(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100))) + -0x100);  /* 0x100d193a4 */
    ax_indirect_jump(ax_dispatch(0x101dac118, ((*(uint32_t *)(0x102081358)) <= 0x0 ? 0 : ((*(uint32_t *)(0x102081358)) > 0x0 ? 1 : 0))));  /* table 101dac118, 64 entries */  /* 0x100d193a8 */
    return 0;  /* 0x100d193a8 */
    /* ldr x0, [x24 + 0x2c8] (untracked base) */
    t13 = fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100))) + -0x100));  /* 0x100d193b0 */
    t14 = fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - x0) + -0x100))) + -0x100))) + -0x100))) + -0x100));  /* 0x100d193b8 */
    *(uint64_t *)(*(uint64_t *)(t13 + -0x100)) = *(uint32_t *)(t14 + -0x100);  /* 0x100d193c0 */
    *(uint64_t *)((*(uint64_t *)(t13 + -0x100)) + 0x8) = *(uint32_t *)(t14 + -0x100);  /* 0x100d193c0 */
    *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)(t14 + -0x100))) + -0x100)) = *(uint32_t *)(t14 + -0x100);  /* 0x100d193cc */
    *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(t14 + -0x100))) + -0x100)) + 0x8) = *(uint32_t *)(t14 + -0x100);  /* 0x100d193cc */
    /* 0x100d193d4: fmov s0, s9 */
    t15 = sub_100c53b8c(x0, *(uint64_t *)(t13 + -0x100), *(uint64_t *)((fp - (*(uint32_t *)(t14 + -0x100))) + -0x100), t4, *(uint64_t *)((fp - x0) + -0x100), *(uint64_t *)((fp - x0) + -0x100));  /* 0x100d193d8 */
    /* ldrb w8, [x270] (untracked base) */
    *(uint64_t *)((fp - (*(uint32_t *)(t14 + -0x100))) + -0x100) = x0;  /* 0x100d193e8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(t14 + -0x100))) + -0x100)) + (x0)));  /* runtime-computed target */  /* 0x100d193fc */
    return 0;  /* 0x100d193fc */
L_100d18f20:;  /* target 0x100d18f20 was not a block leader */
    /* control continues at the address above */
L_100d18f88:;  /* target 0x100d18f88 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d19400(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d19400 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d19434 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac158, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)));  /* table 101dac158, 64 entries */  /* 0x100d1945c */
    return 0;  /* 0x100d1945c */
L_100d19460:;
    t1 = sub_100d92040(a0, 0x0, a2, a3, a4, a5);  /* 0x100d19468 */
    /* 0x100d19470: movi d0, #0000000000000000 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d19494:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d19494 */
    }
    { /* branch to 0x100d18db8 outside this function */ }  /* 0x100d19498 */
L_100d1949c:;
    return (uint64_t)0x0;  /* 0x100d194a8 */
}

uint64_t sub_100d194ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d194ac */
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
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1d0];
    /* 0x100d194e8: fmov s8, s3 */
    /* decoy store removed: slot never read */
    /* 0x100d194f0: fmov s9, s1 */
    /* 0x100d194f4: fmov s10, s0 */
    /* decoy store removed: slot never read */
    t1 = sub_100dc9c3c(a0, a1, 0x0, 0x2, a4, a5);  /* 0x100d19528 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac168, t1));  /* table 101dac168, 64 entries */  /* 0x100d19604 */
    return 0;  /* 0x100d19604 */
    goto L_100d19950;  /* 0x100d1960c */
L_100d19610:;
    /* 0x100d1961c: dup v1.2s, w8 */
    /* decoy store removed: slot never read */
    /* 0x100d19624: shl v0.2s, v1.2s, #0x1f */
    /* 0x100d19628: cmlt v0.2s, v0.2s, #0 */
    /* 0x100d1962c: movi d1, #0000000000000000 */
    /* 0x100d19638: movi d2, #0000000000000000 */
    /* 0x100d19640: bsl v0.8b, v1.8b, v2.8b */
    /* 0x100d1964c: fsub v2.4s, v1.4s, v0.4s */
    /* 0x100d19650: fadd v0.4s, v1.4s, v0.4s */
    /* decoy store removed: slot never read */
    t2 = sub_100d1131c(fp - (*(uint32_t *)(a0)), a1, fp - (*(uint32_t *)(a0)), fp - (*(uint32_t *)(a0)), *(uint32_t *)(a0), a5);  /* 0x100d19670 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac178, *(uint8_t *)(((uint64_t)ax_frame) + 0x143)));  /* table 101dac178, 64 entries */  /* 0x100d19688 */
    return 0;  /* 0x100d19688 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac198, *(uint8_t *)(((uint64_t)ax_frame) + 0x142)));  /* table 101dac198, 64 entries */  /* 0x100d196a0 */
    return 0;  /* 0x100d196a0 */
    /* ldr w8, [x26 + 0x1e48] (untracked base) */
    /* [x26 + 0x1e48] = x0 | (*(uint32_t *)(a0)); (untracked base) */  /* 0x100d196ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac188, *(uint8_t *)(((uint64_t)ax_frame) + 0x142)));  /* table 101dac188, 64 entries */  /* 0x100d196c4 */
    return 0;  /* 0x100d196c4 */
    /* ldr w9, [x26 + 0x14c0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == a1)) {
        goto L_100d19748;  /* 0x100d196e8 */
        /* ldr s0, [x26 + 0x14c8] (untracked base) */
        /* 0x100d196f0: fcmp s0, s8 */
        /* decoy store removed: slot never read */
        if ((x0 < a1)) goto L_100d19748;  /* 0x100d1970c */
        t3 = sub_100dedaf0(0 /* unrenderable argument */, a1, fp - (*(uint32_t *)(a0)), fp - (*(uint32_t *)(a0)), *(uint32_t *)(a0), a5);  /* 0x100d1971c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dac1c8, (*(uint8_t *)(((uint64_t)ax_frame) + 0x142)) & (*(uint32_t *)(a0))));  /* table 101dac1c8, 64 entries */  /* 0x100d19744 */
        return 0;  /* 0x100d19744 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dac1d8, 0x101dac1c8));  /* table 101dac1d8, 64 entries */  /* 0x100d19760 */
        return 0;  /* 0x100d19760 */
        /* ldr d0, [x26 + 0xe0] (untracked base) */
        /* ldr d1, [x26 + 0x14f0] (untracked base) */
        /* 0x100d1976c: fsub v0.2s, v0.2s, v1.2s */
        /* 0x100d19774: fsub v0.2s, v0.2s, v1.2s */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if ((a2 > (*(uint32_t *)(a0)))) goto L_100d1997c;  /* 0x100d19794 */
        /* 0x100d197a4: fsub s2, s1, s10 */
        /* 0x100d197ac: fsub s3, s3, s9 */
        /* 0x100d197b0: fcmp s3, #0.0 */
        /* 0x100d197b4: movi d4, #0000000000000000 */
        /* 0x100d197b8: fcsel s3, s4, s3, ls */
        /* 0x100d197bc: fneg s4, s2 */
        /* 0x100d197c0: fcmp s2, #0.0 */
        /* 0x100d197c4: movi v2.2s, #0x80, lsl #24 */
        /* 0x100d197c8: fcsel s2, s2, s4, ls */
        /* 0x100d197cc: fcmp s0, s2 */
        /* 0x100d197d0: fcsel s0, s2, s0, mi */
        /* 0x100d197d4: fcmp s0, s3 */
        /* 0x100d197d8: fcsel s0, s3, s0, gt */
        /* 0x100d197dc: fcmp s0, #0.0 */
        /* decoy store removed: slot never read */
        if ((a2 != (*(uint32_t *)(a0)))) goto L_100d19854;  /* 0x100d197f4 */
        /* decoy store removed: slot never read */
        if (((a5 >> (*(uint32_t *)(a4))) == (*(uint32_t *)(a4)))) goto L_100d198dc;  /* 0x100d19814 */
        /* ldr x0, [x25 + 0x2c8] (untracked base) */
        /* 0x100d19828: movi d0, #0000000000000000 */
        t4 = sub_100c54004(x0, fp - (*(uint32_t *)(a4)), (fp - (*(uint32_t *)(a4))) | (*(uint32_t *)(a4)), a5, *(uint32_t *)(a4), a5);  /* 0x100d19834 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dac218, *(uint8_t *)(((uint64_t)ax_frame) + 0x142)));  /* table 101dac218, 64 entries */  /* 0x100d19850 */
        return 0;  /* 0x100d19850 */
        /* 0x100d19854: fadd s1, s1, s0 */
        /* 0x100d19858: fcmp s1, s10 */
        /* 0x100d1985c: fcsel s1, s1, s10, ge */
        *(uint64_t *)(a3) = *(uint32_t *)(a4);  /* 0x100d19860 */
        /* 0x100d19868: fsub s1, s1, s0 */
        /* 0x100d1986c: fcmp s1, s9 */
        /* 0x100d19870: fcsel s1, s1, s9, ge */
        *(uint64_t *)(a4) = *(uint32_t *)(a4);  /* 0x100d19874 */
        /* 0x100d19880: dup v1.2s, w8 */
        /* 0x100d19884: shl v1.2s, v1.2s, #0x1f */
        /* 0x100d19888: cmlt v1.2s, v1.2s, #0 */
        /* 0x100d1988c: movi d2, #0000000000000000 */
        /* 0x100d19890: movi d3, #0000000000000000 */
        /* 0x100d198a0: bsl v0.8b, v3.8b, v2.8b */
        /* 0x100d198ac: fadd v0.4s, v0.4s, v1.4s */
        /* decoy store removed: slot never read */
        t5 = sub_100d9e690(a1, fp - (*(uint32_t *)(a4)), (fp - (*(uint32_t *)(a4))) | (*(uint32_t *)(a4)), a5, *(uint32_t *)(a4), a5);  /* 0x100d198b8 */
        /* decoy store removed: slot never read */
        if (((a5 >> (*(uint32_t *)(a0))) == (*(uint32_t *)(a0)))) goto L_100d198dc;  /* 0x100d198d8 */
        goto L_100d19818;  /* 0x100d198d8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dac218, *(uint8_t *)(((uint64_t)ax_frame) + 0x142)));  /* table 101dac218, 64 entries */  /* 0x100d198f4 */
        return 0;  /* 0x100d198f4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dac228, *(uint8_t *)(((uint64_t)ax_frame) + 0x143)));  /* table 101dac228, 64 entries */  /* 0x100d19910 */
        return 0;  /* 0x100d19910 */
    L_100d19914:;
        /* ldr s0, [x26 + 0x14c8] (untracked base) */
        /* 0x100d19918: fcmp s0, s8 */
    L_100d19924:;
        /* 0x100d19924: fmov s0, #1.00000000 */
        t6 = sub_100d89ffc(((a5 >> (*(uint32_t *)(a0))) >= (*(uint32_t *)(a0)) ? x0 : *(uint32_t *)(a0)), fp - (*(uint32_t *)(a4)), (fp - (*(uint32_t *)(a4))) | (*(uint32_t *)(a4)), a5, *(uint32_t *)(a4), a5);  /* 0x100d19928 */
        /* ldr x0, [x25 + 0x2c8] (untracked base) */
        /* 0x100d19940: movi d0, #0000000000000000 */
        t7 = sub_100c54004(x0, fp - x0, (fp - x0) | x0, t6, x0, a5);  /* 0x100d19948 */
    L_100d19950:;
        return (uint64_t)(*(uint8_t *)(((uint64_t)ax_frame) + 0x142)) & x0;  /* 0x100d19978 */
        t8 = sub_1017dbd4c((*(uint8_t *)(((uint64_t)ax_frame) + 0x142)) & x0, fp - x0, (fp - x0) | x0, t6, x0, a5);  /* 0x100d1997c */
    }
    /* control continues at the address above */
L_100d19748:;  /* target 0x100d19748 was not a block leader */
    /* control continues at the address above */
L_100d19818:;  /* target 0x100d19818 was not a block leader */
    /* control continues at the address above */
L_100d19854:;  /* target 0x100d19854 was not a block leader */
    /* control continues at the address above */
L_100d198dc:;  /* target 0x100d198dc was not a block leader */
    /* control continues at the address above */
L_100d1997c:;  /* target 0x100d1997c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d19980(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d19980 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d19af8: fmov s8, s1 */
    /* 0x100d19afc: fmov s9, s0 */
    /* decoy store removed: slot never read */
    if ((a1 < 0x1)) {
        /* decoy store removed: slot never read */
        if ((a1 == 0x1)) goto L_100d19b40;  /* 0x100d19b3c */
        goto L_100d19b90;  /* 0x100d19b3c */
        /* 0x100d19b44: fcmp s0, #0.0 */
        /* decoy store removed: slot never read */
        if ((a1 < 0x1)) goto L_100d19c2c;  /* 0x100d19b5c */
        /* 0x100d19b60: fsub s0, s0, s9 */
        /* 0x100d19b64: fcmp s0, s8 */
        /* 0x100d19b68: fcsel s0, s0, s8, ge */
        *(uint64_t *)(a0 + 0x4) = *(uint32_t *)(a0 + 0x4);  /* 0x100d19b6c */
        goto L_100d19c2c;  /* 0x100d19b70 */
    }
    /* decoy store removed: slot never read */
    if ((a1 == (*(uint32_t *)(a0 + 0x4)))) goto L_100d19c2c;  /* 0x100d19b8c */
    _qsort(a0, a1, *(uint32_t *)(a0 + 0x4));  /* 0x100d19bb0 */
    /* 0x100d19bc4: fcmp s9, s0 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101dac278, (/* csinc */ 0) & ((a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0) ^ (a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0) ^ 0x3a83126f));  /* 0x100d19be4 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d19bec */
    return 0;  /* 0x100d19bec */
    /* 0x100d19c04: smaddl x11, w10, w22, x9 */
    /* ldr s2, [x110] (untracked base) */
    /* 0x100d19c10: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    if ((a1 > (*(uint32_t *)(a0 + 0x4)))) goto L_100d19d20;  /* 0x100d19c28 */
    goto L_100d19cdc;  /* 0x100d19c28 */
L_100d19c2c:;
    return (uint64_t)0;  /* 0x100d19c44 */
    /* 0x100d19c48: fmov s2, #-1.00000000 */
    /* 0x100d19c4c: fadd s1, s1, s2 */
    /* 0x100d19c50: fcmp s3, s1 */
    /* 0x100d19c54: fcsel s1, s3, s1, mi */
    /* 0x100d19c58: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    if ((a1 > (*(uint32_t *)(a0 + 0x4)))) goto L_100d19d70;  /* 0x100d19c70 */
    goto L_100d19e4c;  /* 0x100d19c70 */
L_100d19c74:;
    /* 0x100d19c74: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x210)) + ((a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d19c8c */
    return 0;  /* 0x100d19c8c */
L_100d19c90:;
    /* 0x100d19c94: fcmp s0, #0.0 */
    /* 0x100d19c98: ccmp w20, #0, #4, gt */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + ((a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d19cb0 */
    return 0;  /* 0x100d19cb0 */
    /* 0x100d19cb4: fsub s1, s1, s2 */
    /* 0x100d19cb8: fcmp s3, s1 */
    /* 0x100d19cbc: fcsel s1, s3, s1, mi */
    /* 0x100d19cc0: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    if ((a1 > (*(uint32_t *)(a0 + 0x4)))) goto L_100d19d70;  /* 0x100d19cd8 */
    goto L_100d19e4c;  /* 0x100d19cd8 */
    /* decoy store removed: slot never read */
    if ((0x101dac2c8 < a1)) goto L_100d19cfc;  /* 0x100d19cf8 */
    goto L_100d19d40;  /* 0x100d19cf8 */
    /* 0x100d19d04: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    if ((0x101dac2c8 > a1)) goto L_100d19d20;  /* 0x100d19d1c */
    goto L_100d19cdc;  /* 0x100d19d1c */
    /* 0x100d19d20: fcmp s2, #0.0 */
    /* decoy store removed: slot never read */
    /* 0x100d19d34: fsub s3, s1, s8 */
    if ((0x101dac2c8 < a1)) goto L_100d19c48;  /* 0x100d19d3c */
    goto L_100d19cb4;  /* 0x100d19d3c */
    /* 0x100d19d40: fmov s2, #-1.00000000 */
    /* 0x100d19d44: fadd s2, s1, s2 */
    /* 0x100d19d48: fsub s1, s1, s8 */
    /* 0x100d19d4c: fcmp s1, s2 */
    /* 0x100d19d50: fcsel s1, s1, s2, mi */
    /* 0x100d19d54: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    if ((0x101dac2c8 > a1)) goto L_100d19d70;  /* 0x100d19d6c */
    goto L_100d19e4c;  /* 0x100d19d6c */
    /* 0x100d19d70: scvtf s2, w10 */
    /* 0x100d19d74: fdiv s2, s9, s2 */
    /* 0x100d19d78: fcmp s2, s1 */
    /* 0x100d19d7c: fcsel s1, s2, s1, mi */
    t2 = (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + ((a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0)))) + x0) > (*(uint32_t *)((ax_dispatch(0x101dac2c8, (a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0))) + 0xc)) ? 1 : 0);  /* 0x100d19d84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac2d8, t2));  /* table 101dac2d8, 64 entries */  /* 0x100d19d98 */
    return 0;  /* 0x100d19d98 */
    /* 0x100d19d9c: fcmp s9, s0 */
    /* 0x100d19da0: ccmp w10, w20, #0, gt */
    t3 = (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + ((a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0)))) + x0) < (*(uint32_t *)((ax_dispatch(0x101dac2c8, (a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0))) + 0xc)) ? 1 : 0);  /* 0x100d19da4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac288, t3));  /* table 101dac288, 64 entries */  /* 0x100d19db8 */
    return 0;  /* 0x100d19db8 */
    /* 0x100d19dcc: smaddl x11, w10, w11, x9 */
    t4 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + ((a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0)))) + x0) + (*(uint32_t *)(a0 + 0x4));  /* 0x100d19dd0 */
    /* 0x100d19dd8: fcmp s1, s2 */
    t5 = (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + ((a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0)))) + x0) > (*(uint32_t *)((ax_dispatch(0x101dac2c8, (a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0))) + 0xc)) ? 1 : 0);  /* 0x100d19ddc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac298, t5));  /* table 101dac298, 64 entries */  /* 0x100d19df0 */
    return 0;  /* 0x100d19df0 */
L_100d19e00:;
    /* 0x100d19e08: fsub s3, s2, s8 */
    /* 0x100d19e0c: fcmp s1, s3 */
    /* 0x100d19e10: fcsel s3, s1, s3, mi */
    /* 0x100d19e14: fsub s2, s2, s3 */
    *(uint64_t *)(((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) * (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + a0) + 0x4) = *(uint32_t *)(((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) * (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + a0) + 0x4);  /* 0x100d19e18 */
    /* 0x100d19e1c: fsub s9, s9, s3 */
    t6 = (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) & (*(uint32_t *)(((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) * (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + a0) + 0x4));  /* 0x100d19e20 */
    t7 = (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) ^ (*(uint32_t *)(((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) * (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + a0) + 0x4));  /* 0x100d19e24 */
    t8 = ((t7 + t6) == ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + ((a1 > (*(uint32_t *)(a0 + 0x4)) ? 1 : 0)))) + x0) ? 1 : 0);  /* 0x100d19e30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac2e8, t8));  /* table 101dac2e8, 64 entries */  /* 0x100d19e44 */
    return 0;  /* 0x100d19e44 */
    goto L_100d19e00;  /* 0x100d19e48 */
L_100d19e4c:;
    t9 = (a1 > (*(uint32_t *)(((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) * (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + a0) + 0x4)) ? 1 : 0);  /* 0x100d19e50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x230)) + (t9)));  /* runtime-computed target */  /* 0x100d19e64 */
    return 0;  /* 0x100d19e64 */
    /* 0x100d19e78: movi d0, #0000000000000000 */
    /* 0x100d19e80: fcvtzs s2, s1 */
    /* 0x100d19e84: scvtf s2, s2 */
    /* 0x100d19e88: fsub s1, s1, s2 */
    /* 0x100d19e8c: fadd s0, s0, s1 */
    t10 = (*(uint32_t *)(((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) * (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + a0) + 0x4)) + (*(uint32_t *)(a0 + (*(uint32_t *)(((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) * (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + a0) + 0x4))));  /* 0x100d19e94 */
    t11 = (a1 == (*(uint32_t *)(((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) * (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + a0) + 0x4)) ? 1 : 0);  /* 0x100d19e98 */
    /* decoy store removed: slot never read */
    t12 = (/* subs */ 0) - (*(uint32_t *)(a0 + (*(uint32_t *)(((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) * (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + a0) + 0x4))));  /* 0x100d19ea8 */
    t13 = *(uint32_t *)(a0 + (*(uint32_t *)(((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) * (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + a0) + 0x4)));  /* 0x100d19eac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f0)) + (t11)));  /* runtime-computed target */  /* 0x100d19eb0 */
    return 0;  /* 0x100d19eb0 */
L_100d19eb4:;
    /* 0x100d19eb8: fcvtzs s2, s1 */
    /* 0x100d19ebc: scvtf s2, s2 */
    /* 0x100d19ec0: fsub s1, s1, s2 */
    /* 0x100d19ec4: fadd s0, s0, s1 */
    t14 = t10 + (*(uint32_t *)(a0 + (*(uint32_t *)(((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) * (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + a0) + 0x4))));  /* 0x100d19ecc */
    t15 = (t12 == (*(uint32_t *)(a0 + (*(uint32_t *)(((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) * (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + a0) + 0x4)))) ? 1 : 0);  /* 0x100d19ed4 */
    /* decoy store removed: slot never read */
    t16 = t12 - (*(uint32_t *)(a0 + (*(uint32_t *)(((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) * (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + a0) + 0x4))));  /* 0x100d19ee4 */
    t17 = *(uint32_t *)(a0 + (*(uint32_t *)(((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) * (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + a0) + 0x4)));  /* 0x100d19ee8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f0)) + (t15)));  /* runtime-computed target */  /* 0x100d19eec */
    return 0;  /* 0x100d19eec */
L_100d19ef0:;
    t18 = *(uint32_t *)(a0 + (*(uint32_t *)(((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) * (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + a0) + 0x4)));  /* 0x100d19ef0 */
    t19 = (a0 + (*(uint32_t *)(((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) * (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + a0) + 0x4))) * t18 + a0;  /* 0x100d19ef4 */
    /* 0x100d19efc: fsub s1, s1, s2 */
    /* 0x100d19f00: fmov s3, #1.00000000 */
    /* 0x100d19f04: fminnm s1, s1, s3 */
    /* 0x100d19f08: fadd s2, s2, s1 */
    *(uint64_t *)(t19 + 0x4) = *(uint32_t *)(t19 + 0x4);  /* 0x100d19f0c */
    /* 0x100d19f10: fsub s0, s0, s1 */
    t20 = (a0 + (*(uint32_t *)(((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) * (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + a0) + 0x4))) + (*(uint32_t *)(t19 + 0x4));  /* 0x100d19f14 */
    /* 0x100d19f18: fcmp s0, #0.0 */
    /* 0x100d19f1c: ccmp x9, x8, #2, gt */
    t21 = (t12 < (*(uint32_t *)(a0 + (*(uint32_t *)(((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) * (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + a0) + 0x4)))) ? 1 : 0);  /* 0x100d19f20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c0)) + (t21)));  /* runtime-computed target */  /* 0x100d19f34 */
    return 0;  /* 0x100d19f34 */
L_100d19f38:;
    /* 0x100d19f38: fcmp s0, #0.0 */
    t22 = (t12 > (*(uint32_t *)(a0 + (*(uint32_t *)(((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) * (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + a0) + 0x4)))) ? 1 : 0);  /* 0x100d19f3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e0)) + (t22)));  /* runtime-computed target */  /* 0x100d19f50 */
    return 0;  /* 0x100d19f50 */
L_100d19f54:;
    /* 0x100d19f58: fcmp s0, #0.0 */
    /* 0x100d19f5c: ccmp w20, #0, #4, gt */
    t23 = (t12 > (*(uint32_t *)(a0 + (*(uint32_t *)(((*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) * (*(uint32_t *)(*(uint32_t *)(a0 + 0x4))) + a0) + 0x4)))) ? 1 : 0);  /* 0x100d19f60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + (t23)));  /* runtime-computed target */  /* 0x100d19f74 */
    return 0;  /* 0x100d19f74 */
    /* decoy store removed: slot never read */
    /* 0x100d19f94: fsub s0, s0, s1 */
    /* 0x100d19f98: fcvtzs w0, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t19 + 0x4) + 0x101dac000) + ((0 == (*(uint32_t *)(0 + 0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d19fc4 */
    return 0;  /* 0x100d19fc4 */
L_100d19fc8:;
    goto L_100d19fe0;  /* 0x100d19fc8 */
L_100d19fcc:;
L_100d19fe0:;
    return (uint64_t)(*(uint32_t *)(a1)) & ~ (*(uint32_t *)(0)) - (*(uint32_t *)(0)) & ~ (*(uint32_t *)(a1));  /* 0x100d19fe4 */
L_100d19b40:;  /* target 0x100d19b40 was not a block leader */
    /* control continues at the address above */
L_100d19b90:;  /* target 0x100d19b90 was not a block leader */
    /* control continues at the address above */
L_100d19c48:;  /* target 0x100d19c48 was not a block leader */
    /* control continues at the address above */
L_100d19cb4:;  /* target 0x100d19cb4 was not a block leader */
    /* control continues at the address above */
L_100d19cdc:;  /* target 0x100d19cdc was not a block leader */
    /* control continues at the address above */
L_100d19cfc:;  /* target 0x100d19cfc was not a block leader */
    /* control continues at the address above */
L_100d19d20:;  /* target 0x100d19d20 was not a block leader */
    /* control continues at the address above */
L_100d19d40:;  /* target 0x100d19d40 was not a block leader */
    /* control continues at the address above */
L_100d19d70:;  /* target 0x100d19d70 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d19fe8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d19fe8 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x10208135c)) == 0x0)) goto L_100d1a200;  /* 0x100d1a1fc */
    goto L_100d1a384;  /* 0x100d1a1fc */
    *(uint8_t *)(0x101d94460) = 0x7d;  /* 0x100d1a218 */
    *(uint8_t *)(0x101d94460 + 0x1) = 0x0;  /* 0x100d1a234 */
    *(uint8_t *)(0x101d9445c) = 0xe2;  /* 0x100d1a264 */
    *(uint8_t *)(0x101d9445c + 0x1) = 0x0;  /* 0x100d1a27c */
    *(uint8_t *)(0x101d9444d) = 0x23;  /* 0x100d1a294 */
    *(uint8_t *)(0x101d9444d + 0x1) = 0x23;  /* 0x100d1a2a4 */
    *(uint8_t *)(0x101d9444d + 0x2) = 0xac;  /* 0x100d1a2bc */
    *(uint8_t *)(0x101d9444d + 0x3) = 0x6f;  /* 0x100d1a2d4 */
    *(uint8_t *)(0x101d9444d + 0x4) = 0x6d;  /* 0x100d1a2e4 */
    *(uint8_t *)(0x101d9444d + 0x5) = 0x9d;  /* 0x100d1a304 */
    *(uint8_t *)(0x101d9444d + 0x6) = 0xeeeeee6f;  /* 0x100d1a310 */
    *(uint8_t *)(0x101d9444d + 0x7) = 0x50;  /* 0x100d1a32c */
    *(uint8_t *)(0x101d9444d + 0x8) = 0x6f;  /* 0x100d1a340 */
    *(uint8_t *)(0x101d9444d + 0x9) = 0x70;  /* 0x100d1a350 */
    *(uint8_t *)(0x101d9444d + 0xa) = 0x75;  /* 0x100d1a360 */
    *(uint8_t *)(0x101d9444d + 0xb) = 0x70;  /* 0x100d1a370 */
    *(uint8_t *)(0x101d9444d + 0xc) = 0x0;  /* 0x100d1a380 */
    *(uint64_t *)(0x10208135c) = 0x1;  /* 0x100d1a388 */
    /* [x27 + 0xce] = 0x1; (untracked base) */  /* 0x100d1a3ec */
    /* ldr w10, [x28 + 0x1e90] (untracked base) */
    /* [x28 + 0x1e90] = 0; (untracked base) */  /* 0x100d1a3f4 */
    /* ldrb w8, [x27 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac378, x0));  /* table 101dac378, 64 entries */  /* 0x100d1a40c */
    return 0;  /* 0x100d1a40c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d9c6f0(x27, a0, 0x0, a3, a4, a5);  /* 0x100d1a434 */
    /* decoy store removed: slot never read */
    /* 0x100d1a440: bics wzr, w8, w20 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208135c)) == 0x0)) goto L_100d1aae4;  /* 0x100d1a458 */
    /* 0x100d1a474: bics wzr, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac398, ((*(uint32_t *)(0x10208135c)) == 0x0 ? 0 : /* ubfx */ 0)));  /* table 101dac398, 64 entries */  /* 0x100d1a48c */
    return 0;  /* 0x100d1a48c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 == 0x20)) {
        /* 0x100d1a4bc: movi d9, #0000000000000000 */
        goto L_100d1a4cc;  /* 0x100d1a4c0 */
    }
    t2 = sub_100df09cc(t1, a0, 0x0, a3, a4, a5);  /* 0x100d1a4c4 */
    /* 0x100d1a4c8: fmov s9, s0 */
L_100d1a4cc:;
    /* 0x100d1a4cc: fmov s0, #-1.00000000 */
    t3 = sub_100d93044(*(uint64_t *)(((uint64_t)ax_frame) + 0x70), 0x0, 0x1, a3, a4, a5);  /* 0x100d1a4dc */
    /* 0x100d1a4e0: fmov s8, s0 */
    /* 0x100d1a4e4: fmov s11, s1 */
    /* 0x100d1a4f0: ccmp w21, #0, #4, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 != 0x0)) {
        /* 0x100d1a518: movi d0, #0000000000000000 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dac3c8, /* ubfx */ 0));  /* table 101dac3c8, 64 entries */  /* 0x100d1a52c */
        return 0;  /* 0x100d1a52c */
        /* 0x100d1a53c: fmov s1, #2.00000000 */
        /* 0x100d1a540: fmadd s2, s0, s1, s11 */
        /* ldr s1, [x27 + 0x118] (untracked base) */
        /* 0x100d1a548: fadd s1, s9, s1 */
        /* ldr s3, [x27 + 0x11c] (untracked base) */
        /* 0x100d1a550: fadd s2, s2, s3 */
        /* ldr x8, [x27 + 0x118] (untracked base) */
        *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = x0;  /* 0x100d1a558 */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = x0;  /* 0x100d1a560 */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc) = x0;  /* 0x100d1a564 */
        /* 0x100d1a568: fcmp s8, #0.0 */
        /* decoy store removed: slot never read */
        /* 0x100d1a57c: fmov s10, s9 */
        if ((a1 > 0x0)) goto L_100d1a588;  /* 0x100d1a584 */
        goto L_100d1a660;  /* 0x100d1a584 */
        /* 0x100d1a590: fadd s3, s8, s3 */
        goto L_100d1a664;  /* 0x100d1a594 */
    }
    /* 0x100d1a59c: fmov s0, #-1.00000000 */
    t4 = sub_100d93044(a1, *(uint32_t *)((a2 & 0x80) + (x0)), *(uint32_t *)((a2 & 0x80) + (x0)), a3, a4, a5);  /* 0x100d1a5b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac3c8, x0));  /* table 101dac3c8, 64 entries */  /* 0x100d1a5c8 */
    return 0;  /* 0x100d1a5c8 */
    /* decoy store removed: slot never read */
    if (((a2 & 0x80) != (*(uint32_t *)((a2 & 0x80) + (x0))))) {
        t5 = sub_100df08ac(t4, *(uint32_t *)((a2 & 0x80) + (x0)), *(uint32_t *)((a2 & 0x80) + (x0)), a3, a4, a5);  /* 0x100d1a5e8 */
        /* 0x100d1a5ec: fmov s10, s0 */
        goto L_100d1a610;  /* 0x100d1a5f4 */
    }
    /* 0x100d1a5f8: fadd s0, s9, s0 */
    /* 0x100d1a608: fmov s2, #2.00000000 */
    /* 0x100d1a60c: fmadd s10, s1, s2, s0 */
L_100d1a610:;
    /* 0x100d1a618: fmov s1, #2.00000000 */
    /* 0x100d1a61c: fmadd s2, s0, s1, s11 */
    /* ldr s1, [x27 + 0x118] (untracked base) */
    /* 0x100d1a624: fadd s1, s10, s1 */
    /* ldr s3, [x27 + 0x11c] (untracked base) */
    /* 0x100d1a62c: fadd s2, s2, s3 */
    /* ldr x8, [x27 + 0x118] (untracked base) */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = x0;  /* 0x100d1a634 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = x0;  /* 0x100d1a63c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc) = x0;  /* 0x100d1a640 */
    /* 0x100d1a644: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if (((a2 & 0x80) > (*(uint32_t *)((a2 & 0x80) + (x0))))) goto L_100d1a588;  /* 0x100d1a65c */
    /* 0x100d1a660: movi d3, #0000000000000000 */
L_100d1a664:;
    /* 0x100d1a664: fadd s1, s3, s1 */
    /* 0x100d1a668: movi d3, #0000000000000000 */
    /* 0x100d1a66c: fadd s2, s2, s3 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = x0;  /* 0x100d1a670 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x8) = x0;  /* 0x100d1a674 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x10) = x0;  /* 0x100d1a674 */
    /* 0x100d1a678: fmov s3, w8 */
    /* 0x100d1a67c: fsub s1, s1, s3 */
    /* 0x100d1a684: fmov s3, w8 */
    /* 0x100d1a688: fsub s2, s2, s3 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100d1a68c */
    /* decoy store removed: slot never read */
    t6 = sub_100dc9ad0(((uint64_t)ax_frame) + 0x0, *(uint32_t *)((a2 & 0x80) + (x0)), *(uint32_t *)((a2 & 0x80) + (x0)), a3, a4, a5);  /* 0x100d1a694 */
    t7 = sub_100dc9c3c(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, t1, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, x0, a4, a5);  /* 0x100d1a6ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac3f8, t7));  /* table 101dac3f8, 64 entries */  /* 0x100d1a6c0 */
    return 0;  /* 0x100d1a6c0 */
    goto L_100d1aab8;  /* 0x100d1a6c4 */
L_100d1a6c8:;
    t8 = sub_100d1131c((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, x0, a5);  /* 0x100d1a6e0 */
    t9 = sub_100d8078c(x0 + 0x101d94000, x0, t1, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, x0, a5);  /* 0x100d1a6f8 */
    t10 = sub_100da48ec(t9, x0, t1, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, x0, a5);  /* 0x100d1a704 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac408, t10 | (t8 ^ x0)));  /* table 101dac408, 64 entries */  /* 0x100d1a724 */
    return 0;  /* 0x100d1a724 */
    t11 = sub_100df1f40(t9, x0, t1, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, x0, a5);  /* 0x100d1a730 */
    goto L_100d1a740;  /* 0x100d1a738 */
L_100d1a73c:;
L_100d1a740:;
    /* 0x100d1a754: fmov s0, #1.00000000 */
    t12 = sub_100d89ffc(0 /* unrenderable argument */, x0, t1, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, x0, a5);  /* 0x100d1a758 */
    /* 0x100d1a768: fsub s1, s1, s9 */
    /* 0x100d1a76c: fcmp s0, s1 */
    /* 0x100d1a770: fcsel s11, s0, s1, ge */
    t13 = sub_100d93cb8((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, x0, a5);  /* 0x100d1a780 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac418, /* ubfx */ 0));  /* table 101dac418, 64 entries */  /* 0x100d1a798 */
    return 0;  /* 0x100d1a798 */
    /* ldr x0, [x27 + 0x2c8] (untracked base) */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc);  /* 0x100d1a7a8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0x8) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc);  /* 0x100d1a7a8 */
    t14 = (a2 == (*(uint32_t *)((a2 & 0x80) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc)))) ? *(uint32_t *)((a2 & 0x80) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc))) : *(uint32_t *)((a2 & 0x80) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc))));  /* 0x100d1a7c0 */
    t15 = sub_100c54004(x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x30), t12, t14, a5);  /* 0x100d1a7cc */
    /* decoy store removed: slot never read */
    t16 = ax_dispatch(0x101dac428, (a2 == (*(uint32_t *)((a2 & 0x80) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc)))) ? 1 : 0));  /* 0x100d1a7e0 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100d1a7ec */
    return 0;  /* 0x100d1a7ec */
    /* decoy store removed: slot never read */
    t17 = ax_dispatch(0x101dac428, (a2 == (*(uint32_t *)((a2 & 0x80) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc)))) ? 1 : 0));  /* 0x100d1a800 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100d1a80c */
    return 0;  /* 0x100d1a80c */
    /* 0x100d1a828: fmov s0, #1.00000000 */
    t18 = sub_100d89ffc(0 /* unrenderable argument */, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x30), t12, t14, a5);  /* 0x100d1a82c */
    /* 0x100d1a834: fmov s0, #1.00000000 */
    t19 = sub_100d89ffc(*(uint32_t *)((a2 & 0x80) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc))), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x30), t12, t14, a5);  /* 0x100d1a83c */
    /* ldr x0, [x27 + 0x2c8] (untracked base) */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4);  /* 0x100d1a850 */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4);  /* 0x100d1a850 */
    /* 0x100d1a85c: fcmp s10, s9 */
    t20 = ((t11 | (*(uint8_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10))) <= (*(uint32_t *)((a2 & 0x80) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc)))) ? *(uint32_t *)((a2 & 0x80) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4))) : *(uint32_t *)((a2 & 0x80) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4))));  /* 0x100d1a868 */
    t21 = sub_100c54004(x0, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x10), t18, t20, a5);  /* 0x100d1a874 */
    /* 0x100d1a878: fadd s0, s9, s11 */
    /* 0x100d1a884: fsub s0, s0, s1 */
    /* 0x100d1a88c: fcmp s0, s1 */
    t22 = ((t11 | (*(uint8_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10))) > (*(uint32_t *)((a2 & 0x80) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc)))) ? 1 : 0);  /* 0x100d1a890 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac438, t22));  /* table 101dac438, 64 entries */  /* 0x100d1a8a4 */
    return 0;  /* 0x100d1a8a4 */
    /* ldr x0, [x27 + 0x2c8] (untracked base) */
    /* 0x100d1a8b4: fadd s0, s11, s1 */
    /* 0x100d1a8bc: fadd s1, s1, s2 */
    /* 0x100d1a8c0: fmov s2, #1.00000000 */
    t23 = sub_100ce39d0(x0, t19, *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4), t18, t20, a5);  /* 0x100d1a8cc */
    t24 = sub_100d93b88(t23, t19, *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4), t18, t20, a5);  /* 0x100d1a8e0 */
    /* decoy store removed: slot never read */
    t25 = ax_dispatch(0x101dac448, (a2 == (*(uint32_t *)((a2 & 0x80) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8)))) ? 1 : 0));  /* 0x100d1a8f4 */
    ax_indirect_jump(t25);  /* runtime-computed target */  /* 0x100d1a8fc */
    return 0;  /* 0x100d1a8fc */
    *(uint64_t *)((a2 & 0x80) - (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc))) = *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x100d1a90c */
    *(uint64_t *)((a2 & 0x80) - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10))) = *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x100d1a914 */
    *(uint64_t *)((a2 & 0x80) - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10))) = *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x100d1a91c */
    /* decoy store removed: slot never read */
    if ((a1 == (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) goto L_100d1aa84;  /* 0x100d1a93c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a1)) == (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) goto L_100d1aa84;  /* 0x100d1a95c */
    t26 = sub_1017dc118(t24, t19, *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4), t18, t20, a5);  /* 0x100d1a960 */
    t27 = (/* cinc */ 0) - (a1 != (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) ? 0 : /* ubfx */ 0) & (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10));  /* 0x100d1a97c */
    /* decoy store removed: slot never read */
    t28 = (/* cinc */ 0) - (a1 != (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) ? 0 : /* ubfx */ 0) & (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10));  /* 0x100d1a988 */
    ax_indirect_jump(ax_dispatch(0x101dac478, t28));  /* table 101dac478, 64 entries */  /* 0x100d1a994 */
    return 0;  /* 0x100d1a994 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac488, *(uint8_t *)(a2 & 0x80)));  /* table 101dac488, 64 entries */  /* 0x100d1a9b0 */
    return 0;  /* 0x100d1a9b0 */
    t29 = sub_100dfc754(*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x101d94000, *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x101d94000, a1, t18, t20, a5);  /* 0x100d1a9c4 */
    /* 0x100d1a9d4: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(t29) = *(uint32_t *)(x28 + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)));  /* 0x100d1a9dc */
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc);  /* 0x100d1a9e4 */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc);  /* 0x100d1a9e4 */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0;  /* 0x100d1a9ec */
    t30 = sub_100d93270(t29, ((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, a1, *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc), *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc), (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d1a9fc */
    /* 0x100d1aa00: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if ((a1 > (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) goto L_100d1aa28;  /* 0x100d1aa24 */
    goto L_100d1aaa4;  /* 0x100d1aa24 */
    /* 0x100d1aa34: fadd s0, s1, s0 */
    /* 0x100d1aa40: fadd s1, s2, s1 */
    t31 = sub_100d9219c(*(uint64_t *)(((uint64_t)ax_frame) + 0x70), *(uint32_t *)((a2 & 0x80) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4))), *(uint32_t *)((a2 & 0x80) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4))), *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc), *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc), (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d1aa4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac4a8, t11));  /* table 101dac4a8, 64 entries */  /* 0x100d1aa60 */
    return 0;  /* 0x100d1aa60 */
    *(uint64_t *)(((a2 & 0x80) - (*(uint32_t *)((a2 & 0x80) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4)))))) = x0;  /* 0x100d1aa6c */
    t32 = sub_100d1aaec(t9, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a2, *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc), *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc), (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d1aa7c */
    goto L_100d1aabc;  /* 0x100d1aa80 */
L_100d1aa84:;
    /* 0x100d1aa84: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if ((a1 > (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) goto L_100d1aa28;  /* 0x100d1aaa0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac4a8, t11));  /* table 101dac4a8, 64 entries */  /* 0x100d1aab4 */
    return 0;  /* 0x100d1aab4 */
L_100d1aab8:;
L_100d1aabc:;
    return (uint64_t)*(uint32_t *)((a2 & 0x80) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4)));  /* 0x100d1aae0 */
    t33 = sub_1017dd1e0(*(uint32_t *)((a2 & 0x80) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4))), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a2, *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc), *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc), (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d1aae4 */
    t34 = sub_1017dc7ec(t33, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a2, *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc), *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc), (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d1aae8 */
L_100d1a200:;  /* target 0x100d1a200 was not a block leader */
    /* control continues at the address above */
L_100d1a384:;  /* target 0x100d1a384 was not a block leader */
    /* control continues at the address above */
L_100d1a588:;  /* target 0x100d1a588 was not a block leader */
    /* control continues at the address above */
L_100d1a660:;  /* target 0x100d1a660 was not a block leader */
    /* control continues at the address above */
L_100d1aa28:;  /* target 0x100d1aa28 was not a block leader */
    /* control continues at the address above */
L_100d1aaa4:;  /* target 0x100d1aaa4 was not a block leader */
    /* control continues at the address above */
L_100d1aae4:;  /* target 0x100d1aae4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d1aaec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d1aaec */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081360)) == 0x0)) goto L_100d1ac9c;  /* 0x100d1ac98 */
    goto L_100d1adec;  /* 0x100d1ac98 */
    *(uint8_t *)(0x101d9446f) = 0x98;  /* 0x100d1acc0 */
    *(uint8_t *)(0x101d9446f + 0x1) = 0x23;  /* 0x100d1ace4 */
    *(uint8_t *)(0x101d9446f + 0x2) = 0x67;  /* 0x100d1acfc */
    *(uint8_t *)(0x101d9446f + 0x3) = 0x6f;  /* 0x100d1ad14 */
    *(uint8_t *)(0x101d9446f + 0x4) = 0x6d;  /* 0x100d1ad24 */
    *(uint8_t *)(0x101d9446f + 0x5) = 0x62;  /* 0x100d1ad34 */
    *(uint8_t *)(0x101d9446f + 0x6) = 0x6f;  /* 0x100d1ad54 */
    *(uint8_t *)(0x101d9446f + 0x7) = 0xffffffffffffffff;  /* 0x100d1ad68 */
    *(uint8_t *)(0x101d9446f + 0x8) = 0x34;  /* 0x100d1ad88 */
    *(uint8_t *)(0x101d9446f + 0x9) = 0xfc;  /* 0x100d1ada4 */
    *(uint8_t *)(0x101d9446f + 0xa) = 0xc1;  /* 0x100d1adc4 */
    *(uint8_t *)(0x101d9446f + 0xb) = 0xffffff64;  /* 0x100d1add0 */
    /* 0x100d1ade0: bfxil w11, w9, #0, #2 */
    *(uint8_t *)(0x101d9446f + 0xc) = 0xfc;  /* 0x100d1ade8 */
    *(uint64_t *)(0x102081360) = 0x1;  /* 0x100d1adf0 */
    /* decoy store removed: slot never read */
    t1 = sub_100da48ec(a0, 0x0, a2, a3, a4, a5);  /* 0x100d1ae48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac4c8, t1));  /* table 101dac4c8, 64 entries */  /* 0x100d1ae5c */
    return 0;  /* 0x100d1ae5c */
    /* [x23 + 0x1e90] = 0; (untracked base) */  /* 0x100d1ae64 */
    goto L_100d1b1f0;  /* 0x100d1ae68 */
L_100d1ae6c:;
    /* 0x100d1ae78: fsub s0, s0, s1 */
    /* ldr w9, [x23 + 0x1e90] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 + (x0 | (*(uint32_t *)(a1)))) == (*(uint32_t *)(a1)))) {
        /* ldr s1, [x23 + 0x1ed4] (untracked base) */
        /* 0x100d1aeac: fcmp s1, s0 */
        /* 0x100d1aeb0: fcsel s0, s1, s0, ge */
        /* [x23 + 0x1ed4] = x0; (untracked base) */  /* 0x100d1aeb4 */
        goto L_100d1b098;  /* 0x100d1aeb8 */
    }
    t2 = ((((a2 ^ x0) == a2 ? a2 | x0 : a2) & x0) ^ ((((a2 ^ x0) == a2 ? a2 | x0 : a2) & x0) - x0) > ((((a2 ^ x0) == a2 ? a2 | x0 : a2) & x0) - x0) ? 1 : 0);  /* 0x100d1aee0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac4e8, t2));  /* table 101dac4e8, 64 entries */  /* 0x100d1aef4 */
    return 0;  /* 0x100d1aef4 */
    /* decoy store removed: slot never read */
    if (((((a2 ^ x0) == a2 ? a2 | x0 : a2) | x0) == x0)) goto L_100d1af20;  /* 0x100d1af1c */
    goto L_100d1af40;  /* 0x100d1af1c */
    /* decoy store removed: slot never read */
    if ((((a2 ^ x0) == a2 ? a2 | x0 : a2) == x0)) goto L_100d1afb0;  /* 0x100d1af3c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100d1af40 */
    /* 0x100d1af44: mvni v1.2s, #0x80, lsl #16 */
    /* 0x100d1af48: fneg v1.2s, v1.2s */
    *(uint64_t *)(0x0) = x0;  /* 0x100d1af4c */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d1afe8;  /* 0x100d1af68 */
    /* ldr s1, [x23 + 0x1eb0] (untracked base) */
    /* 0x100d1af70: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    if ((x0 > x0)) {
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100d1af8c */
        /* ldr s0, [x23 + 0x1eb4] (untracked base) */
        /* 0x100d1af94: fcmp s0, #0.0 */
        /* decoy store removed: slot never read */
        if ((x0 > x0)) goto L_100d1b080;  /* 0x100d1afac */
        goto L_100d1b058;  /* 0x100d1afac */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100d1afbc */
        /* 0x100d1afc0: mvni v1.2s, #0x80, lsl #16 */
        /* 0x100d1afc4: fneg v1.2s, v1.2s */
        *(uint64_t *)(0x0) = x0;  /* 0x100d1afc8 */
        /* decoy store removed: slot never read */
        if (((ax_dispatch(0x101dac538, (x0 > x0 ? 1 : 0))) == x0)) goto L_100d1afe8;  /* 0x100d1afe4 */
        goto L_100d1af6c;  /* 0x100d1afe4 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100d1afe8 */
        /* decoy store removed: slot never read */
        if (((/* csinv */ 0) < x0)) goto L_100d1b074;  /* 0x100d1b004 */
        /* 0x100d1b01c: fadd s0, s0, s1 */
        /* 0x100d1b020: ucvtf s2, w8 */
        /* 0x100d1b024: fnmsub s0, s0, s2, s1 */
        /* 0x100d1b02c: fmov s2, #2.00000000 */
        /* 0x100d1b030: fmadd s0, s1, s2, s0 */
        goto L_100d1b07c;  /* 0x100d1b034 */
    }
    /* ldr s0, [x23 + 0x1eb4] (untracked base) */
    /* 0x100d1b03c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((/* csinv */ 0) > x0)) goto L_100d1b080;  /* 0x100d1b054 */
    /* decoy store removed: slot never read */
    if (((/* csinv */ 0) < x0)) goto L_100d1b074;  /* 0x100d1b070 */
    goto L_100d1b008;  /* 0x100d1b070 */
    /* 0x100d1b078: fmov s0, w8 */
L_100d1b07c:;
    *(uint64_t *)(0x0 + 0x4) = x0;  /* 0x100d1b07c */
    /* decoy store removed: slot never read */
    t3 = sub_100dd6a64(((uint64_t)ax_frame) + 0x0, 0x0, x0, x0, a4, a5);  /* 0x100d1b094 */
L_100d1b098:;
    /* ldr w8, [x23 + 0x2554] (untracked base) */
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + -0x10) = x0;  /* 0x100d1b09c */
    t4 = sub_100d7e744(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, x0, x0 + 0x101d94000, x0, a4, a5);  /* 0x100d1b0b0 */
    t5 = sub_100dcb144(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, x0, x0 + 0x101d94000, x0, a4, a5);  /* 0x100d1b0bc */
    /* decoy store removed: slot never read */
    if ((t5 == x0)) { /* branch to 0x100d10440 outside this function */ }  /* 0x100d1b0d8 */
    { /* branch to 0x100d103a8 outside this function */ }  /* 0x100d1b0d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac558, *(uint8_t *)(t5 + 0xcd)));  /* table 101dac558, 64 entries */  /* 0x100d1b0f4 */
    return 0;  /* 0x100d1b0f4 */
    t6 = sub_100dcb188(t5, x0, x0 + 0x101d94000, x0, a4, a5);  /* 0x100d1b0fc */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = x0;  /* 0x100d1b100 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x8) = x0;  /* 0x100d1b100 */
    *(uint64_t *)(t5 + 0xe8) = (0x288 == x0 ? x0 : 0);  /* 0x100d1b118 */
    t7 = sub_100df5fa0(t5, x0, x0 + 0x101d94000, x0, a4, a5);  /* 0x100d1b120 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) = x0;  /* 0x100d1b124 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = x0;  /* 0x100d1b124 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = x0;  /* 0x100d1b128 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + 0x10) = x0;  /* 0x100d1b128 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0x80089a86;  /* 0x100d1b138 */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = 0x80089a86;  /* 0x100d1b138 */
    t8 = sub_100df5814(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, t5, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, 0x101d9f420, 0x80089a86);  /* 0x100d1b150 */
    *(uint64_t *)(a1) = 0x80089a86;  /* 0x100d1b158 */
    *(uint64_t *)(a1 + 0x8) = 0x80089a86;  /* 0x100d1b158 */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0;  /* 0x100d1b15c */
    t9 = sub_100dd69ec(a1, 0x80089a86, (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, 0x101d9f420, 0x80089a86);  /* 0x100d1b168 */
    /* ldr s0, [x23 + 0xc8c] (untracked base) */
    t10 = sub_100d8c2b4(x0, 0x80089a86, (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, 0x101d9f420, 0x80089a86);  /* 0x100d1b174 */
    t11 = sub_100db63c4(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, x0, 0x4000000, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, 0x101d9f420, 0x80089a86);  /* 0x100d1b188 */
    t12 = sub_100d8d78c(x0, x0, 0x4000000, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, 0x101d9f420, 0x80089a86);  /* 0x100d1b194 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d9f420, t11));  /* table 101d9f420, 64 entries */  /* 0x100d1b1a8 */
    return 0;  /* 0x100d1b1a8 */
    t13 = sub_100df420c(t12, x0, 0x4000000, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, 0x101d9f420, 0x80089a86);  /* 0x100d1b1ac */
    /* ldrb w8, [x23 + 0x83] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac578, x0));  /* table 101dac578, 64 entries */  /* 0x100d1b1c4 */
    return 0;  /* 0x100d1b1c4 */
    /* ldrb w8, [x23 + 0x84] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac588, x0));  /* table 101dac588, 64 entries */  /* 0x100d1b1dc */
    return 0;  /* 0x100d1b1dc */
    goto L_100d1b1f0;  /* 0x100d1b1e0 */
L_100d1b1e4:;
    /* ldr w8, [x23 + 0x2554] (untracked base) */
    /* [x23 + 0x2554] = x0 + x0; (untracked base) */  /* 0x100d1b1ec */
L_100d1b1f0:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100d1b208:;
        return (uint64_t)t11;  /* 0x100d1b228 */
    }
    ___stack_chk_fail(t11, x0, 0x4000000);  /* 0x100d1b22c */
    t14 = sub_1017ddf6c(0, x0, 0x4000000, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, 0x101d9f420, 0x80089a86);  /* 0x100d1b230 */
    t15 = sub_1017de700(t14, x0, 0x4000000, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, 0x101d9f420, 0x80089a86);  /* 0x100d1b234 */
L_100d1ac9c:;  /* target 0x100d1ac9c was not a block leader */
    /* control continues at the address above */
L_100d1adec:;  /* target 0x100d1adec was not a block leader */
    /* control continues at the address above */
L_100d1af20:;  /* target 0x100d1af20 was not a block leader */
    /* control continues at the address above */
L_100d1af40:;  /* target 0x100d1af40 was not a block leader */
    /* control continues at the address above */
L_100d1af6c:;  /* target 0x100d1af6c was not a block leader */
    /* control continues at the address above */
L_100d1afb0:;  /* target 0x100d1afb0 was not a block leader */
    /* control continues at the address above */
L_100d1afe8:;  /* target 0x100d1afe8 was not a block leader */
    /* control continues at the address above */
L_100d1b008:;  /* target 0x100d1b008 was not a block leader */
    /* control continues at the address above */
L_100d1b058:;  /* target 0x100d1b058 was not a block leader */
    /* control continues at the address above */
L_100d1b074:;  /* target 0x100d1b074 was not a block leader */
    /* control continues at the address above */
L_100d1b080:;  /* target 0x100d1b080 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d1b238(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d1b238 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = sub_100df420c(a0, a1, a2, a3, a4, a5);  /* 0x100d1b254 */
    /* ldr w8, [x19 + 0x2554] (untracked base) */
    /* [x19 + 0x2554] = x0 - 0x1; (untracked base) */  /* 0x100d1b260 */
    return (uint64_t)t1;  /* 0x100d1b26c */
}

uint64_t sub_100d1b270(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d1b270 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101dac5a8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)));  /* table 101dac5a8, 64 entries */  /* 0x100d1b31c */
    return 0;  /* 0x100d1b31c */
L_100d1b320:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2580) - 0x738)) == 0x100)) goto L_100d1b4a0;  /* 0x100d1b34c */
L_100d1b350:;
    /* 0x100d1b35c: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2580) - 0x738)) == 0x100)) {
        goto L_100d1b4b4;  /* 0x100d1b374 */
    }
    /* 0x100d1b384: fcmp s2, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2580) - 0x738)) != 0x100)) goto L_100d1b4b4;  /* 0x100d1b39c */
L_100d1b3a0:;
    /* 0x100d1b3a8: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2580) - 0x738)) < 0)) {
        goto L_100d1b4a0;  /* 0x100d1b3c0 */
    }
    /* 0x100d1b3d0: fcmp s2, s3 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2580) - 0x738)) > 0x100)) {
        goto L_100d1b4a0;  /* 0x100d1b3e8 */
    }
    /* 0x100d1b3f4: fcmp s0, s2 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2580) - 0x738)) < 0)) {
        goto L_100d1b4a0;  /* 0x100d1b40c */
    }
    t1 = ((*(uint64_t *)(0x1020f86a0)) + 0x2580) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x268));  /* 0x100d1b414 */
    /* 0x100d1b420: fcmp s2, s3 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2580) - 0x738)) > 0x100)) {
        goto L_100d1b4a0;  /* 0x100d1b438 */
    }
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2580) + 0x10) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x118);  /* 0x100d1b440 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2580) + 0x18) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x130);  /* 0x100d1b448 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2580) + 0x20) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x120);  /* 0x100d1b450 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2580) + 0x28) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x154);  /* 0x100d1b458 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2580) + 0x2c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1d4);  /* 0x100d1b468 */
    /* 0x100d1b46c: fadd s0, s0, s2 */
    t2 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2580) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x154)));  /* 0x100d1b470 */
    /* 0x100d1b478: fadd s1, s1, s2 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x118) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2580) + (t2));  /* 0x100d1b47c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x11c) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2580) + (t2));  /* 0x100d1b480 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x130) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x118);  /* 0x100d1b488 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1d4) = 0;  /* 0x100d1b48c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x158) = 0;  /* 0x100d1b490 */
    t3 = sub_100dbeb60((*(uint64_t *)(0x1020f86a0)) + 0x2580, t1, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2580) + (t2)), a3, a4, a5);  /* 0x100d1b49c */
L_100d1b4a0:;
    return (uint64_t)*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2580) + (t2));  /* 0x100d1b4b0 */
L_100d1b4b4:;
    t4 = sub_1017deab0(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2580) + (t2)), t1, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x2580) + (t2)), a3, a4, a5);  /* 0x100d1b4b4 */
}

uint64_t sub_100d1b4b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d1b4b8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* ldr x0, [x20 + 0x2c8] (untracked base) */
    /* ldr s0, [x20 + 0x130] (untracked base) */
    /* ldr s1, [x19 + 0x2588] (untracked base) */
    /* 0x100d1b4f4: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: mi */ 0)) {
        goto L_100d1b598;  /* 0x100d1b534 */
    }
    /* ldr s0, [x20 + 0x134] (untracked base) */
    /* ldr s1, [x19 + 0x258c] (untracked base) */
    /* 0x100d1b540: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dac000) + ((/* flags not traced: mi */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1b558 */
    return 0;  /* 0x100d1b558 */
L_100d1b55c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dac000) + (((*(int32_t *)(x0)) > x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1b578 */
    return 0;  /* 0x100d1b578 */
L_100d1b57c:;
    /* 0x100d1b584: smaddl x8, w8, w10, x9 */
    *(uint64_t *)((*(int32_t *)(x0)) + -0x48) = *(uint32_t *)((*(int32_t *)(x0)) + -0x90);  /* 0x100d1b58c */
    *(uint64_t *)(x0 + 0x60) = *(uint32_t *)((*(int32_t *)(x0)) + -0x90);  /* 0x100d1b590 */
    t1 = sub_100c4e3fc(x0, a1, a2, a3, a4, a5);  /* 0x100d1b594 */
L_100d1b598:;
    t2 = sub_100dbebf0(t1, a1, a2, a3, a4, a5);  /* 0x100d1b598 */
    /* ldr x8, [x19 + 0x2590] (untracked base) */
    /* [x20 + 0x118] = x0; (untracked base) */  /* 0x100d1b5a0 */
    /* ldr d0, [x20 + 0x130] (untracked base) */
    /* ldr d1, [x19 + 0x2598] (untracked base) */
    /* 0x100d1b5ac: fcmge v2.2s, v0.2s, v1.2s */
    /* 0x100d1b5b0: bif v0.8b, v1.8b, v2.8b */
    /* [x20 + 0x130] = x0; (untracked base) */  /* 0x100d1b5b4 */
    /* ldr x8, [x19 + 0x25a0] (untracked base) */
    /* [x20 + 0x120] = x0; (untracked base) */  /* 0x100d1b5bc */
    /* ldr s0, [x19 + 0x25a8] (untracked base) */
    /* [x20 + 0x154] = x0; (untracked base) */  /* 0x100d1b5c4 */
    /* ldr w8, [x19 + 0x25ac] (untracked base) */
    /* [x20 + 0x1d4] = x0; (untracked base) */  /* 0x100d1b5cc */
    /* [x20 + 0x158] = 0; (untracked base) */  /* 0x100d1b5d0 */
    /* 0x100d1b5d4: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x2580] = x0; (untracked base) */  /* 0x100d1b5d8 */
    return (uint64_t)t2;  /* 0x100d1b5e8 */
}

uint64_t sub_100d1b5ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d1b5ec */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081364)) == 0x0)) goto L_100d1b784;  /* 0x100d1b780 */
    goto L_100d1b8c4;  /* 0x100d1b780 */
    *(uint8_t *)(0x101d9448b) = 0xd9;  /* 0x100d1b7a8 */
    /* 0x100d1b7b4: bfxil w12, w11, #0, #5 */
    *(uint8_t *)(0x101d9448b + 0x1) = 0xb5;  /* 0x100d1b7b8 */
    *(uint8_t *)(0x101d9448b + 0x2) = 0xaf;  /* 0x100d1b7d4 */
    *(uint8_t *)(0x101d9448b + 0x3) = 0x6b;  /* 0x100d1b7f8 */
    *(uint8_t *)(0x101d9448b + 0x4) = 0x6e;  /* 0x100d1b808 */
    *(uint8_t *)(0x101d9448b + 0x5) = 0x6f;  /* 0x100d1b818 */
    *(uint8_t *)(0x101d9448b + 0x6) = 0x77;  /* 0x100d1b828 */
    *(uint8_t *)(0x101d9448b + 0x7) = 0x91;  /* 0x100d1b848 */
    *(uint8_t *)(0x101d9448b + 0x8) = 0x20;  /* 0x100d1b864 */
    *(uint8_t *)(0x101d9448b + 0x9) = 0x69;  /* 0x100d1b874 */
    *(uint8_t *)(0x101d9448b + 0xa) = 0x22222274;  /* 0x100d1b880 */
    *(uint8_t *)(0x101d9448b + 0xb) = 0x65;  /* 0x100d1b890 */
    *(uint8_t *)(0x101d9448b + 0xc) = 0x6d;  /* 0x100d1b8a0 */
    *(uint8_t *)(0x101d9448b + 0xd) = 0x2a;  /* 0x100d1b8b0 */
    *(uint8_t *)(0x101d9448b + 0xe) = 0x0;  /* 0x100d1b8c0 */
    *(uint64_t *)(0x102081364) = 0x1;  /* 0x100d1b8c8 */
    /* decoy store removed: slot never read */
    /* 0x100d1b904: ccmp w1, w4, #0, ge */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1)) < 0x0)) goto L_100d1b944;  /* 0x100d1b920 */
    /* decoy store removed: slot never read */
    if ((a5 == 0x1)) goto L_100d1ba20;  /* 0x100d1b940 */
    goto L_100d1b97c;  /* 0x100d1b940 */
    /* decoy store removed: slot never read */
    /* indirect call through a2 */  /* 0x100d1b950 */
    /* decoy store removed: slot never read */
    if ((a5 == 0x1)) goto L_100d1ba20;  /* 0x100d1b978 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e90)) == 0x10)) goto L_100d1b9a0;  /* 0x100d1b99c */
    goto L_100d1ba20;  /* 0x100d1b99c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100d1b9a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a5 < 0x1)) {
        /* 0x100d1b9d8: fadd s0, s0, s1 */
        /* 0x100d1b9dc: ucvtf s2, w28 */
        /* 0x100d1b9e0: fnmsub s0, s0, s2, s1 */
        /* 0x100d1b9e8: fmov s2, #2.00000000 */
        /* 0x100d1b9ec: fmadd s0, s1, s2, s0 */
        goto L_100d1b9fc;  /* 0x100d1b9f0 */
    }
    /* 0x100d1b9f8: fmov s0, w8 */
L_100d1b9fc:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58);  /* 0x100d1ba00 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58);  /* 0x100d1ba04 */
    t1 = sub_100dd6a64(((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), a4, a5);  /* 0x100d1ba18 */
    t2 = sub_100d19fe8(a0, a3, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), a4, a5);  /* 0x100d1ba28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac6a8, t2));  /* table 101dac6a8, 64 entries */  /* 0x100d1ba3c */
    return 0;  /* 0x100d1ba3c */
    goto L_100d1bc00;  /* 0x100d1ba44 */
L_100d1ba48:;
    t3 = sub_100d865e8(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40, a3, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), a4, a5);  /* 0x100d1ba4c */
    /* 0x100d1ba50: fmov s0, #-1.00000000 */
    t4 = sub_100d86af4(t3, a4, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), a4, a5);  /* 0x100d1ba58 */
    t5 = sub_100d87660(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40, *(uint32_t *)(a1), (*(uint32_t *)(a1)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), a4, a5);  /* 0x100d1ba68 */
    /* decoy store removed: slot never read */
    t6 = sub_100d879f0(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40, *(uint32_t *)(a1), (*(uint32_t *)(a1)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), a4, a5);  /* 0x100d1ba7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac6b8, t6));  /* table 101dac6b8, 64 entries */  /* 0x100d1ba90 */
    return 0;  /* 0x100d1ba90 */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101dac6c8, ((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x8)) < (ax_dispatch(0x101dac6b8, t6)) ? 1 : 0));  /* 0x100d1baa8 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100d1bab0 */
    return 0;  /* 0x100d1bab0 */
    /* indirect call through *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58) */  /* 0x100d1babc */
    t8 = sub_100de0dc4(*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x8), *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x8), (*(uint32_t *)(a1)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), a4, a5);  /* 0x100d1bac8 */
    t9 = (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58)) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58) + 0x101d94000 : a3);  /* 0x100d1bad0 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) = 0;  /* 0x100d1bae0 */
    t10 = sub_100d1bc48(t9, ((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10, a4, a5);  /* 0x100d1baec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac6d8, t10));  /* table 101dac6d8, 64 entries */  /* 0x100d1bb00 */
    return 0;  /* 0x100d1bb00 */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101dac6f8, ((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0));  /* 0x100d1bb14 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100d1bb1c */
    return 0;  /* 0x100d1bb1c */
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101dac6e8, ((*(uint32_t *)(a1)) == (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x8)) ? 1 : 0));  /* 0x100d1bb34 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100d1bb3c */
    return 0;  /* 0x100d1bb3c */
    *(uint64_t *)(a1) = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x8);  /* 0x100d1bb40 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t13 = ax_dispatch(0x101dac6f8, ((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0));  /* 0x100d1bb5c */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100d1bb64 */
    return 0;  /* 0x100d1bb64 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101dac6f8, ((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0));  /* 0x100d1bb78 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100d1bb80 */
    return 0;  /* 0x100d1bb80 */
    t15 = sub_100dd92ec(t10, ((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10, a4, a5);  /* 0x100d1bb84 */
    t16 = sub_100de2c30(t15, ((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10, a4, a5);  /* 0x100d1bb88 */
    t17 = ((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58)) < (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0xc)) ? 1 : 0);  /* 0x100d1bb98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac708, t17));  /* table 101dac708, 64 entries */  /* 0x100d1bbac */
    return 0;  /* 0x100d1bbac */
    t18 = sub_100df420c(t16, ((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10, a4, a5);  /* 0x100d1bbbc */
    *(uint64_t *)(a3 + 0x2554) = (*(uint32_t *)(a3 + 0x2554)) - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58));  /* 0x100d1bbcc */
    /* decoy store removed: slot never read */
    t19 = ax_dispatch(0x101dac718, (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58)));  /* 0x100d1bbe0 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100d1bbe8 */
    return 0;  /* 0x100d1bbe8 */
    t20 = sub_100d9e690(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e40), ((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10, a4, a5);  /* 0x100d1bbf4 */
    t21 = sub_100d86ac8(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40, ((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10, a4, a5);  /* 0x100d1bbfc */
L_100d1bc00:;
    return (uint64_t)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58));  /* 0x100d1bc20 */
    goto L_100d1bc34;  /* 0x100d1bc24 */
L_100d1bc28:;
    goto L_100d1bc34;  /* 0x100d1bc28 */
L_100d1bc2c:;
    goto L_100d1bc34;  /* 0x100d1bc2c */
L_100d1bc30:;
L_100d1bc34:;
    t22 = sub_100d86ac8(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40, ((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10, a4, a5);  /* 0x100d1bc3c */
    __Unwind_Resume((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58)), ((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc58));  /* 0x100d1bc44 */
L_100d1b784:;  /* target 0x100d1b784 was not a block leader */
    /* control continues at the address above */
L_100d1b8c4:;  /* target 0x100d1b8c4 was not a block leader */
    /* control continues at the address above */
L_100d1b944:;  /* target 0x100d1b944 was not a block leader */
    /* control continues at the address above */
L_100d1b97c:;  /* target 0x100d1b97c was not a block leader */
    /* control continues at the address above */
L_100d1b9a0:;  /* target 0x100d1b9a0 was not a block leader */
    /* control continues at the address above */
L_100d1ba20:;  /* target 0x100d1ba20 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d1bc48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d1bc48 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* [x20 + 0xce] = 0x1; (untracked base) */  /* 0x100d1bca0 */
    /* ldrb w10, [x20 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac728, x0));  /* table 101dac728, 64 entries */  /* 0x100d1bfc8 */
    return 0;  /* 0x100d1bfc8 */
L_100d1bfcc:;
    t1 = sub_100d9c6f0(x20, a0, 0x0, a3, a4, a5);  /* 0x100d1bff0 */
    /* 0x100d1bff8: fmov s0, #-1.00000000 */
    t2 = sub_100d93044(a0, 0x0, 0x1, a3, a4, a5);  /* 0x100d1c008 */
    /* 0x100d1c00c: fmov s3, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d1c018: fcmeq v2.2s, v0.2s, #0.0 */
    /* decoy store removed: slot never read */
    /* 0x100d1c024: bit v0.8b, v3.8b, v2.8b */
    /* decoy store removed: slot never read */
    /* ldr x8, [x20 + 0x118] (untracked base) */
    /* decoy store removed: slot never read */
    /* ldr s0, [x20 + 0x150] (untracked base) */
    /* decoy store removed: slot never read */
    /* 0x100d1c040: fmov s1, w8 */
    /* 0x100d1c044: fadd s8, s0, s1 */
    /* decoy store removed: slot never read */
    /* 0x100d1c050: movi d0, #0000000000000000 */
    t3 = sub_100dc9ad0(fp - x0, 0x0, 0x1, a3, a4, a5);  /* 0x100d1c054 */
    /* 0x100d1c07c: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac738, (a2 == (*(uint32_t *)(a3)) ? 0 : (a2 == (*(uint32_t *)(a3)) ? 1 : 0))));  /* table 101dac738, 64 entries */  /* 0x100d1c09c */
    return 0;  /* 0x100d1c09c */
L_100d1c0a0:;
    /* 0x100d1c0b0: fsub s1, s1, s0 */
    /* 0x100d1c0b8: fcmp s2, s1 */
    /* 0x100d1c0bc: fcsel s1, s2, s1, ge */
    /* decoy store removed: slot never read */
    /* 0x100d1c0c4: fadd s1, s0, s1 */
    /* 0x100d1c0cc: fadd s2, s8, s2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a2 | (*(uint32_t *)(((uint64_t)ax_frame) + 0x494))) == (a2 ^ (*(uint32_t *)(((uint64_t)ax_frame) + 0x494))))) goto L_100d1c0fc;  /* 0x100d1c0f8 */
    goto L_100d1c160;  /* 0x100d1c0f8 */
L_100d1c0fc:;
    /* decoy store removed: slot never read */
    if ((a2 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x494)))) goto L_100d1c1e4;  /* 0x100d1c114 */
L_100d1c118:;
    /* 0x100d1c118: movi d3, #0000000000000000 */
    goto L_100d1c1ec;  /* 0x100d1c11c */
L_100d1c120:;
    goto L_100d1caf0;  /* 0x100d1c124 */
L_100d1c128:;
    /* 0x100d1c12c: fadd s1, s0, s1 */
    /* 0x100d1c130: fadd s2, s8, s2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a2 | (*(uint32_t *)(a3))) == (a2 ^ (*(uint32_t *)(a3))))) goto L_100d1c0fc;  /* 0x100d1c15c */
L_100d1c160:;
    /* decoy store removed: slot never read */
    if ((a2 == (*(uint32_t *)(a3)))) {
    L_100d1c184:;
        /* ldr s9, [x20 + 0x260] (untracked base) */
        /* ldr s10, [x20 + 0x268] (untracked base) */
        /* ldr s0, [x20 + 0x250] (untracked base) */
        /* [x20 + 0x260] = x0; (untracked base) */  /* 0x100d1c190 */
        /* ldr s0, [x20 + 0x258] (untracked base) */
        /* [x20 + 0x268] = x0; (untracked base) */  /* 0x100d1c198 */
        t4 = sub_100dc9c3c(fp - x0, t1, x0, (a2 & (*(uint32_t *)(a3))) << (*(uint32_t *)(a3)), a4, a5);  /* 0x100d1c1a8 */
        /* [x20 + 0x260] = x0; (untracked base) */  /* 0x100d1c1ac */
        /* [x20 + 0x268] = x0; (untracked base) */  /* 0x100d1c1b0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dac778, t4));  /* table 101dac778, 64 entries */  /* 0x100d1c1e0 */
        return 0;  /* 0x100d1c1e0 */
    L_100d1c1e4:;
    L_100d1c1ec:;
        /* 0x100d1c1f4: fmov s5, #0.50000000 */
        /* 0x100d1c1f8: fmul s6, s3, s5 */
        /* 0x100d1c1fc: fcvtzs s6, s6 */
        /* 0x100d1c200: scvtf s6, s6 */
        /* 0x100d1c204: fmul s5, s4, s5 */
        /* 0x100d1c208: fcvtzs s5, s5 */
        /* 0x100d1c20c: scvtf s5, s5 */
        /* 0x100d1c210: fsub s0, s0, s6 */
        /* 0x100d1c214: fsub s7, s8, s5 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100d1c21c: fsub s0, s3, s6 */
        /* 0x100d1c220: fadd s0, s1, s0 */
        /* 0x100d1c224: fsub s1, s4, s5 */
        /* 0x100d1c228: fadd s1, s2, s1 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t5 = (a2 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (x0))))) ? 1 : 0);  /* 0x100d1c234 */
        t6 = a2 & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (x0)))));  /* 0x100d1c238 */
        t7 = t6 << (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (x0)))));  /* 0x100d1c23c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dac768, t5));  /* table 101dac768, 64 entries */  /* 0x100d1c250 */
        return 0;  /* 0x100d1c250 */
    }
    t8 = fp - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (x0)))));  /* 0x100d1c254 */
    t9 = sub_100dc9c3c(t8, t1, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (x0)))), t7, a4, a5);  /* 0x100d1c260 */
    t10 = ((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (x0)))));  /* 0x100d1c264 */
    t11 = (*(uint32_t *)(t10)) | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (x0)))));  /* 0x100d1c270 */
    t12 = (((*(uint32_t *)(t10)) + t11) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (x0))))) ? 1 : 0);  /* 0x100d1c27c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac788, t9));  /* table 101dac788, 64 entries */  /* 0x100d1c294 */
    return 0;  /* 0x100d1c294 */
L_100d1c298:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac798, t12));  /* table 101dac798, 64 entries */  /* 0x100d1c2ac */
    return 0;  /* 0x100d1c2ac */
L_100d1c2b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac7a8, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x3d0)));  /* table 101dac7a8, 64 entries */  /* 0x100d1c2c8 */
    return 0;  /* 0x100d1c2c8 */
L_100d1c2cc:;
    /* 0x100d1c2d8: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(t10)) + t11) < 0)) {
        goto L_100d1c374;  /* 0x100d1c2f0 */
    }
    /* 0x100d1c300: fcmp s0, s1 */
    t13 = (((*(uint32_t *)(t10)) + t11) > (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (x0))))) ? 1 : 0);  /* 0x100d1c304 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac7c8, t13));  /* table 101dac7c8, 64 entries */  /* 0x100d1c318 */
    return 0;  /* 0x100d1c318 */
L_100d1c31c:;
    /* 0x100d1c328: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(t10)) + t11) < 0)) {
        goto L_100d1c374;  /* 0x100d1c340 */
    }
    /* 0x100d1c358: fcmp s0, s1 */
    t14 = (((*(uint32_t *)(t10)) + t11) > (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (x0))))) ? 1 : 0);  /* 0x100d1c35c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac7e8, t14));  /* table 101dac7e8, 64 entries */  /* 0x100d1c370 */
    return 0;  /* 0x100d1c370 */
L_100d1c374:;
    goto L_100d1caf0;  /* 0x100d1c374 */
L_100d1c378:;
    /* decoy store removed: slot never read */
    t15 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x3d4)));  /* 0x100d1c384 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac7f8, /* csinc */ 0));  /* table 101dac7f8, 64 entries */  /* 0x100d1c3a4 */
    return 0;  /* 0x100d1c3a4 */
L_100d1c3a8:;
    t16 = sub_100dd5004(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x3d4), t1, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (x0)))), t7, a4, a5);  /* 0x100d1c3ac */
    /* decoy store removed: slot never read */
    if ((a2 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x3d4)))) goto L_100d1c450;  /* 0x100d1c3c8 */
    goto L_100d1c3e8;  /* 0x100d1c3c8 */
L_100d1c3cc:;
    /* decoy store removed: slot never read */
    if ((a2 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x3d4)))) goto L_100d1c450;  /* 0x100d1c3e4 */
L_100d1c3e8:;
    t17 = ((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x2e8)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x3d4)) ? 1 : 0);  /* 0x100d1c3f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac818, t17));  /* table 101dac818, 64 entries */  /* 0x100d1c404 */
    return 0;  /* 0x100d1c404 */
L_100d1c408:;
    t18 = sub_100cfec24(t16, t1, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (x0)))), t7, a4, a5);  /* 0x100d1c408 */
    goto L_100d1c434;  /* 0x100d1c40c */
L_100d1c410:;
    /* ldr x8, [x20 + 0x1c8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x3d4)))) goto L_100d1c434;  /* 0x100d1c42c */
L_100d1c430:;
    t19 = sub_100d0e024(t18, t1, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (x0)))), t7, a4, a5);  /* 0x100d1c430 */
L_100d1c434:;
    t20 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x3d4)));  /* 0x100d1c438 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x3d4))) = t20 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x3d4));  /* 0x100d1c440 */
    /* ldr q0, [x20 + 0x260] (untracked base) */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x3d4))) = x0;  /* 0x100d1c44c */
L_100d1c450:;
    t21 = (((a2 >> x0) ^ x0) & a2) + (((a2 >> x0) ^ x0) & a2) ^ ((a2 >> x0) & x0) - (((a2 >> x0) ^ x0) & a2) & ~ ((a2 >> x0) & x0) | ((a2 >> x0) & x0) | ((a2 >> x0) & x0);  /* 0x100d1c488 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a2 + (a2 | x0)) == x0)) {
        goto L_100d1c4f4;  /* 0x100d1c4c4 */
    }
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(t10)) | x0) == x0)) {
    L_100d1c4f4:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dac858, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x3dc)));  /* table 101dac858, 64 entries */  /* 0x100d1c50c */
        return 0;  /* 0x100d1c50c */
    L_100d1c510:;
        t22 = sub_100d153ec(t1, fp - x0, fp - x0, t7, (a2 == x0 ? t21 : t21 | x0) | x0, a5);  /* 0x100d1c51c */
        t23 = sub_100d1131c(fp - x0, t1, fp - x0, fp - x0, (a2 == x0 ? t21 : t21 | x0) | x0, a5);  /* 0x100d1c534 */
        /* decoy store removed: slot never read */
        t24 = sub_100d1587c(t1, fp - x0, fp - x0, fp - x0, (a2 == x0 ? t21 : t21 | x0) | x0, a5);  /* 0x100d1c548 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dac868, t23 & x0));  /* table 101dac868, 64 entries */  /* 0x100d1c570 */
        return 0;  /* 0x100d1c570 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac858, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x3dc)));  /* table 101dac858, 64 entries */  /* 0x100d1c584 */
    return 0;  /* 0x100d1c584 */
L_100d1c588:;
    t25 = sub_100d1131c(fp - x0, t1, fp - x0, fp - x0, (a2 == x0 ? t21 : t21 | x0) | x0, a5);  /* 0x100d1c598 */
    /* decoy store removed: slot never read */
    if (((a2 | x0) == x0)) goto L_100d1c648;  /* 0x100d1c5bc */
L_100d1c5c0:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x1c4)) == x0)) goto L_100d1c648;  /* 0x100d1c5dc */
L_100d1c5e0:;
    t26 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x1c8)) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) - x0)) ? 0 : ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x1c4)) == t1 ? 1 : 0));  /* 0x100d1c600 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac898, ((/* csinc */ 0) ^ x0) | t26));  /* table 101dac898, 64 entries */  /* 0x100d1c61c */
    return 0;  /* 0x100d1c61c */
L_100d1c620:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x1cc)) | x0) == x0)) goto L_100d1c7c0;  /* 0x100d1c644 */
L_100d1c648:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac8b8, t25));  /* table 101dac8b8, 64 entries */  /* 0x100d1c660 */
    return 0;  /* 0x100d1c660 */
L_100d1c664:;
    t27 = ((a2 + (a2 | x0)) != x0 ? 1 : 0) | (*(uint8_t *)(((uint64_t)ax_frame) + 0x46b)) & (((a2 + (a2 | x0)) != x0 ? 1 : 0) ^ (*(uint8_t *)(((uint64_t)ax_frame) + 0x46b)) ^ x0);  /* 0x100d1c690 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac8c8, t27 & x0));  /* table 101dac8c8, 64 entries */  /* 0x100d1c6b0 */
    return 0;  /* 0x100d1c6b0 */
L_100d1c6b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac8d8, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x1)));  /* table 101dac8d8, 64 entries */  /* 0x100d1c6c8 */
    return 0;  /* 0x100d1c6c8 */
L_100d1c6cc:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x8)) == x20)) {
        goto L_100d1c7e4;  /* 0x100d1c6e8 */
    }
    /* ldr w8, [x20 + 0x170] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x14)) == x0)) goto L_100d1c710;  /* 0x100d1c70c */
    goto L_100d1c7e4;  /* 0x100d1c70c */
L_100d1c710:;
    /* ldr d0, [x20 + 0x128] (untracked base) */
    /* 0x100d1c728: fsub v0.4s, v1.4s, v0.4s */
    *(uint64_t *)(fp - x0) = *(uint32_t *)((fp - x0) + 0x20);  /* 0x100d1c72c */
    t28 = sub_100df6970(t1, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x14), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) - x0), fp - (*(uint32_t *)((fp - x0) + 0x20)), (a2 == x0 ? t21 : t21 | x0) | x0, a5);  /* 0x100d1c73c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac908, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)((fp - x0) + 0x20)))));  /* table 101dac908, 64 entries */  /* 0x100d1c75c */
    return 0;  /* 0x100d1c75c */
L_100d1c760:;
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) = 0;  /* 0x100d1c764 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac918, x0));  /* table 101dac918, 64 entries */  /* 0x100d1c778 */
    return 0;  /* 0x100d1c778 */
L_100d1c77c:;
    t29 = sub_100d9e690(t1, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x14), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) - x0), fp - (*(uint32_t *)((fp - x0) + 0x20)), (a2 == x0 ? t21 : t21 | x0) | x0, a5);  /* 0x100d1c784 */
    /* decoy store removed: slot never read */
    if ((a1 == a1)) goto L_100d1c7ac;  /* 0x100d1c7a8 */
    goto L_100d1c820;  /* 0x100d1c7a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac938, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x3dc)));  /* table 101dac938, 64 entries */  /* 0x100d1c7bc */
    return 0;  /* 0x100d1c7bc */
L_100d1c7c0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac8d8, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x1)));  /* table 101dac8d8, 64 entries */  /* 0x100d1c7e0 */
    return 0;  /* 0x100d1c7e0 */
L_100d1c7e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac918, *(uint32_t *)((fp - x0) + 0x20)));  /* table 101dac918, 64 entries */  /* 0x100d1c7f8 */
    return 0;  /* 0x100d1c7f8 */
L_100d1c7fc:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((fp - x0) + 0x20)) == a1)) goto L_100d1c7ac;  /* 0x100d1c81c */
    t30 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) - (*(uint32_t *)((fp - x0) + 0x20)))) | (*(uint32_t *)((fp - x0) + 0x20));  /* 0x100d1c828 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) - (*(uint32_t *)((fp - x0) + 0x20))) = t30;  /* 0x100d1c82c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac938, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x3dc)));  /* table 101dac938, 64 entries */  /* 0x100d1c840 */
    return 0;  /* 0x100d1c840 */
    t31 = ((a2 + (a2 | (*(uint32_t *)((fp - x0) + 0x20)))) != (*(uint32_t *)((fp - x0) + 0x20)) ? 1 : 0) | (*(uint8_t *)(((uint64_t)ax_frame) + 0x46b));  /* 0x100d1c85c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac948, t31 & (*(uint32_t *)((fp - x0) + 0x20))));  /* table 101dac948, 64 entries */  /* 0x100d1c87c */
    return 0;  /* 0x100d1c87c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac958, *(uint32_t *)((fp - x0) + 0x20)));  /* table 101dac958, 64 entries */  /* 0x100d1c894 */
    return 0;  /* 0x100d1c894 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x4)) == t1)) goto L_100d1c8b8;  /* 0x100d1c8b4 */
    goto L_100d1c940;  /* 0x100d1c8b4 */
    t32 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x3dc)) != (*(uint32_t *)((fp - x0) + 0x20)) ? *(uint32_t *)((fp - x0) + 0x20) : *(uint32_t *)((fp - x0) + 0x20));  /* 0x100d1c8c4 */
    t33 = sub_100d93cb8(fp - (*(uint32_t *)((fp - x0) + 0x20)), t1, t32, fp - (*(uint32_t *)((fp - x0) + 0x20)), (a2 == x0 ? t21 : t21 | x0) | x0, a5);  /* 0x100d1c8d0 */
    /* decoy store removed: slot never read */
    if ((a2 == (*(uint32_t *)((fp - x0) + 0x20)))) goto L_100d1ca2c;  /* 0x100d1c8ec */
    goto L_100d1c95c;  /* 0x100d1c8ec */
    t34 = ((0x101dac978 & (*(uint8_t *)(((uint64_t)ax_frame) + 0x46a))) != (*(uint32_t *)((fp - x0) + 0x20)) ? *(uint32_t *)((fp - x0) + 0x20) : *(uint32_t *)((fp - x0) + 0x20));  /* 0x100d1c900 */
    /* 0x100d1c904: fmov s0, #1.00000000 */
    t35 = sub_100d89ffc(t34, t1, t32, fp - (*(uint32_t *)((fp - x0) + 0x20)), (a2 == x0 ? t21 : t21 | x0) | x0, a5);  /* 0x100d1c908 */
    /* 0x100d1c914: movi d4, #0000000000000000 */
    t36 = sub_100d93a34(t35, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (x0)))), t32, fp - (*(uint32_t *)((fp - x0) + 0x20)), (a2 == x0 ? t21 : t21 | x0) | x0, a5);  /* 0x100d1c91c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x4)) == t1)) goto L_100d1c8b8;  /* 0x100d1c93c */
    t37 = (a2 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (x0))))) ? 1 : 0);  /* 0x100d1c944 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac978, t37));  /* table 101dac978, 64 entries */  /* 0x100d1c958 */
    return 0;  /* 0x100d1c958 */
    t38 = ((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x2e8)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (x0))))) ? 1 : 0);  /* 0x100d1c964 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac988, t38));  /* table 101dac988, 64 entries */  /* 0x100d1c978 */
    return 0;  /* 0x100d1c978 */
    t39 = sub_100cfec84(t36, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (x0)))), t32, fp - (*(uint32_t *)((fp - x0) + 0x20)), (a2 == x0 ? t21 : t21 | x0) | x0, a5);  /* 0x100d1c97c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac9a8, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x3dc)));  /* table 101dac9a8, 64 entries */  /* 0x100d1c990 */
    return 0;  /* 0x100d1c990 */
    /* 0x100d1c998: fmov s0, w8 */
    /* 0x100d1c9a0: fadd s0, s1, s0 */
    /* 0x100d1c9ac: fcmp s0, s1 */
    /* 0x100d1c9b0: fcsel s0, s0, s1, mi */
    /* 0x100d1c9b4: fadd s1, s8, s2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t40 = sub_100d93270(fp - (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))), fp - (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))), t32, *(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0)))), fp - (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))), ((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))));  /* 0x100d1c9d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac9b8, (*(uint32_t *)((fp - x0) + 0x20)) & (*(uint32_t *)((fp - x0) + 0x20))));  /* table 101dac9b8, 64 entries */  /* 0x100d1c9f0 */
    return 0;  /* 0x100d1c9f0 */
    /* ldr x8, [x20 + 0x1c8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))))) goto L_100d1ca2c;  /* 0x100d1ca10 */
    t41 = sub_100d0e0c8(t40, fp - (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))), t32, *(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0)))), fp - (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))), ((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))));  /* 0x100d1ca14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac9a8, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x3dc)));  /* table 101dac9a8, 64 entries */  /* 0x100d1ca28 */
    return 0;  /* 0x100d1ca28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac9a8, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + 0x3dc)));  /* table 101dac9a8, 64 entries */  /* 0x100d1ca3c */
    return 0;  /* 0x100d1ca3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac9b8, (*(uint32_t *)((fp - x0) + 0x20)) & (*(uint32_t *)((fp - x0) + 0x20))));  /* table 101dac9b8, 64 entries */  /* 0x100d1ca54 */
    return 0;  /* 0x100d1ca54 */
    /* ldr w8, [x20 + 0x14] (untracked base) */
    /* 0x100d1ca6c: ccmn w8, #1, #4, eq */
    /* decoy store removed: slot never read */
    if (((a2 ^ (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0)))))) != a2)) goto L_100d1ca88;  /* 0x100d1ca84 */
    goto L_100d1cad4;  /* 0x100d1ca84 */
    t42 = ((*(uint32_t *)(t10)) | (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))) == (*(uint32_t *)(t10)) ^ (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))) ? 1 : 0);  /* 0x100d1ca9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac9d8, t42));  /* table 101dac9d8, 64 entries */  /* 0x100d1cab0 */
    return 0;  /* 0x100d1cab0 */
    t43 = sub_100df398c(t41, fp - (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))), t32, *(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0)))), fp - (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))), ((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))));  /* 0x100d1cab4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac9e8, /* csinc */ 0));  /* table 101dac9e8, 64 entries */  /* 0x100d1cacc */
    return 0;  /* 0x100d1cacc */
    goto L_100d1caf0;  /* 0x100d1cad0 */
L_100d1cad4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dac9e8, /* csinc */ 0));  /* table 101dac9e8, 64 entries */  /* 0x100d1cae8 */
    return 0;  /* 0x100d1cae8 */
    t44 = sub_100dd5270(t43, fp - (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))), t32, *(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0)))), fp - (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))), ((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) + (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0))))));  /* 0x100d1caec */
L_100d1caf0:;
    return (uint64_t)*(uint32_t *)((fp - x0) + 0x20);  /* 0x100d1cb18 */
    { /* branch to 0x100d1b5ec outside this function */ }  /* 0x100d1cb38 */
L_100d1cb3c:;
    t45 = *(uint64_t *)((*(uint32_t *)((fp - x0) + 0x20)) + (fp - (*(uint32_t *)(x20 + (*(uint32_t *)((a2 == x0 ? fp - x0 : x20 + x0)))))));  /* 0x100d1cb3c */
    return (uint64_t)t45;  /* 0x100d1cb40 */
L_100d1c7ac:;  /* target 0x100d1c7ac was not a block leader */
    /* control continues at the address above */
L_100d1c820:;  /* target 0x100d1c820 was not a block leader */
    /* control continues at the address above */
L_100d1c8b8:;  /* target 0x100d1c8b8 was not a block leader */
    /* control continues at the address above */
L_100d1c940:;  /* target 0x100d1c940 was not a block leader */
    /* control continues at the address above */
L_100d1c95c:;  /* target 0x100d1c95c was not a block leader */
    /* control continues at the address above */
L_100d1ca2c:;  /* target 0x100d1ca2c was not a block leader */
    /* control continues at the address above */
L_100d1ca88:;  /* target 0x100d1ca88 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d1cb44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d1cb44 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a2)) == 0x0)) goto L_100d1cbe8;  /* 0x100d1cba8 */
L_100d1cbac:;
    t1 = (uint64_t)_strlen(a2);  /* 0x100d1cbb0 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a2 + (t1 + 0x1))) == 0x0)) goto L_100d1cbe8;  /* 0x100d1cbe4 */
    goto L_100d1cbac;  /* 0x100d1cbe4 */
L_100d1cbe8:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d1cc2c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d1cc2c */
    }
    { /* branch to 0x100d1b5ec outside this function */ }  /* 0x100d1cc30 */
}

uint64_t sub_100d1cc34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d1cc34 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daca18, /* csinc */ 0));  /* table 101daca18, 64 entries */  /* 0x100d1cc90 */
    return 0;  /* 0x100d1cc90 */
L_100d1cc94:;
    t1 = (uint64_t)_strlen(a0);  /* 0x100d1cc98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daca28, /* csinc */ 0));  /* table 101daca28, 64 entries */  /* 0x100d1ccc8 */
    return 0;  /* 0x100d1ccc8 */
L_100d1cccc:;
    return (uint64_t)(((*(uint8_t *)((t1 + a0) + 0x1)) == 0x0 ? 1 : 0) != 0x0 ? 0 : t1 + a0);  /* 0x100d1cce4 */
}

uint64_t sub_100d1cce8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d1cce8 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081368)) == 0x0)) goto L_100d1ce20;  /* 0x100d1ce1c */
    goto L_100d1cf5c;  /* 0x100d1ce1c */
    *(uint8_t *)(0x101d944a9) = 0xffffffffffffffff;  /* 0x100d1ce40 */
    *(uint8_t *)(0x101d944a9 + 0x1) = 0xffffff55;  /* 0x100d1ce4c */
    *(uint8_t *)(0x101d944a9 + 0x2) = 0x6e;  /* 0x100d1ce68 */
    *(uint8_t *)(0x101d944a9 + 0x3) = 0x6b;  /* 0x100d1ce78 */
    *(uint8_t *)(0x101d944a9 + 0x4) = 0x6e;  /* 0x100d1ce88 */
    *(uint8_t *)(0x101d944a9 + 0x5) = 0xe7;  /* 0x100d1cea4 */
    *(uint8_t *)(0x101d944a9 + 0x6) = 0x77;  /* 0x100d1ceb4 */
    *(uint8_t *)(0x101d944a9 + 0x7) = 0x6f;  /* 0x100d1cecc */
    *(uint8_t *)(0x101d944a9 + 0x8) = 0x20;  /* 0x100d1cee8 */
    *(uint8_t *)(0x101d944a9 + 0x9) = 0xffffff69;  /* 0x100d1cef4 */
    *(uint8_t *)(0x101d944a9 + 0xa) = 0x74;  /* 0x100d1cf10 */
    *(uint8_t *)(0x101d944a9 + 0xb) = 0x6f;  /* 0x100d1cf28 */
    *(uint8_t *)(0x101d944a9 + 0xc) = 0x6d;  /* 0x100d1cf38 */
    *(uint8_t *)(0x101d944a9 + 0xd) = 0x2a;  /* 0x100d1cf48 */
    *(uint8_t *)(0x101d944a9 + 0xe) = 0x0;  /* 0x100d1cf58 */
    *(uint64_t *)(0x102081368) = 0x1;  /* 0x100d1cf60 */
    /* 0x100d1cfa0: scvtf s0, w8 */
    /* 0x100d1cfa4: fmov s1, #0.25000000 */
    /* 0x100d1cfa8: fadd s8, s0, s1 */
    t1 = sub_100df09b4(a0, a1, a2, a3, a4, a5);  /* 0x100d1cfac */
    /* ldr s1, [x26 + 0xc90] (untracked base) */
    /* 0x100d1cfb8: fadd s1, s1, s1 */
    /* 0x100d1cfbc: fmadd s0, s0, s8, s1 */
    /* 0x100d1cfc0: fcvtzs s0, s0 */
    /* 0x100d1cfc4: scvtf s0, s0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100d1cfc8 */
    /* decoy store removed: slot never read */
    t2 = sub_100d597cc(a0, ((uint64_t)ax_frame) + 0x0, a2, a3, a4, a5);  /* 0x100d1cfd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + x0) + 0x70)) + (t2)));  /* runtime-computed target */  /* 0x100d1cff0 */
    return 0;  /* 0x100d1cff0 */
    goto L_100d1d160;  /* 0x100d1cff8 */
L_100d1cffc:;
    t3 = sub_100d865e8((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40, ((uint64_t)ax_frame) + 0x0, a2, a3, a4, a5);  /* 0x100d1d000 */
    t4 = sub_100df09b4(t3, ((uint64_t)ax_frame) + 0x0, a2, a3, a4, a5);  /* 0x100d1d004 */
    t5 = sub_100d86af4((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40, a4, a2, a3, a4, a5);  /* 0x100d1d010 */
    t6 = sub_100d87660((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40, *(uint32_t *)(a1), (*(uint32_t *)(a1)) + x0, a3, a4, a5);  /* 0x100d1d020 */
    t7 = sub_100d879f0((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40, *(uint32_t *)(a1), (*(uint32_t *)(a1)) + x0, a3, a4, a5);  /* 0x100d1d034 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + x0) + 0x40)) + (t7)));  /* runtime-computed target */  /* 0x100d1d04c */
    return 0;  /* 0x100d1d04c */
    t8 = ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) + 0x8)) < (*(uint64_t *)((*(uint64_t *)((sp + x0) + 0x40)) + (t7))) ? 1 : 0);  /* 0x100d1d058 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + x0) + 0x30)) + (t8)));  /* runtime-computed target */  /* 0x100d1d06c */
    return 0;  /* 0x100d1d06c */
    /* indirect call through a2 */  /* 0x100d1d078 */
    t9 = sub_100de0dc4(*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) + 0x8), *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) + 0x8), (*(uint32_t *)(a1)) + x0, a3, a4, a5);  /* 0x100d1d084 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) = 0;  /* 0x100d1d09c */
    t10 = sub_100d1bc48((a3 == x0 ? x0 + 0x101d94000 : a3), ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), x0, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10, a4, a5);  /* 0x100d1d0a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daca78, t10));  /* table 101daca78, 64 entries */  /* 0x100d1d0bc */
    return 0;  /* 0x100d1d0bc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) + 0x8)) == (*(uint32_t *)(a1)))) goto L_100d1d100;  /* 0x100d1d0d8 */
    goto L_100d1d104;  /* 0x100d1d0d8 */
    *(uint64_t *)(a1) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) + 0x8);  /* 0x100d1d0dc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) + 0x8)) == (*(uint32_t *)(a1)))) goto L_100d1d100;  /* 0x100d1d0fc */
    goto L_100d1d104;  /* 0x100d1d0fc */
    t11 = sub_100dd92ec(t10, ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), x0, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10, a4, a5);  /* 0x100d1d100 */
    t12 = sub_100de2c30(t11, ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), x0, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10, a4, a5);  /* 0x100d1d104 */
    t13 = (((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) + 0x8)) + x0) < (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) + 0xc)) ? 1 : 0);  /* 0x100d1d114 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daca98, t13));  /* table 101daca98, 64 entries */  /* 0x100d1d128 */
    return 0;  /* 0x100d1d128 */
    t14 = sub_100d59aa8(t12, ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), x0, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10, a4, a5);  /* 0x100d1d12c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dacaa8, x0 & x0));  /* table 101dacaa8, 64 entries */  /* 0x100d1d148 */
    return 0;  /* 0x100d1d148 */
    t15 = sub_100d9e690(*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x1e40), ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), x0, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10, a4, a5);  /* 0x100d1d154 */
    t16 = sub_100d86ac8((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40, ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), x0, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10, a4, a5);  /* 0x100d1d15c */
L_100d1d160:;
    return (uint64_t)x0 & x0;  /* 0x100d1d184 */
    goto L_100d1d198;  /* 0x100d1d188 */
L_100d1d18c:;
    goto L_100d1d198;  /* 0x100d1d18c */
L_100d1d190:;
    goto L_100d1d198;  /* 0x100d1d190 */
L_100d1d194:;
L_100d1d198:;
    t17 = sub_100d86ac8((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40, ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), x0, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10, a4, a5);  /* 0x100d1d1a0 */
    __Unwind_Resume(x0 & x0, ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) + 0x8)) == (*(uint32_t *)(a1)) ? 1 : 0), x0);  /* 0x100d1d1a8 */
L_100d1ce20:;  /* target 0x100d1ce20 was not a block leader */
    /* control continues at the address above */
L_100d1cf5c:;  /* target 0x100d1cf5c was not a block leader */
    /* control continues at the address above */
L_100d1d100:;  /* target 0x100d1d100 was not a block leader */
    /* control continues at the address above */
L_100d1d104:;  /* target 0x100d1d104 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d1d1ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d1d1ac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208136c)) == 0x0)) {
        goto L_100d1d9e0;  /* 0x100d1d210 */
        *(uint8_t *)(0x101d9454b) = 0x9d;  /* 0x100d1d240 */
        *(uint8_t *)(0x101d9454b + 0x1) = 0x6f;  /* 0x100d1d258 */
        *(uint8_t *)(0x101d9454b + 0x2) = 0x6f;  /* 0x100d1d268 */
        *(uint8_t *)(0x101d9454b + 0x3) = 0x6e;  /* 0x100d1d27c */
        *(uint8_t *)(0x101d9454b + 0x4) = 0x0;  /* 0x100d1d28c */
        *(uint8_t *)(0x101d94556) = 0x73;  /* 0x100d1d2b4 */
        *(uint8_t *)(0x101d94556 + 0x1) = 0xffffff68;  /* 0x100d1d2c0 */
        *(uint8_t *)(0x101d94556 + 0x2) = 0xffffff61;  /* 0x100d1d2cc */
        *(uint8_t *)(0x101d94556 + 0x3) = 0x72;  /* 0x100d1d2ec */
        *(uint8_t *)(0x101d94556 + 0x4) = 0x2a;  /* 0x100d1d308 */
        *(uint8_t *)(0x101d94556 + 0x5) = 0xffffff00;  /* 0x100d1d314 */
        *(uint8_t *)(0x101d94537) = 0x9b;  /* 0x100d1d324 */
        *(uint8_t *)(0x101d94537 + 0x1) = 0x6f;  /* 0x100d1d340 */
        *(uint8_t *)(0x101d94537 + 0x2) = 0x75;  /* 0x100d1d364 */
        *(uint8_t *)(0x101d94537 + 0x3) = 0x62;  /* 0x100d1d370 */
        *(uint8_t *)(0x101d94537 + 0x4) = 0x6c;  /* 0x100d1d388 */
        *(uint8_t *)(0x101d94537 + 0x5) = 0x65;  /* 0x100d1d3a0 */
        *(uint8_t *)(0x101d94537 + 0x6) = 0x0;  /* 0x100d1d3b8 */
        *(uint8_t *)(0x101d9451a) = 0x66;  /* 0x100d1d3e4 */
        *(uint8_t *)(0x101d9451a + 0x1) = 0x6c;  /* 0x100d1d3fc */
        *(uint8_t *)(0x101d9451a + 0x2) = 0x6f;  /* 0x100d1d404 */
        *(uint8_t *)(0x101d9451a + 0x3) = 0x6d;  /* 0x100d1d418 */
        *(uint8_t *)(0x101d9451a + 0x4) = 0x75;  /* 0x100d1d44c */
        *(uint8_t *)(0x101d9451a + 0x5) = 0x0;  /* 0x100d1d464 */
        *(uint8_t *)(0x101d94525) = 0x25;  /* 0x100d1d480 */
        *(uint8_t *)(0x101d94525 + 0x1) = 0x2e;  /* 0x100d1d49c */
        *(uint8_t *)(0x101d94525 + 0x2) = 0x33;  /* 0x100d1d4bc */
        *(uint8_t *)(0x101d94525 + 0x3) = 0xffffff66;  /* 0x100d1d4d4 */
        *(uint8_t *)(0x101d94525 + 0x4) = 0x0;  /* 0x100d1d4e4 */
        *(uint8_t *)(0x101d9450f) = 0x25;  /* 0x100d1d4f0 */
        *(uint8_t *)(0x101d9450f + 0x1) = 0xfffffffffffffffd;  /* 0x100d1d510 */
        *(uint8_t *)(0x101d9450f + 0x2) = 0x6c;  /* 0x100d1d51c */
        *(uint8_t *)(0x101d9450f + 0x3) = 0x75;  /* 0x100d1d534 */
        *(uint8_t *)(0x101d9450f + 0x4) = 0x0;  /* 0x100d1d53c */
        *(uint8_t *)(0x101d9455f) = 0x25;  /* 0x100d1d54c */
        *(uint8_t *)(0x101d9455f + 0x1) = 0x73;  /* 0x100d1d570 */
        *(uint8_t *)(0x101d9455f + 0x2) = 0xc;  /* 0x100d1d580 */
        *(uint8_t *)(0x101d944f4) = 0x53;  /* 0x100d1d59c */
        *(uint8_t *)(0x101d944f4 + 0x1) = 0x36;  /* 0x100d1d5b4 */
        *(uint8_t *)(0x101d944f4 + 0x2) = 0x34;  /* 0x100d1d5c8 */
        *(uint8_t *)(0x101d944f4 + 0x3) = 0x0;  /* 0x100d1d5d4 */
        *(uint8_t *)(0x101d944e4) = 0x5f;  /* 0x100d1d5e8 */
        *(uint8_t *)(0x101d944e4 + 0x1) = 0x37;  /* 0x100d1d604 */
        *(uint8_t *)(0x101d944e4 + 0x2) = 0x32;  /* 0x100d1d618 */
        *(uint8_t *)(0x101d944e4 + 0x3) = 0x0;  /* 0x100d1d624 */
        *(uint8_t *)(0x101d944dc) = 0x77;  /* 0x100d1d63c */
        *(uint8_t *)(0x101d944dc + 0x1) = 0x31;  /* 0x100d1d654 */
        *(uint8_t *)(0x101d944dc + 0x2) = 0xc9;  /* 0x100d1d670 */
        *(uint8_t *)(0x101d944dc + 0x3) = 0x0;  /* 0x100d1d680 */
        *(uint8_t *)(0x101d944d4) = 0x7f;  /* 0x100d1d6a4 */
        *(uint8_t *)(0x101d944d4 + 0x1) = 0xce;  /* 0x100d1d6c4 */
        *(uint8_t *)(0x101d944d4 + 0x2) = 0x36;  /* 0x100d1d6d4 */
        *(uint8_t *)(0x101d944d4 + 0x3) = 0x0;  /* 0x100d1d6ec */
        *(uint8_t *)(0x101d94506) = 0x55555555;  /* 0x100d1d708 */
        *(uint8_t *)(0x101d94506 + 0x1) = 0xc9;  /* 0x100d1d714 */
        *(uint8_t *)(0x101d94506 + 0x2) = 0x74;  /* 0x100d1d728 */
        *(uint8_t *)(0x101d94506 + 0x3) = 0xff;  /* 0x100d1d748 */
        *(uint8_t *)(0x101d944c1) = 0x53;  /* 0x100d1d768 */
        *(uint8_t *)(0x101d944c1 + 0x1) = 0x38;  /* 0x100d1d780 */
        *(uint8_t *)(0x101d944c1 + 0x2) = 0x6c;  /* 0x100d1d794 */
        *(uint8_t *)(0x101d944cd) = 0x2d;  /* 0x100d1d7b8 */
        *(uint8_t *)(0x101d944cd + 0x1) = 0x75;  /* 0x100d1d7c4 */
        *(uint8_t *)(0x101d944cd + 0x2) = 0x0;  /* 0x100d1d7d0 */
        *(uint8_t *)(0x101d94542) = 0x25;  /* 0x100d1d7fc */
        *(uint8_t *)(0x101d94542 + 0x1) = 0x6c;  /* 0x100d1d808 */
        *(uint8_t *)(0x101d94542 + 0x2) = 0x66;  /* 0x100d1d818 */
        *(uint8_t *)(0x101d94542 + 0x3) = 0x25;  /* 0x100d1d830 */
        *(uint8_t *)(0x101d944c7) = 0x55;  /* 0x100d1d84c */
        *(uint8_t *)(0x101d944c7 + 0x1) = 0x38;  /* 0x100d1d85c */
        *(uint8_t *)(0x101d944c7 + 0x2) = 0x2f;  /* 0x100d1d874 */
        *(uint8_t *)(0x101d9452d) = 0x25;  /* 0x100d1d8a0 */
        *(uint8_t *)(0x101d9452d + 0x1) = 0x66;  /* 0x100d1d8b4 */
        *(uint8_t *)(0x101d9452d + 0x2) = 0x0;  /* 0x100d1d8c0 */
        *(uint8_t *)(0x101d944fd) = 0x25;  /* 0x100d1d8dc */
        *(uint8_t *)(0x101d944fd + 0x1) = 0x6c;  /* 0x100d1d900 */
        *(uint8_t *)(0x101d944fd + 0x2) = 0x7e;  /* 0x100d1d918 */
        *(uint8_t *)(0x101d944fd + 0x3) = 0x64;  /* 0x100d1d928 */
        /* 0x100d1d938: bfxil w12, w11, #0, #1 */
        *(uint8_t *)(0x101d944fd + 0x4) = 0xfe;  /* 0x100d1d940 */
        *(uint8_t *)(0x101d944ec) = 0x57;  /* 0x100d1d968 */
        *(uint8_t *)(0x101d944ec + 0x1) = 0x33;  /* 0x100d1d974 */
        *(uint8_t *)(0x101d944ec + 0x2) = 0x32;  /* 0x100d1d980 */
        *(uint8_t *)(0x101d944ec + 0x3) = 0x0;  /* 0x100d1d98c */
        *(uint8_t *)(0x101d944bb) = 0xda;  /* 0x100d1d9b4 */
        *(uint8_t *)(0x101d944bb + 0x1) = 0x75;  /* 0x100d1d9cc */
        *(uint8_t *)(0x101d944bb + 0x2) = 0x0;  /* 0x100d1d9dc */
        *(uint64_t *)(0x10208136c) = 0x1;  /* 0x100d1d9e4 */
        /* decoy store removed: slot never read */
        if ((a0 > 0xb)) {
            return (uint64_t)a0 + 0x1019325e0;  /* 0x100d1da20 */
            t1 = sub_1017df800(a0 + 0x1019325e0, 0xb1, 0x101d944c1, 0x8, 0x2c, 0xa0);  /* 0x100d1da24 */
        }
        /* control continues at the address above */
    L_100d1d9e0:;  /* target 0x100d1d9e0 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_100d1da28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d1da28 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    if (((a2 & 0xfffffffe) < 0x6)) {
        /* decoy store removed: slot never read */
        if (((a2 & 0xfffffffe) == 0x6)) goto L_100d1db64;  /* 0x100d1db60 */
        goto L_100d1db8c;  /* 0x100d1db60 */
        goto L_100d1dcc4;  /* 0x100d1db6c */
    }
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a3)) + 0x90)) + (((ax_dispatch(0x101dacae8, ((a2 & 0xfffffffe) == 0x6 ? 1 : 0))) == 0x4 ? 1 : 0)));  /* 0x100d1db80 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d1db88 */
    return 0;  /* 0x100d1db88 */
L_100d1db8c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a3)) + 0x50)) + ((a2 < 0x3 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1dba4 */
    return 0;  /* 0x100d1dba4 */
L_100d1dba8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a3)) + 0x40)) + ((a2 < 0x8 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1dbc0 */
    return 0;  /* 0x100d1dbc0 */
L_100d1dbc4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a3)) + 0x30)) + ((a2 < 0x9 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1dbdc */
    return 0;  /* 0x100d1dbdc */
L_100d1dbe0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a3)) + 0x20)) + ((a2 == 0x9 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1dbf8 */
    return 0;  /* 0x100d1dbf8 */
L_100d1dbfc:;
    goto L_100d1dcb4;  /* 0x100d1dc04 */
L_100d1dc08:;
    goto L_100d1dcc4;  /* 0x100d1dc10 */
L_100d1dc14:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a3))) + ((a2 < (*(uint32_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1dc2c */
    return 0;  /* 0x100d1dc2c */
L_100d1dc30:;
    /* decoy store removed: slot never read */
    if ((a2 < (*(uint32_t *)(a3)))) {
    L_100d1dc4c:;
        goto L_100d1dcc4;  /* 0x100d1dc54 */
    L_100d1dc58:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(int16_t *)(a3)) + 0x10)) + ((a2 == (*(uint32_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1dc70 */
        return 0;  /* 0x100d1dc70 */
    L_100d1dc74:;
        goto L_100d1dcc4;  /* 0x100d1dc7c */
    L_100d1dc80:;
        /* decoy store removed: slot never read */
        if ((a2 == (*(uint32_t *)(a3)))) {
            goto L_100d1dce0;  /* 0x100d1dc98 */
        }
        goto L_100d1dcc4;  /* 0x100d1dca4 */
    L_100d1dca8:;
        /* 0x100d1dcb0: fcvt d0, s0 */
    L_100d1dcb4:;
        /* decoy store removed: slot never read */
        goto L_100d1dcc8;  /* 0x100d1dcb8 */
    }
L_100d1dcc4:;
    /* decoy store removed: slot never read */
L_100d1dcc8:;
    t2 = sub_100d7e744(a0, a1, a4, a3, a4, a5);  /* 0x100d1dccc */
    return (uint64_t)t2;  /* 0x100d1dcdc */
L_100d1dce0:;
    t3 = sub_1017dff2c(t2, a1, a4, a3, a4, a5);  /* 0x100d1dce0 */
L_100d1db64:;  /* target 0x100d1db64 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d1dce4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d1dce4 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x500];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 < 0x2d)) {
        /* decoy store removed: slot never read */
        if ((a1 == 0x2d)) goto L_100d1e0b0;  /* 0x100d1e0ac */
        goto L_100d1e1a0;  /* 0x100d1e0ac */
        /* decoy store removed: slot never read */
        if ((a0 < 0x5)) goto L_100d1e1a4;  /* 0x100d1e0c8 */
        /* decoy store removed: slot never read */
        if ((a0 < 0x7)) {
            /* decoy store removed: slot never read */
            if ((a0 < 0x8)) {
                /* decoy store removed: slot never read */
                if ((a0 < 0x9)) goto L_100d1e55c;  /* 0x100d1e11c */
                /* decoy store removed: slot never read */
                if ((a0 == 0x9)) goto L_100d1e13c;  /* 0x100d1e138 */
                goto L_100d1e8c0;  /* 0x100d1e138 */
                /* decoy store removed: slot never read */
                if ((a1 == 0x2b)) goto L_100d1e7f0;  /* 0x100d1e154 */
            L_100d1e158:;
                /* decoy store removed: slot never read */
                if ((a1 == 0x2d)) goto L_100d1e174;  /* 0x100d1e170 */
                goto L_100d1e8b0;  /* 0x100d1e170 */
                /* 0x100d1e17c: fsub d0, d0, d1 */
                goto L_100d1e7fc;  /* 0x100d1e180 */
            }
            /* decoy store removed: slot never read */
            t1 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dace98, (a1 == 0x2d ? 1 : 0))) + 0x440)) + ((a1 == (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100d1e194 */
            ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d1e19c */
            return 0;  /* 0x100d1e19c */
            t2 = sub_1017e06c0(a0, a1, a2, a3, a4, a5);  /* 0x100d1e1a0 */
            /* decoy store removed: slot never read */
            t3 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dace98, (a1 == 0x2d ? 1 : 0))) + 0x3c0)) + ((t2 < (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100d1e1b4 */
            ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d1e1bc */
            return 0;  /* 0x100d1e1bc */
            /* decoy store removed: slot never read */
            t4 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dace98, (a1 == 0x2d ? 1 : 0))) + 0x3b0)) + ((t2 < (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100d1e1d0 */
            ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100d1e1d8 */
            return 0;  /* 0x100d1e1d8 */
            /* decoy store removed: slot never read */
            t5 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dace98, (a1 == 0x2d ? 1 : 0))) + 0x3a0)) + ((t2 < (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100d1e1ec */
            ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d1e1f4 */
            return 0;  /* 0x100d1e1f4 */
            /* decoy store removed: slot never read */
            t6 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dace98, (a1 == 0x2d ? 1 : 0))) + 0x170)) + ((a1 == (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100d1e208 */
            ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d1e210 */
            return 0;  /* 0x100d1e210 */
        L_100d1e214:;
            /* decoy store removed: slot never read */
            t7 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dace98, (a1 == 0x2d ? 1 : 0))) + 0x130)) + ((a1 == (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100d1e224 */
            ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100d1e22c */
            return 0;  /* 0x100d1e22c */
        L_100d1e230:;
            /* 0x100d1e240: ccmp w11, w9, #4, gt */
            /* decoy store removed: slot never read */
            t8 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dace98, (a1 == 0x2d ? 1 : 0))) + 0x120)) + (((*(uint32_t *)(a4)) > (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100d1e250 */
            ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100d1e258 */
            return 0;  /* 0x100d1e258 */
        L_100d1e25c:;
            /* 0x100d1e26c: ccmp w10, #0, #0, lt */
            t9 = ((*(uint32_t *)(a4)) + (*(uint32_t *)(a4)) < (*(uint32_t *)(a3)) ? *(uint32_t *)(a4) : (*(uint32_t *)(a3)) - (*(uint32_t *)(a4)));  /* 0x100d1e270 */
            goto L_100d1e8ac;  /* 0x100d1e274 */
            }
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t9 + 0x3d0)) + ((t2 < (*(uint32_t *)(a4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1e290 */
        return 0;  /* 0x100d1e290 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t9 + 0xb0)) + ((a1 == (*(uint32_t *)(a4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1e2ac */
        return 0;  /* 0x100d1e2ac */
    L_100d1e2b0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t9 + 0x70)) + ((a1 == (*(uint32_t *)(a4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1e2c8 */
        return 0;  /* 0x100d1e2c8 */
    L_100d1e2cc:;
        /* 0x100d1e2ec: ccmp x11, x9, #4, gt */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t9 + 0x60)) + (((*(uint64_t *)(a4)) > (*(uint32_t *)(a4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1e304 */
        return 0;  /* 0x100d1e304 */
    L_100d1e308:;
        /* 0x100d1e318: ccmp x10, #0, #0, lt */
        t10 = ((*(uint64_t *)(a4)) + (*(uint32_t *)(a4)) < (*(uint64_t *)(a3)) ? *(uint32_t *)(a4) : (*(uint64_t *)(a3)) - (*(uint64_t *)(a4)));  /* 0x100d1e31c */
        goto L_100d1e844;  /* 0x100d1e320 */
    L_100d1e324:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t10 + 0x390)) + ((t2 < (*(uint32_t *)(a4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1e33c */
        return 0;  /* 0x100d1e33c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t10 + 0x2b0)) + ((a1 == (*(uint32_t *)(a4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1e358 */
        return 0;  /* 0x100d1e358 */
    L_100d1e35c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t10 + 0x290)) + ((a1 == (*(uint32_t *)(a4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1e374 */
        return 0;  /* 0x100d1e374 */
    L_100d1e378:;
        /* 0x100d1e394: ccmp w9, #0, #4, lo */
        t11 = ((*(uint8_t *)(a3)) != (*(uint8_t *)(a4)) ? 0 : (*(uint8_t *)(a3)) & ~ (*(uint8_t *)(a4)) << (*(uint32_t *)(a4)) - (*(uint8_t *)(a3)) ^ (*(uint8_t *)(a4)));  /* 0x100d1e398 */
        goto L_100d1e668;  /* 0x100d1e39c */
            }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t11 + 0x30)) + ((a1 == (*(uint32_t *)(a4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1e3b8 */
    return 0;  /* 0x100d1e3b8 */
L_100d1e3bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t11 + 0x10)) + ((a1 == (*(uint32_t *)(a4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1e3d4 */
    return 0;  /* 0x100d1e3d4 */
L_100d1e3d8:;
    goto L_100d1e844;  /* 0x100d1e3e8 */
L_100d1e3ec:;
    /* decoy store removed: slot never read */
    t12 = *(uint64_t *)((*(uint64_t *)((a1 < (*(uint32_t *)(a4)) ? 0 : /* subs */ 0) + 0x270)) + ((a1 == (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100d1e3fc */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100d1e404 */
    return 0;  /* 0x100d1e404 */
L_100d1e408:;
    /* decoy store removed: slot never read */
    t13 = *(uint64_t *)((*(uint64_t *)((a1 < (*(uint32_t *)(a4)) ? 0 : /* subs */ 0) + 0x210)) + ((a1 == (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100d1e418 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100d1e420 */
    return 0;  /* 0x100d1e420 */
L_100d1e424:;
    /* decoy store removed: slot never read */
    t14 = *(uint64_t *)((*(uint64_t *)((a1 < (*(uint32_t *)(a4)) ? 0 : /* subs */ 0) + 0x200)) + (((*(int16_t *)(a4)) > (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100d1e43c */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100d1e444 */
    return 0;  /* 0x100d1e444 */
L_100d1e448:;
    /* 0x100d1e454: ccmp w12, w9, #0, ne */
    /* decoy store removed: slot never read */
    t15 = *(uint64_t *)((*(uint64_t *)((a1 < (*(uint32_t *)(a4)) ? 0 : /* subs */ 0) + 0x1e0)) + (((*(int16_t *)(a4)) < (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100d1e464 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100d1e46c */
    return 0;  /* 0x100d1e46c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t15 + 0xf0)) + ((a1 == (*(uint32_t *)(a4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1e488 */
    return 0;  /* 0x100d1e488 */
L_100d1e48c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t15 + 0xd0)) + ((a1 == (*(uint32_t *)(a4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1e4a4 */
    return 0;  /* 0x100d1e4a4 */
L_100d1e4a8:;
    goto L_100d1e8ac;  /* 0x100d1e4b8 */
L_100d1e4bc:;
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint64_t *)((a1 < (*(uint32_t *)(a4)) ? 0 : /* subs */ 0) + 0x380)) + ((t2 == (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100d1e4cc */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100d1e4d4 */
    return 0;  /* 0x100d1e4d4 */
    /* decoy store removed: slot never read */
    t17 = *(uint64_t *)((*(uint64_t *)((a1 < (*(uint32_t *)(a4)) ? 0 : /* subs */ 0) + 0x370)) + ((a1 == (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100d1e4e8 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100d1e4f0 */
    return 0;  /* 0x100d1e4f0 */
    /* decoy store removed: slot never read */
    t18 = *(uint64_t *)((*(uint64_t *)((a1 < (*(uint32_t *)(a4)) ? 0 : /* subs */ 0) + 0x310)) + ((a1 == (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100d1e504 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100d1e50c */
    return 0;  /* 0x100d1e50c */
L_100d1e510:;
    /* decoy store removed: slot never read */
    t19 = *(uint64_t *)((*(uint64_t *)((a1 < (*(uint32_t *)(a4)) ? 0 : /* subs */ 0) + 0x300)) + (((*(int8_t *)(a4)) > (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100d1e528 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100d1e530 */
    return 0;  /* 0x100d1e530 */
L_100d1e534:;
    /* 0x100d1e53c: ccmp w11, w9, #0, ne */
    /* decoy store removed: slot never read */
    t20 = *(uint64_t *)((*(uint64_t *)((a1 < (*(uint32_t *)(a4)) ? 0 : /* subs */ 0) + 0x2e0)) + (((*(int8_t *)(a4)) < (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100d1e54c */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100d1e558 */
    return 0;  /* 0x100d1e558 */
    /* decoy store removed: slot never read */
    if ((a1 == (*(uint32_t *)(a4)))) {
    L_100d1e578:;
        /* decoy store removed: slot never read */
        if ((a1 == (*(uint32_t *)(a4)))) {
            goto L_100d1e8b0;  /* 0x100d1e590 */
        }
        /* 0x100d1e59c: fsub s0, s0, s1 */
        goto L_100d1e794;  /* 0x100d1e5a0 */
    L_100d1e5a4:;
        /* decoy store removed: slot never read */
        t21 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dace78, (a1 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x1b0)) + ((a1 == (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100d1e5b4 */
        ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100d1e5bc */
        return 0;  /* 0x100d1e5bc */
    L_100d1e5c0:;
        /* decoy store removed: slot never read */
        t22 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dace78, (a1 == (*(uint32_t *)(a4)) ? 1 : 0))) + 0x190)) + ((a1 == (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100d1e5d0 */
        ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x100d1e5d8 */
        return 0;  /* 0x100d1e5d8 */
    L_100d1e5dc:;
        /* 0x100d1e5e8: ccmp w9, #0, #4, lo */
        goto L_100d1e7b8;  /* 0x100d1e5f0 */
    L_100d1e5f4:;
        /* 0x100d1e608: ccmp x11, x9, #4, lt */
        /* decoy store removed: slot never read */
        t23 = *(uint64_t *)((*(uint64_t *)((a1 != (*(uint32_t *)(a4)) ? 0 : /* subs */ 0) + 0xa0)) + (((*(uint64_t *)(a4)) > (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100d1e618 */
        ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100d1e620 */
        return 0;  /* 0x100d1e620 */
    L_100d1e624:;
        /* 0x100d1e62c: ccmp x10, #0, #4, lt */
        t24 = ((*(uint64_t *)(a4)) ^ (*(uint32_t *)(a4)) > (*(uint64_t *)(a3)) ? *(uint32_t *)(a4) : (*(uint64_t *)(a4)) + (*(uint64_t *)(a3)));  /* 0x100d1e638 */
        goto L_100d1e844;  /* 0x100d1e63c */
    L_100d1e640:;
    L_100d1e668:;
        *(uint8_t *)(a2) = /* csinv */ 0;  /* 0x100d1e668 */
        goto L_100d1e8b0;  /* 0x100d1e66c */
    L_100d1e670:;
        goto L_100d1e844;  /* 0x100d1e680 */
    L_100d1e684:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((/* csinv */ 0) + 0x260)) + (/* ubfx */ 0)));  /* runtime-computed target */  /* 0x100d1e6a0 */
        return 0;  /* 0x100d1e6a0 */
    L_100d1e6a4:;
        /* 0x100d1e6c0: ccmp w12, w9, #0, ne */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((/* csinv */ 0) + 0x240)) + (((*(int16_t *)(a4)) < (*(uint32_t *)(a4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1e6d8 */
        return 0;  /* 0x100d1e6d8 */
    L_100d1e6dc:;
        goto L_100d1e874;  /* 0x100d1e6dc */
    L_100d1e6e0:;
        goto L_100d1e8ac;  /* 0x100d1e6f0 */
    L_100d1e6f4:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((/* csinv */ 0) + 0x360)) + (/* ubfx */ 0)));  /* runtime-computed target */  /* 0x100d1e710 */
        return 0;  /* 0x100d1e710 */
        /* 0x100d1e720: ccmp w12, w9, #0, ne */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((/* csinv */ 0) + 0x340)) + (((*(int8_t *)(a4)) < (*(uint32_t *)(a4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1e738 */
        return 0;  /* 0x100d1e738 */
    L_100d1e73c:;
        /* 0x100d1e750: ccmp w11, w9, #4, lt */
        /* decoy store removed: slot never read */
        t25 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((/* csinv */ 0) + 0x340)) + (((*(int8_t *)(a4)) < (*(uint32_t *)(a4)) ? 1 : 0)))) + 0x160);  /* 0x100d1e75c */
        ax_indirect_jump(*(uint64_t *)((t25) + (((*(uint32_t *)(a4)) > (*(uint32_t *)(a4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1e768 */
        return 0;  /* 0x100d1e768 */
    L_100d1e76c:;
        /* 0x100d1e774: ccmp w10, #0, #4, lt */
        t26 = ((*(uint32_t *)(a4)) ^ (*(uint32_t *)(a4)) > (*(uint32_t *)(a3)) ? *(uint32_t *)(a4) : (*(uint32_t *)(a3)) + (*(uint32_t *)(a4)));  /* 0x100d1e780 */
        goto L_100d1e8ac;  /* 0x100d1e784 */
    }
    /* 0x100d1e790: fadd s0, s0, s1 */
L_100d1e794:;
    *(uint64_t *)(a2) = *(uint32_t *)(a4);  /* 0x100d1e794 */
    goto L_100d1e8b0;  /* 0x100d1e798 */
L_100d1e79c:;
    /* 0x100d1e7ac: ccmp w9, #0, #4, hi */
L_100d1e7b8:;
    *(uint16_t *)(a2) = /* csinv */ 0;  /* 0x100d1e7b8 */
    goto L_100d1e8b0;  /* 0x100d1e7bc */
L_100d1e7c0:;
    /* decoy store removed: slot never read */
    t27 = *(uint64_t *)((*(uint64_t *)((/* csinv */ 0) + 0x250)) + (((*(uint32_t *)(a4)) - (*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4)) > (*(uint16_t *)(a4)) ? 1 : 0)));  /* 0x100d1e7d8 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100d1e7e4 */
    return 0;  /* 0x100d1e7e4 */
L_100d1e7e8:;
    goto L_100d1e874;  /* 0x100d1e7ec */
L_100d1e7f0:;
    /* 0x100d1e7f8: fadd d0, d0, d1 */
L_100d1e7fc:;
    *(uint64_t *)(a2) = *(uint32_t *)(a4);  /* 0x100d1e7fc */
    goto L_100d1e8b0;  /* 0x100d1e800 */
L_100d1e804:;
    /* decoy store removed: slot never read */
    t28 = *(uint64_t *)((*(uint64_t *)(t27 + 0x350)) + (((*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4)) - (*(uint32_t *)(a4)) > (*(uint16_t *)(a4)) ? 1 : 0)));  /* 0x100d1e81c */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x100d1e828 */
    return 0;  /* 0x100d1e828 */
L_100d1e82c:;
    t29 = (*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4)) & (*(uint16_t *)(a4)) + (*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4)) | (*(uint16_t *)(a4));  /* 0x100d1e834 */
L_100d1e838:;
    *(uint8_t *)(a2) = t29;  /* 0x100d1e838 */
    goto L_100d1e8b0;  /* 0x100d1e83c */
L_100d1e840:;
L_100d1e844:;
    *(uint64_t *)(a2) = *(uint32_t *)(a4);  /* 0x100d1e844 */
    goto L_100d1e8b0;  /* 0x100d1e848 */
L_100d1e84c:;
    t30 = ((*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4)) | (*(uint32_t *)(a4)) > (*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4)) | (*(uint16_t *)(a4)) ? 1 : 0);  /* 0x100d1e854 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a4)) + 0x1f0)) + (t30)));  /* runtime-computed target */  /* 0x100d1e86c */
    return 0;  /* 0x100d1e86c */
L_100d1e870:;
L_100d1e874:;
    *(uint16_t *)(a2) = (*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4)) | (*(uint16_t *)(a4)) - (*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4));  /* 0x100d1e874 */
    goto L_100d1e8b0;  /* 0x100d1e878 */
L_100d1e87c:;
    t31 = ((*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4)) | (*(uint32_t *)(a4)) > (*(uint16_t *)(a4)) ^ (*(uint32_t *)(a4)) | (*(uint16_t *)(a4)) ? 1 : 0);  /* 0x100d1e884 */
    /* decoy store removed: slot never read */
    t32 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a4)) + 0x1f0)) + (t30))) + 0x2f0)) + (t31));  /* 0x100d1e890 */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100d1e89c */
    return 0;  /* 0x100d1e89c */
L_100d1e8a0:;
    goto L_100d1e668;  /* 0x100d1e8a4 */
L_100d1e8a8:;
L_100d1e8ac:;
    *(uint64_t *)(a2) = *(uint32_t *)(a4);  /* 0x100d1e8ac */
L_100d1e8b0:;
    return (uint64_t)t2;  /* 0x100d1e8bc */
    t33 = sub_1017e034c(t2, a1, a2, a3, a4, a5);  /* 0x100d1e8c0 */
L_100d1e0b0:;  /* target 0x100d1e0b0 was not a block leader */
    /* control continues at the address above */
L_100d1e13c:;  /* target 0x100d1e13c was not a block leader */
    /* control continues at the address above */
L_100d1e174:;  /* target 0x100d1e174 was not a block leader */
    /* control continues at the address above */
L_100d1e1a0:;  /* target 0x100d1e1a0 was not a block leader */
    /* control continues at the address above */
L_100d1e1a4:;  /* target 0x100d1e1a4 was not a block leader */
    /* control continues at the address above */
L_100d1e55c:;  /* target 0x100d1e55c was not a block leader */
    /* control continues at the address above */
L_100d1e8c0:;  /* target 0x100d1e8c0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d1e8c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d1e8c4 */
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
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081370)) == 0x0)) goto L_100d1ea90;  /* 0x100d1ea8c */
    goto L_100d1f28c;  /* 0x100d1ea8c */
    *(uint8_t *)(0x101d9454b) = 0x62;  /* 0x100d1eab8 */
    *(uint8_t *)(0x101d9454b + 0x1) = 0x6f;  /* 0x100d1eac8 */
    *(uint8_t *)(0x101d9454b + 0x2) = 0x6f;  /* 0x100d1ead8 */
    *(uint8_t *)(0x101d9454b + 0x3) = 0x6c;  /* 0x100d1eafc */
    *(uint8_t *)(0x101d9454b + 0x4) = 0x0;  /* 0x100d1eb0c */
    *(uint8_t *)(0x101d94556) = 0x73;  /* 0x100d1eb34 */
    *(uint8_t *)(0x101d94556 + 0x1) = 0xffffff68;  /* 0x100d1eb40 */
    *(uint8_t *)(0x101d94556 + 0x2) = 0xffffff61;  /* 0x100d1eb4c */
    *(uint8_t *)(0x101d94556 + 0x3) = 0x72;  /* 0x100d1eb68 */
    *(uint8_t *)(0x101d94556 + 0x4) = 0xaaaaaa2a;  /* 0x100d1eb88 */
    *(uint8_t *)(0x101d94556 + 0x5) = 0x0;  /* 0x100d1ebb4 */
    *(uint8_t *)(0x101d94537) = 0x64;  /* 0x100d1ebd8 */
    *(uint8_t *)(0x101d94537 + 0x1) = 0x90;  /* 0x100d1ebf8 */
    *(uint8_t *)(0x101d94537 + 0x2) = 0x75;  /* 0x100d1ec10 */
    *(uint8_t *)(0x101d94537 + 0x3) = 0x62;  /* 0x100d1ec20 */
    *(uint8_t *)(0x101d94537 + 0x4) = 0x6c;  /* 0x100d1ec2c */
    *(uint8_t *)(0x101d94537 + 0x5) = 0x65;  /* 0x100d1ec48 */
    *(uint8_t *)(0x101d94537 + 0x6) = 0x0;  /* 0x100d1ec58 */
    *(uint8_t *)(0x101d9451a) = 0x66;  /* 0x100d1ec84 */
    *(uint8_t *)(0x101d9451a + 0x1) = 0x7c;  /* 0x100d1ec9c */
    *(uint8_t *)(0x101d9451a + 0x2) = 0x90;  /* 0x100d1ecb4 */
    *(uint8_t *)(0x101d9451a + 0x3) = 0x61;  /* 0x100d1ecc4 */
    *(uint8_t *)(0x101d9451a + 0x4) = 0x75;  /* 0x100d1ecdc */
    *(uint8_t *)(0x101d9451a + 0x5) = 0x0;  /* 0x100d1ecec */
    *(uint8_t *)(0x101d94525) = 0x25;  /* 0x100d1ed18 */
    *(uint8_t *)(0x101d94525 + 0x1) = 0x2f;  /* 0x100d1ed2c */
    *(uint8_t *)(0x101d94525 + 0x2) = 0x33;  /* 0x100d1ed3c */
    *(uint8_t *)(0x101d94525 + 0x3) = 0xffffff66;  /* 0x100d1ed48 */
    *(uint8_t *)(0x101d94525 + 0x4) = 0x0;  /* 0x100d1ed58 */
    *(uint8_t *)(0x101d9450f) = 0x25;  /* 0x100d1ed88 */
    *(uint8_t *)(0x101d9450f + 0x1) = 0x93;  /* 0x100d1eda4 */
    *(uint8_t *)(0x101d9450f + 0x2) = 0x6c;  /* 0x100d1edbc */
    *(uint8_t *)(0x101d9450f + 0x3) = 0x75;  /* 0x100d1edc8 */
    *(uint8_t *)(0x101d9450f + 0x4) = 0x7e;  /* 0x100d1ede0 */
    *(uint8_t *)(0x101d9455f) = 0x25;  /* 0x100d1ee04 */
    *(uint8_t *)(0x101d9455f + 0x1) = 0x73;  /* 0x100d1ee1c */
    *(uint8_t *)(0x101d9455f + 0x2) = 0x0;  /* 0x100d1ee28 */
    *(uint8_t *)(0x101d944f4) = 0x53;  /* 0x100d1ee48 */
    *(uint8_t *)(0x101d944f4 + 0x1) = 0x36;  /* 0x100d1ee58 */
    *(uint8_t *)(0x101d944f4 + 0x2) = 0x34;  /* 0x100d1ee68 */
    *(uint8_t *)(0x101d944f4 + 0x3) = 0x0;  /* 0x100d1ee78 */
    *(uint8_t *)(0x101d944e4) = 0x53;  /* 0x100d1ee94 */
    *(uint8_t *)(0x101d944e4 + 0x1) = 0x33;  /* 0x100d1eea4 */
    *(uint8_t *)(0x101d944e4 + 0x2) = 0x36;  /* 0x100d1eebc */
    *(uint8_t *)(0x101d944e4 + 0x3) = 0x0;  /* 0x100d1eecc */
    *(uint8_t *)(0x101d944dc) = 0x77;  /* 0x100d1eef0 */
    *(uint8_t *)(0x101d944dc + 0x1) = 0x31;  /* 0x100d1ef00 */
    *(uint8_t *)(0x101d944dc + 0x2) = 0xffffff36;  /* 0x100d1ef0c */
    *(uint8_t *)(0x101d944dc + 0x3) = 0x0;  /* 0x100d1ef1c */
    *(uint8_t *)(0x101d944d4) = 0x53;  /* 0x100d1ef3c */
    *(uint8_t *)(0x101d944d4 + 0x1) = 0x31;  /* 0x100d1ef4c */
    *(uint8_t *)(0x101d944d4 + 0x2) = 0xc9;  /* 0x100d1ef6c */
    *(uint8_t *)(0x101d944d4 + 0x3) = 0x0;  /* 0x100d1ef7c */
    *(uint8_t *)(0x101d94506) = 0x55;  /* 0x100d1efac */
    *(uint8_t *)(0x101d94506 + 0x1) = 0xc9;  /* 0x100d1efb8 */
    *(uint8_t *)(0x101d94506 + 0x2) = 0x34;  /* 0x100d1efc4 */
    *(uint8_t *)(0x101d94506 + 0x3) = 0x0;  /* 0x100d1efd4 */
    *(uint8_t *)(0x101d944c1) = 0x53;  /* 0x100d1f000 */
    *(uint8_t *)(0x101d944c1 + 0x1) = 0x39;  /* 0x100d1f018 */
    *(uint8_t *)(0x101d944c1 + 0x2) = 0x0;  /* 0x100d1f030 */
    *(uint8_t *)(0x101d944cd) = 0x25;  /* 0x100d1f050 */
    *(uint8_t *)(0x101d944cd + 0x1) = 0x75;  /* 0x100d1f05c */
    *(uint8_t *)(0x101d944cd + 0x2) = 0x0;  /* 0x100d1f070 */
    *(uint8_t *)(0x101d94542) = 0x67;  /* 0x100d1f094 */
    *(uint8_t *)(0x101d94542 + 0x1) = 0x6c;  /* 0x100d1f0a0 */
    *(uint8_t *)(0x101d94542 + 0x2) = 0x67;  /* 0x100d1f0b4 */
    *(uint8_t *)(0x101d94542 + 0x3) = 0xff;  /* 0x100d1f0dc */
    *(uint8_t *)(0x101d944c7) = 0x55;  /* 0x100d1f0f0 */
    *(uint8_t *)(0x101d944c7 + 0x1) = 0x3a;  /* 0x100d1f108 */
    *(uint8_t *)(0x101d944c7 + 0x2) = 0x0;  /* 0x100d1f118 */
    *(uint8_t *)(0x101d9452d) = 0x25;  /* 0x100d1f144 */
    *(uint8_t *)(0x101d9452d + 0x1) = 0x66;  /* 0x100d1f150 */
    *(uint8_t *)(0x101d9452d + 0x2) = 0x45;  /* 0x100d1f16c */
    *(uint8_t *)(0x101d944fd) = 0xda;  /* 0x100d1f18c */
    *(uint8_t *)(0x101d944fd + 0x1) = 0x6c;  /* 0x100d1f1a8 */
    *(uint8_t *)(0x101d944fd + 0x2) = 0x6c;  /* 0x100d1f1b4 */
    *(uint8_t *)(0x101d944fd + 0x3) = 0x64;  /* 0x100d1f1d0 */
    *(uint8_t *)(0x101d944fd + 0x4) = 0x0;  /* 0x100d1f1e4 */
    *(uint8_t *)(0x101d944ec) = 0x55;  /* 0x100d1f1fc */
    *(uint8_t *)(0x101d944ec + 0x1) = 0x3b;  /* 0x100d1f210 */
    *(uint8_t *)(0x101d944ec + 0x2) = 0x32;  /* 0x100d1f21c */
    *(uint8_t *)(0x101d944ec + 0x3) = 0x2;  /* 0x100d1f230 */
    *(uint8_t *)(0x101d944bb) = 0x37;  /* 0x100d1f254 */
    *(uint8_t *)(0x101d944bb + 0x1) = 0x64;  /* 0x100d1f278 */
    *(uint8_t *)(0x101d944bb + 0x2) = 0x0;  /* 0x100d1f288 */
    *(uint64_t *)(0x102081370) = 0x1;  /* 0x100d1f290 */
    /* decoy store removed: slot never read */
    if ((a1 > 0xb)) goto L_100d1f5c4;  /* 0x100d1f2c4 */
    _memcpy(((uint64_t)ax_frame) + 0x0, a2, x26);  /* 0x100d1f2e8 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) < 0x9)) goto L_100d1f38c;  /* 0x100d1f30c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) < 0x20)) goto L_100d1f34c;  /* 0x100d1f32c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x20)) goto L_100d1f368;  /* 0x100d1f348 */
    goto L_100d1f3a8;  /* 0x100d1f348 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101dacee8, ((*(uint8_t *)(a0)) == 0x20 ? 1 : 0))) == 0x9)) goto L_100d1f368;  /* 0x100d1f364 */
    goto L_100d1f3a8;  /* 0x100d1f364 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x1)) < 0x9)) goto L_100d1f38c;  /* 0x100d1f388 */
    goto L_100d1f310;  /* 0x100d1f388 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x0)) goto L_100d1f4a8;  /* 0x100d1f3a4 */
    /* decoy store removed: slot never read */
    if (((a1 & 0xe) == 0x8)) {
        t1 = sub_100d1f5d0(a3, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20, 0x20, 0x101d944cd, 0x1, 0xdc);  /* 0x100d1f3d4 */
        goto L_100d1f3e0;  /* 0x100d1f3d8 */
    }
L_100d1f3e0:;
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x10) = 0;  /* 0x100d1f3e0 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x10) + -0x10) = (x26 > 0x3 ? a2 : ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x10);  /* 0x100d1f3ec */
    t2 = (uint64_t)_sscanf(a0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20, 0x20);  /* 0x100d1f3f8 */
    /* decoy store removed: slot never read */
    if ((t2 < 0x1)) {
        /* decoy store removed: slot never read */
        if ((x26 < 0x4)) goto L_100d1f438;  /* 0x100d1f434 */
        goto L_100d1f574;  /* 0x100d1f434 */
        /* decoy store removed: slot never read */
        if ((a1 < 0x2)) goto L_100d1f4e0;  /* 0x100d1f450 */
        /* decoy store removed: slot never read */
        if ((a1 < 0x3)) goto L_100d1f514;  /* 0x100d1f46c */
        /* decoy store removed: slot never read */
        if ((a1 == 0x3)) goto L_100d1f48c;  /* 0x100d1f488 */
        goto L_100d1f5cc;  /* 0x100d1f488 */
        t3 = ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x10)) < 0xffff ? *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x10) : 0xffff);  /* 0x100d1f498 */
        goto L_100d1f530;  /* 0x100d1f4a0 */
    }
    goto L_100d1f4d8;  /* 0x100d1f4a4 */
L_100d1f4a8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) == 0x0)) goto L_100d1f4d8;  /* 0x100d1f4c4 */
    _memcpy(a2, *(uint64_t *)(((uint64_t)ax_frame) + 0x20), x26);  /* 0x100d1f4d0 */
    goto L_100d1f574;  /* 0x100d1f4d4 */
L_100d1f4d8:;
    goto L_100d1f58c;  /* 0x100d1f4dc */
L_100d1f4e0:;
    /* decoy store removed: slot never read */
    if ((a1 < 0x1)) goto L_100d1f48c;  /* 0x100d1f4f8 */
    goto L_100d1f5cc;  /* 0x100d1f4f8 */
    t4 = ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x10)) < 0xff ? *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x10) : 0xff);  /* 0x100d1f508 */
    goto L_100d1f570;  /* 0x100d1f510 */
L_100d1f514:;
    t5 = ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x10)) < 0x7fff ? *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x10) : 0x7fff);  /* 0x100d1f520 */
L_100d1f530:;
    *(uint16_t *)(a2) = (t5 > 0x8 ? t5 : -32768);  /* 0x100d1f530 */
    goto L_100d1f574;  /* 0x100d1f534 */
L_100d1f538:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100d1f538;  /* 0x100d1f550 */
    goto L_100d1f4fc;  /* 0x100d1f550 */
    t6 = ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x10)) < 0x7f ? *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x10) : 0x7f);  /* 0x100d1f560 */
L_100d1f570:;
    *(uint8_t *)(a2) = (t6 > 0x80 ? t6 : -128);  /* 0x100d1f570 */
L_100d1f574:;
    t7 = (uint64_t)_memcmp(((uint64_t)ax_frame) + 0x0, a2, x26);  /* 0x100d1f580 */
L_100d1f58c:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100d1f5a4:;
        return (uint64_t)(t7 != 0x0 ? 1 : 0);  /* 0x100d1f5c0 */
        t8 = sub_1017e1048((t7 != 0x0 ? 1 : 0), a2, x26, 0x101d944cd, 0x1, 0xdc);  /* 0x100d1f5c4 */
    }
    ___stack_chk_fail(t8, a2, x26);  /* 0x100d1f5c8 */
    t9 = sub_1017e0c00(0, a2, x26, 0x101d944cd, 0x1, 0xdc);  /* 0x100d1f5cc */
L_100d1ea90:;  /* target 0x100d1ea90 was not a block leader */
    /* control continues at the address above */
L_100d1f28c:;  /* target 0x100d1f28c was not a block leader */
    /* control continues at the address above */
L_100d1f310:;  /* target 0x100d1f310 was not a block leader */
    /* control continues at the address above */
L_100d1f34c:;  /* target 0x100d1f34c was not a block leader */
    /* control continues at the address above */
L_100d1f368:;  /* target 0x100d1f368 was not a block leader */
    /* control continues at the address above */
L_100d1f38c:;  /* target 0x100d1f38c was not a block leader */
    /* control continues at the address above */
L_100d1f3a8:;  /* target 0x100d1f3a8 was not a block leader */
    /* control continues at the address above */
L_100d1f438:;  /* target 0x100d1f438 was not a block leader */
    /* control continues at the address above */
L_100d1f48c:;  /* target 0x100d1f48c was not a block leader */
    /* control continues at the address above */
L_100d1f4fc:;  /* target 0x100d1f4fc was not a block leader */
    /* control continues at the address above */
L_100d1f5c4:;  /* target 0x100d1f5c4 was not a block leader */
    /* control continues at the address above */
L_100d1f5cc:;  /* target 0x100d1f5cc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d1f5d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d1f5d0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x160];
    /* decoy store removed: slot never read */
    t1 = sub_100d31694(a0, a1, a2, a3, a4, a5);  /* 0x100d1f608 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((t1 - a0) + 0x1) < a2)) {
        goto L_100d1f910;  /* 0x100d1f700 */
    }
    /* decoy store removed: slot never read */
    if ((t1 > a0)) goto L_100d1f728;  /* 0x100d1f724 */
    goto L_100d1f8f0;  /* 0x100d1f724 */
L_100d1f728:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dacfc8, 0x0));  /* table 101dacfc8, 64 entries */  /* 0x100d1f748 */
    return 0;  /* 0x100d1f748 */
L_100d1f74c:;
    /* decoy store removed: slot never read */
    if ((((ax_dispatch(0x101dacfb8, (t1 > a0 ? 1 : 0))) - 0x30) < 0xa)) goto L_100d1f8d0;  /* 0x100d1f76c */
L_100d1f770:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101dacfb8, (t1 > a0 ? 1 : 0))) < 0x2b)) {
    L_100d1f78c:;
        /* decoy store removed: slot never read */
        if (((ax_dispatch(0x101dacfb8, (t1 > a0 ? 1 : 0))) < 0x2e)) {
        L_100d1f7a8:;
            /* decoy store removed: slot never read */
            if (((ax_dispatch(0x101dacfb8, (t1 > a0 ? 1 : 0))) == 0x2e)) goto L_100d1f8d0;  /* 0x100d1f7c4 */
            goto L_100d1f808;  /* 0x100d1f7c4 */
        }
        /* decoy store removed: slot never read */
        if (((ax_dispatch(0x101dacfb8, (t1 > a0 ? 1 : 0))) == 0x23)) goto L_100d1f8d0;  /* 0x100d1f7e4 */
        goto L_100d1f808;  /* 0x100d1f7e4 */
        }
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101dacfb8, (t1 > a0 ? 1 : 0))) == 0x2b)) goto L_100d1f8d0;  /* 0x100d1f804 */
L_100d1f808:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101dacfb8, (t1 > a0 ? 1 : 0))) < 0x27)) {
    L_100d1f83c:;
        /* decoy store removed: slot never read */
        if (((ax_dispatch(0x101dacfb8, (t1 > a0 ? 1 : 0))) < 0x5f)) goto L_100d1f8b4;  /* 0x100d1f854 */
    L_100d1f858:;
        /* decoy store removed: slot never read */
        if (((ax_dispatch(0x101dacfb8, (t1 > a0 ? 1 : 0))) == 0x5f)) goto L_100d1f8d0;  /* 0x100d1f870 */
        goto L_100d1f890;  /* 0x100d1f870 */
    }
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101dacfb8, (t1 > a0 ? 1 : 0))) == 0x24)) goto L_100d1f8d0;  /* 0x100d1f88c */
L_100d1f890:;
    /* decoy store removed: slot never read */
    if ((a0 == t1)) goto L_100d1f8f0;  /* 0x100d1f8b0 */
    goto L_100d1f728;  /* 0x100d1f8b0 */
L_100d1f8b4:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101dad088, (a0 == t1 ? 1 : 0))) == 0x27)) goto L_100d1f8d0;  /* 0x100d1f8cc */
    goto L_100d1f890;  /* 0x100d1f8cc */
L_100d1f8d0:;
    /* decoy store removed: slot never read */
    if ((a0 == t1)) goto L_100d1f8f0;  /* 0x100d1f8ec */
    goto L_100d1f728;  /* 0x100d1f8ec */
L_100d1f8f0:;
    *(uint8_t *)(a1) = 0;  /* 0x100d1f8f0 */
    return (uint64_t)a1;  /* 0x100d1f90c */
L_100d1f910:;
    t2 = sub_1017e1768(a1, a1, a2, a3, a4, a5);  /* 0x100d1f910 */
}

uint64_t sub_100d1f914(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d1f914 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 < 0x5)) {
        /* decoy store removed: slot never read */
        if ((a0 < 0x7)) {
            /* decoy store removed: slot never read */
            if ((a0 < 0x8)) {
                /* decoy store removed: slot never read */
                if ((a0 < 0x9)) goto L_100d1fbc0;  /* 0x100d1fa84 */
                /* decoy store removed: slot never read */
                if ((a0 == 0x9)) goto L_100d1faa4;  /* 0x100d1faa0 */
                goto L_100d1fc04;  /* 0x100d1faa0 */
                /* 0x100d1faac: fcmp d0, d1 */
                goto L_100d1fbcc;  /* 0x100d1fab0 */
            }
            /* decoy store removed: slot never read */
            t1 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dad0d8, (a0 == 0x9 ? 1 : 0))) + 0x60)) + ((a0 < (*(uint32_t *)(a2)) ? 1 : 0)));  /* 0x100d1fac4 */
            ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d1facc */
            return 0;  /* 0x100d1facc */
            /* decoy store removed: slot never read */
            t2 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dad0d8, (a0 == 0x9 ? 1 : 0))) + 0x50)) + ((a0 < (*(uint32_t *)(a2)) ? 1 : 0)));  /* 0x100d1fae0 */
            ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d1fae8 */
            return 0;  /* 0x100d1fae8 */
            /* decoy store removed: slot never read */
            t3 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dad0d8, (a0 == 0x9 ? 1 : 0))) + 0x40)) + ((a0 < (*(uint32_t *)(a2)) ? 1 : 0)));  /* 0x100d1fafc */
            ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d1fb04 */
            return 0;  /* 0x100d1fb04 */
            goto L_100d1fbb4;  /* 0x100d1fb10 */
            }
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a1)) + 0x70)) + ((a0 < (*(uint32_t *)(a2)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1fb2c */
        return 0;  /* 0x100d1fb2c */
        goto L_100d1fbb8;  /* 0x100d1fb3c */
    L_100d1fb40:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a1)) + 0x30)) + ((a0 < (*(uint32_t *)(a2)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1fb58 */
        return 0;  /* 0x100d1fb58 */
        goto L_100d1fbe0;  /* 0x100d1fb64 */
            }
    goto L_100d1fbe4;  /* 0x100d1fb74 */
L_100d1fb78:;
    goto L_100d1fbb4;  /* 0x100d1fb80 */
L_100d1fb84:;
    goto L_100d1fbe0;  /* 0x100d1fb8c */
L_100d1fb90:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a1)) + 0x20)) + ((a0 == (*(uint32_t *)(a2)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d1fba8 */
    return 0;  /* 0x100d1fba8 */
L_100d1fbac:;
L_100d1fbb4:;
L_100d1fbb8:;
    goto L_100d1fbd0;  /* 0x100d1fbbc */
L_100d1fbc0:;
    /* 0x100d1fbc8: fcmp s0, s1 */
L_100d1fbcc:;
L_100d1fbd0:;
    goto L_100d1fbec;  /* 0x100d1fbd4 */
L_100d1fbd8:;
L_100d1fbe0:;
L_100d1fbe4:;
L_100d1fbec:;
    return (uint64_t)/* csinv */ 0;  /* 0x100d1fc00 */
L_100d1fc04:;
    t4 = sub_1017e1fdc(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100d1fc04 */
L_100d1faa4:;  /* target 0x100d1faa4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d1fc08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d1fc08 */
{
    uint64_t v8_224 = 0;  /* reconstructed temporary */
    uint64_t v8_2b0 = 0;  /* reconstructed temporary */
    uint64_t v8_3c4 = 0;  /* reconstructed temporary */
    uint64_t v8_474 = 0;  /* reconstructed temporary */
    uint64_t v8_594 = 0;  /* reconstructed temporary */
    uint64_t v8_d8 = 0;  /* reconstructed temporary */
    uint64_t v9_18 = 0;  /* reconstructed temporary */
    uint64_t v9_244 = 0;  /* reconstructed temporary */
    uint64_t v9_288 = 0;  /* reconstructed temporary */
    uint64_t v9_34 = 0;  /* reconstructed temporary */
    uint64_t v9_3ec = 0;  /* reconstructed temporary */
    uint64_t v9_408 = 0;  /* reconstructed temporary */
    uint64_t v9_44c = 0;  /* reconstructed temporary */
    uint64_t v9_50 = 0;  /* reconstructed temporary */
    uint64_t v9_528 = 0;  /* reconstructed temporary */
    uint64_t v9_56c = 0;  /* reconstructed temporary */
    uint64_t v9_6c = 0;  /* reconstructed temporary */
    uint64_t v9_b0 = 0;  /* reconstructed temporary */
    uint64_t v10_19c = 0;  /* reconstructed temporary */
    uint64_t v10_1b8 = 0;  /* reconstructed temporary */
    uint64_t v10_1fc = 0;  /* reconstructed temporary */
    uint64_t v10_268 = 0;  /* reconstructed temporary */
    uint64_t v10_358 = 0;  /* reconstructed temporary */
    uint64_t v10_39c = 0;  /* reconstructed temporary */
    uint64_t v10_42c = 0;  /* reconstructed temporary */
    uint64_t v10_54c = 0;  /* reconstructed temporary */
    uint64_t v10_90 = 0;  /* reconstructed temporary */
    uint64_t v11_1dc = 0;  /* reconstructed temporary */
    uint64_t v11_37c = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    if ((a0 < 0x5)) goto L_100d20008;  /* 0x100d1ff04 */
    /* decoy store removed: slot never read */
    if ((a0 < 0x7)) goto L_100d200e8;  /* 0x100d1ff20 */
    /* decoy store removed: slot never read */
    if ((a0 < 0x8)) goto L_100d20234;  /* 0x100d1ff3c */
    /* decoy store removed: slot never read */
    if ((a0 < 0x9)) goto L_100d20488;  /* 0x100d1ff58 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x9)) goto L_100d1ff78;  /* 0x100d1ff74 */
    goto L_100d205b8;  /* 0x100d1ff74 */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_100d1ffb8;  /* 0x100d1ff90 */
    /* 0x100d1ff9c: fcmp d1, d0 */
    /* decoy store removed: slot never read */
    if ((a2 < 0)) goto L_100d20000;  /* 0x100d1ffb4 */
    /* decoy store removed: slot never read */
    if ((a3 == (*(uint32_t *)(a2)))) goto L_100d205a8;  /* 0x100d1ffd4 */
    /* 0x100d1ffe4: fcmp d1, d0 */
    /* decoy store removed: slot never read */
    if ((a3 > (*(uint32_t *)(a2)))) goto L_100d20000;  /* 0x100d1fffc */
    goto L_100d205a8;  /* 0x100d1fffc */
L_100d20000:;
    *(uint64_t *)(a1) = *(uint32_t *)(a3);  /* 0x100d20000 */
    goto L_100d205a4;  /* 0x100d20004 */
L_100d20008:;
    /* decoy store removed: slot never read */
    v9_18 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dad468, (a3 > (*(uint32_t *)(a2)) ? 1 : 0))) + 0x2e0)) + (((*(uint32_t *)(a2)) < (*(uint32_t *)(a3)) ? 1 : 0)));  /* 0x100d20018 */
    ax_indirect_jump(v9_18);  /* runtime-computed target */  /* 0x100d20020 */
    return 0;  /* 0x100d20020 */
    /* decoy store removed: slot never read */
    v9_34 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dad468, (a3 > (*(uint32_t *)(a2)) ? 1 : 0))) + 0x2d0)) + (((*(uint32_t *)(a2)) < (*(uint32_t *)(a3)) ? 1 : 0)));  /* 0x100d20034 */
    ax_indirect_jump(v9_34);  /* runtime-computed target */  /* 0x100d2003c */
    return 0;  /* 0x100d2003c */
    /* decoy store removed: slot never read */
    v9_50 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dad468, (a3 > (*(uint32_t *)(a2)) ? 1 : 0))) + 0x2c0)) + (((*(uint32_t *)(a2)) < (*(uint32_t *)(a3)) ? 1 : 0)));  /* 0x100d20050 */
    ax_indirect_jump(v9_50);  /* runtime-computed target */  /* 0x100d20058 */
    return 0;  /* 0x100d20058 */
    /* decoy store removed: slot never read */
    v9_6c = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dad468, (a3 > (*(uint32_t *)(a2)) ? 1 : 0))) + 0x150)) + ((a2 == (*(uint32_t *)(a3)) ? 1 : 0)));  /* 0x100d2006c */
    ax_indirect_jump(v9_6c);  /* runtime-computed target */  /* 0x100d20074 */
    return 0;  /* 0x100d20074 */
L_100d20078:;
    /* decoy store removed: slot never read */
    v10_90 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dad468, (a3 > (*(uint32_t *)(a2)) ? 1 : 0))) + 0x140)) + (((*(uint32_t *)(a1)) < (*(uint32_t *)(a2)) ? 1 : 0)));  /* 0x100d20090 */
    ax_indirect_jump(v10_90);  /* runtime-computed target */  /* 0x100d20098 */
    return 0;  /* 0x100d20098 */
L_100d2009c:;
    /* decoy store removed: slot never read */
    v9_b0 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dad468, (a3 > (*(uint32_t *)(a2)) ? 1 : 0))) + 0x130)) + ((a3 == (*(uint32_t *)(a3)) ? 1 : 0)));  /* 0x100d200b0 */
    ax_indirect_jump(v9_b0);  /* runtime-computed target */  /* 0x100d200b8 */
    return 0;  /* 0x100d200b8 */
L_100d200bc:;
    /* decoy store removed: slot never read */
    v8_d8 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dad468, (a3 > (*(uint32_t *)(a2)) ? 1 : 0))) + 0x120)) + (((*(uint32_t *)(a1)) > (*(uint32_t *)(a3)) ? 1 : 0)));  /* 0x100d200d8 */
    ax_indirect_jump(v8_d8);  /* runtime-computed target */  /* 0x100d200e0 */
    return 0;  /* 0x100d200e0 */
L_100d200e4:;
    goto L_100d203d4;  /* 0x100d200e4 */
L_100d200e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v8_d8 + 0x2f0)) + (((*(uint32_t *)(a3)) < (*(uint32_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d20100 */
    return 0;  /* 0x100d20100 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v8_d8 + 0xb0)) + ((a2 == (*(uint32_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2011c */
    return 0;  /* 0x100d2011c */
L_100d20120:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v8_d8 + 0xa0)) + (((*(uint64_t *)(a1)) < (*(uint64_t *)(a2)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d20140 */
    return 0;  /* 0x100d20140 */
L_100d20144:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v8_d8 + 0x90)) + ((a3 == (*(uint32_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d20160 */
    return 0;  /* 0x100d20160 */
L_100d20164:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v8_d8 + 0x80)) + (((*(uint64_t *)(a1)) > (*(uint64_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d20188 */
    return 0;  /* 0x100d20188 */
L_100d2018c:;
    goto L_100d202bc;  /* 0x100d2018c */
L_100d20190:;
    /* decoy store removed: slot never read */
    v10_19c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_d8 + 0x80)) + (((*(uint64_t *)(a1)) > (*(uint64_t *)(a3)) ? 1 : 0)))) + 0x2b0);  /* 0x100d2019c */
    ax_indirect_jump(*(uint64_t *)((v10_19c) + (((*(uint32_t *)(a3)) < (*(uint32_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d201a8 */
    return 0;  /* 0x100d201a8 */
    /* decoy store removed: slot never read */
    v10_1b8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_d8 + 0x80)) + (((*(uint64_t *)(a1)) > (*(uint64_t *)(a3)) ? 1 : 0)))) + 0x240);  /* 0x100d201b8 */
    ax_indirect_jump(*(uint64_t *)((v10_1b8) + ((a2 == (*(uint32_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d201c4 */
    return 0;  /* 0x100d201c4 */
L_100d201c8:;
    /* decoy store removed: slot never read */
    v11_1dc = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_d8 + 0x80)) + (((*(uint64_t *)(a1)) > (*(uint64_t *)(a3)) ? 1 : 0)))) + 0x230);  /* 0x100d201dc */
    ax_indirect_jump(*(uint64_t *)((v11_1dc) + (((*(uint8_t *)(a1)) < (*(uint8_t *)(a2)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d201e8 */
    return 0;  /* 0x100d201e8 */
L_100d201ec:;
    /* decoy store removed: slot never read */
    v10_1fc = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_d8 + 0x80)) + (((*(uint64_t *)(a1)) > (*(uint64_t *)(a3)) ? 1 : 0)))) + 0x220);  /* 0x100d201fc */
    ax_indirect_jump(*(uint64_t *)((v10_1fc) + ((a3 == (*(uint32_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d20208 */
    return 0;  /* 0x100d20208 */
L_100d2020c:;
    /* decoy store removed: slot never read */
    v8_224 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_d8 + 0x80)) + (((*(uint64_t *)(a1)) > (*(uint64_t *)(a3)) ? 1 : 0)))) + 0x210);  /* 0x100d20224 */
    ax_indirect_jump(*(uint64_t *)((v8_224) + (((*(uint8_t *)(a1)) > (*(uint8_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d20230 */
    return 0;  /* 0x100d20230 */
    /* decoy store removed: slot never read */
    v9_244 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((v8_224) + (((*(uint8_t *)(a1)) > (*(uint8_t *)(a3)) ? 1 : 0)))) + 0x60)) + ((a2 == (*(uint32_t *)(a3)) ? 1 : 0)));  /* 0x100d20244 */
    ax_indirect_jump(v9_244);  /* runtime-computed target */  /* 0x100d2024c */
    return 0;  /* 0x100d2024c */
L_100d20250:;
    /* decoy store removed: slot never read */
    v10_268 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((v8_224) + (((*(uint8_t *)(a1)) > (*(uint8_t *)(a3)) ? 1 : 0)))) + 0x50)) + (((*(uint64_t *)(a1)) < (*(uint64_t *)(a2)) ? 1 : 0)));  /* 0x100d20268 */
    ax_indirect_jump(v10_268);  /* runtime-computed target */  /* 0x100d20270 */
    return 0;  /* 0x100d20270 */
L_100d20274:;
    /* decoy store removed: slot never read */
    v9_288 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((v8_224) + (((*(uint8_t *)(a1)) > (*(uint8_t *)(a3)) ? 1 : 0)))) + 0x40)) + ((a3 == (*(uint32_t *)(a3)) ? 1 : 0)));  /* 0x100d20288 */
    ax_indirect_jump(v9_288);  /* runtime-computed target */  /* 0x100d20290 */
    return 0;  /* 0x100d20290 */
L_100d20294:;
    /* decoy store removed: slot never read */
    v8_2b0 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((v8_224) + (((*(uint8_t *)(a1)) > (*(uint8_t *)(a3)) ? 1 : 0)))) + 0x30)) + (((*(uint64_t *)(a1)) > (*(uint64_t *)(a3)) ? 1 : 0)));  /* 0x100d202b0 */
    ax_indirect_jump(v8_2b0);  /* runtime-computed target */  /* 0x100d202b8 */
    return 0;  /* 0x100d202b8 */
L_100d202bc:;
    *(uint64_t *)(a1) = *(uint64_t *)(a3);  /* 0x100d202bc */
    goto L_100d205a4;  /* 0x100d202c0 */
L_100d202c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v8_2b0 + 0x1f0)) + ((a2 == (*(uint32_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d202dc */
    return 0;  /* 0x100d202dc */
L_100d202e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v8_2b0 + 0x1e0)) + (((*(int16_t *)(a1)) < (*(int16_t *)(a2)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d20300 */
    return 0;  /* 0x100d20300 */
L_100d20304:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v8_2b0 + 0x1d0)) + ((a3 == (*(uint32_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d20320 */
    return 0;  /* 0x100d20320 */
L_100d20324:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v8_2b0 + 0x1c0)) + (((*(int16_t *)(a1)) > (*(int16_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d20348 */
    return 0;  /* 0x100d20348 */
    /* decoy store removed: slot never read */
    v10_358 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_2b0 + 0x1c0)) + (((*(int16_t *)(a1)) > (*(int16_t *)(a3)) ? 1 : 0)))) + 0x100);  /* 0x100d20358 */
    ax_indirect_jump(*(uint64_t *)((v10_358) + ((a2 == (*(uint32_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d20364 */
    return 0;  /* 0x100d20364 */
L_100d20368:;
    /* decoy store removed: slot never read */
    v11_37c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_2b0 + 0x1c0)) + (((*(int16_t *)(a1)) > (*(int16_t *)(a3)) ? 1 : 0)))) + 0xf0);  /* 0x100d2037c */
    ax_indirect_jump(*(uint64_t *)((v11_37c) + (((*(uint32_t *)(a1)) < (*(uint32_t *)(a2)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d20388 */
    return 0;  /* 0x100d20388 */
L_100d2038c:;
    /* decoy store removed: slot never read */
    v10_39c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_2b0 + 0x1c0)) + (((*(int16_t *)(a1)) > (*(int16_t *)(a3)) ? 1 : 0)))) + 0xe0);  /* 0x100d2039c */
    ax_indirect_jump(*(uint64_t *)((v10_39c) + ((a3 == (*(uint32_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d203a8 */
    return 0;  /* 0x100d203a8 */
L_100d203ac:;
    /* decoy store removed: slot never read */
    v8_3c4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_2b0 + 0x1c0)) + (((*(int16_t *)(a1)) > (*(int16_t *)(a3)) ? 1 : 0)))) + 0xd0);  /* 0x100d203c4 */
    ax_indirect_jump(*(uint64_t *)((v8_3c4) + (((*(uint32_t *)(a1)) > (*(uint32_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d203d0 */
    return 0;  /* 0x100d203d0 */
L_100d203d4:;
    *(uint64_t *)(a1) = *(uint32_t *)(a3);  /* 0x100d203d4 */
    goto L_100d205a4;  /* 0x100d203d8 */
L_100d203dc:;
    /* decoy store removed: slot never read */
    v9_3ec = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((v8_3c4) + (((*(uint32_t *)(a1)) > (*(uint32_t *)(a3)) ? 1 : 0)))) + 0x2a0)) + (((*(uint32_t *)(a3)) == (*(uint32_t *)(a3)) ? 1 : 0)));  /* 0x100d203ec */
    ax_indirect_jump(v9_3ec);  /* runtime-computed target */  /* 0x100d203f4 */
    return 0;  /* 0x100d203f4 */
    /* decoy store removed: slot never read */
    v9_408 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((v8_3c4) + (((*(uint32_t *)(a1)) > (*(uint32_t *)(a3)) ? 1 : 0)))) + 0x290)) + ((a2 == (*(uint32_t *)(a3)) ? 1 : 0)));  /* 0x100d20408 */
    ax_indirect_jump(v9_408);  /* runtime-computed target */  /* 0x100d20410 */
    return 0;  /* 0x100d20410 */
    /* decoy store removed: slot never read */
    v10_42c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((v8_3c4) + (((*(uint32_t *)(a1)) > (*(uint32_t *)(a3)) ? 1 : 0)))) + 0x280)) + (((*(int8_t *)(a1)) < (*(int8_t *)(a2)) ? 1 : 0)));  /* 0x100d2042c */
    ax_indirect_jump(v10_42c);  /* runtime-computed target */  /* 0x100d20434 */
    return 0;  /* 0x100d20434 */
    /* decoy store removed: slot never read */
    v9_44c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((v8_3c4) + (((*(uint32_t *)(a1)) > (*(uint32_t *)(a3)) ? 1 : 0)))) + 0x270)) + ((a3 == (*(uint32_t *)(a3)) ? 1 : 0)));  /* 0x100d2044c */
    ax_indirect_jump(v9_44c);  /* runtime-computed target */  /* 0x100d20454 */
    return 0;  /* 0x100d20454 */
    /* decoy store removed: slot never read */
    v8_474 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((v8_3c4) + (((*(uint32_t *)(a1)) > (*(uint32_t *)(a3)) ? 1 : 0)))) + 0x260)) + (((*(int8_t *)(a1)) > (*(int8_t *)(a3)) ? 1 : 0)));  /* 0x100d20474 */
    ax_indirect_jump(v8_474);  /* runtime-computed target */  /* 0x100d2047c */
    return 0;  /* 0x100d2047c */
L_100d20480:;
    *(uint8_t *)(a1) = *(int8_t *)(a3);  /* 0x100d20480 */
    goto L_100d205a4;  /* 0x100d20484 */
L_100d20488:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v8_474 + 0x10)) + ((a2 == (*(uint32_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d204a0 */
    return 0;  /* 0x100d204a0 */
L_100d204a4:;
    /* 0x100d204ac: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v8_474)) + ((a2 < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d204c4 */
    return 0;  /* 0x100d204c4 */
L_100d204c8:;
    /* decoy store removed: slot never read */
    if ((a3 == (*(uint32_t *)(a2)))) goto L_100d205a8;  /* 0x100d204e4 */
L_100d204e8:;
    /* 0x100d204f4: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    if ((a3 > (*(uint32_t *)(a2)))) {
        goto L_100d205a8;  /* 0x100d2050c */
    }
    *(uint64_t *)(a1) = *(uint32_t *)(a3);  /* 0x100d20510 */
    goto L_100d205a4;  /* 0x100d20514 */
L_100d20518:;
    /* decoy store removed: slot never read */
    v9_528 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dad428, (a3 > (*(uint32_t *)(a2)) ? 1 : 0))) + 0x1a0)) + ((a2 == (*(uint32_t *)(a3)) ? 1 : 0)));  /* 0x100d20528 */
    ax_indirect_jump(v9_528);  /* runtime-computed target */  /* 0x100d20530 */
    return 0;  /* 0x100d20530 */
L_100d20534:;
    /* decoy store removed: slot never read */
    v10_54c = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dad428, (a3 > (*(uint32_t *)(a2)) ? 1 : 0))) + 0x190)) + (((*(uint16_t *)(a1)) < (*(uint16_t *)(a2)) ? 1 : 0)));  /* 0x100d2054c */
    ax_indirect_jump(v10_54c);  /* runtime-computed target */  /* 0x100d20554 */
    return 0;  /* 0x100d20554 */
L_100d20558:;
    /* decoy store removed: slot never read */
    v9_56c = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dad428, (a3 > (*(uint32_t *)(a2)) ? 1 : 0))) + 0x180)) + ((a3 == (*(uint32_t *)(a3)) ? 1 : 0)));  /* 0x100d2056c */
    ax_indirect_jump(v9_56c);  /* runtime-computed target */  /* 0x100d20574 */
    return 0;  /* 0x100d20574 */
L_100d20578:;
    /* decoy store removed: slot never read */
    v8_594 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dad428, (a3 > (*(uint32_t *)(a2)) ? 1 : 0))) + 0x170)) + (((*(uint16_t *)(a1)) > (*(uint16_t *)(a3)) ? 1 : 0)));  /* 0x100d20594 */
    ax_indirect_jump(v8_594);  /* runtime-computed target */  /* 0x100d2059c */
    return 0;  /* 0x100d2059c */
L_100d205a0:;
    *(uint16_t *)(a1) = *(uint16_t *)(a3);  /* 0x100d205a0 */
L_100d205a4:;
L_100d205a8:;
    return (uint64_t)*(uint32_t *)(a3);  /* 0x100d205b4 */
    uint64_t t_5b8 = sub_1017e236c(*(uint32_t *)(a3), a1, a2, a3, a4, a5);  /* 0x100d205b8 */
L_100d1ff78:;  /* target 0x100d1ff78 was not a block leader */
    /* control continues at the address above */
L_100d1ffb8:;  /* target 0x100d1ffb8 was not a block leader */
    /* control continues at the address above */
L_100d20234:;  /* target 0x100d20234 was not a block leader */
    /* control continues at the address above */
L_100d205b8:;  /* target 0x100d205b8 was not a block leader */
    /* control continues at the address above */
}