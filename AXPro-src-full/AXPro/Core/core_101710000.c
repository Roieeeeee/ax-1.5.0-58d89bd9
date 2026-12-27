// C / non-method helpers around 0x101710000 (109 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1017101f4..0x10171026c (30 insns) ----
uint64_t sub_1017101f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_218;
L_1017101f4:;
    uint64_t t_218 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, a2, a3, a4, a5);  /* 0x101710218 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t_218;  /* 0x101710224 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10171022c */
    return t_218;  /* 0x101710238 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_218 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x101710244 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10171024c */
    return t_218;  /* 0x101710250 */
L_101710254:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_218 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10171025c */
    *(uint8_t *)(a2) = 0x1;  /* 0x101710264 */
    return t_218;  /* 0x101710268 */
}

// ---- 0x10171026c..0x1017102cc (24 insns) ----
uint64_t sub_10171026c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_290;
L_10171026c:;
    uint64_t t_290 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, a2, a3, a4, a5);  /* 0x101710290 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t_290;  /* 0x10171029c */
    *(uint8_t *)(a2) = 0x1;  /* 0x1017102a4 */
    return t_290;  /* 0x1017102b0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_290 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x1017102bc */
    *(uint8_t *)(a2) = 0x1;  /* 0x1017102c4 */
    return t_290;  /* 0x1017102c8 */
}

// ---- 0x1017102cc..0x10171032c (24 insns) ----
uint64_t sub_1017102cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_2f0;
L_1017102cc:;
    uint64_t t_2f0 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, a2, a3, a4, a5);  /* 0x1017102f0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t_2f0;  /* 0x1017102fc */
    *(uint8_t *)(a2) = 0x1;  /* 0x101710304 */
    return t_2f0;  /* 0x101710310 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_2f0 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10171031c */
    *(uint8_t *)(a2) = 0x1;  /* 0x101710324 */
    return t_2f0;  /* 0x101710328 */
}

// ---- 0x10171032c..0x10171038c (24 insns) ----
uint64_t sub_10171032c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_350;
L_10171032c:;
    uint64_t t_350 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, a2, a3, a4, a5);  /* 0x101710350 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t_350;  /* 0x10171035c */
    *(uint8_t *)(a2) = 0x1;  /* 0x101710364 */
    return t_350;  /* 0x101710370 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_350 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10171037c */
    *(uint8_t *)(a2) = 0x1;  /* 0x101710384 */
    return t_350;  /* 0x101710388 */
}

// ---- 0x10171038c..0x101710624 (166 insns) ----
uint64_t sub_10171038c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_3cc;
    uint64_t t_3ec;
    uint64_t t_40c;
    uint64_t t_42c;
    uint64_t t_450;
    uint64_t t_474;
    uint64_t t_488;
    uint64_t t_49c;
    uint64_t t_4bc;
    uint64_t t_4dc;
    uint64_t t_4fc;
    uint64_t t_51c;
    uint64_t t_540;
    uint64_t t_554;
    uint64_t t_568;
    uint64_t t_588;
    uint64_t t_598;
    uint64_t t_5bc;
L_10171038c:;
    if (*(uint8_t *)(0x1020f89f0 + 0x39) == 0) goto L_1017105d8;  /* 0x1017103ac */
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
    if (((t_598 >> 31) & 1) != 0) goto L_1017105e8;  /* 0x10171059c */
L_1017105a0:;
    uint64_t t_5bc = sub_101712634(0x101920f2f, 0x101711480, 0x0, a3, a4, a5);  /* 0x1017105bc */
    goto L_1017105fc;  /* 0x1017105d4 */
L_1017105d8:;
    return 0x101920b4b;  /* 0x1017105e4 */
L_1017105e8:;
L_1017105fc:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101710620;  /* 0x101710618 */
L_10171061c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x10171061c */
L_101710620:;
    goto L_101712634;  /* 0x101710620 */
}

// ---- 0x101710624..0x1017106cc (42 insns) ----
uint64_t sub_101710624(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_640;
    uint64_t t_664;
    uint64_t t_674;
    uint64_t t_680;
    uint64_t t_6b4;
L_101710624:;
    uint64_t t_640 = sub_1017126a4(0x101920e05, a1, a2, a3, a4, a5);  /* 0x101710640 */
    if (t_640 == 0) goto L_101710680;  /* 0x101710644 */
L_101710648:;
    *(uint64_t *)(frame + 0x28) = 0;  /* 0x101710648 */
    uint64_t t_664 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), t_640 + 0x4, a2, a3, a4, a5);  /* 0x101710664 */
    uint64_t t_674 = sub_101700f68(t_664, t_640 + 0x4, frame + 0x28, 0x0, a4, a5);  /* 0x101710674 */
    goto L_1017106bc;  /* 0x10171067c */
L_101710680:;
    uint64_t t_680 = sub_1017128a4(0, t_640 + 0x4, frame + 0x28, 0x0, a4, a5);  /* 0x101710680 */
    if (t_680 != 0) goto L_1017106b8;  /* 0x101710684 */
L_101710688:;
    *(uint64_t *)(frame + 0x10) = 0x101920f62;  /* 0x101710698 */
    *(uint64_t *)(frame + 0x18) = 0x101920f75;  /* 0x101710698 */
    *(uint64_t *)(frame + 0x0) = 0x101920f58;  /* 0x1017106a8 */
    *(uint64_t *)(frame + 0x8) = 0x26;  /* 0x1017106a8 */
    uint64_t t_6b4 = sub_101712518(0x10191f8d8, t_640 + 0x4, frame + 0x28, 0x0, a4, a5);  /* 0x1017106b4 */
L_1017106b8:;
L_1017106bc:;
    return 0x0;  /* 0x1017106c8 */
}

// ---- 0x1017106cc..0x101710854 (98 insns) ----
uint64_t sub_1017106cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_6ec;
    uint64_t t_718;
    uint64_t t_734;
    uint64_t t_74c;
    uint64_t t_760;
    uint64_t t_768;
    uint64_t t_7b8;
    uint64_t t_7cc;
    uint64_t t_7e4;
    uint64_t t_7f8;
    uint64_t t_804;
    uint64_t t_838;
L_1017106cc:;
    uint64_t t_6ec = sub_1017126a4(0x101920dca, a1, a2, a3, a4, a5);  /* 0x1017106ec */
    if (t_6ec == 0) goto L_101710768;  /* 0x1017106f0 */
L_1017106f4:;
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x1017106f8 */
    uint64_t t_718 = sub_101703594(0x1, 0x7, 0x0, 0x0, 0x0, frame + 0x3c);  /* 0x101710718 */
    uint64_t t_734 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t_6ec, 0x1e, 0x0, 0, frame + 0x3c);  /* 0x101710734 */
    if (t_734 == 0) goto L_101710794;  /* 0x101710738 */
L_10171073c:;
    *(uint64_t *)(frame + 0x30) = 0;  /* 0x101710740 */
    uint64_t t_74c = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), t_734, 0x1e, 0x0, 0, frame + 0x3c);  /* 0x10171074c */
    uint64_t t_760 = sub_10170378c(t_74c, t_734, 0x0, 0x0, frame + 0x30, frame + 0x3c);  /* 0x101710760 */
    goto L_1017107fc;  /* 0x101710764 */
L_101710768:;
    uint64_t t_768 = sub_1017128a4(t_760, t_734, 0x0, 0x0, frame + 0x30, frame + 0x3c);  /* 0x101710768 */
    if (t_768 != 0) goto L_10171083c;  /* 0x10171076c */
L_101710770:;
    *(uint64_t *)(frame + 0x10) = 0x101920f8a;  /* 0x101710780 */
    *(uint64_t *)(frame + 0x18) = 0x101920faa;  /* 0x101710780 */
    goto L_10171082c;  /* 0x101710790 */
L_101710794:;
    *(uint64_t *)(frame + 0x28) = 0;  /* 0x101710794 */
    uint64_t t_7b8 = sub_10170107c(0x1, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x1017107b8 */
    uint64_t t_7cc = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t_6ec, 0x1e, 0x0, 0, 0x0);  /* 0x1017107cc */
    if (t_7cc == 0) goto L_101710804;  /* 0x1017107d0 */
L_1017107d4:;
    *(uint64_t *)(frame + 0x30) = 0;  /* 0x1017107d8 */
    uint64_t t_7e4 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), t_7cc, 0x1e, 0x0, 0, 0x0);  /* 0x1017107e4 */
    uint64_t t_7f8 = sub_101701210(t_7e4, t_7cc, frame + 0x30, 0x0, 0x0, 0x0);  /* 0x1017107f8 */
L_1017107fc:;
    goto L_101710840;  /* 0x101710800 */
L_101710804:;
    uint64_t t_804 = sub_1017128a4(0, t_7cc, frame + 0x30, 0x0, 0x0, 0x0);  /* 0x101710804 */
    if (t_804 != 0) goto L_10171083c;  /* 0x101710808 */
L_10171080c:;
    *(uint64_t *)(frame + 0x10) = 0x101920f8a;  /* 0x10171081c */
    *(uint64_t *)(frame + 0x18) = 0x101920fb4;  /* 0x10171081c */
L_10171082c:;
    *(uint64_t *)(frame + 0x0) = 0x101920f58;  /* 0x10171082c */
    *(uint64_t *)(frame + 0x8) = 0x3e;  /* 0x10171082c */
    uint64_t t_838 = sub_101712518(0x10191f8d8, t_7cc, frame + 0x30, 0x0, 0x0, 0x0);  /* 0x101710838 */
L_10171083c:;
L_101710840:;
    return 0x0;  /* 0x101710850 */
}

// ---- 0x101710854..0x1017109c4 (92 insns) ----
uint64_t sub_101710854(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4b0];
    uint64_t t_898;
    uint64_t t_8c4;
    uint64_t t_910;
    uint64_t t_974;
    uint64_t t_97c;
L_101710854:;
    *(uint64_t *)(frame + 0x88) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x101710874 */
    *(uint64_t *)(frame + 0x58) = 0;  /* 0x101710878 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x101710878 */
    uint64_t t_898 = sub_101700e60(0x1, 0x0, 0x0, 0x0, 0x0, frame + 0x64);  /* 0x101710898 */
    *(uint64_t *)(frame + 0x0) = frame + 0x58;  /* 0x1017108a0 */
    uint64_t t_8c4 = sub_101701794(0x7a, 0x6, 0xf, 0x0, 0x0, 0x1);  /* 0x1017108c4 */
    *(uint64_t *)(frame + 0x78) = *(uint32_t *)(frame + 0x5c);  /* 0x1017108d0 */
    *(uint64_t *)(frame + 0x80) = *(uint32_t *)(frame + 0x64);  /* 0x1017108d0 */
    *(uint64_t *)(frame + 0x80) = *(uint32_t *)(frame + 0x5c);  /* 0x1017108d4 */
    *(uint64_t *)(frame + 0x88) = *(uint32_t *)(frame + 0x64);  /* 0x1017108d4 */
    *(uint64_t *)(frame + 0x68) = 0;  /* 0x1017108e0 */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x1017108e0 */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x1017108e4 */
    *(uint64_t *)(frame + 0x78) = 0;  /* 0x1017108e4 */
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x1017108ec */
    *(uint64_t *)(frame + 0x40) = frame + 0x38;  /* 0x1017108ec */
    *(uint64_t *)(frame + 0x48) = 0x0;  /* 0x1017108f8 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1017108fc */
    uint64_t t_910 = sub_1016febe0(frame + 0xa0, frame + 0xa0, 0x0, 0x0, 0x0, 0x1);  /* 0x101710910 */
    /* 0x101710938: pacda x16, x17 */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10171093c */
    *(uint64_t *)(frame + 0x18) = 0x42000000;  /* 0x101710948 */
    *(uint64_t *)(frame + 0x20) = 0x143711000;  /* 0x101710964 */
    *(uint64_t *)(frame + 0x28) = 0x143936000;  /* 0x101710964 */
    uint64_t t_974 = sub_1016ff29c(0, t_910, frame + 0x42000000, 0x0, 0x0, 0x1);  /* 0x101710974 */
    uint64_t t_97c = sub_1016ff120(t_910, t_910, frame + 0x42000000, 0x0, 0x0, 0x1);  /* 0x10171097c */
    __Block_object_dispose(frame + 0x42000000, 0x42000000, frame + 0x42000000);  /* 0x101710990 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint32_t *)(frame + 0x64))) goto L_1017109c0;  /* 0x1017109a8 */
L_1017109ac:;
    return t_910;  /* 0x1017109bc */
L_1017109c0:;
    ___stack_chk_fail(t_910, 0x42000000, frame + 0x42000000);  /* 0x1017109c0 */
}

// ---- 0x1017109c4..0x101710a8c (50 insns) ----
uint64_t sub_1017109c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_9e0;
    uint64_t t_a10;
    uint64_t t_a2c;
    uint64_t t_a38;
    uint64_t t_a40;
    uint64_t t_a74;
L_1017109c4:;
    uint64_t t_9e0 = sub_1017126a4(0x101920de1, a1, a2, a3, a4, a5);  /* 0x1017109e0 */
    if (t_9e0 == 0) goto L_101710a40;  /* 0x1017109e4 */
L_1017109e8:;
    *(uint64_t *)(frame + 0x28) = 0;  /* 0x1017109ec */
    uint64_t t_a10 = sub_101701ff0(0x7, 0x0, 0x7, 0x0, 0x0, 0x0);  /* 0x101710a10 */
    uint64_t t_a2c = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t_9e0, 0x1e, 0x0, 0, 0x0);  /* 0x101710a2c */
    uint64_t t_a38 = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x80), t_a2c, 0x1e, 0x0, 0, 0x0);  /* 0x101710a38 */
    goto L_101710a7c;  /* 0x101710a3c */
L_101710a40:;
    uint64_t t_a40 = sub_1017128a4(t_a38, t_a2c, 0x1e, 0x0, 0, 0x0);  /* 0x101710a40 */
    if (t_a40 != 0) goto L_101710a78;  /* 0x101710a44 */
L_101710a48:;
    *(uint64_t *)(frame + 0x10) = 0x101920fc9;  /* 0x101710a58 */
    *(uint64_t *)(frame + 0x18) = 0x101920fe4;  /* 0x101710a58 */
    *(uint64_t *)(frame + 0x0) = 0x101920f58;  /* 0x101710a68 */
    *(uint64_t *)(frame + 0x8) = 0x49;  /* 0x101710a68 */
    uint64_t t_a74 = sub_101712518(0x10191f8d8, t_a2c, 0x1e, 0x0, 0, 0x0);  /* 0x101710a74 */
L_101710a78:;
L_101710a7c:;
    return 0x0;  /* 0x101710a88 */
}

// ---- 0x101710a8c..0x101710b34 (42 insns) ----
uint64_t sub_101710a8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_aac;
    uint64_t t_ae8;
    uint64_t t_b1c;
L_101710a8c:;
    uint64_t t_aac = sub_1017126a4(0x101920e27, a1, a2, a3, a4, a5);  /* 0x101710aac */
    if (t_aac == 0) goto L_101710ae8;  /* 0x101710ab0 */
L_101710ab4:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101710ae4;  /* 0x101710adc */
L_101710ae0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101710ae0 */
L_101710ae4:;
    goto L_1016fe0a0;  /* 0x101710ae4 */
L_101710ae8:;
    uint64_t t_ae8 = sub_1017128a4(*(uint64_t *)(0x1020f89f0 + 0xa8), t_aac + a0, a2, a3, a4, a5);  /* 0x101710ae8 */
    if (t_ae8 != 0) goto L_101710b20;  /* 0x101710aec */
L_101710af0:;
    *(uint64_t *)(frame + 0x10) = 0x101920ffb;  /* 0x101710b00 */
    *(uint64_t *)(frame + 0x18) = 0x101921010;  /* 0x101710b00 */
    *(uint64_t *)(frame + 0x0) = 0x101920f58;  /* 0x101710b10 */
    *(uint64_t *)(frame + 0x8) = 0x55;  /* 0x101710b10 */
    uint64_t t_b1c = sub_101712518(0x10191f8d8, t_aac + a0, a2, a3, a4, a5);  /* 0x101710b1c */
L_101710b20:;
    return 0x0;  /* 0x101710b30 */
}

// ---- 0x101710b34..0x101710bfc (50 insns) ----
uint64_t sub_101710b34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_b54;
    uint64_t t_b8c;
    uint64_t t_ba8;
    uint64_t t_bb0;
    uint64_t t_be4;
L_101710b34:;
    uint64_t t_b54 = sub_1017126a4(0x101920e05, a1, a2, a3, a4, a5);  /* 0x101710b54 */
    if (t_b54 == 0) goto L_101710bb0;  /* 0x101710b58 */
L_101710b5c:;
    *(uint64_t *)(frame + 0x28) = 0;  /* 0x101710b60 */
    *(uint64_t *)(frame + 0x0) = frame + 0x28;  /* 0x101710b6c */
    uint64_t t_b8c = sub_101701794(0x7a, 0x6, 0xf, 0x1, a0, 0x1);  /* 0x101710b8c */
    uint64_t t_ba8 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t_b54, 0x3e8, 0x1, 0, 0x1);  /* 0x101710ba8 */
    goto L_101710bec;  /* 0x101710bac */
L_101710bb0:;
    uint64_t t_bb0 = sub_1017128a4(t_ba8, t_b54, 0x3e8, 0x1, 0, 0x1);  /* 0x101710bb0 */
    if (t_bb0 != 0) goto L_101710be8;  /* 0x101710bb4 */
L_101710bb8:;
    *(uint64_t *)(frame + 0x10) = 0x101921022;  /* 0x101710bc8 */
    *(uint64_t *)(frame + 0x18) = 0x101920f75;  /* 0x101710bc8 */
    *(uint64_t *)(frame + 0x0) = 0x101920f58;  /* 0x101710bd8 */
    *(uint64_t *)(frame + 0x8) = 0x5c;  /* 0x101710bd8 */
    uint64_t t_be4 = sub_101712518(0x10191f8d8, t_b54, 0x3e8, 0x1, 0, 0x1);  /* 0x101710be4 */
L_101710be8:;
L_101710bec:;
    return 0x0;  /* 0x101710bf8 */
}

// ---- 0x101710bfc..0x101710ddc (120 insns) ----
uint64_t sub_101710bfc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_c24;
    uint64_t t_ca0;
    uint64_t t_ca8;
    uint64_t t_cbc;
    uint64_t t_d20;
    uint64_t t_d28;
    uint64_t t_d38;
    uint64_t t_d64;
    uint64_t t_d78;
    uint64_t t_dac;
    uint64_t t_dbc;
L_101710bfc:;
    uint64_t t_c24 = sub_1016fed30(0x10192103d, a1, a2, a3, a4, a5);  /* 0x101710c24 */
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x101710c30 */
    *(uint64_t *)(frame + 0x98) = frame + 0x90;  /* 0x101710c30 */
    *(uint64_t *)(frame + 0xa0) = d8;  /* 0x101710c3c */
    *(uint64_t *)(frame + 0xa8) = 0;  /* 0x101710c40 */
    /* 0x101710c64: pacda x16, x17 */
    *(uint64_t *)(frame + 0x68) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101710c68 */
    *(uint64_t *)(frame + 0x78) = 0x1017117d8;  /* 0x101710c90 */
    *(uint64_t *)(frame + 0x80) = 0x101936498;  /* 0x101710c90 */
    *(uint64_t *)(frame + 0x88) = frame + 0x90;  /* 0x101710c94 */
    uint64_t t_ca0 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t_c24, frame + 0x68, a3, a4, a5);  /* 0x101710ca0 */
    uint64_t t_ca8 = sub_1016ff120(t_c24, t_c24, frame + 0x68, a3, a4, a5);  /* 0x101710ca8 */
    goto L_101710d78;  /* 0x101710cb4 */
L_101710cb8:;
    uint64_t t_cbc = sub_1016ff08c(0, 0x4, frame + 0x68, a3, a4, a5);  /* 0x101710cbc */
    *(uint64_t *)(frame + 0x48) = 0;  /* 0x101710cc8 */
    *(uint64_t *)(frame + 0x50) = frame + 0x48;  /* 0x101710cc8 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x101710cd0 */
    /* 0x101710cec: pacda x16, x17 */
    *(uint64_t *)(frame + 0x20) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101710cf0 */
    *(uint64_t *)(frame + 0x30) = 0x1017117f0;  /* 0x101710d10 */
    *(uint64_t *)(frame + 0x38) = 0x1019364c8;  /* 0x101710d10 */
    *(uint64_t *)(frame + 0x40) = frame + 0x48;  /* 0x101710d14 */
    uint64_t t_d20 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t_cbc, frame + 0x20, a3, a4, a5);  /* 0x101710d20 */
    uint64_t t_d28 = sub_1016ff120(t_cbc, t_cbc, frame + 0x20, a3, a4, a5);  /* 0x101710d28 */
    if (t_cbc != 0) goto L_101710d68;  /* 0x101710d34 */
L_101710d38:;
    uint64_t t_d38 = sub_1017128a4(t_d28, t_cbc, frame + 0x20, a3, a4, a5);  /* 0x101710d38 */
    if (t_d38 != 0) goto L_101710d68;  /* 0x101710d3c */
L_101710d40:;
    *(uint64_t *)(frame + 0x10) = 0x101921053;  /* 0x101710d48 */
    *(uint64_t *)(frame + 0x18) = 0x10192103d;  /* 0x101710d48 */
    *(uint64_t *)(frame + 0x0) = 0x101920f58;  /* 0x101710d58 */
    *(uint64_t *)(frame + 0x8) = 0xbd;  /* 0x101710d58 */
    uint64_t t_d64 = sub_101712518(0x10191f8d8, t_cbc, frame + 0x20, a3, a4, a5);  /* 0x101710d64 */
L_101710d68:;
    __Block_object_dispose(frame + 0x48, 0x8, frame + 0x20);  /* 0x101710d70 */
    goto L_101710db4;  /* 0x101710d74 */
L_101710d78:;
    uint64_t t_d78 = sub_1017128a4(0, 0x8, frame + 0x20, a3, a4, a5);  /* 0x101710d78 */
    if (t_d78 != 0) goto L_101710db0;  /* 0x101710d7c */
L_101710d80:;
    *(uint64_t *)(frame + 0x10) = 0x101921053;  /* 0x101710d90 */
    *(uint64_t *)(frame + 0x18) = 0x101921072;  /* 0x101710d90 */
    *(uint64_t *)(frame + 0x0) = 0x101920f58;  /* 0x101710da0 */
    *(uint64_t *)(frame + 0x8) = 0xb4;  /* 0x101710da0 */
    uint64_t t_dac = sub_101712518(0x10191f8d8, 0x8, frame + 0x20, a3, a4, a5);  /* 0x101710dac */
L_101710db0:;
L_101710db4:;
    uint64_t t_dbc = (uint64_t)__Block_object_dispose(frame + 0x90, 0x8, frame + 0x20);  /* 0x101710dbc */
    return 0x0;  /* 0x101710dd8 */
}

// ---- 0x101710ddc..0x101710fc8 (123 insns) ----
uint64_t sub_101710ddc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_dfc;
    uint64_t t_e7c;
    uint64_t t_e84;
    uint64_t t_e98;
    uint64_t t_efc;
    uint64_t t_f04;
    uint64_t t_f20;
    uint64_t t_f30;
    uint64_t t_f64;
    uint64_t t_fbc;
L_101710ddc:;
    uint64_t t_dfc = sub_1016fed30(0x101921093, a1, a2, a3, a4, a5);  /* 0x101710dfc */
    if (t_dfc == 0) goto L_101710f20;  /* 0x101710e00 */
L_101710e04:;
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x101710e0c */
    *(uint64_t *)(frame + 0x98) = frame + 0x90;  /* 0x101710e0c */
    *(uint64_t *)(frame + 0xa0) = d8;  /* 0x101710e18 */
    *(uint64_t *)(frame + 0xa8) = 0;  /* 0x101710e1c */
    /* 0x101710e40: pacda x16, x17 */
    *(uint64_t *)(frame + 0x68) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101710e44 */
    *(uint64_t *)(frame + 0x78) = 0x101711838;  /* 0x101710e6c */
    *(uint64_t *)(frame + 0x80) = 0x1019364f8;  /* 0x101710e6c */
    *(uint64_t *)(frame + 0x88) = frame + 0x90;  /* 0x101710e70 */
    uint64_t t_e7c = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t_dfc, frame + 0x68, a3, a4, a5);  /* 0x101710e7c */
    uint64_t t_e84 = sub_1016ff120(t_dfc, t_dfc, frame + 0x68, a3, a4, a5);  /* 0x101710e84 */
    goto L_101710f30;  /* 0x101710e90 */
L_101710e94:;
    uint64_t t_e98 = sub_1016ff08c(0, 0x4, frame + 0x68, a3, a4, a5);  /* 0x101710e98 */
    *(uint64_t *)(frame + 0x48) = 0;  /* 0x101710ea4 */
    *(uint64_t *)(frame + 0x50) = frame + 0x48;  /* 0x101710ea4 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x101710eac */
    /* 0x101710ec8: pacda x16, x17 */
    *(uint64_t *)(frame + 0x20) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101710ecc */
    *(uint64_t *)(frame + 0x30) = 0x101711850;  /* 0x101710eec */
    *(uint64_t *)(frame + 0x38) = 0x101936528;  /* 0x101710eec */
    *(uint64_t *)(frame + 0x40) = frame + 0x48;  /* 0x101710ef0 */
    uint64_t t_efc = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x90), t_e98, frame + 0x20, a3, a4, a5);  /* 0x101710efc */
    uint64_t t_f04 = sub_1016ff120(t_e98, t_e98, frame + 0x20, a3, a4, a5);  /* 0x101710f04 */
    __Block_object_dispose(frame + 0x48, 0x8, frame + 0x20);  /* 0x101710f18 */
    goto L_101710f6c;  /* 0x101710f1c */
L_101710f20:;
    uint64_t t_f20 = sub_1017128a4(0, 0x8, frame + 0x20, a3, a4, a5);  /* 0x101710f20 */
    if (t_f20 == 0) goto L_101710f90;  /* 0x101710f24 */
L_101710f28:;
    goto L_101710f78;  /* 0x101710f2c */
L_101710f30:;
    uint64_t t_f30 = sub_1017128a4(t_f20, 0x8, frame + 0x20, a3, a4, a5);  /* 0x101710f30 */
    if (t_f30 != 0) goto L_101710f68;  /* 0x101710f34 */
L_101710f38:;
    *(uint64_t *)(frame + 0x10) = 0x1019210a1;  /* 0x101710f48 */
    *(uint64_t *)(frame + 0x18) = 0x1019210c5;  /* 0x101710f48 */
    *(uint64_t *)(frame + 0x0) = 0x101920f58;  /* 0x101710f58 */
    *(uint64_t *)(frame + 0x8) = 0xe9;  /* 0x101710f58 */
    uint64_t t_f64 = sub_101712518(0x10191f8d8, 0x8, frame + 0x20, a3, a4, a5);  /* 0x101710f64 */
L_101710f68:;
L_101710f6c:;
    __Block_object_dispose(frame + 0x90, 0x8, frame + 0x20);  /* 0x101710f74 */
L_101710f78:;
    return 0x0;  /* 0x101710f8c */
L_101710f90:;
    *(uint64_t *)(frame + 0xf0) = 0x1019210a1;  /* 0x101710fa0 */
    *(uint64_t *)(frame + 0xf8) = 0x1019210b8;  /* 0x101710fa0 */
    *(uint64_t *)(frame + 0xe0) = 0x101920f58;  /* 0x101710fb0 */
    *(uint64_t *)(frame + 0xe8) = 0xe1;  /* 0x101710fb0 */
    uint64_t t_fbc = sub_101712518(0x10191f8d8, 0x8, frame + 0x20, a3, a4, a5);  /* 0x101710fbc */
    goto L_101710f78;  /* 0x101710fc4 */
}

// ---- 0x101710fc8..0x1017110e0 (70 insns) ----
uint64_t sub_101710fc8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x490];
    uint64_t t_1008;
    uint64_t t_106c;
    uint64_t t_1074;
    uint64_t t_1090;
    uint64_t t_10c4;
    uint64_t t_fe4;
L_101710fc8:;
    uint64_t t_fe4 = sub_1017126a4(0x101920e6f, a1, a2, a3, a4, a5);  /* 0x101710fe4 */
    if (t_fe4 == 0) goto L_101711090;  /* 0x101710fe8 */
L_101710fec:;
    *(uint64_t *)(frame + 0x41ffffd0) = 0;  /* 0x101710ff0 */
    *(uint64_t *)(frame + 0x41ffffd8) = frame + 0x41ffffd0;  /* 0x101710ff0 */
    *(uint64_t *)(frame + 0x41ffffe0) = 0x0;  /* 0x101710ffc */
    *(uint64_t *)(frame + 0x41ffffe8) = 0;  /* 0x101711000 */
    uint64_t t_1008 = sub_1016ff08c(t_fe4, 0x0, a2, a3, a4, a5);  /* 0x101711008 */
    /* 0x101711030: pacda x16, x17 */
    *(uint64_t *)(frame + 0x41ffffa8) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101711034 */
    *(uint64_t *)(frame + 0x41ffffb0) = 0x42000000;  /* 0x101711040 */
    *(uint64_t *)(frame + 0x41ffffb8) = 0x143711000;  /* 0x10171105c */
    *(uint64_t *)(frame + 0x41ffffc0) = 0x143936000;  /* 0x10171105c */
    uint64_t t_106c = sub_1016ff29c(0, t_1008, frame + 0x83ffff80, a3, a4, a5);  /* 0x10171106c */
    uint64_t t_1074 = sub_1016ff120(t_1008, t_1008, frame + 0x83ffff80, a3, a4, a5);  /* 0x101711074 */
    __Block_object_dispose(frame + 0x0, 0x42000000, frame + 0x83ffff80);  /* 0x101711088 */
    goto L_1017110cc;  /* 0x10171108c */
L_101711090:;
    uint64_t t_1090 = sub_1017128a4(0, 0x42000000, frame + 0x83ffff80, a3, a4, a5);  /* 0x101711090 */
    if (t_1090 != 0) goto L_1017110c8;  /* 0x101711094 */
L_101711098:;
    *(uint64_t *)(frame + 0x41ffff90) = 0x143920000;  /* 0x1017110a8 */
    *(uint64_t *)(frame + 0x41ffff98) = 0x143921000;  /* 0x1017110a8 */
    *(uint64_t *)(frame + 0x41ffff80) = 0x143920000;  /* 0x1017110b8 */
    *(uint64_t *)(frame + 0x41ffff88) = 0x42000000;  /* 0x1017110b8 */
    uint64_t t_10c4 = sub_101712518(0x14391f000, 0x42000000, frame + 0x83ffff80, a3, a4, a5);  /* 0x1017110c4 */
L_1017110c8:;
L_1017110cc:;
    return 0x42000000;  /* 0x1017110dc */
}

// ---- 0x1017110e0..0x1017111f8 (70 insns) ----
uint64_t sub_1017110e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x490];
    uint64_t t_10fc;
    uint64_t t_1120;
    uint64_t t_1184;
    uint64_t t_118c;
    uint64_t t_11a8;
    uint64_t t_11dc;
L_1017110e0:;
    uint64_t t_10fc = sub_1017126a4(0x101920e93, a1, a2, a3, a4, a5);  /* 0x1017110fc */
    if (t_10fc == 0) goto L_1017111a8;  /* 0x101711100 */
L_101711104:;
    *(uint64_t *)(frame + 0x41ffffd0) = 0;  /* 0x101711108 */
    *(uint64_t *)(frame + 0x41ffffd8) = frame + 0x41ffffd0;  /* 0x101711108 */
    *(uint64_t *)(frame + 0x41ffffe0) = 0x0;  /* 0x101711114 */
    *(uint64_t *)(frame + 0x41ffffe8) = 0;  /* 0x101711118 */
    uint64_t t_1120 = sub_1016ff08c(t_10fc, 0x0, a2, a3, a4, a5);  /* 0x101711120 */
    /* 0x101711148: pacda x16, x17 */
    *(uint64_t *)(frame + 0x41ffffa8) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10171114c */
    *(uint64_t *)(frame + 0x41ffffb0) = 0x42000000;  /* 0x101711158 */
    *(uint64_t *)(frame + 0x41ffffb8) = 0x143711000;  /* 0x101711174 */
    *(uint64_t *)(frame + 0x41ffffc0) = 0x143936000;  /* 0x101711174 */
    uint64_t t_1184 = sub_1016ff29c(0, t_1120, frame + 0x83ffff80, a3, a4, a5);  /* 0x101711184 */
    uint64_t t_118c = sub_1016ff120(t_1120, t_1120, frame + 0x83ffff80, a3, a4, a5);  /* 0x10171118c */
    __Block_object_dispose(frame + 0x0, 0x42000000, frame + 0x83ffff80);  /* 0x1017111a0 */
    goto L_1017111e4;  /* 0x1017111a4 */
L_1017111a8:;
    uint64_t t_11a8 = sub_1017128a4(0, 0x42000000, frame + 0x83ffff80, a3, a4, a5);  /* 0x1017111a8 */
    if (t_11a8 != 0) goto L_1017111e0;  /* 0x1017111ac */
L_1017111b0:;
    *(uint64_t *)(frame + 0x41ffff90) = 0x143920000;  /* 0x1017111c0 */
    *(uint64_t *)(frame + 0x41ffff98) = 0x143921000;  /* 0x1017111c0 */
    *(uint64_t *)(frame + 0x41ffff80) = 0x143920000;  /* 0x1017111d0 */
    *(uint64_t *)(frame + 0x41ffff88) = 0x42000000;  /* 0x1017111d0 */
    uint64_t t_11dc = sub_101712518(0x14391f000, 0x42000000, frame + 0x83ffff80, a3, a4, a5);  /* 0x1017111dc */
L_1017111e0:;
L_1017111e4:;
    return 0x42000000;  /* 0x1017111f4 */
}

// ---- 0x1017111f8..0x10171137c (97 insns) ----
uint64_t sub_1017111f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4d0];
    uint64_t t_121c;
    uint64_t t_1258;
    uint64_t t_1294;
    uint64_t t_1300;
    uint64_t t_1314;
    uint64_t t_1328;
    uint64_t t_135c;
L_1017111f8:;
    uint64_t t_121c = sub_1017126a4(0x101920ef1, a1, a2, a3, a4, a5);  /* 0x10171121c */
    if (t_121c == 0) goto L_101711328;  /* 0x101711220 */
L_101711224:;
    *(uint64_t *)(frame + 0x41ffffd8) = 0;  /* 0x101711228 */
    *(uint64_t *)(frame + 0x41ffff40) = frame + 0x41ffffdc;  /* 0x101711234 */
    *(uint64_t *)(frame + 0x41ffff48) = frame + 0x41ffffd8;  /* 0x101711234 */
    uint64_t t_1258 = sub_1017024d4(0x0, 0x3, 0x7, 0x0, 0x7, 0x0);  /* 0x101711258 */
    *(uint64_t *)(frame + 0x41ffffb8) = 0;  /* 0x101711260 */
    *(uint64_t *)(frame + 0x41ffffc0) = frame + 0x41ffffb8;  /* 0x101711260 */
    *(uint64_t *)(frame + 0x41ffffc8) = 0x0;  /* 0x10171126c */
    *(uint64_t *)(frame + 0x41ffffd0) = 0;  /* 0x101711270 */
    *(uint64_t *)(frame + 0x41ffff98) = 0;  /* 0x101711278 */
    *(uint64_t *)(frame + 0x41ffffa0) = frame + 0x41ffff40;  /* 0x101711278 */
    *(uint64_t *)(frame + 0x41ffffa8) = 0x0;  /* 0x10171127c */
    *(uint64_t *)(frame + 0x41ffffb0) = 0;  /* 0x101711280 */
    uint64_t t_1294 = sub_1016febe0(frame + 0x42000000, frame + 0x42000000, 0x0, 0x0, 0x7, 0x0);  /* 0x101711294 */
    /* 0x1017112bc: pacda x16, x17 */
    *(uint64_t *)(frame + 0x41ffff60) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1017112c0 */
    *(uint64_t *)(frame + 0x41ffff68) = 0x42000000;  /* 0x1017112cc */
    *(uint64_t *)(frame + 0x41ffff70) = 0x143711000;  /* 0x1017112e8 */
    *(uint64_t *)(frame + 0x41ffff78) = 0x143936000;  /* 0x1017112e8 */
    *(uint64_t *)(frame + 0x41ffff90) = a0;  /* 0x1017112ec */
    uint64_t t_1300 = sub_1016ff178(0, t_121c, 0x42000000, t_1294, frame + 0x83ffff40, 0x0);  /* 0x101711300 */
    uint64_t t_1314 = (uint64_t)__Block_object_dispose(frame + 0x83ffff40, 0x42000000, 0x42000000);  /* 0x101711314 */
    __Block_object_dispose(frame + 0x0, 0x42000000, 0x42000000);  /* 0x101711320 */
    goto L_101711364;  /* 0x101711324 */
L_101711328:;
    uint64_t t_1328 = sub_1017128a4(0, 0x42000000, 0x42000000, t_1294, frame + 0x83ffff40, 0x0);  /* 0x101711328 */
    if (t_1328 != 0) goto L_101711360;  /* 0x10171132c */
L_101711330:;
    *(uint64_t *)(frame + 0x41ffff50) = 0x143921000;  /* 0x101711340 */
    *(uint64_t *)(frame + 0x41ffff58) = 0x143921000;  /* 0x101711340 */
    *(uint64_t *)(frame + 0x41ffff40) = 0x143920000;  /* 0x101711350 */
    *(uint64_t *)(frame + 0x41ffff48) = 0x42000000;  /* 0x101711350 */
    uint64_t t_135c = sub_101712518(0x14391f000, 0x42000000, 0x42000000, t_1294, frame + 0x83ffff40, 0x0);  /* 0x10171135c */
L_101711360:;
L_101711364:;
    return 0x42000000;  /* 0x101711378 */
}

// ---- 0x10171137c..0x101711480 (65 insns) ----
uint64_t sub_10171137c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_1398;
    uint64_t t_13d4;
    uint64_t t_13f0;
    uint64_t t_1400;
    uint64_t t_1408;
    uint64_t t_1434;
    uint64_t t_1468;
L_10171137c:;
    uint64_t t_1398 = sub_1017126a4(0x101920f14, a1, a2, a3, a4, a5);  /* 0x101711398 */
    if (t_1398 == 0) goto L_101711408;  /* 0x10171139c */
L_1017113a0:;
    *(uint64_t *)(frame + 0x28) = 0;  /* 0x1017113a4 */
    *(uint64_t *)(frame + 0x0) = frame + 0x2c;  /* 0x1017113b0 */
    *(uint64_t *)(frame + 0x8) = frame + 0x28;  /* 0x1017113b0 */
    uint64_t t_13d4 = sub_1017024d4(0x0, 0x3, 0x7, 0x0, 0x7, 0x0);  /* 0x1017113d4 */
    uint64_t t_13f0 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x90), t_1398, 0x0, 0x0, 0, 0x0);  /* 0x1017113f0 */
    if (t_13f0 == 0) goto L_101711434;  /* 0x1017113f4 */
L_1017113f8:;
    uint64_t t_1400 = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x90), t_13f0, 0x0, 0x0, 0, 0x0);  /* 0x101711400 */
    goto L_101711470;  /* 0x101711404 */
L_101711408:;
    uint64_t t_1408 = sub_1017128a4(t_1400, t_13f0, 0x0, 0x0, 0, 0x0);  /* 0x101711408 */
    if (t_1408 != 0) goto L_10171146c;  /* 0x10171140c */
L_101711410:;
    *(uint64_t *)(frame + 0x10) = 0x101921136;  /* 0x101711420 */
    *(uint64_t *)(frame + 0x18) = 0x101921093;  /* 0x101711420 */
    goto L_10171145c;  /* 0x101711430 */
L_101711434:;
    uint64_t t_1434 = sub_1017128a4(t_1408, t_13f0, 0x0, 0x0, 0, 0x0);  /* 0x101711434 */
    if (t_1434 != 0) goto L_10171146c;  /* 0x101711438 */
L_10171143c:;
    *(uint64_t *)(frame + 0x10) = 0x101921136;  /* 0x10171144c */
    *(uint64_t *)(frame + 0x18) = 0x10192114d;  /* 0x10171144c */
L_10171145c:;
    *(uint64_t *)(frame + 0x0) = 0x101920f58;  /* 0x10171145c */
    *(uint64_t *)(frame + 0x8) = 0xff;  /* 0x10171145c */
    uint64_t t_1468 = sub_101712518(0x10191f8d8, t_13f0, 0x0, 0x0, 0, 0x0);  /* 0x101711468 */
L_10171146c:;
L_101711470:;
    return 0x0;  /* 0x10171147c */
}

// ---- 0x101711480..0x101711590 (68 insns) ----
uint64_t sub_101711480(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_149c;
    uint64_t t_14c8;
    uint64_t t_14e4;
    uint64_t t_14f8;
    uint64_t t_150c;
    uint64_t t_1518;
    uint64_t t_1544;
    uint64_t t_1578;
L_101711480:;
    uint64_t t_149c = sub_1017126a4(0x101920eb8, a1, a2, a3, a4, a5);  /* 0x10171149c */
    if (t_149c == 0) goto L_101711518;  /* 0x1017114a0 */
L_1017114a4:;
    *(uint64_t *)(frame + 0x28) = 0;  /* 0x1017114a8 */
    uint64_t t_14c8 = sub_101700e60(0x101, 0x0, 0x0, 0x0, 0x0, frame + 0x2c);  /* 0x1017114c8 */
    uint64_t t_14e4 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x90), t_149c, 0x1e, 0x0, 0, frame + 0x2c);  /* 0x1017114e4 */
    if (t_14e4 == 0) goto L_101711544;  /* 0x1017114e8 */
L_1017114ec:;
    uint64_t t_14f8 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x90), t_14e4, 0x1e, 0x0, 0, frame + 0x2c);  /* 0x1017114f8 */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x1017114fc */
    uint64_t t_150c = sub_101700f68(t_14f8, t_14e4, frame + 0x20, 0x0, 0, frame + 0x2c);  /* 0x10171150c */
    goto L_101711580;  /* 0x101711514 */
L_101711518:;
    uint64_t t_1518 = sub_1017128a4(0, t_14e4, frame + 0x20, 0x0, 0, frame + 0x2c);  /* 0x101711518 */
    if (t_1518 != 0) goto L_10171157c;  /* 0x10171151c */
L_101711520:;
    *(uint64_t *)(frame + 0x10) = 0x101921151;  /* 0x101711530 */
    *(uint64_t *)(frame + 0x18) = 0x101921176;  /* 0x101711530 */
    goto L_10171156c;  /* 0x101711540 */
L_101711544:;
    uint64_t t_1544 = sub_1017128a4(t_1518, t_14e4, frame + 0x20, 0x0, 0, frame + 0x2c);  /* 0x101711544 */
    if (t_1544 != 0) goto L_10171157c;  /* 0x101711548 */
L_10171154c:;
    *(uint64_t *)(frame + 0x10) = 0x101921151;  /* 0x10171155c */
    *(uint64_t *)(frame + 0x18) = 0x10192074a;  /* 0x10171155c */
L_10171156c:;
    *(uint64_t *)(frame + 0x0) = 0x101920f58;  /* 0x10171156c */
    *(uint64_t *)(frame + 0x8) = 0x91;  /* 0x10171156c */
    uint64_t t_1578 = sub_101712518(0x10191f8d8, t_14e4, frame + 0x20, 0x0, 0, frame + 0x2c);  /* 0x101711578 */
L_10171157c:;
L_101711580:;
    return 0x0;  /* 0x10171158c */
}

// ---- 0x101711590..0x1017116d8 (82 insns) ----
uint64_t sub_101711590(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_15ac;
    uint64_t t_15e4;
    uint64_t t_1600;
    uint64_t t_1634;
    uint64_t t_164c;
    uint64_t t_1658;
    uint64_t t_1660;
    uint64_t t_168c;
    uint64_t t_16c0;
L_101711590:;
    uint64_t t_15ac = sub_1017126a4(0x101920f2f, a1, a2, a3, a4, a5);  /* 0x1017115ac */
    if (t_15ac == 0) goto L_101711660;  /* 0x1017115b0 */
L_1017115b4:;
    *(uint64_t *)(frame + 0x28) = 0;  /* 0x1017115b8 */
    *(uint64_t *)(frame + 0x0) = frame + 0x28;  /* 0x1017115c0 */
    uint64_t t_15e4 = sub_101701794(0x7a, 0x7, 0x0, 0x1, 0x6653, 0x1);  /* 0x1017115e4 */
    uint64_t t_1600 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x90), t_15ac, 0x32, 0x1, 0, 0x1);  /* 0x101711600 */
    if (t_1600 == 0) goto L_10171168c;  /* 0x101711604 */
L_101711608:;
    *(uint64_t *)(frame + 0x24) = 0;  /* 0x10171160c */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x101711610 */
    uint64_t t_1634 = sub_101701ff0(0x6, 0x0, 0x7, 0x0, 0x0, 0x0);  /* 0x101711634 */
    uint64_t t_164c = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x90), t_1600, 0xa, 0, 0, 0x0);  /* 0x10171164c */
    uint64_t t_1658 = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x90), t_164c, 0xa, 0, 0, 0x0);  /* 0x101711658 */
    goto L_1017116c8;  /* 0x10171165c */
L_101711660:;
    uint64_t t_1660 = sub_1017128a4(t_1658, t_164c, 0xa, 0, 0, 0x0);  /* 0x101711660 */
    if (t_1660 != 0) goto L_1017116c4;  /* 0x101711664 */
L_101711668:;
    *(uint64_t *)(frame + 0x10) = 0x1019211a2;  /* 0x101711678 */
    *(uint64_t *)(frame + 0x18) = 0x1019211be;  /* 0x101711678 */
    goto L_1017116b4;  /* 0x101711688 */
L_10171168c:;
    uint64_t t_168c = sub_1017128a4(t_1660, t_164c, 0xa, 0, 0, 0x0);  /* 0x10171168c */
    if (t_168c != 0) goto L_1017116c4;  /* 0x101711690 */
L_101711694:;
    *(uint64_t *)(frame + 0x10) = 0x1019211a2;  /* 0x1017116a4 */
    *(uint64_t *)(frame + 0x18) = 0x1019211da;  /* 0x1017116a4 */
L_1017116b4:;
    *(uint64_t *)(frame + 0x0) = 0x101920f58;  /* 0x1017116b4 */
    *(uint64_t *)(frame + 0x8) = 0xa2;  /* 0x1017116b4 */
    uint64_t t_16c0 = sub_101712518(0x10191f8d8, t_164c, 0xa, 0, 0, 0x0);  /* 0x1017116c0 */
L_1017116c4:;
L_1017116c8:;
    return 0x0;  /* 0x1017116d4 */
}

// ---- 0x1017116d8..0x1017117f0 (70 insns) ----
uint64_t sub_1017116d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_16f4;
    uint64_t t_1724;
    uint64_t t_1740;
    uint64_t t_1758;
    uint64_t t_1768;
    uint64_t t_1774;
    uint64_t t_17a8;
L_1017116d8:;
    uint64_t t_16f4 = sub_1017126a4(0x101920eb8, a1, a2, a3, a4, a5);  /* 0x1017116f4 */
    if (t_16f4 == 0) goto L_101711774;  /* 0x1017116f8 */
L_1017116fc:;
    *(uint64_t *)(frame + 0x28) = 0;  /* 0x101711700 */
    uint64_t t_1724 = sub_1017032bc(0x7, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x101711724 */
    uint64_t t_1740 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x90), t_16f4, 0x14, 0x0, 0, 0x0);  /* 0x101711740 */
    if (t_1740 == 0) goto L_1017117b0;  /* 0x101711744 */
L_101711748:;
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x10171174c */
    uint64_t t_1758 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x90), t_1740, 0x14, 0x0, 0, 0x0);  /* 0x101711758 */
    uint64_t t_1768 = sub_101703484(t_1758, t_1740, frame + 0x20, 0x0, 0, 0x0);  /* 0x101711768 */
    goto L_1017117b0;  /* 0x101711770 */
L_101711774:;
    uint64_t t_1774 = sub_1017128a4(0, t_1740, frame + 0x20, 0x0, 0, 0x0);  /* 0x101711774 */
    if (t_1774 != 0) goto L_1017117ac;  /* 0x101711778 */
L_10171177c:;
    *(uint64_t *)(frame + 0x10) = 0x101920da2;  /* 0x10171178c */
    *(uint64_t *)(frame + 0x18) = 0x101921176;  /* 0x10171178c */
    *(uint64_t *)(frame + 0x0) = 0x101920f58;  /* 0x10171179c */
    *(uint64_t *)(frame + 0x8) = 0x67;  /* 0x10171179c */
    uint64_t t_17a8 = sub_101712518(0x10191f8d8, t_1740, frame + 0x20, 0x0, 0, 0x0);  /* 0x1017117a8 */
L_1017117ac:;
L_1017117b0:;
    return 0x0;  /* 0x1017117bc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x0 + 0x20)) + 0x8)) + 0x18) = t_1740;  /* 0x1017117c8 */
    *(uint8_t *)(frame + 0x20) = 0x1;  /* 0x1017117d0 */
    return 0x0;  /* 0x1017117d4 */
L_1017117d8:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x0 + 0x20)) + 0x8)) + 0x18) = t_1740;  /* 0x1017117e0 */
    *(uint8_t *)(frame + 0x20) = 0x1;  /* 0x1017117e8 */
    return 0x0;  /* 0x1017117ec */
}

// ---- 0x1017117f0..0x101711850 (24 insns) ----
uint64_t sub_1017117f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_1814;
L_1017117f0:;
    uint64_t t_1814 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, a2, a3, a4, a5);  /* 0x101711814 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t_1814;  /* 0x101711820 */
    *(uint8_t *)(a2) = 0x1;  /* 0x101711828 */
    return t_1814;  /* 0x101711834 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_1814 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x101711840 */
    *(uint8_t *)(a2) = 0x1;  /* 0x101711848 */
    return t_1814;  /* 0x10171184c */
}

// ---- 0x101711850..0x101711898 (18 insns) ----
uint64_t sub_101711850(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_1874;
L_101711850:;
    uint64_t t_1874 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x90), a1, a2, a3, a4, a5);  /* 0x101711874 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t_1874;  /* 0x101711880 */
    *(uint8_t *)(a2) = 0x1;  /* 0x101711888 */
    return t_1874;  /* 0x101711894 */
}

// ---- 0x101711898..0x101711940 (42 insns) ----
uint64_t sub_101711898(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_18d0;
    uint64_t t_18ec;
    uint64_t t_1908;
    uint64_t t_1918;
L_101711898:;
    uint64_t t_18d0 = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x19, 0x12000000, 0x7f800000, a5);  /* 0x1017118d0 */
    if (t_18d0 == 0) goto L_101711930;  /* 0x1017118d4 */
L_1017118d8:;
    uint64_t t_18ec = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x19, 0x32000000, 0x7f800000, a5);  /* 0x1017118ec */
    if (t_18ec == 0) goto L_101711930;  /* 0x1017118f0 */
L_1017118f4:;
    uint64_t t_1908 = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x19, 0x53000000, 0x7f800000, a5);  /* 0x101711908 */
    if (t_1908 != 0) goto L_101711930;  /* 0x10171190c */
L_101711910:;
    uint64_t t_1918 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x19, 0x53000000, 0x7f800000, a5);  /* 0x101711918 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t_1918;  /* 0x101711924 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10171192c */
L_101711930:;
    return t_1918;  /* 0x10171193c */
}

// ---- 0x101711940..0x1017119b4 (29 insns) ----
uint64_t sub_101711940(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_1970;
    uint64_t t_198c;
L_101711940:;
    uint64_t t_1970 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), a1 - 0x4, a2, a3, a4, a5);  /* 0x101711970 */
    if (t_1970 == 0x52802003) goto L_1017119a4;  /* 0x101711980 */
L_101711984:;
    uint64_t t_198c = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, a2, a3, a4, a5);  /* 0x10171198c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t_198c;  /* 0x101711998 */
    *(uint8_t *)(a2) = 0x1;  /* 0x1017119a0 */
L_1017119a4:;
    return t_198c;  /* 0x1017119b0 */
}

// ---- 0x1017119b4..0x101711a74 (48 insns) ----
uint64_t sub_1017119b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_19e4;
    uint64_t t_19fc;
    uint64_t t_1a2c;
L_1017119b4:;
    uint64_t t_19e4 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), a1, a2, a3, a4, a5);  /* 0x1017119e4 */
    uint64_t t_19fc = sub_101702b50(t_19e4, frame + 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x1017119fc */
    if ((*(uint8_t *)(frame + 0x8)) == 0x1f) goto L_101711a58;  /* 0x101711a08 */
L_101711a0c:;
    if ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18)) != (*(uint32_t *)(a0 + 0x30))) goto L_101711a50;  /* 0x101711a20 */
L_101711a24:;
    uint64_t t_1a2c = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x0, 0x0, 0x0, 0x0);  /* 0x101711a2c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x8)) + 0x18) = t_1a2c;  /* 0x101711a38 */
    *(uint8_t *)(a2) = 0x1;  /* 0x101711a40 */
L_101711a50:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18)) + 0x1;  /* 0x101711a54 */
L_101711a58:;
    return t_1a2c;  /* 0x101711a68 */
    return 0x1;  /* 0x101711a70 */
}

// ---- 0x101711a74..0x101711aa4 (12 insns) ----
uint64_t sub_101711a74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_1a90;
L_101711a74:;
    uint64_t t_1a90 = (uint64_t)_strcmp(*(uint64_t *)(0x1020f8000 + 0xa40), 0x10191f706);  /* 0x101711a90 */
    return t_1a90 >> 0x1f;  /* 0x101711aa0 */
}

// ---- 0x101711aa4..0x101711ad0 (11 insns) ----
uint64_t sub_101711aa4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_1ac0;
L_101711aa4:;
    uint64_t t_1ac0 = (uint64_t)_strcmp(*(uint64_t *)(0x1020f8000 + 0xa40), 0x101920449);  /* 0x101711ac0 */
    return t_1ac0 >> 0x1f;  /* 0x101711acc */
}

// ---- 0x101711ad0..0x101711b00 (12 insns) ----
uint64_t sub_101711ad0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_1aec;
L_101711ad0:;
    uint64_t t_1aec = (uint64_t)_strcmp(*(uint64_t *)(0x1020f8000 + 0xa40), 0x101920449);  /* 0x101711aec */
    return t_1aec >> 0x1f;  /* 0x101711afc */
}

// ---- 0x101711b00..0x101711b54 (21 insns) ----
uint64_t sub_101711b00(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_1b24;
    uint64_t t_1b38;
L_101711b00:;
    uint64_t t_1b24 = (uint64_t)_strcmp(x19, 0x10191f706);  /* 0x101711b24 */
    if (((t_1b24 >> 31) & 1) != 0) goto L_101711b44;  /* 0x101711b28 */
L_101711b2c:;
    uint64_t t_1b38 = (uint64_t)_strcmp(x19, 0x1019211e5);  /* 0x101711b38 */
    goto L_101711b48;  /* 0x101711b40 */
L_101711b44:;
L_101711b48:;
    return 0x0;  /* 0x101711b50 */
}

// ---- 0x101711b54..0x101711b98 (17 insns) ----
uint64_t sub_101711b54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_1b88;
L_101711b54:;
    if (*(uint8_t *)(0x1020f8000 + 0xa29) == 0) goto L_101711b78;  /* 0x101711b68 */
L_101711b6c:;
    return 0x0;  /* 0x101711b74 */
L_101711b78:;
    uint64_t t_1b88 = (uint64_t)_strcmp(*(uint64_t *)(0x1020f8000 + 0xa40), 0x1019211e5);  /* 0x101711b88 */
    return t_1b88 >> 0x1f;  /* 0x101711b94 */
}

// ---- 0x101711b98..0x101711bfc (25 insns) ----
uint64_t sub_101711b98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_1bc0;
L_101711b98:;
    if (*(uint8_t *)(0x1020f8000 + 0xa29) == 0) goto L_101711bd4;  /* 0x101711bac */
L_101711bb0:;
    uint64_t t_1bc0 = (uint64_t)_strcmp(*(uint64_t *)(0x1020f8000 + 0xa40), 0x10191f706);  /* 0x101711bc0 */
    return t_1bc0 >> 0x1f;  /* 0x101711bd0 */
L_101711bd4:;
    return 0x0;  /* 0x101711bdc */
    return (a2 > (-281474976710657) ? a2 : (*(uint64_t *)(0x1020f8000 + 0xa60)) + a2);  /* 0x101711bf8 */
}

// ---- 0x101711bfc..0x101712518 (583 insns) ----
uint64_t sub_101711bfc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x240];
    uint64_t t_1c28;
    uint64_t t_1c64;
    uint64_t t_1ca8;
    uint64_t t_1cc0;
    uint64_t t_1cc4;
    uint64_t t_1ce4;
    uint64_t t_1d04;
    uint64_t t_1d20;
    uint64_t t_1d34;
    uint64_t t_1d64;
    uint64_t t_1d78;
    uint64_t t_1d90;
    uint64_t t_1dc0;
    uint64_t t_1dd4;
    uint64_t t_1dec;
    uint64_t t_1e14;
    uint64_t t_1e28;
    uint64_t t_1e40;
    uint64_t t_1e68;
    uint64_t t_1e7c;
    uint64_t t_1e94;
    uint64_t t_1ebc;
    uint64_t t_1ed0;
    uint64_t t_1ee8;
    uint64_t t_1f10;
    uint64_t t_1f24;
    uint64_t t_1f3c;
    uint64_t t_1f64;
    uint64_t t_1f78;
    uint64_t t_1f90;
    uint64_t t_1fb8;
    uint64_t t_1fcc;
    uint64_t t_1fe4;
    uint64_t t_200c;
    uint64_t t_2020;
    uint64_t t_2038;
    uint64_t t_2068;
    uint64_t t_207c;
    uint64_t t_2094;
    uint64_t t_20bc;
    uint64_t t_20d0;
    uint64_t t_20e8;
    uint64_t t_2118;
    uint64_t t_212c;
    uint64_t t_2144;
    uint64_t t_216c;
    uint64_t t_2180;
    uint64_t t_2198;
    uint64_t t_21c8;
    uint64_t t_21dc;
    uint64_t t_21f4;
    uint64_t t_223c;
    uint64_t t_2250;
    uint64_t t_2268;
    uint64_t t_2288;
    uint64_t t_229c;
    uint64_t t_22b4;
    uint64_t t_22d4;
    uint64_t t_22e8;
    uint64_t t_2300;
    uint64_t t_2320;
    uint64_t t_2334;
    uint64_t t_234c;
    uint64_t t_235c;
    uint64_t t_2370;
    uint64_t t_23a0;
    uint64_t t_23c0;
    uint64_t t_23c8;
    uint64_t t_23e8;
    uint64_t t_2404;
    uint64_t t_240c;
    uint64_t t_2438;
    uint64_t t_2440;
    uint64_t t_2454;
    uint64_t t_2460;
    uint64_t t_2498;
    uint64_t t_24a0;
    uint64_t t_24a8;
    uint64_t t_24ac;
    uint64_t t_24b0;
    uint64_t t_24b4;
    uint64_t t_24e0;
L_101711bfc:;
    *(uint64_t *)(frame + 0x238) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x101711c20 */
    uint64_t t_1c28 = (uint64_t)_open(a0, 0x0, a2);  /* 0x101711c28 */
    *(uint64_t *)(0x1020f8000 + 0x9f0) = t_1c28;  /* 0x101711c30 */
    if (((t_1c28 >> 31) & 1) != 0) goto L_101712204;  /* 0x101711c34 */
L_101711c38:;
    _fstat(t_1c28, frame + 0x18, a2);  /* 0x101711c3c */
    *(uint64_t *)(0x1020f89f0 + 0x10) = *(uint64_t *)(frame + 0x78);  /* 0x101711c4c */
    uint64_t t_1c64 = (uint64_t)_mmap(0x0, *(uint64_t *)(frame + 0x78), 0x1);  /* 0x101711c64 */
    *(uint64_t *)(0x1020f89f0 + 0x8) = t_1c64;  /* 0x101711c68 */
    if (t_1c64 == 0x1) goto L_101712210;  /* 0x101711c70 */
L_101711c74:;
    /* 0x101711c94: ccmp w8, w9, #4, ne */
    if ((*(uint32_t *)(t_1c64)) == 0xbebafeca) goto L_101711cb8;  /* 0x101711c98 */
L_101711c9c:;
    uint64_t t_1ca8 = sub_10170ef4c(t_1c64, *(uint64_t *)(0x1020f8a00), 0x1020f8a10, 0x2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711ca8 */
    *(uint64_t *)(0x1020f8a00 + 0x8) = t_1ca8;  /* 0x101711cac */
    if (t_1ca8 == 0) goto L_101711cc4;  /* 0x101711cb0 */
L_101711cb4:;
L_101711cb8:;
    uint64_t t_1cc0 = sub_1016f7334(t_1ca8, 0, 0x0, 0x2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711cc0 */
L_101711cc4:;
    uint64_t t_1cc4 = sub_1016f9114(t_1cc0, 0, 0x0, 0x2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711cc4 */
    if (t_1cc4 == 0) goto L_10171221c;  /* 0x101711cc8 */
L_101711ccc:;
    *(uint8_t *)(0x1020f8000 + 0xa29) = 0;  /* 0x101711cd4 */
    uint64_t t_1ce4 = sub_1016f8f18(t_1cc4, 0x100000c, 0x0, 0x2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711ce4 */
    if (t_1ce4 != 0) goto L_101711d28;  /* 0x101711ce8 */
L_101711cec:;
    *(uint8_t *)(0x1020f8000 + 0xa29) = 0x1;  /* 0x101711cf0 */
    uint64_t t_1d04 = sub_1016f8f18(t_1cc4, 0x100000c, 0x2, 0x2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711d04 */
    if (t_1d04 != 0) goto L_101711d28;  /* 0x101711d08 */
L_101711d0c:;
    uint64_t t_1d20 = sub_1016f8f18(t_1cc4, 0x100000c, 0xc0000002, 0x2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711d20 */
    if (t_1d20 == 0) goto L_10171221c;  /* 0x101711d24 */
L_101711d28:;
    *(uint64_t *)(0x1020f8a18) = t_1cc4;  /* 0x101711d30 */
    *(uint64_t *)(0x1020f8a18 + 0x8) = t_1d20;  /* 0x101711d30 */
    uint64_t t_1d34 = sub_1016f977c(t_1d20, 0x100000c, 0xc0000002, 0x2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711d34 */
    *(uint8_t *)(0x1020f8a18 + 0x10) = (t_1d34 == 0xc ? 1 : 0);  /* 0x101711d40 */
    uint64_t t_1d64 = sub_1016fd814(*(uint64_t *)(0x1020f8a18 + 0x8), (t_1d34 == 0xc ? 0x1019212a5 : 0), 0x1019212b6, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711d64 */
    if (t_1d64 == 0) goto L_101711d94;  /* 0x101711d6c */
L_101711d70:;
    uint64_t t_1d78 = sub_1016fe11c(t_1d64, 0x1, 0x1019212b6, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711d78 */
    uint64_t t_1d90 = sub_1016fdba4(t_1d64, 0x101711be0, 0x1019212b6, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711d90 */
L_101711d94:;
    uint64_t t_1dc0 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x1019212a5), 0x1019212c9, 0x1019212d0, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711dc0 */
    if (t_1dc0 == 0) goto L_101711df0;  /* 0x101711dc8 */
L_101711dcc:;
    uint64_t t_1dd4 = sub_1016fe11c(t_1dc0, 0x1, 0x1019212c9, 0x1019212d0, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711dd4 */
    uint64_t t_1dec = sub_1016fdba4(t_1dc0, 0x101711be0, 0x1019212c9, 0x1019212d0, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711dec */
L_101711df0:;
    uint64_t t_1e14 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x1019212a5), 0x1019212d8, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711e14 */
    if (t_1e14 == 0) goto L_101711e44;  /* 0x101711e1c */
L_101711e20:;
    uint64_t t_1e28 = sub_1016fe11c(t_1e14, 0x1, 0x1019212d8, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711e28 */
    uint64_t t_1e40 = sub_1016fdba4(t_1e14, 0x101711be0, 0x1019212d8, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711e40 */
L_101711e44:;
    uint64_t t_1e68 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x1019212a5), 0x1019212e2, 0x1019212e9, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711e68 */
    if (t_1e68 == 0) goto L_101711e98;  /* 0x101711e70 */
L_101711e74:;
    uint64_t t_1e7c = sub_1016fe11c(t_1e68, 0x1, 0x1019212e2, 0x1019212e9, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711e7c */
    uint64_t t_1e94 = sub_1016fdba4(t_1e68, 0x101711be0, 0x1019212e2, 0x1019212e9, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711e94 */
L_101711e98:;
    uint64_t t_1ebc = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x1019212a5), 0x1019212e2, 0x1019212f3, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711ebc */
    if (t_1ebc == 0) goto L_101711eec;  /* 0x101711ec4 */
L_101711ec8:;
    uint64_t t_1ed0 = sub_1016fe11c(t_1ebc, 0x1, 0x1019212e2, 0x1019212f3, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711ed0 */
    uint64_t t_1ee8 = sub_1016fdba4(t_1ebc, 0x101711be0, 0x1019212e2, 0x1019212f3, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711ee8 */
L_101711eec:;
    uint64_t t_1f10 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x1019212a5), 0x1019212fb, 0x1019212f3, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711f10 */
    if (t_1f10 == 0) goto L_101711f40;  /* 0x101711f18 */
L_101711f1c:;
    uint64_t t_1f24 = sub_1016fe11c(t_1f10, 0x1, 0x1019212fb, 0x1019212f3, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711f24 */
    uint64_t t_1f3c = sub_1016fdba4(t_1f10, 0x101711be0, 0x1019212fb, 0x1019212f3, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711f3c */
L_101711f40:;
    uint64_t t_1f64 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x1019212a5), 0x10191e556, 0x10191ea60, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711f64 */
    if (t_1f64 == 0) goto L_101711f94;  /* 0x101711f6c */
L_101711f70:;
    uint64_t t_1f78 = sub_1016fe11c(t_1f64, 0x1, 0x10191e556, 0x10191ea60, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711f78 */
    uint64_t t_1f90 = sub_1016fdba4(t_1f64, 0x101711be0, 0x10191e556, 0x10191ea60, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711f90 */
L_101711f94:;
    uint64_t t_1fb8 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x1019212a5), 0x1019212e2, 0x101921308, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711fb8 */
    if (t_1fb8 == 0) goto L_101711fe8;  /* 0x101711fc0 */
L_101711fc4:;
    uint64_t t_1fcc = sub_1016fe11c(t_1fb8, 0x1, 0x1019212e2, 0x101921308, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711fcc */
    uint64_t t_1fe4 = sub_1016fdba4(t_1fb8, 0x101711be0, 0x1019212e2, 0x101921308, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101711fe4 */
L_101711fe8:;
    uint64_t t_200c = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x1019212a5), 0x101921311, 0x10192131c, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x10171200c */
    if (t_200c == 0) goto L_10171203c;  /* 0x101712014 */
L_101712018:;
    uint64_t t_2020 = sub_1016fe11c(t_200c, 0x1, 0x101921311, 0x10192131c, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712020 */
    uint64_t t_2038 = sub_1016fdba4(t_200c, 0x101711be0, 0x101921311, 0x10192131c, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712038 */
L_10171203c:;
    if (*(uint8_t *)(0x1020f8a20 + 0x8) == 0) goto L_101712228;  /* 0x101712048 */
L_10171204c:;
    uint64_t t_2068 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), 0x101921323, 0x1019212b6, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712068 */
    if (t_2068 == 0) goto L_101712098;  /* 0x101712070 */
L_101712074:;
    uint64_t t_207c = sub_1016fe11c(t_2068, 0x1, 0x1019212b6, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x10171207c */
    uint64_t t_2094 = sub_1016fdba4(t_2068, 0x101711be0, 0x1019212b6, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712094 */
L_101712098:;
    uint64_t t_20bc = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x101921323), 0x1019212e2, 0x1019212e9, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017120bc */
    if (t_20bc == 0) goto L_1017120ec;  /* 0x1017120c4 */
L_1017120c8:;
    uint64_t t_20d0 = sub_1016fe11c(t_20bc, 0x1, 0x1019212e2, 0x1019212e9, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017120d0 */
    uint64_t t_20e8 = sub_1016fdba4(t_20bc, 0x101711be0, 0x1019212e2, 0x1019212e9, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017120e8 */
L_1017120ec:;
    uint64_t t_2118 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x10192134d), 0x1019212b6, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712118 */
    if (t_2118 == 0) goto L_101712148;  /* 0x101712120 */
L_101712124:;
    uint64_t t_212c = sub_1016fe11c(t_2118, 0x1, 0x1019212b6, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x10171212c */
    uint64_t t_2144 = sub_1016fdba4(t_2118, 0x101711be0, 0x1019212b6, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712144 */
L_101712148:;
    uint64_t t_216c = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x10192134d), 0x1019212e2, 0x1019212e9, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x10171216c */
    if (t_216c == 0) goto L_10171219c;  /* 0x101712174 */
L_101712178:;
    uint64_t t_2180 = sub_1016fe11c(t_216c, 0x1, 0x1019212e2, 0x1019212e9, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712180 */
    uint64_t t_2198 = sub_1016fdba4(t_216c, 0x101711be0, 0x1019212e2, 0x1019212e9, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712198 */
L_10171219c:;
    uint64_t t_21c8 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), ((*(uint8_t *)(0x1020f8a20 + 0x8)) == 0x0 ? 0 : 0x101921368), 0x1019212e2, 0x101921387, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017121c8 */
    if (t_21c8 == 0) goto L_1017121f8;  /* 0x1017121d0 */
L_1017121d4:;
    uint64_t t_21dc = sub_1016fe11c(t_21c8, 0x1, 0x1019212e2, 0x101921387, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017121dc */
    uint64_t t_21f4 = sub_1016fdba4(t_21c8, 0x101711be0, 0x1019212e2, 0x101921387, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017121f4 */
L_1017121f8:;
    goto L_101712358;  /* 0x101712200 */
L_101712204:;
    goto L_1017124e0;  /* 0x10171220c */
L_101712210:;
    goto L_1017124e0;  /* 0x101712218 */
L_10171221c:;
    goto L_1017124e0;  /* 0x101712224 */
L_101712228:;
    uint64_t t_223c = sub_1016fd814(0x101921289, 0x0, 0x101921394, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x10171223c */
    if (t_223c == 0) goto L_10171226c;  /* 0x101712244 */
L_101712248:;
    uint64_t t_2250 = sub_1016fe11c(t_223c, 0x1, 0x101921394, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712250 */
    uint64_t t_2268 = sub_1016fdba4(t_223c, 0x101711be0, 0x101921394, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712268 */
L_10171226c:;
    uint64_t t_2288 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), 0x0, 0x1019213a3, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712288 */
    if (t_2288 == 0) goto L_1017122b8;  /* 0x101712290 */
L_101712294:;
    uint64_t t_229c = sub_1016fe11c(t_2288, 0x1, 0x1019213a3, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x10171229c */
    uint64_t t_22b4 = sub_1016fdba4(t_2288, 0x101711be0, 0x1019213a3, 0x1019212c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017122b4 */
L_1017122b8:;
    uint64_t t_22d4 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), 0x0, 0x1019213b3, 0x1019213c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017122d4 */
    if (t_22d4 == 0) goto L_101712304;  /* 0x1017122dc */
L_1017122e0:;
    uint64_t t_22e8 = sub_1016fe11c(t_22d4, 0x1, 0x1019213b3, 0x1019213c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017122e8 */
    uint64_t t_2300 = sub_1016fdba4(t_22d4, 0x101711be0, 0x1019213b3, 0x1019213c2, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712300 */
L_101712304:;
    uint64_t t_2320 = sub_1016fd814(*(uint64_t *)(0x1020f8a20), 0x0, 0x1019213b3, 0x1019213ce, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712320 */
    if (t_2320 == 0) goto L_101712350;  /* 0x101712328 */
L_10171232c:;
    uint64_t t_2334 = sub_1016fe11c(t_2320, 0x1, 0x1019213b3, 0x1019213ce, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712334 */
    uint64_t t_234c = sub_1016fdba4(t_2320, 0x101711be0, 0x1019213b3, 0x1019213ce, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x10171234c */
L_101712350:;
L_101712358:;
    uint64_t t_235c = sub_1016faab0(*(uint64_t *)(0x1020f8a20), 0x101711be0, 0x1019213b3, 0x1019213ce, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x10171235c */
    *(uint64_t *)(0x1020f8a20 + 0x40) = t_235c;  /* 0x101712360 */
    *(uint64_t *)(0x1020f8a20 + 0x48) = 0;  /* 0x101712360 */
    uint64_t t_2370 = sub_1016f98e0(*(uint64_t *)(0x1020f8a20), 0x101936608, 0x1019213b3, 0x1019213ce, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712370 */
    if ((*(uint64_t *)(0x1020f8a20 + 0x40)) == 0x1) goto L_1017124c0;  /* 0x10171237c */
L_101712380:;
    if (*(uint64_t *)(0x1020f8000 + 0xa68) == 0) goto L_1017124cc;  /* 0x101712388 */
L_10171238c:;
    uint64_t t_23a0 = sub_1016febe0(0x101921412, 0x0, 0x16, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017123a0 */
    uint64_t t_23c0 = sub_1016ff29c(*(uint64_t *)(0x1020f8a90), t_23a0, 0x101936648, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017123c0 */
    uint64_t t_23c8 = sub_1016ff120(t_23a0, t_23a0, 0x101936648, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017123c8 */
    if (*(uint64_t *)(0x1020f8a90 + 0x68) == 0) goto L_101712410;  /* 0x1017123d0 */
L_1017123d4:;
    uint64_t t_23e8 = sub_1016febe0(0x101921429, 0x0, 0x26, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017123e8 */
    uint64_t t_2404 = sub_1016ff29c(*(uint64_t *)(0x1020f8000 + 0xaf8), t_23e8, 0x101936688, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x101712404 */
    uint64_t t_240c = sub_1016ff120(t_23e8, t_23e8, 0x101936688, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x10171240c */
L_101712410:;
    goto L_1017124d8;  /* 0x101712418 */
L_10171241c:;
    *(uint64_t *)(frame + 0x10) = frame + 0x10c;  /* 0x101712420 */
    *(uint64_t *)(frame + 0x0) = frame + 0x1d4;  /* 0x10171242c */
    *(uint64_t *)(frame + 0x8) = frame + 0x170;  /* 0x10171242c */
    uint64_t t_2438 = (uint64_t)_sscanf(0, 0x10192146e, 0x101936688);  /* 0x101712438 */
    uint64_t t_2440 = (uint64_t)_strdup(frame + 0x1d4, 0x10192146e, 0x101936688);  /* 0x101712440 */
    *(uint64_t *)(0x1020f8a40) = t_2440;  /* 0x10171244c */
    uint64_t t_2454 = (uint64_t)_strdup(frame + 0x170, 0x10192146e, 0x101936688);  /* 0x101712454 */
    *(uint64_t *)(0x1020f8a40 + 0x8) = t_2454;  /* 0x101712458 */
    uint64_t t_2460 = (uint64_t)_strdup(frame + 0x10c, 0x10192146e, 0x101936688);  /* 0x101712460 */
    *(uint64_t *)(0x1020f8a40 + 0x10) = t_2460;  /* 0x101712464 */
    if (*(uint64_t *)(0x1020f8a40 + 0xb8) == 0) goto L_1017124a8;  /* 0x10171246c */
L_101712470:;
    _strstr(0, 0x1019214a5);  /* 0x101712484 */
    *(uint64_t *)(frame + 0x0) = frame + 0xa8;  /* 0x10171248c */
    uint64_t t_2498 = (uint64_t)_sscanf(0, 0x1019214c2, 0x101936688);  /* 0x101712498 */
    uint64_t t_24a0 = (uint64_t)_strdup(frame + 0xa8, 0x1019214c2, 0x101936688);  /* 0x1017124a0 */
    *(uint64_t *)(0x1020f8a38 + 0x20) = t_24a0;  /* 0x1017124a4 */
L_1017124a8:;
    uint64_t t_24a8 = sub_10171038c(t_24a0, 0x1019214c2, 0x101936688, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017124a8 */
    uint64_t t_24ac = sub_10170f3fc(t_24a8, 0x1019214c2, 0x101936688, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017124ac */
    uint64_t t_24b0 = sub_1017086d8(t_24ac, 0x1019214c2, 0x101936688, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017124b0 */
    uint64_t t_24b4 = sub_10170783c(t_24b0, 0x1019214c2, 0x101936688, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017124b4 */
    goto L_1017124e8;  /* 0x1017124bc */
L_1017124c0:;
    goto L_1017124e0;  /* 0x1017124c8 */
L_1017124cc:;
    goto L_1017124e0;  /* 0x1017124d4 */
L_1017124d8:;
L_1017124e0:;
    uint64_t t_24e0 = sub_101712518(0x101921450, 0x1019214c2, 0x101936688, 0x1, *(uint32_t *)(0x1020f89f0), 0x0);  /* 0x1017124e0 */
L_1017124e8:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_101712514;  /* 0x1017124fc */
L_101712500:;
    return -1;  /* 0x101712510 */
L_101712514:;
    ___stack_chk_fail(-1, 0x1019214c2, 0x101936688);  /* 0x101712514 */
}

// ---- 0x101712518..0x1017125c4 (43 insns) ----
uint64_t sub_101712518(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_2540;
L_101712518:;
    *(uint64_t *)(frame + 0x0) = frame + 0x30;  /* 0x101712534 */
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x101712534 */
    uint64_t t_2540 = (uint64_t)_vasprintf(frame + 0x8, a0, frame + 0x30);  /* 0x101712540 */
    if (*(uint64_t *)(0x1020f8000 + 0x678) == 0) goto L_101712554;  /* 0x10171254c */
L_101712550:;
    _free(*(uint64_t *)(0x1020f8000 + 0x678));  /* 0x101712550 */
L_101712554:;
    *(uint64_t *)(0x1020f8000 + 0x678) = *(uint64_t *)(frame + 0x8);  /* 0x101712558 */
    return 0;  /* 0x101712568 */
    if (a0 != 0x5) goto L_1017125c0;  /* 0x101712570 */
L_101712574:;
    if ((a0 >> 0x20) < 0x9) goto L_1017125b8;  /* 0x10171257c */
L_101712580:;
    goto L_1017125a0;  /* 0x10171258c */
L_101712590:;
    if ((a3 + 0x8) + (w11 + 0x8) >= (a3 + (a0 >> 0x20))) goto L_1017125b8;  /* 0x10171259c */
L_1017125a0:;
    if ((*(uint32_t *)((a3 + 0x8) + (w11 + 0x8))) != 0x6) goto L_101712590;  /* 0x1017125a8 */
L_1017125ac:;
    *(uint64_t *)(0x1020f8000 + 0xa68) = *(uint64_t *)((a3 + 0x8) + (w11 + 0x8) + 0x108);  /* 0x1017125b0 */
    goto L_101712590;  /* 0x1017125b4 */
L_1017125b8:;
    *(uint8_t *)(a4) = 0x1;  /* 0x1017125bc */
L_1017125c0:;
    return 0;  /* 0x1017125c0 */
}

// ---- 0x1017125c4..0x1017125fc (14 insns) ----
uint64_t sub_1017125c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_25e4;
L_1017125c4:;
    uint64_t t_25e4 = sub_1016fdee4(*(uint64_t *)(0x1020f8a30 + 0x60), a1, 0x1020f8a30, a3, a4, a5);  /* 0x1017125e4 */
    *(uint8_t *)(a2) = 0x1;  /* 0x1017125ec */
    return t_25e4;  /* 0x1017125f8 */
}

// ---- 0x1017125fc..0x101712634 (14 insns) ----
uint64_t sub_1017125fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_261c;
L_1017125fc:;
    uint64_t t_261c = sub_1016fdee4(*(uint64_t *)(0x1020f8a38 + 0xc0), a1, 0x1020f8a38, a3, a4, a5);  /* 0x10171261c */
    *(uint8_t *)(a2) = 0x1;  /* 0x101712624 */
    return t_261c;  /* 0x101712630 */
}

// ---- 0x101712634..0x1017126a4 (28 insns) ----
uint64_t sub_101712634(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_265c;
L_101712634:;
    uint64_t t_265c = (uint64_t)_calloc(0x1, 0x30);  /* 0x10171265c */
L_101712678:;
    if (*(uint64_t *)(0x1020f8b00) != 0) goto L_101712678;  /* 0x101712684 */
L_101712688:;
    *(uint64_t *)(0x1020f8b00) = t_265c;  /* 0x101712690 */
    return t_265c;  /* 0x1017126a0 */
}

// ---- 0x1017126a4..0x101712710 (27 insns) ----
uint64_t sub_1017126a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_26d0;
L_1017126a4:;
L_1017126c0:;
L_1017126c8:;
    uint64_t t_26d0 = (uint64_t)_strcmp(*(uint64_t *)(0x1020f8b00 + 0x8), a0);  /* 0x1017126d0 */
    if (t_26d0 != 0) goto L_1017126c0;  /* 0x1017126d4 */
L_1017126d8:;
    if (*(uint8_t *)(0x1020f8b00 + 0x20) == 0) goto L_1017126f0;  /* 0x1017126dc */
L_1017126e0:;
    goto L_101712704;  /* 0x1017126e4 */
L_1017126e8:;
    goto L_101712704;  /* 0x1017126ec */
L_1017126f0:;
    /* indirect call through *(uint64_t *)(0x1020f8b00 + 0x10) */  /* 0x1017126f4 */
    *(uint64_t *)(0x1020f8b00 + 0x28) = 0x0;  /* 0x1017126f8 */
    *(uint8_t *)(0x1020f8b00 + 0x20) = 0x1;  /* 0x101712700 */
L_101712704:;
    return 0x0;  /* 0x10171270c */
}

// ---- 0x101712710..0x101712788 (30 insns) ----
uint64_t sub_101712710(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_2750;
L_101712710:;
    goto L_101712744;  /* 0x101712734 */
L_101712738:;
L_101712744:;
    /* ldr x0, [x220] (untracked base) */
    uint64_t t_2750 = (uint64_t)_strcmp(x0, a0);  /* 0x101712750 */
    if (t_2750 != 0) goto L_101712738;  /* 0x101712754 */
L_101712758:;
    /* ldr x8, [x22 + 0x8] (untracked base) */
    /* indirect call through x0 */  /* 0x10171275c */
    if (t_2750 == 0) goto L_101712738;  /* 0x101712760 */
L_101712764:;
    goto L_101712778;  /* 0x101712770 */
L_101712774:;
L_101712778:;
    return 0x0;  /* 0x101712784 */
}

// ---- 0x101712788..0x1017128b0 (74 insns) ----
uint64_t sub_101712788(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_27ec;
    uint64_t t_2828;
    uint64_t t_2880;
L_101712788:;
    /* indirect call through *(uint64_t *)(a1 + 0x8) */  /* 0x1017127b4 */
    if (a0 == 0) goto L_101712884;  /* 0x1017127b8 */
L_1017127bc:;
    if (x21 == 0) goto L_10171286c;  /* 0x1017127c4 */
L_1017127c8:;
L_1017127d8:;
L_1017127dc:;
L_1017127e4:;
    uint64_t t_27ec = (uint64_t)_strcmp(*(uint64_t *)(0x1020f8b00 + 0x8), x21);  /* 0x1017127ec */
    if (t_27ec != 0) goto L_1017127dc;  /* 0x1017127f0 */
L_1017127f4:;
    if (*(uint8_t *)(0x1020f8b00 + 0x20) == 0) goto L_101712808;  /* 0x1017127f8 */
L_1017127fc:;
    if (*(uint64_t *)(0x1020f8b00 + 0x28) != 0) goto L_101712820;  /* 0x101712800 */
L_101712804:;
    goto L_101712844;  /* 0x101712804 */
L_101712808:;
    /* indirect call through *(uint64_t *)(0x1020f8b00 + 0x10) */  /* 0x10171280c */
    *(uint64_t *)(0x1020f8b00 + 0x28) = t_27ec;  /* 0x101712814 */
    *(uint8_t *)(0x1020f8b00 + 0x20) = 0x1;  /* 0x101712818 */
    if (t_27ec == 0) goto L_101712844;  /* 0x10171281c */
L_101712820:;
    uint64_t t_2828 = (uint64_t)_xpc_dictionary_set_uint64(a0, *(uint64_t *)(a1), t_27ec);  /* 0x101712828 */
    if (x21 != 0) goto L_1017127d8;  /* 0x10171283c */
L_101712840:;
    goto L_101712888;  /* 0x101712840 */
L_101712844:;
    if (*(uint64_t *)(0x1020f8000 + 0x678) == 0) goto L_101712874;  /* 0x101712854 */
L_101712858:;
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(a1 + 0x1);  /* 0x101712858 */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)(0x1020f8000 + 0x678);  /* 0x101712858 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(a1);  /* 0x10171285c */
    goto L_101712880;  /* 0x101712868 */
L_10171286c:;
    goto L_101712888;  /* 0x101712870 */
L_101712874:;
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(a1);  /* 0x101712874 */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(a1 + 0x1);  /* 0x101712874 */
L_101712880:;
    uint64_t t_2880 = sub_101712518(0x101921514, *(uint64_t *)(a1), t_27ec, a3, a4, a5);  /* 0x101712880 */
L_101712884:;
L_101712888:;
    return -1;  /* 0x1017128a0 */
    return *(uint64_t *)(0x1020f8000 + 0x678);  /* 0x1017128ac */
}

// ---- 0x1017128b0..0x1017129b0 (64 insns) ----
uint64_t sub_1017128b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_28d4;
    uint64_t t_28e4;
    uint64_t t_2928;
    uint64_t t_2948;
    uint64_t t_2980;
L_1017128b0:;
    uint64_t t_28d4 = (uint64_t)_xpc_dictionary_create_empty(a0, a1, a2);  /* 0x1017128d4 */
    uint64_t t_28e4 = sub_101712788(t_28d4, 0x10207a948, a2, a3, a4, a5);  /* 0x1017128e4 */
    if (t_28e4 != 0) goto L_10171298c;  /* 0x1017128e8 */
L_1017128ec:;
    if (x21 == 0) goto L_101712990;  /* 0x1017128f0 */
L_1017128f4:;
L_101712900:;
    goto L_10171291c;  /* 0x101712908 */
L_10171290c:;
L_101712910:;
L_10171291c:;
    /* ldr x0, [x260] (untracked base) */
    uint64_t t_2928 = (uint64_t)_strcmp(x0, x21);  /* 0x101712928 */
    if (t_2928 != 0) goto L_101712910;  /* 0x10171292c */
L_101712930:;
    /* ldr x8, [x26 + 0x8] (untracked base) */
    /* indirect call through x0 */  /* 0x101712934 */
    if (((t_2928 >> 0) & 1) == 0) goto L_10171290c;  /* 0x101712938 */
L_10171293c:;
    if (*(uint64_t *)(0x10207ac58 + 0x8) == 0) goto L_101712960;  /* 0x101712940 */
L_101712944:;
    uint64_t t_2948 = sub_101712788(t_28d4, *(uint64_t *)(0x10207ac58 + 0x8), a2, a3, a4, a5);  /* 0x101712948 */
    if (t_2948 != 0) goto L_101712984;  /* 0x10171294c */
L_101712950:;
    if (x21 != 0) goto L_101712900;  /* 0x101712958 */
L_10171295c:;
    goto L_101712990;  /* 0x10171295c */
L_101712960:;
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(a0 + 0x1);  /* 0x10171297c */
    uint64_t t_2980 = sub_101712518(0x10192152c, *(uint64_t *)(0x10207ac58 + 0x8), a2, a3, a4, a5);  /* 0x101712980 */
L_101712984:;
    _xpc_release(t_28d4, *(uint64_t *)(0x10207ac58 + 0x8), a2);  /* 0x101712988 */
L_10171298c:;
L_101712990:;
    return 0x0;  /* 0x1017129ac */
}

// ---- 0x1017129b0..0x101712bb4 (129 insns) ----
uint64_t sub_1017129b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_2a04;
    uint64_t t_2a14;
    uint64_t t_2a24;
    uint64_t t_2a34;
    uint64_t t_2a44;
    uint64_t t_2a54;
    uint64_t t_2a64;
    uint64_t t_2a74;
    uint64_t t_2a84;
    uint64_t t_2a94;
    uint64_t t_2aa4;
    uint64_t t_2ab4;
    uint64_t t_2ac4;
    uint64_t t_2ad4;
    uint64_t t_2ae4;
    uint64_t t_2af4;
L_1017129b0:;
    if (*(uint64_t *)(0x1020f8000 + 0x9f8) == 0) goto L_1017129d8;  /* 0x1017129c8 */
L_1017129cc:;
    _munmap(*(uint64_t *)(0x1020f8000 + 0x9f8), *(uint64_t *)(0x1020f8000 + 0xa00), a2);  /* 0x1017129d4 */
L_1017129d8:;
    if (*(uint64_t *)(0x1020f8000 + 0xa08) == 0) goto L_1017129e8;  /* 0x1017129e0 */
L_1017129e4:;
    _free(*(uint64_t *)(0x1020f8000 + 0xa08));  /* 0x1017129e4 */
L_1017129e8:;
    if (((*(uint32_t *)(0x1020f8000 + 0x9f0) >> 31) & 1) != 0) goto L_1017129f8;  /* 0x1017129f0 */
L_1017129f4:;
    _close(*(uint32_t *)(0x1020f8000 + 0x9f0));  /* 0x1017129f4 */
L_1017129f8:;
    if (*(uint64_t *)(0x1020f8000 + 0xa70) == 0) goto L_101712a08;  /* 0x101712a00 */
L_101712a04:;
    uint64_t t_2a04 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xa70), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712a04 */
L_101712a08:;
    if (*(uint64_t *)(0x1020f8000 + 0xa80) == 0) goto L_101712a18;  /* 0x101712a10 */
L_101712a14:;
    uint64_t t_2a14 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xa80), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712a14 */
L_101712a18:;
    if (*(uint64_t *)(0x1020f8000 + 0xa88) == 0) goto L_101712a28;  /* 0x101712a20 */
L_101712a24:;
    uint64_t t_2a24 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xa88), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712a24 */
L_101712a28:;
    if (*(uint64_t *)(0x1020f8000 + 0xa90) == 0) goto L_101712a38;  /* 0x101712a30 */
L_101712a34:;
    uint64_t t_2a34 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xa90), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712a34 */
L_101712a38:;
    if (*(uint64_t *)(0x1020f8000 + 0xa98) == 0) goto L_101712a48;  /* 0x101712a40 */
L_101712a44:;
    uint64_t t_2a44 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xa98), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712a44 */
L_101712a48:;
    if (*(uint64_t *)(0x1020f8000 + 0xaa0) == 0) goto L_101712a58;  /* 0x101712a50 */
L_101712a54:;
    uint64_t t_2a54 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xaa0), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712a54 */
L_101712a58:;
    if (*(uint64_t *)(0x1020f8000 + 0xaa8) == 0) goto L_101712a68;  /* 0x101712a60 */
L_101712a64:;
    uint64_t t_2a64 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xaa8), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712a64 */
L_101712a68:;
    if (*(uint64_t *)(0x1020f8000 + 0xad8) == 0) goto L_101712a78;  /* 0x101712a70 */
L_101712a74:;
    uint64_t t_2a74 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xad8), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712a74 */
L_101712a78:;
    if (*(uint64_t *)(0x1020f8000 + 0xae0) == 0) goto L_101712a88;  /* 0x101712a80 */
L_101712a84:;
    uint64_t t_2a84 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xae0), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712a84 */
L_101712a88:;
    if (*(uint64_t *)(0x1020f8000 + 0xae8) == 0) goto L_101712a98;  /* 0x101712a90 */
L_101712a94:;
    uint64_t t_2a94 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xae8), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712a94 */
L_101712a98:;
    if (*(uint64_t *)(0x1020f8000 + 0xaf0) == 0) goto L_101712aa8;  /* 0x101712aa0 */
L_101712aa4:;
    uint64_t t_2aa4 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xaf0), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712aa4 */
L_101712aa8:;
    if (*(uint64_t *)(0x1020f8000 + 0xab0) == 0) goto L_101712ab8;  /* 0x101712ab0 */
L_101712ab4:;
    uint64_t t_2ab4 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xab0), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712ab4 */
L_101712ab8:;
    if (*(uint64_t *)(0x1020f8000 + 0xad0) == 0) goto L_101712ac8;  /* 0x101712ac0 */
L_101712ac4:;
    uint64_t t_2ac4 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xad0), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712ac4 */
L_101712ac8:;
    if (*(uint64_t *)(0x1020f8000 + 0xab8) == 0) goto L_101712ad8;  /* 0x101712ad0 */
L_101712ad4:;
    uint64_t t_2ad4 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xab8), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712ad4 */
L_101712ad8:;
    if (*(uint64_t *)(0x1020f8000 + 0xaf8) == 0) goto L_101712ae8;  /* 0x101712ae0 */
L_101712ae4:;
    uint64_t t_2ae4 = sub_1016feabc(*(uint64_t *)(0x1020f8000 + 0xaf8), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712ae4 */
L_101712ae8:;
    if (*(uint64_t *)(0x1020f8000 + 0xa18) == 0) goto L_101712af8;  /* 0x101712af0 */
L_101712af4:;
    uint64_t t_2af4 = sub_1016f902c(*(uint64_t *)(0x1020f8000 + 0xa18), *(uint64_t *)(0x1020f8000 + 0xa00), a2, a3, a4, a5);  /* 0x101712af4 */
L_101712af8:;
    goto L_101712b08;  /* 0x101712b00 */
L_101712b04:;
    _free(0);  /* 0x101712b04 */
L_101712b08:;
    if (*(uint64_t *)(0x1020f8000 + 0xa40) == 0) goto L_101712b18;  /* 0x101712b10 */
L_101712b14:;
    _free(*(uint64_t *)(0x1020f8000 + 0xa40));  /* 0x101712b14 */
L_101712b18:;
    if (*(uint64_t *)(0x1020f8000 + 0xa48) == 0) goto L_101712b28;  /* 0x101712b20 */
L_101712b24:;
    _free(*(uint64_t *)(0x1020f8000 + 0xa48));  /* 0x101712b24 */
L_101712b28:;
    if (*(uint64_t *)(0x1020f8000 + 0xa50) == 0) goto L_101712b38;  /* 0x101712b30 */
L_101712b34:;
    _free(*(uint64_t *)(0x1020f8000 + 0xa50));  /* 0x101712b34 */
L_101712b38:;
    if (*(uint64_t *)(0x1020f8000 + 0xa58) == 0) goto L_101712b48;  /* 0x101712b40 */
L_101712b44:;
    _free(*(uint64_t *)(0x1020f8000 + 0xa58));  /* 0x101712b44 */
L_101712b48:;
    goto L_101712b58;  /* 0x101712b50 */
L_101712b54:;
    _free(0);  /* 0x101712b54 */
L_101712b58:;
    if (*(uint64_t *)(0x1020f8000 + 0xb00) == 0) goto L_101712b74;  /* 0x101712b60 */
L_101712b64:;
    _free(*(uint64_t *)(0x1020f8000 + 0xb00));  /* 0x101712b68 */
    if (x19 != 0) goto L_101712b64;  /* 0x101712b70 */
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
    return x19;  /* 0x101712bb0 */
}

// ---- 0x101712bb4..0x101712ef8 (209 insns) ----
uint64_t sub_101712bb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t v10_2e6c;
    uint64_t v10_2e80;
    uint64_t v14_2d0c;
    uint64_t v14_2ed8;
    uint64_t v8_2dc8;
    uint64_t v9_2dbc;
L_101712bb4:;
    *(uint64_t *)(frame + 0xb4) = 0x1019c7170;  /* 0x101712bd8 */
    *(uint64_t *)(frame + 0xb0) = ((0xa10dd1a7 & ~ 0xbad44d94) + 0x74c93752 | 0xf55fb4eb != 0xb3619ca8 ? 1 : 0);  /* 0x101712c28 */
    *(uint64_t *)(frame + 0xa4) = 0x1019c7180;  /* 0x101712c3c */
    *(uint64_t *)(frame + 0x94) = 0x1019560e0;  /* 0x101712c40 */
    *(uint64_t *)(frame + 0x90) = 0x6f1f;  /* 0x101712c48 */
    *(uint64_t *)(frame + 0x84) = 0x1019c7190;  /* 0x101712c54 */
    *(uint64_t *)(frame + 0x74) = 0x1019c71a0;  /* 0x101712c60 */
    *(uint64_t *)(frame + 0x64) = 0x1019560e0;  /* 0x101712c64 */
    *(uint64_t *)(frame + 0x60) = 0x6f22;  /* 0x101712c6c */
    *(uint64_t *)(frame + 0x54) = 0x1019560e0;  /* 0x101712c70 */
    *(uint64_t *)(frame + 0x50) = 0x6f23;  /* 0x101712c78 */
    *(uint64_t *)(frame + 0x44) = 0x1019c71b0;  /* 0x101712c84 */
    *(uint64_t *)(frame + 0x34) = 0x1019c71c0;  /* 0x101712c90 */
    *(uint64_t *)(frame + 0x24) = 0x1019560e0;  /* 0x101712c9c */
    *(uint64_t *)(frame + 0x20) = 0x6f1d;  /* 0x101712ca4 */
    *(uint64_t *)(frame + 0x14) = 0x1019560e0;  /* 0x101712ca8 */
    *(uint64_t *)(frame + 0x10) = 0x6f20;  /* 0x101712cb0 */
    *(uint64_t *)(frame + 0x4) = 0x1019560e0;  /* 0x101712cb8 */
    *(uint64_t *)(frame + 0x0) = 0x6f24;  /* 0x101712cbc */
    *(uint64_t *)(frame + 0xa0) = ((0xb3257e4d / 0x204aa5a3) & ~ (0xdcbccb70 ^ (0xb3257e4d / 0x204aa5a3)) & 0xfffffffd != 0xc4197541 ? 1 : 0);  /* 0x101712d04 */
    uint64_t v14_2d0c = dispatch_table_1019c7180[((0xb3257e4d / 0x204aa5a3) & ~ (0xdcbccb70 ^ (0xb3257e4d / 0x204aa5a3)) & 0xfffffffd != 0xc4197541 ? 1 : 0)];  /* 0x101712d0c */
    goto *(v14_2d0c);  /* unresolved indirect jump */  /* 0x101712d14 */
    *(uint64_t *)(frame + 0x80) = ((0xde3a397c / 0xa99396ac) & 0xac4ed1d2 madd 0xb906653d < 0x10fa039 ? 1 : 0);  /* 0x101712d6c */
    if (((0xde3a397c / 0xa99396ac) & 0xac4ed1d2 madd 0xb906653d < 0x10fa039 ) goto L_101712d80;  /* 0x101712d7c */
    goto L_101712d94;  /* 0x101712d7c */
    _dispatch_once(0x10207b050, 0x101931230, a2);  /* 0x101712d90 */
    uint64_t v9_2dbc = (0x3a436841 & ~ 0xf5bff277) - (0xf5bff277 & ~ 0x3a436841) | ~ 0x58266a7 * (0x3a436841 & ~ 0xf5bff277) - (0xf5bff277 & ~ 0x3a436841) & ~ 0x58266a7;  /* 0x101712dbc */
    uint64_t v8_2dc8 = (0x3a436841 & ~ 0xf5bff277) - (0xf5bff277 & ~ 0x3a436841) | 0x58266a7 madd (0x3a436841 & ~ 0xf5bff277) - (0xf5bff277 & ~ 0x3a436841) & 0x58266a7;  /* 0x101712dc8 */
    _dispatch_once(0x10207b050, 0x101931230, a2);  /* 0x101712dfc */
    *(uint64_t *)(frame + 0x70) = ((v8_2dc8 + (v8_2dc8 ^ 0x9126b9dc)) - (v8_2dc8 & ~ 0x9126b9dc) != 0x6b3bb556 ? 1 : 0);  /* 0x101712e00 */
    if (((v8_2dc8 + (v8_2dc8 ^ 0x9126b9dc)) - (v8_2dc8 & ~ 0x9126b9dc) != 0x6b3bb556 ) goto L_101712e14;  /* 0x101712e10 */
    goto L_101712d80;  /* 0x101712e10 */
    uint64_t v10_2e6c = (0xd6e05b08 & ~ 0xab78dfd) << 0x1 - 0xdc57d6f5 | 0xd0350ca4 & 0xd4750cb4 + (0xd6e05b08 & ~ 0xab78dfd) << 0x1 - 0xdc57d6f5 | 0xd0350ca4 & 0xd4750cb4 ^ 0x8fbca60b;  /* 0x101712e6c */
    uint64_t v10_2e80 = ((v10_2e6c - (0xd6e05b08 & ~ 0xab78dfd) << 0x1 - 0xdc57d6f5 | 0xd0350ca4 & 0xd4750cb4 & ~ 0x8fbca60b) > 0xf18da826 ? 1 : 0);  /* 0x101712e80 */
    *(uint64_t *)(frame + 0x40) = v10_2e80;  /* 0x101712e84 */
    *(uint64_t *)(frame + 0x30) = ((0xaaff7d96 & ~ 0xa2707c82) ^ 0x871cae29 + (0xaaff7d96 & ~ 0xa2707c82) & 0x871cae29 & 0x73dbb29a > 0x2d27ee4f ? 1 : 0);  /* 0x101712ed0 */
    uint64_t v14_2ed8 = dispatch_table_1019c71c0[((0xaaff7d96 & ~ 0xa2707c82) ^ 0x871cae29 + (0xaaff7d96 & ~ 0xa2707c82) & 0x871cae29 & 0x73dbb29a > 0x2d27ee4f ? 1 : 0)];  /* 0x101712ed8 */
    goto *(v14_2ed8);  /* unresolved indirect jump */  /* 0x101712ee0 */
    return 0;  /* 0x101712ef4 */
}

// ---- 0x101712ef8..0x101713278 (224 insns) ----
uint64_t sub_101712ef8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_2f48;
    uint64_t t_2f54;
    uint64_t v8_3158;
    uint64_t v8_31c4;
    uint64_t v9_30dc;
    uint64_t v9_3148;
L_101712ef8:;
    *(uint64_t *)(frame + 0xb4) = 0x1019c71d0;  /* 0x101712f1c */
    uint64_t t_2f48 = sub_1001b0484(a0, a1, a2, a3, a4, a5);  /* 0x101712f48 */
    uint64_t t_2f54 = sub_1001b0484(t_2f48, a1, a2, a3, a4, a5);  /* 0x101712f54 */
    *(uint64_t *)(frame + 0xb0) = ((0x3ae17b87 / 0x391c170f) + 0x598c528c == 0x512d50ed ? 1 : 0);  /* 0x101712f68 */
    *(uint64_t *)(frame + 0xa4) = 0x1019c71e0;  /* 0x101712f74 */
    *(uint64_t *)(frame + 0x94) = 0x1019560e0;  /* 0x101712f80 */
    *(uint64_t *)(frame + 0x90) = 0x6f2b;  /* 0x101712f88 */
    *(uint64_t *)(frame + 0x84) = 0x1019c71f0;  /* 0x101712f94 */
    *(uint64_t *)(frame + 0x74) = 0x1019c7200;  /* 0x101712fa0 */
    *(uint64_t *)(frame + 0x64) = 0x1019560e0;  /* 0x101712fa4 */
    *(uint64_t *)(frame + 0x60) = 0x6f2e;  /* 0x101712fac */
    *(uint64_t *)(frame + 0x54) = 0x1019560e0;  /* 0x101712fb0 */
    *(uint64_t *)(frame + 0x50) = 0x6f2f;  /* 0x101712fb8 */
    *(uint64_t *)(frame + 0x44) = 0x1019c7210;  /* 0x101712fc4 */
    *(uint64_t *)(frame + 0x34) = 0x1019c7220;  /* 0x101712fd0 */
    *(uint64_t *)(frame + 0x24) = 0x1019560e0;  /* 0x101712fd4 */
    *(uint64_t *)(frame + 0x20) = 0x6f29;  /* 0x101712fdc */
    *(uint64_t *)(frame + 0x14) = 0x1019560e0;  /* 0x101712fe0 */
    *(uint64_t *)(frame + 0x10) = 0x6f2c;  /* 0x101712fe8 */
    *(uint64_t *)(frame + 0x4) = 0x1019560e0;  /* 0x101712fec */
    *(uint64_t *)(frame + 0x0) = 0x6f30;  /* 0x101712ff4 */
    *(uint64_t *)(frame + 0xa0) = ((0x128f88e05 / 0x576a73fb) ^ 0x3c8e9f23 > 0x9f02969b ? 1 : 0);  /* 0x101713040 */
    if (((0x128f88e05 / 0x576a73fb) ^ 0x3c8e9f23 > 0x9f02969b ) goto L_101713020;  /* 0x101713050 */
    goto L_101713054;  /* 0x101713050 */
    uint64_t v9_30dc = ((0x27318f1eec40aba5 / 0x1a6b0edc) | 0xc8bd221e madd (0x27318f1eec40aba5 / 0x1a6b0edc) & 0xfffffffe == 0x3ca1766d ? 1 : 0);  /* 0x1017130dc */
    *(uint64_t *)(frame + 0x80) = v9_30dc;  /* 0x1017130e0 */
    goto *(dispatch_1019c71f0[v9_30dc]);  /* table 1019c71f0, 44 entries; first: 0x101713108, 0x1017130f4, 0x101713108, 0x101713194, 0x101713230, 0x101713230 ... */  /* 0x1017130f0 */
    _dispatch_once(0x10207b050, 0x101931230, a2);  /* 0x101713104 */
    uint64_t v9_3148 = (0x21c6dc1 / 0xbd3da96b) | 0x4e120509 ^ 0xb023ae7 & 0x4d3da590 | (0x21c6dc1 / 0xbd3da96b) | 0x4e120509 ^ 0xf4fdc518 & ~ 0x4d3da590;  /* 0x101713148 */
    uint64_t v8_3158 = (v9_3148 ^ (0x4d3da590 & ~ 0x8d2b7aed) | (0x8d2b7aed & ~ 0x4d3da590)) | ~ (0x21c6dc1 / 0xbd3da96b) | 0x4e120509 ^ 0xb023ae7 | ~ 0x8d2b7aed;  /* 0x101713158 */
    _dispatch_once(0x10207b050, 0x101931230, a2);  /* 0x10171317c */
    *(uint64_t *)(frame + 0x70) = (v8_3158 != 0xcbcff5c ? 1 : 0);  /* 0x101713180 */
    if ((v8_3158 != 0xcbcff5c ) goto L_101713194;  /* 0x101713190 */
    goto L_101713108;  /* 0x101713190 */
    uint64_t v8_31c4 = (0xce50f228 & ~ 0xcd917b34) << 0x1 - 0x3c1891c & 0x1b32faa1 + (0xce50f228 & ~ 0xcd917b34) << 0x1 - 0x3c1891c | 0x1b32faa1;  /* 0x1017131c4 */
    *(uint64_t *)(frame + 0x40) = ((v8_31c4 | 0xb41ca43a) & ~ (v8_31c4 ^ 0xb41ca43a) - 0xe9c60da4 - 0x1b849d87 == 0xe45a4704 ? 1 : 0);  /* 0x101713204 */
    *(uint64_t *)(frame + 0x30) = ((0x659acd5 / 0x17a50694) * 0x7bd655d3 ^ 0x4e016c6b > 0xcd6456cf ? 1 : 0);  /* 0x101713250 */
    if (((0x659acd5 / 0x17a50694) * 0x7bd655d3 ^ 0x4e016c6b > 0xcd6456cf ) goto L_101713230;  /* 0x101713260 */
    goto L_101713264;  /* 0x101713260 */
    return 0;  /* 0x101713274 */
}

// ---- 0x101713278..0x1017135ec (221 insns) ----
uint64_t sub_101713278(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t v12_35e0;
    uint64_t v14_3514;
    uint64_t v15_3508;
    uint64_t v8_33fc;
    uint64_t v8_3584;
L_101713278:;
    *(uint64_t *)(frame + 0xb4) = 0x1019560e0;  /* 0x10171329c */
    *(uint64_t *)(frame + 0xb0) = 0x6f35;  /* 0x1017132a4 */
    *(uint64_t *)(frame + 0xa4) = 0x1019c7230;  /* 0x1017132b0 */
    *(uint64_t *)(frame + 0x94) = 0x1019c7240;  /* 0x1017132bc */
    *(uint64_t *)(frame + 0x84) = 0x1019560e0;  /* 0x1017132c0 */
    *(uint64_t *)(frame + 0x80) = 0x6f38;  /* 0x1017132c8 */
    *(uint64_t *)(frame + 0x74) = 0x1019c7250;  /* 0x1017132d4 */
    *(uint64_t *)(frame + 0x64) = 0x1019c7260;  /* 0x1017132e0 */
    *(uint64_t *)(frame + 0x54) = 0x1019560e0;  /* 0x1017132e4 */
    *(uint64_t *)(frame + 0x50) = 0x6f3b;  /* 0x1017132ec */
    *(uint64_t *)(frame + 0x44) = 0x1019c7270;  /* 0x1017132f8 */
    *(uint64_t *)(frame + 0x34) = 0x1019c7280;  /* 0x101713304 */
    *(uint64_t *)(frame + 0x24) = 0x1019560e0;  /* 0x101713308 */
    *(uint64_t *)(frame + 0x20) = 0x6f36;  /* 0x101713310 */
    *(uint64_t *)(frame + 0x14) = 0x1019560e0;  /* 0x101713314 */
    *(uint64_t *)(frame + 0x10) = 0x6f39;  /* 0x10171331c */
    *(uint64_t *)(frame + 0x4) = 0x1019560e0;  /* 0x101713320 */
    *(uint64_t *)(frame + 0x0) = 0x6f3c;  /* 0x101713328 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x101713380 */
    goto L_1017133a8;  /* dispatch[0] */  /* 0x101713390 */
    return a0;  /* 0x1017133a4 */
    _dispatch_once(0x10207b068, 0x1019316b8, a2);  /* 0x1017133b8 */
    uint64_t v8_33fc = (0x5aba2316 / 0x4b261ba3) / 0x8aeda9b6 | 0xfd11e05d madd (0x5aba2316 / 0x4b261ba3) / 0x8aeda9b6 & 0xfd11e05d * 0x46a7b8bc;  /* 0x1017133fc */
    _dispatch_once(0x10207b068, 0x1019316b8, a2);  /* 0x101713420 */
    *(uint64_t *)(frame + 0x90) = (v8_33fc < 0x821dbc96 ? 1 : 0);  /* 0x101713424 */
    if ((v8_33fc < 0x821dbc96 ) goto L_101713438;  /* 0x101713434 */
    goto L_1017133a8;  /* 0x101713434 */
    *(uint64_t *)(frame + 0x70) = ((0x92548b062388f5b0 / 0xbc852302) != 0x636f8cd2 ? 1 : 0);  /* 0x1017134c0 */
    uint64_t v15_3508 = (0x9d06453b & ~ 0xb37e4606 - 0x9d06453b + 0x2e78033d) - 0x4d8c698 + 0x7ad9c837 | ~ 0x74a7958e * (0x9d06453b & ~ 0xb37e4606 - 0x9d06453b + 0x2e78033d) - 0x4d8c698 + 0x7ad9c837 & ~ 0x74a7958e;  /* 0x101713508 */
    uint64_t v14_3514 = (0x9d06453b & ~ 0xb37e4606 - 0x9d06453b + 0x2e78033d) - 0x4d8c698 + 0x7ad9c837 | 0x74a7958e madd (0x9d06453b & ~ 0xb37e4606 - 0x9d06453b + 0x2e78033d) - 0x4d8c698 + 0x7ad9c837 & 0x74a7958e;  /* 0x101713514 */
    *(uint64_t *)(frame + 0x150) = (v14_3514 > 0xd75256ec ? 1 : 0);  /* 0x101713520 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + (v14_3514 > 0xd75256ec ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101713530 */
    uint64_t v8_3584 = (0x675e304bdb93f4f6 & ~ 0x5b965c81) | ~ (0x675e304bdb93f4f6 | ~ 0x5b965c81) + 0xa3687b4b & ~ 0xaa01597b | ~ (0x675e304bdb93f4f6 & ~ 0x5b965c81) | ~ (0x675e304bdb93f4f6 | ~ 0x5b965c81) + 0xa3687b4b | ~ 0xaa01597b;  /* 0x101713584 */
    *(uint64_t *)(frame + 0x130) = (v8_3584 < 0x6de0d915 ? 1 : 0);  /* 0x101713598 */
    *(uint64_t *)(frame + 0x120) = ((0xfcdf67fe & ~ (0x9cc7667e & ~ 0x6c5b63ce)) * 0xe3a8ff10 != 0xb3fa7bd4 ? 1 : 0);  /* 0x1017135d8 */
    uint64_t v12_35e0 = *(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((0xfcdf67fe & ~ (0x9cc7667e & ~ 0x6c5b63ce)) * 0xe3a8ff10 != 0xb3fa7bd4 ? 1 : 0));  /* 0x1017135e0 */
    goto *(v12_35e0);  /* unresolved indirect jump */  /* 0x1017135e8 */
}

// ---- 0x1017135ec..0x101713810 (137 insns) ----
uint64_t sub_1017135ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_37e4;
    uint64_t v10_3794;
    uint64_t v16_3710;
    uint64_t v8_37a0;
    uint64_t v9_3778;
L_1017135ec:;
    *(uint64_t *)(frame + 0x84) = 0x1019c7290;  /* 0x101713604 */
    *(uint64_t *)(frame + 0x80) = ((0xe90cb5d4 / 0xc9471f8a) | 0xfffffe0 & ~ (0xe90cb5d4 / 0xc9471f8a) ^ 0xfffffe0 & 0x52405c20 == 0xf5563c7a ? 1 : 0);  /* 0x101713644 */
    *(uint64_t *)(frame + 0x74) = 0x1019c72a0;  /* 0x101713658 */
    *(uint64_t *)(frame + 0x64) = 0x1019560e0;  /* 0x10171365c */
    *(uint64_t *)(frame + 0x60) = 0x6f43;  /* 0x101713664 */
    *(uint64_t *)(frame + 0x54) = 0x1019c72b0;  /* 0x101713670 */
    *(uint64_t *)(frame + 0x44) = 0x1019c72c0;  /* 0x10171367c */
    *(uint64_t *)(frame + 0x34) = 0x1019560e0;  /* 0x101713680 */
    *(uint64_t *)(frame + 0x30) = 0x6f46;  /* 0x101713688 */
    *(uint64_t *)(frame + 0x24) = 0x1019560e0;  /* 0x10171369c */
    *(uint64_t *)(frame + 0x20) = 0x6f47;  /* 0x1017136a4 */
    *(uint64_t *)(frame + 0x14) = 0x1019560e0;  /* 0x1017136b8 */
    *(uint64_t *)(frame + 0x10) = 0x6f41;  /* 0x1017136c0 */
    *(uint64_t *)(frame + 0x4) = 0x1019560e0;  /* 0x1017136c8 */
    *(uint64_t *)(frame + 0x0) = 0x6f44;  /* 0x1017136cc */
    uint64_t v16_3710 = (0x9084111f & ~ (0x12000b216 / 0x5aa2214)) | (0x12000b216 / 0x5aa2214) & ~ 0x9084111f ^ (0x9084111f & ~ 0x15667b80) | (0x15667b80 & ~ 0x9084111f);  /* 0x101713710 */
    *(uint64_t *)(frame + 0x70) = ((v16_3710 - 0x67730469) - 0x296f3462 + 0x67730469 != 0x6de4c7b2 ? 1 : 0);  /* 0x101713728 */
    if (((v16_3710 - 0x67730469) - 0x296f3462 + 0x67730469 != 0x6de4c7b2 ) goto L_10171373c;  /* 0x101713738 */
    goto L_1017136e8;  /* 0x101713738 */
    uint64_t v9_3778 = (0xd8141751 & ~ (0x4525764d / 0x51fe6afe) / 0x5cfbae71) | (0x4525764d / 0x51fe6afe) / 0x5cfbae71 & ~ 0xd8141751 ^ 0xbc9118be;  /* 0x101713778 */
    uint64_t v10_3794 = (v9_3778 | (0x4525764d / 0x51fe6afe) / 0x5cfbae71) | ~ 0xa9178014 * (v9_3778 | (0x4525764d / 0x51fe6afe) / 0x5cfbae71) & ~ 0xa9178014;  /* 0x101713794 */
    uint64_t v8_37a0 = (v9_3778 | (0x4525764d / 0x51fe6afe) / 0x5cfbae71) | 0xa9178014 madd (v9_3778 | (0x4525764d / 0x51fe6afe) / 0x5cfbae71) & 0xa9178014;  /* 0x1017137a0 */
    *(uint64_t *)(frame + 0x50) = (v8_37a0 != 0x12f98123 ? 1 : 0);  /* 0x1017137b4 */
    if ((v8_37a0 != 0x12f98123 ) goto L_1017137e8;  /* 0x1017137c4 */
    goto L_1017137d4;  /* 0x1017137c4 */
    return dispatch_table_1019c72a0[((v16_3710 - 0x67730469) - 0x296f3462 + 0x67730469 != 0x6de4c7b2 ? 1 : 0)];  /* 0x1017137d0 */
    uint64_t t_37e4 = (uint64_t)_dispatch_once(0x10207b070, 0x1019316f8, a2);  /* 0x1017137e4 */
    _dispatch_once(0x10207b070, 0x1019316f8, a2);  /* 0x1017137f8 */
    *(uint64_t *)(frame + 0xe0) = 0;  /* 0x1017137fc */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0xe4)));  /* unresolved indirect jump */  /* 0x10171380c */
}

// ---- 0x101713810..0x101713a20 (132 insns) ----
uint64_t sub_101713810(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t v9_3990;
L_101713810:;
    *(uint64_t *)(frame + 0x84) = 0x1019560e0;  /* 0x10171382c */
    *(uint64_t *)(frame + 0x80) = 0x6f4a;  /* 0x101713834 */
    *(uint64_t *)(frame + 0x74) = 0x1019c72d0;  /* 0x101713840 */
    *(uint64_t *)(frame + 0x64) = 0x1019c72e0;  /* 0x10171384c */
    *(uint64_t *)(frame + 0x54) = 0x1019560e0;  /* 0x101713850 */
    *(uint64_t *)(frame + 0x50) = 0x6f4d;  /* 0x101713858 */
    *(uint64_t *)(frame + 0x44) = 0x1019560e0;  /* 0x10171385c */
    *(uint64_t *)(frame + 0x40) = 0x6f4e;  /* 0x101713864 */
    *(uint64_t *)(frame + 0x34) = 0x1019c72f0;  /* 0x101713870 */
    *(uint64_t *)(frame + 0x24) = 0x1019c7300;  /* 0x10171387c */
    *(uint64_t *)(frame + 0x14) = 0x1019560e0;  /* 0x101713880 */
    *(uint64_t *)(frame + 0x10) = 0x6f4b;  /* 0x101713888 */
    *(uint64_t *)(frame + 0x4) = 0x1019560e0;  /* 0x10171388c */
    *(uint64_t *)(frame + 0x0) = 0x6f4f;  /* 0x101713894 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x1017138a4 */
    goto *(0x8008882e017138cc);  /* unresolved indirect jump */  /* 0x1017138b4 */
    _dispatch_once(0x10207b050, 0x101931230, a2);  /* 0x1017138c8 */
    _dispatch_once(0x10207b050, 0x101931230, a2);  /* 0x10171392c */
    *(uint64_t *)(frame + 0x60) = ((0x5edc9af6 / 0xb18f0d45) + 0xe8e9d70b ^ 0x91aae428 > 0x5e7aa3f8 ? 1 : 0);  /* 0x101713930 */
    if (((0x5edc9af6 / 0xb18f0d45) + 0xe8e9d70b ^ 0x91aae428 > 0x5e7aa3f8 ) goto L_101713944;  /* 0x101713940 */
    goto L_1017138cc;  /* 0x101713940 */
    uint64_t v9_3990 = (0x309400e3 | ~ (0x389514e3 | ~ 0xb4be23f7)) & 0x424f7ea1 ^ 0x2275c39 & ~ (0x309400e3 | ~ (0x389514e3 | ~ 0xb4be23f7)) & 0x424f7ea1 ^ 0x2275c39 ^ 0xbea4a1b2;  /* 0x101713990 */
    *(uint64_t *)(frame + 0x30) = (v9_3990 < 0x93ae5f3 ? 1 : 0);  /* 0x1017139a4 */
    *(uint64_t *)(frame + 0x20) = ((0x13f38f8ecfb7157 / 0x6267262e) < 0x9c9e5470 ? 1 : 0);  /* 0x1017139fc */
    if (((0x13f38f8ecfb7157 / 0x6267262e) < 0x9c9e5470 ) goto L_101713a10;  /* 0x101713a0c */
    goto L_1017139c8;  /* 0x101713a0c */
    return 0;  /* 0x101713a1c */
}

// ---- 0x101713a20..0x101713c3c (135 insns) ----
uint64_t sub_101713a20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t v15_3b4c;
L_101713a20:;
    *(uint64_t *)(frame + 0x84) = 0x1019c7310;  /* 0x101713a38 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x101713a8c */
    *(uint64_t *)(frame + 0x74) = 0x1019c7320;  /* 0x101713aa0 */
    *(uint64_t *)(frame + 0x64) = 0x1019560e0;  /* 0x101713aa4 */
    *(uint64_t *)(frame + 0x60) = 0x6f55;  /* 0x101713aac */
    *(uint64_t *)(frame + 0x54) = 0x1019560e0;  /* 0x101713ab0 */
    *(uint64_t *)(frame + 0x50) = 0x6f56;  /* 0x101713ab8 */
    *(uint64_t *)(frame + 0x44) = 0x1019c7330;  /* 0x101713ac4 */
    *(uint64_t *)(frame + 0x34) = 0x1019c7340;  /* 0x101713ad0 */
    *(uint64_t *)(frame + 0x24) = 0x1019560e0;  /* 0x101713ae4 */
    *(uint64_t *)(frame + 0x20) = 0x6f59;  /* 0x101713aec */
    *(uint64_t *)(frame + 0x14) = 0x1019560e0;  /* 0x101713b00 */
    *(uint64_t *)(frame + 0x10) = 0x6f53;  /* 0x101713b08 */
    *(uint64_t *)(frame + 0x4) = 0x1019560e0;  /* 0x101713b0c */
    *(uint64_t *)(frame + 0x0) = 0x6f57;  /* 0x101713b14 */
    uint64_t v15_3b4c = (0xa012d66a / 0x8a46f1cd) - 0x1a12869b ^ 0x80ea69f8 + (0xa012d66a / 0x8a46f1cd) - 0x1a12869b & 0x80ea69f8 - 0xa83b9595 + 0x16a3eefdb;  /* 0x101713b4c */
    *(uint64_t *)(frame + 0x70) = (v15_3b4c < 0xad11f071 ? 1 : 0);  /* 0x101713b58 */
    if ((v15_3b4c < 0xad11f071 ) goto L_101713b6c;  /* 0x101713b68 */
    goto L_101713b2c;  /* 0x101713b68 */
    _dispatch_once(0x10207b070, 0x1019316f8, a2);  /* 0x101713b7c */
    *(uint64_t *)(frame + 0x40) = ((0xd87081fb41e6ac / 0x71a5be56) < 0x506f8435 ? 1 : 0);  /* 0x101713bd0 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x101713c1c */
    goto L_101713bf4;  /* dispatch[0] */  /* 0x101713c2c */
    return 0;  /* 0x101713c38 */
}

// ---- 0x101713c3c..0x101713f4c (196 insns) ----
uint64_t sub_101713c3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_3ce8;
    uint64_t t_3d14;
    uint64_t t_3d1c;
    uint64_t v11_3ebc;
    uint64_t v15_3d7c;
    uint64_t v8_3e10;
    uint64_t v9_3ec8;
L_101713c3c:;
    *(uint64_t *)(frame + 0x94) = 0x101c3f108;  /* 0x101713c5c */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x101713ca8 */
    *(uint64_t *)(frame + 0x84) = 0x101c3f118;  /* 0x101713cb4 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x101713cc0 */
    *(uint64_t *)(frame + 0x70) = 0x218a6;  /* 0x101713cd0 */
    *(uint64_t *)(frame + 0x64) = 0x101c3f128;  /* 0x101713cdc */
    uint64_t t_3ce8 = sub_1008faa74(a0, a1, a2, a3, a4, a5);  /* 0x101713ce8 */
    *(uint64_t *)(frame + 0x24) = 0x101c3f148;  /* 0x101713cf4 */
    *(uint64_t *)(frame + 0x14) = 0x101c3f158;  /* 0x101713d00 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x101713d0c */
    *(uint64_t *)(frame + 0x0) = 0x218a4;  /* 0x101713d10 */
    uint64_t t_3d14 = sub_1008fab64(t_3ce8, a1, a2, a3, a4, a5);  /* 0x101713d14 */
    uint64_t t_3d1c = sub_1008fa994(t_3d14, a1, a2, a3, a4, a5);  /* 0x101713d1c */
    *(uint64_t *)(frame + 0x80) = ((0xc0800439 / 0x528296e7) | 0x8ce0a02b madd (0xc0800439 / 0x528296e7) & 0x8ce0a02b == 0xf45f6939 ? 1 : 0);  /* 0x101713d74 */
    uint64_t v15_3d7c = dispatch_table_101c3f118[((0xc0800439 / 0x528296e7) | 0x8ce0a02b madd (0xc0800439 / 0x528296e7) & 0x8ce0a02b == 0xf45f6939 ? 1 : 0)];  /* 0x101713d7c */
    goto *(v15_3d7c);  /* unresolved indirect jump */  /* 0x101713d84 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x101713db4 */
    goto L_101713ddc;  /* dispatch[1] */  /* 0x101713dc4 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101713dd8 */
    uint64_t v8_3e10 = (0x450a7536 & ~ 0xac7f39b8) | (0xac7f39b8 & ~ 0x450a7536) ^ (0x450a7536 & ~ 0xe4ad60d9) | (0xe4ad60d9 & ~ 0x450a7536) | ~ (0xac7f39b8 | ~ 0xe4ad60d9);  /* 0x101713e10 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101713e58 */
    *(uint64_t *)(frame + 0x50) = ((v8_3e10 + 0x36733e0) / 0x1ba40fc7 / 0x2a93d417 == 0xa751ac7 ? 1 : 0);  /* 0x101713e5c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x54)) + ((v8_3e10 + 0x36733e0) / 0x1ba40fc7 / 0x2a93d417 == 0xa751ac7 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101713e6c */
    uint64_t v11_3ebc = (0xd7f0817f & ~ (0xaf478a19 | ~ 0xf8e10b6f)) + 0x890910fc | ~ 0xedef9c38 * (0xd7f0817f & ~ (0xaf478a19 | ~ 0xf8e10b6f)) + 0x890910fc & ~ 0xedef9c38;  /* 0x101713ebc */
    uint64_t v9_3ec8 = (0xd7f0817f & ~ (0xaf478a19 | ~ 0xf8e10b6f)) + 0x890910fc | 0xedef9c38 madd (0xd7f0817f & ~ (0xaf478a19 | ~ 0xf8e10b6f)) + 0x890910fc & 0xedef9c38;  /* 0x101713ec8 */
    *(uint64_t *)(frame + 0x20) = (v9_3ec8 < 0x5b2dda05 ? 1 : 0);  /* 0x101713edc */
    *(uint64_t *)(frame + 0x10) = ((0x1fb7f2df & ~ 0xcb3e2d6) + 0xc09f0fd1 | 0x1cc717b / 0x295572a8 > 0x945de5ca ? 1 : 0);  /* 0x101713f28 */
    if (((0x1fb7f2df & ~ 0xcb3e2d6) + 0xc09f0fd1 | 0x1cc717b / 0x295572a8 > 0x945de5ca ) goto L_101713f00;  /* 0x101713f38 */
    goto L_101713f3c;  /* 0x101713f38 */
    return 0;  /* 0x101713f48 */
}

// ---- 0x101713f4c..0x10171425c (196 insns) ----
uint64_t sub_101713f4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_3f88;
    uint64_t t_3fbc;
    uint64_t t_4004;
    uint64_t t_402c;
    uint64_t v8_4154;
L_101713f4c:;
    *(uint64_t *)(frame + 0xb4) = 0x101c3f168;  /* 0x101713f6c */
    uint64_t t_3f88 = sub_1008faa3c(a0, a1, a2, a3, a4, a5);  /* 0x101713f88 */
    uint64_t t_3fbc = sub_1008faa5c(t_3f88, a1, a2, a3, a4, a5);  /* 0x101713fbc */
    *(uint64_t *)(frame + 0xb0) = (0x40337fa4 / 0xab7e109e) + (0x40337fa4 / 0xab7e109e) ^ 0xbc5c347f;  /* 0x101713fc0 */
    *(uint64_t *)(frame + 0xa4) = 0x101c3f178;  /* 0x101713fcc */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x101713fd8 */
    *(uint64_t *)(frame + 0x90) = 0x218b2;  /* 0x101713fe8 */
    *(uint64_t *)(frame + 0x84) = 0x101c3f188;  /* 0x101713ff4 */
    *(uint64_t *)(frame + 0x74) = 0x101c3f198;  /* 0x101714000 */
    uint64_t t_4004 = sub_1008faa08(t_3fbc, a1, a2, a3, a4, a5);  /* 0x101714004 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x101714008 */
    *(uint64_t *)(frame + 0x50) = 0x218b6;  /* 0x101714010 */
    *(uint64_t *)(frame + 0x44) = 0x101c3f1a8;  /* 0x10171401c */
    *(uint64_t *)(frame + 0x34) = 0x101c3f1b8;  /* 0x101714028 */
    uint64_t t_402c = sub_1008fab30(t_4004, a1, a2, a3, a4, a5);  /* 0x10171402c */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x101714040 */
    *(uint64_t *)(frame + 0x10) = 0x218b3;  /* 0x101714048 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x10171404c */
    *(uint64_t *)(frame + 0x0) = 0x218b7;  /* 0x101714054 */
    *(uint64_t *)(frame + 0xa0) = ((0x7ece2e52 & ~ 0x14c68f4a + 0x6399f9c0) * 0x46f7d3d6 < 0x43e7f1c7 ? 1 : 0);  /* 0x101714094 */
    if (((0x7ece2e52 & ~ 0x14c68f4a + 0x6399f9c0) * 0x46f7d3d6 < 0x43e7f1c7 ) goto L_101714070;  /* 0x1017140a4 */
    goto L_1017140a8;  /* 0x1017140a4 */
    *(uint64_t *)(frame + 0x80) = ((0x9d29421c / 0x9b3290f0) + 0x42901aa1 / 0x7dd3f48 / 0xfe304339 != 0x27d0ed9e ? 1 : 0);  /* 0x1017140f8 */
    if (((0x9d29421c / 0x9b3290f0) + 0x42901aa1 / 0x7dd3f48 / 0xfe304339 != 0x27d0ed9e ) goto L_101714120;  /* 0x101714108 */
    goto L_10171410c;  /* 0x101714108 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x10171411c */
    uint64_t v8_4154 = (0x8c539fcd0e176d52 / 0x865adab6) | 0xa15fc72 & ~ 0x1fe8ad4b - (0x1fe8ad4b & ~ (0x8c539fcd0e176d52 / 0x865adab6) | 0xa15fc72);  /* 0x101714154 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101714178 */
    *(uint64_t *)(frame + 0x70) = (v8_4154 > 0xcafa2bfc ? 1 : 0);  /* 0x10171417c */
    if ((v8_4154 > 0xcafa2bfc ) goto L_101714190;  /* 0x10171418c */
    goto L_101714120;  /* 0x10171418c */
    *(uint64_t *)(frame + 0x40) = ((0xa1e06a64 & ~ 0xfff9fdfb) | (0xfff9fdfb & ~ 0xa1e06a64) / 0x4ebfcb45 > 0xd9a25859 ? 1 : 0);  /* 0x1017141f0 */
    *(uint64_t *)(frame + 0x30) = ((0x9a78632f & ~ 0x62a8669c - 0x9a78632f) + 0xf8d005b3 < 0x58f11d8c ? 1 : 0);  /* 0x101714238 */
    if (((0x9a78632f & ~ 0x62a8669c - 0x9a78632f) + 0xf8d005b3 < 0x58f11d8c ) goto L_10171420c;  /* 0x101714248 */
    goto L_10171424c;  /* 0x101714248 */
    return 0;  /* 0x101714258 */
}

// ---- 0x10171425c..0x101714490 (141 insns) ----
uint64_t sub_10171425c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_42b0;
    uint64_t t_4330;
    uint64_t v15_4384;
    uint64_t v8_43fc;
L_10171425c:;
    *(uint64_t *)(frame + 0x74) = 0x101c3f1c8;  /* 0x101714278 */
    uint64_t t_42b0 = sub_1008faa50(a0, a1, a2, a3, a4, a5);  /* 0x1017142b0 */
    *(uint64_t *)(frame + 0x70) = 0x261b2924;  /* 0x1017142b4 */
    *(uint64_t *)(frame + 0x64) = 0x101c3f1d8;  /* 0x1017142c0 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1017142cc */
    *(uint64_t *)(frame + 0x50) = 0x218be;  /* 0x1017142dc */
    *(uint64_t *)(frame + 0x44) = 0x101c3f1e8;  /* 0x1017142e8 */
    *(uint64_t *)(frame + 0x34) = 0x101c3f1f8;  /* 0x1017142f4 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1017142f8 */
    *(uint64_t *)(frame + 0x20) = 0x218c1;  /* 0x101714300 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x10171430c */
    *(uint64_t *)(frame + 0x10) = 0x218c2;  /* 0x101714314 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x101714320 */
    *(uint64_t *)(frame + 0x0) = 0x218bc;  /* 0x101714324 */
    uint64_t t_4330 = sub_1008fa994(t_42b0, a1, a2, a3, a4, a5);  /* 0x101714330 */
    uint64_t v15_4384 = (0xeb7774a7 & ~ 0x18150644a) | (0x18150644a & ~ 0xeb7774a7) ^ (0xeb7774a7 & ~ 0xcc1a5590) | (0xcc1a5590 & ~ 0xeb7774a7) / 0x7ed6a81a;  /* 0x101714384 */
    *(uint64_t *)(frame + 0x60) = (v15_4384 > 0x2ca75aa4 ? 1 : 0);  /* 0x101714390 */
    if ((v15_4384 > 0x2ca75aa4 ) goto L_101714350;  /* 0x1017143a0 */
    goto L_1017143a4;  /* 0x1017143a0 */
    uint64_t v8_43fc = ((0x7ff7be5a & ~ 0x7671384a) & ~ 0x3cfb91eb - (0x3cfb91eb & ~ (0x7ff7be5a & ~ 0x7671384a)) | ~ 0xb929d06d == 0x85452359 ? 1 : 0);  /* 0x1017143fc */
    *(uint64_t *)(frame + 0x40) = v8_43fc;  /* 0x101714400 */
    goto *(dispatch_101c3f1e8[v8_43fc]);  /* table 101c3f1e8, 64 entries; first: 0x101714428, 0x101714414, 0x101714428, 0x101714480, 0x1017145a0, 0x1017145a0 ... */  /* 0x101714410 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101714424 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101714468 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x10171446c */
    goto L_101714480;  /* dispatch[1] */  /* 0x10171447c */
    return 0;  /* 0x10171448c */
}

// ---- 0x101714490..0x101714848 (238 insns) ----
uint64_t sub_101714490(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t t_44ec;
    uint64_t t_4510;
    uint64_t t_4528;
    uint64_t t_4540;
    uint64_t t_4558;
    uint64_t t_4574;
    uint64_t t_4580;
    uint64_t v10_47e0;
    uint64_t v14_4768;
L_101714490:;
    *(uint64_t *)(frame + 0xc4) = 0x101c3f208;  /* 0x1017144b4 */
    uint64_t t_44ec = sub_1008faa50(a0, a1, a2, a3, a4, a5);  /* 0x1017144ec */
    *(uint64_t *)(frame + 0xc0) = (0x2bd73f86 / 0x57d7813c) + 0x6018bbeb ^ 0x4aafa57e;  /* 0x1017144f0 */
    *(uint64_t *)(frame + 0xb4) = 0x101c3f218;  /* 0x1017144fc */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x101714508 */
    uint64_t t_4510 = sub_1008faaf4(t_44ec, a1, a2, a3, a4, a5);  /* 0x101714510 */
    *(uint64_t *)(frame + 0x94) = 0x101c3f228;  /* 0x10171451c */
    uint64_t t_4528 = sub_1008fa9e4(t_4510, a1, a2, a3, a4, a5);  /* 0x101714528 */
    *(uint64_t *)(frame + 0x64) = 0x101c3f248;  /* 0x101714534 */
    uint64_t t_4540 = sub_1008fa9c0(t_4528, a1, a2, a3, a4, a5);  /* 0x101714540 */
    *(uint64_t *)(frame + 0x34) = 0x101c3f268;  /* 0x10171454c */
    uint64_t t_4558 = sub_1008faa68(t_4540, a1, a2, a3, a4, a5);  /* 0x101714558 */
    *(uint64_t *)(frame + 0x10) = 0x18c5;  /* 0x10171455c */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x101714568 */
    *(uint64_t *)(frame + 0x0) = 0x18c8;  /* 0x101714570 */
    uint64_t t_4574 = sub_1008fab14(t_4558, a1, a2, a3, a4, a5);  /* 0x101714574 */
    uint64_t t_4580 = sub_1008faabc(t_4574, a1, a2, a3, a4, a5);  /* 0x101714580 */
    *(uint64_t *)(frame + 0xb0) = ((0xbeebf070 & ~ 0x83ad187e) / 0xd5478d76 > 0x5d2067eb ? 1 : 0);  /* 0x1017145c4 */
    if (((0xbeebf070 & ~ 0x83ad187e) / 0xd5478d76 > 0x5d2067eb ) goto L_1017145a0;  /* 0x1017145d4 */
    goto L_1017145d8;  /* 0x1017145d4 */
    *(uint64_t *)(frame + 0x90) = ((0x11b677b9c & ~ 0x454d7904) + 0xe8cf61b5 < 0x53310fcb ? 1 : 0);  /* 0x101714624 */
    if (((0x11b677b9c & ~ 0x454d7904) + 0xe8cf61b5 < 0x53310fcb ) goto L_101714660;  /* 0x101714634 */
    goto L_10171464c;  /* 0x101714634 */
    return t_4580;  /* 0x101714648 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171465c */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x1017146a8 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x1017146ac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x84)) + 0x0));  /* unresolved indirect jump */  /* 0x1017146bc */
    *(uint64_t *)(frame + 0x180) = ((0xaef9efbf & ~ 0x2ee98f9c) + 0x794226cd < 0x80b613da ? 1 : 0);  /* 0x101714718 */
    *(uint64_t *)(frame + 0x170) = ((0x40084184 / 0x4427655a) & ~ (0xe04a8e44 ^ (0x40084184 / 0x4427655a)) / 0xfc3c32e9 > 0xf4dff6fc ? 1 : 0);  /* 0x101714760 */
    uint64_t v14_4768 = *(uint64_t *)((*(uint64_t *)(frame + 0x174)) + ((0x40084184 / 0x4427655a) & ~ (0xe04a8e44 ^ (0x40084184 / 0x4427655a)) / 0xfc3c32e9 > 0xf4dff6fc ? 1 : 0));  /* 0x101714768 */
    goto *(v14_4768);  /* unresolved indirect jump */  /* 0x101714770 */
    uint64_t v10_47e0 = (0x546c90ed & ~ 0x72c20100) | (0x72c20100 & ~ 0x546c90ed) ^ 0x365b0a1a | ~ (0x72c20100 | ~ 0xe2379af7) - 0x61fd47c7 | 0x9cbf1725;  /* 0x1017147e0 */
    *(uint64_t *)(frame + 0x150) = (v10_47e0 < 0x90495aaa ? 1 : 0);  /* 0x1017147f4 */
    *(uint64_t *)(frame + 0x140) = 0x0;  /* 0x101714834 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + 0x0));  /* unresolved indirect jump */  /* 0x101714844 */
}

// ---- 0x101714848..0x101714ba0 (214 insns) ----
uint64_t sub_101714848(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_4894;
    uint64_t t_48b0;
    uint64_t t_48c8;
    uint64_t t_48d0;
    uint64_t v15_4ad8;
    uint64_t v15_4af8;
    uint64_t v8_4b48;
    uint64_t v8_4b64;
    uint64_t v9_49e0;
L_101714848:;
    *(uint64_t *)(frame + 0x70) = 0x101a2a2e0;  /* 0x101714870 */
    *(uint64_t *)(frame + 0x6c) = 0x218d4;  /* 0x10171487c */
    *(uint64_t *)(frame + 0x60) = 0x101c3f288;  /* 0x101714888 */
    uint64_t t_4894 = sub_1008fa9d4(a0, a1, a2, a3, a4, a5);  /* 0x101714894 */
    *(uint64_t *)(frame + 0x3c) = 0x101c3f298;  /* 0x101714898 */
    *(uint64_t *)(frame + 0x30) = 0x101c3f2a8;  /* 0x1017148a4 */
    uint64_t t_48b0 = sub_1008fa96c(t_4894, a1, a2, a3, a4, a5);  /* 0x1017148b0 */
    *(uint64_t *)(frame + 0x0) = 0x101c3f2c8;  /* 0x1017148bc */
    uint64_t t_48c8 = sub_1008faa94(t_48b0, a1, a2, a3, a4, a5);  /* 0x1017148c8 */
    uint64_t t_48d0 = sub_1008fa934(t_48c8, a1, a2, a3, a4, a5);  /* 0x1017148d0 */
    *(uint64_t *)(frame + 0x5c) = ((0x380dac2517b19419 / 0x443b973d) / 0xc2d6ec46 != 0x44dfbffc ? 1 : 0);  /* 0x101714948 */
    if (((0x380dac2517b19419 / 0x443b973d) / 0xc2d6ec46 != 0x44dfbffc ) goto L_101714b24;  /* 0x101714958 */
    goto L_101714b10;  /* 0x101714958 */
    return t_48d0;  /* 0x101714970 */
    uint64_t v9_49e0 = (0x364ce2ee & ~ 0xbfff77c7) | (0xbfff77c7 & ~ 0x364ce2ee) ^ 0xff80007f | ~ (0xbfff77c7 | ~ 0xc8ccb385) ^ 0xc0022a0 & 0xc8622e2;  /* 0x1017149e0 */
    *(uint64_t *)(frame + 0x12c) = (v9_49e0 < 0x60a72995 ? 1 : 0);  /* 0x1017149f4 */
    *(uint64_t *)(frame + 0x11c) = 0x1;  /* 0x101714a34 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x120)) + 0x1));  /* unresolved indirect jump */  /* 0x101714a44 */
    *(uint64_t *)(frame + 0xfc) = 0x1;  /* 0x101714a90 */
    uint64_t v15_4ad8 = (0xde596d4b & ~ 0x92bef660) | (0x92bef660 & ~ 0xde596d4b) ^ (0xde596d4b & ~ 0x5e19a0ce) | (0x5e19a0ce & ~ 0xde596d4b) | ~ (0x92bef660 | ~ 0x5e19a0ce);  /* 0x101714ad8 */
    uint64_t v15_4af8 = ((0xea3aba9a & ~ (v15_4ad8 | ~ 0xd9e190e1)) + (0xea3aba9a | ~ (v15_4ad8 | ~ 0xd9e190e1)) * 0xdccdd8c9 != 0xb84ee40f ? 1 : 0);  /* 0x101714af8 */
    *(uint64_t *)(frame + 0xec) = v15_4af8;  /* 0x101714afc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf0)) + v15_4af8));  /* unresolved indirect jump */  /* 0x101714b0c */
    _dispatch_once(0x10207b260, 0x1019319a8, 0x5e19a0ce & ~ 0xde596d4b);  /* 0x101714b20 */
    uint64_t v8_4b48 = (0x3ea0ce7d | ~ 0xa54029b3 + 0xa54029b3) + 0x1 & ~ 0xff722bb0 - (0xff722bb0 & ~ (0x3ea0ce7d | ~ 0xa54029b3 + 0xa54029b3) + 0x1);  /* 0x101714b48 */
    uint64_t v8_4b64 = (v8_4b48 & ~ 0xd51a9c10) << 0x1 - (v8_4b48 ^ 0xd51a9c10) & 0xe05fafd4 + (v8_4b48 & ~ 0xd51a9c10) << 0x1 - (v8_4b48 ^ 0xd51a9c10) | 0xe05fafd4;  /* 0x101714b64 */
    _dispatch_once(0x10207b260, 0x1019319a8, 0x5e19a0ce & ~ 0xde596d4b);  /* 0x101714b88 */
    *(uint64_t *)(frame + 0x4c) = (v8_4b64 == 0x31a489a ? 1 : 0);  /* 0x101714b8c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x50)) + (v8_4b64 == 0x31a489a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101714b9c */
}

// ---- 0x101714ba0..0x101714ed0 (204 insns) ----
uint64_t sub_101714ba0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_4bcc;
    uint64_t t_4be4;
    uint64_t t_4c00;
    uint64_t t_4c18;
    uint64_t t_4c20;
    uint64_t v14_4e90;
    uint64_t v8_4cf8;
    uint64_t v8_4d38;
    uint64_t v8_4d90;
L_101714ba0:;
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x101714bc4 */
    uint64_t t_4bcc = sub_1008fab24(a0, a1, a2, a3, a4, a5);  /* 0x101714bcc */
    *(uint64_t *)(frame + 0xa4) = 0x101c3f2e8;  /* 0x101714bd8 */
    uint64_t t_4be4 = sub_1008fa9d4(t_4bcc, a1, a2, a3, a4, a5);  /* 0x101714be4 */
    *(uint64_t *)(frame + 0x80) = 0x101c3f2f8;  /* 0x101714be8 */
    *(uint64_t *)(frame + 0x74) = 0x101c3f308;  /* 0x101714bf4 */
    uint64_t t_4c00 = sub_1008fab8c(t_4be4, a1, a2, a3, a4, a5);  /* 0x101714c00 */
    *(uint64_t *)(frame + 0x44) = 0x101c3f328;  /* 0x101714c0c */
    uint64_t t_4c18 = sub_1008fa954(t_4c00, a1, a2, a3, a4, a5);  /* 0x101714c18 */
    uint64_t t_4c20 = sub_1008fa9a0(t_4c18, a1, a2, a3, a4, a5);  /* 0x101714c20 */
    *(uint64_t *)(frame + 0x0) = 0x18e7;  /* 0x101714c28 */
    *(uint64_t *)(frame + 0xa0) = ((0x34e4350d | ~ 0xf598fd3e + 0x182aad9f3) & 0xa6816dd3 > 0xa00ffe01 ? 1 : 0);  /* 0x101714c90 */
    if (((0x34e4350d | ~ 0xf598fd3e + 0x182aad9f3) & 0xa6816dd3 > 0xa00ffe01 ) goto L_101714ca4;  /* 0x101714ca0 */
    goto L_101714cb8;  /* 0x101714ca0 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101714cb4 */
    /* 0x101714ce0: eon w8, w8, w21 */
    uint64_t v8_4cf8 = (0x5e504ec6 | ~ 0x96eb4010) | ~ 0xdefb4ed6 & ~ 0xbdc53c16 << 0x1 - (0x5e504ec6 | ~ 0x96eb4010) | ~ 0xdefb4ed6 + 0x4e988fc;  /* 0x101714cf8 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101714d2c */
    *(uint64_t *)(frame + 0x90) = ((v8_4cf8 + (v8_4cf8 ^ 0xc150f227)) - (v8_4cf8 & ~ 0xc150f227) != 0xc9214ebe ? 1 : 0);  /* 0x101714d30 */
    uint64_t v8_4d38 = *(uint64_t *)((*(uint64_t *)(frame + 0x94)) + ((v8_4cf8 + (v8_4cf8 ^ 0xc150f227)) - (v8_4cf8 & ~ 0xc150f227) != 0xc9214ebe ? 1 : 0));  /* 0x101714d38 */
    goto *(v8_4d38);  /* unresolved indirect jump */  /* 0x101714d40 */
    uint64_t v8_4d90 = (0xdb483854 | ~ 0x58d2) & ~ (0xdb483854 & ~ 0x58d2) + 0x51217e5a / 0x2c13595f | 0xaf549eda & ~ (0xdb483854 | ~ 0x58d2) & ~ (0xdb483854 & ~ 0x58d2) + 0x51217e5a / 0x2c13595f & ~ 0xaf549eda;  /* 0x101714d90 */
    *(uint64_t *)(frame + 0x70) = (v8_4d90 < 0x5eae7f3a ? 1 : 0);  /* 0x101714dac */
    *(uint64_t *)(frame + 0x60) = ((0x28f950a5ec8e3011 / 0xedb18006) | 0xa916bed4 > 0xb98dcda3 ? 1 : 0);  /* 0x101714df0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x64)) + ((0x28f950a5ec8e3011 / 0xedb18006) | 0xa916bed4 > 0xb98dcda3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101714e00 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x101714e60 */
    uint64_t v14_4e90 = (0xa3649ee3 / 0x774d2e96) | 0xa29ac326 & ~ (0xa3649ee3 / 0x774d2e96) ^ 0xa29ac326 & ~ (0x98a8afaa ^ (0xa3649ee3 / 0x774d2e96) | 0xa29ac326 & ~ (0xa3649ee3 / 0x774d2e96) ^ 0xa29ac326);  /* 0x101714e90 */
    *(uint64_t *)(frame + 0x30) = ((v14_4e90 ^ 0xded3e852) + (v14_4e90 & 0xded3e852) != 0xd3bdadb4 ? 1 : 0);  /* 0x101714ea8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x34)) + ((v14_4e90 ^ 0xded3e852) + (v14_4e90 & 0xded3e852) != 0xd3bdadb4 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101714eb8 */
    return 0;  /* 0x101714ecc */
}

// ---- 0x101714ed0..0x101715204 (205 insns) ----
uint64_t sub_101714ed0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_4efc;
    uint64_t t_4f14;
    uint64_t t_4f30;
    uint64_t t_4f48;
    uint64_t t_4f50;
    uint64_t v15_50fc;
    uint64_t v8_4fd0;
    uint64_t v8_5054;
    uint64_t v8_515c;
L_101714ed0:;
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x101714ef4 */
    uint64_t t_4efc = sub_1008fab24(a0, a1, a2, a3, a4, a5);  /* 0x101714efc */
    *(uint64_t *)(frame + 0x74) = 0x101c3f348;  /* 0x101714f08 */
    uint64_t t_4f14 = sub_1008fa9d4(t_4efc, a1, a2, a3, a4, a5);  /* 0x101714f14 */
    *(uint64_t *)(frame + 0x50) = 0x101c3f358;  /* 0x101714f18 */
    *(uint64_t *)(frame + 0x44) = 0x101c3f368;  /* 0x101714f24 */
    uint64_t t_4f30 = sub_1008fa96c(t_4f14, a1, a2, a3, a4, a5);  /* 0x101714f30 */
    *(uint64_t *)(frame + 0x14) = 0x101c3f388;  /* 0x101714f3c */
    uint64_t t_4f48 = sub_1008faa94(t_4f30, a1, a2, a3, a4, a5);  /* 0x101714f48 */
    uint64_t t_4f50 = sub_1008fa934(t_4f48, a1, a2, a3, a4, a5);  /* 0x101714f50 */
    uint64_t v8_4fd0 = ((0xabcd5f6 & ~ 0xdeb89b43) | (0xdeb89b43 & ~ 0xabcd5f6) ^ 0x8000 | ~ (0xdeb89b43 | ~ 0xbcbff7) | 0x2f422a4f == 0x5b584e1f ? 1 : 0);  /* 0x101714fd0 */
    *(uint64_t *)(frame + 0x70) = v8_4fd0;  /* 0x101714fd4 */
    goto *(dispatch_101c3f348[v8_4fd0]);  /* table 101c3f348, 64 entries; first: 0x101714ffc, 0x101714fe8, 0x101714ffc, 0x101715060, 0x1017150d8, 0x1017150d8 ... */  /* 0x101714fe4 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101714ff8 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101715048 */
    *(uint64_t *)(frame + 0x60) = ((0x10bcc9670 / 0x7962860f) | 0x813993b + (0x5fd84038 | ~ (0x10bcc9670 / 0x7962860f) | 0x813993b) != 0x7233bf1f ? 1 : 0);  /* 0x10171504c */
    uint64_t v8_5054 = *(uint64_t *)((*(uint64_t *)(frame + 0x64)) + ((0x10bcc9670 / 0x7962860f) | 0x813993b + (0x5fd84038 | ~ (0x10bcc9670 / 0x7962860f) | 0x813993b) != 0x7233bf1f ? 1 : 0));  /* 0x101715054 */
    goto *(v8_5054);  /* unresolved indirect jump */  /* 0x10171505c */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x1017150bc */
    uint64_t v15_50fc = (0x390c7e8e / 0x2837a532) | 0x6d741926 & ~ (0x390c7e8e / 0x2837a532) & ~ 0x6d741926 + 0x66fd0228 - 0xce028858 - 0x66fd0228;  /* 0x1017150fc */
    *(uint64_t *)(frame + 0x30) = ((v15_50fc * 0x55f6c5e6) == 0x37cea07b ? 1 : 0);  /* 0x10171510c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x34)) + ((v15_50fc * 0x55f6c5e6) == 0x37cea07b ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10171511c */
    uint64_t v8_515c = (0x3bb28be & ~ 0x7848319) | (0x7848319 & ~ 0x3bb28be) ^ (0x3bb28be & ~ 0xc6613c77) | (0xc6613c77 & ~ 0x3bb28be) | ~ (0x7848319 | ~ 0xc6613c77);  /* 0x10171515c */
    *(uint64_t *)(frame + 0x10) = ((v8_515c & 0x2bee5c12) / 0xdffd7594 != 0x6973ed3a ? 1 : 0);  /* 0x10171518c */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x1017151dc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x4)) + 0x0));  /* unresolved indirect jump */  /* 0x1017151ec */
    return 0;  /* 0x101715200 */
}

// ---- 0x101715204..0x101715538 (205 insns) ----
uint64_t sub_101715204(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_5230;
    uint64_t t_5248;
    uint64_t t_5264;
    uint64_t t_527c;
    uint64_t t_5284;
    uint64_t v14_53c8;
    uint64_t v8_5334;
    uint64_t v8_54f4;
    uint64_t v8_552c;
L_101715204:;
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x101715228 */
    uint64_t t_5230 = sub_1008fab24(a0, a1, a2, a3, a4, a5);  /* 0x101715230 */
    *(uint64_t *)(frame + 0xa4) = 0x101c3f3a8;  /* 0x10171523c */
    uint64_t t_5248 = sub_1008fa9d4(t_5230, a1, a2, a3, a4, a5);  /* 0x101715248 */
    *(uint64_t *)(frame + 0x80) = 0x101c3f3b8;  /* 0x10171524c */
    *(uint64_t *)(frame + 0x74) = 0x101c3f3c8;  /* 0x101715258 */
    uint64_t t_5264 = sub_1008fab8c(t_5248, a1, a2, a3, a4, a5);  /* 0x101715264 */
    *(uint64_t *)(frame + 0x44) = 0x101c3f3e8;  /* 0x101715270 */
    uint64_t t_527c = sub_1008fa954(t_5264, a1, a2, a3, a4, a5);  /* 0x10171527c */
    uint64_t t_5284 = sub_1008fa9a0(t_527c, a1, a2, a3, a4, a5);  /* 0x101715284 */
    *(uint64_t *)(frame + 0x0) = 0x18ff;  /* 0x10171528c */
    *(uint64_t *)(frame + 0xa0) = ((0x77f1f75f / 0xaef463b6) + 0x443e9d65 < 0xeb17fb70 ? 1 : 0);  /* 0x1017152f0 */
    if (((0x77f1f75f / 0xaef463b6) + 0x443e9d65 < 0xeb17fb70 ) goto L_1017154b8;  /* 0x101715300 */
    goto L_1017154a4;  /* 0x101715300 */
    uint64_t v8_5334 = (0x33cf4444 & ~ 0x1525cf23) << 0x1 - 0x26ea8b67 & 0xd87b62f6 + (0x33cf4444 & ~ 0x1525cf23) << 0x1 - 0x26ea8b67 | 0xd87b62f6;  /* 0x101715334 */
    *(uint64_t *)(frame + 0x70) = ((v8_5334 & 0x958e1f95) | ~ (v8_5334 | ~ 0x958e1f95) / 0x532b0d7d > 0x1368ff43 ? 1 : 0);  /* 0x101715374 */
    *(uint64_t *)(frame + 0x60) = ((0xe09d5ce6 | ~ 0xbd0d5277) & ~ (0xe09d5ce6 & ~ 0xbd0d5277) madd 0x342e6e22 / 0x6163db2d > 0xd5c4c056 ? 1 : 0);  /* 0x1017153c0 */
    uint64_t v14_53c8 = *(uint64_t *)((*(uint64_t *)(frame + 0x64)) + ((0xe09d5ce6 | ~ 0xbd0d5277) & ~ (0xe09d5ce6 & ~ 0xbd0d5277) madd 0x342e6e22 / 0x6163db2d > 0xd5c4c056 ? 1 : 0));  /* 0x1017153c8 */
    goto *(v14_53c8);  /* unresolved indirect jump */  /* 0x1017153d0 */
    *(uint64_t *)(frame + 0x40) = ((0x14b09e15f & ~ 0xd4c4881d - 0x2ead74aa1) < 0x1e9b9ce5 ? 1 : 0);  /* 0x101715438 */
    *(uint64_t *)(frame + 0x30) = ((0x3cca0442055c0627 / 0xbb3afd87) > 0xf79936bd ? 1 : 0);  /* 0x10171547c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x34)) + ((0x3cca0442055c0627 / 0xbb3afd87) > 0xf79936bd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10171548c */
    return t_5284;  /* 0x1017154a0 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x1017154b4 */
    uint64_t v8_54f4 = (0x2094049d & ~ (0x180924f2e0e6e2aa / 0xc559b6f1)) | (0x180924f2e0e6e2aa / 0xc559b6f1) & ~ 0x2094049d ^ (0x2094049d & ~ 0xff3ff9ae) | (0xff3ff9ae & ~ 0x2094049d);  /* 0x1017154f4 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101715520 */
    *(uint64_t *)(frame + 0x90) = ((v8_54f4 | ~ (0x180924f2e0e6e2aa / 0xc559b6f1) | ~ 0xff3ff9ae) > 0x844cb119 ? 1 : 0);  /* 0x101715524 */
    uint64_t v8_552c = *(uint64_t *)((*(uint64_t *)(frame + 0x94)) + ((v8_54f4 | ~ (0x180924f2e0e6e2aa / 0xc559b6f1) | ~ 0xff3ff9ae) > 0x844cb119 ? 1 : 0));  /* 0x10171552c */
    goto *(v8_552c);  /* unresolved indirect jump */  /* 0x101715534 */
}

// ---- 0x101715538..0x1017157bc (161 insns) ----
uint64_t sub_101715538(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_5578;
    uint64_t t_55e4;
    uint64_t t_5610;
    uint64_t t_5618;
    uint64_t v15_5670;
L_101715538:;
    *(uint64_t *)(frame + 0x94) = 0x101c3f408;  /* 0x101715558 */
    uint64_t t_5578 = sub_1008faa3c(a0, a1, a2, a3, a4, a5);  /* 0x101715578 */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x1017155a4 */
    *(uint64_t *)(frame + 0x84) = 0x101c3f418;  /* 0x1017155b0 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x1017155bc */
    *(uint64_t *)(frame + 0x70) = 0x21906;  /* 0x1017155cc */
    *(uint64_t *)(frame + 0x64) = 0x101c3f428;  /* 0x1017155d8 */
    uint64_t t_55e4 = sub_1008faa74(t_5578, a1, a2, a3, a4, a5);  /* 0x1017155e4 */
    *(uint64_t *)(frame + 0x24) = 0x101c3f448;  /* 0x1017155f0 */
    *(uint64_t *)(frame + 0x14) = 0x101c3f458;  /* 0x1017155fc */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x101715600 */
    *(uint64_t *)(frame + 0x0) = 0x21904;  /* 0x101715604 */
    uint64_t t_5610 = sub_1008fab64(t_55e4, a1, a2, a3, a4, a5);  /* 0x101715610 */
    uint64_t t_5618 = sub_1008fa994(t_5610, a1, a2, a3, a4, a5);  /* 0x101715618 */
    *(uint64_t *)(frame + 0x80) = ((0x4acf3c96 & ~ 0x70f5d340 - 0x4acf3c96 + 0x3a3aefd6) * 0x53a4b8c6 | ~ 0x6a080e21 ^ 0x16598a69 < 0xc7f06b36 ? 1 : 0);  /* 0x101715668 */
    uint64_t v15_5670 = dispatch_table_101c3f418[((0x4acf3c96 & ~ 0x70f5d340 - 0x4acf3c96 + 0x3a3aefd6) * 0x53a4b8c6 | ~ 0x6a080e21 ^ 0x16598a69 < 0xc7f06b36 ? 1 : 0)];  /* 0x101715670 */
    goto *(v15_5670);  /* unresolved indirect jump */  /* 0x101715678 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x101715684 */
    goto *(0x8008162e017156ac);  /* unresolved indirect jump */  /* 0x101715694 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x1017156a8 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x1017156f0 */
    *(uint64_t *)(frame + 0x50) = ((0xd9e863 / 0xb737a18d) | 0x8320566b + 0x9696cd55 == 0xef258137 ? 1 : 0);  /* 0x1017156f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x54)) + ((0xd9e863 / 0xb737a18d) | 0x8320566b + 0x9696cd55 == 0xef258137 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101715704 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x101715764 */
    *(uint64_t *)(frame + 0x10) = ((0x6c2e5293 / 0x5f64f614) != 0x80b17cb1 ? 1 : 0);  /* 0x101715798 */
    if (((0x6c2e5293 / 0x5f64f614) != 0x80b17cb1 ) goto L_1017157ac;  /* 0x1017157a8 */
    goto L_101715780;  /* 0x1017157a8 */
    return 0;  /* 0x1017157b8 */
}

// ---- 0x1017157bc..0x1017159f0 (141 insns) ----
uint64_t sub_1017157bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_5838;
    uint64_t t_5890;
    uint64_t v8_5884;
L_1017157bc:;
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x1017157d8 */
    *(uint64_t *)(frame + 0x80) = 0x21910;  /* 0x1017157e4 */
    *(uint64_t *)(frame + 0x74) = 0x101c3f468;  /* 0x1017157f0 */
    *(uint64_t *)(frame + 0x64) = 0x101c3f478;  /* 0x1017157fc */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x101715800 */
    *(uint64_t *)(frame + 0x50) = 0x21913;  /* 0x101715808 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x10171580c */
    *(uint64_t *)(frame + 0x40) = 0x21914;  /* 0x101715814 */
    *(uint64_t *)(frame + 0x34) = 0x101c3f488;  /* 0x101715820 */
    *(uint64_t *)(frame + 0x24) = 0x101c3f498;  /* 0x10171582c */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x101715830 */
    uint64_t t_5838 = sub_1008fa9a0(a0, a1, a2, a3, a4, a5);  /* 0x101715838 */
    *(uint64_t *)(frame + 0x0) = 0x21915;  /* 0x101715844 */
    uint64_t v8_5884 = 0x2f010245 & ~ (0x444837f7 / 0xc92a4fc6) / 0x265cd69 | ~ 0xef890252 & ~ (0x444837f7 / 0xc92a4fc6) / 0x265cd69 & ~ 0xef890252;  /* 0x101715884 */
    uint64_t t_5890 = sub_1008faae4(t_5838, a1, a2, a3, a4, a5);  /* 0x101715890 */
    goto *(dispatch_101c3f468[v8_5884]);  /* table 101c3f468, 64 entries; first: 0x101715984, 0x101715970, 0x101715970, 0x1017158a4, 0x101715920, 0x101715920 ... */  /* 0x1017158a0 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x1017158fc */
    *(uint64_t *)(frame + 0x20) = ((0xde5f27c4 & ~ 0xcea4fd01) << 0x1 - 0x10fbdac5 < 0xc160981d ? 1 : 0);  /* 0x10171594c */
    if (((0xde5f27c4 & ~ 0xcea4fd01) << 0x1 - 0x10fbdac5 < 0xc160981d ) goto L_101715960;  /* 0x10171595c */
    goto L_101715920;  /* 0x10171595c */
    return t_5890;  /* 0x10171596c */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101715980 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x1017159d8 */
    *(uint64_t *)(frame + 0x60) = ((0x8d22ec7e62128eb / 0x62ad55a5) != 0x27421bd1 ? 1 : 0);  /* 0x1017159dc */
    if (((0x8d22ec7e62128eb / 0x62ad55a5) != 0x27421bd1 ) goto L_1017158a4;  /* 0x1017159ec */
    goto L_101715970;  /* 0x1017159ec */
}

// ---- 0x1017159f0..0x101715d08 (198 insns) ----
uint64_t sub_1017159f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t v14_5cf0;
    uint64_t v15_5b60;
    uint64_t v9_5a6c;
L_1017159f0:;
    *(uint64_t *)(frame + 0xb4) = 0x101c3f4a8;  /* 0x101715a0c */
    uint64_t v9_5a6c = ((0x816234f9 & ~ 0x7034e753) & ~ 0xc5cade78 << 0x1 - (0x816234f9 & ~ 0x7034e753) ^ 0xc5cade78 + 0x189793dc < 0xc4a57901 ? 1 : 0);  /* 0x101715a6c */
    *(uint64_t *)(frame + 0xb0) = v9_5a6c;  /* 0x101715a70 */
    *(uint64_t *)(frame + 0xa4) = 0x101c3f4b8;  /* 0x101715a7c */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x101715a88 */
    *(uint64_t *)(frame + 0x90) = 0x2191b;  /* 0x101715a98 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x101715a9c */
    *(uint64_t *)(frame + 0x80) = 0x2191c;  /* 0x101715aa4 */
    *(uint64_t *)(frame + 0x74) = 0x101c3f4c8;  /* 0x101715ab0 */
    *(uint64_t *)(frame + 0x64) = 0x101c3f4d8;  /* 0x101715abc */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x101715ac0 */
    *(uint64_t *)(frame + 0x50) = 0x2191f;  /* 0x101715ac8 */
    *(uint64_t *)(frame + 0x44) = 0x101c3f4e8;  /* 0x101715ad4 */
    *(uint64_t *)(frame + 0x34) = 0x101c3f4f8;  /* 0x101715ae0 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x101715ae4 */
    *(uint64_t *)(frame + 0x20) = 0x21919;  /* 0x101715ae8 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x101715af4 */
    *(uint64_t *)(frame + 0x10) = 0x2191d;  /* 0x101715afc */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x101715b00 */
    *(uint64_t *)(frame + 0x0) = 0x21920;  /* 0x101715b0c */
    *(uint64_t *)(frame + 0xa0) = ((0x426c262 / 0x769953bc) | ~ 0x5d33ff53 & ~ (0x426c262 / 0x769953bc) & ~ 0x5d33ff53 & 0x707c7641 < 0xc03de712 ? 1 : 0);  /* 0x101715b58 */
    uint64_t v15_5b60 = dispatch_table_101c3f4b8[((0x426c262 / 0x769953bc) | ~ 0x5d33ff53 & ~ (0x426c262 / 0x769953bc) & ~ 0x5d33ff53 & 0x707c7641 < 0xc03de712 ? 1 : 0)];  /* 0x101715b60 */
    goto *(v15_5b60);  /* unresolved indirect jump */  /* 0x101715b68 */
    _dispatch_once(0x10207b280, 0x101931c88, a2);  /* 0x101715b7c */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x101715bcc */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x101715c14 */
    goto L_101715c28;  /* dispatch[1] */  /* 0x101715c24 */
    *(uint64_t *)(frame + 0x40) = ((0xf618d5bf & ~ 0x8051166) | (0x8051166 & ~ 0xf618d5bf) ^ 0x94e3bb64 > 0xa9ecdb02 ? 1 : 0);  /* 0x101715c9c */
    *(uint64_t *)(frame + 0x30) = ((0xf008f210 & ~ 0x7ac79513) - (0x7ac79513 & ~ 0xf008f210) / 0x83a55b45 / 0xda51e503 < 0x5daa2fd0 ? 1 : 0);  /* 0x101715ce8 */
    uint64_t v14_5cf0 = dispatch_table_101c3f4f8[((0xf008f210 & ~ 0x7ac79513) - (0x7ac79513 & ~ 0xf008f210) / 0x83a55b45 / 0xda51e503 < 0x5daa2fd0 ? 1 : 0)];  /* 0x101715cf0 */
    goto *(v14_5cf0);  /* unresolved indirect jump */  /* 0x101715cf8 */
    return 0;  /* 0x101715d04 */
}

// ---- 0x101715d08..0x101716118 (260 insns) ----
uint64_t sub_101715d08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_5d84;
    uint64_t t_5de8;
    uint64_t t_5e00;
    uint64_t t_5e34;
    uint64_t v14_5e8c;
    uint64_t v14_60f8;
    uint64_t v8_5d6c;
    uint64_t v8_5f18;
    uint64_t v8_5fa8;
L_101715d08:;
    *(uint64_t *)(frame + 0xd4) = 0x101c3f508;  /* 0x101715d2c */
    uint64_t v8_5d6c = (0x4ef192f6 & ~ (0xcfa8e9d3 / 0xab1eab50) | 0x4b9c0190) | (0xcfa8e9d3 / 0xab1eab50) | 0x4b9c0190 & ~ 0x4ef192f6 ^ 0x3ee406af;  /* 0x101715d6c */
    uint64_t t_5d84 = sub_1008faae4(a0, a1, a2, a3, a4, a5);  /* 0x101715d84 */
    *(uint64_t *)(frame + 0xc4) = 0x101c3f518;  /* 0x101715d90 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x101715d9c */
    *(uint64_t *)(frame + 0xb0) = 0x21927;  /* 0x101715dac */
    *(uint64_t *)(frame + 0xa4) = 0x101c3f528;  /* 0x101715db8 */
    *(uint64_t *)(frame + 0x94) = 0x101c3f538;  /* 0x101715dc4 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x101715dc8 */
    *(uint64_t *)(frame + 0x80) = 0x2192a;  /* 0x101715dd0 */
    *(uint64_t *)(frame + 0x74) = 0x101c3f548;  /* 0x101715ddc */
    uint64_t t_5de8 = sub_1008fa9ac(t_5d84, a1, a2, a3, a4, a5);  /* 0x101715de8 */
    *(uint64_t *)(frame + 0x44) = 0x101c3f568;  /* 0x101715df4 */
    uint64_t t_5e00 = sub_1008faa68(t_5de8, a1, a2, a3, a4, a5);  /* 0x101715e00 */
    *(uint64_t *)(frame + 0x20) = 0x21925;  /* 0x101715e04 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x101715e08 */
    *(uint64_t *)(frame + 0x10) = 0x21928;  /* 0x101715e10 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x101715e24 */
    *(uint64_t *)(frame + 0x0) = 0x2192b;  /* 0x101715e2c */
    uint64_t t_5e34 = sub_1008faabc(t_5e00, a1, a2, a3, a4, a5);  /* 0x101715e34 */
    uint64_t v14_5e8c = (0x54b010df & ~ (0x6f7bff70 & ~ 0x66b4aac89a00739) | (0x66b4aac89a00739 & ~ 0x6f7bff70) / 0x7583d64a) | (0x6f7bff70 & ~ 0x66b4aac89a00739) | (0x66b4aac89a00739 & ~ 0x6f7bff70) / 0x7583d64a & ~ 0x54b010df;  /* 0x101715e8c */
    *(uint64_t *)(frame + 0xc0) = (v14_5e8c > 0x726e3a75 ? 1 : 0);  /* 0x101715e98 */
    if ((v14_5e8c > 0x726e3a75 ) goto L_101715e50;  /* 0x101715ea8 */
    goto L_101715eac;  /* 0x101715ea8 */
    uint64_t v8_5f18 = ((0x1f6c02575efb7ff4 & ~ 0x1f6c02571a626574) + (0xe8a9f2b2 | ~ (0x1f6c02575efb7ff4 & ~ 0x1f6c02571a626574)) != 0x4b656311 ? 1 : 0);  /* 0x101715f18 */
    *(uint64_t *)(frame + 0xa0) = v8_5f18;  /* 0x101715f1c */
    goto *(dispatch_101c3f528[v8_5f18]);  /* table 101c3f528, 64 entries; first: 0x101715f30, 0x101715f44, 0x101715fb4, 0x101715f44, 0x10171603c, 0x10171603c ... */  /* 0x101715f2c */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101715f40 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101715f9c */
    *(uint64_t *)(frame + 0x90) = ((0x2cd52b2 & ~ 0xfbe2312e) | (0xfbe2312e & ~ 0x2cd52b2) + 0x1b9da9f24 / 0x8070610c == 0xcb863652 ? 1 : 0);  /* 0x101715fa0 */
    uint64_t v8_5fa8 = dispatch_table_101c3f538[((0x2cd52b2 & ~ 0xfbe2312e) | (0xfbe2312e & ~ 0x2cd52b2) + 0x1b9da9f24 / 0x8070610c == 0xcb863652 ? 1 : 0)];  /* 0x101715fa8 */
    goto *(v8_5fa8);  /* unresolved indirect jump */  /* 0x101715fb0 */
    *(uint64_t *)(frame + 0x70) = ((0x641eeb98 & ~ 0xc15a5808 - 0x109639f28) | 0xfa27dbad - 0x80e697c7 - 0x4ac7f044 madd 0xf51c6bfd > 0x9068b33a ? 1 : 0);  /* 0x101716018 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x101716058 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x64)) + 0x1));  /* unresolved indirect jump */  /* 0x101716068 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x1017160a4 */
    *(uint64_t *)(frame + 0x30) = ((0xccb1a3b1 / 0x9553e1ac) / 0x27ac49ea / 0x84fb7e2b < 0xabf24c0f ? 1 : 0);  /* 0x1017160f0 */
    uint64_t v14_60f8 = *(uint64_t *)((*(uint64_t *)(frame + 0x34)) + ((0xccb1a3b1 / 0x9553e1ac) / 0x27ac49ea / 0x84fb7e2b < 0xabf24c0f ? 1 : 0));  /* 0x1017160f8 */
    goto *(v14_60f8);  /* unresolved indirect jump */  /* 0x101716100 */
    return 0;  /* 0x101716114 */
}

// ---- 0x101716118..0x101716518 (256 insns) ----
uint64_t sub_101716118(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_618c;
    uint64_t t_61b0;
    uint64_t t_61c8;
    uint64_t t_61e0;
    uint64_t t_61f8;
    uint64_t t_6214;
    uint64_t t_6224;
    uint64_t v10_6480;
    uint64_t v15_63fc;
    uint64_t v15_6420;
    uint64_t v21_62f8;
L_101716118:;
    *(uint64_t *)(frame + 0xc4) = 0x101c3f588;  /* 0x10171613c */
    uint64_t t_618c = sub_1008faa50(a0, a1, a2, a3, a4, a5);  /* 0x10171618c */
    *(uint64_t *)(frame + 0xc0) = (0x624d09c0 | ~ (0xe6cfafee | ~ 0x7b5d59c1)) + 0xbd77b6a1 / 0x8736aaaf;  /* 0x101716190 */
    *(uint64_t *)(frame + 0xb4) = 0x101c3f598;  /* 0x10171619c */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x1017161a8 */
    uint64_t t_61b0 = sub_1008faaf4(t_618c, a1, a2, a3, a4, a5);  /* 0x1017161b0 */
    *(uint64_t *)(frame + 0x94) = 0x101c3f5a8;  /* 0x1017161bc */
    uint64_t t_61c8 = sub_1008fa9e4(t_61b0, a1, a2, a3, a4, a5);  /* 0x1017161c8 */
    *(uint64_t *)(frame + 0x64) = 0x101c3f5c8;  /* 0x1017161d4 */
    uint64_t t_61e0 = sub_1008fa9c0(t_61c8, a1, a2, a3, a4, a5);  /* 0x1017161e0 */
    *(uint64_t *)(frame + 0x34) = 0x101c3f5e8;  /* 0x1017161ec */
    uint64_t t_61f8 = sub_1008faa68(t_61e0, a1, a2, a3, a4, a5);  /* 0x1017161f8 */
    *(uint64_t *)(frame + 0x10) = 0x1934;  /* 0x1017161fc */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x101716208 */
    *(uint64_t *)(frame + 0x0) = 0x1937;  /* 0x101716210 */
    uint64_t t_6214 = sub_1008fab14(t_61f8, a1, a2, a3, a4, a5);  /* 0x101716214 */
    uint64_t t_6224 = sub_1008faabc(t_6214, a1, a2, a3, a4, a5);  /* 0x101716224 */
    *(uint64_t *)(frame + 0xb0) = ((0x9888fe9d & ~ 0x47f7c162 - 0x9888fe9d + 0xdf7f3fff) / 0xdc89cd4b == 0xe524b694 ? 1 : 0);  /* 0x101716270 */
    if (((0x9888fe9d & ~ 0x47f7c162 - 0x9888fe9d + 0xdf7f3fff) / 0xdc89cd4b == 0xe524b694 ) goto L_101716244;  /* 0x101716280 */
    goto L_101716284;  /* 0x101716280 */
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x10171628c */
    goto *(0x8008af2d017162b4);  /* unresolved indirect jump */  /* 0x10171629c */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x1017162b0 */
    uint64_t v21_62f8 = ((0x1ec62699 & ~ 0x1100f25d5) & 0x9a2df2c7 | ~ (0x1ec62699 & ~ 0x1100f25d5) | 0x9a2df2c7 ^ 0x59b25c94 > 0x6d48163f ? 1 : 0);  /* 0x1017162f8 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x10171630c */
    *(uint64_t *)(frame + 0x80) = v21_62f8;  /* 0x101716310 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x84)) + v21_62f8));  /* unresolved indirect jump */  /* 0x101716320 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x1017163bc */
    uint64_t v15_63fc = (0x36f97df0 & ~ (0x63c9d23d & ~ 0xec6456d) << 0x1 - 0x6d0f9750) | (0x63c9d23d & ~ 0xec6456d) << 0x1 - 0x6d0f9750 & ~ 0x36f97df0;  /* 0x1017163fc */
    *(uint64_t *)(frame + 0x50) = ((v15_63fc - 0xc299d86b) - 0xa7b420ba + 0xc299d86b / 0xe2904fca < 0x3d41b61a ? 1 : 0);  /* 0x101716418 */
    uint64_t v15_6420 = *(uint64_t *)((*(uint64_t *)(frame + 0x54)) + ((v15_63fc - 0xc299d86b) - 0xa7b420ba + 0xc299d86b / 0xe2904fca < 0x3d41b61a ? 1 : 0));  /* 0x101716420 */
    goto *(v15_6420);  /* unresolved indirect jump */  /* 0x101716428 */
    uint64_t v10_6480 = (0x678e356a793ee34a & ~ 0x611e6897) - (0x611e6897 & ~ 0x678e356a793ee34a) & ~ 0x7d23292b << 0x1 - (0x678e356a793ee34a & ~ 0x611e6897) - (0x611e6897 & ~ 0x678e356a793ee34a) ^ 0x7d23292b;  /* 0x101716480 */
    *(uint64_t *)(frame + 0x30) = (v10_6480 != 0x9511599c ? 1 : 0);  /* 0x101716494 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x1017164f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x24)) + 0x0));  /* unresolved indirect jump */  /* 0x101716500 */
    return 0;  /* 0x101716514 */
}

// ---- 0x101716518..0x101716688 (92 insns) ----
uint64_t sub_101716518(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_65f4;
    uint64_t v14_6644;
    uint64_t v8_6574;
L_101716518:;
    *(uint64_t *)(frame + 0x44) = 0x101c3f608;  /* 0x101716530 */
    uint64_t v8_6574 = (0x400504c8 | ~ (0x54a58ec8 | ~ 0x630d35c8)) + 0x2727aae8 & ~ 0x5880db63 << 0x1 - (0x400504c8 | ~ (0x54a58ec8 | ~ 0x630d35c8)) + 0x2727aae8 ^ 0x5880db63;  /* 0x101716574 */
    *(uint64_t *)(frame + 0x40) = ((v8_6574 | ~ 0x886c1c02) != 0x1d0c520f ? 1 : 0);  /* 0x101716598 */
    *(uint64_t *)(frame + 0x34) = 0x101c3f618;  /* 0x1017165a4 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1017165b0 */
    *(uint64_t *)(frame + 0x20) = 0x21945;  /* 0x1017165c0 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1017165c4 */
    *(uint64_t *)(frame + 0x10) = 0x21946;  /* 0x1017165cc */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1017165e0 */
    *(uint64_t *)(frame + 0x0) = 0x21947;  /* 0x1017165e8 */
    uint64_t t_65f4 = sub_1008fa994(a0, a1, a2, a3, a4, a5);  /* 0x1017165f4 */
    uint64_t v14_6644 = (0xcd060588 | ~ (0xe6acfe2ed7615bc | ~ 0xcf874dca)) | ~ 0x62468c2d & ~ (0xcd060588 | ~ (0xe6acfe2ed7615bc | ~ 0xcf874dca)) & 0x62468c2d;  /* 0x101716644 */
    *(uint64_t *)(frame + 0x30) = ((v14_6644 | ~ 0x10f96e20) > 0xf4e5a357 ? 1 : 0);  /* 0x101716654 */
    if (((v14_6644 | ~ 0x10f96e20) > 0xf4e5a357 ) goto L_101716668;  /* 0x101716664 */
    goto L_101716608;  /* 0x101716664 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101716678 */
    return 0;  /* 0x101716684 */
}

// ---- 0x101716688..0x1017169d4 (211 insns) ----
uint64_t sub_101716688(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_66e8;
    uint64_t t_6784;
    uint64_t v14_68bc;
    uint64_t v15_68b0;
L_101716688:;
    *(uint64_t *)(frame + 0xa4) = 0x101c3f628;  /* 0x1017166a4 */
    uint64_t t_66e8 = sub_1008faa1c(a0, a1, a2, a3, a4, a5);  /* 0x1017166e8 */
    *(uint64_t *)(frame + 0x94) = 0x101c3f638;  /* 0x1017166f4 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x101716700 */
    *(uint64_t *)(frame + 0x80) = 0x2194b;  /* 0x101716710 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x101716714 */
    *(uint64_t *)(frame + 0x70) = 0x2194c;  /* 0x10171671c */
    *(uint64_t *)(frame + 0x64) = 0x101c3f648;  /* 0x101716728 */
    *(uint64_t *)(frame + 0x54) = 0x101c3f658;  /* 0x101716734 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x101716738 */
    *(uint64_t *)(frame + 0x40) = 0x2194f;  /* 0x101716740 */
    *(uint64_t *)(frame + 0x34) = 0x101c3f668;  /* 0x10171674c */
    *(uint64_t *)(frame + 0x24) = 0x101c3f678;  /* 0x101716758 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x101716764 */
    *(uint64_t *)(frame + 0x10) = 0x21949;  /* 0x101716770 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x101716774 */
    *(uint64_t *)(frame + 0x0) = 0x2194d;  /* 0x10171677c */
    uint64_t t_6784 = sub_1008fa994(t_66e8, a1, a2, a3, a4, a5);  /* 0x101716784 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x1017167f0 */
    goto L_1017167a0;  /* dispatch[1] */  /* 0x101716800 */
    _dispatch_once(0x10207b288, 0x101931ca8, a2);  /* 0x101716814 */
    *(uint64_t *)(frame + 0x60) = ((0xe6b20e75 / 0xbd6af0df) + 0xea884477 | 0x9fffe102 + 0xdc7853eb < 0x8e48deaf ? 1 : 0);  /* 0x10171686c */
    uint64_t v15_68b0 = (0x93a7a7df & ~ 0xe04c3b52) << 0x1 - 0x73eb9c8d / 0x3a576dae & ~ 0xb84b1729 * (0xb84b1729 & ~ (0x93a7a7df & ~ 0xe04c3b52) << 0x1 - 0x73eb9c8d / 0x3a576dae);  /* 0x1017168b0 */
    uint64_t v14_68bc = (0x93a7a7df & ~ 0xe04c3b52) << 0x1 - 0x73eb9c8d / 0x3a576dae | 0xb84b1729 madd (0x93a7a7df & ~ 0xe04c3b52) << 0x1 - 0x73eb9c8d / 0x3a576dae & 0xb84b1729;  /* 0x1017168bc */
    *(uint64_t *)(frame + 0x50) = ((v14_68bc & 0xcf1bbd73) > 0xb865da07 ? 1 : 0);  /* 0x1017168cc */
    if (((v14_68bc & 0xcf1bbd73) > 0xb865da07 ) goto L_10171688c;  /* 0x1017168dc */
    goto L_1017168e0;  /* 0x1017168dc */
    *(uint64_t *)(frame + 0x30) = ((0xabc6c967 & ~ 0x8357d914 - 0xd457d9da) - 0x2993f5e4 / 0x47685f8e < 0xb7074df0 ? 1 : 0);  /* 0x101716954 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1017169b4 */
    goto L_101716968;  /* dispatch[1] */  /* 0x1017169c4 */
    return 0;  /* 0x1017169d0 */
}

// ---- 0x1017169d4..0x101716cb8 (185 insns) ----
uint64_t sub_1017169d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_6a10;
    uint64_t t_6a34;
    uint64_t t_6a5c;
    uint64_t t_6a74;
    uint64_t t_6a90;
    uint64_t t_6aa8;
    uint64_t v11_6c40;
    uint64_t v14_6bb8;
L_1017169d4:;
    *(uint64_t *)(frame + 0xa4) = 0x101c3f688;  /* 0x1017169f0 */
    uint64_t t_6a10 = sub_1008fab78(a0, a1, a2, a3, a4, a5);  /* 0x101716a10 */
    uint64_t t_6a34 = sub_1008faa1c(t_6a10, a1, a2, a3, a4, a5);  /* 0x101716a34 */
    *(uint64_t *)(frame + 0x94) = 0x101c3f698;  /* 0x101716a40 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x101716a4c */
    uint64_t t_6a5c = sub_1008fab50(t_6a34, a1, a2, a3, a4, a5);  /* 0x101716a5c */
    *(uint64_t *)(frame + 0x64) = 0x101c3f6a8;  /* 0x101716a68 */
    uint64_t t_6a74 = sub_1008fab3c(t_6a5c, a1, a2, a3, a4, a5);  /* 0x101716a74 */
    *(uint64_t *)(frame + 0x34) = 0x101c3f6c8;  /* 0x101716a80 */
    *(uint64_t *)(frame + 0x24) = 0x101c3f6d8;  /* 0x101716a8c */
    uint64_t t_6a90 = sub_1008fab04(t_6a74, a1, a2, a3, a4, a5);  /* 0x101716a90 */
    *(uint64_t *)(frame + 0x0) = 0x21959;  /* 0x101716a98 */
    uint64_t t_6aa8 = sub_1008fa994(t_6a90, a1, a2, a3, a4, a5);  /* 0x101716aa8 */
    *(uint64_t *)(frame + 0x90) = ((0x65597970 / 0x59cdc5dd) < 0x5c978f8e ? 1 : 0);  /* 0x101716aec */
    if (((0x65597970 / 0x59cdc5dd) < 0x5c978f8e ) goto L_101716b00;  /* 0x101716afc */
    goto L_101716acc;  /* 0x101716afc */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101716b10 */
    *(uint64_t *)(frame + 0x60) = ((0x6799e947 / 0x28231dff) / 0xd6057ed9 / 0x75a73afa / 0x7c4759df == 0x7c469e76 ? 1 : 0);  /* 0x101716b70 */
    uint64_t v14_6bb8 = (0x31b2729d & ~ 0x36974720) | (0x36974720 & ~ 0x31b2729d) ^ (0x31b2729d & ~ 0xdee14e2c) | (0xdee14e2c & ~ 0x31b2729d) | ~ (0x36974720 | ~ 0xdee14e2c);  /* 0x101716bb8 */
    *(uint64_t *)(frame + 0x50) = ((v14_6bb8 / 0x5acfb717) + 0x7130ac48 == 0x176eae6b ? 1 : 0);  /* 0x101716bcc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x54)) + ((v14_6bb8 / 0x5acfb717) + 0x7130ac48 == 0x176eae6b ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101716bdc */
    uint64_t v11_6c40 = (0x66cf3d55 & ~ 0x20ce04b4 - 0xacd07736) ^ 0x814cc60 | ~ 0xcc94ee71 & (0x66cf3d55 & ~ 0x20ce04b4 - 0xacd07736) ^ 0x220a0006 | 0xcc94ee71;  /* 0x101716c40 */
    *(uint64_t *)(frame + 0x30) = (v11_6c40 < 0x955a84b9 ? 1 : 0);  /* 0x101716c54 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x101716c98 */
    goto L_101716c70;  /* dispatch[0] */  /* 0x101716ca8 */
    return 0x31b2729d & ~ 0xdee14e2c;  /* 0x101716cb4 */
}

// ---- 0x101716cb8..0x101716e04 (83 insns) ----
uint64_t sub_101716cb8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t v9_6d88;
L_101716cb8:;
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x101716cd0 */
    *(uint64_t *)(frame + 0x50) = 0x21961;  /* 0x101716cdc */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x101716ce0 */
    *(uint64_t *)(frame + 0x40) = 0x21962;  /* 0x101716ce8 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x101716cec */
    *(uint64_t *)(frame + 0x30) = 0x21963;  /* 0x101716cf4 */
    *(uint64_t *)(frame + 0x24) = 0x101c3f6e8;  /* 0x101716d00 */
    *(uint64_t *)(frame + 0x14) = 0x101c3f6f8;  /* 0x101716d0c */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x101716d10 */
    *(uint64_t *)(frame + 0x0) = 0x21964;  /* 0x101716d18 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101716d2c */
    uint64_t v9_6d88 = ((0xc6ff0cd5 & ~ 0xb4a5b688) / 0x8356d23d + (0xc6ff0cd5 & ~ 0xb4a5b688) / 0x8356d23d ^ 0x0 - 0x85a49ff | ~ 0x6edc30f4 == 0xf9ecd7bf ? 1 : 0);  /* 0x101716d88 */
    *(uint64_t *)(frame + 0x20) = v9_6d88;  /* 0x101716d90 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x101716de4 */
    goto L_101716df8;  /* dispatch[1] */  /* 0x101716df4 */
    return 0;  /* 0x101716e00 */
}

// ---- 0x101716e04..0x1017171a4 (232 insns) ----
uint64_t sub_101716e04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t t_6e70;
    uint64_t t_6ed8;
    uint64_t t_6ef0;
    uint64_t t_6f08;
    uint64_t t_6f10;
    uint64_t v14_7198;
    uint64_t v8_6ff0;
    uint64_t v8_6ffc;
    uint64_t v9_6ff8;
L_101716e04:;
    *(uint64_t *)(frame + 0xb4) = 0x101c3f708;  /* 0x101716e2c */
    uint64_t t_6e70 = sub_1008faa50(a0, a1, a2, a3, a4, a5);  /* 0x101716e70 */
    *(uint64_t *)(frame + 0xb0) = (0xa592a011 / 0x5b88fc4a) & 0xf810200 | 0x10483da2 * 0x2c7ebfa8;  /* 0x101716e74 */
    *(uint64_t *)(frame + 0xa4) = 0x101c3f718;  /* 0x101716e80 */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x101716e8c */
    *(uint64_t *)(frame + 0x90) = 0x21969;  /* 0x101716e9c */
    *(uint64_t *)(frame + 0x84) = 0x101c3f728;  /* 0x101716ea8 */
    *(uint64_t *)(frame + 0x74) = 0x101c3f738;  /* 0x101716eb4 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x101716eb8 */
    *(uint64_t *)(frame + 0x60) = 0x2196c;  /* 0x101716ec0 */
    *(uint64_t *)(frame + 0x54) = 0x101c3f748;  /* 0x101716ecc */
    uint64_t t_6ed8 = sub_1008fa9ac(t_6e70, a1, a2, a3, a4, a5);  /* 0x101716ed8 */
    *(uint64_t *)(frame + 0x24) = 0x101c3f768;  /* 0x101716ee4 */
    uint64_t t_6ef0 = sub_1008faa68(t_6ed8, a1, a2, a3, a4, a5);  /* 0x101716ef0 */
    *(uint64_t *)(frame + 0x0) = 0x21967;  /* 0x101716ef4 */
    uint64_t t_6f08 = sub_1008faac8(t_6ef0, a1, a2, a3, a4, a5);  /* 0x101716f08 */
    uint64_t t_6f10 = sub_1008faabc(t_6f08, a1, a2, a3, a4, a5);  /* 0x101716f10 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x101716f4c */
    goto L_101716f60;  /* dispatch[0] */  /* 0x101716f5c */
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x101716f78 */
    goto *(0x80089b3501716fb8);  /* unresolved indirect jump */  /* 0x101716f88 */
    return t_6f10;  /* 0x101716fa0 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101716fb4 */
    uint64_t v8_6ff0 = (0x42aa6049 / 0x2cadfc78) | 0x1b707cb9 madd (0x42aa6049 / 0x2cadfc78) & 0x1b707cb9 + (0x42aa6049 / 0x2cadfc78) | 0x1b707cb9 madd (0x42aa6049 / 0x2cadfc78) & 0x1b707cb9 ^ 0x51759a1e;  /* 0x101716ff0 */
    uint64_t v9_6ff8 = (v8_6ff0 - (0x42aa6049 / 0x2cadfc78) | 0x1b707cb9 madd (0x42aa6049 / 0x2cadfc78) & 0x1b707cb9 & ~ 0x51759a1e) & 0xee06192c;  /* 0x101716ff8 */
    uint64_t v8_6ffc = (v8_6ff0 - (0x42aa6049 / 0x2cadfc78) | 0x1b707cb9 madd (0x42aa6049 / 0x2cadfc78) & 0x1b707cb9 & ~ 0x51759a1e) + 0xee06192c;  /* 0x101716ffc */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101717024 */
    *(uint64_t *)(frame + 0x70) = ((v8_6ffc - v9_6ff8) != 0x53a09660 ? 1 : 0);  /* 0x101717028 */
    if (((v8_6ffc - v9_6ff8) != 0x53a09660 ) goto L_10171703c;  /* 0x101717038 */
    goto L_101716fa4;  /* 0x101717038 */
    *(uint64_t *)(frame + 0x180) = ((0x82488000 | (0x10807908 | ~ 0x19adffb26) & ~ 0xab6c84b5) == 0xc709f219 ? 1 : 0);  /* 0x101717094 */
    *(uint64_t *)(frame + 0x170) = 0x1;  /* 0x1017170e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x174)) + 0x1));  /* unresolved indirect jump */  /* 0x1017170f0 */
    *(uint64_t *)(frame + 0x150) = ((0x703642da | ~ 0xe7ad5cc + 0xe7ad5cc) + 0x1 | 0xa63e9f14 & 0xb63edf34 < 0xd1a2f5f3 ? 1 : 0);  /* 0x101717140 */
    *(uint64_t *)(frame + 0x140) = ((0x682712 | ~ (0x3d98bebb | ~ 0x1de1265b) & ~ 0x1d80261b & ~ 0x96eff127) & 0x4c79b752 == 0x85187850 ? 1 : 0);  /* 0x101717190 */
    uint64_t v14_7198 = *(uint64_t *)((*(uint64_t *)(frame + 0x144)) + ((0x682712 | ~ (0x3d98bebb | ~ 0x1de1265b) & ~ 0x1d80261b & ~ 0x96eff127) & 0x4c79b752 == 0x85187850 ? 1 : 0));  /* 0x101717198 */
    goto *(v14_7198);  /* unresolved indirect jump */  /* 0x1017171a0 */
}

// ---- 0x1017171a4..0x101717614 (284 insns) ----
uint64_t sub_1017171a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_7214;
    uint64_t t_72cc;
    uint64_t t_72dc;
    uint64_t v13_755c;
    uint64_t v15_7490;
    uint64_t v8_73a4;
    uint64_t v9_73a8;
    uint64_t v9_7518;
L_1017171a4:;
    *(uint64_t *)(frame + 0xb4) = 0x101c3f788;  /* 0x1017171d0 */
    uint64_t t_7214 = sub_1008fa980(a0, a1, a2, a3, a4, a5);  /* 0x101717214 */
    *(uint64_t *)(frame + 0xb0) = ((0x7c6cd563 & ~ (0xba6d1785 / 0xe9885774) / 0x7a8108b6) != 0x51038a43 ? 1 : 0);  /* 0x101717228 */
    *(uint64_t *)(frame + 0xa4) = 0x101c3f798;  /* 0x10171723c */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x101717240 */
    *(uint64_t *)(frame + 0x90) = 0x21978;  /* 0x101717258 */
    *(uint64_t *)(frame + 0x84) = 0x101c3f7a8;  /* 0x10171725c */
    *(uint64_t *)(frame + 0x74) = 0x101c3f7b8;  /* 0x101717268 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x10171726c */
    *(uint64_t *)(frame + 0x60) = 0x2197b;  /* 0x101717274 */
    *(uint64_t *)(frame + 0x54) = 0x101c3f7c8;  /* 0x101717288 */
    *(uint64_t *)(frame + 0x44) = 0x101c3f7d8;  /* 0x10171728c */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x101717290 */
    *(uint64_t *)(frame + 0x30) = 0x2197e;  /* 0x1017172a0 */
    *(uint64_t *)(frame + 0x24) = 0x101c3f7e8;  /* 0x1017172a4 */
    *(uint64_t *)(frame + 0x14) = 0x101c3f7f8;  /* 0x1017172b0 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1017172b4 */
    *(uint64_t *)(frame + 0x0) = 0x21976;  /* 0x1017172b8 */
    uint64_t t_72cc = sub_1008faaa0(t_7214, a1, a2, a3, a4, a5);  /* 0x1017172cc */
    uint64_t t_72dc = sub_1008fa994(t_72cc, a1, a2, a3, a4, a5);  /* 0x1017172dc */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x101717338 */
    goto L_10171734c;  /* dispatch[0] */  /* 0x101717348 */
    uint64_t v8_73a4 = (0x51eb7d2a / 0xe46328ef) + (0x51eb7d2a / 0xe46328ef) ^ 0x75ba677b - (0x51eb7d2a / 0xe46328ef) & ~ 0x75ba677b & 0xde8726fe;  /* 0x1017173a4 */
    uint64_t v9_73a8 = (0x51eb7d2a / 0xe46328ef) + (0x51eb7d2a / 0xe46328ef) ^ 0x75ba677b - (0x51eb7d2a / 0xe46328ef) & ~ 0x75ba677b & ~ 0xde8726fe;  /* 0x1017173a8 */
    *(uint64_t *)(frame + 0x80) = ((v8_73a4 | v9_73a8) / 0x995b79ba > 0xe8c7647e ? 1 : 0);  /* 0x1017173d0 */
    if (((v8_73a4 | v9_73a8) / 0x995b79ba > 0xe8c7647e ) goto L_101717590;  /* 0x1017173e0 */
    goto L_1017175a4;  /* 0x1017173e0 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x10171744c */
    uint64_t v15_7490 = (0x8dfd29da / 0xfb88f13d) ^ 0xd28f90eb + 0x545ae12d - 0xb4b64c0c - 0x545ae12d + (0x5c179a4f & ~ (0x8dfd29da / 0xfb88f13d) ^ 0xd28f90eb + 0x545ae12d - 0xb4b64c0c - 0x545ae12d ^ 0x5c179a4f - 0x5c179a4f);  /* 0x101717490 */
    *(uint64_t *)(frame + 0x40) = (v15_7490 > 0xa9a1de70 ? 1 : 0);  /* 0x10171749c */
    if ((v15_7490 > 0xa9a1de70 ) goto L_101717468;  /* 0x1017174ac */
    goto L_1017174b0;  /* 0x1017174ac */
    uint64_t v9_7518 = ((0x472aa6d7 & ~ 0x3861fefd - 0xc675ff01) + 0x3481ce6 - 0x6810e56d - 0x3481ce6 ^ 0xcf1b823f / 0xc2297af2 < 0x82c6e4b2 ? 1 : 0);  /* 0x101717518 */
    *(uint64_t *)(frame + 0x20) = v9_7518;  /* 0x10171751c */
    uint64_t v13_755c = ((0x6b74a28a / 0x8e19a96) * 0xc1041a2e & 0x27ad3e21 | (0x6b74a28a / 0x8e19a96) * 0xc1041a2e & ~ 0x27ad3e21 == 0xe1ca9e2e ? 1 : 0);  /* 0x10171755c */
    *(uint64_t *)(frame + 0x10) = v13_755c;  /* 0x101717560 */
    goto *(dispatch_101c3f7f8[v13_755c]);  /* table 101c3f7f8, 64 entries; first: 0x101717574, 0x101717538, 0x10171773c, 0x10171773c, 0x10171773c, 0x101717774 ... */  /* 0x101717570 */
    return t_72dc;  /* 0x10171758c */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x1017175a0 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x1017175fc */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x101717600 */
    goto L_101717590;  /* dispatch[1] */  /* 0x101717610 */
}

// ---- 0x101717614..0x101717a40 (267 insns) ----
uint64_t sub_101717614(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t t_768c;
    uint64_t t_76ac;
    uint64_t t_76c4;
    uint64_t t_76dc;
    uint64_t t_76f4;
    uint64_t t_7710;
    uint64_t t_771c;
    uint64_t v10_79c8;
    uint64_t v12_79bc;
    uint64_t v14_7a28;
    uint64_t v15_7940;
    uint64_t v8_77c4;
    uint64_t v8_78a0;
L_101717614:;
    *(uint64_t *)(frame + 0xc4) = 0x101c3f808;  /* 0x101717638 */
    uint64_t t_768c = sub_1008faae4(a0, a1, a2, a3, a4, a5);  /* 0x10171768c */
    *(uint64_t *)(frame + 0xb4) = 0x101c3f818;  /* 0x101717698 */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x1017176a4 */
    uint64_t t_76ac = sub_1008faaf4(t_768c, a1, a2, a3, a4, a5);  /* 0x1017176ac */
    *(uint64_t *)(frame + 0x94) = 0x101c3f828;  /* 0x1017176b8 */
    uint64_t t_76c4 = sub_1008fa9e4(t_76ac, a1, a2, a3, a4, a5);  /* 0x1017176c4 */
    *(uint64_t *)(frame + 0x64) = 0x101c3f848;  /* 0x1017176d0 */
    uint64_t t_76dc = sub_1008fa9c0(t_76c4, a1, a2, a3, a4, a5);  /* 0x1017176dc */
    *(uint64_t *)(frame + 0x34) = 0x101c3f868;  /* 0x1017176e8 */
    uint64_t t_76f4 = sub_1008faa68(t_76dc, a1, a2, a3, a4, a5);  /* 0x1017176f4 */
    *(uint64_t *)(frame + 0x10) = 0x1985;  /* 0x1017176f8 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1017176fc */
    *(uint64_t *)(frame + 0x0) = 0x1988;  /* 0x101717704 */
    uint64_t t_7710 = sub_1008fab14(t_76f4, a1, a2, a3, a4, a5);  /* 0x101717710 */
    uint64_t t_771c = sub_1008faabc(t_7710, a1, a2, a3, a4, a5);  /* 0x10171771c */
    *(uint64_t *)(frame + 0xb0) = ((0x36ce413c8929180d / 0xa4b7a259) < 0xd15cc54c ? 1 : 0);  /* 0x101717760 */
    if (((0x36ce413c8929180d / 0xa4b7a259) < 0xd15cc54c ) goto L_101717774;  /* 0x101717770 */
    goto L_10171773c;  /* 0x101717770 */
    uint64_t v8_77c4 = (0xd65a2850 & ~ 0x5ae2ff5) & 0x43875d3b | (0xd65a2850 & ~ 0x5ae2ff5) & ~ 0x43875d3b ^ 0x7c18d51f | ~ (0xd65a2850 & ~ 0x5ae2ff5) | ~ 0x3f9f8824;  /* 0x1017177c4 */
    *(uint64_t *)(frame + 0x90) = ((v8_77c4 - 0xb0f23f37) - 0x7042ced8 + 0xb0f23f37 & 0xf738c742 < 0xc1a64a58 ? 1 : 0);  /* 0x101717800 */
    if (((v8_77c4 - 0xb0f23f37) - 0x7042ced8 + 0xb0f23f37 & 0xf738c742 < 0xc1a64a58 ) goto L_10171783c;  /* 0x101717810 */
    goto L_101717828;  /* 0x101717810 */
    return t_771c;  /* 0x101717824 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101717838 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101717894 */
    *(uint64_t *)(frame + 0x80) = ((0xec69bf55 & ~ 0x2245510) | (0x2245510 & ~ 0xec69bf55) + 0x3fb11ad2 > 0x5053249e ? 1 : 0);  /* 0x101717898 */
    uint64_t v8_78a0 = *(uint64_t *)((*(uint64_t *)(frame + 0x84)) + ((0xec69bf55 & ~ 0x2245510) | (0x2245510 & ~ 0xec69bf55) + 0x3fb11ad2 > 0x5053249e ? 1 : 0));  /* 0x1017178a0 */
    goto *(v8_78a0);  /* unresolved indirect jump */  /* 0x1017178a8 */
    *(uint64_t *)(frame + 0x180) = 0x0;  /* 0x1017178e8 */
    uint64_t v15_7940 = (0x258549a1cf7401b0 / 0xb649337f) & 0x70a2b6cd | ~ (0x258549a1cf7401b0 / 0xb649337f) | 0x70a2b6cd + 0x4a001dd3 - 0xe4bf9bcc;  /* 0x101717940 */
    *(uint64_t *)(frame + 0x170) = ((v15_7940 - 0x4a001dd3) > 0xf6eb9d75 ? 1 : 0);  /* 0x101717950 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x174)) + ((v15_7940 - 0x4a001dd3) > 0xf6eb9d75 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101717960 */
    uint64_t v12_79bc = (0x12fc193f | ~ 0x151f590ac + 0x151f590ac) + 0x1 | ~ 0x3eaa6d74 * (0x12fc193f | ~ 0x151f590ac + 0x151f590ac) + 0x1 & ~ 0x3eaa6d74;  /* 0x1017179bc */
    uint64_t v10_79c8 = (0x12fc193f | ~ 0x151f590ac + 0x151f590ac) + 0x1 | 0x3eaa6d74 madd (0x12fc193f | ~ 0x151f590ac + 0x151f590ac) + 0x1 & 0x3eaa6d74;  /* 0x1017179c8 */
    *(uint64_t *)(frame + 0x150) = (v10_79c8 == 0x595a8c5f ? 1 : 0);  /* 0x1017179dc */
    uint64_t v14_7a28 = ((0xb97c95ec & ~ 0xc52b0663) | (0xc52b0663 & ~ 0xb97c95ec) ^ (0xb97c95ec & ~ 0x2fea7fa1) | (0x2fea7fa1 & ~ 0xb97c95ec) == 0x31fa0552 ? 1 : 0);  /* 0x101717a28 */
    *(uint64_t *)(frame + 0x140) = v14_7a28;  /* 0x101717a2c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + v14_7a28));  /* unresolved indirect jump */  /* 0x101717a3c */
}

// ---- 0x101717a40..0x101717de0 (232 insns) ----
uint64_t sub_101717a40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_7a6c;
    uint64_t t_7aa8;
    uint64_t t_7b30;
    uint64_t v16_7c9c;
    uint64_t v8_7d24;
    uint64_t v8_7d50;
L_101717a40:;
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x101717a64 */
    uint64_t t_7a6c = sub_1008fab24(a0, a1, a2, a3, a4, a5);  /* 0x101717a6c */
    *(uint64_t *)(frame + 0xa4) = 0x101c3f888;  /* 0x101717a80 */
    *(uint64_t *)(frame + 0x94) = 0x101c3f898;  /* 0x101717a84 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x101717a88 */
    *(uint64_t *)(frame + 0x80) = 0x1997;  /* 0x101717a98 */
    *(uint64_t *)(frame + 0x74) = 0x101c3f8a8;  /* 0x101717a9c */
    uint64_t t_7aa8 = sub_1008fa96c(t_7a6c, a1, a2, a3, a4, a5);  /* 0x101717aa8 */
    *(uint64_t *)(frame + 0x44) = 0x101c3f8c8;  /* 0x101717abc */
    *(uint64_t *)(frame + 0x34) = 0x101c3f8d8;  /* 0x101717ac0 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x101717ac4 */
    *(uint64_t *)(frame + 0x20) = 0x1995;  /* 0x101717acc */
    *(uint64_t *)(frame + 0x10) = 0x1998;  /* 0x101717ad4 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x101717af8 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x101717afc */
    *(uint64_t *)(frame + 0x0) = 0x199b;  /* 0x101717b14 */
    uint64_t t_7b30 = sub_1008faa50(t_7aa8, a1, a2, a3, a4, a5);  /* 0x101717b30 */
    *(uint64_t *)(frame + 0xa0) = 0x2ba53925e;  /* 0x101717b34 */
    goto *(dispatch_101c3f888[0x2ba53925e]);  /* table 101c3f888, 64 entries; first: 0x101717b48, 0x101717b5c, 0x101717bd4, 0x101717b5c, 0x101717c60, 0x101717c60 ... */  /* 0x101717b44 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101717b58 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101717bbc */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x101717bc0 */
    goto L_101717bd4;  /* dispatch[0] */  /* 0x101717bd0 */
    *(uint64_t *)(frame + 0x70) = ((0xffffffffdc20f30b & ~ 0xffffffff663efb16) != 0x8a6f6fb8 ? 1 : 0);  /* 0x101717c4c */
    uint64_t v16_7c9c = (0x675149b4 & ~ 0x2b08c080) | (0x2b08c080 & ~ 0x675149b4) ^ (0x675149b4 & ~ 0x96842049) | (0x96842049 & ~ 0x675149b4) | ~ (0x2b08c080 | ~ 0x96842049);  /* 0x101717c9c */
    *(uint64_t *)(frame + 0x60) = ((v16_7c9c | 0xf4905d50) > 0xc152083d ? 1 : 0);  /* 0x101717cac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x64)) + ((v16_7c9c | 0xf4905d50) > 0xc152083d ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101717cbc */
    uint64_t v8_7d24 = (0xb4c76d36 & ~ (0x20113b70fef7ef8e & ~ 0x20113b70a4f1ed0e) + 0xf9b52225) | (0x20113b70fef7ef8e & ~ 0x20113b70a4f1ed0e) + 0xf9b52225 & ~ 0xb4c76d36;  /* 0x101717d24 */
    uint64_t v8_7d50 = ((v8_7d24 ^ 0x1eb3d80a) | ~ (0x20113b70fef7ef8e & ~ 0x20113b70a4f1ed0e) + 0xf9b52225 | ~ 0xaa74b53c != 0xa4c8e5e6 ? 1 : 0);  /* 0x101717d50 */
    *(uint64_t *)(frame + 0x40) = v8_7d50;  /* 0x101717d54 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x101717db8 */
    goto L_101717d84;  /* dispatch[0] */  /* 0x101717dc8 */
    return *(uint64_t *)((*(uint64_t *)(frame + 0x64)) + ((v16_7c9c | 0xf4905d50) > 0xc152083d ? 1 : 0));  /* 0x101717ddc */
}

// ---- 0x101717de0..0x101718048 (154 insns) ----
uint64_t sub_101717de0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_7e3c;
    uint64_t t_7e54;
    uint64_t v14_7ffc;
    uint64_t v14_8030;
    uint64_t v15_7ff0;
L_101717de0:;
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x101717df8 */
    *(uint64_t *)(frame + 0x80) = 0x219a0;  /* 0x101717e04 */
    *(uint64_t *)(frame + 0x70) = 0x219a1;  /* 0x101717e0c */
    *(uint64_t *)(frame + 0x64) = 0x101c3f8e8;  /* 0x101717e18 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x101717e24 */
    *(uint64_t *)(frame + 0x54) = 0x101c3f8f8;  /* 0x101717e28 */
    *(uint64_t *)(frame + 0x40) = 0x219a4;  /* 0x101717e30 */
    uint64_t t_7e3c = sub_1008faa68(a0, a1, a2, a3, a4, a5);  /* 0x101717e3c */
    *(uint64_t *)(frame + 0x24) = 0x101c3f918;  /* 0x101717e48 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x101717e4c */
    uint64_t t_7e54 = sub_1008fa9a0(t_7e3c, a1, a2, a3, a4, a5);  /* 0x101717e54 */
    *(uint64_t *)(frame + 0x0) = 0x219a5;  /* 0x101717e60 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101717e74 */
    *(uint64_t *)(frame + 0x60) = ((0xa3ff8d91 | ~ 0x47c8a86d + 0x47c8a86d) + 0x1 + 0x5b47df7d | 0x86d2a2bf == 0x15361684 ? 1 : 0);  /* 0x101717ed8 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x101717f34 */
    goto L_101717ef8;  /* dispatch[0] */  /* 0x101717f44 */
    *(uint64_t *)(frame + 0x30) = ((0xffdf7bff & ~ 0x94041387) & 0x6667487a | ~ (0xffdf7bff & ~ 0x94041387) | ~ 0x9998b501 < 0x353d255 ? 1 : 0);  /* 0x101717fb8 */
    uint64_t v15_7ff0 = (0x6986ee53 & ~ 0x7edc8768) | (0x7edc8768 & ~ 0x6986ee53) & ~ 0x3f3df245 * (0x3f3df245 & ~ (0x6986ee53 & ~ 0x7edc8768) | (0x7edc8768 & ~ 0x6986ee53));  /* 0x101717ff0 */
    uint64_t v14_7ffc = (0x6986ee53 & ~ 0x7edc8768) | (0x7edc8768 & ~ 0x6986ee53) | 0x3f3df245 madd (0x6986ee53 & ~ 0x7edc8768) | (0x7edc8768 & ~ 0x6986ee53) & 0x3f3df245;  /* 0x101717ffc */
    *(uint64_t *)(frame + 0x20) = ((v14_7ffc ^ 0xd761ef1) | 0x4a83bb18 madd (v14_7ffc ^ 0xd761ef1) & 0x4a83bb18 != 0x31c76364 ? 1 : 0);  /* 0x101718028 */
    uint64_t v14_8030 = dispatch_table_101c3f918[((v14_7ffc ^ 0xd761ef1) | 0x4a83bb18 madd (v14_7ffc ^ 0xd761ef1) & 0x4a83bb18 != 0x31c76364 ? 1 : 0)];  /* 0x101718030 */
    goto *(v14_8030);  /* unresolved indirect jump */  /* 0x101718038 */
    return 0;  /* 0x101718044 */
}

// ---- 0x101718048..0x1017182d4 (163 insns) ----
uint64_t sub_101718048(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_808c;
    uint64_t t_80b4;
    uint64_t t_80f8;
    uint64_t v10_820c;
    uint64_t v15_8184;
    uint64_t v8_8218;
    uint64_t v8_82b8;
L_101718048:;
    *(uint64_t *)(frame + 0x84) = 0x101c3f928;  /* 0x101718064 */
    uint64_t t_808c = sub_1008fa980(a0, a1, a2, a3, a4, a5);  /* 0x10171808c */
    uint64_t t_80b4 = sub_1008faa50(t_808c, a1, a2, a3, a4, a5);  /* 0x1017180b4 */
    *(uint64_t *)(frame + 0x80) = (0x10c13c28a & ~ 0x1e59744a6) | 0x689769e3;  /* 0x1017180b8 */
    *(uint64_t *)(frame + 0x74) = 0x101c3f938;  /* 0x1017180c4 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x1017180d0 */
    *(uint64_t *)(frame + 0x60) = 0x219ab;  /* 0x1017180e0 */
    *(uint64_t *)(frame + 0x54) = 0x101c3f948;  /* 0x1017180ec */
    uint64_t t_80f8 = sub_1008faa68(t_80b4, a1, a2, a3, a4, a5);  /* 0x1017180f8 */
    *(uint64_t *)(frame + 0x30) = 0x219ae;  /* 0x101718100 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x101718104 */
    *(uint64_t *)(frame + 0x20) = 0x219af;  /* 0x10171810c */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x101718120 */
    *(uint64_t *)(frame + 0x10) = 0x219a9;  /* 0x101718124 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x101718128 */
    *(uint64_t *)(frame + 0x0) = 0x219ac;  /* 0x101718130 */
    uint64_t v15_8184 = (0xc768722a & ~ 0xd977fadb) | (0xd977fadb & ~ 0xc768722a) ^ (0xc768722a & ~ 0x7959136d) | (0x7959136d & ~ 0xc768722a) | ~ (0xd977fadb | ~ 0x7959136d);  /* 0x101718184 */
    *(uint64_t *)(frame + 0x70) = ((v15_8184 ^ 0x61de42c3) * 0xb6f0ea0f < 0x95b98dcf ? 1 : 0);  /* 0x101718198 */
    if (((v15_8184 ^ 0x61de42c3) * 0xb6f0ea0f < 0x95b98dcf ) goto L_1017181ac;  /* 0x1017181a8 */
    goto L_101718154;  /* 0x1017181a8 */
    uint64_t v10_820c = (0xd8bfd138f676a0b8 / 0x7a3cb4b7) | 0x2cf7c8e1 madd (0xd8bfd138f676a0b8 / 0x7a3cb4b7) & 0x1 | ~ 0xa421797e * (0xd8bfd138f676a0b8 / 0x7a3cb4b7) | 0x2cf7c8e1 madd (0xd8bfd138f676a0b8 / 0x7a3cb4b7) & 0x1 & ~ 0xa421797e;  /* 0x10171820c */
    uint64_t v8_8218 = (0xd8bfd138f676a0b8 / 0x7a3cb4b7) | 0x2cf7c8e1 madd (0xd8bfd138f676a0b8 / 0x7a3cb4b7) & 0x1 | 0xa421797e madd (0xd8bfd138f676a0b8 / 0x7a3cb4b7) | 0x2cf7c8e1 madd (0xd8bfd138f676a0b8 / 0x7a3cb4b7) & 0x1 & 0xa421797e;  /* 0x101718218 */
    *(uint64_t *)(frame + 0x50) = (v8_8218 != 0xb1e8d8dd ? 1 : 0);  /* 0x10171822c */
    if ((v8_8218 != 0xb1e8d8dd ) goto L_101718254;  /* 0x10171823c */
    goto L_101718240;  /* 0x10171823c */
    _dispatch_once(0x10207b240, 0x101931920, a2);  /* 0x101718250 */
    _dispatch_once(0x10207b240, 0x101931920, a2);  /* 0x1017182ac */
    *(uint64_t *)(frame + 0x40) = ((0x8461db40 & ~ 0x1824e1653) | ~ (0x8461db40 | ~ 0x1824e1653) == 0xc3933c97 ? 1 : 0);  /* 0x1017182b0 */
    uint64_t v8_82b8 = *(uint64_t *)((*(uint64_t *)(frame + 0x44)) + ((0x8461db40 & ~ 0x1824e1653) | ~ (0x8461db40 | ~ 0x1824e1653) == 0xc3933c97 ? 1 : 0));  /* 0x1017182b8 */
    goto *(v8_82b8);  /* unresolved indirect jump */  /* 0x1017182c0 */
    return 0;  /* 0x1017182d0 */
}

// ---- 0x1017182d4..0x101718728 (277 insns) ----
uint64_t sub_1017182d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t t_8344;
    uint64_t t_8350;
    uint64_t t_83bc;
    uint64_t t_83d4;
    uint64_t t_83ec;
    uint64_t v14_859c;
    uint64_t v14_871c;
    uint64_t v8_8610;
    uint64_t v9_8528;
L_1017182d4:;
    *(uint64_t *)(frame + 0xe4) = 0x101c3f968;  /* 0x1017182fc */
    uint64_t t_8344 = sub_1008fa980(a0, a1, a2, a3, a4, a5);  /* 0x101718344 */
    uint64_t t_8350 = sub_1008faa50(t_8344, a1, a2, a3, a4, a5);  /* 0x101718350 */
    *(uint64_t *)(frame + 0xe0) = 0xdfe54a1d9f0497d9 & ~ 0xdfe54a1d68d7283f;  /* 0x101718354 */
    *(uint64_t *)(frame + 0xd4) = 0x101c3f978;  /* 0x101718368 */
    *(uint64_t *)(frame + 0xc4) = 0x101a2a2e0;  /* 0x10171836c */
    *(uint64_t *)(frame + 0xc0) = 0x219b4;  /* 0x101718384 */
    *(uint64_t *)(frame + 0xb4) = 0x101c3f988;  /* 0x101718388 */
    *(uint64_t *)(frame + 0xa4) = 0x101c3f998;  /* 0x101718394 */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x101718398 */
    *(uint64_t *)(frame + 0x90) = 0x219b7;  /* 0x1017183a4 */
    *(uint64_t *)(frame + 0x84) = 0x101c3f9a8;  /* 0x1017183b0 */
    uint64_t t_83bc = sub_1008fa9ac(t_8350, a1, a2, a3, a4, a5);  /* 0x1017183bc */
    *(uint64_t *)(frame + 0x54) = 0x101c3f9c8;  /* 0x1017183c8 */
    uint64_t t_83d4 = sub_1008faa68(t_83bc, a1, a2, a3, a4, a5);  /* 0x1017183d4 */
    *(uint64_t *)(frame + 0x30) = 0x219b2;  /* 0x1017183d8 */
    uint64_t t_83ec = sub_1008faac8(t_83d4, a1, a2, a3, a4, a5);  /* 0x1017183ec */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1017183f0 */
    *(uint64_t *)(frame + 0x0) = 0x219bb;  /* 0x1017183fc */
    *(uint64_t *)(frame + 0xd0) = ((0x14345cb0c & ~ 0x404bba4f - 0x246543c4f) / 0xe76aa569 != 0xf47cf2fc ? 1 : 0);  /* 0x10171844c */
    if (((0x14345cb0c & ~ 0x404bba4f - 0x246543c4f) / 0xe76aa569 != 0xf47cf2fc ) goto L_101718460;  /* 0x10171845c */
    goto L_101718418;  /* 0x10171845c */
    *(uint64_t *)(frame + 0xb0) = ((0x86e7dbcf & ~ 0xb9edac80) - (0xb9edac80 & ~ 0x86e7dbcf) != 0x57035f59 ? 1 : 0);  /* 0x1017184d0 */
    if (((0x86e7dbcf & ~ 0xb9edac80) - (0xb9edac80 & ~ 0x86e7dbcf) != 0x57035f59 ) goto L_1017185e0;  /* 0x1017184e0 */
    goto L_1017185cc;  /* 0x1017184e0 */
    uint64_t v9_8528 = (0xffffffffed3a87fa & ~ 0xc70dcd94) << 0x1 - 0xffffffff2a374a6e ^ 0x4e0228a + (0xffffffffed3a87fa & ~ 0xc70dcd94) << 0x1 - 0xffffffff2a374a6e & 0x4e0228a;  /* 0x101718528 */
    *(uint64_t *)(frame + 0x50) = ((v9_8528 / 0xb62f308e) == 0x75b3e5b2 ? 1 : 0);  /* 0x10171854c */
    uint64_t v14_859c = ((0xe504b0ff / 0x85122823) | 0x7115b9d4 madd (0xe504b0ff / 0x85122823) & 0x7115b9d4 / 0xf7b2693 ^ 0xcfa3bb6 > 0xc03a9153 ? 1 : 0);  /* 0x10171859c */
    *(uint64_t *)(frame + 0x40) = v14_859c;  /* 0x1017185a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x44)) + v14_859c));  /* unresolved indirect jump */  /* 0x1017185b0 */
    return t_83ec;  /* 0x1017185c8 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x1017185dc */
    /* 0x1017185f8: eon w8, w8, w9 */
    uint64_t v8_8610 = (0x57b7a3bc & ~ 0xb3d8dd89) | ~ 0xf3ddff9d - 0x39de9fb8 & 0x626c2a95 | ~ (0x57b7a3bc & ~ 0xb3d8dd89) | ~ 0xf3ddff9d - 0x39de9fb8 | 0x626c2a95;  /* 0x101718610 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101718634 */
    *(uint64_t *)(frame + 0xa0) = (v8_8610 == 0xb4588913 ? 1 : 0);  /* 0x101718638 */
    if ((v8_8610 == 0xb4588913 ) goto L_1017185cc;  /* 0x101718648 */
    goto L_10171864c;  /* 0x101718648 */
    *(uint64_t *)(frame + 0x1b0) = 0x0;  /* 0x1017186bc */
    *(uint64_t *)(frame + 0x1a0) = ((0x8010324c / 0x14d5d40d) | 0xea6f4184 madd (0x8010324c / 0x14d5d40d) & 0xea6f4184 / 0xd335d0c0 < 0x58d34dbe ? 1 : 0);  /* 0x101718714 */
    uint64_t v14_871c = *(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + ((0x8010324c / 0x14d5d40d) | 0xea6f4184 madd (0x8010324c / 0x14d5d40d) & 0xea6f4184 / 0xd335d0c0 < 0x58d34dbe ? 1 : 0));  /* 0x10171871c */
    goto *(v14_871c);  /* unresolved indirect jump */  /* 0x101718724 */
}

// ---- 0x101718728..0x1017189b4 (163 insns) ----
uint64_t sub_101718728(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_877c;
    uint64_t t_87a4;
    uint64_t v15_8870;
    uint64_t v15_8890;
    uint64_t v16_886c;
    uint64_t v8_8948;
    uint64_t v8_8994;
L_101718728:;
    *(uint64_t *)(frame + 0x84) = 0x101c3f9e8;  /* 0x101718748 */
    uint64_t t_877c = sub_1008fa980(a0, a1, a2, a3, a4, a5);  /* 0x10171877c */
    uint64_t t_87a4 = sub_1008faa50(t_877c, a1, a2, a3, a4, a5);  /* 0x1017187a4 */
    *(uint64_t *)(frame + 0x80) = 0xb1426ec6273f53df;  /* 0x1017187a8 */
    *(uint64_t *)(frame + 0x74) = 0x101c3f9f8;  /* 0x1017187b4 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x1017187c0 */
    *(uint64_t *)(frame + 0x60) = 0x219c3;  /* 0x1017187d0 */
    *(uint64_t *)(frame + 0x54) = 0x101c3fa08;  /* 0x1017187dc */
    *(uint64_t *)(frame + 0x44) = 0x101c3fa18;  /* 0x1017187e8 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1017187ec */
    *(uint64_t *)(frame + 0x30) = 0x219c6;  /* 0x1017187f4 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1017187f8 */
    *(uint64_t *)(frame + 0x20) = 0x219c7;  /* 0x101718800 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x10171881c */
    *(uint64_t *)(frame + 0x10) = 0x219c1;  /* 0x101718820 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x101718824 */
    *(uint64_t *)(frame + 0x0) = 0x219c4;  /* 0x10171882c */
    uint64_t v16_886c = (0xa5b56046 & ~ 0xc335f25c) | (0xc335f25c & ~ 0xa5b56046) ^ (0xa5b56046 & ~ 0x302c20d) | (0x302c20d & ~ 0xa5b56046) ^ 0xb6587101;  /* 0x10171886c */
    uint64_t v15_8870 = (0xa5b56046 & ~ 0xc335f25c) | (0xc335f25c & ~ 0xa5b56046) ^ (0xa5b56046 & ~ 0x302c20d) | (0x302c20d & ~ 0xa5b56046) & ~ 0xb6587101;  /* 0x101718870 */
    uint64_t v15_8890 = ((v15_8870 << 0x1) - v16_886c * 0x11668e6 + 0x717c2e49 - (v15_8870 << 0x1) - v16_886c * 0x11668e6 & 0x717c2e49 != 0x63aa7323 ? 1 : 0);  /* 0x101718890 */
    *(uint64_t *)(frame + 0x70) = v15_8890;  /* 0x101718894 */
    goto *(dispatch_101c3f9f8[v15_8890]);  /* table 101c3f9f8, 64 entries; first: 0x101718848, 0x1017188a8, 0x101718914, 0x101718900, 0x1017189a0, 0x101718900 ... */  /* 0x1017188a4 */
    *(uint64_t *)(frame + 0x50) = ((0xf252623d & ~ 0x49b7b7bf) & 0x40840040 == 0x26fdf8a1 ? 1 : 0);  /* 0x1017188ec */
    if (((0xf252623d & ~ 0x49b7b7bf) & 0x40840040 == 0x26fdf8a1 ) goto L_101718900;  /* 0x1017188fc */
    goto L_101718914;  /* 0x1017188fc */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101718910 */
    uint64_t v8_8948 = (0x9969e893 & ~ 0x35b3c44e) | (0x35b3c44e & ~ 0x9969e893) ^ (0x9969e893 & ~ 0xbd82a9bb) | (0xbd82a9bb & ~ 0x9969e893) & 0x2b540a5;  /* 0x101718948 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101718988 */
    *(uint64_t *)(frame + 0x40) = ((v8_8948 * 0xaf3a1340) + (0x2e4a31f5 & ~ (v8_8948 * 0xaf3a1340) ^ 0x2e4a31f5 - 0x2e4a31f5) > 0xf3a6d991 ? 1 : 0);  /* 0x10171898c */
    uint64_t v8_8994 = dispatch_table_101c3fa18[((v8_8948 * 0xaf3a1340) + (0x2e4a31f5 & ~ (v8_8948 * 0xaf3a1340) ^ 0x2e4a31f5 - 0x2e4a31f5) > 0xf3a6d991 ? 1 : 0)];  /* 0x101718994 */
    goto *(v8_8994);  /* unresolved indirect jump */  /* 0x10171899c */
    return 0;  /* 0x1017189b0 */
}

// ---- 0x1017189b4..0x101718ca4 (188 insns) ----
uint64_t sub_1017189b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_89e4;
    uint64_t t_8a0c;
    uint64_t v10_8b9c;
    uint64_t v12_8b90;
    uint64_t v14_8bfc;
    uint64_t v14_8c74;
    uint64_t v15_8c70;
    uint64_t v16_8afc;
    uint64_t v16_8b0c;
L_1017189b4:;
    *(uint64_t *)(frame + 0xb4) = 0x101c3fa28;  /* 0x1017189d0 */
    uint64_t t_89e4 = sub_1008fab78(a0, a1, a2, a3, a4, a5);  /* 0x1017189e4 */
    uint64_t t_8a0c = sub_1008faa1c(t_89e4, a1, a2, a3, a4, a5);  /* 0x101718a0c */
    *(uint64_t *)(frame + 0xa4) = 0x101c3fa38;  /* 0x101718a18 */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x101718a24 */
    *(uint64_t *)(frame + 0x90) = 0x219cc;  /* 0x101718a34 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x101718a38 */
    *(uint64_t *)(frame + 0x80) = 0x219cd;  /* 0x101718a40 */
    *(uint64_t *)(frame + 0x74) = 0x101c3fa48;  /* 0x101718a4c */
    *(uint64_t *)(frame + 0x64) = 0x101c3fa58;  /* 0x101718a58 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x101718a5c */
    *(uint64_t *)(frame + 0x50) = 0x219d0;  /* 0x101718a64 */
    *(uint64_t *)(frame + 0x44) = 0x101c3fa68;  /* 0x101718a70 */
    *(uint64_t *)(frame + 0x34) = 0x101c3fa78;  /* 0x101718a7c */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x101718a88 */
    *(uint64_t *)(frame + 0x20) = 0x219ca;  /* 0x101718a8c */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x101718aa0 */
    *(uint64_t *)(frame + 0x10) = 0x219ce;  /* 0x101718aa8 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x101718ab0 */
    *(uint64_t *)(frame + 0x0) = 0x219d1;  /* 0x101718ab4 */
    uint64_t v16_8afc = (0x723f8b5c & ~ (0x51b40ac6 & ~ 0x70a96e86) - (0x70a96e86 & ~ 0x51b40ac6) * 0x6f3dd247) | (0x51b40ac6 & ~ 0x70a96e86) - (0x70a96e86 & ~ 0x51b40ac6) * 0x6f3dd247 & ~ 0x723f8b5c;  /* 0x101718afc */
    uint64_t v16_8b0c = (v16_8afc ^ (0x723f8b5c & ~ 0x9d4946d3) | (0x9d4946d3 & ~ 0x723f8b5c)) | ~ (0x51b40ac6 & ~ 0x70a96e86) - (0x70a96e86 & ~ 0x51b40ac6) * 0x6f3dd247 | ~ 0x9d4946d3;  /* 0x101718b0c */
    *(uint64_t *)(frame + 0xa0) = ((v16_8b0c | 0xc56269d9) != 0xea6737c3 ? 1 : 0);  /* 0x101718b1c */
    if (((v16_8b0c | 0xc56269d9) != 0xea6737c3 ) goto L_101718b30;  /* 0x101718b2c */
    goto L_101718ad0;  /* 0x101718b2c */
    _dispatch_once(0x10207b270, 0x101931c38, 0x9d4946d3 & ~ 0x723f8b5c);  /* 0x101718b40 */
    uint64_t v12_8b90 = (0x1107df55 / 0x2335649d) + 0x4be93b94 & 0x72c4b6d4 & ~ 0xd20466cd * (0xd20466cd & ~ (0x1107df55 / 0x2335649d) + 0x4be93b94 & 0x72c4b6d4);  /* 0x101718b90 */
    uint64_t v10_8b9c = (0x1107df55 / 0x2335649d) + 0x4be93b94 & 0x72c4b6d4 | 0xd20466cd madd (0x1107df55 / 0x2335649d) + 0x4be93b94 & 0x72c4b6d4 & 0xd20466cd;  /* 0x101718b9c */
    *(uint64_t *)(frame + 0x70) = (v10_8b9c > 0x5bfb1cb2 ? 1 : 0);  /* 0x101718bb0 */
    uint64_t v14_8bfc = (0x2defdfbe / 0x7c4205ae) | 0x9eb447db madd (0x2defdfbe / 0x7c4205ae) & 0x9eb447db ^ 0x6e440683 + 0xb0e24f80 - (0xb0e24f80 & (0x2defdfbe / 0x7c4205ae) | 0x9eb447db madd (0x2defdfbe / 0x7c4205ae) & 0x9eb447db ^ 0x6e440683);  /* 0x101718bfc */
    *(uint64_t *)(frame + 0x60) = (v14_8bfc > 0xcd92b3bf ? 1 : 0);  /* 0x101718c08 */
    if ((v14_8bfc > 0xcd92b3bf ) goto L_101718c1c;  /* 0x101718c18 */
    goto L_101718bcc;  /* 0x101718c18 */
    *(uint64_t *)(frame + 0x40) = 0;  /* 0x101718c34 */
    uint64_t v15_8c70 = (0xffdddfee & ~ 0xa2bfe4f5 - 0x15d401b09) ^ 0xbd4d139b + (0xffdddfee & ~ 0xa2bfe4f5 - 0x15d401b09) & 0xbd4d139b & 0xb1e30425;  /* 0x101718c70 */
    uint64_t v14_8c74 = (0xffdddfee & ~ 0xa2bfe4f5 - 0x15d401b09) ^ 0xbd4d139b + (0xffdddfee & ~ 0xa2bfe4f5 - 0x15d401b09) & 0xbd4d139b ^ 0xb1e30425;  /* 0x101718c74 */
    *(uint64_t *)(frame + 0x30) = ((v14_8c74 + v15_8c70) < 0xaa293fe8 ? 1 : 0);  /* 0x101718c84 */
    if (((v14_8c74 + v15_8c70) < 0xaa293fe8 ) goto L_101718c98;  /* 0x101718c94 */
    goto L_101718c48;  /* 0x101718c94 */
    return 0;  /* 0x101718ca0 */
}

// ---- 0x101718ca4..0x101718fc0 (199 insns) ----
uint64_t sub_101718ca4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_8ce8;
    uint64_t t_8d44;
    uint64_t t_8d48;
    uint64_t v14_8fa0;
    uint64_t v15_8db0;
    uint64_t v16_8da4;
    uint64_t v8_8e98;
L_101718ca4:;
    *(uint64_t *)(frame + 0xb4) = 0x101c3fa88;  /* 0x101718cc8 */
    *(uint64_t *)(frame + 0xa4) = 0x101c3fa98;  /* 0x101718cd4 */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x101718ce0 */
    uint64_t t_8ce8 = sub_1008faa2c(a0, a1, a2, a3, a4, a5);  /* 0x101718ce8 */
    *(uint64_t *)(frame + 0x84) = 0x101c3faa8;  /* 0x101718cf4 */
    *(uint64_t *)(frame + 0x74) = 0x101c3fab8;  /* 0x101718d00 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x101718d04 */
    *(uint64_t *)(frame + 0x60) = 0x19db;  /* 0x101718d14 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x101718d20 */
    *(uint64_t *)(frame + 0x50) = 0x19dc;  /* 0x101718d30 */
    *(uint64_t *)(frame + 0x44) = 0x101c3fac8;  /* 0x101718d34 */
    *(uint64_t *)(frame + 0x34) = 0x101c3fad8;  /* 0x101718d40 */
    uint64_t t_8d44 = sub_1008fab30(t_8ce8, a1, a2, a3, a4, a5);  /* 0x101718d44 */
    uint64_t t_8d48 = sub_1008fa9f8(t_8d44, a1, a2, a3, a4, a5);  /* 0x101718d48 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x101718d4c */
    *(uint64_t *)(frame + 0x0) = 0x19dd;  /* 0x101718d58 */
    *(uint64_t *)(frame + 0xb0) = 0;  /* 0x101718d70 */
    uint64_t v16_8da4 = (0xfafdbf7f & ~ 0xf0f98d28) & ~ 0xb3110948 - (0xb3110948 & ~ (0xfafdbf7f & ~ 0xf0f98d28)) / 0x255fbc12 | ~ 0xe48f6110 * (0xfafdbf7f & ~ 0xf0f98d28) & ~ 0xb3110948 - (0xb3110948 & ~ (0xfafdbf7f & ~ 0xf0f98d28)) / 0x255fbc12 & ~ 0xe48f6110;  /* 0x101718da4 */
    uint64_t v15_8db0 = (0xfafdbf7f & ~ 0xf0f98d28) & ~ 0xb3110948 - (0xb3110948 & ~ (0xfafdbf7f & ~ 0xf0f98d28)) / 0x255fbc12 | 0xe48f6110 madd (0xfafdbf7f & ~ 0xf0f98d28) & ~ 0xb3110948 - (0xb3110948 & ~ (0xfafdbf7f & ~ 0xf0f98d28)) / 0x255fbc12 & 0xe48f6110;  /* 0x101718db0 */
    *(uint64_t *)(frame + 0xa0) = (v15_8db0 != 0x56b63918 ? 1 : 0);  /* 0x101718dbc */
    if ((v15_8db0 != 0x56b63918 ) goto L_101718dd0;  /* 0x101718dcc */
    goto L_101718d74;  /* 0x101718dcc */
    *(uint64_t *)(frame + 0x80) = ((0xffffffffbc5ad91d / 0xd8ed51ce) / 0xa3b4f2ef > 0xdeb01230 ? 1 : 0);  /* 0x101718e1c */
    if (((0xffffffffbc5ad91d / 0xd8ed51ce) / 0xa3b4f2ef > 0xdeb01230 ) goto L_101718e30;  /* 0x101718e2c */
    goto L_101718e44;  /* 0x101718e2c */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101718e40 */
    /* 0x101718e8c: eon w8, w8, w20 */
    uint64_t v8_8e98 = (0xcd229af6 | ~ 0xa35ad8865e2729cf) & ~ (0xcd229af6 & ~ 0xa35ad8865e2729cf) + (0xba8a45a5 & ~ (0xcd229af6 | ~ 0xa35ad8865e2729cf) & ~ (0xcd229af6 & ~ 0xa35ad8865e2729cf) - 0xba8a45a5);  /* 0x101718e98 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101718ebc */
    *(uint64_t *)(frame + 0x70) = (v8_8e98 > 0xae441e93 ? 1 : 0);  /* 0x101718ec0 */
    if ((v8_8e98 > 0xae441e93 ) goto L_101718e30;  /* 0x101718ed0 */
    goto L_101718ed4;  /* 0x101718ed0 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x101718f4c */
    *(uint64_t *)(frame + 0x30) = ((0x48b03214 & ~ 0xbcf83877b5e00a20) | (0xbcf83877b5e00a20 & ~ 0x48b03214) / 0xb7fc1c54 == 0xe5dfccdf ? 1 : 0);  /* 0x101718f98 */
    uint64_t v14_8fa0 = dispatch_table_101c3fad8[((0x48b03214 & ~ 0xbcf83877b5e00a20) | (0xbcf83877b5e00a20 & ~ 0x48b03214) / 0xb7fc1c54 == 0xe5dfccdf ? 1 : 0)];  /* 0x101718fa0 */
    goto *(v14_8fa0);  /* unresolved indirect jump */  /* 0x101718fa8 */
    return 0;  /* 0x101718fbc */
}

// ---- 0x101718fc0..0x1017192ec (203 insns) ----
uint64_t sub_101718fc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_9058;
    uint64_t t_9074;
    uint64_t t_909c;
    uint64_t t_90b0;
    uint64_t t_90b8;
    uint64_t v15_90fc;
    uint64_t v8_91cc;
L_101718fc0:;
    *(uint64_t *)(frame + 0x84) = 0x101c3fae8;  /* 0x101718fe4 */
    *(uint64_t *)(frame + 0x80) = ((0x841c94b6 & ~ 0x7dfa35a0) - (0x7dfa35a0 & ~ 0x841c94b6) + 0xbb982d77 & 0xb8e433b0 < 0x9b7d53eb ? 1 : 0);  /* 0x101719038 */
    *(uint64_t *)(frame + 0x74) = 0x101c3faf8;  /* 0x101719044 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x101719050 */
    uint64_t t_9058 = sub_1008faa2c(a0, a1, a2, a3, a4, a5);  /* 0x101719058 */
    *(uint64_t *)(frame + 0x54) = 0x101c3fb08;  /* 0x101719064 */
    *(uint64_t *)(frame + 0x44) = 0x101c3fb18;  /* 0x101719070 */
    uint64_t t_9074 = sub_1008faa08(t_9058, a1, a2, a3, a4, a5);  /* 0x101719074 */
    *(uint64_t *)(frame + 0x24) = 0x101c3fb28;  /* 0x101719080 */
    *(uint64_t *)(frame + 0x14) = 0x101c3fb38;  /* 0x10171908c */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x101719090 */
    *(uint64_t *)(frame + 0x0) = 0x19ea;  /* 0x101719098 */
    uint64_t t_909c = sub_1008fab30(t_9074, a1, a2, a3, a4, a5);  /* 0x10171909c */
    uint64_t t_90b0 = sub_1008fa9f8(t_909c, a1, a2, a3, a4, a5);  /* 0x1017190b0 */
    uint64_t t_90b8 = sub_1008fa994(t_90b0, a1, a2, a3, a4, a5);  /* 0x1017190b8 */
    uint64_t v15_90fc = (0x5d9405f5b881d998 & ~ 0xf1859fc8) - (0xf1859fc8 & ~ 0x5d9405f5b881d998) + (0xe40b91b9 & ~ (0x5d9405f5b881d998 & ~ 0xf1859fc8) - (0xf1859fc8 & ~ 0x5d9405f5b881d998) ^ 0xe40b91b9 - 0xe40b91b9);  /* 0x1017190fc */
    *(uint64_t *)(frame + 0x70) = (v15_90fc < 0xdb13d9f5 ? 1 : 0);  /* 0x101719108 */
    if ((v15_90fc < 0xdb13d9f5 ) goto L_10171911c;  /* 0x101719118 */
    goto L_1017190d4;  /* 0x101719118 */
    *(uint64_t *)(frame + 0x50) = ((0xfa28d7f / 0xfad54262) / 0x7cbcfea9 + 0x18f29f431 > 0xffdc407 ? 1 : 0);  /* 0x101719174 */
    if (((0xfa28d7f / 0xfad54262) / 0x7cbcfea9 + 0x18f29f431 > 0xffdc407 ) goto L_10171919c;  /* 0x101719184 */
    goto L_101719188;  /* 0x101719184 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101719198 */
    uint64_t v8_91cc = (0x6ca8d49b & ~ 0xc73d2337) + 0x8aef2d49 + 0x1183ecc47 + (0x7ff0adb7 | ~ (0x6ca8d49b & ~ 0xc73d2337) + 0x8aef2d49 + 0x1183ecc47);  /* 0x1017191cc */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101719200 */
    *(uint64_t *)(frame + 0x40) = ((v8_91cc + 0x1) / 0xc16a587b < 0x62cde1 ? 1 : 0);  /* 0x101719204 */
    if (((v8_91cc + 0x1) / 0xc16a587b < 0x62cde1 ) goto L_101719218;  /* 0x101719214 */
    goto L_10171919c;  /* 0x101719214 */
    *(uint64_t *)(frame + 0x20) = ((0xaa645a41 | ~ (0x1d6c7ead3655898 | ~ 0xffb99e05)) / 0x848dcfa < 0x3342b067 ? 1 : 0);  /* 0x101719274 */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x1017192c4 */
    goto L_1017192d8;  /* dispatch[0] */  /* 0x1017192d4 */
    return 0;  /* 0x1017192e8 */
}

// ---- 0x1017192ec..0x10171954c (152 insns) ----
uint64_t sub_1017192ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_9314;
    uint64_t t_9350;
    uint64_t t_9364;
    uint64_t v8_9510;
L_1017192ec:;
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x10171930c */
    uint64_t t_9314 = sub_1008fab24(a0, a1, a2, a3, a4, a5);  /* 0x101719314 */
    *(uint64_t *)(frame + 0x74) = 0x101c3fb48;  /* 0x101719320 */
    *(uint64_t *)(frame + 0x64) = 0x101c3fb58;  /* 0x10171932c */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x101719330 */
    *(uint64_t *)(frame + 0x50) = 0x19f1;  /* 0x101719338 */
    *(uint64_t *)(frame + 0x44) = 0x101c3fb68;  /* 0x101719344 */
    uint64_t t_9350 = sub_1008faa94(t_9314, a1, a2, a3, a4, a5);  /* 0x101719350 */
    *(uint64_t *)(frame + 0x20) = 0x19f4;  /* 0x101719358 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x10171935c */
    uint64_t t_9364 = sub_1008fa9a0(t_9350, a1, a2, a3, a4, a5);  /* 0x101719364 */
    *(uint64_t *)(frame + 0x0) = 0x19f2;  /* 0x10171936c */
    *(uint64_t *)(frame + 0x70) = ((0x4010000 | (0xbae23412479c2d82 & ~ 0xc409cc55)) != 0x63c0ccd8 ? 1 : 0);  /* 0x1017193dc */
    if (((0x4010000 | (0xbae23412479c2d82 & ~ 0xc409cc55)) != 0x63c0ccd8 ) goto L_1017194cc;  /* 0x1017193ec */
    goto L_1017194b8;  /* 0x1017193ec */
    return t_9364;  /* 0x101719400 */
    *(uint64_t *)(frame + 0x100) = ((0xffffffffc621fcc8 / 0xa1aaaf33) != 0xa86843e4 ? 1 : 0);  /* 0x10171945c */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x1017194a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + 0x0));  /* unresolved indirect jump */  /* 0x1017194b4 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x1017194c8 */
    uint64_t v8_9510 = (0xa22aa403 & ~ (0x1aee405ba / 0x50cf597f) * 0x3cfe52a4) | (0x1aee405ba / 0x50cf597f) * 0x3cfe52a4 & ~ 0xa22aa403 ^ (0xa22aa403 & ~ 0x894a9f8a) | (0x894a9f8a & ~ 0xa22aa403);  /* 0x101719510 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x101719534 */
    *(uint64_t *)(frame + 0x60) = (v8_9510 < 0xe7c0b45e ? 1 : 0);  /* 0x101719538 */
    if ((v8_9510 < 0xe7c0b45e ) goto L_1017194b8;  /* 0x101719548 */
    goto L_101719404;  /* 0x101719548 */
}

// ---- 0x10171954c..0x10171982c (184 insns) ----
uint64_t sub_10171954c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_95c0;
    uint64_t t_95d8;
    uint64_t t_95e0;
L_10171954c:;
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x101719578 */
    *(uint64_t *)(frame + 0x80) = 0x219f7;  /* 0x101719584 */
    *(uint64_t *)(frame + 0x74) = 0x101c3fb88;  /* 0x101719590 */
    *(uint64_t *)(frame + 0x64) = 0x101c3fb98;  /* 0x10171959c */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1017195a0 */
    *(uint64_t *)(frame + 0x50) = 0x219fa;  /* 0x1017195a8 */
    *(uint64_t *)(frame + 0x44) = 0x101c3fba8;  /* 0x1017195b4 */
    uint64_t t_95c0 = sub_1008fa96c(a0, a1, a2, a3, a4, a5);  /* 0x1017195c0 */
    *(uint64_t *)(frame + 0x14) = 0x101c3fbc8;  /* 0x1017195cc */
    uint64_t t_95d8 = sub_1008faa94(t_95c0, a1, a2, a3, a4, a5);  /* 0x1017195d8 */
    uint64_t t_95e0 = sub_1008fa934(t_95d8, a1, a2, a3, a4, a5);  /* 0x1017195e0 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x101719660 */
    goto L_101719688;  /* dispatch[1] */  /* 0x101719670 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101719684 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x1017196e8 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1017196ec */
    goto L_101719700;  /* dispatch[1] */  /* 0x1017196fc */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x10171972c */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x101719780 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x34)) + 0x1));  /* unresolved indirect jump */  /* 0x101719790 */
    *(uint64_t *)(frame + 0x10) = ((0xc024308 | ~ 0x9d4d6f13) - 0x1c19089d - 0x94891ff3 + 0x41b1e2be > 0x562d2759 ? 1 : 0);  /* 0x1017197f4 */
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x1017197fc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x4)) + 0x8));  /* unresolved indirect jump */  /* 0x10171980c */
    return 0;  /* 0x101719828 */
}

// ---- 0x10171982c..0x101719ad8 (171 insns) ----
uint64_t sub_10171982c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_98a0;
    uint64_t t_98c8;
    uint64_t t_98e0;
    uint64_t t_98fc;
    uint64_t t_9914;
    uint64_t v9_9894;
L_10171982c:;
    *(uint64_t *)(frame + 0xa4) = 0x101c3fbe8;  /* 0x101719848 */
    uint64_t v9_9894 = (0xd6908518bdfef7fc & ~ (0xd6908518acd6a7fc & ~ 0x19ec53bc)) & 0x3d530a7c & ~ 0xaf99e4b9 | ~ (0xd6908518bdfef7fc & ~ (0xd6908518acd6a7fc & ~ 0x19ec53bc)) & 0x3d530a7c | ~ 0xaf99e4b9;  /* 0x101719894 */
    uint64_t t_98a0 = sub_1008faa1c(a0, a1, a2, a3, a4, a5);  /* 0x1017198a0 */
    *(uint64_t *)(frame + 0x94) = 0x101c3fbf8;  /* 0x1017198ac */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x1017198b8 */
    uint64_t t_98c8 = sub_1008fab50(t_98a0, a1, a2, a3, a4, a5);  /* 0x1017198c8 */
    *(uint64_t *)(frame + 0x64) = 0x101c3fc08;  /* 0x1017198d4 */
    uint64_t t_98e0 = sub_1008fab3c(t_98c8, a1, a2, a3, a4, a5);  /* 0x1017198e0 */
    *(uint64_t *)(frame + 0x34) = 0x101c3fc28;  /* 0x1017198ec */
    *(uint64_t *)(frame + 0x24) = 0x101c3fc38;  /* 0x1017198f8 */
    uint64_t t_98fc = sub_1008fab04(t_98e0, a1, a2, a3, a4, a5);  /* 0x1017198fc */
    *(uint64_t *)(frame + 0x0) = 0x21a07;  /* 0x101719904 */
    uint64_t t_9914 = sub_1008fa994(t_98fc, a1, a2, a3, a4, a5);  /* 0x101719914 */
    *(uint64_t *)(frame + 0x90) = ((0x2900415 / 0x702acde3) * 0xfa4df16a / 0x5af81a88 > 0xe0952760 ? 1 : 0);  /* 0x101719958 */
    if (((0x2900415 / 0x702acde3) * 0xfa4df16a / 0x5af81a88 > 0xe0952760 ) goto L_101719938;  /* 0x101719968 */
    goto L_10171996c;  /* 0x101719968 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171997c */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x1017199b8 */
    *(uint64_t *)(frame + 0x50) = ((0xd2e401a9 / 0x1a6b5614) == 0xcbdc9dc ? 1 : 0);  /* 0x1017199f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x54)) + ((0xd2e401a9 / 0x1a6b5614) == 0xcbdc9dc ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101719a08 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x101719a7c */
    *(uint64_t *)(frame + 0x20) = ((0x71ad6056465d16ee | ~ 0xebea4484) ^ 0x1023ad27 < 0xb3aa1ed0 ? 1 : 0);  /* 0x101719ab8 */
    if (((0x71ad6056465d16ee | ~ 0xebea4484) ^ 0x1023ad27 < 0xb3aa1ed0 ) goto L_101719acc;  /* 0x101719ac8 */
    goto L_101719a98;  /* 0x101719ac8 */
    return 0;  /* 0x101719ad4 */
}

// ---- 0x101719ad8..0x101719ee4 (259 insns) ----
uint64_t sub_101719ad8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_9be0;
    uint64_t t_9bec;
    uint64_t v15_9c48;
L_101719ad8:;
    *(uint64_t *)(frame + 0xb4) = 0x101c3fc48;  /* 0x101719b00 */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x101719b3c */
    *(uint64_t *)(frame + 0xa4) = 0x101c3fc58;  /* 0x101719b48 */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x101719b54 */
    *(uint64_t *)(frame + 0x90) = 0x21a11;  /* 0x101719b64 */
    *(uint64_t *)(frame + 0x84) = 0x101c3fc68;  /* 0x101719b70 */
    *(uint64_t *)(frame + 0x74) = 0x101c3fc78;  /* 0x101719b7c */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x101719b80 */
    *(uint64_t *)(frame + 0x60) = 0x21a14;  /* 0x101719b88 */
    *(uint64_t *)(frame + 0x54) = 0x101c3fc88;  /* 0x101719b94 */
    *(uint64_t *)(frame + 0x44) = 0x101c3fc98;  /* 0x101719ba0 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x101719ba4 */
    *(uint64_t *)(frame + 0x30) = 0x21a17;  /* 0x101719bb4 */
    *(uint64_t *)(frame + 0x24) = 0x101c3fca8;  /* 0x101719bc0 */
    *(uint64_t *)(frame + 0x14) = 0x101c3fcb8;  /* 0x101719bcc */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x101719bd8 */
    *(uint64_t *)(frame + 0x0) = 0x21a0f;  /* 0x101719bdc */
    uint64_t t_9be0 = sub_1008faaa0(a0, a1, a2, a3, a4, a5);  /* 0x101719be0 */
    uint64_t t_9bec = sub_1008fa994(t_9be0, a1, a2, a3, a4, a5);  /* 0x101719bec */
    *(uint64_t *)(frame + 0xa0) = ((0xd6f58a323feeffff & ~ (0xd6f58a322fcef4d5 & ~ 0x16a2bf3f)) / 0x625257fd > 0x9c9aee51 ? 1 : 0);  /* 0x101719c40 */
    uint64_t v15_9c48 = dispatch_table_101c3fc58[((0xd6f58a323feeffff & ~ (0xd6f58a322fcef4d5 & ~ 0x16a2bf3f)) / 0x625257fd > 0x9c9aee51 ? 1 : 0)];  /* 0x101719c48 */
    goto *(v15_9c48);  /* unresolved indirect jump */  /* 0x101719c50 */
    *(uint64_t *)(frame + 0x80) = ((0x368717652b151d50 / 0xf7559974) > 0x2960fe8f ? 1 : 0);  /* 0x101719cbc */
    if (((0x368717652b151d50 / 0xf7559974) > 0x2960fe8f ) goto L_101719cd0;  /* 0x101719ccc */
    goto L_101719ce4;  /* 0x101719ccc */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101719ce0 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x101719d24 */
    *(uint64_t *)(frame + 0x70) = ((0x80e1c450 / 0xe3ff5f7b) + 0x5784bfc6 - 0x44e02f90 - 0x5784bfc6 == 0xe11bc9ad ? 1 : 0);  /* 0x101719d28 */
    if (((0x80e1c450 / 0xe3ff5f7b) + 0x5784bfc6 - 0x44e02f90 - 0x5784bfc6 == 0xe11bc9ad ) goto L_101719ce4;  /* 0x101719d38 */
    goto L_101719d3c;  /* 0x101719d38 */
    *(uint64_t *)(frame + 0x50) = ((0x19181acf61d1e080 & ~ 0xa625edb3) - 0xbb51b6f4 - 0x133d78a2 + 0xbb51b6f4 > 0x62d0d437 ? 1 : 0);  /* 0x101719dc0 */
    *(uint64_t *)(frame + 0x40) = ((0x6810cfb884c91a50 | ~ 0x8dd3ff1c) / 0x9401205a == 0xbe4267a2 ? 1 : 0);  /* 0x101719e18 */
    if (((0x6810cfb884c91a50 | ~ 0x8dd3ff1c) / 0x9401205a == 0xbe4267a2 ) goto L_101719ddc;  /* 0x101719e28 */
    goto L_101719e2c;  /* 0x101719e28 */
    *(uint64_t *)(frame + 0x20) = ((0x19f4e676ade3870 & ~ 0x19f4e679faf2f4a) != 0x7cfade6b ? 1 : 0);  /* 0x101719e74 */
    *(uint64_t *)(frame + 0x10) = ((0x38499b00 | ~ (0x2d07c7d7a4d9f80 | ~ 0xb9cb9b71)) > 0x4b4db4d ? 1 : 0);  /* 0x101719eb8 */
    if (((0x38499b00 | ~ (0x2d07c7d7a4d9f80 | ~ 0xb9cb9b71)) > 0x4b4db4d ) goto L_101719ecc;  /* 0x101719ec8 */
    goto L_101719e90;  /* 0x101719ec8 */
    return 0;  /* 0x101719ee0 */
}

// ---- 0x101719ee4..0x10171a230 (211 insns) ----
uint64_t sub_101719ee4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_9f54;
    uint64_t t_9f78;
    uint64_t t_9fc4;
    uint64_t t_9fd8;
    uint64_t t_9fe0;
    uint64_t v11_a130;
    uint64_t v15_a020;
    uint64_t v15_a188;
    uint64_t v15_a19c;
    uint64_t v15_a1b8;
    uint64_t v8_a0b4;
L_101719ee4:;
    *(uint64_t *)(frame + 0x80) = 0x101c3fcc8;  /* 0x101719f08 */
    uint64_t t_9f54 = sub_1008faa5c(a0, a1, a2, a3, a4, a5);  /* 0x101719f54 */
    *(uint64_t *)(frame + 0x7c) = (0xfffffffffaf5d683 & ~ 0x85330659) | ~ 0x1dceaecc / 0x2d7d7883;  /* 0x101719f58 */
    *(uint64_t *)(frame + 0x70) = 0x101c3fcd8;  /* 0x101719f64 */
    *(uint64_t *)(frame + 0x60) = 0x101a2a2e0;  /* 0x101719f70 */
    uint64_t t_9f78 = sub_1008faa2c(t_9f54, a1, a2, a3, a4, a5);  /* 0x101719f78 */
    *(uint64_t *)(frame + 0x50) = 0x101c3fce8;  /* 0x101719f84 */
    *(uint64_t *)(frame + 0x40) = 0x101c3fcf8;  /* 0x101719f90 */
    *(uint64_t *)(frame + 0x30) = 0x101a2a2e0;  /* 0x101719f94 */
    *(uint64_t *)(frame + 0x2c) = 0x1a23;  /* 0x101719f9c */
    *(uint64_t *)(frame + 0x20) = 0x101a2a2e0;  /* 0x101719fa0 */
    *(uint64_t *)(frame + 0x1c) = 0x1a24;  /* 0x101719fa8 */
    *(uint64_t *)(frame + 0x10) = 0x101c3fd08;  /* 0x101719fb4 */
    *(uint64_t *)(frame + 0x0) = 0x101c3fd18;  /* 0x101719fc0 */
    uint64_t t_9fc4 = sub_1008fab30(t_9f78, a1, a2, a3, a4, a5);  /* 0x101719fc4 */
    uint64_t t_9fd8 = sub_1008fa9f8(t_9fc4, a1, a2, a3, a4, a5);  /* 0x101719fd8 */
    uint64_t t_9fe0 = sub_1008fa994(t_9fd8, a1, a2, a3, a4, a5);  /* 0x101719fe0 */
    uint64_t v15_a020 = (0xfa9db46d & ~ 0x1313d671 - 0xfa9db46d + 0x101a82d6b) + 0xb0801243 - (0xb0801243 & (0xfa9db46d & ~ 0x1313d671 - 0xfa9db46d + 0x101a82d6b));  /* 0x10171a020 */
    *(uint64_t *)(frame + 0x6c) = ((v15_a020 + (0x92d247a0 | ~ v15_a020)) == 0xbe5bc6ed ? 1 : 0);  /* 0x10171a034 */
    if (((v15_a020 + (0x92d247a0 | ~ v15_a020)) == 0xbe5bc6ed ) goto L_101719ffc;  /* 0x10171a044 */
    goto L_10171a048;  /* 0x10171a044 */
    *(uint64_t *)(frame + 0x4c) = ((0xffffffffa975f3fd & ~ (0xffffffffa975f1fd & ~ 0x130338d)) * 0x44cc1573 < 0xcbd70904 ? 1 : 0);  /* 0x10171a0ac */
    uint64_t v8_a0b4 = dispatch_table_101c3fce8[((0xffffffffa975f3fd & ~ (0xffffffffa975f1fd & ~ 0x130338d)) * 0x44cc1573 < 0xcbd70904 ? 1 : 0)];  /* 0x10171a0b4 */
    goto *(v8_a0b4);  /* unresolved indirect jump */  /* 0x10171a0bc */
    return t_9fe0;  /* 0x10171a0d0 */
    uint64_t v11_a130 = (0x94dda35f & ~ 0x5fadfd55) - (0x5fadfd55 & ~ 0x94dda35f) / 0xd142bc9d * 0xe2f55edd + 0xffdbd57a - (0x94dda35f & ~ 0x5fadfd55) - (0x5fadfd55 & ~ 0x94dda35f) / 0xd142bc9d * 0xe2f55edd & 0xffdbd57a;  /* 0x10171a130 */
    *(uint64_t *)(frame + 0xfc) = (v11_a130 != 0x35c9c82f ? 1 : 0);  /* 0x10171a144 */
    uint64_t v15_a188 = (0x328eb301 & ~ (0x266287f7 / 0xa90034e7)) | (0x266287f7 / 0xa90034e7) & ~ 0x328eb301 ^ (0x328eb301 & ~ 0x4d2a21f0) | (0x4d2a21f0 & ~ 0x328eb301);  /* 0x10171a188 */
    uint64_t v15_a19c = (v15_a188 | ~ (0x266287f7 / 0xa90034e7) | ~ 0x4d2a21f0) + (v15_a188 | ~ (0x266287f7 / 0xa90034e7) | ~ 0x4d2a21f0) ^ 0xc9c4f040;  /* 0x10171a19c */
    *(uint64_t *)(frame + 0xec) = ((v15_a19c - (v15_a188 | ~ (0x266287f7 / 0xa90034e7) | ~ 0x4d2a21f0) & ~ 0xc9c4f040) & 0x785bf951 == 0x135de198 ? 1 : 0);  /* 0x10171a1b0 */
    uint64_t v15_a1b8 = *(uint64_t *)((*(uint64_t *)(frame + 0xf0)) + ((v15_a19c - (v15_a188 | ~ (0x266287f7 / 0xa90034e7) | ~ 0x4d2a21f0) & ~ 0xc9c4f040) & 0x785bf951 == 0x135de198 ? 1 : 0));  /* 0x10171a1b8 */
    goto *(v15_a1b8);  /* unresolved indirect jump */  /* 0x10171a1c0 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171a1d4 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171a218 */
    *(uint64_t *)(frame + 0x3c) = ((0xfbf2a3ed & ~ 0xbbadae06) - 0x1e192a8b != 0x72f808a6 ? 1 : 0);  /* 0x10171a21c */
    if (((0xfbf2a3ed & ~ 0xbbadae06) - 0x1e192a8b != 0x72f808a6 ) goto L_10171a0d4;  /* 0x10171a22c */
    goto L_10171a1c4;  /* 0x10171a22c */
}

// ---- 0x10171a230..0x10171a570 (208 insns) ----
uint64_t sub_10171a230(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_a298;
    uint64_t t_a2a4;
    uint64_t t_a2c8;
    uint64_t t_a2e4;
    uint64_t t_a30c;
    uint64_t t_a320;
    uint64_t v10_a448;
    uint64_t v12_a43c;
    uint64_t v8_a524;
    uint64_t v8_a534;
L_10171a230:;
    *(uint64_t *)(frame + 0xb4) = 0x101c3fd28;  /* 0x10171a254 */
    uint64_t t_a298 = sub_1008faa3c(a0, a1, a2, a3, a4, a5);  /* 0x10171a298 */
    uint64_t t_a2a4 = sub_1008faa5c(t_a298, a1, a2, a3, a4, a5);  /* 0x10171a2a4 */
    *(uint64_t *)(frame + 0xb0) = (0x1471174a / 0xdddc6b10) / 0x2ddcd5bd - 0x79f6f826;  /* 0x10171a2a8 */
    *(uint64_t *)(frame + 0xa4) = 0x101c3fd38;  /* 0x10171a2b4 */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x10171a2c0 */
    uint64_t t_a2c8 = sub_1008faa2c(t_a2a4, a1, a2, a3, a4, a5);  /* 0x10171a2c8 */
    *(uint64_t *)(frame + 0x84) = 0x101c3fd48;  /* 0x10171a2d4 */
    *(uint64_t *)(frame + 0x74) = 0x101c3fd58;  /* 0x10171a2e0 */
    uint64_t t_a2e4 = sub_1008faa08(t_a2c8, a1, a2, a3, a4, a5);  /* 0x10171a2e4 */
    *(uint64_t *)(frame + 0x54) = 0x101c3fd68;  /* 0x10171a2f8 */
    *(uint64_t *)(frame + 0x44) = 0x101c3fd78;  /* 0x10171a2fc */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x10171a300 */
    *(uint64_t *)(frame + 0x30) = 0x1a32;  /* 0x10171a308 */
    uint64_t t_a30c = sub_1008fab30(t_a2e4, a1, a2, a3, a4, a5);  /* 0x10171a30c */
    uint64_t t_a320 = sub_1008fa9f8(t_a30c, a1, a2, a3, a4, a5);  /* 0x10171a320 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x10171a324 */
    *(uint64_t *)(frame + 0x0) = 0x1a30;  /* 0x10171a32c */
    *(uint64_t *)(frame + 0xa0) = ((0x4f354d6e & ~ 0xbdf90c4a) | ~ 0xfffd4d6e + 0xddb64d15 | 0xaecf2271 != 0x5ecaacde ? 1 : 0);  /* 0x10171a36c */
    if (((0x4f354d6e & ~ 0xbdf90c4a) | ~ 0xfffd4d6e + 0xddb64d15 | 0xaecf2271 != 0x5ecaacde ) goto L_10171a380;  /* 0x10171a37c */
    goto L_10171a340;  /* 0x10171a37c */
    *(uint64_t *)(frame + 0x80) = ((0x77bcbc9d / 0x1ff0a5bb) * 0x7dd89b80 / 0x218de497 & 0x3 != 0xe2192df1 ? 1 : 0);  /* 0x10171a3d8 */
    if (((0x77bcbc9d / 0x1ff0a5bb) * 0x7dd89b80 / 0x218de497 & 0x3 != 0xe2192df1 ) goto L_10171a4ec;  /* 0x10171a3e8 */
    goto L_10171a4d8;  /* 0x10171a3e8 */
    uint64_t v12_a43c = (0x70e967da & ~ 0x50a128a2) | ~ 0x70e96ffa * 0xab3fa6c6 & ~ 0x372bc43e * (0x372bc43e & ~ (0x70e967da & ~ 0x50a128a2) | ~ 0x70e96ffa * 0xab3fa6c6);  /* 0x10171a43c */
    uint64_t v10_a448 = (0x70e967da & ~ 0x50a128a2) | ~ 0x70e96ffa * 0xab3fa6c6 | 0x372bc43e madd (0x70e967da & ~ 0x50a128a2) | ~ 0x70e96ffa * 0xab3fa6c6 & 0x372bc43e;  /* 0x10171a448 */
    *(uint64_t *)(frame + 0x50) = ((v10_a448 & 0x6a460bfd) + (v10_a448 | 0x6a460bfd) < 0xa529bbf3 ? 1 : 0);  /* 0x10171a470 */
    *(uint64_t *)(frame + 0x40) = ((0xcefc881a / 0x21e04b69) & ~ 0xab53dabc != 0xd5d6be70 ? 1 : 0);  /* 0x10171a4b0 */
    if (((0xcefc881a / 0x21e04b69) & ~ 0xab53dabc != 0xd5d6be70 ) goto L_10171a4c4;  /* 0x10171a4c0 */
    goto L_10171a48c;  /* 0x10171a4c0 */
    return t_a320;  /* 0x10171a4d4 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171a4e8 */
    uint64_t v8_a524 = (0xbd4fa6e2 & ~ (0xfdbd570f & ~ 0x9c0869b8a4d5c97d - 0xfdbd570f + 0x9c0869b859689e72)) | (0xfdbd570f & ~ 0x9c0869b8a4d5c97d - 0xfdbd570f + 0x9c0869b859689e72) & ~ 0xbd4fa6e2;  /* 0x10171a524 */
    uint64_t v8_a534 = (v8_a524 ^ (0xbd4fa6e2 & ~ 0x23e51ddb) | (0x23e51ddb & ~ 0xbd4fa6e2)) | ~ (0xfdbd570f & ~ 0x9c0869b8a4d5c97d - 0xfdbd570f + 0x9c0869b859689e72) | ~ 0x23e51ddb;  /* 0x10171a534 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171a558 */
    *(uint64_t *)(frame + 0x70) = (v8_a534 != 0x30b12654 ? 1 : 0);  /* 0x10171a55c */
    if ((v8_a534 != 0x30b12654 ) goto L_10171a3ec;  /* 0x10171a56c */
    goto L_10171a4d8;  /* 0x10171a56c */
}

// ---- 0x10171a570..0x10171a8a8 (206 insns) ----
uint64_t sub_10171a570(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_a5e0;
    uint64_t t_a5f8;
    uint64_t t_a600;
    uint64_t v13_a76c;
    uint64_t v8_a6b8;
    uint64_t v8_a6fc;
    uint64_t v9_a6b4;
L_10171a570:;
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x10171a598 */
    *(uint64_t *)(frame + 0x80) = 0x21a36;  /* 0x10171a5a4 */
    *(uint64_t *)(frame + 0x74) = 0x101c3fd88;  /* 0x10171a5b0 */
    *(uint64_t *)(frame + 0x64) = 0x101c3fd98;  /* 0x10171a5bc */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x10171a5c0 */
    *(uint64_t *)(frame + 0x50) = 0x21a39;  /* 0x10171a5c8 */
    *(uint64_t *)(frame + 0x44) = 0x101c3fda8;  /* 0x10171a5d4 */
    uint64_t t_a5e0 = sub_1008fa96c(a0, a1, a2, a3, a4, a5);  /* 0x10171a5e0 */
    *(uint64_t *)(frame + 0x14) = 0x101c3fdc8;  /* 0x10171a5ec */
    uint64_t t_a5f8 = sub_1008faa94(t_a5e0, a1, a2, a3, a4, a5);  /* 0x10171a5f8 */
    uint64_t t_a600 = sub_1008fa934(t_a5f8, a1, a2, a3, a4, a5);  /* 0x10171a600 */
    *(uint64_t *)(frame + 0x70) = ((0x7191e4fc / 0x16c726e3) ^ 0x33f6f2f madd 0x788c9e4 < 0xd994db8d ? 1 : 0);  /* 0x10171a660 */
    if (((0x7191e4fc / 0x16c726e3) ^ 0x33f6f2f madd 0x788c9e4 < 0xd994db8d ) goto L_10171a688;  /* 0x10171a670 */
    goto L_10171a674;  /* 0x10171a670 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171a684 */
    uint64_t v9_a6b4 = (0xb7fb9def & ~ (0xb0b3958f & ~ 0x275a0c63)) + 0x93f0d5e0 - (0xb7fb9def & ~ (0xb0b3958f & ~ 0x275a0c63)) & 0x93f0d5e0 & 0x14968dc1;  /* 0x10171a6b4 */
    uint64_t v8_a6b8 = (0xb7fb9def & ~ (0xb0b3958f & ~ 0x275a0c63)) + 0x93f0d5e0 - (0xb7fb9def & ~ (0xb0b3958f & ~ 0x275a0c63)) & 0x93f0d5e0 | 0x14968dc1;  /* 0x10171a6b8 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171a6f0 */
    *(uint64_t *)(frame + 0x60) = ((v9_a6b4 + v8_a6b8) + (v9_a6b4 + v8_a6b8) ^ 0x6cc4cd08 - (v9_a6b4 + v8_a6b8) & ~ 0x6cc4cd08 < 0x92cead6c ? 1 : 0);  /* 0x10171a6f4 */
    uint64_t v8_a6fc = dispatch_table_101c3fd98[((v9_a6b4 + v8_a6b8) + (v9_a6b4 + v8_a6b8) ^ 0x6cc4cd08 - (v9_a6b4 + v8_a6b8) & ~ 0x6cc4cd08 < 0x92cead6c ? 1 : 0)];  /* 0x10171a6fc */
    goto *(v8_a6fc);  /* unresolved indirect jump */  /* 0x10171a704 */
    uint64_t v13_a76c = (0xce85847c & ~ 0xe53a4f59 - 0xce85847c + 0x75aedafd) ^ 0x765a8237 + (0xce85847c & ~ 0xe53a4f59 - 0xce85847c + 0x75aedafd) & 0x765a8237;  /* 0x10171a76c */
    *(uint64_t *)(frame + 0x40) = ((v13_a76c | 0x277fb8bb) < 0x9453c4a4 ? 1 : 0);  /* 0x10171a78c */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x10171a7d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x34)) + 0x0));  /* unresolved indirect jump */  /* 0x10171a7e8 */
    *(uint64_t *)(frame + 0x10) = ((0xb07d1fbf & ~ 0x300d1a37) == 0x5a88fb91 ? 1 : 0);  /* 0x10171a828 */
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x10171a87c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x4)) + 0x1));  /* unresolved indirect jump */  /* 0x10171a88c */
    return *(uint64_t *)((*(uint64_t *)(frame + 0x34)) + 0x0);  /* 0x10171a8a4 */
}

// ---- 0x10171a8a8..0x10171a9fc (85 insns) ----
uint64_t sub_10171a8a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_a8fc;
    uint64_t v14_a9bc;
    uint64_t v14_a9e4;
L_10171a8a8:;
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x10171a8c0 */
    *(uint64_t *)(frame + 0x50) = 0x21a42;  /* 0x10171a8cc */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x10171a8d0 */
    *(uint64_t *)(frame + 0x40) = 0x21a43;  /* 0x10171a8d8 */
    *(uint64_t *)(frame + 0x34) = 0x101c3fde8;  /* 0x10171a8e4 */
    *(uint64_t *)(frame + 0x24) = 0x101c3fdf8;  /* 0x10171a8f0 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x10171a8f4 */
    uint64_t t_a8fc = sub_1008fa9a0(a0, a1, a2, a3, a4, a5);  /* 0x10171a8fc */
    *(uint64_t *)(frame + 0x0) = 0x21a44;  /* 0x10171a904 */
    _dispatch_once(0x10207b258, 0x101931988, a2);  /* 0x10171a918 */
    *(uint64_t *)(frame + 0x30) = ((0x2d591a2d / 0xe4f349b5) + 0xc9651adc / 0x3d867522 / 0xb24fb583 < 0x168a3245 ? 1 : 0);  /* 0x10171a974 */
    uint64_t v14_a9bc = (0x59713459 & ~ 0x503bd89a) | (0x503bd89a & ~ 0x59713459) ^ (0x59713459 & ~ 0x1c566a28) | (0x1c566a28 & ~ 0x59713459) | ~ (0x503bd89a | ~ 0x1c566a28);  /* 0x10171a9bc */
    *(uint64_t *)(frame + 0x20) = ((v14_a9bc / 0xbbcc75b2) + (0x2e29b607 & ~ (v14_a9bc / 0xbbcc75b2) ^ 0x2e29b607 - 0x2e29b607) != 0x940bdd1c ? 1 : 0);  /* 0x10171a9dc */
    uint64_t v14_a9e4 = dispatch_table_101c3fdf8[((v14_a9bc / 0xbbcc75b2) + (0x2e29b607 & ~ (v14_a9bc / 0xbbcc75b2) ^ 0x2e29b607 - 0x2e29b607) != 0x940bdd1c ? 1 : 0)];  /* 0x10171a9e4 */
    goto *(v14_a9e4);  /* unresolved indirect jump */  /* 0x10171a9ec */
    return 0x59713459 & ~ 0x1c566a28;  /* 0x10171a9f8 */
}

// ---- 0x10171a9fc..0x10171ac04 (130 insns) ----
uint64_t sub_10171a9fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_aacc;
    uint64_t v14_abd4;
    uint64_t v15_abc4;
    uint64_t v16_abc0;
    uint64_t v16_abd0;
L_10171a9fc:;
    *(uint64_t *)(frame + 0x74) = 0x101c3fe08;  /* 0x10171aa14 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x10171aa58 */
    *(uint64_t *)(frame + 0x64) = 0x101c3fe18;  /* 0x10171aa64 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x10171aa70 */
    *(uint64_t *)(frame + 0x50) = 0x21a4a;  /* 0x10171aa80 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x10171aa84 */
    *(uint64_t *)(frame + 0x40) = 0x21a4b;  /* 0x10171aa8c */
    *(uint64_t *)(frame + 0x34) = 0x101c3fe28;  /* 0x10171aa98 */
    *(uint64_t *)(frame + 0x24) = 0x101c3fe38;  /* 0x10171aaa4 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x10171aaa8 */
    *(uint64_t *)(frame + 0x10) = 0x21a4e;  /* 0x10171aab0 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x10171aabc */
    *(uint64_t *)(frame + 0x0) = 0x21a48;  /* 0x10171aac0 */
    uint64_t t_aacc = sub_1008faabc(a0, a1, a2, a3, a4, a5);  /* 0x10171aacc */
    *(uint64_t *)(frame + 0x60) = ((0x6b16fcc3 & ~ 0x7e9cbe8a) | ~ 0x7f9efecb >= 0x3ec889c ? 1 : 0);  /* 0x10171ab18 */
    if (((0x6b16fcc3 & ~ 0x7e9cbe8a) | ~ 0x7f9efecb >= 0x3ec889c ) goto L_10171aaec;  /* 0x10171ab28 */
    goto L_10171ab2c;  /* 0x10171ab28 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171ab3c */
    *(uint64_t *)(frame + 0x30) = ((0xb685258e | ~ 0x1687f6b3 + 0x1687f6b3) == 0xaeb9988b ? 1 : 0);  /* 0x10171ab84 */
    uint64_t v16_abc0 = (0x67633d93 / 0xb2cfa92b) / 0x5add49ec | ~ 0x781925d0 & (0x781925d0 | ~ (0x67633d93 / 0xb2cfa92b) / 0x5add49ec) & ~ 0x7bd29b67;  /* 0x10171abc0 */
    uint64_t v15_abc4 = (0x67633d93 / 0xb2cfa92b) / 0x5add49ec | ~ 0x781925d0 & (0x781925d0 | ~ (0x67633d93 / 0xb2cfa92b) / 0x5add49ec) | ~ 0x7bd29b67;  /* 0x10171abc4 */
    uint64_t v16_abd0 = 0x7bd29b67 & ~ (0x67633d93 / 0xb2cfa92b) / 0x5add49ec | ~ 0x781925d0 & (0x781925d0 | ~ (0x67633d93 / 0xb2cfa92b) / 0x5add49ec);  /* 0x10171abd0 */
    uint64_t v14_abd4 = 0x7bd29b67 | ~ (0x67633d93 / 0xb2cfa92b) / 0x5add49ec | ~ 0x781925d0 & (0x781925d0 | ~ (0x67633d93 / 0xb2cfa92b) / 0x5add49ec);  /* 0x10171abd4 */
    *(uint64_t *)(frame + 0x20) = ((v14_abd4 madd v16_abd0) < 0xb02b908c ? 1 : 0);  /* 0x10171abe4 */
    if (((v14_abd4 madd v16_abd0) < 0xb02b908c ) goto L_10171abf8;  /* 0x10171abf4 */
    goto L_10171aba0;  /* 0x10171abf4 */
    return 0;  /* 0x10171ac00 */
}

// ---- 0x10171ac04..0x10171aef8 (189 insns) ----
uint64_t sub_10171ac04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_ac74;
    uint64_t t_acec;
    uint64_t t_ad04;
    uint64_t v9_adb4;
L_10171ac04:;
    *(uint64_t *)(frame + 0xa4) = 0x101c3fe48;  /* 0x10171ac28 */
    uint64_t t_ac74 = sub_1008faa5c(a0, a1, a2, a3, a4, a5);  /* 0x10171ac74 */
    *(uint64_t *)(frame + 0xa0) = (0x75b5f657 & ~ 0xdc424cc2) | ~ (0x75b5f657 | ~ 0xdc424cc2) + 0xe2cbceef / 0xc3b2a774;  /* 0x10171ac78 */
    *(uint64_t *)(frame + 0x94) = 0x101c3fe58;  /* 0x10171ac84 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x10171ac90 */
    *(uint64_t *)(frame + 0x80) = 0x21a53;  /* 0x10171aca0 */
    *(uint64_t *)(frame + 0x74) = 0x101c3fe68;  /* 0x10171acac */
    *(uint64_t *)(frame + 0x64) = 0x101c3fe78;  /* 0x10171acb8 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x10171acbc */
    *(uint64_t *)(frame + 0x50) = 0x21a56;  /* 0x10171acc4 */
    *(uint64_t *)(frame + 0x44) = 0x101c3fe88;  /* 0x10171acd0 */
    *(uint64_t *)(frame + 0x34) = 0x101c3fe98;  /* 0x10171acdc */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x10171ace0 */
    *(uint64_t *)(frame + 0x20) = 0x21a59;  /* 0x10171ace8 */
    uint64_t t_acec = sub_1008fab04(t_ac74, a1, a2, a3, a4, a5);  /* 0x10171acec */
    *(uint64_t *)(frame + 0x0) = 0x21a54;  /* 0x10171acf4 */
    uint64_t t_ad04 = sub_1008fa994(t_acec, a1, a2, a3, a4, a5);  /* 0x10171ad04 */
    *(uint64_t *)(frame + 0x90) = ((0xaa20da00 / 0x65fee39e) ^ 0x910ebb99 > 0x68c0147 ? 1 : 0);  /* 0x10171ad48 */
    if (((0xaa20da00 / 0x65fee39e) ^ 0x910ebb99 > 0x68c0147 ) goto L_10171ad5c;  /* 0x10171ad58 */
    goto L_10171ad28;  /* 0x10171ad58 */
    uint64_t v9_adb4 = (0xffffffff52862648 | ~ 0xd5670519) & (0xd5670519 | ~ 0xffffffff52862648) + 0x823e9a90 ^ 0xaa7099de + (0xffffffff52862648 | ~ 0xd5670519) & (0xd5670519 | ~ 0xffffffff52862648) + 0x823e9a90 & 0xaa7099de;  /* 0x10171adb4 */
    *(uint64_t *)(frame + 0x70) = (v9_adb4 < 0xb519f4a ? 1 : 0);  /* 0x10171adc8 */
    if ((v9_adb4 < 0xb519f4a ) goto L_10171addc;  /* 0x10171add8 */
    goto L_10171adf0;  /* 0x10171add8 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171adec */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x10171ae64 */
    *(uint64_t *)(frame + 0x60) = ((0x7f54275e | ~ (0x860cf88b42affcd8 | ~ 0x3cdb7984)) == 0xb9f1f18 ? 1 : 0);  /* 0x10171ae68 */
    if (((0x7f54275e | ~ (0x860cf88b42affcd8 | ~ 0x3cdb7984)) == 0xb9f1f18 ) goto L_10171adf0;  /* 0x10171ae78 */
    goto L_10171ae7c;  /* 0x10171ae78 */
    *(uint64_t *)(frame + 0x40) = ((0xda7bdda9 / 0x1229bc38) / 0xa8b522c0 * 0x67c36230 & ~ 0xc964185a < 0x5570f0f0 ? 1 : 0);  /* 0x10171aec8 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x10171aed0 */
    goto *(0x8000bc390171aee4);  /* unresolved indirect jump */  /* 0x10171aee0 */
    return 0;  /* 0x10171aef4 */
}

// ---- 0x10171aef8..0x10171b350 (278 insns) ----
uint64_t sub_10171aef8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t t_b028;
    uint64_t v14_b06c;
    uint64_t v14_b1a8;
    uint64_t v14_b338;
    uint64_t v15_b068;
L_10171aef8:;
    *(uint64_t *)(frame + 0xd4) = 0x101d4fbd8;  /* 0x10171af20 */
    *(uint64_t *)(frame + 0xd0) = ((0x941ab064 / 0x253c9a82) / 0xa4e1d3ea + 0x479fe479 / 0xd3e16c59 == 0x46d53b8a ? 1 : 0);  /* 0x10171af6c */
    *(uint64_t *)(frame + 0xc4) = 0x101d4fbe8;  /* 0x10171af78 */
    *(uint64_t *)(frame + 0xb4) = 0x101c73840;  /* 0x10171af84 */
    *(uint64_t *)(frame + 0xb0) = 0xde2f;  /* 0x10171af8c */
    *(uint64_t *)(frame + 0xa4) = 0x101d4fbf8;  /* 0x10171af98 */
    *(uint64_t *)(frame + 0x94) = 0x101d4fc08;  /* 0x10171afa4 */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x10171afa8 */
    *(uint64_t *)(frame + 0x80) = 0xde32;  /* 0x10171afb0 */
    *(uint64_t *)(frame + 0x74) = 0x101d4fc18;  /* 0x10171afbc */
    *(uint64_t *)(frame + 0x64) = 0x101d4fc28;  /* 0x10171afc8 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x10171afcc */
    *(uint64_t *)(frame + 0x50) = 0xde35;  /* 0x10171afd4 */
    *(uint64_t *)(frame + 0x44) = 0x101d4fc38;  /* 0x10171afe0 */
    *(uint64_t *)(frame + 0x34) = 0x101d4fc48;  /* 0x10171afec */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x10171aff0 */
    *(uint64_t *)(frame + 0x20) = 0xde2d;  /* 0x10171aff8 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x10171affc */
    *(uint64_t *)(frame + 0x10) = 0xde30;  /* 0x10171b004 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x10171b018 */
    *(uint64_t *)(frame + 0x0) = 0xde33;  /* 0x10171b020 */
    uint64_t t_b028 = sub_100c3795c(a0, a1, a2, a3, a4, a5);  /* 0x10171b028 */
    uint64_t v15_b068 = (0xd31ec451 & ~ 0xc44de3a3) | (0xc44de3a3 & ~ 0xd31ec451) ^ (0xd31ec451 & ~ 0x87cc6223) | (0x87cc6223 & ~ 0xd31ec451) & 0x684f8a4a;  /* 0x10171b068 */
    uint64_t v14_b06c = (0xd31ec451 & ~ 0xc44de3a3) | (0xc44de3a3 & ~ 0xd31ec451) ^ (0xd31ec451 & ~ 0x87cc6223) | (0x87cc6223 & ~ 0xd31ec451) | 0x684f8a4a;  /* 0x10171b06c */
    *(uint64_t *)(frame + 0xc0) = ((v15_b068 + v14_b06c) / 0x3650eacb != 0xeae86f7b ? 1 : 0);  /* 0x10171b080 */
    if (((v15_b068 + v14_b06c) / 0x3650eacb != 0xeae86f7b ) goto L_10171b094;  /* 0x10171b090 */
    goto L_10171b044;  /* 0x10171b090 */
    *(uint64_t *)(frame + 0xa0) = ((0x5f797917 / 0xba7dfb5e) | 0x1b4c5068 * 0x6e92312f / 0x5e0828f4 > 0x7d904519 ? 1 : 0);  /* 0x10171b0ec */
    if (((0x5f797917 / 0xba7dfb5e) | 0x1b4c5068 * 0x6e92312f / 0x5e0828f4 > 0x7d904519 ) goto L_10171b1e8;  /* 0x10171b0fc */
    goto L_10171b1fc;  /* 0x10171b0fc */
    *(uint64_t *)(frame + 0x40) = ((0x1c763549ff7ff3a / 0x43a949ce) < 0xaad479ca ? 1 : 0);  /* 0x10171b15c */
    uint64_t v14_b1a8 = (0xcb4a4481 & ~ 0x9417c4b1) | (0x9417c4b1 & ~ 0xcb4a4481) ^ (0xcb4a4481 & ~ 0x9e59afe9) | (0x9e59afe9 & ~ 0xcb4a4481) | ~ (0x9417c4b1 | ~ 0x9e59afe9);  /* 0x10171b1a8 */
    *(uint64_t *)(frame + 0x30) = ((v14_b1a8 | 0x7e5cf7f3) / 0xd80b6e82 == 0x9cd09e26 ? 1 : 0);  /* 0x10171b1bc */
    if (((v14_b1a8 | 0x7e5cf7f3) / 0xd80b6e82 == 0x9cd09e26 ) goto L_10171b17c;  /* 0x10171b1cc */
    goto L_10171b1d0;  /* 0x10171b1cc */
    return 0xcb4a4481 & ~ 0x9e59afe9;  /* 0x10171b1e4 */
    _dispatch_once(0x10207b330, 0x101932368, a2);  /* 0x10171b1f8 */
    _dispatch_once(0x10207b330, 0x101932368, a2);  /* 0x10171b270 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x10171b274 */
    goto L_10171b288;  /* dispatch[1] */  /* 0x10171b284 */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x10171b2e8 */
    uint64_t v14_b338 = ((0xc688c9b4 | ~ (0x3bc77bff / 0x4c8a6f27) * 0x44059da3) & ~ (0xc688c9b4 & ~ (0x3bc77bff / 0x4c8a6f27) * 0x44059da3) != 0xd85862f1 ? 1 : 0);  /* 0x10171b338 */
    *(uint64_t *)(frame + 0x190) = v14_b338;  /* 0x10171b33c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + v14_b338));  /* unresolved indirect jump */  /* 0x10171b34c */
}

// ---- 0x10171b350..0x10171b5e4 (165 insns) ----
uint64_t sub_10171b350(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t v15_b4ac;
    uint64_t v15_b5b8;
    uint64_t v8_b3e0;
L_10171b350:;
    *(uint64_t *)(frame + 0x84) = 0x101d4fc58;  /* 0x10171b368 */
    uint64_t v8_b3e0 = ((0x20435160 | (0x15c5b193e & ~ 0x30e7d174)) ^ 0xadc9e00 | ~ (0x1a34377e1 | ~ 0x3a3b4f74) / 0x3061edf4 != 0x5a68432d ? 1 : 0);  /* 0x10171b3e0 */
    *(uint64_t *)(frame + 0x80) = v8_b3e0;  /* 0x10171b3e4 */
    *(uint64_t *)(frame + 0x74) = 0x101d4fc68;  /* 0x10171b3f0 */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x10171b3fc */
    *(uint64_t *)(frame + 0x60) = 0xde3e;  /* 0x10171b404 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x10171b408 */
    *(uint64_t *)(frame + 0x50) = 0xde3f;  /* 0x10171b410 */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x10171b41c */
    *(uint64_t *)(frame + 0x40) = 0xde40;  /* 0x10171b424 */
    *(uint64_t *)(frame + 0x34) = 0x101d4fc78;  /* 0x10171b430 */
    *(uint64_t *)(frame + 0x24) = 0x101d4fc88;  /* 0x10171b43c */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x10171b440 */
    *(uint64_t *)(frame + 0x10) = 0xde3c;  /* 0x10171b448 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x10171b44c */
    *(uint64_t *)(frame + 0x0) = 0xde41;  /* 0x10171b458 */
    uint64_t v15_b4ac = (0xe03b8493 & ~ 0xd8895471) | (0xd8895471 & ~ 0xe03b8493) ^ (0xe03b8493 & ~ 0xf530bd6f) | (0xf530bd6f & ~ 0xe03b8493) | ~ (0xd8895471 | ~ 0xf530bd6f);  /* 0x10171b4ac */
    *(uint64_t *)(frame + 0x70) = ((v15_b4ac | 0x382c198) * 0x3eba2a9f | 0x6be40541 < 0x558b3600 ? 1 : 0);  /* 0x10171b4c4 */
    if (((v15_b4ac | 0x382c198) * 0x3eba2a9f | 0x6be40541 < 0x558b3600 ) goto L_10171b480;  /* 0x10171b4d4 */
    goto L_10171b4d8;  /* 0x10171b4d4 */
    _dispatch_once(0x10207b330, 0x101932368, 0xf530bd6f & ~ 0xe03b8493);  /* 0x10171b4e8 */
    *(uint64_t *)(frame + 0x30) = ((0x1c0104a4 | (0x3dba3097a6cb400f & ~ 0x5c8104e4)) == 0xc4067694 ? 1 : 0);  /* 0x10171b578 */
    uint64_t v15_b5b8 = (0xbea2e208 / 0xeb0cca29) + 0x9954a046 - (0x9954a046 & (0xbea2e208 / 0xeb0cca29)) + 0x3bf80838 - 0xb56de69f - 0x3bf80838 / 0x1e54497a;  /* 0x10171b5b8 */
    *(uint64_t *)(frame + 0x20) = (v15_b5b8 > 0x45fe39b5 ? 1 : 0);  /* 0x10171b5c4 */
    if ((v15_b5b8 > 0x45fe39b5 ) goto L_10171b594;  /* 0x10171b5d4 */
    goto L_10171b5d8;  /* 0x10171b5d4 */
    return 0;  /* 0x10171b5e0 */
}

// ---- 0x10171b5e4..0x10171b84c (154 insns) ----
uint64_t sub_10171b5e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_b660;
    uint64_t v8_b6c8;
    uint64_t v9_b7a4;
L_10171b5e4:;
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x10171b604 */
    *(uint64_t *)(frame + 0x80) = 0xde45;  /* 0x10171b60c */
    *(uint64_t *)(frame + 0x74) = 0x101d4fc98;  /* 0x10171b618 */
    *(uint64_t *)(frame + 0x64) = 0x101d4fca8;  /* 0x10171b624 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x10171b628 */
    *(uint64_t *)(frame + 0x50) = 0xde48;  /* 0x10171b630 */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x10171b634 */
    *(uint64_t *)(frame + 0x40) = 0xde49;  /* 0x10171b63c */
    *(uint64_t *)(frame + 0x34) = 0x101d4fcb8;  /* 0x10171b648 */
    *(uint64_t *)(frame + 0x24) = 0x101d4fcc8;  /* 0x10171b654 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x10171b658 */
    uint64_t t_b660 = sub_100c37984(a0, a1, a2, a3, a4, a5);  /* 0x10171b660 */
    *(uint64_t *)(frame + 0x0) = 0xde4a;  /* 0x10171b668 */
    uint64_t v8_b6c8 = ((0xb6a5f8d6 / 0x4fa267f) + (0xb6a5f8d6 / 0x4fa267f) & 0x64f7a0e6 - 0x64f7a0e6 / 0xdd2d42df / 0xf732f4f3 < 0xc5c1b13f ? 1 : 0);  /* 0x10171b6c8 */
    *(uint64_t *)(frame + 0x70) = v8_b6c8;  /* 0x10171b6cc */
    goto *(dispatch_101d4fc98[v8_b6c8]);  /* table 101d4fc98, 64 entries; first: 0x10171b6e0, 0x10171b6f4, 0x10171b6f4, 0x10171b760, 0x10171b7f8, 0x10171b7f8 ... */  /* 0x10171b6dc */
    _dispatch_once(0x10207b348, 0x101932388, a2);  /* 0x10171b6f0 */
    _dispatch_once(0x10207b348, 0x101932388, a2);  /* 0x10171b748 */
    *(uint64_t *)(frame + 0x60) = ((0xf8404952 & ~ 0x28c67e34) << 0x1 - 0xd0863766 * 0x1dfddcf2 != 0xdb55db79 ? 1 : 0);  /* 0x10171b74c */
    if (((0xf8404952 & ~ 0x28c67e34) << 0x1 - 0xd0863766 * 0x1dfddcf2 != 0xdb55db79 ) goto L_10171b760;  /* 0x10171b75c */
    goto L_10171b6f4;  /* 0x10171b75c */
    uint64_t v9_b7a4 = (0x69ef8aae & ~ 0xecd57846) | (0xecd57846 & ~ 0x69ef8aae) ^ (0x69ef8aae & ~ 0xd3f53748) | (0xd3f53748 & ~ 0x69ef8aae) | ~ (0xecd57846 | ~ 0xd3f53748);  /* 0x10171b7a4 */
    *(uint64_t *)(frame + 0x30) = ((v9_b7a4 / 0x3b72dfd) ^ 0x1b408031 & 0xfffffff3 != 0x5fbd1857 ? 1 : 0);  /* 0x10171b7d8 */
    *(uint64_t *)(frame + 0x20) = ((0x16c477d5b72b4a8c | ~ 0x6dcb2dc9) & ~ 0x250b0888 < 0x70ac8a12 ? 1 : 0);  /* 0x10171b824 */
    if (((0x16c477d5b72b4a8c | ~ 0x6dcb2dc9) & ~ 0x250b0888 < 0x70ac8a12 ) goto L_10171b7f8;  /* 0x10171b834 */
    goto L_10171b838;  /* 0x10171b834 */
    return 0;  /* 0x10171b848 */
}

// ---- 0x10171b84c..0x10171ba80 (141 insns) ----
uint64_t sub_10171b84c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_b878;
    uint64_t t_b8a8;
    uint64_t v14_ba54;
    uint64_t v15_b970;
L_10171b84c:;
    *(uint64_t *)(frame + 0x84) = 0x101d4fcd8;  /* 0x10171b864 */
    uint64_t t_b878 = sub_100c37968(a0, a1, a2, a3, a4, a5);  /* 0x10171b878 */
    uint64_t t_b8a8 = sub_100c37978(t_b878, a1, a2, a3, a4, a5);  /* 0x10171b8a8 */
    *(uint64_t *)(frame + 0x80) = (0x7af779ef / 0x350f9cd9) + 0x6b4ca0b2;  /* 0x10171b8ac */
    *(uint64_t *)(frame + 0x74) = 0x101d4fce8;  /* 0x10171b8b8 */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x10171b8c4 */
    *(uint64_t *)(frame + 0x60) = 0xde50;  /* 0x10171b8cc */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x10171b8d0 */
    *(uint64_t *)(frame + 0x50) = 0xde51;  /* 0x10171b8d8 */
    *(uint64_t *)(frame + 0x44) = 0x101d4fcf8;  /* 0x10171b8ec */
    *(uint64_t *)(frame + 0x34) = 0x101d4fd08;  /* 0x10171b8f0 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x10171b8fc */
    *(uint64_t *)(frame + 0x20) = 0xde54;  /* 0x10171b904 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x10171b918 */
    *(uint64_t *)(frame + 0x10) = 0xde4e;  /* 0x10171b920 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x10171b928 */
    *(uint64_t *)(frame + 0x0) = 0xde52;  /* 0x10171b92c */
    uint64_t v15_b970 = (0xc2b1e430 & ~ 0xa41335ca) | (0xa41335ca & ~ 0xc2b1e430) ^ (0xc2b1e430 & ~ 0xb5f7956e) | (0xb5f7956e & ~ 0xc2b1e430) + 0x51d5ab8d;  /* 0x10171b970 */
    *(uint64_t *)(frame + 0x70) = ((v15_b970 & ~ 0x93d61fbb) != 0x249221e6 ? 1 : 0);  /* 0x10171b984 */
    if (((v15_b970 & ~ 0x93d61fbb) != 0x249221e6 ) goto L_10171b998;  /* 0x10171b994 */
    goto L_10171b948;  /* 0x10171b994 */
    _dispatch_once(0x10207b330, 0x101932368, a2);  /* 0x10171b9a8 */
    *(uint64_t *)(frame + 0x40) = ((0x9c1a92d5 & ~ 0xefc984f0) - (0xefc984f0 & ~ 0x9c1a92d5) / 0x5c97d339 / 0x87ec5567 / 0x6a36795c == 0x4fdbbc11 ? 1 : 0);  /* 0x10171ba0c */
    uint64_t v14_ba54 = (0x4c1bd295 & ~ (0x3ba347e4 & ~ 0x399ad9b1) | ~ 0x3bbbdff5 / 0x2555ec8c) | (0x3ba347e4 & ~ 0x399ad9b1) | ~ 0x3bbbdff5 / 0x2555ec8c & ~ 0x4c1bd295;  /* 0x10171ba54 */
    *(uint64_t *)(frame + 0x30) = (v14_ba54 > 0xf7848528 ? 1 : 0);  /* 0x10171ba60 */
    if ((v14_ba54 > 0xf7848528 ) goto L_10171ba28;  /* 0x10171ba70 */
    goto L_10171ba74;  /* 0x10171ba70 */
    return 0;  /* 0x10171ba7c */
}

// ---- 0x10171ba80..0x10171bca8 (138 insns) ----
uint64_t sub_10171ba80(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_bafc;
    uint64_t v8_bb70;
    uint64_t v8_bc48;
    uint64_t v8_bc9c;
L_10171ba80:;
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x10171baa0 */
    *(uint64_t *)(frame + 0x80) = 0xde57;  /* 0x10171baa8 */
    *(uint64_t *)(frame + 0x74) = 0x101d4fd18;  /* 0x10171bab4 */
    *(uint64_t *)(frame + 0x64) = 0x101d4fd28;  /* 0x10171bac0 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x10171bac4 */
    *(uint64_t *)(frame + 0x50) = 0xde5a;  /* 0x10171bacc */
    *(uint64_t *)(frame + 0x44) = 0x101d4fd38;  /* 0x10171bad8 */
    *(uint64_t *)(frame + 0x34) = 0x101d4fd48;  /* 0x10171bae4 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x10171bae8 */
    *(uint64_t *)(frame + 0x20) = 0xde5d;  /* 0x10171baf0 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x10171baf4 */
    uint64_t t_bafc = sub_100c37984(a0, a1, a2, a3, a4, a5);  /* 0x10171bafc */
    *(uint64_t *)(frame + 0x0) = 0xde5b;  /* 0x10171bb04 */
    *(uint64_t *)(frame + 0x70) = ((0x11263c1d4 & ~ 0x26f70978) - (0x26f70978 & ~ 0x11263c1d4) + 0x300854f7 < 0xb80f2443 ? 1 : 0);  /* 0x10171bb68 */
    uint64_t v8_bb70 = dispatch_table_101d4fd18[((0x11263c1d4 & ~ 0x26f70978) - (0x26f70978 & ~ 0x11263c1d4) + 0x300854f7 < 0xb80f2443 ? 1 : 0)];  /* 0x10171bb70 */
    goto *(v8_bb70);  /* unresolved indirect jump */  /* 0x10171bb78 */
    *(uint64_t *)(frame + 0x40) = 0;  /* 0x10171bb88 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x10171bbd8 */
    goto L_10171bba8;  /* dispatch[0] */  /* 0x10171bbe8 */
    return t_bafc;  /* 0x10171bbfc */
    _dispatch_once(0x10207b358, 0x1019323a8, a2);  /* 0x10171bc10 */
    uint64_t v8_bc48 = (0x4f614238 & ~ 0x3a0af231) | (0x3a0af231 & ~ 0x4f614238) ^ (0x4f614238 & ~ 0x5d412abf) | (0x5d412abf & ~ 0x4f614238) | ~ (0x3a0af231 | ~ 0x5d412abf);  /* 0x10171bc48 */
    _dispatch_once(0x10207b358, 0x1019323a8, a2);  /* 0x10171bc90 */
    *(uint64_t *)(frame + 0x60) = ((v8_bc48 + 0xf6ebef93) | 0x5dd4467b + (0x75a992f1 | ~ (v8_bc48 + 0xf6ebef93) | 0x5dd4467b) + 0x1 > 0xfdd581d8 ? 1 : 0);  /* 0x10171bc94 */
    uint64_t v8_bc9c = dispatch_table_101d4fd28[((v8_bc48 + 0xf6ebef93) | 0x5dd4467b + (0x75a992f1 | ~ (v8_bc48 + 0xf6ebef93) | 0x5dd4467b) + 0x1 > 0xfdd581d8 ? 1 : 0)];  /* 0x10171bc9c */
    goto *(v8_bc9c);  /* unresolved indirect jump */  /* 0x10171bca4 */
}

// ---- 0x10171bca8..0x10171c0c8 (264 insns) ----
uint64_t sub_10171bca8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t t_bd04;
    uint64_t t_bd10;
    uint64_t t_bd1c;
    uint64_t t_bdcc;
    uint64_t v10_be78;
    uint64_t v15_bf70;
    uint64_t v15_bf8c;
    uint64_t v8_be84;
L_10171bca8:;
    *(uint64_t *)(frame + 0xe4) = 0x101d4fd58;  /* 0x10171bccc */
    uint64_t t_bd04 = sub_100c37990(a0, a1, a2, a3, a4, a5);  /* 0x10171bd04 */
    uint64_t t_bd10 = sub_100c37968(t_bd04, a1, a2, a3, a4, a5);  /* 0x10171bd10 */
    uint64_t t_bd1c = sub_100c37978(t_bd10, a1, a2, a3, a4, a5);  /* 0x10171bd1c */
    *(uint64_t *)(frame + 0xe0) = 0x220481;  /* 0x10171bd20 */
    *(uint64_t *)(frame + 0xd4) = 0x101d4fd68;  /* 0x10171bd2c */
    *(uint64_t *)(frame + 0xc4) = 0x101c73840;  /* 0x10171bd38 */
    *(uint64_t *)(frame + 0xc0) = 0xde62;  /* 0x10171bd40 */
    *(uint64_t *)(frame + 0xb4) = 0x101d4fd78;  /* 0x10171bd4c */
    *(uint64_t *)(frame + 0xa4) = 0x101d4fd88;  /* 0x10171bd58 */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x10171bd5c */
    *(uint64_t *)(frame + 0x90) = 0xde65;  /* 0x10171bd64 */
    *(uint64_t *)(frame + 0x84) = 0x101d4fd98;  /* 0x10171bd70 */
    *(uint64_t *)(frame + 0x74) = 0x101d4fda8;  /* 0x10171bd7c */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x10171bd80 */
    *(uint64_t *)(frame + 0x60) = 0xde68;  /* 0x10171bd88 */
    *(uint64_t *)(frame + 0x54) = 0x101d4fdb8;  /* 0x10171bd94 */
    *(uint64_t *)(frame + 0x44) = 0x101d4fdc8;  /* 0x10171bda0 */
    *(uint64_t *)(frame + 0x34) = 0x101c73840;  /* 0x10171bda4 */
    *(uint64_t *)(frame + 0x30) = 0xde60;  /* 0x10171bdac */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x10171bdb0 */
    *(uint64_t *)(frame + 0x20) = 0xde63;  /* 0x10171bdb8 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x10171bdc4 */
    uint64_t t_bdcc = sub_100c37984(t_bd1c, a1, a2, a3, a4, a5);  /* 0x10171bdcc */
    *(uint64_t *)(frame + 0x0) = 0xde69;  /* 0x10171bdd4 */
    *(uint64_t *)(frame + 0xd0) = ((0x53a3171c / 0x2f2780b2) | 0xf25aefff > 0xaf849387 ? 1 : 0);  /* 0x10171be0c */
    if (((0x53a3171c / 0x2f2780b2) | 0xf25aefff > 0xaf849387 ) goto L_10171be20;  /* 0x10171be1c */
    goto L_10171bdf4;  /* 0x10171be1c */
    uint64_t v10_be78 = (0xffffffffb5d3635e | ~ 0x3b7d5ff5) & 0x2b938448 | (0xffffffffb5d3635e | ~ 0x3b7d5ff5) & ~ 0x2b938448 | ~ 0xb934a4dc * (0xffffffffb5d3635e | ~ 0x3b7d5ff5) & 0x2b938448 | (0xffffffffb5d3635e | ~ 0x3b7d5ff5) & ~ 0x2b938448 & ~ 0xb934a4dc;  /* 0x10171be78 */
    uint64_t v8_be84 = (0xffffffffb5d3635e | ~ 0x3b7d5ff5) & 0x2b938448 | (0xffffffffb5d3635e | ~ 0x3b7d5ff5) & ~ 0x2b938448 | 0xb934a4dc madd (0xffffffffb5d3635e | ~ 0x3b7d5ff5) & 0x2b938448 | (0xffffffffb5d3635e | ~ 0x3b7d5ff5) & ~ 0x2b938448 & 0xb934a4dc;  /* 0x10171be84 */
    *(uint64_t *)(frame + 0xb0) = (v8_be84 != 0xe3c49a5 ? 1 : 0);  /* 0x10171be98 */
    if ((v8_be84 != 0xe3c49a5 ) goto L_10171c060;  /* 0x10171bea8 */
    goto L_10171c04c;  /* 0x10171bea8 */
    return t_bdcc;  /* 0x10171bebc */
    *(uint64_t *)(frame + 0x1a0) = ((0x2cfe3a67 / 0xe4ac79fc) - 0xe9dfb5e4 - 0x49a52aae + 0xe9dfb5e4 ^ 0x56dfad14 < 0xf5c44ef4 ? 1 : 0);  /* 0x10171bf2c */
    uint64_t v15_bf70 = (0x142ebda3 & ~ (0xe66602f6 / 0x4a8e7e2f) & 0x12a5aab6 * 0x97e83122) | (0xe66602f6 / 0x4a8e7e2f) & 0x12a5aab6 * 0x97e83122 & ~ 0x142ebda3;  /* 0x10171bf70 */
    *(uint64_t *)(frame + 0x190) = ((v15_bf70 ^ (0x142ebda3 & ~ 0xb1884719) | (0xb1884719 & ~ 0x142ebda3)) != 0x12333040 ? 1 : 0);  /* 0x10171bf84 */
    uint64_t v15_bf8c = *(uint64_t *)((*(uint64_t *)(frame + 0x194)) + ((v15_bf70 ^ (0x142ebda3 & ~ 0xb1884719) | (0xb1884719 & ~ 0x142ebda3)) != 0x12333040 ? 1 : 0));  /* 0x10171bf8c */
    goto *(v15_bf8c);  /* unresolved indirect jump */  /* 0x10171bf94 */
    *(uint64_t *)(frame + 0x170) = ((0xf3e54cf9 / 0x80d3d892) == 0xfea5d9d3 ? 1 : 0);  /* 0x10171bff0 */
    *(uint64_t *)(frame + 0x160) = 0x1;  /* 0x10171c038 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x164)) + 0x1));  /* unresolved indirect jump */  /* 0x10171c048 */
    _dispatch_once(0x10207b368, 0x1019323e8, a2);  /* 0x10171c05c */
    _dispatch_once(0x10207b368, 0x1019323e8, a2);  /* 0x10171c0b0 */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x10171c0b4 */
    goto L_10171bec0;  /* dispatch[1] */  /* 0x10171c0c4 */
}

// ---- 0x10171c0c8..0x10171c4ac (249 insns) ----
uint64_t sub_10171c0c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_c130;
    uint64_t v0_c408;
    uint64_t v17_c40c;
    uint64_t v17_c430;
    uint64_t v21_c320;
L_10171c0c8:;
    *(uint64_t *)(frame + 0xe4) = 0x101d4fdd8;  /* 0x10171c0ec */
    uint64_t t_c130 = sub_100c37978(a0, a1, a2, a3, a4, a5);  /* 0x10171c130 */
    *(uint64_t *)(frame + 0xe0) = (0x65c950d2 / 0xfd1712ba) * 0x5430b04c / 0x2705ad48;  /* 0x10171c134 */
    *(uint64_t *)(frame + 0xd4) = 0x101d4fde8;  /* 0x10171c140 */
    *(uint64_t *)(frame + 0xc4) = 0x101c73840;  /* 0x10171c14c */
    *(uint64_t *)(frame + 0xc0) = 0xde71;  /* 0x10171c15c */
    *(uint64_t *)(frame + 0xb4) = 0x101d4fdf8;  /* 0x10171c160 */
    *(uint64_t *)(frame + 0xa4) = 0x101d4fe08;  /* 0x10171c16c */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x10171c170 */
    *(uint64_t *)(frame + 0x90) = 0xde74;  /* 0x10171c178 */
    *(uint64_t *)(frame + 0x84) = 0x101d4fe18;  /* 0x10171c18c */
    *(uint64_t *)(frame + 0x74) = 0x101d4fe28;  /* 0x10171c190 */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x10171c194 */
    *(uint64_t *)(frame + 0x60) = 0xde77;  /* 0x10171c1a4 */
    *(uint64_t *)(frame + 0x54) = 0x101d4fe38;  /* 0x10171c1a8 */
    *(uint64_t *)(frame + 0x44) = 0x101d4fe48;  /* 0x10171c1b4 */
    *(uint64_t *)(frame + 0x34) = 0x101c73840;  /* 0x10171c1b8 */
    *(uint64_t *)(frame + 0x30) = 0xde6f;  /* 0x10171c1c0 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x10171c1cc */
    *(uint64_t *)(frame + 0x20) = 0xde72;  /* 0x10171c1d4 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x10171c1f0 */
    *(uint64_t *)(frame + 0x10) = 0xde75;  /* 0x10171c1f8 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x10171c1fc */
    *(uint64_t *)(frame + 0x0) = 0xde78;  /* 0x10171c204 */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x10171c254 */
    goto L_10171c268;  /* dispatch[1] */  /* 0x10171c264 */
    *(uint64_t *)(frame + 0xb0) = ((0xd66ebbdf & ~ 0x66eabdc) + 0x5f51bb83 / 0x7f0669da != 0xacac6aa9 ? 1 : 0);  /* 0x10171c2b4 */
    if (((0xd66ebbdf & ~ 0x66eabdc) + 0x5f51bb83 / 0x7f0669da != 0xacac6aa9 ) goto L_10171c2dc;  /* 0x10171c2c4 */
    goto L_10171c2c8;  /* 0x10171c2c4 */
    _dispatch_once(0x10207b330, 0x101932368, a2);  /* 0x10171c2d8 */
    uint64_t v21_c320 = ((0x751b1386 / 0x3e89ca5e) | 0xb5be9a58 ^ 0x6a2f584e + (0x751b1386 / 0x3e89ca5e) | 0xb5be9a58 & 0x6a2f584e + 0x59ea6554 > 0x38f4cb7f ? 1 : 0);  /* 0x10171c320 */
    _dispatch_once(0x10207b330, 0x101932368, a2);  /* 0x10171c334 */
    *(uint64_t *)(frame + 0xa0) = v21_c320;  /* 0x10171c338 */
    goto *(dispatch_101d4fe08[v21_c320]);  /* table 101d4fe08, 64 entries; first: 0x10171c2dc, 0x10171c34c, 0x10171c3e0, 0x10171c3e0, 0x10171c3e0, 0x10171c448 ... */  /* 0x10171c348 */
    *(uint64_t *)(frame + 0x80) = ((0x135be0f7d & ~ 0xac6e95f4) | ~ (0x135be0f7d | ~ 0xac6e95f4) * 0x7ff45409 / 0x13093ec3 > 0x753bd431 ? 1 : 0);  /* 0x10171c3c0 */
    uint64_t v0_c408 = (0xf7b39635 & ~ 0xfff7dfff) | (0xfff7dfff & ~ 0xf7b39635) ^ (0xf7b39635 & ~ 0x2b802fc6) | (0x2b802fc6 & ~ 0xf7b39635) ^ 0xe21822a9;  /* 0x10171c408 */
    uint64_t v17_c40c = (0xf7b39635 & ~ 0xfff7dfff) | (0xfff7dfff & ~ 0xf7b39635) ^ (0xf7b39635 & ~ 0x2b802fc6) | (0x2b802fc6 & ~ 0xf7b39635) ^ 0x1de7dd56;  /* 0x10171c40c */
    uint64_t v17_c430 = ((0x50a2f388 & v17_c40c) | (v0_c408 & ~ 0x50a2f388) ^ (0x50a2f388 & ~ 0x158ed6ee) | (0x158ed6ee & ~ 0x50a2f388) < 0x905ce3cc ? 1 : 0);  /* 0x10171c430 */
    *(uint64_t *)(frame + 0x70) = v17_c430;  /* 0x10171c434 */
    goto *(dispatch_101d4fe28[v17_c430]);  /* table 101d4fe28, 64 entries; first: 0x10171c3e0, 0x10171c448, 0x10171c484, 0x10171c484, 0x10171c484, 0x10171c498 ... */  /* 0x10171c444 */
    *(uint64_t *)(frame + 0x50) = ((0xf9bc3578 & ~ 0x147bb1b5) == 0x5ddbe832 ? 1 : 0);  /* 0x10171c47c */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x10171c484 */
    goto *(0x80084f470171c498);  /* unresolved indirect jump */  /* 0x10171c494 */
    return dispatch_table_101d4fe28[v17_c430];  /* 0x10171c4a8 */
}

// ---- 0x10171c4ac..0x10171c924 (286 insns) ----
uint64_t sub_10171c4ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_c5ec;
    uint64_t v11_c7b4;
    uint64_t v14_c8e4;
    uint64_t v15_c810;
    uint64_t v15_c8d0;
    uint64_t v16_c8d4;
    uint64_t v16_c8e0;
L_10171c4ac:;
    *(uint64_t *)(frame + 0xd4) = 0x101d4fe58;  /* 0x10171c4d4 */
    *(uint64_t *)(frame + 0xd0) = ((0xfef7ff8f & ~ (0x912a82f9 & ~ 0xf022af8b)) != 0xfa0552b9 ? 1 : 0);  /* 0x10171c534 */
    *(uint64_t *)(frame + 0xc4) = 0x101d4fe68;  /* 0x10171c540 */
    *(uint64_t *)(frame + 0xb4) = 0x101c73840;  /* 0x10171c54c */
    *(uint64_t *)(frame + 0xb0) = 0xde80;  /* 0x10171c554 */
    *(uint64_t *)(frame + 0xa4) = 0x101d4fe78;  /* 0x10171c560 */
    *(uint64_t *)(frame + 0x94) = 0x101d4fe88;  /* 0x10171c56c */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x10171c570 */
    *(uint64_t *)(frame + 0x80) = 0xde83;  /* 0x10171c578 */
    *(uint64_t *)(frame + 0x74) = 0x101d4fe98;  /* 0x10171c584 */
    *(uint64_t *)(frame + 0x64) = 0x101d4fea8;  /* 0x10171c590 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x10171c594 */
    *(uint64_t *)(frame + 0x50) = 0xde86;  /* 0x10171c59c */
    *(uint64_t *)(frame + 0x44) = 0x101d4feb8;  /* 0x10171c5a8 */
    *(uint64_t *)(frame + 0x34) = 0x101d4fec8;  /* 0x10171c5b4 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x10171c5b8 */
    *(uint64_t *)(frame + 0x20) = 0xde7e;  /* 0x10171c5c0 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x10171c5cc */
    *(uint64_t *)(frame + 0x10) = 0xde81;  /* 0x10171c5d4 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x10171c5d8 */
    *(uint64_t *)(frame + 0x0) = 0xde84;  /* 0x10171c5e0 */
    uint64_t t_c5ec = sub_100c3795c(a0, a1, a2, a3, a4, a5);  /* 0x10171c5ec */
    *(uint64_t *)(frame + 0xc0) = ((0xa0fab3b1 | ~ 0xacd0686d) ^ 0xb01d480b + 0x752fea52 / 0x39749006 == 0x117e2a4c ? 1 : 0);  /* 0x10171c630 */
    if (((0xa0fab3b1 | ~ 0xacd0686d) ^ 0xb01d480b + 0x752fea52 / 0x39749006 == 0x117e2a4c ) goto L_10171c60c;  /* 0x10171c640 */
    goto L_10171c644;  /* 0x10171c640 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x10171c6b4 */
    goto L_10171c6dc;  /* dispatch[0] */  /* 0x10171c6c4 */
    _dispatch_once(0x10207b330, 0x101932368, a2);  /* 0x10171c6d8 */
    _dispatch_once(0x10207b330, 0x101932368, a2);  /* 0x10171c740 */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x10171c744 */
    goto L_10171c6dc;  /* dispatch[0] */  /* 0x10171c754 */
    uint64_t v11_c7b4 = ((0xa5c7a919 / 0xc254e68d) + 0xccf59676 - (0xa5c7a919 / 0xc254e68d) & 0xccf59676 & ~ 0xdcd94edf * 0xd33ac85b != 0xb691449 ? 1 : 0);  /* 0x10171c7b4 */
    *(uint64_t *)(frame + 0x70) = v11_c7b4;  /* 0x10171c7c0 */
    uint64_t v15_c810 = (0xe222cd00 & ~ 0x39688541) | (0x39688541 & ~ 0xe222cd00) ^ (0xe222cd00 & ~ 0xba74fa1c) | (0xba74fa1c & ~ 0xe222cd00) | ~ (0x39688541 | ~ 0xba74fa1c);  /* 0x10171c810 */
    *(uint64_t *)(frame + 0x60) = ((v15_c810 + 0x83dba988) / 0xb27e335a / 0x5087b64e < 0x4012750b ? 1 : 0);  /* 0x10171c828 */
    if (((v15_c810 + 0x83dba988) / 0xb27e335a / 0x5087b64e < 0x4012750b ) goto L_10171c83c;  /* 0x10171c838 */
    goto L_10171c7e4;  /* 0x10171c838 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x10171c880 */
    uint64_t v15_c8d0 = (0x82000c0 | ~ (0x1c3600cb | ~ 0xaa29c1e0)) | 0x5081b8c madd (0x82000c0 | ~ (0x1c3600cb | ~ 0xaa29c1e0)) & 0x5081b8c & ~ 0xf65faf07;  /* 0x10171c8d0 */
    uint64_t v16_c8d4 = (0x82000c0 | ~ (0x1c3600cb | ~ 0xaa29c1e0)) | 0x5081b8c madd (0x82000c0 | ~ (0x1c3600cb | ~ 0xaa29c1e0)) & 0x5081b8c | ~ 0xf65faf07;  /* 0x10171c8d4 */
    uint64_t v16_c8e0 = (0x82000c0 | ~ (0x1c3600cb | ~ 0xaa29c1e0)) | 0x5081b8c madd (0x82000c0 | ~ (0x1c3600cb | ~ 0xaa29c1e0)) & 0x5081b8c & 0xf65faf07;  /* 0x10171c8e0 */
    uint64_t v14_c8e4 = (0x82000c0 | ~ (0x1c3600cb | ~ 0xaa29c1e0)) | 0x5081b8c madd (0x82000c0 | ~ (0x1c3600cb | ~ 0xaa29c1e0)) & 0x5081b8c | 0xf65faf07;  /* 0x10171c8e4 */
    *(uint64_t *)(frame + 0x30) = ((v14_c8e4 madd v16_c8e0) & 0x98a869ca < 0xac2014e2 ? 1 : 0);  /* 0x10171c8f8 */
    if (((v14_c8e4 madd v16_c8e0) & 0x98a869ca < 0xac2014e2 ) goto L_10171c90c;  /* 0x10171c908 */
    goto L_10171c89c;  /* 0x10171c908 */
    return (0xe222cd00 & ~ 0xba74fa1c) | (0xba74fa1c & ~ 0xe222cd00);  /* 0x10171c920 */
}

// ---- 0x10171c924..0x10171cc5c (206 insns) ----
uint64_t sub_10171c924(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_ca2c;
L_10171c924:;
    *(uint64_t *)(frame + 0xa4) = 0x101d4fed8;  /* 0x10171c944 */
    *(uint64_t *)(frame + 0xa0) = ((0x249cc36c0e2ff085 & ~ 0xdef77794) << 0x1 - 0x249cc36cd0d88711 - 0x44add152 > 0xf196cee0 ? 1 : 0);  /* 0x10171c99c */
    *(uint64_t *)(frame + 0x94) = 0x101d4fee8;  /* 0x10171c9b0 */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x10171c9b4 */
    *(uint64_t *)(frame + 0x80) = 0xde8f;  /* 0x10171c9bc */
    *(uint64_t *)(frame + 0x74) = 0x101d4fef8;  /* 0x10171c9c8 */
    *(uint64_t *)(frame + 0x64) = 0x101d4ff08;  /* 0x10171c9d4 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x10171c9d8 */
    *(uint64_t *)(frame + 0x50) = 0xde92;  /* 0x10171c9e0 */
    *(uint64_t *)(frame + 0x44) = 0x101d4ff18;  /* 0x10171c9ec */
    *(uint64_t *)(frame + 0x34) = 0x101d4ff28;  /* 0x10171c9f8 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x10171c9fc */
    *(uint64_t *)(frame + 0x20) = 0xde95;  /* 0x10171ca04 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x10171ca08 */
    *(uint64_t *)(frame + 0x10) = 0xde8d;  /* 0x10171ca10 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x10171ca1c */
    *(uint64_t *)(frame + 0x0) = 0xde90;  /* 0x10171ca24 */
    uint64_t t_ca2c = sub_100c3795c(a0, a1, a2, a3, a4, a5);  /* 0x10171ca2c */
    *(uint64_t *)(frame + 0x90) = ((0x1004200 & ~ 0x67fed852) - (0x67fed852 & ~ 0x1004200) > 0x52f3cb50 ? 1 : 0);  /* 0x10171ca6c */
    if (((0x1004200 & ~ 0x67fed852) - (0x67fed852 & ~ 0x1004200) > 0x52f3cb50 ) goto L_10171ca80;  /* 0x10171ca7c */
    goto L_10171ca48;  /* 0x10171ca7c */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x10171cae8 */
    goto L_10171cbdc;  /* dispatch[0] */  /* 0x10171caf8 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x10171cb48 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x10171cba4 */
    goto L_10171cbb8;  /* dispatch[0] */  /* 0x10171cbb4 */
    return t_ca2c;  /* 0x10171cbc4 */
    _dispatch_once(0x10207b378, 0x101932500, a2);  /* 0x10171cbd8 */
    _dispatch_once(0x10207b378, 0x101932500, a2);  /* 0x10171cc44 */
    *(uint64_t *)(frame + 0x60) = ((0x19dab9795805179f / 0x392c8ca5) > 0x4e5d82a2 ? 1 : 0);  /* 0x10171cc48 */
    if (((0x19dab9795805179f / 0x392c8ca5) > 0x4e5d82a2 ) goto L_10171cbc8;  /* 0x10171cc58 */
    goto L_10171cafc;  /* 0x10171cc58 */
}

// ---- 0x10171cc5c..0x10171cf9c (208 insns) ----
uint64_t sub_10171cc5c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t v12_cf14;
    uint64_t v14_cf08;
    uint64_t v15_cf6c;
    uint64_t v9_ccc8;
L_10171cc5c:;
    *(uint64_t *)(frame + 0xb4) = 0x101d4ff38;  /* 0x10171cc78 */
    uint64_t v9_ccc8 = (0xda738e82 | ~ 0x6aade0f2) & 0x6fadf1ff ^ 0xb624a4e9 + (0xda738e82 | ~ 0x6aade0f2) & 0x6fadf1ff & 0xb624a4e9 & 0x3a6d57cb;  /* 0x10171ccc8 */
    *(uint64_t *)(frame + 0xb0) = (v9_ccc8 > 0xe8826696 ? 1 : 0);  /* 0x10171ccdc */
    *(uint64_t *)(frame + 0xa4) = 0x101d4ff48;  /* 0x10171ccf0 */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x10171ccf4 */
    *(uint64_t *)(frame + 0x90) = 0xde9b;  /* 0x10171ccfc */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x10171cd00 */
    *(uint64_t *)(frame + 0x80) = 0xde9c;  /* 0x10171cd08 */
    *(uint64_t *)(frame + 0x74) = 0x101d4ff58;  /* 0x10171cd14 */
    *(uint64_t *)(frame + 0x64) = 0x101d4ff68;  /* 0x10171cd20 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x10171cd24 */
    *(uint64_t *)(frame + 0x50) = 0xde9f;  /* 0x10171cd2c */
    *(uint64_t *)(frame + 0x44) = 0x101d4ff78;  /* 0x10171cd38 */
    *(uint64_t *)(frame + 0x34) = 0x101d4ff88;  /* 0x10171cd44 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x10171cd48 */
    *(uint64_t *)(frame + 0x20) = 0xde99;  /* 0x10171cd50 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x10171cd5c */
    *(uint64_t *)(frame + 0x10) = 0xde9d;  /* 0x10171cd64 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x10171cd68 */
    *(uint64_t *)(frame + 0x0) = 0xdea0;  /* 0x10171cd70 */
    *(uint64_t *)(frame + 0xa0) = ((0xf137a979 | ~ 0xa5eb2d3a) * 0x7d2e66aa == 0x9bb85c7a ? 1 : 0);  /* 0x10171cdb0 */
    if (((0xf137a979 | ~ 0xa5eb2d3a) * 0x7d2e66aa == 0x9bb85c7a ) goto L_10171cd8c;  /* 0x10171cdc0 */
    goto L_10171cdc4;  /* 0x10171cdc0 */
    _dispatch_once(0x10207b330, 0x101932368, a2);  /* 0x10171cdd4 */
    *(uint64_t *)(frame + 0x70) = ((0x3fa7da056317153a / 0xc89b7d50) > 0x1cb253d5 ? 1 : 0);  /* 0x10171ce40 */
    *(uint64_t *)(frame + 0x60) = ((0x467123ad / 0x70f6dd9) & 0x73a0e5b7 & ~ 0x9ac5f1b1 / 0x6e192006 < 0xd1e1a5b6 ? 1 : 0);  /* 0x10171ce84 */
    if (((0x467123ad / 0x70f6dd9) & 0x73a0e5b7 & ~ 0x9ac5f1b1 / 0x6e192006 < 0xd1e1a5b6 ) goto L_10171ce98;  /* 0x10171ce94 */
    goto L_10171ce5c;  /* 0x10171ce94 */
    uint64_t v14_cf08 = (0x620118c & ~ (0x7f2279cc & ~ 0x86f893be)) | 0xd816784a * 0x77aab276 | ~ 0x4afc7766 * (0x620118c & ~ (0x7f2279cc & ~ 0x86f893be)) | 0xd816784a * 0x77aab276 & ~ 0x4afc7766;  /* 0x10171cf08 */
    uint64_t v12_cf14 = (0x620118c & ~ (0x7f2279cc & ~ 0x86f893be)) | 0xd816784a * 0x77aab276 | 0x4afc7766 madd (0x620118c & ~ (0x7f2279cc & ~ 0x86f893be)) | 0xd816784a * 0x77aab276 & 0x4afc7766;  /* 0x10171cf14 */
    *(uint64_t *)(frame + 0x40) = (v12_cf14 != 0xfb5e2c2a ? 1 : 0);  /* 0x10171cf28 */
    uint64_t v15_cf6c = (0x4417f4ee & ~ (0x4b2281cc | ~ 0x9e46b59f) - 0x12b07f88) | (0x4b2281cc | ~ 0x9e46b59f) - 0x12b07f88 & ~ 0x4417f4ee ^ (0x4417f4ee & ~ 0xb3316ac0) | (0xb3316ac0 & ~ 0x4417f4ee);  /* 0x10171cf6c */
    *(uint64_t *)(frame + 0x30) = ((v15_cf6c | 0xdb6c179c) > 0x63d6a1a ? 1 : 0);  /* 0x10171cf7c */
    if (((v15_cf6c | 0xdb6c179c) > 0x63d6a1a ) goto L_10171cf90;  /* 0x10171cf8c */
    goto L_10171cf3c;  /* 0x10171cf8c */
    return 0xb3316ac0 & ~ 0x4417f4ee;  /* 0x10171cf98 */
}

// ---- 0x10171cf9c..0x10171d1c8 (139 insns) ----
uint64_t sub_10171cf9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_cfd0;
    uint64_t t_d008;
    uint64_t v10_d130;
    uint64_t v9_d12c;
L_10171cf9c:;
    *(uint64_t *)(frame + 0x84) = 0x101d4ff98;  /* 0x10171cfb4 */
    uint64_t t_cfd0 = sub_100c37990(a0, a1, a2, a3, a4, a5);  /* 0x10171cfd0 */
    uint64_t t_d008 = sub_100c37978(t_cfd0, a1, a2, a3, a4, a5);  /* 0x10171d008 */
    *(uint64_t *)(frame + 0x80) = (0x757b0464 | ~ 0xb0b98d6b + 0xb0b98d6b) + 0x1;  /* 0x10171d00c */
    *(uint64_t *)(frame + 0x74) = 0x101d4ffa8;  /* 0x10171d020 */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x10171d024 */
    *(uint64_t *)(frame + 0x60) = 0xdea7;  /* 0x10171d02c */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x10171d030 */
    *(uint64_t *)(frame + 0x50) = 0xdea8;  /* 0x10171d038 */
    *(uint64_t *)(frame + 0x44) = 0x101d4ffb8;  /* 0x10171d044 */
    *(uint64_t *)(frame + 0x34) = 0x101d4ffc8;  /* 0x10171d050 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x10171d054 */
    *(uint64_t *)(frame + 0x20) = 0xdeab;  /* 0x10171d05c */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x10171d068 */
    *(uint64_t *)(frame + 0x10) = 0xdea5;  /* 0x10171d070 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x10171d074 */
    *(uint64_t *)(frame + 0x0) = 0xdea9;  /* 0x10171d07c */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x10171d090 */
    goto L_10171d0a4;  /* dispatch[1] */  /* 0x10171d0a0 */
    _dispatch_once(0x10207b378, 0x101932500, a2);  /* 0x10171d0b4 */
    uint64_t v9_d12c = (0xd7c4fd9a & ~ 0xd78fff5e) | (0xd78fff5e & ~ 0xd7c4fd9a) ^ 0x41284202 | ~ (0xd78fff5e | ~ 0xb0ec9fe9) | ~ 0x497cda8a & 0xef3f8aef;  /* 0x10171d12c */
    uint64_t v10_d130 = (0xd7c4fd9a & ~ 0xd78fff5e) | (0xd78fff5e & ~ 0xd7c4fd9a) ^ 0x41284202 | ~ (0xd78fff5e | ~ 0xb0ec9fe9) | ~ 0x497cda8a & ~ 0xef3f8aef;  /* 0x10171d130 */
    *(uint64_t *)(frame + 0x40) = ((v9_d12c | v10_d130) ^ 0x5ec778da > 0x2f3e8aab ? 1 : 0);  /* 0x10171d154 */
    *(uint64_t *)(frame + 0x30) = ((0x1f6f5d0b7 / 0x16bc8a24) & ~ 0x22e06687 + 0x9cbf2fbf > 0x41cdf18 ? 1 : 0);  /* 0x10171d1a8 */
    if (((0x1f6f5d0b7 / 0x16bc8a24) & ~ 0x22e06687 + 0x9cbf2fbf > 0x41cdf18 ) goto L_10171d1bc;  /* 0x10171d1b8 */
    goto L_10171d178;  /* 0x10171d1b8 */
    return 0;  /* 0x10171d1c4 */
}

// ---- 0x10171d1c8..0x10171d478 (172 insns) ----
uint64_t sub_10171d1c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t v15_d318;
    uint64_t v9_d22c;
L_10171d1c8:;
    *(uint64_t *)(frame + 0xb4) = 0x101d4ffd8;  /* 0x10171d1e4 */
    uint64_t v9_d22c = (0x137b3c0b | ~ 0x27231067) + 0x5df8d5c9 | 0xe07ee77b & ~ (0x137b3c0b | ~ 0x27231067) + 0x5df8d5c9 ^ 0xe07ee77b + 0x404a22c8;  /* 0x10171d22c */
    *(uint64_t *)(frame + 0xb0) = (v9_d22c > 0xc8460b28 ? 1 : 0);  /* 0x10171d240 */
    *(uint64_t *)(frame + 0xa4) = 0x101d4ffe8;  /* 0x10171d24c */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x10171d258 */
    *(uint64_t *)(frame + 0x90) = 0xdeb0;  /* 0x10171d260 */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x10171d264 */
    *(uint64_t *)(frame + 0x80) = 0xdeb1;  /* 0x10171d26c */
    *(uint64_t *)(frame + 0x74) = 0x101d4fff8;  /* 0x10171d278 */
    *(uint64_t *)(frame + 0x64) = 0x101d50008;  /* 0x10171d284 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x10171d288 */
    *(uint64_t *)(frame + 0x50) = 0xdeb4;  /* 0x10171d290 */
    *(uint64_t *)(frame + 0x44) = 0x101d50018;  /* 0x10171d29c */
    *(uint64_t *)(frame + 0x34) = 0x101d50028;  /* 0x10171d2a8 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x10171d2ac */
    *(uint64_t *)(frame + 0x20) = 0xdeae;  /* 0x10171d2b4 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x10171d2c0 */
    *(uint64_t *)(frame + 0x10) = 0xdeb2;  /* 0x10171d2c8 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x10171d2d4 */
    *(uint64_t *)(frame + 0x0) = 0xdeb5;  /* 0x10171d2d8 */
    uint64_t v15_d318 = (0xc18567fe / 0x14e8d77) + 0xef91f7eb / 0x215a4b4b + (0xc18567fe / 0x14e8d77) + 0xef91f7eb / 0x215a4b4b ^ 0xe9106a4f - (0xc18567fe / 0x14e8d77) + 0xef91f7eb / 0x215a4b4b & ~ 0xe9106a4f;  /* 0x10171d318 */
    *(uint64_t *)(frame + 0xa0) = (v15_d318 > 0xd13e3b22 ? 1 : 0);  /* 0x10171d324 */
    if ((v15_d318 > 0xd13e3b22 ) goto L_10171d338;  /* 0x10171d334 */
    goto L_10171d2f8;  /* 0x10171d334 */
    _dispatch_once(0x10207b378, 0x101932500, a2);  /* 0x10171d348 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x10171d398 */
    *(uint64_t *)(frame + 0x60) = ((0xb5ada64b / 0xc330d2ab) * 0x94228ba1 ^ 0x1c42233a - 0xebe0b978 != 0xb94a53a4 ? 1 : 0);  /* 0x10171d3dc */
    if (((0xb5ada64b / 0xc330d2ab) * 0x94228ba1 ^ 0x1c42233a - 0xebe0b978 != 0xb94a53a4 ) goto L_10171d3f0;  /* 0x10171d3ec */
    goto L_10171d3bc;  /* 0x10171d3ec */
    *(uint64_t *)(frame + 0x40) = ((0x7c421508ff77928 / 0x4b106b30) / 0xa3b2741b == 0x747d1eb6 ? 1 : 0);  /* 0x10171d454 */
    *(uint64_t *)(frame + 0x30) = 0;  /* 0x10171d458 */
    goto *(0x80087f210171d46c);  /* unresolved indirect jump */  /* 0x10171d468 */
    return 0;  /* 0x10171d474 */
}

// ---- 0x10171d478..0x10171d76c (189 insns) ----
uint64_t sub_10171d478(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_d574;
    uint64_t v14_d73c;
L_10171d478:;
    *(uint64_t *)(frame + 0xa4) = 0x101d50038;  /* 0x10171d498 */
    *(uint64_t *)(frame + 0xa0) = ((0x1c900204 / 0xcaaadc7) < 0x38299917 ? 1 : 0);  /* 0x10171d4e4 */
    *(uint64_t *)(frame + 0x94) = 0x101d50048;  /* 0x10171d4f8 */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x10171d4fc */
    *(uint64_t *)(frame + 0x80) = 0xdebc;  /* 0x10171d504 */
    *(uint64_t *)(frame + 0x74) = 0x101d50058;  /* 0x10171d510 */
    *(uint64_t *)(frame + 0x64) = 0x101d50068;  /* 0x10171d51c */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x10171d520 */
    *(uint64_t *)(frame + 0x50) = 0xdebf;  /* 0x10171d528 */
    *(uint64_t *)(frame + 0x44) = 0x101d50078;  /* 0x10171d534 */
    *(uint64_t *)(frame + 0x34) = 0x101d50088;  /* 0x10171d540 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x10171d544 */
    *(uint64_t *)(frame + 0x20) = 0xdec2;  /* 0x10171d54c */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x10171d550 */
    *(uint64_t *)(frame + 0x10) = 0xdeba;  /* 0x10171d558 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x10171d564 */
    *(uint64_t *)(frame + 0x0) = 0xdebd;  /* 0x10171d56c */
    uint64_t t_d574 = sub_100c3795c(a0, a1, a2, a3, a4, a5);  /* 0x10171d574 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x10171d5b4 */
    goto L_10171d5c8;  /* dispatch[1] */  /* 0x10171d5c4 */
    *(uint64_t *)(frame + 0x70) = ((0xce3641c0 / 0x6de13b2c) / 0xe37c2f0d * 0xcd253f62 > 0xfd94c2df ? 1 : 0);  /* 0x10171d60c */
    if (((0xce3641c0 / 0x6de13b2c) / 0xe37c2f0d * 0xcd253f62 > 0xfd94c2df ) goto L_10171d620;  /* 0x10171d61c */
    goto L_10171d634;  /* 0x10171d61c */
    _dispatch_once(0x10207b378, 0x101932500, a2);  /* 0x10171d630 */
    _dispatch_once(0x10207b378, 0x101932500, a2);  /* 0x10171d680 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x10171d684 */
    goto L_10171d698;  /* dispatch[1] */  /* 0x10171d694 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x10171d6f8 */
    /* 0x10171d730: eon w14, w14, w8 */
    uint64_t v14_d73c = (0x88f1c88c / 0xbd2de09f) * 0x4000fe98 & ~ 0x1798de5e & ~ 0x9848b982 << 0x1 - (0x88f1c88c / 0xbd2de09f) * 0x4000fe98 & ~ 0x1798de5e;  /* 0x10171d73c */
    *(uint64_t *)(frame + 0x30) = (v14_d73c == 0x712ccac1 ? 1 : 0);  /* 0x10171d748 */
    if ((v14_d73c == 0x712ccac1 ) goto L_10171d714;  /* 0x10171d758 */
    goto L_10171d75c;  /* 0x10171d758 */
    return 0;  /* 0x10171d768 */
}

// ---- 0x10171d76c..0x10171d980 (133 insns) ----
uint64_t sub_10171d76c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_d7b0;
    uint64_t t_d858;
    uint64_t v14_d890;
    uint64_t v8_d7e0;
L_10171d76c:;
    *(uint64_t *)(frame + 0x74) = 0x101d50098;  /* 0x10171d784 */
    uint64_t t_d7b0 = sub_100c37968(a0, a1, a2, a3, a4, a5);  /* 0x10171d7b0 */
    uint64_t v8_d7e0 = ((0x51303944 / 0xdb3483d) ^ 0x5957ebfe + 0xfd08da2e - (0x51303944 / 0xdb3483d) ^ 0x5957ebfe & 0xfd08da2e > 0x1e8ffa7c ? 1 : 0);  /* 0x10171d7e0 */
    *(uint64_t *)(frame + 0x70) = v8_d7e0;  /* 0x10171d7e4 */
    *(uint64_t *)(frame + 0x64) = 0x101d500a8;  /* 0x10171d7f0 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x10171d7fc */
    *(uint64_t *)(frame + 0x50) = 0xdec8;  /* 0x10171d804 */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x10171d808 */
    *(uint64_t *)(frame + 0x40) = 0xdec9;  /* 0x10171d810 */
    *(uint64_t *)(frame + 0x34) = 0x101c73840;  /* 0x10171d814 */
    *(uint64_t *)(frame + 0x30) = 0xdeca;  /* 0x10171d81c */
    *(uint64_t *)(frame + 0x24) = 0x101d500b8;  /* 0x10171d828 */
    *(uint64_t *)(frame + 0x14) = 0x101d500c8;  /* 0x10171d834 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x10171d848 */
    *(uint64_t *)(frame + 0x0) = 0xdec6;  /* 0x10171d850 */
    uint64_t t_d858 = sub_100c3795c(t_d7b0, a1, a2, a3, a4, a5);  /* 0x10171d858 */
    uint64_t v14_d890 = (0xb6e8d07d / 0x49301dc7) & 0x1b343bb ^ 0x5c3392ba + 0xe36b9c24 - (0xe36b9c24 & (0xb6e8d07d / 0x49301dc7) & 0x1b343bb ^ 0x5c3392ba);  /* 0x10171d890 */
    *(uint64_t *)(frame + 0x60) = (v14_d890 < 0xe758059a ? 1 : 0);  /* 0x10171d89c */
    if ((v14_d890 < 0xe758059a ) goto L_10171d874;  /* 0x10171d8ac */
    goto L_10171d8b0;  /* 0x10171d8ac */
    _dispatch_once(0x10207b388, 0x101932578, a2);  /* 0x10171d8c0 */
    *(uint64_t *)(frame + 0x20) = ((0xbf204838 & ~ 0x7c342b5b) << 0x1 - 0xc3146363 / 0xd1b2c461 * 0xc748123d & 0x5e5bb5d9 < 0x3fef5daf ? 1 : 0);  /* 0x10171d928 */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x10171d960 */
    goto L_10171d974;  /* dispatch[0] */  /* 0x10171d970 */
    return 0;  /* 0x10171d97c */
}

// ---- 0x10171d980..0x10171dbbc (143 insns) ----
uint64_t sub_10171d980(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_d9d4;
    uint64_t t_da48;
    uint64_t v8_db10;
L_10171d980:;
    *(uint64_t *)(frame + 0x74) = 0x101d500d8;  /* 0x10171d99c */
    uint64_t t_d9d4 = sub_100c37978(a0, a1, a2, a3, a4, a5);  /* 0x10171d9d4 */
    *(uint64_t *)(frame + 0x70) = (0x5ab08c3f / 0xeec0b918) + 0xe8450635 & 0x102505c0;  /* 0x10171d9d8 */
    *(uint64_t *)(frame + 0x64) = 0x101d500e8;  /* 0x10171d9e4 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x10171d9f0 */
    *(uint64_t *)(frame + 0x50) = 0xded1;  /* 0x10171d9f8 */
    *(uint64_t *)(frame + 0x44) = 0x101d500f8;  /* 0x10171da04 */
    *(uint64_t *)(frame + 0x34) = 0x101d50108;  /* 0x10171da10 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x10171da14 */
    *(uint64_t *)(frame + 0x20) = 0xded4;  /* 0x10171da1c */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x10171da20 */
    *(uint64_t *)(frame + 0x10) = 0xded5;  /* 0x10171da28 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x10171da34 */
    *(uint64_t *)(frame + 0x0) = 0xdecf;  /* 0x10171da3c */
    uint64_t t_da48 = sub_100c3795c(t_d9d4, a1, a2, a3, a4, a5);  /* 0x10171da48 */
    *(uint64_t *)(frame + 0x60) = ((0x57fc4aeb3015eb98 / 0xa6c7e377) == 0x5540933f ? 1 : 0);  /* 0x10171daa0 */
    if (((0x57fc4aeb3015eb98 / 0xa6c7e377) == 0x5540933f ) goto L_10171da68;  /* 0x10171dab0 */
    goto L_10171dab4;  /* 0x10171dab0 */
    uint64_t v8_db10 = ((0x83efac08dcc20960 / 0x7a1e0fc0) + 0xd1213d63 + (0x3683f640 | ~ (0x83efac08dcc20960 / 0x7a1e0fc0) + 0xd1213d63) == 0x88181b3 ? 1 : 0);  /* 0x10171db10 */
    *(uint64_t *)(frame + 0x40) = v8_db10;  /* 0x10171db14 */
    goto *(dispatch_101d500f8[v8_db10]);  /* table 101d500f8, 20 entries; first: 0x10171db3c, 0x10171db28, 0x10171db28, 0x10171dbac, 0x10171dd14, 0x10171dd14 ... */  /* 0x10171db24 */
    _dispatch_once(0x10207b378, 0x101932500, a2);  /* 0x10171db38 */
    _dispatch_once(0x10207b378, 0x101932500, a2);  /* 0x10171db94 */
    *(uint64_t *)(frame + 0x30) = ((0x6fc6bbb4 / 0x213f1707) * 0x399c6632 / 0x150c8ca7 / 0x90e96827 < 0xde196201 ? 1 : 0);  /* 0x10171db98 */
    if (((0x6fc6bbb4 / 0x213f1707) * 0x399c6632 / 0x150c8ca7 / 0x90e96827 < 0xde196201 ) goto L_10171dbac;  /* 0x10171dba8 */
    goto L_10171db28;  /* 0x10171dba8 */
    return 0;  /* 0x10171dbb8 */
}

// ---- 0x10171dbbc..0x10171e048 (291 insns) ----
uint64_t sub_10171dbbc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_dce4;
    uint64_t v14_dfb0;
    uint64_t v8_ddbc;
L_10171dbbc:;
    *(uint64_t *)(frame + 0xe4) = 0x101d50118;  /* 0x10171dbe4 */
    *(uint64_t *)(frame + 0xe0) = ((0xa2e68440 | ~ 0xcdd60da1) / 0x5b4961b + 0xdbd29e1a > 0x7e727745 ? 1 : 0);  /* 0x10171dc38 */
    *(uint64_t *)(frame + 0xd4) = 0x101d50128;  /* 0x10171dc44 */
    *(uint64_t *)(frame + 0xc4) = 0x101c73840;  /* 0x10171dc50 */
    *(uint64_t *)(frame + 0xc0) = 0xdeda;  /* 0x10171dc60 */
    *(uint64_t *)(frame + 0xb4) = 0x101d50138;  /* 0x10171dc64 */
    *(uint64_t *)(frame + 0xa4) = 0x101d50148;  /* 0x10171dc70 */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x10171dc74 */
    *(uint64_t *)(frame + 0x90) = 0xdedd;  /* 0x10171dc7c */
    *(uint64_t *)(frame + 0x84) = 0x101d50158;  /* 0x10171dc90 */
    *(uint64_t *)(frame + 0x74) = 0x101d50168;  /* 0x10171dc94 */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x10171dc98 */
    *(uint64_t *)(frame + 0x60) = 0xdee0;  /* 0x10171dca8 */
    *(uint64_t *)(frame + 0x54) = 0x101d50178;  /* 0x10171dcac */
    *(uint64_t *)(frame + 0x44) = 0x101d50188;  /* 0x10171dcb8 */
    *(uint64_t *)(frame + 0x34) = 0x101c73840;  /* 0x10171dcbc */
    *(uint64_t *)(frame + 0x30) = 0xded8;  /* 0x10171dcc4 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x10171dcd0 */
    *(uint64_t *)(frame + 0x20) = 0xdedb;  /* 0x10171dcd8 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x10171dcdc */
    uint64_t t_dce4 = sub_100c37984(a0, a1, a2, a3, a4, a5);  /* 0x10171dce4 */
    *(uint64_t *)(frame + 0x0) = 0xdee1;  /* 0x10171dcec */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x10171dd30 */
    goto L_10171dd44;  /* dispatch[1] */  /* 0x10171dd40 */
    *(uint64_t *)(frame + 0xb0) = ((0xffffffff63601423 & ~ 0xd9cb69af) << 0x1 - 0xffffffffbaab7d8c madd 0x31b3cb93 < 0xc473b037 ? 1 : 0);  /* 0x10171ddb4 */
    uint64_t v8_ddbc = dispatch_table_101d50138[((0xffffffff63601423 & ~ 0xd9cb69af) << 0x1 - 0xffffffffbaab7d8c madd 0x31b3cb93 < 0xc473b037 ? 1 : 0)];  /* 0x10171ddbc */
    goto *(v8_ddbc);  /* unresolved indirect jump */  /* 0x10171ddc4 */
    _dispatch_once(0x10207b330, 0x101932368, a2);  /* 0x10171ddd8 */
    _dispatch_once(0x10207b330, 0x101932368, a2);  /* 0x10171de28 */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x10171de2c */
    goto L_10171de40;  /* dispatch[1] */  /* 0x10171de3c */
    *(uint64_t *)(frame + 0x80) = ((0xac5c81b7 / 0x8790e2eb) / 0xa3cd8ee1 == 0x711867e6 ? 1 : 0);  /* 0x10171de90 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x10171dee4 */
    goto L_10171def8;  /* dispatch[0] */  /* 0x10171def4 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x10171df68 */
    uint64_t v14_dfb0 = ((0x8d478b72 / 0xb0ba0147) / 0x5b6d68c1 + 0xdbf1eff9 - (0xdbf1eff9 & (0x8d478b72 / 0xb0ba0147) / 0x5b6d68c1) * 0x7e5c8735 > 0xe905220e ? 1 : 0);  /* 0x10171dfb0 */
    *(uint64_t *)(frame + 0x40) = v14_dfb0;  /* 0x10171dfb4 */
    switch (v14_dfb0) {  /* table 0x101d50188 */  /* 0x10171dfc4 */
        case 0: goto L_10171df8c;
        case 1: goto L_10171dfc8;
    }
    return 0;  /* 0x10171dfdc */
    *(uint64_t *)(frame + 0x124) = 0x101d79580;  /* 0x10171dfec */
    *(uint64_t *)(frame + 0x120) = (0x101932368 < (*(int32_t *)(0 + 0x20)) ? 1 : 0);  /* 0x10171e004 */
    *(uint64_t *)(frame + 0x114) = 0x101d6cae0;  /* 0x10171e010 */
    *(uint64_t *)(frame + 0x110) = 0x763;  /* 0x10171e018 */
    if ((0x101932368 < (*(int32_t *)(0 + 0x20)) ) goto L_10171e02c;  /* 0x10171e020 */
    goto L_10171e024;  /* 0x10171e020 */
    goto L_10171e040;  /* 0x10171e028 */
L_10171e02c:;
L_10171e040:;
    return ((*(uint16_t *)((*(uint64_t *)(0x0 + 0x28)) + 0x101932368)) < 0xfffe ? 1 : 0);  /* 0x10171e044 */
}

// ---- 0x10171e048..0x10171e5f0 (362 insns) ----
uint64_t sub_10171e048(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_e070;
L_10171e048:;
    *(uint64_t *)(frame + 0x24) = 0x101d7d700;  /* 0x10171e060 */
    uint64_t t_e070 = sub_100cec9fc(x30, a1, a2, a3, a4, a5);  /* 0x10171e070 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x10171e080 */
    *(uint64_t *)(frame + 0x10) = 0xe6b;  /* 0x10171e088 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x10171e08c */
    *(uint64_t *)(frame + 0x0) = 0xe6c;  /* 0x10171e094 */
    goto *(x);  /* unresolved indirect jump */  /* 0x10171e09c */
    *(uint8_t *)(0x101d62800) = 0x53;  /* 0x10171e0bc */
    *(uint8_t *)(0x101d62800 + 0x1) = (0x2e | ~ 0xb4) & 0xf5;  /* 0x10171e0d8 */
    *(uint8_t *)(0x101d62800 + 0x2) = 0x74;  /* 0x10171e0e4 */
    *(uint8_t *)(0x101d62800 + 0x3) = 0x43;  /* 0x10171e0f4 */
    *(uint8_t *)(0x101d62800 + 0x4) = 0x69;  /* 0x10171e104 */
    *(uint8_t *)(0x101d62800 + 0x5) = 0xdd & (0xaf | ~ 0xdd);  /* 0x10171e124 */
    *(uint8_t *)(0x101d62800 + 0x6) = 0x63;  /* 0x10171e134 */
    *(uint8_t *)(0x101d62800 + 0x7) = 0x7d;  /* 0x10171e154 */
    *(uint8_t *)(0x101d62800 + 0x8) = (0xe5 & ~ 0xce) | 0xa ^ 0x4e;  /* 0x10171e178 */
    *(uint8_t *)(0x101d62800 + 0x9) = 0x77;  /* 0x10171e18c */
    *(uint8_t *)(0x101d62800 + 0xa) = 0x84;  /* 0x10171e1a8 */
    *(uint8_t *)(0x101d62800 + 0xb) = 0x73;  /* 0x10171e1b8 */
    *(uint8_t *)(0x101d62800 + 0xc) = 0x73;  /* 0x10171e1c8 */
    *(uint8_t *)(0x101d62800 + 0xd) = 0x9a | (0x61 & ~ 0xfb);  /* 0x10171e1e4 */
    *(uint8_t *)(0x101d62800 + 0xe) = 0xffffff6c;  /* 0x10171e1f0 */
    *(uint8_t *)(0x101d62800 + 0xf) = 0x81 | (0x76 & ~ 0xe5);  /* 0x10171e210 */
    *(uint8_t *)(0x101d62800 + 0x10) = (0x63 | ~ 0xfd) & 0xfd;  /* 0x10171e22c */
    *(uint8_t *)(0x101d62800 + 0x11) = 0x74;  /* 0x10171e23c */
    *(uint8_t *)(0x101d62800 + 0x12) = (0x9c | ~ 0xa) & 0x6b;  /* 0x10171e250 */
    *(uint8_t *)(0x101d62800 + 0x13) = 0x90 | (0x4a & ~ 0xda);  /* 0x10171e270 */
    *(uint8_t *)(0x101d62800 + 0x14) = 0x11 | (0xec & ~ 0x7d);  /* 0x10171e290 */
    *(uint8_t *)(0x101d62800 + 0x15) = 0x2b;  /* 0x10171e2a8 */
    *(uint8_t *)(0x101d62800 + 0x16) = 0x6b;  /* 0x10171e2bc */
    *(uint8_t *)(0x101d62800 + 0x17) = 0x78;  /* 0x10171e2cc */
    *(uint8_t *)(0x101d62800 + 0x18) = 0x45;  /* 0x10171e2d8 */
    *(uint8_t *)(0x101d62800 + 0x19) = 0x72;  /* 0x10171e2e8 */
    *(uint8_t *)(0x101d62800 + 0x1a) = (0x37 & ~ 0x45) | 0x40;  /* 0x10171e304 */
    *(uint8_t *)(0x101d62800 + 0x1b) = 0xd0;  /* 0x10171e320 */
    *(uint8_t *)(0x101d62800 + 0x1c) = 0x76;  /* 0x10171e334 */
    *(uint8_t *)(0x101d62800 + 0x1d) = 0x0;  /* 0x10171e344 */
    *(uint8_t *)(0x101d627c0) = 0x6d;  /* 0x10171e360 */
    *(uint8_t *)(0x101d627c0 + 0x1) = 0x8c | (0x73 & ~ 0xed);  /* 0x10171e380 */
    *(uint8_t *)(0x101d627c0 + 0x2) = 0x78;  /* 0x10171e38c */
    *(uint8_t *)(0x101d627c0 + 0x3) = 0x5f;  /* 0x10171e3a4 */
    *(uint8_t *)(0x101d627c0 + 0x4) = (0x1b & ~ 0x7f) | 0x64 ^ 0x1;  /* 0x10171e3c4 */
    *(uint8_t *)(0x101d627c0 + 0x5) = (0x23 & ~ 0xd9) | 0xd8 ^ 0x88888888;  /* 0x10171e3e4 */
    *(uint8_t *)(0x101d627c0 + 0x6) = 0x72;  /* 0x10171e3f4 */
    *(uint8_t *)(0x101d627c0 + 0x7) = 0x6f;  /* 0x10171e404 */
    *(uint8_t *)(0x101d627c0 + 0x8) = 0x72;  /* 0x10171e410 */
    *(uint8_t *)(0x101d627c0 + 0x9) = 0x35;  /* 0x10171e428 */
    *(uint8_t *)(0x101d627c0 + 0xa) = 0xf2;  /* 0x10171e440 */
    *(uint8_t *)(0x101d627c0 + 0xb) = (0xa6 & ~ 0x86) | 0x0;  /* 0x10171e45c */
    *(uint8_t *)(0x101d627c0 + 0xc) = 0x7c;  /* 0x10171e470 */
    *(uint8_t *)(0x101d627c0 + 0xd) = 0x2f;  /* 0x10171e488 */
    *(uint8_t *)(0x101d627c0 + 0xe) = 0x30;  /* 0x10171e498 */
    *(uint8_t *)(0x101d627c0 + 0xf) = 0x6e;  /* 0x10171e4ac */
    *(uint8_t *)(0x101d627c0 + 0x10) = 0x0;  /* 0x10171e4bc */
    *(uint8_t *)(0x101d62791) = (0x9b & ~ 0xf2) | 0x60;  /* 0x10171e4e8 */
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

// ---- 0x10171e5f0..0x10171eaa4 (301 insns) ----
uint64_t sub_10171e5f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_e618;
L_10171e5f0:;
    *(uint64_t *)(frame + 0x24) = 0x101d7d710;  /* 0x10171e608 */
    uint64_t t_e618 = sub_100cec9fc(x30, a1, a2, a3, a4, a5);  /* 0x10171e618 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x10171e628 */
    *(uint64_t *)(frame + 0x10) = 0xe6e;  /* 0x10171e630 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x10171e634 */
    *(uint64_t *)(frame + 0x0) = 0xe6f;  /* 0x10171e63c */
    goto *(x);  /* unresolved indirect jump */  /* 0x10171e644 */
    *(uint8_t *)(0x101d6287e) = 0x65;  /* 0x10171e664 */
    *(uint8_t *)(0x101d6287e + 0x1) = 0x7a;  /* 0x10171e67c */
    *(uint8_t *)(0x101d6287e + 0x2) = 0xbe;  /* 0x10171e694 */
    *(uint8_t *)(0x101d6287e + 0x3) = (0x18 & ~ 0x6b) | 0x63;  /* 0x10171e6ac */
    *(uint8_t *)(0x101d6287e + 0x4) = 0x44444465;  /* 0x10171e6b8 */
    *(uint8_t *)(0x101d6287e + 0x5) = 0x5f;  /* 0x10171e6c8 */
    *(uint8_t *)(0x101d6287e + 0x6) = 0x8a | (0x51 & ~ 0xdb);  /* 0x10171e6e8 */
    *(uint8_t *)(0x101d6287e + 0x7) = 0x6e;  /* 0x10171e6f8 */
    *(uint8_t *)(0x101d6287e + 0x8) = 0x73;  /* 0x10171e708 */
    /* 0x10171e714: bfxil w14, w13, #0, #1 */
    *(uint8_t *)(0x101d6287e + 0x9) = 0x91;  /* 0x10171e718 */
    *(uint8_t *)(0x101d6287e + 0xa) = (0x32 & ~ 0x40) | 0x40;  /* 0x10171e734 */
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
    *(uint8_t *)(0x101d62840 + 0x6) = (0x3a & ~ 0x7e) | 0x44;  /* 0x10171e8b4 */
    *(uint8_t *)(0x101d62840 + 0x7) = 0x65;  /* 0x10171e8cc */
    *(uint8_t *)(0x101d62840 + 0x8) = (0x8 & ~ 0xca) | 0xc2 ^ 0xb6;  /* 0x10171e8ec */
    *(uint8_t *)(0x101d62840 + 0x9) = 0xffffff61;  /* 0x10171e8f8 */
    *(uint8_t *)(0x101d62840 + 0xa) = 0x35;  /* 0x10171e910 */
    *(uint8_t *)(0x101d62840 + 0xb) = 0x26;  /* 0x10171e920 */
    *(uint8_t *)(0x101d62840 + 0xc) = 0xd9 & (0xb6 | ~ 0x90);  /* 0x10171e93c */
    *(uint8_t *)(0x101d62840 + 0xd) = 0x20;  /* 0x10171e948 */
    *(uint8_t *)(0x101d62840 + 0xe) = 0x69;  /* 0x10171e954 */
    *(uint8_t *)(0x101d62840 + 0xf) = 0xffffff74;  /* 0x10171e960 */
    *(uint8_t *)(0x101d62840 + 0x10) = 0x20;  /* 0x10171e970 */
    *(uint8_t *)(0x101d62840 + 0x11) = 0x3c;  /* 0x10171e980 */
    *(uint8_t *)(0x101d62840 + 0x12) = 0x20;  /* 0x10171e990 */
    *(uint8_t *)(0x101d62840 + 0x13) = 0x64;  /* 0x10171e9a4 */
    *(uint8_t *)(0x101d62840 + 0x14) = 0xff & (0x98 | ~ 0xf9);  /* 0x10171e9c4 */
    *(uint8_t *)(0x101d62840 + 0x15) = 0x74;  /* 0x10171e9d4 */
    *(uint8_t *)(0x101d62840 + 0x16) = 0x61;  /* 0x10171e9e0 */
    *(uint8_t *)(0x101d62840 + 0x17) = 0x20;  /* 0x10171e9ec */
    *(uint8_t *)(0x101d62840 + 0x18) = 0x2b;  /* 0x10171e9fc */
    *(uint8_t *)(0x101d62840 + 0x19) = 0x3c;  /* 0x10171ea10 */
    *(uint8_t *)(0x101d62840 + 0x1a) = 0x24 | (0x8b & ~ 0x27);  /* 0x10171ea2c */
    *(uint8_t *)(0x101d62840 + 0x1b) = 0x69;  /* 0x10171ea40 */
    *(uint8_t *)(0x101d62840 + 0x1c) = 0x7e;  /* 0x10171ea58 */
    *(uint8_t *)(0x101d62840 + 0x1d) = 0x65;  /* 0x10171ea68 */
    *(uint8_t *)(0x101d62840 + 0x1e) = 0x0;  /* 0x10171ea78 */
    *(uint64_t *)(0x102080ab8) = 0x1;  /* 0x10171ea80 */
    ___assert_rtn(0x101d6287e, 0x101d62867, 0x8be);  /* 0x10171eaa0 */
}

// ---- 0x10171eaa4..0x10171ee20 (223 insns) ----
uint64_t sub_10171eaa4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_eacc;
L_10171eaa4:;
    *(uint64_t *)(frame + 0x24) = 0x101d7d720;  /* 0x10171eabc */
    uint64_t t_eacc = sub_100cec9fc(x30, a1, a2, a3, a4, a5);  /* 0x10171eacc */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x10171eadc */
    *(uint64_t *)(frame + 0x10) = 0xe71;  /* 0x10171eae4 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x10171eae8 */
    *(uint64_t *)(frame + 0x0) = 0xe72;  /* 0x10171eaf0 */
    goto *(x);  /* unresolved indirect jump */  /* 0x10171eaf8 */
    *(uint8_t *)(0x101d628e0) = 0x69;  /* 0x10171eb18 */
    *(uint8_t *)(0x101d628e0 + 0x1) = 0x20;  /* 0x10171eb28 */
    *(uint8_t *)(0x101d628e0 + 0x2) = 0x3e;  /* 0x10171eb38 */
    *(uint8_t *)(0x101d628e0 + 0x3) = 0x3d;  /* 0x10171eb50 */
    *(uint8_t *)(0x101d628e0 + 0x4) = 0xff & (0x42 | ~ 0x62);  /* 0x10171eb68 */
    *(uint8_t *)(0x101d628e0 + 0x5) = 0x30;  /* 0x10171eb78 */
    *(uint8_t *)(0x101d628e0 + 0x6) = (0x31 & ~ 0x11) | 0x0;  /* 0x10171eb94 */
    *(uint8_t *)(0x101d628e0 + 0x7) = (0xca | ~ 0x13) & 0x37;  /* 0x10171ebb0 */
    *(uint8_t *)(0x101d628e0 + 0x8) = (0xb6 & ~ 0x90) | 0x0;  /* 0x10171ebcc */
    *(uint8_t *)(0x101d628e0 + 0x9) = 0x20;  /* 0x10171ebdc */
    *(uint8_t *)(0x101d628e0 + 0xa) = 0xeeeeee69;  /* 0x10171ebe8 */
    *(uint8_t *)(0x101d628e0 + 0xb) = (0x17 & ~ 0x37) | 0x20;  /* 0x10171ec00 */
    *(uint8_t *)(0x101d628e0 + 0xc) = 0x3c;  /* 0x10171ec10 */
    *(uint8_t *)(0x101d628e0 + 0xd) = 0x33;  /* 0x10171ec28 */
    *(uint8_t *)(0x101d628e0 + 0xe) = (0x3b & ~ 0x68) | 0x40;  /* 0x10171ec44 */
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
    *(uint8_t *)(0x101d628a8 + 0x7) = 0xef & (0x95 | ~ 0xe7);  /* 0x10171ed3c */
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

// ---- 0x10171ee20..0x10171f2a0 (288 insns) ----
uint64_t sub_10171ee20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_ee48;
L_10171ee20:;
    *(uint64_t *)(frame + 0x24) = 0x101d7d730;  /* 0x10171ee38 */
    uint64_t t_ee48 = sub_100cec9fc(x30, a1, a2, a3, a4, a5);  /* 0x10171ee48 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x10171ee58 */
    *(uint64_t *)(frame + 0x10) = 0xe74;  /* 0x10171ee60 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x10171ee64 */
    *(uint64_t *)(frame + 0x0) = 0xe75;  /* 0x10171ee6c */
    goto *(x);  /* unresolved indirect jump */  /* 0x10171ee74 */
    *(uint8_t *)(0x101d62955) = 0x65;  /* 0x10171ee9c */
    *(uint8_t *)(0x101d62955 + 0x1) = 0x7b;  /* 0x10171eeb4 */
    *(uint8_t *)(0x101d62955 + 0x2) = 0x61;  /* 0x10171eec4 */
    *(uint8_t *)(0x101d62955 + 0x3) = 0x73;  /* 0x10171eed4 */
    *(uint8_t *)(0x101d62955 + 0x4) = 0x8a | (0x74 & ~ 0xee);  /* 0x10171eef4 */
    *(uint8_t *)(0x101d62955 + 0x5) = (0xf5 & ~ 0xf5) | 0x0;  /* 0x10171ef18 */
    *(uint8_t *)(0x101d62947) = 0xffffff69;  /* 0x10171ef2c */
    *(uint8_t *)(0x101d62947 + 0x1) = 0x6d;  /* 0x10171ef3c */
    *(uint8_t *)(0x101d62947 + 0x2) = (0x57 & ~ 0x30) | 0x20;  /* 0x10171ef58 */
    *(uint8_t *)(0x101d62947 + 0x3) = 0x75;  /* 0x10171ef68 */
    *(uint8_t *)(0x101d62947 + 0x4) = 0x8e;  /* 0x10171ef80 */
    *(uint8_t *)(0x101d62947 + 0x5) = 0xc;  /* 0x10171ef98 */
    *(uint8_t *)(0x101d62947 + 0x6) = 0x68;  /* 0x10171efa8 */
    *(uint8_t *)(0x101d62947 + 0x7) = (0x32 & ~ 0xdf) | 0xcd ^ 0xed;  /* 0x10171efcc */
    *(uint8_t *)(0x101d62920) = 0x7f;  /* 0x10171eff0 */
    *(uint8_t *)(0x101d62920 + 0x1) = 0x74;  /* 0x10171f000 */
    *(uint8_t *)(0x101d62920 + 0x2) = (0xf5 & ~ 0xd5) | 0x0;  /* 0x10171f014 */
    *(uint8_t *)(0x101d62920 + 0x3) = 0x7e;  /* 0x10171f02c */
    *(uint8_t *)(0x101d62920 + 0x4) = (0x13 & ~ 0x5) | 0x4 ^ 0x2b;  /* 0x10171f050 */
    *(uint8_t *)(0x101d62920 + 0x5) = 0xffffff20;  /* 0x10171f05c */
    *(uint8_t *)(0x101d62920 + 0x6) = 0x44;  /* 0x10171f068 */
    *(uint8_t *)(0x101d62920 + 0x7) = 0x90;  /* 0x10171f080 */
    *(uint8_t *)(0x101d62920 + 0x8) = (0x9a | ~ 0x11) & 0x75;  /* 0x10171f098 */
    *(uint8_t *)(0x101d62920 + 0x9) = (0x2c & ~ 0x4d) | 0x41;  /* 0x10171f0b4 */
    *(uint8_t *)(0x101d62920 + 0xa) = 0x20;  /* 0x10171f0c4 */
    *(uint8_t *)(0x101d62920 + 0xb) = 0x7e;  /* 0x10171f0d8 */
    *(uint8_t *)(0x101d62920 + 0xc) = 0x2e;  /* 0x10171f0ec */
    *(uint8_t *)(0x101d62920 + 0xd) = (0x59 | ~ 0x86) & 0xa6;  /* 0x10171f108 */
    *(uint8_t *)(0x101d62920 + 0xe) = (0x3c & ~ 0x96) | 0x82 ^ 0xffffffc3;  /* 0x10171f124 */
    *(uint8_t *)(0x101d62920 + 0xf) = 0x74;  /* 0x10171f134 */
    *(uint8_t *)(0x101d62920 + 0x10) = (0x27 | ~ 0xf8) & 0xf8;  /* 0x10171f150 */
    *(uint8_t *)(0x101d62920 + 0x11) = 0x3c;  /* 0x10171f160 */
    *(uint8_t *)(0x101d62920 + 0x12) = 0xdf & (0x3b | ~ 0x1b);  /* 0x10171f180 */
    *(uint8_t *)(0x101d62920 + 0x13) = 0x44;  /* 0x10171f190 */
    *(uint8_t *)(0x101d62920 + 0x14) = 0x61;  /* 0x10171f1a0 */
    *(uint8_t *)(0x101d62920 + 0x15) = 0x7e;  /* 0x10171f1b8 */
    *(uint8_t *)(0x101d62920 + 0x16) = 0xffffff61;  /* 0x10171f1c4 */
    *(uint8_t *)(0x101d62920 + 0x17) = (0x52 & ~ 0xf1) | 0xa1 ^ 0xffffff83;  /* 0x10171f1e4 */
    *(uint8_t *)(0x101d62920 + 0x18) = (0x7e & ~ 0x55) | 0x1;  /* 0x10171f1fc */
    *(uint8_t *)(0x101d62920 + 0x19) = 0x20;  /* 0x10171f20c */
    *(uint8_t *)(0x101d62920 + 0x1a) = (0x47 & ~ 0x14) | 0x10;  /* 0x10171f228 */
    *(uint8_t *)(0x101d62920 + 0x1b) = 0x69;  /* 0x10171f238 */
    *(uint8_t *)(0x101d62920 + 0x1c) = 0x7a;  /* 0x10171f248 */
    *(uint8_t *)(0x101d62920 + 0x1d) = 0x65;  /* 0x10171f264 */
    *(uint8_t *)(0x101d62920 + 0x1e) = (0x91 | ~ 0x6e) & 0x6e;  /* 0x10171f274 */
    *(uint64_t *)(0x102080ac0) = 0x1;  /* 0x10171f27c */
    ___assert_rtn(0x101d62955, 0x101d62947, 0x8bc);  /* 0x10171f29c */
}

// ---- 0x10171f2a0..0x10171f65c (239 insns) ----
uint64_t sub_10171f2a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_f2c8;
L_10171f2a0:;
    *(uint64_t *)(frame + 0x24) = 0x101d7d740;  /* 0x10171f2b8 */
    uint64_t t_f2c8 = sub_100cec9fc(x30, a1, a2, a3, a4, a5);  /* 0x10171f2c8 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x10171f2d8 */
    *(uint64_t *)(frame + 0x10) = 0xe77;  /* 0x10171f2e0 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x10171f2e4 */
    *(uint64_t *)(frame + 0x0) = 0xe78;  /* 0x10171f2ec */
    goto *(x);  /* unresolved indirect jump */  /* 0x10171f2f4 */
    *(uint8_t *)(0x101d629b0) = (0xe & ~ 0xae) | 0xa0 ^ 0xc9;  /* 0x10171f324 */
    *(uint8_t *)(0x101d629b0 + 0x1) = (0xfa & ~ 0xda) | 0x0;  /* 0x10171f340 */
    *(uint8_t *)(0x101d629b0 + 0x2) = 0x3e;  /* 0x10171f350 */
    *(uint8_t *)(0x101d629b0 + 0x3) = 0x1f;  /* 0x10171f368 */
    *(uint8_t *)(0x101d629b0 + 0x4) = 0xa1;  /* 0x10171f388 */
    *(uint8_t *)(0x101d629b0 + 0x5) = 0x30;  /* 0x10171f398 */
    *(uint8_t *)(0x101d629b0 + 0x6) = 0xffffff20;  /* 0x10171f3a4 */
    *(uint8_t *)(0x101d629b0 + 0x7) = (0x6 & ~ 0x20) | 0x20;  /* 0x10171f3bc */
    *(uint8_t *)(0x101d629b0 + 0x8) = 0x26;  /* 0x10171f3cc */
    *(uint8_t *)(0x101d629b0 + 0x9) = 0x20;  /* 0x10171f3dc */
    *(uint8_t *)(0x101d629b0 + 0xa) = 0x7f;  /* 0x10171f3f4 */
    *(uint8_t *)(0x101d629b0 + 0xb) = 0x1a | (0xe5 & ~ 0x3a);  /* 0x10171f414 */
    *(uint8_t *)(0x101d629b0 + 0xc) = 0x3c;  /* 0x10171f424 */
    *(uint8_t *)(0x101d629b0 + 0xd) = 0xfffffffffffffff9;  /* 0x10171f438 */
    *(uint8_t *)(0x101d629b0 + 0xe) = (0xd & ~ 0xa3) | 0xa2 ^ 0xfffffffd;  /* 0x10171f458 */
    *(uint8_t *)(0x101d629b0 + 0xf) = 0x69;  /* 0x10171f468 */
    *(uint8_t *)(0x101d629b0 + 0x10) = 0x7a;  /* 0x10171f474 */
    *(uint8_t *)(0x101d629b0 + 0x11) = 0x65;  /* 0x10171f480 */
    *(uint8_t *)(0x101d629b0 + 0x12) = 0x0;  /* 0x10171f490 */
    *(uint8_t *)(0x101d62976) = 0x6f;  /* 0x10171f4b0 */
    *(uint8_t *)(0x101d62976 + 0x1) = 0x70;  /* 0x10171f4bc */
    *(uint8_t *)(0x101d62976 + 0x2) = 0x65;  /* 0x10171f4cc */
    *(uint8_t *)(0x101d62976 + 0x3) = 0x72;  /* 0x10171f4dc */
    *(uint8_t *)(0x101d62976 + 0x4) = (0xa7 & ~ 0x8d) | 0x8 ^ 0x4b;  /* 0x10171f500 */
    *(uint8_t *)(0x101d62976 + 0x5) = 0x7f;  /* 0x10171f518 */
    *(uint8_t *)(0x101d62976 + 0x6) = 0x6f;  /* 0x10171f524 */
    *(uint8_t *)(0x101d62976 + 0x7) = 0x72;  /* 0x10171f534 */
    *(uint8_t *)(0x101d62976 + 0x8) = (0x4 & ~ 0x5f) | 0x5b;  /* 0x10171f560 */
    *(uint8_t *)(0x101d62976 + 0x9) = 0x5d;  /* 0x10171f56c */
    *(uint8_t *)(0x101d62976 + 0xa) = (0xcb & ~ 0x71) | 0x30 ^ 0xba;  /* 0x10171f57c */
    *(uint8_t *)(0x101d62963) = 0x69;  /* 0x10171f59c */
    *(uint8_t *)(0x101d62963 + 0x1) = 0x7f;  /* 0x10171f5b4 */
    *(uint8_t *)(0x101d62963 + 0x2) = (0x72 & ~ 0x15) | 0x5;  /* 0x10171f5d0 */
    *(uint8_t *)(0x101d62963 + 0x3) = 0x7f;  /* 0x10171f5e4 */
    *(uint8_t *)(0x101d62963 + 0x4) = 0x6f;  /* 0x10171f5f8 */
    *(uint8_t *)(0x101d62963 + 0x5) = 0x41 | (0x9a & ~ 0x4b);  /* 0x10171f614 */
    *(uint8_t *)(0x101d62963 + 0x6) = 0xffffff68;  /* 0x10171f620 */
    *(uint8_t *)(0x101d62963 + 0x7) = 0x0;  /* 0x10171f630 */
    *(uint64_t *)(0x102080ac4) = 0x1;  /* 0x10171f638 */
    ___assert_rtn(0x101d62976, 0x101d62963, 0x8a4);  /* 0x10171f658 */
}

// ---- 0x10171f65c..0x10171f8f0 (165 insns) ----
uint64_t sub_10171f65c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_f684;
L_10171f65c:;
    *(uint64_t *)(frame + 0x24) = 0x101d7d750;  /* 0x10171f674 */
    uint64_t t_f684 = sub_100cec9fc(x30, a1, a2, a3, a4, a5);  /* 0x10171f684 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x10171f694 */
    *(uint64_t *)(frame + 0x10) = 0xe7a;  /* 0x10171f69c */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x10171f6a0 */
    *(uint64_t *)(frame + 0x0) = 0xe7b;  /* 0x10171f6a8 */
    goto *(x);  /* unresolved indirect jump */  /* 0x10171f6b0 */
    *(uint8_t *)(0x101d629ea) = 0x62;  /* 0x10171f6cc */
    *(uint8_t *)(0x101d629ea + 0x1) = 0x6b;  /* 0x10171f6e4 */
    *(uint8_t *)(0x101d629ea + 0x2) = (0x3b & ~ 0x1b) | 0x0 ^ 0x43;  /* 0x10171f708 */
    *(uint8_t *)(0x101d629ea + 0x3) = (0xd7 | ~ 0x43) & 0x6b;  /* 0x10171f724 */
    *(uint8_t *)(0x101d629ea + 0x4) = 0x60;  /* 0x10171f738 */
    *(uint8_t *)(0x101d629dc) = (0xad & ~ 0x7) | 0x2 ^ 0xfffffff9;  /* 0x10171f768 */
    *(uint8_t *)(0x101d629dc + 0x1) = 0x69;  /* 0x10171f778 */
    *(uint8_t *)(0x101d629dc + 0x2) = 0xffffff7a;  /* 0x10171f784 */
    *(uint8_t *)(0x101d629dc + 0x3) = 0x65;  /* 0x10171f794 */
    *(uint8_t *)(0x101d629dc + 0x4) = 0x6b;  /* 0x10171f7ac */
    *(uint8_t *)(0x101d629dc + 0x5) = 0x3e;  /* 0x10171f7bc */
    *(uint8_t *)(0x101d629dc + 0x6) = 0xdf & (0x26 | ~ 0x6);  /* 0x10171f7dc */
    *(uint8_t *)(0x101d629dc + 0x7) = 0x49 | (0x86 & ~ 0x49);  /* 0x10171f7fc */
    *(uint8_t *)(0x101d629dc + 0x8) = 0x0;  /* 0x10171f80c */
    *(uint8_t *)(0x101d629cb) = (0x30 & ~ 0x59) | 0x49;  /* 0x10171f834 */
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

// ---- 0x10171f8f0..0x10171fc88 (230 insns) ----
uint64_t sub_10171f8f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_f918;
L_10171f8f0:;
    *(uint64_t *)(frame + 0x24) = 0x101d7d760;  /* 0x10171f908 */
    uint64_t t_f918 = sub_100cec9fc(x30, a1, a2, a3, a4, a5);  /* 0x10171f918 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x10171f928 */
    *(uint64_t *)(frame + 0x10) = 0xe7d;  /* 0x10171f930 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x10171f934 */
    *(uint64_t *)(frame + 0x0) = 0xe7e;  /* 0x10171f93c */
    goto *(x);  /* unresolved indirect jump */  /* 0x10171f944 */
    *(uint8_t *)(0x101d62a40) = 0x69;  /* 0x10171f960 */
    *(uint8_t *)(0x101d62a40 + 0x1) = (0xa6 & ~ 0x86) | 0x0;  /* 0x10171f97c */
    *(uint8_t *)(0x101d62a40 + 0x2) = 0x3e;  /* 0x10171f994 */
    *(uint8_t *)(0x101d62a40 + 0x3) = (0x95 & ~ 0xa8) | 0x28;  /* 0x10171f9b0 */
    *(uint8_t *)(0x101d62a40 + 0x4) = 0x20;  /* 0x10171f9c0 */
    *(uint8_t *)(0x101d62a40 + 0x5) = 0x30;  /* 0x10171f9cc */
    *(uint8_t *)(0x101d62a40 + 0x6) = 0x20;  /* 0x10171f9dc */
    *(uint8_t *)(0x101d62a40 + 0x7) = (0x41 | ~ 0x98) & 0xbe;  /* 0x10171f9f8 */
    *(uint8_t *)(0x101d62a40 + 0x8) = 0xffffff26;  /* 0x10171fa04 */
    *(uint8_t *)(0x101d62a40 + 0x9) = 0x20;  /* 0x10171fa14 */
    *(uint8_t *)(0x101d62a40 + 0xa) = 0x69;  /* 0x10171fa20 */
    *(uint8_t *)(0x101d62a40 + 0xb) = 0x20;  /* 0x10171fa2c */
    *(uint8_t *)(0x101d62a40 + 0xc) = 0x3c;  /* 0x10171fa3c */
    *(uint8_t *)(0x101d62a40 + 0xd) = 0x20;  /* 0x10171fa48 */
    *(uint8_t *)(0x101d62a40 + 0xe) = 0x53;  /* 0x10171fa54 */
    *(uint8_t *)(0x101d62a40 + 0xf) = (0x21 & ~ 0x48) | 0x48;  /* 0x10171fa70 */
    *(uint8_t *)(0x101d62a40 + 0x10) = (0xa5 | ~ 0x20) & 0x7a;  /* 0x10171fa8c */
    *(uint8_t *)(0x101d62a40 + 0x11) = (0x82 & ~ 0x66) | 0x64 ^ 0xffffff81;  /* 0x10171faac */
    *(uint8_t *)(0x101d62a40 + 0x12) = (0xec & ~ 0xec) | 0x0;  /* 0x10171fac8 */
    *(uint8_t *)(0x101d62a0a) = (0x4 & ~ 0x6b) | 0x6b;  /* 0x10171faf0 */
    /* 0x10171fb00: bfxil w0, w2, #0, #6 */
    *(uint8_t *)(0x101d62a0a + 0x1) = 0x33333373;  /* 0x10171fb08 */
    *(uint8_t *)(0x101d62a0a + 0x2) = 0x65;  /* 0x10171fb14 */
    *(uint8_t *)(0x101d62a0a + 0x3) = 0x72;  /* 0x10171fb24 */
    *(uint8_t *)(0x101d62a0a + 0x4) = 0x34;  /* 0x10171fb3c */
    *(uint8_t *)(0x101d62a0a + 0x5) = 0x74;  /* 0x10171fb54 */
    *(uint8_t *)(0x101d62a0a + 0x6) = 0x6f;  /* 0x10171fb60 */
    *(uint8_t *)(0x101d62a0a + 0x7) = 0x72;  /* 0x10171fb70 */
    *(uint8_t *)(0x101d62a0a + 0x8) = (0x57 | ~ 0xf3) & 0xfb;  /* 0x10171fb8c */
    *(uint8_t *)(0x101d62a0a + 0x9) = 0x9c;  /* 0x10171fba4 */
    *(uint8_t *)(0x101d62a0a + 0xa) = 0x11111100;  /* 0x10171fbb8 */
    *(uint8_t *)(0x101d629f7) = 0x69;  /* 0x10171fbcc */
    *(uint8_t *)(0x101d629f7 + 0x1) = (0x20 & ~ 0x4d) | 0x4d;  /* 0x10171fbe4 */
    *(uint8_t *)(0x101d629f7 + 0x2) = 0x90 | (0x4d & ~ 0xd5);  /* 0x10171fc04 */
    *(uint8_t *)(0x101d629f7 + 0x3) = (0xa6 & ~ 0xd3) | 0x51;  /* 0x10171fc18 */
    *(uint8_t *)(0x101d629f7 + 0x4) = 0x44444469;  /* 0x10171fc24 */
    *(uint8_t *)(0x101d629f7 + 0x5) = 0x1 | (0xde & ~ 0xf);  /* 0x10171fc3c */
    *(uint8_t *)(0x101d629f7 + 0x6) = (0x7d | ~ 0xea) & 0xea;  /* 0x10171fc50 */
    *(uint8_t *)(0x101d629f7 + 0x7) = 0x0;  /* 0x10171fc5c */
    *(uint64_t *)(0x102080acc) = 0x1;  /* 0x10171fc64 */
    ___assert_rtn(0x101d62a0a, 0x101d629f7, 0x8a4);  /* 0x10171fc84 */
}

// ---- 0x10171fc88..0x101720018 (228 insns) ----
uint64_t sub_10171fc88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_fcb0;
L_10171fc88:;
    *(uint64_t *)(frame + 0x24) = 0x101d7d770;  /* 0x10171fca0 */
    uint64_t t_fcb0 = sub_100cec9fc(x30, a1, a2, a3, a4, a5);  /* 0x10171fcb0 */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x10171fcc0 */
    *(uint64_t *)(frame + 0x10) = 0xe80;  /* 0x10171fcc8 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x10171fccc */
    *(uint64_t *)(frame + 0x0) = 0xe81;  /* 0x10171fcd4 */
    goto *(x);  /* unresolved indirect jump */  /* 0x10171fcdc */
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
    *(uint8_t *)(0x101d62a6e + 0x7) = 0x89 | (0x26 & ~ 0xab);  /* 0x10171fef0 */
    *(uint8_t *)(0x101d62a6e + 0x8) = (0x30 & ~ 0x6b) | 0x4b;  /* 0x10171ff08 */
    *(uint8_t *)(0x101d62a6e + 0x9) = 0xaf & (0x50 | ~ 0xd);  /* 0x10171ff1c */
    *(uint8_t *)(0x101d62a6e + 0xa) = (0x7e & ~ 0x9d) | 0x81 ^ 0xffffffe3;  /* 0x10171ff38 */
    *(uint8_t *)(0x101d62a5b) = 0x69;  /* 0x10171ff54 */
    *(uint8_t *)(0x101d62a5b + 0x1) = 0x6d;  /* 0x10171ff64 */
    *(uint8_t *)(0x101d62a5b + 0x2) = 0x80 | (0x7c & ~ 0xe4);  /* 0x10171ff80 */
    *(uint8_t *)(0x101d62a5b + 0x3) = 0x75;  /* 0x10171ff90 */
    *(uint8_t *)(0x101d62a5b + 0x4) = 0x69;  /* 0x10171ffac */
    *(uint8_t *)(0x101d62a5b + 0x5) = 0x2f;  /* 0x10171ffc4 */
    *(uint8_t *)(0x101d62a5b + 0x6) = (0x9c & ~ 0xf4) | 0x60;  /* 0x10171ffdc */
    *(uint8_t *)(0x101d62a5b + 0x7) = 0xef;  /* 0x10171ffec */
    *(uint64_t *)(0x102080ad0) = 0x1;  /* 0x10171fff4 */
    ___assert_rtn(0x101d62a6e, 0x101d62a5b, 0x8a4);  /* 0x101720014 */
}
