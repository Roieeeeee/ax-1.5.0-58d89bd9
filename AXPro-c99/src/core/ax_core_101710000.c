/* helpers around 0x101710000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1017101f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017101f4 */
{
    uint8_t ax_frame[0x20];
    uint64_t t_218 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, a2, a3, a4, a5);  /* 0x101710218 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t_218;  /* 0x101710224 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10171022c */
    return (uint64_t)t_218;  /* 0x101710238 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_218 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x101710244 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10171024c */
    return (uint64_t)t_218;  /* 0x101710250 */
L_101710254:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_218 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10171025c */
    *(uint8_t *)(a2) = 0x1;  /* 0x101710264 */
    return (uint64_t)t_218;  /* 0x101710268 */
}

uint64_t sub_10171026c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171026c */
{
    uint8_t ax_frame[0x20];
    uint64_t t_290 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, a2, a3, a4, a5);  /* 0x101710290 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t_290;  /* 0x10171029c */
    *(uint8_t *)(a2) = 0x1;  /* 0x1017102a4 */
    return (uint64_t)t_290;  /* 0x1017102b0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_290 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x1017102bc */
    *(uint8_t *)(a2) = 0x1;  /* 0x1017102c4 */
    return (uint64_t)t_290;  /* 0x1017102c8 */
}

uint64_t sub_1017102cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017102cc */
{
    uint8_t ax_frame[0x20];
    uint64_t t_2f0 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, a2, a3, a4, a5);  /* 0x1017102f0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t_2f0;  /* 0x1017102fc */
    *(uint8_t *)(a2) = 0x1;  /* 0x101710304 */
    return (uint64_t)t_2f0;  /* 0x101710310 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_2f0 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10171031c */
    *(uint8_t *)(a2) = 0x1;  /* 0x101710324 */
    return (uint64_t)t_2f0;  /* 0x101710328 */
}

uint64_t sub_10171032c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171032c */
{
    uint8_t ax_frame[0x20];
    uint64_t t_350 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, a2, a3, a4, a5);  /* 0x101710350 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t_350;  /* 0x10171035c */
    *(uint8_t *)(a2) = 0x1;  /* 0x101710364 */
    return (uint64_t)t_350;  /* 0x101710370 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_350 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10171037c */
    *(uint8_t *)(a2) = 0x1;  /* 0x101710384 */
    return (uint64_t)t_350;  /* 0x101710388 */
}

uint64_t sub_10171038c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171038c */
{
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    if ((*(uint8_t *)(0x1020f89f0 + 0x39) == 0)) {
    L_1017103b0:;
        uint64_t t_3cc = sub_101712634(0x101920dca, 0x101710624, 0x0, a3, a4, a5);  /* 0x1017103cc */
        uint64_t t_3ec = sub_101712634(0x101920de1, 0x1017106cc, 0x0, a3, a4, a5);  /* 0x1017103ec */
        uint64_t t_40c = sub_101712634(0x101920e05, 0x101710854, 0x0, a3, a4, a5);  /* 0x10171040c */
        uint64_t t_42c = sub_101712634(0x101920e27, 0x1017109c4, 0x0, a3, a4, a5);  /* 0x10171042c */
        uint64_t t_450 = sub_101712634(0x101920e46, 0x101710a8c, 0xa, a3, a4, a5);  /* 0x101710450 */
        uint64_t t_474 = sub_101712634(0x101920e6f, 0x101710b34, 0xa, a3, a4, a5);  /* 0x101710474 */
        uint64_t t_488 = sub_101712634(0x101920e93, 0x101710b34, 0x17, a3, a4, a5);  /* 0x101710488 */
        uint64_t t_49c = sub_101712634(0x101920eb8, 0x101710a8c, 0x29, a3, a4, a5);  /* 0x10171049c */
        uint64_t t_4bc = sub_101712634(0x101920ef1, 0x101710bfc, 0x0, a3, a4, a5);  /* 0x1017104bc */
        uint64_t t_4dc = sub_101712634(0x101920f14, 0x101710ddc, 0x0, a3, a4, a5);  /* 0x1017104dc */
        uint64_t t_4fc = sub_101712634(0x101920b05, 0x101710fc8, 0x0, a3, a4, a5);  /* 0x1017104fc */
        uint64_t t_51c = sub_101712634(0x101920b2a, 0x1017110e0, 0x0, a3, a4, a5);  /* 0x10171051c */
        uint64_t t_540 = sub_101712634(0x101920a9a, 0x1017111f8, 0x0, a3, a4, a5);  /* 0x101710540 */
        uint64_t t_554 = sub_101712634(0x101920ad0, 0x1017111f8, 0x1, a3, a4, a5);  /* 0x101710554 */
        uint64_t t_568 = sub_101712634(0x101920aea, 0x1017111f8, 0x2, a3, a4, a5);  /* 0x101710568 */
        uint64_t t_588 = sub_101712634(0x101920ab5, 0x10171137c, 0x0, a3, a4, a5);  /* 0x101710588 */
        uint64_t t_598 = (uint64_t)_strcmp(*(uint64_t *)(0x1020f89f0 + 0x50), 0x101920449);  /* 0x101710598 */
        if (((t_598 >> 31) & 1) != 0) {
        L_1017105a0:;
            uint64_t t_5bc = sub_101712634(0x101920f2f, 0x101711480, 0x0, a3, a4, a5);  /* 0x1017105bc */
            goto L_1017105fc;  /* 0x1017105d4 */
        }
        return (uint64_t)0x101920b4b;  /* 0x1017105e4 */
        }
L_1017105fc:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_10171061c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x10171061c */
    }
    { /* branch to 0x101712634 outside this function */ }  /* 0x101710620 */
}

uint64_t sub_101710624(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101710624 */
{
    uint8_t ax_frame[0x50];
    uint64_t t_640 = sub_1017126a4(0x101920e05, a1, a2, a3, a4, a5);  /* 0x101710640 */
    if ((t_640 == 0)) {
    L_101710648:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x101710648 */
        uint64_t t_664 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), t_640 + 0x4, a2, a3, a4, a5);  /* 0x101710664 */
        uint64_t t_674 = sub_101700f68(t_664, t_640 + 0x4, ((uint64_t)ax_frame) + 0x28, 0x0, a4, a5);  /* 0x101710674 */
        goto L_1017106bc;  /* 0x10171067c */
    }
    uint64_t t_680 = sub_1017128a4(0, t_640 + 0x4, ((uint64_t)ax_frame) + 0x28, 0x0, a4, a5);  /* 0x101710680 */
    if ((t_680 != 0)) {
    L_101710688:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        uint64_t t_6b4 = sub_101712518(0x10191f8d8, t_640 + 0x4, ((uint64_t)ax_frame) + 0x28, 0x0, a4, a5);  /* 0x1017106b4 */
    }
L_1017106bc:;
    return (uint64_t)0x0;  /* 0x1017106c8 */
}

uint64_t sub_1017106cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017106cc */
{
    uint8_t ax_frame[0x70];
    uint64_t t_6ec = sub_1017126a4(0x101920dca, a1, a2, a3, a4, a5);  /* 0x1017106ec */
    if ((t_6ec == 0)) {
    L_1017106f4:;
        /* decoy store removed: slot never read */
        uint64_t t_718 = sub_101703594(0x1, 0x7, 0x0, 0x0, 0x0, ((uint64_t)ax_frame) + 0x3c);  /* 0x101710718 */
        uint64_t t_734 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t_6ec, 0x1e, 0x0, 0, ((uint64_t)ax_frame) + 0x3c);  /* 0x101710734 */
        if ((t_734 == 0)) {
        L_10171073c:;
            *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = 0;  /* 0x101710740 */
            uint64_t t_74c = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), t_734, 0x1e, 0x0, 0, ((uint64_t)ax_frame) + 0x3c);  /* 0x10171074c */
            uint64_t t_760 = sub_10170378c(t_74c, t_734, 0x0, 0x0, ((uint64_t)ax_frame) + 0x30, ((uint64_t)ax_frame) + 0x3c);  /* 0x101710760 */
            goto L_1017107fc;  /* 0x101710764 */
        }
        uint64_t t_768 = sub_1017128a4(t_760, t_734, 0x0, 0x0, ((uint64_t)ax_frame) + 0x30, ((uint64_t)ax_frame) + 0x3c);  /* 0x101710768 */
        if ((t_768 != 0)) goto L_10171083c;  /* 0x10171076c */
    L_101710770:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_10171082c;  /* 0x101710790 */
        }
    /* decoy store removed: slot never read */
    uint64_t t_7b8 = sub_10170107c(0x1, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x1017107b8 */
    uint64_t t_7cc = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t_6ec, 0x1e, 0x0, 0, 0x0);  /* 0x1017107cc */
    if ((t_7cc == 0)) {
    L_1017107d4:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = 0;  /* 0x1017107d8 */
        uint64_t t_7e4 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), t_7cc, 0x1e, 0x0, 0, 0x0);  /* 0x1017107e4 */
        uint64_t t_7f8 = sub_101701210(t_7e4, t_7cc, ((uint64_t)ax_frame) + 0x30, 0x0, 0x0, 0x0);  /* 0x1017107f8 */
    L_1017107fc:;
        goto L_101710840;  /* 0x101710800 */
    }
    uint64_t t_804 = sub_1017128a4(0, t_7cc, ((uint64_t)ax_frame) + 0x30, 0x0, 0x0, 0x0);  /* 0x101710804 */
    if ((t_804 != 0)) goto L_10171083c;  /* 0x101710808 */
L_10171080c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10171082c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_838 = sub_101712518(0x10191f8d8, t_7cc, ((uint64_t)ax_frame) + 0x30, 0x0, 0x0, 0x0);  /* 0x101710838 */
L_10171083c:;
L_101710840:;
    return (uint64_t)0x0;  /* 0x101710850 */
}

uint64_t sub_101710854(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101710854 */
{
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4b0];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x58) = 0;  /* 0x101710878 */
    /* decoy store removed: slot never read */
    uint64_t t_898 = sub_101700e60(0x1, 0x0, 0x0, 0x0, 0x0, ((uint64_t)ax_frame) + 0x64);  /* 0x101710898 */
    /* decoy store removed: slot never read */
    uint64_t t_8c4 = sub_101701794(0x7a, 0x6, 0xf, 0x0, 0x0, 0x1);  /* 0x1017108c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = 0;  /* 0x1017108ec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_910 = sub_1016febe0(((uint64_t)ax_frame) + 0xa0, ((uint64_t)ax_frame) + 0xa0, 0x0, 0x0, 0x0, 0x1);  /* 0x101710910 */
    /* 0x101710938: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_974 = sub_1016ff29c(0, t_910, ((uint64_t)ax_frame) + 0x42000000, 0x0, 0x0, 0x1);  /* 0x101710974 */
    uint64_t t_97c = sub_1016ff120(t_910, t_910, ((uint64_t)ax_frame) + 0x42000000, 0x0, 0x0, 0x1);  /* 0x10171097c */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x42000000, 0x42000000, ((uint64_t)ax_frame) + 0x42000000);  /* 0x101710990 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint32_t *)(((uint64_t)ax_frame) + 0x64)))) {
    L_1017109ac:;
        return (uint64_t)t_910;  /* 0x1017109bc */
    }
    ___stack_chk_fail(t_910, 0x42000000, ((uint64_t)ax_frame) + 0x42000000);  /* 0x1017109c0 */
}

uint64_t sub_1017109c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017109c4 */
{
    uint8_t ax_frame[0x50];
    uint64_t t_9e0 = sub_1017126a4(0x101920de1, a1, a2, a3, a4, a5);  /* 0x1017109e0 */
    if ((t_9e0 == 0)) {
    L_1017109e8:;
        /* decoy store removed: slot never read */
        uint64_t t_a10 = sub_101701ff0(0x7, 0x0, 0x7, 0x0, 0x0, 0x0);  /* 0x101710a10 */
        uint64_t t_a2c = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t_9e0, 0x1e, 0x0, 0, 0x0);  /* 0x101710a2c */
        uint64_t t_a38 = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x80), t_a2c, 0x1e, 0x0, 0, 0x0);  /* 0x101710a38 */
        goto L_101710a7c;  /* 0x101710a3c */
    }
    uint64_t t_a40 = sub_1017128a4(t_a38, t_a2c, 0x1e, 0x0, 0, 0x0);  /* 0x101710a40 */
    if ((t_a40 != 0)) {
    L_101710a48:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        uint64_t t_a74 = sub_101712518(0x10191f8d8, t_a2c, 0x1e, 0x0, 0, 0x0);  /* 0x101710a74 */
    }
L_101710a7c:;
    return (uint64_t)0x0;  /* 0x101710a88 */
}

uint64_t sub_101710a8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101710a8c */
{
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    uint64_t t_aac = sub_1017126a4(0x101920e27, a1, a2, a3, a4, a5);  /* 0x101710aac */
    if ((t_aac == 0)) {
    L_101710ab4:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_101710ae0:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x101710ae0 */
        }
        { /* branch to 0x1016fe0a0 outside this function */ }  /* 0x101710ae4 */
    }
    uint64_t t_ae8 = sub_1017128a4(*(uint64_t *)(0x1020f89f0 + 0xa8), t_aac + a0, a2, a3, a4, a5);  /* 0x101710ae8 */
    if ((t_ae8 != 0)) {
    L_101710af0:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        uint64_t t_b1c = sub_101712518(0x10191f8d8, t_aac + a0, a2, a3, a4, a5);  /* 0x101710b1c */
    }
    return (uint64_t)0x0;  /* 0x101710b30 */
}

uint64_t sub_101710b34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101710b34 */
{
    uint8_t ax_frame[0x50];
    uint64_t t_b54 = sub_1017126a4(0x101920e05, a1, a2, a3, a4, a5);  /* 0x101710b54 */
    if ((t_b54 == 0)) {
    L_101710b5c:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x101710b60 */
        /* decoy store removed: slot never read */
        uint64_t t_b8c = sub_101701794(0x7a, 0x6, 0xf, 0x1, a0, 0x1);  /* 0x101710b8c */
        uint64_t t_ba8 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t_b54, 0x3e8, 0x1, 0, 0x1);  /* 0x101710ba8 */
        goto L_101710bec;  /* 0x101710bac */
    }
    uint64_t t_bb0 = sub_1017128a4(t_ba8, t_b54, 0x3e8, 0x1, 0, 0x1);  /* 0x101710bb0 */
    if ((t_bb0 != 0)) {
    L_101710bb8:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        uint64_t t_be4 = sub_101712518(0x10191f8d8, t_b54, 0x3e8, 0x1, 0, 0x1);  /* 0x101710be4 */
    }
L_101710bec:;
    return (uint64_t)0x0;  /* 0x101710bf8 */
}

uint64_t sub_101710bfc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101710bfc */
{
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    uint64_t t_c24 = sub_1016fed30(0x10192103d, a1, a2, a3, a4, a5);  /* 0x101710c24 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x90) = 0;  /* 0x101710c30 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x101710c64: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101710c68 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_ca0 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t_c24, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x101710ca0 */
    uint64_t t_ca8 = sub_1016ff120(t_c24, t_c24, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x101710ca8 */
    goto L_101710d78;  /* 0x101710cb4 */
L_101710cb8:;
    uint64_t t_cbc = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x101710cbc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = 0;  /* 0x101710cc8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x101710cec: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101710cf0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_d20 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t_cbc, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101710d20 */
    uint64_t t_d28 = sub_1016ff120(t_cbc, t_cbc, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101710d28 */
    if ((t_cbc != 0)) goto L_101710d68;  /* 0x101710d34 */
L_101710d38:;
    uint64_t t_d38 = sub_1017128a4(t_d28, t_cbc, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101710d38 */
    if ((t_d38 != 0)) goto L_101710d68;  /* 0x101710d3c */
L_101710d40:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_d64 = sub_101712518(0x10191f8d8, t_cbc, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101710d64 */
L_101710d68:;
    __Block_object_dispose(((uint64_t)ax_frame) + 0x48, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x101710d70 */
    goto L_101710db4;  /* 0x101710d74 */
L_101710d78:;
    uint64_t t_d78 = sub_1017128a4(0, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101710d78 */
    if ((t_d78 != 0)) {
    L_101710d80:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        uint64_t t_dac = sub_101712518(0x10191f8d8, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101710dac */
    }
L_101710db4:;
    uint64_t t_dbc = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x90, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x101710dbc */
    return (uint64_t)0x0;  /* 0x101710dd8 */
}

uint64_t sub_101710ddc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101710ddc */
{
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x110];
    uint64_t t_dfc = sub_1016fed30(0x101921093, a1, a2, a3, a4, a5);  /* 0x101710dfc */
    if ((t_dfc == 0)) {
    L_101710e04:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x90) = 0;  /* 0x101710e0c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x101710e40: pacda x16, x17 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101710e44 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        uint64_t t_e7c = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t_dfc, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x101710e7c */
        uint64_t t_e84 = sub_1016ff120(t_dfc, t_dfc, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x101710e84 */
        goto L_101710f30;  /* 0x101710e90 */
    L_101710e94:;
        uint64_t t_e98 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x101710e98 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = 0;  /* 0x101710ea4 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x101710ec8: pacda x16, x17 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101710ecc */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        uint64_t t_efc = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x90), t_e98, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101710efc */
        uint64_t t_f04 = sub_1016ff120(t_e98, t_e98, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101710f04 */
        __Block_object_dispose(((uint64_t)ax_frame) + 0x48, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x101710f18 */
        goto L_101710f6c;  /* 0x101710f1c */
    }
    uint64_t t_f20 = sub_1017128a4(0, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101710f20 */
    if ((t_f20 == 0)) goto L_101710f90;  /* 0x101710f24 */
L_101710f28:;
    goto L_101710f78;  /* 0x101710f2c */
L_101710f30:;
    uint64_t t_f30 = sub_1017128a4(t_f20, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101710f30 */
    if ((t_f30 != 0)) {
    L_101710f38:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        uint64_t t_f64 = sub_101712518(0x10191f8d8, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101710f64 */
    }
L_101710f6c:;
    __Block_object_dispose(((uint64_t)ax_frame) + 0x90, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x101710f74 */
L_101710f78:;
    return (uint64_t)0x0;  /* 0x101710f8c */
L_101710f90:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_fbc = sub_101712518(0x10191f8d8, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101710fbc */
    goto L_101710f78;  /* 0x101710fc4 */
}

uint64_t sub_101710fc8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101710fc8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x490];
    uint64_t t_fe4 = sub_1017126a4(0x101920e6f, a1, a2, a3, a4, a5);  /* 0x101710fe4 */
    if ((t_fe4 == 0)) {
    L_101710fec:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x41ffffd0) = 0;  /* 0x101710ff0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t1 = sub_1016ff08c(t_fe4, 0x0, a2, a3, a4, a5);  /* 0x101711008 */
        /* 0x101711030: pacda x16, x17 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t2 = sub_1016ff29c(0, t1, ((uint64_t)ax_frame) + 0x83ffff80, a3, a4, a5);  /* 0x10171106c */
        t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x83ffff80, a3, a4, a5);  /* 0x101711074 */
        __Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff80);  /* 0x101711088 */
        goto L_1017110cc;  /* 0x10171108c */
    }
    t4 = sub_1017128a4(0, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff80, a3, a4, a5);  /* 0x101711090 */
    if ((t4 != 0)) {
    L_101711098:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t5 = sub_101712518(0x14391f000, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff80, a3, a4, a5);  /* 0x1017110c4 */
    }
L_1017110cc:;
    return (uint64_t)0x42000000;  /* 0x1017110dc */
}

uint64_t sub_1017110e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017110e0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x490];
    t1 = sub_1017126a4(0x101920e93, a1, a2, a3, a4, a5);  /* 0x1017110fc */
    if ((t1 == 0)) {
    L_101711104:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x41ffffd0) = 0;  /* 0x101711108 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t2 = sub_1016ff08c(t1, 0x0, a2, a3, a4, a5);  /* 0x101711120 */
        /* 0x101711148: pacda x16, x17 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t3 = sub_1016ff29c(0, t2, ((uint64_t)ax_frame) + 0x83ffff80, a3, a4, a5);  /* 0x101711184 */
        t4 = sub_1016ff120(t2, t2, ((uint64_t)ax_frame) + 0x83ffff80, a3, a4, a5);  /* 0x10171118c */
        __Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff80);  /* 0x1017111a0 */
        goto L_1017111e4;  /* 0x1017111a4 */
    }
    t5 = sub_1017128a4(0, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff80, a3, a4, a5);  /* 0x1017111a8 */
    if ((t5 != 0)) {
    L_1017111b0:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t6 = sub_101712518(0x14391f000, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff80, a3, a4, a5);  /* 0x1017111dc */
    }
L_1017111e4:;
    return (uint64_t)0x42000000;  /* 0x1017111f4 */
}

uint64_t sub_1017111f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017111f8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4d0];
    t1 = sub_1017126a4(0x101920ef1, a1, a2, a3, a4, a5);  /* 0x10171121c */
    if ((t1 == 0)) {
    L_101711224:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x41ffffd8) = 0;  /* 0x101711228 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x41ffff40) = ((uint64_t)ax_frame) + 0x41ffffdc;  /* 0x101711234 */
        /* decoy store removed: slot never read */
        t2 = sub_1017024d4(0x0, 0x3, 0x7, 0x0, 0x7, 0x0);  /* 0x101711258 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x41ffffb8) = 0;  /* 0x101711260 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t3 = sub_1016febe0(((uint64_t)ax_frame) + 0x42000000, ((uint64_t)ax_frame) + 0x42000000, 0x0, 0x0, 0x7, 0x0);  /* 0x101711294 */
        /* 0x1017112bc: pacda x16, x17 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t4 = sub_1016ff178(0, t1, 0x42000000, t3, ((uint64_t)ax_frame) + 0x83ffff40, 0x0);  /* 0x101711300 */
        t5 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x83ffff40, 0x42000000, 0x42000000);  /* 0x101711314 */
        __Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0x42000000, 0x42000000);  /* 0x101711320 */
        goto L_101711364;  /* 0x101711324 */
    }
    t6 = sub_1017128a4(0, 0x42000000, 0x42000000, t3, ((uint64_t)ax_frame) + 0x83ffff40, 0x0);  /* 0x101711328 */
    if ((t6 != 0)) {
    L_101711330:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x41ffff40) = 0x143920000;  /* 0x101711350 */
        /* decoy store removed: slot never read */
        t7 = sub_101712518(0x14391f000, 0x42000000, 0x42000000, t3, ((uint64_t)ax_frame) + 0x83ffff40, 0x0);  /* 0x10171135c */
    }
L_101711364:;
    return (uint64_t)0x42000000;  /* 0x101711378 */
}

uint64_t sub_10171137c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171137c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    t1 = sub_1017126a4(0x101920f14, a1, a2, a3, a4, a5);  /* 0x101711398 */
    if ((t1 == 0)) {
    L_1017113a0:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x1017113a4 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t2 = sub_1017024d4(0x0, 0x3, 0x7, 0x0, 0x7, 0x0);  /* 0x1017113d4 */
        t3 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x90), t1, 0x0, 0x0, 0, 0x0);  /* 0x1017113f0 */
        if ((t3 == 0)) {
        L_1017113f8:;
            t4 = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x90), t3, 0x0, 0x0, 0, 0x0);  /* 0x101711400 */
            goto L_101711470;  /* 0x101711404 */
        }
        t5 = sub_1017128a4(t4, t3, 0x0, 0x0, 0, 0x0);  /* 0x101711408 */
        if ((t5 != 0)) goto L_10171146c;  /* 0x10171140c */
    L_101711410:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_10171145c;  /* 0x101711430 */
        }
    t6 = sub_1017128a4(t5, t3, 0x0, 0x0, 0, 0x0);  /* 0x101711434 */
    if ((t6 != 0)) goto L_10171146c;  /* 0x101711438 */
L_10171143c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10171145c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t7 = sub_101712518(0x10191f8d8, t3, 0x0, 0x0, 0, 0x0);  /* 0x101711468 */
L_10171146c:;
L_101711470:;
    return (uint64_t)0x0;  /* 0x10171147c */
}

uint64_t sub_101711480(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101711480 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    t1 = sub_1017126a4(0x101920eb8, a1, a2, a3, a4, a5);  /* 0x10171149c */
    if ((t1 == 0)) {
    L_1017114a4:;
        /* decoy store removed: slot never read */
        t2 = sub_101700e60(0x101, 0x0, 0x0, 0x0, 0x0, ((uint64_t)ax_frame) + 0x2c);  /* 0x1017114c8 */
        t3 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x90), t1, 0x1e, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x1017114e4 */
        if ((t3 == 0)) {
        L_1017114ec:;
            t4 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x90), t3, 0x1e, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x1017114f8 */
            *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = 0;  /* 0x1017114fc */
            t5 = sub_101700f68(t4, t3, ((uint64_t)ax_frame) + 0x20, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x10171150c */
            goto L_101711580;  /* 0x101711514 */
        }
        t6 = sub_1017128a4(0, t3, ((uint64_t)ax_frame) + 0x20, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101711518 */
        if ((t6 != 0)) goto L_10171157c;  /* 0x10171151c */
    L_101711520:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_10171156c;  /* 0x101711540 */
        }
    t7 = sub_1017128a4(t6, t3, ((uint64_t)ax_frame) + 0x20, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101711544 */
    if ((t7 != 0)) goto L_10171157c;  /* 0x101711548 */
L_10171154c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10171156c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t8 = sub_101712518(0x10191f8d8, t3, ((uint64_t)ax_frame) + 0x20, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101711578 */
L_10171157c:;
L_101711580:;
    return (uint64_t)0x0;  /* 0x10171158c */
}

uint64_t sub_101711590(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101711590 */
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
    uint8_t ax_frame[0x50];
    t1 = sub_1017126a4(0x101920f2f, a1, a2, a3, a4, a5);  /* 0x1017115ac */
    if ((t1 == 0)) {
    L_1017115b4:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x1017115b8 */
        /* decoy store removed: slot never read */
        t2 = sub_101701794(0x7a, 0x7, 0x0, 0x1, 0x6653, 0x1);  /* 0x1017115e4 */
        t3 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x90), t1, 0x32, 0x1, 0, 0x1);  /* 0x101711600 */
        if ((t3 == 0)) {
        L_101711608:;
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            t4 = sub_101701ff0(0x6, 0x0, 0x7, 0x0, 0x0, 0x0);  /* 0x101711634 */
            t5 = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x90), t3, 0xa, 0, 0, 0x0);  /* 0x10171164c */
            t6 = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x90), t5, 0xa, 0, 0, 0x0);  /* 0x101711658 */
            goto L_1017116c8;  /* 0x10171165c */
        }
        t7 = sub_1017128a4(t6, t5, 0xa, 0, 0, 0x0);  /* 0x101711660 */
        if ((t7 != 0)) goto L_1017116c4;  /* 0x101711664 */
    L_101711668:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_1017116b4;  /* 0x101711688 */
        }
    t8 = sub_1017128a4(t7, t5, 0xa, 0, 0, 0x0);  /* 0x10171168c */
    if ((t8 != 0)) goto L_1017116c4;  /* 0x101711690 */
L_101711694:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1017116b4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t9 = sub_101712518(0x10191f8d8, t5, 0xa, 0, 0, 0x0);  /* 0x1017116c0 */
L_1017116c4:;
L_1017116c8:;
    return (uint64_t)0x0;  /* 0x1017116d4 */
}

uint64_t sub_1017116d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017116d8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    t1 = sub_1017126a4(0x101920eb8, a1, a2, a3, a4, a5);  /* 0x1017116f4 */
    if ((t1 == 0)) {
    L_1017116fc:;
        /* decoy store removed: slot never read */
        t2 = sub_1017032bc(0x7, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x101711724 */
        t3 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x90), t1, 0x14, 0x0, 0, 0x0);  /* 0x101711740 */
        if ((t3 == 0)) goto L_1017117b0;  /* 0x101711744 */
    L_101711748:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = 0;  /* 0x10171174c */
        t4 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x90), t3, 0x14, 0x0, 0, 0x0);  /* 0x101711758 */
        t5 = sub_101703484(t4, t3, ((uint64_t)ax_frame) + 0x20, 0x0, 0, 0x0);  /* 0x101711768 */
        goto L_1017117b0;  /* 0x101711770 */
    }
    t6 = sub_1017128a4(0, t3, ((uint64_t)ax_frame) + 0x20, 0x0, 0, 0x0);  /* 0x101711774 */
    if ((t6 != 0)) {
    L_10171177c:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t7 = sub_101712518(0x10191f8d8, t3, ((uint64_t)ax_frame) + 0x20, 0x0, 0, 0x0);  /* 0x1017117a8 */
    }
L_1017117b0:;
    return (uint64_t)0x0;  /* 0x1017117bc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x0 + 0x20)) + 0x8)) + 0x18) = t3;  /* 0x1017117c8 */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x20) = 0x1;  /* 0x1017117d0 */
    return (uint64_t)0x0;  /* 0x1017117d4 */
L_1017117d8:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x0 + 0x20)) + 0x8)) + 0x18) = t3;  /* 0x1017117e0 */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x20) = 0x1;  /* 0x1017117e8 */
    return (uint64_t)0x0;  /* 0x1017117ec */
}

uint64_t sub_1017117f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017117f0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, a2, a3, a4, a5);  /* 0x101711814 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t1;  /* 0x101711820 */
    *(uint8_t *)(a2) = 0x1;  /* 0x101711828 */
    return (uint64_t)t1;  /* 0x101711834 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x101711840 */
    *(uint8_t *)(a2) = 0x1;  /* 0x101711848 */
    return (uint64_t)t1;  /* 0x10171184c */
}

uint64_t sub_101711850(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101711850 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x90), a1, a2, a3, a4, a5);  /* 0x101711874 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t1;  /* 0x101711880 */
    *(uint8_t *)(a2) = 0x1;  /* 0x101711888 */
    return (uint64_t)t1;  /* 0x101711894 */
}

uint64_t sub_101711898(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101711898 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x19, 0x12000000, 0x7f800000, a5);  /* 0x1017118d0 */
    if ((t1 == 0)) goto L_101711930;  /* 0x1017118d4 */
L_1017118d8:;
    t2 = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x19, 0x32000000, 0x7f800000, a5);  /* 0x1017118ec */
    if ((t2 == 0)) goto L_101711930;  /* 0x1017118f0 */
L_1017118f4:;
    t3 = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x19, 0x53000000, 0x7f800000, a5);  /* 0x101711908 */
    if ((t3 != 0)) goto L_101711930;  /* 0x10171190c */
L_101711910:;
    t4 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x19, 0x53000000, 0x7f800000, a5);  /* 0x101711918 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t4;  /* 0x101711924 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10171192c */
L_101711930:;
    return (uint64_t)t4;  /* 0x10171193c */
}

uint64_t sub_101711940(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101711940 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), a1 - 0x4, a2, a3, a4, a5);  /* 0x101711970 */
    if ((t1 == 0x52802003)) {
    L_101711984:;
        t2 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, a2, a3, a4, a5);  /* 0x10171198c */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t2;  /* 0x101711998 */
        *(uint8_t *)(a2) = 0x1;  /* 0x1017119a0 */
    }
    return (uint64_t)t2;  /* 0x1017119b0 */
}

uint64_t sub_1017119b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017119b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    t1 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), a1, a2, a3, a4, a5);  /* 0x1017119e4 */
    t2 = sub_101702b50(t1, ((uint64_t)ax_frame) + 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x1017119fc */
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x8)) == 0x1f)) {
    L_101711a0c:;
        if (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18)) != (*(uint32_t *)(a0 + 0x30)))) {
        L_101711a24:;
            t3 = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x0, 0x0, 0x0, 0x0);  /* 0x101711a2c */
            *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x8)) + 0x18) = t3;  /* 0x101711a38 */
            *(uint8_t *)(a2) = 0x1;  /* 0x101711a40 */
        }
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18)) + 0x1;  /* 0x101711a54 */
    }
    return (uint64_t)t3;  /* 0x101711a68 */
    return (uint64_t)0x1;  /* 0x101711a70 */
}

uint64_t sub_101711a74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101711a74 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)_strcmp(*(uint64_t *)(0x1020f8000 + 0xa40), 0x10191f706);  /* 0x101711a90 */
    return (uint64_t)t1 >> 0x1f;  /* 0x101711aa0 */
}

uint64_t sub_101711aa4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101711aa4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)_strcmp(*(uint64_t *)(0x1020f8000 + 0xa40), 0x101920449);  /* 0x101711ac0 */
    return (uint64_t)t1 >> 0x1f;  /* 0x101711acc */
}

uint64_t sub_101711ad0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101711ad0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)_strcmp(*(uint64_t *)(0x1020f8000 + 0xa40), 0x101920449);  /* 0x101711aec */
    return (uint64_t)t1 >> 0x1f;  /* 0x101711afc */
}

uint64_t sub_101711b00(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101711b00 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)_strcmp(x19, 0x10191f706);  /* 0x101711b24 */
    if (((t1 >> 31) & 1) != 0) {
    L_101711b2c:;
        t2 = (uint64_t)_strcmp(x19, 0x1019211e5);  /* 0x101711b38 */
        goto L_101711b48;  /* 0x101711b40 */
    }
L_101711b48:;
    return (uint64_t)0x0;  /* 0x101711b50 */
}

uint64_t sub_101711b54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101711b54 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    if ((*(uint8_t *)(0x1020f8000 + 0xa29) == 0)) {
    L_101711b6c:;
        return (uint64_t)0x0;  /* 0x101711b74 */
    }
    t1 = (uint64_t)_strcmp(*(uint64_t *)(0x1020f8000 + 0xa40), 0x1019211e5);  /* 0x101711b88 */
    return (uint64_t)t1 >> 0x1f;  /* 0x101711b94 */
}

uint64_t sub_101711b98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101711b98 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    if ((*(uint8_t *)(0x1020f8000 + 0xa29) == 0)) {
    L_101711bb0:;
        t1 = (uint64_t)_strcmp(*(uint64_t *)(0x1020f8000 + 0xa40), 0x10191f706);  /* 0x101711bc0 */
        return (uint64_t)t1 >> 0x1f;  /* 0x101711bd0 */
    }
    return (uint64_t)0x0;  /* 0x101711bdc */
    return (uint64_t)(a2 > -281474976710657 ? a2 : (*(uint64_t *)(0x1020f8000 + 0xa60)) + a2);  /* 0x101711bf8 */
}

uint64_t sub_101711bfc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101711bfc */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x240];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_open(a0, 0x0, a2);  /* 0x101711c28 */
    *(uint64_t *)(0x1020f8000 + 0x9f0) = t1;  /* 0x101711c30 */
    if (((t1 >> 31) & 1) != 0) goto L_101712204;  /* 0x101711c34 */
L_101711c38:;
    _fstat(t1, ((uint64_t)ax_frame) + 0x18, a2);  /* 0x101711c3c */
    *(uint64_t *)(0x1020f89f0 + 0x10) = *(uint64_t *)(((uint64_t)ax_frame) + 0x78);  /* 0x101711c4c */
    t2 = (uint64_t)_mmap(0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x78), 0x1);  /* 0x101711c64 */
    *(uint64_t *)(0x1020f89f0 + 0x8) = t2;  /* 0x101711c68 */
    if ((t2 == 0x1)) goto L_101712210;  /* 0x101711c70 */
L_101711c74:;
    /* 0x101711c94: ccmp w8, w9, #4, ne */
    if (((*(uint32_t *)(t2)) == 0xbebafeca)) {
    L_101711c9c:;
        t3 = sub_10170ef4c(t2, *(uint64_t *)(0x1020f8a00), 0x1020f8a10, 0x2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711ca8 */
        *(uint64_t *)(0x1020f8a00 + 0x8) = t3;  /* 0x101711cac */
        if ((t3 == 0)) {
        L_101711cb4:;
        }
        t4 = sub_1016f7334(t3, 0, 0x0, 0x2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711cc0 */
        }
    t5 = sub_1016f9114(t4, 0, 0x0, 0x2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711cc4 */
    if ((t5 == 0)) goto L_10171221c;  /* 0x101711cc8 */
L_101711ccc:;
    *(uint8_t *)(0x1020f8000 + 0xa29) = 0;  /* 0x101711cd4 */
    t6 = sub_1016f8f18(t5, 0x100000c, 0x0, 0x2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711ce4 */
    if ((t6 != 0)) goto L_101711d28;  /* 0x101711ce8 */
L_101711cec:;
    *(uint8_t *)(0x1020f8000 + 0xa29) = 0x1;  /* 0x101711cf0 */
    t7 = sub_1016f8f18(t5, 0x100000c, 0x2, 0x2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711d04 */
    if ((t7 != 0)) goto L_101711d28;  /* 0x101711d08 */
L_101711d0c:;
    t8 = sub_1016f8f18(t5, 0x100000c, 0xc0000002, 0x2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711d20 */
    if ((t8 == 0)) goto L_10171221c;  /* 0x101711d24 */
L_101711d28:;
    *(uint64_t *)(0x1020f8a18) = t5;  /* 0x101711d30 */
    *(uint64_t *)(0x1020f8a18 + 0x8) = t8;  /* 0x101711d30 */
    t9 = sub_1016f977c(t8, 0x100000c, 0xc0000002, 0x2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711d34 */
    *(uint8_t *)(0x1020f8a18 + 0x10) = (t9 == 0xc ? 1 : 0);  /* 0x101711d40 */
    t10 = sub_1016fd814(*(uint64_t *)(0x1020f8a18 + 0x8), (t9 == 0xc ? 0x1019212a5 : 0), 0x1019212b6, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711d64 */
    if ((t10 == 0)) {
    L_101711d70:;
        t11 = sub_1016fe11c(t10, 0x1, 0x1019212b6, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711d78 */
        t12 = sub_1016fdba4(t10, 0x101711be0, 0x1019212b6, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711d90 */
    }
    t13 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x1019212a5), 0x1019212c9, 0x1019212d0, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711dc0 */
    if ((t13 == 0)) {
    L_101711dcc:;
        t14 = sub_1016fe11c(t13, 0x1, 0x1019212c9, 0x1019212d0, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711dd4 */
        t15 = sub_1016fdba4(t13, 0x101711be0, 0x1019212c9, 0x1019212d0, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711dec */
    }
    t16 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x1019212a5), 0x1019212d8, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711e14 */
    if ((t16 == 0)) {
    L_101711e20:;
        t17 = sub_1016fe11c(t16, 0x1, 0x1019212d8, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711e28 */
        t18 = sub_1016fdba4(t16, 0x101711be0, 0x1019212d8, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711e40 */
    }
    t19 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x1019212a5), 0x1019212e2, 0x1019212e9, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711e68 */
    if ((t19 == 0)) {
    L_101711e74:;
        t20 = sub_1016fe11c(t19, 0x1, 0x1019212e2, 0x1019212e9, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711e7c */
        t21 = sub_1016fdba4(t19, 0x101711be0, 0x1019212e2, 0x1019212e9, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711e94 */
    }
    t22 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x1019212a5), 0x1019212e2, 0x1019212f3, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711ebc */
    if ((t22 == 0)) goto L_101711eec;  /* 0x101711ec4 */
L_101711ec8:;
    t23 = sub_1016fe11c(t22, 0x1, 0x1019212e2, 0x1019212f3, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711ed0 */
    t24 = sub_1016fdba4(t22, 0x101711be0, 0x1019212e2, 0x1019212f3, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711ee8 */
L_101711eec:;
    t25 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x1019212a5), 0x1019212fb, 0x1019212f3, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711f10 */
    if ((t25 == 0)) goto L_101711f40;  /* 0x101711f18 */
L_101711f1c:;
    t26 = sub_1016fe11c(t25, 0x1, 0x1019212fb, 0x1019212f3, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711f24 */
    t27 = sub_1016fdba4(t25, 0x101711be0, 0x1019212fb, 0x1019212f3, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711f3c */
L_101711f40:;
    t28 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x1019212a5), 0x10191e556, 0x10191ea60, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711f64 */
    if ((t28 == 0)) goto L_101711f94;  /* 0x101711f6c */
L_101711f70:;
    t29 = sub_1016fe11c(t28, 0x1, 0x10191e556, 0x10191ea60, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711f78 */
    t30 = sub_1016fdba4(t28, 0x101711be0, 0x10191e556, 0x10191ea60, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711f90 */
L_101711f94:;
    t31 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x1019212a5), 0x1019212e2, 0x101921308, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711fb8 */
    if ((t31 == 0)) goto L_101711fe8;  /* 0x101711fc0 */
L_101711fc4:;
    t32 = sub_1016fe11c(t31, 0x1, 0x1019212e2, 0x101921308, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711fcc */
    t33 = sub_1016fdba4(t31, 0x101711be0, 0x1019212e2, 0x101921308, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711fe4 */
L_101711fe8:;
    t34 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x1019212a5), 0x101921311, 0x10192131c, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x10171200c */
    if ((t34 == 0)) goto L_10171203c;  /* 0x101712014 */
L_101712018:;
    t35 = sub_1016fe11c(t34, 0x1, 0x101921311, 0x10192131c, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712020 */
    t36 = sub_1016fdba4(t34, 0x101711be0, 0x101921311, 0x10192131c, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712038 */
L_10171203c:;
    if ((*(uint8_t *)(0x1020f8a20 + 0x8) == 0)) goto L_101712228;  /* 0x101712048 */
L_10171204c:;
    t37 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), 0x101921323, 0x1019212b6, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712068 */
    if ((t37 == 0)) goto L_101712098;  /* 0x101712070 */
L_101712074:;
    t38 = sub_1016fe11c(t37, 0x1, 0x1019212b6, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x10171207c */
    t39 = sub_1016fdba4(t37, 0x101711be0, 0x1019212b6, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712094 */
L_101712098:;
    t40 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x101921323), 0x1019212e2, 0x1019212e9, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017120bc */
    if ((t40 == 0)) goto L_1017120ec;  /* 0x1017120c4 */
L_1017120c8:;
    t41 = sub_1016fe11c(t40, 0x1, 0x1019212e2, 0x1019212e9, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017120d0 */
    t42 = sub_1016fdba4(t40, 0x101711be0, 0x1019212e2, 0x1019212e9, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017120e8 */
L_1017120ec:;
    t43 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x10192134d), 0x1019212b6, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712118 */
    if ((t43 == 0)) goto L_101712148;  /* 0x101712120 */
L_101712124:;
    t44 = sub_1016fe11c(t43, 0x1, 0x1019212b6, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x10171212c */
    t45 = sub_1016fdba4(t43, 0x101711be0, 0x1019212b6, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712144 */
L_101712148:;
    t46 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x10192134d), 0x1019212e2, 0x1019212e9, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x10171216c */
    if ((t46 == 0)) goto L_10171219c;  /* 0x101712174 */
L_101712178:;
    t47 = sub_1016fe11c(t46, 0x1, 0x1019212e2, 0x1019212e9, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712180 */
    t48 = sub_1016fdba4(t46, 0x101711be0, 0x1019212e2, 0x1019212e9, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712198 */
L_10171219c:;
    t49 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x101921368), 0x1019212e2, 0x101921387, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017121c8 */
    if ((t49 == 0)) goto L_1017121f8;  /* 0x1017121d0 */
L_1017121d4:;
    t50 = sub_1016fe11c(t49, 0x1, 0x1019212e2, 0x101921387, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017121dc */
    t51 = sub_1016fdba4(t49, 0x101711be0, 0x1019212e2, 0x101921387, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017121f4 */
L_1017121f8:;
    goto L_101712358;  /* 0x101712200 */
L_101712204:;
    goto L_1017124e0;  /* 0x10171220c */
L_101712210:;
    goto L_1017124e0;  /* 0x101712218 */
L_10171221c:;
    goto L_1017124e0;  /* 0x101712224 */
L_101712228:;
    t52 = sub_1016fd814(0x101921289, 0x0, 0x101921394, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x10171223c */
    if ((t52 == 0)) goto L_10171226c;  /* 0x101712244 */
L_101712248:;
    t53 = sub_1016fe11c(t52, 0x1, 0x101921394, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712250 */
    t54 = sub_1016fdba4(t52, 0x101711be0, 0x101921394, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712268 */
L_10171226c:;
    t55 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), 0x0, 0x1019213a3, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712288 */
    if ((t55 == 0)) goto L_1017122b8;  /* 0x101712290 */
L_101712294:;
    t56 = sub_1016fe11c(t55, 0x1, 0x1019213a3, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x10171229c */
    t57 = sub_1016fdba4(t55, 0x101711be0, 0x1019213a3, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017122b4 */
L_1017122b8:;
    t58 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), 0x0, 0x1019213b3, 0x1019213c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017122d4 */
    if ((t58 == 0)) goto L_101712304;  /* 0x1017122dc */
L_1017122e0:;
    t59 = sub_1016fe11c(t58, 0x1, 0x1019213b3, 0x1019213c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017122e8 */
    t60 = sub_1016fdba4(t58, 0x101711be0, 0x1019213b3, 0x1019213c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712300 */
L_101712304:;
    t61 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), 0x0, 0x1019213b3, 0x1019213ce, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712320 */
    if ((t61 == 0)) goto L_101712350;  /* 0x101712328 */
L_10171232c:;
    t62 = sub_1016fe11c(t61, 0x1, 0x1019213b3, 0x1019213ce, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712334 */
    t63 = sub_1016fdba4(t61, 0x101711be0, 0x1019213b3, 0x1019213ce, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x10171234c */
L_101712350:;
L_101712358:;
    t64 = sub_1016faab0(*(uint64_t *)(0x1020f8a20), 0x101711be0, 0x1019213b3, 0x1019213ce, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x10171235c */
    *(uint64_t *)(0x1020f8a20 + 0x40) = t64;  /* 0x101712360 */
    *(uint64_t *)(0x1020f8a20 + 0x48) = 0;  /* 0x101712360 */
    t65 = sub_1016f98e0(*(uint64_t *)(0x1020f8a20), 0x101936608, 0x1019213b3, 0x1019213ce, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712370 */
    if (((*(uint64_t *)(0x1020f8a20 + 0x40)) == 0x1)) goto L_1017124c0;  /* 0x10171237c */
L_101712380:;
    if ((*(uint64_t *)(0x1020f8000 + 0xa68) == 0)) goto L_1017124cc;  /* 0x101712388 */
L_10171238c:;
    t66 = sub_1016febe0(0x101921412, 0x0, 0x16, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017123a0 */
    t67 = sub_1016ff29c(*(uint64_t *)(0x1020f8a90), t66, 0x101936648, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017123c0 */
    t68 = sub_1016ff120(t66, t66, 0x101936648, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017123c8 */
    if ((*(uint64_t *)(0x1020f8a90 + 0x68) == 0)) goto L_101712410;  /* 0x1017123d0 */
L_1017123d4:;
    t69 = sub_1016febe0(0x101921429, 0x0, 0x26, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017123e8 */
    t70 = sub_1016ff29c(*(uint64_t *)(0x1020f8000 + 0xaf8), t69, 0x101936688, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712404 */
    t71 = sub_1016ff120(t69, t69, 0x101936688, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x10171240c */
L_101712410:;
    goto L_1017124d8;  /* 0x101712418 */
L_10171241c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t72 = (uint64_t)_sscanf(0, 0x10192146e, 0x101936688);  /* 0x101712438 */
    t73 = (uint64_t)_strdup(((uint64_t)ax_frame) + 0x1d4, 0x10192146e, 0x101936688);  /* 0x101712440 */
    *(uint64_t *)(0x1020f8a40) = t73;  /* 0x10171244c */
    t74 = (uint64_t)_strdup(((uint64_t)ax_frame) + 0x170, 0x10192146e, 0x101936688);  /* 0x101712454 */
    *(uint64_t *)(0x1020f8a40 + 0x8) = t74;  /* 0x101712458 */
    t75 = (uint64_t)_strdup(((uint64_t)ax_frame) + 0x10c, 0x10192146e, 0x101936688);  /* 0x101712460 */
    *(uint64_t *)(0x1020f8a40 + 0x10) = t75;  /* 0x101712464 */
    if ((*(uint64_t *)(0x1020f8a40 + 0xb8) == 0)) goto L_1017124a8;  /* 0x10171246c */
L_101712470:;
    _strstr(0, 0x1019214a5);  /* 0x101712484 */
    /* decoy store removed: slot never read */
    t76 = (uint64_t)_sscanf(0, 0x1019214c2, 0x101936688);  /* 0x101712498 */
    t77 = (uint64_t)_strdup(((uint64_t)ax_frame) + 0xa8, 0x1019214c2, 0x101936688);  /* 0x1017124a0 */
    *(uint64_t *)(0x1020f8a38 + 0x20) = t77;  /* 0x1017124a4 */
L_1017124a8:;
    t78 = sub_10171038c(t77, 0x1019214c2, 0x101936688, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017124a8 */
    t79 = sub_10170f3fc(t78, 0x1019214c2, 0x101936688, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017124ac */
    t80 = sub_1017086d8(t79, 0x1019214c2, 0x101936688, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017124b0 */
    t81 = sub_10170783c(t80, 0x1019214c2, 0x101936688, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017124b4 */
    goto L_1017124e8;  /* 0x1017124bc */
L_1017124c0:;
    goto L_1017124e0;  /* 0x1017124c8 */
L_1017124cc:;
    goto L_1017124e0;  /* 0x1017124d4 */
L_1017124d8:;
L_1017124e0:;
    t82 = sub_101712518(0x101921450, 0x1019214c2, 0x101936688, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017124e0 */
L_1017124e8:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_101712514;  /* 0x1017124fc */
L_101712500:;
    return (uint64_t)-1;  /* 0x101712510 */
L_101712514:;
    ___stack_chk_fail(-1, 0x1019214c2, 0x101936688);  /* 0x101712514 */
}

uint64_t sub_101712518(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101712518 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x8) = 0;  /* 0x101712534 */
    t1 = (uint64_t)_vasprintf(((uint64_t)ax_frame) + 0x8, a0, ((uint64_t)ax_frame) + 0x30);  /* 0x101712540 */
    if ((*(uint64_t *)(0x1020f8000 + 0x678) == 0)) {
    L_101712550:;
        _free(*(uint64_t *)(0x1020f8000 + 0x678));  /* 0x101712550 */
    }
    *(uint64_t *)(0x1020f8000 + 0x678) = *(uint64_t *)(((uint64_t)ax_frame) + 0x8);  /* 0x101712558 */
    return (uint64_t)0;  /* 0x101712568 */
    if ((a0 != 0x5)) goto L_1017125c0;  /* 0x101712570 */
L_101712574:;
    if (((a0 >> 0x20) < 0x9)) goto L_1017125b8;  /* 0x10171257c */
L_101712580:;
    goto L_1017125a0;  /* 0x10171258c */
L_101712590:;
    if (((a3 + 0x8) + (w11 + 0x8) >= (a3 + (a0 >> 0x20)))) goto L_1017125b8;  /* 0x10171259c */
L_1017125a0:;
    if (((*(uint32_t *)((a3 + 0x8) + (w11 + 0x8))) != 0x6)) goto L_101712590;  /* 0x1017125a8 */
L_1017125ac:;
    *(uint64_t *)(0x1020f8000 + 0xa68) = *(uint64_t *)((a3 + 0x8) + (w11 + 0x8) + 0x108);  /* 0x1017125b0 */
    goto L_101712590;  /* 0x1017125b4 */
L_1017125b8:;
    *(uint8_t *)(a4) = 0x1;  /* 0x1017125bc */
L_1017125c0:;
    return (uint64_t)0;  /* 0x1017125c0 */
}

uint64_t sub_1017125c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017125c4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_1016fdee4(*(uint64_t *)(0x1020f8a30 + 0x60), a1, 0x1020f8a30, a3, a4, a5);  /* 0x1017125e4 */
    *(uint8_t *)(a2) = 0x1;  /* 0x1017125ec */
    return (uint64_t)t1;  /* 0x1017125f8 */
}

uint64_t sub_1017125fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017125fc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_1016fdee4(*(uint64_t *)(0x1020f8a38 + 0xc0), a1, 0x1020f8a38, a3, a4, a5);  /* 0x10171261c */
    *(uint8_t *)(a2) = 0x1;  /* 0x101712624 */
    return (uint64_t)t1;  /* 0x101712630 */
}

uint64_t sub_101712634(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101712634 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)_calloc(0x1, 0x30);  /* 0x10171265c */
L_101712678:;
    if ((*(uint64_t *)(0x1020f8b00) != 0)) goto L_101712678;  /* 0x101712684 */
L_101712688:;
    *(uint64_t *)(0x1020f8b00) = t1;  /* 0x101712690 */
    return (uint64_t)t1;  /* 0x1017126a0 */
}

uint64_t sub_1017126a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017126a4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
L_1017126c0:;
L_1017126c8:;
    t1 = (uint64_t)_strcmp(*(uint64_t *)(0x1020f8b00 + 0x8), a0);  /* 0x1017126d0 */
    if ((t1 != 0)) goto L_1017126c0;  /* 0x1017126d4 */
L_1017126d8:;
    if ((*(uint8_t *)(0x1020f8b00 + 0x20) == 0)) {
    L_1017126e0:;
        goto L_101712704;  /* 0x1017126e4 */
    L_1017126e8:;
        goto L_101712704;  /* 0x1017126ec */
    }
    /* indirect call through *(uint64_t *)(0x1020f8b00 + 0x10) */  /* 0x1017126f4 */
    *(uint64_t *)(0x1020f8b00 + 0x28) = 0x0;  /* 0x1017126f8 */
    *(uint8_t *)(0x1020f8b00 + 0x20) = 0x1;  /* 0x101712700 */
L_101712704:;
    return (uint64_t)0x0;  /* 0x10171270c */
}

uint64_t sub_101712710(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101712710 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    goto L_101712744;  /* 0x101712734 */
L_101712738:;
L_101712744:;
    /* ldr x0, [x220] (untracked base) */
    t1 = (uint64_t)_strcmp(x0, a0);  /* 0x101712750 */
    if ((t1 != 0)) goto L_101712738;  /* 0x101712754 */
L_101712758:;
    /* ldr x8, [x22 + 0x8] (untracked base) */
    /* indirect call through x0 */  /* 0x10171275c */
    if ((t1 == 0)) goto L_101712738;  /* 0x101712760 */
L_101712764:;
    goto L_101712778;  /* 0x101712770 */
L_101712774:;
L_101712778:;
    return (uint64_t)0x0;  /* 0x101712784 */
}

uint64_t sub_101712788(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101712788 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* indirect call through *(uint64_t *)(a1 + 0x8) */  /* 0x1017127b4 */
    if ((a0 == 0)) goto L_101712884;  /* 0x1017127b8 */
L_1017127bc:;
    if ((x21 == 0)) goto L_10171286c;  /* 0x1017127c4 */
L_1017127c8:;
L_1017127d8:;
L_1017127dc:;
L_1017127e4:;
    t1 = (uint64_t)_strcmp(*(uint64_t *)(0x1020f8b00 + 0x8), x21);  /* 0x1017127ec */
    if ((t1 != 0)) goto L_1017127dc;  /* 0x1017127f0 */
L_1017127f4:;
    if ((*(uint8_t *)(0x1020f8b00 + 0x20) == 0)) {
    L_1017127fc:;
        if ((*(uint64_t *)(0x1020f8b00 + 0x28) != 0)) {
        L_101712804:;
            goto L_101712844;  /* 0x101712804 */
        }
        /* indirect call through *(uint64_t *)(0x1020f8b00 + 0x10) */  /* 0x10171280c */
        *(uint64_t *)(0x1020f8b00 + 0x28) = t1;  /* 0x101712814 */
        *(uint8_t *)(0x1020f8b00 + 0x20) = 0x1;  /* 0x101712818 */
        if ((t1 == 0)) goto L_101712844;  /* 0x10171281c */
        }
    t2 = (uint64_t)_xpc_dictionary_set_uint64(a0, *(uint64_t *)(a1), t1);  /* 0x101712828 */
    if ((x21 != 0)) goto L_1017127d8;  /* 0x10171283c */
L_101712840:;
    goto L_101712888;  /* 0x101712840 */
L_101712844:;
    if ((*(uint64_t *)(0x1020f8000 + 0x678) == 0)) {
    L_101712858:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_101712880;  /* 0x101712868 */
    L_10171286c:;
        goto L_101712888;  /* 0x101712870 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_101712880:;
    t3 = sub_101712518(0x101921514, *(uint64_t *)(a1), t1, a3, a4, a5);  /* 0x101712880 */
L_101712884:;
L_101712888:;
    return (uint64_t)-1;  /* 0x1017128a0 */
    return (uint64_t)*(uint64_t *)(0x1020f8000 + 0x678);  /* 0x1017128ac */
}

uint64_t sub_1017128b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017128b0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    t1 = (uint64_t)_xpc_dictionary_create_empty(a0, a1, a2);  /* 0x1017128d4 */
    t2 = sub_101712788(t1, 0x10207a948, a2, a3, a4, a5);  /* 0x1017128e4 */
    if ((t2 != 0)) goto L_10171298c;  /* 0x1017128e8 */
L_1017128ec:;
    if ((x21 == 0)) goto L_101712990;  /* 0x1017128f0 */
L_1017128f4:;
L_101712900:;
    goto L_10171291c;  /* 0x101712908 */
L_10171290c:;
L_101712910:;
L_10171291c:;
    /* ldr x0, [x260] (untracked base) */
    t3 = (uint64_t)_strcmp(x0, x21);  /* 0x101712928 */
    if ((t3 != 0)) goto L_101712910;  /* 0x10171292c */
L_101712930:;
    /* ldr x8, [x26 + 0x8] (untracked base) */
    /* indirect call through x0 */  /* 0x101712934 */
    if (((t3 >> 0) & 1) == 0) goto L_10171290c;  /* 0x101712938 */
L_10171293c:;
    if ((*(uint64_t *)((0x10207ac58) + (0x8)) == 0)) goto L_101712960;  /* 0x101712940 */
L_101712944:;
    t4 = sub_101712788(t1, *(uint64_t *)((0x10207ac58) + (0x8)), a2, a3, a4, a5);  /* 0x101712948 */
    if ((t4 != 0)) goto L_101712984;  /* 0x10171294c */
L_101712950:;
    if ((x21 != 0)) goto L_101712900;  /* 0x101712958 */
L_10171295c:;
    goto L_101712990;  /* 0x10171295c */
L_101712960:;
    /* decoy store removed: slot never read */
    t5 = sub_101712518(0x10192152c, *(uint64_t *)((0x10207ac58) + (0x8)), a2, a3, a4, a5);  /* 0x101712980 */
L_101712984:;
    _xpc_release(t1, *(uint64_t *)((0x10207ac58) + (0x8)), a2);  /* 0x101712988 */
L_10171298c:;
L_101712990:;
    return (uint64_t)0x0;  /* 0x1017129ac */
}

uint64_t sub_1017129b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017129b0 */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    if ((*(uint64_t *)(0x1020f8000 + 0x9f8) == 0)) {
    L_1017129cc:;
        _munmap(*(uint64_t *)(0x1020f8000 + 0x9f8), *(uint64_t *)(0x1020f8000 + 0xa00), a2);  /* 0x1017129d4 */
    }
    if ((*(uint64_t *)(0x1020f8000 + 0xa08) == 0)) {
    L_1017129e4:;
        _free(*(uint64_t *)(0x1020f8000 + 0xa08));  /* 0x1017129e4 */
    }
    if (((*(uint32_t *)(0x1020f8000 + 0x9f0) >> 31) & 1) != 0) {
    L_1017129f4:;
        _close(*(uint32_t *)(0x1020f8000 + 0x9f0));  /* 0x1017129f4 */
    }
    if ((*(uint64_t *)(0x1020f8000 + 0xa70) == 0)) {
    L_101712a04:;
        t1 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xa70), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712a04 */
    }
    if ((*(uint64_t *)(0x1020f8000 + 0xa80) == 0)) {
    L_101712a14:;
        t2 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xa80), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712a14 */
    }
    if ((*(uint64_t *)(0x1020f8000 + 0xa88) == 0)) {
    L_101712a24:;
        t3 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xa88), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712a24 */
    }
    if ((*(uint64_t *)(0x1020f8000 + 0xa90) == 0)) goto L_101712a38;  /* 0x101712a30 */
L_101712a34:;
    t4 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xa90), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712a34 */
L_101712a38:;
    if ((*(uint64_t *)(0x1020f8000 + 0xa98) == 0)) goto L_101712a48;  /* 0x101712a40 */
L_101712a44:;
    t5 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xa98), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712a44 */
L_101712a48:;
    if ((*(uint64_t *)(0x1020f8000 + 0xaa0) == 0)) goto L_101712a58;  /* 0x101712a50 */
L_101712a54:;
    t6 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xaa0), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712a54 */
L_101712a58:;
    if ((*(uint64_t *)(0x1020f8000 + 0xaa8) == 0)) goto L_101712a68;  /* 0x101712a60 */
L_101712a64:;
    t7 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xaa8), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712a64 */
L_101712a68:;
    if ((*(uint64_t *)(0x1020f8000 + 0xad8) == 0)) goto L_101712a78;  /* 0x101712a70 */
L_101712a74:;
    t8 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xad8), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712a74 */
L_101712a78:;
    if ((*(uint64_t *)(0x1020f8000 + 0xae0) == 0)) goto L_101712a88;  /* 0x101712a80 */
L_101712a84:;
    t9 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xae0), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712a84 */
L_101712a88:;
    if ((*(uint64_t *)(0x1020f8000 + 0xae8) == 0)) goto L_101712a98;  /* 0x101712a90 */
L_101712a94:;
    t10 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xae8), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712a94 */
L_101712a98:;
    if ((*(uint64_t *)(0x1020f8000 + 0xaf0) == 0)) goto L_101712aa8;  /* 0x101712aa0 */
L_101712aa4:;
    t11 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xaf0), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712aa4 */
L_101712aa8:;
    if ((*(uint64_t *)(0x1020f8000 + 0xab0) == 0)) goto L_101712ab8;  /* 0x101712ab0 */
L_101712ab4:;
    t12 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xab0), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712ab4 */
L_101712ab8:;
    if ((*(uint64_t *)(0x1020f8000 + 0xad0) == 0)) goto L_101712ac8;  /* 0x101712ac0 */
L_101712ac4:;
    t13 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xad0), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712ac4 */
L_101712ac8:;
    if ((*(uint64_t *)(0x1020f8000 + 0xab8) == 0)) goto L_101712ad8;  /* 0x101712ad0 */
L_101712ad4:;
    t14 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xab8), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712ad4 */
L_101712ad8:;
    if ((*(uint64_t *)(0x1020f8000 + 0xaf8) == 0)) goto L_101712ae8;  /* 0x101712ae0 */
L_101712ae4:;
    t15 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xaf8), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712ae4 */
L_101712ae8:;
    if ((*(uint64_t *)(0x1020f8000 + 0xa18) == 0)) goto L_101712af8;  /* 0x101712af0 */
L_101712af4:;
    t16 = sub_1016f902c(*(uint64_t *)(0x1020f8000 + 0xa18), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712af4 */
L_101712af8:;
    goto L_101712b08;  /* 0x101712b00 */
L_101712b04:;
    _free(0);  /* 0x101712b04 */
L_101712b08:;
    if ((*(uint64_t *)(0x1020f8000 + 0xa40) == 0)) goto L_101712b18;  /* 0x101712b10 */
L_101712b14:;
    _free(*(uint64_t *)(0x1020f8000 + 0xa40));  /* 0x101712b14 */
L_101712b18:;
    if ((*(uint64_t *)(0x1020f8000 + 0xa48) == 0)) goto L_101712b28;  /* 0x101712b20 */
L_101712b24:;
    _free(*(uint64_t *)(0x1020f8000 + 0xa48));  /* 0x101712b24 */
L_101712b28:;
    if ((*(uint64_t *)(0x1020f8000 + 0xa50) == 0)) goto L_101712b38;  /* 0x101712b30 */
L_101712b34:;
    _free(*(uint64_t *)(0x1020f8000 + 0xa50));  /* 0x101712b34 */
L_101712b38:;
    if ((*(uint64_t *)(0x1020f8000 + 0xa58) == 0)) goto L_101712b48;  /* 0x101712b40 */
L_101712b44:;
    _free(*(uint64_t *)(0x1020f8000 + 0xa58));  /* 0x101712b44 */
L_101712b48:;
    goto L_101712b58;  /* 0x101712b50 */
L_101712b54:;
    _free(0);  /* 0x101712b54 */
L_101712b58:;
    if ((*(uint64_t *)(0x1020f8000 + 0xb00) == 0)) goto L_101712b74;  /* 0x101712b60 */
L_101712b64:;
    _free(*(uint64_t *)(0x1020f8000 + 0xb00));  /* 0x101712b68 */
    if ((x19 != 0)) goto L_101712b64;  /* 0x101712b70 */
L_101712b74:;
    *(uint64_t *)(0x1020f89f0 + 0x110) = 0;  /* 0x101712b7c */
    /* 0x101712b80: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1020f89f0 + 0xf0) = q0;  /* 0x101712b84 */
    *(uint64_t *)(0x1020f89f0 + 0xf8) = q0;  /* 0x101712b84 */
    *(uint64_t *)(0x1020f89f0 + 0xd0) = q0;  /* 0x101712b88 */
    *(uint64_t *)(0x1020f89f0 + 0xd8) = q0;  /* 0x101712b88 */
    *(uint64_t *)(0x1020f89f0 + 0xb0) = q0;  /* 0x101712b8c */
    *(uint64_t *)(0x1020f89f0 + 0xb8) = q0;  /* 0x101712b8c */
    *(uint64_t *)(0x1020f89f0 + 0x90) = q0;  /* 0x101712b90 */
    *(uint64_t *)(0x1020f89f0 + 0x98) = q0;  /* 0x101712b90 */
    *(uint64_t *)(0x1020f89f0 + 0x70) = q0;  /* 0x101712b94 */
    *(uint64_t *)(0x1020f89f0 + 0x78) = q0;  /* 0x101712b94 */
    *(uint64_t *)(0x1020f89f0 + 0x50) = q0;  /* 0x101712b98 */
    *(uint64_t *)(0x1020f89f0 + 0x58) = q0;  /* 0x101712b98 */
    *(uint64_t *)(0x1020f89f0 + 0x30) = q0;  /* 0x101712b9c */
    *(uint64_t *)(0x1020f89f0 + 0x38) = q0;  /* 0x101712b9c */
    *(uint64_t *)(0x1020f89f0 + 0x10) = q0;  /* 0x101712ba0 */
    *(uint64_t *)(0x1020f89f0 + 0x18) = q0;  /* 0x101712ba0 */
    *(uint64_t *)(0x1020f89f0) = q0;  /* 0x101712ba4 */
    return (uint64_t)x19;  /* 0x101712bb0 */
}

uint64_t sub_101712bb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101712bb4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x1019c7180, (((0xb3257e4d / 0x204aa5a3) & ~ (0xdcbccb70 ^ (0xb3257e4d / 0x204aa5a3)) & 0xfffffffd) != 0xc4197541 ? 1 : 0));  /* 0x101712d0c */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x101712d14 */
    return 0;  /* 0x101712d14 */
    /* decoy store removed: slot never read */
    if (((((0xde3a397c / 0xa99396ac) & 0xac4ed1d2) * 0xb906653d + 0xfca52a18) < 0x10fa039)) {
        goto L_101712d94;  /* 0x101712d7c */
        _dispatch_once(0x10207b050, 0x101931230, a2);  /* 0x101712d90 */
        _dispatch_once(0x10207b050, 0x101931230, a2);  /* 0x101712dfc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1019c71a0, 0x1));  /* table 1019c71a0, 54 entries */  /* 0x101712e10 */
        return 0;  /* 0x101712e10 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1019c71c0, 0x0));  /* table 1019c71c0, 50 entries */  /* 0x101712ee0 */
        return 0;  /* 0x101712ee0 */
        return (uint64_t)0;  /* 0x101712ef4 */
    }
    /* control continues at the address above */
L_101712d94:;  /* target 0x101712d94 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101712ef8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101712ef8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    t1 = sub_1001b0484(a0, a1, a2, a3, a4, a5);  /* 0x101712f48 */
    t2 = sub_1001b0484(t1, a1, a2, a3, a4, a5);  /* 0x101712f54 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0x128f88e05 / 0x576a73fb) ^ 0x3c8e9f23) > 0x9f02969b)) {
        t3 = ((0x27318f1eec40aba5 / 0x1a6b0edc) | 0xc8bd221e) * ((0x27318f1eec40aba5 / 0x1a6b0edc) & 0xfffffffe) + ((0x27318f1eec40aba5 / 0x1a6b0edc) & ~ 0xc8bd221e) * (0xc8bd221e & ~ (0x27318f1eec40aba5 / 0x1a6b0edc));  /* 0x1017130cc */
        /* decoy store removed: slot never read */
        if ((t3 == 0x3ca1766d)) {
            goto L_101713108;  /* 0x1017130f0 */
            _dispatch_once(0x10207b050, 0x101931230, a2);  /* 0x101713104 */
            t4 = ((((0x21c6dc1 / 0xbd3da96b) | 0x4e120509) ^ 0xb023ae7) & 0x4d3da590) | ((((0x21c6dc1 / 0xbd3da96b) | 0x4e120509) ^ 0xf4fdc518) & ~ 0x4d3da590);  /* 0x101713148 */
            _dispatch_once(0x10207b050, 0x101931230, a2);  /* 0x10171317c */
            /* decoy store removed: slot never read */
            t5 = ax_dispatch(0x1019c7200, ((t4 ^ 0xc016df7d) | ~ ((((0x21c6dc1 / 0xbd3da96b) | 0x4e120509) ^ 0xb023ae7) | ~ 0x8d2b7aed) != 0xcbcff5c ? 1 : 0));  /* 0x101713188 */
            ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x101713190 */
            return 0;  /* 0x101713190 */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            if (((((0x659acd5 / 0x17a50694) * 0x7bd655d3) ^ 0x4e016c6b) > 0xcd6456cf)) {
                return (uint64_t)0;  /* 0x101713274 */
            }
            /* control continues at the address above */
            }
        /* control continues at the address above */
    L_101713108:;  /* target 0x101713108 was not a block leader */
        /* control continues at the address above */
            }
    /* control continues at the address above */
}

uint64_t sub_101713278(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101713278 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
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
    ax_indirect_jump(ax_dispatch(0x1019c7230, 0x0));  /* table 1019c7230, 36 entries */  /* 0x101713390 */
    return 0;  /* 0x101713390 */
    return (uint64_t)a0;  /* 0x1017133a4 */
    _dispatch_once(0x10207b068, 0x1019316b8, a2);  /* 0x1017133b8 */
    t1 = (((0x5aba2316 / 0x4b261ba3) / 0x8aeda9b6) | 0xfd11e05d) * (((0x5aba2316 / 0x4b261ba3) / 0x8aeda9b6) & 0xfd11e05d) + (((0x5aba2316 / 0x4b261ba3) / 0x8aeda9b6) & ~ 0xfd11e05d) * (0xfd11e05d & ~ ((0x5aba2316 / 0x4b261ba3) / 0x8aeda9b6));  /* 0x1017133f0 */
    _dispatch_once(0x10207b068, 0x1019316b8, a2);  /* 0x101713420 */
    /* decoy store removed: slot never read */
    if (((t1 * 0x46a7b8bc) < 0x821dbc96)) goto L_101713438;  /* 0x101713434 */
    goto L_1017133a8;  /* 0x101713434 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + (0x1)));  /* runtime-computed target */  /* 0x101713530 */
    return 0;  /* 0x101713530 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + (0x1)));  /* runtime-computed target */  /* 0x1017135e8 */
    return 0;  /* 0x1017135e8 */
L_1017133a8:;  /* target 0x1017133a8 was not a block leader */
    /* control continues at the address above */
L_101713438:;  /* target 0x101713438 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1017135ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017135ec */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x100];
    /* decoy store removed: slot never read */
    t1 = ((((0xe90cb5d4 / 0xc9471f8a) | 0xfffffe0) & ~ ((0xe90cb5d4 / 0xc9471f8a) ^ 0xfffffe0) & 0x52405c20) == 0xf5563c7a ? 1 : 0);  /* 0x101713640 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = (((0x9084111f & ~ (0x12000b216 / 0x5aa2214)) | ((0x12000b216 / 0x5aa2214) & ~ 0x9084111f) ^ 0x85e26a9f) - 0x67730469) - 0x296f3462;  /* 0x101713718 */
    /* decoy store removed: slot never read */
    if (((t2 + 0x67730469) != 0x6de4c7b2)) goto L_10171373c;  /* 0x101713738 */
    goto L_1017136e8;  /* 0x101713738 */
    t3 = (0xd8141751 & ~ ((0x4525764d / 0x51fe6afe) / 0x5cfbae71)) | (((0x4525764d / 0x51fe6afe) / 0x5cfbae71) & ~ 0xd8141751) ^ 0xbc9118be;  /* 0x101713778 */
    t4 = ((t3 | ((0x4525764d / 0x51fe6afe) / 0x5cfbae71)) | ~ 0xa9178014) * ((t3 | ((0x4525764d / 0x51fe6afe) / 0x5cfbae71)) & ~ 0xa9178014);  /* 0x101713794 */
    t5 = ((t3 | ((0x4525764d / 0x51fe6afe) / 0x5cfbae71)) | 0xa9178014) * ((t3 | ((0x4525764d / 0x51fe6afe) / 0x5cfbae71)) & 0xa9178014) + t4;  /* 0x1017137a0 */
    /* decoy store removed: slot never read */
    if ((t5 != 0x12f98123)) goto L_1017137e8;  /* 0x1017137c4 */
    goto L_1017137d4;  /* 0x1017137c4 */
    return (uint64_t)ax_dispatch(0x1019c72a0, ((t2 + 0x67730469) != 0x6de4c7b2 ? 1 : 0));  /* 0x1017137d0 */
    t6 = (uint64_t)_dispatch_once(0x10207b070, 0x1019316f8, a2);  /* 0x1017137e4 */
    _dispatch_once(0x10207b070, 0x1019316f8, a2);  /* 0x1017137f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)));  /* runtime-computed target */  /* 0x10171380c */
    return 0;  /* 0x10171380c */
L_1017136e8:;  /* target 0x1017136e8 was not a block leader */
    /* control continues at the address above */
L_10171373c:;  /* target 0x10171373c was not a block leader */
    /* control continues at the address above */
L_1017137d4:;  /* target 0x1017137d4 was not a block leader */
    /* control continues at the address above */
L_1017137e8:;  /* target 0x1017137e8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101713810(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101713810 */
{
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008882e017138cc);  /* runtime-computed target */  /* 0x1017138b4 */
    return 0;  /* 0x1017138b4 */
    _dispatch_once(0x10207b050, 0x101931230, a2);  /* 0x1017138c8 */
    _dispatch_once(0x10207b050, 0x101931230, a2);  /* 0x10171392c */
    /* decoy store removed: slot never read */
    if (((((0x5edc9af6 / 0xb18f0d45) + 0xe8e9d70b) ^ 0x91aae428) > 0x5e7aa3f8)) goto L_101713944;  /* 0x101713940 */
    goto L_1017138cc;  /* 0x101713940 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((0x13f38f8ecfb7157 / 0x6267262e) < 0x9c9e5470)) goto L_101713a10;  /* 0x101713a0c */
    goto L_1017139c8;  /* 0x101713a0c */
    return (uint64_t)0;  /* 0x101713a1c */
L_1017138cc:;  /* target 0x1017138cc was not a block leader */
    /* control continues at the address above */
L_101713944:;  /* target 0x101713944 was not a block leader */
    /* control continues at the address above */
L_1017139c8:;  /* target 0x1017139c8 was not a block leader */
    /* control continues at the address above */
L_101713a10:;  /* target 0x101713a10 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101713a20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101713a20 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x1019c7320, ((((((0xa012d66a / 0x8a46f1cd) - 0x1a12869b) + 0x80ea69f8) - 0xa83b9595) + 0x16a3eefdb) < 0xad11f071 ? 1 : 0));  /* 0x101713b60 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x101713b68 */
    return 0;  /* 0x101713b68 */
    _dispatch_once(0x10207b070, 0x1019316f8, a2);  /* 0x101713b7c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x1019c7340 */  /* 0x101713c2c */
        case 0: goto L_101713bf4;
        case 1: goto L_101713c30;
    }
    return (uint64_t)0;  /* 0x101713c38 */
L_101713bf4:;  /* target 0x101713bf4 was not a block leader */
    /* control continues at the address above */
L_101713c30:;  /* target 0x101713c30 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101713c3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101713c3c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1008faa74(a0, a1, a2, a3, a4, a5);  /* 0x101713ce8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1008fab64(t1, a1, a2, a3, a4, a5);  /* 0x101713d14 */
    t3 = sub_1008fa994(t2, a1, a2, a3, a4, a5);  /* 0x101713d1c */
    t4 = ((0xc0800439 / 0x528296e7) | 0x8ce0a02b) * ((0xc0800439 / 0x528296e7) & 0x8ce0a02b) + ((0xc0800439 / 0x528296e7) | ~ 0x8ce0a02b) * ((0xc0800439 / 0x528296e7) & ~ 0x8ce0a02b);  /* 0x101713d68 */
    /* decoy store removed: slot never read */
    if ((t4 == 0xf45f6939)) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c3f128, 0x1));  /* table 101c3f128, 64 entries */  /* 0x101713dc4 */
        return 0;  /* 0x101713dc4 */
        _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101713dd8 */
        _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101713e58 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x54)) + ((((0x4c398d41 / 0x1ba40fc7) / 0x2a93d417) == 0xa751ac7 ? 1 : 0))));  /* runtime-computed target */  /* 0x101713e6c */
        return 0;  /* 0x101713e6c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if (((0xd3ef7ffb / 0x295572a8) > 0x945de5ca)) {
            return (uint64_t)0;  /* 0x101713f48 */
        }
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_101713f4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101713f4c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    t1 = sub_1008faa3c(a0, a1, a2, a3, a4, a5);  /* 0x101713f88 */
    t2 = sub_1008faa5c(t1, a1, a2, a3, a4, a5);  /* 0x101713fbc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1008faa08(t2, a1, a2, a3, a4, a5);  /* 0x101714004 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_1008fab30(t3, a1, a2, a3, a4, a5);  /* 0x10171402c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f178, 0x0));  /* table 101c3f178, 64 entries */  /* 0x1017140a4 */
    return 0;  /* 0x1017140a4 */
    /* decoy store removed: slot never read */
    if ((((((0x9d29421c / 0x9b3290f0) + 0x42901aa1) / 0x7dd3f48) / 0xfe304339) != 0x27d0ed9e)) goto L_101714120;  /* 0x101714108 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x10171411c */
    t5 = (((0x8c539fcd0e176d52 / 0x865adab6) | 0xa15fc72) & ~ 0x1fe8ad4b) - (0x1fe8ad4b & ~ ((0x8c539fcd0e176d52 / 0x865adab6) | 0xa15fc72));  /* 0x101714154 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101714178 */
    /* decoy store removed: slot never read */
    if ((t5 > 0xcafa2bfc)) goto L_101714190;  /* 0x10171418c */
    goto L_101714120;  /* 0x10171418c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f1b8, 0x0));  /* table 101c3f1b8, 64 entries */  /* 0x101714248 */
    return 0;  /* 0x101714248 */
    return (uint64_t)0;  /* 0x101714258 */
L_101714120:;  /* target 0x101714120 was not a block leader */
    /* control continues at the address above */
L_101714190:;  /* target 0x101714190 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10171425c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171425c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    t1 = sub_1008faa50(a0, a1, a2, a3, a4, a5);  /* 0x1017142b0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1008fa994(t1, a1, a2, a3, a4, a5);  /* 0x101714330 */
    /* decoy store removed: slot never read */
    if (((0x14d4a31da / 0x7ed6a81a) > 0x2ca75aa4)) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c3f1e8, 0x0));  /* table 101c3f1e8, 64 entries */  /* 0x101714410 */
        return 0;  /* 0x101714410 */
        _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101714424 */
        _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101714468 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c3f1f8, 0x1));  /* table 101c3f1f8, 64 entries */  /* 0x10171447c */
        return 0;  /* 0x10171447c */
        return (uint64_t)0;  /* 0x10171448c */
    }
    /* control continues at the address above */
}

uint64_t sub_101714490(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101714490 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x190];
    /* decoy store removed: slot never read */
    t1 = sub_1008faa50(a0, a1, a2, a3, a4, a5);  /* 0x1017144ec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1008faaf4(t1, a1, a2, a3, a4, a5);  /* 0x101714510 */
    /* decoy store removed: slot never read */
    t3 = sub_1008fa9e4(t2, a1, a2, a3, a4, a5);  /* 0x101714528 */
    /* decoy store removed: slot never read */
    t4 = sub_1008fa9c0(t3, a1, a2, a3, a4, a5);  /* 0x101714540 */
    /* decoy store removed: slot never read */
    t5 = sub_1008faa68(t4, a1, a2, a3, a4, a5);  /* 0x101714558 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t6 = sub_1008fab14(t5, a1, a2, a3, a4, a5);  /* 0x101714574 */
    t7 = sub_1008faabc(t6, a1, a2, a3, a4, a5);  /* 0x101714580 */
    /* decoy store removed: slot never read */
    if (((0x3c42e000 / 0xd5478d76) > 0x5d2067eb)) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c3f228, 0x0));  /* table 101c3f228, 64 entries */  /* 0x101714634 */
        return 0;  /* 0x101714634 */
        return (uint64_t)t7;  /* 0x101714648 */
        _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171465c */
        _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x1017146a8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x84)) + (0x0)));  /* runtime-computed target */  /* 0x1017146bc */
        return 0;  /* 0x1017146bc */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t8 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x174)) + ((((0x40084184 / 0x4427655a) & ~ (0xe04a8e44 ^ (0x40084184 / 0x4427655a)) / 0xfc3c32e9) > 0xf4dff6fc ? 1 : 0)));  /* 0x101714768 */
        ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x101714770 */
        return 0;  /* 0x101714770 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (0x0)));  /* runtime-computed target */  /* 0x101714844 */
        return 0;  /* 0x101714844 */
    }
    /* control continues at the address above */
}

uint64_t sub_101714848(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101714848 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1008fa9d4(a0, a1, a2, a3, a4, a5);  /* 0x101714894 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1008fa96c(t1, a1, a2, a3, a4, a5);  /* 0x1017148b0 */
    /* decoy store removed: slot never read */
    t3 = sub_1008faa94(t2, a1, a2, a3, a4, a5);  /* 0x1017148c8 */
    t4 = sub_1008fa934(t3, a1, a2, a3, a4, a5);  /* 0x1017148d0 */
    /* decoy store removed: slot never read */
    if ((((0x380dac2517b19419 / 0x443b973d) / 0xc2d6ec46) != 0x44dfbffc)) goto L_101714b24;  /* 0x101714958 */
    goto L_101714b10;  /* 0x101714958 */
    return (uint64_t)t4;  /* 0x101714970 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x120)) + (0x1)));  /* runtime-computed target */  /* 0x101714a44 */
    return 0;  /* 0x101714a44 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + (0x1)));  /* runtime-computed target */  /* 0x101714b0c */
    return 0;  /* 0x101714b0c */
    _dispatch_once(0x10207b260, 0x1019319a8, 0x8084);  /* 0x101714b20 */
    _dispatch_once(0x10207b260, 0x1019319a8, 0x8084);  /* 0x101714b88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) + (0x0)));  /* runtime-computed target */  /* 0x101714b9c */
    return 0;  /* 0x101714b9c */
L_101714b10:;  /* target 0x101714b10 was not a block leader */
    /* control continues at the address above */
L_101714b24:;  /* target 0x101714b24 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101714ba0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101714ba0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    t1 = sub_1008fab24(a0, a1, a2, a3, a4, a5);  /* 0x101714bcc */
    /* decoy store removed: slot never read */
    t2 = sub_1008fa9d4(t1, a1, a2, a3, a4, a5);  /* 0x101714be4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1008fab8c(t2, a1, a2, a3, a4, a5);  /* 0x101714c00 */
    /* decoy store removed: slot never read */
    t4 = sub_1008fa954(t3, a1, a2, a3, a4, a5);  /* 0x101714c18 */
    t5 = sub_1008fa9a0(t4, a1, a2, a3, a4, a5);  /* 0x101714c20 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f2e8, 0x0));  /* table 101c3f2e8, 64 entries */  /* 0x101714ca0 */
    return 0;  /* 0x101714ca0 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101714cb4 */
    /* 0x101714ce0: eon w8, w8, w21 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101714d2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x94)) + (0x1)));  /* runtime-computed target */  /* 0x101714d40 */
    return 0;  /* 0x101714d40 */
    t6 = (((0xffffffff75d91dd3 / 0x2c13595f) | 0xaf549eda) & ~ ((0xffffffff75d91dd3 / 0x2c13595f) & ~ 0xaf549eda) < 0x5eae7f3a ? 1 : 0);  /* 0x101714da0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x64)) + ((((0x28f950a5ec8e3011 / 0xedb18006) | 0xa916bed4) > 0xb98dcda3 ? 1 : 0))));  /* runtime-computed target */  /* 0x101714e00 */
    return 0;  /* 0x101714e00 */
    /* decoy store removed: slot never read */
    t7 = ((0xa3649ee3 / 0x774d2e96) | 0xa29ac326) & ~ ((0xa3649ee3 / 0x774d2e96) ^ 0xa29ac326) & ~ (0x98a8afaa ^ ((0xa3649ee3 / 0x774d2e96) | 0xa29ac326) & ~ ((0xa3649ee3 / 0x774d2e96) ^ 0xa29ac326));  /* 0x101714e90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x34)) + (((t7 + 0xded3e852) != 0xd3bdadb4 ? 1 : 0))));  /* runtime-computed target */  /* 0x101714eb8 */
    return 0;  /* 0x101714eb8 */
    return (uint64_t)0;  /* 0x101714ecc */
}

uint64_t sub_101714ed0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101714ed0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    t1 = sub_1008fab24(a0, a1, a2, a3, a4, a5);  /* 0x101714efc */
    /* decoy store removed: slot never read */
    t2 = sub_1008fa9d4(t1, a1, a2, a3, a4, a5);  /* 0x101714f14 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1008fa96c(t2, a1, a2, a3, a4, a5);  /* 0x101714f30 */
    /* decoy store removed: slot never read */
    t4 = sub_1008faa94(t3, a1, a2, a3, a4, a5);  /* 0x101714f48 */
    t5 = sub_1008fa934(t4, a1, a2, a3, a4, a5);  /* 0x101714f50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f348, 0x0));  /* table 101c3f348, 64 entries */  /* 0x101714fe4 */
    return 0;  /* 0x101714fe4 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101714ff8 */
    t6 = (((0x10bcc9670 / 0x7962860f) | 0x813993b) + (0x5fd84038 | ~ ((0x10bcc9670 / 0x7962860f) | 0x813993b)) != 0x7233bf1f ? 1 : 0);  /* 0x101715034 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101715048 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x64)) + (t6)));  /* runtime-computed target */  /* 0x10171505c */
    return 0;  /* 0x10171505c */
    /* decoy store removed: slot never read */
    t7 = ((((0x390c7e8e / 0x2837a532) | 0x6d741926) & ~ ((0x390c7e8e / 0x2837a532) & ~ 0x6d741926) + 0x66fd0228) - 0xce028858) - 0x66fd0228;  /* 0x1017150fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x34)) + (((t7 * 0x55f6c5e6) == 0x37cea07b ? 1 : 0))));  /* runtime-computed target */  /* 0x10171511c */
    return 0;  /* 0x10171511c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4)) + (0x0)));  /* runtime-computed target */  /* 0x1017151ec */
    return 0;  /* 0x1017151ec */
    return (uint64_t)0;  /* 0x101715200 */
}

uint64_t sub_101715204(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101715204 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    t1 = sub_1008fab24(a0, a1, a2, a3, a4, a5);  /* 0x101715230 */
    /* decoy store removed: slot never read */
    t2 = sub_1008fa9d4(t1, a1, a2, a3, a4, a5);  /* 0x101715248 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1008fab8c(t2, a1, a2, a3, a4, a5);  /* 0x101715264 */
    /* decoy store removed: slot never read */
    t4 = sub_1008fa954(t3, a1, a2, a3, a4, a5);  /* 0x10171527c */
    t5 = sub_1008fa9a0(t4, a1, a2, a3, a4, a5);  /* 0x101715284 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0x77f1f75f / 0xaef463b6) + 0x443e9d65) < 0xeb17fb70)) goto L_1017154b8;  /* 0x101715300 */
    goto L_1017154a4;  /* 0x101715300 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x64)) + (((0xecedc4e7665f549c / 0x6163db2d) > 0xd5c4c056 ? 1 : 0))));  /* runtime-computed target */  /* 0x1017153d0 */
    return 0;  /* 0x1017153d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x34)) + (((0x3cca0442055c0627 / 0xbb3afd87) > 0xf79936bd ? 1 : 0))));  /* runtime-computed target */  /* 0x10171548c */
    return 0;  /* 0x10171548c */
    return (uint64_t)t5;  /* 0x1017154a0 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x1017154b4 */
    t6 = ((0x2094049d & ~ (0x180924f2e0e6e2aa / 0xc559b6f1)) | ((0x180924f2e0e6e2aa / 0xc559b6f1) & ~ 0x2094049d) ^ 0xdfabfd33) | ~ ((0x180924f2e0e6e2aa / 0xc559b6f1) | ~ 0xff3ff9ae);  /* 0x1017154fc */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101715520 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x94)) + ((t6 > 0x844cb119 ? 1 : 0))));  /* runtime-computed target */  /* 0x101715534 */
    return 0;  /* 0x101715534 */
L_1017154a4:;  /* target 0x1017154a4 was not a block leader */
    /* control continues at the address above */
L_1017154b8:;  /* target 0x1017154b8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101715538(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101715538 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    t1 = sub_1008faa3c(a0, a1, a2, a3, a4, a5);  /* 0x101715578 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1008faa74(t1, a1, a2, a3, a4, a5);  /* 0x1017155e4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1008fab64(t2, a1, a2, a3, a4, a5);  /* 0x101715610 */
    t4 = sub_1008fa994(t3, a1, a2, a3, a4, a5);  /* 0x101715618 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f418, 0x0));  /* table 101c3f418, 64 entries */  /* 0x101715678 */
    return 0;  /* 0x101715678 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008162e017156ac);  /* runtime-computed target */  /* 0x101715694 */
    return 0;  /* 0x101715694 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x1017156a8 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x1017156f0 */
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x54)) + (((((0xd9e863 / 0xb737a18d) | 0x8320566b) + 0x9696cd55) == 0xef258137 ? 1 : 0)));  /* 0x1017156fc */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x101715704 */
    return 0;  /* 0x101715704 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((0x6c2e5293 / 0x5f64f614) != 0x80b17cb1)) goto L_1017157ac;  /* 0x1017157a8 */
    goto L_101715780;  /* 0x1017157a8 */
    return (uint64_t)0;  /* 0x1017157b8 */
L_101715780:;  /* target 0x101715780 was not a block leader */
    /* control continues at the address above */
L_1017157ac:;  /* target 0x1017157ac was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1017157bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017157bc */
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
    t1 = sub_1008fa9a0(a0, a1, a2, a3, a4, a5);  /* 0x101715838 */
    /* decoy store removed: slot never read */
    t2 = 0x2f010245 & ~ (((0x444837f7 / 0xc92a4fc6) / 0x265cd69) | ~ 0xef890252) & ~ (((0x444837f7 / 0xc92a4fc6) / 0x265cd69) & ~ 0xef890252);  /* 0x101715884 */
    t3 = sub_1008faae4(t1, a1, a2, a3, a4, a5);  /* 0x101715890 */
    ax_indirect_jump(ax_dispatch(0x101c3f468, t2));  /* table 101c3f468, 64 entries */  /* 0x1017158a0 */
    return 0;  /* 0x1017158a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f498, 0x1));  /* table 101c3f498, 64 entries */  /* 0x10171595c */
    return 0;  /* 0x10171595c */
    return (uint64_t)t3;  /* 0x10171596c */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101715980 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x1017159d8 */
    /* decoy store removed: slot never read */
    if (((0x8d22ec7e62128eb / 0x62ad55a5) != 0x27421bd1)) {
        goto L_101715970;  /* 0x1017159ec */
    }
    /* control continues at the address above */
L_101715970:;  /* target 0x101715970 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1017159f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017159f0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ((((0x426c262 / 0x769953bc) | ~ 0x5d33ff53) & ~ ((0x426c262 / 0x769953bc) & ~ 0x5d33ff53) & 0x707c7641) < 0xc03de712 ? 1 : 0);  /* 0x101715b54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f4b8, t1));  /* table 101c3f4b8, 64 entries */  /* 0x101715b68 */
    return 0;  /* 0x101715b68 */
    _dispatch_once(0x10207b280, 0x101931c88, a2);  /* 0x101715b7c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f4d8, 0x1));  /* table 101c3f4d8, 64 entries */  /* 0x101715c24 */
    return 0;  /* 0x101715c24 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0x75415cfd / 0x83a55b45) / 0xda51e503) < 0x5daa2fd0)) goto L_101715cfc;  /* 0x101715cf8 */
    goto L_101715cc0;  /* 0x101715cf8 */
    return (uint64_t)0;  /* 0x101715d04 */
L_101715cc0:;  /* target 0x101715cc0 was not a block leader */
    /* control continues at the address above */
L_101715cfc:;  /* target 0x101715cfc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101715d08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101715d08 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x120];
    /* decoy store removed: slot never read */
    t1 = (0x4ef192f6 & ~ ((0xcfa8e9d3 / 0xab1eab50) | 0x4b9c0190)) | (((0xcfa8e9d3 / 0xab1eab50) | 0x4b9c0190) & ~ 0x4ef192f6) ^ 0x3ee406af;  /* 0x101715d6c */
    t2 = sub_1008faae4(a0, a1, a2, a3, a4, a5);  /* 0x101715d84 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1008fa9ac(t2, a1, a2, a3, a4, a5);  /* 0x101715de8 */
    /* decoy store removed: slot never read */
    t4 = sub_1008faa68(t3, a1, a2, a3, a4, a5);  /* 0x101715e00 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1008faabc(t4, a1, a2, a3, a4, a5);  /* 0x101715e34 */
    t6 = ((0x54b010df & ~ (0x66b4aace6dbf849 / 0x7583d64a)) | ((0x66b4aace6dbf849 / 0x7583d64a) & ~ 0x54b010df) > 0x726e3a75 ? 1 : 0);  /* 0x101715e94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f518, t6));  /* table 101c3f518, 64 entries */  /* 0x101715ea8 */
    return 0;  /* 0x101715ea8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f528, 0x1));  /* table 101c3f528, 64 entries */  /* 0x101715f2c */
    return 0;  /* 0x101715f2c */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101715f40 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101715f9c */
    /* decoy store removed: slot never read */
    if (((0x2b30a02c0 / 0x8070610c) == 0xcb863652)) {
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x64)) + (0x1)));  /* runtime-computed target */  /* 0x101716068 */
        return 0;  /* 0x101716068 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t7 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x34)) + (((((0xccb1a3b1 / 0x9553e1ac) / 0x27ac49ea) / 0x84fb7e2b) < 0xabf24c0f ? 1 : 0)));  /* 0x1017160f8 */
        ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x101716100 */
        return 0;  /* 0x101716100 */
        return (uint64_t)0;  /* 0x101716114 */
    }
    /* control continues at the address above */
}

uint64_t sub_101716118(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101716118 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x120];
    /* decoy store removed: slot never read */
    t1 = sub_1008faa50(a0, a1, a2, a3, a4, a5);  /* 0x10171618c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1008faaf4(t1, a1, a2, a3, a4, a5);  /* 0x1017161b0 */
    /* decoy store removed: slot never read */
    t3 = sub_1008fa9e4(t2, a1, a2, a3, a4, a5);  /* 0x1017161c8 */
    /* decoy store removed: slot never read */
    t4 = sub_1008fa9c0(t3, a1, a2, a3, a4, a5);  /* 0x1017161e0 */
    /* decoy store removed: slot never read */
    t5 = sub_1008faa68(t4, a1, a2, a3, a4, a5);  /* 0x1017161f8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t6 = sub_1008fab14(t5, a1, a2, a3, a4, a5);  /* 0x101716214 */
    t7 = sub_1008faabc(t6, a1, a2, a3, a4, a5);  /* 0x101716224 */
    /* decoy store removed: slot never read */
    if (((0xdfffffff / 0xdc89cd4b) == 0xe524b694)) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x8008af2d017162b4);  /* runtime-computed target */  /* 0x10171629c */
        return 0;  /* 0x10171629c */
        _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x1017162b0 */
        _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x10171630c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x84)) + (0x1)));  /* runtime-computed target */  /* 0x101716320 */
        return 0;  /* 0x101716320 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x54)) + (((0xffffffffbc46d066 / 0xe2904fca) < 0x3d41b61a ? 1 : 0))));  /* runtime-computed target */  /* 0x101716428 */
        return 0;  /* 0x101716428 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x24)) + (0x0)));  /* runtime-computed target */  /* 0x101716500 */
        return 0;  /* 0x101716500 */
        return (uint64_t)0;  /* 0x101716514 */
    }
    /* control continues at the address above */
}

uint64_t sub_101716518(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101716518 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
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
    t1 = sub_1008fa994(a0, a1, a2, a3, a4, a5);  /* 0x1017165f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f618, 0x1));  /* table 101c3f618, 64 entries */  /* 0x101716664 */
    return 0;  /* 0x101716664 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101716678 */
    return (uint64_t)0;  /* 0x101716684 */
}

uint64_t sub_101716688(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101716688 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    t1 = sub_1008faa1c(a0, a1, a2, a3, a4, a5);  /* 0x1017166e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1008fa994(t1, a1, a2, a3, a4, a5);  /* 0x101716784 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f638, 0x1));  /* table 101c3f638, 64 entries */  /* 0x101716800 */
    return 0;  /* 0x101716800 */
    _dispatch_once(0x10207b288, 0x101931ca8, a2);  /* 0x101716814 */
    /* decoy store removed: slot never read */
    t3 = ((0xffffffffb35b6c8d / 0x3a576dae) | 0xb84b1729) * ((0xffffffffb35b6c8d / 0x3a576dae) & 0xb84b1729) + ((0xffffffffb35b6c8d / 0x3a576dae) & ~ 0xb84b1729) * (0xb84b1729 & ~ (0xffffffffb35b6c8d / 0x3a576dae));  /* 0x1017168bc */
    /* decoy store removed: slot never read */
    if (((t3 & 0xcf1bbd73) > 0xb865da07)) {
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c3f678, 0x1));  /* table 101c3f678, 64 entries */  /* 0x1017169c4 */
        return 0;  /* 0x1017169c4 */
        return (uint64_t)0;  /* 0x1017169d0 */
    }
    /* control continues at the address above */
}

uint64_t sub_1017169d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017169d4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    t1 = sub_1008fab78(a0, a1, a2, a3, a4, a5);  /* 0x101716a10 */
    t2 = sub_1008faa1c(t1, a1, a2, a3, a4, a5);  /* 0x101716a34 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1008fab50(t2, a1, a2, a3, a4, a5);  /* 0x101716a5c */
    /* decoy store removed: slot never read */
    t4 = sub_1008fab3c(t3, a1, a2, a3, a4, a5);  /* 0x101716a74 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1008fab04(t4, a1, a2, a3, a4, a5);  /* 0x101716a90 */
    /* decoy store removed: slot never read */
    t6 = sub_1008fa994(t5, a1, a2, a3, a4, a5);  /* 0x101716aa8 */
    /* decoy store removed: slot never read */
    if (((0x65597970 / 0x59cdc5dd) < 0x5c978f8e)) goto L_101716b00;  /* 0x101716afc */
    goto L_101716acc;  /* 0x101716afc */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101716b10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x54)) + ((((0xe876090c / 0x5acfb717) + 0x7130ac48) == 0x176eae6b ? 1 : 0))));  /* runtime-computed target */  /* 0x101716bdc */
    return 0;  /* 0x101716bdc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f6d8, 0x0));  /* table 101c3f6d8, 64 entries */  /* 0x101716ca8 */
    return 0;  /* 0x101716ca8 */
    return (uint64_t)0x21123091;  /* 0x101716cb4 */
L_101716acc:;  /* target 0x101716acc was not a block leader */
    /* control continues at the address above */
L_101716b00:;  /* target 0x101716b00 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101716cb8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101716cb8 */
{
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
    /* decoy store removed: slot never read */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101716d2c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f6f8, 0x1));  /* table 101c3f6f8, 64 entries */  /* 0x101716df4 */
    return 0;  /* 0x101716df4 */
    return (uint64_t)0;  /* 0x101716e00 */
}

uint64_t sub_101716e04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101716e04 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x190];
    /* decoy store removed: slot never read */
    t1 = sub_1008faa50(a0, a1, a2, a3, a4, a5);  /* 0x101716e70 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1008fa9ac(t1, a1, a2, a3, a4, a5);  /* 0x101716ed8 */
    /* decoy store removed: slot never read */
    t3 = sub_1008faa68(t2, a1, a2, a3, a4, a5);  /* 0x101716ef0 */
    /* decoy store removed: slot never read */
    t4 = sub_1008faac8(t3, a1, a2, a3, a4, a5);  /* 0x101716f08 */
    t5 = sub_1008faabc(t4, a1, a2, a3, a4, a5);  /* 0x101716f10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f718, 0x0));  /* table 101c3f718, 64 entries */  /* 0x101716f5c */
    return 0;  /* 0x101716f5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80089b3501716fb8);  /* runtime-computed target */  /* 0x101716f88 */
    return 0;  /* 0x101716f88 */
    return (uint64_t)t5;  /* 0x101716fa0 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101716fb4 */
    t6 = ((0x42aa6049 / 0x2cadfc78) | 0x1b707cb9) * ((0x42aa6049 / 0x2cadfc78) & 0x1b707cb9) + ((0x42aa6049 / 0x2cadfc78) | ~ 0x1b707cb9) * ((0x42aa6049 / 0x2cadfc78) & ~ 0x1b707cb9);  /* 0x101716fe4 */
    t7 = ((t6 + (t6 ^ 0x51759a1e)) - (t6 & ~ 0x51759a1e) + 0xee06192c) - ((t6 + (t6 ^ 0x51759a1e)) - (t6 & ~ 0x51759a1e) & 0xee06192c);  /* 0x101717000 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101717024 */
    /* decoy store removed: slot never read */
    if ((t7 != 0x53a09660)) goto L_10171703c;  /* 0x101717038 */
    goto L_101716fa4;  /* 0x101717038 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x174)) + (0x1)));  /* runtime-computed target */  /* 0x1017170f0 */
    return 0;  /* 0x1017170f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (0x0)));  /* runtime-computed target */  /* 0x1017171a0 */
    return 0;  /* 0x1017171a0 */
L_101716fa4:;  /* target 0x101716fa4 was not a block leader */
    /* control continues at the address above */
L_10171703c:;  /* target 0x10171703c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1017171a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017171a4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    t1 = sub_1008fa980(a0, a1, a2, a3, a4, a5);  /* 0x101717214 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1008faaa0(t1, a1, a2, a3, a4, a5);  /* 0x1017172cc */
    t3 = sub_1008fa994(t2, a1, a2, a3, a4, a5);  /* 0x1017172dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f798, 0x0));  /* table 101c3f798, 64 entries */  /* 0x101717348 */
    return 0;  /* 0x101717348 */
    t4 = (0x51eb7d2a / 0xe46328ef) + ((0x51eb7d2a / 0xe46328ef) ^ 0x75ba677b) - ((0x51eb7d2a / 0xe46328ef) & ~ 0x75ba677b) & 0xde8726fe;  /* 0x1017173a4 */
    t5 = (0x51eb7d2a / 0xe46328ef) + ((0x51eb7d2a / 0xe46328ef) ^ 0x75ba677b) - ((0x51eb7d2a / 0xe46328ef) & ~ 0x75ba677b) & ~ 0xde8726fe;  /* 0x1017173a8 */
    /* decoy store removed: slot never read */
    if ((((t4 | t5) / 0x995b79ba) > 0xe8c7647e)) {
        goto L_1017175a4;  /* 0x1017173e0 */
        /* decoy store removed: slot never read */
        t6 = 0x5c179a4f & ~ ((((((0x8dfd29da / 0xfb88f13d) ^ 0xd28f90eb) + 0x545ae12d) - 0xb4b64c0c) - 0x545ae12d) ^ 0x5c179a4f) - 0x5c179a4f;  /* 0x10171748c */
        t7 = (((((((0x8dfd29da / 0xfb88f13d) ^ 0xd28f90eb) + 0x545ae12d) - 0xb4b64c0c) - 0x545ae12d) + t6) > 0xa9a1de70 ? 1 : 0);  /* 0x101717498 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c3f7d8, t7));  /* table 101c3f7d8, 64 entries */  /* 0x1017174ac */
        return 0;  /* 0x1017174ac */
        /* decoy store removed: slot never read */
        t8 = ((((0x6b74a28a / 0x8e19a96) * 0xc1041a2e) & 0x27ad3e21) | (((0x6b74a28a / 0x8e19a96) * 0xc1041a2e) & ~ 0x27ad3e21) == 0xe1ca9e2e ? 1 : 0);  /* 0x10171755c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c3f7f8, t8));  /* table 101c3f7f8, 64 entries */  /* 0x101717570 */
        return 0;  /* 0x101717570 */
        return (uint64_t)t3;  /* 0x10171758c */
        _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x1017175a0 */
        _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x1017175fc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c3f7b8, 0x1));  /* table 101c3f7b8, 64 entries */  /* 0x101717610 */
        return 0;  /* 0x101717610 */
    }
    /* control continues at the address above */
L_1017175a4:;  /* target 0x1017175a4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101717614(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101717614 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x190];
    /* decoy store removed: slot never read */
    t1 = sub_1008faae4(a0, a1, a2, a3, a4, a5);  /* 0x10171768c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1008faaf4(t1, a1, a2, a3, a4, a5);  /* 0x1017176ac */
    /* decoy store removed: slot never read */
    t3 = sub_1008fa9e4(t2, a1, a2, a3, a4, a5);  /* 0x1017176c4 */
    /* decoy store removed: slot never read */
    t4 = sub_1008fa9c0(t3, a1, a2, a3, a4, a5);  /* 0x1017176dc */
    /* decoy store removed: slot never read */
    t5 = sub_1008faa68(t4, a1, a2, a3, a4, a5);  /* 0x1017176f4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t6 = sub_1008fab14(t5, a1, a2, a3, a4, a5);  /* 0x101717710 */
    t7 = sub_1008faabc(t6, a1, a2, a3, a4, a5);  /* 0x10171771c */
    /* decoy store removed: slot never read */
    if (((0x36ce413c8929180d / 0xa4b7a259) < 0xd15cc54c)) goto L_101717774;  /* 0x101717770 */
    goto L_10171773c;  /* 0x101717770 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f828, 0x1));  /* table 101c3f828, 64 entries */  /* 0x101717810 */
    return 0;  /* 0x101717810 */
    return (uint64_t)t7;  /* 0x101717824 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101717838 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101717894 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x84)) + (0x1)));  /* runtime-computed target */  /* 0x1017178a8 */
    return 0;  /* 0x1017178a8 */
    /* decoy store removed: slot never read */
    t8 = (((0x258549a1cf7401b0 / 0xb649337f) & 0x70a2b6cd) | ~ ((0x258549a1cf7401b0 / 0xb649337f) | 0x70a2b6cd) + 0x4a001dd3) - 0xe4bf9bcc;  /* 0x101717940 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x174)) + (((t8 - 0x4a001dd3) > 0xf6eb9d75 ? 1 : 0))));  /* runtime-computed target */  /* 0x101717960 */
    return 0;  /* 0x101717960 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (0x0)));  /* runtime-computed target */  /* 0x101717a3c */
    return 0;  /* 0x101717a3c */
L_10171773c:;  /* target 0x10171773c was not a block leader */
    /* control continues at the address above */
L_101717774:;  /* target 0x101717774 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101717a40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101717a40 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    t1 = sub_1008fab24(a0, a1, a2, a3, a4, a5);  /* 0x101717a6c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1008fa96c(t1, a1, a2, a3, a4, a5);  /* 0x101717aa8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1008faa50(t2, a1, a2, a3, a4, a5);  /* 0x101717b30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f888, 0x2ba53925e));  /* table 101c3f888, 64 entries */  /* 0x101717b44 */
    return 0;  /* 0x101717b44 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101717b58 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101717bbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f898, 0x0));  /* table 101c3f898, 64 entries */  /* 0x101717bd0 */
    return 0;  /* 0x101717bd0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x64)) + (0x1)));  /* runtime-computed target */  /* 0x101717cbc */
    return 0;  /* 0x101717cbc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f8d8, 0x0));  /* table 101c3f8d8, 64 entries */  /* 0x101717dc8 */
    return 0;  /* 0x101717dc8 */
    return (uint64_t)*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x64)) + (0x1));  /* 0x101717ddc */
}

uint64_t sub_101717de0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101717de0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1008faa68(a0, a1, a2, a3, a4, a5);  /* 0x101717e3c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1008fa9a0(t1, a1, a2, a3, a4, a5);  /* 0x101717e54 */
    /* decoy store removed: slot never read */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101717e74 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f8f8, 0x0));  /* table 101c3f8f8, 64 entries */  /* 0x101717f44 */
    return 0;  /* 0x101717f44 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f918, 0x1));  /* table 101c3f918, 64 entries */  /* 0x101718038 */
    return 0;  /* 0x101718038 */
    return (uint64_t)0;  /* 0x101718044 */
}

uint64_t sub_101718048(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101718048 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    t1 = sub_1008fa980(a0, a1, a2, a3, a4, a5);  /* 0x10171808c */
    t2 = sub_1008faa50(t1, a1, a2, a3, a4, a5);  /* 0x1017180b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1008faa68(t2, a1, a2, a3, a4, a5);  /* 0x1017180f8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f938, 0x0));  /* table 101c3f938, 64 entries */  /* 0x1017181a8 */
    return 0;  /* 0x1017181a8 */
    t4 = ((0xd8bfd138f676a0b8 / 0x7a3cb4b7) | 0x2cf7c8e1) * ((0xd8bfd138f676a0b8 / 0x7a3cb4b7) & 0x1) + ((0xd8bfd138f676a0b8 / 0x7a3cb4b7) | ~ 0x2cf7c8e1) * ((0xd8bfd138f676a0b8 / 0x7a3cb4b7) & ~ 0x2cf7c8e1);  /* 0x1017181f4 */
    t5 = ((t4 | 0xa421797e) * (t4 & 0xa421797e) + (t4 | ~ 0xa421797e) * (t4 & ~ 0xa421797e) != 0xb1e8d8dd ? 1 : 0);  /* 0x101718228 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f948, t5));  /* table 101c3f948, 64 entries */  /* 0x10171823c */
    return 0;  /* 0x10171823c */
    _dispatch_once(0x10207b240, 0x101931920, a2);  /* 0x101718250 */
    _dispatch_once(0x10207b240, 0x101931920, a2);  /* 0x1017182ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x44)) + (0x0)));  /* runtime-computed target */  /* 0x1017182c0 */
    return 0;  /* 0x1017182c0 */
    return (uint64_t)0;  /* 0x1017182d0 */
}

uint64_t sub_1017182d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017182d4 */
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
    uint8_t ax_frame[0x1c0];
    /* decoy store removed: slot never read */
    t1 = sub_1008fa980(a0, a1, a2, a3, a4, a5);  /* 0x101718344 */
    t2 = sub_1008faa50(t1, a1, a2, a3, a4, a5);  /* 0x101718350 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1008fa9ac(t2, a1, a2, a3, a4, a5);  /* 0x1017183bc */
    /* decoy store removed: slot never read */
    t4 = sub_1008faa68(t3, a1, a2, a3, a4, a5);  /* 0x1017183d4 */
    /* decoy store removed: slot never read */
    t5 = sub_1008faac8(t4, a1, a2, a3, a4, a5);  /* 0x1017183ec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((0x1434ffb4f / 0xe76aa569) != 0xf47cf2fc)) goto L_101718460;  /* 0x10171845c */
    goto L_101718418;  /* 0x10171845c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f988, 0x1));  /* table 101c3f988, 64 entries */  /* 0x1017184e0 */
    return 0;  /* 0x1017184e0 */
    /* decoy store removed: slot never read */
    t6 = ((0xe504b0ff / 0x85122823) | 0x7115b9d4) * ((0xe504b0ff / 0x85122823) & 0x7115b9d4) + ((0xe504b0ff / 0x85122823) & ~ 0x7115b9d4) * (0x7115b9d4 & ~ (0xe504b0ff / 0x85122823));  /* 0x10171858c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x44)) + ((((t6 / 0xf7b2693) ^ 0xcfa3bb6) > 0xc03a9153 ? 1 : 0))));  /* runtime-computed target */  /* 0x1017185b0 */
    return 0;  /* 0x1017185b0 */
    return (uint64_t)t5;  /* 0x1017185c8 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x1017185dc */
    /* 0x1017185f8: eon w8, w8, w9 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101718634 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f998, 0x0));  /* table 101c3f998, 64 entries */  /* 0x101718648 */
    return 0;  /* 0x101718648 */
    /* decoy store removed: slot never read */
    t7 = ((0x8010324c / 0x14d5d40d) | 0xea6f4184) * ((0x8010324c / 0x14d5d40d) & 0xea6f4184) + ((0x8010324c / 0x14d5d40d) & ~ 0xea6f4184) * (0xea6f4184 & ~ (0x8010324c / 0x14d5d40d));  /* 0x101718704 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a4)) + (((t7 / 0xd335d0c0) < 0x58d34dbe ? 1 : 0))));  /* runtime-computed target */  /* 0x101718724 */
    return 0;  /* 0x101718724 */
L_101718418:;  /* target 0x101718418 was not a block leader */
    /* control continues at the address above */
L_101718460:;  /* target 0x101718460 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101718728(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101718728 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    t1 = sub_1008fa980(a0, a1, a2, a3, a4, a5);  /* 0x10171877c */
    t2 = sub_1008faa50(t1, a1, a2, a3, a4, a5);  /* 0x1017187a4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3f9f8, 0x1));  /* table 101c3f9f8, 64 entries */  /* 0x1017188a4 */
    return 0;  /* 0x1017188a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3fa08, 0x0));  /* table 101c3fa08, 64 entries */  /* 0x1017188fc */
    return 0;  /* 0x1017188fc */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101718910 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101718988 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3fa18, 0x1));  /* table 101c3fa18, 64 entries */  /* 0x10171899c */
    return 0;  /* 0x10171899c */
    return (uint64_t)0;  /* 0x1017189b0 */
}

uint64_t sub_1017189b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017189b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    t1 = sub_1008fab78(a0, a1, a2, a3, a4, a5);  /* 0x1017189e4 */
    t2 = sub_1008faa1c(t1, a1, a2, a3, a4, a5);  /* 0x101718a0c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3fa38, 0x1));  /* table 101c3fa38, 64 entries */  /* 0x101718b2c */
    return 0;  /* 0x101718b2c */
    _dispatch_once(0x10207b270, 0x101931c38, 0x8d404483);  /* 0x101718b40 */
    t3 = ((((0x1107df55 / 0x2335649d) + 0x4be93b94) & 0x72c4b6d4) & ~ 0xd20466cd) * (0xd20466cd & ~ (((0x1107df55 / 0x2335649d) + 0x4be93b94) & 0x72c4b6d4));  /* 0x101718b90 */
    t4 = ((((0x1107df55 / 0x2335649d) + 0x4be93b94) & 0x72c4b6d4) | 0xd20466cd) * ((((0x1107df55 / 0x2335649d) + 0x4be93b94) & 0x72c4b6d4) & 0xd20466cd) + t3;  /* 0x101718b9c */
    /* decoy store removed: slot never read */
    t5 = ((0x2defdfbe / 0x7c4205ae) | 0x9eb447db) * ((0x2defdfbe / 0x7c4205ae) & 0x9eb447db) + ((0x2defdfbe / 0x7c4205ae) & ~ 0x9eb447db) * (0x9eb447db & ~ (0x2defdfbe / 0x7c4205ae));  /* 0x101718bec */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101c3fa58, (((t5 ^ 0x6e440683) + 0xb0e24f80) - (0xb0e24f80 & (t5 ^ 0x6e440683)) > 0xcd92b3bf ? 1 : 0));  /* 0x101718c10 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x101718c18 */
    return 0;  /* 0x101718c18 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3fa78, 0x0));  /* table 101c3fa78, 64 entries */  /* 0x101718c94 */
    return 0;  /* 0x101718c94 */
    return (uint64_t)0;  /* 0x101718ca0 */
}

uint64_t sub_101718ca4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101718ca4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1008faa2c(a0, a1, a2, a3, a4, a5);  /* 0x101718ce8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1008fab30(t1, a1, a2, a3, a4, a5);  /* 0x101718d44 */
    t3 = sub_1008fa9f8(t2, a1, a2, a3, a4, a5);  /* 0x101718d48 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = ((0xffffffff56f3290f / 0x255fbc12) | 0xe48f6110) * ((0xffffffff56f3290f / 0x255fbc12) & 0xe48f6110) + ((0xffffffff56f3290f / 0x255fbc12) | ~ 0xe48f6110) * ((0xffffffff56f3290f / 0x255fbc12) & ~ 0xe48f6110);  /* 0x101718db0 */
    /* decoy store removed: slot never read */
    if ((t4 != 0x56b63918)) goto L_101718dd0;  /* 0x101718dcc */
    goto L_101718d74;  /* 0x101718dcc */
    /* decoy store removed: slot never read */
    if ((((0xffffffffbc5ad91d / 0xd8ed51ce) / 0xa3b4f2ef) > 0xdeb01230)) {
        goto L_101718e44;  /* 0x101718e2c */
        _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101718e40 */
        /* 0x101718e8c: eon w8, w8, w20 */
        _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101718ebc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c3fab8, 0x1));  /* table 101c3fab8, 64 entries */  /* 0x101718ed0 */
        return 0;  /* 0x101718ed0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if (((0xbcf83877fd503834 / 0xb7fc1c54) == 0xe5dfccdf)) {
            return (uint64_t)0;  /* 0x101718fbc */
        L_101718d74:;  /* target 0x101718d74 was not a block leader */
            /* control continues at the address above */
        L_101718dd0:;  /* target 0x101718dd0 was not a block leader */
            /* control continues at the address above */
        }
        /* control continues at the address above */
    L_101718e44:;  /* target 0x101718e44 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_101718fc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101718fc0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1008faa2c(a0, a1, a2, a3, a4, a5);  /* 0x101719058 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1008faa08(t1, a1, a2, a3, a4, a5);  /* 0x101719074 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1008fab30(t2, a1, a2, a3, a4, a5);  /* 0x10171909c */
    t4 = sub_1008fa9f8(t3, a1, a2, a3, a4, a5);  /* 0x1017190b0 */
    t5 = sub_1008fa994(t4, a1, a2, a3, a4, a5);  /* 0x1017190b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3faf8, 0x0));  /* table 101c3faf8, 64 entries */  /* 0x101719118 */
    return 0;  /* 0x101719118 */
    /* decoy store removed: slot never read */
    if (((((0xfa28d7f / 0xfad54262) / 0x7cbcfea9) + 0x18f29f431) > 0xffdc407)) goto L_10171919c;  /* 0x101719184 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101719198 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101719200 */
    /* decoy store removed: slot never read */
    if (((0x4ba08c10 / 0xc16a587b) < 0x62cde1)) goto L_101719218;  /* 0x101719214 */
    goto L_10171919c;  /* 0x101719214 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3fb38, 0x0));  /* table 101c3fb38, 64 entries */  /* 0x1017192d4 */
    return 0;  /* 0x1017192d4 */
    return (uint64_t)0;  /* 0x1017192e8 */
L_10171919c:;  /* target 0x10171919c was not a block leader */
    /* control continues at the address above */
L_101719218:;  /* target 0x101719218 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1017192ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017192ec */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x110];
    /* decoy store removed: slot never read */
    t1 = sub_1008fab24(a0, a1, a2, a3, a4, a5);  /* 0x101719314 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1008faa94(t1, a1, a2, a3, a4, a5);  /* 0x101719350 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1008fa9a0(t2, a1, a2, a3, a4, a5);  /* 0x101719364 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3fb48, 0x1));  /* table 101c3fb48, 64 entries */  /* 0x1017193ec */
    return 0;  /* 0x1017193ec */
    return (uint64_t)t3;  /* 0x101719400 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + (0x0)));  /* runtime-computed target */  /* 0x1017194b4 */
    return 0;  /* 0x1017194b4 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x1017194c8 */
    t4 = (0xa22aa403 & ~ ((0x1aee405ba / 0x50cf597f) * 0x3cfe52a4)) | (((0x1aee405ba / 0x50cf597f) * 0x3cfe52a4) & ~ 0xa22aa403) ^ 0x2b603b89;  /* 0x101719510 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101719534 */
    /* decoy store removed: slot never read */
    if ((t4 < 0xe7c0b45e)) goto L_1017194b8;  /* 0x101719548 */
    goto L_101719404;  /* 0x101719548 */
L_101719404:;  /* target 0x101719404 was not a block leader */
    /* control continues at the address above */
L_1017194b8:;  /* target 0x1017194b8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10171954c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171954c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x110];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1008fa96c(a0, a1, a2, a3, a4, a5);  /* 0x1017195c0 */
    /* decoy store removed: slot never read */
    t2 = sub_1008faa94(t1, a1, a2, a3, a4, a5);  /* 0x1017195d8 */
    t3 = sub_1008fa934(t2, a1, a2, a3, a4, a5);  /* 0x1017195e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3fb88, 0x1));  /* table 101c3fb88, 64 entries */  /* 0x101719670 */
    return 0;  /* 0x101719670 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101719684 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x1017196e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3fb98, 0x1));  /* table 101c3fb98, 64 entries */  /* 0x1017196fc */
    return 0;  /* 0x1017196fc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x34)) + (0x1)));  /* runtime-computed target */  /* 0x101719790 */
    return 0;  /* 0x101719790 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4)) + 0x8));  /* runtime-computed target */  /* 0x10171980c */
    return 0;  /* 0x10171980c */
    return (uint64_t)0;  /* 0x101719828 */
}

uint64_t sub_10171982c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171982c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    t1 = sub_1008faa1c(a0, a1, a2, a3, a4, a5);  /* 0x1017198a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1008fab50(t1, a1, a2, a3, a4, a5);  /* 0x1017198c8 */
    /* decoy store removed: slot never read */
    t3 = sub_1008fab3c(t2, a1, a2, a3, a4, a5);  /* 0x1017198e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_1008fab04(t3, a1, a2, a3, a4, a5);  /* 0x1017198fc */
    /* decoy store removed: slot never read */
    t5 = sub_1008fa994(t4, a1, a2, a3, a4, a5);  /* 0x101719914 */
    /* decoy store removed: slot never read */
    if (((((0x2900415 / 0x702acde3) * 0xfa4df16a) / 0x5af81a88) > 0xe0952760)) {
        _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171997c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x54)) + (((0xd2e401a9 / 0x1a6b5614) == 0xcbdc9dc ? 1 : 0))));  /* runtime-computed target */  /* 0x101719a08 */
        return 0;  /* 0x101719a08 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c3fc38, 0x0));  /* table 101c3fc38, 64 entries */  /* 0x101719ac8 */
        return 0;  /* 0x101719ac8 */
        return (uint64_t)0;  /* 0x101719ad4 */
    }
    /* control continues at the address above */
}

uint64_t sub_101719ad8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101719ad8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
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
    t1 = sub_1008faaa0(a0, a1, a2, a3, a4, a5);  /* 0x101719be0 */
    t2 = sub_1008fa994(t1, a1, a2, a3, a4, a5);  /* 0x101719bec */
    /* decoy store removed: slot never read */
    if (((0x16a2bf3f / 0x625257fd) > 0x9c9aee51)) {
        /* decoy store removed: slot never read */
        if (((0x368717652b151d50 / 0xf7559974) > 0x2960fe8f)) {
            goto L_101719ce4;  /* 0x101719ccc */
            _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101719ce0 */
            _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101719d24 */
            /* decoy store removed: slot never read */
            if ((((((0x80e1c450 / 0xe3ff5f7b) + 0x5784bfc6) - 0x44e02f90) - 0x5784bfc6) == 0xe11bc9ad)) goto L_101719ce4;  /* 0x101719d38 */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            if (((0xfffffffff6ed1af3 / 0x9401205a) == 0xbe4267a2)) {
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101c3fcb8, 0x1));  /* table 101c3fcb8, 62 entries */  /* 0x101719ec8 */
                return 0;  /* 0x101719ec8 */
                return (uint64_t)0;  /* 0x101719ee0 */
            }
            /* control continues at the address above */
            }
        /* control continues at the address above */
    L_101719ce4:;  /* target 0x101719ce4 was not a block leader */
        /* control continues at the address above */
            }
    /* control continues at the address above */
}

uint64_t sub_101719ee4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101719ee4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x110];
    /* decoy store removed: slot never read */
    t1 = sub_1008faa5c(a0, a1, a2, a3, a4, a5);  /* 0x101719f54 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1008faa2c(t1, a1, a2, a3, a4, a5);  /* 0x101719f78 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1008fab30(t2, a1, a2, a3, a4, a5);  /* 0x101719fc4 */
    t4 = sub_1008fa9f8(t3, a1, a2, a3, a4, a5);  /* 0x101719fd8 */
    t5 = sub_1008fa994(t4, a1, a2, a3, a4, a5);  /* 0x101719fe0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3fcd8, 0x0));  /* table 101c3fcd8, 58 entries */  /* 0x10171a044 */
    return 0;  /* 0x10171a044 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3fce8, 0x0));  /* table 101c3fce8, 56 entries */  /* 0x10171a0bc */
    return 0;  /* 0x10171a0bc */
    return (uint64_t)t5;  /* 0x10171a0d0 */
    t6 = ((((0x352fa60a / 0xd142bc9d) * 0xe2f55edd) + 0xffdbd57a) - (((0x352fa60a / 0xd142bc9d) * 0xe2f55edd) & 0xffdbd57a) != 0x35c9c82f ? 1 : 0);  /* 0x10171a140 */
    /* decoy store removed: slot never read */
    t7 = ((0x328eb301 & ~ (0x266287f7 / 0xa90034e7)) | ((0x266287f7 / 0xa90034e7) & ~ 0x328eb301) ^ 0x7fa492f1) | ~ ((0x266287f7 / 0xa90034e7) | ~ 0x4d2a21f0);  /* 0x10171a190 */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + ((((t7 + (t7 ^ 0xc9c4f040)) - (t7 & ~ 0xc9c4f040) & 0x785bf951) == 0x135de198 ? 1 : 0)));  /* 0x10171a1b8 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x10171a1c0 */
    return 0;  /* 0x10171a1c0 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171a1d4 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171a218 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3fcf8, 0x1));  /* table 101c3fcf8, 54 entries */  /* 0x10171a22c */
    return 0;  /* 0x10171a22c */
}

uint64_t sub_10171a230(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171a230 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    t1 = sub_1008faa3c(a0, a1, a2, a3, a4, a5);  /* 0x10171a298 */
    t2 = sub_1008faa5c(t1, a1, a2, a3, a4, a5);  /* 0x10171a2a4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1008faa2c(t2, a1, a2, a3, a4, a5);  /* 0x10171a2c8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_1008faa08(t3, a1, a2, a3, a4, a5);  /* 0x10171a2e4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1008fab30(t4, a1, a2, a3, a4, a5);  /* 0x10171a30c */
    t6 = sub_1008fa9f8(t5, a1, a2, a3, a4, a5);  /* 0x10171a320 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3fd38, 0x1));  /* table 101c3fd38, 46 entries */  /* 0x10171a37c */
    return 0;  /* 0x10171a37c */
    /* decoy store removed: slot never read */
    if ((((((0x77bcbc9d / 0x1ff0a5bb) * 0x7dd89b80) / 0x218de497) & 0x3) != 0xe2192df1)) goto L_10171a4ec;  /* 0x10171a3e8 */
    goto L_10171a4d8;  /* 0x10171a3e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0xcefc881a / 0x21e04b69) & ~ 0xab53dabc) != 0xd5d6be70)) goto L_10171a4c4;  /* 0x10171a4c0 */
    goto L_10171a48c;  /* 0x10171a4c0 */
    return (uint64_t)t6;  /* 0x10171a4d4 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171a4e8 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171a558 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3fd58, 0x1));  /* table 101c3fd58, 42 entries */  /* 0x10171a56c */
    return 0;  /* 0x10171a56c */
L_10171a48c:;  /* target 0x10171a48c was not a block leader */
    /* control continues at the address above */
L_10171a4c4:;  /* target 0x10171a4c4 was not a block leader */
    /* control continues at the address above */
L_10171a4d8:;  /* target 0x10171a4d8 was not a block leader */
    /* control continues at the address above */
L_10171a4ec:;  /* target 0x10171a4ec was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10171a570(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171a570 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x100];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1008fa96c(a0, a1, a2, a3, a4, a5);  /* 0x10171a5e0 */
    /* decoy store removed: slot never read */
    t2 = sub_1008faa94(t1, a1, a2, a3, a4, a5);  /* 0x10171a5f8 */
    t3 = sub_1008fa934(t2, a1, a2, a3, a4, a5);  /* 0x10171a600 */
    /* decoy store removed: slot never read */
    if (((((0x7191e4fc / 0x16c726e3) ^ 0x33f6f2f) * 0x788c9e4 + 0xa85d50e3) < 0xd994db8d)) {
        _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171a684 */
        _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171a6f0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c3fd98, 0x0));  /* table 101c3fd98, 34 entries */  /* 0x10171a704 */
        return 0;  /* 0x10171a704 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x34)) + (0x0)));  /* runtime-computed target */  /* 0x10171a7e8 */
        return 0;  /* 0x10171a7e8 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4)) + (0x1)));  /* runtime-computed target */  /* 0x10171a88c */
        return 0;  /* 0x10171a88c */
        return (uint64_t)*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x34)) + (0x0));  /* 0x10171a8a4 */
    }
    /* control continues at the address above */
}

uint64_t sub_10171a8a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171a8a8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1008fa9a0(a0, a1, a2, a3, a4, a5);  /* 0x10171a8fc */
    /* decoy store removed: slot never read */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x10171a918 */
    /* decoy store removed: slot never read */
    t2 = ((0x4c6db2b2 / 0xbbcc75b2) + (0x2e29b607 & ~ ((0x4c6db2b2 / 0xbbcc75b2) ^ 0x2e29b607) - 0x2e29b607) != 0x940bdd1c ? 1 : 0);  /* 0x10171a9d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3fdf8, t2));  /* table 101c3fdf8, 22 entries */  /* 0x10171a9ec */
    return 0;  /* 0x10171a9ec */
    return (uint64_t)0x41211451;  /* 0x10171a9f8 */
}

uint64_t sub_10171a9fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171a9fc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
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
    /* decoy store removed: slot never read */
    t1 = sub_1008faabc(a0, a1, a2, a3, a4, a5);  /* 0x10171aacc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3fe18, 0x1));  /* table 101c3fe18, 18 entries */  /* 0x10171ab28 */
    return 0;  /* 0x10171ab28 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171ab3c */
    /* decoy store removed: slot never read */
    t2 = (((0x67633d93 / 0xb2cfa92b) / 0x5add49ec) | ~ 0x781925d0) & (0x781925d0 | ~ ((0x67633d93 / 0xb2cfa92b) / 0x5add49ec)) & ~ 0x7bd29b67;  /* 0x10171abc0 */
    t3 = (((0x67633d93 / 0xb2cfa92b) / 0x5add49ec) | ~ 0x781925d0) & (0x781925d0 | ~ ((0x67633d93 / 0xb2cfa92b) / 0x5add49ec)) | ~ 0x7bd29b67;  /* 0x10171abc4 */
    t4 = 0x7bd29b67 & ~ (((0x67633d93 / 0xb2cfa92b) / 0x5add49ec) | ~ 0x781925d0) & (0x781925d0 | ~ ((0x67633d93 / 0xb2cfa92b) / 0x5add49ec));  /* 0x10171abd0 */
    t5 = 0x7bd29b67 | ~ (((0x67633d93 / 0xb2cfa92b) / 0x5add49ec) | ~ 0x781925d0) & (0x781925d0 | ~ ((0x67633d93 / 0xb2cfa92b) / 0x5add49ec));  /* 0x10171abd4 */
    /* decoy store removed: slot never read */
    if (((t5 * t4 + (t3 * t2)) < 0xb02b908c)) goto L_10171abf8;  /* 0x10171abf4 */
    goto L_10171aba0;  /* 0x10171abf4 */
    return (uint64_t)0;  /* 0x10171ac00 */
L_10171aba0:;  /* target 0x10171aba0 was not a block leader */
    /* control continues at the address above */
L_10171abf8:;  /* target 0x10171abf8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10171ac04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171ac04 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    t1 = sub_1008faa5c(a0, a1, a2, a3, a4, a5);  /* 0x10171ac74 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1008fab04(t1, a1, a2, a3, a4, a5);  /* 0x10171acec */
    /* decoy store removed: slot never read */
    t3 = sub_1008fa994(t2, a1, a2, a3, a4, a5);  /* 0x10171ad04 */
    /* decoy store removed: slot never read */
    if ((((0xaa20da00 / 0x65fee39e) ^ 0x910ebb99) > 0x68c0147)) goto L_10171ad5c;  /* 0x10171ad58 */
    goto L_10171ad28;  /* 0x10171ad58 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101c3fe68 */  /* 0x10171add8 */
        case 0: goto L_10171adf0;
        case 1: goto L_10171addc;
        case 2: goto L_10171ae7c;
        case 3: goto L_10171adf0;
        case 4: goto L_10171aed0;
        case 5: goto L_10171aed0;
        case 6: goto L_10171aed0;
        case 7: goto L_10171aee4;
    }
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171adec */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171ae64 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101c3fe78 */  /* 0x10171ae78 */
        case 0: goto L_10171ae7c;
        case 1: goto L_10171adf0;
        case 2: goto L_10171aed0;
        case 3: goto L_10171aed0;
        case 4: goto L_10171aed0;
        case 5: goto L_10171aee4;
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8000bc390171aee4);  /* runtime-computed target */  /* 0x10171aee0 */
    return 0;  /* 0x10171aee0 */
    return (uint64_t)0;  /* 0x10171aef4 */
L_10171ad28:;  /* target 0x10171ad28 was not a block leader */
    /* control continues at the address above */
L_10171ad5c:;  /* target 0x10171ad5c was not a block leader */
    /* control continues at the address above */
L_10171addc:;  /* target 0x10171addc was not a block leader */
    /* control continues at the address above */
L_10171adf0:;  /* target 0x10171adf0 was not a block leader */
    /* control continues at the address above */
L_10171ae7c:;  /* target 0x10171ae7c was not a block leader */
    /* control continues at the address above */
L_10171aed0:;  /* target 0x10171aed0 was not a block leader */
    /* control continues at the address above */
L_10171aee4:;  /* target 0x10171aee4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10171aef8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171aef8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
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
    t1 = sub_100c3795c(a0, a1, a2, a3, a4, a5);  /* 0x10171b028 */
    /* decoy store removed: slot never read */
    if (((0xabd10bca / 0x3650eacb) != 0xeae86f7b)) goto L_10171b094;  /* 0x10171b090 */
    goto L_10171b044;  /* 0x10171b090 */
    /* decoy store removed: slot never read */
    if ((((((0x5f797917 / 0xba7dfb5e) | 0x1b4c5068) * 0x6e92312f) / 0x5e0828f4) > 0x7d904519)) {
        goto L_10171b1fc;  /* 0x10171b0fc */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if (((0x7e5efffb / 0xd80b6e82) == 0x9cd09e26)) {
            return (uint64_t)0x41024000;  /* 0x10171b1e4 */
            _dispatch_once(0x10207b330, 0x101932368, a2);  /* 0x10171b1f8 */
            _dispatch_once(0x10207b330, 0x101932368, a2);  /* 0x10171b270 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d4fc08, 0x1));  /* table 101d4fc08, 64 entries */  /* 0x10171b284 */
            return 0;  /* 0x10171b284 */
            /* decoy store removed: slot never read */
            t2 = ((0xc688c9b4 | ~ ((0x3bc77bff / 0x4c8a6f27) * 0x44059da3)) & ~ (0xc688c9b4 & ~ ((0x3bc77bff / 0x4c8a6f27) * 0x44059da3)) != 0xd85862f1 ? 1 : 0);  /* 0x10171b338 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (t2)));  /* runtime-computed target */  /* 0x10171b34c */
            return 0;  /* 0x10171b34c */
        L_10171b044:;  /* target 0x10171b044 was not a block leader */
            /* control continues at the address above */
        L_10171b094:;  /* target 0x10171b094 was not a block leader */
            /* control continues at the address above */
        }
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_10171b1fc:;  /* target 0x10171b1fc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10171b350(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171b350 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4fc68, 0x0));  /* table 101d4fc68, 64 entries */  /* 0x10171b4d4 */
    return 0;  /* 0x10171b4d4 */
    _dispatch_once(0x10207b330, 0x101932368, 0x1500396c);  /* 0x10171b4e8 */
    /* decoy store removed: slot never read */
    t1 = ((((0xbea2e208 / 0xeb0cca29) + 0x9954a046) - (0x9954a046 & (0xbea2e208 / 0xeb0cca29)) + 0x3bf80838) - 0xb56de69f) - 0x3bf80838;  /* 0x10171b5b4 */
    /* decoy store removed: slot never read */
    if (((t1 / 0x1e54497a) > 0x45fe39b5)) {
        return (uint64_t)0;  /* 0x10171b5e0 */
    }
    /* control continues at the address above */
}

uint64_t sub_10171b5e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171b5e4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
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
    t1 = sub_100c37984(a0, a1, a2, a3, a4, a5);  /* 0x10171b660 */
    /* decoy store removed: slot never read */
    t2 = ((((0xb6a5f8d6 / 0x4fa267f) + ((0xb6a5f8d6 / 0x4fa267f) & 0x64f7a0e6 - 0x64f7a0e6) / 0xdd2d42df) / 0xf732f4f3) < 0xc5c1b13f ? 1 : 0);  /* 0x10171b6c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4fc98, t2));  /* table 101d4fc98, 64 entries */  /* 0x10171b6dc */
    return 0;  /* 0x10171b6dc */
    _dispatch_once(0x10207b348, 0x101932388, a2);  /* 0x10171b6f0 */
    _dispatch_once(0x10207b348, 0x101932388, a2);  /* 0x10171b748 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4fca8, 0x1));  /* table 101d4fca8, 64 entries */  /* 0x10171b75c */
    return 0;  /* 0x10171b75c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4fcc8, 0x0));  /* table 101d4fcc8, 64 entries */  /* 0x10171b834 */
    return 0;  /* 0x10171b834 */
    return (uint64_t)0;  /* 0x10171b848 */
}

uint64_t sub_10171b84c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171b84c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    t1 = sub_100c37968(a0, a1, a2, a3, a4, a5);  /* 0x10171b878 */
    t2 = sub_100c37978(t1, a1, a2, a3, a4, a5);  /* 0x10171b8a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4fce8, 0x1));  /* table 101d4fce8, 64 entries */  /* 0x10171b994 */
    return 0;  /* 0x10171b994 */
    _dispatch_once(0x10207b330, 0x101932368, a2);  /* 0x10171b9a8 */
    /* decoy store removed: slot never read */
    t3 = ((0x4c1bd295 & ~ (0xffffffffc665264e / 0x2555ec8c)) | ((0xffffffffc665264e / 0x2555ec8c) & ~ 0x4c1bd295) > 0xf7848528 ? 1 : 0);  /* 0x10171ba5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4fd08, t3));  /* table 101d4fd08, 64 entries */  /* 0x10171ba70 */
    return 0;  /* 0x10171ba70 */
    return (uint64_t)0;  /* 0x10171ba7c */
}

uint64_t sub_10171ba80(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171ba80 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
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
    t1 = sub_100c37984(a0, a1, a2, a3, a4, a5);  /* 0x10171bafc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4fd18, 0x0));  /* table 101d4fd18, 64 entries */  /* 0x10171bb78 */
    return 0;  /* 0x10171bb78 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4fd48, 0x0));  /* table 101d4fd48, 64 entries */  /* 0x10171bbe8 */
    return 0;  /* 0x10171bbe8 */
    return (uint64_t)t1;  /* 0x10171bbfc */
    _dispatch_once(0x10207b358, 0x1019323a8, a2);  /* 0x10171bc10 */
    _dispatch_once(0x10207b358, 0x1019323a8, a2);  /* 0x10171bc90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4fd28, 0x0));  /* table 101d4fd28, 64 entries */  /* 0x10171bca4 */
    return 0;  /* 0x10171bca4 */
}

uint64_t sub_10171bca8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171bca8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x1b0];
    /* decoy store removed: slot never read */
    t1 = sub_100c37990(a0, a1, a2, a3, a4, a5);  /* 0x10171bd04 */
    t2 = sub_100c37968(t1, a1, a2, a3, a4, a5);  /* 0x10171bd10 */
    t3 = sub_100c37978(t2, a1, a2, a3, a4, a5);  /* 0x10171bd1c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_100c37984(t3, a1, a2, a3, a4, a5);  /* 0x10171bdcc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0x53a3171c / 0x2f2780b2) | 0xf25aefff) > 0xaf849387)) goto L_10171be20;  /* 0x10171be1c */
    goto L_10171bdf4;  /* 0x10171be1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4fd78, 0x1));  /* table 101d4fd78, 64 entries */  /* 0x10171bea8 */
    return 0;  /* 0x10171bea8 */
    return (uint64_t)t4;  /* 0x10171bebc */
    /* decoy store removed: slot never read */
    t5 = (0x142ebda3 & ~ (((0xe66602f6 / 0x4a8e7e2f) & 0x12a5aab6) * 0x97e83122)) | ((((0xe66602f6 / 0x4a8e7e2f) & 0x12a5aab6) * 0x97e83122) & ~ 0x142ebda3);  /* 0x10171bf70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (((t5 ^ 0xa5a6faba) != 0x12333040 ? 1 : 0))));  /* runtime-computed target */  /* 0x10171bf94 */
    return 0;  /* 0x10171bf94 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x164)) + (0x1)));  /* runtime-computed target */  /* 0x10171c048 */
    return 0;  /* 0x10171c048 */
    _dispatch_once(0x10207b368, 0x1019323e8, a2);  /* 0x10171c05c */
    _dispatch_once(0x10207b368, 0x1019323e8, a2);  /* 0x10171c0b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4fd88, 0x1));  /* table 101d4fd88, 64 entries */  /* 0x10171c0c4 */
    return 0;  /* 0x10171c0c4 */
L_10171bdf4:;  /* target 0x10171bdf4 was not a block leader */
    /* control continues at the address above */
L_10171be20:;  /* target 0x10171be20 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10171c0c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171c0c8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x120];
    /* decoy store removed: slot never read */
    t1 = sub_100c37978(a0, a1, a2, a3, a4, a5);  /* 0x10171c130 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4fde8, 0x1));  /* table 101d4fde8, 64 entries */  /* 0x10171c264 */
    return 0;  /* 0x10171c264 */
    /* decoy store removed: slot never read */
    if (((0x12f51cb86 / 0x7f0669da) != 0xacac6aa9)) goto L_10171c2dc;  /* 0x10171c2c4 */
    _dispatch_once(0x10207b330, 0x101932368, a2);  /* 0x10171c2d8 */
    _dispatch_once(0x10207b330, 0x101932368, a2);  /* 0x10171c334 */
    /* decoy store removed: slot never read */
    if ((((((0x751b1386 / 0x3e89ca5e) | 0xb5be9a58) + 0x6a2f584e) + 0x59ea6554) > 0x38f4cb7f)) goto L_10171c34c;  /* 0x10171c348 */
    goto L_10171c2dc;  /* 0x10171c348 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4fe28, 0x1));  /* table 101d4fe28, 64 entries */  /* 0x10171c444 */
    return 0;  /* 0x10171c444 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80084f470171c498);  /* runtime-computed target */  /* 0x10171c494 */
    return 0;  /* 0x10171c494 */
    return (uint64_t)ax_dispatch(0x101d4fe28, 0x1);  /* 0x10171c4a8 */
L_10171c2dc:;  /* target 0x10171c2dc was not a block leader */
    /* control continues at the address above */
L_10171c34c:;  /* target 0x10171c34c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10171c4ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171c4ac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100c3795c(a0, a1, a2, a3, a4, a5);  /* 0x10171c5ec */
    /* decoy store removed: slot never read */
    if (((0xffffffffb912ea0a / 0x39749006) == 0x117e2a4c)) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d4fe78, 0x0));  /* table 101d4fe78, 64 entries */  /* 0x10171c6c4 */
        return 0;  /* 0x10171c6c4 */
        _dispatch_once(0x10207b330, 0x101932368, a2);  /* 0x10171c6d8 */
        _dispatch_once(0x10207b330, 0x101932368, a2);  /* 0x10171c740 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d4fe88, 0x0));  /* table 101d4fe88, 64 entries */  /* 0x10171c754 */
        return 0;  /* 0x10171c754 */
        t2 = (((((0xa5c7a919 / 0xc254e68d) + 0xccf59676) - ((0xa5c7a919 / 0xc254e68d) & 0xccf59676) & ~ 0xdcd94edf) * 0xd33ac85b) != 0xb691449 ? 1 : 0);  /* 0x10171c7b4 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if ((((0x106f828e5 / 0xb27e335a) / 0x5087b64e) < 0x4012750b)) goto L_10171c83c;  /* 0x10171c838 */
        goto L_10171c7e4;  /* 0x10171c838 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d4fec8, 0x1));  /* table 101d4fec8, 64 entries */  /* 0x10171c908 */
        return 0;  /* 0x10171c908 */
        return (uint64_t)0x5856371c;  /* 0x10171c920 */
    }
    /* control continues at the address above */
L_10171c7e4:;  /* target 0x10171c7e4 was not a block leader */
    /* control continues at the address above */
L_10171c83c:;  /* target 0x10171c83c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10171c924(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171c924 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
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
    t1 = sub_100c3795c(a0, a1, a2, a3, a4, a5);  /* 0x10171ca2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4fee8, 0x1));  /* table 101d4fee8, 64 entries */  /* 0x10171ca7c */
    return 0;  /* 0x10171ca7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4fef8, 0x0));  /* table 101d4fef8, 64 entries */  /* 0x10171caf8 */
    return 0;  /* 0x10171caf8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4ff28, 0x0));  /* table 101d4ff28, 64 entries */  /* 0x10171cbb4 */
    return 0;  /* 0x10171cbb4 */
    return (uint64_t)t1;  /* 0x10171cbc4 */
    _dispatch_once(0x10207b378, 0x101932500, a2);  /* 0x10171cbd8 */
    _dispatch_once(0x10207b378, 0x101932500, a2);  /* 0x10171cc44 */
    /* decoy store removed: slot never read */
    if (((0x19dab9795805179f / 0x392c8ca5) > 0x4e5d82a2)) goto L_10171cbc8;  /* 0x10171cc58 */
    goto L_10171cafc;  /* 0x10171cc58 */
L_10171cafc:;  /* target 0x10171cafc was not a block leader */
    /* control continues at the address above */
L_10171cbc8:;  /* target 0x10171cbc8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10171cc5c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171cc5c */
{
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4ff48, 0x0));  /* table 101d4ff48, 64 entries */  /* 0x10171cdc0 */
    return 0;  /* 0x10171cdc0 */
    _dispatch_once(0x10207b330, 0x101932368, a2);  /* 0x10171cdd4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0x467123ad / 0x70f6dd9) & 0x73a0e5b7) & ~ 0x9ac5f1b1) / 0x6e192006) < 0xd1e1a5b6)) goto L_10171ce98;  /* 0x10171ce94 */
    goto L_10171ce5c;  /* 0x10171ce94 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4ff88, 0x1));  /* table 101d4ff88, 64 entries */  /* 0x10171cf8c */
    return 0;  /* 0x10171cf8c */
    return (uint64_t)0xb3200a00;  /* 0x10171cf98 */
L_10171ce5c:;  /* target 0x10171ce5c was not a block leader */
    /* control continues at the address above */
L_10171ce98:;  /* target 0x10171ce98 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10171cf9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171cf9c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    t1 = sub_100c37990(a0, a1, a2, a3, a4, a5);  /* 0x10171cfd0 */
    t2 = sub_100c37978(t1, a1, a2, a3, a4, a5);  /* 0x10171d008 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4ffa8, 0x1));  /* table 101d4ffa8, 62 entries */  /* 0x10171d0a0 */
    return 0;  /* 0x10171d0a0 */
    _dispatch_once(0x10207b378, 0x101932500, a2);  /* 0x10171d0b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((0x1f6f5d0b7 / 0x16bc8a24) & ~ 0x22e06687) + 0x9cbf2fbf) > 0x41cdf18)) goto L_10171d1bc;  /* 0x10171d1b8 */
    goto L_10171d178;  /* 0x10171d1b8 */
    return (uint64_t)0;  /* 0x10171d1c4 */
L_10171d178:;  /* target 0x10171d178 was not a block leader */
    /* control continues at the address above */
L_10171d1bc:;  /* target 0x10171d1bc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10171d1c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171d1c8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (((0xc18567fe / 0x14e8d77) + 0xef91f7eb) / 0x215a4b4b) + ((((0xc18567fe / 0x14e8d77) + 0xef91f7eb) / 0x215a4b4b) ^ 0xe9106a4f);  /* 0x10171d314 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101d4ffe8, ((t1 - ((((0xc18567fe / 0x14e8d77) + 0xef91f7eb) / 0x215a4b4b) & ~ 0xe9106a4f)) > 0xd13e3b22 ? 1 : 0));  /* 0x10171d32c */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x10171d334 */
    return 0;  /* 0x10171d334 */
    _dispatch_once(0x10207b378, 0x101932500, a2);  /* 0x10171d348 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0xb5ada64b / 0xc330d2ab) * 0x94228ba1) ^ 0x1c42233a) - 0xebe0b978) != 0xb94a53a4)) goto L_10171d3f0;  /* 0x10171d3ec */
    goto L_10171d3bc;  /* 0x10171d3ec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087f210171d46c);  /* runtime-computed target */  /* 0x10171d468 */
    return 0;  /* 0x10171d468 */
    return (uint64_t)0;  /* 0x10171d474 */
L_10171d3bc:;  /* target 0x10171d3bc was not a block leader */
    /* control continues at the address above */
L_10171d3f0:;  /* target 0x10171d3f0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10171d478(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171d478 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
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
    t1 = sub_100c3795c(a0, a1, a2, a3, a4, a5);  /* 0x10171d574 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d50048, 0x1));  /* table 101d50048, 42 entries */  /* 0x10171d5c4 */
    return 0;  /* 0x10171d5c4 */
    /* decoy store removed: slot never read */
    if (((((0xce3641c0 / 0x6de13b2c) / 0xe37c2f0d) * 0xcd253f62) > 0xfd94c2df)) {
        goto L_10171d634;  /* 0x10171d61c */
        _dispatch_once(0x10207b378, 0x101932500, a2);  /* 0x10171d630 */
        _dispatch_once(0x10207b378, 0x101932500, a2);  /* 0x10171d680 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d50068, 0x1));  /* table 101d50068, 38 entries */  /* 0x10171d694 */
        return 0;  /* 0x10171d694 */
        /* decoy store removed: slot never read */
        /* 0x10171d730: eon w14, w14, w8 */
        t2 = (((((0x88f1c88c / 0xbd2de09f) * 0x4000fe98) & ~ 0x1798de5e) & ~ 0x9848b982) << 0x1) - (((0x88f1c88c / 0xbd2de09f) * 0x4000fe98) & ~ 0x1798de5e);  /* 0x10171d73c */
        /* decoy store removed: slot never read */
        if ((t2 == 0x712ccac1)) {
            return (uint64_t)0;  /* 0x10171d768 */
        }
        /* control continues at the address above */
    L_10171d634:;  /* target 0x10171d634 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_10171d76c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171d76c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    t1 = sub_100c37968(a0, a1, a2, a3, a4, a5);  /* 0x10171d7b0 */
    t2 = ((((0x51303944 / 0xdb3483d) ^ 0x5957ebfe) + 0xfd08da2e) - (((0x51303944 / 0xdb3483d) ^ 0x5957ebfe) & 0xfd08da2e) > 0x1e8ffa7c ? 1 : 0);  /* 0x10171d7e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_100c3795c(t1, a1, a2, a3, a4, a5);  /* 0x10171d858 */
    t4 = ((((0xb6e8d07d / 0x49301dc7) & 0x1b343bb) ^ 0x5c3392ba) + 0xe36b9c24) - (0xe36b9c24 & (((0xb6e8d07d / 0x49301dc7) & 0x1b343bb) ^ 0x5c3392ba));  /* 0x10171d890 */
    /* decoy store removed: slot never read */
    if ((t4 < 0xe758059a)) {
        _dispatch_once(0x10207b388, 0x101932578, a2);  /* 0x10171d8c0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d500c8, 0x0));  /* table 101d500c8, 26 entries */  /* 0x10171d970 */
        return 0;  /* 0x10171d970 */
        return (uint64_t)0;  /* 0x10171d97c */
    }
    /* control continues at the address above */
}

uint64_t sub_10171d980(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171d980 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    t1 = sub_100c37978(a0, a1, a2, a3, a4, a5);  /* 0x10171d9d4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_100c3795c(t1, a1, a2, a3, a4, a5);  /* 0x10171da48 */
    /* decoy store removed: slot never read */
    if (((0x57fc4aeb3015eb98 / 0xa6c7e377) == 0x5540933f)) {
        t3 = (((0x83efac08dcc20960 / 0x7a1e0fc0) + 0xd1213d63) + (0x3683f640 | ~ ((0x83efac08dcc20960 / 0x7a1e0fc0) + 0xd1213d63)) == 0x88181b3 ? 1 : 0);  /* 0x10171db10 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d500f8, t3));  /* table 101d500f8, 20 entries */  /* 0x10171db24 */
        return 0;  /* 0x10171db24 */
        _dispatch_once(0x10207b378, 0x101932500, a2);  /* 0x10171db38 */
        _dispatch_once(0x10207b378, 0x101932500, a2);  /* 0x10171db94 */
        /* decoy store removed: slot never read */
        if ((((((0x6fc6bbb4 / 0x213f1707) * 0x399c6632) / 0x150c8ca7) / 0x90e96827) < 0xde196201)) goto L_10171dbac;  /* 0x10171dba8 */
        goto L_10171db28;  /* 0x10171dba8 */
        return (uint64_t)0;  /* 0x10171dbb8 */
    }
    /* control continues at the address above */
L_10171db28:;  /* target 0x10171db28 was not a block leader */
    /* control continues at the address above */
L_10171dbac:;  /* target 0x10171dbac was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10171dbbc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171dbbc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100c37984(a0, a1, a2, a3, a4, a5);  /* 0x10171dce4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d50128, 0x1));  /* table 101d50128, 14 entries */  /* 0x10171dd40 */
    return 0;  /* 0x10171dd40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d50138, 0x0));  /* table 101d50138, 12 entries */  /* 0x10171ddc4 */
    return 0;  /* 0x10171ddc4 */
    _dispatch_once(0x10207b330, 0x101932368, a2);  /* 0x10171ddd8 */
    _dispatch_once(0x10207b330, 0x101932368, a2);  /* 0x10171de28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d50148, 0x1));  /* table 101d50148, 10 entries */  /* 0x10171de3c */
    return 0;  /* 0x10171de3c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101d50168 */  /* 0x10171def4 */
        case 0: goto L_10171def8;
        case 1: goto L_10171deb4;
        case 2: goto L_10171df8c;
        case 3: goto L_10171df8c;
        case 4: goto L_10171df8c;
        case 5: goto L_10171dfc8;
    }
    /* decoy store removed: slot never read */
    t2 = (((0x8d478b72 / 0xb0ba0147) / 0x5b6d68c1) + 0xdbf1eff9) - (0xdbf1eff9 & ((0x8d478b72 / 0xb0ba0147) / 0x5b6d68c1)) * 0x7e5c8735;  /* 0x10171dfa8 */
    /* decoy store removed: slot never read */
    if ((t2 > 0xe905220e)) goto L_10171dfc8;  /* 0x10171dfc4 */
    goto L_10171df8c;  /* 0x10171dfc4 */
    return (uint64_t)0;  /* 0x10171dfdc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((0x101932368 < (*(int32_t *)(0 + 0x20)))) {
    L_10171e024:;
        goto L_10171e040;  /* 0x10171e028 */
    }
L_10171e040:;
    return (uint64_t)((*(uint16_t *)((*(uint64_t *)(0x0 + 0x28)) + (0x101932368))) < 0xfffe ? 1 : 0);  /* 0x10171e044 */
L_10171deb4:;  /* target 0x10171deb4 was not a block leader */
    /* control continues at the address above */
L_10171def8:;  /* target 0x10171def8 was not a block leader */
    /* control continues at the address above */
L_10171df8c:;  /* target 0x10171df8c was not a block leader */
    /* control continues at the address above */
L_10171dfc8:;  /* target 0x10171dfc8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10171e048(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171e048 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_100cec9fc(x30, a1, a2, a3, a4, a5);  /* 0x10171e070 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x10171e09c */
    return 0;  /* 0x10171e09c */
    *(uint8_t *)(0x101d62800) = 0x53;  /* 0x10171e0bc */
    *(uint8_t *)(0x101d62800 + 0x1) = 0x65;  /* 0x10171e0d8 */
    *(uint8_t *)(0x101d62800 + 0x2) = 0x74;  /* 0x10171e0e4 */
    *(uint8_t *)(0x101d62800 + 0x3) = 0x43;  /* 0x10171e0f4 */
    *(uint8_t *)(0x101d62800 + 0x4) = 0x69;  /* 0x10171e104 */
    *(uint8_t *)(0x101d62800 + 0x5) = 0x8d;  /* 0x10171e124 */
    *(uint8_t *)(0x101d62800 + 0x6) = 0x63;  /* 0x10171e134 */
    *(uint8_t *)(0x101d62800 + 0x7) = 0x7d;  /* 0x10171e154 */
    *(uint8_t *)(0x101d62800 + 0x8) = 0x65;  /* 0x10171e178 */
    *(uint8_t *)(0x101d62800 + 0x9) = 0x77;  /* 0x10171e18c */
    *(uint8_t *)(0x101d62800 + 0xa) = 0x84;  /* 0x10171e1a8 */
    *(uint8_t *)(0x101d62800 + 0xb) = 0x73;  /* 0x10171e1b8 */
    *(uint8_t *)(0x101d62800 + 0xc) = 0x73;  /* 0x10171e1c8 */
    *(uint8_t *)(0x101d62800 + 0xd) = 0x9a;  /* 0x10171e1e4 */
    *(uint8_t *)(0x101d62800 + 0xe) = 0xffffff6c;  /* 0x10171e1f0 */
    *(uint8_t *)(0x101d62800 + 0xf) = 0x93;  /* 0x10171e210 */
    *(uint8_t *)(0x101d62800 + 0x10) = 0x61;  /* 0x10171e22c */
    *(uint8_t *)(0x101d62800 + 0x11) = 0x74;  /* 0x10171e23c */
    *(uint8_t *)(0x101d62800 + 0x12) = 0x69;  /* 0x10171e250 */
    *(uint8_t *)(0x101d62800 + 0x13) = 0x90;  /* 0x10171e270 */
    *(uint8_t *)(0x101d62800 + 0x14) = 0x91;  /* 0x10171e290 */
    *(uint8_t *)(0x101d62800 + 0x15) = 0x2b;  /* 0x10171e2a8 */
    *(uint8_t *)(0x101d62800 + 0x16) = 0x6b;  /* 0x10171e2bc */
    *(uint8_t *)(0x101d62800 + 0x17) = 0x78;  /* 0x10171e2cc */
    *(uint8_t *)(0x101d62800 + 0x18) = 0x45;  /* 0x10171e2d8 */
    *(uint8_t *)(0x101d62800 + 0x19) = 0x72;  /* 0x10171e2e8 */
    *(uint8_t *)(0x101d62800 + 0x1a) = 0x72;  /* 0x10171e304 */
    *(uint8_t *)(0x101d62800 + 0x1b) = 0xd0;  /* 0x10171e320 */
    *(uint8_t *)(0x101d62800 + 0x1c) = 0x76;  /* 0x10171e334 */
    *(uint8_t *)(0x101d62800 + 0x1d) = 0x0;  /* 0x10171e344 */
    *(uint8_t *)(0x101d627c0) = 0x6d;  /* 0x10171e360 */
    *(uint8_t *)(0x101d627c0 + 0x1) = 0x9e;  /* 0x10171e380 */
    *(uint8_t *)(0x101d627c0 + 0x2) = 0x78;  /* 0x10171e38c */
    *(uint8_t *)(0x101d627c0 + 0x3) = 0x5f;  /* 0x10171e3a4 */
    *(uint8_t *)(0x101d627c0 + 0x4) = 0x65;  /* 0x10171e3c4 */
    *(uint8_t *)(0x101d627c0 + 0x5) = 0x88888872;  /* 0x10171e3e4 */
    *(uint8_t *)(0x101d627c0 + 0x6) = 0x72;  /* 0x10171e3f4 */
    *(uint8_t *)(0x101d627c0 + 0x7) = 0x6f;  /* 0x10171e404 */
    *(uint8_t *)(0x101d627c0 + 0x8) = 0x72;  /* 0x10171e410 */
    *(uint8_t *)(0x101d627c0 + 0x9) = 0x35;  /* 0x10171e428 */
    *(uint8_t *)(0x101d627c0 + 0xa) = 0xf2;  /* 0x10171e440 */
    *(uint8_t *)(0x101d627c0 + 0xb) = 0x20;  /* 0x10171e45c */
    *(uint8_t *)(0x101d627c0 + 0xc) = 0x7c;  /* 0x10171e470 */
    *(uint8_t *)(0x101d627c0 + 0xd) = 0x2f;  /* 0x10171e488 */
    *(uint8_t *)(0x101d627c0 + 0xe) = 0x30;  /* 0x10171e498 */
    *(uint8_t *)(0x101d627c0 + 0xf) = 0x6e;  /* 0x10171e4ac */
    *(uint8_t *)(0x101d627c0 + 0x10) = 0x0;  /* 0x10171e4bc */
    *(uint8_t *)(0x101d62791) = 0x69;  /* 0x10171e4e8 */
    *(uint8_t *)(0x101d62791 + 0x1) = 0xed;  /* 0x10171e500 */
    *(uint8_t *)(0x101d62791 + 0x2) = 0xffffff67;  /* 0x10171e50c */
    *(uint8_t *)(0x101d62791 + 0x3) = 0x75;  /* 0x10171e518 */
    *(uint8_t *)(0x101d62791 + 0x4) = 0x79;  /* 0x10171e52c */
    *(uint8_t *)(0x101d62791 + 0x5) = 0x5f;  /* 0x10171e540 */
    *(uint8_t *)(0x101d62791 + 0x6) = 0x64;  /* 0x10171e550 */
    *(uint8_t *)(0x101d62791 + 0x7) = 0x72;  /* 0x10171e55c */
    *(uint8_t *)(0x101d62791 + 0x8) = 0x61;  /* 0x10171e56c */
    *(uint8_t *)(0x101d62791 + 0x9) = 0x77;  /* 0x10171e584 */
    *(uint8_t *)(0x101d62791 + 0xa) = 0x2e;  /* 0x10171e590 */
    *(uint8_t *)(0x101d62791 + 0xb) = 0x63;  /* 0x10171e59c */
    *(uint8_t *)(0x101d62791 + 0xc) = 0x70;  /* 0x10171e5a8 */
    *(uint8_t *)(0x101d62791 + 0xd) = 0x70;  /* 0x10171e5b8 */
    *(uint8_t *)(0x101d62791 + 0xe) = 0x0;  /* 0x10171e5c4 */
    *(uint64_t *)(0x102080ab4) = 0x1;  /* 0x10171e5cc */
    ___assert_rtn(0x101d62800, 0x101d62791, 0x199);  /* 0x10171e5ec */
}

uint64_t sub_10171e5f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171e5f0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_100cec9fc(x30, a1, a2, a3, a4, a5);  /* 0x10171e618 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x10171e644 */
    return 0;  /* 0x10171e644 */
    *(uint8_t *)(0x101d6287e) = 0x65;  /* 0x10171e664 */
    *(uint8_t *)(0x101d6287e + 0x1) = 0x7a;  /* 0x10171e67c */
    *(uint8_t *)(0x101d6287e + 0x2) = 0xbe;  /* 0x10171e694 */
    *(uint8_t *)(0x101d6287e + 0x3) = 0x73;  /* 0x10171e6ac */
    *(uint8_t *)(0x101d6287e + 0x4) = 0x44444465;  /* 0x10171e6b8 */
    *(uint8_t *)(0x101d6287e + 0x5) = 0x5f;  /* 0x10171e6c8 */
    *(uint8_t *)(0x101d6287e + 0x6) = 0x8a;  /* 0x10171e6e8 */
    *(uint8_t *)(0x101d6287e + 0x7) = 0x6e;  /* 0x10171e6f8 */
    *(uint8_t *)(0x101d6287e + 0x8) = 0x73;  /* 0x10171e708 */
    /* 0x10171e714: bfxil w14, w13, #0, #1 */
    *(uint8_t *)(0x101d6287e + 0x9) = 0x91;  /* 0x10171e718 */
    *(uint8_t *)(0x101d6287e + 0xa) = 0x72;  /* 0x10171e734 */
    *(uint8_t *)(0x101d6287e + 0xb) = 0x74;  /* 0x10171e744 */
    *(uint8_t *)(0x101d6287e + 0xc) = 0x63;  /* 0x10171e760 */
    *(uint8_t *)(0x101d6287e + 0xd) = 0x64;  /* 0x10171e770 */
    *(uint8_t *)(0x101d6287e + 0xe) = 0x0;  /* 0x10171e780 */
    *(uint8_t *)(0x101d62867) = 0x69;  /* 0x10171e7a0 */
    *(uint8_t *)(0x101d62867 + 0x1) = 0x6d;  /* 0x10171e7b0 */
    *(uint8_t *)(0x101d62867 + 0x2) = 0x67;  /* 0x10171e7c0 */
    *(uint8_t *)(0x101d62867 + 0x3) = 0x75;  /* 0x10171e7d0 */
    *(uint8_t *)(0x101d62867 + 0x4) = 0xffffff69;  /* 0x10171e7dc */
    *(uint8_t *)(0x101d62867 + 0x5) = 0xa9;  /* 0x10171e7fc */
    *(uint8_t *)(0x101d62867 + 0x6) = 0x68;  /* 0x10171e80c */
    *(uint8_t *)(0x101d62867 + 0x7) = 0x0;  /* 0x10171e824 */
    *(uint8_t *)(0x101d62840) = 0x7f;  /* 0x10171e844 */
    *(uint8_t *)(0x101d62840 + 0x1) = 0xfffffffffffffffd;  /* 0x10171e858 */
    *(uint8_t *)(0x101d62840 + 0x2) = 0x20;  /* 0x10171e868 */
    *(uint8_t *)(0x101d62840 + 0x3) = 0x7e;  /* 0x10171e880 */
    *(uint8_t *)(0x101d62840 + 0x4) = 0x3d;  /* 0x10171e890 */
    *(uint8_t *)(0x101d62840 + 0x5) = 0x20;  /* 0x10171e8a0 */
    *(uint8_t *)(0x101d62840 + 0x6) = 0x44;  /* 0x10171e8b4 */
    *(uint8_t *)(0x101d62840 + 0x7) = 0x65;  /* 0x10171e8cc */
    *(uint8_t *)(0x101d62840 + 0x8) = 0x74;  /* 0x10171e8ec */
    *(uint8_t *)(0x101d62840 + 0x9) = 0xffffff61;  /* 0x10171e8f8 */
    *(uint8_t *)(0x101d62840 + 0xa) = 0x35;  /* 0x10171e910 */
    *(uint8_t *)(0x101d62840 + 0xb) = 0x26;  /* 0x10171e920 */
    *(uint8_t *)(0x101d62840 + 0xc) = 0xd9;  /* 0x10171e93c */
    *(uint8_t *)(0x101d62840 + 0xd) = 0x20;  /* 0x10171e948 */
    *(uint8_t *)(0x101d62840 + 0xe) = 0x69;  /* 0x10171e954 */
    *(uint8_t *)(0x101d62840 + 0xf) = 0xffffff74;  /* 0x10171e960 */
    *(uint8_t *)(0x101d62840 + 0x10) = 0x20;  /* 0x10171e970 */
    *(uint8_t *)(0x101d62840 + 0x11) = 0x3c;  /* 0x10171e980 */
    *(uint8_t *)(0x101d62840 + 0x12) = 0x20;  /* 0x10171e990 */
    *(uint8_t *)(0x101d62840 + 0x13) = 0x64;  /* 0x10171e9a4 */
    *(uint8_t *)(0x101d62840 + 0x14) = 0x9e;  /* 0x10171e9c4 */
    *(uint8_t *)(0x101d62840 + 0x15) = 0x74;  /* 0x10171e9d4 */
    *(uint8_t *)(0x101d62840 + 0x16) = 0x61;  /* 0x10171e9e0 */
    *(uint8_t *)(0x101d62840 + 0x17) = 0x20;  /* 0x10171e9ec */
    *(uint8_t *)(0x101d62840 + 0x18) = 0x2b;  /* 0x10171e9fc */
    *(uint8_t *)(0x101d62840 + 0x19) = 0x3c;  /* 0x10171ea10 */
    *(uint8_t *)(0x101d62840 + 0x1a) = 0xac;  /* 0x10171ea2c */
    *(uint8_t *)(0x101d62840 + 0x1b) = 0x69;  /* 0x10171ea40 */
    *(uint8_t *)(0x101d62840 + 0x1c) = 0x7e;  /* 0x10171ea58 */
    *(uint8_t *)(0x101d62840 + 0x1d) = 0x65;  /* 0x10171ea68 */
    *(uint8_t *)(0x101d62840 + 0x1e) = 0x0;  /* 0x10171ea78 */
    *(uint64_t *)(0x102080ab8) = 0x1;  /* 0x10171ea80 */
    ___assert_rtn(0x101d6287e, 0x101d62867, 0x8be);  /* 0x10171eaa0 */
}

uint64_t sub_10171eaa4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171eaa4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_100cec9fc(x30, a1, a2, a3, a4, a5);  /* 0x10171eacc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x10171eaf8 */
    return 0;  /* 0x10171eaf8 */
    *(uint8_t *)(0x101d628e0) = 0x69;  /* 0x10171eb18 */
    *(uint8_t *)(0x101d628e0 + 0x1) = 0x20;  /* 0x10171eb28 */
    *(uint8_t *)(0x101d628e0 + 0x2) = 0x3e;  /* 0x10171eb38 */
    *(uint8_t *)(0x101d628e0 + 0x3) = 0x3d;  /* 0x10171eb50 */
    *(uint8_t *)(0x101d628e0 + 0x4) = 0xdf;  /* 0x10171eb68 */
    *(uint8_t *)(0x101d628e0 + 0x5) = 0x30;  /* 0x10171eb78 */
    *(uint8_t *)(0x101d628e0 + 0x6) = 0x20;  /* 0x10171eb94 */
    *(uint8_t *)(0x101d628e0 + 0x7) = 0x26;  /* 0x10171ebb0 */
    *(uint8_t *)(0x101d628e0 + 0x8) = 0x26;  /* 0x10171ebcc */
    *(uint8_t *)(0x101d628e0 + 0x9) = 0x20;  /* 0x10171ebdc */
    *(uint8_t *)(0x101d628e0 + 0xa) = 0xeeeeee69;  /* 0x10171ebe8 */
    *(uint8_t *)(0x101d628e0 + 0xb) = 0x20;  /* 0x10171ec00 */
    *(uint8_t *)(0x101d628e0 + 0xc) = 0x3c;  /* 0x10171ec10 */
    *(uint8_t *)(0x101d628e0 + 0xd) = 0x33;  /* 0x10171ec28 */
    *(uint8_t *)(0x101d628e0 + 0xe) = 0x53;  /* 0x10171ec44 */
    *(uint8_t *)(0x101d628e0 + 0xf) = 0x69;  /* 0x10171ec54 */
    *(uint8_t *)(0x101d628e0 + 0x10) = 0x7b;  /* 0x10171ec6c */
    *(uint8_t *)(0x101d628e0 + 0x11) = 0x67;  /* 0x10171ec80 */
    *(uint8_t *)(0x101d628e0 + 0x12) = 0x1c;  /* 0x10171ec94 */
    *(uint8_t *)(0x101d628a8) = 0x6f;  /* 0x10171ecb0 */
    *(uint8_t *)(0x101d628a8 + 0x1) = 0x16;  /* 0x10171ecc8 */
    *(uint8_t *)(0x101d628a8 + 0x2) = 0x7d;  /* 0x10171ecdc */
    *(uint8_t *)(0x101d628a8 + 0x3) = 0x72;  /* 0x10171ece4 */
    *(uint8_t *)(0x101d628a8 + 0x4) = 0x65;  /* 0x10171ed00 */
    *(uint8_t *)(0x101d628a8 + 0x5) = 0x74;  /* 0x10171ed0c */
    *(uint8_t *)(0x101d628a8 + 0x6) = 0x6f;  /* 0x10171ed1c */
    *(uint8_t *)(0x101d628a8 + 0x7) = 0x8d;  /* 0x10171ed3c */
    *(uint8_t *)(0x101d628a8 + 0x8) = 0x7f;  /* 0x10171ed54 */
    *(uint8_t *)(0x101d628a8 + 0x9) = 0x7777775d;  /* 0x10171ed60 */
    *(uint8_t *)(0x101d628a8 + 0xa) = 0x0;  /* 0x10171ed70 */
    *(uint8_t *)(0x101d62895) = 0x69;  /* 0x10171ed90 */
    *(uint8_t *)(0x101d62895 + 0x1) = 0x6d;  /* 0x10171ed9c */
    *(uint8_t *)(0x101d62895 + 0x2) = 0x67;  /* 0x10171edb4 */
    /* 0x10171edc0: bfxil w12, w14, #0, #1 */
    *(uint8_t *)(0x101d62895 + 0x3) = 0x74;  /* 0x10171edc4 */
    *(uint8_t *)(0x101d62895 + 0x4) = 0x69;  /* 0x10171edd0 */
    *(uint8_t *)(0x101d62895 + 0x5) = 0x2e;  /* 0x10171ede0 */
    *(uint8_t *)(0x101d62895 + 0x6) = 0x68;  /* 0x10171edec */
    *(uint8_t *)(0x101d62895 + 0x7) = 0x0;  /* 0x10171edf4 */
    *(uint64_t *)(0x102080abc) = 0x1;  /* 0x10171edfc */
    ___assert_rtn(0x101d628a8, 0x101d62895, 0x8a4);  /* 0x10171ee1c */
}

uint64_t sub_10171ee20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171ee20 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_100cec9fc(x30, a1, a2, a3, a4, a5);  /* 0x10171ee48 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x10171ee74 */
    return 0;  /* 0x10171ee74 */
    *(uint8_t *)(0x101d62955) = 0x65;  /* 0x10171ee9c */
    *(uint8_t *)(0x101d62955 + 0x1) = 0x7b;  /* 0x10171eeb4 */
    *(uint8_t *)(0x101d62955 + 0x2) = 0x61;  /* 0x10171eec4 */
    *(uint8_t *)(0x101d62955 + 0x3) = 0x73;  /* 0x10171eed4 */
    *(uint8_t *)(0x101d62955 + 0x4) = 0x9a;  /* 0x10171eef4 */
    *(uint8_t *)(0x101d62955 + 0x5) = 0x0;  /* 0x10171ef18 */
    *(uint8_t *)(0x101d62947) = 0xffffff69;  /* 0x10171ef2c */
    *(uint8_t *)(0x101d62947 + 0x1) = 0x6d;  /* 0x10171ef3c */
    *(uint8_t *)(0x101d62947 + 0x2) = 0x67;  /* 0x10171ef58 */
    *(uint8_t *)(0x101d62947 + 0x3) = 0x75;  /* 0x10171ef68 */
    *(uint8_t *)(0x101d62947 + 0x4) = 0x8e;  /* 0x10171ef80 */
    *(uint8_t *)(0x101d62947 + 0x5) = 0xc;  /* 0x10171ef98 */
    *(uint8_t *)(0x101d62947 + 0x6) = 0x68;  /* 0x10171efa8 */
    *(uint8_t *)(0x101d62947 + 0x7) = 0x0;  /* 0x10171efcc */
    *(uint8_t *)(0x101d62920) = 0x7f;  /* 0x10171eff0 */
    *(uint8_t *)(0x101d62920 + 0x1) = 0x74;  /* 0x10171f000 */
    *(uint8_t *)(0x101d62920 + 0x2) = 0x20;  /* 0x10171f014 */
    *(uint8_t *)(0x101d62920 + 0x3) = 0x7e;  /* 0x10171f02c */
    *(uint8_t *)(0x101d62920 + 0x4) = 0x3d;  /* 0x10171f050 */
    *(uint8_t *)(0x101d62920 + 0x5) = 0xffffff20;  /* 0x10171f05c */
    *(uint8_t *)(0x101d62920 + 0x6) = 0x44;  /* 0x10171f068 */
    *(uint8_t *)(0x101d62920 + 0x7) = 0x90;  /* 0x10171f080 */
    *(uint8_t *)(0x101d62920 + 0x8) = 0x74;  /* 0x10171f098 */
    *(uint8_t *)(0x101d62920 + 0x9) = 0x61;  /* 0x10171f0b4 */
    *(uint8_t *)(0x101d62920 + 0xa) = 0x20;  /* 0x10171f0c4 */
    *(uint8_t *)(0x101d62920 + 0xb) = 0x7e;  /* 0x10171f0d8 */
    *(uint8_t *)(0x101d62920 + 0xc) = 0x2e;  /* 0x10171f0ec */
    *(uint8_t *)(0x101d62920 + 0xd) = 0x20;  /* 0x10171f108 */
    *(uint8_t *)(0x101d62920 + 0xe) = 0xffffff69;  /* 0x10171f124 */
    *(uint8_t *)(0x101d62920 + 0xf) = 0x74;  /* 0x10171f134 */
    *(uint8_t *)(0x101d62920 + 0x10) = 0x20;  /* 0x10171f150 */
    *(uint8_t *)(0x101d62920 + 0x11) = 0x3c;  /* 0x10171f160 */
    *(uint8_t *)(0x101d62920 + 0x12) = 0xdf;  /* 0x10171f180 */
    *(uint8_t *)(0x101d62920 + 0x13) = 0x44;  /* 0x10171f190 */
    *(uint8_t *)(0x101d62920 + 0x14) = 0x61;  /* 0x10171f1a0 */
    *(uint8_t *)(0x101d62920 + 0x15) = 0x7e;  /* 0x10171f1b8 */
    *(uint8_t *)(0x101d62920 + 0x16) = 0xffffff61;  /* 0x10171f1c4 */
    *(uint8_t *)(0x101d62920 + 0x17) = 0xffffff20;  /* 0x10171f1e4 */
    *(uint8_t *)(0x101d62920 + 0x18) = 0x2b;  /* 0x10171f1fc */
    *(uint8_t *)(0x101d62920 + 0x19) = 0x20;  /* 0x10171f20c */
    *(uint8_t *)(0x101d62920 + 0x1a) = 0x53;  /* 0x10171f228 */
    *(uint8_t *)(0x101d62920 + 0x1b) = 0x69;  /* 0x10171f238 */
    *(uint8_t *)(0x101d62920 + 0x1c) = 0x7a;  /* 0x10171f248 */
    *(uint8_t *)(0x101d62920 + 0x1d) = 0x65;  /* 0x10171f264 */
    *(uint8_t *)(0x101d62920 + 0x1e) = 0x0;  /* 0x10171f274 */
    *(uint64_t *)(0x102080ac0) = 0x1;  /* 0x10171f27c */
    ___assert_rtn(0x101d62955, 0x101d62947, 0x8bc);  /* 0x10171f29c */
}

uint64_t sub_10171f2a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171f2a0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_100cec9fc(x30, a1, a2, a3, a4, a5);  /* 0x10171f2c8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x10171f2f4 */
    return 0;  /* 0x10171f2f4 */
    *(uint8_t *)(0x101d629b0) = 0x69;  /* 0x10171f324 */
    *(uint8_t *)(0x101d629b0 + 0x1) = 0x20;  /* 0x10171f340 */
    *(uint8_t *)(0x101d629b0 + 0x2) = 0x3e;  /* 0x10171f350 */
    *(uint8_t *)(0x101d629b0 + 0x3) = 0x1f;  /* 0x10171f368 */
    *(uint8_t *)(0x101d629b0 + 0x4) = 0xa1;  /* 0x10171f388 */
    *(uint8_t *)(0x101d629b0 + 0x5) = 0x30;  /* 0x10171f398 */
    *(uint8_t *)(0x101d629b0 + 0x6) = 0xffffff20;  /* 0x10171f3a4 */
    *(uint8_t *)(0x101d629b0 + 0x7) = 0x26;  /* 0x10171f3bc */
    *(uint8_t *)(0x101d629b0 + 0x8) = 0x26;  /* 0x10171f3cc */
    *(uint8_t *)(0x101d629b0 + 0x9) = 0x20;  /* 0x10171f3dc */
    *(uint8_t *)(0x101d629b0 + 0xa) = 0x7f;  /* 0x10171f3f4 */
    *(uint8_t *)(0x101d629b0 + 0xb) = 0xdf;  /* 0x10171f414 */
    *(uint8_t *)(0x101d629b0 + 0xc) = 0x3c;  /* 0x10171f424 */
    *(uint8_t *)(0x101d629b0 + 0xd) = 0xfffffffffffffff9;  /* 0x10171f438 */
    *(uint8_t *)(0x101d629b0 + 0xe) = 0xffffff53;  /* 0x10171f458 */
    *(uint8_t *)(0x101d629b0 + 0xf) = 0x69;  /* 0x10171f468 */
    *(uint8_t *)(0x101d629b0 + 0x10) = 0x7a;  /* 0x10171f474 */
    *(uint8_t *)(0x101d629b0 + 0x11) = 0x65;  /* 0x10171f480 */
    *(uint8_t *)(0x101d629b0 + 0x12) = 0x0;  /* 0x10171f490 */
    *(uint8_t *)(0x101d62976) = 0x6f;  /* 0x10171f4b0 */
    *(uint8_t *)(0x101d62976 + 0x1) = 0x70;  /* 0x10171f4bc */
    *(uint8_t *)(0x101d62976 + 0x2) = 0x65;  /* 0x10171f4cc */
    *(uint8_t *)(0x101d62976 + 0x3) = 0x72;  /* 0x10171f4dc */
    *(uint8_t *)(0x101d62976 + 0x4) = 0x61;  /* 0x10171f500 */
    *(uint8_t *)(0x101d62976 + 0x5) = 0x7f;  /* 0x10171f518 */
    *(uint8_t *)(0x101d62976 + 0x6) = 0x6f;  /* 0x10171f524 */
    *(uint8_t *)(0x101d62976 + 0x7) = 0x72;  /* 0x10171f534 */
    *(uint8_t *)(0x101d62976 + 0x8) = 0x5b;  /* 0x10171f560 */
    *(uint8_t *)(0x101d62976 + 0x9) = 0x5d;  /* 0x10171f56c */
    *(uint8_t *)(0x101d62976 + 0xa) = 0x0;  /* 0x10171f57c */
    *(uint8_t *)(0x101d62963) = 0x69;  /* 0x10171f59c */
    *(uint8_t *)(0x101d62963 + 0x1) = 0x7f;  /* 0x10171f5b4 */
    *(uint8_t *)(0x101d62963 + 0x2) = 0x67;  /* 0x10171f5d0 */
    *(uint8_t *)(0x101d62963 + 0x3) = 0x7f;  /* 0x10171f5e4 */
    *(uint8_t *)(0x101d62963 + 0x4) = 0x6f;  /* 0x10171f5f8 */
    *(uint8_t *)(0x101d62963 + 0x5) = 0xd1;  /* 0x10171f614 */
    *(uint8_t *)(0x101d62963 + 0x6) = 0xffffff68;  /* 0x10171f620 */
    *(uint8_t *)(0x101d62963 + 0x7) = 0x0;  /* 0x10171f630 */
    *(uint64_t *)(0x102080ac4) = 0x1;  /* 0x10171f638 */
    ___assert_rtn(0x101d62976, 0x101d62963, 0x8a4);  /* 0x10171f658 */
}

uint64_t sub_10171f65c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171f65c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_100cec9fc(x30, a1, a2, a3, a4, a5);  /* 0x10171f684 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x10171f6b0 */
    return 0;  /* 0x10171f6b0 */
    *(uint8_t *)(0x101d629ea) = 0x62;  /* 0x10171f6cc */
    *(uint8_t *)(0x101d629ea + 0x1) = 0x6b;  /* 0x10171f6e4 */
    *(uint8_t *)(0x101d629ea + 0x2) = 0x63;  /* 0x10171f708 */
    *(uint8_t *)(0x101d629ea + 0x3) = 0x6b;  /* 0x10171f724 */
    *(uint8_t *)(0x101d629ea + 0x4) = 0x60;  /* 0x10171f738 */
    *(uint8_t *)(0x101d629dc) = 0xffffff53;  /* 0x10171f768 */
    *(uint8_t *)(0x101d629dc + 0x1) = 0x69;  /* 0x10171f778 */
    *(uint8_t *)(0x101d629dc + 0x2) = 0xffffff7a;  /* 0x10171f784 */
    *(uint8_t *)(0x101d629dc + 0x3) = 0x65;  /* 0x10171f794 */
    *(uint8_t *)(0x101d629dc + 0x4) = 0x6b;  /* 0x10171f7ac */
    *(uint8_t *)(0x101d629dc + 0x5) = 0x3e;  /* 0x10171f7bc */
    *(uint8_t *)(0x101d629dc + 0x6) = 0xdf;  /* 0x10171f7dc */
    *(uint8_t *)(0x101d629dc + 0x7) = 0xcf;  /* 0x10171f7fc */
    *(uint8_t *)(0x101d629dc + 0x8) = 0x0;  /* 0x10171f80c */
    *(uint8_t *)(0x101d629cb) = 0x69;  /* 0x10171f834 */
    *(uint8_t *)(0x101d629cb + 0x1) = 0x7f;  /* 0x10171f84c */
    *(uint8_t *)(0x101d629cb + 0x2) = 0x7b;  /* 0x10171f868 */
    *(uint8_t *)(0x101d629cb + 0x3) = 0x7d;  /* 0x10171f880 */
    *(uint8_t *)(0x101d629cb + 0x4) = 0x69;  /* 0x10171f890 */
    *(uint8_t *)(0x101d629cb + 0x5) = 0x2e;  /* 0x10171f8a0 */
    *(uint8_t *)(0x101d629cb + 0x6) = 0xe9;  /* 0x10171f8b8 */
    *(uint8_t *)(0x101d629cb + 0x7) = 0x0;  /* 0x10171f8c4 */
    *(uint64_t *)(0x102080ac8) = 0x1;  /* 0x10171f8cc */
    ___assert_rtn(0x101d629ea, 0x101d629cb, 0x8ad);  /* 0x10171f8ec */
}

uint64_t sub_10171f8f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171f8f0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_100cec9fc(x30, a1, a2, a3, a4, a5);  /* 0x10171f918 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x10171f944 */
    return 0;  /* 0x10171f944 */
    *(uint8_t *)(0x101d62a40) = 0x69;  /* 0x10171f960 */
    *(uint8_t *)(0x101d62a40 + 0x1) = 0x20;  /* 0x10171f97c */
    *(uint8_t *)(0x101d62a40 + 0x2) = 0x3e;  /* 0x10171f994 */
    *(uint8_t *)(0x101d62a40 + 0x3) = 0x3d;  /* 0x10171f9b0 */
    *(uint8_t *)(0x101d62a40 + 0x4) = 0x20;  /* 0x10171f9c0 */
    *(uint8_t *)(0x101d62a40 + 0x5) = 0x30;  /* 0x10171f9cc */
    *(uint8_t *)(0x101d62a40 + 0x6) = 0x20;  /* 0x10171f9dc */
    *(uint8_t *)(0x101d62a40 + 0x7) = 0x26;  /* 0x10171f9f8 */
    *(uint8_t *)(0x101d62a40 + 0x8) = 0xffffff26;  /* 0x10171fa04 */
    *(uint8_t *)(0x101d62a40 + 0x9) = 0x20;  /* 0x10171fa14 */
    *(uint8_t *)(0x101d62a40 + 0xa) = 0x69;  /* 0x10171fa20 */
    *(uint8_t *)(0x101d62a40 + 0xb) = 0x20;  /* 0x10171fa2c */
    *(uint8_t *)(0x101d62a40 + 0xc) = 0x3c;  /* 0x10171fa3c */
    *(uint8_t *)(0x101d62a40 + 0xd) = 0x20;  /* 0x10171fa48 */
    *(uint8_t *)(0x101d62a40 + 0xe) = 0x53;  /* 0x10171fa54 */
    *(uint8_t *)(0x101d62a40 + 0xf) = 0x69;  /* 0x10171fa70 */
    *(uint8_t *)(0x101d62a40 + 0x10) = 0x7a;  /* 0x10171fa8c */
    *(uint8_t *)(0x101d62a40 + 0x11) = 0xffffff65;  /* 0x10171faac */
    *(uint8_t *)(0x101d62a40 + 0x12) = 0x0;  /* 0x10171fac8 */
    *(uint8_t *)(0x101d62a0a) = 0x6f;  /* 0x10171faf0 */
    /* 0x10171fb00: bfxil w0, w2, #0, #6 */
    *(uint8_t *)(0x101d62a0a + 0x1) = 0x33333373;  /* 0x10171fb08 */
    *(uint8_t *)(0x101d62a0a + 0x2) = 0x65;  /* 0x10171fb14 */
    *(uint8_t *)(0x101d62a0a + 0x3) = 0x72;  /* 0x10171fb24 */
    *(uint8_t *)(0x101d62a0a + 0x4) = 0x34;  /* 0x10171fb3c */
    *(uint8_t *)(0x101d62a0a + 0x5) = 0x74;  /* 0x10171fb54 */
    *(uint8_t *)(0x101d62a0a + 0x6) = 0x6f;  /* 0x10171fb60 */
    *(uint8_t *)(0x101d62a0a + 0x7) = 0x72;  /* 0x10171fb70 */
    *(uint8_t *)(0x101d62a0a + 0x8) = 0x5b;  /* 0x10171fb8c */
    *(uint8_t *)(0x101d62a0a + 0x9) = 0x9c;  /* 0x10171fba4 */
    *(uint8_t *)(0x101d62a0a + 0xa) = 0x11111100;  /* 0x10171fbb8 */
    *(uint8_t *)(0x101d629f7) = 0x69;  /* 0x10171fbcc */
    *(uint8_t *)(0x101d629f7 + 0x1) = 0x6d;  /* 0x10171fbe4 */
    *(uint8_t *)(0x101d629f7 + 0x2) = 0x98;  /* 0x10171fc04 */
    *(uint8_t *)(0x101d629f7 + 0x3) = 0x75;  /* 0x10171fc18 */
    *(uint8_t *)(0x101d629f7 + 0x4) = 0x44444469;  /* 0x10171fc24 */
    *(uint8_t *)(0x101d629f7 + 0x5) = 0xd1;  /* 0x10171fc3c */
    *(uint8_t *)(0x101d629f7 + 0x6) = 0x68;  /* 0x10171fc50 */
    *(uint8_t *)(0x101d629f7 + 0x7) = 0x0;  /* 0x10171fc5c */
    *(uint64_t *)(0x102080acc) = 0x1;  /* 0x10171fc64 */
    ___assert_rtn(0x101d62a0a, 0x101d629f7, 0x8a4);  /* 0x10171fc84 */
}

uint64_t sub_10171fc88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10171fc88 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_100cec9fc(x30, a1, a2, a3, a4, a5);  /* 0x10171fcb0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x10171fcdc */
    return 0;  /* 0x10171fcdc */
    *(uint8_t *)(0x101d62aa0) = 0x69;  /* 0x10171fcfc */
    *(uint8_t *)(0x101d62aa0 + 0x1) = 0x20;  /* 0x10171fd0c */
    *(uint8_t *)(0x101d62aa0 + 0x2) = 0x7f;  /* 0x10171fd20 */
    *(uint8_t *)(0x101d62aa0 + 0x3) = 0x2c;  /* 0x10171fd38 */
    *(uint8_t *)(0x101d62aa0 + 0x4) = 0x20;  /* 0x10171fd48 */
    *(uint8_t *)(0x101d62aa0 + 0x5) = 0x30;  /* 0x10171fd58 */
    *(uint8_t *)(0x101d62aa0 + 0x6) = 0x55555520;  /* 0x10171fd64 */
    *(uint8_t *)(0x101d62aa0 + 0x7) = 0x3e;  /* 0x10171fd78 */
    *(uint8_t *)(0x101d62aa0 + 0x8) = 0xfb;  /* 0x10171fd94 */
    *(uint8_t *)(0x101d62aa0 + 0x9) = 0x24;  /* 0x10171fda8 */
    *(uint8_t *)(0x101d62aa0 + 0xa) = 0x69;  /* 0x10171fdb8 */
    *(uint8_t *)(0x101d62aa0 + 0xb) = 0x20;  /* 0x10171fdc8 */
    *(uint8_t *)(0x101d62aa0 + 0xc) = 0x3c;  /* 0x10171fdd8 */
    *(uint8_t *)(0x101d62aa0 + 0xd) = 0x23;  /* 0x10171fdec */
    *(uint8_t *)(0x101d62aa0 + 0xe) = 0x53;  /* 0x10171fdfc */
    /* 0x10171fe08: bfxil w11, w12, #0, #7 */
    *(uint8_t *)(0x101d62aa0 + 0xf) = 0x16;  /* 0x10171fe0c */
    *(uint8_t *)(0x101d62aa0 + 0x10) = 0x7e;  /* 0x10171fe20 */
    *(uint8_t *)(0x101d62aa0 + 0x11) = 0x33333365;  /* 0x10171fe2c */
    *(uint8_t *)(0x101d62aa0 + 0x12) = 0x2d;  /* 0x10171fe40 */
    *(uint8_t *)(0x101d62a6e) = 0x6f;  /* 0x10171fe60 */
    *(uint8_t *)(0x101d62a6e + 0x1) = 0x78;  /* 0x10171fe74 */
    *(uint8_t *)(0x101d62a6e + 0x2) = 0x65;  /* 0x10171fe84 */
    *(uint8_t *)(0x101d62a6e + 0x3) = 0x72;  /* 0x10171fe94 */
    *(uint8_t *)(0x101d62a6e + 0x4) = 0x61;  /* 0x10171fea4 */
    *(uint8_t *)(0x101d62a6e + 0x5) = 0x74;  /* 0x10171fecc */
    *(uint8_t *)(0x101d62a6e + 0x6) = 0x6f;  /* 0x10171fed8 */
    *(uint8_t *)(0x101d62a6e + 0x7) = 0x8d;  /* 0x10171fef0 */
    *(uint8_t *)(0x101d62a6e + 0x8) = 0x5b;  /* 0x10171ff08 */
    *(uint8_t *)(0x101d62a6e + 0x9) = 0xa2;  /* 0x10171ff1c */
    *(uint8_t *)(0x101d62a6e + 0xa) = 0xffffff00;  /* 0x10171ff38 */
    *(uint8_t *)(0x101d62a5b) = 0x69;  /* 0x10171ff54 */
    *(uint8_t *)(0x101d62a5b + 0x1) = 0x6d;  /* 0x10171ff64 */
    *(uint8_t *)(0x101d62a5b + 0x2) = 0x98;  /* 0x10171ff80 */
    *(uint8_t *)(0x101d62a5b + 0x3) = 0x75;  /* 0x10171ff90 */
    *(uint8_t *)(0x101d62a5b + 0x4) = 0x69;  /* 0x10171ffac */
    *(uint8_t *)(0x101d62a5b + 0x5) = 0x2f;  /* 0x10171ffc4 */
    *(uint8_t *)(0x101d62a5b + 0x6) = 0x68;  /* 0x10171ffdc */
    *(uint8_t *)(0x101d62a5b + 0x7) = 0xef;  /* 0x10171ffec */
    *(uint64_t *)(0x102080ad0) = 0x1;  /* 0x10171fff4 */
    ___assert_rtn(0x101d62a6e, 0x101d62a5b, 0x8a4);  /* 0x101720014 */
}