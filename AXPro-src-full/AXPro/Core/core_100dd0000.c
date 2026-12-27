// C / non-method helpers around 0x100dd0000 (46 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100dd0088..0x100dd0290 (130 insns) ----
uint64_t sub_100dd0088(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_208;
    uint64_t t_23c;
    uint64_t t_244;
    uint64_t t_288;
    uint64_t t_28c;
    uint64_t v10_1a0;
    uint64_t v10_1c4;
    uint64_t v10_1d0;
    uint64_t v10_1ec;
    uint64_t v11_174;
    uint64_t v21_200;
    uint64_t v2_234;
    uint64_t v8_218;
    uint64_t v8_260;
    uint64_t v8_26c;
    uint64_t v9_18c;
    uint64_t v9_1c0;
L_100dd0088:;
    *(uint64_t *)(frame + 0x84) = 0x101df5c48;  /* 0x100dd00a8 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00)) | 0xfffffbff == 0x1 ? 1 : 0);  /* 0x100dd00d4 */
    *(uint64_t *)(frame + 0x74) = 0x101df5c58;  /* 0x100dd00d8 */
    *(uint64_t *)(frame + 0x64) = 0x101df5c68;  /* 0x100dd00ec */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100dd00f0 */
    *(uint64_t *)(frame + 0x50) = 0x114e;  /* 0x100dd00f8 */
    *(uint64_t *)(frame + 0x44) = 0x101df5c78;  /* 0x100dd0104 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100dd0108 */
    *(uint64_t *)(frame + 0x30) = 0x114b;  /* 0x100dd0110 */
    *(uint64_t *)(frame + 0x24) = 0x101df5c88;  /* 0x100dd011c */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dd0120 */
    *(uint64_t *)(frame + 0x10) = 0x114d;  /* 0x100dd0128 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dd012c */
    *(uint64_t *)(frame + 0x0) = 0x114e;  /* 0x100dd0130 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00)) | 0xfffffbff == 0x1 ) goto L_100dd0288;  /* 0x100dd0138 */
    goto L_100dd013c;  /* 0x100dd0138 */
    *(uint64_t *)(frame + 0x70) = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 - 0x9d0)) < 0x1 ? 1 : 0);  /* 0x100dd0154 */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 - 0x9d0)) < 0x1 ) goto L_100dd028c;  /* 0x100dd0164 */
    goto L_100dd0168;  /* 0x100dd0164 */
    uint64_t v11_174 = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532)));  /* 0x100dd0174 */
    /* 0x100dd017c: smaddl x9, w9, w12, x11 */
    *(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 - 0x9d0)) + -0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532);  /* 0x100dd0180 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x7dc);  /* 0x100dd0188 */
    uint64_t v9_18c = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x7dc));  /* 0x100dd018c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) = v9_18c;  /* 0x100dd0190 */
    uint64_t v10_1a0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x150)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x154)) ? 1 : 0);  /* 0x100dd01a0 */
    *(uint64_t *)(frame + 0x60) = v10_1a0;  /* 0x100dd01a4 */
    goto *(dispatch_101df5c68[v10_1a0]);  /* table 101df5c68, 64 entries; first: 0x100dd01b8, 0x100dd01c0, 0x100dd01e8, 0x100dd01f8, 0x100dd0230, 0x100dd0248 ... */  /* 0x100dd01b4 */
    goto L_100dd0258;  /* 0x100dd01bc */
L_100dd01c0:;
    uint64_t v9_1c0 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x150)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x7dc));  /* 0x100dd01c0 */
    uint64_t v10_1c4 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x150)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x7dc));  /* 0x100dd01c4 */
    uint64_t v10_1d0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x150)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x7dc)) ? 1 : 0);  /* 0x100dd01d0 */
    *(uint64_t *)(frame + 0x40) = v10_1d0;  /* 0x100dd01d4 */
    goto *(dispatch_101df5c78[v10_1d0]);  /* table 101df5c78, 64 entries; first: 0x100dd01e8, 0x100dd01f8, 0x100dd0230, 0x100dd0248, 0x100dd0370, 0x100dd0430 ... */  /* 0x100dd01e4 */
    uint64_t v10_1ec = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x150)) cinc (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x7dc));  /* 0x100dd01ec */
    goto L_100dd01fc;  /* 0x100dd01f4 */
L_100dd01f8:;
L_100dd01fc:;
    uint64_t v21_200 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x7dc)) > (v9_1c0 + v10_1c4) ? *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x7dc) : v9_1c0 + v10_1c4);  /* 0x100dd0200 */
    uint64_t t_208 = sub_100d7dc8c(v21_200 sbfiz (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x7dc)), a1, a2, a3, a4, a5);  /* 0x100dd0208 */
    uint64_t v8_218 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x158)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x7dc)) ? 1 : 0);  /* 0x100dd0218 */
    *(uint64_t *)(frame + 0x20) = v8_218;  /* 0x100dd021c */
    goto *(dispatch_101df5c88[v8_218]);  /* table 101df5c88, 64 entries; first: 0x100dd0230, 0x100dd0248, 0x100dd0370, 0x100dd0430, 0x100dd0390, 0x100dd0508 ... */  /* 0x100dd022c */
    uint64_t v2_234 = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x150)) << (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x7dc));  /* 0x100dd0234 */
    uint64_t t_23c = (uint64_t)_memcpy(t_208, *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x158), v2_234);  /* 0x100dd023c */
    uint64_t t_244 = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x158), *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x158), v2_234, a3, a4, a5);  /* 0x100dd0244 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x154) = v21_200;  /* 0x100dd024c */
L_100dd0258:;
    *(uint64_t *)(t_208 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x150)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00);  /* 0x100dd0258 */
    uint64_t v8_260 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x150)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x7dc));  /* 0x100dd0260 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x150) = v8_260;  /* 0x100dd0264 */
    uint64_t v8_26c = (*(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x7e0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x7dc));  /* 0x100dd026c */
    *(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x7e0) = v8_26c;  /* 0x100dd0270 */
    return t_244;  /* 0x100dd0284 */
    uint64_t t_288 = sub_10187dc3c(t_244, *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x158), v2_234, a3, a4, a5);  /* 0x100dd0288 */
    uint64_t t_28c = sub_10187d998(t_288, *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x158), v2_234, a3, a4, a5);  /* 0x100dd028c */
}

// ---- 0x100dd0290..0x100dd0510 (160 insns) ----
uint64_t sub_100dd0290(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_4ac;
    uint64_t t_508;
    uint64_t t_50c;
    uint64_t v9_4c4;
    uint64_t v9_4ec;
L_100dd0290:;
    *(uint64_t *)(frame + 0xc4) = 0x101df5c98;  /* 0x100dd02b4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460) = a0;  /* 0x100dd02c0 */
    *(uint64_t *)(frame + 0xc0) = (a0 == 0x0 ? 1 : 0);  /* 0x100dd02d8 */
    *(uint64_t *)(frame + 0xb4) = 0x101df5ca8;  /* 0x100dd02dc */
    *(uint64_t *)(frame + 0xa4) = 0x101df5cb8;  /* 0x100dd02f0 */
    *(uint64_t *)(frame + 0x94) = 0x101df5cc8;  /* 0x100dd02f4 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100dd0300 */
    *(uint64_t *)(frame + 0x80) = 0x1156;  /* 0x100dd0308 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100dd030c */
    *(uint64_t *)(frame + 0x70) = 0x115d;  /* 0x100dd0314 */
    *(uint64_t *)(frame + 0x64) = 0x101df5cd8;  /* 0x100dd0320 */
    *(uint64_t *)(frame + 0x54) = 0x101df5ce8;  /* 0x100dd032c */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100dd0330 */
    *(uint64_t *)(frame + 0x40) = 0x1159;  /* 0x100dd0338 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100dd033c */
    *(uint64_t *)(frame + 0x30) = 0x115a;  /* 0x100dd0344 */
    *(uint64_t *)(frame + 0x24) = 0x101df5cf8;  /* 0x100dd0350 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dd0354 */
    *(uint64_t *)(frame + 0x10) = 0x115c;  /* 0x100dd035c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dd0360 */
    *(uint64_t *)(frame + 0x0) = 0x115d;  /* 0x100dd0364 */
    if ((a0 == 0x0 ) goto L_100dd0430;  /* 0x100dd036c */
    goto L_100dd0370;  /* 0x100dd036c */
    *(uint64_t *)(frame + 0xb0) = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1430)) < 0x1 ? 1 : 0);  /* 0x100dd037c */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1430)) < 0x1 ) goto L_100dd0508;  /* 0x100dd038c */
    goto L_100dd0390;  /* 0x100dd038c */
    /* 0x100dd039c: smaddl x10, w10, w12, x11 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27e8) = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1430)) - 0x20;  /* 0x100dd03a4 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(a0 + 0x1d0)) == (-1) ? 1 : 0);  /* 0x100dd03b8 */
    if (((*(uint32_t *)(a0 + 0x1d0)) == (-1) ) goto L_100dd0444;  /* 0x100dd03c8 */
    goto L_100dd03cc;  /* 0x100dd03c8 */
    /* 0x100dd03d4: ccmp w11, w10, #4, ge */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(a0 + 0x1d0)) <= 0x0 ? 1 : 0);  /* 0x100dd03dc */
    if (((*(uint32_t *)(a0 + 0x1d0)) <= 0x0 ) goto L_100dd050c;  /* 0x100dd03ec */
    goto L_100dd03f0;  /* 0x100dd03ec */
    /* 0x100dd03f8: umaddl x9, w10, w11, x9 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x22c0);  /* 0x100dd03fc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1160) = 0x3f800000;  /* 0x100dd0404 */
    *(uint8_t *)(a0 + 0xd1) = 0;  /* 0x100dd040c */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc)) == 0x10 ? 1 : 0);  /* 0x100dd041c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc)) == 0x10 ) goto L_100dd04a8;  /* 0x100dd042c */
    goto L_100dd0478;  /* 0x100dd042c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27e8) = 0;  /* 0x100dd0430 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) = 0;  /* 0x100dd0434 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1160) = 0x3f800000;  /* 0x100dd043c */
    goto L_100dd04f4;  /* 0x100dd0440 */
L_100dd0444:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298) = 0;  /* 0x100dd0444 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1160) = 0x3f800000;  /* 0x100dd044c */
    *(uint8_t *)(a0 + 0xd1) = 0;  /* 0x100dd0454 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc)) == 0x10 ? 1 : 0);  /* 0x100dd0464 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc)) == 0x10 ) goto L_100dd04a8;  /* 0x100dd0474 */
    goto L_100dd0478;  /* 0x100dd0474 */
    /* 0x100dd0480: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc)) != 0x10 ? 1 : 0);  /* 0x100dd0488 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc)) != 0x10 ) goto L_100dd04a4;  /* 0x100dd0498 */
    goto L_100dd049c;  /* 0x100dd0498 */
L_100dd04a4:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x115c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x18);  /* 0x100dd04a4 */
    /* 0x100dd04a8: movi d0, #0000000000000000 */
    uint64_t t_4ac = sub_100dd6bf4(a0, a1, a2, a3, a4, a5);  /* 0x100dd04ac */
    *(uint8_t *)(a0 + 0xd1) = *(uint8_t *)(a0 + 0xd1);  /* 0x100dd04b0 */
    uint64_t v9_4c4 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x18)) ? 1 : 0);  /* 0x100dd04c4 */
    *(uint64_t *)(frame + 0x20) = v9_4c4;  /* 0x100dd04c8 */
    goto *(dispatch_101df5cf8[v9_4c4]);  /* table 101df5cf8, 64 entries; first: 0x100dd04dc, 0x100dd04e4, 0x100dd063c, 0x100dd069c, 0x100dd0660, 0x100dd06cc ... */  /* 0x100dd04d8 */
    goto L_100dd04f0;  /* 0x100dd04e0 */
L_100dd04e4:;
    uint64_t v9_4ec = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1c8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x18)) ? 1 : 0);  /* 0x100dd04ec */
L_100dd04f0:;
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x178) = v9_4ec;  /* 0x100dd04f0 */
L_100dd04f4:;
    return t_4ac;  /* 0x100dd0504 */
    uint64_t t_508 = sub_10187e728(t_4ac, a1, a2, a3, a4, a5);  /* 0x100dd0508 */
    uint64_t t_50c = sub_10187e388(t_508, a1, a2, a3, a4, a5);  /* 0x100dd050c */
}

// ---- 0x100dd0510..0x100dd08dc (243 insns) ----
uint64_t sub_100dd0510(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_84c;
    uint64_t v10_784;
    uint64_t v10_7a4;
    uint64_t v10_7b8;
    uint64_t v12_6dc;
    uint64_t v12_6fc;
    uint64_t v12_748;
    uint64_t v13_764;
    uint64_t v9_824;
L_100dd0510:;
    *(uint64_t *)(frame + 0x144) = 0x101df5d08;  /* 0x100dd0530 */
    *(uint64_t *)(frame + 0x140) = ((a0 - 0x200) < 0x9b ? 1 : 0);  /* 0x100dd0548 */
    *(uint64_t *)(frame + 0x134) = 0x101dd9c30;  /* 0x100dd054c */
    *(uint64_t *)(frame + 0x130) = 0x115f;  /* 0x100dd0554 */
    *(uint64_t *)(frame + 0x124) = 0x101df5d18;  /* 0x100dd0560 */
    *(uint64_t *)(frame + 0x114) = 0x101df5d28;  /* 0x100dd056c */
    *(uint64_t *)(frame + 0x104) = 0x101df5d38;  /* 0x100dd0578 */
    *(uint64_t *)(frame + 0xf4) = 0x101df5d48;  /* 0x100dd0584 */
    *(uint64_t *)(frame + 0xe4) = 0x101df5d58;  /* 0x100dd0590 */
    *(uint64_t *)(frame + 0xd4) = 0x101df5d68;  /* 0x100dd059c */
    *(uint64_t *)(frame + 0xc4) = 0x101dd9c30;  /* 0x100dd05a4 */
    *(uint64_t *)(frame + 0xc0) = 0x1170;  /* 0x100dd05ac */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100dd05b0 */
    *(uint64_t *)(frame + 0xb0) = 0x1167;  /* 0x100dd05b8 */
    *(uint64_t *)(frame + 0xa4) = 0x101df5d78;  /* 0x100dd05c4 */
    *(uint64_t *)(frame + 0x94) = 0x101df5d88;  /* 0x100dd05d0 */
    *(uint64_t *)(frame + 0x84) = 0x101df5d98;  /* 0x100dd05dc */
    *(uint64_t *)(frame + 0x74) = 0x101df5da8;  /* 0x100dd05e8 */
    *(uint64_t *)(frame + 0x64) = 0x101df5db8;  /* 0x100dd05f4 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100dd05f8 */
    *(uint64_t *)(frame + 0x50) = 0x1170;  /* 0x100dd05fc */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100dd0600 */
    *(uint64_t *)(frame + 0x40) = 0x1170;  /* 0x100dd0604 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100dd0608 */
    *(uint64_t *)(frame + 0x30) = 0x1170;  /* 0x100dd060c */
    *(uint64_t *)(frame + 0x24) = 0x101df5dc8;  /* 0x100dd0618 */
    *(uint64_t *)(frame + 0x14) = 0x101df5dd8;  /* 0x100dd0624 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dd0628 */
    *(uint64_t *)(frame + 0x0) = 0x1173;  /* 0x100dd0630 */
    if (((a0 - 0x200) < 0x9b ) goto L_100dd069c;  /* 0x100dd0638 */
    goto L_100dd063c;  /* 0x100dd0638 */
    /* 0x100dd0640: ror w11, w8, #0xc */
    *(uint64_t *)(frame + 0x120) = 0x0;  /* 0x100dd064c */
    goto L_100dd0660;  /* dispatch[0] */  /* 0x100dd065c */
    *(uint64_t *)(frame + 0x110) = 0x0;  /* 0x100dd0668 */
    goto L_100dd067c;  /* dispatch[0] */  /* 0x100dd0678 */
    *(uint64_t *)(frame + 0x100) = 0x0;  /* 0x100dd0684 */
    goto L_100dd0838;  /* dispatch[0] */  /* 0x100dd0698 */
    /* 0x100dd06a8: umaddl x10, w9, w10, x8 */
    *(uint64_t *)(frame + 0x20) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df4);  /* 0x100dd06b8 */
    goto *(dispatch_101df5dc8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df4)]);  /* table 101df5dc8, 64 entries; first: 0x100dd0834, 0x100dd07fc, 0x100dd0834, 0x100dd0838, 0x100dd08d4, 0x100dd08ac ... */  /* 0x100dd06c8 */
    *(uint64_t *)(frame + 0xe0) = ((dispatch_table_101df5dc8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df4)]) < 0x2 ? 1 : 0);  /* 0x100dd06d4 */
    uint64_t v12_6dc = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0xc + 0x1554)) + 0x60)) + ((dispatch_table_101df5dc8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df4)]) < 0x2 ? 1 : 0));  /* 0x100dd06dc */
    goto *(v12_6dc);  /* unresolved indirect jump */  /* 0x100dd06e8 */
    *(uint64_t *)(frame + 0xf0) = ((dispatch_table_101df5dc8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df4)]) == 0x3 ? 1 : 0);  /* 0x100dd06f4 */
    uint64_t v12_6fc = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0xc + 0x1554)) + 0x70)) + ((dispatch_table_101df5dc8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df4)]) == 0x3 ? 1 : 0));  /* 0x100dd06fc */
    goto *(v12_6fc);  /* unresolved indirect jump */  /* 0x100dd0708 */
    *(uint64_t *)(frame + 0xd0) = ((a0 | 0xffff0fff) == 0x1 ? 1 : 0);  /* 0x100dd0724 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0xc + 0x1554)) + 0x50)) + ((a0 | 0xffff0fff) == 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd0734 */
    *(uint64_t *)(frame + 0xa0) = ((dispatch_table_101df5dc8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df4)]) < 0x3 ? 1 : 0);  /* 0x100dd0740 */
    uint64_t v12_748 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0xc + 0x1554)) + 0x20)) + ((dispatch_table_101df5dc8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df4)]) < 0x3 ? 1 : 0));  /* 0x100dd0748 */
    goto *(v12_748);  /* unresolved indirect jump */  /* 0x100dd0750 */
    *(uint64_t *)(frame + 0x90) = ((dispatch_table_101df5dc8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df4)]) < 0x7 ? 1 : 0);  /* 0x100dd075c */
    uint64_t v13_764 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0xc + 0x1554)) + 0x10)) + ((dispatch_table_101df5dc8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df4)]) < 0x7 ? 1 : 0));  /* 0x100dd0764 */
    goto *(v13_764);  /* unresolved indirect jump */  /* 0x100dd0770 */
    *(uint64_t *)(frame + 0x80) = ((dispatch_table_101df5dc8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df4)]) == 0x3 ? 1 : 0);  /* 0x100dd077c */
    uint64_t v10_784 = *(uint64_t *)((*(uint64_t *)(*(uint32_t *)(0xc + 0x1554))) + ((dispatch_table_101df5dc8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df4)]) == 0x3 ? 1 : 0));  /* 0x100dd0784 */
    goto *(v10_784);  /* unresolved indirect jump */  /* 0x100dd0790 */
    *(uint64_t *)(frame + 0x70) = (((dispatch_table_101df5dc8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df4)]) == 0x3 ? 1 : 0) < 0x1 ? 1 : 0);  /* 0x100dd079c */
    uint64_t v10_7a4 = dispatch_table_101df5da8[(((dispatch_table_101df5dc8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df4)]) == 0x3 ? 1 : 0) < 0x1 ? 1 : 0)];  /* 0x100dd07a4 */
    goto *(v10_7a4);  /* unresolved indirect jump */  /* 0x100dd07b0 */
    uint64_t v10_7b8 = (((dispatch_table_101df5dc8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df4)]) == 0x3 ? 1 : 0) == 0x1 ? 1 : 0);  /* 0x100dd07b8 */
    *(uint64_t *)(frame + 0x60) = v10_7b8;  /* 0x100dd07bc */
    goto *(dispatch_101df5db8[v10_7b8]);  /* table 101df5db8, 64 entries; first: 0x100dd084c, 0x100dd07d4, 0x100dd0834, 0x100dd07fc, 0x100dd0834, 0x100dd0838 ... */  /* 0x100dd07d0 */
    /* 0x100dd07d8: umaddl x10, w12, w10, x8 */
    *(uint64_t *)(frame + 0x20) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df4);  /* 0x100dd07e8 */
    goto *(dispatch_101df5dc8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df4)]);  /* table 101df5dc8, 64 entries; first: 0x100dd0834, 0x100dd07fc, 0x100dd0834, 0x100dd0838, 0x100dd08d4, 0x100dd08ac ... */  /* 0x100dd07f8 */
    /* 0x100dd0804: ccmp w10, w8, #4, ne */
    *(uint64_t *)(frame + 0x10) = ((a0 - 0x200) >= 0x78 ? 0 : ((*(uint32_t *)(0xc + 0x1554)) == 0x0 ? 1 : 0) ^ ((a0 - 0x200) < 0x78 ? 1 : 0));  /* 0x100dd081c */
    uint64_t v9_824 = dispatch_table_101df5dd8[((a0 - 0x200) >= 0x78 ? 0 : ((*(uint32_t *)(0xc + 0x1554)) == 0x0 ? 1 : 0) ^ ((a0 - 0x200) < 0x78 ? 1 : 0))];  /* 0x100dd0824 */
    goto *(v9_824);  /* unresolved indirect jump */  /* 0x100dd0830 */
    return *(uint32_t *)(0xc + 0x1554);  /* 0x100dd0848 */
    uint64_t t_84c = sub_10187e9ac(*(uint32_t *)(0xc + 0x1554), a1, a2, a3, a4, a5);  /* 0x100dd084c */
    *(uint64_t *)(frame + 0x164) = 0x101df5de8;  /* 0x100dd085c */
    *(uint64_t *)(frame + 0x160) = ((*(uint32_t *)(t_84c + 0x14)) | 0xfffffeff == 0x1 ? 1 : 0);  /* 0x100dd087c */
    *(uint64_t *)(frame + 0x154) = 0x101df5df8;  /* 0x100dd088c */
    *(uint64_t *)(frame + 0x144) = 0x101dd9c30;  /* 0x100dd0898 */
    *(uint64_t *)(frame + 0x140) = 0x1176;  /* 0x100dd08a0 */
    if (((*(uint32_t *)(t_84c + 0x14)) | 0xfffffeff == 0x1 ) goto L_100dd08ac;  /* 0x100dd08a8 */
    goto L_100dd08d4;  /* 0x100dd08a8 */
    /* 0x100dd08b0: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x150) = ((*(uint32_t *)(t_84c + 0x14)) | 0xfffffeff > 0x1 ? 1 : 0);  /* 0x100dd08b8 */
    if (((*(uint32_t *)(t_84c + 0x14)) | 0xfffffeff > 0x1 ) goto L_100dd08d4;  /* 0x100dd08c8 */
    goto L_100dd08cc;  /* 0x100dd08c8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26b4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24);  /* 0x100dd08d0 */
    return t_84c;  /* 0x100dd08d8 */
}

// ---- 0x100dd08dc..0x100dd108c (492 insns) ----
uint64_t sub_100dd08dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2d0];
    uint64_t t_91c;
    uint64_t t_b68;
    uint64_t t_b9c;
    uint64_t t_d28;
    uint64_t t_d4c;
    uint64_t t_d50;
    uint64_t t_d54;
    uint64_t t_d58;
    uint64_t v0_cd0;
    uint64_t v0_d10;
    uint64_t v10_d60;
    uint64_t v10_f6c;
    uint64_t v10_f9c;
    uint64_t v16_fa8;
    uint64_t v1_cd4;
    uint64_t v1_d14;
    uint64_t v2_cd8;
    uint64_t v2_d18;
    uint64_t v3_cdc;
    uint64_t v3_d1c;
    uint64_t v4_ce0;
    uint64_t v4_d20;
    uint64_t v5_ce4;
    uint64_t v5_d24;
    uint64_t v8_1050;
    uint64_t v8_b1c;
    uint64_t v8_b5c;
    uint64_t v8_b80;
    uint64_t v8_c14;
    uint64_t v8_cb8;
    uint64_t v8_cc0;
    uint64_t v9_a88;
    uint64_t v9_ac8;
    uint64_t v9_ad0;
    uint64_t v9_b18;
L_100dd08dc:;
    *(uint64_t *)(frame + 0x198) = 0x101df5e08;  /* 0x100dd090c */
    uint64_t t_91c = sub_100df5fa0(a0, a1, a2, a3, a4, a5);  /* 0x100dd091c */
    *(uint64_t *)(frame + 0x184) = s0;  /* 0x100dd0920 */
    *(uint64_t *)(frame + 0x18c) = s1;  /* 0x100dd0920 */
    *(uint64_t *)(frame + 0x18c) = s2;  /* 0x100dd0924 */
    *(uint64_t *)(frame + 0x194) = s3;  /* 0x100dd0924 */
    *(uint64_t *)(frame + 0x194) = ((*(uint32_t *)(a0 + 0x14)) == 0x10000000 ? 1 : 0);  /* 0x100dd0944 */
    *(uint64_t *)(frame + 0x160) = 0x101df5e18;  /* 0x100dd0948 */
    *(uint64_t *)(frame + 0x150) = 0x101df5e28;  /* 0x100dd095c */
    *(uint64_t *)(frame + 0x140) = 0x101df5e38;  /* 0x100dd0960 */
    *(uint64_t *)(frame + 0x130) = 0x101dd9c30;  /* 0x100dd096c */
    *(uint64_t *)(frame + 0x12c) = 0x117e;  /* 0x100dd0974 */
    *(uint64_t *)(frame + 0x120) = 0x101dd9c30;  /* 0x100dd0978 */
    *(uint64_t *)(frame + 0x11c) = 0x117e;  /* 0x100dd097c */
    *(uint64_t *)(frame + 0x110) = 0x101dd9c30;  /* 0x100dd0980 */
    *(uint64_t *)(frame + 0x10c) = 0x118e;  /* 0x100dd0988 */
    *(uint64_t *)(frame + 0x100) = 0x101df5e48;  /* 0x100dd0994 */
    *(uint64_t *)(frame + 0xf0) = 0x101dd9c30;  /* 0x100dd0998 */
    *(uint64_t *)(frame + 0xe0) = 0x101df5e58;  /* 0x100dd09a4 */
    *(uint64_t *)(frame + 0xd0) = 0x101df5e68;  /* 0x100dd09b0 */
    *(uint64_t *)(frame + 0xc0) = 0x101df5e78;  /* 0x100dd09bc */
    *(uint64_t *)(frame + 0xb0) = 0x101df5e88;  /* 0x100dd09c8 */
    *(uint64_t *)(frame + 0xa0) = 0x101df5e98;  /* 0x100dd09d4 */
    *(uint64_t *)(frame + 0x90) = 0x101df5ea8;  /* 0x100dd09e0 */
    *(uint64_t *)(frame + 0xec) = 0x118e;  /* 0x100dd09ec */
    *(uint64_t *)(frame + 0x80) = 0x101df5eb8;  /* 0x100dd09f0 */
    *(uint64_t *)(frame + 0x70) = 0x101df5ec8;  /* 0x100dd09fc */
    *(uint64_t *)(frame + 0x60) = 0x101dd9c30;  /* 0x100dd0a00 */
    *(uint64_t *)(frame + 0x5c) = 0x118c;  /* 0x100dd0a08 */
    *(uint64_t *)(frame + 0x50) = 0x101dd9c30;  /* 0x100dd0a0c */
    *(uint64_t *)(frame + 0x4c) = 0x118c;  /* 0x100dd0a10 */
    *(uint64_t *)(frame + 0x40) = 0x101dd9c30;  /* 0x100dd0a14 */
    *(uint64_t *)(frame + 0x3c) = 0x118e;  /* 0x100dd0a18 */
    if (((*(uint32_t *)(a0 + 0x14)) == 0x10000000 ) goto L_100dd0ac4;  /* 0x100dd0a20 */
    goto L_100dd0a24;  /* 0x100dd0a20 */
    *(uint64_t *)(frame + 0x15c) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x460)) == a0 ? 1 : 0);  /* 0x100dd0a30 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x460)) == a0 ) goto L_100dd0a44;  /* 0x100dd0a40 */
    goto L_100dd0d4c;  /* 0x100dd0a40 */
    *(uint64_t *)(frame + 0x14c) = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x430)) < 0x2 ? 1 : 0);  /* 0x100dd0a50 */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x430)) < 0x2 ) goto L_100dd0d50;  /* 0x100dd0a60 */
    goto L_100dd0a64;  /* 0x100dd0a60 */
    /* 0x100dd0a6c: smaddl x8, w8, w10, x9 */
    *(uint64_t *)(frame + 0x13c) = *(uint8_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x430)) + -0xf0)) + 0x17b);  /* 0x100dd0a80 */
    uint64_t v9_a88 = dispatch_table_101df5e38[*(uint8_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x430)) + -0xf0)) + 0x17b)];  /* 0x100dd0a88 */
    goto *(v9_a88);  /* unresolved indirect jump */  /* 0x100dd0a90 */
    /* 0x100dd0a98: fadd s1, s0, s2 */
    /* 0x100dd0aa0: fadd s2, s2, s3 */
    /* 0x100dd0aa4: fsub s0, s2, s0 */
    /* 0x100dd0aac: fsub s2, s0, s2 */
    /* 0x100dd0ab4: fmov s0, w8 */
    /* 0x100dd0abc: fmov s3, w8 */
    goto L_100dd0cc8;  /* 0x100dd0ac0 */
L_100dd0ac4:;
    uint64_t v9_ac8 = (*(uint32_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x430)) + -0xf0)) + 0xc0)) | (*(uint32_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x430)) + -0xf0)) + 0xc0));  /* 0x100dd0ac8 */
    uint64_t v9_ad0 = (v9_ac8 == (*(uint32_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x430)) + -0xf0)) + 0xc0)) ? 1 : 0);  /* 0x100dd0ad0 */
    *(uint64_t *)(frame + 0xfc) = v9_ad0;  /* 0x100dd0ad4 */
    goto *(dispatch_101df5e48[v9_ad0]);  /* table 101df5e48, 64 entries; first: 0x100dd0ae8, 0x100dd0b08, 0x100dd0b3c, 0x100dd0d54, 0x100dd0d58, 0x100dd0b5c ... */  /* 0x100dd0ae4 */
    *(uint64_t *)(frame + 0x170) = *(uint64_t *)(a0 + 0x28);  /* 0x100dd0aec */
    *(uint64_t *)(frame + 0x178) = *(uint64_t *)(a0 + 0x28);  /* 0x100dd0aec */
    goto L_100dd0ce4;  /* 0x100dd0b04 */
L_100dd0b08:;
    /* 0x100dd0b08: fmov s10, s0 */
    /* 0x100dd0b0c: fmov s11, s1 */
    /* 0x100dd0b10: fmov s9, s2 */
    /* 0x100dd0b14: fmov s8, s3 */
    uint64_t v9_b18 = (*(uint64_t *)(a0 + 0x28)) ^ (*(uint32_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x430)) + -0xf0)) + 0xc0));  /* 0x100dd0b18 */
    uint64_t v8_b1c = (*(uint64_t *)(a0 + 0x28)) | (*(uint32_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x430)) + -0xf0)) + 0xc0));  /* 0x100dd0b1c */
    *(uint64_t *)(frame + 0xdc) = (v8_b1c == v9_b18 ? 1 : 0);  /* 0x100dd0b28 */
    if ((v8_b1c == v9_b18 ) goto L_100dd0d54;  /* 0x100dd0b38 */
    goto L_100dd0b3c;  /* 0x100dd0b38 */
    *(uint64_t *)(frame + 0xcc) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x460)) == a0 ? 1 : 0);  /* 0x100dd0b48 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x460)) == a0 ) goto L_100dd0b5c;  /* 0x100dd0b58 */
    goto L_100dd0d58;  /* 0x100dd0b58 */
    uint64_t v8_b5c = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x430)) + -0xf0)) + 0xc0));  /* 0x100dd0b5c */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(v8_b5c);  /* 0x100dd0b64 */
    uint64_t t_b68 = sub_100df2714(a0, a0 + (*(uint32_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x430)) + -0xf0)) + 0xc0)), a0 + (*(uint32_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x430)) + -0xf0)) + 0xc0)), fp - (*(uint32_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x430)) + -0xf0)) + 0xc0)), fp - (*(uint32_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x430)) + -0xf0)) + 0xc0)), a5);  /* 0x100dd0b68 */
    /* 0x100dd0b6c: fmov s5, s0 */
    /* 0x100dd0b70: fmov s6, s1 */
    uint64_t v8_b80 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))) == (*(uint32_t *)(v8_b5c)) ? 1 : 0);  /* 0x100dd0b80 */
    *(uint64_t *)(frame + 0xbc) = v8_b80;  /* 0x100dd0b84 */
    goto *(dispatch_101df5e78[v8_b80]);  /* table 101df5e78, 64 entries; first: 0x100dd0c2c, 0x100dd0b98, 0x100dd0c2c, 0x100dd0bc0, 0x100dd0c2c, 0x100dd0d48 ... */  /* 0x100dd0b94 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(v8_b5c);  /* 0x100dd0b98 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(v8_b5c);  /* 0x100dd0b98 */
    uint64_t t_b9c = sub_100df6008(t_b68, a0 + (*(uint32_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x430)) + -0xf0)) + 0xc0)), a0 + (*(uint32_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x430)) + -0xf0)) + 0xc0)), fp - (*(uint32_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x430)) + -0xf0)) + 0xc0)), fp - (*(uint32_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x430)) + -0xf0)) + 0xc0)), a5);  /* 0x100dd0b9c */
    *(uint64_t *)(frame + 0xac) = (t_b9c == (*(uint32_t *)(v8_b5c)) ? 1 : 0);  /* 0x100dd0bac */
    if ((t_b9c == (*(uint32_t *)(v8_b5c)) ) goto L_100dd0bc0;  /* 0x100dd0bbc */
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
    uint64_t v8_c14 = (t_b9c > (*(uint32_t *)(v8_b5c)) ? 0 : (t_b9c >= (*(uint32_t *)(v8_b5c)) ? 1 : 0) & (t_b9c <= (*(uint32_t *)(v8_b5c)) ? 1 : 0));  /* 0x100dd0c14 */
    *(uint64_t *)(frame + 0x9c) = v8_c14;  /* 0x100dd0c18 */
    goto *(dispatch_101df5e98[v8_c14]);  /* table 101df5e98, 64 entries; first: 0x100dd0c2c, 0x100dd0d48, 0x100dd0cec, 0x100dd0c68, 0x100dd0cec, 0x100dd0c80 ... */  /* 0x100dd0c28 */
    /* 0x100dd0c38: fmul v0.2s, v0.2s, v2.s[0] */
    /* 0x100dd0c44: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(frame + 0x168) = *(uint32_t *)(v8_b5c);  /* 0x100dd0c48 */
    *(uint64_t *)(frame + 0x170) = 0;  /* 0x100dd0c4c */
    *(uint64_t *)(frame + 0x178) = 0;  /* 0x100dd0c4c */
    *(uint64_t *)(frame + 0x8c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xfb0);  /* 0x100dd0c54 */
    goto *(dispatch_101df5ea8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xfb0)]);  /* table 101df5ea8, 64 entries; first: 0x100dd0cec, 0x100dd0c68, 0x100dd0cec, 0x100dd0c80, 0x100dd0c9c, 0x100dd0cec ... */  /* 0x100dd0c64 */
    *(uint64_t *)(frame + 0x7c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xfb1);  /* 0x100dd0c6c */
    goto *(dispatch_101df5eb8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0xfb1)]);  /* table 101df5eb8, 64 entries; first: 0x100dd0cec, 0x100dd0c80, 0x100dd0c9c, 0x100dd0cec, 0x100dd0ff0, 0x100dd0e78 ... */  /* 0x100dd0c7c */
    *(uint64_t *)(frame + 0x6c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)));  /* 0x100dd0c88 */
    goto *(dispatch_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]);  /* table 101df5ec8, 64 entries; first: 0x100dd0c9c, 0x100dd0cec, 0x100dd0ff0, 0x100dd0e78, 0x100dd0e9c, 0x100dd0ea8 ... */  /* 0x100dd0c98 */
    /* 0x100dd0c9c: fmov s0, #16.00000000 */
    /* 0x100dd0ca0: fadd s0, s5, s0 */
    /* 0x100dd0ca4: fmov s1, #8.00000000 */
    /* 0x100dd0ca8: fadd s1, s6, s1 */
    goto L_100dd0cf8;  /* 0x100dd0cac */
L_100dd0cb0:;
    uint64_t v8_cb8 = *(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c);  /* 0x100dd0cb8 */
    /* 0x100dd0cbc: fmov s2, w8 */
    uint64_t v8_cc0 = *(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c);  /* 0x100dd0cc0 */
    /* 0x100dd0cc4: fmov s1, w8 */
L_100dd0cc8:;
    *(uint64_t *)(frame + 0x170) = *(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c);  /* 0x100dd0cc8 */
    *(uint64_t *)(frame + 0x178) = *(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c);  /* 0x100dd0cc8 */
    *(uint64_t *)(frame + 0x178) = *(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c);  /* 0x100dd0ccc */
    *(uint64_t *)(frame + 0x180) = *(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c);  /* 0x100dd0ccc */
    uint64_t v0_cd0 = a0 + (*(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c));  /* 0x100dd0cd0 */
    uint64_t v1_cd4 = a0 + (*(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c));  /* 0x100dd0cd4 */
    uint64_t v2_cd8 = a0 + (*(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c));  /* 0x100dd0cd8 */
    uint64_t v3_cdc = fp - (*(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c));  /* 0x100dd0cdc */
    uint64_t v4_ce0 = fp - (*(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c));  /* 0x100dd0ce0 */
L_100dd0ce4:;
    uint64_t v5_ce4 = *(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c);  /* 0x100dd0ce4 */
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
    *(uint64_t *)(frame + 0x170) = *(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c);  /* 0x100dd0d08 */
    *(uint64_t *)(frame + 0x178) = *(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c);  /* 0x100dd0d08 */
    *(uint64_t *)(frame + 0x178) = *(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c);  /* 0x100dd0d0c */
    *(uint64_t *)(frame + 0x180) = *(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c);  /* 0x100dd0d0c */
    uint64_t v0_d10 = fp - (*(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c));  /* 0x100dd0d10 */
    uint64_t v1_d14 = a0 + (*(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c));  /* 0x100dd0d14 */
    uint64_t v2_d18 = a0 + (*(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c));  /* 0x100dd0d18 */
    uint64_t v3_d1c = fp - (*(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c));  /* 0x100dd0d1c */
    uint64_t v4_d20 = fp - (*(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c));  /* 0x100dd0d20 */
    uint64_t v5_d24 = *(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c);  /* 0x100dd0d24 */
L_100dd0d28:;
    uint64_t t_d28 = sub_100df5814(v0_d10, v1_d14, v2_d18, v3_d1c, v4_d20, v5_d24);  /* 0x100dd0d28 */
L_100dd0d2c:;
    return t_d28;  /* 0x100dd0d44 */
    goto L_100dd0d2c;  /* 0x100dd0d48 */
L_100dd0d4c:;
    uint64_t t_d4c = sub_10187edec(t_d28, v1_d14, v2_d18, v3_d1c, v4_d20, v5_d24);  /* 0x100dd0d4c */
    uint64_t t_d50 = sub_10187f394(t_d4c, v1_d14, v2_d18, v3_d1c, v4_d20, v5_d24);  /* 0x100dd0d50 */
    uint64_t t_d54 = sub_10187fd00(t_d50, v1_d14, v2_d18, v3_d1c, v4_d20, v5_d24);  /* 0x100dd0d54 */
    uint64_t t_d58 = sub_10187f768(t_d54, v1_d14, v2_d18, v3_d1c, v4_d20, v5_d24);  /* 0x100dd0d58 */
    uint64_t v10_d60 = *(uint32_t *)((dispatch_table_101df5ec8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 - (*(uint32_t *)(v8_b5c)))]) + 0x26c);  /* 0x100dd0d60 */
    *(uint64_t *)(frame + 0x1dc) = *(uint32_t *)(t_d58 + 0x98);  /* 0x100dd0d68 */
    *(uint64_t *)(frame + 0x1e4) = *(uint32_t *)(t_d58 + 0x98);  /* 0x100dd0d68 */
    /* 0x100dd0d74: fadd v0.2s, v1.2s, v0.2s */
    *(uint64_t *)((sp + (*(uint32_t *)(t_d58 + 0x70))) + 0x60) = *(uint32_t *)(t_d58 + 0x70) + 0x101dd9000;  /* 0x100dd0d84 */
    *(uint64_t *)(frame + 0x1e4) = *(uint32_t *)(t_d58 + 0x70);  /* 0x100dd0d8c */
    /* 0x100dd0d90: fadd v0.2s, v0.2s, v2.2s */
    *(uint64_t *)((sp + (*(uint32_t *)(t_d58 + 0x70))) + 0x48) = *(uint32_t *)(t_d58 + 0x70);  /* 0x100dd0d94 */
    *(uint64_t *)((sp + (*(uint32_t *)(t_d58 + 0x70))) + 0x40) = *(uint32_t *)(t_d58 + 0x70) + 0x101df5000;  /* 0x100dd0dbc */
    *(uint64_t *)((sp + (*(uint32_t *)(t_d58 + 0x70))) + 0x30) = *(uint32_t *)(t_d58 + 0x70) + 0x101dd9000;  /* 0x100dd0dc0 */
    *(uint64_t *)(frame + 0x1b4) = *(uint32_t *)(t_d58 + 0x70);  /* 0x100dd0dd0 */
    *(uint64_t *)((sp + (*(uint32_t *)(t_d58 + 0x70))) + 0x20) = *(uint32_t *)(t_d58 + 0x70) + 0x101df5000;  /* 0x100dd0dd4 */
    *(uint64_t *)((sp + (*(uint32_t *)(t_d58 + 0x70))) + 0x10) = *(uint32_t *)(t_d58 + 0x70) + 0x101dd9000;  /* 0x100dd0dd8 */
    *(uint64_t *)(frame + 0x194) = *(uint32_t *)(t_d58 + 0x70);  /* 0x100dd0de8 */
    *(uint64_t *)(sp + (*(uint32_t *)(t_d58 + 0x70))) = *(uint32_t *)(t_d58 + 0x70) + 0x101df5000;  /* 0x100dd0dec */
    *(uint64_t *)(frame + 0x178) = *(uint32_t *)(t_d58 + 0x70) + 0x101dd9000;  /* 0x100dd0df0 */
    *(uint64_t *)(frame + 0x174) = *(uint32_t *)(t_d58 + 0x70);  /* 0x100dd0df4 */
    *(uint64_t *)(frame + 0x168) = *(uint32_t *)(t_d58 + 0x70) + 0x101df5000;  /* 0x100dd0e00 */
    *(uint64_t *)(frame + 0x158) = *(uint32_t *)(t_d58 + 0x70) + 0x101dd9000;  /* 0x100dd0e04 */
    *(uint64_t *)(frame + 0x154) = *(uint32_t *)(t_d58 + 0x70);  /* 0x100dd0e08 */
    *(uint64_t *)(frame + 0x148) = *(uint32_t *)(t_d58 + 0x70) + 0x101dd9000;  /* 0x100dd0e0c */
    *(uint64_t *)(frame + 0x144) = *(uint32_t *)(t_d58 + 0x70);  /* 0x100dd0e18 */
    *(uint64_t *)(frame + 0x138) = *(uint32_t *)(t_d58 + 0x70) + 0x101df5000;  /* 0x100dd0e1c */
    *(uint64_t *)(frame + 0x128) = *(uint32_t *)(t_d58 + 0x70) + 0x101df5000;  /* 0x100dd0e28 */
    *(uint64_t *)(frame + 0x118) = *(uint32_t *)(t_d58 + 0x70) + 0x101dd9000;  /* 0x100dd0e2c */
    *(uint64_t *)(frame + 0x114) = *(uint32_t *)(t_d58 + 0x70);  /* 0x100dd0e34 */
    *(uint64_t *)(frame + 0x108) = *(uint32_t *)(t_d58 + 0x70) + 0x101df5000;  /* 0x100dd0e40 */
    /* 0x100dd0e54: fmov s1, w17 */
    /* 0x100dd0e58: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x1c4) = (t_b9c < 0 ? 1 : 0);  /* 0x100dd0e60 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_d58 + 0x70))) + 0x40)) + (t_b9c < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd0e74 */
    /* 0x100dd0e80: fcmp s4, #0.0 */
    *(uint64_t *)(frame + 0x1a4) = (t_b9c > (*(uint32_t *)(v8_b5c)) ? 1 : 0);  /* 0x100dd0e88 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_d58 + 0x70))) + 0x20)) + (t_b9c > (*(uint32_t *)(v8_b5c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd0e98 */
    goto L_100dd0f10;  /* 0x100dd0ea4 */
L_100dd0ea8:;
    /* 0x100dd0eb4: fcmp s4, s0 */
    *(uint64_t *)(frame + 0x184) = (t_b9c < (*(uint32_t *)(v8_b5c)) ? 1 : 0);  /* 0x100dd0ebc */
    goto *(*(uint64_t *)((*(uint64_t *)(sp + (*(uint32_t *)(t_d58 + 0x70)))) + (t_b9c < (*(uint32_t *)(v8_b5c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd0ecc */
    /* 0x100dd0ed0: movi d4, #0000000000000000 */
    /* 0x100dd0ed4: fmadd s0, s0, s1, s4 */
    goto L_100dd0f10;  /* 0x100dd0ed8 */
L_100dd0edc:;
    /* 0x100dd0edc: fadd s5, s5, s2 */
    /* 0x100dd0ee0: fsub s5, s5, s3 */
    /* 0x100dd0ee4: fsub s4, s5, s4 */
    /* 0x100dd0ee8: fcmp s4, s0 */
    *(uint64_t *)(frame + 0x164) = (t_b9c > (*(uint32_t *)(v8_b5c)) ? 1 : 0);  /* 0x100dd0ef0 */
    goto *(*(uint64_t *)((*(uint32_t *)(t_d58 + 0x70) + 0x101df5000) + (t_b9c > (*(uint32_t *)(v8_b5c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd0f00 */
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
    *(uint64_t *)(frame + 0x134) = *(uint8_t *)(t_d58 + 0xcf);  /* 0x100dd0f38 */
    goto *(*(uint64_t *)((*(uint32_t *)(t_d58 + 0x70) + 0x101df5000) + *(uint8_t *)(t_d58 + 0xcf)));  /* unresolved indirect jump */  /* 0x100dd0f48 */
    /* 0x100dd0f50: fcmp s1, s0 */
    /* 0x100dd0f54: fcsel s0, s0, s1, gt */
    *(uint64_t *)(sp + (*(uint32_t *)(t_d58 + 0x70))) = *(uint32_t *)((t_d58 + (*(uint32_t *)(t_d58 + 0x70))) + v10_d60);  /* 0x100dd0f58 */
    *(uint64_t *)(frame + 0x104) = (*(uint32_t *)(t_d58 + 0x70)) & (*(uint32_t *)((t_d58 + (*(uint32_t *)(t_d58 + 0x70))) + v10_d60));  /* 0x100dd0f60 */
    uint64_t v10_f6c = *(uint64_t *)((*(uint32_t *)(t_d58 + 0x70) + 0x101df5000) + (*(uint32_t *)(t_d58 + 0x70)) & (*(uint32_t *)((t_d58 + (*(uint32_t *)(t_d58 + 0x70))) + v10_d60)));  /* 0x100dd0f6c */
    goto *(v10_f6c);  /* unresolved indirect jump */  /* 0x100dd0f74 */
    return t_d58;  /* 0x100dd0f80 */
L_100dd0f84:;
    *(uint64_t *)(frame + 0x214) = *(uint8_t *)(t_d58 + 0xd1);  /* 0x100dd0f88 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x218)) + *(uint8_t *)(t_d58 + 0xd1)));  /* unresolved indirect jump */  /* 0x100dd0f98 */
    uint64_t v10_f9c = (*(uint32_t *)(t_d58 + 0x70)) & (*(uint32_t *)((t_d58 + (*(uint32_t *)(t_d58 + 0x70))) + v10_d60)) & (*(uint32_t *)(t_d58 + 0x98));  /* 0x100dd0f9c */
    *(uint64_t *)(frame + 0x1f4) = v10_f9c;  /* 0x100dd0fa0 */
    uint64_t v16_fa8 = (*(uint32_t *)(t_d58 + 0x70)) & (*(uint32_t *)((t_d58 + (*(uint32_t *)(t_d58 + 0x70))) + v10_d60)) & (*(uint32_t *)(t_d58 + 0x98));  /* 0x100dd0fa8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + v16_fa8));  /* unresolved indirect jump */  /* 0x100dd0fb4 */
    /* 0x100dd0fcc: fmov s1, w17 */
    /* 0x100dd0fd0: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x2b4) = (t_b9c < 0 ? 1 : 0);  /* 0x100dd0fd8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_d58 + 0x70))) + 0x40)) + (t_b9c < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd0fec */
    /* 0x100dd0ff4: fcmp s0, #0.0 */
    /* 0x100dd0ff8: movi d1, #0000000000000000 */
    /* 0x100dd0ffc: fcsel s0, s0, s1, ge */
    /* 0x100dd1000: fmov s1, #0.50000000 */
    /* 0x100dd1004: fadd s0, s0, s1 */
    /* 0x100dd1008: fcvtzs x17, s0 */
    /* 0x100dd100c: scvtf s0, x17 */
    *(uint64_t *)(sp + (*(uint32_t *)(t_d58 + 0x98))) = *(uint32_t *)(sp + (*(uint32_t *)(t_d58 + 0x98)));  /* 0x100dd1010 */
    *(uint64_t *)(frame + 0x224) = *(uint8_t *)(t_d58 + 0xcf);  /* 0x100dd1014 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x228)) + *(uint8_t *)(t_d58 + 0xcf)));  /* unresolved indirect jump */  /* 0x100dd1024 */
    goto L_100dee640;  /* 0x100dd102c */
L_100dd1030:;
    *(uint64_t *)(frame + 0x1e8) = *(uint32_t *)(sp + (*(uint32_t *)(t_d58 + 0x98))) + 0x101df5000;  /* 0x100dd103c */
    uint64_t v8_1050 = *(uint64_t *)((*(uint32_t *)(sp + (*(uint32_t *)(t_d58 + 0x98))) + 0x101df5000) + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)(sp + (*(uint32_t *)(t_d58 + 0x98)))));  /* 0x100dd1050 */
    *(uint64_t *)(frame + 0x1e4) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)(sp + (*(uint32_t *)(t_d58 + 0x98))));  /* 0x100dd1054 */
    *(uint64_t *)(frame + 0x1d8) = *(uint32_t *)(sp + (*(uint32_t *)(t_d58 + 0x98))) + 0x101dd9000;  /* 0x100dd1060 */
    *(uint64_t *)(frame + 0x1d4) = *(uint32_t *)(sp + (*(uint32_t *)(t_d58 + 0x98)));  /* 0x100dd1068 */
    goto *(v8_1050);  /* unresolved indirect jump */  /* 0x100dd1070 */
    goto L_100dfc5e8;  /* 0x100dd1080 */
L_100dd1084:;
    return *(uint32_t *)(sp + (*(uint32_t *)(t_d58 + 0x98)));  /* 0x100dd1088 */
}

// ---- 0x100dd108c..0x100dd1198 (67 insns) ----
uint64_t sub_100dd108c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4b0];
    uint64_t t_1108;
    uint64_t t_116c;
    uint64_t t_1184;
L_100dd108c:;
    *(uint64_t *)(frame + 0x84) = 0x101df5f58;  /* 0x100dd10a8 */
    /* ldrb w9, [x200] (untracked base) */
    *(uint64_t *)(frame + 0x80) = x0;  /* 0x100dd10c0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dd10cc */
    *(uint64_t *)(frame + 0x0) = 0x11a0;  /* 0x100dd10d4 */
    goto *(dispatch_101df5f58[x0]);  /* table 101df5f58, 64 entries; first: 0x100dd10e4, 0x100dd10e0, 0x100dd1210, 0x100dd127c, 0x100dd122c, 0x100dd125c ... */  /* 0x100dd10dc */
    __builtin_trap();  /* brk ##0xf000 */  /* 0x100dd10e0 */
L_100dd10e4:;
    /* ldr q0, [x20 + 0x1e50] (untracked base) */
    /* ldr q1, [x20 + 0x1e60] (untracked base) */
    /* ldr q2, [x20 + 0x1e70] (untracked base) */
    *(uint64_t *)(frame + 0x4c) = x0;  /* 0x100dd10f0 */
    *(uint64_t *)(frame + 0x54) = x0;  /* 0x100dd10f0 */
    /* ldr q1, [x20 + 0x1e80] (untracked base) */
    *(uint64_t *)(frame + 0x6c) = x0;  /* 0x100dd10f8 */
    /* ldr q1, [x20 + 0x1e40] (untracked base) */
    *(uint64_t *)(frame + 0x2c) = x0;  /* 0x100dd1100 */
    *(uint64_t *)(frame + 0x34) = x0;  /* 0x100dd1100 */
    /* [x20 + 0x1e04] = 0; (untracked base) */  /* 0x100dd1104 */
    uint64_t t_1108 = sub_100da2164(a0, a1, a2, a3, a4, a5);  /* 0x100dd1108 */
    *(uint64_t *)(frame + 0x1c) = *(uint32_t *)(frame + 0x38);  /* 0x100dd1114 */
    /* 0x100dd1128: fadd v0.4s, v0.4s, v1.4s */
    *(uint64_t *)(frame + 0x1c) = 0xc0400000;  /* 0x100dd112c */
    /* ldr x9, [x20 + 0xe0] (untracked base) */
    *(uint64_t *)(frame + 0x14) = x0;  /* 0x100dd1134 */
    /* 0x100dd1138: fmov d1, x9 */
    /* 0x100dd113c: fcmgt v2.2s, v0.2s, v1.2s */
    /* 0x100dd1140: ext v3.16b, v0.16b, v0.16b, #8 */
    /* 0x100dd1144: fcmgt v4.2s, v1.2s, v3.2s */
    /* 0x100dd1148: bit v1.8b, v3.8b, v4.8b */
    /* 0x100dd114c: bif v0.8b, v1.8b, v2.8b */
    *(uint64_t *)(frame + 0xc) = 0xc0400000;  /* 0x100dd1150 */
    /* 0x100dd115c: movi d0, #0000000000000000 */
    /* 0x100dd1160: fmov s1, #1.00000000 */
    uint64_t t_116c = sub_100c53ed0(t_1108, frame + 0xc03ffffc, (sp + (*(uint32_t *)(frame + 0x38))) | 0xc0400000, 0xc0400000, 0xc0400000, a5);  /* 0x100dd116c */
    /* 0x100dd1178: fmov s0, #1.00000000 */
    uint64_t t_1184 = sub_100c53b8c(t_1108, frame + 0xc03ffffc, frame + 0xc03ffffc, 0xc0400000, 0xc0400000, a5);  /* 0x100dd1184 */
    return t_1184;  /* 0x100dd1194 */
}

// ---- 0x100dd1198..0x100dd128c (61 insns) ----
uint64_t sub_100dd1198(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_1238;
L_100dd1198:;
    *(uint64_t *)(frame + 0x34) = 0x101df5f68;  /* 0x100dd11b4 */
    *(uint8_t *)(a0 + 0xcc) = 0x1;  /* 0x100dd11bc */
    *(uint64_t *)(frame + 0x30) = ((*(int32_t *)(a0 + 0x1b0)) == 0x0 ? 1 : 0);  /* 0x100dd11d8 */
    *(uint64_t *)(frame + 0x24) = 0x101df5f78;  /* 0x100dd11e4 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dd11f0 */
    *(uint64_t *)(frame + 0x10) = 0x11a4;  /* 0x100dd11f8 */
    *(uint64_t *)(frame + 0x4) = 0x101df5f88;  /* 0x100dd1204 */
    if (((*(int32_t *)(a0 + 0x1b0)) == 0x0 ) goto L_100dd127c;  /* 0x100dd120c */
    goto L_100dd1210;  /* 0x100dd120c */
    /* ldr x0, [x190] (untracked base) */
    *(uint64_t *)(frame + 0x20) = *(uint8_t *)(x0 + 0xd4);  /* 0x100dd1218 */
    goto *(dispatch_101df5f78[*(uint8_t *)(x0 + 0xd4)]);  /* table 101df5f78, 64 entries; first: 0x100dd122c, 0x100dd125c, 0x100dd1210, 0x100dd127c, 0x100dd1330, 0x100dd1388 ... */  /* 0x100dd1228 */
    *(uint8_t *)(x0 + 0xd2) = 0x1;  /* 0x100dd1230 */
    *(uint8_t *)(x0 + 0xcc) = 0x1;  /* 0x100dd1234 */
    uint64_t t_1238 = sub_100dd1198(x0, a1, a2, a3, a4, a5);  /* 0x100dd1238 */
    *(uint64_t *)(frame + 0x0) = ((x19 + 0x8) == (x19 + (*(int32_t *)(a0 + 0x1b0))) ? 1 : 0);  /* 0x100dd1248 */
    if (((x19 + 0x8) == (x19 + (*(int32_t *)(a0 + 0x1b0))) ) goto L_100dd127c;  /* 0x100dd1258 */
    goto L_100dd1210;  /* 0x100dd1258 */
    *(uint64_t *)(frame + 0x0) = ((x19 + 0x8) + 0x8 == (x19 + (*(int32_t *)(a0 + 0x1b0))) ? 1 : 0);  /* 0x100dd1268 */
    if (((x19 + 0x8) + 0x8 == (x19 + (*(int32_t *)(a0 + 0x1b0))) ) goto L_100dd127c;  /* 0x100dd1278 */
    goto L_100dd1210;  /* 0x100dd1278 */
    return t_1238;  /* 0x100dd1288 */
}

// ---- 0x100dd128c..0x100dd1718 (291 insns) ----
uint64_t sub_100dd128c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_136c;
    uint64_t t_1384;
    uint64_t t_1714;
    uint64_t v10_134c;
    uint64_t v10_1694;
    uint64_t v10_169c;
    uint64_t v10_16b8;
    uint64_t v9_16b4;
    uint64_t v9_16f4;
L_100dd128c:;
    *(uint64_t *)(frame + 0x74) = 0x101df5f98;  /* 0x100dd12a4 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(0x102081934)) == 0x0 ? 1 : 0);  /* 0x100dd12bc */
    *(uint64_t *)(frame + 0x60) = 0x11a6;  /* 0x100dd12cc */
    *(uint64_t *)(frame + 0x54) = 0x101df5fa8;  /* 0x100dd12e0 */
    *(uint64_t *)(frame + 0x44) = 0x101df5fb8;  /* 0x100dd12e4 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100dd12f8 */
    *(uint64_t *)(frame + 0x34) = 0x101df5fc8;  /* 0x100dd12fc */
    *(uint64_t *)(frame + 0x24) = 0x101df5fd8;  /* 0x100dd1308 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dd130c */
    *(uint64_t *)(frame + 0x10) = 0x11ad;  /* 0x100dd1314 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dd1318 */
    *(uint64_t *)(frame + 0x0) = 0x11ae;  /* 0x100dd1320 */
    if (((*(uint32_t *)(0x102081934)) == 0x0 ) goto L_100dd1388;  /* 0x100dd132c */
    goto L_100dd1330;  /* 0x100dd132c */
    *(uint64_t *)(0x102081934) = 0x1;  /* 0x100dd1334 */
    uint64_t v10_134c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f40)) > (*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27e8)) + 0xc)) ? 1 : 0);  /* 0x100dd134c */
    *(uint64_t *)(frame + 0x50) = v10_134c;  /* 0x100dd1350 */
    goto *(dispatch_101df5fa8[v10_134c]);  /* table 101df5fa8, 64 entries; first: 0x100dd1364, 0x100dd16b4, 0x100dd1708, 0x100dd1384, 0x100dd16d0, 0x100dd1714 ... */  /* 0x100dd1360 */
    uint64_t t_136c = sub_100d8ab40(0x101dbf380, a1, a2, a3, a4, a5);  /* 0x100dd136c */
    *(uint64_t *)(frame + 0x40) = t_136c;  /* 0x100dd1370 */
    goto *(dispatch_101df5fb8[t_136c]);  /* table 101df5fb8, 64 entries; first: 0x100dd1708, 0x100dd1384, 0x100dd16d0, 0x100dd1714, 0x100dd16f0, 0x100dd1700 ... */  /* 0x100dd1380 */
    uint64_t t_1384 = sub_10188008c(t_136c, a1, a2, a3, a4, a5);  /* 0x100dd1384 */
    *(uint8_t *)(0x101dbf380) = 0x43;  /* 0x100dd13a4 */
    *(uint8_t *)(0x101dbf380 + 0x1) = (0x85 & ~ 0xe4) | 0x60;  /* 0x100dd13c0 */
    *(uint8_t *)(0x101dbf380 + 0x2) = (0xb & ~ 0x67) | 0x64;  /* 0x100dd13dc */
    *(uint8_t *)(0x101dbf380 + 0x3) = 0xffffff6c;  /* 0x100dd13e8 */
    *(uint8_t *)(0x101dbf380 + 0x4) = 0x69;  /* 0x100dd13f4 */
    *(uint8_t *)(0x101dbf380 + 0x5) = 0x7e;  /* 0x100dd140c */
    *(uint8_t *)(0x101dbf380 + 0x6) = 0x67;  /* 0x100dd141c */
    *(uint8_t *)(0x101dbf380 + 0x7) = 0x20;  /* 0x100dd142c */
    *(uint8_t *)(0x101dbf380 + 0x8) = 0x50;  /* 0x100dd143c */
    *(uint8_t *)(0x101dbf380 + 0x9) = 0x7f;  /* 0x100dd1454 */
    *(uint8_t *)(0x101dbf380 + 0xa) = 0x7f;  /* 0x100dd1468 */
    *(uint8_t *)(0x101dbf380 + 0xb) = (0xd7 | ~ 0x6e) & 0x6e;  /* 0x100dd1484 */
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
    *(uint8_t *)(0x101dbf380 + 0x17) = 0x52 | (0x8d & ~ 0x52);  /* 0x100dd1550 */
    *(uint8_t *)(0x101dbf380 + 0x18) = 0x77;  /* 0x100dd1564 */
    *(uint8_t *)(0x101dbf380 + 0x19) = 0x6f;  /* 0x100dd1574 */
    *(uint8_t *)(0x101dbf380 + 0x1a) = 0x6f;  /* 0x100dd1584 */
    *(uint8_t *)(0x101dbf380 + 0x1b) = 0x20;  /* 0x100dd1594 */
    *(uint8_t *)(0x101dbf380 + 0x1c) = 0x6d;  /* 0x100dd15a4 */
    *(uint8_t *)(0x101dbf380 + 0x1d) = 0x8f;  /* 0x100dd15bc */
    *(uint8_t *)(0x101dbf380 + 0x1e) = 0xaaaaaa6e;  /* 0x100dd15c8 */
    *(uint8_t *)(0x101dbf380 + 0x1f) = 0x79;  /* 0x100dd15e0 */
    *(uint8_t *)(0x101dbf380 + 0x20) = (0xe2 & ~ 0xc2) | 0x0;  /* 0x100dd15f8 */
    *(uint8_t *)(0x101dbf380 + 0x21) = 0x74;  /* 0x100dd1608 */
    *(uint8_t *)(0x101dbf380 + 0x22) = 0x22222269;  /* 0x100dd1614 */
    *(uint8_t *)(0x101dbf380 + 0x23) = 0x7f;  /* 0x100dd1628 */
    *(uint8_t *)(0x101dbf380 + 0x24) = 0x6d;  /* 0x100dd1640 */
    *(uint8_t *)(0x101dbf380 + 0x25) = 0x73;  /* 0x100dd1650 */
    *(uint8_t *)(0x101dbf380 + 0x26) = (0xb7 | ~ 0x69) & 0x69;  /* 0x100dd166c */
    *(uint8_t *)(0x101dbf380 + 0x27) = 0x0;  /* 0x100dd167c */
    *(uint64_t *)(dispatch_table_101df5fb8[t_136c]) = 0x1;  /* 0x100dd1684 */
    uint64_t v10_1694 = *(int16_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f40)) + 0x6a0)) + 0x27e8)) + 0xc);  /* 0x100dd1694 */
    uint64_t v10_169c = ((*(uint32_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f40)) + 0x6a0)) + 0x1f40)) > v10_1694 ? 1 : 0);  /* 0x100dd169c */
    *(uint64_t *)(frame + 0x50) = v10_169c;  /* 0x100dd16a0 */
    goto *(dispatch_101df5fa8[v10_169c]);  /* table 101df5fa8, 64 entries; first: 0x100dd1364, 0x100dd16b4, 0x100dd1708, 0x100dd1384, 0x100dd16d0, 0x100dd1714 ... */  /* 0x100dd16b0 */
    uint64_t v9_16b4 = (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f40)) + 0x6a0)) + 0x1f40)) subs 0x1;  /* 0x100dd16b4 */
    uint64_t v10_16b8 = ((*(uint32_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f40)) + 0x6a0)) + 0x1f40)) < v10_1694 ? 1 : 0);  /* 0x100dd16b8 */
    *(uint64_t *)(frame + 0x30) = v10_16b8;  /* 0x100dd16bc */
    goto *(dispatch_101df5fc8[v10_16b8]);  /* table 101df5fc8, 64 entries; first: 0x100dd16d0, 0x100dd1714, 0x100dd16f0, 0x100dd1700, 0x100dd178c, 0x100dd181c ... */  /* 0x100dd16cc */
    *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f40)) + 0x6a0)) + 0x1f40) = v9_16b4;  /* 0x100dd16d0 */
    *(uint64_t *)(frame + 0x20) = (v9_16b4 == 0x0 ? 1 : 0);  /* 0x100dd16dc */
    if ((v9_16b4 == 0x0 ) goto L_100dd1700;  /* 0x100dd16ec */
    goto L_100dd16f0;  /* 0x100dd16ec */
    uint64_t v9_16f4 = (*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f40)) + 0x6a0)) + 0x1f48)) + v9_16b4;  /* 0x100dd16f4 */
    goto L_100dd1704;  /* 0x100dd16fc */
L_100dd1700:;
L_100dd1704:;
    *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f40)) + 0x6a0)) + 0x1dfc) = 0x0;  /* 0x100dd1704 */
    return t_1384;  /* 0x100dd1710 */
    uint64_t t_1714 = sub_1018806d0(t_1384, a1, a2, a3, a4, a5);  /* 0x100dd1714 */
}

// ---- 0x100dd1718..0x100dd182c (69 insns) ----
uint64_t sub_100dd1718(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_181c;
    uint64_t t_1820;
    uint64_t t_1824;
    uint64_t t_1828;
    uint64_t v9_17d0;
L_100dd1718:;
    *(uint64_t *)(frame + 0x34) = 0x101df5fe8;  /* 0x100dd1730 */
    *(uint16_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0) + 0x25e0) = (*(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0)) - 0x1;  /* 0x100dd174c */
    *(uint64_t *)(frame + 0x30) = ((*(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0)) - 0x1 < 0x1 ? 1 : 0);  /* 0x100dd1758 */
    *(uint64_t *)(frame + 0x24) = 0x101df5ff8;  /* 0x100dd1768 */
    *(uint64_t *)(frame + 0x14) = 0x101df6008;  /* 0x100dd1774 */
    *(uint64_t *)(frame + 0x4) = 0x101df6018;  /* 0x100dd1780 */
    if (((*(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0)) - 0x1 < 0x1 ) goto L_100dd181c;  /* 0x100dd1788 */
    goto L_100dd178c;  /* 0x100dd1788 */
    *(uint64_t *)(frame + 0x20) = ((*(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0)) - 0x1 < 0x1 ? 1 : 0);  /* 0x100dd1798 */
    if (((*(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0)) - 0x1 < 0x1 ) goto L_100dd1820;  /* 0x100dd17a8 */
    goto L_100dd17ac;  /* 0x100dd17a8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f50) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f50)) subs 0x1;  /* 0x100dd17ac */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f50)) subs 0x1 == 0x0 ? 1 : 0);  /* 0x100dd17b8 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f50)) subs 0x1 == 0x0 ) goto L_100dd1824;  /* 0x100dd17c8 */
    goto L_100dd17cc;  /* 0x100dd17c8 */
    uint64_t v9_17d0 = (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f58)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f50)) subs 0x1;  /* 0x100dd17d0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) = *(uint32_t *)(v9_17d0 + -0x4);  /* 0x100dd17d8 */
    *(uint64_t *)(frame + 0x0) = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1430)) < 0x1 ? 1 : 0);  /* 0x100dd17e8 */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1430)) < 0x1 ) goto L_100dd1828;  /* 0x100dd17f8 */
    goto L_100dd17fc;  /* 0x100dd17f8 */
    /* 0x100dd1804: smaddl x9, w9, w11, x10 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc4c) = *(uint32_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1430)) + -0x8);  /* 0x100dd180c */
    return a0;  /* 0x100dd1818 */
    uint64_t t_181c = sub_101881168(a0, a1, a2, a3, a4, a5);  /* 0x100dd181c */
    uint64_t t_1820 = sub_101880e8c(t_181c, a1, a2, a3, a4, a5);  /* 0x100dd1820 */
    uint64_t t_1824 = sub_101880c24(t_1820, a1, a2, a3, a4, a5);  /* 0x100dd1824 */
    uint64_t t_1828 = sub_1018809b8(t_1824, a1, a2, a3, a4, a5);  /* 0x100dd1828 */
}

// ---- 0x100dd182c..0x100dd1c18 (251 insns) ----
uint64_t sub_100dd182c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1f0];
    uint64_t t_19f0;
    uint64_t t_1ba0;
    uint64_t t_1c14;
    uint64_t v1_1aa8;
    uint64_t v8_19fc;
    uint64_t v8_1b00;
    uint64_t v8_1b54;
    uint64_t v8_1bc4;
    uint64_t v8_1c08;
    uint64_t v9_1ae4;
L_100dd182c:;
    *(uint64_t *)(frame + 0x114) = 0x101df6028;  /* 0x100dd185c */
    *(uint64_t *)(frame + 0x110) = ((*(uint32_t *)(0x10208193c)) == 0x0 ? 1 : 0);  /* 0x100dd186c */
    *(uint64_t *)(frame + 0x104) = 0x101dd9c30;  /* 0x100dd1880 */
    *(uint64_t *)(frame + 0x100) = 0x11b8;  /* 0x100dd1888 */
    *(uint64_t *)(frame + 0xf4) = 0x101df6038;  /* 0x100dd1894 */
    *(uint64_t *)(frame + 0xe4) = 0x101dd9c30;  /* 0x100dd1898 */
    *(uint64_t *)(frame + 0xe0) = 0x11ba;  /* 0x100dd18a0 */
    *(uint64_t *)(frame + 0xd4) = 0x101df6048;  /* 0x100dd18ac */
    *(uint64_t *)(frame + 0xc4) = 0x101df6058;  /* 0x100dd18b8 */
    *(uint64_t *)(frame + 0xb4) = 0x101df6068;  /* 0x100dd18c4 */
    *(uint64_t *)(frame + 0xa4) = 0x101df6078;  /* 0x100dd18d0 */
    *(uint64_t *)(frame + 0x94) = 0x101df6088;  /* 0x100dd18dc */
    *(uint64_t *)(frame + 0x84) = 0x101df6098;  /* 0x100dd18e8 */
    *(uint64_t *)(frame + 0x74) = 0x101df60a8;  /* 0x100dd18f4 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100dd18f8 */
    *(uint64_t *)(frame + 0x60) = 0x11c7;  /* 0x100dd1900 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100dd1904 */
    *(uint64_t *)(frame + 0x50) = 0x11c7;  /* 0x100dd1908 */
    *(uint64_t *)(frame + 0x44) = 0x101df60b8;  /* 0x100dd1914 */
    *(uint64_t *)(frame + 0x34) = 0x101df60c8;  /* 0x100dd1920 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100dd1924 */
    *(uint64_t *)(frame + 0x20) = 0x11c7;  /* 0x100dd1930 */
    *(uint64_t *)(frame + 0x14) = 0x101df60d8;  /* 0x100dd1934 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dd1938 */
    *(uint64_t *)(frame + 0x0) = 0x11c9;  /* 0x100dd1944 */
    if (((*(uint32_t *)(0x10208193c)) == 0x0 ) goto L_100dd1984;  /* 0x100dd194c */
    goto L_100dd1950;  /* 0x100dd194c */
    *(uint64_t *)(0x10208193c) = 0x1;  /* 0x100dd1954 */
    *(uint64_t *)(frame + 0xf0) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760);  /* 0x100dd1970 */
    goto *(dispatch_101df6038[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760)]);  /* table 101df6038, 64 entries; first: 0x100dd1ba8, 0x100dd19e8, 0x100dd1a1c, 0x100dd1ae0, 0x100dd1a38, 0x100dd1b50 ... */  /* 0x100dd1980 */
    *(uint8_t *)(0x101dbf3aa) = 0xa;  /* 0x100dd19a0 */
    *(uint8_t *)(0x101dbf3aa + 0x1) = 0x0;  /* 0x100dd19b0 */
    *(uint64_t *)(dispatch_table_101df6038[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760)]) = 0x1;  /* 0x100dd19b8 */
    *(uint64_t *)(frame + 0xf0) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760);  /* 0x100dd19d4 */
    goto *(dispatch_101df6038[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760)]);  /* table 101df6038, 64 entries; first: 0x100dd1ba8, 0x100dd19e8, 0x100dd1a1c, 0x100dd1ae0, 0x100dd1a38, 0x100dd1b50 ... */  /* 0x100dd19e4 */
    uint64_t t_19f0 = sub_100dfc25c(0x101dbf3aa, a1, a2, a3, a4, a5);  /* 0x100dd19f0 */
    uint64_t v8_19fc = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x4)) ^ 0xfffffff0 & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x4));  /* 0x100dd19fc */
    *(uint64_t *)(frame + 0xd0) = (v8_19fc < 0x4 ? 1 : 0);  /* 0x100dd1a08 */
    if ((v8_19fc < 0x4 ) goto L_100dd1ae0;  /* 0x100dd1a18 */
    goto L_100dd1a1c;  /* 0x100dd1a18 */
    *(uint64_t *)(frame + 0xc0) = (v8_19fc < 0x8 ? 1 : 0);  /* 0x100dd1a24 */
    if ((v8_19fc < 0x8 ) goto L_100dd1b50;  /* 0x100dd1a34 */
    goto L_100dd1a38;  /* 0x100dd1a34 */
    *(uint64_t *)(frame + 0xb0) = (v8_19fc == 0x8 ? 1 : 0);  /* 0x100dd1a40 */
    if ((v8_19fc == 0x8 ) goto L_100dd1a54;  /* 0x100dd1a50 */
    goto L_100dd1c14;  /* 0x100dd1a50 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x18)) < 0x2 ? 1 : 0);  /* 0x100dd1a60 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x18)) < 0x2 ) goto L_100dd1b6c;  /* 0x100dd1a70 */
    goto L_100dd1a74;  /* 0x100dd1a70 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe8)) == 0x0 ? 1 : 0);  /* 0x100dd1a84 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe8)) == 0x0 ) goto L_100dd1b6c;  /* 0x100dd1a94 */
    goto L_100dd1a98;  /* 0x100dd1a94 */
    uint64_t v1_1aa8 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x20)) == 0x0 ? 0x1020f86a8 : *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x20));  /* 0x100dd1aa8 */
    /* indirect call through *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe8) */  /* 0x100dd1aac */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d2) = 0;  /* 0x100dd1ab0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) = 0;  /* 0x100dd1ab4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x4) = 0;  /* 0x100dd1ab8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x10) = 0;  /* 0x100dd1abc */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x20)) == 0x0 ? 1 : 0);  /* 0x100dd1acc */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x20)) == 0x0 ) goto L_100dd1ba8;  /* 0x100dd1adc */
    goto L_100dd1b9c;  /* 0x100dd1adc */
    uint64_t v9_1ae4 = ((dispatch_table_101df60d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x20)) == 0x0 ? 1 : 0)]) < 0x2 ? 1 : 0);  /* 0x100dd1ae4 */
    *(uint64_t *)(frame + 0x90) = v9_1ae4;  /* 0x100dd1ae8 */
    goto *(dispatch_101df6088[v9_1ae4]);  /* table 101df6088, 64 entries; first: 0x100dd1afc, 0x100dd1bc0, 0x100dd1c14, 0x100dd1b18, 0x100dd1c14, 0x100dd1bdc ... */  /* 0x100dd1af8 */
    uint64_t v8_1b00 = ((dispatch_table_101df60d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x20)) == 0x0 ? 1 : 0)]) == 0x2 ? 1 : 0);  /* 0x100dd1b00 */
    *(uint64_t *)(frame + 0x80) = v8_1b00;  /* 0x100dd1b04 */
    goto *(dispatch_101df6098[v8_1b00]);  /* table 101df6098, 64 entries; first: 0x100dd1c14, 0x100dd1b18, 0x100dd1c14, 0x100dd1bdc, 0x100dd1a74, 0x100dd1b6c ... */  /* 0x100dd1b14 */
    _fclose(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x10), v1_1aa8, a2);  /* 0x100dd1b1c */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d2) = 0;  /* 0x100dd1b20 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) = 0;  /* 0x100dd1b24 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x4) = 0;  /* 0x100dd1b28 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x10) = 0;  /* 0x100dd1b2c */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x20)) == 0x0 ? 1 : 0);  /* 0x100dd1b3c */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x20)) == 0x0 ) goto L_100dd1ba8;  /* 0x100dd1b4c */
    goto L_100dd1b9c;  /* 0x100dd1b4c */
    uint64_t v8_1b54 = ((dispatch_table_101df60d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x20)) == 0x0 ? 1 : 0)]) == 0x4 ? 1 : 0);  /* 0x100dd1b54 */
    *(uint64_t *)(frame + 0xa0) = v8_1b54;  /* 0x100dd1b58 */
    goto *(dispatch_101df6078[v8_1b54]);  /* table 101df6078, 64 entries; first: 0x100dd1c14, 0x100dd1b6c, 0x100dd1afc, 0x100dd1bc0, 0x100dd1c14, 0x100dd1b18 ... */  /* 0x100dd1b68 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d2) = 0;  /* 0x100dd1b6c */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) = 0;  /* 0x100dd1b70 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x4) = 0;  /* 0x100dd1b74 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x10) = 0;  /* 0x100dd1b78 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x20)) == 0x0 ? 1 : 0);  /* 0x100dd1b88 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x20)) == 0x0 ) goto L_100dd1ba8;  /* 0x100dd1b98 */
    goto L_100dd1b9c;  /* 0x100dd1b98 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x18) = 0;  /* 0x100dd1b9c */
    uint64_t t_1ba0 = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x20), v1_1aa8, a2, a3, a4, a5);  /* 0x100dd1ba0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x20) = 0;  /* 0x100dd1ba4 */
    return t_1ba0;  /* 0x100dd1bbc */
    uint64_t v8_1bc4 = ((dispatch_table_101df60d8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x20)) == 0x0 ? 1 : 0)]) == 0x1 ? 1 : 0);  /* 0x100dd1bc4 */
    *(uint64_t *)(frame + 0x1d0) = v8_1bc4;  /* 0x100dd1bc8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + v8_1bc4));  /* unresolved indirect jump */  /* 0x100dd1bd8 */
    _fflush(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x10), v1_1aa8, a2);  /* 0x100dd1be0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d2) = 0;  /* 0x100dd1be4 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760) = 0;  /* 0x100dd1be8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x4) = 0;  /* 0x100dd1bec */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x10) = 0;  /* 0x100dd1bf0 */
    *(uint64_t *)(frame + 0x170) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x20)) == 0x0 ? 1 : 0);  /* 0x100dd1c00 */
    uint64_t v8_1c08 = *(uint64_t *)((*(uint64_t *)(frame + 0x174)) + ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x20)) == 0x0 ? 1 : 0));  /* 0x100dd1c08 */
    goto *(v8_1c08);  /* unresolved indirect jump */  /* 0x100dd1c10 */
    uint64_t t_1c14 = sub_101881718(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2760 + 0x20), v1_1aa8, a2, a3, a4, a5);  /* 0x100dd1c14 */
}

// ---- 0x100dd1c18..0x100dd2aa0 (930 insns) ----
uint64_t sub_100dd1c18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_1ce8;
    uint64_t t_2a68;
    uint64_t t_2a9c;
    uint64_t v8_29dc;
L_100dd1c18:;
    *(uint64_t *)(frame + 0x64) = 0x101df60e8;  /* 0x100dd1c40 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(0x102081940)) == 0x0 ? 1 : 0);  /* 0x100dd1c58 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100dd1c6c */
    *(uint64_t *)(frame + 0x50) = 0x11cb;  /* 0x100dd1c74 */
    *(uint64_t *)(frame + 0x44) = 0x101df60f8;  /* 0x100dd1c88 */
    *(uint64_t *)(frame + 0x34) = 0x101df6108;  /* 0x100dd1c8c */
    *(uint64_t *)(frame + 0x24) = 0x101df6118;  /* 0x100dd1ca0 */
    *(uint64_t *)(frame + 0x14) = 0x101df6128;  /* 0x100dd1ca4 */
    *(uint64_t *)(frame + 0x4) = 0x101df6138;  /* 0x100dd1cb0 */
    if (((*(uint32_t *)(0x102081940)) == 0x0 ) goto L_100dd1cec;  /* 0x100dd1cbc */
    goto L_100dd1cc0;  /* 0x100dd1cbc */
    *(uint64_t *)(0x102081940) = 0x1;  /* 0x100dd1cc4 */
    *(uint64_t *)(frame + 0x40) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x159);  /* 0x100dd1cd4 */
    goto *(dispatch_101df60f8[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x159)]);  /* table 101df60f8, 64 entries; first: 0x100dd1ce8, 0x100dd29fc, 0x100dd2a24, 0x100dd2a48, 0x100dd2a80, 0x100dd2a48 ... */  /* 0x100dd1ce4 */
    uint64_t t_1ce8 = sub_101881980(a0, a1, a2, a3, a4, a5);  /* 0x100dd1ce8 */
    *(uint8_t *)(0x101dbf460) = 0x43;  /* 0x100dd1d04 */
    *(uint8_t *)(0x101dbf460 + 0x1) = (0xa8 | ~ 0x38) & 0x7f;  /* 0x100dd1d20 */
    *(uint8_t *)(0x101dbf460 + 0x2) = 0x64;  /* 0x100dd1d30 */
    *(uint8_t *)(0x101dbf460 + 0x3) = 0x7d;  /* 0x100dd1d44 */
    *(uint8_t *)(0x101dbf460 + 0x4) = 0x54 | (0x8b & ~ 0x54);  /* 0x100dd1d64 */
    *(uint8_t *)(0x101dbf460 + 0x5) = 0x75;  /* 0x100dd1d78 */
    *(uint8_t *)(0x101dbf460 + 0x6) = 0x37;  /* 0x100dd1d90 */
    *(uint8_t *)(0x101dbf460 + 0x7) = 0x7d;  /* 0x100dd1da8 */
    *(uint8_t *)(0x101dbf460 + 0x8) = 0x73;  /* 0x100dd1db4 */
    *(uint8_t *)(0x101dbf460 + 0x9) = 0x20;  /* 0x100dd1dc8 */
    *(uint8_t *)(0x101dbf460 + 0xa) = (0x4d | ~ 0xe1) & 0xf3;  /* 0x100dd1de4 */
    *(uint8_t *)(0x101dbf460 + 0xb) = 0x75;  /* 0x100dd1df8 */
    *(uint8_t *)(0x101dbf460 + 0xc) = 0x74;  /* 0x100dd1e04 */
    *(uint8_t *)(0x101dbf460 + 0xd) = (0x2c & ~ 0x6f) | 0x43;  /* 0x100dd1e20 */
    *(uint8_t *)(0x101dbf460 + 0xe) = (0xc4 & ~ 0x3a) | 0x3a ^ 0x8b;  /* 0x100dd1e40 */
    *(uint8_t *)(0x101dbf460 + 0xf) = 0x72;  /* 0x100dd1e4c */
    *(uint8_t *)(0x101dbf460 + 0x10) = 0x73;  /* 0x100dd1e5c */
    *(uint8_t *)(0x101dbf460 + 0x11) = 0x7f;  /* 0x100dd1e70 */
    *(uint8_t *)(0x101dbf460 + 0x12) = 0x72;  /* 0x100dd1e80 */
    *(uint8_t *)(0x101dbf460 + 0x13) = (0x17 | ~ 0xb8) & 0xf8;  /* 0x100dd1e9c */
    *(uint8_t *)(0x101dbf460 + 0x14) = (0xa9 | ~ 0x39) & 0x7f;  /* 0x100dd1eb8 */
    *(uint8_t *)(0x101dbf460 + 0x15) = 0x77;  /* 0x100dd1ed0 */
    *(uint8_t *)(0x101dbf460 + 0x16) = 0x28;  /* 0x100dd1ee0 */
    *(uint8_t *)(0x101dbf460 + 0x17) = 0x79;  /* 0x100dd1ef8 */
    *(uint8_t *)(0x101dbf460 + 0x18) = 0xffffff2f;  /* 0x100dd1f04 */
    *(uint8_t *)(0x101dbf460 + 0x19) = (0xfa & ~ 0x39) | 0x1 ^ 0x90;  /* 0x100dd1f28 */
    *(uint8_t *)(0x101dbf460 + 0x1a) = 0x65;  /* 0x100dd1f34 */
    *(uint8_t *)(0x101dbf460 + 0x1b) = (0x30 & ~ 0x44) | 0x44;  /* 0x100dd1f4c */
    *(uint8_t *)(0x101dbf460 + 0x1c) = 0x33333343;  /* 0x100dd1f58 */
    *(uint8_t *)(0x101dbf460 + 0x1d) = 0x75;  /* 0x100dd1f64 */
    *(uint8_t *)(0x101dbf460 + 0x1e) = 0x72;  /* 0x100dd1f74 */
    *(uint8_t *)(0x101dbf460 + 0x1f) = 0x7b;  /* 0x100dd1f8c */
    *(uint8_t *)(0x101dbf460 + 0x20) = 0xffffffffffffffff;  /* 0x100dd1fa0 */
    *(uint8_t *)(0x101dbf460 + 0x21) = 0x72;  /* 0x100dd1fb0 */
    *(uint8_t *)(0x101dbf460 + 0x22) = (0x40 & ~ 0x13) | 0x13;  /* 0x100dd1fc8 */
    *(uint8_t *)(0x101dbf460 + 0x23) = 0x63;  /* 0x100dd1fd4 */
    *(uint8_t *)(0x101dbf460 + 0x24) = 0x72;  /* 0x100dd1fe4 */
    *(uint8_t *)(0x101dbf460 + 0x25) = 0x65;  /* 0x100dd1ff0 */
    *(uint8_t *)(0x101dbf460 + 0x26) = 0x65;  /* 0x100dd1ffc */
    *(uint8_t *)(0x101dbf460 + 0x27) = 0x6e;  /* 0x100dd200c */
    *(uint8_t *)(0x101dbf460 + 0x28) = 0xbbbbbb50;  /* 0x100dd2018 */
    *(uint8_t *)(0x101dbf460 + 0x29) = 0x6f;  /* 0x100dd2028 */
    *(uint8_t *)(0x101dbf460 + 0x2a) = 0x73;  /* 0x100dd2038 */
    *(uint8_t *)(0x101dbf460 + 0x2b) = 0x28;  /* 0x100dd2048 */
    *(uint8_t *)(0x101dbf460 + 0x2c) = 0xde & (0x63 | ~ 0x4a);  /* 0x100dd2068 */
    *(uint8_t *)(0x101dbf460 + 0x2d) = 0x3f;  /* 0x100dd207c */
    *(uint8_t *)(0x101dbf460 + 0x2e) = 0x74;  /* 0x100dd2088 */
    *(uint8_t *)(0x101dbf460 + 0x2f) = 0x7f;  /* 0x100dd209c */
    *(uint8_t *)(0x101dbf460 + 0x30) = 0x20;  /* 0x100dd20ac */
    *(uint8_t *)(0x101dbf460 + 0x31) = 0xffffff65;  /* 0x100dd20b8 */
    *(uint8_t *)(0x101dbf460 + 0x32) = 0x78;  /* 0x100dd20c4 */
    *(uint8_t *)(0x101dbf460 + 0x33) = 0x74;  /* 0x100dd20d0 */
    *(uint8_t *)(0x101dbf460 + 0x34) = 0x65;  /* 0x100dd20e0 */
    *(uint8_t *)(0x101dbf460 + 0x35) = 0x9d & (0xf2 | ~ 0x9c);  /* 0x100dd2100 */
    *(uint8_t *)(0x101dbf460 + 0x36) = 0x64;  /* 0x100dd2110 */
    *(uint8_t *)(0x101dbf460 + 0x37) = 0xffffff20;  /* 0x100dd211c */
    *(uint8_t *)(0x101dbf460 + 0x38) = (0x4f & ~ 0x38) | 0x30;  /* 0x100dd2138 */
    *(uint8_t *)(0x101dbf460 + 0x39) = 0x69;  /* 0x100dd2148 */
    *(uint8_t *)(0x101dbf460 + 0x3a) = 0x6e;  /* 0x100dd2158 */
    *(uint8_t *)(0x101dbf460 + 0x3b) = 0x64;  /* 0x100dd2168 */
    *(uint8_t *)(0x101dbf460 + 0x3c) = 0x7f;  /* 0x100dd217c */
    *(uint8_t *)(0x101dbf460 + 0x3d) = 0x77;  /* 0x100dd2188 */
    *(uint8_t *)(0x101dbf460 + 0x3e) = 0x2f;  /* 0x100dd2198 */
    *(uint8_t *)(0x101dbf460 + 0x3f) = 0x70;  /* 0x100dd21a8 */
    *(uint8_t *)(0x101dbf460 + 0x40) = 0x66666661;  /* 0x100dd21b4 */
    *(uint8_t *)(0x101dbf460 + 0x41) = (0x73 & ~ 0x1) | 0x0;  /* 0x100dd21cc */
    *(uint8_t *)(0x101dbf460 + 0x42) = (0xd2 | ~ 0x48) & 0x6d;  /* 0x100dd21e4 */
    *(uint8_t *)(0x101dbf460 + 0x43) = (0x17 & ~ 0x38) | 0x28 ^ 0x41;  /* 0x100dd2200 */
    *(uint8_t *)(0x101dbf460 + 0x44) = 0xffffff74;  /* 0x100dd220c */
    *(uint8_t *)(0x101dbf460 + 0x45) = 0x20;  /* 0x100dd221c */
    *(uint8_t *)(0x101dbf460 + 0x46) = 0x62;  /* 0x100dd2228 */
    *(uint8_t *)(0x101dbf460 + 0x47) = (0xed & ~ 0x82) | 0x2;  /* 0x100dd2240 */
    *(uint8_t *)(0x101dbf460 + 0x48) = 0xffffff75;  /* 0x100dd224c */
    *(uint8_t *)(0x101dbf460 + 0x49) = 0x6f;  /* 0x100dd2264 */
    *(uint8_t *)(0x101dbf460 + 0x4a) = 0x75;  /* 0x100dd2278 */
    *(uint8_t *)(0x101dbf460 + 0x4b) = 0x6d;  /* 0x100dd228c */
    *(uint8_t *)(0x101dbf460 + 0x4c) = 0x72;  /* 0x100dd229c */
    *(uint8_t *)(0x101dbf460 + 0x4d) = 0x69;  /* 0x100dd22ac */
    *(uint8_t *)(0x101dbf460 + 0x4e) = 0x65;  /* 0x100dd22b8 */
    *(uint8_t *)(0x101dbf460 + 0x4f) = 0x77;  /* 0x100dd22d0 */
    *(uint8_t *)(0x101dbf460 + 0x50) = 0x6e;  /* 0x100dd22e4 */
    *(uint8_t *)(0x101dbf460 + 0x51) = 0x44 | (0xb3 & ~ 0x46);  /* 0x100dd2300 */
    *(uint8_t *)(0x101dbf460 + 0x52) = 0x54;  /* 0x100dd2318 */
    *(uint8_t *)(0x101dbf460 + 0x53) = 0xffffff6c;  /* 0x100dd2324 */
    *(uint8_t *)(0x101dbf460 + 0x54) = 0x65;  /* 0x100dd2334 */
    *(uint8_t *)(0x101dbf460 + 0x55) = 0x61;  /* 0x100dd2344 */
    *(uint8_t *)(0x101dbf460 + 0x56) = 0x73;  /* 0x100dd2354 */
    *(uint8_t *)(0x101dbf460 + 0x57) = 0x65;  /* 0x100dd2364 */
    *(uint8_t *)(0x101dbf460 + 0x58) = 0x20;  /* 0x100dd2370 */
    *(uint8_t *)(0x101dbf460 + 0x59) = 0x73;  /* 0x100dd237c */
    *(uint8_t *)(0x101dbf460 + 0x5a) = 0x8 | (0x92 & ~ 0x18);  /* 0x100dd239c */
    *(uint8_t *)(0x101dbf460 + 0x5b) = 0x88888862;  /* 0x100dd23a8 */
    *(uint8_t *)(0x101dbf460 + 0x5c) = 0x6d;  /* 0x100dd23b4 */
    *(uint8_t *)(0x101dbf460 + 0x5d) = 0x69;  /* 0x100dd23c0 */
    *(uint8_t *)(0x101dbf460 + 0x5e) = 0x74;  /* 0x100dd23d0 */
    *(uint8_t *)(0x101dbf460 + 0x5f) = 0x20;  /* 0x100dd23e0 */
    *(uint8_t *)(0x101dbf460 + 0x60) = 0x61;  /* 0x100dd23f0 */
    *(uint8_t *)(0x101dbf460 + 0x61) = 0x1111118d;  /* 0x100dd240c */
    *(uint8_t *)(0x101dbf460 + 0x62) = (0x1b & ~ 0x3b) | 0x20;  /* 0x100dd2428 */
    *(uint8_t *)(0x101dbf460 + 0x63) = 0x82 | (0x3c & ~ 0xaa);  /* 0x100dd2444 */
    *(uint8_t *)(0x101dbf460 + 0x64) = 0x74;  /* 0x100dd2450 */
    *(uint8_t *)(0x101dbf460 + 0x65) = 0x12;  /* 0x100dd246c */
    *(uint8_t *)(0x101dbf460 + 0x66) = 0x6d;  /* 0x100dd2478 */
    *(uint8_t *)(0x101dbf460 + 0x67) = 0xa1;  /* 0x100dd2494 */
    *(uint8_t *)(0x101dbf460 + 0x68) = 0x65;  /* 0x100dd24a0 */
    *(uint8_t *)(0x101dbf460 + 0x69) = (0x47 | ~ 0x96) & 0xbe;  /* 0x100dd24bc */
    *(uint8_t *)(0x101dbf460 + 0x6a) = (0xda | ~ 0x42) & 0x67;  /* 0x100dd24d8 */
    *(uint8_t *)(0x101dbf460 + 0x6b) = 0xd7 & (0xa9 | ~ 0x87);  /* 0x100dd24f0 */
    *(uint8_t *)(0x101dbf460 + 0x6c) = 0x20;  /* 0x100dd2500 */
    *(uint8_t *)(0x101dbf460 + 0x6d) = 0xffffffffffffffef;  /* 0x100dd2514 */
    *(uint8_t *)(0x101dbf460 + 0x6e) = 0x75;  /* 0x100dd2524 */
    *(uint8_t *)(0x101dbf460 + 0x6f) = 0x6d;  /* 0x100dd2534 */
    *(uint8_t *)(0x101dbf460 + 0x70) = 0x6d;  /* 0x100dd254c */
    *(uint8_t *)(0x101dbf460 + 0x71) = 0x79;  /* 0x100dd255c */
    *(uint8_t *)(0x101dbf460 + 0x72) = (0xbc & ~ 0x94) | 0x0;  /* 0x100dd2570 */
    *(uint8_t *)(0x101dbf460 + 0x73) = 0x29;  /* 0x100dd257c */
    *(uint8_t *)(0x101dbf460 + 0x74) = 0x20;  /* 0x100dd2588 */
    *(uint8_t *)(0x101dbf460 + 0x75) = 0xdf & (0xbc | ~ 0xdd);  /* 0x100dd25a0 */
    *(uint8_t *)(0x101dbf460 + 0x76) = 0x88888866;  /* 0x100dd25ac */
    *(uint8_t *)(0x101dbf460 + 0x77) = 0xfffffffffffffff7;  /* 0x100dd25c0 */
    *(uint8_t *)(0x101dbf460 + 0x78) = 0x65;  /* 0x100dd25d0 */
    *(uint8_t *)(0x101dbf460 + 0x79) = (0x65 & ~ 0xb5) | 0x90 ^ 0xa2;  /* 0x100dd25f0 */
    *(uint8_t *)(0x101dbf460 + 0x7a) = (0x7b & ~ 0xc) | 0x4;  /* 0x100dd260c */
    *(uint8_t *)(0x101dbf460 + 0x7b) = (0xa & ~ 0x6b) | 0x61;  /* 0x100dd2624 */
    /* 0x100dd2630: bfxil w22, w19, #0, #7 */
    *(uint8_t *)(0x101dbf460 + 0x7c) = 0xf2;  /* 0x100dd2634 */
    *(uint8_t *)(0x101dbf460 + 0x7d) = 0x64;  /* 0x100dd2644 */
    *(uint8_t *)(0x101dbf460 + 0x7e) = 0x26;  /* 0x100dd265c */
    *(uint8_t *)(0x101dbf460 + 0x7f) = (0x5a | ~ 0x85) & 0xa5;  /* 0x100dd2678 */
    *(uint8_t *)(0x101dbf460 + 0x80) = (0xac & ~ 0xc5) | 0x41;  /* 0x100dd2690 */
    *(uint8_t *)(0x101dbf460 + 0x81) = 0x8888886e;  /* 0x100dd269c */
    *(uint8_t *)(0x101dbf460 + 0x82) = 0x20;  /* 0x100dd26ac */
    *(uint8_t *)(0x101dbf460 + 0x83) = 0x6f;  /* 0x100dd26b8 */
    *(uint8_t *)(0x101dbf460 + 0x84) = 0x72;  /* 0x100dd26c8 */
    *(uint8_t *)(0x101dbf460 + 0x85) = 0xdb & (0x25 | ~ 0x41);  /* 0x100dd26e0 */
    *(uint8_t *)(0x101dbf460 + 0x86) = (0x84 & ~ 0xe1) | 0x61;  /* 0x100dd26f4 */
    *(uint8_t *)(0x101dbf460 + 0x87) = 0x73;  /* 0x100dd270c */
    *(uint8_t *)(0x101dbf460 + 0x88) = 0x20;  /* 0x100dd271c */
    *(uint8_t *)(0x101dbf460 + 0x89) = 0x74;  /* 0x100dd2728 */
    *(uint8_t *)(0x101dbf460 + 0x8a) = (0x9b & ~ 0xf4) | 0x64;  /* 0x100dd2744 */
    *(uint8_t *)(0x101dbf460 + 0x8b) = (0xb7 & ~ 0x97) | 0x0;  /* 0x100dd275c */
    *(uint8_t *)(0x101dbf460 + 0x8c) = 0x67;  /* 0x100dd2768 */
    *(uint8_t *)(0x101dbf460 + 0x8d) = 0x72;  /* 0x100dd2778 */
    *(uint8_t *)(0x101dbf460 + 0x8e) = 0x6f;  /* 0x100dd2788 */
    *(uint8_t *)(0x101dbf460 + 0x8f) = 0x77;  /* 0x100dd2798 */
    /* 0x100dd27a4: bfxil w7, w5, #0, #5 */
    *(uint8_t *)(0x101dbf460 + 0x90) = 0xc0;  /* 0x100dd27a8 */
    *(uint8_t *)(0x101dbf460 + 0x91) = 0x77;  /* 0x100dd27b8 */
    *(uint8_t *)(0x101dbf460 + 0x92) = 0x69;  /* 0x100dd27d0 */
    *(uint8_t *)(0x101dbf460 + 0x93) = 0x7f;  /* 0x100dd27e8 */
    *(uint8_t *)(0x101dbf460 + 0x94) = 0x9b & (0xf5 | ~ 0x91);  /* 0x100dd2800 */
    *(uint8_t *)(0x101dbf460 + 0x95) = 0x0 | (0x98 & ~ 0x8);  /* 0x100dd281c */
    *(uint8_t *)(0x101dbf460 + 0x96) = 0x77;  /* 0x100dd2830 */
    *(uint8_t *)(0x101dbf460 + 0x97) = 0x2f;  /* 0x100dd2844 */
    *(uint8_t *)(0x101dbf460 + 0x98) = 0x7b;  /* 0x100dd2858 */
    *(uint8_t *)(0x101dbf460 + 0x99) = 0x61;  /* 0x100dd2868 */
    *(uint8_t *)(0x101dbf460 + 0x9a) = (0xb7 | ~ 0x3a) & 0x7a;  /* 0x100dd287c */
    *(uint8_t *)(0x101dbf460 + 0x9b) = 0x65;  /* 0x100dd288c */
    *(uint8_t *)(0x101dbf460 + 0x9c) = 0x6e;  /* 0x100dd289c */
    *(uint8_t *)(0x101dbf460 + 0x9d) = (0x48 | ~ 0xc3) & 0xf7;  /* 0x100dd28b0 */
    *(uint8_t *)(0x101dbf460 + 0x9e) = 0x20;  /* 0x100dd28c0 */
    *(uint8_t *)(0x101dbf460 + 0x9f) = 0x62;  /* 0x100dd28d0 */
    *(uint8_t *)(0x101dbf460 + 0xa0) = 0x6f;  /* 0x100dd28e8 */
    *(uint8_t *)(0x101dbf460 + 0xa1) = 0x9a;  /* 0x100dd2904 */
    *(uint8_t *)(0x101dbf460 + 0xa2) = 0x7f;  /* 0x100dd2918 */
    *(uint8_t *)(0x101dbf460 + 0xa3) = (0xb9 & ~ 0x18) | 0x0 ^ 0xc5;  /* 0x100dd293c */
    *(uint8_t *)(0x101dbf460 + 0xa4) = 0x69;  /* 0x100dd2950 */
    *(uint8_t *)(0x101dbf460 + 0xa5) = (0xeb & ~ 0x99) | 0x10;  /* 0x100dd2964 */
    *(uint8_t *)(0x101dbf460 + 0xa6) = 0xb7 & (0x4c | ~ 0x25);  /* 0x100dd297c */
    *(uint8_t *)(0x101dbf460 + 0xa7) = (0x6d & ~ 0x8b) | 0x82 ^ 0xffffff83;  /* 0x100dd2994 */
    *(uint8_t *)(0x101dbf460 + 0xa8) = 0x77;  /* 0x100dd29a8 */
    *(uint8_t *)(0x101dbf460 + 0xa9) = 0xd5 & (0x6a | ~ 0x44);  /* 0x100dd29c4 */
    *(uint8_t *)(0x101dbf460 + 0xaa) = 0x0;  /* 0x100dd29d0 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) = 0x1;  /* 0x100dd29d8 */
    uint64_t v8_29dc = *(uint64_t *)((dispatch_table_101df60f8[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x159)]) + 0x6a0);  /* 0x100dd29dc */
    *(uint64_t *)(frame + 0x40) = *(uint8_t *)((*(uint64_t *)(v8_29dc + 0x1460)) + 0x159);  /* 0x100dd29e8 */
    goto *(dispatch_101df60f8[*(uint8_t *)((*(uint64_t *)(v8_29dc + 0x1460)) + 0x159)]);  /* table 101df60f8, 64 entries; first: 0x100dd1ce8, 0x100dd29fc, 0x100dd2a24, 0x100dd2a48, 0x100dd2a80, 0x100dd2a48 ... */  /* 0x100dd29f8 */
    *(uint8_t *)((*(uint64_t *)(v8_29dc + 0x1460)) + 0x159) = 0;  /* 0x100dd29fc */
    /* 0x100dd2a08: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(0x102081940)) > 0x0 ? 1 : 0);  /* 0x100dd2a10 */
    if (((*(uint32_t *)(0x102081940)) > 0x0 ) goto L_100dd2a48;  /* 0x100dd2a20 */
    goto L_100dd2a24;  /* 0x100dd2a20 */
    /* 0x100dd2a2c: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(0x102081940)) > 0x0 ? 1 : 0);  /* 0x100dd2a34 */
    if (((*(uint32_t *)(0x102081940)) > 0x0 ) goto L_100dd2a48;  /* 0x100dd2a44 */
    goto L_100dd2a80;  /* 0x100dd2a44 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)((*(uint64_t *)(v8_29dc + 0x1460)) + 0xd1);  /* 0x100dd2a4c */
    goto *(dispatch_101df6128[*(uint8_t *)((*(uint64_t *)(v8_29dc + 0x1460)) + 0xd1)]);  /* table 101df6128, 64 entries; first: 0x100dd2a60, 0x100dd2a80, 0x100dd2a80, 0x100dd2a9c, 0x100dd2d68, 0x100dd2da0 ... */  /* 0x100dd2a5c */
    uint64_t t_2a68 = sub_100d8ab40(*(uint32_t *)((*(uint64_t *)(v8_29dc + 0x1460)) + 0x134) + 0x101dbf000, 0x46, 0x6d, 0x92, 0x2b, 0xeb);  /* 0x100dd2a68 */
    *(uint64_t *)(frame + 0x0) = t_2a68;  /* 0x100dd2a6c */
    goto *(dispatch_101df6138[t_2a68]);  /* table 101df6138, 64 entries; first: 0x100dd2a80, 0x100dd2a9c, 0x100dd2d68, 0x100dd2da0, 0x100dd4330, 0x100dd43c0 ... */  /* 0x100dd2a7c */
    return t_2a68;  /* 0x100dd2a98 */
    uint64_t t_2a9c = sub_1018820cc(t_2a68, 0x46, 0x6d, 0x92, 0x2b, 0xeb);  /* 0x100dd2a9c */
}

// ---- 0x100dd2aa0..0x100dd4a54 (2029 insns) ----
uint64_t sub_100dd2aa0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x590];
    uint64_t t_4360;
    uint64_t t_4378;
    uint64_t t_4410;
    uint64_t t_4428;
    uint64_t t_4498;
    uint64_t t_44b0;
    uint64_t t_4518;
    uint64_t t_4530;
    uint64_t t_4588;
    uint64_t t_45a0;
    uint64_t t_4610;
    uint64_t t_4628;
    uint64_t t_4690;
    uint64_t t_46c8;
    uint64_t t_46f8;
    uint64_t t_47a4;
    uint64_t t_47c0;
    uint64_t t_4818;
    uint64_t t_4830;
    uint64_t t_4888;
    uint64_t t_48a4;
    uint64_t t_48fc;
    uint64_t t_4914;
    uint64_t t_496c;
    uint64_t t_4984;
    uint64_t t_49d4;
    uint64_t t_49ec;
    uint64_t t_4a14;
    uint64_t t_4a18;
    uint64_t t_4a1c;
    uint64_t t_4a20;
    uint64_t t_4a24;
    uint64_t t_4a28;
    uint64_t t_4a2c;
    uint64_t t_4a30;
    uint64_t t_4a34;
    uint64_t t_4a38;
    uint64_t t_4a3c;
    uint64_t t_4a40;
    uint64_t t_4a44;
    uint64_t t_4a48;
    uint64_t t_4a4c;
    uint64_t t_4a50;
    uint64_t v10_4574;
    uint64_t v10_45bc;
    uint64_t v10_4670;
    uint64_t v10_46ec;
    uint64_t v10_474c;
    uint64_t v8_4340;
    uint64_t v8_43a8;
    uint64_t v8_43f0;
    uint64_t v8_4478;
    uint64_t v8_4504;
    uint64_t v8_454c;
    uint64_t v8_45d8;
    uint64_t v8_45fc;
    uint64_t v8_4644;
    uint64_t v8_475c;
    uint64_t v8_4790;
    uint64_t v8_47dc;
    uint64_t v8_4804;
    uint64_t v8_484c;
    uint64_t v8_4874;
    uint64_t v8_48c0;
    uint64_t v8_48e8;
    uint64_t v8_4930;
    uint64_t v8_4958;
    uint64_t v8_49a0;
    uint64_t v8_4a08;
L_100dd2aa0:;
    *(uint64_t *)(frame + 0x334) = 0x101df6148;  /* 0x100dd2adc */
    *(uint64_t *)(frame + 0x330) = ((*(uint32_t *)(0x102081944)) == 0x0 ? 1 : 0);  /* 0x100dd2aec */
    *(uint64_t *)(frame + 0x324) = 0x101dd9c30;  /* 0x100dd2b00 */
    *(uint64_t *)(frame + 0x320) = 0x11d4;  /* 0x100dd2b08 */
    *(uint64_t *)(frame + 0x314) = 0x101df6158;  /* 0x100dd2b14 */
    *(uint64_t *)(frame + 0x304) = 0x101dd9c30;  /* 0x100dd2b18 */
    *(uint64_t *)(frame + 0x300) = 0x11d6;  /* 0x100dd2b20 */
    *(uint64_t *)(frame + 0x2f4) = 0x101df6168;  /* 0x100dd2b2c */
    *(uint64_t *)(frame + 0x2e4) = 0x101df6178;  /* 0x100dd2b38 */
    *(uint64_t *)(frame + 0x2d4) = 0x101df6188;  /* 0x100dd2b44 */
    *(uint64_t *)(frame + 0x2c4) = 0x101df6198;  /* 0x100dd2b50 */
    *(uint64_t *)(frame + 0x2b4) = 0x101df61a8;  /* 0x100dd2b5c */
    *(uint64_t *)(frame + 0x2a4) = 0x101df61b8;  /* 0x100dd2b68 */
    *(uint64_t *)(frame + 0x294) = 0x101df61c8;  /* 0x100dd2b74 */
    *(uint64_t *)(frame + 0x284) = 0x101df61d8;  /* 0x100dd2b80 */
    *(uint64_t *)(frame + 0x274) = 0x101df61e8;  /* 0x100dd2b8c */
    *(uint64_t *)(frame + 0x264) = 0x101df61f8;  /* 0x100dd2b98 */
    *(uint64_t *)(frame + 0x254) = 0x101df6208;  /* 0x100dd2ba4 */
    *(uint64_t *)(frame + 0x244) = 0x101df6218;  /* 0x100dd2bb0 */
    *(uint64_t *)(frame + 0x234) = 0x101df6228;  /* 0x100dd2bbc */
    *(uint64_t *)(frame + 0x224) = 0x101dd9c30;  /* 0x100dd2bc0 */
    *(uint64_t *)(frame + 0x220) = 0x11e8;  /* 0x100dd2bc8 */
    *(uint64_t *)(frame + 0x214) = 0x101df6238;  /* 0x100dd2bd4 */
    *(uint64_t *)(frame + 0x204) = 0x101df6248;  /* 0x100dd2be0 */
    *(uint64_t *)(frame + 0x1f4) = 0x101df6258;  /* 0x100dd2bec */
    *(uint64_t *)(frame + 0x1e4) = 0x101df6268;  /* 0x100dd2bf8 */
    *(uint64_t *)(frame + 0x1d4) = 0x101df6278;  /* 0x100dd2c04 */
    *(uint64_t *)(frame + 0x1c4) = 0x101df6288;  /* 0x100dd2c10 */
    *(uint64_t *)(frame + 0x1b4) = 0x101df6298;  /* 0x100dd2c1c */
    *(uint64_t *)(frame + 0x1a4) = 0x101df62a8;  /* 0x100dd2c28 */
    *(uint64_t *)(frame + 0x194) = 0x101df62b8;  /* 0x100dd2c34 */
    *(uint64_t *)(frame + 0x184) = 0x101dd9c30;  /* 0x100dd2c38 */
    *(uint64_t *)(frame + 0x180) = 0x11f8;  /* 0x100dd2c40 */
    *(uint64_t *)(frame + 0x174) = 0x101df62c8;  /* 0x100dd2c4c */
    *(uint64_t *)(frame + 0x164) = 0x101df62d8;  /* 0x100dd2c58 */
    *(uint64_t *)(frame + 0x154) = 0x101df62e8;  /* 0x100dd2c64 */
    *(uint64_t *)(frame + 0x144) = 0x101df62f8;  /* 0x100dd2c70 */
    *(uint64_t *)(frame + 0x134) = 0x101dd9c30;  /* 0x100dd2c74 */
    *(uint64_t *)(frame + 0x130) = 0x11ff;  /* 0x100dd2c7c */
    *(uint64_t *)(frame + 0x124) = 0x101df6308;  /* 0x100dd2c88 */
    *(uint64_t *)(frame + 0x114) = 0x101dd9c30;  /* 0x100dd2c8c */
    *(uint64_t *)(frame + 0x110) = 0x11ff;  /* 0x100dd2c90 */
    *(uint64_t *)(frame + 0x104) = 0x101df6318;  /* 0x100dd2c9c */
    *(uint64_t *)(frame + 0xf4) = 0x101df6328;  /* 0x100dd2ca8 */
    *(uint64_t *)(frame + 0xe4) = 0x101df6338;  /* 0x100dd2cb4 */
    *(uint64_t *)(frame + 0xd4) = 0x101df6348;  /* 0x100dd2cc0 */
    *(uint64_t *)(frame + 0xc4) = 0x101df6358;  /* 0x100dd2ccc */
    *(uint64_t *)(frame + 0xb4) = 0x101df6368;  /* 0x100dd2cd8 */
    *(uint64_t *)(frame + 0xa4) = 0x101df6378;  /* 0x100dd2ce4 */
    *(uint64_t *)(frame + 0x94) = 0x101df6388;  /* 0x100dd2cf0 */
    *(uint64_t *)(frame + 0x84) = 0x101df6398;  /* 0x100dd2cfc */
    *(uint64_t *)(frame + 0x74) = 0x101df63a8;  /* 0x100dd2d08 */
    *(uint64_t *)(frame + 0x64) = 0x101df63b8;  /* 0x100dd2d14 */
    *(uint64_t *)(frame + 0x54) = 0x101df63c8;  /* 0x100dd2d20 */
    *(uint64_t *)(frame + 0x44) = 0x101df63d8;  /* 0x100dd2d2c */
    *(uint64_t *)(frame + 0x34) = 0x101df63e8;  /* 0x100dd2d38 */
    *(uint64_t *)(frame + 0x24) = 0x101df63f8;  /* 0x100dd2d44 */
    *(uint64_t *)(frame + 0x14) = 0x101df6408;  /* 0x100dd2d50 */
    *(uint64_t *)(frame + 0x4) = 0x101df6418;  /* 0x100dd2d5c */
    if (((*(uint32_t *)(0x102081944)) == 0x0 ) goto L_100dd2da0;  /* 0x100dd2d64 */
    goto L_100dd2d68;  /* 0x100dd2d64 */
    *(uint64_t *)(0x102081944) = 0x1;  /* 0x100dd2d6c */
    *(uint64_t *)(frame + 0x310) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) == 0x0 ? 1 : 0);  /* 0x100dd2d8c */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) == 0x0 ) goto L_100dd43c0;  /* 0x100dd2d9c */
    goto L_100dd4330;  /* 0x100dd2d9c */
    *(uint8_t *)(0x101dbf690) = 0xffffff4d;  /* 0x100dd2db8 */
    *(uint8_t *)(0x101dbf690 + 0x1) = 0x69;  /* 0x100dd2dc8 */
    *(uint8_t *)(0x101dbf690 + 0x2) = 0x7b;  /* 0x100dd2de4 */
    *(uint8_t *)(0x101dbf690 + 0x3) = 0x73;  /* 0x100dd2df4 */
    *(uint8_t *)(0x101dbf690 + 0x4) = 0x69;  /* 0x100dd2e04 */
    *(uint8_t *)(0x101dbf690 + 0x5) = 0x81 | (0x32 & ~ 0xa3);  /* 0x100dd2e24 */
    *(uint8_t *)(0x101dbf690 + 0x6) = 0x67;  /* 0x100dd2e34 */
    *(uint8_t *)(0x101dbf690 + 0x7) = 0x20;  /* 0x100dd2e40 */
    *(uint8_t *)(0x101dbf690 + 0x8) = 0x50;  /* 0x100dd2e50 */
    *(uint8_t *)(0x101dbf690 + 0x9) = 0x6f;  /* 0x100dd2e60 */
    *(uint8_t *)(0x101dbf690 + 0xa) = 0x8b;  /* 0x100dd2e80 */
    *(uint8_t *)(0x101dbf690 + 0xb) = 0x77;  /* 0x100dd2e98 */
    /* 0x100dd2ea4: bfxil w14, w9, #0, #2 */
    *(uint8_t *)(0x101dbf690 + 0xc) = 0x88;  /* 0x100dd2ea8 */
    *(uint8_t *)(0x101dbf690 + 0xd) = (0xa0 & ~ 0xd9) | 0x59;  /* 0x100dd2ec4 */
    *(uint8_t *)(0x101dbf690 + 0xe) = 0x6c;  /* 0x100dd2ed0 */
    *(uint8_t *)(0x101dbf690 + 0xf) = 0x96;  /* 0x100dd2ee8 */
    *(uint8_t *)(0x101dbf690 + 0x10) = 0x43;  /* 0x100dd2ef8 */
    *(uint8_t *)(0x101dbf690 + 0x11) = (0x21 & ~ 0xca) | 0xca ^ 0x84;  /* 0x100dd2f18 */
    *(uint8_t *)(0x101dbf690 + 0x12) = 0x6c;  /* 0x100dd2f28 */
    *(uint8_t *)(0x101dbf690 + 0x13) = 0x6f;  /* 0x100dd2f34 */
    *(uint8_t *)(0x101dbf690 + 0x14) = 0x72;  /* 0x100dd2f44 */
    *(uint8_t *)(0x101dbf690 + 0x15) = 0x28;  /* 0x100dd2f54 */
    *(uint8_t *)(0x101dbf690 + 0x16) = 0x29;  /* 0x100dd2f64 */
    *(uint8_t *)(0x101dbf690 + 0x17) = (0xd4 & ~ 0xd4) | 0x0;  /* 0x100dd2f84 */
    *(uint8_t *)(0x101dbf790) = 0x4d;  /* 0x100dd2fa0 */
    *(uint8_t *)(0x101dbf790 + 0x1) = (0x4c | ~ 0xda) & 0xfb;  /* 0x100dd2fbc */
    *(uint8_t *)(0x101dbf790 + 0x2) = 0x7b;  /* 0x100dd2fd4 */
    *(uint8_t *)(0x101dbf790 + 0x3) = (0x5b & ~ 0x28) | 0x20;  /* 0x100dd2ff0 */
    *(uint8_t *)(0x101dbf790 + 0x4) = 0x9e & (0x67 | ~ 0xe);  /* 0x100dd3010 */
    *(uint8_t *)(0x101dbf790 + 0x5) = 0x6e;  /* 0x100dd3024 */
    *(uint8_t *)(0x101dbf790 + 0x6) = (0xb7 & ~ 0x2) | 0x0 ^ 0xd2;  /* 0x100dd3048 */
    *(uint8_t *)(0x101dbf790 + 0x7) = 0x3f;  /* 0x100dd305c */
    *(uint8_t *)(0x101dbf790 + 0x8) = 0x27;  /* 0x100dd307c */
    *(uint8_t *)(0x101dbf790 + 0x9) = 0x98;  /* 0x100dd309c */
    *(uint8_t *)(0x101dbf790 + 0xa) = 0x70;  /* 0x100dd30a8 */
    *(uint8_t *)(0x101dbf790 + 0xb) = 0x46;  /* 0x100dd30b4 */
    *(uint8_t *)(0x101dbf790 + 0xc) = 0x7f;  /* 0x100dd30cc */
    *(uint8_t *)(0x101dbf790 + 0xd) = 0x63;  /* 0x100dd30dc */
    *(uint8_t *)(0x101dbf790 + 0xe) = 0x75;  /* 0x100dd30e8 */
    *(uint8_t *)(0x101dbf790 + 0xf) = 0x73;  /* 0x100dd30f8 */
    *(uint8_t *)(0x101dbf790 + 0x10) = (0x79 | ~ 0xd5) & 0xd7;  /* 0x100dd3114 */
    *(uint8_t *)(0x101dbf790 + 0x11) = (0xf4 & ~ 0x97) | 0x3;  /* 0x100dd3130 */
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
    *(uint8_t *)(0x101dbf613 + 0x7) = 0xff & (0x15 | ~ 0x35);  /* 0x100dd3254 */
    *(uint8_t *)(0x101dbf613 + 0x8) = 0x50;  /* 0x100dd3260 */
    *(uint8_t *)(0x101dbf613 + 0x9) = 0x6f;  /* 0x100dd3270 */
    *(uint8_t *)(0x101dbf613 + 0xa) = 0xffffff70;  /* 0x100dd327c */
    *(uint8_t *)(0x101dbf613 + 0xb) = 0x49;  /* 0x100dd3288 */
    *(uint8_t *)(0x101dbf613 + 0xc) = 0xffffff44;  /* 0x100dd3294 */
    *(uint8_t *)(0x101dbf613 + 0xd) = 0x2c;  /* 0x100dd32a8 */
    /* 0x100dd32b8: bfxil w17, w16, #0, #3 */
    *(uint8_t *)(0x101dbf613 + 0xe) = 0xf8 & ~ 0x2e;  /* 0x100dd32c0 */
    *(uint8_t *)(0x101dbf613 + 0xf) = 0xef;  /* 0x100dd32e0 */
    *(uint8_t *)(0x101dbf7d0) = 0x4d;  /* 0x100dd32f8 */
    *(uint8_t *)(0x101dbf7d0 + 0x1) = (0x38 & ~ 0x51) | 0x41;  /* 0x100dd3310 */
    *(uint8_t *)(0x101dbf7d0 + 0x2) = 0x77;  /* 0x100dd3328 */
    *(uint8_t *)(0x101dbf7d0 + 0x3) = 0x73;  /* 0x100dd3338 */
    *(uint8_t *)(0x101dbf7d0 + 0x4) = 0x69;  /* 0x100dd3344 */
    *(uint8_t *)(0x101dbf7d0 + 0x5) = 0x6e;  /* 0x100dd3354 */
    *(uint8_t *)(0x101dbf7d0 + 0x6) = 0x67;  /* 0x100dd3364 */
    *(uint8_t *)(0x101dbf7d0 + 0x7) = 0x26;  /* 0x100dd3378 */
    *(uint8_t *)(0x101dbf7d0 + 0x8) = 0x45;  /* 0x100dd3384 */
    *(uint8_t *)(0x101dbf7d0 + 0x9) = 0x6e;  /* 0x100dd3394 */
    *(uint8_t *)(0x101dbf7d0 + 0xa) = 0x77777764;  /* 0x100dd33a0 */
    *(uint8_t *)(0x101dbf7d0 + 0xb) = 0x83 | (0x6c & ~ 0xc7);  /* 0x100dd33c0 */
    *(uint8_t *)(0x101dbf7d0 + 0xc) = 0x21;  /* 0x100dd33dc */
    *(uint8_t *)(0x101dbf7d0 + 0xd) = (0x73 & ~ 0x61) | 0x0 ^ 0x70;  /* 0x100dd33fc */
    *(uint8_t *)(0x101dbf7d0 + 0xe) = 0x6c;  /* 0x100dd340c */
    *(uint8_t *)(0x101dbf7d0 + 0xf) = 0x9e & (0x79 | ~ 0x1c);  /* 0x100dd3424 */
    *(uint8_t *)(0x101dbf7d0 + 0x10) = 0x28;  /* 0x100dd3434 */
    *(uint8_t *)(0x101dbf7d0 + 0x11) = 0xda;  /* 0x100dd3450 */
    *(uint8_t *)(0x101dbf7d0 + 0x12) = 0x0;  /* 0x100dd3460 */
    *(uint8_t *)(0x101dbf5f0) = 0x4d;  /* 0x100dd347c */
    *(uint8_t *)(0x101dbf5f0 + 0x1) = 0x69;  /* 0x100dd3488 */
    *(uint8_t *)(0x101dbf5f0 + 0x2) = (0x4a & ~ 0x39) | 0x31;  /* 0x100dd34a4 */
    *(uint8_t *)(0x101dbf5f0 + 0x3) = 0xf4;  /* 0x100dd34c4 */
    *(uint8_t *)(0x101dbf5f0 + 0x4) = 0x69;  /* 0x100dd34d4 */
    *(uint8_t *)(0x101dbf5f0 + 0x5) = 0x92;  /* 0x100dd34f0 */
    *(uint8_t *)(0x101dbf5f0 + 0x6) = (0x7d & ~ 0xd3) | 0x82 ^ 0xc9;  /* 0x100dd3514 */
    *(uint8_t *)(0x101dbf5f0 + 0x7) = 0x20;  /* 0x100dd3520 */
    *(uint8_t *)(0x101dbf5f0 + 0x8) = 0x88 | (0x73 & ~ 0xc9);  /* 0x100dd3538 */
    *(uint8_t *)(0x101dbf5f0 + 0x9) = (0xc8 & ~ 0xb8) | 0x30 ^ 0x1e;  /* 0x100dd3554 */
    *(uint8_t *)(0x101dbf5f0 + 0xa) = 0xffffff64;  /* 0x100dd3560 */
    *(uint8_t *)(0x101dbf5f0 + 0xb) = (0x95 & ~ 0xd5) | 0x40 ^ 0x7;  /* 0x100dd357c */
    *(uint8_t *)(0x101dbf5f0 + 0xc) = 0x72;  /* 0x100dd358c */
    *(uint8_t *)(0x101dbf5f0 + 0xd) = 0xf2 & (0x9d | ~ 0xf2);  /* 0x100dd35ac */
    *(uint8_t *)(0x101dbf5f0 + 0xe) = 0x75;  /* 0x100dd35b8 */
    *(uint8_t *)(0x101dbf5f0 + 0xf) = 0x70;  /* 0x100dd35c4 */
    *(uint8_t *)(0x101dbf5f0 + 0x10) = 0x81 | (0x56 & ~ 0x81);  /* 0x100dd35e4 */
    *(uint8_t *)(0x101dbf5f0 + 0x11) = 0x29;  /* 0x100dd35f4 */
    *(uint8_t *)(0x101dbf5f0 + 0x12) = 0x5e;  /* 0x100dd3610 */
    *(uint8_t *)(0x101dbf570) = 0x4d;  /* 0x100dd3624 */
    *(uint8_t *)(0x101dbf570 + 0x1) = 0xff & (0x92 | ~ 0xfb);  /* 0x100dd3644 */
    *(uint8_t *)(0x101dbf570 + 0x2) = 0x73;  /* 0x100dd3654 */
    *(uint8_t *)(0x101dbf570 + 0x3) = 0x73;  /* 0x100dd3664 */
    *(uint8_t *)(0x101dbf570 + 0x4) = 0x69;  /* 0x100dd3674 */
    *(uint8_t *)(0x101dbf570 + 0x5) = 0x6e;  /* 0x100dd3684 */
    *(uint8_t *)(0x101dbf570 + 0x6) = (0xc4 & ~ 0x5a) | 0x1a ^ 0xfffffff9;  /* 0x100dd36a0 */
    *(uint8_t *)(0x101dbf570 + 0x7) = 0x28;  /* 0x100dd36b4 */
    *(uint8_t *)(0x101dbf570 + 0x8) = 0x45;  /* 0x100dd36c4 */
    *(uint8_t *)(0x101dbf570 + 0x9) = 0x6e;  /* 0x100dd36d4 */
    *(uint8_t *)(0x101dbf570 + 0xa) = 0x64;  /* 0x100dd36e4 */
    *(uint8_t *)(0x101dbf570 + 0xb) = 0x7f;  /* 0x100dd36f8 */
    *(uint8_t *)(0x101dbf570 + 0xc) = (0x85 & ~ 0x91) | 0x10 ^ 0x61;  /* 0x100dd371c */
    *(uint8_t *)(0x101dbf570 + 0xd) = (0x3b | ~ 0xa8) & 0xec;  /* 0x100dd3730 */
    *(uint8_t *)(0x101dbf570 + 0xe) = 0x74;  /* 0x100dd373c */
    *(uint8_t *)(0x101dbf570 + 0xf) = 0x69;  /* 0x100dd374c */
    *(uint8_t *)(0x101dbf570 + 0x10) = 0x53;  /* 0x100dd375c */
    *(uint8_t *)(0x101dbf570 + 0x11) = (0x2b & ~ 0x4e) | 0x44;  /* 0x100dd3770 */
    *(uint8_t *)(0x101dbf570 + 0x12) = 0xffffff6c;  /* 0x100dd377c */
    *(uint8_t *)(0x101dbf570 + 0x13) = 0x65;  /* 0x100dd3788 */
    *(uint8_t *)(0x101dbf570 + 0x14) = (0xc8 | ~ 0x54) & 0x77;  /* 0x100dd379c */
    *(uint8_t *)(0x101dbf570 + 0x15) = 0x74;  /* 0x100dd37a8 */
    *(uint8_t *)(0x101dbf570 + 0x16) = 0xaf;  /* 0x100dd37c0 */
    *(uint8_t *)(0x101dbf570 + 0x17) = 0x29;  /* 0x100dd37cc */
    *(uint8_t *)(0x101dbf570 + 0x18) = (0xe5 | ~ 0x1a) & 0x1a;  /* 0x100dd37f0 */
    *(uint8_t *)(0x101dbf6d0) = 0x4d;  /* 0x100dd3804 */
    *(uint8_t *)(0x101dbf6d0 + 0x1) = 0xae;  /* 0x100dd381c */
    *(uint8_t *)(0x101dbf6d0 + 0x2) = 0x7b;  /* 0x100dd3830 */
    *(uint8_t *)(0x101dbf6d0 + 0x3) = 0x73;  /* 0x100dd3840 */
    *(uint8_t *)(0x101dbf6d0 + 0x4) = 0x69;  /* 0x100dd3850 */
    *(uint8_t *)(0x101dbf6d0 + 0x5) = 0xffffff6e;  /* 0x100dd385c */
    *(uint8_t *)(0x101dbf6d0 + 0x6) = 0x77;  /* 0x100dd3870 */
    *(uint8_t *)(0x101dbf6d0 + 0x7) = (0xf6 & ~ 0xd6) | 0x0;  /* 0x100dd388c */
    *(uint8_t *)(0x101dbf6d0 + 0x8) = 0x75;  /* 0x100dd38a0 */
    *(uint8_t *)(0x101dbf6d0 + 0x9) = 0x7f;  /* 0x100dd38b4 */
    *(uint8_t *)(0x101dbf6d0 + 0xa) = 0x7d;  /* 0x100dd38cc */
    *(uint8_t *)(0x101dbf6d0 + 0xb) = 0x5b;  /* 0x100dd38e4 */
    *(uint8_t *)(0x101dbf6d0 + 0xc) = (0xe8 & ~ 0x9c) | 0x14;  /* 0x100dd3900 */
    *(uint8_t *)(0x101dbf6d0 + 0xd) = 0x65;  /* 0x100dd3910 */
    *(uint8_t *)(0x101dbf6d0 + 0xe) = 0xffffff6d;  /* 0x100dd391c */
    *(uint8_t *)(0x101dbf6d0 + 0xf) = 0x7e;  /* 0x100dd3930 */
    *(uint8_t *)(0x101dbf6d0 + 0x10) = 0x6c;  /* 0x100dd393c */
    *(uint8_t *)(0x101dbf6d0 + 0x11) = (0x8d & ~ 0xec) | 0x60;  /* 0x100dd3958 */
    *(uint8_t *)(0x101dbf6d0 + 0x12) = 0xffffffffffffffff;  /* 0x100dd396c */
    *(uint8_t *)(0x101dbf6d0 + 0x13) = 0x11 | (0xc6 & ~ 0x11);  /* 0x100dd398c */
    *(uint8_t *)(0x101dbf6d0 + 0x14) = 0x29;  /* 0x100dd399c */
    *(uint8_t *)(0x101dbf6d0 + 0x15) = 0x0;  /* 0x100dd39ac */
    *(uint8_t *)(0x101dbf810) = 0x4d;  /* 0x100dd39c8 */
    *(uint8_t *)(0x101dbf810 + 0x1) = 0x44444469;  /* 0x100dd39d4 */
    *(uint8_t *)(0x101dbf810 + 0x2) = 0x73;  /* 0x100dd39e0 */
    *(uint8_t *)(0x101dbf810 + 0x3) = 0x73;  /* 0x100dd39f0 */
    *(uint8_t *)(0x101dbf810 + 0x4) = (0x65 & ~ 0x11) | 0x10 ^ 0x1d;  /* 0x100dd3a14 */
    *(uint8_t *)(0x101dbf810 + 0x5) = 0xffffffffffffffef;  /* 0x100dd3a28 */
    *(uint8_t *)(0x101dbf810 + 0x6) = 0x67;  /* 0x100dd3a38 */
    *(uint8_t *)(0x101dbf810 + 0x7) = 0x20;  /* 0x100dd3a48 */
    *(uint8_t *)(0x101dbf810 + 0x8) = 0x4f;  /* 0x100dd3a5c */
    *(uint8_t *)(0x101dbf810 + 0x9) = 0x6e;  /* 0x100dd3a68 */
    *(uint8_t *)(0x101dbf810 + 0xa) = 0x64;  /* 0x100dd3a74 */
    *(uint8_t *)(0x101dbf810 + 0xb) = 0xa8 | (0x13 & ~ 0xb8);  /* 0x100dd3a94 */
    *(uint8_t *)(0x101dbf810 + 0xc) = 0x71;  /* 0x100dd3aac */
    *(uint8_t *)(0x101dbf810 + 0xd) = 0x62;  /* 0x100dd3abc */
    *(uint8_t *)(0x101dbf810 + 0xe) = 0x42;  /* 0x100dd3acc */
    *(uint8_t *)(0x101dbf810 + 0xf) = (0x85 & ~ 0xdd) | 0x58 ^ 0x39;  /* 0x100dd3ae4 */
    *(uint8_t *)(0x101dbf810 + 0x10) = 0x72;  /* 0x100dd3af4 */
    *(uint8_t *)(0x101dbf810 + 0x11) = 0x28;  /* 0x100dd3b04 */
    *(uint8_t *)(0x101dbf810 + 0x12) = 0x39;  /* 0x100dd3b18 */
    *(uint8_t *)(0x101dbf810 + 0x13) = 0x0;  /* 0x100dd3b30 */
    *(uint8_t *)(0x101dbf650) = 0x4d;  /* 0x100dd3b44 */
    *(uint8_t *)(0x101dbf650 + 0x1) = 0x69;  /* 0x100dd3b50 */
    *(uint8_t *)(0x101dbf650 + 0x2) = 0x77;  /* 0x100dd3b64 */
    *(uint8_t *)(0x101dbf650 + 0x3) = (0x95 | ~ 0x19) & 0x7b;  /* 0x100dd3b78 */
    *(uint8_t *)(0x101dbf650 + 0x4) = 0x69;  /* 0x100dd3b88 */
    *(uint8_t *)(0x101dbf650 + 0x5) = (0x6f & ~ 0x67) | 0x0 ^ 0x66666666;  /* 0x100dd3ba8 */
    *(uint8_t *)(0x101dbf650 + 0x6) = 0x67;  /* 0x100dd3bb4 */
    *(uint8_t *)(0x101dbf650 + 0x7) = 0x20;  /* 0x100dd3bc4 */
    *(uint8_t *)(0x101dbf650 + 0x8) = (0xa6 & ~ 0xe3) | 0x41;  /* 0x100dd3be0 */
    *(uint8_t *)(0x101dbf650 + 0x9) = (0x3d & ~ 0xc9) | 0xc0 ^ 0x9a;  /* 0x100dd3c00 */
    *(uint8_t *)(0x101dbf650 + 0xa) = (0xcb & ~ 0xd7) | 0x14 ^ 0x78;  /* 0x100dd3c1c */
    *(uint8_t *)(0x101dbf650 + 0xb) = 0x44;  /* 0x100dd3c2c */
    *(uint8_t *)(0x101dbf650 + 0xc) = 0x69;  /* 0x100dd3c38 */
    *(uint8_t *)(0x101dbf650 + 0xd) = 0x99999973;  /* 0x100dd3c44 */
    *(uint8_t *)(0x101dbf650 + 0xe) = 0x61;  /* 0x100dd3c50 */
    *(uint8_t *)(0x101dbf650 + 0xf) = 0xffffff62;  /* 0x100dd3c5c */
    *(uint8_t *)(0x101dbf650 + 0x10) = (0x3b & ~ 0x10) | 0x0 ^ 0x47;  /* 0x100dd3c78 */
    *(uint8_t *)(0x101dbf650 + 0x11) = 0x75;  /* 0x100dd3c90 */
    *(uint8_t *)(0x101dbf650 + 0x12) = 0x64;  /* 0x100dd3c9c */
    *(uint8_t *)(0x101dbf650 + 0x13) = (0x79 & ~ 0x51) | 0x0;  /* 0x100dd3cb4 */
    *(uint8_t *)(0x101dbf650 + 0x14) = 0xffffff29;  /* 0x100dd3cc0 */
    /* 0x100dd3ccc: bfxil w11, w9, #0, #4 */
    *(uint8_t *)(0x101dbf650 + 0x15) = 0xf0;  /* 0x100dd3cd0 */
    *(uint8_t *)(0x101dbf5b0) = 0x4d;  /* 0x100dd3cf0 */
    *(uint8_t *)(0x101dbf5b0 + 0x1) = 0x7b;  /* 0x100dd3d08 */
    *(uint8_t *)(0x101dbf5b0 + 0x2) = 0x73;  /* 0x100dd3d14 */
    *(uint8_t *)(0x101dbf5b0 + 0x3) = (0x57 & ~ 0x24) | 0x20;  /* 0x100dd3d30 */
    *(uint8_t *)(0x101dbf5b0 + 0x4) = 0xffffff69;  /* 0x100dd3d3c */
    *(uint8_t *)(0x101dbf5b0 + 0x5) = 0x7e;  /* 0x100dd3d50 */
    *(uint8_t *)(0x101dbf5b0 + 0x6) = 0x67;  /* 0x100dd3d60 */
    *(uint8_t *)(0x101dbf5b0 + 0x7) = 0x20;  /* 0x100dd3d6c */
    *(uint8_t *)(0x101dbf5b0 + 0x8) = 0x54;  /* 0x100dd3d7c */
    *(uint8_t *)(0x101dbf5b0 + 0x9) = (0xc5 & ~ 0xde) | 0x1a ^ 0x69;  /* 0x100dd3da0 */
    *(uint8_t *)(0x101dbf5b0 + 0xa) = 0xffffff65;  /* 0x100dd3dac */
    *(uint8_t *)(0x101dbf5b0 + 0xb) = 0x65;  /* 0x100dd3dbc */
    *(uint8_t *)(0x101dbf5b0 + 0xc) = 0x50;  /* 0x100dd3dcc */
    *(uint8_t *)(0x101dbf5b0 + 0xd) = 0x6d;  /* 0x100dd3de8 */
    *(uint8_t *)(0x101dbf5b0 + 0xe) = (0xcd & ~ 0xbd) | 0x30;  /* 0x100dd3e00 */
    *(uint8_t *)(0x101dbf5b0 + 0xf) = 0x3d;  /* 0x100dd3e14 */
    *(uint8_t *)(0x101dbf5b0 + 0x10) = 0x7d;  /* 0x100dd3e28 */
    *(uint8_t *)(0x101dbf5b0 + 0x11) = 0xff & (0xd7 | ~ 0xd7);  /* 0x100dd3e48 */
    *(uint8_t *)(0x101dbf750) = (0x72 & ~ 0x89) | 0x89 ^ 0xb6;  /* 0x100dd3e74 */
    *(uint8_t *)(0x101dbf750 + 0x1) = (0xd & ~ 0x64) | 0x60;  /* 0x100dd3e8c */
    *(uint8_t *)(0x101dbf750 + 0x2) = 0x7b;  /* 0x100dd3ea0 */
    *(uint8_t *)(0x101dbf750 + 0x3) = (0x2a & ~ 0x59) | 0x51;  /* 0x100dd3eb8 */
    *(uint8_t *)(0x101dbf750 + 0x4) = 0x69;  /* 0x100dd3ec4 */
    *(uint8_t *)(0x101dbf750 + 0x5) = 0xaaaaaa6e;  /* 0x100dd3ed0 */
    *(uint8_t *)(0x101dbf750 + 0x6) = (0x78 & ~ 0x1f) | 0x7;  /* 0x100dd3ee8 */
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
    *(uint8_t *)(0x101dbf710 + 0x7) = (0x9e | ~ 0x41) & 0x61;  /* 0x100dd4040 */
    *(uint8_t *)(0x101dbf710 + 0x8) = 0xffffff50;  /* 0x100dd404c */
    *(uint8_t *)(0x101dbf710 + 0x9) = 0x6f;  /* 0x100dd4058 */
    *(uint8_t *)(0x101dbf710 + 0xa) = (0x68 & ~ 0x18) | 0x10;  /* 0x100dd4074 */
    *(uint8_t *)(0x101dbf710 + 0xb) = 0x53;  /* 0x100dd4080 */
    *(uint8_t *)(0x101dbf710 + 0xc) = 0x74;  /* 0x100dd4090 */
    *(uint8_t *)(0x101dbf710 + 0xd) = 0x79;  /* 0x100dd40a0 */
    *(uint8_t *)(0x101dbf710 + 0xe) = 0x6c;  /* 0x100dd40ac */
    *(uint8_t *)(0x101dbf710 + 0xf) = 0x65;  /* 0x100dd40b8 */
    *(uint8_t *)(0x101dbf710 + 0x10) = 0x56;  /* 0x100dd40c8 */
    *(uint8_t *)(0x101dbf710 + 0x11) = 0xe2;  /* 0x100dd40e0 */
    *(uint8_t *)(0x101dbf710 + 0x12) = 0x72;  /* 0x100dd40f0 */
    *(uint8_t *)(0x101dbf710 + 0x13) = 0xffffffffffffffee;  /* 0x100dd4104 */
    *(uint8_t *)(0x101dbf710 + 0x14) = (0xe5 & ~ 0xde) | 0x1a ^ 0x12;  /* 0x100dd4124 */
    *(uint8_t *)(0x101dbf710 + 0x15) = 0xee;  /* 0x100dd413c */
    *(uint8_t *)(0x101dbf530) = 0x6d;  /* 0x100dd4160 */
    *(uint8_t *)(0x101dbf530 + 0x1) = (0x27 & ~ 0x98) | 0x98 ^ 0xd6;  /* 0x100dd4180 */
    *(uint8_t *)(0x101dbf530 + 0x2) = (0x1b & ~ 0x68) | 0x60;  /* 0x100dd419c */
    *(uint8_t *)(0x101dbf530 + 0x3) = 0x73;  /* 0x100dd41a8 */
    *(uint8_t *)(0x101dbf530 + 0x4) = (0x24 & ~ 0x4d) | 0x49;  /* 0x100dd41c4 */
    *(uint8_t *)(0x101dbf530 + 0x5) = 0xbbbbbb6e;  /* 0x100dd41d0 */
    *(uint8_t *)(0x101dbf530 + 0x6) = 0xffffff67;  /* 0x100dd41dc */
    *(uint8_t *)(0x101dbf530 + 0x7) = 0x2;  /* 0x100dd41f4 */
    *(uint8_t *)(0x101dbf530 + 0x8) = 0x45;  /* 0x100dd4200 */
    *(uint8_t *)(0x101dbf530 + 0x9) = 0xffffffffffffffef;  /* 0x100dd4214 */
    *(uint8_t *)(0x101dbf530 + 0xa) = 0x64;  /* 0x100dd4220 */
    *(uint8_t *)(0x101dbf530 + 0xb) = (0x50 & ~ 0x55) | 0x5 ^ 0x48;  /* 0x100dd4244 */
    *(uint8_t *)(0x101dbf530 + 0xc) = 0xffffff65;  /* 0x100dd4250 */
    *(uint8_t *)(0x101dbf530 + 0xd) = 0x6e;  /* 0x100dd4260 */
    *(uint8_t *)(0x101dbf530 + 0xe) = (0x2e & ~ 0x5b) | 0x51;  /* 0x100dd4278 */
    *(uint8_t *)(0x101dbf530 + 0xf) = 0x42;  /* 0x100dd4290 */
    *(uint8_t *)(0x101dbf530 + 0x10) = (0x6e & ~ 0xe8) | 0x80 ^ 0xffffffe7;  /* 0x100dd42a4 */
    *(uint8_t *)(0x101dbf530 + 0x11) = 0x72;  /* 0x100dd42b0 */
    *(uint8_t *)(0x101dbf530 + 0x12) = 0x28;  /* 0x100dd42c0 */
    *(uint8_t *)(0x101dbf530 + 0x13) = 0x29;  /* 0x100dd42cc */
    *(uint8_t *)(0x101dbf530 + 0x14) = 0x94 | (0x6b & ~ 0x94);  /* 0x100dd42ec */
    *(uint64_t *)(0x102081944) = 0x1;  /* 0x100dd42fc */
    *(uint64_t *)(frame + 0x310) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) == 0x0 ? 1 : 0);  /* 0x100dd431c */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) == 0x0 ) goto L_100dd43c0;  /* 0x100dd432c */
    goto L_100dd4330;  /* 0x100dd432c */
    uint64_t v8_4340 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) + 0x188)) == (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0xe38)) ? 1 : 0);  /* 0x100dd4340 */
    *(uint64_t *)(frame + 0x2f0) = v8_4340;  /* 0x100dd4344 */
    goto *(dispatch_101df6168[v8_4340]);  /* table 101df6168, 64 entries; first: 0x100dd43c0, 0x100dd4358, 0x100dd4378, 0x100dd4a3c, 0x100dd439c, 0x100dd43c0 ... */  /* 0x100dd4354 */
    uint64_t t_4360 = sub_100d8ab40(0x101dbf7d0, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4360 */
    *(uint64_t *)(frame + 0x2e0) = t_4360;  /* 0x100dd4364 */
    goto *(dispatch_101df6178[t_4360]);  /* table 101df6178, 64 entries; first: 0x100dd4378, 0x100dd4a3c, 0x100dd439c, 0x100dd43c0, 0x100dd43e8, 0x100dd444c ... */  /* 0x100dd4374 */
    uint64_t t_4378 = sub_100cf524c(t_4360, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4378 */
    *(uint64_t *)(frame + 0x2d0) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) == 0x0 ? 1 : 0);  /* 0x100dd4388 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) == 0x0 ) goto L_100dd43c0;  /* 0x100dd4398 */
    goto L_100dd439c;  /* 0x100dd4398 */
    uint64_t v8_43a8 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) + 0x188)) == (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0xe38)) ? 1 : 0);  /* 0x100dd43a8 */
    *(uint64_t *)(frame + 0x2f0) = v8_43a8;  /* 0x100dd43ac */
    goto *(dispatch_101df6168[v8_43a8]);  /* table 101df6168, 64 entries; first: 0x100dd43c0, 0x100dd4358, 0x100dd4378, 0x100dd4a3c, 0x100dd439c, 0x100dd43c0 ... */  /* 0x100dd43bc */
    *(uint64_t *)(frame + 0x2c0) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 + 0x68)) == 0x0 ? 1 : 0);  /* 0x100dd43d4 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 + 0x68)) == 0x0 ) goto L_100dd444c;  /* 0x100dd43e4 */
    goto L_100dd43e8;  /* 0x100dd43e4 */
    uint64_t v8_43f0 = ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 + 0x68))) == (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0xe38 ? 1 : 0);  /* 0x100dd43f0 */
    *(uint64_t *)(frame + 0x2b0) = v8_43f0;  /* 0x100dd43f4 */
    goto *(dispatch_101df61a8[v8_43f0]);  /* table 101df61a8, 64 entries; first: 0x100dd444c, 0x100dd4408, 0x100dd4428, 0x100dd4a40, 0x100dd43e8, 0x100dd444c ... */  /* 0x100dd4404 */
    uint64_t t_4410 = sub_100d8ab40(0x101dbf810, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4410 */
    *(uint64_t *)(frame + 0x2a0) = t_4410;  /* 0x100dd4414 */
    goto *(dispatch_101df61b8[t_4410]);  /* table 101df61b8, 64 entries; first: 0x100dd4428, 0x100dd4a40, 0x100dd43e8, 0x100dd444c, 0x100dd446c, 0x100dd44d4 ... */  /* 0x100dd4424 */
    uint64_t t_4428 = sub_100d5eec8(t_4410, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4428 */
    *(uint64_t *)(frame + 0x290) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 + 0x68)) == 0x0 ? 1 : 0);  /* 0x100dd4438 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 + 0x68)) == 0x0 ) goto L_100dd444c;  /* 0x100dd4448 */
    goto L_100dd43e8;  /* 0x100dd4448 */
    *(uint64_t *)(frame + 0x280) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 + 0x120)) == 0x0 ? 1 : 0);  /* 0x100dd4458 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 + 0x120)) == 0x0 ) goto L_100dd44d4;  /* 0x100dd4468 */
    goto L_100dd446c;  /* 0x100dd4468 */
    uint64_t v8_4478 = ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 + 0x120)) + 0x28))) == (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0xe38 ? 1 : 0);  /* 0x100dd4478 */
    *(uint64_t *)(frame + 0x270) = v8_4478;  /* 0x100dd447c */
    goto *(dispatch_101df61e8[v8_4478]);  /* table 101df61e8, 64 entries; first: 0x100dd44d4, 0x100dd4490, 0x100dd44b0, 0x100dd4a44, 0x100dd446c, 0x100dd44d4 ... */  /* 0x100dd448c */
    uint64_t t_4498 = sub_100d8ab40(0x101dbf570, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4498 */
    *(uint64_t *)(frame + 0x260) = t_4498;  /* 0x100dd449c */
    goto *(dispatch_101df61f8[t_4498]);  /* table 101df61f8, 64 entries; first: 0x100dd44b0, 0x100dd4a44, 0x100dd446c, 0x100dd44d4, 0x100dd44ec, 0x100dd49cc ... */  /* 0x100dd44ac */
    uint64_t t_44b0 = sub_100d55cec(t_4498, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd44b0 */
    *(uint64_t *)(frame + 0x250) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 + 0x120)) == 0x0 ? 1 : 0);  /* 0x100dd44c0 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 + 0x120)) == 0x0 ) goto L_100dd44d4;  /* 0x100dd44d0 */
    goto L_100dd446c;  /* 0x100dd44d0 */
    *(uint64_t *)(frame + 0x240) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0xe38 + 0x17b);  /* 0x100dd44d8 */
    goto *(dispatch_101df6218[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0xe38 + 0x17b)]);  /* table 101df6218, 64 entries; first: 0x100dd44ec, 0x100dd49cc, 0x100dd49ec, 0x100dd4a50, 0x100dd4558, 0x100dd4510 ... */  /* 0x100dd44e8 */
    *(uint64_t *)(frame + 0x210) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0xe38 + 0x1a0)) > (*(int16_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100dd44fc */
    uint64_t v8_4504 = dispatch_table_101df6238[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0xe38 + 0x1a0)) > (*(int16_t *)(a0 + 0x4)) ? 1 : 0)];  /* 0x100dd4504 */
    goto *(v8_4504);  /* unresolved indirect jump */  /* 0x100dd450c */
    uint64_t t_4518 = sub_100d8ab40(0x101dbf5b0, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4518 */
    *(uint64_t *)(frame + 0x1f0) = t_4518;  /* 0x100dd451c */
    goto *(dispatch_101df6258[t_4518]);  /* table 101df6258, 64 entries; first: 0x100dd4530, 0x100dd4a14, 0x100dd4558, 0x100dd4510, 0x100dd45a0, 0x100dd4a18 ... */  /* 0x100dd452c */
    uint64_t t_4530 = sub_100d50724(t_4518, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4530 */
    *(uint64_t *)(frame + 0x1e0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0xe38 + 0x1a0)) > (*(int16_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100dd4544 */
    uint64_t v8_454c = dispatch_table_101df6268[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0xe38 + 0x1a0)) > (*(int16_t *)(a0 + 0x4)) ? 1 : 0)];  /* 0x100dd454c */
    goto *(v8_454c);  /* unresolved indirect jump */  /* 0x100dd4554 */
    *(uint64_t *)(frame + 0x200) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x338)) > (*(int16_t *)(a0 + 0xe)) ? 1 : 0);  /* 0x100dd456c */
    uint64_t v10_4574 = dispatch_table_101df6248[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x338)) > (*(int16_t *)(a0 + 0xe)) ? 1 : 0)];  /* 0x100dd4574 */
    goto *(v10_4574);  /* unresolved indirect jump */  /* 0x100dd457c */
    uint64_t t_4588 = sub_100d8ab40(0x101dbf5f0, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4588 */
    *(uint64_t *)(frame + 0x1d0) = t_4588;  /* 0x100dd458c */
    goto *(dispatch_101df6278[t_4588]);  /* table 101df6278, 64 entries; first: 0x100dd45a0, 0x100dd4a18, 0x100dd45c8, 0x100dd4580, 0x100dd4a48, 0x100dd45e4 ... */  /* 0x100dd459c */
    uint64_t t_45a0 = sub_100deeac4(t_4588, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd45a0 */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x338)) > (*(int16_t *)(a0 + 0xe)) ? 1 : 0);  /* 0x100dd45b4 */
    uint64_t v10_45bc = dispatch_table_101df6288[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x338)) > (*(int16_t *)(a0 + 0xe)) ? 1 : 0)];  /* 0x100dd45bc */
    goto *(v10_45bc);  /* unresolved indirect jump */  /* 0x100dd45c4 */
    *(uint64_t *)(frame + 0x1b0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x338)) == (*(int16_t *)(a0 + 0xe)) ? 1 : 0);  /* 0x100dd45d0 */
    uint64_t v8_45d8 = dispatch_table_101df6298[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x338)) == (*(int16_t *)(a0 + 0xe)) ? 1 : 0)];  /* 0x100dd45d8 */
    goto *(v8_45d8);  /* unresolved indirect jump */  /* 0x100dd45e0 */
    *(uint64_t *)(frame + 0x1a0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0xe38 + 0x108)) > (*(int16_t *)(a0 + 0x2)) ? 1 : 0);  /* 0x100dd45f4 */
    uint64_t v8_45fc = dispatch_table_101df62a8[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0xe38 + 0x108)) > (*(int16_t *)(a0 + 0x2)) ? 1 : 0)];  /* 0x100dd45fc */
    goto *(v8_45fc);  /* unresolved indirect jump */  /* 0x100dd4604 */
    uint64_t t_4610 = sub_100d8ab40(0x101dbf613, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4610 */
    *(uint64_t *)(frame + 0x170) = t_4610;  /* 0x100dd4614 */
    goto *(dispatch_101df62c8[t_4610]);  /* table 101df62c8, 64 entries; first: 0x100dd4628, 0x100dd4a1c, 0x100dd4650, 0x100dd4608, 0x100dd46a8, 0x100dd4a20 ... */  /* 0x100dd4624 */
    uint64_t t_4628 = sub_100de2c30(t_4610, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4628 */
    *(uint64_t *)(frame + 0x160) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0xe38 + 0x108)) > (*(int16_t *)(a0 + 0x2)) ? 1 : 0);  /* 0x100dd463c */
    uint64_t v8_4644 = dispatch_table_101df62d8[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0xe38 + 0x108)) > (*(int16_t *)(a0 + 0x2)) ? 1 : 0)];  /* 0x100dd4644 */
    goto *(v8_4644);  /* unresolved indirect jump */  /* 0x100dd464c */
    *(uint64_t *)(frame + 0x190) = ((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 + 0x348)) > (*(int16_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100dd4668 */
    uint64_t v10_4670 = dispatch_table_101df62b8[((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 + 0x348)) > (*(int16_t *)(a0 + 0x14)) ? 1 : 0)];  /* 0x100dd4670 */
    goto *(v10_4670);  /* unresolved indirect jump */  /* 0x100dd4678 */
    uint64_t t_4690 = sub_100d8ab40(0x101dbf650, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4690 */
    *(uint64_t *)(frame + 0x150) = t_4690;  /* 0x100dd4694 */
    goto *(dispatch_101df62e8[t_4690]);  /* table 101df62e8, 64 entries; first: 0x100dd46a8, 0x100dd4a20, 0x100dd46c8, 0x100dd46f8, 0x100dd471c, 0x100dd4a38 ... */  /* 0x100dd46a4 */
    *(uint64_t *)(frame + 0x140) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x498)) == 0x400 ? 1 : 0);  /* 0x100dd46b4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x498)) == 0x400 ) goto L_100dd46f8;  /* 0x100dd46c4 */
    goto L_100dd46c8;  /* 0x100dd46c4 */
    uint64_t t_46c8 = sub_100dd5270(t_4690, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd46c8 */
    *(uint64_t *)(frame + 0x100) = ((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 + 0x348)) > (*(int16_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100dd46e4 */
    uint64_t v10_46ec = dispatch_table_101df6318[((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 + 0x348)) > (*(int16_t *)(a0 + 0x14)) ? 1 : 0)];  /* 0x100dd46ec */
    goto *(v10_46ec);  /* unresolved indirect jump */  /* 0x100dd46f4 */
    uint64_t t_46f8 = sub_100dd1718(t_46c8, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd46f8 */
    *(uint64_t *)(frame + 0x120) = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0xe68)) < 0x1 ? 1 : 0);  /* 0x100dd4708 */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0xe68)) < 0x1 ) goto L_100dd4a38;  /* 0x100dd4718 */
    goto L_100dd471c;  /* 0x100dd4718 */
    /* 0x100dd4724: smaddl x8, w8, w10, x9 */
    *(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0xe68)) + -0xa) = 0;  /* 0x100dd4728 */
    *(uint64_t *)(frame + 0x100) = ((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 + 0x348)) > (*(int16_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100dd4744 */
    uint64_t v10_474c = dispatch_table_101df6318[((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 + 0x348)) > (*(int16_t *)(a0 + 0x14)) ? 1 : 0)];  /* 0x100dd474c */
    goto *(v10_474c);  /* unresolved indirect jump */  /* 0x100dd4754 */
    uint64_t v8_475c = ((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 + 0x348)) & 0xffff == (*(int16_t *)(a0 + 0x14)) & 0xffff ? 1 : 0);  /* 0x100dd475c */
    *(uint64_t *)(frame + 0xf0) = v8_475c;  /* 0x100dd4760 */
    goto *(dispatch_101df6328[v8_475c]);  /* table 101df6328, 64 entries; first: 0x100dd4a4c, 0x100dd4774, 0x100dd47e8, 0x100dd479c, 0x100dd4858, 0x100dd4810 ... */  /* 0x100dd4770 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x388)) > (*(int16_t *)(a0 + 0x6)) ? 1 : 0);  /* 0x100dd4788 */
    uint64_t v8_4790 = dispatch_table_101df6338[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x388)) > (*(int16_t *)(a0 + 0x6)) ? 1 : 0)];  /* 0x100dd4790 */
    goto *(v8_4790);  /* unresolved indirect jump */  /* 0x100dd4798 */
    uint64_t t_47a4 = sub_100d8ab40(0x101dbf690, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd47a4 */
    *(uint64_t *)(frame + 0xc0) = t_47a4;  /* 0x100dd47a8 */
    goto *(dispatch_101df6358[t_47a4]);  /* table 101df6358, 64 entries; first: 0x100dd47bc, 0x100dd4a24, 0x100dd47e8, 0x100dd479c, 0x100dd48cc, 0x100dd4880 ... */  /* 0x100dd47b8 */
    uint64_t t_47c0 = sub_100d8a5ac(0x1, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd47c0 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x388)) > (*(int16_t *)(a0 + 0x6)) ? 1 : 0);  /* 0x100dd47d4 */
    uint64_t v8_47dc = dispatch_table_101df6368[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x388)) > (*(int16_t *)(a0 + 0x6)) ? 1 : 0)];  /* 0x100dd47dc */
    goto *(v8_47dc);  /* unresolved indirect jump */  /* 0x100dd47e4 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x348)) > (*(int16_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x100dd47fc */
    uint64_t v8_4804 = dispatch_table_101df6348[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x348)) > (*(int16_t *)(a0 + 0x10)) ? 1 : 0)];  /* 0x100dd4804 */
    goto *(v8_4804);  /* unresolved indirect jump */  /* 0x100dd480c */
    uint64_t t_4818 = sub_100d8ab40(0x101dbf6d0, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4818 */
    *(uint64_t *)(frame + 0x90) = t_4818;  /* 0x100dd481c */
    goto *(dispatch_101df6388[t_4818]);  /* table 101df6388, 64 entries; first: 0x100dd4830, 0x100dd4a28, 0x100dd4858, 0x100dd4810, 0x100dd493c, 0x100dd48f4 ... */  /* 0x100dd482c */
    uint64_t t_4830 = sub_100dd4bd0(t_4818, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4830 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x348)) > (*(int16_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x100dd4844 */
    uint64_t v8_484c = dispatch_table_101df6398[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x348)) > (*(int16_t *)(a0 + 0x10)) ? 1 : 0)];  /* 0x100dd484c */
    goto *(v8_484c);  /* unresolved indirect jump */  /* 0x100dd4854 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x378)) > (*(int16_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100dd486c */
    uint64_t v8_4874 = dispatch_table_101df6378[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x378)) > (*(int16_t *)(a0 + 0x8)) ? 1 : 0)];  /* 0x100dd4874 */
    goto *(v8_4874);  /* unresolved indirect jump */  /* 0x100dd487c */
    uint64_t t_4888 = sub_100d8ab40(0x101dbf710, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4888 */
    *(uint64_t *)(frame + 0x60) = t_4888;  /* 0x100dd488c */
    goto *(dispatch_101df63b8[t_4888]);  /* table 101df63b8, 64 entries; first: 0x100dd48a0, 0x100dd4a2c, 0x100dd48cc, 0x100dd4880, 0x100dd49ac, 0x100dd4964 ... */  /* 0x100dd489c */
    uint64_t t_48a4 = sub_100d8d78c(0x1, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd48a4 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x378)) > (*(int16_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100dd48b8 */
    uint64_t v8_48c0 = dispatch_table_101df63c8[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x378)) > (*(int16_t *)(a0 + 0x8)) ? 1 : 0)];  /* 0x100dd48c0 */
    goto *(v8_48c0);  /* unresolved indirect jump */  /* 0x100dd48c8 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x368)) > (*(int16_t *)(a0 + 0xa)) ? 1 : 0);  /* 0x100dd48e0 */
    uint64_t v8_48e8 = dispatch_table_101df63a8[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x368)) > (*(int16_t *)(a0 + 0xa)) ? 1 : 0)];  /* 0x100dd48e8 */
    goto *(v8_48e8);  /* unresolved indirect jump */  /* 0x100dd48f0 */
    uint64_t t_48fc = sub_100d8ab40(0x101dbf750, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd48fc */
    *(uint64_t *)(frame + 0x30) = t_48fc;  /* 0x100dd4900 */
    goto *(dispatch_101df63e8[t_48fc]);  /* table 101df63e8, 64 entries; first: 0x100dd4914, 0x100dd4a30, 0x100dd493c, 0x100dd48f4, 0x100dd4984, 0x100dd4a34 ... */  /* 0x100dd4910 */
    uint64_t t_4914 = sub_100dda8dc(t_48fc, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4914 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x368)) > (*(int16_t *)(a0 + 0xa)) ? 1 : 0);  /* 0x100dd4928 */
    uint64_t v8_4930 = dispatch_table_101df63f8[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x368)) > (*(int16_t *)(a0 + 0xa)) ? 1 : 0)];  /* 0x100dd4930 */
    goto *(v8_4930);  /* unresolved indirect jump */  /* 0x100dd4938 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x358)) > (*(int16_t *)(a0 + 0xc)) ? 1 : 0);  /* 0x100dd4950 */
    uint64_t v8_4958 = dispatch_table_101df63d8[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x358)) > (*(int16_t *)(a0 + 0xc)) ? 1 : 0)];  /* 0x100dd4958 */
    goto *(v8_4958);  /* unresolved indirect jump */  /* 0x100dd4960 */
    uint64_t t_496c = sub_100d8ab40(0x101dbf790, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd496c */
    *(uint64_t *)(frame + 0x10) = t_496c;  /* 0x100dd4970 */
    goto *(dispatch_101df6408[t_496c]);  /* table 101df6408, 64 entries; first: 0x100dd4984, 0x100dd4a34, 0x100dd49ac, 0x100dd4964, 0x100dd4ae4, 0x100dd4bc8 ... */  /* 0x100dd4980 */
    uint64_t t_4984 = sub_100dd128c(t_496c, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4984 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x358)) > (*(int16_t *)(a0 + 0xc)) ? 1 : 0);  /* 0x100dd4998 */
    uint64_t v8_49a0 = dispatch_table_101df6418[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x358)) > (*(int16_t *)(a0 + 0xc)) ? 1 : 0)];  /* 0x100dd49a0 */
    goto *(v8_49a0);  /* unresolved indirect jump */  /* 0x100dd49a8 */
    return t_4984;  /* 0x100dd49c8 */
    uint64_t t_49d4 = sub_100d8ab40(0x101dbf530, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd49d4 */
    *(uint64_t *)(frame + 0x580) = t_49d4;  /* 0x100dd49d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x358 + 0x1b0)) + t_49d4));  /* unresolved indirect jump */  /* 0x100dd49e8 */
    uint64_t t_49ec = sub_100d5b81c(t_49d4, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd49ec */
    *(uint64_t *)(frame + 0x560) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x378 + 0x1a0)) > (*(int16_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100dd4a00 */
    uint64_t v8_4a08 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x358 + 0x190)) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298 - 0x378 + 0x1a0)) > (*(int16_t *)(a0 + 0x4)) ? 1 : 0));  /* 0x100dd4a08 */
    goto *(v8_4a08);  /* unresolved indirect jump */  /* 0x100dd4a10 */
    uint64_t t_4a14 = sub_101889178(t_49ec, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a14 */
    uint64_t t_4a18 = sub_101888b40(t_4a14, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a18 */
    uint64_t t_4a1c = sub_101888558(t_4a18, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a1c */
    uint64_t t_4a20 = sub_101887e70(t_4a1c, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a20 */
    uint64_t t_4a24 = sub_101887424(t_4a20, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a24 */
    uint64_t t_4a28 = sub_101886d80(t_4a24, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a28 */
    uint64_t t_4a2c = sub_101886698(t_4a28, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a2c */
    uint64_t t_4a30 = sub_101885fb4(t_4a2c, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a30 */
    uint64_t t_4a34 = sub_1018858a8(t_4a30, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a34 */
    uint64_t t_4a38 = sub_101887c10(t_4a34, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a38 */
    uint64_t t_4a3c = sub_101883418(t_4a38, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a3c */
    uint64_t t_4a40 = sub_101883aa0(t_4a3c, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a40 */
    uint64_t t_4a44 = sub_101884160(t_4a40, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a44 */
    uint64_t t_4a48 = sub_101884848(t_4a44, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a48 */
    uint64_t t_4a4c = sub_1018850cc(t_4a48, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a4c */
    uint64_t t_4a50 = sub_101889800(t_4a4c, 0xcb, 0x86, 0x8d, 0xc6, 0x64);  /* 0x100dd4a50 */
}

// ---- 0x100dd4a54..0x100dd4bd0 (95 insns) ----
uint64_t sub_100dd4a54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_4b58;
    uint64_t t_4b8c;
    uint64_t t_4b94;
    uint64_t t_4bc8;
    uint64_t t_4bcc;
L_100dd4a54:;
    *(uint64_t *)(frame + 0x54) = 0x101df6428;  /* 0x100dd4a74 */
    /* ldr w9, [x20 + 0x1e00] (untracked base) */
    /* ldrsw x8, [x20 + 0x1f50] (untracked base) */
    *(uint64_t *)(frame + 0x50) = (x0 < 0x1 ? 1 : 0);  /* 0x100dd4a94 */
    *(uint64_t *)(frame + 0x44) = 0x101df6438;  /* 0x100dd4aa0 */
    *(uint64_t *)(frame + 0x34) = 0x101df6448;  /* 0x100dd4aac */
    *(uint64_t *)(frame + 0x24) = 0x101df6458;  /* 0x100dd4ab8 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dd4ac4 */
    *(uint64_t *)(frame + 0x10) = 0x121d;  /* 0x100dd4acc */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dd4ad0 */
    *(uint64_t *)(frame + 0x0) = 0x121e;  /* 0x100dd4ad8 */
    if ((x0 < 0x1 ) goto L_100dd4bc8;  /* 0x100dd4ae0 */
    goto L_100dd4ae4;  /* 0x100dd4ae0 */
    *(uint64_t *)(frame + 0x40) = (x0 == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0);  /* 0x100dd4af8 */
    if ((x0 == (*(uint32_t *)((x19 + x0) + -0x4)) ) goto L_100dd4b0c;  /* 0x100dd4b08 */
    goto L_100dd4bcc;  /* 0x100dd4b08 */
    /* [x20 + 0x1e00] = (a1 != 0x0 ? x0 | a0 : x0 & ~ a0); (untracked base) */  /* 0x100dd4b1c */
    /* ldr w9, [x20 + 0x1f54] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == x0 ? 1 : 0);  /* 0x100dd4b2c */
    if ((x0 == x0 ) goto L_100dd4b44;  /* 0x100dd4b3c */
    goto L_100dd4b40;  /* 0x100dd4b3c */
    goto L_100dd4ba4;  /* 0x100dd4b40 */
L_100dd4b44:;
    uint64_t t_4b58 = sub_100d7dc8c((x0 + x0) csinc x0 ubfiz 0x2, a1, a2, a3, a4, a5);  /* 0x100dd4b58 */
    /* ldr x1, [x20 + 0x1f58] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100dd4b6c */
    if ((x0 == 0x0 ) goto L_100dd4b98;  /* 0x100dd4b7c */
    goto L_100dd4b80;  /* 0x100dd4b7c */
    /* ldrsw x8, [x20 + 0x1f50] (untracked base) */
    uint64_t t_4b8c = (uint64_t)_memcpy(t_4b58, x0, x0 << 0x2);  /* 0x100dd4b8c */
    /* ldr x0, [x20 + 0x1f58] (untracked base) */
    uint64_t t_4b94 = sub_100d7dea4(x0, x0, x0 << 0x2, a3, a4, a5);  /* 0x100dd4b94 */
    /* [x20 + 0x1f54] = (x0 + x0) csinc x0; (untracked base) */  /* 0x100dd4b9c */
    /* ldr w8, [x20 + 0x1f50] (untracked base) */
L_100dd4ba4:;
    *(uint64_t *)(t_4b58 + x0) = (a1 != 0x0 ? x0 | a0 : x0 & ~ a0);  /* 0x100dd4ba4 */
    /* ldr w8, [x20 + 0x1f50] (untracked base) */
    /* [x20 + 0x1f50] = x0 + 0x1; (untracked base) */  /* 0x100dd4bb0 */
    return t_4b94;  /* 0x100dd4bc4 */
    uint64_t t_4bc8 = sub_10188a470(t_4b94, x0, x0 << 0x2, a3, a4, a5);  /* 0x100dd4bc8 */
    uint64_t t_4bcc = sub_101889f08(t_4bc8, x0, x0 << 0x2, a3, a4, a5);  /* 0x100dd4bcc */
}

// ---- 0x100dd4bd0..0x100dd5004 (269 insns) ----
uint64_t sub_100dd4bd0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_4fdc;
    uint64_t t_5000;
    uint64_t v10_4fc8;
    uint64_t v9_4c88;
L_100dd4bd0:;
    *(uint64_t *)(frame + 0x44) = 0x101df6468;  /* 0x100dd4be8 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(0x10208194c)) == 0x0 ? 1 : 0);  /* 0x100dd4c00 */
    *(uint64_t *)(frame + 0x30) = 0x1220;  /* 0x100dd4c18 */
    *(uint64_t *)(frame + 0x24) = 0x101df6478;  /* 0x100dd4c24 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100dd4c30 */
    *(uint64_t *)(frame + 0x14) = 0x101df6488;  /* 0x100dd4c34 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dd4c38 */
    *(uint64_t *)(frame + 0x0) = 0x1224;  /* 0x100dd4c40 */
    if (((*(uint32_t *)(0x10208194c)) == 0x0 ) goto L_100dd4c98;  /* 0x100dd4c4c */
    goto L_100dd4c50;  /* 0x100dd4c4c */
    *(uint64_t *)(0x10208194c) = 0x1;  /* 0x100dd4c54 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f50)) < 0x2 ? 1 : 0);  /* 0x100dd4c68 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f50)) < 0x2 ) goto L_100dd4fd4;  /* 0x100dd4c78 */
    goto L_100dd4c7c;  /* 0x100dd4c78 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f50) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f50)) - 0x1;  /* 0x100dd4c80 */
    uint64_t v9_4c88 = (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f58)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f50)) - 0x1;  /* 0x100dd4c88 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) = *(uint32_t *)(v9_4c88 + -0x4);  /* 0x100dd4c90 */
    goto L_100dd4ff4;  /* 0x100dd4c94 */
L_100dd4c98:;
    *(uint8_t *)(0x101dbf860) = 0x43;  /* 0x100dd4cb4 */
    *(uint8_t *)(0x101dbf860 + 0x1) = (0x91 & ~ 0x57) | 0x46 ^ 0xa7;  /* 0x100dd4cd8 */
    *(uint8_t *)(0x101dbf860 + 0x2) = 0x6c;  /* 0x100dd4ce4 */
    *(uint8_t *)(0x101dbf860 + 0x3) = (0x28 & ~ 0x5c) | 0x54 ^ 0x18;  /* 0x100dd4d04 */
    *(uint8_t *)(0x101dbf860 + 0x4) = (0x93 & ~ 0xf0) | 0x60 ^ 0xa;  /* 0x100dd4d28 */
    *(uint8_t *)(0x101dbf860 + 0x5) = (0x5f & ~ 0x25) | 0x20 ^ 0x14;  /* 0x100dd4d4c */
    *(uint8_t *)(0x101dbf860 + 0x6) = 0x67;  /* 0x100dd4d5c */
    *(uint8_t *)(0x101dbf860 + 0x7) = 0x20;  /* 0x100dd4d6c */
    *(uint8_t *)(0x101dbf860 + 0x8) = 0x50;  /* 0x100dd4d7c */
    *(uint8_t *)(0x101dbf860 + 0x9) = 0x6f;  /* 0x100dd4d8c */
    *(uint8_t *)(0x101dbf860 + 0xa) = (0x86 & ~ 0xa4) | 0x20 ^ 0x52;  /* 0x100dd4db0 */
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
    *(uint8_t *)(0x101dbf860 + 0x18) = 0x80 | (0x1e & ~ 0x8e);  /* 0x100dd4e9c */
    *(uint8_t *)(0x101dbf860 + 0x19) = 0x20;  /* 0x100dd4eac */
    *(uint8_t *)(0x101dbf860 + 0x1a) = 0x6d;  /* 0x100dd4ebc */
    *(uint8_t *)(0x101dbf860 + 0x1b) = (0xc6 & ~ 0xa7) | 0x21;  /* 0x100dd4ed8 */
    *(uint8_t *)(0x101dbf860 + 0x1c) = (0x4b & ~ 0x25) | 0x24;  /* 0x100dd4ef4 */
    *(uint8_t *)(0x101dbf860 + 0x1d) = 0x79;  /* 0x100dd4f04 */
    *(uint8_t *)(0x101dbf860 + 0x1e) = 0xbf;  /* 0x100dd4f20 */
    *(uint8_t *)(0x101dbf860 + 0x1f) = 0x74;  /* 0x100dd4f30 */
    *(uint8_t *)(0x101dbf860 + 0x20) = 0x69;  /* 0x100dd4f40 */
    *(uint8_t *)(0x101dbf860 + 0x21) = (0x34 & ~ 0x59) | 0x49;  /* 0x100dd4f58 */
    *(uint8_t *)(0x101dbf860 + 0x22) = 0x7f;  /* 0x100dd4f6c */
    *(uint8_t *)(0x101dbf860 + 0x23) = 0xffffff73;  /* 0x100dd4f78 */
    *(uint8_t *)(0x101dbf860 + 0x24) = 0x21;  /* 0x100dd4f88 */
    *(uint8_t *)(0x101dbf860 + 0x25) = 0x6f | (0x90 & ~ 0x6f);  /* 0x100dd4fa4 */
    *(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0)) = 0x1;  /* 0x100dd4fac */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)((*(uint64_t *)((*(uint32_t *)(v9_4c88 + -0x4)) + 0x6a0)) + 0x1f50)) < 0x2 ? 1 : 0);  /* 0x100dd4fc0 */
    uint64_t v10_4fc8 = dispatch_table_101df6478[((*(uint32_t *)((*(uint64_t *)((*(uint32_t *)(v9_4c88 + -0x4)) + 0x6a0)) + 0x1f50)) < 0x2 ? 1 : 0)];  /* 0x100dd4fc8 */
    goto *(v10_4fc8);  /* unresolved indirect jump */  /* 0x100dd4fd0 */
    uint64_t t_4fdc = sub_100d8ab40(0x101dbf860, a1, a2, a3, a4, a5);  /* 0x100dd4fdc */
    *(uint64_t *)(frame + 0x10) = t_4fdc;  /* 0x100dd4fe0 */
    goto *(dispatch_101df6488[t_4fdc]);  /* table 101df6488, 64 entries; first: 0x100dd4ff4, 0x100dd5000, 0x100dd50dc, 0x100dd515c, 0x100dd518c, 0x100dd5128 ... */  /* 0x100dd4ff0 */
L_100dd4ff4:;
    return t_4fdc;  /* 0x100dd4ffc */
    uint64_t t_5000 = sub_10188a6a4(t_4fdc, a1, a2, a3, a4, a5);  /* 0x100dd5000 */
}

// ---- 0x100dd5004..0x100dd5270 (155 insns) ----
uint64_t sub_100dd5004(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_51f0;
    uint64_t t_5224;
    uint64_t t_522c;
    uint64_t v0_51ec;
    uint64_t v10_5104;
    uint64_t v10_5118;
    uint64_t v10_513c;
    uint64_t v10_516c;
    uint64_t v10_517c;
    uint64_t v10_5198;
    uint64_t v10_51b8;
    uint64_t v10_51d4;
    uint64_t v11_50f8;
    uint64_t v11_510c;
    uint64_t v11_515c;
    uint64_t v11_5170;
    uint64_t v17_5120;
    uint64_t v17_514c;
    uint64_t v17_5184;
    uint64_t v17_51a8;
    uint64_t v17_51c8;
    uint64_t v17_5210;
    uint64_t v2_521c;
    uint64_t v8_5128;
    uint64_t v8_51b0;
    uint64_t v8_5200;
    uint64_t v8_5248;
    uint64_t v8_5254;
    uint64_t v9_51e0;
L_100dd5004:;
    *(uint64_t *)(frame + 0xa4) = 0x101df6498;  /* 0x100dd5028 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00)) != 0x400 ? 0 : a0) ^ 0x1;  /* 0x100dd5044 */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100dd5054 */
    *(uint64_t *)(frame + 0x90) = 0x1226;  /* 0x100dd5060 */
    *(uint64_t *)(frame + 0x84) = 0x101df64a8;  /* 0x100dd506c */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100dd5074 */
    *(uint64_t *)(frame + 0x70) = 0x1228;  /* 0x100dd507c */
    *(uint64_t *)(frame + 0x64) = 0x101df64b8;  /* 0x100dd5088 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100dd508c */
    *(uint64_t *)(frame + 0x50) = 0x122f;  /* 0x100dd5094 */
    *(uint64_t *)(frame + 0x44) = 0x101df64c8;  /* 0x100dd50a0 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100dd50a4 */
    *(uint64_t *)(frame + 0x30) = 0x122c;  /* 0x100dd50ac */
    *(uint64_t *)(frame + 0x24) = 0x101df64d8;  /* 0x100dd50b8 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dd50bc */
    *(uint64_t *)(frame + 0x10) = 0x122e;  /* 0x100dd50c4 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dd50c8 */
    *(uint64_t *)(frame + 0x0) = 0x122f;  /* 0x100dd50cc */
    goto *(dispatch_101df6498[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00)) != 0x400 ? 0 : a0) ^ 0x1]);  /* table 101df6498, 64 entries; first: 0x100dd50dc, 0x100dd515c, 0x100dd518c, 0x100dd5128, 0x100dd5154, 0x100dd51b0 ... */  /* 0x100dd50d8 */
    /* 0x100dd50ec: fmul s1, s0, s1 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532));  /* 0x100dd50f0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x7dc) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532));  /* 0x100dd50f4 */
    uint64_t v11_50f8 = a0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532)));  /* 0x100dd50f8 */
    uint64_t v10_5104 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00)) ubfx 0xa + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00)) ubfx 0xa ^ a0;  /* 0x100dd5104 */
    uint64_t v11_510c = (v10_5104 - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00)) ubfx 0xa & v11_50f8) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532)));  /* 0x100dd510c */
    *(uint64_t *)(frame + 0x80) = v11_510c;  /* 0x100dd5110 */
    uint64_t v10_5118 = (v10_5104 - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00)) ubfx 0xa & v11_50f8) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532)));  /* 0x100dd5118 */
    uint64_t v17_5120 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532));  /* 0x100dd5120 */
    goto *(dispatch_101df64a8[v10_5118]);  /* table 101df64a8, 64 entries; first: 0x100dd518c, 0x100dd5128, 0x100dd5154, 0x100dd51b0, 0x100dd51d0, 0x100dd51e0 ... */  /* 0x100dd5124 */
    uint64_t v8_5128 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532)));  /* 0x100dd5128 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00) = v8_5128;  /* 0x100dd512c */
    uint64_t v10_513c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x150)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x154)) ? 1 : 0);  /* 0x100dd513c */
    *(uint64_t *)(frame + 0x60) = v10_513c;  /* 0x100dd5140 */
    uint64_t v17_514c = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532));  /* 0x100dd514c */
    goto *(dispatch_101df64b8[v10_513c]);  /* table 101df64b8, 64 entries; first: 0x100dd5154, 0x100dd51b0, 0x100dd51d0, 0x100dd51e0, 0x100dd5218, 0x100dd5230 ... */  /* 0x100dd5150 */
    goto L_100dd5240;  /* 0x100dd5158 */
L_100dd515c:;
    uint64_t v11_515c = a0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532)));  /* 0x100dd515c */
    uint64_t v10_516c = (dispatch_table_101df64b8[v10_513c] + (dispatch_table_101df64b8[v10_513c] ^ a0)) - (dispatch_table_101df64b8[v10_513c] & v11_515c);  /* 0x100dd516c */
    uint64_t v11_5170 = v10_516c & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532)));  /* 0x100dd5170 */
    *(uint64_t *)(frame + 0x80) = v11_5170;  /* 0x100dd5174 */
    uint64_t v10_517c = v10_516c & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532)));  /* 0x100dd517c */
    uint64_t v17_5184 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532));  /* 0x100dd5184 */
    goto *(*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x150))) + v10_517c));  /* unresolved indirect jump */  /* 0x100dd5188 */
    uint64_t v10_5198 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x150)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x154)) ? 1 : 0);  /* 0x100dd5198 */
    *(uint64_t *)(frame + 0x60) = v10_5198;  /* 0x100dd519c */
    uint64_t v17_51a8 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532));  /* 0x100dd51a8 */
    goto *(dispatch_101df64b8[v10_5198]);  /* table 101df64b8, 64 entries; first: 0x100dd5154, 0x100dd51b0, 0x100dd51d0, 0x100dd51e0, 0x100dd5218, 0x100dd5230 ... */  /* 0x100dd51ac */
    uint64_t v8_51b0 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x150)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532)));  /* 0x100dd51b0 */
    uint64_t v10_51b8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x150)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532))) ? 1 : 0);  /* 0x100dd51b8 */
    *(uint64_t *)(frame + 0x40) = v10_51b8;  /* 0x100dd51bc */
    uint64_t v17_51c8 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532));  /* 0x100dd51c8 */
    goto *(dispatch_101df64c8[v10_51b8]);  /* table 101df64c8, 64 entries; first: 0x100dd51d0, 0x100dd51e0, 0x100dd5218, 0x100dd5230, 0x100dd5314, 0x100dd53e8 ... */  /* 0x100dd51cc */
    uint64_t v10_51d4 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x150)) cinc (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532)));  /* 0x100dd51d4 */
    goto L_100dd51e4;  /* 0x100dd51dc */
L_100dd51e0:;
    uint64_t v9_51e0 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532));  /* 0x100dd51e0 */
L_100dd51e4:;
    uint64_t v0_51ec = (v9_51e0 > v8_51b0 ? v9_51e0 : v8_51b0) sbfiz (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532)));  /* 0x100dd51ec */
    uint64_t t_51f0 = sub_100d7dc8c(v0_51ec, a1, a2, a3, a4, a5);  /* 0x100dd51f0 */
    uint64_t v8_5200 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x158)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532))) ? 1 : 0);  /* 0x100dd5200 */
    *(uint64_t *)(frame + 0x20) = v8_5200;  /* 0x100dd5204 */
    uint64_t v17_5210 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532));  /* 0x100dd5210 */
    goto *(dispatch_101df64d8[v8_5200]);  /* table 101df64d8, 64 entries; first: 0x100dd5218, 0x100dd5230, 0x100dd5314, 0x100dd53e8, 0x100dd5348, 0x100dd5738 ... */  /* 0x100dd5214 */
    uint64_t v2_521c = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x150)) << (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532)));  /* 0x100dd521c */
    uint64_t t_5224 = (uint64_t)_memcpy(t_51f0, *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x158), v2_521c);  /* 0x100dd5224 */
    uint64_t t_522c = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x158), *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x158), v2_521c, a3, a4, a5);  /* 0x100dd522c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x154) = (v9_51e0 > v8_51b0 ? v9_51e0 : v8_51b0);  /* 0x100dd5234 */
L_100dd5240:;
    *(uint64_t *)(t_51f0 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x150)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00);  /* 0x100dd5240 */
    uint64_t v8_5248 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x150)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532)));  /* 0x100dd5248 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x150) = v8_5248;  /* 0x100dd524c */
    uint64_t v8_5254 = (*(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x7e0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + -4532)));  /* 0x100dd5254 */
    *(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00 + 0x7e0) = v8_5254;  /* 0x100dd5258 */
    return t_522c;  /* 0x100dd526c */
}

// ---- 0x100dd5270..0x100dd5770 (320 insns) ----
uint64_t sub_100dd5270(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_5740;
    uint64_t t_5764;
    uint64_t t_5768;
    uint64_t t_576c;
    uint64_t v10_53a0;
    uint64_t v10_56fc;
    uint64_t v10_572c;
    uint64_t v11_53ac;
    uint64_t v11_53fc;
    uint64_t v12_5390;
    uint64_t v12_53f8;
    uint64_t v12_5420;
    uint64_t v12_5444;
    uint64_t v12_545c;
    uint64_t v12_5470;
    uint64_t v12_5488;
    uint64_t v12_56c4;
    uint64_t v12_56dc;
    uint64_t v12_56ec;
    uint64_t v13_5418;
    uint64_t v13_543c;
    uint64_t v13_5454;
    uint64_t v13_5480;
    uint64_t v13_54a0;
    uint64_t v13_54b0;
    uint64_t v13_54c4;
    uint64_t v13_54d0;
    uint64_t v13_54e8;
    uint64_t v13_5500;
    uint64_t v13_551c;
    uint64_t v13_5534;
    uint64_t v13_554c;
    uint64_t v13_5568;
    uint64_t v13_5580;
    uint64_t v13_5590;
    uint64_t v13_55a4;
    uint64_t v13_55c4;
    uint64_t v13_55dc;
    uint64_t v13_55f8;
    uint64_t v13_560c;
    uint64_t v13_5624;
    uint64_t v13_5634;
    uint64_t v13_5640;
    uint64_t v13_5658;
    uint64_t v13_5674;
    uint64_t v13_5688;
    uint64_t v13_5694;
    uint64_t v13_56a8;
    uint64_t v13_56b8;
    uint64_t v13_56d4;
    uint64_t v14_54bc;
    uint64_t v14_54e0;
    uint64_t v14_54fc;
    uint64_t v14_5514;
    uint64_t v14_552c;
    uint64_t v14_5578;
    uint64_t v14_559c;
    uint64_t v14_55d4;
    uint64_t v14_55f0;
    uint64_t v14_5604;
    uint64_t v14_5650;
    uint64_t v14_566c;
    uint64_t v14_56a0;
    uint64_t v8_5714;
L_100dd5270:;
    *(uint64_t *)(frame + 0x74) = 0x101df64e8;  /* 0x100dd5288 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(0x102081954)) == 0x0 ? 1 : 0);  /* 0x100dd52a0 */
    *(uint64_t *)(frame + 0x60) = 0x1231;  /* 0x100dd52b0 */
    *(uint64_t *)(frame + 0x54) = 0x101df64f8;  /* 0x100dd52c4 */
    *(uint64_t *)(frame + 0x44) = 0x101df6508;  /* 0x100dd52c8 */
    *(uint64_t *)(frame + 0x34) = 0x101df6518;  /* 0x100dd52dc */
    *(uint64_t *)(frame + 0x24) = 0x101df6528;  /* 0x100dd52e8 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100dd52f4 */
    *(uint64_t *)(frame + 0x14) = 0x101df6538;  /* 0x100dd52f8 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dd52fc */
    *(uint64_t *)(frame + 0x0) = 0x123a;  /* 0x100dd5304 */
    if (((*(uint32_t *)(0x102081954)) == 0x0 ) goto L_100dd53e8;  /* 0x100dd5310 */
    goto L_100dd5314;  /* 0x100dd5310 */
    *(uint64_t *)(0x102081954) = 0x1;  /* 0x100dd5318 */
    *(uint64_t *)(frame + 0x50) = ((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0)) < 0x1 ? 1 : 0);  /* 0x100dd5334 */
    if (((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0)) < 0x1 ) goto L_100dd5738;  /* 0x100dd5344 */
    goto L_100dd5348;  /* 0x100dd5344 */
    *(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) = (*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0)) - 0x1;  /* 0x100dd534c */
    *(uint64_t *)(frame + 0x30) = ((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0)) < 0x1 ? 1 : 0);  /* 0x100dd5368 */
    if (((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0)) < 0x1 ) goto L_100dd5764;  /* 0x100dd5378 */
    goto L_100dd537c;  /* 0x100dd5378 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 - 0x690) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 - 0x690)) subs 0x1;  /* 0x100dd537c */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 - 0x690)) subs 0x1 == 0x0 ? 1 : 0);  /* 0x100dd5388 */
    uint64_t v12_5390 = dispatch_table_101df6528[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 - 0x690)) subs 0x1 == 0x0 ? 1 : 0)];  /* 0x100dd5390 */
    goto *(v12_5390);  /* unresolved indirect jump */  /* 0x100dd5398 */
    uint64_t v10_53a0 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 - 0x7e0)) ^ 0xfffffbff & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 - 0x7e0));  /* 0x100dd53a0 */
    uint64_t v11_53ac = (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 - 0x688)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 - 0x690)) subs 0x1;  /* 0x100dd53ac */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 - 0x7e0) = *(uint32_t *)(v11_53ac + -0x4);  /* 0x100dd53b4 */
    /* 0x100dd53bc: ccmp w10, #0, #4, eq */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(v11_53ac + -0x4)) != 0x400 ? 1 : 0);  /* 0x100dd53c4 */
    if (((*(uint32_t *)(v11_53ac + -0x4)) != 0x400 ) goto L_100dd53d8;  /* 0x100dd53d4 */
    goto L_100dd5758;  /* 0x100dd53d4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4);  /* 0x100dd53e0 */
    goto L_100dd5758;  /* 0x100dd53e4 */
L_100dd53e8:;
    uint64_t v12_53f8 = (*(uint8_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd53f8 */
    uint64_t v11_53fc = (*(uint8_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd53fc */
    *(uint8_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) = v12_53f8 & v11_53fc;  /* 0x100dd540c */
    uint64_t v13_5418 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x1));  /* 0x100dd5418 */
    uint64_t v12_5420 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x1)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd5420 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x1) = (v13_5418 | v12_5420) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd5430 */
    uint64_t v13_543c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x2)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd543c */
    uint64_t v12_5444 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x2)) - v13_543c - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd5444 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x2) = v12_5444;  /* 0x100dd5448 */
    uint64_t v13_5454 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x3));  /* 0x100dd5454 */
    uint64_t v12_545c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x3)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd545c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x3) = v13_5454 | v12_545c;  /* 0x100dd5464 */
    uint64_t v12_5470 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd5470 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x4) = v12_5470;  /* 0x100dd5474 */
    uint64_t v13_5480 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x5));  /* 0x100dd5480 */
    uint64_t v12_5488 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x5)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd5488 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x5) = (v13_5480 | v12_5488) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd5494 */
    uint64_t v13_54a0 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x6)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd54a0 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x6) = v13_54a0;  /* 0x100dd54a4 */
    uint64_t v13_54b0 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x7)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd54b0 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x7) = v13_54b0;  /* 0x100dd54b4 */
    uint64_t v14_54bc = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x8)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd54bc */
    uint64_t v13_54c4 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x8)) - v14_54bc - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd54c4 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x8) = v13_54c4;  /* 0x100dd54c8 */
    uint64_t v13_54d0 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x9)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd54d0 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x9) = v13_54d0;  /* 0x100dd54d4 */
    uint64_t v14_54e0 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0xa));  /* 0x100dd54e0 */
    uint64_t v13_54e8 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0xa)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd54e8 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0xa) = v14_54e0 | v13_54e8;  /* 0x100dd54f0 */
    uint64_t v14_54fc = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0xb)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd54fc */
    uint64_t v13_5500 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0xb)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd5500 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0xb) = (v14_54fc | v13_5500) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd550c */
    uint64_t v14_5514 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0xc)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd5514 */
    uint64_t v13_551c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0xc)) - v14_5514 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd551c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0xc) = v13_551c;  /* 0x100dd5520 */
    uint64_t v14_552c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0xd)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd552c */
    uint64_t v13_5534 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0xd));  /* 0x100dd5534 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0xd) = v14_552c | v13_5534;  /* 0x100dd5540 */
    uint64_t v13_554c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0xe)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd554c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0xe) = v13_554c;  /* 0x100dd5550 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0xf) = *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0xf);  /* 0x100dd555c */
    uint64_t v13_5568 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x10)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd5568 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x10) = v13_5568;  /* 0x100dd556c */
    uint64_t v14_5578 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4)) | ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x11));  /* 0x100dd5578 */
    uint64_t v13_5580 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x11)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd5580 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x11) = v14_5578 & v13_5580;  /* 0x100dd5588 */
    uint64_t v13_5590 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x12)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd5590 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x12) = v13_5590;  /* 0x100dd5594 */
    uint64_t v14_559c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x13)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd559c */
    uint64_t v13_55a4 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x13));  /* 0x100dd55a4 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x13) = v13_55a4 | v14_559c;  /* 0x100dd55ac */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x14) = *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x14);  /* 0x100dd55b8 */
    uint64_t v13_55c4 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x15)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd55c4 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x15) = v13_55c4;  /* 0x100dd55c8 */
    uint64_t v14_55d4 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x16));  /* 0x100dd55d4 */
    uint64_t v13_55dc = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x16)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd55dc */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x16) = (v14_55d4 | v13_55dc) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd55e8 */
    uint64_t v14_55f0 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x17)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd55f0 */
    uint64_t v13_55f8 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x17)) - v14_55f0 - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd55f8 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x17) = v13_55f8;  /* 0x100dd55fc */
    uint64_t v14_5604 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x18)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd5604 */
    uint64_t v13_560c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x18)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd560c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x18) = v14_5604 | v13_560c;  /* 0x100dd5618 */
    uint64_t v13_5624 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x19)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd5624 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x19) = v13_5624;  /* 0x100dd5628 */
    uint64_t v13_5634 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x1a)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd5634 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x1a) = v13_5634;  /* 0x100dd5638 */
    uint64_t v13_5640 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x1b)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd5640 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x1b) = v13_5640;  /* 0x100dd5644 */
    uint64_t v14_5650 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x1c));  /* 0x100dd5650 */
    uint64_t v13_5658 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x1c)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd5658 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x1c) = v14_5650 | v13_5658;  /* 0x100dd5660 */
    uint64_t v14_566c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x1d)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd566c */
    uint64_t v13_5674 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x1d));  /* 0x100dd5674 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x1d) = v13_5674 | v14_566c;  /* 0x100dd567c */
    uint64_t v13_5688 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x1e)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd5688 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x1e) = v13_5688;  /* 0x100dd568c */
    uint64_t v13_5694 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x1f)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd5694 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x1f) = v13_5694;  /* 0x100dd5698 */
    uint64_t v14_56a0 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x20)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd56a0 */
    uint64_t v13_56a8 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x20)) - v14_56a0 - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd56a8 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x20) = v13_56a8;  /* 0x100dd56ac */
    uint64_t v13_56b8 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x21)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd56b8 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x21) = v13_56b8;  /* 0x100dd56bc */
    uint64_t v12_56c4 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x22)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd56c4 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x22) = v12_56c4;  /* 0x100dd56c8 */
    uint64_t v13_56d4 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x23));  /* 0x100dd56d4 */
    uint64_t v12_56dc = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x23)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd56dc */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x23) = v13_56d4 | v12_56dc;  /* 0x100dd56e4 */
    uint64_t v12_56ec = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x24)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd56ec */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x24) = v12_56ec;  /* 0x100dd56f0 */
    uint64_t v10_56fc = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x25)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd56fc */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000) + 0x25) = v10_56fc;  /* 0x100dd5700 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4);  /* 0x100dd5708 */
    uint64_t v8_5714 = (*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4)) + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4));  /* 0x100dd5714 */
    *(uint64_t *)(frame + 0x50) = ((*(int16_t *)(v8_5714)) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4)) ? 1 : 0);  /* 0x100dd5724 */
    uint64_t v10_572c = dispatch_table_101df64f8[((*(int16_t *)(v8_5714)) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4)) ? 1 : 0)];  /* 0x100dd572c */
    goto *(v10_572c);  /* unresolved indirect jump */  /* 0x100dd5734 */
    uint64_t t_5740 = sub_100d8ab40(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x25e0 + -0x4) + 0x101dbf000, a1, a2, a3, a4, a5);  /* 0x100dd5740 */
    *(uint64_t *)(frame + 0x40) = t_5740;  /* 0x100dd5744 */
    goto *(dispatch_101df6508[t_5740]);  /* table 101df6508, 64 entries; first: 0x100dd5758, 0x100dd5768, 0x100dd537c, 0x100dd5764, 0x100dd539c, 0x100dd576c ... */  /* 0x100dd5754 */
L_100dd5758:;
    return t_5740;  /* 0x100dd5760 */
    uint64_t t_5764 = sub_10188af5c(t_5740, a1, a2, a3, a4, a5);  /* 0x100dd5764 */
    uint64_t t_5768 = sub_10188b1f4(t_5764, a1, a2, a3, a4, a5);  /* 0x100dd5768 */
    uint64_t t_576c = sub_10188acd0(t_5768, a1, a2, a3, a4, a5);  /* 0x100dd576c */
}

// ---- 0x100dd5770..0x100dd58d8 (90 insns) ----
uint64_t sub_100dd5770(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_585c;
    uint64_t t_5890;
    uint64_t t_5898;
L_100dd5770:;
    /* 0x100dd578c: fmov s8, s0 */
    *(uint64_t *)(frame + 0x64) = 0x101df6548;  /* 0x100dd5798 */
    /* ldr w8, [x20 + 0x200] (untracked base) */
    /* ldr w10, [x20 + 0x204] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == x0 ? 1 : 0);  /* 0x100dd57c4 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100dd57c8 */
    *(uint64_t *)(frame + 0x50) = 0x1241;  /* 0x100dd57d0 */
    *(uint64_t *)(frame + 0x44) = 0x101df6558;  /* 0x100dd57dc */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100dd57e0 */
    *(uint64_t *)(frame + 0x30) = 0x123e;  /* 0x100dd57e8 */
    *(uint64_t *)(frame + 0x24) = 0x101df6568;  /* 0x100dd57f4 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dd57f8 */
    *(uint64_t *)(frame + 0x10) = 0x1240;  /* 0x100dd5800 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dd5804 */
    *(uint64_t *)(frame + 0x0) = 0x1241;  /* 0x100dd5808 */
    if ((x0 == x0 ) goto L_100dd581c;  /* 0x100dd5810 */
    goto L_100dd5814;  /* 0x100dd5810 */
    goto L_100dd58a8;  /* 0x100dd5818 */
L_100dd581c:;
    *(uint64_t *)(frame + 0x40) = (x0 == 0x0 ? 1 : 0);  /* 0x100dd5828 */
    if ((x0 == 0x0 ) goto L_100dd584c;  /* 0x100dd5838 */
    goto L_100dd583c;  /* 0x100dd5838 */
    goto L_100dd5850;  /* 0x100dd5848 */
L_100dd584c:;
L_100dd5850:;
    uint64_t t_585c = sub_100d7dc8c((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1) sbfiz 0x2, a1, a2, a3, a4, a5);  /* 0x100dd585c */
    /* ldr x1, [x20 + 0x208] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100dd5870 */
    if ((x0 == 0x0 ) goto L_100dd589c;  /* 0x100dd5880 */
    goto L_100dd5884;  /* 0x100dd5880 */
    /* ldrsw x8, [x20 + 0x200] (untracked base) */
    uint64_t t_5890 = (uint64_t)_memcpy(t_585c, x0, x0 << 0x2);  /* 0x100dd5890 */
    /* ldr x0, [x20 + 0x208] (untracked base) */
    uint64_t t_5898 = sub_100d7dea4(x0, x0, x0 << 0x2, a3, a4, a5);  /* 0x100dd5898 */
    /* [x20 + 0x204] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100dd58a0 */
    /* ldr w8, [x20 + 0x200] (untracked base) */
L_100dd58a8:;
    /* ldr w9, [x20 + 0x1ec] (untracked base) */
    *(uint64_t *)(t_585c + x0) = x0;  /* 0x100dd58ac */
    /* ldr w8, [x20 + 0x200] (untracked base) */
    /* [x20 + 0x200] = x0 + 0x1; (untracked base) */  /* 0x100dd58b8 */
    /* [x20 + 0x1ec] = s8; (untracked base) */  /* 0x100dd58bc */
    return t_5898;  /* 0x100dd58d4 */
}

// ---- 0x100dd58d8..0x100dd5ebc (377 insns) ----
uint64_t sub_100dd58d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_5d38;
    uint64_t t_5d5c;
    uint64_t v0_5b88;
    uint64_t v10_597c;
    uint64_t v10_598c;
    uint64_t v10_5d18;
    uint64_t v10_5e34;
    uint64_t v10_5e9c;
    uint64_t v12_59d8;
    uint64_t v12_59fc;
    uint64_t v12_5a20;
    uint64_t v12_5a38;
    uint64_t v12_5cd4;
    uint64_t v14_5a64;
    uint64_t v14_5a8c;
    uint64_t v14_5acc;
    uint64_t v14_5c80;
    uint64_t v14_5cb0;
    uint64_t v15_5ae8;
    uint64_t v15_5b18;
    uint64_t v15_5b38;
    uint64_t v15_5b5c;
    uint64_t v16_5ba8;
    uint64_t v16_5be8;
    uint64_t v16_5c14;
    uint64_t v16_5c2c;
    uint64_t v16_5c64;
    uint64_t v8_5e44;
    uint64_t v8_5e68;
    uint64_t v8_5eac;
    uint64_t v9_5998;
L_100dd58d8:;
    *(uint64_t *)(frame + 0x64) = 0x101df6578;  /* 0x100dd58f0 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(0x10208195c)) == 0x0 ? 1 : 0);  /* 0x100dd5908 */
    *(uint64_t *)(frame + 0x50) = 0x1243;  /* 0x100dd5920 */
    *(uint64_t *)(frame + 0x44) = 0x101df6588;  /* 0x100dd592c */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100dd5938 */
    *(uint64_t *)(frame + 0x34) = 0x101df6598;  /* 0x100dd593c */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100dd5940 */
    *(uint64_t *)(frame + 0x20) = 0x1247;  /* 0x100dd5948 */
    if (((*(uint32_t *)(0x10208195c)) == 0x0 ) goto L_100dd59a4;  /* 0x100dd5954 */
    goto L_100dd5958;  /* 0x100dd5954 */
    *(uint64_t *)(0x10208195c) = 0x1;  /* 0x100dd595c */
    *(uint64_t *)(frame + 0x40) = ((*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x200)) < 0x1 ? 1 : 0);  /* 0x100dd5974 */
    uint64_t v10_597c = dispatch_table_101df6588[((*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x200)) < 0x1 ? 1 : 0)];  /* 0x100dd597c */
    goto *(v10_597c);  /* unresolved indirect jump */  /* 0x100dd5984 */
    uint64_t v10_598c = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x208)) + (*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x200));  /* 0x100dd598c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1ec) = *(uint32_t *)(v10_598c + -0x4);  /* 0x100dd5994 */
    uint64_t v9_5998 = (*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x200)) - (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5998 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x200) = v9_5998;  /* 0x100dd599c */
    goto L_100dd5d50;  /* 0x100dd59a0 */
L_100dd59a4:;
    *(uint8_t *)(*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) = (*(uint8_t *)(*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd59c0 */
    uint64_t v12_59d8 = (*(uint32_t *)(v10_598c + -0x4)) | ~ (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x1)) & (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x1)) | (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd59d8 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x1) = v12_59d8;  /* 0x100dd59dc */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x2)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd59ec */
    uint64_t v12_59fc = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x3)) - (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x3)) & (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd59fc */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x3) = v12_59fc + (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5a04 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x4)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5a14 */
    uint64_t v12_5a20 = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x5)) - (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x5)) & (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5a20 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x5) = v12_5a20 - (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5a28 */
    uint64_t v12_5a38 = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x6)) - (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x6)) & (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5a38 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x6) = v12_5a38 + (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5a40 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x7)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5a4c */
    uint64_t v14_5a64 = (*(uint32_t *)(v10_598c + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x8)) | (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x8)) & (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5a64 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x8) = v14_5a64;  /* 0x100dd5a68 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x9)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5a74 */
    uint64_t v14_5a8c = (*(uint32_t *)(v10_598c + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0xa)) | (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0xa)) & (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5a8c */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0xa) = v14_5a8c ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5a98 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0xb)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5aa8 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0xc)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5ab4 */
    uint64_t v14_5acc = (*(uint32_t *)(v10_598c + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0xd)) | (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0xd)) & (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5acc */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0xd) = v14_5acc;  /* 0x100dd5ad0 */
    uint64_t v15_5ae8 = (*(uint32_t *)(v10_598c + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0xe)) | (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0xe)) & (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5ae8 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0xe) = v15_5ae8 ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5af4 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0xf) = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0xf)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5b04 */
    uint64_t v15_5b18 = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x10)) | (*(uint32_t *)(v10_598c + -0x4)) & (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x10)) | (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5b18 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x10) = v15_5b18;  /* 0x100dd5b20 */
    uint64_t v15_5b38 = (*(uint32_t *)(v10_598c + -0x4)) | ~ (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x11)) & (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x11)) | (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5b38 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x11) = v15_5b38;  /* 0x100dd5b3c */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x12) = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x12)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5b4c */
    uint64_t v15_5b5c = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x13)) - (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x13)) & (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5b5c */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x13) = v15_5b5c - (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5b64 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x14) = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x14)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5b70 */
    uint64_t v0_5b88 = (*(uint32_t *)(v10_598c + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x15)) | (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x15)) & (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5b88 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x15) = v0_5b88;  /* 0x100dd5b8c */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x16) = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x16)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5b98 */
    uint64_t v16_5ba8 = (*(uint32_t *)(v10_598c + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x17)) | (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x17)) & (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5ba8 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x17) = v16_5ba8 ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5bb0 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x18) = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x18)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5bc0 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x19) = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x19)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5bd0 */
    uint64_t v16_5be8 = (*(uint32_t *)(v10_598c + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x1a)) | (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x1a)) & (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5be8 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x1a) = v16_5be8;  /* 0x100dd5bec */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x1b) = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x1b)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5bfc */
    uint64_t v16_5c14 = (*(uint32_t *)(v10_598c + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x1c)) | (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x1c)) & (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5c14 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x1c) = v16_5c14;  /* 0x100dd5c18 */
    uint64_t v16_5c2c = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x1d)) | (*(uint32_t *)(v10_598c + -0x4)) & (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x1d)) | (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5c2c */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x1d) = v16_5c2c;  /* 0x100dd5c30 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x1e) = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x1e)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5c40 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x1f) = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x1f)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5c50 */
    uint64_t v16_5c64 = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x20)) | (*(uint32_t *)(v10_598c + -0x4)) & (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x20)) | (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5c64 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x20) = v16_5c64;  /* 0x100dd5c6c */
    uint64_t v14_5c80 = (*(uint32_t *)(v10_598c + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x21)) | (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x21)) & (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5c80 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x21) = v14_5c80 ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5c88 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x22) = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x22)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5c98 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x23) = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x23)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5ca4 */
    uint64_t v14_5cb0 = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x24)) - (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x24)) & (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5cb0 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x24) = v14_5cb0 - (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5cb8 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x25) = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x25)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5cc4 */
    uint64_t v12_5cd4 = (*(uint32_t *)(v10_598c + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x26)) | (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x26)) & (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5cd4 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x26) = v12_5cd4 ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5ce0 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x27) = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x27)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5cf0 */
    *(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x28) = (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x28)) ^ (*(uint32_t *)(v10_598c + -0x4));  /* 0x100dd5cfc */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) = *(uint32_t *)(v10_598c + -0x4);  /* 0x100dd5d04 */
    uint64_t v10_5d18 = ((*(int32_t *)((*(uint64_t *)((*(uint64_t *)(v9_5998 + 0x6a0)) + 0x1460)) + 0x200)) < (*(uint32_t *)(v10_598c + -0x4)) ? 1 : 0);  /* 0x100dd5d18 */
    *(uint64_t *)(frame + 0x40) = v10_5d18;  /* 0x100dd5d1c */
    goto *(dispatch_101df6588[v10_5d18]);  /* table 101df6588, 64 entries; first: 0x100dd5988, 0x100dd5d30, 0x100dd5d50, 0x100dd5d5c, 0x100dd5de8, 0x100dd5ea8 ... */  /* 0x100dd5d2c */
    uint64_t t_5d38 = sub_100d8ab40(*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000, (*(uint32_t *)(v10_598c + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x15)), a2, a3, a4, a5);  /* 0x100dd5d38 */
    *(uint64_t *)(frame + 0x30) = t_5d38;  /* 0x100dd5d3c */
    goto *(dispatch_101df6598[t_5d38]);  /* table 101df6598, 64 entries; first: 0x100dd5d50, 0x100dd5d5c, 0x100dd5de8, 0x100dd5ea8, 0x100dd5e04, 0x100dd5e20 ... */  /* 0x100dd5d4c */
L_100dd5d50:;
    return t_5d38;  /* 0x100dd5d58 */
    uint64_t t_5d5c = sub_10188b80c(t_5d38, (*(uint32_t *)(v10_598c + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x15)), a2, a3, a4, a5);  /* 0x100dd5d5c */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(v10_598c + -0x4) + 0x101df6000;  /* 0x100dd5d6c */
    *(uint64_t *)(frame + 0x70) = (t_5d5c == (*(uint32_t *)(v10_598c + -0x4)) ? 1 : 0);  /* 0x100dd5d78 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(v10_598c + -0x4) + 0x101df6000;  /* 0x100dd5d84 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)(v10_598c + -0x4);  /* 0x100dd5d8c */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(v10_598c + -0x4) + 0x101df6000;  /* 0x100dd5d98 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(v10_598c + -0x4) + 0x101df6000;  /* 0x100dd5da4 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(v10_598c + -0x4) + 0x101dd9000;  /* 0x100dd5db0 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(v10_598c + -0x4) + 0x101dd9000;  /* 0x100dd5db8 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(v10_598c + -0x4);  /* 0x100dd5dc8 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(v10_598c + -0x4) + 0x101df6000;  /* 0x100dd5dcc */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(v10_598c + -0x4) + 0x101df6000;  /* 0x100dd5ddc */
    goto *(*(uint64_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101df6000) + (t_5d5c == (*(uint32_t *)(v10_598c + -0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd5de4 */
    *(uint64_t *)(frame + 0x60) = a2;  /* 0x100dd5df0 */
    goto *(*(uint64_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101df6000) + a2));  /* unresolved indirect jump */  /* 0x100dd5e00 */
    *(uint64_t *)(frame + 0x40) = (t_5d5c == (*(uint64_t *)(t_5d5c + 0x3c0)) ? 1 : 0);  /* 0x100dd5e0c */
    goto *(*(uint64_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101df6000) + (t_5d5c == (*(uint64_t *)(t_5d5c + 0x3c0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd5e1c */
    *(uint64_t *)(frame + 0x40) = (t_5d5c == (*(uint64_t *)((*(uint64_t *)(t_5d5c + 0x3c0)) + 0x3c8)) ? 1 : 0);  /* 0x100dd5e2c */
    uint64_t v10_5e34 = *(uint64_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101df6000) + (t_5d5c == (*(uint64_t *)((*(uint64_t *)(t_5d5c + 0x3c0)) + 0x3c8)) ? 1 : 0));  /* 0x100dd5e34 */
    goto *(v10_5e34);  /* unresolved indirect jump */  /* 0x100dd5e3c */
    uint64_t v8_5e44 = (t_5d5c == (*(uint32_t *)(v10_598c + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x15)) ? 1 : 0);  /* 0x100dd5e44 */
    *(uint64_t *)(frame + 0x30) = v8_5e44 csinc 0;  /* 0x100dd5e50 */
    goto *(*(uint64_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101df6000) + v8_5e44 csinc 0));  /* unresolved indirect jump */  /* 0x100dd5e60 */
    uint64_t v8_5e68 = (t_5d5c == (*(uint32_t *)(v10_598c + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x15)) ? 1 : 0);  /* 0x100dd5e68 */
    *(uint64_t *)(frame + 0x10) = v8_5e68 csinc 0;  /* 0x100dd5e74 */
    goto *(*(uint64_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101df6000) + v8_5e68 csinc 0));  /* unresolved indirect jump */  /* 0x100dd5e84 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(t_5d5c + 0x3b0)) == (*(uint32_t *)(v10_598c + -0x4)) ? 1 : 0);  /* 0x100dd5e94 */
    uint64_t v10_5e9c = *(uint64_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101df6000) + ((*(uint64_t *)(t_5d5c + 0x3b0)) == (*(uint32_t *)(v10_598c + -0x4)) ? 1 : 0));  /* 0x100dd5e9c */
    goto *(v10_5e9c);  /* unresolved indirect jump */  /* 0x100dd5ea4 */
    uint64_t v8_5eac = ((*(uint32_t *)(v10_598c + -0x4)) & ~ (*(uint8_t *)((*(uint32_t *)(v10_598c + -0x4) + 0x101dbf000) + 0x15)) == (*(uint32_t *)(v10_598c + -0x4)) ? 1 : 0);  /* 0x100dd5eac */
    return v8_5eac;  /* 0x100dd5eb8 */
}

// ---- 0x100dd5ebc..0x100dd6754 (550 insns) ----
uint64_t sub_100dd5ebc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t t_63cc;
    uint64_t t_6430;
    uint64_t t_674c;
    uint64_t t_6750;
    uint64_t v11_665c;
    uint64_t v11_667c;
    uint64_t v8_6584;
    uint64_t v8_65ac;
    uint64_t v8_66e0;
L_100dd5ebc:;
    *(uint64_t *)(frame + 0x1d4) = 0x101df6608;  /* 0x100dd5ee8 */
    *(uint64_t *)(frame + 0x1d0) = ((*(uint32_t *)(0x102081964)) == 0x0 ? 1 : 0);  /* 0x100dd5f00 */
    *(uint64_t *)(frame + 0x1c0) = 0x1251;  /* 0x100dd5f10 */
    *(uint64_t *)(frame + 0x1b4) = 0x101df6618;  /* 0x100dd5f24 */
    *(uint64_t *)(frame + 0x1a4) = 0x101df6628;  /* 0x100dd5f28 */
    *(uint64_t *)(frame + 0x194) = 0x101df6638;  /* 0x100dd5f3c */
    *(uint64_t *)(frame + 0x184) = 0x101df6648;  /* 0x100dd5f40 */
    *(uint64_t *)(frame + 0x174) = 0x101df6658;  /* 0x100dd5f54 */
    *(uint64_t *)(frame + 0x164) = 0x101df6668;  /* 0x100dd5f58 */
    *(uint64_t *)(frame + 0x1c4) = 0x101dd9c30;  /* 0x100dd5f6c */
    *(uint64_t *)(frame + 0x154) = 0x101df6678;  /* 0x100dd5f70 */
    *(uint64_t *)(frame + 0x140) = 0x125b;  /* 0x100dd5f78 */
    *(uint64_t *)(frame + 0x134) = 0x101df6688;  /* 0x100dd5f84 */
    *(uint64_t *)(frame + 0x124) = 0x101df6698;  /* 0x100dd5f90 */
    *(uint64_t *)(frame + 0x144) = 0x101dd9c30;  /* 0x100dd5f9c */
    *(uint64_t *)(frame + 0x114) = 0x101df66a8;  /* 0x100dd5fa0 */
    *(uint64_t *)(frame + 0x100) = 0x125f;  /* 0x100dd5fa8 */
    *(uint64_t *)(frame + 0xf4) = 0x101df66b8;  /* 0x100dd5fb4 */
    *(uint64_t *)(frame + 0xe4) = 0x101df66c8;  /* 0x100dd5fc0 */
    *(uint64_t *)(frame + 0xd4) = 0x101df66d8;  /* 0x100dd5fcc */
    *(uint64_t *)(frame + 0xc4) = 0x101df66e8;  /* 0x100dd5fd8 */
    *(uint64_t *)(frame + 0xb4) = 0x101df66f8;  /* 0x100dd5fe4 */
    *(uint64_t *)(frame + 0xa4) = 0x101df6708;  /* 0x100dd5ff0 */
    *(uint64_t *)(frame + 0x94) = 0x101df6718;  /* 0x100dd5ffc */
    *(uint64_t *)(frame + 0x84) = 0x101df6728;  /* 0x100dd6008 */
    *(uint64_t *)(frame + 0x74) = 0x101df6738;  /* 0x100dd6014 */
    *(uint64_t *)(frame + 0x64) = 0x101df6748;  /* 0x100dd6020 */
    *(uint64_t *)(frame + 0x104) = 0x101dd9c30;  /* 0x100dd602c */
    *(uint64_t *)(frame + 0x54) = 0x101df6758;  /* 0x100dd6030 */
    *(uint64_t *)(frame + 0x44) = 0x101df6768;  /* 0x100dd603c */
    *(uint64_t *)(frame + 0x30) = 0x126c;  /* 0x100dd6044 */
    *(uint64_t *)(frame + 0x24) = 0x101df6778;  /* 0x100dd6050 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100dd605c */
    *(uint64_t *)(frame + 0x14) = 0x101df6788;  /* 0x100dd6060 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dd6064 */
    *(uint64_t *)(frame + 0x0) = 0x126f;  /* 0x100dd6070 */
    if (((*(uint32_t *)(0x102081964)) == 0x0 ) goto L_100dd60a8;  /* 0x100dd6078 */
    goto L_100dd607c;  /* 0x100dd6078 */
    *(uint64_t *)(0x102081964) = 0x1;  /* 0x100dd6080 */
    *(uint64_t *)(frame + 0x1b0) = (a0 == (-12464) ? 1 : 0);  /* 0x100dd6094 */
    if ((a0 == (-12464) ) goto L_100dd63e4;  /* 0x100dd60a4 */
    goto L_100dd63c4;  /* 0x100dd60a4 */
    *(uint8_t *)(0x101dbf980) = 0x49;  /* 0x100dd60c0 */
    *(uint8_t *)(0x101dbf980 + 0x1) = (0xd1 & ~ 0xbf) | 0x2e;  /* 0x100dd60dc */
    *(uint8_t *)(0x101dbf980 + 0x2) = 0x7e;  /* 0x100dd60f0 */
    *(uint8_t *)(0x101dbf980 + 0x3) = 0x61;  /* 0x100dd6100 */
    *(uint8_t *)(0x101dbf980 + 0x4) = 0x6c;  /* 0x100dd6110 */
    *(uint8_t *)(0x101dbf980 + 0x5) = 0xffffff69;  /* 0x100dd611c */
    *(uint8_t *)(0x101dbf980 + 0x6) = (0x48 & ~ 0x2c) | 0x24;  /* 0x100dd6138 */
    *(uint8_t *)(0x101dbf980 + 0x7) = 0x30;  /* 0x100dd614c */
    *(uint8_t *)(0x101dbf980 + 0x8) = 0x66;  /* 0x100dd615c */
    /* 0x100dd6168: bfxil w13, w12, #0, #4 */
    *(uint8_t *)(0x101dbf980 + 0x9) = 0x9c;  /* 0x100dd616c */
    *(uint8_t *)(0x101dbf980 + 0xa) = 0x79;  /* 0x100dd6188 */
    *(uint8_t *)(0x101dbf980 + 0xb) = (0xa7 & ~ 0x85) | 0x0 ^ 0x45;  /* 0x100dd61ac */
    *(uint8_t *)(0x101dbf980 + 0xc) = 0xffffffffffffffff;  /* 0x100dd61c0 */
    *(uint8_t *)(0x101dbf980 + 0xd) = 0x20;  /* 0x100dd61d0 */
    *(uint8_t *)(0x101dbf980 + 0xe) = 0x66;  /* 0x100dd61e0 */
    *(uint8_t *)(0x101dbf980 + 0xf) = 0x6f;  /* 0x100dd61ec */
    *(uint8_t *)(0x101dbf980 + 0x10) = 0x72;  /* 0x100dd61fc */
    *(uint8_t *)(0x101dbf980 + 0x11) = 0x2f;  /* 0x100dd6214 */
    *(uint8_t *)(0x101dbf980 + 0x12) = 0xffffff49;  /* 0x100dd6220 */
    *(uint8_t *)(0x101dbf980 + 0x13) = 0x73;  /* 0x100dd622c */
    *(uint8_t *)(0x101dbf980 + 0x14) = (0x4b | ~ 0xe3) & 0xf7;  /* 0x100dd6248 */
    *(uint8_t *)(0x101dbf980 + 0x15) = 0x96;  /* 0x100dd6254 */
    *(uint8_t *)(0x101dbf980 + 0x16) = 0x6e;  /* 0x100dd6264 */
    *(uint8_t *)(0x101dbf980 + 0x17) = 0x64;  /* 0x100dd6274 */
    *(uint8_t *)(0x101dbf980 + 0x18) = 0x6f;  /* 0x100dd6288 */
    *(uint8_t *)(0x101dbf980 + 0x19) = (0x5 & ~ 0xfc) | 0xf8 ^ 0x8e;  /* 0x100dd62ac */
    *(uint8_t *)(0x101dbf980 + 0x1a) = 0x48;  /* 0x100dd62bc */
    *(uint8_t *)(0x101dbf980 + 0x1b) = 0xffffff6f;  /* 0x100dd62c8 */
    *(uint8_t *)(0x101dbf980 + 0x1c) = (0x16 & ~ 0x60) | 0x60;  /* 0x100dd62e4 */
    *(uint8_t *)(0x101dbf980 + 0x1d) = 0x7f;  /* 0x100dd62fc */
    *(uint8_t *)(0x101dbf980 + 0x1e) = 0x7e;  /* 0x100dd6314 */
    *(uint8_t *)(0x101dbf980 + 0x1f) = 0x9f & (0xea | ~ 0x8f);  /* 0x100dd6334 */
    *(uint8_t *)(0x101dbf980 + 0x20) = 0x64;  /* 0x100dd6340 */
    *(uint8_t *)(0x101dbf980 + 0x21) = 0x88888828;  /* 0x100dd634c */
    *(uint8_t *)(0x101dbf980 + 0x22) = 0x2b;  /* 0x100dd6364 */
    *(uint8_t *)(0x101dbf980 + 0x23) = 0x21;  /* 0x100dd6374 */
    *(uint8_t *)(0x101dbf980 + 0x24) = (0x5f & ~ 0xeb) | 0xa0 ^ 0xb4;  /* 0x100dd6394 */
    *(uint64_t *)(dispatch_table_101df6618[(a0 == (-12464) ? 1 : 0)]) = 0x1;  /* 0x100dd639c */
    *(uint64_t *)(frame + 0x1b0) = (a0 == (-12464) ? 1 : 0);  /* 0x100dd63b0 */
    if ((a0 == (-12464) ) goto L_100dd63e4;  /* 0x100dd63c0 */
    goto L_100dd63c4;  /* 0x100dd63c0 */
    uint64_t t_63cc = sub_100d8ab40(0x101dbf980, a1, a2, a3, a4, a5);  /* 0x100dd63cc */
    *(uint64_t *)(frame + 0x1a0) = t_63cc;  /* 0x100dd63d0 */
    goto *(dispatch_101df6628[t_63cc]);  /* table 101df6628, 64 entries; first: 0x100dd63e4, 0x100dd674c, 0x100dd640c, 0x100dd6734, 0x100dd6428, 0x100dd6518 ... */  /* 0x100dd63e0 */
    /* ldr x8, [x22 + 0x1460] (untracked base) */
    *(uint64_t *)(frame + 0x190) = (x20 == 0x0 ? 1 : 0);  /* 0x100dd63f8 */
    if ((x20 == 0x0 ) goto L_100dd6734;  /* 0x100dd6408 */
    goto L_100dd640c;  /* 0x100dd6408 */
    *(uint64_t *)(frame + 0x180) = (a0 == 0x4 ? 1 : 0);  /* 0x100dd6414 */
    if ((a0 == 0x4 ) goto L_100dd6518;  /* 0x100dd6424 */
    goto L_100dd6428;  /* 0x100dd6424 */
    uint64_t t_6430 = sub_100d9e86c(x20, a0, a2, a3, a4, a5);  /* 0x100dd6430 */
    *(uint64_t *)(frame + 0x90) = t_6430;  /* 0x100dd643c */
    goto *(dispatch_101df6718[t_6430]);  /* table 101df6718, 64 entries; first: 0x100dd6734, 0x100dd6450, 0x100dd64d0, 0x100dd6470, 0x100dd6490, 0x100dd64d0 ... */  /* 0x100dd644c */
    *(uint64_t *)(frame + 0x80) = ((a0 ^ 0xffffff7f) == a0 ? 1 : 0);  /* 0x100dd645c */
    if (((a0 ^ 0xffffff7f) == a0 ) goto L_100dd6470;  /* 0x100dd646c */
    goto L_100dd64d0;  /* 0x100dd646c */
    /* ldr w8, [x22 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x70) = (x0 == 0x0 ? 1 : 0);  /* 0x100dd647c */
    if ((x0 == 0x0 ) goto L_100dd64d0;  /* 0x100dd648c */
    goto L_100dd6490;  /* 0x100dd648c */
    /* ldrb w9, [x220] (untracked base) */
    *(uint64_t *)(frame + 0x60) = x0;  /* 0x100dd6498 */
    goto *(dispatch_101df6748[x0]);  /* table 101df6748, 64 entries; first: 0x100dd64ac, 0x100dd64d0, 0x100dd6734, 0x100dd64d0, 0x100dd64ec, 0x100dd66ec ... */  /* 0x100dd64a8 */
    /* ldr w9, [x20 + 0x8c] (untracked base) */
    *(uint64_t *)(frame + 0x50) = (x0 == x0 ? 1 : 0);  /* 0x100dd64bc */
    if ((x0 == x0 ) goto L_100dd64d0;  /* 0x100dd64cc */
    goto L_100dd6734;  /* 0x100dd64cc */
    *(uint64_t *)(frame + 0x40) = (a0 == 0x1000 ? 1 : 0);  /* 0x100dd64d8 */
    if ((a0 == 0x1000 ) goto L_100dd66ec;  /* 0x100dd64e8 */
    goto L_100dd64ec;  /* 0x100dd64e8 */
    /* ldr w8, [x22 + 0x111c] (untracked base) */
    *(uint64_t *)(frame + 0x20) = ((x0 & ~ a0) == 0x2000 ? 1 : 0);  /* 0x100dd6504 */
    if (((x0 & ~ a0) == 0x2000 ) goto L_100dd6730;  /* 0x100dd6514 */
    goto L_100dd6708;  /* 0x100dd6514 */
    *(uint64_t *)(frame + 0x170) = ((dispatch_table_101df6778[((x0 & ~ a0) == 0x2000 ? 1 : 0)]) == 0x0 ? 1 : 0);  /* 0x100dd6520 */
    if (((dispatch_table_101df6778[((x0 & ~ a0) == 0x2000 ? 1 : 0)]) == 0x0 ) goto L_100dd6750;  /* 0x100dd6530 */
    goto L_100dd6534;  /* 0x100dd6530 */
    *(uint64_t *)(frame + 0x160) = (a0 == 0x2 ? 1 : 0);  /* 0x100dd6548 */
    if ((a0 == 0x2 ) goto L_100dd65cc;  /* 0x100dd655c */
    goto L_100dd6560;  /* 0x100dd655c */
    *(uint64_t *)(frame + 0x150) = ((a0 | 0x8) & (a0 ^ 0xfffffff7) == 0x0 ? 1 : 0);  /* 0x100dd656c */
    if (((a0 | 0x8) & (a0 ^ 0xfffffff7) == 0x0 ) goto L_100dd65a4;  /* 0x100dd657c */
    goto L_100dd6580;  /* 0x100dd657c */
    uint64_t v8_6584 = ((dispatch_table_101df6778[((x0 & ~ a0) == 0x2000 ? 1 : 0)]) == (*(uint64_t *)((dispatch_table_101df6778[((x0 & ~ a0) == 0x2000 ? 1 : 0)]) + 0x3c0)) ? 1 : 0);  /* 0x100dd6584 */
    *(uint64_t *)(frame + 0x130) = v8_6584;  /* 0x100dd6588 */
    goto *(dispatch_101df6688[v8_6584]);  /* table 101df6688, 64 entries; first: 0x100dd6560, 0x100dd65cc, 0x100dd65ec, 0x100dd66cc, 0x100dd6610, 0x100dd662c ... */  /* 0x100dd65a0 */
    uint64_t v8_65ac = ((*(uint64_t *)((dispatch_table_101df6778[((x0 & ~ a0) == 0x2000 ? 1 : 0)]) + 0x3c0)) == (*(uint64_t *)((*(uint64_t *)((dispatch_table_101df6778[((x0 & ~ a0) == 0x2000 ? 1 : 0)]) + 0x3c0)) + 0x3c8)) ? 1 : 0);  /* 0x100dd65ac */
    *(uint64_t *)(frame + 0x130) = v8_65ac;  /* 0x100dd65b0 */
    goto *(dispatch_101df6688[v8_65ac]);  /* table 101df6688, 64 entries; first: 0x100dd6560, 0x100dd65cc, 0x100dd65ec, 0x100dd66cc, 0x100dd6610, 0x100dd662c ... */  /* 0x100dd65c8 */
    *(uint64_t *)(frame + 0x120) = (a0 == 0x1 ? 1 : 0);  /* 0x100dd65d4 */
    if ((a0 == 0x1 ) goto L_100dd66cc;  /* 0x100dd65e8 */
    goto L_100dd65ec;  /* 0x100dd65e8 */
    *(uint64_t *)(frame + 0x110) = ((a0 | 0x8) & (a0 ^ 0xfffffff7) == 0x0 ? 1 : 0);  /* 0x100dd65fc */
    if (((a0 | 0x8) & (a0 ^ 0xfffffff7) == 0x0 ) goto L_100dd662c;  /* 0x100dd660c */
    goto L_100dd6610;  /* 0x100dd660c */
    *(uint64_t *)(frame + 0xf0) = (x20 == (*(uint64_t *)(x20 + 0x3c0)) ? 1 : 0);  /* 0x100dd6618 */
    if ((x20 == (*(uint64_t *)(x20 + 0x3c0)) ) goto L_100dd664c;  /* 0x100dd6628 */
    goto L_100dd65ec;  /* 0x100dd6628 */
    *(uint64_t *)(frame + 0xf0) = (x20 == (*(uint64_t *)((*(uint64_t *)(x20 + 0x3c0)) + 0x3c8)) ? 1 : 0);  /* 0x100dd6638 */
    if ((x20 == (*(uint64_t *)((*(uint64_t *)(x20 + 0x3c0)) + 0x3c8)) ) goto L_100dd664c;  /* 0x100dd6648 */
    goto L_100dd65ec;  /* 0x100dd6648 */
    *(uint64_t *)(frame + 0xe0) = (x20 == (*(uint64_t *)((dispatch_table_101df6778[((x0 & ~ a0) == 0x2000 ? 1 : 0)]) + 0x3c0)) ? 1 : 0);  /* 0x100dd6654 */
    uint64_t v11_665c = dispatch_table_101df66c8[(x20 == (*(uint64_t *)((dispatch_table_101df6778[((x0 & ~ a0) == 0x2000 ? 1 : 0)]) + 0x3c0)) ? 1 : 0)];  /* 0x100dd665c */
    goto *(v11_665c);  /* unresolved indirect jump */  /* 0x100dd6668 */
    *(uint64_t *)(frame + 0xd0) = (x20 == (*(uint64_t *)((dispatch_table_101df6778[((x0 & ~ a0) == 0x2000 ? 1 : 0)]) + 0x3c0)) ? 1 : 0);  /* 0x100dd6674 */
    uint64_t v11_667c = dispatch_table_101df66d8[(x20 == (*(uint64_t *)((dispatch_table_101df6778[((x0 & ~ a0) == 0x2000 ? 1 : 0)]) + 0x3c0)) ? 1 : 0)];  /* 0x100dd667c */
    goto *(v11_667c);  /* unresolved indirect jump */  /* 0x100dd6684 */
    *(uint64_t *)(frame + 0xc0) = (x20 == x20 ? 1 : 0);  /* 0x100dd6694 */
    if ((x20 == x20 ) goto L_100dd6734;  /* 0x100dd66a4 */
    goto L_100dd66a8;  /* 0x100dd66a4 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint64_t *)(x20 + 0x3b0)) == 0x0 ? 1 : 0);  /* 0x100dd66b8 */
    if (((*(uint64_t *)(x20 + 0x3b0)) == 0x0 ) goto L_100dd6734;  /* 0x100dd66c8 */
    goto L_100dd666c;  /* 0x100dd66c8 */
    *(uint64_t *)(frame + 0xa0) = (x20 == (*(uint64_t *)((dispatch_table_101df6778[((x0 & ~ a0) == 0x2000 ? 1 : 0)]) + 0x3c0)) ? 1 : 0);  /* 0x100dd66d8 */
    uint64_t v8_66e0 = dispatch_table_101df6708[(x20 == (*(uint64_t *)((dispatch_table_101df6778[((x0 & ~ a0) == 0x2000 ? 1 : 0)]) + 0x3c0)) ? 1 : 0)];  /* 0x100dd66e0 */
    goto *(v8_66e0);  /* unresolved indirect jump */  /* 0x100dd66e8 */
    *(uint64_t *)(frame + 0x20) = (a0 == 0x2000 ? 1 : 0);  /* 0x100dd66f4 */
    if ((a0 == 0x2000 ) goto L_100dd6730;  /* 0x100dd6704 */
    goto L_100dd6708;  /* 0x100dd6704 */
    /* ldr w8, [x22 + 0x2414] (untracked base) */
    /* ldr w9, [x20 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x10) = (x0 == x0 ? 1 : 0);  /* 0x100dd671c */
    if ((x0 == x0 ) goto L_100dd6730;  /* 0x100dd672c */
    goto L_100dd6734;  /* 0x100dd672c */
    return 0x1;  /* 0x100dd6748 */
    uint64_t t_674c = sub_10188bf78(0x1, a0, a2, a3, a4, a5);  /* 0x100dd674c */
    uint64_t t_6750 = sub_10188cb08(t_674c, a0, a2, a3, a4, a5);  /* 0x100dd6750 */
}

// ---- 0x100dd6754..0x100dd6808 (45 insns) ----
uint64_t sub_100dd6754(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_6784;
    uint64_t t_679c;
L_100dd6754:;
    *(uint64_t *)(frame + 0x14) = 0x101df6798;  /* 0x100dd6778 */
    uint64_t t_6784 = sub_100d8078c(a0, 0x0, 0x0, a3, a4, a5);  /* 0x100dd6784 */
    uint64_t t_679c = sub_100d83938((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1440, t_6784, 0x0, a3, a4, a5);  /* 0x100dd679c */
    *(uint64_t *)(frame + 0x10) = (t_679c == 0x0 ? 1 : 0);  /* 0x100dd67b0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dd67bc */
    *(uint64_t *)(frame + 0x0) = 0x1271;  /* 0x100dd67c4 */
    if ((t_679c == 0x0 ) goto L_100dd67f8;  /* 0x100dd67cc */
    goto L_100dd67d0;  /* 0x100dd67cc */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dd67f4;  /* 0x100dd67ec */
L_100dd67f0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dd67f0 */
L_100dd67f4:;
    goto L_100da41d0;  /* 0x100dd67f4 */
L_100dd67f8:;
    return t_679c;  /* 0x100dd6804 */
}

// ---- 0x100dd6808..0x100dd68bc (45 insns) ----
uint64_t sub_100dd6808(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_6838;
    uint64_t t_6850;
L_100dd6808:;
    *(uint64_t *)(frame + 0x14) = 0x101df67a8;  /* 0x100dd682c */
    uint64_t t_6838 = sub_100d8078c(a0, 0x0, 0x0, a3, a4, a5);  /* 0x100dd6838 */
    uint64_t t_6850 = sub_100d83938((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1440, t_6838, 0x0, a3, a4, a5);  /* 0x100dd6850 */
    *(uint64_t *)(frame + 0x10) = (t_6850 == 0x0 ? 1 : 0);  /* 0x100dd6864 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dd6870 */
    *(uint64_t *)(frame + 0x0) = 0x1273;  /* 0x100dd6878 */
    if ((t_6850 == 0x0 ) goto L_100dd68ac;  /* 0x100dd6880 */
    goto L_100dd6884;  /* 0x100dd6880 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dd68a8;  /* 0x100dd68a0 */
L_100dd68a4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dd68a4 */
L_100dd68a8:;
    goto L_100dcfbcc;  /* 0x100dd68a8 */
L_100dd68ac:;
    return t_6850;  /* 0x100dd68b8 */
}

// ---- 0x100dd68bc..0x100dd6938 (31 insns) ----
uint64_t sub_100dd68bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_6934;
L_100dd68bc:;
    *(uint64_t *)(frame + 0x4) = 0x101df67b8;  /* 0x100dd68d4 */
    *(uint64_t *)(frame + 0x0) = ((*(uint16_t *)(a0 + 0x280)) == 0x0 ? 1 : 0);  /* 0x100dd68e4 */
    if (((*(uint16_t *)(a0 + 0x280)) == 0x0 ) goto L_100dd68f4;  /* 0x100dd68f0 */
    goto L_100dd6934;  /* 0x100dd68f0 */
    /* 0x100dd68f8: fcvtzs w8, s0 */
    /* 0x100dd68fc: fcvtzs w9, s1 */
    /* 0x100dd6900: bfi w8, w9, #0x10, #0x10 */
    *(uint64_t *)(a0 + 0x280) = dispatch_table_101df67b8[((*(uint16_t *)(a0 + 0x280)) == 0x0 ? 1 : 0)];  /* 0x100dd6904 */
    /* 0x100dd6910: fsub s0, s0, s2 */
    /* 0x100dd6914: fsub s1, s1, s3 */
    /* 0x100dd6918: fcvtzs w8, s0 */
    /* 0x100dd691c: fcvtzs w9, s1 */
    /* 0x100dd6920: bfi w8, w9, #0x10, #0x10 */
    *(uint64_t *)(a0 + 0x284) = dispatch_table_101df67b8[((*(uint16_t *)(a0 + 0x280)) == 0x0 ? 1 : 0)];  /* 0x100dd6924 */
    return a0;  /* 0x100dd6930 */
    uint64_t t_6934 = sub_10188ced8(a0, a1, a2, a3, a4, a5);  /* 0x100dd6934 */
}

// ---- 0x100dd6938..0x100dd69ec (45 insns) ----
uint64_t sub_100dd6938(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_6968;
    uint64_t t_6980;
L_100dd6938:;
    *(uint64_t *)(frame + 0x14) = 0x101df67c8;  /* 0x100dd695c */
    uint64_t t_6968 = sub_100d8078c(a0, 0x0, 0x0, a3, a4, a5);  /* 0x100dd6968 */
    uint64_t t_6980 = sub_100d83938((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1440, t_6968, 0x0, a3, a4, a5);  /* 0x100dd6980 */
    *(uint64_t *)(frame + 0x10) = (t_6980 == 0x0 ? 1 : 0);  /* 0x100dd6994 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dd69a0 */
    *(uint64_t *)(frame + 0x0) = 0x1277;  /* 0x100dd69a8 */
    if ((t_6980 == 0x0 ) goto L_100dd69dc;  /* 0x100dd69b0 */
    goto L_100dd69b4;  /* 0x100dd69b0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dd69d8;  /* 0x100dd69d0 */
L_100dd69d4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dd69d4 */
L_100dd69d8:;
    goto L_100dcffac;  /* 0x100dd69d8 */
L_100dd69dc:;
    return t_6980;  /* 0x100dd69e8 */
}

// ---- 0x100dd69ec..0x100dd6ae4 (62 insns) ----
uint64_t sub_100dd69ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_6a60;
L_100dd69ec:;
    *(uint64_t *)(frame + 0x4) = 0x101df67d8;  /* 0x100dd6a04 */
    *(uint64_t *)(frame + 0x0) = (a1 != (a1 - 0x1) ? 1 : 0);  /* 0x100dd6a14 */
    if ((a1 != (a1 - 0x1) ) goto L_100dd6a60;  /* 0x100dd6a20 */
    goto L_100dd6a24;  /* 0x100dd6a20 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | 0x1;  /* 0x100dd6a34 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ea0) = *(uint64_t *)(a0);  /* 0x100dd6a3c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ea8) = *(uint64_t *)(a2);  /* 0x100dd6a44 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e94) = a1 csinc 0;  /* 0x100dd6a50 */
    return a0;  /* 0x100dd6a5c */
    uint64_t t_6a60 = sub_10188d488(a0, a1, a2, a3, a4, a5);  /* 0x100dd6a60 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | 0x10;  /* 0x100dd6a74 */
    *(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0) + 0x1ed4) = *(uint64_t *)(t_6a60);  /* 0x100dd6a84 */
    *(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0) + 0x1edc) = *(uint64_t *)(a1);  /* 0x100dd6a8c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ee8) = a2;  /* 0x100dd6a90 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ef0) = a3;  /* 0x100dd6a94 */
    return t_6a60;  /* 0x100dd6a98 */
L_100dd6a9c:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | 0x4;  /* 0x100dd6aac */
    /* 0x100dd6ab4: fcvtzs v0.2s, v0.2s */
    /* 0x100dd6ab8: scvtf v0.2s, v0.2s */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1eb8) = *(uint32_t *)(t_6a60);  /* 0x100dd6abc */
    return t_6a60;  /* 0x100dd6ac0 */
L_100dd6ac4:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | (*(uint32_t *)(t_6a60));  /* 0x100dd6ad4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ec0) = *(uint64_t *)(t_6a60);  /* 0x100dd6adc */
    return t_6a60;  /* 0x100dd6ae0 */
}

// ---- 0x100dd6ae4..0x100dd6b84 (40 insns) ----
uint64_t sub_100dd6ae4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_6b5c;
    uint64_t v9_6b30;
L_100dd6ae4:;
    *(uint64_t *)(frame + 0x4) = 0x101df67e8;  /* 0x100dd6afc */
    *(uint64_t *)(frame + 0x0) = (a1 != (a1 - 0x1) ? 1 : 0);  /* 0x100dd6b0c */
    if ((a1 != (a1 - 0x1) ) goto L_100dd6b5c;  /* 0x100dd6b18 */
    goto L_100dd6b1c;  /* 0x100dd6b18 */
    uint64_t v9_6b30 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) ^ 0x8;  /* 0x100dd6b30 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = v9_6b30 - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) & 0xfffffff7;  /* 0x100dd6b38 */
    *(uint8_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0) + 0x1ed0) = a0;  /* 0x100dd6b40 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e9c) = a1 csinc 0;  /* 0x100dd6b4c */
    return a0;  /* 0x100dd6b58 */
    uint64_t t_6b5c = sub_10188d9e4(a0, a1, a2, a3, a4, a5);  /* 0x100dd6b5c */
    return *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1140);  /* 0x100dd6b6c */
L_100dd6b70:;
    return *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1140);  /* 0x100dd6b80 */
}

// ---- 0x100dd6b84..0x100dd6bf4 (28 insns) ----
uint64_t sub_100dd6b84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_6bf0;
L_100dd6b84:;
    *(uint64_t *)(frame + 0x4) = 0x101df67f8;  /* 0x100dd6b9c */
    /* 0x100dd6ba0: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x0) = (le ? 1 : 0);  /* 0x100dd6ba8 */
    if ((le ) goto L_100dd6bf0;  /* 0x100dd6bb4 */
    goto L_100dd6bb8;  /* 0x100dd6bb4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100dd6bc8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x2b8) = s0;  /* 0x100dd6bcc */
    /* 0x100dd6bd0: movi d0, #0000000000000000 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dd6bec;  /* 0x100dd6be4 */
L_100dd6be8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dd6be8 */
L_100dd6bec:;
    goto L_100dd6bf4;  /* 0x100dd6bec */
L_100dd6bf0:;
    uint64_t t_6bf0 = sub_10188dfac(a0, a1, a2, a3, a4, a5);  /* 0x100dd6bf0 */
}

// ---- 0x100dd6bf4..0x100dd7044 (276 insns) ----
uint64_t sub_100dd6bf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x230];
    uint64_t t_6f84;
    uint64_t t_7040;
    uint64_t v10_6f50;
    uint64_t v11_6ee4;
    uint64_t v11_6f30;
    uint64_t v12_6f04;
    uint64_t v8_7034;
    uint64_t v9_6fe4;
L_100dd6bf4:;
    *(uint64_t *)(frame + 0x144) = 0x101df6808;  /* 0x100dd6c18 */
    /* ldr s1, [x19 + 0x1154] (untracked base) */
    /* [x19 + 0xc40] = x0; (untracked base) */  /* 0x100dd6c2c */
    *(uint64_t *)(frame + 0x140) = (x20 != x0 ? 1 : 0);  /* 0x100dd6c38 */
    *(uint64_t *)(frame + 0x134) = x0 + 0x101df6000;  /* 0x100dd6c48 */
    *(uint64_t *)(frame + 0x124) = x0 + 0x101df6000;  /* 0x100dd6c54 */
    *(uint64_t *)(frame + 0x114) = x0 + 0x101df6000;  /* 0x100dd6c60 */
    *(uint64_t *)(frame + 0x104) = x0 + 0x101df6000;  /* 0x100dd6c6c */
    *(uint64_t *)(frame + 0xf4) = x0 + 0x101df6000;  /* 0x100dd6c78 */
    *(uint64_t *)(frame + 0xe4) = x0 + 0x101df6000;  /* 0x100dd6c84 */
    *(uint64_t *)(frame + 0xd4) = x0 + 0x101dd9000;  /* 0x100dd6c90 */
    *(uint64_t *)(frame + 0xd0) = x0;  /* 0x100dd6ca0 */
    *(uint64_t *)(frame + 0xc4) = x0 + 0x101df6000;  /* 0x100dd6ca4 */
    *(uint64_t *)(frame + 0xb0) = x0;  /* 0x100dd6cac */
    *(uint64_t *)(frame + 0xb4) = x0 + 0x101dd9000;  /* 0x100dd6cb8 */
    *(uint64_t *)(frame + 0xa4) = x0 + 0x101df6000;  /* 0x100dd6cbc */
    *(uint64_t *)(frame + 0x94) = x0 + 0x101dd9000;  /* 0x100dd6cc0 */
    *(uint64_t *)(frame + 0x90) = x0;  /* 0x100dd6cc4 */
    *(uint64_t *)(frame + 0x84) = x0 + 0x101df6000;  /* 0x100dd6cd0 */
    *(uint64_t *)(frame + 0x74) = x0 + 0x101dd9000;  /* 0x100dd6cd4 */
    *(uint64_t *)(frame + 0x70) = x0;  /* 0x100dd6cdc */
    *(uint64_t *)(frame + 0x64) = x0 + 0x101df6000;  /* 0x100dd6ce8 */
    *(uint64_t *)(frame + 0x54) = x0 + 0x101dd9000;  /* 0x100dd6cec */
    *(uint64_t *)(frame + 0x50) = x0;  /* 0x100dd6cf4 */
    *(uint64_t *)(frame + 0x44) = x0 + 0x101df6000;  /* 0x100dd6d00 */
    *(uint64_t *)(frame + 0x34) = x0 + 0x101dd9000;  /* 0x100dd6d04 */
    *(uint64_t *)(frame + 0x30) = x0;  /* 0x100dd6d0c */
    *(uint64_t *)(frame + 0x24) = x0 + 0x101df6000;  /* 0x100dd6d18 */
    *(uint64_t *)(frame + 0x14) = x0 + 0x101dd9000;  /* 0x100dd6d1c */
    *(uint64_t *)(frame + 0x10) = x0;  /* 0x100dd6d20 */
    *(uint64_t *)(frame + 0x4) = x0 + 0x101dd9000;  /* 0x100dd6d24 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100dd6d2c */
    if ((x20 != x0 ) goto L_100dd6d38;  /* 0x100dd6d34 */
    goto L_100dd6d50;  /* 0x100dd6d34 */
    /* ldrb w9, [x20 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x130) = x0;  /* 0x100dd6d3c */
    goto *(*(uint64_t *)((x0 + 0x101df6000) + x0));  /* unresolved indirect jump */  /* 0x100dd6d4c */
    /* 0x100dd6d50: movi d2, #0000000000000000 */
    /* 0x100dd6d54: fmaxnm s0, s0, s2 */
    /* 0x100dd6d58: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xe0) = (x20 == x0 ? 1 : 0);  /* 0x100dd6d60 */
    goto *(*(uint64_t *)((x0 + 0x101df6000) + (x20 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd6d70 */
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
    *(uint64_t *)(frame + 0x80) = (x0 == x0 ? 1 : 0);  /* 0x100dd6dac */
    goto *(*(uint64_t *)((x0 + 0x101df6000) + (x0 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd6dbc */
    /* ldr w8, [x19 + 0xc] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == x0 ? 1 : 0);  /* 0x100dd6dcc */
    goto *(*(uint64_t *)((x0 + 0x101df6000) + (x0 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd6ddc */
    /* ldr s1, [x19 + 0x115c] (untracked base) */
    *(uint64_t *)(x0 + 0x14) = x0;  /* 0x100dd6de4 */
    /* [x19 + 0x1150] = x0; (untracked base) */  /* 0x100dd6df0 */
    *(uint64_t *)(frame + 0x40) = (x20 != x0 ? 1 : 0);  /* 0x100dd6df4 */
    goto *(*(uint64_t *)((x0 + 0x101df6000) + (x20 != x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd6e04 */
    /* ldr s0, [x19 + 0xc44] (untracked base) */
    /* 0x100dd6e14: fmul s0, s1, s0 */
    /* ldr s1, [x19 + 0xc48] (untracked base) */
    /* 0x100dd6e1c: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0xc0) = (x20 != x0 ? 1 : 0);  /* 0x100dd6e20 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((x0 + 0x101df6000) + (x20 != x0 ? 1 : 0))) + 0x40)) + (x20 != x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd6e30 */
    /* ldr s1, [x19 + 0xbc0] (untracked base) */
    /* 0x100dd6e38: fmul s0, s0, s1 */
    /* ldr x0, [x19 + 0x1140] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = (x0 == x0 ? 1 : 0);  /* 0x100dd6e48 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((x0 + 0x101df6000) + (x20 != x0 ? 1 : 0))) + 0x20)) + (x0 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd6e58 */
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
    *(uint64_t *)(frame + 0x80) = (x0 == x0 ? 1 : 0);  /* 0x100dd6e94 */
    goto *(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((x0 + 0x101df6000) + (x20 != x0 ? 1 : 0)))) + (x0 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd6ea4 */
    /* [x19 + 0x1150] = x0; (untracked base) */  /* 0x100dd6ea8 */
    /* [x19 + 0x1148] = 0; (untracked base) */  /* 0x100dd6eac */
    /* 0x100dd6eb0: movi d1, #0000000000000000 */
L_100dd6eb4:;
    /* [x19 + 0x1158] = x0; (untracked base) */  /* 0x100dd6eb4 */
    /* [x19 + 0x1188] = x0; (untracked base) */  /* 0x100dd6eb8 */
    /* [x19 + 0x118c] = x0; (untracked base) */  /* 0x100dd6ebc */
    return x0;  /* 0x100dd6ed0 */
    /* ldr x9, [x19 + 0x2298] (untracked base) */
    *(uint64_t *)(frame + 0x120) = (x0 == x0 ? 1 : 0);  /* 0x100dd6ee0 */
    uint64_t v11_6ee4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((x0 + 0x101df6000) + (x20 != x0 ? 1 : 0)))) + (x0 == x0 ? 1 : 0))) + 0xa0);  /* 0x100dd6ee4 */
    goto *(*(uint64_t *)(v11_6ee4 + (x0 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd6ef0 */
    *(uint64_t *)(frame + 0x110) = ((*(int32_t *)(x0 + 0x74)) == x0 ? 1 : 0);  /* 0x100dd6f00 */
    uint64_t v12_6f04 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((x0 + 0x101df6000) + (x20 != x0 ? 1 : 0)))) + (x0 == x0 ? 1 : 0))) + 0x90);  /* 0x100dd6f04 */
    goto *(*(uint64_t *)(v12_6f04 + ((*(int32_t *)(x0 + 0x74)) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd6f10 */
    /* 0x100dd6f1c: smaddl x9, w10, w11, x12 */
    /* 0x100dd6f24: ccmp x9, x13, #2, ge */
    *(uint64_t *)(frame + 0x100) = ((*(int32_t *)(x0 + 0x74)) >= x0 ? 1 : 0);  /* 0x100dd6f2c */
    uint64_t v11_6f30 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((x0 + 0x101df6000) + (x20 != x0 ? 1 : 0)))) + (x0 == x0 ? 1 : 0))) + 0x80);  /* 0x100dd6f30 */
    goto *(*(uint64_t *)(v11_6f30 + ((*(int32_t *)(x0 + 0x74)) >= x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd6f3c */
    *(uint64_t *)(frame + 0xf0) = ((*(uint8_t *)(x0 + 0x6c)) == x0 ? 1 : 0);  /* 0x100dd6f4c */
    uint64_t v10_6f50 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((x0 + 0x101df6000) + (x20 != x0 ? 1 : 0)))) + (x0 == x0 ? 1 : 0))) + 0x70);  /* 0x100dd6f50 */
    goto *(*(uint64_t *)(v10_6f50 + ((*(uint8_t *)(x0 + 0x6c)) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd6f5c */
    /* [x19 + 0x1150] = x0; (untracked base) */  /* 0x100dd6f68 */
    *(uint64_t *)(frame + 0x1c0) = (x20 != x0 ? 1 : 0);  /* 0x100dd6f6c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + (x20 != x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd6f7c */
    /* 0x100dd6f80: fmov s1, #-1.00000000 */
    uint64_t t_6f84 = sub_100ca1744(x0, a1, a2, a3, a4, a5);  /* 0x100dd6f84 */
    /* ldr x8, [x19 + 0x1140] (untracked base) */
    /* ldr s0, [x19 + 0x1150] (untracked base) */
    /* [x19 + 0x1148] = t_6f84; (untracked base) */  /* 0x100dd6f94 */
    /* 0x100dd6f98: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x1a0) = (x20 != x0 ? 1 : 0);  /* 0x100dd6fa0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + (x20 != x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd6fb0 */
    /* 0x100dd6fb8: fdiv s1, s0, s1 */
    goto L_100dd6eb4;  /* 0x100dd6fbc */
L_100dd6fc0:;
    /* ldr s1, [x20 + 0x2b8] (untracked base) */
    /* 0x100dd6fc4: fmul s0, s0, s1 */
    /* ldr s1, [x19 + 0xbc0] (untracked base) */
    /* 0x100dd6fcc: fmul s0, s0, s1 */
    /* ldr x0, [x19 + 0x1140] (untracked base) */
    *(uint64_t *)(frame + 0x220) = (x0 == x0 ? 1 : 0);  /* 0x100dd6fdc */
    uint64_t v9_6fe4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + (x20 != x0 ? 1 : 0))) + 0x20)) + (x0 == x0 ? 1 : 0));  /* 0x100dd6fe4 */
    goto *(v9_6fe4);  /* unresolved indirect jump */  /* 0x100dd6fec */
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
    *(uint64_t *)(frame + 0x200) = (x0 == (*(uint32_t *)(x0 + 0x48)) ? 1 : 0);  /* 0x100dd702c */
    uint64_t v8_7034 = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + (x20 != x0 ? 1 : 0)))) + (x0 == (*(uint32_t *)(x0 + 0x48)) ? 1 : 0));  /* 0x100dd7034 */
    goto *(v8_7034);  /* unresolved indirect jump */  /* 0x100dd703c */
    uint64_t t_7040 = sub_10188e3c0(x0, a1, a2, a3, a4, a5);  /* 0x100dd7040 */
}

// ---- 0x100dd7044..0x100dd7820 (503 insns) ----
uint64_t sub_100dd7044(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x240];
    uint64_t t_7260;
    uint64_t t_7294;
    uint64_t t_729c;
    uint64_t t_74a8;
    uint64_t t_74dc;
    uint64_t t_74e4;
    uint64_t t_7634;
    uint64_t t_766c;
    uint64_t t_7674;
    uint64_t t_76f4;
    uint64_t t_7728;
    uint64_t t_7730;
    uint64_t t_7780;
    uint64_t t_781c;
    uint64_t v10_7788;
L_100dd7044:;
    *(uint64_t *)(frame + 0x234) = 0x101df68d8;  /* 0x100dd7074 */
    /* [x22 + 0x1fc0] = a0; (untracked base) */  /* 0x100dd7080 */
    /* ldr w8, [x22 + 0x1fdc] (untracked base) */
    *(uint64_t *)(frame + 0x230) = x0 >> 0x1f;  /* 0x100dd708c */
    *(uint64_t *)(frame + 0x224) = 0x101df68e8;  /* 0x100dd709c */
    *(uint64_t *)(frame + 0x214) = 0x101dd9c30;  /* 0x100dd70a8 */
    *(uint64_t *)(frame + 0x210) = 0x1296;  /* 0x100dd70b0 */
    *(uint64_t *)(frame + 0x204) = 0x101dd9c30;  /* 0x100dd70b4 */
    *(uint64_t *)(frame + 0x200) = 0x1297;  /* 0x100dd70bc */
    *(uint64_t *)(frame + 0x1f4) = 0x101df68f8;  /* 0x100dd70c8 */
    *(uint64_t *)(frame + 0x1e4) = 0x101df6908;  /* 0x100dd70d4 */
    *(uint64_t *)(frame + 0x1d4) = 0x101df6918;  /* 0x100dd70e0 */
    *(uint64_t *)(frame + 0x1c4) = 0x101df6928;  /* 0x100dd70ec */
    *(uint64_t *)(frame + 0x1b4) = 0x101dd9c30;  /* 0x100dd70f0 */
    *(uint64_t *)(frame + 0x1b0) = 0x129d;  /* 0x100dd70f8 */
    *(uint64_t *)(frame + 0x1a4) = 0x101df6938;  /* 0x100dd7104 */
    *(uint64_t *)(frame + 0x194) = 0x101df6948;  /* 0x100dd7110 */
    *(uint64_t *)(frame + 0x184) = 0x101dd9c30;  /* 0x100dd7114 */
    *(uint64_t *)(frame + 0x180) = 0x12a5;  /* 0x100dd711c */
    *(uint64_t *)(frame + 0x174) = 0x101df6958;  /* 0x100dd7128 */
    *(uint64_t *)(frame + 0x164) = 0x101dd9c30;  /* 0x100dd712c */
    *(uint64_t *)(frame + 0x160) = 0x12a2;  /* 0x100dd7134 */
    *(uint64_t *)(frame + 0x154) = 0x101df6968;  /* 0x100dd7140 */
    *(uint64_t *)(frame + 0x144) = 0x101dd9c30;  /* 0x100dd7144 */
    *(uint64_t *)(frame + 0x140) = 0x12a4;  /* 0x100dd714c */
    *(uint64_t *)(frame + 0x134) = 0x101dd9c30;  /* 0x100dd7150 */
    *(uint64_t *)(frame + 0x130) = 0x12a5;  /* 0x100dd715c */
    *(uint64_t *)(frame + 0x124) = 0x101df6978;  /* 0x100dd7160 */
    *(uint64_t *)(frame + 0x114) = 0x101df6988;  /* 0x100dd7174 */
    *(uint64_t *)(frame + 0x104) = 0x101df6998;  /* 0x100dd7178 */
    *(uint64_t *)(frame + 0xf4) = 0x101dd9c30;  /* 0x100dd717c */
    *(uint64_t *)(frame + 0xf0) = 0x12ac;  /* 0x100dd718c */
    *(uint64_t *)(frame + 0xe4) = 0x101df69a8;  /* 0x100dd7190 */
    *(uint64_t *)(frame + 0xd4) = 0x101dd9c30;  /* 0x100dd7194 */
    *(uint64_t *)(frame + 0xd0) = 0x12ab;  /* 0x100dd719c */
    *(uint64_t *)(frame + 0xc4) = 0x101dd9c30;  /* 0x100dd71a0 */
    *(uint64_t *)(frame + 0xc0) = 0x12ac;  /* 0x100dd71a4 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100dd71a8 */
    *(uint64_t *)(frame + 0xb0) = 0x12ad;  /* 0x100dd71b0 */
    *(uint64_t *)(frame + 0xa4) = 0x101df69b8;  /* 0x100dd71bc */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100dd71c0 */
    *(uint64_t *)(frame + 0x90) = 0x12b0;  /* 0x100dd71c8 */
    *(uint64_t *)(frame + 0x84) = 0x101df69c8;  /* 0x100dd71d4 */
    *(uint64_t *)(frame + 0x74) = 0x101df69d8;  /* 0x100dd71e0 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100dd71e4 */
    *(uint64_t *)(frame + 0x60) = 0x12b7;  /* 0x100dd71ec */
    *(uint64_t *)(frame + 0x54) = 0x101df69e8;  /* 0x100dd71f8 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100dd71fc */
    *(uint64_t *)(frame + 0x40) = 0x12b4;  /* 0x100dd7204 */
    *(uint64_t *)(frame + 0x34) = 0x101df69f8;  /* 0x100dd7210 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100dd7214 */
    *(uint64_t *)(frame + 0x20) = 0x12b6;  /* 0x100dd721c */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dd7220 */
    *(uint64_t *)(frame + 0x10) = 0x12b7;  /* 0x100dd7224 */
    *(uint64_t *)(frame + 0x4) = 0x101df6a08;  /* 0x100dd7230 */
    goto *(dispatch_101df68d8[x0 >> 0x1f]);  /* table 101df68d8, 64 entries; first: 0x100dd723c, 0x100dd725c, 0x100dd7288, 0x100dd72c8, 0x100dd72f0, 0x100dd7800 ... */  /* 0x100dd7238 */
    /* [x22 + 0x1fd8] = 0; (untracked base) */  /* 0x100dd723c */
    *(uint64_t *)(frame + 0x1f0) = (a0 == 0x0 ? 1 : 0);  /* 0x100dd7248 */
    if ((a0 == 0x0 ) goto L_100dd7800;  /* 0x100dd7258 */
    goto L_100dd72f0;  /* 0x100dd7258 */
    uint64_t t_7260 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100dd7260 */
    /* ldr x1, [x22 + 0x1fe0] (untracked base) */
    *(uint64_t *)(frame + 0x220) = (x0 == 0x0 ? 1 : 0);  /* 0x100dd7274 */
    if ((x0 == 0x0 ) goto L_100dd72c8;  /* 0x100dd7284 */
    goto L_100dd7288;  /* 0x100dd7284 */
    /* ldrsw x8, [x22 + 0x1fd8] (untracked base) */
    uint64_t t_7294 = (uint64_t)_memcpy(t_7260, x0, x0 << 0x3);  /* 0x100dd7294 */
    /* ldr x0, [x22 + 0x1fe0] (untracked base) */
    uint64_t t_729c = sub_100d7dea4(x0, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dd729c */
    /* [x22 + 0x1fd8] = 0; (untracked base) */  /* 0x100dd72a8 */
    *(uint64_t *)(frame + 0x1f0) = (a0 == 0x0 ? 1 : 0);  /* 0x100dd72b4 */
    if ((a0 == 0x0 ) goto L_100dd7800;  /* 0x100dd72c4 */
    goto L_100dd72f0;  /* 0x100dd72c4 */
    /* [x22 + 0x1fd8] = 0; (untracked base) */  /* 0x100dd72d0 */
    *(uint64_t *)(frame + 0x1f0) = (a0 == 0x0 ? 1 : 0);  /* 0x100dd72dc */
    if ((a0 == 0x0 ) goto L_100dd7800;  /* 0x100dd72ec */
    goto L_100dd72f0;  /* 0x100dd72ec */
    /* ldr x9, [x22 + 0x1fb8] (untracked base) */
    *(uint64_t *)(frame + 0x1e0) = (x0 == 0x0 ? 1 : 0);  /* 0x100dd72fc */
    if ((x0 == 0x0 ) goto L_100dd7780;  /* 0x100dd730c */
    goto L_100dd7310;  /* 0x100dd730c */
    /* ldr w10, [x22 + 0x1dfc] (untracked base) */
    *(uint64_t *)(frame + 0x1d0) = (x0 == a0 ? 1 : 0);  /* 0x100dd731c */
    if ((x0 == a0 ) goto L_100dd73b0;  /* 0x100dd732c */
    goto L_100dd7330;  /* 0x100dd732c */
    *(uint64_t *)(frame + 0x110) = ((*(uint32_t *)(x0 + 0x428)) == a0 ? 1 : 0);  /* 0x100dd733c */
    if (((*(uint32_t *)(x0 + 0x428)) == a0 ) goto L_100dd7350;  /* 0x100dd734c */
    goto L_100dd7800;  /* 0x100dd734c */
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x100dd735c */
    goto L_100dd76f0;  /* dispatch[1] */  /* 0x100dd736c */
    /* ldr x8, [x22 + 0x1fe0] (untracked base) */
    *(uint64_t *)(x0 + xzr) = a0 | (*(uint32_t *)(x0 + 0x10));  /* 0x100dd737c */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    /* [x22 + 0x1fd8] = x0 + 0x1; (untracked base) */  /* 0x100dd7388 */
    /* ldr x9, [x22 + 0x1fb8] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = (t_7260 == 0x0 ? 1 : 0);  /* 0x100dd739c */
    if ((t_7260 == 0x0 ) goto L_100dd77e4;  /* 0x100dd73ac */
    goto L_100dd75c4;  /* 0x100dd73ac */
    /* ldrsw x23, [x22 + 0x1f40] (untracked base) */
    *(uint64_t *)(frame + 0x1c0) = (x0 > 0x0 ? 1 : 0);  /* 0x100dd73c0 */
    if ((x0 > 0x0 ) goto L_100dd73d4;  /* 0x100dd73d0 */
    goto L_100dd75a0;  /* 0x100dd73d0 */
    /* ldr x10, [x22 + 0x1f48] (untracked base) */
    /* ldr x10, [x22 + 0x1460] (untracked base) */
    *(uint64_t *)(frame + 0x1a0) = ((*(uint32_t *)((x0 - (x0 - 0x1)) + 0x4)) == (*(uint32_t *)(x0 + 0x10)) ? 1 : 0);  /* 0x100dd7400 */
    if (((*(uint32_t *)((x0 - (x0 - 0x1)) + 0x4)) == (*(uint32_t *)(x0 + 0x10)) ) goto L_100dd7414;  /* 0x100dd7410 */
    goto L_100dd75a0;  /* 0x100dd7410 */
    /* ldr w9, [x22 + 0x1fdc] (untracked base) */
    *(uint64_t *)(frame + 0x190) = (0x0 == x0 ? 1 : 0);  /* 0x100dd7420 */
    if ((0x0 == x0 ) goto L_100dd7468;  /* 0x100dd7430 */
    goto L_100dd7434;  /* 0x100dd7430 */
    /* ldr x9, [x22 + 0x1fe0] (untracked base) */
    *(uint64_t *)(x0 + 0x0) = *(uint64_t *)(x0 - (x0 - 0x1));  /* 0x100dd743c */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    /* [x22 + 0x1fd8] = x0 + 0x1; (untracked base) */  /* 0x100dd7448 */
    *(uint64_t *)(frame + 0x120) = (x0 > 0x1 ? 1 : 0);  /* 0x100dd7454 */
    if ((x0 > 0x1 ) goto L_100dd7560;  /* 0x100dd7464 */
    goto L_100dd75a0;  /* 0x100dd7464 */
    *(uint64_t *)(frame + 0x170) = ((x0 + 0x1) == 0x0 ? 1 : 0);  /* 0x100dd7474 */
    if (((x0 + 0x1) == 0x0 ) goto L_100dd7498;  /* 0x100dd7484 */
    goto L_100dd7488;  /* 0x100dd7484 */
    goto L_100dd749c;  /* 0x100dd7494 */
L_100dd7498:;
L_100dd749c:;
    uint64_t t_74a8 = sub_100d7dc8c((0x8 > (x0 + 0x1) + 0x1 ? 0x8 : (x0 + 0x1) + 0x1) sbfiz 0x3, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dd74a8 */
    /* ldr x1, [x22 + 0x1fe0] (untracked base) */
    *(uint64_t *)(frame + 0x150) = (x0 == 0x0 ? 1 : 0);  /* 0x100dd74bc */
    if ((x0 == 0x0 ) goto L_100dd7524;  /* 0x100dd74cc */
    goto L_100dd74d0;  /* 0x100dd74cc */
    /* ldrsw x8, [x22 + 0x1fd8] (untracked base) */
    uint64_t t_74dc = (uint64_t)_memcpy(t_74a8, x0, x0 << 0x3);  /* 0x100dd74dc */
    /* ldr x0, [x22 + 0x1fe0] (untracked base) */
    uint64_t t_74e4 = sub_100d7dea4(x0, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dd74e4 */
    /* [x22 + 0x1fdc] = (0x8 > (x0 + 0x1) + 0x1 ? 0x8 : (x0 + 0x1) + 0x1); (untracked base) */  /* 0x100dd74ec */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    *(uint64_t *)(t_74a8 + x0) = *(uint64_t *)(x0 - (x0 - 0x1));  /* 0x100dd74f8 */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    /* [x22 + 0x1fd8] = x0 + 0x1; (untracked base) */  /* 0x100dd7504 */
    *(uint64_t *)(frame + 0x120) = (x0 > 0x1 ? 1 : 0);  /* 0x100dd7510 */
    if ((x0 > 0x1 ) goto L_100dd7560;  /* 0x100dd7520 */
    goto L_100dd75a0;  /* 0x100dd7520 */
    /* [x22 + 0x1fdc] = (0x8 > (x0 + 0x1) + 0x1 ? 0x8 : (x0 + 0x1) + 0x1); (untracked base) */  /* 0x100dd7528 */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    *(uint64_t *)(t_74a8 + x0) = *(uint64_t *)(x0 - (x0 - 0x1));  /* 0x100dd7534 */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    /* [x22 + 0x1fd8] = x0 + 0x1; (untracked base) */  /* 0x100dd7540 */
    *(uint64_t *)(frame + 0x120) = (x0 > 0x1 ? 1 : 0);  /* 0x100dd754c */
    if ((x0 > 0x1 ) goto L_100dd7560;  /* 0x100dd755c */
    goto L_100dd75a0;  /* 0x100dd755c */
    /* ldr x10, [x22 + 0x1f48] (untracked base) */
    /* ldr x10, [x22 + 0x1460] (untracked base) */
    *(uint64_t *)(frame + 0x1a0) = ((*(uint32_t *)((x0 - (x0 - 0x1 - 0x1)) + 0x4)) == (*(uint32_t *)(x0 + 0x10)) ? 1 : 0);  /* 0x100dd758c */
    if (((*(uint32_t *)((x0 - (x0 - 0x1 - 0x1)) + 0x4)) == (*(uint32_t *)(x0 + 0x10)) ) goto L_100dd7414;  /* 0x100dd759c */
    goto L_100dd75a0;  /* 0x100dd759c */
    /* ldr x9, [x22 + 0x1fb8] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = ((x0 - 0x1) - 0x1 == 0x0 ? 1 : 0);  /* 0x100dd75b0 */
    if (((x0 - 0x1) - 0x1 == 0x0 ) goto L_100dd77e4;  /* 0x100dd75c0 */
    goto L_100dd75c4;  /* 0x100dd75c0 */
    /* ldr w9, [x22 + 0x1fdc] (untracked base) */
    *(uint64_t *)(frame + 0x70) = ((x0 + 0x1) == x0 ? 1 : 0);  /* 0x100dd75d8 */
    if (((x0 + 0x1) == x0 ) goto L_100dd75ec;  /* 0x100dd75e8 */
    goto L_100dd7784;  /* 0x100dd75e8 */
    *(uint64_t *)(frame + 0x50) = ((x0 + 0x1) == 0x0 ? 1 : 0);  /* 0x100dd75f8 */
    if (((x0 + 0x1) == 0x0 ) goto L_100dd7624;  /* 0x100dd7608 */
    goto L_100dd760c;  /* 0x100dd7608 */
    goto L_100dd7628;  /* 0x100dd7620 */
L_100dd7624:;
L_100dd7628:;
    uint64_t t_7634 = sub_100d7dc8c((0x8 > (x0 + 0x1) + 0x1 ? 0x8 : (x0 + 0x1) + 0x1) sbfiz 0x3, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dd7634 */
    /* ldr x1, [x22 + 0x1fe0] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == 0x0 ? 1 : 0);  /* 0x100dd7648 */
    if ((x0 == 0x0 ) goto L_100dd76b4;  /* 0x100dd765c */
    goto L_100dd7660;  /* 0x100dd765c */
    /* ldrsw x8, [x22 + 0x1fd8] (untracked base) */
    uint64_t t_766c = (uint64_t)_memcpy(t_7634, x0, x0 << 0x3);  /* 0x100dd766c */
    /* ldr x0, [x22 + 0x1fe0] (untracked base) */
    uint64_t t_7674 = sub_100d7dea4(x0, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dd7674 */
    /* [x22 + 0x1fdc] = (0x8 > (x0 + 0x1) + 0x1 ? 0x8 : (x0 + 0x1) + 0x1); (untracked base) */  /* 0x100dd767c */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    /* [x22 + 0x1fd8] = x0 + 0x1; (untracked base) */  /* 0x100dd7690 */
    *(uint64_t *)(frame + 0x0) = ((x0 - 0x1) - 0x1 == 0x0 ? 1 : 0);  /* 0x100dd76a0 */
    if (((x0 - 0x1) - 0x1 == 0x0 ) goto L_100dd77e4;  /* 0x100dd76b0 */
    goto L_100dd77bc;  /* 0x100dd76b0 */
    /* [x22 + 0x1fdc] = (0x8 > (x0 + 0x1) + 0x1 ? 0x8 : (x0 + 0x1) + 0x1); (untracked base) */  /* 0x100dd76b8 */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    /* [x22 + 0x1fd8] = x0 + 0x1; (untracked base) */  /* 0x100dd76cc */
    *(uint64_t *)(frame + 0x0) = ((x0 - 0x1) - 0x1 == 0x0 ? 1 : 0);  /* 0x100dd76dc */
    if (((x0 - 0x1) - 0x1 == 0x0 ) goto L_100dd77e4;  /* 0x100dd76ec */
    goto L_100dd77bc;  /* 0x100dd76ec */
    uint64_t t_76f4 = sub_100d7dc8c(0x40, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dd76f4 */
    /* ldr x1, [x22 + 0x1fe0] (untracked base) */
    *(uint64_t *)(frame + 0xe0) = (x0 == 0x0 ? 1 : 0);  /* 0x100dd7708 */
    if ((x0 == 0x0 ) goto L_100dd7734;  /* 0x100dd7718 */
    goto L_100dd771c;  /* 0x100dd7718 */
    /* ldrsw x8, [x22 + 0x1fd8] (untracked base) */
    uint64_t t_7728 = (uint64_t)_memcpy(t_76f4, x0, x0 << 0x3);  /* 0x100dd7728 */
    /* ldr x0, [x22 + 0x1fe0] (untracked base) */
    uint64_t t_7730 = sub_100d7dea4(x0, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dd7730 */
    /* [x22 + 0x1fdc] = 0x8; (untracked base) */  /* 0x100dd773c */
    /* ldrsw x8, [x22 + 0x1fd8] (untracked base) */
    *(uint64_t *)(t_76f4 + x0) = t_7634 | (*(uint32_t *)((x0 - 0x1) - 0x1 + 0x428)) | (*(uint32_t *)((x0 - 0x1) - 0x1 + 0x10));  /* 0x100dd774c */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    /* [x22 + 0x1fd8] = x0 + 0x1; (untracked base) */  /* 0x100dd7758 */
    /* ldr x9, [x22 + 0x1fb8] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = (t_76f4 == 0x0 ? 1 : 0);  /* 0x100dd776c */
    if ((t_76f4 == 0x0 ) goto L_100dd77e4;  /* 0x100dd777c */
    goto L_100dd75c4;  /* 0x100dd777c */
    uint64_t t_7780 = sub_10188ed6c(t_7730, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dd7780 */
    /* ldr x9, [x22 + 0x1fe0] (untracked base) */
    uint64_t v10_7788 = (*(uint32_t *)((x0 - 0x1) - 0x1 + 0x428)) | (*(uint32_t *)((x0 - 0x1) - 0x1 + 0x10)) | (*(uint32_t *)((x0 - 0x1) - 0x1 + 0x10));  /* 0x100dd7788 */
    *(uint64_t *)(x0 + x0 + 0x1) = v10_7788;  /* 0x100dd778c */
    /* ldr w8, [x22 + 0x1fd8] (untracked base) */
    /* [x22 + 0x1fd8] = x0 + 0x1; (untracked base) */  /* 0x100dd7798 */
    *(uint64_t *)(frame + 0x0) = (t_76f4 == 0x0 ? 1 : 0);  /* 0x100dd77a8 */
    if ((t_76f4 == 0x0 ) goto L_100dd77e4;  /* 0x100dd77b8 */
    goto L_100dd77bc;  /* 0x100dd77b8 */
    /* ldr w9, [x22 + 0x1fdc] (untracked base) */
    *(uint64_t *)(frame + 0x70) = ((x0 + 0x1) == x0 ? 1 : 0);  /* 0x100dd77d0 */
    if (((x0 + 0x1) == x0 ) goto L_100dd75ec;  /* 0x100dd77e0 */
    goto L_100dd7784;  /* 0x100dd77e0 */
    *(uint64_t *)(frame + 0x80) = ((x0 + 0x1) > 0x63 ? 1 : 0);  /* 0x100dd77ec */
    if (((x0 + 0x1) > 0x63 ) goto L_100dd781c;  /* 0x100dd77fc */
    goto L_100dd7800;  /* 0x100dd77fc */
    return t_7780;  /* 0x100dd7818 */
    uint64_t t_781c = sub_10188e868(t_7780, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dd781c */
}

// ---- 0x100dd7820..0x100dd8100 (568 insns) ----
uint64_t sub_100dd7820(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_7924;
    uint64_t t_80bc;
    uint64_t t_80d0;
L_100dd7820:;
    *(uint64_t *)(frame + 0x98) = 0x101df6a18;  /* 0x100dd7844 */
    *(uint64_t *)(frame + 0x94) = ((*(uint32_t *)(0x10208196c)) == 0x0 ? 1 : 0);  /* 0x100dd785c */
    *(uint64_t *)(frame + 0x88) = 0x101dd9c30;  /* 0x100dd7870 */
    *(uint64_t *)(frame + 0x84) = 0x12bb;  /* 0x100dd7878 */
    *(uint64_t *)(frame + 0x78) = 0x101df6a28;  /* 0x100dd7884 */
    *(uint64_t *)(frame + 0x68) = 0x101dd9c30;  /* 0x100dd7888 */
    *(uint64_t *)(frame + 0x64) = 0x12bd;  /* 0x100dd7890 */
    *(uint64_t *)(frame + 0x58) = 0x101df6a38;  /* 0x100dd789c */
    *(uint64_t *)(frame + 0x48) = 0x101df6a48;  /* 0x100dd78a8 */
    *(uint64_t *)(frame + 0x38) = 0x101df6a58;  /* 0x100dd78b4 */
    *(uint64_t *)(frame + 0x28) = 0x101dd9c30;  /* 0x100dd78b8 */
    *(uint64_t *)(frame + 0x24) = 0x12c2;  /* 0x100dd78c0 */
    *(uint64_t *)(frame + 0x18) = 0x101dd9c30;  /* 0x100dd78c4 */
    *(uint64_t *)(frame + 0x14) = 0x12c2;  /* 0x100dd78c8 */
    if (((*(uint32_t *)(0x10208196c)) == 0x0 ) goto L_100dd7944;  /* 0x100dd78d4 */
    goto L_100dd78d8;  /* 0x100dd78d4 */
    *(uint64_t *)(0x10208196c) = 0x1;  /* 0x100dd78dc */
    /* ldr w8, [x21 + 0x27f4] (untracked base) */
    *(uint64_t *)(frame + 0x74) = ((x0 | 0xfffffffb) == 0x1 ? 1 : 0);  /* 0x100dd78fc */
    if (((x0 | 0xfffffffb) == 0x1 ) goto L_100dd8008;  /* 0x100dd790c */
    goto L_100dd7910;  /* 0x100dd790c */
    /* ldr x8, [x19 + 0x8] (untracked base) */
    /* ldr w9, [x21 + 0x1e40] (untracked base) */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100dd7918 */
    *(uint64_t *)(frame + 0x8) = x0;  /* 0x100dd7918 */
    uint64_t t_7924 = sub_100d7ccb8(0x101dbf9e0, a1, a2, a3, a4, a5);  /* 0x100dd7924 */
    /* ldrb w8, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x54) = x0;  /* 0x100dd7930 */
    goto *(dispatch_101df6a38[x0]);  /* table 101df6a38, 64 entries; first: 0x100dd8024, 0x100dd8044, 0x100dd8044, 0x100dd80a4, 0x100dd8064, 0x100dd8090 ... */  /* 0x100dd7940 */
    *(uint8_t *)(0x101dbfa40) = 0x67;  /* 0x100dd7968 */
    /* 0x100dd7978: bfxil w14, w10, #0, #7 */
    *(uint8_t *)(0x101dbfa40 + 0x1) = 0x80 & ~ 0x10;  /* 0x100dd7980 */
    *(uint8_t *)(0x101dbfa40 + 0x2) = 0x84 | (0x5b & ~ 0xc7);  /* 0x100dd79a0 */
    *(uint8_t *)(0x101dbfa40 + 0x3) = 0xfffffffffffffff5;  /* 0x100dd79b4 */
    *(uint8_t *)(0x101dbfa40 + 0x4) = (0xd8 & ~ 0xab) | 0x23;  /* 0x100dd79cc */
    *(uint8_t *)(0x101dbfa40 + 0x5) = 0xb6;  /* 0x100dd79d8 */
    *(uint8_t *)(0x101dbfa40 + 0x6) = 0x88888874;  /* 0x100dd79e4 */
    *(uint8_t *)(0x101dbfa40 + 0x7) = 0x65;  /* 0x100dd79f4 */
    *(uint8_t *)(0x101dbfa40 + 0x8) = 0x6e;  /* 0x100dd7a0c */
    *(uint8_t *)(0x101dbfa40 + 0x9) = 0x79;  /* 0x100dd7a24 */
    *(uint8_t *)(0x101dbfa40 + 0xa) = 0x29;  /* 0x100dd7a3c */
    *(uint8_t *)(0x101dbfa40 + 0xb) = 0x20;  /* 0x100dd7a4c */
    *(uint8_t *)(0x101dbfa40 + 0xc) = (0x9c & ~ 0x9f) | 0x3 ^ 0x6a;  /* 0x100dd7a70 */
    *(uint8_t *)(0x101dbfa40 + 0xd) = 0x67;  /* 0x100dd7a80 */
    /* 0x100dd7a90: bfxil w14, w11, #0, #7 */
    *(uint8_t *)(0x101dbfa40 + 0xe) = 0x80;  /* 0x100dd7a98 */
    *(uint8_t *)(0x101dbfa40 + 0xf) = (0xb5 & ~ 0xce) | 0x4a ^ 0x14;  /* 0x100dd7abc */
    *(uint8_t *)(0x101dbfa40 + 0x10) = 0x72;  /* 0x100dd7ac4 */
    *(uint8_t *)(0x101dbfa40 + 0x11) = 0x65;  /* 0x100dd7ad4 */
    *(uint8_t *)(0x101dbfa40 + 0x12) = 0x62;  /* 0x100dd7af0 */
    *(uint8_t *)(0x101dbfa40 + 0x13) = 0xffffff20;  /* 0x100dd7afc */
    *(uint8_t *)(0x101dbfa40 + 0x14) = 0x77;  /* 0x100dd7b14 */
    *(uint8_t *)(0x101dbfa40 + 0x15) = 0x7f;  /* 0x100dd7b2c */
    *(uint8_t *)(0x101dbfa40 + 0x16) = 0x96 | (0x21 & ~ 0xb7);  /* 0x100dd7b4c */
    *(uint8_t *)(0x101dbfa40 + 0x17) = (0x4d & ~ 0x53) | 0x12 ^ 0x72;  /* 0x100dd7b70 */
    *(uint8_t *)(0x101dbfa40 + 0x18) = 0x65;  /* 0x100dd7b80 */
    *(uint8_t *)(0x101dbfa40 + 0x19) = 0x20;  /* 0x100dd7b90 */
    *(uint8_t *)(0x101dbfa40 + 0x1a) = 0x44;  /* 0x100dd7ba0 */
    *(uint8_t *)(0x101dbfa40 + 0x1b) = 0xdd & (0x2a | ~ 0x58);  /* 0x100dd7bc0 */
    *(uint8_t *)(0x101dbfa40 + 0x1c) = 0x61;  /* 0x100dd7bd0 */
    *(uint8_t *)(0x101dbfa40 + 0x1d) = 0x6f;  /* 0x100dd7be4 */
    *(uint8_t *)(0x101dbfa40 + 0x1e) = 0xffffff44;  /* 0x100dd7bf0 */
    *(uint8_t *)(0x101dbfa40 + 0x1f) = 0x72;  /* 0x100dd7c00 */
    *(uint8_t *)(0x101dbfa40 + 0x20) = 0x6f;  /* 0x100dd7c10 */
    *(uint8_t *)(0x101dbfa40 + 0x21) = 0x74;  /* 0x100dd7c24 */
    *(uint8_t *)(0x101dbfa40 + 0x22) = 0xaf;  /* 0x100dd7c40 */
    *(uint8_t *)(0x101dbfa40 + 0x23) = (0xbd & ~ 0x5e) | 0x42 ^ 0x80;  /* 0x100dd7c60 */
    *(uint8_t *)(0x101dbfa40 + 0x24) = 0x76;  /* 0x100dd7c78 */
    *(uint8_t *)(0x101dbfa40 + 0x25) = 0x69;  /* 0x100dd7c88 */
    *(uint8_t *)(0x101dbfa40 + 0x26) = 0xffffff76;  /* 0x100dd7c94 */
    *(uint8_t *)(0x101dbfa40 + 0x27) = 0x65;  /* 0x100dd7ca4 */
    /* 0x100dd7cb4: bfxil w2, w3, #0, #2 */
    *(uint8_t *)(0x101dbfa40 + 0x28) = 0xffffff23;  /* 0x100dd7cbc */
    *(uint8_t *)(0x101dbfa40 + 0x29) = 0xa;  /* 0x100dd7cc8 */
    *(uint8_t *)(0x101dbfa40 + 0x2a) = 0xff & (0xd6 | ~ 0xd6);  /* 0x100dd7ce8 */
    *(uint8_t *)(0x101dbf9e0) = 0xfd;  /* 0x100dd7d18 */
    *(uint8_t *)(0x101dbf9e0 + 0x1) = 0xf6 & (0x9 | ~ 0x66);  /* 0x100dd7d34 */
    *(uint8_t *)(0x101dbf9e0 + 0x2) = 0xffffff63;  /* 0x100dd7d40 */
    *(uint8_t *)(0x101dbf9e0 + 0x3) = 0x75;  /* 0x100dd7d4c */
    *(uint8_t *)(0x101dbf9e0 + 0x4) = (0x6a & ~ 0x19) | 0x11;  /* 0x100dd7d64 */
    *(uint8_t *)(0x101dbf9e0 + 0x5) = (0x7d & ~ 0x71) | 0x0 ^ 0x45;  /* 0x100dd7d88 */
    *(uint8_t *)(0x101dbf9e0 + 0x6) = 0x80 | (0x1b & ~ 0x90);  /* 0x100dd7da8 */
    *(uint8_t *)(0x101dbf9e0 + 0x7) = 0x65;  /* 0x100dd7db8 */
    *(uint8_t *)(0x101dbf9e0 + 0x8) = 0x6d;  /* 0x100dd7dc8 */
    *(uint8_t *)(0x101dbf9e0 + 0x9) = 0xa;  /* 0x100dd7de4 */
    *(uint8_t *)(0x101dbf9e0 + 0xa) = 0x30;  /* 0x100dd7df4 */
    *(uint8_t *)(0x101dbf9e0 + 0xb) = 0x77777778;  /* 0x100dd7e00 */
    *(uint8_t *)(0x101dbf9e0 + 0xc) = (0x93 & ~ 0xb6) | 0x24;  /* 0x100dd7e18 */
    *(uint8_t *)(0x101dbf9e0 + 0xd) = 0xef & (0xdb | ~ 0xeb);  /* 0x100dd7e38 */
    *(uint8_t *)(0x101dbf9e0 + 0xe) = 0xffffff38;  /* 0x100dd7e44 */
    *(uint8_t *)(0x101dbf9e0 + 0xf) = (0x50 & ~ 0x28) | 0x28;  /* 0x100dd7e60 */
    *(uint8_t *)(0x101dbf9e0 + 0x10) = 0x29;  /* 0x100dd7e6c */
    *(uint8_t *)(0x101dbf9e0 + 0x11) = 0x78;  /* 0x100dd7e84 */
    *(uint8_t *)(0x101dbf9e0 + 0x12) = 0x69;  /* 0x100dd7e94 */
    *(uint8_t *)(0x101dbf9e0 + 0x13) = (0x39 | ~ 0xa8) & 0xee;  /* 0x100dd7eb0 */
    *(uint8_t *)(0x101dbf9e0 + 0x14) = 0xffffff13;  /* 0x100dd7ecc */
    *(uint8_t *)(0x101dbf9e0 + 0x15) = 0x7f;  /* 0x100dd7ee0 */
    *(uint8_t *)(0x101dbf9e0 + 0x16) = 0xb6 & (0xd9 | ~ 0xb0);  /* 0x100dd7efc */
    *(uint8_t *)(0x101dbf9e0 + 0x17) = 0x6e;  /* 0x100dd7f08 */
    *(uint8_t *)(0x101dbf9e0 + 0x18) = 0x64;  /* 0x100dd7f14 */
    *(uint8_t *)(0x101dbf9e0 + 0x19) = 0xac;  /* 0x100dd7f2c */
    *(uint8_t *)(0x101dbf9e0 + 0x1a) = (0x51 | ~ 0xd9) & 0xff;  /* 0x100dd7f48 */
    *(uint8_t *)(0x101dbf9e0 + 0x1b) = (0x90 & ~ 0x9b) | 0xb ^ 0x2b;  /* 0x100dd7f68 */
    *(uint8_t *)(0x101dbf9e0 + 0x1c) = 0x22;  /* 0x100dd7f74 */
    *(uint8_t *)(0x101dbf9e0 + 0x1d) = 0x25;  /* 0x100dd7f84 */
    *(uint8_t *)(0x101dbf9e0 + 0x1e) = 0xfffffffffffffffb;  /* 0x100dd7f98 */
    *(uint8_t *)(0x101dbf9e0 + 0x1f) = 0x99999922;  /* 0x100dd7fa4 */
    *(uint8_t *)(0x101dbf9e0 + 0x20) = 0x2a;  /* 0x100dd7fb8 */
    *(uint8_t *)(0x101dbf9e0 + 0x21) = 0x60;  /* 0x100dd7fcc */
    *(uint64_t *)(dispatch_table_101df6a38[x0]) = 0x1;  /* 0x100dd7fd4 */
    /* ldr w8, [x21 + 0x27f4] (untracked base) */
    *(uint64_t *)(frame + 0x74) = ((x0 | 0xfffffffb) == 0x1 ? 1 : 0);  /* 0x100dd7ff4 */
    if (((x0 | 0xfffffffb) == 0x1 ) goto L_100dd8008;  /* 0x100dd8004 */
    goto L_100dd7910;  /* 0x100dd8004 */
    /* ldrb w8, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x54) = x0;  /* 0x100dd8010 */
    goto *(dispatch_101df6a38[x0]);  /* table 101df6a38, 64 entries; first: 0x100dd8024, 0x100dd8044, 0x100dd8044, 0x100dd80a4, 0x100dd8064, 0x100dd8090 ... */  /* 0x100dd8020 */
    /* ldr x8, [x21 + 0x1480] (untracked base) */
    *(uint64_t *)(frame + 0x44) = (x0 == 0x0 ? 1 : 0);  /* 0x100dd8030 */
    if ((x0 == 0x0 ) goto L_100dd80a4;  /* 0x100dd8040 */
    goto L_100dd8044;  /* 0x100dd8040 */
    /* ldr w8, [x21 + 0x27f4] (untracked base) */
    *(uint64_t *)(frame + 0x34) = (x0 == 0x4 ? 1 : 0);  /* 0x100dd8050 */
    if ((x0 == 0x4 ) goto L_100dd8090;  /* 0x100dd8060 */
    goto L_100dd8064;  /* 0x100dd8060 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dd808c;  /* 0x100dd8084 */
L_100dd8088:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dd8088 */
L_100dd808c:;
    goto L_100d7ccb8;  /* 0x100dd808c */
L_100dd8090:;
    return 0x101dbfa40;  /* 0x100dd80a0 */
    /* ldrb w8, [x19 + 0xd3] (untracked base) */
    uint64_t t_80bc = sub_100dd8100(x19, 0x1b, 0xf6, 0xc5, a4, a5);  /* 0x100dd80bc */
    uint64_t t_80d0 = sub_100dd86b0(-1, 0x2, 0x6600, (x0 != 0x0 ? 0x21 : 0x3), a4, a5);  /* 0x100dd80d0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dd80fc;  /* 0x100dd80f4 */
L_100dd80f8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dd80f8 */
L_100dd80fc:;
    goto L_100dd87ec;  /* 0x100dd80fc */
}

// ---- 0x100dd8100..0x100dd86b0 (364 insns) ----
uint64_t sub_100dd8100(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_85f0;
    uint64_t t_8638;
L_100dd8100:;
    *(uint64_t *)(frame + 0xc8) = 0x101df6a68;  /* 0x100dd812c */
    *(uint64_t *)(frame + 0xc4) = ((*(uint32_t *)(0x102081970)) == 0x0 ? 1 : 0);  /* 0x100dd8144 */
    *(uint64_t *)(frame + 0xb4) = 0x12c4;  /* 0x100dd8154 */
    *(uint64_t *)(frame + 0xa8) = 0x101df6a78;  /* 0x100dd8168 */
    *(uint64_t *)(frame + 0x98) = 0x101df6a88;  /* 0x100dd816c */
    *(uint64_t *)(frame + 0xb8) = 0x101dd9c30;  /* 0x100dd8180 */
    *(uint64_t *)(frame + 0x88) = 0x101df6a98;  /* 0x100dd8184 */
    *(uint64_t *)(frame + 0x78) = 0x101dd9c30;  /* 0x100dd8188 */
    *(uint64_t *)(frame + 0x74) = 0x12c8;  /* 0x100dd8190 */
    *(uint64_t *)(frame + 0x68) = 0x101dd9c30;  /* 0x100dd8194 */
    *(uint64_t *)(frame + 0x64) = 0x12c9;  /* 0x100dd819c */
    *(uint64_t *)(frame + 0x54) = 0x12ca;  /* 0x100dd81a4 */
    *(uint64_t *)(frame + 0x58) = 0x101dd9c30;  /* 0x100dd81b0 */
    *(uint64_t *)(frame + 0x48) = 0x101df6aa8;  /* 0x100dd81b4 */
    *(uint64_t *)(frame + 0x38) = 0x101df6ab8;  /* 0x100dd81c0 */
    *(uint64_t *)(frame + 0x28) = 0x101dd9c30;  /* 0x100dd81c4 */
    *(uint64_t *)(frame + 0x24) = 0x12cd;  /* 0x100dd81cc */
    *(uint64_t *)(frame + 0x18) = 0x101df6ac8;  /* 0x100dd81d8 */
    if (((*(uint32_t *)(0x102081970)) == 0x0 ) goto L_100dd825c;  /* 0x100dd81e4 */
    goto L_100dd81e8;  /* 0x100dd81e4 */
    *(uint64_t *)(0x102081970) = 0x1;  /* 0x100dd81ec */
    /* ldr x9, [x22 + 0x1fb8] (untracked base) */
    *(uint64_t *)(frame + 0xa4) = (x0 == a0 ? 1 : 0);  /* 0x100dd8204 */
    if ((x0 == a0 ) goto L_100dd8590;  /* 0x100dd8214 */
    goto L_100dd8218;  /* 0x100dd8214 */
    /* ldr w9, [x22 + 0x27f4] (untracked base) */
    *(uint64_t *)(frame + 0x94) = (x0 == 0x4 ? 1 : 0);  /* 0x100dd8224 */
    if ((x0 == 0x4 ) goto L_100dd85f4;  /* 0x100dd8234 */
    goto L_100dd8238;  /* 0x100dd8234 */
    *(uint64_t *)(frame + 0x84) = (a0 == 0x0 ? 1 : 0);  /* 0x100dd8240 */
    if ((a0 == 0x0 ) goto L_100dd8624;  /* 0x100dd8250 */
    goto L_100dd8254;  /* 0x100dd8250 */
    goto L_100dd862c;  /* 0x100dd8258 */
L_100dd825c:;
    *(uint8_t *)(0x101dbfaa0) = 0x5b;  /* 0x100dd8274 */
    *(uint8_t *)(0x101dbfaa0 + 0x1) = 0x66;  /* 0x100dd8284 */
    *(uint8_t *)(0x101dbfaa0 + 0x2) = 0x6f;  /* 0x100dd8294 */
    *(uint8_t *)(0x101dbfaa0 + 0x3) = 0x63;  /* 0x100dd82a4 */
    *(uint8_t *)(0x101dbfaa0 + 0x4) = 0x75;  /* 0x100dd82b8 */
    *(uint8_t *)(0x101dbfaa0 + 0x5) = (0x17 & ~ 0xbd) | 0xa8 ^ 0xd9;  /* 0x100dd82dc */
    *(uint8_t *)(0x101dbfaa0 + 0x6) = 0x5d;  /* 0x100dd82e8 */
    *(uint8_t *)(0x101dbfaa0 + 0x7) = 0xd5 | (0x2a & ~ 0xf5);  /* 0x100dd8308 */
    *(uint8_t *)(0x101dbfaa0 + 0x8) = 0x53;  /* 0x100dd8318 */
    *(uint8_t *)(0x101dbfaa0 + 0x9) = 0x88 | (0x57 & ~ 0xcd);  /* 0x100dd8338 */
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
    *(uint8_t *)(0x101dbfaa0 + 0x14) = 0xd7 & (0xaf | ~ 0x87);  /* 0x100dd8428 */
    *(uint8_t *)(0x101dbfaa0 + 0x15) = (0xea & ~ 0xc8) | 0x0;  /* 0x100dd8444 */
    *(uint8_t *)(0x101dbfaa0 + 0x16) = 0x25;  /* 0x100dd8450 */
    *(uint8_t *)(0x101dbfaa0 + 0x17) = 0xad & (0xd2 | ~ 0xa1);  /* 0x100dd846c */
    *(uint8_t *)(0x101dbfaa0 + 0x18) = 0x22;  /* 0x100dd847c */
    *(uint8_t *)(0x101dbfaa0 + 0x19) = (0x84 & ~ 0xad) | 0x29;  /* 0x100dd8494 */
    *(uint8_t *)(0x101dbfaa0 + 0x1a) = 0x4e;  /* 0x100dd84a8 */
    *(uint8_t *)(0x101dbfaa0 + 0x1b) = 0xeeeeee00;  /* 0x100dd84b4 */
    *(uint8_t *)(0x101dbfa72) = (0xde & ~ 0x4f) | 0x1 ^ 0xad;  /* 0x100dd84e8 */
    *(uint8_t *)(0x101dbfa72 + 0x1) = 0x4e;  /* 0x100dd84f8 */
    *(uint8_t *)(0x101dbfa72 + 0x2) = 0x55;  /* 0x100dd8504 */
    *(uint8_t *)(0x101dbfa72 + 0x3) = 0x4c;  /* 0x100dd8514 */
    *(uint8_t *)(0x101dbfa72 + 0x4) = (0xbe & ~ 0x82) | 0x0 ^ 0x70;  /* 0x100dd8534 */
    *(uint8_t *)(0x101dbfa72 + 0x5) = 0x3e;  /* 0x100dd8544 */
    *(uint8_t *)(0x101dbfa72 + 0x6) = 0x6d;  /* 0x100dd855c */
    *(uint64_t *)(0x101df6a98) = 0x1;  /* 0x100dd8564 */
    /* ldr x9, [x22 + 0x1fb8] (untracked base) */
    *(uint64_t *)(frame + 0xa4) = (x0 == a0 ? 1 : 0);  /* 0x100dd857c */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10)) + (x0 == a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd858c */
    *(uint16_t *)((x22 + 0x2) + 0x48) = 0;  /* 0x100dd8594 */
    *(uint8_t *)((x22 + 0x2) + 0xa) = 0;  /* 0x100dd8598 */
    *(uint64_t *)(frame + 0x44) = *(uint8_t *)((x22 + 0x2) + 0x49);  /* 0x100dd85a0 */
    goto *(dispatch_101df6aa8[*(uint8_t *)((x22 + 0x2) + 0x49)]);  /* table 101df6aa8, 64 entries; first: 0x100dd85b4, 0x100dd8670, 0x100dd8698, 0x100dd85d0, 0x100dd8698, 0x100dd85f0 ... */  /* 0x100dd85b0 */
    *(uint8_t *)((x22 + 0x2) + 0x9) = *(uint8_t *)((x22 + 0x2) + 0xa);  /* 0x100dd85b8 */
    *(uint64_t *)(frame + 0x34) = *(uint8_t *)((x22 + 0x2) + 0xa);  /* 0x100dd85bc */
    goto *(dispatch_101df6ab8[*(uint8_t *)((x22 + 0x2) + 0xa)]);  /* table 101df6ab8, 64 entries; first: 0x100dd8698, 0x100dd85d0, 0x100dd8698, 0x100dd85f0, 0x100dd8710, 0x100dd87e8 ... */  /* 0x100dd85cc */
    *(uint64_t *)(frame + 0x14) = ((*(uint64_t *)((x22 + 0x2) + -0x48)) == 0x0 ? 1 : 0);  /* 0x100dd85dc */
    if (((*(uint64_t *)((x22 + 0x2) + -0x48)) == 0x0 ) goto L_100dd85f0;  /* 0x100dd85ec */
    goto L_100dd8698;  /* 0x100dd85ec */
    uint64_t t_85f0 = sub_10188f210(0x15, a1, a2, a3, a4, a5);  /* 0x100dd85f0 */
    /* [x22 + 0x2000] = -1; (untracked base) */  /* 0x100dd85fc */
    *(uint16_t *)((x22 + 0x2) + 0x48) = 0;  /* 0x100dd8604 */
    *(uint8_t *)((x22 + 0x2) + 0xa) = 0;  /* 0x100dd8608 */
    *(uint64_t *)(frame + 0x44) = *(uint8_t *)((x22 + 0x2) + 0x49);  /* 0x100dd8610 */
    goto *(dispatch_101df6aa8[*(uint8_t *)((x22 + 0x2) + 0x49)]);  /* table 101df6aa8, 64 entries; first: 0x100dd85b4, 0x100dd8670, 0x100dd8698, 0x100dd85d0, 0x100dd8698, 0x100dd85f0 ... */  /* 0x100dd8620 */
L_100dd862c:;
    *(uint64_t *)(frame + 0x0) = 0x101dbfa72;  /* 0x100dd862c */
    uint64_t t_8638 = sub_100d7ccb8(0x101dbfaa0, a1, a2, a3, a4, a5);  /* 0x100dd8638 */
    /* [x22 + 0x2000] = -1; (untracked base) */  /* 0x100dd8648 */
    *(uint16_t *)((x22 + 0x2) + 0x48) = 0;  /* 0x100dd8650 */
    *(uint8_t *)((x22 + 0x2) + 0xa) = 0;  /* 0x100dd8654 */
    *(uint64_t *)(frame + 0x44) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x49);  /* 0x100dd865c */
    goto *(dispatch_101df6aa8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x49)]);  /* table 101df6aa8, 64 entries; first: 0x100dd85b4, 0x100dd8670, 0x100dd8698, 0x100dd85d0, 0x100dd8698, 0x100dd85f0 ... */  /* 0x100dd866c */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x9) = 0x1;  /* 0x100dd8674 */
    *(uint64_t *)(frame + 0x14) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + -0x48)) == 0x0 ? 1 : 0);  /* 0x100dd8684 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + -0x48)) == 0x0 ) goto L_100dd85f0;  /* 0x100dd8694 */
    goto L_100dd8698;  /* 0x100dd8694 */
    return t_8638;  /* 0x100dd86ac */
}

// ---- 0x100dd86b0..0x100dd87ec (79 insns) ----
uint64_t sub_100dd86b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_87e8;
L_100dd86b0:;
    *(uint64_t *)(frame + 0x24) = 0x101df6ad8;  /* 0x100dd86c8 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0 ? 1 : 0);  /* 0x100dd86e0 */
    *(uint64_t *)(frame + 0x14) = 0x101df6ae8;  /* 0x100dd86f0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dd86fc */
    *(uint64_t *)(frame + 0x0) = 0x12d3;  /* 0x100dd8704 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0 ) goto L_100dd87e8;  /* 0x100dd870c */
    goto L_100dd8710;  /* 0x100dd870c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x49) = 0x1;  /* 0x100dd8724 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x48) = 0x1;  /* 0x100dd8728 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x58) = a0;  /* 0x100dd872c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x60) = a0;  /* 0x100dd872c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x60) = a1;  /* 0x100dd8730 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x4c) = (a2 >> 0x6) & 0x10 | a2;  /* 0x100dd8734 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x54) = a3;  /* 0x100dd8734 */
    *(uint64_t *)(frame + 0x10) = ((a2 + (a2 | 0x200)) == 0x1 ? 1 : 0);  /* 0x100dd874c */
    if (((a2 + (a2 | 0x200)) == 0x1 ) goto L_100dd8768;  /* 0x100dd875c */
    goto L_100dd8760;  /* 0x100dd875c */
    goto L_100dd8770;  /* 0x100dd8764 */
L_100dd8768:;
L_100dd8770:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x54) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + -7936);  /* 0x100dd8770 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xb0) = 0x7f7fffff00000000;  /* 0x100dd877c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x90) = 0;  /* 0x100dd8780 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x98) = 0;  /* 0x100dd8780 */
    /* 0x100dd8788: mvni v0.2s, #0x80, lsl #16 */
    /* 0x100dd878c: fneg v0.2s, v0.2s */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xb8) = d0;  /* 0x100dd8790 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xe8) = 0x7f7fffff00000000;  /* 0x100dd8794 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xc8) = 0;  /* 0x100dd8798 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xd0) = 0;  /* 0x100dd8798 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xc0) = -1;  /* 0x100dd879c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xf0) = d0;  /* 0x100dd87a0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x120) = 0x7f7fffff00000000;  /* 0x100dd87a4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x100) = 0;  /* 0x100dd87a8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x108) = 0;  /* 0x100dd87a8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xf8) = -1;  /* 0x100dd87ac */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x128) = d0;  /* 0x100dd87b0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x8c) = 0;  /* 0x100dd87b4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x158) = 0;  /* 0x100dd87b8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x138) = 0;  /* 0x100dd87bc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x140) = 0;  /* 0x100dd87bc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x130) = -1;  /* 0x100dd87c0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x168) = -1;  /* 0x100dd87c4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x160) = d0;  /* 0x100dd87c8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x15c) = 0x7f7fffff;  /* 0x100dd87d0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x9) = 0x1;  /* 0x100dd87d8 */
    return a0;  /* 0x100dd87e4 */
    uint64_t t_87e8 = sub_10188f774(a0, a1, a2, a3, a4, a5);  /* 0x100dd87e8 */
}

// ---- 0x100dd87ec..0x100dd88e4 (62 insns) ----
uint64_t sub_100dd87ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_881c;
    uint64_t t_88a8;
    uint64_t v8_88b4;
L_100dd87ec:;
    *(uint64_t *)(frame + 0x34) = 0x101df6af8;  /* 0x100dd8808 */
    *(uint8_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0) + 0x2049) = 0;  /* 0x100dd8818 */
    uint64_t t_881c = sub_100dd95d8(a0, a1, a2, a3, a4, a5);  /* 0x100dd881c */
    *(uint64_t *)(frame + 0x30) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x49);  /* 0x100dd8834 */
    *(uint64_t *)(frame + 0x24) = 0x101df6b08;  /* 0x100dd8840 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dd884c */
    *(uint64_t *)(frame + 0x10) = 0x12d6;  /* 0x100dd8854 */
    *(uint64_t *)(frame + 0x4) = 0x101df6b18;  /* 0x100dd8860 */
    goto *(dispatch_101df6af8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x49)]);  /* table 101df6af8, 64 entries; first: 0x100dd886c, 0x100dd88ac, 0x100dd88d4, 0x100dd8888, 0x100dd88d4, 0x100dd88a8 ... */  /* 0x100dd8868 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x9) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa);  /* 0x100dd8870 */
    *(uint64_t *)(frame + 0x20) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa);  /* 0x100dd8874 */
    goto *(dispatch_101df6b08[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa)]);  /* table 101df6b08, 64 entries; first: 0x100dd88d4, 0x100dd8888, 0x100dd88d4, 0x100dd88a8, 0x100dd89c0, 0x100dd8a48 ... */  /* 0x100dd8884 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + -0x48)) == 0x0 ? 1 : 0);  /* 0x100dd8894 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + -0x48)) == 0x0 ) goto L_100dd88a8;  /* 0x100dd88a4 */
    goto L_100dd88d4;  /* 0x100dd88a4 */
    uint64_t t_88a8 = sub_10188fc58(t_881c, a1, a2, a3, a4, a5);  /* 0x100dd88a8 */
    *(uint8_t *)((dispatch_table_101df6b18[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + -0x48)) == 0x0 ? 1 : 0)]) + 0x9) = 0x1;  /* 0x100dd88b0 */
    uint64_t v8_88b4 = *(uint64_t *)((dispatch_table_101df6b18[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + -0x48)) == 0x0 ? 1 : 0)]) + -0x48);  /* 0x100dd88b4 */
    *(uint64_t *)(frame + 0x0) = (v8_88b4 == 0x0 ? 1 : 0);  /* 0x100dd88c0 */
    if ((v8_88b4 == 0x0 ) goto L_100dd88a8;  /* 0x100dd88d0 */
    goto L_100dd88d4;  /* 0x100dd88d0 */
    return t_88a8;  /* 0x100dd88e0 */
}

// ---- 0x100dd88e4..0x100dd92ec (642 insns) ----
uint64_t sub_100dd88e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t t_8a28;
    uint64_t t_91c4;
    uint64_t t_9254;
    uint64_t t_9284;
L_100dd88e4:;
    *(uint64_t *)(frame + 0xc8) = 0x101df6b28;  /* 0x100dd8914 */
    *(uint64_t *)(frame + 0xc4) = ((*(uint32_t *)(0x102081978)) == 0x0 ? 1 : 0);  /* 0x100dd8924 */
    *(uint64_t *)(frame + 0xb8) = 0x101dd9c30;  /* 0x100dd8938 */
    *(uint64_t *)(frame + 0xb4) = 0x12da;  /* 0x100dd8940 */
    *(uint64_t *)(frame + 0xa8) = 0x101df6b38;  /* 0x100dd894c */
    *(uint64_t *)(frame + 0x98) = 0x101df6b48;  /* 0x100dd8958 */
    *(uint64_t *)(frame + 0x88) = 0x101dd9c30;  /* 0x100dd895c */
    *(uint64_t *)(frame + 0x84) = 0x12de;  /* 0x100dd8964 */
    *(uint64_t *)(frame + 0x78) = 0x101df6b58;  /* 0x100dd8970 */
    *(uint64_t *)(frame + 0x68) = 0x101df6b68;  /* 0x100dd897c */
    *(uint64_t *)(frame + 0x58) = 0x101df6b78;  /* 0x100dd8988 */
    *(uint64_t *)(frame + 0x48) = 0x101dd9c30;  /* 0x100dd898c */
    *(uint64_t *)(frame + 0x44) = 0x12e5;  /* 0x100dd8994 */
    *(uint64_t *)(frame + 0x38) = 0x101df6b88;  /* 0x100dd89a0 */
    *(uint64_t *)(frame + 0x28) = 0x101dd9c30;  /* 0x100dd89a4 */
    *(uint64_t *)(frame + 0x24) = 0x12e5;  /* 0x100dd89a8 */
    *(uint64_t *)(frame + 0x18) = 0x101dd9c30;  /* 0x100dd89ac */
    *(uint64_t *)(frame + 0x14) = 0x12e5;  /* 0x100dd89b0 */
    if (((*(uint32_t *)(0x102081978)) == 0x0 ) goto L_100dd8a48;  /* 0x100dd89bc */
    goto L_100dd89c0;  /* 0x100dd89bc */
    *(uint64_t *)(0x102081978) = 0x1;  /* 0x100dd89c4 */
    *(uint64_t *)(frame + 0xa4) = (a0 < 0x1 ? 1 : 0);  /* 0x100dd89d8 */
    if ((a0 < 0x1 ) goto L_100dd91c4;  /* 0x100dd89e8 */
    goto L_100dd89ec;  /* 0x100dd89e8 */
    /* ldr w9, [x21 + 0x27f4] (untracked base) */
    *(uint64_t *)(frame + 0x94) = ((x0 + (x0 | 0x4)) == 0x1 ? 1 : 0);  /* 0x100dd8a04 */
    if (((x0 + (x0 | 0x4)) == 0x1 ) goto L_100dd91c8;  /* 0x100dd8a14 */
    goto L_100dd8a18;  /* 0x100dd8a14 */
    /* ldr x8, [x20 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x100dd8a1c */
    *(uint64_t *)(frame + 0x8) = x0;  /* 0x100dd8a1c */
    uint64_t t_8a28 = sub_100d7ccb8(0x101dbfb70, a1, a2, a3, a4, a5);  /* 0x100dd8a28 */
    /* ldrb w8, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x74) = x0;  /* 0x100dd8a34 */
    goto *(dispatch_101df6b58[x0]);  /* table 101df6b58, 64 entries; first: 0x100dd91e4, 0x100dd9204, 0x100dd9204, 0x100dd9250, 0x100dd9224, 0x100dd92ac ... */  /* 0x100dd8a44 */
    *(uint8_t *)(0x101dbfb70) = 0x53;  /* 0x100dd8a64 */
    *(uint8_t *)(0x101dbfb70 + 0x1) = 0x65;  /* 0x100dd8a74 */
    *(uint8_t *)(0x101dbfb70 + 0x2) = 0x7d;  /* 0x100dd8a8c */
    *(uint8_t *)(0x101dbfb70 + 0x3) = 0x4b;  /* 0x100dd8a9c */
    *(uint8_t *)(0x101dbfb70 + 0x4) = (0x37 & ~ 0x52) | 0x40;  /* 0x100dd8ab8 */
    *(uint8_t *)(0x101dbfb70 + 0x5) = 0x61;  /* 0x100dd8ad4 */
    *(uint8_t *)(0x101dbfb70 + 0x6) = 0xffffffffffffffff;  /* 0x100dd8ae8 */
    *(uint8_t *)(0x101dbfb70 + 0x7) = 0x6f;  /* 0x100dd8b00 */
    *(uint8_t *)(0x101dbfb70 + 0x8) = 0x7f;  /* 0x100dd8b14 */
    *(uint8_t *)(0x101dbfb70 + 0x9) = 0x9d;  /* 0x100dd8b30 */
    *(uint8_t *)(0x101dbfb70 + 0xa) = (0xa1 & ~ 0xc5) | 0x44;  /* 0x100dd8b48 */
    /* 0x100dd8b54: bfxil w13, w0, #0, #6 */
    *(uint8_t *)(0x101dbfb70 + 0xb) = 0x79;  /* 0x100dd8b58 */
    *(uint8_t *)(0x101dbfb70 + 0xc) = 0x6f;  /* 0x100dd8b70 */
    *(uint8_t *)(0x101dbfb70 + 0xd) = (0x98 & ~ 0xfb) | 0x63;  /* 0x100dd8b88 */
    *(uint8_t *)(0x101dbfb70 + 0xe) = 0x75;  /* 0x100dd8b98 */
    *(uint8_t *)(0x101dbfb70 + 0xf) = 0x73;  /* 0x100dd8ba8 */
    *(uint8_t *)(0x101dbfb70 + 0x10) = 0xf7 & (0xb | ~ 0x43);  /* 0x100dd8bc4 */
    *(uint8_t *)(0x101dbfb70 + 0x11) = 0x65;  /* 0x100dd8bd4 */
    *(uint8_t *)(0x101dbfb70 + 0x12) = 0xffffff72;  /* 0x100dd8be0 */
    *(uint8_t *)(0x101dbfb70 + 0x13) = 0x65;  /* 0x100dd8bf0 */
    *(uint8_t *)(0x101dbfb70 + 0x14) = 0x28;  /* 0x100dd8c00 */
    *(uint8_t *)(0x101dbfb70 + 0x15) = 0x25;  /* 0x100dd8c10 */
    *(uint8_t *)(0x101dbfb70 + 0x16) = 0x64;  /* 0x100dd8c1c */
    *(uint8_t *)(0x101dbfb70 + 0x17) = (0x60 & ~ 0x49) | 0x9;  /* 0x100dd8c34 */
    *(uint8_t *)(0x101dbfb70 + 0x18) = 0x20;  /* 0x100dd8c44 */
    *(uint8_t *)(0x101dbfb70 + 0x19) = (0x89 & ~ 0xe0) | 0x60;  /* 0x100dd8c60 */
    *(uint8_t *)(0x101dbfb70 + 0x1a) = 0x6e;  /* 0x100dd8c70 */
    *(uint8_t *)(0x101dbfb70 + 0x1b) = 0x78;  /* 0x100dd8c88 */
    *(uint8_t *)(0x101dbfb70 + 0x1c) = 0x55555577;  /* 0x100dd8c94 */
    *(uint8_t *)(0x101dbfb70 + 0x1d) = 0x69;  /* 0x100dd8ca4 */
    *(uint8_t *)(0x101dbfb70 + 0x1e) = 0x6e;  /* 0x100dd8cb4 */
    *(uint8_t *)(0x101dbfb70 + 0x1f) = 0xbf & (0x59 | ~ 0x3d);  /* 0x100dd8cd4 */
    *(uint8_t *)(0x101dbfb70 + 0x20) = 0x6f;  /* 0x100dd8cec */
    *(uint8_t *)(0x101dbfb70 + 0x21) = 0x77;  /* 0x100dd8cf8 */
    *(uint8_t *)(0x101dbfb70 + 0x22) = 0xffffff20;  /* 0x100dd8d04 */
    *(uint8_t *)(0x101dbfb70 + 0x23) = 0x7b;  /* 0x100dd8d1c */
    *(uint8_t *)(0x101dbfb70 + 0x24) = 0x25;  /* 0x100dd8d2c */
    *(uint8_t *)(0x101dbfb70 + 0x25) = 0x73;  /* 0x100dd8d3c */
    *(uint8_t *)(0x101dbfb70 + 0x26) = 0x22;  /* 0x100dd8d4c */
    *(uint8_t *)(0x101dbfb70 + 0x27) = 0xa;  /* 0x100dd8d5c */
    *(uint8_t *)(0x101dbfb70 + 0x28) = 0x0;  /* 0x100dd8d6c */
    *(uint8_t *)(0x101dbfb00) = (0xa0 & ~ 0x22) | 0x2 ^ 0xd1;  /* 0x100dd8da0 */
    *(uint8_t *)(0x101dbfb00 + 0x1) = 0x65;  /* 0x100dd8db0 */
    *(uint8_t *)(0x101dbfb00 + 0x2) = 0x74;  /* 0x100dd8dc0 */
    *(uint8_t *)(0x101dbfb00 + 0x3) = 0x87;  /* 0x100dd8ddc */
    *(uint8_t *)(0x101dbfb00 + 0x4) = 0x65;  /* 0x100dd8dec */
    *(uint8_t *)(0x101dbfb00 + 0x5) = (0x57 | ~ 0xd1) & 0xf9;  /* 0x100dd8e08 */
    *(uint8_t *)(0x101dbfb00 + 0x6) = (0x25 & ~ 0x67) | 0x42 ^ 0x20;  /* 0x100dd8e24 */
    *(uint8_t *)(0x101dbfb00 + 0x7) = 0x6f;  /* 0x100dd8e34 */
    *(uint8_t *)(0x101dbfb00 + 0x8) = 0x22222261;  /* 0x100dd8e40 */
    *(uint8_t *)(0x101dbfb00 + 0x9) = 0x76;  /* 0x100dd8e58 */
    *(uint8_t *)(0x101dbfb00 + 0xa) = 0x64;  /* 0x100dd8e60 */
    *(uint8_t *)(0x101dbfb00 + 0xb) = 0xffffff46;  /* 0x100dd8e6c */
    *(uint8_t *)(0x101dbfb00 + 0xc) = (0xbe | ~ 0x2e) & 0x6f;  /* 0x100dd8e88 */
    *(uint8_t *)(0x101dbfb00 + 0xd) = 0x6b;  /* 0x100dd8ea0 */
    *(uint8_t *)(0x101dbfb00 + 0xe) = (0x6d & ~ 0x18) | 0x10;  /* 0x100dd8ebc */
    *(uint8_t *)(0x101dbfb00 + 0xf) = 0x7b;  /* 0x100dd8ed0 */
    *(uint8_t *)(0x101dbfb00 + 0x10) = 0x48;  /* 0x100dd8ee0 */
    *(uint8_t *)(0x101dbfb00 + 0x11) = 0x65;  /* 0x100dd8ef0 */
    *(uint8_t *)(0x101dbfb00 + 0x12) = 0xffffff72;  /* 0x100dd8efc */
    *(uint8_t *)(0x101dbfb00 + 0x13) = 0x7d;  /* 0x100dd8f14 */
    *(uint8_t *)(0x101dbfb00 + 0x14) = 0x28;  /* 0x100dd8f24 */
    *(uint8_t *)(0x101dbfb00 + 0x15) = (0x72 & ~ 0x5b) | 0x9;  /* 0x100dd8f40 */
    *(uint8_t *)(0x101dbfb00 + 0x16) = 0x20;  /* 0x100dd8f4c */
    *(uint8_t *)(0x101dbfb00 + 0x17) = (0x7d & ~ 0x14) | 0x0;  /* 0x100dd8f64 */
    *(uint8_t *)(0x101dbfb00 + 0x18) = 0x67;  /* 0x100dd8f70 */
    *(uint8_t *)(0x101dbfb00 + 0x19) = 0x6e;  /* 0x100dd8f7c */
    *(uint8_t *)(0x101dbfb00 + 0x1a) = 0xffffff6f;  /* 0x100dd8f88 */
    *(uint8_t *)(0x101dbfb00 + 0x1b) = 0x72;  /* 0x100dd8f98 */
    *(uint8_t *)(0x101dbfb00 + 0x1c) = 0xe2;  /* 0x100dd8fb0 */
    *(uint8_t *)(0x101dbfb00 + 0x1d) = 0x64;  /* 0x100dd8fc0 */
    *(uint8_t *)(0x101dbfb00 + 0x1e) = 0x20;  /* 0x100dd8fd0 */
    *(uint8_t *)(0x101dbfb00 + 0x1f) = (0x32 & ~ 0x45) | 0x45;  /* 0x100dd8fec */
    *(uint8_t *)(0x101dbfb00 + 0x20) = (0x20 & ~ 0x48) | 0x48;  /* 0x100dd9004 */
    *(uint8_t *)(0x101dbfb00 + 0x21) = 0x80 | (0x16 & ~ 0x80);  /* 0x100dd9020 */
    *(uint8_t *)(0x101dbfb00 + 0x22) = (0xd6 & ~ 0xc7) | 0x1 ^ 0x7d;  /* 0x100dd9040 */
    *(uint8_t *)(0x101dbfb00 + 0x23) = 0x75;  /* 0x100dd9058 */
    *(uint8_t *)(0x101dbfb00 + 0x24) = 0x20;  /* 0x100dd9064 */
    *(uint8_t *)(0x101dbfb00 + 0x25) = 0x64;  /* 0x100dd907c */
    *(uint8_t *)(0x101dbfb00 + 0x26) = 0x72;  /* 0x100dd908c */
    *(uint8_t *)(0x101dbfb00 + 0x27) = (0x53 | ~ 0xcd) & 0xed;  /* 0x100dd90a4 */
    *(uint8_t *)(0x101dbfb00 + 0x28) = 0x67;  /* 0x100dd90b0 */
    *(uint8_t *)(0x101dbfb00 + 0x29) = 0xffffff44;  /* 0x100dd90bc */
    *(uint8_t *)(0x101dbfb00 + 0x2a) = (0x85 | ~ 0x8) & 0x7a;  /* 0x100dd90d8 */
    *(uint8_t *)(0x101dbfb00 + 0x2b) = 0x6f;  /* 0x100dd90e0 */
    *(uint8_t *)(0x101dbfb00 + 0x2c) = (0x3a & ~ 0x12) | 0x0 ^ 0x58;  /* 0x100dd90fc */
    *(uint8_t *)(0x101dbfb00 + 0x2d) = 0xffffff41;  /* 0x100dd9108 */
    *(uint8_t *)(0x101dbfb00 + 0x2e) = (0x8e & ~ 0xe9) | 0x61 ^ 0x4;  /* 0x100dd9128 */
    *(uint8_t *)(0x101dbfb00 + 0x2f) = 0x74;  /* 0x100dd9138 */
    *(uint8_t *)(0x101dbfb00 + 0x30) = 0x69;  /* 0x100dd9148 */
    *(uint8_t *)(0x101dbfb00 + 0x31) = (0x61 & ~ 0x17) | 0x16;  /* 0x100dd9160 */
    *(uint8_t *)(0x101dbfb00 + 0x32) = 0xdddddd65;  /* 0x100dd916c */
    *(uint8_t *)(0x101dbfb00 + 0x33) = 0x21;  /* 0x100dd9178 */
    *(uint8_t *)(0x101dbfb00 + 0x34) = 0xa;  /* 0x100dd9188 */
    *(uint8_t *)(0x101dbfb00 + 0x35) = 0x0;  /* 0x100dd9194 */
    *(uint64_t *)(0x101df6b58) = 0x1;  /* 0x100dd919c */
    *(uint64_t *)(frame + 0xa4) = (a0 < 0x1 ? 1 : 0);  /* 0x100dd91b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(dispatch_table_101df6b58[x0] + 0x10)) + (a0 < 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd91c0 */
    uint64_t t_91c4 = sub_10189015c(0x61, 0x7a, 0xd6 & ~ 0xc7, 0x29, 0xcd, 0x82);  /* 0x100dd91c4 */
    /* ldrb w8, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x74) = x0;  /* 0x100dd91d0 */
    goto *(dispatch_101df6b58[x0]);  /* table 101df6b58, 64 entries; first: 0x100dd91e4, 0x100dd9204, 0x100dd9204, 0x100dd9250, 0x100dd9224, 0x100dd92ac ... */  /* 0x100dd91e0 */
    /* ldr x8, [x21 + 0x1480] (untracked base) */
    *(uint64_t *)(frame + 0x64) = (x0 == 0x0 ? 1 : 0);  /* 0x100dd91f0 */
    if ((x0 == 0x0 ) goto L_100dd9250;  /* 0x100dd9200 */
    goto L_100dd9204;  /* 0x100dd9200 */
    /* ldr w8, [x21 + 0x27f4] (untracked base) */
    *(uint64_t *)(frame + 0x54) = (x0 == 0x4 ? 1 : 0);  /* 0x100dd9210 */
    if ((x0 == 0x4 ) goto L_100dd92ac;  /* 0x100dd9220 */
    goto L_100dd9224;  /* 0x100dd9220 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dd924c;  /* 0x100dd9244 */
L_100dd9248:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dd9248 */
L_100dd924c:;
    goto L_100d7ccb8;  /* 0x100dd924c */
L_100dd9250:;
    uint64_t t_9254 = sub_100dd8100(x20, 0x7a, 0xd6 & ~ 0xc7, 0x29, 0xcd, 0x82);  /* 0x100dd9254 */
    /* ldrb w8, [x20 + 0xd3] (untracked base) */
    uint64_t t_9284 = sub_100dd86b0(-1, 0x2 cinc ne, 0x5600, (x0 != 0x0 ? 0x21 : 0x3), 0xcd, 0x82);  /* 0x100dd9284 */
    *(uint64_t *)(frame + 0x134) = (a0 == 0x1 ? 1 : 0);  /* 0x100dd9288 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x138)) + (a0 == 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd9298 */
    /* [x21 + 0x2088] = 0x1; (untracked base) */  /* 0x100dd92a0 */
    /* [x21 + 0x208c] = a0 + 0x1; (untracked base) */  /* 0x100dd92a8 */
    return t_9284;  /* 0x100dd92bc */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dd92e8;  /* 0x100dd92e0 */
L_100dd92e4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dd92e4 */
L_100dd92e8:;
    goto L_100dd87ec;  /* 0x100dd92e8 */
}

// ---- 0x100dd92ec..0x100dd95d8 (187 insns) ----
uint64_t sub_100dd92ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t t_9484;
    uint64_t t_94e4;
    uint64_t v8_94d8;
L_100dd92ec:;
    *(uint64_t *)(frame + 0xd4) = 0x101df6b98;  /* 0x100dd9314 */
    /* ldrb w9, [x19 + 0xd3] (untracked base) */
    *(uint64_t *)(frame + 0xd0) = x0;  /* 0x100dd932c */
    *(uint64_t *)(frame + 0xc4) = 0x101df6ba8;  /* 0x100dd9338 */
    *(uint64_t *)(frame + 0xb4) = 0x101df6bb8;  /* 0x100dd9344 */
    *(uint64_t *)(frame + 0xa4) = 0x101df6bc8;  /* 0x100dd9350 */
    *(uint64_t *)(frame + 0x94) = 0x101df6bd8;  /* 0x100dd935c */
    *(uint64_t *)(frame + 0x84) = 0x101df6be8;  /* 0x100dd9368 */
    *(uint64_t *)(frame + 0x74) = 0x101df6bf8;  /* 0x100dd9374 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100dd9380 */
    *(uint64_t *)(frame + 0x60) = 0x12ed;  /* 0x100dd9388 */
    *(uint64_t *)(frame + 0x54) = 0x101df6c08;  /* 0x100dd9394 */
    *(uint64_t *)(frame + 0x44) = 0x101df6c18;  /* 0x100dd93a0 */
    *(uint64_t *)(frame + 0x34) = 0x101df6c28;  /* 0x100dd93ac */
    *(uint64_t *)(frame + 0x24) = 0x101df6c38;  /* 0x100dd93b8 */
    *(uint64_t *)(frame + 0x14) = 0x101df6c48;  /* 0x100dd93c4 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dd93c8 */
    *(uint64_t *)(frame + 0x0) = 0x12f4;  /* 0x100dd93d0 */
    goto *(dispatch_101df6b98[x0]);  /* table 101df6b98, 64 entries; first: 0x100dd9460, 0x100dd93dc, 0x100dd9460, 0x100dd9400, 0x100dd941c, 0x100dd943c ... */  /* 0x100dd93d8 */
    /* ldr x8, [x20 + 0x1fb8] (untracked base) */
    /* ldr x9, [x19 + 0x3d8] (untracked base) */
    *(uint64_t *)(frame + 0xc0) = (x0 == x0 ? 1 : 0);  /* 0x100dd93ec */
    if ((x0 == x0 ) goto L_100dd9400;  /* 0x100dd93fc */
    goto L_100dd9460;  /* 0x100dd93fc */
    /* ldrb w9, [x200] (untracked base) */
    *(uint64_t *)(frame + 0xb0) = x0;  /* 0x100dd9408 */
    goto *(dispatch_101df6bb8[x0]);  /* table 101df6bb8, 64 entries; first: 0x100dd941c, 0x100dd943c, 0x100dd943c, 0x100dd9460, 0x100dd9460, 0x100dd9478 ... */  /* 0x100dd9418 */
    /* ldr w9, [x20 + 0x2018] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = (x0 == 0x0 ? 1 : 0);  /* 0x100dd9428 */
    if ((x0 == 0x0 ) goto L_100dd9460;  /* 0x100dd9438 */
    goto L_100dd943c;  /* 0x100dd9438 */
    /* ldr w9, [x20 + 0x1fc4] (untracked base) */
    /* ldr w10, [x19 + 0x170] (untracked base) */
    *(uint64_t *)(frame + 0x90) = (x0 == x0 ? 1 : 0);  /* 0x100dd944c */
    if ((x0 == x0 ) goto L_100dd9478;  /* 0x100dd945c */
    goto L_100dd9460;  /* 0x100dd945c */
    return a0;  /* 0x100dd9474 */
    /* [x20 + 0x0] = 0; (untracked base) */  /* 0x100dd9478 */
    uint64_t t_9484 = sub_100dd95d8(x20 + 0x2010, a1, a2, a3, a4, a5);  /* 0x100dd9484 */
    *(uint64_t *)(frame + 0x1a0) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x49);  /* 0x100dd9494 */
    goto *(dispatch_101df6be8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x49)]);  /* table 101df6be8, 64 entries; first: 0x100dd94a8, 0x100dd94e8, 0x100dd9510, 0x100dd94c4, 0x100dd9510, 0x100dd94e4 ... */  /* 0x100dd94a4 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x9) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa);  /* 0x100dd94ac */
    *(uint64_t *)(frame + 0x190) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa);  /* 0x100dd94b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa)));  /* unresolved indirect jump */  /* 0x100dd94c0 */
    *(uint64_t *)(frame + 0x170) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + -0x48)) == 0x0 ? 1 : 0);  /* 0x100dd94d0 */
    uint64_t v8_94d8 = *(uint64_t *)((*(uint64_t *)(frame + 0x174)) + ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + -0x48)) == 0x0 ? 1 : 0));  /* 0x100dd94d8 */
    goto *(v8_94d8);  /* unresolved indirect jump */  /* 0x100dd94e0 */
    uint64_t t_94e4 = sub_1018905c4(t_9484, a1, a2, a3, a4, a5);  /* 0x100dd94e4 */
    *(uint8_t *)(v8_94d8 + 0x9) = 0x1;  /* 0x100dd94ec */
    *(uint64_t *)(frame + 0x170) = ((*(uint64_t *)(v8_94d8 + -0x48)) == 0x0 ? 1 : 0);  /* 0x100dd94fc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x174)) + ((*(uint64_t *)(v8_94d8 + -0x48)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd950c */
    /* ldr s0, [x20 + 0x1e4c] (untracked base) */
    /* ldr s1, [x19 + 0x260] (untracked base) */
    /* 0x100dd9518: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x160) = ((*(uint64_t *)(v8_94d8 + -0x48)) < 0x0 ? 1 : 0);  /* 0x100dd9520 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x164)) + ((*(uint64_t *)(v8_94d8 + -0x48)) < 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd9530 */
    /* ldr s0, [x20 + 0x1e50] (untracked base) */
    /* ldr s1, [x19 + 0x264] (untracked base) */
    /* 0x100dd953c: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x150) = ((*(uint64_t *)(v8_94d8 + -0x48)) < 0x0 ? 1 : 0);  /* 0x100dd9544 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + ((*(uint64_t *)(v8_94d8 + -0x48)) < 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd9554 */
    /* ldr s0, [x20 + 0x1e54] (untracked base) */
    /* ldr s1, [x19 + 0x268] (untracked base) */
    /* 0x100dd9560: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x140) = ((*(uint64_t *)(v8_94d8 + -0x48)) > 0x0 ? 1 : 0);  /* 0x100dd9568 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + ((*(uint64_t *)(v8_94d8 + -0x48)) > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd9578 */
    /* ldr s0, [x20 + 0x1e58] (untracked base) */
    /* ldr s1, [x19 + 0x26c] (untracked base) */
    /* 0x100dd9584: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x130) = ((*(uint64_t *)(v8_94d8 + -0x48)) > 0x0 ? 1 : 0);  /* 0x100dd958c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x134)) + ((*(uint64_t *)(v8_94d8 + -0x48)) > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd959c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dd95d4;  /* 0x100dd95cc */
L_100dd95d0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dd95d0 */
L_100dd95d4:;
    goto L_100dd969c;  /* 0x100dd95d4 */
}

// ---- 0x100dd95d8..0x100dd969c (49 insns) ----
uint64_t sub_100dd95d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_9698;
    uint64_t v10_9634;
    uint64_t v10_9644;
    uint64_t v10_9650;
    uint64_t v10_9658;
    uint64_t v17_9660;
    uint64_t v17_9680;
    uint64_t v9_9670;
L_100dd95d8:;
    *(uint64_t *)(frame + 0x24) = 0x101df6c58;  /* 0x100dd95f0 */
    *(uint64_t *)(a0) = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460);  /* 0x100dd9600 */
    *(uint64_t *)(a0 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40);  /* 0x100dd960c */
    *(uint64_t *)(a0 + 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1dfc);  /* 0x100dd960c */
    *(uint64_t *)(a0 + 0x20) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e44);  /* 0x100dd9614 */
    /* 0x100dd9628: fsub v0.4s, v1.4s, v0.4s */
    *(uint64_t *)(a0 + 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x128));  /* 0x100dd962c */
    uint64_t v10_9634 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e44)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x128))) ? 1 : 0);  /* 0x100dd9634 */
    *(uint64_t *)(frame + 0x20) = v10_9634;  /* 0x100dd9638 */
    uint64_t v10_9644 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x128)) + 0x101df6000;  /* 0x100dd9644 */
    *(uint64_t *)(frame + 0x14) = v10_9644;  /* 0x100dd9648 */
    uint64_t v10_9650 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x128)) + 0x101dd9000;  /* 0x100dd9650 */
    *(uint64_t *)(frame + 0x4) = v10_9650;  /* 0x100dd9654 */
    uint64_t v10_9658 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x128));  /* 0x100dd9658 */
    *(uint64_t *)(frame + 0x0) = v10_9658;  /* 0x100dd965c */
    uint64_t v17_9660 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x128));  /* 0x100dd9660 */
    goto *(dispatch_101df6c58[v10_9634]);  /* table 101df6c58, 64 entries; first: 0x100dd9668, 0x100dd968c, 0x100dd9688, 0x100dd9698, 0x100dd9e04, 0x100dd98b8 ... */  /* 0x100dd9664 */
    uint64_t v9_9670 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e18)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x128))) ? 1 : 0);  /* 0x100dd9670 */
    *(uint64_t *)(frame + 0x10) = v9_9670;  /* 0x100dd9674 */
    uint64_t v17_9680 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x128));  /* 0x100dd9680 */
    goto *(*(uint64_t *)(v10_9644 + v9_9670));  /* unresolved indirect jump */  /* 0x100dd9684 */
    *(uint64_t *)(a0 + 0x30) = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e18);  /* 0x100dd9688 */
    return a0;  /* 0x100dd9694 */
    uint64_t t_9698 = sub_101890af8(a0, a1, a2, a3, a4, a5);  /* 0x100dd9698 */
}

// ---- 0x100dd969c..0x100dd9fc0 (585 insns) ----
uint64_t sub_100dd969c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x230];
    uint64_t t_9d04;
    uint64_t t_9dcc;
    uint64_t t_9e04;
    uint64_t t_9e08;
    uint64_t v10_9a20;
    uint64_t v10_9a50;
    uint64_t v10_9a74;
    uint64_t v10_9d88;
    uint64_t v10_9e40;
    uint64_t v11_972c;
    uint64_t v11_98d8;
    uint64_t v11_998c;
    uint64_t v11_9ad4;
    uint64_t v11_9af4;
    uint64_t v11_9b94;
    uint64_t v11_9bdc;
    uint64_t v11_9bf4;
    uint64_t v11_9c28;
    uint64_t v11_9c3c;
    uint64_t v12_99b4;
    uint64_t v12_9a04;
    uint64_t v12_9c30;
    uint64_t v13_99e4;
    uint64_t v13_9a9c;
    uint64_t v13_9ab8;
    uint64_t v13_9ac8;
    uint64_t v13_9adc;
    uint64_t v13_9b30;
    uint64_t v13_9b3c;
    uint64_t v13_9b50;
    uint64_t v14_9aac;
    uint64_t v2_9db4;
    uint64_t v8_9c50;
    uint64_t v8_9c6c;
    uint64_t v8_9ca0;
    uint64_t v8_9d18;
    uint64_t v8_9d48;
    uint64_t v8_9d94;
    uint64_t v8_9ea4;
    uint64_t v8_9ec8;
    uint64_t v8_9f24;
    uint64_t v8_9f7c;
    uint64_t v8_9fa0;
    uint64_t v9_98fc;
    uint64_t v9_9964;
    uint64_t v9_9998;
    uint64_t v9_9c04;
    uint64_t v9_9c5c;
    uint64_t v9_9c98;
L_100dd969c:;
    *(uint64_t *)(frame + 0x228) = 0x101df6c78;  /* 0x100dd96c8 */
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
    uint64_t v11_972c = dispatch_table_101df6c78[((a2 & (*(uint32_t *)(a0 + 0x80))) == (a2 & (*(uint32_t *)(a0 + 0x80))) - (*(uint32_t *)(a0 + 0x80)) ? 1 : 0)];  /* 0x100dd972c */
    *(uint64_t *)(frame + 0x224) = ((a2 & (*(uint32_t *)(a0 + 0x80))) == (a2 & (*(uint32_t *)(a0 + 0x80))) - (*(uint32_t *)(a0 + 0x80)) ? 1 : 0);  /* 0x100dd9730 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x170) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd9748 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x160) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd974c */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x150) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd9758 */
    *(uint64_t *)(frame + 0x1e4) = *(uint32_t *)(a0 + 0x80);  /* 0x100dd9760 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x140) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd976c */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x130) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd9770 */
    *(uint64_t *)(frame + 0x1c4) = *(uint32_t *)(a0 + 0x80);  /* 0x100dd9778 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x120) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd9784 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x110) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd9790 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x100) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd9794 */
    *(uint64_t *)(frame + 0x194) = *(uint32_t *)(a0 + 0x80);  /* 0x100dd979c */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xf0) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd97a8 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xe0) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd97b4 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xd0) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd97b8 */
    *(uint64_t *)(frame + 0x164) = *(uint32_t *)(a0 + 0x80);  /* 0x100dd97c0 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xc0) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd97cc */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xb0) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd97d8 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xa0) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd97dc */
    *(uint64_t *)(frame + 0x134) = *(uint32_t *)(a0 + 0x80);  /* 0x100dd97e4 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x90) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd97f0 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x80) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd97f4 */
    *(uint64_t *)(frame + 0x114) = *(uint32_t *)(a0 + 0x80);  /* 0x100dd97f8 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x70) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd9804 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x60) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd9810 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x50) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd9814 */
    *(uint64_t *)(frame + 0xe4) = *(uint32_t *)(a0 + 0x80);  /* 0x100dd9818 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x40) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd981c */
    *(uint64_t *)(frame + 0xd4) = *(uint32_t *)(a0 + 0x80);  /* 0x100dd9824 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x30) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd9838 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x20) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd983c */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x10) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd9840 */
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)(a0 + 0x80);  /* 0x100dd9850 */
    *(uint64_t *)(sp + (*(uint32_t *)(a0 + 0x80))) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd9854 */
    *(uint64_t *)(frame + 0x88) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd9858 */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)(a0 + 0x80);  /* 0x100dd985c */
    *(uint64_t *)(frame + 0x78) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd9868 */
    *(uint64_t *)(frame + 0x68) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd9874 */
    *(uint64_t *)(frame + 0x58) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd9878 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(a0 + 0x80);  /* 0x100dd987c */
    *(uint64_t *)(frame + 0x48) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd9880 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(a0 + 0x80);  /* 0x100dd9888 */
    *(uint64_t *)(frame + 0x38) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd9894 */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(a0 + 0x80) + 0x101df6000;  /* 0x100dd98a0 */
    *(uint64_t *)(frame + 0x18) = *(uint32_t *)(a0 + 0x80) + 0x101dd9000;  /* 0x100dd98a4 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a0 + 0x80);  /* 0x100dd98ac */
    goto *(v11_972c);  /* unresolved indirect jump */  /* 0x100dd98b4 */
    *(uint64_t *)(frame + 0x204) = ((a2 & (*(uint32_t *)(a0 + 0x80))) == (a2 & (*(uint32_t *)(a0 + 0x80))) - (*(uint32_t *)(a0 + 0x80)) ? 1 : 0);  /* 0x100dd98d0 */
    uint64_t v11_98d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x170)) + ((a2 & (*(uint32_t *)(a0 + 0x80))) == (a2 & (*(uint32_t *)(a0 + 0x80))) - (*(uint32_t *)(a0 + 0x80)) ? 1 : 0));  /* 0x100dd98d8 */
    goto *(v11_98d8);  /* unresolved indirect jump */  /* 0x100dd98e0 */
    *(uint64_t *)(frame + 0x1f4) = ((a2 & (*(uint32_t *)(a0 + 0x80))) == (*(uint32_t *)(a0 + 0x80)) ? 1 : 0);  /* 0x100dd98f4 */
    uint64_t v9_98fc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x160)) + ((a2 & (*(uint32_t *)(a0 + 0x80))) == (*(uint32_t *)(a0 + 0x80)) ? 1 : 0));  /* 0x100dd98fc */
    goto *(v9_98fc);  /* unresolved indirect jump */  /* 0x100dd9904 */
    *(uint64_t *)(frame + 0x1d4) = (a2 == (*(uint32_t *)(a0 + 0x80)) ? 1 : 0);  /* 0x100dd9914 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x140)) + (a2 == (*(uint32_t *)(a0 + 0x80)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd9928 */
    goto L_100dd997c;  /* 0x100dd9944 */
L_100dd9948:;
    uint64_t v9_9964 = ((*(uint8_t *)(a0 + 0xc8)) + (*(uint8_t *)(a0 + 0xc8)) ^ a2 - (*(uint8_t *)(a0 + 0xc8)) & ~ a2 == (*(uint32_t *)(a0 + 0x80)) ? 1 : 0);  /* 0x100dd9964 */
    *(uint64_t *)(frame + 0x1d4) = v9_9964;  /* 0x100dd9968 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x140)) + v9_9964));  /* unresolved indirect jump */  /* 0x100dd9978 */
L_100dd997c:;
    /* 0x100dd9980: fcmp s18, s4 */
    /* 0x100dd9988: fccmp s17, s7, #8, ls */
    uint64_t v11_998c = ((*(uint8_t *)(a0 + 0xc8)) + (*(uint8_t *)(a0 + 0xc8)) ^ a2 - (*(uint8_t *)(a0 + 0xc8)) & ~ a2 >= (*(uint32_t *)(a0 + 0x80)) ? 1 : 0);  /* 0x100dd998c */
    /* 0x100dd9990: fcmp s6, s1 */
    /* 0x100dd9994: fccmp s5, s2, #8, ls */
    uint64_t v9_9998 = ((*(uint8_t *)(a0 + 0xc8)) + (*(uint8_t *)(a0 + 0xc8)) ^ a2 - (*(uint8_t *)(a0 + 0xc8)) & ~ a2 >= (*(uint32_t *)(a0 + 0x80)) ? 1 : 0);  /* 0x100dd9998 */
    /* 0x100dd999c: fsub s16, s18, s17 */
    /* 0x100dd99a4: fmov s20, #2.00000000 */
    /* 0x100dd99a8: fmadd s16, s19, s20, s16 */
    /* 0x100dd99ac: fsub s21, s4, s7 */
    /* 0x100dd99b0: fcmp s16, s21 */
    uint64_t v12_99b4 = ((*(uint8_t *)(a0 + 0xc8)) + (*(uint8_t *)(a0 + 0xc8)) ^ a2 - (*(uint8_t *)(a0 + 0xc8)) & ~ a2 > (*(uint32_t *)(a0 + 0x80)) ? 1 : 0);  /* 0x100dd99b4 */
    *(uint64_t *)(frame + 0x1b4) = v12_99b4;  /* 0x100dd99b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x120)) + v12_99b4));  /* unresolved indirect jump */  /* 0x100dd99cc */
    *(uint64_t *)(frame + 0x1a4) = ((*(int8_t *)(a0 + 0xe4)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c)) ? 1 : 0);  /* 0x100dd99dc */
    uint64_t v13_99e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x110)) + ((*(int8_t *)(a0 + 0xe4)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c)) ? 1 : 0));  /* 0x100dd99e4 */
    goto *(v13_99e4);  /* unresolved indirect jump */  /* 0x100dd99f0 */
    uint64_t v12_9a04 = ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c)) ? 1 : 0);  /* 0x100dd9a04 */
    /* 0x100dd9a08: fsub s20, s6, s5 */
    /* 0x100dd9a10: fmov s21, #2.00000000 */
    /* 0x100dd9a14: fmadd s20, s16, s21, s20 */
    /* 0x100dd9a18: fsub s21, s1, s2 */
    /* 0x100dd9a1c: fcmp s20, s21 */
    uint64_t v10_9a20 = ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c)) ? 1 : 0);  /* 0x100dd9a20 */
    *(uint64_t *)(frame + 0x184) = v10_9a20;  /* 0x100dd9a24 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xf0)) + v10_9a20));  /* unresolved indirect jump */  /* 0x100dd9a38 */
    /* 0x100dd9a3c: fsub s21, s6, s5 */
    /* 0x100dd9a44: fmadd s20, s16, s20, s21 */
    /* 0x100dd9a48: fsub s21, s1, s2 */
    /* 0x100dd9a4c: fcmp s20, s21 */
    uint64_t v10_9a50 = ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c)) ? 1 : 0);  /* 0x100dd9a50 */
    *(uint64_t *)(frame + 0x184) = v10_9a50;  /* 0x100dd9a54 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xf0)) + v10_9a50));  /* unresolved indirect jump */  /* 0x100dd9a68 */
    uint64_t v10_9a74 = ((*(int8_t *)(a0 + 0xe5)) > (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0)) ? 1 : 0);  /* 0x100dd9a74 */
    *(uint64_t *)(frame + 0x174) = v10_9a74;  /* 0x100dd9a78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xe0)) + v10_9a74));  /* unresolved indirect jump */  /* 0x100dd9a8c */
    uint64_t v13_9a9c = (*(uint8_t *)(a0 + 0xc8)) + (*(uint8_t *)(a0 + 0xc8)) ^ a2 - (*(uint8_t *)(a0 + 0xc8)) & ~ a2 | (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0));  /* 0x100dd9a9c */
    uint64_t v14_9aac = (v13_9a9c == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0)) ? 1 : 0) | v11_998c & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0));  /* 0x100dd9aac */
    *(uint64_t *)(frame + 0x154) = v14_9aac;  /* 0x100dd9ab0 */
    uint64_t v13_9ab8 = (v13_9a9c == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0)) ? 1 : 0) | v11_998c & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0));  /* 0x100dd9ab8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xc0)) + v13_9ab8));  /* unresolved indirect jump */  /* 0x100dd9ac4 */
    uint64_t v13_9ac8 = (*(uint8_t *)(a0 + 0xc8)) + (*(uint8_t *)(a0 + 0xc8)) ^ a2 - (*(uint8_t *)(a0 + 0xc8)) & ~ a2 ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0));  /* 0x100dd9ac8 */
    uint64_t v11_9ad4 = (v13_9ac8 == (*(uint8_t *)(a0 + 0xc8)) + (*(uint8_t *)(a0 + 0xc8)) ^ a2 - (*(uint8_t *)(a0 + 0xc8)) & ~ a2 ? 1 : 0) | v11_998c;  /* 0x100dd9ad4 */
    uint64_t v13_9adc = (*(uint8_t *)(a0 + 0xc8)) + (*(uint8_t *)(a0 + 0xc8)) ^ a2 - (*(uint8_t *)(a0 + 0xc8)) & ~ a2 | (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0));  /* 0x100dd9adc */
    *(uint64_t *)(frame + 0x104) = v11_9ad4 & (v13_9adc == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0)) ? 1 : 0);  /* 0x100dd9aec */
    uint64_t v11_9af4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x70)) + v11_9ad4 & (v13_9adc == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0)) ? 1 : 0));  /* 0x100dd9af4 */
    goto *(v11_9af4);  /* unresolved indirect jump */  /* 0x100dd9afc */
    *(uint64_t *)(frame + 0xf4) = v12_9a04;  /* 0x100dd9b00 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x60)) + v12_9a04));  /* unresolved indirect jump */  /* 0x100dd9b10 */
    /* 0x100dd9b14: fadd s7, s17, s18 */
    /* 0x100dd9b18: fmov s4, #0.50000000 */
    /* 0x100dd9b1c: fmul s7, s7, s4 */
    /* 0x100dd9b20: fcvtzs s7, s7 */
    /* 0x100dd9b24: scvtf s17, s7 */
    goto L_100dd9ba8;  /* 0x100dd9b28 */
L_100dd9b2c:;
    uint64_t v13_9b30 = (*(uint8_t *)(a0 + 0xc8)) + (*(uint8_t *)(a0 + 0xc8)) ^ a2 - (*(uint8_t *)(a0 + 0xc8)) & ~ a2 | (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0));  /* 0x100dd9b30 */
    uint64_t v13_9b3c = (v13_9b30 == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0)) ? 1 : 0) | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x60)) + v12_9a04));  /* 0x100dd9b3c */
    *(uint64_t *)(frame + 0x154) = v13_9b3c & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0));  /* 0x100dd9b44 */
    uint64_t v13_9b50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xc0)) + v13_9b3c & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0)));  /* 0x100dd9b50 */
    goto *(v13_9b50);  /* unresolved indirect jump */  /* 0x100dd9b58 */
    /* 0x100dd9b5c: fcmp s17, s7 */
    *(uint64_t *)(frame + 0x144) = (v13_9b30 < 0 ? 0 : v12_9a04);  /* 0x100dd9b64 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0xb0)) + (v13_9b30 < 0 ? 0 : v12_9a04)));  /* unresolved indirect jump */  /* 0x100dd9b74 */
    /* 0x100dd9b78: fsub s17, s17, s19 */
    /* 0x100dd9b7c: movi d4, #0000000000000000 */
    goto L_100dd9ba8;  /* 0x100dd9b80 */
L_100dd9b84:;
    /* 0x100dd9b84: fcmp s18, s4 */
    *(uint64_t *)(frame + 0x124) = (v13_9b30 < (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0)) ? 1 : 0);  /* 0x100dd9b8c */
    uint64_t v11_9b94 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x90)) + (v13_9b30 < (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0)) ? 1 : 0));  /* 0x100dd9b94 */
    goto *(v11_9b94);  /* unresolved indirect jump */  /* 0x100dd9b9c */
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
    uint64_t v11_9bdc = ((*(uint8_t *)(a0 + 0xc8)) + (*(uint8_t *)(a0 + 0xc8)) ^ a2 - (*(uint8_t *)(a0 + 0xc8)) & ~ a2 == (*(uint32_t *)(a0 + 0x98)) ? 1 : 0);  /* 0x100dd9bdc */
    *(uint64_t *)(frame + 0xc4) = (v11_9bdc | v9_9998) & (*(uint32_t *)(a0 + 0x98));  /* 0x100dd9be8 */
    uint64_t v11_9bf4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x30)) + (v11_9bdc | v9_9998) & (*(uint32_t *)(a0 + 0x98)));  /* 0x100dd9bf4 */
    goto *(v11_9bf4);  /* unresolved indirect jump */  /* 0x100dd9bfc */
    /* 0x100dd9c00: fcmp s5, s2 */
    uint64_t v9_9c04 = ((*(uint8_t *)(a0 + 0xc8)) + (*(uint8_t *)(a0 + 0xc8)) ^ a2 - (*(uint8_t *)(a0 + 0xc8)) & ~ a2 < 0 ? 0 : (*(uint8_t *)(a0 + 0x14)) ubfx (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xca0)));  /* 0x100dd9c04 */
    *(uint64_t *)(frame + 0xb4) = v9_9c04;  /* 0x100dd9c08 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x20)) + v9_9c04));  /* unresolved indirect jump */  /* 0x100dd9c18 */
    /* 0x100dd9c1c: fsub s5, s5, s16 */
    goto L_100dd9c8c;  /* 0x100dd9c20 */
L_100dd9c24:;
    uint64_t v11_9c28 = ((*(uint8_t *)(a0 + 0xc8)) + (*(uint8_t *)(a0 + 0xc8)) ^ a2 - (*(uint8_t *)(a0 + 0xc8)) & ~ a2 == (*(uint32_t *)(a0 + 0x98)) ? 1 : 0);  /* 0x100dd9c28 */
    uint64_t v12_9c30 = (v11_9c28 | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x20)) + v9_9c04))) & (*(uint32_t *)(a0 + 0x98));  /* 0x100dd9c30 */
    *(uint64_t *)(frame + 0xc4) = v12_9c30;  /* 0x100dd9c34 */
    uint64_t v11_9c3c = (v11_9c28 | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x20)) + v9_9c04))) & (*(uint32_t *)(a0 + 0x98));  /* 0x100dd9c3c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x30)) + v11_9c3c));  /* unresolved indirect jump */  /* 0x100dd9c48 */
    uint64_t v8_9c50 = ((*(uint8_t *)(a0 + 0xc8)) + (*(uint8_t *)(a0 + 0xc8)) ^ a2 - (*(uint8_t *)(a0 + 0xc8)) & ~ a2 == (*(uint32_t *)(a0 + 0x98)) ? 1 : 0);  /* 0x100dd9c50 */
    uint64_t v9_9c5c = ((*(uint8_t *)(a0 + 0xc8)) + (*(uint8_t *)(a0 + 0xc8)) ^ a2 - (*(uint8_t *)(a0 + 0xc8)) & ~ a2 == (*(uint32_t *)(a0 + 0x98)) ? 1 : 0);  /* 0x100dd9c5c */
    *(uint64_t *)(frame + 0x74) = (v8_9c50 | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x20)) + v9_9c04))) & v9_9c5c;  /* 0x100dd9c64 */
    uint64_t v8_9c6c = *(uint64_t *)((*(uint32_t *)(a0 + 0x80) + 0x101df6000) + (v8_9c50 | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x20)) + v9_9c04))) & v9_9c5c);  /* 0x100dd9c6c */
    goto *(v8_9c6c);  /* unresolved indirect jump */  /* 0x100dd9c74 */
    *(uint64_t *)(frame + 0x64) = *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x20);  /* 0x100dd9c78 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x80) + 0x101df6000) + *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x20)));  /* unresolved indirect jump */  /* 0x100dd9c88 */
L_100dd9c8c:;
    /* 0x100dd9c8c: movi d1, #0000000000000000 */
    goto L_100dd9cd0;  /* 0x100dd9c90 */
L_100dd9c94:;
    /* 0x100dd9c94: fcmp s6, s1 */
    uint64_t v9_9c98 = ((*(uint8_t *)(a0 + 0xc8)) + (*(uint8_t *)(a0 + 0xc8)) ^ a2 - (*(uint8_t *)(a0 + 0xc8)) & ~ a2 < (*(uint32_t *)(a0 + 0x98)) ? 1 : 0);  /* 0x100dd9c98 */
    *(uint64_t *)(frame + 0x94) = v9_9c98;  /* 0x100dd9c9c */
    uint64_t v8_9ca0 = *(uint64_t *)(*(uint64_t *)((*(uint32_t *)(a0 + 0x80) + 0x101df6000) + *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x80))) + 0x20)));  /* 0x100dd9ca0 */
    goto *(*(uint64_t *)(v8_9ca0 + v9_9c98));  /* unresolved indirect jump */  /* 0x100dd9cac */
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
    uint64_t t_9d04 = sub_100dd0d5c(a0, a1, a2, a3, a4, a5);  /* 0x100dd9d04 */
    /* 0x100dd9d10: fsub v0.2s, v0.2s, v2.2s */
    uint64_t v8_9d18 = ((*(uint8_t *)(a0 + 0xc8)) + (*(uint8_t *)(a0 + 0xc8)) ^ a2 - (*(uint8_t *)(a0 + 0xc8)) & ~ a2 == (*(uint32_t *)(a0 + 0x98)) ? 1 : 0);  /* 0x100dd9d18 */
    *(uint64_t *)(frame + 0x34) = v8_9d18;  /* 0x100dd9d20 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x80) + 0x101df6000) + v8_9d18));  /* unresolved indirect jump */  /* 0x100dd9d30 */
    *(uint64_t *)(frame + 0x24) = ((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)(a0 + 0x98)) ? 1 : 0);  /* 0x100dd9d40 */
    uint64_t v8_9d48 = *(uint64_t *)((*(uint32_t *)(a0 + 0x80) + 0x101df6000) + ((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)(a0 + 0x98)) ? 1 : 0));  /* 0x100dd9d48 */
    goto *(v8_9d48);  /* unresolved indirect jump */  /* 0x100dd9d50 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x98);  /* 0x100dd9d54 */
    uint64_t v10_9d88 = (0x9e4b0000 & ~ (a2 + (*(uint32_t *)(a0 + 0x98)) | ~ a2) + (*(uint32_t *)(a0 + 0x98))) | (a2 + (*(uint32_t *)(a0 + 0x98)) | ~ a2) + (*(uint32_t *)(a0 + 0x98)) & ~ 0x9e4b0000;  /* 0x100dd9d88 */
    uint64_t v8_9d94 = (v10_9d88 ^ (*(uint32_t *)(a0 + 0x98)) & 0x9e4b0000) | (a2 + (*(uint32_t *)(a0 + 0x98)) | ~ a2) + (*(uint32_t *)(a0 + 0x98)) & (*(uint32_t *)(a0 + 0x98));  /* 0x100dd9d94 */
    uint64_t v2_9db4 = ((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : v8_9d94) == (*(uint32_t *)(a0 + 0x98)) ? (a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : v8_9d94) : (a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : v8_9d94) | (*(uint32_t *)(a0 + 0x98)) & (*(uint32_t *)(a0 + 0x98)));  /* 0x100dd9db4 */
    /* 0x100dd9dc0: fsub v0.4s, v1.4s, v0.4s */
    *(uint64_t *)(frame + 0x210) = *(uint32_t *)(a1);  /* 0x100dd9dc4 */
    uint64_t t_9dcc = sub_100dd969c(*(uint64_t *)(a0 + 0x3b0), fp - (*(uint32_t *)(a1)), v2_9db4, a3, a4, a5);  /* 0x100dd9dcc */
    /* 0x100dd9dd4: fadd s2, s2, s0 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x98);  /* 0x100dd9dd8 */
    /* 0x100dd9de0: fadd s8, s8, s1 */
    /* 0x100dd9de4: fmov s1, s8 */
    return t_9dcc;  /* 0x100dd9e00 */
    uint64_t t_9e04 = sub_101891364(t_9dcc, fp - (*(uint32_t *)(a1)), v2_9db4, a3, a4, a5);  /* 0x100dd9e04 */
    uint64_t t_9e08 = sub_101891ca0(t_9e04, fp - (*(uint32_t *)(a1)), v2_9db4, a3, a4, a5);  /* 0x100dd9e08 */
    *(uint64_t *)(frame + 0x228) = *(uint32_t *)(a0 + 0x98) + 0x101df6000;  /* 0x100dd9e20 */
    /* 0x100dd9e38: fcmp s2, s0 */
    uint64_t v10_9e40 = *(uint64_t *)((*(uint32_t *)(a0 + 0x98) + 0x101df6000) + ((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : v8_9d94) < 0 ? 1 : 0));  /* 0x100dd9e40 */
    *(uint64_t *)(frame + 0x224) = ((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : v8_9d94) < 0 ? 1 : 0);  /* 0x100dd9e4c */
    *(uint64_t *)(frame + 0x218) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x26c) + 0x101df6000;  /* 0x100dd9e50 */
    *(uint64_t *)(frame + 0x208) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x26c) + 0x101df6000;  /* 0x100dd9e64 */
    *(uint64_t *)(frame + 0x1f8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x26c) + 0x101dd9000;  /* 0x100dd9e68 */
    *(uint64_t *)(frame + 0x1f4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x26c);  /* 0x100dd9e70 */
    goto *(v10_9e40);  /* unresolved indirect jump */  /* 0x100dd9e80 */
    /* 0x100dd9e8c: fadd s2, s2, s3 */
    /* 0x100dd9e94: fcmp s2, s3 */
    *(uint64_t *)(frame + 0x214) = ((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : v8_9d94) > (*(uint32_t *)(a0 + 0x98)) ? 1 : 0);  /* 0x100dd9e9c */
    uint64_t v8_9ea4 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x26c) + 0x101df6000) + ((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : v8_9d94) > (*(uint32_t *)(a0 + 0x98)) ? 1 : 0));  /* 0x100dd9ea4 */
    goto *(v8_9ea4);  /* unresolved indirect jump */  /* 0x100dd9eac */
    /* 0x100dd9eb8: fcmp s0, s2 */
    *(uint64_t *)(frame + 0x204) = ((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : v8_9d94) < 0 ? 1 : 0);  /* 0x100dd9ec0 */
    uint64_t v8_9ec8 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x26c) + 0x101df6000) + ((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : v8_9d94) < 0 ? 1 : 0));  /* 0x100dd9ec8 */
    goto *(v8_9ec8);  /* unresolved indirect jump */  /* 0x100dd9ed0 */
    /* 0x100dd9ed4: fadd s0, s0, s1 */
    /* 0x100dd9edc: fcmp s0, s1 */
    return ((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : v8_9d94) > (*(uint32_t *)(a0 + 0x98)) ? 1 : 0);  /* 0x100dd9ee8 */
L_100dd9eec:;
    *(uint64_t *)(frame + 0x228) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x260) + 0x101df6000;  /* 0x100dd9f00 */
    /* 0x100dd9f18: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x224) = ((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : v8_9d94) < 0 ? 1 : 0);  /* 0x100dd9f20 */
    uint64_t v8_9f24 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x260) + 0x101df6000) + ((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : v8_9d94) < 0 ? 1 : 0));  /* 0x100dd9f24 */
    *(uint64_t *)(frame + 0x218) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x26c) + 0x101df6000;  /* 0x100dd9f30 */
    *(uint64_t *)(frame + 0x208) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x26c) + 0x101df6000;  /* 0x100dd9f3c */
    *(uint64_t *)(frame + 0x1f8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x26c) + 0x101dd9000;  /* 0x100dd9f48 */
    *(uint64_t *)(frame + 0x1f4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x26c);  /* 0x100dd9f50 */
    goto *(v8_9f24);  /* unresolved indirect jump */  /* 0x100dd9f5c */
    /* 0x100dd9f6c: fcmp s2, s3 */
    *(uint64_t *)(frame + 0x214) = ((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : v8_9d94) > (*(uint32_t *)(a0 + 0x98)) ? 1 : 0);  /* 0x100dd9f74 */
    uint64_t v8_9f7c = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x26c) + 0x101df6000) + ((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : v8_9d94) > (*(uint32_t *)(a0 + 0x98)) ? 1 : 0));  /* 0x100dd9f7c */
    goto *(v8_9f7c);  /* unresolved indirect jump */  /* 0x100dd9f84 */
    /* 0x100dd9f90: fcmp s0, s2 */
    *(uint64_t *)(frame + 0x204) = ((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : v8_9d94) < 0 ? 1 : 0);  /* 0x100dd9f98 */
    uint64_t v8_9fa0 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x26c) + 0x101df6000) + ((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : v8_9d94) < 0 ? 1 : 0));  /* 0x100dd9fa0 */
    goto *(v8_9fa0);  /* unresolved indirect jump */  /* 0x100dd9fa8 */
    /* 0x100dd9fb0: fcmp s1, s0 */
    return ((a2 == (*(uint32_t *)(a0 + 0x98)) ? a2 : v8_9d94) > (*(uint32_t *)(a0 + 0x98)) ? 1 : 0);  /* 0x100dd9fbc */
}

// ---- 0x100dd9fc0..0x100dda0f4 (77 insns) ----
uint64_t sub_100dd9fc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_a0bc;
    uint64_t t_a0f0;
L_100dd9fc0:;
    *(uint64_t *)(frame + 0x54) = 0x101df6e18;  /* 0x100dd9fdc */
    /* ldr x9, [x19 + 0x2b0] (untracked base) */
    *(uint64_t *)(frame + 0x50) = (x0 == 0x0 ? 1 : 0);  /* 0x100dd9ffc */
    *(uint64_t *)(frame + 0x44) = 0x101df6e28;  /* 0x100dda008 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100dda014 */
    *(uint64_t *)(frame + 0x30) = 0x1326;  /* 0x100dda01c */
    *(uint64_t *)(frame + 0x24) = 0x101df6e38;  /* 0x100dda028 */
    *(uint64_t *)(frame + 0x14) = 0x101df6e48;  /* 0x100dda034 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dda038 */
    *(uint64_t *)(frame + 0x0) = 0x132a;  /* 0x100dda040 */
    if ((x0 == 0x0 ) goto L_100dda0b8;  /* 0x100dda048 */
    goto L_100dda04c;  /* 0x100dda048 */
    /* ldr w8, [x19 + 0x68] (untracked base) */
    *(uint64_t *)(frame + 0x40) = (x0 == 0x0 ? 1 : 0);  /* 0x100dda058 */
    if ((x0 == 0x0 ) goto L_100dda0b8;  /* 0x100dda068 */
    goto L_100dda06c;  /* 0x100dda068 */
    /* ldr x0, [x20 + 0x48] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100dda078 */
    if ((x0 == 0x0 ) goto L_100dda08c;  /* 0x100dda088 */
    goto L_100dda0e0;  /* 0x100dda088 */
    /* ldr w8, [x19 + 0x68] (untracked base) */
    *(uint64_t *)(frame + 0x10) = (x0 < 0x1 ? 1 : 0);  /* 0x100dda098 */
    if ((x0 < 0x1 ) goto L_100dda0f0;  /* 0x100dda0a8 */
    goto L_100dda0ac;  /* 0x100dda0a8 */
    /* ldr x8, [x19 + 0x70] (untracked base) */
    goto L_100dda0e0;  /* 0x100dda0b4 */
L_100dda0b8:;
    uint64_t t_a0bc = sub_100c5fca4(x19, a1, a2, a3, a4, a5);  /* 0x100dda0bc */
    /* ldr x0, [x20 + 0x48] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100dda0cc */
    if ((x0 == 0x0 ) goto L_100dda08c;  /* 0x100dda0dc */
    goto L_100dda0e0;  /* 0x100dda0dc */
L_100dda0e0:;
    return x0;  /* 0x100dda0ec */
    uint64_t t_a0f0 = sub_1018925e8(x0, a1, a2, a3, a4, a5);  /* 0x100dda0f0 */
}

// ---- 0x100dda0f4..0x100dda264 (92 insns) ----
uint64_t sub_100dda0f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_a1ec;
    uint64_t t_a220;
    uint64_t t_a228;
L_100dda0f4:;
    *(uint64_t *)(frame + 0x64) = 0x101df6e58;  /* 0x100dda118 */
    *(uint16_t *)(a0 + 0x54) = (*(uint16_t *)(a0 + 0x54)) + 0x1;  /* 0x100dda12c */
    /* ldr w8, [x21 + 0x26a0] (untracked base) */
    /* ldr w10, [x21 + 0x26a4] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == x0 ? 1 : 0);  /* 0x100dda14c */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100dda150 */
    *(uint64_t *)(frame + 0x50) = 0x1331;  /* 0x100dda158 */
    *(uint64_t *)(frame + 0x44) = 0x101df6e68;  /* 0x100dda164 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100dda168 */
    *(uint64_t *)(frame + 0x30) = 0x132e;  /* 0x100dda170 */
    *(uint64_t *)(frame + 0x24) = 0x101df6e78;  /* 0x100dda17c */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dda180 */
    *(uint64_t *)(frame + 0x10) = 0x1330;  /* 0x100dda188 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dda18c */
    *(uint64_t *)(frame + 0x0) = 0x1331;  /* 0x100dda190 */
    if ((x0 == x0 ) goto L_100dda1a4;  /* 0x100dda198 */
    goto L_100dda19c;  /* 0x100dda198 */
    goto L_100dda238;  /* 0x100dda1a0 */
L_100dda1a4:;
    *(uint64_t *)(frame + 0x40) = (x0 == 0x0 ? 1 : 0);  /* 0x100dda1b8 */
    if ((x0 == 0x0 ) goto L_100dda1dc;  /* 0x100dda1c8 */
    goto L_100dda1cc;  /* 0x100dda1c8 */
    goto L_100dda1e0;  /* 0x100dda1d8 */
L_100dda1dc:;
L_100dda1e0:;
    uint64_t t_a1ec = sub_100d7dc8c((0x8 > (x0 ^ 0x1) + (x0 & 0x1) ? 0x8 : (x0 ^ 0x1) + (x0 & 0x1)) sbfiz 0x3, a1, a2, a3, a4, a5);  /* 0x100dda1ec */
    /* ldr x1, [x21 + 0x26a8] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100dda200 */
    if ((x0 == 0x0 ) goto L_100dda22c;  /* 0x100dda210 */
    goto L_100dda214;  /* 0x100dda210 */
    /* ldrsw x8, [x21 + 0x26a0] (untracked base) */
    uint64_t t_a220 = (uint64_t)_memcpy(t_a1ec, x0, x0 << 0x3);  /* 0x100dda220 */
    /* ldr x0, [x21 + 0x26a8] (untracked base) */
    uint64_t t_a228 = sub_100d7dea4(x0, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dda228 */
    /* [x21 + 0x26a4] = (0x8 > (x0 ^ 0x1) + (x0 & 0x1) ? 0x8 : (x0 ^ 0x1) + (x0 & 0x1)); (untracked base) */  /* 0x100dda230 */
    /* ldr w8, [x21 + 0x26a0] (untracked base) */
L_100dda238:;
    /* ldr w8, [x21 + 0x26a0] (untracked base) */
    /* [x21 + 0x26a0] = (x0 ^ 0x1) + (x0 & 0x1); (untracked base) */  /* 0x100dda24c */
    return t_a228;  /* 0x100dda260 */
}

// ---- 0x100dda264..0x100dda41c (110 insns) ----
uint64_t sub_100dda264(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_a414;
    uint64_t t_a418;
    uint64_t v10_a3c8;
L_100dda264:;
    *(uint64_t *)(frame + 0x64) = 0x101df6e88;  /* 0x100dda280 */
    *(uint64_t *)(frame + 0x60) = ((*(uint16_t *)(a0 + 0x54)) == 0x0 ? 1 : 0);  /* 0x100dda290 */
    *(uint64_t *)(frame + 0x54) = 0x101df6e98;  /* 0x100dda2a0 */
    *(uint64_t *)(frame + 0x44) = 0x101df6ea8;  /* 0x100dda2ac */
    *(uint64_t *)(frame + 0x34) = 0x101df6eb8;  /* 0x100dda2b8 */
    *(uint64_t *)(frame + 0x24) = 0x101df6ec8;  /* 0x100dda2c4 */
    *(uint64_t *)(frame + 0x14) = 0x101df6ed8;  /* 0x100dda2d0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dda2dc */
    *(uint64_t *)(frame + 0x0) = 0x133a;  /* 0x100dda2e4 */
    if (((*(uint16_t *)(a0 + 0x54)) == 0x0 ) goto L_100dda414;  /* 0x100dda2ec */
    goto L_100dda2f0;  /* 0x100dda2ec */
    *(uint16_t *)(a0 + 0x54) = (*(uint16_t *)(a0 + 0x54)) - 0x1;  /* 0x100dda2fc */
    /* ldr x10, [x19 + 0x26a8] (untracked base) */
    /* ldrsw x9, [x19 + 0x26a0] (untracked base) */
    *(uint64_t *)(frame + 0x50) = (x0 > 0x0 ? 1 : 0);  /* 0x100dda314 */
    if ((x0 > 0x0 ) goto L_100dda32c;  /* 0x100dda328 */
    goto L_100dda36c;  /* 0x100dda328 */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(x0)) == a0 ? 1 : 0);  /* 0x100dda338 */
    if (((*(uint64_t *)(x0)) == a0 ) goto L_100dda36c;  /* 0x100dda348 */
    goto L_100dda34c;  /* 0x100dda348 */
    *(uint64_t *)(frame + 0x30) = ((x0 + 0x8) < (x0 + x0) ? 1 : 0);  /* 0x100dda358 */
    if (((x0 + 0x8) < (x0 + x0) ) goto L_100dda32c;  /* 0x100dda368 */
    goto L_100dda36c;  /* 0x100dda368 */
    *(uint64_t *)(frame + 0x20) = ((x0 + 0x8) < (x0 + x0) ? 1 : 0);  /* 0x100dda374 */
    if (((x0 + 0x8) < (x0 + x0) ) goto L_100dda388;  /* 0x100dda384 */
    goto L_100dda404;  /* 0x100dda384 */
    *(uint64_t *)(frame + 0x10) = (x0 > (x0 + 0x8) ? 1 : 0);  /* 0x100dda390 */
    if ((x0 > (x0 + 0x8) ) goto L_100dda418;  /* 0x100dda3a0 */
    goto L_100dda3a4;  /* 0x100dda3a0 */
    uint64_t v10_a3c8 = (-1) ^ (x0 + 0x8) + 0xbb680a9c90660046 - x0 - 0xbb680a9c90660046 + (x0 + 0x8) + 0xbb680a9c90660046 - x0 - 0xbb680a9c90660046;  /* 0x100dda3c8 */
    _memmove(x0 + 0x8, (x0 + 0x8) + 0x8, (v10_a3c8 - 0xbf17f97f932cd58) + (x0 + 0xbf17f97f932cd58) << 0x3);  /* 0x100dda3f4 */
    /* ldr w8, [x19 + 0x26a0] (untracked base) */
    /* [x19 + 0x26a0] = x0 - 0x1; (untracked base) */  /* 0x100dda400 */
    return 0;  /* 0x100dda410 */
    uint64_t t_a414 = sub_101892e34(0, (x0 + 0x8) + 0x8, (v10_a3c8 - 0xbf17f97f932cd58) + (x0 + 0xbf17f97f932cd58) << 0x3, a3, a4, a5);  /* 0x100dda414 */
    uint64_t t_a418 = sub_1018929a8(t_a414, (x0 + 0x8) + 0x8, (v10_a3c8 - 0xbf17f97f932cd58) + (x0 + 0xbf17f97f932cd58) << 0x3, a3, a4, a5);  /* 0x100dda418 */
}

// ---- 0x100dda41c..0x100dda568 (83 insns) ----
uint64_t sub_100dda41c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_a458;
    uint64_t t_a4fc;
    uint64_t t_a560;
    uint64_t t_a564;
L_100dda41c:;
    *(uint64_t *)(frame + 0x44) = 0x101df6ee8;  /* 0x100dda440 */
    /* [x21 + 0x1140] = a0; (untracked base) */  /* 0x100dda44c */
    /* [x21 + 0x1154] = s0; (untracked base) */  /* 0x100dda450 */
    /* 0x100dda454: fmov s0, s1 */
    uint64_t t_a458 = sub_100dd6bf4(a0, a1, a2, a3, a4, a5);  /* 0x100dda458 */
    *(uint64_t *)(frame + 0x40) = (a0 == 0x0 ? 1 : 0);  /* 0x100dda464 */
    *(uint64_t *)(frame + 0x34) = 0x101df6ef8;  /* 0x100dda478 */
    *(uint64_t *)(frame + 0x24) = 0x101df6f08;  /* 0x100dda484 */
    *(uint64_t *)(frame + 0x14) = 0x101df6f18;  /* 0x100dda490 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dda49c */
    *(uint64_t *)(frame + 0x0) = 0x1341;  /* 0x100dda4a4 */
    if ((a0 == 0x0 ) goto L_100dda54c;  /* 0x100dda4ac */
    goto L_100dda4b0;  /* 0x100dda4ac */
    *(uint64_t *)(frame + 0x30) = (x20 == 0x0 ? 1 : 0);  /* 0x100dda4bc */
    if ((x20 == 0x0 ) goto L_100dda560;  /* 0x100dda4cc */
    goto L_100dda4d0;  /* 0x100dda4cc */
    /* 0x100dda4d4: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x20) = (x20 <= 0x0 ? 1 : 0);  /* 0x100dda4dc */
    if ((x20 <= 0x0 ) goto L_100dda564;  /* 0x100dda4ec */
    goto L_100dda4f0;  /* 0x100dda4ec */
    uint64_t t_a4fc = sub_100ca5bc8(x20, a1, a2, a3, a4, a5);  /* 0x100dda4fc */
    /* ldr x8, [x21 + 0x1460] (untracked base) */
    *(uint64_t *)(frame + 0x10) = (x0 == (*(uint32_t *)(a0 + 0x48)) ? 1 : 0);  /* 0x100dda50c */
    if ((x0 == (*(uint32_t *)(a0 + 0x48)) ) goto L_100dda54c;  /* 0x100dda51c */
    goto L_100dda520;  /* 0x100dda51c */
    /* ldp x1, [x20 + 0x28] (untracked base) */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dda548;  /* 0x100dda540 */
L_100dda544:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dda544 */
L_100dda548:;
    goto L_100c4f0d4;  /* 0x100dda548 */
L_100dda54c:;
    return *(uint64_t *)(x0 + 0x2c8);  /* 0x100dda55c */
    uint64_t t_a560 = sub_101893710(*(uint64_t *)(x0 + 0x2c8), x0, a2, a3, a4, a5);  /* 0x100dda560 */
    uint64_t t_a564 = sub_1018932f0(t_a560, x0, a2, a3, a4, a5);  /* 0x100dda564 */
}

// ---- 0x100dda568..0x100dda624 (47 insns) ----
uint64_t sub_100dda568(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_a620;
    uint64_t v10_a59c;
    uint64_t v9_a5d8;
L_100dda568:;
    *(uint64_t *)(frame + 0x24) = 0x101df6f28;  /* 0x100dda580 */
    uint64_t v10_a59c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc)) | 0x10 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc)) ^ 0xffffffef ? 1 : 0);  /* 0x100dda59c */
    *(uint64_t *)(frame + 0x20) = v10_a59c;  /* 0x100dda5a0 */
    *(uint64_t *)(frame + 0x14) = 0x101df6f38;  /* 0x100dda5b0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dda5bc */
    *(uint64_t *)(frame + 0x0) = 0x1345;  /* 0x100dda5c4 */
    goto *(dispatch_101df6f28[v10_a59c]);  /* table 101df6f28, 64 entries; first: 0x100dda5d0, 0x100dda620, 0x100dda5f0, 0x100dda614, 0x100dda724, 0x100dda704 ... */  /* 0x100dda5cc */
    /* 0x100dda5d4: fcmp s1, s0 */
    uint64_t v9_a5d8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc)) | 0x10 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc)) ^ 0xffffffef ? 1 : 0);  /* 0x100dda5d8 */
    *(uint64_t *)(frame + 0x10) = v9_a5d8;  /* 0x100dda5dc */
    goto *(dispatch_101df6f38[v9_a5d8]);  /* table 101df6f38, 64 entries; first: 0x100dda5f0, 0x100dda614, 0x100dda724, 0x100dda704, 0x100dda724, 0x100dda8d8 ... */  /* 0x100dda5ec */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x115c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x115c);  /* 0x100dda5f0 */
    /* 0x100dda5f4: movi d0, #0000000000000000 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dda610;  /* 0x100dda608 */
L_100dda60c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dda60c */
L_100dda610:;
    goto L_100dd6bf4;  /* 0x100dda610 */
L_100dda614:;
    return a0;  /* 0x100dda61c */
    uint64_t t_a620 = sub_101893bd8(a0, a1, a2, a3, a4, a5);  /* 0x100dda620 */
}

// ---- 0x100dda624..0x100dda8dc (174 insns) ----
uint64_t sub_100dda624(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_a810;
    uint64_t t_a844;
    uint64_t t_a84c;
    uint64_t t_a8d4;
    uint64_t t_a8d8;
L_100dda624:;
    /* 0x100dda644: fmov s8, s0 */
    *(uint64_t *)(frame + 0xb4) = 0x101df6f48;  /* 0x100dda658 */
    *(uint64_t *)(frame + 0xb0) = (a0 == 0x0 ? 1 : 0);  /* 0x100dda66c */
    *(uint64_t *)(frame + 0xa4) = 0x101df6f58;  /* 0x100dda678 */
    *(uint64_t *)(frame + 0x94) = 0x101df6f68;  /* 0x100dda684 */
    *(uint64_t *)(frame + 0x84) = 0x101df6f78;  /* 0x100dda690 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100dda69c */
    *(uint64_t *)(frame + 0x70) = 0x1351;  /* 0x100dda6a8 */
    *(uint64_t *)(frame + 0x64) = 0x101df6f88;  /* 0x100dda6b4 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100dda6b8 */
    *(uint64_t *)(frame + 0x50) = 0x134e;  /* 0x100dda6c0 */
    *(uint64_t *)(frame + 0x44) = 0x101df6f98;  /* 0x100dda6cc */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100dda6d0 */
    *(uint64_t *)(frame + 0x30) = 0x1350;  /* 0x100dda6d8 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100dda6dc */
    *(uint64_t *)(frame + 0x20) = 0x1351;  /* 0x100dda6e0 */
    *(uint64_t *)(frame + 0x14) = 0x101df6fa8;  /* 0x100dda6ec */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dda6f0 */
    *(uint64_t *)(frame + 0x0) = 0x1353;  /* 0x100dda6f8 */
    if ((a0 == 0x0 ) goto L_100dda704;  /* 0x100dda700 */
    goto L_100dda724;  /* 0x100dda700 */
    *(uint64_t *)(frame + 0xa0) = (a0 == 0x0 ? 1 : 0);  /* 0x100dda710 */
    if ((a0 == 0x0 ) goto L_100dda8d8;  /* 0x100dda720 */
    goto L_100dda724;  /* 0x100dda720 */
    /* 0x100dda724: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x90) = (a0 < 0x0 ? 1 : 0);  /* 0x100dda72c */
    if ((a0 < 0x0 ) goto L_100dda8d4;  /* 0x100dda73c */
    goto L_100dda740;  /* 0x100dda73c */
    /* ldr w9, [x21 + 0x1f30] (untracked base) */
    /* ldr w10, [x21 + 0x1f34] (untracked base) */
    *(uint64_t *)(frame + 0x80) = (x0 == x0 ? 1 : 0);  /* 0x100dda758 */
    if ((x0 == x0 ) goto L_100dda7b8;  /* 0x100dda768 */
    goto L_100dda76c;  /* 0x100dda768 */
    /* ldr x8, [x21 + 0x1f38] (untracked base) */
    /* 0x100dda778: rev64 v0.2s, v9.2s */
    *(uint64_t *)((x0 + x0) + 0x8) = d0;  /* 0x100dda77c */
    /* ldr w8, [x21 + 0x1f30] (untracked base) */
    /* [x21 + 0x1f30] = (x0 & 0x1) + (x0 | 0x1); (untracked base) */  /* 0x100dda790 */
    /* 0x100dda794: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x10) = (x0 == x0 ? 1 : 0);  /* 0x100dda79c */
    if ((x0 == x0 ) goto L_100dda7b0;  /* 0x100dda7ac */
    goto L_100dda89c;  /* 0x100dda7ac */
    /* ldr s8, [x21 + 0x1154] (untracked base) */
    goto L_100dda89c;  /* 0x100dda7b4 */
L_100dda7b8:;
    *(uint64_t *)(frame + 0x60) = (0x101df6fa8 == x0 ? 1 : 0);  /* 0x100dda7cc */
    if ((0x101df6fa8 == x0 ) goto L_100dda800;  /* 0x100dda7dc */
    goto L_100dda7e0;  /* 0x100dda7dc */
    goto L_100dda804;  /* 0x100dda7fc */
L_100dda800:;
L_100dda804:;
    uint64_t t_a810 = sub_100d7dc8c((x0 > (0x101df6fa8 ^ x0) + (0x101df6fa8 & x0) ? x0 : (0x101df6fa8 ^ x0) + (0x101df6fa8 & x0)) sbfiz x0, a1, a2, a3, a4, a5);  /* 0x100dda810 */
    /* ldr x1, [x21 + 0x1f38] (untracked base) */
    *(uint64_t *)(frame + 0x40) = (x0 == x0 ? 1 : 0);  /* 0x100dda824 */
    if ((x0 == x0 ) goto L_100dda850;  /* 0x100dda834 */
    goto L_100dda838;  /* 0x100dda834 */
    /* ldrsw x8, [x21 + 0x1f30] (untracked base) */
    uint64_t t_a844 = (uint64_t)_memcpy(t_a810, x0, x0 << x0);  /* 0x100dda844 */
    /* ldr x0, [x21 + 0x1f38] (untracked base) */
    uint64_t t_a84c = sub_100d7dea4(x0, x0, x0 << x0, a3, a4, a5);  /* 0x100dda84c */
    /* [x21 + 0x1f34] = (x0 > (0x101df6fa8 ^ x0) + (0x101df6fa8 & x0) ? x0 : (0x101df6fa8 ^ x0) + (0x101df6fa8 & x0)); (untracked base) */  /* 0x100dda854 */
    /* ldr w8, [x21 + 0x1f30] (untracked base) */
    /* 0x100dda864: rev64 v0.2s, v9.2s */
    *(uint64_t *)((t_a810 + x0) + 0x8) = x0;  /* 0x100dda868 */
    /* ldr w8, [x21 + 0x1f30] (untracked base) */
    /* [x21 + 0x1f30] = (x0 & x0) + (x0 | x0); (untracked base) */  /* 0x100dda87c */
    /* 0x100dda880: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x10) = (x0 == x0 ? 1 : 0);  /* 0x100dda888 */
    if ((x0 == x0 ) goto L_100dda7b0;  /* 0x100dda898 */
    goto L_100dda89c;  /* 0x100dda898 */
L_100dda89c:;
    /* 0x100dda89c: movi d1, #0000000000000000 */
    /* 0x100dda8a4: fmov s0, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dda8d0;  /* 0x100dda8c8 */
L_100dda8cc:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dda8cc */
L_100dda8d0:;
    goto L_100dda41c;  /* 0x100dda8d0 */
L_100dda8d4:;
    uint64_t t_a8d4 = sub_1018943f0(a0, x0, x0 << x0, a3, a4, a5);  /* 0x100dda8d4 */
    uint64_t t_a8d8 = sub_10189484c(t_a8d4, x0, x0 << x0, a3, a4, a5);  /* 0x100dda8d8 */
}

// ---- 0x100dda8dc..0x100ddad30 (277 insns) ----
uint64_t sub_100dda8dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_a9a8;
    uint64_t t_ad00;
    uint64_t t_ad28;
    uint64_t t_ad2c;
    uint64_t v11_a9f0;
    uint64_t v12_abbc;
    uint64_t v12_abe8;
    uint64_t v12_ac18;
    uint64_t v12_ac34;
    uint64_t v12_ac50;
    uint64_t v12_ac6c;
    uint64_t v12_ac84;
    uint64_t v12_aca0;
    uint64_t v13_aa14;
    uint64_t v13_aa50;
    uint64_t v13_aa80;
    uint64_t v13_aa98;
    uint64_t v13_aac0;
    uint64_t v13_ab08;
    uint64_t v13_ab24;
    uint64_t v13_ab38;
    uint64_t v13_ab8c;
    uint64_t v13_aba4;
L_100dda8dc:;
    *(uint64_t *)(frame + 0x54) = 0x101df6fb8;  /* 0x100dda8f8 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(0x102081980)) == 0x0 ? 1 : 0);  /* 0x100dda910 */
    *(uint64_t *)(frame + 0x40) = 0x1355;  /* 0x100dda920 */
    *(uint64_t *)(frame + 0x34) = 0x101df6fc8;  /* 0x100dda934 */
    *(uint64_t *)(frame + 0x24) = 0x101df6fd8;  /* 0x100dda940 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100dda94c */
    *(uint64_t *)(frame + 0x14) = 0x101df6fe8;  /* 0x100dda950 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dda954 */
    *(uint64_t *)(frame + 0x0) = 0x135b;  /* 0x100dda95c */
    if (((*(uint32_t *)(0x102081980)) == 0x0 ) goto L_100dda9d4;  /* 0x100dda968 */
    goto L_100dda96c;  /* 0x100dda968 */
    *(uint64_t *)(0x102081980) = 0x1;  /* 0x100dda970 */
    /* ldrsw x8, [x19 + 0x1f30] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 < 0x1 ? 1 : 0);  /* 0x100dda984 */
    if ((x0 < 0x1 ) goto L_100ddacf8;  /* 0x100dda994 */
    goto L_100dda998;  /* 0x100dda994 */
    /* ldr x9, [x19 + 0x1f38] (untracked base) */
    uint64_t t_a9a8 = sub_100dda41c(*(uint64_t *)((x0 + x0) + -0x10), a1, a2, a3, a4, a5);  /* 0x100dda9a8 */
    /* ldr w8, [x19 + 0x1f30] (untracked base) */
    *(uint64_t *)(frame + 0x10) = (x0 < 0x1 ? 1 : 0);  /* 0x100dda9b8 */
    if ((x0 < 0x1 ) goto L_100ddad28;  /* 0x100dda9c8 */
    goto L_100dda9cc;  /* 0x100dda9c8 */
    /* [x19 + 0x1f30] = x0 subs (*(uint32_t *)((x0 + x0) + -0x8)); (untracked base) */  /* 0x100dda9cc */
    goto L_100ddad18;  /* 0x100dda9d0 */
L_100dda9d4:;
    uint64_t v11_a9f0 = (*(uint32_t *)((x0 + x0) + -0x8)) & ~ (*(uint8_t *)(*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000)) | (*(uint8_t *)(*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100dda9f0 */
    *(uint8_t *)(*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) = v11_a9f0 ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaa04 */
    uint64_t v13_aa14 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1)) - (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaa14 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1) = v13_aa14 + (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaa1c */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x2) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x2)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaa28 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x3) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x3)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaa38 */
    uint64_t v13_aa50 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x4)) & (*(uint32_t *)((x0 + x0) + -0x8)) | (*(uint32_t *)((x0 + x0) + -0x8)) & ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x4));  /* 0x100ddaa50 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x4) = v13_aa50;  /* 0x100ddaa58 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x5) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x5)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaa68 */
    uint64_t v13_aa80 = (*(uint32_t *)((x0 + x0) + -0x8)) & ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x6)) | (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x6)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaa80 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x6) = v13_aa80 ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaa8c */
    uint64_t v13_aa98 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x7)) - (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x7)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaa98 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x7) = v13_aa98 - (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaaa0 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x8) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x8)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaab0 */
    uint64_t v13_aac0 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x9)) - (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x9)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaac0 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x9) = v13_aac0 + (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaac8 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xa) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xa)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaad4 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xb) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xb)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaae4 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xc) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xc)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaaf0 */
    uint64_t v13_ab08 = (*(uint32_t *)((x0 + x0) + -0x8)) & ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xd)) | (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xd)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab08 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xd) = v13_ab08 ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab14 */
    uint64_t v13_ab24 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xe)) - (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xe)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab24 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xe) = v13_ab24 - (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab2c */
    uint64_t v13_ab38 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xf)) - (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xf)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab38 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0xf) = v13_ab38 + (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab40 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x10) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x10)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab50 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x11) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x11)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab60 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x12) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x12)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab6c */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x13) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x13)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab78 */
    uint64_t v13_ab8c = (*(uint32_t *)((x0 + x0) + -0x8)) & ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x14)) | (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x14)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddab8c */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x14) = v13_ab8c;  /* 0x100ddab90 */
    uint64_t v13_aba4 = (*(uint32_t *)((x0 + x0) + -0x8)) & ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x15)) | (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x15)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaba4 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x15) = v13_aba4;  /* 0x100ddaba8 */
    uint64_t v12_abbc = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x16)) | (*(uint32_t *)((x0 + x0) + -0x8)) & (*(uint32_t *)((x0 + x0) + -0x8)) | ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x16));  /* 0x100ddabbc */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x16) = v12_abbc;  /* 0x100ddabc4 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x17) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x17)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddabd0 */
    uint64_t v12_abe8 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x18)) & (*(uint32_t *)((x0 + x0) + -0x8)) | (*(uint32_t *)((x0 + x0) + -0x8)) & ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x18));  /* 0x100ddabe8 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x18) = v12_abe8;  /* 0x100ddabf0 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x19) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x19)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddac00 */
    uint64_t v12_ac18 = (*(uint32_t *)((x0 + x0) + -0x8)) & ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1a)) | (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1a)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddac18 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1a) = v12_ac18;  /* 0x100ddac1c */
    uint64_t v12_ac34 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1b)) | (*(uint32_t *)((x0 + x0) + -0x8)) & (*(uint32_t *)((x0 + x0) + -0x8)) | ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1b));  /* 0x100ddac34 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1b) = v12_ac34;  /* 0x100ddac3c */
    uint64_t v12_ac50 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1c)) & (*(uint32_t *)((x0 + x0) + -0x8)) | (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1c)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddac50 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1c) = v12_ac50 ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddac58 */
    uint64_t v12_ac6c = (*(uint32_t *)((x0 + x0) + -0x8)) & ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1d)) | (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1d)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddac6c */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1d) = v12_ac6c;  /* 0x100ddac70 */
    uint64_t v12_ac84 = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1e)) & (*(uint32_t *)((x0 + x0) + -0x8)) | (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1e)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddac84 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1e) = v12_ac84;  /* 0x100ddac88 */
    uint64_t v12_aca0 = (*(uint32_t *)((x0 + x0) + -0x8)) & ~ (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1f)) | (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1f)) & (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddaca0 */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x1f) = v12_aca0 ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddacac */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x20) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x20)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddacbc */
    *(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x21) = (*(uint8_t *)((*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000) + 0x21)) ^ (*(uint32_t *)((x0 + x0) + -0x8));  /* 0x100ddacc8 */
    *(uint64_t *)(x0 subs (*(uint32_t *)((x0 + x0) + -0x8))) = *(uint32_t *)((x0 + x0) + -0x8);  /* 0x100ddacd0 */
    /* ldrsw x8, [x19 + 0x1f30] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 < (*(uint32_t *)((x0 + x0) + -0x8)) ? 1 : 0);  /* 0x100ddace4 */
    if ((x0 < (*(uint32_t *)((x0 + x0) + -0x8)) ) goto L_100ddacf8;  /* 0x100ddacf4 */
    goto L_100dda998;  /* 0x100ddacf4 */
    uint64_t t_ad00 = sub_100d8ab40(*(uint32_t *)((x0 + x0) + -0x8) + 0x101dbf000, a1, a2, a3, a4, a5);  /* 0x100ddad00 */
    *(uint64_t *)(frame + 0x20) = t_ad00;  /* 0x100ddad04 */
    goto *(dispatch_101df6fd8[t_ad00]);  /* table 101df6fd8, 64 entries; first: 0x100ddad18, 0x100ddad2c, 0x100dda9cc, 0x100ddad28, 0x100ddb300, 0x100ddaf74 ... */  /* 0x100ddad14 */
L_100ddad18:;
    return t_ad00;  /* 0x100ddad24 */
    uint64_t t_ad28 = sub_101894b68(t_ad00, a1, a2, a3, a4, a5);  /* 0x100ddad28 */
    uint64_t t_ad2c = sub_101894e38(t_ad28, a1, a2, a3, a4, a5);  /* 0x100ddad2c */
}

// ---- 0x100ddad30..0x100ddb86c (719 insns) ----
uint64_t sub_100ddad30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2b0];
    uint64_t t_b584;
    uint64_t t_b5d0;
    uint64_t t_b5d8;
    uint64_t t_b704;
    uint64_t t_b7a0;
    uint64_t t_b7cc;
    uint64_t t_b7e0;
    uint64_t t_b7e4;
    uint64_t t_b7e8;
    uint64_t t_b7ec;
    uint64_t t_b7f0;
    uint64_t t_b7f4;
L_100ddad30:;
    *(uint64_t *)(frame + 0x298) = 0x101df6ff8;  /* 0x100ddad78 */
    *(uint64_t *)(frame + 0x294) = ((*(uint32_t *)(0x102081984)) == 0x0 ? 1 : 0);  /* 0x100ddad88 */
    *(uint64_t *)(frame + 0x288) = 0x101dd9c30;  /* 0x100ddad9c */
    *(uint64_t *)(frame + 0x284) = 0x135d;  /* 0x100ddada4 */
    *(uint64_t *)(frame + 0x278) = 0x101df7008;  /* 0x100ddadb0 */
    *(uint64_t *)(frame + 0x268) = 0x101df7018;  /* 0x100ddadbc */
    *(uint64_t *)(frame + 0x258) = 0x101df7028;  /* 0x100ddadc8 */
    *(uint64_t *)(frame + 0x248) = 0x101df7038;  /* 0x100ddadd4 */
    *(uint64_t *)(frame + 0x238) = 0x101df7048;  /* 0x100ddade0 */
    *(uint64_t *)(frame + 0x228) = 0x101df7058;  /* 0x100ddadec */
    *(uint64_t *)(frame + 0x218) = 0x101dd9c30;  /* 0x100ddadf0 */
    *(uint64_t *)(frame + 0x214) = 0x1366;  /* 0x100ddadf8 */
    *(uint64_t *)(frame + 0x208) = 0x101df7068;  /* 0x100ddae04 */
    *(uint64_t *)(frame + 0x1f8) = 0x101dd9c30;  /* 0x100ddae08 */
    *(uint64_t *)(frame + 0x1f4) = 0x1368;  /* 0x100ddae10 */
    *(uint64_t *)(frame + 0x1e8) = 0x101dd9c30;  /* 0x100ddae14 */
    *(uint64_t *)(frame + 0x1e4) = 0x1369;  /* 0x100ddae1c */
    *(uint64_t *)(frame + 0x1d8) = 0x101df7078;  /* 0x100ddae28 */
    *(uint64_t *)(frame + 0x1c8) = 0x101dd9c30;  /* 0x100ddae2c */
    *(uint64_t *)(frame + 0x1c4) = 0x136b;  /* 0x100ddae34 */
    *(uint64_t *)(frame + 0x1b8) = 0x101df7088;  /* 0x100ddae40 */
    *(uint64_t *)(frame + 0x1a8) = 0x101df7098;  /* 0x100ddae4c */
    *(uint64_t *)(frame + 0x198) = 0x101dd9c30;  /* 0x100ddae50 */
    *(uint64_t *)(frame + 0x194) = 0x136e;  /* 0x100ddae58 */
    *(uint64_t *)(frame + 0x188) = 0x101df70a8;  /* 0x100ddae64 */
    *(uint64_t *)(frame + 0x178) = 0x101dd9c30;  /* 0x100ddae68 */
    *(uint64_t *)(frame + 0x174) = 0x1370;  /* 0x100ddae70 */
    *(uint64_t *)(frame + 0x168) = 0x101df70b8;  /* 0x100ddae7c */
    *(uint64_t *)(frame + 0x158) = 0x101df70c8;  /* 0x100ddae88 */
    *(uint64_t *)(frame + 0x148) = 0x101df70d8;  /* 0x100ddae94 */
    *(uint64_t *)(frame + 0x138) = 0x101df70e8;  /* 0x100ddaea0 */
    *(uint64_t *)(frame + 0x128) = 0x101df70f8;  /* 0x100ddaeac */
    *(uint64_t *)(frame + 0x118) = 0x101df7108;  /* 0x100ddaeb8 */
    *(uint64_t *)(frame + 0x108) = 0x101df7118;  /* 0x100ddaec4 */
    *(uint64_t *)(frame + 0xf8) = 0x101dd9c30;  /* 0x100ddaec8 */
    *(uint64_t *)(frame + 0xf4) = 0x137c;  /* 0x100ddaed0 */
    *(uint64_t *)(frame + 0xe8) = 0x101df7128;  /* 0x100ddaedc */
    *(uint64_t *)(frame + 0xd8) = 0x101df7138;  /* 0x100ddaee8 */
    *(uint64_t *)(frame + 0xc8) = 0x101df7148;  /* 0x100ddaef4 */
    *(uint64_t *)(frame + 0xb8) = 0x101df7158;  /* 0x100ddaf00 */
    *(uint64_t *)(frame + 0xa8) = 0x101df7168;  /* 0x100ddaf0c */
    *(uint64_t *)(frame + 0x98) = 0x101dd9c30;  /* 0x100ddaf10 */
    *(uint64_t *)(frame + 0x94) = 0x1389;  /* 0x100ddaf18 */
    *(uint64_t *)(frame + 0x88) = 0x101df7178;  /* 0x100ddaf24 */
    *(uint64_t *)(frame + 0x78) = 0x101dd9c30;  /* 0x100ddaf28 */
    *(uint64_t *)(frame + 0x74) = 0x1385;  /* 0x100ddaf30 */
    *(uint64_t *)(frame + 0x68) = 0x101dd9c30;  /* 0x100ddaf34 */
    *(uint64_t *)(frame + 0x64) = 0x1385;  /* 0x100ddaf38 */
    *(uint64_t *)(frame + 0x58) = 0x101dd9c30;  /* 0x100ddaf3c */
    *(uint64_t *)(frame + 0x54) = 0x1389;  /* 0x100ddaf40 */
    *(uint64_t *)(frame + 0x48) = 0x101dd9c30;  /* 0x100ddaf44 */
    *(uint64_t *)(frame + 0x44) = 0x1389;  /* 0x100ddaf48 */
    *(uint64_t *)(frame + 0x38) = 0x101dd9c30;  /* 0x100ddaf4c */
    *(uint64_t *)(frame + 0x34) = 0x1389;  /* 0x100ddaf50 */
    *(uint64_t *)(frame + 0x28) = 0x101dd9c30;  /* 0x100ddaf54 */
    *(uint64_t *)(frame + 0x24) = 0x138a;  /* 0x100ddaf5c */
    *(uint64_t *)(frame + 0x18) = 0x101dd9c30;  /* 0x100ddaf60 */
    *(uint64_t *)(frame + 0x14) = 0x138b;  /* 0x100ddaf68 */
    if (((*(uint32_t *)(0x102081984)) == 0x0 ) goto L_100ddaf74;  /* 0x100ddaf70 */
    goto L_100ddb300;  /* 0x100ddaf70 */
    *(uint8_t *)(0x101dbfc3e) = 0x79;  /* 0x100ddaf94 */
    *(uint8_t *)(0x101dbfc3e + 0x1) = (0xf6 & ~ 0x80) | 0x0;  /* 0x100ddafb0 */
    *(uint8_t *)(0x101dbfc3e + 0x2) = 0x6f;  /* 0x100ddafc0 */
    *(uint8_t *)(0x101dbfc3e + 0x3) = 0x69;  /* 0x100ddafd0 */
    *(uint8_t *)(0x101dbfc3e + 0x4) = 0xffffff02;  /* 0x100ddafec */
    *(uint8_t *)(0x101dbfc3e + 0x5) = 0xdf & (0xf5 | ~ 0xdf);  /* 0x100ddb00c */
    *(uint8_t *)(0x101dbfc3e + 0x6) = (0x24 & ~ 0xd) | 0x9;  /* 0x100ddb028 */
    *(uint8_t *)(0x101dbfc3e + 0x7) = 0x7d;  /* 0x100ddb040 */
    *(uint8_t *)(0x101dbfc3e + 0x8) = 0xffffff78;  /* 0x100ddb04c */
    *(uint8_t *)(0x101dbfc3e + 0x9) = 0x25;  /* 0x100ddb05c */
    *(uint8_t *)(0x101dbfc3e + 0xa) = 0x70;  /* 0x100ddb078 */
    *(uint8_t *)(0x101dbfc3e + 0xb) = (0x46 & ~ 0xfd) | 0xb9 ^ 0xbbbbbbbb;  /* 0x100ddb08c */
    *(uint8_t *)(0x101dbfc20) = 0x32;  /* 0x100ddb0b4 */
    *(uint8_t *)(0x101dbfc20 + 0x1) = (0x70 & ~ 0x55) | 0x5 ^ 0x5d;  /* 0x100ddb0d4 */
    *(uint8_t *)(0x101dbfc20 + 0x2) = (0x72 & ~ 0x57) | 0x5;  /* 0x100ddb0f0 */
    *(uint8_t *)(0x101dbfc20 + 0x3) = 0x75;  /* 0x100ddb104 */
    *(uint8_t *)(0x101dbfc20 + 0x4) = (0xed | ~ 0x2a) & 0x3a;  /* 0x100ddb120 */
    *(uint8_t *)(0x101dbfc20 + 0x5) = 0x58;  /* 0x100ddb138 */
    *(uint8_t *)(0x101dbfc20 + 0x6) = 0xffffffffffffffff;  /* 0x100ddb14c */
    *(uint8_t *)(0x101dbfc20 + 0x7) = (0xca & ~ 0xa6) | 0x24 ^ 0x37;  /* 0x100ddb170 */
    *(uint8_t *)(0x101dbfc20 + 0x8) = (0x1d & ~ 0x2e) | 0x22 ^ 0x5c;  /* 0x100ddb194 */
    *(uint8_t *)(0x101dbfc20 + 0x9) = 0x77;  /* 0x100ddb1ac */
    *(uint8_t *)(0x101dbfc20 + 0xa) = 0xffffff65;  /* 0x100ddb1b8 */
    *(uint8_t *)(0x101dbfc20 + 0xb) = 0x7a;  /* 0x100ddb1d0 */
    *(uint8_t *)(0x101dbfc20 + 0xc) = 0x72;  /* 0x100ddb1e0 */
    *(uint8_t *)(0x101dbfc20 + 0xd) = 0x69;  /* 0x100ddb1f0 */
    *(uint8_t *)(0x101dbfc20 + 0xe) = 0x64;  /* 0x100ddb200 */
    *(uint8_t *)(0x101dbfc20 + 0xf) = 0x64;  /* 0x100ddb21c */
    *(uint8_t *)(0x101dbfc20 + 0x10) = 0x7d;  /* 0x100ddb230 */
    *(uint8_t *)(0x101dbfc20 + 0x11) = 0x2b;  /* 0x100ddb248 */
    *(uint8_t *)(0x101dbfc4d) = (0x92 & ~ 0xb) | 0x9 ^ 0xbc;  /* 0x100ddb278 */
    *(uint8_t *)(0x101dbfc4d + 0x1) = (0x27 | ~ 0xbc) & 0xfc;  /* 0x100ddb294 */
    *(uint8_t *)(0x101dbfc4d + 0x2) = 0x0;  /* 0x100ddb2a4 */
    *(uint8_t *)(0x101dbfbf7) = 0x25;  /* 0x100ddb2c4 */
    *(uint8_t *)(0x101dbfbf7 + 0x1) = 0x2e;  /* 0x100ddb2d4 */
    *(uint8_t *)(0x101dbfbf7 + 0x2) = 0x2a;  /* 0x100ddb2e0 */
    *(uint8_t *)(0x101dbfbf7 + 0x3) = 0x73;  /* 0x100ddb2f0 */
    *(uint8_t *)(0x101dbfbf7 + 0x4) = 0x0;  /* 0x100ddb2fc */
    *(uint64_t *)(0x102081984) = 0x1;  /* 0x100ddb304 */
    /* ldrb w8, [x260] (untracked base) */
    *(uint64_t *)(frame + 0x274) = (x0 == 0x0 ? 1 : 0);  /* 0x100ddb334 */
    if ((x0 == 0x0 ) goto L_100ddb484;  /* 0x100ddb344 */
    goto L_100ddb348;  /* 0x100ddb344 */
    /* ldr w8, [x26 + 0x2874] (untracked base) */
    *(uint64_t *)(frame + 0x254) = (x0 == (-1) ? 1 : 0);  /* 0x100ddb358 */
    if ((x0 == (-1) ) goto L_100ddb4c0;  /* 0x100ddb368 */
    goto L_100ddb36c;  /* 0x100ddb368 */
    *(uint64_t *)(frame + 0x144) = x0 ubfx 0x1f;  /* 0x100ddb370 */
    goto *(dispatch_101df70d8[x0 ubfx 0x1f]);  /* table 101df70d8, 64 entries; first: 0x100ddb384, 0x100ddb7e4, 0x100ddb4a0, 0x100ddb3a4, 0x100ddb7ec, 0x100ddb3c4 ... */  /* 0x100ddb380 */
    /* ldr w9, [x27 + 0x108] (untracked base) */
    *(uint64_t *)(frame + 0x134) = (x0 == x0 ? 1 : 0);  /* 0x100ddb390 */
    if ((x0 == x0 ) goto L_100ddb3a4;  /* 0x100ddb3a0 */
    goto L_100ddb4a0;  /* 0x100ddb3a0 */
    /* ldr w9, [x26 + 0x2880] (untracked base) */
    *(uint64_t *)(frame + 0x124) = (x0 > x0 ? 1 : 0);  /* 0x100ddb3b0 */
    if ((x0 > x0 ) goto L_100ddb3c4;  /* 0x100ddb3c0 */
    goto L_100ddb7ec;  /* 0x100ddb3c0 */
    /* ldr x9, [x26 + 0x2888] (untracked base) */
    /* 0x100ddb3cc: umaddl x27, w8, w10, x9 */
    /* ldr w8, [x270] (untracked base) */
    /* ldrsb w8, [x27 + 0x4] (untracked base) */
    /* 0x100ddb3dc: ccmp w8, #1, #8, eq */
    *(uint64_t *)(frame + 0x114) = (x0 < a0 ? 1 : 0);  /* 0x100ddb3e4 */
    if ((x0 < a0 ) goto L_100ddb7f0;  /* 0x100ddb3f4 */
    goto L_100ddb3f8;  /* 0x100ddb3f4 */
    /* ldr w8, [x27 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x104) = (x0 == 0x1 ? 1 : 0);  /* 0x100ddb404 */
    if ((x0 == 0x1 ) goto L_100ddb418;  /* 0x100ddb414 */
    goto L_100ddb7d0;  /* 0x100ddb414 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100ddb418 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100ddb41c */
    *(uint64_t *)(frame + 0xe4) = (a1 < 0xc ? 1 : 0);  /* 0x100ddb428 */
    if ((a1 < 0xc ) goto L_100ddb708;  /* 0x100ddb438 */
    goto L_100ddb43c;  /* 0x100ddb438 */
    *(uint64_t *)(frame + 0xd4) = (a1 < 0xd ? 1 : 0);  /* 0x100ddb444 */
    if ((a1 < 0xd ) goto L_100ddb748;  /* 0x100ddb454 */
    goto L_100ddb458;  /* 0x100ddb454 */
    *(uint64_t *)(frame + 0xc4) = (a1 == 0xd ? 1 : 0);  /* 0x100ddb460 */
    if ((a1 == 0xd ) goto L_100ddb474;  /* 0x100ddb470 */
    goto L_100ddb7f4;  /* 0x100ddb470 */
    goto L_100ddb798;  /* 0x100ddb480 */
L_100ddb484:;
    *(uint64_t *)(frame + 0x264) = (a0 == 0x0 ? 1 : 0);  /* 0x100ddb48c */
    if ((a0 == 0x0 ) goto L_100ddb4a0;  /* 0x100ddb49c */
    goto L_100ddb7e0;  /* 0x100ddb49c */
L_100ddb4a0:;
    return a0;  /* 0x100ddb4bc */
    /* ldr w8, [x26 + 0x2880] (untracked base) */
    *(uint64_t *)(frame + 0x244) = (x0 == 0x0 ? 1 : 0);  /* 0x100ddb4cc */
    if ((x0 == 0x0 ) goto L_100ddb4e0;  /* 0x100ddb4dc */
    goto L_100ddb7e8;  /* 0x100ddb4dc */
    /* [x26 + 0x2874] = 0; (untracked base) */  /* 0x100ddb4e0 */
    /* ldrsw x23, [x27 + 0x108] (untracked base) */
    /* ldr w8, [x26 + 0x2884] (untracked base) */
    *(uint64_t *)(frame + 0x234) = (x0 > x0 ? 1 : 0);  /* 0x100ddb4f8 */
    if ((x0 > x0 ) goto L_100ddb538;  /* 0x100ddb508 */
    goto L_100ddb50c;  /* 0x100ddb508 */
    *(uint64_t *)(frame + 0x224) = (x0 == 0x0 ? 1 : 0);  /* 0x100ddb514 */
    if ((x0 == 0x0 ) goto L_100ddb558;  /* 0x100ddb524 */
    goto L_100ddb528;  /* 0x100ddb524 */
    goto L_100ddb55c;  /* 0x100ddb534 */
L_100ddb538:;
    *(uint64_t *)(frame + 0x1d4) = (0 > x0 ? 1 : 0);  /* 0x100ddb544 */
    if ((0 > x0 ) goto L_100ddb69c;  /* 0x100ddb554 */
    goto L_100ddb62c;  /* 0x100ddb554 */
L_100ddb55c:;
    /* 0x100ddb574: smull x8, w8, w10 */
    /* 0x100ddb580: smaddl x0, w9, w10, x8 */
    uint64_t t_b584 = sub_100d7dc8c(a0, a1, 0x101dbfc20, a3, a4, a5);  /* 0x100ddb584 */
    /* ldr x1, [x26 + 0x2888] (untracked base) */
    *(uint64_t *)(frame + 0x204) = (x0 == 0x0 ? 1 : 0);  /* 0x100ddb598 */
    if ((x0 == 0x0 ) goto L_100ddb604;  /* 0x100ddb5a8 */
    goto L_100ddb5ac;  /* 0x100ddb5a8 */
    /* ldrsw x8, [x26 + 0x2880] (untracked base) */
    /* 0x100ddb5c8: smaddl x2, w8, w10, x9 */
    uint64_t t_b5d0 = (uint64_t)_memcpy(t_b584, x0, 0x101dbfc20);  /* 0x100ddb5d0 */
    /* ldr x0, [x26 + 0x2888] (untracked base) */
    uint64_t t_b5d8 = sub_100d7dea4(x0, x0, 0x101dbfc20, a3, a4, a5);  /* 0x100ddb5d8 */
    /* [x26 + 0x2884] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100ddb5e0 */
    /* ldr w8, [x26 + 0x2880] (untracked base) */
    *(uint64_t *)(frame + 0x1d4) = (x0 > x0 ? 1 : 0);  /* 0x100ddb5f0 */
    if ((x0 > x0 ) goto L_100ddb69c;  /* 0x100ddb600 */
    goto L_100ddb62c;  /* 0x100ddb600 */
    /* [x26 + 0x2884] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100ddb608 */
    /* ldr w8, [x26 + 0x2880] (untracked base) */
    *(uint64_t *)(frame + 0x1d4) = (x0 > x0 ? 1 : 0);  /* 0x100ddb618 */
    if ((x0 > x0 ) goto L_100ddb69c;  /* 0x100ddb628 */
    goto L_100ddb62c;  /* 0x100ddb628 */
    /* ldr x8, [x26 + 0x2888] (untracked base) */
    *(uint64_t *)(x0 madd 0xc) = 0;  /* 0x100ddb63c */
    *(uint64_t *)((x0 madd 0xc) + 0x8) = -1;  /* 0x100ddb644 */
    *(uint64_t *)(frame + 0x1b4) = ((x0 + 0x1) == (x0 + 0x1) ? 1 : 0);  /* 0x100ddb654 */
    if (((x0 + 0x1) == (x0 + 0x1) ) goto L_100ddb69c;  /* 0x100ddb664 */
    goto L_100ddb668;  /* 0x100ddb664 */
    /* ldr x10, [x26 + 0x2888] (untracked base) */
    *(uint64_t *)((x0 + 0x1) madd 0xc) = 0;  /* 0x100ddb674 */
    *(uint64_t *)((x0 + 0x1) madd 0xc + 0x8) = -1;  /* 0x100ddb678 */
    *(uint64_t *)(frame + 0x1b4) = ((x0 + 0x1) + 0x1 == (x0 + 0x1) ? 1 : 0);  /* 0x100ddb688 */
    if (((x0 + 0x1) + 0x1 == (x0 + 0x1) ) goto L_100ddb69c;  /* 0x100ddb698 */
    goto L_100ddb668;  /* 0x100ddb698 */
    /* [x26 + 0x2880] = x0 + 0x1; (untracked base) */  /* 0x100ddb69c */
    /* ldr w9, [x27 + 0x108] (untracked base) */
    *(uint64_t *)(frame + 0x1a4) = x0 >> 0x1f;  /* 0x100ddb6a8 */
    goto *(dispatch_101df7098[x0 >> 0x1f]);  /* table 101df7098, 64 entries; first: 0x100ddb6bc, 0x100ddb4a0, 0x100ddb818, 0x100ddb6dc, 0x100ddb704, 0x100ddb83c ... */  /* 0x100ddb6b8 */
    *(uint64_t *)(frame + 0x184) = (0x0 < x0 ? 1 : 0);  /* 0x100ddb6c8 */
    if ((0x0 < x0 ) goto L_100ddb6dc;  /* 0x100ddb6d8 */
    goto L_100ddb818;  /* 0x100ddb6d8 */
    /* ldr x9, [x27 + 0x110] (untracked base) */
    /* ldrsw x10, [x26 + 0x2880] (untracked base) */
    *(uint64_t *)(frame + 0x164) = (0x0 < x0 ? 1 : 0);  /* 0x100ddb6f0 */
    if ((0x0 < x0 ) goto L_100ddb83c;  /* 0x100ddb700 */
    goto L_100ddb704;  /* 0x100ddb700 */
    uint64_t t_b704 = sub_101896a08(t_b5d8, x0, 0x101dbfc20, a3, a4, a5);  /* 0x100ddb704 */
    *(uint64_t *)(frame + 0xb4) = (t_b584 < 0xb ? 1 : 0);  /* 0x100ddb710 */
    if ((t_b584 < 0xb ) goto L_100ddb758;  /* 0x100ddb720 */
    goto L_100ddb724;  /* 0x100ddb720 */
    *(uint64_t *)(frame + 0x84) = (a3 == 0x0 ? 1 : 0);  /* 0x100ddb72c */
    if ((a3 == 0x0 ) goto L_100ddb784;  /* 0x100ddb73c */
    goto L_100ddb740;  /* 0x100ddb73c */
    goto L_100ddb78c;  /* 0x100ddb744 */
L_100ddb748:;
    goto L_100ddb798;  /* 0x100ddb754 */
L_100ddb758:;
    *(uint64_t *)(frame + 0xa4) = (t_b584 == 0x4 ? 1 : 0);  /* 0x100ddb760 */
    if ((t_b584 == 0x4 ) goto L_100ddb774;  /* 0x100ddb770 */
    goto L_100ddb7f4;  /* 0x100ddb770 */
    goto L_100ddb798;  /* 0x100ddb780 */
L_100ddb784:;
    _strlen(x0 + 0x1);  /* 0x100ddb788 */
L_100ddb78c:;
    *(uint64_t *)(frame + 0x290) = 0;  /* 0x100ddb78c */
    *(uint64_t *)(frame + 0x298) = x0 + 0x1;  /* 0x100ddb78c */
L_100ddb798:;
    uint64_t t_b7a0 = sub_100d7e878(x0, (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1), 0x101dbfbf7, a3, a4, a5);  /* 0x100ddb7a0 */
    /* ldr w9, [x26 + 0x2898] (untracked base) */
    /* [x27 + 0x8] = (t_b584 < 0x4 ? 0 : x0 subs 0x1); (untracked base) */  /* 0x100ddb7b8 */
    uint64_t t_b7cc = sub_100d85a20(x26 + 0x2898, *(uint64_t *)(x0), (*(uint64_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1))) + 0x1, a3, a4, a5);  /* 0x100ddb7cc */
    /* [x27 + 0x5] = 0x1; (untracked base) */  /* 0x100ddb7d4 */
    /* [x27 + 0x6] = t_b584; (untracked base) */  /* 0x100ddb7d8 */
    goto L_100ddb4a0;  /* 0x100ddb7dc */
L_100ddb7e0:;
    uint64_t t_b7e0 = sub_101896da8(t_b7cc, *(uint64_t *)(x0), (*(uint64_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1))) + 0x1, a3, a4, a5);  /* 0x100ddb7e0 */
    uint64_t t_b7e4 = sub_1018960bc(t_b7e0, *(uint64_t *)(x0), (*(uint64_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1))) + 0x1, a3, a4, a5);  /* 0x100ddb7e4 */
    uint64_t t_b7e8 = sub_10189656c(t_b7e4, *(uint64_t *)(x0), (*(uint64_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1))) + 0x1, a3, a4, a5);  /* 0x100ddb7e8 */
    uint64_t t_b7ec = sub_1018953a4(t_b7e8, *(uint64_t *)(x0), (*(uint64_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1))) + 0x1, a3, a4, a5);  /* 0x100ddb7ec */
    uint64_t t_b7f0 = sub_101895a78(t_b7ec, *(uint64_t *)(x0), (*(uint64_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1))) + 0x1, a3, a4, a5);  /* 0x100ddb7f0 */
    uint64_t t_b7f4 = sub_101895780(t_b7f0, *(uint64_t *)(x0), (*(uint64_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1))) + 0x1, a3, a4, a5);  /* 0x100ddb7f4 */
    *(uint64_t *)(frame + 0x194) = (0x2 < (*(uint64_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1))) ? 1 : 0);  /* 0x100ddb804 */
    if ((0x2 < (*(uint64_t *)((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1))) ) goto L_100ddb6dc;  /* 0x100ddb814 */
    goto L_100ddb818;  /* 0x100ddb814 */
    /* ldrsw x9, [x26 + 0x2880] (untracked base) */
    *(uint64_t *)(frame + 0x174) = (0x2 < x0 ? 1 : 0);  /* 0x100ddb824 */
    if ((0x2 < x0 ) goto L_100ddb83c;  /* 0x100ddb838 */
    goto L_100ddb704;  /* 0x100ddb838 */
    /* ldr x10, [x26 + 0x2888] (untracked base) */
    *(uint64_t *)(x0 + 0x18) = a0;  /* 0x100ddb848 */
    /* ldrsw x9, [x27 + 0x108] (untracked base) */
    *(uint64_t *)(frame + 0x164) = (0x2 < x0 ? 1 : 0);  /* 0x100ddb858 */
    if ((0x2 < x0 ) goto L_100ddb7f8;  /* 0x100ddb868 */
    goto L_100ddb4a0;  /* 0x100ddb868 */
}

// ---- 0x100ddb86c..0x100ddd37c (1732 insns) ----
uint64_t sub_100ddb86c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_ba04;
    uint64_t t_d378;
    uint64_t v11_b968;
    uint64_t v12_bae0;
    uint64_t v13_b990;
    uint64_t v19_b9d0;
    uint64_t v8_b9cc;
L_100ddb86c:;
    *(uint64_t *)(frame + 0x78) = 0x101df7188;  /* 0x100ddb894 */
    *(uint64_t *)(frame + 0x74) = ((*(uint32_t *)(0x102081988)) == 0x0 ? 1 : 0);  /* 0x100ddb8a4 */
    *(uint64_t *)(frame + 0x68) = 0x101dd9c30;  /* 0x100ddb8b8 */
    *(uint64_t *)(frame + 0x64) = 0x138d;  /* 0x100ddb8c0 */
    *(uint64_t *)(frame + 0x58) = 0x101df7198;  /* 0x100ddb8cc */
    *(uint64_t *)(frame + 0x48) = 0x101dd9c30;  /* 0x100ddb8d0 */
    *(uint64_t *)(frame + 0x44) = 0x1390;  /* 0x100ddb8d8 */
    *(uint64_t *)(frame + 0x38) = 0x101df71a8;  /* 0x100ddb8e4 */
    *(uint64_t *)(frame + 0x28) = 0x101df71b8;  /* 0x100ddb8f0 */
    *(uint64_t *)(frame + 0x18) = 0x101dd9c30;  /* 0x100ddb8f4 */
    *(uint64_t *)(frame + 0x14) = 0x1393;  /* 0x100ddb8fc */
    if (((*(uint32_t *)(0x102081988)) == 0x0 ) goto L_100ddba1c;  /* 0x100ddb90c */
    goto L_100ddb910;  /* 0x100ddb90c */
    *(uint64_t *)(0x102081988) = 0x1;  /* 0x100ddb914 */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x100ddb924 */
    *(uint64_t *)(frame + 0x54) = ((*(int32_t *)(a0 + 0x108)) < 0x1 ? 1 : 0);  /* 0x100ddb934 */
    if (((*(int32_t *)(a0 + 0x108)) < 0x1 ) goto L_100ddd378;  /* 0x100ddb944 */
    goto L_100ddb948;  /* 0x100ddb944 */
    uint64_t v11_b968 = (0x1252cb7c & ~ (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4))) | (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4)) & ~ 0x1252cb7c;  /* 0x100ddb968 */
    /* 0x100ddb96c: eon w11, w12, w11 */
L_100ddb970:;
    uint64_t v13_b990 = (v11_b968 + (v11_b968 | 0xff)) + 0x1 | (*(uint8_t *)((frame + 0x0) + 0x0)) & ~ (v11_b968 + (v11_b968 | 0xff)) + 0x1 & (*(uint8_t *)((frame + 0x0) + 0x0));  /* 0x100ddb990 */
    *(uint64_t *)(frame + 0x34) = 0x0;  /* 0x100ddb9ac */
    goto L_100ddb9c0;  /* dispatch[0] */  /* 0x100ddb9bc */
    goto L_100ddb970;  /* 0x100ddb9c4 */
L_100ddb9c8:;
    uint64_t v8_b9cc = (-1) ^ (v11_b968 >> 0x8) & ~ (*(uint32_t *)(0x101dc0050 + v13_b990)) | (*(uint32_t *)(0x101dc0050 + v13_b990)) & ~ v11_b968;  /* 0x100ddb9cc */
    uint64_t v19_b9d0 = v8_b9cc + (v11_b968 >> 0x8) & ~ (*(uint32_t *)(0x101dc0050 + v13_b990)) | (*(uint32_t *)(0x101dc0050 + v13_b990)) & ~ v11_b968;  /* 0x100ddb9d0 */
    *(uint64_t *)(frame + 0x24) = ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0);  /* 0x100ddb9e4 */
    if (((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ) goto L_100ddb9f8;  /* 0x100ddb9f4 */
    goto L_100ddba08;  /* 0x100ddb9f4 */
    uint64_t t_ba04 = sub_100ddad30(v19_b9d0, 0xc, a1, 0x0, a4, a5);  /* 0x100ddba04 */
    return v19_b9d0;  /* 0x100ddba18 */
    *(uint64_t *)(dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) = (0x3a4dc98d | ~ 0x3a4dc98d) & ~ (0x3a4dc98d & ~ 0x3a4dc98d);  /* 0x100ddba58 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x8) = (dispatch_table_101df71a8[0x0] | ~ 0xb7533fd9) & (0xb7533fd9 | ~ dispatch_table_101df71a8[0x0]);  /* 0x100ddba58 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x8) = (0xe77e4f0a & ~ 0x6453ffd) | (0x6453ffd & ~ 0xe77e4f0a);  /* 0x100ddba80 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x10) = (dispatch_table_101df71a8[0x0] | ~ 0xb7533fd9) & (0xb7533fd9 | ~ dispatch_table_101df71a8[0x0]) ^ 0x619ee451;  /* 0x100ddba80 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x10) = (0x2a671d99 & ~ 0xedfd8a86) | (0xedfd8a86 & ~ 0x2a671d99);  /* 0x100ddbabc */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x18) = (0x4cd4ff48 & ~ 0x619ee451) | (0x619ee451 & ~ 0x4cd4ff48) ^ 0x41457f17;  /* 0x100ddbabc */
    uint64_t v12_bae0 = (0x4cd4ff48 & ~ 0x619ee451) | (0x619ee451 & ~ 0x4cd4ff48) ^ 0x41457f17 + (0x4cd4ff48 & ~ 0x619ee451) | (0x619ee451 & ~ 0x4cd4ff48) ^ 0x41457f17 & 0xf28f3eff - 0xf28f3eff;  /* 0x100ddbae0 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x18) = 0x26a1e7e8;  /* 0x100ddbae4 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x20) = v12_bae0;  /* 0x100ddbae4 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x20) = (0xd97a6660 & ~ 0x53a33eaf) | (0x53a33eaf & ~ 0xd97a6660);  /* 0x100ddbb0c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x28) = v12_bae0 ^ 0x57aff549;  /* 0x100ddbb0c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x28) = 0xeffa3f3c;  /* 0x100ddbb34 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x30) = 0x4c32dd57;  /* 0x100ddbb34 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x30) = 0xed67efd6;  /* 0x100ddbb5c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x38) = 0x37be2914;  /* 0x100ddbb5c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x38) = 0xac78bf27;  /* 0x100ddbb7c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x40) = 0xcdf60a73;  /* 0x100ddbb7c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x40) = (0x5c8d03ab | ~ 0x4cd3c4c4) & (0x4cd3c4c4 | ~ 0x5c8d03ab);  /* 0x100ddbbb0 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x48) = 0xf7bff55f;  /* 0x100ddbbb0 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x48) = 0xf165b798;  /* 0x100ddbbd8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x50) = (0xdd896e01 & ~ 0x57aff549) | (0x57aff549 & ~ 0xdd896e01);  /* 0x100ddbbd8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x50) = 0xd7c45070;  /* 0x100ddbc08 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x58) = 0x170f5400 | (0x57aff549 & ~ 0x974f5eb0);  /* 0x100ddbc08 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x58) = 0x40005858 | (0x42bc78d8 & ~ 0x7443585f);  /* 0x100ddbc38 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x60) = 0x82ee00e6;  /* 0x100ddbc38 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x60) = 0xbf8fbff4;  /* 0x100ddbc60 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x68) = 0x7dbca66f;  /* 0x100ddbc60 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x68) = (0xdfaed55b | ~ 0xa4123a0c) & ~ (0xdfaed55b & ~ 0xa4123a0c);  /* 0x100ddbc94 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x70) = 0xfdfeef6f;  /* 0x100ddbc94 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x70) = 0x5d1d08bf;  /* 0x100ddbcb4 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x78) = 0x8627038c;  /* 0x100ddbcb4 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x78) = 0xff2ff8c9;  /* 0x100ddbce4 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x80) = 0xfd7eefcd;  /* 0x100ddbce4 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x80) = (0xdff2ddf6 | ~ 0xb0acd7) & ~ (0xb0acd7 & ~ 0x200d2209);  /* 0x100ddbd20 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x88) = 0xff7fffdd;  /* 0x100ddbd20 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x88) = 0xc186fe29;  /* 0x100ddbd4c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x90) = (0xbe4bb899 | ~ 0xa20d7e5c) & (0xa20d7e5c | ~ 0xbe4bb899);  /* 0x100ddbd4c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x90) = 0xe72719c1;  /* 0x100ddbd80 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x98) = (0x5b211f75 & ~ 0xbe4bb899) | (0xbe4bb899 & ~ 0x5b211f75) ^ 0x9bb83002;  /* 0x100ddbd80 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x98) = 0x4ebe79ff;  /* 0x100ddbdbc */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xa0) = (0xcfc24377 & ~ 0x9bb83002) | (0x9bb83002 & ~ 0xcfc24377) ^ 0xf6259ebf;  /* 0x100ddbdbc */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xa0) = (0xe72c2799 | ~ 0x4d48f188) & 0xef6cf799;  /* 0x100ddbde8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xa8) = (0xcfc24377 & ~ 0x9bb83002) | (0x9bb83002 & ~ 0xcfc24377) ^ 0xf6259ebf ^ 0xca1aaf16;  /* 0x100ddbde8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xa8) = (0x1b79f0c1 & ~ 0x50265627) | (0x50265627 & ~ 0x1b79f0c1);  /* 0x100ddbe1c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xb0) = (0xca1aaf16 | ~ 0x6e91e8c4) & ~ (0xca1aaf16 & ~ 0x6e91e8c4);  /* 0x100ddbe1c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xb0) = 0x6dfe410e;  /* 0x100ddbe3c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xb8) = 0x7f0948b;  /* 0x100ddbe3c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xb8) = (0x2a86100a & ~ 0xa64321f3) | ~ (0x2a86100a | ~ 0xa64321f3);  /* 0x100ddbe6c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xc0) = 0x3fb61c70;  /* 0x100ddbe6c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xc0) = (0xf9ebbf3 | ~ 0x3f7df242) & (0x3f7df242 | ~ 0xf9ebbf3);  /* 0x100ddbe98 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xc8) = 0x70602dec;  /* 0x100ddbe98 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xc8) = 0xd1ffb97f;  /* 0x100ddbec0 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xd0) = 0xfdc73c14;  /* 0x100ddbec0 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xd0) = 0xf77bffbf;  /* 0x100ddbee8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xd8) = 0x8109721a;  /* 0x100ddbee8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xd8) = 0x1642ae59;  /* 0x100ddbf14 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xe0) = (0x384688fb | ~ 0xf2fe00e) & ~ (0x384688fb & ~ 0xf2fe00e);  /* 0x100ddbf14 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xe0) = 0xba3a117e;  /* 0x100ddbf34 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xe8) = 0xe9c5b441;  /* 0x100ddbf34 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xe8) = 0x5b016189;  /* 0x100ddbf54 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xf0) = 0x2b0c959f;  /* 0x100ddbf54 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xf0) = 0xffb387ff;  /* 0x100ddbf90 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xf8) = (0x9c70aa22 & ~ 0xf2fe00e) | (0xf2fe00e & ~ 0x9c70aa22) ^ 0xbada60c5;  /* 0x100ddbf90 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0xf8) = (0x7f5c166c & ~ 0xe3c7e0fa) | (0xe3c7e0fa & ~ 0x7f5c166c);  /* 0x100ddbfc0 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x100) = 0xfffb79c7;  /* 0x100ddbfc0 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x100) = 0x417b1dbc;  /* 0x100ddbfd4 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x104) = 0xb3109ebf;  /* 0x100ddbfe8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x108) = 0xb05a7f5f;  /* 0x100ddc004 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x10c) = (0xfe46996e | ~ 0xac6d7726) & (0xac6d7726 | ~ 0xfe46996e);  /* 0x100ddc024 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x110) = 0x86e18aa3;  /* 0x100ddc038 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x114) = 0x408801a0 | ~ (0x409883e7 | ~ 0x34128a47);  /* 0x100ddc05c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x118) = (0xe81c3165 | ~ 0x8fc6cb31) & (0x8fc6cb31 | ~ 0xe81c3165);  /* 0x100ddc07c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x11c) = (0x18c4a8e0 & ~ 0x8d75d1b7) | (0x8d75d1b7 & ~ 0x18c4a8e0);  /* 0x100ddc098 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x120) = 0xcba24573;  /* 0x100ddc0ac */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x124) = (0x962cfdb8 & ~ 0xafe53bc8) | ~ (0x962cfdb8 | ~ 0xafe53bc8);  /* 0x100ddc0c8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x128) = 0x2a993584;  /* 0x100ddc0dc */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x12c) = 0xd8f2b687;  /* 0x100ddc0f0 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x130) = 0xc38d26c;  /* 0x100ddc104 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x134) = (0x6e3f1f48 & ~ 0x906c4e27) | ~ (0x6e3f1f48 | ~ 0x906c4e27);  /* 0x100ddc120 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x138) = (0xfbda2d1e & ~ 0x6fd12483) | (0x6fd12483 & ~ 0xfbda2d1e) ^ 0x7908ab06;  /* 0x100ddc148 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x13c) = 0x1f682198;  /* 0x100ddc15c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x140) = (0xf7fa1687 & ~ 0xa6dfcc54) | 0x5c850;  /* 0x100ddc180 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x144) = 0xa34e59d0;  /* 0x100ddc194 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x148) = 0x900ea004 | ~ (0xd62fa59e | ~ 0x66310fba);  /* 0x100ddc1b8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x14c) = 0x42752927;  /* 0x100ddc1cc */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x150) = 0xf7fffdee;  /* 0x100ddc1e8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x154) = 0x64d4cecf;  /* 0x100ddc1fc */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x158) = 0x8728284 | (0x1ef28284 & ~ 0x6976bfbf);  /* 0x100ddc220 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x15c) = 0x85efbe38;  /* 0x100ddc234 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x160) = 0xdbfc821c;  /* 0x100ddc248 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x164) = 0xbbff25bf;  /* 0x100ddc264 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x168) = 0x7fe7f7fb;  /* 0x100ddc280 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x16c) = 0xc8ac71e8;  /* 0x100ddc294 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x170) = 0x1c661503;  /* 0x100ddc2a8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x174) = 0xef1fd63b;  /* 0x100ddc2c4 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x178) = 0xfd5d65f4;  /* 0x100ddc2d8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x17c) = 0xf76f7f7;  /* 0x100ddc2f4 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x180) = 0x61c69362;  /* 0x100ddc308 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x184) = (0xc9b420df | ~ 0x5a1930be) & ~ (0xc9b420df & ~ 0x5a1930be);  /* 0x100ddc328 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x188) = 0xb0fdebbd;  /* 0x100ddc344 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x18c) = (0x1be47265 & ~ 0x697212f3) | (0x697212f3 & ~ 0x1be47265);  /* 0x100ddc360 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x190) = (0xdc1d6a4 | ~ 0xab9dd2d9) & (0xab9dd2d9 | ~ 0xdc1d6a4);  /* 0x100ddc380 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x194) = 0x5437877e;  /* 0x100ddc394 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x198) = 0x4767748a;  /* 0x100ddc3a8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x19c) = (0x8114a236 & ~ 0xed47e9fa) | (0xed47e9fa & ~ 0x8114a236) ^ 0xd95fbc45;  /* 0x100ddc3d0 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1a0) = (0x49dbc207 & ~ 0x82b3b5e7) | (0x82b3b5e7 & ~ 0x49dbc207) ^ 0x2077bc4d;  /* 0x100ddc3f8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1a4) = 0x197448ae;  /* 0x100ddc40c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1a8) = (0x78c96554 | ~ 0x8d1221f1) & 0x8f36bbfb;  /* 0x100ddc430 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1ac) = 0xf84f3859;  /* 0x100ddc444 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1b0) = (0x8d5618f2 | ~ 0xa1d34440) & ~ (0x8d5618f2 & ~ 0xa1d34440);  /* 0x100ddc464 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1b4) = 0xdeeedfb1;  /* 0x100ddc478 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1b8) = (0x559e321 & ~ 0x54d7a6fb) | (0x54d7a6fb & ~ 0x559e321) ^ 0x9c30699f;  /* 0x100ddc4a0 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1bc) = (0x9b8a2aa8 & ~ 0xa45f85ee) | (0xa45f85ee & ~ 0x9b8a2aa8);  /* 0x100ddc4bc */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1c0) = (0xc475f0c3 | ~ 0x4a125b31) & ~ (0x4a125b31 & ~ 0x3b8a0f3c);  /* 0x100ddc4e4 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1c4) = 0x83f3d70e;  /* 0x100ddc4f8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1c8) = (0x2f64f61 | ~ 0x92556b9b) & ~ (0x2f64f61 & ~ 0x92556b9b);  /* 0x100ddc518 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1cc) = (0x307dbc63 | ~ 0x52b51b9a) & (0x52b51b9a | ~ 0x307dbc63);  /* 0x100ddc538 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1d0) = 0xbe56ffde;  /* 0x100ddc554 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1d4) = (0x677c8b4b | ~ 0x2315cb5a) & ~ (0x677c8b4b & ~ 0x2315cb5a);  /* 0x100ddc574 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1d8) = 0x5ffdb7f7;  /* 0x100ddc590 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1dc) = 0xa55230e6;  /* 0x100ddc5a4 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1e0) = 0xfb410cc2;  /* 0x100ddc5b8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1e4) = 0x92a8fc1;  /* 0x100ddc5cc */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1e8) = 0xfe7b7ef7;  /* 0x100ddc5e8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1ec) = 0xe811ff36;  /* 0x100ddc5fc */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1f0) = 0x7dfbfbdd;  /* 0x100ddc618 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1f4) = 0xceb018de;  /* 0x100ddc62c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1f8) = 0xdde0eb2a;  /* 0x100ddc640 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x1fc) = 0x3fdbfbbb;  /* 0x100ddc65c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x200) = 0x82f63b78;  /* 0x100ddc670 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x204) = 0x8e624604 | (0xfe7fee6f & ~ 0x8ee25614);  /* 0x100ddc694 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x208) = (0x657eee70 | ~ 0x6b3a5ff) & 0x67ffefff;  /* 0x100ddc6b4 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x20c) = 0x91a6c88c;  /* 0x100ddc6c8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x210) = (0x412f475a | ~ 0x443eb3d) & (0x443eb3d | ~ 0x412f475a);  /* 0x100ddc6e8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x214) = 0xb7072f64;  /* 0x100ddc6fc */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x218) = 0xa457dc90;  /* 0x100ddc710 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x21c) = (0xfaf7f5c0 | ~ 0xaccbaa53) & (0xaccbaa53 | ~ 0xfaf7f5c0);  /* 0x100ddc730 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x220) = (0x92e986d9 | ~ 0x9ac6e56e) & ~ (0x92e986d9 & ~ 0x9ac6e56e);  /* 0x100ddc750 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x224) = 0xfa44e0b4;  /* 0x100ddc764 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x228) = 0xe9141340;  /* 0x100ddc778 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x22c) = 0x3b7fbc7b;  /* 0x100ddc794 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x230) = 0xcfb5f4a8;  /* 0x100ddc7a8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x234) = (0x601d0338 & ~ 0x5dc37493) | ~ (0x601d0338 | ~ 0x5dc37493);  /* 0x100ddc7cc */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x238) = 0xefaeacdf;  /* 0x100ddc7e8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x23c) = 0xdce5075c;  /* 0x100ddc7fc */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x240) = (0x6c6d00ca & ~ 0xf1f06b02) | (0xf1f06b02 & ~ 0x6c6d00ca) ^ 0xf3597df;  /* 0x100ddc824 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x244) = 0x6fdf7f34;  /* 0x100ddc840 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x248) = 0x73938ce0;  /* 0x100ddc854 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x24c) = 0x81f80fe3;  /* 0x100ddc868 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x250) = 0x55326b08;  /* 0x100ddc87c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x254) = (0x9774a886 & ~ 0x302d408d) | ~ (0x9774a886 | ~ 0x302d408d);  /* 0x100ddc8a0 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x258) = (0xa325923b & ~ 0x172c89c4) | (0x172c89c4 & ~ 0xa325923b);  /* 0x100ddc8bc */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x25c) = 0x466298fc;  /* 0x100ddc8d0 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x260) = 0x1871a4d8;  /* 0x100ddc8e4 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x264) = 0xea1a27db;  /* 0x100ddc8f8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x268) = 0xf94ad42f;  /* 0x100ddc90c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x26c) = 0xb21572c;  /* 0x100ddc920 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x270) = 0xdfeb33c7;  /* 0x100ddc934 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x274) = (0x659f04a9 & ~ 0xc1809109) | (0xc1809109 & ~ 0x659f04a9) ^ 0x899f2564;  /* 0x100ddc95c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x278) = 0xffd643b8;  /* 0x100ddc978 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x27c) = 0xceffe5bf;  /* 0x100ddc994 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x280) = 0xa24bb5a6;  /* 0x100ddc9a8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x284) = 0x5a257fb5;  /* 0x100ddc9c4 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x288) = 0x4370c551;  /* 0x100ddc9d8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x28c) = 0xb11b4652;  /* 0x100ddc9ec */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x290) = 0x65d122b9;  /* 0x100ddca00 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x294) = (0x3f571dd1 | ~ 0xa8edbc6b) & 0xbfffbdfb;  /* 0x100ddca20 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x298) = 0x84ea524e;  /* 0x100ddca34 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x29c) = (0x8acc0ae7 | ~ 0xfc4ddbaa) & (0xfc4ddbaa | ~ 0x8acc0ae7);  /* 0x100ddca54 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2a0) = 0x2892ed69;  /* 0x100ddca68 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2a4) = (0xfd8d6c1 & ~ 0x6947118a) | (0x6947118a & ~ 0xfd8d6c1) ^ 0xbc66a921;  /* 0x100ddca90 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2a8) = 0xc9a99d9e;  /* 0x100ddcaa4 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2ac) = 0x3bc21e9d;  /* 0x100ddcab8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2b0) = 0xef087a76;  /* 0x100ddcacc */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2b4) = (0x683d5c5 & ~ 0x7e2a25a8) | (0x7e2a25a8 & ~ 0x683d5c5) ^ 0x65ca0918;  /* 0x100ddcaf4 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2b8) = 0xe330a81;  /* 0x100ddcb08 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2bc) = (0x9504cc2f | ~ 0x695c45ad) & (0x695c45ad | ~ 0x9504cc2f);  /* 0x100ddcb28 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2c0) = 0xb21572c9;  /* 0x100ddcb3c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2c4) = 0x407ef1ca;  /* 0x100ddcb50 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2c8) = 0x532e023e;  /* 0x100ddcb64 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2cc) = 0xa145813d;  /* 0x100ddcb78 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2d0) = (0xe6bc65ba | ~ 0x9333806c) & ~ (0xe6bc65ba & ~ 0x9333806c);  /* 0x100ddcb98 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2d4) = 0x87e466d5;  /* 0x100ddcbac */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2d8) = 0xdefebf39;  /* 0x100ddcbc8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2dc) = 0x77ff3e22;  /* 0x100ddcbe4 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2e0) = 0x38cc2a06;  /* 0x100ddcbf8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2e4) = (0x25689533 & ~ 0xefcf3c36) | (0xefcf3c36 & ~ 0x25689533);  /* 0x100ddcc14 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2e8) = 0xd9f75af1;  /* 0x100ddcc28 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2ec) = 0xbffdddfe;  /* 0x100ddcc44 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2f0) = 0xff57fd1f;  /* 0x100ddcc60 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2f4) = (0x490738e5 & ~ 0x443a06ff) | (0x443a06ff & ~ 0x490738e5);  /* 0x100ddcc7c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2f8) = 0x1e6dcdee;  /* 0x100ddcc90 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x2fc) = 0xedce4eed;  /* 0x100ddccac */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x300) = 0xe7cf2ffd;  /* 0x100ddccc8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x304) = 0x31e6a5c7;  /* 0x100ddccdc */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x308) = (0xc9448da5 | ~ 0xebf2db96) & ~ (0xc9448da5 & ~ 0xebf2db96);  /* 0x100ddccfc */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x30c) = 0xd9fff734;  /* 0x100ddcd18 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x310) = (0x9c370000 & ~ 0x9820b1db) | ~ (0x9c370000 | ~ 0x9820b1db);  /* 0x100ddcd3c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x314) = 0xf67c32d8;  /* 0x100ddcd50 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x318) = (0x3d6e7537 & ~ 0xa77bf7db) | (0xa77bf7db & ~ 0x3d6e7537) ^ 0x7f3943c0;  /* 0x100ddcd78 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x31c) = 0x48a83510 | (0x59ef373a & ~ 0x4ea87515);  /* 0x100ddcd9c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x320) = 0x49547e0b;  /* 0x100ddcdb0 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x324) = (0x453a8d6c & ~ 0xfe057064) | (0xfe057064 & ~ 0x453a8d6c);  /* 0x100ddcdcc */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x328) = 0xe86f6fff;  /* 0x100ddcde8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x32c) = 0x5f17afff;  /* 0x100ddce04 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x330) = 0xfffefff5;  /* 0x100ddce20 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x334) = (0xc6111ff3 | ~ 0x454b8a1b) & ~ (0x454b8a1b & ~ 0x39eee00c);  /* 0x100ddce48 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x338) = 0xeff59fe3;  /* 0x100ddce64 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x33c) = 0xbdde9eed;  /* 0x100ddce80 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x340) = (0xbb309dd9 & ~ 0x6ac50ee9) | (0x6ac50ee9 & ~ 0xbb309dd9) ^ 0x226729b;  /* 0x100ddcea8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x344) = (0x54ce876c & ~ 0x2e4c8b77) | (0x2e4c8b77 & ~ 0x54ce876c) ^ 0x5b3a6eb3;  /* 0x100ddced0 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x348) = 0x32e8915c;  /* 0x100ddcee4 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x34c) = 0xc083125f;  /* 0x100ddcef8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x350) = 0x144976b4;  /* 0x100ddcf0c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x354) = 0xe622f5b7;  /* 0x100ddcf20 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x358) = 0xf5720643;  /* 0x100ddcf34 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x35c) = 0x7198540;  /* 0x100ddcf48 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x360) = 0x590ab964;  /* 0x100ddcf5c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x364) = 0xbbf9ffff;  /* 0x100ddcf78 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x368) = 0xfa77efff;  /* 0x100ddcf94 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x36c) = 0xcefacbdc;  /* 0x100ddcfb0 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x370) = 0x9e902e7b;  /* 0x100ddcfc4 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x374) = 0x6cfbad78;  /* 0x100ddcfd8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x378) = 0x7fab5e8c;  /* 0x100ddcfec */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x37c) = (0x463053b8 & ~ 0xcbf08e37) | ~ (0x463053b8 | ~ 0xcbf08e37);  /* 0x100ddd008 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x380) = 0xe330a81a;  /* 0x100ddd01c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x384) = 0x115b2b19;  /* 0x100ddd030 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x388) = 0x20bd8ed;  /* 0x100ddd044 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x38c) = 0xf2e25bfe;  /* 0x100ddd060 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x390) = 0x24aa3f05;  /* 0x100ddd074 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x394) = (0x418da166 & ~ 0x6ecf2cb4) | (0x6ecf2cb4 & ~ 0x418da166) ^ 0xf98331d4;  /* 0x100ddd09c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x398) = 0xc5914ff2;  /* 0x100ddd0b0 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x39c) = 0x37faccf1;  /* 0x100ddd0c4 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3a0) = 0x79fff6dd;  /* 0x100ddd0e0 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3a4) = (0xe0798821 | ~ 0x7bfbfbf7) & ~ (0xe0798821 & ~ 0x7bfbfbf7);  /* 0x100ddd100 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3a8) = 0x88d28022;  /* 0x100ddd114 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3ac) = 0x7ab90321;  /* 0x100ddd128 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3b0) = 0xae7367ca;  /* 0x100ddd13c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3b4) = 0x5c18e4c9;  /* 0x100ddd150 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3b8) = (0x2d2000f6 & ~ 0x626817cb) | (0x626817cb & ~ 0x2d2000f6);  /* 0x100ddd16c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3bc) = 0xbd23943e;  /* 0x100ddd180 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3c0) = (0x23b29d67 & ~ 0x9e93825f) | (0x9e93825f & ~ 0x23b29d67) ^ 0x4e4f704d;  /* 0x100ddd1a8 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3c4) = 0x105ec76;  /* 0x100ddd1bc */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3c8) = 0x12551f82;  /* 0x100ddd1d0 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3cc) = 0xe03e9c81;  /* 0x100ddd1ec */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3d0) = (0xc56ab5ac & ~ 0xada324f5) | (0xada324f5 & ~ 0xc56ab5ac) ^ 0x5c3d6933;  /* 0x100ddd20c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3d4) = 0x31608400 | (0x3568ed41 & ~ 0xf3f79628);  /* 0x100ddd230 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3d8) = 0xfdcf9d9d;  /* 0x100ddd24c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3dc) = 0x27a40b9e;  /* 0x100ddd260 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3e0) = (0x817cb903 | ~ 0x7347146) & 0x7fb777fe;  /* 0x100ddd284 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3e4) = 0x8bdcb4b9;  /* 0x100ddd298 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3e8) = 0x988c474d;  /* 0x100ddd2bc */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3ec) = 0x4a65800a | ~ (0x5f7598ab | ~ 0x35925ce5);  /* 0x100ddd2d0 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3f0) = 0xbffffcad;  /* 0x100ddd2ec */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3f4) = (0xc1e72de2 | ~ 0x8da10e44) & ~ (0xc1e72de2 & ~ 0x8da10e44);  /* 0x100ddd30c */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3f8) = 0x5f16d052;  /* 0x100ddd320 */
    *(uint64_t *)((dispatch_table_101df71b8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == v19_b9d0 ? 1 : 0)]) + 0x3fc) = 0xbd7f53f3;  /* 0x100ddd33c */
    *(uint64_t *)(0x101df71b8) = 0x1;  /* 0x100ddd344 */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x100ddd354 */
    *(uint64_t *)(frame + 0x54) = ((*(int32_t *)(v19_b9d0 + 0x108)) < 0x1 ? 1 : 0);  /* 0x100ddd364 */
    if (((*(int32_t *)(v19_b9d0 + 0x108)) < 0x1 ) goto L_100ddd378;  /* 0x100ddd374 */
    goto L_100ddb948;  /* 0x100ddd374 */
    uint64_t t_d378 = sub_101897168(v19_b9d0, 0xc, a1, 0x0, a4, a5);  /* 0x100ddd378 */
}

// ---- 0x100ddd37c..0x100ddeefc (1760 insns) ----
uint64_t sub_100ddd37c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_d528;
    uint64_t t_eef8;
    uint64_t v10_d48c;
    uint64_t v12_d4d0;
    uint64_t v13_d47c;
    uint64_t v13_d480;
L_100ddd37c:;
    *(uint64_t *)(frame + 0x78) = 0x101df71c8;  /* 0x100ddd3a0 */
    *(uint64_t *)(frame + 0x74) = ((*(uint32_t *)(0x10208198c)) == 0x0 ? 1 : 0);  /* 0x100ddd3b0 */
    *(uint64_t *)(frame + 0x68) = 0x101dd9c30;  /* 0x100ddd3c4 */
    *(uint64_t *)(frame + 0x64) = 0x1395;  /* 0x100ddd3cc */
    *(uint64_t *)(frame + 0x58) = 0x101df71d8;  /* 0x100ddd3d8 */
    *(uint64_t *)(frame + 0x48) = 0x101dd9c30;  /* 0x100ddd3dc */
    *(uint64_t *)(frame + 0x44) = 0x1398;  /* 0x100ddd3e4 */
    *(uint64_t *)(frame + 0x38) = 0x101df71e8;  /* 0x100ddd3f0 */
    *(uint64_t *)(frame + 0x28) = 0x101df71f8;  /* 0x100ddd3fc */
    *(uint64_t *)(frame + 0x18) = 0x101dd9c30;  /* 0x100ddd400 */
    *(uint64_t *)(frame + 0x14) = 0x139b;  /* 0x100ddd408 */
    if (((*(uint32_t *)(0x10208198c)) == 0x0 ) goto L_100ddd540;  /* 0x100ddd418 */
    goto L_100ddd41c;  /* 0x100ddd418 */
    *(uint64_t *)(0x10208198c) = 0x1;  /* 0x100ddd420 */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x100ddd430 */
    *(uint64_t *)(frame + 0x54) = ((*(int32_t *)(a0 + 0x108)) < 0x1 ? 1 : 0);  /* 0x100ddd440 */
    if (((*(int32_t *)(a0 + 0x108)) < 0x1 ) goto L_100ddeef8;  /* 0x100ddd450 */
    goto L_100ddd454;  /* 0x100ddd450 */
    uint64_t v13_d47c = (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4)) | 0xffffff00 & ~ (*(uint8_t *)((frame + 0x0) + xzr));  /* 0x100ddd47c */
    uint64_t v13_d480 = (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4)) & (*(uint8_t *)((frame + 0x0) + xzr)) | v13_d47c;  /* 0x100ddd480 */
    uint64_t v10_d48c = (*(uint32_t *)(0x101dc0850 + v13_d480)) ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4));  /* 0x100ddd48c */
    *(uint64_t *)(frame + 0x34) = 0x0;  /* 0x100ddd498 */
    goto L_100ddd4ac;  /* dispatch[0] */  /* 0x100ddd4a8 */
    uint64_t v12_d4d0 = *(uint32_t *)(0x101dc0850 + (v10_d48c & (*(uint8_t *)((frame + 0x0) + 0x1))) | (v10_d48c | 0xffffff00) & ~ (*(uint8_t *)((frame + 0x0) + 0x1)));  /* 0x100ddd4d0 */
    *(uint64_t *)(frame + 0x34) = 0x0;  /* 0x100ddd4dc */
    goto L_100ddd4ac;  /* dispatch[0] */  /* 0x100ddd4ec */
    *(uint64_t *)(frame + 0x24) = ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0);  /* 0x100ddd504 */
    if (((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ) goto L_100ddd518;  /* 0x100ddd514 */
    goto L_100ddd52c;  /* 0x100ddd514 */
    uint64_t t_d528 = sub_100ddad30(v12_d4d0 ^ v10_d48c, 0x4, a1, 0x0, a4, a5);  /* 0x100ddd528 */
    return v12_d4d0 ^ v10_d48c;  /* 0x100ddd53c */
    *(uint64_t *)(dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) = 0x0;  /* 0x100ddd56c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x8) = 0x137fff1f8;  /* 0x100ddd56c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x8) = 0xe13b70f7;  /* 0x100ddd58c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x10) = 0x19da94c98;  /* 0x100ddd58c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x10) = 0xc79a971f;  /* 0x100ddd5ac */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x18) = 0x179833920;  /* 0x100ddd5ac */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x18) = 0x26a1e7e8;  /* 0x100ddd5d4 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x20) = 0x1d1df73fd;  /* 0x100ddd5d4 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x20) = 0x8ad958cf;  /* 0x100ddd5fc */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x28) = 0x16ffff5ea;  /* 0x100ddd5fc */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x28) = (0x65d09104 & ~ 0x16d61e38) | (0x16d61e38 & ~ 0x65d09104) ^ 0x18e4a704;  /* 0x100ddd640 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x30) = 0x1045128 | (0x101df71e8 & ~ 0x8524552c);  /* 0x100ddd640 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x30) = 0x6fcbfff5;  /* 0x100ddd668 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x38) = 0x1bcee162;  /* 0x100ddd668 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x38) = 0xee7cff37;  /* 0x100ddd698 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x40) = (0xae1292b5 & ~ 0x1045128) | (0x1045128 & ~ 0xae1292b5);  /* 0x100ddd698 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x40) = (0x23eeee3c & ~ 0x33b02953) | (0x33b02953 & ~ 0x23eeee3c);  /* 0x100ddd6d4 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x48) = (0x2cf62162 | ~ 0x1045128) & ~ (0x1045128 & ~ 0xd309de9d);  /* 0x100ddd6d4 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x48) = (0xbc6b8466 & ~ 0x4d0e33fe) | (0x4d0e33fe & ~ 0xbc6b8466);  /* 0x100ddd6fc */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x50) = (0x2cf62162 | ~ 0x1045128) ^ 0x8fdf41fa;  /* 0x100ddd6fc */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x50) = 0xd7c45070;  /* 0x100ddd730 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x58) = (0x488b0b71 & ~ (0x2cf62162 | ~ 0x1045128)) | (0x2cf62162 | ~ 0x1045128) & ~ 0x488b0b71 ^ 0x71c1f34;  /* 0x100ddd730 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x58) = 0x36ff2087;  /* 0x100ddd750 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x60) = 0x25a023c0;  /* 0x100ddd750 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x60) = (0x81ac1364 | ~ 0x1b2b8cc4) & (0x1b2b8cc4 | ~ 0x81ac1364);  /* 0x100ddd784 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x68) = 0xb73f3fff;  /* 0x100ddd784 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x68) = 0x7bbcef57;  /* 0x100ddd7b0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x70) = (0x71c1f34 | ~ 0x6451816) & ~ (0x71c1f34 & ~ 0x6451816);  /* 0x100ddd7b0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x70) = 0x5d1d08bf;  /* 0x100ddd7d0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x78) = 0x4d69513a;  /* 0x100ddd7d0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x78) = 0xbc267848;  /* 0x100ddd7f0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x80) = 0xc4925b9e;  /* 0x100ddd7f0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x80) = 0xf8bfffdf;  /* 0x100ddd818 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x88) = 0x407d296;  /* 0x100ddd818 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x88) = 0xf7beffbb;  /* 0x100ddd84c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x90) = (0x71c1f34 | ~ 0x34090e4d) & ~ (0x71c1f34 & ~ 0x34090e4d);  /* 0x100ddd84c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x90) = 0xffe739f5;  /* 0x100ddd874 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x98) = 0xf3e7868d;  /* 0x100ddd874 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x98) = 0x61c6936;  /* 0x100ddd894 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xa0) = 0x6160fcf7;  /* 0x100ddd894 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xa0) = (0xb3d5797e & ~ 0x19b1af6f) | (0x19b1af6f & ~ 0xb3d5797e);  /* 0x100ddd8c4 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xa8) = 0xf71e3f35;  /* 0x100ddd8c4 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xa8) = 0x4b5fa6e6;  /* 0x100ddd8ec */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xb0) = 0x57df3f77;  /* 0x100ddd8ec */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xb0) = 0x6dfe410e;  /* 0x100ddd90c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xb8) = 0x55cd758b;  /* 0x100ddd90c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xb8) = 0x8cc531f9;  /* 0x100ddd93c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xc0) = (0x67b18d89 & ~ 0x71c1f34) | 0xc1234;  /* 0x100ddd93c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xc0) = 0x30e349b1;  /* 0x100ddd95c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xc8) = 0xc1439dac;  /* 0x100ddd95c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xc8) = (0xd1908403 & ~ 0x48bd45) | (0x48bd45 & ~ 0xd1908403);  /* 0x100ddd984 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xd0) = 0x6a806a1e;  /* 0x100ddd984 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xd0) = 0xf77fdfee;  /* 0x100ddd9ac */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xd8) = 0x98b22060;  /* 0x100ddd9ac */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xd8) = 0x1642ae59;  /* 0x100ddd9cc */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xe0) = 0xa00d1684;  /* 0x100ddd9cc */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xe0) = 0xba3a117e;  /* 0x100ddd9ec */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xe8) = 0x95abb1c3;  /* 0x100ddd9ec */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xe8) = (0xea117e01 & ~ 0x67211652) | (0x67211652 & ~ 0xea117e01) ^ 0xd63109da;  /* 0x100ddda2c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xf0) = (0xc1234 | ~ 0x7c98e65e) & ~ (0xc1234 & ~ 0x7c98e65e);  /* 0x100ddda2c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xf0) = 0x7da08661;  /* 0x100ddda54 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xf8) = (0xb9d0ad28 & ~ 0x7c98e65e) | (0x7c98e65e & ~ 0xb9d0ad28);  /* 0x100ddda54 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0xf8) = (0xd613145e | ~ 0x4a88e2c8) & ~ (0xd613145e & ~ 0x4a88e2c8);  /* 0x100ddda88 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x100) = (0x214b4061 & ~ 0x7c98e65e) | (0x7c98e65e & ~ 0x214b4061);  /* 0x100ddda88 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x100) = 0x417b1dbc;  /* 0x100ddda9c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x104) = 0xb3109ebf;  /* 0x100dddab0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x108) = (0x8d5067b9 & ~ 0xb478b242) | (0xb478b242 & ~ 0x8d5067b9) ^ 0x9968b8b0;  /* 0x100dddad8 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x10c) = 0x522bee48;  /* 0x100dddaec */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x110) = (0x2bee5aad | ~ 0xad0fd00e) & ~ (0x2bee5aad & ~ 0xad0fd00e);  /* 0x100dddb0c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x114) = 0x748a09a0;  /* 0x100dddb20 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x118) = 0x67dafa54;  /* 0x100dddb34 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x11c) = 0x95b17957;  /* 0x100dddb48 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x120) = 0x9204542 | ~ (0x96445ce | ~ 0xc2c600bd);  /* 0x100dddb6c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x124) = (0xb799add7 | ~ 0x71af9458) & ~ (0x71af9458 & ~ 0x48665228);  /* 0x100dddb94 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x128) = (0x74f72ae0 & ~ 0x5e6e1f64) | (0x5e6e1f64 & ~ 0x74f72ae0);  /* 0x100dddbb0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x12c) = 0xd8f2b687;  /* 0x100dddbc4 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x130) = 0xc38d26c;  /* 0x100dddbd8 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x134) = (0xe5368c99 & ~ 0x1b65ddf6) | (0x1b65ddf6 & ~ 0xe5368c99);  /* 0x100dddbf4 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x138) = 0xedebb29f;  /* 0x100dddc10 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x13c) = 0x9f7d2bd8;  /* 0x100dddc2c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x140) = (0x6c6be450 & ~ 0x3d4e3e83) | ~ (0x6c6be450 | ~ 0x3d4e3e83);  /* 0x100dddc50 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x144) = 0xa34e59d0;  /* 0x100dddc64 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x148) = (0xb04de22b & ~ 0xd4305e98) | (0xd4305e98 & ~ 0xb04de22b) ^ 0xd4631697;  /* 0x100dddc8c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x14c) = (0x7f0c5bed | ~ 0xc2868d35) & 0xc2f7ad37;  /* 0x100dddcb0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x150) = 0x4940a010 | (0x5d68e550 & ~ 0xcbd7a89c);  /* 0x100dddcd4 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x154) = 0x64d4cecf;  /* 0x100dddce8 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x158) = 0x77843d3b;  /* 0x100dddcfc */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x15c) = (0xc4222cb9 & ~ 0xd533c33e) | (0xd533c33e & ~ 0xc4222cb9) ^ 0x94fe51bf;  /* 0x100dddd24 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x160) = 0xdbfc821c;  /* 0x100dddd38 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x164) = (0x274289a1 & ~ 0x1ad004c3) | (0x1ad004c3 & ~ 0x274289a1) ^ 0x14058c7d;  /* 0x100dddd60 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x168) = (0xe10531e3 | ~ 0x243d3cf7) & ~ (0x243d3cf7 & ~ 0x1eface1c);  /* 0x100dddd88 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x16c) = 0xc8ac71e8;  /* 0x100dddd9c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x170) = 0x1c661503;  /* 0x100ddddb0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x174) = 0xee0d9600;  /* 0x100ddddc4 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x178) = 0xfd5d65f4;  /* 0x100ddddd8 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x17c) = (0x7acbe7ce | ~ 0x8a02fec6) & ~ (0x8a02fec6 & ~ 0x85341831);  /* 0x100ddde00 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x180) = (0x23ea607 & ~ 0x5205524a) | (0x5205524a & ~ 0x23ea607) ^ 0x31fd672f;  /* 0x100ddde28 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x184) = 0x9ffff6ff;  /* 0x100ddde44 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x188) = 0xfdfdebff;  /* 0x100ddde60 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x18c) = 0x72966096;  /* 0x100ddde74 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x190) = 0xaf5c64ff;  /* 0x100ddde90 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x194) = 0xf537877f;  /* 0x100dddeac */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x198) = (0x349af949 & ~ 0x73fd8dc3) | ~ (0x349af949 | ~ 0x73fd8dc3);  /* 0x100ddded0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x19c) = (0x62a23dd2 & ~ 0xd7aeca5b) | (0xd7aeca5b & ~ 0x62a23dd2);  /* 0x100dddeec */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1a0) = 0x14c02040 | (0x55df69e5 & ~ 0xbec0a248);  /* 0x100dddf10 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1a4) = 0x197448ae;  /* 0x100dddf24 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1a8) = 0xa24bb5a;  /* 0x100dddf38 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1ac) = 0xf8ff38f9;  /* 0x100dddf54 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1b0) = (0xb3fc0301 & ~ 0x495bac29) | (0x495bac29 & ~ 0xb3fc0301) ^ 0xd622f39a;  /* 0x100dddf7c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1b4) = 0xdeeedfb1;  /* 0x100dddf90 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1b8) = 0xeffeffc7;  /* 0x100dddfac */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1bc) = 0x40084008 | (0x64dde74c & ~ 0x5b08480a);  /* 0x100dddfd0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1c0) = (0xb14a4794 & ~ 0xc0d21399) | ~ (0xb14a4794 | ~ 0xc0d21399);  /* 0x100dddfec */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1c4) = 0x83f3d70e;  /* 0x100dde000 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1c8) = 0x96a324ff;  /* 0x100dde01c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1cc) = 0x62c8a7f9;  /* 0x100dde030 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1d0) = 0xb602c312;  /* 0x100dde044 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1d4) = 0xe7fbe33d;  /* 0x100dde060 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1d8) = (0x7dce5855 & ~ 0x2af7ebb0) | ~ (0x7dce5855 | ~ 0x2af7ebb0);  /* 0x100dde084 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1dc) = 0xaf5afdf6;  /* 0x100dde0a0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1e0) = 0xfb410cc2;  /* 0x100dde0b4 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1e4) = 0xbffbfff7;  /* 0x100dde0d0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1e8) = (0x1fc56eaf & ~ 0x5bf129a) | (0x5bf129a & ~ 0x1fc56eaf);  /* 0x100dde0ec */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1ec) = 0xe811ff36;  /* 0x100dde100 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1f0) = 0x3cdb9bdd;  /* 0x100dde114 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1f4) = 0xceb018de;  /* 0x100dde128 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1f8) = 0xdde0eb2a;  /* 0x100dde13c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x1fc) = (0x5593c401 | ~ 0x7a18ac28) & 0x7f9bec29;  /* 0x100dde15c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x200) = (0xe267bcf4 & ~ 0x6091878c) | 0x900308;  /* 0x100dde180 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x204) = (0x57fe1a8f & ~ 0x2763a2f4) | (0x2763a2f4 & ~ 0x57fe1a8f);  /* 0x100dde19c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x208) = 0x63cd4b8f;  /* 0x100dde1b0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x20c) = (0x276fa222 & ~ 0xb6c96aae) | (0xb6c96aae & ~ 0x276fa222);  /* 0x100dde1cc */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x210) = 0xff7fae77;  /* 0x100dde1e8 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x214) = 0xb7072f64;  /* 0x100dde1fc */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x218) = 0xa457dc90;  /* 0x100dde210 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x21c) = (0x47b90e31 & ~ 0xf974f316) | (0xf974f316 & ~ 0x47b90e31) ^ 0xe8f1a2b4;  /* 0x100dde238 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x220) = (0x11ea2ad1 & ~ 0x19c54966) | ~ (0x11ea2ad1 | ~ 0x19c54966);  /* 0x100dde25c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x224) = 0xff7ff7bf;  /* 0x100dde278 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x228) = 0xe9141340;  /* 0x100dde28c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x22c) = (0xd876089e & ~ 0x88f9004c) | (0x88f9004c & ~ 0xd876089e) ^ 0x4bf09891;  /* 0x100dde2b4 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x230) = 0xcfb5f4a8;  /* 0x100dde2c8 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x234) = 0x3dde77ab;  /* 0x100dde2dc */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x238) = 0x2e8e845f;  /* 0x100dde2f0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x23c) = (0xdba826c & ~ 0xd15f8530) | (0xd15f8530 & ~ 0xdba826c);  /* 0x100dde30c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x240) = 0x9ebfffb7;  /* 0x100dde328 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x244) = 0x60c37f14;  /* 0x100dde33c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x248) = 0x73938ce0;  /* 0x100dde350 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x24c) = 0x81f80fe3;  /* 0x100dde364 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x250) = (0xdd528531 | ~ 0x779f11c6) & 0x77bf7bce;  /* 0x100dde388 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x254) = (0x31cd1c52 & ~ 0x43fcf4d1) | (0x43fcf4d1 & ~ 0x31cd1c52) ^ 0xd5680088;  /* 0x100dde3b0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x258) = (0xe55690cb & ~ 0x515f8b34) | (0x515f8b34 & ~ 0xe55690cb);  /* 0x100dde3cc */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x25c) = 0x466298fc;  /* 0x100dde3e0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x260) = 0xdbf1fcde;  /* 0x100dde3fc */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x264) = (0xa70692c0 & ~ 0x4d1cb51b) | (0x4d1cb51b & ~ 0xa70692c0);  /* 0x100dde418 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x268) = 0xf9fef56f;  /* 0x100dde434 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x26c) = (0xa0b3c321 & ~ 0xab92940d) | 0xb00140c;  /* 0x100dde458 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x270) = 0xdfeb33c7;  /* 0x100dde46c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x274) = (0xb54be211 & ~ 0x98cb52d5) | (0x98cb52d5 & ~ 0xb54be211);  /* 0x100dde488 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x278) = 0x3ed04330;  /* 0x100dde49c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x27c) = 0xccbbc033;  /* 0x100dde4b0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x280) = 0xabffbfa6;  /* 0x100dde4cc */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x284) = 0x502036a5;  /* 0x100dde4e0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x288) = 0x4370c551;  /* 0x100dde4f4 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x28c) = 0xb11b4652;  /* 0x100dde508 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x290) = 0x9a008944 | (0xfb80ab44 & ~ 0x9e5189fd);  /* 0x100dde52c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x294) = 0xd7bfe3fb;  /* 0x100dde548 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x298) = 0xd6eef3de;  /* 0x100dde564 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x29c) = 0x76a3d56f;  /* 0x100dde580 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2a0) = 0x2892ed69;  /* 0x100dde594 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2a4) = 0xfeff7e6f;  /* 0x100dde5b0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2a8) = 0xcdb9fffe;  /* 0x100dde5cc */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2ac) = 0x7fff5edd;  /* 0x100dde5e8 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2b0) = (0x5ea5982a & ~ 0xb1ade25c) | ~ (0x5ea5982a | ~ 0xb1ade25c);  /* 0x100dde60c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2b4) = (0x87356337 | ~ 0x9a569a42) & 0x9f77fb77;  /* 0x100dde62c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2b8) = 0xe330a81;  /* 0x100dde640 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2bc) = (0xf95e4d5a & ~ 0x506c4d8) | (0x506c4d8 & ~ 0xf95e4d5a);  /* 0x100dde65c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2c0) = (0xd51da4e5 & ~ 0xb26c5b0b) | (0xb26c5b0b & ~ 0xd51da4e5) ^ 0xd5648d27;  /* 0x100dde684 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2c4) = 0x407ef1ca;  /* 0x100dde698 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2c8) = 0x532e023e;  /* 0x100dde6ac */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2cc) = (0x1f1fa67a | ~ 0xbe5a2747) & ~ (0x1f1fa67a & ~ 0xbe5a2747);  /* 0x100dde6cc */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2d0) = 0x758fe5d6;  /* 0x100dde6e0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2d4) = 0x87e466d5;  /* 0x100dde6f4 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2d8) = 0x14941100 | ~ (0x549c11d4 | ~ 0xc02884f5);  /* 0x100dde718 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2dc) = 0xe7dfb6f6;  /* 0x100dde734 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2e0) = (0xf6c5868d & ~ 0xce09ac8b) | (0xce09ac8b & ~ 0xf6c5868d);  /* 0x100dde750 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2e4) = 0xcaa7a905;  /* 0x100dde764 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2e8) = (0x32cf4de9 | ~ 0xeb381718) & ~ (0x32cf4de9 & ~ 0xeb381718);  /* 0x100dde784 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2ec) = 0x2b9cd9f2;  /* 0x100dde798 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2f0) = (0x85adaaac & ~ 0x6b24090d) | (0x6b24090d & ~ 0x85adaaac) ^ 0x11df1eb8;  /* 0x100dde7c0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2f4) = 0xd3d3e1a;  /* 0x100dde7d4 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2f8) = 0x61801201 | (0x7fc01ead & ~ 0x61add343);  /* 0x100dde7f8 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x2fc) = (0x56dd604 & ~ 0xe96b98e9) | ~ (0x56dd604 | ~ 0xe96b98e9);  /* 0x100dde81c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x300) = (0x9226930a & ~ 0x51abb5ce) | (0x51abb5ce & ~ 0x9226930a);  /* 0x100dde838 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x304) = 0x31e6a5c7;  /* 0x100dde84c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x308) = 0xa6f6d6ff;  /* 0x100dde868 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x30c) = 0xd0ddd530;  /* 0x100dde87c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x310) = 0x8457fffb;  /* 0x100dde898 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x314) = 0xf67c32d8;  /* 0x100dde8ac */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x318) = 0xe52cc12c;  /* 0x100dde8c0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x31c) = (0x9944b78a & ~ 0x8e03f5a5) | (0x8e03f5a5 & ~ 0x9944b78a);  /* 0x100dde8dc */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x320) = 0x49547e0b;  /* 0x100dde8f0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x324) = 0xbb3ffd08;  /* 0x100dde904 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x328) = 0xad6f7efc;  /* 0x100dde920 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x32c) = 0x7fdecdff;  /* 0x100dde93c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x330) = (0xae78a0e & ~ 0x8429631a) | (0x8429631a & ~ 0xae78a0e);  /* 0x100dde958 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x334) = (0xd8ae42da & ~ 0xa40b28cd) | (0xa40b28cd & ~ 0xd8ae42da);  /* 0x100dde974 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x338) = (0xe7de8dad | ~ 0x882b144e) & 0xefff9def;  /* 0x100dde994 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x33c) = 0x9d9e1ae0;  /* 0x100dde9a8 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x340) = (0x103ce8de | ~ 0x3c10f68a) & ~ (0x3c10f68a & ~ 0xefc31721);  /* 0x100dde9d0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x344) = 0x21b862a8;  /* 0x100dde9e4 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x348) = 0x32e8915c;  /* 0x100dde9f8 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x34c) = (0x86135612 & ~ 0x3884ce8f) | (0x3884ce8f & ~ 0x86135612) ^ 0x7e148ac2;  /* 0x100ddea20 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x350) = 0x144976b4;  /* 0x100ddea34 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x354) = 0xe622f5b7;  /* 0x100ddea48 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x358) = 0xf5720643;  /* 0x100ddea5c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x35c) = 0x7198540;  /* 0x100ddea70 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x360) = 0x590ab964;  /* 0x100ddea84 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x364) = (0xe4f2365 | ~ 0x5ad1e6fd) & ~ (0x5ad1e6fd & ~ 0xf1b0dc9a);  /* 0x100ddeaac */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x368) = 0xfdffcfbf;  /* 0x100ddeac8 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x36c) = (0x96a0cc3d & ~ 0x33556cd8) | (0x33556cd8 & ~ 0x96a0cc3d) ^ 0xefafea75;  /* 0x100ddeaf0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x370) = 0x9e902e7b;  /* 0x100ddeb04 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x374) = (0xd77c0113 & ~ 0x501a835c) | (0x501a835c & ~ 0xd77c0113) ^ 0xeb9d2f37;  /* 0x100ddeb2c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x378) = 0x7fab5e8c;  /* 0x100ddeb40 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x37c) = (0xfeca35fc & ~ 0xff888b68) | (0xff888b68 & ~ 0xfeca35fc) ^ 0x8c82631b;  /* 0x100ddeb68 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x380) = 0xc095420 | (0xce297c32 & ~ 0x2d19d428);  /* 0x100ddeb8c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x384) = 0xbf7f7f9b;  /* 0x100ddeba8 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x388) = 0x1eeffeef;  /* 0x100ddebc4 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x38c) = (0xed49594c & ~ 0x1d2902a2) | ~ (0xed49594c | ~ 0x1d2902a2);  /* 0x100ddebe8 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x390) = 0x24aa3f05;  /* 0x100ddebfc */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x394) = (0xa723b7e5 & ~ 0xb81ae09c) | (0xb81ae09c & ~ 0xa723b7e5) ^ 0xc9f8eb7f;  /* 0x100ddec24 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x398) = (0xcb60d215 | ~ 0xef19de7) & ~ (0xcb60d215 & ~ 0xef19de7);  /* 0x100ddec44 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x39c) = 0x37faccf1;  /* 0x100ddec58 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3a0) = 0xedfbf4d7;  /* 0x100ddec74 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3a4) = (0x7bae831d | ~ 0xe02cf0cb) & ~ (0x7bae831d & ~ 0xe02cf0cb);  /* 0x100ddec94 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3a8) = 0x88d28022;  /* 0x100ddeca8 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3ac) = (0xcf67dcee & ~ 0x692b4a6e) | (0x692b4a6e & ~ 0xcf67dcee) ^ 0xdcf595a1;  /* 0x100ddecd0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3b0) = (0x6f5b52b | ~ 0xa886d2e1) & (0xa886d2e1 | ~ 0x6f5b52b);  /* 0x100ddecf0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3b4) = 0x5c18e4c9;  /* 0x100dded04 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3b8) = 0x4f48173d;  /* 0x100dded18 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3bc) = (0x5ab8caa4 & ~ 0x6f8ad7a8) | (0x6f8ad7a8 & ~ 0x5ab8caa4) ^ 0x88118932;  /* 0x100dded40 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3c0) = 0xfb7f6f75;  /* 0x100dded5c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3c4) = 0x105ec76;  /* 0x100dded70 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3c8) = (0x85ac95aa & ~ 0x97f98a28) | (0x97f98a28 & ~ 0x85ac95aa);  /* 0x100dded8c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3cc) = 0xfc3ebc95;  /* 0x100ddeda8 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3d0) = 0x34f4f86a;  /* 0x100ddedbc */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3d4) = 0xc69f7b69;  /* 0x100ddedd0 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3d8) = 0xd5cf889d;  /* 0x100ddede4 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3dc) = 0x27a40b9e;  /* 0x100ddedf8 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3e0) = 0x79b737ba;  /* 0x100ddee0c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3e4) = 0x8bdcb4b9;  /* 0x100ddee20 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3e8) = (0xd14f5ec6 & ~ 0xc3227838) | (0xc3227838 & ~ 0xd14f5ec6) ^ 0x8ae161b3;  /* 0x100ddee48 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3ec) = 0x6ae7c44e;  /* 0x100ddee5c */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3f0) = 0xffedb9e7;  /* 0x100ddee78 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3f4) = 0x5f5fbbae;  /* 0x100ddee94 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3f8) = 0x5f16d052;  /* 0x100ddeea8 */
    *(uint64_t *)((dispatch_table_101df71f8[((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == (v12_d4d0 ^ v10_d48c) ? 1 : 0)]) + 0x3fc) = 0xad7d5351;  /* 0x100ddeebc */
    *(uint64_t *)(0x101df71f8) = 0x1;  /* 0x100ddeec4 */
    *(uint64_t *)(frame + 0x0) = 0x4;  /* 0x100ddeed4 */
    *(uint64_t *)(frame + 0x54) = ((*(int32_t *)((v12_d4d0 ^ v10_d48c) + 0x108)) < 0x1 ? 1 : 0);  /* 0x100ddeee4 */
    if (((*(int32_t *)((v12_d4d0 ^ v10_d48c) + 0x108)) < 0x1 ) goto L_100ddeef8;  /* 0x100ddeef4 */
    goto L_100ddd454;  /* 0x100ddeef4 */
    uint64_t t_eef8 = sub_1018973d4(v12_d4d0 ^ v10_d48c, 0x4, a1, 0x0, a4, a5);  /* 0x100ddeef8 */
}

// ---- 0x100ddeefc..0x100de096c (1692 insns) ----
uint64_t sub_100ddeefc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_968;
    uint64_t v10_930;
    uint64_t v10_f03c;
    uint64_t v11_120;
    uint64_t v11_164;
    uint64_t v11_1a8;
    uint64_t v11_1d0;
    uint64_t v11_1f8;
    uint64_t v11_228;
    uint64_t v11_24;
    uint64_t v11_2a8;
    uint64_t v11_2d8;
    uint64_t v11_308;
    uint64_t v11_358;
    uint64_t v11_388;
    uint64_t v11_3b8;
    uint64_t v11_3d4;
    uint64_t v11_410;
    uint64_t v11_444;
    uint64_t v11_47c;
    uint64_t v11_4c;
    uint64_t v11_4c0;
    uint64_t v11_52c;
    uint64_t v11_574;
    uint64_t v11_5b8;
    uint64_t v11_5d4;
    uint64_t v11_60c;
    uint64_t v11_678;
    uint64_t v11_694;
    uint64_t v11_6e4;
    uint64_t v11_700;
    uint64_t v11_730;
    uint64_t v11_74c;
    uint64_t v11_768;
    uint64_t v11_784;
    uint64_t v11_7b4;
    uint64_t v11_7e4;
    uint64_t v11_800;
    uint64_t v11_82c;
    uint64_t v11_868;
    uint64_t v11_8a8;
    uint64_t v11_8dc;
    uint64_t v11_8f8;
    uint64_t v11_914;
    uint64_t v11_b4;
    uint64_t v11_d8;
    uint64_t v11_f0e4;
    uint64_t v11_f118;
    uint64_t v11_f150;
    uint64_t v11_f180;
    uint64_t v11_f1ec;
    uint64_t v11_f228;
    uint64_t v11_f2b4;
    uint64_t v11_f350;
    uint64_t v11_f384;
    uint64_t v11_f3b0;
    uint64_t v11_f3dc;
    uint64_t v11_f440;
    uint64_t v11_f470;
    uint64_t v11_f498;
    uint64_t v11_f4d4;
    uint64_t v11_f530;
    uint64_t v11_f558;
    uint64_t v11_f58c;
    uint64_t v11_f5d4;
    uint64_t v11_f630;
    uint64_t v11_f664;
    uint64_t v11_f6c0;
    uint64_t v11_f6e8;
    uint64_t v11_f718;
    uint64_t v11_f740;
    uint64_t v11_f774;
    uint64_t v11_f7e4;
    uint64_t v11_f824;
    uint64_t v11_f858;
    uint64_t v11_f890;
    uint64_t v11_f8b0;
    uint64_t v11_f8d0;
    uint64_t v11_f900;
    uint64_t v11_f928;
    uint64_t v11_f944;
    uint64_t v11_f988;
    uint64_t v11_f9a8;
    uint64_t v11_f9d8;
    uint64_t v11_fa28;
    uint64_t v11_fa58;
    uint64_t v11_fab0;
    uint64_t v11_fb58;
    uint64_t v11_fb94;
    uint64_t v11_fbec;
    uint64_t v11_fc3c;
    uint64_t v11_fc6c;
    uint64_t v11_fcb0;
    uint64_t v11_fd0c;
    uint64_t v11_fd2c;
    uint64_t v11_fd70;
    uint64_t v11_fdb4;
    uint64_t v11_fdd0;
    uint64_t v11_fdf0;
    uint64_t v11_fe10;
    uint64_t v11_fe40;
    uint64_t v11_fe5c;
    uint64_t v11_fe7c;
    uint64_t v11_fee8;
    uint64_t v11_ff08;
    uint64_t v11_ff24;
    uint64_t v11_ff58;
    uint64_t v11_ff78;
    uint64_t v11_ffa0;
    uint64_t v11_ffbc;
    uint64_t v11_fff4;
    uint64_t v12_884;
    uint64_t v12_f01c;
    uint64_t v12_f034;
    uint64_t v12_f1c0;
    uint64_t v13_efdc;
    uint64_t v13_eff4;
L_100ddeefc:;
    *(uint64_t *)(frame + 0x58) = 0x101df7208;  /* 0x100ddef1c */
    *(uint64_t *)(frame + 0x54) = ((*(uint32_t *)(0x102081990)) == 0x0 ? 1 : 0);  /* 0x100ddef2c */
    *(uint64_t *)(frame + 0x48) = 0x101dd9c30;  /* 0x100ddef40 */
    *(uint64_t *)(frame + 0x44) = 0x139d;  /* 0x100ddef48 */
    *(uint64_t *)(frame + 0x38) = 0x101df7218;  /* 0x100ddef54 */
    *(uint64_t *)(frame + 0x28) = 0x101dd9c30;  /* 0x100ddef58 */
    *(uint64_t *)(frame + 0x24) = 0x13a0;  /* 0x100ddef60 */
    *(uint64_t *)(frame + 0x18) = 0x101df7228;  /* 0x100ddef6c */
    if (((*(uint32_t *)(0x102081990)) == 0x0 ) goto L_100ddf068;  /* 0x100ddef7c */
    goto L_100ddef80;  /* 0x100ddef7c */
    *(uint64_t *)(0x102081990) = 0x1;  /* 0x100ddef84 */
    *(uint64_t *)(frame + 0x34) = ((*(int32_t *)(a0 + 0x108)) < 0x1 ? 1 : 0);  /* 0x100ddef9c */
    if (((*(int32_t *)(a0 + 0x108)) < 0x1 ) goto L_100de0968;  /* 0x100ddefac */
    goto L_100ddefb0;  /* 0x100ddefac */
    /* 0x100ddefcc: fsub v0.4s, v1.4s, v0.4s */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a1);  /* 0x100ddefd0 */
    uint64_t v13_efdc = (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4)) ^ (*(uint32_t *)(a1)) & (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4));  /* 0x100ddefdc */
    uint64_t v13_eff4 = *(uint32_t *)(0x101dc1050 + (*(uint8_t *)((frame + 0x0) + xzr)) & ~ v13_efdc | (v13_efdc & ~ (*(uint8_t *)((frame + 0x0) + xzr))));  /* 0x100ddeff4 */
    *(uint64_t *)(frame + 0x14) = (0x0 == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100ddf004 */
    if ((0x0 == (*(uint32_t *)(a1)) ) goto L_100ddf058;  /* 0x100ddf014 */
    goto L_100ddf018;  /* 0x100ddf014 */
    uint64_t v12_f01c = (v13_eff4 ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4))) ^ (*(uint32_t *)(a1)) & (v13_eff4 ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4)));  /* 0x100ddf01c */
    uint64_t v12_f034 = (*(uint8_t *)((frame + 0x0) + *(uint32_t *)(a1) + 0x0)) & ~ v12_f01c | (v12_f01c & ~ (*(uint8_t *)((frame + 0x0) + *(uint32_t *)(a1) + 0x0)));  /* 0x100ddf034 */
    uint64_t v10_f03c = (*(uint32_t *)(0x101dc1050 + v12_f034)) ^ (v13_eff4 ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4)));  /* 0x100ddf03c */
    *(uint64_t *)(frame + 0x14) = ((*(uint32_t *)(a1) + 0x0) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100ddf044 */
    if (((*(uint32_t *)(a1) + 0x0) == (*(uint32_t *)(a1)) ) goto L_100ddf058;  /* 0x100ddf054 */
    goto L_100ddf018;  /* 0x100ddf054 */
    return v10_f03c;  /* 0x100ddf064 */
    *(uint64_t *)(0x101dc1050) = (*(uint32_t *)(*(uint32_t *)(a1) + 0x101dc0000)) ^ 0xa6460000;  /* 0x100ddf08c */
    *(uint64_t *)(0x101dc1050 + 0x8) = 0x121557228;  /* 0x100ddf08c */
    *(uint64_t *)(0x101dc1050 + 0x8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x8)) ^ 0x39900000;  /* 0x100ddf0ac */
    *(uint64_t *)(0x101dc1050 + 0x10) = 0x189f07228;  /* 0x100ddf0ac */
    *(uint64_t *)(0x101dc1050 + 0x10) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x10)) ^ 0x3bd50000;  /* 0x100ddf0cc */
    *(uint64_t *)(0x101dc1050 + 0x18) = 0x10fad7228;  /* 0x100ddf0cc */
    uint64_t v11_f0e4 = (0x351e0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x18))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x18)) & ~ 0x351e0000;  /* 0x100ddf0e4 */
    *(uint64_t *)(0x101dc1050 + 0x18) = v11_f0e4 ^ 0x6a270000;  /* 0x100ddf100 */
    *(uint64_t *)(0x101dc1050 + 0x20) = 0x162797228;  /* 0x100ddf100 */
    uint64_t v11_f118 = (0x3be80000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x20))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x20)) & ~ 0x3be80000;  /* 0x100ddf118 */
    *(uint64_t *)(0x101dc1050 + 0x20) = v11_f118 ^ 0x36e70000;  /* 0x100ddf134 */
    *(uint64_t *)(0x101dc1050 + 0x28) = 0x1a3567228;  /* 0x100ddf134 */
    uint64_t v11_f150 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x28)) | ~ 0x7ecb0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x28)) & ~ 0x7ecb0000;  /* 0x100ddf150 */
    *(uint64_t *)(0x101dc1050 + 0x28) = v11_f150;  /* 0x100ddf168 */
    *(uint64_t *)(0x101dc1050 + 0x30) = (0x2ffc0000 & ~ 0x1a3567228) | (0x1a3567228 & ~ 0x2ffc0000);  /* 0x100ddf168 */
    uint64_t v11_f180 = (0x3ffd0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x30))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x30)) & ~ 0x3ffd0000;  /* 0x100ddf180 */
    *(uint64_t *)(0x101dc1050 + 0x30) = v11_f180 ^ 0x43ef0000;  /* 0x100ddf19c */
    *(uint64_t *)(0x101dc1050 + 0x38) = 0x39890000;  /* 0x100ddf19c */
    uint64_t v12_f1c0 = (0x470e0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x38))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x38)) & ~ 0x470e0000;  /* 0x100ddf1c0 */
    *(uint64_t *)(0x101dc1050 + 0x38) = v12_f1c0 ^ (0xe77f0000 & ~ 0x470e0000);  /* 0x100ddf1d4 */
    *(uint64_t *)(0x101dc1050 + 0x40) = 0x5ff40000;  /* 0x100ddf1d4 */
    uint64_t v11_f1ec = (0x57f20000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x40))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x40)) & ~ 0x57f20000;  /* 0x100ddf1ec */
    *(uint64_t *)(0x101dc1050 + 0x40) = v11_f1ec ^ 0x3d5e0000;  /* 0x100ddf210 */
    *(uint64_t *)(0x101dc1050 + 0x48) = 0xbffc0000;  /* 0x100ddf210 */
    uint64_t v11_f228 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x48)) + (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x48)) & 0xdf890000 - 0xdf890000;  /* 0x100ddf228 */
    *(uint64_t *)(0x101dc1050 + 0x48) = v11_f228;  /* 0x100ddf240 */
    *(uint64_t *)(0x101dc1050 + 0x50) = 0x7ffc0000;  /* 0x100ddf240 */
    *(uint64_t *)(0x101dc1050 + 0x50) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x50)) ^ 0x70e60000;  /* 0x100ddf274 */
    *(uint64_t *)(0x101dc1050 + 0x58) = (0xb4440000 & ~ 0x2ffc0000) | (0x2ffc0000 & ~ 0xb4440000) ^ 0xe1760000;  /* 0x100ddf274 */
    *(uint64_t *)(0x101dc1050 + 0x58) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x58)) ^ 0x41760000;  /* 0x100ddf29c */
    *(uint64_t *)(0x101dc1050 + 0x60) = (0x5a5c0000 & ~ 0xe1760000) | (0xe1760000 & ~ 0x5a5c0000);  /* 0x100ddf29c */
    uint64_t v11_f2b4 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x60)) + 0xfff0000 - (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x60)) & 0xfff0000;  /* 0x100ddf2b4 */
    *(uint64_t *)(0x101dc1050 + 0x60) = v11_f2b4;  /* 0x100ddf2c4 */
    *(uint64_t *)(0x101dc1050 + 0x68) = 0x4b5a0000;  /* 0x100ddf2c4 */
    *(uint64_t *)(0x101dc1050 + 0x68) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x68)) ^ 0x9b5c0000;  /* 0x100ddf2ec */
    *(uint64_t *)(0x101dc1050 + 0x70) = (0x38550000 & ~ 0xe1760000) | (0xe1760000 & ~ 0x38550000);  /* 0x100ddf2ec */
    *(uint64_t *)(0x101dc1050 + 0x70) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x70)) ^ 0x6c6c0000;  /* 0x100ddf30c */
    *(uint64_t *)(0x101dc1050 + 0x78) = 0x9360000;  /* 0x100ddf30c */
    *(uint64_t *)(0x101dc1050 + 0x78) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x78)) ^ 0xfb050000;  /* 0x100ddf338 */
    *(uint64_t *)(0x101dc1050 + 0x80) = (0xe1760000 | ~ 0x50b40000) & ~ (0xe1760000 & ~ 0x50b40000);  /* 0x100ddf338 */
    uint64_t v11_f350 = (0x4bf90000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x80))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x80)) & ~ 0x4bf90000;  /* 0x100ddf350 */
    *(uint64_t *)(0x101dc1050 + 0x80) = v11_f350 ^ 0x53950000;  /* 0x100ddf36c */
    *(uint64_t *)(0x101dc1050 + 0x88) = 0x2a700000;  /* 0x100ddf36c */
    uint64_t v11_f384 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x88)) + (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x88)) & 0x39520000 - 0x39520000;  /* 0x100ddf384 */
    *(uint64_t *)(0x101dc1050 + 0x88) = v11_f384;  /* 0x100ddf394 */
    *(uint64_t *)(0x101dc1050 + 0x90) = 0x39710000;  /* 0x100ddf394 */
    uint64_t v11_f3b0 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x90)) & ~ 0x86bc0000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x90)) | ~ 0x86bc0000;  /* 0x100ddf3b0 */
    *(uint64_t *)(0x101dc1050 + 0x90) = v11_f3b0;  /* 0x100ddf3c4 */
    *(uint64_t *)(0x101dc1050 + 0x98) = 0x1da50000;  /* 0x100ddf3c4 */
    uint64_t v11_f3dc = (0x75760000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x98))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x98)) & ~ 0x75760000;  /* 0x100ddf3dc */
    *(uint64_t *)(0x101dc1050 + 0x98) = v11_f3dc ^ 0xe4120000;  /* 0x100ddf400 */
    *(uint64_t *)(0x101dc1050 + 0xa0) = (0x534b0000 & ~ 0x24d40000) | (0x24d40000 & ~ 0x534b0000);  /* 0x100ddf400 */
    *(uint64_t *)(0x101dc1050 + 0xa0) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xa0)) ^ 0xf2bd0000;  /* 0x100ddf428 */
    *(uint64_t *)(0x101dc1050 + 0xa8) = 0x35f60000;  /* 0x100ddf428 */
    uint64_t v11_f440 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xa8)) + 0x19420000 - (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xa8)) & 0x19420000;  /* 0x100ddf440 */
    *(uint64_t *)(0x101dc1050 + 0xa8) = v11_f440;  /* 0x100ddf450 */
    *(uint64_t *)(0x101dc1050 + 0xb0) = 0xf5ce0000;  /* 0x100ddf450 */
    uint64_t v11_f470 = (0x82be0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xb0))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xb0)) & 0x7d410000;  /* 0x100ddf470 */
    *(uint64_t *)(0x101dc1050 + 0xb0) = v11_f470;  /* 0x100ddf480 */
    *(uint64_t *)(0x101dc1050 + 0xb8) = 0x1c8c0000;  /* 0x100ddf480 */
    uint64_t v11_f498 = (0x68020000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xb8))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xb8)) & ~ 0x68020000;  /* 0x100ddf498 */
    *(uint64_t *)(0x101dc1050 + 0xb8) = v11_f498;  /* 0x100ddf4bc */
    *(uint64_t *)(0x101dc1050 + 0xc0) = (0xb6d20000 & ~ 0x24d40000) | (0x24d40000 & ~ 0xb6d20000) ^ 0x13440000;  /* 0x100ddf4bc */
    uint64_t v11_f4d4 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xc0)) + (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xc0)) & 0x40b00000 - 0x40b00000;  /* 0x100ddf4d4 */
    *(uint64_t *)(0x101dc1050 + 0xc0) = v11_f4d4;  /* 0x100ddf4f8 */
    *(uint64_t *)(0x101dc1050 + 0xc8) = (0x47210000 & ~ 0x13440000) | (0x13440000 & ~ 0x47210000) ^ 0xbfd80000;  /* 0x100ddf4f8 */
    *(uint64_t *)(0x101dc1050 + 0xc8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xc8)) ^ 0x67f10000;  /* 0x100ddf518 */
    *(uint64_t *)(0x101dc1050 + 0xd0) = 0x5bca0000;  /* 0x100ddf518 */
    uint64_t v11_f530 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xd0)) + (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xd0)) & 0xa7580000 - 0xa7580000;  /* 0x100ddf530 */
    *(uint64_t *)(0x101dc1050 + 0xd0) = v11_f530;  /* 0x100ddf540 */
    *(uint64_t *)(0x101dc1050 + 0xd8) = 0x10ae0000;  /* 0x100ddf540 */
    uint64_t v11_f558 = (0x61ca0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xd8))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xd8)) & ~ 0x61ca0000;  /* 0x100ddf558 */
    *(uint64_t *)(0x101dc1050 + 0xd8) = v11_f558 ^ 0xb1530000;  /* 0x100ddf574 */
    *(uint64_t *)(0x101dc1050 + 0xe0) = 0x869d0000;  /* 0x100ddf574 */
    uint64_t v11_f58c = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xe0)) + (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xe0)) & 0x75610000 - 0x75610000;  /* 0x100ddf58c */
    *(uint64_t *)(0x101dc1050 + 0xe0) = v11_f58c;  /* 0x100ddf59c */
    *(uint64_t *)(0x101dc1050 + 0xe8) = 0x99bc0000;  /* 0x100ddf59c */
    *(uint64_t *)(0x101dc1050 + 0xe8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xe8)) ^ 0xee0a0000;  /* 0x100ddf5bc */
    *(uint64_t *)(0x101dc1050 + 0xf0) = 0xa8ae0000;  /* 0x100ddf5bc */
    uint64_t v11_f5d4 = (0xa81c0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xf0))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xf0)) & ~ 0xa81c0000;  /* 0x100ddf5d4 */
    *(uint64_t *)(0x101dc1050 + 0xf0) = v11_f5d4 ^ 0x38f60000;  /* 0x100ddf5f8 */
    *(uint64_t *)(0x101dc1050 + 0xf8) = (0x8fcf0000 & ~ 0xbfd80000) | (0xbfd80000 & ~ 0x8fcf0000);  /* 0x100ddf5f8 */
    *(uint64_t *)(0x101dc1050 + 0xf8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0xf8)) ^ 0xd40e0000;  /* 0x100ddf618 */
    *(uint64_t *)(0x101dc1050 + 0x100) = 0x436f0000;  /* 0x100ddf618 */
    uint64_t v11_f630 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x100)) & ~ 0x4efc0000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x100)) | ~ 0x4efc0000;  /* 0x100ddf630 */
    *(uint64_t *)(0x101dc1050 + 0x100) = v11_f630;  /* 0x100ddf634 */
    *(uint64_t *)(0x101dc1050 + 0x104) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x104)) ^ 0x47b00000;  /* 0x100ddf648 */
    uint64_t v11_f664 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x108)) & 0xf36d0000 | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x108)) & ~ 0xf36d0000;  /* 0x100ddf664 */
    *(uint64_t *)(0x101dc1050 + 0x108) = v11_f664;  /* 0x100ddf66c */
    *(uint64_t *)(0x101dc1050 + 0x10c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x10c)) ^ 0x97a50000;  /* 0x100ddf680 */
    *(uint64_t *)(0x101dc1050 + 0x110) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x110)) ^ 0xab980000;  /* 0x100ddf694 */
    *(uint64_t *)(0x101dc1050 + 0x114) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x114)) ^ 0x1c2e0000;  /* 0x100ddf6a8 */
    uint64_t v11_f6c0 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x118)) | ~ 0x5dc20000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x118)) & ~ 0x5dc20000;  /* 0x100ddf6c0 */
    *(uint64_t *)(0x101dc1050 + 0x118) = v11_f6c0;  /* 0x100ddf6c8 */
    uint64_t v11_f6e8 = (0x80310000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x11c))) & (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x11c)) | 0x7fce0000;  /* 0x100ddf6e8 */
    *(uint64_t *)(0x101dc1050 + 0x11c) = v11_f6e8;  /* 0x100ddf6ec */
    *(uint64_t *)(0x101dc1050 + 0x120) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x120)) ^ 0xa74f0000;  /* 0x100ddf700 */
    uint64_t v11_f718 = (0x31d10000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x124))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x124)) & ~ 0x31d10000;  /* 0x100ddf718 */
    *(uint64_t *)(0x101dc1050 + 0x124) = v11_f718 ^ 0xf1f10000;  /* 0x100ddf728 */
    uint64_t v11_f740 = (0xa69a0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x128))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x128)) & ~ 0xa69a0000;  /* 0x100ddf740 */
    *(uint64_t *)(0x101dc1050 + 0x128) = v11_f740;  /* 0x100ddf744 */
    *(uint64_t *)(0x101dc1050 + 0x12c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x12c)) ^ 0xfe760000;  /* 0x100ddf758 */
    uint64_t v11_f774 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x130)) & ~ 0xd5d80000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x130)) | ~ 0xd5d80000;  /* 0x100ddf774 */
    *(uint64_t *)(0x101dc1050 + 0x130) = v11_f774;  /* 0x100ddf77c */
    *(uint64_t *)(0x101dc1050 + 0x134) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x134)) ^ 0x38c70000;  /* 0x100ddf790 */
    *(uint64_t *)(0x101dc1050 + 0x138) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x138)) ^ 0x87f90000;  /* 0x100ddf7a4 */
    *(uint64_t *)(0x101dc1050 + 0x13c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x13c)) ^ 0x30db0000;  /* 0x100ddf7b8 */
    *(uint64_t *)(0x101dc1050 + 0x140) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x140)) ^ 0xf69a0000;  /* 0x100ddf7cc */
    uint64_t v11_f7e4 = (0x38ad0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x144))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x144)) & ~ 0x38ad0000;  /* 0x100ddf7e4 */
    *(uint64_t *)(0x101dc1050 + 0x144) = v11_f7e4 ^ 0x58170000;  /* 0x100ddf7f4 */
    *(uint64_t *)(0x101dc1050 + 0x148) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x148)) ^ 0xcf5f0000;  /* 0x100ddf808 */
    uint64_t v11_f824 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x14c)) | ~ 0xefe80000 & (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x14c)) | 0xefe80000;  /* 0x100ddf824 */
    *(uint64_t *)(0x101dc1050 + 0x14c) = v11_f824;  /* 0x100ddf828 */
    *(uint64_t *)(0x101dc1050 + 0x150) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x150)) ^ 0x243f0000;  /* 0x100ddf83c */
    uint64_t v11_f858 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x154)) & ~ 0x21b90000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x154)) | ~ 0x21b90000;  /* 0x100ddf858 */
    *(uint64_t *)(0x101dc1050 + 0x154) = v11_f858;  /* 0x100ddf860 */
    *(uint64_t *)(0x101dc1050 + 0x158) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x158)) ^ 0x9db40000;  /* 0x100ddf874 */
    uint64_t v11_f890 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x15c)) | ~ 0xae550000 & (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x15c)) | 0xae550000;  /* 0x100ddf890 */
    *(uint64_t *)(0x101dc1050 + 0x15c) = v11_f890;  /* 0x100ddf894 */
    uint64_t v11_f8b0 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x160)) & 0x58110000 | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x160)) & ~ 0x58110000;  /* 0x100ddf8b0 */
    *(uint64_t *)(0x101dc1050 + 0x160) = v11_f8b0;  /* 0x100ddf8b8 */
    uint64_t v11_f8d0 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x164)) + 0xecf60000 - (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x164)) & 0xecf60000;  /* 0x100ddf8d0 */
    *(uint64_t *)(0x101dc1050 + 0x164) = v11_f8d0;  /* 0x100ddf8d4 */
    *(uint64_t *)(0x101dc1050 + 0x168) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x168)) ^ 0xc3b0000;  /* 0x100ddf8e8 */
    uint64_t v11_f900 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x16c)) | ~ 0x3bf10000 & (0x3bf10000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x16c)));  /* 0x100ddf900 */
    *(uint64_t *)(0x101dc1050 + 0x16c) = v11_f900;  /* 0x100ddf908 */
    uint64_t v11_f928 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x170)) & 0x2ba20000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x170)) | ~ 0xd45d0000;  /* 0x100ddf928 */
    *(uint64_t *)(0x101dc1050 + 0x170) = v11_f928;  /* 0x100ddf92c */
    uint64_t v11_f944 = (0xcc800000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x174))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x174)) & ~ 0xcc800000;  /* 0x100ddf944 */
    *(uint64_t *)(0x101dc1050 + 0x174) = v11_f944;  /* 0x100ddf948 */
    *(uint64_t *)(0x101dc1050 + 0x178) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x178)) ^ 0x4e820000;  /* 0x100ddf95c */
    *(uint64_t *)(0x101dc1050 + 0x17c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x17c)) ^ 0x62b00000;  /* 0x100ddf970 */
    uint64_t v11_f988 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x180)) | ~ 0xa9330000 & (0xa9330000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x180)));  /* 0x100ddf988 */
    *(uint64_t *)(0x101dc1050 + 0x180) = v11_f988;  /* 0x100ddf990 */
    uint64_t v11_f9a8 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x184)) & ~ 0x21d10000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x184)) | ~ 0x21d10000;  /* 0x100ddf9a8 */
    *(uint64_t *)(0x101dc1050 + 0x184) = v11_f9a8;  /* 0x100ddf9ac */
    *(uint64_t *)(0x101dc1050 + 0x188) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x188)) ^ 0x65ad0000;  /* 0x100ddf9c0 */
    uint64_t v11_f9d8 = (0x4f0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x18c))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x18c)) & ~ 0x4f0000;  /* 0x100ddf9d8 */
    *(uint64_t *)(0x101dc1050 + 0x18c) = v11_f9d8 ^ 0x45410000;  /* 0x100ddf9e8 */
    *(uint64_t *)(0x101dc1050 + 0x190) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x190)) ^ 0xaf4b0000;  /* 0x100ddf9fc */
    *(uint64_t *)(0x101dc1050 + 0x194) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x194)) ^ 0x372d0000;  /* 0x100ddfa10 */
    uint64_t v11_fa28 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x198)) + (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x198)) & 0x953a0000 - 0x953a0000;  /* 0x100ddfa28 */
    *(uint64_t *)(0x101dc1050 + 0x198) = v11_fa28;  /* 0x100ddfa2c */
    *(uint64_t *)(0x101dc1050 + 0x19c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x19c)) ^ 0x15800000;  /* 0x100ddfa40 */
    uint64_t v11_fa58 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1a0)) + (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1a0)) & 0x3c400000 - 0x3c400000;  /* 0x100ddfa58 */
    *(uint64_t *)(0x101dc1050 + 0x1a0) = v11_fa58;  /* 0x100ddfa5c */
    *(uint64_t *)(0x101dc1050 + 0x1a4) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1a4)) ^ 0xd1160000;  /* 0x100ddfa70 */
    *(uint64_t *)(0x101dc1050 + 0x1a8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1a8)) ^ 0x1dc30000;  /* 0x100ddfa84 */
    *(uint64_t *)(0x101dc1050 + 0x1ac) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1ac)) ^ 0xbe700000;  /* 0x100ddfa98 */
    uint64_t v11_fab0 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1b0)) + 0xff3c0000 - (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1b0)) & 0xff3c0000;  /* 0x100ddfab0 */
    *(uint64_t *)(0x101dc1050 + 0x1b0) = v11_fab0;  /* 0x100ddfab4 */
    *(uint64_t *)(0x101dc1050 + 0x1b4) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1b4)) ^ 0xcdb90000;  /* 0x100ddfac8 */
    *(uint64_t *)(0x101dc1050 + 0x1b8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1b8)) ^ 0xadcb0000;  /* 0x100ddfadc */
    *(uint64_t *)(0x101dc1050 + 0x1bc) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1bc)) ^ 0x34f40000;  /* 0x100ddfaf0 */
    *(uint64_t *)(0x101dc1050 + 0x1c0) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1c0)) ^ 0xe5540000;  /* 0x100ddfb04 */
    *(uint64_t *)(0x101dc1050 + 0x1c4) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1c4)) ^ 0xcce70000;  /* 0x100ddfb18 */
    *(uint64_t *)(0x101dc1050 + 0x1c8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1c8)) ^ 0x14020000;  /* 0x100ddfb2c */
    *(uint64_t *)(0x101dc1050 + 0x1cc) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1cc)) ^ 0xc1bc0000;  /* 0x100ddfb40 */
    uint64_t v11_fb58 = (0x9e4e0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1d0))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1d0)) & ~ 0x9e4e0000;  /* 0x100ddfb58 */
    *(uint64_t *)(0x101dc1050 + 0x1d0) = v11_fb58 ^ 0x268c0000;  /* 0x100ddfb68 */
    *(uint64_t *)(0x101dc1050 + 0x1d4) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1d4)) ^ 0xcd2f0000;  /* 0x100ddfb7c */
    uint64_t v11_fb94 = (0x79e80000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1d8))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1d8)) & ~ 0x79e80000;  /* 0x100ddfb94 */
    *(uint64_t *)(0x101dc1050 + 0x1d8) = v11_fb94;  /* 0x100ddfb98 */
    *(uint64_t *)(0x101dc1050 + 0x1dc) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1dc)) ^ 0x6e690000;  /* 0x100ddfbac */
    *(uint64_t *)(0x101dc1050 + 0x1e0) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1e0)) ^ 0x45d40000;  /* 0x100ddfbc0 */
    *(uint64_t *)(0x101dc1050 + 0x1e4) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1e4)) ^ 0x30830000;  /* 0x100ddfbd4 */
    uint64_t v11_fbec = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1e8)) | ~ 0x21120000 & (0x21120000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1e8)));  /* 0x100ddfbec */
    *(uint64_t *)(0x101dc1050 + 0x1e8) = v11_fbec;  /* 0x100ddfbf4 */
    *(uint64_t *)(0x101dc1050 + 0x1ec) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1ec)) ^ 0xdfb20000;  /* 0x100ddfc08 */
    *(uint64_t *)(0x101dc1050 + 0x1f0) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1f0)) ^ 0x2bc80000;  /* 0x100ddfc1c */
    uint64_t v11_fc3c = (0x91510000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1f4))) & (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1f4)) | 0x6eae0000;  /* 0x100ddfc3c */
    *(uint64_t *)(0x101dc1050 + 0x1f4) = v11_fc3c;  /* 0x100ddfc40 */
    *(uint64_t *)(0x101dc1050 + 0x1f8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1f8)) ^ 0x21b50000;  /* 0x100ddfc54 */
    uint64_t v11_fc6c = (0xd3f0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1fc))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x1fc)) & ~ 0xd3f0000;  /* 0x100ddfc6c */
    *(uint64_t *)(0x101dc1050 + 0x1fc) = v11_fc6c;  /* 0x100ddfc70 */
    *(uint64_t *)(0x101dc1050 + 0x200) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x200)) ^ 0xc6960000;  /* 0x100ddfc84 */
    *(uint64_t *)(0x101dc1050 + 0x204) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x204)) ^ 0xd72c0000;  /* 0x100ddfc98 */
    uint64_t v11_fcb0 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x208)) + (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x208)) & 0x2bb80000 - 0x2bb80000;  /* 0x100ddfcb0 */
    *(uint64_t *)(0x101dc1050 + 0x208) = v11_fcb0;  /* 0x100ddfcb4 */
    *(uint64_t *)(0x101dc1050 + 0x20c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x20c)) ^ 0xccc00000;  /* 0x100ddfcc8 */
    *(uint64_t *)(0x101dc1050 + 0x210) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x210)) ^ 0xecbf0000;  /* 0x100ddfcdc */
    *(uint64_t *)(0x101dc1050 + 0x214) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x214)) ^ 0xef9b0000;  /* 0x100ddfcf0 */
    uint64_t v11_fd0c = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x218)) & ~ 0xc2580000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x218)) | ~ 0xc2580000;  /* 0x100ddfd0c */
    *(uint64_t *)(0x101dc1050 + 0x218) = v11_fd0c;  /* 0x100ddfd14 */
    uint64_t v11_fd2c = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x21c)) + (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x21c)) & 0xcd170000 - 0xcd170000;  /* 0x100ddfd2c */
    *(uint64_t *)(0x101dc1050 + 0x21c) = v11_fd2c;  /* 0x100ddfd30 */
    *(uint64_t *)(0x101dc1050 + 0x220) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x220)) ^ 0x5a010000;  /* 0x100ddfd44 */
    *(uint64_t *)(0x101dc1050 + 0x224) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x224)) ^ 0xbf940000;  /* 0x100ddfd58 */
    uint64_t v11_fd70 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x228)) + 0x21960000 - (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x228)) & 0x21960000;  /* 0x100ddfd70 */
    *(uint64_t *)(0x101dc1050 + 0x228) = v11_fd70;  /* 0x100ddfd74 */
    *(uint64_t *)(0x101dc1050 + 0x22c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x22c)) ^ 0xdf070000;  /* 0x100ddfd88 */
    *(uint64_t *)(0x101dc1050 + 0x230) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x230)) ^ 0xde760000;  /* 0x100ddfd9c */
    uint64_t v11_fdb4 = (0x728e0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x234))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x234)) & ~ 0x728e0000;  /* 0x100ddfdb4 */
    *(uint64_t *)(0x101dc1050 + 0x234) = v11_fdb4;  /* 0x100ddfdb8 */
    uint64_t v11_fdd0 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x238)) | ~ 0x51290000 & (0x51290000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x238)));  /* 0x100ddfdd0 */
    *(uint64_t *)(0x101dc1050 + 0x238) = v11_fdd0;  /* 0x100ddfdd8 */
    uint64_t v11_fdf0 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x23c)) | ~ 0x149a0000 & (0x149a0000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x23c)));  /* 0x100ddfdf0 */
    *(uint64_t *)(0x101dc1050 + 0x23c) = v11_fdf0;  /* 0x100ddfdf8 */
    uint64_t v11_fe10 = (0x47d0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x240))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x240)) & ~ 0x47d0000;  /* 0x100ddfe10 */
    *(uint64_t *)(0x101dc1050 + 0x240) = v11_fe10;  /* 0x100ddfe14 */
    *(uint64_t *)(0x101dc1050 + 0x244) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x244)) ^ 0x2ef0000;  /* 0x100ddfe28 */
    uint64_t v11_fe40 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x248)) + (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x248)) & 0x89220000 - 0x89220000;  /* 0x100ddfe40 */
    *(uint64_t *)(0x101dc1050 + 0x248) = v11_fe40;  /* 0x100ddfe44 */
    uint64_t v11_fe5c = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x24c)) | ~ 0xde190000 & (0xde190000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x24c)));  /* 0x100ddfe5c */
    *(uint64_t *)(0x101dc1050 + 0x24c) = v11_fe5c;  /* 0x100ddfe64 */
    uint64_t v11_fe7c = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x250)) + 0x54ea0000 - (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x250)) & 0x54ea0000;  /* 0x100ddfe7c */
    *(uint64_t *)(0x101dc1050 + 0x250) = v11_fe7c;  /* 0x100ddfe80 */
    *(uint64_t *)(0x101dc1050 + 0x254) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x254)) ^ 0xf4370000;  /* 0x100ddfe94 */
    *(uint64_t *)(0x101dc1050 + 0x258) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x258)) ^ 0x582c0000;  /* 0x100ddfea8 */
    *(uint64_t *)(0x101dc1050 + 0x25c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x25c)) ^ 0xcbbf0000;  /* 0x100ddfebc */
    *(uint64_t *)(0x101dc1050 + 0x260) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x260)) ^ 0x36220000;  /* 0x100ddfed0 */
    uint64_t v11_fee8 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x264)) | ~ 0xc71f0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x264)) & ~ 0xc71f0000;  /* 0x100ddfee8 */
    *(uint64_t *)(0x101dc1050 + 0x264) = v11_fee8;  /* 0x100ddfef0 */
    uint64_t v11_ff08 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x268)) + 0x1d330000 - (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x268)) & 0x1d330000;  /* 0x100ddff08 */
    *(uint64_t *)(0x101dc1050 + 0x268) = v11_ff08;  /* 0x100ddff0c */
    uint64_t v11_ff24 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x26c)) + 0xcda40000 - (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x26c)) & 0xcda40000;  /* 0x100ddff24 */
    *(uint64_t *)(0x101dc1050 + 0x26c) = v11_ff24;  /* 0x100ddff28 */
    *(uint64_t *)(0x101dc1050 + 0x270) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x270)) ^ 0x34980000;  /* 0x100ddff3c */
    uint64_t v11_ff58 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x274)) & 0x86c10000 | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x274)) & ~ 0x86c10000;  /* 0x100ddff58 */
    *(uint64_t *)(0x101dc1050 + 0x274) = v11_ff58;  /* 0x100ddff60 */
    uint64_t v11_ff78 = (0xd2980000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x278))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x278)) & ~ 0xd2980000;  /* 0x100ddff78 */
    *(uint64_t *)(0x101dc1050 + 0x278) = v11_ff78 ^ 0x919f0000;  /* 0x100ddff88 */
    uint64_t v11_ffa0 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x27c)) + (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x27c)) & 0x4c730000 - 0x4c730000;  /* 0x100ddffa0 */
    *(uint64_t *)(0x101dc1050 + 0x27c) = v11_ffa0;  /* 0x100ddffa4 */
    uint64_t v11_ffbc = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x280)) | ~ 0xa4ee0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x280)) & ~ 0xa4ee0000;  /* 0x100ddffbc */
    *(uint64_t *)(0x101dc1050 + 0x280) = v11_ffbc;  /* 0x100ddffc4 */
    *(uint64_t *)(0x101dc1050 + 0x284) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x284)) ^ 0x7a2f0000;  /* 0x100ddffd8 */
    uint64_t v11_fff4 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x288)) | ~ 0x8e8d0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x288)) & ~ 0x8e8d0000;  /* 0x100ddfff4 */
    *(uint64_t *)(0x101dc1050 + 0x288) = v11_fff4;  /* 0x100ddfff8 */
    *(uint64_t *)(0x101dc1050 + 0x28c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x28c)) ^ 0xbd620000;  /* 0x100de000c */
    uint64_t v11_24 = (0x496b0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x290))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x290)) & ~ 0x496b0000;  /* 0x100de0024 */
    *(uint64_t *)(0x101dc1050 + 0x290) = v11_24 ^ 0x13510000;  /* 0x100de0034 */
    uint64_t v11_4c = (0xa51a0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x294))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x294)) & ~ 0xa51a0000;  /* 0x100de004c */
    *(uint64_t *)(0x101dc1050 + 0x294) = v11_4c ^ 0xebed0000;  /* 0x100de005c */
    *(uint64_t *)(0x101dc1050 + 0x298) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x298)) ^ 0xdbc60000;  /* 0x100de0070 */
    *(uint64_t *)(0x101dc1050 + 0x29c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x29c)) ^ 0x94cc0000;  /* 0x100de0084 */
    *(uint64_t *)(0x101dc1050 + 0x2a0) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2a0)) ^ 0x2df20000;  /* 0x100de0098 */
    uint64_t v11_b4 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2a4)) & 0x400c0000 | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2a4)) & ~ 0x400c0000;  /* 0x100de00b4 */
    *(uint64_t *)(0x101dc1050 + 0x2a4) = v11_b4;  /* 0x100de00bc */
    uint64_t v11_d8 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2a8)) & 0xab7c0000 | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2a8)) & ~ 0xab7c0000;  /* 0x100de00d8 */
    *(uint64_t *)(0x101dc1050 + 0x2a8) = v11_d8;  /* 0x100de00e0 */
    *(uint64_t *)(0x101dc1050 + 0x2ac) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2ac)) ^ 0xdcfd0000;  /* 0x100de00f4 */
    *(uint64_t *)(0x101dc1050 + 0x2b0) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2b0)) ^ 0xe3270000;  /* 0x100de0108 */
    uint64_t v11_120 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2b4)) & ~ 0x471c0000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2b4)) | ~ 0x471c0000;  /* 0x100de0120 */
    *(uint64_t *)(0x101dc1050 + 0x2b4) = v11_120;  /* 0x100de0124 */
    *(uint64_t *)(0x101dc1050 + 0x2b8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2b8)) ^ 0x850f0000;  /* 0x100de0138 */
    *(uint64_t *)(0x101dc1050 + 0x2bc) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2bc)) ^ 0x6d360000;  /* 0x100de014c */
    uint64_t v11_164 = (0xb92f0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2c0))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2c0)) & ~ 0xb92f0000;  /* 0x100de0164 */
    *(uint64_t *)(0x101dc1050 + 0x2c0) = v11_164;  /* 0x100de0168 */
    *(uint64_t *)(0x101dc1050 + 0x2c4) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2c4)) ^ 0xc2810000;  /* 0x100de017c */
    *(uint64_t *)(0x101dc1050 + 0x2c8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2c8)) ^ 0x24980000;  /* 0x100de0190 */
    uint64_t v11_1a8 = (0x61d0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2cc))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2cc)) & ~ 0x61d0000;  /* 0x100de01a8 */
    *(uint64_t *)(0x101dc1050 + 0x2cc) = v11_1a8 ^ 0x5c6b0000;  /* 0x100de01b8 */
    uint64_t v11_1d0 = (0xdbef0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2d0))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2d0)) & ~ 0xdbef0000;  /* 0x100de01d0 */
    *(uint64_t *)(0x101dc1050 + 0x2d0) = v11_1d0 ^ 0x383c0000;  /* 0x100de01e0 */
    uint64_t v11_1f8 = (0xa7d60000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2d4))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2d4)) & ~ 0xa7d60000;  /* 0x100de01f8 */
    *(uint64_t *)(0x101dc1050 + 0x2d4) = v11_1f8;  /* 0x100de01fc */
    *(uint64_t *)(0x101dc1050 + 0x2d8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2d8)) ^ 0xdef40000;  /* 0x100de0210 */
    uint64_t v11_228 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2dc)) + 0xb3180000 - (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2dc)) & 0xb3180000;  /* 0x100de0228 */
    *(uint64_t *)(0x101dc1050 + 0x2dc) = v11_228;  /* 0x100de022c */
    *(uint64_t *)(0x101dc1050 + 0x2e0) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2e0)) ^ 0xe560000;  /* 0x100de0240 */
    *(uint64_t *)(0x101dc1050 + 0x2e4) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2e4)) ^ 0x910d0000;  /* 0x100de0254 */
    *(uint64_t *)(0x101dc1050 + 0x2e8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2e8)) ^ 0x3e210000;  /* 0x100de0268 */
    *(uint64_t *)(0x101dc1050 + 0x2ec) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2ec)) ^ 0x3fe90000;  /* 0x100de027c */
    *(uint64_t *)(0x101dc1050 + 0x2f0) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2f0)) ^ 0xdee60000;  /* 0x100de0290 */
    uint64_t v11_2a8 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2f4)) + 0xe8fb0000 - (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2f4)) & 0xe8fb0000;  /* 0x100de02a8 */
    *(uint64_t *)(0x101dc1050 + 0x2f4) = v11_2a8;  /* 0x100de02ac */
    *(uint64_t *)(0x101dc1050 + 0x2f8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2f8)) ^ 0xaad40000;  /* 0x100de02c0 */
    uint64_t v11_2d8 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2fc)) & ~ 0x8f590000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x2fc)) | ~ 0x8f590000;  /* 0x100de02d8 */
    *(uint64_t *)(0x101dc1050 + 0x2fc) = v11_2d8;  /* 0x100de02dc */
    *(uint64_t *)(0x101dc1050 + 0x300) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x300)) ^ 0x6aa40000;  /* 0x100de02f0 */
    uint64_t v11_308 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x304)) | ~ 0xaef0000 & (0xaef0000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x304)));  /* 0x100de0308 */
    *(uint64_t *)(0x101dc1050 + 0x304) = v11_308;  /* 0x100de0310 */
    *(uint64_t *)(0x101dc1050 + 0x308) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x308)) ^ 0x2a80000;  /* 0x100de0324 */
    *(uint64_t *)(0x101dc1050 + 0x30c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x30c)) ^ 0x17800000;  /* 0x100de0338 */
    uint64_t v11_358 = (0xa8950000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x310))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x310)) & 0x576a0000;  /* 0x100de0358 */
    *(uint64_t *)(0x101dc1050 + 0x310) = v11_358;  /* 0x100de035c */
    *(uint64_t *)(0x101dc1050 + 0x314) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x314)) ^ 0xbee90000;  /* 0x100de0370 */
    uint64_t v11_388 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x318)) + (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x318)) & 0x4ff0000 - 0x4ff0000;  /* 0x100de0388 */
    *(uint64_t *)(0x101dc1050 + 0x318) = v11_388;  /* 0x100de038c */
    *(uint64_t *)(0x101dc1050 + 0x31c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x31c)) ^ 0xf5dd0000;  /* 0x100de03a0 */
    uint64_t v11_3b8 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x320)) + 0xd3ee0000 - (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x320)) & 0xd3ee0000;  /* 0x100de03b8 */
    *(uint64_t *)(0x101dc1050 + 0x320) = v11_3b8;  /* 0x100de03bc */
    uint64_t v11_3d4 = (0xee020000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x324))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x324)) & ~ 0xee020000;  /* 0x100de03d4 */
    *(uint64_t *)(0x101dc1050 + 0x324) = v11_3d4 ^ 0xbb470000;  /* 0x100de03e4 */
    *(uint64_t *)(0x101dc1050 + 0x328) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x328)) ^ 0x7f730000;  /* 0x100de03f8 */
    uint64_t v11_410 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x32c)) | ~ 0x3f210000 & (0x3f210000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x32c)));  /* 0x100de0410 */
    *(uint64_t *)(0x101dc1050 + 0x32c) = v11_410;  /* 0x100de0418 */
    *(uint64_t *)(0x101dc1050 + 0x330) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x330)) ^ 0x7fd60000;  /* 0x100de042c */
    uint64_t v11_444 = (0xf7b60000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x334))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x334)) & ~ 0xf7b60000;  /* 0x100de0444 */
    *(uint64_t *)(0x101dc1050 + 0x334) = v11_444;  /* 0x100de0448 */
    *(uint64_t *)(0x101dc1050 + 0x338) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x338)) ^ 0xf8ee0000;  /* 0x100de045c */
    uint64_t v11_47c = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x33c)) & 0x752a0000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x33c)) | ~ 0x8ad50000;  /* 0x100de047c */
    *(uint64_t *)(0x101dc1050 + 0x33c) = v11_47c;  /* 0x100de0480 */
    *(uint64_t *)(0x101dc1050 + 0x340) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x340)) ^ 0xd830000;  /* 0x100de0494 */
    *(uint64_t *)(0x101dc1050 + 0x344) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x344)) ^ 0x7f7d0000;  /* 0x100de04a8 */
    uint64_t v11_4c0 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x348)) + (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x348)) & 0x20e0000 - 0x20e0000;  /* 0x100de04c0 */
    *(uint64_t *)(0x101dc1050 + 0x348) = v11_4c0;  /* 0x100de04c4 */
    *(uint64_t *)(0x101dc1050 + 0x34c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x34c)) ^ 0x36bc0000;  /* 0x100de04d8 */
    *(uint64_t *)(0x101dc1050 + 0x350) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x350)) ^ 0xc3c50000;  /* 0x100de04ec */
    *(uint64_t *)(0x101dc1050 + 0x354) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x354)) ^ 0xe7d20000;  /* 0x100de0500 */
    *(uint64_t *)(0x101dc1050 + 0x358) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x358)) ^ 0xda680000;  /* 0x100de0514 */
    uint64_t v11_52c = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x35c)) + 0x606b0000 - (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x35c)) & 0x606b0000;  /* 0x100de052c */
    *(uint64_t *)(0x101dc1050 + 0x35c) = v11_52c;  /* 0x100de0530 */
    *(uint64_t *)(0x101dc1050 + 0x360) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x360)) ^ 0xf3810000;  /* 0x100de0544 */
    *(uint64_t *)(0x101dc1050 + 0x364) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x364)) ^ 0xc1830000;  /* 0x100de0558 */
    uint64_t v11_574 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x368)) | ~ 0x3fef0000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x368)) & ~ 0x3fef0000;  /* 0x100de0574 */
    *(uint64_t *)(0x101dc1050 + 0x368) = v11_574;  /* 0x100de0578 */
    *(uint64_t *)(0x101dc1050 + 0x36c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x36c)) ^ 0x4b970000;  /* 0x100de058c */
    *(uint64_t *)(0x101dc1050 + 0x370) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x370)) ^ 0xf590000;  /* 0x100de05a0 */
    uint64_t v11_5b8 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x374)) + (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x374)) & 0x357b0000 - 0x357b0000;  /* 0x100de05b8 */
    *(uint64_t *)(0x101dc1050 + 0x374) = v11_5b8;  /* 0x100de05bc */
    uint64_t v11_5d4 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x378)) + 0x46550000 - (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x378)) & 0x46550000;  /* 0x100de05d4 */
    *(uint64_t *)(0x101dc1050 + 0x378) = v11_5d4;  /* 0x100de05d8 */
    *(uint64_t *)(0x101dc1050 + 0x37c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x37c)) ^ 0x83610000;  /* 0x100de05ec */
    uint64_t v11_60c = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x380)) & 0x3f590000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x380)) | ~ 0xc0a60000;  /* 0x100de060c */
    *(uint64_t *)(0x101dc1050 + 0x380) = v11_60c;  /* 0x100de0610 */
    *(uint64_t *)(0x101dc1050 + 0x384) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x384)) ^ 0xa3da0000;  /* 0x100de0624 */
    *(uint64_t *)(0x101dc1050 + 0x388) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x388)) ^ 0x2d630000;  /* 0x100de0638 */
    *(uint64_t *)(0x101dc1050 + 0x38c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x38c)) ^ 0x8630000;  /* 0x100de064c */
    *(uint64_t *)(0x101dc1050 + 0x390) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x390)) ^ 0xc0e20000;  /* 0x100de0660 */
    uint64_t v11_678 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x394)) + (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x394)) & 0x77c10000 - 0x77c10000;  /* 0x100de0678 */
    *(uint64_t *)(0x101dc1050 + 0x394) = v11_678;  /* 0x100de067c */
    uint64_t v11_694 = (0x96570000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x398))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x398)) & ~ 0x96570000;  /* 0x100de0694 */
    *(uint64_t *)(0x101dc1050 + 0x398) = v11_694 ^ 0x8a660000;  /* 0x100de06a4 */
    *(uint64_t *)(0x101dc1050 + 0x39c) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x39c)) ^ 0xd71c0000;  /* 0x100de06b8 */
    *(uint64_t *)(0x101dc1050 + 0x3a0) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3a0)) ^ 0x7ab40000;  /* 0x100de06cc */
    uint64_t v11_6e4 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3a4)) + 0x9b5f0000 - (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3a4)) & 0x9b5f0000;  /* 0x100de06e4 */
    *(uint64_t *)(0x101dc1050 + 0x3a4) = v11_6e4;  /* 0x100de06e8 */
    uint64_t v11_700 = (0x63630000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3a8))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3a8)) & ~ 0x63630000;  /* 0x100de0700 */
    *(uint64_t *)(0x101dc1050 + 0x3a8) = v11_700;  /* 0x100de0704 */
    *(uint64_t *)(0x101dc1050 + 0x3ac) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3ac)) ^ 0x72e00000;  /* 0x100de0728 */
    uint64_t v11_730 = (0x34b00000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3b0))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3b0)) & ~ 0x34b00000;  /* 0x100de0730 */
    *(uint64_t *)(0x101dc1050 + 0x3b0) = v11_730;  /* 0x100de0744 */
    uint64_t v11_74c = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3b4)) + (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3b4)) & 0x580000 - 0x580000;  /* 0x100de074c */
    *(uint64_t *)(0x101dc1050 + 0x3b4) = v11_74c;  /* 0x100de0750 */
    uint64_t v11_768 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3b8)) + (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3b8)) & 0xf4f70000 - 0xf4f70000;  /* 0x100de0768 */
    *(uint64_t *)(0x101dc1050 + 0x3b8) = v11_768;  /* 0x100de076c */
    uint64_t v11_784 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3bc)) + (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3bc)) & 0xe6b00000 - 0xe6b00000;  /* 0x100de0784 */
    *(uint64_t *)(0x101dc1050 + 0x3bc) = v11_784;  /* 0x100de0788 */
    *(uint64_t *)(0x101dc1050 + 0x3c0) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3c0)) ^ 0x97d30000;  /* 0x100de079c */
    uint64_t v11_7b4 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3c4)) + 0x61dd0000 - (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3c4)) & 0x61dd0000;  /* 0x100de07b4 */
    *(uint64_t *)(0x101dc1050 + 0x3c4) = v11_7b4;  /* 0x100de07b8 */
    *(uint64_t *)(0x101dc1050 + 0x3c8) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3c8)) ^ 0x91550000;  /* 0x100de07dc */
    uint64_t v11_7e4 = (0x4e110000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3cc))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3cc)) & ~ 0x4e110000;  /* 0x100de07e4 */
    *(uint64_t *)(0x101dc1050 + 0x3cc) = v11_7e4;  /* 0x100de07f8 */
    uint64_t v11_800 = (0x74230000 & ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3d0))) | (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3d0)) & ~ 0x74230000;  /* 0x100de0800 */
    *(uint64_t *)(0x101dc1050 + 0x3d0) = v11_800;  /* 0x100de081c */
    uint64_t v11_82c = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3d8)) | ~ 0xbbec0000 & (0xbbec0000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3d8)));  /* 0x100de082c */
    *(uint64_t *)(0x101dc1050 + 0x3d4) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3d4)) ^ 0xe2e90000;  /* 0x100de0830 */
    *(uint64_t *)(0x101dc1050 + 0x3d8) = v11_82c;  /* 0x100de0858 */
    uint64_t v11_868 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3e0)) & 0x9a930000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3e0)) | ~ 0x656c0000;  /* 0x100de0868 */
    *(uint64_t *)(0x101dc1050 + 0x3dc) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3dc)) ^ 0x57e10000;  /* 0x100de0874 */
    uint64_t v12_884 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3e4)) + 0xcf3c0000 - (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3e4)) & 0xcf3c0000;  /* 0x100de0884 */
    *(uint64_t *)(0x101dc1050 + 0x3e0) = v11_868;  /* 0x100de0890 */
    *(uint64_t *)(0x101dc1050 + 0x3e4) = v12_884;  /* 0x100de08a0 */
    uint64_t v11_8a8 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3e8)) & ~ 0x9e640000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3e8)) | ~ 0x9e640000;  /* 0x100de08a8 */
    *(uint64_t *)(0x101dc1050 + 0x3e8) = v11_8a8;  /* 0x100de08b0 */
    *(uint64_t *)(0x101dc1050 + 0x3ec) = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3ec)) ^ 0xfd680000;  /* 0x100de08d8 */
    uint64_t v11_8dc = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3f0)) + 0xfec30000 - (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3f0)) & 0xfec30000;  /* 0x100de08dc */
    *(uint64_t *)(0x101dc1050 + 0x3f0) = v11_8dc;  /* 0x100de08f0 */
    uint64_t v11_8f8 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3f4)) + 0xfce30000 - (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3f4)) & 0xfce30000;  /* 0x100de08f8 */
    *(uint64_t *)(0x101dc1050 + 0x3f4) = v11_8f8;  /* 0x100de08fc */
    uint64_t v11_914 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3f8)) & ~ 0x49960000 | ~ (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3f8)) | ~ 0x49960000;  /* 0x100de0914 */
    *(uint64_t *)(0x101dc1050 + 0x3f8) = v11_914;  /* 0x100de0918 */
    uint64_t v10_930 = (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3fc)) + (*(uint32_t *)((*(uint32_t *)(a1) + 0x101dc0000) + 0x3fc)) & 0x28180000 - 0x28180000;  /* 0x100de0930 */
    *(uint64_t *)(0x101dc1050 + 0x3fc) = v10_930;  /* 0x100de0934 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a1);  /* 0x100de093c */
    *(uint64_t *)(frame + 0x34) = ((*(int32_t *)(v10_f03c + 0x108)) < (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100de0954 */
    if (((*(int32_t *)(v10_f03c + 0x108)) < (*(uint32_t *)(a1)) ) goto L_100de0968;  /* 0x100de0964 */
    goto L_100ddefb0;  /* 0x100de0964 */
    uint64_t t_968 = sub_101897660(v10_f03c, a1, a2, a3, a4, a5);  /* 0x100de0968 */
}
