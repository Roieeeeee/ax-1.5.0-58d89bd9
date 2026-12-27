// C / non-method helpers around 0x100d50000 (53 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100d50124..0x100d50494 (220 insns) ----
uint64_t sub_100d50124(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_310;
    uint64_t t_328;
    uint64_t t_350;
    uint64_t t_3dc;
    uint64_t t_410;
    uint64_t t_418;
    uint64_t t_450;
    uint64_t t_46c;
L_100d50124:;
    *(uint64_t *)(frame + 0xf4) = 0x101db2ea8;  /* 0x100d50154 */
    /* ldr w8, [x21 + 0x1a0] (untracked base) */
    *(uint64_t *)(frame + 0xf0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d50174 */
    *(uint64_t *)(frame + 0xd4) = 0x101db2eb8;  /* 0x100d50184 */
    *(uint64_t *)(frame + 0xc4) = 0x101db2ec8;  /* 0x100d50190 */
    *(uint64_t *)(frame + 0xb4) = 0x101db2ed8;  /* 0x100d5019c */
    *(uint64_t *)(frame + 0xa4) = 0x101db2ee8;  /* 0x100d501a8 */
    *(uint64_t *)(frame + 0x94) = 0x101db2ef8;  /* 0x100d501b4 */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d501c0 */
    *(uint64_t *)(frame + 0x80) = 0xe22;  /* 0x100d501c8 */
    *(uint64_t *)(frame + 0x74) = 0x101db2f08;  /* 0x100d501d4 */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d501d8 */
    *(uint64_t *)(frame + 0x60) = 0xe1f;  /* 0x100d501e0 */
    *(uint64_t *)(frame + 0x54) = 0x101db2f18;  /* 0x100d501ec */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d501f0 */
    *(uint64_t *)(frame + 0x40) = 0xe21;  /* 0x100d501f8 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d501fc */
    *(uint64_t *)(frame + 0x30) = 0xe22;  /* 0x100d50200 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d50204 */
    *(uint64_t *)(frame + 0x20) = 0xe23;  /* 0x100d5020c */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d50210 */
    *(uint64_t *)(frame + 0x10) = 0xe25;  /* 0x100d50218 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d5021c */
    *(uint64_t *)(frame + 0x0) = 0xe25;  /* 0x100d50220 */
    if ((x0 == 0x0 ) goto L_100d50474;  /* 0x100d50228 */
    goto L_100d5022c;  /* 0x100d50228 */
    /* ldr w9, [x21 + 0x1a4] (untracked base) */
    *(uint64_t *)(frame + 0xd0) = ((x0 + (0x1 << (x0 - 0x1)) | ~ x0) == 0x1 ? 1 : 0);  /* 0x100d5024c */
    if (((x0 + (0x1 << (x0 - 0x1)) | ~ x0) == 0x1 ) goto L_100d50474;  /* 0x100d5025c */
    goto L_100d50260;  /* 0x100d5025c */
    /* ldr x8, [x20 + 0x1f98] (untracked base) */
    /* ldrsw x9, [x20 + 0x1f90] (untracked base) */
    /* 0x100d5026c: smaddl x8, w9, w10, x8 */
    /* 0x100d50274: fcvtzs s0, s0 */
    /* 0x100d50278: scvtf s1, s0 */
    /* ldr s0, [x20 + 0xca4] (untracked base) */
    /* 0x100d50284: fsub s0, s2, s0 */
    /* 0x100d50288: fcvtzs s0, s0 */
    /* 0x100d5028c: scvtf s8, s0 */
    /* 0x100d50290: fcvtzs s0, s4 */
    /* 0x100d50294: scvtf s9, s0 */
    /* ldr s0, [x20 + 0xd14] (untracked base) */
    /* 0x100d5029c: fsub s2, s8, s1 */
    /* 0x100d502a0: fcmp s2, s0 */
    /* 0x100d502a4: fcsel s2, s2, s0, mi */
    /* 0x100d502a8: fcmp s0, #0.0 */
    /* 0x100d502ac: movi d0, #0000000000000000 */
    /* 0x100d502b0: fcsel s0, s2, s0, gt */
    /* 0x100d502b4: fsub s2, s9, s0 */
    /* 0x100d502b8: fcmp s3, s2 */
    /* 0x100d502bc: fcsel s3, s3, s2, ge */
    *(uint64_t *)(x0 + -0x8) = x0;  /* 0x100d502c0 */
    /* 0x100d502c4: fcmp s1, s8 */
    *(uint64_t *)(frame + 0xc0) = ((x0 + (0x1 << (x0 - 0x1)) | ~ x0) < 0x1 ? 1 : 0);  /* 0x100d502cc */
    if (((x0 + (0x1 << (x0 - 0x1)) | ~ x0) < 0x1 ) goto L_100d502e0;  /* 0x100d502dc */
    goto L_100d50474;  /* 0x100d502dc */
    /* 0x100d502e0: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xb0) = ((x0 + (0x1 << (x0 - 0x1)) | ~ x0) > 0x1 ? 1 : 0);  /* 0x100d502e8 */
    if (((x0 + (0x1 << (x0 - 0x1)) | ~ x0) > 0x1 ) goto L_100d50330;  /* 0x100d502f8 */
    goto L_100d502fc;  /* 0x100d502f8 */
    *(uint64_t *)(frame + 0xe8) = x0;  /* 0x100d50300 */
    *(uint64_t *)(frame + 0xf0) = x0;  /* 0x100d50300 */
    *(uint64_t *)(frame + 0xe0) = x0;  /* 0x100d50304 */
    *(uint64_t *)(frame + 0xe8) = x0;  /* 0x100d50304 */
    /* 0x100d50308: fmov s0, #1.00000000 */
    uint64_t t_310 = sub_100d89ffc(x0, a1, a2, a3, a4, a5);  /* 0x100d50310 */
    /* ldr s0, [x20 + 0xd10] (untracked base) */
    uint64_t t_328 = sub_100c53b8c(frame + 0x84, fp - x0, fp - x0, t_310, a4, a5);  /* 0x100d50328 */
    goto L_100d50474;  /* 0x100d5032c */
L_100d50330:;
    /* 0x100d50330: fmov s3, #0.50000000 */
    /* 0x100d50334: fadd s3, s0, s3 */
    /* ldr x0, [x21 + 0x2c8] (untracked base) */
    /* 0x100d5033c: fadd s10, s3, s1 */
    *(uint64_t *)(frame + 0xe8) = x0;  /* 0x100d50340 */
    *(uint64_t *)(frame + 0xf0) = x0;  /* 0x100d50340 */
    uint64_t t_350 = sub_100c51844(x0, fp - x0, x0, x0, a4, a5);  /* 0x100d50350 */
    /* 0x100d50354: fcmp s10, s8 */
    *(uint64_t *)(frame + 0xa0) = ((x0 + (0x1 << (x0 - 0x1)) | ~ x0) < 0 ? 1 : 0);  /* 0x100d5035c */
    if (((x0 + (0x1 << (x0 - 0x1)) | ~ x0) < 0 ) goto L_100d50370;  /* 0x100d5036c */
    goto L_100d50444;  /* 0x100d5036c */
    /* ldp w8, [x22 + 0x50] (untracked base) */
    *(uint64_t *)(frame + 0x90) = (x0 == 0x101db2ee8 ? 1 : 0);  /* 0x100d50380 */
    if ((x0 == 0x101db2ee8 ) goto L_100d5039c;  /* 0x100d50390 */
    goto L_100d50394;  /* 0x100d50390 */
    goto L_100d50428;  /* 0x100d50398 */
L_100d5039c:;
    *(uint64_t *)(frame + 0x70) = (x0 == x0 ? 1 : 0);  /* 0x100d503a8 */
    if ((x0 == x0 ) goto L_100d503cc;  /* 0x100d503b8 */
    goto L_100d503bc;  /* 0x100d503b8 */
    goto L_100d503d0;  /* 0x100d503c8 */
L_100d503cc:;
L_100d503d0:;
    uint64_t t_3dc = sub_100d7dc8c((x0 > (x0 + x0) ? x0 : x0 + x0) sbfiz x0, fp - x0, x0, x0, a4, a5);  /* 0x100d503dc */
    /* ldr x1, [x22 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x50) = (x0 == x0 ? 1 : 0);  /* 0x100d503f0 */
    if ((x0 == x0 ) goto L_100d5041c;  /* 0x100d50400 */
    goto L_100d50404;  /* 0x100d50400 */
    /* ldrsw x8, [x220] (untracked base) */
    uint64_t t_410 = (uint64_t)_memcpy(t_3dc, x0, x0 << x0);  /* 0x100d50410 */
    /* ldr x0, [x22 + 0x8] (untracked base) */
    uint64_t t_418 = sub_100d7dea4(x0, x0, x0 << x0, x0, a4, a5);  /* 0x100d50418 */
    /* [x22 + 0x4] = (x0 > (x0 + x0) ? x0 : x0 + x0); (untracked base) */  /* 0x100d50420 */
    /* ldr w8, [x220] (untracked base) */
L_100d50428:;
    *(uint64_t *)(t_3dc + x0) = x0;  /* 0x100d5042c */
    *(uint64_t *)((t_3dc + x0) + 0x8) = x0;  /* 0x100d5042c */
    /* ldr w8, [x220] (untracked base) */
    /* [x22 + 0x0] = (x0 ^ x0) + (x0 & x0); (untracked base) */  /* 0x100d50440 */
    /* 0x100d50448: fmov s0, #1.00000000 */
    uint64_t t_450 = sub_100d89ffc(x0, x0, x0 << x0, x0, a4, a5);  /* 0x100d50450 */
    /* ldr s0, [x20 + 0xd10] (untracked base) */
    uint64_t t_46c = sub_100c4f790(t_3dc, *(uint64_t *)(t_3dc + 0x58), *(uint32_t *)(t_3dc + 0x50), t_450, x0, a5);  /* 0x100d5046c */
    *(uint64_t *)(t_3dc + 0x50) = 0;  /* 0x100d50470 */
L_100d50474:;
    return t_46c;  /* 0x100d50490 */
}

// ---- 0x100d50494..0x100d506c4 (140 insns) ----
uint64_t sub_100d50494(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_650;
    uint64_t t_668;
    uint64_t t_680;
    uint64_t t_6a4;
    uint64_t v8_644;
L_100d50494:;
    *(uint64_t *)(frame + 0x94) = 0x101db2f28;  /* 0x100d504c0 */
    /* ldr s1, [x20 + 0x264] (untracked base) */
    /* 0x100d504dc: fcmp s0, s1 */
    /* 0x100d504e0: fcsel s8, s0, s1, ge */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(a0 + 0x4)) ^ (*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100d504f8 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(a0 + 0x20) + 0x101db2000;  /* 0x100d50508 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(a0 + 0x20) + 0x101d9f000;  /* 0x100d50514 */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(a0 + 0x20);  /* 0x100d5051c */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(a0 + 0x20) + 0x101d9f000;  /* 0x100d50520 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)(a0 + 0x20);  /* 0x100d50528 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(a0 + 0x20) + 0x101db2000;  /* 0x100d50534 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(a0 + 0x20) + 0x101db2000;  /* 0x100d50540 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(a0 + 0x20) + 0x101d9f000;  /* 0x100d50544 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(a0 + 0x20);  /* 0x100d5054c */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a0 + 0x20) + 0x101db2000;  /* 0x100d50558 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(a0 + 0x20) + 0x101d9f000;  /* 0x100d5055c */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x20);  /* 0x100d50564 */
    if (((*(uint32_t *)(a0 + 0x4)) ^ (*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(a0 + 0x4)) ) goto L_100d505a4;  /* 0x100d5056c */
    goto L_100d50570;  /* 0x100d5056c */
    /* ldr s1, [x20 + 0x11c] (untracked base) */
    /* ldr x8, [x21 + 0x2298] (untracked base) */
    *(uint64_t *)(frame + 0x70) = (x0 == x0 ? 1 : 0);  /* 0x100d50580 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x101db2000) + (x0 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d50590 */
    /* 0x100d50598: fcmp s2, s1 */
    /* 0x100d5059c: fcsel s1, s2, s1, ge */
    goto L_100d505cc;  /* 0x100d505a0 */
L_100d505a4:;
    /* ldr s1, [x20 + 0x26c] (untracked base) */
    /* 0x100d505a8: fcmp s0, s1 */
    /* 0x100d505ac: fcsel s9, s0, s1, mi */
    /* 0x100d505b0: fcmp s9, s8 */
    *(uint64_t *)(frame + 0x40) = (x0 > x0 ? 1 : 0);  /* 0x100d505b8 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x101db2000) + (x0 > x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d505c8 */
L_100d505cc:;
    /* ldr s2, [x21 + 0xca0] (untracked base) */
    /* 0x100d505d0: fsub s1, s1, s2 */
    /* ldr s3, [x21 + 0x1150] (untracked base) */
    /* 0x100d505d8: fmov s4, #-0.50000000 */
    /* 0x100d505dc: fmadd s1, s3, s4, s1 */
    /* 0x100d505e0: fcvtzs s1, s1 */
    /* 0x100d505e4: scvtf s1, s1 */
    /* ldr s3, [x21 + 0xd14] (untracked base) */
    /* 0x100d505ec: fadd s2, s2, s3 */
    /* 0x100d505f0: fadd s2, s0, s2 */
    /* 0x100d505f4: fcmp s2, s1 */
    /* 0x100d505f8: fcsel s0, s1, s0, mi */
    /* ldr s1, [x20 + 0x26c] (untracked base) */
    /* 0x100d50600: fcmp s0, s1 */
    /* 0x100d50604: fcsel s9, s0, s1, mi */
    /* 0x100d50608: fcmp s9, s8 */
    *(uint64_t *)(frame + 0x40) = (x0 > x0 ? 1 : 0);  /* 0x100d50610 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x101db2000) + (x0 > x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d50620 */
    /* 0x100d50628: fcvtzs s0, s0 */
    /* 0x100d5062c: scvtf s10, s0 */
    *(uint64_t *)(frame + 0x30) = ((*(int16_t *)(a0 + 0x24)) == (*(uint32_t *)(a0 + 0x1c)) ? 1 : 0);  /* 0x100d5063c */
    uint64_t v8_644 = *(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x101db2000) + ((*(int16_t *)(a0 + 0x24)) == (*(uint32_t *)(a0 + 0x1c)) ? 1 : 0));  /* 0x100d50644 */
    goto *(v8_644);  /* unresolved indirect jump */  /* 0x100d5064c */
    uint64_t t_650 = sub_100cfed44(*(int16_t *)(a0 + 0x24), a1, a2, a3, a4, a5);  /* 0x100d50650 */
    *(uint64_t *)(frame + 0x88) = *(uint32_t *)(a0 + 0x1c);  /* 0x100d50658 */
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)(a0 + 0x1c);  /* 0x100d50658 */
    *(uint64_t *)(frame + 0x80) = *(uint32_t *)(a0 + 0x1c);  /* 0x100d5065c */
    *(uint64_t *)(frame + 0x88) = *(uint32_t *)(a0 + 0x1c);  /* 0x100d5065c */
    /* 0x100d50660: fmov s0, #1.00000000 */
    uint64_t t_668 = sub_100d89ffc(*(uint32_t *)(a0 + 0x1c), a1, a2, a3, a4, a5);  /* 0x100d50668 */
    /* ldr s0, [x21 + 0xd10] (untracked base) */
    uint64_t t_680 = sub_100c53b8c(x20, fp - x0, fp - x0, t_668, a4, a5);  /* 0x100d50680 */
    *(uint64_t *)(frame + 0x10) = ((*(int16_t *)(a0 + 0x24)) == x0 ? 1 : 0);  /* 0x100d50690 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x101db2000) + ((*(int16_t *)(a0 + 0x24)) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d506a0 */
    uint64_t t_6a4 = sub_100cfee48(t_680, fp - x0, fp - x0, t_668, a4, a5);  /* 0x100d506a4 */
    return t_6a4;  /* 0x100d506c0 */
}

// ---- 0x100d506c4..0x100d50724 (24 insns) ----
uint64_t sub_100d506c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_6f4;
L_100d506c4:;
    /* [x20 + 0xce] = 0x1; (untracked base) */  /* 0x100d506ec */
    /* 0x100d506f0: movi d0, #0000000000000000 */
    uint64_t t_6f4 = sub_100defd00(a0, a1, a2, a3, a4, a5);  /* 0x100d506f4 */
    /* ldr w8, [x20 + 0x1a0] (untracked base) */
    /* [x20 + 0x1a0] = x0 + 0x1; (untracked base) */  /* 0x100d50700 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d50720;  /* 0x100d50718 */
L_100d5071c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d5071c */
L_100d50720:;
    goto L_100de096c;  /* 0x100d50720 */
}

// ---- 0x100d50724..0x100d50b6c (274 insns) ----
uint64_t sub_100d50724(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_764;
    uint64_t t_928;
    uint64_t t_94c;
    uint64_t t_9a0;
    uint64_t t_9c4;
    uint64_t t_a78;
    uint64_t t_a7c;
    uint64_t t_a80;
    uint64_t v10_ad4;
    uint64_t v11_ad8;
    uint64_t v9_aa8;
    uint64_t v9_ae0;
    uint64_t v9_b24;
    uint64_t v9_b54;
L_100d50724:;
    *(uint64_t *)(frame + 0xe4) = 0x101db2f78;  /* 0x100d5074c */
    /* 0x100d50760: movi d0, #0000000000000000 */
    uint64_t t_764 = sub_100defd80(a0, a1, a2, a3, a4, a5);  /* 0x100d50764 */
    /* ldr w8, [x20 + 0x1a0] (untracked base) */
    /* [x20 + 0x1a0] = x0 - 0x1; (untracked base) */  /* 0x100d50770 */
    /* ldr w8, [x20 + 0x1a4] (untracked base) */
    *(uint64_t *)(frame + 0xe0) = (x0 == (0x1 << (x0 - 0x1)) ? 1 : 0);  /* 0x100d50788 */
    *(uint64_t *)(frame + 0xd4) = 0x101db2f88;  /* 0x100d5079c */
    *(uint64_t *)(frame + 0xc4) = 0x101db2f98;  /* 0x100d507a8 */
    *(uint64_t *)(frame + 0xb4) = 0x101db2fa8;  /* 0x100d507b4 */
    *(uint64_t *)(frame + 0xa4) = 0x101db2fb8;  /* 0x100d507c0 */
    *(uint64_t *)(frame + 0x94) = 0x101db2fc8;  /* 0x100d507cc */
    *(uint64_t *)(frame + 0x84) = 0x101db2fd8;  /* 0x100d507d8 */
    *(uint64_t *)(frame + 0x74) = 0x101db2fe8;  /* 0x100d507e4 */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d507f0 */
    *(uint64_t *)(frame + 0x60) = 0xe39;  /* 0x100d507f8 */
    *(uint64_t *)(frame + 0x54) = 0x101db2ff8;  /* 0x100d50804 */
    *(uint64_t *)(frame + 0x44) = 0x101db3008;  /* 0x100d50810 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d50814 */
    *(uint64_t *)(frame + 0x30) = 0xe3c;  /* 0x100d5081c */
    *(uint64_t *)(frame + 0x24) = 0x101db3018;  /* 0x100d50828 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d5082c */
    *(uint64_t *)(frame + 0x10) = 0xe3f;  /* 0x100d50834 */
    *(uint64_t *)(frame + 0x4) = 0x101db3028;  /* 0x100d50840 */
    if ((x0 == (0x1 << (x0 - 0x1)) ) goto L_100d509c8;  /* 0x100d50848 */
    goto L_100d5084c;  /* 0x100d50848 */
    /* ldr x9, [x21 + 0x1f98] (untracked base) */
    /* ldrsw x10, [x21 + 0x1f90] (untracked base) */
    /* ldrsw x8, [x20 + 0x108] (untracked base) */
    *(uint64_t *)(frame + 0xd0) = (x0 < 0x1 ? 1 : 0);  /* 0x100d50860 */
    if ((x0 < 0x1 ) goto L_100d50a7c;  /* 0x100d50870 */
    goto L_100d50874;  /* 0x100d50870 */
    /* 0x100d50878: smaddl x9, w10, w11, x9 */
    /* ldr x10, [x20 + 0x110] (untracked base) */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(x0 - 0x28)) == (*(uint32_t *)((x0 + x0) + -0x4)) ? 1 : 0);  /* 0x100d50898 */
    if (((*(uint32_t *)(x0 - 0x28)) == (*(uint32_t *)((x0 + x0) + -0x4)) ) goto L_100d508ac;  /* 0x100d508a8 */
    goto L_100d50a80;  /* 0x100d508a8 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)((x0 - 0x28) + 0x4)) == 0x20000 ? 1 : 0);  /* 0x100d508b8 */
    if (((*(uint32_t *)((x0 - 0x28) + 0x4)) == 0x20000 ) goto L_100d50950;  /* 0x100d508c8 */
    goto L_100d508cc;  /* 0x100d508c8 */
    /* ldrb w8, [x210] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = x0;  /* 0x100d508d4 */
    goto *(dispatch_101db2fb8[x0]);  /* table 101db2fb8, 64 entries; first: 0x100d50950, 0x100d508e8, 0x100d50950, 0x100d50908, 0x100d50950, 0x100d50928 ... */  /* 0x100d508e4 */
    /* ldr w8, [x21 + 0x2058] (untracked base) */
    *(uint64_t *)(frame + 0x90) = (x0 == 0x0 ? 1 : 0);  /* 0x100d508f4 */
    if ((x0 == 0x0 ) goto L_100d50908;  /* 0x100d50904 */
    goto L_100d50950;  /* 0x100d50904 */
    /* ldr x8, [x21 + 0x1fb8] (untracked base) */
    *(uint64_t *)(frame + 0x80) = (x0 == x20 ? 1 : 0);  /* 0x100d50914 */
    if ((x0 == x20 ) goto L_100d50928;  /* 0x100d50924 */
    goto L_100d50950;  /* 0x100d50924 */
    uint64_t t_928 = sub_100df6cc4(t_764, a1, a2, a3, a4, a5);  /* 0x100d50928 */
    *(uint64_t *)(frame + 0x70) = t_928;  /* 0x100d5092c */
    goto *(dispatch_101db2fe8[t_928]);  /* table 101db2fe8, 64 entries; first: 0x100d50950, 0x100d50940, 0x100d50a10, 0x100d50978, 0x100d5099c, 0x100d50a10 ... */  /* 0x100d5093c */
    uint64_t t_94c = sub_100df6d50(x21 + 0x2090, x0 - 0x28, a2, a3, a4, a5);  /* 0x100d5094c */
    /* 0x100d50958: fmov s1, w8 */
    /* 0x100d5095c: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x50) = (x0 != x20 ? 1 : 0);  /* 0x100d50964 */
    if ((x0 != x20 ) goto L_100d50978;  /* 0x100d50974 */
    goto L_100d50a10;  /* 0x100d50974 */
    /* ldr s0, [x20 + 0x11c] (untracked base) */
    /* ldr s1, [x20 + 0x264] (untracked base) */
    /* 0x100d50980: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x40) = (x0 < x20 ? 1 : 0);  /* 0x100d50988 */
    if ((x0 < x20 ) goto L_100d50a10;  /* 0x100d50998 */
    goto L_100d5099c;  /* 0x100d50998 */
    uint64_t t_9a0 = sub_100d50494(x0 - 0x28, x0 - 0x28, a2, a3, a4, a5);  /* 0x100d509a0 */
    /* ldr w8, [x21 + 0x1f90] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 < x0 ? 1 : 0);  /* 0x100d509b0 */
    if ((x0 < x0 ) goto L_100d509c4;  /* 0x100d509c0 */
    goto L_100d50a30;  /* 0x100d509c0 */
    uint64_t t_9c4 = sub_1018049c0(t_9a0, x0 - 0x28, a2, a3, a4, a5);  /* 0x100d509c4 */
    /* ldr w8, [x20 + 0x108] (untracked base) */
    *(uint64_t *)(frame + 0x0) = (x0 < x0 ? 1 : 0);  /* 0x100d509d4 */
    if ((x0 < x0 ) goto L_100d50a78;  /* 0x100d509e4 */
    goto L_100d509e8;  /* 0x100d509e4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d50a0c;  /* 0x100d50a04 */
L_100d50a08:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d50a08 */
L_100d50a0c:;
    goto L_100de2c30;  /* 0x100d50a0c */
L_100d50a10:;
    /* ldr w8, [x21 + 0x1f90] (untracked base) */
    *(uint64_t *)(frame + 0x150) = (x0 < x0 ? 1 : 0);  /* 0x100d50a1c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + (x0 < x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d50a2c */
    /* [x21 + 0x1f90] = x0 - x0; (untracked base) */  /* 0x100d50a38 */
    /* 0x100d50a40: dup v0.2s, w8 */
    *(uint64_t *)(x20 + x0) = *(uint32_t *)(x20 + x0);  /* 0x100d50a54 */
    /* ldr w8, [x20 + 0x108] (untracked base) */
    *(uint64_t *)(frame + 0x130) = (x0 < (*(uint32_t *)(x20 + x0)) ? 1 : 0);  /* 0x100d50a64 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x134)) + (x0 < (*(uint32_t *)(x20 + x0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d50a74 */
    uint64_t t_a78 = sub_101804eec(t_9c4, x0 - 0x28, a2, a3, a4, a5);  /* 0x100d50a78 */
    uint64_t t_a7c = sub_101804c90(t_a78, x0 - 0x28, a2, a3, a4, a5);  /* 0x100d50a7c */
    uint64_t t_a80 = sub_101804434(t_a7c, x0 - 0x28, a2, a3, a4, a5);  /* 0x100d50a80 */
    *(uint64_t *)(frame + 0x124) = *(uint32_t *)(x20 + x0) + 0x101db3000;  /* 0x100d50a98 */
    uint64_t v9_aa8 = *(uint64_t *)((*(uint32_t *)(x20 + x0) + 0x101db3000) + *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + 0x1460)) + 0xd1));  /* 0x100d50aa8 */
    *(uint64_t *)(frame + 0x120) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + 0x1460)) + 0xd1);  /* 0x100d50aac */
    *(uint64_t *)(frame + 0x114) = *(uint32_t *)(x20 + x0) + 0x101d9f000;  /* 0x100d50ab8 */
    *(uint64_t *)(frame + 0x110) = *(uint32_t *)(x20 + x0);  /* 0x100d50ac0 */
    goto *(v9_aa8);  /* unresolved indirect jump */  /* 0x100d50ac8 */
    uint64_t v10_ad4 = (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + (*(uint32_t *)(x20 + x0)) + 0xe08)) & (*(uint32_t *)(x20 + x0));  /* 0x100d50ad4 */
    uint64_t v11_ad8 = (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + (*(uint32_t *)(x20 + x0)) + 0xe08)) ^ (*(uint32_t *)(x20 + x0));  /* 0x100d50ad8 */
    uint64_t v9_ae0 = (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + (*(uint32_t *)(x20 + x0)) + 0xe08)) + v11_ad8 - v10_ad4;  /* 0x100d50ae0 */
    *(uint64_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + (*(uint32_t *)(x20 + x0)) + 0xe08) = v9_ae0;  /* 0x100d50ae4 */
    *(uint8_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + (*(uint32_t *)(x20 + x0)) + 0xe2c) = t_a80;  /* 0x100d50ae8 */
    *(uint8_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + (*(uint32_t *)(x20 + x0)) + 0xe2d) = (x0 - 0x28) csinc 0;  /* 0x100d50af4 */
    return t_a80;  /* 0x100d50afc */
L_100d50b00:;
    *(uint64_t *)(frame + 0x124) = *(uint32_t *)(x20 + x0) + 0x101db3000;  /* 0x100d50b14 */
    uint64_t v9_b24 = *(uint64_t *)((*(uint32_t *)(x20 + x0) + 0x101db3000) + *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + 0x1460)) + 0xd1));  /* 0x100d50b24 */
    *(uint64_t *)(frame + 0x120) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + 0x1460)) + 0xd1);  /* 0x100d50b28 */
    *(uint64_t *)(frame + 0x114) = *(uint32_t *)(x20 + x0) + 0x101d9f000;  /* 0x100d50b34 */
    *(uint64_t *)(frame + 0x110) = *(uint32_t *)(x20 + x0);  /* 0x100d50b3c */
    goto *(v9_b24);  /* unresolved indirect jump */  /* 0x100d50b44 */
    uint64_t v9_b54 = (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + 0x1e08)) + (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + 0x1e08)) ^ (*(uint32_t *)(x20 + x0));  /* 0x100d50b54 */
    *(uint64_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + 0x1e08) = v9_b54 - (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + 0x1e08)) & (*(uint32_t *)(x20 + x0));  /* 0x100d50b5c */
    *(uint64_t *)((*(uint64_t *)(*(uint32_t *)(x20 + x0) + 0x1020f8000)) + 0x1e38) = t_a80;  /* 0x100d50b60 */
    return t_a80;  /* 0x100d50b68 */
}

// ---- 0x100d50b6c..0x100d50c24 (46 insns) ----
uint64_t sub_100d50b6c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_bdc;
L_100d50b6c:;
    *(uint64_t *)(frame + 0x14) = 0x101db3058;  /* 0x100d50b8c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d50ba4 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1);  /* 0x100d50bb0 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d50bbc */
    *(uint64_t *)(frame + 0x0) = 0xe47;  /* 0x100d50bc4 */
    goto *(dispatch_101db3058[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)]);  /* table 101db3058, 64 entries; first: 0x100d50bd0, 0x100d50c10, 0x100d50d98, 0x100d50cf8, 0x100d50de0, 0x100d50f0c ... */  /* 0x100d50bcc */
    uint64_t t_bdc = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), a0, 0x0, a3, a4, a5);  /* 0x100d50bdc */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d50c0c;  /* 0x100d50c04 */
L_100d50c08:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d50c08 */
L_100d50c0c:;
    goto L_100d4dc5c;  /* 0x100d50c0c */
L_100d50c10:;
    return 0x0;  /* 0x100d50c20 */
}

// ---- 0x100d50c24..0x100d50f34 (196 insns) ----
uint64_t sub_100d50c24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_e34;
    uint64_t t_e48;
    uint64_t t_ecc;
    uint64_t t_ed8;
L_100d50c24:;
    *(uint64_t *)(frame + 0xe0) = 0x101db3068;  /* 0x100d50c64 */
    *(uint64_t *)(frame + 0xdc) = ((*(uint32_t *)(0x1020813dc)) == 0x0 ? 1 : 0);  /* 0x100d50c7c */
    *(uint64_t *)(frame + 0xd0) = 0x101d9f420;  /* 0x100d50c90 */
    *(uint64_t *)(frame + 0xcc) = 0xe49;  /* 0x100d50c98 */
    *(uint64_t *)(frame + 0xc0) = 0x101db3078;  /* 0x100d50ca4 */
    *(uint64_t *)(frame + 0xb0) = 0x101db3088;  /* 0x100d50cb0 */
    *(uint64_t *)(frame + 0xa0) = 0x101db3098;  /* 0x100d50cbc */
    *(uint64_t *)(frame + 0x90) = 0x101db30a8;  /* 0x100d50cc8 */
    *(uint64_t *)(frame + 0x80) = 0x101db30b8;  /* 0x100d50cd4 */
    *(uint64_t *)(frame + 0x70) = 0x101d9f420;  /* 0x100d50cd8 */
    *(uint64_t *)(frame + 0x6c) = 0xe4f;  /* 0x100d50ce0 */
    *(uint64_t *)(frame + 0x60) = 0x101d9f420;  /* 0x100d50ce4 */
    *(uint64_t *)(frame + 0x5c) = 0xe50;  /* 0x100d50cec */
    if (((*(uint32_t *)(0x1020813dc)) == 0x0 ) goto L_100d50cf8;  /* 0x100d50cf4 */
    goto L_100d50d98;  /* 0x100d50cf4 */
    *(uint8_t *)(0x101d950a6) = (0x31 & ~ 0x12) | 0x2;  /* 0x100d50d20 */
    *(uint8_t *)(0x101d950a6 + 0x1) = (0x14 | ~ 0xa8) & 0xeb;  /* 0x100d50d3c */
    *(uint8_t *)(0x101d950a6 + 0x2) = 0x5d;  /* 0x100d50d50 */
    *(uint8_t *)(0x101d950a6 + 0x3) = 0x4f;  /* 0x100d50d60 */
    *(uint8_t *)(0x101d950a6 + 0x4) = 0xffffff53;  /* 0x100d50d6c */
    *(uint8_t *)(0x101d950a6 + 0x5) = 0x6d;  /* 0x100d50d84 */
    *(uint8_t *)(0x101d950a6 + 0x6) = 0x0;  /* 0x100d50d94 */
    *(uint64_t *)(0x1020813dc) = 0x1;  /* 0x100d50d9c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d50dc4 */
    *(uint64_t *)(frame + 0xbc) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1);  /* 0x100d50dcc */
    goto *(dispatch_101db3078[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)]);  /* table 101db3078, 64 entries; first: 0x100d50de0, 0x100d50f0c, 0x100d50e00, 0x100d50e24, 0x100d50f0c, 0x100d50e24 ... */  /* 0x100d50ddc */
    *(uint64_t *)(frame + 0xac) = (a1 == 0x0 ? 1 : 0);  /* 0x100d50de8 */
    if ((a1 == 0x0 ) goto L_100d50e24;  /* 0x100d50dfc */
    goto L_100d50e00;  /* 0x100d50dfc */
    *(uint64_t *)(frame + 0x9c) = *(uint8_t *)(a1);  /* 0x100d50e08 */
    goto *(dispatch_101db3098[*(uint8_t *)(a1)]);  /* table 101db3098, 64 entries; first: 0x100d50f0c, 0x100d50e24, 0x100d50e64, 0x100d50f0c, 0x100d50ef4, 0x100d50ef0 ... */  /* 0x100d50e20 */
    uint64_t t_e34 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), a0, 0x0, a3, a4, a5);  /* 0x100d50e34 */
    uint64_t t_e48 = sub_100d4dc5c(t_e34, 0x1000001e | a2, a0, 0x0, a4, a5);  /* 0x100d50e48 */
    *(uint64_t *)(frame + 0x8c) = (a1 == 0x0 ? 1 : 0);  /* 0x100d50e50 */
    if ((a1 == 0x0 ) goto L_100d50f0c;  /* 0x100d50e60 */
    goto L_100d50e64;  /* 0x100d50e60 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e70);  /* 0x100d50e7c */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e70);  /* 0x100d50e7c */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e80);  /* 0x100d50e84 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e40);  /* 0x100d50e8c */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e40);  /* 0x100d50e8c */
    /* 0x100d50ea0: fsub s2, s2, s3 */
    /* 0x100d50ea4: fsub s0, s2, s0 */
    /* 0x100d50ea8: fcmp s1, s0 */
    /* 0x100d50eac: fcsel s8, s1, s0, ge */
    /* 0x100d50eb8: fadd s9, s0, s1 */
    uint64_t t_ecc = sub_100de10e0(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90) + 0x101d95000, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), t_e34, 0x0, a4, a5);  /* 0x100d50ecc */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90);  /* 0x100d50ed0 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90);  /* 0x100d50ed0 */
    uint64_t t_ed8 = sub_100d13030(t_ecc, (frame + 0x0) - 0x10, t_e34, 0x0, a4, a5);  /* 0x100d50ed8 */
    *(uint64_t *)(frame + 0x7c) = t_ed8;  /* 0x100d50edc */
    goto *(dispatch_101db30b8[t_ed8]);  /* table 101db30b8, 64 entries; first: 0x100d50ef4, 0x100d50ef0, 0x100d50f94, 0x100d50f88, 0x100d51210, 0x100d5131c ... */  /* 0x100d50eec */
    *(uint8_t *)(a1) = 0;  /* 0x100d50ef0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e40 + 0x20) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e70);  /* 0x100d50ef8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e40 + 0x28) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e70);  /* 0x100d50ef8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e40 + 0x40) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e80);  /* 0x100d50f00 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e40) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e40);  /* 0x100d50f08 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e40 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e40);  /* 0x100d50f08 */
    return t_e48;  /* 0x100d50f30 */
}

// ---- 0x100d50f34..0x100d50fa4 (28 insns) ----
uint64_t sub_100d50f34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_f5c;
L_100d50f34:;
    *(uint64_t *)(frame + 0x14) = 0x101db30c8;  /* 0x100d50f54 */
    uint64_t t_f5c = sub_100d1bc48(a0, *(uint8_t *)(a1), a2, a3, a4, a5);  /* 0x100d50f5c */
    *(uint64_t *)(frame + 0x10) = t_f5c;  /* 0x100d50f68 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d50f74 */
    *(uint64_t *)(frame + 0x0) = 0xe52;  /* 0x100d50f7c */
    goto *(dispatch_101db30c8[t_f5c]);  /* table 101db30c8, 64 entries; first: 0x100d50f94, 0x100d50f88, 0x100d51210, 0x100d5131c, 0x100d51284, 0x100d51294 ... */  /* 0x100d50f84 */
    *(uint8_t *)(a1) = (*(uint8_t *)(a1)) ^ 0x1;  /* 0x100d50f90 */
    return t_f5c;  /* 0x100d50fa0 */
}

// ---- 0x100d50fa4..0x100d51890 (571 insns) ----
uint64_t sub_100d50fa4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2d0];
    uint64_t t_12a4;
    uint64_t t_12c4;
    uint64_t t_12e8;
    uint64_t t_1324;
    uint64_t t_1374;
    uint64_t t_1464;
    uint64_t t_14d8;
    uint64_t t_15b4;
    uint64_t t_15ec;
    uint64_t t_15f4;
    uint64_t t_164c;
    uint64_t t_168c;
    uint64_t t_1778;
    uint64_t t_17b8;
    uint64_t v8_1260;
    uint64_t v8_1308;
L_100d50fa4:;
    *(uint64_t *)(frame + 0x2c0) = 0x101db30d8;  /* 0x100d50fd8 */
    *(uint64_t *)(frame + 0x2bc) = ((*(uint8_t *)(x24 + 0x2628)) == 0x0 ? 1 : 0);  /* 0x100d50ffc */
    *(uint64_t *)(frame + 0x2a8) = 0x101db30e8;  /* 0x100d5100c */
    *(uint64_t *)(frame + 0x294) = 0xe55;  /* 0x100d5101c */
    *(uint64_t *)(frame + 0x298) = 0x101d9f420;  /* 0x100d51028 */
    *(uint64_t *)(frame + 0x288) = 0x101db30f8;  /* 0x100d5102c */
    *(uint64_t *)(frame + 0x274) = 0xe57;  /* 0x100d51034 */
    *(uint64_t *)(frame + 0x278) = 0x101d9f420;  /* 0x100d51040 */
    *(uint64_t *)(frame + 0x268) = 0x101db3108;  /* 0x100d51044 */
    *(uint64_t *)(frame + 0x254) = 0xe59;  /* 0x100d5104c */
    *(uint64_t *)(frame + 0x258) = 0x101d9f420;  /* 0x100d51058 */
    *(uint64_t *)(frame + 0x248) = 0x101db3118;  /* 0x100d5105c */
    *(uint64_t *)(frame + 0x234) = 0xe60;  /* 0x100d51064 */
    *(uint64_t *)(frame + 0x238) = 0x101d9f420;  /* 0x100d51070 */
    *(uint64_t *)(frame + 0x228) = 0x101db3128;  /* 0x100d51074 */
    *(uint64_t *)(frame + 0x218) = 0x101db3138;  /* 0x100d51080 */
    *(uint64_t *)(frame + 0x208) = 0x101d9f420;  /* 0x100d51084 */
    *(uint64_t *)(frame + 0x204) = 0xe5e;  /* 0x100d5108c */
    *(uint64_t *)(frame + 0x1f4) = 0xe5f;  /* 0x100d51094 */
    *(uint64_t *)(frame + 0x1e8) = 0x101db3148;  /* 0x100d510a0 */
    *(uint64_t *)(frame + 0x1d8) = 0x101db3158;  /* 0x100d510ac */
    *(uint64_t *)(frame + 0x1f8) = 0x101d9f420;  /* 0x100d510b8 */
    *(uint64_t *)(frame + 0x1c8) = 0x101db3168;  /* 0x100d510bc */
    *(uint64_t *)(frame + 0x1b4) = 0xe63;  /* 0x100d510c4 */
    *(uint64_t *)(frame + 0x1a8) = 0x101db3178;  /* 0x100d510d0 */
    *(uint64_t *)(frame + 0x198) = 0x101db3188;  /* 0x100d510dc */
    *(uint64_t *)(frame + 0x188) = 0x101db3198;  /* 0x100d510e8 */
    *(uint64_t *)(frame + 0x178) = 0x101db31a8;  /* 0x100d510f4 */
    *(uint64_t *)(frame + 0x168) = 0x101db31b8;  /* 0x100d51100 */
    *(uint64_t *)(frame + 0x158) = 0x101db31c8;  /* 0x100d5110c */
    *(uint64_t *)(frame + 0x1b8) = 0x101d9f420;  /* 0x100d51118 */
    *(uint64_t *)(frame + 0x148) = 0x101db31d8;  /* 0x100d5111c */
    *(uint64_t *)(frame + 0x138) = 0x101db31e8;  /* 0x100d51128 */
    *(uint64_t *)(frame + 0x128) = 0x101d9f420;  /* 0x100d5112c */
    *(uint64_t *)(frame + 0x124) = 0xe6c;  /* 0x100d51134 */
    *(uint64_t *)(frame + 0x118) = 0x101d9f420;  /* 0x100d51138 */
    *(uint64_t *)(frame + 0x114) = 0xe6d;  /* 0x100d51140 */
    *(uint64_t *)(frame + 0x104) = 0xe6e;  /* 0x100d51148 */
    *(uint64_t *)(frame + 0xf8) = 0x101db31f8;  /* 0x100d51154 */
    *(uint64_t *)(frame + 0x108) = 0x101d9f420;  /* 0x100d51160 */
    *(uint64_t *)(frame + 0xe8) = 0x101db3208;  /* 0x100d51164 */
    *(uint64_t *)(frame + 0xd4) = 0xe71;  /* 0x100d5116c */
    *(uint64_t *)(frame + 0xd8) = 0x101d9f420;  /* 0x100d51178 */
    *(uint64_t *)(frame + 0xc8) = 0x101db3218;  /* 0x100d5117c */
    *(uint64_t *)(frame + 0xb8) = 0x101db3228;  /* 0x100d51188 */
    *(uint64_t *)(frame + 0xa8) = 0x101d9f420;  /* 0x100d5118c */
    *(uint64_t *)(frame + 0xa4) = 0xe75;  /* 0x100d51194 */
    *(uint64_t *)(frame + 0x98) = 0x101d9f420;  /* 0x100d51198 */
    *(uint64_t *)(frame + 0x94) = 0xe75;  /* 0x100d5119c */
    *(uint64_t *)(frame + 0x88) = 0x101db3238;  /* 0x100d511a8 */
    *(uint64_t *)(frame + 0x78) = 0x101d9f420;  /* 0x100d511ac */
    *(uint64_t *)(frame + 0x74) = 0xe77;  /* 0x100d511b4 */
    *(uint64_t *)(frame + 0x68) = 0x101db3248;  /* 0x100d511c0 */
    *(uint64_t *)(frame + 0x58) = 0x101db3258;  /* 0x100d511cc */
    *(uint64_t *)(frame + 0x48) = 0x101db3268;  /* 0x100d511d8 */
    *(uint64_t *)(frame + 0x38) = 0x101db3278;  /* 0x100d511e4 */
    *(uint64_t *)(frame + 0x28) = 0x101d9f420;  /* 0x100d511e8 */
    *(uint64_t *)(frame + 0x24) = 0xe7d;  /* 0x100d511f0 */
    *(uint64_t *)(frame + 0x18) = 0x101d9f420;  /* 0x100d511f4 */
    *(uint64_t *)(frame + 0x14) = 0xe7d;  /* 0x100d511f8 */
    *(uint64_t *)(frame + 0x8) = 0x101d9f420;  /* 0x100d511fc */
    *(uint64_t *)(frame + 0x4) = 0xe7e;  /* 0x100d51204 */
    if (((*(uint8_t *)(x24 + 0x2628)) == 0x0 ) goto L_100d5131c;  /* 0x100d5120c */
    goto L_100d51210;  /* 0x100d5120c */
    /* ldr w8, [x24 + 0x1fc0] (untracked base) */
    /* ldr w9, [x24 + 0x2668] (untracked base) */
    /* ldr s0, [x24 + 0x2670] (untracked base) */
    /* 0x100d5122c: fadd s0, s0, s1 */
    /* 0x100d51230: fcvt d0, s0 */
    /* ldr d1, [x24 + 0x13a0] (untracked base) */
    /* 0x100d51238: fcmp d1, d0 */
    uint64_t v8_1260 = (*(uint8_t *)((x24 + 0x2628) - x0)) | (x0 != x0 ? 1 : 0) ^ (x0 > x0 ? 1 : 0) cinc x0 - (x0 > x0 ? 0 : (x0 != x0 ? 1 : 0)) & x0;  /* 0x100d51260 */
    /* ldr w9, [x24 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x2a4) = (x0 == x0 ? 1 : 0);  /* 0x100d51270 */
    if ((x0 == x0 ) goto L_100d51294;  /* 0x100d51280 */
    goto L_100d51284;  /* 0x100d51280 */
    /* ldr w9, [x24 + 0x1fc8] (untracked base) */
    goto L_100d51298;  /* 0x100d51290 */
L_100d51294:;
L_100d51298:;
    uint64_t t_12a4 = sub_100dec9d0(x0, x0, a2, a3, a4, a5);  /* 0x100d512a4 */
    *(uint64_t *)(frame + 0x284) = t_12a4;  /* 0x100d512a8 */
    goto *(dispatch_101db30f8[t_12a4]);  /* table 101db30f8, 64 entries; first: 0x100d512bc, 0x100d512cc, 0x100d51314, 0x100d5131c, 0x100d51354, 0x100d51570 ... */  /* 0x100d512b8 */
    uint64_t t_12c4 = sub_100dec9d0(x0, x0, a2, a3, a4, a5);  /* 0x100d512c4 */
    goto L_100d512d0;  /* 0x100d512c8 */
L_100d512cc:;
L_100d512d0:;
    uint64_t t_12e8 = sub_100dec9d0(x0, x0, a2, a3, a4, a5);  /* 0x100d512e8 */
    *(uint64_t *)(frame + 0x264) = ((v8_1260 | x0) + (v8_1260 | x0) ^ x0 - (v8_1260 | x0) & ~ x0 | (a0 != x0 ? 0 : t_12e8) == x0 ? 1 : 0);  /* 0x100d51300 */
    uint64_t v8_1308 = dispatch_table_101db3108[((v8_1260 | x0) + (v8_1260 | x0) ^ x0 - (v8_1260 | x0) & ~ x0 | (a0 != x0 ? 0 : t_12e8) == x0 ? 1 : 0)];  /* 0x100d51308 */
    goto *(v8_1308);  /* unresolved indirect jump */  /* 0x100d51310 */
    *(uint8_t *)(x24 + 0x2628) = 0;  /* 0x100d51314 */
    *(uint8_t *)((x24 + 0x2628) + 0x4c) = 0;  /* 0x100d51318 */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x100d5131c */
    uint64_t t_1324 = (uint64_t)_strlen(x24 + 0x2628);  /* 0x100d51324 */
    /* ldrsw x8, [x24 + 0xbb0] (untracked base) */
    *(uint64_t *)(frame + 0x244) = (x0 == x0 ? 1 : 0);  /* 0x100d51340 */
    if ((x0 == x0 ) goto L_100d51570;  /* 0x100d51350 */
    goto L_100d51354;  /* 0x100d51350 */
L_100d51364:;
    /* ldrh w8, [x260] (untracked base) */
    *(uint64_t *)(frame + 0x2ba) = x0;  /* 0x100d51368 */
    uint64_t t_1374 = sub_100d82f1c(fp - x0, (fp - x0) + x0, a2, a3, a4, a5);  /* 0x100d51374 */
    *(uint64_t *)(frame + 0x1d4) = (x0 < x0 ? 1 : 0);  /* 0x100d51384 */
    if ((x0 < x0 ) goto L_100d51484;  /* 0x100d51398 */
    goto L_100d5139c;  /* 0x100d51398 */
    *(uint64_t *)(frame + 0x1c4) = (t_1324 == x0 ? 1 : 0);  /* 0x100d513a8 */
    if ((t_1324 == x0 ) goto L_100d513e0;  /* 0x100d513b8 */
    goto L_100d513bc;  /* 0x100d513b8 */
    *(uint64_t *)(frame + 0x164) = ((t_1324 + t_1374) > x0 ? 1 : 0);  /* 0x100d513c8 */
    if (((t_1324 + t_1374) > x0 ) goto L_100d51484;  /* 0x100d513dc */
    goto L_100d51460;  /* 0x100d513dc */
    *(uint64_t *)(frame + 0x1a4) = (x0 < x0 ? 1 : 0);  /* 0x100d513ec */
    if ((x0 < x0 ) goto L_100d51420;  /* 0x100d513fc */
    goto L_100d51400;  /* 0x100d513fc */
    *(uint64_t *)(frame + 0x194) = (x0 == x0 ? 1 : 0);  /* 0x100d5140c */
    if ((x0 == x0 ) goto L_100d51484;  /* 0x100d5141c */
    goto L_100d51440;  /* 0x100d5141c */
    *(uint64_t *)(frame + 0x184) = (x0 == x0 ? 1 : 0);  /* 0x100d5142c */
    if ((x0 == x0 ) goto L_100d51484;  /* 0x100d5143c */
    goto L_100d51440;  /* 0x100d5143c */
    *(uint64_t *)(frame + 0x174) = (t_1374 > x0 ? 1 : 0);  /* 0x100d5144c */
    if ((t_1374 > x0 ) goto L_100d51484;  /* 0x100d5145c */
    goto L_100d51460;  /* 0x100d5145c */
    uint64_t t_1464 = sub_100d82a98(fp - x0, x0, a2, a3, a4, a5);  /* 0x100d51464 */
    *(uint64_t *)(frame + 0x154) = *(uint8_t *)((x24 + 0x2628) + 0x4c);  /* 0x100d5146c */
    goto *(dispatch_101db31c8[*(uint8_t *)((x24 + 0x2628) + 0x4c)]);  /* table 101db31c8, 64 entries; first: 0x100d51480, 0x100d514ac, 0x100d514f8, 0x100d514cc, 0x100d514f8, 0x100d51548 ... */  /* 0x100d5147c */
    goto L_100d51504;  /* 0x100d51480 */
L_100d51484:;
    *(uint64_t *)(frame + 0xf4) = ((x26 + x0) == (x26 + x0) ? 1 : 0);  /* 0x100d51490 */
    if (((x26 + x0) == (x26 + x0) ) goto L_100d51570;  /* 0x100d514a0 */
    goto L_100d514a4;  /* 0x100d514a0 */
    goto L_100d51364;  /* 0x100d514a8 */
L_100d514ac:;
    *(uint64_t *)(frame + 0x144) = (t_1374 == (*(int8_t *)((x24 + 0x2628) + -0x6)) ? 1 : 0);  /* 0x100d514b8 */
    if ((t_1374 == (*(int8_t *)((x24 + 0x2628) + -0x6)) ) goto L_100d514cc;  /* 0x100d514c8 */
    goto L_100d514f8;  /* 0x100d514c8 */
    uint64_t t_14d8 = (uint64_t)_memcmp(fp - x0, x24 + 0x2628, t_1374);  /* 0x100d514d8 */
    *(uint64_t *)(frame + 0x134) = (t_14d8 == x0 ? 1 : 0);  /* 0x100d514e4 */
    if ((t_14d8 == x0 ) goto L_100d51548;  /* 0x100d514f4 */
    goto L_100d514f8;  /* 0x100d514f4 */
    *(uint8_t *)(x24 + 0x2628) = 0;  /* 0x100d514fc */
    *(uint8_t *)((x24 + 0x2628) + 0x4c) = 0;  /* 0x100d51500 */
L_100d51504:;
    _memcpy((x24 + 0x2628) + x0, fp - x0, (t_1374 ^ x0) + (t_1374 & x0));  /* 0x100d5151c */
    *(uint64_t *)(frame + 0xf4) = ((x26 + x0) + x0 == (x26 + x0) ? 1 : 0);  /* 0x100d51534 */
    if (((x26 + x0) + x0 == (x26 + x0) ) goto L_100d51570;  /* 0x100d51544 */
    goto L_100d514a4;  /* 0x100d51544 */
    *(uint64_t *)(frame + 0xf4) = ((x26 + x0) + x0 + x0 == (x26 + x0) ? 1 : 0);  /* 0x100d51558 */
    if (((x26 + x0) + x0 + x0 == (x26 + x0) ) goto L_100d51570;  /* 0x100d5156c */
    goto L_100d514a4;  /* 0x100d5156c */
    /* ldr w8, [x24 + 0xbb4] (untracked base) */
    *(uint64_t *)(frame + 0x224) = x0 >> x0;  /* 0x100d51578 */
    goto *(dispatch_101db3128[x0 >> x0]);  /* table 101db3128, 64 entries; first: 0x100d5158c, 0x100d515b0, 0x100d515e0, 0x100d5161c, 0x100d51640, 0x100d51664 ... */  /* 0x100d51588 */
    /* [x24 + 0xbb0] = 0; (untracked base) */  /* 0x100d5158c */
    *(uint64_t *)(frame + 0x1e4) = (a0 == x0 ? 1 : 0);  /* 0x100d5159c */
    if ((a0 == x0 ) goto L_100d51664;  /* 0x100d515ac */
    goto L_100d51640;  /* 0x100d515ac */
    uint64_t t_15b4 = sub_100d7dc8c(x0, fp - x0, (t_1374 ^ x0) + (t_1374 & x0), a3, a4, a5);  /* 0x100d515b4 */
    /* ldr x1, [x24 + 0xbb8] (untracked base) */
    *(uint64_t *)(frame + 0x214) = (x0 == x0 ? 1 : 0);  /* 0x100d515c8 */
    if ((x0 == x0 ) goto L_100d5161c;  /* 0x100d515dc */
    goto L_100d515e0;  /* 0x100d515dc */
    /* ldrsw x8, [x24 + 0xbb0] (untracked base) */
    uint64_t t_15ec = (uint64_t)_memcpy(t_15b4, x0, x0 << x0);  /* 0x100d515ec */
    /* ldr x0, [x24 + 0xbb8] (untracked base) */
    uint64_t t_15f4 = sub_100d7dea4(x0, x0, x0 << x0, a3, a4, a5);  /* 0x100d515f4 */
    /* [x24 + 0xbb0] = 0; (untracked base) */  /* 0x100d515fc */
    *(uint64_t *)(frame + 0x1e4) = (a0 == x0 ? 1 : 0);  /* 0x100d51608 */
    if ((a0 == x0 ) goto L_100d51664;  /* 0x100d51618 */
    goto L_100d51640;  /* 0x100d51618 */
    /* [x24 + 0xbb0] = 0; (untracked base) */  /* 0x100d51620 */
    *(uint64_t *)(frame + 0x1e4) = (a0 == x0 ? 1 : 0);  /* 0x100d5162c */
    if ((a0 == x0 ) goto L_100d51664;  /* 0x100d5163c */
    goto L_100d51640;  /* 0x100d5163c */
    uint64_t t_164c = sub_100dec9d8(x0, x0, x0, a3, a4, a5);  /* 0x100d5164c */
    *(uint64_t *)(frame + 0xe4) = t_164c;  /* 0x100d51650 */
    goto *(dispatch_101db3208[t_164c]);  /* table 101db3208, 64 entries; first: 0x100d51664, 0x100d51684, 0x100d516b4, 0x100d5186c, 0x100d516d8, 0x100d51718 ... */  /* 0x100d51660 */
    *(uint64_t *)(frame + 0xc4) = (x0 == x0 ? 1 : 0);  /* 0x100d51670 */
    if ((x0 == x0 ) goto L_100d5186c;  /* 0x100d51680 */
    goto L_100d516b4;  /* 0x100d51680 */
    uint64_t t_168c = sub_100d82fcc(x24 + 0x2628, (x24 + 0x2628) + x0, x0, a3, a4, a5);  /* 0x100d5168c */
    *(uint8_t *)(t_168c) = 0;  /* 0x100d51694 */
    *(uint64_t *)(frame + 0xc4) = (x0 == x0 ? 1 : 0);  /* 0x100d516a0 */
    if ((x0 == x0 ) goto L_100d5186c;  /* 0x100d516b0 */
    goto L_100d516b4;  /* 0x100d516b0 */
    *(uint64_t *)(frame + 0xb4) = x0 & x0;  /* 0x100d516c0 */
    goto *(dispatch_101db3228[x0 & x0]);  /* table 101db3228, 64 entries; first: 0x100d516d8, 0x100d51718, 0x100d5176c, 0x100d5186c, 0x100d517fc, 0x100d517ac ... */  /* 0x100d516d4 */
    /* ldr w8, [x24 + 0x266c] (untracked base) */
    /* ldr w9, [x24 + 0x13a8] (untracked base) */
    /* [x24 + 0x2610] = a0; (untracked base) */  /* 0x100d516e0 */
    /* [x24 + 0x2614] = t_168c subs (x24 + 0x2628); (untracked base) */  /* 0x100d516e4 */
    *(uint64_t *)((x24 + 0x2628) + -0x8) = (x0 == x0 ? 1 : 0);  /* 0x100d516f4 */
    *(uint64_t *)((x24 + 0x2628) + -0x7) = 0;  /* 0x100d516f8 */
    *(uint64_t *)(frame + 0x84) = (a0 == x0 ? 1 : 0);  /* 0x100d51704 */
    if ((a0 == x0 ) goto L_100d5186c;  /* 0x100d51714 */
    goto L_100d5176c;  /* 0x100d51714 */
    /* ldr w8, [x24 + 0x1fc0] (untracked base) */
    /* [x24 + 0x2668] = x0; (untracked base) */  /* 0x100d5171c */
    /* ldr w8, [x24 + 0x13a8] (untracked base) */
    /* [x24 + 0x266c] = x0; (untracked base) */  /* 0x100d51724 */
    /* ldr d0, [x24 + 0x13a0] (untracked base) */
    /* 0x100d5172c: fcvt s0, d0 */
    /* [x24 + 0x2670] = x0; (untracked base) */  /* 0x100d51730 */
    /* [x24 + 0x2610] = a0; (untracked base) */  /* 0x100d51734 */
    /* [x24 + 0x2614] = t_168c subs (x24 + 0x2628); (untracked base) */  /* 0x100d51738 */
    *(uint64_t *)((x24 + 0x2628) + -0x8) = (x0 == x0 ? 1 : 0);  /* 0x100d51748 */
    *(uint64_t *)((x24 + 0x2628) + -0x7) = 0;  /* 0x100d5174c */
    *(uint64_t *)(frame + 0x84) = (a0 == x0 ? 1 : 0);  /* 0x100d51758 */
    if ((a0 == x0 ) goto L_100d5186c;  /* 0x100d51768 */
    goto L_100d5176c;  /* 0x100d51768 */
    uint64_t t_1778 = sub_100d82c24(x24 + 0x2628, (x24 + 0x2628) + (t_168c subs (x24 + 0x2628)), x0, a3, a4, a5);  /* 0x100d51778 */
    *(uint64_t *)(frame + 0x64) = ((x24 + t_1778) + x0 < (x24 + 0x2628) + (t_168c subs (x24 + 0x2628)) ? 1 : 0);  /* 0x100d51798 */
    if (((x24 + t_1778) + x0 < (x24 + 0x2628) + (t_168c subs (x24 + 0x2628)) ) goto L_100d517ac;  /* 0x100d517a8 */
    goto L_100d517fc;  /* 0x100d517a8 */
    uint64_t t_17b8 = (uint64_t)_memcmp(x24 + 0x2628, (x24 + t_1778) + x0, t_1778);  /* 0x100d517b8 */
    *(uint64_t *)(frame + 0x54) = (t_17b8 == x0 ? 1 : 0);  /* 0x100d517c4 */
    if ((t_17b8 == x0 ) goto L_100d517d8;  /* 0x100d517d4 */
    goto L_100d517fc;  /* 0x100d517d4 */
    *(uint64_t *)(frame + 0x64) = ((x24 + t_1778) + x0 + t_1778 < (x24 + 0x2628) + (t_168c subs (x24 + 0x2628)) ? 1 : 0);  /* 0x100d517e8 */
    if (((x24 + t_1778) + x0 + t_1778 < (x24 + 0x2628) + (t_168c subs (x24 + 0x2628)) ) goto L_100d517ac;  /* 0x100d517f8 */
    goto L_100d517fc;  /* 0x100d517f8 */
    *(uint64_t *)(frame + 0x44) = ((t_1778 - (t_168c subs (x24 + 0x2628))) + t_1778 == x0 ? 1 : 0);  /* 0x100d51808 */
    if (((t_1778 - (t_168c subs (x24 + 0x2628))) + t_1778 == x0 ) goto L_100d5181c;  /* 0x100d51818 */
    goto L_100d51840;  /* 0x100d51818 */
    /* ldr w8, [x24 + 0x2614] (untracked base) */
    *(uint64_t *)(frame + 0x34) = ((x0 / t_1778) > x0 ? 1 : 0);  /* 0x100d5182c */
    if (((x0 / t_1778) > x0 ) goto L_100d5184c;  /* 0x100d5183c */
    goto L_100d51840;  /* 0x100d5183c */
    goto L_100d51854;  /* 0x100d51848 */
L_100d5184c:;
L_100d51854:;
    *(uint64_t *)((x24 + 0x2628) + -0x7) = x0;  /* 0x100d51854 */
    *(uint64_t *)((x24 + 0x2628) + -0x6) = t_1778;  /* 0x100d51858 */
    *(uint8_t *)((x24 + 0x2628) + 0x4c) = (*(uint8_t *)((x24 + 0x2628) + 0x4c)) | ((x0 / t_1778) > x0 ? 1 : 0);  /* 0x100d51868 */
    return x24 + x0;  /* 0x100d5188c */
}

// ---- 0x100d51890..0x100d519f4 (89 insns) ----
uint64_t sub_100d51890(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_1988;
    uint64_t t_19b0;
    uint64_t t_19d8;
L_100d51890:;
    *(uint64_t *)(frame + 0x74) = 0x101db3288;  /* 0x100d518b0 */
    *(uint64_t *)(frame + 0x64) = 0x101db3298;  /* 0x100d518bc */
    *(uint64_t *)(frame + 0x54) = 0x101db32a8;  /* 0x100d518c8 */
    *(uint64_t *)(frame + 0x44) = 0x101db32b8;  /* 0x100d518d4 */
    *(uint64_t *)(frame + 0x30) = 0xe84;  /* 0x100d518d8 */
    *(uint64_t *)(frame + 0x20) = 0xe84;  /* 0x100d518dc */
    *(uint64_t *)(frame + 0x70) = (a0 == 0x0 ? 1 : 0);  /* 0x100d518f0 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d518f4 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d51904 */
    *(uint64_t *)(frame + 0x14) = 0x101db32c8;  /* 0x100d51908 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d5190c */
    *(uint64_t *)(frame + 0x0) = 0xe86;  /* 0x100d51918 */
    if ((a0 == 0x0 ) goto L_100d519e0;  /* 0x100d51920 */
    goto L_100d51924;  /* 0x100d51920 */
    *(uint64_t *)(frame + 0x60) = ((*(uint8_t *)(a0 + 0x10)) == 0x0 ? 1 : 0);  /* 0x100d51930 */
    if (((*(uint8_t *)(a0 + 0x10)) == 0x0 ) goto L_100d519e0;  /* 0x100d51944 */
    goto L_100d51948;  /* 0x100d51944 */
    *(uint64_t *)(frame + 0x50) = *(uint8_t *)(a0 + 0x11);  /* 0x100d5194c */
    goto *(dispatch_101db32a8[*(uint8_t *)(a0 + 0x11)]);  /* table 101db32a8, 64 entries; first: 0x100d519b0, 0x100d51960, 0x100d51988, 0x100d519b0, 0x100d519d8, 0x100d519e0 ... */  /* 0x100d5195c */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0)) | 0xfffffffd == 0x1 ? 1 : 0);  /* 0x100d51974 */
    if (((*(uint32_t *)(a0)) | 0xfffffffd == 0x1 ) goto L_100d519b0;  /* 0x100d51984 */
    goto L_100d51988;  /* 0x100d51984 */
    uint64_t t_1988 = sub_100d519f4(a0, a1, a2, a3, a4, a5);  /* 0x100d51988 */
    *(uint64_t *)(frame + 0x10) = (t_1988 == 0x1 ? 1 : 0);  /* 0x100d51998 */
    if ((t_1988 == 0x1 ) goto L_100d519e0;  /* 0x100d519ac */
    goto L_100d519d8;  /* 0x100d519ac */
    uint64_t t_19b0 = sub_100d51c4c(t_1988, a1, a2, a3, a4, a5);  /* 0x100d519b0 */
    *(uint64_t *)(frame + 0x10) = (t_19b0 == 0x1 ? 1 : 0);  /* 0x100d519c0 */
    if ((t_19b0 == 0x1 ) goto L_100d519e0;  /* 0x100d519d4 */
    goto L_100d519d8;  /* 0x100d519d4 */
    uint64_t t_19d8 = sub_100df68a8(t_19b0, a1, a2, a3, a4, a5);  /* 0x100d519d8 */
    return t_19b0;  /* 0x100d519f0 */
}

// ---- 0x100d519f4..0x100d51c4c (150 insns) ----
uint64_t sub_100d519f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t v12_1b7c;
    uint64_t v12_1b9c;
    uint64_t v12_1bd8;
L_100d519f4:;
    *(uint64_t *)(frame + 0x80) = 0x101db32d8;  /* 0x100d51a24 */
    *(uint64_t *)(frame + 0x7c) = (a1 > 0x0 ? 1 : 0);  /* 0x100d51a2c */
    *(uint64_t *)(frame + 0x6c) = 0xe88;  /* 0x100d51a34 */
    *(uint64_t *)(frame + 0x60) = 0x101db32e8;  /* 0x100d51a40 */
    *(uint64_t *)(frame + 0x50) = 0x101db32f8;  /* 0x100d51a4c */
    *(uint64_t *)(frame + 0x40) = 0x101db3308;  /* 0x100d51a58 */
    *(uint64_t *)(frame + 0x30) = 0x101db3318;  /* 0x100d51a64 */
    *(uint64_t *)(frame + 0x20) = 0x101db3328;  /* 0x100d51a70 */
    *(uint64_t *)(frame + 0x70) = 0x101d9f420;  /* 0x100d51a7c */
    *(uint64_t *)(frame + 0x10) = 0x101d9f420;  /* 0x100d51a80 */
    *(uint64_t *)(frame + 0xc) = 0xe8e;  /* 0x100d51a8c */
    *(uint64_t *)(frame + 0x0) = 0x101db3338;  /* 0x100d51a98 */
    if ((a1 > 0x0 ) goto L_100d51acc;  /* 0x100d51aa4 */
    goto L_100d51aa8;  /* 0x100d51aa4 */
    return -1;  /* 0x100d51ac8 */
L_100d51af4:;
    /* indirect call through a2 */  /* 0x100d51afc */
    *(uint64_t *)(frame + 0x14c) = ((*(int8_t *)((-1) + 0x12)) > 0x0 ? 1 : 0);  /* 0x100d51b18 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x150)) + ((*(int8_t *)((-1) + 0x12)) > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d51b28 */
    *(uint64_t *)(frame + 0x11c) = (0x0 < (*(int8_t *)((-1) + 0x12)) ? 1 : 0);  /* 0x100d51b34 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x120)) + (0x0 < (*(int8_t *)((-1) + 0x12)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d51b44 */
    *(uint64_t *)(frame + 0xec) = (0x1 == a1 ? 1 : 0);  /* 0x100d51b54 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf0)) + (0x1 == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d51b68 */
    uint64_t v12_1b7c = ((*(uint8_t *)(*(uint64_t *)(frame + 0xf0))) - 0x61 < 0x1a ? (*(uint8_t *)(*(uint64_t *)(frame + 0xf0))) & 0x5f : *(uint8_t *)(*(uint64_t *)(frame + 0xf0)));  /* 0x100d51b7c */
    uint64_t v12_1b9c = (v12_1b7c == ((*(uint8_t *)(a3)) - 0x61 < 0x1a ? (*(uint8_t *)(a3)) ^ 0xa0 & (*(uint8_t *)(a3)) : *(uint8_t *)(a3)) ? 1 : 0);  /* 0x100d51b9c */
    *(uint64_t *)(frame + 0x13c) = v12_1b9c;  /* 0x100d51ba0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x140)) + v12_1b9c));  /* unresolved indirect jump */  /* 0x100d51bb0 */
    *(uint64_t *)(frame + 0x12c) = ((*(uint64_t *)(frame + 0xf0)) + 0x1 == (*(uint64_t *)((-1) + 0x8)) + (*(int8_t *)((-1) + 0x12)) ? 1 : 0);  /* 0x100d51bd0 */
    uint64_t v12_1bd8 = *(uint64_t *)((*(uint64_t *)(frame + 0x130)) + ((*(uint64_t *)(frame + 0xf0)) + 0x1 == (*(uint64_t *)((-1) + 0x8)) + (*(int8_t *)((-1) + 0x12)) ? 1 : 0));  /* 0x100d51bd8 */
    goto *(v12_1bd8);  /* unresolved indirect jump */  /* 0x100d51be0 */
    *(uint64_t *)(frame + 0x10c) = (0x0 | ((-1) & a4 == 0x1 ? 1 : 0)) & 0x1;  /* 0x100d51bf8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x110)) + (0x0 | ((-1) & a4 == 0x1 ? 1 : 0)) & 0x1));  /* unresolved indirect jump */  /* 0x100d51c0c */
    *(uint64_t *)(frame + 0xec) = (0x0 == a1 ? 1 : 0);  /* 0x100d51c2c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf0)) + (0x0 == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d51c40 */
    goto L_100d51af4;  /* 0x100d51c48 */
}

// ---- 0x100d51c4c..0x100d51e44 (126 insns) ----
uint64_t sub_100d51c4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t v12_1d78;
    uint64_t v13_1da4;
    uint64_t v13_1dd0;
L_100d51c4c:;
    *(uint64_t *)(frame + 0x70) = 0x101db3348;  /* 0x100d51c74 */
    *(uint64_t *)(frame + 0x6c) = (a1 > 0x0 ? 1 : 0);  /* 0x100d51c80 */
    *(uint64_t *)(frame + 0x60) = 0x101d9f420;  /* 0x100d51c90 */
    *(uint64_t *)(frame + 0x5c) = 0xe91;  /* 0x100d51ca0 */
    *(uint64_t *)(frame + 0x50) = 0x101db3358;  /* 0x100d51ca4 */
    *(uint64_t *)(frame + 0x40) = 0x101db3368;  /* 0x100d51cb8 */
    *(uint64_t *)(frame + 0x30) = 0x101db3378;  /* 0x100d51cbc */
    *(uint64_t *)(frame + 0x20) = 0x101db3388;  /* 0x100d51cd0 */
    *(uint64_t *)(frame + 0x10) = 0x101db3398;  /* 0x100d51cd4 */
    *(uint64_t *)(frame + 0x0) = 0x101db33a8;  /* 0x100d51ce0 */
    if ((a1 > 0x0 ) goto L_100d51d10;  /* 0x100d51cec */
    goto L_100d51cf0;  /* 0x100d51cec */
    return -1;  /* 0x100d51d0c */
L_100d51d2c:;
    /* indirect call through a2 */  /* 0x100d51d34 */
    *(uint64_t *)(frame + 0x11c) = ((*(int32_t *)((-1) + 0x4)) > 0x0 ? 1 : 0);  /* 0x100d51d54 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x120)) + ((*(int32_t *)((-1) + 0x4)) > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d51d64 */
    uint64_t v12_1d78 = ((*(uint8_t *)(*(uint64_t *)((-1) + 0x8))) - 0x61 < 0x1a ? (*(uint8_t *)(*(uint64_t *)((-1) + 0x8))) & 0x5f : *(uint8_t *)(*(uint64_t *)((-1) + 0x8)));  /* 0x100d51d78 */
    *(uint64_t *)(frame + 0x10c) = (v12_1d78 == (*(uint8_t *)(a3)) csinc (*(uint8_t *)(a3)) + (0x5f | ~ (*(uint8_t *)(a3))) ? 1 : 0);  /* 0x100d51d9c */
    uint64_t v13_1da4 = *(uint64_t *)((*(uint64_t *)(frame + 0x110)) + (v12_1d78 == (*(uint8_t *)(a3)) csinc (*(uint8_t *)(a3)) + (0x5f | ~ (*(uint8_t *)(a3))) ? 1 : 0));  /* 0x100d51da4 */
    goto *(v13_1da4);  /* unresolved indirect jump */  /* 0x100d51db0 */
    *(uint64_t *)(frame + 0xfc) = ((*(uint64_t *)((-1) + 0x8)) + 0x1 == (*(uint64_t *)((-1) + 0x8)) + (*(int32_t *)((-1) + 0x4)) ? 1 : 0);  /* 0x100d51dc8 */
    uint64_t v13_1dd0 = *(uint64_t *)((*(uint64_t *)(frame + 0x100)) + ((*(uint64_t *)((-1) + 0x8)) + 0x1 == (*(uint64_t *)((-1) + 0x8)) + (*(int32_t *)((-1) + 0x4)) ? 1 : 0));  /* 0x100d51dd0 */
    goto *(v13_1dd0);  /* unresolved indirect jump */  /* 0x100d51ddc */
    *(uint64_t *)(frame + 0xec) = ((*(int32_t *)((-1) + 0x4)) > 0x0 ? 1 : 0);  /* 0x100d51de8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf0)) + ((*(int32_t *)((-1) + 0x4)) > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d51df8 */
    *(uint64_t *)(frame + 0xdc) = ((*(int32_t *)((-1) + 0x4)) == (*(int32_t *)((-1) + 0x4)) ? 1 : 0);  /* 0x100d51e04 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + ((*(int32_t *)((-1) + 0x4)) == (*(int32_t *)((-1) + 0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d51e1c */
    *(uint64_t *)(frame + 0xcc) = (0x1 == a1 ? 1 : 0);  /* 0x100d51e2c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd0)) + (0x1 == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d51e3c */
    goto L_100d51d2c;  /* 0x100d51e40 */
}

// ---- 0x100d51e44..0x100d52760 (583 insns) ----
uint64_t sub_100d51e44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_270c;
    uint64_t t_272c;
    uint64_t t_274c;
L_100d51e44:;
    *(uint64_t *)(frame + 0x38) = 0x101db33b8;  /* 0x100d51e64 */
    *(uint64_t *)(frame + 0x34) = ((*(uint32_t *)(0x1020813e0)) == 0x0 ? 1 : 0);  /* 0x100d51e84 */
    *(uint64_t *)(frame + 0x28) = 0x101d9f420;  /* 0x100d51e90 */
    *(uint64_t *)(frame + 0x24) = 0xe99;  /* 0x100d51e98 */
    if (((*(uint32_t *)(0x1020813e0)) == 0x0 ) goto L_100d51ea4;  /* 0x100d51ea0 */
    goto L_100d526f4;  /* 0x100d51ea0 */
    *(uint8_t *)(0x101d95180) = 0xec;  /* 0x100d51ec8 */
    *(uint8_t *)(0x101d95180 + 0x1) = 0x69;  /* 0x100d51ed8 */
    *(uint8_t *)(0x101d95180 + 0x2) = 0x6e;  /* 0x100d51ee8 */
    *(uint8_t *)(0x101d95180 + 0x3) = 0x67;  /* 0x100d51ef8 */
    *(uint8_t *)(0x101d95180 + 0x4) = 0x6c;  /* 0x100d51f08 */
    *(uint8_t *)(0x101d95180 + 0x5) = 0x65;  /* 0x100d51f18 */
    *(uint8_t *)(0x101d95180 + 0x6) = (0x5d & ~ 0x1e) | 0x2;  /* 0x100d51f30 */
    *(uint8_t *)(0x101d95180 + 0x7) = (0x43 & ~ 0x2b) | 0x28;  /* 0x100d51f4c */
    *(uint8_t *)(0x101d95180 + 0x8) = 0x61;  /* 0x100d51f5c */
    *(uint8_t *)(0x101d95180 + 0x9) = 0x72;  /* 0x100d51f6c */
    /* 0x100d51f7c: bfxil w17, w12, #0, #5 */
    *(uint8_t *)(0x101d95180 + 0xa) = 0xe0 & ~ 0x52;  /* 0x100d51f84 */
    *(uint8_t *)(0x101d95180 + 0xb) = 0x6f;  /* 0x100d51f90 */
    *(uint8_t *)(0x101d95180 + 0xc) = 0x64;  /* 0x100d51fa0 */
    *(uint8_t *)(0x101d95180 + 0xd) = 0x65;  /* 0x100d51fb8 */
    *(uint8_t *)(0x101d95180 + 0xe) = (0x25 | ~ 0xfa) & 0xfa;  /* 0x100d51fd4 */
    *(uint8_t *)(0x101d95180 + 0xf) = 0x3d;  /* 0x100d51fe4 */
    *(uint8_t *)(0x101d95180 + 0x10) = 0xff & (0x5d | ~ 0x7d);  /* 0x100d51ffc */
    *(uint8_t *)(0x101d95180 + 0x11) = (0x5f & ~ 0x7a) | 0x20;  /* 0x100d52018 */
    *(uint8_t *)(0x101d95180 + 0x12) = 0x64;  /* 0x100d52024 */
    *(uint8_t *)(0x101d95180 + 0x13) = 0x3c;  /* 0x100d5203c */
    *(uint8_t *)(0x101d95180 + 0x14) = 0x61;  /* 0x100d52050 */
    *(uint8_t *)(0x101d95180 + 0x15) = 0x53;  /* 0x100d52060 */
    *(uint8_t *)(0x101d95180 + 0x16) = 0x82 | (0x74 & ~ 0xe2);  /* 0x100d52080 */
    *(uint8_t *)(0x101d95180 + 0x17) = 0x7a;  /* 0x100d5208c */
    *(uint8_t *)(0x101d95180 + 0x18) = 0xffffffffffffffe5;  /* 0x100d520a0 */
    *(uint8_t *)(0x101d95180 + 0x19) = 0x40;  /* 0x100d520bc */
    *(uint8_t *)(0x101d95180 + 0x1a) = 0xffffff3d;  /* 0x100d520c8 */
    *(uint8_t *)(0x101d95180 + 0x1b) = 0x28;  /* 0x100d520e0 */
    *(uint8_t *)(0x101d95180 + 0x1c) = 0xda;  /* 0x100d520ec */
    *(uint8_t *)(0x101d95180 + 0x1d) = 0xffffff64;  /* 0x100d520f8 */
    *(uint8_t *)(0x101d95180 + 0x1e) = 0xffffff2c;  /* 0x100d52104 */
    *(uint8_t *)(0x101d95180 + 0x1f) = (0x25 & ~ 0x90) | 0x90 ^ 0x95;  /* 0x100d52120 */
    *(uint8_t *)(0x101d95180 + 0x20) = 0x4c;  /* 0x100d52130 */
    *(uint8_t *)(0x101d95180 + 0x21) = 0xffffff6f;  /* 0x100d5213c */
    *(uint8_t *)(0x101d95180 + 0x22) = (0xba & ~ 0x25) | 0x5 ^ 0xfc;  /* 0x100d5215c */
    *(uint8_t *)(0x101d95180 + 0x23) = (0x4b & ~ 0x1d) | 0x14 ^ 0x3d;  /* 0x100d52180 */
    *(uint8_t *)(0x101d95180 + 0x24) = 0xec;  /* 0x100d52198 */
    *(uint8_t *)(0x101d95180 + 0x25) = 0xfe;  /* 0x100d521b4 */
    *(uint8_t *)(0x101d95180 + 0x26) = 0x23;  /* 0x100d521cc */
    *(uint8_t *)(0x101d95180 + 0x27) = 0x37;  /* 0x100d521e4 */
    *(uint8_t *)(0x101d95180 + 0x28) = 0x75;  /* 0x100d521fc */
    *(uint8_t *)(0x101d95180 + 0x29) = 0x0;  /* 0x100d52208 */
    *(uint8_t *)(0x101d95120) = 0x4c;  /* 0x100d52228 */
    *(uint8_t *)(0x101d95120 + 0x1) = 0x61;  /* 0x100d52238 */
    *(uint8_t *)(0x101d95120 + 0x2) = 0x7f;  /* 0x100d5224c */
    *(uint8_t *)(0x101d95120 + 0x3) = 0x7c;  /* 0x100d52264 */
    *(uint8_t *)(0x101d95120 + 0x4) = (0x5f & ~ 0xd) | 0x0;  /* 0x100d52278 */
    *(uint8_t *)(0x101d95120 + 0x5) = (0x7d & ~ 0x18) | 0x0;  /* 0x100d52294 */
    *(uint8_t *)(0x101d95120 + 0x6) = 0xffffff71;  /* 0x100d522a0 */
    *(uint8_t *)(0x101d95120 + 0x7) = 0x75;  /* 0x100d522b0 */
    *(uint8_t *)(0x101d95120 + 0x8) = (0x89 & ~ 0xb0) | 0x30 ^ 0x5c;  /* 0x100d522d0 */
    *(uint8_t *)(0x101d95120 + 0x9) = 0xffffff73;  /* 0x100d522dc */
    *(uint8_t *)(0x101d95120 + 0xa) = 0x74;  /* 0x100d522ec */
    *(uint8_t *)(0x101d95120 + 0xb) = (0x54 | ~ 0x8b) & 0xab;  /* 0x100d52308 */
    *(uint8_t *)(0x101d95120 + 0xc) = (0x37 & ~ 0xa) | 0x8;  /* 0x100d52324 */
    *(uint8_t *)(0x101d95120 + 0xd) = 0xff & (0x85 | ~ 0xa5);  /* 0x100d52340 */
    *(uint8_t *)(0x101d95120 + 0xe) = (0x1e & ~ 0x2b) | 0x21 ^ 0x41;  /* 0x100d52360 */
    *(uint8_t *)(0x101d95120 + 0xf) = 0x94 | (0xa & ~ 0x9c);  /* 0x100d52380 */
    *(uint8_t *)(0x101d95120 + 0x10) = 0x6d;  /* 0x100d52390 */
    *(uint8_t *)(0x101d95120 + 0x11) = 0x7f;  /* 0x100d523a4 */
    *(uint8_t *)(0x101d95120 + 0x12) = 0x84 | (0x6b & ~ 0xae);  /* 0x100d523c0 */
    *(uint8_t *)(0x101d95120 + 0x13) = 0x59 | (0xa6 & ~ 0x79);  /* 0x100d523e0 */
    *(uint8_t *)(0x101d95120 + 0x14) = 0x25;  /* 0x100d523f0 */
    *(uint8_t *)(0x101d95120 + 0x15) = 0x2e;  /* 0x100d52400 */
    *(uint8_t *)(0x101d95120 + 0x16) = 0x32;  /* 0x100d5240c */
    *(uint8_t *)(0x101d95120 + 0x17) = (0x4e & ~ 0x28) | 0x20;  /* 0x100d52428 */
    *(uint8_t *)(0x101d95120 + 0x18) = 0x33;  /* 0x100d52444 */
    *(uint8_t *)(0x101d95120 + 0x19) = (0x28 & ~ 0x72) | 0x52 ^ 0x7a;  /* 0x100d52460 */
    *(uint8_t *)(0x101d95120 + 0x1a) = (0xfa | ~ 0x63) & 0x67;  /* 0x100d5247c */
    *(uint8_t *)(0x101d95120 + 0x1b) = (0x6c & ~ 0x1e) | 0x12;  /* 0x100d52498 */
    *(uint8_t *)(0x101d95120 + 0x1c) = (0x95 | ~ 0xb) & 0x6b;  /* 0x100d524b0 */
    *(uint8_t *)(0x101d95120 + 0x1d) = (0x6d & ~ 0x1f) | 0x12 ^ 0x1f;  /* 0x100d524d0 */
    *(uint8_t *)(0x101d95120 + 0x1e) = 0x7d;  /* 0x100d524e8 */
    *(uint8_t *)(0x101d95120 + 0x1f) = 0x18;  /* 0x100d52500 */
    *(uint8_t *)(0x101d95120 + 0x20) = 0xff & (0xc8 | ~ 0xe8);  /* 0x100d52518 */
    *(uint8_t *)(0x101d95120 + 0x21) = 0x25;  /* 0x100d52524 */
    *(uint8_t *)(0x101d95120 + 0x22) = 0x64;  /* 0x100d52534 */
    *(uint8_t *)(0x101d95120 + 0x23) = 0x0;  /* 0x100d52540 */
    *(uint8_t *)(0x101d950d0) = 0x53;  /* 0x100d5255c */
    *(uint8_t *)(0x101d950d0 + 0x1) = 0x65;  /* 0x100d5256c */
    /* 0x100d5257c: bfxil w16, w15, #0, #4 */
    *(uint8_t *)(0x101d950d0 + 0x2) = (0xf0 & ~ 0x8c) ^ 0x1d;  /* 0x100d52588 */
    *(uint8_t *)(0x101d950d0 + 0x3) = (0x6c | ~ 0xe1) & 0xf3;  /* 0x100d5259c */
    *(uint8_t *)(0x101d950d0 + 0x4) = 0x63;  /* 0x100d525a8 */
    *(uint8_t *)(0x101d950d0 + 0x5) = 0xd7 & (0xb9 | ~ 0xd1);  /* 0x100d525c4 */
    *(uint8_t *)(0x101d950d0 + 0x6) = 0xffffffffffffffe7;  /* 0x100d525d8 */
    *(uint8_t *)(0x101d950d0 + 0x7) = (0xf2 & ~ 0xd6) | 0x4 ^ 0x51;  /* 0x100d525f8 */
    *(uint8_t *)(0x101d950d0 + 0x8) = 0x76;  /* 0x100d5260c */
    *(uint8_t *)(0x101d950d0 + 0x9) = 0x6f;  /* 0x100d52624 */
    *(uint8_t *)(0x101d950d0 + 0xa) = 0xed;  /* 0x100d5263c */
    *(uint8_t *)(0x101d950d0 + 0xb) = (0x26 & ~ 0xd3) | 0xd1 ^ 0xffffff87;  /* 0x100d5265c */
    *(uint8_t *)(0x101d950d0 + 0xc) = 0x20;  /* 0x100d5266c */
    *(uint8_t *)(0x101d950d0 + 0xd) = (0xb6 & ~ 0x8b) | 0x9;  /* 0x100d52688 */
    *(uint8_t *)(0x101d950d0 + 0xe) = 0xdf;  /* 0x100d52694 */
    *(uint8_t *)(0x101d950d0 + 0xf) = 0x22;  /* 0x100d526a0 */
    *(uint8_t *)(0x101d950d0 + 0x10) = 0x8 | (0xd6 & ~ 0xc);  /* 0x100d526c0 */
    *(uint8_t *)(0x101d950d0 + 0x11) = 0x7f;  /* 0x100d526d4 */
    *(uint8_t *)(0x101d950d0 + 0x12) = 0x22;  /* 0x100d526e4 */
    *(uint8_t *)(0x101d950d0 + 0x13) = 0x0;  /* 0x100d526f0 */
    *(uint64_t *)(0x1020813e0) = 0x1;  /* 0x100d526f8 */
    *(uint64_t *)(frame + 0x0) = a0 + 0x18;  /* 0x100d52700 */
    uint64_t t_270c = sub_100d108dc(0x101d950d0, 0xc8, 0x93, 0x92, 0xb1, 0xa);  /* 0x100d5270c */
    *(uint64_t *)(frame + 0x8) = *(int8_t *)(a0 + 0x12);  /* 0x100d5271c */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)(a0 + 0x64);  /* 0x100d5271c */
    *(uint64_t *)(frame + 0x0) = *(uint8_t *)(a0 + 0x11);  /* 0x100d52720 */
    uint64_t t_272c = sub_100d108dc(0x101d95180, 0xc8, 0x93, 0x92, 0xb1, 0xa);  /* 0x100d5272c */
    /* 0x100d52734: fcvt d0, s0 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(a0 + 0x5c);  /* 0x100d5273c */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x60);  /* 0x100d52740 */
    uint64_t t_274c = sub_100d108dc(*(uint32_t *)(a0 + 0x60) + 0x101d95000, 0xc8, 0x93, 0x92, 0xb1, 0xa);  /* 0x100d5274c */
    return t_274c;  /* 0x100d5275c */
}

// ---- 0x100d52760..0x100d52f9c (527 insns) ----
uint64_t sub_100d52760(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x240];
    uint64_t t_2c88;
    uint64_t t_2cf8;
    uint64_t t_2d70;
    uint64_t t_2dc4;
    uint64_t t_2ddc;
    uint64_t t_2de0;
    uint64_t t_2f50;
    uint64_t v8_2e70;
    uint64_t v9_2f34;
L_100d52760:;
    *(uint64_t *)(frame + 0x158) = 0x101db33c8;  /* 0x100d527a0 */
    *(uint64_t *)(frame + 0x154) = ((*(uint32_t *)(0x1020813e4)) == 0x0 ? 1 : 0);  /* 0x100d527c8 */
    *(uint64_t *)(frame + 0x148) = 0x101d9f420;  /* 0x100d527cc */
    *(uint64_t *)(frame + 0x144) = 0xe9b;  /* 0x100d527d4 */
    *(uint64_t *)(frame + 0x138) = 0x101db33d8;  /* 0x100d527e0 */
    *(uint64_t *)(frame + 0x128) = 0x101db33e8;  /* 0x100d527ec */
    *(uint64_t *)(frame + 0x118) = 0x101db33f8;  /* 0x100d527f8 */
    *(uint64_t *)(frame + 0x108) = 0x101db3408;  /* 0x100d52804 */
    *(uint64_t *)(frame + 0xf8) = 0x101db3418;  /* 0x100d52810 */
    *(uint64_t *)(frame + 0xe8) = 0x101d9f420;  /* 0x100d52814 */
    *(uint64_t *)(frame + 0xe4) = 0xea1;  /* 0x100d5281c */
    *(uint64_t *)(frame + 0xd8) = 0x101db3428;  /* 0x100d52828 */
    *(uint64_t *)(frame + 0xc8) = 0x101db3438;  /* 0x100d52834 */
    *(uint64_t *)(frame + 0xb8) = 0x101d9f420;  /* 0x100d52838 */
    *(uint64_t *)(frame + 0xb4) = 0xea8;  /* 0x100d52840 */
    *(uint64_t *)(frame + 0xa8) = 0x101db3448;  /* 0x100d5284c */
    *(uint64_t *)(frame + 0x98) = 0x101db3458;  /* 0x100d52858 */
    *(uint64_t *)(frame + 0x88) = 0x101db3468;  /* 0x100d52864 */
    *(uint64_t *)(frame + 0x78) = 0x101d9f420;  /* 0x100d52868 */
    *(uint64_t *)(frame + 0x74) = 0xea8;  /* 0x100d5286c */
    *(uint64_t *)(frame + 0x68) = 0x101db3478;  /* 0x100d52878 */
    *(uint64_t *)(frame + 0x58) = 0x101db3488;  /* 0x100d52884 */
    *(uint64_t *)(frame + 0x48) = 0x101d9f420;  /* 0x100d52888 */
    *(uint64_t *)(frame + 0x44) = 0xeab;  /* 0x100d52890 */
    *(uint64_t *)(frame + 0x38) = 0x101db3498;  /* 0x100d5289c */
    *(uint64_t *)(frame + 0x28) = 0x101db34a8;  /* 0x100d528a8 */
    *(uint64_t *)(frame + 0x18) = 0x101d9f420;  /* 0x100d528ac */
    *(uint64_t *)(frame + 0x14) = 0xeae;  /* 0x100d528b4 */
    if (((*(uint32_t *)(0x1020813e4)) == 0x0 ) goto L_100d528c0;  /* 0x100d528bc */
    goto L_100d52c70;  /* 0x100d528bc */
    *(uint8_t *)(0x101d951e0) = 0x5b;  /* 0x100d528dc */
    *(uint8_t *)(0x101d951e0 + 0x1) = 0x73;  /* 0x100d528ec */
    *(uint8_t *)(0x101d951e0 + 0x2) = 0x65;  /* 0x100d528fc */
    *(uint8_t *)(0x101d951e0 + 0x3) = 0x7e;  /* 0x100d52914 */
    *(uint8_t *)(0x101d951e0 + 0x4) = 0x65;  /* 0x100d52924 */
    *(uint8_t *)(0x101d951e0 + 0x5) = 0x98 | (0x24 & ~ 0xb8);  /* 0x100d52944 */
    *(uint8_t *)(0x101d951e0 + 0x6) = 0x83;  /* 0x100d5295c */
    *(uint8_t *)(0x101d951e0 + 0x7) = 0x55555569;  /* 0x100d52968 */
    *(uint8_t *)(0x101d951e0 + 0x8) = 0x90;  /* 0x100d52974 */
    *(uint8_t *)(0x101d951e0 + 0x9) = 0x6e;  /* 0x100d52984 */
    *(uint8_t *)(0x101d951e0 + 0xa) = (0xaf & ~ 0x74) | 0x50 ^ 0x86;  /* 0x100d529a8 */
    *(uint8_t *)(0x101d951e0 + 0xb) = 0x20;  /* 0x100d529b8 */
    *(uint8_t *)(0x101d951e0 + 0xc) = 0x42;  /* 0x100d529c8 */
    *(uint8_t *)(0x101d951e0 + 0xd) = 0xffffff65;  /* 0x100d529d4 */
    *(uint8_t *)(0x101d951e0 + 0xe) = 0x67;  /* 0x100d529e4 */
    *(uint8_t *)(0x101d951e0 + 0xf) = (0xca & ~ 0xa3) | 0x21;  /* 0x100d52a00 */
    *(uint8_t *)(0x101d951e0 + 0x10) = 0xb9 & (0xd6 | ~ 0xb8);  /* 0x100d52a20 */
    *(uint8_t *)(0x101d951e0 + 0x11) = 0x42;  /* 0x100d52a30 */
    *(uint8_t *)(0x101d951e0 + 0x12) = 0x6f;  /* 0x100d52a40 */
    *(uint8_t *)(0x101d951e0 + 0x13) = 0x78;  /* 0x100d52a4c */
    *(uint8_t *)(0x101d951e0 + 0x14) = 0x55;  /* 0x100d52a68 */
    *(uint8_t *)(0x101d951e0 + 0x15) = 0x65;  /* 0x100d52a78 */
    *(uint8_t *)(0x101d951e0 + 0x16) = 0x7e;  /* 0x100d52a90 */
    *(uint8_t *)(0x101d951e0 + 0x17) = 0x65;  /* 0x100d52aa0 */
    *(uint8_t *)(0x101d951e0 + 0x18) = 0x63;  /* 0x100d52ab0 */
    *(uint8_t *)(0x101d951e0 + 0x19) = 0x74;  /* 0x100d52ac0 */
    *(uint8_t *)(0x101d951e0 + 0x1a) = 0x28;  /* 0x100d52ad0 */
    *(uint8_t *)(0x101d951e0 + 0x1b) = 0x29;  /* 0x100d52ae0 */
    *(uint8_t *)(0x101d951e0 + 0x1c) = (0x5a & ~ 0x7a) | 0x20;  /* 0x100d52afc */
    *(uint8_t *)(0x101d951e0 + 0x1d) = (0xc2 & ~ 0xf2) | 0x30;  /* 0x100d52b18 */
    *(uint8_t *)(0x101d951e0 + 0x1e) = 0x5f;  /* 0x100d52b2c */
    *(uint8_t *)(0x101d951e0 + 0x1f) = (0xd1 & ~ 0xf4) | 0x24;  /* 0x100d52b48 */
    *(uint8_t *)(0x101d951e0 + 0x20) = 0x30;  /* 0x100d52b54 */
    /* 0x100d52b60: bfxil w13, w12, #0, #5 */
    *(uint8_t *)(0x101d951e0 + 0x21) = 0xd8;  /* 0x100d52b64 */
    *(uint8_t *)(0x101d951e0 + 0x22) = 0x58;  /* 0x100d52b70 */
    *(uint8_t *)(0x101d951e0 + 0x23) = 0x3a;  /* 0x100d52b80 */
    *(uint8_t *)(0x101d951e0 + 0x24) = 0xff & (0x84 | ~ 0xa4);  /* 0x100d52ba0 */
    *(uint8_t *)(0x101d951e0 + 0x25) = 0x43;  /* 0x100d52bb4 */
    *(uint8_t *)(0x101d951e0 + 0x26) = 0x77;  /* 0x100d52bcc */
    *(uint8_t *)(0x101d951e0 + 0x27) = (0x43 & ~ 0x37) | 0x34;  /* 0x100d52be8 */
    *(uint8_t *)(0x101d951e0 + 0x28) = 0x69;  /* 0x100d52bf8 */
    *(uint8_t *)(0x101d951e0 + 0x29) = 0xffffff76;  /* 0x100d52c04 */
    *(uint8_t *)(0x101d951e0 + 0x2a) = (0x1c & ~ 0x4d) | 0x41 ^ 0x30;  /* 0x100d52c20 */
    *(uint8_t *)(0x101d951e0 + 0x2b) = 0x74;  /* 0x100d52c2c */
    *(uint8_t *)(0x101d951e0 + 0x2c) = 0x67;  /* 0x100d52c40 */
    *(uint8_t *)(0x101d951e0 + 0x2d) = (0x10 & ~ 0x54) | 0x44 ^ 0x4e;  /* 0x100d52c60 */
    *(uint8_t *)(0x101d951e0 + 0x2e) = 0xffffff00;  /* 0x100d52c6c */
    *(uint64_t *)(0x1020813e4) = 0x1;  /* 0x100d52c74 */
    uint64_t t_2c88 = sub_100da40a8(a2, a1, a2, a3, a4, a5);  /* 0x100d52c88 */
    /* ldr w8, [x27 + 0x2350] (untracked base) */
    *(uint64_t *)(frame + 0x134) = (x0 == a2 ? 1 : 0);  /* 0x100d52c9c */
    if ((x0 == a2 ) goto L_100d52cb0;  /* 0x100d52cac */
    goto L_100d52f54;  /* 0x100d52cac */
    *(uint8_t *)((x27 + 0x2) + 0x380) = 0;  /* 0x100d52cbc */
    *(uint8_t *)((x27 + 0x2) + 0x358) = 0;  /* 0x100d52cc0 */
    *(uint64_t *)(frame + 0x124) = *(uint8_t *)((x27 + 0x2) + 0x355);  /* 0x100d52cc8 */
    goto *(dispatch_101db33e8[*(uint8_t *)((x27 + 0x2) + 0x355)]);  /* table 101db33e8, 64 entries; first: 0x100d52cdc, 0x100d52cf0, 0x100d52d10, 0x100d52d90, 0x100d52d30, 0x100d52d48 ... */  /* 0x100d52cd8 */
    *(uint64_t *)(frame + 0xa4) = *(uint8_t *)((x27 + 0x2) + 0x355);  /* 0x100d52cdc */
    goto *(dispatch_101db3448[*(uint8_t *)((x27 + 0x2) + 0x355)]);  /* table 101db3448, 64 entries; first: 0x100d52d30, 0x100d52d48, 0x100d52e1c, 0x100d52d48, 0x100d52e1c, 0x100d52d6c ... */  /* 0x100d52cec */
    /* 0x100d52cf0: fmov s0, #-1.00000000 */
    uint64_t t_2cf8 = sub_100ded608(0x0, a1, a2, a3, a4, a5);  /* 0x100d52cf8 */
    *(uint64_t *)(frame + 0x114) = t_2cf8;  /* 0x100d52cfc */
    goto *(dispatch_101db33f8[t_2cf8]);  /* table 101db33f8, 64 entries; first: 0x100d52d10, 0x100d52d90, 0x100d52d30, 0x100d52d48, 0x100d52db4, 0x100d52dc8 ... */  /* 0x100d52d0c */
    *(uint64_t *)(frame + 0x104) = (*(uint8_t *)((x27 + 0x2350) + 0x5)) & 0x1;  /* 0x100d52d18 */
    goto *(dispatch_101db3408[(*(uint8_t *)((x27 + 0x2350) + 0x5)) & 0x1]);  /* table 101db3408, 64 entries; first: 0x100d52d30, 0x100d52d48, 0x100d52db4, 0x100d52dc8, 0x100d52e1c, 0x100d52dfc ... */  /* 0x100d52d2c */
    *(uint64_t *)(frame + 0x94) = *(uint8_t *)((x27 + 0x2350) + 0x4);  /* 0x100d52d34 */
    goto *(dispatch_101db3458[*(uint8_t *)((x27 + 0x2350) + 0x4)]);  /* table 101db3458, 64 entries; first: 0x100d52e1c, 0x100d52d48, 0x100d52e1c, 0x100d52d6c, 0x100d52f54, 0x100d52e38 ... */  /* 0x100d52d44 */
    *(uint64_t *)(frame + 0x84) = ((*(uint8_t *)((x27 + 0x2350) + -8808)) == 0x0 ? 1 : 0);  /* 0x100d52d58 */
    if (((*(uint8_t *)((x27 + 0x2350) + -8808)) == 0x0 ) goto L_100d52d6c;  /* 0x100d52d68 */
    goto L_100d52e1c;  /* 0x100d52d68 */
    uint64_t t_2d70 = sub_100d52f9c(x27 + 0x2350, a1, a2, a3, a4, a5);  /* 0x100d52d70 */
    *(uint64_t *)(frame + 0x64) = *(uint8_t *)((x27 + 0x2350) + 0x4);  /* 0x100d52d7c */
    goto *(dispatch_101db3478[*(uint8_t *)((x27 + 0x2350) + 0x4)]);  /* table 101db3478, 64 entries; first: 0x100d52f54, 0x100d52e38, 0x100d52e88, 0x100d52ea0, 0x100d52f0c, 0x100d52f54 ... */  /* 0x100d52d8c */
    *(uint64_t *)(frame + 0xf4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x27f4)) == 0x40 ? 1 : 0);  /* 0x100d52da0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x27f4)) == 0x40 ) goto L_100d52dc8;  /* 0x100d52db0 */
    goto L_100d52db4;  /* 0x100d52db0 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(x27 + 0x2350);  /* 0x100d52db8 */
    uint64_t t_2dc4 = sub_100d7ccb8(0x101d951e0, a1, a2, a3, a4, a5);  /* 0x100d52dc4 */
    *(uint16_t *)((x27 + 0x2350) + 0x4) = 0x1;  /* 0x100d52dcc */
    uint64_t t_2ddc = sub_100d9d7c8(*(uint32_t *)(x27 + 0x2350), a1, a2, a3, a4, a5);  /* 0x100d52ddc */
    uint64_t t_2de0 = sub_100da3d68(t_2ddc, a1, a2, a3, a4, a5);  /* 0x100d52de0 */
    *(uint64_t *)(frame + 0xd4) = *(uint8_t *)((x27 + 0x2350) + 0x6);  /* 0x100d52de8 */
    goto *(dispatch_101db3428[*(uint8_t *)((x27 + 0x2350) + 0x6)]);  /* table 101db3428, 64 entries; first: 0x100d52e1c, 0x100d52dfc, 0x100d52e1c, 0x100d52f78, 0x100d52d30, 0x100d52d48 ... */  /* 0x100d52df8 */
    *(uint64_t *)(frame + 0xc4) = ((*(uint16_t *)((x27 + 0x2350) + 0x9)) == 0x3000 ? 1 : 0);  /* 0x100d52e08 */
    if (((*(uint16_t *)((x27 + 0x2350) + 0x9)) == 0x3000 ) goto L_100d52f78;  /* 0x100d52e18 */
    goto L_100d52e1c;  /* 0x100d52e18 */
    *(uint64_t *)(frame + 0x64) = *(uint8_t *)((x27 + 0x2350) + 0x4);  /* 0x100d52e24 */
    goto *(dispatch_101db3478[*(uint8_t *)((x27 + 0x2350) + 0x4)]);  /* table 101db3478, 64 entries; first: 0x100d52f54, 0x100d52e38, 0x100d52e88, 0x100d52ea0, 0x100d52f0c, 0x100d52f54 ... */  /* 0x100d52e34 */
    /* 0x100d52e48: fadd v0.2s, v1.2s, v0.2s */
    /* 0x100d52e54: fadd v2.2s, v1.2s, v2.2s */
    uint64_t v8_2e70 = ((a3 | (*(uint32_t *)((x27 + 0x2350) + *(uint32_t *)((x27 + 0x2) + 0x364)))) == (*(uint32_t *)((x27 + 0x2350) + *(uint32_t *)((x27 + 0x2) + 0x364))) ? 1 : 0);  /* 0x100d52e70 */
    *(uint64_t *)(frame + 0x54) = v8_2e70;  /* 0x100d52e74 */
    goto *(dispatch_101db3488[v8_2e70]);  /* table 101db3488, 64 entries; first: 0x100d52e88, 0x100d52ea0, 0x100d52f0c, 0x100d52f54, 0x100d52f54, 0x100d52f40 ... */  /* 0x100d52e84 */
    /* 0x100d52e8c: fcmgt v5.2s, v3.2s, v1.2s */
    /* 0x100d52e90: fcmgt v6.2s, v1.2s, v4.2s */
    /* 0x100d52e94: bit v1.8b, v4.8b, v6.8b */
    /* 0x100d52e98: bit v1.8b, v3.8b, v5.8b */
L_100d52ea0:;
    /* 0x100d52ea4: fcmgt v3.4s, v2.4s, v0.4s */
    /* 0x100d52ea8: xtn v3.4h, v3.4s */
    /* 0x100d52eac: fcmge v4.4s, v0.4s, v2.4s */
    /* 0x100d52eb0: xtn v4.4h, v4.4s */
    /* 0x100d52eb8: sshll v3.4s, v3.4h, #0 */
    /* 0x100d52ec0: bit v2.16b, v0.16b, v3.16b */
    *(uint64_t *)((x27 + 0x2) + (*(uint32_t *)(a0))) = *(uint32_t *)(a0);  /* 0x100d52ec4 */
    /* 0x100d52ecc: fcmgt v3.4s, v1.4s, v0.4s */
    /* 0x100d52ed0: xtn v3.4h, v3.4s */
    /* 0x100d52ed4: fcmge v4.4s, v0.4s, v1.4s */
    /* 0x100d52ed8: xtn v4.4h, v4.4s */
    /* 0x100d52ee0: sshll v3.4s, v3.4h, #0 */
    /* 0x100d52ee4: bif v0.16b, v1.16b, v3.16b */
    *(uint64_t *)((x27 + 0x2) + (*(uint32_t *)(a0))) = *(uint32_t *)(a0);  /* 0x100d52ee8 */
    *(uint64_t *)(frame + 0x34) = (a3 == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d52ef4 */
    if ((a3 == (*(uint32_t *)(a0)) ) goto L_100d52f54;  /* 0x100d52f08 */
    goto L_100d52f0c;  /* 0x100d52f08 */
    /* 0x100d52f0c: fcmeq v0.4s, v2.4s, v0.4s */
    /* 0x100d52f14: xtn v0.4h, v0.4s */
    /* 0x100d52f18: umov w9, v0.h[0] */
    /* 0x100d52f1c: umov w10, v0.h[2] */
    *(uint64_t *)(frame + 0x24) = (dispatch_table_101db3498[(a3 == (*(uint32_t *)(a0)) ? 1 : 0)]) | 0x101db3498 & (*(uint32_t *)(a0));  /* 0x100d52f28 */
    uint64_t v9_2f34 = dispatch_table_101db34a8[(dispatch_table_101db3498[(a3 == (*(uint32_t *)(a0)) ? 1 : 0)]) | 0x101db3498 & (*(uint32_t *)(a0))];  /* 0x100d52f34 */
    goto *(v9_2f34);  /* unresolved indirect jump */  /* 0x100d52f3c */
    *(uint8_t *)((x27 + 0x2) + 0x380) = *(uint32_t *)(a0);  /* 0x100d52f40 */
    *(uint64_t *)((x27 + 0x2350) + 0x34) = *(uint32_t *)((x27 + 0x2) + (*(uint32_t *)(a0)));  /* 0x100d52f48 */
    uint64_t t_2f50 = sub_100d534f8((x27 + 0x2350) + (*(uint32_t *)((x27 + 0x2) + (*(uint32_t *)(a0)))), (x27 + 0x2) + (*(uint32_t *)(a0)), a2, a3, a4, a5);  /* 0x100d52f50 */
    return *(uint32_t *)(a0);  /* 0x100d52f74 */
    *(uint8_t *)((x27 + 0x2350) + 0x8) = *(uint32_t *)((x27 + 0x2) + (*(uint32_t *)(a0)));  /* 0x100d52f80 */
    *(uint64_t *)(frame + 0x224) = *(uint8_t *)((x27 + 0x2350) + 0x4);  /* 0x100d52f88 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x228)) + *(uint8_t *)((x27 + 0x2350) + 0x4)));  /* unresolved indirect jump */  /* 0x100d52f98 */
}

// ---- 0x100d52f9c..0x100d53674 (438 insns) ----
uint64_t sub_100d52f9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_34dc;
    uint64_t t_34e0;
    uint64_t v10_34a4;
    uint64_t v8_359c;
    uint64_t v8_35c0;
    uint64_t v8_35e4;
    uint64_t v8_3618;
    uint64_t v8_3640;
    uint64_t v8_3668;
L_100d52f9c:;
    *(uint64_t *)(frame + 0x68) = 0x101db34b8;  /* 0x100d52fbc */
    *(uint64_t *)(frame + 0x64) = ((*(uint32_t *)(0x1020813e8)) == 0x0 ? 1 : 0);  /* 0x100d52fe4 */
    *(uint64_t *)(frame + 0x58) = 0x101d9f420;  /* 0x100d52fe8 */
    *(uint64_t *)(frame + 0x54) = 0xeb0;  /* 0x100d52ff0 */
    *(uint64_t *)(frame + 0x48) = 0x101db34c8;  /* 0x100d52ffc */
    *(uint64_t *)(frame + 0x38) = 0x101db34d8;  /* 0x100d53008 */
    *(uint64_t *)(frame + 0x28) = 0x101d9f420;  /* 0x100d5300c */
    *(uint64_t *)(frame + 0x24) = 0xeb3;  /* 0x100d53014 */
    *(uint64_t *)(frame + 0x18) = 0x101d9f420;  /* 0x100d53018 */
    *(uint64_t *)(frame + 0x14) = 0xeb4;  /* 0x100d53020 */
    if (((*(uint32_t *)(0x1020813e8)) == 0x0 ) goto L_100d53068;  /* 0x100d53030 */
    goto L_100d53034;  /* 0x100d53030 */
    *(uint64_t *)(0x1020813e8) = 0x1;  /* 0x100d53038 */
    *(uint16_t *)(a0 + 0x4) = 0;  /* 0x100d53040 */
    *(uint64_t *)(frame + 0x44) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4)) == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d53054 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4)) == (*(uint32_t *)(a0)) ) goto L_100d534b0;  /* 0x100d53064 */
    goto L_100d534e4;  /* 0x100d53064 */
    *(uint8_t *)(0x101d95250) = 0x5b;  /* 0x100d53084 */
    *(uint8_t *)(0x101d95250 + 0x1) = 0x0 | (0xbe & ~ 0x32);  /* 0x100d530a4 */
    *(uint8_t *)(0x101d95250 + 0x2) = 0x7f;  /* 0x100d530bc */
    *(uint8_t *)(0x101d95250 + 0x3) = (0x5a & ~ 0xee) | 0xa4 ^ 0xd8;  /* 0x100d530e0 */
    *(uint8_t *)(0x101d95250 + 0x4) = 0x65;  /* 0x100d530f0 */
    *(uint8_t *)(0x101d95250 + 0x5) = 0x63;  /* 0x100d53100 */
    *(uint8_t *)(0x101d95250 + 0x6) = 0x9b & (0x6f | ~ 0x1b);  /* 0x100d53120 */
    *(uint8_t *)(0x101d95250 + 0x7) = 0x69;  /* 0x100d53130 */
    *(uint8_t *)(0x101d95250 + 0x8) = 0xa8;  /* 0x100d53148 */
    *(uint8_t *)(0x101d95250 + 0x9) = (0x7d | ~ 0xec) & 0xee;  /* 0x100d53164 */
    *(uint8_t *)(0x101d95250 + 0xa) = (0xfa & ~ 0xa7) | 0x5;  /* 0x100d53180 */
    *(uint8_t *)(0x101d95250 + 0xb) = 0x20;  /* 0x100d53190 */
    *(uint8_t *)(0x101d95250 + 0xc) = 0x42;  /* 0x100d531a0 */
    *(uint8_t *)(0x101d95250 + 0xd) = 0x65;  /* 0x100d531ac */
    *(uint8_t *)(0x101d95250 + 0xe) = 0xdddddd67;  /* 0x100d531b8 */
    *(uint8_t *)(0x101d95250 + 0xf) = (0x7b & ~ 0x5) | 0x4 ^ 0x17;  /* 0x100d531d8 */
    *(uint8_t *)(0x101d95250 + 0x10) = (0x46 & ~ 0x28) | 0x28;  /* 0x100d531f0 */
    *(uint8_t *)(0x101d95250 + 0x11) = 0x42;  /* 0x100d53200 */
    *(uint8_t *)(0x101d95250 + 0x12) = 0x6f;  /* 0x100d5320c */
    *(uint8_t *)(0x101d95250 + 0x13) = (0xc5 & ~ 0x90) | 0x10 ^ 0x2d;  /* 0x100d53230 */
    *(uint8_t *)(0x101d95250 + 0x14) = 0x53;  /* 0x100d53240 */
    /* 0x100d53250: bfxil w16, w15, #0, #1 */
    *(uint8_t *)(0x101d95250 + 0x15) = 0x65;  /* 0x100d5325c */
    *(uint8_t *)(0x101d95250 + 0x16) = 0x7c;  /* 0x100d53274 */
    *(uint8_t *)(0x101d95250 + 0x17) = 0x65;  /* 0x100d53284 */
    *(uint8_t *)(0x101d95250 + 0x18) = (0xf2 & ~ 0x91) | 0x1;  /* 0x100d532a0 */
    *(uint8_t *)(0x101d95250 + 0x19) = 0xffffff74;  /* 0x100d532ac */
    *(uint8_t *)(0x101d95250 + 0x1a) = 0xffffff6c;  /* 0x100d532c8 */
    *(uint8_t *)(0x101d95250 + 0x1b) = 0x29;  /* 0x100d532d4 */
    *(uint8_t *)(0x101d95250 + 0x1c) = (0x60 & ~ 0x40) | 0x0;  /* 0x100d532ec */
    *(uint8_t *)(0x101d95250 + 0x1d) = 0xffffff30;  /* 0x100d532f8 */
    *(uint8_t *)(0x101d95250 + 0x1e) = 0x58;  /* 0x100d53304 */
    *(uint8_t *)(0x101d95250 + 0x1f) = 0x25;  /* 0x100d53314 */
    *(uint8_t *)(0x101d95250 + 0x20) = 0x30;  /* 0x100d53324 */
    *(uint8_t *)(0x101d95250 + 0x21) = (0x64 & ~ 0xe) | 0xa ^ 0x52;  /* 0x100d53348 */
    *(uint8_t *)(0x101d95250 + 0x22) = 0x58;  /* 0x100d53358 */
    *(uint8_t *)(0x101d95250 + 0x23) = 0x3a;  /* 0x100d53364 */
    *(uint8_t *)(0x101d95250 + 0x24) = 0xc | (0xd3 & ~ 0xc);  /* 0x100d53380 */
    *(uint8_t *)(0x101d95250 + 0x25) = 0xbf & (0xf2 | ~ 0xb6);  /* 0x100d53398 */
    *(uint8_t *)(0x101d95250 + 0x26) = 0xbf & (0x4a | ~ 0x2f);  /* 0x100d533b8 */
    *(uint8_t *)(0x101d95250 + 0x27) = 0x61;  /* 0x100d533c4 */
    *(uint8_t *)(0x101d95250 + 0x28) = 0x63;  /* 0x100d533d4 */
    *(uint8_t *)(0x101d95250 + 0x29) = 0x74;  /* 0x100d533e0 */
    *(uint8_t *)(0x101d95250 + 0x2a) = (0x28 & ~ 0xcb) | 0xc3 ^ 0x8a;  /* 0x100d53400 */
    *(uint8_t *)(0x101d95250 + 0x2b) = 0x76;  /* 0x100d53418 */
    *(uint8_t *)(0x101d95250 + 0x2c) = 0x61;  /* 0x100d53424 */
    *(uint8_t *)(0x101d95250 + 0x2d) = 0xffffff74;  /* 0x100d53430 */
    *(uint8_t *)(0x101d95250 + 0x2e) = (0x69 & ~ 0xc) | 0x4;  /* 0x100d5344c */
    *(uint8_t *)(0x101d95250 + 0x2f) = 0xffffff0a;  /* 0x100d53458 */
    *(uint8_t *)(0x101d95250 + 0x30) = 0xff & (0x12 | ~ 0x12);  /* 0x100d53478 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4)) = 0x1;  /* 0x100d53480 */
    *(uint16_t *)(a0 + 0x4) = 0;  /* 0x100d53488 */
    *(uint64_t *)(frame + 0x44) = ((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x14d4)) == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d5349c */
    uint64_t v10_34a4 = dispatch_table_101db34c8[((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x14d4)) == (*(uint32_t *)(a0)) ? 1 : 0)];  /* 0x100d534a4 */
    goto *(v10_34a4);  /* unresolved indirect jump */  /* 0x100d534ac */
    *(uint64_t *)(frame + 0x34) = ((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) == 0x40 ? 1 : 0);  /* 0x100d534bc */
    if (((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) == 0x40 ) goto L_100d534e0;  /* 0x100d534cc */
    goto L_100d534d0;  /* 0x100d534cc */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x14d4);  /* 0x100d534d0 */
    uint64_t t_34dc = sub_100d7ccb8(0x101d95250, 0x9b, a2, a3, a4, a5);  /* 0x100d534dc */
    uint64_t t_34e0 = sub_100d9e5a0(t_34dc, 0x9b, a2, a3, a4, a5);  /* 0x100d534e0 */
    *(uint64_t *)(a0) = 0;  /* 0x100d534e4 */
    return t_34e0;  /* 0x100d534f4 */
    *(uint64_t *)(frame + 0x88) = 0x101db34e8;  /* 0x100d53504 */
    /* 0x100d53510: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x84) = ((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) > 0x40 ? 1 : 0);  /* 0x100d5351c */
    *(uint64_t *)(frame + 0x78) = *(uint32_t *)(0x9b) + 0x101d9f000;  /* 0x100d53528 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(0x9b);  /* 0x100d53530 */
    *(uint64_t *)(frame + 0x68) = *(uint32_t *)(0x9b) + 0x101db3000;  /* 0x100d5353c */
    *(uint64_t *)(frame + 0x58) = *(uint32_t *)(0x9b) + 0x101d9f000;  /* 0x100d53540 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(0x9b);  /* 0x100d53548 */
    *(uint64_t *)(frame + 0x48) = *(uint32_t *)(0x9b) + 0x101db3000;  /* 0x100d53554 */
    *(uint64_t *)(frame + 0x38) = *(uint32_t *)(0x9b) + 0x101d9f000;  /* 0x100d53558 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(0x9b);  /* 0x100d53560 */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(0x9b) + 0x101db3000;  /* 0x100d5356c */
    *(uint64_t *)(frame + 0x18) = *(uint32_t *)(0x9b) + 0x101d9f000;  /* 0x100d53570 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(0x9b);  /* 0x100d53578 */
    if (((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) > 0x40 ) goto L_100d535fc;  /* 0x100d53580 */
    goto L_100d53584;  /* 0x100d53580 */
    /* 0x100d5358c: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x64) = ((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) > 0x40 ? 1 : 0);  /* 0x100d53594 */
    uint64_t v8_359c = *(uint64_t *)((*(uint32_t *)(0x9b) + 0x101db3000) + ((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) > 0x40 ? 1 : 0));  /* 0x100d5359c */
    goto *(v8_359c);  /* unresolved indirect jump */  /* 0x100d535a4 */
    /* 0x100d535b0: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x44) = ((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) < 0 ? 1 : 0);  /* 0x100d535b8 */
    uint64_t v8_35c0 = *(uint64_t *)((*(uint32_t *)(0x9b) + 0x101db3000) + ((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) < 0 ? 1 : 0));  /* 0x100d535c0 */
    goto *(v8_35c0);  /* unresolved indirect jump */  /* 0x100d535c8 */
    /* 0x100d535d4: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x24) = ((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) < 0 ? 1 : 0);  /* 0x100d535dc */
    uint64_t v8_35e4 = *(uint64_t *)((*(uint32_t *)(0x9b) + 0x101db3000) + ((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) < 0 ? 1 : 0));  /* 0x100d535e4 */
    goto *(v8_35e4);  /* unresolved indirect jump */  /* 0x100d535ec */
    *(uint64_t *)(t_34e0 + 0xc) = *(uint32_t *)(0x9b + 0xc);  /* 0x100d535f0 */
    return t_34e0;  /* 0x100d535f8 */
L_100d535fc:;
    *(uint64_t *)(t_34e0) = *(uint32_t *)(0x9b + 0xc);  /* 0x100d535fc */
    /* 0x100d53608: fcmp s1, s0 */
    *(uint64_t *)(frame + 0xe4) = ((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) > 0x40 ? 1 : 0);  /* 0x100d53610 */
    uint64_t v8_3618 = *(uint64_t *)((*(uint64_t *)(frame + 0xe8)) + ((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) > 0x40 ? 1 : 0));  /* 0x100d53618 */
    goto *(v8_3618);  /* unresolved indirect jump */  /* 0x100d53620 */
    *(uint64_t *)(t_34e0 + 0x4) = *(uint32_t *)(0x9b + 0x4);  /* 0x100d53624 */
    /* 0x100d53630: fcmp s1, s0 */
    *(uint64_t *)(frame + 0xc4) = ((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) < 0 ? 1 : 0);  /* 0x100d53638 */
    uint64_t v8_3640 = *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + ((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) < 0 ? 1 : 0));  /* 0x100d53640 */
    goto *(v8_3640);  /* unresolved indirect jump */  /* 0x100d53648 */
    *(uint64_t *)(t_34e0 + 0x8) = *(uint32_t *)(0x9b + 0x8);  /* 0x100d5364c */
    /* 0x100d53658: fcmp s1, s0 */
    *(uint64_t *)(frame + 0xa4) = ((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) < 0 ? 1 : 0);  /* 0x100d53660 */
    uint64_t v8_3668 = *(uint64_t *)((*(uint64_t *)(frame + 0xa8)) + ((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f86a0))) + 0x27f4)) < 0 ? 1 : 0));  /* 0x100d53668 */
    goto *(v8_3668);  /* unresolved indirect jump */  /* 0x100d53670 */
}

// ---- 0x100d53674..0x100d53c08 (357 insns) ----
uint64_t sub_100d53674(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x5e0];
    uint64_t t_3830;
    uint64_t t_384c;
    uint64_t t_385c;
    uint64_t t_387c;
    uint64_t t_39b4;
    uint64_t t_39b8;
    uint64_t t_39c0;
    uint64_t t_3ab4;
    uint64_t v10_39a4;
    uint64_t v10_3bb0;
    uint64_t v17_39e0;
    uint64_t v17_3a80;
    uint64_t v17_3aa8;
    uint64_t v17_3ad4;
    uint64_t v17_3b1c;
    uint64_t v17_3b40;
    uint64_t v17_3b68;
    uint64_t v17_3b84;
    uint64_t v19_3a90;
    uint64_t v20_3964;
    uint64_t v21_3968;
    uint64_t v25_3980;
    uint64_t v26_3974;
    uint64_t v27_3b8c;
    uint64_t v28_3b94;
    uint64_t v8_392c;
    uint64_t v8_3950;
    uint64_t v8_3978;
    uint64_t v8_3b0c;
    uint64_t v8_3b34;
    uint64_t v8_3b60;
    uint64_t v8_3b70;
    uint64_t v8_3b90;
    uint64_t v8_3bfc;
    uint64_t v9_39d8;
    uint64_t v9_3a7c;
    uint64_t v9_3aa0;
    uint64_t v9_3acc;
    uint64_t v9_3b7c;
L_100d53674:;
    *(uint64_t *)(frame + 0x3e999922) = 0x101db3528;  /* 0x100d536a8 */
    *(uint64_t *)(frame + 0x3e99991e) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x354);  /* 0x100d536d0 */
    *(uint64_t *)(frame + 0x3e9998f2) = 0x101db3538;  /* 0x100d536d4 */
    *(uint64_t *)(frame + 0x3e9998e2) = 0x101db3548;  /* 0x100d536e8 */
    *(uint64_t *)(frame + 0x3e9998d2) = 0x101db3558;  /* 0x100d536ec */
    *(uint64_t *)(frame + 0x3e9998c2) = 0x101db3568;  /* 0x100d53700 */
    *(uint64_t *)(frame + 0x3e9998b2) = 0x101d9f420;  /* 0x100d53704 */
    *(uint64_t *)(frame + 0x3e9998ae) = 0xec4;  /* 0x100d5370c */
    *(uint64_t *)(frame + 0x3e9998a2) = 0x101db3578;  /* 0x100d53718 */
    *(uint64_t *)(frame + 0x3e999892) = 0x101db3588;  /* 0x100d53724 */
    *(uint64_t *)(frame + 0x3e999882) = 0x101db3598;  /* 0x100d53730 */
    *(uint64_t *)(frame + 0x3e999872) = 0x101db35a8;  /* 0x100d5373c */
    *(uint64_t *)(frame + 0x3e999862) = 0x101db35b8;  /* 0x100d53748 */
    *(uint64_t *)(frame + 0x3e999852) = 0x101db35c8;  /* 0x100d53754 */
    *(uint64_t *)(frame + 0x3e999842) = 0x101db35d8;  /* 0x100d53760 */
    *(uint64_t *)(frame + 0x3e999832) = 0x101db35e8;  /* 0x100d5376c */
    *(uint64_t *)(frame + 0x3e999822) = 0x101d9f420;  /* 0x100d53770 */
    *(uint64_t *)(frame + 0x3e99981e) = 0xece;  /* 0x100d53778 */
    *(uint64_t *)(frame + 0x3e999812) = 0x101d9f420;  /* 0x100d5377c */
    *(uint64_t *)(frame + 0x3e99980e) = 0xece;  /* 0x100d53780 */
    *(uint64_t *)(frame + 0x3e999802) = 0x101d9f420;  /* 0x100d53784 */
    *(uint64_t *)(frame + 0x3e9997fe) = 0xecf;  /* 0x100d5378c */
    *(uint64_t *)(frame + 0x3e9997f2) = 0x101db35f8;  /* 0x100d53798 */
    *(uint64_t *)(frame + 0x3e9997e2) = 0x101d9f420;  /* 0x100d5379c */
    *(uint64_t *)(frame + 0x3e9997de) = 0xed1;  /* 0x100d537a4 */
    goto *(dispatch_101db3528[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x354)]);  /* table 101db3528, 64 entries; first: 0x100d539b4, 0x100d537b0, 0x100d53adc, 0x100d538b0, 0x100d53904, 0x100d53938 ... */  /* 0x100d537ac */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x380) = 0;  /* 0x100d537b8 */
    /* 0x100d537cc: fcmgt v3.2s, v1.2s, v0.2s */
    /* 0x100d537d0: fcmgt v4.2s, v0.2s, v2.2s */
    /* 0x100d537d4: bit v0.8b, v2.8b, v4.8b */
    /* 0x100d537d8: bit v0.8b, v1.8b, v3.8b */
    /* ldr d1, [x27 + 0x128] (untracked base) */
    /* 0x100d537e0: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x364) = x0;  /* 0x100d537e4 */
    *(uint64_t *)(frame + 0x3e99990a) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + x0);  /* 0x100d537f0 */
    /* 0x100d53800: fcmge v2.4s, v0.4s, v1.4s */
    /* 0x100d53804: xtn v2.4h, v2.4s */
    /* 0x100d53808: fcmgt v3.4s, v1.4s, v0.4s */
    /* 0x100d5380c: xtn v3.4h, v3.4s */
    /* 0x100d53814: sshll v2.4s, v2.4h, #0 */
    /* 0x100d53818: bif v0.16b, v1.16b, v2.16b */
    *(uint64_t *)(frame + 0x3e99990a) = *(uint32_t *)(a0);  /* 0x100d5381c */
    uint64_t t_3830 = sub_100d89ffc(0x3e99999a, a1, a2, a3, a4, a5);  /* 0x100d53830 */
    /* 0x100d53840: movi d0, #0000000000000000 */
    uint64_t t_384c = sub_100c54004(x22, frame + 0x0, (fp - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + x0))) | 0x3e99999a, t_3830, 0x3e99999a, a5);  /* 0x100d5384c */
    /* 0x100d53854: fmov s0, #1.00000000 */
    uint64_t t_385c = sub_100d89ffc(0x3e99999a, frame + 0x0, (fp - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + x0))) | 0x3e99999a, t_3830, 0x3e99999a, a5);  /* 0x100d5385c */
    /* 0x100d5386c: movi d0, #0000000000000000 */
    /* 0x100d53870: fmov s1, #1.00000000 */
    uint64_t t_387c = sub_100c53ed0(x22, frame + 0x0, (fp - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + x0))) | 0x3e99999a, t_385c, 0x3e99999a, a5);  /* 0x100d5387c */
    *(uint64_t *)(frame + 0x3e9998ee) = ((a1 | 0x3e99999a) & (a1 ^ 0x3e99999a) == 0x3e99999a ? 1 : 0);  /* 0x100d5389c */
    if (((a1 | 0x3e99999a) & (a1 ^ 0x3e99999a) == 0x3e99999a ) goto L_100d538b0;  /* 0x100d538ac */
    goto L_100d53adc;  /* 0x100d538ac */
    *(uint64_t *)(frame + 0x3e9998fa) = *(uint32_t *)(a0);  /* 0x100d538b8 */
    /* 0x100d538c8: fadd s4, s2, s0 */
    /* 0x100d538cc: fadd s0, s2, s1 */
    *(uint64_t *)(frame + 0x3e9998fa) = *(uint32_t *)(a0);  /* 0x100d538d0 */
    *(uint64_t *)(frame + 0x3e999902) = *(uint32_t *)(a0);  /* 0x100d538d0 */
    /* 0x100d538d8: fsub s1, s1, s2 */
    /* 0x100d538dc: fsub s2, s3, s2 */
    *(uint64_t *)(frame + 0x3e999902) = *(uint32_t *)(a0);  /* 0x100d538e0 */
    *(uint64_t *)(frame + 0x3e99990a) = *(uint32_t *)(a0);  /* 0x100d538e0 */
    /* 0x100d538e8: fcmp s3, s4 */
    *(uint64_t *)(frame + 0x3e9998de) = ((a1 | 0x3e99999a) & (a1 ^ 0x3e99999a) < 0x3e99999a ? 1 : 0);  /* 0x100d538f0 */
    if (((a1 | 0x3e99999a) & (a1 ^ 0x3e99999a) < 0x3e99999a ) goto L_100d53938;  /* 0x100d53900 */
    goto L_100d53904;  /* 0x100d53900 */
    /* 0x100d5390c: fcmp s4, s0 */
    /* 0x100d53914: fcmp s4, s2 */
    /* 0x100d53918: fccmp s3, s1, #0, mi */
    *(uint64_t *)(frame + 0x3e9998ce) = ((a1 | 0x3e99999a) & (a1 ^ 0x3e99999a) < 0 ? 1 : 0) & ((a1 | 0x3e99999a) & (a1 ^ 0x3e99999a) >= 0x3e99999a ? 1 : 0);  /* 0x100d53924 */
    uint64_t v8_392c = dispatch_table_101db3558[((a1 | 0x3e99999a) & (a1 ^ 0x3e99999a) < 0 ? 1 : 0) & ((a1 | 0x3e99999a) & (a1 ^ 0x3e99999a) >= 0x3e99999a ? 1 : 0)];  /* 0x100d5392c */
    goto *(v8_392c);  /* unresolved indirect jump */  /* 0x100d53934 */
    *(uint64_t *)(frame + 0x3e9998be) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x378)) == (*(uint64_t *)(frame + 0x3e9997d2)) ? 1 : 0);  /* 0x100d53948 */
    uint64_t v8_3950 = dispatch_table_101db3568[((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x378)) == (*(uint64_t *)(frame + 0x3e9997d2)) ? 1 : 0)];  /* 0x100d53950 */
    goto *(v8_3950);  /* unresolved indirect jump */  /* 0x100d53958 */
    uint64_t v20_3964 = (fp - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)))) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)));  /* 0x100d53964 */
    uint64_t v21_3968 = (fp - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)))) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)));  /* 0x100d53968 */
    uint64_t v26_3974 = (*(uint64_t *)(frame + 0x3e9997d2)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)));  /* 0x100d53974 */
    uint64_t v8_3978 = (*(uint64_t *)(frame + 0x3e9997d2)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)));  /* 0x100d53978 */
    *(uint64_t *)(frame + 0x3e9997ca) = v8_3978;  /* 0x100d5397c */
    uint64_t v25_3980 = (*(uint64_t *)(0x1020f86a0)) + 0x2 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)));  /* 0x100d53980 */
    /* 0x100d53994: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x3e99989e) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x378)) > (*(uint64_t *)(frame + 0x3e9997d2)) ? 1 : 0);  /* 0x100d5399c */
    uint64_t v10_39a4 = dispatch_table_101db3578[((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x378)) > (*(uint64_t *)(frame + 0x3e9997d2)) ? 1 : 0)];  /* 0x100d539a4 */
    goto *(v10_39a4);  /* unresolved indirect jump */  /* 0x100d539b0 */
    uint64_t t_39b4 = sub_101805384(t_387c, frame + 0x0, (fp - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + x0))) | 0x3e99999a, t_385c, 0x3e99999a, a5);  /* 0x100d539b4 */
    uint64_t t_39b8 = sub_1018057cc(t_39b4, frame + 0x0, (fp - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + x0))) | 0x3e99999a, t_385c, 0x3e99999a, a5);  /* 0x100d539b8 */
    uint64_t t_39c0 = sub_100df0db4(*(uint64_t *)(frame + 0x3e9997d2), frame + 0x0, (fp - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + x0))) | 0x3e99999a, t_385c, 0x3e99999a, a5);  /* 0x100d539c0 */
    /* 0x100d539c8: fsub s0, s0, s8 */
    *(uint64_t *)(v25_3980 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968))) = *(uint32_t *)(v25_3980 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)));  /* 0x100d539cc */
    *(uint64_t *)(frame + 0x3e9997ee) = fp - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + x0));  /* 0x100d539d0 */
    uint64_t v9_39d8 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968))) & (*(uint32_t *)(v25_3980 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968))));  /* 0x100d539d8 */
    uint64_t v17_39e0 = *(uint32_t *)(v25_3980 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)));  /* 0x100d539e0 */
    goto *(dispatch_101db35f8[v9_39d8]);  /* table 101db35f8, 64 entries; first: 0x100d53adc, 0x100d53b8c, 0x100d541e0, 0x100d53f34, 0x100d54240, 0x100d54294 ... */  /* 0x100d539e4 */
    /* ldr s4, [x22 + 0x1150] (untracked base) */
    /* 0x100d539ec: fmov s5, #5.00000000 */
    /* 0x100d539f0: fmul s5, s4, s5 */
    /* 0x100d539f4: fabs s6, s1 */
    /* 0x100d539f8: fsub s6, s6, s4 */
    /* 0x100d539fc: fsub s5, s5, s4 */
    /* 0x100d53a00: fdiv s5, s6, s5 */
    /* 0x100d53a04: fmov s6, #1.00000000 */
    /* 0x100d53a08: fcmp s5, s6 */
    /* 0x100d53a0c: fcsel s7, s6, s5, gt */
    /* 0x100d53a10: fcmp s5, #0.0 */
    /* 0x100d53a14: fcsel s5, s2, s7, mi */
    /* 0x100d53a18: fmov s7, #3.00000000 */
    /* 0x100d53a1c: fmadd s5, s5, s7, s6 */
    /* 0x100d53a24: fmov s6, w8 */
    /* 0x100d53a28: fmul s4, s4, s6 */
    /* 0x100d53a2c: fmul s4, s4, s5 */
    /* 0x100d53a30: fcmp s1, #0.0 */
    /* 0x100d53a34: fmov s1, #-1.00000000 */
    /* 0x100d53a38: fcsel s1, s1, s3, mi */
    /* 0x100d53a3c: fmul s1, s1, s4 */
    /* ldr s3, [x22 + 0x20] (untracked base) */
    /* 0x100d53a44: fmul s1, s3, s1 */
    /* 0x100d53a4c: fadd s1, s3, s1 */
    *(uint64_t *)(v25_3980 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968))) = *(uint32_t *)(v25_3980 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)));  /* 0x100d53a50 */
    /* 0x100d53a54: fcvtzs s3, s1 */
    /* 0x100d53a58: scvtf s3, s3 */
    /* 0x100d53a5c: fcmp s1, s3 */
    /* 0x100d53a60: fccmp s1, s2, #0, ne */
    /* 0x100d53a64: fcvtzs w8, s1 */
    *(uint64_t *)(frame + 0x3e99983e) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x378)) == (*(uint64_t *)(frame + 0x3e9997d2)) ? 1 : 0);  /* 0x100d53a74 */
    uint64_t v9_3a7c = dispatch_table_101db35d8[((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x378)) == (*(uint64_t *)(frame + 0x3e9997d2)) ? 1 : 0)];  /* 0x100d53a7c */
    uint64_t v17_3a80 = *(uint32_t *)(v25_3980 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)));  /* 0x100d53a80 */
    goto *(v9_3a7c);  /* unresolved indirect jump */  /* 0x100d53a84 */
    /* 0x100d53a88: scvtf s8, w8 */
    /* 0x100d53a8c: fadd s0, s0, s8 */
    uint64_t v19_3a90 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968))) & (*(uint32_t *)(v25_3980 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968))));  /* 0x100d53a90 */
    *(uint64_t *)(frame + 0x3e99982e) = v19_3a90;  /* 0x100d53a94 */
    uint64_t v9_3aa0 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968))) & (*(uint32_t *)(v25_3980 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968))));  /* 0x100d53aa0 */
    uint64_t v17_3aa8 = *(uint32_t *)(v25_3980 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)));  /* 0x100d53aa8 */
    goto *(dispatch_101db35e8[v9_3aa0]);  /* table 101db35e8, 64 entries; first: 0x100d539bc, 0x100d53ab0, 0x100d53adc, 0x100d53b8c, 0x100d541e0, 0x100d53f34 ... */  /* 0x100d53aac */
    uint64_t t_3ab4 = sub_100df0da4(*(uint64_t *)(frame + 0x3e9997d2), frame + 0x0, (fp - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + x0))) | 0x3e99999a, t_385c, 0x3e99999a, a5);  /* 0x100d53ab4 */
    /* 0x100d53abc: fsub s0, s0, s8 */
    *(uint64_t *)(v25_3980 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968))) = *(uint32_t *)(v25_3980 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)));  /* 0x100d53ac0 */
    *(uint64_t *)(frame + 0x3e9997ee) = v19_3a90;  /* 0x100d53ac4 */
    uint64_t v9_3acc = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968))) & (*(uint32_t *)(v25_3980 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968))));  /* 0x100d53acc */
    uint64_t v17_3ad4 = *(uint32_t *)(v25_3980 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)));  /* 0x100d53ad4 */
    goto *(dispatch_101db35f8[v9_3acc]);  /* table 101db35f8, 64 entries; first: 0x100d53adc, 0x100d53b8c, 0x100d541e0, 0x100d53f34, 0x100d54240, 0x100d54294 ... */  /* 0x100d53ad8 */
    return t_3ab4;  /* 0x100d53afc */
    /* 0x100d53b00: fcmp s1, #0.0 */
    /* 0x100d53b08: fcmp s0, #0.0 */
    uint64_t v8_3b0c = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x378)) >= 0 ? 0 : ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x378)) < 0 ? 1 : 0));  /* 0x100d53b0c */
    *(uint64_t *)(frame + 0x3e999a4e) = v8_3b0c;  /* 0x100d53b10 */
    uint64_t v17_3b1c = *(uint32_t *)(v25_3980 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)));  /* 0x100d53b1c */
    goto *(dispatch_101db35a8[v8_3b0c]);  /* table 101db35a8, 64 entries; first: 0x100d53b24, 0x100d53b70, 0x100d539e8, 0x100d53b48, 0x100d53b70, 0x100d539e8 ... */  /* 0x100d53b20 */
    /* 0x100d53b24: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x3e999a3e) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x378)) > (*(uint64_t *)(frame + 0x3e9997d2)) ? 1 : 0);  /* 0x100d53b2c */
    uint64_t v8_3b34 = dispatch_table_101db35b8[((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x378)) > (*(uint64_t *)(frame + 0x3e9997d2)) ? 1 : 0)];  /* 0x100d53b34 */
    /* 0x100d53b38: movi d2, #0000000000000000 */
    /* 0x100d53b3c: movi d3, #0000000000000000 */
    uint64_t v17_3b40 = *(uint32_t *)(v25_3980 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)));  /* 0x100d53b40 */
    goto *(v8_3b34);  /* unresolved indirect jump */  /* 0x100d53b44 */
    /* 0x100d53b50: fcmp s0, s3 */
    *(uint64_t *)(frame + 0x3e999a2e) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x378)) < (*(uint64_t *)(frame + 0x3e9997d2)) ? 1 : 0);  /* 0x100d53b58 */
    uint64_t v8_3b60 = *(uint64_t *)((*(uint64_t *)(frame + 0x3e999a32)) + ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x378)) < (*(uint64_t *)(frame + 0x3e9997d2)) ? 1 : 0));  /* 0x100d53b60 */
    /* 0x100d53b64: fmov s3, #1.00000000 */
    uint64_t v17_3b68 = *(uint32_t *)((*(uint64_t *)(frame + 0x3e9999aa)) + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)));  /* 0x100d53b68 */
    goto *(v8_3b60);  /* unresolved indirect jump */  /* 0x100d53b6c */
    uint64_t v8_3b70 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968))) & (*(uint32_t *)((*(uint64_t *)(frame + 0x3e9999aa)) + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968))));  /* 0x100d53b70 */
    *(uint64_t *)(frame + 0x3e9999ce) = v8_3b70;  /* 0x100d53b74 */
    uint64_t v9_3b7c = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968))) & (*(uint32_t *)((*(uint64_t *)(frame + 0x3e9999aa)) + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968))));  /* 0x100d53b7c */
    uint64_t v17_3b84 = *(uint32_t *)((*(uint64_t *)(frame + 0x3e9999aa)) + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)));  /* 0x100d53b84 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3e9999d2)) + v9_3b7c));  /* unresolved indirect jump */  /* 0x100d53b88 */
    uint64_t v27_3b8c = *(uint32_t *)((*(uint64_t *)(frame + 0x3e9999aa)) + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)));  /* 0x100d53b8c */
    uint64_t v8_3b90 = *(uint32_t *)((*(uint64_t *)(frame + 0x3e9999aa)) + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)));  /* 0x100d53b90 */
    uint64_t v28_3b94 = *(uint32_t *)((*(uint64_t *)(frame + 0x3e9999aa)) + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -7968)));  /* 0x100d53b94 */
    /* 0x100d53ba0: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x3e999a7e) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x378)) > (*(uint64_t *)(frame + 0x3e9997d2)) ? 1 : 0);  /* 0x100d53ba8 */
    uint64_t v10_3bb0 = dispatch_table_101db3578[((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x378)) > (*(uint64_t *)(frame + 0x3e9997d2)) ? 1 : 0)];  /* 0x100d53bb0 */
    goto *(v10_3bb0);  /* unresolved indirect jump */  /* 0x100d53bbc */
    /* 0x100d53bc4: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x3e999a6e) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x378)) < 0 ? 1 : 0);  /* 0x100d53bcc */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x378)) < 0 ) goto L_100d53be4;  /* 0x100d53be0 */
    goto L_100d53b70;  /* 0x100d53be0 */
    /* 0x100d53be4: fsub s1, s0, s1 */
    /* 0x100d53bec: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x3e999a5e) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x378)) == (*(uint64_t *)(frame + 0x3e9997d2)) ? 1 : 0);  /* 0x100d53bf4 */
    uint64_t v8_3bfc = dispatch_table_101db3598[((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x378)) == (*(uint64_t *)(frame + 0x3e9997d2)) ? 1 : 0)];  /* 0x100d53bfc */
    goto *(v8_3bfc);  /* unresolved indirect jump */  /* 0x100d53c04 */
}

// ---- 0x100d53c08..0x100d54bbc (1005 insns) ----
uint64_t sub_100d53c08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x3e0];
    uint64_t t_4244;
    uint64_t t_433c;
    uint64_t t_4360;
    uint64_t t_4394;
    uint64_t t_43d8;
    uint64_t t_44bc;
    uint64_t t_4544;
    uint64_t t_457c;
    uint64_t t_4584;
    uint64_t t_46a0;
    uint64_t t_46d8;
    uint64_t t_46e0;
    uint64_t t_4780;
    uint64_t t_47d0;
    uint64_t t_485c;
    uint64_t t_4874;
    uint64_t t_4894;
    uint64_t t_4970;
    uint64_t t_49a8;
    uint64_t t_49d4;
    uint64_t t_4a04;
    uint64_t t_4b30;
    uint64_t t_4b80;
    uint64_t t_4ba4;
    uint64_t t_4bb0;
    uint64_t v10_4b64;
    uint64_t v11_4a9c;
    uint64_t v21_4668;
    uint64_t v21_4830;
    uint64_t v21_48d8;
    uint64_t v23_4694;
    uint64_t v23_4944;
    uint64_t v23_4b88;
    uint64_t v27_4834;
    uint64_t v2_46d0;
    uint64_t v8_428c;
    uint64_t v8_42ec;
    uint64_t v8_4330;
    uint64_t v8_43e8;
    uint64_t v8_44ec;
    uint64_t v8_4554;
    uint64_t v8_4570;
    uint64_t v8_4610;
    uint64_t v8_4654;
    uint64_t v8_46bc;
    uint64_t v8_4738;
    uint64_t v8_4768;
    uint64_t v8_4820;
    uint64_t v8_483c;
    uint64_t v8_48f8;
    uint64_t v8_4904;
    uint64_t v8_4954;
    uint64_t v8_49b4;
    uint64_t v8_49e0;
    uint64_t v8_4a20;
    uint64_t v8_4a38;
    uint64_t v8_4a70;
    uint64_t v8_4ab4;
    uint64_t v8_4acc;
    uint64_t v8_4ad4;
    uint64_t v8_4aec;
    uint64_t v8_4b04;
    uint64_t v8_4b94;
    uint64_t v9_4224;
    uint64_t v9_4250;
    uint64_t v9_4480;
    uint64_t v9_4534;
    uint64_t v9_45c4;
    uint64_t v9_45d8;
    uint64_t v9_4650;
    uint64_t v9_4794;
    uint64_t v9_47b8;
    uint64_t v9_47dc;
    uint64_t v9_4808;
    uint64_t v9_4824;
    uint64_t v9_4934;
    uint64_t v9_4948;
    uint64_t v9_4a34;
    uint64_t v9_4a6c;
    uint64_t v9_4a90;
    uint64_t v9_4b00;
    uint64_t v9_4b74;
L_100d53c08:;
    *(uint64_t *)(frame + 0x78) = a2;  /* 0x100d53c30 */
    *(uint64_t *)(frame + 0x430) = 0x101db3608;  /* 0x100d53c48 */
    *(uint64_t *)(frame + 0x42c) = ((*(uint32_t *)(0x1020813ec)) == 0x0 ? 1 : 0);  /* 0x100d53c60 */
    *(uint64_t *)(frame + 0x420) = 0x101d9f420;  /* 0x100d53c74 */
    *(uint64_t *)(frame + 0x41c) = 0xed3;  /* 0x100d53c7c */
    *(uint64_t *)(frame + 0x410) = 0x101db3618;  /* 0x100d53c88 */
    *(uint64_t *)(frame + 0x400) = 0x101db3628;  /* 0x100d53c94 */
    *(uint64_t *)(frame + 0x3f0) = 0x101db3638;  /* 0x100d53ca0 */
    *(uint64_t *)(frame + 0x3e0) = 0x101d9f420;  /* 0x100d53ca4 */
    *(uint64_t *)(frame + 0x3dc) = 0xed7;  /* 0x100d53cac */
    *(uint64_t *)(frame + 0x3d0) = 0x101db3648;  /* 0x100d53cb8 */
    *(uint64_t *)(frame + 0x3c0) = 0x101d9f420;  /* 0x100d53cbc */
    *(uint64_t *)(frame + 0x3bc) = 0xedb;  /* 0x100d53cc4 */
    *(uint64_t *)(frame + 0x3b0) = 0x101db3658;  /* 0x100d53cd0 */
    *(uint64_t *)(frame + 0x3a0) = 0x101d9f420;  /* 0x100d53cd4 */
    *(uint64_t *)(frame + 0x39c) = 0xedd;  /* 0x100d53cdc */
    *(uint64_t *)(frame + 0x390) = 0x101db3668;  /* 0x100d53ce8 */
    *(uint64_t *)(frame + 0x380) = 0x101db3678;  /* 0x100d53cf4 */
    *(uint64_t *)(frame + 0x370) = 0x101d9f420;  /* 0x100d53cf8 */
    *(uint64_t *)(frame + 0x36c) = 0xee2;  /* 0x100d53d00 */
    *(uint64_t *)(frame + 0x360) = 0x101d9f420;  /* 0x100d53d04 */
    *(uint64_t *)(frame + 0x35c) = 0xee4;  /* 0x100d53d0c */
    *(uint64_t *)(frame + 0x350) = 0x101db3688;  /* 0x100d53d18 */
    *(uint64_t *)(frame + 0x340) = 0x101db3698;  /* 0x100d53d24 */
    *(uint64_t *)(frame + 0x330) = 0x101db36a8;  /* 0x100d53d30 */
    *(uint64_t *)(frame + 0x320) = 0x101d9f420;  /* 0x100d53d34 */
    *(uint64_t *)(frame + 0x31c) = 0xee9;  /* 0x100d53d3c */
    *(uint64_t *)(frame + 0x310) = 0x101db36b8;  /* 0x100d53d48 */
    *(uint64_t *)(frame + 0x300) = 0x101db36c8;  /* 0x100d53d54 */
    *(uint64_t *)(frame + 0x2f0) = 0x101d9f420;  /* 0x100d53d58 */
    *(uint64_t *)(frame + 0x2ec) = 0xeed;  /* 0x100d53d60 */
    *(uint64_t *)(frame + 0x2e0) = 0x101db36d8;  /* 0x100d53d6c */
    *(uint64_t *)(frame + 0x2d0) = 0x101db36e8;  /* 0x100d53d78 */
    *(uint64_t *)(frame + 0x2c0) = 0x101d9f420;  /* 0x100d53d7c */
    *(uint64_t *)(frame + 0x2bc) = 0xef1;  /* 0x100d53d84 */
    *(uint64_t *)(frame + 0x2b0) = 0x101d9f420;  /* 0x100d53d88 */
    *(uint64_t *)(frame + 0x2ac) = 0xef1;  /* 0x100d53d94 */
    *(uint64_t *)(frame + 0x2a0) = 0x101db36f8;  /* 0x100d53d98 */
    *(uint64_t *)(frame + 0x290) = 0x101db3708;  /* 0x100d53da4 */
    *(uint64_t *)(frame + 0x280) = 0x101d9f420;  /* 0x100d53da8 */
    *(uint64_t *)(frame + 0x27c) = 0xef4;  /* 0x100d53db0 */
    *(uint64_t *)(frame + 0x270) = 0x101d9f420;  /* 0x100d53db4 */
    *(uint64_t *)(frame + 0x26c) = 0xef5;  /* 0x100d53dc4 */
    *(uint64_t *)(frame + 0x260) = 0x101db3718;  /* 0x100d53dc8 */
    *(uint64_t *)(frame + 0x250) = 0x101db3728;  /* 0x100d53ddc */
    *(uint64_t *)(frame + 0x240) = 0x101db3738;  /* 0x100d53de0 */
    *(uint64_t *)(frame + 0x230) = 0x101db3748;  /* 0x100d53dec */
    *(uint64_t *)(frame + 0x220) = 0x101d9f420;  /* 0x100d53df0 */
    *(uint64_t *)(frame + 0x21c) = 0xefb;  /* 0x100d53df8 */
    *(uint64_t *)(frame + 0x210) = 0x101d9f420;  /* 0x100d53dfc */
    *(uint64_t *)(frame + 0x20c) = 0xefb;  /* 0x100d53e00 */
    *(uint64_t *)(frame + 0x200) = 0x101db3758;  /* 0x100d53e0c */
    *(uint64_t *)(frame + 0x1f0) = 0x101d9f420;  /* 0x100d53e10 */
    *(uint64_t *)(frame + 0x1ec) = 0xf00;  /* 0x100d53e18 */
    *(uint64_t *)(frame + 0x1e0) = 0x101db3768;  /* 0x100d53e24 */
    *(uint64_t *)(frame + 0x1d0) = 0x101d9f420;  /* 0x100d53e28 */
    *(uint64_t *)(frame + 0x1cc) = 0xf00;  /* 0x100d53e2c */
    *(uint64_t *)(frame + 0x1c0) = 0x101db3778;  /* 0x100d53e38 */
    *(uint64_t *)(frame + 0x1b0) = 0x101db3788;  /* 0x100d53e44 */
    *(uint64_t *)(frame + 0x1a0) = 0x101d9f420;  /* 0x100d53e48 */
    *(uint64_t *)(frame + 0x19c) = 0xf03;  /* 0x100d53e50 */
    *(uint64_t *)(frame + 0x190) = 0x101db3798;  /* 0x100d53e5c */
    *(uint64_t *)(frame + 0x180) = 0x101db37a8;  /* 0x100d53e68 */
    *(uint64_t *)(frame + 0x170) = 0x101db37b8;  /* 0x100d53e74 */
    *(uint64_t *)(frame + 0x160) = 0x101db37c8;  /* 0x100d53e80 */
    *(uint64_t *)(frame + 0x150) = 0x101db37d8;  /* 0x100d53e8c */
    *(uint64_t *)(frame + 0x140) = 0x101db37e8;  /* 0x100d53e98 */
    *(uint64_t *)(frame + 0x130) = 0x101d9f420;  /* 0x100d53e9c */
    *(uint64_t *)(frame + 0x12c) = 0xf0a;  /* 0x100d53ea4 */
    *(uint64_t *)(frame + 0x120) = 0x101db37f8;  /* 0x100d53eb0 */
    *(uint64_t *)(frame + 0x110) = 0x101db3808;  /* 0x100d53ebc */
    *(uint64_t *)(frame + 0x100) = 0x101d9f420;  /* 0x100d53ec0 */
    *(uint64_t *)(frame + 0xfc) = 0xf0d;  /* 0x100d53ec8 */
    *(uint64_t *)(frame + 0xf0) = 0x101db3818;  /* 0x100d53ed4 */
    *(uint64_t *)(frame + 0xe0) = 0x101d9f420;  /* 0x100d53ed8 */
    *(uint64_t *)(frame + 0xdc) = 0xf0f;  /* 0x100d53ee0 */
    *(uint64_t *)(frame + 0xd0) = 0x101db3828;  /* 0x100d53eec */
    *(uint64_t *)(frame + 0xc0) = 0x101db3838;  /* 0x100d53ef8 */
    *(uint64_t *)(frame + 0xb0) = 0x101d9f420;  /* 0x100d53efc */
    *(uint64_t *)(frame + 0xac) = 0xf12;  /* 0x100d53f04 */
    *(uint64_t *)(frame + 0xa0) = 0x101d9f420;  /* 0x100d53f08 */
    *(uint64_t *)(frame + 0x9c) = 0xf13;  /* 0x100d53f10 */
    *(uint64_t *)(frame + 0x90) = 0x101db3848;  /* 0x100d53f1c */
    *(uint64_t *)(frame + 0x80) = 0x101d9f420;  /* 0x100d53f20 */
    *(uint64_t *)(frame + 0x7c) = 0xf15;  /* 0x100d53f28 */
    if (((*(uint32_t *)(0x1020813ec)) == 0x0 ) goto L_100d53f34;  /* 0x100d53f30 */
    goto L_100d541e0;  /* 0x100d53f30 */
    *(uint8_t *)(0x101d952c0) = 0x42;  /* 0x100d53f50 */
    *(uint8_t *)(0x101d952c0 + 0x1) = 0x67;  /* 0x100d53f64 */
    *(uint8_t *)(0x101d952c0 + 0x2) = (0x46 & ~ 0x21) | 0x21;  /* 0x100d53f80 */
    *(uint8_t *)(0x101d952c0 + 0x3) = (0xea & ~ 0x6a) | 0x0 ^ 0xe9;  /* 0x100d53fa4 */
    *(uint8_t *)(0x101d952c0 + 0x4) = 0x7f;  /* 0x100d53fbc */
    *(uint8_t *)(0x101d952c0 + 0x5) = 0x4d;  /* 0x100d53fcc */
    *(uint8_t *)(0x101d952c0 + 0x6) = (0xeb | ~ 0x61) & 0x75;  /* 0x100d53fe8 */
    *(uint8_t *)(0x101d952c0 + 0x7) = 0xf7 & (0x8b | ~ 0xe7);  /* 0x100d54008 */
    *(uint8_t *)(0x101d952c0 + 0x8) = 0xff & (0x82 | ~ 0xf6);  /* 0x100d54028 */
    *(uint8_t *)(0x101d952c0 + 0x9) = (0x3b & ~ 0x52) | 0x40;  /* 0x100d54044 */
    *(uint8_t *)(0x101d952c0 + 0xa) = (0x9a & ~ 0xdf) | 0x45 ^ 0x16;  /* 0x100d54068 */
    *(uint8_t *)(0x101d952c0 + 0xb) = 0xa4;  /* 0x100d54080 */
    *(uint8_t *)(0x101d952c0 + 0xc) = (0xe9 & ~ 0x85) | 0x4;  /* 0x100d54094 */
    *(uint8_t *)(0x101d952c0 + 0xd) = (0x6d & ~ 0x8) | 0x0;  /* 0x100d540b0 */
    *(uint8_t *)(0x101d952c0 + 0xe) = (0x7a & ~ 0x19) | 0x1;  /* 0x100d540cc */
    *(uint8_t *)(0x101d952c0 + 0xf) = 0x74;  /* 0x100d540dc */
    *(uint8_t *)(0x101d952c0 + 0x10) = 0xffffffffffffffc7;  /* 0x100d540f0 */
    *(uint8_t *)(0x101d9528d) = 0x89;  /* 0x100d54118 */
    *(uint8_t *)(0x101d9528d + 0x1) = 0xffffff23;  /* 0x100d54124 */
    *(uint8_t *)(0x101d9528d + 0x2) = 0x42;  /* 0x100d54134 */
    *(uint8_t *)(0x101d9528d + 0x3) = (0x6c & ~ 0x3) | 0x3;  /* 0x100d5414c */
    *(uint8_t *)(0x101d9528d + 0x4) = 0x78;  /* 0x100d5415c */
    *(uint8_t *)(0x101d9528d + 0x5) = 0x5f;  /* 0x100d54174 */
    *(uint8_t *)(0x101d9528d + 0x6) = (0xb1 & ~ 0xd4) | 0x44;  /* 0x100d54190 */
    *(uint8_t *)(0x101d9528d + 0x7) = 0x6c;  /* 0x100d541a0 */
    *(uint8_t *)(0x101d9528d + 0x8) = 0x65;  /* 0x100d541ac */
    *(uint8_t *)(0x101d9528d + 0x9) = 0x63;  /* 0x100d541b8 */
    *(uint8_t *)(0x101d9528d + 0xa) = 0x74;  /* 0x100d541c4 */
    *(uint8_t *)(0x101d9528d + 0xb) = 0xe3;  /* 0x100d541dc */
    *(uint64_t *)(0x1020813ec) = 0x1;  /* 0x100d541e4 */
    *(uint64_t *)(frame + 0x68) = (frame + 0x0) - 0x10;  /* 0x100d541f4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1;  /* 0x100d54218 */
    uint64_t v9_4224 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c8)) ? 1 : 0);  /* 0x100d54224 */
    *(uint64_t *)(frame + 0x40c) = v9_4224;  /* 0x100d54228 */
    *(uint64_t *)(frame + 0x74) = a1;  /* 0x100d54234 */
    goto *(dispatch_101db3618[v9_4224]);  /* table 101db3618, 64 entries; first: 0x100d54240, 0x100d54294, 0x100d54268, 0x100d54478, 0x100d54284, 0x100d5468c ... */  /* 0x100d5423c */
    uint64_t t_4244 = sub_100d69df4(frame + 0x0, a1, a2, a3, a4, a5);  /* 0x100d54244 */
    uint64_t v9_4250 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3cc)) > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) ? 1 : 0);  /* 0x100d54250 */
    *(uint64_t *)(frame + 0x3fc) = v9_4250;  /* 0x100d54254 */
    goto *(dispatch_101db3628[v9_4250]);  /* table 101db3628, 64 entries; first: 0x100d54268, 0x100d54478, 0x100d54284, 0x100d5468c, 0x100d546c8, 0x100d546e4 ... */  /* 0x100d54264 */
    *(uint64_t *)(frame + 0x3ec) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3cc)) == 0x0 ? 1 : 0);  /* 0x100d54270 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3cc)) == 0x0 ) goto L_100d5468c;  /* 0x100d54280 */
    goto L_100d54284;  /* 0x100d54280 */
    uint64_t v8_428c = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3cc)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3cc)) cinc lt;  /* 0x100d5428c */
    goto L_100d54690;  /* 0x100d54290 */
L_100d54294:;
    /* 0x100d54298: ccmp w8, w27, #8, ge */
    *(uint64_t *)(frame + 0x34c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 < 0x1 ? 1 : 0);  /* 0x100d542a0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 < 0x1 ) goto L_100d547d0;  /* 0x100d542b4 */
    goto L_100d542b8;  /* 0x100d542b4 */
    /* 0x100d542c0: umaddl x8, w8, w10, x9 */
    uint64_t v8_42ec = ((a0 == 0x1800 ? (a0 + (a0 ^ 0x800)) - (a0 & 0xfffff7ff) : a0) == 0x1 ? (a0 == 0x1800 ? (a0 + (a0 ^ 0x800)) - (a0 & 0xfffff7ff) : a0) : (a0 == 0x1800 ? (a0 + (a0 ^ 0x800)) - (a0 & 0xfffff7ff) : a0) & 0xffffff3f);  /* 0x100d542ec */
    *(uint64_t *)(frame + 0x33c) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x298)) == 0x0 ? 1 : 0);  /* 0x100d54308 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x298)) == 0x0 ) goto L_100d54364;  /* 0x100d54318 */
    goto L_100d5431c;  /* 0x100d54318 */
    *(uint64_t *)(frame + 0x32c) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x298)) + 0x74)) == 0x1 ? 1 : 0);  /* 0x100d54328 */
    uint64_t v8_4330 = dispatch_table_101db36a8[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x298)) + 0x74)) == 0x1 ? 1 : 0)];  /* 0x100d54330 */
    goto *(v8_4330);  /* unresolved indirect jump */  /* 0x100d54338 */
    uint64_t t_433c = sub_100cfd980(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x298), a1, a2, a3, a4, a5);  /* 0x100d5433c */
    /* ldrsw x8, [x24 + 0x108] (untracked base) */
    *(uint64_t *)(frame + 0x30c) = (x0 < 0x1 ? 1 : 0);  /* 0x100d5434c */
    if ((x0 < 0x1 ) goto L_100d54360;  /* 0x100d5435c */
    goto L_100d54384;  /* 0x100d5435c */
    uint64_t t_4360 = sub_1018065c0(t_433c, a1, a2, a3, a4, a5);  /* 0x100d54360 */
    /* ldrsw x8, [x24 + 0x108] (untracked base) */
    *(uint64_t *)(frame + 0x30c) = (x0 < 0x1 ? 1 : 0);  /* 0x100d54370 */
    if ((x0 < 0x1 ) goto L_100d54360;  /* 0x100d54380 */
    goto L_100d54384;  /* 0x100d54380 */
    /* ldr x9, [x24 + 0x110] (untracked base) */
    uint64_t t_4394 = sub_100d69ea8((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60, a1, a2, a3, a4, a5);  /* 0x100d54394 */
    /* 0x100d54398: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x28) = q0;  /* 0x100d5439c */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x58) = 0;  /* 0x100d543a0 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x48) = q0;  /* 0x100d543a4 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x38) = q0;  /* 0x100d543a8 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x30) = *(uint32_t *)((x0 + x0) + -0x4);  /* 0x100d543ac */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x38) = (v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf);  /* 0x100d543ac */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x5a) = ((*(uint32_t *)((x0 + x0) + -0x4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + -0x40)) ? 1 : 0);  /* 0x100d543bc */
    /* ldr x8, [x24 + 0x130] (untracked base) */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40) = x0;  /* 0x100d543c4 */
    /* ldr x8, [x24 + 0x118] (untracked base) */
    /* [x24 + 0x130] = x0; (untracked base) */  /* 0x100d543cc */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x38) = x0;  /* 0x100d543d0 */
    uint64_t t_43d8 = sub_100dcfa20(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x30), a1, a2, a3, a4, a5);  /* 0x100d543d8 */
    uint64_t v8_43e8 = ((v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf) | 0x800 == (v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf) ^ 0xfffff7ff ? 1 : 0);  /* 0x100d543e8 */
    *(uint64_t *)(frame + 0x2fc) = v8_43e8;  /* 0x100d543ec */
    goto *(dispatch_101db36c8[v8_43e8]);  /* table 101db36c8, 64 entries; first: 0x100d54400, 0x100d54438, 0x100d54458, 0x100d5442c, 0x100d54470, 0x100d54498 ... */  /* 0x100d543fc */
    /* ldrh w8, [x24 + 0x174] (untracked base) */
    /* [x24 + 0x174] = x0 | 0x1; (untracked base) */  /* 0x100d54408 */
    *(uint64_t *)(frame + 0x2dc) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x174)) == 0x0 ? 1 : 0);  /* 0x100d54418 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x174)) == 0x0 ) goto L_100d5442c;  /* 0x100d54428 */
    goto L_100d54458;  /* 0x100d54428 */
    goto L_100d5449c;  /* 0x100d54434 */
L_100d54438:;
    *(uint64_t *)(frame + 0x2dc) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x174)) == 0x0 ? 1 : 0);  /* 0x100d54444 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x174)) == 0x0 ) goto L_100d5442c;  /* 0x100d54454 */
    goto L_100d54458;  /* 0x100d54454 */
    *(uint64_t *)(frame + 0x2cc) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x180);  /* 0x100d5445c */
    goto *(dispatch_101db36e8[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x180)]);  /* table 101db36e8, 64 entries; first: 0x100d54470, 0x100d54498, 0x100d544f8, 0x100d54540, 0x100d5456c, 0x100d54588 ... */  /* 0x100d5446c */
    goto L_100d5449c;  /* 0x100d54474 */
L_100d54478:;
    uint64_t v9_4480 = ((*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3c8)) > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) ? 1 : 0);  /* 0x100d54480 */
    *(uint64_t *)(frame + 0x3ac) = v9_4480;  /* 0x100d54484 */
    goto *(dispatch_101db3658[v9_4480]);  /* table 101db3658, 64 entries; first: 0x100d54710, 0x100d5475c, 0x100d54758, 0x100d5475c, 0x100d54780, 0x100d547ac ... */  /* 0x100d54494 */
L_100d5449c:;
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x54) = ((v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf) == 0x4 ? 0x0 : 0x0);  /* 0x100d544b0 */
    uint64_t t_44bc = sub_100d54c18((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3d8, *(uint32_t *)((x0 + x0) + -0x4), a2, a3, a4, a5);  /* 0x100d544bc */
    *(uint64_t *)(t_44bc + 0x8) = *(uint32_t *)((x0 + x0) + -0x4);  /* 0x100d544cc */
    *(uint64_t *)(t_44bc + 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 - 0xc58);  /* 0x100d544cc */
    *(uint64_t *)(t_44bc + 0x10) = a1;  /* 0x100d544d0 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x28) = t_44bc;  /* 0x100d544d8 */
    *(uint64_t *)(frame + 0x29c) = (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x4)) >> 0x1f;  /* 0x100d544e4 */
    uint64_t v8_44ec = dispatch_table_101db36f8[(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x4)) >> 0x1f];  /* 0x100d544ec */
    goto *(v8_44ec);  /* unresolved indirect jump */  /* 0x100d544f4 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60) = 0;  /* 0x100d544f8 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x10) = *(uint32_t *)(t_44bc + 0x18);  /* 0x100d54500 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x20) = ((*(uint8_t *)(t_44bc + 0x15)) == (*(uint32_t *)(t_44bc + 0x18)) ? 1 : 0);  /* 0x100d54510 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x24) = a2;  /* 0x100d54518 */
    *(uint64_t *)(frame + 0x25c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x174)) == (*(uint32_t *)(t_44bc + 0x18)) ? 1 : 0);  /* 0x100d5452c */
    uint64_t v9_4534 = dispatch_table_101db3718[((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x174)) == (*(uint32_t *)(t_44bc + 0x18)) ? 1 : 0)];  /* 0x100d54534 */
    goto *(v9_4534);  /* unresolved indirect jump */  /* 0x100d5453c */
    uint64_t t_4544 = sub_100d7dc8c(*(uint32_t *)(t_44bc + 0x18), *(uint32_t *)((x0 + x0) + -0x4), a2, a3, a4, a5);  /* 0x100d54544 */
    uint64_t v8_4554 = ((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x8)) == (*(uint32_t *)(t_44bc + 0x18)) ? 1 : 0);  /* 0x100d54554 */
    *(uint64_t *)(frame + 0x28c) = v8_4554;  /* 0x100d54558 */
    goto *(dispatch_101db3708[v8_4554]);  /* table 101db3708, 64 entries; first: 0x100d5456c, 0x100d54588, 0x100d545d0, 0x100d54608, 0x100d54608, 0x100d545f0 ... */  /* 0x100d54568 */
    uint64_t v8_4570 = (*(int32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60)) + (*(int32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60));  /* 0x100d54570 */
    uint64_t t_457c = (uint64_t)_memcpy(t_4544, *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x8), v8_4570 << (*(uint32_t *)(t_44bc + 0x18)));  /* 0x100d5457c */
    uint64_t t_4584 = sub_100d7dea4(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x8), *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x8), v8_4570 << (*(uint32_t *)(t_44bc + 0x18)), a3, a4, a5);  /* 0x100d54584 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60) = 0;  /* 0x100d54588 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x8) = t_4544;  /* 0x100d54588 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x10) = *(uint32_t *)(t_44bc + 0x18);  /* 0x100d54590 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x20) = ((*(uint8_t *)(t_44bc + 0x15)) == (*(uint32_t *)(t_44bc + 0x18)) ? 1 : 0);  /* 0x100d545a0 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x24) = a2;  /* 0x100d545a8 */
    *(uint64_t *)(frame + 0x25c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x174)) == (*(uint32_t *)(t_44bc + 0x18)) ? 1 : 0);  /* 0x100d545bc */
    uint64_t v9_45c4 = dispatch_table_101db3718[((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x174)) == (*(uint32_t *)(t_44bc + 0x18)) ? 1 : 0)];  /* 0x100d545c4 */
    goto *(v9_45c4);  /* unresolved indirect jump */  /* 0x100d545cc */
    uint64_t v9_45d8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x178)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x30)) ? 1 : 0);  /* 0x100d545d8 */
    *(uint64_t *)(frame + 0x24c) = v9_45d8;  /* 0x100d545dc */
    goto *(dispatch_101db3728[v9_45d8]);  /* table 101db3728, 64 entries; first: 0x100d54608, 0x100d545f0, 0x100d54608, 0x100d547d4, 0x100d547f4, 0x100d54b58 ... */  /* 0x100d545ec */
    *(uint64_t *)(frame + 0x23c) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x181);  /* 0x100d545f4 */
    goto *(dispatch_101db3738[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x181)]);  /* table 101db3738, 64 entries; first: 0x100d54608, 0x100d547d4, 0x100d547f4, 0x100d54b58, 0x100d54820, 0x100d54b80 ... */  /* 0x100d54604 */
    uint64_t v8_4610 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x170)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x30)) ? 1 : 0);  /* 0x100d54610 */
    *(uint64_t *)(frame + 0x1dc) = v8_4610;  /* 0x100d54614 */
    goto *(dispatch_101db3768[v8_4610]);  /* table 101db3768, 64 entries; first: 0x100d54628, 0x100d5464c, 0x100d54854, 0x100d548ac, 0x100d548ac, 0x100d548c8 ... */  /* 0x100d54624 */
    *(uint64_t *)(frame + 0x1bc) = ((v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf) == (*(uint32_t *)(t_44bc + 0x18)) ? 1 : 0);  /* 0x100d54638 */
    if (((v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf) == (*(uint32_t *)(t_44bc + 0x18)) ) goto L_100d548ac;  /* 0x100d54648 */
    goto L_100d54854;  /* 0x100d54648 */
    uint64_t v9_4650 = (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x54)) ^ (*(uint32_t *)(t_44bc + 0x18));  /* 0x100d54650 */
    uint64_t v8_4654 = (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x54)) | (*(uint32_t *)(t_44bc + 0x18));  /* 0x100d54654 */
    uint64_t v21_4668 = ((v8_4654 & v9_4650) | (v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf) & (*(uint32_t *)(t_44bc + 0x18)) == (*(uint32_t *)(t_44bc + 0x18)) ? 1 : 0);  /* 0x100d54668 */
    *(uint64_t *)(frame + 0x1bc) = ((v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf) == (*(uint32_t *)(t_44bc + 0x18)) ? 1 : 0);  /* 0x100d54678 */
    if (((v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf) == (*(uint32_t *)(t_44bc + 0x18)) ) goto L_100d548ac;  /* 0x100d54688 */
    goto L_100d54854;  /* 0x100d54688 */
L_100d54690:;
    uint64_t v23_4694 = ((*(uint32_t *)(t_44bc + 0x18)) > (*(uint64_t *)(0x1020f86a0)) + 0x2 + (*(uint32_t *)(t_44bc + 0x18)) ? *(uint32_t *)(t_44bc + 0x18) : (*(uint64_t *)(0x1020f86a0)) + 0x2 + (*(uint32_t *)(t_44bc + 0x18)));  /* 0x100d54694 */
    /* 0x100d5469c: smull x0, w23, w8 */
    uint64_t t_46a0 = sub_100d7dc8c(t_4584, *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x8), v8_4570 << (*(uint32_t *)(t_44bc + 0x18)), a3, a4, a5);  /* 0x100d546a0 */
    *(uint64_t *)(frame + 0x3cc) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3d0)) == (*(uint32_t *)(t_44bc + 0x18)) ? 1 : 0);  /* 0x100d546b4 */
    uint64_t v8_46bc = dispatch_table_101db3648[((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3d0)) == (*(uint32_t *)(t_44bc + 0x18)) ? 1 : 0)];  /* 0x100d546bc */
    goto *(v8_46bc);  /* unresolved indirect jump */  /* 0x100d546c4 */
    uint64_t v2_46d0 = (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3c8)) + (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3c8)) << (*(uint32_t *)(t_44bc + 0x18));  /* 0x100d546d0 */
    uint64_t t_46d8 = (uint64_t)_memcpy(t_46a0, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3d0), v2_46d0);  /* 0x100d546d8 */
    uint64_t t_46e0 = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3d0), *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3d0), v2_46d0, a3, a4, a5);  /* 0x100d546e0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3cc) = v23_4694;  /* 0x100d546e8 */
    *(uint64_t *)(frame + 0x3ac) = ((*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3c8)) > v21_4668 ? 1 : 0);  /* 0x100d546f8 */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3c8)) > v21_4668 ) goto L_100d5475c;  /* 0x100d5470c */
    goto L_100d54710;  /* 0x100d5470c */
L_100d54718:;
    *(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3c8)) madd (*(uint32_t *)(t_44bc + 0x18))) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60);  /* 0x100d54724 */
    *(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3c8)) madd (*(uint32_t *)(t_44bc + 0x18)) + 0x8) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60);  /* 0x100d54724 */
    *(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3c8)) madd (*(uint32_t *)(t_44bc + 0x18)) + 0x40) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40);  /* 0x100d54730 */
    *(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3c8)) madd (*(uint32_t *)(t_44bc + 0x18)) + 0x48) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40);  /* 0x100d54730 */
    *(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3c8)) madd (*(uint32_t *)(t_44bc + 0x18)) + 0x20) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40);  /* 0x100d54734 */
    *(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3c8)) madd (*(uint32_t *)(t_44bc + 0x18)) + 0x28) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40);  /* 0x100d54734 */
    uint64_t v8_4738 = (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3c8)) + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54738 */
    *(uint64_t *)(frame + 0x38c) = (v8_4738 == (*(uint64_t *)(0x1020f86a0)) + 0x2 + (*(uint32_t *)(t_44bc + 0x18)) ? 1 : 0);  /* 0x100d54744 */
    if ((v8_4738 == (*(uint64_t *)(0x1020f86a0)) + 0x2 + (*(uint32_t *)(t_44bc + 0x18)) ) goto L_100d5475c;  /* 0x100d54754 */
    goto L_100d54758;  /* 0x100d54754 */
    goto L_100d54718;  /* 0x100d54758 */
L_100d5475c:;
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3c8) = (*(uint64_t *)(0x1020f86a0)) + 0x2 + (*(uint32_t *)(t_44bc + 0x18));  /* 0x100d5475c */
    uint64_t v8_4768 = ((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x8)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)) ? 1 : 0);  /* 0x100d54768 */
    *(uint64_t *)(frame + 0x37c) = v8_4768;  /* 0x100d5476c */
    goto *(dispatch_101db3678[v8_4768]);  /* table 101db3678, 64 entries; first: 0x100d54780, 0x100d547ac, 0x100d542b8, 0x100d547d0, 0x100d5431c, 0x100d54364 ... */  /* 0x100d5477c */
    uint64_t t_4780 = sub_100d7dea4(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x8), *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3d0), v2_46d0, a3, a4, a5);  /* 0x100d54780 */
    /* 0x100d54790: ccmp w9, w8, #8, ge */
    uint64_t v9_4794 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3c0)) < (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)) ? 1 : 0);  /* 0x100d54794 */
    *(uint64_t *)(frame + 0x34c) = v9_4794;  /* 0x100d54798 */
    goto *(dispatch_101db3688[v9_4794]);  /* table 101db3688, 64 entries; first: 0x100d542b8, 0x100d547d0, 0x100d5431c, 0x100d54364, 0x100d5433c, 0x100d54364 ... */  /* 0x100d547a8 */
    /* 0x100d547b4: ccmp w27, w8, #8, ge */
    uint64_t v9_47b8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3c0)) < (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)) ? 1 : 0);  /* 0x100d547b8 */
    *(uint64_t *)(frame + 0x34c) = v9_47b8;  /* 0x100d547bc */
    goto *(dispatch_101db3688[v9_47b8]);  /* table 101db3688, 64 entries; first: 0x100d542b8, 0x100d547d0, 0x100d5431c, 0x100d54364, 0x100d5433c, 0x100d54364 ... */  /* 0x100d547cc */
    uint64_t t_47d0 = sub_10180683c(t_4780, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3d0), v2_46d0, a3, a4, a5);  /* 0x100d547d0 */
    uint64_t v9_47dc = ((*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x54)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)) ? 1 : 0);  /* 0x100d547dc */
    *(uint64_t *)(frame + 0x22c) = v9_47dc;  /* 0x100d547e0 */
    goto *(dispatch_101db3748[v9_47dc]);  /* table 101db3748, 64 entries; first: 0x100d547f4, 0x100d54b58, 0x100d54820, 0x100d54b80, 0x100d54628, 0x100d5464c ... */  /* 0x100d547f0 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x5b) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40);  /* 0x100d547f8 */
    /* 0x100d547fc: fmov x10, d0 */
    uint64_t v9_4808 = (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)) & (0x101db3748 == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)) ? 1 : 0);  /* 0x100d54808 */
    *(uint64_t *)(frame + 0x1fc) = v9_4808;  /* 0x100d5480c */
    goto *(dispatch_101db3758[v9_4808]);  /* table 101db3758, 64 entries; first: 0x100d54820, 0x100d54b80, 0x100d54628, 0x100d5464c, 0x100d54854, 0x100d548ac ... */  /* 0x100d5481c */
    uint64_t v8_4820 = (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x54)) & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54820 */
    uint64_t v9_4824 = (v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf) & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54824 */
    uint64_t v21_4830 = ((v8_4820 | v9_4824) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)) ? 1 : 0);  /* 0x100d54830 */
    uint64_t v27_4834 = (*(uint64_t *)(0x1020f86a0)) + 0x2 + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54834 */
    uint64_t v8_483c = ((v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)) ? 1 : 0);  /* 0x100d5483c */
    *(uint64_t *)(frame + 0x1bc) = v8_483c;  /* 0x100d54840 */
    goto *(dispatch_101db3778[v8_483c]);  /* table 101db3778, 64 entries; first: 0x100d54854, 0x100d548ac, 0x100d548ac, 0x100d548c8, 0x100d54acc, 0x100d548f4 ... */  /* 0x100d54850 */
    uint64_t t_485c = sub_100de3000(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40) + 0x101d95000, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x3d0), v2_46d0, a3, a4, a5);  /* 0x100d5485c */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x50) = t_485c;  /* 0x100d54868 */
    uint64_t t_4874 = sub_100d54d04((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60, x24, v2_46d0, a3, a4, a5);  /* 0x100d54874 */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40);  /* 0x100d5487c */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40);  /* 0x100d5487c */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40);  /* 0x100d54880 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x10) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40);  /* 0x100d54880 */
    uint64_t t_4894 = sub_100d52760((frame + 0x0) - 0x10, x24, t_485c, (v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf), a4, a5);  /* 0x100d54894 */
    *(uint64_t *)(frame + 0x1ac) = t_4894;  /* 0x100d54898 */
    goto *(dispatch_101db3788[t_4894]);  /* table 101db3788, 64 entries; first: 0x100d548ac, 0x100d548c8, 0x100d54acc, 0x100d548f4, 0x100d5491c, 0x100d54aac ... */  /* 0x100d548a8 */
    *(uint64_t *)(frame + 0x18c) = *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x5a);  /* 0x100d548b4 */
    goto *(dispatch_101db3798[*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x5a)]);  /* table 101db3798, 64 entries; first: 0x100d54acc, 0x100d548f4, 0x100d5491c, 0x100d54aac, 0x100d54940, 0x100d54a90 ... */  /* 0x100d548c4 */
    uint64_t v21_48d8 = ((*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x358)) | v21_4830 != (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)) ? 1 : 0);  /* 0x100d548d8 */
    *(uint64_t *)(frame + 0x18c) = *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x5a);  /* 0x100d548e0 */
    goto *(dispatch_101db3798[*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x5a)]);  /* table 101db3798, 64 entries; first: 0x100d54acc, 0x100d548f4, 0x100d5491c, 0x100d54aac, 0x100d54940, 0x100d54a90 ... */  /* 0x100d548f0 */
    uint64_t v8_48f8 = (v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf) | (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d548f8 */
    uint64_t v8_4904 = ((v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf) + v8_48f8 == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)) ? 1 : 0);  /* 0x100d54904 */
    *(uint64_t *)(frame + 0x17c) = v8_4904;  /* 0x100d54908 */
    goto *(dispatch_101db37a8[v8_4904]);  /* table 101db37a8, 64 entries; first: 0x100d5491c, 0x100d54aac, 0x100d54940, 0x100d54a90, 0x100d54968, 0x100d54964 ... */  /* 0x100d54918 */
    *(uint64_t *)(frame + 0x16c) = (a1 == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)) ? 1 : 0);  /* 0x100d5492c */
    uint64_t v9_4934 = dispatch_table_101db37b8[(a1 == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)) ? 1 : 0)];  /* 0x100d54934 */
    goto *(v9_4934);  /* unresolved indirect jump */  /* 0x100d5493c */
    uint64_t v23_4944 = (*(uint64_t *)(0x1020f86a0)) + 0x2 + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54944 */
    uint64_t v9_4948 = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x354)) & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54948 */
    *(uint64_t *)(frame + 0x15c) = v9_4948;  /* 0x100d5494c */
    uint64_t v8_4954 = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x354)) & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54954 */
    goto *(dispatch_101db37c8[v8_4954]);  /* table 101db37c8, 64 entries; first: 0x100d54968, 0x100d54964, 0x100d54aac, 0x100d54b84, 0x100d54968, 0x100d54964 ... */  /* 0x100d54960 */
    uint64_t t_4970 = sub_100dee640(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40), *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40), *(uint32_t *)(v27_4834), (v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf), a4, a5);  /* 0x100d54970 */
    *(uint64_t *)(frame + 0x11c) = t_4970;  /* 0x100d54974 */
    goto *(dispatch_101db37f8[t_4970]);  /* table 101db37f8, 64 entries; first: 0x100d54aac, 0x100d54988, 0x100d54aac, 0x100d549a4, 0x100d54acc, 0x100d549cc ... */  /* 0x100d54984 */
    *(uint64_t *)(frame + 0x10c) = *(uint8_t *)(v23_4944);  /* 0x100d5498c */
    goto *(dispatch_101db3808[*(uint8_t *)(v23_4944)]);  /* table 101db3808, 64 entries; first: 0x100d54aac, 0x100d549a4, 0x100d54acc, 0x100d549cc, 0x100d54aec, 0x100d549fc ... */  /* 0x100d549a0 */
    uint64_t t_49a8 = sub_100d52f9c(v27_4834, *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40), *(uint32_t *)(v27_4834), (v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf), a4, a5);  /* 0x100d549a8 */
    uint64_t v8_49b4 = ((v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)) ? 1 : 0);  /* 0x100d549b4 */
    *(uint64_t *)(frame + 0xec) = v8_49b4;  /* 0x100d549b8 */
    goto *(dispatch_101db3818[v8_49b4]);  /* table 101db3818, 64 entries; first: 0x100d54acc, 0x100d549cc, 0x100d54aec, 0x100d549fc, 0x100d54a1c, 0x100d54a58 ... */  /* 0x100d549c8 */
    uint64_t t_49d4 = sub_100dd1028(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40), *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40), *(uint32_t *)(v27_4834), (v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf), a4, a5);  /* 0x100d549d4 */
    uint64_t v8_49e0 = (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)) & (t_49d4 ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)));  /* 0x100d549e0 */
    *(uint64_t *)(frame + 0xcc) = v8_49e0 | t_49d4;  /* 0x100d549e8 */
    goto *(dispatch_101db3828[v8_49e0 | t_49d4]);  /* table 101db3828, 64 entries; first: 0x100d54aec, 0x100d549fc, 0x100d54a1c, 0x100d54a58, 0x100d54b24, 0x100d54b34 ... */  /* 0x100d549f8 */
    uint64_t t_4a04 = sub_100d54e08((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60, t_49d4, *(uint32_t *)(v27_4834), (v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf), a4, a5);  /* 0x100d54a04 */
    *(uint64_t *)(frame + 0xbc) = t_49d4;  /* 0x100d54a08 */
    goto *(dispatch_101db3838[t_49d4]);  /* table 101db3838, 64 entries; first: 0x100d54a1c, 0x100d54a58, 0x100d54b24, 0x100d54b34, 0x100d54bfc, 0x100d54c00 ... */  /* 0x100d54a18 */
    *(uint64_t *)(t_46a0 + 0x10) = 0;  /* 0x100d54a1c */
    uint64_t v8_4a20 = (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)) - (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54a20 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x58) = v8_4a20;  /* 0x100d54a24 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x48) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40);  /* 0x100d54a2c */
    uint64_t v9_4a34 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x7f4)) ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54a34 */
    uint64_t v8_4a38 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x7f4)) | (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54a38 */
    *(uint64_t *)(frame + 0x8c) = (v8_4a38 == v9_4a34 ? 1 : 0);  /* 0x100d54a44 */
    if ((v8_4a38 == v9_4a34 ) goto L_100d54b34;  /* 0x100d54a54 */
    goto L_100d54b24;  /* 0x100d54a54 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x58) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40);  /* 0x100d54a5c */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x48) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40);  /* 0x100d54a64 */
    uint64_t v9_4a6c = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x7f4)) ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54a6c */
    uint64_t v8_4a70 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x7f4)) | (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54a70 */
    *(uint64_t *)(frame + 0x8c) = (v8_4a70 == v9_4a6c ? 1 : 0);  /* 0x100d54a7c */
    if ((v8_4a70 == v9_4a6c ) goto L_100d54b34;  /* 0x100d54a8c */
    goto L_100d54b24;  /* 0x100d54a8c */
    uint64_t v9_4a90 = (dispatch_table_101db3848[(v8_4a70 == v9_4a6c ? 1 : 0)]) & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54a90 */
    *(uint64_t *)(frame + 0x14c) = v9_4a90;  /* 0x100d54a94 */
    uint64_t v11_4a9c = (dispatch_table_101db3848[(v8_4a70 == v9_4a6c ? 1 : 0)]) & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54a9c */
    goto *(dispatch_101db37d8[v11_4a9c]);  /* table 101db37d8, 64 entries; first: 0x100d54aac, 0x100d54b84, 0x100d54968, 0x100d54964, 0x100d54aac, 0x100d54988 ... */  /* 0x100d54aa8 */
    uint64_t v8_4ab4 = ((v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)) ? 1 : 0);  /* 0x100d54ab4 */
    *(uint64_t *)(frame + 0xec) = v8_4ab4;  /* 0x100d54ab8 */
    goto *(dispatch_101db3818[v8_4ab4]);  /* table 101db3818, 64 entries; first: 0x100d54acc, 0x100d549cc, 0x100d54aec, 0x100d549fc, 0x100d54a1c, 0x100d54a58 ... */  /* 0x100d54ac8 */
    uint64_t v8_4acc = (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)) ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54acc */
    uint64_t v8_4ad4 = (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)) & v8_4acc | (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54ad4 */
    *(uint64_t *)(frame + 0xcc) = v8_4ad4;  /* 0x100d54ad8 */
    goto *(dispatch_101db3828[v8_4ad4]);  /* table 101db3828, 64 entries; first: 0x100d54aec, 0x100d549fc, 0x100d54a1c, 0x100d54a58, 0x100d54b24, 0x100d54b34 ... */  /* 0x100d54ae8 */
    uint64_t v8_4aec = (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)) - (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54aec */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x58) = v8_4aec;  /* 0x100d54af0 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x48) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40);  /* 0x100d54af8 */
    uint64_t v9_4b00 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x7f4)) ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54b00 */
    uint64_t v8_4b04 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2 + 0x7f4)) | (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54b04 */
    *(uint64_t *)(frame + 0x8c) = (v8_4b04 == v9_4b00 ? 1 : 0);  /* 0x100d54b10 */
    if ((v8_4b04 == v9_4b00 ) goto L_100d54b34;  /* 0x100d54b20 */
    goto L_100d54b24;  /* 0x100d54b20 */
    uint64_t t_4b30 = sub_100d54fd4(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40) + 0x101d95000, (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60, *(uint32_t *)(v27_4834), (v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf), a4, a5);  /* 0x100d54b30 */
    return (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60;  /* 0x100d54b54 */
    /* 0x100d54b5c: fmov x10, d0 */
    uint64_t v10_4b64 = (dispatch_table_101db37d8[v11_4a9c] == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40)) ? 1 : 0);  /* 0x100d54b64 */
    *(uint64_t *)(frame + 0x1fc) = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x5b)) & v10_4b64;  /* 0x100d54b6c */
    uint64_t v9_4b74 = dispatch_table_101db3758[(*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x5b)) & v10_4b64];  /* 0x100d54b74 */
    goto *(v9_4b74);  /* unresolved indirect jump */  /* 0x100d54b7c */
    uint64_t t_4b80 = sub_101805da0((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60, (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60, *(uint32_t *)(v27_4834), (v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf), a4, a5);  /* 0x100d54b80 */
    uint64_t v23_4b88 = (*(uint64_t *)(0x1020f86a0)) + 0x2 + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54b88 */
    *(uint64_t *)(frame + 0x13c) = v9_4b74;  /* 0x100d54b8c */
    uint64_t v8_4b94 = (dispatch_table_101db3848[(v8_4b04 == v9_4b00 ? 1 : 0)]) & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54b94 */
    goto *(dispatch_101db37e8[v8_4b94]);  /* table 101db37e8, 64 entries; first: 0x100d54968, 0x100d54964, 0x100d54aac, 0x100d54988, 0x100d54aac, 0x100d549a4 ... */  /* 0x100d54ba0 */
    uint64_t t_4ba4 = sub_1001850e0(t_4b80, (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60, *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40), (v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf), a4, a5);  /* 0x100d54ba4 */
    uint64_t t_4bb0 = sub_100d54bbc((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60, (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60, *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40), (v8_42ec == 0x80 ? v8_42ec : v8_42ec & 0xffffffbf), a4, a5);  /* 0x100d54bb0 */
    __Unwind_Resume(t_4ba4, (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60, *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23c0)) + 0x1 - 0x60 + 0x40));  /* 0x100d54bb8 */
}

// ---- 0x100d54bbc..0x100d54c18 (23 insns) ----
uint64_t sub_100d54bbc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_4bfc;
    uint64_t t_4c14;
L_100d54bbc:;
    *(uint64_t *)(frame + 0x4) = 0x101db3858;  /* 0x100d54bdc */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d54bec */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d54c00;  /* 0x100d54bf8 */
    goto L_100d54bfc;  /* 0x100d54bf8 */
    uint64_t t_4bfc = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d54bfc */
    return a0;  /* 0x100d54c10 */
    uint64_t t_4c14 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d54c14 */
}

// ---- 0x100d54c18..0x100d54e08 (124 insns) ----
uint64_t sub_100d54c18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_4c48;
    uint64_t t_4d00;
    uint64_t v8_4d98;
L_100d54c18:;
    *(uint64_t *)(frame + 0x34) = 0x101db3868;  /* 0x100d54c38 */
    uint64_t t_4c48 = sub_100d83a34(a0 + 0x10, a1, -1, a3, a4, a5);  /* 0x100d54c48 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(t_4c48)) == (-1) ? 1 : 0);  /* 0x100d54c58 */
    *(uint64_t *)(frame + 0x24) = 0x101db3878;  /* 0x100d54c74 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d54c78 */
    *(uint64_t *)(frame + 0x10) = 0xf1d;  /* 0x100d54c80 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d54c84 */
    *(uint64_t *)(frame + 0x0) = 0xf1d;  /* 0x100d54c88 */
    if (((*(uint32_t *)(t_4c48)) == (-1) ) goto L_100d54cd4;  /* 0x100d54c90 */
    goto L_100d54c94;  /* 0x100d54c90 */
    /* 0x100d54c9c: ccmp w9, w8, #4, ge */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(t_4c48)) <= 0x0 ? 1 : 0);  /* 0x100d54ca4 */
    if (((*(uint32_t *)(t_4c48)) <= 0x0 ) goto L_100d54d00;  /* 0x100d54cb4 */
    goto L_100d54cb8;  /* 0x100d54cb4 */
    /* 0x100d54cc0: umaddl x0, w8, w10, x9 */
    return t_4c48;  /* 0x100d54cd0 */
    *(uint64_t *)(t_4c48) = *(uint32_t *)(a0 + 0x20);  /* 0x100d54cd8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d54cfc;  /* 0x100d54cf4 */
L_100d54cf8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d54cf8 */
L_100d54cfc:;
    goto L_100d6ce28;  /* 0x100d54cfc */
L_100d54d00:;
    uint64_t t_4d00 = sub_101806bc4(a0, a1, -1, a3, a4, a5);  /* 0x100d54d00 */
    *(uint64_t *)(frame + 0xb4) = 0x101db3888;  /* 0x100d54d10 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)(t_4d00 + 0x34)) == 0x1000 ? 1 : 0);  /* 0x100d54d2c */
    *(uint64_t *)(frame + 0xa4) = 0x101d9f420;  /* 0x100d54d30 */
    *(uint64_t *)(frame + 0xa0) = 0xf22;  /* 0x100d54d38 */
    *(uint64_t *)(frame + 0x94) = 0x101db3898;  /* 0x100d54d44 */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d54d48 */
    *(uint64_t *)(frame + 0x80) = 0xf21;  /* 0x100d54d50 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d54d54 */
    *(uint64_t *)(frame + 0x70) = 0xf22;  /* 0x100d54d58 */
    if (((*(uint32_t *)(t_4d00 + 0x34)) == 0x1000 ) goto L_100d54d84;  /* 0x100d54d60 */
    goto L_100d54d64;  /* 0x100d54d60 */
    /* 0x100d54d6c: fcmp s2, s0 */
    /* 0x100d54d70: fcsel s2, s2, s0, ge */
    /* 0x100d54d78: fcmp s3, s1 */
    /* 0x100d54d7c: fcsel s3, s3, s1, ge */
    goto L_100d54e00;  /* 0x100d54d80 */
L_100d54d84:;
    uint64_t v8_4d98 = ((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a1 + 0x134) + 0x1020f8000)) + 0x2298)) == (*(uint32_t *)(a1 + 0x134)) ? 1 : 0);  /* 0x100d54d98 */
    *(uint64_t *)(frame + 0x90) = v8_4d98;  /* 0x100d54d9c */
    goto *(dispatch_101db3898[v8_4d98]);  /* table 101db3898, 64 entries; first: 0x100d54db0, 0x100d54dc4, 0x100d54eb0, 0x100d54edc, 0x100d54f08, 0x100d54f38 ... */  /* 0x100d54dac */
    goto L_100d54dd4;  /* 0x100d54dc0 */
L_100d54dc4:;
L_100d54dd4:;
    /* 0x100d54de8: fadd s1, s1, s4 */
    /* 0x100d54dec: fadd s4, s0, s5 */
    /* 0x100d54df0: fcmp s1, s2 */
    /* 0x100d54df4: fcsel s0, s1, s2, mi */
    /* 0x100d54df8: fcmp s4, s3 */
    /* 0x100d54dfc: fcsel s1, s4, s3, mi */
L_100d54e00:;
    return t_4d00;  /* 0x100d54e04 */
}

// ---- 0x100d54e08..0x100d54fd4 (115 insns) ----
uint64_t sub_100d54e08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_4ee0;
    uint64_t t_4f2c;
    uint64_t t_4f34;
    uint64_t t_4f40;
    uint64_t t_4f78;
    uint64_t t_4f80;
L_100d54e08:;
    *(uint64_t *)(frame + 0x84) = 0x101db38a8;  /* 0x100d54e30 */
    *(uint64_t *)(frame + 0x80) = (*(uint32_t *)(a0 + 0x4)) >> 0x1f;  /* 0x100d54e48 */
    *(uint64_t *)(frame + 0x74) = 0x101db38b8;  /* 0x100d54e4c */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d54e58 */
    *(uint64_t *)(frame + 0x60) = 0xf25;  /* 0x100d54e60 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d54e64 */
    *(uint64_t *)(frame + 0x50) = 0xf28;  /* 0x100d54e6c */
    *(uint64_t *)(frame + 0x44) = 0x101db38c8;  /* 0x100d54e78 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d54e7c */
    *(uint64_t *)(frame + 0x30) = 0xf2b;  /* 0x100d54e84 */
    *(uint64_t *)(frame + 0x24) = 0x101db38d8;  /* 0x100d54e90 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d54e94 */
    *(uint64_t *)(frame + 0x10) = 0xf2a;  /* 0x100d54e9c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d54ea0 */
    *(uint64_t *)(frame + 0x0) = 0xf2b;  /* 0x100d54ea4 */
    goto *(dispatch_101db38a8[(*(uint32_t *)(a0 + 0x4)) >> 0x1f]);  /* table 101db38a8, 64 entries; first: 0x100d54eb0, 0x100d54edc, 0x100d54f08, 0x100d54f38, 0x100d54ed0, 0x100d54f3c ... */  /* 0x100d54eac */
    *(uint64_t *)(a0) = 0;  /* 0x100d54eb0 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0 + 0x4)) == 0x0 ? 1 : 0);  /* 0x100d54ebc */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x0 ) goto L_100d54f3c;  /* 0x100d54ecc */
    goto L_100d54ed0;  /* 0x100d54ecc */
    goto L_100d54f94;  /* 0x100d54ed8 */
L_100d54edc:;
    uint64_t t_4ee0 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d54ee0 */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d54ef4 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d54f38;  /* 0x100d54f04 */
    goto L_100d54f08;  /* 0x100d54f04 */
    /* 0x100d54f24: smaddl x2, w8, w10, x9 */
    uint64_t t_4f2c = (uint64_t)_memcpy(t_4ee0, *(uint64_t *)(a0 + 0x8), a2);  /* 0x100d54f2c */
    uint64_t t_4f34 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d54f34 */
    *(uint64_t *)(a0) = 0;  /* 0x100d54f38 */
    *(uint64_t *)(a0 + 0x8) = t_4ee0;  /* 0x100d54f38 */
    uint64_t t_4f40 = sub_100d7dc8c(0xc0, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d54f40 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d54f54 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d54f84;  /* 0x100d54f64 */
    goto L_100d54f68;  /* 0x100d54f64 */
    uint64_t t_4f78 = (uint64_t)_memcpy(t_4f40, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3);  /* 0x100d54f78 */
    uint64_t t_4f80 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100d54f80 */
    *(uint64_t *)(a0 + 0x4) = 0x8;  /* 0x100d54f8c */
L_100d54f94:;
    /* 0x100d54f98: smaddl x8, w8, w9, x21 */
    *(uint64_t *)(*(int32_t *)(a0)) = 0x1;  /* 0x100d54fa0 */
    *(uint8_t *)((*(int32_t *)(a0)) + 0x4) = a1;  /* 0x100d54fa4 */
    *(uint8_t *)((*(int32_t *)(a0)) + 0x5) = 0;  /* 0x100d54fa8 */
    *(uint64_t *)((*(int32_t *)(a0)) + 0x8) = -1;  /* 0x100d54fb0 */
    *(uint64_t *)((*(int32_t *)(a0)) + 0x10) = -1;  /* 0x100d54fb0 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100d54fbc */
    return t_4f80;  /* 0x100d54fd0 */
}

// ---- 0x100d54fd4..0x100d55cec (838 insns) ----
uint64_t sub_100d54fd4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t t_5be4;
    uint64_t t_5c88;
    uint64_t v8_5b70;
L_100d54fd4:;
    *(uint64_t *)(frame + 0xe0) = 0x101db38e8;  /* 0x100d55008 */
    *(uint64_t *)(frame + 0xdc) = ((*(uint32_t *)(0x1020813f0)) == 0x0 ? 1 : 0);  /* 0x100d55020 */
    *(uint64_t *)(frame + 0xcc) = 0xf2d;  /* 0x100d55030 */
    *(uint64_t *)(frame + 0xd0) = 0x101d9f420;  /* 0x100d55044 */
    *(uint64_t *)(frame + 0xc0) = 0x101db38f8;  /* 0x100d55048 */
    *(uint64_t *)(frame + 0xac) = 0xf30;  /* 0x100d55050 */
    *(uint64_t *)(frame + 0xb0) = 0x101d9f420;  /* 0x100d5505c */
    *(uint64_t *)(frame + 0xa0) = 0x101db3908;  /* 0x100d55060 */
    *(uint64_t *)(frame + 0x90) = 0x101db3918;  /* 0x100d5506c */
    *(uint64_t *)(frame + 0x7c) = 0xf33;  /* 0x100d55074 */
    *(uint64_t *)(frame + 0x70) = 0x101db3928;  /* 0x100d55080 */
    *(uint64_t *)(frame + 0x80) = 0x101d9f420;  /* 0x100d5508c */
    *(uint64_t *)(frame + 0x60) = 0x101db3938;  /* 0x100d55090 */
    *(uint64_t *)(frame + 0x50) = 0x101d9f420;  /* 0x100d55094 */
    *(uint64_t *)(frame + 0x4c) = 0xf36;  /* 0x100d550a4 */
    *(uint64_t *)(frame + 0x40) = 0x101db3948;  /* 0x100d550a8 */
    if (((*(uint32_t *)(0x1020813f0)) == 0x0 ) goto L_100d550f8;  /* 0x100d550c0 */
    goto L_100d550c4;  /* 0x100d550c0 */
    *(uint64_t *)(0x1020813f0) = 0x1;  /* 0x100d550c8 */
    /* 0x100d550e0: smaddl x23, w9, w11, x22 */
    *(uint64_t *)(frame + 0xbc) = ((*(int32_t *)(a1)) == 0x0 ? 1 : 0);  /* 0x100d550e4 */
    if (((*(int32_t *)(a1)) == 0x0 ) goto L_100d55ccc;  /* 0x100d550f4 */
    goto L_100d55b7c;  /* 0x100d550f4 */
    *(uint8_t *)(0x101d953b0) = 0x94;  /* 0x100d5511c */
    *(uint8_t *)(0x101d953b0 + 0x1) = 0x73;  /* 0x100d5512c */
    *(uint8_t *)(0x101d953b0 + 0x2) = 0xaa;  /* 0x100d55144 */
    *(uint8_t *)(0x101d953b0 + 0x3) = 0x6666666c;  /* 0x100d55150 */
    *(uint8_t *)(0x101d953b0 + 0x4) = 0x65;  /* 0x100d55160 */
    /* 0x100d5516c: bfxil w10, w11, #0, #1 */
    *(uint8_t *)(0x101d953b0 + 0x5) = 0x62;  /* 0x100d55170 */
    *(uint8_t *)(0x101d953b0 + 0x6) = 0x74;  /* 0x100d55180 */
    *(uint8_t *)(0x101d953b0 + 0x7) = 0x69;  /* 0x100d5518c */
    /* 0x100d5519c: bfxil w11, w10, #0, #2 */
    *(uint8_t *)(0x101d953b0 + 0x8) = 0xfc & ~ 0x6c;  /* 0x100d551a4 */
    *(uint8_t *)(0x101d953b0 + 0x9) = (0x8c & ~ 0xe2) | 0x62;  /* 0x100d551c0 */
    *(uint8_t *)(0x101d953b0 + 0xa) = (0xba & ~ 0xe7) | 0x45;  /* 0x100d551dc */
    *(uint8_t *)(0x101d953b0 + 0xb) = (0x43 & ~ 0x63) | 0x20;  /* 0x100d551f8 */
    *(uint8_t *)(0x101d953b0 + 0xc) = 0x35;  /* 0x100d55210 */
    *(uint8_t *)(0x101d953b0 + 0xd) = (0x8b & ~ 0xf8) | 0x70;  /* 0x100d5522c */
    *(uint8_t *)(0x101d953b0 + 0xe) = 0xd7 & (0xe8 | ~ 0xd2);  /* 0x100d5524c */
    *(uint8_t *)(0x101d953b0 + 0xf) = 0xef;  /* 0x100d55268 */
    *(uint8_t *)(0x101d953b0 + 0x10) = (0xd2 & ~ 0x80) | 0x0;  /* 0x100d55284 */
    *(uint8_t *)(0x101d953b0 + 0x11) = 0x65;  /* 0x100d55294 */
    *(uint8_t *)(0x101d953b0 + 0x12) = 0x71;  /* 0x100d552a4 */
    *(uint8_t *)(0x101d953b0 + 0x13) = 0x75;  /* 0x100d552b4 */
    *(uint8_t *)(0x101d953b0 + 0x14) = 0xfffffffffffffff7;  /* 0x100d552c8 */
    *(uint8_t *)(0x101d953b0 + 0x15) = 0x73;  /* 0x100d552d8 */
    *(uint8_t *)(0x101d953b0 + 0x16) = (0xa6 & ~ 0xd2) | 0x50;  /* 0x100d552f4 */
    *(uint8_t *)(0x101d953b0 + 0x17) = 0x3a;  /* 0x100d55300 */
    *(uint8_t *)(0x101d953b0 + 0x18) = 0x20;  /* 0x100d55310 */
    *(uint8_t *)(0x101d953b0 + 0x19) = 0x53;  /* 0x100d55328 */
    *(uint8_t *)(0x101d953b0 + 0x1a) = 0x65;  /* 0x100d55338 */
    *(uint8_t *)(0x101d953b0 + 0x1b) = (0x91 & ~ 0xe5) | 0x64;  /* 0x100d55354 */
    *(uint8_t *)(0x101d953b0 + 0x1c) = 0xef & (0xb1 | ~ 0xe3);  /* 0x100d55374 */
    *(uint8_t *)(0x101d953b0 + 0x1d) = 0x61;  /* 0x100d55380 */
    /* 0x100d5538c: bfxil w6, w22, #0, #1 */
    *(uint8_t *)(0x101d953b0 + 0x1e) = 0x6f;  /* 0x100d55390 */
    *(uint8_t *)(0x101d953b0 + 0x1f) = 0x90 | (0xd & ~ 0x95);  /* 0x100d553b0 */
    *(uint8_t *)(0x101d953b0 + 0x20) = 0x7f;  /* 0x100d553c0 */
    *(uint8_t *)(0x101d953b0 + 0x21) = 0x20;  /* 0x100d553d0 */
    *(uint8_t *)(0x101d953b0 + 0x22) = 0x25;  /* 0x100d553e0 */
    *(uint8_t *)(0x101d953b0 + 0x23) = 0xffffff6c;  /* 0x100d553ec */
    *(uint8_t *)(0x101d953b0 + 0x24) = 0x6c;  /* 0x100d553fc */
    *(uint8_t *)(0x101d953b0 + 0x25) = 0x77;  /* 0x100d55410 */
    *(uint8_t *)(0x101d953b0 + 0x26) = 0x2e;  /* 0x100d55420 */
    *(uint8_t *)(0x101d953b0 + 0x27) = 0x2f;  /* 0x100d55438 */
    *(uint8_t *)(0x101d953b0 + 0x28) = 0x25;  /* 0x100d55448 */
    *(uint8_t *)(0x101d953b0 + 0x29) = (0x76 & ~ 0x1a) | 0x8;  /* 0x100d55460 */
    *(uint8_t *)(0x101d953b0 + 0x2a) = (0xcd & ~ 0x44) | 0x0 ^ 0xe5;  /* 0x100d55480 */
    *(uint8_t *)(0x101d953b0 + 0x2b) = 0x65;  /* 0x100d55494 */
    *(uint8_t *)(0x101d953b0 + 0x2c) = 0x20;  /* 0x100d554a4 */
    *(uint8_t *)(0x101d953b0 + 0x2d) = 0x28;  /* 0x100d554b4 */
    *(uint8_t *)(0x101d953b0 + 0x2e) = 0x3d;  /* 0x100d554c8 */
    *(uint8_t *)(0x101d953b0 + 0x2f) = 0x78;  /* 0x100d554d8 */
    /* 0x100d554e8: bfxil w23, w25, #0, #7 */
    *(uint8_t *)(0x101d953b0 + 0x30) = 0x12;  /* 0x100d554f4 */
    *(uint8_t *)(0x101d953b0 + 0x31) = (0x3b | ~ 0xa8) & 0xec;  /* 0x100d55510 */
    *(uint8_t *)(0x101d953b0 + 0x32) = (0x20 & ~ 0x7e) | 0x5e ^ 0x32;  /* 0x100d5552c */
    *(uint8_t *)(0x101d953b0 + 0x33) = (0x8c & ~ 0xd4) | 0x50;  /* 0x100d55540 */
    *(uint8_t *)(0x101d953b0 + 0x34) = 0x2e;  /* 0x100d5554c */
    *(uint8_t *)(0x101d953b0 + 0x35) = 0x2e;  /* 0x100d55558 */
    *(uint8_t *)(0x101d953b0 + 0x36) = 0xdf & (0x64 | ~ 0x54);  /* 0x100d55578 */
    *(uint8_t *)(0x101d953b0 + 0x37) = 0x78;  /* 0x100d55584 */
    *(uint8_t *)(0x101d953b0 + 0x38) = 0xaa;  /* 0x100d555a4 */
    *(uint8_t *)(0x101d953b0 + 0x39) = 0x6c;  /* 0x100d555b4 */
    *(uint8_t *)(0x101d953b0 + 0x3a) = 0x6c;  /* 0x100d555c0 */
    *(uint8_t *)(0x101d953b0 + 0x3b) = 0x58;  /* 0x100d555d0 */
    *(uint8_t *)(0x101d953b0 + 0x3c) = 0xffffff29;  /* 0x100d555dc */
    *(uint8_t *)(0x101d953b0 + 0x3d) = 0x18;  /* 0x100d555f8 */
    *(uint8_t *)(0x101d953b0 + 0x3e) = 0x3d;  /* 0x100d55608 */
    *(uint8_t *)(0x101d953b0 + 0x3f) = 0x35;  /* 0x100d5561c */
    *(uint8_t *)(0x101d953b0 + 0x40) = 0x25;  /* 0x100d5562c */
    *(uint8_t *)(0x101d953b0 + 0x41) = 0x64;  /* 0x100d5563c */
    *(uint8_t *)(0x101d953b0 + 0x42) = 0xdf & (0x7a | ~ 0x5a);  /* 0x100d5565c */
    *(uint8_t *)(0x101d953b0 + 0x43) = 0x28;  /* 0x100d5566c */
    *(uint8_t *)(0x101d953b0 + 0x44) = (0x27 & ~ 0x43) | 0x40;  /* 0x100d55688 */
    *(uint8_t *)(0x101d953b0 + 0x45) = 0x69;  /* 0x100d55694 */
    *(uint8_t *)(0x101d953b0 + 0x46) = 0x99999972;  /* 0x100d556a0 */
    *(uint8_t *)(0x101d953b0 + 0x47) = (0x1d & ~ 0x3d) | 0x20;  /* 0x100d556b8 */
    *(uint8_t *)(0x101d953b0 + 0x48) = 0xffffff25;  /* 0x100d556c4 */
    *(uint8_t *)(0x101d953b0 + 0x49) = 0x76;  /* 0x100d556dc */
    *(uint8_t *)(0x101d953b0 + 0x4a) = (0x96 & ~ 0x82) | 0x0 ^ 0x3d;  /* 0x100d556fc */
    *(uint8_t *)(0x101d953b0 + 0x4b) = 0xffffffffffffffdf;  /* 0x100d55710 */
    *(uint8_t *)(0x101d953b0 + 0x4c) = 0x99999900;  /* 0x100d5571c */
    *(uint8_t *)(0x101d95355) = 0xffffff43;  /* 0x100d55730 */
    *(uint8_t *)(0x101d95355 + 0x1) = (0xb8 & ~ 0xd4) | 0x44;  /* 0x100d5574c */
    *(uint8_t *)(0x101d95355 + 0x2) = 0x65;  /* 0x100d55758 */
    *(uint8_t *)(0x101d95355 + 0x3) = 0xa2;  /* 0x100d55770 */
    /* 0x100d55780: bfxil w3, w5, #0, #7 */
    *(uint8_t *)(0x101d95355 + 0x4) = 0xdddddd5d;  /* 0x100d55788 */
    *(uint8_t *)(0x101d95355 + 0x5) = 0xff & (0xfa | ~ 0xfa);  /* 0x100d557a8 */
    *(uint8_t *)(0x101d95345) = 0x53;  /* 0x100d557c0 */
    *(uint8_t *)(0x101d95345 + 0x1) = 0x65;  /* 0x100d557d0 */
    *(uint8_t *)(0x101d95345 + 0x2) = 0xffffff6c;  /* 0x100d557dc */
    *(uint8_t *)(0x101d95345 + 0x3) = 0x65;  /* 0x100d557e8 */
    *(uint8_t *)(0x101d95345 + 0x4) = 0x63;  /* 0x100d557f8 */
    *(uint8_t *)(0x101d95345 + 0x5) = 0xffffff74;  /* 0x100d55804 */
    *(uint8_t *)(0x101d95345 + 0x6) = 0xffffff41;  /* 0x100d55810 */
    *(uint8_t *)(0x101d95345 + 0x7) = 0x6c;  /* 0x100d55820 */
    *(uint8_t *)(0x101d95345 + 0x8) = 0x6d;  /* 0x100d55838 */
    *(uint8_t *)(0x101d95345 + 0x9) = 0x0;  /* 0x100d55844 */
    *(uint8_t *)(0x101d95310) = 0x5b;  /* 0x100d55860 */
    *(uint8_t *)(0x101d95310 + 0x1) = 0x73;  /* 0x100d5586c */
    *(uint8_t *)(0x101d95310 + 0x2) = 0x65;  /* 0x100d55878 */
    *(uint8_t *)(0x101d95310 + 0x3) = 0x6c;  /* 0x100d55884 */
    *(uint8_t *)(0x101d95310 + 0x4) = (0x89 & ~ 0xec) | 0x64;  /* 0x100d55898 */
    *(uint8_t *)(0x101d95310 + 0x5) = 0x7f;  /* 0x100d558ac */
    *(uint8_t *)(0x101d95310 + 0x6) = 0x74;  /* 0x100d558b8 */
    *(uint8_t *)(0x101d95310 + 0x7) = 0x69;  /* 0x100d558c8 */
    *(uint8_t *)(0x101d95310 + 0x8) = (0xa9 | ~ 0x39) & 0x7f;  /* 0x100d558e4 */
    *(uint8_t *)(0x101d95310 + 0x9) = 0x9b & (0xe5 | ~ 0x8b);  /* 0x100d55900 */
    *(uint8_t *)(0x101d95310 + 0xa) = 0x5d;  /* 0x100d5590c */
    *(uint8_t *)(0x101d95310 + 0xb) = 0x20;  /* 0x100d5591c */
    *(uint8_t *)(0x101d95310 + 0xc) = 0x25;  /* 0x100d5592c */
    *(uint8_t *)(0x101d95310 + 0xd) = 0xc | (0xa2 & ~ 0x2e);  /* 0x100d55948 */
    *(uint8_t *)(0x101d95310 + 0xe) = 0x3a;  /* 0x100d55958 */
    *(uint8_t *)(0x101d95310 + 0xf) = (0x17 & ~ 0x37) | 0x20;  /* 0x100d5596c */
    *(uint8_t *)(0x101d95310 + 0x10) = 0x52;  /* 0x100d5597c */
    *(uint8_t *)(0x101d95310 + 0x11) = 0xffffff65;  /* 0x100d55988 */
    *(uint8_t *)(0x101d95310 + 0x12) = 0x71;  /* 0x100d55994 */
    *(uint8_t *)(0x101d95310 + 0x13) = 0x9a;  /* 0x100d559ac */
    *(uint8_t *)(0x101d95310 + 0x14) = 0x88888865;  /* 0x100d559b8 */
    *(uint8_t *)(0x101d95310 + 0x15) = (0x15 | ~ 0x99) & 0xfb;  /* 0x100d559d4 */
    *(uint8_t *)(0x101d95310 + 0x16) = 0x8a | (0x65 & ~ 0xee);  /* 0x100d559f4 */
    *(uint8_t *)(0x101d95310 + 0x17) = 0x3a;  /* 0x100d55a04 */
    *(uint8_t *)(0x101d95310 + 0x18) = 0x20;  /* 0x100d55a10 */
    *(uint8_t *)(0x101d95310 + 0x19) = 0x53;  /* 0x100d55a20 */
    *(uint8_t *)(0x101d95310 + 0x1a) = (0xba & ~ 0xdf) | 0x45;  /* 0x100d55a34 */
    *(uint8_t *)(0x101d95310 + 0x1b) = 0x74;  /* 0x100d55a48 */
    *(uint8_t *)(0x101d95310 + 0x1c) = 0x11111141;  /* 0x100d55a54 */
    *(uint8_t *)(0x101d95310 + 0x1d) = 0x6c;  /* 0x100d55a60 */
    *(uint8_t *)(0x101d95310 + 0x1e) = 0x6c;  /* 0x100d55a70 */
    *(uint8_t *)(0x101d95310 + 0x1f) = 0x20;  /* 0x100d55a7c */
    *(uint8_t *)(0x101d95310 + 0x20) = 0x3f;  /* 0x100d55a90 */
    *(uint8_t *)(0x101d95310 + 0x21) = 0xcccccc64;  /* 0x100d55a9c */
    *(uint8_t *)(0x101d95310 + 0x22) = (0xbd & ~ 0x9d) | 0x0;  /* 0x100d55ab4 */
    *(uint8_t *)(0x101d95310 + 0x23) = 0xffffffffffffffb9;  /* 0x100d55ac8 */
    *(uint8_t *)(0x101d95310 + 0x24) = 0xffffff3d;  /* 0x100d55ad4 */
    *(uint8_t *)(0x101d95310 + 0x25) = (0x95 & ~ 0xf5) | 0x60 ^ 0x40;  /* 0x100d55af4 */
    *(uint8_t *)(0x101d95310 + 0x26) = (0xa9 & ~ 0x27) | 0x6 ^ 0xab;  /* 0x100d55b10 */
    *(uint8_t *)(0x101d95310 + 0x27) = 0x73;  /* 0x100d55b1c */
    *(uint8_t *)(0x101d95310 + 0x28) = 0x29;  /* 0x100d55b28 */
    *(uint8_t *)(0x101d95310 + 0x29) = 0xa;  /* 0x100d55b38 */
    *(uint8_t *)(0x101d95310 + 0x2a) = 0x0;  /* 0x100d55b44 */
    *(uint64_t *)(*(int32_t *)(a1)) = 0x1;  /* 0x100d55b4c */
    /* 0x100d55b64: smaddl x23, w9, w11, x22 */
    *(uint64_t *)(frame + 0xbc) = ((*(int32_t *)(a1)) == 0x0 ? 1 : 0);  /* 0x100d55b68 */
    uint64_t v8_5b70 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101db38f8[((*(int32_t *)(a1)) == 0x0 ? 1 : 0)])) + ((*(int32_t *)(a1)) == 0x0 ? 1 : 0));  /* 0x100d55b70 */
    goto *(v8_5b70);  /* unresolved indirect jump */  /* 0x100d55b78 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)(0x17 & ~ 0x37)) == 0x1 ? 1 : 0);  /* 0x100d55b94 */
    if (((*(uint32_t *)(0x17 & ~ 0x37)) == 0x1 ) goto L_100d55ba8;  /* 0x100d55ba4 */
    goto L_100d55c28;  /* 0x100d55ba4 */
    *(uint64_t *)(frame + 0x8c) = ((*(uint32_t *)(0x98 + 0x27f4)) == 0x40 ? 1 : 0);  /* 0x100d55bb4 */
    if (((*(uint32_t *)(0x98 + 0x27f4)) == 0x40 ) goto L_100d55cac;  /* 0x100d55bc4 */
    goto L_100d55bc8;  /* 0x100d55bc4 */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x100d55bd4 */
    *(uint64_t *)(frame + 0x8) = *(uint8_t *)((0x17 & ~ 0x37) + 0x4);  /* 0x100d55bd4 */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)((0x17 & ~ 0x37) + 0x4)) != 0x0 ? 0x101d95345 : 0x101d95355);  /* 0x100d55bd8 */
    uint64_t t_5be4 = sub_100d7ccb8(0x101d95310, a1, 0x101d952e0, 0x101d95310, 0x56, 0xa8);  /* 0x100d55be4 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)(0x17 & ~ 0x37)) == 0x2 ? 1 : 0);  /* 0x100d55bf4 */
    if (((*(uint32_t *)(0x17 & ~ 0x37)) == 0x2 ) goto L_100d55c44;  /* 0x100d55c04 */
    goto L_100d55cac;  /* 0x100d55c04 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)(0x17 & ~ 0x37)) == 0x1 ? 1 : 0);  /* 0x100d55c14 */
    if (((*(uint32_t *)(0x17 & ~ 0x37)) == 0x1 ) goto L_100d55ba8;  /* 0x100d55c24 */
    goto L_100d55c28;  /* 0x100d55c24 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)(0x17 & ~ 0x37)) == 0x2 ? 1 : 0);  /* 0x100d55c30 */
    if (((*(uint32_t *)(0x17 & ~ 0x37)) == 0x2 ) goto L_100d55c44;  /* 0x100d55c40 */
    goto L_100d55cac;  /* 0x100d55c40 */
    *(uint64_t *)(frame + 0x5c) = ((*(uint32_t *)(0x98 + 0x27f4)) == 0x40 ? 1 : 0);  /* 0x100d55c50 */
    if (((*(uint32_t *)(0x98 + 0x27f4)) == 0x40 ) goto L_100d55cac;  /* 0x100d55c60 */
    goto L_100d55c64;  /* 0x100d55c60 */
    *(uint64_t *)(frame + 0x28) = *(uint8_t *)((0x17 & ~ 0x37) + 0x4);  /* 0x100d55c70 */
    *(uint64_t *)(frame + 0x30) = *(int8_t *)((0x17 & ~ 0x37) + 0x5);  /* 0x100d55c70 */
    *(uint64_t *)(frame + 0x18) = *(uint64_t *)((0x17 & ~ 0x37) + 0x8);  /* 0x100d55c74 */
    *(uint64_t *)(frame + 0x20) = 0x101db3938;  /* 0x100d55c74 */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)((0x17 & ~ 0x37) + 0x8);  /* 0x100d55c78 */
    *(uint64_t *)(frame + 0x10) = 0x101db3938;  /* 0x100d55c78 */
    uint64_t t_5c88 = sub_100d7ccb8(0x101d953b0, a1, 0x101d952e0, 0x101d95310, 0x56, 0xa8);  /* 0x100d55c88 */
    *(uint64_t *)(frame + 0x3c) = ((0x17 & ~ 0x37) + 0x18 == 0xa2 ? 1 : 0);  /* 0x100d55c98 */
    if (((0x17 & ~ 0x37) + 0x18 == 0xa2 ) goto L_100d55ccc;  /* 0x100d55ca8 */
    goto L_100d55c08;  /* 0x100d55ca8 */
    *(uint64_t *)(frame + 0x3c) = ((0x17 & ~ 0x37) + 0x18 + 0x18 == 0xa2 ? 1 : 0);  /* 0x100d55cb8 */
    if (((0x17 & ~ 0x37) + 0x18 + 0x18 == 0xa2 ) goto L_100d55ccc;  /* 0x100d55cc8 */
    goto L_100d55c08;  /* 0x100d55cc8 */
    return t_5c88;  /* 0x100d55ce8 */
}

// ---- 0x100d55cec..0x100d575e0 (1597 insns) ----
uint64_t sub_100d55cec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x410];
    uint64_t t_6c04;
    uint64_t t_6d00;
    uint64_t t_6dc0;
    uint64_t t_6e84;
    uint64_t t_6f4c;
    uint64_t t_6fe8;
    uint64_t t_7034;
    uint64_t t_703c;
    uint64_t t_7050;
    uint64_t t_721c;
    uint64_t t_7228;
    uint64_t t_7230;
    uint64_t t_7274;
    uint64_t t_72b8;
    uint64_t t_72d8;
    uint64_t t_736c;
    uint64_t t_7384;
    uint64_t t_73bc;
    uint64_t t_7488;
    uint64_t t_74b0;
    uint64_t t_74b4;
    uint64_t t_74b8;
    uint64_t t_74bc;
    uint64_t t_74c0;
    uint64_t t_74c4;
    uint64_t v10_6cb4;
    uint64_t v10_759c;
    uint64_t v12_755c;
    uint64_t v8_6bf0;
    uint64_t v8_6c38;
    uint64_t v8_6ce0;
    uint64_t v8_6d98;
    uint64_t v8_6e64;
    uint64_t v8_72a8;
    uint64_t v8_73a4;
    uint64_t v8_73f0;
    uint64_t v9_6f20;
    uint64_t v9_7144;
    uint64_t v9_73dc;
    uint64_t v9_75a4;
L_100d55cec:;
    *(uint64_t *)(frame + 0x572551a8) = 0x101db3958;  /* 0x100d55d28 */
    *(uint64_t *)(frame + 0x572551a4) = ((*(uint32_t *)(0x1020813f4)) == 0x0 ? 1 : 0);  /* 0x100d55d40 */
    *(uint64_t *)(frame + 0x57255198) = 0x101d9f420;  /* 0x100d55d54 */
    *(uint64_t *)(frame + 0x57255194) = 0xf38;  /* 0x100d55d5c */
    *(uint64_t *)(frame + 0x57255188) = 0x101db3968;  /* 0x100d55d68 */
    *(uint64_t *)(frame + 0x57255178) = 0x101db3978;  /* 0x100d55d74 */
    *(uint64_t *)(frame + 0x57255168) = 0x101db3988;  /* 0x100d55d80 */
    *(uint64_t *)(frame + 0x57255158) = 0x101db3998;  /* 0x100d55d8c */
    *(uint64_t *)(frame + 0x57255148) = 0x101db39a8;  /* 0x100d55d98 */
    *(uint64_t *)(frame + 0x57255138) = 0x101db39b8;  /* 0x100d55da4 */
    *(uint64_t *)(frame + 0x57255128) = 0x101db39c8;  /* 0x100d55db0 */
    *(uint64_t *)(frame + 0x57255118) = 0x101db39d8;  /* 0x100d55dbc */
    *(uint64_t *)(frame + 0x57255108) = 0x101db39e8;  /* 0x100d55dc8 */
    *(uint64_t *)(frame + 0x572550f8) = 0x101db39f8;  /* 0x100d55dd4 */
    *(uint64_t *)(frame + 0x572550e8) = 0x101db3a08;  /* 0x100d55de0 */
    *(uint64_t *)(frame + 0x572550d8) = 0x101db3a18;  /* 0x100d55dec */
    *(uint64_t *)(frame + 0x572550c8) = 0x101db3a28;  /* 0x100d55df8 */
    *(uint64_t *)(frame + 0x572550b8) = 0x101d9f420;  /* 0x100d55dfc */
    *(uint64_t *)(frame + 0x572550b4) = 0xf4a;  /* 0x100d55e04 */
    *(uint64_t *)(frame + 0x572550a8) = 0x101d9f420;  /* 0x100d55e08 */
    *(uint64_t *)(frame + 0x572550a4) = 0xf4b;  /* 0x100d55e10 */
    *(uint64_t *)(frame + 0x57255098) = 0x101db3a38;  /* 0x100d55e1c */
    *(uint64_t *)(frame + 0x57255088) = 0x101db3a48;  /* 0x100d55e28 */
    *(uint64_t *)(frame + 0x57255078) = 0x101db3a58;  /* 0x100d55e34 */
    *(uint64_t *)(frame + 0x57255068) = 0x101d9f420;  /* 0x100d55e38 */
    *(uint64_t *)(frame + 0x57255064) = 0xf4f;  /* 0x100d55e40 */
    *(uint64_t *)(frame + 0x57255058) = 0x101d9f420;  /* 0x100d55e44 */
    *(uint64_t *)(frame + 0x57255054) = 0xf50;  /* 0x100d55e4c */
    *(uint64_t *)(frame + 0x57255048) = 0x101db3a68;  /* 0x100d55e58 */
    *(uint64_t *)(frame + 0x57255038) = 0x101db3a78;  /* 0x100d55e64 */
    *(uint64_t *)(frame + 0x57255028) = 0x101db3a88;  /* 0x100d55e70 */
    *(uint64_t *)(frame + 0x57255018) = 0x101db3a98;  /* 0x100d55e7c */
    *(uint64_t *)(frame + 0x57255008) = 0x101d9f420;  /* 0x100d55e80 */
    *(uint64_t *)(frame + 0x57255004) = 0xf55;  /* 0x100d55e88 */
    *(uint64_t *)(frame + 0x57254ff8) = 0x101db3aa8;  /* 0x100d55e94 */
    *(uint64_t *)(frame + 0x57254fe8) = 0x101db3ab8;  /* 0x100d55ea0 */
    *(uint64_t *)(frame + 0x57254fd8) = 0x101db3ac8;  /* 0x100d55eac */
    *(uint64_t *)(frame + 0x57254fc8) = 0x101d9f420;  /* 0x100d55eb0 */
    *(uint64_t *)(frame + 0x57254fc4) = 0xf59;  /* 0x100d55eb8 */
    *(uint64_t *)(frame + 0x57254fb8) = 0x101d9f420;  /* 0x100d55ebc */
    *(uint64_t *)(frame + 0x57254fb4) = 0xf5a;  /* 0x100d55ec4 */
    *(uint64_t *)(frame + 0x57254fa8) = 0x101d9f420;  /* 0x100d55ec8 */
    *(uint64_t *)(frame + 0x57254fa4) = 0xf5b;  /* 0x100d55ed0 */
    *(uint64_t *)(frame + 0x57254f98) = 0x101db3ad8;  /* 0x100d55edc */
    *(uint64_t *)(frame + 0x57254f88) = 0x101db3ae8;  /* 0x100d55ee8 */
    *(uint64_t *)(frame + 0x57254f78) = 0x101db3af8;  /* 0x100d55ef4 */
    *(uint64_t *)(frame + 0x57254f68) = 0x101db3b08;  /* 0x100d55f00 */
    *(uint64_t *)(frame + 0x57254f58) = 0x101db3b18;  /* 0x100d55f0c */
    *(uint64_t *)(frame + 0x57254f48) = 0x101db3b28;  /* 0x100d55f18 */
    *(uint64_t *)(frame + 0x57254f38) = 0x101db3b38;  /* 0x100d55f24 */
    *(uint64_t *)(frame + 0x57254f28) = 0x101db3b48;  /* 0x100d55f30 */
    *(uint64_t *)(frame + 0x57254f18) = 0x101db3b58;  /* 0x100d55f3c */
    *(uint64_t *)(frame + 0x57254f08) = 0x101db3b68;  /* 0x100d55f48 */
    *(uint64_t *)(frame + 0x57254ef8) = 0x101db3b78;  /* 0x100d55f54 */
    *(uint64_t *)(frame + 0x57254ee8) = 0x101db3b88;  /* 0x100d55f60 */
    *(uint64_t *)(frame + 0x57254ed8) = 0x101db3b98;  /* 0x100d55f6c */
    *(uint64_t *)(frame + 0x57254ec8) = 0x101db3ba8;  /* 0x100d55f78 */
    *(uint64_t *)(frame + 0x57254eb8) = 0x101d9f420;  /* 0x100d55f7c */
    *(uint64_t *)(frame + 0x57254eb4) = 0xf6a;  /* 0x100d55f84 */
    *(uint64_t *)(frame + 0x57254ea8) = 0x101db3bb8;  /* 0x100d55f90 */
    *(uint64_t *)(frame + 0x57254e98) = 0x101db3bc8;  /* 0x100d55f9c */
    *(uint64_t *)(frame + 0x57254e88) = 0x101db3bd8;  /* 0x100d55fa8 */
    *(uint64_t *)(frame + 0x57254e78) = 0x101db3be8;  /* 0x100d55fb4 */
    *(uint64_t *)(frame + 0x57254e68) = 0x101d9f420;  /* 0x100d55fb8 */
    *(uint64_t *)(frame + 0x57254e64) = 0xf6f;  /* 0x100d55fc0 */
    *(uint64_t *)(frame + 0x57254e58) = 0x101db3bf8;  /* 0x100d55fcc */
    *(uint64_t *)(frame + 0x57254e48) = 0x101db3c08;  /* 0x100d55fd8 */
    *(uint64_t *)(frame + 0x57254e38) = 0x101d9f420;  /* 0x100d55fdc */
    *(uint64_t *)(frame + 0x57254e34) = 0xf73;  /* 0x100d55fe4 */
    *(uint64_t *)(frame + 0x57254e28) = 0x101db3c18;  /* 0x100d55ff0 */
    *(uint64_t *)(frame + 0x57254e18) = 0x101d9f420;  /* 0x100d55ff4 */
    *(uint64_t *)(frame + 0x57254e14) = 0xf75;  /* 0x100d55ffc */
    *(uint64_t *)(frame + 0x57254e08) = 0x101db3c28;  /* 0x100d56008 */
    *(uint64_t *)(frame + 0x57254df8) = 0x101db3c38;  /* 0x100d56014 */
    *(uint64_t *)(frame + 0x57254de8) = 0x101d9f420;  /* 0x100d56018 */
    *(uint64_t *)(frame + 0x57254de4) = 0xf79;  /* 0x100d56020 */
    if (((*(uint32_t *)(0x1020813f4)) == 0x0 ) goto L_100d5602c;  /* 0x100d56028 */
    goto L_100d56ba0;  /* 0x100d56028 */
    *(uint8_t *)(0x101d95530) = 0xa4;  /* 0x100d56044 */
    *(uint8_t *)(0x101d95530 + 0x1) = 0x73;  /* 0x100d56050 */
    *(uint8_t *)(0x101d95530 + 0x2) = 0x65;  /* 0x100d5605c */
    *(uint8_t *)(0x101d95530 + 0x3) = 0x10 | (0xab & ~ 0x38);  /* 0x100d5607c */
    *(uint8_t *)(0x101d95530 + 0x4) = 0xffffff65;  /* 0x100d56088 */
    *(uint8_t *)(0x101d95530 + 0x5) = 0x7d;  /* 0x100d560a4 */
    *(uint8_t *)(0x101d95530 + 0x6) = 0x7d;  /* 0x100d560bc */
    *(uint8_t *)(0x101d95530 + 0x7) = 0x5a;  /* 0x100d560d4 */
    *(uint8_t *)(0x101d95530 + 0x8) = 0xffffff6f;  /* 0x100d560e0 */
    *(uint8_t *)(0x101d95530 + 0x9) = 0x6e;  /* 0x100d560f0 */
    *(uint8_t *)(0x101d95530 + 0xa) = 0x5d;  /* 0x100d560fc */
    *(uint8_t *)(0x101d95530 + 0xb) = 0x77777720;  /* 0x100d56108 */
    *(uint8_t *)(0x101d95530 + 0xc) = 0xaa;  /* 0x100d56120 */
    *(uint8_t *)(0x101d95530 + 0xd) = 0x7e;  /* 0x100d56138 */
    *(uint8_t *)(0x101d95530 + 0xe) = 0x64;  /* 0x100d56148 */
    *(uint8_t *)(0x101d95530 + 0xf) = 0x4d;  /* 0x100d56158 */
    *(uint8_t *)(0x101d95530 + 0x10) = 0xfb & (0x84 | ~ 0xf1);  /* 0x100d56178 */
    *(uint8_t *)(0x101d95530 + 0x11) = 0x97 & (0xea | ~ 0x86);  /* 0x100d56198 */
    *(uint8_t *)(0x101d95530 + 0x12) = 0x74;  /* 0x100d561a8 */
    *(uint8_t *)(0x101d95530 + 0x13) = 0x69;  /* 0x100d561b8 */
    *(uint8_t *)(0x101d95530 + 0x14) = 0xffffffffffffffff;  /* 0x100d561cc */
    *(uint8_t *)(0x101d95530 + 0x15) = (0x6 & ~ 0x0) | 0x0 ^ 0x63;  /* 0x100d561ec */
    *(uint8_t *)(0x101d95530 + 0x16) = 0x6e;  /* 0x100d56200 */
    *(uint8_t *)(0x101d95530 + 0x17) = (0x9d & ~ 0x1a) | 0x2 ^ 0xe2;  /* 0x100d56224 */
    *(uint8_t *)(0x101d95530 + 0x18) = 0x63;  /* 0x100d56234 */
    *(uint8_t *)(0x101d95530 + 0x19) = (0x6c & ~ 0x18) | 0x10;  /* 0x100d56250 */
    *(uint8_t *)(0x101d95530 + 0x1a) = 0xffffff3a;  /* 0x100d5625c */
    *(uint8_t *)(0x101d95530 + 0x1b) = 0x20;  /* 0x100d5626c */
    *(uint8_t *)(0x101d95530 + 0x1c) = 0xb1;  /* 0x100d56284 */
    *(uint8_t *)(0x101d95530 + 0x1d) = 0x65;  /* 0x100d56294 */
    *(uint8_t *)(0x101d95530 + 0x1e) = 0xffffff73;  /* 0x100d562a0 */
    *(uint8_t *)(0x101d95530 + 0x1f) = 0x65;  /* 0x100d562ac */
    *(uint8_t *)(0x101d95530 + 0x20) = 0x7c;  /* 0x100d562c4 */
    *(uint8_t *)(0x101d95530 + 0x21) = 0x20;  /* 0x100d562d4 */
    *(uint8_t *)(0x101d95530 + 0x22) = 0x4e;  /* 0x100d562e4 */
    *(uint8_t *)(0x101d95530 + 0x23) = 0x61;  /* 0x100d562f4 */
    *(uint8_t *)(0x101d95530 + 0x24) = 0x76;  /* 0x100d56304 */
    *(uint8_t *)(0x101d95530 + 0x25) = 0x0 | (0xbe & ~ 0x8);  /* 0x100d56324 */
    *(uint8_t *)(0x101d95530 + 0x26) = 0xffffff64;  /* 0x100d56330 */
    *(uint8_t *)(0x101d95530 + 0x27) = (0x29 | ~ 0x9f) & 0xdf;  /* 0x100d56348 */
    *(uint8_t *)(0x101d95530 + 0x28) = 0x74;  /* 0x100d56358 */
    *(uint8_t *)(0x101d95530 + 0x29) = 0x65;  /* 0x100d56364 */
    *(uint8_t *)(0x101d95530 + 0x2a) = 0x82 | (0x70 & ~ 0xe2);  /* 0x100d56380 */
    *(uint8_t *)(0x101d95530 + 0x2b) = 0x2e;  /* 0x100d56390 */
    *(uint8_t *)(0x101d95530 + 0x2c) = 0x4b;  /* 0x100d563a4 */
    *(uint8_t *)(0x101d95530 + 0x2d) = 0x0;  /* 0x100d563b4 */
    *(uint8_t *)(0x101d954c0) = 0x5b;  /* 0x100d563d4 */
    *(uint8_t *)(0x101d954c0 + 0x1) = 0x73;  /* 0x100d563e4 */
    *(uint8_t *)(0x101d954c0 + 0x2) = 0x65;  /* 0x100d563f4 */
    *(uint8_t *)(0x101d954c0 + 0x3) = 0x6e;  /* 0x100d5640c */
    *(uint8_t *)(0x101d954c0 + 0x4) = 0xeeeeee65;  /* 0x100d56418 */
    *(uint8_t *)(0x101d954c0 + 0x5) = 0x63;  /* 0x100d56428 */
    *(uint8_t *)(0x101d954c0 + 0x6) = (0xc4 & ~ 0xb0) | 0x30;  /* 0x100d56444 */
    *(uint8_t *)(0x101d954c0 + 0x7) = 0x69;  /* 0x100d56454 */
    *(uint8_t *)(0x101d954c0 + 0x8) = (0xea & ~ 0x85) | 0x5;  /* 0x100d56468 */
    *(uint8_t *)(0x101d954c0 + 0x9) = 0x6e;  /* 0x100d5647c */
    *(uint8_t *)(0x101d954c0 + 0xa) = (0xe & ~ 0x53) | 0x51;  /* 0x100d56494 */
    *(uint8_t *)(0x101d954c0 + 0xb) = 0x20;  /* 0x100d564a4 */
    *(uint8_t *)(0x101d954c0 + 0xc) = 0x77;  /* 0x100d564bc */
    *(uint8_t *)(0x101d954c0 + 0xd) = (0x19 | ~ 0x88) & 0xee;  /* 0x100d564d8 */
    *(uint8_t *)(0x101d954c0 + 0xe) = 0x64;  /* 0x100d564e8 */
    *(uint8_t *)(0x101d954c0 + 0xf) = 0x4d;  /* 0x100d564f4 */
    *(uint8_t *)(0x101d954c0 + 0x10) = 0x75;  /* 0x100d56504 */
    *(uint8_t *)(0x101d954c0 + 0x11) = 0x6c;  /* 0x100d56510 */
    *(uint8_t *)(0x101d954c0 + 0x12) = 0x74;  /* 0x100d5651c */
    *(uint8_t *)(0x101d954c0 + 0x13) = 0x69;  /* 0x100d56528 */
    *(uint8_t *)(0x101d954c0 + 0x14) = (0x64 & ~ 0x37) | 0x13;  /* 0x100d56544 */
    *(uint8_t *)(0x101d954c0 + 0x15) = 0x65;  /* 0x100d56550 */
    *(uint8_t *)(0x101d954c0 + 0x16) = 0xffffff6c;  /* 0x100d5655c */
    *(uint8_t *)(0x101d954c0 + 0x17) = 0x65;  /* 0x100d5656c */
    *(uint8_t *)(0x101d954c0 + 0x18) = 0x63;  /* 0x100d5657c */
    *(uint8_t *)(0x101d954c0 + 0x19) = 0x7e;  /* 0x100d56590 */
    *(uint8_t *)(0x101d954c0 + 0x1a) = 0xa5;  /* 0x100d565a8 */
    *(uint8_t *)(0x101d954c0 + 0x1b) = 0x20;  /* 0x100d565b8 */
    *(uint8_t *)(0x101d954c0 + 0x1c) = 0xc | (0xa1 & ~ 0xc);  /* 0x100d565d8 */
    *(uint8_t *)(0x101d954c0 + 0x1d) = 0x65;  /* 0x100d565e4 */
    *(uint8_t *)(0x101d954c0 + 0x1e) = 0x73;  /* 0x100d565f4 */
    *(uint8_t *)(0x101d954c0 + 0x1f) = 0xa2;  /* 0x100d56614 */
    *(uint8_t *)(0x101d954c0 + 0x20) = 0x75;  /* 0x100d56628 */
    *(uint8_t *)(0x101d954c0 + 0x21) = 0xdf & (0x73 | ~ 0x53);  /* 0x100d56648 */
    *(uint8_t *)(0x101d954c0 + 0x22) = 0x52;  /* 0x100d56658 */
    *(uint8_t *)(0x101d954c0 + 0x23) = (0xa0 | ~ 0x3e) & 0x7f;  /* 0x100d56670 */
    *(uint8_t *)(0x101d954c0 + 0x24) = 0x6e;  /* 0x100d56680 */
    *(uint8_t *)(0x101d954c0 + 0x25) = 0xe6;  /* 0x100d56698 */
    *(uint8_t *)(0x101d954c0 + 0x26) = (0x78 & ~ 0x1d) | 0x5;  /* 0x100d566b0 */
    *(uint8_t *)(0x101d954c0 + 0x27) = 0x53;  /* 0x100d566bc */
    *(uint8_t *)(0x101d954c0 + 0x28) = 0x7b;  /* 0x100d566d4 */
    *(uint8_t *)(0x101d954c0 + 0x29) = 0x63;  /* 0x100d566e4 */
    *(uint8_t *)(0x101d954c0 + 0x2a) = 0xb6 & (0x5d | ~ 0x14);  /* 0x100d56700 */
    *(uint8_t *)(0x101d954c0 + 0x2b) = 0x85;  /* 0x100d5671c */
    *(uint8_t *)(0x101d954c0 + 0x2c) = 0xffffff65;  /* 0x100d56728 */
    *(uint8_t *)(0x101d954c0 + 0x2d) = 0x6d;  /* 0x100d56738 */
    *(uint8_t *)(0x101d954c0 + 0x2e) = (0x14 | ~ 0xc5) & 0xef;  /* 0x100d5674c */
    *(uint8_t *)(0x101d954c0 + 0x2f) = 0xa;  /* 0x100d5675c */
    *(uint8_t *)(0x101d954c0 + 0x30) = 0xff & (0x21 | ~ 0x21);  /* 0x100d5677c */
    *(uint8_t *)(0x101d95465) = 0x45;  /* 0x100d5679c */
    *(uint8_t *)(0x101d95465 + 0x1) = 0xffffff6e;  /* 0x100d567a8 */
    *(uint8_t *)(0x101d95465 + 0x2) = 0xffffff64;  /* 0x100d567b4 */
    *(uint8_t *)(0x101d95465 + 0x3) = 0x4d;  /* 0x100d567c0 */
    *(uint8_t *)(0x101d95465 + 0x4) = 0x75;  /* 0x100d567d4 */
    *(uint8_t *)(0x101d95465 + 0x5) = 0xbbbbbb6c;  /* 0x100d567e0 */
    *(uint8_t *)(0x101d95465 + 0x6) = (0x8d & ~ 0x5e) | 0x52 ^ 0xa7;  /* 0x100d567fc */
    *(uint8_t *)(0x101d95465 + 0x7) = 0x1e;  /* 0x100d56814 */
    *(uint8_t *)(0x101d95465 + 0x8) = 0x53;  /* 0x100d56820 */
    *(uint8_t *)(0x101d95465 + 0x9) = 0x65;  /* 0x100d56830 */
    *(uint8_t *)(0x101d95465 + 0xa) = 0x6d;  /* 0x100d56844 */
    *(uint8_t *)(0x101d95465 + 0xb) = 0x7f;  /* 0x100d5685c */
    /* 0x100d56868: bfxil w2, w5, #0, #3 */
    *(uint8_t *)(0x101d95465 + 0xc) = 0x64;  /* 0x100d5686c */
    *(uint8_t *)(0x101d95465 + 0xd) = (0x6d & ~ 0xdc) | 0x90 ^ 0xc5;  /* 0x100d56890 */
    *(uint8_t *)(0x101d95465 + 0xe) = 0xaa;  /* 0x100d568ac */
    *(uint8_t *)(0x101d95430) = 0x45;  /* 0x100d568cc */
    *(uint8_t *)(0x101d95430 + 0x1) = (0x70 & ~ 0x1e) | 0xe;  /* 0x100d568e0 */
    *(uint8_t *)(0x101d95430 + 0x2) = 0x6f;  /* 0x100d568f4 */
    *(uint8_t *)(0x101d95430 + 0x3) = 0x4d;  /* 0x100d56900 */
    *(uint8_t *)(0x101d95430 + 0x4) = 0x75;  /* 0x100d56910 */
    *(uint8_t *)(0x101d95430 + 0x5) = 0x6c;  /* 0x100d56920 */
    *(uint8_t *)(0x101d95430 + 0x6) = 0x74;  /* 0x100d56930 */
    *(uint8_t *)(0x101d95430 + 0x7) = 0x69;  /* 0x100d5693c */
    *(uint8_t *)(0x101d95430 + 0x8) = 0x5f;  /* 0x100d56950 */
    *(uint8_t *)(0x101d95430 + 0x9) = 0x75;  /* 0x100d56964 */
    *(uint8_t *)(0x101d95430 + 0xa) = 0x7c;  /* 0x100d56978 */
    *(uint8_t *)(0x101d95430 + 0xb) = 0x65;  /* 0x100d56984 */
    *(uint8_t *)(0x101d95430 + 0xc) = 0x73;  /* 0x100d56998 */
    *(uint8_t *)(0x101d95430 + 0xd) = (0x9 & ~ 0x52) | 0x52 ^ 0x2f;  /* 0x100d569b8 */
    *(uint8_t *)(0x101d95430 + 0xe) = 0x28;  /* 0x100d569c4 */
    *(uint8_t *)(0x101d95430 + 0xf) = 0x6f;  /* 0x100d569d8 */
    *(uint8_t *)(0x101d95430 + 0x10) = 0xde;  /* 0x100d569f0 */
    *(uint8_t *)(0x101d95430 + 0x11) = 0x66;  /* 0x100d56a08 */
    *(uint8_t *)(0x101d95430 + 0x12) = 0x7f;  /* 0x100d56a18 */
    *(uint8_t *)(0x101d95430 + 0x13) = (0xc5 & ~ 0x81) | 0x0 ^ 0x27;  /* 0x100d56a38 */
    *(uint8_t *)(0x101d95430 + 0x14) = 0x77;  /* 0x100d56a50 */
    *(uint8_t *)(0x101d95430 + 0x15) = 0x73;  /* 0x100d56a64 */
    *(uint8_t *)(0x101d95430 + 0x16) = 0x7f;  /* 0x100d56a7c */
    *(uint8_t *)(0x101d95430 + 0x17) = (0x3d | ~ 0xa1) & 0xe3;  /* 0x100d56a94 */
    *(uint8_t *)(0x101d95430 + 0x18) = 0x6f;  /* 0x100d56aac */
    *(uint8_t *)(0x101d95430 + 0x19) = 0x70;  /* 0x100d56abc */
    *(uint8_t *)(0x101d95430 + 0x1a) = 0x9a & (0xe5 | ~ 0x80);  /* 0x100d56ad8 */
    *(uint8_t *)(0x101d95430 + 0x1b) = 0x20;  /* 0x100d56ae8 */
    *(uint8_t *)(0x101d95430 + 0x1c) = 0x6d;  /* 0x100d56af8 */
    /* 0x100d56b08: bfxil w13, w11, #0, #4 */
    *(uint8_t *)(0x101d95430 + 0x1d) = 0xf0 & ~ 0x66;  /* 0x100d56b10 */
    *(uint8_t *)(0x101d95430 + 0x1e) = 0x73;  /* 0x100d56b1c */
    *(uint8_t *)(0x101d95430 + 0x1f) = 0x6d;  /* 0x100d56b2c */
    *(uint8_t *)(0x101d95430 + 0x20) = (0x78 & ~ 0xae) | 0x86 ^ 0xb7;  /* 0x100d56b44 */
    *(uint8_t *)(0x101d95430 + 0x21) = (0xc8 & ~ 0xbc) | 0x34;  /* 0x100d56b5c */
    *(uint8_t *)(0x101d95430 + 0x22) = (0x5a | ~ 0xc6) & 0xe7;  /* 0x100d56b74 */
    *(uint8_t *)(0x101d95430 + 0x23) = 0x68;  /* 0x100d56b80 */
    *(uint8_t *)(0x101d95430 + 0x24) = 0x21;  /* 0x100d56b90 */
    *(uint8_t *)(0x101d95430 + 0x25) = 0x0;  /* 0x100d56b9c */
    *(uint64_t *)(0x1020813f4) = 0x1;  /* 0x100d56ba4 */
    *(uint64_t *)(frame + 0x57255184) = ((*(uint32_t *)(0x5f + 0x30)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1dfc)) ? 1 : 0);  /* 0x100d56be8 */
    uint64_t v8_6bf0 = dispatch_table_101db3968[((*(uint32_t *)(0x5f + 0x30)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1dfc)) ? 1 : 0)];  /* 0x100d56bf0 */
    goto *(v8_6bf0);  /* unresolved indirect jump */  /* 0x100d56bf8 */
    uint64_t t_6c04 = sub_100d8ab40(0x101d95430, 0x101d95430, 0x6d, 0x1a, 0x9 & ~ 0x52, 0xc5);  /* 0x100d56c04 */
    *(uint64_t *)(frame + 0x57255174) = t_6c04;  /* 0x100d56c08 */
    goto *(dispatch_101db3978[t_6c04]);  /* table 101db3978, 64 entries; first: 0x100d56c44, 0x100d56c1c, 0x100d574c4, 0x100d56c44, 0x100d56c64, 0x100d574b0 ... */  /* 0x100d56c18 */
    *(uint64_t *)(frame + 0x57255164) = ((*(uint32_t *)(0x5f + 0x30)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 - 0x5bc)) ? 1 : 0);  /* 0x100d56c30 */
    uint64_t v8_6c38 = dispatch_table_101db3988[((*(uint32_t *)(0x5f + 0x30)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 - 0x5bc)) ? 1 : 0)];  /* 0x100d56c38 */
    goto *(v8_6c38);  /* unresolved indirect jump */  /* 0x100d56c40 */
    *(uint64_t *)(frame + 0x57255154) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) == 0x0 ? 1 : 0);  /* 0x100d56c50 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) == 0x0 ) goto L_100d574b0;  /* 0x100d56c60 */
    goto L_100d56c64;  /* 0x100d56c60 */
    /* ldr x9, [x270] (untracked base) */
    *(uint64_t *)(frame + 0x57255144) = (x0 == (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 - 0xf58)) ? 1 : 0);  /* 0x100d56c78 */
    if ((x0 == (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 - 0xf58)) ) goto L_100d56c8c;  /* 0x100d56c88 */
    goto L_100d574b0;  /* 0x100d56c88 */
    *(uint64_t *)(frame + 0x57255134) = ((*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x8)) > 0x0 ? 1 : 0);  /* 0x100d56c98 */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x8)) > 0x0 ) goto L_100d56cac;  /* 0x100d56ca8 */
    goto L_100d574b4;  /* 0x100d56ca8 */
    uint64_t v10_6cb4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x10)) < (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x8)) ? 1 : 0);  /* 0x100d56cb4 */
    *(uint64_t *)(frame + 0x57255124) = v10_6cb4;  /* 0x100d56cb8 */
    goto *(dispatch_101db39c8[v10_6cb4]);  /* table 101db39c8, 64 entries; first: 0x100d56ccc, 0x100d574b8, 0x100d574b4, 0x100d56cf8, 0x100d56fa8, 0x100d56d34 ... */  /* 0x100d56cc8 */
    /* 0x100d56cd4: smaddl x9, w9, w11, x10 */
    uint64_t v8_6ce0 = ((*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x8)) - 0x60 == (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8)) ? 1 : 0);  /* 0x100d56ce0 */
    *(uint64_t *)(frame + 0x57255114) = v8_6ce0;  /* 0x100d56ce4 */
    goto *(dispatch_101db39d8[v8_6ce0]);  /* table 101db39d8, 64 entries; first: 0x100d574b4, 0x100d56cf8, 0x100d56fa8, 0x100d56d34, 0x100d56d4c, 0x100d56d8c ... */  /* 0x100d56cf4 */
    uint64_t t_6d00 = sub_100d54d04(0x5f, 0x101d95456, 0x6d, 0x1a, 0x9 & ~ 0x52, 0xc5);  /* 0x100d56d00 */
    /* 0x100d56d04: fmov s11, s0 */
    /* 0x100d56d08: fmov s9, s1 */
    /* 0x100d56d0c: fmov s8, s2 */
    /* 0x100d56d10: fmov s10, s3 */
    *(uint64_t *)(frame + 0x57254dd0) = s0;  /* 0x100d56d14 */
    *(uint64_t *)(frame + 0x57254dd8) = s1;  /* 0x100d56d14 */
    *(uint64_t *)(frame + 0x57254dd8) = s2;  /* 0x100d56d18 */
    *(uint64_t *)(frame + 0x57254de0) = s3;  /* 0x100d56d18 */
    *(uint64_t *)(frame + 0x57255104) = *(uint8_t *)(0x5f + 0x5a);  /* 0x100d56d20 */
    goto *(dispatch_101db39e8[*(uint8_t *)(0x5f + 0x5a)]);  /* table 101db39e8, 64 entries; first: 0x100d56fa8, 0x100d56d34, 0x100d56d4c, 0x100d56d8c, 0x100d56dec, 0x100d56d6c ... */  /* 0x100d56d30 */
    *(uint64_t *)(frame + 0x572550f4) = *(uint8_t *)(0x5f + 0x21);  /* 0x100d56d38 */
    goto *(dispatch_101db39f8[*(uint8_t *)(0x5f + 0x21)]);  /* table 101db39f8, 64 entries; first: 0x100d56d4c, 0x100d56d8c, 0x100d56dec, 0x100d56d6c, 0x100d56d8c, 0x100d56dec ... */  /* 0x100d56d48 */
    *(uint64_t *)(frame + 0x572550e4) = ((*(uint8_t *)(0x5f + 0x5d)) == 0x0 ? 1 : 0);  /* 0x100d56d58 */
    if (((*(uint8_t *)(0x5f + 0x5d)) == 0x0 ) goto L_100d56d6c;  /* 0x100d56d68 */
    goto L_100d56dec;  /* 0x100d56d68 */
    *(uint64_t *)(frame + 0x572550d4) = ((*(uint64_t *)(0x5f + 0x10)) == 0x1 ? 1 : 0);  /* 0x100d56d78 */
    if (((*(uint64_t *)(0x5f + 0x10)) == 0x1 ) goto L_100d56dec;  /* 0x100d56d88 */
    goto L_100d56d8c;  /* 0x100d56d88 */
    uint64_t v8_6d98 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x43c)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x43c)) | 0x40;  /* 0x100d56d98 */
    *(uint64_t *)(frame + 0x572550c4) = (v8_6d98 == 0x1 ? 1 : 0);  /* 0x100d56da4 */
    if ((v8_6d98 == 0x1 ) goto L_100d56e0c;  /* 0x100d56db4 */
    goto L_100d56db8;  /* 0x100d56db4 */
    uint64_t t_6dc0 = sub_100d7ccb8(0x101d954c0, 0x101d95456, 0x6d, 0x1a, 0x9 & ~ 0x52, 0xc5);  /* 0x100d56dc0 */
    /* [x27 + 0x18] = -1; (untracked base) */  /* 0x100d56dc8 */
    *(uint64_t *)(frame + 0x57255094) = ((*(uint8_t *)(0x5f + 0x5c)) == 0x0 ? 1 : 0);  /* 0x100d56dd8 */
    if (((*(uint8_t *)(0x5f + 0x5c)) == 0x0 ) goto L_100d56e34;  /* 0x100d56de8 */
    goto L_100d56ec0;  /* 0x100d56de8 */
    *(uint64_t *)(frame + 0x57255094) = ((*(uint8_t *)(0x5f + 0x5c)) == 0x0 ? 1 : 0);  /* 0x100d56df8 */
    if (((*(uint8_t *)(0x5f + 0x5c)) == 0x0 ) goto L_100d56e34;  /* 0x100d56e08 */
    goto L_100d56ec0;  /* 0x100d56e08 */
    /* [x27 + 0x18] = -1; (untracked base) */  /* 0x100d56e10 */
    *(uint64_t *)(frame + 0x57255094) = ((*(uint8_t *)(0x5f + 0x5c)) == 0x0 ? 1 : 0);  /* 0x100d56e20 */
    if (((*(uint8_t *)(0x5f + 0x5c)) == 0x0 ) goto L_100d56e34;  /* 0x100d56e30 */
    goto L_100d56ec0;  /* 0x100d56e30 */
    /* ldr x8, [x27 + 0x20] (untracked base) */
    *(uint64_t *)(frame + 0x57255084) = (x0 == 0x1 ? 1 : 0);  /* 0x100d56e40 */
    if ((x0 == 0x1 ) goto L_100d56ec0;  /* 0x100d56e50 */
    goto L_100d56e54;  /* 0x100d56e50 */
    uint64_t v8_6e64 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x43c)) | 0x40 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x43c)) ^ 0xffffffbf ? 1 : 0);  /* 0x100d56e64 */
    *(uint64_t *)(frame + 0x57255074) = v8_6e64;  /* 0x100d56e68 */
    goto *(dispatch_101db3a58[v8_6e64]);  /* table 101db3a58, 64 entries; first: 0x100d56e7c, 0x100d56f70, 0x100d56ee8, 0x100d56fa8, 0x100d56f08, 0x100d56fa8 ... */  /* 0x100d56e78 */
    uint64_t t_6e84 = sub_100d7ccb8(0x101d95530, 0x101d95456, 0x6d, 0x1a, 0x9 & ~ 0x52, 0xc5);  /* 0x100d56e84 */
    /* [x27 + 0x20] = -1; (untracked base) */  /* 0x100d56e8c */
    /* [x27 + 0x15] = 0xff; (untracked base) */  /* 0x100d56e94 */
    *(uint64_t *)(frame + 0x57255044) = ((*(uint32_t *)(0x5f + 0x34)) | 0xffffff3f == 0x1 ? 1 : 0);  /* 0x100d56eac */
    if (((*(uint32_t *)(0x5f + 0x34)) | 0xffffff3f == 0x1 ) goto L_100d56fa8;  /* 0x100d56ebc */
    goto L_100d56ee8;  /* 0x100d56ebc */
    *(uint64_t *)(frame + 0x57255044) = ((*(uint32_t *)(0x5f + 0x34)) | 0xffffff3f == 0x1 ? 1 : 0);  /* 0x100d56ed4 */
    if (((*(uint32_t *)(0x5f + 0x34)) | 0xffffff3f == 0x1 ) goto L_100d56fa8;  /* 0x100d56ee4 */
    goto L_100d56ee8;  /* 0x100d56ee4 */
    *(uint64_t *)(frame + 0x57255034) = ((*(uint32_t *)(0x5f + 0x50)) == 0x0 ? 1 : 0);  /* 0x100d56ef4 */
    if (((*(uint32_t *)(0x5f + 0x50)) == 0x0 ) goto L_100d56fa8;  /* 0x100d56f04 */
    goto L_100d56f08;  /* 0x100d56f04 */
    *(uint64_t *)(frame + 0x57255024) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) == (*(uint32_t *)(0x5f + 0x50)) ? 1 : 0);  /* 0x100d56f18 */
    uint64_t v9_6f20 = dispatch_table_101db3a88[((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2350)) == (*(uint32_t *)(0x5f + 0x50)) ? 1 : 0)];  /* 0x100d56f20 */
    goto *(v9_6f20);  /* unresolved indirect jump */  /* 0x100d56f28 */
    *(uint64_t *)(frame + 0x57255014) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2354);  /* 0x100d56f34 */
    goto *(dispatch_101db3a98[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2354)]);  /* table 101db3a98, 64 entries; first: 0x100d56fa8, 0x100d56f48, 0x100d5704c, 0x100d56fc8, 0x100d57048, 0x100d56fe4 ... */  /* 0x100d56f44 */
    uint64_t t_6f4c = sub_100d53674(frame + 0x57254dd0, *(uint32_t *)(0x5f + 0x34), 0x6d, 0x1a, 0x9 & ~ 0x52, 0xc5);  /* 0x100d56f4c */
    *(uint64_t *)(frame + 0x57254ff4) = ((*(uint8_t *)(0x5f + 0x59)) == 0x0 ? 1 : 0);  /* 0x100d56f5c */
    if (((*(uint8_t *)(0x5f + 0x59)) == 0x0 ) goto L_100d56fc8;  /* 0x100d56f6c */
    goto L_100d5704c;  /* 0x100d56f6c */
    /* [x27 + 0x20] = -1; (untracked base) */  /* 0x100d56f74 */
    /* [x27 + 0x15] = 0xff; (untracked base) */  /* 0x100d56f7c */
    *(uint64_t *)(frame + 0x57255044) = ((*(uint32_t *)(0x5f + 0x34)) | 0xffffff3f == 0x1 ? 1 : 0);  /* 0x100d56f94 */
    if (((*(uint32_t *)(0x5f + 0x34)) | 0xffffff3f == 0x1 ) goto L_100d56fa8;  /* 0x100d56fa4 */
    goto L_100d56ee8;  /* 0x100d56fa4 */
    *(uint64_t *)(frame + 0x57254ff4) = ((*(uint8_t *)(0x5f + 0x59)) == 0x0 ? 1 : 0);  /* 0x100d56fb4 */
    if (((*(uint8_t *)(0x5f + 0x59)) == 0x0 ) goto L_100d56fc8;  /* 0x100d56fc4 */
    goto L_100d5704c;  /* 0x100d56fc4 */
    *(uint64_t *)(frame + 0x57254fe4) = (*(uint32_t *)(0x5f + 0x4)) >> 0x1f;  /* 0x100d56fd0 */
    goto *(dispatch_101db3ab8[(*(uint32_t *)(0x5f + 0x4)) >> 0x1f]);  /* table 101db3ab8, 64 entries; first: 0x100d57048, 0x100d56fe4, 0x100d57010, 0x100d57040, 0x100d57314, 0x100d57068 ... */  /* 0x100d56fe0 */
    uint64_t t_6fe8 = sub_100d7dc8c(0x0, *(uint32_t *)(0x5f + 0x34), 0x6d, 0x1a, 0x9 & ~ 0x52, 0xc5);  /* 0x100d56fe8 */
    *(uint64_t *)(frame + 0x57254fd4) = ((*(uint64_t *)(0x5f + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d56ffc */
    if (((*(uint64_t *)(0x5f + 0x8)) == 0x0 ) goto L_100d57040;  /* 0x100d5700c */
    goto L_100d57010;  /* 0x100d5700c */
    /* 0x100d5702c: smaddl x2, w8, w10, x9 */
    uint64_t t_7034 = (uint64_t)_memcpy(t_6fe8, *(uint64_t *)(0x5f + 0x8), 0x6d);  /* 0x100d57034 */
    uint64_t t_703c = sub_100d7dea4(*(uint64_t *)(0x5f + 0x8), *(uint64_t *)(0x5f + 0x8), 0x6d, 0x1a, 0x9 & ~ 0x52, 0xc5);  /* 0x100d5703c */
    *(uint64_t *)(0x5f + 0x4) = 0;  /* 0x100d57044 */
    *(uint64_t *)(0x5f) = 0;  /* 0x100d57048 */
    uint64_t t_7050 = sub_100dd5ebc(0x0, *(uint64_t *)(0x5f + 0x8), 0x6d, 0x1a, 0x9 & ~ 0x52, 0xc5);  /* 0x100d57050 */
    *(uint64_t *)(frame + 0x57254f94) = t_7050;  /* 0x100d57054 */
    goto *(dispatch_101db3ad8[t_7050]);  /* table 101db3ad8, 64 entries; first: 0x100d57314, 0x100d57068, 0x100d57094, 0x100d57314, 0x100d57314, 0x100d570c8 ... */  /* 0x100d57064 */
    /* 0x100d57078: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x57254f84) = ((*(uint64_t *)(0x5f + 0x8)) < 0x0 ? 1 : 0);  /* 0x100d57080 */
    if (((*(uint64_t *)(0x5f + 0x8)) < 0x0 ) goto L_100d57314;  /* 0x100d57090 */
    goto L_100d57094;  /* 0x100d57090 */
    /* 0x100d570a0: fcmp s1, s2 */
    /* 0x100d570ac: fcmp s0, s2 */
    *(uint64_t *)(frame + 0x57254f74) = ((*(uint64_t *)(0x5f + 0x8)) >= 0 ? 0 : ((*(uint64_t *)(0x5f + 0x8)) >= 0x0 ? 1 : 0));  /* 0x100d570b4 */
    goto *(dispatch_101db3af8[((*(uint64_t *)(0x5f + 0x8)) >= 0 ? 0 : ((*(uint64_t *)(0x5f + 0x8)) >= 0x0 ? 1 : 0))]);  /* table 101db3af8, 64 entries; first: 0x100d57314, 0x100d570c8, 0x100d57314, 0x100d570e8, 0x100d57114, 0x100d5715c ... */  /* 0x100d570c4 */
    /* 0x100d570cc: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x57254f64) = ((*(uint64_t *)(0x5f + 0x8)) < 0 ? 1 : 0);  /* 0x100d570d4 */
    if (((*(uint64_t *)(0x5f + 0x8)) < 0 ) goto L_100d570e8;  /* 0x100d570e4 */
    goto L_100d57314;  /* 0x100d570e4 */
    *(uint64_t *)(frame + 0x57254f54) = ((*(uint32_t *)(0x5f + 0x34)) + (*(uint32_t *)(0x5f + 0x34)) | 0xd628d22 == 0xd628d22 ? 1 : 0);  /* 0x100d57100 */
    if (((*(uint32_t *)(0x5f + 0x34)) + (*(uint32_t *)(0x5f + 0x34)) | 0xd628d22 == 0xd628d22 ) goto L_100d5715c;  /* 0x100d57110 */
    goto L_100d57114;  /* 0x100d57110 */
    /* 0x100d57114: fcmp s0, s11 */
    *(uint64_t *)(frame + 0x57254f44) = ((*(uint32_t *)(0x5f + 0x34)) + (*(uint32_t *)(0x5f + 0x34)) | 0xd628d22 < 0xd628d22 ? 1 : 0);  /* 0x100d5711c */
    if (((*(uint32_t *)(0x5f + 0x34)) + (*(uint32_t *)(0x5f + 0x34)) | 0xd628d22 < 0xd628d22 ) goto L_100d57314;  /* 0x100d5712c */
    goto L_100d57130;  /* 0x100d5712c */
    /* 0x100d57130: fcmp s1, s9 */
    /* 0x100d57138: fcmp s1, s10 */
    /* 0x100d5713c: fccmp s0, s8, #0, mi */
    uint64_t v9_7144 = ((*(uint32_t *)(0x5f + 0x34)) + (*(uint32_t *)(0x5f + 0x34)) | 0xd628d22 < 0 ? 1 : 0) & ((*(uint32_t *)(0x5f + 0x34)) + (*(uint32_t *)(0x5f + 0x34)) | 0xd628d22 >= 0xd628d22 ? 1 : 0);  /* 0x100d57144 */
    *(uint64_t *)(frame + 0x57254f34) = v9_7144;  /* 0x100d57148 */
    goto *(dispatch_101db3b38[v9_7144]);  /* table 101db3b38, 64 entries; first: 0x100d57314, 0x100d5715c, 0x100d57314, 0x100d57180, 0x100d57314, 0x100d571a4 ... */  /* 0x100d57158 */
    *(uint64_t *)(frame + 0x57254f24) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 - 0xd628d22)) == 0xd628d22 ? 1 : 0);  /* 0x100d5716c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 - 0xd628d22)) == 0xd628d22 ) goto L_100d57180;  /* 0x100d5717c */
    goto L_100d57314;  /* 0x100d5717c */
    *(uint64_t *)(frame + 0x57254f14) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 - 0xd628d22)) == 0xd628d22 ? 1 : 0);  /* 0x100d57190 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 - 0xd628d22)) == 0xd628d22 ) goto L_100d571a4;  /* 0x100d571a0 */
    goto L_100d57314;  /* 0x100d571a0 */
    *(uint64_t *)(frame + 0x57254f04) = ((*(uint32_t *)(0x5f + 0x34)) == 0xd628d22 ? 1 : 0);  /* 0x100d571ac */
    if (((*(uint32_t *)(0x5f + 0x34)) == 0xd628d22 ) goto L_100d57298;  /* 0x100d571bc */
    goto L_100d571c0;  /* 0x100d571bc */
    *(uint64_t *)(frame + 0x57254ef4) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + -0x64);  /* 0x100d571c4 */
    goto *(dispatch_101db3b78[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + -0x64)]);  /* table 101db3b78, 64 entries; first: 0x100d571d8, 0x100d57298, 0x100d571f0, 0x100d57298, 0x100d57298, 0x100d57214 ... */  /* 0x100d571d4 */
    *(uint64_t *)(frame + 0x57254ee4) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + -0x63);  /* 0x100d571dc */
    goto *(dispatch_101db3b88[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + -0x63)]);  /* table 101db3b88, 64 entries; first: 0x100d571f0, 0x100d57298, 0x100d57298, 0x100d57214, 0x100d5725c, 0x100d57298 ... */  /* 0x100d571ec */
    *(uint64_t *)(frame + 0x57254ed4) = ((*(uint16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0xd628d22)) == 0xd628d22 ? 1 : 0);  /* 0x100d57200 */
    if (((*(uint16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0xd628d22)) == 0xd628d22 ) goto L_100d57214;  /* 0x100d57210 */
    goto L_100d57298;  /* 0x100d57210 */
    uint64_t t_721c = sub_100d574c8(*(uint32_t *)(0x5f + 0x50), 0xd628d22, 0x6d, 0x1a, 0x9 & ~ 0x52, 0xc5);  /* 0x100d5721c */
    uint64_t t_7228 = sub_100da30f4(0x101d95456, 0xd628d22, 0x6d, 0x1a, 0x9 & ~ 0x52, 0xc5);  /* 0x100d57228 */
    uint64_t t_7230 = sub_100d9e5ac(*(uint32_t *)(0x5f + 0x50), 0xd628d22, 0x6d, 0x1a, 0x9 & ~ 0x52, 0xc5);  /* 0x100d57230 */
    *(uint64_t *)(frame + 0x57254ec4) = ((*(uint32_t *)(0x5f + 0x34)) | 0xd628d22 == (*(uint32_t *)(0x5f + 0x34)) ^ 0xd628d22 ? 1 : 0);  /* 0x100d57248 */
    if (((*(uint32_t *)(0x5f + 0x34)) | 0xd628d22 == (*(uint32_t *)(0x5f + 0x34)) ^ 0xd628d22 ) goto L_100d57298;  /* 0x100d57258 */
    goto L_100d5725c;  /* 0x100d57258 */
    *(uint64_t *)((frame + 0x57254dd0) - 0x10) = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + (-8920));  /* 0x100d57264 */
    *(uint64_t *)((frame + 0x57254dd0) - 0x10 + 0x8) = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + (-8920));  /* 0x100d57264 */
    uint64_t t_7274 = sub_100df6970(0xd628d22, 0xd628d22, *(uint32_t *)(0x5f + 0x30), (frame + 0x57254dd0) - 0x10, 0x9 & ~ 0x52, 0xc5);  /* 0x100d57274 */
    *(uint64_t *)(frame + 0x57254ea4) = ((*(uint32_t *)(0x5f + 0x34)) == 0xd628d22 ? 1 : 0);  /* 0x100d57284 */
    if (((*(uint32_t *)(0x5f + 0x34)) == 0xd628d22 ) goto L_100d57314;  /* 0x100d57294 */
    goto L_100d572b4;  /* 0x100d57294 */
    *(uint64_t *)(frame + 0x57254ea4) = ((dispatch_table_101db3bb8[((*(uint32_t *)(0x5f + 0x34)) == 0xd628d22 ? 1 : 0)]) == 0xd628d22 ? 1 : 0);  /* 0x100d572a0 */
    uint64_t v8_72a8 = dispatch_table_101db3bb8[((dispatch_table_101db3bb8[((*(uint32_t *)(0x5f + 0x34)) == 0xd628d22 ? 1 : 0)]) == 0xd628d22 ? 1 : 0)];  /* 0x100d572a8 */
    goto *(v8_72a8);  /* unresolved indirect jump */  /* 0x100d572b0 */
    uint64_t t_72b8 = sub_100ded1c0(0xd628d22, 0xd628d22, *(uint32_t *)(0x5f + 0x30), (frame + 0x57254dd0) - 0x10, 0x9 & ~ 0x52, 0xc5);  /* 0x100d572b8 */
    *(uint64_t *)(frame + 0x57254e94) = t_72b8;  /* 0x100d572bc */
    goto *(dispatch_101db3bc8[t_72b8]);  /* table 101db3bc8, 64 entries; first: 0x100d57314, 0x100d572d0, 0x100d572f0, 0x100d57314, 0x100d57314, 0x100d57480 ... */  /* 0x100d572cc */
    /* 0x100d572d0: fmov s0, #-1.00000000 */
    uint64_t t_72d8 = sub_100ded608(0xd628d22, 0xd628d22, *(uint32_t *)(0x5f + 0x30), (frame + 0x57254dd0) - 0x10, 0x9 & ~ 0x52, 0xc5);  /* 0x100d572d8 */
    *(uint64_t *)(frame + 0x57254e84) = t_72d8;  /* 0x100d572dc */
    goto *(dispatch_101db3bd8[t_72d8]);  /* table 101db3bd8, 64 entries; first: 0x100d572f0, 0x100d57314, 0x100d57314, 0x100d57480, 0x100d57338, 0x100d57370 ... */  /* 0x100d572ec */
    *(uint64_t *)(frame + 0x57254e74) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0xd628d22)) == 0xd628d22 ? 1 : 0);  /* 0x100d57300 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0xd628d22)) == 0xd628d22 ) goto L_100d57480;  /* 0x100d57310 */
    goto L_100d57314;  /* 0x100d57310 */
    *(uint64_t *)(frame + 0x57254e54) = ((*(uint32_t *)(0x5f + 0x34)) ^ 0xd628d22 == (*(uint32_t *)(0x5f + 0x34)) ? 1 : 0);  /* 0x100d57324 */
    if (((*(uint32_t *)(0x5f + 0x34)) ^ 0xd628d22 == (*(uint32_t *)(0x5f + 0x34)) ) goto L_100d57370;  /* 0x100d57334 */
    goto L_100d57338;  /* 0x100d57334 */
    *(uint64_t *)(frame + 0x57254e44) = ((*(uint32_t *)(0x5f + 0x34)) ^ 0xd628d22 == (*(uint32_t *)(0x5f + 0x34)) ? 1 : 0);  /* 0x100d57344 */
    if (((*(uint32_t *)(0x5f + 0x34)) ^ 0xd628d22 == (*(uint32_t *)(0x5f + 0x34)) ) goto L_100d574bc;  /* 0x100d57354 */
    goto L_100d57358;  /* 0x100d57354 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0xd628d22;  /* 0x100d57364 */
    uint64_t t_736c = sub_100df4ec4(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), 0xd628d22, *(uint32_t *)(0x5f + 0x30), (frame + 0x57254dd0) - 0x10, 0x9 & ~ 0x52, 0xc5);  /* 0x100d5736c */
    /* 0x100d57378: fcmge v2.2s, v0.2s, v1.2s */
    /* 0x100d5737c: bif v0.8b, v1.8b, v2.8b */
    *(uint64_t *)(0x101d95456 + 0x130) = 0x57255220;  /* 0x100d57380 */
    uint64_t t_7384 = sub_100dd128c(t_736c, 0xd628d22, *(uint32_t *)(0x5f + 0x30), (frame + 0x57254dd0) - 0x10, 0x9 & ~ 0x52, 0xc5);  /* 0x100d57384 */
    *(uint64_t *)(frame + 0x57254e24) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x43c)) | 0x57255220 == 0x57255220 ? 1 : 0);  /* 0x100d5739c */
    uint64_t v8_73a4 = dispatch_table_101db3c18[((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x43c)) | 0x57255220 == 0x57255220 ? 1 : 0)];  /* 0x100d573a4 */
    goto *(v8_73a4);  /* unresolved indirect jump */  /* 0x100d573ac */
    uint64_t t_73bc = sub_100d54fd4(0x158fea220, 0x5f, *(uint32_t *)(0x5f + 0x30), (frame + 0x57254dd0) - 0x10, 0x9 & ~ 0x52, 0xc5);  /* 0x100d573bc */
    *(uint64_t *)(0x5f + 0x30) = 0;  /* 0x100d573c0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x8) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x8)) subs 0x57255220;  /* 0x100d573cc */
    *(uint64_t *)(frame + 0x57254e04) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x43c)) | 0x57255220 > 0x57255220 ? 1 : 0);  /* 0x100d573d4 */
    uint64_t v9_73dc = dispatch_table_101db3c28[((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x43c)) | 0x57255220 > 0x57255220 ? 1 : 0)];  /* 0x100d573dc */
    goto *(v9_73dc);  /* unresolved indirect jump */  /* 0x100d573e4 */
    uint64_t v8_73f0 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x8)) & 0x57255220 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x8)) | 0x57255220;  /* 0x100d573f0 */
    *(uint64_t *)(frame + 0x57254df4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x10)) > v8_73f0 ? 1 : 0);  /* 0x100d57400 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x10)) > v8_73f0 ) goto L_100d57414;  /* 0x100d57410 */
    goto L_100d574c0;  /* 0x100d57410 */
    /* 0x100d5741c: umaddl x8, w8, w10, x9 */
    goto L_100d57450;  /* 0x100d57420 */
L_100d57424:;
    *(uint64_t *)(0x5f + 0x30) = 0;  /* 0x100d57424 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x8) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x8)) subs 0x57255220;  /* 0x100d57430 */
    *(uint64_t *)(frame + 0x57254e04) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x10)) > v8_73f0 ? 1 : 0);  /* 0x100d57438 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8 + 0x10)) > v8_73f0 ) goto L_100d573e8;  /* 0x100d57448 */
    goto L_100d5744c;  /* 0x100d57448 */
L_100d57450:;
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x23b8) = 0x57255220;  /* 0x100d57450 */
    return 0x5f;  /* 0x100d5747c */
    uint64_t t_7488 = sub_100d54e08(0x5f, 0x57255220, *(uint32_t *)(0x5f + 0x30), (frame + 0x57254dd0) - 0x10, 0x9 & ~ 0x52, 0xc5);  /* 0x100d57488 */
    *(uint64_t *)(frame + 0x57254e54) = ((*(uint32_t *)(0x5f + 0x34)) ^ 0x57255220 == (*(uint32_t *)(0x5f + 0x34)) ? 1 : 0);  /* 0x100d5749c */
    if (((*(uint32_t *)(0x5f + 0x34)) ^ 0x57255220 == (*(uint32_t *)(0x5f + 0x34)) ) goto L_100d57370;  /* 0x100d574ac */
    goto L_100d57338;  /* 0x100d574ac */
    uint64_t t_74b0 = sub_101809418(t_7488, 0x57255220, *(uint32_t *)(0x5f + 0x30), (frame + 0x57254dd0) - 0x10, 0x9 & ~ 0x52, 0xc5);  /* 0x100d574b0 */
    uint64_t t_74b4 = sub_101807a1c(t_74b0, 0x57255220, *(uint32_t *)(0x5f + 0x30), (frame + 0x57254dd0) - 0x10, 0x9 & ~ 0x52, 0xc5);  /* 0x100d574b4 */
    uint64_t t_74b8 = sub_1018090b4(t_74b4, 0x57255220, *(uint32_t *)(0x5f + 0x30), (frame + 0x57254dd0) - 0x10, 0x9 & ~ 0x52, 0xc5);  /* 0x100d574b8 */
    uint64_t t_74bc = sub_10180864c(t_74b8, 0x57255220, *(uint32_t *)(0x5f + 0x30), (frame + 0x57254dd0) - 0x10, 0x9 & ~ 0x52, 0xc5);  /* 0x100d574bc */
    uint64_t t_74c0 = sub_101808d10(t_74bc, 0x57255220, *(uint32_t *)(0x5f + 0x30), (frame + 0x57254dd0) - 0x10, 0x9 & ~ 0x52, 0xc5);  /* 0x100d574c0 */
    uint64_t t_74c4 = sub_101806fc0(t_74c0, 0x57255220, *(uint32_t *)(0x5f + 0x30), (frame + 0x57254dd0) - 0x10, 0x9 & ~ 0x52, 0xc5);  /* 0x100d574c4 */
    *(uint64_t *)((*(uint64_t *)(0x15934d220)) + 0x2350) = t_74c4;  /* 0x100d574d8 */
    *(uint8_t *)((*(uint64_t *)(0x15934d220)) + 0x57255220 + 0x355) = 0x57255220;  /* 0x100d574e0 */
    *(uint8_t *)((*(uint64_t *)(0x15934d220)) + 0x57255220 + 0x356) = 0x1;  /* 0x100d574ec */
    *(uint8_t *)((*(uint64_t *)(0x15934d220)) + 0x57255220 + 0x357) = 0x1;  /* 0x100d574f0 */
    *(uint16_t *)(*(uint64_t *)(0x15934d220) + 0x57255220) = *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0x100);  /* 0x100d574fc */
    /* 0x100d5750c: fsub v0.2s, v1.2s, v0.2s */
    *(uint64_t *)(*(uint64_t *)(0x15934d220) + *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0)) = *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0);  /* 0x100d57514 */
    *(uint64_t *)(*(uint64_t *)(0x15934d220) + *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0)) = *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0);  /* 0x100d5751c */
    *(uint64_t *)(*(uint64_t *)(0x15934d220) + *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0)) = 0;  /* 0x100d57524 */
    return t_74c4;  /* 0x100d57528 */
L_100d5752c:;
    *(uint64_t *)((frame + 0x0) + 0x38) = *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x101db3000;  /* 0x100d57538 */
    *(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x1020f8000)) + 0x1e18) = t_74c4;  /* 0x100d57548 */
    *(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x1020f8000)) + 0x1e10) = *(uint32_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x1020f8000)) + 0x1dfc);  /* 0x100d57550 */
    uint64_t v12_755c = ((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x1020f8000)) + 0x23b8)) == (*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0)) ? 1 : 0);  /* 0x100d5755c */
    *(uint64_t *)((frame + 0x0) + 0x34) = v12_755c;  /* 0x100d57564 */
    *(uint64_t *)((frame + 0x0) + 0x28) = *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x101db3000;  /* 0x100d5757c */
    *(uint64_t *)((frame + 0x0) + 0x18) = *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x101d9f000;  /* 0x100d57580 */
    *(uint64_t *)((frame + 0x0) + 0x14) = *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0);  /* 0x100d57588 */
    *(uint64_t *)((frame + 0x0) + 0x8) = *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x101d9f000;  /* 0x100d5758c */
    *(uint64_t *)((frame + 0x0) + 0x4) = *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0);  /* 0x100d57590 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x101db3000) + v12_755c));  /* unresolved indirect jump */  /* 0x100d57598 */
    uint64_t v10_759c = (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x1020f8000)) + 0x1e0c)) | (*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0));  /* 0x100d5759c */
    *(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x1020f8000)) + 0x1e0c) = v10_759c;  /* 0x100d575a0 */
    uint64_t v9_75a4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x1020f8000)) + 0x23b8)) + 0x10);  /* 0x100d575a4 */
    *(uint64_t *)((frame + 0x0) + 0x24) = (v9_75a4 == t_74c4 ? 1 : 0);  /* 0x100d575b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x28)) + (v9_75a4 == t_74c4 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d575c0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0) + 0x1020f8000)) + 0x23b8)) + 0x5d) = *(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0);  /* 0x100d575c8 */
    goto L_100d575d8;  /* 0x100d575cc */
L_100d575d0:;
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0)) + 0x1e0c) = (*(uint64_t *)(frame + 0x28)) | (*(uint32_t *)((*(uint64_t *)(0x15934d220)) + 0xe0));  /* 0x100d575d4 */
L_100d575d8:;
    return t_74c4;  /* 0x100d575dc */
}

// ---- 0x100d575e0..0x100d578ac (179 insns) ----
uint64_t sub_100d575e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_77fc;
    uint64_t t_7848;
    uint64_t t_7850;
    uint64_t v9_77ec;
L_100d575e0:;
    *(uint64_t *)(frame + 0xd4) = 0x101db3c68;  /* 0x100d57618 */
    /* 0x100d57624: ccmp x8, #1, #8, eq */
    *(uint64_t *)(frame + 0xd0) = (a3 < a4 ? 1 : 0) ^ 0x1;  /* 0x100d57630 */
    *(uint64_t *)(frame + 0xc4) = 0x101db3c78;  /* 0x100d57640 */
    *(uint64_t *)(frame + 0xb4) = 0x101db3c88;  /* 0x100d5764c */
    *(uint64_t *)(frame + 0xa4) = 0x101db3c98;  /* 0x100d57658 */
    *(uint64_t *)(frame + 0x94) = 0x101db3ca8;  /* 0x100d57664 */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d57670 */
    *(uint64_t *)(frame + 0x80) = 0xf8b;  /* 0x100d57678 */
    *(uint64_t *)(frame + 0x74) = 0x101db3cb8;  /* 0x100d57684 */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d57688 */
    *(uint64_t *)(frame + 0x60) = 0xf8a;  /* 0x100d57690 */
    *(uint64_t *)(frame + 0x54) = 0x101db3cc8;  /* 0x100d5769c */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d576a0 */
    *(uint64_t *)(frame + 0x40) = 0xf87;  /* 0x100d576a8 */
    *(uint64_t *)(frame + 0x34) = 0x101db3cd8;  /* 0x100d576b4 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d576b8 */
    *(uint64_t *)(frame + 0x20) = 0xf89;  /* 0x100d576c0 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d576c4 */
    *(uint64_t *)(frame + 0x10) = 0xf8a;  /* 0x100d576c8 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d576cc */
    *(uint64_t *)(frame + 0x0) = 0xf8b;  /* 0x100d576d0 */
    goto *(dispatch_101db3c68[(a3 < a4 ? 1 : 0) ^ 0x1]);  /* table 101db3c68, 64 entries; first: 0x100d5776c, 0x100d576dc, 0x100d5776c, 0x100d576fc, 0x100d5776c, 0x100d57728 ... */  /* 0x100d576d8 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(a0 + 0x34)) == 0x4 ? 1 : 0);  /* 0x100d576e8 */
    if (((*(uint32_t *)(a0 + 0x34)) == 0x4 ) goto L_100d576fc;  /* 0x100d576f8 */
    goto L_100d5776c;  /* 0x100d576f8 */
    /* 0x100d57704: smaddl x10, w8, w11, x10 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x18)) == 0x2 ? 1 : 0);  /* 0x100d57714 */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x18)) == 0x2 ) goto L_100d57728;  /* 0x100d57724 */
    goto L_100d5776c;  /* 0x100d57724 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x8)) == (*(uint64_t *)(a0 + 0x48)) ? 1 : 0);  /* 0x100d57738 */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x8)) == (*(uint64_t *)(a0 + 0x48)) ) goto L_100d5774c;  /* 0x100d57748 */
    goto L_100d5776c;  /* 0x100d57748 */
    *(uint64_t *)(frame + 0x90) = ((*(uint8_t *)((*(uint64_t *)(a0 + 0x8)) + -0x14)) == a1 ? 1 : 0);  /* 0x100d57758 */
    if (((*(uint8_t *)((*(uint64_t *)(a0 + 0x8)) + -0x14)) == a1 ) goto L_100d578a4;  /* 0x100d57768 */
    goto L_100d5776c;  /* 0x100d57768 */
    *(uint64_t *)(frame + 0x70) = ((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100d57784 */
    if (((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)) ) goto L_100d577a0;  /* 0x100d57794 */
    goto L_100d57798;  /* 0x100d57794 */
    goto L_100d57860;  /* 0x100d5779c */
L_100d577a0:;
    *(uint64_t *)(frame + 0x50) = ((*(int32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d577ac */
    if (((*(int32_t *)(a0)) == 0x0 ) goto L_100d577d0;  /* 0x100d577bc */
    goto L_100d577c0;  /* 0x100d577bc */
    goto L_100d577d4;  /* 0x100d577cc */
L_100d577d0:;
L_100d577d4:;
    uint64_t v9_77ec = (0x8 > (*(int32_t *)(a0)) + 0x1 ? 0x8 : (*(int32_t *)(a0)) + 0x1) & 0xffffffffffffffe7 * (0x8 > (*(int32_t *)(a0)) + 0x1 ? 0x8 : (*(int32_t *)(a0)) + 0x1) & 0x18;  /* 0x100d577ec */
    /* 0x100d577f8: smaddl x0, w8, w10, x9 */
    uint64_t t_77fc = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100d577fc */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d57810 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d57854;  /* 0x100d57820 */
    goto L_100d57824;  /* 0x100d57820 */
    /* 0x100d57834: smull x9, w9, w10 */
    /* 0x100d57840: smaddl x2, w8, w10, x9 */
    uint64_t t_7848 = (uint64_t)_memcpy(t_77fc, *(uint64_t *)(a0 + 0x8), a2);  /* 0x100d57848 */
    uint64_t t_7850 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d57850 */
    *(uint64_t *)(a0 + 0x4) = (0x8 > (*(int32_t *)(a0)) + 0x1 ? 0x8 : (*(int32_t *)(a0)) + 0x1);  /* 0x100d57858 */
L_100d57860:;
    /* 0x100d57864: smaddl x8, w8, w9, x22 */
    *(uint64_t *)(*(uint32_t *)(a0)) = 0x2;  /* 0x100d5786c */
    *(uint8_t *)((*(uint32_t *)(a0)) + 0x4) = a1;  /* 0x100d57870 */
    *(uint8_t *)((*(uint32_t *)(a0)) + 0x5) = a2;  /* 0x100d57874 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100d57884 */
L_100d57888:;
    return t_7850;  /* 0x100d578a0 */
    *(uint64_t *)((*(int32_t *)(a0)) & 0x18 + -0x8) = a3;  /* 0x100d578a4 */
    goto L_100d57888;  /* 0x100d578a8 */
}

// ---- 0x100d578ac..0x100d5883c (996 insns) ----
uint64_t sub_100d578ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_86a0;
    uint64_t t_86f4;
    uint64_t t_8700;
    uint64_t t_8754;
    uint64_t t_87a8;
    uint64_t t_87d8;
    uint64_t t_87f4;
    uint64_t t_8808;
L_100d578ac:;
    *(uint64_t *)(frame + 0xb0) = 0x101db3ce8;  /* 0x100d578e0 */
    *(uint64_t *)(frame + 0xac) = ((*(uint32_t *)(0x1020813f8)) == 0x0 ? 1 : 0);  /* 0x100d57908 */
    *(uint64_t *)(frame + 0xa0) = 0x101d9f420;  /* 0x100d5790c */
    *(uint64_t *)(frame + 0x9c) = 0xf8d;  /* 0x100d57914 */
    *(uint64_t *)(frame + 0x90) = 0x101db3cf8;  /* 0x100d57920 */
    *(uint64_t *)(frame + 0x80) = 0x101d9f420;  /* 0x100d57924 */
    *(uint64_t *)(frame + 0x7c) = 0xf8f;  /* 0x100d5792c */
    *(uint64_t *)(frame + 0x70) = 0x101db3d08;  /* 0x100d57938 */
    *(uint64_t *)(frame + 0x60) = 0x101d9f420;  /* 0x100d5793c */
    *(uint64_t *)(frame + 0x5c) = 0xf91;  /* 0x100d57944 */
    *(uint64_t *)(frame + 0x50) = 0x101db3d18;  /* 0x100d57950 */
    *(uint64_t *)(frame + 0x40) = 0x101d9f420;  /* 0x100d57954 */
    *(uint64_t *)(frame + 0x3c) = 0xf93;  /* 0x100d5795c */
    *(uint64_t *)(frame + 0x30) = 0x101db3d28;  /* 0x100d57968 */
    *(uint64_t *)(frame + 0x20) = 0x101d9f420;  /* 0x100d5796c */
    *(uint64_t *)(frame + 0x1c) = 0xf95;  /* 0x100d57974 */
    if (((*(uint32_t *)(0x1020813f8)) == 0x0 ) goto L_100d57988;  /* 0x100d57984 */
    goto L_100d58694;  /* 0x100d57984 */
    *(uint8_t *)(0x101d956c0) = 0x4c;  /* 0x100d579a4 */
    *(uint8_t *)(0x101d956c0 + 0x1) = (0xd9 & ~ 0xb2) | 0x22 ^ 0xa;  /* 0x100d579cc */
    *(uint8_t *)(0x101d956c0 + 0x2) = (0x16 & ~ 0x65) | 0x61;  /* 0x100d579e8 */
    *(uint8_t *)(0x101d956c0 + 0x3) = 0x74;  /* 0x100d579f8 */
    *(uint8_t *)(0x101d956c0 + 0x4) = 0x53;  /* 0x100d57a08 */
    *(uint8_t *)(0x101d956c0 + 0x5) = 0x65;  /* 0x100d57a18 */
    *(uint8_t *)(0x101d956c0 + 0x6) = 0x82 | (0x59 & ~ 0xca);  /* 0x100d57a38 */
    *(uint8_t *)(0x101d956c0 + 0x7) = 0x65;  /* 0x100d57a48 */
    *(uint8_t *)(0x101d956c0 + 0x8) = (0x7c & ~ 0x1f) | 0x3;  /* 0x100d57a60 */
    *(uint8_t *)(0x101d956c0 + 0x9) = 0x7c;  /* 0x100d57a78 */
    *(uint8_t *)(0x101d956c0 + 0xa) = 0xffffffffffffffeb;  /* 0x100d57a8c */
    *(uint8_t *)(0x101d956c0 + 0xb) = (0xdc & ~ 0x6e) | 0x22 ^ 0xdddddddd;  /* 0x100d57aac */
    *(uint8_t *)(0x101d956c0 + 0xc) = (0x9a | ~ 0xb) & 0x6f;  /* 0x100d57ac8 */
    *(uint8_t *)(0x101d956c0 + 0xd) = 0xfffffffffffffff3;  /* 0x100d57adc */
    *(uint8_t *)(0x101d956c0 + 0xe) = 0x7b;  /* 0x100d57af4 */
    *(uint8_t *)(0x101d956c0 + 0xf) = 0xffffff7a;  /* 0x100d57b00 */
    *(uint8_t *)(0x101d956c0 + 0x10) = 0x65;  /* 0x100d57b10 */
    *(uint8_t *)(0x101d956c0 + 0x11) = 0x20;  /* 0x100d57b1c */
    *(uint8_t *)(0x101d956c0 + 0x12) = 0x7f;  /* 0x100d57b34 */
    *(uint8_t *)(0x101d956c0 + 0x13) = 0x31;  /* 0x100d57b4c */
    *(uint8_t *)(0x101d956c0 + 0x14) = 0x25;  /* 0x100d57b58 */
    *(uint8_t *)(0x101d956c0 + 0x15) = 0x64;  /* 0x100d57b64 */
    *(uint8_t *)(0x101d956c0 + 0x16) = 0x0;  /* 0x100d57b70 */
    *(uint8_t *)(0x101d95600) = 0x7a;  /* 0x100d57b94 */
    *(uint8_t *)(0x101d95600 + 0x1) = 0x61;  /* 0x100d57ba4 */
    *(uint8_t *)(0x101d95600 + 0x2) = 0x6e;  /* 0x100d57bbc */
    *(uint8_t *)(0x101d95600 + 0x3) = 0xd9 & (0x2e | ~ 0x49);  /* 0x100d57bdc */
    *(uint8_t *)(0x101d95600 + 0x4) = 0x65;  /* 0x100d57bec */
    *(uint8_t *)(0x101d95600 + 0x5) = 0xffffff53;  /* 0x100d57bf8 */
    *(uint8_t *)(0x101d95600 + 0x6) = (0x52 | ~ 0xdf) & 0xff;  /* 0x100d57c14 */
    *(uint8_t *)(0x101d95600 + 0x7) = 0x63;  /* 0x100d57c24 */
    *(uint8_t *)(0x101d95600 + 0x8) = (0xdb | ~ 0x6d) & 0x6d;  /* 0x100d57c40 */
    *(uint8_t *)(0x101d95600 + 0x9) = (0x3b & ~ 0x7f) | 0x44 ^ 0x30;  /* 0x100d57c60 */
    *(uint8_t *)(0x101d95600 + 0xa) = 0x82;  /* 0x100d57c78 */
    *(uint8_t *)(0x101d95600 + 0xb) = 0x6f;  /* 0x100d57c8c */
    *(uint8_t *)(0x101d95600 + 0xc) = (0xe & ~ 0xc3) | 0xc1 ^ 0xed;  /* 0x100d57ca8 */
    *(uint8_t *)(0x101d95600 + 0xd) = 0x7f;  /* 0x100d57cc0 */
    *(uint8_t *)(0x101d95600 + 0xe) = (0x4e & ~ 0xda) | 0x90 ^ 0xb4;  /* 0x100d57ce0 */
    *(uint8_t *)(0x101d95600 + 0xf) = (0x39 & ~ 0x1c) | 0x4;  /* 0x100d57cfc */
    *(uint8_t *)(0x101d95600 + 0x10) = (0x71 & ~ 0x43) | 0x2 ^ 0x5e;  /* 0x100d57d20 */
    *(uint8_t *)(0x101d95600 + 0x11) = 0x6c;  /* 0x100d57d2c */
    *(uint8_t *)(0x101d95600 + 0x12) = (0xba & ~ 0x31) | 0x1 ^ 0xffffffef;  /* 0x100d57d4c */
    *(uint8_t *)(0x101d95600 + 0x13) = (0x93 & ~ 0x2a) | 0x28 ^ 0x99999999;  /* 0x100d57d6c */
    *(uint8_t *)(0x101d95600 + 0x14) = (0x21 & ~ 0x79) | 0x58 ^ 0x70;  /* 0x100d57d8c */
    *(uint8_t *)(0x101d95600 + 0x15) = (0xa3 & ~ 0xfd) | 0x5c ^ 0x6e;  /* 0x100d57db0 */
    *(uint8_t *)(0x101d95600 + 0x16) = 0x78;  /* 0x100d57dbc */
    *(uint8_t *)(0x101d95600 + 0x17) = 0x25;  /* 0x100d57dcc */
    *(uint8_t *)(0x101d95600 + 0x18) = 0x6c;  /* 0x100d57dd8 */
    *(uint8_t *)(0x101d95600 + 0x19) = 0x7c;  /* 0x100d57dec */
    *(uint8_t *)(0x101d95600 + 0x1a) = 0x58;  /* 0x100d57df8 */
    *(uint8_t *)(0x101d95600 + 0x1b) = 0x29;  /* 0x100d57e08 */
    *(uint8_t *)(0x101d95600 + 0x1c) = 0x2c;  /* 0x100d57e14 */
    *(uint8_t *)(0x101d95600 + 0x1d) = 0x20;  /* 0x100d57e24 */
    *(uint8_t *)(0x101d95600 + 0x1e) = 0xffffff52;  /* 0x100d57e30 */
    *(uint8_t *)(0x101d95600 + 0x1f) = (0xac & ~ 0xcd) | 0x41;  /* 0x100d57e48 */
    *(uint8_t *)(0x101d95600 + 0x20) = 0x11;  /* 0x100d57e64 */
    *(uint8_t *)(0x101d95600 + 0x21) = 0x67;  /* 0x100d57e70 */
    *(uint8_t *)(0x101d95600 + 0x22) = 0x67;  /* 0x100d57e84 */
    *(uint8_t *)(0x101d95600 + 0x23) = (0xb9 | ~ 0x15) & 0x57;  /* 0x100d57e9c */
    *(uint8_t *)(0x101d95600 + 0x24) = 0xffffff65;  /* 0x100d57ea8 */
    *(uint8_t *)(0x101d95600 + 0x25) = 0xffffff6c;  /* 0x100d57eb4 */
    *(uint8_t *)(0x101d95600 + 0x26) = 0x65;  /* 0x100d57ec0 */
    *(uint8_t *)(0x101d95600 + 0x27) = 0xffffff63;  /* 0x100d57ecc */
    *(uint8_t *)(0x101d95600 + 0x28) = 0x74;  /* 0x100d57edc */
    *(uint8_t *)(0x101d95600 + 0x29) = 0x65;  /* 0x100d57ee8 */
    *(uint8_t *)(0x101d95600 + 0x2a) = 0x64;  /* 0x100d57ef8 */
    *(uint8_t *)(0x101d95600 + 0x2b) = 0xc7;  /* 0x100d57f10 */
    *(uint8_t *)(0x101d95600 + 0x2c) = (0xc4 & ~ 0xf9) | 0x39;  /* 0x100d57f24 */
    *(uint8_t *)(0x101d95600 + 0x2d) = 0x3f;  /* 0x100d57f38 */
    *(uint8_t *)(0x101d95600 + 0x2e) = 0x25;  /* 0x100d57f44 */
    *(uint8_t *)(0x101d95600 + 0x2f) = 0xfffffffffffffff5;  /* 0x100d57f58 */
    *(uint8_t *)(0x101d95600 + 0x30) = 0x0;  /* 0x100d57f68 */
    *(uint8_t *)(0x101d955b1) = (0x8c & ~ 0xac) | 0x20;  /* 0x100d57f8c */
    *(uint8_t *)(0x101d955b1 + 0x1) = 0x2a;  /* 0x100d57f98 */
    *(uint8_t *)(0x101d955b1 + 0x2) = 0x49;  /* 0x100d57fa8 */
    *(uint8_t *)(0x101d955b1 + 0x3) = 0x7f;  /* 0x100d57fc0 */
    *(uint8_t *)(0x101d955b1 + 0x4) = 0x16 | (0xe8 & ~ 0x76);  /* 0x100d57fe0 */
    *(uint8_t *)(0x101d955b1 + 0x5) = 0x80 | (0x1d & ~ 0x81);  /* 0x100d58000 */
    *(uint8_t *)(0x101d955a1) = 0x6f;  /* 0x100d58024 */
    *(uint8_t *)(0x101d955a1 + 0x1) = (0xd9 & ~ 0x93) | 0x2 ^ 0x65;  /* 0x100d5803c */
    *(uint8_t *)(0x101d955a1 + 0x2) = 0xbe;  /* 0x100d58048 */
    *(uint8_t *)(0x101d955a1 + 0x3) = (0xd3 | ~ 0x2c) & 0x2c;  /* 0x100d58064 */
    *(uint8_t *)(0x101d955b1 + 0x6) = 0x76;  /* 0x100d5807c */
    *(uint8_t *)(0x101d955b1 + 0x7) = 0x8a;  /* 0x100d58094 */
    *(uint8_t *)(0x101d955b1 + 0x8) = 0x8b;  /* 0x100d580ac */
    *(uint8_t *)(0x101d955b1 + 0x9) = (0xfa & ~ 0x9b) | 0x1 ^ 0x4;  /* 0x100d580cc */
    *(uint8_t *)(0x101d95670) = 0x4e;  /* 0x100d580e8 */
    *(uint8_t *)(0x101d95670 + 0x1) = 0x61;  /* 0x100d580f4 */
    *(uint8_t *)(0x101d95670 + 0x2) = 0x7e;  /* 0x100d5810c */
    *(uint8_t *)(0x101d95670 + 0x3) = 0xca;  /* 0x100d5812c */
    *(uint8_t *)(0x101d95670 + 0x4) = 0x33333364;  /* 0x100d58138 */
    *(uint8_t *)(0x101d95670 + 0x5) = 0x11111149;  /* 0x100d58144 */
    *(uint8_t *)(0x101d95670 + 0x6) = 0x74;  /* 0x100d58154 */
    *(uint8_t *)(0x101d95670 + 0x7) = 0x65;  /* 0x100d5815c */
    *(uint8_t *)(0x101d95670 + 0x8) = 0x6d;  /* 0x100d5816c */
    *(uint8_t *)(0x101d95670 + 0x9) = 0x20;  /* 0x100d58178 */
    *(uint8_t *)(0x101d95670 + 0xa) = 0xd7 & (0x28 | ~ 0x15);  /* 0x100d58198 */
    *(uint8_t *)(0x101d95670 + 0xb) = 0x77777720;  /* 0x100d581a4 */
    *(uint8_t *)(0x101d95670 + 0xc) = 0x25;  /* 0x100d581b4 */
    *(uint8_t *)(0x101d95670 + 0xd) = 0x6c;  /* 0x100d581c4 */
    *(uint8_t *)(0x101d95670 + 0xe) = 0x4c;  /* 0x100d581e0 */
    *(uint8_t *)(0x101d95670 + 0xf) = (0x58 & ~ 0xa0) | 0xa0 ^ 0x9c;  /* 0x100d58200 */
    *(uint8_t *)(0x101d95670 + 0x10) = 0x20;  /* 0x100d5820c */
    *(uint8_t *)(0x101d95670 + 0x11) = 0x28;  /* 0x100d58218 */
    *(uint8_t *)(0x101d95670 + 0x12) = 0x30;  /* 0x100d58228 */
    *(uint8_t *)(0x101d95670 + 0x13) = 0x78;  /* 0x100d58238 */
    *(uint8_t *)(0x101d95670 + 0x14) = 0x25;  /* 0x100d58244 */
    *(uint8_t *)(0x101d95670 + 0x15) = 0x6c;  /* 0x100d58254 */
    *(uint8_t *)(0x101d95670 + 0x16) = 0x28;  /* 0x100d58270 */
    *(uint8_t *)(0x101d95670 + 0x17) = 0x2f;  /* 0x100d58288 */
    *(uint8_t *)(0x101d95670 + 0x18) = 0x29;  /* 0x100d58294 */
    *(uint8_t *)(0x101d95670 + 0x19) = 0x2c;  /* 0x100d582a4 */
    *(uint8_t *)(0x101d95670 + 0x1a) = 0x20;  /* 0x100d582b4 */
    *(uint8_t *)(0x101d95670 + 0x1b) = 0x4e;  /* 0x100d582c0 */
    *(uint8_t *)(0x101d95670 + 0x1c) = 0x61;  /* 0x100d582d0 */
    *(uint8_t *)(0x101d95670 + 0x1d) = 0x76;  /* 0x100d582dc */
    *(uint8_t *)(0x101d95670 + 0x1e) = 0x6b;  /* 0x100d582f4 */
    *(uint8_t *)(0x101d95670 + 0x1f) = 0x64;  /* 0x100d58300 */
    *(uint8_t *)(0x101d95670 + 0x20) = (0x6a & ~ 0x39) | 0x11;  /* 0x100d58318 */
    *(uint8_t *)(0x101d95670 + 0x21) = (0xc4 & ~ 0xe3) | 0x23 ^ 0x42;  /* 0x100d58334 */
    *(uint8_t *)(0x101d95670 + 0x22) = 0xaaaaaa6c;  /* 0x100d58340 */
    *(uint8_t *)(0x101d95670 + 0x23) = 0x65;  /* 0x100d58350 */
    *(uint8_t *)(0x101d95670 + 0x24) = 0x77777763;  /* 0x100d5835c */
    *(uint8_t *)(0x101d95670 + 0x25) = 0x74;  /* 0x100d5836c */
    *(uint8_t *)(0x101d95670 + 0x26) = 0x10 | (0x8e & ~ 0x14);  /* 0x100d58388 */
    *(uint8_t *)(0x101d95670 + 0x27) = 0x5b;  /* 0x100d583a4 */
    *(uint8_t *)(0x101d95670 + 0x28) = 0x20;  /* 0x100d583b4 */
    *(uint8_t *)(0x101d95670 + 0x29) = (0xd3 & ~ 0xee) | 0x2c;  /* 0x100d583c8 */
    *(uint8_t *)(0x101d95670 + 0x2a) = 0x60;  /* 0x100d583dc */
    *(uint8_t *)(0x101d95670 + 0x2b) = 0x7f;  /* 0x100d583f0 */
    *(uint8_t *)(0x101d95670 + 0x2c) = 0x64;  /* 0x100d583fc */
    *(uint8_t *)(0x101d95670 + 0x2d) = 0x29;  /* 0x100d5841c */
    *(uint8_t *)(0x101d95580) = 0x4d;  /* 0x100d58434 */
    *(uint8_t *)(0x101d95580 + 0x1) = 0x75;  /* 0x100d58440 */
    *(uint8_t *)(0x101d95580 + 0x2) = (0x46 & ~ 0x2a) | 0x28;  /* 0x100d58454 */
    *(uint8_t *)(0x101d95580 + 0x3) = 0x76;  /* 0x100d58468 */
    *(uint8_t *)(0x101d95580 + 0x4) = (0x85 & ~ 0xc1) | 0x40 ^ 0x2d;  /* 0x100d58484 */
    *(uint8_t *)(0x101d95580 + 0x5) = 0x53;  /* 0x100d58490 */
    *(uint8_t *)(0x101d95580 + 0x6) = 0x67;  /* 0x100d584a8 */
    *(uint8_t *)(0x101d95580 + 0x7) = (0x5 & ~ 0x69) | 0x68;  /* 0x100d584bc */
    *(uint8_t *)(0x101d95580 + 0x8) = 0x65;  /* 0x100d584cc */
    *(uint8_t *)(0x101d95580 + 0x9) = 0x6b;  /* 0x100d584e4 */
    *(uint8_t *)(0x101d95580 + 0xa) = 0x74;  /* 0x100d584f0 */
    *(uint8_t *)(0x101d95580 + 0xb) = 0x20;  /* 0x100d58500 */
    *(uint8_t *)(0x101d95580 + 0xc) = 0x77;  /* 0x100d58514 */
    *(uint8_t *)(0x101d95580 + 0xd) = 0x78;  /* 0x100d58524 */
    *(uint8_t *)(0x101d95580 + 0xe) = 0xfffffffffffffffd;  /* 0x100d58538 */
    *(uint8_t *)(0x101d95580 + 0xf) = 0x30;  /* 0x100d58548 */
    *(uint8_t *)(0x101d95580 + 0x10) = 0xc7 & (0x39 | ~ 0x1);  /* 0x100d58568 */
    *(uint8_t *)(0x101d95580 + 0x11) = 0x58;  /* 0x100d58574 */
    *(uint8_t *)(0x101d95580 + 0x12) = (0x78 & ~ 0x86) | 0x86 ^ 0xde;  /* 0x100d58594 */
    *(uint8_t *)(0x101d95580 + 0x13) = 0xb6;  /* 0x100d585b4 */
    *(uint8_t *)(0x101d95580 + 0x14) = (0x34 | ~ 0xa5) & 0xef;  /* 0x100d585d0 */
    *(uint8_t *)(0x101d95580 + 0x15) = 0x20;  /* 0x100d585e0 */
    *(uint8_t *)(0x101d95580 + 0x16) = 0x27;  /* 0x100d585f0 */
    *(uint8_t *)(0x101d95580 + 0x17) = 0x22222225;  /* 0x100d585fc */
    *(uint8_t *)(0x101d95580 + 0x18) = 0x7f;  /* 0x100d58610 */
    *(uint8_t *)(0x101d95580 + 0x19) = 0x27;  /* 0x100d58620 */
    *(uint8_t *)(0x101d95580 + 0x1a) = 0x25;  /* 0x100d58630 */
    *(uint8_t *)(0x101d95580 + 0x1b) = 0xffffff73;  /* 0x100d5863c */
    *(uint8_t *)(0x101d95580 + 0x1c) = 0x55;  /* 0x100d5865c */
    *(uint8_t *)(0x101d955b1 + 0xa) = (0x41 & ~ 0x6b) | 0x2a;  /* 0x100d58680 */
    *(uint8_t *)(0x101d955b1 + 0xb) = (0x6b & ~ 0x6b) | 0x0;  /* 0x100d58690 */
    *(uint64_t *)(0x1020813f8) = 0x1;  /* 0x100d58698 */
    uint64_t t_86a0 = sub_100da2b04(0x101d95640, 0xb6, 0x45, 0x1020813f8, 0x6b, 0x3b);  /* 0x100d586a0 */
    *(uint64_t *)(frame + 0x8c) = ((*(uint32_t *)(a0 + 0xc)) < (t_86a0 - 0x2) ? 1 : 0);  /* 0x100d586b0 */
    if (((*(uint32_t *)(a0 + 0xc)) < (t_86a0 - 0x2) ) goto L_100d586f0;  /* 0x100d586c0 */
    goto L_100d586c4;  /* 0x100d586c0 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint64_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d586d4 */
    if (((*(uint64_t *)(a0)) == 0x0 ) goto L_100d58728;  /* 0x100d586e4 */
    goto L_100d586e8;  /* 0x100d586e4 */
    goto L_100d58730;  /* 0x100d586ec */
L_100d586f0:;
    uint64_t t_86f4 = sub_100d8a08c(0x1, 0xb6, 0x45, 0x1020813f8, 0x6b, 0x3b);  /* 0x100d586f4 */
    uint64_t t_8700 = sub_100d8a37c(0x0, t_86f4, 0x45, 0x1020813f8, 0x6b, 0x3b);  /* 0x100d58700 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint64_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d58714 */
    if (((*(uint64_t *)(a0)) == 0x0 ) goto L_100d58728;  /* 0x100d58724 */
    goto L_100d586e8;  /* 0x100d58724 */
L_100d58730:;
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x8);  /* 0x100d58744 */
    *(uint64_t *)(frame + 0x8) = 0x101d955a1;  /* 0x100d58744 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(a0 + 0xc)) < (t_86a0 - 0x2) ? 0x101d955b1 : 0x10191c0c2);  /* 0x100d58748 */
    uint64_t t_8754 = sub_100d4dabc(*(uint32_t *)(a0 + 0x8), 0x101d95580, 0x45, 0x1020813f8, 0x6b, 0x3b);  /* 0x100d58754 */
    *(uint64_t *)(frame + 0x4c) = ((*(uint32_t *)(a0 + 0xc)) < (t_86a0 - 0x2) ? 1 : 0);  /* 0x100d5875c */
    if (((*(uint32_t *)(a0 + 0xc)) < (t_86a0 - 0x2) ) goto L_100d587a4;  /* 0x100d5876c */
    goto L_100d58770;  /* 0x100d5876c */
    *(uint64_t *)(frame + 0x2c) = t_8754;  /* 0x100d58770 */
    goto *(dispatch_101db3d28[t_8754]);  /* table 101db3d28, 64 entries; first: 0x100d58784, 0x100d587c0, 0x100d588fc, 0x100d588b0, 0x100d588dc, 0x100d588f4 ... */  /* 0x100d58780 */
    return t_8754;  /* 0x100d587a0 */
    uint64_t t_87a8 = sub_100d8a5ac(0x1, 0x101d95580, 0x45, 0x1020813f8, 0x6b, 0x3b);  /* 0x100d587a8 */
    *(uint64_t *)(frame + 0x14c) = t_8754;  /* 0x100d587ac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x150)) + t_8754));  /* unresolved indirect jump */  /* 0x100d587bc */
    *(uint64_t *)(frame + 0x128) = *(uint64_t *)(a0 + 0x18);  /* 0x100d587c8 */
    *(uint64_t *)(frame + 0x130) = *(int8_t *)(a0 + 0x14);  /* 0x100d587c8 */
    *(uint64_t *)(frame + 0x120) = *(uint64_t *)(a0 + 0x18);  /* 0x100d587cc */
    uint64_t t_87d8 = sub_100d108dc(0x101d95600, 0x101d95580, 0x45, 0x1020813f8, 0x6b, 0x3b);  /* 0x100d587d8 */
    *(uint64_t *)(frame + 0x128) = *(uint64_t *)(a0 + 0x20);  /* 0x100d587e4 */
    *(uint64_t *)(frame + 0x130) = *(int8_t *)(a0 + 0x15);  /* 0x100d587e4 */
    *(uint64_t *)(frame + 0x120) = *(uint64_t *)(a0 + 0x20);  /* 0x100d587e8 */
    uint64_t t_87f4 = sub_100d108dc(0x101d95670, 0x101d95580, 0x45, 0x1020813f8, 0x6b, 0x3b);  /* 0x100d587f4 */
    *(uint64_t *)(frame + 0x120) = *(uint32_t *)(a0 + 0x10);  /* 0x100d587fc */
    uint64_t t_8808 = sub_100d108dc(0x101d956c0, 0x101d95580, 0x45, 0x1020813f8, 0x6b, 0x3b);  /* 0x100d58808 */
    if (((0x0 >> 62) & 1) == 0) goto L_100d58838;  /* 0x100d58830 */
L_100d58834:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d58834 */
L_100d58838:;
    goto L_100d50724;  /* 0x100d58838 */
}

// ---- 0x100d5883c..0x100d58910 (53 insns) ----
uint64_t sub_100d5883c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_88b4;
    uint64_t t_88e8;
    uint64_t t_88f0;
L_100d5883c:;
    *(uint64_t *)(frame + 0x34) = 0x101db3d38;  /* 0x100d5885c */
    *(uint64_t *)(a0) = 0;  /* 0x100d58860 */
    *(uint64_t *)(a0 + 0x18) = 0x1;  /* 0x100d58868 */
    *(uint64_t *)(frame + 0x30) = (*(uint32_t *)(a0 + 0x24)) >> 0x1f;  /* 0x100d58878 */
    *(uint64_t *)(frame + 0x24) = 0x101db3d48;  /* 0x100d58884 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d58890 */
    *(uint64_t *)(frame + 0x10) = 0xf98;  /* 0x100d58898 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d5889c */
    *(uint64_t *)(frame + 0x0) = 0xf99;  /* 0x100d588a4 */
    goto *(dispatch_101db3d38[(*(uint32_t *)(a0 + 0x24)) >> 0x1f]);  /* table 101db3d38, 64 entries; first: 0x100d588fc, 0x100d588b0, 0x100d588dc, 0x100d588f4, 0x100d589e8, 0x100d58a14 ... */  /* 0x100d588ac */
    uint64_t t_88b4 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d588b4 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100d588c8 */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0 ) goto L_100d588f4;  /* 0x100d588d8 */
    goto L_100d588dc;  /* 0x100d588d8 */
    uint64_t t_88e8 = (uint64_t)_memcpy(t_88b4, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x4);  /* 0x100d588e8 */
    uint64_t t_88f0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x4, a3, a4, a5);  /* 0x100d588f0 */
    *(uint64_t *)(a0 + 0x24) = 0;  /* 0x100d588f8 */
    *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100d588fc */
    return t_88f0;  /* 0x100d5890c */
}

// ---- 0x100d58910..0x100d58b30 (136 insns) ----
uint64_t sub_100d58910(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_8a10;
    uint64_t t_8ae8;
    uint64_t v24_8a34;
    uint64_t v8_8b24;
    uint64_t v9_896c;
L_100d58910:;
    *(uint64_t *)(frame + 0x84) = 0x101db3d58;  /* 0x100d58940 */
    uint64_t v9_896c = ((*(int32_t *)(a0 + 0x20)) <= 0x1 ? 0 : ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 0 : (x24 != 0x0 ? 0 : *(uint8_t *)(a0 + -0x1c))));  /* 0x100d5896c */
    *(uint64_t *)(frame + 0x80) = v9_896c;  /* 0x100d58970 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d58980 */
    *(uint64_t *)(frame + 0x70) = 0xf9b;  /* 0x100d58988 */
    *(uint64_t *)(frame + 0x64) = 0x101db3d68;  /* 0x100d58994 */
    *(uint64_t *)(frame + 0x54) = 0x101db3d78;  /* 0x100d589a0 */
    *(uint64_t *)(frame + 0x44) = 0x101db3d88;  /* 0x100d589ac */
    *(uint64_t *)(frame + 0x34) = 0x101db3d98;  /* 0x100d589bc */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d589c0 */
    *(uint64_t *)(frame + 0x20) = 0xfa3;  /* 0x100d589c8 */
    *(uint64_t *)(frame + 0x14) = 0x101db3da8;  /* 0x100d589d4 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d589d8 */
    *(uint64_t *)(frame + 0x0) = 0xfa3;  /* 0x100d589dc */
    goto *(dispatch_101db3d58[v9_896c]);  /* table 101db3d58, 64 entries; first: 0x100d589e8, 0x100d58a14, 0x100d58a58, 0x100d58a10, 0x100d58a78, 0x100d58aa4 ... */  /* 0x100d589e4 */
    /* 0x100d589f4: ccmp x24, x23, #2, hs */
    *(uint64_t *)(frame + 0x60) = ((x24 == 0x0 ? *(uint64_t *)(a0 + 0x8) : x24) > (*(uint64_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100d589fc */
    if (((x24 == 0x0 ? *(uint64_t *)(a0 + 0x8) : x24) > (*(uint64_t *)(a0 + 0x8)) ) goto L_100d58a10;  /* 0x100d58a0c */
    goto L_100d58a58;  /* 0x100d58a0c */
    uint64_t t_8a10 = sub_101809cf0(*(uint64_t *)(a0 + 0x8), *(int32_t *)(a0 + 0x20), a2, a3, a4, a5);  /* 0x100d58a10 */
    _qsort(t_8a10, *(int32_t *)(a0 + 0x20), 0x10);  /* 0x100d58a28 */
    uint64_t v24_8a34 = ((x24 == 0x0 ? *(uint64_t *)(a0 + 0x8) : x24) == 0x0 ? *(uint64_t *)(a0 + 0x28) : (x24 == 0x0 ? *(uint64_t *)(a0 + 0x8) : x24));  /* 0x100d58a34 */
    /* 0x100d58a3c: ccmp x24, x23, #2, hs */
    *(uint64_t *)(frame + 0x60) = (v24_8a34 > (*(uint64_t *)(a0 + 0x28)) ? 1 : 0);  /* 0x100d58a44 */
    if ((v24_8a34 > (*(uint64_t *)(a0 + 0x28)) ) goto L_100d58a10;  /* 0x100d58a54 */
    goto L_100d58a58;  /* 0x100d58a54 */
    *(uint64_t *)(frame + 0x50) = (v24_8a34 == (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100d58a60 */
    if ((v24_8a34 == (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x20)) ) goto L_100d58aa4;  /* 0x100d58a74 */
    goto L_100d58a78;  /* 0x100d58a74 */
    /* 0x100d58a80: ccmp x8, x23, #2, eq */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(v24_8a34 + 0x8)) < 0x0 ? 1 : 0);  /* 0x100d58a90 */
    if (((*(uint32_t *)(v24_8a34 + 0x8)) < 0x0 ) goto L_100d58a78;  /* 0x100d58aa0 */
    goto L_100d58aa4;  /* 0x100d58aa0 */
    *(uint64_t *)(a1) = v24_8a34 + (v24_8a34 != (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100d58ab0 */
    *(uint64_t *)(frame + 0x30) = (v24_8a34 != (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100d58ab4 */
    if ((v24_8a34 != (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x20)) ) goto L_100d58af0;  /* 0x100d58ac4 */
    goto L_100d58ac8;  /* 0x100d58ac4 */
    *(uint64_t *)(a2) = 0;  /* 0x100d58ac8 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)(a0 + 0x4);  /* 0x100d58ad0 */
    goto *(dispatch_101db3da8[*(uint8_t *)(a0 + 0x4)]);  /* table 101db3da8, 64 entries; first: 0x100d58af8, 0x100d58ae4, 0x100d58bb4, 0x100d58bdc, 0x100d58c18, 0x100d58bf8 ... */  /* 0x100d58ae0 */
    uint64_t t_8ae8 = sub_100d836cc(a0, *(int32_t *)(a0 + 0x20), 0x10, 0x100d58b18, a4, a5);  /* 0x100d58ae8 */
    goto L_100d58af8;  /* 0x100d58aec */
L_100d58af0:;
    *(uint64_t *)(a2) = *(uint32_t *)(v24_8a34);  /* 0x100d58af4 */
L_100d58af8:;
    return (v24_8a34 != (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100d58b14 */
    uint64_t v8_8b24 = ((*(uint32_t *)((v24_8a34 != (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x20)) ? 1 : 0) + 0x8)) < (*(uint32_t *)((*(int32_t *)(a0 + 0x20)) + 0x8)) ? 1 : 0);  /* 0x100d58b24 */
    return v8_8b24 csinc 0;  /* 0x100d58b2c */
}

// ---- 0x100d58b30..0x100d58c28 (62 insns) ----
uint64_t sub_100d58b30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_8b60;
L_100d58b30:;
    *(uint64_t *)(frame + 0x44) = 0x101db3db8;  /* 0x100d58b54 */
    uint64_t t_8b60 = sub_100d83a34(a0 + 0x20, a1, 0x0, a3, a4, a5);  /* 0x100d58b60 */
    *(uint64_t *)(frame + 0x40) = a2;  /* 0x100d58b68 */
    *(uint64_t *)(frame + 0x34) = 0x101db3dc8;  /* 0x100d58b7c */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d58b88 */
    *(uint64_t *)(frame + 0x20) = 0xfa7;  /* 0x100d58b90 */
    *(uint64_t *)(frame + 0x14) = 0x101db3dd8;  /* 0x100d58b9c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d58ba0 */
    *(uint64_t *)(frame + 0x0) = 0xfa8;  /* 0x100d58ba8 */
    goto *(dispatch_101db3db8[a2]);  /* table 101db3db8, 64 entries; first: 0x100d58bb4, 0x100d58bdc, 0x100d58c18, 0x100d58bf8, 0x100d58bd0, 0x100d58c18 ... */  /* 0x100d58bb0 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(t_8b60)) == 0x0 ? 1 : 0);  /* 0x100d58bbc */
    if (((*(uint32_t *)(t_8b60)) == 0x0 ) goto L_100d58c18;  /* 0x100d58bcc */
    goto L_100d58bd0;  /* 0x100d58bcc */
    goto L_100d58c08;  /* 0x100d58bd8 */
L_100d58bdc:;
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x100d58be4 */
    goto L_100d58bf8;  /* dispatch[1] */  /* 0x100d58bf4 */
    *(uint64_t *)(a0 + 0x18) = (*(uint32_t *)(a0 + 0x18)) + 0x1;  /* 0x100d58c00 */
L_100d58c08:;
    *(uint64_t *)(t_8b60) = *(uint32_t *)(a0 + 0x18);  /* 0x100d58c08 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100d58c14 */
    return t_8b60;  /* 0x100d58c24 */
}

// ---- 0x100d58c28..0x100d59238 (388 insns) ----
uint64_t sub_100d58c28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2b0];
    uint64_t t_8e58;
    uint64_t t_8ee0;
    uint64_t t_8f3c;
    uint64_t t_8f88;
    uint64_t t_8fbc;
    uint64_t t_8fc4;
    uint64_t t_9028;
    uint64_t t_902c;
    uint64_t t_90c0;
    uint64_t t_9128;
    uint64_t v10_91a4;
    uint64_t v8_9090;
    uint64_t v8_91e0;
L_100d58c28:;
    *(uint64_t *)(frame + 0x1b4) = 0x101db3de8;  /* 0x100d58c58 */
    *(uint64_t *)(frame + 0x1b0) = ((*(uint32_t *)(a1 + 0x24)) == 0x1 ? 1 : 0);  /* 0x100d58c6c */
    *(uint64_t *)(frame + 0x1a4) = 0x101db3df8;  /* 0x100d58c78 */
    *(uint64_t *)(frame + 0x194) = 0x101db3e08;  /* 0x100d58c84 */
    *(uint64_t *)(frame + 0x184) = 0x101d9f420;  /* 0x100d58c90 */
    *(uint64_t *)(frame + 0x180) = 0xfaf;  /* 0x100d58c98 */
    *(uint64_t *)(frame + 0x174) = 0x101d9f420;  /* 0x100d58c9c */
    *(uint64_t *)(frame + 0x170) = 0xfb0;  /* 0x100d58ca4 */
    *(uint64_t *)(frame + 0x164) = 0x101db3e18;  /* 0x100d58cb0 */
    *(uint64_t *)(frame + 0x154) = 0x101db3e28;  /* 0x100d58cbc */
    *(uint64_t *)(frame + 0x144) = 0x101db3e38;  /* 0x100d58cc8 */
    *(uint64_t *)(frame + 0x134) = 0x101db3e48;  /* 0x100d58cd4 */
    *(uint64_t *)(frame + 0x124) = 0x101db3e58;  /* 0x100d58ce0 */
    *(uint64_t *)(frame + 0x114) = 0x101db3e68;  /* 0x100d58cec */
    *(uint64_t *)(frame + 0x104) = 0x101d9f420;  /* 0x100d58cf0 */
    *(uint64_t *)(frame + 0x100) = 0xfb7;  /* 0x100d58cf8 */
    *(uint64_t *)(frame + 0xf4) = 0x101d9f420;  /* 0x100d58cfc */
    *(uint64_t *)(frame + 0xf0) = 0xfb8;  /* 0x100d58d04 */
    *(uint64_t *)(frame + 0xe4) = 0x101db3e78;  /* 0x100d58d10 */
    *(uint64_t *)(frame + 0xd4) = 0x101db3e88;  /* 0x100d58d1c */
    *(uint64_t *)(frame + 0xc4) = 0x101db3e98;  /* 0x100d58d28 */
    *(uint64_t *)(frame + 0xb4) = 0x101db3ea8;  /* 0x100d58d34 */
    *(uint64_t *)(frame + 0xa4) = 0x101db3eb8;  /* 0x100d58d40 */
    *(uint64_t *)(frame + 0x94) = 0x101db3ec8;  /* 0x100d58d4c */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d58d50 */
    *(uint64_t *)(frame + 0x80) = 0xfbf;  /* 0x100d58d58 */
    *(uint64_t *)(frame + 0x74) = 0x101db3ed8;  /* 0x100d58d64 */
    *(uint64_t *)(frame + 0x64) = 0x101db3ee8;  /* 0x100d58d70 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d58d74 */
    *(uint64_t *)(frame + 0x50) = 0xfc3;  /* 0x100d58d7c */
    *(uint64_t *)(frame + 0x44) = 0x101db3ef8;  /* 0x100d58d88 */
    *(uint64_t *)(frame + 0x34) = 0x101db3f08;  /* 0x100d58d94 */
    *(uint64_t *)(frame + 0x24) = 0x101db3f18;  /* 0x100d58da0 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d58da4 */
    *(uint64_t *)(frame + 0x10) = 0xfc6;  /* 0x100d58dac */
    *(uint64_t *)(frame + 0x4) = 0x101db3f28;  /* 0x100d58db8 */
    if (((*(uint32_t *)(a1 + 0x24)) == 0x1 ) goto L_100d59028;  /* 0x100d58dc0 */
    goto L_100d58dc4;  /* 0x100d58dc0 */
    *(uint64_t *)(frame + 0x1a0) = ((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0);  /* 0x100d58dd4 */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0 ) goto L_100d5902c;  /* 0x100d58de4 */
    goto L_100d58de8;  /* 0x100d58de4 */
    *(uint64_t *)(frame + 0x190) = ((*(int32_t *)(a1)) == 0x0 ? 1 : 0);  /* 0x100d58dfc */
    if (((*(int32_t *)(a1)) == 0x0 ) goto L_100d58f60;  /* 0x100d58e0c */
    goto L_100d58e10;  /* 0x100d58e0c */
    /* 0x100d58e14: smaddl x26, w8, w9, x25 */
    /* ldr w8, [x250] (untracked base) */
    *(uint64_t *)(frame + 0x160) = (x0 < 0x2 ? 1 : 0);  /* 0x100d58e24 */
    if ((x0 < 0x2 ) goto L_100d58e38;  /* 0x100d58e34 */
    goto L_100d591dc;  /* 0x100d58e34 */
    *(uint64_t *)(frame + 0x140) = (x0 == 0x1 ? 1 : 0);  /* 0x100d58e40 */
    if ((x0 == 0x1 ) goto L_100d58e54;  /* 0x100d58e50 */
    goto L_100d591f8;  /* 0x100d58e50 */
    uint64_t t_8e58 = sub_100d5883c(a0, a1, a2, a3, a4, a5);  /* 0x100d58e58 */
    /* ldrb w8, [x25 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x130) = x0;  /* 0x100d58e60 */
    goto *(dispatch_101db3e48[x0]);  /* table 101db3e48, 64 entries; first: 0x100d591f8, 0x100d58e74, 0x100d58e98, 0x100d58f80, 0x100d58fb0, 0x100d58ff8 ... */  /* 0x100d58e70 */
    *(uint64_t *)(frame + 0x120) = ((*(uint32_t *)(a0 + 0x24)) < (*(uint32_t *)(a1 + 0x24)) ? 1 : 0);  /* 0x100d58e84 */
    if (((*(uint32_t *)(a0 + 0x24)) < (*(uint32_t *)(a1 + 0x24)) ) goto L_100d58f80;  /* 0x100d58e94 */
    goto L_100d58e98;  /* 0x100d58e94 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(a1 + 0x24)) > 0x0 ? 1 : 0);  /* 0x100d58ea8 */
    if (((*(uint32_t *)(a1 + 0x24)) > 0x0 ) goto L_100d58ebc;  /* 0x100d58eb8 */
    goto L_100d58f14;  /* 0x100d58eb8 */
    /* indirect call through *(uint64_t *)(a0 + 0x10) */  /* 0x100d58ec8 */
    /* ldrb w2, [x25 + 0x4] (untracked base) */
    uint64_t t_8ee0 = sub_100d59238(a0, a0, x0, *(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x18), a5);  /* 0x100d58ee0 */
    *(uint64_t *)(a0 + 0x18) = (*(uint32_t *)(a0 + 0x18)) + 0x1;  /* 0x100d58ef0 */
    *(uint64_t *)(frame + 0xc0) = (0x1 < (*(uint32_t *)(a1 + 0x24)) ? 1 : 0);  /* 0x100d58f00 */
    if ((0x1 < (*(uint32_t *)(a1 + 0x24)) ) goto L_100d58ebc;  /* 0x100d58f10 */
    goto L_100d58f14;  /* 0x100d58f10 */
    /* ldrb w8, [x25 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x20)) ? 0 : x0);  /* 0x100d58f24 */
    goto *(dispatch_101db3e88[((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x20)) ? 0 : x0)]);  /* table 101db3e88, 64 entries; first: 0x100d591f8, 0x100d58f38, 0x100d58f14, 0x100d58ebc, 0x100d59178, 0x100d591bc ... */  /* 0x100d58f34 */
    uint64_t t_8f3c = sub_100d836cc(a0 + 0x20, a0, x0, *(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x18), a5);  /* 0x100d58f3c */
    *(uint64_t *)(frame + 0x0) = ((x25 + 0x18) == x26 ? 1 : 0);  /* 0x100d58f4c */
    if (((x25 + 0x18) == x26 ) goto L_100d58f60;  /* 0x100d58f5c */
    goto L_100d59218;  /* 0x100d58f5c */
    return t_8f3c;  /* 0x100d58f7c */
    uint64_t t_8f88 = sub_100d7dc8c((*(uint32_t *)(a1 + 0x24)) << 0x4, a0, x0, *(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x18), a5);  /* 0x100d58f88 */
    *(uint64_t *)(frame + 0x110) = ((*(uint64_t *)(a0 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100d58f9c */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0 ) goto L_100d58ff8;  /* 0x100d58fac */
    goto L_100d58fb0;  /* 0x100d58fac */
    uint64_t t_8fbc = (uint64_t)_memcpy(t_8f88, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x4);  /* 0x100d58fbc */
    uint64_t t_8fc4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x4, *(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x18), a5);  /* 0x100d58fc4 */
    *(uint64_t *)(a0 + 0x24) = *(uint32_t *)(a1 + 0x24);  /* 0x100d58fd0 */
    *(uint64_t *)(frame + 0x2a0) = ((*(uint32_t *)(a1 + 0x24)) > 0x0 ? 1 : 0);  /* 0x100d58fe4 */
    if (((*(uint32_t *)(a1 + 0x24)) > 0x0 ) goto L_100d58ebc;  /* 0x100d58ff4 */
    goto L_100d58f14;  /* 0x100d58ff4 */
    *(uint64_t *)(a0 + 0x24) = *(uint32_t *)(a1 + 0x24);  /* 0x100d59000 */
    *(uint64_t *)(frame + 0x2a0) = ((*(uint32_t *)(a1 + 0x24)) > 0x0 ? 1 : 0);  /* 0x100d59014 */
    if (((*(uint32_t *)(a1 + 0x24)) > 0x0 ) goto L_100d58ebc;  /* 0x100d59024 */
    goto L_100d58f14;  /* 0x100d59024 */
    uint64_t t_9028 = sub_10180a9c0(t_8fc4, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x4, *(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x18), a5);  /* 0x100d59028 */
    uint64_t t_902c = sub_10180a3b8(t_9028, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x4, *(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x18), a5);  /* 0x100d5902c */
    *(uint64_t *)(a0 + 0x18) = (*(uint32_t *)(a0 + 0x18)) - 0xc16c780a + (w27 + 0xc16c780a);  /* 0x100d59048 */
    *(uint64_t *)(frame + 0x1e0) = ((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100d59058 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + ((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d59068 */
    *(uint64_t *)(frame + 0x220) = ((*(uint64_t *)(frame + 0x1e4)) < 0x0 ? 1 : 0);  /* 0x100d59078 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x224)) + ((*(uint64_t *)(frame + 0x1e4)) < 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d59088 */
    uint64_t v8_9090 = (*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + ((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0))) & (*(int8_t *)((x25 + 0x18) + 0x5));  /* 0x100d59090 */
L_100d5909c:;
    /* indirect call through *(uint64_t *)(a0 + 0x10) */  /* 0x100d590a8 */
    uint64_t t_90c0 = sub_100d59238(a0, a0, *(uint8_t *)((x25 + 0x18) + 0x4), *(uint32_t *)(a0 + 0x20), v8_9090 + (*(uint32_t *)(a0 + 0x18)), a5);  /* 0x100d590c0 */
    *(uint64_t *)(frame + 0x1f0) = (0x0 < (*(uint32_t *)((x25 + 0x18) + 0x10)) ? 1 : 0);  /* 0x100d590d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f4)) + (0x0 < (*(uint32_t *)((x25 + 0x18) + 0x10)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d590e4 */
    goto L_100d5909c;  /* 0x100d590f0 */
L_100d590f4:;
    *(uint64_t *)(frame + 0x200) = *(uint8_t *)((x25 + 0x18) + 0x4);  /* 0x100d590f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x204)) + *(uint8_t *)((x25 + 0x18) + 0x4)));  /* unresolved indirect jump */  /* 0x100d59108 */
L_100d5910c:;
    /* indirect call through *(uint64_t *)(a0 + 0x10) */  /* 0x100d59118 */
    uint64_t t_9128 = sub_100d58b30(a0, a0, *(uint8_t *)((x25 + 0x18) + 0x4), *(uint32_t *)(a0 + 0x20), v8_9090 + (*(uint32_t *)(a0 + 0x18)), a5);  /* 0x100d59128 */
    *(uint64_t *)(frame + 0x230) = (0x1 < (*(uint32_t *)((x25 + 0x18) + 0x10)) ? 1 : 0);  /* 0x100d59138 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x234)) + (0x1 < (*(uint32_t *)((x25 + 0x18) + 0x10)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d59148 */
    goto L_100d5910c;  /* 0x100d59150 */
L_100d59154:;
    *(uint64_t *)(frame + 0x270) = (0x1 == (*(uint32_t *)((x25 + 0x18) + 0x10)) ? 1 : 0);  /* 0x100d59164 */
    if ((0x1 == (*(uint32_t *)((x25 + 0x18) + 0x10)) ) goto L_100d591bc;  /* 0x100d59174 */
    goto L_100d59178;  /* 0x100d59174 */
    /* 0x100d59190: smull x10, w10, w11 */
    uint64_t v10_91a4 = ((*(uint32_t *)((x25 + 0x18) + 0x10)) + (*(uint32_t *)((x25 + 0x18) + 0x8)) + 0x2 < (*(int32_t *)(a0)) >> 0x25 + (*(int32_t *)(a0)) >> 0x3f ? 1 : 0);  /* 0x100d591a4 */
    *(uint64_t *)(frame + 0x260) = v10_91a4;  /* 0x100d591a8 */
    goto *(dispatch_101db3eb8[v10_91a4]);  /* table 101db3eb8, 64 entries; first: 0x100d5906c, 0x100d591bc, 0x100d591d8, 0x100d591f8, 0x100d591f8, 0x100d5914c ... */  /* 0x100d591b8 */
    *(uint64_t *)(frame + 0x250) = ((*(uint32_t *)((x25 + 0x18) + 0x10)) < (*(uint32_t *)((x25 + 0x18) + 0x8)) ? 1 : 0);  /* 0x100d591c4 */
    if (((*(uint32_t *)((x25 + 0x18) + 0x10)) < (*(uint32_t *)((x25 + 0x18) + 0x8)) ) goto L_100d591f8;  /* 0x100d591d4 */
    goto L_100d591d8;  /* 0x100d591d4 */
    goto L_100d5910c;  /* 0x100d591d8 */
L_100d591dc:;
    uint64_t v8_91e0 = ((dispatch_table_101db3ec8[((*(uint32_t *)((x25 + 0x18) + 0x10)) < (*(uint32_t *)((x25 + 0x18) + 0x8)) ? 1 : 0)]) == 0x2 ? 1 : 0);  /* 0x100d591e0 */
    *(uint64_t *)(frame + 0x150) = v8_91e0;  /* 0x100d591e4 */
    goto *(dispatch_101db3e28[v8_91e0]);  /* table 101db3e28, 64 entries; first: 0x100d591f8, 0x100d59154, 0x100d591f8, 0x100d58e54, 0x100d591f8, 0x100d58e74 ... */  /* 0x100d591f4 */
    *(uint64_t *)(frame + 0x1c0) = ((x25 + 0x18) + 0x18 == x26 ? 1 : 0);  /* 0x100d59204 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + ((x25 + 0x18) + 0x18 == x26 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d59214 */
    *(uint64_t *)(frame + 0x160) = ((*(uint32_t *)((x25 + 0x18) + 0x18)) < 0x2 ? 1 : 0);  /* 0x100d59224 */
    if (((*(uint32_t *)((x25 + 0x18) + 0x18)) < 0x2 ) goto L_100d58e38;  /* 0x100d59234 */
    goto L_100d591dc;  /* 0x100d59234 */
}

// ---- 0x100d59238..0x100d59530 (190 insns) ----
uint64_t sub_100d59238(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_9288;
    uint64_t t_9488;
    uint64_t t_94bc;
    uint64_t t_94c4;
    uint64_t v24_9480;
    uint64_t v8_9470;
L_100d59238:;
    *(uint64_t *)(frame + 0xe4) = 0x101db3f38;  /* 0x100d59278 */
    uint64_t t_9288 = sub_100d835d8(*(uint64_t *)(a0 + 0x28), (*(uint64_t *)(a0 + 0x28)) + a3, a1, a3, a4, a5);  /* 0x100d59288 */
    *(uint64_t *)(frame + 0xe0) = (t_9288 == (x23 + a3) ? 1 : 0);  /* 0x100d592a0 */
    *(uint64_t *)(frame + 0xd4) = 0x101db3f48;  /* 0x100d592b4 */
    *(uint64_t *)(frame + 0xc4) = 0x101d9f420;  /* 0x100d592c0 */
    *(uint64_t *)(frame + 0xc0) = 0xfc9;  /* 0x100d592c8 */
    *(uint64_t *)(frame + 0xb4) = 0x101db3f58;  /* 0x100d592d4 */
    *(uint64_t *)(frame + 0xa4) = 0x101db3f68;  /* 0x100d592e0 */
    *(uint64_t *)(frame + 0x94) = 0x101db3f78;  /* 0x100d592ec */
    *(uint64_t *)(frame + 0x84) = 0x101db3f88;  /* 0x100d592f8 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d592fc */
    *(uint64_t *)(frame + 0x70) = 0xfce;  /* 0x100d59304 */
    *(uint64_t *)(frame + 0x64) = 0x101db3f98;  /* 0x100d59310 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d59314 */
    *(uint64_t *)(frame + 0x50) = 0xfd0;  /* 0x100d5931c */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d59320 */
    *(uint64_t *)(frame + 0x40) = 0xfd1;  /* 0x100d59328 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d5932c */
    *(uint64_t *)(frame + 0x24) = 0x101db3fa8;  /* 0x100d59338 */
    *(uint64_t *)(frame + 0x30) = 0xfd4;  /* 0x100d59340 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d59344 */
    *(uint64_t *)(frame + 0x10) = 0xfd4;  /* 0x100d59348 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d5934c */
    *(uint64_t *)(frame + 0x0) = 0xfd5;  /* 0x100d59358 */
    if ((t_9288 == (x23 + a3) ) goto L_100d5938c;  /* 0x100d59360 */
    goto L_100d59364;  /* 0x100d59360 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(t_9288)) == a1 ? 1 : 0);  /* 0x100d59374 */
    if (((*(uint32_t *)(t_9288)) == a1 ) goto L_100d593a8;  /* 0x100d59388 */
    goto L_100d5938c;  /* 0x100d59388 */
    *(uint64_t *)(frame + 0xb0) = (0x0 == a2 ? 1 : 0);  /* 0x100d59394 */
    if ((0x0 == a2 ) goto L_100d59514;  /* 0x100d593a4 */
    goto L_100d593d4;  /* 0x100d593a4 */
    *(uint64_t *)(frame + 0xb0) = (((*(uint32_t *)(t_9288 + 0x8)) != 0x0 ? 1 : 0) == a2 ? 1 : 0);  /* 0x100d593c0 */
    if ((((*(uint32_t *)(t_9288 + 0x8)) != 0x0 ? 1 : 0) == a2 ) goto L_100d59514;  /* 0x100d593d0 */
    goto L_100d593d4;  /* 0x100d593d0 */
    *(uint64_t *)(frame + 0xa0) = 0x0 & ~ (a2 ^ 0x0);  /* 0x100d593dc */
    goto *(dispatch_101db3f68[0x0 & ~ (a2 ^ 0x0)]);  /* table 101db3f68, 64 entries; first: 0x100d593f0, 0x100d59414, 0x100d59434, 0x100d59438, 0x100d59460, 0x100d59478 ... */  /* 0x100d593ec */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x100d593f0 */
    goto L_100d59404;  /* dispatch[0] */  /* 0x100d59400 */
    *(uint64_t *)(t_9288 + 0x8) = (a2 != 0x0 ? a4 : 0);  /* 0x100d5940c */
    goto L_100d594f4;  /* 0x100d59410 */
L_100d59414:;
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(a0 + 0x20)) == 0x0 ? 1 : 0);  /* 0x100d59420 */
    if (((*(uint32_t *)(a0 + 0x20)) == 0x0 ) goto L_100d59438;  /* 0x100d59430 */
    goto L_100d59434;  /* 0x100d59430 */
    goto L_100d594d4;  /* 0x100d59434 */
L_100d59438:;
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(a0 + 0x20)) == 0x0 ? 1 : 0);  /* 0x100d5944c */
    if (((*(uint32_t *)(a0 + 0x20)) == 0x0 ) goto L_100d59478;  /* 0x100d5945c */
    goto L_100d59460;  /* 0x100d5945c */
    uint64_t v8_9470 = (*(uint32_t *)(a0 + 0x20)) ^ (*(uint32_t *)(a0 + 0x20)) cinc lt + (*(uint32_t *)(a0 + 0x20)) & (*(uint32_t *)(a0 + 0x20)) cinc lt;  /* 0x100d59470 */
    goto L_100d5947c;  /* 0x100d59474 */
L_100d59478:;
L_100d5947c:;
    uint64_t v24_9480 = (0x8 > (*(uint32_t *)(a0 + 0x20)) ^ 0x1 + (*(uint32_t *)(a0 + 0x20)) & 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x20)) ^ 0x1 + (*(uint32_t *)(a0 + 0x20)) & 0x1);  /* 0x100d59480 */
    uint64_t t_9488 = sub_100d7dc8c(v24_9480 sbfiz 0x4, (*(uint64_t *)(a0 + 0x28)) + a3, a1, a3, a4, a5);  /* 0x100d59488 */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)(a0 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100d5949c */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0 ) goto L_100d594c8;  /* 0x100d594ac */
    goto L_100d594b0;  /* 0x100d594ac */
    uint64_t t_94bc = (uint64_t)_memcpy(t_9488, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x4);  /* 0x100d594bc */
    uint64_t t_94c4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x4, a3, a4, a5);  /* 0x100d594c4 */
    *(uint64_t *)(a0 + 0x24) = v24_9480;  /* 0x100d594cc */
L_100d594d4:;
    *(uint64_t *)(t_9488 + (*(uint32_t *)(a0 + 0x20))) = a1;  /* 0x100d594d8 */
    *(uint64_t *)((t_9488 + (*(uint32_t *)(a0 + 0x20))) + 0x8) = a4;  /* 0x100d594dc */
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) & 0x1 + (*(uint32_t *)(a0 + 0x20)) | 0x1;  /* 0x100d594f0 */
L_100d594f4:;
    /* 0x100d594fc: cneg w8, w8, eq */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) ^ 0x1 + (*(uint32_t *)(a0)) & 0x1;  /* 0x100d59510 */
    return t_94c4;  /* 0x100d5952c */
}

// ---- 0x100d59530..0x100d597cc (167 insns) ----
uint64_t sub_100d59530(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_96f0;
L_100d59530:;
    *(uint64_t *)(frame + 0xc0) = 0x101db3fb8;  /* 0x100d5955c */
    *(uint64_t *)(frame + 0xbc) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d5956c */
    *(uint64_t *)(frame + 0xb0) = 0x101db3fc8;  /* 0x100d5957c */
    *(uint64_t *)(frame + 0xa0) = 0x101d9f420;  /* 0x100d59588 */
    *(uint64_t *)(frame + 0x9c) = 0xfda;  /* 0x100d59590 */
    *(uint64_t *)(frame + 0x90) = 0x101db3fd8;  /* 0x100d5959c */
    *(uint64_t *)(frame + 0x80) = 0x101db3fe8;  /* 0x100d595a8 */
    *(uint64_t *)(frame + 0x70) = 0x101d9f420;  /* 0x100d595ac */
    *(uint64_t *)(frame + 0x6c) = 0xfdd;  /* 0x100d595b4 */
    *(uint64_t *)(frame + 0x60) = 0x101db3ff8;  /* 0x100d595c0 */
    *(uint64_t *)(frame + 0x50) = 0x101d9f420;  /* 0x100d595c4 */
    *(uint64_t *)(frame + 0x4c) = 0xfdf;  /* 0x100d595cc */
    *(uint64_t *)(frame + 0x40) = 0x101db4008;  /* 0x100d595d8 */
    *(uint64_t *)(frame + 0x30) = 0x101db4018;  /* 0x100d595e4 */
    *(uint64_t *)(frame + 0x20) = 0x101d9f420;  /* 0x100d595e8 */
    *(uint64_t *)(frame + 0x1c) = 0xfe2;  /* 0x100d595f0 */
    *(uint64_t *)(frame + 0x10) = 0x101db4028;  /* 0x100d595fc */
    *(uint64_t *)(frame + 0x0) = 0x101db4038;  /* 0x100d59608 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d596f0;  /* 0x100d59610 */
    goto L_100d59614;  /* 0x100d59610 */
    *(uint64_t *)(frame + 0xac) = ((*(int32_t *)(a1)) == 0x0 ? 1 : 0);  /* 0x100d59628 */
    if (((*(int32_t *)(a1)) == 0x0 ) goto L_100d596f4;  /* 0x100d59638 */
    goto L_100d5963c;  /* 0x100d59638 */
    /* 0x100d59644: smaddl x24, w8, w9, x23 */
    /* ldr w8, [x230] (untracked base) */
    *(uint64_t *)(frame + 0x8c) = (x0 == 0x1 ? 1 : 0);  /* 0x100d59654 */
    if ((x0 == 0x1 ) goto L_100d59668;  /* 0x100d59664 */
    goto L_100d59730;  /* 0x100d59664 */
    *(uint64_t *)(frame + 0x7c) = ((*(uint32_t *)(a1 + 0x24)) > 0x0 ? 1 : 0);  /* 0x100d59674 */
    if (((*(uint32_t *)(a1 + 0x24)) > 0x0 ) goto L_100d59688;  /* 0x100d59684 */
    goto L_100d597ac;  /* 0x100d59684 */
L_100d5968c:;
    /* ldrb w2, [x23 + 0x4] (untracked base) */
    /* indirect call through *(uint64_t *)(a0 + 0x8) */  /* 0x100d5969c */
    *(uint64_t *)(frame + 0x5c) = (0x1 < (*(uint32_t *)(a1 + 0x24)) ? 1 : 0);  /* 0x100d596b8 */
    if ((0x1 < (*(uint32_t *)(a1 + 0x24)) ) goto L_100d596cc;  /* 0x100d596c8 */
    goto L_100d596d0;  /* 0x100d596c8 */
    goto L_100d5968c;  /* 0x100d596cc */
L_100d596d0:;
    /* ldr w8, [x230] (untracked base) */
    *(uint64_t *)(frame + 0x3c) = (x0 == 0x2 ? 1 : 0);  /* 0x100d596dc */
    if ((x0 == 0x2 ) goto L_100d5974c;  /* 0x100d596ec */
    goto L_100d597ac;  /* 0x100d596ec */
    uint64_t t_96f0 = sub_10180b38c(a0, 0x0, x0, a3, a4, a5);  /* 0x100d596f0 */
    return t_96f0;  /* 0x100d5970c */
    /* ldr w8, [x230] (untracked base) */
    *(uint64_t *)(frame + 0x8c) = (x0 == 0x1 ? 1 : 0);  /* 0x100d5971c */
    if ((x0 == 0x1 ) goto L_100d59668;  /* 0x100d5972c */
    goto L_100d59730;  /* 0x100d5972c */
    *(uint64_t *)(frame + 0x15c) = (x0 == 0x2 ? 1 : 0);  /* 0x100d59738 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x160)) + (x0 == 0x2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d59748 */
    /* ldr w21, [x23 + 0x8] (untracked base) */
    /* ldr w8, [x23 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x14c) = (x0 > x0 ? 1 : 0);  /* 0x100d5975c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x150)) + (x0 > x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d5976c */
L_100d59770:;
    /* ldrb w2, [x23 + 0x4] (untracked base) */
    /* indirect call through *(uint64_t *)(a0 + 0x8) */  /* 0x100d59780 */
    /* ldr w8, [x23 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x12c) = (x0 < x0 ? 1 : 0);  /* 0x100d59790 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x130)) + (x0 < x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d597a0 */
    goto L_100d59770;  /* 0x100d597a8 */
L_100d597ac:;
    *(uint64_t *)(frame + 0x11c) = ((x23 + 0x18) == x24 ? 1 : 0);  /* 0x100d597b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x120)) + ((x23 + 0x18) == x24 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d597c8 */
}

// ---- 0x100d597cc..0x100d59aa8 (183 insns) ----
uint64_t sub_100d597cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t t_98a4;
    uint64_t t_98bc;
    uint64_t t_98cc;
    uint64_t t_98d4;
    uint64_t t_98f4;
    uint64_t t_9988;
    uint64_t t_99b8;
    uint64_t t_99cc;
    uint64_t t_99ec;
    uint64_t t_9a28;
    uint64_t t_9a54;
    uint64_t t_9a74;
L_100d597cc:;
    *(uint64_t *)(frame + 0xac) = 0x101db4048;  /* 0x100d59808 */
    /* [x23 + 0xce] = 0x1; (untracked base) */  /* 0x100d59820 */
    /* ldrb w9, [x23 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0xa8) = x0;  /* 0x100d59834 */
    *(uint64_t *)(frame + 0x74) = 0x101db4058;  /* 0x100d59838 */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d59844 */
    *(uint64_t *)(frame + 0x60) = 0xfe6;  /* 0x100d5984c */
    *(uint64_t *)(frame + 0x54) = 0x101db4068;  /* 0x100d59858 */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d5985c */
    *(uint64_t *)(frame + 0x40) = 0xfeb;  /* 0x100d59864 */
    *(uint64_t *)(frame + 0x34) = 0x101db4078;  /* 0x100d59870 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d59874 */
    *(uint64_t *)(frame + 0x20) = 0xfea;  /* 0x100d5987c */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d59880 */
    *(uint64_t *)(frame + 0x10) = 0xfeb;  /* 0x100d59884 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d59888 */
    *(uint64_t *)(frame + 0x0) = 0xfec;  /* 0x100d59890 */
    goto *(dispatch_101db4048[x0]);  /* table 101db4048, 64 entries; first: 0x100d5989c, 0x100d59950, 0x100d59948, 0x100d59958, 0x100d599a4, 0x100d599d8 ... */  /* 0x100d59898 */
    uint64_t t_98a4 = sub_100de3000(a0, a1, a2, a3, a4, a5);  /* 0x100d598a4 */
    /* 0x100d598ac: fmov s0, #-1.00000000 */
    uint64_t t_98bc = sub_100d93044(a0, 0x0, 0x1, a3, a4, a5);  /* 0x100d598bc */
    /* 0x100d598c0: fmov s8, s0 */
    /* 0x100d598c4: fmov s9, s1 */
    uint64_t t_98cc = sub_100df08ac(t_98bc, 0x0, 0x1, a3, a4, a5);  /* 0x100d598cc */
    /* 0x100d598d0: fmov s12, s0 */
    uint64_t t_98d4 = sub_100df09b4(t_98cc, 0x0, 0x1, a3, a4, a5);  /* 0x100d598d4 */
    /* ldr s1, [x22 + 0xc90] (untracked base) */
    /* 0x100d598dc: fadd s1, s1, s1 */
    /* 0x100d598e0: fmov s2, #7.25000000 */
    /* 0x100d598e4: fmadd s3, s0, s2, s1 */
    /* 0x100d598e8: fmov s0, s10 */
    /* 0x100d598ec: fmov s1, s11 */
    /* 0x100d598f0: fmov s2, s12 */
    uint64_t t_98f4 = sub_100dc8bd4(t_98d4, 0x0, 0x1, a3, a4, a5);  /* 0x100d598f4 */
    /* 0x100d598f8: fcvtzs s0, s0 */
    /* 0x100d598fc: scvtf s0, s0 */
    /* 0x100d59900: fcvtzs s1, s1 */
    /* 0x100d59904: scvtf s1, s1 */
    /* 0x100d59908: fcmp s9, s1 */
    /* 0x100d5990c: fcsel s1, s1, s9, ls */
    /* ldr s2, [x23 + 0x118] (untracked base) */
    /* 0x100d59914: fadd s12, s2, s0 */
    /* ldr s0, [x23 + 0x11c] (untracked base) */
    /* 0x100d5991c: fadd s13, s0, s1 */
    *(uint64_t *)(frame + 0x9c) = x0;  /* 0x100d59928 */
    *(uint64_t *)(frame + 0xa4) = x0;  /* 0x100d59928 */
    /* 0x100d5992c: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x70) = (gt ? 1 : 0);  /* 0x100d59934 */
    if ((gt ) goto L_100d59958;  /* 0x100d59944 */
    goto L_100d59948;  /* 0x100d59944 */
    /* 0x100d59948: movi d0, #0000000000000000 */
    goto L_100d59960;  /* 0x100d5994c */
L_100d59950:;
    goto L_100d59a78;  /* 0x100d59954 */
L_100d59958:;
    /* ldr s0, [x22 + 0xca4] (untracked base) */
    /* 0x100d5995c: fadd s0, s8, s0 */
L_100d59960:;
    /* 0x100d59960: fadd s0, s0, s12 */
    /* 0x100d59964: movi d1, #0000000000000000 */
    /* 0x100d59968: fadd s1, s13, s1 */
    *(uint64_t *)(frame + 0x8c) = x0;  /* 0x100d59974 */
    *(uint64_t *)(frame + 0x94) = x0;  /* 0x100d59974 */
    /* 0x100d59978: movi v0.2d, #0000000000000000 */
    /* [x22 + 0x1e08] = x0; (untracked base) */  /* 0x100d5997c */
    uint64_t t_9988 = sub_100dd9eec(sp + x0, (sp + x0) + x0, 0x1, a3, a4, a5);  /* 0x100d59988 */
    *(uint64_t *)(frame + 0x50) = t_9988;  /* 0x100d59990 */
    goto *(dispatch_101db4068[t_9988]);  /* table 101db4068, 64 entries; first: 0x100d599a4, 0x100d599d8, 0x100d59a58, 0x100d59a04, 0x100d59af0, 0x100d59b10 ... */  /* 0x100d599a0 */
    /* 0x100d599a8: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(frame + 0x7c) = *(uint32_t *)(frame + 0x84);  /* 0x100d599ac */
    /* ldr s0, [x22 + 0xc90] (untracked base) */
    uint64_t t_99b8 = sub_100dc9ad0(sp + x0, (sp + x0) + x0, 0x1, a3, a4, a5);  /* 0x100d599b8 */
    uint64_t t_99cc = sub_100dc9c3c(sp + x0, x0, sp + x0, x0, a4, a5);  /* 0x100d599cc */
    /* [x22 + 0x1e90] = 0; (untracked base) */  /* 0x100d599d0 */
    goto L_100d59a78;  /* 0x100d599d4 */
L_100d599d8:;
    /* 0x100d599dc: fmov s14, w8 */
    /* 0x100d599e0: fmov s15, w25 */
    /* 0x100d599e4: fcmp s8, #0.0 */
    uint64_t t_99ec = sub_100df09e8(t_99cc, x0, sp + x0, x0, a4, a5);  /* 0x100d599ec */
    *(uint64_t *)(frame + 0x30) = (gt ? 1 : 0);  /* 0x100d599f0 */
    if ((gt ) goto L_100d59a04;  /* 0x100d59a00 */
    goto L_100d59a58;  /* 0x100d59a00 */
    /* ldr s0, [x22 + 0xca4] (untracked base) */
    /* 0x100d59a08: fadd s10, s12, s0 */
    /* ldr s0, [x22 + 0xc90] (untracked base) */
    /* 0x100d59a10: fadd s11, s0, s14 */
    /* 0x100d59a14: fmov s0, s10 */
    /* 0x100d59a18: fmov s1, s11 */
    uint64_t t_9a28 = sub_100d9219c(a0, x0, x0, x0, a4, a5);  /* 0x100d59a28 */
    /* 0x100d59a2c: fadd s0, s8, s10 */
    /* 0x100d59a30: fadd s1, s9, s11 */
    /* ldr s2, [x23 + 0x130] (untracked base) */
    /* 0x100d59a38: fcmp s2, s0 */
    /* 0x100d59a3c: fcsel s0, s2, s0, ge */
    /* ldr s2, [x23 + 0x134] (untracked base) */
    /* 0x100d59a44: fcmp s2, s1 */
    /* 0x100d59a48: fcsel s1, s2, s1, ge */
    /* [x23 + 0x130] = x0; (untracked base) */  /* 0x100d59a4c */
    /* [x23 + 0x134] = x0; (untracked base) */  /* 0x100d59a50 */
    uint64_t t_9a54 = sub_100d18538(t_9a28, x0, x0, x0, a4, a5);  /* 0x100d59a54 */
    /* 0x100d59a58: fsub s0, s12, s15 */
    /* 0x100d59a5c: fsub s1, s13, s14 */
    *(uint64_t *)(frame + 0x7c) = x0;  /* 0x100d59a60 */
    *(uint64_t *)(frame + 0x84) = x0;  /* 0x100d59a60 */
    uint64_t t_9a74 = sub_100dc8b3c(t_98a4, sp + x0, x0, x0, a4, a5);  /* 0x100d59a74 */
L_100d59a78:;
    return t_9988;  /* 0x100d59aa4 */
}

// ---- 0x100d59aa8..0x100d59b14 (27 insns) ----
uint64_t sub_100d59aa8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_9af0;
    uint64_t t_9b10;
    uint64_t v8_9ae4;
L_100d59aa8:;
    *(uint64_t *)(frame + 0x4) = 0x101db4088;  /* 0x100d59ac0 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x14)) == 0x1000000 ? 1 : 0);  /* 0x100d59ae0 */
    uint64_t v8_9ae4 = dispatch_table_101db4088[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x14)) == 0x1000000 ? 1 : 0)];  /* 0x100d59ae4 */
    goto *(v8_9ae4);  /* unresolved indirect jump */  /* 0x100d59aec */
    uint64_t t_9af0 = sub_100dc9724(a0, a1, a2, a3, a4, a5);  /* 0x100d59af0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d59b0c;  /* 0x100d59b04 */
L_100d59b08:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d59b08 */
L_100d59b0c:;
    goto L_100deeac4;  /* 0x100d59b0c */
L_100d59b10:;
    uint64_t t_9b10 = sub_10180b870(t_9af0, a1, a2, a3, a4, a5);  /* 0x100d59b10 */
}

// ---- 0x100d59b14..0x100d5a9c0 (939 insns) ----
uint64_t sub_100d59b14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x300];
    uint64_t t_a06c;
    uint64_t t_a08c;
    uint64_t t_a09c;
    uint64_t t_a0bc;
    uint64_t t_a16c;
    uint64_t t_a184;
    uint64_t t_a1f4;
    uint64_t t_a2f0;
    uint64_t t_a314;
    uint64_t t_a568;
    uint64_t t_a5c4;
    uint64_t t_a670;
    uint64_t t_a680;
    uint64_t t_a6fc;
    uint64_t t_a740;
    uint64_t t_a8d0;
    uint64_t t_a950;
    uint64_t t_a9b8;
    uint64_t t_a9bc;
    uint64_t v24_a95c;
    uint64_t v8_a328;
    uint64_t v8_a690;
    uint64_t v8_a7f0;
    uint64_t v8_a89c;
    uint64_t v8_a8e8;
    uint64_t v8_a90c;
    uint64_t v8_a968;
L_100d59b14:;
    *(uint64_t *)(frame + 0x84) = a4;  /* 0x100d59b50 */
    /* 0x100d59b54: fmov s15, s1 */
    /* 0x100d59b58: fmov s14, s0 */
    *(uint64_t *)(frame + 0x2e0) = 0x101db4098;  /* 0x100d59b68 */
    *(uint64_t *)(frame + 0x2dc) = ((*(uint32_t *)(0x1020813fc)) == 0x0 ? 1 : 0);  /* 0x100d59b80 */
    *(uint64_t *)(frame + 0x2d0) = 0x101d9f420;  /* 0x100d59b90 */
    *(uint64_t *)(frame + 0x2cc) = 0xff0;  /* 0x100d59b98 */
    *(uint64_t *)(frame + 0x2c0) = 0x101db40a8;  /* 0x100d59ba4 */
    *(uint64_t *)(frame + 0x2b0) = 0x101db40b8;  /* 0x100d59bb0 */
    *(uint64_t *)(frame + 0x2a0) = 0x101d9f420;  /* 0x100d59bb4 */
    *(uint64_t *)(frame + 0x29c) = 0xff3;  /* 0x100d59bbc */
    *(uint64_t *)(frame + 0x290) = 0x101db40c8;  /* 0x100d59bc8 */
    *(uint64_t *)(frame + 0x280) = 0x101db40d8;  /* 0x100d59bd4 */
    *(uint64_t *)(frame + 0x270) = 0x101db40e8;  /* 0x100d59be0 */
    *(uint64_t *)(frame + 0x260) = 0x101d9f420;  /* 0x100d59be4 */
    *(uint64_t *)(frame + 0x25c) = 0xff8;  /* 0x100d59bec */
    *(uint64_t *)(frame + 0x250) = 0x101db40f8;  /* 0x100d59bf8 */
    *(uint64_t *)(frame + 0x240) = 0x101db4108;  /* 0x100d59c04 */
    *(uint64_t *)(frame + 0x230) = 0x101db4118;  /* 0x100d59c10 */
    *(uint64_t *)(frame + 0x220) = 0x101db4128;  /* 0x100d59c1c */
    *(uint64_t *)(frame + 0x210) = 0x101db4138;  /* 0x100d59c28 */
    *(uint64_t *)(frame + 0x200) = 0x101db4148;  /* 0x100d59c34 */
    *(uint64_t *)(frame + 0x1f0) = 0x101db4158;  /* 0x100d59c40 */
    *(uint64_t *)(frame + 0x1e0) = 0x101d9f420;  /* 0x100d59c48 */
    *(uint64_t *)(frame + 0x1dc) = 0x1002;  /* 0x100d59c50 */
    *(uint64_t *)(frame + 0x1d0) = 0x101db4168;  /* 0x100d59c5c */
    *(uint64_t *)(frame + 0x1c0) = 0x101d9f420;  /* 0x100d59c60 */
    *(uint64_t *)(frame + 0x1bc) = 0x1002;  /* 0x100d59c64 */
    *(uint64_t *)(frame + 0x1b0) = 0x101db4178;  /* 0x100d59c70 */
    *(uint64_t *)(frame + 0x1a0) = 0x101d9f420;  /* 0x100d59c74 */
    *(uint64_t *)(frame + 0x19c) = 0x1004;  /* 0x100d59c7c */
    *(uint64_t *)(frame + 0x190) = 0x101db4188;  /* 0x100d59c88 */
    *(uint64_t *)(frame + 0x180) = 0x101d9f420;  /* 0x100d59c8c */
    *(uint64_t *)(frame + 0x17c) = 0x1006;  /* 0x100d59c94 */
    *(uint64_t *)(frame + 0x170) = 0x101db4198;  /* 0x100d59ca0 */
    *(uint64_t *)(frame + 0x160) = 0x101db41a8;  /* 0x100d59cac */
    *(uint64_t *)(frame + 0x150) = 0x101d9f420;  /* 0x100d59cb0 */
    *(uint64_t *)(frame + 0x14c) = 0x100e;  /* 0x100d59cb8 */
    *(uint64_t *)(frame + 0x140) = 0x101db41b8;  /* 0x100d59cc4 */
    *(uint64_t *)(frame + 0x130) = 0x101db41c8;  /* 0x100d59cd0 */
    *(uint64_t *)(frame + 0x120) = 0x101d9f420;  /* 0x100d59cd4 */
    *(uint64_t *)(frame + 0x11c) = 0x100d;  /* 0x100d59cdc */
    *(uint64_t *)(frame + 0x110) = 0x101d9f420;  /* 0x100d59ce0 */
    *(uint64_t *)(frame + 0x10c) = 0x100e;  /* 0x100d59ce4 */
    *(uint64_t *)(frame + 0x100) = 0x101db41d8;  /* 0x100d59cf0 */
    *(uint64_t *)(frame + 0xf0) = 0x101db41e8;  /* 0x100d59cfc */
    *(uint64_t *)(frame + 0xe0) = 0x101d9f420;  /* 0x100d59d00 */
    *(uint64_t *)(frame + 0xdc) = 0x1011;  /* 0x100d59d08 */
    *(uint64_t *)(frame + 0xd0) = 0x101db41f8;  /* 0x100d59d14 */
    *(uint64_t *)(frame + 0xc0) = 0x101d9f420;  /* 0x100d59d18 */
    *(uint64_t *)(frame + 0xbc) = 0x1013;  /* 0x100d59d20 */
    *(uint64_t *)(frame + 0xb0) = 0x101d9f420;  /* 0x100d59d24 */
    *(uint64_t *)(frame + 0xac) = 0x1014;  /* 0x100d59d2c */
    *(uint64_t *)(frame + 0xa0) = 0x101d9f420;  /* 0x100d59d30 */
    *(uint64_t *)(frame + 0x9c) = 0x1015;  /* 0x100d59d38 */
    if (((*(uint32_t *)(0x1020813fc)) == 0x0 ) goto L_100d59d44;  /* 0x100d59d40 */
    goto L_100d59fd4;  /* 0x100d59d40 */
    *(uint8_t *)(0x101d95710) = 0xd4;  /* 0x100d59d6c */
    *(uint8_t *)(0x101d95710 + 0x1) = 0xdf & (0x32 | ~ 0x56);  /* 0x100d59d8c */
    *(uint8_t *)(0x101d95710 + 0x2) = 0x3a;  /* 0x100d59d9c */
    *(uint8_t *)(0x101d95710 + 0x3) = 0x20;  /* 0x100d59da8 */
    *(uint8_t *)(0x101d95710 + 0x4) = 0x25;  /* 0x100d59db4 */
    *(uint8_t *)(0x101d95710 + 0x5) = 0x3b;  /* 0x100d59dc8 */
    *(uint8_t *)(0x101d95710 + 0x6) = 0x2e;  /* 0x100d59dd8 */
    *(uint8_t *)(0x101d95710 + 0x7) = 0x34;  /* 0x100d59de8 */
    *(uint8_t *)(0x101d95710 + 0x8) = (0xd7 & ~ 0xb0) | 0x20;  /* 0x100d59e04 */
    *(uint8_t *)(0x101d95710 + 0x9) = 0xa;  /* 0x100d59e14 */
    *(uint8_t *)(0x101d95710 + 0xa) = 0x25;  /* 0x100d59e20 */
    *(uint8_t *)(0x101d95710 + 0xb) = 0xfb & (0x9e | ~ 0xfa);  /* 0x100d59e40 */
    *(uint8_t *)(0x101d95710 + 0xc) = 0x7b;  /* 0x100d59e58 */
    *(uint8_t *)(0x101d95710 + 0xd) = 0xdd;  /* 0x100d59e70 */
    *(uint8_t *)(0x101d95710 + 0xe) = 0x25;  /* 0x100d59e80 */
    *(uint8_t *)(0x101d95710 + 0xf) = (0x5d | ~ 0x9a) & 0xba;  /* 0x100d59e9c */
    *(uint8_t *)(0x101d95710 + 0x10) = 0x2e;  /* 0x100d59eac */
    *(uint8_t *)(0x101d95710 + 0x11) = 0x34;  /* 0x100d59ed4 */
    *(uint8_t *)(0x101d95710 + 0x12) = 0x67;  /* 0x100d59ed8 */
    *(uint8_t *)(0x101d95710 + 0x13) = (0x65 & ~ 0x65) | 0x0;  /* 0x100d59ef4 */
    *(uint8_t *)(0x101d956e1) = (0x8b & ~ 0xae) | 0x24;  /* 0x100d59f0c */
    *(uint8_t *)(0x101d956e1 + 0x1) = (0xc5 & ~ 0x92) | 0x12 ^ 0x33333333;  /* 0x100d59f2c */
    *(uint8_t *)(0x101d956e1 + 0x2) = 0x3a;  /* 0x100d59f3c */
    *(uint8_t *)(0x101d956e1 + 0x3) = 0x20;  /* 0x100d59f50 */
    *(uint8_t *)(0x101d956e1 + 0x4) = 0x67;  /* 0x100d59f68 */
    *(uint8_t *)(0x101d956e1 + 0x5) = 0x26;  /* 0x100d59f78 */
    *(uint8_t *)(0x101d956e1 + 0x6) = (0x4b & ~ 0x65) | 0x24;  /* 0x100d59f94 */
    *(uint8_t *)(0x101d956e1 + 0x7) = 0x7c;  /* 0x100d59fc0 */
    *(uint8_t *)(0x101d956e1 + 0x8) = 0x67;  /* 0x100d59fc4 */
    *(uint8_t *)(0x101d956e1 + 0x9) = 0x14;  /* 0x100d59fd0 */
    *(uint64_t *)(0x1020813fc) = 0x1;  /* 0x100d59fd8 */
    /* [x22 + 0xce] = 0x1; (untracked base) */  /* 0x100d5a02c */
    /* ldrb w8, [x22 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x2bc) = x0;  /* 0x100d5a034 */
    goto *(dispatch_101db40a8[x0]);  /* table 101db40a8, 64 entries; first: 0x100d5a048, 0x100d5a19c, 0x100d5a124, 0x100d5a130, 0x100d5a19c, 0x100d5a1d4 ... */  /* 0x100d5a044 */
    *(uint64_t *)(frame + 0x70) = (frame + 0x0) - 0x10 - 0x10 - 0x10;  /* 0x100d5a048 */
    *(uint64_t *)(frame + 0x20) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d5a04c */
    *(uint64_t *)(frame + 0x28) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d5a04c */
    *(uint64_t *)(frame + 0x3c) = a5;  /* 0x100d5a050 */
    *(uint64_t *)(frame + 0x98) = a0;  /* 0x100d5a054 */
    *(uint64_t *)(frame + 0x88) = a2;  /* 0x100d5a058 */
    *(uint64_t *)(frame + 0x90) = a3;  /* 0x100d5a058 */
    *(uint64_t *)(frame + 0x48) = a6;  /* 0x100d5a05c */
    *(uint64_t *)(frame + 0x50) = (frame + 0x0) - 0x10;  /* 0x100d5a05c */
    uint64_t t_a06c = sub_100d9c6f0(x22, a1, 0x0, a3, a4, a5);  /* 0x100d5a06c */
    *(uint64_t *)(frame + 0x80) = t_a06c;  /* 0x100d5a070 */
    /* 0x100d5a074: fmov s0, #-1.00000000 */
    uint64_t t_a08c = sub_100d93044(a1, 0x0, 0x1, a3, a4, a5);  /* 0x100d5a08c */
    /* 0x100d5a090: fmov s8, s0 */
    /* 0x100d5a094: fmov s9, s1 */
    uint64_t t_a09c = sub_100df08ac(t_a08c, 0x0, 0x1, a3, a4, a5);  /* 0x100d5a09c */
    /* 0x100d5a0a0: fmov s2, s0 */
    /* ldr s0, [x21 + 0xc90] (untracked base) */
    /* 0x100d5a0a8: fmov s1, #2.00000000 */
    /* 0x100d5a0ac: fmadd s3, s0, s1, s9 */
    /* 0x100d5a0b0: fmov s0, s10 */
    /* 0x100d5a0b4: fmov s10, s8 */
    /* 0x100d5a0b8: fmov s1, s11 */
    uint64_t t_a0bc = sub_100dc8bd4(t_a09c, 0x0, 0x1, a3, a4, a5);  /* 0x100d5a0bc */
    /* 0x100d5a0c0: fmov s11, s0 */
    /* ldr s0, [x22 + 0x118] (untracked base) */
    /* 0x100d5a0c8: fadd s8, s11, s0 */
    /* ldr s0, [x22 + 0x11c] (untracked base) */
    /* 0x100d5a0d0: fadd s12, s1, s0 */
    /* ldr x8, [x22 + 0x118] (untracked base) */
    *(uint64_t *)(a1) = x0;  /* 0x100d5a0dc */
    *(uint64_t *)(a1 + 0x8) = x0;  /* 0x100d5a0e4 */
    *(uint64_t *)(frame + 0x40) = a1;  /* 0x100d5a0e8 */
    *(uint64_t *)(a1 + 0xc) = x0;  /* 0x100d5a0ec */
    /* 0x100d5a0f0: fmov s2, w8 */
    /* ldr s0, [x21 + 0xc8c] (untracked base) */
    *(uint64_t *)(frame + 0x6c) = x0;  /* 0x100d5a0f8 */
    /* 0x100d5a100: fmov s9, w9 */
    /* ldr s13, [x21 + 0xc90] (untracked base) */
    /* 0x100d5a108: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x2ac) = ((*(uint32_t *)(0x1020813fc)) > 0x0 ? 1 : 0);  /* 0x100d5a110 */
    if (((*(uint32_t *)(0x1020813fc)) > 0x0 ) goto L_100d5a130;  /* 0x100d5a120 */
    goto L_100d5a124;  /* 0x100d5a120 */
    /* 0x100d5a128: movi d0, #0000000000000000 */
    goto L_100d5a13c;  /* 0x100d5a12c */
L_100d5a130:;
    /* ldr s0, [x21 + 0xca4] (untracked base) */
    /* 0x100d5a138: fadd s0, s10, s0 */
L_100d5a13c:;
    /* 0x100d5a140: fadd s0, s8, s0 */
    /* 0x100d5a144: movi d1, #0000000000000000 */
    /* 0x100d5a148: fadd s1, s12, s1 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = x0;  /* 0x100d5a14c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x8) = x0;  /* 0x100d5a150 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x10) = x0;  /* 0x100d5a150 */
    *(uint64_t *)(frame + 0x7c) = x0;  /* 0x100d5a154 */
    /* 0x100d5a158: fsub s0, s0, s2 */
    /* 0x100d5a15c: fsub s1, s1, s9 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100d5a160 */
    *(uint64_t *)(frame + 0x8) = x0;  /* 0x100d5a160 */
    /* 0x100d5a168: fmov s0, s13 */
    uint64_t t_a16c = sub_100dc9ad0(frame + 0x0, 0x0, 0x1, a3, a4, a5);  /* 0x100d5a16c */
    uint64_t t_a184 = sub_100dc9c3c((frame + 0x0) - 0x10 - 0x10, t_a06c, a1, x0, a4, a5);  /* 0x100d5a184 */
    *(uint64_t *)(frame + 0x28c) = t_a184;  /* 0x100d5a188 */
    goto *(dispatch_101db40c8[t_a184]);  /* table 101db40c8, 64 entries; first: 0x100d5a19c, 0x100d5a1d4, 0x100d5a224, 0x100d5a230, 0x100d5a2b8, 0x100d5a264 ... */  /* 0x100d5a198 */
L_100d5a1a0:;
    return x0;  /* 0x100d5a1d0 */
    *(uint64_t *)(frame + 0x68) = x0;  /* 0x100d5a1d8 */
    *(uint64_t *)(frame + 0x1c) = x0;  /* 0x100d5a1dc */
    uint64_t t_a1f4 = sub_100d1131c(a1, t_a06c, (frame + 0x0) - 0x10 - 0x10 - 0x10, x0, x0, a5);  /* 0x100d5a1f4 */
    /* 0x100d5a1fc: fmov s0, w8 */
    /* 0x100d5a200: fcmp s15, s0 */
    /* 0x100d5a204: fccmp s14, s0, #4, ne */
    *(uint64_t *)(frame + 0x27c) = ((*(uint32_t *)(0x1020813fc)) != 0x0 ? 1 : 0) ^ x0;  /* 0x100d5a210 */
    goto *(dispatch_101db40d8[((*(uint32_t *)(0x1020813fc)) != 0x0 ? 1 : 0) ^ x0]);  /* table 101db40d8, 64 entries; first: 0x100d5a224, 0x100d5a230, 0x100d5a2b8, 0x100d5a264, 0x100d5a264, 0x100d5a2b8 ... */  /* 0x100d5a220 */
    /* 0x100d5a224: fmov s11, s15 */
    *(uint64_t *)(frame + 0x80) = x0;  /* 0x100d5a228 */
    goto L_100d5a2d8;  /* 0x100d5a22c */
L_100d5a230:;
    *(uint64_t *)(frame + 0x26c) = (a4 > x0 ? 1 : 0);  /* 0x100d5a23c */
    /* 0x100d5a24c: fmov s10, w9 */
    /* 0x100d5a254: fmov s11, w9 */
    if ((a4 > x0 ) goto L_100d5a264;  /* 0x100d5a260 */
    goto L_100d5a2b8;  /* 0x100d5a260 */
    /* indirect call through a1 */  /* 0x100d5a26c */
    /* 0x100d5a270: fcmp s0, s0 */
    /* 0x100d5a278: fcmp s11, s0 */
    /* 0x100d5a284: fcsel s11, s11, s0, ne */
    /* 0x100d5a288: fcmp s10, s0 */
    /* 0x100d5a294: fcsel s10, s10, s0, ne */
    *(uint64_t *)(frame + 0x24c) = ((x0 + x0) == a4 ? 1 : 0);  /* 0x100d5a2a4 */
    if (((x0 + x0) == a4 ) goto L_100d5a2b8;  /* 0x100d5a2b4 */
    goto L_100d5a264;  /* 0x100d5a2b4 */
    /* 0x100d5a2bc: fmov s0, w8 */
    /* 0x100d5a2c0: fcmp s14, s0 */
    /* 0x100d5a2c4: fcsel s14, s10, s14, eq */
    *(uint64_t *)(frame + 0x80) = x0;  /* 0x100d5a2c8 */
    /* 0x100d5a2cc: fcmp s15, s0 */
    /* 0x100d5a2d0: fcsel s11, s11, s15, eq */
L_100d5a2d8:;
    /* 0x100d5a2d8: fadd s0, s13, s9 */
    *(uint64_t *)(frame + 0x84) = x0;  /* 0x100d5a2dc */
    /* 0x100d5a2e8: fmov s0, #1.00000000 */
    uint64_t t_a2f0 = sub_100d89ffc(*(uint32_t *)(a1 + 0x8), x0, (frame + 0x0) - 0x10 - 0x10 - 0x10, x0, x0, a5);  /* 0x100d5a2f0 */
    /* 0x100d5a300: fmov s0, s14 */
    /* 0x100d5a304: fmov s1, s15 */
    /* 0x100d5a308: fmov s2, s10 */
    /* 0x100d5a30c: fmov s3, s9 */
    uint64_t t_a314 = sub_100d93a34(t_a2f0, *(uint32_t *)((*(uint64_t *)(frame + 0x58)) + 0xc94), (frame + 0x0) - 0x10 - 0x10 - 0x10, x0, x0, a5);  /* 0x100d5a314 */
    uint64_t v8_a328 = ((*(uint32_t *)((*(uint64_t *)(frame + 0x58)) + 0xc94)) cinc (*(uint32_t *)((*(uint64_t *)(frame + 0x58)) + 0xc94)) > a4 ? 1 : 0);  /* 0x100d5a328 */
    *(uint64_t *)(frame + 0x23c) = v8_a328;  /* 0x100d5a32c */
    goto *(dispatch_101db4108[v8_a328]);  /* table 101db4108, 64 entries; first: 0x100d5a344, 0x100d5a6a8, 0x100d5a41c, 0x100d5a3c0, 0x100d5a3e4, 0x100d5a41c ... */  /* 0x100d5a340 */
    /* 0x100d5a34c: fadd s9, s1, s0 */
    /* 0x100d5a350: fsub s14, s8, s1 */
    /* 0x100d5a354: fsub s15, s12, s13 */
    /* 0x100d5a35c: fcvtzs w8, s0 */
    *(uint64_t *)(frame + 0x7c) = (dispatch_table_101db4108[v8_a328] < a4 ? dispatch_table_101db4108[v8_a328] : a4) - (a0 == x0 ? 1 : 0);  /* 0x100d5a37c */
    *(uint64_t *)(frame + 0x22c) = *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10);  /* 0x100d5a39c */
    /* 0x100d5a3b0: fmov s8, s11 */
    goto *(dispatch_101db4118[*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10)]);  /* table 101db4118, 64 entries; first: 0x100d5a41c, 0x100d5a3c0, 0x100d5a3e4, 0x100d5a41c, 0x100d5a41c, 0x100d5a45c ... */  /* 0x100d5a3bc */
    /* 0x100d5a3c4: fcmp s0, s9 */
    *(uint64_t *)(frame + 0x21c) = (a0 < x0 ? 1 : 0);  /* 0x100d5a3cc */
    if ((a0 < x0 ) goto L_100d5a41c;  /* 0x100d5a3e0 */
    goto L_100d5a3e4;  /* 0x100d5a3e0 */
    /* 0x100d5a3ec: fcmp s1, s2 */
    /* 0x100d5a3f4: fcmp s1, s15 */
    /* 0x100d5a3f8: fccmp s0, s14, #0, mi */
    *(uint64_t *)(frame + 0x20c) = (a0 < 0 ? 1 : 0) & (a0 >= x0 ? 1 : 0);  /* 0x100d5a404 */
    if ((a0 < 0 ? 1 : 0) & (a0 >= x0 ) goto L_100d5a45c;  /* 0x100d5a418 */
    goto L_100d5a41c;  /* 0x100d5a418 */
    /* 0x100d5a420: scvtf s0, w8 */
    /* 0x100d5a424: fmov s1, #1.00000000 */
    /* 0x100d5a428: fdiv s0, s1, s0 */
    *(uint64_t *)(frame + 0x6c) = x0;  /* 0x100d5a42c */
    /* 0x100d5a430: fcmp s10, s8 */
    *(uint64_t *)(frame + 0x1ac) = (a0 == x0 ? 1 : 0);  /* 0x100d5a438 */
    if ((a0 == x0 ) goto L_100d5a604;  /* 0x100d5a448 */
    goto L_100d5a44c;  /* 0x100d5a448 */
    /* 0x100d5a450: fsub s0, s8, s10 */
    /* 0x100d5a454: fdiv s11, s1, s0 */
    goto L_100d5a60c;  /* 0x100d5a458 */
L_100d5a45c:;
    /* 0x100d5a460: fsub s0, s0, s9 */
    /* 0x100d5a464: fsub s1, s14, s9 */
    /* 0x100d5a468: fdiv s0, s0, s1 */
    /* 0x100d5a474: fcmp s0, s1 */
    /* 0x100d5a478: fcsel s1, s1, s0, gt */
    /* 0x100d5a47c: fcmp s0, #0.0 */
    /* 0x100d5a480: movi d0, #0000000000000000 */
    /* 0x100d5a484: fcsel s0, s0, s1, mi */
    *(uint64_t *)(frame + 0x70) = (a0 == x0 ? 1 : 0) - 0xd09f0000 + (a4 + 0xd09f0000);  /* 0x100d5a488 */
    /* 0x100d5a48c: ucvtf s1, w25 */
    /* 0x100d5a490: fmul s0, s0, s1 */
    /* 0x100d5a494: fcvtzs w28, s0 */
    /* 0x100d5a49c: ccmp w28, w22, #0, ge */
    *(uint64_t *)(frame + 0x1fc) = (x0 >= 0x3f7ff972 ? 1 : 0);  /* 0x100d5a4a4 */
    if ((x0 >= 0x3f7ff972 ) goto L_100d5a9bc;  /* 0x100d5a4b4 */
    goto L_100d5a4b8;  /* 0x100d5a4b4 */
    *(uint64_t *)(frame + 0x6c) = (a0 == 0x3f7ff972 ? 1 : 0);  /* 0x100d5a4c0 */
    /* indirect call through *(uint32_t *)((*(uint64_t *)(frame + 0x58)) + 0xc94) */  /* 0x100d5a4dc */
    /* 0x100d5a4e0: fmov s12, s0 */
    /* indirect call through *(uint32_t *)((*(uint64_t *)(frame + 0x58)) + 0xc94) */  /* 0x100d5a50c */
    *(uint64_t *)(frame + 0x1ec) = (a0 == 0x3f7ff972 ? 1 : 0);  /* 0x100d5a514 */
    if ((a0 == 0x3f7ff972 ) goto L_100d5a5a0;  /* 0x100d5a524 */
    goto L_100d5a528;  /* 0x100d5a524 */
    *(uint64_t *)(frame + 0x1cc) = (a0 == 0x3f7ff972 ? 1 : 0);  /* 0x100d5a534 */
    if ((a0 == 0x3f7ff972 ) goto L_100d5a550;  /* 0x100d5a54c */
    goto L_100d5a41c;  /* 0x100d5a54c */
    /* 0x100d5a550: fcvt d0, s12 */
    *(uint64_t *)((fp - x0) + 0x8) = 0x3f7ff972;  /* 0x100d5a558 */
    uint64_t t_a568 = sub_100da1a48(0x141594972, (x0 - 0x146af972) + 0x3f7ff972 + 0x146af972 + a5 / a4 msub a4, (frame + 0x0) - 0x10 - 0x10 - 0x10, x0, x0, a5);  /* 0x100d5a568 */
    /* 0x100d5a574: scvtf s0, w8 */
    /* 0x100d5a578: fmov s1, #1.00000000 */
    /* 0x100d5a57c: fdiv s0, s1, s0 */
    *(uint64_t *)(frame + 0x6c) = 0x3f7ff972;  /* 0x100d5a580 */
    /* 0x100d5a584: fcmp s10, s8 */
    *(uint64_t *)(frame + 0x1ac) = (a0 == 0x3f7ff972 ? 1 : 0);  /* 0x100d5a58c */
    if ((a0 == 0x3f7ff972 ) goto L_100d5a604;  /* 0x100d5a59c */
    goto L_100d5a44c;  /* 0x100d5a59c */
    /* 0x100d5a5a0: fcvt d1, s12 */
    /* 0x100d5a5a4: fcvt d0, s0 */
    *(uint64_t *)((fp - x0) + 0x18) = 0x3f7ff972;  /* 0x100d5a5ac */
    *(uint64_t *)((fp - x0) + 0x8) = 0x3f7ff972;  /* 0x100d5a5b4 */
    uint64_t t_a5c4 = sub_100da1a48(0x141594972, (x0 - 0x146af972) + 0x3f7ff972 + 0x146af972 + a5 / a4 msub a4, (frame + 0x0) - 0x10 - 0x10 - 0x10, x0, x0, a5);  /* 0x100d5a5c4 */
    /* 0x100d5a5d0: scvtf s0, w8 */
    /* 0x100d5a5d4: fmov s1, #1.00000000 */
    /* 0x100d5a5d8: fdiv s0, s1, s0 */
    *(uint64_t *)(frame + 0x6c) = 0x3f7ff972;  /* 0x100d5a5dc */
    /* 0x100d5a5e0: fcmp s10, s8 */
    *(uint64_t *)(frame + 0x1ac) = (a0 == 0x3f7ff972 ? 1 : 0);  /* 0x100d5a5e8 */
    if ((a0 == 0x3f7ff972 ) goto L_100d5a604;  /* 0x100d5a600 */
    goto L_100d5a44c;  /* 0x100d5a600 */
    /* 0x100d5a608: movi d11, #0000000000000000 */
L_100d5a60c:;
    /* indirect call through a2 */  /* 0x100d5a61c */
    /* 0x100d5a620: fmov s12, s0 */
    /* 0x100d5a624: fmul s0, s8, s10 */
    /* 0x100d5a628: fmov s8, #1.00000000 */
    *(uint64_t *)(frame + 0x70) = 0x3f7ff972;  /* 0x100d5a62c */
    /* 0x100d5a630: fmadd s1, s10, s11, s8 */
    /* 0x100d5a634: fcmp s10, #0.0 */
    /* 0x100d5a638: movi d11, #0000000000000000 */
    /* 0x100d5a63c: fcsel s2, s11, s8, mi */
    /* 0x100d5a640: fcmp s0, #0.0 */
    /* 0x100d5a644: fcsel s0, s1, s2, mi */
    *(uint64_t *)(frame + 0x68) = 0x3f7ff972;  /* 0x100d5a648 */
    /* 0x100d5a66c: fmov s0, #1.00000000 */
    uint64_t t_a670 = sub_100d89ffc((a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972), (a5 / a4) msub a4, (frame + 0x0) - 0x10 - 0x10 - 0x10, x0, x0, a5);  /* 0x100d5a670 */
    *(uint64_t *)(frame + 0x64) = t_a670;  /* 0x100d5a674 */
    /* 0x100d5a678: fmov s0, #1.00000000 */
    uint64_t t_a680 = sub_100d89ffc((a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972), (a5 / a4) msub a4, (frame + 0x0) - 0x10 - 0x10 - 0x10, x0, x0, a5);  /* 0x100d5a680 */
    *(uint64_t *)(frame + 0x60) = t_a680;  /* 0x100d5a684 */
    uint64_t v8_a690 = ((dispatch_table_101db4108[v8_a328] < a4 ? dispatch_table_101db4108[v8_a328] : a4) - (a0 == x0 ? 1 : 0) > 0x3f7ff972 ? 1 : 0);  /* 0x100d5a690 */
    *(uint64_t *)(frame + 0x18c) = v8_a690;  /* 0x100d5a694 */
    goto *(dispatch_101db4188[v8_a690]);  /* table 101db4188, 64 entries; first: 0x100d5a6a8, 0x100d5a770, 0x100d5a7e4, 0x100d5a9b8, 0x100d5a86c, 0x100d5a8b4 ... */  /* 0x100d5a6a4 */
    *(uint64_t *)(frame + 0xec) = (a6 == 0x3f7ff972 ? 1 : 0);  /* 0x100d5a6b4 */
    if ((a6 == 0x3f7ff972 ) goto L_100d5a748;  /* 0x100d5a6c4 */
    goto L_100d5a6c8;  /* 0x100d5a6c4 */
    /* 0x100d5a6d4: fadd s1, s1, s2 */
    *(uint64_t *)(t_a680) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc90);  /* 0x100d5a6dc */
    *(uint64_t *)(t_a680 + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc90);  /* 0x100d5a6dc */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x3f000000;  /* 0x100d5a6e8 */
    uint64_t t_a6fc = sub_100d93270(t_a680, a1, a6, 0x3f000000, 0x3f000000, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d5a6fc */
    /* 0x100d5a704: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xcc) = (a6 > 0x3f7ff972 ? 1 : 0);  /* 0x100d5a70c */
    if ((a6 > 0x3f7ff972 ) goto L_100d5a720;  /* 0x100d5a71c */
    goto L_100d5a76c;  /* 0x100d5a71c */
    /* 0x100d5a72c: fadd s0, s0, s1 */
    uint64_t t_a740 = sub_100d9219c(*(uint64_t *)(frame + 0x30), x0, x0, 0x3f000000, 0x3f000000, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d5a740 */
    goto L_100d5a1a0;  /* 0x100d5a744 */
L_100d5a748:;
    /* 0x100d5a74c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xcc) = (a6 > 0x3f7ff972 ? 1 : 0);  /* 0x100d5a754 */
    if ((a6 > 0x3f7ff972 ) goto L_100d5a720;  /* 0x100d5a768 */
    goto L_100d5a76c;  /* 0x100d5a768 */
    goto L_100d5a1a0;  /* 0x100d5a76c */
L_100d5a770:;
    /* 0x100d5a778: fsub s0, s12, s0 */
    /* 0x100d5a780: fmul s0, s1, s0 */
    /* 0x100d5a784: fcmp s0, s8 */
    /* 0x100d5a788: fcsel s1, s8, s0, gt */
    /* 0x100d5a78c: fsub s1, s8, s1 */
    /* 0x100d5a790: fcmp s0, #0.0 */
    /* 0x100d5a794: ucvtf s12, w25 */
    /* 0x100d5a798: fmov s0, #0.50000000 */
    /* 0x100d5a79c: fmadd s0, s11, s12, s0 */
    /* 0x100d5a7a0: fcvtzs w23, s0 */
    /* 0x100d5a7a4: fcsel s13, s8, s1, mi */
    /* 0x100d5a7ac: ccmp w23, w22, #0, ge */
    *(uint64_t *)(frame + 0x16c) = ((a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972) >= 0x3f7ff972 ? 1 : 0);  /* 0x100d5a7b4 */
    /* 0x100d5a7c8: fsub s8, s14, s9 */
    /* 0x100d5a7d0: fsub s14, s15, s0 */
    /* 0x100d5a7d8: fadd s10, s0, s11 */
    if (((a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972) >= 0x3f7ff972 ) goto L_100d5a9b8;  /* 0x100d5a7e0 */
    goto L_100d5a7e4;  /* 0x100d5a7e0 */
    /* 0x100d5a7e4: fmov s15, s13 */
    uint64_t v8_a7f0 = (a5 + 0x3f7ff972) & (a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972) + (a5 + 0x3f7ff972) | (a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972);  /* 0x100d5a7f0 */
    /* indirect call through a2 */  /* 0x100d5a800 */
    /* 0x100d5a808: fsub s0, s0, s1 */
    /* 0x100d5a810: fmul s0, s1, s0 */
    /* 0x100d5a814: fmov s1, #1.00000000 */
    /* 0x100d5a818: fcmp s0, s1 */
    /* 0x100d5a81c: fcsel s2, s1, s0, gt */
    /* 0x100d5a820: fsub s2, s1, s2 */
    /* 0x100d5a824: fcmp s0, #0.0 */
    /* 0x100d5a828: fcsel s13, s1, s2, mi */
    /* 0x100d5a838: fmadd s1, s8, s11, s9 */
    /* 0x100d5a83c: fmadd s0, s14, s15, s3 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10) = 0x3f7ff972;  /* 0x100d5a840 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = 0x3f7ff972;  /* 0x100d5a840 */
    /* 0x100d5a848: fcsel s2, s13, s0, eq */
    /* 0x100d5a84c: fmadd s0, s8, s10, s9 */
    /* 0x100d5a850: fmadd s2, s14, s2, s3 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x3f7ff972;  /* 0x100d5a854 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = 0x3f7ff972;  /* 0x100d5a854 */
    *(uint64_t *)(frame + 0x15c) = (a0 == 0x3f7ff972 ? 1 : 0);  /* 0x100d5a858 */
    if ((a0 == 0x3f7ff972 ) goto L_100d5a8b4;  /* 0x100d5a868 */
    goto L_100d5a86c;  /* 0x100d5a868 */
    *(uint64_t *)(frame + 0x13c) = (a0 == 0x3f7ff972 ? 1 : 0);  /* 0x100d5a874 */
    if ((a0 == 0x3f7ff972 ) goto L_100d5a900;  /* 0x100d5a884 */
    goto L_100d5a888;  /* 0x100d5a884 */
    uint64_t v8_a89c = ((x0 & 0x3f7ff972) + (x0 | 0x3f7ff972) == (dispatch_table_101db4108[v8_a328] < a4 ? dispatch_table_101db4108[v8_a328] : a4) - (a0 == x0 ? 1 : 0) ? 1 : 0);  /* 0x100d5a89c */
    *(uint64_t *)(frame + 0xfc) = v8_a89c;  /* 0x100d5a8a0 */
    goto *(dispatch_101db41d8[v8_a89c]);  /* table 101db41d8, 64 entries; first: 0x100d5a980, 0x100d5a6a8, 0x100d5a6c8, 0x100d5a748, 0x100d5a76c, 0x100d5a720 ... */  /* 0x100d5a8b0 */
    /* 0x100d5a8c4: fmov s0, #1.00000000 */
    uint64_t t_a8d0 = sub_100c53b8c(*(uint64_t *)(x0 + 0x2c8), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (x0 == (a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972) ? t_a680 : dispatch_table_101db41d8[v8_a89c]), 0x3f000000, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d5a8d0 */
    uint64_t v8_a8e8 = ((x0 & 0x3f7ff972) + (x0 | 0x3f7ff972) & 0x3f7ff972 + (x0 & 0x3f7ff972) + (x0 | 0x3f7ff972) | 0x3f7ff972 == (dispatch_table_101db4108[v8_a328] < a4 ? dispatch_table_101db4108[v8_a328] : a4) - (a0 == x0 ? 1 : 0) ? 1 : 0);  /* 0x100d5a8e8 */
    *(uint64_t *)(frame + 0xfc) = v8_a8e8;  /* 0x100d5a8ec */
    goto *(dispatch_101db41d8[v8_a8e8]);  /* table 101db41d8, 64 entries; first: 0x100d5a980, 0x100d5a6a8, 0x100d5a6c8, 0x100d5a748, 0x100d5a76c, 0x100d5a720 ... */  /* 0x100d5a8fc */
    /* 0x100d5a900: fmov s2, #2.00000000 */
    /* 0x100d5a904: fadd s1, s1, s2 */
    /* 0x100d5a908: fcmp s0, s1 */
    uint64_t v8_a90c = ((x0 & 0x3f7ff972) + (x0 | 0x3f7ff972) & 0x3f7ff972 + (x0 & 0x3f7ff972) + (x0 | 0x3f7ff972) | 0x3f7ff972 < (dispatch_table_101db4108[v8_a328] < a4 ? dispatch_table_101db4108[v8_a328] : a4) - (a0 == x0 ? 1 : 0) ? 1 : 0);  /* 0x100d5a90c */
    *(uint64_t *)(frame + 0x12c) = v8_a90c;  /* 0x100d5a910 */
    goto *(dispatch_101db41c8[v8_a90c]);  /* table 101db41c8, 64 entries; first: 0x100d5a924, 0x100d5a930, 0x100d5a980, 0x100d5a6a8, 0x100d5a6c8, 0x100d5a748 ... */  /* 0x100d5a920 */
    /* 0x100d5a924: fmov s1, #-1.00000000 */
    /* 0x100d5a928: fadd s0, s0, s1 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x3f7ff972;  /* 0x100d5a92c */
    /* 0x100d5a940: movi d0, #0000000000000000 */
    uint64_t t_a950 = sub_100c54004(*(uint64_t *)(x0 + 0x2c8), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (x0 == (a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972) ? t_a680 : dispatch_table_101db41c8[v8_a90c]), 0x3f7ff972, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d5a950 */
    uint64_t v24_a95c = (x0 & 0x3f7ff972) + (x0 | 0x3f7ff972) & 0x3f7ff972 + (x0 & 0x3f7ff972) + (x0 | 0x3f7ff972) | 0x3f7ff972 & 0x3f7ff972 + (x0 & 0x3f7ff972) + (x0 | 0x3f7ff972) & 0x3f7ff972 + (x0 & 0x3f7ff972) + (x0 | 0x3f7ff972) | 0x3f7ff972 | 0x3f7ff972;  /* 0x100d5a95c */
    uint64_t v8_a968 = (v24_a95c == (dispatch_table_101db4108[v8_a328] < a4 ? dispatch_table_101db4108[v8_a328] : a4) - (a0 == x0 ? 1 : 0) ? 1 : 0);  /* 0x100d5a968 */
    *(uint64_t *)(frame + 0xfc) = v8_a968;  /* 0x100d5a96c */
    goto *(dispatch_101db41d8[v8_a968]);  /* table 101db41d8, 64 entries; first: 0x100d5a980, 0x100d5a6a8, 0x100d5a6c8, 0x100d5a748, 0x100d5a76c, 0x100d5a720 ... */  /* 0x100d5a97c */
    /* 0x100d5a980: fmov s0, #0.50000000 */
    /* 0x100d5a984: fmadd s0, s10, s12, s0 */
    /* 0x100d5a988: fmov s11, s10 */
    /* 0x100d5a990: fadd s10, s1, s10 */
    /* 0x100d5a994: fcvtzs w23, s0 */
    /* 0x100d5a99c: ccmp w23, w22, #0, ge */
    *(uint64_t *)(frame + 0x16c) = ((a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972) >= 0x3f7ff972 ? 1 : 0);  /* 0x100d5a9a4 */
    if (((a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972) >= 0x3f7ff972 ) goto L_100d5a9b8;  /* 0x100d5a9b4 */
    goto L_100d5a7e4;  /* 0x100d5a9b4 */
    uint64_t t_a9b8 = sub_10180cc50(t_a950, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (x0 == (a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972) ? t_a680 : dispatch_table_101db41c8[v8_a90c]), 0x3f7ff972, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d5a9b8 */
    uint64_t t_a9bc = sub_10180c6c0(t_a9b8, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (x0 == (a0 == 0x3f7ff972 ? 0x3f7ff972 : 0x3f7ff972) ? t_a680 : dispatch_table_101db41c8[v8_a90c]), 0x3f7ff972, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d5a9bc */
}

// ---- 0x100d5a9c0..0x100d5ac24 (153 insns) ----
uint64_t sub_100d5a9c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_ac14;
L_100d5a9c0:;
    *(uint64_t *)(frame + 0x28) = 0x101db4208;  /* 0x100d5a9d8 */
    *(uint64_t *)(frame + 0x24) = ((*(uint32_t *)(0x102081400)) == 0x0 ? 1 : 0);  /* 0x100d5a9f0 */
    *(uint64_t *)(frame + 0x18) = 0x101d9f420;  /* 0x100d5aa04 */
    *(uint64_t *)(frame + 0x14) = 0x1017;  /* 0x100d5aa0c */
    if (((*(uint32_t *)(0x102081400)) == 0x0 ) goto L_100d5aa28;  /* 0x100d5aa24 */
    goto L_100d5abf8;  /* 0x100d5aa24 */
    *(uint8_t *)(0x101d95742) = 0x66;  /* 0x100d5aa48 */
    *(uint8_t *)(0x101d95742 + 0x1) = 0x69;  /* 0x100d5aa54 */
    *(uint8_t *)(0x101d95742 + 0x2) = (0xa & ~ 0x66) | 0x64;  /* 0x100d5aa70 */
    *(uint8_t *)(0x101d95742 + 0x3) = 0x73;  /* 0x100d5aa88 */
    *(uint8_t *)(0x101d95742 + 0x4) = 0x8b;  /* 0x100d5aa9c */
    *(uint8_t *)(0x101d95742 + 0x5) = (0x7a & ~ 0x5b) | 0x1 ^ 0x21;  /* 0x100d5aac0 */
    *(uint8_t *)(0x101d95735) = 0xda & (0x6d | ~ 0x48);  /* 0x100d5aaf0 */
    *(uint8_t *)(0x101d95735 + 0x1) = 0xf4;  /* 0x100d5ab08 */
    *(uint8_t *)(0x101d95735 + 0x2) = 0x3e;  /* 0x100d5ab20 */
    *(uint8_t *)(0x101d95735 + 0x3) = 0x38;  /* 0x100d5ab34 */
    *(uint8_t *)(0x101d95735 + 0x4) = 0x37;  /* 0x100d5ab4c */
    *(uint8_t *)(0x101d95735 + 0x5) = 0x73;  /* 0x100d5ab5c */
    *(uint8_t *)(0x101d95735 + 0x6) = 0x0;  /* 0x100d5ab68 */
    *(uint8_t *)(0x101d95729) = 0xfffffffffffffff7;  /* 0x100d5ab84 */
    *(uint8_t *)(0x101d95729 + 0x1) = 0x12;  /* 0x100d5aba0 */
    *(uint8_t *)(0x101d95729 + 0x2) = 0x77;  /* 0x100d5abb8 */
    *(uint8_t *)(0x101d95729 + 0x3) = (0xeb & ~ 0x35) | 0x14 ^ 0xbbbbbbbb;  /* 0x100d5abd8 */
    *(uint8_t *)(0x101d95729 + 0x4) = (0xa2 & ~ 0xa2) | 0x0;  /* 0x100d5abf4 */
    *(uint64_t *)(0x102081400) = 0x1;  /* 0x100d5abfc */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x100d5ac08 */
    *(uint64_t *)(frame + 0x8) = (a1 != 0x0 ? 0x101d95729 : 0x101d95742);  /* 0x100d5ac08 */
    uint64_t t_ac14 = sub_100d108dc(0x101d95735, a1, a2, a3, a4, a5);  /* 0x100d5ac14 */
    return t_ac14;  /* 0x100d5ac20 */
}

// ---- 0x100d5ac24..0x100d5ad4c (74 insns) ----
uint64_t sub_100d5ac24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_ad3c;
L_100d5ac24:;
    *(uint64_t *)(frame + 0x28) = 0x101db4218;  /* 0x100d5ac3c */
    *(uint64_t *)(frame + 0x24) = ((*(uint32_t *)(0x102081404)) == 0x0 ? 1 : 0);  /* 0x100d5ac5c */
    *(uint64_t *)(frame + 0x18) = 0x101d9f420;  /* 0x100d5ac68 */
    *(uint64_t *)(frame + 0x14) = 0x1019;  /* 0x100d5ac70 */
    if (((*(uint32_t *)(0x102081404)) == 0x0 ) goto L_100d5ac7c;  /* 0x100d5ac78 */
    goto L_100d5ad28;  /* 0x100d5ac78 */
    *(uint8_t *)(0x101d9574f) = 0x92 | (0x4d & ~ 0x97);  /* 0x100d5aca8 */
    *(uint8_t *)(0x101d9574f + 0x1) = 0x7f;  /* 0x100d5acbc */
    *(uint8_t *)(0x101d9574f + 0x2) = 0x3a;  /* 0x100d5accc */
    *(uint8_t *)(0x101d9574f + 0x3) = 0xdf & (0x6b | ~ 0x4b);  /* 0x100d5acec */
    *(uint8_t *)(0x101d9574f + 0x4) = 0x25;  /* 0x100d5acfc */
    *(uint8_t *)(0x101d9574f + 0x5) = 0x64;  /* 0x100d5ad08 */
    *(uint8_t *)(0x101d9574f + 0x6) = 0x44;  /* 0x100d5ad24 */
    *(uint64_t *)(0x102081404) = 0x1;  /* 0x100d5ad2c */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x100d5ad30 */
    *(uint64_t *)(frame + 0x8) = a1;  /* 0x100d5ad30 */
    uint64_t t_ad3c = sub_100d108dc(0x101d9574f, a1, a2, a3, a4, a5);  /* 0x100d5ad3c */
    return t_ad3c;  /* 0x100d5ad48 */
}

// ---- 0x100d5ad4c..0x100d5ae78 (75 insns) ----
uint64_t sub_100d5ad4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_ae68;
L_100d5ad4c:;
    *(uint64_t *)(frame + 0x28) = 0x101db4228;  /* 0x100d5ad64 */
    *(uint64_t *)(frame + 0x24) = ((*(uint32_t *)(0x102081408)) == 0x0 ? 1 : 0);  /* 0x100d5ad84 */
    *(uint64_t *)(frame + 0x18) = 0x101d9f420;  /* 0x100d5ad90 */
    *(uint64_t *)(frame + 0x14) = 0x101b;  /* 0x100d5ad98 */
    if (((*(uint32_t *)(0x102081408)) == 0x0 ) goto L_100d5ada4;  /* 0x100d5ada0 */
    goto L_100d5ae54;  /* 0x100d5ada0 */
    *(uint8_t *)(0x101d9575d) = 0x25;  /* 0x100d5adbc */
    *(uint8_t *)(0x101d9575d + 0x1) = 0x73;  /* 0x100d5adcc */
    *(uint8_t *)(0x101d9575d + 0x2) = 0xc0 | (0x5 & ~ 0xc0);  /* 0x100d5adec */
    *(uint8_t *)(0x101d9575d + 0x3) = (0x5a & ~ 0x7a) | 0x20;  /* 0x100d5ae08 */
    *(uint8_t *)(0x101d9575d + 0x4) = 0x25;  /* 0x100d5ae18 */
    *(uint8_t *)(0x101d9575d + 0x5) = 0x95;  /* 0x100d5ae30 */
    *(uint8_t *)(0x101d9575d + 0x6) = 0x5b | (0xa4 & ~ 0x5b);  /* 0x100d5ae50 */
    *(uint64_t *)(0x102081408) = 0x1;  /* 0x100d5ae58 */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x100d5ae5c */
    *(uint64_t *)(frame + 0x8) = a1;  /* 0x100d5ae5c */
    uint64_t t_ae68 = sub_100d108dc(0x101d9575d, a1, a2, a3, a4, a5);  /* 0x100d5ae68 */
    return t_ae68;  /* 0x100d5ae74 */
}

// ---- 0x100d5ae78..0x100d5b19c (201 insns) ----
uint64_t sub_100d5ae78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_af50;
    uint64_t t_b164;
L_100d5ae78:;
    /* 0x100d5ae90: fmov s8, s0 */
    *(uint64_t *)(frame + 0xa8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d5aeac */
    *(uint64_t *)(frame + 0xa0) = 0x101db4238;  /* 0x100d5aeb0 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)(0x10208140c)) == 0x0 ? 1 : 0);  /* 0x100d5aed8 */
    *(uint64_t *)(frame + 0x90) = 0x101d9f420;  /* 0x100d5aedc */
    *(uint64_t *)(frame + 0x8c) = 0x101d;  /* 0x100d5aee4 */
    *(uint64_t *)(frame + 0x80) = 0x101db4248;  /* 0x100d5aef0 */
    *(uint64_t *)(frame + 0x70) = 0x101d9f420;  /* 0x100d5aef4 */
    *(uint64_t *)(frame + 0x6c) = 0x1020;  /* 0x100d5aefc */
    *(uint64_t *)(frame + 0x60) = 0x101d9f420;  /* 0x100d5af00 */
    *(uint64_t *)(frame + 0x5c) = 0x1020;  /* 0x100d5af04 */
    if (((*(uint32_t *)(0x10208140c)) == 0x0 ) goto L_100d5af70;  /* 0x100d5af0c */
    goto L_100d5af10;  /* 0x100d5af0c */
    *(uint64_t *)(0x10208140c) = 0x1;  /* 0x100d5af14 */
    *(uint64_t *)(frame + 0x7c) = (a1 == 0x0 ? 1 : 0);  /* 0x100d5af28 */
    if ((a1 == 0x0 ) goto L_100d5b14c;  /* 0x100d5af38 */
    goto L_100d5af3c;  /* 0x100d5af38 */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x100d5af3c */
    uint64_t t_af50 = sub_100d7e744(frame + 0x10, 0x40, 0x101d9576c, a3, a4, a5);  /* 0x100d5af50 */
    /* 0x100d5af58: fcvt d0, s8 */
    *(uint64_t *)(frame + 0x18) = d0;  /* 0x100d5af60 */
    goto L_100d5b164;  /* 0x100d5af6c */
L_100d5af70:;
    *(uint8_t *)(0x101d9577d) = 0x25;  /* 0x100d5af90 */
    *(uint8_t *)(0x101d9577d + 0x1) = 0x7b;  /* 0x100d5af9c */
    *(uint8_t *)(0x101d9577d + 0x2) = (0x7d & ~ 0x60) | 0x0 ^ 0x27;  /* 0x100d5afc0 */
    *(uint8_t *)(0x101d9577d + 0x3) = 0x65;  /* 0x100d5afd8 */
    *(uint8_t *)(0x101d9577d + 0x4) = 0xdb & (0xa4 | ~ 0x81);  /* 0x100d5aff8 */
    *(uint8_t *)(0x101d9577d + 0x5) = (0x6a & ~ 0x68) | 0x0 ^ 0x2c;  /* 0x100d5b01c */
    *(uint8_t *)(0x101d9577d + 0x6) = (0x1e & ~ 0x2d) | 0x21;  /* 0x100d5b034 */
    *(uint8_t *)(0x101d9577d + 0x7) = 0x66;  /* 0x100d5b044 */
    *(uint8_t *)(0x101d9577d + 0x8) = 0x30;  /* 0x100d5b068 */
    *(uint8_t *)(0x101d9576c) = 0x0 | (0xda & ~ 0x0);  /* 0x100d5b090 */
    *(uint8_t *)(0x101d9576c + 0x1) = 0x7f;  /* 0x100d5b0a8 */
    *(uint8_t *)(0x101d9576c + 0x2) = 0x7b;  /* 0x100d5b0c0 */
    *(uint8_t *)(0x101d9576c + 0x3) = 0x3a;  /* 0x100d5b0d0 */
    *(uint8_t *)(0x101d9576c + 0x4) = 0x20;  /* 0x100d5b0dc */
    *(uint8_t *)(0x101d9576c + 0x5) = 0xdf & (0xf2 | ~ 0xd7);  /* 0x100d5b0fc */
    *(uint8_t *)(0x101d9576c + 0x6) = 0x73;  /* 0x100d5b108 */
    *(uint8_t *)(0x101d9576c + 0x7) = 0x54;  /* 0x100d5b11c */
    *(uint64_t *)(dispatch_table_101db4248[(a1 == 0x0 ? 1 : 0)]) = 0x1;  /* 0x100d5b124 */
    *(uint64_t *)(frame + 0x7c) = 0x0;  /* 0x100d5b138 */
    goto L_100d5af3c;  /* dispatch[0] */  /* 0x100d5b148 */
    /* 0x100d5b14c: fcvt d0, s8 */
    *(uint64_t *)((frame + 0x10) - 0x40 + 0x8) = d0;  /* 0x100d5b154 */
L_100d5b164:;
    uint64_t t_b164 = sub_100d108dc(0x101d9577d, 0x40, 0x101d9576c, a3, a4, a5);  /* 0x100d5b164 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d5b198;  /* 0x100d5b180 */
L_100d5b184:;
    return t_b164;  /* 0x100d5b194 */
L_100d5b198:;
    ___stack_chk_fail(t_b164, 0x40, 0x101d9576c);  /* 0x100d5b198 */
}

// ---- 0x100d5b19c..0x100d5b510 (221 insns) ----
uint64_t sub_100d5b19c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t t_b1f8;
    uint64_t v12_b404;
    uint64_t v13_b320;
    uint64_t v14_b3bc;
    uint64_t v14_b4d4;
    uint64_t v15_b31c;
    uint64_t v15_b3fc;
    uint64_t v15_b4b8;
    uint64_t v16_b42c;
    uint64_t v8_b500;
L_100d5b19c:;
    *(uint64_t *)(frame + 0x84) = 0x101db4258;  /* 0x100d5b1bc */
    *(uint64_t *)(frame + 0x80) = a1;  /* 0x100d5b1c4 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d5b1d0 */
    *(uint64_t *)(frame + 0x70) = 0x1022;  /* 0x100d5b1d8 */
    goto *(dispatch_101db4258[a1]);  /* table 101db4258, 64 entries; first: 0x100d5b1e8, 0x100d5b1e4, 0x100d5b3f0, 0x100d5b378, 0x100d5b2e0, 0x100d5b394 ... */  /* 0x100d5b1e0 */
    *(uint64_t *)(a0 + 0x12) = 0;  /* 0x100d5b1e4 */
    /* 0x100d5b1e8: fcvtzs w8, s0 */
    *(uint16_t *)(a0 + 0x8) = dispatch_table_101db4258[a1];  /* 0x100d5b1ec */
    uint64_t t_b1f8 = sub_100d5b218(a0, 0x1, a2, a3, a4, a5);  /* 0x100d5b1f8 */
    *(uint64_t *)(a0 + 0x12) = 0;  /* 0x100d5b1fc */
    *(uint64_t *)(a0) = *(uint32_t *)(a0 + 0x4);  /* 0x100d5b204 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100d5b204 */
    return t_b1f8;  /* 0x100d5b214 */
    *(uint64_t *)(frame + 0xa4) = 0x101d9f420;  /* 0x100d5b22c */
    *(uint64_t *)(frame + 0xa0) = 0x1024;  /* 0x100d5b234 */
    *(uint64_t *)(frame + 0x94) = 0x101db4268;  /* 0x100d5b248 */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d5b24c */
    *(uint64_t *)(frame + 0x80) = 0x1026;  /* 0x100d5b254 */
    *(uint64_t *)(frame + 0x74) = 0x101db4278;  /* 0x100d5b268 */
    *(uint64_t *)(frame + 0x64) = 0x101db4288;  /* 0x100d5b26c */
    *(uint64_t *)(frame + 0x54) = 0x101db4298;  /* 0x100d5b280 */
    *(uint64_t *)(frame + 0x44) = 0x101db42a8;  /* 0x100d5b284 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d5b288 */
    *(uint64_t *)(frame + 0x30) = 0x102d;  /* 0x100d5b290 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d5b294 */
    *(uint64_t *)(frame + 0x20) = 0x102d;  /* 0x100d5b298 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d5b29c */
    *(uint64_t *)(frame + 0x10) = 0x102d;  /* 0x100d5b2a0 */
    *(uint64_t *)(frame + 0x4) = 0x101db42b8;  /* 0x100d5b2ac */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x100d5b2cc */
    goto L_100d5b378;  /* dispatch[1] */  /* 0x100d5b2dc */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x100d5b2e8 */
    goto L_100d5b348;  /* dispatch[1] */  /* 0x100d5b2f8 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x100d5b304 */
    goto L_100d5b3f0;  /* dispatch[0] */  /* 0x100d5b314 */
    *(uint16_t *)(t_b1f8 + 0x10) = (0 != ((*(uint16_t *)((t_b1f8 + 0x12) + xzr)) != 0x0 ? 1 : 0) ? *(uint16_t *)(t_b1f8 + 0x8) : 0) + 0;  /* 0x100d5b318 */
    uint64_t v15_b31c = (0 != ((*(uint16_t *)((t_b1f8 + 0x12) + xzr)) != 0x0 ? 1 : 0) ? *(uint16_t *)(t_b1f8 + 0x8) : 0) + 0 & (*(uint16_t *)((t_b1f8 + 0x12) + xzr));  /* 0x100d5b31c */
    uint64_t v13_b320 = (0 != ((*(uint16_t *)((t_b1f8 + 0x12) + xzr)) != 0x0 ? 1 : 0) ? *(uint16_t *)(t_b1f8 + 0x8) : 0) + 0 | (*(uint16_t *)((t_b1f8 + 0x12) + xzr));  /* 0x100d5b320 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x100d5b334 */
    goto L_100d5b41c;  /* dispatch[0] */  /* 0x100d5b344 */
    *(uint16_t *)(t_b1f8 + 0xe) = v15_b31c + v13_b320;  /* 0x100d5b348 */
    *(uint64_t *)(frame + 0x0) = (dispatch_table_101db42b8[0x0] == 0x3 ? 1 : 0);  /* 0x100d5b364 */
    if ((dispatch_table_101db42b8[0x0] == 0x3 ) goto L_100d5b3e0;  /* 0x100d5b374 */
    goto L_100d5b41c;  /* 0x100d5b374 */
    *(uint64_t *)(frame + 0x70) = ((dispatch_table_101db42b8[(dispatch_table_101db42b8[0x0] == 0x3 ? 1 : 0)]) < 0x2 ? 1 : 0);  /* 0x100d5b380 */
    if (((dispatch_table_101db42b8[(dispatch_table_101db42b8[0x0] == 0x3 ? 1 : 0)]) < 0x2 ) goto L_100d5b394;  /* 0x100d5b390 */
    goto L_100d5b2e0;  /* 0x100d5b390 */
    *(uint64_t *)(frame + 0x40) = ((dispatch_table_101db42b8[(dispatch_table_101db42b8[0x0] == 0x3 ? 1 : 0)]) == 0x1 ? 1 : 0);  /* 0x100d5b39c */
    if (((dispatch_table_101db42b8[(dispatch_table_101db42b8[0x0] == 0x3 ? 1 : 0)]) == 0x1 ) goto L_100d5b3b0;  /* 0x100d5b3ac */
    goto L_100d5b3f0;  /* 0x100d5b3ac */
    *(uint16_t *)(t_b1f8 + 0xc) = (v15_b31c + v13_b320) & 0x101db42b8 + (v15_b31c + v13_b320) | 0x101db42b8;  /* 0x100d5b3b0 */
    uint64_t v14_b3bc = (v15_b31c + v13_b320) & 0x101db42b8 + (v15_b31c + v13_b320) | 0x101db42b8 & 0x101db42b8 + (v15_b31c + v13_b320) & 0x101db42b8 + (v15_b31c + v13_b320) | 0x101db42b8 | 0x101db42b8;  /* 0x100d5b3bc */
    *(uint64_t *)(frame + 0x0) = ((dispatch_table_101db42b8[(dispatch_table_101db42b8[0x0] == 0x3 ? 1 : 0)]) == 0x3 ? 1 : 0);  /* 0x100d5b3cc */
    if (((dispatch_table_101db42b8[(dispatch_table_101db42b8[0x0] == 0x3 ? 1 : 0)]) == 0x3 ) goto L_100d5b3e0;  /* 0x100d5b3dc */
    goto L_100d5b41c;  /* 0x100d5b3dc */
    *(uint64_t *)(t_b1f8 + 0x4) = v14_b3bc & 0xffff;  /* 0x100d5b3e4 */
    return t_b1f8;  /* 0x100d5b3ec */
L_100d5b3f0:;
    uint64_t v15_b3fc = (dispatch_table_101db42b8[((dispatch_table_101db42b8[(dispatch_table_101db42b8[0x0] == 0x3 ? 1 : 0)]) == 0x3 ? 1 : 0)]) + 0x1;  /* 0x100d5b3fc */
    uint64_t v12_b404 = ((dispatch_table_101db42b8[((dispatch_table_101db42b8[(dispatch_table_101db42b8[0x0] == 0x3 ? 1 : 0)]) == 0x3 ? 1 : 0)]) == 0x3 ? 1 : 0);  /* 0x100d5b404 */
    *(uint64_t *)(frame + 0xb0) = v12_b404;  /* 0x100d5b408 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb4)) + v12_b404));  /* unresolved indirect jump */  /* 0x100d5b418 */
    uint64_t v16_b42c = (((*(uint16_t *)((t_b1f8 + 0x12) + xzr)) != 0x0 ? 1 : 0) != ((*(uint16_t *)((t_b1f8 + 0x12) + v15_b3fc)) != 0x0 ? 1 : 0) ? *(uint16_t *)(t_b1f8 + 0x8) : 0);  /* 0x100d5b42c */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x100d5b438 */
    goto *(*(uint64_t *)((*(uint64_t *)((v14_b3bc & 0xffff) + 0x10)) + 0x1));  /* unresolved indirect jump */  /* 0x100d5b44c */
    *(uint64_t *)(frame + 0xa4) = 0x101d9f420;  /* 0x100d5b468 */
    *(uint64_t *)(frame + 0xa0) = 0x102e;  /* 0x100d5b470 */
    /* 0x100d5b480: fcvtzu v0.4s, v0.4s */
    /* 0x100d5b484: xtn v0.4h, v0.4s */
    /* 0x100d5b48c: umax v0.4h, v1.4h, v0.4h */
    *(uint64_t *)(t_b1f8 + 0x12) = *(uint32_t *)(t_b1f8 + 0x12);  /* 0x100d5b490 */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(t_b1f8 + 0x12) + 0x101db4000;  /* 0x100d5b4a0 */
L_100d5b4a8:;
    uint64_t v15_b4b8 = (0x0 != ((*(uint16_t *)(t_b1f8 + *(uint32_t *)(t_b1f8 + 0x12))) != (*(uint32_t *)(t_b1f8 + 0x12)) ? 1 : 0) ? *(uint16_t *)(t_b1f8 + 0x8) : 0);  /* 0x100d5b4b8 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(t_b1f8 + 0x12)) == (*(uint32_t *)(t_b1f8 + 0x12)) ? 1 : 0);  /* 0x100d5b4cc */
    uint64_t v14_b4d4 = *(uint64_t *)((*(uint32_t *)(t_b1f8 + 0x12) + 0x101db4000) + ((*(uint32_t *)(t_b1f8 + 0x12)) == (*(uint32_t *)(t_b1f8 + 0x12)) ? 1 : 0));  /* 0x100d5b4d4 */
    goto *(v14_b4d4);  /* unresolved indirect jump */  /* 0x100d5b4dc */
    goto L_100d5b4a8;  /* 0x100d5b4ec */
L_100d5b4f0:;
    *(uint64_t *)(t_b1f8 + 0x4) = (*(uint16_t *)(t_b1f8 + *(uint32_t *)(t_b1f8 + 0x12))) + 0x0 + v15_b4b8 & (*(uint32_t *)(t_b1f8 + 0x12));  /* 0x100d5b4f4 */
    uint64_t v8_b500 = ((*(uint32_t *)(t_b1f8)) > (*(uint16_t *)(t_b1f8 + *(uint32_t *)(t_b1f8 + 0x12))) + 0x0 + v15_b4b8 ? *(uint32_t *)(t_b1f8) : (*(uint16_t *)(t_b1f8 + *(uint32_t *)(t_b1f8 + 0x12))) + 0x0 + v15_b4b8 & (*(uint32_t *)(t_b1f8 + 0x12)));  /* 0x100d5b500 */
    /* 0x100d5b504: ucvtf s0, w8 */
    return t_b1f8;  /* 0x100d5b50c */
}

// ---- 0x100d5b510..0x100d5b81c (195 insns) ----
uint64_t sub_100d5b510(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_b714;
    uint64_t t_b720;
    uint64_t t_b7c0;
    uint64_t t_b7f8;
    uint64_t t_b818;
L_100d5b510:;
    *(uint64_t *)(frame + 0x68) = 0x101db42d8;  /* 0x100d5b534 */
    *(uint64_t *)(frame + 0x64) = ((*(uint32_t *)(0x102081410)) == 0x0 ? 1 : 0);  /* 0x100d5b554 */
    *(uint64_t *)(frame + 0x58) = 0x101d9f420;  /* 0x100d5b560 */
    *(uint64_t *)(frame + 0x54) = 0x1031;  /* 0x100d5b568 */
    *(uint64_t *)(frame + 0x48) = 0x101db42e8;  /* 0x100d5b574 */
    *(uint64_t *)(frame + 0x38) = 0x101db42f8;  /* 0x100d5b580 */
    *(uint64_t *)(frame + 0x28) = 0x101db4308;  /* 0x100d5b58c */
    *(uint64_t *)(frame + 0x18) = 0x101d9f420;  /* 0x100d5b590 */
    *(uint64_t *)(frame + 0x14) = 0x1036;  /* 0x100d5b598 */
    if (((*(uint32_t *)(0x102081410)) == 0x0 ) goto L_100d5b5a4;  /* 0x100d5b5a0 */
    goto L_100d5b690;  /* 0x100d5b5a0 */
    *(uint8_t *)(0x101d95790) = 0x23;  /* 0x100d5b5c0 */
    *(uint8_t *)(0x101d95790 + 0x1) = 0xffffffffffffffef;  /* 0x100d5b5d4 */
    *(uint8_t *)(0x101d95790 + 0x2) = (0x69 & ~ 0xf3) | 0x92 ^ 0xd7;  /* 0x100d5b5f8 */
    *(uint8_t *)(0x101d95790 + 0x3) = 0x65;  /* 0x100d5b604 */
    *(uint8_t *)(0x101d95790 + 0x4) = 0x6e;  /* 0x100d5b618 */
    *(uint8_t *)(0x101d95790 + 0x5) = 0x49;  /* 0x100d5b634 */
    *(uint8_t *)(0x101d95790 + 0x6) = 0x42;  /* 0x100d5b64c */
    *(uint8_t *)(0x101d95790 + 0x7) = (0x9a & ~ 0xfb) | 0x61;  /* 0x100d5b668 */
    *(uint8_t *)(0x101d95790 + 0x8) = 0x7f;  /* 0x100d5b67c */
    *(uint8_t *)(0x101d95790 + 0x9) = 0x0;  /* 0x100d5b68c */
    *(uint64_t *)(0x102081410) = 0x1;  /* 0x100d5b694 */
    /* [x21 + 0xce] = 0x1; (untracked base) */  /* 0x100d5b6b4 */
    /* ldrb w8, [x21 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x44) = x0;  /* 0x100d5b6bc */
    goto *(dispatch_101db42e8[x0]);  /* table 101db42e8, 64 entries; first: 0x100d5b6d0, 0x100d5b7fc, 0x100d5b6fc, 0x100d5b7fc, 0x100d5b714, 0x100d5b818 ... */  /* 0x100d5b6cc */
    /* ldr w8, [x21 + 0x14] (untracked base) */
    *(uint64_t *)(frame + 0x34) = ((x0 | 0x400) == (x0 ^ 0xfffffbff) ? 1 : 0);  /* 0x100d5b6e8 */
    if (((x0 | 0x400) == (x0 ^ 0xfffffbff) ) goto L_100d5b7fc;  /* 0x100d5b6f8 */
    goto L_100d5b6fc;  /* 0x100d5b6f8 */
    /* ldrb w8, [x21 + 0x17b] (untracked base) */
    *(uint64_t *)(frame + 0x24) = x0;  /* 0x100d5b700 */
    goto *(dispatch_101db4308[x0]);  /* table 101db4308, 64 entries; first: 0x100d5b714, 0x100d5b818, 0x100d5b938, 0x100d5bb98, 0x100d5b960, 0x100d5bbac ... */  /* 0x100d5b710 */
    uint64_t t_b714 = sub_100df09e8(a0, a1, a2, a3, a4, a5);  /* 0x100d5b714 */
    uint64_t t_b720 = sub_100de096c(0x101d95790, a1, a2, a3, a4, a5);  /* 0x100d5b720 */
    /* 0x100d5b724: fmov s0, #0.50000000 */
    /* ldp s1, [x21 + 0x68] (untracked base) */
    /* ldp s4, [x21 + 0x60] (untracked base) */
    /* 0x100d5b730: fnmsub s5, s3, s0, s1 */
    /* 0x100d5b734: fcmp s5, #0.0 */
    /* 0x100d5b738: movi d6, #0000000000000000 */
    /* 0x100d5b73c: fcsel s5, s5, s6, ge */
    /* ldp s8, [x21 + 0x28] (untracked base) */
    /* 0x100d5b744: fadd s9, s1, s6 */
    /* ldr s1, [x21 + 0x38] (untracked base) */
    /* 0x100d5b74c: fadd s1, s8, s1 */
    /* 0x100d5b750: fadd s2, s9, s2 */
    /* 0x100d5b754: fmadd s6, s3, s0, s8 */
    /* 0x100d5b758: fadd s5, s9, s5 */
    /* 0x100d5b75c: fmul s0, s3, s0 */
    /* 0x100d5b760: fcmp s4, s0 */
    /* 0x100d5b764: fcsel s0, s4, s0, ge */
    /* 0x100d5b768: fsub s0, s1, s0 */
    /* 0x100d5b76c: fcmp s8, s0 */
    /* 0x100d5b770: fcsel s0, s8, s0, ge */
    /* 0x100d5b780: movi v0.4s, #0x3f, lsl #24 */
    /* 0x100d5b784: fadd v0.4s, v6.4s, v0.4s */
    /* 0x100d5b788: fcvtzs v0.4s, v0.4s */
    /* 0x100d5b78c: scvtf v0.4s, v0.4s */
    /* ldr q1, [x21 + 0x210] (untracked base) */
    /* 0x100d5b794: fcmge v2.4s, v0.4s, v1.4s */
    /* 0x100d5b798: xtn v2.4h, v2.4s */
    /* 0x100d5b79c: fcmgt v3.4s, v1.4s, v0.4s */
    /* 0x100d5b7a0: xtn v3.4h, v3.4s */
    /* 0x100d5b7a8: sshll v2.4s, v2.4h, #0 */
    /* 0x100d5b7ac: bif v0.16b, v1.16b, v2.16b */
    uint64_t t_b7c0 = sub_100dbeb60(frame + 0x0, frame + 0x0, x0, a3, a4, a5);  /* 0x100d5b7c0 */
    /* ldr s0, [x21 + 0x17c] (untracked base) */
    /* 0x100d5b7c8: fadd s0, s8, s0 */
    /* ldr s1, [x21 + 0x180] (untracked base) */
    /* 0x100d5b7d0: fadd s1, s9, s1 */
    /* [x21 + 0x130] = x0; (untracked base) */  /* 0x100d5b7d4 */
    /* [x21 + 0x134] = x0; (untracked base) */  /* 0x100d5b7d8 */
    /* [x21 + 0x118] = x0; (untracked base) */  /* 0x100d5b7dc */
    /* [x21 + 0x11c] = x0; (untracked base) */  /* 0x100d5b7e0 */
    /* [x21 + 0x1d4] = 0; (untracked base) */  /* 0x100d5b7e4 */
    /* [x21 + 0x158] = 0; (untracked base) */  /* 0x100d5b7e8 */
    /* [x21 + 0x170] = x0; (untracked base) */  /* 0x100d5b7f0 */
    /* [x21 + 0x17b] = x0; (untracked base) */  /* 0x100d5b7f4 */
    uint64_t t_b7f8 = sub_100d18538(t_b7c0, frame + 0x0, x0, a3, a4, a5);  /* 0x100d5b7f8 */
    return x0;  /* 0x100d5b814 */
    uint64_t t_b818 = sub_10180d1dc(x0, frame + 0x0, x0, a3, a4, a5);  /* 0x100d5b818 */
}

// ---- 0x100d5b81c..0x100d5bbbc (232 insns) ----
uint64_t sub_100d5b81c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_b980;
    uint64_t t_bac0;
    uint64_t t_bad4;
    uint64_t t_bb10;
    uint64_t t_bb14;
    uint64_t t_bb18;
    uint64_t t_bb7c;
    uint64_t t_bbac;
    uint64_t t_bbb0;
    uint64_t t_bbb4;
    uint64_t t_bbb8;
    uint64_t v10_b9fc;
    uint64_t v10_ba10;
    uint64_t v8_ba38;
    uint64_t v8_ba58;
    uint64_t v9_b9d8;
L_100d5b81c:;
    *(uint64_t *)(frame + 0x104) = 0x101db4318;  /* 0x100d5b840 */
    /* [x19 + 0xce] = 0x1; (untracked base) */  /* 0x100d5b858 */
    /* ldrb w10, [x19 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x100) = x0;  /* 0x100d5b860 */
    *(uint64_t *)(frame + 0xf4) = 0x101db4328;  /* 0x100d5b870 */
    *(uint64_t *)(frame + 0xe4) = 0x101db4338;  /* 0x100d5b87c */
    *(uint64_t *)(frame + 0xd4) = 0x101db4348;  /* 0x100d5b888 */
    *(uint64_t *)(frame + 0xc4) = 0x101db4358;  /* 0x100d5b894 */
    *(uint64_t *)(frame + 0xb4) = 0x101db4368;  /* 0x100d5b8a0 */
    *(uint64_t *)(frame + 0xa4) = 0x101db4378;  /* 0x100d5b8ac */
    *(uint64_t *)(frame + 0x94) = 0x101db4388;  /* 0x100d5b8b8 */
    *(uint64_t *)(frame + 0x84) = 0x101db4398;  /* 0x100d5b8c4 */
    *(uint64_t *)(frame + 0x74) = 0x101db43a8;  /* 0x100d5b8d0 */
    *(uint64_t *)(frame + 0x64) = 0x101db43b8;  /* 0x100d5b8dc */
    *(uint64_t *)(frame + 0x54) = 0x101db43c8;  /* 0x100d5b8e8 */
    *(uint64_t *)(frame + 0x44) = 0x101db43d8;  /* 0x100d5b8f4 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d5b900 */
    *(uint64_t *)(frame + 0x30) = 0x1047;  /* 0x100d5b908 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d5b90c */
    *(uint64_t *)(frame + 0x20) = 0x1048;  /* 0x100d5b914 */
    *(uint64_t *)(frame + 0x14) = 0x101db43e8;  /* 0x100d5b920 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d5b924 */
    *(uint64_t *)(frame + 0x0) = 0x104b;  /* 0x100d5b92c */
    goto *(dispatch_101db4318[x0]);  /* table 101db4318, 64 entries; first: 0x100d5b938, 0x100d5bb98, 0x100d5b960, 0x100d5bbac, 0x100d5bbb0, 0x100d5b978 ... */  /* 0x100d5b934 */
    /* ldr w9, [x19 + 0x14] (untracked base) */
    *(uint64_t *)(frame + 0xf0) = ((x0 | 0xfffffbff) == 0x1 ? 1 : 0);  /* 0x100d5b94c */
    if (((x0 | 0xfffffbff) == 0x1 ) goto L_100d5bbac;  /* 0x100d5b95c */
    goto L_100d5b960;  /* 0x100d5b95c */
    /* ldrb w9, [x19 + 0x17b] (untracked base) */
    *(uint64_t *)(frame + 0xe0) = x0;  /* 0x100d5b964 */
    goto *(dispatch_101db4338[x0]);  /* table 101db4338, 64 entries; first: 0x100d5bbb0, 0x100d5b978, 0x100d5bb14, 0x100d5b998, 0x100d5bb14, 0x100d5b9b8 ... */  /* 0x100d5b974 */
    uint64_t t_b980 = sub_100df6cc4(a0, a1, a2, a3, a4, a5);  /* 0x100d5b980 */
    *(uint64_t *)(frame + 0xd0) = t_b980;  /* 0x100d5b984 */
    goto *(dispatch_101db4348[t_b980]);  /* table 101db4348, 64 entries; first: 0x100d5bb14, 0x100d5b998, 0x100d5bb14, 0x100d5b9b8, 0x100d5b9e4, 0x100d5bb14 ... */  /* 0x100d5b994 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0xa8)) < 0x2 ? 1 : 0);  /* 0x100d5b9a4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0xa8)) < 0x2 ) goto L_100d5b9b8;  /* 0x100d5b9b4 */
    goto L_100d5bb14;  /* 0x100d5b9b4 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x8)) + 0x14)) | 0xefffffff == 0x1 ? 1 : 0);  /* 0x100d5b9d0 */
    uint64_t v9_b9d8 = dispatch_table_101db4368[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x8)) + 0x14)) | 0xefffffff == 0x1 ? 1 : 0)];  /* 0x100d5b9d8 */
    goto *(v9_b9d8);  /* unresolved indirect jump */  /* 0x100d5b9e0 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x8)) + 0x3b0)) == 0x0 ? 1 : 0);  /* 0x100d5b9f4 */
    uint64_t v10_b9fc = dispatch_table_101db4378[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x8)) + 0x3b0)) == 0x0 ? 1 : 0)];  /* 0x100d5b9fc */
    goto *(v10_b9fc);  /* unresolved indirect jump */  /* 0x100d5ba04 */
    uint64_t v10_ba10 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x8)) + 0x3b0)) + 0x14)) == 0x10000000 ? 1 : 0);  /* 0x100d5ba10 */
    *(uint64_t *)(frame + 0x90) = v10_ba10;  /* 0x100d5ba14 */
    goto *(dispatch_101db4388[v10_ba10]);  /* table 101db4388, 64 entries; first: 0x100d5b9e4, 0x100d5ba28, 0x100d5bb14, 0x100d5ba44, 0x100d5bb14, 0x100d5ba64 ... */  /* 0x100d5ba24 */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x8)) + 0x3b0)) == x19 ? 1 : 0);  /* 0x100d5ba30 */
    uint64_t v8_ba38 = dispatch_table_101db4398[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x8)) + 0x3b0)) == x19 ? 1 : 0)];  /* 0x100d5ba38 */
    goto *(v8_ba38);  /* unresolved indirect jump */  /* 0x100d5ba40 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x8)) + 0x1d8)) == 0x0 ? 1 : 0);  /* 0x100d5ba50 */
    uint64_t v8_ba58 = dispatch_table_101db43a8[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x8)) + 0x1d8)) == 0x0 ? 1 : 0)];  /* 0x100d5ba58 */
    goto *(v8_ba58);  /* unresolved indirect jump */  /* 0x100d5ba60 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x9c)) | 0xffffff7f == 0x1 ? 1 : 0);  /* 0x100d5ba78 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x9c)) | 0xffffff7f == 0x1 ) goto L_100d5ba8c;  /* 0x100d5ba88 */
    goto L_100d5bb14;  /* 0x100d5ba88 */
    /* ldrh w8, [x19 + 0x176] (untracked base) */
    *(uint64_t *)(frame + 0x50) = ((x0 | 0x2) == (x0 ^ 0xfffd) ? 1 : 0);  /* 0x100d5baa4 */
    if (((x0 | 0x2) == (x0 ^ 0xfffd) ) goto L_100d5bbb8;  /* 0x100d5bab4 */
    goto L_100d5bab8;  /* 0x100d5bab4 */
    uint64_t t_bac0 = sub_100da30f4(x19, 0x0, a2, a3, a4, a5);  /* 0x100d5bac0 */
    /* ldr w0, [x19 + 0x3f4] (untracked base) */
    uint64_t t_bad4 = sub_100df6970(x0, 0x1, 0x0, x19 + 0x408, a4, a5);  /* 0x100d5bad4 */
    *(uint64_t *)(frame + 0x40) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0);  /* 0x100d5badc */
    goto *(dispatch_101db43d8[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0)]);  /* table 101db43d8, 64 entries; first: 0x100d5bafc, 0x100d5baf0, 0x100d5bb4c, 0x100d5bbb4, 0x100d5bcd4, 0x100d5bf1c ... */  /* 0x100d5baec */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0) = 0;  /* 0x100d5baf0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x58) = 0x2;  /* 0x100d5baf8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x1) = 0x101;  /* 0x100d5bb00 */
    uint64_t t_bb10 = sub_100df6e10(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0xa8), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0xb0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x9c), x19 + 0x408, a4, a5);  /* 0x100d5bb10 */
    uint64_t t_bb14 = sub_100dbebf0(t_bb10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0xb0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x9c), x19 + 0x408, a4, a5);  /* 0x100d5bb14 */
    uint64_t t_bb18 = sub_100de2c30(t_bb14, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0xb0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x9c), x19 + 0x408, a4, a5);  /* 0x100d5bb18 */
    /* ldr s0, [x19 + 0x118] (untracked base) */
    /* ldr s1, [x19 + 0x28] (untracked base) */
    /* 0x100d5bb24: fsub s0, s0, s1 */
    /* [x19 + 0x17c] = x0; (untracked base) */  /* 0x100d5bb28 */
    *(uint64_t *)(frame + 0x10) = ((*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + -0x50)) < x0 ? 1 : 0);  /* 0x100d5bb38 */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + -0x50)) < x0 ) goto L_100d5bbb4;  /* 0x100d5bb48 */
    goto L_100d5bb4c;  /* 0x100d5bb48 */
    /* 0x100d5bb54: smaddl x8, w8, w10, x9 */
    *(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + -0x50)) + -0x1) = 0;  /* 0x100d5bb58 */
    /* ldr s0, [x19 + 0x138] (untracked base) */
    /* ldr s1, [x19 + 0x130] (untracked base) */
    /* ldr s2, [x19 + 0x98] (untracked base) */
    /* 0x100d5bb6c: fsub s1, s1, s2 */
    /* 0x100d5bb70: fcmp s0, s1 */
    /* 0x100d5bb74: fcsel s0, s0, s1, ge */
    /* [x19 + 0x138] = x0; (untracked base) */  /* 0x100d5bb78 */
    uint64_t t_bb7c = sub_100deeac4(t_bb18, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0xb0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x9c), x19 + 0x408, a4, a5);  /* 0x100d5bb7c */
    /* [x19 + 0x1d4] = x0; (untracked base) */  /* 0x100d5bb84 */
    /* [x19 + 0x158] = 0; (untracked base) */  /* 0x100d5bb88 */
    /* [x19 + 0x170] = 0; (untracked base) */  /* 0x100d5bb8c */
    /* [x19 + 0x17b] = 0; (untracked base) */  /* 0x100d5bb90 */
    return t_bb7c;  /* 0x100d5bba8 */
    uint64_t t_bbac = sub_10180e5e4(t_bb7c, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0xb0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x9c), x19 + 0x408, a4, a5);  /* 0x100d5bbac */
    uint64_t t_bbb0 = sub_10180d73c(t_bbac, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0xb0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x9c), x19 + 0x408, a4, a5);  /* 0x100d5bbb0 */
    uint64_t t_bbb4 = sub_10180e380(t_bbb0, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0xb0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x9c), x19 + 0x408, a4, a5);  /* 0x100d5bbb4 */
    uint64_t t_bbb8 = sub_10180dc4c(t_bbb4, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0xb0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb0 + 0x9c), x19 + 0x408, a4, a5);  /* 0x100d5bbb8 */
}

// ---- 0x100d5bbbc..0x100d5bf4c (228 insns) ----
uint64_t sub_100d5bbbc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t t_bce8;
    uint64_t t_bd48;
    uint64_t t_bd54;
    uint64_t t_be18;
    uint64_t t_be24;
    uint64_t t_becc;
    uint64_t t_bedc;
    uint64_t t_beec;
    uint64_t t_bef8;
    uint64_t t_bf1c;
    uint64_t v20_bec0;
    uint64_t v23_bdf0;
    uint64_t v9_bde0;
    uint64_t v9_bebc;
L_100d5bbbc:;
    *(uint64_t *)(frame + 0x13c) = 0x101db43f8;  /* 0x100d5bbe8 */
    *(uint64_t *)(frame + 0x138) = (a2 == 0x1 ? 1 : 0);  /* 0x100d5bbf4 */
    *(uint64_t *)(frame + 0x104) = 0x101db4408;  /* 0x100d5bc00 */
    *(uint64_t *)(frame + 0xf4) = 0x101db4418;  /* 0x100d5bc0c */
    *(uint64_t *)(frame + 0xe4) = 0x101db4428;  /* 0x100d5bc18 */
    *(uint64_t *)(frame + 0xd0) = 0x1051;  /* 0x100d5bc20 */
    *(uint64_t *)(frame + 0xc0) = 0x1052;  /* 0x100d5bc28 */
    *(uint64_t *)(frame + 0xb4) = 0x101db4438;  /* 0x100d5bc34 */
    *(uint64_t *)(frame + 0xa4) = 0x101db4448;  /* 0x100d5bc40 */
    *(uint64_t *)(frame + 0x94) = 0x101db4458;  /* 0x100d5bc4c */
    *(uint64_t *)(frame + 0xd4) = 0x101d9f420;  /* 0x100d5bc58 */
    *(uint64_t *)(frame + 0xc4) = 0x101d9f420;  /* 0x100d5bc5c */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d5bc64 */
    *(uint64_t *)(frame + 0x80) = 0x1057;  /* 0x100d5bc6c */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d5bc70 */
    *(uint64_t *)(frame + 0x70) = 0x1057;  /* 0x100d5bc74 */
    *(uint64_t *)(frame + 0x64) = 0x101db4468;  /* 0x100d5bc80 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d5bc84 */
    *(uint64_t *)(frame + 0x50) = 0x1059;  /* 0x100d5bc8c */
    *(uint64_t *)(frame + 0x44) = 0x101db4478;  /* 0x100d5bc98 */
    *(uint64_t *)(frame + 0x34) = 0x101db4488;  /* 0x100d5bca4 */
    *(uint64_t *)(frame + 0x24) = 0x101db4498;  /* 0x100d5bcb0 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d5bcb4 */
    *(uint64_t *)(frame + 0x10) = 0x105d;  /* 0x100d5bcbc */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d5bcc0 */
    *(uint64_t *)(frame + 0x0) = 0x105e;  /* 0x100d5bcc8 */
    if ((a2 == 0x1 ) goto L_100d5bf1c;  /* 0x100d5bcd0 */
    goto L_100d5bcd4;  /* 0x100d5bcd0 */
    /* 0x100d5bcdc: fmov s8, s0 */
    uint64_t t_bce8 = sub_100dcb144(a0, a1, a2, a3, a4, a5);  /* 0x100d5bce8 */
    *(uint64_t *)(frame + 0x100) = (t_bce8 == 0x0 ? 1 : 0);  /* 0x100d5bcf4 */
    if ((t_bce8 == 0x0 ) goto L_100d5bd28;  /* 0x100d5bd04 */
    goto L_100d5bd08;  /* 0x100d5bd04 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint16_t *)(t_bce8 + 0xda)) == 0x0 ? 1 : 0);  /* 0x100d5bd14 */
    if (((*(uint16_t *)(t_bce8 + 0xda)) == 0x0 ) goto L_100d5bd28;  /* 0x100d5bd24 */
    goto L_100d5beb4;  /* 0x100d5bd24 */
    *(uint64_t *)(frame + 0xe0) = (a1 == 0x0 ? 1 : 0);  /* 0x100d5bd30 */
    if ((a1 == 0x0 ) goto L_100d5bd48;  /* 0x100d5bd40 */
    goto L_100d5bd44;  /* 0x100d5bd40 */
    goto L_100d5bd50;  /* 0x100d5bd44 */
L_100d5bd48:;
    uint64_t t_bd48 = sub_100dc51f8(t_bce8, a1, a2, a3, a4, a5);  /* 0x100d5bd48 */
L_100d5bd50:;
    uint64_t t_bd54 = sub_100d5bf20(t_bd48, a1, a2, a3, a4, a5);  /* 0x100d5bd54 */
    *(uint64_t *)(frame + 0x124) = s0;  /* 0x100d5bd58 */
    *(uint64_t *)(frame + 0x12c) = s1;  /* 0x100d5bd58 */
    *(uint64_t *)(frame + 0x12c) = s2;  /* 0x100d5bd5c */
    *(uint64_t *)(frame + 0x134) = s3;  /* 0x100d5bd5c */
    *(uint64_t *)(frame + 0x11c) = s0;  /* 0x100d5bd68 */
    /* 0x100d5bd6c: fmov s0, w9 */
    *(uint64_t *)(frame + 0xb0) = (a2 < 0x3 ? 1 : 0);  /* 0x100d5bd78 */
    if ((a2 < 0x3 ) goto L_100d5bdd0;  /* 0x100d5bd88 */
    goto L_100d5bd8c;  /* 0x100d5bd88 */
    *(uint64_t *)(frame + 0xa0) = (a2 == 0x3 ? 1 : 0);  /* 0x100d5bd94 */
    if ((a2 == 0x3 ) goto L_100d5bda8;  /* 0x100d5bda4 */
    goto L_100d5bdec;  /* 0x100d5bda4 */
    /* 0x100d5bdbc: fsub s4, s4, s8 */
    *(uint64_t *)((fp - (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) | ((a2 & 0xfffffffe) == 0x2 ? 1 : 0)) = *(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0));  /* 0x100d5bdc8 */
    goto L_100d5bdf4;  /* 0x100d5bdcc */
L_100d5bdd0:;
    *(uint64_t *)(frame + 0x90) = (a2 == (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0))) ? 1 : 0);  /* 0x100d5bdd8 */
    uint64_t v9_bde0 = *(uint64_t *)((*(uint64_t *)(((a2 & 0xfffffffe) == 0x2 ? 1 : 0) + 0x10)) + (a2 == (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0))) ? 1 : 0));  /* 0x100d5bde0 */
    goto *(v9_bde0);  /* unresolved indirect jump */  /* 0x100d5bde8 */
    uint64_t v23_bdf0 = ((fp - (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) | ((a2 & 0xfffffffe) == 0x2 ? 1 : 0) == (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0))) ? 1 : 0);  /* 0x100d5bdf0 */
L_100d5bdf4:;
    /* 0x100d5bdf4: fsub s0, s2, s0 */
    /* 0x100d5bdf8: fsub s1, s3, s1 */
    *(uint64_t *)(frame + 0x114) = *(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0));  /* 0x100d5bdfc */
    *(uint64_t *)(frame + 0x11c) = *(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0));  /* 0x100d5bdfc */
    *(uint64_t *)(fp - (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0))) + v23_bdf0) = *(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0));  /* 0x100d5be04 */
    *(uint64_t *)(frame + 0x10c) = 0;  /* 0x100d5be08 */
    uint64_t t_be18 = sub_100dd69ec(fp - (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0))), *(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0)), fp - (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0))), a3, a4, a5);  /* 0x100d5be18 */
    uint64_t t_be24 = sub_100db6354(fp - (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0))), *(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0)), fp - (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0))), a3, a4, a5);  /* 0x100d5be24 */
    *(uint64_t *)(frame + 0x60) = (a2 == (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0))) ? 1 : 0);  /* 0x100d5be30 */
    if ((a2 == (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0))) ) goto L_100d5bea4;  /* 0x100d5be44 */
    goto L_100d5be48;  /* 0x100d5be44 */
    *(uint64_t *)(frame + 0x40) = (a2 < (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0))) ? 1 : 0);  /* 0x100d5be50 */
    if ((a2 < (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0))) ) goto L_100d5be84;  /* 0x100d5be60 */
    goto L_100d5be64;  /* 0x100d5be60 */
    *(uint64_t *)(frame + 0x30) = (a2 == (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0))) ? 1 : 0);  /* 0x100d5be6c */
    if ((a2 == (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0))) ) goto L_100d5bea4;  /* 0x100d5be80 */
    goto L_100d5beb4;  /* 0x100d5be80 */
    *(uint64_t *)(frame + 0x20) = (a2 == (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0))) ? 1 : 0);  /* 0x100d5be8c */
    if ((a2 == (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0))) ) goto L_100d5bea4;  /* 0x100d5bea0 */
    goto L_100d5beb4;  /* 0x100d5bea0 */
    /* 0x100d5beac: fadd s0, s0, s8 */
    *(uint64_t *)(t_bd48 + (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0))) + v23_bdf0) = *(uint32_t *)((t_bd48 + (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) + v23_bdf0);  /* 0x100d5beb0 */
    uint64_t v9_bebc = a3 + (a3 ^ (*(uint32_t *)((t_bd48 + (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) + v23_bdf0)));  /* 0x100d5bebc */
    uint64_t v20_bec0 = v9_bebc - (a3 & (*(uint32_t *)((t_bd48 + (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) + v23_bdf0)));  /* 0x100d5bec0 */
    /* 0x100d5bec4: movi d0, #0000000000000000 */
    uint64_t t_becc = sub_100d8bbf0(*(uint32_t *)((t_bd48 + (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) + v23_bdf0), *(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0)), fp - (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0))), a3, a4, a5);  /* 0x100d5becc */
    *(uint64_t *)(frame + 0x124) = 0;  /* 0x100d5bed0 */
    uint64_t t_bedc = sub_100d8d06c(*(uint32_t *)((t_bd48 + (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) + v23_bdf0), fp - (*(uint32_t *)((t_bd48 + (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) + v23_bdf0)), fp - (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0))), a3, a4, a5);  /* 0x100d5bedc */
    uint64_t t_beec = sub_100db63c4(a0, *(uint32_t *)((t_bd48 + (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) + v23_bdf0), v20_bec0, a3, a4, a5);  /* 0x100d5beec */
    uint64_t t_bef8 = sub_100d8d78c(*(uint32_t *)((t_bd48 + (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) + v23_bdf0), *(uint32_t *)((t_bd48 + (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) + v23_bdf0), v20_bec0, a3, a4, a5);  /* 0x100d5bef8 */
    return t_beec;  /* 0x100d5bf18 */
    uint64_t t_bf1c = sub_10180ec2c(t_beec, *(uint32_t *)((t_bd48 + (*(uint32_t *)((frame + 0x124) + 0x8 + ((a2 & 0xfffffffe) == 0x2 ? 1 : 0)))) + v23_bdf0), v20_bec0, a3, a4, a5);  /* 0x100d5bf1c */
    /* 0x100d5bf28: fadd v0.2s, v0.2s, v2.2s */
    /* 0x100d5bf2c: fsub v1.2s, v1.2s, v2.2s */
    /* 0x100d5bf30: fsub v1.2s, v1.2s, v3.2s */
    /* 0x100d5bf34: fcmle v2.2s, v1.2s, #0.0 */
    /* 0x100d5bf3c: fadd v2.2s, v0.2s, v1.2s */
    return t_bf1c;  /* 0x100d5bf48 */
}

// ---- 0x100d5bf4c..0x100d5c1d4 (162 insns) ----
uint64_t sub_100d5bf4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_c138;
    uint64_t t_c164;
    uint64_t t_c17c;
    uint64_t t_c1a4;
    uint64_t t_c1bc;
L_100d5bf4c:;
    *(uint64_t *)(frame + 0x44) = 0x101db44a8;  /* 0x100d5bf68 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(0x102081414)) == 0x0 ? 1 : 0);  /* 0x100d5bf90 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d5bf94 */
    *(uint64_t *)(frame + 0x30) = 0x1060;  /* 0x100d5bf9c */
    *(uint64_t *)(frame + 0x24) = 0x101db44b8;  /* 0x100d5bfa8 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d5bfac */
    *(uint64_t *)(frame + 0x10) = 0x1063;  /* 0x100d5bfb4 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d5bfb8 */
    *(uint64_t *)(frame + 0x0) = 0x1063;  /* 0x100d5bfbc */
    if (((*(uint32_t *)(0x102081414)) == 0x0 ) goto L_100d5bfc8;  /* 0x100d5bfc4 */
    goto L_100d5c124;  /* 0x100d5bfc4 */
    *(uint8_t *)(0x101d957a8) = (0x79 & ~ 0x81) | 0x80 ^ 0xdb;  /* 0x100d5bff8 */
    *(uint8_t *)(0x101d957a8 + 0x1) = 0x37;  /* 0x100d5c010 */
    *(uint8_t *)(0x101d957a8 + 0x2) = 0x4d;  /* 0x100d5c028 */
    *(uint8_t *)(0x101d957a8 + 0x3) = (0x43 & ~ 0x22) | 0x20;  /* 0x100d5c044 */
    *(uint8_t *)(0x101d957a8 + 0x4) = 0x69;  /* 0x100d5c054 */
    *(uint8_t *)(0x101d957a8 + 0x5) = (0x7a & ~ 0x10) | 0x0 ^ 0x4;  /* 0x100d5c074 */
    *(uint8_t *)(0x101d957a8 + 0x6) = (0x3a | ~ 0x88) & 0xcd;  /* 0x100d5c090 */
    *(uint8_t *)(0x101d957a8 + 0x7) = 0xffffff65;  /* 0x100d5c09c */
    *(uint8_t *)(0x101d957a8 + 0x8) = 0x6e;  /* 0x100d5c0ac */
    *(uint8_t *)(0x101d957a8 + 0x9) = (0x1b & ~ 0x94) | 0x84 ^ 0xfa;  /* 0x100d5c0d0 */
    *(uint8_t *)(0x101d957a8 + 0xa) = 0x53;  /* 0x100d5c0e8 */
    *(uint8_t *)(0x101d957a8 + 0xb) = 0xffffff61;  /* 0x100d5c0f4 */
    *(uint8_t *)(0x101d957a8 + 0xc) = 0x72;  /* 0x100d5c104 */
    *(uint8_t *)(0x101d957a8 + 0xd) = (0xb6 | ~ 0x49) & 0x49;  /* 0x100d5c120 */
    *(uint64_t *)(0x102081414) = 0x1;  /* 0x100d5c128 */
    uint64_t t_c138 = sub_100dc51f8(a0, a1, a2, a3, a4, a5);  /* 0x100d5c138 */
    /* ldr w8, [x20 + 0xd48] (untracked base) */
    /* ldr s0, [x20 + 0xd4c] (untracked base) */
    /* ldr s1, [x20 + 0xc90] (untracked base) */
    /* 0x100d5c14c: fsub s0, s0, s1 */
    /* 0x100d5c150: fcmp s0, #0.0 */
    /* 0x100d5c154: movi d1, #0000000000000000 */
    /* 0x100d5c158: fcsel s0, s0, s1, ge */
    /* [x20 + 0x1efc] = x0; (untracked base) */  /* 0x100d5c15c */
    /* [x20 + 0x1f00] = x0; (untracked base) */  /* 0x100d5c160 */
    uint64_t t_c164 = sub_100df09cc(t_c138, a1, a2, a3, a4, a5);  /* 0x100d5c164 */
    uint64_t t_c17c = sub_100d5bbbc(x0 + 0x101d95000, t_c138, x0, x0, a4, a5);  /* 0x100d5c17c */
    /* 0x100d5c184: movi v0.2d, #0000000000000000 */
    /* [x20 + 0x0] = x0; (untracked base) */  /* 0x100d5c18c */
    *(uint64_t *)(frame + 0x20) = t_c17c;  /* 0x100d5c190 */
    goto *(dispatch_101db44b8[t_c17c]);  /* table 101db44b8, 64 entries; first: 0x100d5c1a4, 0x100d5c1ac, 0x100d5c29c, 0x100d5c2f4, 0x100d5c2c4, 0x100d5c70c ... */  /* 0x100d5c1a0 */
    uint64_t t_c1a4 = sub_100dc5250(t_c17c, t_c138, x0, x0, a4, a5);  /* 0x100d5c1a4 */
    goto L_100d5c1c0;  /* 0x100d5c1a8 */
L_100d5c1ac:;
    /* ldr x8, [x20 + 0x1460] (untracked base) */
    *(uint64_t *)(x0 + 0x14) = (*(uint32_t *)(x0 + 0x14)) & x0;  /* 0x100d5c1b8 */
    uint64_t t_c1bc = sub_100d5b510(t_c1a4, t_c138, x0, x0, a4, a5);  /* 0x100d5c1bc */
L_100d5c1c0:;
    return t_c17c;  /* 0x100d5c1d0 */
}

// ---- 0x100d5c1d4..0x100d5c7d0 (383 insns) ----
uint64_t sub_100d5c1d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_c2cc;
    uint64_t t_c70c;
    uint64_t t_c7a8;
    uint64_t t_c7cc;
L_100d5c1d4:;
    *(uint64_t *)(frame + 0x94) = 0x101db44c8;  /* 0x100d5c1f4 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(0x102081418)) == 0x0 ? 1 : 0);  /* 0x100d5c21c */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d5c220 */
    *(uint64_t *)(frame + 0x80) = 0x1065;  /* 0x100d5c228 */
    *(uint64_t *)(frame + 0x74) = 0x101db44d8;  /* 0x100d5c234 */
    *(uint64_t *)(frame + 0x64) = 0x101db44e8;  /* 0x100d5c240 */
    *(uint64_t *)(frame + 0x54) = 0x101db44f8;  /* 0x100d5c24c */
    *(uint64_t *)(frame + 0x44) = 0x101db4508;  /* 0x100d5c258 */
    *(uint64_t *)(frame + 0x34) = 0x101db4518;  /* 0x100d5c264 */
    *(uint64_t *)(frame + 0x24) = 0x101db4528;  /* 0x100d5c270 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d5c274 */
    *(uint64_t *)(frame + 0x10) = 0x106d;  /* 0x100d5c27c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d5c280 */
    *(uint64_t *)(frame + 0x0) = 0x106e;  /* 0x100d5c288 */
    if (((*(uint32_t *)(0x102081418)) == 0x0 ) goto L_100d5c2f4;  /* 0x100d5c298 */
    goto L_100d5c29c;  /* 0x100d5c298 */
    *(uint64_t *)(0x102081418) = 0x1;  /* 0x100d5c2a0 */
    /* ldr x8, [x19 + 0x1460] (untracked base) */
    *(uint64_t *)(frame + 0x70) = *(uint8_t *)(x0 + 0x17b);  /* 0x100d5c2b0 */
    goto *(dispatch_101db44d8[*(uint8_t *)(x0 + 0x17b)]);  /* table 101db44d8, 64 entries; first: 0x100d5c2c4, 0x100d5c70c, 0x100d5c2e4, 0x100d5c7cc, 0x100d5c7ac, 0x100d5c740 ... */  /* 0x100d5c2c0 */
    uint64_t t_c2cc = sub_100d8ab40(0x101d957f0, a1, a2, a3, a4, a5);  /* 0x100d5c2cc */
    *(uint64_t *)(frame + 0x60) = t_c2cc;  /* 0x100d5c2d0 */
    goto *(dispatch_101db44e8[t_c2cc]);  /* table 101db44e8, 64 entries; first: 0x100d5c2e4, 0x100d5c7cc, 0x100d5c7ac, 0x100d5c740, 0x100d5c7ac, 0x100d5c760 ... */  /* 0x100d5c2e0 */
    return t_c2cc;  /* 0x100d5c2f0 */
    *(uint8_t *)(0x101d957f0) = 0x43;  /* 0x100d5c310 */
    *(uint8_t *)(0x101d957f0 + 0x1) = 0xff & (0x98 | ~ 0xf9);  /* 0x100d5c330 */
    *(uint8_t *)(0x101d957f0 + 0x2) = 0x6c;  /* 0x100d5c340 */
    *(uint8_t *)(0x101d957f0 + 0x3) = 0x7f;  /* 0x100d5c354 */
    *(uint8_t *)(0x101d957f0 + 0x4) = 0x14 | (0xeb & ~ 0x7d);  /* 0x100d5c374 */
    *(uint8_t *)(0x101d957f0 + 0x5) = 0x7f;  /* 0x100d5c38c */
    *(uint8_t *)(0x101d957f0 + 0x6) = 0x77;  /* 0x100d5c3a0 */
    *(uint8_t *)(0x101d957f0 + 0x7) = 0x38;  /* 0x100d5c3b4 */
    *(uint8_t *)(0x101d957f0 + 0x8) = (0xb | ~ 0xb1) & 0xf5;  /* 0x100d5c3d0 */
    *(uint8_t *)(0x101d957f0 + 0x9) = 0x6e;  /* 0x100d5c3e0 */
    *(uint8_t *)(0x101d957f0 + 0xa) = 0x64;  /* 0x100d5c3f0 */
    *(uint8_t *)(0x101d957f0 + 0xb) = (0x59 & ~ 0x14) | 0x4;  /* 0x100d5c40c */
    *(uint8_t *)(0x101d957f0 + 0xc) = 0x61;  /* 0x100d5c41c */
    *(uint8_t *)(0x101d957f0 + 0xd) = 0x69;  /* 0x100d5c428 */
    *(uint8_t *)(0x101d957f0 + 0xe) = 0xffffff6e;  /* 0x100d5c434 */
    *(uint8_t *)(0x101d957f0 + 0xf) = 0x6f;  /* 0x100d5c44c */
    *(uint8_t *)(0x101d957f0 + 0x10) = 0x67;  /* 0x100d5c460 */
    *(uint8_t *)(0x101d957f0 + 0x11) = (0xb3 | ~ 0x22) & 0x6e;  /* 0x100d5c47c */
    *(uint8_t *)(0x101d957f0 + 0x12) = 0x75;  /* 0x100d5c488 */
    *(uint8_t *)(0x101d957f0 + 0x13) = 0x42;  /* 0x100d5c498 */
    *(uint8_t *)(0x101d957f0 + 0x14) = 0x61;  /* 0x100d5c4a8 */
    *(uint8_t *)(0x101d957f0 + 0x15) = 0x73;  /* 0x100d5c4c0 */
    *(uint8_t *)(0x101d957f0 + 0x16) = 0x28;  /* 0x100d5c4cc */
    *(uint8_t *)(0x101d957f0 + 0x17) = 0x29;  /* 0x100d5c4dc */
    *(uint8_t *)(0x101d957f0 + 0x18) = (0xb5 & ~ 0x56) | 0x42 ^ 0xffffffc3;  /* 0x100d5c4fc */
    *(uint8_t *)(0x101d957f0 + 0x19) = (0x5d & ~ 0x33) | 0x22;  /* 0x100d5c518 */
    *(uint8_t *)(0x101d957f0 + 0x1a) = 0x80 | (0x51 & ~ 0xc1);  /* 0x100d5c534 */
    *(uint8_t *)(0x101d957f0 + 0x1b) = 0x74;  /* 0x100d5c540 */
    *(uint8_t *)(0x101d957f0 + 0x1c) = 0x6a;  /* 0x100d5c558 */
    *(uint8_t *)(0x101d957f0 + 0x1d) = (0xb8 | ~ 0x21) & 0x67;  /* 0x100d5c574 */
    *(uint8_t *)(0x101d957f0 + 0x1e) = 0x72;  /* 0x100d5c584 */
    *(uint8_t *)(0x101d957f0 + 0x1f) = 0xf6;  /* 0x100d5c59c */
    *(uint8_t *)(0x101d957f0 + 0x20) = (0x95 & ~ 0x92) | 0x2 ^ 0x6a;  /* 0x100d5c5b8 */
    *(uint8_t *)(0x101d957f0 + 0x21) = (0x6b & ~ 0x4b) | 0x0;  /* 0x100d5c5d4 */
    *(uint8_t *)(0x101d957f0 + 0x22) = (0x8a & ~ 0x73) | 0x71 ^ 0x98;  /* 0x100d5c5f0 */
    *(uint8_t *)(0x101d957f0 + 0x23) = (0x16 & ~ 0x36) | 0x20;  /* 0x100d5c60c */
    *(uint8_t *)(0x101d957f0 + 0x24) = 0x7d;  /* 0x100d5c624 */
    *(uint8_t *)(0x101d957f0 + 0x25) = 0x65;  /* 0x100d5c630 */
    *(uint8_t *)(0x101d957f0 + 0x26) = 0x90 | (0x5 & ~ 0x94);  /* 0x100d5c650 */
    *(uint8_t *)(0x101d957f0 + 0x27) = (0xab & ~ 0xde) | 0x54;  /* 0x100d5c66c */
    *(uint8_t *)(0x101d957f0 + 0x28) = 0x2d;  /* 0x100d5c67c */
    *(uint8_t *)(0x101d957f0 + 0x29) = (0xb2 & ~ 0x41) | 0x41 ^ 0x91;  /* 0x100d5c6a0 */
    *(uint8_t *)(0x101d957f0 + 0x2a) = 0x61;  /* 0x100d5c6ac */
    *(uint8_t *)(0x101d957f0 + 0x2b) = 0x72;  /* 0x100d5c6bc */
    *(uint8_t *)(0x101d957f0 + 0x2c) = 0x75;  /* 0x100d5c6d0 */
    *(uint8_t *)(0x101d957f0 + 0x2d) = 0x0;  /* 0x100d5c6e0 */
    *(uint64_t *)(dispatch_table_101db44e8[t_c2cc]) = 0x1;  /* 0x100d5c6e8 */
    /* ldr x8, [x19 + 0x1460] (untracked base) */
    *(uint64_t *)(frame + 0x70) = *(uint8_t *)(x0 + 0x17b);  /* 0x100d5c6f8 */
    goto *(dispatch_101db44d8[*(uint8_t *)(x0 + 0x17b)]);  /* table 101db44d8, 64 entries; first: 0x100d5c2c4, 0x100d5c70c, 0x100d5c2e4, 0x100d5c7cc, 0x100d5c7ac, 0x100d5c740 ... */  /* 0x100d5c708 */
    uint64_t t_c70c = sub_100d5b81c(0xa2, a1, a2, a3, a4, a5);  /* 0x100d5c70c */
    /* ldr x8, [x19 + 0x1460] (untracked base) */
    *(uint64_t *)(x0 + 0x14) = (*(uint32_t *)(x0 + 0x14)) | 0x100;  /* 0x100d5c71c */
    /* ldr x0, [x19 + 0x1fb8] (untracked base) */
    *(uint64_t *)(frame + 0x110) = (x0 == x0 ? 1 : 0);  /* 0x100d5c72c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + (x0 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d5c73c */
    /* ldr w8, [x19 + 0x1fc4] (untracked base) */
    *(uint64_t *)(frame + 0x100) = (x0 == 0x0 ? 1 : 0);  /* 0x100d5c74c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + (x0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d5c75c */
    /* ldrb w8, [x190] (untracked base) */
    *(uint64_t *)(frame + 0xf0) = x0;  /* 0x100d5c768 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + x0));  /* unresolved indirect jump */  /* 0x100d5c778 */
    /* ldr w8, [x19 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0xe0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d5c788 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + (x0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d5c798 */
    uint64_t t_c7a8 = sub_100db60ec(x0, 0x0, 0x0, 0x3, a4, a5);  /* 0x100d5c7a8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d5c7c8;  /* 0x100d5c7c0 */
L_100d5c7c4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d5c7c4 */
L_100d5c7c8:;
    goto L_100dc5250;  /* 0x100d5c7c8 */
L_100d5c7cc:;
    uint64_t t_c7cc = sub_10180f1a0(t_c7a8, 0x0, 0x0, 0x3, a4, a5);  /* 0x100d5c7cc */
}

// ---- 0x100d5c7d0..0x100d5db6c (1255 insns) ----
uint64_t sub_100d5c7d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x570];
    uint64_t t_cd40;
    uint64_t t_cd4c;
    uint64_t t_ce68;
    uint64_t t_ce8c;
    uint64_t t_cec0;
    uint64_t t_cec8;
    uint64_t t_cf08;
    uint64_t t_cf14;
    uint64_t t_cf38;
    uint64_t t_cf4c;
    uint64_t t_cf6c;
    uint64_t t_cfe8;
    uint64_t t_d024;
    uint64_t t_d03c;
    uint64_t t_d054;
    uint64_t t_d05c;
    uint64_t t_d098;
    uint64_t t_d1e0;
    uint64_t t_d2a4;
    uint64_t t_d2d8;
    uint64_t t_d2e0;
    uint64_t t_d32c;
    uint64_t t_d340;
    uint64_t t_d358;
    uint64_t t_d3a8;
    uint64_t t_d3d8;
    uint64_t t_d3f4;
    uint64_t t_d448;
    uint64_t t_d738;
    uint64_t t_d8c8;
    uint64_t t_d8e8;
    uint64_t t_d8ec;
    uint64_t t_d978;
    uint64_t t_d9b0;
    uint64_t t_d9c0;
    uint64_t t_d9d0;
    uint64_t t_d9dc;
    uint64_t t_da48;
    uint64_t t_da54;
    uint64_t t_daac;
    uint64_t t_db30;
    uint64_t t_db34;
    uint64_t t_db68;
    uint64_t v11_cdac;
    uint64_t v8_d670;
    uint64_t v8_d778;
    uint64_t v8_d7ac;
    uint64_t v8_d8b4;
    uint64_t v8_d8fc;
    uint64_t v8_d9fc;
    uint64_t v8_da14;
    uint64_t v8_db54;
    uint64_t v9_d514;
    uint64_t v9_da08;
    uint64_t v9_db48;
L_100d5c7d0:;
    *(uint64_t *)(frame + 0x68) = a2;  /* 0x100d5c808 */
    *(uint64_t *)(frame + 0x570) = 0x101db4538;  /* 0x100d5c81c */
    *(uint64_t *)(frame + 0x56c) = ((*(uint32_t *)(0x10208141c)) == 0x0 ? 1 : 0);  /* 0x100d5c83c */
    *(uint64_t *)(frame + 0x560) = 0x101d9f420;  /* 0x100d5c848 */
    *(uint64_t *)(frame + 0x55c) = 0x1070;  /* 0x100d5c850 */
    *(uint64_t *)(frame + 0x550) = 0x101db4548;  /* 0x100d5c85c */
    *(uint64_t *)(frame + 0x540) = 0x101d9f420;  /* 0x100d5c860 */
    *(uint64_t *)(frame + 0x53c) = 0x1072;  /* 0x100d5c868 */
    *(uint64_t *)(frame + 0x530) = 0x101db4558;  /* 0x100d5c874 */
    *(uint64_t *)(frame + 0x520) = 0x101db4568;  /* 0x100d5c880 */
    *(uint64_t *)(frame + 0x510) = 0x101db4578;  /* 0x100d5c88c */
    *(uint64_t *)(frame + 0x500) = 0x101d9f420;  /* 0x100d5c890 */
    *(uint64_t *)(frame + 0x4fc) = 0x10c0;  /* 0x100d5c898 */
    *(uint64_t *)(frame + 0x4f0) = 0x101d9f420;  /* 0x100d5c89c */
    *(uint64_t *)(frame + 0x4ec) = 0x10c0;  /* 0x100d5c8a0 */
    *(uint64_t *)(frame + 0x4e0) = 0x101db4588;  /* 0x100d5c8b4 */
    *(uint64_t *)(frame + 0x4d0) = 0x101db4598;  /* 0x100d5c8b8 */
    *(uint64_t *)(frame + 0x4c0) = 0x101d9f420;  /* 0x100d5c8bc */
    *(uint64_t *)(frame + 0x4bc) = 0x107a;  /* 0x100d5c8cc */
    *(uint64_t *)(frame + 0x4b0) = 0x101db45a8;  /* 0x100d5c8d0 */
    *(uint64_t *)(frame + 0x4a0) = 0x101d9f420;  /* 0x100d5c8d4 */
    *(uint64_t *)(frame + 0x49c) = 0x107c;  /* 0x100d5c8dc */
    *(uint64_t *)(frame + 0x490) = 0x101d9f420;  /* 0x100d5c8e0 */
    *(uint64_t *)(frame + 0x48c) = 0x107d;  /* 0x100d5c8e8 */
    *(uint64_t *)(frame + 0x480) = 0x101db45b8;  /* 0x100d5c8f4 */
    *(uint64_t *)(frame + 0x470) = 0x101d9f420;  /* 0x100d5c8f8 */
    *(uint64_t *)(frame + 0x46c) = 0x107f;  /* 0x100d5c900 */
    *(uint64_t *)(frame + 0x460) = 0x101db45c8;  /* 0x100d5c90c */
    *(uint64_t *)(frame + 0x450) = 0x101d9f420;  /* 0x100d5c910 */
    *(uint64_t *)(frame + 0x44c) = 0x1081;  /* 0x100d5c918 */
    *(uint64_t *)(frame + 0x440) = 0x101db45d8;  /* 0x100d5c924 */
    *(uint64_t *)(frame + 0x430) = 0x101d9f420;  /* 0x100d5c928 */
    *(uint64_t *)(frame + 0x420) = 0x101db45e8;  /* 0x100d5c938 */
    *(uint64_t *)(frame + 0x42c) = 0x108a;  /* 0x100d5c944 */
    *(uint64_t *)(frame + 0x410) = 0x101db45f8;  /* 0x100d5c948 */
    *(uint64_t *)(frame + 0x3fc) = 0x1086;  /* 0x100d5c950 */
    *(uint64_t *)(frame + 0x400) = 0x101d9f420;  /* 0x100d5c95c */
    *(uint64_t *)(frame + 0x3f0) = 0x101db4608;  /* 0x100d5c960 */
    *(uint64_t *)(frame + 0x3e0) = 0x101d9f420;  /* 0x100d5c964 */
    *(uint64_t *)(frame + 0x3dc) = 0x1089;  /* 0x100d5c96c */
    *(uint64_t *)(frame + 0x3d0) = 0x101d9f420;  /* 0x100d5c970 */
    *(uint64_t *)(frame + 0x3cc) = 0x1089;  /* 0x100d5c974 */
    *(uint64_t *)(frame + 0x3c0) = 0x101d9f420;  /* 0x100d5c978 */
    *(uint64_t *)(frame + 0x3bc) = 0x108a;  /* 0x100d5c97c */
    *(uint64_t *)(frame + 0x3b0) = 0x101db4618;  /* 0x100d5c988 */
    *(uint64_t *)(frame + 0x3a0) = 0x101d9f420;  /* 0x100d5c98c */
    *(uint64_t *)(frame + 0x39c) = 0x108e;  /* 0x100d5c994 */
    *(uint64_t *)(frame + 0x390) = 0x101db4628;  /* 0x100d5c9a0 */
    *(uint64_t *)(frame + 0x380) = 0x101d9f420;  /* 0x100d5c9a4 */
    *(uint64_t *)(frame + 0x37c) = 0x108e;  /* 0x100d5c9a8 */
    *(uint64_t *)(frame + 0x370) = 0x101db4638;  /* 0x100d5c9b4 */
    *(uint64_t *)(frame + 0x360) = 0x101d9f420;  /* 0x100d5c9b8 */
    *(uint64_t *)(frame + 0x35c) = 0x1090;  /* 0x100d5c9c0 */
    *(uint64_t *)(frame + 0x350) = 0x101db4648;  /* 0x100d5c9d4 */
    *(uint64_t *)(frame + 0x340) = 0x101db4658;  /* 0x100d5c9d8 */
    *(uint64_t *)(frame + 0x330) = 0x101db4668;  /* 0x100d5c9ec */
    *(uint64_t *)(frame + 0x320) = 0x101db4678;  /* 0x100d5c9f0 */
    *(uint64_t *)(frame + 0x310) = 0x101db4688;  /* 0x100d5c9fc */
    *(uint64_t *)(frame + 0x300) = 0x101d9f420;  /* 0x100d5ca00 */
    *(uint64_t *)(frame + 0x2f0) = 0x101db4698;  /* 0x100d5ca10 */
    *(uint64_t *)(frame + 0x2fc) = 0x109c;  /* 0x100d5ca1c */
    *(uint64_t *)(frame + 0x2e0) = 0x101db46a8;  /* 0x100d5ca20 */
    *(uint64_t *)(frame + 0x2d0) = 0x101d9f420;  /* 0x100d5ca24 */
    *(uint64_t *)(frame + 0x2cc) = 0x109b;  /* 0x100d5ca2c */
    *(uint64_t *)(frame + 0x2c0) = 0x101d9f420;  /* 0x100d5ca30 */
    *(uint64_t *)(frame + 0x2bc) = 0x109b;  /* 0x100d5ca34 */
    *(uint64_t *)(frame + 0x2b0) = 0x101d9f420;  /* 0x100d5ca38 */
    *(uint64_t *)(frame + 0x2ac) = 0x109c;  /* 0x100d5ca3c */
    *(uint64_t *)(frame + 0x2a0) = 0x101db46b8;  /* 0x100d5ca48 */
    *(uint64_t *)(frame + 0x290) = 0x101db46c8;  /* 0x100d5ca54 */
    *(uint64_t *)(frame + 0x280) = 0x101db46d8;  /* 0x100d5ca60 */
    *(uint64_t *)(frame + 0x270) = 0x101d9f420;  /* 0x100d5ca64 */
    *(uint64_t *)(frame + 0x26c) = 0x10a0;  /* 0x100d5ca6c */
    *(uint64_t *)(frame + 0x260) = 0x101db46e8;  /* 0x100d5ca78 */
    *(uint64_t *)(frame + 0x250) = 0x101db46f8;  /* 0x100d5ca84 */
    *(uint64_t *)(frame + 0x240) = 0x101db4708;  /* 0x100d5ca90 */
    *(uint64_t *)(frame + 0x230) = 0x101db4718;  /* 0x100d5ca9c */
    *(uint64_t *)(frame + 0x220) = 0x101d9f420;  /* 0x100d5caa0 */
    *(uint64_t *)(frame + 0x21c) = 0x10a5;  /* 0x100d5caa8 */
    *(uint64_t *)(frame + 0x210) = 0x101db4728;  /* 0x100d5cab4 */
    *(uint64_t *)(frame + 0x200) = 0x101db4738;  /* 0x100d5cac0 */
    *(uint64_t *)(frame + 0x1f0) = 0x101d9f420;  /* 0x100d5cac4 */
    *(uint64_t *)(frame + 0x1ec) = 0x10ae;  /* 0x100d5cacc */
    *(uint64_t *)(frame + 0x1e0) = 0x101db4748;  /* 0x100d5cad8 */
    *(uint64_t *)(frame + 0x1d0) = 0x101db4758;  /* 0x100d5cae4 */
    *(uint64_t *)(frame + 0x1c0) = 0x101db4768;  /* 0x100d5caf0 */
    *(uint64_t *)(frame + 0x1b0) = 0x101db4778;  /* 0x100d5cafc */
    *(uint64_t *)(frame + 0x1a0) = 0x101db4788;  /* 0x100d5cb08 */
    *(uint64_t *)(frame + 0x190) = 0x101d9f420;  /* 0x100d5cb0c */
    *(uint64_t *)(frame + 0x18c) = 0x10ae;  /* 0x100d5cb10 */
    *(uint64_t *)(frame + 0x180) = 0x101db4798;  /* 0x100d5cb24 */
    *(uint64_t *)(frame + 0x170) = 0x101db47a8;  /* 0x100d5cb28 */
    *(uint64_t *)(frame + 0x160) = 0x101d9f420;  /* 0x100d5cb2c */
    *(uint64_t *)(frame + 0x15c) = 0x10b1;  /* 0x100d5cb3c */
    *(uint64_t *)(frame + 0x150) = 0x101db47b8;  /* 0x100d5cb40 */
    *(uint64_t *)(frame + 0x140) = 0x101db47c8;  /* 0x100d5cb4c */
    *(uint64_t *)(frame + 0x130) = 0x101d9f420;  /* 0x100d5cb50 */
    *(uint64_t *)(frame + 0x12c) = 0x10be;  /* 0x100d5cb58 */
    *(uint64_t *)(frame + 0x120) = 0x101db47d8;  /* 0x100d5cb64 */
    *(uint64_t *)(frame + 0x110) = 0x101d9f420;  /* 0x100d5cb68 */
    *(uint64_t *)(frame + 0x10c) = 0x10b7;  /* 0x100d5cb70 */
    *(uint64_t *)(frame + 0x100) = 0x101db47e8;  /* 0x100d5cb84 */
    *(uint64_t *)(frame + 0xf0) = 0x101db47f8;  /* 0x100d5cb88 */
    *(uint64_t *)(frame + 0xe0) = 0x101db4808;  /* 0x100d5cb9c */
    *(uint64_t *)(frame + 0xd0) = 0x101db4818;  /* 0x100d5cba0 */
    *(uint64_t *)(frame + 0xc0) = 0x101d9f420;  /* 0x100d5cba4 */
    *(uint64_t *)(frame + 0xbc) = 0x10bb;  /* 0x100d5cbb4 */
    *(uint64_t *)(frame + 0xb0) = 0x101db4828;  /* 0x100d5cbb8 */
    *(uint64_t *)(frame + 0xa0) = 0x101d9f420;  /* 0x100d5cbbc */
    *(uint64_t *)(frame + 0x9c) = 0x10bd;  /* 0x100d5cbc4 */
    *(uint64_t *)(frame + 0x90) = 0x101d9f420;  /* 0x100d5cbc8 */
    *(uint64_t *)(frame + 0x8c) = 0x10bf;  /* 0x100d5cbd0 */
    *(uint64_t *)(frame + 0x80) = 0x101d9f420;  /* 0x100d5cbd4 */
    *(uint64_t *)(frame + 0x7c) = 0x10bf;  /* 0x100d5cbd8 */
    *(uint64_t *)(frame + 0x70) = 0x101d9f420;  /* 0x100d5cbdc */
    *(uint64_t *)(frame + 0x6c) = 0x10c0;  /* 0x100d5cbe0 */
    if (((*(uint32_t *)(0x10208141c)) == 0x0 ) goto L_100d5cbec;  /* 0x100d5cbe8 */
    goto L_100d5cca4;  /* 0x100d5cbe8 */
    *(uint8_t *)(0x101d95824) = 0xda;  /* 0x100d5cc14 */
    *(uint8_t *)(0x101d95824 + 0x1) = 0xe;  /* 0x100d5cc28 */
    *(uint8_t *)(0x101d95828) = 0x5f;  /* 0x100d5cc50 */
    *(uint8_t *)(0x101d95828 + 0x1) = 0x0;  /* 0x100d5cc60 */
    *(uint8_t *)(0x101d95820) = 0x3e;  /* 0x100d5cc80 */
    *(uint8_t *)(0x101d95820 + 0x1) = 0x88;  /* 0x100d5cca0 */
    *(uint64_t *)(0x10208141c) = 0x1;  /* 0x100d5cca8 */
    /* [x22 + 0xce] = 0x1; (untracked base) */  /* 0x100d5ccfc */
    /* ldrb w8, [x22 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x54c) = x0;  /* 0x100d5cd04 */
    goto *(dispatch_101db4548[x0]);  /* table 101db4548, 64 entries; first: 0x100d5cd18, 0x100d5ce08, 0x100d5cdd4, 0x100d5cd98, 0x100d5cdb8, 0x100d5ce10 ... */  /* 0x100d5cd14 */
    *(uint64_t *)(frame + 0x38) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50 - 0x10;  /* 0x100d5cd18 */
    *(uint64_t *)(frame + 0x40) = a1;  /* 0x100d5cd18 */
    *(uint64_t *)(frame + 0x20) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d5cd1c */
    *(uint64_t *)(frame + 0x28) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d5cd1c */
    *(uint64_t *)(frame + 0x30) = (frame + 0x0) - 0x10 - 0x10 - 0x10;  /* 0x100d5cd20 */
    *(uint64_t *)(frame + 0x58) = frame + 0x0;  /* 0x100d5cd24 */
    *(uint64_t *)(frame + 0x48) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50;  /* 0x100d5cd28 */
    uint64_t t_cd40 = sub_100d9c6f0(x22, a0, 0x0, a3, a4, a5);  /* 0x100d5cd40 */
    uint64_t t_cd4c = sub_100da48ec(t_cd40, 0x0, 0x0, a3, a4, a5);  /* 0x100d5cd4c */
    /* ldrb w8, [x22 + 0x17] (untracked base) */
    *(uint64_t *)(frame + 0x52c) = (x20 < (x20 + (*(int32_t *)((x27 + 0x1460) + 0x11a0))) ? 1 : 0);  /* 0x100d5cd80 */
    if ((x20 < (x20 + (*(int32_t *)((x27 + 0x1460) + 0x11a0))) ) goto L_100d5cd98;  /* 0x100d5cd94 */
    goto L_100d5cdd4;  /* 0x100d5cd94 */
    *(uint64_t *)(frame + 0x51c) = ((dispatch_table_101db4558[(x20 < (x20 + (*(int32_t *)((x27 + 0x1460) + 0x11a0))) ? 1 : 0)]) == t_cd40 ? 1 : 0);  /* 0x100d5cda4 */
    uint64_t v11_cdac = dispatch_table_101db4568[((dispatch_table_101db4558[(x20 < (x20 + (*(int32_t *)((x27 + 0x1460) + 0x11a0))) ? 1 : 0)]) == t_cd40 ? 1 : 0)];  /* 0x100d5cdac */
    goto *(v11_cdac);  /* unresolved indirect jump */  /* 0x100d5cdb4 */
    *(uint64_t *)(frame + 0x52c) = (x20 < (x20 + (*(int32_t *)((x27 + 0x1460) + 0x11a0))) ? 1 : 0);  /* 0x100d5cdc0 */
    if ((x20 < (x20 + (*(int32_t *)((x27 + 0x1460) + 0x11a0))) ) goto L_100d5cd98;  /* 0x100d5cdd0 */
    goto L_100d5cdd4;  /* 0x100d5cdd0 */
    *(uint64_t *)(frame + 0x4dc) = ((*(int32_t *)((x27 + 0x1460) + 0x11a0)) == (*(uint32_t *)((x27 + 0x1460) + 0x11a4)) ? 1 : 0);  /* 0x100d5cde4 */
    if (((*(int32_t *)((x27 + 0x1460) + 0x11a0)) == (*(uint32_t *)((x27 + 0x1460) + 0x11a4)) ) goto L_100d5ce28;  /* 0x100d5cdf8 */
    goto L_100d5cdfc;  /* 0x100d5cdf8 */
    *(uint64_t *)(frame + 0x54) = t_cd4c;  /* 0x100d5cdfc */
    *(uint64_t *)(frame + 0x1c) = (x0 == 0x10 ? 0x10020145 : 0x11020145);  /* 0x100d5ce00 */
    goto L_100d5cee0;  /* 0x100d5ce04 */
L_100d5ce08:;
    goto L_100d5daf8;  /* 0x100d5ce0c */
L_100d5ce10:;
    *(uint64_t *)(frame + 0x50c) = t_cd4c;  /* 0x100d5ce10 */
    goto *(dispatch_101db4578[t_cd4c]);  /* table 101db4578, 64 entries; first: 0x100d5ce24, 0x100d5ce60, 0x100d5cdfc, 0x100d5ce28, 0x100d5ce48, 0x100d5ce74 ... */  /* 0x100d5ce20 */
    goto L_100d5dab0;  /* 0x100d5ce24 */
L_100d5ce28:;
    *(uint64_t *)(frame + 0x4cc) = (dispatch_table_101db4578[t_cd4c] == 0x0 ? 1 : 0);  /* 0x100d5ce34 */
    if ((dispatch_table_101db4578[t_cd4c] == 0x0 ) goto L_100d5ce74;  /* 0x100d5ce44 */
    goto L_100d5ce48;  /* 0x100d5ce44 */
    *(uint64_t *)(frame + 0x54) = t_cd4c;  /* 0x100d5ce48 */
    *(uint64_t *)(frame + 0x1c) = (x0 == 0x10 ? 0x10020145 : 0x11020145);  /* 0x100d5ce4c */
    goto L_100d5ce80;  /* 0x100d5ce5c */
L_100d5ce60:;
    uint64_t t_ce68 = sub_100df48dc(t_cd40, a0, (x0 == 0x10 ? 0x10020145 : 0x11020145), a3, a4, a5);  /* 0x100d5ce68 */
    goto L_100d5daf8;  /* 0x100d5ce70 */
L_100d5ce74:;
    *(uint64_t *)(frame + 0x54) = t_ce68;  /* 0x100d5ce74 */
    *(uint64_t *)(frame + 0x1c) = (x0 == 0x10 ? 0x10020145 : 0x11020145);  /* 0x100d5ce78 */
L_100d5ce80:;
    uint64_t t_ce8c = sub_100d7dc8c((0x8 > (dispatch_table_101db4578[t_cd4c] + 0x1) ? 0x8 : dispatch_table_101db4578[t_cd4c] + 0x1) sbfiz 0x2, a0, (x0 == 0x10 ? 0x10020145 : 0x11020145), a3, a4, a5);  /* 0x100d5ce8c */
    *(uint64_t *)(frame + 0x4ac) = ((*(uint64_t *)((x27 + 0x1460) + 0x11a8)) == 0x0 ? 1 : 0);  /* 0x100d5cea0 */
    if (((*(uint64_t *)((x27 + 0x1460) + 0x11a8)) == 0x0 ) goto L_100d5cecc;  /* 0x100d5ceb0 */
    goto L_100d5ceb4;  /* 0x100d5ceb0 */
    uint64_t t_cec0 = (uint64_t)_memcpy(t_ce8c, *(uint64_t *)((x27 + 0x1460) + 0x11a8), (*(int32_t *)((x27 + 0x1460) + 0x11a0)) << 0x2);  /* 0x100d5cec0 */
    uint64_t t_cec8 = sub_100d7dea4(*(uint64_t *)((x27 + 0x1460) + 0x11a8), *(uint64_t *)((x27 + 0x1460) + 0x11a8), (*(int32_t *)((x27 + 0x1460) + 0x11a0)) << 0x2, a3, a4, a5);  /* 0x100d5cec8 */
    *(uint64_t *)((x27 + 0x1460) + 0x11a4) = (0x8 > (dispatch_table_101db4578[t_cd4c] + 0x1) ? 0x8 : dispatch_table_101db4578[t_cd4c] + 0x1);  /* 0x100d5ced0 */
L_100d5cee0:;
    *(uint64_t *)(frame + 0x10) = x27 + 0x1fb1;  /* 0x100d5cee4 */
    *(uint64_t *)(t_ce8c + *(int32_t *)((x27 + 0x1460) + 0x11a0)) = t_cd40;  /* 0x100d5cee8 */
    *(uint64_t *)((x27 + 0x1460) + 0x11a0) = (*(uint32_t *)((x27 + 0x1460) + 0x11a0)) + 0x1;  /* 0x100d5cef4 */
    /* 0x100d5cef8: fmov s0, #-1.00000000 */
    uint64_t t_cf08 = sub_100d93044((0x8 > (dispatch_table_101db4578[t_cd4c] + 0x1) ? 0x8 : dispatch_table_101db4578[t_cd4c] + 0x1), 0x0, 0x1, a3, a4, a5);  /* 0x100d5cf08 */
    /* 0x100d5cf0c: fmov s9, s0 */
    /* 0x100d5cf10: fmov s8, s1 */
    uint64_t t_cf14 = sub_100d5db6c(t_cf08, 0x0, 0x1, a3, a4, a5);  /* 0x100d5cf14 */
    *(uint64_t *)(frame + 0x47c) = t_cf14;  /* 0x100d5cf1c */
    goto *(dispatch_101db45b8[t_cf14]);  /* table 101db45b8, 64 entries; first: 0x100d5cf3c, 0x100d5cf30, 0x100d5cf68, 0x100d5d214, 0x100d5d238, 0x100d5cf94 ... */  /* 0x100d5cf2c */
    uint64_t t_cf38 = sub_100dd4a54(0x2000, 0x1, 0x1, a3, a4, a5);  /* 0x100d5cf38 */
    /* ldr w21, [x22 + 0x118] (untracked base) */
    /* ldr s14, [x22 + 0x11c] (untracked base) */
    /* 0x100d5cf44: fmov s13, w21 */
    uint64_t t_cf4c = sub_100de096c(*(uint64_t *)(frame + 0x60), 0x1, 0x1, a3, a4, a5);  /* 0x100d5cf4c */
    *(uint64_t *)(frame + 0x45c) = a2;  /* 0x100d5cf54 */
    goto *(dispatch_101db45c8[a2]);  /* table 101db45c8, 64 entries; first: 0x100d5cf68, 0x100d5d214, 0x100d5d238, 0x100d5cf94, 0x100d5d278, 0x100d5d2ac ... */  /* 0x100d5cf64 */
    uint64_t t_cf6c = sub_100dd5004(x0, 0x1, 0x1, a3, a4, a5);  /* 0x100d5cf6c */
    /* ldr w8, [x22 + 0x1d4] (untracked base) */
    *(uint64_t *)(frame + 0x43c) = (x0 == x0 ? 1 : 0);  /* 0x100d5cf80 */
    if ((x0 == x0 ) goto L_100d5cf94;  /* 0x100d5cf90 */
    goto L_100d5d238;  /* 0x100d5cf90 */
    /* 0x100d5cf94: fmov s0, #-1.00000000 */
    /* 0x100d5cf98: fadd s0, s13, s0 */
    /* 0x100d5cfa4: fmov s2, #0.50000000 */
    /* 0x100d5cfa8: fmul s2, s1, s2 */
    /* 0x100d5cfac: fcvtzs s2, s2 */
    /* 0x100d5cfb0: scvtf s2, s2 */
    /* 0x100d5cfb4: fsub s0, s0, s2 */
    /* 0x100d5cfc0: fsub s3, s14, s3 */
    /* ldr s4, [x22 + 0x6c] (untracked base) */
    /* 0x100d5cfc8: fadd s3, s3, s4 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100d5cfd0 */
    *(uint64_t *)(frame + 0x8) = x0;  /* 0x100d5cfd0 */
    /* ldr s0, [x22 + 0x118] (untracked base) */
    /* 0x100d5cfd8: fadd s0, s0, s2 */
    /* [x22 + 0x118] = x0; (untracked base) */  /* 0x100d5cfdc */
    /* 0x100d5cfe0: fadd s0, s1, s1 */
    uint64_t t_cfe8 = sub_100d8c2b4(x0, 0x1, 0x1, a3, a4, a5);  /* 0x100d5cfe8 */
    /* ldr s0, [x22 + 0x118] (untracked base) */
    /* ldr h1, [x22 + 0x190] (untracked base) */
    /* 0x100d5cff4: ucvtf s1, s1 */
    /* 0x100d5cff8: fadd s10, s0, s1 */
    /* ldr s0, [x22 + 0x11c] (untracked base) */
    /* ldr s1, [x22 + 0x150] (untracked base) */
    /* 0x100d5d004: fadd s11, s0, s1 */
    *(uint64_t *)((frame + 0x0) - 0x10) = x0;  /* 0x100d5d008 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = x0;  /* 0x100d5d008 */
    uint64_t t_d024 = sub_100d1bc48(x0 + 0x10191c000, t_ce68, 0x8500000, (frame + 0x0) - 0x10, a4, a5);  /* 0x100d5d024 */
    uint64_t t_d03c = sub_100dfc754(x0 + 0x101d95000, x0 + 0x101d95000, 0x8500000, (frame + 0x0) - 0x10, a4, a5);  /* 0x100d5d03c */
    /* 0x100d5d040: fmov s0, s10 */
    /* 0x100d5d044: fmov s1, s11 */
    uint64_t t_d054 = sub_100d9219c(*(uint64_t *)(frame + 0x60), x0, x0, (frame + 0x0) - 0x10, a4, a5);  /* 0x100d5d054 */
    uint64_t t_d05c = sub_100d8d78c(x0, x0, x0, (frame + 0x0) - 0x10, a4, a5);  /* 0x100d5d05c */
    /* 0x100d5d064: fmov s1, #-0.50000000 */
    /* 0x100d5d068: fmul s0, s0, s1 */
    /* 0x100d5d06c: fcvtzs s0, s0 */
    /* 0x100d5d070: scvtf s0, s0 */
    /* ldr s1, [x22 + 0x118] (untracked base) */
    /* 0x100d5d078: fadd s0, s1, s0 */
    /* [x22 + 0x118] = x0; (untracked base) */  /* 0x100d5d07c */
    *(uint64_t *)(frame + 0x3ac) = a2;  /* 0x100d5d084 */
    goto *(dispatch_101db4618[a2]);  /* table 101db4618, 64 entries; first: 0x100d5d098, 0x100d5d410, 0x100d5d430, 0x100d5d608, 0x100d5d0b4, 0x100d5d448 ... */  /* 0x100d5d094 */
    uint64_t t_d098 = sub_100dd5270(t_d05c, x0, x0, (frame + 0x0) - 0x10, a4, a5);  /* 0x100d5d098 */
    *(uint64_t *)(frame + 0x36c) = t_cf14;  /* 0x100d5d0a0 */
    goto *(dispatch_101db4638[t_cf14]);  /* table 101db4638, 64 entries; first: 0x100d5d0b4, 0x100d5d448, 0x100d5d0d8, 0x100d5d470, 0x100d5d550, 0x100d5d494 ... */  /* 0x100d5d0b0 */
    /* ldr w8, [x22 + 0x1d4] (untracked base) */
    *(uint64_t *)(frame + 0x34c) = (x0 == x0 ? 1 : 0);  /* 0x100d5d0c0 */
    if ((x0 == x0 ) goto L_100d5d470;  /* 0x100d5d0d4 */
    goto L_100d5d0d8;  /* 0x100d5d0d4 */
    *(uint64_t *)(frame + 0x1dc) = (t_cf14 ^ x0) | (t_ce68 ^ t_d024) & (t_ce68 | t_d024) | (t_ce68 | t_d024) ^ x0 ^ x0;  /* 0x100d5d108 */
    goto *(dispatch_101db4748[(t_cf14 ^ x0) | (t_ce68 ^ t_d024) & (t_ce68 | t_d024) | (t_ce68 | t_d024) ^ x0 ^ x0]);  /* table 101db4748, 64 entries; first: 0x100d5d11c, 0x100d5d8c0, 0x100d5d144, 0x100d5d898, 0x100d5d898, 0x100d5d17c ... */  /* 0x100d5d118 */
    *(uint64_t *)(frame + 0x1cc) = t_d024;  /* 0x100d5d128 */
    goto *(dispatch_101db4758[t_d024]);  /* table 101db4758, 64 entries; first: 0x100d5d144, 0x100d5d898, 0x100d5d898, 0x100d5d17c, 0x100d5d898, 0x100d5d1ac ... */  /* 0x100d5d140 */
    *(uint64_t *)(frame + 0x1bc) = (t_ce68 | (t_cf14 & x0) + x0) & x0;  /* 0x100d5d160 */
    goto *(dispatch_101db4768[(t_ce68 | (t_cf14 & x0) + x0) & x0]);  /* table 101db4768, 64 entries; first: 0x100d5d898, 0x100d5d17c, 0x100d5d898, 0x100d5d1ac, 0x100d5d898, 0x100d5d1dc ... */  /* 0x100d5d178 */
    *(uint64_t *)(frame + 0x1ac) = ((*(uint32_t *)((x27 + 0x1460) + 0xb54)) == t_cd40 ? 1 : 0);  /* 0x100d5d194 */
    if (((*(uint32_t *)((x27 + 0x1460) + 0xb54)) == t_cd40 ) goto L_100d5d1ac;  /* 0x100d5d1a8 */
    goto L_100d5d898;  /* 0x100d5d1a8 */
    *(uint64_t *)(frame + 0x19c) = ((*(uint32_t *)((x27 + 0x1460) + 0xbf8)) == x0 ? 1 : 0);  /* 0x100d5d1c4 */
    if (((*(uint32_t *)((x27 + 0x1460) + 0xbf8)) == x0 ) goto L_100d5d1dc;  /* 0x100d5d1d8 */
    goto L_100d5d898;  /* 0x100d5d1d8 */
    uint64_t t_d1e0 = sub_100dc7ff8(t_d098, x0, x0, (frame + 0x0) - 0x10, a4, a5);  /* 0x100d5d1e0 */
    *(uint64_t *)(frame + 0x17c) = (a2 + x0) | 0 & x0;  /* 0x100d5d1fc */
    goto *(dispatch_101db4798[(a2 + x0) | 0 & x0]);  /* table 101db4798, 64 entries; first: 0x100d5d8ec, 0x100d5d8c0, 0x100d5d8ec, 0x100d5d8e0, 0x100d5d914, 0x100d5d938 ... */  /* 0x100d5d210 */
    /* ldr w8, [x22 + 0x1d4] (untracked base) */
    *(uint64_t *)(frame + 0x43c) = (x0 == x0 ? 1 : 0);  /* 0x100d5d224 */
    if ((x0 == x0 ) goto L_100d5cf94;  /* 0x100d5d234 */
    goto L_100d5d238;  /* 0x100d5d234 */
    /* 0x100d5d240: fsub s0, s14, s0 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100d5d248 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)((x27 + 0x1460) - x0);  /* 0x100d5d24c */
    *(uint64_t *)(frame + 0x41c) = (a1 == (*(uint32_t *)((x27 + 0x1460) - x0)) ? 1 : 0);  /* 0x100d5d25c */
    /* 0x100d5d268: movi d11, #0000000000000000 */
    /* 0x100d5d26c: movi d10, #0000000000000000 */
    if ((a1 == (*(uint32_t *)((x27 + 0x1460) - x0)) ) goto L_100d5d2ac;  /* 0x100d5d274 */
    goto L_100d5d278;  /* 0x100d5d274 */
    *(uint64_t *)(frame + 0x40c) = ((*(uint8_t *)(a1)) == (*(uint32_t *)((x27 + 0x1460) - x0)) ? 1 : 0);  /* 0x100d5d284 */
    if (((*(uint8_t *)(a1)) == (*(uint32_t *)((x27 + 0x1460) - x0)) ) goto L_100d5d2ac;  /* 0x100d5d294 */
    goto L_100d5d298;  /* 0x100d5d294 */
    /* 0x100d5d298: fmov s0, #-1.00000000 */
    uint64_t t_d2a4 = sub_100d93044(a1, *(uint32_t *)((x27 + 0x1460) - x0), *(uint32_t *)((x27 + 0x1460) - x0), (frame + 0x0) - 0x10, a4, a5);  /* 0x100d5d2a4 */
    /* 0x100d5d2a8: fmov s10, s0 */
    /* 0x100d5d2bc: fmul s0, s0, s1 */
    /* 0x100d5d2c0: fcvtzs s0, s0 */
    /* 0x100d5d2c4: scvtf s3, s0 */
    /* 0x100d5d2c8: movi d2, #0000000000000000 */
    /* 0x100d5d2d0: fmov s0, s10 */
    /* 0x100d5d2d4: fmov s1, s9 */
    uint64_t t_d2d8 = sub_100d5b450(x22 + x0, *(uint32_t *)((x27 + 0x1460) - x0), *(uint32_t *)((x27 + 0x1460) - x0), (frame + 0x0) - 0x10, a4, a5);  /* 0x100d5d2d8 */
    /* 0x100d5d2dc: fmov s9, s0 */
    uint64_t t_d2e0 = sub_100dc8b54(t_d2d8, *(uint32_t *)((x27 + 0x1460) - x0), *(uint32_t *)((x27 + 0x1460) - x0), (frame + 0x0) - 0x10, a4, a5);  /* 0x100d5d2e0 */
    /* 0x100d5d2e4: fsub s0, s0, s9 */
    /* 0x100d5d2e8: fcmp s0, #0.0 */
    /* 0x100d5d2ec: fcsel s15, s11, s0, ls */
    /* ldr s0, [x22 + 0x118] (untracked base) */
    /* ldr h1, [x22 + 0x190] (untracked base) */
    /* 0x100d5d2f8: ucvtf s1, s1 */
    /* 0x100d5d2fc: fadd s11, s0, s1 */
    /* ldr s0, [x22 + 0x11c] (untracked base) */
    /* ldr s1, [x22 + 0x150] (untracked base) */
    /* 0x100d5d308: fadd s12, s0, s1 */
    *(uint64_t *)(x0) = x0;  /* 0x100d5d30c */
    *(uint64_t *)(x0 + 0x8) = x0;  /* 0x100d5d30c */
    uint64_t t_d32c = sub_100d1bc48(x0 + 0x10191c000, t_ce68, 0x9500000, x0, a4, a5);  /* 0x100d5d32c */
    uint64_t t_d340 = sub_100dfc754(x0 + 0x10191c000, x0 + 0x101d95000, 0x9500000, x0, a4, a5);  /* 0x100d5d340 */
    /* 0x100d5d344: fmov s0, s11 */
    /* 0x100d5d348: fmov s1, s12 */
    uint64_t t_d358 = sub_100d9219c(*(uint64_t *)(frame + 0x60), x0, x0, x0, a4, a5);  /* 0x100d5d358 */
    /* 0x100d5d35c: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x3ec) = ((*(uint8_t *)(a1)) > (*(uint32_t *)((x27 + 0x1460) - x0)) ? 1 : 0);  /* 0x100d5d364 */
    if (((*(uint8_t *)(a1)) > (*(uint32_t *)((x27 + 0x1460) - x0)) ) goto L_100d5d384;  /* 0x100d5d374 */
    goto L_100d5d378;  /* 0x100d5d374 */
    /* 0x100d5d378: movi d0, #0000000000000000 */
    /* 0x100d5d37c: fadd s8, s14, s0 */
    goto L_100d5d3ac;  /* 0x100d5d380 */
L_100d5d384:;
    /* ldr h0, [x22 + 0x18e] (untracked base) */
    /* 0x100d5d388: ucvtf s0, s0 */
    /* 0x100d5d38c: fadd s0, s13, s0 */
    /* 0x100d5d390: movi d1, #0000000000000000 */
    /* 0x100d5d394: fadd s8, s14, s1 */
    /* 0x100d5d398: fmov s1, s8 */
    uint64_t t_d3a8 = sub_100d9219c(a1, x0, x0, x0, a4, a5);  /* 0x100d5d3a8 */
L_100d5d3ac:;
    /* ldr h0, [x22 + 0x194] (untracked base) */
    /* 0x100d5d3b4: ucvtf s0, s0 */
    /* 0x100d5d3b8: fadd s0, s15, s0 */
    /* 0x100d5d3c8: fmadd s0, s1, s2, s0 */
    /* 0x100d5d3cc: fadd s9, s0, s13 */
    /* 0x100d5d3d0: fmov s0, #1.00000000 */
    uint64_t t_d3d8 = sub_100d89ffc(0x3e99999a, x0, x0, x0, a4, a5);  /* 0x100d5d3d8 */
    /* 0x100d5d3e0: fmov s2, #1.00000000 */
    /* 0x100d5d3e8: fmov s0, s9 */
    /* 0x100d5d3ec: fmov s1, s8 */
    uint64_t t_d3f4 = sub_100ce39d0(x0 + 0x10191c000, t_d3d8, 0x3e99999a, x0, a4, a5);  /* 0x100d5d3f4 */
    *(uint64_t *)(frame + 0x3ac) = a2;  /* 0x100d5d3fc */
    goto *(dispatch_101db4618[a2]);  /* table 101db4618, 64 entries; first: 0x100d5d098, 0x100d5d410, 0x100d5d430, 0x100d5d608, 0x100d5d0b4, 0x100d5d448 ... */  /* 0x100d5d40c */
    *(uint64_t *)(frame + 0x38c) = ((*(uint32_t *)((x27 + 0x1460) + 0x5c)) == t_cd40 ? 1 : 0);  /* 0x100d5d41c */
    if (((*(uint32_t *)((x27 + 0x1460) + 0x5c)) == t_cd40 ) goto L_100d5d608;  /* 0x100d5d42c */
    goto L_100d5d430;  /* 0x100d5d42c */
    *(uint64_t *)(frame + 0x36c) = t_cf14;  /* 0x100d5d434 */
    goto *(dispatch_101db4638[t_cf14]);  /* table 101db4638, 64 entries; first: 0x100d5d0b4, 0x100d5d448, 0x100d5d0d8, 0x100d5d470, 0x100d5d550, 0x100d5d494 ... */  /* 0x100d5d444 */
    uint64_t t_d448 = sub_100dd4bd0(t_d3f4, t_d3d8, 0x3e99999a, x0, a4, a5);  /* 0x100d5d448 */
    /* ldr w8, [x22 + 0x1d4] (untracked base) */
    *(uint64_t *)(frame + 0x34c) = (x0 == 0x3e99999a ? 1 : 0);  /* 0x100d5d458 */
    if ((x0 == 0x3e99999a ) goto L_100d5d470;  /* 0x100d5d46c */
    goto L_100d5d0d8;  /* 0x100d5d46c */
    *(uint64_t *)(frame + 0x33c) = ((*(uint32_t *)((x27 + 0x1460) + 0xb20)) < (*(uint32_t *)((x27 + 0x1460) + 0xb10)) ? 1 : 0);  /* 0x100d5d480 */
    if (((*(uint32_t *)((x27 + 0x1460) + 0xb20)) < (*(uint32_t *)((x27 + 0x1460) + 0xb10)) ) goto L_100d5d494;  /* 0x100d5d490 */
    goto L_100d5d550;  /* 0x100d5d490 */
    *(uint64_t *)(frame + 0x32c) = (*(uint32_t *)((x27 + 0x1460) + 0xb20)) ubfx 0x3e99999a;  /* 0x100d5d498 */
    goto *(dispatch_101db4668[(*(uint32_t *)((x27 + 0x1460) + 0xb20)) ubfx 0x3e99999a]);  /* table 101db4668, 64 entries; first: 0x100d5d4ac, 0x100d5db68, 0x100d5d4cc, 0x100d5d550, 0x100d5d4f4, 0x100d5d550 ... */  /* 0x100d5d4a8 */
    *(uint64_t *)(frame + 0x31c) = ((*(uint64_t *)((x27 + 0x1460) + 0xb18)) == 0x3e99999a ? 1 : 0);  /* 0x100d5d4b8 */
    if (((*(uint64_t *)((x27 + 0x1460) + 0xb18)) == 0x3e99999a ) goto L_100d5d550;  /* 0x100d5d4c8 */
    goto L_100d5d4cc;  /* 0x100d5d4c8 */
    /* 0x100d5d4d0: umaddl x8, w8, w10, x9 */
    *(uint64_t *)(frame + 0x30c) = ((*(uint64_t *)((*(uint32_t *)((x27 + 0x1460) + 0xb20)) + 0x8)) == 0x3e99999a ? 1 : 0);  /* 0x100d5d4e0 */
    if (((*(uint64_t *)((*(uint32_t *)((x27 + 0x1460) + 0xb20)) + 0x8)) == 0x3e99999a ) goto L_100d5d550;  /* 0x100d5d4f0 */
    goto L_100d5d4f4;  /* 0x100d5d4f0 */
    /* 0x100d5d504: ccmp x9, x22, #0, eq */
    *(uint64_t *)(frame + 0x2ec) = ((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x27 + 0x1460) + 0xb20)) + 0x8)) + 0x3b0)) == x22 ? 1 : 0);  /* 0x100d5d50c */
    uint64_t v9_d514 = dispatch_table_101db4698[((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x27 + 0x1460) + 0xb20)) + 0x8)) + 0x3b0)) == x22 ? 1 : 0)];  /* 0x100d5d514 */
    goto *(v9_d514);  /* unresolved indirect jump */  /* 0x100d5d51c */
    *(uint64_t *)(frame + 0x29c) = (t_ce68 ^ 0x3e99999a) | 0x3e99999a & 0x3e99999a;  /* 0x100d5d538 */
    goto *(dispatch_101db46b8[(t_ce68 ^ 0x3e99999a) | 0x3e99999a & 0x3e99999a]);  /* table 101db46b8, 64 entries; first: 0x100d5d584, 0x100d5d768, 0x100d5d5a8, 0x100d5d768, 0x100d5d5c8, 0x100d5d768 ... */  /* 0x100d5d54c */
    *(uint64_t *)(frame + 0x29c) = (t_ce68 ^ 0x3e99999a) | 0x3e99999a & 0x3e99999a;  /* 0x100d5d56c */
    goto *(dispatch_101db46b8[(t_ce68 ^ 0x3e99999a) | 0x3e99999a & 0x3e99999a]);  /* table 101db46b8, 64 entries; first: 0x100d5d584, 0x100d5d768, 0x100d5d5a8, 0x100d5d768, 0x100d5d5c8, 0x100d5d768 ... */  /* 0x100d5d580 */
    *(uint64_t *)(frame + 0x28c) = 0x3e99999a csinc 0;  /* 0x100d5d594 */
    goto *(dispatch_101db46c8[0x3e99999a csinc 0]);  /* table 101db46c8, 64 entries; first: 0x100d5d5a8, 0x100d5d768, 0x100d5d5c8, 0x100d5d768, 0x100d5d848, 0x100d5d79c ... */  /* 0x100d5d5a4 */
    *(uint64_t *)(frame + 0x27c) = *(uint8_t *)(x27 + 0x1fb1);  /* 0x100d5d5b4 */
    goto *(dispatch_101db46d8[*(uint8_t *)(x27 + 0x1fb1)]);  /* table 101db46d8, 64 entries; first: 0x100d5d5c8, 0x100d5d768, 0x100d5d848, 0x100d5d79c, 0x100d5d7cc, 0x100d5d848 ... */  /* 0x100d5d5c4 */
    *(uint64_t *)(frame + 0x25c) = (t_ce68 + (0x3e99999a ^ t_ce68) ^ 0x3e99999a) - (t_ce68 & 0x3e99999a) & 0x3e99999a;  /* 0x100d5d5ec */
    goto *(dispatch_101db46e8[(t_ce68 + (0x3e99999a ^ t_ce68) ^ 0x3e99999a) - (t_ce68 & 0x3e99999a) & 0x3e99999a]);  /* table 101db46e8, 64 entries; first: 0x100d5d848, 0x100d5d79c, 0x100d5d7cc, 0x100d5d848, 0x100d5d7f8, 0x100d5d848 ... */  /* 0x100d5d604 */
    *(uint64_t *)(frame + 0x36c) = (x27 + 0x1460) + 0x3e99999a;  /* 0x100d5d614 */
    goto *(dispatch_101db4638[(x27 + 0x1460) + 0x3e99999a]);  /* table 101db4638, 64 entries; first: 0x100d5d0b4, 0x100d5d448, 0x100d5d0d8, 0x100d5d470, 0x100d5d550, 0x100d5d494 ... */  /* 0x100d5d624 */
    /* ldr s2, [x22 + 0x28] (untracked base) */
    /* 0x100d5d63c: fcmp s2, s1 */
    /* 0x100d5d644: fmov s2, #-1.00000000 */
    /* 0x100d5d648: fmov s4, #1.00000000 */
    /* 0x100d5d64c: fcsel s5, s4, s2, mi */
    /* 0x100d5d654: fadd s2, s3, s2 */
    /* 0x100d5d66c: fsub s6, s4, s6 */
    uint64_t v8_d670 = *(uint32_t *)((x27 + 0x1460) + *(uint32_t *)((x27 + 0x1460) + (*(uint32_t *)((dispatch_table_101db4638[(x27 + 0x1460) + 0x3e99999a]) + 0x30))));  /* 0x100d5d670 */
    /* 0x100d5d680: fsub s4, s4, s16 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x4) = *(uint32_t *)((x27 + 0x1460) + *(uint32_t *)((x27 + 0x1460) + v8_d670));  /* 0x100d5d688 */
    *(uint64_t *)(frame + 0x2dc) = ((*(uint32_t *)((x27 + 0x1460) + 0x74)) < 0 ? 1 : 0);  /* 0x100d5d68c */
    if (((*(uint32_t *)((x27 + 0x1460) + 0x74)) < 0 ) goto L_100d5d6ac;  /* 0x100d5d69c */
    goto L_100d5d6a0;  /* 0x100d5d69c */
    /* 0x100d5d6a4: fadd s1, s1, s7 */
    goto L_100d5d6b0;  /* 0x100d5d6a8 */
L_100d5d6ac:;
L_100d5d6b0:;
    /* 0x100d5d6b0: fabd s7, s6, s1 */
    /* 0x100d5d6bc: fmul s7, s7, s16 */
    /* 0x100d5d6c0: fmov s16, #0.50000000 */
    /* 0x100d5d6c4: fmul s16, s0, s16 */
    /* 0x100d5d6c8: fmov s17, #2.50000000 */
    /* 0x100d5d6cc: fmul s17, s0, s17 */
    /* 0x100d5d6d0: fcmp s7, s17 */
    /* 0x100d5d6d4: fcsel s17, s17, s7, gt */
    /* 0x100d5d6d8: fcmp s7, s16 */
    /* 0x100d5d6dc: fcsel s7, s16, s17, mi */
    /* 0x100d5d6e0: fmov s16, #-0.50000000 */
    /* 0x100d5d6e4: fmadd s6, s5, s16, s6 */
    *(uint64_t *)(0x3e99999a) = 0x3e99999a;  /* 0x100d5d6ec */
    /* 0x100d5d6f0: fmadd s1, s5, s0, s1 */
    /* 0x100d5d6f4: fsub s3, s3, s7 */
    /* 0x100d5d6f8: fsub s3, s3, s4 */
    /* 0x100d5d6fc: fmov s5, #-8.00000000 */
    /* 0x100d5d700: fmul s5, s0, s5 */
    /* 0x100d5d704: fcmp s3, s5 */
    /* 0x100d5d708: fcsel s3, s3, s5, ge */
    /* 0x100d5d70c: fadd s3, s4, s3 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10) = 0x3e99999a;  /* 0x100d5d710 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = 0x3e99999a;  /* 0x100d5d710 */
    /* 0x100d5d714: fadd s2, s7, s2 */
    /* 0x100d5d718: fsub s2, s2, s4 */
    /* 0x100d5d71c: fmov s3, #8.00000000 */
    /* 0x100d5d720: fmul s0, s0, s3 */
    /* 0x100d5d724: fcmp s2, s0 */
    /* 0x100d5d728: fcsel s0, s2, s0, mi */
    /* 0x100d5d72c: fadd s0, s4, s0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x3e99999a;  /* 0x100d5d734 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = 0x3e99999a;  /* 0x100d5d734 */
    uint64_t t_d738 = sub_100d7d77c(0x3e99999a, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (x27 + 0x1460) + (*(uint32_t *)((dispatch_table_101db4638[(x27 + 0x1460) + 0x3e99999a]) + 0x30)), a4, a5);  /* 0x100d5d738 */
    *(uint64_t *)(frame + 0x29c) = (t_ce68 ^ 0x3e99999a) | (*(uint8_t *)(x27 + 0x1fb1)) ^ 0x3e99999a & 0x3e99999a;  /* 0x100d5d750 */
    goto *(dispatch_101db46b8[(t_ce68 ^ 0x3e99999a) | (*(uint8_t *)(x27 + 0x1fb1)) ^ 0x3e99999a & 0x3e99999a]);  /* table 101db46b8, 64 entries; first: 0x100d5d584, 0x100d5d768, 0x100d5d5a8, 0x100d5d768, 0x100d5d5c8, 0x100d5d768 ... */  /* 0x100d5d764 */
    uint64_t v8_d778 = (t_ce68 + ((*(uint32_t *)((x27 + 0x1460) + 0x74)) == 0x3e99999a ? 1 : 0) ^ t_ce68 ^ 0x3e99999a) - (t_ce68 & ((*(uint32_t *)((x27 + 0x1460) + 0x74)) == 0x3e99999a ? 1 : 0));  /* 0x100d5d778 */
    *(uint64_t *)(frame + 0x25c) = v8_d778 & 0x3e99999a;  /* 0x100d5d780 */
    goto *(dispatch_101db46e8[v8_d778 & 0x3e99999a]);  /* table 101db46e8, 64 entries; first: 0x100d5d848, 0x100d5d79c, 0x100d5d7cc, 0x100d5d848, 0x100d5d7f8, 0x100d5d848 ... */  /* 0x100d5d798 */
    uint64_t v8_d7ac = (t_ce68 | (*(uint8_t *)(x27 + 0x1fb1)) ^ 0x3e99999a + 0x3e99999a) | (t_ce68 | (*(uint8_t *)(x27 + 0x1fb1)) ^ 0x3e99999a + 0x3e99999a) | t_d738 ^ 0x3e99999a;  /* 0x100d5d7ac */
    *(uint64_t *)(frame + 0x24c) = v8_d7ac & 0x3e99999a;  /* 0x100d5d7b4 */
    goto *(dispatch_101db46f8[v8_d7ac & 0x3e99999a]);  /* table 101db46f8, 64 entries; first: 0x100d5d7cc, 0x100d5d848, 0x100d5d7f8, 0x100d5d848, 0x100d5d81c, 0x100d5d848 ... */  /* 0x100d5d7c8 */
    /* 0x100d5d7dc: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x23c) = ((*(uint32_t *)((x27 + 0x1460) + 0x74)) < 0x3e99999a ? 1 : 0);  /* 0x100d5d7e4 */
    if (((*(uint32_t *)((x27 + 0x1460) + 0x74)) < 0x3e99999a ) goto L_100d5d848;  /* 0x100d5d7f4 */
    goto L_100d5d7f8;  /* 0x100d5d7f4 */
    /* 0x100d5d800: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x22c) = ((*(uint32_t *)((x27 + 0x1460) + 0x74)) < 0x3e99999a ? 1 : 0);  /* 0x100d5d808 */
    if (((*(uint32_t *)((x27 + 0x1460) + 0x74)) < 0x3e99999a ) goto L_100d5d848;  /* 0x100d5d818 */
    goto L_100d5d81c;  /* 0x100d5d818 */
    *(uint64_t *)(frame + 0x20c) = ((*(uint32_t *)((x27 + 0x1460) + 0xb54)) == t_cd40 ? 1 : 0);  /* 0x100d5d830 */
    if (((*(uint32_t *)((x27 + 0x1460) + 0xb54)) == t_cd40 ) goto L_100d5d870;  /* 0x100d5d844 */
    goto L_100d5d898;  /* 0x100d5d844 */
    *(uint64_t *)(frame + 0x20c) = ((*(uint32_t *)((x27 + 0x1460) + 0xb54)) == t_cd40 ? 1 : 0);  /* 0x100d5d858 */
    if (((*(uint32_t *)((x27 + 0x1460) + 0xb54)) == t_cd40 ) goto L_100d5d870;  /* 0x100d5d86c */
    goto L_100d5d898;  /* 0x100d5d86c */
    *(uint64_t *)(frame + 0x1fc) = ((*(uint32_t *)((x27 + 0x1460) + 0xbf8)) == (*(uint32_t *)((x27 + 0x1460) + 0xfbc)) ? 1 : 0);  /* 0x100d5d880 */
    if (((*(uint32_t *)((x27 + 0x1460) + 0xbf8)) == (*(uint32_t *)((x27 + 0x1460) + 0xfbc)) ) goto L_100d5db2c;  /* 0x100d5d894 */
    goto L_100d5d898;  /* 0x100d5d894 */
    *(uint64_t *)(frame + 0x17c) = (a2 + (*(uint32_t *)((x27 + 0x1460) + 0xfbc))) | 0x3e99999a & (*(uint32_t *)((x27 + 0x1460) + 0xfbc));  /* 0x100d5d8a8 */
    uint64_t v8_d8b4 = dispatch_table_101db4798[(a2 + (*(uint32_t *)((x27 + 0x1460) + 0xfbc))) | 0x3e99999a & (*(uint32_t *)((x27 + 0x1460) + 0xfbc))];  /* 0x100d5d8b4 */
    goto *(v8_d8b4);  /* unresolved indirect jump */  /* 0x100d5d8bc */
    uint64_t t_d8c8 = sub_100da48ec(t_cd40, *(uint32_t *)((x27 + 0x1460) + 0xfbc), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (x27 + 0x1460) + (*(uint32_t *)((dispatch_table_101db4638[(x27 + 0x1460) + 0x3e99999a]) + 0x30)), a4, a5);  /* 0x100d5d8c8 */
    *(uint64_t *)(frame + 0x16c) = t_d8c8;  /* 0x100d5d8cc */
    goto *(dispatch_101db47a8[t_d8c8]);  /* table 101db47a8, 64 entries; first: 0x100d5d8ec, 0x100d5d8e0, 0x100d5d914, 0x100d5d938, 0x100d5d938, 0x100d5daa4 ... */  /* 0x100d5d8dc */
    uint64_t t_d8e8 = sub_100df2aac(*(uint32_t *)((x27 + 0x1460) + 0xb20), *(uint32_t *)((x27 + 0x1460) + 0xfbc), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (x27 + 0x1460) + (*(uint32_t *)((dispatch_table_101db4638[(x27 + 0x1460) + 0x3e99999a]) + 0x30)), a4, a5);  /* 0x100d5d8e8 */
    uint64_t t_d8ec = sub_100de2c30(t_d8e8, *(uint32_t *)((x27 + 0x1460) + 0xfbc), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (x27 + 0x1460) + (*(uint32_t *)((dispatch_table_101db4638[(x27 + 0x1460) + 0x3e99999a]) + 0x30)), a4, a5);  /* 0x100d5d8ec */
    uint64_t v8_d8fc = (t_ce68 & (*(uint32_t *)((x27 + 0x1460) + 0xfbc))) | (*(uint32_t *)((x27 + 0x1460) + 0xfbc)) & ~ (*(uint32_t *)((x27 + 0x1460) + 0xfbc));  /* 0x100d5d8fc */
    *(uint64_t *)(frame + 0x14c) = v8_d8fc;  /* 0x100d5d900 */
    goto *(dispatch_101db47b8[v8_d8fc]);  /* table 101db47b8, 64 entries; first: 0x100d5d914, 0x100d5d938, 0x100d5d938, 0x100d5daa4, 0x100d5d954, 0x100d5d96c ... */  /* 0x100d5d910 */
    *(uint64_t *)(frame + 0x13c) = ((*(uint32_t *)((x27 + 0x1460) + 0xb10)) > (*(uint32_t *)((x27 + 0x1460) + 0xb20)) ? 1 : 0);  /* 0x100d5d924 */
    if (((*(uint32_t *)((x27 + 0x1460) + 0xb10)) > (*(uint32_t *)((x27 + 0x1460) + 0xb20)) ) goto L_100d5daa4;  /* 0x100d5d934 */
    goto L_100d5d938;  /* 0x100d5d934 */
    *(uint64_t *)(frame + 0x11c) = (*(uint32_t *)((x27 + 0x1460) + 0xfbc)) & (*(uint32_t *)((x27 + 0x1460) + 0xfbc));  /* 0x100d5d93c */
    goto *(dispatch_101db47d8[(*(uint32_t *)((x27 + 0x1460) + 0xfbc)) & (*(uint32_t *)((x27 + 0x1460) + 0xfbc))]);  /* table 101db47d8, 64 entries; first: 0x100d5d954, 0x100d5d96c, 0x100d5dab0, 0x100d5d97c, 0x100d5daf8, 0x100d5d9f4 ... */  /* 0x100d5d950 */
    *(uint64_t *)(frame + 0xfc) = t_ce68;  /* 0x100d5d954 */
    goto *(dispatch_101db47e8[t_ce68]);  /* table 101db47e8, 64 entries; first: 0x100d5dab0, 0x100d5d97c, 0x100d5daf8, 0x100d5d9f4, 0x100d5dabc, 0x100d5da24 ... */  /* 0x100d5d968 */
    uint64_t t_d978 = sub_100df1b50((x27 + 0x1460) + 0x3e99999a, *(uint32_t *)((x27 + 0x1460) + 0xfbc), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (x27 + 0x1460) + (*(uint32_t *)((dispatch_table_101db4638[(x27 + 0x1460) + 0x3e99999a]) + 0x30)), a4, a5);  /* 0x100d5d978 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50 + 0x20) = *(uint32_t *)((x27 + 0x1460) + 0xa10);  /* 0x100d5d98c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50 + 0x28) = *(uint32_t *)((x27 + 0x1460) + 0xa10);  /* 0x100d5d98c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50 + 0x40) = *(uint32_t *)((x27 + 0x1460) + 0xa20);  /* 0x100d5d994 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50) = *(uint32_t *)((x27 + 0x1460) + 0x9e0);  /* 0x100d5d99c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50 + 0x8) = *(uint32_t *)((x27 + 0x1460) + 0x9e0);  /* 0x100d5d99c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50 - 0x10) = 0;  /* 0x100d5d9a4 */
    uint64_t t_d9b0 = sub_100dd69ec(frame + 0x0, *(uint32_t *)((x27 + 0x1460) + 0x9e0), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50 - 0x10, (x27 + 0x1460) + (*(uint32_t *)((dispatch_table_101db4638[(x27 + 0x1460) + 0x3e99999a]) + 0x30)), a4, a5);  /* 0x100d5d9b0 */
    uint64_t t_d9c0 = sub_100d8bbf0(*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0))), *(uint32_t *)((x27 + 0x1460) + 0x9e0), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50 - 0x10, (x27 + 0x1460) + (*(uint32_t *)((dispatch_table_101db4638[(x27 + 0x1460) + 0x3e99999a]) + 0x30)), a4, a5);  /* 0x100d5d9c0 */
    uint64_t t_d9d0 = sub_100df48dc(t_cd40, (x27 + 0x1460) + 0x3e99999a, (x0 == 0x10 ? 0x10020145 : 0x11020145), (x27 + 0x1460) + (*(uint32_t *)((dispatch_table_101db4638[(x27 + 0x1460) + 0x3e99999a]) + 0x30)), a4, a5);  /* 0x100d5d9d0 */
    uint64_t t_d9dc = sub_100d8d78c(*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0))), (x27 + 0x1460) + 0x3e99999a, (x0 == 0x10 ? 0x10020145 : 0x11020145), (x27 + 0x1460) + (*(uint32_t *)((dispatch_table_101db4638[(x27 + 0x1460) + 0x3e99999a]) + 0x30)), a4, a5);  /* 0x100d5d9dc */
    *(uint64_t *)(frame + 0xec) = t_d9d0;  /* 0x100d5d9e0 */
    goto *(dispatch_101db47f8[t_d9d0]);  /* table 101db47f8, 64 entries; first: 0x100d5daf8, 0x100d5d9f4, 0x100d5dabc, 0x100d5da24, 0x100d5da40, 0x100d5dabc ... */  /* 0x100d5d9f0 */
    uint64_t v8_d9fc = (*(uint32_t *)((x27 + 0x1460) + 0xfbc)) ^ (*(uint32_t *)((x27 + 0x1460) + 0xfbc)) ^ (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0))));  /* 0x100d5d9fc */
    uint64_t v9_da08 = (*(uint32_t *)((x27 + 0x1460) + 0xfbc)) | (*(uint32_t *)((x27 + 0x1460) + 0xfbc)) & v8_d9fc & (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0))));  /* 0x100d5da08 */
    *(uint64_t *)(frame + 0xdc) = v9_da08;  /* 0x100d5da0c */
    uint64_t v8_da14 = (*(uint32_t *)((x27 + 0x1460) + 0xfbc)) | (*(uint32_t *)((x27 + 0x1460) + 0xfbc)) & v8_d9fc & (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0))));  /* 0x100d5da14 */
    goto *(dispatch_101db4808[v8_da14]);  /* table 101db4808, 64 entries; first: 0x100d5dabc, 0x100d5da24, 0x100d5da40, 0x100d5dabc, 0x100d5daf8, 0x100d5da94 ... */  /* 0x100d5da20 */
    *(uint64_t *)(frame + 0xcc) = *(uint8_t *)((x27 + 0x1fb1) + 0x59);  /* 0x100d5da2c */
    goto *(dispatch_101db4818[*(uint8_t *)((x27 + 0x1fb1) + 0x59)]);  /* table 101db4818, 64 entries; first: 0x100d5da40, 0x100d5dabc, 0x100d5daf8, 0x100d5da94, 0x100d5dce0, 0x100d5dc08 ... */  /* 0x100d5da3c */
    uint64_t t_da48 = sub_100da30f4(*(uint64_t *)(x27 + 0x1460), *(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0))), (x0 == 0x10 ? 0x10020145 : 0x11020145), (x27 + 0x1460) + (*(uint32_t *)((dispatch_table_101db4638[(x27 + 0x1460) + 0x3e99999a]) + 0x30)), a4, a5);  /* 0x100d5da48 */
    uint64_t t_da54 = sub_100dc8c90(*(uint64_t *)(x27 + 0x1460), *(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0))), (x0 == 0x10 ? 0x10020145 : 0x11020145), (x27 + 0x1460) + (*(uint32_t *)((dispatch_table_101db4638[(x27 + 0x1460) + 0x3e99999a]) + 0x30)), a4, a5);  /* 0x100d5da54 */
    *(uint64_t *)((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0)))) + 0x30) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50 + 0x30);  /* 0x100d5da60 */
    *(uint64_t *)((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0)))) + 0x38) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50 + 0x30);  /* 0x100d5da60 */
    *(uint64_t *)((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0)))) + 0x10) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50 + 0x10);  /* 0x100d5da68 */
    *(uint64_t *)((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0)))) + 0x18) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50 + 0x10);  /* 0x100d5da68 */
    *(uint64_t *)((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0))))) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50);  /* 0x100d5da70 */
    *(uint64_t *)(frame + 0xac) = ((*(uint64_t *)((x27 + 0x1460) + 0x8)) == x22 ? 1 : 0);  /* 0x100d5da80 */
    if (((*(uint64_t *)((x27 + 0x1460) + 0x8)) == x22 ) goto L_100d5da94;  /* 0x100d5da90 */
    goto L_100d5daf8;  /* 0x100d5da90 */
    *(uint64_t *)((x27 + 0x1460) + 0x9e8) = (*(uint32_t *)((x27 + 0x1460) + 0x9e8)) | (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50));  /* 0x100d5da9c */
    goto L_100d5daf8;  /* 0x100d5daa0 */
L_100d5daa4:;
    uint64_t t_daac = sub_100df1b50(*(uint64_t *)(frame + 0x60), *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50), (x0 == 0x10 ? 0x10020145 : 0x11020145), (x27 + 0x1460) + (*(uint32_t *)((dispatch_table_101db4638[(x27 + 0x1460) + 0x3e99999a]) + 0x30)), a4, a5);  /* 0x100d5daac */
L_100d5dab0:;
    *(uint64_t *)((x27 + 0x1460) + 0xa30) = 0;  /* 0x100d5dab4 */
    goto L_100d5daf8;  /* 0x100d5dab8 */
L_100d5dabc:;
    *(uint64_t *)((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0)))) + 0x30) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50 + 0x30);  /* 0x100d5dac4 */
    *(uint64_t *)((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0)))) + 0x38) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50 + 0x30);  /* 0x100d5dac4 */
    *(uint64_t *)((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0)))) + 0x10) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50 + 0x10);  /* 0x100d5dacc */
    *(uint64_t *)((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0)))) + 0x18) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50 + 0x10);  /* 0x100d5dacc */
    *(uint64_t *)((x27 + 0x1460) + (*(uint32_t *)((x27 + 0x1460) - (*(uint32_t *)((x27 + 0x1460) + 0x9e0))))) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50);  /* 0x100d5dad4 */
    *(uint64_t *)(frame + 0xac) = ((*(uint64_t *)((x27 + 0x1460) + 0x8)) == x22 ? 1 : 0);  /* 0x100d5dae4 */
    if (((*(uint64_t *)((x27 + 0x1460) + 0x8)) == x22 ) goto L_100d5da94;  /* 0x100d5daf4 */
    goto L_100d5daf8;  /* 0x100d5daf4 */
L_100d5daf8:;
    return *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50);  /* 0x100d5db28 */
    uint64_t t_db30 = sub_100dc7ff8(*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50), *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50), (x0 == 0x10 ? 0x10020145 : 0x11020145), (x27 + 0x1460) + (*(uint32_t *)((dispatch_table_101db4638[(x27 + 0x1460) + 0x3e99999a]) + 0x30)), a4, a5);  /* 0x100d5db30 */
    uint64_t t_db34 = sub_100df68a8(t_db30, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50), (x0 == 0x10 ? 0x10020145 : 0x11020145), (x27 + 0x1460) + (*(uint32_t *)((dispatch_table_101db4638[(x27 + 0x1460) + 0x3e99999a]) + 0x30)), a4, a5);  /* 0x100d5db34 */
    uint64_t v9_db48 = (a2 + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50))) | 0x3e99999a & (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50));  /* 0x100d5db48 */
    *(uint64_t *)(frame + 0x17c) = v9_db48;  /* 0x100d5db4c */
    uint64_t v8_db54 = (a2 + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50))) | 0x3e99999a & (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50));  /* 0x100d5db54 */
    goto *(dispatch_101db4798[v8_db54]);  /* table 101db4798, 64 entries; first: 0x100d5d8ec, 0x100d5d8c0, 0x100d5d8ec, 0x100d5d8e0, 0x100d5d914, 0x100d5d938 ... */  /* 0x100d5db64 */
    uint64_t t_db68 = sub_10180f900(t_db34, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x50), (x0 == 0x10 ? 0x10020145 : 0x11020145), (x27 + 0x1460) + (*(uint32_t *)((dispatch_table_101db4638[(x27 + 0x1460) + 0x3e99999a]) + 0x30)), a4, a5);  /* 0x100d5db68 */
}

// ---- 0x100d5db6c..0x100d5dcf4 (98 insns) ----
uint64_t sub_100d5db6c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_dcf0;
    uint64_t v10_dc18;
    uint64_t v11_dba4;
    uint64_t v8_dca8;
    uint64_t v9_dc60;
L_100d5db6c:;
    *(uint64_t *)(frame + 0x64) = 0x101db4838;  /* 0x100d5db8c */
    uint64_t v11_dba4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f70)) > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f80)) ? 1 : 0);  /* 0x100d5dba4 */
    *(uint64_t *)(frame + 0x60) = v11_dba4;  /* 0x100d5dba8 */
    *(uint64_t *)(frame + 0x54) = 0x101db4848;  /* 0x100d5dbb8 */
    *(uint64_t *)(frame + 0x44) = 0x101db4858;  /* 0x100d5dbc4 */
    *(uint64_t *)(frame + 0x34) = 0x101db4868;  /* 0x100d5dbd0 */
    *(uint64_t *)(frame + 0x24) = 0x101db4878;  /* 0x100d5dbdc */
    *(uint64_t *)(frame + 0x14) = 0x101db4888;  /* 0x100d5dbe8 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d5dbf4 */
    *(uint64_t *)(frame + 0x0) = 0x10c8;  /* 0x100d5dbfc */
    goto *(dispatch_101db4838[v11_dba4]);  /* table 101db4838, 64 entries; first: 0x100d5dce0, 0x100d5dc08, 0x100d5dce0, 0x100d5dc30, 0x100d5dc48, 0x100d5dcf0 ... */  /* 0x100d5dc04 */
    uint64_t v10_dc18 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x14)) | 0x10000000 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x14)) ^ 0xefffffff ? 1 : 0);  /* 0x100d5dc18 */
    *(uint64_t *)(frame + 0x50) = v10_dc18;  /* 0x100d5dc1c */
    goto *(dispatch_101db4848[v10_dc18]);  /* table 101db4848, 64 entries; first: 0x100d5dce0, 0x100d5dc30, 0x100d5dc48, 0x100d5dcf0, 0x100d5dce0, 0x100d5dc78 ... */  /* 0x100d5dc2c */
    *(uint64_t *)(frame + 0x40) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f80)) ubfx 0x1f;  /* 0x100d5dc34 */
    goto *(dispatch_101db4858[(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f80)) ubfx 0x1f]);  /* table 101db4858, 64 entries; first: 0x100d5dc48, 0x100d5dcf0, 0x100d5dce0, 0x100d5dc78, 0x100d5dc98, 0x100d5dce0 ... */  /* 0x100d5dc44 */
    /* 0x100d5dc50: umaddl x8, w8, w10, x9 */
    uint64_t v9_dc60 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x170)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f80)) + 0x18)) ? 1 : 0);  /* 0x100d5dc60 */
    *(uint64_t *)(frame + 0x30) = v9_dc60;  /* 0x100d5dc64 */
    goto *(dispatch_101db4868[v9_dc60]);  /* table 101db4868, 64 entries; first: 0x100d5dce0, 0x100d5dc78, 0x100d5dc98, 0x100d5dce0, 0x100d5dcc0, 0x100d5dce0 ... */  /* 0x100d5dc74 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f80)) + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d5dc84 */
    if (((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f80)) + 0x8)) == 0x0 ) goto L_100d5dce0;  /* 0x100d5dc94 */
    goto L_100d5dc98;  /* 0x100d5dc94 */
    uint64_t v8_dca8 = ((*(uint32_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f80)) + 0x8)) + 0x14)) | 0xefffffff == 0x1 ? 1 : 0);  /* 0x100d5dca8 */
    *(uint64_t *)(frame + 0x10) = v8_dca8;  /* 0x100d5dcac */
    goto *(dispatch_101db4888[v8_dca8]);  /* table 101db4888, 64 entries; first: 0x100d5dcc0, 0x100d5dce0, 0x100d5dda8, 0x100d5dea0, 0x100d5de7c, 0x100d5ddd0 ... */  /* 0x100d5dcbc */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d5dcdc;  /* 0x100d5dcd4 */
L_100d5dcd8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d5dcd8 */
L_100d5dcdc:;
    goto L_100dd5d60;  /* 0x100d5dcdc */
L_100d5dce0:;
    return 0x0;  /* 0x100d5dcec */
    uint64_t t_dcf0 = sub_10180fc98(0x0, *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), 0x1, a3, a4, a5);  /* 0x100d5dcf0 */
}

// ---- 0x100d5dcf4..0x100d5dea4 (108 insns) ----
uint64_t sub_100d5dcf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_ddf0;
    uint64_t t_de74;
    uint64_t t_de78;
    uint64_t t_dea0;
L_100d5dcf4:;
    *(uint64_t *)(frame + 0x74) = 0x101db4898;  /* 0x100d5dd14 */
    /* ldr w9, [x20 + 0x14] (untracked base) */
    *(uint64_t *)(frame + 0x70) = ((x0 | 0xfbffffff) == 0x1 ? 1 : 0);  /* 0x100d5dd40 */
    *(uint64_t *)(frame + 0x64) = 0x101db48a8;  /* 0x100d5dd4c */
    *(uint64_t *)(frame + 0x54) = 0x101db48b8;  /* 0x100d5dd58 */
    *(uint64_t *)(frame + 0x44) = 0x101db48c8;  /* 0x100d5dd64 */
    *(uint64_t *)(frame + 0x34) = 0x101db48d8;  /* 0x100d5dd70 */
    *(uint64_t *)(frame + 0x24) = 0x101db48e8;  /* 0x100d5dd7c */
    *(uint64_t *)(frame + 0x14) = 0x101db48f8;  /* 0x100d5dd88 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d5dd94 */
    *(uint64_t *)(frame + 0x0) = 0x10d1;  /* 0x100d5dd9c */
    if (((x0 | 0xfbffffff) == 0x1 ) goto L_100d5dea0;  /* 0x100d5dda4 */
    goto L_100d5dda8;  /* 0x100d5dda4 */
    /* ldrh w8, [x20 + 0xda] (untracked base) */
    /* ldrh w9, [x20 + 0xdc] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == x0 ? 1 : 0);  /* 0x100d5ddbc */
    if ((x0 == x0 ) goto L_100d5ddd0;  /* 0x100d5ddcc */
    goto L_100d5de7c;  /* 0x100d5ddcc */
    /* ldr w8, [x19 + 0x2058] (untracked base) */
    *(uint64_t *)(frame + 0x50) = (x0 == 0x0 ? 1 : 0);  /* 0x100d5dddc */
    if ((x0 == 0x0 ) goto L_100d5ddf0;  /* 0x100d5ddec */
    goto L_100d5de7c;  /* 0x100d5ddec */
    uint64_t t_ddf0 = sub_100df6cc4(a0, a1, a2, a3, a4, a5);  /* 0x100d5ddf0 */
    *(uint64_t *)(frame + 0x40) = t_ddf0;  /* 0x100d5ddf4 */
    goto *(dispatch_101db48c8[t_ddf0]);  /* table 101db48c8, 64 entries; first: 0x100d5de7c, 0x100d5de08, 0x100d5de28, 0x100d5de7c, 0x100d5de7c, 0x100d5de48 ... */  /* 0x100d5de04 */
    /* ldr x8, [x19 + 0x1fb8] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == 0x0 ? 1 : 0);  /* 0x100d5de14 */
    if ((x0 == 0x0 ) goto L_100d5de7c;  /* 0x100d5de24 */
    goto L_100d5de28;  /* 0x100d5de24 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(x0 + 0x3d8)) == x20 ? 1 : 0);  /* 0x100d5de34 */
    if (((*(uint64_t *)(x0 + 0x3d8)) == x20 ) goto L_100d5de48;  /* 0x100d5de44 */
    goto L_100d5de7c;  /* 0x100d5de44 */
    /* ldr w8, [x21 + 0x1d4] (untracked base) */
    *(uint64_t *)(frame + 0x10) = (x0 == 0x1 ? 1 : 0);  /* 0x100d5de54 */
    if ((x0 == 0x1 ) goto L_100d5de68;  /* 0x100d5de64 */
    goto L_100d5de7c;  /* 0x100d5de64 */
    /* ldr w8, [x19 + 0x1f80] (untracked base) */
    uint64_t t_de74 = sub_100df2aac(x0 - 0x1, 0x1, a2, a3, a4, a5);  /* 0x100d5de74 */
    uint64_t t_de78 = sub_100dc7ff8(t_de74, 0x1, a2, a3, a4, a5);  /* 0x100d5de78 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d5de9c;  /* 0x100d5de94 */
L_100d5de98:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d5de98 */
L_100d5de9c:;
    goto L_100df420c;  /* 0x100d5de9c */
L_100d5dea0:;
    uint64_t t_dea0 = sub_10181006c(t_de78, 0x1, a2, a3, a4, a5);  /* 0x100d5dea0 */
}

// ---- 0x100d5dea4..0x100d5e630 (483 insns) ----
uint64_t sub_100d5dea4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t t_e134;
    uint64_t t_e140;
    uint64_t t_e164;
    uint64_t t_e16c;
    uint64_t t_e188;
    uint64_t t_e1e4;
    uint64_t t_e204;
    uint64_t t_e210;
    uint64_t t_e24c;
    uint64_t t_e2f8;
    uint64_t t_e374;
    uint64_t t_e3a4;
    uint64_t t_e3ac;
    uint64_t t_e3d8;
    uint64_t t_e420;
    uint64_t t_e488;
    uint64_t t_e48c;
    uint64_t t_e4a4;
    uint64_t t_e52c;
    uint64_t t_e554;
    uint64_t t_e568;
    uint64_t t_e58c;
    uint64_t t_e594;
    uint64_t t_e5f4;
    uint64_t t_e618;
L_100d5dea4:;
    *(uint64_t *)(frame + 0x20) = a2;  /* 0x100d5dee0 */
    *(uint64_t *)(frame + 0x1e0) = 0x101db4908;  /* 0x100d5defc */
    *(uint64_t *)(frame + 0x1dc) = ((*(uint32_t *)(0x102081420)) == 0x0 ? 1 : 0);  /* 0x100d5df0c */
    *(uint64_t *)(frame + 0x1d0) = 0x101d9f420;  /* 0x100d5df20 */
    *(uint64_t *)(frame + 0x1cc) = 0x10d3;  /* 0x100d5df28 */
    *(uint64_t *)(frame + 0x1c0) = 0x101db4918;  /* 0x100d5df34 */
    *(uint64_t *)(frame + 0x1b0) = 0x101db4928;  /* 0x100d5df40 */
    *(uint64_t *)(frame + 0x1a0) = 0x101d9f420;  /* 0x100d5df44 */
    *(uint64_t *)(frame + 0x19c) = 0x10d6;  /* 0x100d5df4c */
    *(uint64_t *)(frame + 0x190) = 0x101db4938;  /* 0x100d5df58 */
    *(uint64_t *)(frame + 0x180) = 0x101d9f420;  /* 0x100d5df5c */
    *(uint64_t *)(frame + 0x17c) = 0x10d8;  /* 0x100d5df64 */
    *(uint64_t *)(frame + 0x170) = 0x101db4948;  /* 0x100d5df70 */
    *(uint64_t *)(frame + 0x160) = 0x101db4958;  /* 0x100d5df7c */
    *(uint64_t *)(frame + 0x150) = 0x101d9f420;  /* 0x100d5df80 */
    *(uint64_t *)(frame + 0x14c) = 0x10db;  /* 0x100d5df88 */
    *(uint64_t *)(frame + 0x140) = 0x101d9f420;  /* 0x100d5df8c */
    *(uint64_t *)(frame + 0x13c) = 0x10e9;  /* 0x100d5df94 */
    *(uint64_t *)(frame + 0x130) = 0x101db4968;  /* 0x100d5dfa0 */
    *(uint64_t *)(frame + 0x120) = 0x101db4978;  /* 0x100d5dfac */
    *(uint64_t *)(frame + 0x110) = 0x101d9f420;  /* 0x100d5dfb0 */
    *(uint64_t *)(frame + 0x10c) = 0x10df;  /* 0x100d5dfb8 */
    *(uint64_t *)(frame + 0x100) = 0x101db4988;  /* 0x100d5dfc4 */
    *(uint64_t *)(frame + 0xf0) = 0x101db4998;  /* 0x100d5dfd0 */
    *(uint64_t *)(frame + 0xe0) = 0x101d9f420;  /* 0x100d5dfd4 */
    *(uint64_t *)(frame + 0xdc) = 0x10e2;  /* 0x100d5dfdc */
    *(uint64_t *)(frame + 0xd0) = 0x101db49a8;  /* 0x100d5dfe8 */
    *(uint64_t *)(frame + 0xc0) = 0x101db49b8;  /* 0x100d5dff4 */
    *(uint64_t *)(frame + 0xb0) = 0x101d9f420;  /* 0x100d5dff8 */
    *(uint64_t *)(frame + 0xac) = 0x10e5;  /* 0x100d5e000 */
    *(uint64_t *)(frame + 0xa0) = 0x101db49c8;  /* 0x100d5e00c */
    *(uint64_t *)(frame + 0x90) = 0x101d9f420;  /* 0x100d5e010 */
    *(uint64_t *)(frame + 0x8c) = 0x10e7;  /* 0x100d5e018 */
    *(uint64_t *)(frame + 0x80) = 0x101db49d8;  /* 0x100d5e024 */
    *(uint64_t *)(frame + 0x70) = 0x101d9f420;  /* 0x100d5e028 */
    *(uint64_t *)(frame + 0x6c) = 0x10e9;  /* 0x100d5e02c */
    *(uint64_t *)(frame + 0x60) = 0x101db49e8;  /* 0x100d5e038 */
    *(uint64_t *)(frame + 0x50) = 0x101d9f420;  /* 0x100d5e03c */
    *(uint64_t *)(frame + 0x4c) = 0x10eb;  /* 0x100d5e044 */
    *(uint64_t *)(frame + 0x40) = 0x101db49f8;  /* 0x100d5e050 */
    *(uint64_t *)(frame + 0x30) = 0x101d9f420;  /* 0x100d5e054 */
    *(uint64_t *)(frame + 0x2c) = 0x10ed;  /* 0x100d5e05c */
    if (((*(uint32_t *)(0x102081420)) == 0x0 ) goto L_100d5e068;  /* 0x100d5e064 */
    goto L_100d5e0cc;  /* 0x100d5e064 */
    *(uint8_t *)(0x101d95830) = 0x28;  /* 0x100d5e080 */
    /* 0x100d5e08c: bfxil w10, w9, #0, #4 */
    *(uint8_t *)(0x101d95830 + 0x1) = 0xf0;  /* 0x100d5e090 */
    *(uint8_t *)(0x101d9582c) = 0x29;  /* 0x100d5e0b0 */
    *(uint8_t *)(0x101d9582c + 0x1) = (0x20 & ~ 0x20) | 0x0;  /* 0x100d5e0c8 */
    *(uint64_t *)(0x102081420) = 0x1;  /* 0x100d5e0d0 */
    /* [x25 + 0xce] = 0x1; (untracked base) */  /* 0x100d5e0f8 */
    /* ldrb w8, [x25 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x1bc) = x0;  /* 0x100d5e100 */
    goto *(dispatch_101db4918[x0]);  /* table 101db4918, 64 entries; first: 0x100d5e114, 0x100d5e4a8, 0x100d5e168, 0x100d5e15c, 0x100d5e184, 0x100d5e284 ... */  /* 0x100d5e110 */
    *(uint64_t *)(frame + 0x10) = a1;  /* 0x100d5e114 */
    *(uint64_t *)(frame + 0x1c) = a3;  /* 0x100d5e118 */
    /* ldr s12, [x25 + 0x118] (untracked base) */
    /* ldr s13, [x25 + 0x11c] (untracked base) */
    /* 0x100d5e124: fmov s0, #-1.00000000 */
    uint64_t t_e134 = sub_100d93044(a0, x0, x0, a3, a4, a5);  /* 0x100d5e134 */
    /* 0x100d5e138: fmov s8, s0 */
    /* 0x100d5e13c: fmov s9, s1 */
    uint64_t t_e140 = sub_100d5db6c(t_e134, x0, x0, a3, a4, a5);  /* 0x100d5e140 */
    *(uint64_t *)(frame + 0x1ac) = t_e140;  /* 0x100d5e148 */
    goto *(dispatch_101db4928[t_e140]);  /* table 101db4928, 64 entries; first: 0x100d5e168, 0x100d5e15c, 0x100d5e184, 0x100d5e284, 0x100d5e2a8, 0x100d5e1b0 ... */  /* 0x100d5e158 */
    uint64_t t_e164 = sub_100dd4a54(x0, x0, x0, a3, a4, a5);  /* 0x100d5e164 */
    uint64_t t_e16c = sub_100de096c(a0, x0, x0, a3, a4, a5);  /* 0x100d5e16c */
    *(uint64_t *)(frame + 0x18c) = a4;  /* 0x100d5e170 */
    goto *(dispatch_101db4938[a4]);  /* table 101db4938, 64 entries; first: 0x100d5e184, 0x100d5e284, 0x100d5e2a8, 0x100d5e1b0, 0x100d5e234, 0x100d5e4dc ... */  /* 0x100d5e180 */
    uint64_t t_e188 = sub_100dd5004(x0, x0, x0, a3, a4, a5);  /* 0x100d5e188 */
    /* ldr w8, [x25 + 0x1d4] (untracked base) */
    *(uint64_t *)(frame + 0x16c) = (x0 == x0 ? 1 : 0);  /* 0x100d5e19c */
    if ((x0 == x0 ) goto L_100d5e1b0;  /* 0x100d5e1ac */
    goto L_100d5e2a8;  /* 0x100d5e1ac */
    /* ldr s0, [x23 + 0xc9c] (untracked base) */
    /* 0x100d5e1b4: fmov s1, #0.50000000 */
    /* 0x100d5e1b8: fmul s1, s0, s1 */
    /* 0x100d5e1bc: fcvtzs s1, s1 */
    /* 0x100d5e1c0: scvtf s1, s1 */
    /* ldr s2, [x25 + 0x118] (untracked base) */
    /* 0x100d5e1c8: fadd s9, s2, s1 */
    /* [x25 + 0x118] = x0; (untracked base) */  /* 0x100d5e1cc */
    /* ldrh w27, [x25 + 0x190] (untracked base) */
    /* ldr s10, [x25 + 0x11c] (untracked base) */
    /* ldr s11, [x25 + 0x150] (untracked base) */
    /* 0x100d5e1dc: fadd s0, s0, s0 */
    uint64_t t_e1e4 = sub_100d8c2b4(x0, x0, x0, a3, a4, a5);  /* 0x100d5e1e4 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100d5e1e8 */
    *(uint64_t *)(frame + 0x4) = 0;  /* 0x100d5e1ec */
    uint64_t t_e204 = sub_100d1bc48(x0 + 0x10191c000, a3, x0, frame + 0x0, a4, a5);  /* 0x100d5e204 */
    uint64_t t_e210 = sub_100d8d78c(x0, a3, x0, frame + 0x0, a4, a5);  /* 0x100d5e210 */
    /* ldr w8, [x23 + 0x1e48] (untracked base) */
    *(uint64_t *)(frame + 0x15c) = (x0 == x0 ? 1 : 0);  /* 0x100d5e220 */
    if ((x0 == x0 ) goto L_100d5e4dc;  /* 0x100d5e230 */
    goto L_100d5e234;  /* 0x100d5e230 */
    /* 0x100d5e234: fadd s1, s10, s11 */
    /* 0x100d5e238: ucvtf s0, w27 */
    /* 0x100d5e23c: fadd s0, s9, s0 */
    uint64_t t_e24c = sub_100d9219c(a0, x0, x0, frame + 0x0, a4, a5);  /* 0x100d5e24c */
    /* ldr s0, [x23 + 0xc9c] (untracked base) */
    /* 0x100d5e254: fmov s1, #-0.50000000 */
    /* 0x100d5e258: fmul s0, s0, s1 */
    /* 0x100d5e25c: fcvtzs s0, s0 */
    /* 0x100d5e260: scvtf s0, s0 */
    /* ldr s1, [x25 + 0x118] (untracked base) */
    /* 0x100d5e268: fadd s0, s1, s0 */
    /* [x25 + 0x118] = x0; (untracked base) */  /* 0x100d5e26c */
    *(uint64_t *)(frame + 0x5c) = a4;  /* 0x100d5e270 */
    goto *(dispatch_101db49e8[a4]);  /* table 101db49e8, 64 entries; first: 0x100d5e488, 0x100d5e48c, 0x100d5e4a8, 0x100d5e4a4, 0x100d5e69c, 0x100d5e6c4 ... */  /* 0x100d5e280 */
    /* ldr w8, [x25 + 0x1d4] (untracked base) */
    *(uint64_t *)(frame + 0x16c) = (x0 == x0 ? 1 : 0);  /* 0x100d5e294 */
    if ((x0 == x0 ) goto L_100d5e1b0;  /* 0x100d5e2a4 */
    goto L_100d5e2a8;  /* 0x100d5e2a4 */
    *(uint64_t *)(frame + 0x12c) = (a1 == x0 ? 1 : 0);  /* 0x100d5e2b4 */
    /* 0x100d5e2c0: movi d10, #0000000000000000 */
    if ((a1 == x0 ) goto L_100d5e320;  /* 0x100d5e2c8 */
    goto L_100d5e2cc;  /* 0x100d5e2c8 */
    *(uint64_t *)(frame + 0x11c) = ((*(uint8_t *)(a1)) == x0 ? 1 : 0);  /* 0x100d5e2d8 */
    if (((*(uint8_t *)(a1)) == x0 ) goto L_100d5e320;  /* 0x100d5e2e8 */
    goto L_100d5e2ec;  /* 0x100d5e2e8 */
    /* 0x100d5e2ec: fmov s0, #-1.00000000 */
    uint64_t t_e2f8 = sub_100d93044(a1, x0, x0, frame + 0x0, a4, a5);  /* 0x100d5e2f8 */
    /* 0x100d5e2fc: fmov s11, s0 */
    *(uint64_t *)(frame + 0xfc) = ((frame + 0x0) == x0 ? 1 : 0);  /* 0x100d5e30c */
    if (((frame + 0x0) == x0 ) goto L_100d5e37c;  /* 0x100d5e31c */
    goto L_100d5e344;  /* 0x100d5e31c */
    *(uint64_t *)(frame + 0xfc) = ((frame + 0x0) == x0 ? 1 : 0);  /* 0x100d5e32c */
    /* 0x100d5e338: fmov s11, s10 */
    if (((frame + 0x0) == x0 ) goto L_100d5e37c;  /* 0x100d5e340 */
    goto L_100d5e344;  /* 0x100d5e340 */
    *(uint64_t *)(frame + 0xec) = (x0 == x0 ? 1 : 0);  /* 0x100d5e350 */
    if ((x0 == x0 ) goto L_100d5e37c;  /* 0x100d5e360 */
    goto L_100d5e364;  /* 0x100d5e360 */
    /* 0x100d5e364: fmov s0, #-1.00000000 */
    uint64_t t_e374 = sub_100d93044(frame + 0x0, x0, x0, frame + 0x0, a4, a5);  /* 0x100d5e374 */
    /* 0x100d5e378: fmov s10, s0 */
    /* ldr s0, [x23 + 0x1150] (untracked base) */
    /* 0x100d5e388: fmul s0, s0, s1 */
    /* 0x100d5e38c: fcvtzs s0, s0 */
    /* 0x100d5e390: scvtf s3, s0 */
    /* 0x100d5e398: fmov s0, s11 */
    /* 0x100d5e39c: fmov s1, s8 */
    /* 0x100d5e3a0: fmov s2, s10 */
    uint64_t t_e3a4 = sub_100d5b450(x25 + x0, x0, x0, frame + 0x0, a4, a5);  /* 0x100d5e3a4 */
    /* 0x100d5e3a8: fmov s8, s0 */
    uint64_t t_e3ac = sub_100dc8b54(t_e3a4, x0, x0, frame + 0x0, a4, a5);  /* 0x100d5e3ac */
    /* 0x100d5e3b0: fsub s0, s0, s8 */
    /* 0x100d5e3b4: fcmp s0, #0.0 */
    /* 0x100d5e3b8: movi d15, #0000000000000000 */
    /* 0x100d5e3bc: fcsel s14, s15, s0, ls */
    *(uint64_t *)(x0) = 0x3f99999a;  /* 0x100d5e3c0 */
    *(uint64_t *)(x0 + 0x8) = 0x3f99999a;  /* 0x100d5e3c0 */
    uint64_t t_e3d8 = sub_100d1bc48(0x1412b599a, 0x3f99999a, 0x3f99999a, x0, a4, a5);  /* 0x100d5e3d8 */
    /* ldr w8, [x23 + 0x1e48] (untracked base) */
    *(uint64_t *)(frame + 0xcc) = (x0 == 0x3f99999a ? 1 : 0);  /* 0x100d5e3ec */
    if ((x0 == 0x3f99999a ) goto L_100d5e474;  /* 0x100d5e3fc */
    goto L_100d5e400;  /* 0x100d5e3fc */
    /* ldr h0, [x25 + 0x190] (untracked base) */
    /* 0x100d5e404: ucvtf s0, s0 */
    /* 0x100d5e408: fadd s0, s12, s0 */
    /* 0x100d5e40c: fadd s8, s13, s15 */
    /* 0x100d5e410: fmov s1, s8 */
    uint64_t t_e420 = sub_100d9219c(a0, x0, x0, x0, a4, a5);  /* 0x100d5e420 */
    /* 0x100d5e424: fcmp s11, #0.0 */
    *(uint64_t *)(frame + 0xbc) = (x0 > 0x3f99999a ? 1 : 0);  /* 0x100d5e42c */
    if ((x0 > 0x3f99999a ) goto L_100d5e510;  /* 0x100d5e43c */
    goto L_100d5e440;  /* 0x100d5e43c */
    /* 0x100d5e440: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x9c) = (x0 > 0x3f99999a ? 1 : 0);  /* 0x100d5e448 */
    if ((x0 > 0x3f99999a ) goto L_100d5e54c;  /* 0x100d5e458 */
    goto L_100d5e45c;  /* 0x100d5e458 */
    *(uint64_t *)(frame + 0x7c) = a3;  /* 0x100d5e460 */
    goto *(dispatch_101db49d8[a3]);  /* table 101db49d8, 64 entries; first: 0x100d5e474, 0x100d5e5b0, 0x100d5e488, 0x100d5e48c, 0x100d5e4a8, 0x100d5e4a4 ... */  /* 0x100d5e470 */
    *(uint64_t *)(frame + 0x5c) = a4;  /* 0x100d5e474 */
    goto *(dispatch_101db49e8[a4]);  /* table 101db49e8, 64 entries; first: 0x100d5e488, 0x100d5e48c, 0x100d5e4a8, 0x100d5e4a4, 0x100d5e69c, 0x100d5e6c4 ... */  /* 0x100d5e484 */
    uint64_t t_e488 = sub_100dd5270(t_e420, x0, x0, x0, a4, a5);  /* 0x100d5e488 */
    uint64_t t_e48c = sub_100de2c30(t_e488, x0, x0, x0, a4, a5);  /* 0x100d5e48c */
    *(uint64_t *)(frame + 0x3c) = t_e140;  /* 0x100d5e490 */
    goto *(dispatch_101db49f8[t_e140]);  /* table 101db49f8, 64 entries; first: 0x100d5e4a8, 0x100d5e4a4, 0x100d5e69c, 0x100d5e6c4, 0x100d5e6bc, 0x100d5e6d4 ... */  /* 0x100d5e4a0 */
    uint64_t t_e4a4 = sub_100dd4bd0(t_e48c, x0, x0, x0, a4, a5);  /* 0x100d5e4a4 */
    return t_e3d8;  /* 0x100d5e4d8 */
    /* ldr s0, [x23 + 0xc9c] (untracked base) */
    /* 0x100d5e4e0: fmov s1, #-0.50000000 */
    /* 0x100d5e4e4: fmul s0, s0, s1 */
    /* 0x100d5e4e8: fcvtzs s0, s0 */
    /* 0x100d5e4ec: scvtf s0, s0 */
    /* ldr s1, [x25 + 0x118] (untracked base) */
    /* 0x100d5e4f4: fadd s0, s1, s0 */
    /* [x25 + 0x118] = x0; (untracked base) */  /* 0x100d5e4f8 */
    *(uint64_t *)(frame + 0x5c) = a4;  /* 0x100d5e4fc */
    goto *(dispatch_101db49e8[a4]);  /* table 101db49e8, 64 entries; first: 0x100d5e488, 0x100d5e48c, 0x100d5e4a8, 0x100d5e4a4, 0x100d5e69c, 0x100d5e6c4 ... */  /* 0x100d5e50c */
    /* ldr h0, [x25 + 0x18e] (untracked base) */
    /* 0x100d5e514: ucvtf s0, s0 */
    /* 0x100d5e518: fadd s0, s12, s0 */
    /* 0x100d5e51c: fmov s1, s8 */
    uint64_t t_e52c = sub_100d9219c(a1, x0, x0, x0, a4, a5);  /* 0x100d5e52c */
    /* 0x100d5e530: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x9c) = (x0 > 0x3f99999a ? 1 : 0);  /* 0x100d5e538 */
    if ((x0 > 0x3f99999a ) goto L_100d5e54c;  /* 0x100d5e548 */
    goto L_100d5e45c;  /* 0x100d5e548 */
    uint64_t t_e554 = sub_100d8a37c(x0, x23 + x0, x0, x0, a4, a5);  /* 0x100d5e554 */
    uint64_t t_e568 = sub_100dfc754(x0 + 0x101d95000, x0 + 0x101d95000, x0, x0, a4, a5);  /* 0x100d5e568 */
    /* ldr h0, [x25 + 0x192] (untracked base) */
    /* 0x100d5e570: ucvtf s0, s0 */
    /* 0x100d5e574: fadd s0, s14, s0 */
    /* 0x100d5e578: fadd s0, s12, s0 */
    /* 0x100d5e57c: fmov s1, s8 */
    uint64_t t_e58c = sub_100d9219c(frame + 0x0, x0, x0, x0, a4, a5);  /* 0x100d5e58c */
    uint64_t t_e594 = sub_100d8a5ac(x0, x0, x0, x0, a4, a5);  /* 0x100d5e594 */
    *(uint64_t *)(frame + 0x7c) = a3;  /* 0x100d5e59c */
    goto *(dispatch_101db49d8[a3]);  /* table 101db49d8, 64 entries; first: 0x100d5e474, 0x100d5e5b0, 0x100d5e488, 0x100d5e48c, 0x100d5e4a8, 0x100d5e4a4 ... */  /* 0x100d5e5ac */
    /* ldr h0, [x25 + 0x194] (untracked base) */
    /* 0x100d5e5b8: ucvtf s0, s0 */
    /* 0x100d5e5bc: fadd s0, s14, s0 */
    /* ldr s1, [x23 + 0x1150] (untracked base) */
    /* 0x100d5e5cc: fmadd s0, s1, s2, s0 */
    /* 0x100d5e5d8: fmul s1, s1, s2 */
    /* 0x100d5e5dc: fmov s2, #0.50000000 */
    /* 0x100d5e5e0: fmul s1, s1, s2 */
    /* 0x100d5e5e4: fadd s8, s12, s0 */
    /* 0x100d5e5e8: fadd s9, s13, s1 */
    /* 0x100d5e5ec: fmov s0, #1.00000000 */
    uint64_t t_e5f4 = sub_100d89ffc(0x3e09374c, x0, x0, x0, a4, a5);  /* 0x100d5e5f4 */
    /* ldr s0, [x23 + 0x1150] (untracked base) */
    /* 0x100d5e608: fmul s2, s0, s1 */
    /* 0x100d5e610: fmov s0, s8 */
    /* 0x100d5e614: fmov s1, s9 */
    uint64_t t_e618 = sub_100ce3c80(frame + 0xb0, t_e5f4, x0, x0, a4, a5);  /* 0x100d5e618 */
    *(uint64_t *)(frame + 0x5c) = a4;  /* 0x100d5e61c */
    goto *(dispatch_101db49e8[a4]);  /* table 101db49e8, 64 entries; first: 0x100d5e488, 0x100d5e48c, 0x100d5e4a8, 0x100d5e4a4, 0x100d5e69c, 0x100d5e6c4 ... */  /* 0x100d5e62c */
}

// ---- 0x100d5e630..0x100d5e6f4 (49 insns) ----
uint64_t sub_100d5e630(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_e6a4;
    uint64_t t_e6cc;
L_100d5e630:;
    *(uint64_t *)(frame + 0x34) = 0x101db4a08;  /* 0x100d5e658 */
    *(uint64_t *)(frame + 0x30) = (a2 == 0x0 ? 1 : 0);  /* 0x100d5e664 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d5e674 */
    *(uint64_t *)(frame + 0x20) = 0x10f1;  /* 0x100d5e67c */
    *(uint64_t *)(frame + 0x14) = 0x101db4a18;  /* 0x100d5e688 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d5e68c */
    *(uint64_t *)(frame + 0x0) = 0x10f1;  /* 0x100d5e690 */
    if ((a2 == 0x0 ) goto L_100d5e6c4;  /* 0x100d5e698 */
    goto L_100d5e69c;  /* 0x100d5e698 */
    uint64_t t_e6a4 = sub_100d5dea4(a0, 0x0, a1, *(uint8_t *)(a2), a3, a5);  /* 0x100d5e6a4 */
    *(uint64_t *)(frame + 0x10) = t_e6a4;  /* 0x100d5e6a8 */
    goto *(dispatch_101db4a18[t_e6a4]);  /* table 101db4a18, 64 entries; first: 0x100d5e6bc, 0x100d5e6d4, 0x100d5e760, 0x100d5e794, 0x100d5e784, 0x100d5e7a8 ... */  /* 0x100d5e6b8 */
    goto L_100d5e6e4;  /* 0x100d5e6c0 */
L_100d5e6c4:;
    uint64_t t_e6cc = sub_100d5dea4(0x0, 0x0, a1, 0x0, a3, a5);  /* 0x100d5e6cc */
    goto L_100d5e6e4;  /* 0x100d5e6d0 */
L_100d5e6d4:;
    *(uint8_t *)(a2) = (*(uint8_t *)(a2)) ^ 0x1;  /* 0x100d5e6dc */
L_100d5e6e4:;
    return 0x1;  /* 0x100d5e6f0 */
}

// ---- 0x100d5e6f4..0x100d5e7ac (46 insns) ----
uint64_t sub_100d5e6f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_e720;
    uint64_t t_e7a8;
L_100d5e6f4:;
    *(uint64_t *)(frame + 0x24) = 0x101db4a28;  /* 0x100d5e714 */
    uint64_t t_e720 = sub_100d8374c(a0 + 0x10, a1, -1, a3, a4, a5);  /* 0x100d5e720 */
    *(uint64_t *)(frame + 0x20) = (t_e720 == 0x1 ? 1 : 0);  /* 0x100d5e72c */
    *(uint64_t *)(frame + 0x14) = 0x101db4a38;  /* 0x100d5e740 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d5e74c */
    *(uint64_t *)(frame + 0x0) = 0x10f5;  /* 0x100d5e754 */
    if ((t_e720 == 0x1 ) goto L_100d5e794;  /* 0x100d5e75c */
    goto L_100d5e760;  /* 0x100d5e75c */
    /* 0x100d5e768: ccmp w8, w0, #4, ge */
    *(uint64_t *)(frame + 0x10) = (t_e720 <= 0x0 ? 1 : 0);  /* 0x100d5e770 */
    if ((t_e720 <= 0x0 ) goto L_100d5e7a8;  /* 0x100d5e780 */
    goto L_100d5e784;  /* 0x100d5e780 */
    /* 0x100d5e78c: umaddl x0, w0, w9, x8 */
    goto L_100d5e798;  /* 0x100d5e790 */
L_100d5e794:;
L_100d5e798:;
    return 0x0;  /* 0x100d5e7a4 */
    uint64_t t_e7a8 = sub_1018106a0(0x0, a1, -1, a3, a4, a5);  /* 0x100d5e7a8 */
}

// ---- 0x100d5e7ac..0x100d5e8a4 (62 insns) ----
uint64_t sub_100d5e7ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_e818;
    uint64_t t_e82c;
    uint64_t t_e884;
L_100d5e7ac:;
    *(uint64_t *)(frame + 0x24) = 0x101db4a48;  /* 0x100d5e7d4 */
    /* ldrb w9, [x20 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x20) = x0;  /* 0x100d5e7e8 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d5e7f4 */
    *(uint64_t *)(frame + 0x0) = 0x10f7;  /* 0x100d5e7fc */
    goto *(dispatch_101db4a48[x0]);  /* table 101db4a48, 64 entries; first: 0x100d5e808, 0x100d5e88c, 0x100d5e920, 0x100d5e960, 0x100d5e944, 0x100d5e98c ... */  /* 0x100d5e804 */
    uint64_t t_e818 = sub_100d9c6f0(x20, a0, 0x0, a3, a4, a5);  /* 0x100d5e818 */
    uint64_t t_e82c = sub_100d5e8a4(x22 + 0x2308, t_e818, 0x0, a3, a4, a5);  /* 0x100d5e82c */
    /* ldr s0, [x20 + 0x118] (untracked base) */
    /* ldr s1, [x20 + 0x11c] (untracked base) */
    /* ldr s2, [x20 + 0x248] (untracked base) */
    /* ldr s3, [x22 + 0x1150] (untracked base) */
    /* 0x100d5e840: fadd s3, s1, s3 */
    /* ldr s4, [x22 + 0xc90] (untracked base) */
    /* 0x100d5e848: fmov s5, #2.00000000 */
    /* 0x100d5e84c: fmadd s3, s4, s5, s3 */
    *(uint64_t *)(frame + 0x10) = x0;  /* 0x100d5e850 */
    *(uint64_t *)(frame + 0x18) = x0;  /* 0x100d5e850 */
    *(uint64_t *)(frame + 0x18) = x0;  /* 0x100d5e854 */
    *(uint64_t *)(frame + 0x20) = x0;  /* 0x100d5e854 */
    *(uint64_t *)(t_e82c + 0x1c) = t_e818;  /* 0x100d5e858 */
    /* ldr s1, [x20 + 0x58] (untracked base) */
    /* 0x100d5e860: fmov s3, #0.50000000 */
    /* 0x100d5e864: fmul s1, s1, s3 */
    /* 0x100d5e868: fcvtzs s1, s1 */
    /* 0x100d5e86c: scvtf s1, s1 */
    /* 0x100d5e870: fsub s0, s0, s1 */
    /* 0x100d5e874: fadd s1, s2, s1 */
    *(uint64_t *)(t_e82c + 0x70) = x0;  /* 0x100d5e878 */
    *(uint64_t *)(t_e82c + 0x78) = x0;  /* 0x100d5e878 */
    uint64_t t_e884 = sub_100d5e990(t_e82c, sp + x0, a1 | x0, a3, a4, a5);  /* 0x100d5e884 */
    goto L_100d5e890;  /* 0x100d5e888 */
L_100d5e88c:;
L_100d5e890:;
    return x0;  /* 0x100d5e8a0 */
}

// ---- 0x100d5e8a4..0x100d5e990 (59 insns) ----
uint64_t sub_100d5e8a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_e8d4;
    uint64_t t_e98c;
L_100d5e8a4:;
    *(uint64_t *)(frame + 0x34) = 0x101db4a58;  /* 0x100d5e8c4 */
    uint64_t t_e8d4 = sub_100d83a34(a0 + 0x10, a1, -1, a3, a4, a5);  /* 0x100d5e8d4 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(t_e8d4)) == (-1) ? 1 : 0);  /* 0x100d5e8e4 */
    *(uint64_t *)(frame + 0x24) = 0x101db4a68;  /* 0x100d5e900 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d5e904 */
    *(uint64_t *)(frame + 0x10) = 0x10fc;  /* 0x100d5e90c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d5e910 */
    *(uint64_t *)(frame + 0x0) = 0x10fc;  /* 0x100d5e914 */
    if (((*(uint32_t *)(t_e8d4)) == (-1) ) goto L_100d5e960;  /* 0x100d5e91c */
    goto L_100d5e920;  /* 0x100d5e91c */
    /* 0x100d5e928: ccmp w9, w8, #4, ge */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(t_e8d4)) <= 0x0 ? 1 : 0);  /* 0x100d5e930 */
    if (((*(uint32_t *)(t_e8d4)) <= 0x0 ) goto L_100d5e98c;  /* 0x100d5e940 */
    goto L_100d5e944;  /* 0x100d5e940 */
    /* 0x100d5e94c: umaddl x0, w8, w10, x9 */
    return t_e8d4;  /* 0x100d5e95c */
    *(uint64_t *)(t_e8d4) = *(uint32_t *)(a0 + 0x20);  /* 0x100d5e964 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d5e988;  /* 0x100d5e980 */
L_100d5e984:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d5e984 */
L_100d5e988:;
    goto L_100d6d238;  /* 0x100d5e988 */
L_100d5e98c:;
    uint64_t t_e98c = sub_101810a70(a0, a1, -1, a3, a4, a5);  /* 0x100d5e98c */
}

// ---- 0x100d5e990..0x100d5eec8 (334 insns) ----
uint64_t sub_100d5e990(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1d0];
    uint64_t t_eb5c;
    uint64_t t_eb94;
    uint64_t t_ec44;
    uint64_t t_ec78;
    uint64_t t_ec80;
    uint64_t t_edf8;
    uint64_t t_ee48;
    uint64_t t_eea4;
    uint64_t v0_edf0;
L_100d5e990:;
    *(uint64_t *)(frame + 0x154) = 0x101db4a78;  /* 0x100d5e9c0 */
    /* ldrb w23, [x24 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x150) = x0;  /* 0x100d5e9d8 */
    *(uint64_t *)(frame + 0x134) = 0x101db4a88;  /* 0x100d5e9e8 */
    *(uint64_t *)(frame + 0x124) = 0x101db4a98;  /* 0x100d5e9f4 */
    *(uint64_t *)(frame + 0x114) = 0x101d9f420;  /* 0x100d5ea00 */
    *(uint64_t *)(frame + 0x110) = 0x1101;  /* 0x100d5ea10 */
    *(uint64_t *)(frame + 0x104) = 0x101db4aa8;  /* 0x100d5ea14 */
    *(uint64_t *)(frame + 0xf4) = 0x101d9f420;  /* 0x100d5ea18 */
    *(uint64_t *)(frame + 0xf0) = 0x1103;  /* 0x100d5ea28 */
    *(uint64_t *)(frame + 0xe4) = 0x101db4ab8;  /* 0x100d5ea2c */
    *(uint64_t *)(frame + 0xd4) = 0x101d9f420;  /* 0x100d5ea30 */
    *(uint64_t *)(frame + 0xd0) = 0x110a;  /* 0x100d5ea40 */
    *(uint64_t *)(frame + 0xc4) = 0x101db4ac8;  /* 0x100d5ea44 */
    *(uint64_t *)(frame + 0xb0) = 0x1107;  /* 0x100d5ea4c */
    *(uint64_t *)(frame + 0xb4) = 0x101d9f420;  /* 0x100d5ea58 */
    *(uint64_t *)(frame + 0xa4) = 0x101db4ad8;  /* 0x100d5ea5c */
    *(uint64_t *)(frame + 0x94) = 0x101d9f420;  /* 0x100d5ea60 */
    *(uint64_t *)(frame + 0x90) = 0x1109;  /* 0x100d5ea68 */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d5ea6c */
    *(uint64_t *)(frame + 0x80) = 0x110a;  /* 0x100d5ea70 */
    *(uint64_t *)(frame + 0x74) = 0x101db4ae8;  /* 0x100d5ea7c */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d5ea80 */
    *(uint64_t *)(frame + 0x60) = 0x1112;  /* 0x100d5ea88 */
    *(uint64_t *)(frame + 0x54) = 0x101db4af8;  /* 0x100d5ea94 */
    *(uint64_t *)(frame + 0x44) = 0x101db4b08;  /* 0x100d5eaa0 */
    *(uint64_t *)(frame + 0x34) = 0x101db4b18;  /* 0x100d5eaac */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d5eab0 */
    *(uint64_t *)(frame + 0x20) = 0x1110;  /* 0x100d5eab8 */
    *(uint64_t *)(frame + 0x14) = 0x101db4b28;  /* 0x100d5eac4 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d5eac8 */
    *(uint64_t *)(frame + 0x0) = 0x1112;  /* 0x100d5eacc */
    goto *(dispatch_101db4a78[x0]);  /* table 101db4a78, 64 entries; first: 0x100d5ead8, 0x100d5ee7c, 0x100d5eafc, 0x100d5eea4, 0x100d5eb20, 0x100d5eb94 ... */  /* 0x100d5ead4 */
    *(uint64_t *)(frame + 0x130) = ((*(uint32_t *)(a0 + 0x1c)) == 0x0 ? 1 : 0);  /* 0x100d5eae8 */
    if (((*(uint32_t *)(a0 + 0x1c)) == 0x0 ) goto L_100d5eea4;  /* 0x100d5eaf8 */
    goto L_100d5eafc;  /* 0x100d5eaf8 */
    *(uint64_t *)(frame + 0x120) = (a2 == 0x100000 ? 1 : 0);  /* 0x100d5eb0c */
    if ((a2 == 0x100000 ) goto L_100d5eb94;  /* 0x100d5eb1c */
    goto L_100d5eb20;  /* 0x100d5eb1c */
    /* ldr x8, [x25 + 0x2310] (untracked base) */
    /* ldrsw x9, [x25 + 0x2308] (untracked base) */
    /* 0x100d5eb38: smaddl x8, w9, w10, x8 */
    /* 0x100d5eb3c: ccmp x8, x19, #0, ls */
    *(uint64_t *)(frame + 0x100) = (x0 > a0 ? 1 : 0);  /* 0x100d5eb44 */
    if ((x0 > a0 ) goto L_100d5eb58;  /* 0x100d5eb54 */
    goto L_100d5ebd4;  /* 0x100d5eb54 */
    uint64_t t_eb5c = sub_100d69f94(x25 + 0x2308, a0, a2, a3, a4, a5);  /* 0x100d5eb5c */
    /* ldr w8, [x25 + 0x2330] (untracked base) */
    /* ldr w9, [x25 + 0x2334] (untracked base) */
    *(uint64_t *)(frame + 0xe0) = (x0 == x0 ? 1 : 0);  /* 0x100d5eb78 */
    if ((x0 == x0 ) goto L_100d5ec00;  /* 0x100d5eb88 */
    goto L_100d5eb8c;  /* 0x100d5eb88 */
    goto L_100d5ec94;  /* 0x100d5eb90 */
L_100d5eb94:;
    uint64_t t_eb94 = sub_100de0f34(t_eb5c, a0, a2, a3, a4, a5);  /* 0x100d5eb94 */
    /* 0x100d5ebb4: smaddl x8, w8, w10, x9 */
    /* 0x100d5ebb8: ccmp x8, x19, #0, ls */
    *(uint64_t *)(frame + 0x100) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2310)) > a0 ? 1 : 0);  /* 0x100d5ebc0 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2310)) > a0 ) goto L_100d5eb58;  /* 0x100d5ebd0 */
    goto L_100d5ebd4;  /* 0x100d5ebd0 */
    /* ldr w8, [x25 + 0x2330] (untracked base) */
    /* ldr w9, [x25 + 0x2334] (untracked base) */
    *(uint64_t *)(frame + 0xe0) = (x0 == x0 ? 1 : 0);  /* 0x100d5ebe8 */
    if ((x0 == x0 ) goto L_100d5ec00;  /* 0x100d5ebfc */
    goto L_100d5eb8c;  /* 0x100d5ebfc */
    *(uint64_t *)(frame + 0xc0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d5ec0c */
    if ((x0 == 0x0 ) goto L_100d5ec34;  /* 0x100d5ec20 */
    goto L_100d5ec24;  /* 0x100d5ec20 */
    goto L_100d5ec38;  /* 0x100d5ec30 */
L_100d5ec34:;
L_100d5ec38:;
    uint64_t t_ec44 = sub_100d7dc8c((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1) sbfiz 0x4, a0, a2, a3, a4, a5);  /* 0x100d5ec44 */
    /* ldr x1, [x25 + 0x2338] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d5ec58 */
    if ((x0 == 0x0 ) goto L_100d5ec84;  /* 0x100d5ec68 */
    goto L_100d5ec6c;  /* 0x100d5ec68 */
    /* ldrsw x8, [x25 + 0x2330] (untracked base) */
    uint64_t t_ec78 = (uint64_t)_memcpy(t_ec44, x0, x0 << 0x4);  /* 0x100d5ec78 */
    /* ldr x0, [x25 + 0x2338] (untracked base) */
    uint64_t t_ec80 = sub_100d7dea4(x0, x0, x0 << 0x4, a3, a4, a5);  /* 0x100d5ec80 */
    /* [x25 + 0x2334] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d5ec88 */
    /* ldr w8, [x25 + 0x2330] (untracked base) */
L_100d5ec94:;
    /* ldr w8, [x25 + 0x2330] (untracked base) */
    /* [x25 + 0x2330] = (x0 ^ 0x1) + (x0 & 0x1); (untracked base) */  /* 0x100d5ecac */
    /* ldr x8, [x24 + 0x118] (untracked base) */
    *(uint64_t *)(a0 + 0x94) = x0;  /* 0x100d5ecbc */
    /* ldr w9, [x25 + 0x13a8] (untracked base) */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a0 + 0x2c)) == x0 ? 1 : 0);  /* 0x100d5ecd0 */
    if (((*(uint32_t *)(a0 + 0x2c)) == x0 ) goto L_100d5ee50;  /* 0x100d5ece0 */
    goto L_100d5ece4;  /* 0x100d5ece0 */
    *(uint64_t *)(frame + 0x50) = ((a2 & 0x1) == (*(uint32_t *)(a0 + 0x18)) & 0x1 ? 1 : 0);  /* 0x100d5ecf8 */
    if (((a2 & 0x1) == (*(uint32_t *)(a0 + 0x18)) & 0x1 ) goto L_100d5ed0c;  /* 0x100d5ed08 */
    goto L_100d5ed30;  /* 0x100d5ed08 */
    *(uint64_t *)(frame + 0x40) = ((a2 & 0x1) == 0x0 ? 1 : 0) & (*(uint8_t *)(a0 + 0x81));  /* 0x100d5ed1c */
    goto *(dispatch_101db4b08[((a2 & 0x1) == 0x0 ? 1 : 0) & (*(uint8_t *)(a0 + 0x81))]);  /* table 101db4b08, 64 entries; first: 0x100d5ed70, 0x100d5ed30, 0x100d5ed70, 0x100d5ed50, 0x100d5ee7c, 0x100d5ee1c ... */  /* 0x100d5ed2c */
    *(uint64_t *)(frame + 0x30) = ((*(int32_t *)(a0 + 0x8)) > 0x1 ? 1 : 0);  /* 0x100d5ed3c */
    if (((*(int32_t *)(a0 + 0x8)) > 0x1 ) goto L_100d5ed50;  /* 0x100d5ed4c */
    goto L_100d5ed70;  /* 0x100d5ed4c */
    _qsort(*(uint64_t *)(a0 + 0x10), *(int32_t *)(a0 + 0x8), 0x2c);  /* 0x100d5ed68 */
    *(uint8_t *)(a0 + 0x81) = 0;  /* 0x100d5ed70 */
    *(uint64_t *)(a0 + 0x18) = ((a2 | 0x380) == (a2 ^ 0xfffffc7f) ? a2 | 0x80 : a2);  /* 0x100d5ed88 */
    *(uint64_t *)(a0 + 0x34) = *(uint32_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1));  /* 0x100d5ed90 */
    *(uint8_t *)(a0 + 0x7f) = *(uint32_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1));  /* 0x100d5ed98 */
    /* ldr w11, [x25 + 0x13a8] (untracked base) */
    *(uint64_t *)(a0 + 0x2c) = x0;  /* 0x100d5eda0 */
    *(uint64_t *)(a0 + 0x34) = *(uint32_t *)(a0 + 0x2c);  /* 0x100d5eda0 */
    *(uint64_t *)(a0 + 0x4c) = *(uint32_t *)(a0 + 0x48);  /* 0x100d5eda8 */
    *(uint64_t *)(a0 + 0x48) = 0;  /* 0x100d5edac */
    /* ldr s0, [x25 + 0xca0] (untracked base) */
    *(uint64_t *)(a0 + 0x88) = x0;  /* 0x100d5edb4 */
    *(uint64_t *)(a0 + 0x8c) = *(uint64_t *)(x25 + x0);  /* 0x100d5edc0 */
    *(uint64_t *)(a0 + 0x84) = x0;  /* 0x100d5edc8 */
    *(uint8_t *)(a0 + 0x7e) = *(uint32_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1));  /* 0x100d5edcc */
    /* 0x100d5edd8: fadd s0, s0, s1 */
    /* [x24 + 0x118] = *(uint32_t *)(a0 + 0x34); (untracked base) */  /* 0x100d5eddc */
    /* [x24 + 0x11c] = *(uint32_t *)(a0 + 0x40); (untracked base) */  /* 0x100d5ede0 */
    uint64_t v0_edf0 = (((a2 | 0x380) == (a2 ^ 0xfffffc7f) ? a2 | 0x80 : a2) == (*(uint32_t *)(a0 + 0x40)) ? *(uint32_t *)(a0 + 0x40) : *(uint32_t *)(a0 + 0x40));  /* 0x100d5edf0 */
    /* 0x100d5edf4: fmov s0, #1.00000000 */
    uint64_t t_edf8 = sub_100d89ffc(v0_edf0, *(int32_t *)(a0 + 0x8), 0x2c, 0x100d5eea8, a4, a5);  /* 0x100d5edf8 */
    /* ldr s0, [x25 + 0xcf8] (untracked base) */
    /* 0x100d5ee00: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x10) = (((a2 | 0x380) == (a2 ^ 0xfffffc7f) ? a2 | 0x80 : a2) > (*(uint32_t *)(a0 + 0x40)) ? 1 : 0);  /* 0x100d5ee08 */
    if ((((a2 | 0x380) == (a2 ^ 0xfffffc7f) ? a2 | 0x80 : a2) > (*(uint32_t *)(a0 + 0x40)) ) goto L_100d5ee1c;  /* 0x100d5ee18 */
    goto L_100d5ee7c;  /* 0x100d5ee18 */
    /* ldr x0, [x24 + 0x2c8] (untracked base) */
    /* 0x100d5ee28: fsub s0, s1, s0 */
    *(uint64_t *)(frame + 0x148) = *(uint32_t *)(a0 + 0x70);  /* 0x100d5ee30 */
    *(uint64_t *)(frame + 0x150) = *(uint32_t *)(a0 + 0x70);  /* 0x100d5ee30 */
    *(uint64_t *)(frame + 0x140) = *(uint32_t *)(a0 + 0x70);  /* 0x100d5ee34 */
    *(uint64_t *)(frame + 0x148) = *(uint32_t *)(a0 + 0x70);  /* 0x100d5ee34 */
    /* 0x100d5ee40: movi d0, #0000000000000000 */
    uint64_t t_ee48 = sub_100c54004(x0, fp - (*(uint32_t *)(a0 + 0x70)), fp - (*(uint32_t *)(a0 + 0x70)), t_edf8, *(uint32_t *)(a0 + 0x70), a5);  /* 0x100d5ee48 */
    goto L_100d5ee7c;  /* 0x100d5ee4c */
L_100d5ee50:;
    /* 0x100d5ee5c: fadd s0, s0, s1 */
    /* [x24 + 0x118] = *(uint32_t *)(a0 + 0x34); (untracked base) */  /* 0x100d5ee60 */
    /* [x24 + 0x11c] = *(uint32_t *)(a0 + 0x88); (untracked base) */  /* 0x100d5ee64 */
    *(uint8_t *)(a0 + 0x7e) = (*(uint8_t *)(a0 + 0x7e)) ^ (*(uint32_t *)(a0 + 0x88)) + (*(uint8_t *)(a0 + 0x7e)) & (*(uint32_t *)(a0 + 0x88));  /* 0x100d5ee78 */
L_100d5ee7c:;
    return (x0 + (*(uint32_t *)(a0 + 0x88))) & (*(uint32_t *)(a0 + 0x88));  /* 0x100d5eea0 */
    uint64_t t_eea4 = sub_101810de0((x0 + (*(uint32_t *)(a0 + 0x88))) & (*(uint32_t *)(a0 + 0x88)), fp - (*(uint32_t *)(a0 + 0x70)), fp - (*(uint32_t *)(a0 + 0x70)), t_edf8, *(uint32_t *)(a0 + 0x70), a5);  /* 0x100d5eea4 */
    return (*(int16_t *)(t_eea4 + 0x24)) - 0xb37b0000 - (*(int16_t *)((fp - (*(uint32_t *)(a0 + 0x70))) + 0x24)) + 0xb37b0000;  /* 0x100d5eec4 */
}

// ---- 0x100d5eec8..0x100d5f5f8 (460 insns) ----
uint64_t sub_100d5eec8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t t_f3dc;
    uint64_t t_f3f4;
    uint64_t t_f3fc;
    uint64_t t_f52c;
    uint64_t t_f5f0;
    uint64_t t_f5f4;
L_100d5eec8:;
    *(uint64_t *)(frame + 0x144) = 0x101db4b38;  /* 0x100d5eef0 */
    *(uint64_t *)(frame + 0x140) = ((*(uint32_t *)(0x102081424)) == 0x0 ? 1 : 0);  /* 0x100d5ef08 */
    *(uint64_t *)(frame + 0x130) = 0x1114;  /* 0x100d5ef20 */
    *(uint64_t *)(frame + 0x124) = 0x101db4b48;  /* 0x100d5ef24 */
    *(uint64_t *)(frame + 0x114) = 0x101db4b58;  /* 0x100d5ef38 */
    *(uint64_t *)(frame + 0x104) = 0x101db4b68;  /* 0x100d5ef3c */
    *(uint64_t *)(frame + 0x134) = 0x101d9f420;  /* 0x100d5ef50 */
    *(uint64_t *)(frame + 0xf4) = 0x101db4b78;  /* 0x100d5ef54 */
    *(uint64_t *)(frame + 0xe0) = 0x111a;  /* 0x100d5ef5c */
    *(uint64_t *)(frame + 0xe4) = 0x101d9f420;  /* 0x100d5ef68 */
    *(uint64_t *)(frame + 0xd4) = 0x101db4b88;  /* 0x100d5ef6c */
    *(uint64_t *)(frame + 0xc4) = 0x101db4b98;  /* 0x100d5ef78 */
    *(uint64_t *)(frame + 0xb4) = 0x101d9f420;  /* 0x100d5ef7c */
    *(uint64_t *)(frame + 0xb0) = 0x111e;  /* 0x100d5ef84 */
    *(uint64_t *)(frame + 0xa4) = 0x101d9f420;  /* 0x100d5ef88 */
    *(uint64_t *)(frame + 0xa0) = 0x111e;  /* 0x100d5ef8c */
    *(uint64_t *)(frame + 0x94) = 0x101db4ba8;  /* 0x100d5ef98 */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d5ef9c */
    *(uint64_t *)(frame + 0x80) = 0x1120;  /* 0x100d5efa4 */
    *(uint64_t *)(frame + 0x74) = 0x101db4bb8;  /* 0x100d5efb0 */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d5efb4 */
    *(uint64_t *)(frame + 0x60) = 0x1122;  /* 0x100d5efbc */
    *(uint64_t *)(frame + 0x54) = 0x101db4bc8;  /* 0x100d5efc8 */
    *(uint64_t *)(frame + 0x44) = 0x101db4bd8;  /* 0x100d5efd4 */
    *(uint64_t *)(frame + 0x34) = 0x101db4be8;  /* 0x100d5efe0 */
    *(uint64_t *)(frame + 0x24) = 0x101db4bf8;  /* 0x100d5efec */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d5eff0 */
    *(uint64_t *)(frame + 0x10) = 0x1129;  /* 0x100d5eff8 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d5effc */
    *(uint64_t *)(frame + 0x0) = 0x112a;  /* 0x100d5f004 */
    if (((*(uint32_t *)(0x102081424)) == 0x0 ) goto L_100d5f040;  /* 0x100d5f014 */
    goto L_100d5f018;  /* 0x100d5f014 */
    *(uint64_t *)(0x102081424) = 0x1;  /* 0x100d5f01c */
    /* ldrb w8, [x23 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x120) = x0;  /* 0x100d5f02c */
    goto *(dispatch_101db4b48[x0]);  /* table 101db4b48, 64 entries; first: 0x100d5f384, 0x100d5f5d8, 0x100d5f3a4, 0x100d5f3d4, 0x100d5f5d8, 0x100d5f3f4 ... */  /* 0x100d5f03c */
    *(uint8_t *)(0x101d95870) = 0x4d;  /* 0x100d5f05c */
    *(uint8_t *)(0x101d95870 + 0x1) = 0x69;  /* 0x100d5f068 */
    *(uint8_t *)(0x101d95870 + 0x2) = 0x73;  /* 0x100d5f078 */
    *(uint8_t *)(0x101d95870 + 0x3) = 0x6d;  /* 0x100d5f088 */
    *(uint8_t *)(0x101d95870 + 0x4) = 0x61;  /* 0x100d5f098 */
    *(uint8_t *)(0x101d95870 + 0x5) = (0xd7 & ~ 0xa3) | 0x20;  /* 0x100d5f0b0 */
    *(uint8_t *)(0x101d95870 + 0x6) = 0x6b;  /* 0x100d5f0c4 */
    *(uint8_t *)(0x101d95870 + 0x7) = 0x68;  /* 0x100d5f0d4 */
    *(uint8_t *)(0x101d95870 + 0x8) = 0x65;  /* 0x100d5f0e4 */
    *(uint8_t *)(0x101d95870 + 0x9) = 0x74;  /* 0x100d5f0fc */
    *(uint8_t *)(0x101d95870 + 0xa) = 0x20;  /* 0x100d5f10c */
    *(uint8_t *)(0x101d95870 + 0xb) = 0x5f;  /* 0x100d5f120 */
    *(uint8_t *)(0x101d95870 + 0xc) = (0xf4 & ~ 0x91) | 0x1;  /* 0x100d5f13c */
    *(uint8_t *)(0x101d95870 + 0xd) = (0x92 & ~ 0x1d) | 0xd ^ 0xe8;  /* 0x100d5f160 */
    *(uint8_t *)(0x101d95870 + 0xe) = 0x69;  /* 0x100d5f170 */
    *(uint8_t *)(0x101d95870 + 0xf) = 0x6e;  /* 0x100d5f188 */
    *(uint8_t *)(0x101d95870 + 0x10) = 0x54;  /* 0x100d5f198 */
    *(uint8_t *)(0x101d95870 + 0x11) = (0x9c & ~ 0xfd) | 0x61;  /* 0x100d5f1b4 */
    *(uint8_t *)(0x101d95870 + 0x12) = (0x9a & ~ 0xdd) | 0x45 ^ 0x25;  /* 0x100d5f1d8 */
    *(uint8_t *)(0x101d95870 + 0x13) = 0xffffff42;  /* 0x100d5f1e4 */
    *(uint8_t *)(0x101d95870 + 0x14) = (0x16 & ~ 0x77) | 0x61;  /* 0x100d5f200 */
    *(uint8_t *)(0x101d95870 + 0x15) = 0x5 | (0xb8 & ~ 0x35);  /* 0x100d5f220 */
    *(uint8_t *)(0x101d95870 + 0x16) = 0x28;  /* 0x100d5f22c */
    *(uint8_t *)(0x101d95870 + 0x17) = 0x3f;  /* 0x100d5f240 */
    *(uint8_t *)(0x101d95870 + 0x18) = (0x5b & ~ 0x74) | 0x24;  /* 0x100d5f258 */
    *(uint8_t *)(0x101d95870 + 0x19) = 0x35;  /* 0x100d5f274 */
    *(uint8_t *)(0x101d95870 + 0x1a) = 0x6e;  /* 0x100d5f284 */
    *(uint8_t *)(0x101d95870 + 0x1b) = 0x64;  /* 0x100d5f290 */
    *(uint8_t *)(0x101d95870 + 0x1c) = 0x54;  /* 0x100d5f29c */
    *(uint8_t *)(0x101d95870 + 0x1d) = 0x61;  /* 0x100d5f2ac */
    *(uint8_t *)(0x101d95870 + 0x1e) = 0x6d;  /* 0x100d5f2c4 */
    *(uint8_t *)(0x101d95870 + 0x1f) = 0xbd | (0x2 & ~ 0xbf);  /* 0x100d5f2e0 */
    *(uint8_t *)(0x101d95870 + 0x20) = 0x79;  /* 0x100d5f2f4 */
    *(uint8_t *)(0x101d95870 + 0x21) = 0x72;  /* 0x100d5f300 */
    *(uint8_t *)(0x101d95870 + 0x22) = (0x96 & ~ 0xbe) | 0x28;  /* 0x100d5f31c */
    *(uint8_t *)(0x101d95870 + 0x23) = 0x29;  /* 0x100d5f32c */
    *(uint8_t *)(0x101d95870 + 0x24) = 0x21;  /* 0x100d5f33c */
    *(uint8_t *)(0x101d95870 + 0x25) = (0x50 | ~ 0xaf) & 0xaf;  /* 0x100d5f358 */
    *(uint64_t *)(dispatch_table_101db4b48[x0]) = 0x1;  /* 0x100d5f360 */
    /* ldrb w8, [x23 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x120) = x0;  /* 0x100d5f370 */
    goto *(dispatch_101db4b48[x0]);  /* table 101db4b48, 64 entries; first: 0x100d5f384, 0x100d5f5d8, 0x100d5f3a4, 0x100d5f3d4, 0x100d5f5d8, 0x100d5f3f4 ... */  /* 0x100d5f380 */
    *(uint64_t *)(frame + 0x110) = (x19 == 0x0 ? 1 : 0);  /* 0x100d5f390 */
    if ((x19 == 0x0 ) goto L_100d5f3d4;  /* 0x100d5f3a0 */
    goto L_100d5f3a4;  /* 0x100d5f3a0 */
    /* ldrb w8, [x19 + 0x7f] (untracked base) */
    *(uint64_t *)(frame + 0xf0) = x0;  /* 0x100d5f3a8 */
    goto *(dispatch_101db4b78[x0]);  /* table 101db4b78, 64 entries; first: 0x100d5f3bc, 0x100d5f3f8, 0x100d5f418, 0x100d5f4b8, 0x100d5f450, 0x100d5f4b8 ... */  /* 0x100d5f3b8 */
    /* ldrb w8, [x19 + 0x80] (untracked base) */
    *(uint64_t *)(frame + 0xd0) = x0;  /* 0x100d5f3c0 */
    goto *(dispatch_101db4b88[x0]);  /* table 101db4b88, 64 entries; first: 0x100d5f418, 0x100d5f4b8, 0x100d5f450, 0x100d5f4b8, 0x100d5f4fc, 0x100d5f480 ... */  /* 0x100d5f3d0 */
    uint64_t t_f3dc = sub_100d8ab40(0x101d95870, a1, a2, a3, a4, a5);  /* 0x100d5f3dc */
    *(uint64_t *)(frame + 0x100) = t_f3dc;  /* 0x100d5f3e0 */
    goto *(dispatch_101db4b68[t_f3dc]);  /* table 101db4b68, 64 entries; first: 0x100d5f5d8, 0x100d5f3f4, 0x100d5f3bc, 0x100d5f3f8, 0x100d5f418, 0x100d5f4b8 ... */  /* 0x100d5f3f0 */
    uint64_t t_f3f4 = sub_1018118f8(t_f3dc, a1, a2, a3, a4, a5);  /* 0x100d5f3f4 */
    uint64_t t_f3fc = sub_100d5f5f8(x19, a1, a2, a3, a4, a5);  /* 0x100d5f3fc */
    /* ldrb w8, [x19 + 0x80] (untracked base) */
    *(uint64_t *)(frame + 0xd0) = x0;  /* 0x100d5f404 */
    goto *(dispatch_101db4b88[x0]);  /* table 101db4b88, 64 entries; first: 0x100d5f418, 0x100d5f4b8, 0x100d5f450, 0x100d5f4b8, 0x100d5f4fc, 0x100d5f480 ... */  /* 0x100d5f414 */
    /* ldr w8, [x19 + 0x30] (untracked base) */
    /* ldr w9, [x22 + 0x13a8] (untracked base) */
    /* ldr w10, [x19 + 0x28] (untracked base) */
    /* 0x100d5f434: ccmp w8, w9, #8, ne */
    *(uint64_t *)(frame + 0xc0) = (x0 < 0x0 ? 1 : 0);  /* 0x100d5f43c */
    if ((x0 < 0x0 ) goto L_100d5f4b8;  /* 0x100d5f44c */
    goto L_100d5f450;  /* 0x100d5f44c */
    /* ldr s0, [x19 + 0x40] (untracked base) */
    /* ldr s1, [x19 + 0x4c] (untracked base) */
    /* 0x100d5f458: fadd s0, s0, s1 */
    /* [x23 + 0x11c] = x0; (untracked base) */  /* 0x100d5f45c */
    /* ldrsb w8, [x19 + 0x7e] (untracked base) */
    *(uint64_t *)(frame + 0x90) = (x0 > x0 ? 1 : 0);  /* 0x100d5f46c */
    if ((x0 > x0 ) goto L_100d5f480;  /* 0x100d5f47c */
    goto L_100d5f4fc;  /* 0x100d5f47c */
    /* ldur x8, [x19 + 0x94] (untracked base) */
    /* [x23 + 0x118] = x0; (untracked base) */  /* 0x100d5f484 */
    /* [x19 + 0x86] = x0; (untracked base) */  /* 0x100d5f48c */
    /* ldr w8, [x19 + 0x18] (untracked base) */
    *(uint64_t *)(frame + 0x70) = ((x0 | x0) == (x0 ^ x0) ? 1 : 0);  /* 0x100d5f4a4 */
    if (((x0 | x0) == (x0 ^ x0) ) goto L_100d5f52c;  /* 0x100d5f4b4 */
    goto L_100d5f530;  /* 0x100d5f4b4 */
    /* ldr s0, [x23 + 0x11c] (untracked base) */
    /* ldr s1, [x19 + 0x40] (untracked base) */
    /* 0x100d5f4c0: fsub s0, s0, s1 */
    /* ldr s2, [x19 + 0x48] (untracked base) */
    /* 0x100d5f4c8: fcmp s0, s2 */
    /* 0x100d5f4cc: fcsel s0, s0, s2, ge */
    /* [x19 + 0x48] = x0; (untracked base) */  /* 0x100d5f4d0 */
    /* 0x100d5f4d4: fadd s0, s1, s0 */
    /* [x23 + 0x11c] = x0; (untracked base) */  /* 0x100d5f4d8 */
    /* ldrsb w8, [x19 + 0x7e] (untracked base) */
    *(uint64_t *)(frame + 0x90) = (x0 > x0 ? 1 : 0);  /* 0x100d5f4e8 */
    if ((x0 > x0 ) goto L_100d5f480;  /* 0x100d5f4f8 */
    goto L_100d5f4fc;  /* 0x100d5f4f8 */
    /* [x19 + 0x86] = x0; (untracked base) */  /* 0x100d5f500 */
    /* ldr w8, [x19 + 0x18] (untracked base) */
    *(uint64_t *)(frame + 0x70) = ((x0 | x0) == (x0 ^ x0) ? 1 : 0);  /* 0x100d5f518 */
    if (((x0 | x0) == (x0 ^ x0) ) goto L_100d5f52c;  /* 0x100d5f528 */
    goto L_100d5f530;  /* 0x100d5f528 */
    uint64_t t_f52c = sub_100de2c30(t_f3fc, a1, a2, a3, a4, a5);  /* 0x100d5f52c */
    /* ldr w8, [x22 + 0x2330] (untracked base) */
    *(uint64_t *)(frame + 0x50) = ((x0 | x0) < (x0 ^ x0) ? 1 : 0);  /* 0x100d5f53c */
    if (((x0 | x0) < (x0 ^ x0) ) goto L_100d5f5f0;  /* 0x100d5f54c */
    goto L_100d5f550;  /* 0x100d5f54c */
    /* [x22 + 0x2330] = x0 subs x0; (untracked base) */  /* 0x100d5f554 */
    *(uint64_t *)(frame + 0x40) = ((x0 subs x0) == x0 ? 1 : 0);  /* 0x100d5f560 */
    if (((x0 subs x0) == x0 ) goto L_100d5f5d4;  /* 0x100d5f570 */
    goto L_100d5f574;  /* 0x100d5f570 */
    /* ldr x8, [x22 + 0x2338] (untracked base) */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)((x0 + (x0 subs x0)) + -0x10)) == x0 ? 1 : 0);  /* 0x100d5f588 */
    if (((*(uint64_t *)((x0 + (x0 subs x0)) + -0x10)) == x0 ) goto L_100d5f59c;  /* 0x100d5f598 */
    goto L_100d5f5d4;  /* 0x100d5f598 */
    /* 0x100d5f5ac: ccmp w10, w8, #4, ge */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)((x0 + (x0 subs x0)) + -0x8)) <= x0 ? 1 : 0);  /* 0x100d5f5b4 */
    if (((*(uint32_t *)((x0 + (x0 subs x0)) + -0x8)) <= x0 ) goto L_100d5f5f4;  /* 0x100d5f5c4 */
    goto L_100d5f5c8;  /* 0x100d5f5c4 */
    /* 0x100d5f5d0: umaddl x8, w8, w10, x9 */
    /* [x22 + 0x2300] = *(uint32_t *)((x0 + (x0 subs x0)) + -0x8); (untracked base) */  /* 0x100d5f5d4 */
    return t_f52c;  /* 0x100d5f5ec */
    uint64_t t_f5f0 = sub_101811650(t_f52c, a1, a2, a3, a4, a5);  /* 0x100d5f5f0 */
    uint64_t t_f5f4 = sub_101811294(t_f5f0, a1, a2, a3, a4, a5);  /* 0x100d5f5f4 */
}

// ---- 0x100d5f5f8..0x100d62228 (2828 insns) ----
uint64_t sub_100d5f5f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb00];
    uint64_t t_101c;
    uint64_t t_1024;
    uint64_t t_106c;
    uint64_t t_11ac;
    uint64_t t_1548;
    uint64_t t_1558;
    uint64_t t_156c;
    uint64_t t_1578;
    uint64_t t_16a0;
    uint64_t t_16d8;
    uint64_t t_16e0;
    uint64_t t_17c0;
    uint64_t t_1828;
    uint64_t t_198c;
    uint64_t t_1aac;
    uint64_t t_1af0;
    uint64_t t_1bfc;
    uint64_t t_1c2c;
    uint64_t t_1c34;
    uint64_t t_1f14;
    uint64_t t_1fc4;
    uint64_t t_21c;
    uint64_t t_22c;
    uint64_t t_24c;
    uint64_t t_28c;
    uint64_t t_310;
    uint64_t t_394;
    uint64_t t_3b8;
    uint64_t t_4cc;
    uint64_t t_77c;
    uint64_t t_780;
    uint64_t t_784;
    uint64_t t_848;
    uint64_t t_ba0;
    uint64_t t_ca4;
    uint64_t t_cb4;
    uint64_t t_cc0;
    uint64_t t_d0c;
    uint64_t t_d3c;
    uint64_t t_d48;
    uint64_t t_d50;
    uint64_t t_f38;
    uint64_t t_f84;
    uint64_t v0_1980;
    uint64_t v0_1bac;
    uint64_t v0_1bf8;
    uint64_t v10_1164;
    uint64_t v10_1664;
    uint64_t v10_1a08;
    uint64_t v10_1a14;
    uint64_t v10_1b34;
    uint64_t v10_1b44;
    uint64_t v10_1b50;
    uint64_t v10_1d18;
    uint64_t v10_1d54;
    uint64_t v10_1d60;
    uint64_t v10_1f54;
    uint64_t v10_208c;
    uint64_t v10_21c4;
    uint64_t v10_2208;
    uint64_t v10_540;
    uint64_t v10_5ac;
    uint64_t v10_698;
    uint64_t v10_908;
    uint64_t v10_938;
    uint64_t v10_944;
    uint64_t v10_960;
    uint64_t v10_968;
    uint64_t v10_974;
    uint64_t v10_e20;
    uint64_t v10_edc;
    uint64_t v10_ee8;
    uint64_t v10_f08;
    uint64_t v10_f2c;
    uint64_t v11_1208;
    uint64_t v11_121c;
    uint64_t v11_1228;
    uint64_t v11_1270;
    uint64_t v11_1288;
    uint64_t v11_1294;
    uint64_t v11_19ac;
    uint64_t v11_1b0;
    uint64_t v11_1b6c;
    uint64_t v11_1b78;
    uint64_t v11_1d0;
    uint64_t v11_1d90;
    uint64_t v11_1d9c;
    uint64_t v11_20bc;
    uint64_t v11_20e0;
    uint64_t v11_20fc;
    uint64_t v11_810;
    uint64_t v11_bd8;
    uint64_t v11_be4;
    uint64_t v11_ea0;
    uint64_t v11_eb4;
    uint64_t v12_110c;
    uint64_t v12_1124;
    uint64_t v12_11c8;
    uint64_t v12_11e8;
    uint64_t v12_124c;
    uint64_t v12_190c;
    uint64_t v12_1ac;
    uint64_t v12_1afc;
    uint64_t v12_1b08;
    uint64_t v12_1b84;
    uint64_t v12_1d28;
    uint64_t v12_1d34;
    uint64_t v12_1d70;
    uint64_t v12_1d7c;
    uint64_t v12_1f0;
    uint64_t v12_374;
    uint64_t v12_4c;
    uint64_t v12_7a0;
    uint64_t v12_7ac;
    uint64_t v12_7cc;
    uint64_t v12_7dc;
    uint64_t v12_7f4;
    uint64_t v12_828;
    uint64_t v12_c34;
    uint64_t v12_e4c;
    uint64_t v12_e58;
    uint64_t v12_e6c;
    uint64_t v12_e78;
    uint64_t v12_eac;
    uint64_t v13_1144;
    uint64_t v13_1b88;
    uint64_t v13_33c;
    uint64_t v13_350;
    uint64_t v13_388;
    uint64_t v13_83c;
    uint64_t v14_160;
    uint64_t v14_18c;
    uint64_t v15_164;
    uint64_t v15_18e4;
    uint64_t v15_18f0;
    uint64_t v15_1908;
    uint64_t v15_1924;
    uint64_t v15_194c;
    uint64_t v15_1958;
    uint64_t v15_1968;
    uint64_t v16_1ba0;
    uint64_t v16_754;
    uint64_t v17_18f4;
    uint64_t v17_1928;
    uint64_t v17_1b54;
    uint64_t v17_1b7c;
    uint64_t v17_1bb0;
    uint64_t v17_1bcc;
    uint64_t v17_1bec;
    uint64_t v17_1c1c;
    uint64_t v17_1c54;
    uint64_t v17_1c78;
    uint64_t v17_1c9c;
    uint64_t v17_1cc4;
    uint64_t v17_1ce8;
    uint64_t v17_1d08;
    uint64_t v17_1d38;
    uint64_t v17_1d58;
    uint64_t v17_1d80;
    uint64_t v17_1da0;
    uint64_t v17_9b4;
    uint64_t v17_9e0;
    uint64_t v17_a20;
    uint64_t v17_aa0;
    uint64_t v17_ad4;
    uint64_t v17_af4;
    uint64_t v17_b30;
    uint64_t v17_b68;
    uint64_t v17_bb8;
    uint64_t v17_bf4;
    uint64_t v1_1f04;
    uint64_t v1_4b4;
    uint64_t v22_1344;
    uint64_t v22_1420;
    uint64_t v22_40c;
    uint64_t v23_1694;
    uint64_t v23_17b4;
    uint64_t v24_b84;
    uint64_t v26_434;
    uint64_t v28_1f1c;
    uint64_t v2_16d0;
    uint64_t v8_103c;
    uint64_t v8_1058;
    uint64_t v8_1078;
    uint64_t v8_10a4;
    uint64_t v8_10e0;
    uint64_t v8_1280;
    uint64_t v8_12a4;
    uint64_t v8_12b0;
    uint64_t v8_12e4;
    uint64_t v8_12ec;
    uint64_t v8_12f4;
    uint64_t v8_1308;
    uint64_t v8_135c;
    uint64_t v8_1388;
    uint64_t v8_13b0;
    uint64_t v8_13d0;
    uint64_t v8_13e8;
    uint64_t v8_1404;
    uint64_t v8_1438;
    uint64_t v8_1464;
    uint64_t v8_148c;
    uint64_t v8_14b0;
    uint64_t v8_14d8;
    uint64_t v8_1584;
    uint64_t v8_15f0;
    uint64_t v8_16bc;
    uint64_t v8_1704;
    uint64_t v8_1730;
    uint64_t v8_1790;
    uint64_t v8_179c;
    uint64_t v8_17dc;
    uint64_t v8_17f4;
    uint64_t v8_1804;
    uint64_t v8_1818;
    uint64_t v8_183c;
    uint64_t v8_1848;
    uint64_t v8_1890;
    uint64_t v8_189c;
    uint64_t v8_18b8;
    uint64_t v8_1a50;
    uint64_t v8_1a7c;
    uint64_t v8_1b60;
    uint64_t v8_1bbc;
    uint64_t v8_1bc8;
    uint64_t v8_1bd8;
    uint64_t v8_1be8;
    uint64_t v8_1c0c;
    uint64_t v8_1c18;
    uint64_t v8_1c3c;
    uint64_t v8_1c4c;
    uint64_t v8_1c60;
    uint64_t v8_1c70;
    uint64_t v8_1ca4;
    uint64_t v8_1cd8;
    uint64_t v8_1ce4;
    uint64_t v8_1de0;
    uint64_t v8_1dec;
    uint64_t v8_1e4c;
    uint64_t v8_1fc;
    uint64_t v8_1ffc;
    uint64_t v8_3f0;
    uint64_t v8_528;
    uint64_t v8_59c;
    uint64_t v8_680;
    uint64_t v8_6f4;
    uint64_t v8_770;
    uint64_t v8_850;
    uint64_t v8_89c;
    uint64_t v8_9a4;
    uint64_t v8_9b0;
    uint64_t v8_9d0;
    uint64_t v8_9dc;
    uint64_t v8_a1c;
    uint64_t v8_a70;
    uint64_t v8_a9c;
    uint64_t v8_aa8;
    uint64_t v8_ab8;
    uint64_t v8_ad0;
    uint64_t v8_ae4;
    uint64_t v8_af0;
    uint64_t v8_b20;
    uint64_t v8_b2c;
    uint64_t v8_b40;
    uint64_t v8_b58;
    uint64_t v8_b64;
    uint64_t v8_ba8;
    uint64_t v8_bb4;
    uint64_t v8_bc0;
    uint64_t v8_d70;
    uint64_t v8_d90;
    uint64_t v8_df0;
    uint64_t v9_1194;
    uint64_t v9_11a0;
    uint64_t v9_12d0;
    uint64_t v9_15c0;
    uint64_t v9_15dc;
    uint64_t v9_1608;
    uint64_t v9_1644;
    uint64_t v9_1668;
    uint64_t v9_167c;
    uint64_t v9_175c;
    uint64_t v9_17f8;
    uint64_t v9_186c;
    uint64_t v9_1a0c;
    uint64_t v9_1ae4;
    uint64_t v9_1b38;
    uint64_t v9_1be4;
    uint64_t v9_1c48;
    uint64_t v9_1c6c;
    uint64_t v9_1c88;
    uint64_t v9_1c94;
    uint64_t v9_1cb4;
    uint64_t v9_1cc0;
    uint64_t v9_1cf8;
    uint64_t v9_1d04;
    uint64_t v9_1d10;
    uint64_t v9_1d40;
    uint64_t v9_1f38;
    uint64_t v9_1f58;
    uint64_t v9_1f6c;
    uint64_t v9_1f80;
    uint64_t v9_1f8c;
    uint64_t v9_1fa0;
    uint64_t v9_1fac;
    uint64_t v9_2174;
    uint64_t v9_3a0;
    uint64_t v9_44c;
    uint64_t v9_46c;
    uint64_t v9_498;
    uint64_t v9_4f4;
    uint64_t v9_500;
    uint64_t v9_50c;
    uint64_t v9_520;
    uint64_t v9_5b0;
    uint64_t v9_5dc;
    uint64_t v9_5f0;
    uint64_t v9_5fc;
    uint64_t v9_618;
    uint64_t v9_628;
    uint64_t v9_63c;
    uint64_t v9_648;
    uint64_t v9_654;
    uint64_t v9_734;
    uint64_t v9_740;
    uint64_t v9_878;
    uint64_t v9_8c8;
    uint64_t v9_948;
    uint64_t v9_b90;
    uint64_t v9_bc4;
    uint64_t v9_db0;
    uint64_t v9_ef4;
L_100d5f5f8:;
    *(uint64_t *)(frame + 0xad0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d5f640 */
    *(uint64_t *)(frame + 0xac8) = 0x101db4c08;  /* 0x100d5f658 */
    *(uint64_t *)(frame + 0xac4) = ((*(uint32_t *)(0x102081428)) == 0x0 ? 1 : 0);  /* 0x100d5f668 */
    *(uint64_t *)(frame + 0xab8) = 0x101d9f420;  /* 0x100d5f67c */
    *(uint64_t *)(frame + 0xab4) = 0x112c;  /* 0x100d5f684 */
    *(uint64_t *)(frame + 0xaa8) = 0x101db4c18;  /* 0x100d5f690 */
    *(uint64_t *)(frame + 0xa98) = 0x101d9f420;  /* 0x100d5f694 */
    *(uint64_t *)(frame + 0xa94) = 0x112f;  /* 0x100d5f69c */
    *(uint64_t *)(frame + 0xa88) = 0x101db4c28;  /* 0x100d5f6a8 */
    *(uint64_t *)(frame + 0xa78) = 0x101db4c38;  /* 0x100d5f6b4 */
    *(uint64_t *)(frame + 0xa68) = 0x101db4c48;  /* 0x100d5f6c0 */
    *(uint64_t *)(frame + 0xa58) = 0x101db4c58;  /* 0x100d5f6cc */
    *(uint64_t *)(frame + 0xa48) = 0x101d9f420;  /* 0x100d5f6d0 */
    *(uint64_t *)(frame + 0xa44) = 0x1133;  /* 0x100d5f6d8 */
    *(uint64_t *)(frame + 0xa38) = 0x101db4c68;  /* 0x100d5f6e4 */
    *(uint64_t *)(frame + 0xa28) = 0x101d9f420;  /* 0x100d5f6e8 */
    *(uint64_t *)(frame + 0xa24) = 0x1135;  /* 0x100d5f6f0 */
    *(uint64_t *)(frame + 0xa18) = 0x101db4c78;  /* 0x100d5f6fc */
    *(uint64_t *)(frame + 0xa08) = 0x101d9f420;  /* 0x100d5f700 */
    *(uint64_t *)(frame + 0xa04) = 0x1142;  /* 0x100d5f708 */
    *(uint64_t *)(frame + 0x9f8) = 0x101db4c88;  /* 0x100d5f714 */
    *(uint64_t *)(frame + 0x9e8) = 0x101db4c98;  /* 0x100d5f720 */
    *(uint64_t *)(frame + 0x9d8) = 0x101d9f420;  /* 0x100d5f724 */
    *(uint64_t *)(frame + 0x9d4) = 0x113b;  /* 0x100d5f72c */
    *(uint64_t *)(frame + 0x9c8) = 0x101db4ca8;  /* 0x100d5f738 */
    *(uint64_t *)(frame + 0x9b8) = 0x101db4cb8;  /* 0x100d5f744 */
    *(uint64_t *)(frame + 0x9a8) = 0x101db4cc8;  /* 0x100d5f750 */
    *(uint64_t *)(frame + 0x998) = 0x101d9f420;  /* 0x100d5f754 */
    *(uint64_t *)(frame + 0x994) = 0x1141;  /* 0x100d5f75c */
    *(uint64_t *)(frame + 0x988) = 0x101d9f420;  /* 0x100d5f760 */
    *(uint64_t *)(frame + 0x984) = 0x1142;  /* 0x100d5f764 */
    *(uint64_t *)(frame + 0x978) = 0x101db4cd8;  /* 0x100d5f770 */
    *(uint64_t *)(frame + 0x968) = 0x101db4ce8;  /* 0x100d5f77c */
    *(uint64_t *)(frame + 0x958) = 0x101db4cf8;  /* 0x100d5f788 */
    *(uint64_t *)(frame + 0x948) = 0x101d9f420;  /* 0x100d5f78c */
    *(uint64_t *)(frame + 0x944) = 0x1146;  /* 0x100d5f794 */
    *(uint64_t *)(frame + 0x938) = 0x101db4d08;  /* 0x100d5f7a0 */
    *(uint64_t *)(frame + 0x928) = 0x101d9f420;  /* 0x100d5f7a4 */
    *(uint64_t *)(frame + 0x924) = 0x1148;  /* 0x100d5f7ac */
    *(uint64_t *)(frame + 0x918) = 0x101d9f420;  /* 0x100d5f7b0 */
    *(uint64_t *)(frame + 0x914) = 0x1149;  /* 0x100d5f7b8 */
    *(uint64_t *)(frame + 0x908) = 0x101d9f420;  /* 0x100d5f7bc */
    *(uint64_t *)(frame + 0x904) = 0x114a;  /* 0x100d5f7c4 */
    *(uint64_t *)(frame + 0x8f8) = 0x101db4d18;  /* 0x100d5f7d0 */
    *(uint64_t *)(frame + 0x8e8) = 0x101d9f420;  /* 0x100d5f7d4 */
    *(uint64_t *)(frame + 0x8e4) = 0x114c;  /* 0x100d5f7dc */
    *(uint64_t *)(frame + 0x8d8) = 0x101db4d28;  /* 0x100d5f7e8 */
    *(uint64_t *)(frame + 0x8c8) = 0x101d9f420;  /* 0x100d5f7ec */
    *(uint64_t *)(frame + 0x8c4) = 0x114e;  /* 0x100d5f7f4 */
    *(uint64_t *)(frame + 0x8b8) = 0x101db4d38;  /* 0x100d5f800 */
    *(uint64_t *)(frame + 0x8a8) = 0x101d9f420;  /* 0x100d5f804 */
    *(uint64_t *)(frame + 0x8a4) = 0x1150;  /* 0x100d5f80c */
    *(uint64_t *)(frame + 0x898) = 0x101db4d48;  /* 0x100d5f818 */
    *(uint64_t *)(frame + 0x888) = 0x101d9f420;  /* 0x100d5f81c */
    *(uint64_t *)(frame + 0x884) = 0x1152;  /* 0x100d5f824 */
    *(uint64_t *)(frame + 0x878) = 0x101db4d58;  /* 0x100d5f830 */
    *(uint64_t *)(frame + 0x868) = 0x101db4d68;  /* 0x100d5f83c */
    *(uint64_t *)(frame + 0x858) = 0x101d9f420;  /* 0x100d5f840 */
    *(uint64_t *)(frame + 0x854) = 0x1155;  /* 0x100d5f848 */
    *(uint64_t *)(frame + 0x848) = 0x101d9f420;  /* 0x100d5f84c */
    *(uint64_t *)(frame + 0x844) = 0x1156;  /* 0x100d5f854 */
    *(uint64_t *)(frame + 0x838) = 0x101db4d78;  /* 0x100d5f860 */
    *(uint64_t *)(frame + 0x828) = 0x101db4d88;  /* 0x100d5f86c */
    *(uint64_t *)(frame + 0x818) = 0x101d9f420;  /* 0x100d5f870 */
    *(uint64_t *)(frame + 0x814) = 0x1164;  /* 0x100d5f878 */
    *(uint64_t *)(frame + 0x808) = 0x101db4d98;  /* 0x100d5f884 */
    *(uint64_t *)(frame + 0x7f8) = 0x101d9f420;  /* 0x100d5f888 */
    *(uint64_t *)(frame + 0x7f4) = 0x115b;  /* 0x100d5f890 */
    *(uint64_t *)(frame + 0x7e8) = 0x101db4da8;  /* 0x100d5f89c */
    *(uint64_t *)(frame + 0x7d8) = 0x101db4db8;  /* 0x100d5f8a8 */
    *(uint64_t *)(frame + 0x7c8) = 0x101db4dc8;  /* 0x100d5f8b4 */
    *(uint64_t *)(frame + 0x7b8) = 0x101d9f420;  /* 0x100d5f8b8 */
    *(uint64_t *)(frame + 0x7b4) = 0x1160;  /* 0x100d5f8c0 */
    *(uint64_t *)(frame + 0x7a8) = 0x101d9f420;  /* 0x100d5f8c4 */
    *(uint64_t *)(frame + 0x7a4) = 0x1161;  /* 0x100d5f8cc */
    *(uint64_t *)(frame + 0x798) = 0x101db4dd8;  /* 0x100d5f8d8 */
    *(uint64_t *)(frame + 0x788) = 0x101db4de8;  /* 0x100d5f8e4 */
    *(uint64_t *)(frame + 0x778) = 0x101d9f420;  /* 0x100d5f8e8 */
    *(uint64_t *)(frame + 0x774) = 0x1164;  /* 0x100d5f8f4 */
    *(uint64_t *)(frame + 0x768) = 0x101db4df8;  /* 0x100d5f8f8 */
    *(uint64_t *)(frame + 0x758) = 0x101db4e08;  /* 0x100d5f904 */
    *(uint64_t *)(frame + 0x748) = 0x101d9f420;  /* 0x100d5f908 */
    *(uint64_t *)(frame + 0x744) = 0x1167;  /* 0x100d5f910 */
    *(uint64_t *)(frame + 0x738) = 0x101db4e18;  /* 0x100d5f91c */
    *(uint64_t *)(frame + 0x728) = 0x101d9f420;  /* 0x100d5f920 */
    *(uint64_t *)(frame + 0x724) = 0x1169;  /* 0x100d5f928 */
    *(uint64_t *)(frame + 0x718) = 0x101d9f420;  /* 0x100d5f92c */
    *(uint64_t *)(frame + 0x714) = 0x116a;  /* 0x100d5f93c */
    *(uint64_t *)(frame + 0x708) = 0x101db4e28;  /* 0x100d5f940 */
    *(uint64_t *)(frame + 0x6f8) = 0x101d9f420;  /* 0x100d5f944 */
    *(uint64_t *)(frame + 0x6f4) = 0x116c;  /* 0x100d5f954 */
    *(uint64_t *)(frame + 0x6e8) = 0x101db4e38;  /* 0x100d5f958 */
    *(uint64_t *)(frame + 0x6d8) = 0x101d9f420;  /* 0x100d5f95c */
    *(uint64_t *)(frame + 0x6d4) = 0x116f;  /* 0x100d5f964 */
    *(uint64_t *)(frame + 0x6c8) = 0x101d9f420;  /* 0x100d5f968 */
    *(uint64_t *)(frame + 0x6c4) = 0x1185;  /* 0x100d5f970 */
    *(uint64_t *)(frame + 0x6b8) = 0x101db4e48;  /* 0x100d5f984 */
    *(uint64_t *)(frame + 0x6a8) = 0x101db4e58;  /* 0x100d5f988 */
    *(uint64_t *)(frame + 0x698) = 0x101db4e68;  /* 0x100d5f994 */
    *(uint64_t *)(frame + 0x688) = 0x101d9f420;  /* 0x100d5f998 */
    *(uint64_t *)(frame + 0x684) = 0x1174;  /* 0x100d5f9a0 */
    *(uint64_t *)(frame + 0x678) = 0x101db4e78;  /* 0x100d5f9ac */
    *(uint64_t *)(frame + 0x668) = 0x101d9f420;  /* 0x100d5f9b0 */
    *(uint64_t *)(frame + 0x664) = 0x1176;  /* 0x100d5f9b8 */
    *(uint64_t *)(frame + 0x658) = 0x101db4e88;  /* 0x100d5f9cc */
    *(uint64_t *)(frame + 0x648) = 0x101db4e98;  /* 0x100d5f9d0 */
    *(uint64_t *)(frame + 0x638) = 0x101d9f420;  /* 0x100d5f9d4 */
    *(uint64_t *)(frame + 0x634) = 0x117a;  /* 0x100d5f9e4 */
    *(uint64_t *)(frame + 0x628) = 0x101db4ea8;  /* 0x100d5f9e8 */
    *(uint64_t *)(frame + 0x618) = 0x101d9f420;  /* 0x100d5f9ec */
    *(uint64_t *)(frame + 0x614) = 0x117c;  /* 0x100d5f9fc */
    *(uint64_t *)(frame + 0x608) = 0x101db4eb8;  /* 0x100d5fa00 */
    *(uint64_t *)(frame + 0x5f8) = 0x101d9f420;  /* 0x100d5fa04 */
    *(uint64_t *)(frame + 0x5f4) = 0x117e;  /* 0x100d5fa14 */
    *(uint64_t *)(frame + 0x5e8) = 0x101db4ec8;  /* 0x100d5fa18 */
    *(uint64_t *)(frame + 0x5d8) = 0x101d9f420;  /* 0x100d5fa1c */
    *(uint64_t *)(frame + 0x5d4) = 0x1181;  /* 0x100d5fa24 */
    *(uint64_t *)(frame + 0x5c8) = 0x101d9f420;  /* 0x100d5fa28 */
    *(uint64_t *)(frame + 0x5c4) = 0x1181;  /* 0x100d5fa2c */
    *(uint64_t *)(frame + 0x5b8) = 0x101db4ed8;  /* 0x100d5fa38 */
    *(uint64_t *)(frame + 0x5a8) = 0x101db4ee8;  /* 0x100d5fa44 */
    *(uint64_t *)(frame + 0x598) = 0x101db4ef8;  /* 0x100d5fa50 */
    *(uint64_t *)(frame + 0x588) = 0x101db4f08;  /* 0x100d5fa5c */
    *(uint64_t *)(frame + 0x578) = 0x101d9f420;  /* 0x100d5fa60 */
    *(uint64_t *)(frame + 0x574) = 0x1187;  /* 0x100d5fa68 */
    *(uint64_t *)(frame + 0x568) = 0x101db4f18;  /* 0x100d5fa74 */
    *(uint64_t *)(frame + 0x558) = 0x101d9f420;  /* 0x100d5fa78 */
    *(uint64_t *)(frame + 0x554) = 0x119a;  /* 0x100d5fa80 */
    *(uint64_t *)(frame + 0x548) = 0x101db4f28;  /* 0x100d5fa8c */
    *(uint64_t *)(frame + 0x538) = 0x101db4f38;  /* 0x100d5fa98 */
    *(uint64_t *)(frame + 0x528) = 0x101db4f48;  /* 0x100d5faa4 */
    *(uint64_t *)(frame + 0x518) = 0x101db4f58;  /* 0x100d5fab0 */
    *(uint64_t *)(frame + 0x508) = 0x101d9f420;  /* 0x100d5fab4 */
    *(uint64_t *)(frame + 0x504) = 0x118f;  /* 0x100d5fabc */
    *(uint64_t *)(frame + 0x4f8) = 0x101db4f68;  /* 0x100d5fac8 */
    *(uint64_t *)(frame + 0x4e8) = 0x101db4f78;  /* 0x100d5fad4 */
    *(uint64_t *)(frame + 0x4d8) = 0x101db4f88;  /* 0x100d5fae0 */
    *(uint64_t *)(frame + 0x4c8) = 0x101d9f420;  /* 0x100d5fae4 */
    *(uint64_t *)(frame + 0x4c4) = 0x1193;  /* 0x100d5faec */
    *(uint64_t *)(frame + 0x4b8) = 0x101db4f98;  /* 0x100d5faf8 */
    *(uint64_t *)(frame + 0x4a8) = 0x101db4fa8;  /* 0x100d5fb04 */
    *(uint64_t *)(frame + 0x498) = 0x101db4fb8;  /* 0x100d5fb10 */
    *(uint64_t *)(frame + 0x488) = 0x101d9f420;  /* 0x100d5fb14 */
    *(uint64_t *)(frame + 0x484) = 0x119a;  /* 0x100d5fb18 */
    *(uint64_t *)(frame + 0x478) = 0x101db4fc8;  /* 0x100d5fb24 */
    *(uint64_t *)(frame + 0x468) = 0x101d9f420;  /* 0x100d5fb28 */
    *(uint64_t *)(frame + 0x464) = 0x119a;  /* 0x100d5fb34 */
    *(uint64_t *)(frame + 0x458) = 0x101db4fd8;  /* 0x100d5fb38 */
    *(uint64_t *)(frame + 0x448) = 0x101d9f420;  /* 0x100d5fb3c */
    *(uint64_t *)(frame + 0x444) = 0x119c;  /* 0x100d5fb4c */
    *(uint64_t *)(frame + 0x438) = 0x101db4fe8;  /* 0x100d5fb50 */
    *(uint64_t *)(frame + 0x428) = 0x101d9f420;  /* 0x100d5fb54 */
    *(uint64_t *)(frame + 0x424) = 0x119f;  /* 0x100d5fb5c */
    *(uint64_t *)(frame + 0x418) = 0x101d9f420;  /* 0x100d5fb60 */
    *(uint64_t *)(frame + 0x414) = 0x119f;  /* 0x100d5fb64 */
    *(uint64_t *)(frame + 0x408) = 0x101db4ff8;  /* 0x100d5fb70 */
    *(uint64_t *)(frame + 0x3f8) = 0x101db5008;  /* 0x100d5fb7c */
    *(uint64_t *)(frame + 0x3e8) = 0x101d9f420;  /* 0x100d5fb80 */
    *(uint64_t *)(frame + 0x3e4) = 0x11a2;  /* 0x100d5fb88 */
    *(uint64_t *)(frame + 0x3d8) = 0x101db5018;  /* 0x100d5fb94 */
    *(uint64_t *)(frame + 0x3c8) = 0x101db5028;  /* 0x100d5fba0 */
    *(uint64_t *)(frame + 0x3b8) = 0x101db5038;  /* 0x100d5fbac */
    *(uint64_t *)(frame + 0x3a8) = 0x101d9f420;  /* 0x100d5fbb0 */
    *(uint64_t *)(frame + 0x3a4) = 0x11a8;  /* 0x100d5fbb8 */
    *(uint64_t *)(frame + 0x398) = 0x101db5048;  /* 0x100d5fbc4 */
    *(uint64_t *)(frame + 0x388) = 0x101d9f420;  /* 0x100d5fbc8 */
    *(uint64_t *)(frame + 0x384) = 0x11af;  /* 0x100d5fbd0 */
    *(uint64_t *)(frame + 0x378) = 0x101db5058;  /* 0x100d5fbdc */
    *(uint64_t *)(frame + 0x368) = 0x101db5068;  /* 0x100d5fbe8 */
    *(uint64_t *)(frame + 0x358) = 0x101d9f420;  /* 0x100d5fbec */
    *(uint64_t *)(frame + 0x354) = 0x11ad;  /* 0x100d5fbf4 */
    *(uint64_t *)(frame + 0x348) = 0x101d9f420;  /* 0x100d5fbf8 */
    *(uint64_t *)(frame + 0x344) = 0x11ae;  /* 0x100d5fc00 */
    *(uint64_t *)(frame + 0x338) = 0x101db5078;  /* 0x100d5fc0c */
    *(uint64_t *)(frame + 0x328) = 0x101db5088;  /* 0x100d5fc18 */
    *(uint64_t *)(frame + 0x318) = 0x101d9f420;  /* 0x100d5fc1c */
    *(uint64_t *)(frame + 0x314) = 0x11b1;  /* 0x100d5fc24 */
    *(uint64_t *)(frame + 0x308) = 0x101db5098;  /* 0x100d5fc30 */
    *(uint64_t *)(frame + 0x2f8) = 0x101d9f420;  /* 0x100d5fc34 */
    *(uint64_t *)(frame + 0x2f4) = 0x11b4;  /* 0x100d5fc3c */
    *(uint64_t *)(frame + 0x2e8) = 0x101db50a8;  /* 0x100d5fc48 */
    *(uint64_t *)(frame + 0x2d8) = 0x101db50b8;  /* 0x100d5fc54 */
    *(uint64_t *)(frame + 0x2c8) = 0x101db50c8;  /* 0x100d5fc60 */
    *(uint64_t *)(frame + 0x2b8) = 0x101d9f420;  /* 0x100d5fc64 */
    *(uint64_t *)(frame + 0x2b4) = 0x11b8;  /* 0x100d5fc6c */
    *(uint64_t *)(frame + 0x2a8) = 0x101db50d8;  /* 0x100d5fc78 */
    *(uint64_t *)(frame + 0x298) = 0x101db50e8;  /* 0x100d5fc84 */
    *(uint64_t *)(frame + 0x288) = 0x101d9f420;  /* 0x100d5fc88 */
    *(uint64_t *)(frame + 0x284) = 0x11bb;  /* 0x100d5fc90 */
    *(uint64_t *)(frame + 0x278) = 0x101db50f8;  /* 0x100d5fc9c */
    *(uint64_t *)(frame + 0x268) = 0x101db5108;  /* 0x100d5fca8 */
    *(uint64_t *)(frame + 0x258) = 0x101d9f420;  /* 0x100d5fcac */
    *(uint64_t *)(frame + 0x254) = 0x11be;  /* 0x100d5fcb4 */
    *(uint64_t *)(frame + 0x248) = 0x101db5118;  /* 0x100d5fcc0 */
    *(uint64_t *)(frame + 0x238) = 0x101db5128;  /* 0x100d5fccc */
    *(uint64_t *)(frame + 0x228) = 0x101d9f420;  /* 0x100d5fcd0 */
    *(uint64_t *)(frame + 0x224) = 0x11c2;  /* 0x100d5fcd8 */
    *(uint64_t *)(frame + 0x218) = 0x101db5138;  /* 0x100d5fce4 */
    *(uint64_t *)(frame + 0x208) = 0x101db5148;  /* 0x100d5fcf0 */
    *(uint64_t *)(frame + 0x1f8) = 0x101db5158;  /* 0x100d5fcfc */
    *(uint64_t *)(frame + 0x1e8) = 0x101db5168;  /* 0x100d5fd08 */
    *(uint64_t *)(frame + 0x1d8) = 0x101db5178;  /* 0x100d5fd14 */
    *(uint64_t *)(frame + 0x1c8) = 0x101d9f420;  /* 0x100d5fd18 */
    *(uint64_t *)(frame + 0x1c4) = 0x11ca;  /* 0x100d5fd20 */
    *(uint64_t *)(frame + 0x1b8) = 0x101db5188;  /* 0x100d5fd2c */
    *(uint64_t *)(frame + 0x1a8) = 0x101d9f420;  /* 0x100d5fd30 */
    *(uint64_t *)(frame + 0x1a4) = 0x11ca;  /* 0x100d5fd34 */
    *(uint64_t *)(frame + 0x198) = 0x101d9f420;  /* 0x100d5fd38 */
    *(uint64_t *)(frame + 0x194) = 0x11d1;  /* 0x100d5fd40 */
    *(uint64_t *)(frame + 0x188) = 0x101db5198;  /* 0x100d5fd4c */
    *(uint64_t *)(frame + 0x178) = 0x101db51a8;  /* 0x100d5fd58 */
    *(uint64_t *)(frame + 0x168) = 0x101db51b8;  /* 0x100d5fd64 */
    *(uint64_t *)(frame + 0x158) = 0x101db51c8;  /* 0x100d5fd70 */
    *(uint64_t *)(frame + 0x148) = 0x101d9f420;  /* 0x100d5fd74 */
    *(uint64_t *)(frame + 0x144) = 0x11d0;  /* 0x100d5fd7c */
    *(uint64_t *)(frame + 0x138) = 0x101d9f420;  /* 0x100d5fd80 */
    *(uint64_t *)(frame + 0x134) = 0x11d1;  /* 0x100d5fd8c */
    *(uint64_t *)(frame + 0x128) = 0x101db51d8;  /* 0x100d5fd90 */
    *(uint64_t *)(frame + 0x118) = 0x101db51e8;  /* 0x100d5fda4 */
    *(uint64_t *)(frame + 0x108) = 0x101db51f8;  /* 0x100d5fda8 */
    *(uint64_t *)(frame + 0xf8) = 0x101db5208;  /* 0x100d5fdb4 */
    *(uint64_t *)(frame + 0xe8) = 0x101d9f420;  /* 0x100d5fdb8 */
    *(uint64_t *)(frame + 0xe4) = 0x11d8;  /* 0x100d5fdc0 */
    *(uint64_t *)(frame + 0xd8) = 0x101db5218;  /* 0x100d5fdcc */
    *(uint64_t *)(frame + 0xc8) = 0x101d9f420;  /* 0x100d5fdd0 */
    *(uint64_t *)(frame + 0xc4) = 0x11d8;  /* 0x100d5fdd4 */
    *(uint64_t *)(frame + 0xb8) = 0x101d9f420;  /* 0x100d5fdd8 */
    *(uint64_t *)(frame + 0xb4) = 0x11da;  /* 0x100d5fde0 */
    *(uint64_t *)(frame + 0xa8) = 0x101d9f420;  /* 0x100d5fde4 */
    *(uint64_t *)(frame + 0xa4) = 0x11da;  /* 0x100d5fde8 */
    if (((*(uint32_t *)(0x102081428)) == 0x0 ) goto L_100d5fdf4;  /* 0x100d5fdf0 */
    goto L_100d5ff54;  /* 0x100d5fdf0 */
    *(uint8_t *)(0x101d958aa) = 0xffffff23;  /* 0x100d5fe0c */
    *(uint8_t *)(0x101d958aa + 0x1) = 0xcc | (0x31 & ~ 0xed);  /* 0x100d5fe2c */
    *(uint8_t *)(0x101d958aa + 0x2) = 0x3f;  /* 0x100d5fe44 */
    *(uint8_t *)(0x101d958aa + 0x3) = (0x54 | ~ 0xab) & 0xab;  /* 0x100d5fe60 */
    *(uint8_t *)(0x101d958b2) = 0x23;  /* 0x100d5fe80 */
    *(uint8_t *)(0x101d958b2 + 0x1) = 0x23;  /* 0x100d5fe8c */
    *(uint8_t *)(0x101d958b2 + 0x2) = 0x3c;  /* 0x100d5fe9c */
    *(uint8_t *)(0x101d958b2 + 0x3) = 0x0;  /* 0x100d5feac */
    *(uint8_t *)(0x101d958a2) = (0x4f & ~ 0x6c) | 0x20;  /* 0x100d5fed8 */
    *(uint8_t *)(0x101d958a2 + 0x1) = 0x23;  /* 0x100d5fee8 */
    *(uint8_t *)(0x101d958a2 + 0x2) = 0xffffff76;  /* 0x100d5fef4 */
    *(uint8_t *)(0x101d958a2 + 0x3) = 0xffffff00;  /* 0x100d5ff00 */
    *(uint8_t *)(0x101d9589a) = 0x4f;  /* 0x100d5ff28 */
    *(uint8_t *)(0x101d9589a + 0x1) = 0x2f;  /* 0x100d5ff34 */
    *(uint8_t *)(0x101d9589a + 0x2) = 0x41;  /* 0x100d5ff44 */
    *(uint8_t *)(0x101d9589a + 0x3) = 0x0;  /* 0x100d5ff50 */
    *(uint64_t *)(0x102081428) = 0x1;  /* 0x100d5ff58 */
    *(uint64_t *)(frame + 0x60) = (frame + 0x20) - 0x10 - 0x10;  /* 0x100d5ff70 */
    *(uint64_t *)(frame + 0x88) = (frame + 0x20) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d5ff84 */
    *(uint64_t *)(frame + 0x98) = (frame + 0x0) - 0x10;  /* 0x100d5ff9c */
    *(uint64_t *)(frame + 0x68) = (frame + 0x0) - 0x10 - 0x10;  /* 0x100d5ffa8 */
    *(uint8_t *)(a0 + 0x4b) = 0;  /* 0x100d5ffc8 */
    *(uint64_t *)(frame + 0x90) = a0;  /* 0x100d5ffd8 */
    /* 0x100d5ffdc: fsub s14, s1, s0 */
    *(uint64_t *)(a0 + 0x10) = *(uint32_t *)(a0 + 0x8);  /* 0x100d5ffe0 */
    /* 0x100d5ffe4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x8);  /* 0x100d5ffe8 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(a0 + 0x8);  /* 0x100d5ffe8 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(a0 + 0x8);  /* 0x100d5ffec */
    *(uint64_t *)(frame + 0xaa4) = ((*(uint32_t *)(a0 + -0x2c)) > (*(uint32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100d5fffc */
    *(uint64_t *)(frame + 0x48) = frame + 0x20;  /* 0x100d60010 */
    *(uint64_t *)(frame + 0x50) = (frame + 0x20) - 0x10;  /* 0x100d60010 */
    if (((*(uint32_t *)(a0 + -0x2c)) > (*(uint32_t *)(a0 + 0x8)) ) goto L_100d6001c;  /* 0x100d60018 */
    goto L_100d612a0;  /* 0x100d60018 */
    *(uint64_t *)(frame + 0xa74) = ((*(uint32_t *)((0 madd (*(uint32_t *)(a0 + 0x8))) + 0x8)) < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x100d60044 */
    uint64_t v12_4c = dispatch_table_101db4c38[((*(uint32_t *)((0 madd (*(uint32_t *)(a0 + 0x8))) + 0x8)) < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0)];  /* 0x100d6004c */
    goto *(v12_4c);  /* unresolved indirect jump */  /* 0x100d60054 */
    *(uint64_t *)((frame + 0x20) - 0x10 - 0x10 - 0x10 + 0x118) = *(uint64_t *)(frame + 0x38);  /* 0x100d6005c */
    /* 0x100d60060: fmov s0, #1.00000000 */
    /* 0x100d60064: fadd s0, s15, s0 */
    /* 0x100d60070: fsub s0, s1, s0 */
    *(uint64_t *)(a0) = *(uint32_t *)(a0);  /* 0x100d60074 */
    *(uint64_t *)(frame + 0x474) = ((a0 | (*(uint32_t *)(a0))) == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d6008c */
    /* 0x100d6009c: fmov s10, s11 */
    if (((a0 | (*(uint32_t *)(a0))) == (*(uint32_t *)(a0)) ) goto L_100d600ac;  /* 0x100d600a8 */
    goto L_100d60adc;  /* 0x100d600a8 */
    *(uint64_t *)(a0 + 0x20) = *(uint32_t *)(v12_4c);  /* 0x100d600ac */
    /* 0x100d600b0: fcmp s10, s14 */
    /* 0x100d600b4: ccmp w26, #0, #0, gt */
    *(uint64_t *)(frame + 0x454) = ((a0 | (*(uint32_t *)(a0))) != (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d600bc */
    if (((a0 | (*(uint32_t *)(a0))) != (*(uint32_t *)(a0)) ) goto L_100d60afc;  /* 0x100d600cc */
    goto L_100d609e8;  /* 0x100d600cc */
    /* 0x100d600d4: ccmp w10, w22, #4, ge */
    *(uint64_t *)(frame + 0x9c4) = ((*(uint32_t *)(a0 + 0x8)) <= (frame + 0x20) - 0x10 - 0x10 ? 1 : 0);  /* 0x100d600dc */
    if (((*(uint32_t *)(a0 + 0x8)) <= (frame + 0x20) - 0x10 - 0x10 ) goto L_100d611ac;  /* 0x100d600ec */
    goto L_100d600f0;  /* 0x100d600ec */
    /* 0x100d600f8: umaddl x13, w12, w10, x9 */
    *(uint16_t *)(0x101db4c38 + 0x26) = *(uint32_t *)(a0 + 0x8);  /* 0x100d600fc */
    *(uint64_t *)(frame + 0x9b4) = ((*(uint32_t *)(a0 + 0x8)) == (frame + 0x20) - 0x10 - 0x10 ? 1 : 0);  /* 0x100d6012c */
    if (((*(uint32_t *)(a0 + 0x8)) == (frame + 0x20) - 0x10 - 0x10 ) goto L_100d601e8;  /* 0x100d6013c */
    goto L_100d60140;  /* 0x100d6013c */
    *(uint64_t *)(frame + 0x9a4) = ((*(uint32_t *)(a0 + 0x8)) < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100d60148 */
    if (((*(uint32_t *)(a0 + 0x8)) < (*(uint32_t *)(a0 + 0x8)) ) goto L_100d6021c;  /* 0x100d60158 */
    goto L_100d6015c;  /* 0x100d60158 */
    uint64_t v14_160 = ((0x8008b239 | (frame + 0x20) - 0x10 - 0x10) ands (0x8008b239 ^ (frame + 0x20) - 0x10 - 0x10) != (frame + 0x20) - 0x10 - 0x10 ? 1 : 0);  /* 0x100d60160 */
    uint64_t v15_164 = ((0x8008b239 | (frame + 0x20) - 0x10 - 0x10) ands (0x8008b239 ^ (frame + 0x20) - 0x10 - 0x10) == (frame + 0x20) - 0x10 - 0x10 ? 1 : 0);  /* 0x100d60164 */
    uint64_t v14_18c = ((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) != (frame + 0x20) - 0x10 - 0x10 ? 0 : v14_160) & (v15_164 csinc 0) | (v15_164 csinc 0) ^ (frame + 0x20) - 0x10 - 0x10;  /* 0x100d6018c */
    /* 0x100d601a0: ccmp w13, w12, #0, ne */
    uint64_t v12_1ac = ((0x8008b239 & (frame + 0x20) - 0x10 - 0x10) != (frame + 0x20) - 0x10 - 0x10 ? 1 : 0) ^ (frame + 0x20) - 0x10 - 0x10 | (*(uint32_t *)(a0 + 0x8));  /* 0x100d601ac */
    uint64_t v11_1b0 = (0x8008b239 != (frame + 0x20) - 0x10 - 0x10 ? 0 : (frame + 0x20) - 0x10 - 0x10 cinc (frame + 0x20) - 0x10 - 0x10) << (frame + 0x20) - 0x10 - 0x10;  /* 0x100d601b0 */
    *(uint64_t *)(frame + 0x0) = (*(uint32_t *)((frame + 0x0) + v11_1b0)) + (frame + 0x20) - 0x10 - 0x10;  /* 0x100d601c0 */
    uint64_t v11_1d0 = ((dispatch_table_101db4fd8[((a0 | (*(uint32_t *)(a0))) != (*(uint32_t *)(a0)) ? 1 : 0)]) + (frame + 0x20) - 0x10 - 0x10 < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100d601d0 */
    *(uint64_t *)(frame + 0x974) = v11_1d0;  /* 0x100d601d4 */
    goto *(dispatch_101db4cd8[v11_1d0]);  /* table 101db4cd8, 64 entries; first: 0x100d612a0, 0x100d610ec, 0x100d612dc, 0x100d615f8, 0x100d61614, 0x100d617a8 ... */  /* 0x100d601e4 */
    uint64_t v12_1f0 = (*(uint32_t *)((frame + 0x0) + dispatch_table_101db4cd8[v11_1d0] << (frame + 0x20) - 0x10 - 0x10)) + (frame + 0x20) - 0x10 - 0x10;  /* 0x100d601f0 */
    *(uint64_t *)(frame + 0x0) = v12_1f0;  /* 0x100d601f4 */
    uint64_t v8_1fc = (dispatch_table_101db4fd8[((a0 | (*(uint32_t *)(a0))) != (*(uint32_t *)(a0)) ? 1 : 0)]) + (frame + 0x20) - 0x10 - 0x10 + (frame + 0x20) - 0x10 - 0x10;  /* 0x100d601fc */
    *(uint64_t *)(frame + 0x974) = (v8_1fc < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100d60208 */
    if ((v8_1fc < (*(uint32_t *)(a0 + 0x8)) ) goto L_100d610ec;  /* 0x100d60218 */
    goto L_100d612a0;  /* 0x100d60218 */
    uint64_t t_21c = sub_101812470((frame + 0x20) - 0x10, frame + 0x20, a2, a3, a4, a5);  /* 0x100d6021c */
    uint64_t t_22c = sub_100da18f8(a0, v12_1ac | v14_18c, (frame + 0x20) - 0x10 - 0x10, a3, a4, a5);  /* 0x100d6022c */
    *(uint64_t *)(frame + 0x174) = t_22c;  /* 0x100d60230 */
    goto *(dispatch_101db51a8[t_22c]);  /* table 101db51a8, 64 entries; first: 0x100d61da8, 0x100d60244, 0x100d61da8, 0x100d60264, 0x100d60304, 0x100d602ac ... */  /* 0x100d60240 */
    /* ldr x0, [x27 + 0x1460] (untracked base) */
    uint64_t t_24c = sub_100d9e86c(x0, (frame + 0x20) - 0x10 - 0x10, (frame + 0x20) - 0x10 - 0x10, a3, a4, a5);  /* 0x100d6024c */
    *(uint64_t *)(frame + 0x164) = t_24c;  /* 0x100d60250 */
    goto *(dispatch_101db51b8[t_24c]);  /* table 101db51b8, 64 entries; first: 0x100d61da8, 0x100d60264, 0x100d60304, 0x100d602ac, 0x100d60f3c, 0x100d61df8 ... */  /* 0x100d60260 */
    /* ldrb w8, [x27 + 0xb6a] (untracked base) */
    /* ldr s8, [x270] (untracked base) */
    uint64_t t_28c = sub_100dec4fc(x0 cinc x0, *(uint32_t *)(a0 + 0x1c), (frame + 0x20) - 0x10 - 0x10, a3, a4, a5);  /* 0x100d6028c */
    /* 0x100d60290: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x154) = (x0 == (frame + 0x20) - 0x10 - 0x10 ? 0 : t_28c);  /* 0x100d60298 */
    goto *(dispatch_101db51c8[(x0 == (frame + 0x20) - 0x10 - 0x10 ? 0 : t_28c)]);  /* table 101db51c8, 64 entries; first: 0x100d60304, 0x100d602ac, 0x100d60f3c, 0x100d61df8, 0x100d61e5c, 0x100d61ee8 ... */  /* 0x100d602a8 */
    /* 0x100d602b4: fsub s0, s0, s1 */
    /* 0x100d602bc: fsub s1, s0, s1 */
    /* 0x100d602c4: fsub s1, s1, s2 */
    /* 0x100d602c8: fsub s1, s1, s9 */
    /* 0x100d602cc: fmul s1, s8, s1 */
    /* 0x100d602d0: fmov s2, #-3.00000000 */
    /* 0x100d602d4: fdiv s1, s1, s2 */
    *(uint64_t *)(a0 + 0x60) = 0;  /* 0x100d602d8 */
    /* 0x100d602e0: fadd s1, s2, s1 */
    /* 0x100d602e8: fsub s0, s2, s0 */
    /* 0x100d602ec: fcmp s0, s1 */
    /* 0x100d602f0: fcsel s0, s1, s0, gt */
    /* 0x100d602f4: fcmp s0, #0.0 */
    /* 0x100d602f8: movi d1, #0000000000000000 */
    /* 0x100d602fc: fcsel s0, s0, s1, ge */
    *(uint64_t *)(a0 + 0x5c) = *(uint32_t *)(a0 + 0x50);  /* 0x100d60300 */
    uint64_t t_310 = sub_100dedc38(x0 cinc x0, *(uint32_t *)(a0 + 0x1c), *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d60310 */
    goto L_100d61da8;  /* 0x100d60314 */
L_100d60318:;
    /* 0x100d6031c: umaddl x12, w12, w13, x10 */
    *(uint64_t *)(frame + 0x4a4) = ((0x8008b239 | (*(uint32_t *)(a0 + 0x50))) == (0x8008b239 ^ (*(uint32_t *)(a0 + 0x50))) ? 1 : 0);  /* 0x100d60334 */
    uint64_t v13_33c = dispatch_table_101db4fa8[((0x8008b239 | (*(uint32_t *)(a0 + 0x50))) == (0x8008b239 ^ (*(uint32_t *)(a0 + 0x50))) ? 1 : 0)];  /* 0x100d6033c */
    goto *(v13_33c);  /* unresolved indirect jump */  /* 0x100d60344 */
    uint64_t v13_350 = ((dispatch_table_101db4cd8[(v8_1fc < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0)]) + 0x101db51c8 < (dispatch_table_101db51c8[(x0 == (frame + 0x20) - 0x10 - 0x10 ? 0 : t_28c)]) ? 1 : 0);  /* 0x100d60350 */
    *(uint64_t *)(frame + 0x494) = v13_350;  /* 0x100d60354 */
    goto *(dispatch_101db4fb8[v13_350]);  /* table 101db4fb8, 64 entries; first: 0x100d60058, 0x100d60368, 0x100d60adc, 0x100d600ac, 0x100d609e8, 0x100d60afc ... */  /* 0x100d60364 */
    uint64_t v12_374 = ((v12_1ac | v14_18c) + (v12_1ac | v14_18c + 0x101db51c8) < (dispatch_table_101db51c8[(x0 == (frame + 0x20) - 0x10 - 0x10 ? 0 : t_28c)]) ? (v12_1ac | v14_18c) + (v12_1ac | v14_18c + 0x101db51c8) : v12_1ac | v14_18c + 0x101db51c8);  /* 0x100d60374 */
    *(uint64_t *)(frame + 0x4b4) = (v12_374 < (dispatch_table_101db51c8[(x0 == (frame + 0x20) - 0x10 - 0x10 ? 0 : t_28c)]) ? 1 : 0);  /* 0x100d60380 */
    uint64_t v13_388 = dispatch_table_101db4f98[(v12_374 < (dispatch_table_101db51c8[(x0 == (frame + 0x20) - 0x10 - 0x10 ? 0 : t_28c)]) ? 1 : 0)];  /* 0x100d60388 */
    goto *(v13_388);  /* unresolved indirect jump */  /* 0x100d60390 */
    uint64_t t_394 = sub_101813e88(t_310, *(uint32_t *)(a0 + 0x1c), *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d60394 */
    uint64_t v9_3a0 = ((frame + 0x20) - 0x10 - 0x10 - 0x10 + (*(uint32_t *)(a0 + 0x50)) < (dispatch_table_101db51c8[(x0 == (frame + 0x20) - 0x10 - 0x10 ? 0 : t_28c)]) ? 1 : 0);  /* 0x100d603a0 */
    *(uint64_t *)(frame + 0x794) = v9_3a0;  /* 0x100d603a4 */
    goto *(dispatch_101db4dd8[v9_3a0]);  /* table 101db4dd8, 64 entries; first: 0x100d61fb8, 0x100d61f44, 0x100d61ab0, 0x100d6084c, 0x100d60884, 0x100d615cc ... */  /* 0x100d603b4 */
    uint64_t t_3b8 = sub_101814f1c(t_394, *(uint32_t *)(a0 + 0x1c), *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d603b8 */
    *(uint64_t *)(frame + 0x6a4) = (v12_374 == (*(uint32_t *)(a0 + 0x50)) ? 1 : 0);  /* 0x100d603c4 */
    if ((v12_374 == (*(uint32_t *)(a0 + 0x50)) ) goto L_100d605a8;  /* 0x100d603d4 */
    goto L_100d603d8;  /* 0x100d603d4 */
    *(uint64_t *)(frame + 0x694) = ((*(uint32_t *)(v12_374 + 0xc)) < (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0xc)) ? 1 : 0);  /* 0x100d603e8 */
    uint64_t v8_3f0 = dispatch_table_101db4e68[((*(uint32_t *)(v12_374 + 0xc)) < (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0xc)) ? 1 : 0)];  /* 0x100d603f0 */
    goto *(v8_3f0);  /* unresolved indirect jump */  /* 0x100d603f8 */
    uint64_t v22_40c = ((*(uint32_t *)(0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0) | (x0 cinc x0);  /* 0x100d6040c */
    *(uint64_t *)(frame + 0x674) = ((*(uint32_t *)(v12_4c)) == (*(uint32_t *)(a0 + 0x50)) ? 1 : 0);  /* 0x100d60418 */
    if (((*(uint32_t *)(v12_4c)) == (*(uint32_t *)(a0 + 0x50)) ) goto L_100d6042c;  /* 0x100d60428 */
    goto L_100d605e8;  /* 0x100d60428 */
    /* ldr w9, [x27 + 0x2174] (untracked base) */
    uint64_t v26_434 = (x0 == (*(uint32_t *)(0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4)) ? *(uint32_t *)(0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) : 0);  /* 0x100d60434 */
    *(uint64_t *)(frame + 0x654) = ((*(int32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x20)) == (*(uint32_t *)(a0 + 0x50)) ? 1 : 0);  /* 0x100d60444 */
    uint64_t v9_44c = dispatch_table_101db4e88[((*(int32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x20)) == (*(uint32_t *)(a0 + 0x50)) ? 1 : 0)];  /* 0x100d6044c */
    goto *(v9_44c);  /* unresolved indirect jump */  /* 0x100d60454 */
    *(uint64_t *)(frame + 0x644) = ((*(int32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x20)) < (*(uint32_t *)(a0 + 0xa0)) ? 1 : 0);  /* 0x100d60464 */
    uint64_t v9_46c = dispatch_table_101db4e98[((*(int32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x20)) < (*(uint32_t *)(a0 + 0xa0)) ? 1 : 0)];  /* 0x100d6046c */
    goto *(v9_46c);  /* unresolved indirect jump */  /* 0x100d60474 */
    /* 0x100d60484: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x624) = ((*(int32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x20)) < (*(uint32_t *)(a0 + 0xa0)) ? 1 : 0);  /* 0x100d60490 */
    uint64_t v9_498 = dispatch_table_101db4ea8[((*(int32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x20)) < (*(uint32_t *)(a0 + 0xa0)) ? 1 : 0)];  /* 0x100d60498 */
    goto *(v9_498);  /* unresolved indirect jump */  /* 0x100d604a0 */
    uint64_t v1_4b4 = ((*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x4)) & 0x100000 != (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c)) ? 1 : 0);  /* 0x100d604b4 */
    uint64_t t_4cc = sub_100d66228((*(uint64_t *)(a0 + 0xa8)) + (*(int32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x20)), v1_4b4, *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d604cc */
    *(uint64_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x18) = *(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c);  /* 0x100d604ec */
    uint64_t v9_4f4 = (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x4)) | (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c));  /* 0x100d604f4 */
    uint64_t v9_500 = ((*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x4)) + v9_4f4 == (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c)) ? 1 : 0);  /* 0x100d60500 */
    *(uint64_t *)(frame + 0x604) = v9_500;  /* 0x100d60504 */
    uint64_t v9_50c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x4e0)) + v9_500);  /* 0x100d6050c */
    goto *(v9_50c);  /* unresolved indirect jump */  /* 0x100d60514 */
    uint64_t v9_520 = (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c)) cinc (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c));  /* 0x100d60520 */
    uint64_t v8_528 = ((*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x4)) == (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c)) ? v9_520 : 0);  /* 0x100d60528 */
    *(uint64_t *)(frame + 0x5e4) = (v8_528 == 0x101db4f98 ? 1 : 0);  /* 0x100d60538 */
    uint64_t v10_540 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x4c0)) + (v8_528 == 0x101db4f98 ? 1 : 0));  /* 0x100d60540 */
    goto *(v10_540);  /* unresolved indirect jump */  /* 0x100d6054c */
    /* 0x100d60554: fadd s2, s0, s1 */
    /* 0x100d6055c: fadd s2, s3, s2 */
    /* 0x100d60560: fcmp s0, s8 */
    /* 0x100d60564: fcsel s3, s0, s8, mi */
    /* 0x100d60568: fadd s1, s3, s1 */
    /* 0x100d6056c: fadd s1, s4, s1 */
    *(uint64_t *)((frame + 0x0) + v8_528 + 0x4) = *(uint32_t *)((frame + 0x0) + v8_528 + 0x4);  /* 0x100d60578 */
    *(uint64_t *)((frame + 0x0) + v8_528 + 0xc) = *(uint32_t *)((frame + 0x0) + v8_528 + 0x4);  /* 0x100d60578 */
    *(uint64_t *)((frame + 0x0) - 0x10 + v8_528) = (*(uint32_t *)((frame + 0x0) - 0x10 + v8_528)) + (*(uint32_t *)((frame + 0x0) + v8_528 + 0x4));  /* 0x100d60580 */
    /* 0x100d6058c: ccmp w8, w10, #4, ge */
    *(uint64_t *)(frame + 0x5b4) = ((*(uint32_t *)((frame + 0x0) - 0x10 + v8_528)) <= (*(uint32_t *)((frame + 0x0) + v8_528 + 0x4)) ? 1 : 0);  /* 0x100d60594 */
    uint64_t v8_59c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x490)) + ((*(uint32_t *)((frame + 0x0) - 0x10 + v8_528)) <= (*(uint32_t *)((frame + 0x0) + v8_528 + 0x4)) ? 1 : 0));  /* 0x100d6059c */
    goto *(v8_59c);  /* unresolved indirect jump */  /* 0x100d605a4 */
    uint64_t v10_5ac = (*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x490)) ^ (*(uint32_t *)((frame + 0x0) + v8_528 + 0x4));  /* 0x100d605ac */
    uint64_t v9_5b0 = (*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x490)) | (*(uint32_t *)((frame + 0x0) + v8_528 + 0x4));  /* 0x100d605b0 */
    *(uint64_t *)(frame + 0x674) = (v26_434 == (*(uint32_t *)((frame + 0x0) + v8_528 + 0x4)) ? 1 : 0);  /* 0x100d605d4 */
    uint64_t v9_5dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x550)) + (v26_434 == (*(uint32_t *)((frame + 0x0) + v8_528 + 0x4)) ? 1 : 0));  /* 0x100d605dc */
    goto *(v9_5dc);  /* unresolved indirect jump */  /* 0x100d605e4 */
    uint64_t v9_5f0 = ((*(int32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x20)) == (*(uint32_t *)((frame + 0x0) + v8_528 + 0x4)) ? 1 : 0);  /* 0x100d605f0 */
    *(uint64_t *)(frame + 0x654) = v9_5f0;  /* 0x100d605f4 */
    uint64_t v9_5fc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x530)) + v9_5f0);  /* 0x100d605fc */
    goto *(v9_5fc);  /* unresolved indirect jump */  /* 0x100d60604 */
    /* 0x100d60614: fcmp s0, #0.0 */
    uint64_t v9_618 = ((*(int32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x20)) < (*(uint32_t *)((frame + 0x0) + v8_528 + 0x4)) ? 1 : 0);  /* 0x100d60618 */
    *(uint64_t *)(frame + 0x624) = v9_618;  /* 0x100d60620 */
    uint64_t v9_628 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x500)) + v9_618);  /* 0x100d60628 */
    goto *(v9_628);  /* unresolved indirect jump */  /* 0x100d60630 */
    *(uint64_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x18) = *(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c);  /* 0x100d60634 */
    uint64_t v9_63c = (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x4)) | (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c));  /* 0x100d6063c */
    uint64_t v9_648 = ((*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x4)) + v9_63c == (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c)) ? 1 : 0);  /* 0x100d60648 */
    *(uint64_t *)(frame + 0x604) = v9_648;  /* 0x100d6064c */
    uint64_t v9_654 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x4e0)) + v9_648);  /* 0x100d60654 */
    goto *(v9_654);  /* unresolved indirect jump */  /* 0x100d6065c */
    /* 0x100d60664: fcmp s0, s1 */
    /* 0x100d60668: fcsel s0, s0, s1, ge */
    *(uint64_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x18) = *(uint32_t *)(x27 + 0xce8);  /* 0x100d6066c */
    uint64_t v8_680 = ((*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x4)) == (*(uint32_t *)(x27 + 0xce8)) ? (*(uint32_t *)(x27 + 0xce8)) cinc (*(uint32_t *)(x27 + 0xce8)) : 0);  /* 0x100d60680 */
    *(uint64_t *)(frame + 0x5e4) = (v8_680 == v8_528 ? 1 : 0);  /* 0x100d60690 */
    uint64_t v10_698 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x4c0)) + (v8_680 == v8_528 ? 1 : 0));  /* 0x100d60698 */
    goto *(v10_698);  /* unresolved indirect jump */  /* 0x100d606a4 */
    /* 0x100d606a8: movi d1, #0000000000000000 */
    /* 0x100d606ac: fadd s2, s0, s1 */
    /* 0x100d606b4: fadd s2, s2, s3 */
    /* 0x100d606b8: fcmp s0, s8 */
    /* 0x100d606bc: fcsel s3, s0, s8, mi */
    /* 0x100d606c0: fadd s1, s3, s1 */
    /* 0x100d606c4: fadd s1, s4, s1 */
    *(uint64_t *)((frame + 0x0) + v8_680 + 0x4) = *(uint32_t *)((frame + 0x0) + v8_680 + 0x4);  /* 0x100d606d0 */
    *(uint64_t *)((frame + 0x0) + v8_680 + 0xc) = *(uint32_t *)((frame + 0x0) + v8_680 + 0x4);  /* 0x100d606d0 */
    *(uint64_t *)((frame + 0x0) - 0x10 + v8_680) = (*(uint32_t *)((frame + 0x0) - 0x10 + v8_680)) + (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4));  /* 0x100d606d8 */
    /* 0x100d606e4: ccmp w8, w10, #4, ge */
    *(uint64_t *)(frame + 0x5b4) = ((*(uint32_t *)((frame + 0x0) - 0x10 + v8_680)) <= (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) ? 1 : 0);  /* 0x100d606ec */
    uint64_t v8_6f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x490)) + ((*(uint32_t *)((frame + 0x0) - 0x10 + v8_680)) <= (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) ? 1 : 0));  /* 0x100d606f4 */
    goto *(v8_6f4);  /* unresolved indirect jump */  /* 0x100d606fc */
    /* 0x100d60708: umaddl x8, w10, w9, x8 */
    *(uint64_t *)(*(uint64_t *)(x27 + 0x2348)) = a0;  /* 0x100d6070c */
    *(uint64_t *)((*(uint64_t *)(x27 + 0x2348)) + 0x4) = *(uint32_t *)((frame + 0x0) + v8_680 + 0x4);  /* 0x100d60710 */
    *(uint64_t *)((*(uint64_t *)(x27 + 0x2348)) + 0xc) = *(uint32_t *)((frame + 0x0) + v8_680 + 0x4);  /* 0x100d60710 */
    /* 0x100d60714: fmov s1, #1.00000000 */
    /* 0x100d60718: fmaxnm s0, s0, s1 */
    *(uint64_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x14) = *(uint32_t *)((frame + 0x0) + v8_680 + 0x4);  /* 0x100d6071c */
    uint64_t v9_734 = ((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) < (*(int32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100d60734 */
    *(uint64_t *)(frame + 0x5a4) = v9_734;  /* 0x100d60738 */
    uint64_t v9_740 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x480)) + v9_734);  /* 0x100d60740 */
    goto *(v9_740);  /* unresolved indirect jump */  /* 0x100d60748 */
    uint64_t v16_754 = (a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) madd (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4));  /* 0x100d60754 */
    *(uint64_t *)(frame + 0x6b4) = ((*(uint32_t *)(v16_754 + 0x8)) < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x100d60768 */
    uint64_t v8_770 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x590)) + ((*(uint32_t *)(v16_754 + 0x8)) < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0));  /* 0x100d60770 */
    goto *(v8_770);  /* unresolved indirect jump */  /* 0x100d60778 */
    uint64_t t_77c = sub_101815640(*(uint32_t *)((frame + 0x0) + v8_528 + 0x4) + 0x101d95000, v1_4b4, *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d6077c */
    uint64_t t_780 = sub_1018152b0(t_77c, v1_4b4, *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d60780 */
    uint64_t t_784 = sub_1018132c4(t_780, v1_4b4, *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d60784 */
    uint64_t v12_7a0 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + 0 * (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)))) == (frame + 0x0) - 0x10 ? 1 : 0);  /* 0x100d607a0 */
    *(uint64_t *)(frame + 0x4e4) = v12_7a0;  /* 0x100d607a4 */
    uint64_t v12_7ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x3c0)) + v12_7a0);  /* 0x100d607ac */
    goto *(v12_7ac);  /* unresolved indirect jump */  /* 0x100d607b4 */
    *(uint64_t *)(frame + 0x4f4) = ((*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) + (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) == v8_770 ? 1 : 0);  /* 0x100d607c4 */
    uint64_t v12_7cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x3d0)) + ((*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) + (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) == v8_770 ? 1 : 0));  /* 0x100d607cc */
    goto *(v12_7cc);  /* unresolved indirect jump */  /* 0x100d607d4 */
    uint64_t v12_7dc = (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) + (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) * (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4));  /* 0x100d607dc */
    *(uint64_t *)(frame + 0x4e4) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + v12_7dc)) == (frame + 0x0) - 0x10 ? 1 : 0);  /* 0x100d607ec */
    uint64_t v12_7f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x3c0)) + ((*(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + v12_7dc)) == (frame + 0x0) - 0x10 ? 1 : 0));  /* 0x100d607f4 */
    goto *(v12_7f4);  /* unresolved indirect jump */  /* 0x100d607fc */
    *(uint64_t *)(frame + 0x4d4) = ((*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) + (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) < v8_770 ? 1 : 0);  /* 0x100d60808 */
    uint64_t v11_810 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x3b0)) + ((*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) + (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) < v8_770 ? 1 : 0));  /* 0x100d60810 */
    goto *(v11_810);  /* unresolved indirect jump */  /* 0x100d60818 */
    uint64_t v12_828 = ((frame + 0x0) + (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) + (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) < v8_770 ? (frame + 0x0) + (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) + (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) : (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) + (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)));  /* 0x100d60828 */
    *(uint64_t *)(frame + 0x4b4) = (v12_828 < v8_770 ? 1 : 0);  /* 0x100d60834 */
    uint64_t v13_83c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x390)) + (v12_828 < v8_770 ? 1 : 0));  /* 0x100d6083c */
    goto *(v13_83c);  /* unresolved indirect jump */  /* 0x100d60844 */
    uint64_t t_848 = sub_1018139b4(t_784, v1_4b4, *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d60848 */
    uint64_t v8_850 = ((*(uint32_t *)(0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0) | v22_40c + (*(uint32_t *)(frame + 0x80));  /* 0x100d60850 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100d60858 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = v8_850;  /* 0x100d60858 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)(frame + 0x80);  /* 0x100d6085c */
    *(uint64_t *)(frame + 0x764) = ((*(uint32_t *)(x27 + 0x2344)) < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100d60870 */
    uint64_t v9_878 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + ((*(uint32_t *)(x27 + 0x2344)) < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0));  /* 0x100d60878 */
    goto *(v9_878);  /* unresolved indirect jump */  /* 0x100d60880 */
    *(uint64_t *)(x27 + 0x2340) = *(uint32_t *)(a0 + 0x8);  /* 0x100d60884 */
    *(uint64_t *)(frame + 0x704) = ((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) ? 1 : 0);  /* 0x100d60894 */
    uint64_t v8_89c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x5e0)) + ((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) ? 1 : 0));  /* 0x100d6089c */
    goto *(v8_89c);  /* unresolved indirect jump */  /* 0x100d608a4 */
    *(uint64_t *)(frame + 0x6e4) = ((*(uint32_t *)(a0 + 0x8)) > (*(uint32_t *)(x27 + 0xcec)) ? 1 : 0);  /* 0x100d608c0 */
    uint64_t v9_8c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x5c0)) + ((*(uint32_t *)(a0 + 0x8)) > (*(uint32_t *)(x27 + 0xcec)) ? 1 : 0));  /* 0x100d608c8 */
    goto *(v9_8c8);  /* unresolved indirect jump */  /* 0x100d608d0 */
    /* 0x100d608d8: movi d1, #0000000000000000 */
    /* 0x100d608e8: fadd s0, s0, s2 */
    /* 0x100d608ec: fadd s0, s1, s0 */
    /* 0x100d608f0: fadd s2, s2, s3 */
    /* 0x100d608f4: fadd s1, s1, s2 */
    *(uint64_t *)(frame + 0x584) = ((*(uint32_t *)(x27 + 0xcec)) == (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) ? 1 : 0);  /* 0x100d60900 */
    uint64_t v10_908 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x460)) + ((*(uint32_t *)(x27 + 0xcec)) == (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) ? 1 : 0));  /* 0x100d60908 */
    goto *(v10_908);  /* unresolved indirect jump */  /* 0x100d60914 */
    /* 0x100d60924: fadd s3, s3, s2 */
    /* 0x100d60928: fadd s0, s0, s3 */
    /* 0x100d6092c: fadd s2, s2, s4 */
    /* 0x100d60930: fadd s1, s1, s2 */
    uint64_t v10_938 = ((*(uint32_t *)(x27 + 0xcec)) + (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) == (*(uint32_t *)((frame + 0x0) + (*(uint32_t *)(x27 + 0xcec)) + (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0x4)) ? 1 : 0);  /* 0x100d60938 */
    *(uint64_t *)(frame + 0x584) = v10_938;  /* 0x100d6093c */
    uint64_t v10_944 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x460)) + v10_938);  /* 0x100d60944 */
    uint64_t v9_948 = (*(uint32_t *)(x27 + 0xcec)) + (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + (*(uint32_t *)((frame + 0x0) + (*(uint32_t *)(x27 + 0xcec)) + (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0x4));  /* 0x100d60948 */
    goto *(v10_944);  /* unresolved indirect jump */  /* 0x100d60950 */
    *(uint64_t *)(a0 + 0x54) = *(uint32_t *)((frame + 0x0) + (*(uint32_t *)(x27 + 0xcec)) + (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0x4);  /* 0x100d60954 */
    uint64_t v10_960 = (*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((frame + 0x0) + (*(uint32_t *)(x27 + 0xcec)) + (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0x4));  /* 0x100d60960 */
    uint64_t v10_968 = (v10_960 == (*(uint32_t *)((frame + 0x0) + (*(uint32_t *)(x27 + 0xcec)) + (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0x4)) ? 1 : 0);  /* 0x100d60968 */
    *(uint64_t *)(frame + 0x594) = v10_968;  /* 0x100d6096c */
    uint64_t v10_974 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x470)) + v10_968);  /* 0x100d60974 */
    *(uint64_t *)(frame + 0x98) = *(uint32_t *)((frame + 0x0) + v8_680 + 0x4);  /* 0x100d60980 */
    goto *(v10_974);  /* unresolved indirect jump */  /* 0x100d60988 */
    /* 0x100d60998: fsub s2, s0, s2 */
    /* 0x100d6099c: fcmp s1, s2 */
    /* 0x100d609a0: ccmp w8, #1, #4, gt */
    uint64_t v8_9a4 = (v10_960 > (*(uint32_t *)((frame + 0x0) + (*(uint32_t *)(x27 + 0xcec)) + (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0x4)) ? 1 : 0);  /* 0x100d609a4 */
    *(uint64_t *)(frame + 0x564) = v8_9a4;  /* 0x100d609a8 */
    uint64_t v8_9b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x440)) + v8_9a4);  /* 0x100d609b0 */
    uint64_t v17_9b4 = *(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))));  /* 0x100d609b4 */
    goto *(v8_9b0);  /* unresolved indirect jump */  /* 0x100d609b8 */
    *(uint8_t *)(a0 + 0x82) = 0;  /* 0x100d609c0 */
    *(uint64_t *)(frame + 0x88) = a0;  /* 0x100d609c4 */
    /* 0x100d609c8: fcmp s10, s14 */
    /* 0x100d609cc: ccmp w26, #0, #0, gt */
    uint64_t v8_9d0 = (v10_960 != (*(uint32_t *)((frame + 0x0) + (*(uint32_t *)(x27 + 0xcec)) + (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0x4)) ? 1 : 0);  /* 0x100d609d0 */
    *(uint64_t *)(frame + 0x454) = v8_9d0;  /* 0x100d609d4 */
    uint64_t v8_9dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x330)) + v8_9d0);  /* 0x100d609dc */
    uint64_t v17_9e0 = *(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))));  /* 0x100d609e0 */
    goto *(v8_9dc);  /* unresolved indirect jump */  /* 0x100d609e4 */
    /* 0x100d609f0: fadd s3, s1, s11 */
    /* 0x100d609f8: movi d2, #0000000000000000 */
    /* 0x100d609fc: fadd s4, s1, s2 */
    /* 0x100d60a00: fadd s1, s3, s4 */
    /* 0x100d60a08: fsub s2, s0, s2 */
    /* 0x100d60a0c: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x434) = (v10_960 >= 0 ? 1 : 0);  /* 0x100d60a14 */
    uint64_t v8_a1c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x310)) + (v10_960 >= 0 ? 1 : 0));  /* 0x100d60a1c */
    uint64_t v17_a20 = *(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))));  /* 0x100d60a20 */
    goto *(v8_a1c);  /* unresolved indirect jump */  /* 0x100d60a24 */
    /* 0x100d60a2c: fadd s0, s9, s0 */
    /* 0x100d60a30: fsub s3, s2, s3 */
    /* 0x100d60a34: fsub s3, s3, s4 */
    /* 0x100d60a38: fsub s0, s0, s3 */
    /* 0x100d60a3c: fcmp s0, #0.0 */
    /* 0x100d60a40: movi d3, #0000000000000000 */
    /* 0x100d60a44: fcsel s0, s0, s3, ge */
    /* 0x100d60a48: fcmp s1, s2 */
    /* 0x100d60a5c: fmov s3, #1.00000000 */
    /* 0x100d60a60: fcmp s0, s3 */
    *(uint64_t *)(frame + 0x404) = ((*(uint32_t *)(a0 + 0x18)) < (*(uint32_t *)(frame + 0x14)) ? 0 : (v10_960 >= 0 ? 1 : 0) csinc 0);  /* 0x100d60a68 */
    uint64_t v8_a70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x2e0)) + ((*(uint32_t *)(a0 + 0x18)) < (*(uint32_t *)(frame + 0x14)) ? 0 : (v10_960 >= 0 ? 1 : 0) csinc 0));  /* 0x100d60a70 */
    goto *(v8_a70);  /* unresolved indirect jump */  /* 0x100d60a78 */
    /* 0x100d60a84: fsub s2, s0, s2 */
    /* 0x100d60a88: fcmp s1, s2 */
    /* 0x100d60a8c: ccmp w8, #1, #4, gt */
    *(uint64_t *)(frame + 0x564) = ((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)(frame + 0x14)) ? 1 : 0);  /* 0x100d60a94 */
    uint64_t v8_a9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x440)) + ((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)(frame + 0x14)) ? 1 : 0));  /* 0x100d60a9c */
    uint64_t v17_aa0 = *(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))));  /* 0x100d60aa0 */
    goto *(v8_a9c);  /* unresolved indirect jump */  /* 0x100d60aa4 */
    uint64_t v8_aa8 = *(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))));  /* 0x100d60aa8 */
    /* 0x100d60ab4: ccmp w8, #0, #4, eq */
    uint64_t v8_ab8 = ((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x2e0)) != (*(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))))) ? 1 : 0);  /* 0x100d60ab8 */
    *(uint8_t *)(a0 + 0x82) = v8_ab8;  /* 0x100d60ac0 */
    *(uint64_t *)(frame + 0x88) = a0;  /* 0x100d60ac4 */
    *(uint64_t *)(frame + 0x544) = v8_ab8;  /* 0x100d60ac8 */
    uint64_t v8_ad0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x420)) + v8_ab8);  /* 0x100d60ad0 */
    uint64_t v17_ad4 = *(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))));  /* 0x100d60ad4 */
    goto *(v8_ad0);  /* unresolved indirect jump */  /* 0x100d60ad8 */
    /* 0x100d60adc: fcmp s10, s14 */
    /* 0x100d60ae0: ccmp w26, #0, #0, gt */
    uint64_t v8_ae4 = ((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x2e0)) != (*(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))))) ? 1 : 0);  /* 0x100d60ae4 */
    *(uint64_t *)(frame + 0x454) = v8_ae4;  /* 0x100d60ae8 */
    uint64_t v8_af0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x330)) + v8_ae4);  /* 0x100d60af0 */
    uint64_t v17_af4 = *(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))));  /* 0x100d60af4 */
    goto *(v8_af0);  /* unresolved indirect jump */  /* 0x100d60af8 */
    /* 0x100d60b00: fadd s3, s1, s11 */
    /* 0x100d60b08: movi d2, #0000000000000000 */
    /* 0x100d60b0c: fadd s4, s1, s2 */
    /* 0x100d60b10: fadd s1, s3, s4 */
    /* 0x100d60b18: fsub s2, s0, s2 */
    /* 0x100d60b1c: fcmp s1, s2 */
    uint64_t v8_b20 = ((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x2e0)) >= 0 ? 1 : 0);  /* 0x100d60b20 */
    *(uint64_t *)(frame + 0x434) = v8_b20;  /* 0x100d60b24 */
    uint64_t v8_b2c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x310)) + v8_b20);  /* 0x100d60b2c */
    uint64_t v17_b30 = *(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))));  /* 0x100d60b30 */
    goto *(v8_b2c);  /* unresolved indirect jump */  /* 0x100d60b34 */
    /* 0x100d60b38: fsub s0, s1, s2 */
    /* 0x100d60b3c: fcmp s1, s2 */
    uint64_t v8_b40 = ((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x2e0)) >= 0 ? 1 : 0);  /* 0x100d60b40 */
    /* 0x100d60b50: fmov s3, #1.00000000 */
    /* 0x100d60b54: fcmp s0, s3 */
    uint64_t v8_b58 = ((*(uint32_t *)(a0 + 0x18)) < (*(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))))) ? 0 : v8_b40 csinc 0);  /* 0x100d60b58 */
    *(uint64_t *)(frame + 0x404) = v8_b58;  /* 0x100d60b5c */
    uint64_t v8_b64 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x2e0)) + v8_b58);  /* 0x100d60b64 */
    uint64_t v17_b68 = *(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))));  /* 0x100d60b68 */
    goto *(v8_b64);  /* unresolved indirect jump */  /* 0x100d60b6c */
    /* 0x100d60b7c: fcmp s1, s2 */
    uint64_t v24_b84 = ((*(uint32_t *)(a0 + 0x18)) >= 0 ? (*(uint32_t *)(frame + 0x80)) + (*(uint32_t *)(a0 + 0x8)) : *(uint32_t *)(frame + 0x5c));  /* 0x100d60b84 */
    uint64_t v9_b90 = *(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))));  /* 0x100d60b90 */
    /* 0x100d60b94: smaddl x0, w28, w9, x8 */
    /* 0x100d60b9c: fmov s1, s8 */
    uint64_t t_ba0 = sub_100d19980(t_848, v24_b84, *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d60ba0 */
    uint64_t v8_ba8 = (v24_b84 > (*(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))))) ? 1 : 0);  /* 0x100d60ba8 */
    *(uint64_t *)(frame + 0x3f4) = v8_ba8;  /* 0x100d60bac */
    uint64_t v8_bb4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x2d0)) + v8_ba8);  /* 0x100d60bb4 */
    uint64_t v17_bb8 = *(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))));  /* 0x100d60bb8 */
    goto *(v8_bb4);  /* unresolved indirect jump */  /* 0x100d60bbc */
    uint64_t v8_bc0 = *(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))));  /* 0x100d60bc0 */
    uint64_t v9_bc4 = *(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))));  /* 0x100d60bc4 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100d60bc8 */
    /* 0x100d60bcc: movi d0, #0000000000000000 */
    uint64_t v11_bd8 = (v9_bc4 == (*(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))))) ? 1 : 0);  /* 0x100d60bd8 */
    *(uint64_t *)(frame + 0x324) = v11_bd8;  /* 0x100d60bdc */
    uint64_t v11_be4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x200)) + v11_bd8);  /* 0x100d60be4 */
    /* 0x100d60be8: movi d1, #0000000000000000 */
    /* 0x100d60bec: movi d2, #0000000000000000 */
    uint64_t v17_bf4 = *(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))));  /* 0x100d60bf4 */
    goto *(v11_be4);  /* unresolved indirect jump */  /* 0x100d60bf8 */
    /* 0x100d60c04: fsub s3, s3, s4 */
    /* 0x100d60c0c: fsub s3, s3, s4 */
    /* 0x100d60c10: fcmp s3, #0.0 */
    /* 0x100d60c14: fcsel s3, s0, s3, ls */
    /* 0x100d60c18: fcmp s3, s1 */
    /* 0x100d60c1c: fcsel s1, s3, s1, mi */
    *(uint64_t *)(frame + 0x304) = ((*(int32_t *)((frame + 0x0) + 0)) > (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) ? 1 : 0);  /* 0x100d60c2c */
    uint64_t v12_c34 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x1e0)) + ((*(int32_t *)((frame + 0x0) + 0)) > (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) ? 1 : 0));  /* 0x100d60c34 */
    goto *(v12_c34);  /* unresolved indirect jump */  /* 0x100d60c3c */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)((frame + 0x0) + 0 + 0x4);  /* 0x100d60c40 */
    /* 0x100d60c44: fmov s11, s10 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)((frame + 0x0) + 0 + 0x4);  /* 0x100d60c48 */
    /* 0x100d60c60: fmov s1, #-2.00000000 */
    /* 0x100d60c64: fadd s9, s0, s1 */
    /* 0x100d60c6c: fmov s2, #2.00000000 */
    /* 0x100d60c70: fmadd s10, s1, s2, s0 */
    /* 0x100d60c74: fadd s15, s9, s9 */
    *(uint64_t *)(frame + 0x38) = *(uint64_t *)(v24_b84 + 0x118);  /* 0x100d60c7c */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + 0xd60);  /* 0x100d60c88 */
    /* 0x100d60c90: fmov s1, #0.50000000 */
    /* 0x100d60c94: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0x2c) = *(uint32_t *)(frame + 0x2c);  /* 0x100d60c98 */
    *(uint64_t *)(frame + 0x7c) = *(uint32_t *)(a0 + 0x20);  /* 0x100d60ca0 */
    uint64_t t_ca4 = sub_100d8a37c(*(uint32_t *)(frame + 0x2c), frame + 0x20, *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d60ca4 */
    *(uint64_t *)((frame + 0x20) - 0x10) = 0;  /* 0x100d60cac */
    *(uint64_t *)((frame + 0x20) - 0x10 + 0x8) = 0;  /* 0x100d60cac */
    uint64_t t_cb4 = sub_100d8a37c(*(uint32_t *)(frame + 0x2c), (frame + 0x20) - 0x10, *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d60cb4 */
    uint64_t t_cc0 = sub_100dd4a54(*(uint32_t *)(frame + 0x2c), *(uint32_t *)(frame + 0x2c), *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100d60cc0 */
    *(uint64_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + 0x74) = 0x3e800000;  /* 0x100d60cd0 */
    /* 0x100d60cdc: fsub s1, s1, s15 */
    /* 0x100d60ce0: fcmp s0, s1 */
    /* 0x100d60ce4: fcsel s12, s0, s1, ge */
    *(uint64_t *)(v24_b84 + 0x118) = *(uint32_t *)(a0 + 0x3c);  /* 0x100d60cec */
    *(uint64_t *)(v24_b84 + 0x11c) = *(uint32_t *)(a0 + 0x38);  /* 0x100d60cf0 */
    /* 0x100d60d00: fmov s0, s9 */
    /* 0x100d60d04: fmov s1, s10 */
    uint64_t t_d0c = sub_100d12e00(*(uint32_t *)(a0 + 0x3c) + 0x101d95000, *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c), a3, a4, a5);  /* 0x100d60d0c */
    /* 0x100d60d18: fadd s0, s9, s12 */
    *(uint64_t *)(v24_b84 + 0x118) = *(uint32_t *)(a0 + 0x3c);  /* 0x100d60d1c */
    *(uint64_t *)(v24_b84 + 0x11c) = *(uint32_t *)(a0 + 0x38);  /* 0x100d60d20 */
    /* 0x100d60d30: fmov s0, s9 */
    /* 0x100d60d34: fmov s1, s10 */
    uint64_t t_d3c = sub_100d12e00(*(uint32_t *)(a0 + 0x3c) + 0x101d95000, *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c), a3, a4, a5);  /* 0x100d60d3c */
    uint64_t t_d48 = sub_100dd4bd0(t_d3c, *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c), a3, a4, a5);  /* 0x100d60d48 */
    uint64_t t_d50 = sub_100d8a5ac(*(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c), a3, a4, a5);  /* 0x100d60d50 */
    *(uint64_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + 0x74) = *(uint32_t *)(a0 + 0x3c);  /* 0x100d60d58 */
    *(uint64_t *)(frame + 0x534) = ((t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 == (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0);  /* 0x100d60d68 */
    uint64_t v8_d70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x410)) + ((t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 == (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0));  /* 0x100d60d70 */
    goto *(v8_d70);  /* unresolved indirect jump */  /* 0x100d60d78 */
    *(uint64_t *)(frame + 0x524) = ((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0);  /* 0x100d60d88 */
    uint64_t v8_d90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x400)) + ((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0));  /* 0x100d60d90 */
    goto *(v8_d90);  /* unresolved indirect jump */  /* 0x100d60d98 */
    *(uint64_t *)(frame + 0x514) = ((*(int32_t *)(a0 + 0x8)) > (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0);  /* 0x100d60da8 */
    uint64_t v9_db0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x3f0)) + ((*(int32_t *)(a0 + 0x8)) > (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0));  /* 0x100d60db0 */
    goto *(v9_db0);  /* unresolved indirect jump */  /* 0x100d60db8 */
    *(uint64_t *)(v24_b84 + 0x118) = *(uint64_t *)(v24_b84 + 0x118);  /* 0x100d60dc0 */
    /* 0x100d60dc4: fmov s0, #1.00000000 */
    /* 0x100d60dc8: fadd s0, s15, s0 */
    /* 0x100d60dd4: fsub s0, s1, s0 */
    *(uint64_t *)(a0) = *(uint32_t *)(a0);  /* 0x100d60dd8 */
    /* 0x100d60ddc: fcmp s11, s14 */
    /* 0x100d60de0: ccmp w26, #0, #0, gt */
    *(uint64_t *)(frame + 0x454) = ((*(int32_t *)(a0 + 0x8)) != (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0);  /* 0x100d60de8 */
    uint64_t v8_df0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x330)) + ((*(int32_t *)(a0 + 0x8)) != (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0));  /* 0x100d60df0 */
    goto *(v8_df0);  /* unresolved indirect jump */  /* 0x100d60e00 */
    /* 0x100d60e10: ccmp w9, w28, #4, ge */
    *(uint64_t *)(frame + 0x3d4) = ((t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 <= (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) ? 1 : 0);  /* 0x100d60e18 */
    uint64_t v10_e20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x2b0)) + ((t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 <= (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) ? 1 : 0));  /* 0x100d60e20 */
    goto *(v10_e20);  /* unresolved indirect jump */  /* 0x100d60e2c */
    /* 0x100d60e48: ccmp w12, w10, #4, ge */
    uint64_t v12_e4c = ((*(uint32_t *)((t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 madd (*(uint32_t *)((frame + 0x0) + 0 + 0x4)))) <= (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) ? 1 : 0);  /* 0x100d60e4c */
    *(uint64_t *)(frame + 0x3c4) = v12_e4c;  /* 0x100d60e50 */
    uint64_t v12_e58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x2a0)) + v12_e4c);  /* 0x100d60e58 */
    goto *(v12_e58);  /* unresolved indirect jump */  /* 0x100d60e60 */
    /* 0x100d60e68: fcvtzs w11, s0 */
    uint64_t v12_e6c = (t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 madd (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) >> (*(uint32_t *)((t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 madd (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0x4));  /* 0x100d60e6c */
    *(uint64_t *)(frame + 0x3b4) = v12_e6c;  /* 0x100d60e70 */
    uint64_t v12_e78 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x290)) + v12_e6c);  /* 0x100d60e78 */
    goto *(v12_e78);  /* unresolved indirect jump */  /* 0x100d60e80 */
    /* 0x100d60e8c: ucvtf s0, w11 */
    /* 0x100d60e90: umaddl x10, w10, w13, x12 */
    /* 0x100d60e94: fmov s1, #1.00000000 */
    /* 0x100d60e98: fcmp s0, s1 */
    /* 0x100d60e9c: fcsel s0, s1, s0, ls */
    uint64_t v11_ea0 = *(uint32_t *)((*(uint32_t *)((t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 madd (*(uint32_t *)((frame + 0x0) + 0 + 0x4)))) + 0x4);  /* 0x100d60ea0 */
    uint64_t v12_eac = (*(uint32_t *)((t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 madd (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0x4)) cinc (*(uint32_t *)((t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 madd (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0x4));  /* 0x100d60eac */
    uint64_t v11_eb4 = (v11_ea0 == (*(uint32_t *)((t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 madd (*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0x4)) ? v12_eac : 0);  /* 0x100d60eb4 */
    /* 0x100d60ebc: fsub s1, s1, s0 */
    /* 0x100d60ec8: fsub s1, s2, s1 */
    *(uint64_t *)((frame + 0x0) + v11_eb4 + 0x4) = *(uint32_t *)((frame + 0x0) + v11_eb4 + 0x4);  /* 0x100d60ecc */
    *(uint64_t *)((*(uint32_t *)((t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 madd (*(uint32_t *)((frame + 0x0) + 0 + 0x4)))) + 0x14) = *(uint32_t *)((frame + 0x0) + v11_eb4 + 0x4);  /* 0x100d60ed0 */
    uint64_t v10_edc = ((t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 + v24_b84 > (t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 + (*(uint32_t *)((frame + 0x0) + v11_eb4 + 0x4)) ? 1 : 0);  /* 0x100d60edc */
    *(uint64_t *)(frame + 0x394) = v10_edc;  /* 0x100d60ee0 */
    uint64_t v10_ee8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x270)) + v10_edc);  /* 0x100d60ee8 */
    goto *(v10_ee8);  /* unresolved indirect jump */  /* 0x100d60ef0 */
    uint64_t v9_ef4 = (t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 + (*(uint32_t *)((frame + 0x0) + v11_eb4 + 0x4)) + (*(uint32_t *)((frame + 0x0) + v11_eb4 + 0x4));  /* 0x100d60ef4 */
    *(uint64_t *)(frame + 0x394) = ((t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 + v24_b84 > v9_ef4 ? 1 : 0);  /* 0x100d60f00 */
    uint64_t v10_f08 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x270)) + ((t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 + v24_b84 > v9_ef4 ? 1 : 0));  /* 0x100d60f08 */
    goto *(v10_f08);  /* unresolved indirect jump */  /* 0x100d60f10 */
    /* 0x100d60f1c: ccmp w10, w9, #4, ge */
    *(uint64_t *)(frame + 0x3d4) = ((t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 <= (*(uint32_t *)((frame + 0x0) + v11_eb4 + 0x4)) ? 1 : 0);  /* 0x100d60f24 */
    uint64_t v10_f2c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x2b0)) + ((t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 <= (*(uint32_t *)((frame + 0x0) + v11_eb4 + 0x4)) ? 1 : 0));  /* 0x100d60f2c */
    goto *(v10_f2c);  /* unresolved indirect jump */  /* 0x100d60f34 */
    uint64_t t_f38 = sub_101814b48(t_d50, *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c), a3, a4, a5);  /* 0x100d60f38 */
    *(uint64_t *)(a0 + 0x64) = 0;  /* 0x100d60f3c */
L_100d60f40:;
    /* 0x100d60f44: fadd s1, s1, s2 */
    /* 0x100d60f48: fadd s1, s11, s1 */
    /* 0x100d60f50: fsub s0, s0, s2 */
    /* 0x100d60f54: fsub s0, s0, s9 */
    *(uint64_t *)(a0 + 0x68) = *(uint32_t *)(frame + 0x24);  /* 0x100d60f58 */
    *(uint64_t *)(a0 + 0x70) = *(uint32_t *)(frame + 0x24);  /* 0x100d60f58 */
    *(uint64_t *)(frame + 0x118) = *(uint64_t *)(a0 + 0x34);  /* 0x100d60f64 */
    /* 0x100d60f74: fsub s1, s1, s2 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = *(uint32_t *)(a0 + 0x38);  /* 0x100d60f7c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x8) = *(uint32_t *)(a0 + 0x38);  /* 0x100d60f7c */
    uint64_t t_f84 = sub_100dc9ad0((frame + 0x0) - 0x10 - 0x10, *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c), a3, a4, a5);  /* 0x100d60f84 */
    /* 0x100d60f94: fadd s1, s1, s2 */
    /* 0x100d60f98: fcmp s0, s1 */
    /* 0x100d60f9c: fcsel s0, s0, s1, ge */
    *(uint64_t *)(frame + 0x138) = *(uint32_t *)(a0 + 0x54);  /* 0x100d60fa0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d60fec;  /* 0x100d60fb8 */
L_100d60fbc:;
    return t_f84;  /* 0x100d60fe8 */
L_100d60fec:;
    ___stack_chk_fail(t_f84, *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c));  /* 0x100d60fec */
    /* 0x100d61008: smull x9, w9, w10 */
    /* 0x100d61014: smaddl x2, w8, w10, x9 */
    uint64_t t_101c = (uint64_t)_memcpy(v24_b84, *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c));  /* 0x100d6101c */
    uint64_t t_1024 = sub_100d7dea4(*(uint64_t *)(a0 + 0x10), *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c), a3, a4, a5);  /* 0x100d61024 */
    *(uint64_t *)(a0 + 0x8) = *(uint32_t *)((frame + 0x0) + v8_680 + 0x4);  /* 0x100d6102c */
    *(uint64_t *)(a0 + 0x10) = (a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)));  /* 0x100d6102c */
    uint64_t v8_103c = (t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 ^ (*(uint32_t *)(a0 + 0x54)) | ((*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) > (*(uint32_t *)(a0 + 0x54)) ? 1 : 0);  /* 0x100d6103c */
    *(uint64_t *)(frame + 0x8f4) = (t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 + v8_103c + (*(uint32_t *)(a0 + 0x54)) & (*(uint32_t *)(a0 + 0x54));  /* 0x100d6104c */
    uint64_t v8_1058 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x7d0)) + (t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 + v8_103c + (*(uint32_t *)(a0 + 0x54)) & (*(uint32_t *)(a0 + 0x54)));  /* 0x100d61058 */
    goto *(v8_1058);  /* unresolved indirect jump */  /* 0x100d61064 */
    uint64_t t_106c = sub_100d62c04(a0, *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c), a3, a4, a5);  /* 0x100d6106c */
    *(uint64_t *)(frame + 0x864) = t_106c;  /* 0x100d61070 */
    uint64_t v8_1078 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x740)) + t_106c);  /* 0x100d61078 */
    goto *(v8_1078);  /* unresolved indirect jump */  /* 0x100d61080 */
    *(uint64_t *)(a0 + 0x78) = 0;  /* 0x100d61084 */
    *(uint64_t *)(frame + 0x834) = ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)(a0 + 0x54)) == (*(uint32_t *)(a0 + 0x54)) ? 1 : 0);  /* 0x100d6109c */
    uint64_t v8_10a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x710)) + ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)(a0 + 0x54)) == (*(uint32_t *)(a0 + 0x54)) ? 1 : 0));  /* 0x100d610a4 */
    goto *(v8_10a4);  /* unresolved indirect jump */  /* 0x100d610ac */
    *(uint64_t *)(a0 + 0x78) = 0;  /* 0x100d610c0 */
    *(uint64_t *)(frame + 0x834) = ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)(a0 + 0x54)) == (*(uint32_t *)(a0 + 0x54)) ? 1 : 0);  /* 0x100d610d8 */
    uint64_t v8_10e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x710)) + ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)(a0 + 0x54)) == (*(uint32_t *)(a0 + 0x54)) ? 1 : 0));  /* 0x100d610e0 */
    goto *(v8_10e0);  /* unresolved indirect jump */  /* 0x100d610e8 */
    *(uint64_t *)(frame + 0xa74) = ((*(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x8)) < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x100d61104 */
    uint64_t v12_110c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x950)) + ((*(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x8)) < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0));  /* 0x100d6110c */
    goto *(v12_110c);  /* unresolved indirect jump */  /* 0x100d61114 */
    *(uint64_t *)(frame + 0xa64) = *(uint8_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x28);  /* 0x100d6111c */
    uint64_t v12_1124 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x940)) + *(uint8_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x28));  /* 0x100d61124 */
    goto *(v12_1124);  /* unresolved indirect jump */  /* 0x100d6112c */
    *(uint64_t *)(frame + 0x9f4) = (v8_10e0 == (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) ? 1 : 0);  /* 0x100d6113c */
    uint64_t v13_1144 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x8d0)) + (v8_10e0 == (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) ? 1 : 0));  /* 0x100d61144 */
    goto *(v13_1144);  /* unresolved indirect jump */  /* 0x100d6114c */
    /* 0x100d61154: ccmp w10, w22, #4, ge */
    *(uint64_t *)(frame + 0x9e4) = ((*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) <= (*(uint32_t *)(a0 + 0x54)) ? 1 : 0);  /* 0x100d6115c */
    uint64_t v10_1164 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x8c0)) + ((*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) <= (*(uint32_t *)(a0 + 0x54)) ? 1 : 0));  /* 0x100d61164 */
    goto *(v10_1164);  /* unresolved indirect jump */  /* 0x100d6116c */
    /* 0x100d61174: umaddl x9, w12, w10, x9 */
    *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x710)) + 0x19) = *(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19);  /* 0x100d61180 */
    *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x710)) = *(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19);  /* 0x100d61184 */
    *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x710)) + 0x8) = *(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19);  /* 0x100d61184 */
    /* 0x100d61190: ccmp w9, w22, #4, ge */
    uint64_t v9_1194 = ((*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) <= (*(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19)) ? 1 : 0);  /* 0x100d61194 */
    *(uint64_t *)(frame + 0x9c4) = v9_1194;  /* 0x100d61198 */
    uint64_t v9_11a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x8a0)) + v9_1194);  /* 0x100d611a0 */
    goto *(v9_11a0);  /* unresolved indirect jump */  /* 0x100d611a8 */
    uint64_t t_11ac = sub_10181281c(t_106c, *(uint32_t *)(a0 + 0x3c), *(uint32_t *)(a0 + 0x3c), a3, a4, a5);  /* 0x100d611ac */
    *(uint64_t *)(frame + 0xa54) = ((*(uint32_t *)(a0 + 0x28)) == (*(uint32_t *)(v8_10e0 madd (*(uint32_t *)(a0 + 0x54)))) ? 1 : 0);  /* 0x100d611c0 */
    uint64_t v12_11c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x930)) + ((*(uint32_t *)(a0 + 0x28)) == (*(uint32_t *)(v8_10e0 madd (*(uint32_t *)(a0 + 0x54)))) ? 1 : 0));  /* 0x100d611c8 */
    goto *(v12_11c8);  /* unresolved indirect jump */  /* 0x100d611d0 */
    *(uint64_t *)(frame + 0xa34) = ((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(v8_10e0 madd (*(uint32_t *)(a0 + 0x54)))) ? 1 : 0);  /* 0x100d611e0 */
    uint64_t v12_11e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x910)) + ((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(v8_10e0 madd (*(uint32_t *)(a0 + 0x54)))) ? 1 : 0));  /* 0x100d611e8 */
    goto *(v12_11e8);  /* unresolved indirect jump */  /* 0x100d611f0 */
    *(uint64_t *)(frame + 0xa14) = ((*(uint32_t *)(a0 + 0x24)) == (*(uint32_t *)(v8_10e0 madd (*(uint32_t *)(a0 + 0x54)))) ? 1 : 0);  /* 0x100d61200 */
    uint64_t v11_1208 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x8f0)) + ((*(uint32_t *)(a0 + 0x24)) == (*(uint32_t *)(v8_10e0 madd (*(uint32_t *)(a0 + 0x54)))) ? 1 : 0));  /* 0x100d61208 */
    goto *(v11_1208);  /* unresolved indirect jump */  /* 0x100d61210 */
    uint64_t v11_121c = ((v8_10e0 + (*(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19))) < (*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x8a0)) ? 1 : 0);  /* 0x100d6121c */
    *(uint64_t *)(frame + 0x974) = v11_121c;  /* 0x100d61220 */
    uint64_t v11_1228 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x850)) + v11_121c);  /* 0x100d61228 */
    goto *(v11_1228);  /* unresolved indirect jump */  /* 0x100d61230 */
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100d61234 */
    *(uint64_t *)(frame + 0xa34) = ((*(uint32_t *)(a0 + 0x20)) == v11_1228 ? 1 : 0);  /* 0x100d61244 */
    uint64_t v12_124c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x910)) + ((*(uint32_t *)(a0 + 0x20)) == v11_1228 ? 1 : 0));  /* 0x100d6124c */
    goto *(v12_124c);  /* unresolved indirect jump */  /* 0x100d61254 */
    *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100d61258 */
    *(uint64_t *)(frame + 0xa14) = ((*(uint32_t *)(a0 + 0x24)) == v11_1228 ? 1 : 0);  /* 0x100d61268 */
    uint64_t v11_1270 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x8f0)) + ((*(uint32_t *)(a0 + 0x24)) == v11_1228 ? 1 : 0));  /* 0x100d61270 */
    goto *(v11_1270);  /* unresolved indirect jump */  /* 0x100d61278 */
    *(uint64_t *)(a0 + 0x24) = 0;  /* 0x100d6127c */
    uint64_t v8_1280 = (v8_10e0 + (*(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19))) + (*(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19));  /* 0x100d61280 */
    uint64_t v11_1288 = (v8_1280 < (*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x8a0)) ? 1 : 0);  /* 0x100d61288 */
    *(uint64_t *)(frame + 0x974) = v11_1288;  /* 0x100d6128c */
    uint64_t v11_1294 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x850)) + v11_1288);  /* 0x100d61294 */
    goto *(v11_1294);  /* unresolved indirect jump */  /* 0x100d6129c */
    uint64_t v8_12a4 = ((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x8a0)) == (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) ? 1 : 0);  /* 0x100d612a4 */
    *(uint64_t *)(frame + 0xa84) = v8_12a4;  /* 0x100d612a8 */
    uint64_t v8_12b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x960)) + v8_12a4);  /* 0x100d612b0 */
    goto *(v8_12b0);  /* unresolved indirect jump */  /* 0x100d612b8 */
    *(uint64_t *)(frame + 0x964) = ((*(uint32_t *)(a0 + 0xc)) < (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) ? 1 : 0);  /* 0x100d612c8 */
    uint64_t v9_12d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x840)) + ((*(uint32_t *)(a0 + 0xc)) < (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) ? 1 : 0));  /* 0x100d612d0 */
    goto *(v9_12d0);  /* unresolved indirect jump */  /* 0x100d612d8 */
    *(uint64_t *)(a0 + 0x8) = *(uint32_t *)((frame + 0x0) + v8_680 + 0x4);  /* 0x100d612dc */
    uint64_t v8_12e4 = ((*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) > (*(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19)) ? 1 : 0);  /* 0x100d612e4 */
    uint64_t v8_12ec = (t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 ^ (*(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19)) | v8_12e4;  /* 0x100d612ec */
    uint64_t v8_12f4 = (t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 + v8_12ec + (*(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19));  /* 0x100d612f4 */
    *(uint64_t *)(frame + 0x8f4) = v8_12f4 & (*(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19));  /* 0x100d612fc */
    uint64_t v8_1308 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x7d0)) + v8_12f4 & (*(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19)));  /* 0x100d61308 */
    goto *(v8_1308);  /* unresolved indirect jump */  /* 0x100d61310 */
    _qsort(*(uint64_t *)(a0 + 0x10), *(uint32_t *)((frame + 0x0) + v8_680 + 0x4), *(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19));  /* 0x100d61330 */
    *(uint64_t *)(frame + 0x80) = v12_1f0;  /* 0x100d61338 */
    uint64_t v22_1344 = *(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + 0xd60);  /* 0x100d61344 */
    /* 0x100d6134c: ccmp w8, #0, #4, gt */
    *(uint64_t *)(frame + 0x8d4) = (v12_1f0 > (*(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19)) ? 1 : 0);  /* 0x100d61354 */
    uint64_t v8_135c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x7b0)) + (v12_1f0 > (*(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19)) ? 1 : 0));  /* 0x100d6135c */
    goto *(v8_135c);  /* unresolved indirect jump */  /* 0x100d61364 */
    *(uint64_t *)(frame + 0xc) = *(uint32_t *)(x27 + 0xca4);  /* 0x100d6136c */
    *(uint64_t *)(frame + 0x5c) = *(uint32_t *)(frame + 0x10);  /* 0x100d61370 */
    /* 0x100d61378: ccmp w22, #0, #4, gt */
    *(uint64_t *)(frame + 0x8b4) = ((*(uint32_t *)(frame + 0x10)) > (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0);  /* 0x100d61380 */
    uint64_t v8_1388 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x790)) + ((*(uint32_t *)(frame + 0x10)) > (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0));  /* 0x100d61388 */
    goto *(v8_1388);  /* unresolved indirect jump */  /* 0x100d61390 */
    /* 0x100d61394: movi d9, #0000000000000000 */
    *(uint64_t *)(frame + 0x1c) = *(uint32_t *)(x27 + 0xca4);  /* 0x100d61398 */
    *(uint64_t *)(frame + 0x894) = ((*(uint32_t *)(a0 + 0x24)) == (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0);  /* 0x100d613a8 */
    uint64_t v8_13b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x770)) + ((*(uint32_t *)(a0 + 0x24)) == (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0));  /* 0x100d613b0 */
    goto *(v8_13b0);  /* unresolved indirect jump */  /* 0x100d613b8 */
    *(uint64_t *)(frame + 0x874) = ((*(uint32_t *)(a0 + 0x78)) == (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0);  /* 0x100d613c8 */
    uint64_t v8_13d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x750)) + ((*(uint32_t *)(a0 + 0x78)) == (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0));  /* 0x100d613d0 */
    goto *(v8_13d0);  /* unresolved indirect jump */  /* 0x100d613d8 */
    uint64_t v8_13e8 = (t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 ^ (*(uint32_t *)(x27 + 0xca4)) | (v22_1344 > (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0);  /* 0x100d613e8 */
    *(uint64_t *)(frame + 0x8f4) = (t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 + v8_13e8 + (*(uint32_t *)(x27 + 0xca4)) & (*(uint32_t *)(x27 + 0xca4));  /* 0x100d613f8 */
    uint64_t v8_1404 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x7d0)) + (t_d0c sbfx (*(uint32_t *)(a0 + 0x3c))) csinc 0 + v8_13e8 + (*(uint32_t *)(x27 + 0xca4)) & (*(uint32_t *)(x27 + 0xca4)));  /* 0x100d61404 */
    goto *(v8_1404);  /* unresolved indirect jump */  /* 0x100d6140c */
    *(uint64_t *)(frame + 0x80) = v12_1f0;  /* 0x100d61414 */
    uint64_t v22_1420 = *(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + 0xd60);  /* 0x100d61420 */
    /* 0x100d61428: ccmp w8, #0, #4, gt */
    *(uint64_t *)(frame + 0x8d4) = (v12_1f0 > (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0);  /* 0x100d61430 */
    uint64_t v8_1438 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x7b0)) + (v12_1f0 > (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0));  /* 0x100d61438 */
    goto *(v8_1438);  /* unresolved indirect jump */  /* 0x100d61440 */
    /* 0x100d61444: movi d11, #0000000000000000 */
    *(uint64_t *)(frame + 0xc) = *(uint32_t *)(x27 + 0xca4);  /* 0x100d61448 */
    *(uint64_t *)(frame + 0x5c) = *(uint32_t *)(frame + 0x10);  /* 0x100d6144c */
    /* 0x100d61454: ccmp w22, #0, #4, gt */
    *(uint64_t *)(frame + 0x8b4) = ((*(uint32_t *)(frame + 0x10)) > (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0);  /* 0x100d6145c */
    uint64_t v8_1464 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x790)) + ((*(uint32_t *)(frame + 0x10)) > (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0));  /* 0x100d61464 */
    goto *(v8_1464);  /* unresolved indirect jump */  /* 0x100d6146c */
    *(uint64_t *)(frame + 0x1c) = *(uint32_t *)(x27 + 0xca4);  /* 0x100d61474 */
    *(uint64_t *)(frame + 0x894) = ((*(uint32_t *)(a0 + 0x24)) == (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0);  /* 0x100d61484 */
    uint64_t v8_148c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x770)) + ((*(uint32_t *)(a0 + 0x24)) == (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0));  /* 0x100d6148c */
    goto *(v8_148c);  /* unresolved indirect jump */  /* 0x100d61494 */
    *(uint64_t *)(a0 + 0x20) = *(uint32_t *)(a0 + 0x24);  /* 0x100d61498 */
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100d61498 */
    *(uint64_t *)(frame + 0x874) = ((*(uint32_t *)(a0 + 0x78)) == (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0);  /* 0x100d614a8 */
    uint64_t v8_14b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x750)) + ((*(uint32_t *)(a0 + 0x78)) == (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0));  /* 0x100d614b0 */
    goto *(v8_14b0);  /* unresolved indirect jump */  /* 0x100d614b8 */
    *(uint64_t *)(frame + 0x834) = ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)(x27 + 0xca4)) == (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0);  /* 0x100d614d0 */
    uint64_t v8_14d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x710)) + ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)(x27 + 0xca4)) == (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0));  /* 0x100d614d8 */
    goto *(v8_14d8);  /* unresolved indirect jump */  /* 0x100d614e0 */
    *(uint64_t *)(frame + 0x7c) = *(uint32_t *)(a0 + 0x24);  /* 0x100d614e4 */
    /* 0x100d61500: fadd s0, s0, s1 */
    /* 0x100d6150c: fsub s1, s2, s1 */
    *(uint64_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + 0x118) = *(uint32_t *)(a0 + 0x34);  /* 0x100d61514 */
    *(uint64_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + 0x11c) = *(uint32_t *)(a0 + 0x38);  /* 0x100d61518 */
    /* 0x100d61520: fadd s0, s0, s1 */
    *(uint64_t *)(a0 + 0x34) = *(uint32_t *)(a0 + 0x34);  /* 0x100d61524 */
    *(uint64_t *)(*(uint32_t *)((frame + 0x0) + 0 + 0x4)) = *(uint32_t *)((*(uint64_t *)(*(uint32_t *)(x27 + 0xca4) + 0x1020f8000)) + 0xd60);  /* 0x100d61530 */
    /* 0x100d61538: fmov s1, #0.50000000 */
    /* 0x100d6153c: fmul s0, s0, s1 */
    *(uint64_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc) = *(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc);  /* 0x100d61540 */
    uint64_t t_1548 = sub_100d8a37c(*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc), *(uint32_t *)((frame + 0x0) + 0 + 0x4), *(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19), *(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d61548 */
    *(uint64_t *)(v24_b84) = 0;  /* 0x100d6154c */
    *(uint64_t *)(v24_b84 + 0x8) = 0;  /* 0x100d6154c */
    uint64_t t_1558 = sub_100d8a37c(*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc), v24_b84, *(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19), *(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d61558 */
    uint64_t t_156c = sub_100d19fe8(*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc) + 0x101d95000, *(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc), *(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc), *(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d6156c */
    uint64_t t_1578 = sub_100d8a5ac(*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc), *(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc), *(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc), *(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d61578 */
    *(uint64_t *)(frame + 0x824) = t_156c;  /* 0x100d6157c */
    uint64_t v8_1584 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x700)) + t_156c);  /* 0x100d61584 */
    goto *(v8_1584);  /* unresolved indirect jump */  /* 0x100d6158c */
    *(uint64_t *)(*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) = 0;  /* 0x100d615a0 */
    *(uint64_t *)((*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) + 0x8) = v22_1420 + (*(uint32_t *)(a0 + 0x38));  /* 0x100d615a0 */
    *(uint64_t *)((*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) + 0x8) = *(uint32_t *)(a0 + 0x38);  /* 0x100d615a4 */
    *(uint64_t *)(frame + 0x764) = ((*(uint32_t *)(x27 + 0x2344)) < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100d615b8 */
    uint64_t v9_15c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + ((*(uint32_t *)(x27 + 0x2344)) < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0));  /* 0x100d615c0 */
    goto *(v9_15c0);  /* unresolved indirect jump */  /* 0x100d615c8 */
    *(uint64_t *)(frame + 0x754) = ((*(uint32_t *)(x27 + 0x2344)) == (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? 1 : 0);  /* 0x100d615d4 */
    uint64_t v9_15dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x630)) + ((*(uint32_t *)(x27 + 0x2344)) == (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? 1 : 0));  /* 0x100d615dc */
    goto *(v9_15dc);  /* unresolved indirect jump */  /* 0x100d615e4 */
    uint64_t v8_15f0 = (*(uint32_t *)(x27 + 0x2344)) + (*(uint32_t *)(x27 + 0x2344)) cinc (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc));  /* 0x100d615f0 */
    goto L_100d61690;  /* 0x100d615f4 */
L_100d615f8:;
    *(uint64_t *)(frame + 0x954) = (v8_15f0 == (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? 1 : 0);  /* 0x100d61600 */
    uint64_t v9_1608 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x830)) + (v8_15f0 == (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? 1 : 0));  /* 0x100d61608 */
    goto *(v9_1608);  /* unresolved indirect jump */  /* 0x100d61610 */
    goto L_100d617b0;  /* 0x100d61624 */
L_100d61628:;
    *(uint64_t *)(frame + 0x804) = ((*(uint32_t *)(a0 + 0x8)) > (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? 1 : 0);  /* 0x100d6163c */
    uint64_t v9_1644 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x6e0)) + ((*(uint32_t *)(a0 + 0x8)) > (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? 1 : 0));  /* 0x100d61644 */
    goto *(v9_1644);  /* unresolved indirect jump */  /* 0x100d6164c */
    uint64_t v10_1664 = (*(uint32_t *)((0 madd (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc))) + 0x4)) ^ (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc));  /* 0x100d61664 */
    uint64_t v9_1668 = (*(uint32_t *)((0 madd (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc))) + 0x4)) | (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc));  /* 0x100d61668 */
    *(uint64_t *)(frame + 0x7e4) = (v9_1668 == v10_1664 ? 1 : 0);  /* 0x100d61674 */
    uint64_t v9_167c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x6c0)) + (v9_1668 == v10_1664 ? 1 : 0));  /* 0x100d6167c */
    goto *(v9_167c);  /* unresolved indirect jump */  /* 0x100d61688 */
L_100d61690:;
    uint64_t v23_1694 = ((*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) > (*(uint32_t *)(a0 + 0x8)) ? *(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc) : *(uint32_t *)(a0 + 0x8));  /* 0x100d61694 */
    /* 0x100d6169c: smull x0, w23, w8 */
    uint64_t t_16a0 = sub_100d7dc8c(t_1578, *(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc), *(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc), *(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d616a0 */
    *(uint64_t *)(frame + 0x734) = ((*(uint64_t *)(x27 + 0x2348)) == (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? 1 : 0);  /* 0x100d616b4 */
    uint64_t v8_16bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x610)) + ((*(uint64_t *)(x27 + 0x2348)) == (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? 1 : 0));  /* 0x100d616bc */
    goto *(v8_16bc);  /* unresolved indirect jump */  /* 0x100d616c4 */
    uint64_t v2_16d0 = (*(int32_t *)(x27 + 0x2340)) + (*(int32_t *)(x27 + 0x2340)) << (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc));  /* 0x100d616d0 */
    uint64_t t_16d8 = (uint64_t)_memcpy(t_16a0, *(uint64_t *)(x27 + 0x2348), v2_16d0);  /* 0x100d616d8 */
    uint64_t t_16e0 = sub_100d7dea4(*(uint64_t *)(x27 + 0x2348), *(uint64_t *)(x27 + 0x2348), v2_16d0, *(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d616e0 */
    *(uint64_t *)(x27 + 0x2344) = v23_1694;  /* 0x100d616e8 */
    *(uint64_t *)(x27 + 0x2340) = *(uint32_t *)(a0 + 0x8);  /* 0x100d616ec */
    *(uint64_t *)(frame + 0x704) = ((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? 1 : 0);  /* 0x100d616fc */
    uint64_t v8_1704 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x5e0)) + ((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? 1 : 0));  /* 0x100d61704 */
    goto *(v8_1704);  /* unresolved indirect jump */  /* 0x100d6170c */
    *(uint64_t *)(x27 + 0x2344) = v23_1694;  /* 0x100d61714 */
    *(uint64_t *)(x27 + 0x2340) = *(uint32_t *)(a0 + 0x8);  /* 0x100d61718 */
    *(uint64_t *)(frame + 0x704) = ((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? 1 : 0);  /* 0x100d61728 */
    uint64_t v8_1730 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x5e0)) + ((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? 1 : 0));  /* 0x100d61730 */
    goto *(v8_1730);  /* unresolved indirect jump */  /* 0x100d61738 */
    /* 0x100d61744: fmov s8, #1.00000000 */
    *(uint64_t *)(frame + 0x6e4) = ((*(uint32_t *)(a0 + 0x8)) > (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? 1 : 0);  /* 0x100d61754 */
    uint64_t v9_175c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x5c0)) + ((*(uint32_t *)(a0 + 0x8)) > (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? 1 : 0));  /* 0x100d6175c */
    goto *(v9_175c);  /* unresolved indirect jump */  /* 0x100d61764 */
    uint64_t v8_1790 = ((*(uint32_t *)((0 madd (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc))) + 0x8)) < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x100d61790 */
    *(uint64_t *)(frame + 0x6b4) = v8_1790;  /* 0x100d61794 */
    uint64_t v8_179c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x590)) + v8_1790);  /* 0x100d6179c */
    goto *(v8_179c);  /* unresolved indirect jump */  /* 0x100d617a4 */
L_100d617b0:;
    uint64_t v23_17b4 = ((*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) > (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? *(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc) : *(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc));  /* 0x100d617b4 */
    /* 0x100d617bc: smull x0, w23, w8 */
    uint64_t t_17c0 = sub_100d7dc8c(t_16e0, *(uint64_t *)(x27 + 0x2348), v2_16d0, *(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d617c0 */
    *(uint64_t *)(frame + 0x934) = ((*(uint64_t *)(a0 + 0x10)) == (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? 1 : 0);  /* 0x100d617d4 */
    uint64_t v8_17dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x810)) + ((*(uint64_t *)(a0 + 0x10)) == (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? 1 : 0));  /* 0x100d617dc */
    goto *(v8_17dc);  /* unresolved indirect jump */  /* 0x100d617e4 */
    *(uint64_t *)(a0 + 0x8) = *(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc);  /* 0x100d617ec */
    *(uint64_t *)(a0 + 0x10) = v23_17b4;  /* 0x100d617ec */
    uint64_t v8_17f4 = ((*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) > (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? 1 : 0);  /* 0x100d617f4 */
    uint64_t v9_17f8 = (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ^ (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc));  /* 0x100d617f8 */
    uint64_t v8_1804 = (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) + (v9_17f8 | v8_17f4) + (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc));  /* 0x100d61804 */
    *(uint64_t *)(frame + 0x8f4) = v8_1804 & (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc));  /* 0x100d6180c */
    uint64_t v8_1818 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x7d0)) + v8_1804 & (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)));  /* 0x100d61818 */
    goto *(v8_1818);  /* unresolved indirect jump */  /* 0x100d61824 */
    uint64_t t_1828 = sub_1018120a4(t_17c0, *(uint64_t *)(a0 + 0x10), v2_16d0, *(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d61828 */
    uint64_t v8_183c = ((*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) < (*(uint32_t *)(x27 + 0x13a8)) ? 1 : 0);  /* 0x100d6183c */
    *(uint64_t *)(frame + 0x294) = v8_183c;  /* 0x100d61840 */
    uint64_t v8_1848 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x170)) + v8_183c);  /* 0x100d61848 */
    goto *(v8_1848);  /* unresolved indirect jump */  /* 0x100d61850 */
    *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100d61854 */
    *(uint64_t *)(frame + 0x274) = (0 == (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? 1 : 0);  /* 0x100d61864 */
    uint64_t v9_186c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x150)) + (0 == (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? 1 : 0));  /* 0x100d6186c */
    goto *(v9_186c);  /* unresolved indirect jump */  /* 0x100d61878 */
    *(uint64_t *)(a0 + 0x20) = *(uint32_t *)(*(uint32_t *)((frame + 0x0) + v8_680 + 0x4));  /* 0x100d61880 */
    *(uint64_t *)(a0 + 0x28) = *(uint32_t *)(*(uint32_t *)((frame + 0x0) + v8_680 + 0x4));  /* 0x100d61884 */
    *(uint8_t *)(a0 + 0x80) = 0;  /* 0x100d61888 */
    uint64_t v8_1890 = ((*(uint32_t *)(*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) == (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) ? 1 : 0);  /* 0x100d61890 */
    *(uint64_t *)(frame + 0x244) = v8_1890;  /* 0x100d61894 */
    uint64_t v8_189c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x120)) + v8_1890);  /* 0x100d6189c */
    goto *(v8_189c);  /* unresolved indirect jump */  /* 0x100d618a4 */
    *(uint64_t *)(frame + 0x184) = *(uint8_t *)(a0);  /* 0x100d618b0 */
    uint64_t v8_18b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x60)) + *(uint8_t *)(a0));  /* 0x100d618b8 */
    goto *(v8_18b8);  /* unresolved indirect jump */  /* 0x100d618c0 */
    *(uint64_t *)((v15_164 csinc 0) ^ (frame + 0x20) - 0x10 - 0x10 madd (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) + 0x10) = *(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc);  /* 0x100d618d0 */
    *(uint64_t *)((v15_164 csinc 0) ^ (frame + 0x20) - 0x10 - 0x10 madd (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) + 0x20) = *(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc);  /* 0x100d618d8 */
    uint64_t v15_18e4 = ((*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) < (*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x910)) ? 1 : 0);  /* 0x100d618e4 */
    *(uint64_t *)(frame + 0x2c4) = v15_18e4;  /* 0x100d618e8 */
    uint64_t v15_18f0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x1a0)) + v15_18e4);  /* 0x100d618f0 */
    uint64_t v17_18f4 = *(uint32_t *)((v15_164 csinc 0) ^ (frame + 0x20) - 0x10 - 0x10 madd (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) + 0x14);  /* 0x100d618f4 */
    goto *(v15_18f0);  /* unresolved indirect jump */  /* 0x100d618f8 */
    /* 0x100d618fc: movi d4, #0000000000000000 */
    /* 0x100d61900: fadd s3, s3, s4 */
    /* 0x100d61904: fadd s1, s1, s3 */
    uint64_t v15_1908 = (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) & (*(uint32_t *)((v15_164 csinc 0) ^ (frame + 0x20) - 0x10 - 0x10 madd (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) + 0x14));  /* 0x100d61908 */
    uint64_t v12_190c = (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) | (*(uint32_t *)((v15_164 csinc 0) ^ (frame + 0x20) - 0x10 - 0x10 madd (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) + 0x14));  /* 0x100d6190c */
    *(uint64_t *)(frame + 0x2a4) = ((v15_1908 + v12_190c) == (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) ? 1 : 0);  /* 0x100d6191c */
    uint64_t v15_1924 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x180)) + ((v15_1908 + v12_190c) == (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) ? 1 : 0));  /* 0x100d61924 */
    uint64_t v17_1928 = *(uint32_t *)((v15_164 csinc 0) ^ (frame + 0x20) - 0x10 - 0x10 madd (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) + 0x14);  /* 0x100d61928 */
    goto *(v15_1924);  /* unresolved indirect jump */  /* 0x100d6192c */
    /* 0x100d61934: fadd s3, s3, s4 */
    /* 0x100d61938: fadd s1, s1, s3 */
    uint64_t v15_194c = ((v15_1908 + v12_190c) & (*(uint32_t *)(x27 + 0xca4)) + (v15_1908 + v12_190c) | (*(uint32_t *)(x27 + 0xca4)) == (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) ? 1 : 0);  /* 0x100d6194c */
    *(uint64_t *)(frame + 0x2a4) = v15_194c;  /* 0x100d61950 */
    uint64_t v15_1958 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x180)) + v15_194c);  /* 0x100d61958 */
    goto *(v15_1958);  /* unresolved indirect jump */  /* 0x100d61960 */
    uint64_t v15_1968 = (v15_1908 + v12_190c) & (*(uint32_t *)(x27 + 0xca4)) + (v15_1908 + v12_190c) | (*(uint32_t *)(x27 + 0xca4)) + (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc));  /* 0x100d61968 */
    /* 0x100d61970: ccmp w16, w15, #4, ge */
    *(uint64_t *)(frame + 0x2d4) = (v8_18b8 <= (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0);  /* 0x100d61978 */
    uint64_t v0_1980 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x1b0)) + (v8_18b8 <= (*(uint32_t *)(x27 + 0xca4)) ? 1 : 0));  /* 0x100d61980 */
    goto *(v0_1980);  /* unresolved indirect jump */  /* 0x100d61988 */
    uint64_t t_198c = sub_10181471c(v0_1980, *(uint64_t *)(a0 + 0x10), v2_16d0, *(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d6198c */
    goto L_100d61ef8;  /* 0x100d61998 */
L_100d6199c:;
    *(uint64_t *)(frame + 0x1e4) = ((*(uint64_t *)(a0 + 0xa8)) < v8_18b8 ? 1 : 0);  /* 0x100d619a4 */
    uint64_t v11_19ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0xc0)) + ((*(uint64_t *)(a0 + 0xa8)) < v8_18b8 ? 1 : 0));  /* 0x100d619ac */
    goto *(v11_19ac);  /* unresolved indirect jump */  /* 0x100d619b4 */
    /* 0x100d619d0: fsub s0, s0, s1 */
    /* 0x100d619d8: fsub s0, s0, s3 */
    /* 0x100d619e0: fsub s0, s0, s1 */
    /* 0x100d619e4: fsub s1, s0, s9 */
    /* 0x100d619ec: fsub s3, s0, s3 */
    /* 0x100d619f8: movi v0.2s, #0x80, lsl #24 */
    /* 0x100d619fc: fcsel s0, s0, s2, gt */
    /* 0x100d61a00: fsub s0, s3, s0 */
    /* 0x100d61a04: fadd s3, s3, s4 */
    uint64_t v10_1a08 = (*(uint64_t *)(a0 + 0xa8)) & (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x150)) + 0x10));  /* 0x100d61a08 */
    uint64_t v9_1a0c = (*(uint64_t *)(a0 + 0xa8)) ^ (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x150)) + 0x10));  /* 0x100d61a0c */
    uint64_t v10_1a14 = *(uint32_t *)((a0 ^ (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + (a0 & (*(uint32_t *)((frame + 0x0) + v8_680 + 0x4))) + 0xd60);  /* 0x100d61a14 */
    /* 0x100d61a20: fmov s4, #1.00000000 */
    /* 0x100d61a24: fcsel s2, s2, s4, lt */
    /* 0x100d61a28: fadd s2, s3, s2 */
    *(uint64_t *)(a0 + 0x60) = 0;  /* 0x100d61a2c */
    /* 0x100d61a34: fcmp s3, s0 */
    /* 0x100d61a3c: fsub s4, s2, s0 */
    /* 0x100d61a40: fcmp s4, s1 */
    *(uint64_t *)(frame + 0x1d4) = ((v9_1a0c + v10_1a08) >= (v8_18b8 - v10_1a14) ? 0 : ((v9_1a0c + v10_1a08) <= (v8_18b8 - v10_1a14) ? 1 : 0));  /* 0x100d61a48 */
    uint64_t v8_1a50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0xb0)) + ((v9_1a0c + v10_1a08) >= (v8_18b8 - v10_1a14) ? 0 : ((v9_1a0c + v10_1a08) <= (v8_18b8 - v10_1a14) ? 1 : 0)));  /* 0x100d61a50 */
    goto *(v8_1a50);  /* unresolved indirect jump */  /* 0x100d61a58 */
    /* 0x100d61a60: fsub s1, s1, s2 */
    goto L_100d61a98;  /* 0x100d61a64 */
L_100d61a68:;
    /* 0x100d61a68: fsub s2, s2, s1 */
    /* 0x100d61a6c: fcmp s3, s2 */
    *(uint64_t *)(frame + 0x1b4) = ((v9_1a0c + v10_1a08) < 0 ? 1 : 0);  /* 0x100d61a74 */
    uint64_t v8_1a7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x90)) + ((v9_1a0c + v10_1a08) < 0 ? 1 : 0));  /* 0x100d61a7c */
    goto *(v8_1a7c);  /* unresolved indirect jump */  /* 0x100d61a84 */
    /* 0x100d61a88: fsub s0, s0, s1 */
    /* 0x100d61a90: fsub s1, s0, s1 */
    /* 0x100d61a94: fmov s0, s2 */
L_100d61a98:;
    /* 0x100d61a98: fcmp s1, #0.0 */
    /* 0x100d61a9c: movi d2, #0000000000000000 */
    /* 0x100d61aa0: fcsel s1, s1, s2, ge */
    *(uint64_t *)(a0 + 0x5c) = *(uint32_t *)(a0 + 0x58);  /* 0x100d61aa4 */
    *(uint64_t *)(a0 + 0x64) = *(uint32_t *)(a0 + 0x58);  /* 0x100d61aa4 */
    goto L_100d61da8;  /* 0x100d61aa8 */
L_100d61aac:;
    uint64_t t_1aac = sub_10181423c((*(uint64_t *)(a0 + 0xa8)) + v8_18b8, *(uint64_t *)(a0 + 0x10), v2_16d0, *(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d61aac */
    *(uint64_t *)(a0 + 0x20) = *(uint32_t *)(*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc));  /* 0x100d61ab4 */
    *(uint64_t *)(*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) = 0;  /* 0x100d61ac4 */
    *(uint64_t *)((*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) + 0x8) = (*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) + v12_1f0;  /* 0x100d61ac4 */
    *(uint64_t *)((*(uint32_t *)((frame + 0x0) + v8_680 + 0x4)) + 0x8) = v12_1f0;  /* 0x100d61ac8 */
    *(uint64_t *)(frame + 0x764) = ((*(uint32_t *)(x27 + 0x2344)) < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100d61adc */
    uint64_t v9_1ae4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + ((*(uint32_t *)(x27 + 0x2344)) < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0));  /* 0x100d61ae4 */
    goto *(v9_1ae4);  /* unresolved indirect jump */  /* 0x100d61aec */
    uint64_t t_1af0 = sub_101812bc8(t_1aac, *(uint64_t *)(a0 + 0x10), v2_16d0, *(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d61af0 */
    uint64_t v12_1afc = ((*(int32_t *)(*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640))) > (*(uint32_t *)(a0 + 0x58)) ? 1 : 0);  /* 0x100d61afc */
    *(uint64_t *)(frame + 0x304) = v12_1afc;  /* 0x100d61b00 */
    uint64_t v12_1b08 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x1e0)) + v12_1afc);  /* 0x100d61b08 */
    goto *(v12_1b08);  /* unresolved indirect jump */  /* 0x100d61b10 */
    /* 0x100d61b1c: fadd s4, s4, s3 */
    /* 0x100d61b20: fcmp s4, #0.0 */
    /* 0x100d61b24: movi d5, #0000000000000000 */
    /* 0x100d61b28: fcsel s4, s4, s5, ge */
    /* 0x100d61b2c: fadd s2, s2, s4 */
    *(uint64_t *)(a0 + 0x50) = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61b30 */
    uint64_t v10_1b34 = v9_1ae4 & (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61b34 */
    uint64_t v9_1b38 = v9_1ae4 | (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61b38 */
    uint64_t v10_1b44 = ((v10_1b34 + v9_1b38) == (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc)) ? 1 : 0);  /* 0x100d61b44 */
    *(uint64_t *)(frame + 0x2e4) = v10_1b44;  /* 0x100d61b48 */
    uint64_t v10_1b50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x1c0)) + v10_1b44);  /* 0x100d61b50 */
    uint64_t v17_1b54 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61b54 */
    goto *(v10_1b50);  /* unresolved indirect jump */  /* 0x100d61b58 */
    /* 0x100d61b5c: fadd s1, s1, s3 */
    uint64_t v8_1b60 = (*(uint32_t *)(x27 + 0x2344)) + (*(int32_t *)(*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)));  /* 0x100d61b60 */
    uint64_t v11_1b6c = ((v10_1b34 + v9_1b38) == (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc)) ? 1 : 0);  /* 0x100d61b6c */
    *(uint64_t *)(frame + 0x324) = v11_1b6c;  /* 0x100d61b70 */
    uint64_t v11_1b78 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x200)) + v11_1b6c);  /* 0x100d61b78 */
    uint64_t v17_1b7c = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61b7c */
    goto *(v11_1b78);  /* unresolved indirect jump */  /* 0x100d61b80 */
    uint64_t v12_1b84 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61b84 */
    uint64_t v13_1b88 = v11_1b78 - (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61b88 */
    /* 0x100d61b9c: ccmp w16, w15, #4, ge */
    uint64_t v16_1ba0 = (v8_1b60 <= (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc)) ? 1 : 0);  /* 0x100d61ba0 */
    *(uint64_t *)(frame + 0x2d4) = v16_1ba0;  /* 0x100d61ba4 */
    uint64_t v0_1bac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x1b0)) + v16_1ba0);  /* 0x100d61bac */
    uint64_t v17_1bb0 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61bb0 */
    goto *(v0_1bac);  /* unresolved indirect jump */  /* 0x100d61bb4 */
    uint64_t v8_1bbc = (*(uint32_t *)(a0 + 0xa4)) >> (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61bbc */
    *(uint64_t *)(frame + 0x374) = v8_1bbc;  /* 0x100d61bc0 */
    uint64_t v8_1bc8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x250)) + v8_1bbc);  /* 0x100d61bc8 */
    uint64_t v17_1bcc = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61bcc */
    goto *(v8_1bc8);  /* unresolved indirect jump */  /* 0x100d61bd0 */
    *(uint64_t *)(a0 + 0xa0) = 0;  /* 0x100d61bd4 */
    uint64_t v8_1bd8 = (*(uint32_t *)(a0 + 0x8)) & (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61bd8 */
    *(uint64_t *)(frame + 0x334) = v8_1bd8;  /* 0x100d61bdc */
    uint64_t v9_1be4 = (*(uint32_t *)(a0 + 0x8)) & (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61be4 */
    uint64_t v8_1be8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x210)) + v9_1be4);  /* 0x100d61be8 */
    uint64_t v17_1bec = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61bec */
    goto *(v8_1be8);  /* unresolved indirect jump */  /* 0x100d61bf0 */
    *(uint64_t *)(frame + 0x7c) = *(uint32_t *)(*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc));  /* 0x100d61bf4 */
    uint64_t v0_1bf8 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61bf8 */
    uint64_t t_1bfc = sub_100d7dc8c(v0_1bf8, *(uint64_t *)(a0 + 0x10), v2_16d0, *(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d61bfc */
    uint64_t v8_1c0c = ((*(uint64_t *)(a0 + 0xa8)) == (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc)) ? 1 : 0);  /* 0x100d61c0c */
    *(uint64_t *)(frame + 0x364) = v8_1c0c;  /* 0x100d61c10 */
    uint64_t v8_1c18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x240)) + v8_1c0c);  /* 0x100d61c18 */
    uint64_t v17_1c1c = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61c1c */
    goto *(v8_1c18);  /* unresolved indirect jump */  /* 0x100d61c20 */
    uint64_t t_1c2c = (uint64_t)_memcpy(t_1bfc, *(uint64_t *)(a0 + 0xa8), *(int32_t *)(a0 + 0xa0));  /* 0x100d61c2c */
    uint64_t t_1c34 = sub_100d7dea4(*(uint64_t *)(a0 + 0xa8), *(uint64_t *)(a0 + 0xa8), *(int32_t *)(a0 + 0xa0), *(uint32_t *)((v8_10e0 madd (*(uint32_t *)(a0 + 0x54))) + 0x19) + 0x100d6a000, a4, a5);  /* 0x100d61c34 */
    *(uint64_t *)(a0 + 0xa0) = 0;  /* 0x100d61c38 */
    *(uint64_t *)(a0 + 0xa8) = t_1bfc;  /* 0x100d61c38 */
    uint64_t v8_1c3c = (*(uint32_t *)(a0 + 0x8)) & (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61c3c */
    *(uint64_t *)(frame + 0x334) = v8_1c3c;  /* 0x100d61c40 */
    uint64_t v9_1c48 = (*(uint32_t *)(a0 + 0x8)) & (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61c48 */
    uint64_t v8_1c4c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x210)) + v9_1c48);  /* 0x100d61c4c */
    uint64_t v17_1c54 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61c54 */
    goto *(v8_1c4c);  /* unresolved indirect jump */  /* 0x100d61c58 */
    *(uint64_t *)(a0 + 0xa0) = 0;  /* 0x100d61c5c */
    *(uint64_t *)(a0 + 0xa8) = t_1bfc;  /* 0x100d61c5c */
    uint64_t v8_1c60 = (*(uint32_t *)(a0 + 0x8)) & (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61c60 */
    *(uint64_t *)(frame + 0x334) = v8_1c60;  /* 0x100d61c64 */
    uint64_t v9_1c6c = (*(uint32_t *)(a0 + 0x8)) & (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61c6c */
    uint64_t v8_1c70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x210)) + v9_1c6c);  /* 0x100d61c70 */
    uint64_t v17_1c78 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61c78 */
    goto *(v8_1c70);  /* unresolved indirect jump */  /* 0x100d61c7c */
    uint64_t v9_1c88 = ((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc)) ? 1 : 0);  /* 0x100d61c88 */
    *(uint64_t *)(frame + 0x274) = v9_1c88;  /* 0x100d61c8c */
    uint64_t v9_1c94 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x150)) + v9_1c88);  /* 0x100d61c94 */
    uint64_t v17_1c9c = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61c9c */
    goto *(v9_1c94);  /* unresolved indirect jump */  /* 0x100d61ca0 */
    uint64_t v8_1ca4 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61ca4 */
    /* 0x100d61cb0: ccmp x11, #0, #4, eq */
    uint64_t v9_1cb4 = ((*(uint32_t *)(a0 + 0x24)) != (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc)) ? 1 : 0);  /* 0x100d61cb4 */
    *(uint64_t *)(frame + 0x264) = v9_1cb4;  /* 0x100d61cb8 */
    uint64_t v9_1cc0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x140)) + v9_1cb4);  /* 0x100d61cc0 */
    uint64_t v17_1cc4 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61cc4 */
    goto *(v9_1cc0);  /* unresolved indirect jump */  /* 0x100d61cc8 */
    *(uint64_t *)(a0 + 0x28) = v8_1ca4;  /* 0x100d61ccc */
    *(uint8_t *)(a0 + 0x80) = 0;  /* 0x100d61cd0 */
    uint64_t v8_1cd8 = ((*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc))) == (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc)) ? 1 : 0);  /* 0x100d61cd8 */
    *(uint64_t *)(frame + 0x244) = v8_1cd8;  /* 0x100d61cdc */
    uint64_t v8_1ce4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x120)) + v8_1cd8);  /* 0x100d61ce4 */
    uint64_t v17_1ce8 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61ce8 */
    goto *(v8_1ce4);  /* unresolved indirect jump */  /* 0x100d61cec */
    uint64_t v9_1cf8 = ((*(int32_t *)(a0 + 0x8)) > (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc)) ? 1 : 0);  /* 0x100d61cf8 */
    *(uint64_t *)(frame + 0x234) = v9_1cf8;  /* 0x100d61cfc */
    uint64_t v9_1d04 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x110)) + v9_1cf8);  /* 0x100d61d04 */
    uint64_t v17_1d08 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61d08 */
    goto *(v9_1d04);  /* unresolved indirect jump */  /* 0x100d61d0c */
    uint64_t v9_1d10 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61d10 */
    uint64_t v10_1d18 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61d18 */
    uint64_t v12_1d28 = ((*(uint32_t *)(0 madd v10_1d18)) == (*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc))) ? 1 : 0);  /* 0x100d61d28 */
    *(uint64_t *)(frame + 0x204) = v12_1d28;  /* 0x100d61d2c */
    uint64_t v12_1d34 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0xe0)) + v12_1d28);  /* 0x100d61d34 */
    uint64_t v17_1d38 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61d38 */
    goto *(v12_1d34);  /* unresolved indirect jump */  /* 0x100d61d3c */
    uint64_t v9_1d40 = v9_1d10 + (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc));  /* 0x100d61d40 */
    *(uint64_t *)(frame + 0x214) = (v9_1d40 == (*(int32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100d61d4c */
    uint64_t v10_1d54 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0xf0)) + (v9_1d40 == (*(int32_t *)(a0 + 0x8)) ? 1 : 0));  /* 0x100d61d54 */
    uint64_t v17_1d58 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61d58 */
    goto *(v10_1d54);  /* unresolved indirect jump */  /* 0x100d61d5c */
    uint64_t v10_1d60 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61d60 */
    uint64_t v12_1d70 = ((*(uint32_t *)(v9_1d40 madd v10_1d60)) == (*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc))) ? 1 : 0);  /* 0x100d61d70 */
    *(uint64_t *)(frame + 0x204) = v12_1d70;  /* 0x100d61d74 */
    uint64_t v12_1d7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0xe0)) + v12_1d70);  /* 0x100d61d7c */
    uint64_t v17_1d80 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61d80 */
    goto *(v12_1d7c);  /* unresolved indirect jump */  /* 0x100d61d84 */
    uint64_t v11_1d90 = ((*(uint32_t *)((v9_1d40 madd v10_1d60) + 0x4)) == (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc)) ? 1 : 0);  /* 0x100d61d90 */
    *(uint64_t *)(frame + 0x1f4) = v11_1d90;  /* 0x100d61d94 */
    uint64_t v11_1d9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0xd0)) + v11_1d90);  /* 0x100d61d9c */
    uint64_t v17_1da0 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc);  /* 0x100d61da0 */
    goto *(v11_1d9c);  /* unresolved indirect jump */  /* 0x100d61da4 */
L_100d61da8:;
    /* 0x100d61db4: fsub s3, s0, s1 */
    /* 0x100d61db8: fsub s2, s2, s3 */
    /* 0x100d61dc0: dup v2.2s, v2.s[0] */
    /* 0x100d61dc4: fcmgt v4.2s, v2.2s, v3.2s */
    /* 0x100d61dc8: bit v2.8b, v3.8b, v4.8b */
    /* 0x100d61dcc: fcmge v3.2s, v2.2s, #0.0 */
    *(uint64_t *)(a0 + 0x58) = *(uint32_t *)(a0 + 0x58);  /* 0x100d61dd4 */
    /* 0x100d61ddc: fcmp s3, s2 */
    uint64_t v8_1de0 = ((*(uint32_t *)((v9_1d40 madd v10_1d60) + 0x4)) != (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x640)) + 0xc)) ? 1 : 0);  /* 0x100d61de0 */
    *(uint64_t *)(frame + 0x124) = v8_1de0;  /* 0x100d61de4 */
    uint64_t v8_1dec = *(uint64_t *)((*(uint64_t *)(sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c)))) + v8_1de0);  /* 0x100d61dec */
    goto *(v8_1dec);  /* unresolved indirect jump */  /* 0x100d61df4 */
    /* 0x100d61e04: fmov s6, w8 */
    /* 0x100d61e08: fmul s6, s4, s6 */
    /* 0x100d61e0c: fcmp s5, s6 */
    /* 0x100d61e10: fcsel s5, s5, s6, ge */
    /* 0x100d61e14: fabd s6, s2, s3 */
    /* 0x100d61e20: fdiv s6, s6, s7 */
    /* 0x100d61e24: fcmp s5, s6 */
    /* 0x100d61e28: fcsel s5, s5, s6, ge */
    *(uint64_t *)(a0 + 0x64) = 0x3e99999a;  /* 0x100d61e2c */
    *(uint64_t *)(frame + 0x114) = ((*(uint32_t *)(a0 + 0x30)) + 0x3e99999a < (*(uint32_t *)(x27 + 0x13a8)) ? 1 : 0);  /* 0x100d61e44 */
    uint64_t v8_1e4c = *(uint64_t *)((*(uint64_t *)(a0 + 0x34)) + ((*(uint32_t *)(a0 + 0x30)) + 0x3e99999a < (*(uint32_t *)(x27 + 0x13a8)) ? 1 : 0));  /* 0x100d61e4c */
    /* 0x100d61e50: fmov s6, s2 */
    goto *(v8_1e4c);  /* unresolved indirect jump */  /* 0x100d61e58 */
    /* 0x100d61e60: fmov s7, #10.00000000 */
    /* 0x100d61e64: fmul s4, s4, s7 */
    /* 0x100d61e68: fcmp s6, s4 */
    *(uint64_t *)(frame + 0x104) = ((*(uint32_t *)(a0 + 0x30)) + 0x3e99999a > (*(uint32_t *)(x27 + 0x13a8)) ? 1 : 0);  /* 0x100d61e70 */
    /* 0x100d61e7c: fmov s6, s2 */
    if (((*(uint32_t *)(a0 + 0x30)) + 0x3e99999a > (*(uint32_t *)(x27 + 0x13a8)) ) goto L_100d61ee8;  /* 0x100d61e84 */
    goto L_100d61e88;  /* 0x100d61e84 */
    /* 0x100d61e8c: fmul s4, s5, s4 */
    /* 0x100d61e90: fcmp s3, s2 */
    *(uint64_t *)(frame + 0xf4) = ((*(uint32_t *)(a0 + 0x30)) + 0x3e99999a < 0 ? 1 : 0);  /* 0x100d61e98 */
    if (((*(uint32_t *)(a0 + 0x30)) + 0x3e99999a < 0 ) goto L_100d61edc;  /* 0x100d61ea8 */
    goto L_100d61eac;  /* 0x100d61ea8 */
    /* 0x100d61eac: fcmp s3, s2 */
    *(uint64_t *)(frame + 0xd4) = ((*(uint32_t *)(a0 + 0x30)) + 0x3e99999a > (*(uint32_t *)(x27 + 0x13a8)) ? 1 : 0);  /* 0x100d61eb4 */
    /* 0x100d61ec0: fmov s6, s3 */
    if (((*(uint32_t *)(a0 + 0x30)) + 0x3e99999a > (*(uint32_t *)(x27 + 0x13a8)) ) goto L_100d61ecc;  /* 0x100d61ec8 */
    goto L_100d61ee8;  /* 0x100d61ec8 */
    /* 0x100d61ecc: fsub s3, s3, s4 */
    /* 0x100d61ed0: fcmp s3, s2 */
    /* 0x100d61ed4: fcsel s6, s3, s2, ge */
    goto L_100d61ee8;  /* 0x100d61ed8 */
L_100d61edc:;
    /* 0x100d61edc: fadd s3, s3, s4 */
    /* 0x100d61ee0: fcmp s3, s2 */
    /* 0x100d61ee4: fcsel s6, s3, s2, mi */
L_100d61ee8:;
    *(uint64_t *)(a0 + 0x58) = *(uint32_t *)(x27 + 0x20);  /* 0x100d61ee8 */
    goto L_100d60f40;  /* 0x100d61eec */
L_100d61ef0:;
L_100d61ef8:;
    uint64_t v1_1f04 = ((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)))) ? 1 : 0);  /* 0x100d61f04 */
    *(uint64_t *)(a0) = 0;  /* 0x100d61f0c */
    uint64_t t_1f14 = sub_100d1bc48(*(uint32_t *)(x27 + 0x20) + 0x101d95000, v1_1f04, *(uint32_t *)(x27 + 0x20), a0, a4, a5);  /* 0x100d61f14 */
    uint64_t v28_1f1c = (t_1f14 != (*(uint32_t *)(x27 + 0x20)) ? *(uint32_t *)(*(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc)) : *(uint32_t *)((*(uint32_t *)((frame + 0x0) + 0 + 0x4)) + 0xc));  /* 0x100d61f1c */
    *(uint64_t *)(frame + 0x794) = ((t_1bfc + (*(uint32_t *)(x27 + 0x20))) < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100d61f30 */
    uint64_t v9_1f38 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x670)) + ((t_1bfc + (*(uint32_t *)(x27 + 0x20))) < (*(uint32_t *)(a0 + 0x8)) ? 1 : 0));  /* 0x100d61f38 */
    goto *(v9_1f38);  /* unresolved indirect jump */  /* 0x100d61f40 */
    uint64_t v10_1f54 = (*(uint32_t *)((t_1bfc + (*(uint32_t *)(x27 + 0x20))) madd (*(uint32_t *)(x27 + 0x20)) + 0x4)) ^ (*(uint32_t *)(x27 + 0x20));  /* 0x100d61f54 */
    uint64_t v9_1f58 = (*(uint32_t *)((t_1bfc + (*(uint32_t *)(x27 + 0x20))) madd (*(uint32_t *)(x27 + 0x20)) + 0x4)) | (*(uint32_t *)(x27 + 0x20));  /* 0x100d61f58 */
    *(uint64_t *)(frame + 0x7e4) = (v9_1f58 == v10_1f54 ? 1 : 0);  /* 0x100d61f64 */
    uint64_t v9_1f6c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x6c0)) + (v9_1f58 == v10_1f54 ? 1 : 0));  /* 0x100d61f6c */
    goto *(v9_1f6c);  /* unresolved indirect jump */  /* 0x100d61f74 */
    uint64_t v9_1f80 = ((*(int32_t *)((t_1bfc + (*(uint32_t *)(x27 + 0x20))) madd (*(uint32_t *)(x27 + 0x20)) + 0x20)) == (*(uint32_t *)(x27 + 0x20)) ? 1 : 0);  /* 0x100d61f80 */
    *(uint64_t *)(frame + 0x7d4) = v9_1f80;  /* 0x100d61f84 */
    uint64_t v9_1f8c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x6b0)) + v9_1f80);  /* 0x100d61f8c */
    goto *(v9_1f8c);  /* unresolved indirect jump */  /* 0x100d61f94 */
    uint64_t v9_1fa0 = ((*(int32_t *)((t_1bfc + (*(uint32_t *)(x27 + 0x20))) madd (*(uint32_t *)(x27 + 0x20)) + 0x20)) < (*(uint32_t *)(a0 + 0xa0)) ? 1 : 0);  /* 0x100d61fa0 */
    *(uint64_t *)(frame + 0x7c4) = v9_1fa0;  /* 0x100d61fa4 */
    uint64_t v9_1fac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x6a0)) + v9_1fa0);  /* 0x100d61fac */
    goto *(v9_1fac);  /* unresolved indirect jump */  /* 0x100d61fb4 */
    uint64_t t_1fc4 = sub_100df420c(t_1f14, v1_1f04, *(uint32_t *)(x27 + 0x20), a0, a4, a5);  /* 0x100d61fc4 */
    *(uint64_t *)((t_1bfc + (*(uint32_t *)(x27 + 0x20))) + 0x2554) = *(uint32_t *)((t_1bfc + (*(uint32_t *)(x27 + 0x20))) + 0x2554) + 0x135c0000;  /* 0x100d61fe0 */
    *(uint64_t *)(v23_17b4 + 0x118) = *(uint32_t *)((frame + 0x0) + 0 + 0x4);  /* 0x100d61fe8 */
    *(uint64_t *)(frame + 0x784) = (v28_1f1c == (*(uint32_t *)(x27 + 0x20)) ? 1 : 0);  /* 0x100d61ff4 */
    uint64_t v8_1ffc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xd5fdf4 | (frame + 0x20) - 0x10 - 0x10 + 0xd5fdf4) + 0x1c))) + 0x660)) + (v28_1f1c == (*(uint32_t *)(x27 + 0x20)) ? 1 : 0));  /* 0x100d61ffc */
    goto *(v8_1ffc);  /* unresolved indirect jump */  /* 0x100d62008 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x48) = *(uint32_t *)(x27 + 0x20) + 0x101db5000;  /* 0x100d62028 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x38) = *(uint32_t *)(x27 + 0x20) + 0x101db5000;  /* 0x100d6202c */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x28) = *(uint32_t *)(x27 + 0x20) + 0x101d9f000;  /* 0x100d62038 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x24) = *(uint32_t *)(x27 + 0x20);  /* 0x100d62040 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x18) = *(uint32_t *)(x27 + 0x20) + 0x101db5000;  /* 0x100d6204c */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x8) = *(uint32_t *)(x27 + 0x20) + 0x101db5000;  /* 0x100d6205c */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x44) = (v1_1f04 == (*(uint32_t *)(x27 + 0x20)) ? 1 : 0);  /* 0x100d62064 */
    goto *(*(uint64_t *)((*(uint32_t *)(x27 + 0x20) + 0x101db5000) + (v1_1f04 == (*(uint32_t *)(x27 + 0x20)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d62070 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x34) = ((*(int32_t *)(t_1fc4 + 0x8)) > (*(uint32_t *)(x27 + 0x20)) ? 1 : 0);  /* 0x100d62084 */
    uint64_t v10_208c = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x38)) + ((*(int32_t *)(t_1fc4 + 0x8)) > (*(uint32_t *)(x27 + 0x20)) ? 1 : 0));  /* 0x100d6208c */
    goto *(v10_208c);  /* unresolved indirect jump */  /* 0x100d62094 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x4) = ((*(uint32_t *)(0 madd (*(uint32_t *)(x27 + 0x20)))) == v1_1f04 ? 1 : 0);  /* 0x100d620b4 */
    uint64_t v11_20bc = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x8)) + ((*(uint32_t *)(0 madd (*(uint32_t *)(x27 + 0x20)))) == v1_1f04 ? 1 : 0));  /* 0x100d620bc */
    goto *(v11_20bc);  /* unresolved indirect jump */  /* 0x100d620c4 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x14) = ((*(uint32_t *)(x27 + 0x20)) + (*(uint32_t *)(x27 + 0x20)) == (*(int32_t *)(t_1fc4 + 0x8)) ? 1 : 0);  /* 0x100d620d8 */
    uint64_t v11_20e0 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x18)) + ((*(uint32_t *)(x27 + 0x20)) + (*(uint32_t *)(x27 + 0x20)) == (*(int32_t *)(t_1fc4 + 0x8)) ? 1 : 0));  /* 0x100d620e0 */
    goto *(v11_20e0);  /* unresolved indirect jump */  /* 0x100d620e8 */
    uint64_t v11_20fc = ((*(uint32_t *)((*(uint32_t *)(x27 + 0x20)) + (*(uint32_t *)(x27 + 0x20)) madd (*(uint32_t *)(x27 + 0x20)))) == v1_1f04 ? 1 : 0);  /* 0x100d620fc */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x4) = v11_20fc;  /* 0x100d62100 */
    goto *(*(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x8)) + v11_20fc));  /* unresolved indirect jump */  /* 0x100d62110 */
    return (*(uint32_t *)(x27 + 0x20)) + (*(uint32_t *)(x27 + 0x20)) madd (*(uint32_t *)(x27 + 0x20));  /* 0x100d62118 */
L_100d6211c:;
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x28) = *(uint32_t *)(x27 + 0x20) + 0x101db5000;  /* 0x100d62130 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x24) = v1_1f04 >> (*(uint32_t *)(x27 + 0x20));  /* 0x100d62138 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x18) = *(uint32_t *)(x27 + 0x20) + 0x101db5000;  /* 0x100d62148 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x8) = *(uint32_t *)(x27 + 0x20) + 0x101d9f000;  /* 0x100d62154 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x4) = *(uint32_t *)(x27 + 0x20);  /* 0x100d6215c */
    goto *(*(uint64_t *)((*(uint32_t *)(x27 + 0x20) + 0x101db5000) + v1_1f04 >> (*(uint32_t *)(x27 + 0x20))));  /* unresolved indirect jump */  /* 0x100d62164 */
    uint64_t v9_2174 = ((*(uint32_t *)((*(uint32_t *)(x27 + 0x20)) + (*(uint32_t *)(x27 + 0x20)) madd (*(uint32_t *)(x27 + 0x20)) + 0x8)) > v1_1f04 ? 1 : 0);  /* 0x100d62174 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x14) = v9_2174;  /* 0x100d62178 */
    goto *(*(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x18)) + v9_2174));  /* unresolved indirect jump */  /* 0x100d62188 */
    /* 0x100d62194: umaddl x0, w1, w9, x8 */
    return *(uint32_t *)(x27 + 0x20);  /* 0x100d6219c */
L_100d621a0:;
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x28) = *(uint32_t *)(x27 + 0x20) + 0x101db5000;  /* 0x100d621b4 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x24) = (*(int16_t *)((*(uint32_t *)(x27 + 0x20)) + 0x86)) ubfx (*(uint32_t *)(x27 + 0x20));  /* 0x100d621c0 */
    uint64_t v10_21c4 = *(uint64_t *)((*(uint32_t *)(x27 + 0x20) + 0x101db5000) + (*(int16_t *)((*(uint32_t *)(x27 + 0x20)) + 0x86)) ubfx (*(uint32_t *)(x27 + 0x20)));  /* 0x100d621c4 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x18) = *(uint32_t *)(x27 + 0x20) + 0x101db5000;  /* 0x100d621d0 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x8) = *(uint32_t *)(x27 + 0x20) + 0x101d9f000;  /* 0x100d621dc */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x4) = *(uint32_t *)(x27 + 0x20);  /* 0x100d621e4 */
    goto *(v10_21c4);  /* unresolved indirect jump */  /* 0x100d621ec */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x14) = ((*(uint32_t *)((*(uint32_t *)(x27 + 0x20)) + 0x8)) > (*(int16_t *)((*(uint32_t *)(x27 + 0x20)) + 0x86)) ? 1 : 0);  /* 0x100d62200 */
    uint64_t v10_2208 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x54))) + 0x18)) + ((*(uint32_t *)((*(uint32_t *)(x27 + 0x20)) + 0x8)) > (*(int16_t *)((*(uint32_t *)(x27 + 0x20)) + 0x86)) ? 1 : 0));  /* 0x100d62208 */
    goto *(v10_2208);  /* unresolved indirect jump */  /* 0x100d62210 */
    /* 0x100d6221c: umaddl x0, w9, w10, x8 */
    return *(uint32_t *)(x27 + 0x20);  /* 0x100d62224 */
}
