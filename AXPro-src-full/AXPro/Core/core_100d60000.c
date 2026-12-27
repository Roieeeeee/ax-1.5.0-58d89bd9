// C / non-method helpers around 0x100d60000 (66 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100d62228..0x100d62390 (90 insns) ----
uint64_t sub_100d62228(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_238c;
L_100d62228:;
    *(uint64_t *)(frame + 0x44) = 0x101db52a8;  /* 0x100d62240 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(0x10208142c)) == 0x0 ? 1 : 0);  /* 0x100d62258 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d6226c */
    *(uint64_t *)(frame + 0x30) = 0x11e7;  /* 0x100d62274 */
    *(uint64_t *)(frame + 0x24) = 0x101db52b8;  /* 0x100d62280 */
    *(uint64_t *)(frame + 0x14) = 0x101db52c8;  /* 0x100d6228c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d62290 */
    *(uint64_t *)(frame + 0x0) = 0x11eb;  /* 0x100d62298 */
    if (((*(uint32_t *)(0x10208142c)) == 0x0 ) goto L_100d622f8;  /* 0x100d622a0 */
    goto L_100d622a4;  /* 0x100d622a0 */
    *(uint64_t *)(0x10208142c) = 0x1;  /* 0x100d622a8 */
    *(uint64_t *)(frame + 0x20) = ((*(int32_t *)(a1 + 0x20)) == 0x1 ? 1 : 0);  /* 0x100d622b8 */
    if (((*(int32_t *)(a1 + 0x20)) == 0x1 ) goto L_100d62378;  /* 0x100d622c8 */
    goto L_100d622cc;  /* 0x100d622c8 */
    *(uint64_t *)(frame + 0x10) = ((*(int32_t *)(a1 + 0x20)) < (*(uint32_t *)(a0 + 0xa0)) ? 1 : 0);  /* 0x100d622d8 */
    if (((*(int32_t *)(a1 + 0x20)) < (*(uint32_t *)(a0 + 0xa0)) ) goto L_100d622ec;  /* 0x100d622e8 */
    goto L_100d6238c;  /* 0x100d622e8 */
    goto L_100d62380;  /* 0x100d622f4 */
L_100d622f8:;
    *(uint8_t *)(0x101d958ba) = 0x3333334e;  /* 0x100d62310 */
    *(uint8_t *)(0x101d958ba + 0x1) = 0x2f;  /* 0x100d62328 */
    *(uint8_t *)(0x101d958ba + 0x2) = 0xffffff41;  /* 0x100d62334 */
    *(uint8_t *)(0x101d958ba + 0x3) = 0x62;  /* 0x100d6234c */
    *(uint64_t *)(*(int32_t *)(a1 + 0x20)) = 0x1;  /* 0x100d62354 */
    *(uint64_t *)(frame + 0x20) = ((*(int32_t *)(a1 + 0x20)) == 0x1 ? 1 : 0);  /* 0x100d62364 */
    if (((*(int32_t *)(a1 + 0x20)) == 0x1 ) goto L_100d62378;  /* 0x100d62374 */
    goto L_100d622cc;  /* 0x100d62374 */
L_100d62380:;
    return 0x101d958ba;  /* 0x100d62388 */
    uint64_t t_238c = sub_101815d20(0x101d958ba, a1, a2, a3, a4, a5);  /* 0x100d6238c */
}

// ---- 0x100d62390..0x100d62730 (232 insns) ----
uint64_t sub_100d62390(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_2630;
    uint64_t v12_2524;
    uint64_t v12_256c;
L_100d62390:;
    *(uint64_t *)(frame + 0xc4) = 0x101db52d8;  /* 0x100d623b8 */
    *(uint64_t *)(frame + 0xc0) = (a1 == 0x0 ? 1 : 0);  /* 0x100d623c4 */
    *(uint64_t *)(frame + 0xb4) = 0x101db52e8;  /* 0x100d623d0 */
    *(uint64_t *)(frame + 0xa0) = 0x11ef;  /* 0x100d623d8 */
    *(uint64_t *)(frame + 0x94) = 0x101db52f8;  /* 0x100d623e4 */
    *(uint64_t *)(frame + 0x84) = 0x101db5308;  /* 0x100d623f0 */
    *(uint64_t *)(frame + 0x74) = 0x101db5318;  /* 0x100d623fc */
    *(uint64_t *)(frame + 0xa4) = 0x101d9f420;  /* 0x100d62408 */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d62410 */
    *(uint64_t *)(frame + 0x60) = 0x11f3;  /* 0x100d62418 */
    *(uint64_t *)(frame + 0x54) = 0x101db5328;  /* 0x100d62424 */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d62428 */
    *(uint64_t *)(frame + 0x40) = 0x11f5;  /* 0x100d62430 */
    *(uint64_t *)(frame + 0x34) = 0x101db5338;  /* 0x100d6243c */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d62440 */
    *(uint64_t *)(frame + 0x20) = 0x11f7;  /* 0x100d62448 */
    *(uint64_t *)(frame + 0x14) = 0x101db5348;  /* 0x100d62454 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d62458 */
    *(uint64_t *)(frame + 0x0) = 0x11f9;  /* 0x100d62460 */
    if ((a1 == 0x0 ) goto L_100d6248c;  /* 0x100d62468 */
    goto L_100d6246c;  /* 0x100d62468 */
    *(uint64_t *)(frame + 0xb0) = ((*(int32_t *)(a0 + 0x8)) > 0x0 ? 1 : 0);  /* 0x100d62478 */
    if (((*(int32_t *)(a0 + 0x8)) > 0x0 ) goto L_100d62500;  /* 0x100d62488 */
    goto L_100d6248c;  /* 0x100d62488 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x28)) == a1 ? 1 : 0);  /* 0x100d62498 */
    if (((*(uint32_t *)(a0 + 0x28)) == a1 ) goto L_100d625e8;  /* 0x100d624a8 */
    goto L_100d624ac;  /* 0x100d624a8 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0x20)) == a1 ? 1 : 0);  /* 0x100d624b8 */
    if (((*(uint32_t *)(a0 + 0x20)) == a1 ) goto L_100d6260c;  /* 0x100d624c8 */
    goto L_100d624cc;  /* 0x100d624c8 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(a0 + 0x24)) == a1 ? 1 : 0);  /* 0x100d624d8 */
    if (((*(uint32_t *)(a0 + 0x24)) == a1 ) goto L_100d624ec;  /* 0x100d624e8 */
    goto L_100d624f0;  /* 0x100d624e8 */
    *(uint64_t *)(a0 + 0x24) = 0;  /* 0x100d624ec */
    return a0;  /* 0x100d624fc */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(0x0)) == a1 ? 1 : 0);  /* 0x100d6251c */
    uint64_t v12_2524 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101db5348[((*(uint32_t *)(a0 + 0x24)) == a1 ? 1 : 0)])) + ((*(uint32_t *)(0x0)) == a1 ? 1 : 0));  /* 0x100d62524 */
    goto *(v12_2524);  /* unresolved indirect jump */  /* 0x100d6252c */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x100d6253c */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_101db5348[((*(uint32_t *)(a0 + 0x24)) == a1 ? 1 : 0)]) + 0x10)) + 0x0));  /* unresolved indirect jump */  /* 0x100d6254c */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(0x2c)) == a1 ? 1 : 0);  /* 0x100d62564 */
    uint64_t v12_256c = *(uint64_t *)((*(uint64_t *)(dispatch_table_101db5348[((*(uint32_t *)(a0 + 0x24)) == a1 ? 1 : 0)])) + ((*(uint32_t *)(0x2c)) == a1 ? 1 : 0));  /* 0x100d6256c */
    goto *(v12_256c);  /* unresolved indirect jump */  /* 0x100d62574 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x100d62580 */
    goto L_100d62594;  /* dispatch[1] */  /* 0x100d62590 */
    _memmove(0x2c, 0x58, 0x2c51b2508c);  /* 0x100d625a8 */
    *(uint64_t *)(a0 + 0x8) = *(uint32_t *)(a0 + 0x8) + 0x18f6e9ee6;  /* 0x100d625c4 */
    *(uint64_t *)(frame + 0x140) = ((*(uint32_t *)(a0 + 0x28)) == a1 ? 1 : 0);  /* 0x100d625d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + ((*(uint32_t *)(a0 + 0x28)) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d625e4 */
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100d625e8 */
    *(uint64_t *)(frame + 0x120) = ((*(uint32_t *)(a0 + 0x20)) == a1 ? 1 : 0);  /* 0x100d625f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((*(uint32_t *)(a0 + 0x20)) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d62608 */
    *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100d6260c */
    *(uint64_t *)(frame + 0x100) = ((*(uint32_t *)(a0 + 0x24)) == a1 ? 1 : 0);  /* 0x100d6261c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + ((*(uint32_t *)(a0 + 0x24)) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6262c */
    uint64_t t_2630 = sub_10181647c(0, 0x58, 0x2c51b2508c, a3, a4, a5);  /* 0x100d62630 */
    *(uint64_t *)(frame + 0xe4) = 0x101db5358;  /* 0x100d62640 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(0x58 + 0x4)) == 0x200000 ? 1 : 0);  /* 0x100d62650 */
    *(uint64_t *)(frame + 0xd4) = 0x101db5368;  /* 0x100d62668 */
    *(uint64_t *)(frame + 0xc4) = 0x101db5378;  /* 0x100d6266c */
    *(uint64_t *)(frame + 0xb4) = 0x101d9f420;  /* 0x100d62678 */
    *(uint64_t *)(frame + 0xb0) = 0x11ff;  /* 0x100d62680 */
    *(uint64_t *)(frame + 0xa4) = 0x101db5388;  /* 0x100d6268c */
    *(uint64_t *)(frame + 0x94) = 0x101d9f420;  /* 0x100d62690 */
    *(uint64_t *)(frame + 0x90) = 0x11ff;  /* 0x100d62694 */
    if (((*(uint32_t *)(0x58 + 0x4)) == 0x200000 ) goto L_100d626a8;  /* 0x100d6269c */
    goto L_100d626a0;  /* 0x100d6269c */
L_100d626a0:;
    return t_2630;  /* 0x100d626a4 */
L_100d626a8:;
    *(uint64_t *)(frame + 0x130) = ((*(uint32_t *)(0x58 + 0x4)) == 0x101 ? 1 : 0);  /* 0x100d626b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x134)) + ((*(uint32_t *)(0x58 + 0x4)) == 0x101 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d626c4 */
    *(uint64_t *)(frame + 0x100) = ((*(uint32_t *)(t_2630 + 0x28)) == (*(uint32_t *)(0x58)) ? 1 : 0);  /* 0x100d626d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + ((*(uint32_t *)(t_2630 + 0x28)) == (*(uint32_t *)(0x58)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d626e8 */
    *(uint64_t *)(t_2630 + 0x24) = *(uint32_t *)(0x58);  /* 0x100d626ec */
    goto L_100d626a0;  /* 0x100d626f0 */
L_100d626f4:;
    *(uint8_t *)(0x58 + 0x28) = 0x1;  /* 0x100d626f8 */
    *(uint64_t *)(frame + 0x120) = ((*(uint32_t *)(t_2630 + 0x28)) == (*(uint32_t *)(0x58)) ? 1 : 0);  /* 0x100d6270c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((*(uint32_t *)(t_2630 + 0x28)) == (*(uint32_t *)(0x58)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6271c */
    *(uint64_t *)(0x58 + 0x8) = -1;  /* 0x100d62724 */
    *(uint64_t *)(t_2630 + 0x20) = 0;  /* 0x100d62728 */
    goto L_100d626a0;  /* 0x100d6272c */
}

// ---- 0x100d62730..0x100d62790 (24 insns) ----
uint64_t sub_100d62730(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_2774;
    uint64_t t_278c;
L_100d62730:;
    *(uint64_t *)(frame + 0x4) = 0x101db5398;  /* 0x100d6274c */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)(a0 + 0x18)) == 0x100000 ? 1 : 0);  /* 0x100d6275c */
    if (((*(uint32_t *)(a0 + 0x18)) == 0x100000 ) goto L_100d6276c;  /* 0x100d62768 */
    goto L_100d6278c;  /* 0x100d62768 */
    uint64_t t_2774 = sub_100d62790(a0, a1, 0x0, a3, a4, a5);  /* 0x100d62774 */
    *(uint64_t *)(a0 + 0x24) = t_2774;  /* 0x100d62778 */
    return t_2774;  /* 0x100d62788 */
    uint64_t t_278c = sub_1018168e0(t_2774, a1, 0x0, a3, a4, a5);  /* 0x100d6278c */
}

// ---- 0x100d62790..0x100d6287c (59 insns) ----
uint64_t sub_100d62790(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_2824;
    uint64_t t_282c;
    uint64_t t_2878;
L_100d62790:;
    *(uint64_t *)(frame + 0x34) = 0x101db53a8;  /* 0x100d627ac */
    *(uint64_t *)(frame + 0x30) = (a2 == 0x0 ? 1 : 0);  /* 0x100d627b8 */
    *(uint64_t *)(frame + 0x24) = 0x101db53b8;  /* 0x100d627d0 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d627d4 */
    *(uint64_t *)(frame + 0x10) = 0x1206;  /* 0x100d627dc */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d627e0 */
    *(uint64_t *)(frame + 0x0) = 0x1206;  /* 0x100d627e4 */
    if ((a2 == 0x0 ) goto L_100d627f0;  /* 0x100d627ec */
    goto L_100d62878;  /* 0x100d627ec */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0 + 0x18)) | 0xffefffff == 0x1 ? 1 : 0);  /* 0x100d62804 */
    if (((*(uint32_t *)(a0 + 0x18)) | 0xffefffff == 0x1 ) goto L_100d62844;  /* 0x100d62814 */
    goto L_100d62818;  /* 0x100d62814 */
    uint64_t t_2824 = sub_100d8078c(a1, 0x0, 0x0, a3, a4, a5);  /* 0x100d62824 */
    uint64_t t_282c = sub_100da40a8(t_2824, 0x0, 0x0, a3, a4, a5);  /* 0x100d6282c */
    return t_2824;  /* 0x100d62840 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d62874;  /* 0x100d6286c */
L_100d62870:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d62870 */
L_100d62874:;
    goto L_100d9c6f0;  /* 0x100d62874 */
L_100d62878:;
    uint64_t t_2878 = sub_101817024(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), 0x0, 0x0, a3, a4, a5);  /* 0x100d62878 */
}

// ---- 0x100d6287c..0x100d628fc (32 insns) ----
uint64_t sub_100d6287c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_28f4;
    uint64_t t_28f8;
L_100d6287c:;
    *(uint64_t *)(frame + 0x14) = 0x101db53c8;  /* 0x100d62894 */
    *(uint64_t *)(frame + 0x10) = (a2 == 0x0 ? 1 : 0);  /* 0x100d628a0 */
    *(uint64_t *)(frame + 0x4) = 0x101db53d8;  /* 0x100d628b0 */
    if ((a2 == 0x0 ) goto L_100d628f4;  /* 0x100d628b8 */
    goto L_100d628bc;  /* 0x100d628b8 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)(a0 + 0x78)) == 0x0 ? 1 : 0);  /* 0x100d628c8 */
    if (((*(uint32_t *)(a0 + 0x78)) == 0x0 ) goto L_100d628dc;  /* 0x100d628d8 */
    goto L_100d628f8;  /* 0x100d628d8 */
    *(uint64_t *)(a0 + 0x78) = *(uint32_t *)(a1);  /* 0x100d628e0 */
    *(uint16_t *)(a0 + 0x7c) = a2;  /* 0x100d628e4 */
    return a0;  /* 0x100d628f0 */
    uint64_t t_28f4 = sub_101817c04(a0, a1, a2, a3, a4, a5);  /* 0x100d628f4 */
    uint64_t t_28f8 = sub_101817588(t_28f4, a1, a2, a3, a4, a5);  /* 0x100d628f8 */
}

// ---- 0x100d628fc..0x100d62c04 (194 insns) ----
uint64_t sub_100d628fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t t_2bfc;
    uint64_t t_2c00;
    uint64_t v14_2a98;
    uint64_t v15_2b80;
    uint64_t v15_2ba8;
    uint64_t v15_2bc4;
    uint64_t v17_2b94;
    uint64_t v17_2bbc;
    uint64_t v17_2bd4;
    uint64_t v17_2be8;
    uint64_t v2_2ae8;
    uint64_t v3_2b48;
    uint64_t v3_2b9c;
L_100d628fc:;
    *(uint64_t *)(frame + 0xc4) = 0x101db53e8;  /* 0x100d62918 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(a0 + 0x78)) == 0x0 ? 1 : 0);  /* 0x100d62934 */
    *(uint64_t *)(frame + 0xb4) = 0x101db53f8;  /* 0x100d62944 */
    *(uint64_t *)(frame + 0xa4) = 0x101db5408;  /* 0x100d62950 */
    *(uint64_t *)(frame + 0x94) = 0x101d9f420;  /* 0x100d6295c */
    *(uint64_t *)(frame + 0x90) = 0x120f;  /* 0x100d62964 */
    *(uint64_t *)(frame + 0x84) = 0x101db5418;  /* 0x100d62970 */
    *(uint64_t *)(frame + 0x74) = 0x101db5428;  /* 0x100d6297c */
    *(uint64_t *)(frame + 0x64) = 0x101db5438;  /* 0x100d62988 */
    *(uint64_t *)(frame + 0x54) = 0x101db5448;  /* 0x100d62994 */
    *(uint64_t *)(frame + 0x44) = 0x101db5458;  /* 0x100d629a0 */
    *(uint64_t *)(frame + 0x34) = 0x101db5468;  /* 0x100d629ac */
    *(uint64_t *)(frame + 0x24) = 0x101db5478;  /* 0x100d629b8 */
    *(uint64_t *)(frame + 0x14) = 0x101db5488;  /* 0x100d629c4 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d629c8 */
    *(uint64_t *)(frame + 0x0) = 0x1219;  /* 0x100d629d0 */
    if (((*(uint32_t *)(a0 + 0x78)) == 0x0 ) goto L_100d629dc;  /* 0x100d629d8 */
    goto L_100d62bfc;  /* 0x100d629d8 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)(a0 + 0x18)) == 0x1 ? 1 : 0);  /* 0x100d629e8 */
    if (((*(uint32_t *)(a0 + 0x18)) == 0x1 ) goto L_100d62bf0;  /* 0x100d629f8 */
    goto L_100d629fc;  /* 0x100d629f8 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(a1 + 0x4)) == 0xc0 ? 1 : 0);  /* 0x100d62a0c */
    if (((*(uint32_t *)(a1 + 0x4)) == 0xc0 ) goto L_100d62a28;  /* 0x100d62a1c */
    goto L_100d62a20;  /* 0x100d62a1c */
    /* 0x100d62a20: movi d2, #0000000000000000 */
    goto L_100d62a2c;  /* 0x100d62a24 */
L_100d62a28:;
L_100d62a2c:;
    /* 0x100d62a2c: fsub s1, s1, s2 */
    /* 0x100d62a34: fadd s2, s1, s2 */
    /* 0x100d62a38: fcmp s2, s0 */
    /* 0x100d62a54: smaddl x14, w12, w14, x11 */
    /* 0x100d62a58: ccmp x14, x1, #0, ls */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)(a0 + 0x10)) <= a1 ? 1 : 0);  /* 0x100d62a60 */
    if (((*(uint64_t *)(a0 + 0x10)) <= a1 ) goto L_100d62c00;  /* 0x100d62a70 */
    goto L_100d62a74;  /* 0x100d62a70 */
    /* 0x100d62a94: ccmp w12, w13, #4, ge */
    uint64_t v14_2a98 = ((a1 - (*(uint64_t *)(a0 + 0x10))) >> (*(uint32_t *)(a1 + 0x10)) * 0x2e8ba2e8ba2e0000 > (*(uint32_t *)(a1 + 0x10)) ? 1 : 0);  /* 0x100d62a98 */
    *(uint64_t *)(frame + 0x70) = v14_2a98;  /* 0x100d62a9c */
    goto *(dispatch_101db5428[v14_2a98]);  /* table 101db5428, 64 entries; first: 0x100d62bf0, 0x100d62ab0, 0x100d62ae8, 0x100d62b20, 0x100d62ae8, 0x100d62b20 ... */  /* 0x100d62aac */
    /* 0x100d62ab8: umaddl x15, w14, w15, x11 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x4)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0);  /* 0x100d62ac8 */
    if (((*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x4)) == (*(uint32_t *)(a1 + 0x10)) ) goto L_100d62b20;  /* 0x100d62ae4 */
    goto L_100d62ae8;  /* 0x100d62ae4 */
    uint64_t v2_2ae8 = (a1 - (*(uint64_t *)(a0 + 0x10))) >> (*(uint32_t *)(a1 + 0x10)) * 0x2e8ba2e8ba2e0000 subs (a1 - (*(uint64_t *)(a0 + 0x10))) >> (*(uint32_t *)(a1 + 0x10)) * 0x2e8ba2e8ba2e0000;  /* 0x100d62ae8 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x4)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0);  /* 0x100d62af0 */
    if (((*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x4)) == (*(uint32_t *)(a1 + 0x10)) ) goto L_100d62bf0;  /* 0x100d62b00 */
    goto L_100d62b04;  /* 0x100d62b00 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d62b1c;  /* 0x100d62b14 */
L_100d62b18:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d62b18 */
L_100d62b1c:;
    goto L_100d6287c;  /* 0x100d62b1c */
L_100d62b20:;
    *(uint64_t *)(frame + 0x120) = ((x30 ^ x30) + (0x101db5488 & ~ (x30 ^ x30) ^ 0x101db5488 - 0x101db5488) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0);  /* 0x100d62b40 */
    uint64_t v3_2b48 = *(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((x30 ^ x30) + (0x101db5488 & ~ (x30 ^ x30) ^ 0x101db5488 - 0x101db5488) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0));  /* 0x100d62b48 */
    goto *(v3_2b48);  /* unresolved indirect jump */  /* 0x100d62b50 */
    /* 0x100d62b58: fadd s3, s1, s3 */
    /* 0x100d62b60: fadd s4, s3, s4 */
    /* 0x100d62b64: fadd s4, s5, s4 */
    /* 0x100d62b68: fsub s3, s3, s5 */
    /* 0x100d62b6c: fcmp s0, s3 */
    /* 0x100d62b74: fcmp s0, s4 */
    /* 0x100d62b7c: fcmp s2, s0 */
    uint64_t v15_2b80 = ((x30 ^ x30) + (0x101db5488 & ~ (x30 ^ x30) ^ 0x101db5488 - 0x101db5488) <= (*(uint32_t *)(a1 + 0x10)) ? ((x30 ^ x30) + (0x101db5488 & ~ (x30 ^ x30) ^ 0x101db5488 - 0x101db5488) < 0 ? 1 : 0) : ((x30 ^ x30) + (0x101db5488 & ~ (x30 ^ x30) ^ 0x101db5488 - 0x101db5488) > (*(uint32_t *)(a1 + 0x10)) ? 1 : 0));  /* 0x100d62b80 */
    *(uint64_t *)(frame + 0x110) = v15_2b80;  /* 0x100d62b84 */
    uint64_t v17_2b94 = *(uint32_t *)((dispatch_table_101db5488[((*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x4)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0)]) + 0xca4);  /* 0x100d62b94 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + v15_2b80));  /* unresolved indirect jump */  /* 0x100d62b98 */
    uint64_t v3_2b9c = (*(uint32_t *)(a1 + 0x10)) csinc 0 + (a1 - (*(uint64_t *)(a0 + 0x10))) >> (*(uint32_t *)(a1 + 0x10)) * 0x2e8ba2e8ba2e0000;  /* 0x100d62b9c */
    /* 0x100d62ba4: ccmp w3, w12, #0, ge */
    uint64_t v15_2ba8 = (v3_2b9c < (*(uint32_t *)((dispatch_table_101db5488[((*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x4)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0)]) + 0xca4)) ? 1 : 0);  /* 0x100d62ba8 */
    *(uint64_t *)(frame + 0x100) = v15_2ba8;  /* 0x100d62bac */
    uint64_t v17_2bbc = *(uint32_t *)((dispatch_table_101db5488[((*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x4)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0)]) + 0xca4);  /* 0x100d62bbc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + v15_2ba8));  /* unresolved indirect jump */  /* 0x100d62bc0 */
    uint64_t v15_2bc4 = *(uint32_t *)((dispatch_table_101db5488[((*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x4)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0)]) + 0xca4);  /* 0x100d62bc4 */
    /* 0x100d62bc8: umaddl x15, w3, w15, x11 */
    uint64_t v17_2bd4 = ((*(uint32_t *)(v15_2bc4 + 0x4)) == (*(uint32_t *)((dispatch_table_101db5488[((*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x4)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0)]) + 0xca4)) ? 1 : 0);  /* 0x100d62bd4 */
    *(uint64_t *)(frame + 0x130) = v17_2bd4;  /* 0x100d62bd8 */
    uint64_t v17_2be8 = *(uint32_t *)((dispatch_table_101db5488[((*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x4)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0)]) + 0xca4);  /* 0x100d62be8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x134)) + v17_2bd4));  /* unresolved indirect jump */  /* 0x100d62bec */
    return a0;  /* 0x100d62bf8 */
    uint64_t t_2bfc = sub_101818078(a0, a1, (a1 - (*(uint64_t *)(a0 + 0x10))) >> (*(uint32_t *)(a1 + 0x10)) * 0x2e8ba2e8ba2e0000, v3_2b9c, *(uint64_t *)((*(uint64_t *)(frame + 0x134)) + v17_2bd4), a5);  /* 0x100d62bfc */
    uint64_t t_2c00 = sub_1018187d4(t_2bfc, a1, (a1 - (*(uint64_t *)(a0 + 0x10))) >> (*(uint32_t *)(a1 + 0x10)) * 0x2e8ba2e8ba2e0000, v3_2b9c, *(uint64_t *)((*(uint64_t *)(frame + 0x134)) + v17_2bd4), a5);  /* 0x100d62c00 */
}

// ---- 0x100d62c04..0x100d62ed4 (180 insns) ----
uint64_t sub_100d62c04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_2eb4;
    uint64_t t_2ed0;
    uint64_t v10_2e38;
    uint64_t v8_2ea8;
L_100d62c04:;
    *(uint64_t *)(frame + 0xf4) = 0x101db5498;  /* 0x100d62c30 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint32_t *)(a0 + 0x78)) == 0x0 ? 1 : 0);  /* 0x100d62c40 */
    *(uint64_t *)(frame + 0xb4) = 0x101db54a8;  /* 0x100d62c50 */
    *(uint64_t *)(frame + 0xa0) = 0x121d;  /* 0x100d62c58 */
    *(uint64_t *)(frame + 0x94) = 0x101db54b8;  /* 0x100d62c64 */
    *(uint64_t *)(frame + 0x84) = 0x101db54c8;  /* 0x100d62c70 */
    *(uint64_t *)(frame + 0x74) = 0x101db54d8;  /* 0x100d62c7c */
    *(uint64_t *)(frame + 0x64) = 0x101db54e8;  /* 0x100d62c88 */
    *(uint64_t *)(frame + 0x54) = 0x101db54f8;  /* 0x100d62c94 */
    *(uint64_t *)(frame + 0x44) = 0x101db5508;  /* 0x100d62ca0 */
    *(uint64_t *)(frame + 0x34) = 0x101db5518;  /* 0x100d62cac */
    *(uint64_t *)(frame + 0x24) = 0x101db5528;  /* 0x100d62cb8 */
    *(uint64_t *)(frame + 0x10) = 0x1226;  /* 0x100d62cc8 */
    *(uint64_t *)(frame + 0xa4) = 0x101d9f420;  /* 0x100d62ccc */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d62cd0 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d62cd4 */
    *(uint64_t *)(frame + 0x0) = 0x1227;  /* 0x100d62cdc */
    if (((*(uint32_t *)(a0 + 0x78)) == 0x0 ) goto L_100d62ebc;  /* 0x100d62ce4 */
    goto L_100d62ce8;  /* 0x100d62ce4 */
    *(uint64_t *)(frame + 0xb0) = ((*(int32_t *)(a0 + 0x8)) > 0x0 ? 1 : 0);  /* 0x100d62cf8 */
    if (((*(int32_t *)(a0 + 0x8)) > 0x0 ) goto L_100d62d0c;  /* 0x100d62d08 */
    goto L_100d62ebc;  /* 0x100d62d08 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(0x0)) == (*(uint32_t *)(a0 + 0x78)) ? 1 : 0);  /* 0x100d62d28 */
    if (((*(uint32_t *)(0x0)) == (*(uint32_t *)(a0 + 0x78)) ) goto L_100d62d88;  /* 0x100d62d38 */
    goto L_100d62d3c;  /* 0x100d62d38 */
    *(uint64_t *)(frame + 0x90) = (0x1 == (*(int32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100d62d4c */
    if ((0x1 == (*(int32_t *)(a0 + 0x8)) ) goto L_100d62ebc;  /* 0x100d62d5c */
    goto L_100d62d60;  /* 0x100d62d5c */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(0x2c)) == (*(uint32_t *)(a0 + 0x78)) ? 1 : 0);  /* 0x100d62d74 */
    if (((*(uint32_t *)(0x2c)) == (*(uint32_t *)(a0 + 0x78)) ) goto L_100d62d88;  /* 0x100d62d84 */
    goto L_100d62d3c;  /* 0x100d62d84 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(0x2c + 0x4)) == 0x20 ? 1 : 0);  /* 0x100d62d98 */
    if (((*(uint32_t *)(0x2c + 0x4)) == 0x20 ) goto L_100d62dac;  /* 0x100d62da8 */
    goto L_100d62ebc;  /* 0x100d62da8 */
    *(uint64_t *)(frame + 0x60) = (0x1 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100d62db4 */
    if ((0x1 < (*(int32_t *)(a0 + 0x8)) ) goto L_100d62dc8;  /* 0x100d62dc4 */
    goto L_100d62ed0;  /* 0x100d62dc4 */
    *(uint64_t *)(frame + 0x50) = ((*(int16_t *)(a0 + 0x7c)) + 0x1 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100d62ddc */
    if (((*(int16_t *)(a0 + 0x7c)) + 0x1 < (*(int32_t *)(a0 + 0x8)) ) goto L_100d62df0;  /* 0x100d62dec */
    goto L_100d62ebc;  /* 0x100d62dec */
    /* 0x100d62df8: umaddl x21, w12, w10, x11 */
    /* ldr w10, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x40) = (x0 == 0x20 ? 1 : 0);  /* 0x100d62e08 */
    if ((x0 == 0x20 ) goto L_100d62e1c;  /* 0x100d62e18 */
    goto L_100d62ebc;  /* 0x100d62e18 */
    *(uint64_t *)(frame + 0x30) = ((x0 ^ (*(uint32_t *)(0x2c + 0x4))) ^ 0xffffff3f == (x0 ^ (*(uint32_t *)(0x2c + 0x4))) ? 1 : 0);  /* 0x100d62e30 */
    uint64_t v10_2e38 = dispatch_table_101db5518[((x0 ^ (*(uint32_t *)(0x2c + 0x4))) ^ 0xffffff3f == (x0 ^ (*(uint32_t *)(0x2c + 0x4))) ? 1 : 0)];  /* 0x100d62e38 */
    goto *(v10_2e38);  /* unresolved indirect jump */  /* 0x100d62e40 */
    *(uint64_t *)(frame + 0xbc) = *(uint32_t *)(0x2c);  /* 0x100d62e48 */
    *(uint64_t *)(frame + 0xcc) = *(uint32_t *)(0x2c);  /* 0x100d62e4c */
    *(uint64_t *)(frame + 0xd8) = *(uint32_t *)(0x2c + 0x1c);  /* 0x100d62e54 */
    /* 0x100d62e6c: cneg w8, w9, mi */
    /* 0x100d62e74: umull x2, w8, w9 */
    _memmove(((*(int16_t *)(a0 + 0x7c)) > (*(uint32_t *)(0x2c + 0x1c)) ? 0x2c : x21 + (*(uint32_t *)(0x2c + 0x1c))), ((*(int16_t *)(a0 + 0x7c)) > (*(uint32_t *)(0x2c + 0x1c)) ? *(uint32_t *)(0x2c + 0x1c) + 0x2c : x21), a2);  /* 0x100d62e78 */
    /* [x21 + 0x0] = *(uint32_t *)(0x2c); (untracked base) */  /* 0x100d62e84 */
    /* [x21 + 0x8] = *(uint32_t *)(0x2c); (untracked base) */  /* 0x100d62e84 */
    /* [x21 + 0x19] = *(uint32_t *)(frame + 0xd5); (untracked base) */  /* 0x100d62e8c */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0 + 0x18)) ^ (*(uint32_t *)(frame + 0xd5)) == (*(uint32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d62ea0 */
    uint64_t v8_2ea8 = dispatch_table_101db5528[((*(uint32_t *)(a0 + 0x18)) ^ (*(uint32_t *)(frame + 0xd5)) == (*(uint32_t *)(a0 + 0x18)) ? 1 : 0)];  /* 0x100d62ea8 */
    goto *(v8_2ea8);  /* unresolved indirect jump */  /* 0x100d62eb0 */
    uint64_t t_2eb4 = sub_100dfd3d8(0, ((*(int16_t *)(a0 + 0x7c)) > (*(uint32_t *)(0x2c + 0x1c)) ? *(uint32_t *)(0x2c + 0x1c) + 0x2c : x21), a2, a3, a4, a5);  /* 0x100d62eb4 */
    return *(uint32_t *)(frame + 0xd5);  /* 0x100d62ecc */
    uint64_t t_2ed0 = sub_101818c90(*(uint32_t *)(frame + 0xd5), ((*(int16_t *)(a0 + 0x7c)) > (*(uint32_t *)(0x2c + 0x1c)) ? *(uint32_t *)(0x2c + 0x1c) + 0x2c : x21), a2, a3, a4, a5);  /* 0x100d62ed0 */
}

// ---- 0x100d62ed4..0x100d635ac (438 insns) ----
uint64_t sub_100d62ed4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_3500;
    uint64_t t_355c;
    uint64_t t_3570;
    uint64_t t_35a0;
    uint64_t t_35a4;
    uint64_t t_35a8;
    uint64_t v9_3498;
L_100d62ed4:;
    *(uint64_t *)(frame + 0x84) = 0x101db5538;  /* 0x100d62f08 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(0x102081430)) == 0x0 ? 1 : 0);  /* 0x100d62f18 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d62f2c */
    *(uint64_t *)(frame + 0x70) = 0x1229;  /* 0x100d62f34 */
    *(uint64_t *)(frame + 0x64) = 0x101db5548;  /* 0x100d62f40 */
    *(uint64_t *)(frame + 0x54) = 0x101db5558;  /* 0x100d62f4c */
    *(uint64_t *)(frame + 0x44) = 0x101db5568;  /* 0x100d62f58 */
    *(uint64_t *)(frame + 0x34) = 0x101db5578;  /* 0x100d62f64 */
    *(uint64_t *)(frame + 0x24) = 0x101db5588;  /* 0x100d62f70 */
    *(uint64_t *)(frame + 0x14) = 0x101db5598;  /* 0x100d62f7c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d62f80 */
    *(uint64_t *)(frame + 0x0) = 0x1233;  /* 0x100d62f88 */
    if (((*(uint32_t *)(0x102081430)) == 0x0 ) goto L_100d62fc8;  /* 0x100d62f98 */
    goto L_100d62f9c;  /* 0x100d62f98 */
    *(uint64_t *)(0x102081430) = 0x1;  /* 0x100d62fa4 */
    *(uint64_t *)(frame + 0x60) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1);  /* 0x100d62fb4 */
    goto *(dispatch_101db5548[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)]);  /* table 101db5548, 64 entries; first: 0x100d634b4, 0x100d63590, 0x100d634d4, 0x100d63568, 0x100d63590, 0x100d635a4 ... */  /* 0x100d62fc4 */
    *(uint8_t *)(0x101d95900) = 0x4e;  /* 0x100d62fe8 */
    *(uint8_t *)(0x101d95900 + 0x1) = 0x65;  /* 0x100d62ff8 */
    *(uint8_t *)(0x101d95900 + 0x2) = 0x67;  /* 0x100d63010 */
    *(uint8_t *)(0x101d95900 + 0x3) = 0x64;  /* 0x100d6301c */
    *(uint8_t *)(0x101d95900 + 0x4) = (0xce | ~ 0x42) & 0x73;  /* 0x100d63038 */
    *(uint8_t *)(0x101d95900 + 0x5) = 0x7c;  /* 0x100d63050 */
    *(uint8_t *)(0x101d95900 + 0x6) = 0x74;  /* 0x100d63060 */
    *(uint8_t *)(0x101d95900 + 0x7) = 0xffffffffffffffff;  /* 0x100d63074 */
    *(uint8_t *)(0x101d95900 + 0x8) = 0x20;  /* 0x100d63084 */
    *(uint8_t *)(0x101d95900 + 0x9) = (0xf2 & ~ 0x26) | 0x4 ^ 0xb6;  /* 0x100d630a8 */
    *(uint8_t *)(0x101d95900 + 0xa) = 0xffffff65;  /* 0x100d630b4 */
    *(uint8_t *)(0x101d95900 + 0xb) = 0x20;  /* 0x100d630c4 */
    *(uint8_t *)(0x101d95900 + 0xc) = 0xffffffffffffffeb;  /* 0x100d630d8 */
    *(uint8_t *)(0x101d95900 + 0xd) = 0x33333361;  /* 0x100d630e4 */
    *(uint8_t *)(0x101d95900 + 0xe) = 0x70;  /* 0x100d63100 */
    *(uint8_t *)(0x101d95900 + 0xf) = 0x91 | (0x42 & ~ 0xd1);  /* 0x100d63120 */
    *(uint8_t *)(0x101d95900 + 0x10) = 0x65;  /* 0x100d63130 */
    *(uint8_t *)(0x101d95900 + 0x11) = 0x64;  /* 0x100d6313c */
    *(uint8_t *)(0x101d95900 + 0x12) = 0x20;  /* 0x100d6314c */
    *(uint8_t *)(0x101d95900 + 0x13) = 0xbd & (0x56 | ~ 0x34);  /* 0x100d6316c */
    *(uint8_t *)(0x101d95900 + 0x14) = (0xb4 & ~ 0x12) | 0x2 ^ 0xffffffc3;  /* 0x100d6318c */
    *(uint8_t *)(0x101d95900 + 0x15) = 0x74;  /* 0x100d6319c */
    *(uint8_t *)(0x101d95900 + 0x16) = 0x77;  /* 0x100d631ac */
    *(uint8_t *)(0x101d95900 + 0x17) = (0xb6 & ~ 0xb7) | 0x1 ^ 0x64;  /* 0x100d631cc */
    *(uint8_t *)(0x101d95900 + 0x18) = 0x65;  /* 0x100d631d8 */
    *(uint8_t *)(0x101d95900 + 0x19) = 0x7e;  /* 0x100d631f0 */
    *(uint8_t *)(0x101d95900 + 0x1a) = 0x20;  /* 0x100d63200 */
    *(uint8_t *)(0x101d95900 + 0x1b) = 0xfffffffffffffff3;  /* 0x100d63214 */
    *(uint8_t *)(0x101d95900 + 0x1c) = 0x65;  /* 0x100d6321c */
    *(uint8_t *)(0x101d95900 + 0x1d) = (0x3d | ~ 0xa5) & 0xe7;  /* 0x100d63238 */
    *(uint8_t *)(0x101d95900 + 0x1e) = 0x80 | (0x5f & ~ 0xc9);  /* 0x100d63254 */
    *(uint8_t *)(0x101d95900 + 0x1f) = (0xcb & ~ 0xa5) | 0x24;  /* 0x100d63270 */
    *(uint8_t *)(0x101d95900 + 0x20) = (0x9d & ~ 0xc9) | 0x40;  /* 0x100d6328c */
    *(uint8_t *)(0x101d95900 + 0x21) = 0x61;  /* 0x100d6329c */
    *(uint8_t *)(0x101d95900 + 0x22) = 0x62;  /* 0x100d632ac */
    *(uint8_t *)(0x101d95900 + 0x23) = 0x42;  /* 0x100d632b8 */
    *(uint8_t *)(0x101d95900 + 0x24) = 0x6f;  /* 0x100d632d0 */
    *(uint8_t *)(0x101d95900 + 0x25) = (0x35 & ~ 0x47) | 0x42;  /* 0x100d632ec */
    *(uint8_t *)(0x101d95900 + 0x26) = 0xffffff28;  /* 0x100d632f8 */
    *(uint8_t *)(0x101d95900 + 0x27) = (0xab & ~ 0x82) | 0x0;  /* 0x100d63314 */
    *(uint8_t *)(0x101d95900 + 0x28) = 0x20;  /* 0x100d63320 */
    *(uint8_t *)(0x101d95900 + 0x29) = 0x61;  /* 0x100d63330 */
    *(uint8_t *)(0x101d95900 + 0x2a) = 0x7e;  /* 0x100d63344 */
    *(uint8_t *)(0x101d95900 + 0x2b) = (0xdb & ~ 0xa3) | 0x20 ^ 0x1c;  /* 0x100d63364 */
    *(uint8_t *)(0x101d95900 + 0x2c) = 0x23;  /* 0x100d63378 */
    *(uint8_t *)(0x101d95900 + 0x2d) = 0x7d;  /* 0x100d6338c */
    *(uint8_t *)(0x101d95900 + 0x2e) = (0x9c & ~ 0xf2) | 0x62;  /* 0x100d633a8 */
    *(uint8_t *)(0x101d95900 + 0x2f) = 0x66;  /* 0x100d633bc */
    *(uint8_t *)(0x101d95900 + 0x30) = (0x53 & ~ 0x7) | 0x4;  /* 0x100d633d8 */
    *(uint8_t *)(0x101d95900 + 0x31) = 0x6b;  /* 0x100d633ec */
    *(uint8_t *)(0x101d95900 + 0x32) = 0x9d;  /* 0x100d633f8 */
    *(uint8_t *)(0x101d95900 + 0x33) = 0x42;  /* 0x100d63408 */
    *(uint8_t *)(0x101d95900 + 0x34) = (0x94 & ~ 0xf5) | 0x61;  /* 0x100d63420 */
    *(uint8_t *)(0x101d95900 + 0x35) = 0xffffff72;  /* 0x100d6342c */
    *(uint8_t *)(0x101d95900 + 0x36) = 0x28;  /* 0x100d63438 */
    *(uint8_t *)(0x101d95900 + 0x37) = 0x29;  /* 0x100d63448 */
    /* 0x100d63458: bfxil w13, w12, #0, #2 */
    *(uint8_t *)(0x101d95900 + 0x38) = (0xfc & ~ 0xba) ^ 0x67;  /* 0x100d63464 */
    *(uint8_t *)(0x101d95900 + 0x39) = (0x1d & ~ 0xbc) | 0xa0 ^ 0xa1;  /* 0x100d63488 */
    *(uint64_t *)(*(uint64_t *)(0x1020f86a0)) = 0x1;  /* 0x100d63490 */
    uint64_t v9_3498 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101db5548[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)])) + 0x1460);  /* 0x100d63498 */
    *(uint64_t *)(frame + 0x60) = *(uint8_t *)(v9_3498 + 0xd1);  /* 0x100d634a0 */
    goto *(dispatch_101db5548[*(uint8_t *)(v9_3498 + 0xd1)]);  /* table 101db5548, 64 entries; first: 0x100d634b4, 0x100d63590, 0x100d634d4, 0x100d63568, 0x100d63590, 0x100d635a4 ... */  /* 0x100d634b0 */
    *(uint64_t *)(frame + 0x50) = (x19 == 0x0 ? 1 : 0);  /* 0x100d634c0 */
    if ((x19 == 0x0 ) goto L_100d63568;  /* 0x100d634d0 */
    goto L_100d634d4;  /* 0x100d634d0 */
    *(uint64_t *)(frame + 0x30) = ((a2 | 0xffdfffff) == 0x1 ? 1 : 0);  /* 0x100d634e4 */
    if (((a2 | 0xffdfffff) == 0x1 ) goto L_100d634f8;  /* 0x100d634f4 */
    goto L_100d635a0;  /* 0x100d634f4 */
    uint64_t t_3500 = sub_100d635ac(x19, a0, a1, a2, 0x0, 0xc2);  /* 0x100d63500 */
    *(uint64_t *)(frame + 0x20) = ((a2 | 0xfffffff7) != 0x1 ? 0 : t_3500);  /* 0x100d63510 */
    goto *(dispatch_101db5588[((a2 | 0xfffffff7) != 0x1 ? 0 : t_3500)]);  /* table 101db5588, 64 entries; first: 0x100d63590, 0x100d63524, 0x100d6354c, 0x100d635a8, 0x100d63c34, 0x100d63b10 ... */  /* 0x100d63520 */
    /* ldrsh w8, [x19 + 0x86] (untracked base) */
    /* ldr w9, [x19 + 0x8] (untracked base) */
    /* 0x100d63530: ccmp w9, w8, #4, ge */
    *(uint64_t *)(frame + 0x10) = (x0 <= 0x0 ? 1 : 0);  /* 0x100d63538 */
    if ((x0 <= 0x0 ) goto L_100d635a8;  /* 0x100d63548 */
    goto L_100d6354c;  /* 0x100d63548 */
    /* ldr x9, [x19 + 0x10] (untracked base) */
    /* 0x100d63554: umull x8, w8, w10 */
    uint64_t t_355c = sub_100de0f34(*(uint32_t *)(x0 + x0), a0, a1, a2, 0x0, 0xc2);  /* 0x100d6355c */
    goto L_100d63590;  /* 0x100d63564 */
L_100d63568:;
    uint64_t t_3570 = sub_100d8ab40(0x101d95900, a0, a1, a2, 0x0, 0xc2);  /* 0x100d63570 */
    *(uint64_t *)(frame + 0x40) = t_3570;  /* 0x100d6357c */
    goto *(dispatch_101db5568[t_3570]);  /* table 101db5568, 64 entries; first: 0x100d63590, 0x100d635a4, 0x100d635a0, 0x100d634f8, 0x100d63590, 0x100d63524 ... */  /* 0x100d6358c */
L_100d63590:;
    return 0x0;  /* 0x100d6359c */
    uint64_t t_35a0 = sub_101819164(0x0, a0, a1, a2, 0x0, 0xc2);  /* 0x100d635a0 */
    uint64_t t_35a4 = sub_101819bd8(t_35a0, a0, a1, a2, 0x0, 0xc2);  /* 0x100d635a4 */
    uint64_t t_35a8 = sub_101819808(t_35a4, a0, a1, a2, 0x0, 0xc2);  /* 0x100d635a8 */
}

// ---- 0x100d635ac..0x100d64f74 (1650 insns) ----
uint64_t sub_100d635ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x780];
    uint64_t t_3d50;
    uint64_t t_3d9c;
    uint64_t t_3dec;
    uint64_t t_3f4c;
    uint64_t t_3f94;
    uint64_t t_3fcc;
    uint64_t t_3fd4;
    uint64_t t_40a0;
    uint64_t t_41a0;
    uint64_t t_41b4;
    uint64_t t_4428;
    uint64_t t_450c;
    uint64_t t_453c;
    uint64_t t_4554;
    uint64_t t_4584;
    uint64_t t_4648;
    uint64_t t_47b8;
    uint64_t t_4860;
    uint64_t t_49bc;
    uint64_t t_4a70;
    uint64_t t_4a84;
    uint64_t t_4b20;
    uint64_t t_4b78;
    uint64_t t_4bac;
    uint64_t t_4bd4;
    uint64_t t_4bf0;
    uint64_t t_4c08;
    uint64_t t_4c10;
    uint64_t t_4c80;
    uint64_t t_4c9c;
    uint64_t t_4d2c;
    uint64_t t_4d78;
    uint64_t t_4dcc;
    uint64_t t_4e88;
    uint64_t t_4f28;
    uint64_t t_4f3c;
    uint64_t t_4f64;
    uint64_t t_4f68;
    uint64_t t_4f6c;
    uint64_t t_4f70;
    uint64_t v0_4a68;
    uint64_t v0_4b18;
    uint64_t v10_414c;
    uint64_t v10_43fc;
    uint64_t v11_3edc;
    uint64_t v12_3ed0;
    uint64_t v12_3f18;
    uint64_t v1_4098;
    uint64_t v22_3f88;
    uint64_t v23_47c4;
    uint64_t v23_47e0;
    uint64_t v2_41a8;
    uint64_t v2_4d4c;
    uint64_t v4_462c;
    uint64_t v8_3e44;
    uint64_t v8_3f40;
    uint64_t v8_3fb0;
    uint64_t v8_4068;
    uint64_t v8_4078;
    uint64_t v8_4090;
    uint64_t v8_40c0;
    uint64_t v8_40fc;
    uint64_t v8_4190;
    uint64_t v8_4244;
    uint64_t v8_42bc;
    uint64_t v8_430c;
    uint64_t v8_4394;
    uint64_t v8_43f4;
    uint64_t v8_4444;
    uint64_t v8_45f0;
    uint64_t v8_4694;
    uint64_t v8_46b0;
    uint64_t v8_46f4;
    uint64_t v8_4720;
    uint64_t v8_4840;
    uint64_t v8_488c;
    uint64_t v8_48a8;
    uint64_t v8_48d4;
    uint64_t v8_48f8;
    uint64_t v8_4908;
    uint64_t v8_492c;
    uint64_t v8_4950;
    uint64_t v8_4954;
    uint64_t v8_4990;
    uint64_t v8_49d4;
    uint64_t v8_4aac;
    uint64_t v8_4ad0;
    uint64_t v8_4c20;
    uint64_t v8_4d84;
    uint64_t v8_4d94;
    uint64_t v8_4e54;
    uint64_t v8_4e78;
    uint64_t v8_4ec0;
    uint64_t v9_412c;
    uint64_t v9_43c4;
    uint64_t v9_43e8;
    uint64_t v9_45a0;
    uint64_t v9_4620;
    uint64_t v9_4680;
    uint64_t v9_4688;
    uint64_t v9_482c;
    uint64_t v9_4834;
    uint64_t v9_4c54;
    uint64_t v9_4d00;
L_100d635ac:;
    *(uint64_t *)(frame + 0xf0) = a4;  /* 0x100d635d8 */
    *(uint64_t *)(frame + 0x7b0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d635f8 */
    *(uint64_t *)(frame + 0x7a8) = 0x101db55a8;  /* 0x100d63608 */
    *(uint64_t *)(frame + 0x7a4) = ((*(uint32_t *)(0x102081434)) == 0x0 ? 1 : 0);  /* 0x100d63628 */
    *(uint64_t *)(frame + 0x798) = 0x101d9f420;  /* 0x100d63634 */
    *(uint64_t *)(frame + 0x794) = 0x1235;  /* 0x100d6363c */
    *(uint64_t *)(frame + 0x788) = 0x101db55b8;  /* 0x100d63648 */
    *(uint64_t *)(frame + 0x778) = 0x101d9f420;  /* 0x100d6364c */
    *(uint64_t *)(frame + 0x774) = 0x1237;  /* 0x100d63654 */
    *(uint64_t *)(frame + 0x768) = 0x101db55c8;  /* 0x100d63660 */
    *(uint64_t *)(frame + 0x758) = 0x101db55d8;  /* 0x100d6366c */
    *(uint64_t *)(frame + 0x748) = 0x101db55e8;  /* 0x100d63678 */
    *(uint64_t *)(frame + 0x738) = 0x101d9f420;  /* 0x100d6367c */
    *(uint64_t *)(frame + 0x734) = 0x12a4;  /* 0x100d63684 */
    *(uint64_t *)(frame + 0x728) = 0x101db55f8;  /* 0x100d63690 */
    *(uint64_t *)(frame + 0x718) = 0x101db5608;  /* 0x100d6369c */
    *(uint64_t *)(frame + 0x708) = 0x101db5618;  /* 0x100d636a8 */
    *(uint64_t *)(frame + 0x6f8) = 0x101d9f420;  /* 0x100d636ac */
    *(uint64_t *)(frame + 0x6f4) = 0x1242;  /* 0x100d636b4 */
    *(uint64_t *)(frame + 0x6e8) = 0x101db5628;  /* 0x100d636c0 */
    *(uint64_t *)(frame + 0x6d8) = 0x101db5638;  /* 0x100d636cc */
    *(uint64_t *)(frame + 0x6c8) = 0x101db5648;  /* 0x100d636d8 */
    *(uint64_t *)(frame + 0x6b8) = 0x101d9f420;  /* 0x100d636dc */
    *(uint64_t *)(frame + 0x6b4) = 0x124a;  /* 0x100d636e4 */
    *(uint64_t *)(frame + 0x6a8) = 0x101db5658;  /* 0x100d636f0 */
    *(uint64_t *)(frame + 0x698) = 0x101d9f420;  /* 0x100d636f4 */
    *(uint64_t *)(frame + 0x694) = 0x1247;  /* 0x100d636fc */
    *(uint64_t *)(frame + 0x688) = 0x101db5668;  /* 0x100d63708 */
    *(uint64_t *)(frame + 0x678) = 0x101d9f420;  /* 0x100d6370c */
    *(uint64_t *)(frame + 0x674) = 0x1249;  /* 0x100d63714 */
    *(uint64_t *)(frame + 0x668) = 0x101d9f420;  /* 0x100d63718 */
    *(uint64_t *)(frame + 0x664) = 0x124a;  /* 0x100d6371c */
    *(uint64_t *)(frame + 0x658) = 0x101db5678;  /* 0x100d63728 */
    *(uint64_t *)(frame + 0x648) = 0x101d9f420;  /* 0x100d6372c */
    *(uint64_t *)(frame + 0x644) = 0x124d;  /* 0x100d63734 */
    *(uint64_t *)(frame + 0x638) = 0x101db5688;  /* 0x100d63748 */
    *(uint64_t *)(frame + 0x628) = 0x101db5698;  /* 0x100d6374c */
    *(uint64_t *)(frame + 0x618) = 0x101d9f420;  /* 0x100d63750 */
    *(uint64_t *)(frame + 0x614) = 0x1251;  /* 0x100d63760 */
    *(uint64_t *)(frame + 0x608) = 0x101db56a8;  /* 0x100d63764 */
    *(uint64_t *)(frame + 0x5f8) = 0x101d9f420;  /* 0x100d63768 */
    *(uint64_t *)(frame + 0x5f4) = 0x1253;  /* 0x100d63778 */
    *(uint64_t *)(frame + 0x5e8) = 0x101db56b8;  /* 0x100d6377c */
    *(uint64_t *)(frame + 0x5d8) = 0x101d9f420;  /* 0x100d63780 */
    *(uint64_t *)(frame + 0x5d4) = 0x1255;  /* 0x100d63790 */
    *(uint64_t *)(frame + 0x5c8) = 0x101db56c8;  /* 0x100d63794 */
    *(uint64_t *)(frame + 0x5b8) = 0x101db56d8;  /* 0x100d637a8 */
    *(uint64_t *)(frame + 0x5a8) = 0x101db56e8;  /* 0x100d637ac */
    *(uint64_t *)(frame + 0x598) = 0x101db56f8;  /* 0x100d637c0 */
    *(uint64_t *)(frame + 0x588) = 0x101db5708;  /* 0x100d637c4 */
    *(uint64_t *)(frame + 0x578) = 0x101db5718;  /* 0x100d637d8 */
    *(uint64_t *)(frame + 0x568) = 0x101db5728;  /* 0x100d637dc */
    *(uint64_t *)(frame + 0x558) = 0x101d9f420;  /* 0x100d637e0 */
    *(uint64_t *)(frame + 0x554) = 0x125e;  /* 0x100d637f0 */
    *(uint64_t *)(frame + 0x548) = 0x101db5738;  /* 0x100d637f4 */
    *(uint64_t *)(frame + 0x538) = 0x101db5748;  /* 0x100d63800 */
    *(uint64_t *)(frame + 0x528) = 0x101d9f420;  /* 0x100d63804 */
    *(uint64_t *)(frame + 0x524) = 0x1261;  /* 0x100d6380c */
    *(uint64_t *)(frame + 0x518) = 0x101db5758;  /* 0x100d63818 */
    *(uint64_t *)(frame + 0x508) = 0x101d9f420;  /* 0x100d6381c */
    *(uint64_t *)(frame + 0x504) = 0x1266;  /* 0x100d63824 */
    *(uint64_t *)(frame + 0x4f8) = 0x101db5768;  /* 0x100d63838 */
    *(uint64_t *)(frame + 0x4e8) = 0x101db5778;  /* 0x100d6383c */
    *(uint64_t *)(frame + 0x4d8) = 0x101d9f420;  /* 0x100d63840 */
    *(uint64_t *)(frame + 0x4d4) = 0x1266;  /* 0x100d63844 */
    *(uint64_t *)(frame + 0x4c8) = 0x101db5788;  /* 0x100d63850 */
    *(uint64_t *)(frame + 0x4b8) = 0x101d9f420;  /* 0x100d63854 */
    *(uint64_t *)(frame + 0x4b4) = 0x12a4;  /* 0x100d63858 */
    *(uint64_t *)(frame + 0x4a8) = 0x101db5798;  /* 0x100d63864 */
    *(uint64_t *)(frame + 0x498) = 0x101d9f420;  /* 0x100d63868 */
    *(uint64_t *)(frame + 0x494) = 0x126a;  /* 0x100d63870 */
    *(uint64_t *)(frame + 0x488) = 0x101db57a8;  /* 0x100d6387c */
    *(uint64_t *)(frame + 0x478) = 0x101d9f420;  /* 0x100d63880 */
    *(uint64_t *)(frame + 0x474) = 0x126d;  /* 0x100d63888 */
    *(uint64_t *)(frame + 0x468) = 0x101d9f420;  /* 0x100d6388c */
    *(uint64_t *)(frame + 0x464) = 0x126d;  /* 0x100d63898 */
    *(uint64_t *)(frame + 0x458) = 0x101db57b8;  /* 0x100d6389c */
    *(uint64_t *)(frame + 0x448) = 0x101db57c8;  /* 0x100d638a8 */
    *(uint64_t *)(frame + 0x438) = 0x101d9f420;  /* 0x100d638ac */
    *(uint64_t *)(frame + 0x434) = 0x1270;  /* 0x100d638b4 */
    *(uint64_t *)(frame + 0x428) = 0x101db57d8;  /* 0x100d638c8 */
    *(uint64_t *)(frame + 0x418) = 0x101db57e8;  /* 0x100d638cc */
    *(uint64_t *)(frame + 0x408) = 0x101d9f420;  /* 0x100d638d0 */
    *(uint64_t *)(frame + 0x404) = 0x1273;  /* 0x100d638d8 */
    *(uint64_t *)(frame + 0x3f8) = 0x101d9f420;  /* 0x100d638dc */
    *(uint64_t *)(frame + 0x3f4) = 0x12a3;  /* 0x100d638e4 */
    *(uint64_t *)(frame + 0x3e8) = 0x101db57f8;  /* 0x100d638f0 */
    *(uint64_t *)(frame + 0x3d8) = 0x101d9f420;  /* 0x100d638f4 */
    *(uint64_t *)(frame + 0x3d4) = 0x1278;  /* 0x100d638fc */
    *(uint64_t *)(frame + 0x3c8) = 0x101db5808;  /* 0x100d63908 */
    *(uint64_t *)(frame + 0x3b8) = 0x101d9f420;  /* 0x100d6390c */
    *(uint64_t *)(frame + 0x3b4) = 0x1278;  /* 0x100d63910 */
    *(uint64_t *)(frame + 0x3a8) = 0x101db5818;  /* 0x100d6391c */
    *(uint64_t *)(frame + 0x398) = 0x101db5828;  /* 0x100d63928 */
    *(uint64_t *)(frame + 0x388) = 0x101db5838;  /* 0x100d63934 */
    *(uint64_t *)(frame + 0x378) = 0x101db5848;  /* 0x100d63940 */
    *(uint64_t *)(frame + 0x368) = 0x101db5858;  /* 0x100d6394c */
    *(uint64_t *)(frame + 0x358) = 0x101db5868;  /* 0x100d63958 */
    *(uint64_t *)(frame + 0x348) = 0x101db5878;  /* 0x100d63964 */
    *(uint64_t *)(frame + 0x338) = 0x101db5888;  /* 0x100d63970 */
    *(uint64_t *)(frame + 0x328) = 0x101d9f420;  /* 0x100d63974 */
    *(uint64_t *)(frame + 0x324) = 0x1281;  /* 0x100d6397c */
    *(uint64_t *)(frame + 0x318) = 0x101db5898;  /* 0x100d63988 */
    *(uint64_t *)(frame + 0x308) = 0x101db58a8;  /* 0x100d63994 */
    *(uint64_t *)(frame + 0x2f8) = 0x101db58b8;  /* 0x100d639a0 */
    *(uint64_t *)(frame + 0x2e8) = 0x101db58c8;  /* 0x100d639ac */
    *(uint64_t *)(frame + 0x2d8) = 0x101d9f420;  /* 0x100d639b0 */
    *(uint64_t *)(frame + 0x2d4) = 0x1287;  /* 0x100d639b8 */
    *(uint64_t *)(frame + 0x2c8) = 0x101d9f420;  /* 0x100d639bc */
    *(uint64_t *)(frame + 0x2c4) = 0x1287;  /* 0x100d639c0 */
    *(uint64_t *)(frame + 0x2b8) = 0x101db58d8;  /* 0x100d639cc */
    *(uint64_t *)(frame + 0x2a8) = 0x101db58e8;  /* 0x100d639d8 */
    *(uint64_t *)(frame + 0x298) = 0x101db58f8;  /* 0x100d639e4 */
    *(uint64_t *)(frame + 0x288) = 0x101db5908;  /* 0x100d639f0 */
    *(uint64_t *)(frame + 0x278) = 0x101d9f420;  /* 0x100d639f4 */
    *(uint64_t *)(frame + 0x274) = 0x128d;  /* 0x100d639fc */
    *(uint64_t *)(frame + 0x268) = 0x101d9f420;  /* 0x100d63a00 */
    *(uint64_t *)(frame + 0x264) = 0x128d;  /* 0x100d63a04 */
    *(uint64_t *)(frame + 0x258) = 0x101db5918;  /* 0x100d63a18 */
    *(uint64_t *)(frame + 0x248) = 0x101db5928;  /* 0x100d63a1c */
    *(uint64_t *)(frame + 0x238) = 0x101db5938;  /* 0x100d63a30 */
    *(uint64_t *)(frame + 0x228) = 0x101db5948;  /* 0x100d63a34 */
    *(uint64_t *)(frame + 0x218) = 0x101d9f420;  /* 0x100d63a38 */
    *(uint64_t *)(frame + 0x214) = 0x1292;  /* 0x100d63a48 */
    *(uint64_t *)(frame + 0x208) = 0x101db5958;  /* 0x100d63a4c */
    *(uint64_t *)(frame + 0x1f8) = 0x101d9f420;  /* 0x100d63a50 */
    *(uint64_t *)(frame + 0x1f4) = 0x1294;  /* 0x100d63a60 */
    *(uint64_t *)(frame + 0x1e8) = 0x101db5968;  /* 0x100d63a64 */
    *(uint64_t *)(frame + 0x1d8) = 0x101d9f420;  /* 0x100d63a68 */
    *(uint64_t *)(frame + 0x1d4) = 0x1296;  /* 0x100d63a78 */
    *(uint64_t *)(frame + 0x1c8) = 0x101db5978;  /* 0x100d63a7c */
    *(uint64_t *)(frame + 0x1b8) = 0x101db5988;  /* 0x100d63a90 */
    *(uint64_t *)(frame + 0x1a8) = 0x101db5998;  /* 0x100d63a94 */
    *(uint64_t *)(frame + 0x198) = 0x101db59a8;  /* 0x100d63aa8 */
    *(uint64_t *)(frame + 0x188) = 0x101db59b8;  /* 0x100d63aac */
    *(uint64_t *)(frame + 0x178) = 0x101d9f420;  /* 0x100d63ab0 */
    *(uint64_t *)(frame + 0x174) = 0x129c;  /* 0x100d63ab8 */
    *(uint64_t *)(frame + 0x168) = 0x101d9f420;  /* 0x100d63abc */
    *(uint64_t *)(frame + 0x164) = 0x129d;  /* 0x100d63ac4 */
    *(uint64_t *)(frame + 0x158) = 0x101db59c8;  /* 0x100d63ad0 */
    *(uint64_t *)(frame + 0x148) = 0x101d9f420;  /* 0x100d63ad4 */
    *(uint64_t *)(frame + 0x144) = 0x129f;  /* 0x100d63adc */
    *(uint64_t *)(frame + 0x138) = 0x101db59d8;  /* 0x100d63af0 */
    *(uint64_t *)(frame + 0x128) = 0x101db59e8;  /* 0x100d63af4 */
    *(uint64_t *)(frame + 0x118) = 0x101d9f420;  /* 0x100d63af8 */
    *(uint64_t *)(frame + 0x114) = 0x12a3;  /* 0x100d63afc */
    *(uint64_t *)(frame + 0x108) = 0x101d9f420;  /* 0x100d63b00 */
    *(uint64_t *)(frame + 0x104) = 0x12a4;  /* 0x100d63b04 */
    if (((*(uint32_t *)(0x102081434)) == 0x0 ) goto L_100d63b10;  /* 0x100d63b0c */
    goto L_100d63c34;  /* 0x100d63b0c */
    *(uint8_t *)(0x101d9594d) = 0x27;  /* 0x100d63b30 */
    *(uint8_t *)(0x101d9594d + 0x1) = 0xef;  /* 0x100d63b48 */
    *(uint8_t *)(0x101d9594d + 0x2) = 0x3e;  /* 0x100d63b5c */
    *(uint8_t *)(0x101d9594d + 0x3) = 0x73;  /* 0x100d63b6c */
    *(uint8_t *)(0x101d9594d + 0x4) = 0x2d;  /* 0x100d63b8c */
    *(uint8_t *)(0x101d95941) = 0xfe & (0xd | ~ 0x2e);  /* 0x100d63bb4 */
    *(uint8_t *)(0x101d95941 + 0x1) = 0x6f;  /* 0x100d63bc8 */
    *(uint8_t *)(0x101d95941 + 0x2) = 0x4c;  /* 0x100d63bd4 */
    *(uint8_t *)(0x101d95941 + 0x3) = 0x4f;  /* 0x100d63be4 */
    *(uint8_t *)(0x101d95941 + 0x4) = 0x57;  /* 0x100d63bfc */
    *(uint8_t *)(0x101d95941 + 0x5) = 0x77;  /* 0x100d63c14 */
    *(uint8_t *)(0x101d95941 + 0x6) = 0x81;  /* 0x100d63c30 */
    *(uint64_t *)(0x102081434) = 0x1;  /* 0x100d63c38 */
    *(uint64_t *)(frame + 0xc8) = (frame + 0x0) - 0x10 - 0x10;  /* 0x100d63c50 */
    *(uint64_t *)(frame + 0xe8) = (frame + 0x0) - 0x10 - 0x10 - 0x10;  /* 0x100d63c5c */
    *(uint64_t *)(frame + 0xa0) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d63c68 */
    *(uint64_t *)(frame + 0x98) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d63c74 */
    *(uint64_t *)(frame + 0xd0) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d63c80 */
    *(uint64_t *)(frame + 0xc0) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d63c8c */
    *(uint64_t *)(frame + 0x80) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d63ca0 */
    *(uint64_t *)(frame + 0x88) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d63cac */
    *(uint64_t *)(frame + 0x78) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d63cb8 */
    *(uint64_t *)(frame + 0x70) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d63cc4 */
    *(uint64_t *)(frame + 0xa8) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d63cd0 */
    *(uint64_t *)(frame + 0xb0) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d63cdc */
    *(uint64_t *)(frame + 0x784) = *(uint8_t *)(a0 + 0x7f);  /* 0x100d63cf4 */
    *(uint64_t *)(frame + 0xf8) = *(uint64_t *)(0x1020f86a0);  /* 0x100d63d00 */
    goto *(dispatch_101db55b8[*(uint8_t *)(a0 + 0x7f)]);  /* table 101db55b8, 64 entries; first: 0x100d63d0c, 0x100d63d2c, 0x100d63d90, 0x100d63df0, 0x100d63dc0, 0x100d63e14 ... */  /* 0x100d63d08 */
    *(uint64_t *)(frame + 0xe0) = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460);  /* 0x100d63d10 */
    *(uint64_t *)(frame + 0x764) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1);  /* 0x100d63d18 */
    goto *(dispatch_101db55c8[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)]);  /* table 101db55c8, 64 entries; first: 0x100d63d90, 0x100d63df0, 0x100d63dc0, 0x100d63e14, 0x100d63dd8, 0x100d63df8 ... */  /* 0x100d63d28 */
    *(uint64_t *)(frame + 0x30) = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e38);  /* 0x100d63d38 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08);  /* 0x100d63d40 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08);  /* 0x100d63d40 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20);  /* 0x100d63d48 */
    uint64_t t_3d50 = sub_100d5f5f8(a0, a1, a2, a3, a4, a5);  /* 0x100d63d50 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08);  /* 0x100d63d5c */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08);  /* 0x100d63d5c */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20);  /* 0x100d63d64 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e38) = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e38);  /* 0x100d63d6c */
    *(uint64_t *)(frame + 0xe0) = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460);  /* 0x100d63d74 */
    *(uint64_t *)(frame + 0x764) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1);  /* 0x100d63d7c */
    goto *(dispatch_101db55c8[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)]);  /* table 101db55c8, 64 entries; first: 0x100d63d90, 0x100d63df0, 0x100d63dc0, 0x100d63e14, 0x100d63dd8, 0x100d63df8 ... */  /* 0x100d63d8c */
    uint64_t t_3d9c = sub_100d62790(a0, a1, a4, a3, a4, a5);  /* 0x100d63d9c */
    *(uint64_t *)(frame + 0x754) = (a2 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? 1 : 0);  /* 0x100d63dac */
    if ((a2 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ) goto L_100d63e14;  /* 0x100d63dbc */
    goto L_100d63dc0;  /* 0x100d63dbc */
    *(uint64_t *)(frame + 0x744) = *(uint8_t *)(a2);  /* 0x100d63dc4 */
    goto *(dispatch_101db55e8[*(uint8_t *)(a2)]);  /* table 101db55e8, 64 entries; first: 0x100d63dd8, 0x100d63df8, 0x100d64f6c, 0x100d63e14, 0x100d63e38, 0x100d64f64 ... */  /* 0x100d63dd4 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100d63dd8 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = 0;  /* 0x100d63dd8 */
    uint64_t t_3dec = sub_100dc9c3c((frame + 0x0) - 0x10, t_3d9c, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20), a4, a5);  /* 0x100d63dec */
    goto L_100d64edc;  /* 0x100d63df4 */
L_100d63df8:;
    *(uint64_t *)(frame + 0x724) = (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? 1 : 0);  /* 0x100d63e00 */
    if ((a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ) goto L_100d63e14;  /* 0x100d63e10 */
    goto L_100d64f6c;  /* 0x100d63e10 */
    /* 0x100d63e18: bics wzr, w8, w26 */
    *(uint64_t *)(frame + 0x714) = (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? 1 : 0);  /* 0x100d63e20 */
    if ((a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ) goto L_100d64f64;  /* 0x100d63e34 */
    goto L_100d63e38;  /* 0x100d63e34 */
    uint64_t v8_3e44 = (a3 + (a3 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)))) - (a3 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)));  /* 0x100d63e44 */
    /* 0x100d63e50: ccmp x24, #0, #0, eq */
    /* 0x100d63e60: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x704) = (t_3d9c > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? 1 : 0);  /* 0x100d63e68 */
    *(uint64_t *)(frame + 0x58) = (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? a2 : 0);  /* 0x100d63e74 */
    *(uint64_t *)(frame + 0xbc) = (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? v8_3e44 : a3);  /* 0x100d63e78 */
    if ((t_3d9c > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ) goto L_100d63eac;  /* 0x100d63e80 */
    goto L_100d63e84;  /* 0x100d63e80 */
    *(uint64_t *)(frame + 0x6c4) = ((*(int32_t *)(a0 + 0x8)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0);  /* 0x100d63e90 */
    if (((*(int32_t *)(a0 + 0x8)) == (*(uint32_t *)(a0 + 0xc)) ) goto L_100d63f50;  /* 0x100d63ea0 */
    goto L_100d63ea4;  /* 0x100d63ea0 */
    goto L_100d63fec;  /* 0x100d63ea8 */
L_100d63eac:;
    *(uint64_t *)(frame + 0x6d4) = ((*(uint32_t *)(0 madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)))) == t_3d9c ? 1 : 0);  /* 0x100d63ec8 */
    uint64_t v12_3ed0 = dispatch_table_101db5638[((*(uint32_t *)(0 madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)))) == t_3d9c ? 1 : 0)];  /* 0x100d63ed0 */
    goto *(v12_3ed0);  /* unresolved indirect jump */  /* 0x100d63ed8 */
    uint64_t v11_3edc = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20));  /* 0x100d63edc */
    *(uint64_t *)(frame + 0x6e4) = (v11_3edc == (*(int32_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100d63ee8 */
    if ((v11_3edc == (*(int32_t *)(a0 + 0x8)) ) goto L_100d63e84;  /* 0x100d63ef8 */
    goto L_100d63efc;  /* 0x100d63ef8 */
    *(uint64_t *)(frame + 0x6d4) = ((*(uint32_t *)(v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)))) == t_3d9c ? 1 : 0);  /* 0x100d63f10 */
    uint64_t v12_3f18 = dispatch_table_101db5638[((*(uint32_t *)(v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)))) == t_3d9c ? 1 : 0)];  /* 0x100d63f18 */
    goto *(v12_3f18);  /* unresolved indirect jump */  /* 0x100d63f20 */
    /* 0x100d63f2c: smaddl x8, w8, w10, x9 */
    /* 0x100d63f30: ccmp x8, x26, #0, ls */
    *(uint64_t *)(frame + 0x634) = ((*(uint64_t *)(a0 + 0x10)) <= (v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) ? 1 : 0);  /* 0x100d63f38 */
    uint64_t v8_3f40 = dispatch_table_101db5688[((*(uint64_t *)(a0 + 0x10)) <= (v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) ? 1 : 0)];  /* 0x100d63f40 */
    goto *(v8_3f40);  /* unresolved indirect jump */  /* 0x100d63f48 */
    uint64_t t_3f4c = sub_10181baf4(t_3dec, t_3d9c, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20), a4, a5);  /* 0x100d63f4c */
    *(uint64_t *)(frame + 0x6a4) = (v8_3f40 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? 1 : 0);  /* 0x100d63f5c */
    if ((v8_3f40 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ) goto L_100d63f80;  /* 0x100d63f6c */
    goto L_100d63f70;  /* 0x100d63f6c */
    goto L_100d63f84;  /* 0x100d63f7c */
L_100d63f80:;
L_100d63f84:;
    uint64_t v22_3f88 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) > (v8_3f40 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20) : v8_3f40 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)));  /* 0x100d63f88 */
    /* 0x100d63f90: smull x0, w22, w8 */
    uint64_t t_3f94 = sub_100d7dc8c(t_3f4c, t_3d9c, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20), a4, a5);  /* 0x100d63f94 */
    *(uint64_t *)(frame + 0x684) = ((*(uint64_t *)(a0 + 0x10)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? 1 : 0);  /* 0x100d63fa8 */
    uint64_t v8_3fb0 = dispatch_table_101db5668[((*(uint64_t *)(a0 + 0x10)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? 1 : 0)];  /* 0x100d63fb0 */
    goto *(v8_3fb0);  /* unresolved indirect jump */  /* 0x100d63fb8 */
    /* 0x100d63fc4: smull x2, w8, w9 */
    uint64_t t_3fcc = (uint64_t)_memcpy(t_3f94, *(uint64_t *)(a0 + 0x10), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20));  /* 0x100d63fcc */
    uint64_t t_3fd4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x10), *(uint64_t *)(a0 + 0x10), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20), a4, a5);  /* 0x100d63fd4 */
    *(uint64_t *)(a0 + 0xc) = v22_3f88;  /* 0x100d63fdc */
L_100d63fec:;
    /* 0x100d63ff0: smaddl x8, w8, w10, x23 */
    *(uint64_t *)(*(uint32_t *)(a0 + 0x8)) = 0;  /* 0x100d63ff4 */
    /* 0x100d63ff8: movi v0.2d, #0xffffffffffffffff */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x8)) + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20);  /* 0x100d63ffc */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x8)) + 0x10) = 0;  /* 0x100d64004 */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x8)) + 0x18) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20);  /* 0x100d64004 */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x8)) + 0x20) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20);  /* 0x100d6400c */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x8)) + 0x28) = 0;  /* 0x100d64010 */
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20));  /* 0x100d6401c */
    *(uint64_t *)(frame + 0x654) = (*(uint32_t *)(a0 + 0x8)) >> (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20));  /* 0x100d64024 */
    goto *(dispatch_101db5678[(*(uint32_t *)(a0 + 0x8)) >> (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))]);  /* table 101db5678, 64 entries; first: 0x100d64038, 0x100d64f68, 0x100d64074, 0x100d63f4c, 0x100d640e0, 0x100d64374 ... */  /* 0x100d64034 */
    /* 0x100d6403c: umaddl x26, w8, w10, x9 */
    *(uint64_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + -0x2c) = t_3d9c;  /* 0x100d64040 */
    *(uint8_t *)(a0 + 0x81) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20);  /* 0x100d64048 */
    /* 0x100d64054: smaddl x8, w8, w10, x9 */
    /* 0x100d64058: ccmp x8, x26, #0, ls */
    *(uint64_t *)(frame + 0x634) = ((*(uint64_t *)(a0 + 0x10)) <= (v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) ? 1 : 0);  /* 0x100d64060 */
    uint64_t v8_4068 = dispatch_table_101db5688[((*(uint64_t *)(a0 + 0x10)) <= (v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) ? 1 : 0)];  /* 0x100d64068 */
    goto *(v8_4068);  /* unresolved indirect jump */  /* 0x100d64070 */
    uint64_t v8_4078 = (v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) - (*(uint64_t *)(a0 + 0x10)) >> (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20));  /* 0x100d64078 */
    *(uint16_t *)(a0 + 0x86) = v8_4078 * 0xba2e0000;  /* 0x100d64088 */
    uint64_t v8_4090 = ((a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? a2 : 0) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? 1 : 0);  /* 0x100d64090 */
    uint64_t v1_4098 = (v8_4090 | (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? v8_3e44 : a3)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20));  /* 0x100d64098 */
    uint64_t t_40a0 = sub_100d66228(a1, v1_4098, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20), a4, a5);  /* 0x100d640a0 */
    /* 0x100d640a4: fmov s8, s1 */
    *(uint64_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0x1c) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20);  /* 0x100d640ac */
    uint64_t v8_40c0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08)) ? 1 : 0);  /* 0x100d640c0 */
    *(uint64_t *)(frame + 0x624) = v8_40c0;  /* 0x100d640c4 */
    *(uint64_t *)(frame + 0x64) = t_3d9c;  /* 0x100d640d4 */
    goto *(dispatch_101db5698[v8_40c0]);  /* table 101db5698, 64 entries; first: 0x100d640e0, 0x100d64374, 0x100d640fc, 0x100d64388, 0x100d64148, 0x100d643e0 ... */  /* 0x100d640dc */
    *(uint64_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0x1c) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20);  /* 0x100d640e4 */
    *(uint64_t *)(frame + 0x604) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20);  /* 0x100d640e8 */
    goto *(dispatch_101db56a8[*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)]);  /* table 101db56a8, 64 entries; first: 0x100d640fc, 0x100d64388, 0x100d64148, 0x100d643e0, 0x100d64428, 0x100d64178 ... */  /* 0x100d640f8 */
    uint64_t v8_40fc = (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? v8_3e44 : a3) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20));  /* 0x100d640fc */
    *(uint64_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0x18) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20);  /* 0x100d64100 */
    *(uint16_t *)(a0 + 0x84) = (*(uint16_t *)(a0 + 0x84)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20));  /* 0x100d6410c */
    *(uint16_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0x24) = *(uint16_t *)(a0 + 0x84);  /* 0x100d64110 */
    *(uint64_t *)(frame + 0x48) = *(uint32_t *)(a0 + 0x18);  /* 0x100d64124 */
    uint64_t v9_412c = (*(uint32_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0x8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20));  /* 0x100d6412c */
    *(uint64_t *)(frame + 0x94) = v9_412c;  /* 0x100d64130 */
    *(uint64_t *)(frame + 0x5e4) = v8_40fc;  /* 0x100d64134 */
    goto *(dispatch_101db56b8[v8_40fc]);  /* table 101db56b8, 64 entries; first: 0x100d64148, 0x100d643e0, 0x100d64428, 0x100d64178, 0x100d6470c, 0x100d641e0 ... */  /* 0x100d64144 */
    *(uint64_t *)(frame + 0x4c) = 0;  /* 0x100d64148 */
    uint64_t v10_414c = (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? v8_3e44 : a3) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20));  /* 0x100d6414c */
    *(uint64_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0x4) = (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? v8_3e44 : a3);  /* 0x100d64154 */
    *(uint64_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0xc) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8);  /* 0x100d64154 */
    *(uint64_t *)(frame + 0x5c4) = (a4 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0);  /* 0x100d64164 */
    if ((a4 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ) goto L_100d64178;  /* 0x100d64174 */
    goto L_100d64428;  /* 0x100d64174 */
    *(uint64_t *)(frame + 0xf0) = v10_414c;  /* 0x100d64178 */
    uint64_t v8_4190 = (v10_414c < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 0 : (*(uint32_t *)(a0 + 0xa0)) subs (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)));  /* 0x100d64190 */
    *(uint64_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0x20) = v8_4190;  /* 0x100d64194 */
    uint64_t t_41a0 = (uint64_t)_strlen((a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? v8_3e44 : a3));  /* 0x100d641a0 */
    uint64_t v2_41a8 = (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? v8_3e44 : a3) + t_41a0 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20));  /* 0x100d641a8 */
    uint64_t t_41b4 = sub_100d85a20(a0, (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? v8_3e44 : a3), v2_41a8, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20), a4, a5);  /* 0x100d641b4 */
    *(uint64_t *)(frame + 0x5b4) = (v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0);  /* 0x100d641b8 */
    if ((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ) goto L_100d641e0;  /* 0x100d641dc */
    goto L_100d6470c;  /* 0x100d641dc */
    *(uint64_t *)(frame + 0x5a4) = (v9_412c < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 1 : 0);  /* 0x100d641ec */
    if ((v9_412c < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ) goto L_100d64200;  /* 0x100d641fc */
    goto L_100d64240;  /* 0x100d641fc */
    *(uint64_t *)(frame + 0x594) = ((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0);  /* 0x100d6420c */
    if (((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ) goto L_100d64240;  /* 0x100d6421c */
    goto L_100d64220;  /* 0x100d6421c */
    *(uint64_t *)(frame + 0x584) = ((*(uint32_t *)(a0 + 0x24)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0);  /* 0x100d6422c */
    if (((*(uint32_t *)(a0 + 0x24)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ) goto L_100d646ac;  /* 0x100d6423c */
    goto L_100d64240;  /* 0x100d6423c */
    uint64_t v8_4244 = ((a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? v8_3e44 : a3) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0);  /* 0x100d64244 */
    *(uint64_t *)(frame + 0x544) = v8_4244;  /* 0x100d64248 */
    goto *(dispatch_101db5738[v8_4244]);  /* table 101db5738, 64 entries; first: 0x100d6425c, 0x100d6470c, 0x100d6427c, 0x100d6470c, 0x100d6472c, 0x100d642a4 ... */  /* 0x100d64258 */
    *(uint64_t *)(frame + 0x534) = ((*(uint32_t *)(a0 + 0x20)) == t_3d9c ? 1 : 0);  /* 0x100d64268 */
    if (((*(uint32_t *)(a0 + 0x20)) == t_3d9c ) goto L_100d6470c;  /* 0x100d64278 */
    goto L_100d6427c;  /* 0x100d64278 */
    *(uint64_t *)(a0 + 0x24) = *(uint32_t *)(v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)));  /* 0x100d64280 */
    *(uint64_t *)(frame + 0x514) = ((*(uint32_t *)(a0 + 0x28)) == t_3d9c ? 1 : 0);  /* 0x100d64290 */
    if (((*(uint32_t *)(a0 + 0x28)) == t_3d9c ) goto L_100d642a4;  /* 0x100d642a0 */
    goto L_100d6472c;  /* 0x100d642a0 */
    *(uint8_t *)(a0 + 0x80) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20);  /* 0x100d642a8 */
    uint64_t v8_42bc = (v9_412c >= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 0 : (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) csinc 0);  /* 0x100d642bc */
    *(uint64_t *)(frame + 0x4c4) = v8_42bc;  /* 0x100d642c0 */
    goto *(dispatch_101db5788[v8_42bc]);  /* table 101db5788, 64 entries; first: 0x100d642d8, 0x100d647a4, 0x100d642fc, 0x100d6442c, 0x100d6432c, 0x100d64464 ... */  /* 0x100d642d4 */
    *(uint64_t *)(frame + 0x4a4) = ((*(uint32_t *)(a0 + 0x20)) == t_3d9c ? 1 : 0);  /* 0x100d642e4 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8);  /* 0x100d642f0 */
    if (((*(uint32_t *)(a0 + 0x20)) == t_3d9c ) goto L_100d6442c;  /* 0x100d642f8 */
    goto L_100d642fc;  /* 0x100d642f8 */
    *(uint64_t *)(frame + 0xc8) = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) + 0x118);  /* 0x100d64304 */
    uint64_t v8_430c = (*(uint32_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0x4)) ands (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20));  /* 0x100d6430c */
    *(uint64_t *)(frame + 0x484) = ((*(uint32_t *)(a0 + 0x20)) == t_3d9c ? 1 : 0);  /* 0x100d64318 */
    if (((*(uint32_t *)(a0 + 0x20)) == t_3d9c ) goto L_100d64464;  /* 0x100d64328 */
    goto L_100d6432c;  /* 0x100d64328 */
    /* 0x100d64334: fadd s0, s0, s1 */
    /* 0x100d64340: movi d1, #0000000000000000 */
    /* 0x100d64344: fadd s1, s3, s1 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) + 0x118) = *(uint32_t *)(a0 + 0x34);  /* 0x100d64348 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) + 0x11c) = *(uint32_t *)(a0 + 0x34);  /* 0x100d6434c */
    /* 0x100d64350: fadd s3, s2, s0 */
    /* 0x100d64354: fadd s2, s8, s1 */
    *(uint64_t *)((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0)) = *(uint32_t *)(a0 + 0x34);  /* 0x100d64358 */
    *(uint64_t *)((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0) + 0x8) = *(uint32_t *)(a0 + 0x34);  /* 0x100d64358 */
    *(uint64_t *)((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0) + 0x8) = *(uint32_t *)(a0 + 0x34);  /* 0x100d6435c */
    *(uint64_t *)((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0) + 0x10) = *(uint32_t *)(a0 + 0x34);  /* 0x100d6435c */
    *(uint64_t *)(frame + 0x454) = (v8_430c == (*(uint32_t *)(a0 + 0x34)) ? 1 : 0);  /* 0x100d64360 */
    if ((v8_430c == (*(uint32_t *)(a0 + 0x34)) ) goto L_100d644bc;  /* 0x100d64370 */
    goto L_100d6451c;  /* 0x100d64370 */
    *(uint64_t *)(frame + 0x604) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20);  /* 0x100d64374 */
    goto *(dispatch_101db56a8[*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)]);  /* table 101db56a8, 64 entries; first: 0x100d640fc, 0x100d64388, 0x100d64148, 0x100d643e0, 0x100d64428, 0x100d64178 ... */  /* 0x100d64384 */
    /* 0x100d64388: fmov s1, #1.00000000 */
    /* 0x100d6438c: fcmp s0, s1 */
    /* 0x100d64390: fcsel s1, s1, s0, ls */
    uint64_t v8_4394 = (*(uint32_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0x10)) & (*(uint32_t *)(a0 + 0x34));  /* 0x100d64394 */
    *(uint64_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0x14) = *(uint32_t *)(a0 + 0x34);  /* 0x100d64398 */
    *(uint64_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0x1c) = *(uint32_t *)(a0 + 0x34);  /* 0x100d64398 */
    *(uint16_t *)(a0 + 0x84) = (*(uint16_t *)(a0 + 0x84)) + (*(uint32_t *)(a0 + 0x34));  /* 0x100d643a4 */
    *(uint16_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0x24) = *(uint16_t *)(a0 + 0x84);  /* 0x100d643a8 */
    *(uint64_t *)(frame + 0x48) = *(uint32_t *)(a0 + 0x18);  /* 0x100d643bc */
    uint64_t v9_43c4 = (*(uint32_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0x8)) + (*(uint32_t *)(a0 + 0x34));  /* 0x100d643c4 */
    *(uint64_t *)(frame + 0x94) = v9_43c4;  /* 0x100d643c8 */
    *(uint64_t *)(frame + 0x5e4) = v8_4394;  /* 0x100d643cc */
    goto *(dispatch_101db56b8[v8_4394]);  /* table 101db56b8, 64 entries; first: 0x100d64148, 0x100d643e0, 0x100d64428, 0x100d64178, 0x100d6470c, 0x100d641e0 ... */  /* 0x100d643dc */
    uint64_t v9_43e8 = (*(uint32_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0x4)) | (*(uint32_t *)(a0 + 0x34));  /* 0x100d643e8 */
    uint64_t v8_43f4 = ((*(uint32_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0x4)) + v9_43e8 == (*(uint32_t *)(a0 + 0x34)) ? 1 : 0);  /* 0x100d643f4 */
    *(uint64_t *)(frame + 0x4c) = v8_43f4;  /* 0x100d643f8 */
    uint64_t v10_43fc = (*(uint32_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0x10)) & (*(uint32_t *)(a0 + 0x34));  /* 0x100d643fc */
    *(uint64_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0x4) = *(uint32_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0x10);  /* 0x100d64404 */
    *(uint64_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0xc) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8);  /* 0x100d64404 */
    *(uint64_t *)(frame + 0x5c4) = (v10_414c == (*(uint32_t *)(a0 + 0x34)) ? 1 : 0);  /* 0x100d64414 */
    if ((v10_414c == (*(uint32_t *)(a0 + 0x34)) ) goto L_100d64178;  /* 0x100d64424 */
    goto L_100d64428;  /* 0x100d64424 */
    uint64_t t_4428 = sub_10181add0(t_41b4, (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? v8_3e44 : a3), v2_41a8, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20), a4, a5);  /* 0x100d64428 */
    *(uint64_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0xc) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) + 0x13a8);  /* 0x100d64430 */
    *(uint64_t *)(frame + 0xc8) = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) + 0x118);  /* 0x100d6443c */
    uint64_t v8_4444 = (*(uint32_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0x4)) ands (*(uint32_t *)(a0 + 0x34));  /* 0x100d64444 */
    *(uint64_t *)(frame + 0x484) = (v10_414c == (*(uint32_t *)(a0 + 0x34)) ? 1 : 0);  /* 0x100d64450 */
    if ((v10_414c == (*(uint32_t *)(a0 + 0x34)) ) goto L_100d64464;  /* 0x100d64460 */
    goto L_100d6432c;  /* 0x100d64460 */
    /* 0x100d6446c: fsub s0, s0, s1 */
    /* 0x100d64470: fcvtzs s0, s0 */
    /* 0x100d64474: scvtf s0, s0 */
    /* 0x100d6447c: fadd s0, s1, s0 */
    /* 0x100d64488: movi d1, #0000000000000000 */
    /* 0x100d6448c: fadd s1, s3, s1 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) + 0x118) = *(uint32_t *)(a0 + 0x34);  /* 0x100d64490 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) + 0x11c) = *(uint32_t *)(a0 + 0x34);  /* 0x100d64494 */
    /* 0x100d64498: fadd s3, s2, s0 */
    /* 0x100d6449c: fadd s2, s8, s1 */
    *(uint64_t *)((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0)) = *(uint32_t *)(a0 + 0x34);  /* 0x100d644a0 */
    *(uint64_t *)((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0) + 0x8) = *(uint32_t *)(a0 + 0x34);  /* 0x100d644a0 */
    *(uint64_t *)((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0) + 0x8) = *(uint32_t *)(a0 + 0x34);  /* 0x100d644a4 */
    *(uint64_t *)((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0) + 0x10) = *(uint32_t *)(a0 + 0x34);  /* 0x100d644a4 */
    *(uint64_t *)(frame + 0x454) = (v8_4444 == (*(uint32_t *)(a0 + 0x34)) ? 1 : 0);  /* 0x100d644a8 */
    if ((v8_4444 == (*(uint32_t *)(a0 + 0x34)) ) goto L_100d644bc;  /* 0x100d644b8 */
    goto L_100d6451c;  /* 0x100d644b8 */
    /* 0x100d644c4: fcmp s0, s5 */
    /* 0x100d644cc: fcmp s3, s4 */
    *(uint64_t *)(frame + 0x444) = (v8_4444 < 0 ? 1 : 0) csinc 0;  /* 0x100d644d4 */
    goto *(dispatch_101db57c8[(v8_4444 < 0 ? 1 : 0) csinc 0]);  /* table 101db57c8, 64 entries; first: 0x100d6451c, 0x100d644e8, 0x100d6456c, 0x100d64594, 0x100d64588, 0x100d64584 ... */  /* 0x100d644e4 */
    /* 0x100d644e8: fcmp s0, s5 */
    /* 0x100d644ec: fcsel s0, s0, s5, ge */
    /* 0x100d644f0: fmov s3, #-1.00000000 */
    /* 0x100d644f4: fadd s1, s1, s3 */
    *(uint64_t *)(t_4428) = *(uint32_t *)(a0 + 0x68);  /* 0x100d644fc */
    *(uint64_t *)(t_4428 + 0x8) = *(uint32_t *)(a0 + 0x68);  /* 0x100d644fc */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(a0 + 0x68);  /* 0x100d64500 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(a0 + 0x68);  /* 0x100d64500 */
    uint64_t t_450c = sub_100dbeb60(t_4428, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(a0 + 0x68), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20), a4, a5);  /* 0x100d6450c */
    *(uint64_t *)(frame + 0xa0) = *(uint32_t *)(a0 + 0x68);  /* 0x100d6451c */
    /* 0x100d64524: fsub s0, s3, s0 */
    /* 0x100d64528: fsub s1, s2, s1 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0));  /* 0x100d64530 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0));  /* 0x100d64530 */
    uint64_t t_453c = sub_100dc9ad0((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(a0 + 0x68), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20), a4, a5);  /* 0x100d6453c */
    uint64_t t_4554 = sub_100dc9c3c((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), a4, a5);  /* 0x100d64554 */
    *(uint64_t *)(frame + 0x424) = t_4554;  /* 0x100d64558 */
    goto *(dispatch_101db57d8[t_4554]);  /* table 101db57d8, 64 entries; first: 0x100d6456c, 0x100d64594, 0x100d64588, 0x100d64584, 0x100d645c4, 0x100d64610 ... */  /* 0x100d64568 */
    *(uint64_t *)(frame + 0x414) = *(uint32_t *)(a0 + 0x68);  /* 0x100d64570 */
    goto *(dispatch_101db57e8[*(uint32_t *)(a0 + 0x68)]);  /* table 101db57e8, 64 entries; first: 0x100d64588, 0x100d64584, 0x100d645c4, 0x100d64610, 0x100d64668, 0x100d6480c ... */  /* 0x100d64580 */
    uint64_t t_4584 = sub_100dbebf0(t_4554, (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), a4, a5);  /* 0x100d64584 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) + 0x118) = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) + 0x118);  /* 0x100d6458c */
    goto L_100d64edc;  /* 0x100d64590 */
L_100d64594:;
    uint64_t v9_45a0 = (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? v8_3e44 : a3) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90));  /* 0x100d645a0 */
    *(uint64_t *)(frame + 0xd0) = v9_45a0 ands (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? v8_3e44 : a3);  /* 0x100d645a8 */
    *(uint64_t *)(frame + 0x3e4) = (v8_4444 == (*(uint32_t *)(a0 + 0x34)) ? 1 : 0);  /* 0x100d645b0 */
    if ((v8_4444 == (*(uint32_t *)(a0 + 0x34)) ) goto L_100d64610;  /* 0x100d645c0 */
    goto L_100d645c4;  /* 0x100d645c0 */
    *(uint8_t *)(*(uint64_t *)(frame + 0x50)) = 0;  /* 0x100d645cc */
    *(uint8_t *)(*(uint32_t *)(a0 + 0x68)) = 0;  /* 0x100d645d4 */
    uint64_t v8_45f0 = (0 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90))) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) | (v9_43c4 < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 1 : 0);  /* 0x100d645f0 */
    *(uint64_t *)(frame + 0x3a4) = v8_45f0 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90));  /* 0x100d645f8 */
    goto *(dispatch_101db5818[v8_45f0 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90))]);  /* table 101db5818, 64 entries; first: 0x100d64858, 0x100d64944, 0x100d64944, 0x100d6487c, 0x100d64898, 0x100d64944 ... */  /* 0x100d6460c */
    uint64_t v9_4620 = (v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90) : *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90));  /* 0x100d64620 */
    uint64_t v4_462c = ((dispatch_table_101db5818[v8_45f0 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90))]) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? v9_4620 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) : v9_4620);  /* 0x100d6462c */
    uint64_t t_4648 = sub_100d1131c((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), *(uint32_t *)(a0 + 0x68), (v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0), v4_462c, a5);  /* 0x100d64648 */
    *(uint64_t *)(frame + 0x3c4) = (v10_414c != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? 0 : t_4648);  /* 0x100d64654 */
    goto *(dispatch_101db5808[(v10_414c != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? 0 : t_4648)]);  /* table 101db5808, 64 entries; first: 0x100d64668, 0x100d6480c, 0x100d64858, 0x100d64944, 0x100d64944, 0x100d6487c ... */  /* 0x100d64664 */
    uint64_t v9_4680 = (*(uint8_t *)((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0))) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90));  /* 0x100d64680 */
    uint64_t v9_4688 = (v9_4680 | (v9_43c4 < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 1 : 0)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90));  /* 0x100d64688 */
    *(uint64_t *)(frame + 0x3a4) = v9_4688;  /* 0x100d6468c */
    uint64_t v8_4694 = (v9_4680 | (v9_43c4 < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 1 : 0)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90));  /* 0x100d64694 */
    goto *(dispatch_101db5818[v8_4694]);  /* table 101db5818, 64 entries; first: 0x100d64858, 0x100d64944, 0x100d64944, 0x100d6487c, 0x100d64898, 0x100d64944 ... */  /* 0x100d646a8 */
    uint64_t v8_46b0 = ((*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) >= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 1 : 0);  /* 0x100d646b0 */
    *(uint64_t *)(frame + 0x574) = v8_46b0;  /* 0x100d646b4 */
    goto *(dispatch_101db5718[v8_46b0]);  /* table 101db5718, 64 entries; first: 0x100d646c8, 0x100d646e8, 0x100d64240, 0x100d646e8, 0x100d6425c, 0x100d6470c ... */  /* 0x100d646c4 */
    *(uint64_t *)(frame + 0x564) = ((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? 1 : 0);  /* 0x100d646d4 */
    if (((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ) goto L_100d646e8;  /* 0x100d646e4 */
    goto L_100d64240;  /* 0x100d646e4 */
    *(uint64_t *)(a0 + 0x24) = *(uint32_t *)(v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)));  /* 0x100d646ec */
    uint64_t v8_46f4 = ((v9_4620 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90))) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? 1 : 0);  /* 0x100d646f4 */
    *(uint64_t *)(frame + 0x544) = v8_46f4;  /* 0x100d646f8 */
    goto *(dispatch_101db5738[v8_46f4]);  /* table 101db5738, 64 entries; first: 0x100d6425c, 0x100d6470c, 0x100d6427c, 0x100d6470c, 0x100d6472c, 0x100d642a4 ... */  /* 0x100d64708 */
    *(uint64_t *)(frame + 0x514) = ((*(uint32_t *)(a0 + 0x28)) == (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)) ? 1 : 0);  /* 0x100d64718 */
    uint64_t v8_4720 = dispatch_table_101db5758[((*(uint32_t *)(a0 + 0x28)) == (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)) ? 1 : 0)];  /* 0x100d64720 */
    goto *(v8_4720);  /* unresolved indirect jump */  /* 0x100d64728 */
    /* 0x100d64738: ccmp w13, w12, #0, eq */
    *(uint64_t *)(frame + 0x4f4) = ((*(uint32_t *)(a0 + 0x20)) >= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? 1 : 0);  /* 0x100d64740 */
    if (((*(uint32_t *)(a0 + 0x20)) >= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ) goto L_100d6477c;  /* 0x100d64754 */
    goto L_100d64758;  /* 0x100d64754 */
    *(uint64_t *)(frame + 0x4e4) = ((*(uint32_t *)(a0 + 0x8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? 1 : 0);  /* 0x100d64768 */
    if (((*(uint32_t *)(a0 + 0x8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ) goto L_100d647cc;  /* 0x100d64778 */
    goto L_100d6477c;  /* 0x100d64778 */
    *(uint64_t *)(frame + 0x4c4) = (v9_43c4 >= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 0 : t_4648 csinc 0);  /* 0x100d64790 */
    goto *(dispatch_101db5788[(v9_43c4 >= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 0 : t_4648 csinc 0)]);  /* table 101db5788, 64 entries; first: 0x100d642d8, 0x100d647a4, 0x100d642fc, 0x100d6442c, 0x100d6432c, 0x100d64464 ... */  /* 0x100d647a0 */
    *(uint64_t *)(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) + 0x118)) = 0;  /* 0x100d647a8 */
    *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) + 0x118)) + 0x8) = 0;  /* 0x100d647a8 */
    uint64_t t_47b8 = sub_100dc9c3c(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) + 0x118), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), v4_462c, a5);  /* 0x100d647b8 */
    uint64_t v23_47c4 = (v10_414c != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? 0 : *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90));  /* 0x100d647c4 */
    goto L_100d64edc;  /* 0x100d647c8 */
L_100d647cc:;
    uint64_t v23_47e0 = ((*(uint32_t *)(a0 + 0x18)) + (*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? 1 : 0);  /* 0x100d647e0 */
    *(uint64_t *)(frame + 0x4c4) = (v9_43c4 >= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 0 : t_4648 csinc 0);  /* 0x100d647f8 */
    goto *(dispatch_101db5788[(v9_43c4 >= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 0 : t_4648 csinc 0)]);  /* table 101db5788, 64 entries; first: 0x100d642d8, 0x100d647a4, 0x100d642fc, 0x100d6442c, 0x100d6432c, 0x100d64464 ... */  /* 0x100d64808 */
    *(uint64_t *)(a0 + 0x24) = *(uint32_t *)(v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)));  /* 0x100d64810 */
    uint64_t v9_482c = (*(uint8_t *)((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0))) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90));  /* 0x100d6482c */
    uint64_t v9_4834 = (v9_482c | (v9_43c4 < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 1 : 0)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90));  /* 0x100d64834 */
    *(uint64_t *)(frame + 0x3a4) = v9_4834;  /* 0x100d64838 */
    uint64_t v8_4840 = (v9_482c | (v9_43c4 < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 1 : 0)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90));  /* 0x100d64840 */
    goto *(dispatch_101db5818[v8_4840]);  /* table 101db5818, 64 entries; first: 0x100d64858, 0x100d64944, 0x100d64944, 0x100d6487c, 0x100d64898, 0x100d64944 ... */  /* 0x100d64854 */
    /* 0x100d64858: fmov s0, #-1.00000000 */
    uint64_t t_4860 = sub_100ded6ac(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), v4_462c, a5);  /* 0x100d64860 */
    *(uint64_t *)(frame + 0x394) = t_4860;  /* 0x100d64868 */
    goto *(dispatch_101db5828[t_4860]);  /* table 101db5828, 64 entries; first: 0x100d64944, 0x100d6487c, 0x100d64898, 0x100d64944, 0x100d648c0, 0x100d64944 ... */  /* 0x100d64878 */
    *(uint64_t *)(frame + 0x384) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90));  /* 0x100d64884 */
    uint64_t v8_488c = dispatch_table_101db5838[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90))];  /* 0x100d6488c */
    goto *(v8_488c);  /* unresolved indirect jump */  /* 0x100d64894 */
    uint64_t v8_48a8 = ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) == (*(uint32_t *)(a0 + 0x18)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? 1 : 0);  /* 0x100d648a8 */
    *(uint64_t *)(frame + 0x374) = v8_48a8;  /* 0x100d648ac */
    goto *(dispatch_101db5848[v8_48a8]);  /* table 101db5848, 64 entries; first: 0x100d648c0, 0x100d64944, 0x100d64904, 0x100d648e0, 0x100d64904, 0x100d649b0 ... */  /* 0x100d648bc */
    /* 0x100d648c4: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x364) = ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) < 0 ? 1 : 0);  /* 0x100d648cc */
    uint64_t v8_48d4 = dispatch_table_101db5858[((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) < 0 ? 1 : 0)];  /* 0x100d648d4 */
    goto *(v8_48d4);  /* unresolved indirect jump */  /* 0x100d648dc */
    /* 0x100d648e8: fcmp s0, s2 */
    *(uint64_t *)(frame + 0x354) = ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) < 0 ? 1 : 0);  /* 0x100d648f0 */
    uint64_t v8_48f8 = dispatch_table_101db5868[((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) < 0 ? 1 : 0)];  /* 0x100d648f8 */
    goto *(v8_48f8);  /* unresolved indirect jump */  /* 0x100d64900 */
    /* 0x100d64904: fcmp s1, #0.0 */
    uint64_t v8_4908 = ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) > (*(uint32_t *)(a0 + 0x18)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? 1 : 0);  /* 0x100d64908 */
    *(uint64_t *)(frame + 0x344) = v8_4908;  /* 0x100d6490c */
    goto *(dispatch_101db5878[v8_4908]);  /* table 101db5878, 64 entries; first: 0x100d64944, 0x100d64920, 0x100d64944, 0x100d649b0, 0x100d6496c, 0x100d649ec ... */  /* 0x100d6491c */
    /* 0x100d64928: fcmp s0, s1 */
    uint64_t v8_492c = ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) > (*(uint32_t *)(a0 + 0x18)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? 1 : 0);  /* 0x100d6492c */
    *(uint64_t *)(frame + 0x334) = v8_492c;  /* 0x100d64930 */
    goto *(dispatch_101db5888[v8_492c]);  /* table 101db5888, 64 entries; first: 0x100d64944, 0x100d649b0, 0x100d6496c, 0x100d649ec, 0x100d64a18, 0x100d64a6c ... */  /* 0x100d64940 */
    uint64_t v8_4950 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e48)) ubfx (*(uint32_t *)((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0) + 0x8));  /* 0x100d64950 */
    uint64_t v8_4954 = ((v9_45a0 ands (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? v8_3e44 : a3)) != (*(uint32_t *)((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0) + 0x8)) ? 0 : v8_4950);  /* 0x100d64954 */
    *(uint64_t *)(frame + 0x314) = v8_4954;  /* 0x100d64958 */
    goto *(dispatch_101db5898[v8_4954]);  /* table 101db5898, 64 entries; first: 0x100d6496c, 0x100d649ec, 0x100d64a18, 0x100d64a6c, 0x100d64a30, 0x100d64a6c ... */  /* 0x100d64968 */
    *(uint64_t *)(frame + 0x154) = *(uint32_t *)(a0 + 0x68);  /* 0x100d64970 */
    goto *(dispatch_101db59c8[*(uint32_t *)(a0 + 0x68)]);  /* table 101db59c8, 64 entries; first: 0x100d64988, 0x100d64e88, 0x100d64eb4, 0x100d64edc, 0x100d64edc, 0x100d64f70 ... */  /* 0x100d64984 */
    uint64_t v8_4990 = (v10_414c == (*(uint32_t *)((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d64990 */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x68)) + 0x118) = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) + 0x118);  /* 0x100d64998 */
    *(uint64_t *)(frame + 0x134) = v8_4990;  /* 0x100d6499c */
    goto *(dispatch_101db59d8[v8_4990]);  /* table 101db59d8, 64 entries; first: 0x100d64eb4, 0x100d64edc, 0x100d64edc, 0x100d64f70, 0x100d6502c, 0x100d65054 ... */  /* 0x100d649ac */
    uint64_t t_49bc = sub_100d628fc(a0, v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), v4_462c, a5);  /* 0x100d649bc */
    uint64_t v8_49d4 = ((v9_45a0 ands (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? v8_3e44 : a3)) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe4)) ? 0 : (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e48)) ubfx (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe4)));  /* 0x100d649d4 */
    *(uint64_t *)(frame + 0x314) = v8_49d4;  /* 0x100d649d8 */
    goto *(dispatch_101db5898[v8_49d4]);  /* table 101db5898, 64 entries; first: 0x100d6496c, 0x100d649ec, 0x100d64a18, 0x100d64a6c, 0x100d64a30, 0x100d64a6c ... */  /* 0x100d649e8 */
    *(uint64_t *)(frame + 0x304) = *(uint8_t *)(*(uint64_t *)(frame + 0x50));  /* 0x100d64a00 */
    goto *(dispatch_101db58a8[*(uint8_t *)(*(uint64_t *)(frame + 0x50))]);  /* table 101db58a8, 64 entries; first: 0x100d64a18, 0x100d64a6c, 0x100d64a30, 0x100d64a6c, 0x100d64a44, 0x100d64a58 ... */  /* 0x100d64a14 */
    *(uint64_t *)(frame + 0x2f4) = *(uint8_t *)(*(uint32_t *)(a0 + 0x68));  /* 0x100d64a1c */
    goto *(dispatch_101db58b8[*(uint8_t *)(*(uint32_t *)(a0 + 0x68))]);  /* table 101db58b8, 64 entries; first: 0x100d64a30, 0x100d64a6c, 0x100d64a44, 0x100d64a58, 0x100d64bfc, 0x100d64a9c ... */  /* 0x100d64a2c */
    *(uint64_t *)(frame + 0x2e4) = v23_47e0;  /* 0x100d64a30 */
    goto *(dispatch_101db58c8[v23_47e0]);  /* table 101db58c8, 64 entries; first: 0x100d64a44, 0x100d64a58, 0x100d64bfc, 0x100d64a9c, 0x100d64ac4, 0x100d64bfc ... */  /* 0x100d64a40 */
    goto L_100d64a68;  /* 0x100d64a54 */
L_100d64a58:;
L_100d64a68:;
    uint64_t v0_4a68 = ((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe4)) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe4) : *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe4));  /* 0x100d64a68 */
    /* 0x100d64a6c: fmov s0, #1.00000000 */
    uint64_t t_4a70 = sub_100d89ffc(v0_4a68, v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), v4_462c, a5);  /* 0x100d64a70 */
    uint64_t t_4a84 = sub_100d662f0(*(uint64_t *)(0x1020f86a0), (v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0), (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? v8_3e44 : a3), t_4a70, v4_462c, a5);  /* 0x100d64a84 */
    *(uint64_t *)(frame + 0x2b4) = v23_47e0;  /* 0x100d64a88 */
    goto *(dispatch_101db58d8[v23_47e0]);  /* table 101db58d8, 64 entries; first: 0x100d64bfc, 0x100d64a9c, 0x100d64ac4, 0x100d64bfc, 0x100d64bfc, 0x100d64ae8 ... */  /* 0x100d64a98 */
    uint64_t v8_4aac = ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe4)) == (*(uint32_t *)(a0 + 0x18)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe4)) ? 1 : 0);  /* 0x100d64aac */
    *(uint64_t *)(frame + 0x2a4) = v8_4aac;  /* 0x100d64ab0 */
    goto *(dispatch_101db58e8[v8_4aac]);  /* table 101db58e8, 64 entries; first: 0x100d64ac4, 0x100d64bfc, 0x100d64bfc, 0x100d64ae8, 0x100d64b4c, 0x100d64b80 ... */  /* 0x100d64ac0 */
    /* 0x100d64acc: fcmp s0, #0.0 */
    uint64_t v8_4ad0 = ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe4)) > (*(uint32_t *)(a0 + 0x18)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe4)) ? 1 : 0);  /* 0x100d64ad0 */
    *(uint64_t *)(frame + 0x294) = v8_4ad0;  /* 0x100d64ad4 */
    goto *(dispatch_101db58f8[v8_4ad0]);  /* table 101db58f8, 64 entries; first: 0x100d64bfc, 0x100d64ae8, 0x100d64b4c, 0x100d64b80, 0x100d64c3c, 0x100d64c78 ... */  /* 0x100d64ae4 */
    /* 0x100d64aec: movi d1, #0000000000000000 */
    /* 0x100d64af0: fadd s9, s0, s1 */
    /* 0x100d64b00: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(frame + 0xd0) = *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160);  /* 0x100d64b04 */
    uint64_t v0_4b18 = ((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160)) ? *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160) : *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160));  /* 0x100d64b18 */
    /* 0x100d64b1c: fmov s0, #1.00000000 */
    uint64_t t_4b20 = sub_100d89ffc(v0_4b18, (v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0), (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? v8_3e44 : a3), t_4a70, v4_462c, a5);  /* 0x100d64b20 */
    /* 0x100d64b30: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x284) = ((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160)) ? 1 : 0);  /* 0x100d64b38 */
    if (((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160)) ) goto L_100d64b80;  /* 0x100d64b48 */
    goto L_100d64b4c;  /* 0x100d64b48 */
    /* 0x100d64b4c: fmov s0, #-0.50000000 */
    /* 0x100d64b50: fadd s0, s9, s0 */
    /* 0x100d64b54: movi v1.2s, #0xbf, lsl #24 */
    /* 0x100d64b5c: fadd v1.2s, v2.2s, v1.2s */
    *(uint64_t *)((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0)) = *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160);  /* 0x100d64b64 */
    *(uint64_t *)((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0) + 0x8) = *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160);  /* 0x100d64b64 */
    /* 0x100d64b68: rev64 v0.2s, v1.2s */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160);  /* 0x100d64b6c */
    uint64_t t_4b78 = sub_100c53b8c(*(uint64_t *)(0x1020f86a0), (v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, t_4b20, v4_462c, a5);  /* 0x100d64b78 */
    goto L_100d64bf8;  /* 0x100d64b7c */
L_100d64b80:;
    /* 0x100d64b80: fadd s0, s9, s8 */
    /* 0x100d64b88: fadd s9, s1, s8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160);  /* 0x100d64b90 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160);  /* 0x100d64b90 */
    /* 0x100d64b98: fmov s0, s8 */
    *(uint64_t *)(frame + 0xc0) = t_4b20;  /* 0x100d64ba0 */
    uint64_t t_4bac = sub_100c51844(*(uint64_t *)(0x1020f86a0), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160), v4_462c, a5);  /* 0x100d64bac */
    /* 0x100d64bb8: fsub s0, s0, s8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160);  /* 0x100d64bc0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160);  /* 0x100d64bc0 */
    /* 0x100d64bc8: fmov s0, s8 */
    uint64_t t_4bd4 = sub_100c51844(*(uint64_t *)(0x1020f86a0), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160), v4_462c, a5);  /* 0x100d64bd4 */
    uint64_t t_4bf0 = sub_100c4f790(*(uint64_t *)(0x1020f86a0), *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x58), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x50), t_4b20, *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), a5);  /* 0x100d64bf0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x50) = 0;  /* 0x100d64bf4 */
L_100d64bf8:;
    uint64_t t_4c08 = sub_100d93cb8((v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), t_4b20, *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), a5);  /* 0x100d64c08 */
    uint64_t t_4c10 = sub_100d9eab4(*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), t_4b20, *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), a5);  /* 0x100d64c10 */
    uint64_t v8_4c20 = ((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)))) ? 0 : t_4c10);  /* 0x100d64c20 */
    *(uint64_t *)(frame + 0x254) = v8_4c20;  /* 0x100d64c24 */
    *(uint64_t *)(frame + 0xe8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90);  /* 0x100d64c30 */
    goto *(dispatch_101db5918[v8_4c20]);  /* table 101db5918, 64 entries; first: 0x100d64c3c, 0x100d64c78, 0x100d64c98, 0x100d64cc0, 0x100d64c3c, 0x100d64ce0 ... */  /* 0x100d64c38 */
    uint64_t v9_4c54 = (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) | ~ (*(uint32_t *)(a0 + 0x18)) & ~ (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? v8_3e44 : a3);  /* 0x100d64c54 */
    *(uint64_t *)(frame + 0x204) = ((*(uint32_t *)(a0 + 0x68)) != (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) ? 1 : 0);  /* 0x100d64c5c */
    if (((*(uint32_t *)(a0 + 0x68)) != (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) ) goto L_100d64d1c;  /* 0x100d64c6c */
    goto L_100d64c70;  /* 0x100d64c6c */
    goto L_100d64d34;  /* 0x100d64c74 */
L_100d64c78:;
    uint64_t t_4c80 = sub_100dc7de4(*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), t_4b20, *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc));  /* 0x100d64c80 */
    *(uint64_t *)(frame + 0x244) = t_4c80;  /* 0x100d64c84 */
    goto *(dispatch_101db5928[t_4c80]);  /* table 101db5928, 64 entries; first: 0x100d64c98, 0x100d64cc0, 0x100d64c3c, 0x100d64ce0, 0x100d64c3c, 0x100d64ce0 ... */  /* 0x100d64c94 */
    uint64_t t_4c9c = sub_100ded1c0(*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), t_4b20, *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc));  /* 0x100d64c9c */
    *(uint64_t *)(frame + 0x234) = (v10_414c != (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) ? 0 : t_4c9c);  /* 0x100d64cac */
    goto *(dispatch_101db5938[(v10_414c != (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) ? 0 : t_4c9c)]);  /* table 101db5938, 64 entries; first: 0x100d64c3c, 0x100d64ce0, 0x100d64c3c, 0x100d64ce0, 0x100d64c70, 0x100d64d1c ... */  /* 0x100d64cbc */
    *(uint64_t *)(frame + 0x224) = (v10_414c == (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) ? 1 : 0);  /* 0x100d64ccc */
    if ((v10_414c == (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) ) goto L_100d64ce0;  /* 0x100d64cdc */
    goto L_100d64c3c;  /* 0x100d64cdc */
    *(uint64_t *)(a0 + 0x24) = *(uint32_t *)(v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)));  /* 0x100d64ce4 */
    uint64_t v9_4d00 = (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) | ~ (*(uint32_t *)(a0 + 0x18)) & ~ (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)) ? v8_3e44 : a3);  /* 0x100d64d00 */
    *(uint64_t *)(frame + 0x204) = ((*(uint32_t *)(a0 + 0x68)) != (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) ? 1 : 0);  /* 0x100d64d08 */
    if (((*(uint32_t *)(a0 + 0x68)) != (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) ) goto L_100d64d1c;  /* 0x100d64d18 */
    goto L_100d64c70;  /* 0x100d64d18 */
    uint64_t t_4d2c = sub_100de10e0(*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc) + 0x101d95000, *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), t_4b20, *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc));  /* 0x100d64d2c */
L_100d64d34:;
    uint64_t v2_4d4c = (v8_43f4 != (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) ? (v9_4d00 & (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc))) & (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) : v9_4d00);  /* 0x100d64d4c */
    uint64_t t_4d78 = sub_100d66974(*(uint64_t *)(0x1020f86a0), (v10_414c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0), v2_4d4c, *(uint64_t *)(frame + 0x68), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), t_4d2c);  /* 0x100d64d78 */
    uint64_t v8_4d84 = (*(uint8_t *)(*(uint64_t *)(0x1020f86a0))) ^ ((*(uint32_t *)(a0 + 0x68)) != (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) ? 1 : 0);  /* 0x100d64d84 */
    *(uint64_t *)(frame + 0x1f4) = ((*(uint32_t *)(a0 + 0x68)) != (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) ? 1 : 0) & ~ v8_4d84;  /* 0x100d64d8c */
    uint64_t v8_4d94 = dispatch_table_101db5968[((*(uint32_t *)(a0 + 0x68)) != (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) ? 1 : 0) & ~ v8_4d84];  /* 0x100d64d94 */
    goto *(v8_4d94);  /* unresolved indirect jump */  /* 0x100d64d9c */
    *(uint64_t *)(frame + 0x1d4) = *(uint8_t *)(v9_4d00);  /* 0x100d64da4 */
    goto *(dispatch_101db5978[*(uint8_t *)(v9_4d00)]);  /* table 101db5978, 64 entries; first: 0x100d64e6c, 0x100d64dec, 0x100d64e6c, 0x100d64e10, 0x100d64e2c, 0x100d64e6c ... */  /* 0x100d64db8 */
    *(uint8_t *)(*(uint64_t *)(frame + 0x68)) = 0;  /* 0x100d64dc0 */
    uint64_t t_4dcc = sub_100d62634(a0, v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)), v2_4d4c, *(uint64_t *)(frame + 0x68), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), t_4d2c);  /* 0x100d64dcc */
    *(uint64_t *)(frame + 0x1d4) = *(uint8_t *)(v9_4d00);  /* 0x100d64dd4 */
    goto *(dispatch_101db5978[*(uint8_t *)(v9_4d00)]);  /* table 101db5978, 64 entries; first: 0x100d64e6c, 0x100d64dec, 0x100d64e6c, 0x100d64e10, 0x100d64e2c, 0x100d64e6c ... */  /* 0x100d64de8 */
    *(uint64_t *)(frame + 0x1c4) = (0x8008b475 == (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)) ? 1 : 0);  /* 0x100d64dfc */
    if ((0x8008b475 == (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)) ) goto L_100d64e10;  /* 0x100d64e0c */
    goto L_100d64e6c;  /* 0x100d64e0c */
    *(uint64_t *)(frame + 0x1b4) = *(uint8_t *)(*(uint64_t *)(frame + 0x60));  /* 0x100d64e18 */
    goto *(dispatch_101db5998[*(uint8_t *)(*(uint64_t *)(frame + 0x60))]);  /* table 101db5998, 64 entries; first: 0x100d64e2c, 0x100d64e6c, 0x100d64e6c, 0x100d64e4c, 0x100d64e6c, 0x100d64f1c ... */  /* 0x100d64e28 */
    *(uint64_t *)(frame + 0x1a4) = ((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)(a0 + 0x8c)) ? 1 : 0);  /* 0x100d64e38 */
    if (((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)(a0 + 0x8c)) ) goto L_100d64e4c;  /* 0x100d64e48 */
    goto L_100d64e6c;  /* 0x100d64e48 */
    uint64_t v8_4e54 = ((*(uint32_t *)((v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20))) + 0x4)) == (*(uint32_t *)(a0 + 0x8c)) ? 1 : 0);  /* 0x100d64e54 */
    *(uint64_t *)(frame + 0x194) = v8_4e54;  /* 0x100d64e58 */
    goto *(dispatch_101db59b8[v8_4e54]);  /* table 101db59b8, 64 entries; first: 0x100d64e6c, 0x100d64f1c, 0x100d64988, 0x100d64e88, 0x100d64eb4, 0x100d64edc ... */  /* 0x100d64e68 */
    *(uint64_t *)(frame + 0x164) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d64e70 */
    uint64_t v8_4e78 = dispatch_table_101d9f420[(frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10];  /* 0x100d64e78 */
    goto *(v8_4e78);  /* unresolved indirect jump */  /* 0x100d64e84 */
    uint64_t t_4e88 = sub_100dbebf0(t_4dcc, v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)), v2_4d4c, *(uint64_t *)(frame + 0x68), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), t_4d2c);  /* 0x100d64e88 */
    *(uint64_t *)(((*(uint32_t *)(a0 + 0x68)) != (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) ? 1 : 0) + 0x118) = *(uint64_t *)(frame + 0xd8);  /* 0x100d64e9c */
    *(uint64_t *)(frame + 0x144) = ((*(uint32_t *)(frame + 0x100)) == (*(uint32_t *)(a0 + 0x8c)) ? 1 : 0);  /* 0x100d64ea0 */
    if (((*(uint32_t *)(frame + 0x100)) == (*(uint32_t *)(a0 + 0x8c)) ) goto L_100d10440;  /* 0x100d64eb0 */
    goto L_100d103a8;  /* 0x100d64eb0 */
    uint64_t v8_4ec0 = ((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(v11_3edc madd (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08 + 0x20)))) ? 1 : 0);  /* 0x100d64ec0 */
    *(uint64_t *)(frame + 0x134) = v8_4ec0;  /* 0x100d64ec4 */
    goto *(dispatch_101db59d8[v8_4ec0]);  /* table 101db59d8, 64 entries; first: 0x100d64eb4, 0x100d64edc, 0x100d64edc, 0x100d64f70, 0x100d6502c, 0x100d65054 ... */  /* 0x100d64ed8 */
L_100d64edc:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d64f60;  /* 0x100d64ef0 */
L_100d64ef4:;
    return *(uint64_t *)(0x1020f86a0);  /* 0x100d64f18 */
    uint64_t t_4f28 = sub_100d92040(frame + 0x188, *(uint32_t *)(a0 + 0x8c), v2_4d4c, *(uint64_t *)(frame + 0x68), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), t_4d2c);  /* 0x100d64f28 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x8c))) + -0x10) = t_4f28 - (frame + 0x188);  /* 0x100d64f30 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x8c))) + -0x8) = frame + 0x188;  /* 0x100d64f30 */
    uint64_t t_4f3c = sub_100df15ec(*(uint32_t *)(a0 + 0x8c) + 0x101d95000, *(uint32_t *)(a0 + 0x8c), v2_4d4c, *(uint64_t *)(frame + 0x68), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), t_4d2c);  /* 0x100d64f3c */
    *(uint64_t *)(frame + 0x174) = t_4b20;  /* 0x100d64f48 */
    goto *(dispatch_101d9f420[t_4b20]);  /* table 101d9f420, 64 entries; first: 0x100d103a8, 0x100d10440, 0x100d103dc, 0x100d1041c, 0x100d10508, 0x100d10438 ... */  /* 0x100d64f5c */
L_100d64f60:;
    ___stack_chk_fail(t_4f3c, *(uint32_t *)(a0 + 0x8c), v2_4d4c);  /* 0x100d64f60 */
    uint64_t t_4f64 = sub_10181bfec(0, *(uint32_t *)(a0 + 0x8c), v2_4d4c, *(uint64_t *)(frame + 0x68), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), t_4d2c);  /* 0x100d64f64 */
    uint64_t t_4f68 = sub_10181ab44(t_4f64, *(uint32_t *)(a0 + 0x8c), v2_4d4c, *(uint64_t *)(frame + 0x68), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), t_4d2c);  /* 0x100d64f68 */
    uint64_t t_4f6c = sub_10181a49c(t_4f68, *(uint32_t *)(a0 + 0x8c), v2_4d4c, *(uint64_t *)(frame + 0x68), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), t_4d2c);  /* 0x100d64f6c */
    uint64_t t_4f70 = sub_10181b280(t_4f6c, *(uint32_t *)(a0 + 0x8c), v2_4d4c, *(uint64_t *)(frame + 0x68), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), t_4d2c);  /* 0x100d64f70 */
}

// ---- 0x100d64f74..0x100d65630 (431 insns) ----
uint64_t sub_100d64f74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_5600;
    uint64_t t_5624;
    uint64_t t_5628;
    uint64_t t_562c;
    uint64_t v8_5550;
    uint64_t v8_55c4;
    uint64_t v9_5534;
L_100d64f74:;
    *(uint64_t *)(frame + 0x84) = 0x101db59f8;  /* 0x100d64f98 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(0x102081438)) == 0x0 ? 1 : 0);  /* 0x100d64fa8 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d64fbc */
    *(uint64_t *)(frame + 0x70) = 0x12a6;  /* 0x100d64fc4 */
    *(uint64_t *)(frame + 0x64) = 0x101db5a08;  /* 0x100d64fd0 */
    *(uint64_t *)(frame + 0x54) = 0x101db5a18;  /* 0x100d64fdc */
    *(uint64_t *)(frame + 0x44) = 0x101db5a28;  /* 0x100d64fe8 */
    *(uint64_t *)(frame + 0x34) = 0x101db5a38;  /* 0x100d64ff4 */
    *(uint64_t *)(frame + 0x24) = 0x101db5a48;  /* 0x100d65000 */
    *(uint64_t *)(frame + 0x14) = 0x101db5a58;  /* 0x100d6500c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d65010 */
    *(uint64_t *)(frame + 0x0) = 0x12b0;  /* 0x100d65018 */
    if (((*(uint32_t *)(0x102081438)) == 0x0 ) goto L_100d65054;  /* 0x100d65028 */
    goto L_100d6502c;  /* 0x100d65028 */
    *(uint64_t *)(0x102081438) = 0x1;  /* 0x100d65030 */
    *(uint64_t *)(frame + 0x60) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1);  /* 0x100d65040 */
    goto *(dispatch_101db5a08[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)]);  /* table 101db5a08, 64 entries; first: 0x100d65550, 0x100d65618, 0x100d65570, 0x100d655f8, 0x100d65618, 0x100d65628 ... */  /* 0x100d65050 */
    *(uint8_t *)(0x101d959a0) = 0xb9;  /* 0x100d6507c */
    *(uint8_t *)(0x101d959a0 + 0x1) = 0x65;  /* 0x100d6508c */
    *(uint8_t *)(0x101d959a0 + 0x2) = 0x65;  /* 0x100d6509c */
    *(uint8_t *)(0x101d959a0 + 0x3) = (0x2d & ~ 0x49) | 0x40;  /* 0x100d650b8 */
    *(uint8_t *)(0x101d959a0 + 0x4) = 0xffffff73;  /* 0x100d650c4 */
    *(uint8_t *)(0x101d959a0 + 0x5) = (0x51 & ~ 0x4f) | 0xe ^ 0x3e;  /* 0x100d650e4 */
    *(uint8_t *)(0x101d959a0 + 0x6) = (0x67 & ~ 0x13) | 0x10;  /* 0x100d65100 */
    /* 0x100d6510c: bfxil w12, w13, #0, #7 */
    *(uint8_t *)(0x101d959a0 + 0x7) = 0x10;  /* 0x100d65110 */
    *(uint8_t *)(0x101d959a0 + 0x8) = 0x28;  /* 0x100d65128 */
    *(uint8_t *)(0x101d959a0 + 0x9) = 0x62;  /* 0x100d65138 */
    *(uint8_t *)(0x101d959a0 + 0xa) = 0x65;  /* 0x100d65148 */
    *(uint8_t *)(0x101d959a0 + 0xb) = 0xe3;  /* 0x100d65160 */
    *(uint8_t *)(0x101d959a0 + 0xc) = 0x63;  /* 0x100d65170 */
    *(uint8_t *)(0x101d959a0 + 0xd) = 0x61;  /* 0x100d65180 */
    *(uint8_t *)(0x101d959a0 + 0xe) = (0x2c & ~ 0xf7) | 0xd3 ^ 0xb7;  /* 0x100d651a4 */
    *(uint8_t *)(0x101d959a0 + 0xf) = 0x6c;  /* 0x100d651b4 */
    *(uint8_t *)(0x101d959a0 + 0x10) = 0x75;  /* 0x100d651cc */
    *(uint8_t *)(0x101d959a0 + 0x11) = (0x4a & ~ 0x2e) | 0x24;  /* 0x100d651e8 */
    *(uint8_t *)(0x101d959a0 + 0x12) = 0x59 | (0xa6 & ~ 0x79);  /* 0x100d65208 */
    *(uint8_t *)(0x101d959a0 + 0x13) = (0x4a & ~ 0x52) | 0x10 ^ 0x7a;  /* 0x100d65224 */
    *(uint8_t *)(0x101d959a0 + 0x14) = 0xa6;  /* 0x100d6523c */
    *(uint8_t *)(0x101d959a0 + 0x15) = 0x74;  /* 0x100d6524c */
    *(uint8_t *)(0x101d959a0 + 0x16) = 0xaaaaaa77;  /* 0x100d65258 */
    *(uint8_t *)(0x101d959a0 + 0x17) = (0x5 | ~ 0x9f) & 0xff;  /* 0x100d65274 */
    *(uint8_t *)(0x101d959a0 + 0x18) = 0xfffffffffffffff7;  /* 0x100d65288 */
    *(uint8_t *)(0x101d959a0 + 0x19) = (0x7d & ~ 0xfc) | 0x80 ^ 0xffffffef;  /* 0x100d652a8 */
    *(uint8_t *)(0x101d959a0 + 0x1a) = 0x20;  /* 0x100d652b8 */
    *(uint8_t *)(0x101d959a0 + 0x1b) = 0x42;  /* 0x100d652c8 */
    *(uint8_t *)(0x101d959a0 + 0x1c) = 0xffffff65;  /* 0x100d652d4 */
    *(uint8_t *)(0x101d959a0 + 0x1d) = (0x8c & ~ 0x67) | 0x63 ^ 0x8c;  /* 0x100d652f4 */
    *(uint8_t *)(0x101d959a0 + 0x1e) = 0xa5;  /* 0x100d6530c */
    *(uint8_t *)(0x101d959a0 + 0x1f) = 0x9999996e;  /* 0x100d65318 */
    /* 0x100d65328: bfxil w0, w17, #0, #6 */
    *(uint8_t *)(0x101d959a0 + 0x20) = (0xc0 & ~ 0xf) ^ 0x9b;  /* 0x100d65334 */
    *(uint8_t *)(0x101d959a0 + 0x21) = (0xb7 & ~ 0xd6) | 0x40;  /* 0x100d6534c */
    *(uint8_t *)(0x101d959a0 + 0x22) = (0xd3 & ~ 0xb1) | 0x20;  /* 0x100d65360 */
    *(uint8_t *)(0x101d959a0 + 0x23) = 0x42;  /* 0x100d65370 */
    *(uint8_t *)(0x101d959a0 + 0x24) = 0x61;  /* 0x100d6537c */
    *(uint8_t *)(0x101d959a0 + 0x25) = 0x73;  /* 0x100d65394 */
    *(uint8_t *)(0x101d959a0 + 0x26) = (0x43 & ~ 0xec) | 0xac ^ 0xffffff87;  /* 0x100d653b4 */
    *(uint8_t *)(0x101d959a0 + 0x27) = 0x29;  /* 0x100d653c4 */
    *(uint8_t *)(0x101d959a0 + 0x28) = 0x2d;  /* 0x100d653dc */
    *(uint8_t *)(0x101d959a0 + 0x29) = (0x8a & ~ 0xdf) | 0x55 ^ 0x34;  /* 0x100d653fc */
    *(uint8_t *)(0x101d959a0 + 0x2a) = 0xa1;  /* 0x100d65414 */
    *(uint8_t *)(0x101d959a0 + 0x2b) = 0x64;  /* 0x100d65420 */
    *(uint8_t *)(0x101d959a0 + 0x2c) = 0x34;  /* 0x100d65434 */
    *(uint8_t *)(0x101d959a0 + 0x2d) = 0x45;  /* 0x100d65444 */
    *(uint8_t *)(0x101d959a0 + 0x2e) = 0x7f;  /* 0x100d65458 */
    *(uint8_t *)(0x101d959a0 + 0x2f) = 0x65;  /* 0x100d65470 */
    *(uint8_t *)(0x101d959a0 + 0x30) = 0x9 | (0xe6 & ~ 0x4d);  /* 0x100d65490 */
    *(uint8_t *)(0x101d959a0 + 0x31) = 0x61;  /* 0x100d654a0 */
    *(uint8_t *)(0x101d959a0 + 0x32) = 0x62;  /* 0x100d654ac */
    *(uint8_t *)(0x101d959a0 + 0x33) = 0x56;  /* 0x100d654c4 */
    *(uint8_t *)(0x101d959a0 + 0x34) = 0xdddddd61;  /* 0x100d654d0 */
    *(uint8_t *)(0x101d959a0 + 0x35) = 0x72;  /* 0x100d654d8 */
    *(uint8_t *)(0x101d959a0 + 0x36) = 0x4 | (0xd3 & ~ 0x4);  /* 0x100d654f0 */
    *(uint8_t *)(0x101d959a0 + 0x37) = 0x29;  /* 0x100d65500 */
    *(uint8_t *)(0x101d959a0 + 0x38) = 0x3d;  /* 0x100d65518 */
    *(uint8_t *)(0x101d959a0 + 0x39) = 0x0;  /* 0x100d65524 */
    *(uint64_t *)(*(uint64_t *)(0x1020f86a0)) = 0x1;  /* 0x100d6552c */
    uint64_t v9_5534 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101db5a08[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)])) + 0x1460);  /* 0x100d65534 */
    *(uint64_t *)(frame + 0x60) = *(uint8_t *)(v9_5534 + 0xd1);  /* 0x100d6553c */
    goto *(dispatch_101db5a08[*(uint8_t *)(v9_5534 + 0xd1)]);  /* table 101db5a08, 64 entries; first: 0x100d65550, 0x100d65618, 0x100d65570, 0x100d655f8, 0x100d65618, 0x100d65628 ... */  /* 0x100d6554c */
    uint64_t v8_5550 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101db5a08[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)])) + 0x2300);  /* 0x100d65550 */
    *(uint64_t *)(frame + 0x50) = (v8_5550 == 0x0 ? 1 : 0);  /* 0x100d6555c */
    if ((v8_5550 == 0x0 ) goto L_100d655f8;  /* 0x100d6556c */
    goto L_100d65570;  /* 0x100d6556c */
    *(uint64_t *)(frame + 0x30) = (*(uint16_t *)(v8_5550 + 0x86)) >> 0xf;  /* 0x100d65578 */
    goto *(dispatch_101db5a38[(*(uint16_t *)(v8_5550 + 0x86)) >> 0xf]);  /* table 101db5a38, 64 entries; first: 0x100d6558c, 0x100d65624, 0x100d6562c, 0x100d655ac, 0x100d65618, 0x100d655dc ... */  /* 0x100d65588 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(v8_5550 + 0x8)) > (*(uint16_t *)(v8_5550 + 0x86)) ? 1 : 0);  /* 0x100d65598 */
    if (((*(uint32_t *)(v8_5550 + 0x8)) > (*(uint16_t *)(v8_5550 + 0x86)) ) goto L_100d655ac;  /* 0x100d655a8 */
    goto L_100d6562c;  /* 0x100d655a8 */
    /* 0x100d655b4: umaddl x8, w9, w10, x8 */
    uint64_t v8_55c4 = ((*(uint32_t *)((*(uint64_t *)(v8_5550 + 0x10)) + 0x4)) ^ 0xfffffff7 == (*(uint32_t *)((*(uint64_t *)(v8_5550 + 0x10)) + 0x4)) ? 1 : 0);  /* 0x100d655c4 */
    *(uint64_t *)(frame + 0x10) = v8_55c4;  /* 0x100d655c8 */
    goto *(dispatch_101db5a58[v8_55c4]);  /* table 101db5a58, 64 entries; first: 0x100d65618, 0x100d655dc, 0x100d65b64, 0x100d656bc, 0x100d65b94, 0x100d65c0c ... */  /* 0x100d655d8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d655f4;  /* 0x100d655ec */
L_100d655f0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d655f0 */
L_100d655f4:;
    goto L_100de2c30;  /* 0x100d655f4 */
L_100d655f8:;
    uint64_t t_5600 = sub_100d8ab40(0x101d959a0, 0x8c & ~ 0x67, 0x73, 0xa6, a4, a5);  /* 0x100d65600 */
    *(uint64_t *)(frame + 0xe0) = t_5600;  /* 0x100d65604 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + t_5600));  /* unresolved indirect jump */  /* 0x100d65614 */
    return t_5600;  /* 0x100d65620 */
    uint64_t t_5624 = sub_10181cffc(t_5600, 0x8c & ~ 0x67, 0x73, 0xa6, a4, a5);  /* 0x100d65624 */
    uint64_t t_5628 = sub_10181d4d4(t_5624, 0x8c & ~ 0x67, 0x73, 0xa6, a4, a5);  /* 0x100d65628 */
    uint64_t t_562c = sub_10181cc20(t_5628, 0x8c & ~ 0x67, 0x73, 0xa6, a4, a5);  /* 0x100d6562c */
}

// ---- 0x100d65630..0x100d65c20 (380 insns) ----
uint64_t sub_100d65630(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_5bf4;
    uint64_t t_5c1c;
L_100d65630:;
    *(uint64_t *)(frame + 0x54) = 0x101db5a68;  /* 0x100d6564c */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(0x10208143c)) == 0x0 ? 1 : 0);  /* 0x100d6566c */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d65678 */
    *(uint64_t *)(frame + 0x40) = 0x12b2;  /* 0x100d65680 */
    *(uint64_t *)(frame + 0x34) = 0x101db5a78;  /* 0x100d6568c */
    *(uint64_t *)(frame + 0x24) = 0x101db5a88;  /* 0x100d65698 */
    *(uint64_t *)(frame + 0x14) = 0x101db5a98;  /* 0x100d656a4 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d656a8 */
    *(uint64_t *)(frame + 0x0) = 0x12b7;  /* 0x100d656b0 */
    if (((*(uint32_t *)(0x10208143c)) == 0x0 ) goto L_100d656bc;  /* 0x100d656b8 */
    goto L_100d65b64;  /* 0x100d656b8 */
    *(uint8_t *)(0x101d95a20) = 0x4e;  /* 0x100d656d8 */
    *(uint8_t *)(0x101d95a20 + 0x1) = (0x16 & ~ 0x73) | 0x61;  /* 0x100d656f4 */
    *(uint8_t *)(0x101d95a20 + 0x2) = (0x1d & ~ 0x78) | 0x60;  /* 0x100d65710 */
    *(uint8_t *)(0x101d95a20 + 0x3) = (0x4a & ~ 0x2e) | 0x24;  /* 0x100d6572c */
    *(uint8_t *)(0x101d95a20 + 0x4) = (0x7e & ~ 0xd) | 0x1;  /* 0x100d65744 */
    *(uint8_t *)(0x101d95a20 + 0x5) = 0x22222220;  /* 0x100d65750 */
    *(uint8_t *)(0x101d95a20 + 0x6) = 0x30;  /* 0x100d6576c */
    *(uint8_t *)(0x101d95a20 + 0x7) = 0x6f;  /* 0x100d65778 */
    *(uint8_t *)(0x101d95a20 + 0x8) = 0x20;  /* 0x100d65788 */
    *(uint8_t *)(0x101d95a20 + 0x9) = 0x62;  /* 0x100d65798 */
    *(uint8_t *)(0x101d95a20 + 0xa) = 0x0 | (0xdb & ~ 0x41);  /* 0x100d657b8 */
    *(uint8_t *)(0x101d95a20 + 0xb) = (0x2c & ~ 0x76) | 0x52 ^ 0x7a;  /* 0x100d657dc */
    *(uint8_t *)(0x101d95a20 + 0xc) = 0x63;  /* 0x100d657ec */
    *(uint8_t *)(0x101d95a20 + 0xd) = 0x61;  /* 0x100d657f8 */
    *(uint8_t *)(0x101d95a20 + 0xe) = 0x6c;  /* 0x100d65808 */
    *(uint8_t *)(0x101d95a20 + 0xf) = 0x6c;  /* 0x100d65814 */
    *(uint8_t *)(0x101d95a20 + 0x10) = 0x75;  /* 0x100d6582c */
    *(uint8_t *)(0x101d95a20 + 0x11) = 0x13;  /* 0x100d65848 */
    *(uint8_t *)(0x101d95a20 + 0x12) = (0xa & ~ 0x33) | 0x31 ^ 0x19;  /* 0x100d6586c */
    *(uint8_t *)(0x101d95a20 + 0x13) = (0x5a | ~ 0xc7) & 0xe7;  /* 0x100d65888 */
    *(uint8_t *)(0x101d95a20 + 0x14) = 0x65;  /* 0x100d65898 */
    *(uint8_t *)(0x101d95a20 + 0x15) = 0x44444474;  /* 0x100d658a4 */
    *(uint8_t *)(0x101d95a20 + 0x16) = 0xb4;  /* 0x100d658bc */
    *(uint8_t *)(0x101d95a20 + 0x17) = (0x4c | ~ 0xd6) & 0xf7;  /* 0x100d658d8 */
    *(uint8_t *)(0x101d95a20 + 0x18) = 0x59;  /* 0x100d658f4 */
    *(uint8_t *)(0x101d95a20 + 0x19) = 0x6e;  /* 0x100d65904 */
    *(uint8_t *)(0x101d95a20 + 0x1a) = 0x20;  /* 0x100d65910 */
    *(uint8_t *)(0x101d95a20 + 0x1b) = 0x42;  /* 0x100d65920 */
    *(uint8_t *)(0x101d95a20 + 0x1c) = (0x10 & ~ 0x68) | 0x68 ^ 0x1d;  /* 0x100d6593c */
    *(uint8_t *)(0x101d95a20 + 0x1d) = 0x67;  /* 0x100d65948 */
    *(uint8_t *)(0x101d95a20 + 0x1e) = 0x69;  /* 0x100d65958 */
    *(uint8_t *)(0x101d95a20 + 0x1f) = 0x6e;  /* 0x100d65964 */
    *(uint8_t *)(0x101d95a20 + 0x20) = 0x29 | (0x92 & ~ 0x39);  /* 0x100d65984 */
    *(uint8_t *)(0x101d95a20 + 0x21) = 0x61;  /* 0x100d65990 */
    *(uint8_t *)(0x101d95a20 + 0x22) = 0x62;  /* 0x100d659a0 */
    *(uint8_t *)(0x101d95a20 + 0x23) = (0x71 & ~ 0x2f) | 0xe ^ 0x1c;  /* 0x100d659c0 */
    *(uint8_t *)(0x101d95a20 + 0x24) = (0xd7 & ~ 0xb6) | 0x20;  /* 0x100d659dc */
    *(uint8_t *)(0x101d95a20 + 0x25) = (0xa4 | ~ 0x29) & 0x7b;  /* 0x100d659f8 */
    *(uint8_t *)(0x101d95a20 + 0x26) = 0x28;  /* 0x100d65a08 */
    *(uint8_t *)(0x101d95a20 + 0x27) = 0x29;  /* 0x100d65a14 */
    /* 0x100d65a24: bfxil w15, w14, #0, #3 */
    *(uint8_t *)(0x101d95a20 + 0x28) = (0xf8 & ~ 0x93) ^ 0x4b;  /* 0x100d65a2c */
    *(uint8_t *)(0x101d95a20 + 0x29) = 0x61;  /* 0x100d65a3c */
    *(uint8_t *)(0x101d95a20 + 0x2a) = 0x6e;  /* 0x100d65a48 */
    *(uint8_t *)(0x101d95a20 + 0x2b) = 0xeeeeee64;  /* 0x100d65a54 */
    *(uint8_t *)(0x101d95a20 + 0x2c) = 0x20;  /* 0x100d65a64 */
    *(uint8_t *)(0x101d95a20 + 0x2d) = (0x53 & ~ 0x16) | 0x4;  /* 0x100d65a7c */
    *(uint8_t *)(0x101d95a20 + 0x2e) = 0x7e;  /* 0x100d65a94 */
    *(uint8_t *)(0x101d95a20 + 0x2f) = (0x76 & ~ 0x12) | 0x0;  /* 0x100d65ab0 */
    *(uint8_t *)(0x101d95a20 + 0x30) = 0x54;  /* 0x100d65ac0 */
    *(uint8_t *)(0x101d95a20 + 0x31) = 0x75;  /* 0x100d65ad4 */
    *(uint8_t *)(0x101d95a20 + 0x32) = 0x62;  /* 0x100d65ae4 */
    *(uint8_t *)(0x101d95a20 + 0x33) = (0xd3 & ~ 0x91) | 0x0;  /* 0x100d65af8 */
    *(uint8_t *)(0x101d95a20 + 0x34) = 0x61;  /* 0x100d65b04 */
    *(uint8_t *)(0x101d95a20 + 0x35) = 0x72;  /* 0x100d65b14 */
    *(uint8_t *)(0x101d95a20 + 0x36) = 0x28;  /* 0x100d65b24 */
    *(uint8_t *)(0x101d95a20 + 0x37) = 0xffffff29;  /* 0x100d65b30 */
    *(uint8_t *)(0x101d95a20 + 0x38) = (0xa8 & ~ 0x34) | 0x14 ^ 0xbd;  /* 0x100d65b54 */
    *(uint8_t *)(0x101d95a20 + 0x39) = 0x33333300;  /* 0x100d65b60 */
    *(uint64_t *)(0x10208143c) = 0x1;  /* 0x100d65b68 */
    *(uint64_t *)(frame + 0x30) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1);  /* 0x100d65b80 */
    goto *(dispatch_101db5a78[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)]);  /* table 101db5a78, 64 entries; first: 0x100d65b94, 0x100d65c0c, 0x100d65bb4, 0x100d65bec, 0x100d65c0c, 0x100d65c1c ... */  /* 0x100d65b90 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2300)) == 0x0 ? 1 : 0);  /* 0x100d65ba0 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2300)) == 0x0 ) goto L_100d65bec;  /* 0x100d65bb0 */
    goto L_100d65bb4;  /* 0x100d65bb0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d65be8;  /* 0x100d65be0 */
L_100d65be4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d65be4 */
L_100d65be8:;
    goto L_100d635ac;  /* 0x100d65be8 */
L_100d65bec:;
    uint64_t t_5bf4 = sub_100d8ab40(0x101d95a20, a0, 0x0, a1 & ~ 0x200020, 0x0, a5);  /* 0x100d65bf4 */
    *(uint64_t *)(frame + 0x80) = t_5bf4;  /* 0x100d65bf8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x84)) + t_5bf4));  /* unresolved indirect jump */  /* 0x100d65c08 */
    return 0x0;  /* 0x100d65c18 */
    uint64_t t_5c1c = sub_10181de7c(0x0, a0, 0x0, a1 & ~ 0x200020, 0x0, a5);  /* 0x100d65c1c */
}

// ---- 0x100d65c20..0x100d66228 (386 insns) ----
uint64_t sub_100d65c20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_61a0;
    uint64_t t_61f8;
    uint64_t t_6224;
    uint64_t v9_6164;
L_100d65c20:;
    *(uint64_t *)(frame + 0x54) = 0x101db5aa8;  /* 0x100d65c48 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(0x102081440)) == 0x0 ? 1 : 0);  /* 0x100d65c70 */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d65c74 */
    *(uint64_t *)(frame + 0x40) = 0x12b9;  /* 0x100d65c7c */
    *(uint64_t *)(frame + 0x34) = 0x101db5ab8;  /* 0x100d65c88 */
    *(uint64_t *)(frame + 0x24) = 0x101db5ac8;  /* 0x100d65c94 */
    *(uint64_t *)(frame + 0x14) = 0x101db5ad8;  /* 0x100d65ca0 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d65ca4 */
    *(uint64_t *)(frame + 0x0) = 0x12be;  /* 0x100d65cac */
    if (((*(uint32_t *)(0x102081440)) == 0x0 ) goto L_100d65ce8;  /* 0x100d65cbc */
    goto L_100d65cc0;  /* 0x100d65cbc */
    *(uint64_t *)(0x102081440) = 0x1;  /* 0x100d65cc4 */
    *(uint64_t *)(frame + 0x30) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1);  /* 0x100d65cd4 */
    goto *(dispatch_101db5ab8[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)]);  /* table 101db5ab8, 64 entries; first: 0x100d66180, 0x100d66210, 0x100d661a0, 0x100d661f0, 0x100d66210, 0x100d66224 ... */  /* 0x100d65ce4 */
    *(uint8_t *)(0x101d95aa0) = 0x4f;  /* 0x100d65d0c */
    *(uint8_t *)(0x101d95aa0 + 0x1) = 0x65;  /* 0x100d65d1c */
    *(uint8_t *)(0x101d95aa0 + 0x2) = 0x65;  /* 0x100d65d2c */
    *(uint8_t *)(0x101d95aa0 + 0x3) = 0x7e;  /* 0x100d65d44 */
    *(uint8_t *)(0x101d95aa0 + 0x4) = 0xd;  /* 0x100d65d5c */
    *(uint8_t *)(0x101d95aa0 + 0x5) = 0x20;  /* 0x100d65d6c */
    *(uint8_t *)(0x101d95aa0 + 0x6) = 0x74;  /* 0x100d65d78 */
    *(uint8_t *)(0x101d95aa0 + 0x7) = (0xa5 & ~ 0xb2) | 0x12 ^ 0x78;  /* 0x100d65d98 */
    *(uint8_t *)(0x101d95aa0 + 0x8) = 0x11111120;  /* 0x100d65da4 */
    *(uint8_t *)(0x101d95aa0 + 0x9) = 0x62;  /* 0x100d65db4 */
    *(uint8_t *)(0x101d95aa0 + 0xa) = 0x65;  /* 0x100d65dc4 */
    *(uint8_t *)(0x101d95aa0 + 0xb) = 0x20;  /* 0x100d65dd4 */
    *(uint8_t *)(0x101d95aa0 + 0xc) = 0xffffff63;  /* 0x100d65de0 */
    *(uint8_t *)(0x101d95aa0 + 0xd) = 0x63;  /* 0x100d65df8 */
    *(uint8_t *)(0x101d95aa0 + 0xe) = 0x6c;  /* 0x100d65e08 */
    *(uint8_t *)(0x101d95aa0 + 0xf) = 0x9d;  /* 0x100d65e20 */
    *(uint8_t *)(0x101d95aa0 + 0x10) = 0x65;  /* 0x100d65e2c */
    *(uint8_t *)(0x101d95aa0 + 0x11) = 0x31;  /* 0x100d65e44 */
    *(uint8_t *)(0x101d95aa0 + 0x12) = 0x20;  /* 0x100d65e54 */
    *(uint8_t *)(0x101d95aa0 + 0x13) = (0x85 & ~ 0xe7) | 0x62;  /* 0x100d65e70 */
    *(uint8_t *)(0x101d95aa0 + 0x14) = 0x5a;  /* 0x100d65e88 */
    *(uint8_t *)(0x101d95aa0 + 0x15) = (0x7c & ~ 0x8) | 0x0;  /* 0x100d65ea0 */
    *(uint8_t *)(0x101d95aa0 + 0x16) = 0x77;  /* 0x100d65eb0 */
    *(uint8_t *)(0x101d95aa0 + 0x17) = 0x65;  /* 0x100d65ec4 */
    *(uint8_t *)(0x101d95aa0 + 0x18) = 0x6f;  /* 0x100d65edc */
    *(uint8_t *)(0x101d95aa0 + 0x19) = (0x90 & ~ 0xfe) | 0x6e;  /* 0x100d65ef8 */
    *(uint8_t *)(0x101d95aa0 + 0x1a) = 0x20;  /* 0x100d65f08 */
    *(uint8_t *)(0x101d95aa0 + 0x1b) = (0xaf & ~ 0xed) | 0x40;  /* 0x100d65f24 */
    *(uint8_t *)(0x101d95aa0 + 0x1c) = 0x67;  /* 0x100d65f38 */
    *(uint8_t *)(0x101d95aa0 + 0x1d) = (0x34 & ~ 0x82) | 0x82 ^ 0xd1;  /* 0x100d65f5c */
    *(uint8_t *)(0x101d95aa0 + 0x1e) = 0x69;  /* 0x100d65f68 */
    *(uint8_t *)(0x101d95aa0 + 0x1f) = 0x6e;  /* 0x100d65f74 */
    *(uint8_t *)(0x101d95aa0 + 0x20) = 0x54;  /* 0x100d65f84 */
    *(uint8_t *)(0x101d95aa0 + 0x21) = (0xf2 & ~ 0x93) | 0x1;  /* 0x100d65fa0 */
    *(uint8_t *)(0x101d95aa0 + 0x22) = 0x72;  /* 0x100d65fb4 */
    *(uint8_t *)(0x101d95aa0 + 0x23) = 0x42;  /* 0x100d65fc0 */
    *(uint8_t *)(0x101d95aa0 + 0x24) = 0x61;  /* 0x100d65fd0 */
    *(uint8_t *)(0x101d95aa0 + 0x25) = 0x72;  /* 0x100d65fdc */
    *(uint8_t *)(0x101d95aa0 + 0x26) = 0x28;  /* 0x100d65fe8 */
    *(uint8_t *)(0x101d95aa0 + 0x27) = 0xffffffffffffffe9;  /* 0x100d65ffc */
    *(uint8_t *)(0x101d95aa0 + 0x28) = (0xc6 & ~ 0xe6) | 0x20;  /* 0x100d66014 */
    *(uint8_t *)(0x101d95aa0 + 0x29) = 0x6f;  /* 0x100d66028 */
    *(uint8_t *)(0x101d95aa0 + 0x2a) = 0x6e;  /* 0x100d66038 */
    *(uint8_t *)(0x101d95aa0 + 0x2b) = 0x64;  /* 0x100d66048 */
    *(uint8_t *)(0x101d95aa0 + 0x2c) = 0x20;  /* 0x100d66058 */
    *(uint8_t *)(0x101d95aa0 + 0x2d) = (0x78 & ~ 0x7c) | 0x4 ^ 0x41;  /* 0x100d66078 */
    *(uint8_t *)(0x101d95aa0 + 0x2e) = 0x6e;  /* 0x100d66084 */
    *(uint8_t *)(0x101d95aa0 + 0x2f) = 0x64;  /* 0x100d66094 */
    *(uint8_t *)(0x101d95aa0 + 0x30) = 0x54;  /* 0x100d660a4 */
    *(uint8_t *)(0x101d95aa0 + 0x31) = 0xffffff61;  /* 0x100d660b0 */
    *(uint8_t *)(0x101d95aa0 + 0x32) = 0xffffff62;  /* 0x100d660bc */
    *(uint8_t *)(0x101d95aa0 + 0x33) = 0x73;  /* 0x100d660d0 */
    *(uint8_t *)(0x101d95aa0 + 0x34) = 0xbf & (0x5e | ~ 0x3f);  /* 0x100d660ec */
    *(uint8_t *)(0x101d95aa0 + 0x35) = 0x72;  /* 0x100d660fc */
    *(uint8_t *)(0x101d95aa0 + 0x36) = 0x28;  /* 0x100d6610c */
    *(uint8_t *)(0x101d95aa0 + 0x37) = 0x22222229;  /* 0x100d66118 */
    *(uint8_t *)(0x101d95aa0 + 0x38) = 0xff & (0x8e | ~ 0xaf);  /* 0x100d66134 */
    *(uint8_t *)(0x101d95aa0 + 0x39) = 0x63 | (0x9c & ~ 0x63);  /* 0x100d66154 */
    *(uint64_t *)(*(uint64_t *)(0x1020f86a0)) = 0x1;  /* 0x100d6615c */
    uint64_t v9_6164 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101db5ab8[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)])) + 0x1460);  /* 0x100d66164 */
    *(uint64_t *)(frame + 0x30) = *(uint8_t *)(v9_6164 + 0xd1);  /* 0x100d6616c */
    goto *(dispatch_101db5ab8[*(uint8_t *)(v9_6164 + 0xd1)]);  /* table 101db5ab8, 64 entries; first: 0x100d66180, 0x100d66210, 0x100d661a0, 0x100d661f0, 0x100d66210, 0x100d66224 ... */  /* 0x100d6617c */
    *(uint64_t *)(frame + 0x20) = (x21 == 0x0 ? 1 : 0);  /* 0x100d6618c */
    if ((x21 == 0x0 ) goto L_100d661f0;  /* 0x100d6619c */
    goto L_100d661a0;  /* 0x100d6619c */
    uint64_t t_61a0 = sub_100d853b4(0x10, 0xf2 & ~ 0x93, 0xd, a3, a4, a5);  /* 0x100d661a0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d661ec;  /* 0x100d661e4 */
L_100d661e8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d661e8 */
L_100d661ec:;
    goto L_100d635ac;  /* 0x100d661ec */
L_100d661f0:;
    uint64_t t_61f8 = sub_100d8ab40(0x101d95aa0, a0, 0x0, (a1 + (a1 ^ 0x600020)) - (a1 & ~ 0x600020), 0x0, a5);  /* 0x100d661f8 */
    *(uint64_t *)(frame + 0xa0) = t_61f8;  /* 0x100d661fc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xa4)) + t_61f8));  /* unresolved indirect jump */  /* 0x100d6620c */
    return t_61f8;  /* 0x100d66220 */
    uint64_t t_6224 = sub_10181e804(t_61f8, a0, 0x0, (a1 + (a1 ^ 0x600020)) - (a1 & ~ 0x600020), 0x0, a5);  /* 0x100d66224 */
}

// ---- 0x100d66228..0x100d662f0 (50 insns) ----
uint64_t sub_100d66228(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_6268;
L_100d66228:;
    *(uint64_t *)(frame + 0x14) = 0x101db5ae8;  /* 0x100d6624c */
    /* 0x100d6625c: fmov s0, #-1.00000000 */
    uint64_t t_6268 = sub_100d93044(a0, 0x0, 0x1, a3, a4, a5);  /* 0x100d66268 */
    /* ldr s3, [x21 + 0xc8c] (untracked base) */
    /* ldr s2, [x21 + 0xc90] (untracked base) */
    *(uint64_t *)(frame + 0x10) = a1;  /* 0x100d6627c */
    *(uint64_t *)(frame + 0x4) = x0 + 0x101d9f000;  /* 0x100d66288 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100d66290 */
    goto *(dispatch_101db5ae8[a1]);  /* table 101db5ae8, 64 entries; first: 0x100d6629c, 0x100d662a4, 0x100d664a4, 0x100d66970, 0x100d66520, 0x100d66528 ... */  /* 0x100d66298 */
    /* 0x100d6629c: fmov s4, #1.00000000 */
    goto L_100d662b0;  /* 0x100d662a0 */
L_100d662a4:;
    /* ldr s4, [x21 + 0xca4] (untracked base) */
    /* ldr s5, [x21 + 0x1150] (untracked base) */
    /* 0x100d662ac: fadd s4, s4, s5 */
L_100d662b0:;
    /* 0x100d662b0: fadd s4, s3, s4 */
    /* 0x100d662b4: fadd s0, s0, s3 */
    /* 0x100d662b8: fadd s0, s0, s4 */
    /* 0x100d662bc: fmov s3, #2.00000000 */
    /* 0x100d662c0: fmadd s1, s2, s3, s1 */
    /* 0x100d662cc: fmov s3, #20.00000000 */
    /* 0x100d662d0: fmul s2, s2, s3 */
    /* 0x100d662d4: fcmp s0, s2 */
    /* 0x100d662d8: fcsel s0, s0, s2, mi */
    return t_6268;  /* 0x100d662ec */
}

// ---- 0x100d662f0..0x100d66974 (417 insns) ----
uint64_t sub_100d662f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t t_6568;
    uint64_t t_659c;
    uint64_t t_65a4;
    uint64_t t_65fc;
    uint64_t t_6620;
    uint64_t t_66a0;
    uint64_t t_66d4;
    uint64_t t_66dc;
    uint64_t t_6710;
    uint64_t t_6774;
    uint64_t t_67a8;
    uint64_t t_67b0;
    uint64_t t_6804;
    uint64_t t_6830;
    uint64_t t_68b4;
    uint64_t t_68e8;
    uint64_t t_68f0;
    uint64_t t_6924;
    uint64_t t_6940;
    uint64_t t_6970;
    uint64_t v21_68ac;
    uint64_t v26_6698;
    uint64_t v8_6688;
    uint64_t v9_6850;
L_100d662f0:;
    *(uint64_t *)(frame + 0x1cc) = 0x101db5af8;  /* 0x100d66328 */
    /* 0x100d66340: fsub s0, s0, s10 */
    /* 0x100d66344: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x1c8) = (le ? 1 : 0);  /* 0x100d6634c */
    *(uint64_t *)(frame + 0x1b4) = *(uint32_t *)(a1) + 0x101db5000;  /* 0x100d66364 */
    *(uint64_t *)(frame + 0x1a4) = *(uint32_t *)(a1) + 0x101d9f000;  /* 0x100d66368 */
    *(uint64_t *)(frame + 0x1a0) = *(uint32_t *)(a1);  /* 0x100d66370 */
    *(uint64_t *)(frame + 0x194) = *(uint32_t *)(a1) + 0x101db5000;  /* 0x100d6637c */
    *(uint64_t *)(frame + 0x184) = *(uint32_t *)(a1) + 0x101d9f000;  /* 0x100d66380 */
    *(uint64_t *)(frame + 0x180) = *(uint32_t *)(a1);  /* 0x100d66388 */
    *(uint64_t *)(frame + 0x174) = *(uint32_t *)(a1) + 0x101db5000;  /* 0x100d66394 */
    *(uint64_t *)(frame + 0x164) = *(uint32_t *)(a1) + 0x101d9f000;  /* 0x100d66398 */
    *(uint64_t *)(frame + 0x160) = *(uint32_t *)(a1);  /* 0x100d663a0 */
    *(uint64_t *)(frame + 0x154) = *(uint32_t *)(a1) + 0x101d9f000;  /* 0x100d663a4 */
    *(uint64_t *)(frame + 0x150) = *(uint32_t *)(a1);  /* 0x100d663a8 */
    *(uint64_t *)(frame + 0x144) = *(uint32_t *)(a1) + 0x101db5000;  /* 0x100d663b4 */
    *(uint64_t *)(frame + 0x134) = *(uint32_t *)(a1) + 0x101d9f000;  /* 0x100d663b8 */
    *(uint64_t *)(frame + 0x130) = *(uint32_t *)(a1);  /* 0x100d663c0 */
    *(uint64_t *)(frame + 0x124) = *(uint32_t *)(a1) + 0x101db5000;  /* 0x100d663cc */
    *(uint64_t *)(frame + 0x114) = *(uint32_t *)(a1) + 0x101d9f000;  /* 0x100d663d0 */
    *(uint64_t *)(frame + 0x110) = *(uint32_t *)(a1);  /* 0x100d663d8 */
    *(uint64_t *)(frame + 0x104) = *(uint32_t *)(a1) + 0x101db5000;  /* 0x100d663e4 */
    *(uint64_t *)(frame + 0xf4) = *(uint32_t *)(a1) + 0x101d9f000;  /* 0x100d663e8 */
    *(uint64_t *)(frame + 0xf0) = *(uint32_t *)(a1);  /* 0x100d663f0 */
    *(uint64_t *)(frame + 0xe4) = *(uint32_t *)(a1) + 0x101d9f000;  /* 0x100d663f4 */
    *(uint64_t *)(frame + 0xe0) = *(uint32_t *)(a1);  /* 0x100d663f8 */
    *(uint64_t *)(frame + 0xd4) = *(uint32_t *)(a1) + 0x101db5000;  /* 0x100d6640c */
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)(a1) + 0x101db5000;  /* 0x100d66410 */
    *(uint64_t *)(frame + 0xb4) = *(uint32_t *)(a1) + 0x101d9f000;  /* 0x100d66414 */
    *(uint64_t *)(frame + 0xb0) = *(uint32_t *)(a1);  /* 0x100d66424 */
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)(a1) + 0x101db5000;  /* 0x100d66428 */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(a1) + 0x101d9f000;  /* 0x100d6642c */
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)(a1);  /* 0x100d66434 */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)(a1) + 0x101d9f000;  /* 0x100d66438 */
    *(uint64_t *)(frame + 0x80) = *(uint32_t *)(a1);  /* 0x100d6643c */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(a1) + 0x101db5000;  /* 0x100d66448 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(a1) + 0x101d9f000;  /* 0x100d6644c */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(a1);  /* 0x100d66454 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(a1) + 0x101db5000;  /* 0x100d66460 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(a1) + 0x101d9f000;  /* 0x100d66464 */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)(a1);  /* 0x100d6646c */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(a1) + 0x101db5000;  /* 0x100d66478 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(a1) + 0x101d9f000;  /* 0x100d6647c */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(a1);  /* 0x100d66484 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a1) + 0x101d9f000;  /* 0x100d66488 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(a1);  /* 0x100d6648c */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(a1) + 0x101d9f000;  /* 0x100d66490 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a1);  /* 0x100d66498 */
    if ((le ) goto L_100d66970;  /* 0x100d664a0 */
    goto L_100d664a4;  /* 0x100d664a0 */
    /* ldr s1, [x230] (untracked base) */
    /* 0x100d664c8: fmov s2, #-1.00000000 */
    /* 0x100d664cc: fmov s3, #0.50000000 */
    /* 0x100d664d0: fmadd s0, s0, s3, s2 */
    /* 0x100d664d4: fcmp s1, s0 */
    /* 0x100d664d8: fcsel s0, s1, s0, mi */
    /* 0x100d664dc: fcmp s0, #0.0 */
    /* 0x100d664e0: movi d1, #0000000000000000 */
    /* 0x100d664e4: fcsel s8, s1, s0, ls */
    /* 0x100d664ec: fmov s1, #1.00000000 */
    /* 0x100d664f0: fadd s11, s0, s1 */
    /* ldr s1, [x23 + 0xcf8] (untracked base) */
    /* 0x100d664fc: fsub s9, s0, s1 */
    *(uint64_t *)(frame + 0x1b0) = ((*(uint32_t *)(a0 + 0x50)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d6650c */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + ((*(uint32_t *)(a0 + 0x50)) == (*(uint32_t *)(a1)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6651c */
    goto L_100d665b4;  /* 0x100d66524 */
L_100d66528:;
    *(uint64_t *)(frame + 0x190) = ((*(uint32_t *)(a0 + 0x50)) == x0 ? 1 : 0);  /* 0x100d66534 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + ((*(uint32_t *)(a0 + 0x50)) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d66544 */
    goto L_100d6655c;  /* 0x100d66554 */
L_100d66558:;
L_100d6655c:;
    uint64_t t_6568 = sub_100d7dc8c((x0 > (*(uint32_t *)(a0 + 0x50)) + x0 ? x0 : (*(uint32_t *)(a0 + 0x50)) + x0) sbfiz x0, a1, a2, a3, a4, a5);  /* 0x100d66568 */
    *(uint64_t *)(frame + 0x170) = ((*(uint64_t *)(a0 + 0x58)) == x0 ? 1 : 0);  /* 0x100d6657c */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + ((*(uint64_t *)(a0 + 0x58)) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6658c */
    uint64_t t_659c = (uint64_t)_memcpy(t_6568, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << x0);  /* 0x100d6659c */
    uint64_t t_65a4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << x0, a3, a4, a5);  /* 0x100d665a4 */
    *(uint64_t *)(a0 + 0x54) = (x0 > (*(uint32_t *)(a0 + 0x50)) + x0 ? x0 : (*(uint32_t *)(a0 + 0x50)) + x0);  /* 0x100d665ac */
L_100d665b4:;
    *(uint64_t *)(t_6568 + (*(uint32_t *)(a0 + 0x50))) = x0;  /* 0x100d665b8 */
    *(uint64_t *)((t_6568 + (*(uint32_t *)(a0 + 0x50))) + 0x8) = x0;  /* 0x100d665b8 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) - 0x99ea0000 + x0 + 0x99ea0000;  /* 0x100d665d4 */
    /* 0x100d665dc: fadd s0, s8, s0 */
    /* 0x100d665e0: fadd s10, s11, s8 */
    *(uint64_t *)(frame + 0x1c0) = *(uint32_t *)(a1);  /* 0x100d665e4 */
    *(uint64_t *)(frame + 0x1c8) = *(uint32_t *)(a1);  /* 0x100d665e4 */
    /* 0x100d665f0: fmov s0, s8 */
    uint64_t t_65fc = sub_100c51844(a0, fp - (*(uint32_t *)(a1)), *(uint32_t *)(a1), *(uint32_t *)(a1), a4, a5);  /* 0x100d665fc */
    /* 0x100d66604: fsub s0, s0, s8 */
    *(uint64_t *)(frame + 0x1c0) = *(uint32_t *)(a1 + 0x8);  /* 0x100d66608 */
    *(uint64_t *)(frame + 0x1c8) = *(uint32_t *)(a1 + 0x8);  /* 0x100d66608 */
    /* 0x100d66614: fmov s0, s8 */
    uint64_t t_6620 = sub_100c51844(a0, fp - (*(uint32_t *)(a1 + 0x8)), *(uint32_t *)(a1 + 0x8), *(uint32_t *)(a1 + 0x8), a4, a5);  /* 0x100d66620 */
    *(uint64_t *)(frame + 0x140) = ((*(uint32_t *)(a0 + 0x50)) == 0x99ea0000 ? 1 : 0);  /* 0x100d66634 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + ((*(uint32_t *)(a0 + 0x50)) == 0x99ea0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d66644 */
    goto L_100d666ec;  /* 0x100d6664c */
L_100d66650:;
    *(uint64_t *)(frame + 0x120) = ((*(uint32_t *)(a0 + 0x50)) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100d66664 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + ((*(uint32_t *)(a0 + 0x50)) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d66674 */
    uint64_t v8_6688 = (*(uint32_t *)(a0 + 0x50)) & (*(uint32_t *)(a0 + 0x50)) cinc (*(uint32_t *)(a1 + 0x8)) + (*(uint32_t *)(a0 + 0x50)) | (*(uint32_t *)(a0 + 0x50)) cinc (*(uint32_t *)(a1 + 0x8));  /* 0x100d66688 */
    goto L_100d66694;  /* 0x100d6668c */
L_100d66690:;
L_100d66694:;
    uint64_t v26_6698 = ((*(uint32_t *)(a1 + 0x8)) > (*(uint32_t *)(a0 + 0x50)) & (*(uint32_t *)(a1 + 0x8)) + (*(uint32_t *)(a0 + 0x50)) | (*(uint32_t *)(a1 + 0x8)) ? *(uint32_t *)(a1 + 0x8) : (*(uint32_t *)(a0 + 0x50)) & (*(uint32_t *)(a1 + 0x8)) + (*(uint32_t *)(a0 + 0x50)) | (*(uint32_t *)(a1 + 0x8)));  /* 0x100d66698 */
    uint64_t t_66a0 = sub_100d7dc8c(v26_6698 sbfiz (*(uint32_t *)(a1 + 0x8)), fp - (*(uint32_t *)(a1 + 0x8)), *(uint32_t *)(a1 + 0x8), *(uint32_t *)(a1 + 0x8), a4, a5);  /* 0x100d666a0 */
    *(uint64_t *)(frame + 0x100) = ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100d666b4 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d666c4 */
    uint64_t t_66d4 = (uint64_t)_memcpy(t_66a0, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1 + 0x8)));  /* 0x100d666d4 */
    uint64_t t_66dc = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1 + 0x8)), *(uint32_t *)(a1 + 0x8), a4, a5);  /* 0x100d666dc */
    *(uint64_t *)(a0 + 0x54) = v26_6698;  /* 0x100d666e4 */
L_100d666ec:;
    *(uint64_t *)(t_66a0 + (*(uint32_t *)(a0 + 0x50))) = *(uint32_t *)(a1 + 0x8);  /* 0x100d666f0 */
    *(uint64_t *)((t_66a0 + (*(uint32_t *)(a0 + 0x50))) + 0x4) = *(uint32_t *)(a1 + 0x8);  /* 0x100d666f4 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1 + 0x8));  /* 0x100d66700 */
    uint64_t t_6710 = sub_100c50584(a0, *(uint64_t *)(a0 + 0x58), (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1 + 0x8)), a3, a4, a5);  /* 0x100d66710 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100d66714 */
    /* ldr s0, [x23 + 0xce4] (untracked base) */
    /* 0x100d6671c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint64_t *)(a0 + 0x58)) > (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100d66724 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + ((*(uint64_t *)(a0 + 0x58)) > (*(uint32_t *)(a1 + 0x8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d66734 */
    /* 0x100d6673c: fmov s1, #0.50000000 */
    /* 0x100d66740: fadd s11, s0, s1 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(a0 + 0x54)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d66750 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + ((*(uint32_t *)(a0 + 0x54)) == (*(uint32_t *)(a1)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d66760 */
    goto L_100d667c4;  /* 0x100d6676c */
L_100d66770:;
    uint64_t t_6774 = sub_100d7dc8c(*(uint32_t *)(a1), *(uint64_t *)(a0 + 0x58), (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1 + 0x8)), a3, a4, a5);  /* 0x100d66774 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d66788 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d66798 */
    uint64_t t_67a8 = (uint64_t)_memcpy(t_6774, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)));  /* 0x100d667a8 */
    uint64_t t_67b0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)), a3, a4, a5);  /* 0x100d667b0 */
    *(uint64_t *)(a0 + 0x54) = *(uint32_t *)(a1);  /* 0x100d667bc */
L_100d667c4:;
    *(uint64_t *)(t_6774 + (*(int32_t *)(a0 + 0x50))) = *(uint32_t *)(a1);  /* 0x100d667c8 */
    *(uint64_t *)((t_6774 + (*(int32_t *)(a0 + 0x50))) + 0x8) = *(uint32_t *)(a1);  /* 0x100d667c8 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1));  /* 0x100d667d4 */
    /* 0x100d667dc: fadd s0, s8, s0 */
    /* 0x100d667e0: fmov s1, #0.50000000 */
    /* 0x100d667e4: fadd s0, s0, s1 */
    /* 0x100d667e8: fadd s10, s10, s1 */
    *(uint64_t *)(frame + 0x1c0) = *(uint32_t *)(a1);  /* 0x100d667ec */
    *(uint64_t *)(frame + 0x1c8) = *(uint32_t *)(a1);  /* 0x100d667ec */
    /* 0x100d667f8: fmov s0, s8 */
    uint64_t t_6804 = sub_100c51844(a0, fp - (*(uint32_t *)(a1)), *(uint32_t *)(a1), *(uint32_t *)(a1), a4, a5);  /* 0x100d66804 */
    /* 0x100d6680c: fsub s0, s0, s8 */
    /* 0x100d66810: fmov s11, #-0.50000000 */
    /* 0x100d66814: fadd s0, s0, s11 */
    *(uint64_t *)(frame + 0x1c0) = *(uint32_t *)(a1 + 0x8);  /* 0x100d66818 */
    *(uint64_t *)(frame + 0x1c8) = *(uint32_t *)(a1 + 0x8);  /* 0x100d66818 */
    /* 0x100d66824: fmov s0, s8 */
    uint64_t t_6830 = sub_100c51844(a0, fp - (*(uint32_t *)(a1 + 0x8)), *(uint32_t *)(a1 + 0x8), *(uint32_t *)(a1 + 0x8), a4, a5);  /* 0x100d66830 */
    /* 0x100d66838: fadd s8, s0, s11 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a0 + 0x50)) == (*(uint32_t *)(a1) + 0x101db5000) ? 1 : 0);  /* 0x100d66848 */
    uint64_t v9_6850 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + ((*(uint32_t *)(a0 + 0x50)) == (*(uint32_t *)(a1) + 0x101db5000) ? 1 : 0));  /* 0x100d66850 */
    goto *(v9_6850);  /* unresolved indirect jump */  /* 0x100d66858 */
    goto L_100d66900;  /* 0x100d66860 */
L_100d66864:;
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x50)) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100d66880 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + ((*(uint32_t *)(a0 + 0x50)) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d66890 */
    goto L_100d668a8;  /* 0x100d668a0 */
L_100d668a4:;
L_100d668a8:;
    uint64_t v21_68ac = ((*(uint32_t *)(a1 + 0x8)) > (*(uint32_t *)(a0 + 0x50)) - 0x64f00000 + (*(uint32_t *)(a1 + 0x8)) + 0x64f00000 ? *(uint32_t *)(a1 + 0x8) : (*(uint32_t *)(a0 + 0x50)) - 0x64f00000 + (*(uint32_t *)(a1 + 0x8)) + 0x64f00000);  /* 0x100d668ac */
    uint64_t t_68b4 = sub_100d7dc8c(v21_68ac sbfiz (*(uint32_t *)(a1 + 0x8)), fp - (*(uint32_t *)(a1 + 0x8)), *(uint32_t *)(a1 + 0x8), *(uint32_t *)(a1 + 0x8), a4, a5);  /* 0x100d668b4 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100d668c8 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + ((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d668d8 */
    uint64_t t_68e8 = (uint64_t)_memcpy(t_68b4, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1 + 0x8)));  /* 0x100d668e8 */
    uint64_t t_68f0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1 + 0x8)), *(uint32_t *)(a1 + 0x8), a4, a5);  /* 0x100d668f0 */
    *(uint64_t *)(a0 + 0x54) = v21_68ac;  /* 0x100d668f8 */
L_100d66900:;
    *(uint64_t *)(t_68b4 + (*(uint32_t *)(a0 + 0x50))) = *(uint32_t *)(a1 + 0x8);  /* 0x100d66904 */
    *(uint64_t *)((t_68b4 + (*(uint32_t *)(a0 + 0x50))) + 0x8) = *(uint32_t *)(a1 + 0x8);  /* 0x100d66904 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) ^ (*(uint32_t *)(a1 + 0x8)) + (*(uint32_t *)(a0 + 0x50)) & (*(uint32_t *)(a1 + 0x8));  /* 0x100d66918 */
    /* 0x100d6691c: fmov s0, #1.00000000 */
    uint64_t t_6924 = sub_100d89ffc(*(uint32_t *)(a1 + 0x8), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1 + 0x8)), *(uint32_t *)(a1 + 0x8), a4, a5);  /* 0x100d66924 */
    /* ldr s0, [x23 + 0xce4] (untracked base) */
    uint64_t t_6940 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), t_6924, x0, a5);  /* 0x100d66940 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100d66944 */
    return t_6940;  /* 0x100d6696c */
    uint64_t t_6970 = sub_10181f244(t_6940, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), t_6924, x0, a5);  /* 0x100d66970 */
}

// ---- 0x100d66974..0x100d67124 (492 insns) ----
uint64_t sub_100d66974(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x200];
    uint64_t t_6c2c;
    uint64_t t_6f7c;
    uint64_t t_6f94;
    uint64_t t_6fc8;
    uint64_t t_6fe8;
    uint64_t t_7054;
    uint64_t t_70e0;
    uint64_t v8_7090;
    uint64_t v8_70ac;
    uint64_t v8_70f8;
    uint64_t v9_6eb4;
L_100d66974:;
    *(uint64_t *)(frame + 0xbf666402) = a6;  /* 0x100d669a8 */
    *(uint64_t *)(frame + 0xbf66642a) = a4;  /* 0x100d669ac */
    *(uint64_t *)(frame + 0xbf666432) = a5;  /* 0x100d669ac */
    *(uint64_t *)(frame + 0xbf666412) = a2;  /* 0x100d669b0 */
    /* 0x100d669b4: fmov s9, s1 */
    /* 0x100d669b8: fmov s8, s0 */
    *(uint64_t *)(frame + 0xbf666416) = a0;  /* 0x100d669c0 */
    *(uint64_t *)(frame + 0xbf6665e6) = 0x101db5bc8;  /* 0x100d669dc */
    *(uint64_t *)(frame + 0xbf6665e2) = ((*(uint32_t *)(0x102081444)) == 0x0 ? 1 : 0);  /* 0x100d669ec */
    *(uint64_t *)(frame + 0xbf6665d6) = 0x101d9f420;  /* 0x100d66a00 */
    *(uint64_t *)(frame + 0xbf6665d2) = 0x12e0;  /* 0x100d66a08 */
    *(uint64_t *)(frame + 0xbf6665c6) = 0x101db5bd8;  /* 0x100d66a14 */
    *(uint64_t *)(frame + 0xbf6665b6) = 0x101d9f420;  /* 0x100d66a18 */
    *(uint64_t *)(frame + 0xbf6665b2) = 0x12e2;  /* 0x100d66a20 */
    *(uint64_t *)(frame + 0xbf6665a6) = 0x101db5be8;  /* 0x100d66a2c */
    *(uint64_t *)(frame + 0xbf666596) = 0x101d9f420;  /* 0x100d66a30 */
    *(uint64_t *)(frame + 0xbf666592) = 0x12e4;  /* 0x100d66a38 */
    *(uint64_t *)(frame + 0xbf666586) = 0x101db5bf8;  /* 0x100d66a44 */
    *(uint64_t *)(frame + 0xbf666576) = 0x101db5c08;  /* 0x100d66a50 */
    *(uint64_t *)(frame + 0xbf666566) = 0x101d9f420;  /* 0x100d66a54 */
    *(uint64_t *)(frame + 0xbf666562) = 0x12e7;  /* 0x100d66a5c */
    *(uint64_t *)(frame + 0xbf666556) = 0x101db5c18;  /* 0x100d66a68 */
    *(uint64_t *)(frame + 0xbf666546) = 0x101d9f420;  /* 0x100d66a6c */
    *(uint64_t *)(frame + 0xbf666542) = 0x12e9;  /* 0x100d66a74 */
    *(uint64_t *)(frame + 0xbf666536) = 0x101db5c28;  /* 0x100d66a80 */
    *(uint64_t *)(frame + 0xbf666526) = 0x101db5c38;  /* 0x100d66a8c */
    *(uint64_t *)(frame + 0xbf666516) = 0x101db5c48;  /* 0x100d66a98 */
    *(uint64_t *)(frame + 0xbf666506) = 0x101d9f420;  /* 0x100d66a9c */
    *(uint64_t *)(frame + 0xbf666502) = 0x12ef;  /* 0x100d66aa4 */
    *(uint64_t *)(frame + 0xbf6664f6) = 0x101db5c58;  /* 0x100d66ab0 */
    *(uint64_t *)(frame + 0xbf6664e6) = 0x101d9f420;  /* 0x100d66ab4 */
    *(uint64_t *)(frame + 0xbf6664e2) = 0x12ef;  /* 0x100d66ab8 */
    *(uint64_t *)(frame + 0xbf6664d6) = 0x101db5c68;  /* 0x100d66ac4 */
    *(uint64_t *)(frame + 0xbf6664c6) = 0x101d9f420;  /* 0x100d66ac8 */
    *(uint64_t *)(frame + 0xbf6664c2) = 0x12f5;  /* 0x100d66ad0 */
    *(uint64_t *)(frame + 0xbf6664b6) = 0x101db5c78;  /* 0x100d66adc */
    *(uint64_t *)(frame + 0xbf6664a6) = 0x101db5c88;  /* 0x100d66ae8 */
    *(uint64_t *)(frame + 0xbf666496) = 0x101d9f420;  /* 0x100d66aec */
    *(uint64_t *)(frame + 0xbf666492) = 0x12f4;  /* 0x100d66af4 */
    *(uint64_t *)(frame + 0xbf666486) = 0x101db5c98;  /* 0x100d66b00 */
    *(uint64_t *)(frame + 0xbf666476) = 0x101d9f420;  /* 0x100d66b04 */
    *(uint64_t *)(frame + 0xbf666472) = 0x12f6;  /* 0x100d66b0c */
    *(uint64_t *)(frame + 0xbf666466) = 0x101d9f420;  /* 0x100d66b10 */
    *(uint64_t *)(frame + 0xbf666462) = 0x12f7;  /* 0x100d66b18 */
    *(uint64_t *)(frame + 0xbf666456) = 0x101db5ca8;  /* 0x100d66b24 */
    *(uint64_t *)(frame + 0xbf666446) = 0x101d9f420;  /* 0x100d66b28 */
    *(uint64_t *)(frame + 0xbf666442) = 0x12f9;  /* 0x100d66b30 */
    *(uint64_t *)(frame + 0xbf666436) = 0x101d9f420;  /* 0x100d66b34 */
    *(uint64_t *)(frame + 0xbf666432) = 0x12fa;  /* 0x100d66b3c */
    if (((*(uint32_t *)(0x102081444)) == 0x0 ) goto L_100d66b48;  /* 0x100d66b44 */
    goto L_100d66bdc;  /* 0x100d66b44 */
    *(uint8_t *)(0x101d95ae0) = (0xba | ~ 0x19) & 0x5d;  /* 0x100d66b70 */
    *(uint8_t *)(0x101d95ae0 + 0x1) = (0xa8 & ~ 0xd4) | 0x54 ^ 0x7c;  /* 0x100d66b90 */
    *(uint8_t *)(0x101d95adc) = 0xd0 | (0x2f & ~ 0xff);  /* 0x100d66bc0 */
    *(uint8_t *)(0x101d95adc + 0x1) = 0x69;  /* 0x100d66bd8 */
    *(uint64_t *)(0x102081444) = 0x1;  /* 0x100d66be0 */
    *(uint64_t *)(frame + 0xbf666406) = frame + 0xbf6663e6;  /* 0x100d66bec */
    /* 0x100d66c18: fmov s0, #-1.00000000 */
    *(uint64_t *)(frame + 0xbf66641e) = a3;  /* 0x100d66c1c */
    uint64_t t_6c2c = sub_100d93044(a3, 0x0, 0x1, a3, a4, a5);  /* 0x100d66c2c */
    *(uint64_t *)(frame + 0xbf6663e6) = s0;  /* 0x100d66c30 */
    *(uint64_t *)(frame + 0xbf6663ee) = s1;  /* 0x100d66c30 */
    *(uint64_t *)(frame + 0xbf6665c2) = (a7 == 0x0 ? 1 : 0);  /* 0x100d66c40 */
    if ((a7 == 0x0 ) goto L_100d66ca4;  /* 0x100d66c50 */
    goto L_100d66c54;  /* 0x100d66c50 */
    *(uint8_t *)(a7) = 0;  /* 0x100d66c54 */
    *(uint64_t *)(frame + 0xbf6665a2) = (x25 == 0x0 ? 1 : 0);  /* 0x100d66c60 */
    if ((x25 == 0x0 ) goto L_100d66c74;  /* 0x100d66c70 */
    goto L_100d66cc0;  /* 0x100d66c70 */
    /* 0x100d66c7c: fsub s3, s2, s4 */
    /* 0x100d66c80: fmov s1, #1.00000000 */
    /* 0x100d66c84: fcmp s3, s1 */
    *(uint64_t *)(frame + 0xbf666582) = (x25 > 0x0 ? 1 : 0);  /* 0x100d66c8c */
    if ((x25 > 0x0 ) goto L_100d66cf4;  /* 0x100d66ca0 */
    goto L_100d67008;  /* 0x100d66ca0 */
    *(uint64_t *)(frame + 0xbf6665a2) = (x25 == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d66cac */
    if ((x25 == (*(uint32_t *)(a1)) ) goto L_100d66c74;  /* 0x100d66cbc */
    goto L_100d66cc0;  /* 0x100d66cbc */
    /* [x25 + 0x0] = 0; (untracked base) */  /* 0x100d66cc0 */
    /* 0x100d66ccc: fsub s3, s2, s4 */
    /* 0x100d66cd0: fmov s1, #1.00000000 */
    /* 0x100d66cd4: fcmp s3, s1 */
    *(uint64_t *)(frame + 0xbf666582) = (x25 > (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d66cdc */
    if ((x25 > (*(uint32_t *)(a1)) ) goto L_100d66cf4;  /* 0x100d66cf0 */
    goto L_100d67008;  /* 0x100d66cf0 */
    /* 0x100d66cfc: fadd s5, s8, s4 */
    /* 0x100d66d04: fadd s1, s9, s1 */
    /* 0x100d66d08: fsub s8, s2, s8 */
    *(uint64_t *)((frame + 0xbf6663e6) - 0x10 + 0x8) = *(uint32_t *)(a1 + 0xc);  /* 0x100d66d14 */
    *(uint64_t *)((frame + 0xbf6663e6) - 0x10) = *(uint32_t *)(a1 + 0xc);  /* 0x100d66d18 */
    *(uint64_t *)((frame + 0xbf6663e6) - 0x10 + 0x8) = *(uint32_t *)(a1 + 0xc);  /* 0x100d66d18 */
    *(uint64_t *)((frame + 0xbf6663e6) - 0x10 + 0xc) = *(uint32_t *)(a1 + 0xc);  /* 0x100d66d1c */
    *(uint64_t *)(frame + 0xbf666572) = (x25 == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d66d20 */
    if ((x25 == (*(uint32_t *)(a1)) ) goto L_100d66da4;  /* 0x100d66d30 */
    goto L_100d66d34;  /* 0x100d66d30 */
    /* 0x100d66d34: fadd s0, s0, s5 */
    /* 0x100d66d38: fcmp s0, s8 */
    /* [x25 + 0x0] = (x25 > (*(uint32_t *)(a1)) ? 1 : 0); (untracked base) */  /* 0x100d66d40 */
    /* ldr s11, [x21 + 0x1150] (untracked base) */
    /* 0x100d66d48: fsub s9, s8, s11 */
    /* 0x100d66d4c: fcmp s4, s9 */
    /* 0x100d66d50: fcsel s0, s4, s9, ge */
    *(uint64_t *)((frame + 0xbf6663e6) - 0x10 - 0x10) = x0;  /* 0x100d66d54 */
    *(uint64_t *)((frame + 0xbf6663e6) - 0x10 - 0x10 + 0x8) = x0;  /* 0x100d66d54 */
    /* ldr w8, [x21 + 0x14bc] (untracked base) */
    /* 0x100d66d60: ccmp w8, w0, #4, ne */
    *(uint64_t *)(frame + 0xbf666552) = (x0 == a4 ? 1 : 0);  /* 0x100d66d68 */
    if ((x0 == a4 ) goto L_100d66d80;  /* 0x100d66d7c */
    goto L_100d66de0;  /* 0x100d66d7c */
    *(uint64_t *)(frame + 0xbf666532) = (t_6c2c == x0 ? 1 : 0);  /* 0x100d66d90 */
    if ((t_6c2c == x0 ) goto L_100d66f34;  /* 0x100d66da0 */
    goto L_100d66e10;  /* 0x100d66da0 */
    /* ldr s11, [x21 + 0x1150] (untracked base) */
    /* 0x100d66da8: fsub s9, s8, s11 */
    /* 0x100d66dac: fcmp s4, s9 */
    /* 0x100d66db0: fcsel s0, s4, s9, ge */
    *(uint64_t *)((frame + 0xbf6663e6) - 0x10 - 0x10) = x0;  /* 0x100d66db4 */
    *(uint64_t *)((frame + 0xbf6663e6) - 0x10 - 0x10 + 0x8) = x0;  /* 0x100d66db4 */
    /* ldr w8, [x21 + 0x14bc] (untracked base) */
    /* 0x100d66dc0: ccmp w8, w0, #4, ne */
    *(uint64_t *)(frame + 0xbf666552) = (x0 == 0x101db5c28 ? 1 : 0);  /* 0x100d66dc8 */
    if ((x0 == 0x101db5c28 ) goto L_100d66d80;  /* 0x100d66ddc */
    goto L_100d66de0;  /* 0x100d66ddc */
    /* ldr w9, [x21 + 0x14d4] (untracked base) */
    /* 0x100d66dec: ccmp w9, w0, #4, ne */
    *(uint64_t *)(frame + 0xbf666532) = (t_6c2c == x0 ? 1 : 0);  /* 0x100d66dfc */
    if ((t_6c2c == x0 ) goto L_100d66f34;  /* 0x100d66e0c */
    goto L_100d66e10;  /* 0x100d66e0c */
    *(uint64_t *)(frame + 0xbf666522) = a6;  /* 0x100d66e18 */
    goto *(dispatch_101db5c38[a6]);  /* table 101db5c38, 64 entries; first: 0x100d66e2c, 0x100d66e98, 0x100d66ed4, 0x100d66f34, 0x100d66e58, 0x100d66f34 ... */  /* 0x100d66e28 */
    /* ldr s4, [x21 + 0xcf4] (untracked base) */
    /* 0x100d66e30: fcmp s4, #0.0 */
    *(uint64_t *)(frame + 0xbf6664f2) = (t_6c2c < 0 ? 1 : 0) | (x0 == 0x101db5c28 ? 1 : 0) + x0 & x0;  /* 0x100d66e40 */
    goto *(dispatch_101db5c58[(t_6c2c < 0 ? 1 : 0) | (x0 == 0x101db5c28 ? 1 : 0) + x0 & x0]);  /* table 101db5c58, 64 entries; first: 0x100d66e58, 0x100d66f34, 0x100d66f64, 0x100d66f14, 0x100d66f28, 0x100d67030 ... */  /* 0x100d66e54 */
    /* 0x100d66e58: fcmp s11, s4 */
    /* 0x100d66e5c: fcsel s4, s11, s4, ge */
    /* 0x100d66e60: fcmp s3, s4 */
    /* 0x100d66e70: fadd s3, s11, s0 */
    /* 0x100d66e74: fcmp s3, s2 */
    /* 0x100d66e78: ccmn w9, #1, #4, ls */
    *(uint64_t *)(frame + 0xbf6664d2) = (x0 == 0x101db5c28 ? 1 : 0) & (t_6c2c >= x0 ? 1 : 0) csinc 0;  /* 0x100d66e84 */
    goto *(dispatch_101db5c68[(x0 == 0x101db5c28 ? 1 : 0) & (t_6c2c >= x0 ? 1 : 0) csinc 0]);  /* table 101db5c68, 64 entries; first: 0x100d66f64, 0x100d66f14, 0x100d66f28, 0x100d67030, 0x100d6709c, 0x100d670d8 ... */  /* 0x100d66e94 */
    /* ldr s4, [x21 + 0xcf0] (untracked base) */
    /* 0x100d66e9c: fcmp s4, #0.0 */
    uint64_t v9_6eb4 = (t_6c2c < 0 ? 1 : 0) ^ (dispatch_table_101db5c68[(x0 == 0x101db5c28 ? 1 : 0) & (t_6c2c >= x0 ? 1 : 0) csinc 0]) cinc x0 - (t_6c2c < 0 ? 1 : 0) & (dispatch_table_101db5c68[(x0 == 0x101db5c28 ? 1 : 0) & (t_6c2c >= x0 ? 1 : 0) csinc 0]) ^ x0;  /* 0x100d66eb4 */
    *(uint64_t *)(frame + 0xbf666512) = v9_6eb4 & x0;  /* 0x100d66ebc */
    goto *(dispatch_101db5c48[v9_6eb4 & x0]);  /* table 101db5c48, 64 entries; first: 0x100d66ed4, 0x100d66f34, 0x100d66e58, 0x100d66f34, 0x100d66f64, 0x100d66f14 ... */  /* 0x100d66ed0 */
    /* 0x100d66ed4: fcmp s11, s4 */
    /* 0x100d66ed8: fcsel s4, s11, s4, ge */
    /* 0x100d66edc: fcmp s3, s4 */
    /* 0x100d66eec: fadd s3, s11, s0 */
    /* 0x100d66ef0: fcmp s3, s2 */
    /* 0x100d66ef4: ccmn w9, #1, #4, ls */
    *(uint64_t *)(frame + 0xbf6664d2) = (x0 == 0x101db5c28 ? 1 : 0) & (t_6c2c >= x0 ? 1 : 0) csinc 0;  /* 0x100d66f00 */
    goto *(dispatch_101db5c68[(x0 == 0x101db5c28 ? 1 : 0) & (t_6c2c >= x0 ? 1 : 0) csinc 0]);  /* table 101db5c68, 64 entries; first: 0x100d66f64, 0x100d66f14, 0x100d66f28, 0x100d67030, 0x100d6709c, 0x100d670d8 ... */  /* 0x100d66f10 */
    *(uint64_t *)(frame + 0xbf6664b2) = (t_6c2c >= x0 ? 1 : 0);  /* 0x100d66f14 */
    if ((t_6c2c >= x0 ) goto L_100d67030;  /* 0x100d66f24 */
    goto L_100d66f28;  /* 0x100d66f24 */
    goto L_100d66fb0;  /* 0x100d66f30 */
L_100d66f34:;
    /* 0x100d66f3c: fadd s3, s11, s0 */
    /* 0x100d66f40: fcmp s3, s2 */
    /* 0x100d66f44: ccmn w9, #1, #4, ls */
    *(uint64_t *)(frame + 0xbf6664d2) = (x0 == 0x101db5c28 ? 1 : 0) & (dispatch_table_101db5c78[(t_6c2c >= x0 ? 1 : 0)]) csinc 0;  /* 0x100d66f50 */
    goto *(dispatch_101db5c68[(x0 == 0x101db5c28 ? 1 : 0) & (dispatch_table_101db5c78[(t_6c2c >= x0 ? 1 : 0)]) csinc 0]);  /* table 101db5c68, 64 entries; first: 0x100d66f64, 0x100d66f14, 0x100d66f28, 0x100d67030, 0x100d6709c, 0x100d670d8 ... */  /* 0x100d66f60 */
    /* 0x100d66f64: fmov s2, #0.50000000 */
    /* 0x100d66f68: fmul s2, s11, s2 */
    /* 0x100d66f6c: fadd s9, s2, s0 */
    /* 0x100d66f70: fadd s10, s1, s2 */
    /* 0x100d66f74: fmov s0, #1.00000000 */
    uint64_t t_6f7c = sub_100d89ffc(x0, 0x0, 0x1, a3, a4, a5);  /* 0x100d66f7c */
    /* 0x100d66f8c: fmov s0, s9 */
    /* 0x100d66f90: fmov s1, s10 */
    uint64_t t_6f94 = sub_100ce3c1c((x0 == 0x101db5c28 ? 1 : 0), t_6f7c, 0x1, a3, a4, a5);  /* 0x100d66f94 */
L_100d66f9c:;
    /* 0x100d66fa4: fmadd s9, s11, s0, s8 */
    /* 0x100d66fa8: fmov s8, s9 */
L_100d66fac:;
    *(uint64_t *)((frame + 0xbf6663e6) - 0x10) = 0xbf666666;  /* 0x100d66fac */
L_100d66fb0:;
    uint64_t t_6fc8 = sub_100dfc754(0x1c13fb666, 0x1c13fb666, 0x1, a3, a4, a5);  /* 0x100d66fc8 */
    /* 0x100d66fd8: fmov s0, s8 */
    uint64_t t_6fe8 = sub_100d9350c((x0 == 0x101db5c28 ? 1 : 0), (frame + 0xbf6663e6) - 0x10, (frame + 0xbf6663e6) - 0x10, a3, 0xbf666666, frame + 0xbf6663e6);  /* 0x100d66fe8 */
    *(uint64_t *)(frame + 0xbf666452) = (a7 == 0xbf666666 ? 1 : 0);  /* 0x100d66fec */
    if ((a7 == 0xbf666666 ) goto L_100d67008;  /* 0x100d66ffc */
    goto L_100d67000;  /* 0x100d66ffc */
    *(uint8_t *)(a7) = x0;  /* 0x100d67000 */
L_100d67008:;
    return t_6fe8;  /* 0x100d6702c */
    *(uint64_t *)((frame + 0xbf6663e6) - 0x10 - 0x10 - 0x50 + 0x20) = *(uint32_t *)((a7 == 0xbf666666 ? 1 : 0) + 0x1e70);  /* 0x100d6703c */
    *(uint64_t *)((frame + 0xbf6663e6) - 0x10 - 0x10 - 0x50 + 0x28) = *(uint32_t *)((a7 == 0xbf666666 ? 1 : 0) + 0x1e70);  /* 0x100d6703c */
    *(uint64_t *)((frame + 0xbf6663e6) - 0x10 - 0x10 - 0x50 + 0x40) = *(uint32_t *)((a7 == 0xbf666666 ? 1 : 0) + 0x1e80);  /* 0x100d67044 */
    *(uint64_t *)((frame + 0xbf6663e6) - 0x10 - 0x10 - 0x50) = *(uint32_t *)((a7 == 0xbf666666 ? 1 : 0) + 0x1e40);  /* 0x100d6704c */
    *(uint64_t *)((frame + 0xbf6663e6) - 0x10 - 0x10 - 0x50 + 0x8) = *(uint32_t *)((a7 == 0xbf666666 ? 1 : 0) + 0x1e40);  /* 0x100d6704c */
    uint64_t t_7054 = sub_100d13030(t_6fe8, x0, (frame + 0xbf6663e6) - 0x10, a3, 0xbf666666, frame + 0xbf6663e6);  /* 0x100d67054 */
    *(uint64_t *)((a7 == 0xbf666666 ? 1 : 0) + 0x1e40) = *(uint32_t *)((frame + 0xbf6663e6) - 0x10 - 0x10 - 0x50);  /* 0x100d67060 */
    *(uint64_t *)((a7 == 0xbf666666 ? 1 : 0) + 0x1e80) = *(uint32_t *)((frame + 0xbf6663e6) - 0x10 - 0x10 - 0x50 + 0x30);  /* 0x100d67068 */
    *(uint64_t *)((a7 == 0xbf666666 ? 1 : 0) + 0x1e70) = *(uint32_t *)((frame + 0xbf6663e6) - 0x10 - 0x10 - 0x50 + 0x20);  /* 0x100d67070 */
    *(uint64_t *)((a7 == 0xbf666666 ? 1 : 0) + 0x1e60) = *(uint32_t *)((frame + 0xbf6663e6) - 0x10 - 0x10 - 0x50 + 0x20);  /* 0x100d67074 */
    *(uint64_t *)((a7 == 0xbf666666 ? 1 : 0) + 0x1e50) = *(uint32_t *)((frame + 0xbf6663e6) - 0x10 - 0x10 - 0x50 + 0x20);  /* 0x100d67078 */
    *(uint64_t *)(frame + 0xbf6664a2) = ((a2 ^ (*(uint32_t *)((frame + 0xbf6663e6) - 0x10 - 0x10 - 0x50 + 0x20))) != a2 ? 0 : (x0 == 0x101db5c28 ? 1 : 0));  /* 0x100d67088 */
    uint64_t v8_7090 = dispatch_table_101db5c88[((a2 ^ (*(uint32_t *)((frame + 0xbf6663e6) - 0x10 - 0x10 - 0x50 + 0x20))) != a2 ? 0 : (x0 == 0x101db5c28 ? 1 : 0))];  /* 0x100d67090 */
    goto *(v8_7090);  /* unresolved indirect jump */  /* 0x100d67098 */
    uint64_t v8_70ac = (a6 != (*(uint32_t *)((frame + 0xbf6663e6) - 0x10 - 0x10 - 0x50 + 0x20)) ? *(uint32_t *)((frame + 0xbf6663e6) - 0x10 - 0x10 - 0x50 + 0x20) : *(uint32_t *)((frame + 0xbf6663e6) - 0x10 - 0x10 - 0x50 + 0x20));  /* 0x100d670ac */
    /* 0x100d670b4: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xbf666482) = (a6 < 0 ? 1 : 0);  /* 0x100d670bc */
    if ((a6 < 0 ) goto L_100d670d4;  /* 0x100d670d0 */
    goto L_100d67120;  /* 0x100d670d0 */
    goto L_100d66f9c;  /* 0x100d670d4 */
L_100d670d8:;
    uint64_t t_70e0 = sub_100dc7de4(*(uint32_t *)((a7 == 0xbf666666 ? 1 : 0) + v8_70ac), *(uint32_t *)((a7 == 0xbf666666 ? 1 : 0) + v8_70ac), (frame + 0xbf6663e6) - 0x10, a3, 0xbf666666, frame + 0xbf6663e6);  /* 0x100d670e0 */
    uint64_t v8_70f8 = (a6 != (*(uint32_t *)((a7 == 0xbf666666 ? 1 : 0) + v8_70ac)) ? *(uint32_t *)((a7 == 0xbf666666 ? 1 : 0) + v8_70ac) : *(uint32_t *)((a7 == 0xbf666666 ? 1 : 0) + v8_70ac));  /* 0x100d670f8 */
    /* 0x100d67100: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xbf666482) = (a6 < 0 ? 1 : 0);  /* 0x100d67108 */
    if ((a6 < 0 ) goto L_100d670d4;  /* 0x100d6711c */
    goto L_100d67120;  /* 0x100d6711c */
    goto L_100d66fac;  /* 0x100d67120 */
}

// ---- 0x100d67124..0x100d672c4 (104 insns) ----
uint64_t sub_100d67124(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_71f4;
L_100d67124:;
    *(uint64_t *)(frame + 0x74) = 0x101db5cb8;  /* 0x100d67140 */
    *(uint64_t *)(frame + 0x70) = (x19 == 0x0 ? 1 : 0);  /* 0x100d67160 */
    *(uint64_t *)(frame + 0x64) = 0x101db5cc8;  /* 0x100d6716c */
    *(uint64_t *)(frame + 0x54) = 0x101db5cd8;  /* 0x100d67178 */
    *(uint64_t *)(frame + 0x44) = 0x101db5ce8;  /* 0x100d67184 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d67190 */
    *(uint64_t *)(frame + 0x30) = 0x1300;  /* 0x100d67198 */
    *(uint64_t *)(frame + 0x24) = 0x101db5cf8;  /* 0x100d671a4 */
    *(uint64_t *)(frame + 0x14) = 0x101db5d08;  /* 0x100d671b0 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d671b4 */
    *(uint64_t *)(frame + 0x0) = 0x1302;  /* 0x100d671bc */
    if ((x19 == 0x0 ) goto L_100d672b4;  /* 0x100d671c4 */
    goto L_100d671c8;  /* 0x100d671c4 */
    /* ldr w8, [x19 + 0x18] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == 0x100000 ? 1 : 0);  /* 0x100d671d4 */
    if ((x0 == 0x100000 ) goto L_100d671e8;  /* 0x100d671e4 */
    goto L_100d672b4;  /* 0x100d671e4 */
    uint64_t t_71f4 = sub_100d62790(x19, a0, 0x0, a3, a4, a5);  /* 0x100d671f4 */
    *(uint64_t *)(frame + 0x50) = (t_71f4 == 0x0 ? 1 : 0);  /* 0x100d67200 */
    if ((t_71f4 == 0x0 ) goto L_100d672b4;  /* 0x100d67210 */
    goto L_100d67214;  /* 0x100d67210 */
    /* ldrsw x8, [x19 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x40) = (x0 > 0x0 ? 1 : 0);  /* 0x100d67220 */
    if ((x0 > 0x0 ) goto L_100d67234;  /* 0x100d67230 */
    goto L_100d672b4;  /* 0x100d67230 */
    /* ldr x10, [x19 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(0x0)) == t_71f4 ? 1 : 0);  /* 0x100d67250 */
    if (((*(uint32_t *)(0x0)) == t_71f4 ) goto L_100d672ac;  /* 0x100d67260 */
    goto L_100d67264;  /* 0x100d67260 */
    *(uint64_t *)(frame + 0x20) = (0x1 == x0 ? 1 : 0);  /* 0x100d67270 */
    if ((0x1 == x0 ) goto L_100d672b4;  /* 0x100d67280 */
    goto L_100d67284;  /* 0x100d67280 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(0x2c)) == t_71f4 ? 1 : 0);  /* 0x100d67298 */
    if (((*(uint32_t *)(0x2c)) == t_71f4 ) goto L_100d672ac;  /* 0x100d672a8 */
    goto L_100d67264;  /* 0x100d672a8 */
    *(uint8_t *)(0x2c + 0x28) = 0x1;  /* 0x100d672b0 */
    return t_71f4;  /* 0x100d672c0 */
}

// ---- 0x100d672c4..0x100d67634 (220 insns) ----
uint64_t sub_100d672c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
L_100d672c4:;
    *(uint64_t *)(frame + 0x14) = 0x101db5d18;  /* 0x100d672dc */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(0x102081448)) == 0x0 ? 1 : 0);  /* 0x100d672fc */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d67308 */
    *(uint64_t *)(frame + 0x0) = 0x1304;  /* 0x100d67310 */
    if (((*(uint32_t *)(0x102081448)) == 0x0 ) goto L_100d6731c;  /* 0x100d67318 */
    goto L_100d6760c;  /* 0x100d67318 */
    *(uint8_t *)(0x101d95b36) = 0x54;  /* 0x100d67338 */
    *(uint8_t *)(0x101d95b36 + 0x1) = 0x63;  /* 0x100d67350 */
    *(uint8_t *)(0x101d95b36 + 0x2) = 0x62;  /* 0x100d67360 */
    *(uint8_t *)(0x101d95b36 + 0x3) = 0x49;  /* 0x100d67370 */
    *(uint8_t *)(0x101d95b36 + 0x4) = (0x65 & ~ 0x11) | 0x10;  /* 0x100d6738c */
    *(uint8_t *)(0x101d95b36 + 0x5) = 0x65;  /* 0x100d6739c */
    *(uint8_t *)(0x101d95b36 + 0x6) = 0x6d;  /* 0x100d673a8 */
    *(uint8_t *)(0x101d95b36 + 0x7) = 0x7b;  /* 0x100d673c0 */
    *(uint8_t *)(0x101d95b36 + 0x8) = 0xffffffffffffffef;  /* 0x100d673d4 */
    *(uint8_t *)(0x101d95b36 + 0x9) = (0x68 & ~ 0x4) | 0x4;  /* 0x100d673f0 */
    *(uint8_t *)(0x101d95b36 + 0xa) = 0xfd & (0x82 | ~ 0xe1);  /* 0x100d67410 */
    *(uint8_t *)(0x101d95b36 + 0xb) = 0x53;  /* 0x100d6741c */
    *(uint8_t *)(0x101d95b36 + 0xc) = (0xa1 | ~ 0x37) & 0x7f;  /* 0x100d67438 */
    *(uint8_t *)(0x101d95b36 + 0xd) = 0x7a;  /* 0x100d67448 */
    *(uint8_t *)(0x101d95b36 + 0xe) = 0x65;  /* 0x100d67458 */
    *(uint8_t *)(0x101d95b36 + 0xf) = 0x0;  /* 0x100d67464 */
    *(uint8_t *)(0x101d95b24) = 0x30;  /* 0x100d67484 */
    *(uint8_t *)(0x101d95b24 + 0x1) = 0xffffff00;  /* 0x100d67490 */
    *(uint8_t *)(0x101d95b10) = 0x69;  /* 0x100d674ac */
    *(uint8_t *)(0x101d95b10 + 0x1) = 0x6d;  /* 0x100d674bc */
    *(uint8_t *)(0x101d95b10 + 0x2) = 0x67;  /* 0x100d674cc */
    *(uint8_t *)(0x101d95b10 + 0x3) = 0x75;  /* 0x100d674dc */
    *(uint8_t *)(0x101d95b10 + 0x4) = 0x6d;  /* 0x100d674f4 */
    *(uint8_t *)(0x101d95b10 + 0x5) = 0x5f;  /* 0x100d67504 */
    *(uint8_t *)(0x101d95b10 + 0x6) = 0xf6;  /* 0x100d67520 */
    *(uint8_t *)(0x101d95b10 + 0x7) = (0x12 & ~ 0x62) | 0x60 ^ 0x19;  /* 0x100d67544 */
    *(uint8_t *)(0x101d95b10 + 0x8) = 0x89 | (0x76 & ~ 0xed);  /* 0x100d67564 */
    *(uint8_t *)(0x101d95b10 + 0x9) = 0x67;  /* 0x100d67570 */
    *(uint8_t *)(0x101d95b10 + 0xa) = 0x65;  /* 0x100d6757c */
    *(uint8_t *)(0x101d95b10 + 0xb) = 0xfffffffffffffffd;  /* 0x100d67590 */
    *(uint8_t *)(0x101d95b10 + 0xc) = 0x73;  /* 0x100d675a0 */
    *(uint8_t *)(0x101d95b10 + 0xd) = 0xdd & (0xe2 | ~ 0xcc);  /* 0x100d675c0 */
    *(uint8_t *)(0x101d95b10 + 0xe) = 0x63;  /* 0x100d675d0 */
    *(uint8_t *)(0x101d95b10 + 0xf) = (0x94 & ~ 0xe4) | 0x60;  /* 0x100d675ec */
    *(uint8_t *)(0x101d95b10 + 0x10) = 0x70;  /* 0x100d675fc */
    *(uint8_t *)(0x101d95b10 + 0x11) = 0x44444400;  /* 0x100d67608 */
    *(uint64_t *)(0x102081448) = 0x1;  /* 0x100d67610 */
    ___assert_rtn(0x101d95b36, 0x101d95b10, 0x2992);  /* 0x100d67630 */
}

// ---- 0x100d67634..0x100d676e4 (44 insns) ----
uint64_t sub_100d67634(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_76c4;
L_100d67634:;
    *(uint64_t *)(frame + 0x34) = 0x101db5d28;  /* 0x100d67650 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a1 + 0x4)) == w9 ? 1 : 0);  /* 0x100d67664 */
    *(uint64_t *)(frame + 0x24) = 0x101db5d38;  /* 0x100d67670 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d6767c */
    *(uint64_t *)(frame + 0x10) = 0x1307;  /* 0x100d67684 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d67688 */
    *(uint64_t *)(frame + 0x0) = 0x1308;  /* 0x100d67690 */
    if (((*(uint32_t *)(a1 + 0x4)) == w9 ) goto L_100d676d4;  /* 0x100d67698 */
    goto L_100d6769c;  /* 0x100d67698 */
    *(uint64_t *)(frame + 0x20) = (w9 < (*(uint32_t *)(a1 + 0x4)) ? 1 : 0);  /* 0x100d676a8 */
    if ((w9 < (*(uint32_t *)(a1 + 0x4)) ) goto L_100d676bc;  /* 0x100d676b8 */
    goto L_100d676c0;  /* 0x100d676b8 */
    *(uint64_t *)(a1 + 0x4) = w9;  /* 0x100d676bc */
    *(uint64_t *)(a1 + 0xc) = *(uint32_t *)(a1 + 0x4);  /* 0x100d676bc */
    uint64_t t_76c4 = sub_100d40f94(a0, a1, a2, a3, a4, a5);  /* 0x100d676c4 */
    *(uint64_t *)(a1) = *(uint32_t *)(a1 + 0x8);  /* 0x100d676cc */
    *(uint64_t *)(a1 + 0x8) = *(uint32_t *)(a1 + 0x8);  /* 0x100d676cc */
    *(uint8_t *)(a1 + 0x16) = 0;  /* 0x100d676d0 */
    return t_76c4;  /* 0x100d676e0 */
}

// ---- 0x100d676e4..0x100d67778 (37 insns) ----
uint64_t sub_100d676e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_7760;
    uint64_t v2_775c;
L_100d676e4:;
    *(uint64_t *)(frame + 0x24) = 0x101db5d48;  /* 0x100d67700 */
    *(uint64_t *)(frame + 0x20) = ((*(int32_t *)(a0 + 0x18)) > a1 ? 1 : 0);  /* 0x100d6771c */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d67720 */
    *(uint64_t *)(frame + 0x10) = 0x130b;  /* 0x100d67728 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6772c */
    *(uint64_t *)(frame + 0x0) = 0x130b;  /* 0x100d67730 */
    if (((*(int32_t *)(a0 + 0x18)) > a1 ) goto L_100d6774c;  /* 0x100d67738 */
    goto L_100d6773c;  /* 0x100d67738 */
    goto L_100d67768;  /* 0x100d67748 */
L_100d6774c:;
    uint64_t v2_775c = (*(uint64_t *)((*(int32_t *)(a0 + 0x18)) & 0x1 + (*(int32_t *)(a0 + 0x18)) | 0x1 + 0x20)) + (*(int32_t *)(a0 + 0x18)) | 0x1;  /* 0x100d6775c */
    uint64_t t_7760 = sub_100d7a918(frame + 0x1c, (*(uint64_t *)((*(int32_t *)(a0 + 0x18)) & 0x1 + (*(int32_t *)(a0 + 0x18)) | 0x1 + 0x20)) + a1, v2_775c, a3, a4, a5);  /* 0x100d67760 */
L_100d67768:;
    return t_7760 + a1;  /* 0x100d67774 */
}

// ---- 0x100d67778..0x100d678c4 (83 insns) ----
uint64_t sub_100d67778(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_7808;
    uint64_t t_783c;
    uint64_t t_7884;
L_100d67778:;
    *(uint64_t *)(frame + 0x54) = 0x101db5d58;  /* 0x100d67798 */
    *(uint64_t *)(frame + 0x50) = (a1 < 0x1 ? 1 : 0);  /* 0x100d677a4 */
    *(uint64_t *)(frame + 0x44) = 0x101db5d68;  /* 0x100d677b4 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d677c0 */
    *(uint64_t *)(frame + 0x30) = 0x130e;  /* 0x100d677c8 */
    *(uint64_t *)(frame + 0x24) = 0x101db5d78;  /* 0x100d677dc */
    *(uint64_t *)(frame + 0x14) = 0x101db5d88;  /* 0x100d677e0 */
    *(uint64_t *)(frame + 0x4) = 0x101db5d98;  /* 0x100d677ec */
    if ((a1 < 0x1 ) goto L_100d678ac;  /* 0x100d677f8 */
    goto L_100d677fc;  /* 0x100d677f8 */
    uint64_t t_7808 = sub_100d82fcc(*(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + a1, a2, a3, a4, a5);  /* 0x100d67808 */
    *(uint64_t *)(frame + 0x40) = (t_7808 - (*(uint32_t *)(a0 + 0x20))) >> 0x1f;  /* 0x100d6781c */
    goto *(dispatch_101db5d68[(t_7808 - (*(uint32_t *)(a0 + 0x20))) >> 0x1f]);  /* table 101db5d68, 64 entries; first: 0x100d678ac, 0x100d67830, 0x100d678ac, 0x100d6785c, 0x100d6787c, 0x100d678ac ... */  /* 0x100d6782c */
    uint64_t t_783c = sub_100d68d50(a0, t_7808 - (*(uint32_t *)(a0 + 0x20)), a2, a3, a4, a5);  /* 0x100d6783c */
    *(uint64_t *)(frame + 0x20) = (t_783c == 0x0 ? 1 : 0);  /* 0x100d67848 */
    if ((t_783c == 0x0 ) goto L_100d6785c;  /* 0x100d67858 */
    goto L_100d678ac;  /* 0x100d67858 */
    *(uint64_t *)(frame + 0x10) = ((t_7808 - (*(uint32_t *)(a0 + 0x20))) == 0x0 ? 1 : 0);  /* 0x100d67864 */
    if (((t_7808 - (*(uint32_t *)(a0 + 0x20))) == 0x0 ) goto L_100d678ac;  /* 0x100d67878 */
    goto L_100d6787c;  /* 0x100d67878 */
    uint64_t t_7884 = sub_100d82fcc(*(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + (t_7808 - (*(uint32_t *)(a0 + 0x20))), a2, a3, a4, a5);  /* 0x100d67884 */
    *(uint64_t *)(frame + 0x0) = (t_7884 - (*(uint32_t *)(a0 + 0x20))) >> 0x1f;  /* 0x100d67898 */
    goto *(dispatch_101db5d98[(t_7884 - (*(uint32_t *)(a0 + 0x20))) >> 0x1f]);  /* table 101db5d98, 64 entries; first: 0x100d678ac, 0x100d67830, 0x100d67984, 0x100d679ac, 0x100d679a4, 0x100d679d8 ... */  /* 0x100d678a8 */
    return (t_7884 - (*(uint32_t *)(a0 + 0x20))) & ~ (t_7884 - (*(uint32_t *)(a0 + 0x20)));  /* 0x100d678c0 */
}

// ---- 0x100d678c4..0x100d67acc (130 insns) ----
uint64_t sub_100d678c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x230];
    uint64_t t_79ec;
    uint64_t t_7a38;
    uint64_t t_7aa8;
    uint64_t v0_7a18;
    uint64_t v2_7aa4;
    uint64_t v8_7a08;
    uint64_t v8_7ac0;
    uint64_t v9_7a6c;
L_100d678c4:;
    *(uint64_t *)(frame + 0xa4) = 0x101db5da8;  /* 0x100d678f0 */
    *(uint64_t *)(frame + 0xa0) = *(uint8_t *)((*(uint64_t *)(a0)) + 0x59);  /* 0x100d678fc */
    *(uint64_t *)(frame + 0x94) = 0x101d9f420;  /* 0x100d6790c */
    *(uint64_t *)(frame + 0x90) = 0x131c;  /* 0x100d6791c */
    *(uint64_t *)(frame + 0x84) = 0x101db5db8;  /* 0x100d67920 */
    *(uint64_t *)(frame + 0x70) = 0x131b;  /* 0x100d67928 */
    *(uint64_t *)(frame + 0x64) = 0x101db5dc8;  /* 0x100d67934 */
    *(uint64_t *)(frame + 0x54) = 0x101db5dd8;  /* 0x100d67940 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d6794c */
    *(uint64_t *)(frame + 0x44) = 0x101db5de8;  /* 0x100d67950 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d67954 */
    *(uint64_t *)(frame + 0x30) = 0x131a;  /* 0x100d6795c */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d67960 */
    *(uint64_t *)(frame + 0x20) = 0x131a;  /* 0x100d67964 */
    *(uint64_t *)(frame + 0x14) = 0x101db5df8;  /* 0x100d67970 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d67974 */
    *(uint64_t *)(frame + 0x0) = 0x131c;  /* 0x100d67978 */
    goto *(dispatch_101db5da8[*(uint8_t *)((*(uint64_t *)(a0)) + 0x59)]);  /* table 101db5da8, 64 entries; first: 0x100d67984, 0x100d679ac, 0x100d679a4, 0x100d679d8, 0x100d67a14, 0x100d67a30 ... */  /* 0x100d67980 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(a0 + 0x18)) > a1 ? 1 : 0);  /* 0x100d67990 */
    if (((*(uint32_t *)(a0 + 0x18)) > a1 ) goto L_100d679d8;  /* 0x100d679a0 */
    goto L_100d679a4;  /* 0x100d679a0 */
    goto L_100d67a14;  /* 0x100d679a8 */
L_100d679ac:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d679d4;  /* 0x100d679cc */
L_100d679d0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d679d0 */
L_100d679d4:;
    goto L_100d40750;  /* 0x100d679d4 */
L_100d679d8:;
    uint64_t t_79ec = sub_100d7a918(frame + 0x9c, (*(uint64_t *)(a0 + 0x20)) + (*(uint32_t *)(a0 + 0x18)) + 0x1, (*(uint64_t *)(a0 + 0x20)) + (*(uint32_t *)(a0 + 0x18)), a3, a4, a5);  /* 0x100d679ec */
    *(uint64_t *)(frame + 0x140) = ((*(uint32_t *)(a0 + 0x18)) + 0x1 + t_79ec < (*(uint32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d67a00 */
    uint64_t v8_7a08 = *(uint64_t *)((*(uint64_t *)(frame + 0x144)) + ((*(uint32_t *)(a0 + 0x18)) + 0x1 + t_79ec < (*(uint32_t *)(a0 + 0x18)) ? 1 : 0));  /* 0x100d67a08 */
    goto *(v8_7a08);  /* unresolved indirect jump */  /* 0x100d67a10 */
L_100d67a14:;
    uint64_t v0_7a18 = ((*(uint32_t *)(a0 + 0x18)) + 0x1 + t_79ec < (*(uint32_t *)(a0 + 0x18)) ? (*(uint32_t *)(a0 + 0x18)) + 0x1 + t_79ec : *(uint32_t *)(a0 + 0x18));  /* 0x100d67a18 */
    return v0_7a18;  /* 0x100d67a2c */
    uint64_t t_7a38 = sub_100d68d50(a0, (*(uint32_t *)(a0 + 0x18)) + 0x1 + t_79ec, (*(uint64_t *)(a0 + 0x20)) + (*(uint32_t *)(a0 + 0x18)), a3, a4, a5);  /* 0x100d67a38 */
    *(uint64_t *)(frame + 0x210) = (t_7a38 == 0x0 ? 1 : 0);  /* 0x100d67a44 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x214)) + (t_7a38 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d67a54 */
    *(uint64_t *)(frame + 0x200) = ((*(int32_t *)(a0 + 0x18)) > (*(uint32_t *)(a0 + 0x18)) + 0x1 + t_79ec ? 1 : 0);  /* 0x100d67a64 */
    uint64_t v9_7a6c = *(uint64_t *)((*(uint64_t *)(frame + 0x204)) + ((*(int32_t *)(a0 + 0x18)) > (*(uint32_t *)(a0 + 0x18)) + 0x1 + t_79ec ? 1 : 0));  /* 0x100d67a6c */
    goto *(v9_7a6c);  /* unresolved indirect jump */  /* 0x100d67a74 */
    *(uint64_t *)(frame + 0x1d0) = ((*(int32_t *)(a0 + 0x18)) + 0x1 < (*(uint32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d67a84 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + ((*(int32_t *)(a0 + 0x18)) + 0x1 < (*(uint32_t *)(a0 + 0x18)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d67a94 */
    uint64_t v2_7aa4 = (*(uint64_t *)(a0 + 0x20)) + (*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + ((*(int32_t *)(a0 + 0x18)) + 0x1 < (*(uint32_t *)(a0 + 0x18)) ? 1 : 0)));  /* 0x100d67aa4 */
    uint64_t t_7aa8 = sub_100d7a918(frame + 0x9c, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)) + 0x1, v2_7aa4, a3, a4, a5);  /* 0x100d67aa8 */
    *(uint64_t *)(frame + 0x1d0) = ((t_7aa8 + (*(int32_t *)(a0 + 0x18)) + 0x1) < (*(uint32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d67ab8 */
    uint64_t v8_7ac0 = *(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + ((t_7aa8 + (*(int32_t *)(a0 + 0x18)) + 0x1) < (*(uint32_t *)(a0 + 0x18)) ? 1 : 0));  /* 0x100d67ac0 */
    goto *(v8_7ac0);  /* unresolved indirect jump */  /* 0x100d67ac8 */
}

// ---- 0x100d67acc..0x100d67ef0 (265 insns) ----
uint64_t sub_100d67acc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t t_7c38;
    uint64_t t_7dd8;
    uint64_t t_7e34;
    uint64_t t_7e98;
    uint64_t t_7ee8;
    uint64_t t_7eec;
    uint64_t v10_7d08;
    uint64_t v8_7ebc;
L_100d67acc:;
    *(uint64_t *)(frame + 0x11c) = 0x101db5e08;  /* 0x100d67b08 */
    /* 0x100d67b14: ccmp w24, w2, #0, ne */
    *(uint64_t *)(frame + 0x118) = (a3 == 0x0 ? 1 : 0);  /* 0x100d67b1c */
    *(uint64_t *)(frame + 0x104) = 0x101d9f420;  /* 0x100d67b2c */
    *(uint64_t *)(frame + 0x100) = 0x1330;  /* 0x100d67b34 */
    *(uint64_t *)(frame + 0xf4) = 0x101d9f420;  /* 0x100d67b38 */
    *(uint64_t *)(frame + 0xf0) = 0x131f;  /* 0x100d67b40 */
    *(uint64_t *)(frame + 0xe4) = 0x101db5e18;  /* 0x100d67b4c */
    *(uint64_t *)(frame + 0xd4) = 0x101db5e28;  /* 0x100d67b58 */
    *(uint64_t *)(frame + 0xc4) = 0x101db5e38;  /* 0x100d67b64 */
    *(uint64_t *)(frame + 0xb4) = 0x101db5e48;  /* 0x100d67b70 */
    *(uint64_t *)(frame + 0xa4) = 0x101db5e58;  /* 0x100d67b7c */
    *(uint64_t *)(frame + 0x94) = 0x101db5e68;  /* 0x100d67b88 */
    *(uint64_t *)(frame + 0x84) = 0x101db5e78;  /* 0x100d67b94 */
    *(uint64_t *)(frame + 0x74) = 0x101db5e88;  /* 0x100d67ba0 */
    *(uint64_t *)(frame + 0x64) = 0x101db5e98;  /* 0x100d67bac */
    *(uint64_t *)(frame + 0x54) = 0x101db5ea8;  /* 0x100d67bb8 */
    *(uint64_t *)(frame + 0x44) = 0x101db5eb8;  /* 0x100d67bc4 */
    *(uint64_t *)(frame + 0x34) = 0x101db5ec8;  /* 0x100d67bd0 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d67bd4 */
    *(uint64_t *)(frame + 0x20) = 0x132f;  /* 0x100d67bdc */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d67be0 */
    *(uint64_t *)(frame + 0x10) = 0x132f;  /* 0x100d67be4 */
    *(uint64_t *)(frame + 0x4) = 0x101db5ed8;  /* 0x100d67bf0 */
    if ((a3 == 0x0 ) goto L_100d67dbc;  /* 0x100d67bf8 */
    goto L_100d67bfc;  /* 0x100d67bf8 */
    *(uint64_t *)(a0 + 0x4) = 0;  /* 0x100d67c04 */
L_100d67c0c:;
    *(uint64_t *)(frame + 0x10c) = 0;  /* 0x100d67c14 */
    uint64_t t_7c38 = sub_100d69444(*(uint64_t *)(a1), (*(uint64_t *)(a1 + 0x20)) + 0x0, (*(uint64_t *)(a1 + 0x20)) + (*(int32_t *)(a1 + 0x18)), (*(uint64_t *)(a1 + 0x20)) + (*(int32_t *)(a1 + 0x18)), frame + 0x10c, 0x6);  /* 0x100d67c38 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint64_t *)(a1 + 0x20)) + 0x0 - 0x0 + 0x0 > a2 ? 1 : 0);  /* 0x100d67c50 */
    if (((*(uint64_t *)(a1 + 0x20)) + 0x0 - 0x0 + 0x0 > a2 ) goto L_100d67df0;  /* 0x100d67c64 */
    goto L_100d67c68;  /* 0x100d67c64 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint8_t *)(a1 + 0x75)) == 0x1 ? 1 : 0);  /* 0x100d67c74 */
    if (((*(uint8_t *)(a1 + 0x75)) == 0x1 ) goto L_100d67c88;  /* 0x100d67c84 */
    goto L_100d67d18;  /* 0x100d67c84 */
    /* 0x100d67c94: ccmp w10, w8, #0, gt */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(*(uint64_t *)(a1 + 0x8))) == 0x0 ? 1 : 0);  /* 0x100d67c9c */
    if (((*(uint32_t *)(*(uint64_t *)(a1 + 0x8))) == 0x0 ) goto L_100d67cb0;  /* 0x100d67cac */
    goto L_100d67d18;  /* 0x100d67cac */
    *(uint64_t *)(frame + 0xb0) = ((*(uint64_t *)(a1 + 0x20)) + 0x0 - 0x0 + 0x0 > 0x0 ? 1 : 0);  /* 0x100d67cb8 */
    if (((*(uint64_t *)(a1 + 0x20)) + 0x0 - 0x0 + 0x0 > 0x0 ) goto L_100d67ccc;  /* 0x100d67cc8 */
    goto L_100d67ee8;  /* 0x100d67cc8 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(a1 + 0x18)) < (*(uint64_t *)(a1 + 0x20)) + 0x0 - 0x0 + 0x0 - 0x1 ? 1 : 0);  /* 0x100d67cdc */
    if (((*(uint32_t *)(a1 + 0x18)) < (*(uint64_t *)(a1 + 0x20)) + 0x0 - 0x0 + 0x0 - 0x1 ) goto L_100d67ee8;  /* 0x100d67cec */
    goto L_100d67cf0;  /* 0x100d67cec */
    *(uint64_t *)(frame + 0x90) = ((*(uint8_t *)((*(uint64_t *)(a1 + 0x20)) + (*(uint64_t *)(a1 + 0x20)) + 0x0 - 0x0 + 0x0 - 0x1)) == 0xa ? 1 : 0);  /* 0x100d67d00 */
    uint64_t v10_7d08 = dispatch_table_101db5e68[((*(uint8_t *)((*(uint64_t *)(a1 + 0x20)) + (*(uint64_t *)(a1 + 0x20)) + 0x0 - 0x0 + 0x0 - 0x1)) == 0xa ? 1 : 0)];  /* 0x100d67d08 */
    goto *(v10_7d08);  /* unresolved indirect jump */  /* 0x100d67d14 */
    /* 0x100d67d1c: ccmp w8, w24, #0, gt */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(a1 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100d67d24 */
    if (((*(uint32_t *)(a1 + 0x18)) == 0x0 ) goto L_100d67d38;  /* 0x100d67d34 */
    goto L_100d67d80;  /* 0x100d67d34 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a1 + 0x18)) < (*(uint32_t *)(a1 + 0x18)) - 0x1 ? 1 : 0);  /* 0x100d67d44 */
    if (((*(uint32_t *)(a1 + 0x18)) < (*(uint32_t *)(a1 + 0x18)) - 0x1 ) goto L_100d67eec;  /* 0x100d67d54 */
    goto L_100d67d58;  /* 0x100d67d54 */
    *(uint64_t *)(frame + 0x60) = ((*(uint8_t *)((*(uint64_t *)(a1 + 0x20)) + (*(uint32_t *)(a1 + 0x18)) - 0x1)) == 0xa ? 1 : 0);  /* 0x100d67d68 */
    if (((*(uint8_t *)((*(uint64_t *)(a1 + 0x20)) + (*(uint32_t *)(a1 + 0x18)) - 0x1)) == 0xa ) goto L_100d67d80;  /* 0x100d67d7c */
    goto L_100d67df0;  /* 0x100d67d7c */
    /* 0x100d67d90: fadd s0, s1, s0 */
    *(uint64_t *)(a0 + 0x4) = *(uint32_t *)(a0 + 0x4);  /* 0x100d67d94 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a1 + 0x20)) + 0x0 - 0x0 + 0x0 == (*(uint32_t *)(a1 + 0x18)) ? 1 : 0);  /* 0x100d67d98 */
    if (((*(uint64_t *)(a1 + 0x20)) + 0x0 - 0x0 + 0x0 == (*(uint32_t *)(a1 + 0x18)) ) goto L_100d67df0;  /* 0x100d67db0 */
    goto L_100d67db4;  /* 0x100d67db0 */
    goto L_100d67c0c;  /* 0x100d67db8 */
L_100d67dbc:;
    *(uint64_t *)(frame + 0x10c) = 0;  /* 0x100d67dc0 */
    uint64_t t_7dd8 = sub_100d69444(*(uint64_t *)(a1), *(uint64_t *)(a1 + 0x20), (*(uint64_t *)(a1 + 0x20)) + a2, (*(uint64_t *)(a1 + 0x20)) + a2, fp - (*(uint32_t *)(a0 + 0x4)), *(uint32_t *)(a0 + 0x4));  /* 0x100d67dd8 */
    *(uint64_t *)(a0 + 0x4) = 0;  /* 0x100d67ddc */
    *(uint64_t *)(a0 + 0xc) = 0;  /* 0x100d67de0 */
    *(uint64_t *)(a0 + 0x14) = a2;  /* 0x100d67de0 */
    *(uint64_t *)(a0 + 0x8) = *(uint32_t *)(a0 + 0x4);  /* 0x100d67de4 */
    *(uint64_t *)(a0) = *(uint32_t *)(a0 + 0x4);  /* 0x100d67de8 */
    goto L_100d67ec8;  /* 0x100d67dec */
L_100d67df0:;
    *(uint64_t *)(a0 + 0xc) = *(uint32_t *)(a1 + 0x18);  /* 0x100d67dfc */
    *(uint64_t *)(a0 + 0x14) = 0x0;  /* 0x100d67dfc */
    *(uint64_t *)(a0 + 0x8) = *(uint32_t *)(a0 + 0x4);  /* 0x100d67e00 */
    *(uint64_t *)(a0 + 0x14) = 0x0;  /* 0x100d67e04 */
    *(uint64_t *)(a0) = 0;  /* 0x100d67e08 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a1 + 0x18)) < a2 ? 1 : 0);  /* 0x100d67e14 */
    if (((*(uint32_t *)(a1 + 0x18)) < a2 ) goto L_100d67e2c;  /* 0x100d67e28 */
    goto L_100d67ec8;  /* 0x100d67e28 */
    uint64_t t_7e34 = sub_100d67ef0(a1, *(uint32_t *)(a1 + 0x18), *(uint32_t *)(a0 + 0x4), (*(uint64_t *)(a1 + 0x20)) + a2, fp - (*(uint32_t *)(a0 + 0x4)), *(uint32_t *)(a0 + 0x4));  /* 0x100d67e34 */
    /* 0x100d67e3c: fadd s0, s0, s1 */
    *(uint64_t *)(a0) = *(uint32_t *)(a0);  /* 0x100d67e40 */
    *(uint64_t *)(frame + 0x30) = ((*(int32_t *)(a1 + 0x18)) > (*(uint32_t *)(a1 + 0x18)) ? 1 : 0);  /* 0x100d67e50 */
    if (((*(int32_t *)(a1 + 0x18)) > (*(uint32_t *)(a1 + 0x18)) ) goto L_100d67e88;  /* 0x100d67e60 */
    goto L_100d67e64;  /* 0x100d67e60 */
    *(uint64_t *)(frame + 0x0) = ((*(int32_t *)(a1 + 0x18)) + (*(uint32_t *)(a0)) < a2 ? 1 : 0);  /* 0x100d67e74 */
    if (((*(int32_t *)(a1 + 0x18)) + (*(uint32_t *)(a0)) < a2 ) goto L_100d67e2c;  /* 0x100d67e84 */
    goto L_100d67ec8;  /* 0x100d67e84 */
    uint64_t t_7e98 = sub_100d7a918(fp - (*(uint32_t *)(a0)), (*(uint64_t *)(a1 + 0x20)) + (*(int32_t *)(a1 + 0x18)) + (*(uint32_t *)(a0)), (*(uint64_t *)(a1 + 0x20)) + (dispatch_table_101db5ed8[((*(int32_t *)(a1 + 0x18)) + (*(uint32_t *)(a0)) < a2 ? 1 : 0)]), (*(uint64_t *)(a1 + 0x20)) + a2, fp - (*(uint32_t *)(a0 + 0x4)), *(uint32_t *)(a0 + 0x4));  /* 0x100d67e98 */
    *(uint64_t *)(frame + 0x0) = ((t_7e98 - 0x6f9a0000) + (*(int32_t *)(a1 + 0x18)) + (*(uint32_t *)(a0)) + 0x6f9a0000 < a2 ? 1 : 0);  /* 0x100d67eb4 */
    uint64_t v8_7ebc = dispatch_table_101db5ed8[((t_7e98 - 0x6f9a0000) + (*(int32_t *)(a1 + 0x18)) + (*(uint32_t *)(a0)) + 0x6f9a0000 < a2 ? 1 : 0)];  /* 0x100d67ebc */
    goto *(v8_7ebc);  /* unresolved indirect jump */  /* 0x100d67ec4 */
L_100d67ec8:;
    return t_7e98;  /* 0x100d67ee4 */
    uint64_t t_7ee8 = sub_10181fd0c(t_7e98, (*(uint64_t *)(a1 + 0x20)) + (*(int32_t *)(a1 + 0x18)) + (*(uint32_t *)(a0)), (t_7e98 - 0x6f9a0000) + (*(int32_t *)(a1 + 0x18)) + (*(uint32_t *)(a0)) + 0x6f9a0000 - (*(uint32_t *)(a1 + 0x18)), (*(uint64_t *)(a1 + 0x20)) + a2, fp - (*(uint32_t *)(a0 + 0x4)), *(uint32_t *)(a0 + 0x4));  /* 0x100d67ee8 */
    uint64_t t_7eec = sub_10181f6dc(t_7ee8, (*(uint64_t *)(a1 + 0x20)) + (*(int32_t *)(a1 + 0x18)) + (*(uint32_t *)(a0)), (t_7e98 - 0x6f9a0000) + (*(int32_t *)(a1 + 0x18)) + (*(uint32_t *)(a0)) + 0x6f9a0000 - (*(uint32_t *)(a1 + 0x18)), (*(uint64_t *)(a1 + 0x20)) + a2, fp - (*(uint32_t *)(a0 + 0x4)), *(uint32_t *)(a0 + 0x4));  /* 0x100d67eec */
}

// ---- 0x100d67ef0..0x100d67f90 (40 insns) ----
uint64_t sub_100d67ef0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_7f2c;
    uint64_t t_7f6c;
L_100d67ef0:;
    *(uint64_t *)(frame + 0x14) = 0x101db5ee8;  /* 0x100d67f10 */
    uint64_t t_7f2c = sub_100d7a918(frame + 0xc, (*(uint64_t *)(a0 + 0x20)) + a1 + a2, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), a3, a4, a5);  /* 0x100d67f2c */
    *(uint64_t *)(frame + 0x10) = ((*(uint16_t *)(frame + 0xc)) == 0xa ? 1 : 0);  /* 0x100d67f44 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d67f50 */
    *(uint64_t *)(frame + 0x0) = 0x1332;  /* 0x100d67f58 */
    if (((*(uint16_t *)(frame + 0xc)) == 0xa ) goto L_100d67f7c;  /* 0x100d67f60 */
    goto L_100d67f64;  /* 0x100d67f60 */
    uint64_t t_7f6c = sub_100ce2190(*(uint64_t *)(a0 + 0x1148), *(uint16_t *)(frame + 0xc), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), a3, a4, a5);  /* 0x100d67f6c */
    /* 0x100d67f74: fmul s0, s0, s1 */
    goto L_100d67f80;  /* 0x100d67f78 */
L_100d67f7c:;
    /* 0x100d67f7c: fmov s0, #-1.00000000 */
L_100d67f80:;
    return t_7f6c;  /* 0x100d67f8c */
}

// ---- 0x100d67f90..0x100d68300 (220 insns) ----
uint64_t sub_100d67f90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_8100;
    uint64_t t_81a4;
    uint64_t t_81d0;
    uint64_t t_82f8;
    uint64_t t_82fc;
    uint64_t v10_8124;
    uint64_t v10_8144;
    uint64_t v23_82a8;
    uint64_t v9_8154;
    uint64_t v9_8184;
L_100d67f90:;
    *(uint64_t *)(frame + 0xf4) = 0x101db5ef8;  /* 0x100d67fc4 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint8_t *)(a1 + 0x17)) == 0x0 ? 1 : 0);  /* 0x100d67fd8 */
    *(uint64_t *)(frame + 0xe4) = 0x101db5f08;  /* 0x100d67fe4 */
    *(uint64_t *)(frame + 0xd0) = 0x1335;  /* 0x100d67fec */
    *(uint64_t *)(frame + 0xc4) = 0x101db5f18;  /* 0x100d67ff8 */
    *(uint64_t *)(frame + 0xb4) = 0x101db5f28;  /* 0x100d68004 */
    *(uint64_t *)(frame + 0xa4) = 0x101db5f38;  /* 0x100d68010 */
    *(uint64_t *)(frame + 0x94) = 0x101db5f48;  /* 0x100d6801c */
    *(uint64_t *)(frame + 0x84) = 0x101db5f58;  /* 0x100d68028 */
    *(uint64_t *)(frame + 0x74) = 0x101db5f68;  /* 0x100d68034 */
    *(uint64_t *)(frame + 0x64) = 0x101db5f78;  /* 0x100d68040 */
    *(uint64_t *)(frame + 0x50) = 0x133e;  /* 0x100d68050 */
    *(uint64_t *)(frame + 0x44) = 0x101db5f88;  /* 0x100d68054 */
    *(uint64_t *)(frame + 0x34) = 0x101db5f98;  /* 0x100d68068 */
    *(uint64_t *)(frame + 0x24) = 0x101db5fa8;  /* 0x100d6806c */
    *(uint64_t *)(frame + 0x14) = 0x101db5fb8;  /* 0x100d68080 */
    *(uint64_t *)(frame + 0xd4) = 0x101d9f420;  /* 0x100d68084 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d68088 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6808c */
    *(uint64_t *)(frame + 0x0) = 0x1344;  /* 0x100d68094 */
    if (((*(uint8_t *)(a1 + 0x17)) == 0x0 ) goto L_100d680a0;  /* 0x100d6809c */
    goto L_100d682d4;  /* 0x100d6809c */
    /* 0x100d680ac: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint8_t *)(a1 + 0x17)) > 0x0 ? 1 : 0);  /* 0x100d680b4 */
    if (((*(uint8_t *)(a1 + 0x17)) > 0x0 ) goto L_100d68194;  /* 0x100d680c4 */
    goto L_100d680c8;  /* 0x100d680c4 */
    *(uint64_t *)(frame + 0x40) = (a2 > (*(uint32_t *)(a0 + 0x68)) ? 1 : 0);  /* 0x100d680e0 */
    if ((a2 > (*(uint32_t *)(a0 + 0x68)) ) goto L_100d680f8;  /* 0x100d680f4 */
    goto L_100d682d4;  /* 0x100d680f4 */
    uint64_t t_8100 = sub_100d82fcc(*(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + a2, a2, a3, a4, a5);  /* 0x100d68100 */
    *(uint64_t *)(frame + 0x30) = (t_8100 - 0x81aef8d73fd30000) - (*(uint64_t *)(a0 + 0x20)) + 0x81aef8d73fd30000 >> (*(uint32_t *)(a0 + 0x68));  /* 0x100d6811c */
    uint64_t v10_8124 = dispatch_table_101db5f98[(t_8100 - 0x81aef8d73fd30000) - (*(uint64_t *)(a0 + 0x20)) + 0x81aef8d73fd30000 >> (*(uint32_t *)(a0 + 0x68))];  /* 0x100d68124 */
    goto *(v10_8124);  /* unresolved indirect jump */  /* 0x100d6812c */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0 + 0x18)) < (t_8100 - 0x81aef8d73fd30000) - (*(uint64_t *)(a0 + 0x20)) + 0x81aef8d73fd30000 ? 1 : 0);  /* 0x100d6813c */
    uint64_t v10_8144 = dispatch_table_101db5fa8[((*(uint32_t *)(a0 + 0x18)) < (t_8100 - 0x81aef8d73fd30000) - (*(uint64_t *)(a0 + 0x20)) + 0x81aef8d73fd30000 ? 1 : 0)];  /* 0x100d68144 */
    goto *(v10_8144);  /* unresolved indirect jump */  /* 0x100d6814c */
    uint64_t v9_8154 = *(uint8_t *)((*(uint64_t *)(a0 + 0x20)) + (t_8100 - 0x81aef8d73fd30000) - (*(uint64_t *)(a0 + 0x20)) + 0x81aef8d73fd30000 & (*(uint32_t *)(a0 + 0x68)));  /* 0x100d68154 */
    *(uint64_t *)(frame + 0x10) = (v9_8154 == (*(uint32_t *)(a0 + 0x68)) ? 1 : 0);  /* 0x100d68160 */
    if ((v9_8154 == (*(uint32_t *)(a0 + 0x68)) ) goto L_100d682d4;  /* 0x100d68170 */
    goto L_100d68174;  /* 0x100d68170 */
    *(uint64_t *)(frame + 0x40) = ((t_8100 - 0x81aef8d73fd30000) - (*(uint64_t *)(a0 + 0x20)) + 0x81aef8d73fd30000 > (*(uint32_t *)(a0 + 0x68)) ? 1 : 0);  /* 0x100d6817c */
    uint64_t v9_8184 = dispatch_table_101db5f88[((t_8100 - 0x81aef8d73fd30000) - (*(uint64_t *)(a0 + 0x20)) + 0x81aef8d73fd30000 > (*(uint32_t *)(a0 + 0x68)) ? 1 : 0)];  /* 0x100d68184 */
    goto *(v9_8184);  /* unresolved indirect jump */  /* 0x100d68190 */
    uint64_t t_81a4 = sub_100d7e038((*(uint64_t *)(a0 + 0x20)) + a2, *(uint64_t *)(a0 + 0x20), a2, a3, a4, a5);  /* 0x100d681a4 */
L_100d681b8:;
    /* ldr x0, [x25 + 0x1140] (untracked base) */
    /* ldr s0, [x25 + 0x1150] (untracked base) */
    uint64_t t_81d0 = sub_100ce26ac(x0, t_81a4, x26 + (*(int32_t *)(a0 + 0x18)), *(uint32_t *)(a0 + 0x68), a4, a5);  /* 0x100d681d0 */
    *(uint64_t *)(frame + 0xc0) = (t_81a4 == (*(uint64_t *)(a0 + 0x20)) + a2 ? 1 : 0);  /* 0x100d681dc */
    if ((t_81a4 == (*(uint64_t *)(a0 + 0x20)) + a2 ) goto L_100d682cc;  /* 0x100d681f0 */
    goto L_100d681f4;  /* 0x100d681f0 */
    *(uint64_t *)(frame + 0xb0) = (t_81d0 == (*(uint64_t *)(a0 + 0x20)) + a2 ? 1 : 0);  /* 0x100d681fc */
    if ((t_81d0 == (*(uint64_t *)(a0 + 0x20)) + a2 ) goto L_100d68210;  /* 0x100d6820c */
    goto L_100d6827c;  /* 0x100d6820c */
    /* 0x100d68218: ccmp w8, w20, #4, ge */
    *(uint64_t *)(frame + 0xa0) = (a2 <= (*(uint32_t *)(a0 + 0x68)) ? 1 : 0);  /* 0x100d68220 */
    if ((a2 <= (*(uint32_t *)(a0 + 0x68)) ) goto L_100d682fc;  /* 0x100d68230 */
    goto L_100d68234;  /* 0x100d68230 */
    *(uint64_t *)(frame + 0x90) = ((*(uint8_t *)((*(uint64_t *)(a0 + 0x30)) + a2)) == (*(uint32_t *)(a0 + 0x68)) ? 1 : 0);  /* 0x100d68244 */
    if (((*(uint8_t *)((*(uint64_t *)(a0 + 0x30)) + a2)) == (*(uint32_t *)(a0 + 0x68)) ) goto L_100d6827c;  /* 0x100d68254 */
    goto L_100d68258;  /* 0x100d68254 */
    *(uint64_t *)(frame + 0x80) = ((*(uint8_t *)(a0 + 0x75)) == (*(uint32_t *)(a0 + 0x68)) ? 1 : 0);  /* 0x100d68264 */
    if (((*(uint8_t *)(a0 + 0x75)) == (*(uint32_t *)(a0 + 0x68)) ) goto L_100d682cc;  /* 0x100d68278 */
    goto L_100d6827c;  /* 0x100d68278 */
    *(uint64_t *)(frame + 0x70) = (t_81d0 < (*(uint64_t *)(a0 + 0x20)) + a2 ? 1 : 0);  /* 0x100d68284 */
    if ((t_81d0 < (*(uint64_t *)(a0 + 0x20)) + a2 ) goto L_100d6829c;  /* 0x100d68298 */
    goto L_100d682cc;  /* 0x100d68298 */
    uint64_t v23_82a8 = ((dispatch_table_101db5f68[(t_81d0 < (*(uint64_t *)(a0 + 0x20)) + a2 ? 1 : 0)]) != (*(uint32_t *)(a0 + 0x68)) ? t_81d0 : t_81d0);  /* 0x100d682a8 */
    *(uint64_t *)(frame + 0x60) = (v23_82a8 < t_81a4 ? 1 : 0);  /* 0x100d682b4 */
    if ((v23_82a8 < t_81a4 ) goto L_100d680c8;  /* 0x100d682c4 */
    goto L_100d682c8;  /* 0x100d682c4 */
    goto L_100d681b8;  /* 0x100d682c8 */
L_100d682cc:;
    return (dispatch_table_101db5f78[(v23_82a8 < t_81a4 ? 1 : 0)]) - (*(uint32_t *)(a0 + 0x20));  /* 0x100d682f4 */
    uint64_t t_82f8 = sub_101820390((dispatch_table_101db5f78[(v23_82a8 < t_81a4 ? 1 : 0)]) - (*(uint32_t *)(a0 + 0x20)), t_81a4, x26 + (*(int32_t *)(a0 + 0x18)), *(uint32_t *)(a0 + 0x68), a4, a5);  /* 0x100d682f8 */
    uint64_t t_82fc = sub_1018209f8(t_82f8, t_81a4, x26 + (*(int32_t *)(a0 + 0x18)), *(uint32_t *)(a0 + 0x68), a4, a5);  /* 0x100d682fc */
}

// ---- 0x100d68300..0x100d68400 (64 insns) ----
uint64_t sub_100d68300(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_832c;
    uint64_t t_83b8;
    uint64_t t_83d4;
L_100d68300:;
    *(uint64_t *)(frame + 0x44) = 0x101db5fc8;  /* 0x100d68328 */
    uint64_t t_832c = sub_100d40f94(a0, a1, a2, a3, a4, a5);  /* 0x100d6832c */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a1 + 0x4)) == (*(uint32_t *)(a1 + 0x4)) ? 1 : 0);  /* 0x100d68358 */
    *(uint64_t *)(frame + 0x34) = 0x101db5fd8;  /* 0x100d6835c */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d68368 */
    *(uint64_t *)(frame + 0x20) = 0x1348;  /* 0x100d68370 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d68374 */
    *(uint64_t *)(frame + 0x10) = 0x1348;  /* 0x100d68378 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6837c */
    *(uint64_t *)(frame + 0x0) = 0x1349;  /* 0x100d68384 */
    if (((*(uint32_t *)(a1 + 0x4)) == (*(uint32_t *)(a1 + 0x4)) ) goto L_100d683ec;  /* 0x100d6838c */
    goto L_100d68390;  /* 0x100d6838c */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a1 + 0x4)) < (*(uint32_t *)(a1 + 0x4)) ? 1 : 0);  /* 0x100d68398 */
    if (((*(uint32_t *)(a1 + 0x4)) < (*(uint32_t *)(a1 + 0x4)) ) goto L_100d683c8;  /* 0x100d683a8 */
    goto L_100d683ac;  /* 0x100d683a8 */
    uint64_t t_83b8 = sub_100d68400(a0, a1, *(uint32_t *)(a1 + 0x4), (*(uint32_t *)(a1 + 0x4)) subs (*(uint32_t *)(a1 + 0x4)), a4, a5);  /* 0x100d683b8 */
    goto L_100d683dc;  /* 0x100d683c4 */
L_100d683c8:;
    uint64_t t_83d4 = sub_100d68400(a0, a1, *(uint32_t *)(a1 + 0x4), a1 - (*(uint32_t *)(a1 + 0x4)), a4, a5);  /* 0x100d683d4 */
L_100d683dc:;
    *(uint64_t *)(a1) = *(uint32_t *)(a1);  /* 0x100d683e0 */
    *(uint64_t *)(a1) = *(uint32_t *)(a1);  /* 0x100d683e4 */
    *(uint8_t *)(a1 + 0x16) = 0;  /* 0x100d683e8 */
    return t_83d4;  /* 0x100d683fc */
}

// ---- 0x100d68400..0x100d68530 (76 insns) ----
uint64_t sub_100d68400(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_8444;
    uint64_t t_8510;
    uint64_t t_852c;
L_100d68400:;
    *(uint64_t *)(frame + 0x34) = 0x101db5fe8;  /* 0x100d68430 */
    uint64_t t_8444 = sub_100d694bc(a1 + 0x20, a2, a3, 0x0, a4, a5);  /* 0x100d68444 */
    /* 0x100d6844c: ccmp x0, #0, #4, gt */
    *(uint64_t *)(frame + 0x30) = (a3 != 0x0 ? 1 : 0);  /* 0x100d68454 */
    *(uint64_t *)(frame + 0x24) = 0x101db5ff8;  /* 0x100d68468 */
    *(uint64_t *)(frame + 0x14) = 0x101db6008;  /* 0x100d68474 */
    *(uint64_t *)(frame + 0x4) = 0x101db6018;  /* 0x100d68480 */
    if ((a3 != 0x0 ) goto L_100d6848c;  /* 0x100d68488 */
    goto L_100d68504;  /* 0x100d68488 */
    *(uint64_t *)(frame + 0x20) = a2 >> 0x1f;  /* 0x100d684a0 */
    goto *(dispatch_101db5ff8[a2 >> 0x1f]);  /* table 101db5ff8, 64 entries; first: 0x100d6852c, 0x100d684b4, 0x100d684d8, 0x100d6852c, 0x100d684b4, 0x100d68504 ... */  /* 0x100d684b0 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(a0 + 0x18)) < (a2 + 0x0) ? 1 : 0);  /* 0x100d684c4 */
    if (((*(uint32_t *)(a0 + 0x18)) < (a2 + 0x0) ) goto L_100d6852c;  /* 0x100d684d4 */
    goto L_100d684d8;  /* 0x100d684d4 */
    *(uint8_t *)(t_8444 + 0x0) = *(uint8_t *)((*(uint64_t *)(a0 + 0x20)) + a2 + 0x0);  /* 0x100d684e0 */
    *(uint64_t *)(frame + 0x0) = (0x1 == a3 ? 1 : 0);  /* 0x100d684f0 */
    if ((0x1 == a3 ) goto L_100d68504;  /* 0x100d68500 */
    goto L_100d684b4;  /* 0x100d68500 */
    uint64_t t_8510 = sub_100d688e0(a0, a2, a3, 0x0, a4, a5);  /* 0x100d68510 */
    *(uint8_t *)(a1 + 0x16) = 0;  /* 0x100d68514 */
    return t_8510;  /* 0x100d68528 */
    uint64_t t_852c = sub_101820df8(t_8510, a2, a3, 0x0, a4, a5);  /* 0x100d6852c */
}

// ---- 0x100d68530..0x100d688e0 (236 insns) ----
uint64_t sub_100d68530(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x180];
    uint64_t t_8698;
    uint64_t t_8798;
    uint64_t t_87d8;
    uint64_t t_87f4;
    uint64_t v21_879c;
    uint64_t v8_8778;
    uint64_t v8_8868;
L_100d68530:;
    *(uint64_t *)(frame + 0x124) = 0x101db6028;  /* 0x100d6855c */
    *(uint64_t *)(frame + 0x120) = ((*(uint8_t *)(a1 + 0x17)) == 0x0 ? 1 : 0);  /* 0x100d68570 */
    *(uint64_t *)(frame + 0x114) = 0x101db6038;  /* 0x100d68580 */
    *(uint64_t *)(frame + 0x104) = 0x101db6048;  /* 0x100d6858c */
    *(uint64_t *)(frame + 0xf4) = 0x101d9f420;  /* 0x100d68598 */
    *(uint64_t *)(frame + 0xf0) = 0x1352;  /* 0x100d685a0 */
    *(uint64_t *)(frame + 0xe4) = 0x101db6058;  /* 0x100d685ac */
    *(uint64_t *)(frame + 0xd4) = 0x101db6068;  /* 0x100d685b8 */
    *(uint64_t *)(frame + 0xc4) = 0x101db6078;  /* 0x100d685c4 */
    *(uint64_t *)(frame + 0xb4) = 0x101db6088;  /* 0x100d685d0 */
    *(uint64_t *)(frame + 0xa4) = 0x101d9f420;  /* 0x100d685d4 */
    *(uint64_t *)(frame + 0xa0) = 0x1357;  /* 0x100d685dc */
    *(uint64_t *)(frame + 0x94) = 0x101db6098;  /* 0x100d685e8 */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d685ec */
    *(uint64_t *)(frame + 0x80) = 0x1359;  /* 0x100d685f4 */
    *(uint64_t *)(frame + 0x74) = 0x101db60a8;  /* 0x100d68600 */
    *(uint64_t *)(frame + 0x64) = 0x101db60b8;  /* 0x100d6860c */
    *(uint64_t *)(frame + 0x54) = 0x101db60c8;  /* 0x100d68618 */
    *(uint64_t *)(frame + 0x44) = 0x101db60d8;  /* 0x100d68624 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d68628 */
    *(uint64_t *)(frame + 0x30) = 0x1360;  /* 0x100d68630 */
    *(uint64_t *)(frame + 0x20) = 0x1360;  /* 0x100d68634 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d68640 */
    *(uint64_t *)(frame + 0x14) = 0x101db60e8;  /* 0x100d68644 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d68648 */
    *(uint64_t *)(frame + 0x0) = 0x1362;  /* 0x100d68654 */
    if (((*(uint8_t *)(a1 + 0x17)) == 0x0 ) goto L_100d68660;  /* 0x100d6865c */
    goto L_100d688c0;  /* 0x100d6865c */
    /* 0x100d6866c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x110) = ((*(uint8_t *)(a1 + 0x17)) > 0x0 ? 1 : 0);  /* 0x100d68674 */
    if (((*(uint8_t *)(a1 + 0x17)) > 0x0 ) goto L_100d68688;  /* 0x100d68684 */
    goto L_100d686c4;  /* 0x100d68684 */
    uint64_t t_8698 = sub_100d7e038((*(uint64_t *)(a0 + 0x20)) + a2, *(uint64_t *)(a0 + 0x20), a2, a3, a4, a5);  /* 0x100d68698 */
    *(uint64_t *)(frame + 0x100) = (t_8698 < (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d686b0 */
    if ((t_8698 < (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)) ) goto L_100d687dc;  /* 0x100d686c0 */
    goto L_100d686c4;  /* 0x100d686c0 */
    *(uint64_t *)(frame + 0x90) = (a2 < (*(uint32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d686cc */
    if ((a2 < (*(uint32_t *)(a0 + 0x18)) ) goto L_100d686e4;  /* 0x100d686e0 */
    goto L_100d688c0;  /* 0x100d686e0 */
    *(uint64_t *)(frame + 0x70) = a2 >> (*(uint32_t *)(a0 + 0x68));  /* 0x100d686ec */
    goto *(dispatch_101db60a8[a2 >> (*(uint32_t *)(a0 + 0x68))]);  /* table 101db60a8, 64 entries; first: 0x100d687d8, 0x100d68704, 0x100d68724, 0x100d687d8, 0x100d6874c, 0x100d688c0 ... */  /* 0x100d68700 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0 + 0x18)) < a2 ? 1 : 0);  /* 0x100d68710 */
    if (((*(uint32_t *)(a0 + 0x18)) < a2 ) goto L_100d687d8;  /* 0x100d68720 */
    goto L_100d68724;  /* 0x100d68720 */
    *(uint64_t *)(frame + 0x50) = ((*(uint8_t *)((*(uint64_t *)(a0 + 0x20)) + a2)) == (*(uint32_t *)(a0 + 0x68)) ? 1 : 0);  /* 0x100d68738 */
    if (((*(uint8_t *)((*(uint64_t *)(a0 + 0x20)) + a2)) == (*(uint32_t *)(a0 + 0x68)) ) goto L_100d688c0;  /* 0x100d68748 */
    goto L_100d6874c;  /* 0x100d68748 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0 + 0x18)) > a2 ? 1 : 0);  /* 0x100d68754 */
    if (((*(uint32_t *)(a0 + 0x18)) > a2 ) goto L_100d68790;  /* 0x100d68764 */
    goto L_100d68768;  /* 0x100d68764 */
    uint64_t v8_8778 = ((*(uint32_t *)(a0 + 0x18)) ^ (*(uint32_t *)(a0 + 0x68)) + (*(uint32_t *)(a0 + 0x18)) & (*(uint32_t *)(a0 + 0x68)) < (*(uint32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d68778 */
    *(uint64_t *)(frame + 0x10) = v8_8778;  /* 0x100d6877c */
    goto *(dispatch_101db60e8[v8_8778]);  /* table 101db60e8, 64 entries; first: 0x100d688c0, 0x100d687bc, 0x100d68980, 0x100d68920, 0x100d68aa8, 0x100d68d44 ... */  /* 0x100d6878c */
    uint64_t t_8798 = sub_100d7a918(fp - (*(uint32_t *)(a0 + 0x68)), (*(uint64_t *)(a0 + 0x20)) + a2, dispatch_table_101db60e8[v8_8778] + 0x101db60e8, a3, a4, a5);  /* 0x100d68798 */
    uint64_t v21_879c = t_8798 + (*(uint32_t *)(a0 + 0x18)) ^ (*(uint32_t *)(a0 + 0x68)) + (*(uint32_t *)(a0 + 0x18)) & (*(uint32_t *)(a0 + 0x68));  /* 0x100d6879c */
    *(uint64_t *)(frame + 0x10) = (v21_879c < (*(uint32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d687a8 */
    if ((v21_879c < (*(uint32_t *)(a0 + 0x18)) ) goto L_100d687bc;  /* 0x100d687b8 */
    goto L_100d688c0;  /* 0x100d687b8 */
    *(uint64_t *)(frame + 0x70) = v21_879c >> (*(uint32_t *)(a0 + 0x68));  /* 0x100d687c4 */
    goto *(dispatch_101db60a8[v21_879c >> (*(uint32_t *)(a0 + 0x68))]);  /* table 101db60a8, 64 entries; first: 0x100d687d8, 0x100d68704, 0x100d68724, 0x100d687d8, 0x100d6874c, 0x100d688c0 ... */  /* 0x100d687d4 */
    uint64_t t_87d8 = sub_101821420(t_8798, (*(uint64_t *)(a0 + 0x20)) + a2, dispatch_table_101db60e8[v8_8778] + 0x101db60e8, a3, a4, a5);  /* 0x100d687d8 */
L_100d687e0:;
    /* ldr x0, [x25 + 0x1140] (untracked base) */
    /* ldr s0, [x25 + 0x1150] (untracked base) */
    uint64_t t_87f4 = sub_100ce26ac(x0, t_87d8, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), *(uint32_t *)(a0 + 0x68), a4, a5);  /* 0x100d687f4 */
    *(uint64_t *)(frame + 0xe0) = (t_87f4 == v21_879c ? 1 : 0);  /* 0x100d68800 */
    if ((t_87f4 == v21_879c ) goto L_100d68814;  /* 0x100d68810 */
    goto L_100d68838;  /* 0x100d68810 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint8_t *)(a0 + 0x75)) == (*(uint32_t *)(a0 + 0x68)) ? 1 : 0);  /* 0x100d68820 */
    if (((*(uint8_t *)(a0 + 0x75)) == (*(uint32_t *)(a0 + 0x68)) ) goto L_100d68838;  /* 0x100d68834 */
    goto L_100d68888;  /* 0x100d68834 */
    *(uint64_t *)(frame + 0xc0) = (t_87f4 > v21_879c ? 1 : 0);  /* 0x100d68840 */
    if ((t_87f4 > v21_879c ) goto L_100d688b0;  /* 0x100d68850 */
    goto L_100d68854;  /* 0x100d68850 */
    uint64_t v8_8868 = ((0x101db6078 != (*(uint32_t *)(a0 + 0x68)) ? t_87f4 : t_87f4) < (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d68868 */
    *(uint64_t *)(frame + 0xb0) = v8_8868;  /* 0x100d6886c */
    goto *(dispatch_101db6088[v8_8868]);  /* table 101db6088, 64 entries; first: 0x100d68888, 0x100d68884, 0x100d688c0, 0x100d686e4, 0x100d687d8, 0x100d68704 ... */  /* 0x100d68880 */
    goto L_100d687e0;  /* 0x100d68884 */
L_100d68888:;
    *(uint64_t *)(frame + 0x90) = ((t_87f4 - (*(uint32_t *)(a0 + 0x20))) < (*(uint32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d68898 */
    if (((t_87f4 - (*(uint32_t *)(a0 + 0x20))) < (*(uint32_t *)(a0 + 0x18)) ) goto L_100d686e4;  /* 0x100d688ac */
    goto L_100d688c0;  /* 0x100d688ac */
    return (t_87f4 & ~ (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) & ~ t_87f4;  /* 0x100d688dc */
}

// ---- 0x100d688e0..0x100d68984 (41 insns) ----
uint64_t sub_100d688e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8980;
L_100d688e0:;
    *(uint64_t *)(frame + 0x4) = 0x101db60f8;  /* 0x100d688fc */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x20)) == (*(uint64_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x100d68910 */
    if (((*(uint64_t *)(a0 + 0x20)) == (*(uint64_t *)(a0 + 0x30)) ) goto L_100d68920;  /* 0x100d6891c */
    goto L_100d68980;  /* 0x100d6891c */
    _memmove((*(uint64_t *)(a0 + 0x30)) + a1, (*(uint64_t *)(a0 + 0x30)) + a1 + a2, (*(uint32_t *)(a0 + 0x18)) - (a2 + a1) ^ 0x1 + (*(uint32_t *)(a0 + 0x18)) - (a2 + a1) & 0x1);  /* 0x100d68950 */
    *(uint8_t *)(a0 + 0x73) = 0x1;  /* 0x100d68958 */
    *(uint64_t *)(a0 + 0x18) = (*(uint32_t *)(a0 + 0x18)) & ~ a2 - (a2 & ~ (*(uint32_t *)(a0 + 0x18)));  /* 0x100d6896c */
    return 0;  /* 0x100d6897c */
    uint64_t t_8980 = sub_101821a3c(0, (*(uint64_t *)(a0 + 0x30)) + a1 + a2, (*(uint32_t *)(a0 + 0x18)) - (a2 + a1) ^ 0x1 + (*(uint32_t *)(a0 + 0x18)) - (a2 + a1) & 0x1, a3, a4, a5);  /* 0x100d68980 */
}

// ---- 0x100d68984..0x100d68d50 (243 insns) ----
uint64_t sub_100d68984(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x220];
    uint64_t t_8cb0;
    uint64_t t_8ce0;
    uint64_t t_8ce8;
    uint64_t t_8d44;
    uint64_t t_8d48;
    uint64_t t_8d4c;
    uint64_t v28_8ca8;
L_100d68984:;
    *(uint64_t *)(frame + 0x114) = 0x101db6108;  /* 0x100d689b4 */
    *(uint64_t *)(frame + 0x110) = (lt ? 1 : 0);  /* 0x100d689c8 */
    *(uint64_t *)(frame + 0x104) = 0x101db6118;  /* 0x100d689e0 */
    *(uint64_t *)(frame + 0xf4) = 0x101db6128;  /* 0x100d689e4 */
    *(uint64_t *)(frame + 0xe4) = 0x101db6138;  /* 0x100d689f8 */
    *(uint64_t *)(frame + 0xd4) = 0x101db6148;  /* 0x100d689fc */
    *(uint64_t *)(frame + 0xc4) = 0x101db6158;  /* 0x100d68a10 */
    *(uint64_t *)(frame + 0xb4) = 0x101db6168;  /* 0x100d68a14 */
    *(uint64_t *)(frame + 0xa4) = 0x101db6178;  /* 0x100d68a28 */
    *(uint64_t *)(frame + 0x94) = 0x101d9f420;  /* 0x100d68a2c */
    *(uint64_t *)(frame + 0x90) = 0x136f;  /* 0x100d68a34 */
    *(uint64_t *)(frame + 0x84) = 0x101db6188;  /* 0x100d68a40 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d68a44 */
    *(uint64_t *)(frame + 0x70) = 0x1371;  /* 0x100d68a4c */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d68a50 */
    *(uint64_t *)(frame + 0x60) = 0x1372;  /* 0x100d68a58 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d68a5c */
    *(uint64_t *)(frame + 0x50) = 0x1373;  /* 0x100d68a64 */
    *(uint64_t *)(frame + 0x44) = 0x101db6198;  /* 0x100d68a70 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d68a74 */
    *(uint64_t *)(frame + 0x30) = 0x1376;  /* 0x100d68a7c */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d68a80 */
    *(uint64_t *)(frame + 0x20) = 0x1376;  /* 0x100d68a84 */
    *(uint64_t *)(frame + 0x14) = 0x101db61a8;  /* 0x100d68a90 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d68a94 */
    *(uint64_t *)(frame + 0x0) = 0x1379;  /* 0x100d68a9c */
    if ((lt ) goto L_100d68d44;  /* 0x100d68aa4 */
    goto L_100d68aa8;  /* 0x100d68aa4 */
    *(uint64_t *)(frame + 0x100) = ((*(uint32_t *)(a0 + 0x10)) == 0x400000 ? 1 : 0);  /* 0x100d68ac0 */
    if (((*(uint32_t *)(a0 + 0x10)) == 0x400000 ) goto L_100d68ad4;  /* 0x100d68ad0 */
    goto L_100d68afc;  /* 0x100d68ad0 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint32_t *)(a0 + 0x18)) + a3 < (*(uint32_t *)(a0 + 0x58)) ? 1 : 0);  /* 0x100d68ae8 */
    if (((*(uint32_t *)(a0 + 0x18)) + a3 < (*(uint32_t *)(a0 + 0x58)) ) goto L_100d68afc;  /* 0x100d68af8 */
    goto L_100d68c80;  /* 0x100d68af8 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint64_t *)(a0 + 0x20)) == x23 ? 1 : 0);  /* 0x100d68b0c */
    if (((*(uint64_t *)(a0 + 0x20)) == x23 ) goto L_100d68b20;  /* 0x100d68b1c */
    goto L_100d68d48;  /* 0x100d68b1c */
    *(uint64_t *)(frame + 0xd0) = ((a3 + (*(uint32_t *)(a0 + 0x18))) < (*(uint32_t *)(a0 + 0x28)) ? 1 : 0);  /* 0x100d68b30 */
    if (((a3 + (*(uint32_t *)(a0 + 0x18))) < (*(uint32_t *)(a0 + 0x28)) ) goto L_100d68bc4;  /* 0x100d68b40 */
    goto L_100d68b44;  /* 0x100d68b40 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(a0 + 0x10)) == 0x400000 ? 1 : 0);  /* 0x100d68b50 */
    if (((*(uint32_t *)(a0 + 0x10)) == 0x400000 ) goto L_100d68c80;  /* 0x100d68b60 */
    goto L_100d68b64;  /* 0x100d68b60 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)(a0 + 0x2c)) > (*(uint32_t *)(a0 + 0x18)) + (a3 > 0x20 ? a3 : 0x20) ? 1 : 0);  /* 0x100d68b84 */
    if (((*(uint32_t *)(a0 + 0x2c)) > (*(uint32_t *)(a0 + 0x18)) + (a3 > 0x20 ? a3 : 0x20) ) goto L_100d68bfc;  /* 0x100d68b94 */
    goto L_100d68b98;  /* 0x100d68b94 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(a0 + 0x2c)) == 0x0 ? 1 : 0);  /* 0x100d68ba0 */
    if (((*(uint32_t *)(a0 + 0x2c)) == 0x0 ) goto L_100d68ca0;  /* 0x100d68bb0 */
    goto L_100d68bb4;  /* 0x100d68bb0 */
    goto L_100d68ca4;  /* 0x100d68bc0 */
L_100d68bc4:;
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0 + 0x18)) == a1 ? 1 : 0);  /* 0x100d68bd0 */
    if (((*(uint32_t *)(a0 + 0x18)) == a1 ) goto L_100d68c24;  /* 0x100d68be0 */
    goto L_100d68be4;  /* 0x100d68be0 */
    _memmove((x23 + a1) + a3, x23 + a1, (*(uint32_t *)(a0 + 0x18)) subs a1);  /* 0x100d68bf4 */
    goto L_100d68c2c;  /* 0x100d68bf8 */
L_100d68bfc:;
    *(uint64_t *)(a0 + 0x28) = (*(uint32_t *)(a0 + 0x18)) + (a3 > 0x20 ? a3 : 0x20) + 0x1;  /* 0x100d68bfc */
    *(uint64_t *)(frame + 0x40) = (a1 == a3 ? 1 : 0);  /* 0x100d68c10 */
    if ((a1 == a3 ) goto L_100d68c24;  /* 0x100d68c20 */
    goto L_100d68be4;  /* 0x100d68c20 */
L_100d68c2c:;
    _memcpy(x23 + a3, a2, a3);  /* 0x100d68c38 */
    *(uint8_t *)(a0 + 0x73) = 0x1;  /* 0x100d68c40 */
    *(uint64_t *)(a0 + 0x18) = (*(uint32_t *)(a0 + 0x18)) + a3;  /* 0x100d68c4c */
    /* 0x100d68c58: ccmp w9, w8, #4, ge */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(a0 + 0x18)) + a3 <= 0x0 ? 1 : 0);  /* 0x100d68c60 */
    if (((*(uint32_t *)(a0 + 0x18)) + a3 <= 0x0 ) goto L_100d68d4c;  /* 0x100d68c70 */
    goto L_100d68c74;  /* 0x100d68c70 */
    *(uint8_t *)(*(uint64_t *)(a0 + 0x30) + (*(uint32_t *)(a0 + 0x18)) + a3) = 0;  /* 0x100d68c78 */
    return 0x1;  /* 0x100d68c9c */
L_100d68ca4:;
    uint64_t v28_8ca8 = (0x8 > (*(uint32_t *)(a0 + 0x18)) + (a3 > 0x20 ? a3 : 0x20) + 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x18)) + (a3 > 0x20 ? a3 : 0x20) + 0x1);  /* 0x100d68ca8 */
    uint64_t t_8cb0 = sub_100d7dc8c(v28_8ca8, a2, a3, a3, a4, a5);  /* 0x100d68cb0 */
    *(uint64_t *)(frame + 0x210) = ((*(uint64_t *)(a0 + 0x30)) == 0x0 ? 1 : 0);  /* 0x100d68cc4 */
    if (((*(uint64_t *)(a0 + 0x30)) == 0x0 ) goto L_100d68d18;  /* 0x100d68cd4 */
    goto L_100d68cd8;  /* 0x100d68cd4 */
    uint64_t t_8ce0 = (uint64_t)_memcpy(t_8cb0, *(uint64_t *)(a0 + 0x30), *(int32_t *)(a0 + 0x28));  /* 0x100d68ce0 */
    uint64_t t_8ce8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x30), *(uint64_t *)(a0 + 0x30), *(int32_t *)(a0 + 0x28), a3, a4, a5);  /* 0x100d68ce8 */
    *(uint64_t *)(a0 + 0x28) = (*(uint32_t *)(a0 + 0x18)) + (a3 > 0x20 ? a3 : 0x20) + 0x1;  /* 0x100d68cf0 */
    *(uint64_t *)(a0 + 0x30) = v28_8ca8;  /* 0x100d68cf0 */
    *(uint64_t *)(frame + 0x1d0) = (a3 == a3 ? 1 : 0);  /* 0x100d68d04 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + (a3 == a3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d68d14 */
    *(uint64_t *)(a0 + 0x28) = (*(uint32_t *)(a0 + 0x18)) + (a3 > 0x20 ? a3 : 0x20) + 0x1;  /* 0x100d68d1c */
    *(uint64_t *)(a0 + 0x30) = v28_8ca8;  /* 0x100d68d1c */
    *(uint64_t *)(frame + 0x1d0) = (a3 == a3 ? 1 : 0);  /* 0x100d68d30 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + (a3 == a3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d68d40 */
    uint64_t t_8d44 = sub_101822afc(t_8ce8, *(uint64_t *)(a0 + 0x30), *(int32_t *)(a0 + 0x28), a3, a4, a5);  /* 0x100d68d44 */
    uint64_t t_8d48 = sub_1018220d0(t_8d44, *(uint64_t *)(a0 + 0x30), *(int32_t *)(a0 + 0x28), a3, a4, a5);  /* 0x100d68d48 */
    uint64_t t_8d4c = sub_101822770(t_8d48, *(uint64_t *)(a0 + 0x30), *(int32_t *)(a0 + 0x28), a3, a4, a5);  /* 0x100d68d4c */
}

// ---- 0x100d68d50..0x100d69444 (445 insns) ----
uint64_t sub_100d68d50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x180];
    uint64_t t_916c;
    uint64_t t_9188;
    uint64_t t_91a0;
L_100d68d50:;
    *(uint64_t *)(frame + 0x168) = 0x101db61b8;  /* 0x100d68d88 */
    *(uint64_t *)(frame + 0x164) = ((*(uint32_t *)(0x10208144c)) == 0x0 ? 1 : 0);  /* 0x100d68db0 */
    *(uint64_t *)(frame + 0x158) = 0x101d9f420;  /* 0x100d68db4 */
    *(uint64_t *)(frame + 0x154) = 0x137b;  /* 0x100d68dbc */
    *(uint64_t *)(frame + 0x148) = 0x101db61c8;  /* 0x100d68dc8 */
    *(uint64_t *)(frame + 0x138) = 0x101d9f420;  /* 0x100d68dcc */
    *(uint64_t *)(frame + 0x134) = 0x137d;  /* 0x100d68dd4 */
    *(uint64_t *)(frame + 0x128) = 0x101db61d8;  /* 0x100d68de0 */
    *(uint64_t *)(frame + 0x118) = 0x101db61e8;  /* 0x100d68dec */
    *(uint64_t *)(frame + 0x108) = 0x101db61f8;  /* 0x100d68df8 */
    *(uint64_t *)(frame + 0xf8) = 0x101db6208;  /* 0x100d68e04 */
    *(uint64_t *)(frame + 0xe8) = 0x101db6218;  /* 0x100d68e10 */
    *(uint64_t *)(frame + 0xd8) = 0x101d9f420;  /* 0x100d68e14 */
    *(uint64_t *)(frame + 0xd4) = 0x1383;  /* 0x100d68e1c */
    *(uint64_t *)(frame + 0xc8) = 0x101d9f420;  /* 0x100d68e20 */
    *(uint64_t *)(frame + 0xc4) = 0x1384;  /* 0x100d68e28 */
    *(uint64_t *)(frame + 0xb8) = 0x101db6228;  /* 0x100d68e34 */
    *(uint64_t *)(frame + 0xa8) = 0x101d9f420;  /* 0x100d68e38 */
    *(uint64_t *)(frame + 0xa4) = 0x1386;  /* 0x100d68e40 */
    *(uint64_t *)(frame + 0x98) = 0x101db6238;  /* 0x100d68e4c */
    *(uint64_t *)(frame + 0x88) = 0x101db6248;  /* 0x100d68e58 */
    *(uint64_t *)(frame + 0x78) = 0x101db6258;  /* 0x100d68e64 */
    *(uint64_t *)(frame + 0x68) = 0x101db6268;  /* 0x100d68e70 */
    *(uint64_t *)(frame + 0x58) = 0x101db6278;  /* 0x100d68e7c */
    *(uint64_t *)(frame + 0x48) = 0x101d9f420;  /* 0x100d68e80 */
    *(uint64_t *)(frame + 0x44) = 0x138c;  /* 0x100d68e88 */
    *(uint64_t *)(frame + 0x38) = 0x101d9f420;  /* 0x100d68e8c */
    *(uint64_t *)(frame + 0x34) = 0x138d;  /* 0x100d68e94 */
    *(uint64_t *)(frame + 0x28) = 0x101db6288;  /* 0x100d68ea0 */
    *(uint64_t *)(frame + 0x18) = 0x101d9f420;  /* 0x100d68ea4 */
    *(uint64_t *)(frame + 0x14) = 0x138f;  /* 0x100d68eb4 */
    if (((*(uint32_t *)(0x10208144c)) == 0x0 ) goto L_100d68ec0;  /* 0x100d68ebc */
    goto L_100d6911c;  /* 0x100d68ebc */
    *(uint64_t *)(0x101d95bd0) = 0x2c;  /* 0x100d68ef4 */
    *(uint64_t *)(0x101d95bd0 + 0x8) = (w12 & ~ 0x17f79999) | ~ (w12 | ~ 0x17f79999);  /* 0x100d68ef4 */
    *(uint64_t *)(0x101d95bd0 + 0x8) = 0xcc380be;  /* 0x100d68f1c */
    *(uint64_t *)(0x101d95bd0 + 0x10) = 0x4ee8a036;  /* 0x100d68f1c */
    *(uint64_t *)(0x101d95bd0 + 0x10) = 0x3c2dd63b;  /* 0x100d68f44 */
    *(uint64_t *)(0x101d95bd0 + 0x18) = 0x74b5dd7e;  /* 0x100d68f44 */
    *(uint64_t *)(0x101d95bd0 + 0x18) = 0x28;  /* 0x100d68f64 */
    *(uint64_t *)(0x101d95bd0 + 0x20) = 0x92d9dd1b;  /* 0x100d68f64 */
    *(uint64_t *)(0x101d95bd0 + 0x20) = 0x29;  /* 0x100d68f84 */
    *(uint64_t *)(0x101d95bd0 + 0x28) = 0x94018e9a;  /* 0x100d68f84 */
    *(uint64_t *)(0x101d95bd0 + 0x28) = 0x7b;  /* 0x100d68fa4 */
    *(uint64_t *)(0x101d95bd0 + 0x30) = 0x20a67bd3;  /* 0x100d68fa4 */
    *(uint64_t *)(0x101d95bd0 + 0x30) = 0x7d;  /* 0x100d68fd0 */
    *(uint64_t *)(0x101d95bd0 + 0x38) = (0x17f79999 | ~ 0x69d78d6a) & ~ (0x17f79999 & ~ 0x69d78d6a);  /* 0x100d68fd0 */
    *(uint64_t *)(0x101d95bd0 + 0x38) = 0x5b;  /* 0x100d69004 */
    *(uint64_t *)(0x101d95bd0 + 0x40) = (0xc069d0e2 & ~ 0x17f79999) | (0x17f79999 & ~ 0xc069d0e2) ^ 0xa71c109d;  /* 0x100d69004 */
    *(uint64_t *)(0x101d95bd0 + 0x40) = 0x5d;  /* 0x100d69024 */
    *(uint64_t *)(0x101d95bd0 + 0x48) = 0xe6c6e711;  /* 0x100d69024 */
    *(uint64_t *)(0x101d95bd0 + 0x48) = (0x921b86b4 & ~ 0xe8225100) | (0xe8225100 & ~ 0x921b86b4) ^ 0x7a39d7c8;  /* 0x100d69064 */
    *(uint64_t *)(0x101d95bd0 + 0x50) = (0xa71c109d | ~ 0x85bf221f) & ~ (0xa71c109d & ~ 0x85bf221f);  /* 0x100d69064 */
    *(uint64_t *)(0x101d95bd0 + 0x50) = 0x21;  /* 0x100d69090 */
    *(uint64_t *)(0x101d95bd0 + 0x58) = (0x85bf221f | ~ 0xc1f00861) & (0xc1f00861 | ~ 0x85bf221f);  /* 0x100d69090 */
    *(uint64_t *)(0x101d95bd0 + 0x58) = 0x5c;  /* 0x100d690b0 */
    *(uint64_t *)(0x101d95bd0 + 0x60) = 0xa0f8b25c;  /* 0x100d690b0 */
    *(uint64_t *)(0x101d95bd0 + 0x60) = (0xc0ad9503 & ~ 0xf31f7385) | (0xf31f7385 & ~ 0xc0ad9503) ^ 0x33b2e6a9;  /* 0x100d690e4 */
    *(uint64_t *)(0x101d95bd0 + 0x68) = 0xc87d223;  /* 0x100d690e4 */
    *(uint64_t *)(0x101d95bd0 + 0x68) = 0xff0f;  /* 0x100d69104 */
    *(uint64_t *)(0x101d95bd0 + 0x70) = 0xd3274663;  /* 0x100d69104 */
    *(uint64_t *)(0x101d95bd0 + 0x70) = 0xd;  /* 0x100d69118 */
    *(uint64_t *)(0x10208144c) = 0x1;  /* 0x100d69120 */
    /* 0x100d69144: ccmp w1, #1, #8, eq */
    *(uint64_t *)(frame + 0x144) = ((*(uint32_t *)(a0 + 0x10)) | 0x400 < (*(uint32_t *)(a0 + 0x10)) ^ 0xfffffbff ? 1 : 0);  /* 0x100d6914c */
    if (((*(uint32_t *)(a0 + 0x10)) | 0x400 < (*(uint32_t *)(a0 + 0x10)) ^ 0xfffffbff ) goto L_100d69200;  /* 0x100d6915c */
    goto L_100d69160;  /* 0x100d6915c */
    uint64_t t_916c = sub_100d82fcc(*(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + a1, a2, a3, a4, a5);  /* 0x100d6916c */
    uint64_t t_9188 = sub_100d7a918(frame + 0x0, (*(uint64_t *)(a0 + 0x20)) + a1, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), a3, a4, a5);  /* 0x100d69188 */
    uint64_t t_91a0 = sub_100d7a918((frame + 0x0) - 0x10, t_916c, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), a3, a4, a5);  /* 0x100d691a0 */
    *(uint64_t *)(frame + 0x124) = ((*(uint32_t *)((frame + 0x0) - 0x10)) < 0x20 ? 1 : 0);  /* 0x100d691b0 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10)) < 0x20 ) goto L_100d69208;  /* 0x100d691c0 */
    goto L_100d691c4;  /* 0x100d691c0 */
    *(uint64_t *)(frame + 0x114) = ((*(uint32_t *)((frame + 0x0) - 0x10)) < 0x3 ? 1 : 0);  /* 0x100d691cc */
    if (((*(uint32_t *)((frame + 0x0) - 0x10)) < 0x3 ) goto L_100d6925c;  /* 0x100d691dc */
    goto L_100d691e0;  /* 0x100d691dc */
    *(uint64_t *)(frame + 0x104) = ((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x3 ? 1 : 0);  /* 0x100d691e8 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x3 ) goto L_100d6927c;  /* 0x100d691fc */
    goto L_100d69228;  /* 0x100d691fc */
    goto L_100d69424;  /* 0x100d69204 */
L_100d69208:;
    *(uint64_t *)(frame + 0xe4) = ((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x9 ? 1 : 0);  /* 0x100d69210 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x9 ) goto L_100d6927c;  /* 0x100d69224 */
    goto L_100d69228;  /* 0x100d69224 */
    /* 0x100d69240: ccmp x12, x13, #4, ne */
    *(uint64_t *)(frame + 0xb4) = ((*(uint32_t *)(0x101d95bd0 + xzr)) == (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0);  /* 0x100d69248 */
    if (((*(uint32_t *)(0x101d95bd0 + xzr)) == (*(uint32_t *)((frame + 0x0) - 0x10)) ) goto L_100d692d8;  /* 0x100d69258 */
    goto L_100d692ac;  /* 0x100d69258 */
    *(uint64_t *)(frame + 0xf4) = ((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x20 ? 1 : 0);  /* 0x100d69264 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x20 ) goto L_100d6927c;  /* 0x100d69278 */
    goto L_100d69228;  /* 0x100d69278 */
    /* 0x100d69290: ccmp x12, x13, #4, ne */
    *(uint64_t *)(frame + 0xb4) = ((*(uint32_t *)(0x101d95bd0 + xzr)) == (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0);  /* 0x100d69298 */
    if (((*(uint32_t *)(0x101d95bd0 + xzr)) == (*(uint32_t *)((frame + 0x0) - 0x10)) ) goto L_100d692d8;  /* 0x100d692a8 */
    goto L_100d692ac;  /* 0x100d692a8 */
    /* 0x100d692b8: ccmp x11, x12, #4, ne */
    *(uint64_t *)(frame + 0xb4) = ((*(uint32_t *)(0x101d95bd0 + 0x4)) == (*(uint32_t *)((frame + 0x0) - 0x10)) ? 1 : 0);  /* 0x100d692c4 */
    if (((*(uint32_t *)(0x101d95bd0 + 0x4)) == (*(uint32_t *)((frame + 0x0) - 0x10)) ) goto L_100d692d8;  /* 0x100d692d4 */
    goto L_100d692ac;  /* 0x100d692d4 */
    *(uint64_t *)(frame + 0x94) = ((*(uint32_t *)(frame + 0x0)) < 0x20 ? 1 : 0);  /* 0x100d692e4 */
    if (((*(uint32_t *)(frame + 0x0)) < 0x20 ) goto L_100d69334;  /* 0x100d692f4 */
    goto L_100d692f8;  /* 0x100d692f4 */
    *(uint64_t *)(frame + 0x84) = ((*(uint32_t *)(frame + 0x0)) < 0x3 ? 1 : 0);  /* 0x100d69300 */
    if (((*(uint32_t *)(frame + 0x0)) < 0x3 ) goto L_100d69388;  /* 0x100d69310 */
    goto L_100d69314;  /* 0x100d69310 */
    *(uint64_t *)(frame + 0x74) = ((*(uint32_t *)(frame + 0x0)) == 0x3 ? 1 : 0);  /* 0x100d69320 */
    if (((*(uint32_t *)(frame + 0x0)) == 0x3 ) goto L_100d693a8;  /* 0x100d69330 */
    goto L_100d69354;  /* 0x100d69330 */
    *(uint64_t *)(frame + 0x54) = ((*(uint32_t *)(frame + 0x0)) == 0x9 ? 1 : 0);  /* 0x100d69340 */
    if (((*(uint32_t *)(frame + 0x0)) == 0x9 ) goto L_100d693a8;  /* 0x100d69350 */
    goto L_100d69354;  /* 0x100d69350 */
    /* 0x100d6936c: ccmp x15, x16, #4, ne */
    *(uint64_t *)(frame + 0x24) = ((*(uint32_t *)(0x101d95bd0 + xzr)) == (*(uint32_t *)(frame + 0x0)) ? 1 : 0);  /* 0x100d69374 */
    if (((*(uint32_t *)(0x101d95bd0 + xzr)) == (*(uint32_t *)(frame + 0x0)) ) goto L_100d69404;  /* 0x100d69384 */
    goto L_100d693d8;  /* 0x100d69384 */
    *(uint64_t *)(frame + 0x64) = ((*(uint32_t *)(frame + 0x0)) == 0x20 ? 1 : 0);  /* 0x100d69394 */
    if (((*(uint32_t *)(frame + 0x0)) == 0x20 ) goto L_100d693a8;  /* 0x100d693a4 */
    goto L_100d69354;  /* 0x100d693a4 */
    /* 0x100d693bc: ccmp x15, x16, #4, ne */
    *(uint64_t *)(frame + 0x24) = ((*(uint32_t *)(0x101d95bd0 + xzr)) == (*(uint32_t *)(frame + 0x0)) ? 1 : 0);  /* 0x100d693c4 */
    if (((*(uint32_t *)(0x101d95bd0 + xzr)) == (*(uint32_t *)(frame + 0x0)) ) goto L_100d69404;  /* 0x100d693d4 */
    goto L_100d693d8;  /* 0x100d693d4 */
    /* 0x100d693e4: ccmp x14, x15, #4, ne */
    *(uint64_t *)(frame + 0x24) = ((*(uint32_t *)(0x101d95bd0 + 0x4)) == (*(uint32_t *)(frame + 0x0)) ? 1 : 0);  /* 0x100d693f0 */
    if (((*(uint32_t *)(0x101d95bd0 + 0x4)) == (*(uint32_t *)(frame + 0x0)) ) goto L_100d69404;  /* 0x100d69400 */
    goto L_100d693d8;  /* 0x100d69400 */
L_100d69424:;
    return ((*(uint32_t *)(0x101d95bd0 + 0x4)) == (*(uint32_t *)(frame + 0x0)) ? 0x2 csinc 0 : (0x1 csinc 0) & 0x0) & 0x1;  /* 0x100d69440 */
}

// ---- 0x100d69444..0x100d694bc (30 insns) ----
uint64_t sub_100d69444(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_94b8;
L_100d69444:;
    *(uint64_t *)(frame + 0x4) = 0x101db6298;  /* 0x100d6945c */
    /* 0x100d69464: ccmp x2, x3, #2, hs */
    *(uint64_t *)(frame + 0x0) = (a2 > a1 ? 1 : 0);  /* 0x100d6946c */
    if ((a2 > a1 ) goto L_100d694b8;  /* 0x100d69478 */
    goto L_100d6947c;  /* 0x100d69478 */
    /* 0x100d69490: fmov s1, w9 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d694b4;  /* 0x100d694ac */
L_100d694b0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d694b0 */
L_100d694b4:;
    goto L_100ce2e4c;  /* 0x100d694b4 */
L_100d694b8:;
    uint64_t t_94b8 = sub_101823004(*(uint64_t *)(a0 + 0x1140), a1, a2, a3, a4, *(uint32_t *)(a0 + 0x2490));  /* 0x100d694b8 */
}

// ---- 0x100d694bc..0x100d69690 (117 insns) ----
uint64_t sub_100d694bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_95c0;
    uint64_t t_9640;
L_100d694bc:;
    *(uint64_t *)(frame + 0x84) = 0x101db62a8;  /* 0x100d694ec */
    *(uint16_t *)(a0 + 0xa1a) = 0x63;  /* 0x100d694f4 */
    *(uint64_t *)(a0 + 0xa20) = 0x3e7;  /* 0x100d694fc */
    *(uint64_t *)(frame + 0x80) = ((*(uint16_t *)(a0 + 0xa18)) == 0x63 ? 1 : 0);  /* 0x100d6950c */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d6951c */
    *(uint64_t *)(frame + 0x70) = 0x1393;  /* 0x100d6952c */
    *(uint64_t *)(frame + 0x64) = 0x101db62b8;  /* 0x100d69530 */
    *(uint64_t *)(frame + 0x54) = 0x101db62c8;  /* 0x100d6953c */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d69540 */
    *(uint64_t *)(frame + 0x34) = 0x101db62d8;  /* 0x100d69550 */
    *(uint64_t *)(frame + 0x40) = 0x139a;  /* 0x100d6955c */
    *(uint64_t *)(frame + 0x24) = 0x101db62e8;  /* 0x100d69560 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d69564 */
    *(uint64_t *)(frame + 0x10) = 0x139a;  /* 0x100d69568 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6956c */
    *(uint64_t *)(frame + 0x0) = 0x139a;  /* 0x100d69570 */
    if (((*(uint16_t *)(a0 + 0xa18)) == 0x63 ) goto L_100d6963c;  /* 0x100d69578 */
    goto L_100d6957c;  /* 0x100d69578 */
    *(uint64_t *)(frame + 0x60) = (a2 > 0x3e7 ? 1 : 0);  /* 0x100d69584 */
    if ((a2 > 0x3e7 ) goto L_100d69660;  /* 0x100d69594 */
    goto L_100d69598;  /* 0x100d69594 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0xa1c)) + a2 > 0x3e7 ? 1 : 0);  /* 0x100d695a8 */
    if (((*(uint32_t *)(a0 + 0xa1c)) + a2 > 0x3e7 ) goto L_100d695bc;  /* 0x100d695b8 */
    goto L_100d695e8;  /* 0x100d695b8 */
    uint64_t t_95c0 = sub_100d69690(a0, a1, a2, a3, a4, a5);  /* 0x100d695c0 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0xa1c)) + a2 > 0x3e7 ? 1 : 0);  /* 0x100d695d4 */
    if (((*(uint32_t *)(a0 + 0xa1c)) + a2 > 0x3e7 ) goto L_100d695bc;  /* 0x100d695e4 */
    goto L_100d695e8;  /* 0x100d695e4 */
    *(uint16_t *)(a0 + 0xa18) = (*(int16_t *)(a0 + 0xa18)) & 0x1 + (*(int16_t *)(a0 + 0xa18)) | 0x1;  /* 0x100d695f8 */
    *(uint64_t *)(a0 + (*(int16_t *)(a0 + 0xa18))) = a1;  /* 0x100d69600 */
    *(uint64_t *)((a0 + (*(int16_t *)(a0 + 0xa18))) + 0x8) = a2;  /* 0x100d69600 */
    *(uint64_t *)((a0 + (*(int16_t *)(a0 + 0xa18))) + 0x8) = a3;  /* 0x100d69604 */
    *(uint64_t *)(frame + 0x20) = (a2 == 0x0 ? 1 : 0);  /* 0x100d69610 */
    if ((a2 == 0x0 ) goto L_100d69670;  /* 0x100d69620 */
    goto L_100d69624;  /* 0x100d69620 */
    *(uint64_t *)((a0 + (*(int16_t *)(a0 + 0xa18))) + 0xc) = *(uint32_t *)(a0 + 0xa1c);  /* 0x100d69624 */
    *(uint64_t *)(a0 + 0xa1c) = (*(uint32_t *)(a0 + 0xa1c)) + a2;  /* 0x100d6962c */
    goto L_100d6967c;  /* 0x100d69638 */
L_100d6963c:;
    uint64_t t_9640 = sub_100d69690(a0, a1, a2, a3, a4, a5);  /* 0x100d69640 */
    *(uint64_t *)(frame + 0x60) = (a2 > 0x3e7 ? 1 : 0);  /* 0x100d6964c */
    if ((a2 > 0x3e7 ) goto L_100d69660;  /* 0x100d6965c */
    goto L_100d69598;  /* 0x100d6965c */
    *(uint16_t *)(a0 + 0xa18) = 0;  /* 0x100d69664 */
    *(uint64_t *)(a0 + 0xa1c) = 0;  /* 0x100d69668 */
    goto L_100d6967c;  /* 0x100d6966c */
L_100d69670:;
    *(uint64_t *)(0x101db62b8 + 0xc) = -1;  /* 0x100d69678 */
L_100d6967c:;
    return 0x0;  /* 0x100d6968c */
}

// ---- 0x100d69690..0x100d69880 (124 insns) ----
uint64_t sub_100d69690(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
L_100d69690:;
    *(uint64_t *)(frame + 0x74) = 0x101db62f8;  /* 0x100d696ac */
    *(uint64_t *)(frame + 0x70) = ((*(int16_t *)(a0 + 0xa18)) > 0x0 ? 1 : 0);  /* 0x100d696c0 */
    *(uint64_t *)(frame + 0x64) = 0x101db6308;  /* 0x100d696cc */
    *(uint64_t *)(frame + 0x54) = 0x101db6318;  /* 0x100d696d8 */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d696e4 */
    *(uint64_t *)(frame + 0x40) = 0x139e;  /* 0x100d696ec */
    *(uint64_t *)(frame + 0x34) = 0x101db6328;  /* 0x100d696f8 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d696fc */
    *(uint64_t *)(frame + 0x20) = 0x13a0;  /* 0x100d69704 */
    *(uint64_t *)(frame + 0x14) = 0x101db6338;  /* 0x100d69710 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d69714 */
    *(uint64_t *)(frame + 0x0) = 0x13a2;  /* 0x100d6971c */
    if (((*(int16_t *)(a0 + 0xa18)) > 0x0 ) goto L_100d69738;  /* 0x100d69724 */
    goto L_100d69728;  /* 0x100d69724 */
    return a0;  /* 0x100d69734 */
    *(uint64_t *)(frame + 0x60) = (*(uint32_t *)(a0 + 0xc)) >> 0x1f;  /* 0x100d69748 */
    goto *(dispatch_101db6308[(*(uint32_t *)(a0 + 0xc)) >> 0x1f]);  /* table 101db6308, 64 entries; first: 0x100d69800, 0x100d6975c, 0x100d69800, 0x100d69798, 0x100d69858, 0x100d697c8 ... */  /* 0x100d69758 */
    *(uint64_t *)(a0 + 0xa1c) = (*(int32_t *)(a0 + 0xa1c)) - (*(int32_t *)(a0 + 0x4));  /* 0x100d69768 */
    _memmove(a0 + 0x630, (a0 + 0x630) + (*(int32_t *)(a0 + 0x4)), (*(int32_t *)(a0 + 0xa1c)) - (*(int32_t *)(a0 + 0x4)));  /* 0x100d69774 */
    *(uint64_t *)(frame + 0x50) = ((*(int16_t *)(a0 + 0xa18)) > 0x0 ? 1 : 0);  /* 0x100d69784 */
    if (((*(int16_t *)(a0 + 0xa18)) > 0x0 ) goto L_100d69798;  /* 0x100d69794 */
    goto L_100d69800;  /* 0x100d69794 */
    *(uint64_t *)(frame + 0xd0) = (*(uint32_t *)((a0 + 0) + 0xc)) >> 0x1f;  /* 0x100d697b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd4)) + (*(uint32_t *)((a0 + 0) + 0xc)) >> 0x1f));  /* unresolved indirect jump */  /* 0x100d697c4 */
    *(uint64_t *)(a0 + 0) = (*(uint32_t *)((a0 + 0) + 0xc)) - 0xb9ab1cf7 - (*(int32_t *)(a0 + 0x4)) + 0xb9ab1cf7;  /* 0x100d697d4 */
    *(uint64_t *)(frame + 0xb0) = (0x1 == (*(int16_t *)(a0 + 0xa18)) ? 1 : 0);  /* 0x100d697ec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb4)) + (0x1 == (*(int16_t *)(a0 + 0xa18)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d697fc */
    *(uint16_t *)(a0 + 0xa18) = (*(int16_t *)(a0 + 0xa18)) - 0x1;  /* 0x100d69804 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d69830;  /* 0x100d69828 */
L_100d6982c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d6982c */
L_100d69830:;
    goto L_1018dac84;  /* 0x100d69830 */
L_100d69834:;
    *(uint64_t *)(frame + 0x170) = (*(uint32_t *)((a0 + 0x1) + 0xc)) >> 0x1f;  /* 0x100d69844 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x174)) + (*(uint32_t *)((a0 + 0x1) + 0xc)) >> 0x1f));  /* unresolved indirect jump */  /* 0x100d69854 */
    *(uint64_t *)(frame + 0x150) = (0x2 == (*(int16_t *)(a0 + 0xa18)) - 0x1 ? 1 : 0);  /* 0x100d6986c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + (0x2 == (*(int16_t *)(a0 + 0xa18)) - 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6987c */
}

// ---- 0x100d69880..0x100d699e4 (89 insns) ----
uint64_t sub_100d69880(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_98c0;
    uint64_t t_99e0;
L_100d69880:;
    *(uint64_t *)(frame + 0x40) = 0x101db6348;  /* 0x100d698ac */
    uint64_t t_98c0 = sub_100d694bc(a1 + 0x20, a2, a3, a4, a4, a5);  /* 0x100d698c0 */
    *(uint64_t *)(frame + 0x3c) = (t_98c0 == 0x0 ? 1 : 0) csinc 0 cinc ne + 0x1 & 0x1;  /* 0x100d698e4 */
    *(uint64_t *)(frame + 0x30) = 0x101d9f420;  /* 0x100d698fc */
    *(uint64_t *)(frame + 0x2c) = 0x13a4;  /* 0x100d69904 */
    *(uint64_t *)(frame + 0x20) = 0x101db6358;  /* 0x100d69910 */
    *(uint64_t *)(frame + 0x10) = 0x101db6368;  /* 0x100d6991c */
    *(uint64_t *)(frame + 0x0) = 0x101db6378;  /* 0x100d69928 */
    goto *(dispatch_101db6348[(t_98c0 == 0x0 ? 1 : 0) csinc 0 cinc ne + 0x1 & 0x1]);  /* table 101db6348, 64 entries; first: 0x100d69934, 0x100d69948, 0x100d699e0, 0x100d69974, 0x100d69994, 0x100d699e0 ... */  /* 0x100d69930 */
    return t_98c0;  /* 0x100d69944 */
    *(uint64_t *)(frame + 0x9c) = a2 >> 0x1f;  /* 0x100d69960 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xa0)) + a2 >> 0x1f));  /* unresolved indirect jump */  /* 0x100d69970 */
    *(uint64_t *)(frame + 0x8c) = ((*(uint32_t *)(a0 + 0x18)) < (a2 + 0) ? 1 : 0);  /* 0x100d69980 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x90)) + ((*(uint32_t *)(a0 + 0x18)) < (a2 + 0) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d69990 */
    *(uint8_t *)(t_98c0 + 0x0) = *(uint8_t *)((*(uint64_t *)(a0 + 0x20)) + a2 + 0);  /* 0x100d6999c */
    *(uint64_t *)(frame + 0x7c) = (0x1 == a3 ? 1 : 0);  /* 0x100d699ac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x80)) + (0x1 == a3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d699bc */
    *(uint64_t *)(frame + 0x9c) = a2 >> 0x1f;  /* 0x100d699cc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xa0)) + a2 >> 0x1f));  /* unresolved indirect jump */  /* 0x100d699dc */
    uint64_t t_99e0 = sub_10182388c(t_98c0, a2, a3, a4, a4, a5);  /* 0x100d699e0 */
}

// ---- 0x100d699e4..0x100d69df4 (260 insns) ----
uint64_t sub_100d699e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x290];
    uint64_t t_9b8c;
    uint64_t t_9cc0;
    uint64_t t_9d40;
    uint64_t t_9de4;
    uint64_t t_9df0;
    uint64_t v10_9c94;
    uint64_t v10_9d90;
    uint64_t v1_9d38;
    uint64_t v22_9cac;
    uint64_t v25_9b9c;
    uint64_t v8_9cd8;
    uint64_t v8_9d20;
    uint64_t v8_9d50;
    uint64_t v8_9d70;
    uint64_t v8_9da0;
    uint64_t v9_9cfc;
    uint64_t v9_9d8c;
L_100d699e4:;
    *(uint64_t *)(frame + 0x13c) = 0x101db6388;  /* 0x100d69a1c */
    *(uint64_t *)(a1) = 0;  /* 0x100d69a24 */
    *(uint64_t *)(frame + 0x138) = ((*(uint32_t *)(a0 + 0x18)) > 0x0 ? 1 : 0);  /* 0x100d69a3c */
    *(uint64_t *)(frame + 0x124) = 0x101d9f420;  /* 0x100d69a40 */
    *(uint64_t *)(frame + 0x120) = 0x13aa;  /* 0x100d69a48 */
    *(uint64_t *)(frame + 0x114) = 0x101db6398;  /* 0x100d69a54 */
    *(uint64_t *)(frame + 0x104) = 0x101db63a8;  /* 0x100d69a60 */
    *(uint64_t *)(frame + 0xf4) = 0x101db63b8;  /* 0x100d69a6c */
    *(uint64_t *)(frame + 0xe4) = 0x101db63c8;  /* 0x100d69a78 */
    *(uint64_t *)(frame + 0xd4) = 0x101d9f420;  /* 0x100d69a7c */
    *(uint64_t *)(frame + 0xd0) = 0x13bd;  /* 0x100d69a84 */
    *(uint64_t *)(frame + 0xc4) = 0x101db63d8;  /* 0x100d69a90 */
    *(uint64_t *)(frame + 0xb4) = 0x101db63e8;  /* 0x100d69a9c */
    *(uint64_t *)(frame + 0xa4) = 0x101db63f8;  /* 0x100d69aa8 */
    *(uint64_t *)(frame + 0x94) = 0x101db6408;  /* 0x100d69ab4 */
    *(uint64_t *)(frame + 0x84) = 0x101db6418;  /* 0x100d69ac0 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d69ac4 */
    *(uint64_t *)(frame + 0x70) = 0x13bd;  /* 0x100d69ac8 */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d69acc */
    *(uint64_t *)(frame + 0x60) = 0x13bd;  /* 0x100d69ad0 */
    *(uint64_t *)(frame + 0x54) = 0x101db6428;  /* 0x100d69adc */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d69ae0 */
    *(uint64_t *)(frame + 0x40) = 0x13b9;  /* 0x100d69ae8 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d69aec */
    *(uint64_t *)(frame + 0x30) = 0x13b9;  /* 0x100d69af0 */
    *(uint64_t *)(frame + 0x24) = 0x101db6438;  /* 0x100d69afc */
    *(uint64_t *)(frame + 0x14) = 0x101db6448;  /* 0x100d69b08 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d69b0c */
    *(uint64_t *)(frame + 0x0) = 0x13bd;  /* 0x100d69b10 */
    if (((*(uint32_t *)(a0 + 0x18)) > 0x0 ) goto L_100d69b50;  /* 0x100d69b18 */
    goto L_100d69b1c;  /* 0x100d69b18 */
    *(uint64_t *)(a1) = 0x1;  /* 0x100d69b20 */
L_100d69b28:;
    return *(uint32_t *)(a0 + 0x18);  /* 0x100d69b4c */
    /* 0x100d69b50: fmov s9, s1 */
    /* 0x100d69b54: fmov s8, s0 */
    /* 0x100d69b60: movi d10, #0000000000000000 */
L_100d69b64:;
    *(uint64_t *)(frame + 0x12c) = 0;  /* 0x100d69b68 */
    uint64_t t_9b8c = sub_100d69444(*(uint64_t *)(*(uint32_t *)(a0 + 0x18)), (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + 0x0, (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)), (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)), frame + 0x12c, 0x6);  /* 0x100d69b8c */
    uint64_t v25_9b9c = (0 & ~ (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + 0x0) - (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + 0x0 & ~ 0;  /* 0x100d69b9c */
    *(uint64_t *)(frame + 0x110) = (v25_9b9c < 0x1 ? 1 : 0);  /* 0x100d69ba8 */
    if ((v25_9b9c < 0x1 ) goto L_100d69b28;  /* 0x100d69bbc */
    goto L_100d69bc0;  /* 0x100d69bbc */
    /* 0x100d69bc4: fcmp s10, s9 */
    /* 0x100d69bc8: ccmp w21, #0, #0, gt */
    *(uint64_t *)(frame + 0x100) = (v25_9b9c == 0x1 ? 1 : 0);  /* 0x100d69bd0 */
    if ((v25_9b9c == 0x1 ) goto L_100d69b28;  /* 0x100d69be0 */
    goto L_100d69be4;  /* 0x100d69be0 */
    /* 0x100d69be4: fadd s10, s10, s1 */
    /* 0x100d69be8: fcmp s10, s9 */
    *(uint64_t *)(frame + 0xf0) = (v25_9b9c > 0x1 ? 1 : 0);  /* 0x100d69bf0 */
    if ((v25_9b9c > 0x1 ) goto L_100d69c28;  /* 0x100d69c00 */
    goto L_100d69c04;  /* 0x100d69c00 */
    *(uint64_t *)(frame + 0xe0) = ((v25_9b9c + 0x0) < (*(uint32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d69c10 */
    if (((v25_9b9c + 0x0) < (*(uint32_t *)(a0 + 0x18)) ) goto L_100d69c24;  /* 0x100d69c20 */
    goto L_100d69b1c;  /* 0x100d69c20 */
    goto L_100d69b64;  /* 0x100d69c24 */
L_100d69c28:;
    /* 0x100d69c28: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x280) = ((v25_9b9c + 0x0) < 0 ? 1 : 0);  /* 0x100d69c30 */
    if (((v25_9b9c + 0x0) < 0 ) goto L_100d69b28;  /* 0x100d69c44 */
    goto L_100d69c48;  /* 0x100d69c44 */
    /* 0x100d69c50: fcmp s0, s8 */
    *(uint64_t *)(frame + 0x270) = ((v25_9b9c + 0x0) > (*(uint32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d69c58 */
    /* 0x100d69c64: movi d10, #0000000000000000 */
    if (((v25_9b9c + 0x0) > (*(uint32_t *)(a0 + 0x18)) ) goto L_100d69cb4;  /* 0x100d69c6c */
    goto L_100d69c70;  /* 0x100d69c6c */
    *(uint64_t *)(a1) = 0x1;  /* 0x100d69c74 */
    *(uint64_t *)(frame + 0x1d0) = ((*(uint32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) < (v25_9b9c + 0x0) + v25_9b9c - 0x1 ? 1 : 0);  /* 0x100d69c8c */
    uint64_t v10_9c94 = *(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + ((*(uint32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) < (v25_9b9c + 0x0) + v25_9b9c - 0x1 ? 1 : 0));  /* 0x100d69c94 */
    goto *(v10_9c94);  /* unresolved indirect jump */  /* 0x100d69c9c */
    uint64_t v22_9cac = ((*(uint8_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (v25_9b9c + 0x0) + v25_9b9c - 0x1)) == 0xa ? (v25_9b9c + 0x0) + v25_9b9c - 0x1 : (v25_9b9c + 0x0) + v25_9b9c);  /* 0x100d69cac */
    goto L_100d69b28;  /* 0x100d69cb0 */
L_100d69cb4:;
    uint64_t t_9cc0 = sub_100d67ef0(*(uint32_t *)(a0 + 0x18), v25_9b9c + 0x0, v22_9cac, (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)), frame + 0x12c, 0x6);  /* 0x100d69cc0 */
    /* 0x100d69cc4: fadd s9, s10, s0 */
    /* 0x100d69cc8: fcmp s9, s8 */
    *(uint64_t *)(frame + 0x260) = ((*(uint8_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (v25_9b9c + 0x0) + v25_9b9c - 0x1)) <= 0xa ? 1 : 0);  /* 0x100d69cd0 */
    uint64_t v8_9cd8 = dispatch_table_101db63f8[((*(uint8_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (v25_9b9c + 0x0) + v25_9b9c - 0x1)) <= 0xa ? 1 : 0)];  /* 0x100d69cd8 */
    goto *(v8_9cd8);  /* unresolved indirect jump */  /* 0x100d69ce0 */
    *(uint64_t *)(frame + 0x210) = ((*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) > (v25_9b9c + 0x0) + v22_9cac ? 1 : 0);  /* 0x100d69cf4 */
    uint64_t v9_9cfc = *(uint64_t *)((*(uint64_t *)(frame + 0x214)) + ((*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) > (v25_9b9c + 0x0) + v22_9cac ? 1 : 0));  /* 0x100d69cfc */
    goto *(v9_9cfc);  /* unresolved indirect jump */  /* 0x100d69d04 */
    *(uint64_t *)(frame + 0x1e0) = ((*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) + 0x1 - (v25_9b9c + 0x0) < v25_9b9c ? 1 : 0);  /* 0x100d69d18 */
    uint64_t v8_9d20 = *(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + ((*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) + 0x1 - (v25_9b9c + 0x0) < v25_9b9c ? 1 : 0));  /* 0x100d69d20 */
    /* 0x100d69d24: fmov s10, s9 */
    goto *(v8_9d20);  /* unresolved indirect jump */  /* 0x100d69d2c */
    uint64_t v1_9d38 = (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) + 0x1 - (v25_9b9c + 0x0);  /* 0x100d69d38 */
    uint64_t t_9d40 = sub_100d7a918(frame + 0x12c, v1_9d38, (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + v8_9d20, (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)), frame + 0x12c, 0x6);  /* 0x100d69d40 */
    uint64_t v8_9d50 = ((t_9d40 + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) + 0x1 - (v25_9b9c + 0x0)) - (v25_9b9c + 0x0) < v25_9b9c ? 1 : 0);  /* 0x100d69d50 */
    *(uint64_t *)(frame + 0x1e0) = v8_9d50;  /* 0x100d69d54 */
    /* 0x100d69d60: fmov s10, s9 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + v8_9d50));  /* unresolved indirect jump */  /* 0x100d69d68 */
    uint64_t v8_9d70 = ((t_9d40 + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) + 0x1 - (v25_9b9c + 0x0)) - (v25_9b9c + 0x0) != 0x0 ? 1 : 0);  /* 0x100d69d70 */
    *(uint64_t *)(a1) = v8_9d70;  /* 0x100d69d74 */
    /* 0x100d69d78: fmov s1, #0.50000000 */
    /* 0x100d69d7c: fmul s0, s0, s1 */
    /* 0x100d69d80: fadd s0, s10, s0 */
    /* 0x100d69d84: fcmp s0, s8 */
    uint64_t v9_9d8c = (t_9d40 + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) + 0x1 - (v25_9b9c + 0x0)) - (v25_9b9c + 0x0) & (v25_9b9c + 0x0);  /* 0x100d69d8c */
    uint64_t v10_9d90 = (t_9d40 + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) + 0x1 - (v25_9b9c + 0x0)) - (v25_9b9c + 0x0) | (v25_9b9c + 0x0);  /* 0x100d69d90 */
    *(uint64_t *)(frame + 0x250) = ((t_9d40 + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) + 0x1 - (v25_9b9c + 0x0)) - (v25_9b9c + 0x0) > 0x0 ? 1 : 0);  /* 0x100d69d98 */
    uint64_t v8_9da0 = dispatch_table_101db6408[((t_9d40 + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) + 0x1 - (v25_9b9c + 0x0)) - (v25_9b9c + 0x0) > 0x0 ? 1 : 0)];  /* 0x100d69da0 */
    goto *(v8_9da0);  /* unresolved indirect jump */  /* 0x100d69da8 */
    *(uint64_t *)(frame + 0x240) = ((*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) > (v9_9d8c + v10_9d90) ? 1 : 0);  /* 0x100d69db8 */
    if (((*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) > (v9_9d8c + v10_9d90) ) goto L_100d69dd4;  /* 0x100d69dc8 */
    goto L_100d69dcc;  /* 0x100d69dc8 */
    goto L_100d69b28;  /* 0x100d69dd0 */
L_100d69dd4:;
    uint64_t t_9de4 = sub_100d7a918(frame + 0x12c, (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) + 0x1, (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)), (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)), frame + 0x12c, 0x6);  /* 0x100d69de4 */
    goto L_100d69b28;  /* 0x100d69dec */
L_100d69df0:;
    uint64_t t_9df0 = sub_101823ee8(t_9de4, (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) + 0x1, (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)), (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)), frame + 0x12c, 0x6);  /* 0x100d69df0 */
}

// ---- 0x100d69df4..0x100d69e4c (22 insns) ----
uint64_t sub_100d69df4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_9e10;
    uint64_t t_9e40;
L_100d69df4:;
    *(uint64_t *)(a0) = 0;  /* 0x100d69e08 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100d69e08 */
    *(uint64_t *)(a0 + 0x38) = 0;  /* 0x100d69e0c */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x100d69e0c */
    uint64_t t_9e10 = sub_100d69ea8(a0, a1, a2, a3, a4, a5);  /* 0x100d69e10 */
    *(uint64_t *)(a0 + 0x58) = 0;  /* 0x100d69e14 */
    /* 0x100d69e18: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x48) = q0;  /* 0x100d69e1c */
    *(uint64_t *)(a0 + 0x38) = q0;  /* 0x100d69e20 */
    *(uint64_t *)(a0 + 0x28) = q0;  /* 0x100d69e24 */
    return a0;  /* 0x100d69e34 */
    uint64_t t_9e40 = sub_100d69e4c(a0, a1, a2, a3, a4, a5);  /* 0x100d69e40 */
    __Unwind_Resume(a0, a1, a2);  /* 0x100d69e48 */
}

// ---- 0x100d69e4c..0x100d69ea8 (23 insns) ----
uint64_t sub_100d69e4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_9e8c;
    uint64_t t_9ea4;
L_100d69e4c:;
    *(uint64_t *)(frame + 0x4) = 0x101db6458;  /* 0x100d69e6c */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d69e7c */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d69e90;  /* 0x100d69e88 */
    goto L_100d69e8c;  /* 0x100d69e88 */
    uint64_t t_9e8c = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d69e8c */
    return a0;  /* 0x100d69ea0 */
    uint64_t t_9ea4 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d69ea4 */
}

// ---- 0x100d69ea8..0x100d69f94 (59 insns) ----
uint64_t sub_100d69ea8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_9f14;
    uint64_t t_9f60;
    uint64_t t_9f68;
L_100d69ea8:;
    *(uint64_t *)(frame + 0x34) = 0x101db6468;  /* 0x100d69ec8 */
    *(uint64_t *)(frame + 0x30) = (*(uint32_t *)(a0 + 0x4)) >> 0x1f;  /* 0x100d69ed8 */
    *(uint64_t *)(frame + 0x24) = 0x101db6478;  /* 0x100d69ee4 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d69ef0 */
    *(uint64_t *)(frame + 0x10) = 0x13c5;  /* 0x100d69ef8 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d69efc */
    *(uint64_t *)(frame + 0x0) = 0x13c6;  /* 0x100d69f04 */
    goto *(dispatch_101db6468[(*(uint32_t *)(a0 + 0x4)) >> 0x1f]);  /* table 101db6468, 64 entries; first: 0x100d69f74, 0x100d69f10, 0x100d69f3c, 0x100d69f6c, 0x100d69fdc, 0x100d6a004 ... */  /* 0x100d69f0c */
    uint64_t t_9f14 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d69f14 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d69f28 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d69f6c;  /* 0x100d69f38 */
    goto L_100d69f3c;  /* 0x100d69f38 */
    /* 0x100d69f58: smaddl x2, w8, w10, x9 */
    uint64_t t_9f60 = (uint64_t)_memcpy(t_9f14, *(uint64_t *)(a0 + 0x8), a2);  /* 0x100d69f60 */
    uint64_t t_9f68 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d69f68 */
    *(uint64_t *)(a0 + 0x4) = 0;  /* 0x100d69f70 */
    *(uint64_t *)(a0) = 0;  /* 0x100d69f74 */
    *(uint64_t *)(a0 + 0x10) = -1;  /* 0x100d69f7c */
    *(uint64_t *)(a0 + 0x18) = -1;  /* 0x100d69f7c */
    *(uint16_t *)(a0 + 0x20) = 0;  /* 0x100d69f80 */
    return t_9f68;  /* 0x100d69f90 */
}

// ---- 0x100d69f94..0x100d6a0c4 (76 insns) ----
uint64_t sub_100d69f94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_a004;
    uint64_t v0_a0b8;
    uint64_t v11_a060;
    uint64_t v8_a09c;
L_100d69f94:;
    *(uint64_t *)(frame + 0x14) = 0x101db6488;  /* 0x100d69fac */
    /* 0x100d69fc0: smaddl x10, w10, w11, x8 */
    /* 0x100d69fc4: ccmp x10, x1, #0, ls */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x8)) <= a1 ? 1 : 0);  /* 0x100d69fcc */
    if (((*(uint64_t *)(a0 + 0x8)) <= a1 ) goto L_100d6a004;  /* 0x100d69fd8 */
    goto L_100d69fdc;  /* 0x100d69fd8 */
    return (a1 & ~ (*(uint64_t *)(a0 + 0x8))) - (*(uint64_t *)(a0 + 0x8)) & ~ a1 >> 0x4 * 0xba2e8ba3;  /* 0x100d6a000 */
    uint64_t t_a004 = sub_1018244fc((a1 & ~ (*(uint64_t *)(a0 + 0x8))) - (*(uint64_t *)(a0 + 0x8)) & ~ a1 >> 0x4 * 0xba2e8ba3, a1, a2, a3, a4, a5);  /* 0x100d6a004 */
    *(uint64_t *)(frame + 0x24) = 0x101db6498;  /* 0x100d6a014 */
    uint64_t v11_a060 = (((*(uint32_t *)(t_a004 + 0x4)) == 0x40 ? 0x1 cinc ne : 0) == ((*(uint32_t *)(a1 + 0x4)) | 0x40 == (*(uint32_t *)(a1 + 0x4)) ^ 0xffffffbf ? 0x1 cinc ne : 0) ? 1 : 0);  /* 0x100d6a060 */
    *(uint64_t *)(frame + 0x20) = v11_a060;  /* 0x100d6a070 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d6a074 */
    *(uint64_t *)(frame + 0x10) = 0x13cb;  /* 0x100d6a07c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6a080 */
    *(uint64_t *)(frame + 0x0) = 0x13cb;  /* 0x100d6a084 */
    goto *(dispatch_101db6498[v11_a060]);  /* table 101db6498, 64 entries; first: 0x100d6a090, 0x100d6a0a8, 0x100d6a1b8, 0x100d6a228, 0x100d6a1f0, 0x100d6a230 ... */  /* 0x100d6a08c */
    uint64_t v8_a09c = ((*(uint32_t *)(t_a004 + 0x4)) == 0x40 ? 0x1 cinc ne : 0) - 0x698d4139 - ((*(uint32_t *)(a1 + 0x4)) | 0x40 == (*(uint32_t *)(a1 + 0x4)) ^ 0xffffffbf ? 0x1 cinc ne : 0);  /* 0x100d6a09c */
    goto L_100d6a0bc;  /* 0x100d6a0a4 */
L_100d6a0a8:;
    uint64_t v0_a0b8 = (*(int16_t *)((v8_a09c + 0x698d4139) + 0x26)) & ~ (*(int16_t *)(a1 + 0x26)) - (*(int16_t *)(a1 + 0x26)) & ~ (*(int16_t *)((v8_a09c + 0x698d4139) + 0x26));  /* 0x100d6a0b8 */
L_100d6a0bc:;
    return v0_a0b8;  /* 0x100d6a0c0 */
}

// ---- 0x100d6a0c4..0x100d6a460 (231 insns) ----
uint64_t sub_100d6a0c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1f0];
    uint64_t v12_a274;
    uint64_t v9_a1fc;
L_100d6a0c4:;
    *(uint64_t *)(frame + 0xf4) = 0x101db64a8;  /* 0x100d6a0f0 */
    *(uint64_t *)(frame + 0xf0) = (a3 == a2 ? 1 : 0);  /* 0x100d6a0fc */
    *(uint64_t *)(frame + 0xe4) = 0x101db64b8;  /* 0x100d6a108 */
    *(uint64_t *)(frame + 0xd4) = 0x101db64c8;  /* 0x100d6a114 */
    *(uint64_t *)(frame + 0xc0) = 0x13cf;  /* 0x100d6a124 */
    *(uint64_t *)(frame + 0xb4) = 0x101db64d8;  /* 0x100d6a128 */
    *(uint64_t *)(frame + 0xa4) = 0x101db64e8;  /* 0x100d6a13c */
    *(uint64_t *)(frame + 0x94) = 0x101db64f8;  /* 0x100d6a140 */
    *(uint64_t *)(frame + 0xc4) = 0x101d9f420;  /* 0x100d6a154 */
    *(uint64_t *)(frame + 0x84) = 0x101db6508;  /* 0x100d6a158 */
    *(uint64_t *)(frame + 0x74) = 0x101db6518;  /* 0x100d6a164 */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d6a168 */
    *(uint64_t *)(frame + 0x60) = 0x13d9;  /* 0x100d6a170 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d6a178 */
    *(uint64_t *)(frame + 0x50) = 0x13d9;  /* 0x100d6a17c */
    *(uint64_t *)(frame + 0x44) = 0x101db6528;  /* 0x100d6a188 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d6a18c */
    *(uint64_t *)(frame + 0x30) = 0x13d9;  /* 0x100d6a190 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d6a194 */
    *(uint64_t *)(frame + 0x20) = 0x13d9;  /* 0x100d6a198 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d6a19c */
    *(uint64_t *)(frame + 0x10) = 0x13db;  /* 0x100d6a1a4 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6a1a8 */
    *(uint64_t *)(frame + 0x0) = 0x13db;  /* 0x100d6a1ac */
    if ((a3 == a2 ) goto L_100d6a228;  /* 0x100d6a1b4 */
    goto L_100d6a1b8;  /* 0x100d6a1b4 */
    *(uint64_t *)(frame + 0xe0) = a4;  /* 0x100d6a1dc */
    goto *(dispatch_101db64b8[a4]);  /* table 101db64b8, 64 entries; first: 0x100d6a1f0, 0x100d6a230, 0x100d6a280, 0x100d6a2c0, 0x100d6a304, 0x100d6a2e4 ... */  /* 0x100d6a1ec */
    uint64_t v9_a1fc = ((a2 < a3 ? a2 : a3) > a1 ? (a2 < a3 ? a2 : a3) : (a1 < (a2 > a3 ? a2 : a3) ? a1 : (a2 > a3 ? a2 : a3))) - 0x3633cf6c - a2;  /* 0x100d6a1fc */
    /* 0x100d6a204: scvtf s0, w8 */
    /* 0x100d6a21c: scvtf s1, w8 */
    /* 0x100d6a220: fdiv s0, s0, s1 */
    goto L_100d6a314;  /* 0x100d6a224 */
L_100d6a228:;
    /* 0x100d6a228: movi d0, #0000000000000000 */
    goto L_100d6a314;  /* 0x100d6a22c */
L_100d6a230:;
    /* 0x100d6a230: fmov s8, s0 */
    /* 0x100d6a240: scvtf s2, w11 */
    /* 0x100d6a244: scvtf s3, w10 */
    /* 0x100d6a248: fabs s0, s3 */
    /* 0x100d6a24c: fneg s10, s8 */
    /* 0x100d6a25c: fcsel s4, s10, s8, lt */
    /* 0x100d6a264: fcmp s0, s8 */
    /* 0x100d6a268: fcsel s11, s4, s3, mi */
    *(uint64_t *)(frame + 0xd0) = ((a3 > a2 ? a3 : a2) >= 0x0 ? 0 : ((a3 < a2 ? a3 : a2) == 0x0 ? 1 : 0));  /* 0x100d6a26c */
    uint64_t v12_a274 = *(uint64_t *)((*(uint64_t *)((a3 + 0xa361c83b) - a2 - 0xa361c83b + 0x50)) + ((a3 > a2 ? a3 : a2) >= 0x0 ? 0 : ((a3 < a2 ? a3 : a2) == 0x0 ? 1 : 0)));  /* 0x100d6a274 */
    goto *(v12_a274);  /* unresolved indirect jump */  /* 0x100d6a27c */
    /* 0x100d6a280: fabs s0, s2 */
    /* 0x100d6a288: fcsel s4, s10, s8, lt */
    /* 0x100d6a28c: ccmp w10, #0, #0, lt */
    /* 0x100d6a290: fcsel s11, s10, s11, eq */
    /* 0x100d6a294: fcmp s0, s8 */
    /* 0x100d6a298: fcsel s10, s4, s2, mi */
    /* 0x100d6a29c: scvtf s0, w9 */
    /* 0x100d6a2a0: fcmp s10, s0 */
    *(uint64_t *)(frame + 0xb0) = ((a3 < a2 ? a3 : a2) < 0x0 ? 1 : 0);  /* 0x100d6a2a8 */
    /* 0x100d6a2b4: movi d4, #0000000000000000 */
    goto *(*(uint64_t *)((*(uint64_t *)((a3 + 0xa361c83b) - a2 - 0xa361c83b + 0x30)) + ((a3 < a2 ? a3 : a2) < 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6a2bc */
    /* 0x100d6a2c0: scvtf s0, w9 */
    /* 0x100d6a2c4: fcmp s10, s0 */
    *(uint64_t *)(frame + 0xb0) = ((a3 < a2 ? a3 : a2) < 0x0 ? 1 : 0);  /* 0x100d6a2cc */
    /* 0x100d6a2d8: movi d4, #0000000000000000 */
    goto *(*(uint64_t *)((*(uint64_t *)((a3 + 0xa361c83b) - a2 - 0xa361c83b + 0x30)) + ((a3 < a2 ? a3 : a2) < 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6a2e0 */
    /* 0x100d6a2e4: fcmp s11, s0 */
    *(uint64_t *)(frame + 0xa0) = ((a3 < a2 ? a3 : a2) > 0x0 ? 1 : 0);  /* 0x100d6a2ec */
    /* 0x100d6a2f8: fmov s4, #1.00000000 */
    goto *(*(uint64_t *)((*(uint64_t *)((a3 + 0xa361c83b) - a2 - 0xa361c83b + 0x20)) + ((a3 < a2 ? a3 : a2) > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6a300 */
L_100d6a304:;
    /* 0x100d6a304: fmov s0, #1.00000000 */
    /* 0x100d6a308: fsub s0, s0, s4 */
    /* 0x100d6a310: fcsel s0, s0, s4, lt */
L_100d6a314:;
    return a0;  /* 0x100d6a32c */
    *(uint64_t *)(frame + 0x1e0) = (a3 | a2) madd (a3 & a2) >> 0x1f;  /* 0x100d6a350 */
    goto *(*(uint64_t *)((*(uint64_t *)((a3 + 0xa361c83b) - a2 - 0xa361c83b + 0x10)) + (a3 | a2) madd (a3 & a2) >> 0x1f));  /* unresolved indirect jump */  /* 0x100d6a360 */
    *(uint64_t *)(frame + 0x190) = (a3 | a2) >> 0x1f;  /* 0x100d6a36c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + (a3 | a2) >> 0x1f));  /* unresolved indirect jump */  /* 0x100d6a37c */
    /* 0x100d6a380: fdiv s0, s0, s11 */
    _logf(a0, a1, a2);  /* 0x100d6a384 */
    /* 0x100d6a388: fmov s8, s0 */
    /* 0x100d6a38c: fdiv s0, s10, s11 */
    _logf(0, a1, a2);  /* 0x100d6a390 */
    /* 0x100d6a394: fdiv s0, s8, s0 */
    /* 0x100d6a398: fmov s1, #1.00000000 */
    /* 0x100d6a39c: fsub s4, s1, s0 */
    goto L_100d6a304;  /* 0x100d6a3a0 */
L_100d6a3a4:;
    /* 0x100d6a3a4: fneg s4, s2 */
    /* 0x100d6a3a8: fsub s2, s3, s2 */
    *(uint64_t *)(frame + 0x1d0) = (a1 == 0x0 ? 1 : 0);  /* 0x100d6a3b4 */
    /* 0x100d6a3c0: fdiv s4, s4, s2 */
    goto *(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + (a3 | a2) >> 0x1f))) + (a1 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6a3c8 */
    *(uint64_t *)(frame + 0x1c0) = a1 >> 0x1f;  /* 0x100d6a3d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + a1 >> 0x1f));  /* unresolved indirect jump */  /* 0x100d6a3e0 */
    /* 0x100d6a3e4: fadd s10, s4, s1 */
    /* 0x100d6a3e8: fdiv s0, s0, s8 */
    _logf(0, a1, a2);  /* 0x100d6a3ec */
    /* 0x100d6a3f0: fmov s9, s0 */
    /* 0x100d6a3f4: fdiv s0, s11, s8 */
    _logf(0, a1, a2);  /* 0x100d6a3f8 */
    /* 0x100d6a3fc: fdiv s0, s9, s0 */
    /* 0x100d6a400: fmov s1, #1.00000000 */
    /* 0x100d6a404: fsub s1, s1, s10 */
    /* 0x100d6a408: fmadd s4, s0, s1, s10 */
    goto L_100d6a304;  /* 0x100d6a40c */
L_100d6a410:;
    /* 0x100d6a410: fdiv s0, s0, s10 */
    _logf(0, a1, a2);  /* 0x100d6a414 */
    /* 0x100d6a418: fmov s8, s0 */
    /* 0x100d6a41c: fdiv s0, s11, s10 */
    _logf(0, a1, a2);  /* 0x100d6a420 */
    /* 0x100d6a424: fdiv s4, s8, s0 */
    goto L_100d6a304;  /* 0x100d6a428 */
L_100d6a42c:;
    /* 0x100d6a42c: fsub s11, s4, s1 */
    /* 0x100d6a430: fneg s0, s0 */
    /* 0x100d6a434: fdiv s0, s0, s8 */
    _logf(0, a1, a2);  /* 0x100d6a438 */
    /* 0x100d6a43c: fmov s9, s0 */
    /* 0x100d6a440: fneg s0, s10 */
    /* 0x100d6a444: fdiv s0, s0, s8 */
    _logf(0, a1, a2);  /* 0x100d6a448 */
    /* 0x100d6a44c: fdiv s0, s9, s0 */
    /* 0x100d6a450: fmov s1, #1.00000000 */
    /* 0x100d6a454: fsub s0, s1, s0 */
    /* 0x100d6a458: fmul s4, s11, s0 */
    goto L_100d6a304;  /* 0x100d6a45c */
}

// ---- 0x100d6a460..0x100d6a7a0 (208 insns) ----
uint64_t sub_100d6a460(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t v10_a678;
L_100d6a460:;
    /* 0x100d6a47c: fmov s8, s1 */
    *(uint64_t *)(frame + 0xe4) = 0x101db6538;  /* 0x100d6a48c */
    /* 0x100d6a494: movi d1, #0000000000000000 */
    /* 0x100d6a498: fccmp s0, s1, #0, ne */
    *(uint64_t *)(frame + 0xe0) = (hi ? 1 : 0) ^ 0x1;  /* 0x100d6a4a4 */
    *(uint64_t *)(frame + 0xd4) = 0x101db6548;  /* 0x100d6a4bc */
    *(uint64_t *)(frame + 0xc4) = 0x101db6558;  /* 0x100d6a4c0 */
    *(uint64_t *)(frame + 0xb4) = 0x101db6568;  /* 0x100d6a4d4 */
    *(uint64_t *)(frame + 0xa4) = 0x101db6578;  /* 0x100d6a4d8 */
    *(uint64_t *)(frame + 0x94) = 0x101db6588;  /* 0x100d6a4ec */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d6a4f0 */
    *(uint64_t *)(frame + 0x80) = 0x13ea;  /* 0x100d6a4f8 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d6a4fc */
    *(uint64_t *)(frame + 0x70) = 0x13ea;  /* 0x100d6a500 */
    *(uint64_t *)(frame + 0x64) = 0x101db6598;  /* 0x100d6a50c */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d6a510 */
    *(uint64_t *)(frame + 0x50) = 0x13ea;  /* 0x100d6a514 */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d6a518 */
    *(uint64_t *)(frame + 0x40) = 0x13ea;  /* 0x100d6a51c */
    *(uint64_t *)(frame + 0x34) = 0x101db65a8;  /* 0x100d6a528 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d6a52c */
    *(uint64_t *)(frame + 0x20) = 0x13ea;  /* 0x100d6a530 */
    *(uint64_t *)(frame + 0x14) = 0x101db65b8;  /* 0x100d6a53c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6a540 */
    *(uint64_t *)(frame + 0x0) = 0x13ea;  /* 0x100d6a548 */
    goto *(dispatch_101db6538[(hi ? 1 : 0) ^ 0x1]);  /* table 101db6538, 64 entries; first: 0x100d6a554, 0x100d6a784, 0x100d6a784, 0x100d6a578, 0x100d6a58c, 0x100d6a5f8 ... */  /* 0x100d6a550 */
    /* 0x100d6a554: fmov s1, #1.00000000 */
    /* 0x100d6a558: fcmp s0, s1 */
    *(uint64_t *)(frame + 0xd0) = (lt ? 1 : 0);  /* 0x100d6a560 */
    if ((lt ) goto L_100d6a578;  /* 0x100d6a574 */
    goto L_100d6a784;  /* 0x100d6a574 */
    *(uint64_t *)(frame + 0xc0) = a3;  /* 0x100d6a578 */
    goto *(dispatch_101db6558[a3]);  /* table 101db6558, 64 entries; first: 0x100d6a58c, 0x100d6a5f8, 0x100d6a684, 0x100d6a6d0, 0x100d6a784, 0x100d6a718 ... */  /* 0x100d6a588 */
    *(uint64_t *)(frame + 0x30) = ((a0 | 0x1) == 0x9 ? 1 : 0);  /* 0x100d6a59c */
    if (((a0 | 0x1) == 0x9 ) goto L_100d6a6c0;  /* 0x100d6a5ac */
    goto L_100d6a5b0;  /* 0x100d6a5ac */
    /* 0x100d6a5b4: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x10) = ((a0 | 0x1) < 0 ? 1 : 0);  /* 0x100d6a5bc */
    if (((a0 | 0x1) < 0 ) goto L_100d6a5d0;  /* 0x100d6a5cc */
    goto L_100d6a784;  /* 0x100d6a5cc */
    /* 0x100d6a5d4: scvtf s1, w8 */
    /* 0x100d6a5d8: fmul s0, s1, s0 */
    /* 0x100d6a5dc: fmov s1, #0.50000000 */
    /* 0x100d6a5e0: fmov s2, #-0.50000000 */
    /* 0x100d6a5e4: fcsel s1, s2, s1, lt */
    /* 0x100d6a5e8: fadd s0, s1, s0 */
    /* 0x100d6a5ec: fcvtzs w8, s0 */
    goto L_100d6a784;  /* 0x100d6a5f4 */
L_100d6a5f8:;
    /* 0x100d6a5f8: scvtf s3, w1 */
    /* 0x100d6a5fc: fabs s1, s3 */
    /* 0x100d6a600: fneg s5, s8 */
    /* 0x100d6a608: fcsel s4, s5, s8, lt */
    /* 0x100d6a60c: fcmp s1, s8 */
    /* 0x100d6a610: fcsel s1, s4, s3, mi */
    /* 0x100d6a614: scvtf s4, w2 */
    /* 0x100d6a618: fabs s6, s4 */
    /* 0x100d6a620: fcsel s7, s5, s8, lt */
    /* 0x100d6a624: fcmp s6, s8 */
    /* 0x100d6a628: fcsel s6, s7, s4, mi */
    /* 0x100d6a630: fcsel s9, s6, s1, lt */
    /* 0x100d6a634: fcsel s6, s1, s6, lt */
    /* 0x100d6a638: fmov s1, #1.00000000 */
    /* 0x100d6a63c: fsub s1, s1, s0 */
    /* 0x100d6a640: fcsel s1, s1, s0, lt */
    /* 0x100d6a648: ccmp w1, #0, #0, eq */
    /* 0x100d6a64c: fcsel s10, s5, s6, lt */
    *(uint64_t *)(frame + 0xb0) = (a2 | a1) madd (a2 & a1) >> 0x1f;  /* 0x100d6a670 */
    uint64_t v10_a678 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101db65b8[((a0 | 0x1) < 0 ? 1 : 0)]) + 0x30)) + (a2 | a1) madd (a2 & a1) >> 0x1f);  /* 0x100d6a678 */
    goto *(v10_a678);  /* unresolved indirect jump */  /* 0x100d6a680 */
    *(uint64_t *)(frame + 0x60) = (a2 & ~ a1) | ~ (a2 | a1) >> 0x1f;  /* 0x100d6a694 */
    goto *(dispatch_101db6598[(a2 & ~ a1) | ~ (a2 | a1) >> 0x1f]);  /* table 101db6598, 64 entries; first: 0x100d6a6a8, 0x100d6a754, 0x100d6a5b0, 0x100d6a6c0, 0x100d6a784, 0x100d6a5d0 ... */  /* 0x100d6a6a4 */
    /* 0x100d6a6a8: fmov s0, #1.00000000 */
    /* 0x100d6a6ac: fsub s1, s0, s1 */
    /* 0x100d6a6b0: fdiv s0, s9, s10 */
    _powf(a0, a1, a2);  /* 0x100d6a6b4 */
    /* 0x100d6a6b8: fmul s0, s10, s0 */
    goto L_100d6a780;  /* 0x100d6a6bc */
L_100d6a6c0:;
    /* 0x100d6a6c0: scvtf s1, w1 */
    /* 0x100d6a6c4: scvtf s2, w10 */
    /* 0x100d6a6c8: fmadd s0, s2, s0, s1 */
    goto L_100d6a780;  /* 0x100d6a6cc */
L_100d6a6d0:;
    /* 0x100d6a6dc: scvtf s0, w10 */
    /* 0x100d6a6e0: fneg s0, s0 */
    /* 0x100d6a6e4: fabd s3, s4, s3 */
    /* 0x100d6a6e8: fdiv s0, s0, s3 */
    /* 0x100d6a6ec: fsub s3, s0, s2 */
    /* 0x100d6a6f0: fadd s2, s0, s2 */
    /* 0x100d6a6f4: fcmp s1, s3 */
    /* 0x100d6a6fc: fcmp s1, s2 */
    *(uint64_t *)(frame + 0xa0) = (a1 < a2 ? 1 : 0) csinc 0;  /* 0x100d6a704 */
    switch ((a1 < a2 ? 1 : 0) csinc 0) {  /* table 0x800868a100d6a784 */  /* 0x100d6a714 */
    }
    /* 0x100d6a718: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x90) = (a1 < 0 ? 1 : 0);  /* 0x100d6a720 */
    switch ((a1 < 0 ? 1 : 0)) {  /* table 0x800868a100d6a5b0 */  /* 0x100d6a730 */
    }
    /* 0x100d6a734: fdiv s0, s10, s8 */
    /* 0x100d6a738: fsub s1, s1, s2 */
    /* 0x100d6a73c: fmov s3, #1.00000000 */
    /* 0x100d6a740: fsub s2, s3, s2 */
    /* 0x100d6a744: fdiv s1, s1, s2 */
    _powf(0, a1, a2);  /* 0x100d6a748 */
    /* 0x100d6a74c: fmul s0, s0, s8 */
    goto L_100d6a780;  /* 0x100d6a750 */
L_100d6a754:;
    /* 0x100d6a754: fdiv s0, s10, s9 */
    _powf(0, a1, a2);  /* 0x100d6a758 */
    /* 0x100d6a75c: fmul s0, s9, s0 */
    goto L_100d6a780;  /* 0x100d6a760 */
L_100d6a764:;
    /* 0x100d6a764: fneg s0, s9 */
    /* 0x100d6a768: fdiv s0, s0, s8 */
    /* 0x100d6a76c: fdiv s1, s1, s3 */
    /* 0x100d6a770: fmov s2, #1.00000000 */
    /* 0x100d6a774: fsub s1, s2, s1 */
    _powf(0, a1, a2);  /* 0x100d6a778 */
    /* 0x100d6a77c: fnmul s0, s0, s8 */
L_100d6a780:;
    /* 0x100d6a780: fcvtzs w8, s0 */
L_100d6a784:;
    return dispatch_table_800868a100d6a5b0[(a1 < 0 ? 1 : 0)];  /* 0x100d6a79c */
}

// ---- 0x100d6a7a0..0x100d6a974 (117 insns) ----
uint64_t sub_100d6a7a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_a8d8;
    uint64_t t_a8f0;
    uint64_t t_a96c;
L_100d6a7a0:;
    *(uint64_t *)(frame + 0xdc) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d6a7c0 */
    *(uint64_t *)(frame + 0x74) = 0x101db65c8;  /* 0x100d6a7cc */
    *(uint64_t *)(frame + 0x70) = ((a1 & 0xfffffffe) == 0x8 ? 1 : 0);  /* 0x100d6a7e0 */
    *(uint64_t *)(frame + 0x64) = 0x101db65d8;  /* 0x100d6a7ec */
    *(uint64_t *)(frame + 0x54) = 0x101db65e8;  /* 0x100d6a7f8 */
    *(uint64_t *)(frame + 0x44) = 0x101db65f8;  /* 0x100d6a804 */
    *(uint64_t *)(frame + 0x34) = 0x101db6608;  /* 0x100d6a810 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d6a81c */
    *(uint64_t *)(frame + 0x20) = 0x13f1;  /* 0x100d6a824 */
    *(uint64_t *)(frame + 0x14) = 0x101db6618;  /* 0x100d6a830 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6a834 */
    *(uint64_t *)(frame + 0x0) = 0x13f3;  /* 0x100d6a83c */
    if (((a1 & 0xfffffffe) == 0x8 ) goto L_100d6a848;  /* 0x100d6a844 */
    goto L_100d6a96c;  /* 0x100d6a844 */
    *(uint64_t *)(frame + 0x60) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d6a858 */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_100d6a940;  /* 0x100d6a868 */
    goto L_100d6a86c;  /* 0x100d6a868 */
    *(uint64_t *)(frame + 0x50) = ((*(uint8_t *)(a0)) == 0x25 ? 1 : 0);  /* 0x100d6a874 */
    if (((*(uint8_t *)(a0)) == 0x25 ) goto L_100d6a888;  /* 0x100d6a884 */
    goto L_100d6a8a8;  /* 0x100d6a884 */
    *(uint64_t *)(frame + 0x40) = ((*(uint8_t *)(a0 + 0x1)) == 0x25 ? 1 : 0);  /* 0x100d6a894 */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x25 ) goto L_100d6a8a8;  /* 0x100d6a8a4 */
    goto L_100d6a8d0;  /* 0x100d6a8a4 */
    *(uint64_t *)(frame + 0x30) = ((*(uint8_t *)((a0 cinc eq) + 0x1)) == 0x0 ? 1 : 0);  /* 0x100d6a8bc */
    if (((*(uint8_t *)((a0 cinc eq) + 0x1)) == 0x0 ) goto L_100d6a940;  /* 0x100d6a8cc */
    goto L_100d6a86c;  /* 0x100d6a8cc */
    uint64_t t_a8d8 = sub_100d31970(a0 cinc eq, frame + 0xbc, 0x20, a3, a4, a5);  /* 0x100d6a8d8 */
    uint64_t t_a8f0 = sub_100d7e744(frame + 0x7c, 0x40, frame + 0xbc, a3, a4, a5);  /* 0x100d6a8f0 */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)((frame + 0x7c) - 0x1 + 0x1)) == 0x20 ? 1 : 0);  /* 0x100d6a904 */
    if (((*(uint8_t *)((frame + 0x7c) - 0x1 + 0x1)) == 0x20 ) goto L_100d6a918;  /* 0x100d6a914 */
    goto L_100d6a938;  /* 0x100d6a914 */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)((frame + 0x7c) - 0x1 + 0x1)) == 0x20 ? 1 : 0);  /* 0x100d6a924 */
    if (((*(uint8_t *)((frame + 0x7c) - 0x1 + 0x1)) == 0x20 ) goto L_100d6a918;  /* 0x100d6a934 */
    goto L_100d6a938;  /* 0x100d6a934 */
    _atof((frame + 0x7c) - 0x1, 0x40, frame + 0xbc);  /* 0x100d6a938 */
    /* 0x100d6a93c: fcvtzs w19, d0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d6a970;  /* 0x100d6a954 */
L_100d6a958:;
    return frame + 0x7c;  /* 0x100d6a968 */
    uint64_t t_a96c = sub_101824af4(frame + 0x7c, 0x40, frame + 0xbc, a3, a4, a5);  /* 0x100d6a96c */
L_100d6a970:;
    ___stack_chk_fail(t_a96c, 0x40, frame + 0xbc);  /* 0x100d6a970 */
}

// ---- 0x100d6a974..0x100d6ab08 (101 insns) ----
uint64_t sub_100d6a974(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t v9_aa44;
L_100d6a974:;
    *(uint64_t *)(frame + 0x64) = 0x101db6628;  /* 0x100d6a99c */
    *(uint64_t *)(frame + 0x60) = (eq ? 1 : 0);  /* 0x100d6a9a4 */
    *(uint64_t *)(frame + 0x54) = 0x101db6638;  /* 0x100d6a9b0 */
    *(uint64_t *)(frame + 0x44) = 0x101db6648;  /* 0x100d6a9bc */
    *(uint64_t *)(frame + 0x34) = 0x101db6658;  /* 0x100d6a9c8 */
    *(uint64_t *)(frame + 0x20) = 0x13f8;  /* 0x100d6a9d0 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d6a9dc */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d6a9e0 */
    *(uint64_t *)(frame + 0x10) = 0x13fa;  /* 0x100d6a9ec */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6a9f0 */
    *(uint64_t *)(frame + 0x0) = 0x13fa;  /* 0x100d6a9f4 */
    if ((eq ) goto L_100d6aa58;  /* 0x100d6a9fc */
    goto L_100d6aa00;  /* 0x100d6a9fc */
    *(uint64_t *)(frame + 0x50) = a4;  /* 0x100d6aa24 */
    goto *(dispatch_101db6638[a4]);  /* table 101db6638, 64 entries; first: 0x100d6aa38, 0x100d6aa60, 0x100d6aae0, 0x100d6aaa8, 0x100d6aae0, 0x100d6aac8 ... */  /* 0x100d6aa34 */
    uint64_t v9_aa44 = ((a2 < a3 ? a2 : a3) > a1 ? (a2 < a3 ? a2 : a3) : (a1 < (a2 > a3 ? a2 : a3) ? a1 : (a2 > a3 ? a2 : a3))) & ~ a2 << 0x1 - ((a2 < a3 ? a2 : a3) > a1 ? (a2 < a3 ? a2 : a3) : (a1 < (a2 > a3 ? a2 : a3) ? a1 : (a2 > a3 ? a2 : a3))) ^ a2;  /* 0x100d6aa44 */
    /* 0x100d6aa48: scvtf s0, w9 */
    /* 0x100d6aa4c: scvtf s1, w8 */
    /* 0x100d6aa50: fdiv s0, s0, s1 */
    goto L_100d6aaf0;  /* 0x100d6aa54 */
L_100d6aa58:;
    /* 0x100d6aa58: movi d0, #0000000000000000 */
    goto L_100d6aaf0;  /* 0x100d6aa5c */
L_100d6aa60:;
    /* 0x100d6aa6c: ucvtf s1, w8 */
    /* 0x100d6aa70: fcmp s1, s0 */
    /* 0x100d6aa74: ucvtf s2, w10 */
    /* 0x100d6aa78: fcsel s9, s0, s1, mi */
    /* 0x100d6aa7c: fcmp s2, s0 */
    /* 0x100d6aa80: fcsel s10, s0, s2, mi */
    /* 0x100d6aa84: ucvtf s0, w9 */
    /* 0x100d6aa88: fcmp s9, s0 */
    *(uint64_t *)(frame + 0x40) = (a3 < a2 ? 1 : 0);  /* 0x100d6aa90 */
    /* 0x100d6aa9c: movi d1, #0000000000000000 */
    if ((a3 < a2 ) goto L_100d6aaa8;  /* 0x100d6aaa4 */
    goto L_100d6aae0;  /* 0x100d6aaa4 */
    /* 0x100d6aaa8: fcmp s10, s0 */
    *(uint64_t *)(frame + 0x30) = (a3 > a2 ? 1 : 0);  /* 0x100d6aab0 */
    /* 0x100d6aabc: fmov s1, #1.00000000 */
    if ((a3 > a2 ) goto L_100d6aac8;  /* 0x100d6aac4 */
    goto L_100d6aae0;  /* 0x100d6aac4 */
    /* 0x100d6aac8: fdiv s0, s0, s9 */
    _logf(a0, a1, a2);  /* 0x100d6aacc */
    /* 0x100d6aad0: fmov s8, s0 */
    /* 0x100d6aad4: fdiv s0, s10, s9 */
    _logf(0, a1, a2);  /* 0x100d6aad8 */
    /* 0x100d6aadc: fdiv s1, s8, s0 */
    /* 0x100d6aae0: fmov s0, #1.00000000 */
    /* 0x100d6aae4: fsub s0, s0, s1 */
    /* 0x100d6aaec: fcsel s0, s0, s1, lo */
L_100d6aaf0:;
    return 0;  /* 0x100d6ab04 */
}

// ---- 0x100d6ab08..0x100d6acb4 (107 insns) ----
uint64_t sub_100d6ab08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
L_100d6ab08:;
    *(uint64_t *)(frame + 0x74) = 0x101db6668;  /* 0x100d6ab24 */
    /* 0x100d6ab28: fcmp s0, #0.0 */
    /* 0x100d6ab2c: ccmp w2, w1, #4, hi */
    *(uint64_t *)(frame + 0x70) = (eq ? 1 : 0);  /* 0x100d6ab34 */
    *(uint64_t *)(frame + 0x64) = 0x101db6678;  /* 0x100d6ab4c */
    *(uint64_t *)(frame + 0x54) = 0x101db6688;  /* 0x100d6ab50 */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d6ab5c */
    *(uint64_t *)(frame + 0x40) = 0x1402;  /* 0x100d6ab64 */
    *(uint64_t *)(frame + 0x34) = 0x101db6698;  /* 0x100d6ab70 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d6ab74 */
    *(uint64_t *)(frame + 0x20) = 0x1402;  /* 0x100d6ab78 */
    *(uint64_t *)(frame + 0x14) = 0x101db66a8;  /* 0x100d6ab84 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6ab88 */
    *(uint64_t *)(frame + 0x0) = 0x1402;  /* 0x100d6ab8c */
    if ((eq ) goto L_100d6aca0;  /* 0x100d6ab98 */
    goto L_100d6ab9c;  /* 0x100d6ab98 */
    /* 0x100d6ab9c: fmov s2, #1.00000000 */
    /* 0x100d6aba0: fcmp s0, s2 */
    *(uint64_t *)(frame + 0x60) = (lt ? 1 : 0);  /* 0x100d6aba8 */
    if ((lt ) goto L_100d6abc0;  /* 0x100d6abbc */
    goto L_100d6aca0;  /* 0x100d6abbc */
    *(uint64_t *)(frame + 0x50) = a3;  /* 0x100d6abc0 */
    goto *(dispatch_101db6688[a3]);  /* table 101db6688, 64 entries; first: 0x100d6abd4, 0x100d6ac40, 0x100d6abf4, 0x100d6ac80, 0x100d6aca0, 0x100d6ac18 ... */  /* 0x100d6abd0 */
    *(uint64_t *)(frame + 0x30) = ((a0 & 0xfffffffe) == 0x8 ? 1 : 0);  /* 0x100d6abe0 */
    if (((a0 & 0xfffffffe) == 0x8 ) goto L_100d6ac80;  /* 0x100d6abf0 */
    goto L_100d6abf4;  /* 0x100d6abf0 */
    /* 0x100d6abf8: fmov s1, #1.00000000 */
    /* 0x100d6abfc: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x10) = ((a0 & 0xfffffffe) < 0 ? 1 : 0);  /* 0x100d6ac04 */
    if (((a0 & 0xfffffffe) < 0 ) goto L_100d6ac18;  /* 0x100d6ac14 */
    goto L_100d6aca0;  /* 0x100d6ac14 */
    /* 0x100d6ac1c: scvtf s1, w8 */
    /* 0x100d6ac20: fmul s0, s1, s0 */
    /* 0x100d6ac24: fmov s1, #0.50000000 */
    /* 0x100d6ac28: fmov s2, #-0.50000000 */
    /* 0x100d6ac2c: fcsel s1, s2, s1, lo */
    /* 0x100d6ac30: fadd s0, s1, s0 */
    /* 0x100d6ac34: fcvtzs w8, s0 */
    goto L_100d6aca0;  /* 0x100d6ac3c */
L_100d6ac40:;
    /* 0x100d6ac40: ucvtf s2, w1 */
    /* 0x100d6ac44: fcmp s2, s1 */
    /* 0x100d6ac48: fcsel s2, s1, s2, mi */
    /* 0x100d6ac4c: ucvtf s3, w2 */
    /* 0x100d6ac50: fcmp s3, s1 */
    /* 0x100d6ac54: fcsel s1, s1, s3, mi */
    /* 0x100d6ac5c: fcsel s8, s1, s2, lo */
    /* 0x100d6ac60: fcsel s2, s2, s1, lo */
    /* 0x100d6ac64: fmov s1, #1.00000000 */
    /* 0x100d6ac68: fsub s1, s1, s0 */
    /* 0x100d6ac6c: fcsel s1, s1, s0, lo */
    /* 0x100d6ac70: fdiv s0, s2, s8 */
    _powf(a0, a1, a2);  /* 0x100d6ac74 */
    /* 0x100d6ac78: fmul s0, s8, s0 */
    goto L_100d6ac9c;  /* 0x100d6ac7c */
L_100d6ac80:;
    /* 0x100d6ac80: ucvtf s1, w1 */
    /* 0x100d6ac94: ucvtf s2, w8 */
    /* 0x100d6ac98: fmadd s0, s2, s0, s1 */
L_100d6ac9c:;
    /* 0x100d6ac9c: fcvtzu w8, s0 */
L_100d6aca0:;
    return (a2 & ~ a1) << 0x1 - (a2 ^ a1);  /* 0x100d6acb0 */
}

// ---- 0x100d6acb4..0x100d6ae8c (118 insns) ----
uint64_t sub_100d6acb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_adf0;
    uint64_t t_ae08;
    uint64_t t_ae84;
L_100d6acb4:;
    *(uint64_t *)(frame + 0xdc) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d6acd4 */
    *(uint64_t *)(frame + 0x74) = 0x101db66b8;  /* 0x100d6ace0 */
    *(uint64_t *)(frame + 0x70) = ((a1 | 0x1) == 0x9 ? 1 : 0);  /* 0x100d6acf8 */
    *(uint64_t *)(frame + 0x64) = 0x101db66c8;  /* 0x100d6ad04 */
    *(uint64_t *)(frame + 0x54) = 0x101db66d8;  /* 0x100d6ad10 */
    *(uint64_t *)(frame + 0x44) = 0x101db66e8;  /* 0x100d6ad1c */
    *(uint64_t *)(frame + 0x34) = 0x101db66f8;  /* 0x100d6ad28 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d6ad34 */
    *(uint64_t *)(frame + 0x20) = 0x1409;  /* 0x100d6ad3c */
    *(uint64_t *)(frame + 0x14) = 0x101db6708;  /* 0x100d6ad48 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6ad4c */
    *(uint64_t *)(frame + 0x0) = 0x140b;  /* 0x100d6ad54 */
    if (((a1 | 0x1) == 0x9 ) goto L_100d6ad60;  /* 0x100d6ad5c */
    goto L_100d6ae84;  /* 0x100d6ad5c */
    *(uint64_t *)(frame + 0x60) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d6ad70 */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_100d6ae58;  /* 0x100d6ad80 */
    goto L_100d6ad84;  /* 0x100d6ad80 */
    *(uint64_t *)(frame + 0x50) = ((*(uint8_t *)(a0)) == 0x25 ? 1 : 0);  /* 0x100d6ad8c */
    if (((*(uint8_t *)(a0)) == 0x25 ) goto L_100d6ada0;  /* 0x100d6ad9c */
    goto L_100d6adc0;  /* 0x100d6ad9c */
    *(uint64_t *)(frame + 0x40) = ((*(uint8_t *)(a0 + 0x1)) == 0x25 ? 1 : 0);  /* 0x100d6adac */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x25 ) goto L_100d6adc0;  /* 0x100d6adbc */
    goto L_100d6ade8;  /* 0x100d6adbc */
    *(uint64_t *)(frame + 0x30) = ((*(uint8_t *)((a0 cinc eq) + 0x1)) == 0x0 ? 1 : 0);  /* 0x100d6add4 */
    if (((*(uint8_t *)((a0 cinc eq) + 0x1)) == 0x0 ) goto L_100d6ae58;  /* 0x100d6ade4 */
    goto L_100d6ad84;  /* 0x100d6ade4 */
    uint64_t t_adf0 = sub_100d31970(a0 cinc eq, frame + 0xbc, 0x20, a3, a4, a5);  /* 0x100d6adf0 */
    uint64_t t_ae08 = sub_100d7e744(frame + 0x7c, 0x40, frame + 0xbc, a3, a4, a5);  /* 0x100d6ae08 */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)((frame + 0x7c) - 0x1 + 0x1)) == 0x20 ? 1 : 0);  /* 0x100d6ae1c */
    if (((*(uint8_t *)((frame + 0x7c) - 0x1 + 0x1)) == 0x20 ) goto L_100d6ae30;  /* 0x100d6ae2c */
    goto L_100d6ae50;  /* 0x100d6ae2c */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)((frame + 0x7c) - 0x1 + 0x1)) == 0x20 ? 1 : 0);  /* 0x100d6ae3c */
    if (((*(uint8_t *)((frame + 0x7c) - 0x1 + 0x1)) == 0x20 ) goto L_100d6ae30;  /* 0x100d6ae4c */
    goto L_100d6ae50;  /* 0x100d6ae4c */
    _atof((frame + 0x7c) - 0x1, 0x40, frame + 0xbc);  /* 0x100d6ae50 */
    /* 0x100d6ae54: fcvtzu w19, d0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d6ae88;  /* 0x100d6ae6c */
L_100d6ae70:;
    return frame + 0x7c;  /* 0x100d6ae80 */
    uint64_t t_ae84 = sub_1018253cc(frame + 0x7c, 0x40, frame + 0xbc, a3, a4, a5);  /* 0x100d6ae84 */
L_100d6ae88:;
    ___stack_chk_fail(t_ae84, 0x40, frame + 0xbc);  /* 0x100d6ae88 */
}

// ---- 0x100d6ae8c..0x100d6b248 (239 insns) ----
uint64_t sub_100d6ae8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x200];
    uint64_t v12_b068;
    uint64_t v12_b090;
    uint64_t v12_b0b0;
    uint64_t v13_b020;
    uint64_t v13_b114;
    uint64_t v8_b194;
L_100d6ae8c:;
    *(uint64_t *)(frame + 0x104) = 0x101db6718;  /* 0x100d6aeb8 */
    *(uint64_t *)(frame + 0x100) = (eq ? 1 : 0);  /* 0x100d6aec4 */
    *(uint64_t *)(frame + 0xf4) = 0x101db6728;  /* 0x100d6aed0 */
    *(uint64_t *)(frame + 0xe4) = 0x101db6738;  /* 0x100d6aedc */
    *(uint64_t *)(frame + 0xd4) = 0x101d9f420;  /* 0x100d6aee8 */
    *(uint64_t *)(frame + 0xd0) = 0x1410;  /* 0x100d6aef0 */
    *(uint64_t *)(frame + 0xc0) = 0x1410;  /* 0x100d6aef4 */
    *(uint64_t *)(frame + 0xb4) = 0x101db6748;  /* 0x100d6af00 */
    *(uint64_t *)(frame + 0xa4) = 0x101db6758;  /* 0x100d6af0c */
    *(uint64_t *)(frame + 0x94) = 0x101db6768;  /* 0x100d6af18 */
    *(uint64_t *)(frame + 0xc4) = 0x101d9f420;  /* 0x100d6af24 */
    *(uint64_t *)(frame + 0x84) = 0x101db6778;  /* 0x100d6af28 */
    *(uint64_t *)(frame + 0x74) = 0x101db6788;  /* 0x100d6af38 */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d6af3c */
    *(uint64_t *)(frame + 0x60) = 0x141a;  /* 0x100d6af44 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d6af48 */
    *(uint64_t *)(frame + 0x50) = 0x141a;  /* 0x100d6af4c */
    *(uint64_t *)(frame + 0x44) = 0x101db6798;  /* 0x100d6af58 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d6af5c */
    *(uint64_t *)(frame + 0x30) = 0x141a;  /* 0x100d6af60 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d6af64 */
    *(uint64_t *)(frame + 0x20) = 0x141a;  /* 0x100d6af68 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d6af6c */
    *(uint64_t *)(frame + 0x10) = 0x141c;  /* 0x100d6af74 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6af78 */
    *(uint64_t *)(frame + 0x0) = 0x141c;  /* 0x100d6af7c */
    if ((eq ) goto L_100d6afd8;  /* 0x100d6af84 */
    goto L_100d6af88;  /* 0x100d6af84 */
    *(uint64_t *)(frame + 0xf0) = a4;  /* 0x100d6afac */
    goto *(dispatch_101db6728[a4]);  /* table 101db6728, 64 entries; first: 0x100d6afc0, 0x100d6afe0, 0x100d6b030, 0x100d6b07c, 0x100d6b0c4, 0x100d6b0a4 ... */  /* 0x100d6afbc */
    /* 0x100d6afc4: scvtf d0, x8 */
    /* 0x100d6afc8: scvtf d1, x9 */
    /* 0x100d6afcc: fdiv d0, d0, d1 */
    /* 0x100d6afd0: fcvt s0, d0 */
    goto L_100d6b0d4;  /* 0x100d6afd4 */
L_100d6afd8:;
    /* 0x100d6afd8: movi d0, #0000000000000000 */
    goto L_100d6b0d4;  /* 0x100d6afdc */
L_100d6afe0:;
    /* 0x100d6afec: fcvt d10, s0 */
    /* 0x100d6aff0: fneg s2, s0 */
    /* 0x100d6aff4: scvtf d3, x9 */
    /* 0x100d6aff8: fabs d4, d3 */
    /* 0x100d6b008: fcsel s5, s2, s0, lt */
    /* 0x100d6b00c: fcvt d5, s5 */
    /* 0x100d6b014: fcmp d4, d10 */
    /* 0x100d6b018: fcsel d9, d5, d3, mi */
    *(uint64_t *)(frame + 0xe0) = ((a3 > a2 ? a3 : a2) >= 0x0 ? 0 : ((a3 < a2 ? a3 : a2) == 0x0 ? 1 : 0));  /* 0x100d6b01c */
    uint64_t v13_b020 = *(uint64_t *)(((a2 < a3 ? a2 : a3) > a1 ? (a2 < a3 ? a2 : a3) : (a1 < (a2 > a3 ? a2 : a3) ? a1 : (a2 > a3 ? a2 : a3))) - a2 + 0x60);  /* 0x100d6b020 */
    goto *(*(uint64_t *)(v13_b020 + ((a3 > a2 ? a3 : a2) >= 0x0 ? 0 : ((a3 < a2 ? a3 : a2) == 0x0 ? 1 : 0))));  /* unresolved indirect jump */  /* 0x100d6b02c */
    /* 0x100d6b030: scvtf d3, x10 */
    /* 0x100d6b034: fabs d4, d3 */
    /* 0x100d6b03c: fcsel s0, s2, s0, lt */
    /* 0x100d6b040: fcvt d0, s0 */
    /* 0x100d6b044: ccmp x9, #0, #0, lt */
    /* 0x100d6b048: fcvt d2, s2 */
    /* 0x100d6b04c: fcsel d9, d2, d9, eq */
    /* 0x100d6b050: fcmp d4, d10 */
    /* 0x100d6b054: fcsel d11, d0, d3, mi */
    /* 0x100d6b058: scvtf d0, x11 */
    /* 0x100d6b05c: fcmp d11, d0 */
    *(uint64_t *)(frame + 0xb0) = ((a3 < a2 ? a3 : a2) < 0x0 ? 1 : 0);  /* 0x100d6b064 */
    uint64_t v12_b068 = *(uint64_t *)(((a2 < a3 ? a2 : a3) > a1 ? (a2 < a3 ? a2 : a3) : (a1 < (a2 > a3 ? a2 : a3) ? a1 : (a2 > a3 ? a2 : a3))) - a2 + 0x30);  /* 0x100d6b068 */
    /* 0x100d6b070: movi d2, #0000000000000000 */
    goto *(*(uint64_t *)(v12_b068 + ((a3 < a2 ? a3 : a2) < 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6b078 */
    /* 0x100d6b07c: fcvt d11, s2 */
    /* 0x100d6b080: scvtf d0, x11 */
    /* 0x100d6b084: fcmp d11, d0 */
    *(uint64_t *)(frame + 0xb0) = ((a3 < a2 ? a3 : a2) < 0x0 ? 1 : 0);  /* 0x100d6b08c */
    uint64_t v12_b090 = *(uint64_t *)(((a2 < a3 ? a2 : a3) > a1 ? (a2 < a3 ? a2 : a3) : (a1 < (a2 > a3 ? a2 : a3) ? a1 : (a2 > a3 ? a2 : a3))) - a2 + 0x30);  /* 0x100d6b090 */
    /* 0x100d6b098: movi d2, #0000000000000000 */
    goto *(*(uint64_t *)(v12_b090 + ((a3 < a2 ? a3 : a2) < 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6b0a0 */
    /* 0x100d6b0a4: fcmp d9, d0 */
    *(uint64_t *)(frame + 0xa0) = ((a3 < a2 ? a3 : a2) > 0x0 ? 1 : 0);  /* 0x100d6b0ac */
    uint64_t v12_b0b0 = *(uint64_t *)(((a2 < a3 ? a2 : a3) > a1 ? (a2 < a3 ? a2 : a3) : (a1 < (a2 > a3 ? a2 : a3) ? a1 : (a2 > a3 ? a2 : a3))) - a2 + 0x20);  /* 0x100d6b0b0 */
    /* 0x100d6b0b8: fmov s2, #1.00000000 */
    goto *(*(uint64_t *)(v12_b0b0 + ((a3 < a2 ? a3 : a2) > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6b0c0 */
L_100d6b0c4:;
    /* 0x100d6b0c4: fmov s0, #1.00000000 */
    /* 0x100d6b0c8: fsub s0, s0, s2 */
    /* 0x100d6b0d0: fcsel s0, s0, s2, lt */
L_100d6b0d4:;
    return a0;  /* 0x100d6b0ec */
    *(uint64_t *)(frame + 0x1f0) = (a3 | a2) madd (a3 & a2) >> 0x3f;  /* 0x100d6b110 */
    uint64_t v13_b114 = *(uint64_t *)(((a2 < a3 ? a2 : a3) > a1 ? (a2 < a3 ? a2 : a3) : (a1 < (a2 > a3 ? a2 : a3) ? a1 : (a2 > a3 ? a2 : a3))) - a2 + 0x10);  /* 0x100d6b114 */
    goto *(*(uint64_t *)(v13_b114 + (a3 | a2) madd (a3 & a2) >> 0x3c & 0x8));  /* unresolved indirect jump */  /* 0x100d6b128 */
    *(uint64_t *)(frame + 0x1a0) = (a3 | a2) >> 0x3f ^ 0x1;  /* 0x100d6b134 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + (a3 | a2) >> 0x3f ^ 0x1));  /* unresolved indirect jump */  /* 0x100d6b144 */
    /* 0x100d6b148: fdiv d0, d0, d9 */
    _log(a0, a1, a2);  /* 0x100d6b14c */
    /* 0x100d6b150: fmov d8, d0 */
    /* 0x100d6b154: fdiv d0, d11, d9 */
    _log(0, a1, a2);  /* 0x100d6b158 */
    /* 0x100d6b15c: fdiv d0, d8, d0 */
    /* 0x100d6b160: fcvt s0, d0 */
    /* 0x100d6b164: fmov s1, #1.00000000 */
    /* 0x100d6b168: fsub s2, s1, s0 */
    goto L_100d6b0c4;  /* 0x100d6b16c */
L_100d6b170:;
    /* 0x100d6b170: scvtf s2, x10 */
    /* 0x100d6b174: fneg s3, s2 */
    /* 0x100d6b178: scvtf s4, x9 */
    /* 0x100d6b17c: fsub s2, s4, s2 */
    /* 0x100d6b180: fdiv s2, s3, s2 */
    *(uint64_t *)(frame + 0x1e0) = (a1 == 0x0 ? 1 : 0);  /* 0x100d6b18c */
    uint64_t v8_b194 = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + (a3 | a2) >> 0x3f ^ 0x1))) + (a1 == 0x0 ? 1 : 0));  /* 0x100d6b194 */
    goto *(v8_b194);  /* unresolved indirect jump */  /* 0x100d6b19c */
    *(uint64_t *)(frame + 0x1d0) = a1 >> 0x3f;  /* 0x100d6b1a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + (a1 >> 0x3c) & 0x8));  /* unresolved indirect jump */  /* 0x100d6b1bc */
    /* 0x100d6b1c0: fadd s11, s2, s1 */
    /* 0x100d6b1c4: fdiv d0, d0, d10 */
    _log(0, a1, a2);  /* 0x100d6b1c8 */
    /* 0x100d6b1cc: fmov d8, d0 */
    /* 0x100d6b1d0: fdiv d0, d9, d10 */
    _log(0, a1, a2);  /* 0x100d6b1d4 */
    /* 0x100d6b1d8: fdiv d0, d8, d0 */
    /* 0x100d6b1dc: fcvt s0, d0 */
    /* 0x100d6b1e0: fmov s1, #1.00000000 */
    /* 0x100d6b1e4: fsub s1, s1, s11 */
    /* 0x100d6b1e8: fmadd s2, s0, s1, s11 */
    goto L_100d6b0c4;  /* 0x100d6b1ec */
L_100d6b1f0:;
    /* 0x100d6b1f0: fdiv d0, d0, d11 */
    _log(0, a1, a2);  /* 0x100d6b1f4 */
    /* 0x100d6b1f8: fmov d8, d0 */
    /* 0x100d6b1fc: fdiv d0, d9, d11 */
    _log(0, a1, a2);  /* 0x100d6b200 */
    /* 0x100d6b204: fdiv d0, d8, d0 */
    /* 0x100d6b208: fcvt s2, d0 */
    goto L_100d6b0c4;  /* 0x100d6b20c */
L_100d6b210:;
    /* 0x100d6b210: fsub s9, s2, s1 */
    /* 0x100d6b214: fneg d0, d0 */
    /* 0x100d6b218: fdiv d0, d0, d10 */
    _log(0, a1, a2);  /* 0x100d6b21c */
    /* 0x100d6b220: fmov d8, d0 */
    /* 0x100d6b224: fneg d0, d11 */
    /* 0x100d6b228: fdiv d0, d0, d10 */
    _log(0, a1, a2);  /* 0x100d6b22c */
    /* 0x100d6b230: fdiv d0, d8, d0 */
    /* 0x100d6b234: fcvt s0, d0 */
    /* 0x100d6b238: fmov s1, #1.00000000 */
    /* 0x100d6b23c: fsub s0, s1, s0 */
    /* 0x100d6b240: fmul s2, s9, s0 */
    goto L_100d6b0c4;  /* 0x100d6b244 */
}

// ---- 0x100d6b248..0x100d6b5c0 (222 insns) ----
uint64_t sub_100d6b248(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
L_100d6b248:;
    *(uint64_t *)(frame + 0xe4) = 0x101db67a8;  /* 0x100d6b270 */
    /* 0x100d6b274: fcmp s0, #0.0 */
    /* 0x100d6b278: ccmp x2, x1, #4, hi */
    *(uint64_t *)(frame + 0xe0) = (eq ? 1 : 0);  /* 0x100d6b280 */
    *(uint64_t *)(frame + 0xd4) = 0x101db67b8;  /* 0x100d6b298 */
    *(uint64_t *)(frame + 0xc4) = 0x101db67c8;  /* 0x100d6b29c */
    *(uint64_t *)(frame + 0xb4) = 0x101db67d8;  /* 0x100d6b2b0 */
    *(uint64_t *)(frame + 0xa4) = 0x101db67e8;  /* 0x100d6b2b4 */
    *(uint64_t *)(frame + 0x94) = 0x101db67f8;  /* 0x100d6b2c8 */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d6b2cc */
    *(uint64_t *)(frame + 0x80) = 0x142b;  /* 0x100d6b2d4 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d6b2d8 */
    *(uint64_t *)(frame + 0x70) = 0x142b;  /* 0x100d6b2dc */
    *(uint64_t *)(frame + 0x64) = 0x101db6808;  /* 0x100d6b2e8 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d6b2ec */
    *(uint64_t *)(frame + 0x50) = 0x142b;  /* 0x100d6b2f0 */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d6b2f4 */
    *(uint64_t *)(frame + 0x40) = 0x142b;  /* 0x100d6b2f8 */
    *(uint64_t *)(frame + 0x34) = 0x101db6818;  /* 0x100d6b304 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d6b308 */
    *(uint64_t *)(frame + 0x20) = 0x142b;  /* 0x100d6b30c */
    *(uint64_t *)(frame + 0x14) = 0x101db6828;  /* 0x100d6b318 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6b31c */
    *(uint64_t *)(frame + 0x0) = 0x142b;  /* 0x100d6b324 */
    if ((eq ) goto L_100d6b5a4;  /* 0x100d6b32c */
    goto L_100d6b330;  /* 0x100d6b32c */
    /* 0x100d6b330: fmov s3, #1.00000000 */
    /* 0x100d6b334: fcmp s0, s3 */
    *(uint64_t *)(frame + 0xd0) = (lt ? 1 : 0);  /* 0x100d6b33c */
    if ((lt ) goto L_100d6b354;  /* 0x100d6b350 */
    goto L_100d6b5a4;  /* 0x100d6b350 */
    *(uint64_t *)(frame + 0xc0) = a3;  /* 0x100d6b354 */
    goto *(dispatch_101db67c8[a3]);  /* table 101db67c8, 64 entries; first: 0x100d6b368, 0x100d6b3e4, 0x100d6b484, 0x100d6b4dc, 0x100d6b5a4, 0x100d6b52c ... */  /* 0x100d6b364 */
    *(uint64_t *)(frame + 0x30) = ((a0 | 0x1) == 0x9 ? 1 : 0);  /* 0x100d6b378 */
    if (((a0 | 0x1) == 0x9 ) goto L_100d6b4bc;  /* 0x100d6b388 */
    goto L_100d6b38c;  /* 0x100d6b388 */
    /* 0x100d6b390: fmov s1, #1.00000000 */
    /* 0x100d6b394: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x10) = ((a0 | 0x1) < 0 ? 1 : 0);  /* 0x100d6b39c */
    if (((a0 | 0x1) < 0 ) goto L_100d6b3b0;  /* 0x100d6b3ac */
    goto L_100d6b5a4;  /* 0x100d6b3ac */
    /* 0x100d6b3b4: scvtf s1, x8 */
    /* 0x100d6b3b8: fmul s0, s1, s0 */
    /* 0x100d6b3bc: fcvt d0, s0 */
    /* 0x100d6b3c0: fmov d1, #0.50000000 */
    /* 0x100d6b3c4: fmov d2, #-0.50000000 */
    /* 0x100d6b3c8: fcsel d1, d2, d1, lt */
    /* 0x100d6b3cc: fadd d0, d1, d0 */
    /* 0x100d6b3d0: fcvtzs x8, d0 */
    goto L_100d6b5a4;  /* 0x100d6b3e0 */
L_100d6b3e4:;
    /* 0x100d6b3e4: scvtf d3, x1 */
    /* 0x100d6b3e8: fabs d4, d3 */
    /* 0x100d6b3ec: fcvt d8, s1 */
    /* 0x100d6b3f0: fneg s5, s1 */
    /* 0x100d6b3f8: fcsel s6, s5, s1, lt */
    /* 0x100d6b3fc: fcvt d6, s6 */
    /* 0x100d6b400: fcmp d4, d8 */
    /* 0x100d6b404: scvtf d4, x2 */
    /* 0x100d6b408: fcsel d3, d6, d3, mi */
    /* 0x100d6b40c: fabs d6, d4 */
    /* 0x100d6b414: fcsel s1, s5, s1, lt */
    /* 0x100d6b418: fcvt d1, s1 */
    /* 0x100d6b41c: fcmp d6, d8 */
    /* 0x100d6b420: fcsel d1, d1, d4, mi */
    /* 0x100d6b428: fcsel d9, d1, d3, lt */
    /* 0x100d6b42c: fcsel d3, d3, d1, lt */
    /* 0x100d6b430: fmov s1, #1.00000000 */
    /* 0x100d6b434: fsub s1, s1, s0 */
    /* 0x100d6b438: fcsel s1, s1, s0, lt */
    /* 0x100d6b440: ccmp x1, #0, #0, eq */
    /* 0x100d6b444: fcvt d0, s5 */
    /* 0x100d6b448: fcsel d10, d0, d3, lt */
    *(uint64_t *)(frame + 0xb0) = (a2 | a1) madd (a2 & a1) >> 0x3f;  /* 0x100d6b468 */
    goto *(*(uint64_t *)((*(uint64_t *)((a2 subs a1) & a1 + 0x30)) + (a2 | a1) madd (a2 & a1) >> 0x3c & 0x8));  /* unresolved indirect jump */  /* 0x100d6b480 */
    *(uint64_t *)(frame + 0x60) = (a2 | a1) >> 0x3f ^ 0x1;  /* 0x100d6b48c */
    goto *(dispatch_101db6808[(a2 | a1) >> 0x3f ^ 0x1]);  /* table 101db6808, 64 entries; first: 0x100d6b4a0, 0x100d6b56c, 0x100d6b38c, 0x100d6b4bc, 0x100d6b5a4, 0x100d6b3b0 ... */  /* 0x100d6b49c */
    /* 0x100d6b4a0: fmov s0, #1.00000000 */
    /* 0x100d6b4a4: fsub s0, s0, s1 */
    /* 0x100d6b4a8: fcvt d1, s0 */
    /* 0x100d6b4ac: fdiv d0, d9, d10 */
    _pow(a0, a1, a2);  /* 0x100d6b4b0 */
    /* 0x100d6b4b4: fmul d0, d10, d0 */
    goto L_100d6b5a0;  /* 0x100d6b4b8 */
L_100d6b4bc:;
    /* 0x100d6b4bc: scvtf s1, x1 */
    /* 0x100d6b4cc: scvtf s2, x8 */
    /* 0x100d6b4d0: fmadd s0, s2, s0, s1 */
    /* 0x100d6b4d4: fcvtzs x8, s0 */
    goto L_100d6b5a4;  /* 0x100d6b4d8 */
L_100d6b4dc:;
    /* 0x100d6b4e0: scvtf s0, x2 */
    /* 0x100d6b4ec: scvtf s3, x10 */
    /* 0x100d6b4f0: fneg s3, s3 */
    /* 0x100d6b4f4: scvtf s4, x1 */
    /* 0x100d6b4f8: fabd s0, s0, s4 */
    /* 0x100d6b4fc: fdiv s0, s3, s0 */
    /* 0x100d6b500: fsub s3, s0, s2 */
    /* 0x100d6b504: fadd s2, s0, s2 */
    /* 0x100d6b508: fcmp s1, s2 */
    /* 0x100d6b50c: fccmp s1, s3, #8, ls */
    *(uint64_t *)(frame + 0xa0) = (a1 >= a2 ? 1 : 0) ^ 0x1;  /* 0x100d6b518 */
    goto *(*(uint64_t *)((*(uint64_t *)((a2 & ~ a1) + 0x20)) + (a1 >= a2 ? 1 : 0) ^ 0x1));  /* unresolved indirect jump */  /* 0x100d6b528 */
    /* 0x100d6b52c: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x90) = (a1 < 0 ? 1 : 0);  /* 0x100d6b534 */
    goto *(*(uint64_t *)((*(uint64_t *)((a2 & ~ a1) + 0x10)) + (a1 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6b544 */
    /* 0x100d6b548: fdiv d0, d10, d8 */
    /* 0x100d6b54c: fsub s1, s1, s2 */
    /* 0x100d6b550: fmov s3, #1.00000000 */
    /* 0x100d6b554: fsub s2, s3, s2 */
    /* 0x100d6b558: fdiv s1, s1, s2 */
    /* 0x100d6b55c: fcvt d1, s1 */
    _pow(0, a1, a2);  /* 0x100d6b560 */
    /* 0x100d6b564: fmul d0, d0, d8 */
    goto L_100d6b5a0;  /* 0x100d6b568 */
L_100d6b56c:;
    /* 0x100d6b56c: fcvt d1, s1 */
    /* 0x100d6b570: fdiv d0, d10, d9 */
    _pow(0, a1, a2);  /* 0x100d6b574 */
    /* 0x100d6b578: fmul d0, d9, d0 */
    goto L_100d6b5a0;  /* 0x100d6b57c */
L_100d6b580:;
    /* 0x100d6b580: fneg d0, d9 */
    /* 0x100d6b584: fdiv d0, d0, d8 */
    /* 0x100d6b588: fdiv s1, s1, s3 */
    /* 0x100d6b58c: fmov s2, #1.00000000 */
    /* 0x100d6b590: fsub s1, s2, s1 */
    /* 0x100d6b594: fcvt d1, s1 */
    _pow(0, a1, a2);  /* 0x100d6b598 */
    /* 0x100d6b59c: fnmul d0, d0, d8 */
L_100d6b5a0:;
    /* 0x100d6b5a0: fcvtzs x8, d0 */
L_100d6b5a4:;
    return *(uint64_t *)((*(uint64_t *)((a2 & ~ a1) + 0x10)) + (a1 < 0 ? 1 : 0));  /* 0x100d6b5bc */
}

// ---- 0x100d6b5c0..0x100d6b798 (118 insns) ----
uint64_t sub_100d6b5c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_b6fc;
    uint64_t t_b714;
    uint64_t t_b790;
L_100d6b5c0:;
    *(uint64_t *)(frame + 0xdc) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d6b5e0 */
    *(uint64_t *)(frame + 0x74) = 0x101db6838;  /* 0x100d6b5ec */
    *(uint64_t *)(frame + 0x70) = ((a1 | 0x1) == 0x9 ? 1 : 0);  /* 0x100d6b604 */
    *(uint64_t *)(frame + 0x64) = 0x101db6848;  /* 0x100d6b610 */
    *(uint64_t *)(frame + 0x54) = 0x101db6858;  /* 0x100d6b61c */
    *(uint64_t *)(frame + 0x44) = 0x101db6868;  /* 0x100d6b628 */
    *(uint64_t *)(frame + 0x34) = 0x101db6878;  /* 0x100d6b634 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d6b640 */
    *(uint64_t *)(frame + 0x20) = 0x1432;  /* 0x100d6b648 */
    *(uint64_t *)(frame + 0x14) = 0x101db6888;  /* 0x100d6b654 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6b658 */
    *(uint64_t *)(frame + 0x0) = 0x1434;  /* 0x100d6b660 */
    if (((a1 | 0x1) == 0x9 ) goto L_100d6b66c;  /* 0x100d6b668 */
    goto L_100d6b790;  /* 0x100d6b668 */
    *(uint64_t *)(frame + 0x60) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d6b67c */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_100d6b764;  /* 0x100d6b68c */
    goto L_100d6b690;  /* 0x100d6b68c */
    *(uint64_t *)(frame + 0x50) = ((*(uint8_t *)(a0)) == 0x25 ? 1 : 0);  /* 0x100d6b698 */
    if (((*(uint8_t *)(a0)) == 0x25 ) goto L_100d6b6ac;  /* 0x100d6b6a8 */
    goto L_100d6b6cc;  /* 0x100d6b6a8 */
    *(uint64_t *)(frame + 0x40) = ((*(uint8_t *)(a0 + 0x1)) == 0x25 ? 1 : 0);  /* 0x100d6b6b8 */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x25 ) goto L_100d6b6cc;  /* 0x100d6b6c8 */
    goto L_100d6b6f4;  /* 0x100d6b6c8 */
    *(uint64_t *)(frame + 0x30) = ((*(uint8_t *)((a0 cinc eq) + 0x1)) == 0x0 ? 1 : 0);  /* 0x100d6b6e0 */
    if (((*(uint8_t *)((a0 cinc eq) + 0x1)) == 0x0 ) goto L_100d6b764;  /* 0x100d6b6f0 */
    goto L_100d6b690;  /* 0x100d6b6f0 */
    uint64_t t_b6fc = sub_100d31970(a0 cinc eq, frame + 0xbc, 0x20, a3, a4, a5);  /* 0x100d6b6fc */
    uint64_t t_b714 = sub_100d7e744(frame + 0x7c, 0x40, frame + 0xbc, a3, a4, a5);  /* 0x100d6b714 */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)((frame + 0x7c) - 0x1 + 0x1)) == 0x20 ? 1 : 0);  /* 0x100d6b728 */
    if (((*(uint8_t *)((frame + 0x7c) - 0x1 + 0x1)) == 0x20 ) goto L_100d6b73c;  /* 0x100d6b738 */
    goto L_100d6b75c;  /* 0x100d6b738 */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)((frame + 0x7c) - 0x1 + 0x1)) == 0x20 ? 1 : 0);  /* 0x100d6b748 */
    if (((*(uint8_t *)((frame + 0x7c) - 0x1 + 0x1)) == 0x20 ) goto L_100d6b73c;  /* 0x100d6b758 */
    goto L_100d6b75c;  /* 0x100d6b758 */
    _atof((frame + 0x7c) - 0x1, 0x40, frame + 0xbc);  /* 0x100d6b75c */
    /* 0x100d6b760: fcvtzs x19, d0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d6b794;  /* 0x100d6b778 */
L_100d6b77c:;
    return frame + 0x7c;  /* 0x100d6b78c */
    uint64_t t_b790 = sub_101825cd4(frame + 0x7c, 0x40, frame + 0xbc, a3, a4, a5);  /* 0x100d6b790 */
L_100d6b794:;
    ___stack_chk_fail(t_b790, 0x40, frame + 0xbc);  /* 0x100d6b794 */
}

// ---- 0x100d6b798..0x100d6b944 (107 insns) ----
uint64_t sub_100d6b798(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t v9_b86c;
L_100d6b798:;
    *(uint64_t *)(frame + 0x64) = 0x101db6898;  /* 0x100d6b7c0 */
    *(uint64_t *)(frame + 0x60) = (eq ? 1 : 0);  /* 0x100d6b7c8 */
    *(uint64_t *)(frame + 0x54) = 0x101db68a8;  /* 0x100d6b7d4 */
    *(uint64_t *)(frame + 0x44) = 0x101db68b8;  /* 0x100d6b7e0 */
    *(uint64_t *)(frame + 0x34) = 0x101db68c8;  /* 0x100d6b7ec */
    *(uint64_t *)(frame + 0x20) = 0x1439;  /* 0x100d6b7f4 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d6b800 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d6b804 */
    *(uint64_t *)(frame + 0x10) = 0x143b;  /* 0x100d6b810 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6b814 */
    *(uint64_t *)(frame + 0x0) = 0x143b;  /* 0x100d6b818 */
    if ((eq ) goto L_100d6b88c;  /* 0x100d6b820 */
    goto L_100d6b824;  /* 0x100d6b820 */
    *(uint64_t *)(frame + 0x50) = a4;  /* 0x100d6b848 */
    goto *(dispatch_101db68a8[a4]);  /* table 101db68a8, 64 entries; first: 0x100d6b85c, 0x100d6b894, 0x100d6b91c, 0x100d6b8e0, 0x100d6b91c, 0x100d6b900 ... */  /* 0x100d6b858 */
    uint64_t v9_b86c = ((a2 < a3 ? a2 : a3) > a1 ? (a2 < a3 ? a2 : a3) : (a1 < (a2 > a3 ? a2 : a3) ? a1 : (a2 > a3 ? a2 : a3))) - 0x636c4c8fcfe481ab;  /* 0x100d6b86c */
    /* 0x100d6b878: scvtf d0, x9 */
    /* 0x100d6b87c: scvtf d1, x8 */
    /* 0x100d6b880: fdiv d0, d0, d1 */
    /* 0x100d6b884: fcvt s0, d0 */
    goto L_100d6b92c;  /* 0x100d6b888 */
L_100d6b88c:;
    /* 0x100d6b88c: movi d0, #0000000000000000 */
    goto L_100d6b92c;  /* 0x100d6b890 */
L_100d6b894:;
    /* 0x100d6b8a0: ucvtf d1, x8 */
    /* 0x100d6b8a4: fcvt d0, s0 */
    /* 0x100d6b8a8: fcmp d1, d0 */
    /* 0x100d6b8ac: ucvtf d2, x10 */
    /* 0x100d6b8b0: fcsel d9, d0, d1, mi */
    /* 0x100d6b8b4: fcmp d2, d0 */
    /* 0x100d6b8b8: fcsel d10, d0, d2, mi */
    /* 0x100d6b8bc: ucvtf d0, x9 */
    /* 0x100d6b8c0: fcmp d9, d0 */
    *(uint64_t *)(frame + 0x40) = (a3 < a2 ? 1 : 0);  /* 0x100d6b8c8 */
    /* 0x100d6b8d4: movi d1, #0000000000000000 */
    if ((a3 < a2 ) goto L_100d6b8e0;  /* 0x100d6b8dc */
    goto L_100d6b91c;  /* 0x100d6b8dc */
    /* 0x100d6b8e0: fcmp d10, d0 */
    *(uint64_t *)(frame + 0x30) = (a3 > a2 ? 1 : 0);  /* 0x100d6b8e8 */
    /* 0x100d6b8f4: fmov s1, #1.00000000 */
    if ((a3 > a2 ) goto L_100d6b900;  /* 0x100d6b8fc */
    goto L_100d6b91c;  /* 0x100d6b8fc */
    /* 0x100d6b900: fdiv d0, d0, d9 */
    _log(a0, a1, a2);  /* 0x100d6b904 */
    /* 0x100d6b908: fmov d8, d0 */
    /* 0x100d6b90c: fdiv d0, d10, d9 */
    _log(0, a1, a2);  /* 0x100d6b910 */
    /* 0x100d6b914: fdiv d0, d8, d0 */
    /* 0x100d6b918: fcvt s1, d0 */
    /* 0x100d6b91c: fmov s0, #1.00000000 */
    /* 0x100d6b920: fsub s0, s0, s1 */
    /* 0x100d6b928: fcsel s0, s0, s1, lo */
L_100d6b92c:;
    return 0;  /* 0x100d6b940 */
}

// ---- 0x100d6b944..0x100d6baf4 (108 insns) ----
uint64_t sub_100d6b944(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
L_100d6b944:;
    *(uint64_t *)(frame + 0x74) = 0x101db68d8;  /* 0x100d6b960 */
    /* 0x100d6b964: fcmp s0, #0.0 */
    /* 0x100d6b968: ccmp x2, x1, #4, hi */
    *(uint64_t *)(frame + 0x70) = (eq ? 1 : 0);  /* 0x100d6b970 */
    *(uint64_t *)(frame + 0x64) = 0x101db68e8;  /* 0x100d6b988 */
    *(uint64_t *)(frame + 0x54) = 0x101db68f8;  /* 0x100d6b98c */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d6b998 */
    *(uint64_t *)(frame + 0x40) = 0x1443;  /* 0x100d6b9a0 */
    *(uint64_t *)(frame + 0x34) = 0x101db6908;  /* 0x100d6b9ac */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d6b9b0 */
    *(uint64_t *)(frame + 0x20) = 0x1443;  /* 0x100d6b9b4 */
    *(uint64_t *)(frame + 0x14) = 0x101db6918;  /* 0x100d6b9c0 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6b9c4 */
    *(uint64_t *)(frame + 0x0) = 0x1443;  /* 0x100d6b9c8 */
    if ((eq ) goto L_100d6bae0;  /* 0x100d6b9d4 */
    goto L_100d6b9d8;  /* 0x100d6b9d4 */
    /* 0x100d6b9d8: fmov s2, #1.00000000 */
    /* 0x100d6b9dc: fcmp s0, s2 */
    *(uint64_t *)(frame + 0x60) = (lt ? 1 : 0);  /* 0x100d6b9e4 */
    if ((lt ) goto L_100d6b9fc;  /* 0x100d6b9f8 */
    goto L_100d6bae0;  /* 0x100d6b9f8 */
    *(uint64_t *)(frame + 0x50) = a3;  /* 0x100d6b9fc */
    goto *(dispatch_101db68f8[a3]);  /* table 101db68f8, 64 entries; first: 0x100d6ba10, 0x100d6ba80, 0x100d6ba30, 0x100d6bacc, 0x100d6bae0, 0x100d6ba54 ... */  /* 0x100d6ba0c */
    *(uint64_t *)(frame + 0x30) = ((a0 & 0xfffffffe) == 0x8 ? 1 : 0);  /* 0x100d6ba1c */
    if (((a0 & 0xfffffffe) == 0x8 ) goto L_100d6bacc;  /* 0x100d6ba2c */
    goto L_100d6ba30;  /* 0x100d6ba2c */
    /* 0x100d6ba34: fmov s1, #1.00000000 */
    /* 0x100d6ba38: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x10) = ((a0 & 0xfffffffe) < 0 ? 1 : 0);  /* 0x100d6ba40 */
    if (((a0 & 0xfffffffe) < 0 ) goto L_100d6ba54;  /* 0x100d6ba50 */
    goto L_100d6bae0;  /* 0x100d6ba50 */
    /* 0x100d6ba58: scvtf s1, x8 */
    /* 0x100d6ba5c: fmul s0, s1, s0 */
    /* 0x100d6ba60: fcvt d0, s0 */
    /* 0x100d6ba64: fmov d1, #0.50000000 */
    /* 0x100d6ba68: fmov d2, #-0.50000000 */
    /* 0x100d6ba6c: fcsel d1, d2, d1, lo */
    /* 0x100d6ba70: fadd d0, d1, d0 */
    /* 0x100d6ba74: fcvtzs x8, d0 */
    goto L_100d6bae0;  /* 0x100d6ba7c */
L_100d6ba80:;
    /* 0x100d6ba80: ucvtf d2, x1 */
    /* 0x100d6ba84: fcvt d1, s1 */
    /* 0x100d6ba88: fcmp d2, d1 */
    /* 0x100d6ba8c: fcsel d2, d1, d2, mi */
    /* 0x100d6ba90: ucvtf d3, x2 */
    /* 0x100d6ba94: fcmp d3, d1 */
    /* 0x100d6ba98: fcsel d1, d1, d3, mi */
    /* 0x100d6baa0: fcsel d8, d1, d2, lo */
    /* 0x100d6baa4: fcsel d1, d2, d1, lo */
    /* 0x100d6baa8: fmov s2, #1.00000000 */
    /* 0x100d6baac: fsub s2, s2, s0 */
    /* 0x100d6bab0: fcsel s2, s2, s0, lo */
    /* 0x100d6bab4: fdiv d0, d1, d8 */
    /* 0x100d6bab8: fcvt d1, s2 */
    _pow(a0, a1, a2);  /* 0x100d6babc */
    /* 0x100d6bac0: fmul d0, d8, d0 */
    /* 0x100d6bac4: fcvtzu x8, d0 */
    goto L_100d6bae0;  /* 0x100d6bac8 */
L_100d6bacc:;
    /* 0x100d6bacc: ucvtf s1, x1 */
    /* 0x100d6bad4: ucvtf s2, x8 */
    /* 0x100d6bad8: fmadd s0, s2, s0, s1 */
    /* 0x100d6badc: fcvtzu x8, s0 */
L_100d6bae0:;
    return a2 - a1;  /* 0x100d6baf0 */
}

// ---- 0x100d6baf4..0x100d6bccc (118 insns) ----
uint64_t sub_100d6baf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_bc30;
    uint64_t t_bc48;
    uint64_t t_bcc4;
L_100d6baf4:;
    *(uint64_t *)(frame + 0xdc) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d6bb14 */
    *(uint64_t *)(frame + 0x74) = 0x101db6928;  /* 0x100d6bb20 */
    *(uint64_t *)(frame + 0x70) = ((a1 ^ 0x1) & a1 == 0x8 ? 1 : 0);  /* 0x100d6bb38 */
    *(uint64_t *)(frame + 0x64) = 0x101db6938;  /* 0x100d6bb44 */
    *(uint64_t *)(frame + 0x54) = 0x101db6948;  /* 0x100d6bb50 */
    *(uint64_t *)(frame + 0x44) = 0x101db6958;  /* 0x100d6bb5c */
    *(uint64_t *)(frame + 0x34) = 0x101db6968;  /* 0x100d6bb68 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d6bb74 */
    *(uint64_t *)(frame + 0x20) = 0x144a;  /* 0x100d6bb7c */
    *(uint64_t *)(frame + 0x14) = 0x101db6978;  /* 0x100d6bb88 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6bb8c */
    *(uint64_t *)(frame + 0x0) = 0x144c;  /* 0x100d6bb94 */
    if (((a1 ^ 0x1) & a1 == 0x8 ) goto L_100d6bba0;  /* 0x100d6bb9c */
    goto L_100d6bcc4;  /* 0x100d6bb9c */
    *(uint64_t *)(frame + 0x60) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d6bbb0 */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_100d6bc98;  /* 0x100d6bbc0 */
    goto L_100d6bbc4;  /* 0x100d6bbc0 */
    *(uint64_t *)(frame + 0x50) = ((*(uint8_t *)(a0)) == 0x25 ? 1 : 0);  /* 0x100d6bbcc */
    if (((*(uint8_t *)(a0)) == 0x25 ) goto L_100d6bbe0;  /* 0x100d6bbdc */
    goto L_100d6bc00;  /* 0x100d6bbdc */
    *(uint64_t *)(frame + 0x40) = ((*(uint8_t *)(a0 + 0x1)) == 0x25 ? 1 : 0);  /* 0x100d6bbec */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x25 ) goto L_100d6bc00;  /* 0x100d6bbfc */
    goto L_100d6bc28;  /* 0x100d6bbfc */
    *(uint64_t *)(frame + 0x30) = ((*(uint8_t *)((a0 cinc eq) + 0x1)) == 0x0 ? 1 : 0);  /* 0x100d6bc14 */
    if (((*(uint8_t *)((a0 cinc eq) + 0x1)) == 0x0 ) goto L_100d6bc98;  /* 0x100d6bc24 */
    goto L_100d6bbc4;  /* 0x100d6bc24 */
    uint64_t t_bc30 = sub_100d31970(a0 cinc eq, frame + 0xbc, 0x20, a3, a4, a5);  /* 0x100d6bc30 */
    uint64_t t_bc48 = sub_100d7e744(frame + 0x7c, 0x40, frame + 0xbc, a3, a4, a5);  /* 0x100d6bc48 */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)((frame + 0x7c) - 0x1 + 0x1)) == 0x20 ? 1 : 0);  /* 0x100d6bc5c */
    if (((*(uint8_t *)((frame + 0x7c) - 0x1 + 0x1)) == 0x20 ) goto L_100d6bc70;  /* 0x100d6bc6c */
    goto L_100d6bc90;  /* 0x100d6bc6c */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)((frame + 0x7c) - 0x1 + 0x1)) == 0x20 ? 1 : 0);  /* 0x100d6bc7c */
    if (((*(uint8_t *)((frame + 0x7c) - 0x1 + 0x1)) == 0x20 ) goto L_100d6bc70;  /* 0x100d6bc8c */
    goto L_100d6bc90;  /* 0x100d6bc8c */
    _atof((frame + 0x7c) - 0x1, 0x40, frame + 0xbc);  /* 0x100d6bc90 */
    /* 0x100d6bc94: fcvtzu x19, d0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d6bcc8;  /* 0x100d6bcac */
L_100d6bcb0:;
    return frame + 0x7c;  /* 0x100d6bcc0 */
    uint64_t t_bcc4 = sub_101826680(frame + 0x7c, 0x40, frame + 0xbc, a3, a4, a5);  /* 0x100d6bcc4 */
L_100d6bcc8:;
    ___stack_chk_fail(t_bcc4, 0x40, frame + 0xbc);  /* 0x100d6bcc8 */
}

// ---- 0x100d6bccc..0x100d6c040 (221 insns) ----
uint64_t sub_100d6bccc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1f0];
    uint64_t v8_bf90;
L_100d6bccc:;
    *(uint64_t *)(frame + 0xf4) = 0x101db6988;  /* 0x100d6bcf8 */
    /* 0x100d6bcfc: fcmp s1, s2 */
    *(uint64_t *)(frame + 0xf0) = (eq ? 1 : 0);  /* 0x100d6bd10 */
    *(uint64_t *)(frame + 0xe4) = 0x101db6998;  /* 0x100d6bd14 */
    *(uint64_t *)(frame + 0xd4) = 0x101db69a8;  /* 0x100d6bd28 */
    *(uint64_t *)(frame + 0xc4) = 0x101d9f420;  /* 0x100d6bd2c */
    *(uint64_t *)(frame + 0xc0) = 0x1450;  /* 0x100d6bd34 */
    *(uint64_t *)(frame + 0xb4) = 0x101db69b8;  /* 0x100d6bd40 */
    *(uint64_t *)(frame + 0xa4) = 0x101db69c8;  /* 0x100d6bd4c */
    *(uint64_t *)(frame + 0x94) = 0x101db69d8;  /* 0x100d6bd58 */
    *(uint64_t *)(frame + 0x84) = 0x101db69e8;  /* 0x100d6bd64 */
    *(uint64_t *)(frame + 0x74) = 0x101db69f8;  /* 0x100d6bd70 */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d6bd74 */
    *(uint64_t *)(frame + 0x60) = 0x145a;  /* 0x100d6bd7c */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d6bd80 */
    *(uint64_t *)(frame + 0x50) = 0x145a;  /* 0x100d6bd84 */
    *(uint64_t *)(frame + 0x44) = 0x101db6a08;  /* 0x100d6bd90 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d6bd94 */
    *(uint64_t *)(frame + 0x30) = 0x145a;  /* 0x100d6bd98 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d6bd9c */
    *(uint64_t *)(frame + 0x20) = 0x145a;  /* 0x100d6bda0 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d6bda4 */
    *(uint64_t *)(frame + 0x10) = 0x145c;  /* 0x100d6bdac */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6bdb0 */
    *(uint64_t *)(frame + 0x0) = 0x145c;  /* 0x100d6bdb4 */
    if ((eq ) goto L_100d6be08;  /* 0x100d6bdbc */
    goto L_100d6bdc0;  /* 0x100d6bdbc */
    /* 0x100d6bdc0: fmov s8, s2 */
    /* 0x100d6bdc4: fmov s9, s1 */
    /* 0x100d6bdc8: fcmp s1, s2 */
    /* 0x100d6bdcc: fcsel s1, s1, s2, mi */
    /* 0x100d6bdd0: fcsel s2, s2, s9, mi */
    /* 0x100d6bdd4: fcmp s2, s0 */
    /* 0x100d6bdd8: fcsel s2, s2, s0, mi */
    /* 0x100d6bddc: fcmp s1, s0 */
    /* 0x100d6bde0: fcsel s1, s1, s2, gt */
    *(uint64_t *)(frame + 0xe0) = a1;  /* 0x100d6bde4 */
    goto *(dispatch_101db6998[a1]);  /* table 101db6998, 64 entries; first: 0x100d6bdf8, 0x100d6be10, 0x100d6be58, 0x100d6beb0, 0x100d6bef0, 0x100d6bed0 ... */  /* 0x100d6bdf4 */
    /* 0x100d6bdf8: fsub s0, s1, s9 */
    /* 0x100d6bdfc: fsub s1, s8, s9 */
    /* 0x100d6be00: fdiv s0, s0, s1 */
    goto L_100d6bf00;  /* 0x100d6be04 */
L_100d6be08:;
    /* 0x100d6be08: movi d0, #0000000000000000 */
    goto L_100d6bf00;  /* 0x100d6be0c */
L_100d6be10:;
    /* 0x100d6be10: fmov s10, s3 */
    /* 0x100d6be14: fcmp s8, s9 */
    /* 0x100d6be18: fcsel s2, s8, s9, mi */
    /* 0x100d6be1c: fcsel s3, s9, s8, mi */
    /* 0x100d6be20: fabs s5, s3 */
    /* 0x100d6be24: fneg s13, s10 */
    /* 0x100d6be28: fcmp s2, #0.0 */
    /* 0x100d6be30: fcmp s3, #0.0 */
    /* 0x100d6be34: fcsel s6, s13, s10, mi */
    /* 0x100d6be3c: fcmp s5, s10 */
    /* 0x100d6be40: fcsel s12, s6, s3, mi */
    *(uint64_t *)(frame + 0xd0) = (pl ? 0 : (eq ? 1 : 0));  /* 0x100d6be44 */
    goto *(dispatch_101db69a8[(pl ? 0 : (eq ? 1 : 0))]);  /* table 101db69a8, 64 entries; first: 0x100d6be58, 0x100d6beb0, 0x100d6bef0, 0x100d6bed0, 0x100d6bef0, 0x100d6bf1c ... */  /* 0x100d6be54 */
    /* 0x100d6be58: fabs s5, s2 */
    /* 0x100d6be5c: fcmp s3, #0.0 */
    /* 0x100d6be64: fcmp s2, #0.0 */
    /* 0x100d6be6c: fcsel s6, s13, s10, mi */
    /* 0x100d6be74: fcmp s5, s10 */
    /* 0x100d6be78: fcsel s6, s6, s2, mi */
    /* 0x100d6be88: fcsel s12, s13, s12, ne */
    /* 0x100d6be8c: fcmp s1, s6 */
    *(uint64_t *)(frame + 0xb0) = ((eq ? 1 : 0) csinc 0 > (eq ? 1 : 0) ^ (mi ? 1 : 0) ^ 0x1 ? 1 : 0);  /* 0x100d6be94 */
    /* 0x100d6bea0: movi d5, #0000000000000000 */
    /* 0x100d6bea4: fmov s13, s6 */
    if (((eq ? 1 : 0) csinc 0 > (eq ? 1 : 0) ^ (mi ? 1 : 0) ^ 0x1 ) goto L_100d6bed0;  /* 0x100d6beac */
    goto L_100d6bef0;  /* 0x100d6beac */
    /* 0x100d6beb0: fcmp s1, s13 */
    *(uint64_t *)(frame + 0xb0) = ((eq ? 1 : 0) csinc 0 > (eq ? 1 : 0) ^ (mi ? 1 : 0) ^ 0x1 ? 1 : 0);  /* 0x100d6beb8 */
    /* 0x100d6bec4: movi d5, #0000000000000000 */
    if (((eq ? 1 : 0) csinc 0 > (eq ? 1 : 0) ^ (mi ? 1 : 0) ^ 0x1 ) goto L_100d6bed0;  /* 0x100d6becc */
    goto L_100d6bef0;  /* 0x100d6becc */
    /* 0x100d6bed0: fcmp s1, s12 */
    *(uint64_t *)(frame + 0xa0) = ((eq ? 1 : 0) csinc 0 < (eq ? 1 : 0) ^ (mi ? 1 : 0) ^ 0x1 ? 1 : 0);  /* 0x100d6bed8 */
    /* 0x100d6bee4: fmov s5, #1.00000000 */
    if (((eq ? 1 : 0) csinc 0 < (eq ? 1 : 0) ^ (mi ? 1 : 0) ^ 0x1 ) goto L_100d6bf1c;  /* 0x100d6beec */
    goto L_100d6bef0;  /* 0x100d6beec */
L_100d6bef0:;
    /* 0x100d6bef0: fmov s0, #1.00000000 */
    /* 0x100d6bef4: fsub s0, s0, s5 */
    /* 0x100d6bef8: fcmp s8, s9 */
    /* 0x100d6befc: fcsel s0, s0, s5, mi */
L_100d6bf00:;
    return a0;  /* 0x100d6bf18 */
    /* 0x100d6bf1c: fmul s5, s9, s8 */
    /* 0x100d6bf20: fcmp s5, #0.0 */
    *(uint64_t *)(frame + 0x1e0) = ((eq ? 1 : 0) csinc 0 < 0 ? 1 : 0);  /* 0x100d6bf28 */
    if (((eq ? 1 : 0) csinc 0 < 0 ) goto L_100d6bf78;  /* 0x100d6bf38 */
    goto L_100d6bf3c;  /* 0x100d6bf38 */
    /* 0x100d6bf3c: fminnm s0, s2, s3 */
    /* 0x100d6bf40: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x190) = ((eq ? 1 : 0) csinc 0 < 0 ? 1 : 0);  /* 0x100d6bf48 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + ((eq ? 1 : 0) csinc 0 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6bf58 */
    /* 0x100d6bf5c: fdiv s0, s1, s13 */
    _logf(a0, a1, a2);  /* 0x100d6bf60 */
    /* 0x100d6bf64: fmov s10, s0 */
    /* 0x100d6bf68: fdiv s0, s12, s13 */
    _logf(0, a1, a2);  /* 0x100d6bf6c */
    /* 0x100d6bf70: fdiv s5, s10, s0 */
    goto L_100d6bef0;  /* 0x100d6bf74 */
L_100d6bf78:;
    /* 0x100d6bf78: fneg s5, s2 */
    /* 0x100d6bf7c: fsub s2, s3, s2 */
    /* 0x100d6bf80: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x1d0) = ((eq ? 1 : 0) csinc 0 == (eq ? 1 : 0) ^ (mi ? 1 : 0) ^ 0x1 ? 1 : 0);  /* 0x100d6bf88 */
    uint64_t v8_bf90 = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + ((eq ? 1 : 0) csinc 0 < 0 ? 1 : 0)))) + ((eq ? 1 : 0) csinc 0 == (eq ? 1 : 0) ^ (mi ? 1 : 0) ^ 0x1 ? 1 : 0));  /* 0x100d6bf90 */
    /* 0x100d6bf94: fdiv s5, s5, s2 */
    goto *(v8_bf90);  /* unresolved indirect jump */  /* 0x100d6bf9c */
    /* 0x100d6bfa0: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x1c0) = ((eq ? 1 : 0) csinc 0 < 0 ? 1 : 0);  /* 0x100d6bfa8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + ((eq ? 1 : 0) csinc 0 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6bfb8 */
    /* 0x100d6bfbc: fadd s13, s5, s4 */
    /* 0x100d6bfc0: fdiv s0, s1, s10 */
    _logf(0, a1, a2);  /* 0x100d6bfc4 */
    /* 0x100d6bfc8: fmov s11, s0 */
    /* 0x100d6bfcc: fdiv s0, s12, s10 */
    _logf(0, a1, a2);  /* 0x100d6bfd0 */
    /* 0x100d6bfd4: fdiv s0, s11, s0 */
    /* 0x100d6bfd8: fmov s1, #1.00000000 */
    /* 0x100d6bfdc: fsub s1, s1, s13 */
    /* 0x100d6bfe0: fmadd s5, s0, s1, s13 */
    goto L_100d6bef0;  /* 0x100d6bfe4 */
L_100d6bfe8:;
    /* 0x100d6bfe8: fdiv s0, s1, s12 */
    _logf(0, a1, a2);  /* 0x100d6bfec */
    /* 0x100d6bff0: fmov s10, s0 */
    /* 0x100d6bff4: fdiv s0, s13, s12 */
    _logf(0, a1, a2);  /* 0x100d6bff8 */
    /* 0x100d6bffc: fdiv s0, s10, s0 */
    /* 0x100d6c000: fmov s1, #1.00000000 */
    /* 0x100d6c004: fsub s5, s1, s0 */
    goto L_100d6bef0;  /* 0x100d6c008 */
L_100d6c00c:;
    /* 0x100d6c00c: fsub s12, s5, s4 */
    /* 0x100d6c010: fneg s0, s1 */
    /* 0x100d6c014: fdiv s0, s0, s10 */
    _logf(0, a1, a2);  /* 0x100d6c018 */
    /* 0x100d6c01c: fmov s11, s0 */
    /* 0x100d6c020: fneg s0, s13 */
    /* 0x100d6c024: fdiv s0, s0, s10 */
    _logf(0, a1, a2);  /* 0x100d6c028 */
    /* 0x100d6c02c: fdiv s0, s11, s0 */
    /* 0x100d6c030: fmov s1, #1.00000000 */
    /* 0x100d6c034: fsub s0, s1, s0 */
    /* 0x100d6c038: fmul s5, s12, s0 */
    goto L_100d6bef0;  /* 0x100d6c03c */
}

// ---- 0x100d6c040..0x100d6c360 (200 insns) ----
uint64_t sub_100d6c040(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t v10_c2d8;
    uint64_t v8_c2f8;
    uint64_t v9_c25c;
L_100d6c040:;
    *(uint64_t *)(frame + 0xe4) = 0x101db6a18;  /* 0x100d6c068 */
    /* 0x100d6c06c: fcmp s0, #0.0 */
    /* 0x100d6c074: fcmp s1, s2 */
    *(uint64_t *)(frame + 0xe0) = (ls ? 1 : 0) csinc 0;  /* 0x100d6c07c */
    *(uint64_t *)(frame + 0xd4) = 0x101db6a28;  /* 0x100d6c094 */
    *(uint64_t *)(frame + 0xc4) = 0x101db6a38;  /* 0x100d6c098 */
    *(uint64_t *)(frame + 0xb4) = 0x101db6a48;  /* 0x100d6c0ac */
    *(uint64_t *)(frame + 0xa4) = 0x101db6a58;  /* 0x100d6c0b0 */
    *(uint64_t *)(frame + 0x94) = 0x101db6a68;  /* 0x100d6c0c4 */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d6c0c8 */
    *(uint64_t *)(frame + 0x80) = 0x146b;  /* 0x100d6c0d0 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d6c0d4 */
    *(uint64_t *)(frame + 0x70) = 0x146b;  /* 0x100d6c0d8 */
    *(uint64_t *)(frame + 0x64) = 0x101db6a78;  /* 0x100d6c0e4 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d6c0e8 */
    *(uint64_t *)(frame + 0x50) = 0x146b;  /* 0x100d6c0ec */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d6c0f0 */
    *(uint64_t *)(frame + 0x40) = 0x146b;  /* 0x100d6c0f4 */
    *(uint64_t *)(frame + 0x34) = 0x101db6a88;  /* 0x100d6c100 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d6c104 */
    *(uint64_t *)(frame + 0x20) = 0x146b;  /* 0x100d6c108 */
    *(uint64_t *)(frame + 0x14) = 0x101db6a98;  /* 0x100d6c114 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6c118 */
    /* 0x100d6c11c: fmov s5, s1 */
    *(uint64_t *)(frame + 0x0) = 0x146b;  /* 0x100d6c120 */
    goto *(dispatch_101db6a18[(ls ? 1 : 0) csinc 0]);  /* table 101db6a18, 64 entries; first: 0x100d6c12c, 0x100d6c154, 0x100d6c154, 0x100d6c170, 0x100d6c184, 0x100d6c1e8 ... */  /* 0x100d6c128 */
    /* 0x100d6c12c: fmov s8, s3 */
    /* 0x100d6c130: fmov s3, #1.00000000 */
    /* 0x100d6c134: fcmp s0, s3 */
    *(uint64_t *)(frame + 0xd0) = (lt ? 1 : 0);  /* 0x100d6c13c */
    /* 0x100d6c148: fmov s5, s2 */
    if ((lt ) goto L_100d6c170;  /* 0x100d6c150 */
    goto L_100d6c154;  /* 0x100d6c150 */
L_100d6c154:;
    /* 0x100d6c154: fmov s0, s5 */
L_100d6c158:;
    return a0;  /* 0x100d6c16c */
    *(uint64_t *)(frame + 0xc0) = a1;  /* 0x100d6c170 */
    goto *(dispatch_101db6a38[a1]);  /* table 101db6a38, 64 entries; first: 0x100d6c184, 0x100d6c1e8, 0x100d6c268, 0x100d6c2a8, 0x100d6c154, 0x100d6c2ec ... */  /* 0x100d6c180 */
    *(uint64_t *)(frame + 0x160) = ((a0 & 0xfffffffe) == 0x8 ? 1 : 0);  /* 0x100d6c190 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x164)) + ((a0 & 0xfffffffe) == 0x8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6c1a0 */
    /* 0x100d6c1a4: fcmp s0, s3 */
    *(uint64_t *)(frame + 0x140) = ((a0 & 0xfffffffe) < 0 ? 1 : 0);  /* 0x100d6c1ac */
    /* 0x100d6c1b8: movi d5, #0000000000000000 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + ((a0 & 0xfffffffe) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6c1c0 */
    /* 0x100d6c1c4: fsub s3, s2, s1 */
    /* 0x100d6c1c8: fmul s0, s3, s0 */
    /* 0x100d6c1cc: fcmp s1, s2 */
    /* 0x100d6c1d0: fmov s2, #0.50000000 */
    /* 0x100d6c1d4: fmov s3, #-0.50000000 */
    /* 0x100d6c1d8: fcsel s2, s3, s2, gt */
    /* 0x100d6c1dc: fadd s0, s0, s2 */
    /* 0x100d6c1e0: fadd s5, s0, s1 */
    goto L_100d6c154;  /* 0x100d6c1e4 */
L_100d6c1e8:;
    /* 0x100d6c1e8: fcmp s1, #0.0 */
    /* 0x100d6c1f0: fneg s5, s8 */
    /* 0x100d6c1f4: fcmp s2, #0.0 */
    /* 0x100d6c1f8: fcsel s3, s5, s8, mi */
    /* 0x100d6c200: fcmp s1, #0.0 */
    /* 0x100d6c204: fabs s6, s1 */
    /* 0x100d6c208: fcsel s7, s5, s8, mi */
    /* 0x100d6c210: fcmp s6, s8 */
    /* 0x100d6c214: fabs s6, s2 */
    /* 0x100d6c218: fcsel s7, s7, s1, mi */
    /* 0x100d6c21c: fcmp s6, s8 */
    /* 0x100d6c220: fcsel s3, s3, s2, mi */
    /* 0x100d6c224: fcmp s2, s1 */
    /* 0x100d6c228: fcsel s9, s3, s7, mi */
    /* 0x100d6c22c: fcsel s6, s7, s3, mi */
    /* 0x100d6c234: fmov s3, #1.00000000 */
    /* 0x100d6c238: fsub s3, s3, s0 */
    /* 0x100d6c23c: fcsel s3, s3, s0, mi */
    /* 0x100d6c244: fcsel s10, s5, s6, ne */
    /* 0x100d6c248: fmul s0, s1, s2 */
    /* 0x100d6c24c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xb0) = (((a0 & 0xfffffffe) >= 0 ? 1 : 0) csinc 0 cinc mi + 0x1 < 0 ? 1 : 0);  /* 0x100d6c254 */
    uint64_t v9_c25c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + ((a0 & 0xfffffffe) < 0 ? 1 : 0))) + 0x30)) + (((a0 & 0xfffffffe) >= 0 ? 1 : 0) csinc 0 cinc mi + 0x1 < 0 ? 1 : 0));  /* 0x100d6c25c */
    goto *(v9_c25c);  /* unresolved indirect jump */  /* 0x100d6c264 */
    /* 0x100d6c268: fminnm s0, s1, s2 */
    /* 0x100d6c26c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x190) = (((a0 & 0xfffffffe) >= 0 ? 1 : 0) csinc 0 cinc mi + 0x1 < 0 ? 1 : 0);  /* 0x100d6c274 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + (((a0 & 0xfffffffe) >= 0 ? 1 : 0) csinc 0 cinc mi + 0x1 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6c284 */
    /* 0x100d6c288: fdiv s0, s10, s9 */
    /* 0x100d6c28c: fmov s1, s3 */
    _powf(a0, a1, a2);  /* 0x100d6c290 */
    /* 0x100d6c294: fmul s5, s9, s0 */
    goto L_100d6c154;  /* 0x100d6c298 */
L_100d6c29c:;
    /* 0x100d6c29c: fsub s2, s2, s1 */
    /* 0x100d6c2a0: fmadd s0, s2, s0, s1 */
    goto L_100d6c158;  /* 0x100d6c2a4 */
L_100d6c2a8:;
    /* 0x100d6c2a8: fcmp s1, s2 */
    /* 0x100d6c2ac: fcsel s0, s1, s2, mi */
    /* 0x100d6c2b0: fneg s0, s0 */
    /* 0x100d6c2b4: fabd s1, s2, s1 */
    /* 0x100d6c2b8: fdiv s0, s0, s1 */
    /* 0x100d6c2bc: fsub s1, s0, s4 */
    /* 0x100d6c2c0: fadd s2, s0, s4 */
    /* 0x100d6c2c4: fcmp s3, s1 */
    /* 0x100d6c2cc: fcmp s3, s2 */
    *(uint64_t *)(frame + 0xa0) = (((a0 & 0xfffffffe) >= 0 ? 1 : 0) csinc 0 cinc mi + 0x1 < 0x1 ? 1 : 0) csinc 0;  /* 0x100d6c2d4 */
    uint64_t v10_c2d8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + (((a0 & 0xfffffffe) >= 0 ? 1 : 0) csinc 0 cinc mi + 0x1 < 0 ? 1 : 0))) + 0x20);  /* 0x100d6c2d8 */
    /* 0x100d6c2e0: movi d5, #0000000000000000 */
    goto *(*(uint64_t *)(v10_c2d8 + (((a0 & 0xfffffffe) >= 0 ? 1 : 0) csinc 0 cinc mi + 0x1 < 0x1 ? 1 : 0) csinc 0));  /* unresolved indirect jump */  /* 0x100d6c2e8 */
    /* 0x100d6c2ec: fcmp s3, s0 */
    *(uint64_t *)(frame + 0x90) = (((a0 & 0xfffffffe) >= 0 ? 1 : 0) csinc 0 cinc mi + 0x1 < 0 ? 1 : 0);  /* 0x100d6c2f4 */
    uint64_t v8_c2f8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + (((a0 & 0xfffffffe) >= 0 ? 1 : 0) csinc 0 cinc mi + 0x1 < 0 ? 1 : 0))) + 0x10);  /* 0x100d6c2f8 */
    goto *(*(uint64_t *)(v8_c2f8 + (((a0 & 0xfffffffe) >= 0 ? 1 : 0) csinc 0 cinc mi + 0x1 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6c304 */
    /* 0x100d6c308: fdiv s0, s10, s8 */
    /* 0x100d6c30c: fsub s1, s3, s2 */
    /* 0x100d6c310: fmov s3, #1.00000000 */
    /* 0x100d6c314: fsub s2, s3, s2 */
    /* 0x100d6c318: fdiv s1, s1, s2 */
    _powf(0, a1, a2);  /* 0x100d6c31c */
    /* 0x100d6c320: fmul s5, s0, s8 */
    goto L_100d6c154;  /* 0x100d6c324 */
L_100d6c328:;
    /* 0x100d6c328: fmov s0, #1.00000000 */
    /* 0x100d6c32c: fsub s1, s0, s3 */
    /* 0x100d6c330: fdiv s0, s9, s10 */
    _powf(0, a1, a2);  /* 0x100d6c334 */
    /* 0x100d6c338: fmul s5, s10, s0 */
    goto L_100d6c154;  /* 0x100d6c33c */
L_100d6c340:;
    /* 0x100d6c340: fneg s0, s9 */
    /* 0x100d6c344: fdiv s0, s0, s8 */
    /* 0x100d6c348: fdiv s1, s3, s1 */
    /* 0x100d6c34c: fmov s2, #1.00000000 */
    /* 0x100d6c350: fsub s1, s2, s1 */
    _powf(0, a1, a2);  /* 0x100d6c354 */
    /* 0x100d6c358: fnmul s5, s0, s8 */
    goto L_100d6c154;  /* 0x100d6c35c */
}

// ---- 0x100d6c360..0x100d6c540 (120 insns) ----
uint64_t sub_100d6c360(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_c49c;
    uint64_t t_c4b8;
    uint64_t t_c538;
L_100d6c360:;
    *(uint64_t *)(frame + 0xe8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d6c384 */
    *(uint64_t *)(frame + 0x80) = 0x101db6aa8;  /* 0x100d6c390 */
    *(uint64_t *)(frame + 0x7c) = ((a1 & 0xfffffffe) == 0x8 ? 1 : 0);  /* 0x100d6c3a4 */
    *(uint64_t *)(frame + 0x70) = 0x101db6ab8;  /* 0x100d6c3b0 */
    *(uint64_t *)(frame + 0x60) = 0x101db6ac8;  /* 0x100d6c3bc */
    *(uint64_t *)(frame + 0x50) = 0x101db6ad8;  /* 0x100d6c3c8 */
    *(uint64_t *)(frame + 0x40) = 0x101db6ae8;  /* 0x100d6c3d4 */
    *(uint64_t *)(frame + 0x30) = 0x101d9f420;  /* 0x100d6c3e0 */
    *(uint64_t *)(frame + 0x2c) = 0x1472;  /* 0x100d6c3e8 */
    *(uint64_t *)(frame + 0x20) = 0x101db6af8;  /* 0x100d6c3f4 */
    *(uint64_t *)(frame + 0x10) = 0x101d9f420;  /* 0x100d6c3f8 */
    *(uint64_t *)(frame + 0xc) = 0x1474;  /* 0x100d6c400 */
    if (((a1 & 0xfffffffe) == 0x8 ) goto L_100d6c40c;  /* 0x100d6c408 */
    goto L_100d6c538;  /* 0x100d6c408 */
    /* 0x100d6c40c: fmov s8, s0 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d6c41c */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_100d6c508;  /* 0x100d6c42c */
    goto L_100d6c430;  /* 0x100d6c42c */
    *(uint64_t *)(frame + 0x5c) = ((*(uint8_t *)(a0)) == 0x25 ? 1 : 0);  /* 0x100d6c438 */
    if (((*(uint8_t *)(a0)) == 0x25 ) goto L_100d6c44c;  /* 0x100d6c448 */
    goto L_100d6c46c;  /* 0x100d6c448 */
    *(uint64_t *)(frame + 0x4c) = ((*(uint8_t *)(a0 + 0x1)) == 0x25 ? 1 : 0);  /* 0x100d6c458 */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x25 ) goto L_100d6c46c;  /* 0x100d6c468 */
    goto L_100d6c494;  /* 0x100d6c468 */
    *(uint64_t *)(frame + 0x3c) = ((*(uint8_t *)((a0 cinc eq) + 0x1)) == 0x0 ? 1 : 0);  /* 0x100d6c480 */
    if (((*(uint8_t *)((a0 cinc eq) + 0x1)) == 0x0 ) goto L_100d6c508;  /* 0x100d6c490 */
    goto L_100d6c430;  /* 0x100d6c490 */
    uint64_t t_c49c = sub_100d31970(a0 cinc eq, frame + 0xc8, 0x20, a3, a4, a5);  /* 0x100d6c49c */
    /* 0x100d6c4a0: fcvt d0, s8 */
    *(uint64_t *)(frame + 0x0) = d0;  /* 0x100d6c4a4 */
    uint64_t t_c4b8 = sub_100d7e744(frame + 0x88, 0x40, frame + 0xc8, a3, a4, a5);  /* 0x100d6c4b8 */
    *(uint64_t *)(frame + 0x1c) = ((*(uint8_t *)((frame + 0x88) - 0x1 + 0x1)) == 0x20 ? 1 : 0);  /* 0x100d6c4cc */
    if (((*(uint8_t *)((frame + 0x88) - 0x1 + 0x1)) == 0x20 ) goto L_100d6c4e0;  /* 0x100d6c4dc */
    goto L_100d6c500;  /* 0x100d6c4dc */
    *(uint64_t *)(frame + 0x1c) = ((*(uint8_t *)((frame + 0x88) - 0x1 + 0x1)) == 0x20 ? 1 : 0);  /* 0x100d6c4ec */
    if (((*(uint8_t *)((frame + 0x88) - 0x1 + 0x1)) == 0x20 ) goto L_100d6c4e0;  /* 0x100d6c4fc */
    goto L_100d6c500;  /* 0x100d6c4fc */
    _atof((frame + 0x88) - 0x1, 0x40, frame + 0xc8);  /* 0x100d6c500 */
    /* 0x100d6c504: fcvt s8, d0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d6c53c;  /* 0x100d6c51c */
L_100d6c520:;
    /* 0x100d6c520: fmov s0, s8 */
    return 0;  /* 0x100d6c534 */
    uint64_t t_c538 = sub_101827010(0, 0x40, frame + 0xc8, a3, a4, a5);  /* 0x100d6c538 */
L_100d6c53c:;
    ___stack_chk_fail(t_c538, 0x40, frame + 0xc8);  /* 0x100d6c53c */
}

// ---- 0x100d6c540..0x100d6c8f0 (236 insns) ----
uint64_t sub_100d6c540(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x200];
    uint64_t v8_c834;
L_100d6c540:;
    *(uint64_t *)(frame + 0x104) = 0x101db6b08;  /* 0x100d6c56c */
    /* 0x100d6c570: fcmp d1, d2 */
    *(uint64_t *)(frame + 0x100) = (eq ? 1 : 0);  /* 0x100d6c578 */
    *(uint64_t *)(frame + 0xf4) = 0x101db6b18;  /* 0x100d6c588 */
    *(uint64_t *)(frame + 0xe4) = 0x101db6b28;  /* 0x100d6c594 */
    *(uint64_t *)(frame + 0xd4) = 0x101d9f420;  /* 0x100d6c5a0 */
    *(uint64_t *)(frame + 0xd0) = 0x1479;  /* 0x100d6c5a8 */
    *(uint64_t *)(frame + 0xc4) = 0x101d9f420;  /* 0x100d6c5ac */
    *(uint64_t *)(frame + 0xc0) = 0x1479;  /* 0x100d6c5b0 */
    *(uint64_t *)(frame + 0xb4) = 0x101db6b38;  /* 0x100d6c5bc */
    *(uint64_t *)(frame + 0xa4) = 0x101db6b48;  /* 0x100d6c5c8 */
    *(uint64_t *)(frame + 0x94) = 0x101db6b58;  /* 0x100d6c5d4 */
    *(uint64_t *)(frame + 0x84) = 0x101db6b68;  /* 0x100d6c5e0 */
    *(uint64_t *)(frame + 0x74) = 0x101db6b78;  /* 0x100d6c5ec */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d6c5f0 */
    *(uint64_t *)(frame + 0x60) = 0x1483;  /* 0x100d6c5f8 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d6c5fc */
    *(uint64_t *)(frame + 0x50) = 0x1483;  /* 0x100d6c600 */
    *(uint64_t *)(frame + 0x44) = 0x101db6b88;  /* 0x100d6c60c */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d6c610 */
    *(uint64_t *)(frame + 0x30) = 0x1483;  /* 0x100d6c614 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d6c618 */
    *(uint64_t *)(frame + 0x20) = 0x1483;  /* 0x100d6c61c */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d6c620 */
    *(uint64_t *)(frame + 0x10) = 0x1485;  /* 0x100d6c628 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6c62c */
    *(uint64_t *)(frame + 0x0) = 0x1485;  /* 0x100d6c630 */
    if ((eq ) goto L_100d6c688;  /* 0x100d6c638 */
    goto L_100d6c63c;  /* 0x100d6c638 */
    /* 0x100d6c63c: fmov d8, d2 */
    /* 0x100d6c640: fmov d9, d1 */
    /* 0x100d6c644: fcmp d1, d2 */
    /* 0x100d6c648: fcsel d1, d1, d2, mi */
    /* 0x100d6c64c: fcsel d2, d2, d9, mi */
    /* 0x100d6c650: fcmp d2, d0 */
    /* 0x100d6c654: fcsel d2, d2, d0, mi */
    /* 0x100d6c658: fcmp d1, d0 */
    /* 0x100d6c65c: fcsel d1, d1, d2, gt */
    *(uint64_t *)(frame + 0xf0) = a1;  /* 0x100d6c660 */
    goto *(dispatch_101db6b18[a1]);  /* table 101db6b18, 64 entries; first: 0x100d6c674, 0x100d6c690, 0x100d6c6dc, 0x100d6c724, 0x100d6c768, 0x100d6c748 ... */  /* 0x100d6c670 */
    /* 0x100d6c674: fsub d0, d1, d9 */
    /* 0x100d6c678: fsub d1, d8, d9 */
    /* 0x100d6c67c: fdiv d0, d0, d1 */
    /* 0x100d6c680: fcvt s0, d0 */
    goto L_100d6c778;  /* 0x100d6c684 */
L_100d6c688:;
    /* 0x100d6c688: movi d0, #0000000000000000 */
    goto L_100d6c778;  /* 0x100d6c68c */
L_100d6c690:;
    /* 0x100d6c690: fcmp d8, d9 */
    /* 0x100d6c694: fcsel d2, d8, d9, mi */
    /* 0x100d6c698: fcsel d5, d9, d8, mi */
    /* 0x100d6c69c: fcvt d12, s3 */
    /* 0x100d6c6a0: fneg s6, s3 */
    /* 0x100d6c6a4: fabs d7, d5 */
    /* 0x100d6c6a8: fcmp d2, #0.0 */
    /* 0x100d6c6b0: fcmp d5, #0.0 */
    /* 0x100d6c6b4: fcsel s16, s6, s3, mi */
    /* 0x100d6c6b8: fcvt d16, s16 */
    /* 0x100d6c6c0: fcmp d7, d12 */
    /* 0x100d6c6c4: fcsel d11, d16, d5, mi */
    *(uint64_t *)(frame + 0xe0) = (pl ? 0 : (eq ? 1 : 0));  /* 0x100d6c6c8 */
    goto *(dispatch_101db6b28[(pl ? 0 : (eq ? 1 : 0))]);  /* table 101db6b28, 64 entries; first: 0x100d6c6dc, 0x100d6c724, 0x100d6c768, 0x100d6c748, 0x100d6c768, 0x100d6c794 ... */  /* 0x100d6c6d8 */
    /* 0x100d6c6dc: fcmp d2, #0.0 */
    /* 0x100d6c6e0: fabs d7, d2 */
    /* 0x100d6c6e4: fcsel s3, s6, s3, mi */
    /* 0x100d6c6e8: fcvt d3, s3 */
    /* 0x100d6c6ec: movi d16, #0000000000000000 */
    /* 0x100d6c6f0: fccmp d5, d16, #0, mi */
    /* 0x100d6c6f4: fcvt d6, s6 */
    /* 0x100d6c6f8: fcsel d11, d11, d6, ne */
    /* 0x100d6c6fc: fcmp d7, d12 */
    /* 0x100d6c700: fcsel d13, d3, d2, mi */
    /* 0x100d6c704: fcmp d1, d13 */
    *(uint64_t *)(frame + 0xb0) = (hi ? 1 : 0);  /* 0x100d6c70c */
    /* 0x100d6c718: movi d3, #0000000000000000 */
    if ((hi ) goto L_100d6c748;  /* 0x100d6c720 */
    goto L_100d6c768;  /* 0x100d6c720 */
    /* 0x100d6c724: fcvt d13, s6 */
    /* 0x100d6c728: fcmp d1, d13 */
    *(uint64_t *)(frame + 0xb0) = (hi ? 1 : 0);  /* 0x100d6c730 */
    /* 0x100d6c73c: movi d3, #0000000000000000 */
    if ((hi ) goto L_100d6c748;  /* 0x100d6c744 */
    goto L_100d6c768;  /* 0x100d6c744 */
    /* 0x100d6c748: fcmp d1, d11 */
    *(uint64_t *)(frame + 0xa0) = (lt ? 1 : 0);  /* 0x100d6c750 */
    /* 0x100d6c75c: fmov s3, #1.00000000 */
    if ((lt ) goto L_100d6c794;  /* 0x100d6c764 */
    goto L_100d6c768;  /* 0x100d6c764 */
L_100d6c768:;
    /* 0x100d6c768: fmov s0, #1.00000000 */
    /* 0x100d6c76c: fsub s0, s0, s3 */
    /* 0x100d6c770: fcmp d8, d9 */
    /* 0x100d6c774: fcsel s0, s0, s3, mi */
L_100d6c778:;
    return a0;  /* 0x100d6c790 */
    /* 0x100d6c794: fmul d3, d9, d8 */
    /* 0x100d6c798: fcmp d3, #0.0 */
    *(uint64_t *)(frame + 0x1f0) = (mi ? 1 : 0);  /* 0x100d6c7a0 */
    if ((mi ) goto L_100d6c814;  /* 0x100d6c7b0 */
    goto L_100d6c7b4;  /* 0x100d6c7b0 */
    /* 0x100d6c7b4: fcmp d2, #0.0 */
    /* 0x100d6c7bc: fcmp d5, #0.0 */
    /* 0x100d6c7c8: fcmp d2, #0.0 */
    *(uint64_t *)(frame + 0x1a0) = (mi ? 1 : 0) ^ (mi ? 1 : 0) cinc mi - (mi ? 0 : (mi ? 1 : 0)) & 0x1;  /* 0x100d6c7dc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + (mi ? 1 : 0) ^ (mi ? 1 : 0) cinc mi - (mi ? 0 : (mi ? 1 : 0)) & 0x1));  /* unresolved indirect jump */  /* 0x100d6c7f0 */
    /* 0x100d6c7f4: fdiv d0, d1, d13 */
    _log(a0, a1, a2);  /* 0x100d6c7f8 */
    /* 0x100d6c7fc: fmov d10, d0 */
    /* 0x100d6c800: fdiv d0, d11, d13 */
    _log(0, a1, a2);  /* 0x100d6c804 */
    /* 0x100d6c808: fdiv d0, d10, d0 */
    /* 0x100d6c80c: fcvt s3, d0 */
    goto L_100d6c768;  /* 0x100d6c810 */
L_100d6c814:;
    /* 0x100d6c814: fcvt s2, d2 */
    /* 0x100d6c818: fneg s3, s2 */
    /* 0x100d6c81c: fcvt s5, d5 */
    /* 0x100d6c820: fsub s2, s5, s2 */
    /* 0x100d6c824: fdiv s3, s3, s2 */
    /* 0x100d6c828: fcmp d0, #0.0 */
    *(uint64_t *)(frame + 0x1e0) = (eq ? 1 : 0);  /* 0x100d6c830 */
    uint64_t v8_c834 = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + (mi ? 1 : 0) ^ (mi ? 1 : 0) cinc mi - (mi ? 0 : (mi ? 1 : 0)) & 0x1));  /* 0x100d6c834 */
    goto *(*(uint64_t *)(v8_c834 + (eq ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6c840 */
    /* 0x100d6c844: fcmp d0, #0.0 */
    *(uint64_t *)(frame + 0x1d0) = (mi ? 1 : 0);  /* 0x100d6c84c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + (mi ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6c85c */
    /* 0x100d6c860: fadd s13, s3, s4 */
    /* 0x100d6c864: fdiv d0, d1, d12 */
    _log(0, a1, a2);  /* 0x100d6c868 */
    /* 0x100d6c86c: fmov d10, d0 */
    /* 0x100d6c870: fdiv d0, d11, d12 */
    _log(0, a1, a2);  /* 0x100d6c874 */
    /* 0x100d6c878: fdiv d0, d10, d0 */
    /* 0x100d6c87c: fcvt s0, d0 */
    /* 0x100d6c880: fmov s1, #1.00000000 */
    /* 0x100d6c884: fsub s1, s1, s13 */
    /* 0x100d6c888: fmadd s3, s0, s1, s13 */
    goto L_100d6c768;  /* 0x100d6c88c */
L_100d6c890:;
    /* 0x100d6c890: fdiv d0, d1, d11 */
    _log(0, a1, a2);  /* 0x100d6c894 */
    /* 0x100d6c898: fmov d10, d0 */
    /* 0x100d6c89c: fdiv d0, d13, d11 */
    _log(0, a1, a2);  /* 0x100d6c8a0 */
    /* 0x100d6c8a4: fdiv d0, d10, d0 */
    /* 0x100d6c8a8: fcvt s0, d0 */
    /* 0x100d6c8ac: fmov s1, #1.00000000 */
    /* 0x100d6c8b0: fsub s3, s1, s0 */
    goto L_100d6c768;  /* 0x100d6c8b4 */
L_100d6c8b8:;
    /* 0x100d6c8b8: fsub s11, s3, s4 */
    /* 0x100d6c8bc: fneg d0, d1 */
    /* 0x100d6c8c0: fdiv d0, d0, d12 */
    _log(0, a1, a2);  /* 0x100d6c8c4 */
    /* 0x100d6c8c8: fmov d10, d0 */
    /* 0x100d6c8cc: fneg d0, d13 */
    /* 0x100d6c8d0: fdiv d0, d0, d12 */
    _log(0, a1, a2);  /* 0x100d6c8d4 */
    /* 0x100d6c8d8: fdiv d0, d10, d0 */
    /* 0x100d6c8dc: fcvt s0, d0 */
    /* 0x100d6c8e0: fmov s1, #1.00000000 */
    /* 0x100d6c8e4: fsub s0, s1, s0 */
    /* 0x100d6c8e8: fmul s3, s11, s0 */
    goto L_100d6c768;  /* 0x100d6c8ec */
}

// ---- 0x100d6c8f0..0x100d6cc4c (215 insns) ----
uint64_t sub_100d6c8f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t v8_cbdc;
    uint64_t v9_cb14;
    uint64_t v9_cbac;
    uint64_t v9_cbc0;
L_100d6c8f0:;
    *(uint64_t *)(frame + 0xe4) = 0x101db6b98;  /* 0x100d6c918 */
    /* 0x100d6c91c: fcmp s0, #0.0 */
    /* 0x100d6c924: fcmp d1, d2 */
    *(uint64_t *)(frame + 0xe0) = (ls ? 1 : 0) csinc 0;  /* 0x100d6c92c */
    *(uint64_t *)(frame + 0xd4) = 0x101db6ba8;  /* 0x100d6c944 */
    *(uint64_t *)(frame + 0xc4) = 0x101db6bb8;  /* 0x100d6c948 */
    *(uint64_t *)(frame + 0xb4) = 0x101db6bc8;  /* 0x100d6c95c */
    *(uint64_t *)(frame + 0xa4) = 0x101db6bd8;  /* 0x100d6c960 */
    *(uint64_t *)(frame + 0x94) = 0x101db6be8;  /* 0x100d6c974 */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d6c978 */
    *(uint64_t *)(frame + 0x80) = 0x1494;  /* 0x100d6c980 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d6c984 */
    *(uint64_t *)(frame + 0x70) = 0x1494;  /* 0x100d6c988 */
    *(uint64_t *)(frame + 0x64) = 0x101db6bf8;  /* 0x100d6c994 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d6c998 */
    *(uint64_t *)(frame + 0x50) = 0x1494;  /* 0x100d6c99c */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d6c9a0 */
    *(uint64_t *)(frame + 0x40) = 0x1494;  /* 0x100d6c9a4 */
    *(uint64_t *)(frame + 0x34) = 0x101db6c08;  /* 0x100d6c9b0 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d6c9b4 */
    *(uint64_t *)(frame + 0x20) = 0x1494;  /* 0x100d6c9b8 */
    *(uint64_t *)(frame + 0x14) = 0x101db6c18;  /* 0x100d6c9c4 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6c9c8 */
    /* 0x100d6c9cc: fmov d5, d1 */
    *(uint64_t *)(frame + 0x0) = 0x1494;  /* 0x100d6c9d0 */
    goto *(dispatch_101db6b98[(ls ? 1 : 0) csinc 0]);  /* table 101db6b98, 64 entries; first: 0x100d6c9dc, 0x100d6ca00, 0x100d6ca00, 0x100d6ca1c, 0x100d6ca30, 0x100d6ca9c ... */  /* 0x100d6c9d8 */
    /* 0x100d6c9dc: fmov s5, #1.00000000 */
    /* 0x100d6c9e0: fcmp s0, s5 */
    *(uint64_t *)(frame + 0xd0) = (lt ? 1 : 0);  /* 0x100d6c9e8 */
    /* 0x100d6c9f4: fmov d5, d2 */
    if ((lt ) goto L_100d6ca1c;  /* 0x100d6c9fc */
    goto L_100d6ca00;  /* 0x100d6c9fc */
L_100d6ca00:;
    /* 0x100d6ca00: fmov d0, d5 */
L_100d6ca04:;
    return a0;  /* 0x100d6ca18 */
    *(uint64_t *)(frame + 0xc0) = a1;  /* 0x100d6ca1c */
    goto *(dispatch_101db6bb8[a1]);  /* table 101db6bb8, 64 entries; first: 0x100d6ca30, 0x100d6ca9c, 0x100d6cb20, 0x100d6cb64, 0x100d6ca00, 0x100d6cbcc ... */  /* 0x100d6ca2c */
    *(uint64_t *)(frame + 0x160) = ((a0 & 0xfffffffe) == 0x8 ? 1 : 0);  /* 0x100d6ca3c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x164)) + ((a0 & 0xfffffffe) == 0x8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6ca4c */
    /* 0x100d6ca50: fmov s3, #1.00000000 */
    /* 0x100d6ca54: fcmp s0, s3 */
    *(uint64_t *)(frame + 0x140) = ((a0 & 0xfffffffe) < 0 ? 1 : 0);  /* 0x100d6ca5c */
    /* 0x100d6ca68: movi d5, #0000000000000000 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + ((a0 & 0xfffffffe) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6ca70 */
    /* 0x100d6ca74: fcvt d0, s0 */
    /* 0x100d6ca78: fsub d3, d2, d1 */
    /* 0x100d6ca7c: fmul d0, d3, d0 */
    /* 0x100d6ca80: fcmp d1, d2 */
    /* 0x100d6ca84: fmov d2, #0.50000000 */
    /* 0x100d6ca88: fmov d3, #-0.50000000 */
    /* 0x100d6ca8c: fcsel d2, d3, d2, gt */
    /* 0x100d6ca90: fadd d0, d0, d2 */
    /* 0x100d6ca94: fadd d5, d0, d1 */
    goto L_100d6ca00;  /* 0x100d6ca98 */
L_100d6ca9c:;
    /* 0x100d6ca9c: fabs d5, d1 */
    /* 0x100d6caa0: fcvt d8, s3 */
    /* 0x100d6caa4: fneg s6, s3 */
    /* 0x100d6caa8: fcmp d1, #0.0 */
    /* 0x100d6caac: fcsel s7, s6, s3, mi */
    /* 0x100d6cab0: fcvt d7, s7 */
    /* 0x100d6cab4: fcmp d5, d8 */
    /* 0x100d6cab8: fcsel d5, d7, d1, mi */
    /* 0x100d6cabc: fabs d7, d2 */
    /* 0x100d6cac0: fcmp d2, #0.0 */
    /* 0x100d6cac4: fcsel s3, s6, s3, mi */
    /* 0x100d6cac8: fcvt d3, s3 */
    /* 0x100d6cacc: fcmp d7, d8 */
    /* 0x100d6cad0: fcsel d3, d3, d2, mi */
    /* 0x100d6cad4: fcmp d2, d1 */
    /* 0x100d6cad8: fcsel d9, d3, d5, mi */
    /* 0x100d6cadc: fcsel d7, d5, d3, mi */
    /* 0x100d6cae0: fmov s3, #1.00000000 */
    /* 0x100d6cae4: fsub s3, s3, s0 */
    /* 0x100d6cae8: fcsel s3, s3, s0, mi */
    /* 0x100d6caec: fcmp d2, #0.0 */
    /* 0x100d6caf0: movi d5, #0000000000000000 */
    /* 0x100d6caf4: fccmp d1, d5, #0, eq */
    /* 0x100d6caf8: fcvt d0, s6 */
    /* 0x100d6cafc: fcsel d10, d7, d0, pl */
    /* 0x100d6cb00: fmul d0, d1, d2 */
    /* 0x100d6cb04: fcmp d0, #0.0 */
    *(uint64_t *)(frame + 0xb0) = ((a0 & 0xfffffffe) < 0 ? 1 : 0);  /* 0x100d6cb0c */
    uint64_t v9_cb14 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + ((a0 & 0xfffffffe) < 0 ? 1 : 0))) + 0x30)) + ((a0 & 0xfffffffe) < 0 ? 1 : 0));  /* 0x100d6cb14 */
    goto *(v9_cb14);  /* unresolved indirect jump */  /* 0x100d6cb1c */
    /* 0x100d6cb20: fminnm d0, d1, d2 */
    /* 0x100d6cb24: fcmp d0, #0.0 */
    *(uint64_t *)(frame + 0x190) = ((a0 & 0xfffffffe) < 0 ? 1 : 0);  /* 0x100d6cb2c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + ((a0 & 0xfffffffe) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6cb3c */
    /* 0x100d6cb40: fcvt d1, s3 */
    /* 0x100d6cb44: fdiv d0, d10, d9 */
    _pow(a0, a1, a2);  /* 0x100d6cb48 */
    /* 0x100d6cb4c: fmul d5, d9, d0 */
    goto L_100d6ca00;  /* 0x100d6cb50 */
L_100d6cb54:;
    /* 0x100d6cb54: fsub d2, d2, d1 */
    /* 0x100d6cb58: fcvt d0, s0 */
    /* 0x100d6cb5c: fmadd d0, d2, d0, d1 */
    goto L_100d6ca04;  /* 0x100d6cb60 */
L_100d6cb64:;
    /* 0x100d6cb64: fcmp d1, d2 */
    /* 0x100d6cb68: fcsel d0, d1, d2, mi */
    /* 0x100d6cb6c: fcvt s0, d0 */
    /* 0x100d6cb70: fneg s0, s0 */
    /* 0x100d6cb74: fcvt s2, d2 */
    /* 0x100d6cb78: fcvt s1, d1 */
    /* 0x100d6cb7c: fabd s1, s2, s1 */
    /* 0x100d6cb80: fdiv s0, s0, s1 */
    /* 0x100d6cb84: fsub s1, s0, s4 */
    /* 0x100d6cb88: fadd s2, s0, s4 */
    /* 0x100d6cb8c: fcmp s3, s1 */
    /* 0x100d6cb94: fcmp s3, s2 */
    /* 0x100d6cba0: fcmp s3, s1 */
    uint64_t v9_cbac = ((a0 & 0xfffffffe) < 0x8 ? 1 : 0) ^ ((a0 & 0xfffffffe) > 0x8 ? 1 : 0) cinc lt - ((a0 & 0xfffffffe) > 0x8 ? 0 : ((a0 & 0xfffffffe) < 0x8 ? 1 : 0));  /* 0x100d6cbac */
    *(uint64_t *)(frame + 0xa0) = v9_cbac & 0x1;  /* 0x100d6cbb4 */
    uint64_t v9_cbc0 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + ((a0 & 0xfffffffe) < 0 ? 1 : 0))) + 0x20)) + v9_cbac & 0x1);  /* 0x100d6cbc0 */
    goto *(v9_cbc0);  /* unresolved indirect jump */  /* 0x100d6cbc8 */
    /* 0x100d6cbcc: fcmp s3, s0 */
    *(uint64_t *)(frame + 0x90) = ((a0 & 0xfffffffe) < 0 ? 1 : 0);  /* 0x100d6cbd4 */
    uint64_t v8_cbdc = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + ((a0 & 0xfffffffe) < 0 ? 1 : 0))) + 0x10)) + ((a0 & 0xfffffffe) < 0 ? 1 : 0));  /* 0x100d6cbdc */
    goto *(v8_cbdc);  /* unresolved indirect jump */  /* 0x100d6cbe4 */
    /* 0x100d6cbe8: fdiv d0, d10, d8 */
    /* 0x100d6cbec: fsub s1, s3, s2 */
    /* 0x100d6cbf0: fmov s3, #1.00000000 */
    /* 0x100d6cbf4: fsub s2, s3, s2 */
    /* 0x100d6cbf8: fdiv s1, s1, s2 */
    /* 0x100d6cbfc: fcvt d1, s1 */
    _pow(0, a1, a2);  /* 0x100d6cc00 */
    /* 0x100d6cc04: fmul d5, d0, d8 */
    goto L_100d6ca00;  /* 0x100d6cc08 */
L_100d6cc0c:;
    /* 0x100d6cc0c: fmov s0, #1.00000000 */
    /* 0x100d6cc10: fsub s0, s0, s3 */
    /* 0x100d6cc14: fcvt d1, s0 */
    /* 0x100d6cc18: fdiv d0, d9, d10 */
    _pow(0, a1, a2);  /* 0x100d6cc1c */
    /* 0x100d6cc20: fmul d5, d10, d0 */
    goto L_100d6ca00;  /* 0x100d6cc24 */
L_100d6cc28:;
    /* 0x100d6cc28: fneg d0, d9 */
    /* 0x100d6cc2c: fdiv d0, d0, d8 */
    /* 0x100d6cc30: fdiv s1, s3, s1 */
    /* 0x100d6cc34: fmov s2, #1.00000000 */
    /* 0x100d6cc38: fsub s1, s2, s1 */
    /* 0x100d6cc3c: fcvt d1, s1 */
    _pow(0, a1, a2);  /* 0x100d6cc40 */
    /* 0x100d6cc44: fnmul d5, d0, d8 */
    goto L_100d6ca00;  /* 0x100d6cc48 */
}

// ---- 0x100d6cc4c..0x100d6ce28 (119 insns) ----
uint64_t sub_100d6cc4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_cd88;
    uint64_t t_cda0;
    uint64_t t_ce20;
L_100d6cc4c:;
    *(uint64_t *)(frame + 0xdc) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d6cc70 */
    *(uint64_t *)(frame + 0x74) = 0x101db6c28;  /* 0x100d6cc7c */
    *(uint64_t *)(frame + 0x70) = ((a1 & 0xfffffffe) == 0x8 ? 1 : 0);  /* 0x100d6cc90 */
    *(uint64_t *)(frame + 0x64) = 0x101db6c38;  /* 0x100d6cc9c */
    *(uint64_t *)(frame + 0x54) = 0x101db6c48;  /* 0x100d6cca8 */
    *(uint64_t *)(frame + 0x44) = 0x101db6c58;  /* 0x100d6ccb4 */
    *(uint64_t *)(frame + 0x34) = 0x101db6c68;  /* 0x100d6ccc0 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d6cccc */
    *(uint64_t *)(frame + 0x20) = 0x149b;  /* 0x100d6ccd4 */
    *(uint64_t *)(frame + 0x14) = 0x101db6c78;  /* 0x100d6cce0 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d6cce4 */
    *(uint64_t *)(frame + 0x0) = 0x149d;  /* 0x100d6ccec */
    if (((a1 & 0xfffffffe) == 0x8 ) goto L_100d6ccf8;  /* 0x100d6ccf4 */
    goto L_100d6ce20;  /* 0x100d6ccf4 */
    /* 0x100d6ccf8: fmov d8, d0 */
    *(uint64_t *)(frame + 0x60) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d6cd08 */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_100d6cdf0;  /* 0x100d6cd18 */
    goto L_100d6cd1c;  /* 0x100d6cd18 */
    *(uint64_t *)(frame + 0x50) = ((*(uint8_t *)(a0)) == 0x25 ? 1 : 0);  /* 0x100d6cd24 */
    if (((*(uint8_t *)(a0)) == 0x25 ) goto L_100d6cd38;  /* 0x100d6cd34 */
    goto L_100d6cd58;  /* 0x100d6cd34 */
    *(uint64_t *)(frame + 0x40) = ((*(uint8_t *)(a0 + 0x1)) == 0x25 ? 1 : 0);  /* 0x100d6cd44 */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x25 ) goto L_100d6cd58;  /* 0x100d6cd54 */
    goto L_100d6cd80;  /* 0x100d6cd54 */
    *(uint64_t *)(frame + 0x30) = ((*(uint8_t *)((a0 cinc eq) + 0x1)) == 0x0 ? 1 : 0);  /* 0x100d6cd6c */
    if (((*(uint8_t *)((a0 cinc eq) + 0x1)) == 0x0 ) goto L_100d6cdf0;  /* 0x100d6cd7c */
    goto L_100d6cd1c;  /* 0x100d6cd7c */
    uint64_t t_cd88 = sub_100d31970(a0 cinc eq, frame + 0xbc, 0x20, a3, a4, a5);  /* 0x100d6cd88 */
    uint64_t t_cda0 = sub_100d7e744(frame + 0x7c, 0x40, frame + 0xbc, a3, a4, a5);  /* 0x100d6cda0 */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)((frame + 0x7c) - 0x1 + 0x1)) == 0x20 ? 1 : 0);  /* 0x100d6cdb4 */
    if (((*(uint8_t *)((frame + 0x7c) - 0x1 + 0x1)) == 0x20 ) goto L_100d6cdc8;  /* 0x100d6cdc4 */
    goto L_100d6cde8;  /* 0x100d6cdc4 */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)((frame + 0x7c) - 0x1 + 0x1)) == 0x20 ? 1 : 0);  /* 0x100d6cdd4 */
    if (((*(uint8_t *)((frame + 0x7c) - 0x1 + 0x1)) == 0x20 ) goto L_100d6cdc8;  /* 0x100d6cde4 */
    goto L_100d6cde8;  /* 0x100d6cde4 */
    _atof((frame + 0x7c) - 0x1, 0x40, frame + 0xbc);  /* 0x100d6cde8 */
    /* 0x100d6cdec: fmov d8, d0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d6ce24;  /* 0x100d6ce04 */
L_100d6ce08:;
    /* 0x100d6ce08: fmov d0, d8 */
    return 0;  /* 0x100d6ce1c */
    uint64_t t_ce20 = sub_101827940(0, 0x40, frame + 0xbc, a3, a4, a5);  /* 0x100d6ce20 */
L_100d6ce24:;
    ___stack_chk_fail(t_ce20, 0x40, frame + 0xbc);  /* 0x100d6ce24 */
}

// ---- 0x100d6ce28..0x100d6d0f4 (179 insns) ----
uint64_t sub_100d6ce28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_d04c;
    uint64_t t_d084;
    uint64_t t_d08c;
    uint64_t t_d0e8;
    uint64_t t_d0ec;
    uint64_t t_d0f0;
    uint64_t v10_cf48;
    uint64_t v8_cf64;
    uint64_t v9_d03c;
L_100d6ce28:;
    *(uint64_t *)(frame + 0xa4) = 0x101db6c88;  /* 0x100d6ce54 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d6ce68 */
    *(uint64_t *)(frame + 0x94) = 0x101db6c98;  /* 0x100d6ce78 */
    *(uint64_t *)(frame + 0x84) = 0x101db6ca8;  /* 0x100d6ce84 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d6ce90 */
    *(uint64_t *)(frame + 0x70) = 0x14a1;  /* 0x100d6ce98 */
    *(uint64_t *)(frame + 0x64) = 0x101db6cb8;  /* 0x100d6cea4 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d6cea8 */
    *(uint64_t *)(frame + 0x50) = 0x14a3;  /* 0x100d6ceb0 */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d6ceb4 */
    *(uint64_t *)(frame + 0x40) = 0x14a7;  /* 0x100d6cebc */
    *(uint64_t *)(frame + 0x34) = 0x101db6cc8;  /* 0x100d6cec8 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d6cecc */
    *(uint64_t *)(frame + 0x20) = 0x14a9;  /* 0x100d6ced4 */
    *(uint64_t *)(frame + 0x14) = 0x101db6cd8;  /* 0x100d6cee0 */
    *(uint64_t *)(frame + 0x4) = 0x101db6ce8;  /* 0x100d6ceec */
    if (((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(a0)) ) goto L_100d6cf30;  /* 0x100d6cef4 */
    goto L_100d6cef8;  /* 0x100d6cef4 */
    /* 0x100d6cefc: ccmp w9, w21, #4, ge */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0x20)) <= 0x0 ? 1 : 0);  /* 0x100d6cf04 */
    if (((*(uint32_t *)(a0 + 0x20)) <= 0x0 ) goto L_100d6d0f0;  /* 0x100d6cf14 */
    goto L_100d6cf18;  /* 0x100d6cf14 */
    /* 0x100d6cf20: umull x9, w21, w9 */
    *(uint64_t *)(a0 + 0x20) = *(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + 0x28);  /* 0x100d6cf28 */
    goto L_100d6cfa0;  /* 0x100d6cf2c */
L_100d6cf30:;
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(a0 + 0x4)) > (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100d6cf40 */
    uint64_t v10_cf48 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + 0x28)) + 0x10)) + ((*(uint32_t *)(a0 + 0x4)) > (*(uint32_t *)(a0 + 0x20)) ? 1 : 0));  /* 0x100d6cf48 */
    goto *(v10_cf48);  /* unresolved indirect jump */  /* 0x100d6cf50 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(a0 + 0x4)) == 0x0 ? 1 : 0);  /* 0x100d6cf5c */
    uint64_t v8_cf64 = *(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + 0x28))) + ((*(uint32_t *)(a0 + 0x4)) == 0x0 ? 1 : 0));  /* 0x100d6cf64 */
    goto *(v8_cf64);  /* unresolved indirect jump */  /* 0x100d6cf6c */
    goto L_100d6d018;  /* 0x100d6cf7c */
L_100d6cf80:;
    *(uint64_t *)(a0) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6cf80 */
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6cf84 */
    *(uint64_t *)(frame + 0x10) = (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f;  /* 0x100d6cf8c */
    goto *(dispatch_101db6cd8[(*(uint32_t *)(a0 + 0x20)) ubfx 0x1f]);  /* table 101db6cd8, 64 entries; first: 0x100d6cfa0, 0x100d6d0e8, 0x100d6d0ec, 0x100d6cff0, 0x100d6d15c, 0x100d6d228 ... */  /* 0x100d6cf9c */
L_100d6cfa0:;
    /* 0x100d6cfa8: umaddl x8, w21, w9, x8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10) = 0;  /* 0x100d6cfac */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x8)) = 0;  /* 0x100d6cfb0 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8) = 0;  /* 0x100d6cfb0 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + 0x14) = 0xffff;  /* 0x100d6cfb8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x18) = -1;  /* 0x100d6cfc0 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x20) = -1;  /* 0x100d6cfc0 */
    *(uint64_t *)(a0 + 0x24) = (*(uint32_t *)(a0 + 0x24)) + 0x1;  /* 0x100d6cfcc */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)(a0)) > (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100d6cfdc */
    if (((*(uint32_t *)(a0)) > (*(uint32_t *)(a0 + 0x20)) ) goto L_100d6cff0;  /* 0x100d6cfec */
    goto L_100d6d0ec;  /* 0x100d6cfec */
    /* 0x100d6cff8: umaddl x0, w21, w9, x8 */
    return a0;  /* 0x100d6d010 */
L_100d6d018:;
    uint64_t v9_d03c = (0x8 > (*(uint32_t *)(a0 + 0x20)) + 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x20)) + 0x1) & (-0xe000000000000029) * (0x8 > (*(uint32_t *)(a0 + 0x20)) + 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x20)) + 0x1) & 0x28;  /* 0x100d6d03c */
    /* 0x100d6d048: smaddl x0, w8, w11, x9 */
    uint64_t t_d04c = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100d6d04c */
    *(uint64_t *)(frame + 0x150) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d6d060 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6d070 */
    uint64_t t_d084 = (uint64_t)_memcpy(t_d04c, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3);  /* 0x100d6d084 */
    uint64_t t_d08c = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100d6d08c */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6d09c */
    *(uint64_t *)(a0 + 0x8) = (0x8 > (*(uint32_t *)(a0 + 0x20)) + 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x20)) + 0x1);  /* 0x100d6d09c */
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6d0a0 */
    *(uint64_t *)(frame + 0x100) = (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f;  /* 0x100d6d0a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f));  /* unresolved indirect jump */  /* 0x100d6d0b8 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6d0c8 */
    *(uint64_t *)(a0 + 0x8) = (0x8 > (*(uint32_t *)(a0 + 0x20)) + 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x20)) + 0x1);  /* 0x100d6d0c8 */
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6d0cc */
    *(uint64_t *)(frame + 0x100) = (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f;  /* 0x100d6d0d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f));  /* unresolved indirect jump */  /* 0x100d6d0e4 */
    uint64_t t_d0e8 = sub_101828a40(t_d08c, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100d6d0e8 */
    uint64_t t_d0ec = sub_101828664(t_d0e8, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100d6d0ec */
    uint64_t t_d0f0 = sub_101828290(t_d0ec, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100d6d0f0 */
}

// ---- 0x100d6d0f4..0x100d6d238 (81 insns) ----
uint64_t sub_100d6d0f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_d194;
    uint64_t t_d1b8;
    uint64_t t_d204;
    uint64_t t_d228;
    uint64_t t_d22c;
    uint64_t t_d230;
    uint64_t t_d234;
L_100d6d0f4:;
    *(uint64_t *)(frame + 0x34) = 0x101db6cf8;  /* 0x100d6d114 */
    /* 0x100d6d120: ccmp w9, w2, #4, ge */
    *(uint64_t *)(frame + 0x30) = (a2 <= 0x0 ? 1 : 0);  /* 0x100d6d128 */
    *(uint64_t *)(frame + 0x24) = 0x101db6d08;  /* 0x100d6d138 */
    *(uint64_t *)(frame + 0x14) = 0x101db6d18;  /* 0x100d6d144 */
    *(uint64_t *)(frame + 0x4) = 0x101db6d28;  /* 0x100d6d150 */
    if ((a2 <= 0x0 ) goto L_100d6d228;  /* 0x100d6d158 */
    goto L_100d6d15c;  /* 0x100d6d158 */
    /* 0x100d6d170: umaddl x22, w2, w9, x8 */
    /* ldr x0, [x22 + 0xa8] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100d6d180 */
    if ((x0 == 0x0 ) goto L_100d6d198;  /* 0x100d6d190 */
    goto L_100d6d194;  /* 0x100d6d190 */
    uint64_t t_d194 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100d6d194 */
    /* ldr x0, [x22 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x10) = (x0 == 0x0 ? 1 : 0);  /* 0x100d6d1a4 */
    if ((x0 == 0x0 ) goto L_100d6d1bc;  /* 0x100d6d1b4 */
    goto L_100d6d1b8;  /* 0x100d6d1b4 */
    uint64_t t_d1b8 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100d6d1b8 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)(a0)) > a2 ? 1 : 0);  /* 0x100d6d1c8 */
    if (((*(uint32_t *)(a0)) > a2 ) goto L_100d6d1dc;  /* 0x100d6d1d8 */
    goto L_100d6d22c;  /* 0x100d6d1d8 */
    /* 0x100d6d1ec: umull x8, w8, w11 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x8) + a2) = *(uint32_t *)(a0 + 0x20);  /* 0x100d6d1f0 */
    *(uint64_t *)(a0 + 0x20) = a2;  /* 0x100d6d1f4 */
    uint64_t t_d204 = sub_100d843f0(a0 + 0x10, a1, -1, a3, a4, a5);  /* 0x100d6d204 */
    *(uint64_t *)(a0 + 0x24) = (*(uint32_t *)(a0 + 0x24)) - 0x1;  /* 0x100d6d210 */
    return t_d204;  /* 0x100d6d224 */
    uint64_t t_d228 = sub_1018291c8(t_d204, a1, -1, a3, a4, a5);  /* 0x100d6d228 */
    uint64_t t_d22c = sub_101828e18(t_d228, a1, -1, a3, a4, a5);  /* 0x100d6d22c */
    uint64_t t_d230 = sub_1001850e0(t_d22c, a1, -1, a3, a4, a5);  /* 0x100d6d230 */
    uint64_t t_d234 = sub_1001850e0(t_d230, a1, -1, a3, a4, a5);  /* 0x100d6d234 */
}

// ---- 0x100d6d238..0x100d6d598 (216 insns) ----
uint64_t sub_100d6d238(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_d44c;
    uint64_t t_d484;
    uint64_t t_d48c;
    uint64_t t_d4e8;
    uint64_t t_d4ec;
    uint64_t t_d4f0;
    uint64_t v10_d358;
    uint64_t v8_d374;
    uint64_t v8_d578;
    uint64_t v9_d508;
    uint64_t v9_d524;
    uint64_t v9_d55c;
L_100d6d238:;
    *(uint64_t *)(frame + 0xa4) = 0x101db6d38;  /* 0x100d6d264 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d6d278 */
    *(uint64_t *)(frame + 0x94) = 0x101db6d48;  /* 0x100d6d288 */
    *(uint64_t *)(frame + 0x84) = 0x101db6d58;  /* 0x100d6d294 */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d6d2a0 */
    *(uint64_t *)(frame + 0x70) = 0x14b9;  /* 0x100d6d2a8 */
    *(uint64_t *)(frame + 0x64) = 0x101db6d68;  /* 0x100d6d2b4 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d6d2b8 */
    *(uint64_t *)(frame + 0x50) = 0x14bb;  /* 0x100d6d2c0 */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d6d2c4 */
    *(uint64_t *)(frame + 0x40) = 0x14bf;  /* 0x100d6d2cc */
    *(uint64_t *)(frame + 0x34) = 0x101db6d78;  /* 0x100d6d2d8 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d6d2dc */
    *(uint64_t *)(frame + 0x20) = 0x14c1;  /* 0x100d6d2e4 */
    *(uint64_t *)(frame + 0x14) = 0x101db6d88;  /* 0x100d6d2f0 */
    *(uint64_t *)(frame + 0x4) = 0x101db6d98;  /* 0x100d6d2fc */
    if (((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(a0)) ) goto L_100d6d340;  /* 0x100d6d304 */
    goto L_100d6d308;  /* 0x100d6d304 */
    /* 0x100d6d30c: ccmp w9, w21, #4, ge */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0x20)) <= 0x0 ? 1 : 0);  /* 0x100d6d314 */
    if (((*(uint32_t *)(a0 + 0x20)) <= 0x0 ) goto L_100d6d4f0;  /* 0x100d6d324 */
    goto L_100d6d328;  /* 0x100d6d324 */
    /* 0x100d6d330: umull x9, w21, w9 */
    *(uint64_t *)(a0 + 0x20) = *(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + 0xb0);  /* 0x100d6d338 */
    goto L_100d6d3b0;  /* 0x100d6d33c */
L_100d6d340:;
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(a0 + 0x4)) > (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100d6d350 */
    uint64_t v10_d358 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + 0xb0)) + 0x10)) + ((*(uint32_t *)(a0 + 0x4)) > (*(uint32_t *)(a0 + 0x20)) ? 1 : 0));  /* 0x100d6d358 */
    goto *(v10_d358);  /* unresolved indirect jump */  /* 0x100d6d360 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(a0 + 0x4)) == 0x0 ? 1 : 0);  /* 0x100d6d36c */
    uint64_t v8_d374 = *(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + 0xb0))) + ((*(uint32_t *)(a0 + 0x4)) == 0x0 ? 1 : 0));  /* 0x100d6d374 */
    goto *(v8_d374);  /* unresolved indirect jump */  /* 0x100d6d37c */
    goto L_100d6d43c;  /* 0x100d6d38c */
L_100d6d390:;
    *(uint64_t *)(a0) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6d390 */
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6d394 */
    *(uint64_t *)(frame + 0x10) = (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f;  /* 0x100d6d39c */
    goto *(dispatch_101db6d88[(*(uint32_t *)(a0 + 0x20)) ubfx 0x1f]);  /* table 101db6d88, 64 entries; first: 0x100d6d3b0, 0x100d6d4e8, 0x100d6d4ec, 0x100d6d414, 0x1017d61fc, 0x1017d5ba8 ... */  /* 0x100d6d3ac */
L_100d6d3b0:;
    /* 0x100d6d3b8: umaddl x8, w21, w9, x8 */
    /* 0x100d6d3bc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x20) = q0;  /* 0x100d6d3c0 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x28) = q0;  /* 0x100d6d3c0 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x90) = q0;  /* 0x100d6d3c4 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x98) = q0;  /* 0x100d6d3c4 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x70) = q0;  /* 0x100d6d3c8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x78) = q0;  /* 0x100d6d3c8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x50) = q0;  /* 0x100d6d3cc */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x58) = q0;  /* 0x100d6d3cc */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x40) = q0;  /* 0x100d6d3d0 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x8)) = q0;  /* 0x100d6d3d4 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8) = q0;  /* 0x100d6d3d4 */
    /* 0x100d6d3d8: movi v0.2d, #0xffffffffffffffff */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x2c) = d0;  /* 0x100d6d3dc */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + 0x86) = 0xffff;  /* 0x100d6d3e4 */
    *(uint64_t *)(a0 + 0x24) = (*(uint32_t *)(a0 + 0x24)) + 0x1;  /* 0x100d6d3f0 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)(a0)) > (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100d6d400 */
    if (((*(uint32_t *)(a0)) > (*(uint32_t *)(a0 + 0x20)) ) goto L_100d6d414;  /* 0x100d6d410 */
    goto L_100d6d4ec;  /* 0x100d6d410 */
    /* 0x100d6d41c: umaddl x0, w21, w9, x8 */
    return a0;  /* 0x100d6d434 */
L_100d6d43c:;
    /* 0x100d6d448: smull x0, w23, w8 */
    uint64_t t_d44c = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100d6d44c */
    *(uint64_t *)(frame + 0x150) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d6d460 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d6d470 */
    /* 0x100d6d47c: smull x2, w8, w9 */
    uint64_t t_d484 = (uint64_t)_memcpy(t_d44c, *(uint64_t *)(a0 + 0x8), a2);  /* 0x100d6d484 */
    uint64_t t_d48c = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d6d48c */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6d49c */
    *(uint64_t *)(a0 + 0x8) = (0x8 > (*(uint32_t *)(a0 + 0x20)) + 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x20)) + 0x1);  /* 0x100d6d49c */
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6d4a0 */
    *(uint64_t *)(frame + 0x100) = (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f;  /* 0x100d6d4a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f));  /* unresolved indirect jump */  /* 0x100d6d4b8 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6d4c8 */
    *(uint64_t *)(a0 + 0x8) = (0x8 > (*(uint32_t *)(a0 + 0x20)) + 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x20)) + 0x1);  /* 0x100d6d4c8 */
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6d4cc */
    *(uint64_t *)(frame + 0x100) = (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f;  /* 0x100d6d4d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f));  /* unresolved indirect jump */  /* 0x100d6d4e4 */
    uint64_t t_d4e8 = sub_101829cb8(t_d48c, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d6d4e8 */
    uint64_t t_d4ec = sub_101829914(t_d4e8, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d6d4ec */
    uint64_t t_d4f0 = sub_101829568(t_d4ec, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d6d4f0 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f))) == 0x0 ? 1 : 0);  /* 0x100d6d500 */
    uint64_t v9_d508 = *(uint64_t *)((*(uint64_t *)(frame + 0xd4)) + ((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f))) == 0x0 ? 1 : 0));  /* 0x100d6d508 */
    return t_d4f0;  /* 0x100d6d50c */
L_100d6d510:;
    *(uint64_t *)(frame + 0x110) = ((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f))) == 0x0 ? 1 : 0);  /* 0x100d6d51c */
    uint64_t v9_d524 = *(uint64_t *)((*(uint64_t *)(frame + 0x114)) + ((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f))) == 0x0 ? 1 : 0));  /* 0x100d6d524 */
    return t_d4f0;  /* 0x100d6d528 */
L_100d6d52c:;
    return t_d4f0;  /* 0x100d6d544 */
L_100d6d548:;
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f))) == 0x0 ? 1 : 0);  /* 0x100d6d554 */
    uint64_t v9_d55c = *(uint64_t *)((*(uint64_t *)(frame + 0xc4)) + ((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f))) == 0x0 ? 1 : 0));  /* 0x100d6d55c */
    return t_d4f0;  /* 0x100d6d560 */
L_100d6d564:;
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + 0xb0)) + 0x10))) == 0x0 ? 1 : 0);  /* 0x100d6d570 */
    uint64_t v8_d578 = dispatch_table_101db6d58[((*(uint32_t *)(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + 0xb0)) + 0x10))) == 0x0 ? 1 : 0)];  /* 0x100d6d578 */
    return t_d4f0;  /* 0x100d6d57c */
L_100d6d580:;
    return t_d4f0;  /* 0x100d6d594 */
}

// ---- 0x100d6d598..0x100d6e398 (896 insns) ----
uint64_t sub_100d6d598(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t r_e32c;
    uint64_t t_e28c;
    uint64_t t_e290;
    uint64_t t_e2b8;
    uint64_t t_e2e0;
    uint64_t t_e308;
L_100d6d598:;
    *(uint64_t *)(frame + 0x44) = 0x101db9e60;  /* 0x100d6d5c8 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(0x10208179c)) == 0x0 ? 1 : 0);  /* 0x100d6d5e0 */
    *(uint64_t *)(frame + 0x34) = 0x101db8d60;  /* 0x100d6d5f4 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x100d6d5fc */
    *(uint64_t *)(frame + 0x24) = 0x101db9e70;  /* 0x100d6d608 */
    *(uint64_t *)(frame + 0x14) = 0x101db8d60;  /* 0x100d6d60c */
    *(uint64_t *)(frame + 0x10) = 0xc;  /* 0x100d6d614 */
    *(uint64_t *)(frame + 0x4) = 0x101db8d60;  /* 0x100d6d618 */
    *(uint64_t *)(frame + 0x0) = 0xc;  /* 0x100d6d61c */
    if (((*(uint32_t *)(0x10208179c)) == 0x0 ) goto L_100d6d630;  /* 0x100d6d62c */
    goto L_100d6e284;  /* 0x100d6d62c */
    *(uint8_t *)(0x101db7c80) = 0xffffff69;  /* 0x100d6d648 */
    *(uint8_t *)(0x101db7c80 + 0x1) = 0xffffffffffffffff;  /* 0x100d6d65c */
    *(uint8_t *)(0x101db7c80 + 0x2) = 0x67;  /* 0x100d6d668 */
    *(uint8_t *)(0x101db7c80 + 0x3) = 0xaaaaaa75;  /* 0x100d6d674 */
    *(uint8_t *)(0x101db7c80 + 0x4) = 0xffffff69;  /* 0x100d6d680 */
    /* 0x100d6d690: bfxil w13, w12, #0, #3 */
    *(uint8_t *)(0x101db7c80 + 0x5) = 0xf8 & ~ 0x58;  /* 0x100d6d698 */
    *(uint8_t *)(0x101db7c80 + 0x6) = (0xc4 & ~ 0xad) | 0x29;  /* 0x100d6d6b4 */
    *(uint8_t *)(0x101db7c80 + 0x7) = (0x6a & ~ 0x7) | 0x5;  /* 0x100d6d6d0 */
    *(uint8_t *)(0x101db7c80 + 0x8) = 0x70;  /* 0x100d6d6e0 */
    *(uint8_t *)(0x101db7c80 + 0x9) = 0x9b & (0x74 | ~ 0x18);  /* 0x100d6d700 */
    *(uint8_t *)(0x101db7c80 + 0xa) = 0x5f;  /* 0x100d6d70c */
    *(uint8_t *)(0x101db7c80 + 0xb) = 0x1a;  /* 0x100d6d72c */
    *(uint8_t *)(0x101db7c80 + 0xc) = 0x74;  /* 0x100d6d744 */
    *(uint8_t *)(0x101db7c80 + 0xd) = 0x77;  /* 0x100d6d758 */
    *(uint8_t *)(0x101db7c80 + 0xe) = 0xffffff61;  /* 0x100d6d764 */
    *(uint8_t *)(0x101db7c80 + 0xf) = 0xffffff6c;  /* 0x100d6d770 */
    *(uint8_t *)(0x101db7c80 + 0x10) = (0xba & ~ 0x94) | 0x4;  /* 0x100d6d78c */
    *(uint8_t *)(0x101db7c80 + 0x11) = 0x6d;  /* 0x100d6d798 */
    *(uint8_t *)(0x101db7c80 + 0x12) = (0x6c & ~ 0x1) | 0x1;  /* 0x100d6d7b4 */
    *(uint8_t *)(0x101db7c80 + 0x13) = 0xff & (0x8d | ~ 0x8d);  /* 0x100d6d7d4 */
    *(uint8_t *)(0x101db7c40) = (0xf2 & ~ 0xcf) | 0xd ^ 0x74;  /* 0x100d6d804 */
    *(uint8_t *)(0x101db7c40 + 0x1) = (0x93 & ~ 0x11) | 0x0 ^ 0xffffffef;  /* 0x100d6d81c */
    *(uint8_t *)(0x101db7c40 + 0x2) = (0x7e & ~ 0x39) | 0x1;  /* 0x100d6d834 */
    *(uint8_t *)(0x101db7c40 + 0x3) = 0xfffffffffffffff7;  /* 0x100d6d848 */
    *(uint8_t *)(0x101db7c40 + 0x4) = 0x90 | (0x46 & ~ 0xd0);  /* 0x100d6d868 */
    *(uint8_t *)(0x101db7c40 + 0x5) = 0x5f;  /* 0x100d6d87c */
    *(uint8_t *)(0x101db7c40 + 0x6) = 0x49;  /* 0x100d6d88c */
    *(uint8_t *)(0x101db7c40 + 0x7) = 0x7d;  /* 0x100d6d8a4 */
    *(uint8_t *)(0x101db7c40 + 0x8) = 0x70;  /* 0x100d6d8b0 */
    *(uint8_t *)(0x101db7c40 + 0x9) = (0xe2 & ~ 0x8e) | 0xc;  /* 0x100d6d8cc */
    *(uint8_t *)(0x101db7c40 + 0xa) = 0x22 | (0xd4 & ~ 0x66);  /* 0x100d6d8ec */
    *(uint8_t *)(0x101db7c40 + 0xb) = (0xbc | ~ 0x26) & 0x67;  /* 0x100d6d908 */
    *(uint8_t *)(0x101db7c40 + 0xc) = 0xcf & (0xb2 | ~ 0xc6);  /* 0x100d6d928 */
    *(uint8_t *)(0x101db7c40 + 0xd) = 0x61;  /* 0x100d6d934 */
    *(uint8_t *)(0x101db7c40 + 0xe) = 0x11 | (0x82 & ~ 0x11);  /* 0x100d6d954 */
    *(uint8_t *)(0x101db7c40 + 0xf) = 0x5f;  /* 0x100d6d964 */
    *(uint8_t *)(0x101db7c40 + 0x10) = 0x49;  /* 0x100d6d974 */
    *(uint8_t *)(0x101db7c40 + 0x11) = 0xe9;  /* 0x100d6d98c */
    *(uint8_t *)(0x101db7c40 + 0x12) = 0x6f;  /* 0x100d6d9a4 */
    *(uint8_t *)(0x101db7c40 + 0x13) = 0x7c;  /* 0x100d6d9b8 */
    *(uint8_t *)(0x101db7c40 + 0x14) = 0xff & (0x28 | ~ 0x28);  /* 0x100d6d9d8 */
    *(uint8_t *)(0x101db7cc0) = 0xffffff69;  /* 0x100d6d9ec */
    *(uint8_t *)(0x101db7cc0 + 0x1) = 0xfa & (0x15 | ~ 0x78);  /* 0x100d6da08 */
    *(uint8_t *)(0x101db7cc0 + 0x2) = (0xd3 & ~ 0xb4) | 0x24;  /* 0x100d6da20 */
    *(uint8_t *)(0x101db7cc0 + 0x3) = 0xf2;  /* 0x100d6da38 */
    *(uint8_t *)(0x101db7cc0 + 0x4) = (0x5a & ~ 0x94) | 0x84 ^ 0xa7;  /* 0x100d6da5c */
    *(uint8_t *)(0x101db7cc0 + 0x5) = (0x94 & ~ 0xcb) | 0x4b;  /* 0x100d6da78 */
    *(uint8_t *)(0x101db7cc0 + 0x6) = (0xad | ~ 0x3b) & 0x7b;  /* 0x100d6da94 */
    *(uint8_t *)(0x101db7cc0 + 0x7) = 0x6d;  /* 0x100d6daa4 */
    *(uint8_t *)(0x101db7cc0 + 0x8) = (0x85 & ~ 0xf5) | 0x70;  /* 0x100d6dac0 */
    *(uint8_t *)(0x101db7cc0 + 0x9) = 0x6c;  /* 0x100d6dad0 */
    *(uint8_t *)(0x101db7cc0 + 0xa) = 0x5f;  /* 0x100d6dae0 */
    *(uint8_t *)(0x101db7cc0 + 0xb) = 0x6d;  /* 0x100d6daf8 */
    *(uint8_t *)(0x101db7bc0) = 0x7d;  /* 0x100d6db14 */
    *(uint8_t *)(0x101db7bc0 + 0x1) = 0xffffffffffffffff;  /* 0x100d6db28 */
    *(uint8_t *)(0x101db7bc0 + 0x2) = 0x2e;  /* 0x100d6db34 */
    *(uint8_t *)(0x101db7bc0 + 0x3) = (0xc & ~ 0x4e) | 0x42;  /* 0x100d6db48 */
    *(uint8_t *)(0x101db7bc0 + 0x4) = 0x7b;  /* 0x100d6db60 */
    *(uint8_t *)(0x101db7bc0 + 0x5) = (0x60 & ~ 0xa3) | 0x83 ^ 0xa0;  /* 0x100d6db80 */
    *(uint8_t *)(0x101db7bc0 + 0x6) = (0x48 & ~ 0x23) | 0x23;  /* 0x100d6db98 */
    *(uint8_t *)(0x101db7bc0 + 0x7) = 0x88888865;  /* 0x100d6dba4 */
    *(uint8_t *)(0x101db7bc0 + 0x8) = 0xffffff6e;  /* 0x100d6dbb0 */
    *(uint8_t *)(0x101db7bc0 + 0x9) = 0x64;  /* 0x100d6dbbc */
    *(uint8_t *)(0x101db7bc0 + 0xa) = 0x77;  /* 0x100d6dbd4 */
    *(uint8_t *)(0x101db7bc0 + 0xb) = 0x65;  /* 0x100d6dbe8 */
    *(uint8_t *)(0x101db7bc0 + 0xc) = 0x6e;  /* 0x100d6dbf4 */
    *(uint8_t *)(0x101db7bc0 + 0xd) = 0x64;  /* 0x100d6dc04 */
    *(uint8_t *)(0x101db7bc0 + 0xe) = (0x5d & ~ 0x38) | 0x20;  /* 0x100d6dc20 */
    *(uint8_t *)(0x101db7bc0 + 0xf) = 0x7e;  /* 0x100d6dc38 */
    *(uint8_t *)(0x101db7bc0 + 0x10) = 0x65;  /* 0x100d6dc48 */
    *(uint8_t *)(0x101db7bc0 + 0x11) = 0x72;  /* 0x100d6dc60 */
    *(uint8_t *)(0x101db7bc0 + 0x12) = 0x55;  /* 0x100d6dc70 */
    *(uint8_t *)(0x101db7bc0 + 0x13) = (0x12 & ~ 0x61) | 0x61;  /* 0x100d6dc8c */
    *(uint8_t *)(0x101db7bc0 + 0x14) = 0x65;  /* 0x100d6dc98 */
    *(uint8_t *)(0x101db7bc0 + 0x15) = 0x72;  /* 0x100d6dca4 */
    *(uint8_t *)(0x101db7bc0 + 0x16) = 0x44;  /* 0x100d6dcb4 */
    *(uint8_t *)(0x101db7bc0 + 0x17) = 0x61;  /* 0x100d6dcc0 */
    *(uint8_t *)(0x101db7bc0 + 0x18) = 0x74;  /* 0x100d6dcd0 */
    *(uint8_t *)(0x101db7bc0 + 0x19) = (0xa2 & ~ 0xd8) | 0x58 ^ 0x1b;  /* 0x100d6dcec */
    *(uint8_t *)(0x101db7bc0 + 0x1a) = 0x20;  /* 0x100d6dcfc */
    *(uint8_t *)(0x101db7bc0 + 0x1b) = 0x3d;  /* 0x100d6dd08 */
    *(uint8_t *)(0x101db7bc0 + 0x1c) = (0x9c & ~ 0x80) | 0x0 ^ 0x21;  /* 0x100d6dd2c */
    *(uint8_t *)(0x101db7bc0 + 0x1d) = 0xffffffffffffffe7;  /* 0x100d6dd40 */
    *(uint8_t *)(0x101db7bc0 + 0x1e) = 0x6e;  /* 0x100d6dd4c */
    *(uint8_t *)(0x101db7bc0 + 0x1f) = 0x22222275;  /* 0x100d6dd58 */
    *(uint8_t *)(0x101db7bc0 + 0x20) = 0x5f;  /* 0x100d6dd74 */
    *(uint8_t *)(0x101db7bc0 + 0x21) = (0x6d & ~ 0xd9) | 0x90 ^ 0xd8;  /* 0x100d6dd94 */
    *(uint8_t *)(0x101db7bc0 + 0x22) = (0x8e & ~ 0xd6) | 0x50 ^ 0x28;  /* 0x100d6ddb4 */
    *(uint8_t *)(0x101db7bc0 + 0x23) = (0x6c & ~ 0xcc) | 0x80 ^ 0xd4;  /* 0x100d6ddcc */
    *(uint8_t *)(0x101db7bc0 + 0x24) = 0x5 | (0xea & ~ 0x67);  /* 0x100d6dde4 */
    *(uint8_t *)(0x101db7bc0 + 0x25) = 0xd3;  /* 0x100d6de00 */
    *(uint8_t *)(0x101db7bc0 + 0x26) = 0x2a;  /* 0x100d6de1c */
    *(uint8_t *)(0x101db7bc0 + 0x27) = 0x26;  /* 0x100d6de2c */
    *(uint8_t *)(0x101db7bc0 + 0x28) = 0xffffff20;  /* 0x100d6de38 */
    *(uint8_t *)(0x101db7bc0 + 0x29) = (0x32 & ~ 0x3) | 0x1 ^ 0x13;  /* 0x100d6de58 */
    *(uint8_t *)(0x101db7bc0 + 0x2a) = 0x41;  /* 0x100d6de68 */
    *(uint8_t *)(0x101db7bc0 + 0x2b) = 0xfffffffffffffffd;  /* 0x100d6de7c */
    *(uint8_t *)(0x101db7bc0 + 0x2c) = 0x72;  /* 0x100d6de88 */
    *(uint8_t *)(0x101db7bc0 + 0x2d) = 0x65;  /* 0x100d6de98 */
    *(uint8_t *)(0x101db7bc0 + 0x2e) = 0x61;  /* 0x100d6dea4 */
    *(uint8_t *)(0x101db7bc0 + 0x2f) = 0x64;  /* 0x100d6deb4 */
    *(uint8_t *)(0x101db7bc0 + 0x30) = 0x7d;  /* 0x100d6decc */
    *(uint8_t *)(0x101db7bc0 + 0x31) = 0x20;  /* 0x100d6dee0 */
    *(uint8_t *)(0x101db7bc0 + 0x32) = 0x69;  /* 0x100d6def0 */
    *(uint8_t *)(0x101db7bc0 + 0x33) = 0xd5;  /* 0x100d6df08 */
    *(uint8_t *)(0x101db7bc0 + 0x34) = 0x69;  /* 0x100d6df14 */
    *(uint8_t *)(0x101db7bc0 + 0x35) = 0x77;  /* 0x100d6df28 */
    *(uint8_t *)(0x101db7bc0 + 0x36) = 0x69;  /* 0x100d6df34 */
    *(uint8_t *)(0x101db7bc0 + 0x37) = 0x69;  /* 0x100d6df4c */
    *(uint8_t *)(0x101db7bc0 + 0x38) = 0x6c;  /* 0x100d6df58 */
    *(uint8_t *)(0x101db7bc0 + 0x39) = (0xca | ~ 0x5c) & 0x7d;  /* 0x100d6df74 */
    *(uint8_t *)(0x101db7bc0 + 0x3a) = 0x7a;  /* 0x100d6df80 */
    *(uint8_t *)(0x101db7bc0 + 0x3b) = (0x1b & ~ 0x7e) | 0x64;  /* 0x100d6df98 */
    *(uint8_t *)(0x101db7bc0 + 0x3c) = 0x67;  /* 0x100d6dfac */
    *(uint8_t *)(0x101db7bc0 + 0x3d) = 0x20;  /* 0x100d6dfbc */
    *(uint8_t *)(0x101db7bc0 + 0x3e) = 0x61;  /* 0x100d6dfcc */
    *(uint8_t *)(0x101db7bc0 + 0x3f) = (0xbe | ~ 0x61) & 0x61;  /* 0x100d6dfe4 */
    *(uint8_t *)(0x101db7bc0 + 0x40) = 0x72;  /* 0x100d6dff0 */
    *(uint8_t *)(0x101db7bc0 + 0x41) = 0x65;  /* 0x100d6dffc */
    *(uint8_t *)(0x101db7bc0 + 0x42) = 0x6e;  /* 0x100d6e00c */
    *(uint8_t *)(0x101db7bc0 + 0x43) = 0x7f;  /* 0x100d6e01c */
    *(uint8_t *)(0x101db7bc0 + 0x44) = (0xb7 & ~ 0x20) | 0x0 ^ 0xf2;  /* 0x100d6e03c */
    *(uint8_t *)(0x101db7bc0 + 0x45) = 0x72;  /* 0x100d6e048 */
    *(uint8_t *)(0x101db7bc0 + 0x46) = 0x65;  /* 0x100d6e058 */
    *(uint8_t *)(0x101db7bc0 + 0x47) = 0xdf & (0x25 | ~ 0x57);  /* 0x100d6e074 */
    *(uint8_t *)(0x101db7bc0 + 0x48) = 0x20;  /* 0x100d6e080 */
    *(uint8_t *)(0x101db7bc0 + 0x49) = 0xdd & (0xae | ~ 0xcc);  /* 0x100d6e0a0 */
    *(uint8_t *)(0x101db7bc0 + 0x4a) = 0x61;  /* 0x100d6e0ac */
    *(uint8_t *)(0x101db7bc0 + 0x4b) = (0x78 & ~ 0x1b) | 0x3;  /* 0x100d6e0c4 */
    *(uint8_t *)(0x101db7bc0 + 0x4c) = 0x6b;  /* 0x100d6e0d0 */
    *(uint8_t *)(0x101db7bc0 + 0x4d) = 0x65;  /* 0x100d6e0dc */
    *(uint8_t *)(0x101db7bc0 + 0x4e) = (0x89 & ~ 0xe7) | 0x66;  /* 0x100d6e0f8 */
    *(uint8_t *)(0x101db7bc0 + 0x4f) = 0x64;  /* 0x100d6e108 */
    *(uint8_t *)(0x101db7bc0 + 0x50) = 0x25;  /* 0x100d6e124 */
    *(uint8_t *)(0x101db7bc0 + 0x51) = 0x2b;  /* 0x100d6e13c */
    *(uint8_t *)(0x101db7bc0 + 0x52) = 0x3a;  /* 0x100d6e154 */
    *(uint8_t *)(0x101db7b4b) = (0x5c & ~ 0x6d) | 0x21;  /* 0x100d6e17c */
    *(uint8_t *)(0x101db7b4b + 0x1) = 0xffffff2e;  /* 0x100d6e188 */
    *(uint8_t *)(0x101db7b4b + 0x2) = 0xffffff39;  /* 0x100d6e194 */
    *(uint8_t *)(0x101db7b4b + 0x3) = (0x84 | ~ 0x49) & 0x7b;  /* 0x100d6e1b0 */
    *(uint8_t *)(0x101db7b4b + 0x4) = 0x3e;  /* 0x100d6e1c4 */
    *(uint8_t *)(0x101db7b4b + 0x5) = 0x35;  /* 0x100d6e1d0 */
    *(uint8_t *)(0x101db7b4b + 0x6) = 0x74;  /* 0x100d6e1e8 */
    *(uint8_t *)(0x101db7b4b + 0x7) = 0x57;  /* 0x100d6e1f8 */
    *(uint8_t *)(0x101db7b4b + 0x8) = 0x49;  /* 0x100d6e204 */
    *(uint8_t *)(0x101db7b4b + 0x9) = 0x7e;  /* 0x100d6e218 */
    *(uint8_t *)(0x101db7b4b + 0xa) = 0x0;  /* 0x100d6e228 */
    *(uint8_t *)(0x101db7cc0 + 0xc) = 0x7f;  /* 0x100d6e244 */
    *(uint8_t *)(0x101db7cc0 + 0xd) = 0x74;  /* 0x100d6e254 */
    *(uint8_t *)(0x101db7cc0 + 0xe) = 0x61;  /* 0x100d6e260 */
    *(uint8_t *)(0x101db7cc0 + 0xf) = 0x6c;  /* 0x100d6e268 */
    *(uint8_t *)(0x101db7cc0 + 0x10) = 0x1e;  /* 0x100d6e280 */
    *(uint64_t *)(0x10208179c) = 0x1;  /* 0x100d6e284 */
    uint64_t t_e28c = (uint64_t)_objc_retain(a0);  /* 0x100d6e28c */
    uint64_t t_e290 = sub_100da2960(t_e28c, 0xa7, 0x6c, 0x93, 0x101db7b60, 0x101db7bc0);  /* 0x100d6e290 */
    uint64_t t_e2b8 = sub_100dee7fc(0x101db7b4b, 0xbd8, 0x4ec, 0x8, 0x10, 0x14);  /* 0x100d6e2b8 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(t_e290 + 0x98)) == 0x0 ? 1 : 0);  /* 0x100d6e2c8 */
    if (((*(uint64_t *)(t_e290 + 0x98)) == 0x0 ) goto L_100d6e2dc;  /* 0x100d6e2d8 */
    goto L_100d6e35c;  /* 0x100d6e2d8 */
    uint64_t t_e2e0 = sub_100d7dc8c(0x8, 0xbd8, 0x4ec, 0x8, 0x10, 0x14);  /* 0x100d6e2e0 */
    *(uint64_t *)(t_e2e0) = 0;  /* 0x100d6e2e8 */
    *(uint64_t *)(t_e290 + 0x98) = t_e2e0;  /* 0x100d6e2ec */
    *(uint64_t *)(t_e290 + 0x4) = (*(uint32_t *)(t_e290 + 0x4)) | 0x18;  /* 0x100d6e2fc */
    uint64_t t_e308 = (uint64_t)_objc_alloc_init([rmTXO2rDx2 class], 0xbd8, 0x4ec);  /* 0x100d6e308 */
    *(uint64_t *)(t_e2e0) = t_e308;  /* 0x100d6e310 */
    _objc_release(*(uint64_t *)(t_e2e0));  /* 0x100d6e318 */
    id r_e32c = [*(uint64_t *)(t_e2e0) setDevice:a0];  /* 0x100d6e32c */
    _objc_release(a0);  /* 0x100d6e334 */
    return 0x1;  /* 0x100d6e358 */
    ___assert_rtn(0x101db7c40, 0x101db7c80, 0x9e);  /* 0x100d6e378 */
    __builtin_trap();  /* brk ##1 */  /* 0x100d6e37c */
L_100d6e380:;
L_100d6e384:;
    _objc_release(a0);  /* 0x100d6e38c */
    __Unwind_Resume(0, 0x101db7c80, 0x9e);  /* 0x100d6e394 */
}

// ---- 0x100d6e398..0x100d6e4e0 (82 insns) ----
uint64_t sub_100d6e398(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_e3bc;
    uint64_t t_e414;
    uint64_t t_e438;
    uint64_t t_e440;
    uint64_t t_e448;
    uint64_t t_e44c;
    uint64_t t_e46c;
    uint64_t t_e49c;
    uint64_t t_e4dc;
L_100d6e398:;
    *(uint64_t *)(frame + 0x44) = 0x101db9e80;  /* 0x100d6e3b8 */
    uint64_t t_e3bc = sub_100d872e4(a0, a1, a2, a3, a4, a5);  /* 0x100d6e3bc */
    *(uint64_t *)(frame + 0x40) = (t_e3bc == 0x0 ? 1 : 0);  /* 0x100d6e3c8 */
    *(uint64_t *)(frame + 0x34) = 0x101db9e90;  /* 0x100d6e3dc */
    *(uint64_t *)(frame + 0x24) = 0x101db9ea0;  /* 0x100d6e3e8 */
    *(uint64_t *)(frame + 0x14) = 0x101db9eb0;  /* 0x100d6e3f4 */
    *(uint64_t *)(frame + 0x4) = 0x101db8d60;  /* 0x100d6e400 */
    *(uint64_t *)(frame + 0x0) = 0x12;  /* 0x100d6e408 */
    if ((t_e3bc == 0x0 ) goto L_100d6e4dc;  /* 0x100d6e410 */
    goto L_100d6e414;  /* 0x100d6e410 */
    uint64_t t_e414 = sub_100da2960(t_e3bc, a1, a2, a3, a4, a5);  /* 0x100d6e414 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(t_e414 + 0x98)) == 0x0 ? 1 : 0);  /* 0x100d6e424 */
    if (((*(uint64_t *)(t_e414 + 0x98)) == 0x0 ) goto L_100d6e4dc;  /* 0x100d6e434 */
    goto L_100d6e438;  /* 0x100d6e434 */
    uint64_t t_e438 = sub_100da2960(t_e414, a1, a2, a3, a4, a5);  /* 0x100d6e438 */
    uint64_t t_e440 = sub_100da29f8(t_e438, a1, a2, a3, a4, a5);  /* 0x100d6e440 */
    uint64_t t_e448 = sub_100d6e4e0(t_e440, a1, a2, a3, a4, a5);  /* 0x100d6e448 */
    uint64_t t_e44c = sub_100d872e4(t_e448, a1, a2, a3, a4, a5);  /* 0x100d6e44c */
    *(uint64_t *)(frame + 0x20) = (t_e44c == 0x0 ? 1 : 0);  /* 0x100d6e458 */
    if ((t_e44c == 0x0 ) goto L_100d6e4a0;  /* 0x100d6e468 */
    goto L_100d6e46c;  /* 0x100d6e468 */
    uint64_t t_e46c = sub_100da2960(t_e44c, a1, a2, a3, a4, a5);  /* 0x100d6e46c */
    *(uint64_t *)(frame + 0x10) = (x21 == 0x0 ? 1 : 0);  /* 0x100d6e47c */
    if ((x21 == 0x0 ) goto L_100d6e4a0;  /* 0x100d6e48c */
    goto L_100d6e490;  /* 0x100d6e48c */
    /* ldr x0, [x210] (untracked base) */
    _objc_release(x0);  /* 0x100d6e494 */
    uint64_t t_e49c = sub_100d7dea4(x21, a1, a2, a3, a4, a5);  /* 0x100d6e49c */
    *(uint64_t *)(t_e438 + 0x88) = 0;  /* 0x100d6e4a0 */
    *(uint64_t *)(t_e438 + 0x98) = 0;  /* 0x100d6e4a4 */
    *(uint64_t *)(t_e438 + 0x4) = (*(uint32_t *)(t_e438 + 0x4)) & 0xffffffe7;  /* 0x100d6e4b0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d6e4d8;  /* 0x100d6e4d0 */
L_100d6e4d4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d6e4d4 */
L_100d6e4d8:;
    goto L_100dfed70;  /* 0x100d6e4d8 */
L_100d6e4dc:;
    uint64_t t_e4dc = sub_10182a06c(t_e440, a1, a2, a3, a4, a5);  /* 0x100d6e4dc */
}

// ---- 0x100d6e4e0..0x100d6e670 (100 insns) ----
uint64_t sub_100d6e4e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t r_e618;
    uint64_t r_e630;
    uint64_t t_e504;
    uint64_t t_e568;
    uint64_t t_e578;
    uint64_t t_e5e8;
    uint64_t t_e620;
L_100d6e4e0:;
    *(uint64_t *)(frame + 0x54) = 0x101db9ec0;  /* 0x100d6e500 */
    uint64_t t_e504 = sub_100d872e4(a0, a1, a2, a3, a4, a5);  /* 0x100d6e504 */
    *(uint64_t *)(frame + 0x50) = (t_e504 == 0x0 ? 1 : 0);  /* 0x100d6e518 */
    *(uint64_t *)(frame + 0x44) = 0x101db8d60;  /* 0x100d6e524 */
    *(uint64_t *)(frame + 0x40) = 0x14;  /* 0x100d6e52c */
    *(uint64_t *)(frame + 0x34) = 0x101db9ed0;  /* 0x100d6e538 */
    *(uint64_t *)(frame + 0x24) = 0x101db9ee0;  /* 0x100d6e544 */
    *(uint64_t *)(frame + 0x14) = 0x101db8d60;  /* 0x100d6e548 */
    *(uint64_t *)(frame + 0x10) = 0x18;  /* 0x100d6e550 */
    *(uint64_t *)(frame + 0x4) = 0x101db9ef0;  /* 0x100d6e55c */
    if ((t_e504 == 0x0 ) goto L_100d6e574;  /* 0x100d6e564 */
    goto L_100d6e568;  /* 0x100d6e564 */
    uint64_t t_e568 = sub_100da2960(t_e504, a1, a2, a3, a4, a5);  /* 0x100d6e568 */
    goto L_100d6e578;  /* 0x100d6e570 */
L_100d6e574:;
L_100d6e578:;
    uint64_t t_e578 = sub_100da29f8(t_e568, a1, a2, a3, a4, a5);  /* 0x100d6e578 */
    *(uint64_t *)(frame + 0x30) = ((*(int32_t *)(t_e578 + 0x50)) == 0x0 ? 1 : 0);  /* 0x100d6e590 */
    if (((*(int32_t *)(t_e578 + 0x50)) == 0x0 ) goto L_100d6e60c;  /* 0x100d6e5a0 */
    goto L_100d6e5a4;  /* 0x100d6e5a0 */
    /* ldr x0, [x200] (untracked base) */
    *(uint64_t *)(frame + 0x20) = ((*(uint16_t *)(x0 + 0x54)) == 0x1 ? 1 : 0);  /* 0x100d6e5b4 */
    if (((*(uint16_t *)(x0 + 0x54)) == 0x1 ) goto L_100d6e5e8;  /* 0x100d6e5c4 */
    goto L_100d6e5c8;  /* 0x100d6e5c4 */
    *(uint64_t *)(frame + 0x0) = ((x20 + 0x8) == (x20 + (*(int32_t *)(t_e578 + 0x50))) ? 1 : 0);  /* 0x100d6e5d4 */
    if (((x20 + 0x8) == (x20 + (*(int32_t *)(t_e578 + 0x50))) ) goto L_100d6e60c;  /* 0x100d6e5e4 */
    goto L_100d6e5a4;  /* 0x100d6e5e4 */
    uint64_t t_e5e8 = sub_100d71cc0(x0, a1, a2, a3, a4, a5);  /* 0x100d6e5e8 */
    *(uint64_t *)(frame + 0x0) = ((x20 + 0x8) + 0x8 == (x20 + (*(int32_t *)(t_e578 + 0x50))) ? 1 : 0);  /* 0x100d6e5f8 */
    if (((x20 + 0x8) + 0x8 == (x20 + (*(int32_t *)(t_e578 + 0x50))) ) goto L_100d6e60c;  /* 0x100d6e608 */
    goto L_100d6e5a4;  /* 0x100d6e608 */
    id r_e618 = [*(uint64_t *)(0x0) QjBYJMOg8p:a2];  /* 0x100d6e618 */
    uint64_t t_e620 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e618);  /* 0x100d6e620 */
    id r_e630 = [t_e620 removeAllObjects:a2];  /* 0x100d6e630 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d6e658;  /* 0x100d6e650 */
L_100d6e654:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d6e654 */
L_100d6e658:;
    goto L_1018dae94;  /* 0x100d6e658 */
L_100d6e65c:;
    _objc_release(t_e620);  /* 0x100d6e664 */
    __Unwind_Resume(t_e620, @selector(removeAllObjects), a2);  /* 0x100d6e66c */
}

// ---- 0x100d6e670..0x100d6f37c (835 insns) ----
uint64_t sub_100d6e670(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t r_f274;
    uint64_t r_f28c;
    uint64_t r_f2a4;
    uint64_t r_f2dc;
    uint64_t t_f214;
    uint64_t t_f218;
    uint64_t t_f238;
    uint64_t t_f2ac;
    uint64_t t_f2e4;
    uint64_t t_f2ec;
L_100d6e670:;
    *(uint64_t *)(frame + 0x84) = 0x101db9f00;  /* 0x100d6e6a4 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(0x1020817a0)) == 0x0 ? 1 : 0);  /* 0x100d6e6bc */
    *(uint64_t *)(frame + 0x74) = 0x101db8d60;  /* 0x100d6e6d0 */
    *(uint64_t *)(frame + 0x70) = 0x1c;  /* 0x100d6e6e0 */
    *(uint64_t *)(frame + 0x64) = 0x101db9f10;  /* 0x100d6e6e4 */
    *(uint64_t *)(frame + 0x54) = 0x101db9f20;  /* 0x100d6e6f0 */
    *(uint64_t *)(frame + 0x44) = 0x101db8d60;  /* 0x100d6e6f4 */
    *(uint64_t *)(frame + 0x40) = 0x2e;  /* 0x100d6e6fc */
    *(uint64_t *)(frame + 0x34) = 0x101db9f30;  /* 0x100d6e708 */
    *(uint64_t *)(frame + 0x24) = 0x101db8d60;  /* 0x100d6e70c */
    *(uint64_t *)(frame + 0x20) = 0x2d;  /* 0x100d6e714 */
    *(uint64_t *)(frame + 0x14) = 0x101db8d60;  /* 0x100d6e718 */
    *(uint64_t *)(frame + 0x10) = 0x2e;  /* 0x100d6e71c */
    *(uint64_t *)(frame + 0x4) = 0x101db8d60;  /* 0x100d6e720 */
    *(uint64_t *)(frame + 0x0) = 0x2e;  /* 0x100d6e724 */
    if (((*(uint32_t *)(0x1020817a0)) == 0x0 ) goto L_100d6e730;  /* 0x100d6e72c */
    goto L_100d6f208;  /* 0x100d6e72c */
    *(uint8_t *)(0x101db7dc0) = 0x6a;  /* 0x100d6e754 */
    *(uint8_t *)(0x101db7dc0 + 0x1) = 0x7e;  /* 0x100d6e76c */
    *(uint8_t *)(0x101db7dc0 + 0x2) = (0x8e & ~ 0xae) | 0x20;  /* 0x100d6e788 */
    *(uint8_t *)(0x101db7dc0 + 0x3) = 0x23;  /* 0x100d6e7a4 */
    *(uint8_t *)(0x101db7dc0 + 0x4) = 0x3d;  /* 0x100d6e7b4 */
    *(uint8_t *)(0x101db7dc0 + 0x5) = 0x6d;  /* 0x100d6e7cc */
    *(uint8_t *)(0x101db7dc0 + 0x6) = 0x6e;  /* 0x100d6e7dc */
    *(uint8_t *)(0x101db7dc0 + 0x7) = 0x75;  /* 0x100d6e7ec */
    *(uint8_t *)(0x101db7dc0 + 0x8) = 0x6c;  /* 0x100d6e800 */
    *(uint8_t *)(0x101db7dc0 + 0x9) = 0x7d;  /* 0x100d6e818 */
    *(uint8_t *)(0x101db7dc0 + 0xa) = 0xe9;  /* 0x100d6e830 */
    *(uint8_t *)(0x101db7dc0 + 0xb) = 0x55555574;  /* 0x100d6e83c */
    *(uint8_t *)(0x101db7dc0 + 0xc) = (0x3c & ~ 0x4e) | 0x42;  /* 0x100d6e854 */
    *(uint8_t *)(0x101db7dc0 + 0xd) = 0x20;  /* 0x100d6e860 */
    *(uint8_t *)(0x101db7dc0 + 0xe) = 0xffffff26;  /* 0x100d6e86c */
    *(uint8_t *)(0x101db7dc0 + 0xf) = 0x26;  /* 0x100d6e87c */
    *(uint8_t *)(0x101db7dc0 + 0x10) = (0xe5 | ~ 0x3a) & 0x3a;  /* 0x100d6e898 */
    *(uint8_t *)(0x101db7dc0 + 0x11) = (0x21 & ~ 0x9d) | 0x9c ^ 0x9e;  /* 0x100d6e8b8 */
    *(uint8_t *)(0x101db7dc0 + 0x12) = 0x43;  /* 0x100d6e8c4 */
    *(uint8_t *)(0x101db7dc0 + 0x13) = 0xffffff6f;  /* 0x100d6e8d0 */
    *(uint8_t *)(0x101db7dc0 + 0x14) = (0xc5 | ~ 0x54) & 0x7e;  /* 0x100d6e8ec */
    *(uint8_t *)(0x101db7dc0 + 0x15) = 0x74;  /* 0x100d6e8fc */
    *(uint8_t *)(0x101db7dc0 + 0x16) = 0x1b;  /* 0x100d6e918 */
    *(uint8_t *)(0x101db7dc0 + 0x17) = 0x78;  /* 0x100d6e928 */
    *(uint8_t *)(0x101db7dc0 + 0x18) = 0x8b;  /* 0x100d6e934 */
    *(uint8_t *)(0x101db7dc0 + 0x19) = 0xffffff20;  /* 0x100d6e940 */
    *(uint8_t *)(0x101db7dc0 + 0x1a) = 0x6f;  /* 0x100d6e950 */
    *(uint8_t *)(0x101db7dc0 + 0x1b) = 0xffffff72;  /* 0x100d6e95c */
    *(uint8_t *)(0x101db7dc0 + 0x1c) = 0x20;  /* 0x100d6e968 */
    *(uint8_t *)(0x101db7dc0 + 0x1d) = 0x6f;  /* 0x100d6e980 */
    *(uint8_t *)(0x101db7dc0 + 0x1e) = 0x11111161;  /* 0x100d6e98c */
    *(uint8_t *)(0x101db7dc0 + 0x1f) = 0x63;  /* 0x100d6e998 */
    *(uint8_t *)(0x101db7dc0 + 0x20) = 0x6b;  /* 0x100d6e9a8 */
    *(uint8_t *)(0x101db7dc0 + 0x21) = 0x65;  /* 0x100d6e9b4 */
    *(uint8_t *)(0x101db7dc0 + 0x22) = 0x6e;  /* 0x100d6e9c4 */
    *(uint8_t *)(0x101db7dc0 + 0x23) = 0x2;  /* 0x100d6e9dc */
    *(uint8_t *)(0x101db7dc0 + 0x24) = 0x20;  /* 0x100d6e9e8 */
    *(uint8_t *)(0x101db7dc0 + 0x25) = (0x24 & ~ 0x4a) | 0x4a;  /* 0x100d6ea04 */
    *(uint8_t *)(0x101db7dc0 + 0x26) = 0xffffffffffffffff;  /* 0x100d6ea18 */
    *(uint8_t *)(0x101db7dc0 + 0x27) = 0x75;  /* 0x100d6ea2c */
    *(uint8_t *)(0x101db7dc0 + 0x28) = 0x70;  /* 0x100d6ea44 */
    *(uint8_t *)(0x101db7dc0 + 0x29) = 0xb7 & (0xdc | ~ 0xb5);  /* 0x100d6ea64 */
    *(uint8_t *)(0x101db7dc0 + 0x2a) = 0x6e;  /* 0x100d6ea74 */
    *(uint8_t *)(0x101db7dc0 + 0x2b) = 0x6b;  /* 0x100d6ea8c */
    *(uint8_t *)(0x101db7dc0 + 0x2c) = 0xfb;  /* 0x100d6eaa4 */
    *(uint8_t *)(0x101db7dc0 + 0x2d) = 0x6f;  /* 0x100d6eab8 */
    *(uint8_t *)(0x101db7dc0 + 0x2e) = 0xdf & (0xb6 | ~ 0xd7);  /* 0x100d6ead8 */
    *(uint8_t *)(0x101db7dc0 + 0x2f) = 0x6c;  /* 0x100d6eae4 */
    *(uint8_t *)(0x101db7dc0 + 0x30) = 0x69;  /* 0x100d6eaf4 */
    *(uint8_t *)(0x101db7dc0 + 0x31) = 0x7a;  /* 0x100d6eb04 */
    *(uint8_t *)(0x101db7dc0 + 0x32) = 0x65;  /* 0x100d6eb10 */
    *(uint8_t *)(0x101db7dc0 + 0x33) = (0x43 & ~ 0xfd) | 0xbc ^ 0xda;  /* 0x100d6eb34 */
    *(uint8_t *)(0x101db7dc0 + 0x34) = 0x21;  /* 0x100d6eb44 */
    *(uint8_t *)(0x101db7dc0 + 0x35) = 0x85 | (0x5a & ~ 0x85);  /* 0x100d6eb64 */
    *(uint8_t *)(0x101db7dc0 + 0x36) = 0x81 | (0x7e & ~ 0xc5);  /* 0x100d6eb80 */
    *(uint8_t *)(0x101db7dc0 + 0x37) = 0x90 | (0x4e & ~ 0xd8);  /* 0x100d6eba0 */
    *(uint8_t *)(0x101db7dc0 + 0x38) = 0x64;  /* 0x100d6ebb0 */
    *(uint8_t *)(0x101db7dc0 + 0x39) = 0x75;  /* 0x100d6ebc4 */
    *(uint8_t *)(0x101db7dc0 + 0x3a) = 0x79;  /* 0x100d6ebd4 */
    *(uint8_t *)(0x101db7dc0 + 0x3b) = 0xb5 & (0x4a | ~ 0x25);  /* 0x100d6ebf4 */
    *(uint8_t *)(0x101db7dc0 + 0x3c) = (0x9d | ~ 0x17) & 0x77;  /* 0x100d6ec10 */
    *(uint8_t *)(0x101db7dc0 + 0x3d) = 0x2e;  /* 0x100d6ec24 */
    *(uint8_t *)(0x101db7dc0 + 0x3e) = 0x63;  /* 0x100d6ec34 */
    *(uint8_t *)(0x101db7dc0 + 0x3f) = 0xffffff61;  /* 0x100d6ec40 */
    *(uint8_t *)(0x101db7dc0 + 0x40) = (0x42 & ~ 0xf9) | 0xb9 ^ 0xd7;  /* 0x100d6ec64 */
    *(uint8_t *)(0x101db7dc0 + 0x41) = 0xffffffffffffffed;  /* 0x100d6ec78 */
    *(uint8_t *)(0x101db7dc0 + 0x42) = (0x60 & ~ 0xf) | 0xf ^ 0x4f;  /* 0x100d6ec98 */
    *(uint8_t *)(0x101db7dc0 + 0x43) = 0x49;  /* 0x100d6eca8 */
    *(uint8_t *)(0x101db7dc0 + 0x44) = 0x6d;  /* 0x100d6ecb8 */
    *(uint8_t *)(0x101db7dc0 + 0x45) = 0x47;  /* 0x100d6ecc8 */
    *(uint8_t *)(0x101db7dc0 + 0x46) = 0x75;  /* 0x100d6ecdc */
    *(uint8_t *)(0x101db7dc0 + 0x47) = 0x69;  /* 0x100d6ece8 */
    *(uint8_t *)(0x101db7dc0 + 0x48) = 0xee & (0x31 | ~ 0x6e);  /* 0x100d6ed08 */
    *(uint8_t *)(0x101db7dc0 + 0x49) = (0xf5 & ~ 0x3) | 0x2 ^ 0xffffffbf;  /* 0x100d6ed28 */
    *(uint8_t *)(0x101db7dc0 + 0x4a) = 0x6d;  /* 0x100d6ed38 */
    *(uint8_t *)(0x101db7dc0 + 0x4b) = 0x7f;  /* 0x100d6ed54 */
    *(uint8_t *)(0x101db7dc0 + 0x4c) = 0x6c;  /* 0x100d6ed60 */
    *(uint8_t *)(0x101db7dc0 + 0x4d) = (0xd7 & ~ 0x9a) | 0x8;  /* 0x100d6ed74 */
    *(uint8_t *)(0x101db7dc0 + 0x4e) = 0x65;  /* 0x100d6ed80 */
    *(uint8_t *)(0x101db7dc0 + 0x4f) = (0x45 | ~ 0xce) & 0xfe;  /* 0x100d6ed98 */
    *(uint8_t *)(0x101db7dc0 + 0x50) = (0xca | ~ 0x54) & 0x75;  /* 0x100d6edb4 */
    *(uint8_t *)(0x101db7dc0 + 0x51) = 0x6c;  /* 0x100d6edc0 */
    *(uint8_t *)(0x101db7dc0 + 0x52) = (0xb0 & ~ 0xef) | 0x4f;  /* 0x100d6edd8 */
    *(uint8_t *)(0x101db7dc0 + 0x53) = 0x59;  /* 0x100d6edf0 */
    *(uint8_t *)(0x101db7dc0 + 0x54) = 0x6e;  /* 0x100d6edfc */
    *(uint8_t *)(0x101db7dc0 + 0x55) = 0x69;  /* 0x100d6ee08 */
    *(uint8_t *)(0x101db7dc0 + 0x56) = 0x74;  /* 0x100d6ee18 */
    *(uint8_t *)(0x101db7dc0 + 0x57) = 0x28;  /* 0x100d6ee24 */
    *(uint8_t *)(0x101db7dc0 + 0x58) = 0xeeeeee29;  /* 0x100d6ee30 */
    *(uint8_t *)(0x101db7dc0 + 0x59) = 0xeeeeee3f;  /* 0x100d6ee3c */
    *(uint8_t *)(0x101db7dc0 + 0x5a) = 0x22;  /* 0x100d6ee4c */
    *(uint8_t *)(0x101db7dc0 + 0x5b) = (0x97 | ~ 0x68) & 0x68;  /* 0x100d6ee64 */
    *(uint8_t *)(0x101db7d40) = 0xffffff49;  /* 0x100d6ee80 */
    *(uint8_t *)(0x101db7d40 + 0x1) = (0xca & ~ 0xa7) | 0x25;  /* 0x100d6ee94 */
    *(uint8_t *)(0x101db7d40 + 0x2) = 0x47;  /* 0x100d6eea4 */
    *(uint8_t *)(0x101db7d40 + 0x3) = (0xaf & ~ 0xe9) | 0x40 ^ 0x33333333;  /* 0x100d6eec0 */
    *(uint8_t *)(0x101db7d40 + 0x4) = (0xb | ~ 0x9d) & 0xfd;  /* 0x100d6eed8 */
    *(uint8_t *)(0x101db7d40 + 0x5) = 0x28;  /* 0x100d6eef8 */
    *(uint8_t *)(0x101db7d40 + 0x6) = (0xa7 & ~ 0xee) | 0x48;  /* 0x100d6ef14 */
    *(uint8_t *)(0x101db7d40 + 0x7) = 0xae;  /* 0x100d6ef2c */
    *(uint8_t *)(0x101db7d40 + 0x8) = (0xfa & ~ 0x8a) | 0x0;  /* 0x100d6ef48 */
    *(uint8_t *)(0x101db7d40 + 0x9) = 0xffffff6c;  /* 0x100d6ef54 */
    *(uint8_t *)(0x101db7d40 + 0xa) = 0x1111114d;  /* 0x100d6ef60 */
    *(uint8_t *)(0x101db7d40 + 0xb) = (0xae & ~ 0xcb) | 0x41;  /* 0x100d6ef78 */
    *(uint8_t *)(0x101db7d40 + 0xc) = 0x7d;  /* 0x100d6ef90 */
    *(uint8_t *)(0x101db7d40 + 0xd) = 0xa6;  /* 0x100d6efb0 */
    *(uint8_t *)(0x101db7d40 + 0xe) = 0x6c;  /* 0x100d6efbc */
    *(uint8_t *)(0x101db7d40 + 0xf) = 0xf5;  /* 0x100d6efdc */
    *(uint8_t *)(0x101db7d40 + 0x10) = 0x4e;  /* 0x100d6efec */
    *(uint8_t *)(0x101db7d40 + 0x11) = 0x7f;  /* 0x100d6f000 */
    *(uint8_t *)(0x101db7d40 + 0x12) = 0x77;  /* 0x100d6f00c */
    *(uint8_t *)(0x101db7d40 + 0x13) = 0x46;  /* 0x100d6f01c */
    *(uint8_t *)(0x101db7d40 + 0x14) = (0x58 & ~ 0xfb) | 0xa3 ^ 0xd1;  /* 0x100d6f038 */
    *(uint8_t *)(0x101db7d40 + 0x15) = 0x6f;  /* 0x100d6f04c */
    *(uint8_t *)(0x101db7d40 + 0x16) = 0x6f;  /* 0x100d6f064 */
    *(uint8_t *)(0x101db7d40 + 0x17) = 0x67;  /* 0x100d6f078 */
    *(uint8_t *)(0x101db7d40 + 0x18) = 0x0;  /* 0x100d6f084 */
    *(uint8_t *)(0x101db7d00) = (0xd1 | ~ 0x47) & 0x6f;  /* 0x100d6f0a8 */
    *(uint8_t *)(0x101db7d00 + 0x1) = 0x6d;  /* 0x100d6f0b4 */
    *(uint8_t *)(0x101db7d00 + 0x2) = (0xb1 | ~ 0x29) & 0x6f;  /* 0x100d6f0c8 */
    *(uint8_t *)(0x101db7d00 + 0x3) = 0xa;  /* 0x100d6f0e0 */
    *(uint8_t *)(0x101db7d00 + 0x4) = 0x6d;  /* 0x100d6f0f4 */
    *(uint8_t *)(0x101db7d00 + 0x5) = 0xffffffffffffffdf;  /* 0x100d6f108 */
    *(uint8_t *)(0x101db7d00 + 0x6) = 0x69;  /* 0x100d6f118 */
    *(uint8_t *)(0x101db7d00 + 0x7) = 0x6d;  /* 0x100d6f124 */
    *(uint8_t *)(0x101db7d00 + 0x8) = 0x70;  /* 0x100d6f134 */
    *(uint8_t *)(0x101db7d00 + 0x9) = (0x60 & ~ 0x95) | 0x95 ^ 0x99999999;  /* 0x100d6f14c */
    *(uint8_t *)(0x101db7d00 + 0xa) = 0x5f;  /* 0x100d6f15c */
    *(uint8_t *)(0x101db7d00 + 0xb) = 0x6d;  /* 0x100d6f168 */
    *(uint8_t *)(0x101db7d00 + 0xc) = 0x65;  /* 0x100d6f178 */
    *(uint8_t *)(0x101db7d00 + 0xd) = (0xec & ~ 0x27) | 0x3 ^ 0xffffffbf;  /* 0x100d6f194 */
    /* 0x100d6f1a0: bfxil w12, w10, #0, #5 */
    *(uint8_t *)(0x101db7d00 + 0xe) = 0x81;  /* 0x100d6f1a4 */
    *(uint8_t *)(0x101db7d00 + 0xf) = 0x6c;  /* 0x100d6f1b4 */
    *(uint8_t *)(0x101db7d00 + 0x10) = (0xd & ~ 0x23) | 0x22;  /* 0x100d6f1cc */
    *(uint8_t *)(0x101db7d00 + 0x11) = 0xd6;  /* 0x100d6f1e4 */
    *(uint8_t *)(0x101db7d00 + 0x12) = 0x6f;  /* 0x100d6f1f8 */
    *(uint8_t *)(0x101db7d00 + 0x13) = 0x0;  /* 0x100d6f204 */
    *(uint64_t *)(0x1020817a0) = 0x1;  /* 0x100d6f20c */
    uint64_t t_f214 = (uint64_t)_objc_retain(a0);  /* 0x100d6f214 */
    uint64_t t_f218 = sub_100d872e4(t_f214, 0xb1, 0x4e, 0x5, 0x60, 0x9d);  /* 0x100d6f218 */
    *(uint64_t *)(frame + 0x60) = (t_f218 == 0x0 ? 1 : 0);  /* 0x100d6f224 */
    if ((t_f218 == 0x0 ) goto L_100d6f32c;  /* 0x100d6f234 */
    goto L_100d6f238;  /* 0x100d6f234 */
    uint64_t t_f238 = sub_100da2960(t_f218, 0xb1, 0x4e, 0x5, 0x60, 0x9d);  /* 0x100d6f238 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x100d6f248 */
    goto L_100d6f25c;  /* dispatch[0] */  /* 0x100d6f258 */
    _objc_alloc([kpkFDE6wOK class], 0xb1, 0x4e);  /* 0x100d6f264 */
    id r_f274 = [0 initOTyEtM2Gl1:a0];  /* 0x100d6f274 */
    id r_f28c = [*(uint64_t *)(0x4a) setUFD5PLgAsx:r_f274];  /* 0x100d6f28c */
    _objc_release(r_f274);  /* 0x100d6f294 */
    id r_f2a4 = [*(uint64_t *)(0x4a) K2aKqbWCMv:r_f274];  /* 0x100d6f2a4 */
    uint64_t t_f2ac = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f2a4);  /* 0x100d6f2ac */
    _objc_release(t_f2ac);  /* 0x100d6f2b8 */
    *(uint64_t *)(frame + 0x30) = (t_f2ac == 0x0 ? 1 : 0);  /* 0x100d6f2bc */
    if ((t_f2ac == 0x0 ) goto L_100d6f2d0;  /* 0x100d6f2cc */
    goto L_100d6f2f8;  /* 0x100d6f2cc */
    id r_f2dc = [*(uint64_t *)(0x4a) device:r_f274];  /* 0x100d6f2dc */
    uint64_t t_f2e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f2dc);  /* 0x100d6f2e4 */
    uint64_t t_f2ec = sub_100d6f37c(t_f2e4, @selector(device), r_f274, 0x5, 0x60, 0x9d);  /* 0x100d6f2ec */
    _objc_release(t_f2e4);  /* 0x100d6f2f4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d6f328;  /* 0x100d6f320 */
L_100d6f324:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d6f324 */
L_100d6f328:;
    goto L_1018dae94;  /* 0x100d6f328 */
L_100d6f32c:;
    ___assert_rtn(0x101db7d40, 0x101db7d00, 0xc0);  /* 0x100d6f348 */
    __builtin_trap();  /* brk ##1 */  /* 0x100d6f34c */
L_100d6f350:;
L_100d6f354:;
    _objc_release(t_f2e4);  /* 0x100d6f360 */
    goto L_100d6f36c;  /* 0x100d6f364 */
L_100d6f368:;
L_100d6f36c:;
    _objc_release(a0);  /* 0x100d6f370 */
    __Unwind_Resume(0, t_f2e4, 0xc0);  /* 0x100d6f378 */
}

// ---- 0x100d6f37c..0x100d6f4e8 (91 insns) ----
uint64_t sub_100d6f37c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t r_f438;
    uint64_t r_f44c;
    uint64_t r_f460;
    uint64_t r_f478;
    uint64_t t_f3ec;
    uint64_t t_f40c;
    uint64_t t_f424;
L_100d6f37c:;
    *(uint64_t *)(frame + 0x64) = 0x101db9f40;  /* 0x100d6f3a0 */
    _objc_retain(a0);  /* 0x100d6f3a4 */
    *(uint64_t *)(frame + 0x54) = 0x101db8d60;  /* 0x100d6f3b0 */
    *(uint64_t *)(frame + 0x50) = 0x32;  /* 0x100d6f3b8 */
    *(uint64_t *)(frame + 0x44) = 0x101db8d60;  /* 0x100d6f3bc */
    *(uint64_t *)(frame + 0x40) = 0x3d;  /* 0x100d6f3c4 */
    *(uint64_t *)(frame + 0x34) = 0x101db8d60;  /* 0x100d6f3c8 */
    *(uint64_t *)(frame + 0x30) = 0x3d;  /* 0x100d6f3cc */
    *(uint64_t *)(frame + 0x24) = 0x101db8d60;  /* 0x100d6f3d0 */
    *(uint64_t *)(frame + 0x20) = 0x3c;  /* 0x100d6f3d8 */
    *(uint64_t *)(frame + 0x14) = 0x101db8d60;  /* 0x100d6f3dc */
    *(uint64_t *)(frame + 0x10) = 0x3c;  /* 0x100d6f3e0 */
    *(uint64_t *)(frame + 0x4) = 0x101db8d60;  /* 0x100d6f3e4 */
    *(uint64_t *)(frame + 0x0) = 0x3d;  /* 0x100d6f3e8 */
    uint64_t t_f3ec = sub_100d872e4(0, a1, a2, a3, a4, a5);  /* 0x100d6f3ec */
    *(uint64_t *)(frame + 0x60) = (t_f3ec == 0x0 ? 1 : 0);  /* 0x100d6f3f8 */
    if ((t_f3ec == 0x0 ) goto L_100d6f418;  /* 0x100d6f408 */
    goto L_100d6f40c;  /* 0x100d6f408 */
    uint64_t t_f40c = sub_100da2960(t_f3ec, a1, a2, a3, a4, a5);  /* 0x100d6f40c */
    goto L_100d6f41c;  /* 0x100d6f414 */
L_100d6f418:;
L_100d6f41c:;
    uint64_t t_f424 = (uint64_t)_objc_alloc_init(0x4008000000000235, a1, a2);  /* 0x100d6f424 */
    id r_f438 = [t_f424 setDepthWriteEnabled:0x0];  /* 0x100d6f438 */
    id r_f44c = [t_f424 setDepthCompareFunction:0x7];  /* 0x100d6f44c */
    id r_f460 = [a0 newDepthStencilStateWithDescriptor:t_f424];  /* 0x100d6f460 */
    id r_f478 = [*(uint64_t *)(0x0) setK2aKqbWCMv:r_f460];  /* 0x100d6f478 */
    _objc_release(r_f460);  /* 0x100d6f480 */
    _objc_release(t_f424);  /* 0x100d6f488 */
    _objc_release(a0);  /* 0x100d6f490 */
    return 0x1;  /* 0x100d6f4a8 */
    _objc_release(r_f460);  /* 0x100d6f4b8 */
    goto L_100d6f4d0;  /* 0x100d6f4bc */
L_100d6f4c0:;
L_100d6f4c4:;
    goto L_100d6f4d8;  /* 0x100d6f4c8 */
L_100d6f4cc:;
L_100d6f4d0:;
    _objc_release(t_f424);  /* 0x100d6f4d4 */
L_100d6f4d8:;
    _objc_release(a0);  /* 0x100d6f4dc */
    __Unwind_Resume(0, r_f460, r_f460);  /* 0x100d6f4e4 */
}

// ---- 0x100d6f4e8..0x100d71358 (1948 insns) ----
uint64_t sub_100d6f4e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x440];
    uint64_t r_114c;
    uint64_t r_a88;
    uint64_t r_aac;
    uint64_t r_acc;
    uint64_t r_b2c;
    uint64_t r_b4c;
    uint64_t r_b74;
    uint64_t r_b9c;
    uint64_t r_bb8;
    uint64_t r_bdc;
    uint64_t r_bfc;
    uint64_t r_c28;
    uint64_t r_c48;
    uint64_t r_c6c;
    uint64_t r_d04;
    uint64_t r_d44;
    uint64_t r_f94;
    uint64_t r_fa0;
    uint64_t r_fe8;
    uint64_t t_1114;
    uint64_t t_1138;
    uint64_t t_964;
    uint64_t t_96c;
    uint64_t t_970;
    uint64_t t_974;
    uint64_t t_a50;
    uint64_t t_a90;
    uint64_t t_ab4;
    uint64_t t_ad4;
    uint64_t t_b34;
    uint64_t t_b54;
    uint64_t t_b7c;
    uint64_t t_ba4;
    uint64_t t_bc0;
    uint64_t t_c04;
    uint64_t t_c30;
    uint64_t t_c50;
    uint64_t t_c74;
    uint64_t t_c98;
    uint64_t t_d0c;
    uint64_t t_d34;
    uint64_t t_d4c;
    uint64_t t_d74;
    uint64_t t_e28;
    uint64_t t_fa8;
    uint64_t v10_1034;
    uint64_t v10_10a0;
    uint64_t v10_dec;
    uint64_t v21_1064;
    uint64_t v2_f84;
    uint64_t v8_100c;
    uint64_t v8_a68;
    uint64_t v8_ea4;
    uint64_t v8_eb8;
    uint64_t v8_f08;
    uint64_t v8_f10;
    uint64_t v9_1094;
    uint64_t v9_e0c;
    uint64_t v9_e40;
L_100d6f4e8:;
    *(uint64_t *)(frame + 0xc1ffff80) = 0x101db9f50;  /* 0x100d6f530 */
    *(uint64_t *)(frame + 0xc1ffff7c) = ((*(uint32_t *)(0x1020817a4)) == 0x0 ? 1 : 0);  /* 0x100d6f548 */
    *(uint64_t *)(frame + 0xc1ffff70) = 0x101db8d60;  /* 0x100d6f55c */
    *(uint64_t *)(frame + 0xc1ffff6c) = 0x3f;  /* 0x100d6f564 */
    *(uint64_t *)(frame + 0xc1ffff60) = 0x101db9f60;  /* 0x100d6f570 */
    *(uint64_t *)(frame + 0xc1ffff50) = 0x101db9f70;  /* 0x100d6f57c */
    *(uint64_t *)(frame + 0xc1ffff40) = 0x101db8d60;  /* 0x100d6f580 */
    *(uint64_t *)(frame + 0xc1ffff3c) = 0x96;  /* 0x100d6f588 */
    *(uint64_t *)(frame + 0xc1ffff30) = 0x101db9f80;  /* 0x100d6f594 */
    *(uint64_t *)(frame + 0xc1ffff20) = 0x101db9f90;  /* 0x100d6f5a0 */
    *(uint64_t *)(frame + 0xc1ffff10) = 0x101db9fa0;  /* 0x100d6f5ac */
    *(uint64_t *)(frame + 0xc1ffff00) = 0x101db8d60;  /* 0x100d6f5b0 */
    *(uint64_t *)(frame + 0xc1fffefc) = 0x95;  /* 0x100d6f5b8 */
    *(uint64_t *)(frame + 0xc1fffef0) = 0x101db9fb0;  /* 0x100d6f5c4 */
    *(uint64_t *)(frame + 0xc1fffee0) = 0x101db9fc0;  /* 0x100d6f5d0 */
    *(uint64_t *)(frame + 0xc1fffed0) = 0x101db8d60;  /* 0x100d6f5d4 */
    *(uint64_t *)(frame + 0xc1fffecc) = 0x61;  /* 0x100d6f5dc */
    *(uint64_t *)(frame + 0xc1fffec0) = 0x101db8d60;  /* 0x100d6f5e0 */
    *(uint64_t *)(frame + 0xc1fffebc) = 0x61;  /* 0x100d6f5e4 */
    *(uint64_t *)(frame + 0xc1fffeb0) = 0x101db8d60;  /* 0x100d6f5e8 */
    *(uint64_t *)(frame + 0xc1fffeac) = 0x95;  /* 0x100d6f5ec */
    *(uint64_t *)(frame + 0xc1fffea0) = 0x101db8d60;  /* 0x100d6f5f0 */
    *(uint64_t *)(frame + 0xc1fffe9c) = 0x59;  /* 0x100d6f5f8 */
    *(uint64_t *)(frame + 0xc1fffe90) = 0x101db8d60;  /* 0x100d6f5fc */
    *(uint64_t *)(frame + 0xc1fffe8c) = 0x59;  /* 0x100d6f600 */
    *(uint64_t *)(frame + 0xc1fffe80) = 0x101db8d60;  /* 0x100d6f604 */
    *(uint64_t *)(frame + 0xc1fffe7c) = 0x95;  /* 0x100d6f608 */
    *(uint64_t *)(frame + 0xc1fffe70) = 0x101db8d60;  /* 0x100d6f60c */
    *(uint64_t *)(frame + 0xc1fffe6c) = 0x95;  /* 0x100d6f610 */
    *(uint64_t *)(frame + 0xc1fffe60) = 0x101db8d60;  /* 0x100d6f614 */
    *(uint64_t *)(frame + 0xc1fffe5c) = 0x5d;  /* 0x100d6f61c */
    *(uint64_t *)(frame + 0xc1fffe50) = 0x101db8d60;  /* 0x100d6f620 */
    *(uint64_t *)(frame + 0xc1fffe4c) = 0x5d;  /* 0x100d6f624 */
    *(uint64_t *)(frame + 0xc1fffe40) = 0x101db8d60;  /* 0x100d6f628 */
    *(uint64_t *)(frame + 0xc1fffe3c) = 0x95;  /* 0x100d6f62c */
    *(uint64_t *)(frame + 0xc1fffe30) = 0x101db8d60;  /* 0x100d6f630 */
    *(uint64_t *)(frame + 0xc1fffe2c) = 0x60;  /* 0x100d6f638 */
    *(uint64_t *)(frame + 0xc1fffe20) = 0x101db8d60;  /* 0x100d6f63c */
    *(uint64_t *)(frame + 0xc1fffe1c) = 0x60;  /* 0x100d6f640 */
    *(uint64_t *)(frame + 0xc1fffe10) = 0x101db8d60;  /* 0x100d6f644 */
    *(uint64_t *)(frame + 0xc1fffe0c) = 0x95;  /* 0x100d6f648 */
    *(uint64_t *)(frame + 0xc1fffe00) = 0x101db9fd0;  /* 0x100d6f654 */
    *(uint64_t *)(frame + 0xc1fffdf0) = 0x101db8d60;  /* 0x100d6f658 */
    *(uint64_t *)(frame + 0xc1fffdec) = 0x6e;  /* 0x100d6f660 */
    *(uint64_t *)(frame + 0xc1fffde0) = 0x101db8d60;  /* 0x100d6f664 */
    *(uint64_t *)(frame + 0xc1fffddc) = 0x95;  /* 0x100d6f668 */
    *(uint64_t *)(frame + 0xc1fffdd0) = 0x101db8d60;  /* 0x100d6f66c */
    *(uint64_t *)(frame + 0xc1fffdcc) = 0x95;  /* 0x100d6f670 */
    *(uint64_t *)(frame + 0xc1fffdc0) = 0x101db8d60;  /* 0x100d6f674 */
    *(uint64_t *)(frame + 0xc1fffdbc) = 0x94;  /* 0x100d6f67c */
    *(uint64_t *)(frame + 0xc1fffdb0) = 0x101db8d60;  /* 0x100d6f680 */
    *(uint64_t *)(frame + 0xc1fffdac) = 0x94;  /* 0x100d6f684 */
    *(uint64_t *)(frame + 0xc1fffda0) = 0x101db8d60;  /* 0x100d6f688 */
    *(uint64_t *)(frame + 0xc1fffd9c) = 0x93;  /* 0x100d6f690 */
    *(uint64_t *)(frame + 0xc1fffd90) = 0x101db9fe0;  /* 0x100d6f69c */
    *(uint64_t *)(frame + 0xc1fffd80) = 0x101db8d60;  /* 0x100d6f6a0 */
    *(uint64_t *)(frame + 0xc1fffd7c) = 0x78;  /* 0x100d6f6a8 */
    *(uint64_t *)(frame + 0xc1fffd70) = 0x101db9ff0;  /* 0x100d6f6b4 */
    *(uint64_t *)(frame + 0xc1fffd60) = 0x101db8d60;  /* 0x100d6f6b8 */
    *(uint64_t *)(frame + 0xc1fffd5c) = 0x93;  /* 0x100d6f6bc */
    *(uint64_t *)(frame + 0xc1fffd50) = 0x101db8d60;  /* 0x100d6f6c0 */
    *(uint64_t *)(frame + 0xc1fffd4c) = 0x93;  /* 0x100d6f6c4 */
    *(uint64_t *)(frame + 0xc1fffd40) = 0x101db8d60;  /* 0x100d6f6c8 */
    *(uint64_t *)(frame + 0xc1fffd3c) = 0x93;  /* 0x100d6f6cc */
    *(uint64_t *)(frame + 0xc1fffd30) = 0x101db8d60;  /* 0x100d6f6d0 */
    *(uint64_t *)(frame + 0xc1fffd2c) = 0x79;  /* 0x100d6f6d8 */
    *(uint64_t *)(frame + 0xc1fffd20) = 0x101dba000;  /* 0x100d6f6e4 */
    *(uint64_t *)(frame + 0xc1fffd10) = 0x101dba010;  /* 0x100d6f6f0 */
    *(uint64_t *)(frame + 0xc1fffd00) = 0x101dba020;  /* 0x100d6f6fc */
    *(uint64_t *)(frame + 0xc1fffcf0) = 0x101db8d60;  /* 0x100d6f700 */
    *(uint64_t *)(frame + 0xc1fffce0) = 0x101dba030;  /* 0x100d6f70c */
    *(uint64_t *)(frame + 0xc1fffcd0) = 0x101dba040;  /* 0x100d6f718 */
    *(uint64_t *)(frame + 0xc1fffcec) = 0x93;  /* 0x100d6f724 */
    *(uint64_t *)(frame + 0xc1fffcc0) = 0x101dba050;  /* 0x100d6f728 */
    *(uint64_t *)(frame + 0xc1fffcb0) = 0x101dba060;  /* 0x100d6f734 */
    *(uint64_t *)(frame + 0xc1fffca0) = 0x101db8d60;  /* 0x100d6f738 */
    *(uint64_t *)(frame + 0xc1fffc9c) = 0x93;  /* 0x100d6f73c */
    *(uint64_t *)(frame + 0xc1fffc90) = 0x101db8d60;  /* 0x100d6f740 */
    *(uint64_t *)(frame + 0xc1fffc8c) = 0x93;  /* 0x100d6f744 */
    *(uint64_t *)(frame + 0xc1fffc80) = 0x101db8d60;  /* 0x100d6f748 */
    *(uint64_t *)(frame + 0xc1fffc7c) = 0x93;  /* 0x100d6f74c */
    *(uint64_t *)(frame + 0xc1fffc70) = 0x101db8d60;  /* 0x100d6f750 */
    *(uint64_t *)(frame + 0xc1fffc6c) = 0x8f;  /* 0x100d6f758 */
    *(uint64_t *)(frame + 0xc1fffc60) = 0x101db8d60;  /* 0x100d6f75c */
    *(uint64_t *)(frame + 0xc1fffc5c) = 0x93;  /* 0x100d6f760 */
    *(uint64_t *)(frame + 0xc1fffc50) = 0x101dba070;  /* 0x100d6f76c */
    *(uint64_t *)(frame + 0xc1fffc40) = 0x101db8d60;  /* 0x100d6f770 */
    *(uint64_t *)(frame + 0xc1fffc3c) = 0x91;  /* 0x100d6f778 */
    *(uint64_t *)(frame + 0xc1fffc30) = 0x101db8d60;  /* 0x100d6f77c */
    *(uint64_t *)(frame + 0xc1fffc2c) = 0x93;  /* 0x100d6f780 */
    *(uint64_t *)(frame + 0xc1fffc20) = 0x101db8d60;  /* 0x100d6f784 */
    *(uint64_t *)(frame + 0xc1fffc1c) = 0x94;  /* 0x100d6f788 */
    *(uint64_t *)(frame + 0xc1fffc10) = 0x101db8d60;  /* 0x100d6f78c */
    *(uint64_t *)(frame + 0xc1fffc0c) = 0x95;  /* 0x100d6f790 */
    *(uint64_t *)(frame + 0xc1fffc00) = 0x101db8d60;  /* 0x100d6f794 */
    *(uint64_t *)(frame + 0xc1fffbfc) = 0x96;  /* 0x100d6f798 */
    *(uint64_t *)(frame + 0xc1fffb98) = a0;  /* 0x100d6f7a0 */
    if (((*(uint32_t *)(0x1020817a4)) == 0x0 ) goto L_100d6f7ac;  /* 0x100d6f7a8 */
    goto L_100d70944;  /* 0x100d6f7a8 */
    *(uint8_t *)(0x101db7f10) = 0x74;  /* 0x100d6f7c8 */
    *(uint8_t *)(0x101db7f10 + 0x1) = 0x8a;  /* 0x100d6f7e0 */
    *(uint8_t *)(0x101db7f10 + 0x2) = 0x79;  /* 0x100d6f7f4 */
    *(uint8_t *)(0x101db7f10 + 0x3) = 0x7f;  /* 0x100d6f808 */
    *(uint8_t *)(0x101db7f10 + 0x4) = 0x84 | (0x12 & ~ 0x84);  /* 0x100d6f828 */
    *(uint8_t *)(0x101db7f10 + 0x5) = (0xdc & ~ 0xb8) | 0x20;  /* 0x100d6f844 */
    *(uint8_t *)(0x101db7f10 + 0x6) = 0x20;  /* 0x100d6f854 */
    *(uint8_t *)(0x101db7f10 + 0x7) = 0x74;  /* 0x100d6f86c */
    *(uint8_t *)(0x101db7f10 + 0x8) = 0xffffff3d;  /* 0x100d6f878 */
    *(uint8_t *)(0x101db7f10 + 0x9) = 0x20;  /* 0x100d6f888 */
    *(uint8_t *)(0x101db7f10 + 0xa) = 0x28;  /* 0x100d6f898 */
    *(uint8_t *)(0x101db7f10 + 0xb) = 0x28;  /* 0x100d6f8a8 */
    *(uint8_t *)(0x101db7f10 + 0xc) = 0x49;  /* 0x100d6f8b8 */
    *(uint8_t *)(0x101db7f10 + 0xd) = 0x6d;  /* 0x100d6f8c8 */
    *(uint8_t *)(0x101db7f10 + 0xe) = (0x5b & ~ 0xf) | 0x4;  /* 0x100d6f8e0 */
    *(uint8_t *)(0x101db7f10 + 0xf) = 0x65;  /* 0x100d6f8f0 */
    *(uint8_t *)(0x101db7f10 + 0x10) = 0x78;  /* 0x100d6f8fc */
    *(uint8_t *)(0x101db7f10 + 0x11) = 0xffffff74;  /* 0x100d6f908 */
    *(uint8_t *)(0x101db7f10 + 0x12) = 0x75;  /* 0x100d6f914 */
    /* 0x100d6f924: bfxil w11, w8, #0, #6 */
    *(uint8_t *)(0x101db7f10 + 0x13) = 0xc0 & ~ 0x4d;  /* 0x100d6f92c */
    *(uint8_t *)(0x101db7f10 + 0x14) = (0xf5 & ~ 0x90) | 0x0;  /* 0x100d6f948 */
    *(uint8_t *)(0x101db7f10 + 0x15) = 0x49;  /* 0x100d6f954 */
    /* 0x100d6f964: bfxil w8, w13, #0, #4 */
    *(uint8_t *)(0x101db7f10 + 0x16) = 0x43;  /* 0x100d6f970 */
    *(uint8_t *)(0x101db7f10 + 0x17) = 0xae;  /* 0x100d6f990 */
    *(uint8_t *)(0x101db7f10 + 0x18) = 0x30;  /* 0x100d6f9a0 */
    *(uint8_t *)(0x101db7f10 + 0x19) = 0x37;  /* 0x100d6f9bc */
    *(uint8_t *)(0x101db7f10 + 0x1a) = 0x20;  /* 0x100d6f9cc */
    *(uint8_t *)(0x101db7f10 + 0x1b) = 0x26;  /* 0x100d6f9dc */
    *(uint8_t *)(0x101db7f10 + 0x1c) = 0x26;  /* 0x100d6f9e8 */
    *(uint8_t *)(0x101db7f10 + 0x1d) = 0x2a;  /* 0x100d6fa00 */
    *(uint8_t *)(0x101db7f10 + 0x1e) = (0x10 & ~ 0x32) | 0x22;  /* 0x100d6fa18 */
    *(uint8_t *)(0x101db7f10 + 0x1f) = 0x4d;  /* 0x100d6fa30 */
    *(uint8_t *)(0x101db7f10 + 0x20) = 0x6d;  /* 0x100d6fa40 */
    *(uint8_t *)(0x101db7f10 + 0x21) = 0x7e;  /* 0x100d6fa58 */
    *(uint8_t *)(0x101db7f10 + 0x22) = 0x72;  /* 0x100d6fa64 */
    *(uint8_t *)(0x101db7f10 + 0x23) = 0x61;  /* 0x100d6fa74 */
    *(uint8_t *)(0x101db7f10 + 0x24) = 0x77;  /* 0x100d6fa90 */
    *(uint8_t *)(0x101db7f10 + 0x25) = 0x47;  /* 0x100d6faa4 */
    *(uint8_t *)(0x101db7f10 + 0x26) = 0x6d;  /* 0x100d6fab4 */
    *(uint8_t *)(0x101db7f10 + 0x27) = 0xdb & (0x3d | ~ 0x59);  /* 0x100d6fad4 */
    *(uint8_t *)(0x101db7f10 + 0x28) = 0x20;  /* 0x100d6fae4 */
    *(uint8_t *)(0x101db7f10 + 0x29) = 0x69;  /* 0x100d6faf0 */
    *(uint8_t *)(0x101db7f10 + 0x2a) = 0x73;  /* 0x100d6fb00 */
    *(uint8_t *)(0x101db7f10 + 0x2b) = 0x7d;  /* 0x100d6fb14 */
    *(uint8_t *)(0x101db7f10 + 0x2c) = (0xda & ~ 0xa8) | 0x20;  /* 0x100d6fb30 */
    *(uint8_t *)(0x101db7f10 + 0x2d) = 0x65;  /* 0x100d6fb40 */
    *(uint8_t *)(0x101db7f10 + 0x2e) = (0x4e & ~ 0x58) | 0x10 ^ 0x70;  /* 0x100d6fb60 */
    *(uint8_t *)(0x101db7f10 + 0x2f) = 0x65;  /* 0x100d6fb70 */
    *(uint8_t *)(0x101db7f10 + 0x30) = 0x72;  /* 0x100d6fb7c */
    *(uint8_t *)(0x101db7f10 + 0x31) = 0x7f;  /* 0x100d6fb94 */
    *(uint8_t *)(0x101db7f10 + 0x32) = 0x69;  /* 0x100d6fba0 */
    *(uint8_t *)(0x101db7f10 + 0x33) = 0x6e;  /* 0x100d6fbb0 */
    *(uint8_t *)(0x101db7f10 + 0x34) = 0xa6;  /* 0x100d6fbcc */
    *(uint8_t *)(0x101db7f10 + 0x35) = 0x20;  /* 0x100d6fbdc */
    *(uint8_t *)(0x101db7f10 + 0x36) = 0x11111174;  /* 0x100d6fbe8 */
    *(uint8_t *)(0x101db7f10 + 0x37) = 0x6f;  /* 0x100d6fbf8 */
    *(uint8_t *)(0x101db7f10 + 0x38) = 0xc3;  /* 0x100d6fc14 */
    *(uint8_t *)(0x101db7f10 + 0x39) = 0x49;  /* 0x100d6fc24 */
    *(uint8_t *)(0x101db7f10 + 0x3a) = 0xdb & (0x26 | ~ 0x4b);  /* 0x100d6fc44 */
    *(uint8_t *)(0x101db7f10 + 0x3b) = 0x54;  /* 0x100d6fc54 */
    *(uint8_t *)(0x101db7f10 + 0x3c) = (0x24 & ~ 0x41) | 0x41;  /* 0x100d6fc70 */
    *(uint8_t *)(0x101db7f10 + 0x3d) = 0x46;  /* 0x100d6fc88 */
    *(uint8_t *)(0x101db7f10 + 0x3e) = (0xab & ~ 0xdf) | 0x54;  /* 0x100d6fca4 */
    *(uint8_t *)(0x101db7f10 + 0x3f) = (0x27 & ~ 0x5) | 0x0 ^ 0x57;  /* 0x100d6fcc4 */
    *(uint8_t *)(0x101db7f10 + 0x40) = 0x76;  /* 0x100d6fcdc */
    *(uint8_t *)(0x101db7f10 + 0x41) = 0x65;  /* 0x100d6fcec */
    *(uint8_t *)(0x101db7f10 + 0x42) = 0xffffffffffffffc7;  /* 0x100d6fd00 */
    *(uint8_t *)(0x101db7f10 + 0x43) = (0xd8 | ~ 0x46) & 0x67;  /* 0x100d6fd14 */
    *(uint8_t *)(0x101db7f10 + 0x44) = 0x74;  /* 0x100d6fd24 */
    *(uint8_t *)(0x101db7f10 + 0x45) = 0x96 | (0x49 & ~ 0xd7);  /* 0x100d6fd44 */
    *(uint8_t *)(0x101db7f10 + 0x46) = 0xdf & (0x2a | ~ 0xa);  /* 0x100d6fd68 */
    *(uint8_t *)(0x101db7f10 + 0x47) = 0xcf & (0x39 | ~ 0x4d);  /* 0x100d6fd88 */
    *(uint8_t *)(0x101db7f10 + 0x48) = 0x68;  /* 0x100d6fd94 */
    *(uint8_t *)(0x101db7f10 + 0x49) = 0x61;  /* 0x100d6fda0 */
    *(uint8_t *)(0x101db7f10 + 0x4a) = 0xffffff74;  /* 0x100d6fdac */
    *(uint8_t *)(0x101db7f10 + 0x4b) = (0xf5 | ~ 0x2a) & 0x2a;  /* 0x100d6fdc0 */
    *(uint8_t *)(0x101db7f10 + 0x4c) = (0x12 | ~ 0x9a) & 0xff;  /* 0x100d6fdd8 */
    *(uint8_t *)(0x101db7f10 + 0x4d) = 0x73;  /* 0x100d6fdec */
    *(uint8_t *)(0x101db7f10 + 0x4e) = 0x73;  /* 0x100d6fdfc */
    *(uint8_t *)(0x101db7f10 + 0x4f) = 0x9d;  /* 0x100d6fe1c */
    *(uint8_t *)(0x101db7f10 + 0x50) = 0x27;  /* 0x100d6fe30 */
    *(uint8_t *)(0x101db7f10 + 0x51) = (0x5 & ~ 0x9c) | 0x98 ^ 0xed;  /* 0x100d6fe4c */
    *(uint8_t *)(0x101db7f10 + 0x52) = 0x20;  /* 0x100d6fe58 */
    *(uint8_t *)(0x101db7f10 + 0x53) = 0xfffffffffffffff7;  /* 0x100d6fe6c */
    *(uint8_t *)(0x101db7f10 + 0x54) = 0xffffff70;  /* 0x100d6fe78 */
    *(uint8_t *)(0x101db7f10 + 0x55) = 0x6f;  /* 0x100d6fe8c */
    *(uint8_t *)(0x101db7f10 + 0x56) = 0x6f;  /* 0x100d6fea0 */
    *(uint8_t *)(0x101db7f10 + 0x57) = 0x61;  /* 0x100d6feb0 */
    *(uint8_t *)(0x101db7f10 + 0x58) = 0x64;  /* 0x100d6fec0 */
    *(uint8_t *)(0x101db7f10 + 0x59) = (0xd2 | ~ 0x48) & 0x6d;  /* 0x100d6fedc */
    *(uint8_t *)(0x101db7f10 + 0x5a) = 0x64;  /* 0x100d6feec */
    *(uint8_t *)(0x101db7f10 + 0x5b) = 0x23;  /* 0x100d6ff04 */
    *(uint8_t *)(0x101db7f10 + 0x5c) = 0x75;  /* 0x100d6ff18 */
    *(uint8_t *)(0x101db7f10 + 0x5d) = 0x6f;  /* 0x100d6ff20 */
    *(uint8_t *)(0x101db7f10 + 0x5e) = 0xe7;  /* 0x100d6ff40 */
    *(uint8_t *)(0x101db7f10 + 0x5f) = 0x6f;  /* 0x100d6ff58 */
    *(uint8_t *)(0x101db7f10 + 0x60) = (0x27 & ~ 0x47) | 0x40 ^ 0x12;  /* 0x100d6ff74 */
    *(uint8_t *)(0x101db7f10 + 0x61) = 0x66666661;  /* 0x100d6ff80 */
    *(uint8_t *)(0x101db7f10 + 0x62) = 0xffffff70;  /* 0x100d6ff8c */
    *(uint8_t *)(0x101db7f10 + 0x63) = 0x68;  /* 0x100d6ff98 */
    *(uint8_t *)(0x101db7f10 + 0x64) = 0x69;  /* 0x100d6ffa4 */
    *(uint8_t *)(0x101db7f10 + 0x65) = (0xc8 & ~ 0xfd) | 0x35 ^ 0x56;  /* 0x100d6ffc8 */
    *(uint8_t *)(0x101db7f10 + 0x66) = 0x73;  /* 0x100d6ffd8 */
    *(uint8_t *)(0x101db7f10 + 0x67) = 0x20;  /* 0x100d6ffe4 */
    *(uint8_t *)(0x101db7f10 + 0x68) = 0x73;  /* 0x100d6fff4 */
    *(uint8_t *)(0x101db7f10 + 0x69) = 0x8e & (0x71 | ~ 0x8);  /* 0x100d70014 */
    *(uint8_t *)(0x101db7f10 + 0x6a) = (0x17 & ~ 0xbe) | 0xa8 ^ 0xda;  /* 0x100d70030 */
    *(uint8_t *)(0x101db7f10 + 0x6b) = 0x56;  /* 0x100d70050 */
    *(uint8_t *)(0x101db7f10 + 0x6c) = (0xd1 & ~ 0xb4) | 0x24;  /* 0x100d70068 */
    *(uint8_t *)(0x101db7f10 + 0x6d) = (0x17 & ~ 0x7a) | 0x68;  /* 0x100d70080 */
    *(uint8_t *)(0x101db7f10 + 0x6e) = 0x2e;  /* 0x100d70090 */
    *(uint8_t *)(0x101db7f10 + 0x6f) = (0xfa & ~ 0xda) | 0x0;  /* 0x100d700a4 */
    *(uint8_t *)(0x101db7f10 + 0x70) = 0x6f;  /* 0x100d700bc */
    *(uint8_t *)(0x101db7f10 + 0x71) = 0x61;  /* 0x100d700c8 */
    *(uint8_t *)(0x101db7f10 + 0x72) = 0x6f;  /* 0x100d700dc */
    *(uint8_t *)(0x101db7f10 + 0x73) = 0x6b;  /* 0x100d700ec */
    *(uint8_t *)(0x101db7f10 + 0x74) = 0xffffff65;  /* 0x100d700f8 */
    *(uint8_t *)(0x101db7f10 + 0x75) = 0x6e;  /* 0x100d70104 */
    *(uint8_t *)(0x101db7f10 + 0x76) = 0xe5;  /* 0x100d7011c */
    *(uint8_t *)(0x101db7f10 + 0x77) = 0xffffff20;  /* 0x100d70128 */
    *(uint8_t *)(0x101db7f10 + 0x78) = (0xed & ~ 0x80) | 0x0;  /* 0x100d70140 */
    *(uint8_t *)(0x101db7f10 + 0x79) = 0x8 | (0xd3 & ~ 0x59);  /* 0x100d70158 */
    *(uint8_t *)(0x101db7f10 + 0x7a) = 0x9e & (0x6d | ~ 0x1e);  /* 0x100d70174 */
    *(uint8_t *)(0x101db7f10 + 0x7b) = 0x74;  /* 0x100d70184 */
    /* 0x100d70190: bfxil w13, w8, #0, #2 */
    *(uint8_t *)(0x101db7f10 + 0x7c) = 0xdc;  /* 0x100d70194 */
    *(uint8_t *)(0x101db7f10 + 0x7d) = 0x63;  /* 0x100d701a8 */
    *(uint8_t *)(0x101db7f10 + 0x7e) = 0x61;  /* 0x100d701b8 */
    *(uint8_t *)(0x101db7f10 + 0x7f) = 0x5c;  /* 0x100d701d4 */
    *(uint8_t *)(0x101db7f10 + 0x80) = 0x7d;  /* 0x100d701ec */
    *(uint8_t *)(0x101db7f10 + 0x81) = 0x20;  /* 0x100d701fc */
    *(uint8_t *)(0x101db7f10 + 0x82) = 0x49;  /* 0x100d7020c */
    *(uint8_t *)(0x101db7f10 + 0x83) = 0x6d;  /* 0x100d7021c */
    *(uint8_t *)(0x101db7f10 + 0x84) = 0x54;  /* 0x100d70228 */
    *(uint8_t *)(0x101db7f10 + 0x85) = 0x75;  /* 0x100d7023c */
    *(uint8_t *)(0x101db7f10 + 0x86) = 0x78;  /* 0x100d7024c */
    *(uint8_t *)(0x101db7f10 + 0x87) = (0x79 | ~ 0xf2) & 0xf6;  /* 0x100d70264 */
    *(uint8_t *)(0x101db7f10 + 0x88) = 0x75;  /* 0x100d70274 */
    *(uint8_t *)(0x101db7f10 + 0x89) = 0x72;  /* 0x100d70284 */
    *(uint8_t *)(0x101db7f10 + 0x8a) = 0x65;  /* 0x100d70294 */
    *(uint8_t *)(0x101db7f10 + 0x8b) = 0x56;  /* 0x100d702ac */
    *(uint8_t *)(0x101db7f10 + 0x8c) = (0x6 & ~ 0x70) | 0x70 ^ 0x17;  /* 0x100d702c8 */
    *(uint8_t *)(0x101db7f10 + 0x8d) = 0x74;  /* 0x100d702d4 */
    *(uint8_t *)(0x101db7f10 + 0x8e) = 0x61;  /* 0x100d702e0 */
    *(uint8_t *)(0x101db7f10 + 0x8f) = 0xf7 & (0x89 | ~ 0xb3);  /* 0x100d70300 */
    *(uint8_t *)(0x101db7f10 + 0x90) = (0x86 & ~ 0x82) | 0x0 ^ 0x3e;  /* 0x100d70318 */
    *(uint8_t *)(0x101db7f10 + 0x91) = 0xffffffffffffffdf;  /* 0x100d7032c */
    *(uint8_t *)(0x101db7f10 + 0x92) = 0x65;  /* 0x100d7033c */
    *(uint8_t *)(0x101db7f10 + 0x93) = 0xffffff74;  /* 0x100d70348 */
    *(uint8_t *)(0x101db7f10 + 0x94) = 0x55;  /* 0x100d7035c */
    *(uint8_t *)(0x101db7f10 + 0x95) = 0x12;  /* 0x100d70374 */
    /* 0x100d70380: bfxil w3, w2, #0, #5 */
    *(uint8_t *)(0x101db7f10 + 0x96) = 0x98;  /* 0x100d70384 */
    *(uint8_t *)(0x101db7f10 + 0x97) = 0x49;  /* 0x100d70390 */
    *(uint8_t *)(0x101db7f10 + 0x98) = 0x44;  /* 0x100d703a0 */
    *(uint8_t *)(0x101db7f10 + 0x99) = 0x28;  /* 0x100d703ac */
    *(uint8_t *)(0x101db7f10 + 0x9a) = (0x7e & ~ 0x57) | 0x1;  /* 0x100d703c4 */
    *(uint8_t *)(0x101db7f10 + 0x9b) = 0x20;  /* 0x100d703d4 */
    *(uint8_t *)(0x101db7f10 + 0x9c) = 0x61;  /* 0x100d703e0 */
    *(uint8_t *)(0x101db7f10 + 0x9d) = 0x66;  /* 0x100d703f8 */
    *(uint8_t *)(0x101db7f10 + 0x9e) = 0x74;  /* 0x100d70404 */
    *(uint8_t *)(0x101db7f10 + 0x9f) = (0x19 & ~ 0x7c) | 0x64;  /* 0x100d70420 */
    *(uint8_t *)(0x101db7f10 + 0xa0) = 0x7e;  /* 0x100d70434 */
    *(uint8_t *)(0x101db7f10 + 0xa1) = 0x74;  /* 0x100d70448 */
    *(uint8_t *)(0x101db7f10 + 0xa2) = (0x89 & ~ 0xe1) | 0x60;  /* 0x100d7045c */
    *(uint8_t *)(0x101db7f10 + 0xa3) = 0x7b;  /* 0x100d70470 */
    *(uint8_t *)(0x101db7f10 + 0xa4) = 0x6e;  /* 0x100d7047c */
    *(uint8_t *)(0x101db7f10 + 0xa5) = (0xcd & ~ 0xa9) | 0x20;  /* 0x100d70498 */
    *(uint8_t *)(0x101db7f10 + 0xa6) = 0x6c;  /* 0x100d704a4 */
    *(uint8_t *)(0x101db7f10 + 0xa7) = 0x69;  /* 0x100d704b4 */
    *(uint8_t *)(0x101db7f10 + 0xa8) = 0x6e;  /* 0x100d704c4 */
    *(uint8_t *)(0x101db7f10 + 0xa9) = 0x67;  /* 0x100d704d8 */
    *(uint8_t *)(0x101db7f10 + 0xaa) = 0x20;  /* 0x100d704e8 */
    *(uint8_t *)(0x101db7f10 + 0xab) = 0x49;  /* 0x100d704f8 */
    *(uint8_t *)(0x101db7f10 + 0xac) = (0xf2 & ~ 0xed) | 0xd ^ 0x72;  /* 0x100d70518 */
    *(uint8_t *)(0x101db7f10 + 0xad) = (0xa9 & ~ 0xfd) | 0x54;  /* 0x100d7052c */
    *(uint8_t *)(0x101db7f10 + 0xae) = (0x96 & ~ 0xf3) | 0x61;  /* 0x100d70540 */
    *(uint8_t *)(0x101db7f10 + 0xaf) = 0x78;  /* 0x100d70550 */
    *(uint8_t *)(0x101db7f10 + 0xb0) = (0xd2 & ~ 0xa6) | 0x24;  /* 0x100d70568 */
    *(uint8_t *)(0x101db7f10 + 0xb1) = 0xffffff75;  /* 0x100d70574 */
    *(uint8_t *)(0x101db7f10 + 0xb2) = 0x72;  /* 0x100d70580 */
    /* 0x100d70590: bfxil w13, w11, #0, #4 */
    *(uint8_t *)(0x101db7f10 + 0xb3) = (0xf0 & ~ 0x19) ^ 0x8c;  /* 0x100d7059c */
    *(uint8_t *)(0x101db7f10 + 0xb4) = 0x53;  /* 0x100d705ac */
    *(uint8_t *)(0x101db7f10 + 0xb5) = 0x74;  /* 0x100d705b8 */
    *(uint8_t *)(0x101db7f10 + 0xb6) = 0xaaaaaa61;  /* 0x100d705c4 */
    *(uint8_t *)(0x101db7f10 + 0xb7) = 0x7d;  /* 0x100d705dc */
    *(uint8_t *)(0x101db7f10 + 0xb8) = 0xffffff75;  /* 0x100d705e8 */
    *(uint8_t *)(0x101db7f10 + 0xb9) = 0x77;  /* 0x100d70600 */
    *(uint8_t *)(0x101db7f10 + 0xba) = 0xffffff5f;  /* 0x100d7060c */
    *(uint8_t *)(0x101db7f10 + 0xbb) = 0x57;  /* 0x100d7061c */
    *(uint8_t *)(0x101db7f10 + 0xbc) = 0xbe;  /* 0x100d70634 */
    *(uint8_t *)(0x101db7f10 + 0xbd) = 0x6e;  /* 0x100d70644 */
    *(uint8_t *)(0x101db7f10 + 0xbe) = 0x76;  /* 0x100d70658 */
    *(uint8_t *)(0x101db7f10 + 0xbf) = 0x63;  /* 0x100d70670 */
    *(uint8_t *)(0x101db7f10 + 0xc0) = 0x72;  /* 0x100d7067c */
    *(uint8_t *)(0x101db7f10 + 0xc1) = 0xba & (0xd7 | ~ 0xb2);  /* 0x100d7069c */
    *(uint8_t *)(0x101db7f10 + 0xc2) = 0x61;  /* 0x100d706b0 */
    *(uint8_t *)(0x101db7f10 + 0xc3) = 0x7c;  /* 0x100d706c4 */
    *(uint8_t *)(0x101db7f10 + 0xc4) = 0xffffffda;  /* 0x100d706e0 */
    *(uint8_t *)(0x101db7f10 + 0xc5) = (0x2e | ~ 0xf1) & 0xf1;  /* 0x100d706f8 */
    *(uint8_t *)(0x101db7f10 + 0xc6) = (0x75 & ~ 0xda) | 0x8a ^ 0xdddddddd;  /* 0x100d70718 */
    *(uint8_t *)(0x101db7f10 + 0xc7) = 0x77;  /* 0x100d7072c */
    *(uint8_t *)(0x101db7f10 + 0xc8) = 0x71;  /* 0x100d7073c */
    *(uint8_t *)(0x101db7f10 + 0xc9) = 0x75;  /* 0x100d70748 */
    *(uint8_t *)(0x101db7f10 + 0xca) = 0x65;  /* 0x100d70758 */
    *(uint8_t *)(0x101db7f10 + 0xcb) = (0x5e | ~ 0xd2) & 0xf3;  /* 0x100d70770 */
    *(uint8_t *)(0x101db7f10 + 0xcc) = (0x71 & ~ 0x46) | 0x6 ^ 0x43;  /* 0x100d70794 */
    *(uint8_t *)(0x101db7f10 + 0xcd) = (0x54 & ~ 0x75) | 0x21;  /* 0x100d707a8 */
    *(uint8_t *)(0x101db7f10 + 0xce) = 0xdb;  /* 0x100d707c0 */
    *(uint8_t *)(0x101db7f10 + 0xcf) = 0x0;  /* 0x100d707cc */
    *(uint8_t *)(0x101db7e36) = 0x99999969;  /* 0x100d707e8 */
    *(uint8_t *)(0x101db7e36 + 0x1) = 0x7d;  /* 0x100d707fc */
    *(uint8_t *)(0x101db7e36 + 0x2) = 0x67;  /* 0x100d7080c */
    *(uint8_t *)(0x101db7e36 + 0x3) = 0x75;  /* 0x100d7081c */
    *(uint8_t *)(0x101db7e36 + 0x4) = (0xf2 & ~ 0x9b) | 0x9;  /* 0x100d70830 */
    *(uint8_t *)(0x101db7e36 + 0x5) = 0xf5 & (0x9b | ~ 0xb5);  /* 0x100d70854 */
    *(uint8_t *)(0x101db7e36 + 0x6) = 0xffffff68;  /* 0x100d70860 */
    *(uint8_t *)(0x101db7e36 + 0x7) = 0x0;  /* 0x100d70874 */
    *(uint8_t *)(0x101db7e25) = 0x39;  /* 0x100d70898 */
    *(uint8_t *)(0x101db7e25 + 0x1) = 0x65;  /* 0x100d708a8 */
    *(uint8_t *)(0x101db7e25 + 0x2) = (0xbd & ~ 0x1b) | 0x2 ^ 0xd2;  /* 0x100d708c4 */
    *(uint8_t *)(0x101db7e25 + 0x3) = 0x54;  /* 0x100d708d0 */
    *(uint8_t *)(0x101db7e25 + 0x4) = 0x65;  /* 0x100d708dc */
    *(uint8_t *)(0x101db7e25 + 0x5) = 0x78;  /* 0x100d708f0 */
    *(uint8_t *)(0x101db7e25 + 0x6) = 0x6b;  /* 0x100d70910 */
    *(uint8_t *)(0x101db7e25 + 0x7) = 0xb | (0xf4 & ~ 0x4f);  /* 0x100d70924 */
    *(uint8_t *)(0x101db7e25 + 0x8) = (0x13 | ~ 0xec) & 0xec;  /* 0x100d70940 */
    *(uint64_t *)(0x1020817a4) = 0x1;  /* 0x100d70948 */
    *(uint64_t *)(frame + 0xc1fffb88) = frame + 0xc1fffb30;  /* 0x100d70950 */
    uint64_t t_964 = (uint64_t)_objc_retain(0xd1);  /* 0x100d70964 */
    uint64_t t_96c = (uint64_t)_objc_retain(0xe8);  /* 0x100d7096c */
    uint64_t t_970 = sub_100d872e4(t_96c, 0xab, 0x5e, 0xd, 0x54, 0x2e);  /* 0x100d70970 */
    uint64_t t_974 = sub_100da2960(t_970, 0xab, 0x5e, 0xd, 0x54, 0x2e);  /* 0x100d70974 */
    _objc_retain(0x12);  /* 0x100d70984 */
    /* 0x100d7098c: fmul v0.2s, v0.2s, v1.2s */
    /* 0x100d70990: fcvtzs v0.2s, v0.2s */
    /* 0x100d70994: fmov w8, s0 */
    *(uint64_t *)(frame + 0xc1fffbb0) = *(uint32_t *)(0x71 + 0x28);  /* 0x100d7099c */
    /* 0x100d709a4: ccmp w8, #1, #8, ge */
    *(uint64_t *)(frame + 0xc1ffff5c) = ((frame + 0xc1fffb30) < (*(uint32_t *)(0x71 + 0x28)) ? 1 : 0);  /* 0x100d709ac */
    if (((frame + 0xc1fffb30) < (*(uint32_t *)(0x71 + 0x28)) ) goto L_100d7118c;  /* 0x100d709bc */
    goto L_100d709c0;  /* 0x100d709bc */
    *(uint64_t *)(frame + 0xc1ffff4c) = ((*(uint32_t *)(0x71 + 0x10)) == (*(uint32_t *)(0x71 + 0x28)) ? 1 : 0);  /* 0x100d709cc */
    if (((*(uint32_t *)(0x71 + 0x10)) == (*(uint32_t *)(0x71 + 0x28)) ) goto L_100d7118c;  /* 0x100d709dc */
    goto L_100d709e0;  /* 0x100d709dc */
    *(uint64_t *)(frame + 0xc1ffff2c) = ((*(uint64_t *)(0x71 + 0x40)) == (*(uint32_t *)(0x71 + 0x28)) ? 1 : 0);  /* 0x100d709f0 */
    if (((*(uint64_t *)(0x71 + 0x40)) == (*(uint32_t *)(0x71 + 0x28)) ) goto L_100d70a74;  /* 0x100d70a00 */
    goto L_100d70a04;  /* 0x100d70a00 */
    *(uint64_t *)(frame + 0xc1ffff1c) = ((*(int32_t *)(*(uint64_t *)(0x71 + 0x40))) == (*(uint32_t *)(0x71 + 0x28)) ? 1 : 0);  /* 0x100d70a18 */
    if (((*(int32_t *)(*(uint64_t *)(0x71 + 0x40))) == (*(uint32_t *)(0x71 + 0x28)) ) goto L_100d70a74;  /* 0x100d70a28 */
    goto L_100d70a2c;  /* 0x100d70a28 */
    *(uint64_t *)(frame + 0xc1ffff0c) = ((*(uint32_t *)((*(uint64_t *)(0x21)) + 0x4)) == (*(uint32_t *)(0x71 + 0x28)) ? 1 : 0);  /* 0x100d70a3c */
    if (((*(uint32_t *)((*(uint64_t *)(0x21)) + 0x4)) == (*(uint32_t *)(0x71 + 0x28)) ) goto L_100d70a54;  /* 0x100d70a4c */
    goto L_100d70a50;  /* 0x100d70a4c */
    uint64_t t_a50 = sub_100d71358(*(uint64_t *)(0x21), 0xab, 0x5e, 0xd, 0x54, 0x2e);  /* 0x100d70a50 */
    *(uint64_t *)(frame + 0xc1fffeec) = ((*(uint32_t *)(0x71 + 0x28) + 0x21) == (*(int32_t *)(*(uint64_t *)(0x71 + 0x40)) + 0x21) ? 1 : 0);  /* 0x100d70a60 */
    uint64_t v8_a68 = dispatch_table_101db9fb0[((*(uint32_t *)(0x71 + 0x28) + 0x21) == (*(int32_t *)(*(uint64_t *)(0x71 + 0x40)) + 0x21) ? 1 : 0)];  /* 0x100d70a68 */
    goto *(v8_a68);  /* unresolved indirect jump */  /* 0x100d70a70 */
    id r_a88 = objc_msgSend(0x12, *(int32_t *)(*(uint64_t *)(0x71 + 0x40)) + 0x21);  /* 0x100d70a88 */
    uint64_t t_a90 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a88);  /* 0x100d70a90 */
    id r_aac = objc_msgSend(0x12, (frame + 0xc1fffb30) - 0x40);  /* 0x100d70aac */
    uint64_t t_ab4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_aac);  /* 0x100d70ab4 */
    id r_acc = [t_a90 objectForKeyedSubscript:t_ab4];  /* 0x100d70acc */
    uint64_t t_ad4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_acc);  /* 0x100d70ad4 */
    _objc_release(t_ab4);  /* 0x100d70ae0 */
    _objc_release(t_a90);  /* 0x100d70ae8 */
    *(uint64_t *)(frame + 0xc1fffedc) = (t_ad4 == (*(uint32_t *)(0x71 + 0x28)) ? 1 : 0);  /* 0x100d70af4 */
    if ((t_ad4 == (*(uint32_t *)(0x71 + 0x28)) ) goto L_100d70b1c;  /* 0x100d70b04 */
    goto L_100d70b08;  /* 0x100d70b04 */
    goto L_100d70bf0;  /* 0x100d70b18 */
L_100d70b1c:;
    *(uint64_t *)(frame + 0xc1fffbe8) = 0;  /* 0x100d70b1c */
    id r_b2c = objc_msgSend(0x12, (frame + 0xc1fffb30) - 0x40);  /* 0x100d70b2c */
    uint64_t t_b34 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b2c);  /* 0x100d70b34 */
    id r_b4c = objc_msgSend(0xd1, t_ad4);  /* 0x100d70b4c */
    uint64_t t_b54 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b4c);  /* 0x100d70b54 */
    id r_b74 = [0x12 UG1xcplLTs:t_b34 device:t_b54];  /* 0x100d70b74 */
    uint64_t t_b7c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b74);  /* 0x100d70b7c */
    *(uint64_t *)(frame + 0xc1fffbe8) = t_b7c;  /* 0x100d70b80 */
    _objc_release(t_b54);  /* 0x100d70b88 */
    _objc_release(t_b34);  /* 0x100d70b90 */
    id r_b9c = objc_msgSend(0x12, *(int32_t *)(*(uint64_t *)(0x71 + 0x40)) + 0x21);  /* 0x100d70b9c */
    uint64_t t_ba4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b9c);  /* 0x100d70ba4 */
    id r_bb8 = objc_msgSend(0x12, (frame + 0xc1fffb30) - 0x40);  /* 0x100d70bb8 */
    uint64_t t_bc0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bb8);  /* 0x100d70bc0 */
    id r_bdc = [t_ba4 setObject:t_b7c forKeyedSubscript:t_bc0];  /* 0x100d70bdc */
    _objc_release(t_bc0);  /* 0x100d70be4 */
    _objc_release(t_ba4);  /* 0x100d70bec */
L_100d70bf0:;
    id r_bfc = objc_msgSend(0xd1, t_ad4);  /* 0x100d70bfc */
    uint64_t t_c04 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bfc);  /* 0x100d70c04 */
    id r_c28 = objc_msgSend(*(uint64_t *)(frame + 0xc1fffb68), t_ba4);  /* 0x100d70c28 */
    uint64_t t_c30 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c28);  /* 0x100d70c30 */
    *(uint64_t *)(frame + 0xc1fffbf0) = t_c30;  /* 0x100d70c34 */
    _objc_release(t_c04);  /* 0x100d70c3c */
    id r_c48 = objc_msgSend(0xd1, t_ad4);  /* 0x100d70c48 */
    uint64_t t_c50 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c48);  /* 0x100d70c50 */
    id r_c6c = objc_msgSend(0x12, t_ba4);  /* 0x100d70c6c */
    uint64_t t_c74 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c6c);  /* 0x100d70c74 */
    *(uint64_t *)(frame + 0xc1fffbc8) = t_c74;  /* 0x100d70c78 */
    _objc_release(t_c50);  /* 0x100d70c84 */
    uint64_t t_c98 = sub_100d7184c(0x71, t_b54, t_b7c, t_c50, *(uint32_t *)(0x71 + 0x28), 0x2e);  /* 0x100d70c98 */
    *(uint64_t *)(frame + 0xc1fffdfc) = ((*(int32_t *)(0x71 + 0x10)) == (*(uint32_t *)(0x71 + 0x28)) ? 1 : 0);  /* 0x100d70cb4 */
    if (((*(int32_t *)(0x71 + 0x10)) == (*(uint32_t *)(0x71 + 0x28)) ) goto L_100d710b4;  /* 0x100d70cc4 */
    goto L_100d70cc8;  /* 0x100d70cc4 */
    *(uint64_t *)(frame + 0xc1fffbd0) = @selector(buffer);  /* 0x100d70cd4 */
    *(uint64_t *)(frame + 0xc1fffbd8) = 0;  /* 0x100d70cd4 */
    *(uint64_t *)(frame + 0xc1fffb90) = @selector(contents);  /* 0x100d70ce0 */
    /* 0x100d70ce8: ucvtf v10.2s, v0.2s */
    *(uint64_t *)(frame + 0xc1fffb78) = (*(int64_t *)(0x71 + 0x8)) + (*(int32_t *)(0x71 + 0x10));  /* 0x100d70cf4 */
L_100d70cf8:;
    id r_d04 = [t_c30 buffer:t_b7c];  /* 0x100d70d04 */
    uint64_t t_d0c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d04);  /* 0x100d70d0c */
    _objc_retainAutorelease(t_d0c, @selector(buffer), t_b7c);  /* 0x100d70d14 */
    [0 contents:t_b7c];  /* 0x100d70d1c */
    uint64_t t_d34 = (uint64_t)_memcpy(0 + (*(uint32_t *)(0x71 + 0x28)), *(uint64_t *)(t_c50 + 0x28), (*(int32_t *)(t_c50 + 0x20)) + (*(int32_t *)(t_c50 + 0x20)) << (*(uint32_t *)(0x71 + 0x28)));  /* 0x100d70d34 */
    _objc_release(t_d0c);  /* 0x100d70d3c */
    id r_d44 = objc_msgSend(t_c74, *(uint64_t *)(t_c50 + 0x28));  /* 0x100d70d44 */
    uint64_t t_d4c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d44);  /* 0x100d70d4c */
    _objc_retainAutorelease(t_d4c, *(uint64_t *)(t_c50 + 0x28), (*(int32_t *)(t_c50 + 0x20)) + (*(int32_t *)(t_c50 + 0x20)) << (*(uint32_t *)(0x71 + 0x28)));  /* 0x100d70d54 */
    [0 contents:(*(int32_t *)(t_c50 + 0x20)) + (*(int32_t *)(t_c50 + 0x20)) << (*(uint32_t *)(0x71 + 0x28))];  /* 0x100d70d5c */
    uint64_t t_d74 = (uint64_t)_memcpy(0 + 0, *(uint64_t *)(t_c50 + 0x18), (*(int32_t *)(t_c50 + 0x10)) << (*(uint32_t *)(0x71 + 0x28)));  /* 0x100d70d74 */
    _objc_release(t_d4c);  /* 0x100d70d7c */
    *(uint64_t *)(frame + 0xc1fffd8c) = ((*(uint32_t *)(t_c50)) > (*(uint32_t *)(0x71 + 0x28)) ? 1 : 0);  /* 0x100d70d8c */
    if (((*(uint32_t *)(t_c50)) > (*(uint32_t *)(0x71 + 0x28)) ) goto L_100d70da0;  /* 0x100d70d9c */
    goto L_100d71020;  /* 0x100d70d9c */
    *(uint64_t *)(frame + 0xc1fffb80) = @selector(setFragmentTexture:atIndex:);  /* 0x100d70db4 */
    *(uint64_t *)(frame + 0xc1fffba8) = @selector(setVertexBufferOffset:atIndex:);  /* 0x100d70dc0 */
    *(uint64_t *)(frame + 0xc1fffbb0) = @selector(setScissorRect:);  /* 0x100d70dc0 */
    *(uint64_t *)(frame + 0xc1fffba0) = @selector(drawIndexedPrimitives:indexCount:indexType:indexBuffer:indexBufferOffset:);  /* 0x100d70dcc */
    *(uint64_t *)(frame + 0xc1fffd1c) = (*(uint64_t *)((0 madd (*(uint32_t *)(0x71 + 0x28))) + 0x30)) >> (*(uint32_t *)(0x71 + 0x28));  /* 0x100d70de0 */
    uint64_t v10_dec = (*(uint64_t *)((0 madd (*(uint32_t *)(0x71 + 0x28))) + 0x30)) >> (*(uint32_t *)(0x71 + 0x28)) & (*(uint32_t *)(0x71 + 0x28));  /* 0x100d70dec */
    goto *(*(uint64_t *)(0x101dba000 + v10_dec));  /* unresolved indirect jump */  /* 0x100d70df8 */
    *(uint64_t *)(frame + 0xc1fffcfc) = ((*(uint64_t *)((0 madd (*(uint32_t *)(0x71 + 0x28))) + 0x30)) == (*(uint32_t *)(0x71 + 0x28)) ? 1 : 0);  /* 0x100d70e04 */
    uint64_t v9_e0c = dispatch_table_101dba020[((*(uint64_t *)((0 madd (*(uint32_t *)(0x71 + 0x28))) + 0x30)) == (*(uint32_t *)(0x71 + 0x28)) ? 1 : 0)];  /* 0x100d70e0c */
    goto *(v9_e0c);  /* unresolved indirect jump */  /* 0x100d70e14 */
    uint64_t t_e28 = sub_100d7184c(0x71, t_b54, t_b7c, t_c50, *(uint32_t *)(0x71 + 0x28), 0x2e);  /* 0x100d70e28 */
    goto L_100d71064;  /* 0x100d70e2c */
L_100d70e30:;
    *(uint64_t *)(frame + 0xc1fffd0c) = ((*(uint64_t *)((0 madd (*(uint32_t *)(0x71 + 0x28))) + 0x30)) == (*(uint32_t *)(0x71 + 0x28)) ? 1 : 0);  /* 0x100d70e38 */
    uint64_t v9_e40 = dispatch_table_101dba010[((*(uint64_t *)((0 madd (*(uint32_t *)(0x71 + 0x28))) + 0x30)) == (*(uint32_t *)(0x71 + 0x28)) ? 1 : 0)];  /* 0x100d70e40 */
    goto *(v9_e40);  /* unresolved indirect jump */  /* 0x100d70e48 */
    /* indirect call through *(uint64_t *)((0 madd (*(uint32_t *)(0x71 + 0x28))) + 0x30) */  /* 0x100d70e54 */
    goto L_100d71064;  /* 0x100d70e58 */
L_100d70e5c:;
    /* 0x100d70e60: fsub v0.2s, v0.2s, v8.2s */
    /* 0x100d70e64: fmul v0.2s, v9.2s, v0.2s */
    /* 0x100d70e68: fcmlt v2.2s, v0.2s, #0.0 */
    /* 0x100d70e70: fsub v1.2s, v1.2s, v8.2s */
    /* 0x100d70e74: fmul v1.2s, v9.2s, v1.2s */
    /* 0x100d70e78: fcmgt v2.2s, v1.2s, v10.2s */
    /* 0x100d70e7c: bit v1.8b, v10.8b, v2.8b */
    /* 0x100d70e80: fcmge v2.2s, v0.2s, v1.2s */
    /* 0x100d70e8c: fmov w9, s2 */
    *(uint64_t *)(frame + 0xc1fffcdc) = (v9_e40 & (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28))))) & (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28))));  /* 0x100d70e98 */
    uint64_t v8_ea4 = dispatch_table_101dba030[(v9_e40 & (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28))))) & (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28))))];  /* 0x100d70ea4 */
    goto *(v8_ea4);  /* unresolved indirect jump */  /* 0x100d70eac */
    uint64_t v8_eb8 = ((*(uint32_t *)((0 madd (*(uint32_t *)(0x71 + 0x28))) + 0x28)) == (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)))) ? 1 : 0);  /* 0x100d70eb8 */
    *(uint64_t *)(frame + 0xc1fffccc) = v8_eb8;  /* 0x100d70ebc */
    goto *(dispatch_101dba040[v8_eb8]);  /* table 101dba040, 64 entries; first: 0x100d70ed0, 0x100d71064, 0x100d70f30, 0x100d711cc, 0x100d70f50, 0x100d70f60 ... */  /* 0x100d70ecc */
    /* 0x100d70ed0: fcvtl v2.2d, v0.2s */
    /* 0x100d70ed4: fcvtzu v2.2d, v2.2d */
    /* 0x100d70ed8: fsub v0.2s, v1.2s, v0.2s */
    /* 0x100d70edc: fcvtl v0.2d, v0.2s */
    /* 0x100d70ee0: fcvtzu v0.2d, v0.2d */
    *(uint64_t *)(frame + 0xc1fffb30) = *(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)));  /* 0x100d70ee8 */
    *(uint64_t *)(frame + 0xc1fffb38) = *(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)));  /* 0x100d70ee8 */
    [t_b54 setScissorRect:frame + 0xc1fffb30];  /* 0x100d70ef4 */
    uint64_t v8_f08 = ((*(uint64_t *)((0 madd (*(uint32_t *)(0x71 + 0x28))) + 0x10)) == (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)))) ? (0 madd (*(uint32_t *)(0x71 + 0x28))) + (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)))) : (*(uint64_t *)((0 madd (*(uint32_t *)(0x71 + 0x28))) + 0x10)) + (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)))));  /* 0x100d70f08 */
    uint64_t v8_f10 = ((*(uint64_t *)((0 madd (*(uint32_t *)(0x71 + 0x28))) + 0x10)) != (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)))) ? 1 : 0);  /* 0x100d70f10 */
    *(uint64_t *)(frame + 0xc1fffcbc) = ((*(uint64_t *)(v8_f08)) != (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)))) ? 0 : v8_f10);  /* 0x100d70f1c */
    goto *(dispatch_101dba050[((*(uint64_t *)(v8_f08)) != (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)))) ? 0 : v8_f10)]);  /* table 101dba050, 64 entries; first: 0x100d70f30, 0x100d711cc, 0x100d70f50, 0x100d70f60, 0x100d71020, 0x100d71088 ... */  /* 0x100d70f2c */
    *(uint64_t *)(frame + 0xc1fffcac) = ((*(uint64_t *)(v8_f08)) == (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)))) ? 1 : 0);  /* 0x100d70f38 */
    if (((*(uint64_t *)(v8_f08)) == (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)))) ) goto L_100d70f60;  /* 0x100d70f4c */
    goto L_100d70f50;  /* 0x100d70f4c */
    [t_b54 setFragmentTexture:*(uint64_t *)(v8_f08) atIndex:*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)))];  /* 0x100d70f5c */
    /* 0x100d70f68: umull x8, w8, w9 */
    uint64_t v2_f84 = (*(uint32_t *)((0 madd (*(uint32_t *)(0x71 + 0x28))) + 0x20)) - 0x55bd256082ad0000 + (*(uint32_t *)(0x71 + 0x28)) + 0x55bd256082ad0000;  /* 0x100d70f84 */
    id r_f94 = [t_b54 setVertexBufferOffset:v2_f84 atIndex:*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)))];  /* 0x100d70f94 */
    id r_fa0 = [t_c74 setVertexBufferOffset:v2_f84 atIndex:*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)))];  /* 0x100d70fa0 */
    uint64_t t_fa8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fa0);  /* 0x100d70fa8 */
    id r_fe8 = [t_fa8 drawIndexedPrimitives:*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28))) indexCount:*(uint32_t *)((0 madd (*(uint32_t *)(0x71 + 0x28))) + 0x28) indexType:*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28))) indexBuffer:t_fa8 indexBufferOffset:(*(uint32_t *)((0 madd (*(uint32_t *)(0x71 + 0x28))) + 0x24) + 0x9ecdad7a5e1d0000) + 0x61325285a1e30000];  /* 0x100d70fe8 */
    _objc_release(t_fa8);  /* 0x100d70ff0 */
    *(uint64_t *)(frame + 0xc1fffc4c) = ((*(uint32_t *)(0x71 + 0x28)) + (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)))) < (*(int32_t *)(t_c50)) ? 1 : 0);  /* 0x100d71004 */
    uint64_t v8_100c = dispatch_table_101dba070[((*(uint32_t *)(0x71 + 0x28)) + (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)))) < (*(int32_t *)(t_c50)) ? 1 : 0)];  /* 0x100d7100c */
    goto *(v8_100c);  /* unresolved indirect jump */  /* 0x100d7101c */
    uint64_t v10_1034 = ((*(int64_t *)(0x71 + 0x8)) + (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)))) == (*(int64_t *)(0x71 + 0x8)) + (*(int32_t *)(0x71 + 0x10)) ? 1 : 0);  /* 0x100d71034 */
    *(uint64_t *)(frame + 0xc1fffd6c) = v10_1034;  /* 0x100d71038 */
    goto *(dispatch_101db9ff0[v10_1034]);  /* table 101db9ff0, 64 entries; first: 0x100d7104c, 0x100d710b4, 0x100d70e30, 0x100d70dfc, 0x100d70e4c, 0x100d70e5c ... */  /* 0x100d71048 */
    /* 0x100d71050: smaddl x20, w9, w10, x20 */
    *(uint64_t *)(frame + 0xc1fffbd8) = *(int32_t *)(t_c50 + 0x10) + 0x0;  /* 0x100d7105c */
    goto L_100d70cf8;  /* 0x100d71060 */
L_100d71064:;
    uint64_t v21_1064 = (*(uint32_t *)(0x71 + 0x28)) + (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)))) + (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28))));  /* 0x100d71064 */
    *(uint64_t *)(frame + 0xc1fffc4c) = (v21_1064 < (*(int32_t *)(t_c50)) ? 1 : 0);  /* 0x100d71074 */
    if ((v21_1064 < (*(int32_t *)(t_c50)) ) goto L_100d71088;  /* 0x100d71084 */
    goto L_100d71020;  /* 0x100d71084 */
    uint64_t v9_1094 = (*(uint64_t *)((v21_1064 madd (*(uint32_t *)(0x71 + 0x28))) + 0x30)) >> (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28))));  /* 0x100d71094 */
    *(uint64_t *)(frame + 0xc1fffd1c) = v9_1094;  /* 0x100d71098 */
    uint64_t v10_10a0 = (*(uint64_t *)((v21_1064 madd (*(uint32_t *)(0x71 + 0x28))) + 0x30)) >> (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28))));  /* 0x100d710a0 */
    goto *(*(uint64_t *)(0x101dba000 + v10_10a0 & (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28))))));  /* unresolved indirect jump */  /* 0x100d710b0 */
    _objc_retain(v21_1064);  /* 0x100d710c0 */
    /* 0x100d710dc: pacda x10, x9 */
    *(uint64_t *)(t_c50) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100d710e0 */
    *(uint64_t *)(t_c50 + 0x8) = 0xc2000000;  /* 0x100d710ec */
    *(uint64_t *)(t_c50 + 0x10) = 0x1c2d71000;  /* 0x100d71104 */
    *(uint64_t *)(t_c50 + 0x18) = 0x1c3932000;  /* 0x100d71104 */
    uint64_t t_1114 = (uint64_t)_objc_retain((*(int64_t *)(0x71 + 0x8)) + (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)))));  /* 0x100d71114 */
    _objc_retain(frame + 0xc1fffc80);  /* 0x100d71124 */
    uint64_t t_1138 = (uint64_t)_objc_retain(v21_1064);  /* 0x100d71138 */
    id r_114c = objc_msgSend(*(uint32_t *)(0x71 + 0x28), *(uint32_t *)(0x71 + 0x28));  /* 0x100d7114c */
    _objc_release(*(uint64_t *)(t_c50 + 0x30));  /* 0x100d71154 */
    _objc_release(*(uint64_t *)(t_c50 + 0x28));  /* 0x100d7115c */
    _objc_release(*(uint64_t *)(t_c50 + 0x20));  /* 0x100d71164 */
    _objc_release(v21_1064);  /* 0x100d7116c */
    _objc_release(frame + 0xc1fffc80);  /* 0x100d71174 */
    _objc_release((*(int64_t *)(0x71 + 0x8)) + (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)))));  /* 0x100d7117c */
    _objc_release(t_b7c);  /* 0x100d71184 */
    _objc_release(v21_1064 madd (*(uint32_t *)(0x71 + 0x28)));  /* 0x100d71190 */
    _objc_release(*(uint32_t *)((0 madd (*(uint32_t *)(0x71 + 0x28))) + 0x28));  /* 0x100d71198 */
    _objc_release(*(uint32_t *)(0x71 + 0x28));  /* 0x100d711a0 */
    return 0;  /* 0x100d711c8 */
    ___assert_rtn(0x1c3db7000, 0x1c3db7000, 0xc2000000);  /* 0x100d711e8 */
    __builtin_trap();  /* brk ##1 */  /* 0x100d711ec */
L_100d711f0:;
    _objc_release(t_c50);  /* 0x100d711f8 */
    goto L_100d71204;  /* 0x100d711fc */
L_100d71200:;
L_100d71204:;
    _objc_release(v21_1064);  /* 0x100d71208 */
    goto L_100d712a8;  /* 0x100d71210 */
L_100d71214:;
    goto L_100d71290;  /* 0x100d71214 */
L_100d71218:;
    goto L_100d712a0;  /* 0x100d71218 */
L_100d7121c:;
    _objc_release(*(uint64_t *)(t_c50 + 0x30));  /* 0x100d71224 */
    _objc_release(*(uint64_t *)(t_c50 + 0x28));  /* 0x100d7122c */
    _objc_release(*(uint64_t *)(t_c50 + 0x20));  /* 0x100d71234 */
    _objc_release(v21_1064);  /* 0x100d7123c */
    goto L_100d7131c;  /* 0x100d71240 */
L_100d71244:;
    goto L_100d71314;  /* 0x100d71244 */
L_100d71248:;
    goto L_100d71324;  /* 0x100d71250 */
L_100d71254:;
    goto L_100d71328;  /* 0x100d7125c */
L_100d71260:;
    _objc_release(t_c50);  /* 0x100d71268 */
    goto L_100d71274;  /* 0x100d7126c */
L_100d71270:;
L_100d71274:;
    _objc_release(t_b7c);  /* 0x100d71278 */
    goto L_100d712b0;  /* 0x100d7127c */
L_100d71280:;
    _objc_release(t_b7c);  /* 0x100d71288 */
    goto L_100d712bc;  /* 0x100d7128c */
L_100d71290:;
    _objc_release(*(uint32_t *)((0 madd (*(uint32_t *)(0x71 + 0x28))) + 0x28));  /* 0x100d71298 */
    goto L_100d712a4;  /* 0x100d7129c */
L_100d712a0:;
L_100d712a4:;
L_100d712a8:;
    _objc_release((*(int64_t *)(0x71 + 0x8)) + (*(uint32_t *)(0 madd (*(uint32_t *)(0x71 + 0x28)))));  /* 0x100d712a8 */
L_100d712b0:;
    goto L_100d71338;  /* 0x100d712b4 */
L_100d712b8:;
L_100d712bc:;
    goto L_100d71338;  /* 0x100d712c0 */
L_100d712c4:;
    goto L_100d71338;  /* 0x100d712c8 */
L_100d712cc:;
    goto L_100d71340;  /* 0x100d712d0 */
L_100d712d4:;
    goto L_100d71314;  /* 0x100d712d4 */
L_100d712d8:;
L_100d712dc:;
    _objc_release(v21_1064);  /* 0x100d712e4 */
    goto L_100d71318;  /* 0x100d712e8 */
L_100d712ec:;
    _objc_release(t_fa8);  /* 0x100d712f4 */
    goto L_100d71308;  /* 0x100d712f8 */
L_100d712fc:;
    goto L_100d71304;  /* 0x100d712fc */
L_100d71300:;
    goto L_100d71314;  /* 0x100d71300 */
L_100d71304:;
L_100d71308:;
    goto L_100d7131c;  /* 0x100d71310 */
L_100d71314:;
L_100d71318:;
L_100d7131c:;
L_100d71324:;
    _objc_release(t_c74);  /* 0x100d71324 */
L_100d71328:;
    _objc_release(t_c30);  /* 0x100d7132c */
    _objc_release(t_b7c);  /* 0x100d71334 */
L_100d71338:;
    _objc_release(v21_1064 madd (*(uint32_t *)(0x71 + 0x28)));  /* 0x100d7133c */
L_100d71340:;
    _objc_release(*(uint32_t *)((0 madd (*(uint32_t *)(0x71 + 0x28))) + 0x28));  /* 0x100d71344 */
    _objc_release(*(uint32_t *)(0x71 + 0x28));  /* 0x100d7134c */
    __Unwind_Resume(0, 0x1c3db7000, 0xc2000000);  /* 0x100d71354 */
}
