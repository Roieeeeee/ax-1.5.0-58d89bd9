// C / non-method helpers around 0x100df0000 (75 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100df0020..0x100df0438 (262 insns) ----
uint64_t sub_100df0020(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t t_1fc;
    uint64_t t_230;
    uint64_t t_238;
    uint64_t t_30c;
    uint64_t t_340;
    uint64_t t_348;
    uint64_t t_434;
L_100df0020:;
    *(uint64_t *)(frame + 0x114) = 0x101df8338;  /* 0x100df0054 */
    *(uint64_t *)(frame + 0x110) = (a0 < 0x1 ? 1 : 0);  /* 0x100df0068 */
    *(uint64_t *)(frame + 0x104) = 0x101df8348;  /* 0x100df0078 */
    *(uint64_t *)(frame + 0xf4) = 0x101dd9c30;  /* 0x100df0084 */
    *(uint64_t *)(frame + 0xf0) = 0x157e;  /* 0x100df0094 */
    *(uint64_t *)(frame + 0xe4) = 0x101df8358;  /* 0x100df0098 */
    *(uint64_t *)(frame + 0xd0) = 0x157b;  /* 0x100df00a0 */
    *(uint64_t *)(frame + 0xd4) = 0x101dd9c30;  /* 0x100df00ac */
    *(uint64_t *)(frame + 0xc4) = 0x101df8368;  /* 0x100df00b0 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100df00b4 */
    *(uint64_t *)(frame + 0xb0) = 0x157d;  /* 0x100df00bc */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100df00c0 */
    *(uint64_t *)(frame + 0xa0) = 0x157e;  /* 0x100df00c4 */
    *(uint64_t *)(frame + 0x94) = 0x101df8378;  /* 0x100df00d0 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100df00d4 */
    *(uint64_t *)(frame + 0x80) = 0x1581;  /* 0x100df00dc */
    *(uint64_t *)(frame + 0x74) = 0x101df8388;  /* 0x100df00e8 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100df00ec */
    *(uint64_t *)(frame + 0x60) = 0x1588;  /* 0x100df00f4 */
    *(uint64_t *)(frame + 0x54) = 0x101df8398;  /* 0x100df0100 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100df0104 */
    *(uint64_t *)(frame + 0x40) = 0x1585;  /* 0x100df010c */
    *(uint64_t *)(frame + 0x34) = 0x101df83a8;  /* 0x100df0118 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100df011c */
    *(uint64_t *)(frame + 0x20) = 0x1587;  /* 0x100df0124 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100df0128 */
    *(uint64_t *)(frame + 0x10) = 0x1588;  /* 0x100df012c */
    *(uint64_t *)(frame + 0x4) = 0x101df83b8;  /* 0x100df0138 */
    if ((a0 < 0x1 ) goto L_100df0434;  /* 0x100df0140 */
    goto L_100df0144;  /* 0x100df0140 */
    /* 0x100df0144: fmov s8, s0 */
    /* ldr x9, [x21 + 0x1460] (untracked base) */
    *(uint64_t *)(frame + 0x100) = ((*(uint32_t *)(x0 + 0x1f0)) == (*(uint32_t *)(x0 + 0x1f4)) ? 1 : 0);  /* 0x100df0164 */
    if (((*(uint32_t *)(x0 + 0x1f0)) == (*(uint32_t *)(x0 + 0x1f4)) ) goto L_100df01bc;  /* 0x100df0174 */
    goto L_100df0178;  /* 0x100df0174 */
    *(uint64_t *)(*(uint64_t *)((x0 + 0x1f0) + 0x8) + *(uint32_t *)(x0 + 0x1f0)) = *(uint32_t *)((x0 + 0x1f0) + -0x8);  /* 0x100df0180 */
    *(uint64_t *)(x0 + 0x1f0) = (*(uint32_t *)(x0 + 0x1f0)) + 0x1;  /* 0x100df018c */
    /* ldr s0, [x21 + 0xca4] (untracked base) */
    /* 0x100df0198: ucvtf s1, w20 */
    /* 0x100df019c: fmsub s9, s0, s1, s8 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(x0 + 0x1f0)) == (*(uint32_t *)(x0 + 0x1f4)) ? 1 : 0);  /* 0x100df01a4 */
    /* 0x100df01b0: fmov s8, s9 */
    if (((*(uint32_t *)(x0 + 0x1f0)) == (*(uint32_t *)(x0 + 0x1f4)) ) goto L_100df03f8;  /* 0x100df01b8 */
    goto L_100df0288;  /* 0x100df01b8 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(x0 + 0x1f0)) + 0x1 == x0 ? 1 : 0);  /* 0x100df01c8 */
    if (((*(uint32_t *)(x0 + 0x1f0)) + 0x1 == x0 ) goto L_100df01ec;  /* 0x100df01d8 */
    goto L_100df01dc;  /* 0x100df01d8 */
    goto L_100df01f0;  /* 0x100df01e8 */
L_100df01ec:;
L_100df01f0:;
    uint64_t t_1fc = sub_100d7dc8c((x0 > (*(uint32_t *)(x0 + 0x1f0)) + 0x1 + x0 ? x0 : (*(uint32_t *)(x0 + 0x1f0)) + 0x1 + x0) sbfiz x0, a1, a2, a3, a4, a5);  /* 0x100df01fc */
    *(uint64_t *)(frame + 0xc0) = ((*(uint64_t *)((x0 + 0x1f0) + 0x8)) == x0 ? 1 : 0);  /* 0x100df0210 */
    if (((*(uint64_t *)((x0 + 0x1f0) + 0x8)) == x0 ) goto L_100df023c;  /* 0x100df0220 */
    goto L_100df0224;  /* 0x100df0220 */
    uint64_t t_230 = (uint64_t)_memcpy(t_1fc, *(uint64_t *)((x0 + 0x1f0) + 0x8), (*(int32_t *)(x0 + 0x1f0)) << x0);  /* 0x100df0230 */
    uint64_t t_238 = sub_100d7dea4(*(uint64_t *)((x0 + 0x1f0) + 0x8), *(uint64_t *)((x0 + 0x1f0) + 0x8), (*(int32_t *)(x0 + 0x1f0)) << x0, a3, a4, a5);  /* 0x100df0238 */
    *(uint64_t *)((x0 + 0x1f0) + 0x4) = (x0 > (*(uint32_t *)(x0 + 0x1f0)) + 0x1 + x0 ? x0 : (*(uint32_t *)(x0 + 0x1f0)) + 0x1 + x0);  /* 0x100df0240 */
    *(uint64_t *)(t_1fc + *(uint32_t *)(x0 + 0x1f0)) = *(uint32_t *)((x0 + 0x1f0) + -0x8);  /* 0x100df024c */
    *(uint64_t *)(x0 + 0x1f0) = (*(uint32_t *)(x0 + 0x1f0)) + x0;  /* 0x100df0258 */
    /* ldr s0, [x21 + 0xca4] (untracked base) */
    /* 0x100df0264: ucvtf s1, w20 */
    /* 0x100df0268: fmsub s9, s0, s1, s8 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)((x0 + 0x1f0) + 0x8)) == x0 ? 1 : 0);  /* 0x100df0270 */
    /* 0x100df027c: fmov s8, s9 */
    if (((*(uint64_t *)((x0 + 0x1f0) + 0x8)) == x0 ) goto L_100df03f8;  /* 0x100df0284 */
    goto L_100df0288;  /* 0x100df0284 */
    /* 0x100df0288: ucvtf s10, w19 */
    /* 0x100df028c: ucvtf s0, w20 */
    /* 0x100df0290: fmul s0, s8, s0 */
    /* 0x100df0294: fdiv s0, s0, s10 */
    /* 0x100df0298: fcvtzs s0, s0 */
    /* 0x100df029c: scvtf s9, s0 */
    /* 0x100df02a0: fsub s0, s8, s9 */
    /* 0x100df02a4: fmov s1, #1.00000000 */
    /* 0x100df02a8: fmaxnm s11, s0, s1 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(x0 + 0x1f0)) + x0 == (*(uint32_t *)((x0 + 0x1f0) + 0x4)) ? 1 : 0);  /* 0x100df02b8 */
    if (((*(uint32_t *)(x0 + 0x1f0)) + x0 == (*(uint32_t *)((x0 + 0x1f0) + 0x4)) ) goto L_100df02cc;  /* 0x100df02c8 */
    goto L_100df03c8;  /* 0x100df02c8 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(x0 + 0x1f0)) + x0 == x0 ? 1 : 0);  /* 0x100df02d8 */
    if (((*(uint32_t *)(x0 + 0x1f0)) + x0 == x0 ) goto L_100df02fc;  /* 0x100df02e8 */
    goto L_100df02ec;  /* 0x100df02e8 */
    goto L_100df0300;  /* 0x100df02f8 */
L_100df02fc:;
L_100df0300:;
    uint64_t t_30c = sub_100d7dc8c((x0 > (*(uint32_t *)(x0 + 0x1f0)) + x0 + x0 ? x0 : (*(uint32_t *)(x0 + 0x1f0)) + x0 + x0) sbfiz x0, *(uint64_t *)((x0 + 0x1f0) + 0x8), (*(int32_t *)(x0 + 0x1f0)) << x0, a3, a4, a5);  /* 0x100df030c */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)((x0 + 0x1f0) + 0x8)) == x0 ? 1 : 0);  /* 0x100df0320 */
    if (((*(uint64_t *)((x0 + 0x1f0) + 0x8)) == x0 ) goto L_100df034c;  /* 0x100df0330 */
    goto L_100df0334;  /* 0x100df0330 */
    uint64_t t_340 = (uint64_t)_memcpy(t_30c, *(uint64_t *)((x0 + 0x1f0) + 0x8), (*(int32_t *)(x0 + 0x1f0)) << x0);  /* 0x100df0340 */
    uint64_t t_348 = sub_100d7dea4(*(uint64_t *)((x0 + 0x1f0) + 0x8), *(uint64_t *)((x0 + 0x1f0) + 0x8), (*(int32_t *)(x0 + 0x1f0)) << x0, a3, a4, a5);  /* 0x100df0348 */
    *(uint64_t *)((x0 + 0x1f0) + 0x4) = (x0 > (*(uint32_t *)(x0 + 0x1f0)) + x0 + x0 ? x0 : (*(uint32_t *)(x0 + 0x1f0)) + x0 + x0);  /* 0x100df0350 */
    *(uint64_t *)(t_30c + *(uint32_t *)(x0 + 0x1f0)) = x0;  /* 0x100df0358 */
    *(uint64_t *)(x0 + 0x1f0) = (*(uint32_t *)(x0 + 0x1f0)) + x0;  /* 0x100df0364 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)((x0 + 0x1f0) + 0x8)) > x0 ? 1 : 0);  /* 0x100df0370 */
    if (((*(uint64_t *)((x0 + 0x1f0) + 0x8)) > x0 ) goto L_100df0384;  /* 0x100df0380 */
    goto L_100df03f8;  /* 0x100df0380 */
    /* 0x100df0384: ucvtf s0, w20 */
    /* 0x100df0388: fmul s0, s8, s0 */
    /* 0x100df038c: fdiv s0, s0, s10 */
    /* 0x100df0390: fcvtzs s0, s0 */
    /* 0x100df0394: scvtf s0, s0 */
    /* 0x100df0398: fsub s1, s9, s0 */
    /* 0x100df039c: fmov s2, #1.00000000 */
    /* 0x100df03a0: fmaxnm s11, s1, s2 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(x0 + 0x1f0)) + x0 == (*(uint32_t *)((x0 + 0x1f0) + 0x4)) ? 1 : 0);  /* 0x100df03b0 */
    /* 0x100df03bc: fmov s9, s0 */
    if (((*(uint32_t *)(x0 + 0x1f0)) + x0 == (*(uint32_t *)((x0 + 0x1f0) + 0x4)) ) goto L_100df02cc;  /* 0x100df03c4 */
    goto L_100df03c8;  /* 0x100df03c4 */
    *(uint64_t *)(*(uint64_t *)((x0 + 0x1f0) + 0x8) + (*(uint32_t *)(x0 + 0x1f0)) + x0) = x0;  /* 0x100df03cc */
    *(uint64_t *)(x0 + 0x1f0) = (*(uint32_t *)(x0 + 0x1f0)) + x0;  /* 0x100df03d8 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)(x0 + 0x1f0)) + x0 > (*(uint32_t *)((x0 + 0x1f0) + 0x4)) ? 1 : 0);  /* 0x100df03e4 */
    if (((*(uint32_t *)(x0 + 0x1f0)) + x0 > (*(uint32_t *)((x0 + 0x1f0) + 0x4)) ) goto L_100df0384;  /* 0x100df03f4 */
    goto L_100df03f8;  /* 0x100df03f4 */
    /* 0x100df03f8: fmov s0, #1.00000000 */
    /* 0x100df03fc: fmaxnm s0, s9, s0 */
    *(uint64_t *)((x0 + 0x1f0) + -0x8) = x0;  /* 0x100df0400 */
    /* ldr w8, [x21 + 0x1e08] (untracked base) */
    /* [x21 + 0x1e08] = x0 & x0; (untracked base) */  /* 0x100df040c */
    return t_348;  /* 0x100df0430 */
    uint64_t t_434 = sub_1018ae264(t_348, *(uint64_t *)((x0 + 0x1f0) + 0x8), (*(int32_t *)(x0 + 0x1f0)) << x0, a3, a4, a5);  /* 0x100df0434 */
}

// ---- 0x100df0438..0x100df08ac (285 insns) ----
uint64_t sub_100df0438(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_884;
    uint64_t t_8a8;
    uint64_t v10_4dc;
    uint64_t v10_4ec;
    uint64_t v10_870;
    uint64_t v11_83c;
    uint64_t v12_538;
    uint64_t v12_54c;
    uint64_t v12_56c;
    uint64_t v12_584;
    uint64_t v12_5a4;
    uint64_t v12_75c;
    uint64_t v12_774;
    uint64_t v12_7bc;
    uint64_t v12_7ec;
    uint64_t v12_808;
    uint64_t v12_81c;
    uint64_t v13_5c4;
    uint64_t v14_600;
    uint64_t v14_614;
    uint64_t v14_644;
    uint64_t v14_65c;
    uint64_t v14_680;
    uint64_t v14_6b4;
    uint64_t v14_6d4;
    uint64_t v14_70c;
    uint64_t v8_854;
L_100df0438:;
    *(uint64_t *)(frame + 0x44) = 0x101df83c8;  /* 0x100df0450 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(0x1020819c8)) == 0x0 ? 1 : 0);  /* 0x100df0468 */
    *(uint64_t *)(frame + 0x30) = 0x158a;  /* 0x100df0480 */
    *(uint64_t *)(frame + 0x24) = 0x101df83d8;  /* 0x100df048c */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100df0498 */
    *(uint64_t *)(frame + 0x14) = 0x101df83e8;  /* 0x100df049c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df04a0 */
    *(uint64_t *)(frame + 0x0) = 0x158e;  /* 0x100df04a8 */
    if (((*(uint32_t *)(0x1020819c8)) == 0x0 ) goto L_100df0504;  /* 0x100df04b4 */
    goto L_100df04b8;  /* 0x100df04b4 */
    *(uint64_t *)(0x1020819c8) = 0x1;  /* 0x100df04bc */
    *(uint64_t *)(frame + 0x20) = ((*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1f0)) < 0x1 ? 1 : 0);  /* 0x100df04d4 */
    uint64_t v10_4dc = dispatch_table_101df83d8[((*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1f0)) < 0x1 ? 1 : 0)];  /* 0x100df04dc */
    goto *(v10_4dc);  /* unresolved indirect jump */  /* 0x100df04e4 */
    uint64_t v10_4ec = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1f8)) + (*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1f0));  /* 0x100df04ec */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1e8) = *(uint32_t *)(v10_4ec + -0x4);  /* 0x100df04f4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1f0) = (*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1f0)) - (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df04fc */
    goto L_100df089c;  /* 0x100df0500 */
L_100df0504:;
    *(uint8_t *)(*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) = (*(uint8_t *)(*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df051c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df052c */
    uint64_t v12_538 = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x2)) - (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x2)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0538 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x2) = v12_538 - (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0540 */
    uint64_t v12_54c = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x3)) - (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x3)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df054c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x3) = v12_54c - (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0554 */
    uint64_t v12_56c = (*(uint32_t *)(v10_4ec + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x4)) | (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x4)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df056c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x4) = v12_56c ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0578 */
    uint64_t v12_584 = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x5)) - (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x5)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0584 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x5) = v12_584 - (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df058c */
    uint64_t v12_5a4 = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x6)) & (*(uint32_t *)(v10_4ec + -0x4)) | (*(uint32_t *)(v10_4ec + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x6));  /* 0x100df05a4 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x6) = v12_5a4;  /* 0x100df05ac */
    uint64_t v13_5c4 = (*(uint32_t *)(v10_4ec + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x7)) | (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x7)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df05c4 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x7) = v13_5c4;  /* 0x100df05c8 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x8) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x8)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df05d8 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x9)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df05e8 */
    uint64_t v14_600 = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xa)) & (*(uint32_t *)(v10_4ec + -0x4)) | (*(uint32_t *)(v10_4ec + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xa));  /* 0x100df0600 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xa) = v14_600;  /* 0x100df0608 */
    uint64_t v14_614 = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xb)) - (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xb)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0614 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xb) = v14_614 + (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df061c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xc)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df062c */
    uint64_t v14_644 = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xd)) & (*(uint32_t *)(v10_4ec + -0x4)) | (*(uint32_t *)(v10_4ec + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xd));  /* 0x100df0644 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xd) = v14_644;  /* 0x100df064c */
    uint64_t v14_65c = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xe)) - (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xe)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df065c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xe) = v14_65c + (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0664 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xf) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0xf)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0674 */
    uint64_t v14_680 = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x10)) - (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x10)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0680 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x10) = v14_680 - (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0688 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x11) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x11)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0698 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x12) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x12)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df06a8 */
    uint64_t v14_6b4 = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x13)) - (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x13)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df06b4 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x13) = v14_6b4 + (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df06bc */
    uint64_t v14_6d4 = (*(uint32_t *)(v10_4ec + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x14)) | (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x14)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df06d4 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x14) = v14_6d4;  /* 0x100df06d8 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x15) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x15)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df06e8 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x16) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x16)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df06f4 */
    uint64_t v14_70c = (*(uint32_t *)(v10_4ec + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x17)) | (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x17)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df070c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x17) = v14_70c;  /* 0x100df0710 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x18) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x18)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df071c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x19) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x19)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0728 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1a) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1a)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0738 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1b) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1b)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0744 */
    uint64_t v12_75c = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1c)) | (*(uint32_t *)(v10_4ec + -0x4)) & (*(uint32_t *)(v10_4ec + -0x4)) | ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1c));  /* 0x100df075c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1c) = v12_75c;  /* 0x100df0764 */
    uint64_t v12_774 = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1d)) - (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1d)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0774 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1d) = v12_774 + (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df077c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1e) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1e)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0788 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1f) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x1f)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0794 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x20) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x20)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df07a4 */
    uint64_t v12_7bc = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x21)) & (*(uint32_t *)(v10_4ec + -0x4)) | (*(uint32_t *)(v10_4ec + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x21));  /* 0x100df07bc */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x21) = v12_7bc;  /* 0x100df07c4 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x22) = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x22)) ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df07d4 */
    uint64_t v12_7ec = (*(uint32_t *)(v10_4ec + -0x4)) | ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x23)) & (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x23)) | (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df07ec */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x23) = v12_7ec;  /* 0x100df07f0 */
    uint64_t v12_808 = (*(uint32_t *)(v10_4ec + -0x4)) | ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x24)) & (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x24)) | (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0808 */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x24) = v12_808;  /* 0x100df080c */
    uint64_t v12_81c = (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x25)) - (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x25)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df081c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x25) = v12_81c + (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0824 */
    uint64_t v11_83c = (*(uint32_t *)(v10_4ec + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x26)) | (*(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x26)) & (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df083c */
    *(uint8_t *)((*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000) + 0x26) = v11_83c ^ (*(uint32_t *)(v10_4ec + -0x4));  /* 0x100df0848 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) = *(uint32_t *)(v10_4ec + -0x4);  /* 0x100df0850 */
    uint64_t v8_854 = *(uint64_t *)((*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1f0)) - (*(uint32_t *)(v10_4ec + -0x4)) + 0x6a0);  /* 0x100df0854 */
    *(uint64_t *)(frame + 0x20) = ((*(int32_t *)((*(uint64_t *)(v8_854 + 0x1460)) + 0x1f0)) < (*(uint32_t *)(v10_4ec + -0x4)) ? 1 : 0);  /* 0x100df0868 */
    uint64_t v10_870 = dispatch_table_101df83d8[((*(int32_t *)((*(uint64_t *)(v8_854 + 0x1460)) + 0x1f0)) < (*(uint32_t *)(v10_4ec + -0x4)) ? 1 : 0)];  /* 0x100df0870 */
    goto *(v10_870);  /* unresolved indirect jump */  /* 0x100df0878 */
    uint64_t t_884 = sub_100d8ab40(*(uint32_t *)(v10_4ec + -0x4) + 0x101dc2000, a1, a2, a3, a4, a5);  /* 0x100df0884 */
    *(uint64_t *)(frame + 0x10) = t_884;  /* 0x100df0888 */
    goto *(dispatch_101df83e8[t_884]);  /* table 101df83e8, 64 entries; first: 0x100df089c, 0x100df08a8, 0x100df0924, 0x100df0964, 0x100df098c, 0x100df094c ... */  /* 0x100df0898 */
L_100df089c:;
    return t_884;  /* 0x100df08a4 */
    uint64_t t_8a8 = sub_1018ae654(t_884, a1, a2, a3, a4, a5);  /* 0x100df08a8 */
}

// ---- 0x100df08ac..0x100df09e8 (79 insns) ----
uint64_t sub_100df08ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_94c;
    uint64_t v8_964;
L_100df08ac:;
    *(uint64_t *)(frame + 0x44) = 0x101df83f8;  /* 0x100df08c8 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) == 0x1 ? 1 : 0);  /* 0x100df08ec */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100df08f0 */
    *(uint64_t *)(frame + 0x30) = 0x1591;  /* 0x100df08f8 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100df08fc */
    *(uint64_t *)(frame + 0x20) = 0x1591;  /* 0x100df0900 */
    *(uint64_t *)(frame + 0x14) = 0x101df8408;  /* 0x100df090c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df0910 */
    *(uint64_t *)(frame + 0x0) = 0x1593;  /* 0x100df0918 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) == 0x1 ) goto L_100df0964;  /* 0x100df0920 */
    goto L_100df0924;  /* 0x100df0920 */
    /* 0x100df0930: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) < 0 ? 1 : 0);  /* 0x100df0938 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) < 0 ) goto L_100df094c;  /* 0x100df0948 */
    goto L_100df098c;  /* 0x100df0948 */
    uint64_t t_94c = sub_100dc8b54(a0, a1, a2, a3, a4, a5);  /* 0x100df094c */
    /* 0x100df0950: fadd s0, s8, s0 */
    /* 0x100df0954: fmov s1, #1.00000000 */
    /* 0x100df0958: fcmp s0, s1 */
    /* 0x100df095c: fcsel s8, s1, s0, ls */
    goto L_100df098c;  /* 0x100df0960 */
L_100df0964:;
    uint64_t v8_964 = *(uint64_t *)((dispatch_table_101df8408[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) < 0 ? 1 : 0)]) + 0x1460);  /* 0x100df0964 */
    /* 0x100df0970: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) < 0 ? 1 : 0);  /* 0x100df0978 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) < 0 ) goto L_100df094c;  /* 0x100df0988 */
    goto L_100df098c;  /* 0x100df0988 */
L_100df098c:;
    /* 0x100df098c: fcvtzs s0, s8 */
    /* 0x100df0990: scvtf s0, s0 */
    return t_94c;  /* 0x100df09a0 */
    return t_94c;  /* 0x100df09b0 */
L_100df09b4:;
    /* 0x100df09c4: fadd s0, s0, s1 */
    return t_94c;  /* 0x100df09c8 */
L_100df09cc:;
    /* 0x100df09dc: fmov s2, #2.00000000 */
    /* 0x100df09e0: fmadd s0, s1, s2, s0 */
    return t_94c;  /* 0x100df09e4 */
}

// ---- 0x100df09e8..0x100df0c60 (158 insns) ----
uint64_t sub_100df09e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_bfc;
    uint64_t t_c34;
    uint64_t t_c3c;
    uint64_t t_c5c;
    uint64_t v11_a3c;
    uint64_t v22_a30;
    uint64_t v2_c2c;
    uint64_t v8_ae0;
    uint64_t v8_c18;
L_100df09e8:;
    *(uint64_t *)(frame + 0x84) = 0x101df8418;  /* 0x100df0a0c */
    uint64_t v22_a30 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) ^ 0x1 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) & 0x1;  /* 0x100df0a30 */
    uint64_t v11_a3c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f64)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) ? 1 : 0);  /* 0x100df0a3c */
    *(uint64_t *)(frame + 0x80) = v11_a3c;  /* 0x100df0a40 */
    *(uint64_t *)(frame + 0x74) = 0x101df8428;  /* 0x100df0a50 */
    *(uint64_t *)(frame + 0x60) = 0x1596;  /* 0x100df0a60 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100df0a6c */
    *(uint64_t *)(frame + 0x54) = 0x101df8438;  /* 0x100df0a70 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100df0a74 */
    *(uint64_t *)(frame + 0x40) = 0x1598;  /* 0x100df0a7c */
    *(uint64_t *)(frame + 0x30) = 0x1599;  /* 0x100df0a84 */
    *(uint64_t *)(frame + 0x24) = 0x101df8448;  /* 0x100df0a90 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100df0a9c */
    *(uint64_t *)(frame + 0x14) = 0x101df8458;  /* 0x100df0aa0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df0aa4 */
    *(uint64_t *)(frame + 0x0) = 0x159d;  /* 0x100df0aac */
    goto *(dispatch_101df8418[v11_a3c]);  /* table 101df8418, 64 entries; first: 0x100df0abc, 0x100df0ae8, 0x100df0ad8, 0x100df0be8, 0x100df0c24, 0x100df0c40 ... */  /* 0x100df0ab8 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f64)) == 0x0 ? 1 : 0);  /* 0x100df0ac4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f64)) == 0x0 ) goto L_100df0be8;  /* 0x100df0ad4 */
    goto L_100df0ad8;  /* 0x100df0ad4 */
    uint64_t v8_ae0 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f64)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f64)) cinc lt;  /* 0x100df0ae0 */
    goto L_100df0bec;  /* 0x100df0ae4 */
L_100df0ae8:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) = v22_a30;  /* 0x100df0ae8 */
    *(uint64_t *)(frame + 0x20) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) >> 0x1f;  /* 0x100df0aec */
    goto *(dispatch_101df8448[(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) >> 0x1f]);  /* table 101df8448, 64 entries; first: 0x100df0b00, 0x100df0c5c, 0x100df0bd0, 0x100df0bc8, 0x100df0cbc, 0x100df0cf4 ... */  /* 0x100df0afc */
    /* 0x100df0b08: umaddl x8, w22, w9, x8 */
    /* ldr w9, [x21 + 0x10] (untracked base) */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x8)) + -0x38) = x0;  /* 0x100df0b10 */
    /* ldr x9, [x21 + 0x118] (untracked base) */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x8)) + -0x34) = x0;  /* 0x100df0b18 */
    /* ldr x9, [x21 + 0x120] (untracked base) */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x8)) + -0x24) = x0;  /* 0x100df0b20 */
    /* ldr x9, [x21 + 0x130] (untracked base) */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x8)) + -0x2c) = x0;  /* 0x100df0b28 */
    /* ldr w9, [x21 + 0x15c] (untracked base) */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x8)) + -0x1c) = x0;  /* 0x100df0b30 */
    /* ldr w9, [x21 + 0x164] (untracked base) */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x8)) + -0x18) = x0;  /* 0x100df0b38 */
    /* ldr x9, [x21 + 0x140] (untracked base) */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x8)) + -0x14) = x0;  /* 0x100df0b40 */
    /* ldr s0, [x21 + 0x150] (untracked base) */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x8)) + -0xc) = x0;  /* 0x100df0b48 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x8)) + -0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0);  /* 0x100df0b54 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x8)) + -0x3) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0)) != x0 ? 1 : 0);  /* 0x100df0b68 */
    /* ldrb w9, [x21 + 0x158] (untracked base) */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x8)) + -0x2) = x0;  /* 0x100df0b70 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x8)) + -0x4) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0);  /* 0x100df0b7c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x8)) + -0x1) = x0;  /* 0x100df0b84 */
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
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x800);  /* 0x100df0bb4 */
    goto *(dispatch_101df8458[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x800)]);  /* table 101df8458, 64 entries; first: 0x100df0bd0, 0x100df0bc8, 0x100df0cbc, 0x100df0cf4, 0x100df0d54, 0x100df0d8c ... */  /* 0x100df0bc4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x838) = x0;  /* 0x100df0bcc */
    return a0;  /* 0x100df0be4 */
L_100df0bec:;
    /* 0x100df0bf8: smull x0, w24, w8 */
    uint64_t t_bfc = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100df0bfc */
    *(uint64_t *)(frame + 0x120) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x8)) == x0 ? 1 : 0);  /* 0x100df0c10 */
    uint64_t v8_c18 = *(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x8)) == x0 ? 1 : 0));  /* 0x100df0c18 */
    goto *(v8_c18);  /* unresolved indirect jump */  /* 0x100df0c20 */
    uint64_t v2_c2c = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) << x0 - (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60));  /* 0x100df0c2c */
    uint64_t t_c34 = (uint64_t)_memcpy(t_bfc, *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x8), v2_c2c);  /* 0x100df0c34 */
    uint64_t t_c3c = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x8), *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x8), v2_c2c, a3, a4, a5);  /* 0x100df0c3c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) = v22_a30;  /* 0x100df0c44 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x8) = (x0 > v22_a30 ? x0 : v22_a30);  /* 0x100df0c44 */
    *(uint64_t *)(frame + 0xf0) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) >> 0x1f;  /* 0x100df0c48 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) >> 0x1f));  /* unresolved indirect jump */  /* 0x100df0c58 */
    uint64_t t_c5c = sub_1018aec58(t_c3c, *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x8), v2_c2c, a3, a4, a5);  /* 0x100df0c5c */
}

// ---- 0x100df0c60..0x100df0cf8 (38 insns) ----
uint64_t sub_100df0c60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_cf4;
L_100df0c60:;
    /* 0x100df0c70: fcmp s1, #0.0 */
    /* 0x100df0c78: fmov s2, #1.00000000 */
    /* 0x100df0c7c: fcmp s1, s2 */
    /* 0x100df0c88: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x4) = 0x101df8468;  /* 0x100df0c94 */
    *(uint64_t *)(frame + 0x0) = (lt ? 1 : 0) ^ (hi ? 1 : 0) cinc lt - (hi ? 0 : (lt ? 1 : 0)) & 0x1;  /* 0x100df0ca8 */
    goto *(dispatch_101df8468[(lt ? 1 : 0) ^ (hi ? 1 : 0) cinc lt - (hi ? 0 : (lt ? 1 : 0)) & 0x1]);  /* table 101df8468, 64 entries; first: 0x100df0cbc, 0x100df0cf4, 0x100df0d54, 0x100df0d8c, 0x100df0f64, 0x100df0f94 ... */  /* 0x100df0cb8 */
    /* 0x100df0cc0: fsub s0, s0, s2 */
    /* 0x100df0cc8: fsub s0, s0, s2 */
    /* 0x100df0cd0: fadd s0, s0, s2 */
    /* 0x100df0cd4: fcvtzs s0, s0 */
    /* 0x100df0cd8: scvtf s0, s0 */
    *(uint64_t *)(a0 + 0xa8) = *(uint32_t *)(a0 + 0x98);  /* 0x100df0cdc */
    *(uint64_t *)(a0 + 0xb0) = *(uint32_t *)(a0 + 0x98);  /* 0x100df0ce0 */
    *(uint64_t *)(a0 + 0xb8) = 0;  /* 0x100df0ce4 */
    return a0;  /* 0x100df0cf0 */
    uint64_t t_cf4 = sub_1018aeed8(a0, a1, a2, a3, a4, a5);  /* 0x100df0cf4 */
}

// ---- 0x100df0cf8..0x100df0dc4 (51 insns) ----
uint64_t sub_100df0cf8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_d8c;
L_100df0cf8:;
    /* 0x100df0d08: fcmp s1, #0.0 */
    /* 0x100df0d10: fmov s2, #1.00000000 */
    /* 0x100df0d14: fcmp s1, s2 */
    /* 0x100df0d20: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x4) = 0x101df8478;  /* 0x100df0d2c */
    *(uint64_t *)(frame + 0x0) = (lt ? 1 : 0) ^ (hi ? 1 : 0) cinc lt - (hi ? 0 : (lt ? 1 : 0)) & 0x1;  /* 0x100df0d40 */
    goto *(dispatch_101df8478[(lt ? 1 : 0) ^ (hi ? 1 : 0) cinc lt - (hi ? 0 : (lt ? 1 : 0)) & 0x1]);  /* table 101df8478, 64 entries; first: 0x100df0d54, 0x100df0d8c, 0x100df0f64, 0x100df0f94, 0x100df12fc, 0x100df1320 ... */  /* 0x100df0d50 */
    /* 0x100df0d58: fsub s0, s0, s2 */
    /* 0x100df0d60: fsub s0, s0, s2 */
    /* 0x100df0d68: fadd s0, s0, s2 */
    /* 0x100df0d6c: fcvtzs s0, s0 */
    /* 0x100df0d70: scvtf s0, s0 */
    *(uint64_t *)(a0 + 0xac) = *(uint32_t *)(a0 + 0x9c);  /* 0x100df0d74 */
    *(uint64_t *)(a0 + 0xb4) = *(uint32_t *)(a0 + 0x9c);  /* 0x100df0d78 */
    *(uint64_t *)(a0 + 0xbc) = 0;  /* 0x100df0d7c */
    return a0;  /* 0x100df0d88 */
    uint64_t t_d8c = sub_1018af594(a0, a1, a2, a3, a4, a5);  /* 0x100df0d8c */
    return t_d8c;  /* 0x100df0da0 */
L_100df0da4:;
    *(uint64_t *)(t_d8c + 0xa8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xa4);  /* 0x100df0da4 */
    *(uint64_t *)(t_d8c + 0xb0) = 0;  /* 0x100df0da8 */
    *(uint64_t *)(t_d8c + 0xb8) = 0;  /* 0x100df0dac */
    return t_d8c;  /* 0x100df0db0 */
L_100df0db4:;
    *(uint64_t *)(t_d8c + 0xac) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xa4);  /* 0x100df0db4 */
    *(uint64_t *)(t_d8c + 0xb4) = 0;  /* 0x100df0db8 */
    *(uint64_t *)(t_d8c + 0xbc) = 0;  /* 0x100df0dbc */
    return t_d8c;  /* 0x100df0dc0 */
}

// ---- 0x100df0dc4..0x100df0e4c (34 insns) ----
uint64_t sub_100df0dc4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_e20;
L_100df0dc4:;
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
    return t_e20;  /* 0x100df0e48 */
}

// ---- 0x100df0e4c..0x100df1514 (434 insns) ----
uint64_t sub_100df0e4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4f0];
    uint64_t t_142c;
    uint64_t t_14bc;
    uint64_t t_14d8;
L_100df0e4c:;
    *(uint64_t *)(frame + 0x3f199962) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100df0e80 */
    *(uint64_t *)(frame + 0x3f19995a) = 0x101df8488;  /* 0x100df0e8c */
    *(uint64_t *)(frame + 0x3f199956) = ((*(uint32_t *)(0x1020819cc)) == 0x0 ? 1 : 0);  /* 0x100df0eac */
    *(uint64_t *)(frame + 0x3f19994a) = 0x101dd9c30;  /* 0x100df0eb8 */
    *(uint64_t *)(frame + 0x3f199946) = 0x15a3;  /* 0x100df0ec0 */
    *(uint64_t *)(frame + 0x3f19993a) = 0x101df8498;  /* 0x100df0ecc */
    *(uint64_t *)(frame + 0x3f19992a) = 0x101df84a8;  /* 0x100df0ed8 */
    *(uint64_t *)(frame + 0x3f19991a) = 0x101df84b8;  /* 0x100df0ee4 */
    *(uint64_t *)(frame + 0x3f19990a) = 0x101df84c8;  /* 0x100df0ef0 */
    *(uint64_t *)(frame + 0x3f1998fa) = 0x101dd9c30;  /* 0x100df0ef4 */
    *(uint64_t *)(frame + 0x3f1998f6) = 0x15a9;  /* 0x100df0efc */
    *(uint64_t *)(frame + 0x3f1998ea) = 0x101dd9c30;  /* 0x100df0f00 */
    *(uint64_t *)(frame + 0x3f1998e6) = 0x15a9;  /* 0x100df0f04 */
    *(uint64_t *)(frame + 0x3f1998da) = 0x101dd9c30;  /* 0x100df0f08 */
    *(uint64_t *)(frame + 0x3f1998d6) = 0x15aa;  /* 0x100df0f10 */
    *(uint64_t *)(frame + 0x3f1998c6) = 0x15ab;  /* 0x100df0f18 */
    *(uint64_t *)(frame + 0x3f1998ba) = 0x101df84d8;  /* 0x100df0f24 */
    *(uint64_t *)(frame + 0x3f1998aa) = 0x101df84e8;  /* 0x100df0f30 */
    *(uint64_t *)(frame + 0x3f1998ca) = 0x101dd9c30;  /* 0x100df0f3c */
    *(uint64_t *)(frame + 0x3f19989a) = 0x101df84f8;  /* 0x100df0f40 */
    *(uint64_t *)(frame + 0x3f19988a) = 0x101dd9c30;  /* 0x100df0f48 */
    *(uint64_t *)(frame + 0x3f199886) = 0x15af;  /* 0x100df0f54 */
    if (((*(uint32_t *)(0x1020819cc)) == 0x0 ) goto L_100df0f94;  /* 0x100df0f60 */
    goto L_100df0f64;  /* 0x100df0f60 */
    *(uint64_t *)(0x1020819cc) = 0x1;  /* 0x100df0f68 */
    *(uint64_t *)(frame + 0x3f199936) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d1);  /* 0x100df0f80 */
    goto *(dispatch_101df8498[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d1)]);  /* table 101df8498, 64 entries; first: 0x100df12fc, 0x100df1320, 0x100df1314, 0x100df1320, 0x100df1344, 0x100df1348 ... */  /* 0x100df0f90 */
    *(uint8_t *)(0x101dc2b37) = 0x23;  /* 0x100df0fb0 */
    *(uint8_t *)(0x101dc2b37 + 0x1) = (0x5e & ~ 0x7d) | 0x21;  /* 0x100df0fcc */
    *(uint8_t *)(0x101dc2b37 + 0x2) = (0xda & ~ 0x29) | 0x21 ^ 0xa7;  /* 0x100df0ff0 */
    *(uint8_t *)(0x101dc2b37 + 0x3) = 0x6f;  /* 0x100df1000 */
    *(uint8_t *)(0x101dc2b37 + 0x4) = (0x6d & ~ 0x2) | 0x2;  /* 0x100df101c */
    *(uint8_t *)(0x101dc2b37 + 0x5) = 0x7e;  /* 0x100df1034 */
    *(uint8_t *)(0x101dc2b37 + 0x6) = 0x88888874;  /* 0x100df1040 */
    *(uint8_t *)(0x101dc2b37 + 0x7) = 0x6d;  /* 0x100df1058 */
    *(uint8_t *)(0x101dc2b37 + 0x8) = 0x70;  /* 0x100df1068 */
    *(uint8_t *)(0x101dc2b37 + 0x9) = (0x59 & ~ 0x6) | 0x6;  /* 0x100df1080 */
    *(uint8_t *)(0x101dc2b37 + 0xa) = 0x25;  /* 0x100df1090 */
    *(uint8_t *)(0x101dc2b37 + 0xb) = 0x30;  /* 0x100df10a0 */
    *(uint8_t *)(0x101dc2b37 + 0xc) = (0x2f & ~ 0x1d) | 0x10;  /* 0x100df10bc */
    *(uint8_t *)(0x101dc2b37 + 0xd) = 0x64;  /* 0x100df10d4 */
    *(uint8_t *)(0x101dc2b37 + 0xe) = 0xffffff00;  /* 0x100df10e0 */
    *(uint8_t *)(0x101dc2b10) = 0x23;  /* 0x100df1100 */
    *(uint8_t *)(0x101dc2b10 + 0x1) = 0xffffff23;  /* 0x100df110c */
    *(uint8_t *)(0x101dc2b10 + 0x2) = 0x54;  /* 0x100df111c */
    *(uint8_t *)(0x101dc2b10 + 0x3) = 0x6f;  /* 0x100df1128 */
    *(uint8_t *)(0x101dc2b10 + 0x4) = 0x6f;  /* 0x100df1138 */
    *(uint8_t *)(0x101dc2b10 + 0x5) = 0x6c;  /* 0x100df1148 */
    *(uint8_t *)(0x101dc2b10 + 0x6) = 0x74;  /* 0x100df1158 */
    *(uint8_t *)(0x101dc2b10 + 0x7) = 0x16 | (0xe8 & ~ 0x7e);  /* 0x100df1178 */
    *(uint8_t *)(0x101dc2b10 + 0x8) = (0x8c & ~ 0x74) | 0x70 ^ 0x88888888;  /* 0x100df1198 */
    *(uint8_t *)(0x101dc2b10 + 0x9) = 0x5f;  /* 0x100df11a4 */
    *(uint8_t *)(0x101dc2b10 + 0xa) = 0x0;  /* 0x100df11c0 */
    *(uint8_t *)(0x101dc2b10 + 0xb) = (0x73 & ~ 0xf1) | 0x80 ^ 0xf0;  /* 0x100df11d8 */
    *(uint8_t *)(0x101dc2b10 + 0xc) = 0x61;  /* 0x100df11e4 */
    *(uint8_t *)(0x101dc2b10 + 0xd) = 0x67;  /* 0x100df11f4 */
    *(uint8_t *)(0x101dc2b10 + 0xe) = 0x44;  /* 0x100df1204 */
    *(uint8_t *)(0x101dc2b10 + 0xf) = (0x74 & ~ 0x19) | 0x9 ^ 0x1f;  /* 0x100df1224 */
    *(uint8_t *)(0x101dc2b10 + 0x10) = 0x6f;  /* 0x100df1230 */
    *(uint8_t *)(0x101dc2b10 + 0x11) = 0xfffffffffffffffe;  /* 0x100df1244 */
    *(uint8_t *)(0x101dc2b10 + 0x12) = 0x5f;  /* 0x100df1254 */
    *(uint8_t *)(0x101dc2b10 + 0x13) = 0xdb & (0x74 | ~ 0x51);  /* 0x100df126c */
    *(uint8_t *)(0x101dc2b10 + 0x14) = 0xbbbbbb30;  /* 0x100df1284 */
    *(uint8_t *)(0x101dc2b10 + 0x15) = 0x40 | (0xad & ~ 0x60);  /* 0x100df1298 */
    *(uint8_t *)(0x101dc2b10 + 0x16) = 0x64;  /* 0x100df12b4 */
    *(uint8_t *)(0x101dc2b10 + 0x17) = 0xff & (0xed | ~ 0xed);  /* 0x100df12c8 */
    *(uint64_t *)(dispatch_table_101df8498[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d1)]) = 0x1;  /* 0x100df12d0 */
    *(uint64_t *)(frame + 0x3f199936) = *(uint8_t *)(0x8008b36a00df4e1e + 0x1d1);  /* 0x100df12e8 */
    goto *(dispatch_101df8498[*(uint8_t *)(0x8008b36a00df4e1e + 0x1d1)]);  /* table 101df8498, 64 entries; first: 0x100df12fc, 0x100df1320, 0x100df1314, 0x100df1320, 0x100df1344, 0x100df1348 ... */  /* 0x100df12f8 */
    *(uint64_t *)(frame + 0x3f199926) = *(uint8_t *)(0x8008b36a00df4e1e + 0x1d2);  /* 0x100df1300 */
    goto *(dispatch_101df84a8[*(uint8_t *)(0x8008b36a00df4e1e + 0x1d2)]);  /* table 101df84a8, 64 entries; first: 0x100df1314, 0x100df1320, 0x100df1344, 0x100df1348, 0x100df1384, 0x100df13a0 ... */  /* 0x100df1310 */
    goto L_100df1418;  /* 0x100df131c */
L_100df1320:;
    *(uint64_t *)(frame + 0x3f199916) = ((*(uint32_t *)(0x8008b36a00df4cae)) == 0x1 ? 1 : 0);  /* 0x100df1330 */
    if (((*(uint32_t *)(0x8008b36a00df4cae)) == 0x1 ) goto L_100df1348;  /* 0x100df1340 */
    goto L_100df1344;  /* 0x100df1340 */
    goto L_100df13e8;  /* 0x100df1344 */
L_100df1348:;
    *(uint64_t *)(frame + 0x3f199906) = ((*(uint32_t *)(0x8008b36a00df4e1e + -7944)) == 0x1 ? 1 : 0);  /* 0x100df1370 */
    if (((*(uint32_t *)(0x8008b36a00df4e1e + -7944)) == 0x1 ) goto L_100df13a0;  /* 0x100df1380 */
    goto L_100df1384;  /* 0x100df1380 */
    /* 0x100df1384: fmov s2, #16.00000000 */
    /* 0x100df1388: fmul s2, s1, s2 */
    /* 0x100df138c: fmov s4, #10.00000000 */
    /* 0x100df1390: fmul s1, s1, s4 */
    /* 0x100df1394: fadd s1, s1, s3 */
    /* 0x100df1398: movi v3.2d, #0000000000000000 */
    goto L_100df13bc;  /* 0x100df139c */
L_100df13a0:;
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
    *(uint64_t *)(0x8008b36a00df4cae) = (*(uint32_t *)(0x8008b36a00df4cae)) | 0x3f000000 | 0x3f19999a;  /* 0x100df1400 */
    *(uint64_t *)(0x8008b369c1c5b484) = 0x3f19999a;  /* 0x100df1408 */
L_100df1418:;
    *(uint64_t *)((frame + 0x3f19985a) - 0x20 + -0x10) = *(int16_t *)(0x8008b36a00df4e1e + 0x5e2);  /* 0x100df141c */
    uint64_t t_142c = sub_100d7e744((frame + 0x3f19985a) - 0x20, 0x3f19999a, 0x140f5b99a, a3, a4, a5);  /* 0x100df142c */
    *(uint64_t *)(frame + 0x3f1998b6) = 0x1;  /* 0x100df143c */
    goto L_100df14c4;  /* dispatch[1] */  /* 0x100df144c */
    *(uint64_t *)(frame + 0x3f1998a6) = ((*(uint64_t *)(0x8008b36a00df4e1e + 0x5e8)) == 0x3f19999a ? 1 : 0);  /* 0x100df145c */
    if (((*(uint64_t *)(0x8008b36a00df4e1e + 0x5e8)) == 0x3f19999a ) goto L_100df14c4;  /* 0x100df146c */
    goto L_100df1470;  /* 0x100df146c */
    *(uint64_t *)((frame + 0x0) + -0x100) = *(uint8_t *)((*(uint64_t *)(0x8008b36a00df4e1e + 0x5e8)) + 0xcc);  /* 0x100df1478 */
    goto *(dispatch_101df84f8[*(uint8_t *)((*(uint64_t *)(0x8008b36a00df4e1e + 0x5e8)) + 0xcc)]);  /* table 101df84f8, 64 entries; first: 0x100df14c4, 0x100df148c, 0x100df1574, 0x100df1568, 0x100df15cc, 0x100df15e8 ... */  /* 0x100df1488 */
    *(uint8_t *)((*(uint64_t *)(0x8008b36a00df4e1e + 0x5e8)) + 0xd1) = 0x3f19999a;  /* 0x100df1490 */
    *(uint8_t *)((*(uint64_t *)(0x8008b36a00df4e1e + 0x5e8)) + 0xd4) = 0x3f19999a;  /* 0x100df1494 */
    *(uint8_t *)((*(uint64_t *)(0x8008b36a00df4e1e + 0x5e8)) + 0xec) = 0x3f19999a;  /* 0x100df1498 */
    *(uint16_t *)(0x8008b36a00df4e1e + 0x5e2) = (*(uint16_t *)(0x8008b36a00df4e1e + 0x5e2)) + 0x3f19999a;  /* 0x100df14a4 */
    *(uint64_t *)((frame + 0x3f19985a) - 0x20 + -0x10) = (*(uint16_t *)(0x8008b36a00df4e1e + 0x5e2)) + 0x3f19999a;  /* 0x100df14ac */
    uint64_t t_14bc = sub_100d7e744((frame + 0x3f19985a) - 0x20, 0x3f19999a, 0x140f5b99a, a3, a4, a5);  /* 0x100df14bc */
    uint64_t t_14d8 = sub_100db63c4((frame + 0x3f19985a) - 0x20, 0x3f19999a, a1 | 0x203999a, a3, a4, a5);  /* 0x100df14d8 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100df1510;  /* 0x100df14f0 */
L_100df14f4:;
    return 0x3f19999a;  /* 0x100df150c */
L_100df1510:;
    ___stack_chk_fail(0x3f19999a, 0x3f19999a, a1 | 0x203999a);  /* 0x100df1510 */
}

// ---- 0x100df1514..0x100df1588 (29 insns) ----
uint64_t sub_100df1514(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_1538;
    uint64_t t_1570;
L_100df1514:;
    *(uint64_t *)(frame + 0x14) = 0x101df8508;  /* 0x100df1530 */
    uint64_t t_1538 = sub_100d9eab4(0x1000, a1, a2, a3, a4, a5);  /* 0x100df1538 */
    *(uint64_t *)(frame + 0x10) = t_1538;  /* 0x100df1548 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df1554 */
    *(uint64_t *)(frame + 0x0) = 0x15b1;  /* 0x100df155c */
    goto *(dispatch_101df8508[t_1538]);  /* table 101df8508, 64 entries; first: 0x100df1574, 0x100df1568, 0x100df15cc, 0x100df15e8, 0x100df1668, 0x100df1648 ... */  /* 0x100df1564 */
    uint64_t t_1570 = sub_100df0e4c(0x0, 0x0, a2, a3, a4, a5);  /* 0x100df1570 */
    return t_1538;  /* 0x100df1584 */
}

// ---- 0x100df1588..0x100df15ec (25 insns) ----
uint64_t sub_100df1588(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_15e8;
    uint64_t v8_15c0;
L_100df1588:;
    *(uint64_t *)(frame + 0x4) = 0x101df8518;  /* 0x100df15a0 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x14)) == 0x2000000 ? 1 : 0);  /* 0x100df15bc */
    uint64_t v8_15c0 = dispatch_table_101df8518[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x14)) == 0x2000000 ? 1 : 0)];  /* 0x100df15c0 */
    goto *(v8_15c0);  /* unresolved indirect jump */  /* 0x100df15c8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100df15e4;  /* 0x100df15dc */
L_100df15e0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100df15e0 */
L_100df15e4:;
    goto L_100dc5250;  /* 0x100df15e4 */
L_100df15e8:;
    uint64_t t_15e8 = sub_1018afcb8(a0, a1, a2, a3, a4, a5);  /* 0x100df15e8 */
}

// ---- 0x100df15ec..0x100df1678 (35 insns) ----
uint64_t sub_100df15ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_161c;
    uint64_t t_1654;
    uint64_t t_1660;
    uint64_t t_1664;
L_100df15ec:;
    *(uint64_t *)(frame + 0x1c) = 0x101df8528;  /* 0x100df160c */
    *(uint64_t *)(frame + 0xc) = frame + 0x44;  /* 0x100df1614 */
    uint64_t t_161c = sub_100d9eab4(0x1000, a1, a2, a3, a4, a5);  /* 0x100df161c */
    *(uint64_t *)(frame + 0x18) = t_161c;  /* 0x100df1628 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df1634 */
    *(uint64_t *)(frame + 0x0) = 0x15b5;  /* 0x100df163c */
    goto *(dispatch_101df8528[t_161c]);  /* table 101df8528, 64 entries; first: 0x100df1668, 0x100df1648, 0x100df16d0, 0x100df16e0, 0x100df17ac, 0x100df1768 ... */  /* 0x100df1644 */
    uint64_t t_1654 = sub_100df0e4c(0x2, 0x0, a2, a3, a4, a5);  /* 0x100df1654 */
    uint64_t t_1660 = sub_100d10908(a0, x20, a2, a3, a4, a5);  /* 0x100df1660 */
    uint64_t t_1664 = sub_100df1588(t_1660, x20, a2, a3, a4, a5);  /* 0x100df1664 */
    return t_1664;  /* 0x100df1674 */
}

// ---- 0x100df1678..0x100df1718 (40 insns) ----
uint64_t sub_100df1678(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_16a4;
    uint64_t t_16e8;
    uint64_t t_16f4;
L_100df1678:;
    *(uint64_t *)(frame + 0x14) = 0x101df8538;  /* 0x100df169c */
    uint64_t t_16a4 = sub_100d9eab4(0x1000, a1, a2, a3, a4, a5);  /* 0x100df16a4 */
    *(uint64_t *)(frame + 0x10) = t_16a4;  /* 0x100df16b0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df16bc */
    *(uint64_t *)(frame + 0x0) = 0x15b7;  /* 0x100df16c4 */
    goto *(dispatch_101df8538[t_16a4]);  /* table 101df8538, 64 entries; first: 0x100df16d0, 0x100df16e0, 0x100df17ac, 0x100df1768, 0x100df17ac, 0x100df17d0 ... */  /* 0x100df16cc */
    return t_16a4;  /* 0x100df16dc */
    uint64_t t_16e8 = sub_100df0e4c(0x2, 0x0, a2, a3, a4, a5);  /* 0x100df16e8 */
    uint64_t t_16f4 = sub_100d10908(a0, a1, a2, a3, a4, a5);  /* 0x100df16f4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100df1714;  /* 0x100df170c */
L_100df1710:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100df1710 */
L_100df1714:;
    goto L_100df1588;  /* 0x100df1714 */
}

// ---- 0x100df1718..0x100df1b50 (270 insns) ----
uint64_t sub_100df1718(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_1778;
    uint64_t t_17d0;
    uint64_t v10_1920;
    uint64_t v12_187c;
    uint64_t v12_1898;
    uint64_t v12_18b4;
    uint64_t v12_1a28;
    uint64_t v12_1a38;
    uint64_t v12_1a50;
    uint64_t v12_1a90;
    uint64_t v12_1ac8;
    uint64_t v12_1af4;
    uint64_t v12_1b08;
    uint64_t v12_1b2c;
    uint64_t v12_1b44;
    uint64_t v13_1a64;
    uint64_t v13_1a78;
    uint64_t v8_17a0;
    uint64_t v8_18e0;
    uint64_t v8_1900;
L_100df1718:;
    *(uint64_t *)(frame + 0x80) = 0x101df8548;  /* 0x100df1740 */
    *(uint64_t *)(frame + 0x7c) = (a1 == 0x400 ? 1 : 0);  /* 0x100df174c */
    *(uint64_t *)(frame + 0x70) = 0x101df8558;  /* 0x100df175c */
    if ((a1 == 0x400 ) goto L_100df1768;  /* 0x100df1764 */
    goto L_100df17ac;  /* 0x100df1764 */
    uint64_t t_1778 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460), a0, 0x0, a3, a4, a5);  /* 0x100df1778 */
    *(uint64_t *)(frame + 0x6c) = ((a1 ^ 0xfffff7ff) != a1 ? 1 : 0) & ~ (t_1778 != 0x0 ? 1 : 0) ^ ((a1 ^ 0xfffff7ff) != a1 ? 1 : 0);  /* 0x100df1798 */
    uint64_t v8_17a0 = dispatch_table_101df8558[((a1 ^ 0xfffff7ff) != a1 ? 1 : 0) & ~ (t_1778 != 0x0 ? 1 : 0) ^ ((a1 ^ 0xfffff7ff) != a1 ? 1 : 0)];  /* 0x100df17a0 */
    goto *(v8_17a0);  /* unresolved indirect jump */  /* 0x100df17a8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100df17cc;  /* 0x100df17c4 */
L_100df17c8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100df17c8 */
L_100df17cc:;
    goto L_100da48ec;  /* 0x100df17cc */
L_100df17d0:;
    uint64_t t_17d0 = sub_1018b03d8(t_1778, a1, 0x0, a3, a4, a5);  /* 0x100df17d0 */
    *(uint64_t *)(frame + 0xa0) = 0x101df8568;  /* 0x100df17e4 */
    *(uint64_t *)(frame + 0x9c) = (t_1778 < 0x0 ? 1 : 0);  /* 0x100df17fc */
    *(uint64_t *)(frame + 0x90) = 0x101dd9c30;  /* 0x100df180c */
    *(uint64_t *)(frame + 0x8c) = 0x15bc;  /* 0x100df1814 */
    *(uint64_t *)(frame + 0x80) = 0x101df8578;  /* 0x100df1820 */
    *(uint64_t *)(frame + 0x70) = 0x101df8588;  /* 0x100df182c */
    *(uint64_t *)(frame + 0x60) = 0x101df8598;  /* 0x100df1838 */
    *(uint64_t *)(frame + 0x50) = 0x101df85a8;  /* 0x100df1844 */
    *(uint64_t *)(frame + 0x40) = 0x101df85b8;  /* 0x100df1850 */
    if ((t_1778 < 0x0 ) goto L_100df18c4;  /* 0x100df1858 */
    goto L_100df185c;  /* 0x100df1858 */
    *(uint64_t *)(frame + 0x7c) = ((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) madd 0x38 + -0x30)) == 0x0 ? 1 : 0);  /* 0x100df1874 */
    uint64_t v12_187c = dispatch_table_101df8578[((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) madd 0x38 + -0x30)) == 0x0 ? 1 : 0)];  /* 0x100df187c */
    goto *(v12_187c);  /* unresolved indirect jump */  /* 0x100df1888 */
    *(uint64_t *)(frame + 0x5c) = *(uint8_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) madd 0x38 + -0x30)) + 0xcc);  /* 0x100df1890 */
    uint64_t v12_1898 = dispatch_table_101df8598[*(uint8_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) madd 0x38 + -0x30)) + 0xcc)];  /* 0x100df1898 */
    goto *(v12_1898);  /* unresolved indirect jump */  /* 0x100df18a4 */
    *(uint64_t *)(frame + 0x4c) = *(uint8_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) madd 0x38 + -0x30)) + 0xd4);  /* 0x100df18ac */
    uint64_t v12_18b4 = dispatch_table_101df85a8[*(uint8_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) madd 0x38 + -0x30)) + 0xd4)];  /* 0x100df18b4 */
    goto *(v12_18b4);  /* unresolved indirect jump */  /* 0x100df18c0 */
    return *(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) madd 0x38 + -0x30);  /* 0x100df18c8 */
L_100df18cc:;
    *(uint64_t *)(frame + 0xac) = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) < 0x2 ? 1 : 0);  /* 0x100df18d8 */
    uint64_t v8_18e0 = *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) < 0x2 ? 1 : 0));  /* 0x100df18e0 */
    goto *(v8_18e0);  /* unresolved indirect jump */  /* 0x100df18e8 */
    uint64_t v8_1900 = ((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) subs 0x1 madd 0x38 + -0x30)) == 0x0 ? 1 : 0);  /* 0x100df1900 */
    *(uint64_t *)(frame + 0xec) = v8_1900;  /* 0x100df1904 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf0)) + v8_1900));  /* unresolved indirect jump */  /* 0x100df191c */
    uint64_t v10_1920 = *(uint32_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) subs 0x1 madd 0x38 + -0x30)) + 0x14);  /* 0x100df1920 */
    *(uint64_t *)(frame + 0xdc) = ((v10_1920 | 0x8000000) == (v10_1920 ^ 0xf7ffffff) ? 1 : 0);  /* 0x100df1934 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + ((v10_1920 | 0x8000000) == (v10_1920 ^ 0xf7ffffff) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100df1948 */
    *(uint64_t *)(frame + 0xa0) = 0x101df85c8;  /* 0x100df1960 */
    *(uint64_t *)(frame + 0x9c) = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) < 0x1 ? 1 : 0);  /* 0x100df1978 */
    *(uint64_t *)(frame + 0x90) = 0x101dd9c30;  /* 0x100df1988 */
    *(uint64_t *)(frame + 0x8c) = 0x15c3;  /* 0x100df1990 */
    *(uint64_t *)(frame + 0x80) = 0x101df85d8;  /* 0x100df199c */
    *(uint64_t *)(frame + 0x70) = 0x101df85e8;  /* 0x100df19a8 */
    *(uint64_t *)(frame + 0x60) = 0x101df85f8;  /* 0x100df19b4 */
    *(uint64_t *)(frame + 0x50) = 0x101df8608;  /* 0x100df19c0 */
    *(uint64_t *)(frame + 0x40) = 0x101df8618;  /* 0x100df19cc */
    *(uint64_t *)(frame + 0x30) = 0x101df8628;  /* 0x100df19d8 */
    *(uint64_t *)(frame + 0x20) = 0x101df8638;  /* 0x100df19e4 */
    *(uint64_t *)(frame + 0x10) = 0x101df8648;  /* 0x100df19f0 */
    *(uint64_t *)(frame + 0x0) = 0x101df8658;  /* 0x100df19fc */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) < 0x1 ) goto L_100df1ab0;  /* 0x100df1a04 */
    goto L_100df1a08;  /* 0x100df1a04 */
    /* 0x100df1a10: smaddl x11, w11, w8, x10 */
    *(uint64_t *)(frame + 0x7c) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x8)) == 0x0 ? 1 : 0);  /* 0x100df1a20 */
    uint64_t v12_1a28 = dispatch_table_101df85d8[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x8)) == 0x0 ? 1 : 0)];  /* 0x100df1a28 */
    goto *(v12_1a28);  /* unresolved indirect jump */  /* 0x100df1a30 */
    uint64_t v12_1a38 = ((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) subs 0x1 madd 0x38 + -0x30)) == 0x0 ? 1 : 0);  /* 0x100df1a38 */
    *(uint64_t *)(frame + 0x3c) = v12_1a38;  /* 0x100df1a3c */
    goto *(dispatch_101df8618[v12_1a38]);  /* table 101df8618, 64 entries; first: 0x100df1a50, 0x100df1ab0, 0x100df1a74, 0x100df1abc, 0x100df1a90, 0x100df1abc ... */  /* 0x100df1a4c */
    uint64_t v12_1a50 = *(uint64_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) subs 0x1 madd 0x38 + -0x30)) + 0x3c0);  /* 0x100df1a50 */
    *(uint64_t *)(frame + 0x2c) = (v12_1a50 == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x8)) ? 1 : 0);  /* 0x100df1a5c */
    uint64_t v13_1a64 = dispatch_table_101df8628[(v12_1a50 == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x8)) ? 1 : 0)];  /* 0x100df1a64 */
    goto *(v13_1a64);  /* unresolved indirect jump */  /* 0x100df1a70 */
    uint64_t v13_1a78 = ((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) subs 0x1 madd 0x38 + -0x30)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x8)) ? 1 : 0);  /* 0x100df1a78 */
    *(uint64_t *)(frame + 0x1c) = v13_1a78;  /* 0x100df1a7c */
    goto *(dispatch_101df8638[v13_1a78]);  /* table 101df8638, 64 entries; first: 0x100df1a90, 0x100df1abc, 0x100df1a74, 0x100df1ab0, 0x100df1ae0, 0x100df1ab0 ... */  /* 0x100df1a8c */
    uint64_t v12_1a90 = *(uint64_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) subs 0x1 madd 0x38 + -0x30)) + 0x3b8);  /* 0x100df1a90 */
    *(uint64_t *)(frame + 0xc) = (v12_1a90 == 0x0 ? 1 : 0);  /* 0x100df1a9c */
    if ((v12_1a90 == 0x0 ) goto L_100df1ab0;  /* 0x100df1aac */
    goto L_100df1a74;  /* 0x100df1aac */
    return *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x8);  /* 0x100df1ab8 */
L_100df1abc:;
    uint64_t v12_1ac8 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x38 == (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ? 1 : 0);  /* 0x100df1ac8 */
    *(uint64_t *)(frame + 0xac) = v12_1ac8;  /* 0x100df1acc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + v12_1ac8));  /* unresolved indirect jump */  /* 0x100df1adc */
    *(uint64_t *)(frame + 0x12c) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x38 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100df1aec */
    uint64_t v12_1af4 = dispatch_table_101df85d8[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x38 + 0x8)) == 0x0 ? 1 : 0)];  /* 0x100df1af4 */
    goto *(v12_1af4);  /* unresolved indirect jump */  /* 0x100df1afc */
    uint64_t v12_1b08 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x38 + 0x8)) + 0x14)) == 0x8000000 ? 1 : 0);  /* 0x100df1b08 */
    *(uint64_t *)(frame + 0x11c) = v12_1b08;  /* 0x100df1b0c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x120)) + v12_1b08));  /* unresolved indirect jump */  /* 0x100df1b1c */
    *(uint64_t *)(frame + 0x10c) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x38 + 0x8)) + 0xcc);  /* 0x100df1b24 */
    uint64_t v12_1b2c = *(uint64_t *)((*(uint64_t *)(frame + 0x110)) + *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x38 + 0x8)) + 0xcc));  /* 0x100df1b2c */
    goto *(v12_1b2c);  /* unresolved indirect jump */  /* 0x100df1b34 */
    *(uint64_t *)(frame + 0xfc) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x38 + 0x8)) + 0xcd);  /* 0x100df1b3c */
    uint64_t v12_1b44 = *(uint64_t *)((*(uint64_t *)(frame + 0x100)) + *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x38 + 0x8)) + 0xcd));  /* 0x100df1b44 */
    goto *(v12_1b44);  /* unresolved indirect jump */  /* 0x100df1b4c */
}

// ---- 0x100df1b50..0x100df1f40 (252 insns) ----
uint64_t sub_100df1b50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_1ed4;
    uint64_t t_1f10;
L_100df1b50:;
    *(uint64_t *)(frame + 0x34) = 0x101df8668;  /* 0x100df1b78 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(0x1020819d0)) == 0x0 ? 1 : 0);  /* 0x100df1b98 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100df1ba4 */
    *(uint64_t *)(frame + 0x20) = 0x15ce;  /* 0x100df1bac */
    *(uint64_t *)(frame + 0x14) = 0x101df8678;  /* 0x100df1bb8 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df1bbc */
    *(uint64_t *)(frame + 0x0) = 0x15d0;  /* 0x100df1bc4 */
    if (((*(uint32_t *)(0x1020819d0)) == 0x0 ) goto L_100df1bd0;  /* 0x100df1bcc */
    goto L_100df1eb8;  /* 0x100df1bcc */
    *(uint8_t *)(0x101dc2b80) = 0x5b;  /* 0x100df1bec */
    *(uint8_t *)(0x101dc2b80 + 0x1) = 0x70;  /* 0x100df1bfc */
    *(uint8_t *)(0x101dc2b80 + 0x2) = 0xaf;  /* 0x100df1c14 */
    *(uint8_t *)(0x101dc2b80 + 0x3) = 0xffffff70;  /* 0x100df1c20 */
    *(uint8_t *)(0x101dc2b80 + 0x4) = 0x75;  /* 0x100df1c30 */
    *(uint8_t *)(0x101dc2b80 + 0x5) = 0x70;  /* 0x100df1c3c */
    *(uint8_t *)(0x101dc2b80 + 0x6) = 0x5d;  /* 0x100df1c4c */
    *(uint8_t *)(0x101dc2b80 + 0x7) = (0xda & ~ 0x56) | 0x4 ^ 0xac;  /* 0x100df1c70 */
    *(uint8_t *)(0x101dc2b80 + 0x8) = 0xfe & (0xb1 | ~ 0xfe);  /* 0x100df1c90 */
    *(uint8_t *)(0x101dc2b80 + 0x9) = 0x70;  /* 0x100df1ca0 */
    *(uint8_t *)(0x101dc2b80 + 0xa) = 0xbf & (0xc8 | ~ 0xad);  /* 0x100df1cbc */
    *(uint8_t *)(0x101dc2b80 + 0xb) = (0xc9 & ~ 0xa7) | 0x26;  /* 0x100df1cd8 */
    *(uint8_t *)(0x101dc2b80 + 0xc) = 0x50;  /* 0x100df1ce8 */
    *(uint8_t *)(0x101dc2b80 + 0xd) = 0x10 | (0xa1 & ~ 0x31);  /* 0x100df1d04 */
    *(uint8_t *)(0x101dc2b80 + 0xe) = 0x70;  /* 0x100df1d14 */
    *(uint8_t *)(0x101dc2b80 + 0xf) = 0x75;  /* 0x100df1d20 */
    *(uint8_t *)(0x101dc2b80 + 0x10) = 0x7e;  /* 0x100df1d34 */
    *(uint8_t *)(0x101dc2b80 + 0x11) = 0x28;  /* 0x100df1d44 */
    *(uint8_t *)(0x101dc2b80 + 0x12) = 0x7a;  /* 0x100df1d5c */
    *(uint8_t *)(0x101dc2b80 + 0x13) = 0xdddddd25;  /* 0x100df1d68 */
    *(uint8_t *)(0x101dc2b80 + 0x14) = 0x73;  /* 0x100df1d78 */
    *(uint8_t *)(0x101dc2b80 + 0x15) = (0xb4 & ~ 0x96) | 0x2;  /* 0x100df1d90 */
    *(uint8_t *)(0x101dc2b80 + 0x16) = 0x99999920;  /* 0x100df1da8 */
    *(uint8_t *)(0x101dc2b80 + 0x17) = (0x57 | ~ 0x85) & 0xad;  /* 0x100df1dd0 */
    *(uint8_t *)(0x101dc2b80 + 0x18) = 0x3e;  /* 0x100df1dd4 */
    *(uint8_t *)(0x101dc2b80 + 0x19) = 0x62;  /* 0x100df1df8 */
    *(uint8_t *)(0x101dc2b80 + 0x1a) = 0x30;  /* 0x100df1e04 */
    *(uint8_t *)(0x101dc2b80 + 0x1b) = 0x8f & (0xf4 | ~ 0x8c);  /* 0x100df1e38 */
    *(uint8_t *)(0x101dc2b80 + 0x1c) = 0xea;  /* 0x100df1e3c */
    *(uint8_t *)(0x101dc2b80 + 0x1d) = 0x30;  /* 0x100df1e54 */
    *(uint8_t *)(0x101dc2b80 + 0x1e) = 0x3a;  /* 0x100df1e70 */
    *(uint8_t *)(0x101dc2b80 + 0x1f) = 0x77777799;  /* 0x100df1e74 */
    *(uint8_t *)(0x101dc2b80 + 0x20) = 0x29;  /* 0x100df1e8c */
    *(uint8_t *)(0x101dc2b80 + 0x21) = (0xde | ~ 0x2b) & 0x2b;  /* 0x100df1ea4 */
    *(uint8_t *)(0x101dc2b80 + 0x22) = (0x4a | ~ 0xb5) & 0xb5;  /* 0x100df1eb4 */
    *(uint64_t *)(0x1020819d0) = 0x1;  /* 0x100df1ebc */
    /* ldr x0, [x22 + 0x1460] (untracked base) */
    uint64_t t_1ed4 = sub_100d9c6f0(x0, a0, 0x0, a3, a4, a5);  /* 0x100df1ed4 */
    /* ldr w8, [x22 + 0x27f4] (untracked base) */
    *(uint64_t *)(frame + 0x10) = ((x0 | 0xfffffff7) == 0x1 ? 1 : 0);  /* 0x100df1ef0 */
    if (((x0 | 0xfffffff7) == 0x1 ) goto L_100df1f14;  /* 0x100df1f00 */
    goto L_100df1f04;  /* 0x100df1f00 */
    uint64_t t_1f10 = sub_100d7ccb8(0x101dc2b80, a0, 0x0, a3, a4, a5);  /* 0x100df1f10 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100df1f3c;  /* 0x100df1f34 */
L_100df1f38:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100df1f38 */
L_100df1f3c:;
}

// ---- 0x100df1f40..0x100df2714 (501 insns) ----
uint64_t sub_100df1f40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x210];
    uint64_t t_23c4;
    uint64_t t_23d4;
    uint64_t t_241c;
    uint64_t t_2510;
    uint64_t t_25d4;
    uint64_t t_2620;
    uint64_t t_2628;
    uint64_t t_264c;
    uint64_t t_2698;
    uint64_t t_26a0;
    uint64_t t_270c;
    uint64_t t_2710;
    uint64_t v10_25c0;
    uint64_t v9_25c4;
L_100df1f40:;
    *(uint64_t *)(frame + 0x20) = a0;  /* 0x100df1f6c */
    *(uint64_t *)(frame + 0x1f0) = 0x101df8688;  /* 0x100df1f84 */
    *(uint64_t *)(frame + 0x1ec) = ((*(uint32_t *)(0x1020819d4)) == 0x0 ? 1 : 0);  /* 0x100df1f94 */
    *(uint64_t *)(frame + 0x1e0) = 0x101dd9c30;  /* 0x100df1fa8 */
    *(uint64_t *)(frame + 0x1dc) = 0x15d2;  /* 0x100df1fb0 */
    *(uint64_t *)(frame + 0x1d0) = 0x101df8698;  /* 0x100df1fbc */
    *(uint64_t *)(frame + 0x1c0) = 0x101df86a8;  /* 0x100df1fc8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101df86b8;  /* 0x100df1fd4 */
    *(uint64_t *)(frame + 0x1a0) = 0x101df86c8;  /* 0x100df1fe0 */
    *(uint64_t *)(frame + 0x190) = 0x101dd9c30;  /* 0x100df1fe4 */
    *(uint64_t *)(frame + 0x18c) = 0x15d8;  /* 0x100df1fec */
    *(uint64_t *)(frame + 0x180) = 0x101df86d8;  /* 0x100df1ff8 */
    *(uint64_t *)(frame + 0x170) = 0x101df86e8;  /* 0x100df2004 */
    *(uint64_t *)(frame + 0x160) = 0x101dd9c30;  /* 0x100df2008 */
    *(uint64_t *)(frame + 0x15c) = 0x15e0;  /* 0x100df2010 */
    *(uint64_t *)(frame + 0x150) = 0x101df86f8;  /* 0x100df201c */
    *(uint64_t *)(frame + 0x140) = 0x101dd9c30;  /* 0x100df2020 */
    *(uint64_t *)(frame + 0x13c) = 0x15dd;  /* 0x100df2028 */
    *(uint64_t *)(frame + 0x130) = 0x101df8708;  /* 0x100df2034 */
    *(uint64_t *)(frame + 0x120) = 0x101dd9c30;  /* 0x100df2038 */
    *(uint64_t *)(frame + 0x11c) = 0x15df;  /* 0x100df2040 */
    *(uint64_t *)(frame + 0x110) = 0x101dd9c30;  /* 0x100df2044 */
    *(uint64_t *)(frame + 0x10c) = 0x15e0;  /* 0x100df2048 */
    *(uint64_t *)(frame + 0x100) = 0x101dd9c30;  /* 0x100df204c */
    *(uint64_t *)(frame + 0xfc) = 0x15ee;  /* 0x100df2054 */
    *(uint64_t *)(frame + 0xf0) = 0x101df8718;  /* 0x100df2060 */
    *(uint64_t *)(frame + 0xe0) = 0x101df8728;  /* 0x100df206c */
    *(uint64_t *)(frame + 0xd0) = 0x101df8738;  /* 0x100df2078 */
    *(uint64_t *)(frame + 0xc0) = 0x101dd9c30;  /* 0x100df207c */
    *(uint64_t *)(frame + 0xbc) = 0x15ee;  /* 0x100df2088 */
    *(uint64_t *)(frame + 0xb0) = 0x101df8748;  /* 0x100df208c */
    *(uint64_t *)(frame + 0xa0) = 0x101dd9c30;  /* 0x100df2090 */
    *(uint64_t *)(frame + 0x9c) = 0x15ed;  /* 0x100df20a0 */
    *(uint64_t *)(frame + 0x90) = 0x101df8758;  /* 0x100df20a4 */
    *(uint64_t *)(frame + 0x7c) = 0x15ea;  /* 0x100df20ac */
    *(uint64_t *)(frame + 0x80) = 0x101dd9c30;  /* 0x100df20b8 */
    *(uint64_t *)(frame + 0x70) = 0x101df8768;  /* 0x100df20bc */
    *(uint64_t *)(frame + 0x60) = 0x101dd9c30;  /* 0x100df20c0 */
    *(uint64_t *)(frame + 0x5c) = 0x15ec;  /* 0x100df20c8 */
    *(uint64_t *)(frame + 0x50) = 0x101dd9c30;  /* 0x100df20cc */
    *(uint64_t *)(frame + 0x4c) = 0x15ed;  /* 0x100df20d0 */
    *(uint64_t *)(frame + 0x40) = 0x101dd9c30;  /* 0x100df20d4 */
    *(uint64_t *)(frame + 0x3c) = 0x15ee;  /* 0x100df20d8 */
    *(uint64_t *)(frame + 0x30) = 0x101dd9c30;  /* 0x100df20dc */
    *(uint64_t *)(frame + 0x2c) = 0x15ef;  /* 0x100df20e4 */
    if (((*(uint32_t *)(0x1020819d4)) == 0x0 ) goto L_100df20f0;  /* 0x100df20ec */
    goto L_100df2334;  /* 0x100df20ec */
    *(uint8_t *)(0x101dc2bd0) = 0x5b;  /* 0x100df210c */
    *(uint8_t *)(0x101dc2bd0 + 0x1) = 0x70;  /* 0x100df211c */
    *(uint8_t *)(0x101dc2bd0 + 0x2) = 0x6f;  /* 0x100df212c */
    *(uint8_t *)(0x101dc2bd0 + 0x3) = (0xf4 & ~ 0x35) | 0x1 ^ 0xb1;  /* 0x100df2150 */
    *(uint8_t *)(0x101dc2bd0 + 0x4) = 0x75;  /* 0x100df2160 */
    *(uint8_t *)(0x101dc2bd0 + 0x5) = 0x70;  /* 0x100df216c */
    *(uint8_t *)(0x101dc2bd0 + 0x6) = 0x5d;  /* 0x100df217c */
    *(uint8_t *)(0x101dc2bd0 + 0x7) = 0x20;  /* 0x100df2184 */
    *(uint8_t *)(0x101dc2bd0 + 0x8) = 0x4f;  /* 0x100df2194 */
    *(uint8_t *)(0x101dc2bd0 + 0x9) = 0x70;  /* 0x100df21a4 */
    *(uint8_t *)(0x101dc2bd0 + 0xa) = (0x2f & ~ 0x99) | 0x90 ^ 0xd3;  /* 0x100df21c8 */
    *(uint8_t *)(0x101dc2bd0 + 0xb) = 0x6e;  /* 0x100df21d4 */
    *(uint8_t *)(0x101dc2bd0 + 0xc) = (0x2e | ~ 0x81) & 0xd1;  /* 0x100df21f0 */
    *(uint8_t *)(0x101dc2bd0 + 0xd) = 0xe8;  /* 0x100df2208 */
    *(uint8_t *)(0x101dc2bd0 + 0xe) = 0xffffff70;  /* 0x100df2214 */
    *(uint8_t *)(0x101dc2bd0 + 0xf) = 0x75;  /* 0x100df2224 */
    *(uint8_t *)(0x101dc2bd0 + 0x10) = 0x87;  /* 0x100df2240 */
    *(uint8_t *)(0x101dc2bd0 + 0x11) = 0x45;  /* 0x100df2250 */
    *(uint8_t *)(0x101dc2bd0 + 0x12) = 0x78;  /* 0x100df2260 */
    *(uint8_t *)(0x101dc2bd0 + 0x13) = 0x68;  /* 0x100df2274 */
    *(uint8_t *)(0x101dc2bd0 + 0x14) = 0x70;  /* 0x100df2288 */
    *(uint8_t *)(0x101dc2bd0 + 0x15) = (0xbe & ~ 0x44) | 0x40 ^ 0x82;  /* 0x100df22ac */
    *(uint8_t *)(0x101dc2bd0 + 0x16) = 0x25;  /* 0x100df22b8 */
    *(uint8_t *)(0x101dc2bd0 + 0x17) = 0x30;  /* 0x100df22c8 */
    *(uint8_t *)(0x101dc2bd0 + 0x18) = 0xffffff38;  /* 0x100df22d4 */
    *(uint8_t *)(0x101dc2bd0 + 0x19) = (0x5 & ~ 0x5d) | 0x58;  /* 0x100df22f0 */
    *(uint8_t *)(0x101dc2bd0 + 0x1a) = 0x29;  /* 0x100df2300 */
    *(uint8_t *)(0x101dc2bd0 + 0x1b) = 0xa;  /* 0x100df2320 */
    *(uint8_t *)(0x101dc2bd0 + 0x1c) = (0xde & ~ 0xf0) | 0x20 ^ 0x2e;  /* 0x100df2330 */
    *(uint64_t *)(0x1020819d4) = 0x1;  /* 0x100df2338 */
    /* ldr x8, [x25 + 0x1460] (untracked base) */
    /* ldr w22, [x25 + 0x1f80] (untracked base) */
    *(uint64_t *)(frame + 0x1cc) = (a1 == 0x80 ? 1 : 0);  /* 0x100df235c */
    if ((a1 == 0x80 ) goto L_100df2390;  /* 0x100df236c */
    goto L_100df2370;  /* 0x100df236c */
    /* ldr w9, [x25 + 0x1f70] (untracked base) */
    *(uint64_t *)(frame + 0x1bc) = (x0 > x0 ? 1 : 0);  /* 0x100df237c */
    if ((x0 > x0 ) goto L_100df26ec;  /* 0x100df238c */
    goto L_100df2390;  /* 0x100df238c */
    /* ldr w27, [x25 + 0x13a8] (untracked base) */
    *(uint64_t *)(frame + 0x1ac) = ((*(int32_t *)(x0 + 0x108)) < 0x1 ? 1 : 0);  /* 0x100df23a4 */
    if (((*(int32_t *)(x0 + 0x108)) < 0x1 ) goto L_100df270c;  /* 0x100df23b4 */
    goto L_100df23b8;  /* 0x100df23b4 */
    uint64_t t_23c4 = sub_100df2714(a0, a1, a2, a3, a4, a5);  /* 0x100df23c4 */
    *(uint64_t *)(frame + 0x10) = s0;  /* 0x100df23c8 */
    *(uint64_t *)(frame + 0x18) = s1;  /* 0x100df23c8 */
    uint64_t t_23d4 = sub_100da4160(x25 + 0xe0, a1, a2, a3, a4, a5);  /* 0x100df23d4 */
    /* ldr w8, [x25 + 0x27f4] (untracked base) */
    *(uint64_t *)(frame + 0x19c) = ((x0 | 0xfffffff7) == 0x1 ? 1 : 0);  /* 0x100df23f8 */
    if (((x0 | 0xfffffff7) == 0x1 ) goto L_100df24c4;  /* 0x100df2408 */
    goto L_100df240c;  /* 0x100df2408 */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x100df2410 */
    uint64_t t_241c = sub_100d7ccb8(0x101dc2bd0, a1, a2, a3, a4, a5);  /* 0x100df241c */
    /* ldr w8, [x25 + 0x1f70] (untracked base) */
    *(uint64_t *)(frame + 0x17c) = (x0 > x0 ? 1 : 0);  /* 0x100df2430 */
    if ((x0 > x0 ) goto L_100df2444;  /* 0x100df2440 */
    goto L_100df24e4;  /* 0x100df2440 */
    *(uint64_t *)(frame + 0xfc) = x0 ubfx 0x1f;  /* 0x100df2448 */
    goto *(dispatch_101df8718[x0 ubfx 0x1f]);  /* table 101df8718, 64 entries; first: 0x100df245c, 0x100df2710, 0x100df2508, 0x100df248c, 0x100df24bc, 0x100df2508 ... */  /* 0x100df2458 */
    /* ldr x8, [x25 + 0x1f78] (untracked base) */
    /* 0x100df2464: umaddl x8, w22, w9, x8 */
    *(uint64_t *)(frame + 0xec) = ((*(uint32_t *)(x0)) == 0x101dd9c30 ? 1 : 0);  /* 0x100df2478 */
    if (((*(uint32_t *)(x0)) == 0x101dd9c30 ) goto L_100df248c;  /* 0x100df2488 */
    goto L_100df2508;  /* 0x100df2488 */
    /* ldr w10, [x25 + 0x13a8] (untracked base) */
    /* 0x100df24a0: ccmp w9, w10, #4, eq */
    *(uint64_t *)(frame + 0xdc) = ((a1 ^ 0xffffffdf) != a1 ? 1 : 0);  /* 0x100df24a8 */
    if (((a1 ^ 0xffffffdf) != a1 ) goto L_100df2508;  /* 0x100df24b8 */
    goto L_100df24bc;  /* 0x100df24b8 */
    *(uint64_t *)(x0 + 0x1c) = x0;  /* 0x100df24bc */
    goto L_100df26ec;  /* 0x100df24c0 */
L_100df24c4:;
    /* ldr w8, [x25 + 0x1f70] (untracked base) */
    *(uint64_t *)(frame + 0x17c) = (x0 > x0 ? 1 : 0);  /* 0x100df24d0 */
    if ((x0 > x0 ) goto L_100df2444;  /* 0x100df24e0 */
    goto L_100df24e4;  /* 0x100df24e0 */
    /* ldr w9, [x25 + 0x1f74] (untracked base) */
    *(uint64_t *)(frame + 0x16c) = (x0 == x0 ? 1 : 0);  /* 0x100df24f0 */
    if ((x0 == x0 ) goto L_100df2540;  /* 0x100df2500 */
    goto L_100df2504;  /* 0x100df2500 */
    goto L_100df2538;  /* 0x100df2504 */
L_100df2508:;
    uint64_t t_2510 = sub_100df2aac(x0, 0x1, a2, a3, a4, a5);  /* 0x100df2510 */
    /* ldr w8, [x25 + 0x1f70] (untracked base) */
    /* ldr w9, [x25 + 0x1f74] (untracked base) */
    *(uint64_t *)(frame + 0xbc) = (x0 == x0 ? 1 : 0);  /* 0x100df2524 */
    if ((x0 == x0 ) goto L_100df2578;  /* 0x100df2534 */
    goto L_100df2538;  /* 0x100df2534 */
L_100df2538:;
    goto L_100df26b0;  /* 0x100df253c */
L_100df2540:;
    *(uint64_t *)(frame + 0x15c) = (x0 == 0x0 ? 1 : 0);  /* 0x100df254c */
    if ((x0 == 0x0 ) goto L_100df25a8;  /* 0x100df255c */
    goto L_100df2560;  /* 0x100df255c */
    goto L_100df25ac;  /* 0x100df2574 */
L_100df2578:;
    *(uint64_t *)(frame + 0x9c) = ((x0 ^ (x0 cinc lt)) + (x0 & (x0 cinc lt)) == 0x0 ? 1 : 0);  /* 0x100df2584 */
    if (((x0 ^ (x0 cinc lt)) + (x0 & (x0 cinc lt)) == 0x0 ) goto L_100d7a208;  /* 0x100df2594 */
    goto L_100d79fec;  /* 0x100df2594 */
    goto L_100df263c;  /* 0x100df25a4 */
L_100df25a8:;
L_100df25ac:;
    uint64_t v10_25c0 = (0x8 > (x0 ^ (x0 cinc lt)) + (x0 & (x0 cinc lt)) + 0x1 ? 0x8 : (x0 ^ (x0 cinc lt)) + (x0 & (x0 cinc lt)) + 0x1) & 0xffffffffffffffc7;  /* 0x100df25c0 */
    uint64_t v9_25c4 = v10_25c0 * (0x8 > (x0 ^ (x0 cinc lt)) + (x0 & (x0 cinc lt)) + 0x1 ? 0x8 : (x0 ^ (x0 cinc lt)) + (x0 & (x0 cinc lt)) + 0x1) & 0x38;  /* 0x100df25c4 */
    /* 0x100df25d0: smaddl x0, w8, w10, x9 */
    uint64_t t_25d4 = sub_100d7dc8c(t_2510, 0x1, a2, a3, a4, a5);  /* 0x100df25d4 */
    /* ldr x1, [x25 + 0x1f78] (untracked base) */
    *(uint64_t *)(frame + 0x13c) = (x0 == 0x0 ? 1 : 0);  /* 0x100df25e8 */
    if ((x0 == 0x0 ) goto L_100df262c;  /* 0x100df25f8 */
    goto L_100df25fc;  /* 0x100df25f8 */
    /* ldrsw x8, [x25 + 0x1f70] (untracked base) */
    /* 0x100df260c: smull x9, w9, w10 */
    /* 0x100df2618: smaddl x2, w8, w10, x9 */
    uint64_t t_2620 = (uint64_t)_memcpy(t_25d4, x0, a2);  /* 0x100df2620 */
    /* ldr x0, [x25 + 0x1f78] (untracked base) */
    uint64_t t_2628 = sub_100d7dea4(x0, x0, a2, a3, a4, a5);  /* 0x100df2628 */
    /* [x25 + 0x1f74] = (0x8 > (x0 ^ (x0 cinc lt)) + (x0 & (x0 cinc lt)) + 0x1 ? 0x8 : (x0 ^ (x0 cinc lt)) + (x0 & (x0 cinc lt)) + 0x1); (untracked base) */  /* 0x100df2630 */
    goto L_100df26ac;  /* 0x100df2634 */
L_100df2638:;
L_100df263c:;
    /* 0x100df2648: smull x0, w22, w8 */
    uint64_t t_264c = sub_100d7dc8c(t_2628, x0, a2, a3, a4, a5);  /* 0x100df264c */
    /* ldr x1, [x25 + 0x1f78] (untracked base) */
    *(uint64_t *)(frame + 0x7c) = (x0 == 0x0 ? 1 : 0);  /* 0x100df2660 */
    if ((x0 == 0x0 ) goto L_100d7a208;  /* 0x100df2670 */
    goto L_100d79fec;  /* 0x100df2670 */
    /* ldrsw x8, [x25 + 0x1f70] (untracked base) */
    /* 0x100df2690: smaddl x2, w8, w10, x9 */
    uint64_t t_2698 = (uint64_t)_memcpy(t_264c, x0, a2);  /* 0x100df2698 */
    /* ldr x0, [x25 + 0x1f78] (untracked base) */
    uint64_t t_26a0 = sub_100d7dea4(x0, x0, a2, a3, a4, a5);  /* 0x100df26a0 */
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
    return t_26a0;  /* 0x100df2708 */
    uint64_t t_270c = sub_1018b10c8(t_26a0, x0, a2, a3, a4, a5);  /* 0x100df270c */
    uint64_t t_2710 = sub_1018b0cf8(t_270c, x0, a2, a3, a4, a5);  /* 0x100df2710 */
}

// ---- 0x100df2714..0x100df2aac (230 insns) ----
uint64_t sub_100df2714(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_2750;
    uint64_t t_2864;
    uint64_t t_29fc;
    uint64_t t_2a4c;
    uint64_t v9_28ac;
L_100df2714:;
    *(uint64_t *)(frame + 0xd4) = 0x101df8778;  /* 0x100df2740 */
    uint64_t t_2750 = sub_100df6008(a0, a1, a2, a3, a4, a5);  /* 0x100df2750 */
    /* ldr w9, [x20 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0xd0) = (x0 == 0x0 ? 1 : 0);  /* 0x100df2764 */
    *(uint64_t *)(frame + 0xc4) = 0x101df8788;  /* 0x100df2780 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100df2784 */
    *(uint64_t *)(frame + 0xb0) = 0x15f2;  /* 0x100df278c */
    *(uint64_t *)(frame + 0xa4) = 0x101df8798;  /* 0x100df2798 */
    *(uint64_t *)(frame + 0x84) = 0x101df87a8;  /* 0x100df27a4 */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100df27b0 */
    *(uint64_t *)(frame + 0x74) = 0x101df87b8;  /* 0x100df27b4 */
    *(uint64_t *)(frame + 0x60) = 0x15f8;  /* 0x100df27bc */
    *(uint64_t *)(frame + 0x54) = 0x101df87c8;  /* 0x100df27c8 */
    *(uint64_t *)(frame + 0x44) = 0x101df87d8;  /* 0x100df27d4 */
    *(uint64_t *)(frame + 0x34) = 0x101df87e8;  /* 0x100df27e0 */
    *(uint64_t *)(frame + 0x24) = 0x101df87f8;  /* 0x100df27ec */
    *(uint64_t *)(frame + 0x10) = 0x15fc;  /* 0x100df27f4 */
    *(uint64_t *)(frame + 0x90) = 0x15fd;  /* 0x100df27fc */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100df2800 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100df2804 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df2808 */
    *(uint64_t *)(frame + 0x0) = 0x15fd;  /* 0x100df280c */
    if ((x0 == 0x0 ) goto L_100df2838;  /* 0x100df2814 */
    goto L_100df2818;  /* 0x100df2814 */
    /* ldrb w10, [x200] (untracked base) */
    *(uint64_t *)(frame + 0xc0) = x0;  /* 0x100df2824 */
    goto *(dispatch_101df8788[x0]);  /* table 101df8788, 64 entries; first: 0x100df2838, 0x100df2894, 0x100df285c, 0x100df28c4, 0x100df28d8, 0x100df2958 ... */  /* 0x100df2834 */
    *(uint64_t *)(frame + 0xa0) = (t_2750 == 0x1 ? 0 : 0x0 csinc 0);  /* 0x100df2848 */
    goto *(dispatch_101df8798[(t_2750 == 0x1 ? 0 : 0x0 csinc 0)]);  /* table 101df8798, 64 entries; first: 0x100df285c, 0x100df28c4, 0x100df28d8, 0x100df2958, 0x100df2904, 0x100df2a1c ... */  /* 0x100df2858 */
    uint64_t t_2864 = sub_100da4160(x20 + 0xe0, a1, a2, a3, a4, a5);  /* 0x100df2864 */
    /* ldr s0, [x200] (untracked base) */
    /* 0x100df2888: fmov s2, #1.00000000 */
    /* 0x100df288c: fadd s0, s0, s2 */
    goto L_100df2a90;  /* 0x100df2890 */
L_100df2894:;
    /* ldr w8, [x20 + 0x1e40] (untracked base) */
    uint64_t v9_28ac = (t_2864 == (*(uint32_t *)((t_2864 != 0x0 ? x20 + 0xe0 : x20 + 0x2420) + 0x4)) ? 0 : ((t_2864 != 0x0 ? x20 + 0xe0 : x20 + 0x2420) == x0 ? 1 : 0) csinc 0);  /* 0x100df28ac */
    *(uint64_t *)(frame + 0xa0) = v9_28ac;  /* 0x100df28b0 */
    goto *(dispatch_101df8798[v9_28ac]);  /* table 101df8798, 64 entries; first: 0x100df285c, 0x100df28c4, 0x100df28d8, 0x100df2958, 0x100df2904, 0x100df2a1c ... */  /* 0x100df28c0 */
    *(uint64_t *)(frame + 0x80) = ((t_2864 != 0x0 ? x20 + 0xe0 : x20 + 0x2420) == x0 ? 1 : 0);  /* 0x100df28c4 */
    if (((t_2864 != 0x0 ? x20 + 0xe0 : x20 + 0x2420) == x0 ) goto L_100df2958;  /* 0x100df28d4 */
    goto L_100df28d8;  /* 0x100df28d4 */
    *(uint64_t *)(frame + 0x70) = ((x20 + 0xe0) == (*(uint32_t *)((t_2864 != 0x0 ? x20 + 0xe0 : x20 + 0x2420) + 0x4)) ? 1 : 0);  /* 0x100df28e0 */
    /* 0x100df28ec: movi d8, #0000000000000000 */
    /* 0x100df28f0: movi d11, #0000000000000000 */
    /* 0x100df28f4: movi d9, #0000000000000000 */
    /* 0x100df28f8: movi d10, #0000000000000000 */
    if (((x20 + 0xe0) == (*(uint32_t *)((t_2864 != 0x0 ? x20 + 0xe0 : x20 + 0x2420) + 0x4)) ) goto L_100df2a1c;  /* 0x100df2900 */
    goto L_100df2904;  /* 0x100df2900 */
    /* ldr w8, [x20 + 0x1fc4] (untracked base) */
    /* 0x100df2918: fadd s10, s0, s2 */
    /* 0x100df2920: fadd s9, s1, s2 */
    /* 0x100df2928: fadd s11, s0, s2 */
    /* 0x100df2930: fadd s8, s1, s0 */
    /* ldr w9, [x20 + 0x13a8] (untracked base) */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)((x20 + 0xe0) + 0x288)) == x0 ? 1 : 0);  /* 0x100df2944 */
    if (((*(uint32_t *)((x20 + 0xe0) + 0x288)) == x0 ) goto L_100df2a1c;  /* 0x100df2954 */
    goto L_100df29a8;  /* 0x100df2954 */
    /* ldr s10, [x20 + 0x1e5c] (untracked base) */
    /* ldr s9, [x20 + 0x1e60] (untracked base) */
    /* ldr s11, [x20 + 0x1e64] (untracked base) */
    /* ldr s8, [x20 + 0x1e68] (untracked base) */
    *(uint64_t *)(frame + 0x50) = ((x20 + 0xe0) == x0 ? 1 : 0);  /* 0x100df2970 */
    if (((x20 + 0xe0) == x0 ) goto L_100df2a1c;  /* 0x100df2980 */
    goto L_100df2984;  /* 0x100df2980 */
    /* ldr w9, [x20 + 0x13a8] (untracked base) */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)((x20 + 0xe0) + 0x288)) == x0 ? 1 : 0);  /* 0x100df2994 */
    if (((*(uint32_t *)((x20 + 0xe0) + 0x288)) == x0 ) goto L_100df2a1c;  /* 0x100df29a4 */
    goto L_100df29a8;  /* 0x100df29a4 */
    /* 0x100df29b0: fmov s1, w8 */
    /* 0x100df29b4: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)((x20 + 0xe0) + 0x288)) != x0 ? 1 : 0);  /* 0x100df29bc */
    if (((*(uint32_t *)((x20 + 0xe0) + 0x288)) != x0 ) goto L_100df29f8;  /* 0x100df29cc */
    goto L_100df29d0;  /* 0x100df29cc */
    /* 0x100df29d8: fmov s1, w8 */
    /* 0x100df29dc: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)((x20 + 0xe0) + 0x288)) != x0 ? 1 : 0);  /* 0x100df29e4 */
    if (((*(uint32_t *)((x20 + 0xe0) + 0x288)) != x0 ) goto L_100df29f8;  /* 0x100df29f4 */
    goto L_100df2a1c;  /* 0x100df29f4 */
    uint64_t t_29fc = sub_100dd0d5c(x20 + 0xe0, a1, a2, a3, a4, a5);  /* 0x100df29fc */
    /* 0x100df2a04: fsub s0, s2, s0 */
    /* 0x100df2a08: fsub s1, s3, s1 */
    /* 0x100df2a0c: fadd s10, s10, s0 */
    /* 0x100df2a10: fadd s9, s9, s1 */
    /* 0x100df2a14: fadd s11, s11, s0 */
    /* 0x100df2a18: fadd s8, s8, s1 */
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
    uint64_t t_2a4c = sub_100dc51f8(t_29fc, a1, a2, a3, a4, a5);  /* 0x100df2a4c */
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
    return t_2a4c;  /* 0x100df2aa8 */
}

// ---- 0x100df2aac..0x100df398c (952 insns) ----
uint64_t sub_100df2aac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x580];
    uint64_t t_2c98;
    uint64_t t_35a0;
    uint64_t t_36a0;
    uint64_t t_36ec;
    uint64_t t_36f4;
    uint64_t t_384c;
    uint64_t t_3850;
    uint64_t v10_3878;
    uint64_t v13_3918;
    uint64_t v14_3900;
L_100df2aac:;
    *(uint64_t *)(frame + 0x1c0) = 0x101df8808;  /* 0x100df2ae4 */
    *(uint64_t *)(frame + 0x1bc) = ((*(uint32_t *)(0x1020819d8)) == 0x0 ? 1 : 0);  /* 0x100df2afc */
    *(uint64_t *)(frame + 0x1b0) = 0x101dd9c30;  /* 0x100df2b10 */
    *(uint64_t *)(frame + 0x1ac) = 0x15ff;  /* 0x100df2b18 */
    *(uint64_t *)(frame + 0x1a0) = 0x101df8818;  /* 0x100df2b24 */
    *(uint64_t *)(frame + 0x190) = 0x101dd9c30;  /* 0x100df2b28 */
    *(uint64_t *)(frame + 0x18c) = 0x1601;  /* 0x100df2b30 */
    *(uint64_t *)(frame + 0x180) = 0x101df8828;  /* 0x100df2b3c */
    *(uint64_t *)(frame + 0x170) = 0x101df8838;  /* 0x100df2b48 */
    *(uint64_t *)(frame + 0x160) = 0x101df8848;  /* 0x100df2b54 */
    *(uint64_t *)(frame + 0x150) = 0x101dd9c30;  /* 0x100df2b58 */
    *(uint64_t *)(frame + 0x14c) = 0x1606;  /* 0x100df2b60 */
    *(uint64_t *)(frame + 0x140) = 0x101df8858;  /* 0x100df2b6c */
    *(uint64_t *)(frame + 0x130) = 0x101df8868;  /* 0x100df2b78 */
    *(uint64_t *)(frame + 0x120) = 0x101dd9c30;  /* 0x100df2b7c */
    *(uint64_t *)(frame + 0x11c) = 0x1609;  /* 0x100df2b84 */
    *(uint64_t *)(frame + 0x110) = 0x101dd9c30;  /* 0x100df2b88 */
    *(uint64_t *)(frame + 0x10c) = 0x160a;  /* 0x100df2b90 */
    *(uint64_t *)(frame + 0x100) = 0x101df8878;  /* 0x100df2b9c */
    *(uint64_t *)(frame + 0xf0) = 0x101df8888;  /* 0x100df2ba8 */
    *(uint64_t *)(frame + 0xe0) = 0x101df8898;  /* 0x100df2bb4 */
    *(uint64_t *)(frame + 0xd0) = 0x101df88a8;  /* 0x100df2bc0 */
    *(uint64_t *)(frame + 0xc0) = 0x101dd9c30;  /* 0x100df2bc4 */
    *(uint64_t *)(frame + 0xbc) = 0x1610;  /* 0x100df2bcc */
    *(uint64_t *)(frame + 0xb0) = 0x101df88b8;  /* 0x100df2bd8 */
    *(uint64_t *)(frame + 0xa0) = 0x101dd9c30;  /* 0x100df2bdc */
    *(uint64_t *)(frame + 0x9c) = 0x1612;  /* 0x100df2be4 */
    *(uint64_t *)(frame + 0x90) = 0x101dd9c30;  /* 0x100df2be8 */
    *(uint64_t *)(frame + 0x8c) = 0x1613;  /* 0x100df2bf0 */
    *(uint64_t *)(frame + 0x80) = 0x101df88c8;  /* 0x100df2bfc */
    *(uint64_t *)(frame + 0x70) = 0x101df88d8;  /* 0x100df2c08 */
    *(uint64_t *)(frame + 0x60) = 0x101dd9c30;  /* 0x100df2c0c */
    *(uint64_t *)(frame + 0x5c) = 0x1616;  /* 0x100df2c14 */
    *(uint64_t *)(frame + 0x50) = 0x101df88e8;  /* 0x100df2c20 */
    *(uint64_t *)(frame + 0x40) = 0x101df88f8;  /* 0x100df2c2c */
    *(uint64_t *)(frame + 0x30) = 0x101dd9c30;  /* 0x100df2c30 */
    *(uint64_t *)(frame + 0x2c) = 0x161a;  /* 0x100df2c38 */
    *(uint64_t *)(frame + 0x20) = 0x101dd9c30;  /* 0x100df2c3c */
    *(uint64_t *)(frame + 0x1c) = 0x161a;  /* 0x100df2c44 */
    if (((*(uint32_t *)(0x1020819d8)) == 0x0 ) goto L_100df2cb8;  /* 0x100df2c4c */
    goto L_100df2c50;  /* 0x100df2c4c */
    *(uint64_t *)(0x1020819d8) = 0x1;  /* 0x100df2c54 */
    *(uint64_t *)(frame + 0x19c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27f4)) | 0xfffffff7 == 0x1 ? 1 : 0);  /* 0x100df2c78 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27f4)) | 0xfffffff7 == 0x1 ) goto L_100df3480;  /* 0x100df2c88 */
    goto L_100df2c8c;  /* 0x100df2c88 */
    uint64_t t_2c98 = sub_100d7ccb8(0x101dc2c30, a1, a2, a3, a4, a5);  /* 0x100df2c98 */
    *(uint64_t *)(frame + 0x17c) = a0 >> 0x1f;  /* 0x100df2ca4 */
    goto *(dispatch_101df8828[a0 >> 0x1f]);  /* table 101df8828, 64 entries; first: 0x100df384c, 0x100df349c, 0x100df384c, 0x100df34c0, 0x100df34e0, 0x100df35c8 ... */  /* 0x100df2cb4 */
    *(uint8_t *)(0x101dc2ca0) = (0x90 & ~ 0x27) | 0x27 ^ 0xec;  /* 0x100df2ce8 */
    *(uint8_t *)(0x101dc2ca0 + 0x1) = 0xffffff70;  /* 0x100df2cf4 */
    *(uint8_t *)(0x101dc2ca0 + 0x2) = 0x6f;  /* 0x100df2d08 */
    *(uint8_t *)(0x101dc2ca0 + 0x3) = (0xc8 | ~ 0x47) & 0x77;  /* 0x100df2d24 */
    *(uint8_t *)(0x101dc2ca0 + 0x4) = 0x89;  /* 0x100df2d40 */
    *(uint8_t *)(0x101dc2ca0 + 0x5) = (0x8b & ~ 0xfb) | 0x70;  /* 0x100df2d5c */
    *(uint8_t *)(0x101dc2ca0 + 0x6) = 0x5d;  /* 0x100df2d6c */
    *(uint8_t *)(0x101dc2ca0 + 0x7) = 0x62;  /* 0x100df2d84 */
    *(uint8_t *)(0x101dc2ca0 + 0x8) = 0x2d;  /* 0x100df2d98 */
    *(uint8_t *)(0x101dc2ca0 + 0x9) = 0x65;  /* 0x100df2db0 */
    *(uint8_t *)(0x101dc2ca0 + 0xa) = (0x41 & ~ 0x2) | 0x2;  /* 0x100df2dcc */
    *(uint8_t *)(0x101dc2ca0 + 0xb) = 0x6c;  /* 0x100df2ddc */
    *(uint8_t *)(0x101dc2ca0 + 0xc) = 0x6f;  /* 0x100df2dec */
    *(uint8_t *)(0x101dc2ca0 + 0xd) = (0x74 & ~ 0xc) | 0x8 ^ 0xb;  /* 0x100df2e08 */
    *(uint8_t *)(0x101dc2ca0 + 0xe) = 0x99999969;  /* 0x100df2e14 */
    *(uint8_t *)(0x101dc2ca0 + 0xf) = (0x1c & ~ 0x72) | 0x62;  /* 0x100df2e2c */
    *(uint8_t *)(0x101dc2ca0 + 0x10) = 0x67;  /* 0x100df2e3c */
    *(uint8_t *)(0x101dc2ca0 + 0x11) = (0x7b & ~ 0x5b) | 0x0;  /* 0x100df2e58 */
    *(uint8_t *)(0x101dc2ca0 + 0x12) = 0x7e;  /* 0x100df2e6c */
    *(uint8_t *)(0x101dc2ca0 + 0x13) = 0x6f;  /* 0x100df2e7c */
    *(uint8_t *)(0x101dc2ca0 + 0x14) = 0x7b;  /* 0x100df2e90 */
    *(uint8_t *)(0x101dc2ca0 + 0x15) = 0x75;  /* 0x100df2e9c */
    *(uint8_t *)(0x101dc2ca0 + 0x16) = 0x70;  /* 0x100df2eac */
    *(uint8_t *)(0x101dc2ca0 + 0x17) = 0x49;  /* 0x100df2ebc */
    *(uint8_t *)(0x101dc2ca0 + 0x18) = 0xfb & (0xb5 | ~ 0xf1);  /* 0x100df2edc */
    *(uint8_t *)(0x101dc2ca0 + 0x19) = 0x20;  /* 0x100df2ee8 */
    *(uint8_t *)(0x101dc2ca0 + 0x1a) = 0x30;  /* 0x100df2ef4 */
    *(uint8_t *)(0x101dc2ca0 + 0x1b) = 0x78;  /* 0x100df2f04 */
    *(uint8_t *)(0x101dc2ca0 + 0x1c) = 0x65;  /* 0x100df2f18 */
    *(uint8_t *)(0x101dc2ca0 + 0x1d) = 0x3d;  /* 0x100df2f30 */
    *(uint8_t *)(0x101dc2ca0 + 0x1e) = 0x38;  /* 0x100df2f3c */
    *(uint8_t *)(0x101dc2ca0 + 0x1f) = 0x7c;  /* 0x100df2f54 */
    *(uint8_t *)(0x101dc2ca0 + 0x20) = 0x6f;  /* 0x100df2f68 */
    *(uint8_t *)(0x101dc2ca0 + 0x21) = (0xd8 & ~ 0x8f) | 0x7;  /* 0x100df2f80 */
    *(uint8_t *)(0x101dc2ca0 + 0x22) = 0xffffff69;  /* 0x100df2f8c */
    *(uint8_t *)(0x101dc2ca0 + 0x23) = 0x6e;  /* 0x100df2f98 */
    *(uint8_t *)(0x101dc2ca0 + 0x24) = 0x64;  /* 0x100df2fa4 */
    *(uint8_t *)(0x101dc2ca0 + 0x25) = 0xffffff81;  /* 0x100df2fc0 */
    *(uint8_t *)(0x101dc2ca0 + 0x26) = 0x77;  /* 0x100df2fd0 */
    *(uint8_t *)(0x101dc2ca0 + 0x27) = 0x3d;  /* 0x100df2fe4 */
    *(uint8_t *)(0x101dc2ca0 + 0x28) = (0xad & ~ 0x8f) | 0x2;  /* 0x100df3000 */
    *(uint8_t *)(0x101dc2ca0 + 0x29) = 0x25;  /* 0x100df3010 */
    *(uint8_t *)(0x101dc2ca0 + 0x2a) = 0xffffff73;  /* 0x100df301c */
    *(uint8_t *)(0x101dc2ca0 + 0x2b) = 0x22;  /* 0x100df302c */
    *(uint8_t *)(0x101dc2ca0 + 0x2c) = (0x69 | ~ 0x9c) & 0x9e;  /* 0x100df3048 */
    *(uint8_t *)(0x101dc2ca0 + 0x2d) = 0xa8 | (0x57 & ~ 0xa8);  /* 0x100df3068 */
    *(uint8_t *)(0x101dc2c30) = 0x7f;  /* 0x100df3090 */
    *(uint8_t *)(0x101dc2c30 + 0x1) = 0xad;  /* 0x100df30a8 */
    *(uint8_t *)(0x101dc2c30 + 0x2) = (0x9b | ~ 0xb) & 0x6f;  /* 0x100df30c4 */
    *(uint8_t *)(0x101dc2c30 + 0x3) = 0x77;  /* 0x100df30d8 */
    *(uint8_t *)(0x101dc2c30 + 0x4) = 0x75;  /* 0x100df30e8 */
    *(uint8_t *)(0x101dc2c30 + 0x5) = 0xf3;  /* 0x100df3104 */
    *(uint8_t *)(0x101dc2c30 + 0x6) = 0x5d;  /* 0x100df3110 */
    *(uint8_t *)(0x101dc2c30 + 0x7) = (0xf5 & ~ 0x29) | 0x8 ^ 0xfc;  /* 0x100df312c */
    *(uint8_t *)(0x101dc2c30 + 0x8) = 0x43;  /* 0x100df313c */
    *(uint8_t *)(0x101dc2c30 + 0x9) = 0xffffff6c;  /* 0x100df3148 */
    *(uint8_t *)(0x101dc2c30 + 0xa) = (0xb5 & ~ 0xda) | 0x4a;  /* 0x100df315c */
    *(uint8_t *)(0x101dc2c30 + 0xb) = 0x73;  /* 0x100df316c */
    *(uint8_t *)(0x101dc2c30 + 0xc) = 0x65;  /* 0x100df317c */
    *(uint8_t *)(0x101dc2c30 + 0xd) = (0x78 & ~ 0x28) | 0x0;  /* 0x100df3194 */
    *(uint8_t *)(0x101dc2c30 + 0xe) = (0xe4 & ~ 0x8b) | 0xb;  /* 0x100df31b0 */
    *(uint8_t *)(0x101dc2c30 + 0xf) = 0xdddddd70;  /* 0x100df31bc */
    *(uint8_t *)(0x101dc2c30 + 0x10) = 0x75;  /* 0x100df31c8 */
    *(uint8_t *)(0x101dc2c30 + 0x11) = 0x5 | (0xfa & ~ 0x75);  /* 0x100df31e8 */
    *(uint8_t *)(0x101dc2c30 + 0x12) = 0x54;  /* 0x100df31f4 */
    *(uint8_t *)(0x101dc2c30 + 0x13) = (0x13 & ~ 0x7c) | 0x6c;  /* 0x100df320c */
    *(uint8_t *)(0x101dc2c30 + 0x14) = 0x4c;  /* 0x100df3218 */
    *(uint8_t *)(0x101dc2c30 + 0x15) = 0x65;  /* 0x100df3228 */
    *(uint8_t *)(0x101dc2c30 + 0x16) = 0x76;  /* 0x100df3234 */
    *(uint8_t *)(0x101dc2c30 + 0x17) = 0x82;  /* 0x100df324c */
    *(uint8_t *)(0x101dc2c30 + 0x18) = 0x6c;  /* 0x100df3258 */
    *(uint8_t *)(0x101dc2c30 + 0x19) = 0xffffff28;  /* 0x100df3264 */
    *(uint8_t *)(0x101dc2c30 + 0x1a) = 0x25;  /* 0x100df3270 */
    *(uint8_t *)(0x101dc2c30 + 0x1b) = 0x4;  /* 0x100df328c */
    *(uint8_t *)(0x101dc2c30 + 0x1c) = 0xffffff29;  /* 0x100df3298 */
    *(uint8_t *)(0x101dc2c30 + 0x1d) = 0x91 | (0x6a & ~ 0xb9);  /* 0x100df32b8 */
    *(uint8_t *)(0x101dc2c30 + 0x1e) = 0xff & (0xcb | ~ 0xeb);  /* 0x100df32d8 */
    *(uint8_t *)(0x101dc2c30 + 0x1f) = (0x3d & ~ 0xc7) | 0xc2 ^ 0x88888888;  /* 0x100df32f8 */
    *(uint8_t *)(0x101dc2c30 + 0x20) = 0x33333365;  /* 0x100df3304 */
    *(uint8_t *)(0x101dc2c30 + 0x21) = 0x73;  /* 0x100df3310 */
    *(uint8_t *)(0x101dc2c30 + 0x22) = 0x74;  /* 0x100df3320 */
    *(uint8_t *)(0x101dc2c30 + 0x23) = (0x7c & ~ 0x13) | 0x3;  /* 0x100df3338 */
    *(uint8_t *)(0x101dc2c30 + 0x24) = 0x7e;  /* 0x100df334c */
    *(uint8_t *)(0x101dc2c30 + 0x25) = 0x65;  /* 0x100df3358 */
    *(uint8_t *)(0x101dc2c30 + 0x26) = 0xba & (0xc5 | ~ 0x9a);  /* 0x100df3378 */
    *(uint8_t *)(0x101dc2c30 + 0x27) = 0xbb & (0xc6 | ~ 0xb3);  /* 0x100df3394 */
    *(uint8_t *)(0x101dc2c30 + 0x28) = (0xd2 & ~ 0xbc) | 0x2c;  /* 0x100df33ac */
    *(uint8_t *)(0x101dc2c30 + 0x29) = 0x64;  /* 0x100df33bc */
    *(uint8_t *)(0x101dc2c30 + 0x2a) = (0xd1 & ~ 0xb4) | 0x24;  /* 0x100df33d8 */
    *(uint8_t *)(0x101dc2c30 + 0x2b) = 0x55555572;  /* 0x100df33e4 */
    *(uint8_t *)(0x101dc2c30 + 0x2c) = 0xb2;  /* 0x100df33fc */
    *(uint8_t *)(0x101dc2c30 + 0x2d) = 0xffffff25;  /* 0x100df3408 */
    *(uint8_t *)(0x101dc2c30 + 0x2e) = 0x20;  /* 0x100df3420 */
    *(uint8_t *)(0x101dc2c30 + 0x2f) = 0x5e;  /* 0x100df3434 */
    *(uint8_t *)(0x101dc2c30 + 0x30) = 0x0;  /* 0x100df3440 */
    *(uint64_t *)(dispatch_table_101df8828[a0 >> 0x1f]) = 0x1;  /* 0x100df3448 */
    *(uint64_t *)(frame + 0x19c) = ((*(uint32_t *)(0x8008cf2c00df6334 + 0x27f4)) | 0xfffffff7 == 0x1 ? 1 : 0);  /* 0x100df346c */
    if (((*(uint32_t *)(0x8008cf2c00df6334 + 0x27f4)) | 0xfffffff7 == 0x1 ) goto L_100df3480;  /* 0x100df347c */
    goto L_100df2c8c;  /* 0x100df347c */
    *(uint64_t *)(frame + 0x17c) = a0 >> 0x1f;  /* 0x100df3488 */
    goto *(dispatch_101df8828[a0 >> 0x1f]);  /* table 101df8828, 64 entries; first: 0x100df384c, 0x100df349c, 0x100df384c, 0x100df34c0, 0x100df34e0, 0x100df35c8 ... */  /* 0x100df3498 */
    *(uint64_t *)(frame + 0x16c) = ((*(uint32_t *)(0x8008cf2c00df82a4)) > a0 ? 1 : 0);  /* 0x100df34ac */
    if (((*(uint32_t *)(0x8008cf2c00df82a4)) > a0 ) goto L_100df34c0;  /* 0x100df34bc */
    goto L_100df384c;  /* 0x100df34bc */
    *(uint64_t *)(frame + 0x15c) = ((*(uint32_t *)(0x8008cf2c00df8b28)) == 0x8 ? 1 : 0);  /* 0x100df34cc */
    if (((*(uint32_t *)(0x8008cf2c00df8b28)) == 0x8 ) goto L_100df35c8;  /* 0x100df34dc */
    goto L_100df34e0;  /* 0x100df34dc */
    *(uint64_t *)(frame + 0x13c) = ((*(uint32_t *)(0x8008cf2c00df8b28)) | 0xfffffff7 == 0x1 ? 1 : 0);  /* 0x100df34f8 */
    if (((*(uint32_t *)(0x8008cf2c00df8b28)) | 0xfffffff7 == 0x1 ) goto L_100df350c;  /* 0x100df3508 */
    goto L_100df3554;  /* 0x100df3508 */
    *(uint64_t *)(frame + 0xfc) = ((*(uint32_t *)(0x8008cf2c00df82a4)) > (a0 + 0x1) ? 1 : 0);  /* 0x100df3518 */
    if (((*(uint32_t *)(0x8008cf2c00df82a4)) > (a0 + 0x1) ) goto L_100df352c;  /* 0x100df3528 */
    goto L_100df35c8;  /* 0x100df3528 */
    *(uint64_t *)(frame + 0x13c) = ((*(uint32_t *)(0x8008cf2c00df8b28)) | 0xfffffff7 == 0x1 ? 1 : 0);  /* 0x100df3540 */
    if (((*(uint32_t *)(0x8008cf2c00df8b28)) | 0xfffffff7 == 0x1 ) goto L_100df350c;  /* 0x100df3550 */
    goto L_100df3554;  /* 0x100df3550 */
    *(uint64_t *)(frame + 0x12c) = ((*(uint64_t *)((a0 + 0x1) madd 0x38 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100df3574 */
    if (((*(uint64_t *)((a0 + 0x1) madd 0x38 + 0x8)) == 0x0 ) goto L_100df3590;  /* 0x100df3584 */
    goto L_100df3588;  /* 0x100df3584 */
    goto L_100df3594;  /* 0x100df358c */
L_100df3590:;
L_100df3594:;
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((a0 + 0x1) madd 0x38);  /* 0x100df3594 */
    *(uint64_t *)(frame + 0x8) = 0x0;  /* 0x100df3594 */
    uint64_t t_35a0 = sub_100d7ccb8(0x101dc2ca0, 0x3d & ~ 0xc7, 0xc2, 0x5, 0xa, 0x6f);  /* 0x100df35a0 */
    *(uint64_t *)(frame + 0xfc) = ((*(uint32_t *)(0x8008cf2c00df82a4)) > (a0 + 0x1) + 0x1 ? 1 : 0);  /* 0x100df35b4 */
    if (((*(uint32_t *)(0x8008cf2c00df82a4)) > (a0 + 0x1) + 0x1 ) goto L_100df352c;  /* 0x100df35c4 */
    goto L_100df35c8;  /* 0x100df35c4 */
    *(uint64_t *)(frame + 0xec) = ((*(uint32_t *)(0x8008cf2c00df82a4)) > a0 ? 1 : 0);  /* 0x100df35d0 */
    if (((*(uint32_t *)(0x8008cf2c00df82a4)) > a0 ) goto L_100df35e4;  /* 0x100df35e0 */
    goto L_100df3850;  /* 0x100df35e0 */
    /* 0x100df35f0: umaddl x8, w20, w9, x8 */
    *(uint64_t *)(frame + 0xdc) = ((*(uint32_t *)(0x8008cf2c00df82a8)) < a0 ? 1 : 0);  /* 0x100df3608 */
    if (((*(uint32_t *)(0x8008cf2c00df82a8)) < a0 ) goto L_100df365c;  /* 0x100df3618 */
    goto L_100df361c;  /* 0x100df3618 */
    *(uint64_t *)(0x8008cf2c00df82a4) = a0;  /* 0x100df361c */
    *(uint64_t *)(frame + 0x7c) = (x22 == 0x0 ? 0 : a1);  /* 0x100df3628 */
    goto *(dispatch_101df88c8[(x22 == 0x0 ? 0 : a1)]);  /* table 101df88c8, 64 entries; first: 0x100df363c, 0x100df3750, 0x100df3778, 0x100df3798, 0x100df37b4, 0x100df3808 ... */  /* 0x100df3638 */
    return t_35a0;  /* 0x100df3658 */
    *(uint64_t *)(frame + 0x29c) = ((dispatch_table_101df88c8[(x22 == 0x0 ? 0 : a1)]) == 0x0 ? 1 : 0);  /* 0x100df3664 */
    if (((dispatch_table_101df88c8[(x22 == 0x0 ? 0 : a1)]) == 0x0 ) goto L_100df368c;  /* 0x100df3678 */
    goto L_100df367c;  /* 0x100df3678 */
    goto L_100df3690;  /* 0x100df3688 */
L_100df368c:;
L_100df3690:;
    /* 0x100df369c: umull x0, w19, w8 */
    uint64_t t_36a0 = sub_100d7dc8c(t_35a0, 0x3d & ~ 0xc7, 0xc2, 0x5, 0xa, 0x6f);  /* 0x100df36a0 */
    *(uint64_t *)(frame + 0x27c) = ((*(uint64_t *)(0x8008cf2c00df82ac)) == 0x0 ? 1 : 0);  /* 0x100df36b4 */
    if (((*(uint64_t *)(0x8008cf2c00df82ac)) == 0x0 ) goto L_100df3724;  /* 0x100df36c4 */
    goto L_100df36c8;  /* 0x100df36c4 */
    /* 0x100df36d8: smull x9, w9, w10 */
    /* 0x100df36e4: smaddl x2, w8, w10, x9 */
    uint64_t t_36ec = (uint64_t)_memcpy(t_36a0, *(uint64_t *)(0x8008cf2c00df82ac), 0xc2);  /* 0x100df36ec */
    uint64_t t_36f4 = sub_100d7dea4(*(uint64_t *)(0x8008cf2c00df82ac), *(uint64_t *)(0x8008cf2c00df82ac), 0xc2, 0x5, 0xa, 0x6f);  /* 0x100df36f4 */
    *(uint64_t *)(0x8008cf2c00df82a8) = (0x8 > a0 ? 0x8 : a0);  /* 0x100df36fc */
    *(uint64_t *)(0x8008cf2c00df82a4) = a0;  /* 0x100df3700 */
    *(uint64_t *)(frame + 0x24c) = (x22 == 0x0 ? 0 : *(uint64_t *)(frame + 0x1e0));  /* 0x100df3710 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x250)) + (x22 == 0x0 ? 0 : *(uint64_t *)(frame + 0x1e0))));  /* unresolved indirect jump */  /* 0x100df3720 */
    *(uint64_t *)(0x8008cf2c00df82a8) = (0x8 > a0 ? 0x8 : a0);  /* 0x100df3728 */
    *(uint64_t *)(0x8008cf2c00df82a4) = a0;  /* 0x100df372c */
    *(uint64_t *)(frame + 0x24c) = (x22 == 0x0 ? 0 : *(uint64_t *)(frame + 0x1e0));  /* 0x100df373c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x250)) + (x22 == 0x0 ? 0 : *(uint64_t *)(frame + 0x1e0))));  /* unresolved indirect jump */  /* 0x100df374c */
    /* ldr w8, [x22 + 0x14] (untracked base) */
    *(uint64_t *)(frame + 0x23c) = ((x0 | 0xefffffff) == 0x1 ? 1 : 0);  /* 0x100df3764 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x240)) + ((x0 | 0xefffffff) == 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100df3774 */
    *(uint64_t *)(frame + 0x21c) = ((a0 + 0x1) + 0x1 == 0x0 ? 1 : 0);  /* 0x100df3784 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x220)) + ((a0 + 0x1) + 0x1 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100df3794 */
    *(uint64_t *)(frame + 0x21c) = ((a0 + 0x1) + 0x1 == 0x0 ? 1 : 0);  /* 0x100df37a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x220)) + ((a0 + 0x1) + 0x1 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100df37b0 */
    *(uint64_t *)(frame + 0x20c) = *(uint8_t *)((a0 + 0x1) + 0x1 + 0xcd);  /* 0x100df37b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x210)) + *(uint8_t *)((a0 + 0x1) + 0x1 + 0xcd)));  /* unresolved indirect jump */  /* 0x100df37c8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100df3804;  /* 0x100df37fc */
L_100df3800:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100df3800 */
L_100df3804:;
    goto L_100db60ec;  /* 0x100df3804 */
L_100df3808:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100df3848;  /* 0x100df3840 */
L_100df3844:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100df3844 */
L_100df3848:;
    goto L_100da30f4;  /* 0x100df3848 */
L_100df384c:;
    uint64_t t_384c = sub_1018b1320((a0 + 0x1) + 0x1, ((*(uint32_t *)(0x8008cf2c00df82f8)) == 0x0 ? 1 : 0), 0xc2, 0x1, 0xa, 0x6f);  /* 0x100df384c */
    uint64_t t_3850 = sub_1018b19bc(t_384c, ((*(uint32_t *)(0x8008cf2c00df82f8)) == 0x0 ? 1 : 0), 0xc2, 0x1, 0xa, 0x6f);  /* 0x100df3850 */
    *(uint64_t *)(frame + 0x568) = 0x101dd9c30;  /* 0x100df3860 */
    *(uint64_t *)(frame + 0x564) = 0x161b;  /* 0x100df3868 */
    uint64_t v10_3878 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70));  /* 0x100df3878 */
    *(uint64_t *)(frame + 0x558) = 0x101df8908;  /* 0x100df3884 */
    *(uint64_t *)(frame + 0x548) = 0x101df8918;  /* 0x100df3890 */
    *(uint64_t *)(frame + 0x538) = 0x101df8928;  /* 0x100df389c */
    *(uint64_t *)(frame + 0x528) = 0x101df8938;  /* 0x100df38a8 */
    *(uint64_t *)(frame + 0x518) = 0x101dd9c30;  /* 0x100df38ac */
    *(uint64_t *)(frame + 0x514) = 0x1620;  /* 0x100df38b4 */
    /* 0x100df38bc: umull x11, w8, w11 */
    *(uint64_t *)(frame + 0x554) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) > 0x0 ? 1 : 0);  /* 0x100df38cc */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) > 0x0 ) goto L_100df38e8;  /* 0x100df38e4 */
    goto L_100df395c;  /* 0x100df38e4 */
    *(uint64_t *)(frame + 0x544) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x8)) == 0x0 ? 1 : 0);  /* 0x100df38f8 */
    uint64_t v14_3900 = dispatch_table_101df8918[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x8)) == 0x0 ? 1 : 0)];  /* 0x100df3900 */
    goto *(v14_3900);  /* unresolved indirect jump */  /* 0x100df390c */
    uint64_t v13_3918 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x8)) + 0x14)) == 0x8000000 ? 1 : 0);  /* 0x100df3918 */
    *(uint64_t *)(frame + 0x534) = v13_3918;  /* 0x100df391c */
    goto *(dispatch_101df8928[v13_3918]);  /* table 101df8928, 64 entries; first: 0x100df395c, 0x100df3934, 0x100df3978, 0x100df3980, 0x100df3a80, 0x100df3ab0 ... */  /* 0x100df3930 */
    *(uint64_t *)(frame + 0x554) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) - 0x1 > 0x0 ? 1 : 0);  /* 0x100df3944 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) - 0x1 > 0x0 ) goto L_100df38e8;  /* 0x100df3958 */
    goto L_100df395c;  /* 0x100df3958 */
    *(uint64_t *)(frame + 0x524) = (v10_3878 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ? 1 : 0);  /* 0x100df3964 */
    if ((v10_3878 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ) goto L_100df3980;  /* 0x100df3974 */
    goto L_100df3978;  /* 0x100df3974 */
    return v10_3878;  /* 0x100df397c */
L_100df3980:;
    goto L_100df2aac;  /* 0x100df3988 */
}

// ---- 0x100df398c..0x100df3f48 (367 insns) ----
uint64_t sub_100df398c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_3ef8;
    uint64_t t_3f08;
    uint64_t t_3f44;
    uint64_t v11_3eac;
    uint64_t v12_3e84;
    uint64_t v13_3e64;
L_100df398c:;
    *(uint64_t *)(frame + 0xe8) = 0x101df8948;  /* 0x100df39b0 */
    *(uint64_t *)(frame + 0xe4) = ((*(uint32_t *)(0x1020819e0)) == 0x0 ? 1 : 0);  /* 0x100df39d0 */
    *(uint64_t *)(frame + 0xd8) = 0x101dd9c30;  /* 0x100df39dc */
    *(uint64_t *)(frame + 0xd4) = 0x1622;  /* 0x100df39e4 */
    *(uint64_t *)(frame + 0xc8) = 0x101df8958;  /* 0x100df39f0 */
    *(uint64_t *)(frame + 0xb8) = 0x101df8968;  /* 0x100df39fc */
    *(uint64_t *)(frame + 0xa8) = 0x101df8978;  /* 0x100df3a08 */
    *(uint64_t *)(frame + 0x98) = 0x101df8988;  /* 0x100df3a14 */
    *(uint64_t *)(frame + 0x88) = 0x101df8998;  /* 0x100df3a20 */
    *(uint64_t *)(frame + 0x78) = 0x101df89a8;  /* 0x100df3a2c */
    *(uint64_t *)(frame + 0x68) = 0x101df89b8;  /* 0x100df3a38 */
    *(uint64_t *)(frame + 0x58) = 0x101df89c8;  /* 0x100df3a44 */
    *(uint64_t *)(frame + 0x48) = 0x101df89d8;  /* 0x100df3a50 */
    *(uint64_t *)(frame + 0x38) = 0x101dd9c30;  /* 0x100df3a54 */
    *(uint64_t *)(frame + 0x34) = 0x162d;  /* 0x100df3a5c */
    *(uint64_t *)(frame + 0x28) = 0x101df89e8;  /* 0x100df3a68 */
    *(uint64_t *)(frame + 0x18) = 0x101dd9c30;  /* 0x100df3a6c */
    *(uint64_t *)(frame + 0x14) = 0x162f;  /* 0x100df3a74 */
    if (((*(uint32_t *)(0x1020819e0)) == 0x0 ) goto L_100df3ab0;  /* 0x100df3a7c */
    goto L_100df3a80;  /* 0x100df3a7c */
    *(uint64_t *)(0x1020819e0) = 0x1;  /* 0x100df3a84 */
    /* ldr w10, [x20 + 0x1f80] (untracked base) */
    *(uint64_t *)(frame + 0xc4) = ((*(uint32_t *)(0x1020819e0)) < 0x0 ? 1 : 0);  /* 0x100df3a9c */
    if (((*(uint32_t *)(0x1020819e0)) < 0x0 ) goto L_100df3f30;  /* 0x100df3aac */
    goto L_100df3da8;  /* 0x100df3aac */
    *(uint8_t *)(0x101dc2d00) = 0x5b;  /* 0x100df3acc */
    *(uint8_t *)(0x101dc2d00 + 0x1) = 0xef & (0x1d | ~ 0x6d);  /* 0x100df3aec */
    *(uint8_t *)(0x101dc2d00 + 0x2) = 0x6f;  /* 0x100df3afc */
    *(uint8_t *)(0x101dc2d00 + 0x3) = 0x70;  /* 0x100df3b0c */
    /* 0x100df3b18: bfxil w12, w13, #0, #6 */
    *(uint8_t *)(0x101dc2d00 + 0x4) = 0x4a;  /* 0x100df3b1c */
    *(uint8_t *)(0x101dc2d00 + 0x5) = 0xffffffffffffffff;  /* 0x100df3b30 */
    *(uint8_t *)(0x101dc2d00 + 0x6) = (0x10 & ~ 0x79) | 0x69 ^ 0x34;  /* 0x100df3b50 */
    *(uint8_t *)(0x101dc2d00 + 0x7) = 0x66;  /* 0x100df3b68 */
    *(uint8_t *)(0x101dc2d00 + 0x8) = 0x8c | (0x32 & ~ 0x8e);  /* 0x100df3b88 */
    *(uint8_t *)(0x101dc2d00 + 0x9) = 0x6c;  /* 0x100df3b9c */
    *(uint8_t *)(0x101dc2d00 + 0xa) = 0x7f;  /* 0x100df3bb4 */
    *(uint8_t *)(0x101dc2d00 + 0xb) = 0x73;  /* 0x100df3bc4 */
    *(uint8_t *)(0x101dc2d00 + 0xc) = 0x3;  /* 0x100df3bdc */
    *(uint8_t *)(0x101dc2d00 + 0xd) = 0x7f;  /* 0x100df3bf0 */
    *(uint8_t *)(0x101dc2d00 + 0xe) = 0x75;  /* 0x100df3c00 */
    *(uint8_t *)(0x101dc2d00 + 0xf) = 0x7f;  /* 0x100df3c14 */
    *(uint8_t *)(0x101dc2d00 + 0x10) = 0x72;  /* 0x100df3c24 */
    *(uint8_t *)(0x101dc2d00 + 0x11) = 0x65;  /* 0x100df3c30 */
    *(uint8_t *)(0x101dc2d00 + 0x12) = (0xc6 & ~ 0xa8) | 0x28;  /* 0x100df3c4c */
    *(uint8_t *)(0x101dc2d00 + 0x13) = (0xaf & ~ 0xdb) | 0x50;  /* 0x100df3c68 */
    *(uint8_t *)(0x101dc2d00 + 0x14) = 0x50;  /* 0x100df3c78 */
    *(uint8_t *)(0x101dc2d00 + 0x15) = 0x4d;  /* 0x100df3c90 */
    *(uint8_t *)(0x101dc2d00 + 0x16) = 0x70;  /* 0x100df3ca0 */
    *(uint8_t *)(0x101dc2d00 + 0x17) = 0x75;  /* 0x100df3cac */
    *(uint8_t *)(0x101dc2d00 + 0x18) = 0x70;  /* 0x100df3cbc */
    *(uint8_t *)(0x101dc2d00 + 0x19) = (0xb0 & ~ 0x90) | 0x0;  /* 0x100df3cd8 */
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
    *(uint64_t *)(x0 subs 0x1) = 0x1;  /* 0x100df3d7c */
    /* ldr w10, [x20 + 0x1f80] (untracked base) */
    *(uint64_t *)(frame + 0xc4) = ((*(uint32_t *)(0x1020819e0)) < 0x0 ? 1 : 0);  /* 0x100df3d94 */
    if (((*(uint32_t *)(0x1020819e0)) < 0x0 ) goto L_100df3f30;  /* 0x100df3da4 */
    goto L_100df3da8;  /* 0x100df3da4 */
    /* ldr w11, [x20 + 0x1f70] (untracked base) */
    *(uint64_t *)(frame + 0xb4) = (x0 > x0 ? 1 : 0);  /* 0x100df3db4 */
    if ((x0 > x0 ) goto L_100df3f30;  /* 0x100df3dc4 */
    goto L_100df3dc8;  /* 0x100df3dc4 */
    *(uint64_t *)(frame + 0xa4) = (x0 > (x0 subs 0x1) ? 1 : 0);  /* 0x100df3dd0 */
    if ((x0 > (x0 subs 0x1) ) goto L_100df3de4;  /* 0x100df3de0 */
    goto L_100df3f44;  /* 0x100df3de0 */
    /* ldr x10, [x20 + 0x1f88] (untracked base) */
    /* 0x100df3dec: umull x11, w9, w11 */
    /* ldr x10, [x20 + 0x1f78] (untracked base) */
    *(uint64_t *)(frame + 0x94) = ((*(uint32_t *)(x0 + 0x38)) == (*(uint32_t *)(x0 + 0x38)) ? 1 : 0);  /* 0x100df3e04 */
    if (((*(uint32_t *)(x0 + 0x38)) == (*(uint32_t *)(x0 + 0x38)) ) goto L_100df3e1c;  /* 0x100df3e18 */
    goto L_100df3f30;  /* 0x100df3e18 */
    *(uint64_t *)(frame + 0x84) = ((x0 subs 0x1) == 0x0 ? 1 : 0);  /* 0x100df3e28 */
    if (((x0 subs 0x1) == 0x0 ) goto L_100df3ec4;  /* 0x100df3e38 */
    goto L_100df3e3c;  /* 0x100df3e38 */
    /* 0x100df3e40: umaddl x8, w19, w11, x10 */
    /* 0x100df3e4c: umaddl x11, w8, w11, x10 */
    *(uint64_t *)(frame + 0x74) = ((*(uint64_t *)((dispatch_table_101df8998[((x0 subs 0x1) == 0x0 ? 1 : 0)]) + 0x8)) == 0x0 ? 1 : 0);  /* 0x100df3e5c */
    uint64_t v13_3e64 = dispatch_table_101df89a8[((*(uint64_t *)((dispatch_table_101df8998[((x0 subs 0x1) == 0x0 ? 1 : 0)]) + 0x8)) == 0x0 ? 1 : 0)];  /* 0x100df3e64 */
    goto *(v13_3e64);  /* unresolved indirect jump */  /* 0x100df3e6c */
    /* 0x100df3e80: ccmp x11, #0, #4, ne */
    uint64_t v12_3e84 = ((*(uint32_t *)((*(uint64_t *)((dispatch_table_101df8998[((x0 subs 0x1) == 0x0 ? 1 : 0)]) + 0x8)) + 0x14)) | 0xefffffff != 0x1 ? 1 : 0);  /* 0x100df3e84 */
    *(uint64_t *)(frame + 0x64) = v12_3e84;  /* 0x100df3e88 */
    goto *(dispatch_101df89b8[v12_3e84]);  /* table 101df89b8, 64 entries; first: 0x100df3ec4, 0x100df3e9c, 0x100df3ec4, 0x100df3e1c, 0x100df3eec, 0x100df3efc ... */  /* 0x100df3e98 */
    uint64_t v11_3eac = ((*(uint32_t *)((*(uint64_t *)(0x38 + 0x8)) + 0x14)) | 0x400 == (*(uint32_t *)((*(uint64_t *)(0x38 + 0x8)) + 0x14)) ^ 0xfffffbff ? 1 : 0);  /* 0x100df3eac */
    *(uint64_t *)(frame + 0x54) = v11_3eac;  /* 0x100df3eb0 */
    goto *(dispatch_101df89c8[v11_3eac]);  /* table 101df89c8, 64 entries; first: 0x100df3ec4, 0x100df3e1c, 0x100df3eec, 0x100df3efc, 0x100df3f2c, 0x100df3f30 ... */  /* 0x100df3ec0 */
    /* ldr w8, [x20 + 0x27f4] (untracked base) */
    *(uint64_t *)(frame + 0x44) = ((x0 | 0xfffffff7) == 0x1 ? 1 : 0);  /* 0x100df3ed8 */
    if (((x0 | 0xfffffff7) == 0x1 ) goto L_100df3efc;  /* 0x100df3ee8 */
    goto L_100df3eec;  /* 0x100df3ee8 */
    *(uint64_t *)(frame + 0x0) = x0 subs 0x1;  /* 0x100df3eec */
    *(uint64_t *)(frame + 0x8) = x0 subs 0x1;  /* 0x100df3eec */
    uint64_t t_3ef8 = sub_100d7ccb8(0x101dc2d00, a1, a2, a3, a4, a5);  /* 0x100df3ef8 */
    uint64_t t_3f08 = sub_100df2aac(x0 subs 0x1, 0x1, a2, a3, a4, a5);  /* 0x100df3f08 */
    /* ldr x8, [x20 + 0x1fb8] (untracked base) */
    *(uint64_t *)(frame + 0x24) = (x0 == 0x0 ? 1 : 0);  /* 0x100df3f18 */
    if ((x0 == 0x0 ) goto L_100df3f30;  /* 0x100df3f28 */
    goto L_100df3f2c;  /* 0x100df3f28 */
    *(uint8_t *)(x0 + 0x179) = 0x1;  /* 0x100df3f2c */
    return t_3f08;  /* 0x100df3f40 */
    uint64_t t_3f44 = sub_1018b1d3c(t_3f08, 0x1, a2, a3, a4, a5);  /* 0x100df3f44 */
}

// ---- 0x100df3f48..0x100df420c (177 insns) ----
uint64_t sub_100df3f48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_413c;
    uint64_t t_419c;
    uint64_t t_41b0;
    uint64_t t_41cc;
    uint64_t t_4208;
L_100df3f48:;
    *(uint64_t *)(frame + 0xa8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100df3f74 */
    *(uint64_t *)(frame + 0xa0) = 0x101df89f8;  /* 0x100df3f88 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)(0x1020819e4)) == 0x0 ? 1 : 0);  /* 0x100df3f98 */
    *(uint64_t *)(frame + 0x90) = 0x101dd9c30;  /* 0x100df3fac */
    *(uint64_t *)(frame + 0x8c) = 0x1631;  /* 0x100df3fb4 */
    *(uint64_t *)(frame + 0x80) = 0x101df8a08;  /* 0x100df3fc0 */
    *(uint64_t *)(frame + 0x70) = 0x101dd9c30;  /* 0x100df3fc4 */
    *(uint64_t *)(frame + 0x6c) = 0x1638;  /* 0x100df3fcc */
    *(uint64_t *)(frame + 0x60) = 0x101df8a18;  /* 0x100df3fd8 */
    *(uint64_t *)(frame + 0x50) = 0x101df8a28;  /* 0x100df3fe4 */
    *(uint64_t *)(frame + 0x40) = 0x101dd9c30;  /* 0x100df3fe8 */
    *(uint64_t *)(frame + 0x3c) = 0x1637;  /* 0x100df3ff0 */
    *(uint64_t *)(frame + 0x30) = 0x101dd9c30;  /* 0x100df3ff4 */
    *(uint64_t *)(frame + 0x2c) = 0x1638;  /* 0x100df3ff8 */
    if (((*(uint32_t *)(0x1020819e4)) == 0x0 ) goto L_100df4004;  /* 0x100df4000 */
    goto L_100df411c;  /* 0x100df4000 */
    *(uint8_t *)(0x101dc2d31) = 0xffffff23;  /* 0x100df401c */
    *(uint8_t *)(0x101dc2d31 + 0x1) = (0xd2 & ~ 0xf1) | 0x21;  /* 0x100df4038 */
    *(uint8_t *)(0x101dc2d31 + 0x2) = 0x50;  /* 0x100df4044 */
    *(uint8_t *)(0x101dc2d31 + 0x3) = (0x4b | ~ 0xdb) & 0xff;  /* 0x100df4060 */
    *(uint8_t *)(0x101dc2d31 + 0x4) = (0x25 | ~ 0xaa) & 0xfa;  /* 0x100df407c */
    *(uint8_t *)(0x101dc2d31 + 0x5) = 0x75;  /* 0x100df4088 */
    *(uint8_t *)(0x101dc2d31 + 0x6) = 0x70;  /* 0x100df4090 */
    *(uint8_t *)(0x101dc2d31 + 0x7) = 0x5f;  /* 0x100df40a0 */
    *(uint8_t *)(0x101dc2d31 + 0x8) = 0x75;  /* 0x100df40b8 */
    *(uint8_t *)(0x101dc2d31 + 0x9) = (0xc9 & ~ 0xe5) | 0x24 ^ 0x1c;  /* 0x100df40d8 */
    *(uint8_t *)(0x101dc2d31 + 0xa) = 0x38;  /* 0x100df4108 */
    *(uint8_t *)(0x101dc2d31 + 0xb) = (0x5 & ~ 0x7d) | 0x78;  /* 0x100df410c */
    *(uint8_t *)(0x101dc2d31 + 0xc) = 0x6e;  /* 0x100df4118 */
    *(uint64_t *)(0x1020819e4) = 0x1;  /* 0x100df4120 */
    uint64_t t_413c = sub_100da48ec(a0, 0x0, a2, a3, a4, a5);  /* 0x100df413c */
    *(uint64_t *)(frame + 0x7c) = t_413c;  /* 0x100df4140 */
    goto *(dispatch_101df8a08[t_413c]);  /* table 101df8a08, 64 entries; first: 0x100df4154, 0x100df4160, 0x100df4208, 0x100df4188, 0x100df41cc, 0x100df41d4 ... */  /* 0x100df4150 */
    /* [x22 + 0x1e90] = 0; (untracked base) */  /* 0x100df4158 */
    goto L_100df41d4;  /* 0x100df415c */
L_100df4160:;
    *(uint64_t *)(frame + 0x5c) = 0x0;  /* 0x100df4174 */
    goto L_100df4208;  /* dispatch[0] */  /* 0x100df4184 */
    uint64_t t_419c = sub_100d7e744(frame + 0x0, 0x14, 0x101dc2d31, a3, a4, a5);  /* 0x100df419c */
    uint64_t t_41b0 = sub_100db63c4(frame + 0x0, 0x0, 0x4000000, a3, a4, a5);  /* 0x100df41b0 */
    *(uint64_t *)(frame + 0x4c) = t_41b0;  /* 0x100df41b8 */
    goto *(dispatch_101df8a28[t_41b0]);  /* table 101df8a28, 64 entries; first: 0x100df41cc, 0x100df41d4, 0x100df42e8, 0x100df4318, 0x100df47ac, 0x100df4860 ... */  /* 0x100df41c8 */
    uint64_t t_41cc = sub_100df420c(t_41b0, 0x0, 0x4000000, a3, a4, a5);  /* 0x100df41cc */
L_100df41d4:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100df4204;  /* 0x100df41e8 */
L_100df41ec:;
    return t_41b0;  /* 0x100df4200 */
L_100df4204:;
    ___stack_chk_fail(t_41b0, 0x0, 0x4000000);  /* 0x100df4204 */
    uint64_t t_4208 = sub_1018b2108(0, 0x0, 0x4000000, a3, a4, a5);  /* 0x100df4208 */
}

// ---- 0x100df420c..0x100df48dc (436 insns) ----
uint64_t sub_100df420c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_4854;
    uint64_t t_4868;
    uint64_t t_48d8;
L_100df420c:;
    *(uint64_t *)(frame + 0xb4) = 0x101df8a38;  /* 0x100df422c */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)(0x1020819e8)) == 0x0 ? 1 : 0);  /* 0x100df4244 */
    *(uint64_t *)(frame + 0xa0) = 0x163a;  /* 0x100df4254 */
    *(uint64_t *)(frame + 0x94) = 0x101df8a48;  /* 0x100df4268 */
    *(uint64_t *)(frame + 0x84) = 0x101df8a58;  /* 0x100df426c */
    *(uint64_t *)(frame + 0x74) = 0x101df8a68;  /* 0x100df4280 */
    *(uint64_t *)(frame + 0x64) = 0x101df8a78;  /* 0x100df4284 */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100df4298 */
    *(uint64_t *)(frame + 0x54) = 0x101df8a88;  /* 0x100df429c */
    *(uint64_t *)(frame + 0x44) = 0x101df8a98;  /* 0x100df42a8 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100df42ac */
    *(uint64_t *)(frame + 0x30) = 0x1642;  /* 0x100df42b4 */
    *(uint64_t *)(frame + 0x24) = 0x101df8aa8;  /* 0x100df42c0 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100df42c4 */
    *(uint64_t *)(frame + 0x10) = 0x1644;  /* 0x100df42cc */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df42d0 */
    *(uint64_t *)(frame + 0x0) = 0x1645;  /* 0x100df42d8 */
    if (((*(uint32_t *)(0x1020819e8)) == 0x0 ) goto L_100df4318;  /* 0x100df42e4 */
    goto L_100df42e8;  /* 0x100df42e4 */
    *(uint64_t *)(0x1020819e8) = 0x1;  /* 0x100df42ec */
    /* ldr x9, [x19 + 0x1460] (untracked base) */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(x0 + 0x14)) == 0x4000000 ? 1 : 0);  /* 0x100df4304 */
    if (((*(uint32_t *)(x0 + 0x14)) == 0x4000000 ) goto L_100df4860;  /* 0x100df4314 */
    goto L_100df47ac;  /* 0x100df4314 */
    *(uint8_t *)(0x101dc2d80) = 0x43;  /* 0x100df4334 */
    *(uint8_t *)(0x101dc2d80 + 0x1) = 0x61;  /* 0x100df4344 */
    *(uint8_t *)(0x101dc2d80 + 0x2) = 0xffffffffffffffee;  /* 0x100df4358 */
    *(uint8_t *)(0x101dc2d80 + 0x3) = (0x7b & ~ 0x17) | 0x4;  /* 0x100df4374 */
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
    *(uint8_t *)(0x101dc2d80 + 0x10) = (0xb0 & ~ 0x98) | 0x8;  /* 0x100df4450 */
    *(uint8_t *)(0x101dc2d80 + 0x11) = 0x29;  /* 0x100df4460 */
    *(uint8_t *)(0x101dc2d80 + 0x12) = 0x1f;  /* 0x100df447c */
    *(uint8_t *)(0x101dc2d80 + 0x13) = 0x74;  /* 0x100df448c */
    *(uint8_t *)(0x101dc2d80 + 0x14) = 0x6f;  /* 0x100df44a4 */
    *(uint8_t *)(0x101dc2d80 + 0x15) = 0x6f;  /* 0x100df44b4 */
    *(uint8_t *)(0x101dc2d80 + 0x16) = 0x67;  /* 0x100df44c8 */
    *(uint8_t *)(0x101dc2d80 + 0x17) = 0x7f;  /* 0x100df44e0 */
    *(uint8_t *)(0x101dc2d80 + 0x18) = 0x61;  /* 0x100df44ec */
    *(uint8_t *)(0x101dc2d80 + 0x19) = (0x49 & ~ 0x56) | 0x16 ^ 0x71;  /* 0x100df450c */
    *(uint8_t *)(0x101dc2d80 + 0x1a) = 0xd7 & (0xa8 | ~ 0xd1);  /* 0x100df452c */
    *(uint8_t *)(0x101dc2d80 + 0x1b) = 0x20;  /* 0x100df453c */
    *(uint8_t *)(0x101dc2d80 + 0x1c) = 0x76;  /* 0x100df4554 */
    *(uint8_t *)(0x101dc2d80 + 0x1d) = (0x35 & ~ 0x5c) | 0x48;  /* 0x100df4570 */
    *(uint8_t *)(0x101dc2d80 + 0x1e) = (0xdb & ~ 0x19) | 0x0 ^ 0xaf;  /* 0x100df4594 */
    *(uint8_t *)(0x101dc2d80 + 0x1f) = (0xad & ~ 0xc8) | 0x40;  /* 0x100df45b0 */
    *(uint8_t *)(0x101dc2d80 + 0x20) = 0xf0;  /* 0x100df45c8 */
    *(uint8_t *)(0x101dc2d80 + 0x21) = 0x3c;  /* 0x100df45dc */
    *(uint8_t *)(0x101dc2d80 + 0x22) = (0x25 & ~ 0x4a) | 0x4a;  /* 0x100df45f8 */
    *(uint8_t *)(0x101dc2d80 + 0x23) = 0x89 | (0x4 & ~ 0x89);  /* 0x100df4614 */
    *(uint8_t *)(0x101dc2d80 + 0x24) = 0x20;  /* 0x100df4620 */
    *(uint8_t *)(0x101dc2d80 + 0x25) = 0x69;  /* 0x100df462c */
    *(uint8_t *)(0x101dc2d80 + 0x26) = (0x32 & ~ 0x5c) | 0x4c;  /* 0x100df4648 */
    /* 0x100df4654: bfxil w13, w14, #0, #7 */
    *(uint8_t *)(0x101dc2d80 + 0x27) = 0x5f;  /* 0x100df4658 */
    *(uint8_t *)(0x101dc2d80 + 0x28) = 0x77;  /* 0x100df466c */
    *(uint8_t *)(0x101dc2d80 + 0x29) = 0x42;  /* 0x100df4688 */
    *(uint8_t *)(0x101dc2d80 + 0x2a) = 0x6f;  /* 0x100df46a0 */
    *(uint8_t *)(0x101dc2d80 + 0x2b) = (0xa9 & ~ 0x57) | 0x56 ^ 0x90;  /* 0x100df46c4 */
    *(uint8_t *)(0x101dc2d80 + 0x2c) = 0x67;  /* 0x100df46d4 */
    /* 0x100df46e0: bfxil w13, w14, #0, #4 */
    *(uint8_t *)(0x101dc2d80 + 0x2d) = 0x2f;  /* 0x100df46e4 */
    *(uint8_t *)(0x101dc2d80 + 0x2e) = 0xffffff77;  /* 0x100df46f0 */
    *(uint8_t *)(0x101dc2d80 + 0x2f) = 0x96 & (0x7d | ~ 0x14);  /* 0x100df4710 */
    *(uint8_t *)(0x101dc2d80 + 0x30) = 0x7e;  /* 0x100df4728 */
    *(uint8_t *)(0x101dc2d80 + 0x31) = 0x7f;  /* 0x100df4740 */
    *(uint8_t *)(0x101dc2d80 + 0x32) = 0xeeeeee6f;  /* 0x100df474c */
    *(uint8_t *)(0x101dc2d80 + 0x33) = 0x77;  /* 0x100df4758 */
    *(uint8_t *)(0x101dc2d80 + 0x34) = 0x21;  /* 0x100df4768 */
    *(uint8_t *)(0x101dc2d80 + 0x35) = 0x0;  /* 0x100df4778 */
    *(uint64_t *)(x0) = 0x1;  /* 0x100df4780 */
    /* ldr x9, [x19 + 0x1460] (untracked base) */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(x0 + 0x14)) == 0x4000000 ? 1 : 0);  /* 0x100df4798 */
    if (((*(uint32_t *)(x0 + 0x14)) == 0x4000000 ) goto L_100df4860;  /* 0x100df47a8 */
    goto L_100df47ac;  /* 0x100df47a8 */
    /* ldr w11, [x19 + 0x1f80] (untracked base) */
    *(uint64_t *)(frame + 0x80) = (x0 == 0x0 ? 1 : 0);  /* 0x100df47b8 */
    if ((x0 == 0x0 ) goto L_100df4860;  /* 0x100df47c8 */
    goto L_100df47cc;  /* 0x100df47c8 */
    /* ldr x8, [x19 + 0x1fb8] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == x0 ? 1 : 0);  /* 0x100df47d8 */
    if ((x0 == x0 ) goto L_100df47ec;  /* 0x100df47e8 */
    goto L_100df4828;  /* 0x100df47e8 */
    /* ldrb w8, [x190] (untracked base) */
    *(uint64_t *)(frame + 0x50) = x0;  /* 0x100df47f4 */
    goto *(dispatch_101df8a88[x0]);  /* table 101df8a88, 64 entries; first: 0x100df4828, 0x100df4808, 0x100df4828, 0x100df4890, 0x100df484c, 0x100df4854 ... */  /* 0x100df4804 */
    /* ldr w8, [x19 + 0x1fc4] (untracked base) */
    *(uint64_t *)(frame + 0x40) = (x0 == 0x0 ? 1 : 0);  /* 0x100df4814 */
    if ((x0 == 0x0 ) goto L_100df4890;  /* 0x100df4824 */
    goto L_100df4828;  /* 0x100df4824 */
    /* ldr w20, [x19 + 0x13b4] (untracked base) */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(x0 + 0x14)) ^ 0xfeffffff == (*(uint32_t *)(x0 + 0x14)) ? 1 : 0);  /* 0x100df4838 */
    if (((*(uint32_t *)(x0 + 0x14)) ^ 0xfeffffff == (*(uint32_t *)(x0 + 0x14)) ) goto L_100df4854;  /* 0x100df4848 */
    goto L_100df484c;  /* 0x100df4848 */
    /* [x19 + 0x13b4] = *(uint32_t *)(x0 + 0x10); (untracked base) */  /* 0x100df4850 */
    uint64_t t_4854 = sub_100dc5250(a0, a1, a2, a3, a4, a5);  /* 0x100df4854 */
    /* [x19 + 0x13b4] = x0; (untracked base) */  /* 0x100df4858 */
    goto L_100df4880;  /* 0x100df485c */
L_100df4860:;
    uint64_t t_4868 = sub_100d8ab40(0x101dc2d80, a1, a2, a3, a4, a5);  /* 0x100df4868 */
    *(uint64_t *)(frame + 0x70) = t_4868;  /* 0x100df486c */
    goto *(dispatch_101df8a68[t_4868]);  /* table 101df8a68, 64 entries; first: 0x100df4880, 0x100df48d8, 0x100df4828, 0x100df47ec, 0x100df4828, 0x100df4808 ... */  /* 0x100df487c */
L_100df4880:;
    return t_4868;  /* 0x100df488c */
    /* ldr w8, [x19 + 0x204c] (untracked base) */
    /* [x19 + 0x204c] = (x0 | 0xfffffff0) & (x0 ^ 0xf) + (x0 | 0xfffffff0) & (x0 ^ 0xf) ^ 0x2 - (x0 | 0xfffffff0) & (x0 ^ 0xf) & 0xfffffffd; (untracked base) */  /* 0x100df48b0 */
    /* ldr w20, [x19 + 0x13b4] (untracked base) */
    *(uint64_t *)(frame + 0x100) = 0x0;  /* 0x100df48c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + 0x0));  /* unresolved indirect jump */  /* 0x100df48d4 */
    uint64_t t_48d8 = sub_1018b2810(t_4868, a1, a2, a3, a4, a5);  /* 0x100df48d8 */
}

// ---- 0x100df48dc..0x100df4be4 (194 insns) ----
uint64_t sub_100df48dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_4b1c;
    uint64_t t_4b74;
    uint64_t t_4b88;
    uint64_t t_4ba4;
    uint64_t t_4be0;
L_100df48dc:;
    *(uint64_t *)(frame + 0x118) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100df4908 */
    *(uint64_t *)(frame + 0x110) = 0x101df8ab8;  /* 0x100df491c */
    *(uint64_t *)(frame + 0x10c) = ((*(uint32_t *)(0x1020819ec)) == 0x0 ? 1 : 0);  /* 0x100df492c */
    *(uint64_t *)(frame + 0x100) = 0x101dd9c30;  /* 0x100df4940 */
    *(uint64_t *)(frame + 0xfc) = 0x1647;  /* 0x100df4948 */
    *(uint64_t *)(frame + 0xf0) = 0x101df8ac8;  /* 0x100df4954 */
    *(uint64_t *)(frame + 0xe0) = 0x101dd9c30;  /* 0x100df4958 */
    *(uint64_t *)(frame + 0xdc) = 0x164e;  /* 0x100df4960 */
    *(uint64_t *)(frame + 0xd0) = 0x101df8ad8;  /* 0x100df496c */
    *(uint64_t *)(frame + 0xc0) = 0x101df8ae8;  /* 0x100df4978 */
    *(uint64_t *)(frame + 0xb0) = 0x101dd9c30;  /* 0x100df497c */
    *(uint64_t *)(frame + 0xac) = 0x164d;  /* 0x100df4984 */
    *(uint64_t *)(frame + 0xa0) = 0x101dd9c30;  /* 0x100df4988 */
    *(uint64_t *)(frame + 0x9c) = 0x164e;  /* 0x100df498c */
    if (((*(uint32_t *)(0x1020819ec)) == 0x0 ) goto L_100df4998;  /* 0x100df4994 */
    goto L_100df4b00;  /* 0x100df4994 */
    *(uint8_t *)(0x101dc2dc5) = 0x42 | (0x9c & ~ 0x46);  /* 0x100df49c4 */
    *(uint8_t *)(0x101dc2dc5 + 0x1) = (0x69 & ~ 0x26) | 0x6 ^ 0x3c;  /* 0x100df49e4 */
    *(uint8_t *)(0x101dc2dc5 + 0x2) = (0xb5 & ~ 0x96) | 0x2;  /* 0x100df4a00 */
    *(uint8_t *)(0x101dc2dc5 + 0x3) = 0x3f;  /* 0x100df4a14 */
    *(uint8_t *)(0x101dc2dc5 + 0x4) = (0x7a & ~ 0xf) | 0x5 ^ 0x56;  /* 0x100df4a38 */
    *(uint8_t *)(0x101dc2dc5 + 0x5) = (0x20 & ~ 0x6d) | 0x4d;  /* 0x100df4a50 */
    *(uint8_t *)(0x101dc2dc5 + 0x6) = 0x65;  /* 0x100df4a60 */
    *(uint8_t *)(0x101dc2dc5 + 0x7) = 0x6e;  /* 0x100df4a70 */
    *(uint8_t *)(0x101dc2dc5 + 0x8) = 0x75;  /* 0x100df4a80 */
    *(uint8_t *)(0x101dc2dc5 + 0x9) = 0x5f;  /* 0x100df4a8c */
    *(uint8_t *)(0x101dc2dc5 + 0xa) = 0x25;  /* 0x100df4a9c */
    *(uint8_t *)(0x101dc2dc5 + 0xb) = (0x2b & ~ 0x1b) | 0x10;  /* 0x100df4ab8 */
    *(uint8_t *)(0x101dc2dc5 + 0xc) = 0x8c | (0x43 & ~ 0x8e);  /* 0x100df4ad4 */
    *(uint8_t *)(0x101dc2dc5 + 0xd) = 0x64;  /* 0x100df4ae4 */
    *(uint8_t *)(0x101dc2dc5 + 0xe) = 0x68;  /* 0x100df4afc */
    *(uint64_t *)(0x1020819ec) = 0x1;  /* 0x100df4b04 */
    uint64_t t_4b1c = sub_100da48ec(a0, 0x0, a2, a3, a4, a5);  /* 0x100df4b1c */
    *(uint64_t *)(frame + 0xec) = t_4b1c;  /* 0x100df4b20 */
    goto *(dispatch_101df8ac8[t_4b1c]);  /* table 101df8ac8, 64 entries; first: 0x100df4b34, 0x100df4b40, 0x100df4b5c, 0x100df4be0, 0x100df4ba4, 0x100df4bac ... */  /* 0x100df4b30 */
    /* [x22 + 0x1e90] = 0; (untracked base) */  /* 0x100df4b38 */
    goto L_100df4bac;  /* 0x100df4b3c */
L_100df4b40:;
    *(uint64_t *)(frame + 0xcc) = 0x0;  /* 0x100df4b48 */
    goto L_100df4b5c;  /* dispatch[0] */  /* 0x100df4b58 */
    /* ldr w8, [x22 + 0x2550] (untracked base) */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x100df4b60 */
    *(uint64_t *)(frame + 0x8) = x0;  /* 0x100df4b60 */
    uint64_t t_4b74 = sub_100d7e744(frame + 0x10, 0x80, 0x101dc2dc5, a3, a4, a5);  /* 0x100df4b74 */
    uint64_t t_4b88 = sub_100db63c4(frame + 0x10, 0x0, 0x4000000, a3, a4, a5);  /* 0x100df4b88 */
    *(uint64_t *)(frame + 0xbc) = t_4b88;  /* 0x100df4b90 */
    goto *(dispatch_101df8ae8[t_4b88]);  /* table 101df8ae8, 64 entries; first: 0x100df4ba4, 0x100df4bac, 0x100df4c48, 0x100df4c60, 0x100df4d80, 0x100df4dcc ... */  /* 0x100df4ba0 */
    uint64_t t_4ba4 = sub_100df420c(t_4b88, 0x0, 0x4000000, a3, a4, a5);  /* 0x100df4ba4 */
L_100df4bac:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100df4bdc;  /* 0x100df4bc0 */
L_100df4bc4:;
    return t_4b88;  /* 0x100df4bd8 */
L_100df4bdc:;
    ___stack_chk_fail(t_4b88, 0x0, 0x4000000);  /* 0x100df4bdc */
    uint64_t t_4be0 = sub_1018b2f6c(0, 0x0, 0x4000000, a3, a4, a5);  /* 0x100df4be0 */
}

// ---- 0x100df4be4..0x100df4c9c (46 insns) ----
uint64_t sub_100df4be4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_4c74;
    uint64_t v10_4c18;
L_100df4be4:;
    *(uint64_t *)(frame + 0x24) = 0x101df8af8;  /* 0x100df4c00 */
    uint64_t v10_4c18 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f80)) ? 1 : 0);  /* 0x100df4c18 */
    *(uint64_t *)(frame + 0x20) = v10_4c18;  /* 0x100df4c28 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100df4c2c */
    *(uint64_t *)(frame + 0x10) = 0x1651;  /* 0x100df4c34 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df4c38 */
    *(uint64_t *)(frame + 0x0) = 0x1651;  /* 0x100df4c3c */
    goto *(dispatch_101df8af8[v10_4c18]);  /* table 101df8af8, 64 entries; first: 0x100df4c48, 0x100df4c60, 0x100df4d80, 0x100df4dcc, 0x100df4da4, 0x100df4eac ... */  /* 0x100df4c44 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = 0;  /* 0x100df4c48 */
    return 0x0;  /* 0x100df4c5c */
    uint64_t t_4c74 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460), 0x0, 0x0, a3, a4, a5);  /* 0x100df4c74 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100df4c98;  /* 0x100df4c90 */
L_100df4c94:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100df4c94 */
L_100df4c98:;
    goto L_100df3f48;  /* 0x100df4c98 */
}

// ---- 0x100df4c9c..0x100df4ec4 (138 insns) ----
uint64_t sub_100df4c9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_4ce8;
    uint64_t t_4cf0;
    uint64_t t_4dec;
    uint64_t t_4e3c;
    uint64_t t_4e54;
    uint64_t t_4e98;
    uint64_t t_4ea4;
L_100df4c9c:;
    *(uint64_t *)(frame + 0xa4) = 0x101df8b08;  /* 0x100df4cd0 */
    /* ldr x0, [x22 + 0x1460] (untracked base) */
    uint64_t t_4ce8 = sub_100d9c6f0(x0, a0, 0x0, a3, a4, a5);  /* 0x100df4ce8 */
    uint64_t t_4cf0 = sub_100da48ec(t_4ce8, 0x0, 0x0, a3, a4, a5);  /* 0x100df4cf0 */
    *(uint64_t *)(frame + 0xa0) = t_4cf0;  /* 0x100df4cf4 */
    *(uint64_t *)(frame + 0x94) = 0x101df8b18;  /* 0x100df4d08 */
    *(uint64_t *)(frame + 0x84) = 0x101df8b28;  /* 0x100df4d14 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100df4d20 */
    *(uint64_t *)(frame + 0x70) = 0x165c;  /* 0x100df4d30 */
    *(uint64_t *)(frame + 0x64) = 0x101df8b38;  /* 0x100df4d34 */
    *(uint64_t *)(frame + 0x50) = 0x1657;  /* 0x100df4d3c */
    *(uint64_t *)(frame + 0x44) = 0x101df8b48;  /* 0x100df4d48 */
    *(uint64_t *)(frame + 0x34) = 0x101df8b58;  /* 0x100df4d54 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100df4d60 */
    *(uint64_t *)(frame + 0x24) = 0x101df8b68;  /* 0x100df4d64 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100df4d68 */
    *(uint64_t *)(frame + 0x10) = 0x165c;  /* 0x100df4d6c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df4d70 */
    *(uint64_t *)(frame + 0x0) = 0x165c;  /* 0x100df4d74 */
    goto *(dispatch_101df8b08[t_4cf0]);  /* table 101df8b08, 64 entries; first: 0x100df4d80, 0x100df4dcc, 0x100df4da4, 0x100df4eac, 0x100df4eac, 0x100df4dc0 ... */  /* 0x100df4d7c */
    /* [x22 + 0x1e90] = 0; (untracked base) */  /* 0x100df4d84 */
    *(uint64_t *)(frame + 0x90) = (a1 == 0x0 ? 1 : 0);  /* 0x100df4d90 */
    if ((a1 == 0x0 ) goto L_100df4eac;  /* 0x100df4da0 */
    goto L_100df4da4;  /* 0x100df4da0 */
    *(uint64_t *)(frame + 0x80) = *(uint8_t *)(a1);  /* 0x100df4dac */
    goto *(dispatch_101df8b28[*(uint8_t *)(a1)]);  /* table 101df8b28, 64 entries; first: 0x100df4eac, 0x100df4dc0, 0x100df4e1c, 0x100df4dec, 0x100df4e54, 0x100df4e60 ... */  /* 0x100df4dbc */
    *(uint8_t *)(a1) = 0;  /* 0x100df4dc4 */
    goto L_100df4eac;  /* 0x100df4dc8 */
L_100df4dcc:;
    /* ldr w8, [x22 + 0x1e90] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == 0x1 ? 1 : 0);  /* 0x100df4dd8 */
    if ((x0 == 0x1 ) goto L_100df4dec;  /* 0x100df4de8 */
    goto L_100df4e1c;  /* 0x100df4de8 */
    uint64_t t_4dec = sub_100dc51f8(0x0, 0x0, 0x0, a3, a4, a5);  /* 0x100df4dec */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | 0x1;  /* 0x100df4dfc */
    /* 0x100df4e04: movi v2.2s, #0x3f, lsl #24 */
    /* 0x100df4e08: fmla v0.2s, v2.2s, v1.2s */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ea0) = *(uint32_t *)(t_4dec + 0x8);  /* 0x100df4e0c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ea8) = *(uint32_t *)(t_4dec + 0x8);  /* 0x100df4e10 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e94) = *(uint32_t *)(t_4dec + 0x8);  /* 0x100df4e18 */
    uint64_t t_4e3c = sub_100db63c4(a0, a1, (a2 + (a2 ^ 0xc000000)) - (a2 & ~ 0xc000000), a3, a4, a5);  /* 0x100df4e3c */
    *(uint64_t *)(frame + 0x40) = t_4e3c;  /* 0x100df4e40 */
    goto *(dispatch_101df8b48[t_4e3c]);  /* table 101df8b48, 64 entries; first: 0x100df4e54, 0x100df4e60, 0x100df4e80, 0x100df4eac, 0x100df4e98, 0x100df4eac ... */  /* 0x100df4e50 */
    uint64_t t_4e54 = sub_100df420c(t_4e3c, a1, (a2 + (a2 ^ 0xc000000)) - (a2 & ~ 0xc000000), a3, a4, a5);  /* 0x100df4e54 */
L_100df4e58:;
    goto L_100df4eac;  /* 0x100df4e5c */
L_100df4e60:;
    *(uint64_t *)(frame + 0x30) = (a1 == (*(uint32_t *)(t_4dec + 0x8)) ? 1 : 0);  /* 0x100df4e68 */
    if ((a1 == (*(uint32_t *)(t_4dec + 0x8)) ) goto L_100df4eac;  /* 0x100df4e7c */
    goto L_100df4e80;  /* 0x100df4e7c */
    *(uint64_t *)(frame + 0x20) = *(uint8_t *)(a1);  /* 0x100df4e84 */
    goto *(dispatch_101df8b68[*(uint8_t *)(a1)]);  /* table 101df8b68, 64 entries; first: 0x100df4e98, 0x100df4eac, 0x100df4f3c, 0x100df4fb4, 0x100df4fa8, 0x100df4f5c ... */  /* 0x100df4e94 */
    uint64_t t_4e98 = sub_100df420c(*(uint32_t *)(t_4dec + 0x8), a1, (a2 + (a2 ^ 0xc000000)) - (a2 & ~ 0xc000000), a3, a4, a5);  /* 0x100df4e98 */
    /* ldr w0, [x22 + 0x1f80] (untracked base) */
    uint64_t t_4ea4 = sub_100df2aac(x0, *(uint32_t *)(t_4dec + 0x8), (a2 + (a2 ^ 0xc000000)) - (a2 & ~ 0xc000000), a3, a4, a5);  /* 0x100df4ea4 */
    goto L_100df4e58;  /* 0x100df4ea8 */
L_100df4eac:;
    return t_4ea4;  /* 0x100df4ec0 */
}

// ---- 0x100df4ec4..0x100df4fb8 (61 insns) ----
uint64_t sub_100df4ec4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_4fb4;
L_100df4ec4:;
    *(uint64_t *)(frame + 0x44) = 0x101df8b78;  /* 0x100df4edc */
    /* 0x100df4eec: ccmp w1, #0xf, #2, ne */
    *(uint64_t *)(frame + 0x40) = (a1 > 0xf ? 1 : 0);  /* 0x100df4ef4 */
    *(uint64_t *)(frame + 0x34) = 0x101df8b88;  /* 0x100df4f04 */
    *(uint64_t *)(frame + 0x24) = 0x101df8b98;  /* 0x100df4f10 */
    *(uint64_t *)(frame + 0x14) = 0x101df8ba8;  /* 0x100df4f1c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df4f28 */
    *(uint64_t *)(frame + 0x0) = 0x1662;  /* 0x100df4f30 */
    if ((a1 > 0xf ) goto L_100df4fb4;  /* 0x100df4f38 */
    goto L_100df4f3c;  /* 0x100df4f38 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == a0 ? 1 : 0);  /* 0x100df4f48 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == a0 ) goto L_100df4f5c;  /* 0x100df4f58 */
    goto L_100df4fa8;  /* 0x100df4f58 */
    *(uint64_t *)(frame + 0x20) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2049);  /* 0x100df4f64 */
    goto *(dispatch_101df8b98[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2049)]);  /* table 101df8b98, 64 entries; first: 0x100df4fa8, 0x100df4f78, 0x100df4fa8, 0x100df4f98, 0x100df5074, 0x100df5058 ... */  /* 0x100df4f74 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc4)) == 0x0 ? 1 : 0);  /* 0x100df4f84 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc4)) == 0x0 ) goto L_100df4f98;  /* 0x100df4f94 */
    goto L_100df4fa8;  /* 0x100df4f94 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x204c) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x204c)) & 0xfffffff0 | a1;  /* 0x100df4fa4 */
    return a0;  /* 0x100df4fb0 */
    uint64_t t_4fb4 = sub_1018b3634(a0, a1, a2, a3, a4, a5);  /* 0x100df4fb4 */
}

// ---- 0x100df4fb8..0x100df511c (89 insns) ----
uint64_t sub_100df4fb8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_4ff4;
    uint64_t t_505c;
    uint64_t t_50b0;
    uint64_t t_50d0;
L_100df4fb8:;
    *(uint64_t *)(frame + 0x64) = 0x101df8bb8;  /* 0x100df4fe0 */
    uint64_t t_4ff4 = sub_100ded1c0(a1 & 0x1f, a1, a2, a3, a4, a5);  /* 0x100df4ff4 */
    *(uint64_t *)(frame + 0x60) = t_4ff4;  /* 0x100df5008 */
    *(uint64_t *)(frame + 0x54) = 0x101df8bc8;  /* 0x100df500c */
    *(uint64_t *)(frame + 0x44) = 0x101df8bd8;  /* 0x100df5020 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100df5024 */
    *(uint64_t *)(frame + 0x30) = 0x1667;  /* 0x100df502c */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100df5030 */
    *(uint64_t *)(frame + 0x20) = 0x1667;  /* 0x100df5034 */
    *(uint64_t *)(frame + 0x14) = 0x101df8be8;  /* 0x100df5040 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df5044 */
    *(uint64_t *)(frame + 0x0) = 0x166a;  /* 0x100df504c */
    goto *(dispatch_101df8bb8[t_4ff4]);  /* table 101df8bb8, 64 entries; first: 0x100df5074, 0x100df5058, 0x100df5074, 0x100df5088, 0x100df50a4, 0x100df50d4 ... */  /* 0x100df5054 */
    uint64_t t_505c = sub_100d9eab4(0x20, a1, a2, a3, a4, a5);  /* 0x100df505c */
    *(uint64_t *)(frame + 0x50) = t_505c;  /* 0x100df5060 */
    goto *(dispatch_101df8bc8[t_505c]);  /* table 101df8bc8, 64 entries; first: 0x100df5074, 0x100df5088, 0x100df50a4, 0x100df50d4, 0x100df50f4, 0x100df50d0 ... */  /* 0x100df5070 */
    return t_505c;  /* 0x100df5084 */
    *(uint64_t *)(frame + 0xe0) = (a0 == 0x0 ? 1 : 0);  /* 0x100df5090 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + (a0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100df50a0 */
    uint64_t t_50b0 = sub_100d9c6f0(x21, a0, 0x0, a3, a4, a5);  /* 0x100df50b0 */
    *(uint64_t *)(frame + 0xb0) = (t_50b0 == 0x0 ? 1 : 0);  /* 0x100df50bc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb4)) + (t_50b0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100df50cc */
    uint64_t t_50d0 = sub_1018b4188(t_50b0, a0, 0x0, a3, a4, a5);  /* 0x100df50d0 */
    /* ldr w0, [x22 + 0x1e40] (untracked base) */
    *(uint64_t *)(frame + 0xb0) = (x0 == 0x0 ? 1 : 0);  /* 0x100df50e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb4)) + (x0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100df50f0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100df5118;  /* 0x100df5110 */
L_100df5114:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100df5114 */
L_100df5118:;
    goto L_100df1f40;  /* 0x100df5118 */
}

// ---- 0x100df511c..0x100df52b8 (103 insns) ----
uint64_t sub_100df511c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_51e8;
    uint64_t t_520c;
    uint64_t t_5250;
    uint64_t t_526c;
    uint64_t t_528c;
    uint64_t v8_5238;
L_100df511c:;
    *(uint64_t *)(frame + 0x84) = 0x101df8bf8;  /* 0x100df5140 */
    *(uint64_t *)(frame + 0x80) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100df5160 */
    *(uint64_t *)(frame + 0x74) = 0x101df8c08;  /* 0x100df5164 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100df5170 */
    *(uint64_t *)(frame + 0x60) = 0x166e;  /* 0x100df5178 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100df517c */
    *(uint64_t *)(frame + 0x50) = 0x166e;  /* 0x100df5180 */
    *(uint64_t *)(frame + 0x44) = 0x101df8c18;  /* 0x100df518c */
    *(uint64_t *)(frame + 0x34) = 0x101df8c28;  /* 0x100df5198 */
    *(uint64_t *)(frame + 0x24) = 0x101df8c38;  /* 0x100df51a4 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100df51a8 */
    *(uint64_t *)(frame + 0x10) = 0x1673;  /* 0x100df51b0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df51b4 */
    *(uint64_t *)(frame + 0x0) = 0x1674;  /* 0x100df51bc */
    goto *(dispatch_101df8bf8[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)]);  /* table 101df8bf8, 64 entries; first: 0x100df51c8, 0x100df5210, 0x100df51e4, 0x100df5224, 0x100df5244, 0x100df520c ... */  /* 0x100df51c4 */
    *(uint64_t *)(frame + 0x70) = (a0 == 0x0 ? 1 : 0);  /* 0x100df51d0 */
    if ((a0 == 0x0 ) goto L_100df5224;  /* 0x100df51e0 */
    goto L_100df51e4;  /* 0x100df51e0 */
    uint64_t t_51e8 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460), a0, 0x0, a3, a4, a5);  /* 0x100df51e8 */
    *(uint64_t *)(frame + 0x40) = (t_51e8 == 0x0 ? 1 : 0);  /* 0x100df51f8 */
    if ((t_51e8 == 0x0 ) goto L_100df520c;  /* 0x100df5208 */
    goto L_100df5244;  /* 0x100df5208 */
    uint64_t t_520c = sub_1018b456c(t_51e8, a0, 0x0, a3, a4, a5);  /* 0x100df520c */
    return 0x0;  /* 0x100df5220 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint32_t *)((dispatch_table_101df8c18[(t_51e8 == 0x0 ? 1 : 0)]) + 0x1e40)) == 0x0 ? 1 : 0);  /* 0x100df5230 */
    uint64_t v8_5238 = *(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + ((*(uint32_t *)((dispatch_table_101df8c18[(t_51e8 == 0x0 ? 1 : 0)]) + 0x1e40)) == 0x0 ? 1 : 0));  /* 0x100df5238 */
    goto *(v8_5238);  /* unresolved indirect jump */  /* 0x100df5240 */
    uint64_t t_5250 = sub_100ded1c0((a1 | 0x1f) & (a1 ^ 0xffffffe0), a0, 0x0, a3, a4, a5);  /* 0x100df5250 */
    *(uint64_t *)(frame + 0xe0) = t_5250;  /* 0x100df5254 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + t_5250));  /* unresolved indirect jump */  /* 0x100df5264 */
    uint64_t t_526c = sub_100d9eab4(0x20, a0, 0x0, a3, a4, a5);  /* 0x100df526c */
    *(uint64_t *)(frame + 0xd0) = t_526c;  /* 0x100df5270 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd4)) + t_526c));  /* unresolved indirect jump */  /* 0x100df5280 */
    uint64_t t_528c = sub_100df1f40(*(uint32_t *)((dispatch_table_101df8c18[(t_51e8 == 0x0 ? 1 : 0)]) + 0x1e40), a1, 0x0, a3, a4, a5);  /* 0x100df528c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100df52b4;  /* 0x100df52ac */
L_100df52b0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100df52b0 */
L_100df52b4:;
    goto L_100df3f48;  /* 0x100df52b4 */
}

// ---- 0x100df52b8..0x100df55a4 (187 insns) ----
uint64_t sub_100df52b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_54c4;
    uint64_t t_54d8;
    uint64_t t_54f4;
    uint64_t t_5574;
L_100df52b8:;
    *(uint64_t *)(frame + 0x74) = 0x101df8c48;  /* 0x100df52dc */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(0x1020819f4)) == 0x0 ? 1 : 0);  /* 0x100df5304 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100df5308 */
    *(uint64_t *)(frame + 0x60) = 0x1676;  /* 0x100df5310 */
    *(uint64_t *)(frame + 0x54) = 0x101df8c58;  /* 0x100df531c */
    *(uint64_t *)(frame + 0x44) = 0x101df8c68;  /* 0x100df5328 */
    *(uint64_t *)(frame + 0x34) = 0x101df8c78;  /* 0x100df5334 */
    *(uint64_t *)(frame + 0x24) = 0x101df8c88;  /* 0x100df5340 */
    *(uint64_t *)(frame + 0x14) = 0x101df8c98;  /* 0x100df534c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df5350 */
    *(uint64_t *)(frame + 0x0) = 0x167c;  /* 0x100df5358 */
    if (((*(uint32_t *)(0x1020819f4)) == 0x0 ) goto L_100df536c;  /* 0x100df5368 */
    goto L_100df54a0;  /* 0x100df5368 */
    *(uint8_t *)(0x101dc2de3) = 0x7f;  /* 0x100df5384 */
    *(uint8_t *)(0x101dc2de3 + 0x1) = 0x69;  /* 0x100df5390 */
    *(uint8_t *)(0x101dc2de3 + 0x2) = 0x6e;  /* 0x100df53a0 */
    *(uint8_t *)(0x101dc2de3 + 0x3) = 0xdf & (0xa1 | ~ 0xc5);  /* 0x100df53c0 */
    *(uint8_t *)(0x101dc2de3 + 0x4) = 0x6f;  /* 0x100df53d0 */
    *(uint8_t *)(0x101dc2de3 + 0x5) = 0xffffffffffffffff;  /* 0x100df53e4 */
    *(uint8_t *)(0x101dc2de3 + 0x6) = 0x63;  /* 0x100df5400 */
    *(uint8_t *)(0x101dc2de3 + 0x7) = 0x63;  /* 0x100df5410 */
    *(uint8_t *)(0x101dc2de3 + 0x8) = (0x2b & ~ 0x44) | 0x44;  /* 0x100df542c */
    *(uint8_t *)(0x101dc2de3 + 0x9) = 0x6e;  /* 0x100df5444 */
    *(uint8_t *)(0x101dc2de3 + 0xa) = 0x74;  /* 0x100df5454 */
    *(uint8_t *)(0x101dc2de3 + 0xb) = 0x65;  /* 0x100df5464 */
    *(uint8_t *)(0x101dc2de3 + 0xc) = 0x7a;  /* 0x100df547c */
    *(uint8_t *)(0x101dc2de3 + 0xd) = 0x74;  /* 0x100df548c */
    *(uint8_t *)(0x101dc2de3 + 0xe) = 0x0;  /* 0x100df549c */
    *(uint64_t *)(0x1020819f4) = 0x1;  /* 0x100df54a4 */
    uint64_t t_54c4 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460), (a0 == 0x0 ? 0x101dc2de3 : a0), 0x0, a3, a4, a5);  /* 0x100df54c4 */
    uint64_t t_54d8 = sub_100ded1c0((a1 | 0x1f) & (a1 ^ 0xffffffe0), (a0 == 0x0 ? 0x101dc2de3 : a0), 0x0, a3, a4, a5);  /* 0x100df54d8 */
    *(uint64_t *)(frame + 0x50) = t_54d8;  /* 0x100df54dc */
    goto *(dispatch_101df8c58[t_54d8]);  /* table 101df8c58, 64 entries; first: 0x100df5578, 0x100df54f0, 0x100df5578, 0x100df550c, 0x100df5528, 0x100df556c ... */  /* 0x100df54ec */
    uint64_t t_54f4 = sub_100dd5ebc(0x20, (a0 == 0x0 ? 0x101dc2de3 : a0), 0x0, a3, a4, a5);  /* 0x100df54f4 */
    *(uint64_t *)(frame + 0x40) = t_54f4;  /* 0x100df54f8 */
    goto *(dispatch_101df8c68[t_54f4]);  /* table 101df8c68, 64 entries; first: 0x100df5578, 0x100df550c, 0x100df5528, 0x100df556c, 0x100df5578, 0x100df554c ... */  /* 0x100df5508 */
    *(uint64_t *)(frame + 0x30) = (a1 == 0x100 ? 1 : 0);  /* 0x100df5514 */
    if ((a1 == 0x100 ) goto L_100df556c;  /* 0x100df5524 */
    goto L_100df5528;  /* 0x100df5524 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14bc)) == 0x0 ? 1 : 0);  /* 0x100df5538 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14bc)) == 0x0 ) goto L_100df554c;  /* 0x100df5548 */
    goto L_100df5578;  /* 0x100df5548 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14c0)) == 0x0 ? 1 : 0);  /* 0x100df5558 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14c0)) == 0x0 ) goto L_100df556c;  /* 0x100df5568 */
    goto L_100df5578;  /* 0x100df5568 */
    uint64_t t_5574 = sub_100df1f40(t_54c4, a1, 0x0, a3, a4, a5);  /* 0x100df5574 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100df55a0;  /* 0x100df5598 */
L_100df559c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100df559c */
L_100df55a0:;
    goto L_100df3f48;  /* 0x100df55a0 */
}

// ---- 0x100df55a4..0x100df5fa0 (639 insns) ----
uint64_t sub_100df55a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x250];
    uint64_t t_5780;
    uint64_t t_578c;
    uint64_t t_57a8;
    uint64_t t_57c0;
    uint64_t t_57e8;
    uint64_t v10_5c54;
    uint64_t v10_5ec4;
    uint64_t v10_5ee4;
    uint64_t v10_5ee8;
    uint64_t v13_5b98;
    uint64_t v13_5c60;
    uint64_t v13_5dbc;
    uint64_t v13_5de0;
    uint64_t v13_5e78;
    uint64_t v13_5eb0;
    uint64_t v13_5ee0;
    uint64_t v13_5f00;
    uint64_t v14_5ba4;
    uint64_t v14_5c8c;
    uint64_t v14_5ca8;
    uint64_t v14_5ccc;
    uint64_t v14_5cfc;
    uint64_t v14_5d10;
    uint64_t v14_5d34;
    uint64_t v14_5d58;
    uint64_t v14_5d88;
    uint64_t v14_5d9c;
    uint64_t v14_5dd8;
    uint64_t v14_5df8;
    uint64_t v14_5e20;
    uint64_t v14_5e34;
    uint64_t v15_5d04;
    uint64_t v15_5d90;
    uint64_t v8_5f38;
    uint64_t v9_5f1c;
L_100df55a4:;
    *(uint64_t *)(frame + 0x224) = 0x101df8ca8;  /* 0x100df55c4 */
    *(uint64_t *)(frame + 0x220) = ((*(uint32_t *)(0x1020819f8)) == 0x0 ? 1 : 0);  /* 0x100df55ec */
    *(uint64_t *)(frame + 0x214) = 0x101dd9c30;  /* 0x100df55f0 */
    *(uint64_t *)(frame + 0x210) = 0x167e;  /* 0x100df55f8 */
    *(uint64_t *)(frame + 0x204) = 0x101df8cb8;  /* 0x100df5604 */
    *(uint64_t *)(frame + 0x1f4) = 0x101df8cc8;  /* 0x100df5610 */
    *(uint64_t *)(frame + 0x1e4) = 0x101df8cd8;  /* 0x100df561c */
    *(uint64_t *)(frame + 0x1d4) = 0x101dd9c30;  /* 0x100df5620 */
    *(uint64_t *)(frame + 0x1d0) = 0x1682;  /* 0x100df5628 */
    if (((*(uint32_t *)(0x1020819f8)) == 0x0 ) goto L_100df563c;  /* 0x100df5638 */
    goto L_100df575c;  /* 0x100df5638 */
    *(uint8_t *)(0x101dc2dff) = 0x68;  /* 0x100df565c */
    *(uint8_t *)(0x101dc2dff + 0x1) = 0x6f;  /* 0x100df5668 */
    *(uint8_t *)(0x101dc2dff + 0x2) = 0x79;  /* 0x100df5680 */
    *(uint8_t *)(0x101dc2dff + 0x3) = 0x19 | (0x86 & ~ 0x1d);  /* 0x100df56a0 */
    *(uint8_t *)(0x101dc2dff + 0x4) = (0x65 & ~ 0x3a) | 0x1a;  /* 0x100df56bc */
    *(uint8_t *)(0x101dc2dff + 0x5) = 0x67;  /* 0x100df56d4 */
    *(uint8_t *)(0x101dc2dff + 0x6) = 0x6f;  /* 0x100df56e4 */
    *(uint8_t *)(0x101dc2dff + 0x7) = 0x6e;  /* 0x100df56f4 */
    *(uint8_t *)(0x101dc2dff + 0x8) = 0x74;  /* 0x100df5704 */
    *(uint8_t *)(0x101dc2dff + 0x9) = (0x4f & ~ 0x2a) | 0x20;  /* 0x100df5720 */
    *(uint8_t *)(0x101dc2dff + 0xa) = 0x78;  /* 0x100df5730 */
    *(uint8_t *)(0x101dc2dff + 0xb) = 0xeb;  /* 0x100df5748 */
    *(uint8_t *)(0x101dc2dff + 0xc) = 0x0;  /* 0x100df5758 */
    *(uint64_t *)(0x1020819f8) = 0x1;  /* 0x100df5760 */
    uint64_t t_5780 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460), (a0 == 0x0 ? 0x101dc2dff : a0), 0x0, a3, a4, a5);  /* 0x100df5780 */
    uint64_t t_578c = sub_100ded1c0(a1 & 0x1f, (a0 == 0x0 ? 0x101dc2dff : a0), 0x0, a3, a4, a5);  /* 0x100df578c */
    *(uint64_t *)(frame + 0x200) = t_578c;  /* 0x100df5790 */
    goto *(dispatch_101df8cb8[t_578c]);  /* table 101df8cb8, 64 entries; first: 0x100df57ec, 0x100df57a4, 0x100df57c0, 0x100df57ec, 0x100df57ec, 0x100df57e0 ... */  /* 0x100df57a0 */
    uint64_t t_57a8 = sub_100dd5ebc(0x4, (a0 == 0x0 ? 0x101dc2dff : a0), 0x0, a3, a4, a5);  /* 0x100df57a8 */
    *(uint64_t *)(frame + 0x1f0) = t_57a8;  /* 0x100df57ac */
    goto *(dispatch_101df8cc8[t_57a8]);  /* table 101df8cc8, 64 entries; first: 0x100df57c0, 0x100df57ec, 0x100df57ec, 0x100df57e0, 0x100df5adc, 0x100df59fc ... */  /* 0x100df57bc */
    uint64_t t_57c0 = sub_100da4b2c(t_57a8, (a0 == 0x0 ? 0x101dc2dff : a0), 0x0, a3, a4, a5);  /* 0x100df57c0 */
    *(uint64_t *)(frame + 0x1e0) = (t_57c0 == 0x0 ? 1 : 0);  /* 0x100df57cc */
    if ((t_57c0 == 0x0 ) goto L_100df57e0;  /* 0x100df57dc */
    goto L_100df57ec;  /* 0x100df57dc */
    uint64_t t_57e8 = sub_100df1f40(t_5780, a1, 0x0, a3, a4, a5);  /* 0x100df57e8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100df5810;  /* 0x100df5808 */
L_100df580c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100df580c */
L_100df5810:;
    goto L_100df3f48;  /* 0x100df5810 */
L_100df5814:;
    *(uint64_t *)(frame + 0x244) = 0x101df8ce8;  /* 0x100df5830 */
    *(uint64_t *)(frame + 0x240) = ((*(uint32_t *)(0x1020819fc)) == 0x0 ? 1 : 0);  /* 0x100df5840 */
    *(uint64_t *)(frame + 0x234) = 0x101dd9c30;  /* 0x100df5854 */
    *(uint64_t *)(frame + 0x230) = 0x1684;  /* 0x100df585c */
    *(uint64_t *)(frame + 0x224) = 0x101df8cf8;  /* 0x100df5868 */
    *(uint64_t *)(frame + 0x214) = 0x101dd9c30;  /* 0x100df586c */
    *(uint64_t *)(frame + 0x210) = 0x1686;  /* 0x100df5874 */
    *(uint64_t *)(frame + 0x204) = 0x101df8d08;  /* 0x100df5880 */
    *(uint64_t *)(frame + 0x1f4) = 0x101dd9c30;  /* 0x100df5884 */
    *(uint64_t *)(frame + 0x1f0) = 0x1688;  /* 0x100df588c */
    *(uint64_t *)(frame + 0x1e4) = 0x101df8d18;  /* 0x100df5898 */
    *(uint64_t *)(frame + 0x1d4) = 0x101df8d28;  /* 0x100df58a4 */
    *(uint64_t *)(frame + 0x1c4) = 0x101df8d38;  /* 0x100df58b0 */
    *(uint64_t *)(frame + 0x1b4) = 0x101df8d48;  /* 0x100df58bc */
    *(uint64_t *)(frame + 0x1a4) = 0x101df8d58;  /* 0x100df58c8 */
    *(uint64_t *)(frame + 0x194) = 0x101dd9c30;  /* 0x100df58cc */
    *(uint64_t *)(frame + 0x190) = 0x1691;  /* 0x100df58d4 */
    *(uint64_t *)(frame + 0x184) = 0x101dd9c30;  /* 0x100df58d8 */
    *(uint64_t *)(frame + 0x180) = 0x1691;  /* 0x100df58dc */
    *(uint64_t *)(frame + 0x174) = 0x101dd9c30;  /* 0x100df58e0 */
    *(uint64_t *)(frame + 0x170) = 0x1691;  /* 0x100df58e4 */
    *(uint64_t *)(frame + 0x164) = 0x101dd9c30;  /* 0x100df58e8 */
    *(uint64_t *)(frame + 0x160) = 0x1691;  /* 0x100df58ec */
    *(uint64_t *)(frame + 0x154) = 0x101df8d68;  /* 0x100df58f8 */
    *(uint64_t *)(frame + 0x144) = 0x101dd9c30;  /* 0x100df58fc */
    *(uint64_t *)(frame + 0x140) = 0x16a7;  /* 0x100df5904 */
    *(uint64_t *)(frame + 0x134) = 0x101df8d78;  /* 0x100df5910 */
    *(uint64_t *)(frame + 0x124) = 0x101dd9c30;  /* 0x100df5914 */
    *(uint64_t *)(frame + 0x120) = 0x1695;  /* 0x100df591c */
    *(uint64_t *)(frame + 0x114) = 0x101df8d88;  /* 0x100df5928 */
    *(uint64_t *)(frame + 0x104) = 0x101df8d98;  /* 0x100df5934 */
    *(uint64_t *)(frame + 0xf4) = 0x101df8da8;  /* 0x100df5940 */
    *(uint64_t *)(frame + 0xe4) = 0x101dd9c30;  /* 0x100df5944 */
    *(uint64_t *)(frame + 0xe0) = 0x1699;  /* 0x100df594c */
    *(uint64_t *)(frame + 0xd4) = 0x101df8db8;  /* 0x100df5958 */
    *(uint64_t *)(frame + 0xc4) = 0x101df8dc8;  /* 0x100df5964 */
    *(uint64_t *)(frame + 0xb4) = 0x101df8dd8;  /* 0x100df5970 */
    *(uint64_t *)(frame + 0xa4) = 0x101df8de8;  /* 0x100df597c */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100df5980 */
    *(uint64_t *)(frame + 0x90) = 0x16a3;  /* 0x100df5988 */
    *(uint64_t *)(frame + 0x84) = 0x101df8df8;  /* 0x100df5994 */
    *(uint64_t *)(frame + 0x74) = 0x101df8e08;  /* 0x100df59a0 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100df59a4 */
    *(uint64_t *)(frame + 0x60) = 0x16a3;  /* 0x100df59a8 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100df59ac */
    *(uint64_t *)(frame + 0x50) = 0x16a3;  /* 0x100df59b0 */
    *(uint64_t *)(frame + 0x44) = 0x101df8e18;  /* 0x100df59bc */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100df59c0 */
    *(uint64_t *)(frame + 0x30) = 0x16a7;  /* 0x100df59c4 */
    *(uint64_t *)(frame + 0x24) = 0x101df8e28;  /* 0x100df59d0 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100df59d4 */
    *(uint64_t *)(frame + 0x10) = 0x16a7;  /* 0x100df59d8 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df59dc */
    *(uint64_t *)(frame + 0x0) = 0x16a7;  /* 0x100df59f0 */
    if (((*(uint32_t *)(0x1020819fc)) == 0x0 ) goto L_100df59fc;  /* 0x100df59f8 */
    goto L_100df5adc;  /* 0x100df59f8 */
    *(uint64_t *)(0x101dc2e3c) = (0x6cc2e171 | ~ 0x6cc2e172) & 0x6cc2e173;  /* 0x100df5a2c */
    *(uint64_t *)(0x101dc2e3c + 0x8) = 0x1be42da1a;  /* 0x100df5a2c */
    *(uint64_t *)(0x101dc2e3c + 0x8) = (0x9be5c869 & ~ 0x28bc368a) | (0x28bc368a & ~ 0x9be5c869) ^ 0xb359fee3;  /* 0x100df5a74 */
    *(uint64_t *)(0x101dc2e3c + 0x10) = (0xbf4079bf & ~ 0x101dc2e2c) | (0x101dc2e2c & ~ 0xbf4079bf) ^ 0xc9580f67;  /* 0x100df5a74 */
    *(uint64_t *)(0x101dc2e1c) = 0x1;  /* 0x100df5aa4 */
    *(uint64_t *)(0x101dc2e1c + 0x8) = (0x76857a51 & ~ (0xbf4079bf & ~ 0x101dc2e2c)) | (0xbf4079bf & ~ 0x101dc2e2c) & ~ 0x76857a51;  /* 0x100df5aa4 */
    *(uint64_t *)(0x101dc2e1c + 0x8) = 0x2;  /* 0x100df5ad8 */
    *(uint64_t *)(0x101dc2e1c + 0x10) = (0xb2ce190c & ~ 0x101dc2e0c) | (0x101dc2e0c & ~ 0xb2ce190c) ^ 0x15421188;  /* 0x100df5ad8 */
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
    *(uint64_t *)(frame + 0x220) = (a5 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100df5b24 */
    if ((a5 == (*(uint32_t *)(a3)) ) goto L_100df5b70;  /* 0x100df5b34 */
    goto L_100df5b38;  /* 0x100df5b34 */
    *(uint64_t *)(frame + 0x110) = (a5 < (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100df5b40 */
    if ((a5 < (*(uint32_t *)(a3)) ) goto L_100df5bbc;  /* 0x100df5b50 */
    goto L_100df5b54;  /* 0x100df5b50 */
    *(uint64_t *)(frame + 0x100) = (a5 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100df5b5c */
    if ((a5 == (*(uint32_t *)(a3)) ) goto L_100df5c34;  /* 0x100df5b6c */
    goto L_100df5bd8;  /* 0x100df5b6c */
    /* 0x100df5b78: fsub s21, s0, s6 */
    /* 0x100df5b80: fsub s23, s0, s4 */
    uint64_t v13_5b98 = (((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4)) ? 1 : 0) != (*(uint32_t *)(a4)) ? (dispatch_table_101df8d98[(a5 == (*(uint32_t *)(a3)) ? 1 : 0)]) + ((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4)) ? 1 : 0) : 0x0);  /* 0x100df5b98 */
    uint64_t v14_5ba4 = ((*(uint32_t *)(v13_5b98)) != (*(uint32_t *)(0x0)) ? 0 : (((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4)) ? 1 : 0) != (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100df5ba4 */
    *(uint64_t *)(frame + 0x200) = v14_5ba4;  /* 0x100df5ba8 */
    goto *(dispatch_101df8d08[v14_5ba4]);  /* table 101df8d08, 64 entries; first: 0x100df5c88, 0x100df5db4, 0x100df5ca4, 0x100df5d30, 0x100df5cc8, 0x100df5d78 ... */  /* 0x100df5bb8 */
    *(uint64_t *)(frame + 0xf0) = (a5 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100df5bc4 */
    if ((a5 == (*(uint32_t *)(a4)) ) goto L_100df5c34;  /* 0x100df5bd4 */
    goto L_100df5bd8;  /* 0x100df5bd4 */
    *(uint64_t *)(0x0) = *(uint32_t *)(a4);  /* 0x100df5be4 */
    *(uint64_t *)(frame + 0x20) = (a5 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100df5be8 */
    if ((a5 == (*(uint32_t *)(a4)) ) goto L_100df5c78;  /* 0x100df5bf8 */
    goto L_100df5bfc;  /* 0x100df5bf8 */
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
    uint64_t v10_5c54 = (((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) != (*(uint32_t *)(a4 + 0x8)) ? ((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) + 0x101df8e28 : 0x0);  /* 0x100df5c54 */
    uint64_t v13_5c60 = ((*(uint32_t *)(v10_5c54)) != (*(uint32_t *)(0x0)) ? 0 : (((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0));  /* 0x100df5c60 */
    *(uint64_t *)(frame + 0xd0) = v13_5c60;  /* 0x100df5c64 */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x50)) + v13_5c60));  /* unresolved indirect jump */  /* 0x100df5c74 */
    /* 0x100df5c78: fmov s1, #2.00000000 */
    /* 0x100df5c7c: fadd s0, s18, s1 */
    /* 0x100df5c80: fadd s1, s19, s1 */
    goto L_100df5f94;  /* 0x100df5c84 */
L_100df5c88:;
    uint64_t v14_5c8c = ((*(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x50)) + v13_5c60)) < (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5c8c */
    *(uint64_t *)(frame + 0x1e0) = v14_5c8c;  /* 0x100df5c90 */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x160)) + v14_5c8c));  /* unresolved indirect jump */  /* 0x100df5ca0 */
    uint64_t v14_5ca8 = ((*(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x50)) + v13_5c60)) < (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5ca8 */
    *(uint64_t *)(frame + 0x1d0) = v14_5ca8;  /* 0x100df5cac */
    /* 0x100df5cb8: fmov s0, s21 */
    /* 0x100df5cbc: fmov s1, s23 */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x150)) + v14_5ca8));  /* unresolved indirect jump */  /* 0x100df5cc4 */
    uint64_t v14_5ccc = ((*(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x50)) + v13_5c60)) == (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5ccc */
    *(uint64_t *)(frame + 0x1c0) = v14_5ccc;  /* 0x100df5cd0 */
    /* 0x100df5cdc: movi d0, #0000000000000000 */
    /* 0x100df5ce0: movi d1, #0000000000000000 */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x140)) + v14_5ccc));  /* unresolved indirect jump */  /* 0x100df5ce8 */
    /* 0x100df5cec: fadd s0, s6, s22 */
    /* 0x100df5cf0: fadd s1, s4, s20 */
    /* 0x100df5cf4: fcmp s20, s2 */
    /* 0x100df5cf8: fccmp s22, s3, #8, ge */
    uint64_t v14_5cfc = ((*(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x50)) + v13_5c60)) >= (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5cfc */
    /* 0x100df5d00: fcmp s0, s16 */
    uint64_t v15_5d04 = ((*(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x50)) + v13_5c60)) <= (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5d04 */
    /* 0x100df5d0c: fcmp s1, s7 */
    uint64_t v14_5d10 = ((*(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x50)) + v13_5c60)) > (*(uint32_t *)(a4 + 0x8)) ? 0 : v14_5cfc & v15_5d04);  /* 0x100df5d10 */
    *(uint64_t *)(frame + 0x150) = v14_5d10;  /* 0x100df5d14 */
    /* 0x100df5d20: fmov s1, s20 */
    /* 0x100df5d24: fmov s0, s22 */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0xd0)) + v14_5d10));  /* unresolved indirect jump */  /* 0x100df5d2c */
    uint64_t v14_5d34 = ((*(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x50)) + v13_5c60)) < (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5d34 */
    *(uint64_t *)(frame + 0x1b0) = v14_5d34;  /* 0x100df5d38 */
    /* 0x100df5d44: fmov s0, s22 */
    /* 0x100df5d48: fmov s1, s23 */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x130)) + v14_5d34));  /* unresolved indirect jump */  /* 0x100df5d50 */
    uint64_t v14_5d58 = ((*(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x50)) + v13_5c60)) == (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5d58 */
    *(uint64_t *)(frame + 0x1a0) = v14_5d58;  /* 0x100df5d5c */
    /* 0x100df5d68: movi d0, #0000000000000000 */
    /* 0x100df5d6c: movi d1, #0000000000000000 */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x120)) + v14_5d58));  /* unresolved indirect jump */  /* 0x100df5d74 */
    /* 0x100df5d78: fadd s24, s6, s0 */
    /* 0x100df5d7c: fadd s25, s4, s1 */
    /* 0x100df5d80: fcmp s1, s2 */
    /* 0x100df5d84: fccmp s0, s3, #8, ge */
    uint64_t v14_5d88 = ((*(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x50)) + v13_5c60)) >= (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5d88 */
    /* 0x100df5d8c: fcmp s24, s16 */
    uint64_t v15_5d90 = ((*(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x50)) + v13_5c60)) <= (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5d90 */
    /* 0x100df5d98: fcmp s25, s7 */
    uint64_t v14_5d9c = ((*(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x50)) + v13_5c60)) > (*(uint32_t *)(a4 + 0x8)) ? 0 : v14_5d88 & v15_5d90);  /* 0x100df5d9c */
    *(uint64_t *)(frame + 0x150) = v14_5d9c;  /* 0x100df5da0 */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0xd0)) + v14_5d9c));  /* unresolved indirect jump */  /* 0x100df5db0 */
    uint64_t v13_5dbc = (((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) + (*(uint32_t *)(a4 + 0x8)) == (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5dbc */
    *(uint64_t *)(frame + 0x130) = v13_5dbc;  /* 0x100df5dc0 */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0xb0)) + v13_5dbc));  /* unresolved indirect jump */  /* 0x100df5dd0 */
    uint64_t v14_5dd8 = (((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) + (*(uint32_t *)(a4 + 0x8)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5dd8 */
    uint64_t v13_5de0 = (((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) + (*(uint32_t *)(a4 + 0x8)) != (*(uint32_t *)(a4 + 0x8)) ? (*(uint32_t *)(v10_5c54)) + ((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) + (*(uint32_t *)(a4 + 0x8)) : 0x0);  /* 0x100df5de0 */
    *(uint64_t *)(frame + 0x200) = ((*(uint32_t *)(v13_5de0)) != (*(uint32_t *)(0x0)) ? 0 : v14_5dd8);  /* 0x100df5df0 */
    uint64_t v14_5df8 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x180)) + ((*(uint32_t *)(v13_5de0)) != (*(uint32_t *)(0x0)) ? 0 : v14_5dd8));  /* 0x100df5df8 */
    goto *(v14_5df8);  /* unresolved indirect jump */  /* 0x100df5e00 */
    /* 0x100df5e04: fadd s0, s6, s21 */
    /* 0x100df5e08: fadd s1, s4, s20 */
    /* 0x100df5e0c: fcmp s20, s2 */
    /* 0x100df5e10: fccmp s21, s3, #8, ge */
    /* 0x100df5e18: fcmp s0, s16 */
    uint64_t v14_5e20 = ((*(uint32_t *)(v13_5de0)) >= (*(uint32_t *)(0x0)) ? 1 : 0) & ((*(uint32_t *)(v13_5de0)) <= (*(uint32_t *)(0x0)) ? 1 : 0);  /* 0x100df5e20 */
    /* 0x100df5e24: fcmp s1, s7 */
    *(uint64_t *)(frame + 0x150) = ((*(uint32_t *)(v13_5de0)) > (*(uint32_t *)(0x0)) ? 0 : v14_5e20);  /* 0x100df5e2c */
    uint64_t v14_5e34 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0xd0)) + ((*(uint32_t *)(v13_5de0)) > (*(uint32_t *)(0x0)) ? 0 : v14_5e20));  /* 0x100df5e34 */
    /* 0x100df5e38: fmov s1, s20 */
    /* 0x100df5e3c: fmov s0, s21 */
    goto *(v14_5e34);  /* unresolved indirect jump */  /* 0x100df5e44 */
    *(uint64_t *)(0x0) = *(uint32_t *)(v13_5de0);  /* 0x100df5e48 */
    goto L_100df5f94;  /* 0x100df5e4c */
L_100df5e50:;
    /* 0x100df5e54: fcsel s22, s21, s16, eq */
    /* 0x100df5e5c: fcsel s23, s0, s3, eq */
    /* 0x100df5e60: fsub s22, s22, s23 */
    /* 0x100df5e64: fcmp s22, s6 */
    /* 0x100df5e68: ccmp w10, #2, #2, mi */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(v10_5c54)) < (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5e70 */
    uint64_t v13_5e78 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x40)) + ((*(uint32_t *)(v10_5c54)) < (*(uint32_t *)(a4 + 0x8)) ? 1 : 0));  /* 0x100df5e78 */
    goto *(v13_5e78);  /* unresolved indirect jump */  /* 0x100df5e80 */
    /* 0x100df5e88: fcsel s22, s1, s7, eq */
    /* 0x100df5e90: fcsel s23, s20, s2, eq */
    /* 0x100df5e94: fsub s22, s22, s23 */
    /* 0x100df5e98: fcmp s22, s4 */
    /* 0x100df5ea0: ccmp w13, #2, #0, mi */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)(v10_5c54)) == (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5ea8 */
    uint64_t v13_5eb0 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x30)) + ((*(uint32_t *)(v10_5c54)) == (*(uint32_t *)(a4 + 0x8)) ? 1 : 0));  /* 0x100df5eb0 */
    goto *(v13_5eb0);  /* unresolved indirect jump */  /* 0x100df5eb8 */
    uint64_t v10_5ec4 = (((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) + (*(uint32_t *)(a4 + 0x8)) + (*(uint32_t *)(a4 + 0x8)) == (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5ec4 */
    *(uint64_t *)(frame + 0x40) = v10_5ec4;  /* 0x100df5ec8 */
    goto *(dispatch_101df8e18[v10_5ec4]);  /* table 101df8e18, 64 entries; first: 0x100df5edc, 0x100df5bd8, 0x100df5bfc, 0x100df5c78, 0x100df6098, 0x100df60c0 ... */  /* 0x100df5ed8 */
    uint64_t v13_5ee0 = (((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) + (*(uint32_t *)(a4 + 0x8)) + (*(uint32_t *)(a4 + 0x8)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5ee0 */
    uint64_t v10_5ee4 = ((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) + (*(uint32_t *)(a4 + 0x8)) + (*(uint32_t *)(a4 + 0x8)) + 0x101df8e28;  /* 0x100df5ee4 */
    uint64_t v10_5ee8 = (((*(uint32_t *)(0x0)) != (*(uint32_t *)(a4 + 0x8)) ? 1 : 0) + (*(uint32_t *)(a4 + 0x8)) + (*(uint32_t *)(a4 + 0x8)) != (*(uint32_t *)(a4 + 0x8)) ? v10_5ee4 : 0x0);  /* 0x100df5ee8 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(v10_5ee8)) != (*(uint32_t *)(0x0)) ? 0 : v13_5ee0);  /* 0x100df5ef8 */
    uint64_t v13_5f00 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x50)) + ((*(uint32_t *)(v10_5ee8)) != (*(uint32_t *)(0x0)) ? 0 : v13_5ee0));  /* 0x100df5f00 */
    goto *(v13_5f00);  /* unresolved indirect jump */  /* 0x100df5f08 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(v10_5ee8)) == (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5f14 */
    uint64_t v9_5f1c = *(uint64_t *)((*(uint64_t *)((dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)]) + 0x20)) + ((*(uint32_t *)(v10_5ee8)) == (*(uint32_t *)(a4 + 0x8)) ? 1 : 0));  /* 0x100df5f1c */
    goto *(v9_5f1c);  /* unresolved indirect jump */  /* 0x100df5f24 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(v10_5ee8)) == (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5f30 */
    uint64_t v8_5f38 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101df8e28[(a5 == (*(uint32_t *)(a4)) ? 1 : 0)])) + ((*(uint32_t *)(v10_5ee8)) == (*(uint32_t *)(a4 + 0x8)) ? 1 : 0));  /* 0x100df5f38 */
    goto *(v8_5f38);  /* unresolved indirect jump */  /* 0x100df5f40 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(v10_5ee8)) == (*(uint32_t *)(a4 + 0x8)) ? 1 : 0);  /* 0x100df5f4c */
    if (((*(uint32_t *)(v10_5ee8)) == (*(uint32_t *)(a4 + 0x8)) ) goto L_100df5f78;  /* 0x100df5f5c */
    goto L_100df5f60;  /* 0x100df5f5c */
    /* 0x100df5f64: fcsel s5, s20, s5, eq */
    goto L_100df5f7c;  /* 0x100df5f68 */
L_100df5f6c:;
    /* 0x100df5f6c: fsub s0, s21, s6 */
    goto L_100df5f80;  /* 0x100df5f70 */
L_100df5f74:;
    goto L_100df5f80;  /* 0x100df5f74 */
L_100df5f78:;
    /* 0x100df5f78: fsub s5, s1, s4 */
L_100df5f7c:;
    /* 0x100df5f7c: fmov s0, s17 */
L_100df5f80:;
    /* 0x100df5f80: fcmp s0, s3 */
    /* 0x100df5f84: fcsel s0, s0, s3, ge */
    /* 0x100df5f88: fcmp s5, s2 */
    /* 0x100df5f8c: fcsel s1, s5, s2, ge */
    *(uint64_t *)(0x0) = *(uint32_t *)(v10_5ee8);  /* 0x100df5f90 */
L_100df5f94:;
    return t_5780;  /* 0x100df5f9c */
}

// ---- 0x100df5fa0..0x100df6124 (97 insns) ----
uint64_t sub_100df5fa0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_5fb8;
    uint64_t v8_60bc;
    uint64_t v8_60fc;
L_100df5fa0:;
    uint64_t t_5fb8 = sub_100dc51f8(a0, a1, a2, a3, a4, a5);  /* 0x100df5fb8 */
    /* 0x100df5fc0: fadd v0.2s, v1.2s, v0.2s */
    /* 0x100df5fc4: fsub v2.2s, v0.2s, v1.2s */
    /* ldr d3, [x19 + 0xd48] (untracked base) */
    /* 0x100df5fd4: fadd v4.4s, v3.4s, v3.4s */
    /* 0x100df5fd8: fcmgt v2.4s, v2.4s, v4.4s */
    /* 0x100df5fdc: fneg v3.4s, v3.4s */
    /* 0x100df5fe8: fsub v0.4s, v1.4s, v2.4s */
    /* 0x100df5fec: fadd v3.4s, v1.4s, v2.4s */
    return t_5fb8;  /* 0x100df6004 */
    *(uint64_t *)(frame + 0x64) = x0 + 0x101df8000;  /* 0x100df6018 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == x0 ? 1 : 0);  /* 0x100df6038 */
    *(uint64_t *)(frame + 0x54) = x0 + 0x101df8000;  /* 0x100df6048 */
    *(uint64_t *)(frame + 0x40) = x0;  /* 0x100df6050 */
    *(uint64_t *)(frame + 0x34) = x0 + 0x101df8000;  /* 0x100df605c */
    *(uint64_t *)(frame + 0x24) = x0 + 0x101df8000;  /* 0x100df6068 */
    *(uint64_t *)(frame + 0x14) = x0 + 0x101df8000;  /* 0x100df6074 */
    *(uint64_t *)(frame + 0x44) = x0 + 0x101dd9000;  /* 0x100df6080 */
    *(uint64_t *)(frame + 0x4) = x0 + 0x101dd9000;  /* 0x100df6084 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100df608c */
    goto *(*(uint64_t *)((x0 + 0x101df8000) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100df6094 */
    *(uint64_t *)(frame + 0x50) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + x0 + 0x4e6);  /* 0x100df60a0 */
    goto *(*(uint64_t *)((x0 + 0x101df8000) + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + x0 + 0x4e6)));  /* unresolved indirect jump */  /* 0x100df60b0 */
    uint64_t v8_60bc = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + x0 + 0xe40)) ? 1 : 0);  /* 0x100df60bc */
    *(uint64_t *)(frame + 0x30) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + x0 + 0xfb0);  /* 0x100df60c4 */
    goto *(*(uint64_t *)((x0 + 0x101df8000) + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + x0 + 0xfb0)));  /* unresolved indirect jump */  /* 0x100df60d4 */
    *(uint64_t *)(frame + 0x10) = v8_60bc;  /* 0x100df60d8 */
    goto *(*(uint64_t *)((x0 + 0x101df8000) + v8_60bc));  /* unresolved indirect jump */  /* 0x100df60ec */
    uint64_t v8_60fc = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == x0 ? 0 : *(uint8_t *)((x0 + 0x101df8000) + 0xfb1)) | (*(uint64_t *)((x0 + 0x101df8000) + v8_60bc));  /* 0x100df60fc */
    *(uint64_t *)(frame + 0x20) = v8_60fc;  /* 0x100df6100 */
    goto *(*(uint64_t *)((x0 + 0x101df8000) + v8_60fc));  /* unresolved indirect jump */  /* 0x100df6114 */
    return x0;  /* 0x100df6120 */
}

// ---- 0x100df6124..0x100df61f0 (51 insns) ----
uint64_t sub_100df6124(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_6188;
    uint64_t t_61a0;
L_100df6124:;
    *(uint64_t *)(frame + 0x34) = 0x101df8e88;  /* 0x100df613c */
    *(uint64_t *)(frame + 0x30) = (a0 == 0x0 ? 1 : 0);  /* 0x100df6148 */
    *(uint64_t *)(frame + 0x24) = 0x101df8e98;  /* 0x100df6160 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100df6164 */
    *(uint64_t *)(frame + 0x10) = 0x16b2;  /* 0x100df616c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df6170 */
    *(uint64_t *)(frame + 0x0) = 0x16b2;  /* 0x100df6174 */
    if ((a0 == 0x0 ) goto L_100df61cc;  /* 0x100df617c */
    goto L_100df6180;  /* 0x100df617c */
    uint64_t t_6188 = sub_100d8078c(a0, 0x0, 0x0, a3, a4, a5);  /* 0x100df6188 */
    uint64_t t_61a0 = sub_100d83938((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1440, t_6188, 0x0, a3, a4, a5);  /* 0x100df61a0 */
    *(uint64_t *)(frame + 0x20) = (t_61a0 == 0x0 ? 1 : 0);  /* 0x100df61ac */
    if ((t_61a0 == 0x0 ) goto L_100df61c0;  /* 0x100df61bc */
    goto L_100df61d0;  /* 0x100df61bc */
    return t_61a0;  /* 0x100df61c8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100df61ec;  /* 0x100df61e4 */
L_100df61e8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100df61e8 */
L_100df61ec:;
    goto L_100da30f4;  /* 0x100df61ec */
}

// ---- 0x100df61f0..0x100df64d8 (186 insns) ----
uint64_t sub_100df61f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_64d4;
    uint64_t v10_637c;
    uint64_t v10_63a4;
    uint64_t v12_6468;
    uint64_t v12_6478;
    uint64_t v12_64ac;
    uint64_t v13_640c;
    uint64_t v13_642c;
    uint64_t v8_6448;
    uint64_t v8_646c;
    uint64_t v8_64bc;
L_100df61f0:;
    *(uint64_t *)(frame + 0xe4) = 0x101df8ea8;  /* 0x100df6214 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0 ? 1 : 0);  /* 0x100df622c */
    *(uint64_t *)(frame + 0xd4) = 0x101df8eb8;  /* 0x100df623c */
    *(uint64_t *)(frame + 0xc4) = 0x101df8ec8;  /* 0x100df6248 */
    *(uint64_t *)(frame + 0xb4) = 0x101df8ed8;  /* 0x100df6254 */
    *(uint64_t *)(frame + 0xa4) = 0x101df8ee8;  /* 0x100df6260 */
    *(uint64_t *)(frame + 0x90) = 0x16b9;  /* 0x100df6270 */
    *(uint64_t *)(frame + 0x84) = 0x101df8ef8;  /* 0x100df6274 */
    *(uint64_t *)(frame + 0x74) = 0x101df8f08;  /* 0x100df6288 */
    *(uint64_t *)(frame + 0x64) = 0x101df8f18;  /* 0x100df628c */
    *(uint64_t *)(frame + 0x50) = 0x16bd;  /* 0x100df6294 */
    *(uint64_t *)(frame + 0x44) = 0x101df8f28;  /* 0x100df62a0 */
    *(uint64_t *)(frame + 0x34) = 0x101df8f38;  /* 0x100df62ac */
    *(uint64_t *)(frame + 0x24) = 0x101df8f48;  /* 0x100df62b8 */
    *(uint64_t *)(frame + 0x14) = 0x101df8f58;  /* 0x100df62c4 */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100df62d4 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100df62d8 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df62dc */
    *(uint64_t *)(frame + 0x0) = 0x16c2;  /* 0x100df62e4 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0 ) goto L_100df64c0;  /* 0x100df62ec */
    goto L_100df62f0;  /* 0x100df62ec */
    *(uint64_t *)(frame + 0xd0) = ((a0 | 0xfffffffb) == 0x1 ? 1 : 0);  /* 0x100df6300 */
    if (((a0 | 0xfffffffb) == 0x1 ) goto L_100df6318;  /* 0x100df6314 */
    goto L_100df64c0;  /* 0x100df6314 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) == 0x0 ? 1 : 0);  /* 0x100df6320 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) == 0x0 ) goto L_100df64d4;  /* 0x100df6330 */
    goto L_100df6334;  /* 0x100df6330 */
    *(uint64_t *)(frame + 0xb0) = (a0 == 0x2 ? 1 : 0);  /* 0x100df6340 */
    if ((a0 == 0x2 ) goto L_100df63c4;  /* 0x100df6354 */
    goto L_100df6358;  /* 0x100df6354 */
    *(uint64_t *)(frame + 0xa0) = ((a0 & 0x8) == 0x0 ? 1 : 0);  /* 0x100df6364 */
    if (((a0 & 0x8) == 0x0 ) goto L_100df639c;  /* 0x100df6374 */
    goto L_100df6378;  /* 0x100df6374 */
    uint64_t v10_637c = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3c0)) ? 1 : 0);  /* 0x100df637c */
    *(uint64_t *)(frame + 0x80) = v10_637c;  /* 0x100df6380 */
    goto *(dispatch_101df8ef8[v10_637c]);  /* table 101df8ef8, 64 entries; first: 0x100df6358, 0x100df63c4, 0x100df63e4, 0x100df64b8, 0x100df6408, 0x100df6424 ... */  /* 0x100df6398 */
    uint64_t v10_63a4 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3c0)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3c0)) + 0x3c8)) ? 1 : 0);  /* 0x100df63a4 */
    *(uint64_t *)(frame + 0x80) = v10_63a4;  /* 0x100df63a8 */
    goto *(dispatch_101df8ef8[v10_63a4]);  /* table 101df8ef8, 64 entries; first: 0x100df6358, 0x100df63c4, 0x100df63e4, 0x100df64b8, 0x100df6408, 0x100df6424 ... */  /* 0x100df63c0 */
    *(uint64_t *)(frame + 0x70) = (a0 == 0x1 ? 1 : 0);  /* 0x100df63cc */
    if ((a0 == 0x1 ) goto L_100df64b8;  /* 0x100df63e0 */
    goto L_100df63e4;  /* 0x100df63e0 */
    *(uint64_t *)(frame + 0x60) = ((a0 & 0x8) == 0x0 ? 1 : 0);  /* 0x100df63f4 */
    if (((a0 & 0x8) == 0x0 ) goto L_100df6424;  /* 0x100df6404 */
    goto L_100df6408;  /* 0x100df6404 */
    uint64_t v13_640c = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) ? 1 : 0);  /* 0x100df640c */
    *(uint64_t *)(frame + 0x40) = v13_640c;  /* 0x100df6410 */
    goto *(dispatch_101df8f28[v13_640c]);  /* table 101df8f28, 64 entries; first: 0x100df63e4, 0x100df6444, 0x100df6464, 0x100df64c0, 0x100df6498, 0x100df64c0 ... */  /* 0x100df6420 */
    uint64_t v13_642c = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) + 0x3c8)) ? 1 : 0);  /* 0x100df642c */
    *(uint64_t *)(frame + 0x40) = v13_642c;  /* 0x100df6430 */
    goto *(dispatch_101df8f28[v13_642c]);  /* table 101df8f28, 64 entries; first: 0x100df63e4, 0x100df6444, 0x100df6464, 0x100df64c0, 0x100df6498, 0x100df64c0 ... */  /* 0x100df6440 */
    uint64_t v8_6448 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3c0)) ? 1 : 0);  /* 0x100df6448 */
    *(uint64_t *)(frame + 0x30) = v8_6448;  /* 0x100df644c */
    goto *(dispatch_101df8f38[v8_6448]);  /* table 101df8f38, 64 entries; first: 0x100df6464, 0x100df64c0, 0x100df6498, 0x100df64c0, 0x100df6464, 0x100df64c0 ... */  /* 0x100df6460 */
    uint64_t v12_6468 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) != (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3c0)) ? 1 : 0);  /* 0x100df6468 */
    uint64_t v8_646c = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3c0)) ? 1 : 0);  /* 0x100df646c */
    uint64_t v12_6478 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) ? 0 : v12_6468);  /* 0x100df6478 */
    *(uint64_t *)(frame + 0x20) = (v8_646c csinc 0) & (v12_6478 ^ 0x1);  /* 0x100df6484 */
    goto *(dispatch_101df8f48[(v8_646c csinc 0) & (v12_6478 ^ 0x1)]);  /* table 101df8f48, 64 entries; first: 0x100df6498, 0x100df64c0, 0x100df6464, 0x100df64c0, 0x100df6578, 0x100df6664 ... */  /* 0x100df6494 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3b0)) == 0x0 ? 1 : 0);  /* 0x100df64a4 */
    uint64_t v12_64ac = dispatch_table_101df8f58[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3b0)) == 0x0 ? 1 : 0)];  /* 0x100df64ac */
    goto *(v12_64ac);  /* unresolved indirect jump */  /* 0x100df64b4 */
    uint64_t v8_64bc = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3b0)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3c0)) ? 1 : 0);  /* 0x100df64bc */
    return v8_64bc;  /* 0x100df64d0 */
    uint64_t t_64d4 = sub_1018b4954(v8_64bc, a1, a2, a3, a4, a5);  /* 0x100df64d4 */
}

// ---- 0x100df64d8..0x100df6670 (102 insns) ----
uint64_t sub_100df64d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_6664;
    uint64_t t_6668;
    uint64_t t_666c;
L_100df64d8:;
    *(uint64_t *)(frame + 0x74) = 0x101df8f68;  /* 0x100df64f4 */
    /* ldrsw x8, [x20 + 0x1400] (untracked base) */
    *(uint64_t *)(frame + 0x70) = (x0 < 0x1 ? 1 : 0);  /* 0x100df6510 */
    *(uint64_t *)(frame + 0x64) = 0x101df8f78;  /* 0x100df651c */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100df6528 */
    *(uint64_t *)(frame + 0x50) = 0x16c7;  /* 0x100df6530 */
    *(uint64_t *)(frame + 0x44) = 0x101df8f88;  /* 0x100df653c */
    *(uint64_t *)(frame + 0x34) = 0x101df8f98;  /* 0x100df6548 */
    *(uint64_t *)(frame + 0x24) = 0x101df8fa8;  /* 0x100df6554 */
    *(uint64_t *)(frame + 0x14) = 0x101df8fb8;  /* 0x100df6560 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df6564 */
    *(uint64_t *)(frame + 0x0) = 0x16cd;  /* 0x100df656c */
    if ((x0 < 0x1 ) goto L_100df6664;  /* 0x100df6574 */
    goto L_100df6578;  /* 0x100df6574 */
    /* ldr x1, [x20 + 0x1408] (untracked base) */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)(x0)) == a0 ? 1 : 0);  /* 0x100df658c */
    if (((*(uint64_t *)(x0)) == a0 ) goto L_100df6654;  /* 0x100df659c */
    goto L_100df65a0;  /* 0x100df659c */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(x0 + xzr)) == a0 ? 1 : 0);  /* 0x100df65b0 */
    if (((*(uint64_t *)(x0 + xzr)) == a0 ) goto L_100df6604;  /* 0x100df65c0 */
    goto L_100df65c4;  /* 0x100df65c0 */
    *(uint64_t *)(frame + 0x40) = (0x1 == x0 ? 1 : 0);  /* 0x100df65d0 */
    if ((0x1 == x0 ) goto L_100df6654;  /* 0x100df65e0 */
    goto L_100df65e4;  /* 0x100df65e0 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(x0 + 0x1)) == a0 ? 1 : 0);  /* 0x100df65f0 */
    if (((*(uint64_t *)(x0 + 0x1)) == a0 ) goto L_100df6604;  /* 0x100df6600 */
    goto L_100df65c4;  /* 0x100df6600 */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x1 ? 1 : 0);  /* 0x100df660c */
    if ((x0 == 0x1 ) goto L_100df6668;  /* 0x100df661c */
    goto L_100df6620;  /* 0x100df661c */
    _memmove(x0 + 0x8, x0, 0x8);  /* 0x100df6628 */
    /* ldr w8, [x20 + 0x1400] (untracked base) */
    *(uint64_t *)(frame + 0x10) = (x0 < 0x1 ? 1 : 0);  /* 0x100df6638 */
    if ((x0 < 0x1 ) goto L_100df666c;  /* 0x100df6648 */
    goto L_100df664c;  /* 0x100df6648 */
    /* ldr x8, [x20 + 0x1408] (untracked base) */
    return 0;  /* 0x100df6660 */
    uint64_t t_6664 = sub_1018b5480(0, x0, 0x8, a3, a4, a5);  /* 0x100df6664 */
    uint64_t t_6668 = sub_1018b50b4(t_6664, x0, 0x8, a3, a4, a5);  /* 0x100df6668 */
    uint64_t t_666c = sub_1018b4d0c(t_6668, x0, 0x8, a3, a4, a5);  /* 0x100df666c */
}

// ---- 0x100df6670..0x100df67e8 (94 insns) ----
uint64_t sub_100df6670(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_6704;
    uint64_t t_6710;
    uint64_t t_67dc;
    uint64_t t_67e0;
    uint64_t t_67e4;
L_100df6670:;
    *(uint64_t *)(frame + 0x54) = 0x101df8fc8;  /* 0x100df6690 */
    /* 0x100df6698: ccmp x1, #0, #4, ne */
    *(uint64_t *)(frame + 0x50) = (a0 == 0x0 ? 1 : 0);  /* 0x100df66a0 */
    *(uint64_t *)(frame + 0x44) = 0x101df8fd8;  /* 0x100df66b8 */
    *(uint64_t *)(frame + 0x34) = 0x101df8fe8;  /* 0x100df66bc */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100df66c8 */
    *(uint64_t *)(frame + 0x20) = 0x16d6;  /* 0x100df66d0 */
    *(uint64_t *)(frame + 0x14) = 0x101df8ff8;  /* 0x100df66dc */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df66e0 */
    *(uint64_t *)(frame + 0x0) = 0x16d6;  /* 0x100df66e4 */
    if ((a0 == 0x0 ) goto L_100df67dc;  /* 0x100df66ec */
    goto L_100df66f0;  /* 0x100df66ec */
    uint64_t t_6704 = sub_100dbeebc(x19, a1, a2, a3, a4, a5);  /* 0x100df6704 */
    uint64_t t_6710 = sub_100dbeebc(x20, a1, a2, a3, a4, a5);  /* 0x100df6710 */
    *(uint64_t *)(frame + 0x40) = (a0 < 0x0 ? 1 : 0);  /* 0x100df6720 */
    if ((a0 < 0x0 ) goto L_100df6778;  /* 0x100df6730 */
    goto L_100df6734;  /* 0x100df6730 */
    /* ldr x8, [x22 + 0x1408] (untracked base) */
    _memmove((x0 + t_6710) + 0x8, x0 + t_6710, (t_6704 subs t_6710) sbfiz 0x3);  /* 0x100df6744 */
    /* ldr w8, [x22 + 0x1400] (untracked base) */
    /* 0x100df6750: ccmp w8, w20, #4, ge */
    *(uint64_t *)(frame + 0x10) = (t_6710 <= 0x0 ? 1 : 0);  /* 0x100df6758 */
    if ((t_6710 <= 0x0 ) goto L_100df67e0;  /* 0x100df6768 */
    goto L_100df676c;  /* 0x100df6768 */
    /* ldr x8, [x22 + 0x1408] (untracked base) */
    goto L_100df67c4;  /* 0x100df6774 */
L_100df6778:;
    /* ldr x8, [x22 + 0x1408] (untracked base) */
    _memmove(x0 + t_6704, (x0 + t_6704) + 0x8, (t_6704 + t_6710) sbfiz 0x3);  /* 0x100df6790 */
    /* ldr w8, [x22 + 0x1400] (untracked base) */
    /* 0x100df679c: ccmp w8, w20, #8, ge */
    *(uint64_t *)(frame + 0x30) = (t_6710 < 0x1 ? 1 : 0);  /* 0x100df67a4 */
    if ((t_6710 < 0x1 ) goto L_100df67e4;  /* 0x100df67b4 */
    goto L_100df67b8;  /* 0x100df67b4 */
    /* ldr x8, [x22 + 0x1408] (untracked base) */
L_100df67c4:;
    return 0;  /* 0x100df67d8 */
    uint64_t t_67dc = sub_1018b5f8c(0, (x0 + t_6704) + 0x8, (t_6704 + t_6710) sbfiz 0x3, a3, a4, a5);  /* 0x100df67dc */
    uint64_t t_67e0 = sub_1018b584c(t_67dc, (x0 + t_6704) + 0x8, (t_6704 + t_6710) sbfiz 0x3, a3, a4, a5);  /* 0x100df67e0 */
    uint64_t t_67e4 = sub_1018b5bf4(t_67e0, (x0 + t_6704) + 0x8, (t_6704 + t_6710) sbfiz 0x3, a3, a4, a5);  /* 0x100df67e4 */
}

// ---- 0x100df67e8..0x100df6908 (72 insns) ----
uint64_t sub_100df67e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_689c;
    uint64_t t_68a0;
    uint64_t t_68a4;
    uint64_t v8_6878;
L_100df67e8:;
    *(uint64_t *)(frame + 0x24) = 0x101df9008;  /* 0x100df6804 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x3c0)) == a0 ? 1 : 0);  /* 0x100df6818 */
    *(uint64_t *)(frame + 0x14) = 0x101df9018;  /* 0x100df6828 */
    *(uint64_t *)(frame + 0x4) = 0x101df9028;  /* 0x100df6834 */
    if (((*(uint64_t *)(a0 + 0x3c0)) == a0 ) goto L_100df6840;  /* 0x100df683c */
    goto L_100df689c;  /* 0x100df683c */
    /* 0x100df6850: ccmp w10, w0, #4, ge */
    *(uint64_t *)(frame + 0x10) = ((*(int16_t *)(a0 + 0xe2)) <= 0x0 ? 1 : 0);  /* 0x100df6858 */
    if (((*(int16_t *)(a0 + 0xe2)) <= 0x0 ) goto L_100df68a0;  /* 0x100df6868 */
    goto L_100df686c;  /* 0x100df6868 */
    uint64_t v8_6878 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1418)) + *(int16_t *)(a0 + 0xe2))) == a0 ? 1 : 0);  /* 0x100df6878 */
    *(uint64_t *)(frame + 0x0) = v8_6878;  /* 0x100df687c */
    goto *(dispatch_101df9028[v8_6878]);  /* table 101df9028, 64 entries; first: 0x100df68a4, 0x100df6890, 0x100df68f4, 0x100df68ec, 0x100df693c, 0x100df696c ... */  /* 0x100df688c */
    return *(int16_t *)(a0 + 0xe2);  /* 0x100df6898 */
    uint64_t t_689c = sub_1018b663c(*(int16_t *)(a0 + 0xe2), a1, a2, a3, a4, a5);  /* 0x100df689c */
    uint64_t t_68a0 = sub_1018b7204(t_689c, a1, a2, a3, a4, a5);  /* 0x100df68a0 */
    uint64_t t_68a4 = sub_1018b6be4(t_68a0, a1, a2, a3, a4, a5);  /* 0x100df68a4 */
    *(uint64_t *)(frame + 0x34) = 0x101df9038;  /* 0x100df68b4 */
    *(uint64_t *)(frame + 0x30) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56);  /* 0x100df68cc */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100df68d8 */
    *(uint64_t *)(frame + 0x20) = 0x16de;  /* 0x100df68e0 */
    goto *(dispatch_101df9038[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56)]);  /* table 101df9038, 64 entries; first: 0x100df68f4, 0x100df68ec, 0x100df693c, 0x100df696c, 0x100df69c8, 0x100df6a54 ... */  /* 0x100df68e8 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xfb0) = 0x1;  /* 0x100df68f0 */
    *(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xfb1) = 0x101;  /* 0x100df68fc */
    return t_68a4;  /* 0x100df6904 */
}

// ---- 0x100df6908..0x100df6970 (26 insns) ----
uint64_t sub_100df6908(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_696c;
    uint64_t v8_6950;
L_100df6908:;
    *(uint64_t *)(frame + 0x4) = 0x101df9048;  /* 0x100df6920 */
    *(uint64_t *)(frame + 0x0) = (a0 > 0x1 ? 1 : 0);  /* 0x100df692c */
    if ((a0 > 0x1 ) goto L_100df696c;  /* 0x100df6938 */
    goto L_100df693c;  /* 0x100df6938 */
    uint64_t v8_6950 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3d8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc4));  /* 0x100df6950 */
    *(uint64_t *)((v8_6950 + a0) + 0x418) = 0x7f7fffff;  /* 0x100df695c */
    return a0;  /* 0x100df6968 */
    uint64_t t_696c = sub_1018b75b8(a0, a1, a2, a3, a4, a5);  /* 0x100df696c */
}

// ---- 0x100df6970..0x100df6a5c (59 insns) ----
uint64_t sub_100df6970(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_69fc;
    uint64_t t_6a54;
    uint64_t t_6a58;
    uint64_t v8_6a2c;
L_100df6970:;
    *(uint64_t *)(frame + 0x14) = 0x101df9058;  /* 0x100df6994 */
    /* ldr x9, [x23 + 0x1fb8] (untracked base) */
    *(uint64_t *)(frame + 0x10) = (x0 == 0x0 ? 1 : 0);  /* 0x100df69ac */
    *(uint64_t *)(frame + 0x4) = 0x101df9068;  /* 0x100df69bc */
    if ((x0 == 0x0 ) goto L_100df6a54;  /* 0x100df69c4 */
    goto L_100df69c8;  /* 0x100df69c4 */
    *(uint64_t *)(frame + 0x0) = (a1 > 0x1 ? 1 : 0);  /* 0x100df69d4 */
    if ((a1 > 0x1 ) goto L_100df6a58;  /* 0x100df69e4 */
    goto L_100df69e8;  /* 0x100df69e4 */
    /* [x23 + 0x1fb4] = a0; (untracked base) */  /* 0x100df69f0 */
    /* [x23 + 0x1fc4] = a1; (untracked base) */  /* 0x100df69f4 */
    uint64_t t_69fc = sub_100dd7044(a2, a1, a2, a3, a4, a5);  /* 0x100df69fc */
    /* ldr x8, [x23 + 0x1fb8] (untracked base) */
    *(uint64_t *)((x0 + a1) + 0x3f0) = a0;  /* 0x100df6a08 */
    *(uint64_t *)((x0 + a1) + 0x3f8) = *(uint32_t *)(a3);  /* 0x100df6a18 */
    uint64_t v8_6a2c = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3d8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc4));  /* 0x100df6a2c */
    /* 0x100df6a30: mvni v0.2s, #0x80, lsl #16 */
    /* 0x100df6a34: fneg v0.2s, v0.2s */
    *(uint64_t *)(v8_6a2c + 0x418) = *(uint32_t *)(a3);  /* 0x100df6a38 */
    return t_69fc;  /* 0x100df6a50 */
    uint64_t t_6a54 = sub_1018b8114(t_69fc, a1, a2, a3, a4, a5);  /* 0x100df6a54 */
    uint64_t t_6a58 = sub_1018b79d4(t_6a54, a1, a2, a3, a4, a5);  /* 0x100df6a58 */
}

// ---- 0x100df6a5c..0x100df6d50 (189 insns) ----
uint64_t sub_100df6a5c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_6b38;
    uint64_t t_6b4c;
    uint64_t t_6c54;
    uint64_t v0_6d44;
    uint64_t v10_6c7c;
    uint64_t v8_6b84;
    uint64_t v8_6bfc;
    uint64_t v8_6c2c;
    uint64_t v9_6bf0;
    uint64_t v9_6cb4;
    uint64_t v9_6cec;
    uint64_t v9_6d24;
L_100df6a5c:;
    *(uint64_t *)(frame + 0x84) = 0x101df9078;  /* 0x100df6a80 */
    *(uint64_t *)(frame + 0x80) = (a0 == 0x0 ? 1 : 0);  /* 0x100df6aa0 */
    *(uint64_t *)(frame + 0x74) = 0x101df9088;  /* 0x100df6aa4 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100df6ab0 */
    *(uint64_t *)(frame + 0x60) = 0x16e8;  /* 0x100df6ab8 */
    *(uint64_t *)(frame + 0x54) = 0x101df9098;  /* 0x100df6ac4 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100df6ac8 */
    *(uint64_t *)(frame + 0x40) = 0x16ea;  /* 0x100df6ad0 */
    *(uint64_t *)(frame + 0x34) = 0x101df90a8;  /* 0x100df6adc */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100df6ae0 */
    *(uint64_t *)(frame + 0x20) = 0x16ee;  /* 0x100df6ae8 */
    *(uint64_t *)(frame + 0x14) = 0x101df90b8;  /* 0x100df6af4 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df6af8 */
    *(uint64_t *)(frame + 0x0) = 0x16ee;  /* 0x100df6afc */
    if ((a0 == 0x0 ) goto L_100df6c54;  /* 0x100df6b04 */
    goto L_100df6b08;  /* 0x100df6b04 */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xfb8)) == a1 ? 1 : 0);  /* 0x100df6b20 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xfb8)) == a1 ) goto L_100df6b3c;  /* 0x100df6b30 */
    goto L_100df6b34;  /* 0x100df6b30 */
    uint64_t t_6b38 = sub_100dd8100(a1, a1, a2, a3, a4, a5);  /* 0x100df6b38 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xfb4) = a0;  /* 0x100df6b40 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xfc4) = *(uint32_t *)(a1 + 0x170);  /* 0x100df6b44 */
    uint64_t t_6b4c = sub_100dd7044(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xdfc), a1, a2, a3, a4, a5);  /* 0x100df6b4c */
    *(uint64_t *)((a1 + (*(uint32_t *)(a1 + 0x170))) + 0x3f0) = a0;  /* 0x100df6b54 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe40)) == a0 ? 1 : 0);  /* 0x100df6b64 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe40)) == a0 ) goto L_100df6bc8;  /* 0x100df6b74 */
    goto L_100df6b78;  /* 0x100df6b74 */
    uint64_t v8_6b84 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x500)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x500)) | 0xfffffffe;  /* 0x100df6b84 */
    *(uint64_t *)(frame + 0x30) = (v8_6b84 == 0x1 ? 1 : 0);  /* 0x100df6b90 */
    if ((v8_6b84 == 0x1 ) goto L_100df6c14;  /* 0x100df6ba0 */
    goto L_100df6ba4;  /* 0x100df6ba0 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - 0xfaa);  /* 0x100df6bac */
    goto *(dispatch_101df90b8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - 0xfaa)]);  /* table 101df90b8, 64 entries; first: 0x100df6c1c, 0x100df6bc0, 0x100df6ca4, 0x100df6cac, 0x100df6d48, 0x100df6d18 ... */  /* 0x100df6bbc */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xfb0) = 0;  /* 0x100df6bc0 */
    goto L_100df6c1c;  /* 0x100df6bc4 */
L_100df6bc8:;
    /* 0x100df6be0: fsub v0.4s, v1.4s, v0.4s */
    *(uint64_t *)((a1 + (*(uint32_t *)(a1 + 0x170))) + 0x3f8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c);  /* 0x100df6be4 */
    uint64_t v9_6bf0 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x500)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c));  /* 0x100df6bf0 */
    uint64_t v8_6bfc = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x500)) + v9_6bf0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c)) ? 1 : 0);  /* 0x100df6bfc */
    *(uint64_t *)(frame + 0x30) = v8_6bfc;  /* 0x100df6c00 */
    goto *(dispatch_101df90a8[v8_6bfc]);  /* table 101df90a8, 64 entries; first: 0x100df6ba4, 0x100df6c14, 0x100df6c1c, 0x100df6bc0, 0x100df6ca4, 0x100df6cac ... */  /* 0x100df6c10 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xfb1) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c);  /* 0x100df6c18 */
L_100df6c1c:;
    uint64_t v8_6c2c = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3d8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc4));  /* 0x100df6c2c */
    /* 0x100df6c30: mvni v0.2s, #0x80, lsl #16 */
    /* 0x100df6c34: fneg v0.2s, v0.2s */
    *(uint64_t *)(v8_6c2c + 0x418) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c);  /* 0x100df6c38 */
    return t_6b4c;  /* 0x100df6c50 */
    uint64_t t_6c54 = sub_1018b8508(t_6b4c, a1, a2, a3, a4, a5);  /* 0x100df6c54 */
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c) + 0x101df9000;  /* 0x100df6c64 */
    uint64_t v10_6c7c = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c)) ? 1 : 0);  /* 0x100df6c7c */
    *(uint64_t *)(frame + 0xc0) = v10_6c7c;  /* 0x100df6c84 */
    *(uint64_t *)(frame + 0xb4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c) + 0x101dd9000;  /* 0x100df6c90 */
    *(uint64_t *)(frame + 0xb0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c);  /* 0x100df6c98 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c) + 0x101df9000) + v10_6c7c));  /* unresolved indirect jump */  /* 0x100df6ca0 */
    goto L_100df6cb8;  /* 0x100df6ca8 */
L_100df6cac:;
    uint64_t v9_6cb4 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1c8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c)) ? 1 : 0);  /* 0x100df6cb4 */
L_100df6cb8:;
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x178) = v9_6cb4;  /* 0x100df6cb8 */
    return t_6c54;  /* 0x100df6cc0 */
L_100df6cc4:;
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c) + 0x101df9000;  /* 0x100df6ce4 */
    *(uint64_t *)(frame + 0xc0) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c));  /* 0x100df6ce8 */
    uint64_t v9_6cec = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c) + 0x101df9000) + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c)));  /* 0x100df6cec */
    *(uint64_t *)(frame + 0xb4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c) + 0x101df9000;  /* 0x100df6cf8 */
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c) + 0x101dd9000;  /* 0x100df6d04 */
    *(uint64_t *)(frame + 0xa0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c);  /* 0x100df6d0c */
    goto *(v9_6cec);  /* unresolved indirect jump */  /* 0x100df6d14 */
    uint64_t v9_6d24 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2098)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c)) ? 1 : 0);  /* 0x100df6d24 */
    *(uint64_t *)(frame + 0xb0) = v9_6d24;  /* 0x100df6d28 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c) + 0x101df9000) + v9_6d24));  /* unresolved indirect jump */  /* 0x100df6d38 */
    uint64_t v0_6d44 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2108)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xe5c)) ? 1 : 0);  /* 0x100df6d44 */
    return v0_6d44;  /* 0x100df6d4c */
}

// ---- 0x100df6d50..0x100df6e10 (48 insns) ----
uint64_t sub_100df6d50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_6da0;
    uint64_t v9_6db8;
L_100df6d50:;
    *(uint64_t *)(frame + 0x14) = 0x101df90f8;  /* 0x100df6d6c */
    *(uint8_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0) + 0x2049) = 0;  /* 0x100df6d7c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40) = *(uint32_t *)(a1);  /* 0x100df6d84 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e44) = (*(uint32_t *)(a1 + 0x8)) & 0xffdfffff;  /* 0x100df6d90 */
    *(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0) + *(uint32_t *)(a1 + 0xc)) = *(uint32_t *)(a1 + 0xc);  /* 0x100df6d9c */
    uint64_t t_6da0 = sub_100dd95d8(a0, a1, a2, a3, a4, a5);  /* 0x100df6da0 */
    uint64_t v9_6db8 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3d8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc4));  /* 0x100df6db8 */
    *(uint64_t *)(v9_6db8 + 0x41c) = *(uint32_t *)(a1 + 0xc);  /* 0x100df6dc0 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(a1 + 0xc)) + 0x49);  /* 0x100df6dd0 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(a1 + 0xc) + 0x101dd9000;  /* 0x100df6ddc */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a1 + 0xc);  /* 0x100df6de4 */
    goto *(dispatch_101df90f8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(a1 + 0xc)) + 0x49)]);  /* table 101df90f8, 64 entries; first: 0x100df6df0, 0x100df6df8, 0x100df6eac, 0x100df6e64, 0x100df6fe0, 0x100df6fa8 ... */  /* 0x100df6dec */
    goto L_100df6dfc;  /* 0x100df6df4 */
L_100df6df8:;
L_100df6dfc:;
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(a1 + 0xc)) + 0x9) = *(uint32_t *)(a1 + 0xc);  /* 0x100df6dfc */
    return t_6da0;  /* 0x100df6e0c */
}

// ---- 0x100df6e10..0x100df6eb0 (40 insns) ----
uint64_t sub_100df6e10(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_6e74;
    uint64_t t_6eac;
L_100df6e10:;
    *(uint64_t *)(frame + 0x4) = 0x101df9108;  /* 0x100df6e34 */
    *(uint64_t *)(frame + 0x0) = ((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x204a)) == 0x0 ? 1 : 0);  /* 0x100df6e54 */
    if (((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x204a)) == 0x0 ) goto L_100df6e64;  /* 0x100df6e60 */
    goto L_100df6eac;  /* 0x100df6e60 */
    uint64_t t_6e74 = sub_100dc7ff8(a0, a1, a2, a3, a4, a5);  /* 0x100df6e74 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x204a) = 0x1;  /* 0x100df6e7c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x204a + 0xe) = a0;  /* 0x100df6e80 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x204a + 0x16) = a1;  /* 0x100df6e84 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x204a + 0x2) = a2 | 0x80;  /* 0x100df6e8c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x204a + 0x6) = a3;  /* 0x100df6e90 */
    return t_6e74;  /* 0x100df6ea8 */
    uint64_t t_6eac = sub_1018b87f4(t_6e74, a1, a2, a3, a4, a5);  /* 0x100df6eac */
}

// ---- 0x100df6eb0..0x100df6ffc (83 insns) ----
uint64_t sub_100df6eb0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_6f4c;
    uint64_t t_6f60;
    uint64_t t_6fb0;
    uint64_t t_6fd0;
    uint64_t v19_6f3c;
    uint64_t v20_6f38;
L_100df6eb0:;
    *(uint64_t *)(frame + 0x24) = 0x101df9118;  /* 0x100df6ed4 */
    /* 0x100df6eec: fmul s8, s1, s0 */
    /* 0x100df6ef8: fmul s9, s2, s0 */
    uint64_t v20_6f38 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ff8)) == 0x3e99999a ? (a0 == 0x3e99999a ? 0x3e99999a : 0x3e99999a) : (a0 == 0x3e99999a ? 0x3e99999a : 0x3e99999a));  /* 0x100df6f38 */
    uint64_t v19_6f3c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ff8)) == 0x3e99999a ? (a0 == 0x3e99999a ? 0x3e99999a : 0x3e99999a) : (a0 == 0x3e99999a ? 0x3e99999a : 0x3e99999a));  /* 0x100df6f3c */
    /* 0x100df6f44: fmov s0, s8 */
    /* 0x100df6f48: fmov s1, s9 */
    uint64_t t_6f4c = sub_100de9c14(v19_6f3c, a1, a2, a3, a4, a5);  /* 0x100df6f4c */
    /* 0x100df6f50: scvtf s10, w0 */
    /* 0x100df6f58: fmov s0, s8 */
    /* 0x100df6f5c: fmov s1, s9 */
    uint64_t t_6f60 = sub_100de9c14(v20_6f38, a1, a2, a3, a4, a5);  /* 0x100df6f60 */
    /* 0x100df6f64: scvtf s0, w0 */
    /* 0x100df6f68: fsub s8, s10, s0 */
    /* 0x100df6f6c: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ff8)) != 0x3e99999a ? 1 : 0);  /* 0x100df6f74 */
    *(uint64_t *)(frame + 0x14) = 0x14079299a;  /* 0x100df6f88 */
    *(uint64_t *)(frame + 0x4) = 0x14077299a;  /* 0x100df6f94 */
    *(uint64_t *)(frame + 0x0) = 0x3e99999a;  /* 0x100df6f9c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ff8)) != 0x3e99999a ) goto L_100df6fa8;  /* 0x100df6fa4 */
    goto L_100df6fe0;  /* 0x100df6fa4 */
    uint64_t t_6fb0 = sub_100dec45c(v20_6f38, 0x3e99999a, a2, a3, a4, a5);  /* 0x100df6fb0 */
    *(uint64_t *)(frame + 0x10) = t_6fb0;  /* 0x100df6fb4 */
    switch (t_6fb0) {  /* table 0x14079299a */  /* 0x100df6fc4 */
    }
    uint64_t t_6fd0 = sub_100dec45c(v19_6f3c, 0x3e99999a, a2, a3, a4, a5);  /* 0x100df6fd0 */
    /* 0x100df6fd8: movi d0, #0000000000000000 */
    /* 0x100df6fdc: fcsel s8, s0, s8, ne */
    /* 0x100df6fe0: fmov s0, s8 */
    return t_6fd0;  /* 0x100df6ff8 */
}

// ---- 0x100df6ffc..0x100df78d4 (566 insns) ----
uint64_t sub_100df6ffc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_7818;
    uint64_t t_782c;
    uint64_t v10_7764;
L_100df6ffc:;
    *(uint64_t *)(frame + 0xe8) = 0x101df9138;  /* 0x100df7020 */
    *(uint64_t *)(frame + 0xe4) = ((*(uint32_t *)(0x102081a00)) == 0x0 ? 1 : 0);  /* 0x100df7038 */
    *(uint64_t *)(frame + 0xd4) = 0x16fc;  /* 0x100df7050 */
    *(uint64_t *)(frame + 0xc8) = 0x101df9148;  /* 0x100df7054 */
    *(uint64_t *)(frame + 0xd8) = 0x101dd9c30;  /* 0x100df7068 */
    *(uint64_t *)(frame + 0xb8) = 0x101df9158;  /* 0x100df706c */
    *(uint64_t *)(frame + 0xa4) = 0x16ff;  /* 0x100df7074 */
    *(uint64_t *)(frame + 0xa8) = 0x101dd9c30;  /* 0x100df7080 */
    *(uint64_t *)(frame + 0x98) = 0x101df9168;  /* 0x100df7084 */
    *(uint64_t *)(frame + 0x84) = 0x1701;  /* 0x100df708c */
    *(uint64_t *)(frame + 0x88) = 0x101dd9c30;  /* 0x100df7098 */
    *(uint64_t *)(frame + 0x78) = 0x101df9178;  /* 0x100df709c */
    *(uint64_t *)(frame + 0x64) = 0x1703;  /* 0x100df70a4 */
    *(uint64_t *)(frame + 0x68) = 0x101dd9c30;  /* 0x100df70b0 */
    *(uint64_t *)(frame + 0x58) = 0x101df9188;  /* 0x100df70b4 */
    *(uint64_t *)(frame + 0x48) = 0x101df9198;  /* 0x100df70c0 */
    *(uint64_t *)(frame + 0x38) = 0x101dd9c30;  /* 0x100df70c4 */
    *(uint64_t *)(frame + 0x34) = 0x1706;  /* 0x100df70cc */
    *(uint64_t *)(frame + 0x28) = 0x101dd9c30;  /* 0x100df70d0 */
    *(uint64_t *)(frame + 0x24) = 0x1707;  /* 0x100df70dc */
    if (((*(uint32_t *)(0x102081a00)) == 0x0 ) goto L_100df711c;  /* 0x100df70e4 */
    goto L_100df70e8;  /* 0x100df70e4 */
    *(uint64_t *)(0x102081a00) = 0x1;  /* 0x100df70ec */
    *(uint64_t *)(frame + 0xc4) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0 ? 1 : 0);  /* 0x100df7108 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0 ) goto L_100df78c0;  /* 0x100df7118 */
    goto L_100df7758;  /* 0x100df7118 */
    *(uint8_t *)(0x101dc2ea0) = 0x5b;  /* 0x100df7138 */
    *(uint8_t *)(0x101dc2ea0 + 0x1) = 0x6e;  /* 0x100df7148 */
    *(uint8_t *)(0x101dc2ea0 + 0x2) = 0xae;  /* 0x100df7160 */
    *(uint8_t *)(0x101dc2ea0 + 0x3) = (0x4b | ~ 0xc2) & 0xf6;  /* 0x100df717c */
    *(uint8_t *)(0x101dc2ea0 + 0x4) = (0xdc & ~ 0x81) | 0x1;  /* 0x100df7198 */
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
    *(uint8_t *)(0x101dc2ea0 + 0x15) = (0x47 & ~ 0x2e) | 0x28 ^ 0x49;  /* 0x100df72e0 */
    *(uint8_t *)(0x101dc2ea0 + 0x16) = 0x41;  /* 0x100df72ec */
    *(uint8_t *)(0x101dc2ea0 + 0x17) = 0x70;  /* 0x100df72fc */
    *(uint8_t *)(0x101dc2ea0 + 0x18) = 0xf1;  /* 0x100df7314 */
    *(uint8_t *)(0x101dc2ea0 + 0x19) = 0x6c;  /* 0x100df7324 */
    *(uint8_t *)(0x101dc2ea0 + 0x1a) = 0x79;  /* 0x100df7334 */
    *(uint8_t *)(0x101dc2ea0 + 0x1b) = 0x52;  /* 0x100df7344 */
    *(uint8_t *)(0x101dc2ea0 + 0x1c) = 0x9a & (0x75 | ~ 0x10);  /* 0x100df7360 */
    *(uint8_t *)(0x101dc2ea0 + 0x1d) = 0x73;  /* 0x100df7370 */
    *(uint8_t *)(0x101dc2ea0 + 0x1e) = 0x75;  /* 0x100df7380 */
    *(uint8_t *)(0x101dc2ea0 + 0x1f) = (0x2b | ~ 0xb8) & 0xfc;  /* 0x100df7398 */
    *(uint8_t *)(0x101dc2ea0 + 0x20) = 0x74;  /* 0x100df73a8 */
    *(uint8_t *)(0x101dc2ea0 + 0x21) = 0x3a;  /* 0x100df73b8 */
    *(uint8_t *)(0x101dc2ea0 + 0x22) = 0x27;  /* 0x100df73d0 */
    *(uint8_t *)(0x101dc2ea0 + 0x23) = 0x4e;  /* 0x100df73e0 */
    *(uint8_t *)(0x101dc2ea0 + 0x24) = 0x77;  /* 0x100df73f8 */
    *(uint8_t *)(0x101dc2ea0 + 0x25) = 0xb5;  /* 0x100df7410 */
    *(uint8_t *)(0x101dc2ea0 + 0x26) = 0x49;  /* 0x100df7420 */
    *(uint8_t *)(0x101dc2ea0 + 0x27) = 0xbb & (0x54 | ~ 0x10);  /* 0x100df7440 */
    *(uint8_t *)(0x101dc2ea0 + 0x28) = 0x20;  /* 0x100df7450 */
    *(uint8_t *)(0x101dc2ea0 + 0x29) = (0x15 & ~ 0x25) | 0x20;  /* 0x100df746c */
    *(uint8_t *)(0x101dc2ea0 + 0x2a) = 0x78;  /* 0x100df7480 */
    *(uint8_t *)(0x101dc2ea0 + 0x2b) = 0xdb & (0xec | ~ 0xc9);  /* 0x100df74a0 */
    *(uint8_t *)(0x101dc2ea0 + 0x2c) = 0x42 | (0x9d & ~ 0x52);  /* 0x100df74c0 */
    *(uint8_t *)(0x101dc2ea0 + 0x2d) = 0x38;  /* 0x100df74d0 */
    *(uint8_t *)(0x101dc2ea0 + 0x2e) = (0xa7 & ~ 0xff) | 0x58;  /* 0x100df74e4 */
    *(uint8_t *)(0x101dc2ea0 + 0x2f) = 0x20;  /* 0x100df74f4 */
    *(uint8_t *)(0x101dc2ea0 + 0x30) = 0xffffff69;  /* 0x100df7500 */
    *(uint8_t *)(0x101dc2ea0 + 0x31) = (0xa2 | ~ 0x33) & 0x7f;  /* 0x100df751c */
    *(uint8_t *)(0x101dc2ea0 + 0x32) = 0x23;  /* 0x100df7530 */
    *(uint8_t *)(0x101dc2ea0 + 0x33) = (0x4a | ~ 0xf9) & 0xfd;  /* 0x100df754c */
    *(uint8_t *)(0x101dc2ea0 + 0x34) = 0x61;  /* 0x100df7558 */
    *(uint8_t *)(0x101dc2ea0 + 0x35) = 0xfe & (0x5 | ~ 0x7c);  /* 0x100df7578 */
    *(uint8_t *)(0x101dc2ea0 + 0x36) = 0x65;  /* 0x100df7588 */
    *(uint8_t *)(0x101dc2ea0 + 0x37) = (0xb6 | ~ 0x3b) & 0x7b;  /* 0x100df75a0 */
    *(uint8_t *)(0x101dc2ea0 + 0x38) = 0x20;  /* 0x100df75b0 */
    *(uint8_t *)(0x101dc2ea0 + 0x39) = (0x50 & ~ 0xab) | 0xab ^ 0xde;  /* 0x100df75d4 */
    *(uint8_t *)(0x101dc2ea0 + 0x3a) = 0x64;  /* 0x100df75e0 */
    *(uint8_t *)(0x101dc2ea0 + 0x3b) = 0x88888820;  /* 0x100df75ec */
    *(uint8_t *)(0x101dc2ea0 + 0x3c) = 0xd8;  /* 0x100df7604 */
    *(uint8_t *)(0x101dc2ea0 + 0x3d) = (0x67 & ~ 0xbd) | 0x98 ^ 0xb3;  /* 0x100df7628 */
    *(uint8_t *)(0x101dc2ea0 + 0x3e) = (0xba & ~ 0x39) | 0x1 ^ 0xed;  /* 0x100df764c */
    *(uint8_t *)(0x101dc2ea0 + 0x3f) = 0x77;  /* 0x100df7660 */
    *(uint8_t *)(0x101dc2ea0 + 0x40) = (0x16 | ~ 0x86) & 0xef;  /* 0x100df7678 */
    *(uint8_t *)(0x101dc2ea0 + 0x41) = 0x77;  /* 0x100df7688 */
    *(uint8_t *)(0x101dc2ea0 + 0x42) = (0x97 & ~ 0xb7) | 0x20;  /* 0x100df76a0 */
    *(uint8_t *)(0x101dc2ea0 + 0x43) = 0x22;  /* 0x100df76b0 */
    *(uint8_t *)(0x101dc2ea0 + 0x44) = 0x7f;  /* 0x100df76c4 */
    *(uint8_t *)(0x101dc2ea0 + 0x45) = 0x7b;  /* 0x100df76d8 */
    *(uint8_t *)(0x101dc2ea0 + 0x46) = 0xff;  /* 0x100df76f0 */
    *(uint8_t *)(0x101dc2ea0 + 0x47) = 0xd4 | (0x2b & ~ 0xde);  /* 0x100df7708 */
    *(uint8_t *)(0x101dc2ea0 + 0x48) = 0x29;  /* 0x100df7720 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) = 0x1;  /* 0x100df7728 */
    *(uint64_t *)(frame + 0xc4) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0 ? 1 : 0);  /* 0x100df7744 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0 ) goto L_100df78c0;  /* 0x100df7754 */
    goto L_100df7758;  /* 0x100df7754 */
    uint64_t v10_7764 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x1)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x65)) ? 1 : 0);  /* 0x100df7764 */
    *(uint64_t *)(frame + 0xb4) = v10_7764;  /* 0x100df7768 */
    goto *(dispatch_101df9158[v10_7764]);  /* table 101df9158, 64 entries; first: 0x100df777c, 0x100df77dc, 0x100df7800, 0x100df77d8, 0x100df7858, 0x100df7874 ... */  /* 0x100df7778 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x1bd) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0xd);  /* 0x100df7784 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x1c1) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x65);  /* 0x100df778c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x1c5) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x69);  /* 0x100df7798 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x1c9) = 0;  /* 0x100df77a0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x1cd) = 0;  /* 0x100df77a4 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x1ce) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x7d)) ubfx 0x15;  /* 0x100df77b0 */
    *(uint64_t *)(frame + 0x94) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x841)) == 0x10 ? 1 : 0);  /* 0x100df77c4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x841)) == 0x10 ) goto L_100df77d8;  /* 0x100df77d4 */
    goto L_100df7800;  /* 0x100df77d4 */
    goto L_100df7820;  /* 0x100df77d8 */
L_100df77dc:;
    *(uint64_t *)(frame + 0x94) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x841)) == 0x10 ? 1 : 0);  /* 0x100df77ec */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x841)) == 0x10 ) goto L_100df77d8;  /* 0x100df77fc */
    goto L_100df7800;  /* 0x100df77fc */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x11);  /* 0x100df7808 */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x8);  /* 0x100df7808 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x65);  /* 0x100df780c */
    uint64_t t_7818 = sub_100d7ccb8(0x101dc2ea0, 0x45, 0x5, 0xb5, 0xa2, 0x9d);  /* 0x100df7818 */
L_100df7820:;
    uint64_t t_782c = sub_100df6970(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x65), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x11), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x69), (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x6d, 0xa2, 0x9d);  /* 0x100df782c */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3) = 0x1;  /* 0x100df7834 */
    *(uint64_t *)(frame + 0x74) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x8d)) == 0x1 ? 1 : 0);  /* 0x100df7844 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x8d)) == 0x1 ) goto L_100df7874;  /* 0x100df7854 */
    goto L_100df7858;  /* 0x100df7854 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x4d) = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x8d);  /* 0x100df7858 */
    *(uint64_t *)(frame + 0x54) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x58);  /* 0x100df7860 */
    goto *(dispatch_101df9188[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x58)]);  /* table 101df9188, 64 entries; first: 0x100df78c0, 0x100df788c, 0x100df78b4, 0x100df78ac, 0x100df88b8, 0x100df7c14 ... */  /* 0x100df7870 */
    *(uint64_t *)(frame + 0x54) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x58);  /* 0x100df7878 */
    goto *(dispatch_101df9188[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb3 + 0x58)]);  /* table 101df9188, 64 entries; first: 0x100df78c0, 0x100df788c, 0x100df78b4, 0x100df78ac, 0x100df88b8, 0x100df7c14 ... */  /* 0x100df7888 */
    *(uint64_t *)(frame + 0x44) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56);  /* 0x100df7898 */
    goto *(dispatch_101df9198[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56)]);  /* table 101df9198, 64 entries; first: 0x100df78b4, 0x100df78ac, 0x100df88b8, 0x100df7c14, 0x100df8908, 0x100df89a0 ... */  /* 0x100df78a8 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xfb0) = 0x1;  /* 0x100df78b0 */
    *(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xfb1) = 0x101;  /* 0x100df78bc */
    return t_782c;  /* 0x100df78d0 */
}

// ---- 0x100df78d4..0x100df92f0 (1671 insns) ----
uint64_t sub_100df78d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x410];
    uint64_t t_8be0;
    uint64_t t_8c40;
    uint64_t t_8d64;
    uint64_t t_8de8;
    uint64_t t_8e74;
    uint64_t t_9160;
    uint64_t t_91ec;
    uint64_t v0_9050;
    uint64_t v0_908c;
    uint64_t v0_9214;
    uint64_t v0_9270;
    uint64_t v0_92b4;
    uint64_t v10_8944;
    uint64_t v10_89b4;
    uint64_t v10_8a1c;
    uint64_t v10_8abc;
    uint64_t v10_8adc;
    uint64_t v10_8b18;
    uint64_t v10_8b98;
    uint64_t v10_8c0c;
    uint64_t v10_8c6c;
    uint64_t v10_8ca4;
    uint64_t v10_8ce4;
    uint64_t v10_8cfc;
    uint64_t v10_8d30;
    uint64_t v10_8d40;
    uint64_t v10_8d84;
    uint64_t v10_8fa8;
    uint64_t v10_8fc0;
    uint64_t v10_9104;
    uint64_t v10_9180;
    uint64_t v10_9290;
    uint64_t v10_929c;
    uint64_t v10_92a4;
    uint64_t v10_92c8;
    uint64_t v17_8f28;
    uint64_t v17_8f48;
    uint64_t v17_8f64;
    uint64_t v17_8f88;
    uint64_t v17_8fb8;
    uint64_t v17_8fe0;
    uint64_t v17_9000;
    uint64_t v17_9034;
    uint64_t v17_907c;
    uint64_t v17_90a4;
    uint64_t v17_90d4;
    uint64_t v17_9190;
    uint64_t v17_91b8;
    uint64_t v17_91d4;
    uint64_t v17_9208;
    uint64_t v17_92ac;
    uint64_t v17_92d0;
    uint64_t v3_8e70;
    uint64_t v8_8da8;
    uint64_t v8_8e1c;
    uint64_t v8_8e28;
    uint64_t v8_8e38;
    uint64_t v8_8e60;
    uint64_t v8_8f04;
    uint64_t v8_8f6c;
    uint64_t v8_8fd0;
    uint64_t v8_8fec;
    uint64_t v8_9010;
    uint64_t v8_9024;
    uint64_t v8_9054;
    uint64_t v8_9064;
    uint64_t v8_906c;
    uint64_t v8_90ac;
    uint64_t v8_90bc;
    uint64_t v8_90c4;
    uint64_t v8_91a0;
    uint64_t v8_91a8;
    uint64_t v8_91c0;
    uint64_t v8_91dc;
    uint64_t v8_91e4;
    uint64_t v8_91f8;
    uint64_t v9_897c;
    uint64_t v9_89e0;
    uint64_t v9_8c4c;
    uint64_t v9_8cc8;
    uint64_t v9_8d14;
    uint64_t v9_8d78;
    uint64_t v9_8dc4;
    uint64_t v9_8e50;
    uint64_t v9_8e80;
    uint64_t v9_8ea4;
    uint64_t v9_8ec4;
    uint64_t v9_8f18;
    uint64_t v9_8f38;
    uint64_t v9_8f54;
    uint64_t v9_8f78;
    uint64_t v9_8f94;
    uint64_t v9_8f98;
    uint64_t v9_9008;
    uint64_t v9_9014;
    uint64_t v9_9048;
    uint64_t v9_9084;
    uint64_t v9_9094;
    uint64_t v9_9278;
    uint64_t v9_92dc;
L_100df78d4:;
    *(uint64_t *)(frame + 0x3f0) = 0x101df91a8;  /* 0x100df7910 */
    *(uint64_t *)(frame + 0x3ec) = ((*(uint32_t *)(0x102081a04)) == 0x0 ? 1 : 0);  /* 0x100df7920 */
    *(uint64_t *)(frame + 0x3e0) = 0x101dd9c30;  /* 0x100df7934 */
    *(uint64_t *)(frame + 0x3dc) = 0x1709;  /* 0x100df793c */
    *(uint64_t *)(frame + 0x3d0) = 0x101df91b8;  /* 0x100df7948 */
    *(uint64_t *)(frame + 0x3c0) = 0x101dd9c30;  /* 0x100df794c */
    *(uint64_t *)(frame + 0x3bc) = 0x1710;  /* 0x100df7954 */
    *(uint64_t *)(frame + 0x3b0) = 0x101df91c8;  /* 0x100df7960 */
    *(uint64_t *)(frame + 0x3a0) = 0x101df91d8;  /* 0x100df796c */
    *(uint64_t *)(frame + 0x390) = 0x101df91e8;  /* 0x100df7978 */
    *(uint64_t *)(frame + 0x380) = 0x101df91f8;  /* 0x100df7984 */
    *(uint64_t *)(frame + 0x370) = 0x101dd9c30;  /* 0x100df7988 */
    *(uint64_t *)(frame + 0x36c) = 0x1713;  /* 0x100df7990 */
    *(uint64_t *)(frame + 0x360) = 0x101dd9c30;  /* 0x100df7994 */
    *(uint64_t *)(frame + 0x35c) = 0x171a;  /* 0x100df799c */
    *(uint64_t *)(frame + 0x350) = 0x101df9208;  /* 0x100df79a8 */
    *(uint64_t *)(frame + 0x340) = 0x101df9218;  /* 0x100df79b4 */
    *(uint64_t *)(frame + 0x330) = 0x101dd9c30;  /* 0x100df79b8 */
    *(uint64_t *)(frame + 0x32c) = 0x1714;  /* 0x100df79c0 */
    *(uint64_t *)(frame + 0x320) = 0x101df9228;  /* 0x100df79cc */
    *(uint64_t *)(frame + 0x310) = 0x101df9238;  /* 0x100df79d8 */
    *(uint64_t *)(frame + 0x300) = 0x101dd9c30;  /* 0x100df79dc */
    *(uint64_t *)(frame + 0x2fc) = 0x1717;  /* 0x100df79e4 */
    *(uint64_t *)(frame + 0x2f0) = 0x101dd9c30;  /* 0x100df79e8 */
    *(uint64_t *)(frame + 0x2ec) = 0x1718;  /* 0x100df79f0 */
    *(uint64_t *)(frame + 0x2e0) = 0x101df9248;  /* 0x100df79fc */
    *(uint64_t *)(frame + 0x2d0) = 0x101dd9c30;  /* 0x100df7a00 */
    *(uint64_t *)(frame + 0x2cc) = 0x1746;  /* 0x100df7a08 */
    *(uint64_t *)(frame + 0x2c0) = 0x101df9258;  /* 0x100df7a14 */
    *(uint64_t *)(frame + 0x2b0) = 0x101df9268;  /* 0x100df7a20 */
    *(uint64_t *)(frame + 0x2a0) = 0x101dd9c30;  /* 0x100df7a24 */
    *(uint64_t *)(frame + 0x29c) = 0x171d;  /* 0x100df7a2c */
    *(uint64_t *)(frame + 0x290) = 0x101df9278;  /* 0x100df7a38 */
    *(uint64_t *)(frame + 0x280) = 0x101df9288;  /* 0x100df7a44 */
    *(uint64_t *)(frame + 0x270) = 0x101df9298;  /* 0x100df7a50 */
    *(uint64_t *)(frame + 0x260) = 0x101df92a8;  /* 0x100df7a5c */
    *(uint64_t *)(frame + 0x250) = 0x101df92b8;  /* 0x100df7a68 */
    *(uint64_t *)(frame + 0x240) = 0x101df92c8;  /* 0x100df7a74 */
    *(uint64_t *)(frame + 0x230) = 0x101dd9c30;  /* 0x100df7a78 */
    *(uint64_t *)(frame + 0x22c) = 0x1724;  /* 0x100df7a80 */
    *(uint64_t *)(frame + 0x220) = 0x101df92d8;  /* 0x100df7a8c */
    *(uint64_t *)(frame + 0x210) = 0x101df92e8;  /* 0x100df7a98 */
    *(uint64_t *)(frame + 0x200) = 0x101df92f8;  /* 0x100df7aa4 */
    *(uint64_t *)(frame + 0x1f0) = 0x101df9308;  /* 0x100df7ab0 */
    *(uint64_t *)(frame + 0x1e0) = 0x101df9318;  /* 0x100df7abc */
    *(uint64_t *)(frame + 0x1d0) = 0x101dd9c30;  /* 0x100df7ac0 */
    *(uint64_t *)(frame + 0x1cc) = 0x172b;  /* 0x100df7ac8 */
    *(uint64_t *)(frame + 0x1c0) = 0x101dd9c30;  /* 0x100df7acc */
    *(uint64_t *)(frame + 0x1bc) = 0x172c;  /* 0x100df7ad4 */
    *(uint64_t *)(frame + 0x1b0) = 0x101dd9c30;  /* 0x100df7ad8 */
    *(uint64_t *)(frame + 0x1ac) = 0x172d;  /* 0x100df7ae0 */
    *(uint64_t *)(frame + 0x1a0) = 0x101df9328;  /* 0x100df7aec */
    *(uint64_t *)(frame + 0x190) = 0x101df9338;  /* 0x100df7af8 */
    *(uint64_t *)(frame + 0x180) = 0x101dd9c30;  /* 0x100df7afc */
    *(uint64_t *)(frame + 0x17c) = 0x1730;  /* 0x100df7b04 */
    *(uint64_t *)(frame + 0x170) = 0x101dd9c30;  /* 0x100df7b08 */
    *(uint64_t *)(frame + 0x16c) = 0x1731;  /* 0x100df7b10 */
    *(uint64_t *)(frame + 0x160) = 0x101df9348;  /* 0x100df7b1c */
    *(uint64_t *)(frame + 0x150) = 0x101df9358;  /* 0x100df7b28 */
    *(uint64_t *)(frame + 0x140) = 0x101dd9c30;  /* 0x100df7b2c */
    *(uint64_t *)(frame + 0x13c) = 0x1734;  /* 0x100df7b34 */
    *(uint64_t *)(frame + 0x130) = 0x101df9368;  /* 0x100df7b40 */
    *(uint64_t *)(frame + 0x120) = 0x101dd9c30;  /* 0x100df7b44 */
    *(uint64_t *)(frame + 0x11c) = 0x1736;  /* 0x100df7b4c */
    *(uint64_t *)(frame + 0x110) = 0x101df9378;  /* 0x100df7b58 */
    *(uint64_t *)(frame + 0x100) = 0x101dd9c30;  /* 0x100df7b5c */
    *(uint64_t *)(frame + 0xfc) = 0x1738;  /* 0x100df7b64 */
    *(uint64_t *)(frame + 0xf0) = 0x101df9388;  /* 0x100df7b70 */
    *(uint64_t *)(frame + 0xe0) = 0x101dd9c30;  /* 0x100df7b74 */
    *(uint64_t *)(frame + 0xdc) = 0x173a;  /* 0x100df7b7c */
    *(uint64_t *)(frame + 0xd0) = 0x101df9398;  /* 0x100df7b88 */
    *(uint64_t *)(frame + 0xc0) = 0x101df93a8;  /* 0x100df7b94 */
    *(uint64_t *)(frame + 0xb0) = 0x101df93b8;  /* 0x100df7ba0 */
    *(uint64_t *)(frame + 0xa0) = 0x101dd9c30;  /* 0x100df7ba4 */
    *(uint64_t *)(frame + 0x9c) = 0x173e;  /* 0x100df7bac */
    *(uint64_t *)(frame + 0x90) = 0x101df93c8;  /* 0x100df7bb8 */
    *(uint64_t *)(frame + 0x80) = 0x101df93d8;  /* 0x100df7bc4 */
    *(uint64_t *)(frame + 0x70) = 0x101dd9c30;  /* 0x100df7bc8 */
    *(uint64_t *)(frame + 0x6c) = 0x1741;  /* 0x100df7bd0 */
    *(uint64_t *)(frame + 0x60) = 0x101df93e8;  /* 0x100df7bdc */
    *(uint64_t *)(frame + 0x50) = 0x101df93f8;  /* 0x100df7be8 */
    *(uint64_t *)(frame + 0x40) = 0x101dd9c30;  /* 0x100df7bec */
    *(uint64_t *)(frame + 0x3c) = 0x1744;  /* 0x100df7bf4 */
    *(uint64_t *)(frame + 0x30) = 0x101dd9c30;  /* 0x100df7bf8 */
    *(uint64_t *)(frame + 0x2c) = 0x1745;  /* 0x100df7c00 */
    *(uint64_t *)(frame + 0x20) = 0x101dd9c30;  /* 0x100df7c04 */
    *(uint64_t *)(frame + 0x1c) = 0x1746;  /* 0x100df7c08 */
    if (((*(uint32_t *)(0x102081a04)) == 0x0 ) goto L_100df7c14;  /* 0x100df7c10 */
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
    *(uint8_t *)(0x101dc3020 + 0xc) = (0xa8 & ~ 0xcd) | 0x45;  /* 0x100df7cf8 */
    *(uint8_t *)(0x101dc3020 + 0xd) = 0x53;  /* 0x100df7d10 */
    *(uint8_t *)(0x101dc3020 + 0xe) = 0x9a;  /* 0x100df7d1c */
    *(uint8_t *)(0x101dc3020 + 0xf) = 0x71;  /* 0x100df7d2c */
    *(uint8_t *)(0x101dc3020 + 0x10) = 0x7d;  /* 0x100df7d44 */
    *(uint8_t *)(0x101dc3020 + 0x11) = 0x6f;  /* 0x100df7d5c */
    *(uint8_t *)(0x101dc3020 + 0x12) = 0x73;  /* 0x100df7d6c */
    *(uint8_t *)(0x101dc3020 + 0x13) = 0xffffff74;  /* 0x100df7d78 */
    *(uint8_t *)(0x101dc3020 + 0x14) = (0x4c & ~ 0x76) | 0x32;  /* 0x100df7d94 */
    *(uint8_t *)(0x101dc3020 + 0x15) = 0x20;  /* 0x100df7da0 */
    *(uint8_t *)(0x101dc3020 + 0x16) = 0x72;  /* 0x100df7dac */
    /* 0x100df7db8: bfxil w12, w11, #0, #6 */
    *(uint8_t *)(0x101dc3020 + 0x17) = 0xa5;  /* 0x100df7dbc */
    *(uint8_t *)(0x101dc3020 + 0x18) = 0x88 | (0x17 & ~ 0x9b);  /* 0x100df7ddc */
    *(uint8_t *)(0x101dc3020 + 0x19) = (0xe9 & ~ 0x9c) | 0x14;  /* 0x100df7df4 */
    *(uint8_t *)(0x101dc3020 + 0x1a) = 0x6c;  /* 0x100df7e04 */
    *(uint8_t *)(0x101dc3020 + 0x1b) = (0x46 & ~ 0xbe) | 0xb8 ^ 0x8c;  /* 0x100df7e28 */
    *(uint8_t *)(0x101dc3020 + 0x1c) = (0x2e & ~ 0xe) | 0x0;  /* 0x100df7e44 */
    *(uint8_t *)(0x101dc3020 + 0x1d) = 0x3e;  /* 0x100df7e60 */
    *(uint8_t *)(0x101dc3020 + 0x1e) = 0x61;  /* 0x100df7e70 */
    *(uint8_t *)(0x101dc3020 + 0x1f) = 0x76;  /* 0x100df7e80 */
    *(uint8_t *)(0x101dc3020 + 0x20) = 0x49;  /* 0x100df7e8c */
    *(uint8_t *)(0x101dc3020 + 0x21) = 0x44;  /* 0x100df7ea0 */
    *(uint8_t *)(0x101dc3020 + 0x22) = 0x20;  /* 0x100df7eb0 */
    *(uint8_t *)(0x101dc3020 + 0x23) = 0x38;  /* 0x100df7ec8 */
    *(uint8_t *)(0x101dc3020 + 0x24) = (0x86 & ~ 0x30) | 0x30 ^ 0xce;  /* 0x100df7eec */
    *(uint8_t *)(0x101dc3020 + 0x25) = 0x9e;  /* 0x100df7f04 */
    *(uint8_t *)(0x101dc3020 + 0x26) = (0xad & ~ 0x8a) | 0x2 ^ 0x17;  /* 0x100df7f24 */
    *(uint8_t *)(0x101dc3020 + 0x27) = 0x87 | (0x78 & ~ 0xbf);  /* 0x100df7f40 */
    *(uint8_t *)(0x101dc3020 + 0x28) = 0x7a;  /* 0x100df7f58 */
    *(uint8_t *)(0x101dc3020 + 0x29) = (0x85 & ~ 0xfd) | 0x78 ^ 0x58;  /* 0x100df7f7c */
    *(uint8_t *)(0x101dc3020 + 0x2a) = 0x6b;  /* 0x100df7f94 */
    *(uint8_t *)(0x101dc3020 + 0x2b) = (0x9 & ~ 0x67) | 0x66;  /* 0x100df7fac */
    *(uint8_t *)(0x101dc3020 + 0x2c) = 0x20;  /* 0x100df7fbc */
    *(uint8_t *)(0x101dc3020 + 0x2d) = (0x8d & ~ 0xb1) | 0x30 ^ 0x70;  /* 0x100df7fdc */
    *(uint8_t *)(0x101dc3020 + 0x2e) = 0x61;  /* 0x100df7fec */
    *(uint8_t *)(0x101dc3020 + 0x2f) = 0x79;  /* 0x100df7ffc */
    *(uint8_t *)(0x101dc3020 + 0x30) = 0x6d;  /* 0x100df8010 */
    /* 0x100df801c: bfxil w13, w8, #0, #1 */
    *(uint8_t *)(0x101dc3020 + 0x31) = 0x8c;  /* 0x100df8020 */
    *(uint8_t *)(0x101dc3020 + 0x32) = (0xcb & ~ 0xa7) | 0x24 ^ 0x4c;  /* 0x100df8040 */
    *(uint8_t *)(0x101dc3020 + 0x33) = 0x25;  /* 0x100df8050 */
    *(uint8_t *)(0x101dc3020 + 0x34) = 0x1 | (0xba & ~ 0x21);  /* 0x100df8070 */
    *(uint8_t *)(0x101dc3020 + 0x35) = 0x20;  /* 0x100df8080 */
    *(uint8_t *)(0x101dc3020 + 0x36) = (0xec & ~ 0xbb) | 0x13;  /* 0x100df8098 */
    *(uint8_t *)(0x101dc3020 + 0x37) = 0x69;  /* 0x100df80a8 */
    *(uint8_t *)(0x101dc3020 + 0x38) = 0x6e;  /* 0x100df80b8 */
    *(uint8_t *)(0x101dc3020 + 0x39) = 0x88 | (0x53 & ~ 0xc8);  /* 0x100df80d8 */
    *(uint8_t *)(0x101dc3020 + 0x3a) = (0x56 & ~ 0x39) | 0x29;  /* 0x100df80f4 */
    *(uint8_t *)(0x101dc3020 + 0x3b) = 0x7f;  /* 0x100df8108 */
    *(uint8_t *)(0x101dc3020 + 0x3c) = (0x6d & ~ 0x86) | 0x82 ^ 0xcb;  /* 0x100df8128 */
    *(uint8_t *)(0x101dc3020 + 0x3d) = 0xffffffffffffffff;  /* 0x100df813c */
    *(uint8_t *)(0x101dc3020 + 0x3e) = (0x48 & ~ 0x6d) | 0x25;  /* 0x100df8154 */
    *(uint8_t *)(0x101dc3020 + 0x3f) = 0x73;  /* 0x100df8168 */
    *(uint8_t *)(0x101dc3020 + 0x40) = 0x33;  /* 0x100df8180 */
    *(uint8_t *)(0x101dc3020 + 0x41) = 0x3f;  /* 0x100df8198 */
    *(uint8_t *)(0x101dc3020 + 0x42) = 0x0;  /* 0x100df81ac */
    *(uint8_t *)(0x101dc2fa0) = (0x27 | ~ 0x83) & 0xdb;  /* 0x100df81cc */
    *(uint8_t *)(0x101dc2fa0 + 0x1) = (0x36 & ~ 0x50) | 0x40;  /* 0x100df81e0 */
    *(uint8_t *)(0x101dc2fa0 + 0x2) = 0x6f;  /* 0x100df81ec */
    *(uint8_t *)(0x101dc2fa0 + 0x3) = 0x3;  /* 0x100df8204 */
    *(uint8_t *)(0x101dc2fa0 + 0x4) = 0x75;  /* 0x100df8214 */
    *(uint8_t *)(0x101dc2fa0 + 0x5) = (0x7a & ~ 0x63) | 0x1 ^ 0x6a;  /* 0x100df822c */
    *(uint8_t *)(0x101dc2fa0 + 0x6) = 0xe7 & (0xb8 | ~ 0xe5);  /* 0x100df824c */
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
    *(uint8_t *)(0x101dc2fa0 + 0x11) = (0x12 & ~ 0x63) | 0x61;  /* 0x100df8304 */
    *(uint8_t *)(0x101dc2fa0 + 0x12) = 0xffffff75;  /* 0x100df8310 */
    *(uint8_t *)(0x101dc2fa0 + 0x13) = (0xc5 & ~ 0x77) | 0x32 ^ 0xd7;  /* 0x100df8334 */
    *(uint8_t *)(0x101dc2fa0 + 0x14) = 0x73;  /* 0x100df8344 */
    *(uint8_t *)(0x101dc2fa0 + 0x15) = (0x10 & ~ 0x30) | 0x20 ^ 0x54;  /* 0x100df8364 */
    *(uint8_t *)(0x101dc2fa0 + 0x16) = (0xa1 & ~ 0x2f) | 0xe ^ 0xb4;  /* 0x100df8384 */
    *(uint8_t *)(0x101dc2fa0 + 0x17) = 0x2f;  /* 0x100df839c */
    *(uint8_t *)(0x101dc2fa0 + 0x18) = (0x3b | ~ 0x97) & 0xd7;  /* 0x100df83b8 */
    *(uint8_t *)(0x101dc2fa0 + 0x19) = 0x75;  /* 0x100df83cc */
    *(uint8_t *)(0x101dc2fa0 + 0x1a) = 0x74;  /* 0x100df83dc */
    *(uint8_t *)(0x101dc2fa0 + 0x1b) = 0x4e;  /* 0x100df83ec */
    *(uint8_t *)(0x101dc2fa0 + 0x1c) = 0x61;  /* 0x100df83f8 */
    *(uint8_t *)(0x101dc2fa0 + 0x1d) = (0x6d & ~ 0x1b) | 0x12;  /* 0x100df840c */
    *(uint8_t *)(0x101dc2fa0 + 0x1e) = 0xffffffffffffffdf;  /* 0x100df8420 */
    *(uint8_t *)(0x101dc2fa0 + 0x1f) = 0x69;  /* 0x100df842c */
    *(uint8_t *)(0x101dc2fa0 + 0x20) = 0xf5 & (0x1a | ~ 0x74);  /* 0x100df844c */
    *(uint8_t *)(0x101dc2fa0 + 0x21) = 0x64;  /* 0x100df845c */
    *(uint8_t *)(0x101dc2fa0 + 0x22) = (0x9 & ~ 0x52) | 0x52 ^ 0x34;  /* 0x100df8474 */
    *(uint8_t *)(0x101dc2fa0 + 0x23) = 0x77;  /* 0x100df8480 */
    *(uint8_t *)(0x101dc2fa0 + 0x24) = 0xffffffdb;  /* 0x100df849c */
    *(uint8_t *)(0x101dc2fa0 + 0x25) = (0x14 | ~ 0xc9) & 0xeb;  /* 0x100df84b8 */
    *(uint8_t *)(0x101dc2fa0 + 0x26) = 0x25;  /* 0x100df84c8 */
    *(uint8_t *)(0x101dc2fa0 + 0x27) = 0x88888873;  /* 0x100df84d4 */
    *(uint8_t *)(0x101dc2fa0 + 0x28) = 0x22;  /* 0x100df84e0 */
    *(uint8_t *)(0x101dc2fa0 + 0x29) = (0x36 | ~ 0xe0) & 0xe9;  /* 0x100df84f4 */
    *(uint8_t *)(0x101dc2fa0 + 0x2a) = (0x90 & ~ 0x25) | 0x25 ^ 0xffffffbf;  /* 0x100df8514 */
    *(uint8_t *)(0x101dc2fa0 + 0x2b) = 0x88888800;  /* 0x100df8520 */
    *(uint8_t *)(0x101dc2f30) = 0x5b;  /* 0x100df8540 */
    *(uint8_t *)(0x101dc2f30 + 0x1) = (0x46 | ~ 0xd7) & 0xff;  /* 0x100df855c */
    *(uint8_t *)(0x101dc2f30 + 0x2) = 0xfffffffffffffffd;  /* 0x100df8570 */
    *(uint8_t *)(0x101dc2f30 + 0x3) = 0x7e;  /* 0x100df8584 */
    *(uint8_t *)(0x101dc2f30 + 0x4) = 0xae & (0x51 | ~ 0xc);  /* 0x100df85a0 */
    *(uint8_t *)(0x101dc2f30 + 0x5) = 0x99999920;  /* 0x100df85ac */
    *(uint8_t *)(0x101dc2f30 + 0x6) = 0x4e;  /* 0x100df85b8 */
    *(uint8_t *)(0x101dc2f30 + 0x7) = (0xe2 | ~ 0x7c) & 0x7d;  /* 0x100df85d4 */
    *(uint8_t *)(0x101dc2f30 + 0x8) = 0x77;  /* 0x100df85e8 */
    *(uint8_t *)(0x101dc2f30 + 0x9) = 0x4d;  /* 0x100df85f4 */
    *(uint8_t *)(0x101dc2f30 + 0xa) = 0x6f;  /* 0x100df8604 */
    *(uint8_t *)(0x101dc2f30 + 0xb) = 0x76;  /* 0x100df8610 */
    *(uint8_t *)(0x101dc2f30 + 0xc) = 0x65;  /* 0x100df861c */
    *(uint8_t *)(0x101dc2f30 + 0xd) = 0x53;  /* 0x100df8628 */
    *(uint8_t *)(0x101dc2f30 + 0xe) = 0x75;  /* 0x100df8634 */
    *(uint8_t *)(0x101dc2f30 + 0xf) = 0x62;  /* 0x100df8640 */
    *(uint8_t *)(0x101dc2f30 + 0x10) = (0xa0 & ~ 0xcd) | 0x4d;  /* 0x100df865c */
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
    *(uint8_t *)(0x101dc2f30 + 0x1d) = (0x4e & ~ 0x3a) | 0x30;  /* 0x100df8734 */
    *(uint8_t *)(0x101dc2f30 + 0x1e) = (0x5 | ~ 0xda) & 0xfa;  /* 0x100df8750 */
    *(uint8_t *)(0x101dc2f30 + 0x1f) = (0xd7 & ~ 0xbb) | 0x28;  /* 0x100df8764 */
    *(uint8_t *)(0x101dc2f30 + 0x20) = 0x65;  /* 0x100df8774 */
    *(uint8_t *)(0x101dc2f30 + 0x21) = 0xe7;  /* 0x100df878c */
    /* 0x100df8798: bfxil w9, w11, #0, #4 */
    *(uint8_t *)(0x101dc2f30 + 0x22) = 0x2f;  /* 0x100df879c */
    *(uint8_t *)(0x101dc2f30 + 0x23) = 0x99999974;  /* 0x100df87a8 */
    *(uint8_t *)(0x101dc2f30 + 0x24) = 0x6f;  /* 0x100df87b8 */
    *(uint8_t *)(0x101dc2f30 + 0x25) = 0x38;  /* 0x100df87cc */
    *(uint8_t *)(0x101dc2f30 + 0x26) = (0x71 & ~ 0x10) | 0x0;  /* 0x100df87f0 */
    /* 0x100df87fc: bfxil w9, w11, #0, #1 */
    *(uint8_t *)(0x101dc2f30 + 0x27) = 0x21;  /* 0x100df8800 */
    *(uint8_t *)(0x101dc2f30 + 0x28) = 0x72;  /* 0x100df8810 */
    *(uint8_t *)(0x101dc2f30 + 0x29) = 0x77;  /* 0x100df8824 */
    *(uint8_t *)(0x101dc2f30 + 0x2a) = 0x77;  /* 0x100df883c */
    *(uint8_t *)(0x101dc2f30 + 0x2b) = 0x96;  /* 0x100df8854 */
    *(uint8_t *)(0x101dc2f30 + 0x2c) = (0xb7 & ~ 0xdb) | 0x48;  /* 0x100df8868 */
    *(uint8_t *)(0x101dc2f30 + 0x2d) = 0x74;  /* 0x100df8878 */
    *(uint8_t *)(0x101dc2f30 + 0x2e) = 0x21;  /* 0x100df8884 */
    *(uint8_t *)(0x101dc2f30 + 0x2f) = 0x35;  /* 0x100df88a0 */
    *(uint8_t *)(0x101dc2f30 + 0x30) = 0x55;  /* 0x100df88b4 */
    *(uint64_t *)(0x102081a04) = 0x1;  /* 0x100df88bc */
    *(uint64_t *)(frame + 0x3cc) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2098)) == 0x0 ? 1 : 0);  /* 0x100df88f4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2098)) == 0x0 ) goto L_100df89a0;  /* 0x100df8904 */
    goto L_100df8908;  /* 0x100df8904 */
    *(uint64_t *)(frame + 0x2bc) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x9c)) | 0xffffffdf == 0x1 ? 1 : 0);  /* 0x100df893c */
    uint64_t v10_8944 = dispatch_table_101df9258[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x9c)) | 0xffffffdf == 0x1 ? 1 : 0)];  /* 0x100df8944 */
    goto *(v10_8944);  /* unresolved indirect jump */  /* 0x100df894c */
    *(uint64_t *)(frame + 0x2ac) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x120)) == 0x0 ? 1 : 0);  /* 0x100df895c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x120)) == 0x0 ) goto L_100df8ac8;  /* 0x100df896c */
    goto L_100df8970;  /* 0x100df896c */
    uint64_t v9_897c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x120)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x4)) ? (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x44 : (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x118);  /* 0x100df897c */
    *(uint64_t *)(frame + 0x28c) = (v9_897c == (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x150 ? 1 : 0);  /* 0x100df898c */
    if ((v9_897c == (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x150 ) goto L_100df8b30;  /* 0x100df899c */
    goto L_100df8ae8;  /* 0x100df899c */
    uint64_t v10_89b4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xbc)) == 0x0 ? 1 : 0) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x9c));  /* 0x100df89b4 */
    *(uint64_t *)(frame + 0x3ac) = v10_89b4;  /* 0x100df89b8 */
    goto *(dispatch_101df91c8[v10_89b4]);  /* table 101df91c8, 64 entries; first: 0x100df89cc, 0x100df8a28, 0x100df8a48, 0x100df8a68, 0x100df9040, 0x100df8a68 ... */  /* 0x100df89c8 */
    uint64_t v9_89e0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xbc)) == 0x0 ? 0 : (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8);  /* 0x100df89e0 */
    *(uint64_t *)(frame + 0x34c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xbc)) == 0x0 ? 1 : 0);  /* 0x100df89f0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xbc)) == 0x0 ) goto L_100df9084;  /* 0x100df8a00 */
    goto L_100df8a04;  /* 0x100df8a00 */
    *(uint64_t *)(frame + 0x2bc) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x9c)) | 0xffffffdf == 0x1 ? 1 : 0);  /* 0x100df8a14 */
    uint64_t v10_8a1c = dispatch_table_101df9258[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x9c)) | 0xffffffdf == 0x1 ? 1 : 0)];  /* 0x100df8a1c */
    goto *(v10_8a1c);  /* unresolved indirect jump */  /* 0x100df8a24 */
    *(uint64_t *)(frame + 0x39c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xdc)) == 0x1 ? 1 : 0);  /* 0x100df8a34 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xdc)) == 0x1 ) goto L_100df8a68;  /* 0x100df8a44 */
    goto L_100df8a48;  /* 0x100df8a44 */
    *(uint64_t *)(frame + 0x38c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xd8)) == 0x0 ? 1 : 0);  /* 0x100df8a54 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xd8)) == 0x0 ) goto L_100df8a68;  /* 0x100df8a64 */
    goto L_100df9040;  /* 0x100df8a64 */
    *(uint64_t *)(frame + 0x37c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x190)) == 0x0 ? 1 : 0);  /* 0x100df8a74 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x190)) == 0x0 ) goto L_100df9040;  /* 0x100df8a84 */
    goto L_100df8a88;  /* 0x100df8a84 */
    *(uint64_t *)(frame + 0x2bc) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x9c)) | 0xffffffdf == 0x1 ? 1 : 0);  /* 0x100df8ab4 */
    uint64_t v10_8abc = dispatch_table_101df9258[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x9c)) | 0xffffffdf == 0x1 ? 1 : 0)];  /* 0x100df8abc */
    goto *(v10_8abc);  /* unresolved indirect jump */  /* 0x100df8ac4 */
    *(uint64_t *)(frame + 0x28c) = ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 == (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x150 ? 1 : 0);  /* 0x100df8ad4 */
    uint64_t v10_8adc = dispatch_table_101df9278[((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 == (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x150 ? 1 : 0)];  /* 0x100df8adc */
    goto *(v10_8adc);  /* unresolved indirect jump */  /* 0x100df8ae4 */
    *(uint64_t *)(frame + 0x27c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x158)) == 0x0 ? 1 : 0);  /* 0x100df8af4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x158)) == 0x0 ) goto L_100df8b30;  /* 0x100df8b04 */
    goto L_100df8b08;  /* 0x100df8b04 */
    uint64_t v10_8b18 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x150)) + 0x3b0)) == (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) ? 1 : 0);  /* 0x100df8b18 */
    *(uint64_t *)(frame + 0x26c) = v10_8b18;  /* 0x100df8b1c */
    goto *(dispatch_101df9298[v10_8b18]);  /* table 101df9298, 64 entries; first: 0x100df8b30, 0x100df90dc, 0x100df9100, 0x100df9140, 0x100df8b30, 0x100df911c ... */  /* 0x100df8b2c */
    *(uint64_t *)(frame + 0x21c) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100df8b3c */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0x0 ) goto L_100df9160;  /* 0x100df8b50 */
    goto L_100df8b54;  /* 0x100df8b50 */
    *(uint64_t *)(frame + 0x20c) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188)) == 0x0 ? 1 : 0);  /* 0x100df8b60 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188)) == 0x0 ) goto L_100df9160;  /* 0x100df8b70 */
    goto L_100df8b74;  /* 0x100df8b70 */
    *(uint64_t *)(frame + 0x1fc) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x14)) == 0x0 ? 1 : 0);  /* 0x100df8b80 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x14)) == 0x0 ) goto L_100df8c24;  /* 0x100df8b90 */
    goto L_100df8b94;  /* 0x100df8b90 */
    uint64_t v10_8b98 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188)) ? 1 : 0);  /* 0x100df8b98 */
    *(uint64_t *)(frame + 0x19c) = v10_8b98;  /* 0x100df8b9c */
    goto *(dispatch_101df9328[v10_8b98]);  /* table 101df9328, 64 entries; first: 0x100df8bb0, 0x100df8d14, 0x100df8bd0, 0x100df8cbc, 0x100df8d3c, 0x100df8d70 ... */  /* 0x100df8bac */
    *(uint64_t *)(frame + 0x18c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x844)) == 0x4 ? 1 : 0);  /* 0x100df8bbc */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x844)) == 0x4 ) goto L_100df8cbc;  /* 0x100df8bcc */
    goto L_100df8bd0;  /* 0x100df8bcc */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + -0x10) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188)) + 0x8);  /* 0x100df8bd4 */
    uint64_t t_8be0 = sub_100d7ccb8(0x101dc2fa0, frame + 0x0, 0x92, 0xf6, 0x51, 0x93);  /* 0x100df8be0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8) = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188);  /* 0x100df8bf0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x50) = -1;  /* 0x100df8bf8 */
    uint64_t v10_8c0c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 - 0xadc)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x8)) ? 1 : 0);  /* 0x100df8c0c */
    *(uint64_t *)(frame + 0x16c) = v10_8c0c;  /* 0x100df8c10 */
    goto *(dispatch_101df9348[v10_8c0c]);  /* table 101df9348, 64 entries; first: 0x100df8d3c, 0x100df8d70, 0x100df8d70, 0x100df8d5c, 0x100df8da0, 0x100df8e00 ... */  /* 0x100df8c20 */
    /* 0x100df8c30: fadd v0.4s, v0.4s, v1.4s */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10);  /* 0x100df8c34 */
    uint64_t t_8c40 = sub_100dd969c(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188), frame + 0x0, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa0), 0xf6, 0x51, 0x93);  /* 0x100df8c40 */
    uint64_t v9_8c4c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x9c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10)) ? 1 : 0);  /* 0x100df8c4c */
    *(uint64_t *)(frame + 0x1fc) = v9_8c4c;  /* 0x100df8c50 */
    goto *(dispatch_101df9308[v9_8c4c]);  /* table 101df9308, 64 entries; first: 0x100df8c64, 0x100df8cf0, 0x100df8c88, 0x100df9164, 0x100df8bb0, 0x100df8d14 ... */  /* 0x100df8c60 */
    uint64_t v10_8c6c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10)) ? 1 : 0);  /* 0x100df8c6c */
    *(uint64_t *)(frame + 0x1ec) = v10_8c6c;  /* 0x100df8c74 */
    goto *(dispatch_101df9318[v10_8c6c]);  /* table 101df9318, 64 entries; first: 0x100df8c88, 0x100df9164, 0x100df8bb0, 0x100df8d14, 0x100df8bd0, 0x100df8cbc ... */  /* 0x100df8c84 */
    /* 0x100df8c88: movi d0, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188)) + 0xac) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10);  /* 0x100df8c8c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188)) + 0xb4) = 0;  /* 0x100df8c90 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188)) + 0xbc) = 0;  /* 0x100df8c94 */
    uint64_t v10_8ca4 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188)) ? 1 : 0);  /* 0x100df8ca4 */
    *(uint64_t *)(frame + 0x1ac) = v10_8ca4;  /* 0x100df8ca8 */
    goto *(dispatch_101df9328[v10_8ca4]);  /* table 101df9328, 64 entries; first: 0x100df8bb0, 0x100df8d14, 0x100df8bd0, 0x100df8cbc, 0x100df8d3c, 0x100df8d70 ... */  /* 0x100df8cb8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8) = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188);  /* 0x100df8cbc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x50) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10);  /* 0x100df8cc4 */
    uint64_t v9_8cc8 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10));  /* 0x100df8cc8 */
    *(uint64_t *)(frame + 0x16c) = ((*(uint32_t *)(v9_8cc8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x8)) ? 1 : 0);  /* 0x100df8cdc */
    uint64_t v10_8ce4 = dispatch_table_101df9348[((*(uint32_t *)(v9_8cc8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x8)) ? 1 : 0)];  /* 0x100df8ce4 */
    goto *(v10_8ce4);  /* unresolved indirect jump */  /* 0x100df8cec */
    uint64_t v10_8cfc = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188)) ? 1 : 0);  /* 0x100df8cfc */
    *(uint64_t *)(frame + 0x1ac) = v10_8cfc;  /* 0x100df8d00 */
    goto *(dispatch_101df9328[v10_8cfc]);  /* table 101df9328, 64 entries; first: 0x100df8bb0, 0x100df8d14, 0x100df8bd0, 0x100df8cbc, 0x100df8d3c, 0x100df8d70 ... */  /* 0x100df8d10 */
    uint64_t v9_8d14 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10));  /* 0x100df8d14 */
    *(uint64_t *)(frame + 0x16c) = ((*(uint32_t *)(v9_8d14)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x8)) ? 1 : 0);  /* 0x100df8d28 */
    uint64_t v10_8d30 = dispatch_table_101df9348[((*(uint32_t *)(v9_8d14)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x8)) ? 1 : 0)];  /* 0x100df8d30 */
    goto *(v10_8d30);  /* unresolved indirect jump */  /* 0x100df8d38 */
    uint64_t v10_8d40 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x9c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10)) ? 1 : 0);  /* 0x100df8d40 */
    *(uint64_t *)(frame + 0x15c) = v10_8d40;  /* 0x100df8d44 */
    goto *(dispatch_101df9358[v10_8d40]);  /* table 101df9358, 64 entries; first: 0x100df8d70, 0x100df8d5c, 0x100df8da0, 0x100df8e00, 0x100df8dd0, 0x100df8e5c ... */  /* 0x100df8d58 */
    uint64_t t_8d64 = sub_100d9d7c8(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa0), 0xf6, 0x51, 0x93);  /* 0x100df8d64 */
    uint64_t v9_8d78 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x4)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x8)) ? 1 : 0);  /* 0x100df8d78 */
    uint64_t v10_8d84 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10)) ? 1 : 0);  /* 0x100df8d84 */
    *(uint64_t *)(frame + 0x13c) = (v9_8d78 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0))) & v10_8d84;  /* 0x100df8d8c */
    goto *(dispatch_101df9368[(v9_8d78 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0))) & v10_8d84]);  /* table 101df9368, 64 entries; first: 0x100df8da0, 0x100df8e00, 0x100df8dd0, 0x100df8e5c, 0x100df8e98, 0x100df8ebc ... */  /* 0x100df8d9c */
    uint64_t v8_8da8 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x844)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10));  /* 0x100df8da8 */
    *(uint64_t *)(frame + 0x11c) = (v8_8da8 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10)) ? 1 : 0);  /* 0x100df8dbc */
    uint64_t v9_8dc4 = dispatch_table_101df9378[(v8_8da8 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10)) ? 1 : 0)];  /* 0x100df8dc4 */
    goto *(v9_8dc4);  /* unresolved indirect jump */  /* 0x100df8dcc */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x14);  /* 0x100df8dd8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x10) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) + 0x8);  /* 0x100df8dd8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x8);  /* 0x100df8ddc */
    uint64_t t_8de8 = sub_100d7ccb8(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x14), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa0), 0xf6, 0x51, 0x93);  /* 0x100df8de8 */
    goto L_100df8e5c;  /* 0x100df8dfc */
L_100df8e00:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x1c0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x10);  /* 0x100df8e04 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x1c4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x8);  /* 0x100df8e08 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x1c8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0xc);  /* 0x100df8e10 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x1cc) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa4);  /* 0x100df8e18 */
    uint64_t v8_8e1c = (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) ubfx (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10));  /* 0x100df8e1c */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x1d0) = v8_8e1c;  /* 0x100df8e20 */
    uint64_t v8_8e28 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x20)) ubfx (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10));  /* 0x100df8e28 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x1d1) = v8_8e28;  /* 0x100df8e2c */
    uint64_t v8_8e38 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x844)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10));  /* 0x100df8e38 */
    *(uint64_t *)(frame + 0x11c) = (v8_8e38 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10)) ? 1 : 0);  /* 0x100df8e48 */
    uint64_t v9_8e50 = dispatch_table_101df9378[(v8_8e38 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10)) ? 1 : 0)];  /* 0x100df8e50 */
    goto *(v9_8e50);  /* unresolved indirect jump */  /* 0x100df8e58 */
L_100df8e5c:;
    uint64_t v8_8e60 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) + 0x3d8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x14));  /* 0x100df8e60 */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint64_t *)(v8_8e60 + 0x418);  /* 0x100df8e68 */
    uint64_t v3_8e70 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10));  /* 0x100df8e70 */
    uint64_t t_8e74 = sub_100df6970(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x14), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0xc), v3_8e70, 0x51, 0x93);  /* 0x100df8e74 */
    uint64_t v9_8e80 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x30)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10)) ? 1 : 0);  /* 0x100df8e80 */
    *(uint64_t *)(frame + 0xfc) = v9_8e80;  /* 0x100df8e84 */
    goto *(dispatch_101df9388[v9_8e80]);  /* table 101df9388, 64 entries; first: 0x100df8e98, 0x100df8ebc, 0x100df8f30, 0x100df8edc, 0x100df8f30, 0x100df8f50 ... */  /* 0x100df8e94 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x50) = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x30);  /* 0x100df8e98 */
    uint64_t v9_8ea4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10)) ? 1 : 0);  /* 0x100df8ea4 */
    *(uint64_t *)(frame + 0xdc) = v9_8ea4;  /* 0x100df8ea8 */
    goto *(dispatch_101df9398[v9_8ea4]);  /* table 101df9398, 64 entries; first: 0x100df8f30, 0x100df8edc, 0x100df8f30, 0x100df8f50, 0x100df8f50, 0x100df8f6c ... */  /* 0x100df8eb8 */
    uint64_t v9_8ec4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10)) ? 1 : 0);  /* 0x100df8ec4 */
    *(uint64_t *)(frame + 0xdc) = v9_8ec4;  /* 0x100df8ec8 */
    goto *(dispatch_101df9398[v9_8ec4]);  /* table 101df9398, 64 entries; first: 0x100df8f30, 0x100df8edc, 0x100df8f30, 0x100df8f50, 0x100df8f50, 0x100df8f6c ... */  /* 0x100df8ed8 */
    /* 0x100df8ee0: fadd v0.2s, v0.2s, v1.2s */
    /* 0x100df8ee4: movi v1.2s, #0x3f, lsl #24 */
    /* 0x100df8ee8: fmul v0.2s, v0.2s, v1.2s */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x10);  /* 0x100df8eec */
    *(uint64_t *)((frame + 0x0) - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0)) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0));  /* 0x100df8ef4 */
    uint64_t v8_8f04 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) + 0x3d8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x14));  /* 0x100df8f04 */
    *(uint64_t *)(v8_8f04 + 0x418) = *(uint64_t *)((frame + 0x0) - 0x10);  /* 0x100df8f0c */
    uint64_t v9_8f18 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x9c)) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0))) ? 1 : 0);  /* 0x100df8f18 */
    *(uint64_t *)(frame + 0xcc) = v9_8f18;  /* 0x100df8f1c */
    uint64_t v17_8f28 = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0));  /* 0x100df8f28 */
    goto *(dispatch_101df93a8[v9_8f18]);  /* table 101df93a8, 64 entries; first: 0x100df8f30, 0x100df8f50, 0x100df8f50, 0x100df8f6c, 0x100df8f90, 0x100df9020 ... */  /* 0x100df8f2c */
    uint64_t v9_8f38 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x20)) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0))) ? 1 : 0);  /* 0x100df8f38 */
    *(uint64_t *)(frame + 0xbc) = v9_8f38;  /* 0x100df8f3c */
    uint64_t v17_8f48 = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0));  /* 0x100df8f48 */
    goto *(dispatch_101df93b8[v9_8f38]);  /* table 101df93b8, 64 entries; first: 0x100df8f50, 0x100df8f6c, 0x100df8f90, 0x100df9020, 0x100df8fc0, 0x100df9020 ... */  /* 0x100df8f4c */
    uint64_t v9_8f54 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x9c)) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0))) ? 1 : 0);  /* 0x100df8f54 */
    *(uint64_t *)(frame + 0x9c) = v9_8f54;  /* 0x100df8f58 */
    uint64_t v17_8f64 = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0));  /* 0x100df8f64 */
    goto *(dispatch_101dd9c30[v9_8f54]);  /* table 101dd9c30, 64 entries; first: 0x100d79fec, 0x100d7a208, 0x100d7a36c, 0x100d7a304, 0x100d7a39c, 0x100d7a3cc ... */  /* 0x100df8f68 */
    uint64_t v8_8f6c = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x9c)) & (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0)));  /* 0x100df8f6c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) = v8_8f6c;  /* 0x100df8f70 */
    uint64_t v9_8f78 = (v8_8f6c == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0))) ? 1 : 0);  /* 0x100df8f78 */
    *(uint64_t *)(frame + 0x9c) = v9_8f78;  /* 0x100df8f7c */
    uint64_t v17_8f88 = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0));  /* 0x100df8f88 */
    goto *(dispatch_101dd9c30[v9_8f78]);  /* table 101dd9c30, 64 entries; first: 0x100d79fec, 0x100d7a208, 0x100d7a36c, 0x100d7a304, 0x100d7a39c, 0x100d7a3cc ... */  /* 0x100df8f8c */
    uint64_t v9_8f94 = v8_8f6c >> (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0)));  /* 0x100df8f94 */
    uint64_t v9_8f98 = v9_8f94 ^ (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0)));  /* 0x100df8f98 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x40) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0x8);  /* 0x100df8fa0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x48) = v9_8f98 & v8_8f6c;  /* 0x100df8fa0 */
    uint64_t v10_8fa8 = (v8_8f6c == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0))) ? 1 : 0);  /* 0x100df8fa8 */
    *(uint64_t *)(frame + 0x8c) = v10_8fa8;  /* 0x100df8fac */
    uint64_t v17_8fb8 = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0));  /* 0x100df8fb8 */
    goto *(dispatch_101df93c8[v10_8fa8]);  /* table 101df93c8, 64 entries; first: 0x100df8f90, 0x100df9020, 0x100df8fc0, 0x100df9020, 0x100df903c, 0x100df8fe8 ... */  /* 0x100df8fbc */
    uint64_t v10_8fc0 = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0));  /* 0x100df8fc0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x44) = (v9_8f98 & v8_8f6c) | v10_8fc0;  /* 0x100df8fc8 */
    uint64_t v8_8fd0 = (v8_8f6c == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0))) ? 1 : 0);  /* 0x100df8fd0 */
    *(uint64_t *)(frame + 0x6c) = v8_8fd0;  /* 0x100df8fd4 */
    uint64_t v17_8fe0 = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0));  /* 0x100df8fe0 */
    goto *(dispatch_101dd9c30[v8_8fd0]);  /* table 101dd9c30, 64 entries; first: 0x100d79fec, 0x100d7a208, 0x100d7a36c, 0x100d7a304, 0x100d7a39c, 0x100d7a3cc ... */  /* 0x100df8fe4 */
    uint64_t v8_8fec = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0)));  /* 0x100df8fec */
    *(uint64_t *)(frame + 0x5c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56);  /* 0x100df8ff4 */
    uint64_t v17_9000 = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0));  /* 0x100df9000 */
    goto *(dispatch_101df93e8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56)]);  /* table 101df93e8, 64 entries; first: 0x100df903c, 0x100df8fe8, 0x100df9010, 0x100df9008, 0x100df92e8, 0x100df92b4 ... */  /* 0x100df9004 */
    uint64_t v9_9008 = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0));  /* 0x100df9008 */
    *(uint8_t *)(v8_8fec + 0xfb0) = v9_9008;  /* 0x100df900c */
    uint64_t v8_9010 = v8_8fec + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0)));  /* 0x100df9010 */
    uint64_t v9_9014 = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0));  /* 0x100df9014 */
    *(uint16_t *)(v8_9010) = v9_9014;  /* 0x100df9018 */
    goto L_100df9248;  /* 0x100df901c */
L_100df9020:;
    uint64_t v8_9024 = (v8_9010 == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0))) ? 1 : 0);  /* 0x100df9024 */
    *(uint64_t *)(frame + 0x6c) = v8_9024;  /* 0x100df9028 */
    uint64_t v17_9034 = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0));  /* 0x100df9034 */
    goto *(dispatch_101dd9c30[v8_9024]);  /* table 101dd9c30, 64 entries; first: 0x100d79fec, 0x100d7a208, 0x100d7a36c, 0x100d7a304, 0x100d7a39c, 0x100d7a3cc ... */  /* 0x100df9038 */
    goto L_100df9248;  /* 0x100df903c */
L_100df9040:;
    uint64_t v9_9048 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0)));  /* 0x100df9048 */
    uint64_t v0_9050 = (v9_9048 == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0))) ? 1 : 0);  /* 0x100df9050 */
    uint64_t v8_9054 = dispatch_table_101dd9c30[v8_9024] | (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0)));  /* 0x100df9054 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) = v8_9054;  /* 0x100df9058 */
    uint64_t v8_9064 = v8_9054 ubfx (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0)));  /* 0x100df9064 */
    uint64_t v8_906c = (v8_9064 csinc 0) ^ (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0)));  /* 0x100df906c */
    *(uint64_t *)(frame + 0x32c) = v8_906c;  /* 0x100df9070 */
    uint64_t v17_907c = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0));  /* 0x100df907c */
    goto *(dispatch_101df9228[v8_906c]);  /* table 101df9228, 64 entries; first: 0x100df91ec, 0x100df91c0, 0x100df91e4, 0x100df91dc, 0x100df9210, 0x100df9248 ... */  /* 0x100df9080 */
    uint64_t v9_9084 = dispatch_table_101df9228[v8_906c] & (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0)));  /* 0x100df9084 */
    uint64_t v0_908c = (0x101df93e8 == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0))) ? 1 : 0);  /* 0x100df908c */
    uint64_t v9_9094 = (v9_9084 == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0))) ? 1 : 0);  /* 0x100df9094 */
    *(uint64_t *)(frame + 0x34c) = v9_9094;  /* 0x100df9098 */
    uint64_t v17_90a4 = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0));  /* 0x100df90a4 */
    goto *(dispatch_101df9218[v9_9094]);  /* table 101df9218, 64 entries; first: 0x100df90ac, 0x100df9198, 0x100df91ec, 0x100df91c0, 0x100df91e4, 0x100df91dc ... */  /* 0x100df90a8 */
    uint64_t v8_90ac = dispatch_table_101df9228[v8_906c] | (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0)));  /* 0x100df90ac */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) = v8_90ac;  /* 0x100df90b0 */
    uint64_t v8_90bc = v8_90ac ubfx (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0)));  /* 0x100df90bc */
    uint64_t v8_90c4 = (v8_90bc csinc 0) ^ (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0)));  /* 0x100df90c4 */
    *(uint64_t *)(frame + 0x32c) = v8_90c4;  /* 0x100df90c8 */
    uint64_t v17_90d4 = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0));  /* 0x100df90d4 */
    goto *(dispatch_101df9228[v8_90c4]);  /* table 101df9228, 64 entries; first: 0x100df91ec, 0x100df91c0, 0x100df91e4, 0x100df91dc, 0x100df9210, 0x100df9248 ... */  /* 0x100df90d8 */
    /* 0x100df90e4: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x26c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x4)) < 0 ? 1 : 0);  /* 0x100df90ec */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x4)) < 0 ) goto L_100df9140;  /* 0x100df90fc */
    goto L_100df9100;  /* 0x100df90fc */
    /* 0x100df9100: fcmp s0, s1 */
    uint64_t v10_9104 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x4)) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0xa8)) | 0x1 == 0x3 ? 1 : 0))) ? 1 : 0);  /* 0x100df9104 */
    *(uint64_t *)(frame + 0x25c) = v10_9104;  /* 0x100df9108 */
    goto *(dispatch_101df92b8[v10_9104]);  /* table 101df92b8, 64 entries; first: 0x100df8b30, 0x100df911c, 0x100df8b30, 0x100df9140, 0x100df8b54, 0x100df9160 ... */  /* 0x100df9118 */
    /* 0x100df9124: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x24c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x4)) < 0 ? 1 : 0);  /* 0x100df912c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x4)) < 0 ) goto L_100df9140;  /* 0x100df913c */
    goto L_100df8b30;  /* 0x100df913c */
    *(uint64_t *)(frame + 0x22c) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0);  /* 0x100df914c */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ) goto L_100df9160;  /* 0x100df915c */
    goto L_100df8b54;  /* 0x100df915c */
    uint64_t t_9160 = sub_1018b8e6c(v0_908c, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x14), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0xc), v3_8e70, 0x51, 0x93);  /* 0x100df9160 */
    *(uint64_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xac) = *(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4);  /* 0x100df9168 */
    *(uint64_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xb4) = 0;  /* 0x100df916c */
    *(uint64_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xbc) = 0;  /* 0x100df9170 */
    uint64_t v10_9180 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188)) ? 1 : 0);  /* 0x100df9180 */
    *(uint64_t *)(frame + 0x1ac) = v10_9180;  /* 0x100df9184 */
    uint64_t v17_9190 = *(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4);  /* 0x100df9190 */
    goto *(dispatch_101df9328[v10_9180]);  /* table 101df9328, 64 entries; first: 0x100df8bb0, 0x100df8d14, 0x100df8bd0, 0x100df8cbc, 0x100df8d3c, 0x100df8d70 ... */  /* 0x100df9194 */
    uint64_t v8_91a0 = dispatch_table_101df9228[v8_90c4] ubfx (*(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4));  /* 0x100df91a0 */
    uint64_t v8_91a8 = (v8_91a0 csinc 0) ^ (*(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4));  /* 0x100df91a8 */
    *(uint64_t *)(frame + 0x32c) = v8_91a8;  /* 0x100df91ac */
    uint64_t v17_91b8 = *(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4);  /* 0x100df91b8 */
    goto *(dispatch_101df9228[v8_91a8]);  /* table 101df9228, 64 entries; first: 0x100df91ec, 0x100df91c0, 0x100df91e4, 0x100df91dc, 0x100df9210, 0x100df9248 ... */  /* 0x100df91bc */
    uint64_t v8_91c0 = *(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4);  /* 0x100df91c0 */
    *(uint64_t *)(frame + 0x31c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + v8_91c0);  /* 0x100df91c8 */
    uint64_t v17_91d4 = *(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4);  /* 0x100df91d4 */
    goto *(dispatch_101df9238[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + v8_91c0)]);  /* table 101df9238, 64 entries; first: 0x100df91e4, 0x100df91dc, 0x100df9210, 0x100df9248, 0x100df8950, 0x100df8ac8 ... */  /* 0x100df91d8 */
    uint64_t v8_91dc = *(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4);  /* 0x100df91dc */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0) = v8_91dc;  /* 0x100df91e0 */
    uint64_t v8_91e4 = *(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4);  /* 0x100df91e4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x1) = v8_91e4;  /* 0x100df91e8 */
    uint64_t t_91ec = sub_100df6908(t_9160, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x14), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x188 + 0xc), v3_8e70, 0x51, 0x93);  /* 0x100df91ec */
    uint64_t v8_91f8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x844)) == (*(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4)) ? 1 : 0);  /* 0x100df91f8 */
    *(uint64_t *)(frame + 0x2ec) = v8_91f8;  /* 0x100df91fc */
    uint64_t v17_9208 = *(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4);  /* 0x100df9208 */
    goto *(dispatch_101df9248[v8_91f8]);  /* table 101df9248, 64 entries; first: 0x100df9210, 0x100df9248, 0x100df8950, 0x100df8ac8, 0x100df8970, 0x100df8ac8 ... */  /* 0x100df920c */
    uint64_t v0_9214 = *(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4) + 0x101dc2000;  /* 0x100df9214 */
    if (((0x0 >> 62) & 1) == 0) goto L_100df9244;  /* 0x100df923c */
L_100df9240:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100df9240 */
L_100df9244:;
    goto L_100d7ccb8;  /* 0x100df9244 */
L_100df9248:;
    return v0_9214;  /* 0x100df9264 */
    uint64_t v0_9270 = *(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4);  /* 0x100df9270 */
    uint64_t v9_9278 = *(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4) + 0x101df9000;  /* 0x100df9278 */
    *(uint64_t *)((fp - (*(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4))) + 0x28) = v9_9278;  /* 0x100df927c */
    *(uint64_t *)((fp - (*(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4))) + 0x24) = *(uint8_t *)(v0_9214 + 0xcd);  /* 0x100df9284 */
    uint64_t v10_9290 = *(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4) + 0x101df9000;  /* 0x100df9290 */
    *(uint64_t *)((fp - (*(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4))) + 0x18) = v10_9290;  /* 0x100df9294 */
    uint64_t v10_929c = *(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4) + 0x101dd9000;  /* 0x100df929c */
    *(uint64_t *)((fp - (*(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4))) + 0x8) = v10_929c;  /* 0x100df92a0 */
    uint64_t v10_92a4 = *(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4);  /* 0x100df92a4 */
    *(uint64_t *)((fp - (*(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4))) + 0x4) = v10_92a4;  /* 0x100df92a8 */
    uint64_t v17_92ac = *(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4);  /* 0x100df92ac */
    goto *(*(uint64_t *)(v9_9278 + *(uint8_t *)(v0_9214 + 0xcd)));  /* unresolved indirect jump */  /* 0x100df92b0 */
    uint64_t v0_92b4 = *(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4);  /* 0x100df92b4 */
    *(uint64_t *)((fp - (*(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4))) + 0x14) = ((*(uint64_t *)(v0_9214 + 0x3c0)) == v0_9214 ? 1 : 0);  /* 0x100df92c4 */
    uint64_t v10_92c8 = *(uint64_t *)((fp - (*(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4))) + 0x18);  /* 0x100df92c8 */
    uint64_t v17_92d0 = *(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4);  /* 0x100df92d0 */
    goto *(*(uint64_t *)(v10_92c8 + ((*(uint64_t *)(v0_9214 + 0x3c0)) == v0_9214 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100df92d4 */
    uint64_t v9_92dc = (*(uint32_t *)(v0_9214 + 0x14)) ^ (*(uint32_t *)((dispatch_table_101df92d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb0 + 0x8)) == 0xdf9248 ? 1 : 0)]) + 0xa4));  /* 0x100df92dc */
    return (v9_92dc == (*(uint32_t *)(v0_9214 + 0x14)) ? 1 : 0);  /* 0x100df92ec */
}

// ---- 0x100df92f0..0x100df9540 (148 insns) ----
uint64_t sub_100df92f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_951c;
L_100df92f0:;
    *(uint64_t *)(frame + 0x14) = 0x101df9428;  /* 0x100df930c */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(0x102081a08)) == 0x0 ? 1 : 0);  /* 0x100df932c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100df9338 */
    *(uint64_t *)(frame + 0x0) = 0x174b;  /* 0x100df9340 */
    if (((*(uint32_t *)(0x102081a08)) == 0x0 ) goto L_100df934c;  /* 0x100df9348 */
    goto L_100df94f8;  /* 0x100df9348 */
    *(uint8_t *)(0x101dc3090) = 0x23;  /* 0x100df9368 */
    *(uint8_t *)(0x101dc3090 + 0x1) = 0xffffffffffffffef;  /* 0x100df937c */
    *(uint8_t *)(0x101dc3090 + 0x2) = (0x6b & ~ 0xf7) | 0x94 ^ 0xc8;  /* 0x100df93a0 */
    *(uint8_t *)(0x101dc3090 + 0x3) = 0x6f;  /* 0x100df93b0 */
    *(uint8_t *)(0x101dc3090 + 0x4) = 0x7f;  /* 0x100df93c8 */
    *(uint8_t *)(0x101dc3090 + 0x5) = 0x6c;  /* 0x100df93d8 */
    *(uint8_t *)(0x101dc3090 + 0x6) = (0xd4 & ~ 0xc0) | 0x0 ^ 0x60;  /* 0x100df93f4 */
    *(uint8_t *)(0x101dc3090 + 0x7) = 0x69;  /* 0x100df9404 */
    *(uint8_t *)(0x101dc3090 + 0x8) = 0x7e;  /* 0x100df9418 */
    *(uint8_t *)(0x101dc3090 + 0x9) = 0x5f;  /* 0x100df9430 */
    *(uint8_t *)(0x101dc3090 + 0xa) = (0x79 & ~ 0x25) | 0x4 ^ 0x14;  /* 0x100df9454 */
    *(uint8_t *)(0x101dc3090 + 0xb) = 0xf6;  /* 0x100df9474 */
    *(uint8_t *)(0x101dc3090 + 0xc) = (0x5a & ~ 0x67) | 0x25 ^ 0x59;  /* 0x100df9498 */
    *(uint8_t *)(0x101dc3090 + 0xd) = 0xbb & (0x5c | ~ 0x38);  /* 0x100df94b4 */
    *(uint8_t *)(0x101dc3090 + 0xe) = 0x12 | (0xec & ~ 0x76);  /* 0x100df94d4 */
    *(uint8_t *)(0x101dc3090 + 0xf) = 0x6e;  /* 0x100df94e4 */
    /* 0x100df94f0: bfxil w9, w11, #0, #4 */
    *(uint8_t *)(0x101dc3090 + 0x10) = 0xf;  /* 0x100df94f4 */
    *(uint64_t *)(0x102081a08) = 0x1;  /* 0x100df94fc */
    uint64_t t_951c = sub_100db63c4(0x101dc3090, 0x0, 0x2030347, a3, a4, a5);  /* 0x100df951c */
    /* ldr x8, [x20 + 0x1460] (untracked base) */
    *(uint8_t *)(x0 + 0xd1) = 0x1;  /* 0x100df9524 */
    *(uint8_t *)(x0 + 0xd4) = 0x1;  /* 0x100df9528 */
    *(uint8_t *)(x0 + 0xec) = 0x1;  /* 0x100df952c */
    return t_951c;  /* 0x100df953c */
}

// ---- 0x100df9540..0x100dfa7e4 (1193 insns) ----
uint64_t sub_100df9540(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4c0];
    uint64_t t_97e0;
    uint64_t t_984c;
    uint64_t t_98a8;
    uint64_t t_98f4;
    uint64_t t_a42c;
    uint64_t t_a49c;
    uint64_t t_a5e0;
    uint64_t t_a644;
    uint64_t t_a71c;
    uint64_t t_a728;
    uint64_t t_a78c;
    uint64_t t_a794;
    uint64_t t_a7d0;
    uint64_t t_a7d4;
    uint64_t t_a7d8;
    uint64_t t_a7dc;
    uint64_t t_a7e0;
    uint64_t v8_97f0;
    uint64_t v8_a308;
    uint64_t v8_a32c;
    uint64_t v8_a388;
    uint64_t v8_a6e4;
    uint64_t v9_a34c;
L_100df9540:;
    *(uint64_t *)(frame + 0x2a8) = 0x101df9438;  /* 0x100df9574 */
    *(uint64_t *)(frame + 0x2a4) = ((*(uint32_t *)(0x102081a0c)) == 0x0 ? 1 : 0);  /* 0x100df958c */
    *(uint64_t *)(frame + 0x294) = 0x174d;  /* 0x100df959c */
    *(uint64_t *)(frame + 0x288) = 0x101df9448;  /* 0x100df95b0 */
    *(uint64_t *)(frame + 0x278) = 0x101df9458;  /* 0x100df95b4 */
    *(uint64_t *)(frame + 0x268) = 0x101df9468;  /* 0x100df95c8 */
    *(uint64_t *)(frame + 0x258) = 0x101df9478;  /* 0x100df95cc */
    *(uint64_t *)(frame + 0x248) = 0x101df9488;  /* 0x100df95e0 */
    *(uint64_t *)(frame + 0x238) = 0x101df9498;  /* 0x100df95e4 */
    *(uint64_t *)(frame + 0x228) = 0x101df94a8;  /* 0x100df95f8 */
    *(uint64_t *)(frame + 0x218) = 0x101df94b8;  /* 0x100df95fc */
    *(uint64_t *)(frame + 0x208) = 0x101df94c8;  /* 0x100df9610 */
    *(uint64_t *)(frame + 0x1f8) = 0x101df94d8;  /* 0x100df9614 */
    *(uint64_t *)(frame + 0x298) = 0x101dd9c30;  /* 0x100df9628 */
    *(uint64_t *)(frame + 0x1e8) = 0x101df94e8;  /* 0x100df962c */
    *(uint64_t *)(frame + 0x1d8) = 0x101df94f8;  /* 0x100df9638 */
    *(uint64_t *)(frame + 0x1c8) = 0x101dd9c30;  /* 0x100df963c */
    *(uint64_t *)(frame + 0x1c4) = 0x175b;  /* 0x100df9644 */
    *(uint64_t *)(frame + 0x1b8) = 0x101df9508;  /* 0x100df9650 */
    *(uint64_t *)(frame + 0x1a4) = 0x175d;  /* 0x100df9658 */
    *(uint64_t *)(frame + 0x198) = 0x101df9518;  /* 0x100df9664 */
    *(uint64_t *)(frame + 0x1a8) = 0x101dd9c30;  /* 0x100df9670 */
    *(uint64_t *)(frame + 0x188) = 0x101df9528;  /* 0x100df9674 */
    *(uint64_t *)(frame + 0x174) = 0x1760;  /* 0x100df967c */
    *(uint64_t *)(frame + 0x168) = 0x101df9538;  /* 0x100df9688 */
    *(uint64_t *)(frame + 0x158) = 0x101df9548;  /* 0x100df9694 */
    *(uint64_t *)(frame + 0x178) = 0x101dd9c30;  /* 0x100df96a0 */
    *(uint64_t *)(frame + 0x148) = 0x101df9558;  /* 0x100df96a4 */
    *(uint64_t *)(frame + 0x134) = 0x1765;  /* 0x100df96ac */
    *(uint64_t *)(frame + 0x138) = 0x101dd9c30;  /* 0x100df96b8 */
    *(uint64_t *)(frame + 0x128) = 0x101df9568;  /* 0x100df96bc */
    *(uint64_t *)(frame + 0x114) = 0x1768;  /* 0x100df96c4 */
    *(uint64_t *)(frame + 0x108) = 0x101df9578;  /* 0x100df96d0 */
    *(uint64_t *)(frame + 0xf8) = 0x101df9588;  /* 0x100df96dc */
    *(uint64_t *)(frame + 0xe8) = 0x101df9598;  /* 0x100df96e8 */
    *(uint64_t *)(frame + 0xd8) = 0x101df95a8;  /* 0x100df96f4 */
    *(uint64_t *)(frame + 0x118) = 0x101dd9c30;  /* 0x100df9700 */
    *(uint64_t *)(frame + 0xc8) = 0x101df95b8;  /* 0x100df9704 */
    *(uint64_t *)(frame + 0xb8) = 0x101df95c8;  /* 0x100df9710 */
    *(uint64_t *)(frame + 0xa8) = 0x101dd9c30;  /* 0x100df9714 */
    *(uint64_t *)(frame + 0xa4) = 0x1770;  /* 0x100df971c */
    *(uint64_t *)(frame + 0x98) = 0x101df95d8;  /* 0x100df9728 */
    *(uint64_t *)(frame + 0x84) = 0x1772;  /* 0x100df9730 */
    *(uint64_t *)(frame + 0x78) = 0x101df95e8;  /* 0x100df973c */
    *(uint64_t *)(frame + 0x68) = 0x101df95f8;  /* 0x100df9748 */
    *(uint64_t *)(frame + 0x58) = 0x101df9608;  /* 0x100df9754 */
    *(uint64_t *)(frame + 0x88) = 0x101dd9c30;  /* 0x100df9760 */
    *(uint64_t *)(frame + 0x48) = 0x101df9618;  /* 0x100df9764 */
    *(uint64_t *)(frame + 0x34) = 0x1778;  /* 0x100df976c */
    *(uint64_t *)(frame + 0x38) = 0x101dd9c30;  /* 0x100df9778 */
    *(uint64_t *)(frame + 0x28) = 0x101df9628;  /* 0x100df977c */
    *(uint64_t *)(frame + 0x18) = 0x101dd9c30;  /* 0x100df9780 */
    *(uint64_t *)(frame + 0x14) = 0x177a;  /* 0x100df978c */
    if (((*(uint32_t *)(0x102081a0c)) == 0x0 ) goto L_100df9980;  /* 0x100df9794 */
    goto L_100df9798;  /* 0x100df9794 */
    *(uint64_t *)(0x102081a0c) = 0x1;  /* 0x100df979c */
    *(uint64_t *)(frame + 0x284) = ((*(uint32_t *)(0x102081a0c)) == 0x0 ? 1 : 0);  /* 0x100df97b8 */
    if (((*(uint32_t *)(0x102081a0c)) == 0x0 ) goto L_100dfa2d8;  /* 0x100df97c8 */
    goto L_100df97cc;  /* 0x100df97c8 */
    uint64_t t_97e0 = sub_100d8078c(0x101dc30ef, 0x0, 0x0, a3, a4, a5);  /* 0x100df97e0 */
    uint64_t v8_97f0 = (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + -5113)) - (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + -5113));  /* 0x100df97f0 */
    *(uint64_t *)(frame + 0x144) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + -0xd)) == t_97e0 ? 1 : 0);  /* 0x100df9808 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + -0xd)) == t_97e0 ) goto L_100dfa37c;  /* 0x100df9818 */
    goto L_100df981c;  /* 0x100df9818 */
    *(uint64_t *)(frame + 0x124) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x27)) == t_97e0 ? 1 : 0);  /* 0x100df9828 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x27)) == t_97e0 ) goto L_100df983c;  /* 0x100df9838 */
    goto L_100df9844;  /* 0x100df9838 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x30) = 0x1;  /* 0x100df9840 */
    uint64_t t_984c = sub_100d9d7c8(t_97e0, 0x0, 0x0, a3, a4, a5);  /* 0x100df984c */
    *(uint64_t *)(frame + 0xf4) = ((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xcf1)) == 0x0 ? 1 : 0);  /* 0x100df9860 */
    if (((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xcf1)) == 0x0 ) goto L_100df9874;  /* 0x100df9870 */
    goto L_100dfa7d0;  /* 0x100df9870 */
    *(uint64_t *)(frame + 0xd4) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xcef);  /* 0x100df9878 */
    goto *(dispatch_101df95a8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xcef)]);  /* table 101df95a8, 64 entries; first: 0x100df988c, 0x100dfa544, 0x100df98a8, 0x100dfa7d4, 0x100df98d0, 0x100dfa4fc ... */  /* 0x100df9888 */
    *(uint64_t *)(frame + 0xc4) = (t_97e0 == 0x0 ? 1 : 0);  /* 0x100df9894 */
    if ((t_97e0 == 0x0 ) goto L_100dfa7d4;  /* 0x100df98a4 */
    goto L_100df98a8;  /* 0x100df98a4 */
    uint64_t t_98a8 = sub_100dc5ef4(t_984c, 0x0, 0x0, a3, a4, a5);  /* 0x100df98a8 */
    *(uint64_t *)(frame + 0xb4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x1313)) == 0x2 ? 1 : 0);  /* 0x100df98bc */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x1313)) == 0x2 ) goto L_100dfa4fc;  /* 0x100df98cc */
    goto L_100df98d0;  /* 0x100df98cc */
    *(uint64_t *)(frame + 0x0) = t_97e0;  /* 0x100df98e8 */
    *(uint64_t *)(frame + 0x8) = ((a0 ands 0x10) == 0x0 ? 0x10191c0c2 : 0x101dc3107);  /* 0x100df98e8 */
    uint64_t t_98f4 = sub_100d7ccb8(0x101dc3170, 0x0, 0x0, a3, a4, a5);  /* 0x100df98f4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xd0b) = t_97e0;  /* 0x100df98fc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xd0f) = 0x0;  /* 0x100df9904 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xcef) = 0x1;  /* 0x100df990c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xcf3) = a0;  /* 0x100df9914 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xcfb) = v8_97f0 + 0x1 - 0x0;  /* 0x100df991c */
    *(uint64_t *)(frame + 0x94) = (t_97e0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + -0xd)) ? 1 : 0);  /* 0x100df992c */
    if ((t_97e0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + -0xd)) ) goto L_100df9940;  /* 0x100df993c */
    goto L_100dfa544;  /* 0x100df993c */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x1) = 0x1;  /* 0x100df9944 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xcf7) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 - 0x139);  /* 0x100df9954 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xcf0) = 0x1;  /* 0x100df9958 */
    *(uint64_t *)(frame + 0x74) = ((a0 | 0xfffffffe) == 0x1 ? 1 : 0);  /* 0x100df996c */
    if (((a0 | 0xfffffffe) == 0x1 ) goto L_100dfa580;  /* 0x100df997c */
    goto L_100dfa60c;  /* 0x100df997c */
    *(uint8_t *)(0x101dc3170) = 0x5b;  /* 0x100df999c */
    *(uint8_t *)(0x101dc3170 + 0x1) = 0x7c;  /* 0x100df99b0 */
    *(uint8_t *)(0x101dc3170 + 0x2) = 0x72;  /* 0x100df99c4 */
    *(uint8_t *)(0x101dc3170 + 0x3) = 0x22222261;  /* 0x100df99d0 */
    *(uint8_t *)(0x101dc3170 + 0x4) = 0x67;  /* 0x100df99e0 */
    *(uint8_t *)(0x101dc3170 + 0x5) = 0xfd;  /* 0x100df99fc */
    *(uint8_t *)(0x101dc3170 + 0x6) = 0x72;  /* 0x100df9a0c */
    *(uint8_t *)(0x101dc3170 + 0x7) = (0x79 & ~ 0x16) | 0x6;  /* 0x100df9a28 */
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
    *(uint8_t *)(0x101dc3170 + 0x12) = (0x52 & ~ 0x83) | 0x81 ^ 0xb0;  /* 0x100df9aec */
    *(uint8_t *)(0x101dc3170 + 0x13) = 0x88888867;  /* 0x100df9af8 */
    *(uint8_t *)(0x101dc3170 + 0x14) = 0xffffff44;  /* 0x100df9b04 */
    *(uint8_t *)(0x101dc3170 + 0x15) = (0xfa | ~ 0x77) & 0x77;  /* 0x100df9b20 */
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
    *(uint8_t *)(0x101dc3170 + 0x23) = 0x9f & (0x64 | ~ 0x5);  /* 0x100df9c38 */
    *(uint8_t *)(0x101dc3170 + 0x24) = 0x67;  /* 0x100df9c48 */
    *(uint8_t *)(0x101dc3170 + 0x25) = (0x49 & ~ 0xe9) | 0xa0 ^ 0xe4;  /* 0x100df9c68 */
    *(uint8_t *)(0x101dc3170 + 0x26) = 0x72;  /* 0x100df9c78 */
    *(uint8_t *)(0x101dc3170 + 0x27) = 0xffffffffffffffef;  /* 0x100df9c8c */
    *(uint8_t *)(0x101dc3170 + 0x28) = 0x70;  /* 0x100df9c9c */
    *(uint8_t *)(0x101dc3170 + 0x29) = 0xfe;  /* 0x100df9cb4 */
    *(uint8_t *)(0x101dc3170 + 0x2a) = (0xb7 & ~ 0xd4) | 0x40;  /* 0x100df9cd0 */
    *(uint8_t *)(0x101dc3170 + 0x2b) = 0x74;  /* 0x100df9ce0 */
    *(uint8_t *)(0x101dc3170 + 0x2c) = 0x69;  /* 0x100df9cec */
    *(uint8_t *)(0x101dc3170 + 0x2d) = 0x76;  /* 0x100df9cfc */
    *(uint8_t *)(0x101dc3170 + 0x2e) = 0x65;  /* 0x100df9d08 */
    *(uint8_t *)(0x101dc3170 + 0x2f) = 0x20;  /* 0x100df9d14 */
    *(uint8_t *)(0x101dc3170 + 0x30) = 0x3d;  /* 0x100df9d20 */
    *(uint8_t *)(0x101dc3170 + 0x31) = 0x20;  /* 0x100df9d30 */
    *(uint8_t *)(0x101dc3170 + 0x32) = (0x12 & ~ 0x66) | 0x64;  /* 0x100df9d4c */
    *(uint8_t *)(0x101dc3170 + 0x33) = 0x7e;  /* 0x100df9d60 */
    *(uint8_t *)(0x101dc3170 + 0x34) = 0xeeeeee75;  /* 0x100df9d6c */
    *(uint8_t *)(0x101dc3170 + 0x35) = (0x62 & ~ 0x3b) | 0x19 ^ 0x3c;  /* 0x100df9d8c */
    *(uint8_t *)(0x101dc3170 + 0x36) = 0x3c;  /* 0x100df9da0 */
    *(uint8_t *)(0x101dc3170 + 0x37) = 0x20;  /* 0x100df9db0 */
    *(uint8_t *)(0x101dc3170 + 0x38) = 0xef & (0x9c | ~ 0xef);  /* 0x100df9dcc */
    *(uint8_t *)(0x101dc3170 + 0x39) = 0x6f;  /* 0x100df9dd8 */
    *(uint8_t *)(0x101dc3170 + 0x3a) = 0x7f;  /* 0x100df9dec */
    *(uint8_t *)(0x101dc3170 + 0x3b) = 0x72;  /* 0x100df9dfc */
    *(uint8_t *)(0x101dc3170 + 0x3c) = (0xce & ~ 0xad) | 0x21;  /* 0x100df9e18 */
    *(uint8_t *)(0x101dc3170 + 0x3d) = (0xe8 & ~ 0x8d) | 0x5;  /* 0x100df9e30 */
    *(uint8_t *)(0x101dc3170 + 0x3e) = 0xffffff5f;  /* 0x100df9e3c */
    *(uint8_t *)(0x101dc3170 + 0x3f) = 0x69;  /* 0x100df9e4c */
    *(uint8_t *)(0x101dc3170 + 0x40) = 0x64;  /* 0x100df9e5c */
    *(uint8_t *)(0x101dc3170 + 0x41) = (0x72 & ~ 0x52) | 0x0;  /* 0x100df9e78 */
    *(uint8_t *)(0x101dc3170 + 0x42) = (0x48 & ~ 0x83) | 0x83 ^ 0xf6;  /* 0x100df9e94 */
    *(uint8_t *)(0x101dc3170 + 0x43) = 0x64;  /* 0x100df9ea8 */
    *(uint8_t *)(0x101dc3170 + 0x44) = 0x33;  /* 0x100df9ec0 */
    *(uint8_t *)(0x101dc3170 + 0x45) = 0x78;  /* 0x100df9ecc */
    *(uint8_t *)(0x101dc3170 + 0x46) = 0xffffffffffffffe7;  /* 0x100df9ee0 */
    *(uint8_t *)(0x101dc3170 + 0x47) = 0xcf;  /* 0x100df9eec */
    *(uint8_t *)(0x101dc3170 + 0x48) = 0x38;  /* 0x100df9efc */
    *(uint8_t *)(0x101dc3170 + 0x49) = (0x6b & ~ 0x33) | 0x10;  /* 0x100df9f18 */
    *(uint8_t *)(0x101dc3170 + 0x4a) = (0xa3 & ~ 0x86) | 0x4;  /* 0x100df9f30 */
    *(uint8_t *)(0x101dc3170 + 0x4b) = 0xffffff73;  /* 0x100df9f3c */
    *(uint8_t *)(0x101dc3170 + 0x4c) = 0xa;  /* 0x100df9f48 */
    *(uint8_t *)(0x101dc3170 + 0x4d) = 0x0;  /* 0x100df9f58 */
    *(uint8_t *)(0x101dc3107) = (0x41 & ~ 0x61) | 0x20;  /* 0x100df9f80 */
    *(uint8_t *)(0x101dc3107 + 0x1) = 0x28;  /* 0x100df9f8c */
    *(uint8_t *)(0x101dc3107 + 0x2) = 0xfe & (0x8b | ~ 0xce);  /* 0x100df9fa8 */
    *(uint8_t *)(0x101dc3107 + 0x3) = 0x58;  /* 0x100df9fb4 */
    *(uint8_t *)(0x101dc3107 + 0x4) = 0x76;  /* 0x100df9fc8 */
    *(uint8_t *)(0x101dc3107 + 0x5) = (0xae & ~ 0xeb) | 0x41;  /* 0x100df9fe4 */
    *(uint8_t *)(0x101dc3107 + 0x6) = 0x52;  /* 0x100df9ff4 */
    *(uint8_t *)(0x101dc3107 + 0x7) = 0x4e;  /* 0x100dfa000 */
    *(uint8_t *)(0x101dc3107 + 0x8) = 0x29;  /* 0x100dfa010 */
    *(uint8_t *)(0x101dc3107 + 0x9) = 0x0;  /* 0x100dfa020 */
    *(uint8_t *)(0x101dc30ef) = 0x55555523;  /* 0x100dfa03c */
    *(uint8_t *)(0x101dc30ef + 0x1) = 0x53;  /* 0x100dfa04c */
    *(uint8_t *)(0x101dc30ef + 0x2) = (0x58 & ~ 0x37) | 0x27;  /* 0x100dfa068 */
    *(uint8_t *)(0x101dc30ef + 0x3) = 0x75;  /* 0x100dfa074 */
    /* 0x100dfa080: bfxil w0, w12, #0, #5 */
    *(uint8_t *)(0x101dc30ef + 0x4) = 0x92;  /* 0x100dfa084 */
    *(uint8_t *)(0x101dc30ef + 0x5) = 0x6b;  /* 0x100dfa09c */
    *(uint8_t *)(0x101dc30ef + 0x6) = 0x67;  /* 0x100dfa0b0 */
    *(uint8_t *)(0x101dc30ef + 0x7) = 0x45;  /* 0x100dfa0bc */
    *(uint8_t *)(0x101dc30ef + 0x8) = 0x88888878;  /* 0x100dfa0c8 */
    *(uint8_t *)(0x101dc30ef + 0x9) = (0x20 & ~ 0xc9) | 0xc9 ^ 0x9d;  /* 0x100dfa0e4 */
    *(uint8_t *)(0x101dc30ef + 0xa) = (0x9c | ~ 0x6) & 0x67;  /* 0x100dfa0f8 */
    *(uint8_t *)(0x101dc30ef + 0xb) = 0x72;  /* 0x100dfa108 */
    *(uint8_t *)(0x101dc30ef + 0xc) = 0x6e;  /* 0x100dfa114 */
    *(uint8_t *)(0x101dc30ef + 0xd) = 0x0;  /* 0x100dfa120 */
    *(uint8_t *)(0x101dc30d0) = 0xff & (0x14 | ~ 0x37);  /* 0x100dfa150 */
    *(uint8_t *)(0x101dc30d0 + 0x1) = 0x23;  /* 0x100dfa160 */
    *(uint8_t *)(0x101dc30d0 + 0x2) = 0x74;  /* 0x100dfa17c */
    *(uint8_t *)(0x101dc30d0 + 0x3) = 0x0 | (0xbd & ~ 0x2d);  /* 0x100dfa19c */
    *(uint8_t *)(0x101dc30d0 + 0x4) = 0x6f;  /* 0x100dfa1a8 */
    *(uint8_t *)(0x101dc30d0 + 0x5) = 0x7d;  /* 0x100dfa1bc */
    *(uint8_t *)(0x101dc30d0 + 0x6) = 0x74;  /* 0x100dfa1cc */
    *(uint8_t *)(0x101dc30d0 + 0x7) = 0x69;  /* 0x100dfa1d8 */
    *(uint8_t *)(0x101dc30d0 + 0x8) = 0xaf & (0x56 | ~ 0x26);  /* 0x100dfa1f8 */
    *(uint8_t *)(0x101dc30d0 + 0x9) = (0x4a & ~ 0x8c) | 0x84 ^ 0x99999999;  /* 0x100dfa214 */
    *(uint8_t *)(0x101dc30d0 + 0xa) = 0x48;  /* 0x100dfa220 */
    *(uint8_t *)(0x101dc30d0 + 0xb) = 0x69;  /* 0x100dfa230 */
    *(uint8_t *)(0x101dc30d0 + 0xc) = (0x1d & ~ 0x79) | 0x60;  /* 0x100dfa24c */
    *(uint8_t *)(0x101dc30d0 + 0xd) = 0x67;  /* 0x100dfa260 */
    *(uint8_t *)(0x101dc30d0 + 0xe) = 0x77;  /* 0x100dfa274 */
    *(uint8_t *)(0x101dc30d0 + 0xf) = 0xd9 & (0xb6 | ~ 0xd8);  /* 0x100dfa28c */
    *(uint8_t *)(0x101dc30d0 + 0x10) = 0x71;  /* 0x100dfa2a0 */
    *(uint64_t *)(dispatch_table_101df95e8[((a0 | 0xfffffffe) == 0x1 ? 1 : 0)]) = 0x1;  /* 0x100dfa2a8 */
    *(uint64_t *)(frame + 0x284) = ((a0 | 0xfffffffe) == 0x1 ? 1 : 0);  /* 0x100dfa2c4 */
    if (((a0 | 0xfffffffe) == 0x1 ) goto L_100dfa2d8;  /* 0x100dfa2d4 */
    goto L_100df97cc;  /* 0x100dfa2d4 */
    *(uint64_t *)(frame + 0x274) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x95f)) == 0x0 ? 1 : 0);  /* 0x100dfa2e8 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x95f)) == 0x0 ) goto L_100dfa3a0;  /* 0x100dfa2f8 */
    goto L_100dfa2fc;  /* 0x100dfa2f8 */
    uint64_t v8_a308 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + -0xd)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x95f)) ? 1 : 0);  /* 0x100dfa308 */
    *(uint64_t *)(frame + 0x264) = v8_a308;  /* 0x100dfa30c */
    goto *(dispatch_101df9468[v8_a308]);  /* table 101df9468, 64 entries; first: 0x100dfa688, 0x100dfa320, 0x100dfa358, 0x100dfa688, 0x100dfa754, 0x100dfa688 ... */  /* 0x100dfa31c */
    uint64_t v8_a32c = ((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xb)) == 0xff ? 0 : *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xb));  /* 0x100dfa32c */
    *(uint64_t *)(frame + 0x254) = ((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + v8_a32c + -5113)) == 0x0 ? 1 : 0);  /* 0x100dfa344 */
    uint64_t v9_a34c = dispatch_table_101df9478[((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + v8_a32c + -5113)) == 0x0 ? 1 : 0)];  /* 0x100dfa34c */
    goto *(v9_a34c);  /* unresolved indirect jump */  /* 0x100dfa354 */
    *(uint64_t *)(frame + 0x244) = *(uint8_t *)((0x72 & ~ 0x52) + 0xd1);  /* 0x100dfa368 */
    goto *(dispatch_101df9488[*(uint8_t *)((0x72 & ~ 0x52) + 0xd1)]);  /* table 101df9488, 64 entries; first: 0x100dfa754, 0x100dfa688, 0x100dfa3c8, 0x100dfa688, 0x100dfa3e4, 0x100dfa688 ... */  /* 0x100dfa378 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + -0x9) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x95f);  /* 0x100dfa37c */
    uint64_t v8_a388 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x27)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x95f)) ? 1 : 0);  /* 0x100dfa388 */
    *(uint64_t *)(frame + 0x124) = v8_a388;  /* 0x100dfa38c */
    goto *(dispatch_101df9568[v8_a388]);  /* table 101df9568, 64 entries; first: 0x100df9844, 0x100df983c, 0x100dfa7d0, 0x100dfa7b8, 0x100dfa7d0, 0x100df9874 ... */  /* 0x100dfa39c */
    *(uint64_t *)(frame + 0x234) = ((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + -5113)) == 0x0 ? 1 : 0);  /* 0x100dfa3b4 */
    if (((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + -5113)) == 0x0 ) goto L_100dfa688;  /* 0x100dfa3c4 */
    goto L_100dfa3c8;  /* 0x100dfa3c4 */
    *(uint64_t *)(frame + 0x224) = *(uint8_t *)((0x72 & ~ 0x52) + 0xd1);  /* 0x100dfa3d0 */
    goto *(dispatch_101df94a8[*(uint8_t *)((0x72 & ~ 0x52) + 0xd1)]);  /* table 101df94a8, 64 entries; first: 0x100dfa3e4, 0x100dfa688, 0x100dfa408, 0x100dfa6a8, 0x100dfa6cc, 0x100dfa688 ... */  /* 0x100dfa3e0 */
    *(uint64_t *)(frame + 0x214) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x967)) == 0x1 ? 1 : 0);  /* 0x100dfa3f4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x967)) == 0x1 ) goto L_100dfa6a8;  /* 0x100dfa404 */
    goto L_100dfa408;  /* 0x100dfa404 */
    *(uint64_t *)(frame + 0x1e4) = (a0 == 0x8 ? 1 : 0);  /* 0x100dfa410 */
    if ((a0 == 0x8 ) goto L_100dfa7e0;  /* 0x100dfa420 */
    goto L_100dfa424;  /* 0x100dfa420 */
    uint64_t t_a42c = sub_100ddeefc(0x72 & ~ 0x52, (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x96b, 0x91, 0x63, 0x94, 0x58 & ~ 0x37);  /* 0x100dfa42c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x95f) = t_a42c;  /* 0x100dfa438 */
    *(uint64_t *)(frame + 0x1d4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == t_a42c ? 1 : 0);  /* 0x100dfa44c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == t_a42c ) goto L_100dfa6f0;  /* 0x100dfa45c */
    goto L_100dfa460;  /* 0x100dfa45c */
    *(uint64_t *)(frame + 0x1b4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1508)) == t_a42c ? 1 : 0);  /* 0x100dfa46c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1508)) == t_a42c ) goto L_100dfa480;  /* 0x100dfa47c */
    goto L_100dfa48c;  /* 0x100dfa47c */
    *(uint8_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0) + 0x1511) = 0x1;  /* 0x100dfa488 */
    uint64_t t_a49c = sub_100da108c((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x96b, t_a42c, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x963), 0x63, 0x94, 0x58 & ~ 0x37);  /* 0x100dfa49c */
    *(uint64_t *)(frame + 0x194) = t_a49c;  /* 0x100dfa4a4 */
    goto *(dispatch_101df9518[t_a49c]);  /* table 101df9518, 64 entries; first: 0x100dfa4d4, 0x100dfa4b8, 0x100dfa4d4, 0x100dfa714, 0x100dfa688, 0x100dfa754 ... */  /* 0x100dfa4b4 */
    *(uint64_t *)(frame + 0x184) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 - 0x9d1);  /* 0x100dfa4c0 */
    goto *(dispatch_101df9528[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 - 0x9d1)]);  /* table 101df9528, 64 entries; first: 0x100dfa4d4, 0x100dfa714, 0x100dfa688, 0x100dfa754, 0x100dfa778, 0x100dfa7dc ... */  /* 0x100dfa4d0 */
    *(uint64_t *)(frame + 0x164) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + -0xd)) == t_a42c ? 1 : 0);  /* 0x100dfa4e8 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + -0xd)) == t_a42c ) goto L_100dfa754;  /* 0x100dfa4f8 */
    goto L_100dfa688;  /* 0x100dfa4f8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xd0b) = t_a42c;  /* 0x100dfa500 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xd0f) = t_a49c;  /* 0x100dfa508 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xcef) = 0x1;  /* 0x100dfa510 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xcf3) = a0;  /* 0x100dfa518 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xcfb) = 0x0;  /* 0x100dfa520 */
    *(uint64_t *)(frame + 0x94) = (t_a42c == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + -0xd)) ? 1 : 0);  /* 0x100dfa530 */
    if ((t_a42c == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + -0xd)) ) goto L_100df9940;  /* 0x100dfa540 */
    goto L_100dfa544;  /* 0x100dfa540 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xcf7) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 - 0x139);  /* 0x100dfa550 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xcf0) = 0x1;  /* 0x100dfa558 */
    *(uint64_t *)(frame + 0x74) = ((a0 | 0xfffffffe) == 0x1 ? 1 : 0);  /* 0x100dfa56c */
    if (((a0 | 0xfffffffe) == 0x1 ) goto L_100dfa580;  /* 0x100dfa57c */
    goto L_100dfa60c;  /* 0x100dfa57c */
    *(uint64_t *)(frame + 0x64) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xd73)) == 0x0 ? 1 : 0);  /* 0x100dfa590 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xd73)) == 0x0 ) goto L_100dfa63c;  /* 0x100dfa5a0 */
    goto L_100dfa5a4;  /* 0x100dfa5a0 */
    *(uint64_t *)(frame + 0x54) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xd67)) == 0x1000 ? 1 : 0);  /* 0x100dfa5b4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xd67)) == 0x1000 ) goto L_100dfa63c;  /* 0x100dfa5c4 */
    goto L_100dfa5c8;  /* 0x100dfa5c4 */
    uint64_t t_a5e0 = sub_100db63c4(0x101dc30d0, 0x0, 0x2030347, 0x63, 0x94, 0x58 & ~ 0x37);  /* 0x100dfa5e0 */
    *(uint8_t *)((*(uint64_t *)(t_a42c + 0x1460)) + 0xd1) = 0x1;  /* 0x100dfa5ec */
    *(uint8_t *)((*(uint64_t *)(t_a42c + 0x1460)) + 0xd4) = 0x1;  /* 0x100dfa5f0 */
    *(uint8_t *)((*(uint64_t *)(t_a42c + 0x1460)) + 0xec) = 0x1;  /* 0x100dfa5f4 */
    *(uint64_t *)(frame + 0x44) = t_a5e0;  /* 0x100dfa5f8 */
    goto *(dispatch_101df9618[t_a5e0]);  /* table 101df9618, 64 entries; first: 0x100dfa7d8, 0x100dfa60c, 0x100dfa688, 0x100dfa678, 0x100dfa904, 0x100dfa868 ... */  /* 0x100dfa608 */
    *(uint64_t *)(frame + 0x24) = ((a0 | 0x12) == (a0 ^ (-19)) ? 1 : 0);  /* 0x100dfa624 */
    if (((a0 | 0x12) == (a0 ^ (-19)) ) goto L_100dfa678;  /* 0x100dfa638 */
    goto L_100dfa688;  /* 0x100dfa638 */
    uint64_t t_a644 = sub_100df0e4c(0x0, 0x0, 0x2030347, 0x63, 0x94, 0x58 & ~ 0x37);  /* 0x100dfa644 */
    *(uint64_t *)(frame + 0x24) = ((a0 | 0x12) == (a0 ^ (-19)) ? 1 : 0);  /* 0x100dfa660 */
    if (((a0 | 0x12) == (a0 ^ (-19)) ) goto L_100dfa678;  /* 0x100dfa674 */
    goto L_100dfa688;  /* 0x100dfa674 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x967) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x967)) & 0xfffffffe;  /* 0x100dfa684 */
    return 0x1;  /* 0x100dfa6a4 */
    *(uint64_t *)(frame + 0x204) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + -0xd)) == 0x0 ? 1 : 0);  /* 0x100dfa6b8 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + -0xd)) == 0x0 ) goto L_100dfa688;  /* 0x100dfa6c8 */
    goto L_100dfa6cc;  /* 0x100dfa6c8 */
    *(uint64_t *)(frame + 0x4a4) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x17)) == (0x72 & ~ 0x52) ? 1 : 0);  /* 0x100dfa6dc */
    uint64_t v8_a6e4 = dispatch_table_101df94d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0x17)) == (0x72 & ~ 0x52) ? 1 : 0)];  /* 0x100dfa6e4 */
    goto *(v8_a6e4);  /* unresolved indirect jump */  /* 0x100dfa6ec */
    *(uint64_t *)(v8_a6e4 + 0x14d8) = t_a42c;  /* 0x100dfa6f0 */
    *(uint64_t *)(frame + 0x464) = ((*(uint32_t *)(v8_a6e4 + 0x1508)) == t_a42c ? 1 : 0);  /* 0x100dfa700 */
    if (((*(uint32_t *)(v8_a6e4 + 0x1508)) == t_a42c ) goto L_100dfa480;  /* 0x100dfa710 */
    goto L_100dfa48c;  /* 0x100dfa710 */
    uint64_t t_a71c = sub_100d9d7c8(t_a42c, 0x72 & ~ 0x52, 0x2030347, 0x63, 0x94, 0x58 & ~ 0x37);  /* 0x100dfa71c */
    uint64_t t_a728 = sub_100da30f4(0x72 & ~ 0x52, 0x0, 0x2030347, 0x63, 0x94, 0x58 & ~ 0x37);  /* 0x100dfa728 */
    *(uint64_t *)(frame + 0x414) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + -0xd)) == t_a42c ? 1 : 0);  /* 0x100dfa740 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + -0xd)) == t_a42c ) goto L_100dfa754;  /* 0x100dfa750 */
    goto L_100dfa688;  /* 0x100dfa750 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1) = t_a49c;  /* 0x100dfa754 */
    *(uint64_t *)(frame + 0x404) = ((*(int32_t *)((0x72 & ~ 0x52) + 0x108)) < 0x1 ? 1 : 0);  /* 0x100dfa764 */
    if (((*(int32_t *)((0x72 & ~ 0x52) + 0x108)) < 0x1 ) goto L_100dfa7dc;  /* 0x100dfa774 */
    goto L_100dfa778;  /* 0x100dfa774 */
    /* 0x100dfa784: fmov s0, #-1.00000000 */
    uint64_t t_a78c = sub_100ded6ac(0x0, 0x0, 0x2030347, 0x63, 0x94, 0x58 & ~ 0x37);  /* 0x100dfa78c */
    uint64_t t_a794 = sub_100da3d68(t_a78c, 0x0, 0x2030347, 0x63, 0x94, 0x58 & ~ 0x37);  /* 0x100dfa794 */
    *(uint64_t *)(frame + 0x3b4) = ((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xcf1)) == 0x0 ? 1 : 0);  /* 0x100dfa7a4 */
    if (((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e1 + 0xcf1)) == 0x0 ) goto L_100dfa7b8;  /* 0x100dfa7b4 */
    goto L_100dfa7d0;  /* 0x100dfa7b4 */
    *(uint64_t *)(frame + 0x394) = t_a78c;  /* 0x100dfa7bc */
    goto *(dispatch_101df9598[t_a78c]);  /* table 101df9598, 64 entries; first: 0x100dfa688, 0x100df9874, 0x100df988c, 0x100dfa544, 0x100df98a8, 0x100dfa7d4 ... */  /* 0x100dfa7cc */
    uint64_t t_a7d0 = sub_1018b949c(0x0, 0x0, 0x2030347, 0x63, 0x94, 0x58 & ~ 0x37);  /* 0x100dfa7d0 */
    uint64_t t_a7d4 = sub_1018b9a78(t_a7d0, 0x0, 0x2030347, 0x63, 0x94, 0x58 & ~ 0x37);  /* 0x100dfa7d4 */
    uint64_t t_a7d8 = sub_1018b9ef4(t_a7d4, 0x0, 0x2030347, 0x63, 0x94, 0x58 & ~ 0x37);  /* 0x100dfa7d8 */
    uint64_t t_a7dc = sub_1018ba264(t_a7d8, 0x0, 0x2030347, 0x63, 0x94, 0x58 & ~ 0x37);  /* 0x100dfa7dc */
    uint64_t t_a7e0 = sub_1018ba4cc(t_a7dc, 0x0, 0x2030347, 0x63, 0x94, 0x58 & ~ 0x37);  /* 0x100dfa7e0 */
}

// ---- 0x100dfa7e4..0x100dfa90c (74 insns) ----
uint64_t sub_100dfa7e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_a8c8;
    uint64_t t_a8e0;
    uint64_t t_a904;
    uint64_t t_a908;
    uint64_t v8_a890;
    uint64_t v8_a8f8;
L_100dfa7e4:;
    *(uint64_t *)(frame + 0x54) = 0x101df9638;  /* 0x100dfa800 */
    *(uint64_t *)(frame + 0x50) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d0);  /* 0x100dfa818 */
    *(uint64_t *)(frame + 0x44) = 0x101df9648;  /* 0x100dfa824 */
    *(uint64_t *)(frame + 0x34) = 0x101df9658;  /* 0x100dfa830 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100dfa83c */
    *(uint64_t *)(frame + 0x20) = 0x1780;  /* 0x100dfa844 */
    *(uint64_t *)(frame + 0x14) = 0x101df9668;  /* 0x100dfa850 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dfa854 */
    *(uint64_t *)(frame + 0x0) = 0x1782;  /* 0x100dfa85c */
    goto *(dispatch_101df9638[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d0)]);  /* table 101df9638, 64 entries; first: 0x100dfa904, 0x100dfa868, 0x100dfa908, 0x100dfa880, 0x100dfa8a8, 0x100dfa8e0 ... */  /* 0x100dfa864 */
    *(uint64_t *)(frame + 0x40) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d1);  /* 0x100dfa86c */
    goto *(dispatch_101df9648[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d1)]);  /* table 101df9648, 64 entries; first: 0x100dfa908, 0x100dfa880, 0x100dfa8a8, 0x100dfa8e0, 0x100dfa8cc, 0x100dfa8c8 ... */  /* 0x100dfa87c */
    uint64_t v8_a890 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d4)) | 0x1 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d4)) ^ 0xfffffffe ? 1 : 0);  /* 0x100dfa890 */
    *(uint64_t *)(frame + 0x30) = v8_a890;  /* 0x100dfa894 */
    goto *(dispatch_101df9658[v8_a890]);  /* table 101df9658, 64 entries; first: 0x100dfa8a8, 0x100dfa8e0, 0x100dfa8cc, 0x100dfa8c8, 0x100dfaa54, 0x100dfad34 ... */  /* 0x100dfa8a4 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1f4)) == 0x1 ? 1 : 0);  /* 0x100dfa8b4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1f4)) == 0x1 ) goto L_100dfa8c8;  /* 0x100dfa8c4 */
    goto L_100dfa8cc;  /* 0x100dfa8c4 */
    uint64_t t_a8c8 = sub_100dc5ef4(a0, a1, a2, a3, a4, a5);  /* 0x100dfa8c8 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d1) = 0;  /* 0x100dfa8cc */
    return t_a8c8;  /* 0x100dfa8dc */
    uint64_t t_a8e0 = sub_100df1588(t_a8c8, a1, a2, a3, a4, a5);  /* 0x100dfa8e0 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1f4)) == 0x1 ? 1 : 0);  /* 0x100dfa8f0 */
    uint64_t v8_a8f8 = *(uint64_t *)((*(uint64_t *)(frame + 0x94)) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1f4)) == 0x1 ? 1 : 0));  /* 0x100dfa8f8 */
    goto *(v8_a8f8);  /* unresolved indirect jump */  /* 0x100dfa900 */
    uint64_t t_a904 = sub_1018ba7ec(t_a8e0, a1, a2, a3, a4, a5);  /* 0x100dfa904 */
    uint64_t t_a908 = sub_1018bac30(t_a904, a1, a2, a3, a4, a5);  /* 0x100dfa908 */
}

// ---- 0x100dfa90c..0x100dfad48 (271 insns) ----
uint64_t sub_100dfa90c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t t_aa64;
    uint64_t t_abb0;
    uint64_t t_abe0;
    uint64_t t_abe8;
    uint64_t t_ac98;
    uint64_t t_acc8;
    uint64_t t_acd0;
    uint64_t t_ad34;
    uint64_t t_ad38;
    uint64_t t_ad3c;
    uint64_t t_ad40;
    uint64_t t_ad44;
    uint64_t v8_aaac;
L_100dfa90c:;
    *(uint64_t *)(frame + 0x154) = 0x101df9678;  /* 0x100dfa938 */
    *(uint64_t *)(frame + 0x150) = (a0 == 0x0 ? 1 : 0);  /* 0x100dfa94c */
    *(uint64_t *)(frame + 0x144) = 0x101df9688;  /* 0x100dfa960 */
    *(uint64_t *)(frame + 0x134) = 0x101df9698;  /* 0x100dfa964 */
    *(uint64_t *)(frame + 0x124) = 0x101df96a8;  /* 0x100dfa978 */
    *(uint64_t *)(frame + 0x114) = 0x101df96b8;  /* 0x100dfa97c */
    *(uint64_t *)(frame + 0x104) = 0x101df96c8;  /* 0x100dfa990 */
    *(uint64_t *)(frame + 0xf4) = 0x101df96d8;  /* 0x100dfa994 */
    *(uint64_t *)(frame + 0xe4) = 0x101df96e8;  /* 0x100dfa9a8 */
    *(uint64_t *)(frame + 0xd4) = 0x101df96f8;  /* 0x100dfa9ac */
    *(uint64_t *)(frame + 0xc4) = 0x101dd9c30;  /* 0x100dfa9b8 */
    *(uint64_t *)(frame + 0xc0) = 0x1791;  /* 0x100dfa9c0 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100dfa9c8 */
    *(uint64_t *)(frame + 0xb0) = 0x1792;  /* 0x100dfa9d0 */
    *(uint64_t *)(frame + 0xa4) = 0x101df9708;  /* 0x100dfa9dc */
    *(uint64_t *)(frame + 0x94) = 0x101df9718;  /* 0x100dfa9e8 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100dfa9ec */
    *(uint64_t *)(frame + 0x80) = 0x1798;  /* 0x100dfa9f4 */
    *(uint64_t *)(frame + 0x74) = 0x101df9728;  /* 0x100dfaa00 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100dfaa04 */
    *(uint64_t *)(frame + 0x60) = 0x1797;  /* 0x100dfaa0c */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100dfaa10 */
    *(uint64_t *)(frame + 0x50) = 0x1798;  /* 0x100dfaa14 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100dfaa18 */
    *(uint64_t *)(frame + 0x40) = 0x179c;  /* 0x100dfaa20 */
    *(uint64_t *)(frame + 0x34) = 0x101df9738;  /* 0x100dfaa2c */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100dfaa30 */
    *(uint64_t *)(frame + 0x20) = 0x179c;  /* 0x100dfaa34 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dfaa38 */
    *(uint64_t *)(frame + 0x10) = 0x179c;  /* 0x100dfaa3c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dfaa40 */
    *(uint64_t *)(frame + 0x0) = 0x179d;  /* 0x100dfaa48 */
    if ((a0 == 0x0 ) goto L_100dfad34;  /* 0x100dfaa50 */
    goto L_100dfaa54;  /* 0x100dfaa50 */
    uint64_t t_aa64 = (uint64_t)_strlen(a0);  /* 0x100dfaa64 */
    *(uint64_t *)(frame + 0x140) = (t_aa64 > 0x20 ? 1 : 0);  /* 0x100dfaa70 */
    if ((t_aa64 > 0x20 ) goto L_100dfad38;  /* 0x100dfaa80 */
    goto L_100dfaa84;  /* 0x100dfaa80 */
    *(uint64_t *)(frame + 0x130) = (a2 != 0x0 ? 0 : (a1 != 0x0 ? 1 : 0)) & (a1 != 0x0 ? 1 : 0) csinc 0 | (a1 != 0x0 ? 1 : 0) csinc 0 ^ 0x1;  /* 0x100dfaaa4 */
    uint64_t v8_aaac = dispatch_table_101df9698[(a2 != 0x0 ? 0 : (a1 != 0x0 ? 1 : 0)) & (a1 != 0x0 ? 1 : 0) csinc 0 | (a1 != 0x0 ? 1 : 0) csinc 0 ^ 0x1];  /* 0x100dfaaac */
    goto *(v8_aaac);  /* unresolved indirect jump */  /* 0x100dfaab4 */
    *(uint64_t *)(frame + 0x120) = (a3 > 0x2 ? 1 : 0);  /* 0x100dfaac0 */
    if ((a3 > 0x2 ) goto L_100dfad40;  /* 0x100dfaad0 */
    goto L_100dfaad4;  /* 0x100dfaad0 */
    *(uint64_t *)(frame + 0x110) = ((*(uint32_t *)((x24 + 0x21e0) + 0xc)) == 0x0 ? 1 : 0);  /* 0x100dfaae8 */
    if (((*(uint32_t *)((x24 + 0x21e0) + 0xc)) == 0x0 ) goto L_100dfad44;  /* 0x100dfaaf8 */
    goto L_100dfaafc;  /* 0x100dfaaf8 */
    *(uint64_t *)(frame + 0x100) = (a3 < 0x2 ? 1 : 0);  /* 0x100dfab04 */
    if ((a3 < 0x2 ) goto L_100dfab38;  /* 0x100dfab14 */
    goto L_100dfab18;  /* 0x100dfab14 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint32_t *)((x24 + 0x21e0) + 0x14)) == 0x1 ? 1 : 0);  /* 0x100dfab24 */
    if (((*(uint32_t *)((x24 + 0x21e0) + 0x14)) == 0x1 ) goto L_100dfab38;  /* 0x100dfab34 */
    goto L_100dfacf8;  /* 0x100dfab34 */
    _strncpy((x24 + 0x21e0) + 0x18, a0, 0x20);  /* 0x100dfab44 */
    *(uint8_t *)((x24 + 0x21e0) + 0x38) = 0;  /* 0x100dfab48 */
    *(uint64_t *)(frame + 0xe0) = (*(uint32_t *)((x24 + 0x21e0) + 0x84)) >> 0x1f;  /* 0x100dfab54 */
    goto *(dispatch_101df96e8[(*(uint32_t *)((x24 + 0x21e0) + 0x84)) >> 0x1f]);  /* table 101df96e8, 64 entries; first: 0x100dfab68, 0x100dfabac, 0x100dfabd8, 0x100dfac24, 0x100dfab88, 0x100dfac48 ... */  /* 0x100dfab64 */
    *(uint64_t *)((x24 + 0x21e0) + 0x80) = 0;  /* 0x100dfab68 */
    *(uint64_t *)(frame + 0xa0) = (a2 > 0x10 ? 1 : 0);  /* 0x100dfab74 */
    if ((a2 > 0x10 ) goto L_100dfac48;  /* 0x100dfab84 */
    goto L_100dfab88;  /* 0x100dfab84 */
    *(uint64_t *)(frame + 0x30) = (a2 != 0x0 ? 1 : 0);  /* 0x100dfab90 */
    if ((a2 != 0x0 ) goto L_100dfac10;  /* 0x100dfaba0 */
    goto L_100dfaba4;  /* 0x100dfaba0 */
    *(uint64_t *)(x24 + 0x21e0) = 0;  /* 0x100dfaba4 */
    goto L_100dfacf4;  /* 0x100dfaba8 */
L_100dfabac:;
    uint64_t t_abb0 = sub_100d7dc8c(0x0, a0, 0x20, a3, a4, a5);  /* 0x100dfabb0 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint64_t *)((x24 + 0x21e0) + 0x88)) == 0x0 ? 1 : 0);  /* 0x100dfabc4 */
    if (((*(uint64_t *)((x24 + 0x21e0) + 0x88)) == 0x0 ) goto L_100dfac24;  /* 0x100dfabd4 */
    goto L_100dfabd8;  /* 0x100dfabd4 */
    uint64_t t_abe0 = (uint64_t)_memcpy(t_abb0, *(uint64_t *)((x24 + 0x21e0) + 0x88), *(int32_t *)((x24 + 0x21e0) + 0x80));  /* 0x100dfabe0 */
    uint64_t t_abe8 = sub_100d7dea4(*(uint64_t *)((x24 + 0x21e0) + 0x88), *(uint64_t *)((x24 + 0x21e0) + 0x88), *(int32_t *)((x24 + 0x21e0) + 0x80), a3, a4, a5);  /* 0x100dfabe8 */
    *(uint64_t *)((x24 + 0x21e0) + 0x80) = 0;  /* 0x100dfabf0 */
    *(uint64_t *)((x24 + 0x21e0) + 0x88) = t_abb0;  /* 0x100dfabf0 */
    *(uint64_t *)(frame + 0xa0) = (a2 > 0x10 ? 1 : 0);  /* 0x100dfabfc */
    if ((a2 > 0x10 ) goto L_100dfac48;  /* 0x100dfac0c */
    goto L_100dfab88;  /* 0x100dfac0c */
    *(uint64_t *)((x24 + 0x21e0) + 0x98) = 0;  /* 0x100dfac10 */
    *(uint64_t *)((x24 + 0x21e0) + 0x90) = 0;  /* 0x100dfac18 */
    *(uint64_t *)(x24 + 0x21e0) = x24 + 0x21e0;  /* 0x100dfac1c */
    goto L_100dface8;  /* 0x100dfac20 */
L_100dfac24:;
    *(uint64_t *)((x24 + 0x21e0) + 0x80) = 0;  /* 0x100dfac28 */
    *(uint64_t *)((x24 + 0x21e0) + 0x88) = t_abb0;  /* 0x100dfac28 */
    *(uint64_t *)(frame + 0xa0) = (a2 > 0x10 ? 1 : 0);  /* 0x100dfac34 */
    if ((a2 > 0x10 ) goto L_100dfac48;  /* 0x100dfac44 */
    goto L_100dfab88;  /* 0x100dfac44 */
    *(uint64_t *)(frame + 0x90) = (0x0 < a2 ? 1 : 0);  /* 0x100dfac50 */
    if ((0x0 < a2 ) goto L_100dfac6c;  /* 0x100dfac60 */
    goto L_100dfac64;  /* 0x100dfac60 */
    goto L_100dfacdc;  /* 0x100dfac68 */
L_100dfac6c:;
    uint64_t t_ac98 = sub_100d7dc8c((0x8 > a2 ? 0x8 : a2), *(uint64_t *)((x24 + 0x21e0) + 0x88), *(int32_t *)((x24 + 0x21e0) + 0x80), a3, a4, a5);  /* 0x100dfac98 */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)((x24 + 0x21e0) + 0x88)) == 0x0 ? 1 : 0);  /* 0x100dfacac */
    if (((*(uint64_t *)((x24 + 0x21e0) + 0x88)) == 0x0 ) goto L_100dfacd4;  /* 0x100dfacbc */
    goto L_100dfacc0;  /* 0x100dfacbc */
    uint64_t t_acc8 = (uint64_t)_memcpy(t_ac98, *(uint64_t *)((x24 + 0x21e0) + 0x88), *(int32_t *)((x24 + 0x21e0) + 0x80));  /* 0x100dfacc8 */
    uint64_t t_acd0 = sub_100d7dea4(*(uint64_t *)((x24 + 0x21e0) + 0x88), *(uint64_t *)((x24 + 0x21e0) + 0x88), *(int32_t *)((x24 + 0x21e0) + 0x80), a3, a4, a5);  /* 0x100dfacd0 */
    *(uint64_t *)((x24 + 0x21e0) + 0x84) = (0x8 > a2 ? 0x8 : a2);  /* 0x100dfacd8 */
L_100dfacdc:;
    *(uint64_t *)((x24 + 0x21e0) + 0x80) = a2;  /* 0x100dfacdc */
L_100dface8:;
    _memcpy(t_ac98, a1, a2);  /* 0x100dfacf0 */
L_100dfacf4:;
    *(uint64_t *)((x24 + 0x21e0) + 0x8) = a2;  /* 0x100dfacf4 */
    *(uint64_t *)((x24 + 0x21e0) + 0x14) = *(uint32_t *)((x24 + 0x21e0) - 0xe38);  /* 0x100dfad00 */
    /* 0x100dfad10: ccmp w9, w10, #4, ne */
    return ((*(uint32_t *)((x24 + 0x21e0) + 0x78)) == (*(uint32_t *)((x24 + 0x21e0) - 0xe38)) ? 1 : 0);  /* 0x100dfad30 */
    uint64_t t_ad34 = sub_1018bd594(((*(uint32_t *)((x24 + 0x21e0) + 0x78)) == (*(uint32_t *)((x24 + 0x21e0) - 0xe38)) ? 1 : 0), a1, a2, a3, a4, a5);  /* 0x100dfad34 */
    uint64_t t_ad38 = sub_1018bc8b4(t_ad34, a1, a2, a3, a4, a5);  /* 0x100dfad38 */
    uint64_t t_ad3c = sub_1018bc038(t_ad38, a1, a2, a3, a4, a5);  /* 0x100dfad3c */
    uint64_t t_ad40 = sub_1018bb930(t_ad3c, a1, a2, a3, a4, a5);  /* 0x100dfad40 */
    uint64_t t_ad44 = sub_1018bb434(t_ad40, a1, a2, a3, a4, a5);  /* 0x100dfad44 */
}

// ---- 0x100dfad48..0x100dfaf6c (137 insns) ----
uint64_t sub_100dfad48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_ae90;
    uint64_t t_af64;
    uint64_t t_af68;
    uint64_t v8_ae58;
L_100dfad48:;
    *(uint64_t *)(frame + 0x94) = 0x101df9748;  /* 0x100dfad74 */
    *(uint64_t *)(frame + 0x90) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d0);  /* 0x100dfad8c */
    *(uint64_t *)(frame + 0x84) = 0x101df9758;  /* 0x100dfad98 */
    *(uint64_t *)(frame + 0x74) = 0x101df9768;  /* 0x100dfada4 */
    *(uint64_t *)(frame + 0x64) = 0x101df9778;  /* 0x100dfadb0 */
    *(uint64_t *)(frame + 0x54) = 0x101df9788;  /* 0x100dfadbc */
    *(uint64_t *)(frame + 0x44) = 0x101df9798;  /* 0x100dfadc8 */
    *(uint64_t *)(frame + 0x34) = 0x101df97a8;  /* 0x100dfadd4 */
    *(uint64_t *)(frame + 0x24) = 0x101df97b8;  /* 0x100dfade0 */
    *(uint64_t *)(frame + 0x14) = 0x101df97c8;  /* 0x100dfadec */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dfadf8 */
    *(uint64_t *)(frame + 0x0) = 0x17a9;  /* 0x100dfae00 */
    goto *(dispatch_101df9748[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d0)]);  /* table 101df9748, 64 entries; first: 0x100dfaf50, 0x100dfae0c, 0x100dfae3c, 0x100dfaf50, 0x100dfaf50, 0x100dfae64 ... */  /* 0x100dfae08 */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xb90)) == 0x0 ? 1 : 0);  /* 0x100dfae28 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xb90)) == 0x0 ) goto L_100dfaf50;  /* 0x100dfae38 */
    goto L_100dfae3c;  /* 0x100dfae38 */
    /* ldr x8, [x22 + 0x3c0] (untracked base) */
    *(uint64_t *)(frame + 0x70) = (x0 == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xb90)) + 0x3c0)) ? 1 : 0);  /* 0x100dfae50 */
    uint64_t v8_ae58 = dispatch_table_101df9768[(x0 == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xb90)) + 0x3c0)) ? 1 : 0)];  /* 0x100dfae58 */
    goto *(v8_ae58);  /* unresolved indirect jump */  /* 0x100dfae60 */
    *(uint64_t *)(frame + 0x60) = (a1 == 0x0 ? 1 : 0);  /* 0x100dfae70 */
    if ((a1 == 0x0 ) goto L_100dfaf64;  /* 0x100dfae80 */
    goto L_100dfae84;  /* 0x100dfae80 */
    uint64_t t_ae90 = sub_100da18f8(a0, a0 + 0x8, 0x1, a3, a4, a5);  /* 0x100dfae90 */
    *(uint64_t *)(frame + 0x50) = t_ae90;  /* 0x100dfae9c */
    goto *(dispatch_101df9788[t_ae90]);  /* table 101df9788, 64 entries; first: 0x100dfaf50, 0x100dfaeb0, 0x100dfaed4, 0x100dfaf50, 0x100dfaef0, 0x100dfaf50 ... */  /* 0x100dfaeac */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1ec)) == a1 ? 1 : 0);  /* 0x100dfaec0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1ec)) == a1 ) goto L_100dfaf50;  /* 0x100dfaed0 */
    goto L_100dfaed4;  /* 0x100dfaed0 */
    /* ldrb w8, [x22 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x30) = x0;  /* 0x100dfaedc */
    goto *(dispatch_101df97a8[x0]);  /* table 101df97a8, 64 entries; first: 0x100dfaef0, 0x100dfaf50, 0x100dfaf68, 0x100dfaf10, 0x100dfaf68, 0x100dfaf30 ... */  /* 0x100dfaeec */
    *(uint64_t *)(frame + 0x20) = ((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d2)) == 0x0 ? 1 : 0);  /* 0x100dfaefc */
    if (((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d2)) == 0x0 ) goto L_100dfaf10;  /* 0x100dfaf0c */
    goto L_100dfaf68;  /* 0x100dfaf0c */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d1)) == 0x0 ? 1 : 0);  /* 0x100dfaf1c */
    if (((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d1)) == 0x0 ) goto L_100dfaf30;  /* 0x100dfaf2c */
    goto L_100dfaf68;  /* 0x100dfaf2c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x220) = *(uint32_t *)(a0);  /* 0x100dfaf34 */
    /* ldr q0, [x22 + 0x260] (untracked base) */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x230) = x0;  /* 0x100dfaf3c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x240) = a1;  /* 0x100dfaf40 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x244) = 0;  /* 0x100dfaf44 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d2) = x0;  /* 0x100dfaf4c */
    return x0;  /* 0x100dfaf60 */
    uint64_t t_af64 = sub_1018be1bc(x0, a0 + 0x8, 0x1, a3, a4, a5);  /* 0x100dfaf64 */
    uint64_t t_af68 = sub_1018bd958(t_af64, a0 + 0x8, 0x1, a3, a4, a5);  /* 0x100dfaf68 */
}

// ---- 0x100dfaf6c..0x100dfb1ac (144 insns) ----
uint64_t sub_100dfaf6c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_b1a8;
    uint64_t v0_b088;
    uint64_t v0_b0c8;
    uint64_t v0_b11c;
    uint64_t v0_b19c;
    uint64_t v10_b0cc;
    uint64_t v10_b134;
    uint64_t v10_b148;
    uint64_t v10_b168;
    uint64_t v17_b080;
    uint64_t v17_b0c0;
    uint64_t v17_b114;
    uint64_t v17_b138;
    uint64_t v17_b158;
    uint64_t v17_b178;
L_100dfaf6c:;
    *(uint64_t *)(frame + 0x94) = 0x101df97d8;  /* 0x100dfaf90 */
    *(uint64_t *)(frame + 0x90) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d0);  /* 0x100dfafa4 */
    *(uint64_t *)(frame + 0x84) = 0x101df97e8;  /* 0x100dfafb4 */
    *(uint64_t *)(frame + 0x70) = 0x17ad;  /* 0x100dfafbc */
    *(uint64_t *)(frame + 0x60) = 0x17ad;  /* 0x100dfafc8 */
    *(uint64_t *)(frame + 0x54) = 0x101df97f8;  /* 0x100dfafd4 */
    *(uint64_t *)(frame + 0x44) = 0x101df9808;  /* 0x100dfafe0 */
    *(uint64_t *)(frame + 0x34) = 0x101df9818;  /* 0x100dfafec */
    *(uint64_t *)(frame + 0x24) = 0x101df9828;  /* 0x100dfaff8 */
    *(uint64_t *)(frame + 0x14) = 0x101df9838;  /* 0x100dfb004 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100dfb008 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100dfb00c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dfb010 */
    *(uint64_t *)(frame + 0x0) = 0x17b4;  /* 0x100dfb018 */
    goto *(dispatch_101df97d8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d0)]);  /* table 101df97d8, 64 entries; first: 0x100dfb024, 0x100dfb030, 0x100dfb04c, 0x100dfb088, 0x100dfb0c8, 0x100dfb024 ... */  /* 0x100dfb020 */
L_100dfb024:;
    return 0x0;  /* 0x100dfb02c */
    *(uint64_t *)(frame + 0x80) = (a1 == 0x0 ? 1 : 0);  /* 0x100dfb038 */
    if ((a1 == 0x0 ) goto L_100dfb088;  /* 0x100dfb048 */
    goto L_100dfb04c;  /* 0x100dfb048 */
    /* 0x100dfb068: fsub s4, s0, s3 */
    /* 0x100dfb06c: fcmp s2, s4 */
    *(uint64_t *)(frame + 0x50) = (a1 < 0x0 ? 1 : 0);  /* 0x100dfb074 */
    uint64_t v17_b080 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)(a1)));  /* 0x100dfb080 */
    if ((a1 < 0x0 ) goto L_100dfb024;  /* 0x100dfb084 */
    goto L_100dfb0c8;  /* 0x100dfb084 */
    uint64_t v0_b088 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)(a1)));  /* 0x100dfb088 */
    /* 0x100dfb0a0: fsub s4, s0, s3 */
    /* 0x100dfb0a4: fcmp s2, s4 */
    *(uint64_t *)(frame + 0x50) = (a1 < 0x0 ? 1 : 0);  /* 0x100dfb0ac */
    /* 0x100dfb0b8: fadd v1.2s, v0.2s, v1.2s */
    uint64_t v17_b0c0 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint32_t *)(a0)) + 0x20)));  /* 0x100dfb0c0 */
    if ((a1 < 0x0 ) goto L_100dfb024;  /* 0x100dfb0c4 */
    goto L_100dfb0c8;  /* 0x100dfb0c4 */
    uint64_t v0_b0c8 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint32_t *)(a0)) + 0x20)));  /* 0x100dfb0c8 */
    uint64_t v10_b0cc = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint32_t *)(a0)) + 0x20)));  /* 0x100dfb0cc */
    /* 0x100dfb0e0: fsub s7, s4, s6 */
    /* 0x100dfb0e4: fcmp s5, s7 */
    /* 0x100dfb0ec: fadd s3, s1, s3 */
    /* 0x100dfb0f4: fadd s6, s7, s6 */
    /* 0x100dfb0f8: fcmp s5, s6 */
    /* 0x100dfb0fc: fccmp s2, s3, #0, mi */
    *(uint64_t *)(frame + 0xf0) = (a1 < 0 ? 1 : 0) & (a1 >= 0x0 ? 1 : 0);  /* 0x100dfb108 */
    uint64_t v17_b114 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + v10_b0cc));  /* 0x100dfb114 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + (a1 < 0 ? 1 : 0) & (a1 >= 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dfb118 */
    uint64_t v0_b11c = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + v10_b0cc));  /* 0x100dfb11c */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(*(uint32_t *)(a0))) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1ec)) ? 1 : 0);  /* 0x100dfb12c */
    uint64_t v10_b134 = *(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + ((*(uint32_t *)(*(uint32_t *)(a0))) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1ec)) ? 1 : 0));  /* 0x100dfb134 */
    uint64_t v17_b138 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + v10_b0cc));  /* 0x100dfb138 */
    goto *(v10_b134);  /* unresolved indirect jump */  /* 0x100dfb13c */
    uint64_t v10_b148 = ((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d2)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + v10_b0cc))) ? 1 : 0);  /* 0x100dfb148 */
    *(uint64_t *)(frame + 0xd0) = v10_b148;  /* 0x100dfb14c */
    uint64_t v17_b158 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + v10_b0cc));  /* 0x100dfb158 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd4)) + v10_b148));  /* unresolved indirect jump */  /* 0x100dfb15c */
    uint64_t v10_b168 = ((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d1)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + v10_b0cc))) ? 1 : 0);  /* 0x100dfb168 */
    *(uint64_t *)(frame + 0xc0) = v10_b168;  /* 0x100dfb16c */
    uint64_t v17_b178 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + v10_b0cc));  /* 0x100dfb178 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc4)) + v10_b168));  /* unresolved indirect jump */  /* 0x100dfb17c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x220) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + v10_b0cc));  /* 0x100dfb180 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x224) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + v10_b0cc));  /* 0x100dfb184 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x228) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + v10_b0cc));  /* 0x100dfb188 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x230) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + v10_b0cc));  /* 0x100dfb18c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x238) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + v10_b0cc));  /* 0x100dfb190 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x240) = *(uint32_t *)(*(uint32_t *)(a0));  /* 0x100dfb194 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x244) = *(uint32_t *)(*(uint32_t *)(a0));  /* 0x100dfb198 */
    uint64_t v0_b19c = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + v10_b0cc));  /* 0x100dfb19c */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d2) = v0_b19c;  /* 0x100dfb1a0 */
    goto L_100dfb024;  /* 0x100dfb1a4 */
L_100dfb1a8:;
    uint64_t t_b1a8 = sub_1018be628(v0_b19c, a1, a2, a3, a4, a5);  /* 0x100dfb1a8 */
}

// ---- 0x100dfb1ac..0x100dfb52c (224 insns) ----
uint64_t sub_100dfb1ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_b39c;
    uint64_t t_b4c8;
    uint64_t v0_b520;
    uint64_t v9_b4ec;
L_100dfb1ac:;
    *(uint64_t *)(frame + 0xd4) = 0x101df9848;  /* 0x100dfb1d8 */
    *(uint64_t *)(frame + 0xd0) = *(uint8_t *)((x21 + 0x2) + 0x1d0);  /* 0x100dfb1f0 */
    *(uint64_t *)(frame + 0xc4) = 0x101df9858;  /* 0x100dfb1fc */
    *(uint64_t *)(frame + 0xb4) = 0x101df9868;  /* 0x100dfb208 */
    *(uint64_t *)(frame + 0xa4) = 0x101df9878;  /* 0x100dfb214 */
    *(uint64_t *)(frame + 0x94) = 0x101df9888;  /* 0x100dfb220 */
    *(uint64_t *)(frame + 0x84) = 0x101df9898;  /* 0x100dfb22c */
    *(uint64_t *)(frame + 0x74) = 0x101df98a8;  /* 0x100dfb238 */
    *(uint64_t *)(frame + 0x60) = 0x17bc;  /* 0x100dfb250 */
    *(uint64_t *)(frame + 0x54) = 0x101df98b8;  /* 0x100dfb254 */
    *(uint64_t *)(frame + 0x40) = 0x17be;  /* 0x100dfb25c */
    *(uint64_t *)(frame + 0x34) = 0x101df98c8;  /* 0x100dfb268 */
    *(uint64_t *)(frame + 0x24) = 0x101df98d8;  /* 0x100dfb274 */
    *(uint64_t *)(frame + 0x14) = 0x101df98e8;  /* 0x100dfb280 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100dfb284 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100dfb288 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dfb28c */
    *(uint64_t *)(frame + 0x0) = 0x17c3;  /* 0x100dfb294 */
    goto *(dispatch_101df9848[*(uint8_t *)((x21 + 0x2) + 0x1d0)]);  /* table 101df9848, 64 entries; first: 0x100dfb4b0, 0x100dfb2a0, 0x100dfb2d0, 0x100dfb4b0, 0x100dfb2f4, 0x100dfb4b0 ... */  /* 0x100dfb29c */
    /* ldr w8, [x21 + 0x1e48] (untracked base) */
    *(uint64_t *)(frame + 0xc0) = ((x0 | 0x1) == (x0 ^ 0xfffffffe) ? 1 : 0);  /* 0x100dfb2bc */
    if (((x0 | 0x1) == (x0 ^ 0xfffffffe) ) goto L_100dfb4b0;  /* 0x100dfb2cc */
    goto L_100dfb2d0;  /* 0x100dfb2cc */
    /* ldr x10, [x21 + 0x1470] (untracked base) */
    *(uint64_t *)(frame + 0xb0) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfb2e0 */
    if ((x0 == 0x0 ) goto L_100dfb4b0;  /* 0x100dfb2f0 */
    goto L_100dfb2f4;  /* 0x100dfb2f0 */
    /* ldr x11, [x19 + 0x3c0] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = (x0 == (*(uint64_t *)(x0 + 0x3c0)) ? 1 : 0);  /* 0x100dfb308 */
    if ((x0 == (*(uint64_t *)(x0 + 0x3c0)) ) goto L_100dfb31c;  /* 0x100dfb318 */
    goto L_100dfb4b0;  /* 0x100dfb318 */
    /* ldrb w10, [x19 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x90) = x0;  /* 0x100dfb324 */
    goto *(dispatch_101df9888[x0]);  /* table 101df9888, 64 entries; first: 0x100dfb338, 0x100dfb4b0, 0x100dfb370, 0x100dfb394, 0x100dfb3c8, 0x100dfb3e8 ... */  /* 0x100dfb334 */
    /* ldr w8, [x21 + 0x1e40] (untracked base) */
    *(uint64_t *)(frame + 0x80) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfb35c */
    if ((x0 == 0x0 ) goto L_100dfb394;  /* 0x100dfb36c */
    goto L_100dfb370;  /* 0x100dfb36c */
    /* ldr w9, [x21 + 0x21ec] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == x0 ? 1 : 0);  /* 0x100dfb380 */
    if ((x0 == x0 ) goto L_100dfb4b0;  /* 0x100dfb390 */
    goto L_100dfb43c;  /* 0x100dfb390 */
    uint64_t t_b39c = sub_100ddeefc(x19, x21 + ((x0 | 0xfffffffd) == 0x1 ? 0x1e4c : 0x1e6c), a2, a3, a4, a5);  /* 0x100dfb39c */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == t_b39c ? 1 : 0);  /* 0x100dfb3b4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == t_b39c ) goto L_100dfb3e8;  /* 0x100dfb3c4 */
    goto L_100dfb3c8;  /* 0x100dfb3c4 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1508)) == t_b39c ? 1 : 0);  /* 0x100dfb3d4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1508)) == t_b39c ) goto L_100dfb40c;  /* 0x100dfb3e4 */
    goto L_100dfb370;  /* 0x100dfb3e4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d8) = t_b39c;  /* 0x100dfb3e8 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1508)) == t_b39c ? 1 : 0);  /* 0x100dfb3f8 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1508)) == t_b39c ) goto L_100dfb40c;  /* 0x100dfb408 */
    goto L_100dfb370;  /* 0x100dfb408 */
    *(uint8_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0) + 0x1511) = 0x1;  /* 0x100dfb418 */
    /* ldr w9, [x21 + 0x21ec] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == t_b39c ? 1 : 0);  /* 0x100dfb428 */
    if ((x0 == t_b39c ) goto L_100dfb4b0;  /* 0x100dfb438 */
    goto L_100dfb43c;  /* 0x100dfb438 */
    *(uint64_t *)(frame + 0x20) = ((*(uint8_t *)((x21 + 0x2) + 0x1d2)) == 0x0 ? 1 : 0);  /* 0x100dfb448 */
    if (((*(uint8_t *)((x21 + 0x2) + 0x1d2)) == 0x0 ) goto L_100dfb45c;  /* 0x100dfb458 */
    goto L_100dfb4c8;  /* 0x100dfb458 */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)((x21 + 0x2) + 0x1d1)) == 0x0 ? 1 : 0);  /* 0x100dfb468 */
    if (((*(uint8_t *)((x21 + 0x2) + 0x1d1)) == 0x0 ) goto L_100dfb47c;  /* 0x100dfb478 */
    goto L_100dfb4c8;  /* 0x100dfb478 */
    /* ldr q0, [x210] (untracked base) */
    /* [x21 + 0x2220] = x0; (untracked base) */  /* 0x100dfb480 */
    /* ldr w9, [x21 + 0x1e48] (untracked base) */
    /* [x21 + 0x2230] = *(uint32_t *)((x0 == x0 ? x19 + x0 : x21 + x0)); (untracked base) */  /* 0x100dfb4a0 */
    /* [x21 + 0x2240] = t_b39c; (untracked base) */  /* 0x100dfb4a4 */
    *(uint8_t *)((x21 + 0x2) + 0x1d2) = *(uint32_t *)((x0 == x0 ? x19 + x0 : x21 + x0));  /* 0x100dfb4ac */
    return *(uint32_t *)((x0 == x0 ? x19 + x0 : x21 + x0));  /* 0x100dfb4c4 */
    uint64_t t_b4c8 = sub_1018beeec(*(uint32_t *)((x0 == x0 ? x19 + x0 : x21 + x0)), x21 + ((x0 | 0xfffffffd) == 0x1 ? 0x1e4c : 0x1e6c), a2, a3, a4, a5);  /* 0x100dfb4c8 */
    *(uint64_t *)(frame + 0x114) = *(uint32_t *)((x0 == x0 ? x19 + x0 : x21 + x0)) + 0x101df9000;  /* 0x100dfb4d8 */
    uint64_t v9_b4ec = *(uint64_t *)((*(uint32_t *)((x0 == x0 ? x19 + x0 : x21 + x0)) + 0x101df9000) + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)((x0 == x0 ? x19 + x0 : x21 + x0))));  /* 0x100dfb4ec */
    *(uint64_t *)(frame + 0x110) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)((x0 == x0 ? x19 + x0 : x21 + x0)));  /* 0x100dfb4f0 */
    *(uint64_t *)(frame + 0x104) = *(uint32_t *)((x0 == x0 ? x19 + x0 : x21 + x0)) + 0x101dd9000;  /* 0x100dfb4fc */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)((x0 == x0 ? x19 + x0 : x21 + x0));  /* 0x100dfb504 */
    goto *(v9_b4ec);  /* unresolved indirect jump */  /* 0x100dfb50c */
    goto L_100dfb524;  /* 0x100dfb514 */
L_100dfb518:;
    uint64_t v0_b520 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2254)) != (*(uint32_t *)((x0 == x0 ? x19 + x0 : x21 + x0))) ? 1 : 0);  /* 0x100dfb520 */
L_100dfb524:;
    return v0_b520;  /* 0x100dfb528 */
}

// ---- 0x100dfb52c..0x100dfbf3c (644 insns) ----
uint64_t sub_100dfb52c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_bc30;
    uint64_t t_bd3c;
    uint64_t t_bd44;
    uint64_t t_bd78;
    uint64_t t_be14;
    uint64_t t_bf04;
    uint64_t t_bf34;
    uint64_t t_bf38;
    uint64_t v0_beb8;
    uint64_t v8_bc9c;
    uint64_t v8_bcbc;
    uint64_t v8_bcd8;
    uint64_t v8_bd08;
    uint64_t v8_bdcc;
    uint64_t v8_bec4;
    uint64_t v9_bce8;
    uint64_t v9_be4c;
L_100dfb52c:;
    *(uint64_t *)(frame + 0x405fffa8) = 0x101df9908;  /* 0x100dfb56c */
    *(uint64_t *)(frame + 0x405fffa4) = ((*(uint32_t *)(0x102081a10)) == 0x0 ? 1 : 0);  /* 0x100dfb57c */
    *(uint64_t *)(frame + 0x405fff98) = 0x101dd9c30;  /* 0x100dfb590 */
    *(uint64_t *)(frame + 0x405fff94) = 0x17c7;  /* 0x100dfb598 */
    *(uint64_t *)(frame + 0x405fff88) = 0x101df9918;  /* 0x100dfb5a4 */
    *(uint64_t *)(frame + 0x405fff78) = 0x101df9928;  /* 0x100dfb5b0 */
    *(uint64_t *)(frame + 0x405fff68) = 0x101df9938;  /* 0x100dfb5bc */
    *(uint64_t *)(frame + 0x405fff58) = 0x101df9948;  /* 0x100dfb5c8 */
    *(uint64_t *)(frame + 0x405fff48) = 0x101df9958;  /* 0x100dfb5d4 */
    *(uint64_t *)(frame + 0x405fff38) = 0x101df9968;  /* 0x100dfb5e0 */
    *(uint64_t *)(frame + 0x405fff28) = 0x101df9978;  /* 0x100dfb5ec */
    *(uint64_t *)(frame + 0x405fff18) = 0x101dd9c30;  /* 0x100dfb5f0 */
    *(uint64_t *)(frame + 0x405fff14) = 0x17d2;  /* 0x100dfb5f8 */
    *(uint64_t *)(frame + 0x405fff08) = 0x101dd9c30;  /* 0x100dfb5fc */
    *(uint64_t *)(frame + 0x405fff04) = 0x17d2;  /* 0x100dfb600 */
    *(uint64_t *)(frame + 0x405ffef8) = 0x101df9988;  /* 0x100dfb60c */
    *(uint64_t *)(frame + 0x405ffee8) = 0x101df9998;  /* 0x100dfb618 */
    *(uint64_t *)(frame + 0x405ffed8) = 0x101df99a8;  /* 0x100dfb624 */
    *(uint64_t *)(frame + 0x405ffec8) = 0x101dd9c30;  /* 0x100dfb628 */
    *(uint64_t *)(frame + 0x405ffec4) = 0x17d9;  /* 0x100dfb630 */
    *(uint64_t *)(frame + 0x405ffeb8) = 0x101df99b8;  /* 0x100dfb63c */
    *(uint64_t *)(frame + 0x405ffea8) = 0x101dd9c30;  /* 0x100dfb640 */
    *(uint64_t *)(frame + 0x405ffea4) = 0x17d8;  /* 0x100dfb648 */
    *(uint64_t *)(frame + 0x405ffe98) = 0x101df99c8;  /* 0x100dfb654 */
    *(uint64_t *)(frame + 0x405ffe88) = 0x101df99d8;  /* 0x100dfb660 */
    *(uint64_t *)(frame + 0x405ffe78) = 0x101df99e8;  /* 0x100dfb66c */
    *(uint64_t *)(frame + 0x405ffe68) = 0x101dd9c30;  /* 0x100dfb670 */
    *(uint64_t *)(frame + 0x405ffe64) = 0x17dc;  /* 0x100dfb678 */
    *(uint64_t *)(frame + 0x405ffe58) = 0x101dd9c30;  /* 0x100dfb67c */
    *(uint64_t *)(frame + 0x405ffe54) = 0x17dd;  /* 0x100dfb684 */
    if (((*(uint32_t *)(0x102081a10)) == 0x0 ) goto L_100dfb690;  /* 0x100dfb68c */
    goto L_100dfbbac;  /* 0x100dfb68c */
    *(uint8_t *)(0x101dc3200) = 0xb5 & (0xce | ~ 0x95);  /* 0x100dfb6bc */
    *(uint8_t *)(0x101dc3200 + 0x1) = (0x38 & ~ 0x5c) | 0x44;  /* 0x100dfb6d4 */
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
    *(uint8_t *)(0x101dc3200 + 0xc) = (0x3a | ~ 0xa6) & 0xe7;  /* 0x100dfb7a4 */
    *(uint8_t *)(0x101dc3200 + 0xd) = 0xffffffffffffffff;  /* 0x100dfb7b8 */
    *(uint8_t *)(0x101dc3200 + 0xe) = 0x8 | (0x96 & ~ 0xc);  /* 0x100dfb7d8 */
    *(uint8_t *)(0x101dc3200 + 0xf) = 0x76;  /* 0x100dfb7ec */
    *(uint8_t *)(0x101dc3200 + 0x10) = (0xd3 & ~ 0xa7) | 0x24;  /* 0x100dfb808 */
    *(uint8_t *)(0x101dc3200 + 0x11) = 0x44;  /* 0x100dfb818 */
    *(uint8_t *)(0x101dc3200 + 0x12) = (0x6a & ~ 0x18) | 0x10;  /* 0x100dfb834 */
    *(uint8_t *)(0x101dc3200 + 0x13) = (0x72 | ~ 0xec) & 0xed;  /* 0x100dfb850 */
    *(uint8_t *)(0x101dc3200 + 0x14) = 0x67;  /* 0x100dfb860 */
    *(uint8_t *)(0x101dc3200 + 0x15) = 0xbb | (0x40 & ~ 0xfb);  /* 0x100dfb87c */
    *(uint8_t *)(0x101dc3200 + 0x16) = 0x72;  /* 0x100dfb888 */
    *(uint8_t *)(0x101dc3200 + 0x17) = 0xec;  /* 0x100dfb8a0 */
    *(uint8_t *)(0x101dc3200 + 0x18) = 0x70;  /* 0x100dfb8ac */
    *(uint8_t *)(0x101dc3200 + 0x19) = 0x50;  /* 0x100dfb8bc */
    *(uint8_t *)(0x101dc3200 + 0x1a) = 0xa0;  /* 0x100dfb8d4 */
    *(uint8_t *)(0x101dc3200 + 0x1b) = 0x7b;  /* 0x100dfb8e8 */
    *(uint8_t *)(0x101dc3200 + 0x1c) = (0xc9 & ~ 0xa5) | 0x24;  /* 0x100dfb904 */
    *(uint8_t *)(0x101dc3200 + 0x1d) = (0x7d & ~ 0x90) | 0x80 ^ 0x82;  /* 0x100dfb924 */
    *(uint8_t *)(0x101dc3200 + 0x1e) = 0x33333361;  /* 0x100dfb930 */
    *(uint8_t *)(0x101dc3200 + 0x1f) = 0x8b;  /* 0x100dfb948 */
    *(uint8_t *)(0x101dc3200 + 0x20) = 0xffffff28;  /* 0x100dfb954 */
    *(uint8_t *)(0x101dc3200 + 0x21) = 0x29;  /* 0x100dfb964 */
    *(uint8_t *)(0x101dc3200 + 0x22) = 0x3a;  /* 0x100dfb970 */
    *(uint8_t *)(0x101dc3200 + 0x23) = 0xdf & (0x34 | ~ 0x14);  /* 0x100dfb990 */
    *(uint8_t *)(0x101dc3200 + 0x24) = 0x30;  /* 0x100dfb9a0 */
    *(uint8_t *)(0x101dc3200 + 0x25) = 0x78;  /* 0x100dfb9b0 */
    *(uint8_t *)(0x101dc3200 + 0x26) = 0xdddddd25;  /* 0x100dfb9bc */
    *(uint8_t *)(0x101dc3200 + 0x27) = (0xeb | ~ 0x24) & 0x34;  /* 0x100dfb9d8 */
    *(uint8_t *)(0x101dc3200 + 0x28) = (0x8e | ~ 0x49) & 0x79;  /* 0x100dfb9f4 */
    *(uint8_t *)(0x101dc3200 + 0x29) = 0x5d;  /* 0x100dfba0c */
    *(uint8_t *)(0x101dc3200 + 0x2a) = 0x3a;  /* 0x100dfba18 */
    *(uint8_t *)(0x101dc3200 + 0x2b) = 0x79;  /* 0x100dfba30 */
    *(uint8_t *)(0x101dc3200 + 0x2c) = 0x70;  /* 0x100dfba40 */
    *(uint8_t *)(0x101dc3200 + 0x2d) = (0x20 & ~ 0x41) | 0x41;  /* 0x100dfba58 */
    *(uint8_t *)(0x101dc3200 + 0x2e) = 0x79;  /* 0x100dfba68 */
    *(uint8_t *)(0x101dc3200 + 0x2f) = 0xdf & (0xa3 | ~ 0xcf);  /* 0x100dfba88 */
    *(uint8_t *)(0x101dc3200 + 0x30) = 0x6f;  /* 0x100dfbaa0 */
    *(uint8_t *)(0x101dc3200 + 0x31) = 0x61;  /* 0x100dfbaac */
    *(uint8_t *)(0x101dc3200 + 0x32) = 0x64;  /* 0x100dfbabc */
    *(uint8_t *)(0x101dc3200 + 0x33) = 0x20;  /* 0x100dfbadc */
    *(uint8_t *)(0x101dc3200 + 0x34) = 0x64;  /* 0x100dfbb04 */
    *(uint8_t *)(0x101dc3200 + 0x35) = 0xffffff65;  /* 0x100dfbb0c */
    *(uint8_t *)(0x101dc3200 + 0x36) = 0x7f;  /* 0x100dfbb24 */
    *(uint8_t *)(0x101dc3200 + 0x37) = 0x69;  /* 0x100dfbb3c */
    *(uint8_t *)(0x101dc3200 + 0x38) = 0x7e;  /* 0x100dfbb54 */
    *(uint8_t *)(0x101dc3200 + 0x39) = (0x4 & ~ 0x41) | 0x41 ^ 0x20;  /* 0x100dfbb5c */
    *(uint8_t *)(0x101dc3200 + 0x3a) = (0xb0 & ~ 0xc2) | 0x42;  /* 0x100dfbb74 */
    *(uint8_t *)(0x101dc3200 + 0x3b) = 0x79;  /* 0x100dfbb80 */
    *(uint8_t *)(0x101dc3200 + 0x3c) = 0xfd & (0xd7 | ~ 0xdd);  /* 0x100dfbb98 */
    *(uint8_t *)(0x101dc3200 + 0x3d) = (0x5e & ~ 0x49) | 0x1 ^ 0x17;  /* 0x100dfbba8 */
    *(uint64_t *)(0x102081a10) = 0x1;  /* 0x100dfbbb0 */
    *(uint64_t *)(frame + 0x405fff84) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d0);  /* 0x100dfbbd4 */
    goto *(dispatch_101df9918[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d0)]);  /* table 101df9918, 64 entries; first: 0x100dfbf34, 0x100dfbbe8, 0x100dfbc10, 0x100dfbf38, 0x100dfbc2c, 0x100dfbc58 ... */  /* 0x100dfbbe4 */
    *(uint64_t *)(frame + 0x405fff74) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x14)) == 0x1 ? 1 : 0);  /* 0x100dfbbfc */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x14)) == 0x1 ) goto L_100dfbf38;  /* 0x100dfbc0c */
    goto L_100dfbc10;  /* 0x100dfbc0c */
    *(uint64_t *)(frame + 0x405fff64) = (a0 == 0x0 ? 1 : 0);  /* 0x100dfbc18 */
    if ((a0 == 0x0 ) goto L_100dfbc58;  /* 0x100dfbc28 */
    goto L_100dfbc2c;  /* 0x100dfbc28 */
    uint64_t t_bc30 = (uint64_t)_strcmp(a0, (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x18);  /* 0x100dfbc30 */
    *(uint64_t *)(frame + 0x405fff54) = (t_bc30 == 0x0 ? 1 : 0);  /* 0x100dfbc3c */
    if ((t_bc30 == 0x0 ) goto L_100dfbc58;  /* 0x100dfbc4c */
    goto L_100dfbc50;  /* 0x100dfbc4c */
    goto L_100dfbf14;  /* 0x100dfbc54 */
L_100dfbc58:;
    *(uint64_t *)(frame + 0x405ffe40) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x40);  /* 0x100dfbc64 */
    /* 0x100dfbc6c: fsub v0.2s, v0.2s, v1.2s */
    /* 0x100dfbc70: fmul v0.2s, v0.2s, v0.s[1] */
    /* 0x100dfbc78: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x405fff44) = (t_bc30 > 0x0 ? 1 : 0);  /* 0x100dfbc80 */
    if ((t_bc30 > 0x0 ) goto L_100dfbf14;  /* 0x100dfbc94 */
    goto L_100dfbc98;  /* 0x100dfbc94 */
    uint64_t v8_bc9c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x74)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x60)) ? 1 : 0);  /* 0x100dfbc9c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x68) = a1;  /* 0x100dfbca0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x70) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x60);  /* 0x100dfbca4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x6c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x6c);  /* 0x100dfbca8 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x39) = v8_bc9c;  /* 0x100dfbcac */
    uint64_t v8_bcbc = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + -0xc)) | a1 != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x6c)) ? 0 : v8_bc9c);  /* 0x100dfbcbc */
    *(uint64_t *)(frame + 0x405fff34) = v8_bcbc;  /* 0x100dfbcc0 */
    goto *(dispatch_101df9968[v8_bcbc]);  /* table 101df9968, 64 entries; first: 0x100dfbcd4, 0x100dfbd00, 0x100dfbd20, 0x100dfbd74, 0x100dfbda8, 0x100dfbdc8 ... */  /* 0x100dfbcd0 */
    uint64_t v8_bcd8 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x6c)));  /* 0x100dfbcd8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x78) = v8_bcd8;  /* 0x100dfbcdc */
    uint64_t v9_bce8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + -0xc)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x6c)) ? 1 : 0);  /* 0x100dfbce8 */
    *(uint64_t *)(frame + 0x405ffef4) = v9_bce8;  /* 0x100dfbcec */
    goto *(dispatch_101df9988[v9_bce8]);  /* table 101df9988, 64 entries; first: 0x100dfbda8, 0x100dfbdc8, 0x100dfbdc8, 0x100dfbe48, 0x100dfbe64, 0x100dfbe94 ... */  /* 0x100dfbcfc */
    uint64_t v8_bd08 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x64)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x6c)) ? 1 : 0);  /* 0x100dfbd08 */
    *(uint64_t *)(frame + 0x405fff24) = v8_bd08;  /* 0x100dfbd0c */
    goto *(dispatch_101df9978[v8_bd08]);  /* table 101df9978, 64 entries; first: 0x100dfbd20, 0x100dfbd74, 0x100dfbda8, 0x100dfbdc8, 0x100dfbdc8, 0x100dfbe48 ... */  /* 0x100dfbd1c */
    *(uint64_t *)((frame + 0x405ffe40) - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x40);  /* 0x100dfbd24 */
    /* 0x100dfbd34: fadd v0.4s, v0.4s, v1.4s */
    *(uint64_t *)((frame + 0x405ffe40) - 0x10) = 0x40600000;  /* 0x100dfbd38 */
    uint64_t t_bd3c = sub_100da2164(0x0, (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x18, a2, a3, a4, a5);  /* 0x100dfbd3c */
    uint64_t t_bd44 = sub_100dfbf3c(t_bd3c, (frame + 0x405ffe40) - 0x10, a2, a3, a4, a5);  /* 0x100dfbd44 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x78) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 - 0x40600000);  /* 0x100dfbd50 */
    *(uint64_t *)(frame + 0x405ffef4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + -0xc)) == 0x40600000 ? 1 : 0);  /* 0x100dfbd60 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + -0xc)) == 0x40600000 ) goto L_100dfbdc8;  /* 0x100dfbd70 */
    goto L_100dfbda8;  /* 0x100dfbd70 */
    uint64_t t_bd78 = sub_100dfbfbc(frame + 0x405ffe40, (frame + 0x405ffe40) - 0x10, a2, a3, a4, a5);  /* 0x100dfbd78 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x78) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 - 0x40600000);  /* 0x100dfbd84 */
    *(uint64_t *)(frame + 0x405ffef4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + -0xc)) == 0x40600000 ? 1 : 0);  /* 0x100dfbd94 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + -0xc)) == 0x40600000 ) goto L_100dfbdc8;  /* 0x100dfbda4 */
    goto L_100dfbda8;  /* 0x100dfbda4 */
    *(uint64_t *)(frame + 0x405ffee4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + -0x4)) == 0x40600000 ? 1 : 0);  /* 0x100dfbdb4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + -0x4)) == 0x40600000 ) goto L_100dfbe48;  /* 0x100dfbdc4 */
    goto L_100dfbdc8;  /* 0x100dfbdc4 */
    uint64_t v8_bdcc = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x74)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x60)) ? 1 : 0);  /* 0x100dfbdcc */
    *(uint64_t *)(frame + 0x405ffeb4) = v8_bdcc;  /* 0x100dfbdd0 */
    goto *(dispatch_101df99b8[v8_bdcc]);  /* table 101df99b8, 64 entries; first: 0x100dfbde4, 0x100dfbe10, 0x100dfbf14, 0x100dfbed0, 0x100dfbf14, 0x100dfbed0 ... */  /* 0x100dfbde0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x21a) = 0;  /* 0x100dfbde4 */
    *(uint64_t *)(frame + 0x405ffe94) = 0;  /* 0x100dfbdfc */
    goto *(dispatch_101df99c8[index]);  /* table 101df99c8, 64 entries; first: 0x100dfbf14, 0x100dfbed0, 0x100dfbf14, 0x100dfbed0, 0x100dfbef4, 0x100dfbf14 ... */  /* 0x100dfbe0c */
    uint64_t t_be14 = sub_100dc5e40(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + -0x4), (frame + 0x405ffe40) - 0x10, a2, a3, a4, a5);  /* 0x100dfbe14 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x21a) = t_be14 ^ 0x40600000;  /* 0x100dfbe1c */
    *(uint64_t *)(frame + 0x405ffe94) = t_be14 ^ 0x40600000;  /* 0x100dfbe34 */
    goto *(dispatch_101df99c8[t_be14 ^ 0x40600000]);  /* table 101df99c8, 64 entries; first: 0x100dfbf14, 0x100dfbed0, 0x100dfbf14, 0x100dfbed0, 0x100dfbef4, 0x100dfbf14 ... */  /* 0x100dfbe44 */
    uint64_t v9_be4c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x74)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x60)) ? 1 : 0);  /* 0x100dfbe4c */
    *(uint64_t *)(frame + 0x405ffed4) = v9_be4c;  /* 0x100dfbe50 */
    goto *(dispatch_101df99a8[v9_be4c]);  /* table 101df99a8, 64 entries; first: 0x100dfbe64, 0x100dfbe94, 0x100dfbde4, 0x100dfbe10, 0x100dfbf14, 0x100dfbed0 ... */  /* 0x100dfbe60 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x21a) = 0;  /* 0x100dfbe64 */
    *(uint64_t *)(frame + 0x405ffe84) = 0;  /* 0x100dfbe80 */
    goto *(dispatch_101df99d8[index]);  /* table 101df99d8, 64 entries; first: 0x100dfbf14, 0x100dfbed0, 0x100dfbef4, 0x100dfbf14, 0x100dfc080, 0x100dfc0fc ... */  /* 0x100dfbe90 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x21a) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + -0x8)) < dispatch_table_101df99d8[wzr] ? 1 : 0);  /* 0x100dfbea0 */
    uint64_t v0_beb8 = (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + -0x8)) < dispatch_table_101df99d8[wzr] ? 1 : 0) csinc 0 != 0x40600000 ? (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 : 0);  /* 0x100dfbeb8 */
    *(uint64_t *)(frame + 0x405ffe84) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + -0x8)) < dispatch_table_101df99d8[wzr] ? 1 : 0);  /* 0x100dfbebc */
    uint64_t v8_bec4 = dispatch_table_101df99d8[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + -0x8)) < dispatch_table_101df99d8[wzr] ? 1 : 0)];  /* 0x100dfbec4 */
    goto *(v8_bec4);  /* unresolved indirect jump */  /* 0x100dfbecc */
    *(uint64_t *)(frame + 0x405ffe74) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x614)) == 0x40600000 ? 1 : 0);  /* 0x100dfbedc */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x614)) == 0x40600000 ) goto L_100dfbf14;  /* 0x100dfbef0 */
    goto L_100dfbef4;  /* 0x100dfbef0 */
    *(uint64_t *)((frame + 0x405ffe40) - 0x10 + -0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0 + 0x60);  /* 0x100dfbef8 */
    uint64_t t_bf04 = sub_100d7ccb8(0x1423c3000, (frame + 0x405ffe40) - 0x10, a2, a3, a4, a5);  /* 0x100dfbf04 */
L_100dfbf14:;
    return (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0;  /* 0x100dfbf30 */
    uint64_t t_bf34 = sub_1018bf76c((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21e0, (frame + 0x405ffe40) - 0x10, a2, a3, a4, a5);  /* 0x100dfbf34 */
    uint64_t t_bf38 = sub_1018bfbf4(t_bf34, (frame + 0x405ffe40) - 0x10, a2, a3, a4, a5);  /* 0x100dfbf38 */
}

// ---- 0x100dfbf3c..0x100dfbfbc (32 insns) ----
uint64_t sub_100dfbf3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_bf7c;
L_100dfbf3c:;
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x10b0);  /* 0x100dfbf64 */
    /* 0x100dfbf70: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0xc) = *(uint32_t *)(frame + 0xc);  /* 0x100dfbf74 */
    uint64_t t_bf7c = sub_100d83288(sp, a1, a2, a3, a4, a5);  /* 0x100dfbf7c */
    /* 0x100dfbf88: movi d0, #0000000000000000 */
    /* 0x100dfbf8c: fmov s1, #2.00000000 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dfbfb8;  /* 0x100dfbfb0 */
L_100dfbfb4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dfbfb4 */
L_100dfbfb8:;
    goto L_100c53ed0;  /* 0x100dfbfb8 */
}

// ---- 0x100dfbfbc..0x100dfc190 (117 insns) ----
uint64_t sub_100dfbfbc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_c0f4;
    uint64_t t_c100;
    uint64_t t_c10c;
    uint64_t t_c114;
L_100dfbfbc:;
    *(uint64_t *)(frame + 0x64) = 0x101df99f8;  /* 0x100dfbfd8 */
    *(uint64_t *)(frame + 0x4c) = *(uint32_t *)(a0);  /* 0x100dfbfec */
    /* 0x100dfbff8: fcmge v2.4s, v0.4s, v1.4s */
    /* 0x100dfbffc: xtn v2.4h, v2.4s */
    /* 0x100dfc000: fcmgt v3.4s, v1.4s, v0.4s */
    /* 0x100dfc004: xtn v3.4h, v3.4s */
    /* 0x100dfc00c: sshll v2.4s, v2.4h, #0 */
    /* 0x100dfc010: bif v0.16b, v1.16b, v2.16b */
    /* 0x100dfc01c: fadd v0.4s, v0.4s, v1.4s */
    *(uint64_t *)(frame + 0x4c) = 0xc0600000;  /* 0x100dfc020 */
    /* ldr s1, [x19 + 0x260] (untracked base) */
    /* 0x100dfc028: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x60) = (lt ? 1 : 0);  /* 0x100dfc030 */
    *(uint64_t *)(frame + 0x44) = x0 + 0x101df9000;  /* 0x100dfc048 */
    *(uint64_t *)(frame + 0x34) = x0 + 0x101df9000;  /* 0x100dfc04c */
    *(uint64_t *)(frame + 0x24) = x0 + 0x101df9000;  /* 0x100dfc060 */
    *(uint64_t *)(frame + 0x14) = x0 + 0x101dd9000;  /* 0x100dfc064 */
    *(uint64_t *)(frame + 0x10) = x0;  /* 0x100dfc06c */
    *(uint64_t *)(frame + 0x4) = x0 + 0x101dd9000;  /* 0x100dfc070 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100dfc074 */
    if ((lt ) goto L_100dfc0fc;  /* 0x100dfc07c */
    goto L_100dfc080;  /* 0x100dfc07c */
    /* ldr s1, [x19 + 0x264] (untracked base) */
    /* 0x100dfc088: fcmp s2, s1 */
    *(uint64_t *)(frame + 0x40) = (lt ? 1 : 0);  /* 0x100dfc090 */
    goto *(*(uint64_t *)((x0 + 0x101df9000) + (lt ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dfc0a0 */
    /* ldr s1, [x19 + 0x268] (untracked base) */
    /* 0x100dfc0ac: fcmp s2, s1 */
    *(uint64_t *)(frame + 0x30) = (hi ? 1 : 0);  /* 0x100dfc0b4 */
    goto *(*(uint64_t *)((x0 + 0x101df9000) + (hi ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dfc0c4 */
    /* ldr s1, [x19 + 0x26c] (untracked base) */
    /* 0x100dfc0d0: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x20) = (hi ? 1 : 0);  /* 0x100dfc0d8 */
    goto *(*(uint64_t *)((x0 + 0x101df9000) + (hi ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dfc0e8 */
    /* ldr x0, [x19 + 0x2c8] (untracked base) */
    uint64_t t_c0f4 = sub_100dfbf3c(x0, fp - x0, a2, a3, a4, a5);  /* 0x100dfc0f4 */
    goto L_100dfc118;  /* 0x100dfc0f8 */
L_100dfc0fc:;
    /* ldr x0, [x19 + 0x2c8] (untracked base) */
    uint64_t t_c100 = sub_100c4ed20(x0, fp - x0, a2, a3, a4, a5);  /* 0x100dfc100 */
    /* ldr x0, [x19 + 0x2c8] (untracked base) */
    uint64_t t_c10c = sub_100dfbf3c(x0, fp - x0, a2, a3, a4, a5);  /* 0x100dfc10c */
    /* ldr x0, [x19 + 0x2c8] (untracked base) */
    uint64_t t_c114 = sub_100c4ed58(x0, fp - x0, a2, a3, a4, a5);  /* 0x100dfc114 */
L_100dfc118:;
    return t_c114;  /* 0x100dfc124 */
    *(uint64_t *)(frame + 0x84) = x0 + 0x101df9000;  /* 0x100dfc134 */
    *(uint64_t *)(frame + 0x80) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + x0);  /* 0x100dfc14c */
    *(uint64_t *)(frame + 0x74) = x0 + 0x101dd9000;  /* 0x100dfc158 */
    *(uint64_t *)(frame + 0x70) = x0;  /* 0x100dfc160 */
    goto *(*(uint64_t *)((x0 + 0x101df9000) + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + x0)));  /* unresolved indirect jump */  /* 0x100dfc168 */
    goto L_100dfc188;  /* 0x100dfc170 */
L_100dfc174:;
L_100dfc188:;
    return ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21f4)) == x0 ? 0 : (*(uint64_t *)(0x1020f8000 + 0x6a0)) + x0);  /* 0x100dfc18c */
}

// ---- 0x100dfc190..0x100dfc25c (51 insns) ----
uint64_t sub_100dfc190(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_c254;
    uint64_t t_c258;
L_100dfc190:;
    *(uint64_t *)(frame + 0x34) = 0x101df9a48;  /* 0x100dfc1a8 */
    *(uint64_t *)(frame + 0x30) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d0);  /* 0x100dfc1c0 */
    *(uint64_t *)(frame + 0x24) = 0x101df9a58;  /* 0x100dfc1cc */
    *(uint64_t *)(frame + 0x14) = 0x101df9a68;  /* 0x100dfc1d8 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dfc1e4 */
    *(uint64_t *)(frame + 0x0) = 0x17eb;  /* 0x100dfc1ec */
    goto *(dispatch_101df9a48[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d0)]);  /* table 101df9a48, 64 entries; first: 0x100dfc254, 0x100dfc1f8, 0x100dfc258, 0x100dfc210, 0x100dfc22c, 0x100dfc238 ... */  /* 0x100dfc1f4 */
    *(uint64_t *)(frame + 0x20) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d2);  /* 0x100dfc1fc */
    goto *(dispatch_101df9a58[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d2)]);  /* table 101df9a58, 64 entries; first: 0x100dfc258, 0x100dfc210, 0x100dfc22c, 0x100dfc238, 0x100dfc3f0, 0x100dfc304 ... */  /* 0x100dfc20c */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x1d2) = 0;  /* 0x100dfc210 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x21a);  /* 0x100dfc218 */
    goto *(dispatch_101df9a68[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x21a)]);  /* table 101df9a68, 64 entries; first: 0x100dfc22c, 0x100dfc238, 0x100dfc3f0, 0x100dfc304, 0x100dfc334, 0x100dfc3e0 ... */  /* 0x100dfc228 */
    return a0;  /* 0x100dfc234 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dfc250;  /* 0x100dfc248 */
L_100dfc24c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dfc24c */
L_100dfc250:;
    goto L_100dc5ef4;  /* 0x100dfc250 */
L_100dfc254:;
    uint64_t t_c254 = sub_1018c0184(a0, a1, a2, a3, a4, a5);  /* 0x100dfc254 */
    uint64_t t_c258 = sub_1018c05a8(t_c254, a1, a2, a3, a4, a5);  /* 0x100dfc258 */
}

// ---- 0x100dfc25c..0x100dfc404 (106 insns) ----
uint64_t sub_100dfc25c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_c354;
    uint64_t t_c384;
    uint64_t t_c38c;
    uint64_t t_c3a8;
    uint64_t t_c3ec;
L_100dfc25c:;
    *(uint64_t *)(frame + 0x8c) = 0x101df9a78;  /* 0x100dfc27c */
    /* ldrb w9, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x88) = x0;  /* 0x100dfc29c */
    *(uint64_t *)(frame + 0x74) = 0x101df9a88;  /* 0x100dfc2a0 */
    *(uint64_t *)(frame + 0x64) = 0x101df9a98;  /* 0x100dfc2b4 */
    *(uint64_t *)(frame + 0x54) = 0x101df9aa8;  /* 0x100dfc2b8 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100dfc2c4 */
    *(uint64_t *)(frame + 0x40) = 0x17f0;  /* 0x100dfc2cc */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100dfc2d0 */
    *(uint64_t *)(frame + 0x30) = 0x17f1;  /* 0x100dfc2d8 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100dfc2dc */
    *(uint64_t *)(frame + 0x20) = 0x17f3;  /* 0x100dfc2e4 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dfc2e8 */
    *(uint64_t *)(frame + 0x10) = 0x17f3;  /* 0x100dfc2ec */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dfc2f0 */
    *(uint64_t *)(frame + 0x0) = 0x17f4;  /* 0x100dfc2f8 */
    goto *(dispatch_101df9a78[x0]);  /* table 101df9a78, 64 entries; first: 0x100dfc3f0, 0x100dfc304, 0x100dfc334, 0x100dfc3e0, 0x100dfc398, 0x100dfc350 ... */  /* 0x100dfc300 */
    *(uint64_t *)(frame + 0x7c) = frame + 0xc4;  /* 0x100dfc30c */
    /* ldr x8, [x21 + 0x2770] (untracked base) */
    *(uint64_t *)(frame + 0x70) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfc320 */
    if ((x0 == 0x0 ) goto L_100dfc3e0;  /* 0x100dfc330 */
    goto L_100dfc334;  /* 0x100dfc330 */
    /* ldr w8, [x21 + 0x277c] (untracked base) */
    *(uint64_t *)(frame + 0x60) = x0 >> 0x1f;  /* 0x100dfc33c */
    goto *(dispatch_101df9a98[x0 >> 0x1f]);  /* table 101df9a98, 64 entries; first: 0x100dfc398, 0x100dfc350, 0x100dfc37c, 0x100dfc390, 0x100dfc4a4, 0x100dfc4bc ... */  /* 0x100dfc34c */
    uint64_t t_c354 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100dfc354 */
    /* ldr x1, [x21 + 0x2780] (untracked base) */
    *(uint64_t *)(frame + 0x50) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfc368 */
    if ((x0 == 0x0 ) goto L_100dfc390;  /* 0x100dfc378 */
    goto L_100dfc37c;  /* 0x100dfc378 */
    /* ldrsw x2, [x21 + 0x2778] (untracked base) */
    uint64_t t_c384 = (uint64_t)_memcpy(t_c354, x0, x0);  /* 0x100dfc384 */
    /* ldr x0, [x21 + 0x2780] (untracked base) */
    uint64_t t_c38c = sub_100d7dea4(x0, x0, x0, a3, a4, a5);  /* 0x100dfc38c */
    /* [x21 + 0x277c] = 0; (untracked base) */  /* 0x100dfc394 */
    /* [x21 + 0x2778] = 0; (untracked base) */  /* 0x100dfc398 */
    uint64_t t_c3a8 = sub_100d85dfc(x21 + 0x2778, a0, frame + 0xc4, a3, a4, a5);  /* 0x100dfc3a8 */
    /* ldr x8, [x21 + 0x2780] (untracked base) */
    /* ldr w8, [x21 + 0x2778] (untracked base) */
    /* ldr x3, [x21 + 0x2770] (untracked base) */
    _fwrite((x0 == 0x0 ? 0x1020f86a8 : x0), 0x1, (x0 < 0x0 ? 0 : x0 subs 0x1));  /* 0x100dfc3d8 */
    goto L_100dfc3f0;  /* 0x100dfc3dc */
L_100dfc3e0:;
    uint64_t t_c3ec = sub_100d85dfc(x21 + 0x2778, a0, frame + 0xc4, x0, a4, a5);  /* 0x100dfc3ec */
L_100dfc3f0:;
    return t_c3ec;  /* 0x100dfc400 */
}

// ---- 0x100dfc404..0x100dfc5e8 (121 insns) ----
uint64_t sub_100dfc404(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_c508;
    uint64_t t_c538;
    uint64_t t_c540;
    uint64_t t_c55c;
L_100dfc404:;
    *(uint64_t *)(frame + 0x74) = 0x101df9ab8;  /* 0x100dfc428 */
    /* ldrb w9, [x220] (untracked base) */
    *(uint64_t *)(frame + 0x70) = x0;  /* 0x100dfc43c */
    *(uint64_t *)(frame + 0x64) = 0x101df9ac8;  /* 0x100dfc454 */
    *(uint64_t *)(frame + 0x54) = 0x101df9ad8;  /* 0x100dfc458 */
    *(uint64_t *)(frame + 0x44) = 0x101df9ae8;  /* 0x100dfc46c */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100dfc470 */
    *(uint64_t *)(frame + 0x30) = 0x17f9;  /* 0x100dfc478 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100dfc47c */
    *(uint64_t *)(frame + 0x20) = 0x17fa;  /* 0x100dfc484 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dfc488 */
    *(uint64_t *)(frame + 0x10) = 0x17fc;  /* 0x100dfc490 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dfc494 */
    *(uint64_t *)(frame + 0x0) = 0x17fc;  /* 0x100dfc498 */
    goto *(dispatch_101df9ab8[x0]);  /* table 101df9ab8, 64 entries; first: 0x100dfc4a4, 0x100dfc4bc, 0x100dfc4e8, 0x100dfc5b4, 0x100dfc54c, 0x100dfc504 ... */  /* 0x100dfc4a0 */
    return a0;  /* 0x100dfc4b8 */
    /* ldr x8, [x22 + 0x2770] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfc4d4 */
    if ((x0 == 0x0 ) goto L_100dfc5b4;  /* 0x100dfc4e4 */
    goto L_100dfc4e8;  /* 0x100dfc4e4 */
    /* ldr w8, [x22 + 0x277c] (untracked base) */
    *(uint64_t *)(frame + 0x110) = x0 >> 0x1f;  /* 0x100dfc4f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + x0 >> 0x1f));  /* unresolved indirect jump */  /* 0x100dfc500 */
    uint64_t t_c508 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100dfc508 */
    /* ldr x1, [x22 + 0x2780] (untracked base) */
    *(uint64_t *)(frame + 0x100) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfc51c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + (x0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dfc52c */
    /* ldrsw x2, [x22 + 0x2778] (untracked base) */
    uint64_t t_c538 = (uint64_t)_memcpy(t_c508, x0, x0);  /* 0x100dfc538 */
    /* ldr x0, [x22 + 0x2780] (untracked base) */
    uint64_t t_c540 = sub_100d7dea4(x0, x0, x0, a3, a4, a5);  /* 0x100dfc540 */
    /* [x22 + 0x277c] = 0; (untracked base) */  /* 0x100dfc548 */
    /* [x22 + 0x2778] = 0; (untracked base) */  /* 0x100dfc54c */
    uint64_t t_c55c = sub_100d85dfc(x22 + 0x2778, a0, a1, a3, a4, a5);  /* 0x100dfc55c */
    /* ldr x9, [x22 + 0x2780] (untracked base) */
    /* ldr w8, [x22 + 0x2778] (untracked base) */
    /* ldr x3, [x22 + 0x2770] (untracked base) */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dfc5b0;  /* 0x100dfc5a8 */
L_100dfc5ac:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dfc5ac */
L_100dfc5b0:;
    goto L_1018daa34;  /* 0x100dfc5b0 */
L_100dfc5b4:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dfc5e4;  /* 0x100dfc5dc */
L_100dfc5e0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dfc5e0 */
L_100dfc5e4:;
    goto L_100d85dfc;  /* 0x100dfc5e4 */
}

// ---- 0x100dfc5e8..0x100dfc768 (96 insns) ----
uint64_t sub_100dfc5e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_c748;
    uint64_t t_c74c;
    uint64_t t_c750;
L_100dfc5e8:;
    *(uint64_t *)(frame + 0x54) = 0x101df9af8;  /* 0x100dfc600 */
    *(uint64_t *)(frame + 0x50) = ((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760)) == 0x0 ? 1 : 0);  /* 0x100dfc628 */
    *(uint64_t *)(frame + 0x44) = 0x101df9b08;  /* 0x100dfc634 */
    *(uint64_t *)(frame + 0x34) = 0x101df9b18;  /* 0x100dfc640 */
    *(uint64_t *)(frame + 0x24) = 0x101df9b28;  /* 0x100dfc64c */
    *(uint64_t *)(frame + 0x14) = 0x101df9b38;  /* 0x100dfc658 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dfc664 */
    *(uint64_t *)(frame + 0x0) = 0x1805;  /* 0x100dfc66c */
    if (((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760)) == 0x0 ) goto L_100dfc678;  /* 0x100dfc674 */
    goto L_100dfc74c;  /* 0x100dfc674 */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x10)) == 0x0 ? 1 : 0);  /* 0x100dfc684 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x10)) == 0x0 ) goto L_100dfc698;  /* 0x100dfc694 */
    goto L_100dfc748;  /* 0x100dfc694 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x18)) > 0x1 ? 1 : 0);  /* 0x100dfc6a4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x18)) > 0x1 ) goto L_100dfc748;  /* 0x100dfc6b4 */
    goto L_100dfc6b8;  /* 0x100dfc6b4 */
    *(uint64_t *)(frame + 0x20) = ((a0 & 0xf) ^ (a0 & 0xf) - 0x1 > (a0 & 0xf) - 0x1 ? 1 : 0);  /* 0x100dfc6cc */
    if (((a0 & 0xf) ^ (a0 & 0xf) - 0x1 > (a0 & 0xf) - 0x1 ) goto L_100dfc6e0;  /* 0x100dfc6dc */
    goto L_100dfc750;  /* 0x100dfc6dc */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + -4750) = 0x1;  /* 0x100dfc6e8 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) = 0x1;  /* 0x100dfc6ec */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x4) = a0;  /* 0x100dfc6f0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x8) = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460);  /* 0x100dfc6f4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x28) = 0;  /* 0x100dfc6f8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x30) = 0;  /* 0x100dfc6f8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x40) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1a0);  /* 0x100dfc700 */
    *(uint64_t *)(frame + 0x10) = a1 >> 0x1f;  /* 0x100dfc70c */
    goto *(dispatch_101df9b38[a1 >> 0x1f]);  /* table 101df9b38, 64 entries; first: 0x100dfc720, 0x100dfc728, 0x100dfc7bc, 0x100dfc7d8, 0x100dfc898, 0x100dfc8c0 ... */  /* 0x100dfc71c */
L_100dfc728:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x44) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x48);  /* 0x100dfc728 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x38) = 0x7f7fffff;  /* 0x100dfc730 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x3c) = 0x1;  /* 0x100dfc738 */
    return a0;  /* 0x100dfc744 */
    uint64_t t_c748 = sub_1018c1450(a0, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x48), a2, a3, a4, a5);  /* 0x100dfc748 */
    uint64_t t_c74c = sub_1018c0a98(t_c748, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x48), a2, a3, a4, a5);  /* 0x100dfc74c */
    uint64_t t_c750 = sub_1018c0e80(t_c74c, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x48), a2, a3, a4, a5);  /* 0x100dfc750 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2788) = t_c750;  /* 0x100dfc75c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2790) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x48);  /* 0x100dfc760 */
    return t_c750;  /* 0x100dfc764 */
}

// ---- 0x100dfc768..0x100dfc7e8 (32 insns) ----
uint64_t sub_100dfc768(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_c7c4;
L_100dfc768:;
    *(uint64_t *)(frame + 0x14) = 0x101df9b48;  /* 0x100dfc784 */
    /* ldrb w9, [x190] (untracked base) */
    *(uint64_t *)(frame + 0x10) = x0;  /* 0x100dfc79c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dfc7a8 */
    *(uint64_t *)(frame + 0x0) = 0x1807;  /* 0x100dfc7b0 */
    goto *(dispatch_101df9b48[x0]);  /* table 101df9b48, 64 entries; first: 0x100dfc7bc, 0x100dfc7d8, 0x100dfc898, 0x100dfc8c0, 0x100dfc960, 0x100dfca00 ... */  /* 0x100dfc7b8 */
    uint64_t t_c7c4 = sub_100dfc5e8(0x1, a0, a2, a3, a4, a5);  /* 0x100dfc7c4 */
    /* [x19 + 0x2770] = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xec8)); (untracked base) */  /* 0x100dfc7d4 */
    return t_c7c4;  /* 0x100dfc7e4 */
}

// ---- 0x100dfc7e8..0x100dfca74 (163 insns) ----
uint64_t sub_100dfc7e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_c9cc;
    uint64_t t_c9f8;
    uint64_t t_ca14;
L_100dfc7e8:;
    *(uint64_t *)(frame + 0x74) = 0x101df9b58;  /* 0x100dfc80c */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(0x102081a18)) == 0x0 ? 1 : 0);  /* 0x100dfc824 */
    *(uint64_t *)(frame + 0x60) = 0x1809;  /* 0x100dfc834 */
    *(uint64_t *)(frame + 0x54) = 0x101df9b68;  /* 0x100dfc848 */
    *(uint64_t *)(frame + 0x44) = 0x101df9b78;  /* 0x100dfc84c */
    *(uint64_t *)(frame + 0x34) = 0x101df9b88;  /* 0x100dfc860 */
    *(uint64_t *)(frame + 0x24) = 0x101df9b98;  /* 0x100dfc86c */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100dfc878 */
    *(uint64_t *)(frame + 0x14) = 0x101df9ba8;  /* 0x100dfc87c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dfc880 */
    *(uint64_t *)(frame + 0x0) = 0x1810;  /* 0x100dfc888 */
    if (((*(uint32_t *)(0x102081a18)) == 0x0 ) goto L_100dfc8c0;  /* 0x100dfc894 */
    goto L_100dfc898;  /* 0x100dfc894 */
    *(uint64_t *)(0x102081a18) = 0x1;  /* 0x100dfc89c */
    /* ldrb w8, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x50) = x0;  /* 0x100dfc8ac */
    goto *(dispatch_101df9b68[x0]);  /* table 101df9b68, 64 entries; first: 0x100dfc960, 0x100dfca00, 0x100dfc99c, 0x100dfc97c, 0x100dfc99c, 0x100dfca00 ... */  /* 0x100dfc8bc */
    *(uint8_t *)(0x101dc3241) = 0x1c | (0xc2 & ~ 0x5c);  /* 0x100dfc8ec */
    *(uint8_t *)(0x101dc3241 + 0x1) = (0x97 & ~ 0x1e) | 0x8 ^ 0xeb;  /* 0x100dfc910 */
    *(uint8_t *)(0x101dc3241 + 0x2) = (0xb6 & ~ 0xcf) | 0x49 ^ 0x79;  /* 0x100dfc934 */
    *(uint64_t *)(dispatch_table_101df9b68[x0]) = 0x1;  /* 0x100dfc93c */
    /* ldrb w8, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x50) = x0;  /* 0x100dfc94c */
    goto *(dispatch_101df9b68[x0]);  /* table 101df9b68, 64 entries; first: 0x100dfc960, 0x100dfca00, 0x100dfc99c, 0x100dfc97c, 0x100dfc99c, 0x100dfca00 ... */  /* 0x100dfc95c */
    *(uint64_t *)(frame + 0x40) = (a1 == 0x0 ? 1 : 0);  /* 0x100dfc968 */
    if ((a1 == 0x0 ) goto L_100dfc97c;  /* 0x100dfc978 */
    goto L_100dfc99c;  /* 0x100dfc978 */
    /* ldr x1, [x21 + 0x30] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfc988 */
    if ((x0 == 0x0 ) goto L_100dfca00;  /* 0x100dfc998 */
    goto L_100dfc99c;  /* 0x100dfc998 */
    *(uint64_t *)(frame + 0x20) = ((*(uint8_t *)(x0)) == 0x0 ? 1 : 0);  /* 0x100dfc9a8 */
    if (((*(uint8_t *)(x0)) == 0x0 ) goto L_100dfca00;  /* 0x100dfc9b8 */
    goto L_100dfc9bc;  /* 0x100dfc9b8 */
    uint64_t t_c9cc = (uint64_t)_fopen(x0, 0x101dc3241, a2);  /* 0x100dfc9cc */
    *(uint64_t *)(frame + 0x10) = (t_c9cc == 0x0 ? 1 : 0);  /* 0x100dfc9d8 */
    if ((t_c9cc == 0x0 ) goto L_100dfca14;  /* 0x100dfc9e8 */
    goto L_100dfc9ec;  /* 0x100dfc9e8 */
    uint64_t t_c9f8 = sub_100dfc5e8(0x2, a0, a2, a3, a4, a5);  /* 0x100dfc9f8 */
    return t_c9f8;  /* 0x100dfca10 */
    uint64_t t_ca14 = sub_1018c19bc(t_c9f8, a0, a2, a3, a4, a5);  /* 0x100dfca14 */
    *(uint64_t *)(frame + 0xa4) = 0x101df9bb8;  /* 0x100dfca24 */
    *(uint64_t *)(frame + 0xa0) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760);  /* 0x100dfca3c */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100dfca48 */
    *(uint64_t *)(frame + 0x90) = 0x1812;  /* 0x100dfca50 */
    goto *(dispatch_101df9bb8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760)]);  /* table 101df9bb8, 64 entries; first: 0x100dfca5c, 0x100dfca6c, 0x100dfd0fc, 0x100dfcba8, 0x100dfd16c, 0x100dfd198 ... */  /* 0x100dfca58 */
    goto L_100dfc5e8;  /* 0x100dfca68 */
L_100dfca6c:;
    return 0x4;  /* 0x100dfca70 */
}

// ---- 0x100dfca74..0x100dfd430 (623 insns) ----
uint64_t sub_100dfca74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_d130;
    uint64_t t_d144;
    uint64_t t_d1a8;
    uint64_t t_d210;
    uint64_t t_d270;
    uint64_t t_d2ac;
    uint64_t t_d2b0;
    uint64_t t_d2b4;
    uint64_t t_d2f4;
    uint64_t t_d32c;
    uint64_t t_d3b4;
    uint64_t v8_d2e0;
    uint64_t v8_d318;
    uint64_t v8_d340;
    uint64_t v8_d35c;
    uint64_t v8_d378;
    uint64_t v8_d38c;
    uint64_t v8_d3a0;
    uint64_t v9_d27c;
    uint64_t v9_d3fc;
L_100dfca74:;
    *(uint64_t *)(frame + 0x108) = 0x101df9bc8;  /* 0x100dfcaa4 */
    *(uint64_t *)(frame + 0x104) = ((*(uint32_t *)(0x102081a20)) == 0x0 ? 1 : 0);  /* 0x100dfcac4 */
    *(uint64_t *)(frame + 0xf8) = 0x101dd9c30;  /* 0x100dfcad0 */
    *(uint64_t *)(frame + 0xf4) = 0x1814;  /* 0x100dfcad8 */
    *(uint64_t *)(frame + 0xe8) = 0x101df9bd8;  /* 0x100dfcae4 */
    *(uint64_t *)(frame + 0xd8) = 0x101dd9c30;  /* 0x100dfcae8 */
    *(uint64_t *)(frame + 0xd4) = 0x1816;  /* 0x100dfcaf0 */
    *(uint64_t *)(frame + 0xc8) = 0x101df9be8;  /* 0x100dfcafc */
    *(uint64_t *)(frame + 0xb8) = 0x101dd9c30;  /* 0x100dfcb00 */
    *(uint64_t *)(frame + 0xb4) = 0x1818;  /* 0x100dfcb08 */
    *(uint64_t *)(frame + 0xa8) = 0x101df9bf8;  /* 0x100dfcb14 */
    *(uint64_t *)(frame + 0x98) = 0x101dd9c30;  /* 0x100dfcb18 */
    *(uint64_t *)(frame + 0x94) = 0x181a;  /* 0x100dfcb20 */
    *(uint64_t *)(frame + 0x88) = 0x101df9c08;  /* 0x100dfcb2c */
    *(uint64_t *)(frame + 0x78) = 0x101df9c18;  /* 0x100dfcb38 */
    *(uint64_t *)(frame + 0x68) = 0x101dd9c30;  /* 0x100dfcb3c */
    *(uint64_t *)(frame + 0x64) = 0x181d;  /* 0x100dfcb44 */
    *(uint64_t *)(frame + 0x58) = 0x101df9c28;  /* 0x100dfcb54 */
    *(uint64_t *)(frame + 0x48) = 0x101dd9c30;  /* 0x100dfcb5c */
    *(uint64_t *)(frame + 0x44) = 0x181f;  /* 0x100dfcb68 */
    *(uint64_t *)(frame + 0x38) = 0x101df9c38;  /* 0x100dfcb78 */
    *(uint64_t *)(frame + 0x28) = 0x101df9c48;  /* 0x100dfcb88 */
    *(uint64_t *)(frame + 0x18) = 0x101dd9c30;  /* 0x100dfcb90 */
    *(uint64_t *)(frame + 0x14) = 0x1822;  /* 0x100dfcb9c */
    if (((*(uint32_t *)(0x102081a20)) == 0x0 ) goto L_100dfcba8;  /* 0x100dfcba4 */
    goto L_100dfd0fc;  /* 0x100dfcba4 */
    *(uint8_t *)(0x101dc32bb) = 0x6f;  /* 0x100dfcbcc */
    *(uint8_t *)(0x101dc32bb + 0x1) = 0x65;  /* 0x100dfcbd8 */
    *(uint8_t *)(0x101dc32bb + 0x2) = (0x3c & ~ 0x5a) | 0x42;  /* 0x100dfcbf0 */
    *(uint8_t *)(0x101dc32bb + 0x3) = 0x65;  /* 0x100dfcc08 */
    *(uint8_t *)(0x101dc32bb + 0x4) = 0x75;  /* 0x100dfcc14 */
    *(uint8_t *)(0x101dc32bb + 0x5) = 0x6d;  /* 0x100dfcc2c */
    *(uint8_t *)(0x101dc32bb + 0x6) = 0x74;  /* 0x100dfcc38 */
    *(uint8_t *)(0x101dc32bb + 0x7) = (0xd6 | ~ 0x9) & 0x29;  /* 0x100dfcc54 */
    *(uint8_t *)(0x101dc32bb + 0x8) = (0x65 & ~ 0x21) | 0x0;  /* 0x100dfcc70 */
    *(uint8_t *)(0x101dc32bb + 0x9) = 0xbbbbbb65;  /* 0x100dfcc7c */
    *(uint8_t *)(0x101dc32bb + 0xa) = 0x88888870;  /* 0x100dfcc88 */
    *(uint8_t *)(0x101dc32bb + 0xb) = 0x74;  /* 0x100dfcc98 */
    *(uint8_t *)(0x101dc32bb + 0xc) = 0x68;  /* 0x100dfcca4 */
    *(uint8_t *)(0x101dc32bb + 0xd) = 0x0;  /* 0x100dfccb4 */
    *(uint8_t *)(0x101dc32d5) = (0x25 & ~ 0x69) | 0x48;  /* 0x100dfcce0 */
    /* 0x100dfccec: bfxil w14, w9, #0, #2 */
    *(uint8_t *)(0x101dc32d5 + 0x1) = 0x93;  /* 0x100dfccf0 */
    *(uint8_t *)(0x101dc32d5 + 0x2) = 0x6f;  /* 0x100dfcd08 */
    *(uint8_t *)(0x101dc32d5 + 0x3) = 0x25;  /* 0x100dfcd1c */
    *(uint8_t *)(0x101dc32d5 + 0x4) = 0x54;  /* 0x100dfcd2c */
    *(uint8_t *)(0x101dc32d5 + 0x5) = 0x7f;  /* 0x100dfcd40 */
    *(uint8_t *)(0x101dc32d5 + 0x6) = 0x20;  /* 0x100dfcd4c */
    *(uint8_t *)(0x101dc32d5 + 0x7) = (0x76 & ~ 0x34) | 0x0 ^ 0x4;  /* 0x100dfcd6c */
    *(uint8_t *)(0x101dc32d5 + 0x8) = 0x96 | (0x60 & ~ 0xf6);  /* 0x100dfcd88 */
    *(uint8_t *)(0x101dc32d5 + 0x9) = (0xdc | ~ 0x4f) & 0x6f;  /* 0x100dfcda4 */
    *(uint8_t *)(0x101dc32d5 + 0xa) = (0x5b & ~ 0x40) | 0x0 ^ 0x7e;  /* 0x100dfcdc4 */
    *(uint8_t *)(0x101dc32d5 + 0xb) = 0xa0 | (0x5f & ~ 0xa0);  /* 0x100dfcde4 */
    *(uint8_t *)(0x101dc32a2) = 0x4c;  /* 0x100dfce04 */
    *(uint8_t *)(0x101dc32a2 + 0x1) = (0x95 & ~ 0xfa) | 0x6a;  /* 0x100dfce20 */
    *(uint8_t *)(0x101dc32a2 + 0x2) = 0x67;  /* 0x100dfce30 */
    *(uint8_t *)(0x101dc32a2 + 0x3) = 0xffffff20;  /* 0x100dfce3c */
    *(uint8_t *)(0x101dc32a2 + 0x4) = 0x54;  /* 0x100dfce48 */
    *(uint8_t *)(0x101dc32a2 + 0x5) = 0x6f;  /* 0x100dfce58 */
    *(uint8_t *)(0x101dc32a2 + 0x6) = 0xfffffffffffffffb;  /* 0x100dfce6c */
    *(uint8_t *)(0x101dc32a2 + 0x7) = 0x54;  /* 0x100dfce7c */
    *(uint8_t *)(0x101dc32a2 + 0x8) = 0x5e;  /* 0x100dfce94 */
    *(uint8_t *)(0x101dc32a2 + 0x9) = 0x59;  /* 0x100dfcea0 */
    *(uint8_t *)(0x101dc32a2 + 0xa) = 0x74;  /* 0x100dfceb8 */
    *(uint8_t *)(0x101dc328c) = 0xb0 | (0x4b & ~ 0xf8);  /* 0x100dfcee8 */
    *(uint8_t *)(0x101dc328c + 0x1) = 0x6f;  /* 0x100dfcef8 */
    *(uint8_t *)(0x101dc328c + 0x2) = (0xd8 & ~ 0x5) | 0x5 ^ 0xba;  /* 0x100dfcf1c */
    *(uint8_t *)(0x101dc328c + 0x3) = 0xffffff42;  /* 0x100dfcf28 */
    *(uint8_t *)(0x101dc328c + 0x4) = 0x75;  /* 0x100dfcf38 */
    /* 0x100dfcf48: bfxil w13, w11, #0, #1 */
    *(uint8_t *)(0x101dc328c + 0x5) = 0xfe & ~ 0x75;  /* 0x100dfcf50 */
    *(uint8_t *)(0x101dc328c + 0x6) = 0x74;  /* 0x100dfcf60 */
    *(uint8_t *)(0x101dc328c + 0x7) = (0xf6 & ~ 0xb4) | 0x0 ^ 0x2d;  /* 0x100dfcf84 */
    *(uint8_t *)(0x101dc328c + 0x8) = 0xffffffffffffffff;  /* 0x100dfcf98 */
    *(uint8_t *)(0x101dc328c + 0x9) = (0x5d & ~ 0x2e) | 0x22;  /* 0x100dfcfb4 */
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
    *(uint8_t *)(0x101dc3270 + 0x9) = (0xa1 & ~ 0xc8) | 0x48;  /* 0x100dfd07c */
    *(uint8_t *)(0x101dc3270 + 0xa) = 0x70;  /* 0x100dfd08c */
    *(uint8_t *)(0x101dc3270 + 0xb) = 0x72;  /* 0x100dfd0a4 */
    *(uint8_t *)(0x101dc3270 + 0xc) = 0x6f;  /* 0x100dfd0b4 */
    *(uint8_t *)(0x101dc3270 + 0xd) = 0x61;  /* 0x100dfd0c4 */
    *(uint8_t *)(0x101dc3270 + 0xe) = 0xdddddd72;  /* 0x100dfd0d0 */
    *(uint8_t *)(0x101dc3270 + 0xf) = 0xffffff64;  /* 0x100dfd0e8 */
    *(uint8_t *)(0x101dc3270 + 0x10) = (0x1e & ~ 0xe7) | 0xe1 ^ 0xfffffff9;  /* 0x100dfd0f8 */
    *(uint64_t *)(0x102081a20) = 0x1;  /* 0x100dfd100 */
    uint64_t t_d130 = sub_100de096c(0x101dc328c, a1, a2, a3, a4, a5);  /* 0x100dfd130 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100dfd134 */
    uint64_t t_d144 = sub_100d12c1c(0x101dc32a2, frame + 0x0, a2, a3, a4, a5);  /* 0x100dfd144 */
    *(uint64_t *)(frame + 0xe4) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100dfd158 */
    goto *(dispatch_101df9bd8[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)]);  /* table 101df9bd8, 64 entries; first: 0x100dfd16c, 0x100dfd198, 0x100dfd1d0, 0x100dfd200, 0x100dfd238, 0x100dfd268 ... */  /* 0x100dfd168 */
    /* 0x100dfd174: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100dfd178 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100dfd180 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100dfd188 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dfd190 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = 0x1;  /* 0x100dfd194 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100dfd198 */
    uint64_t t_d1a8 = sub_100d12c1c(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, (frame + 0x0) - 0x10, a2, a3, a4, a5);  /* 0x100dfd1a8 */
    *(uint64_t *)(frame + 0xc4) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100dfd1bc */
    goto *(dispatch_101df9be8[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)]);  /* table 101df9be8, 64 entries; first: 0x100dfd1d0, 0x100dfd200, 0x100dfd238, 0x100dfd268, 0x100dfd34c, 0x100dfd2cc ... */  /* 0x100dfd1cc */
    /* 0x100dfd1d8: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100dfd1dc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100dfd1e4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100dfd1ec */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dfd1f4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dfd1fc */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = 0;  /* 0x100dfd200 */
    uint64_t t_d210 = sub_100d12c1c(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, (frame + 0x0) - 0x10 - 0x10, a2, a3, a4, a5);  /* 0x100dfd210 */
    *(uint64_t *)(frame + 0xa4) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100dfd224 */
    goto *(dispatch_101df9bf8[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)]);  /* table 101df9bf8, 64 entries; first: 0x100dfd238, 0x100dfd268, 0x100dfd34c, 0x100dfd2cc, 0x100dfd2ec, 0x100dfd34c ... */  /* 0x100dfd234 */
    /* 0x100dfd240: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100dfd244 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100dfd24c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100dfd254 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dfd25c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dfd264 */
    uint64_t t_d270 = sub_100dd4a54(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), a2, a3, a4, a5);  /* 0x100dfd270 */
    uint64_t v9_d27c = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100dfd27c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08) = v9_d27c;  /* 0x100dfd280 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e20) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dfd288 */
    uint64_t t_d2ac = sub_100d3079c(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, x24 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100dfd2ac */
    uint64_t t_d2b0 = sub_100dd4bd0(t_d2ac, x24 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100dfd2b0 */
    uint64_t t_d2b4 = sub_100de2c30(t_d2b0, x24 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100dfd2b4 */
    *(uint64_t *)(frame + 0x84) = t_d144;  /* 0x100dfd2b8 */
    goto *(dispatch_101df9c08[t_d144]);  /* table 101df9c08, 64 entries; first: 0x100dfd34c, 0x100dfd2cc, 0x100dfd2ec, 0x100dfd34c, 0x100dfd368, 0x100dfd324 ... */  /* 0x100dfd2c8 */
    *(uint64_t *)(frame + 0x74) = *(uint8_t *)(t_d144 + *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100dfd2d8 */
    uint64_t v8_d2e0 = dispatch_table_101df9c18[*(uint8_t *)(t_d144 + *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))];  /* 0x100dfd2e0 */
    goto *(v8_d2e0);  /* unresolved indirect jump */  /* 0x100dfd2e8 */
    uint64_t t_d2f4 = sub_100dfc5e8(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100dfd2f4 */
    *(uint64_t *)(t_d144 + 0x2770) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xec8));  /* 0x100dfd304 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x100) = t_d1a8;  /* 0x100dfd30c */
    uint64_t v8_d318 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x100)) + t_d1a8);  /* 0x100dfd318 */
    goto *(v8_d318);  /* unresolved indirect jump */  /* 0x100dfd320 */
    uint64_t t_d32c = sub_100dfc7e8(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100dfd32c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x100) = t_d210;  /* 0x100dfd334 */
    uint64_t v8_d340 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x100)) + t_d210);  /* 0x100dfd340 */
    goto *(v8_d340);  /* unresolved indirect jump */  /* 0x100dfd348 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x100) = t_d1a8;  /* 0x100dfd350 */
    uint64_t v8_d35c = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x100)) + t_d1a8);  /* 0x100dfd35c */
    goto *(v8_d35c);  /* unresolved indirect jump */  /* 0x100dfd364 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x100) = t_d210;  /* 0x100dfd36c */
    uint64_t v8_d378 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x100)) + t_d210);  /* 0x100dfd378 */
    goto *(v8_d378);  /* unresolved indirect jump */  /* 0x100dfd380 */
    uint64_t v8_d38c = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100dfd38c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x100) = v8_d38c;  /* 0x100dfd394 */
    uint64_t v8_d3a0 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x100)) + v8_d38c);  /* 0x100dfd3a0 */
    goto *(v8_d3a0);  /* unresolved indirect jump */  /* 0x100dfd3a8 */
    uint64_t t_d3b4 = sub_100dfc5e8(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100dfd3b4 */
    return t_d3b4;  /* 0x100dfd3d4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x18) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101df9000;  /* 0x100dfd3e4 */
    /* 0x100dfd3f4: fcmp s0, #0.0 */
    uint64_t v9_d3fc = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101df9000) + ((*(uint32_t *)(0x102081a20)) > 0x0 ? 1 : 0));  /* 0x100dfd3fc */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x14) = ((*(uint32_t *)(0x102081a20)) > 0x0 ? 1 : 0);  /* 0x100dfd400 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26b4) + 0x101dd9000;  /* 0x100dfd40c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26b4);  /* 0x100dfd414 */
    goto *(v9_d3fc);  /* unresolved indirect jump */  /* 0x100dfd41c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26b4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24);  /* 0x100dfd424 */
    return t_d3b4;  /* 0x100dfd42c */
}

// ---- 0x100dfd430..0x100dfd508 (54 insns) ----
uint64_t sub_100dfd430(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_d460;
L_100dfd430:;
    *(uint64_t *)(frame + 0x24) = 0x101df9c68;  /* 0x100dfd44c */
    uint64_t t_d460 = sub_100d8078c(a0, 0x0, 0x0, a3, a4, a5);  /* 0x100dfd460 */
    /* ldr x8, [x19 + 0x26d0] (untracked base) */
    /* ldrsw x9, [x19 + 0x26c8] (untracked base) */
    /* 0x100dfd47c: smaddl x9, w9, w11, x8 */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfd480 */
    *(uint64_t *)(frame + 0x14) = 0x101df9c78;  /* 0x100dfd494 */
    *(uint64_t *)(frame + 0x4) = 0x101df9c88;  /* 0x100dfd4a0 */
    if ((x0 == 0x0 ) goto L_100dfd4f4;  /* 0x100dfd4a8 */
    goto L_100dfd4ac;  /* 0x100dfd4a8 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(x0 + 0x8)) == t_d460 ? 1 : 0);  /* 0x100dfd4b8 */
    if (((*(uint32_t *)(x0 + 0x8)) == t_d460 ) goto L_100dfd4f4;  /* 0x100dfd4cc */
    goto L_100dfd4d0;  /* 0x100dfd4cc */
    *(uint64_t *)(frame + 0x0) = ((x0 + 0x48) == x0 ? 1 : 0);  /* 0x100dfd4e0 */
    if (((x0 + 0x48) == x0 ) goto L_100dfd4f4;  /* 0x100dfd4f0 */
    goto L_100dfd4ac;  /* 0x100dfd4f0 */
    return 0x0;  /* 0x100dfd504 */
}

// ---- 0x100dfd508..0x100dfd604 (63 insns) ----
uint64_t sub_100dfd508(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_d528;
    uint64_t t_d600;
    uint64_t v8_d5d4;
L_100dfd508:;
    *(uint64_t *)(frame + 0x24) = 0x101df9c98;  /* 0x100dfd524 */
    uint64_t t_d528 = sub_100dfd430(a0, a1, a2, a3, a4, a5);  /* 0x100dfd528 */
    *(uint64_t *)(frame + 0x20) = (t_d528 == 0x0 ? 1 : 0);  /* 0x100dfd534 */
    *(uint64_t *)(frame + 0x14) = 0x101df9ca8;  /* 0x100dfd548 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dfd554 */
    *(uint64_t *)(frame + 0x0) = 0x182b;  /* 0x100dfd55c */
    if ((t_d528 == 0x0 ) goto L_100dfd5f0;  /* 0x100dfd564 */
    goto L_100dfd568;  /* 0x100dfd564 */
    /* ldr x8, [x19 + 0x26d0] (untracked base) */
    /* ldrsw x9, [x19 + 0x26c8] (untracked base) */
    /* 0x100dfd580: smaddl x10, w9, w10, x8 */
    /* 0x100dfd584: ccmp x10, x0, #0, ls */
    *(uint64_t *)(frame + 0x10) = (x0 <= t_d528 ? 1 : 0);  /* 0x100dfd58c */
    if ((x0 <= t_d528 ) goto L_100dfd600;  /* 0x100dfd59c */
    goto L_100dfd5a0;  /* 0x100dfd59c */
    uint64_t v8_d5d4 = (t_d528 & ~ x0) << 0x1 - (t_d528 ^ x0) >> 0x3 * 0x8e38e38e38e38e39 + x0 + (t_d528 & ~ x0) << 0x1 - (t_d528 ^ x0) >> 0x3 * 0x8e38e38e38e38e39 + x0;  /* 0x100dfd5d4 */
    _memmove(x0 + (t_d528 & ~ x0) << 0x1 - (t_d528 ^ x0), (x0 + (t_d528 & ~ x0) << 0x1 - (t_d528 ^ x0)) + 0x48, v8_d5d4 << 0x3);  /* 0x100dfd5e0 */
    /* ldr w8, [x19 + 0x26c8] (untracked base) */
    /* [x19 + 0x26c8] = x0 - 0x1; (untracked base) */  /* 0x100dfd5ec */
    return 0;  /* 0x100dfd5fc */
    uint64_t t_d600 = sub_1018c1c38(0, (x0 + (t_d528 & ~ x0) << 0x1 - (t_d528 ^ x0)) + 0x48, v8_d5d4 << 0x3, a3, a4, a5);  /* 0x100dfd600 */
}

// ---- 0x100dfd604..0x100dfd758 (85 insns) ----
uint64_t sub_100dfd604(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_d698;
L_100dfd604:;
    *(uint64_t *)(frame + 0x54) = 0x101df9cb8;  /* 0x100dfd624 */
    /* ldr x0, [x19 + 0x26c0] (untracked base) */
    *(uint64_t *)(frame + 0x50) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfd640 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100dfd64c */
    *(uint64_t *)(frame + 0x40) = 0x182d;  /* 0x100dfd654 */
    *(uint64_t *)(frame + 0x34) = 0x101df9cc8;  /* 0x100dfd660 */
    *(uint64_t *)(frame + 0x24) = 0x101df9cd8;  /* 0x100dfd66c */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dfd670 */
    *(uint64_t *)(frame + 0x10) = 0x1831;  /* 0x100dfd678 */
    *(uint64_t *)(frame + 0x4) = 0x101df9ce8;  /* 0x100dfd684 */
    if ((x0 == 0x0 ) goto L_100dfd6cc;  /* 0x100dfd68c */
    goto L_100dfd690;  /* 0x100dfd68c */
    /* 0x100dfd690: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x26b8] = d0; (untracked base) */  /* 0x100dfd694 */
    uint64_t t_d698 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100dfd698 */
    /* [x19 + 0x26c0] = 0; (untracked base) */  /* 0x100dfd69c */
    /* ldrsw x8, [x19 + 0x26c8] (untracked base) */
    /* 0x100dfd6b4: smaddl x21, w8, w10, x20 */
    *(uint64_t *)(frame + 0x30) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfd6b8 */
    if ((x0 == 0x0 ) goto L_100dfd744;  /* 0x100dfd6c8 */
    goto L_100dfd6f8;  /* 0x100dfd6c8 */
    /* ldrsw x8, [x19 + 0x26c8] (untracked base) */
    /* 0x100dfd6e0: smaddl x21, w8, w10, x20 */
    *(uint64_t *)(frame + 0x30) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfd6e4 */
    if ((x0 == 0x0 ) goto L_100dfd744;  /* 0x100dfd6f4 */
    goto L_100dfd6f8;  /* 0x100dfd6f4 */
    /* ldr x8, [x20 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfd704 */
    if ((x0 == 0x0 ) goto L_100dfd724;  /* 0x100dfd714 */
    goto L_100dfd718;  /* 0x100dfd714 */
    /* indirect call through x0 */  /* 0x100dfd720 */
    *(uint64_t *)(frame + 0x0) = ((x20 + 0x48) == x21 ? 1 : 0);  /* 0x100dfd730 */
    if (((x20 + 0x48) == x21 ) goto L_100dfd744;  /* 0x100dfd740 */
    goto L_100dfd6f8;  /* 0x100dfd740 */
    return x19;  /* 0x100dfd754 */
}

// ---- 0x100dfd758..0x100dfd8bc (89 insns) ----
uint64_t sub_100dfd758(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_d858;
    uint64_t t_d8a0;
    uint64_t t_d8a8;
L_100dfd758:;
    *(uint64_t *)(frame + 0x68) = 0x101df9cf8;  /* 0x100dfd774 */
    *(uint64_t *)(frame + 0x64) = ((*(uint32_t *)(0x102081a24)) == 0x0 ? 1 : 0);  /* 0x100dfd794 */
    *(uint64_t *)(frame + 0x58) = 0x101dd9c30;  /* 0x100dfd7a0 */
    *(uint64_t *)(frame + 0x54) = 0x1833;  /* 0x100dfd7a8 */
    *(uint64_t *)(frame + 0x48) = 0x101df9d08;  /* 0x100dfd7b4 */
    *(uint64_t *)(frame + 0x38) = 0x101df9d18;  /* 0x100dfd7c0 */
    *(uint64_t *)(frame + 0x28) = 0x101dd9c30;  /* 0x100dfd7c4 */
    *(uint64_t *)(frame + 0x24) = 0x1836;  /* 0x100dfd7cc */
    *(uint64_t *)(frame + 0x18) = 0x101dd9c30;  /* 0x100dfd7d0 */
    *(uint64_t *)(frame + 0x14) = 0x1837;  /* 0x100dfd7d8 */
    if (((*(uint32_t *)(0x102081a24)) == 0x0 ) goto L_100dfd7e4;  /* 0x100dfd7e0 */
    goto L_100dfd830;  /* 0x100dfd7e0 */
    *(uint8_t *)(0x101dc32e4) = 0x72;  /* 0x100dfd800 */
    *(uint8_t *)(0x101dc32e4 + 0x1) = (0xde & ~ 0xbc) | 0x20;  /* 0x100dfd81c */
    *(uint8_t *)(0x101dc32e4 + 0x2) = 0x0;  /* 0x100dfd82c */
    *(uint64_t *)(0x102081a24) = 0x1;  /* 0x100dfd834 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100dfd844 */
    uint64_t t_d858 = sub_100d825dc(a0, 0x101dc32e4, frame + 0x0, 0x0, a4, a5);  /* 0x100dfd858 */
    *(uint64_t *)(frame + 0x44) = (t_d858 == 0x0 ? 1 : 0);  /* 0x100dfd864 */
    if ((t_d858 == 0x0 ) goto L_100dfd8ac;  /* 0x100dfd874 */
    goto L_100dfd878;  /* 0x100dfd874 */
    *(uint64_t *)(frame + 0x34) = 0x1;  /* 0x100dfd888 */
    goto L_100dfd8a4;  /* dispatch[1] */  /* 0x100dfd898 */
    uint64_t t_d8a0 = sub_100dfd8bc(t_d858, 0, frame + 0x0, 0x0, a4, a5);  /* 0x100dfd8a0 */
    uint64_t t_d8a8 = sub_100d7dea4(t_d858, 0, frame + 0x0, 0x0, a4, a5);  /* 0x100dfd8a8 */
    return t_d8a8;  /* 0x100dfd8b8 */
}

// ---- 0x100dfd8bc..0x100dfe15c (552 insns) ----
uint64_t sub_100dfd8bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4d0];
    uint64_t t_db78;
    uint64_t t_dbe0;
    uint64_t t_dc10;
    uint64_t t_dc18;
    uint64_t t_dd34;
    uint64_t t_dde0;
    uint64_t t_de10;
    uint64_t t_de3c;
    uint64_t v2_ddd4;
    uint64_t v8_e118;
L_100dfd8bc:;
    *(uint64_t *)(frame + 0x2f0) = 0x101df9d28;  /* 0x100dfd8ec */
    /* ldrb w9, [x190] (untracked base) */
    *(uint64_t *)(frame + 0x2ec) = x0;  /* 0x100dfd8fc */
    *(uint64_t *)(frame + 0x2e0) = 0x101df9d38;  /* 0x100dfd90c */
    *(uint64_t *)(frame + 0x2d0) = 0x101dd9c30;  /* 0x100dfd918 */
    *(uint64_t *)(frame + 0x2cc) = 0x183b;  /* 0x100dfd920 */
    *(uint64_t *)(frame + 0x2c0) = 0x101df9d48;  /* 0x100dfd92c */
    *(uint64_t *)(frame + 0x2b0) = 0x101dd9c30;  /* 0x100dfd930 */
    *(uint64_t *)(frame + 0x2ac) = 0x1842;  /* 0x100dfd938 */
    *(uint64_t *)(frame + 0x2a0) = 0x101df9d58;  /* 0x100dfd944 */
    *(uint64_t *)(frame + 0x290) = 0x101dd9c30;  /* 0x100dfd948 */
    *(uint64_t *)(frame + 0x28c) = 0x183f;  /* 0x100dfd950 */
    *(uint64_t *)(frame + 0x280) = 0x101df9d68;  /* 0x100dfd95c */
    *(uint64_t *)(frame + 0x270) = 0x101dd9c30;  /* 0x100dfd960 */
    *(uint64_t *)(frame + 0x26c) = 0x1841;  /* 0x100dfd968 */
    *(uint64_t *)(frame + 0x260) = 0x101dd9c30;  /* 0x100dfd96c */
    *(uint64_t *)(frame + 0x25c) = 0x1842;  /* 0x100dfd970 */
    *(uint64_t *)(frame + 0x250) = 0x101df9d78;  /* 0x100dfd984 */
    *(uint64_t *)(frame + 0x240) = 0x101df9d88;  /* 0x100dfd988 */
    *(uint64_t *)(frame + 0x230) = 0x101dd9c30;  /* 0x100dfd98c */
    *(uint64_t *)(frame + 0x22c) = 0x1848;  /* 0x100dfd99c */
    *(uint64_t *)(frame + 0x220) = 0x101df9d98;  /* 0x100dfd9a0 */
    *(uint64_t *)(frame + 0x210) = 0x101dd9c30;  /* 0x100dfd9a4 */
    *(uint64_t *)(frame + 0x20c) = 0x1847;  /* 0x100dfd9b4 */
    *(uint64_t *)(frame + 0x200) = 0x101df9da8;  /* 0x100dfd9b8 */
    *(uint64_t *)(frame + 0x1f0) = 0x101dd9c30;  /* 0x100dfd9bc */
    *(uint64_t *)(frame + 0x1ec) = 0x184a;  /* 0x100dfd9cc */
    *(uint64_t *)(frame + 0x1e0) = 0x101df9db8;  /* 0x100dfd9d0 */
    *(uint64_t *)(frame + 0x1cc) = 0x184b;  /* 0x100dfd9d8 */
    *(uint64_t *)(frame + 0x1c0) = 0x101df9dc8;  /* 0x100dfd9e4 */
    *(uint64_t *)(frame + 0x1b0) = 0x101df9dd8;  /* 0x100dfd9f0 */
    *(uint64_t *)(frame + 0x1d0) = 0x101dd9c30;  /* 0x100dfd9fc */
    *(uint64_t *)(frame + 0x1a0) = 0x101df9de8;  /* 0x100dfda00 */
    *(uint64_t *)(frame + 0x190) = 0x101df9df8;  /* 0x100dfda0c */
    *(uint64_t *)(frame + 0x180) = 0x101dd9c30;  /* 0x100dfda10 */
    *(uint64_t *)(frame + 0x17c) = 0x1851;  /* 0x100dfda18 */
    *(uint64_t *)(frame + 0x170) = 0x101dd9c30;  /* 0x100dfda1c */
    *(uint64_t *)(frame + 0x16c) = 0x184a;  /* 0x100dfda20 */
    *(uint64_t *)(frame + 0x160) = 0x101dd9c30;  /* 0x100dfda24 */
    *(uint64_t *)(frame + 0x15c) = 0x1852;  /* 0x100dfda2c */
    *(uint64_t *)(frame + 0x150) = 0x101df9e08;  /* 0x100dfda38 */
    *(uint64_t *)(frame + 0x140) = 0x101df9e18;  /* 0x100dfda44 */
    *(uint64_t *)(frame + 0x130) = 0x101df9e28;  /* 0x100dfda50 */
    *(uint64_t *)(frame + 0x120) = 0x101df9e38;  /* 0x100dfda5c */
    *(uint64_t *)(frame + 0x110) = 0x101dd9c30;  /* 0x100dfda60 */
    *(uint64_t *)(frame + 0x10c) = 0x1857;  /* 0x100dfda68 */
    *(uint64_t *)(frame + 0x100) = 0x101df9e48;  /* 0x100dfda74 */
    *(uint64_t *)(frame + 0xf0) = 0x101df9e58;  /* 0x100dfda80 */
    *(uint64_t *)(frame + 0xe0) = 0x101df9e68;  /* 0x100dfda8c */
    *(uint64_t *)(frame + 0xd0) = 0x101df9e78;  /* 0x100dfda98 */
    *(uint64_t *)(frame + 0xc0) = 0x101df9e88;  /* 0x100dfdaa4 */
    *(uint64_t *)(frame + 0xb0) = 0x101df9e98;  /* 0x100dfdab0 */
    *(uint64_t *)(frame + 0xa0) = 0x101df9ea8;  /* 0x100dfdabc */
    *(uint64_t *)(frame + 0x90) = 0x101df9eb8;  /* 0x100dfdac8 */
    *(uint64_t *)(frame + 0x80) = 0x101dd9c30;  /* 0x100dfdacc */
    *(uint64_t *)(frame + 0x7c) = 0x1862;  /* 0x100dfdad4 */
    *(uint64_t *)(frame + 0x70) = 0x101df9ec8;  /* 0x100dfdae0 */
    *(uint64_t *)(frame + 0x60) = 0x101dd9c30;  /* 0x100dfdae4 */
    *(uint64_t *)(frame + 0x5c) = 0x1862;  /* 0x100dfdae8 */
    *(uint64_t *)(frame + 0x50) = 0x101df9ed8;  /* 0x100dfdaf4 */
    *(uint64_t *)(frame + 0x40) = 0x101df9ee8;  /* 0x100dfdb00 */
    *(uint64_t *)(frame + 0x30) = 0x101dd9c30;  /* 0x100dfdb04 */
    *(uint64_t *)(frame + 0x2c) = 0x1866;  /* 0x100dfdb0c */
    *(uint64_t *)(frame + 0x20) = 0x101df9ef8;  /* 0x100dfdb18 */
    goto *(dispatch_101df9d28[x0]);  /* table 101df9d28, 64 entries; first: 0x100dfdd34, 0x100dfdb24, 0x100dfdb48, 0x100dfdb74, 0x100dfdba4, 0x100dfdb6c ... */  /* 0x100dfdb20 */
    *(uint64_t *)(frame + 0x2dc) = (a1 == 0x0 ? 1 : 0);  /* 0x100dfdb34 */
    if ((a1 == 0x0 ) goto L_100dfdb74;  /* 0x100dfdb44 */
    goto L_100dfdb48;  /* 0x100dfdb44 */
    /* ldr w8, [x19 + 0x26bc] (untracked base) */
    *(uint64_t *)(frame + 0x2bc) = (x0 > a1 ? 1 : 0);  /* 0x100dfdb58 */
    if ((x0 > a1 ) goto L_100dfdb6c;  /* 0x100dfdb68 */
    goto L_100dfdba4;  /* 0x100dfdb68 */
    goto L_100dfdc24;  /* 0x100dfdb70 */
L_100dfdb74:;
    uint64_t t_db78 = (uint64_t)_strlen(a0);  /* 0x100dfdb78 */
    /* ldr w8, [x19 + 0x26bc] (untracked base) */
    *(uint64_t *)(frame + 0x2bc) = (x0 > t_db78 ? 1 : 0);  /* 0x100dfdb90 */
    if ((x0 > t_db78 ) goto L_100dfdb6c;  /* 0x100dfdba0 */
    goto L_100dfdba4;  /* 0x100dfdba0 */
    *(uint64_t *)(frame + 0x29c) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfdbac */
    if ((x0 == 0x0 ) goto L_100dfdbd0;  /* 0x100dfdbbc */
    goto L_100dfdbc0;  /* 0x100dfdbbc */
    goto L_100dfdbd4;  /* 0x100dfdbcc */
L_100dfdbd0:;
L_100dfdbd4:;
    uint64_t t_dbe0 = sub_100d7dc8c((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1), a1, a2, a3, a4, a5);  /* 0x100dfdbe0 */
    /* ldr x1, [x19 + 0x26c0] (untracked base) */
    *(uint64_t *)(frame + 0x27c) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfdbf4 */
    if ((x0 == 0x0 ) goto L_100dfdc1c;  /* 0x100dfdc04 */
    goto L_100dfdc08;  /* 0x100dfdc04 */
    /* ldrsw x2, [x19 + 0x26b8] (untracked base) */
    uint64_t t_dc10 = (uint64_t)_memcpy(t_dbe0, x0, x0);  /* 0x100dfdc10 */
    /* ldr x0, [x19 + 0x26c0] (untracked base) */
    uint64_t t_dc18 = sub_100d7dea4(x0, x0, x0, a3, a4, a5);  /* 0x100dfdc18 */
    /* [x19 + 0x26bc] = (0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1); (untracked base) */  /* 0x100dfdc20 */
L_100dfdc24:;
    /* [x19 + 0x26b8] = t_db78 + 0x1; (untracked base) */  /* 0x100dfdc24 */
    _memcpy(t_dbe0, a0, t_db78);  /* 0x100dfdc38 */
    *(uint8_t *)(t_dbe0 + t_db78) = 0;  /* 0x100dfdc3c */
    /* ldrsw x8, [x19 + 0x26c8] (untracked base) */
    /* 0x100dfdc54: smaddl x21, w8, w10, x23 */
    *(uint64_t *)(frame + 0x24c) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfdc58 */
    if ((x0 == 0x0 ) goto L_100dfdcd8;  /* 0x100dfdc68 */
    goto L_100dfdc6c;  /* 0x100dfdc68 */
    /* ldr x8, [x23 + 0x18] (untracked base) */
    *(uint64_t *)(frame + 0x21c) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfdc78 */
    if ((x0 == 0x0 ) goto L_100dfdcb8;  /* 0x100dfdc88 */
    goto L_100dfdc8c;  /* 0x100dfdc88 */
    /* indirect call through x0 */  /* 0x100dfdc94 */
    *(uint64_t *)(frame + 0x1fc) = ((x23 + 0x48) == (0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) ? 1 : 0);  /* 0x100dfdca4 */
    if (((x23 + 0x48) == (0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) ) goto L_100dfdcd8;  /* 0x100dfdcb4 */
    goto L_100dfdc6c;  /* 0x100dfdcb4 */
    *(uint64_t *)(frame + 0x1fc) = ((x23 + 0x48) + 0x48 == (0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) ? 1 : 0);  /* 0x100dfdcc4 */
    if (((x23 + 0x48) + 0x48 == (0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) ) goto L_100dfdcd8;  /* 0x100dfdcd4 */
    goto L_100dfdc6c;  /* 0x100dfdcd4 */
    *(uint64_t *)(frame + 0x23c) = (t_db78 > 0x0 ? 1 : 0);  /* 0x100dfdce8 */
    if ((t_db78 > 0x0 ) goto L_100dfdcfc;  /* 0x100dfdcf8 */
    goto L_100dfdfe0;  /* 0x100dfdcf8 */
    *(uint64_t *)(frame + 0x1bc) = ((*(uint8_t *)(*(uint64_t *)(frame + 0x8))) < 0xd ? 1 : 0);  /* 0x100dfdd20 */
    if (((*(uint8_t *)(*(uint64_t *)(frame + 0x8))) < 0xd ) goto L_100dfdf28;  /* 0x100dfdd30 */
    goto L_100dfe140;  /* 0x100dfdd30 */
    uint64_t t_dd34 = sub_1018c2004(x19, x23, t_db78, a3, a4, a5);  /* 0x100dfdd34 */
    *(uint8_t *)((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1)) = 0;  /* 0x100dfdd38 */
    *(uint64_t *)(frame + 0xfc) = ((*(uint8_t *)(*(uint64_t *)(frame + 0x8))) < 0x5b ? 1 : 0);  /* 0x100dfdd4c */
    if (((*(uint8_t *)(*(uint64_t *)(frame + 0x8))) < 0x5b ) goto L_100dfdea4;  /* 0x100dfdd5c */
    goto L_100dfdd60;  /* 0x100dfdd5c */
    *(uint64_t *)(frame + 0xec) = ((*(uint8_t *)(*(uint64_t *)(frame + 0x8))) == 0x5b ? 1 : 0);  /* 0x100dfdd68 */
    if (((*(uint8_t *)(*(uint64_t *)(frame + 0x8))) == 0x5b ) goto L_100dfdd7c;  /* 0x100dfdd78 */
    goto L_100dfdec0;  /* 0x100dfdd78 */
    *(uint64_t *)(frame + 0xcc) = ((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) > (*(uint64_t *)(frame + 0x8)) ? 1 : 0);  /* 0x100dfdd84 */
    if (((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) > (*(uint64_t *)(frame + 0x8)) ) goto L_100dfdd98;  /* 0x100dfdd94 */
    goto L_100dfdec0;  /* 0x100dfdd94 */
    *(uint64_t *)(frame + 0xbc) = ((*(uint8_t *)((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + -0x1)) == 0x5d ? 1 : 0);  /* 0x100dfdda8 */
    if (((*(uint8_t *)((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + -0x1)) == 0x5d ) goto L_100dfddbc;  /* 0x100dfddb8 */
    goto L_100dfdec0;  /* 0x100dfddb8 */
    *(uint8_t *)((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1)) = 0;  /* 0x100dfddbc */
    uint64_t v2_ddd4 = (0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) & (*(uint64_t *)(frame + 0x8)) + 0x2 << 0x1 - (0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) ^ (*(uint64_t *)(frame + 0x8)) + 0x2 - 0x1;  /* 0x100dfddd4 */
    uint64_t t_dde0 = (uint64_t)_memchr((*(uint64_t *)(frame + 0x8)) + 0x1, 0x5d, v2_ddd4);  /* 0x100dfdde0 */
    *(uint64_t *)(frame + 0xac) = (t_dde0 == 0x0 ? 1 : 0);  /* 0x100dfddec */
    if ((t_dde0 == 0x0 ) goto L_100dfdee0;  /* 0x100dfddfc */
    goto L_100dfde00;  /* 0x100dfddfc */
    uint64_t t_de10 = (uint64_t)_memchr(t_dde0 + 0x1, 0x5b, (0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) - (t_dde0 + 0x1));  /* 0x100dfde10 */
    *(uint64_t *)(frame + 0x9c) = (t_de10 == 0x0 ? 1 : 0);  /* 0x100dfde1c */
    if ((t_de10 == 0x0 ) goto L_100dfdee0;  /* 0x100dfde2c */
    goto L_100dfde30;  /* 0x100dfde2c */
    *(uint8_t *)(t_dde0) = 0;  /* 0x100dfde34 */
    uint64_t t_de3c = sub_100dfd430((*(uint64_t *)(frame + 0x8)) + 0x1, 0x5b, (0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) - (t_dde0 + 0x1), a3, a4, a5);  /* 0x100dfde3c */
    *(uint64_t *)(frame + 0x8c) = (t_de3c == 0x0 ? 1 : 0);  /* 0x100dfde50 */
    if ((t_de3c == 0x0 ) goto L_100dfdee0;  /* 0x100dfde60 */
    goto L_100dfde64;  /* 0x100dfde60 */
    /* indirect call through *(uint64_t *)(t_de3c + 0x20) */  /* 0x100dfde78 */
    *(uint64_t *)(frame + 0x4c) = ((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1 < (t_dbe0 + t_db78) ? 1 : 0);  /* 0x100dfde8c */
    if (((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1 < (t_dbe0 + t_db78) ) goto L_100dfdf00;  /* 0x100dfdea0 */
    goto L_100dfdfe0;  /* 0x100dfdea0 */
    *(uint64_t *)(frame + 0xdc) = 0x0;  /* 0x100dfdeac */
    goto L_100dfdec0;  /* dispatch[0] */  /* 0x100dfdebc */
    /* 0x100dfdec4: ccmp x23, #0, #4, ne */
    *(uint64_t *)(frame + 0x6c) = (t_de3c != 0x0 ? 1 : 0);  /* 0x100dfdecc */
    if ((t_de3c != 0x0 ) goto L_100dfdfa8;  /* 0x100dfdedc */
    goto L_100dfdee0;  /* 0x100dfdedc */
    *(uint64_t *)(frame + 0x4c) = ((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1 < (t_dbe0 + t_db78) ? 1 : 0);  /* 0x100dfdeec */
    if (((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1 < (t_dbe0 + t_db78) ) goto L_100dfdf00;  /* 0x100dfdefc */
    goto L_100dfdfe0;  /* 0x100dfdefc */
    *(uint64_t *)(frame + 0x1bc) = ((*(uint8_t *)((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1)) < 0xd ? 1 : 0);  /* 0x100dfdf14 */
    if (((*(uint8_t *)((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1)) < 0xd ) goto L_100dfdf28;  /* 0x100dfdf24 */
    goto L_100dfe140;  /* 0x100dfdf24 */
    *(uint64_t *)(frame + 0x19c) = ((*(uint8_t *)((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1)) == 0xa ? 1 : 0);  /* 0x100dfdf30 */
    if (((*(uint8_t *)((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1)) == 0xa ) goto L_100dfe118;  /* 0x100dfdf40 */
    goto L_100dfdf44;  /* 0x100dfdf40 */
    *(uint64_t *)(frame + 0x18c) = ((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1 < (t_dbe0 + t_db78) ? 1 : 0);  /* 0x100dfdf4c */
    if (((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1 < (t_dbe0 + t_db78) ) goto L_100dfdf64;  /* 0x100dfdf60 */
    goto L_100dfdd38;  /* 0x100dfdf60 */
    *(uint64_t *)(frame + 0x14c) = ((*(uint8_t *)((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1)) < 0xd ? 1 : 0);  /* 0x100dfdf74 */
    if (((*(uint8_t *)((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1)) < 0xd ) goto L_100dfdf8c;  /* 0x100dfdf88 */
    goto L_100dfe0d8;  /* 0x100dfdf88 */
    *(uint64_t *)(frame + 0x12c) = ((*(uint8_t *)((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1)) == 0xa ? 1 : 0);  /* 0x100dfdf94 */
    if (((*(uint8_t *)((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1)) == 0xa ) goto L_100dfdd38;  /* 0x100dfdfa4 */
    goto L_100dfe0f4;  /* 0x100dfdfa4 */
    /* indirect call through *(uint64_t *)(t_de3c + 0x28) */  /* 0x100dfdfbc */
    *(uint64_t *)(frame + 0x4c) = ((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1 + 0x1 < (t_dbe0 + t_db78) ? 1 : 0);  /* 0x100dfdfcc */
    if (((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1 + 0x1 < (t_dbe0 + t_db78) ) goto L_100dfdf00;  /* 0x100dfdfdc */
    goto L_100dfdfe0;  /* 0x100dfdfdc */
    /* [x19 + 0x0] = 0x1; (untracked base) */  /* 0x100dfdfe8 */
    _memcpy(x19, *(uint64_t *)(frame + 0x0), *(uint64_t *)(frame + 0x10));  /* 0x100dfdff4 */
    /* ldrsw x8, [x19 + 0x26c8] (untracked base) */
    /* 0x100dfe00c: smaddl x21, w8, w10, x20 */
    *(uint64_t *)(frame + 0x1dc) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfe010 */
    if ((x0 == 0x0 ) goto L_100dfe090;  /* 0x100dfe020 */
    goto L_100dfe024;  /* 0x100dfe020 */
    *(uint64_t *)(frame + 0x3c) = ((*(uint64_t *)((t_dbe0 + t_db78) + 0x30)) == 0x0 ? 1 : 0);  /* 0x100dfe030 */
    if (((*(uint64_t *)((t_dbe0 + t_db78) + 0x30)) == 0x0 ) goto L_100dfe070;  /* 0x100dfe040 */
    goto L_100dfe044;  /* 0x100dfe040 */
    /* indirect call through *(uint64_t *)((t_dbe0 + t_db78) + 0x30) */  /* 0x100dfe04c */
    *(uint64_t *)(frame + 0x1c) = ((t_dbe0 + t_db78) + 0x48 == (0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1 ? 1 : 0);  /* 0x100dfe05c */
    if (((t_dbe0 + t_db78) + 0x48 == (0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1 ) goto L_100dfe090;  /* 0x100dfe06c */
    goto L_100dfe024;  /* 0x100dfe06c */
    *(uint64_t *)(frame + 0x1c) = ((t_dbe0 + t_db78) + 0x48 + 0x48 == (0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1 ? 1 : 0);  /* 0x100dfe07c */
    if (((t_dbe0 + t_db78) + 0x48 + 0x48 == (0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1 ) goto L_100dfe090;  /* 0x100dfe08c */
    goto L_100dfe024;  /* 0x100dfe08c */
    return x19;  /* 0x100dfe0ac */
    *(uint64_t *)(frame + 0x44c) = 0x0;  /* 0x100dfe0c0 */
    goto L_100dfe0d8;  /* dispatch[0] */  /* 0x100dfe0d4 */
    *(uint64_t *)(frame + 0x43c) = 0x0;  /* 0x100dfe0e0 */
    goto L_100dfe0f4;  /* dispatch[0] */  /* 0x100dfe0f0 */
    *(uint64_t *)(frame + 0x41c) = (0x101df9ee9 < (t_dbe0 + t_db78) + 0x48 + 0x48 ? 1 : 0);  /* 0x100dfe100 */
    if ((0x101df9ee9 < (t_dbe0 + t_db78) + 0x48 + 0x48 ) goto L_100dfe0b0;  /* 0x100dfe114 */
    goto L_100dfdd38;  /* 0x100dfe114 */
    uint64_t v8_e118 = (dispatch_table_101df9ef8[((t_dbe0 + t_db78) + 0x48 + 0x48 == (0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1 ? 1 : 0)]) + 0x1;  /* 0x100dfe118 */
    *(uint64_t *)(frame + 0x4bc) = ((*(uint8_t *)((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1 + 0x1 + 0x1)) < 0xd ? 1 : 0);  /* 0x100dfe12c */
    if (((*(uint8_t *)((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1 + 0x1 + 0x1)) < 0xd ) goto L_100dfdf28;  /* 0x100dfe13c */
    goto L_100dfe140;  /* 0x100dfe13c */
    *(uint64_t *)(frame + 0x4ac) = ((*(uint8_t *)((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1 + 0x1 + 0x1)) == 0xd ? 1 : 0);  /* 0x100dfe148 */
    if (((*(uint8_t *)((0x8 > (t_db78 + 0x1) ? 0x8 : t_db78 + 0x1) + 0x1 + 0x1 + 0x1)) == 0xd ) goto L_100dfe118;  /* 0x100dfe158 */
    goto L_100dfdf44;  /* 0x100dfe158 */
}

// ---- 0x100dfe15c..0x100dfe410 (173 insns) ----
uint64_t sub_100dfe15c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_e2ac;
    uint64_t t_e2dc;
    uint64_t t_e2e4;
    uint64_t t_e2fc;
    uint64_t t_e32c;
    uint64_t t_e334;
L_100dfe15c:;
    *(uint64_t *)(frame + 0xc4) = 0x101df9f08;  /* 0x100dfe188 */
    /* [x20 + 0x26b4] = 0; (untracked base) */  /* 0x100dfe194 */
    /* ldr w8, [x20 + 0x26bc] (untracked base) */
    *(uint64_t *)(frame + 0xc0) = x0 >> 0x1f;  /* 0x100dfe1b0 */
    *(uint64_t *)(frame + 0xb4) = 0x101df9f18;  /* 0x100dfe1b4 */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100dfe1c0 */
    *(uint64_t *)(frame + 0xa0) = 0x1869;  /* 0x100dfe1c8 */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100dfe1cc */
    *(uint64_t *)(frame + 0x90) = 0x186c;  /* 0x100dfe1d4 */
    *(uint64_t *)(frame + 0x84) = 0x101df9f28;  /* 0x100dfe1e0 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100dfe1e4 */
    *(uint64_t *)(frame + 0x70) = 0x186f;  /* 0x100dfe1ec */
    *(uint64_t *)(frame + 0x64) = 0x101df9f38;  /* 0x100dfe1f8 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100dfe1fc */
    *(uint64_t *)(frame + 0x50) = 0x186e;  /* 0x100dfe204 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100dfe208 */
    *(uint64_t *)(frame + 0x40) = 0x186f;  /* 0x100dfe20c */
    *(uint64_t *)(frame + 0x34) = 0x101df9f48;  /* 0x100dfe218 */
    *(uint64_t *)(frame + 0x24) = 0x101df9f58;  /* 0x100dfe224 */
    *(uint64_t *)(frame + 0x14) = 0x101df9f68;  /* 0x100dfe230 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dfe234 */
    *(uint64_t *)(frame + 0x0) = 0x1873;  /* 0x100dfe23c */
    goto *(dispatch_101df9f08[x0 >> 0x1f]);  /* table 101df9f08, 64 entries; first: 0x100dfe248, 0x100dfe2a8, 0x100dfe2d4, 0x100dfe2e8, 0x100dfe268, 0x100dfe2f4 ... */  /* 0x100dfe244 */
    /* [x20 + 0x0] = 0; (untracked base) */  /* 0x100dfe248 */
    *(uint64_t *)(frame + 0x80) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfe254 */
    if ((x0 == 0x0 ) goto L_100dfe2f4;  /* 0x100dfe264 */
    goto L_100dfe268;  /* 0x100dfe264 */
    /* ldr x8, [x20 + 0x26c0] (untracked base) */
    *(uint8_t *)(x0 + xzr) = 0;  /* 0x100dfe26c */
    /* ldr w8, [x20 + 0x26b8] (untracked base) */
    /* [x20 + 0x26b8] = x0 + 0x1; (untracked base) */  /* 0x100dfe278 */
    /* ldrsw x8, [x20 + 0x26c8] (untracked base) */
    /* 0x100dfe290: smaddl x23, w8, w10, x21 */
    *(uint64_t *)(frame + 0x30) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfe294 */
    if ((x0 == 0x0 ) goto L_100dfe3b4;  /* 0x100dfe2a4 */
    goto L_100dfe380;  /* 0x100dfe2a4 */
    uint64_t t_e2ac = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100dfe2ac */
    /* ldr x1, [x20 + 0x26c0] (untracked base) */
    *(uint64_t *)(frame + 0xb0) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfe2c0 */
    if ((x0 == 0x0 ) goto L_100dfe2e8;  /* 0x100dfe2d0 */
    goto L_100dfe2d4;  /* 0x100dfe2d0 */
    /* ldrsw x2, [x20 + 0x26b8] (untracked base) */
    uint64_t t_e2dc = (uint64_t)_memcpy(t_e2ac, x0, x0);  /* 0x100dfe2dc */
    /* ldr x0, [x20 + 0x26c0] (untracked base) */
    uint64_t t_e2e4 = sub_100d7dea4(x0, x0, x0, a3, a4, a5);  /* 0x100dfe2e4 */
    /* 0x100dfe2ec: movi v0.2d, #0000000000000000 */
    /* [x20 + 0x26b8] = d0; (untracked base) */  /* 0x100dfe2f0 */
    uint64_t t_e2fc = sub_100d7dc8c(0x8, x0, x0, a3, a4, a5);  /* 0x100dfe2fc */
    /* ldr x1, [x20 + 0x26c0] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfe310 */
    if ((x0 == 0x0 ) goto L_100dfe338;  /* 0x100dfe320 */
    goto L_100dfe324;  /* 0x100dfe320 */
    /* ldrsw x2, [x20 + 0x26b8] (untracked base) */
    uint64_t t_e32c = (uint64_t)_memcpy(t_e2fc, x0, x0);  /* 0x100dfe32c */
    /* ldr x0, [x20 + 0x26c0] (untracked base) */
    uint64_t t_e334 = sub_100d7dea4(x0, x0, x0, a3, a4, a5);  /* 0x100dfe334 */
    /* [x20 + 0x26bc] = 0x8; (untracked base) */  /* 0x100dfe33c */
    /* ldrsw x8, [x20 + 0x26b8] (untracked base) */
    *(uint8_t *)(t_e2fc + x0) = 0;  /* 0x100dfe344 */
    /* ldr w8, [x20 + 0x26b8] (untracked base) */
    /* [x20 + 0x26b8] = x0 + 0x1; (untracked base) */  /* 0x100dfe350 */
    /* ldrsw x8, [x20 + 0x26c8] (untracked base) */
    /* 0x100dfe368: smaddl x23, w8, w10, x21 */
    *(uint64_t *)(frame + 0x30) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfe36c */
    if ((x0 == 0x0 ) goto L_100dfe3b4;  /* 0x100dfe37c */
    goto L_100dfe380;  /* 0x100dfe37c */
    /* indirect call through *(uint64_t *)(t_e2fc + 0x38) */  /* 0x100dfe390 */
    *(uint64_t *)(frame + 0x10) = ((t_e2fc + 0x48) == 0x8 ? 1 : 0);  /* 0x100dfe3a0 */
    if (((t_e2fc + 0x48) == 0x8 ) goto L_100dfe3b4;  /* 0x100dfe3b0 */
    goto L_100dfe380;  /* 0x100dfe3b0 */
    *(uint64_t *)(frame + 0x20) = (a0 == 0x0 ? 1 : 0);  /* 0x100dfe3bc */
    if ((a0 == 0x0 ) goto L_100dfe3e4;  /* 0x100dfe3cc */
    goto L_100dfe3d0;  /* 0x100dfe3cc */
    /* ldr w8, [x200] (untracked base) */
    *(uint64_t *)(a0) = (a0 < 0x0 ? 0 : x0 subs 0x1);  /* 0x100dfe3e0 */
    /* ldr x8, [x20 + 0x26c0] (untracked base) */
    return (x0 == 0x0 ? 0x1020f86a8 : x0);  /* 0x100dfe40c */
}

// ---- 0x100dfe410..0x100dfe5b4 (105 insns) ----
uint64_t sub_100dfe410(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_e558;
    uint64_t t_e56c;
    uint64_t t_e584;
    uint64_t t_e598;
L_100dfe410:;
    *(uint64_t *)(frame + 0x84) = 0x101df9f78;  /* 0x100dfe434 */
    /* ldrb w9, [x21 + 0x86] (untracked base) */
    *(uint64_t *)(frame + 0x80) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfe458 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100dfe45c */
    *(uint64_t *)(frame + 0x70) = 0x1875;  /* 0x100dfe464 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100dfe468 */
    *(uint64_t *)(frame + 0x60) = 0x1876;  /* 0x100dfe470 */
    *(uint64_t *)(frame + 0x54) = 0x101df9f88;  /* 0x100dfe47c */
    *(uint64_t *)(frame + 0x44) = 0x101df9f98;  /* 0x100dfe488 */
    *(uint64_t *)(frame + 0x34) = 0x101df9fa8;  /* 0x100dfe494 */
    *(uint64_t *)(frame + 0x24) = 0x101df9fb8;  /* 0x100dfe4a0 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dfe4a4 */
    *(uint64_t *)(frame + 0x10) = 0x1875;  /* 0x100dfe4a8 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dfe4ac */
    *(uint64_t *)(frame + 0x0) = 0x1874;  /* 0x100dfe4b4 */
    if ((x0 == 0x0 ) goto L_100dfe4c0;  /* 0x100dfe4bc */
    goto L_100dfe554;  /* 0x100dfe4bc */
L_100dfe4c4:;
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x100dfe4d8 */
    goto L_100dfe4ec;  /* dispatch[0] */  /* 0x100dfe4e8 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x100dfe4f4 */
    goto L_100dfe4c4;  /* dispatch[0] */  /* 0x100dfe504 */
    *(uint64_t *)(frame + 0x20) = ((*(uint8_t *)(a0)) == 0x23 ? 1 : 0);  /* 0x100dfe514 */
    if (((*(uint8_t *)(a0)) == 0x23 ) goto L_100dfe528;  /* 0x100dfe524 */
    goto L_100dfe4c4;  /* 0x100dfe524 */
    goto L_100dfe4c4;  /* 0x100dfe534 */
L_100dfe538:;
    *(uint64_t *)(frame + 0x30) = ((*(uint8_t *)(a0 + 0x2)) == 0x0 ? 1 : 0);  /* 0x100dfe540 */
    if (((*(uint8_t *)(a0 + 0x2)) == 0x0 ) goto L_100dfe554;  /* 0x100dfe550 */
    goto L_100dfe4c4;  /* 0x100dfe550 */
    uint64_t t_e558 = (uint64_t)_strlen(((*(uint8_t *)(a0 + 0x2)) == 0x23 ? a0 : a0));  /* 0x100dfe558 */
    uint64_t t_e56c = sub_100dfe5b4(x21 + 0x26d8, t_e558 + 0x11, a2, a3, a4, a5);  /* 0x100dfe56c */
    *(uint64_t *)(t_e56c) = 0;  /* 0x100dfe574 */
    *(uint64_t *)(t_e56c + 0x8) = 0;  /* 0x100dfe574 */
    uint64_t t_e584 = sub_100d8078c(((*(uint8_t *)(a0 + 0x2)) == 0x23 ? a0 : a0), t_e558, 0x0, a3, a4, a5);  /* 0x100dfe584 */
    *(uint64_t *)(t_e56c) = t_e584;  /* 0x100dfe588 */
    uint64_t t_e598 = (uint64_t)_memcpy(t_e56c + 0x10, ((*(uint8_t *)(a0 + 0x2)) == 0x23 ? a0 : a0), t_e558 + 0x1);  /* 0x100dfe598 */
    return t_e56c;  /* 0x100dfe5b0 */
}

// ---- 0x100dfe5b4..0x100dfe70c (86 insns) ----
uint64_t sub_100dfe5b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_e6a4;
    uint64_t t_e6d4;
    uint64_t t_e6dc;
    uint64_t v24_e69c;
L_100dfe5b4:;
    *(uint64_t *)(frame + 0x64) = 0x101df9fc8;  /* 0x100dfe5dc */
    *(uint64_t *)(frame + 0x60) = ((a1 ^ 0x7) + (a1 & 0x7) < (*(uint32_t *)(a0)) + (a1 ^ 0x7) + (a1 & 0x7) & 0xfffffffc ? 1 : 0);  /* 0x100dfe610 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100dfe614 */
    *(uint64_t *)(frame + 0x50) = 0x1883;  /* 0x100dfe61c */
    *(uint64_t *)(frame + 0x44) = 0x101df9fd8;  /* 0x100dfe628 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100dfe62c */
    *(uint64_t *)(frame + 0x30) = 0x1880;  /* 0x100dfe634 */
    *(uint64_t *)(frame + 0x24) = 0x101df9fe8;  /* 0x100dfe640 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dfe644 */
    *(uint64_t *)(frame + 0x10) = 0x1882;  /* 0x100dfe64c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dfe650 */
    *(uint64_t *)(frame + 0x0) = 0x1883;  /* 0x100dfe654 */
    if (((a1 ^ 0x7) + (a1 & 0x7) < (*(uint32_t *)(a0)) + (a1 ^ 0x7) + (a1 & 0x7) & 0xfffffffc ) goto L_100dfe668;  /* 0x100dfe65c */
    goto L_100dfe660;  /* 0x100dfe65c */
    goto L_100dfe6e8;  /* 0x100dfe664 */
L_100dfe668:;
    *(uint64_t *)(frame + 0x40) = ((a1 ^ 0x7) + (a1 & 0x7) == 0x0 ? 1 : 0);  /* 0x100dfe670 */
    if (((a1 ^ 0x7) + (a1 & 0x7) == 0x0 ) goto L_100dfe694;  /* 0x100dfe680 */
    goto L_100dfe684;  /* 0x100dfe680 */
    goto L_100dfe698;  /* 0x100dfe690 */
L_100dfe694:;
L_100dfe698:;
    uint64_t v24_e69c = (0x8 > (*(uint32_t *)(a0)) + (a1 ^ 0x7) + (a1 & 0x7) & 0xfffffffc ? 0x8 : (*(uint32_t *)(a0)) + (a1 ^ 0x7) + (a1 & 0x7) & 0xfffffffc);  /* 0x100dfe69c */
    uint64_t t_e6a4 = sub_100d7dc8c(v24_e69c, a1, a2, a3, a4, a5);  /* 0x100dfe6a4 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100dfe6b8 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100dfe6e0;  /* 0x100dfe6c8 */
    goto L_100dfe6cc;  /* 0x100dfe6c8 */
    uint64_t t_e6d4 = (uint64_t)_memcpy(t_e6a4, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0));  /* 0x100dfe6d4 */
    uint64_t t_e6dc = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100dfe6dc */
    *(uint64_t *)(a0 + 0x4) = v24_e69c;  /* 0x100dfe6e4 */
L_100dfe6e8:;
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + (a1 ^ 0x7) + (a1 & 0x7) & 0xfffffffc;  /* 0x100dfe6e8 */
    return t_e6a4 + (*(uint32_t *)(a0));  /* 0x100dfe708 */
}

// ---- 0x100dfe70c..0x100dfe838 (75 insns) ----
uint64_t sub_100dfe70c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_e7c0;
L_100dfe70c:;
    *(uint64_t *)(frame + 0x44) = 0x101df9ff8;  /* 0x100dfe734 */
    /* ldr x8, [x20 + 0x26e0] (untracked base) */
    *(uint64_t *)(frame + 0x40) = (x0 == 0x0 ? 1 : 0);  /* 0x100dfe74c */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100dfe75c */
    *(uint64_t *)(frame + 0x30) = 0x1885;  /* 0x100dfe764 */
    *(uint64_t *)(frame + 0x24) = 0x101dfa008;  /* 0x100dfe770 */
    *(uint64_t *)(frame + 0x14) = 0x101dfa018;  /* 0x100dfe77c */
    *(uint64_t *)(frame + 0x4) = 0x101dfa028;  /* 0x100dfe788 */
    if ((x0 == 0x0 ) goto L_100dfe824;  /* 0x100dfe790 */
    goto L_100dfe794;  /* 0x100dfe790 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(x0 + 0x4)) == a0 ? 1 : 0);  /* 0x100dfe7a8 */
    if (((*(uint32_t *)(x0 + 0x4)) == a0 ) goto L_100dfe808;  /* 0x100dfe7b8 */
    goto L_100dfe7bc;  /* 0x100dfe7b8 */
    uint64_t t_e7c0 = sub_100dfe838(x20 + 0x26d8, x0 + 0x4, a2, a3, a4, a5);  /* 0x100dfe7c0 */
    *(uint64_t *)(frame + 0x0) = (t_e7c0 == 0x0 ? 1 : 0);  /* 0x100dfe7d4 */
    if ((t_e7c0 == 0x0 ) goto L_100dfe824;  /* 0x100dfe7e4 */
    goto L_100dfe7e8;  /* 0x100dfe7e4 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(t_e7c0)) == a0 ? 1 : 0);  /* 0x100dfe7f4 */
    if (((*(uint32_t *)(t_e7c0)) == a0 ) goto L_100dfe808;  /* 0x100dfe804 */
    goto L_100dfe7bc;  /* 0x100dfe804 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)(t_e7c0 + 0xf);  /* 0x100dfe80c */
    goto *(dispatch_101dfa018[*(uint8_t *)(t_e7c0 + 0xf)]);  /* table 101dfa018, 64 entries; first: 0x100dfe824, 0x100dfe7bc, 0x100dfe7e8, 0x100dfe824, 0x100dfe89c, 0x100dfe918 ... */  /* 0x100dfe820 */
    return t_e7c0;  /* 0x100dfe834 */
}

// ---- 0x100dfe838..0x100dfe920 (58 insns) ----
uint64_t sub_100dfe838(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_e918;
    uint64_t t_e91c;
    uint64_t v10_e8e0;
L_100dfe838:;
    *(uint64_t *)(frame + 0x34) = 0x101dfa038;  /* 0x100dfe850 */
    /* 0x100dfe860: ccmp x10, x1, #0, ne */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x8)) > 0x0 ? 1 : 0);  /* 0x100dfe868 */
    *(uint64_t *)(frame + 0x24) = 0x101dfa048;  /* 0x100dfe878 */
    *(uint64_t *)(frame + 0x14) = 0x101dfa058;  /* 0x100dfe884 */
    *(uint64_t *)(frame + 0x4) = 0x101dfa068;  /* 0x100dfe890 */
    if (((*(uint64_t *)(a0 + 0x8)) > 0x0 ) goto L_100dfe918;  /* 0x100dfe898 */
    goto L_100dfe89c;  /* 0x100dfe898 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)) > a1 ? 1 : 0);  /* 0x100dfe8ac */
    if (((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)) > a1 ) goto L_100dfe8c0;  /* 0x100dfe8bc */
    goto L_100dfe918;  /* 0x100dfe8bc */
    *(uint64_t *)(frame + 0x10) = ((a1 + (*(int32_t *)(a1 + -0x4))) == (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)) + 0x4 ? 1 : 0);  /* 0x100dfe8d8 */
    uint64_t v10_e8e0 = dispatch_table_101dfa058[((a1 + (*(int32_t *)(a1 + -0x4))) == (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)) + 0x4 ? 1 : 0)];  /* 0x100dfe8e0 */
    goto *(v10_e8e0);  /* unresolved indirect jump */  /* 0x100dfe8e8 */
    *(uint64_t *)(frame + 0x0) = ((a1 + (*(int32_t *)(a1 + -0x4))) < (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)) ? 1 : 0);  /* 0x100dfe8f4 */
    if (((a1 + (*(int32_t *)(a1 + -0x4))) < (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)) ) goto L_100dfe90c;  /* 0x100dfe908 */
    goto L_100dfe91c;  /* 0x100dfe908 */
    return a1 + (*(int32_t *)(a1 + -0x4));  /* 0x100dfe914 */
    uint64_t t_e918 = sub_1018c2898(a1 + (*(int32_t *)(a1 + -0x4)), a1, a2, a3, a4, a5);  /* 0x100dfe918 */
    uint64_t t_e91c = sub_1018c24b4(t_e918, a1, a2, a3, a4, a5);  /* 0x100dfe91c */
}

// ---- 0x100dfe920..0x100dfe9e8 (50 insns) ----
uint64_t sub_100dfe920(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_e9e4;
L_100dfe920:;
    *(uint64_t *)(frame + 0x34) = 0x101dfa078;  /* 0x100dfe938 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0x2c4)) == (-1) ? 1 : 0);  /* 0x100dfe94c */
    *(uint64_t *)(frame + 0x24) = 0x101dfa088;  /* 0x100dfe964 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dfe968 */
    *(uint64_t *)(frame + 0x10) = 0x1893;  /* 0x100dfe970 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dfe974 */
    *(uint64_t *)(frame + 0x0) = 0x1893;  /* 0x100dfe978 */
    if (((*(uint32_t *)(a0 + 0x2c4)) == (-1) ) goto L_100dfe9c4;  /* 0x100dfe980 */
    goto L_100dfe984;  /* 0x100dfe980 */
    /* 0x100dfe994: ccmp w10, w8, #4, ge */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0 + 0x2c4)) <= 0x4 ? 1 : 0);  /* 0x100dfe99c */
    if (((*(uint32_t *)(a0 + 0x2c4)) <= 0x4 ) goto L_100dfe9e4;  /* 0x100dfe9ac */
    goto L_100dfe9b0;  /* 0x100dfe9ac */
    return (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26e0)) + (*(uint32_t *)(a0 + 0x2c4));  /* 0x100dfe9c0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dfe9e0;  /* 0x100dfe9d8 */
L_100dfe9dc:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dfe9dc */
L_100dfe9e0:;
    goto L_100dfe70c;  /* 0x100dfe9e0 */
L_100dfe9e4:;
    uint64_t t_e9e4 = sub_1018c2d90(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26e0)) + (*(uint32_t *)(a0 + 0x2c4)) + 0x10), a1, a2, a3, a4, a5);  /* 0x100dfe9e4 */
}

// ---- 0x100dfe9e8..0x100dfeb04 (71 insns) ----
uint64_t sub_100dfe9e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_ea14;
    uint64_t t_ea2c;
    uint64_t t_ea94;
    uint64_t t_ea9c;
    uint64_t t_eac8;
    uint64_t t_eacc;
L_100dfe9e8:;
    *(uint64_t *)(frame + 0x44) = 0x101dfa098;  /* 0x100dfea08 */
    uint64_t t_ea14 = sub_100d8078c(a0, 0x0, 0x0, a3, a4, a5);  /* 0x100dfea14 */
    uint64_t t_ea2c = sub_100d83938((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1440, t_ea14, 0x0, a3, a4, a5);  /* 0x100dfea2c */
    *(uint64_t *)(frame + 0x40) = (t_ea2c == 0x0 ? 1 : 0);  /* 0x100dfea48 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100dfea4c */
    *(uint64_t *)(frame + 0x30) = 0x1896;  /* 0x100dfea54 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100dfea58 */
    *(uint64_t *)(frame + 0x20) = 0x1896;  /* 0x100dfea5c */
    *(uint64_t *)(frame + 0x14) = 0x101dfa0a8;  /* 0x100dfea68 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dfea6c */
    *(uint64_t *)(frame + 0x0) = 0x1898;  /* 0x100dfea74 */
    if ((t_ea2c == 0x0 ) goto L_100dfeabc;  /* 0x100dfea7c */
    goto L_100dfea80;  /* 0x100dfea7c */
    *(uint64_t *)(t_ea2c + 0x14) = (*(uint32_t *)(t_ea2c + 0x14)) | 0x100;  /* 0x100dfea8c */
    uint64_t t_ea94 = sub_100dfeb04(t_ea2c, 0x0, 0x0, a3, a4, a5);  /* 0x100dfea94 */
    uint64_t t_ea9c = sub_100dfe920(t_ea2c, 0x0, 0x0, a3, a4, a5);  /* 0x100dfea9c */
    *(uint64_t *)(frame + 0x10) = (t_ea9c == 0x0 ? 1 : 0);  /* 0x100dfeaa8 */
    if ((t_ea9c == 0x0 ) goto L_100dfeaf4;  /* 0x100dfeab8 */
    goto L_100dfeaec;  /* 0x100dfeab8 */
    uint64_t t_eac8 = sub_100d8078c(a0, 0x0, 0x0, a3, a4, a5);  /* 0x100dfeac8 */
    uint64_t t_eacc = sub_100dfe70c(t_eac8, 0x0, 0x0, a3, a4, a5);  /* 0x100dfeacc */
    *(uint64_t *)(frame + 0x10) = (t_eacc == 0x0 ? 1 : 0);  /* 0x100dfead8 */
    if ((t_eacc == 0x0 ) goto L_100dfeaf4;  /* 0x100dfeae8 */
    goto L_100dfeaec;  /* 0x100dfeae8 */
    *(uint8_t *)(t_eacc + 0xf) = 0x1;  /* 0x100dfeaf0 */
    return t_eacc;  /* 0x100dfeb00 */
}

// ---- 0x100dfeb04..0x100dfeee8 (249 insns) ----
uint64_t sub_100dfeb04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_eb34;
    uint64_t t_ec20;
    uint64_t v10_eda8;
    uint64_t v10_eed0;
    uint64_t v12_ee00;
    uint64_t v8_ec48;
    uint64_t v8_ec68;
    uint64_t v8_ec90;
    uint64_t v8_ecb0;
    uint64_t v8_ecf0;
    uint64_t v8_ed20;
    uint64_t v8_ed48;
    uint64_t v8_ee7c;
    uint64_t v9_edec;
L_100dfeb04:;
    *(uint64_t *)(frame + 0xa4) = 0x101dfa0b8;  /* 0x100dfeb30 */
    uint64_t t_eb34 = sub_100dc51f8(a0, a1, a2, a3, a4, a5);  /* 0x100dfeb34 */
    /* 0x100dfeb3c: dup v0.2s, w8 */
    /* 0x100dfeb44: fadd v0.2s, v1.2s, v0.2s */
    *(uint64_t *)(a0 + 0x30) = 0;  /* 0x100dfeb4c */
    *(uint64_t *)(a0 + -0x8) = *(uint32_t *)(t_eb34 + 0x8);  /* 0x100dfeb50 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100dfeb54 */
    /* 0x100dfeb64: bfi w9, w8, #0x18, #8 */
    *(uint64_t *)(a0 + 0xc0) = 0xf0000;  /* 0x100dfeb68 */
    *(uint64_t *)(frame + 0xa0) = (a1 == (*(uint32_t *)(t_eb34 + 0x8)) ? 1 : 0);  /* 0x100dfeb84 */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(t_eb34 + 0x8) + 0x101dd9000;  /* 0x100dfeb88 */
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)(t_eb34 + 0x8);  /* 0x100dfeb90 */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)(t_eb34 + 0x8) + 0x101dfa000;  /* 0x100dfeb9c */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(t_eb34 + 0x8) + 0x101dd9000;  /* 0x100dfeba0 */
    *(uint64_t *)(frame + 0x70) = *(uint32_t *)(t_eb34 + 0x8);  /* 0x100dfeba8 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(t_eb34 + 0x8) + 0x101dfa000;  /* 0x100dfebb4 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(t_eb34 + 0x8) + 0x101dd9000;  /* 0x100dfebb8 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)(t_eb34 + 0x8);  /* 0x100dfebc0 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(t_eb34 + 0x8) + 0x101dfa000;  /* 0x100dfebcc */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(t_eb34 + 0x8) + 0x101dd9000;  /* 0x100dfebd0 */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)(t_eb34 + 0x8);  /* 0x100dfebd8 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(t_eb34 + 0x8) + 0x101dfa000;  /* 0x100dfebe4 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(t_eb34 + 0x8) + 0x101dd9000;  /* 0x100dfebe8 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(t_eb34 + 0x8);  /* 0x100dfebf0 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(t_eb34 + 0x8) + 0x101dd9000;  /* 0x100dfebf4 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(t_eb34 + 0x8);  /* 0x100dfebf8 */
    if ((a1 == (*(uint32_t *)(t_eb34 + 0x8)) ) goto L_100dfeccc;  /* 0x100dfec00 */
    goto L_100dfec04;  /* 0x100dfec00 */
    *(uint64_t *)(a0 + 0xf0) = (*(uint8_t *)(a0 + 0xc3)) << (*(uint32_t *)(t_eb34 + 0x8)) | 0xb0000;  /* 0x100dfec14 */
    uint64_t t_ec20 = sub_100e433b4(a0, a1, a2, a3, a4, a5);  /* 0x100dfec20 */
    *(uint64_t *)(a0 + 0x130) = *(uint64_t *)(a0 + 0x28);  /* 0x100dfec28 */
    *(uint64_t *)(a0 + 0x138) = *(uint64_t *)(a0 + 0x28);  /* 0x100dfec28 */
    *(uint64_t *)(a0 + 0x128) = *(uint64_t *)(a0 + 0x28);  /* 0x100dfec2c */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(t_eb34 + 0x8)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100dfec40 */
    uint64_t v8_ec48 = *(uint64_t *)((*(uint32_t *)(t_eb34 + 0x8) + 0x101dfa000) + ((*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(t_eb34 + 0x8)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0));  /* 0x100dfec48 */
    goto *(v8_ec48);  /* unresolved indirect jump */  /* 0x100dfec50 */
    /* 0x100dfec58: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(t_eb34 + 0x8)) > (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100dfec60 */
    uint64_t v8_ec68 = *(uint64_t *)((*(uint32_t *)(t_eb34 + 0x8) + 0x101dfa000) + ((*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(t_eb34 + 0x8)) > (*(uint32_t *)(a0 + 0x14)) ? 1 : 0));  /* 0x100dfec68 */
    goto *(v8_ec68);  /* unresolved indirect jump */  /* 0x100dfec70 */
    *(uint8_t *)(a0 + 0xe4) = *(uint32_t *)(a0);  /* 0x100dfec78 */
    /* 0x100dfec80: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(t_eb34 + 0x8)) > (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100dfec88 */
    uint64_t v8_ec90 = *(uint64_t *)((*(uint32_t *)(t_eb34 + 0x8) + 0x101dfa000) + ((*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(t_eb34 + 0x8)) > (*(uint32_t *)(a0 + 0x14)) ? 1 : 0));  /* 0x100dfec90 */
    goto *(v8_ec90);  /* unresolved indirect jump */  /* 0x100dfec98 */
    *(uint64_t *)(frame + 0x20) = ((*(int8_t *)(a0 + 0xe4)) > (*(uint32_t *)(a0 + 0x34)) ? 1 : 0);  /* 0x100dfeca8 */
    uint64_t v8_ecb0 = *(uint64_t *)((*(uint32_t *)(t_eb34 + 0x8) + 0x101dfa000) + ((*(int8_t *)(a0 + 0xe4)) > (*(uint32_t *)(a0 + 0x34)) ? 1 : 0));  /* 0x100dfecb0 */
    goto *(v8_ecb0);  /* unresolved indirect jump */  /* 0x100dfecb8 */
    goto L_100dfed58;  /* 0x100dfecc8 */
L_100dfeccc:;
    *(uint64_t *)(a0 + 0x130) = *(uint64_t *)(a0 + 0x28);  /* 0x100dfecd0 */
    *(uint64_t *)(a0 + 0x138) = *(uint64_t *)(a0 + 0x28);  /* 0x100dfecd0 */
    *(uint64_t *)(a0 + 0x128) = *(uint64_t *)(a0 + 0x28);  /* 0x100dfecd4 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(a0 + 0x34)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100dfece8 */
    uint64_t v8_ecf0 = *(uint64_t *)((*(uint32_t *)(t_eb34 + 0x8) + 0x101dfa000) + ((*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(a0 + 0x34)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0));  /* 0x100dfecf0 */
    goto *(v8_ecf0);  /* unresolved indirect jump */  /* 0x100dfecf8 */
    *(uint16_t *)(a0 + 0xe4) = *(uint32_t *)(a0 + 0x34);  /* 0x100dfed00 */
    *(uint8_t *)(a0 + 0xe6) = 0;  /* 0x100dfed04 */
    goto L_100dfed5c;  /* 0x100dfed08 */
L_100dfed0c:;
    /* 0x100dfed10: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(a0 + 0x34)) > (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100dfed18 */
    uint64_t v8_ed20 = *(uint64_t *)((*(uint32_t *)(t_eb34 + 0x8) + 0x101dfa000) + ((*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(a0 + 0x34)) > (*(uint32_t *)(a0 + 0x14)) ? 1 : 0));  /* 0x100dfed20 */
    goto *(v8_ed20);  /* unresolved indirect jump */  /* 0x100dfed28 */
    *(uint8_t *)(a0 + 0xe5) = *(uint32_t *)(a0 + 0x34);  /* 0x100dfed30 */
    *(uint64_t *)(frame + 0x20) = ((*(int8_t *)(a0 + 0xe4)) > (*(uint32_t *)(a0 + 0x34)) ? 1 : 0);  /* 0x100dfed40 */
    uint64_t v8_ed48 = *(uint64_t *)((*(uint32_t *)(t_eb34 + 0x8) + 0x101dfa000) + ((*(int8_t *)(a0 + 0xe4)) > (*(uint32_t *)(a0 + 0x34)) ? 1 : 0));  /* 0x100dfed48 */
    goto *(v8_ed48);  /* unresolved indirect jump */  /* 0x100dfed50 */
L_100dfed58:;
    *(uint8_t *)(a0 + 0xe6) = *(uint32_t *)(a0 + 0x34);  /* 0x100dfed58 */
L_100dfed5c:;
    return t_ec20;  /* 0x100dfed6c */
    *(uint64_t *)(t_ec20 + 0x3c) = 0;  /* 0x100dfed70 */
    *(uint64_t *)(t_ec20 + 0x44) = 0;  /* 0x100dfed70 */
    *(uint64_t *)(t_ec20 + 0x48) = 0;  /* 0x100dfed74 */
    return t_ec20;  /* 0x100dfed78 */
L_100dfed7c:;
    *(uint64_t *)(frame + 0xd4) = *(uint32_t *)(a0 + 0x34) + 0x101dfa000;  /* 0x100dfed88 */
    *(uint64_t *)(frame + 0xd0) = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) == (*(uint32_t *)(a0 + 0x34)) ? 1 : 0);  /* 0x100dfeda4 */
    uint64_t v10_eda8 = *(uint64_t *)((*(uint32_t *)(a0 + 0x34) + 0x101dfa000) + ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) == (*(uint32_t *)(a0 + 0x34)) ? 1 : 0));  /* 0x100dfeda8 */
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)(a0 + 0x34) + 0x101dd9000;  /* 0x100dfedb4 */
    *(uint64_t *)(frame + 0xc0) = *(uint32_t *)(a0 + 0x34);  /* 0x100dfedbc */
    *(uint64_t *)(frame + 0xb4) = *(uint32_t *)(a0 + 0x34) + 0x101dfa000;  /* 0x100dfedc8 */
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)(a0 + 0x34) + 0x101dd9000;  /* 0x100dfedcc */
    *(uint64_t *)(frame + 0xa0) = *(uint32_t *)(a0 + 0x34);  /* 0x100dfedd4 */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(a0 + 0x34) + 0x101dfa000;  /* 0x100dfede0 */
    goto *(v10_eda8);  /* unresolved indirect jump */  /* 0x100dfede8 */
    uint64_t v9_edec = (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408)) + (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400));  /* 0x100dfedec */
    /* 0x100dfedf0: dup v1.4s, v0.s[0] */
    uint64_t v12_ee00 = ((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408))) + 0x20)) == t_ec20 ? 1 : 0);  /* 0x100dfee00 */
    *(uint64_t *)(frame + 0xb0) = v12_ee00;  /* 0x100dfee04 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x34) + 0x101dfa000) + v12_ee00));  /* unresolved indirect jump */  /* 0x100dfee14 */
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
    uint64_t v8_ee7c = (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408)) + (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408))) + 0x40));  /* 0x100dfee7c */
    *(uint64_t *)(frame + 0x90) = (v8_ee7c == v9_edec ? 1 : 0);  /* 0x100dfee88 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x34) + 0x101dfa000) + (v8_ee7c == v9_edec ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dfee98 */
    return t_ec20;  /* 0x100dfeea0 */
L_100dfeea4:;
    *(uint64_t *)(frame + 0x100) = ((*(uint64_t *)((*(uint64_t *)(v8_ee7c)) + 0x20)) == t_ec20 ? 1 : 0);  /* 0x100dfeeb4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + ((*(uint64_t *)((*(uint64_t *)(v8_ee7c)) + 0x20)) == t_ec20 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dfeec4 */
    uint64_t v10_eed0 = ((v8_ee7c + (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408))) + 0x40))) == v9_edec ? 1 : 0);  /* 0x100dfeed0 */
    *(uint64_t *)(frame + 0xe0) = v10_eed0;  /* 0x100dfeed4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + v10_eed0));  /* unresolved indirect jump */  /* 0x100dfeee4 */
}

// ---- 0x100dfeee8..0x100dff4e8 (384 insns) ----
uint64_t sub_100dfeee8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2f0];
    uint64_t t_ef74;
    uint64_t t_ef94;
    uint64_t t_f0f0;
    uint64_t t_f114;
    uint64_t t_f15c;
    uint64_t t_f384;
    uint64_t t_f3a4;
    uint64_t t_f3e0;
    uint64_t t_f400;
    uint64_t t_f428;
    uint64_t t_f448;
    uint64_t t_f478;
    uint64_t t_f4c0;
    uint64_t v10_f194;
    uint64_t v8_f20c;
    uint64_t v8_f270;
    uint64_t v8_f29c;
    uint64_t v8_f4dc;
    uint64_t v9_f1b0;
    uint64_t v9_f1d0;
    uint64_t v9_f1fc;
    uint64_t v9_f3bc;
    uint64_t v9_f494;
L_100dfeee8:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x100dfef18 */
    *(uint64_t *)(frame + 0x8) = a1;  /* 0x100dfef18 */
    *(uint64_t *)(frame + 0x1a0) = 0x101dfa138;  /* 0x100dfef28 */
    /* ldr q0, [x27 + 0xdb0] (untracked base) */
    *(uint64_t *)(frame + 0x188) = x0;  /* 0x100dfef50 */
    /* ldr s0, [x27 + 0xc4c] (untracked base) */
    /* 0x100dfef60: fmul s0, s0, s1 */
    /* 0x100dfef68: fmul s0, s1, s0 */
    *(uint64_t *)(frame + 0x194) = *(uint32_t *)(frame + 0x194);  /* 0x100dfef6c */
    uint64_t t_ef74 = sub_100d83288(fp - (*(uint32_t *)(frame + 0x194)), a1, a2, a3, a4, a5);  /* 0x100dfef74 */
    /* 0x100dfef7c: movi d0, #0000000000000000 */
    uint64_t t_ef94 = sub_100c54004(x23, a2, a2, t_ef74, *(uint32_t *)(frame + 0x194), a5);  /* 0x100dfef94 */
    /* ldrsw x8, [x27 + 0x1400] (untracked base) */
    *(uint64_t *)(frame + 0x19c) = (x0 == (*(uint32_t *)(frame + 0x194)) ? 1 : 0);  /* 0x100dfefa8 */
    *(uint64_t *)(frame + 0x160) = *(uint32_t *)(frame + 0x194) + 0x101dd9000;  /* 0x100dfefbc */
    *(uint64_t *)(frame + 0x15c) = *(uint32_t *)(frame + 0x194);  /* 0x100dfefc4 */
    *(uint64_t *)(frame + 0x150) = *(uint32_t *)(frame + 0x194) + 0x101dfa000;  /* 0x100dfefd0 */
    *(uint64_t *)(frame + 0x140) = *(uint32_t *)(frame + 0x194) + 0x101dfa000;  /* 0x100dfefdc */
    *(uint64_t *)(frame + 0x130) = *(uint32_t *)(frame + 0x194) + 0x101dfa000;  /* 0x100dfefe8 */
    *(uint64_t *)(frame + 0x120) = *(uint32_t *)(frame + 0x194) + 0x101dfa000;  /* 0x100dfeff4 */
    *(uint64_t *)(frame + 0x110) = *(uint32_t *)(frame + 0x194) + 0x101dd9000;  /* 0x100dfeff8 */
    *(uint64_t *)(frame + 0x10c) = *(uint32_t *)(frame + 0x194);  /* 0x100dff000 */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)(frame + 0x194) + 0x101dfa000;  /* 0x100dff00c */
    *(uint64_t *)(frame + 0xf0) = *(uint32_t *)(frame + 0x194) + 0x101dd9000;  /* 0x100dff010 */
    *(uint64_t *)(frame + 0xec) = *(uint32_t *)(frame + 0x194);  /* 0x100dff018 */
    *(uint64_t *)(frame + 0xe0) = *(uint32_t *)(frame + 0x194) + 0x101dfa000;  /* 0x100dff024 */
    *(uint64_t *)(frame + 0xd0) = *(uint32_t *)(frame + 0x194) + 0x101dfa000;  /* 0x100dff030 */
    *(uint64_t *)(frame + 0xc0) = *(uint32_t *)(frame + 0x194) + 0x101dfa000;  /* 0x100dff03c */
    *(uint64_t *)(frame + 0xb0) = *(uint32_t *)(frame + 0x194) + 0x101dfa000;  /* 0x100dff048 */
    *(uint64_t *)(frame + 0xa0) = *(uint32_t *)(frame + 0x194) + 0x101dfa000;  /* 0x100dff054 */
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)(frame + 0x194) + 0x101dd9000;  /* 0x100dff058 */
    *(uint64_t *)(frame + 0x8c) = *(uint32_t *)(frame + 0x194);  /* 0x100dff060 */
    *(uint64_t *)(frame + 0x80) = *(uint32_t *)(frame + 0x194) + 0x101dfa000;  /* 0x100dff06c */
    *(uint64_t *)(frame + 0x70) = *(uint32_t *)(frame + 0x194) + 0x101dd9000;  /* 0x100dff070 */
    *(uint64_t *)(frame + 0x6c) = *(uint32_t *)(frame + 0x194);  /* 0x100dff078 */
    if ((x0 == (*(uint32_t *)(frame + 0x194)) ) goto L_100dff0cc;  /* 0x100dff080 */
    goto L_100dff084;  /* 0x100dff080 */
    /* 0x100dff084: fsub v0.2s, v9.2s, v8.2s */
    /* 0x100dff088: fdiv v1.2s, v0.2s, v10.2s */
    /* 0x100dff08c: fmul v0.2s, v1.2s, v11.2s */
    /* 0x100dff090: fsub v0.2s, v8.2s, v0.2s */
    *(uint64_t *)(frame + 0x48) = *(uint32_t *)(frame + 0x194);  /* 0x100dff094 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)(frame + 0x194);  /* 0x100dff094 */
    *(uint64_t *)(frame + 0x38) = *(uint32_t *)(frame + 0x194);  /* 0x100dff09c */
    *(uint64_t *)(frame + 0x18) = *(uint32_t *)(frame + 0x194);  /* 0x100dff0a8 */
    *(uint64_t *)(frame + 0x13c) = *(uint8_t *)(a2 + 0xcd);  /* 0x100dff0b4 */
    *(uint64_t *)(frame + 0x30) = x22 + x0;  /* 0x100dff0c0 */
    goto *(*(uint64_t *)((*(uint32_t *)(frame + 0x194) + 0x101dfa000) + *(uint8_t *)(a2 + 0xcd)));  /* unresolved indirect jump */  /* 0x100dff0c8 */
    *(uint64_t *)(frame + 0x188) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xdb0);  /* 0x100dff0d8 */
    /* 0x100dff0e4: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0x194) = *(uint32_t *)(frame + 0x194);  /* 0x100dff0e8 */
    uint64_t t_f0f0 = sub_100d83288(fp - (*(uint32_t *)(frame + 0x194)), a2, a2, t_ef74, *(uint32_t *)(frame + 0x194), a5);  /* 0x100dff0f0 */
    /* 0x100dff0f8: movi d0, #0000000000000000 */
    /* 0x100dff0fc: fmov s1, #1.00000000 */
    uint64_t t_f114 = sub_100c53ed0(a0, a2, a2, t_f0f0, *(uint32_t *)(frame + 0x194), a5);  /* 0x100dff114 */
    /* ldr w9, [x27 + 0x2864] (untracked base) */
    *(uint64_t *)(frame + 0x14c) = ((*(uint32_t *)(a1)) == x0 ? 1 : 0);  /* 0x100dff12c */
    goto *(*(uint64_t *)((*(uint32_t *)(frame + 0x194) + 0x101dfa000) + ((*(uint32_t *)(a1)) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dff13c */
    /* ldr x0, [x26 + 0x2c8] (untracked base) */
    /* 0x100dff144: movi d0, #0000000000000000 */
    /* 0x100dff148: fmov s1, #1.00000000 */
    uint64_t t_f15c = sub_100c53ed0(x0, a2, a2, *(uint32_t *)(frame + 0x194), *(uint32_t *)(frame + 0x194), a5);  /* 0x100dff15c */
    return t_f15c;  /* 0x100dff184 */
    uint64_t v10_f194 = ((*(uint8_t *)(*(uint64_t *)((*(uint32_t *)(frame + 0x194) + 0x101dfa000) + ((*(uint32_t *)(a1)) == x0 ? 1 : 0)))) < (*(uint32_t *)(frame + 0x194)) ? 1 : 0);  /* 0x100dff194 */
    *(uint64_t *)(frame + 0x29c) = v10_f194;  /* 0x100dff198 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2a0)) + v10_f194));  /* unresolved indirect jump */  /* 0x100dff1a8 */
    uint64_t v9_f1b0 = ((*(uint8_t *)(*(uint64_t *)((*(uint32_t *)(frame + 0x194) + 0x101dfa000) + ((*(uint32_t *)(a1)) == x0 ? 1 : 0)))) == (*(uint32_t *)(frame + 0x194)) ? 1 : 0);  /* 0x100dff1b0 */
    *(uint64_t *)(frame + 0x28c) = v9_f1b0;  /* 0x100dff1b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x290)) + v9_f1b0));  /* unresolved indirect jump */  /* 0x100dff1c4 */
    uint64_t v9_f1d0 = ((*(uint8_t *)((*(uint64_t *)((*(uint32_t *)(frame + 0x194) + 0x101dfa000) + ((*(uint32_t *)(a1)) == x0 ? 1 : 0))) + 0x1)) == (*(uint32_t *)(frame + 0x194)) ? 1 : 0);  /* 0x100dff1d0 */
    *(uint64_t *)(frame + 0x26c) = v9_f1d0;  /* 0x100dff1d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x270)) + v9_f1d0));  /* unresolved indirect jump */  /* 0x100dff1e8 */
    *(uint64_t *)(frame + 0x27c) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x270)) + v9_f1d0)) == (*(uint32_t *)(frame + 0x194)) ? 1 : 0);  /* 0x100dff1f4 */
    uint64_t v9_f1fc = *(uint64_t *)((*(uint64_t *)(frame + 0x280)) + ((*(uint64_t *)((*(uint64_t *)(frame + 0x270)) + v9_f1d0)) == (*(uint32_t *)(frame + 0x194)) ? 1 : 0));  /* 0x100dff1fc */
    goto *(v9_f1fc);  /* unresolved indirect jump */  /* 0x100dff208 */
    uint64_t v8_f20c = (*(uint64_t *)((*(uint32_t *)(frame + 0x194) + 0x101dfa000) + ((*(uint32_t *)(a1)) == x0 ? 1 : 0))) + (*(uint32_t *)(frame + 0x194));  /* 0x100dff20c */
    *(uint64_t *)(frame + 0x25c) = (v8_f20c == (*(uint32_t *)(frame + 0x194)) ? 1 : 0);  /* 0x100dff218 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x260)) + (v8_f20c == (*(uint32_t *)(frame + 0x194)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dff22c */
    goto L_100dff35c;  /* 0x100dff240 */
L_100dff244:;
    *(uint64_t *)(frame + 0x13c) = *(uint8_t *)(a2 + 0xcd);  /* 0x100dff24c */
    goto *(*(uint64_t *)((*(uint32_t *)(frame + 0x194) + 0x101dfa000) + *(uint8_t *)(a2 + 0xcd)));  /* unresolved indirect jump */  /* 0x100dff25c */
    uint64_t v8_f270 = ((*(uint32_t *)(a2 + 0x14)) | (*(uint32_t *)(frame + 0x194)) == (*(uint32_t *)(a2 + 0x14)) ^ (*(uint32_t *)(frame + 0x194)) ? 1 : 0);  /* 0x100dff270 */
    *(uint64_t *)(frame + 0x12c) = v8_f270;  /* 0x100dff274 */
    goto *(*(uint64_t *)((*(uint32_t *)(frame + 0x194) + 0x101dfa000) + v8_f270));  /* unresolved indirect jump */  /* 0x100dff284 */
    *(uint64_t *)(frame + 0x23c) = ((x22 + (*(uint32_t *)(frame + 0x194))) == (*(uint64_t *)(frame + 0x260)) ? 1 : 0);  /* 0x100dff294 */
    uint64_t v8_f29c = *(uint64_t *)((*(uint64_t *)(frame + 0x240)) + ((x22 + (*(uint32_t *)(frame + 0x194))) == (*(uint64_t *)(frame + 0x260)) ? 1 : 0));  /* 0x100dff29c */
    goto *(v8_f29c);  /* unresolved indirect jump */  /* 0x100dff2a4 */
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
    *(uint64_t *)(frame + 0x178) = *(uint32_t *)(frame + 0x208);  /* 0x100dff330 */
    *(uint64_t *)(frame + 0x168) = *(uint32_t *)(frame + 0x208);  /* 0x100dff334 */
    *(uint64_t *)(frame + 0x170) = *(uint32_t *)(frame + 0x208);  /* 0x100dff334 */
    /* ldr x8, [x27 + 0x1fb8] (untracked base) */
    *(uint64_t *)(frame + 0x2dc) = (x0 == (*(uint32_t *)(frame + 0x208)) ? 1 : 0);  /* 0x100dff344 */
    goto *(*(uint64_t *)((*(uint32_t *)(frame + 0x194) + 0x101dfa000) + (x0 == (*(uint32_t *)(frame + 0x208)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dff354 */
L_100dff35c:;
    *(uint64_t *)(frame + 0x188) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xd80);  /* 0x100dff36c */
    /* 0x100dff378: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0x194) = *(uint32_t *)(frame + 0x194);  /* 0x100dff37c */
    uint64_t t_f384 = sub_100d83288(fp - (*(uint32_t *)(frame + 0x194)), a2, a2, *(uint32_t *)(frame + 0x194), *(uint32_t *)(frame + 0x194), *(uint32_t *)(frame + 0x194));  /* 0x100dff384 */
    /* 0x100dff398: movi d0, #0000000000000000 */
    uint64_t t_f3a4 = sub_100c54004(x23, fp - (*(uint32_t *)(frame + 0x194)), (fp - (*(uint32_t *)(frame + 0x194))) | (*(uint32_t *)(frame + 0x194)), t_f384, *(uint32_t *)(frame + 0x194), *(uint32_t *)(frame + 0x194));  /* 0x100dff3a4 */
    uint64_t v9_f3bc = ((*(uint32_t *)(frame + 0x208)) != (*(uint32_t *)(frame + 0x194)) ? *(uint32_t *)(frame + 0x194) : *(uint32_t *)(frame + 0x194));  /* 0x100dff3bc */
    *(uint64_t *)(frame + 0x188) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + v9_f3bc + 0xd60);  /* 0x100dff3c8 */
    /* 0x100dff3d4: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0x194) = *(uint32_t *)(frame + 0x194);  /* 0x100dff3d8 */
    uint64_t t_f3e0 = sub_100d83288(fp - (*(uint32_t *)(frame + 0x194)), fp - (*(uint32_t *)(frame + 0x194)), (fp - (*(uint32_t *)(frame + 0x194))) | (*(uint32_t *)(frame + 0x194)), t_f384, *(uint32_t *)(frame + 0x194), *(uint32_t *)(frame + 0x194));  /* 0x100dff3e0 */
    /* 0x100dff3f4: movi d0, #0000000000000000 */
    uint64_t t_f400 = sub_100c54004(x23, fp - (*(uint32_t *)(frame + 0x194)), (fp - (*(uint32_t *)(frame + 0x194))) + (*(uint32_t *)(frame + 0x194)), t_f3e0, *(uint32_t *)(frame + 0x194), *(uint32_t *)(frame + 0x194));  /* 0x100dff400 */
    *(uint64_t *)(frame + 0x188) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xdb0);  /* 0x100dff410 */
    /* 0x100dff41c: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0x194) = *(uint32_t *)(frame + 0x194);  /* 0x100dff420 */
    uint64_t t_f428 = sub_100d83288(fp - (*(uint32_t *)(frame + 0x194)), fp - (*(uint32_t *)(frame + 0x194)), (fp - (*(uint32_t *)(frame + 0x194))) + (*(uint32_t *)(frame + 0x194)), t_f3e0, *(uint32_t *)(frame + 0x194), *(uint32_t *)(frame + 0x194));  /* 0x100dff428 */
    /* 0x100dff438: movi d0, #0000000000000000 */
    /* 0x100dff43c: fmov s1, #1.00000000 */
    uint64_t t_f448 = sub_100c53ed0(x23, fp - (*(uint32_t *)(frame + 0x194)), (fp - (*(uint32_t *)(frame + 0x194))) | (*(uint32_t *)(frame + 0x194)), t_f428, *(uint32_t *)(frame + 0x194), *(uint32_t *)(frame + 0x194));  /* 0x100dff448 */
    /* ldr s8, [x27 + 0x1150] (untracked base) */
    *(uint64_t *)(frame + 0x188) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xd60);  /* 0x100dff460 */
    /* 0x100dff46c: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0x194) = *(uint32_t *)(frame + 0x194);  /* 0x100dff470 */
    uint64_t t_f478 = sub_100d83288(fp - (*(uint32_t *)(frame + 0x194)), fp - (*(uint32_t *)(frame + 0x194)), (fp - (*(uint32_t *)(frame + 0x194))) | (*(uint32_t *)(frame + 0x194)), t_f428, *(uint32_t *)(frame + 0x194), *(uint32_t *)(frame + 0x194));  /* 0x100dff478 */
    *(uint64_t *)(frame + 0x2bc) = ((*(uint64_t *)(a2 + 0x8)) == (*(uint32_t *)(frame + 0x194)) ? 1 : 0);  /* 0x100dff48c */
    uint64_t v9_f494 = *(uint64_t *)((*(uint32_t *)(frame + 0x194) + 0x101dfa000) + ((*(uint64_t *)(a2 + 0x8)) == (*(uint32_t *)(frame + 0x194)) ? 1 : 0));  /* 0x100dff494 */
    goto *(v9_f494);  /* unresolved indirect jump */  /* 0x100dff4a4 */
    /* 0x100dff4ac: movi d1, #0000000000000000 */
    /* 0x100dff4b8: fmov s0, s8 */
    uint64_t t_f4c0 = sub_100c562a0(x23, *(uint32_t *)(frame + 0x208), fp - (*(uint32_t *)(frame + 0x194)), t_f478, *(uint64_t *)(a2 + 0x8), *(uint32_t *)(frame + 0x194));  /* 0x100dff4c0 */
    *(uint64_t *)(frame + 0x23c) = ((x22 + (*(uint32_t *)(frame + 0x194))) + (*(uint32_t *)(frame + 0x194)) == (*(uint64_t *)(frame + 0x1f0)) ? 1 : 0);  /* 0x100dff4d4 */
    uint64_t v8_f4dc = *(uint64_t *)((*(uint64_t *)(frame + 0x240)) + ((x22 + (*(uint32_t *)(frame + 0x194))) + (*(uint32_t *)(frame + 0x194)) == (*(uint64_t *)(frame + 0x1f0)) ? 1 : 0));  /* 0x100dff4dc */
    goto *(v8_f4dc);  /* unresolved indirect jump */  /* 0x100dff4e4 */
}

// ---- 0x100dff4e8..0x100dffbb0 (434 insns) ----
uint64_t sub_100dff4e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t t_f950;
    uint64_t t_f9c4;
    uint64_t t_fa24;
    uint64_t t_fa48;
    uint64_t t_fa90;
    uint64_t t_fab0;
    uint64_t t_fad8;
    uint64_t t_fae4;
    uint64_t t_fb40;
    uint64_t t_fb7c;
    uint64_t v8_f960;
    uint64_t v8_f994;
    uint64_t v8_fb18;
    uint64_t v8_fb60;
L_100dff4e8:;
    *(uint64_t *)(frame + 0xa8) = 0x101dfa1f8;  /* 0x100dff528 */
    *(uint64_t *)(frame + 0xa4) = ((*(uint32_t *)(0x102081a2c)) == 0x0 ? 1 : 0);  /* 0x100dff548 */
    *(uint64_t *)(frame + 0x98) = 0x101dd9c30;  /* 0x100dff554 */
    *(uint64_t *)(frame + 0x94) = 0x18bb;  /* 0x100dff55c */
    *(uint64_t *)(frame + 0x88) = 0x101dfa208;  /* 0x100dff568 */
    *(uint64_t *)(frame + 0x78) = 0x101dd9c30;  /* 0x100dff56c */
    *(uint64_t *)(frame + 0x74) = 0x18be;  /* 0x100dff574 */
    *(uint64_t *)(frame + 0x68) = 0x101dd9c30;  /* 0x100dff578 */
    *(uint64_t *)(frame + 0x64) = 0x18c1;  /* 0x100dff580 */
    *(uint64_t *)(frame + 0x58) = 0x101dfa218;  /* 0x100dff58c */
    *(uint64_t *)(frame + 0x48) = 0x101dd9c30;  /* 0x100dff590 */
    *(uint64_t *)(frame + 0x44) = 0x18c0;  /* 0x100dff598 */
    *(uint64_t *)(frame + 0x38) = 0x101dfa228;  /* 0x100dff5a8 */
    if (((*(uint32_t *)(0x102081a2c)) == 0x0 ) goto L_100dff5b4;  /* 0x100dff5b0 */
    goto L_100dff87c;  /* 0x100dff5b0 */
    *(uint8_t *)(0x101dc3315) = 0x7f;  /* 0x100dff5d8 */
    *(uint8_t *)(0x101dc3315 + 0x1) = 0x0;  /* 0x100dff5e8 */
    *(uint8_t *)(0x101dc3309) = 0x5a;  /* 0x100dff608 */
    *(uint8_t *)(0x101dc3309 + 0x1) = 0xaaaaaa00;  /* 0x100dff614 */
    *(uint8_t *)(0x101dc3311) = 0xff & (0xb0 | ~ 0xf3);  /* 0x100dff644 */
    *(uint8_t *)(0x101dc3311 + 0x1) = 0x0;  /* 0x100dff654 */
    *(uint8_t *)(0x101dc3301) = (0xa7 | ~ 0x1c) & 0x5c;  /* 0x100dff680 */
    /* 0x100dff690: bfxil w10, w9, #0, #6 */
    *(uint8_t *)(0x101dc3301 + 0x1) = 0xc0;  /* 0x100dff698 */
    *(uint8_t *)(0x101dc330d) = 0xef & (0x95 | ~ 0xcd);  /* 0x100dff6c8 */
    /* 0x100dff6d8: bfxil w9, w10, #0, #7 */
    *(uint8_t *)(0x101dc330d + 0x1) = 0x80;  /* 0x100dff6e0 */
    *(uint8_t *)(0x101dc3305) = 0x46;  /* 0x100dff700 */
    *(uint8_t *)(0x101dc3305 + 0x1) = 0x0;  /* 0x100dff710 */
    *(uint8_t *)(0x101dc32f9) = (0x63 & ~ 0x22) | 0x0;  /* 0x100dff73c */
    *(uint8_t *)(0x101dc32f9 + 0x1) = (0xbd & ~ 0xbd) | 0x0;  /* 0x100dff758 */
    *(uint8_t *)(0x101dc32f5) = 0x52;  /* 0x100dff778 */
    *(uint8_t *)(0x101dc32f5 + 0x1) = 0x0;  /* 0x100dff788 */
    *(uint8_t *)(0x101dc32f1) = 0x45;  /* 0x100dff7a8 */
    *(uint8_t *)(0x101dc32f1 + 0x1) = 0xff & (0x4b | ~ 0x4b);  /* 0x100dff7c8 */
    *(uint8_t *)(0x101dc32fd) = (0xd5 & ~ 0x86) | 0x2;  /* 0x100dff7f4 */
    /* 0x100dff800: bfxil w10, w9, #0, #7 */
    *(uint8_t *)(0x101dc32fd + 0x1) = 0x80;  /* 0x100dff804 */
    *(uint8_t *)(0x101dc32ed) = 0x8 | (0xe4 & ~ 0x4c);  /* 0x100dff834 */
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
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c);  /* 0x100dff918 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c);  /* 0x100dff918 */
    /* 0x100dff91c: fmadd s0, s11, s8, s15 */
    /* 0x100dff920: fmov s1, #2.00000000 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c))) + -0x100) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c);  /* 0x100dff928 */
    /* 0x100dff92c: fmadd s0, s2, s1, s0 */
    /* 0x100dff930: fmov s1, #10.00000000 */
    /* 0x100dff934: fadd s0, s0, s1 */
    /* 0x100dff938: fmadd s2, s11, s8, s13 */
    /* 0x100dff93c: fadd s1, s2, s1 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c);  /* 0x100dff940 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c);  /* 0x100dff940 */
    /* 0x100dff944: fsub s0, s0, s15 */
    /* 0x100dff948: fsub s1, s1, s13 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c);  /* 0x100dff94c */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c);  /* 0x100dff94c */
    uint64_t t_f950 = sub_100d183bc(frame + 0x0, a1, a2, a3, a4, a5);  /* 0x100dff950 */
    uint64_t v8_f960 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c)) ? 1 : 0);  /* 0x100dff960 */
    *(uint64_t *)(frame + 0x84) = v8_f960;  /* 0x100dff964 */
    goto *(dispatch_101dfa208[v8_f960]);  /* table 101dfa208, 64 entries; first: 0x100dff978, 0x100dffb80, 0x100dffafc, 0x100dffb28, 0x100dffb70, 0x100dffb78 ... */  /* 0x100dff974 */
    /* 0x100dff980: fmul s8, s2, s8 */
    /* 0x100dff984: fmov s0, #25.00000000 */
    /* 0x100dff988: fmul s14, s2, s0 */
    /* 0x100dff98c: fmov s0, #5.00000000 */
    /* 0x100dff990: fmul s1, s2, s0 */
    uint64_t v8_f994 = fp - (*(uint32_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c))) + -0x100));  /* 0x100dff994 */
    *(uint64_t *)(v8_f994 + -0x100) = *(uint32_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c))) + -0x100);  /* 0x100dff998 */
    /* 0x100dff99c: fadd s9, s2, s2 */
    /* 0x100dff9a8: fmul v12.2s, v1.2s, v2.s[0] */
    /* 0x100dff9ac: fadd s0, s15, s0 */
    /* 0x100dff9b0: fsub s15, s0, s11 */
    uint64_t t_f9c4 = sub_100c4eaf4(a0, frame + 0x0, frame + 0x0, 0x40e00000, a4, a5);  /* 0x100dff9c4 */
L_100dff9d8:;
    /* 0x100dff9dc: scvtf s0, s0 */
    /* 0x100dff9e0: fmadd s0, s0, s11, s15 */
    /* 0x100dff9e4: scvtf s1, s1 */
    /* 0x100dff9f0: fmadd s0, s1, s2, s0 */
    /* 0x100dff9f4: fmadd s1, s1, s11, s13 */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint32_t *)((fp - (*(uint32_t *)(0x142732000 + -0x8))) + -0x100);  /* 0x100dff9f8 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)(0x142732000 + -0x8))) + -0x100);  /* 0x100dff9f8 */
    /* 0x100dff9fc: fadd s0, s10, s0 */
    /* 0x100dffa00: fadd s1, s10, s1 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = *(uint32_t *)((fp - (*(uint32_t *)(0x142732000 + -0x8))) + -0x100);  /* 0x100dffa04 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)(0x142732000 + -0x8))) + -0x100);  /* 0x100dffa04 */
    /* 0x100dffa1c: fmov s0, s8 */
    uint64_t t_fa24 = sub_100c54004(a0, (frame + 0x0) - 0x10, (frame + 0x0) - 0x10 - 0x10, 0xffcc0000, *(uint32_t *)((fp - (*(uint32_t *)(0x142732000 + -0x8))) + -0x100), a5);  /* 0x100dffa24 */
    /* 0x100dffa28: fmov s1, #1.00000000 */
    /* 0x100dffa40: fmov s0, s8 */
    uint64_t t_fa48 = sub_100c53ed0(a0, (frame + 0x0) - 0x10, (frame + 0x0) - 0x10 - 0x10, 0xff180000, *(uint32_t *)((fp - (*(uint32_t *)(0x142732000 + -0x8))) + -0x100), a5);  /* 0x100dffa48 */
    /* 0x100dffa58: fadd s0, s2, s0 */
    /* 0x100dffa5c: fadd s1, s8, s1 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = *(uint32_t *)((fp - (*(uint32_t *)((frame + 0x0) - 0x10))) + -0x100);  /* 0x100dffa60 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)((frame + 0x0) - 0x10))) + -0x100);  /* 0x100dffa60 */
    /* 0x100dffa64: fadd s0, s14, s0 */
    /* 0x100dffa68: fadd s1, s14, s1 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((fp - (*(uint32_t *)((frame + 0x0) - 0x10))) + -0x100);  /* 0x100dffa6c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)((frame + 0x0) - 0x10))) + -0x100);  /* 0x100dffa6c */
    /* 0x100dffa70: fmov s1, #2.00000000 */
    /* 0x100dffa88: fmov s0, s9 */
    uint64_t t_fa90 = sub_100c53ed0(a0, (frame + 0x0) - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, 0xffc10000, *(uint32_t *)((fp - (*(uint32_t *)((frame + 0x0) - 0x10))) + -0x100), a5);  /* 0x100dffa90 */
    /* 0x100dffaa8: fmov s0, s9 */
    uint64_t t_fab0 = sub_100c54004(a0, (frame + 0x0) - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, 0xfffc0000, *(uint32_t *)((fp - (*(uint32_t *)((frame + 0x0) - 0x10))) + -0x100), a5);  /* 0x100dffab0 */
    /* 0x100dffab8: fadd v0.2s, v12.2s, v0.2s */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((frame + 0x0) - 0x10);  /* 0x100dffabc */
    uint64_t t_fad8 = sub_100c5745c(a0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0xff400000, *(uint64_t *)(0x142732000), *(uint32_t *)((frame + 0x0) - 0x10), a5);  /* 0x100dffad8 */
    uint64_t t_fae4 = sub_100dec45c(*(uint32_t *)(0x142732000 + 0x8), *(uint32_t *)((frame + 0x0) - 0x10), 0xff400000, *(uint64_t *)(0x142732000), *(uint32_t *)((frame + 0x0) - 0x10), a5);  /* 0x100dffae4 */
    *(uint64_t *)(frame + 0x54) = t_fae4;  /* 0x100dffae8 */
    goto *(dispatch_101dfa218[t_fae4]);  /* table 101dfa218, 64 entries; first: 0x100dffafc, 0x100dffb28, 0x100dffb70, 0x100dffb78, 0x100e004b8, 0x100dffcdc ... */  /* 0x100dffaf8 */
    *(uint64_t *)((fp - (*(uint32_t *)((frame + 0x0) - 0x10))) + -0x100) = (0x40e00000 == (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0);  /* 0x100dffb0c */
    uint64_t v8_fb18 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((frame + 0x0) - 0x10))) + -0x100)) + (0x40e00000 == (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0));  /* 0x100dffb18 */
    goto *(v8_fb18);  /* unresolved indirect jump */  /* 0x100dffb24 */
    /* 0x100dffb38: fmov s0, s8 */
    uint64_t t_fb40 = sub_100c54004(a0, (frame + 0x0) - 0x10, (frame + 0x0) - 0x10 - 0x10, *(uint32_t *)((frame + 0x0) - 0x10), *(uint32_t *)((frame + 0x0) - 0x10), a5);  /* 0x100dffb40 */
    *(uint64_t *)((fp - (*(uint32_t *)((frame + 0x0) - 0x10))) + -0x100) = ((*(uint32_t *)((frame + 0x0) - 0x10) - 0x40e00000) == (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0);  /* 0x100dffb54 */
    uint64_t v8_fb60 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((frame + 0x0) - 0x10))) + -0x100)) + ((*(uint32_t *)((frame + 0x0) - 0x10) - 0x40e00000) == (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0));  /* 0x100dffb60 */
    goto *(v8_fb60);  /* unresolved indirect jump */  /* 0x100dffb6c */
    goto L_100dff9d8;  /* 0x100dffb74 */
L_100dffb78:;
    uint64_t t_fb7c = sub_100c4ed58(a0, (frame + 0x0) - 0x10, (frame + 0x0) - 0x10 - 0x10, *(uint32_t *)((frame + 0x0) - 0x10), *(uint32_t *)((frame + 0x0) - 0x10), a5);  /* 0x100dffb7c */
    return t_fb7c;  /* 0x100dffbac */
}

// ---- 0x100dffbb0..0x100e00860 (812 insns) ----
uint64_t sub_100dffbb0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_4e0;
    uint64_t t_504;
    uint64_t t_530;
    uint64_t t_548;
    uint64_t t_560;
    uint64_t t_578;
    uint64_t t_57c;
    uint64_t t_5c4;
    uint64_t t_5cc;
    uint64_t t_5e4;
    uint64_t t_5ec;
    uint64_t t_60c;
    uint64_t t_61c;
    uint64_t t_630;
    uint64_t t_6a4;
    uint64_t t_6a8;
    uint64_t t_6b8;
    uint64_t t_76c;
    uint64_t t_7b8;
    uint64_t v10_808;
    uint64_t v11_804;
    uint64_t v8_6c8;
    uint64_t v8_6fc;
    uint64_t v8_774;
    uint64_t v8_7ac;
    uint64_t v8_7f8;
    uint64_t v9_778;
L_100dffbb0:;
    *(uint64_t *)(frame + 0x120) = 0x101dfa238;  /* 0x100dffbe8 */
    *(uint64_t *)(frame + 0x11c) = ((*(uint32_t *)(0x102081a30)) == 0x0 ? 1 : 0);  /* 0x100dffc00 */
    *(uint64_t *)(frame + 0x110) = 0x101dd9c30;  /* 0x100dffc14 */
    *(uint64_t *)(frame + 0x10c) = 0x18c3;  /* 0x100dffc1c */
    *(uint64_t *)(frame + 0x100) = 0x101dfa248;  /* 0x100dffc28 */
    *(uint64_t *)(frame + 0xf0) = 0x101dfa258;  /* 0x100dffc34 */
    *(uint64_t *)(frame + 0xe0) = 0x101dd9c30;  /* 0x100dffc38 */
    *(uint64_t *)(frame + 0xdc) = 0x18c7;  /* 0x100dffc40 */
    *(uint64_t *)(frame + 0xd0) = 0x101dd9c30;  /* 0x100dffc44 */
    *(uint64_t *)(frame + 0xcc) = 0x18d2;  /* 0x100dffc4c */
    *(uint64_t *)(frame + 0xc0) = 0x101dfa268;  /* 0x100dffc58 */
    *(uint64_t *)(frame + 0xb0) = 0x101dd9c30;  /* 0x100dffc5c */
    *(uint64_t *)(frame + 0xac) = 0x18ca;  /* 0x100dffc64 */
    *(uint64_t *)(frame + 0xa0) = 0x101dfa278;  /* 0x100dffc70 */
    *(uint64_t *)(frame + 0x90) = 0x101dfa288;  /* 0x100dffc7c */
    *(uint64_t *)(frame + 0x80) = 0x101dfa298;  /* 0x100dffc88 */
    *(uint64_t *)(frame + 0x70) = 0x101dd9c30;  /* 0x100dffc8c */
    *(uint64_t *)(frame + 0x6c) = 0x18cd;  /* 0x100dffc94 */
    *(uint64_t *)(frame + 0x60) = 0x101dfa2a8;  /* 0x100dffca0 */
    *(uint64_t *)(frame + 0x50) = 0x101dfa2b8;  /* 0x100dffcac */
    *(uint64_t *)(frame + 0x40) = 0x101dd9c30;  /* 0x100dffcb0 */
    *(uint64_t *)(frame + 0x3c) = 0x18d0;  /* 0x100dffcb8 */
    *(uint64_t *)(frame + 0x30) = 0x101dd9c30;  /* 0x100dffcbc */
    *(uint64_t *)(frame + 0x2c) = 0x18d1;  /* 0x100dffcc4 */
    *(uint64_t *)(frame + 0x20) = 0x101dfa2c8;  /* 0x100dffcd0 */
    if (((*(uint32_t *)(0x102081a30)) == 0x0 ) goto L_100dffcdc;  /* 0x100dffcd8 */
    goto L_100e004b8;  /* 0x100dffcd8 */
    *(uint8_t *)(0x101dc33ad) = (0x12 & ~ 0x37) | 0x25;  /* 0x100dffd04 */
    *(uint8_t *)(0x101dc33ad + 0x1) = 0x64;  /* 0x100dffd14 */
    *(uint8_t *)(0x101dc33ad + 0x2) = (0x56 | ~ 0xa9) & 0xa9;  /* 0x100dffd38 */
    *(uint8_t *)(0x101dc33a4) = 0xffffffffffffffdf;  /* 0x100dffd54 */
    *(uint8_t *)(0x101dc33a4 + 0x1) = 0x6c;  /* 0x100dffd64 */
    *(uint8_t *)(0x101dc33a4 + 0x2) = 0x79;  /* 0x100dffd74 */
    *(uint8_t *)(0x101dc33a4 + 0x3) = 0xb1;  /* 0x100dffd94 */
    *(uint8_t *)(0x101dc33a4 + 0x4) = 0x12 | (0xa5 & ~ 0x32);  /* 0x100dffdb4 */
    *(uint8_t *)(0x101dc33a4 + 0x5) = 0x1c;  /* 0x100dffdcc */
    *(uint8_t *)(0x101dc3393) = 0xb | (0xb4 & ~ 0x1f);  /* 0x100dffdf8 */
    *(uint8_t *)(0x101dc3393 + 0x1) = 0x65;  /* 0x100dffe08 */
    *(uint8_t *)(0x101dc3393 + 0x2) = (0x37 & ~ 0x4f) | 0x48;  /* 0x100dffe24 */
    *(uint8_t *)(0x101dc3393 + 0x3) = (0x6 & ~ 0xc7) | 0xc1 ^ 0xb5;  /* 0x100dffe44 */
    *(uint8_t *)(0x101dc3393 + 0x4) = (0x30 & ~ 0xd8) | 0xc8 ^ 0xd2;  /* 0x100dffe64 */
    *(uint8_t *)(0x101dc3393 + 0x5) = 0x20;  /* 0x100dffe70 */
    *(uint8_t *)(0x101dc3393 + 0x6) = 0x22;  /* 0x100dffe80 */
    *(uint8_t *)(0x101dc3393 + 0x7) = 0xaaaaaa25;  /* 0x100dffe8c */
    *(uint8_t *)(0x101dc3393 + 0x8) = 0x73;  /* 0x100dffe9c */
    *(uint8_t *)(0x101dc3393 + 0x9) = 0x8c | (0x51 & ~ 0x8c);  /* 0x100dffebc */
    *(uint8_t *)(0x101dc3393 + 0xa) = 0x0;  /* 0x100dffecc */
    *(uint8_t *)(0x101dc33c8) = 0x5b;  /* 0x100dffeec */
    *(uint8_t *)(0x101dc33c8 + 0x1) = (0x92 & ~ 0x84) | 0x4 ^ 0x7b;  /* 0x100dfff10 */
    *(uint8_t *)(0x101dc33c8 + 0x2) = 0x7b;  /* 0x100dfff28 */
    *(uint8_t *)(0x101dc33c8 + 0x3) = (0xdc & ~ 0x8e) | 0x2 ^ 0x21;  /* 0x100dfff4c */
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
    *(uint8_t *)(0x101dc33b7 + 0x5) = 0xe7 & (0xbd | ~ 0xe5);  /* 0x100e0003c */
    *(uint8_t *)(0x101dc33b7 + 0x6) = 0x25;  /* 0x100e00054 */
    *(uint8_t *)(0x101dc337e) = 0x43;  /* 0x100e00070 */
    *(uint8_t *)(0x101dc337e + 0x1) = (0x24 & ~ 0x2a) | 0xa ^ 0x61;  /* 0x100e00094 */
    *(uint8_t *)(0x101dc337e + 0x2) = (0x94 & ~ 0xf0) | 0x60;  /* 0x100e000b0 */
    *(uint8_t *)(0x101dc337e + 0x3) = (0xf2 & ~ 0x97) | 0x5;  /* 0x100e000c8 */
    *(uint8_t *)(0x101dc337e + 0x4) = 0x7f;  /* 0x100e000dc */
    *(uint8_t *)(0x101dc337e + 0x5) = 0x7f;  /* 0x100e000f0 */
    *(uint8_t *)(0x101dc337e + 0x6) = 0x79;  /* 0x100e00104 */
    *(uint8_t *)(0x101dc337e + 0x7) = 0x7f;  /* 0x100e00118 */
    *(uint8_t *)(0x101dc337e + 0x8) = 0x74;  /* 0x100e00124 */
    *(uint8_t *)(0x101dc337e + 0x9) = 0xff;  /* 0x100e00130 */
    *(uint8_t *)(0x101dc331d) = 0x7f;  /* 0x100e00158 */
    *(uint8_t *)(0x101dc331d + 0x1) = 0x54;  /* 0x100e00168 */
    *(uint8_t *)(0x101dc331d + 0x2) = 0x66;  /* 0x100e0017c */
    *(uint8_t *)(0x101dc331d + 0x3) = (0x56 & ~ 0x7b) | 0x29;  /* 0x100e00190 */
    *(uint8_t *)(0x101dc331d + 0x4) = (0xe & ~ 0x36) | 0x30;  /* 0x100e001a8 */
    *(uint8_t *)(0x101dc331d + 0x5) = 0x0;  /* 0x100e001b8 */
    *(uint8_t *)(0x101dc332a) = 0x7777774f;  /* 0x100e001d4 */
    *(uint8_t *)(0x101dc332a + 0x1) = 0x66;  /* 0x100e001e4 */
    /* 0x100e001f0: bfxil w3, w1, #0, #5 */
    *(uint8_t *)(0x101dc332a + 0x2) = 0x86;  /* 0x100e001f4 */
    *(uint8_t *)(0x101dc332a + 0x3) = (0x6b & ~ 0x18) | 0x10;  /* 0x100e00208 */
    *(uint8_t *)(0x101dc332a + 0x4) = 0x75;  /* 0x100e00220 */
    *(uint8_t *)(0x101dc332a + 0x5) = 0x74;  /* 0x100e00234 */
    *(uint8_t *)(0x101dc332a + 0x6) = 0x2f;  /* 0x100e00248 */
    *(uint8_t *)(0x101dc33d9) = 0x75;  /* 0x100e00270 */
    *(uint8_t *)(0x101dc33d9 + 0x1) = 0x2b;  /* 0x100e00280 */
    *(uint8_t *)(0x101dc33d9 + 0x2) = 0x75;  /* 0x100e00294 */
    *(uint8_t *)(0x101dc33d9 + 0x3) = 0x8b | (0x74 & ~ 0xbb);  /* 0x100e002b4 */
    *(uint8_t *)(0x101dc33d9 + 0x4) = (0x86 & ~ 0x50) | 0x50 ^ 0xe2;  /* 0x100e002d8 */
    *(uint8_t *)(0x101dc33d9 + 0x5) = 0x55555558;  /* 0x100e002e4 */
    *(uint8_t *)(0x101dc33d9 + 0x6) = 0x0;  /* 0x100e002f4 */
    *(uint8_t *)(0x101dc3360) = (0x6d & ~ 0xa6) | 0x82 ^ 0xe8;  /* 0x100e00320 */
    *(uint8_t *)(0x101dc3360 + 0x1) = 0x23;  /* 0x100e0032c */
    *(uint8_t *)(0x101dc3360 + 0x2) = (0xd4 & ~ 0x90) | 0x0;  /* 0x100e00344 */
    *(uint8_t *)(0x101dc3360 + 0x3) = 0x75;  /* 0x100e0035c */
    *(uint8_t *)(0x101dc3360 + 0x4) = 0xa1;  /* 0x100e00378 */
    *(uint8_t *)(0x101dc3360 + 0x5) = (0xb6 | ~ 0x3c) & 0x7d;  /* 0x100e00394 */
    *(uint8_t *)(0x101dc3360 + 0x6) = 0x67;  /* 0x100e003a8 */
    *(uint8_t *)(0x101dc3360 + 0x7) = (0x6a & ~ 0x3e) | 0x14;  /* 0x100e003c4 */
    *(uint8_t *)(0x101dc3360 + 0x8) = 0xffffff65;  /* 0x100e003d0 */
    *(uint8_t *)(0x101dc3360 + 0x9) = 0x78;  /* 0x100e003e0 */
    *(uint8_t *)(0x101dc3360 + 0xa) = 0x77;  /* 0x100e003f4 */
    *(uint8_t *)(0x101dc3360 + 0xb) = 0x45;  /* 0x100e00400 */
    *(uint8_t *)(0x101dc3360 + 0xc) = (0x76 & ~ 0x18) | 0x8;  /* 0x100e0041c */
    *(uint8_t *)(0x101dc3360 + 0xd) = (0xa9 & ~ 0x0) | 0x0 ^ 0xca;  /* 0x100e00438 */
    *(uint8_t *)(0x101dc3360 + 0xe) = 0x5555556f;  /* 0x100e00444 */
    *(uint8_t *)(0x101dc3360 + 0xf) = 0xfffffffffffffff7;  /* 0x100e00458 */
    *(uint8_t *)(0x101dc3360 + 0x10) = 0xd2;  /* 0x100e00478 */
    *(uint8_t *)(0x101dc3360 + 0x11) = (0x39 & ~ 0x57) | 0x46;  /* 0x100e00494 */
    *(uint8_t *)(0x101dc3360 + 0x12) = 0x67;  /* 0x100e004a4 */
    *(uint8_t *)(0x101dc3360 + 0x13) = 0x0;  /* 0x100e004b4 */
    *(uint64_t *)(0x102081a30) = 0x1;  /* 0x100e004bc */
    uint64_t t_4e0 = sub_100d108dc(0x101dc3393, 0x18, 0x101dc332a, 0x86, 0xf2 & ~ 0x97, a5);  /* 0x100e004e0 */
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x100e004e8 */
    /* 0x100e004f4: movi d0, #0000000000000000 */
    uint64_t t_504 = sub_100cecb68(0x101dc3360, 0x4, 0x27c1, frame + 0x0, 0xf2 & ~ 0x97, a5);  /* 0x100e00504 */
    *(uint64_t *)(frame + 0xfc) = t_504;  /* 0x100e00508 */
    goto *(dispatch_101dfa248[t_504]);  /* table 101dfa248, 64 entries; first: 0x100e007bc, 0x100e0051c, 0x100e005a0, 0x100e007b8, 0x100e0060c, 0x100e006f0 ... */  /* 0x100e00518 */
    /* 0x100e00524: movi d0, #0000000000000000 */
    uint64_t t_530 = sub_100cfa9a4(0x101dc332a, 0x0, 0x0, frame + 0x0, 0xf2 & ~ 0x97, a5);  /* 0x100e00530 */
    /* 0x100e0053c: movi d0, #0000000000000000 */
    uint64_t t_548 = sub_100cfa9a4(0x101dc331d, 0x0, 0x0, frame + 0x0, 0xf2 & ~ 0x97, a5);  /* 0x100e00548 */
    /* 0x100e00554: movi d0, #0000000000000000 */
    uint64_t t_560 = sub_100cfa9a4(0x101dc33a4, 0x0, 0x0, frame + 0x0, 0xf2 & ~ 0x97, a5);  /* 0x100e00560 */
    /* 0x100e0056c: movi d0, #0000000000000000 */
    uint64_t t_578 = sub_100cfa9a4(0x101dc337e, 0x0, 0x0, frame + 0x0, 0xf2 & ~ 0x97, a5);  /* 0x100e00578 */
    uint64_t t_57c = sub_100d00424(t_578, 0x0, 0x0, frame + 0x0, 0xf2 & ~ 0x97, a5);  /* 0x100e0057c */
    *(uint64_t *)(frame + 0xec) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100e0058c */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_100e007b8;  /* 0x100e0059c */
    goto L_100e005a0;  /* 0x100e0059c */
L_100e005b8:;
    uint64_t t_5c4 = sub_100d7a918((frame + 0x0) - 0x10, a0, 0x0, frame + 0x0, 0xf2 & ~ 0x97, a5);  /* 0x100e005c4 */
    uint64_t t_5cc = sub_100cfe5ac(t_5c4, a0, 0x0, frame + 0x0, 0xf2 & ~ 0x97, a5);  /* 0x100e005cc */
    *(uint64_t *)((frame + 0x0) - 0x10 + -0x10) = a0 - a0;  /* 0x100e005d8 */
    uint64_t t_5e4 = sub_100d108dc(0x101dc33ad, a0, 0x0, frame + 0x0, 0xf2 & ~ 0x97, a5);  /* 0x100e005e4 */
    uint64_t t_5ec = sub_100cfe5ac(t_5e4, a0, 0x0, frame + 0x0, 0xf2 & ~ 0x97, a5);  /* 0x100e005ec */
    *(uint64_t *)(frame + 0xdc) = (t_5c4 > 0x0 ? 1 : 0);  /* 0x100e005f8 */
    if ((t_5c4 > 0x0 ) goto L_100d7a208;  /* 0x100e00608 */
    goto L_100d79fec;  /* 0x100e00608 */
    uint64_t t_60c = sub_100cfe5ac(t_5ec, a0, 0x0, frame + 0x0, 0xf2 & ~ 0x97, a5);  /* 0x100e0060c */
    uint64_t t_61c = sub_100d108d4(a0, a0 + t_5c4, 0x0, frame + 0x0, 0xf2 & ~ 0x97, a5);  /* 0x100e0061c */
    uint64_t t_630 = sub_100ca3438(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1140), (*(uint32_t *)((frame + 0x0) - 0x10)) & 0xffff, 0x0, frame + 0x0, 0xf2 & ~ 0x97, a5);  /* 0x100e00630 */
    *(uint64_t *)(frame + 0xbc) = t_630;  /* 0x100e00634 */
    goto *(dispatch_101dfa268[t_630]);  /* table 101dfa268, 64 entries; first: 0x100e0060c, 0x100e006f0, 0x100e0064c, 0x100e006a8, 0x100e00714, 0x100e00760 ... */  /* 0x100e00648 */
    *(uint64_t *)(frame + 0x6c) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100e00658 */
    goto *(dispatch_101dd9c30[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)]);  /* table 101dd9c30, 64 entries; first: 0x100d79fec, 0x100d7a208, 0x100d7a36c, 0x100d7a304, 0x100d7a39c, 0x100d7a3cc ... */  /* 0x100e00668 */
    /* 0x100e00674: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e00678 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e00680 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e00688 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e00690 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = 0x1;  /* 0x100e00694 */
    uint64_t t_6a4 = sub_100d108d4(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x0, frame + 0x0, 0xf2 & ~ 0x97, a5);  /* 0x100e006a4 */
    uint64_t t_6a8 = sub_100cfe5ac(t_6a4, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x0, frame + 0x0, 0xf2 & ~ 0x97, a5);  /* 0x100e006a8 */
    uint64_t t_6b8 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x0, frame + 0x0, 0xf2 & ~ 0x97, a5);  /* 0x100e006b8 */
    uint64_t v8_6c8 = ((*(uint8_t *)(a0 + t_5c4)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e006c8 */
    *(uint64_t *)(frame + 0x4c) = v8_6c8;  /* 0x100e006cc */
    goto *(dispatch_101dfa2b8[v8_6c8]);  /* table 101dfa2b8, 64 entries; first: 0x100e0066c, 0x100e00698, 0x100e006e0, 0x100e007b8, 0x100e0082c, 0x100e0083c ... */  /* 0x100e006dc */
    goto L_100e005b8;  /* 0x100e006ec */
L_100e006f0:;
    uint64_t v8_6fc = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e006fc */
    *(uint64_t *)(frame + 0xbc) = v8_6fc;  /* 0x100e00700 */
    goto *(dispatch_101dfa268[v8_6fc]);  /* table 101dfa268, 64 entries; first: 0x100e0060c, 0x100e006f0, 0x100e0064c, 0x100e006a8, 0x100e00714, 0x100e00760 ... */  /* 0x100e00710 */
    *(uint64_t *)(frame + 0xac) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100e00720 */
    goto *(dispatch_101dd9c30[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)]);  /* table 101dd9c30, 64 entries; first: 0x100d79fec, 0x100d7a208, 0x100d7a36c, 0x100d7a304, 0x100d7a39c, 0x100d7a3cc ... */  /* 0x100e00730 */
    /* 0x100e0073c: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e00740 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e00748 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e00750 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e00758 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = 0x1;  /* 0x100e0075c */
    *(uint64_t *)((frame + 0x0) - 0x10 + -0x10) = *(uint8_t *)((a0 + t_5c4) + *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e00764 */
    uint64_t t_76c = sub_100d108dc(0x101dc33b7, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x0, frame + 0x0, 0xf2 & ~ 0x97, a5);  /* 0x100e0076c */
    uint64_t v8_774 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e00774 */
    uint64_t v9_778 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e00778 */
    *(uint64_t *)(frame + 0x9c) = ((v9_778 + v8_774) == (a0 + t_5c4) ? 1 : 0);  /* 0x100e00788 */
    if (((v9_778 + v8_774) == (a0 + t_5c4) ) goto L_100e006a8;  /* 0x100e00798 */
    goto L_100e0064c;  /* 0x100e00798 */
    *(uint64_t *)(frame + 0xcc) = ((v9_778 + v8_774) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e007a4 */
    uint64_t v8_7ac = dispatch_table_101dd9c30[((v9_778 + v8_774) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0)];  /* 0x100e007ac */
    goto *(v8_7ac);  /* unresolved indirect jump */  /* 0x100e007b4 */
    uint64_t t_7b8 = sub_100cf524c(t_76c, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x0, frame + 0x0, 0xf2 & ~ 0x97, a5);  /* 0x100e007b8 */
    return t_7b8;  /* 0x100e007d8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x18) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dfa000;  /* 0x100e007e8 */
    uint64_t v8_7f8 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e007f8 */
    uint64_t v11_804 = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f0c)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e00804 */
    uint64_t v10_808 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dfa000) + v11_804);  /* 0x100e00808 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x14) = v11_804;  /* 0x100e0080c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dd9000;  /* 0x100e00818 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e00820 */
    goto *(v10_808);  /* unresolved indirect jump */  /* 0x100e00828 */
    *(uint64_t *)(v8_7f8 + (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f0c)) + *(uint32_t *)(v8_7f8 + 0x930)) = *(uint32_t *)(v8_7f8 + 0x930);  /* 0x100e00838 */
    *(uint64_t *)(v8_7f8 + 0x92c) = *(uint32_t *)(v8_7f8 + 0x930);  /* 0x100e00840 */
    *(uint64_t *)(v8_7f8) = t_7b8;  /* 0x100e00844 */
    *(uint64_t *)(v8_7f8 + 0x930) = *(uint32_t *)((v8_7f8 + t_7b8) + *(uint32_t *)(v8_7f8 + 0x930));  /* 0x100e00854 */
    return t_7b8;  /* 0x100e0085c */
}
