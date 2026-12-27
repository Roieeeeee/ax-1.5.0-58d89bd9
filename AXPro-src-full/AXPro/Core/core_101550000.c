// C / non-method helpers around 0x101550000 (12 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1015501fc..0x101550500 (193 insns) ----
uint64_t sub_1015501fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_448;
    uint64_t v11_36c;
    uint64_t v12_360;
    uint64_t v8_430;
L_1015501fc:;
    *(uint64_t *)(frame + 0x64) = 0x10200e6f0;  /* 0x101550224 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x10155028c */
    *(uint64_t *)(frame + 0x54) = 0x10200e700;  /* 0x101550298 */
    *(uint64_t *)(frame + 0x44) = 0x10200e710;  /* 0x1015502a4 */
    *(uint64_t *)(frame + 0x34) = 0x10200e720;  /* 0x1015502c8 */
    *(uint64_t *)(frame + 0x24) = 0x10200e730;  /* 0x1015502d4 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x1015502e0 */
    *(uint64_t *)(frame + 0x10) = 0x2904;  /* 0x1015502e8 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x1015502ec */
    *(uint64_t *)(frame + 0x0) = 0x2908;  /* 0x1015502f4 */
    goto L_101550300;  /* dispatch[1] */  /* 0x1015502fc */
    /* 0x10155034c: umull x11, w11, w12 */
    uint64_t v12_360 = (0xa6ef0e6916c34f | ~ 0x5b48911) | ~ 0xa6ef0e6db6cb5f >> 0x3d | ~ 0x50c699d1 * (0xa6ef0e6916c34f | ~ 0x5b48911) | ~ 0xa6ef0e6db6cb5f >> 0x3d & ~ 0x50c699d1;  /* 0x101550360 */
    uint64_t v11_36c = (0xa6ef0e6916c34f | ~ 0x5b48911) | ~ 0xa6ef0e6db6cb5f >> 0x3d | 0x50c699d1 madd (0xa6ef0e6916c34f | ~ 0x5b48911) | ~ 0xa6ef0e6db6cb5f >> 0x3d & 0x50c699d1;  /* 0x10155036c */
    *(uint64_t *)(frame + 0x50) = (v11_36c > 0x31c178ea ? 1 : 0);  /* 0x101550380 */
    if ((v11_36c > 0x31c178ea ) goto L_101550300;  /* 0x101550390 */
    goto L_101550394;  /* 0x101550390 */
    *(uint64_t *)(frame + 0x40) = (a1 > (-0xf555555555555556) ? 1 : 0);  /* 0x10155039c */
    if ((a1 > (-0xf555555555555556) ) goto L_101550448;  /* 0x1015503ac */
    goto L_1015503b0;  /* 0x1015503ac */
    uint64_t v8_430 = ((0x105a77cb1 | ~ 0x913a316b) & ~ (0x105a77cb1 & ~ 0x913a316b) | ~ 0xb4e8ee20 + 0x2b1d04b3 - 0xd6a30d7 - 0x2b1d04b3 == 0xdbb58960 ? 1 : 0);  /* 0x101550430 */
    *(uint64_t *)(frame + 0x30) = v8_430;  /* 0x101550434 */
    goto *(dispatch_10200e720[v8_430]);  /* table 10200e720, 64 entries; first: 0x101550488, 0x101550468, 0x101550468, 0x10155044c, 0x1015507f0, 0x1015507c8 ... */  /* 0x101550444 */
    uint64_t t_448 = sub_100e744c0(a0, a1, a2, a3, a4, a5);  /* 0x101550448 */
    return t_448;  /* 0x101550464 */
    __Znwm((a1 | 0x18) madd (a1 & 0x18), a1, a2);  /* 0x101550484 */
    __Znwm((a1 | 0x18) madd (a1 & 0x18), a1, a2);  /* 0x1015504e8 */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x1015504ec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd4)) + 0x1));  /* unresolved indirect jump */  /* 0x1015504fc */
}

// ---- 0x101550500..0x10155110c (771 insns) ----
uint64_t sub_101550500(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2c0];
    uint64_t t_8ac;
    uint64_t v10_bfc;
    uint64_t v10_c10;
    uint64_t v11_101c;
    uint64_t v11_1044;
    uint64_t v11_764;
    uint64_t v11_c7c;
    uint64_t v11_cbc;
    uint64_t v11_ccc;
    uint64_t v12_c78;
    uint64_t v12_c90;
    uint64_t v12_cc0;
    uint64_t v12_e18;
    uint64_t v15_c6c;
    uint64_t v8_b8c;
    uint64_t v8_e7c;
    uint64_t v8_e94;
    uint64_t v8_fb8;
    uint64_t v8_fd8;
    uint64_t v9_1028;
    uint64_t v9_580;
    uint64_t v9_b04;
    uint64_t v9_d6c;
    uint64_t v9_d80;
L_101550500:;
    *(uint64_t *)(frame + 0x2c0) = 0x10200e740;  /* 0x101550540 */
    uint64_t v9_580 = (0x5a530ab5 & ~ 0x234ab7eb) | (0x234ab7eb & ~ 0x5a530ab5) ^ (0x5a530ab5 & ~ 0xf59b27af) | (0xf59b27af & ~ 0x5a530ab5) | ~ (0x234ab7eb | ~ 0xf59b27af);  /* 0x101550580 */
    *(uint64_t *)(frame + 0x2bc) = ((v9_580 + 0x988d7b19) + 0xc5546f36 - (v9_580 + 0x988d7b19) & 0xc5546f36 & 0x55fbfbbb > 0xe8564492 ? 1 : 0);  /* 0x1015505c0 */
    *(uint64_t *)(frame + 0x2b0) = 0x10200e750;  /* 0x1015505cc */
    *(uint64_t *)(frame + 0x2a0) = 0x10200e760;  /* 0x1015505d8 */
    *(uint64_t *)(frame + 0x290) = 0x10200e770;  /* 0x1015505e4 */
    *(uint64_t *)(frame + 0x280) = 0x10200e780;  /* 0x1015505f0 */
    *(uint64_t *)(frame + 0x270) = 0x10200e790;  /* 0x1015505fc */
    *(uint64_t *)(frame + 0x260) = 0x10200e7a0;  /* 0x101550608 */
    *(uint64_t *)(frame + 0x250) = 0x10200e7b0;  /* 0x101550614 */
    *(uint64_t *)(frame + 0x240) = 0x10200e7c0;  /* 0x101550620 */
    *(uint64_t *)(frame + 0x230) = 0x10200e7d0;  /* 0x10155062c */
    *(uint64_t *)(frame + 0x220) = 0x10200e7e0;  /* 0x101550638 */
    *(uint64_t *)(frame + 0x210) = 0x10200e7f0;  /* 0x101550644 */
    *(uint64_t *)(frame + 0x200) = 0x101fdd770;  /* 0x101550650 */
    *(uint64_t *)(frame + 0x1fc) = 0x2923;  /* 0x101550658 */
    *(uint64_t *)(frame + 0x1f0) = 0x10200e800;  /* 0x10155066c */
    *(uint64_t *)(frame + 0x1e0) = 0x10200e810;  /* 0x101550670 */
    *(uint64_t *)(frame + 0x1d0) = 0x10200e820;  /* 0x101550684 */
    *(uint64_t *)(frame + 0x1c0) = 0x10200e830;  /* 0x101550688 */
    *(uint64_t *)(frame + 0x1b0) = 0x10200e840;  /* 0x10155069c */
    *(uint64_t *)(frame + 0x1a0) = 0x10200e850;  /* 0x1015506a0 */
    *(uint64_t *)(frame + 0x190) = 0x10200e860;  /* 0x1015506b4 */
    *(uint64_t *)(frame + 0x180) = 0x10200e870;  /* 0x1015506b8 */
    *(uint64_t *)(frame + 0x170) = 0x10200e880;  /* 0x1015506cc */
    *(uint64_t *)(frame + 0x160) = 0x10200e890;  /* 0x1015506d0 */
    *(uint64_t *)(frame + 0x150) = 0x10200e8a0;  /* 0x1015506e4 */
    *(uint64_t *)(frame + 0x140) = 0x10200e8b0;  /* 0x1015506e8 */
    *(uint64_t *)(frame + 0x130) = 0x10200e8c0;  /* 0x1015506fc */
    *(uint64_t *)(frame + 0x120) = 0x10200e8d0;  /* 0x101550700 */
    *(uint64_t *)(frame + 0x110) = 0x101fdd770;  /* 0x101550704 */
    *(uint64_t *)(frame + 0x10c) = 0x2932;  /* 0x101550714 */
    *(uint64_t *)(frame + 0x100) = 0x10200e8e0;  /* 0x101550718 */
    *(uint64_t *)(frame + 0xf0) = 0x10200e8f0;  /* 0x101550724 */
    *(uint64_t *)(frame + 0xe0) = 0x101fdd770;  /* 0x101550728 */
    *(uint64_t *)(frame + 0xdc) = 0x2935;  /* 0x101550730 */
    *(uint64_t *)(frame + 0xd0) = 0x101fdd770;  /* 0x101550734 */
    *(uint64_t *)(frame + 0xcc) = 0x2917;  /* 0x10155073c */
    *(uint64_t *)(frame + 0xc0) = 0x101fdd770;  /* 0x101550740 */
    *(uint64_t *)(frame + 0xbc) = 0x291b;  /* 0x101550748 */
    *(uint64_t *)(frame + 0xb0) = 0x101fdd770;  /* 0x10155074c */
    *(uint64_t *)(frame + 0xac) = 0x291e;  /* 0x101550754 */
    *(uint64_t *)(frame + 0xa0) = 0x101fdd770;  /* 0x101550758 */
    *(uint64_t *)(frame + 0x9c) = 0x2921;  /* 0x101550760 */
    uint64_t v11_764 = dispatch_table_10200e740[((v9_580 + 0x988d7b19) + 0xc5546f36 - (v9_580 + 0x988d7b19) & 0xc5546f36 & 0x55fbfbbb > 0xe8564492 ? 1 : 0)];  /* 0x101550764 */
    *(uint64_t *)(frame + 0x90) = 0x101fdd770;  /* 0x101550768 */
    *(uint64_t *)(frame + 0x8c) = 0x2924;  /* 0x101550770 */
    *(uint64_t *)(frame + 0x80) = 0x101fdd770;  /* 0x101550784 */
    *(uint64_t *)(frame + 0x7c) = 0x2927;  /* 0x10155078c */
    *(uint64_t *)(frame + 0x70) = 0x101fdd770;  /* 0x101550790 */
    *(uint64_t *)(frame + 0x6c) = 0x292a;  /* 0x101550798 */
    *(uint64_t *)(frame + 0x60) = 0x101fdd770;  /* 0x10155079c */
    *(uint64_t *)(frame + 0x5c) = 0x292d;  /* 0x1015507a4 */
    *(uint64_t *)(frame + 0x50) = 0x101fdd770;  /* 0x1015507a8 */
    *(uint64_t *)(frame + 0x4c) = 0x2930;  /* 0x1015507b0 */
    *(uint64_t *)(frame + 0x40) = 0x101fdd770;  /* 0x1015507b4 */
    *(uint64_t *)(frame + 0x3c) = 0x2933;  /* 0x1015507bc */
    goto *(v11_764);  /* unresolved indirect jump */  /* 0x1015507c4 */
    *(uint64_t *)(frame + 0x2ac) = 0x1;  /* 0x10155087c */
    goto L_101550890;  /* dispatch[1] */  /* 0x10155088c */
    *(uint64_t *)(frame + 0x29c) = (a0 != 0x0 ? 1 : 0) & ~ (a1 != 0x0 ? 1 : 0) ^ (a0 != 0x0 ? 1 : 0) ^ 0x1 csinc 0 ^ 0x1;  /* 0x101550898 */
    goto *(dispatch_10200e760[(a0 != 0x0 ? 1 : 0) & ~ (a1 != 0x0 ? 1 : 0) ^ (a0 != 0x0 ? 1 : 0) ^ 0x1 csinc 0 ^ 0x1]);  /* table 10200e760, 64 entries; first: 0x101550b60, 0x1015508ac, 0x101550b60, 0x1015508f4, 0x101550954, 0x101550954 ... */  /* 0x1015508a8 */
    uint64_t t_8ac = (uint64_t)_getpagesize(0x0, a1, a2);  /* 0x1015508ac */
    /* 0x1015508d8: ccmp w8, w9, #2, eq */
    *(uint64_t *)(frame + 0x28c) = (t_8ac <= (t_8ac - 0x1) ? 1 : 0);  /* 0x1015508e0 */
    if ((t_8ac <= (t_8ac - 0x1) ) goto L_1015508f4;  /* 0x1015508f0 */
    goto L_101550b60;  /* 0x1015508f0 */
    *(uint64_t *)(frame + 0x27c) = 0x1;  /* 0x101550940 */
    goto L_101550954;  /* dispatch[1] */  /* 0x101550950 */
    *(uint64_t *)(frame + 0x26c) = 0x1;  /* 0x10155096c */
    goto L_101550980;  /* dispatch[1] */  /* 0x10155097c */
    *(uint64_t *)(frame + 0x25c) = (a0 > (-145) ? 1 : 0);  /* 0x101550990 */
    if ((a0 > (-145) ) goto L_101550b60;  /* 0x1015509a0 */
    goto L_1015509a4;  /* 0x1015509a0 */
    *(uint64_t *)(frame + 0x20) = t_8ac;  /* 0x1015509a4 */
    *(uint64_t *)(frame + 0x28) = a1;  /* 0x1015509a4 */
    *(uint64_t *)(frame + 0x24c) = 0x1;  /* 0x1015509f4 */
    goto L_101550ec4;  /* dispatch[1] */  /* 0x101550a0c */
    *(uint64_t *)(frame + 0x21c) = 0x1;  /* 0x101550a1c */
    goto *(0x800818da01551074);  /* unresolved indirect jump */  /* 0x101550a2c */
    /* 0x101550a34: fmov s1, w9 */
    /* 0x101550a4c: cmeq v0.4s, v1.4s, v0.4s */
    /* 0x101550a5c: addv s0, v0.4s */
    /* 0x101550a60: fmov w8, s0 */
    *(uint64_t *)(frame + 0x1cc) = 0x0;  /* 0x101550a6c */
    goto L_101550e4c;  /* dispatch[0] */  /* 0x101550a80 */
    *(uint64_t *)(frame + 0x1bc) = ((0x20600000 | (0xffffffff9da5eace & ~ 0xb8760001)) ^ 0x2ad0001 + 0x73a40001 < 0x58de0001 ? 1 : 0);  /* 0x101550afc */
    uint64_t v9_b04 = dispatch_table_10200e830[((0x20600000 | (0xffffffff9da5eace & ~ 0xb8760001)) ^ 0x2ad0001 + 0x73a40001 < 0x58de0001 ? 1 : 0)];  /* 0x101550b04 */
    goto *(v9_b04);  /* unresolved indirect jump */  /* 0x101550b0c */
    *(uint64_t *)(frame + 0x1dc) = ((0x17586120 | ~ 0x12bb0001) != 0x206c0001 ? 1 : 0);  /* 0x101550b4c */
    if (((0x17586120 | ~ 0x12bb0001) != 0x206c0001 ) goto L_101550a30;  /* 0x101550b5c */
    goto L_101550b10;  /* 0x101550b5c */
    return 0x0;  /* 0x101550b7c */
    uint64_t v8_b8c = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30 - 0x10)) == (0x5a530ab5 & ~ 0x234ab7eb) ubfiz (*(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30)) ? 1 : 0);  /* 0x101550b8c */
    *(uint64_t *)(frame + 0x19c) = v8_b8c;  /* 0x101550b90 */
    goto *(dispatch_10200e850[v8_b8c]);  /* table 10200e850, 64 entries; first: 0x101550e4c, 0x101550ba4, 0x101550c28, 0x101550c28, 0x101550cb8, 0x101550c28 ... */  /* 0x101550ba0 */
    /* 0x101550bf4: umull x11, w10, w11 */
    uint64_t v10_bfc = (0xa39731b4 & ~ 0xbf6c0000) - (0xbf6c0000 & ~ 0xa39731b4) - 0xcd340000 - 0xa3050000 + 0xcd340000 - (0xc87f0000 >> (*(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30)));  /* 0x101550bfc */
    uint64_t v10_c10 = (0xaec90000 < (0xc87f0000 >> (*(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30))) + v10_bfc ? 1 : 0);  /* 0x101550c10 */
    *(uint64_t *)(frame + 0x18c) = v10_c10;  /* 0x101550c14 */
    goto *(dispatch_10200e860[v10_c10]);  /* table 10200e860, 64 entries; first: 0x101550c28, 0x101550c28, 0x101550cb8, 0x101550c28, 0x101550ce4, 0x101550e4c ... */  /* 0x101550c24 */
    /* 0x101550c58: umull x10, w10, w11 */
    uint64_t v15_c6c = ((0xd23a0f61eda60000 >> (*(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30))) > 0x66150000 ? 1 : 0);  /* 0x101550c6c */
    uint64_t v12_c78 = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30 - 0x10)) >= (*(uint64_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10)) ? 1 : 0);  /* 0x101550c78 */
    uint64_t v11_c7c = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30 - 0x10)) < (*(uint64_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10)) ? 1 : 0);  /* 0x101550c7c */
    uint64_t v12_c90 = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10)) < (0x5a530ab5 & ~ 0x234ab7eb) ? 1 : 0) ^ v12_c78 cinc (*(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30));  /* 0x101550c90 */
    *(uint64_t *)(frame + 0x17c) = v15_c6c;  /* 0x101550ca4 */
    goto *(dispatch_10200e870[v15_c6c]);  /* table 10200e870, 64 entries; first: 0x101550cb8, 0x101550c28, 0x101550ce4, 0x101550e4c, 0x101550d08, 0x101550d08 ... */  /* 0x101550cb4 */
    uint64_t v11_cbc = v12_c90 - ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10)) >= (0x5a530ab5 & ~ 0x234ab7eb) ? 0 : v11_c7c);  /* 0x101550cbc */
    uint64_t v12_cc0 = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10)) + (0x5a530ab5 & ~ 0x234ab7eb) <= a0 ? 1 : 0) & ~ v11_cbc;  /* 0x101550cc0 */
    uint64_t v11_ccc = (v12_cc0 ^ (*(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30))) & (v11_cbc | ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10)) + (0x5a530ab5 & ~ 0x234ab7eb) > a0 ? 1 : 0));  /* 0x101550ccc */
    *(uint64_t *)(frame + 0x16c) = v11_ccc;  /* 0x101550cd0 */
    goto *(dispatch_10200e880[v11_ccc]);  /* table 10200e880, 64 entries; first: 0x101550ce4, 0x101550e4c, 0x101550d08, 0x101550d08, 0x101550d08, 0x101550d64 ... */  /* 0x101550ce0 */
    *(uint64_t *)(frame + 0x15c) = 0;  /* 0x101550cf4 */
    goto *(0x800818da01550d08);  /* unresolved indirect jump */  /* 0x101550d04 */
    *(uint64_t *)(frame + 0x14c) = 0x1;  /* 0x101550d50 */
    goto L_101550d64;  /* dispatch[1] */  /* 0x101550d60 */
    uint64_t v9_d6c = (*(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30 - 0x10)) + (*(uint64_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10));  /* 0x101550d6c */
    *(uint64_t *)(frame + 0x13c) = ((a0 + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30))) > v9_d6c ? 1 : 0);  /* 0x101550d78 */
    uint64_t v9_d80 = dispatch_table_10200e8b0[((a0 + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30))) > v9_d6c ? 1 : 0)];  /* 0x101550d80 */
    goto *(v9_d80);  /* unresolved indirect jump */  /* 0x101550d88 */
    *(uint64_t *)(frame + 0x12c) = 0x1;  /* 0x101550dcc */
    goto L_101550de8;  /* dispatch[1] */  /* 0x101550ddc */
    *(uint64_t *)(a1) = *(uint64_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10);  /* 0x101550de0 */
    *(uint64_t *)(a1) = 0x5a530ab5 & ~ 0x234ab7eb;  /* 0x101550de4 */
    uint64_t v12_e18 = (0x194d0000 & ~ 0xb1ce13f6) | ~ (0x194d0000 | ~ 0xb1ce13f6) + 0x1fe10000 & ~ (0xdc840000 ^ (0x194d0000 & ~ 0xb1ce13f6) | ~ (0x194d0000 | ~ 0xb1ce13f6) + 0x1fe10000);  /* 0x101550e18 */
    *(uint64_t *)(a1) = *(uint64_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10);  /* 0x101550e2c */
    *(uint64_t *)(a1) = 0x5a530ab5 & ~ 0x234ab7eb;  /* 0x101550e30 */
    *(uint64_t *)(frame + 0x11c) = (v12_e18 == 0xfb6c0000 ? 1 : 0);  /* 0x101550e34 */
    if ((v12_e18 == 0xfb6c0000 ) goto L_101550de8;  /* 0x101550e48 */
    goto L_101550e4c;  /* 0x101550e48 */
    uint64_t v8_e7c = (0xd63a00fe / 0xf6b89396) + (0xca6d0000 | ~ (0xd63a00fe / 0xf6b89396)) - 0xea290000 + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30));  /* 0x101550e7c */
    /* 0x101550e88: umull x9, w8, w9 */
    uint64_t v8_e94 = (0x26b70000 >> (*(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30))) + (v8_e7c - (0x26b70000 >> (*(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30))));  /* 0x101550e94 */
    *(uint64_t *)(frame + 0xfc) = (0x65cd0000 > v8_e94 ? 1 : 0);  /* 0x101550ea8 */
    *(uint64_t *)(frame + 0xec) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30);  /* 0x101550eb0 */
    goto *(0x800818da01550b60);  /* unresolved indirect jump */  /* 0x101550ec0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x101550ec8 */
    /* 0x101550ecc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30);  /* 0x101550ed0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30 + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30);  /* 0x101550ed0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30 + 0x20) = 0;  /* 0x101550ed4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30 - 0x10) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30);  /* 0x101550edc */
    *(uint64_t *)(0x5a0bcd16) = 0;  /* 0x101550ee0 */
    _vm_region_64(*(uint32_t *)(*(uint64_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10)), (frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x101550f00 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x101550f68 */
    /* 0x101550f6c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30);  /* 0x101550f70 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30 + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30);  /* 0x101550f70 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30 + 0x20) = 0;  /* 0x101550f74 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30 - 0x10) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30);  /* 0x101550f7c */
    *(uint64_t *)(0x5a0bcd16) = 0;  /* 0x101550f80 */
    _vm_region_64(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), (frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x101550fa0 */
    *(uint64_t *)(frame + 0x23c) = ((0x6f96490b / 0x957973cc) | 0x10510000 & 0xb5530000 - 0xf170000 + 0xe6840000 == 0x79170000 ? 1 : 0);  /* 0x101550fb0 */
    uint64_t v8_fb8 = dispatch_table_10200e7c0[((0x6f96490b / 0x957973cc) | 0x10510000 & 0xb5530000 - 0xf170000 + 0xe6840000 == 0x79170000 ? 1 : 0)];  /* 0x101550fb8 */
    goto *(v8_fb8);  /* unresolved indirect jump */  /* 0x101550fc0 */
    *(uint64_t *)(frame + 0x1c) = 0;  /* 0x101550fc4 */
    *(uint64_t *)(frame + 0x22c) = ((*(uint32_t *)(0x5a0bcd16)) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30)) ? 1 : 0);  /* 0x101550fd0 */
    uint64_t v8_fd8 = dispatch_table_10200e7d0[((*(uint32_t *)(0x5a0bcd16)) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30)) ? 1 : 0)];  /* 0x101550fd8 */
    goto *(v8_fd8);  /* unresolved indirect jump */  /* 0x101550fe0 */
    uint64_t v11_101c = (0xb8b50000 | ~ (0x24800042 | (0xe4ab21c7 & ~ 0x2dd05a7a))) | ~ v8_fd8 * (0xb8b50000 | ~ (0x24800042 | (0xe4ab21c7 & ~ 0x2dd05a7a))) & ~ v8_fd8;  /* 0x10155101c */
    uint64_t v9_1028 = (0xb8b50000 | ~ (0x24800042 | (0xe4ab21c7 & ~ 0x2dd05a7a))) | v8_fd8 madd (0xb8b50000 | ~ (0x24800042 | (0xe4ab21c7 & ~ 0x2dd05a7a))) & v8_fd8;  /* 0x101551028 */
    uint64_t v11_1044 = ((v9_1028 | ~ (*(uint64_t *)(0x101931000 + 0xb0))) & ~ (v9_1028 & ~ (*(uint64_t *)(0x101931000 + 0xb0))) > 0x65870000 ? 1 : 0);  /* 0x101551044 */
    *(uint64_t *)(frame + 0x1ac) = v11_1044;  /* 0x10155104c */
    goto *(dispatch_10200e840[v11_1044]);  /* table 10200e840, 64 entries; first: 0x101550fe4, 0x101550b80, 0x101550e4c, 0x101550ba4, 0x101550c28, 0x101550c28 ... */  /* 0x10155105c */
    _mach_port_deallocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), *(uint32_t *)(0x5a0bcd16), (frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x101551068 */
    _mach_port_deallocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), *(uint32_t *)(0x5a0bcd16), (frame + 0x0) - 0x10 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1015510cc */
    *(uint64_t *)(frame + 0x20c) = 0x0;  /* 0x1015510d8 */
    goto L_1015510ec;  /* dispatch[0] */  /* 0x1015510e8 */
    *(uint64_t *)(frame + 0x1ec) = 0;  /* 0x1015510f4 */
    goto *(0x800818da01550b10);  /* unresolved indirect jump */  /* 0x101551108 */
}

// ---- 0x10155110c..0x101551628 (327 insns) ----
uint64_t sub_10155110c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t t_156c;
    uint64_t v11_1338;
    uint64_t v11_1464;
    uint64_t v9_117c;
L_10155110c:;
    *(uint64_t *)(frame + 0xf8) = 0x10200e900;  /* 0x10155113c */
    uint64_t v9_117c = (0xd311b853 & ~ 0x840c1740) | (0x840c1740 & ~ 0xd311b853) & ~ 0x4c79edf2 << 0x1 - (0xd311b853 & ~ 0x840c1740) | (0x840c1740 & ~ 0xd311b853) ^ 0x4c79edf2;  /* 0x10155117c */
    *(uint64_t *)(frame + 0xf4) = ((v9_117c + 0xb5e18c5a) < 0x9cdb0eec ? 1 : 0);  /* 0x10155119c */
    *(uint64_t *)(frame + 0xe8) = 0x10200e910;  /* 0x1015511ac */
    *(uint64_t *)(frame + 0xd8) = 0x10200e920;  /* 0x1015511b8 */
    *(uint64_t *)(frame + 0xc8) = 0x10200e930;  /* 0x1015511c4 */
    *(uint64_t *)(frame + 0xb8) = 0x10200e940;  /* 0x1015511d0 */
    *(uint64_t *)(frame + 0xa8) = 0x10200e950;  /* 0x1015511dc */
    *(uint64_t *)(frame + 0x98) = 0x10200e960;  /* 0x1015511e8 */
    *(uint64_t *)(frame + 0x88) = 0x10200e970;  /* 0x1015511f4 */
    *(uint64_t *)(frame + 0x78) = 0x101fdd770;  /* 0x101551200 */
    *(uint64_t *)(frame + 0x74) = 0x2948;  /* 0x101551208 */
    *(uint64_t *)(frame + 0x68) = 0x10200e980;  /* 0x101551214 */
    *(uint64_t *)(frame + 0x58) = 0x10200e990;  /* 0x101551220 */
    *(uint64_t *)(frame + 0x48) = 0x101fdd770;  /* 0x101551224 */
    *(uint64_t *)(frame + 0x44) = 0x2940;  /* 0x10155122c */
    *(uint64_t *)(frame + 0x38) = 0x101fdd770;  /* 0x101551234 */
    *(uint64_t *)(frame + 0x34) = 0x2943;  /* 0x101551240 */
    *(uint64_t *)(frame + 0x28) = 0x101fdd770;  /* 0x101551248 */
    *(uint64_t *)(frame + 0x24) = 0x2946;  /* 0x101551254 */
    *(uint64_t *)(frame + 0x18) = 0x101fdd770;  /* 0x10155125c */
    *(uint64_t *)(frame + 0x14) = 0x2949;  /* 0x101551268 */
    if (((v9_117c + 0xb5e18c5a) < 0x9cdb0eec ) goto L_1015515b4;  /* 0x101551270 */
    goto L_1015515c4;  /* 0x101551270 */
    return a0;  /* 0x10155128c */
    *(uint64_t *)(frame + 0x94) = ((0xf097d9ed | ~ 0x2ed75e24663807d8) & ~ (0x2ed75e24663807d8 & ~ 0xf682612) > 0xc089ca52 ? 1 : 0);  /* 0x101551330 */
    uint64_t v11_1338 = dispatch_table_10200e960[((0xf097d9ed | ~ 0x2ed75e24663807d8) & ~ (0x2ed75e24663807d8 & ~ 0xf682612) > 0xc089ca52 ? 1 : 0)];  /* 0x101551338 */
    goto *(v11_1338);  /* unresolved indirect jump */  /* 0x101551340 */
    *(uint64_t *)(frame + 0x64) = 0x0;  /* 0x101551398 */
    *(uint64_t *)(frame + 0x54) = 0x1;  /* 0x1015513a0 */
    goto *(0x80085a8a01551274);  /* unresolved indirect jump */  /* 0x1015513b0 */
    /* 0x1015513c8: umull x12, w13, w12 */
    *(uint64_t *)(a0) = 0x431be26b;  /* 0x1015513d0 */
    /* 0x1015513fc: umull x12, w11, w12 */
    /* 0x101551450: umull x13, w14, w13 */
    *(uint64_t *)(a0) = 0x431bde83;  /* 0x101551458 */
    *(uint64_t *)(frame + 0x84) = (0x5ccb5956 == (0xc65497da & ~ 0x154ee53bc0e0a778) | (0x154ee53bc0e0a778 & ~ 0xc65497da) - 0x0 + 0x0 ? 1 : 0);  /* 0x10155145c */
    uint64_t v11_1464 = dispatch_table_10200e970[(0x5ccb5956 == (0xc65497da & ~ 0x154ee53bc0e0a778) | (0x154ee53bc0e0a778 & ~ 0xc65497da) - 0x0 + 0x0 ? 1 : 0)];  /* 0x101551464 */
    goto *(v11_1464);  /* unresolved indirect jump */  /* 0x101551470 */
    *(uint64_t *)(frame + 0xd4) = (a0 == 0x0 ? 1 : 0);  /* 0x101551480 */
    if ((a0 == 0x0 ) goto L_101551344;  /* 0x101551490 */
    goto L_101551494;  /* 0x101551490 */
    *(uint64_t *)(frame + 0xc4) = ((0x4ba07ad7 & ~ 0x347946b3) * 0xd14f834a | 0x5e0a10e2 < 0xbf3d5de3 ? 1 : 0);  /* 0x1015514f8 */
    if (((0x4ba07ad7 & ~ 0x347946b3) * 0xd14f834a | 0x5e0a10e2 < 0xbf3d5de3 ) goto L_101551518;  /* 0x101551508 */
    goto L_10155150c;  /* 0x101551508 */
    _clock_gettime(0x6, x20, a2);  /* 0x101551514 */
    /* 0x10155154c: umull x8, w8, w9 */
    uint64_t t_156c = (uint64_t)_clock_gettime(0x6, x20, a2);  /* 0x10155156c */
    /* ldp x8, [x200] (untracked base) */
    /* 0x101551578: ccmp x8, #0, #8, eq */
    /* 0x10155157c: ccmp x9, x23, #2, ge */
    /* 0x101551580: ccmp x8, x22, #2, ls */
    *(uint64_t *)(frame + 0xb4) = 0x1;  /* 0x101551588 */
    goto L_10155159c;  /* dispatch[1] */  /* 0x101551598 */
    *(uint64_t *)(frame + 0xa4) = (t_156c > 0x0 ? 1 : 0);  /* 0x1015515a0 */
    if ((t_156c > 0x0 ) goto L_101551344;  /* 0x1015515b0 */
    goto L_101551290;  /* 0x1015515b0 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1015515c0 */
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x1015515c0 */
    /* 0x1015515e0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x101551610 */
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x101551610 */
    *(uint64_t *)(frame + 0xe4) = 0x1;  /* 0x101551614 */
    goto L_101551474;  /* dispatch[1] */  /* 0x101551624 */
}

// ---- 0x101551628..0x10155271c (1085 insns) ----
uint64_t sub_101551628(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t v10_2358;
    uint64_t v11_2160;
    uint64_t v8_2364;
    uint64_t v8_25cc;
    uint64_t v9_2268;
L_101551628:;
    *(uint64_t *)(frame + 0x1a0) = 0x10200e9a0;  /* 0x101551658 */
    *(uint64_t *)(frame + 0x19c) = ((*(uint32_t *)(0x1020f5d74)) == 0x0 ? 1 : 0);  /* 0x101551678 */
    *(uint64_t *)(frame + 0x190) = 0x101fdd770;  /* 0x101551684 */
    *(uint64_t *)(frame + 0x18c) = 0x2950;  /* 0x10155168c */
    *(uint64_t *)(frame + 0x180) = 0x10200e9b0;  /* 0x101551698 */
    *(uint64_t *)(frame + 0x170) = 0x10200e9c0;  /* 0x1015516a4 */
    *(uint64_t *)(frame + 0x160) = 0x10200e9d0;  /* 0x1015516b0 */
    *(uint64_t *)(frame + 0x150) = 0x10200e9e0;  /* 0x1015516bc */
    *(uint64_t *)(frame + 0x140) = 0x10200e9f0;  /* 0x1015516c8 */
    *(uint64_t *)(frame + 0x130) = 0x10200ea00;  /* 0x1015516d4 */
    *(uint64_t *)(frame + 0x120) = 0x10200ea10;  /* 0x1015516e0 */
    *(uint64_t *)(frame + 0x110) = 0x10200ea20;  /* 0x1015516ec */
    *(uint64_t *)(frame + 0x100) = 0x10200ea30;  /* 0x1015516f8 */
    *(uint64_t *)(frame + 0xf0) = 0x10200ea40;  /* 0x101551704 */
    *(uint64_t *)(frame + 0xe0) = 0x10200ea50;  /* 0x101551710 */
    *(uint64_t *)(frame + 0xd0) = 0x10200ea60;  /* 0x10155171c */
    *(uint64_t *)(frame + 0xc0) = 0x10200ea70;  /* 0x101551728 */
    *(uint64_t *)(frame + 0xb0) = 0x10200ea80;  /* 0x101551734 */
    *(uint64_t *)(frame + 0xa0) = 0x10200ea90;  /* 0x101551740 */
    *(uint64_t *)(frame + 0x90) = 0x10200eaa0;  /* 0x10155174c */
    *(uint64_t *)(frame + 0x80) = 0x10200eab0;  /* 0x101551758 */
    *(uint64_t *)(frame + 0x70) = 0x101fdd770;  /* 0x10155175c */
    *(uint64_t *)(frame + 0x6c) = 0x2962;  /* 0x101551764 */
    *(uint64_t *)(frame + 0x60) = 0x101fdd770;  /* 0x101551768 */
    *(uint64_t *)(frame + 0x5c) = 0x2951;  /* 0x101551770 */
    *(uint64_t *)(frame + 0x50) = 0x101fdd770;  /* 0x101551774 */
    *(uint64_t *)(frame + 0x4c) = 0x2954;  /* 0x10155177c */
    *(uint64_t *)(frame + 0x40) = 0x101fdd770;  /* 0x101551780 */
    *(uint64_t *)(frame + 0x3c) = 0x2957;  /* 0x101551788 */
    *(uint64_t *)(frame + 0x30) = 0x101fdd770;  /* 0x10155178c */
    *(uint64_t *)(frame + 0x2c) = 0x295a;  /* 0x101551794 */
    *(uint64_t *)(frame + 0x20) = 0x101fdd770;  /* 0x101551798 */
    *(uint64_t *)(frame + 0x1c) = 0x295d;  /* 0x1015517a0 */
    *(uint64_t *)(frame + 0x10) = 0x101fdd770;  /* 0x1015517a4 */
    *(uint64_t *)(frame + 0xc) = 0x2960;  /* 0x1015517ac */
    if (((*(uint32_t *)(0x1020f5d74)) == 0x0 ) goto L_1015517b8;  /* 0x1015517b4 */
    goto L_101552100;  /* 0x1015517b4 */
    *(uint8_t *)(0x101fd33f0) = (0x78 & ~ 0xbd) | 0x85 ^ 0xac;  /* 0x1015517e4 */
    /* 0x1015517f0: bfxil w12, w9, #0, #4 */
    *(uint8_t *)(0x101fd33f0 + 0x1) = 0x9e;  /* 0x1015517f4 */
    *(uint8_t *)(0x101fd33f0 + 0x2) = 0x76;  /* 0x10155180c */
    *(uint8_t *)(0x101fd33f0 + 0x3) = 0x65;  /* 0x10155181c */
    *(uint8_t *)(0x101fd33f0 + 0x4) = 0x67;  /* 0x10155182c */
    *(uint8_t *)(0x101fd33f0 + 0x5) = 0xaaaaaa72;  /* 0x101551838 */
    *(uint8_t *)(0x101fd33f0 + 0x6) = 0xfe & (0x17 | ~ 0x7e);  /* 0x101551858 */
    *(uint8_t *)(0x101fd33f0 + 0x7) = 0x74;  /* 0x101551868 */
    *(uint8_t *)(0x101fd33f0 + 0x8) = 0x80;  /* 0x101551888 */
    *(uint8_t *)(0x101fd33f0 + 0x9) = (0xb1 & ~ 0xee) | 0x4e;  /* 0x1015518a4 */
    *(uint8_t *)(0x101fd33f0 + 0xa) = 0x67;  /* 0x1015518b8 */
    *(uint8_t *)(0x101fd33f0 + 0xb) = 0x8f;  /* 0x1015518d4 */
    *(uint8_t *)(0x101fd33f0 + 0xc) = 0x69;  /* 0x1015518e0 */
    *(uint8_t *)(0x101fd33f0 + 0xd) = 0x20;  /* 0x101551900 */
    *(uint8_t *)(0x101fd33f0 + 0xe) = 0xfffffffffffffffd;  /* 0x101551914 */
    *(uint8_t *)(0x101fd33f0 + 0xf) = 0x90 | (0x29 & ~ 0xb8);  /* 0x101551934 */
    *(uint8_t *)(0x101fd33f0 + 0x10) = 0xa2;  /* 0x101551954 */
    *(uint8_t *)(0x101fd33f0 + 0x11) = 0x65;  /* 0x101551964 */
    *(uint8_t *)(0x101fd33f0 + 0x12) = 0xf3;  /* 0x101551980 */
    *(uint8_t *)(0x101fd2910) = 0x64;  /* 0x1015519a0 */
    *(uint8_t *)(0x101fd2910 + 0x1) = 0x96;  /* 0x1015519bc */
    *(uint8_t *)(0x101fd2910 + 0x2) = 0x62;  /* 0x1015519cc */
    *(uint8_t *)(0x101fd2910 + 0x3) = 0x75;  /* 0x1015519d8 */
    *(uint8_t *)(0x101fd2910 + 0x4) = 0xba;  /* 0x1015519f0 */
    *(uint8_t *)(0x101fd2910 + 0x5) = 0x20 | (0xd7 & ~ 0x77);  /* 0x101551a10 */
    *(uint8_t *)(0x101fd2910 + 0x6) = (0x4f | ~ 0xd5) & 0xf5;  /* 0x101551a2c */
    *(uint8_t *)(0x101fd2910 + 0x7) = 0x7f;  /* 0x101551a44 */
    *(uint8_t *)(0x101fd2910 + 0x8) = 0x74;  /* 0x101551a54 */
    *(uint8_t *)(0x101fd2910 + 0x9) = 0x69;  /* 0x101551a64 */
    *(uint8_t *)(0x101fd2910 + 0xa) = 0x74;  /* 0x101551a70 */
    *(uint8_t *)(0x101fd2910 + 0xb) = 0x6c;  /* 0x101551a80 */
    *(uint8_t *)(0x101fd2910 + 0xc) = 0xffffff65;  /* 0x101551a8c */
    *(uint8_t *)(0x101fd2910 + 0xd) = (0x89 & ~ 0xc9) | 0x40 ^ 0x2d;  /* 0x101551ab0 */
    *(uint8_t *)(0x101fd2910 + 0xe) = (0x4b & ~ 0x2e) | 0x24;  /* 0x101551acc */
    *(uint8_t *)(0x101fd2910 + 0xf) = 0xffffff6e;  /* 0x101551ad8 */
    *(uint8_t *)(0x101fd2910 + 0x10) = 0x74;  /* 0x101551ae4 */
    *(uint8_t *)(0x101fd2910 + 0x11) = 0x0;  /* 0x101551af4 */
    *(uint8_t *)(0x101fd28d0) = (0xa & ~ 0xa5) | 0xa5 ^ 0xcb;  /* 0x101551b28 */
    *(uint8_t *)(0x101fd28d0 + 0x1) = (0xd1 & ~ 0xb4) | 0x24;  /* 0x101551b44 */
    *(uint8_t *)(0x101fd28d0 + 0x2) = 0x62;  /* 0x101551b50 */
    *(uint8_t *)(0x101fd28d0 + 0x3) = 0x75;  /* 0x101551b60 */
    *(uint8_t *)(0x101fd28d0 + 0x4) = 0x67;  /* 0x101551b70 */
    *(uint8_t *)(0x101fd28d0 + 0x5) = 0x67;  /* 0x101551b7c */
    *(uint8_t *)(0x101fd28d0 + 0x6) = (0xfa | ~ 0x60) & 0x65;  /* 0x101551b98 */
    *(uint8_t *)(0x101fd28d0 + 0x7) = 0xf1;  /* 0x101551bb4 */
    *(uint8_t *)(0x101fd28d0 + 0x8) = 0x5f;  /* 0x101551bc4 */
    *(uint8_t *)(0x101fd28d0 + 0x9) = 0xffffff61;  /* 0x101551bd0 */
    *(uint8_t *)(0x101fd28d0 + 0xa) = 0x74;  /* 0x101551be0 */
    *(uint8_t *)(0x101fd28d0 + 0xb) = 0x74;  /* 0x101551bec */
    *(uint8_t *)(0x101fd28d0 + 0xc) = 0x6f;  /* 0x101551c00 */
    *(uint8_t *)(0x101fd28d0 + 0xd) = 0x63;  /* 0x101551c10 */
    *(uint8_t *)(0x101fd28d0 + 0xe) = 0x68;  /* 0x101551c20 */
    *(uint8_t *)(0x101fd28d0 + 0xf) = 0x65;  /* 0x101551c2c */
    *(uint8_t *)(0x101fd28d0 + 0x10) = (0x2d & ~ 0x49) | 0x40;  /* 0x101551c40 */
    *(uint8_t *)(0x101fd28d0 + 0x11) = 0x0;  /* 0x101551c4c */
    *(uint8_t *)(0x101fd2850) = (0xb7 & ~ 0x41) | 0x40 ^ 0xffffff9f;  /* 0x101551c7c */
    *(uint8_t *)(0x101fd2850 + 0x1) = 0x6e;  /* 0x101551c88 */
    *(uint8_t *)(0x101fd2850 + 0x2) = 0x74;  /* 0x101551c98 */
    *(uint8_t *)(0x101fd2850 + 0x3) = 0x65;  /* 0x101551ca8 */
    *(uint8_t *)(0x101fd2850 + 0x4) = 0x67;  /* 0x101551cb8 */
    *(uint8_t *)(0x101fd2850 + 0x5) = 0x72;  /* 0x101551cc8 */
    *(uint8_t *)(0x101fd2850 + 0x6) = (0xa7 & ~ 0xce) | 0x48;  /* 0x101551ce4 */
    *(uint8_t *)(0x101fd2850 + 0x7) = (0x59 & ~ 0x56) | 0x6 ^ 0x7b;  /* 0x101551d04 */
    *(uint8_t *)(0x101fd2850 + 0x8) = (0x74 & ~ 0xd) | 0x9;  /* 0x101551d20 */
    *(uint8_t *)(0x101fd2850 + 0x9) = (0x4c | ~ 0xec) & 0xff;  /* 0x101551d3c */
    *(uint8_t *)(0x101fd2850 + 0xa) = 0x73;  /* 0x101551d4c */
    *(uint8_t *)(0x101fd2850 + 0xb) = 0x12 | (0xc4 & ~ 0x52);  /* 0x101551d68 */
    *(uint8_t *)(0x101fd2850 + 0xc) = 0x67;  /* 0x101551d78 */
    *(uint8_t *)(0x101fd2850 + 0xd) = 0x1e;  /* 0x101551d94 */
    *(uint8_t *)(0x101fd2850 + 0xe) = 0x11111161;  /* 0x101551da0 */
    *(uint8_t *)(0x101fd2850 + 0xf) = 0x6a;  /* 0x101551db8 */
    *(uint8_t *)(0x101fd2850 + 0x10) = 0x75;  /* 0x101551dc4 */
    *(uint8_t *)(0x101fd2850 + 0x11) = 0x88888872;  /* 0x101551dd0 */
    *(uint8_t *)(0x101fd2850 + 0x12) = 0x65;  /* 0x101551ddc */
    *(uint8_t *)(0x101fd2850 + 0x13) = 0x65;  /* 0x101551df4 */
    *(uint8_t *)(0x101fd2890) = (0x28 & ~ 0x41) | 0x41;  /* 0x101551e18 */
    *(uint8_t *)(0x101fd2890 + 0x1) = 0x7f;  /* 0x101551e2c */
    *(uint8_t *)(0x101fd2890 + 0x2) = 0x74;  /* 0x101551e3c */
    *(uint8_t *)(0x101fd2890 + 0x3) = 0x80 | (0x5b & ~ 0xc1);  /* 0x101551e5c */
    *(uint8_t *)(0x101fd2890 + 0x4) = 0x67;  /* 0x101551e6c */
    *(uint8_t *)(0x101fd2890 + 0x5) = (0x71 & ~ 0x3) | 0x2;  /* 0x101551e88 */
    *(uint8_t *)(0x101fd2890 + 0x6) = 0x17;  /* 0x101551ea0 */
    *(uint8_t *)(0x101fd2890 + 0x7) = 0xffffff74;  /* 0x101551eac */
    *(uint8_t *)(0x101fd2890 + 0x8) = (0x85 & ~ 0x5f) | 0x5a ^ 0xa3;  /* 0x101551ecc */
    *(uint8_t *)(0x101fd2890 + 0x9) = 0x5f;  /* 0x101551edc */
    *(uint8_t *)(0x101fd2890 + 0xa) = (0x6b & ~ 0x87) | 0x84 ^ 0x89;  /* 0x101551efc */
    *(uint8_t *)(0x101fd2890 + 0xb) = 0x6e;  /* 0x101551f14 */
    *(uint8_t *)(0x101fd2890 + 0xc) = 0x44444474;  /* 0x101551f20 */
    *(uint8_t *)(0x101fd2890 + 0xd) = (0x2d & ~ 0x69) | 0x40 ^ 0x36;  /* 0x101551f3c */
    *(uint8_t *)(0x101fd2890 + 0xe) = 0x69;  /* 0x101551f48 */
    *(uint8_t *)(0x101fd2890 + 0xf) = 0xffffff65;  /* 0x101551f54 */
    *(uint8_t *)(0x101fd2890 + 0x10) = 0xce & (0x39 | ~ 0x4a);  /* 0x101551f74 */
    *(uint8_t *)(0x101fd2890 + 0x11) = 0x66;  /* 0x101551f88 */
    *(uint8_t *)(0x101fd2810) = 0x69;  /* 0x101551fa4 */
    *(uint8_t *)(0x101fd2810 + 0x1) = 0x6e;  /* 0x101551fb4 */
    *(uint8_t *)(0x101fd2810 + 0x2) = 0xb;  /* 0x101551fcc */
    *(uint8_t *)(0x101fd2810 + 0x3) = 0x65;  /* 0x101551fd8 */
    *(uint8_t *)(0x101fd2810 + 0x4) = 0x67;  /* 0x101551ff0 */
    *(uint8_t *)(0x101fd2810 + 0x5) = (0x7b & ~ 0x9) | 0x0;  /* 0x101552008 */
    *(uint8_t *)(0x101fd2810 + 0x6) = 0x7b;  /* 0x10155201c */
    *(uint8_t *)(0x101fd2810 + 0x7) = 0x76;  /* 0x101552030 */
    *(uint8_t *)(0x101fd2810 + 0x8) = 0x66666679;  /* 0x10155203c */
    *(uint8_t *)(0x101fd2810 + 0x9) = 0x5f;  /* 0x101552048 */
    *(uint8_t *)(0x101fd2810 + 0xa) = (0x5b & ~ 0x8c) | 0x84 ^ 0xb2;  /* 0x101552064 */
    *(uint8_t *)(0x101fd2810 + 0xb) = 0xffffff76;  /* 0x101552070 */
    *(uint8_t *)(0x101fd2810 + 0xc) = 0x69;  /* 0x101552080 */
    *(uint8_t *)(0x101fd2810 + 0xd) = 0xdf;  /* 0x1015520a0 */
    *(uint8_t *)(0x101fd2810 + 0xe) = 0xeeeeee65;  /* 0x1015520ac */
    *(uint8_t *)(0x101fd2810 + 0xf) = 0x6e;  /* 0x1015520bc */
    *(uint8_t *)(0x101fd2810 + 0x10) = 0x77;  /* 0x1015520d4 */
    *(uint8_t *)(0x101fd2810 + 0x11) = (0x4f | ~ 0xd5) & 0xf5;  /* 0x1015520e8 */
    *(uint8_t *)(0x101fd2810 + 0x12) = (0xd1 & ~ 0xd1) | 0x0;  /* 0x1015520fc */
    /* 0x10155215c: eon w12, w12, w13 */
    uint64_t v11_2160 = (0xb01e6092 / 0xb549232) ^ 0x72008812 & ~ 0x8d3f64cc | ~ (0xb01e6092 / 0xb549232) ^ 0x9104444 | ~ 0x8d3f64cc & ~ (0xb01e6092 / 0xb549232) ^ 0x72008812 & ~ 0x8d3f64cc | ~ (0xb01e6092 / 0xb549232) ^ 0x9104444 | ~ 0x8d3f64cc;  /* 0x101552160 */
    *(uint64_t *)(frame + 0x17c) = (v11_2160 == 0x151489e1 ? 1 : 0);  /* 0x101552174 */
    if ((v11_2160 == 0x151489e1 ) goto L_101552188;  /* 0x101552184 */
    goto L_101552190;  /* 0x101552184 */
    *(uint64_t *)(0x1020f5d74) = 0x1;  /* 0x10155218c */
    /* 0x1015521a4: eon w11, w11, w12 */
    /* 0x1015521bc: umull x11, w11, w12 */
    *(uint64_t *)(0x1020f5d74) = 0x1;  /* 0x1015521dc */
    *(uint64_t *)(frame + 0x16c) = ((0x32d76356 | ~ 0x3dbf67df) & 0x3fffefff >> 0x3d | 0x5e819d7 < 0x3ff4892b ? 1 : 0);  /* 0x1015521e0 */
    if (((0x32d76356 | ~ 0x3dbf67df) & 0x3fffefff >> 0x3d | 0x5e819d7 < 0x3ff4892b ) goto L_1015521f4;  /* 0x1015521f0 */
    goto L_101552190;  /* 0x1015521f0 */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1015521f8 */
    *(uint64_t *)(frame + 0x15c) = (a0 == 0x0 ? 1 : 0);  /* 0x101552204 */
    if ((a0 == 0x0 ) goto L_1015526f8;  /* 0x101552214 */
    goto L_101552218;  /* 0x101552214 */
    uint64_t v9_2268 = ((0xb1592fd0 / 0x163a43db) | 0x62b6322a & ~ (0xb1592fd0 / 0x163a43db) | 0x62b6322a ^ 0x8ca80bff + 0x99878d04 > 0xd0d0df95 ? 1 : 0);  /* 0x101552268 */
    *(uint64_t *)(frame + 0x14c) = v9_2268;  /* 0x10155226c */
    goto *(dispatch_10200e9e0[v9_2268]);  /* table 10200e9e0, 64 entries; first: 0x101552284, 0x101552284, 0x101552284, 0x1015522e4, 0x101552304, 0x1015526f8 ... */  /* 0x101552280 */
    *(uint64_t *)(frame + 0x13c) = ((0x6e7dfecc & ~ 0x98054280) | (0x98054280 & ~ 0x6e7dfecc) > 0xa3055980 ? 1 : 0);  /* 0x1015522d0 */
    if (((0x6e7dfecc & ~ 0x98054280) | (0x98054280 & ~ 0x6e7dfecc) > 0xa3055980 ) goto L_1015522e4;  /* 0x1015522e0 */
    goto L_101552284;  /* 0x1015522e0 */
    *(uint64_t *)(frame + 0x12c) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x1015522f0 */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_1015526f8;  /* 0x101552300 */
    goto L_101552304;  /* 0x101552300 */
    uint64_t v10_2358 = (0x392f5a46 | ~ 0x1aceed3f9 + 0x1aceed3f9) + 0x1 & ~ 0xaf882880 * (0xaf882880 & ~ (0x392f5a46 | ~ 0x1aceed3f9 + 0x1aceed3f9) + 0x1);  /* 0x101552358 */
    uint64_t v8_2364 = (0x392f5a46 | ~ 0x1aceed3f9 + 0x1aceed3f9) + 0x1 | 0xaf882880 madd (0x392f5a46 | ~ 0x1aceed3f9 + 0x1aceed3f9) + 0x1 & 0xaf882880;  /* 0x101552364 */
    *(uint64_t *)(frame + 0x11c) = (v8_2364 > 0xf81c63a8 ? 1 : 0);  /* 0x101552378 */
    if ((v8_2364 > 0xf81c63a8 ) goto L_101552390;  /* 0x10155238c */
    goto L_1015523a0;  /* 0x10155238c */
    _strcmp(0xa4, 0x101fd33f0);  /* 0x10155239c */
    _strcmp(0xa4, 0x101fd33f0);  /* 0x1015523f0 */
    *(uint64_t *)(frame + 0x10c) = ((0xc4829413 & ~ 0xc1b86dc7 - 0xc9bd8de7) * 0xf569829e < 0xa50559b7 ? 1 : 0);  /* 0x1015523f4 */
    if (((0xc4829413 & ~ 0xc1b86dc7 - 0xc9bd8de7) * 0xf569829e < 0xa50559b7 ) goto L_1015523a0;  /* 0x101552404 */
    goto L_101552408;  /* 0x101552404 */
    *(uint64_t *)(frame + 0xfc) = (0 == 0x0 ? 1 : 0);  /* 0x10155242c */
    if ((0 == 0x0 ) goto L_1015526f8;  /* 0x101552440 */
    goto L_101552444;  /* 0x101552440 */
    *(uint64_t *)(frame + 0xec) = 0x1;  /* 0x101552448 */
    goto *(0x8008df750155245c);  /* unresolved indirect jump */  /* 0x101552458 */
    /* 0x101552478: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xdc) = 0x1;  /* 0x1015524ac */
    goto L_1015524c0;  /* dispatch[1] */  /* 0x1015524bc */
    *(uint64_t *)(frame + 0xcc) = 0x0;  /* 0x1015524cc */
    goto L_1015524e0;  /* dispatch[0] */  /* 0x1015524dc */
    *(uint64_t *)(frame + 0xbc) = 0x1;  /* 0x101552528 */
    goto L_101552554;  /* dispatch[1] */  /* 0x101552544 */
    _strcmp(x26, dispatch_table_101934ab0[0x1]);  /* 0x101552550 */
    _strcmp(x26, dispatch_table_101934ab0[0x1]);  /* 0x1015525c0 */
    *(uint64_t *)(frame + 0xac) = ((0x2d66d22 | ~ 0xa44f6ebc462ecbd9) & ~ (0x2d66d22 & ~ 0xa44f6ebc462ecbd9) + 0xc24f5447 > 0xd2c9021a ? 1 : 0);  /* 0x1015525c4 */
    uint64_t v8_25cc = dispatch_table_10200ea80[((0x2d66d22 | ~ 0xa44f6ebc462ecbd9) & ~ (0x2d66d22 & ~ 0xa44f6ebc462ecbd9) + 0xc24f5447 > 0xd2c9021a ? 1 : 0)];  /* 0x1015525cc */
    goto *(v8_25cc);  /* unresolved indirect jump */  /* 0x1015525d4 */
    *(uint64_t *)(frame + 0x9c) = (0 == 0x0 ? 1 : 0);  /* 0x1015525e0 */
    if ((0 == 0x0 ) goto L_1015525f4;  /* 0x1015525f0 */
    goto L_101552444;  /* 0x1015525f0 */
    /* 0x101552640: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x8c) = ((0x1a122a8d & ~ 0x475e6384) - (0x475e6384 & ~ 0x3424551b2bc7a58) != 0x94a09adb ? 1 : 0);  /* 0x101552678 */
    if (((0x1a122a8d & ~ 0x475e6384) - (0x475e6384 & ~ 0x3424551b2bc7a58) != 0x94a09adb ) goto L_10155268c;  /* 0x101552688 */
    goto L_10155268c;  /* 0x101552688 */
    *(uint64_t *)(frame + 0x7c) = ((0x3158ca7b & ~ (0xfca73607cbd268e0 | ~ 0x97a69fb2)) > 0x456f13b1 ? 1 : 0);  /* 0x1015526e4 */
    if (((0x3158ca7b & ~ (0xfca73607cbd268e0 | ~ 0x97a69fb2)) > 0x456f13b1 ) goto L_10155268c;  /* 0x1015526f4 */
    goto L_1015526f8;  /* 0x1015526f4 */
    return 0x1;  /* 0x101552718 */
}

// ---- 0x10155271c..0x101552cb8 (359 insns) ----
uint64_t sub_10155271c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1d0];
    uint64_t t_2c70;
    uint64_t v8_2ad4;
L_10155271c:;
    *(uint64_t *)(frame + 0x154) = 0x2969;  /* 0x101552764 */
    /* 0x101552770: svc #0x80 */
    /* 0x101552778: svc #0x80 */
    goto L_101552794;  /* 0x101552780 */
L_101552784:;
    /* 0x101552790: svc #0x80 */
L_101552794:;
    *(uint64_t *)(frame + 0x148) = 0x101552cb8;  /* 0x1015527a8 */
    *(uint64_t *)(frame + 0x128) = 0x10200eac0;  /* 0x1015527ac */
    *(uint64_t *)(frame + 0x118) = 0x10200ead0;  /* 0x1015527c0 */
    *(uint64_t *)(frame + 0x108) = 0x10200eae0;  /* 0x1015527c4 */
    *(uint64_t *)(frame + 0xf4) = 0x296d;  /* 0x1015527d8 */
    *(uint64_t *)(frame + 0xe8) = 0x10200eaf0;  /* 0x1015527dc */
    *(uint64_t *)(frame + 0xd8) = 0x10200eb00;  /* 0x1015527e8 */
    *(uint64_t *)(frame + 0xc4) = 0x2970;  /* 0x1015527f4 */
    *(uint64_t *)(frame + 0xb8) = 0x10200eb10;  /* 0x101552808 */
    *(uint64_t *)(frame + 0xa8) = 0x10200eb20;  /* 0x10155280c */
    *(uint64_t *)(frame + 0x98) = 0x10200eb30;  /* 0x101552820 */
    *(uint64_t *)(frame + 0x88) = 0x10200eb40;  /* 0x101552824 */
    *(uint64_t *)(frame + 0x78) = 0x10200eb50;  /* 0x101552838 */
    *(uint64_t *)(frame + 0x68) = 0x10200eb60;  /* 0x10155283c */
    *(uint64_t *)(frame + 0x54) = 0x2969;  /* 0x101552854 */
    *(uint64_t *)(frame + 0x44) = 0x296a;  /* 0x10155285c */
    *(uint64_t *)(frame + 0x34) = 0x296e;  /* 0x101552864 */
    *(uint64_t *)(frame + 0x24) = 0x2971;  /* 0x101552874 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x101552888 */
    *(uint64_t *)(frame + 0x10) = 0x90101000;  /* 0x101552890 */
    *(uint64_t *)(frame + 0x18) = 0x2974;  /* 0x101552890 */
L_1015528bc:;
    *(uint64_t *)(frame + 0x124) = 0x0;  /* 0x101552930 */
    goto L_101552944;  /* dispatch[0] */  /* 0x101552940 */
    /* indirect call through 0x101552cb8 */  /* 0x101552948 */
    _getpid();  /* 0x10155294c */
    /* indirect call through 0x101552cb8 */  /* 0x101552954 */
    _getpid();  /* 0x101552958 */
    *(uint64_t *)(frame + 0x114) = 0;  /* 0x10155295c */
    goto *(0x80081cf801552970);  /* unresolved indirect jump */  /* 0x10155296c */
    *(uint64_t *)(frame + 0x104) = (0 > 0x0 ? 1 : 0);  /* 0x101552978 */
    if ((0 > 0x0 ) goto L_1015529e8;  /* 0x101552988 */
    goto L_10155298c;  /* 0x101552988 */
    *(uint64_t *)(frame + 0xe4) = 0x1;  /* 0x1015529cc */
    goto L_101552a54;  /* dispatch[1] */  /* 0x1015529e4 */
    _kill(0, 0x0, 0x1);  /* 0x1015529ec */
    *(uint64_t *)(frame + 0xe4) = 0x1;  /* 0x101552a30 */
    goto L_101552a54;  /* dispatch[1] */  /* 0x101552a48 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x101552a50 */
    uint64_t v8_2ad4 = ((0xd0200000 | (0x533c55a1d6330000 & ~ 0xd0a00000)) | 0x55330000 - (0xd0200000 | (0x533c55a1d6330000 & ~ 0xd0a00000)) < 0xafb10000 ? 1 : 0);  /* 0x101552ad4 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x101552adc */
    *(uint64_t *)(frame + 0xd4) = v8_2ad4;  /* 0x101552ae0 */
    goto *(dispatch_10200eb00[v8_2ad4]);  /* table 10200eb00, 64 entries; first: 0x101552a4c, 0x101552af4, 0x101552b58, 0x101552b6c, 0x101552bb4, 0x101552b6c ... */  /* 0x101552af0 */
    *(uint64_t *)(frame + 0xb4) = 0x1;  /* 0x101552b2c */
    goto L_101552b6c;  /* dispatch[1] */  /* 0x101552b54 */
    _nanosleep(frame + 0x1c0, frame + 0x1c0, 0x1);  /* 0x101552b60 */
    _nanosleep(frame + 0x1c0, frame + 0x1c0, 0x1);  /* 0x101552b94 */
    *(uint64_t *)(frame + 0xa4) = 0x0;  /* 0x101552ba0 */
    switch (0x0) {  /* table 0x90101000 */  /* 0x101552bb0 */
    }
    *(uint64_t *)(frame + 0x94) = (0 == 0x0 ? 1 : 0);  /* 0x101552bbc */
    switch ((0 == 0x0 ? 1 : 0)) {  /* table 0x0 */  /* 0x101552bd4 */
    }
    /* 0x101552c08: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x84) = 0x0;  /* 0x101552c38 */
    goto L_101552c50;  /* dispatch[0] */  /* 0x101552c4c */
    ___error(0, frame + 0x1c0, 0x1);  /* 0x101552c50 */
    uint64_t t_2c70 = (uint64_t)___error(0, frame + 0x1c0, 0x1);  /* 0x101552c70 */
    *(uint64_t *)(frame + 0x74) = 0x0;  /* 0x101552c78 */
    goto L_101552c8c;  /* dispatch[0] */  /* 0x101552c88 */
    *(uint64_t *)(frame + 0x64) = ((*(uint32_t *)(t_2c70)) == 0x0 ? 1 : 0);  /* 0x101552c94 */
    if (((*(uint32_t *)(t_2c70)) == 0x0 ) goto L_101552af4;  /* 0x101552cb0 */
    goto L_101552cb4;  /* 0x101552cb0 */
    goto L_1015528bc;  /* 0x101552cb4 */
}

// ---- 0x101552cb8..0x1015531fc (337 insns) ----
uint64_t sub_101552cb8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t t_2f88;
    uint64_t v8_2f10;
    uint64_t v8_315c;
    uint64_t v8_31a8;
    uint64_t v9_2f04;
L_101552cb8:;
    *(uint64_t *)(frame + 0x148) = 0x101fdd770;  /* 0x101552d18 */
    *(uint64_t *)(frame + 0x144) = 0x297b;  /* 0x101552d20 */
    *(uint64_t *)(frame + 0x128) = 0x101fdd770;  /* 0x101552d24 */
    *(uint64_t *)(frame + 0x124) = 0x297c;  /* 0x101552d2c */
    *(uint64_t *)(frame + 0x118) = 0x10200eb70;  /* 0x101552d40 */
    *(uint64_t *)(frame + 0x108) = 0x10200eb80;  /* 0x101552d44 */
    *(uint64_t *)(frame + 0xf8) = 0x10200eb90;  /* 0x101552d58 */
    *(uint64_t *)(frame + 0xe8) = 0x10200eba0;  /* 0x101552d5c */
    *(uint64_t *)(frame + 0xd8) = 0x10200ebb0;  /* 0x101552d70 */
    *(uint64_t *)(frame + 0xc8) = 0x10200ebc0;  /* 0x101552d74 */
    *(uint64_t *)(frame + 0xb8) = 0x10200ebd0;  /* 0x101552d88 */
    *(uint64_t *)(frame + 0xa8) = 0x10200ebe0;  /* 0x101552d8c */
    *(uint64_t *)(frame + 0x98) = 0x10200ebf0;  /* 0x101552da0 */
    *(uint64_t *)(frame + 0x88) = 0x10200ec00;  /* 0x101552da4 */
    *(uint64_t *)(frame + 0x78) = 0x10200ec10;  /* 0x101552db0 */
    *(uint64_t *)(frame + 0x68) = 0x101fdd770;  /* 0x101552db4 */
    *(uint64_t *)(frame + 0x64) = 0x2988;  /* 0x101552dbc */
    *(uint64_t *)(frame + 0x58) = 0x101fdd770;  /* 0x101552dc0 */
    *(uint64_t *)(frame + 0x54) = 0x297b;  /* 0x101552dc4 */
    *(uint64_t *)(frame + 0x48) = 0x101fdd770;  /* 0x101552dcc */
    *(uint64_t *)(frame + 0x44) = 0x297d;  /* 0x101552dd8 */
    *(uint64_t *)(frame + 0x38) = 0x101fdd770;  /* 0x101552de4 */
    *(uint64_t *)(frame + 0x34) = 0x2980;  /* 0x101552dec */
    *(uint64_t *)(frame + 0x28) = 0x101fdd770;  /* 0x101552df0 */
    *(uint64_t *)(frame + 0x24) = 0x2983;  /* 0x101552df4 */
    *(uint64_t *)(frame + 0x18) = 0x101fdd770;  /* 0x101552df8 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x101552e00 */
    *(uint64_t *)(frame + 0x10) = 0xcf772d2c;  /* 0x101552e0c */
    *(uint64_t *)(frame + 0x18) = 0x2986;  /* 0x101552e0c */
L_101552e10:;
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x101552e2c */
    *(uint64_t *)(frame + 0x114) = ((0xd30eef7 & ~ 0xd02ae4a7) ^ 0x24840000 < 0x5a350000 ? 1 : 0);  /* 0x101552e74 */
    if (((0xd30eef7 & ~ 0xd02ae4a7) ^ 0x24840000 < 0x5a350000 ) goto L_101552e94;  /* 0x101552e84 */
    goto L_101552e88;  /* 0x101552e84 */
    _nanosleep(frame + 0x1b0, frame + 0x1b0, a2);  /* 0x101552e90 */
    _nanosleep(frame + 0x1b0, frame + 0x1b0, a2);  /* 0x101552eb4 */
    *(uint64_t *)(frame + 0x104) = 0x0;  /* 0x101552eb8 */
    goto L_101552ecc;  /* dispatch[0] */  /* 0x101552ec8 */
    *(uint64_t *)(frame + 0xf4) = (0 == 0x0 ? 1 : 0);  /* 0x101552ed4 */
    if ((0 == 0x0 ) goto L_101552ee8;  /* 0x101552ee4 */
    goto L_101553018;  /* 0x101552ee4 */
    uint64_t v9_2f04 = (0x7b7c4714 / 0x7c01f54f) & 0xc4100000 + 0xdb3a0000 & ~ 0x6e061c7b * (0x6e061c7b & ~ (0x7b7c4714 / 0x7c01f54f) & 0xc4100000 + 0xdb3a0000);  /* 0x101552f04 */
    uint64_t v8_2f10 = (0x7b7c4714 / 0x7c01f54f) & 0xc4100000 + 0xdb3a0000 | 0x6e061c7b madd (0x7b7c4714 / 0x7c01f54f) & 0xc4100000 + 0xdb3a0000 & 0x6e061c7b;  /* 0x101552f10 */
    *(uint64_t *)(frame + 0xe4) = (v8_2f10 < 0xaeb90000 ? 1 : 0);  /* 0x101552f24 */
    if ((v8_2f10 < 0xaeb90000 ) goto L_101552f3c;  /* 0x101552f34 */
    goto L_101552f38;  /* 0x101552f34 */
    ___error(0, frame + 0x1b0, a2);  /* 0x101552f38 */
    /* 0x101552f54: eon w8, w8, w9 */
    uint64_t t_2f88 = (uint64_t)___error(0, frame + 0x1b0, a2);  /* 0x101552f88 */
    *(uint64_t *)(frame + 0xd4) = ((0x54b8209 | ~ (0x89fa180a | ~ 0x67cb83c9)) & 0x7a20000 ^ 0x52d00000 > 0xcb870000 ? 1 : 0);  /* 0x101552f90 */
    if (((0x54b8209 | ~ (0x89fa180a | ~ 0x67cb83c9)) & 0x7a20000 ^ 0x52d00000 > 0xcb870000 ) goto L_101552f38;  /* 0x101552fa0 */
    goto L_101552fa4;  /* 0x101552fa0 */
    *(uint64_t *)(frame + 0xc4) = ((*(uint32_t *)(t_2f88)) == 0x0 ? 1 : 0);  /* 0x101552fac */
    if (((*(uint32_t *)(t_2f88)) == 0x0 ) goto L_101552fc0;  /* 0x101552fbc */
    goto L_101553018;  /* 0x101552fbc */
    *(uint64_t *)(frame + 0x114) = ((0xd30eef7 & ~ 0xd02ae4a7) ^ 0x24840000 < 0x5a350000 ? 1 : 0);  /* 0x101553004 */
    if (((0xd30eef7 & ~ 0xd02ae4a7) ^ 0x24840000 < 0x5a350000 ) goto L_101552e94;  /* 0x101553014 */
    goto L_101552e88;  /* 0x101553014 */
    /* 0x101553034: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xb4) = 0x1;  /* 0x10155306c */
    goto L_1015530cc;  /* dispatch[1] */  /* 0x10155307c */
L_101553080:;
    _getpid();  /* 0x1015530b4 */
    *(uint64_t *)(frame + 0xa4) = ((0x65d62474 & ~ 0xe26631df) - 0x42af86 + 0xcf772d2c != 0xab090000 ? 1 : 0);  /* 0x1015530b8 */
    if (((0x65d62474 & ~ 0xe26631df) - 0x42af86 + 0xcf772d2c != 0xab090000 ) goto L_1015530d4;  /* 0x1015530c8 */
    goto L_1015530cc;  /* 0x1015530c8 */
    _getpid();  /* 0x1015530cc */
    goto L_101553080;  /* 0x1015530d0 */
L_1015530d4:;
    *(uint64_t *)(frame + 0x94) = (0 > 0x0 ? 1 : 0);  /* 0x1015530e0 */
    if ((0 > 0x0 ) goto L_10155311c;  /* 0x101553118 */
    goto L_1015531e0;  /* 0x101553118 */
    uint64_t v8_315c = (0x5231cb42 / 0xa38e451) | ~ 0xc0de0000 | 0xfa030000 | 0xac2d0000 & ~ (0x5231cb42 / 0xa38e451) | ~ 0xc0de0000 | 0xfa030000 & 0xac2d0000;  /* 0x10155315c */
    *(uint64_t *)(frame + 0x84) = (v8_315c < 0x7d470000 ? 1 : 0);  /* 0x101553170 */
    if ((v8_315c < 0x7d470000 ) goto L_101553190;  /* 0x101553180 */
    goto L_101553184;  /* 0x101553180 */
    _kill(0, 0x0, a2);  /* 0x10155318c */
    uint64_t v8_31a8 = (0xe5eaac97 | ~ 0xee0fa485) & ~ (0xe5eaac97 & ~ 0xee0fa485) | 0x17f70000 - (0xe5eaac97 | ~ 0xee0fa485) & ~ (0xe5eaac97 & ~ 0xee0fa485);  /* 0x1015531a8 */
    /* 0x1015531b0: umull x8, w8, w24 */
    _kill(0, 0x0, a2);  /* 0x1015531c8 */
    *(uint64_t *)(frame + 0x74) = ((v8_31a8 + 0xb4f90000) >> 0x0 < 0x2cd70000 ? 1 : 0);  /* 0x1015531cc */
    if (((v8_31a8 + 0xb4f90000) >> 0x0 < 0x2cd70000 ) goto L_1015531e0;  /* 0x1015531dc */
    goto L_101553190;  /* 0x1015531dc */
    goto L_101552e10;  /* 0x1015531f8 */
}

// ---- 0x1015531fc..0x101553270 (29 insns) ----
uint64_t sub_1015531fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_321c;
    uint64_t t_322c;
    uint64_t t_3234;
    uint64_t t_324c;
L_1015531fc:;
    uint64_t t_321c = (uint64_t)_dispatch_time(0x0, 0x1dcd65000, a2);  /* 0x10155321c */
    uint64_t t_322c = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, a2);  /* 0x10155322c */
    uint64_t t_3234 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_322c);  /* 0x101553234 */
    uint64_t t_324c = (uint64_t)_dispatch_after(t_321c, t_3234, 0x101934af8);  /* 0x10155324c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_10155326c;  /* 0x101553264 */
L_101553268:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101553268 */
L_10155326c:;
    goto L_1018dae94;  /* 0x10155326c */
}

// ---- 0x101553270..0x101553400 (100 insns) ----
uint64_t sub_101553270(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t v8_32f0;
L_101553270:;
    *(uint64_t *)(frame + 0x38) = 0x10200ec20;  /* 0x101553294 */
    *(uint64_t *)(frame + 0x34) = ((0x279888f5 & ~ 0x3caaf11f) | (0x3caaf11f & ~ 0x279888f5) - 0x31e4c6e7 + 0x74b912be | 0x5580f3a0 == 0xda831ff3 ? 1 : 0);  /* 0x1015532ec */
    uint64_t v8_32f0 = dispatch_table_10200ec20[((0x279888f5 & ~ 0x3caaf11f) | (0x3caaf11f & ~ 0x279888f5) - 0x31e4c6e7 + 0x74b912be | 0x5580f3a0 == 0xda831ff3 ? 1 : 0)];  /* 0x1015532f0 */
    *(uint64_t *)(frame + 0x28) = 0x10200ec30;  /* 0x1015532fc */
    *(uint64_t *)(frame + 0x18) = 0x101fdd770;  /* 0x101553308 */
    *(uint64_t *)(frame + 0x14) = 0x298d;  /* 0x101553310 */
    goto *(v8_32f0);  /* unresolved indirect jump */  /* 0x101553318 */
    return a0;  /* 0x101553328 */
    *(uint64_t *)(frame + 0x0) = 0x101553594;  /* 0x101553354 */
    /* 0x10155335c: fmov d0, #2.00000000 */
    /* indirect call through 0x101553594 */  /* 0x101553360 */
    *(uint64_t *)(frame + 0x0) = 0x101553594;  /* 0x1015533d0 */
    /* 0x1015533d8: fmov d0, #2.00000000 */
    /* indirect call through 0x101553594 */  /* 0x1015533dc */
    *(uint64_t *)(frame + 0x24) = 0x1;  /* 0x1015533ec */
    goto L_10155331c;  /* dispatch[1] */  /* 0x1015533fc */
}

// ---- 0x101553400..0x101553594 (101 insns) ----
uint64_t sub_101553400(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t v8_3484;
L_101553400:;
    *(uint64_t *)(frame + 0x38) = 0x10200ec40;  /* 0x101553424 */
    /* 0x101553468: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x34) = ((0x60fb868f & ~ 0xc371e9c3 - 0x60fb868f + 0xa38a6f4c) | 0x462b18aa + 0xf1353b9d >> 0x3d == 0x33fb5448 ? 1 : 0);  /* 0x101553480 */
    uint64_t v8_3484 = dispatch_table_10200ec40[((0x60fb868f & ~ 0xc371e9c3 - 0x60fb868f + 0xa38a6f4c) | 0x462b18aa + 0xf1353b9d >> 0x3d == 0x33fb5448 ? 1 : 0)];  /* 0x101553484 */
    *(uint64_t *)(frame + 0x28) = 0x10200ec50;  /* 0x101553490 */
    *(uint64_t *)(frame + 0x18) = 0x101fdd770;  /* 0x10155349c */
    *(uint64_t *)(frame + 0x14) = 0x2990;  /* 0x1015534a4 */
    goto *(v8_3484);  /* unresolved indirect jump */  /* 0x1015534ac */
    return a0;  /* 0x1015534bc */
    *(uint64_t *)(frame + 0x0) = 0x101553594;  /* 0x1015534e8 */
    /* 0x1015534f0: fmov d0, #2.00000000 */
    /* indirect call through 0x101553594 */  /* 0x1015534f4 */
    *(uint64_t *)(frame + 0x0) = 0x101553594;  /* 0x101553564 */
    /* 0x10155356c: fmov d0, #2.00000000 */
    /* indirect call through 0x101553594 */  /* 0x101553570 */
    *(uint64_t *)(frame + 0x24) = ((0xedfec0a1863a02cc | ~ 0xcaeff3c0) == 0xa453811d ? 1 : 0);  /* 0x101553580 */
    if (((0xedfec0a1863a02cc | ~ 0xcaeff3c0) == 0xa453811d ) goto L_1015534c0;  /* 0x101553590 */
    goto L_1015534b0;  /* 0x101553590 */
}

// ---- 0x101553594..0x101553fb4 (648 insns) ----
uint64_t sub_101553594(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x240];
    uint64_t r_3b2c;
    uint64_t t_3b48;
    uint64_t t_3ca8;
    uint64_t t_3d74;
    uint64_t t_3dc4;
    uint64_t t_3dd4;
    uint64_t t_3ddc;
    uint64_t t_3f78;
    uint64_t t_3f80;
    uint64_t t_3f94;
    uint64_t v10_3ab4;
    uint64_t v10_3ba4;
    uint64_t v22_3f48;
    uint64_t v8_3ad0;
L_101553594:;
    /* 0x1015535b4: fmov d8, d0 */
    *(uint64_t *)(frame + 0x1a4) = 0x10200ec60;  /* 0x1015535c4 */
    /* 0x1015535e4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1a0) = 0x1;  /* 0x10155362c */
    *(uint64_t *)(frame + 0x194) = 0x10200ec70;  /* 0x101553638 */
    *(uint64_t *)(frame + 0x184) = 0x10200ec80;  /* 0x101553644 */
    *(uint64_t *)(frame + 0x174) = 0x101fdd770;  /* 0x101553650 */
    *(uint64_t *)(frame + 0x170) = 0x2996;  /* 0x101553658 */
    *(uint64_t *)(frame + 0x164) = 0x10200ec90;  /* 0x101553664 */
    *(uint64_t *)(frame + 0x154) = 0x10200eca0;  /* 0x101553670 */
    *(uint64_t *)(frame + 0x144) = 0x10200ecb0;  /* 0x10155367c */
    *(uint64_t *)(frame + 0x134) = 0x10200ecc0;  /* 0x101553688 */
    *(uint64_t *)(frame + 0x124) = 0x101fdd770;  /* 0x10155368c */
    *(uint64_t *)(frame + 0x120) = 0x29aa;  /* 0x101553694 */
    *(uint64_t *)(frame + 0x114) = 0x10200ecd0;  /* 0x1015536a0 */
    *(uint64_t *)(frame + 0x104) = 0x10200ece0;  /* 0x1015536ac */
    *(uint64_t *)(frame + 0xf4) = 0x10200ecf0;  /* 0x1015536b8 */
    *(uint64_t *)(frame + 0xe4) = 0x10200ed00;  /* 0x1015536c4 */
    *(uint64_t *)(frame + 0xd4) = 0x10200ed10;  /* 0x1015536d0 */
    *(uint64_t *)(frame + 0xc4) = 0x101fdd770;  /* 0x1015536d4 */
    *(uint64_t *)(frame + 0xc0) = 0x29aa;  /* 0x1015536d8 */
    *(uint64_t *)(frame + 0xb4) = 0x101fdd770;  /* 0x1015536dc */
    *(uint64_t *)(frame + 0xb0) = 0x29aa;  /* 0x1015536e0 */
    *(uint64_t *)(frame + 0xa4) = 0x10200ed20;  /* 0x1015536ec */
    *(uint64_t *)(frame + 0x94) = 0x10200ed30;  /* 0x1015536f8 */
    *(uint64_t *)(frame + 0x84) = 0x10200ed40;  /* 0x101553704 */
    *(uint64_t *)(frame + 0x74) = 0x10200ed50;  /* 0x101553710 */
    *(uint64_t *)(frame + 0x64) = 0x101fdd770;  /* 0x101553714 */
    *(uint64_t *)(frame + 0x60) = 0x2993;  /* 0x101553724 */
    *(uint64_t *)(frame + 0x54) = 0x101fdd770;  /* 0x101553738 */
    *(uint64_t *)(frame + 0x50) = 0x2997;  /* 0x101553740 */
    *(uint64_t *)(frame + 0x44) = 0x101fdd770;  /* 0x101553744 */
    *(uint64_t *)(frame + 0x40) = 0x299a;  /* 0x10155374c */
    *(uint64_t *)(frame + 0x34) = 0x101fdd770;  /* 0x101553750 */
    *(uint64_t *)(frame + 0x30) = 0x299f;  /* 0x101553758 */
    *(uint64_t *)(frame + 0x24) = 0x101fdd770;  /* 0x10155375c */
    *(uint64_t *)(frame + 0x20) = 0x29a2;  /* 0x101553764 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x101553768 */
    *(uint64_t *)(frame + 0x10) = 0x29a7;  /* 0x101553770 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x101553774 */
    *(uint64_t *)(frame + 0x0) = 0x29ab;  /* 0x10155377c */
    goto L_101553794;  /* dispatch[1] */  /* 0x10155378c */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x1015537f0 */
    goto L_101553804;  /* dispatch[1] */  /* 0x101553800 */
    *(uint64_t *)(frame + 0x180) = 0x1;  /* 0x10155380c */
    goto L_101553820;  /* dispatch[1] */  /* 0x10155381c */
    *(uint8_t *)(0x101fd344a) = 0x4d;  /* 0x10155383c */
    *(uint8_t *)(0x101fd344a + 0x1) = (0xc5 & ~ 0x56) | 0x12 ^ 0xe9;  /* 0x101553860 */
    *(uint8_t *)(0x101fd344a + 0x2) = 0x18 | (0xc4 & ~ 0x5c);  /* 0x101553880 */
    *(uint8_t *)(0x101fd344a + 0x3) = 0x35;  /* 0x101553890 */
    *(uint8_t *)(0x101fd344a + 0x4) = 0x4d;  /* 0x1015538a0 */
    *(uint8_t *)(0x101fd344a + 0x5) = 0x67;  /* 0x1015538b0 */
    *(uint8_t *)(0x101fd344a + 0x6) = 0x82 | (0x64 & ~ 0xa6);  /* 0x1015538d0 */
    *(uint8_t *)(0x101fd344a + 0x7) = 0xbbbbbb3d;  /* 0x1015538dc */
    *(uint8_t *)(0x101fd344a + 0x8) = (0x9c & ~ 0x5d) | 0x41 ^ 0xffffffc1;  /* 0x1015538fc */
    *(uint8_t *)(0x101fd3430) = 0x4d;  /* 0x10155391c */
    *(uint8_t *)(0x101fd3430 + 0x1) = (0xa7 & ~ 0xf3) | 0x50;  /* 0x101553938 */
    *(uint8_t *)(0x101fd3430 + 0x2) = 0x45;  /* 0x101553948 */
    *(uint8_t *)(0x101fd3430 + 0x3) = 0xfe & (0x45 | ~ 0x76);  /* 0x101553968 */
    *(uint8_t *)(0x101fd3430 + 0x4) = 0x5555554c;  /* 0x101553974 */
    *(uint8_t *)(0x101fd3430 + 0x5) = 0x6a;  /* 0x101553980 */
    *(uint8_t *)(0x101fd3430 + 0x6) = 0x0 | (0x9c & ~ 0x0);  /* 0x101553998 */
    *(uint8_t *)(0x101fd3430 + 0x7) = 0x79;  /* 0x1015539a8 */
    *(uint8_t *)(0x101fd3430 + 0x8) = 0x4c;  /* 0x1015539b4 */
    *(uint8_t *)(0x101fd3430 + 0x9) = 0xbbbbbb6a;  /* 0x1015539e4 */
    *(uint8_t *)(0x101fd3430 + 0xa) = 0x45;  /* 0x101553a00 */
    *(uint8_t *)(0x101fd3430 + 0xb) = 0x34;  /* 0x101553a0c */
    *(uint8_t *)(0x101fd3430 + 0xc) = 0x20 | (0xd9 & ~ 0x69);  /* 0x101553a24 */
    *(uint8_t *)(0x101fd3430 + 0xd) = 0xb2;  /* 0x101553a3c */
    *(uint8_t *)(0x101fd3430 + 0xe) = (0xa5 & ~ 0x91) | 0x10;  /* 0x101553a48 */
    *(uint8_t *)(0x101fd3430 + 0xf) = (0xd8 & ~ 0xd5) | 0x5 ^ 0x3f;  /* 0x101553a60 */
    *(uint8_t *)(0x101fd3430 + 0x10) = (0xac | ~ 0x53) & 0x53;  /* 0x101553a70 */
    uint64_t v10_3ab4 = (0x9ef2ebd6 & ~ (0x1e82ea86 & ~ 0x9cf2cb52)) | ~ 0x35ddd6f7 * (0x9ef2ebd6 & ~ (0x1e82ea86 & ~ 0x9cf2cb52)) & ~ 0x35ddd6f7;  /* 0x101553ab4 */
    /* 0x101553acc: umull x8, w8, w9 */
    uint64_t v8_3ad0 = (0x9ef2ebd6 & ~ (0x1e82ea86 & ~ 0x9cf2cb52)) | 0x35ddd6f7 madd (0x9ef2ebd6 & ~ (0x1e82ea86 & ~ 0x9cf2cb52)) & 0x35ddd6f7 >> 0x3d;  /* 0x101553ad0 */
    *(uint64_t *)(frame + 0x160) = (v8_3ad0 > 0xc89bfb ? 1 : 0);  /* 0x101553ae4 */
    if ((v8_3ad0 > 0xc89bfb ) goto L_101553f68;  /* 0x101553af4 */
    goto L_101553f84;  /* 0x101553af4 */
    *(uint64_t *)(frame + 0x130) = 0;  /* 0x101553afc */
    goto *(0x8008008301553b28);  /* unresolved indirect jump */  /* 0x101553b0c */
    *(uint64_t *)(frame + 0x130) = 0;  /* 0x101553b14 */
    goto *(0x8008008301553b28);  /* unresolved indirect jump */  /* 0x101553b24 */
    id r_3b2c = objc_msgSend(0x1020f5d7c, *(uint64_t *)((dispatch_table_10200ec90[(v8_3ad0 > 0xc89bfb ? 1 : 0)]) + 0xef0));  /* 0x101553b2c */
    _objc_release(0x1020f5d7c);  /* 0x101553b38 */
    /* 0x101553b44: fmov d0, d8 */
    uint64_t t_3b48 = sub_1015544bc(x19, r_3b2c, a2, a3, a4, a5);  /* 0x101553b48 */
    /* 0x101553b90: umull x9, w9, w10 */
    uint64_t v10_3ba4 = ((0x19efe5f9 / 0x2647cf5e) * 0x14c27a71 + 0x65b54d81 - (0x19efe5f9 / 0x2647cf5e) * 0x14c27a71 & 0x65b54d81 >> 0x3c == 0x766cf77a ? 1 : 0);  /* 0x101553ba4 */
    *(uint64_t *)(frame + 0x110) = v10_3ba4;  /* 0x101553bac */
    /* 0x101553bd8: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x101553c04 */
    goto L_101553bcc;  /* dispatch[1] */  /* 0x101553c14 */
    *(uint64_t *)(frame + 0xf0) = t_3b48;  /* 0x101553c18 */
    goto *(dispatch_10200ecf0[t_3b48]);  /* table 10200ecf0, 64 entries; first: 0x101553c2c, 0x101553cb0, 0x101553d40, 0x101553d40, 0x101553d74, 0x101553d40 ... */  /* 0x101553c28 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x101553c6c */
    *(uint64_t *)(frame + 0x90) = ((0x77ac3f52 / 0xbd4f3448) != 0x86d0116f ? 1 : 0);  /* 0x101553c94 */
    if (((0x77ac3f52 / 0xbd4f3448) != 0x86d0116f ) goto L_101553ca8;  /* 0x101553ca4 */
    goto L_101553c80;  /* 0x101553ca4 */
    uint64_t t_3ca8 = sub_101571eb0(t_3b48, r_3b2c, a2, a3, a4, a5);  /* 0x101553ca8 */
    goto L_101553d78;  /* 0x101553cac */
L_101553cb0:;
    *(uint64_t *)(frame + 0xe0) = ((0x474df8bf32f16eac & ~ 0x994bc22b - 0x8e9bf17edeac1b33) | 0x1e4c21a4 == 0x8d35b554 ? 1 : 0);  /* 0x101553d18 */
    *(uint64_t *)(frame + 0xd0) = ((0x300f4465 & ~ 0x23fd09f8) - 0x18b5e1d + 0x638fb3c2 > 0x7ece556d ? 1 : 0);  /* 0x101553d60 */
    if (((0x300f4465 & ~ 0x23fd09f8) - 0x18b5e1d + 0x638fb3c2 > 0x7ece556d ) goto L_101553d40;  /* 0x101553d70 */
    goto L_101553d74;  /* 0x101553d70 */
    uint64_t t_3d74 = sub_1015719a4(t_3ca8, r_3b2c, a2, a3, a4, a5);  /* 0x101553d74 */
L_101553d78:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101553da4;  /* 0x101553d9c */
L_101553da0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101553da0 */
L_101553da4:;
    goto L_1018dae94;  /* 0x101553da4 */
L_101553da8:;
    _objc_release(0x1020f5d7c);  /* 0x101553db4 */
    goto L_101553e64;  /* 0x101553db8 */
L_101553dbc:;
    goto L_101553e60;  /* 0x101553dbc */
L_101553dc0:;
    uint64_t t_3dc4 = (uint64_t)__Unwind_Resume(x19, 0x1020f5d7c, a2);  /* 0x101553dc4 */
    uint64_t t_3dd4 = sub_101553fb4(0x101fd3480, 0x1020f5d7c, a2, a3, a4, a5);  /* 0x101553dd4 */
    uint64_t t_3ddc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3dd4);  /* 0x101553ddc */
    /* 0x101553e30: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x101553e48 */
    goto L_101553af8;  /* dispatch[1] */  /* 0x101553e5c */
L_101553e60:;
L_101553e64:;
    *(uint64_t *)(frame + 0x230) = 0x1;  /* 0x101553ee0 */
    goto L_101553ef4;  /* dispatch[1] */  /* 0x101553ef0 */
    _objc_release(t_3dc4);  /* 0x101553ef8 */
    /* 0x101553f34: umull x8, w8, w9 */
    uint64_t v22_3f48 = ((0x8968f5d5 | ~ 0xf4dd9969) & 0x7c2ae820 & 0x25ad15af | ~ (0x8968f5d5 | ~ 0xf4dd9969) & 0x7c2ae820 | 0x25ad15af >> 0x3f > 0xf4eec5f0 ? 1 : 0);  /* 0x101553f48 */
    _objc_release(t_3dc4);  /* 0x101553f50 */
    *(uint64_t *)(frame + 0x220) = v22_3f48;  /* 0x101553f54 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x224)) + v22_3f48));  /* unresolved indirect jump */  /* 0x101553f64 */
    *(uint64_t *)(t_3ddc) = 0x1;  /* 0x101553f6c */
    uint64_t t_3f78 = sub_101553fb4(0x101fd3460, 0x1020f5d7c, a2, a3, a4, a5);  /* 0x101553f78 */
    uint64_t t_3f80 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3f78);  /* 0x101553f80 */
    *(uint64_t *)(t_3ddc) = 0x1;  /* 0x101553f88 */
    uint64_t t_3f94 = sub_101553fb4(0x101fd3460, 0x1020f5d7c, a2, a3, a4, a5);  /* 0x101553f94 */
    _objc_retainAutoreleasedReturnValue(t_3f94);  /* 0x101553f9c */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x101553fa0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v22_3f48 + 0xd0)) + 0x8));  /* unresolved indirect jump */  /* 0x101553fb0 */
}

// ---- 0x101553fb4..0x1015544bc (322 insns) ----
uint64_t sub_101553fb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t r_4208;
    uint64_t r_4338;
    uint64_t t_4420;
    uint64_t v8_4164;
    uint64_t v8_41b0;
    uint64_t v8_42f8;
    uint64_t v8_4434;
    uint64_t v9_4480;
L_101553fb4:;
    *(uint64_t *)(frame + 0x104) = 0x10200ed60;  /* 0x101553fe4 */
    *(uint64_t *)(frame + 0x100) = 0x0;  /* 0x10155400c */
    *(uint64_t *)(frame + 0xf4) = 0x10200ed70;  /* 0x101554020 */
    *(uint64_t *)(frame + 0xe4) = 0x10200ed80;  /* 0x101554024 */
    *(uint64_t *)(frame + 0xd4) = 0x10200ed90;  /* 0x101554038 */
    *(uint64_t *)(frame + 0xc4) = 0x10200eda0;  /* 0x10155403c */
    *(uint64_t *)(frame + 0xb4) = 0x10200edb0;  /* 0x101554050 */
    *(uint64_t *)(frame + 0xa4) = 0x10200edc0;  /* 0x101554054 */
    *(uint64_t *)(frame + 0x94) = 0x10200edd0;  /* 0x101554068 */
    *(uint64_t *)(frame + 0x84) = 0x101fdd770;  /* 0x10155406c */
    *(uint64_t *)(frame + 0x80) = 0x29c2;  /* 0x101554074 */
    *(uint64_t *)(frame + 0x74) = 0x101fdd770;  /* 0x10155407c */
    *(uint64_t *)(frame + 0x70) = 0x29c2;  /* 0x101554080 */
    *(uint64_t *)(frame + 0x64) = 0x10200ede0;  /* 0x101554094 */
    *(uint64_t *)(frame + 0x54) = 0x10200edf0;  /* 0x101554098 */
    *(uint64_t *)(frame + 0x44) = 0x101fdd770;  /* 0x1015540a4 */
    *(uint64_t *)(frame + 0x40) = 0x29b4;  /* 0x1015540ac */
    *(uint64_t *)(frame + 0x34) = 0x101fdd770;  /* 0x1015540b0 */
    *(uint64_t *)(frame + 0x30) = 0x29b8;  /* 0x1015540b8 */
    *(uint64_t *)(frame + 0x24) = 0x101fdd770;  /* 0x1015540bc */
    *(uint64_t *)(frame + 0x20) = 0x29bb;  /* 0x1015540c4 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x1015540c8 */
    *(uint64_t *)(frame + 0x10) = 0x29be;  /* 0x1015540d0 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x1015540d4 */
    *(uint64_t *)(frame + 0x0) = 0x29c3;  /* 0x1015540dc */
    goto L_1015543d0;  /* dispatch[0] */  /* 0x1015540e4 */
    _objc_release(0x203a4226);  /* 0x1015540f0 */
L_1015540f4:;
    uint64_t v8_4164 = ((0x4180c64b & ~ (0x425806e7 | ~ 0xb9359ac2)) | (0x425806e7 | ~ 0xb9359ac2) & ~ 0xc180c64b - 0x817aa868 | ~ 0x44aa40a4 >= 0x45c5b31 ? 1 : 0);  /* 0x101554164 */
    *(uint64_t *)(frame + 0x60) = v8_4164;  /* 0x101554168 */
    goto *(dispatch_10200ede0[v8_4164]);  /* table 10200ede0, 64 entries; first: 0x101554184, 0x10155417c, 0x101554184, 0x1015541f0, 0x1015716c8, 0x1015716c4 ... */  /* 0x101554178 */
    _objc_release(a0);  /* 0x101554180 */
    uint64_t v8_41b0 = (0x24e76105 & ~ 0x13f987e14cb9b0bf) | (0x13f987e14cb9b0bf & ~ 0x24e76105) ^ (0x24e76105 & ~ 0xf7f235bf) | (0xf7f235bf & ~ 0x24e76105);  /* 0x1015541b0 */
    /* 0x1015541bc: umull x8, w8, w9 */
    _objc_release(a0);  /* 0x1015541d8 */
    *(uint64_t *)(frame + 0x50) = ((v8_41b0 >> 0x37) != 0x123a08a6 ? 1 : 0);  /* 0x1015541dc */
    if (((v8_41b0 >> 0x37) != 0x123a08a6 ) goto L_1015541f0;  /* 0x1015541ec */
    goto L_101554184;  /* 0x1015541ec */
    __Unwind_Resume(a0, a1, a2);  /* 0x1015541f4 */
    id r_4208 = [0 initWithData:0xf7f235bf encoding:0x4];  /* 0x101554208 */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x101554248 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x24e76105 + 0x20)) + 0x1));  /* unresolved indirect jump */  /* 0x101554258 */
    goto L_1015540f4;  /* 0x101554260 */
L_101554264:;
    _objc_release(0xf7f235bf);  /* 0x101554268 */
    _objc_release(a0);  /* 0x101554270 */
    _objc_autoreleaseReturnValue(r_4208);  /* 0x101554278 */
    _objc_release(0xf7f235bf);  /* 0x1015542dc */
    _objc_release(a0);  /* 0x1015542e4 */
    _objc_autoreleaseReturnValue(r_4208);  /* 0x1015542ec */
    *(uint64_t *)(frame + 0x90) = ((0x213ffced8c76016 | ~ 0x7b430e0e) & ~ 0x58430006 * 0xcd632460 & 0xa1050386 < 0xb00b4e4d ? 1 : 0);  /* 0x1015542f0 */
    uint64_t v8_42f8 = *(uint64_t *)((*(uint64_t *)(0x24e76105 + 0x10)) + ((0x213ffced8c76016 | ~ 0x7b430e0e) & ~ 0x58430006 * 0xcd632460 & 0xa1050386 < 0xb00b4e4d ? 1 : 0));  /* 0x1015542f8 */
    goto *(v8_42f8);  /* unresolved indirect jump */  /* 0x101554300 */
    return r_4208;  /* 0x101554320 */
    _objc_alloc(r_4208, @selector(initWithData:encoding:), 0xf7f235bf);  /* 0x101554324 */
    id r_4338 = [0 initWithBase64EncodedString:a0 options:0x0];  /* 0x101554338 */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x10155439c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x24e76105 + 0x60)) + 0x1));  /* unresolved indirect jump */  /* 0x1015543ac */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x1015543b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x24e76105 + 0x30)) + 0x8));  /* unresolved indirect jump */  /* 0x1015543c4 */
    _objc_retain(a0);  /* 0x1015543cc */
    /* 0x101554404: umull x8, w8, w9 */
    uint64_t t_4420 = (uint64_t)_objc_retain(a0);  /* 0x101554420 */
    *(uint64_t *)(frame + 0xf0) = ((r_4338 + 0xc7c63c6c) - (0xc7c63c6c & r_4338) + 0x52baaa04 >> 0x3f != 0xa7575a4c ? 1 : 0);  /* 0x10155442c */
    uint64_t v8_4434 = *(uint64_t *)((*(uint64_t *)(0x24e76105 + 0x70)) + ((r_4338 + 0xc7c63c6c) - (0xc7c63c6c & r_4338) + 0x52baaa04 >> 0x3f != 0xa7575a4c ? 1 : 0));  /* 0x101554434 */
    goto *(v8_4434);  /* unresolved indirect jump */  /* 0x10155443c */
    _objc_alloc(0x4008000000000211, @selector(initWithBase64EncodedString:options:), a0);  /* 0x101554440 */
    *(uint64_t *)(frame + 0xc0) = 0;  /* 0x101554444 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x24e76105 + 0x40)));  /* unresolved indirect jump */  /* 0x101554454 */
    uint64_t v9_4480 = (0xf9a3cb3c & ~ (*(uint64_t *)(*(uint64_t *)(0x24e76105 + 0x40)))) - (*(uint64_t *)(*(uint64_t *)(0x24e76105 + 0x40))) & ~ 0xf9a3cb3c;  /* 0x101554480 */
    *(uint64_t *)(frame + 0xd0) = ((v9_4480 | 0x7bb6ffd0) > 0x684948b5 ? 1 : 0);  /* 0x1015544a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x24e76105 + 0x50)) + ((v9_4480 | 0x7bb6ffd0) > 0x684948b5 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015544b8 */
}

// ---- 0x1015544bc..0x1015719a4 (30010 insns) ----
uint64_t sub_1015544bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1160];
    uint64_t r_164c;
    uint64_t r_3b04;
    uint64_t r_86ec;
    uint64_t t_116c;
    uint64_t t_117c;
    uint64_t t_1184;
    uint64_t t_119c;
    uint64_t t_11b8;
    uint64_t t_11f8;
    uint64_t t_1208;
    uint64_t t_1210;
    uint64_t t_1228;
    uint64_t t_1368;
    uint64_t t_1378;
    uint64_t t_1380;
    uint64_t t_1398;
    uint64_t t_13c;
    uint64_t t_13fc;
    uint64_t t_140c;
    uint64_t t_1414;
    uint64_t t_142c;
    uint64_t t_1850;
    uint64_t t_188c;
    uint64_t t_18ac;
    uint64_t t_18bc;
    uint64_t t_18c4;
    uint64_t t_18dc;
    uint64_t t_1954;
    uint64_t t_1964;
    uint64_t t_196c;
    uint64_t t_1984;
    uint64_t t_2528;
    uint64_t t_2588;
    uint64_t t_25c4;
    uint64_t t_2638;
    uint64_t t_2700;
    uint64_t t_27f8;
    uint64_t t_27fc;
    uint64_t t_2890;
    uint64_t t_28f8;
    uint64_t t_2a90;
    uint64_t t_2aa0;
    uint64_t t_2aa8;
    uint64_t t_2ac0;
    uint64_t t_2b14;
    uint64_t t_2b24;
    uint64_t t_2b2c;
    uint64_t t_2b44;
    uint64_t t_2b70;
    uint64_t t_3248;
    uint64_t t_338c;
    uint64_t t_3490;
    uint64_t t_34a0;
    uint64_t t_34a8;
    uint64_t t_34c0;
    uint64_t t_3514;
    uint64_t t_3524;
    uint64_t t_352c;
    uint64_t t_3544;
    uint64_t t_3570;
    uint64_t t_3c88;
    uint64_t t_3c98;
    uint64_t t_3ca0;
    uint64_t t_3cb8;
    uint64_t t_3cd0;
    uint64_t t_4610;
    uint64_t t_48e8;
    uint64_t t_510c;
    uint64_t t_517c;
    uint64_t t_51b8;
    uint64_t t_51bc;
    uint64_t t_51c8;
    uint64_t t_5420;
    uint64_t t_55f4;
    uint64_t t_5c8;
    uint64_t t_5fa0;
    uint64_t t_6380;
    uint64_t t_663c;
    uint64_t t_66ec;
    uint64_t t_68a4;
    uint64_t t_6b74;
    uint64_t t_6be8;
    uint64_t t_6d18;
    uint64_t t_6d1c;
    uint64_t t_6d98;
    uint64_t t_6df4;
    uint64_t t_6e3c;
    uint64_t t_6e4c;
    uint64_t t_6e54;
    uint64_t t_6e6c;
    uint64_t t_6e84;
    uint64_t t_7684;
    uint64_t t_7ac0;
    uint64_t t_7ac4;
    uint64_t t_7af0;
    uint64_t t_7b40;
    uint64_t t_8114;
    uint64_t t_8384;
    uint64_t t_8444;
    uint64_t t_847c;
    uint64_t t_8550;
    uint64_t t_85cc;
    uint64_t t_85f8;
    uint64_t t_85fc;
    uint64_t t_8620;
    uint64_t t_8684;
    uint64_t t_86d0;
    uint64_t t_8b44;
    uint64_t t_8e98;
    uint64_t t_943c;
    uint64_t t_9608;
    uint64_t t_974;
    uint64_t t_9ae4;
    uint64_t t_9b4c;
    uint64_t t_9bb0;
    uint64_t t_9cb4;
    uint64_t t_9cb8;
    uint64_t t_9d60;
    uint64_t t_9dc8;
    uint64_t t_9df0;
    uint64_t t_9f3c;
    uint64_t t_a0bc;
    uint64_t t_a2c0;
    uint64_t t_a318;
    uint64_t t_b634;
    uint64_t t_b644;
    uint64_t t_b64c;
    uint64_t t_b664;
    uint64_t t_b6d8;
    uint64_t t_b6e8;
    uint64_t t_b6f0;
    uint64_t t_b708;
    uint64_t t_b734;
    uint64_t t_ba40;
    uint64_t t_ba9c;
    uint64_t t_bbc8;
    uint64_t t_bc9c;
    uint64_t t_bccc;
    uint64_t t_bd28;
    uint64_t t_bdc8;
    uint64_t t_bdd8;
    uint64_t t_bde0;
    uint64_t t_bdf8;
    uint64_t t_be10;
    uint64_t t_cb9c;
    uint64_t t_ce3c;
    uint64_t t_cf1c;
    uint64_t t_d1c;
    uint64_t t_d70;
    uint64_t t_dac;
    uint64_t t_db0;
    uint64_t t_dbc;
    uint64_t t_e44;
    uint64_t t_ec78;
    uint64_t t_eec;
    uint64_t t_efc;
    uint64_t t_f04;
    uint64_t t_f1c;
    uint64_t t_f88;
    uint64_t t_f974;
    uint64_t t_f98;
    uint64_t t_fa0;
    uint64_t t_fa68;
    uint64_t t_fa74;
    uint64_t t_fb8;
    uint64_t t_fe0;
    uint64_t t_fec;
    uint64_t v0_2524;
    uint64_t v0_2584;
    uint64_t v0_25c0;
    uint64_t v0_26fc;
    uint64_t v0_27f4;
    uint64_t v0_288c;
    uint64_t v0_28f4;
    uint64_t v0_2b68;
    uint64_t v0_5108;
    uint64_t v0_5178;
    uint64_t v0_51b4;
    uint64_t v0_51c4;
    uint64_t v0_7abc;
    uint64_t v0_7aec;
    uint64_t v0_7b3c;
    uint64_t v0_85f4;
    uint64_t v0_8680;
    uint64_t v0_86cc;
    uint64_t v0_af20;
    uint64_t v10_1120;
    uint64_t v10_140c;
    uint64_t v10_1478;
    uint64_t v10_14c8;
    uint64_t v10_14dc;
    uint64_t v10_1524;
    uint64_t v10_16b4;
    uint64_t v10_194;
    uint64_t v10_1968;
    uint64_t v10_1b28;
    uint64_t v10_1b68;
    uint64_t v10_1ea4;
    uint64_t v10_206c;
    uint64_t v10_2148;
    uint64_t v10_2160;
    uint64_t v10_226c;
    uint64_t v10_22c4;
    uint64_t v10_2e20;
    uint64_t v10_3ffc;
    uint64_t v10_4810;
    uint64_t v10_481c;
    uint64_t v10_4a98;
    uint64_t v10_4b3c;
    uint64_t v10_4ba4;
    uint64_t v10_4c04;
    uint64_t v10_503c;
    uint64_t v10_54ec;
    uint64_t v10_57ec;
    uint64_t v10_5bbc;
    uint64_t v10_60;
    uint64_t v10_64dc;
    uint64_t v10_6598;
    uint64_t v10_65c8;
    uint64_t v10_6604;
    uint64_t v10_71cc;
    uint64_t v10_7240;
    uint64_t v10_728;
    uint64_t v10_75a0;
    uint64_t v10_79c0;
    uint64_t v10_8488;
    uint64_t v10_849c;
    uint64_t v10_84b8;
    uint64_t v10_8720;
    uint64_t v10_8730;
    uint64_t v10_8a80;
    uint64_t v10_8b34;
    uint64_t v10_8b94;
    uint64_t v10_8bdc;
    uint64_t v10_8c64;
    uint64_t v10_8c6c;
    uint64_t v10_8c70;
    uint64_t v10_8fa0;
    uint64_t v10_8fc0;
    uint64_t v10_8fe0;
    uint64_t v10_9410;
    uint64_t v10_9594;
    uint64_t v10_95a0;
    uint64_t v10_95f0;
    uint64_t v10_95f4;
    uint64_t v10_9640;
    uint64_t v10_9964;
    uint64_t v10_999c;
    uint64_t v10_99b0;
    uint64_t v10_9a84;
    uint64_t v10_9ca0;
    uint64_t v10_9f28;
    uint64_t v10_9f48;
    uint64_t v10_9f7c;
    uint64_t v10_9ffc;
    uint64_t v10_a07c;
    uint64_t v10_a284;
    uint64_t v10_a4d0;
    uint64_t v10_a510;
    uint64_t v10_a590;
    uint64_t v10_a608;
    uint64_t v10_b054;
    uint64_t v10_b070;
    uint64_t v10_b3c;
    uint64_t v10_b9b0;
    uint64_t v10_b9c;
    uint64_t v10_c0e8;
    uint64_t v10_c14c;
    uint64_t v10_c44c;
    uint64_t v10_c484;
    uint64_t v10_c4d4;
    uint64_t v10_ce4;
    uint64_t v10_e1c0;
    uint64_t v10_e21c;
    uint64_t v10_e234;
    uint64_t v10_e238;
    uint64_t v10_e240;
    uint64_t v10_e248;
    uint64_t v10_e2cc;
    uint64_t v10_e394;
    uint64_t v10_e3a0;
    uint64_t v10_e3f8;
    uint64_t v10_e5d4;
    uint64_t v10_e628;
    uint64_t v10_e674;
    uint64_t v10_e98;
    uint64_t v10_ec08;
    uint64_t v10_f6e0;
    uint64_t v10_f7c8;
    uint64_t v10_f7e8;
    uint64_t v10_f824;
    uint64_t v10_f844;
    uint64_t v10_fc44;
    uint64_t v10_fc70;
    uint64_t v10_fd88;
    uint64_t v11_114c;
    uint64_t v11_1518;
    uint64_t v11_1764;
    uint64_t v11_1774;
    uint64_t v11_1f10;
    uint64_t v11_1f54;
    uint64_t v11_1fa4;
    uint64_t v11_2000;
    uint64_t v11_205c;
    uint64_t v11_2180;
    uint64_t v11_4894;
    uint64_t v11_48a4;
    uint64_t v11_57f4;
    uint64_t v11_5c78;
    uint64_t v11_64e8;
    uint64_t v11_64f0;
    uint64_t v11_65fc;
    uint64_t v11_730;
    uint64_t v11_82ec;
    uint64_t v11_83ec;
    uint64_t v11_8824;
    uint64_t v11_9598;
    uint64_t v11_9af4;
    uint64_t v11_9b38;
    uint64_t v11_a058;
    uint64_t v11_a0c8;
    uint64_t v11_c4a4;
    uint64_t v11_c4f4;
    uint64_t v11_e220;
    uint64_t v11_e22c;
    uint64_t v11_e24c;
    uint64_t v11_e88;
    uint64_t v11_fd10;
    uint64_t v11_ff9c;
    uint64_t v12_1758;
    uint64_t v12_2010;
    uint64_t v12_39f4;
    uint64_t v12_5924;
    uint64_t v12_597c;
    uint64_t v12_658c;
    uint64_t v12_6600;
    uint64_t v12_734;
    uint64_t v12_78ac;
    uint64_t v12_839c;
    uint64_t v12_84c0;
    uint64_t v12_8868;
    uint64_t v12_88a0;
    uint64_t v12_88b4;
    uint64_t v12_af38;
    uint64_t v12_d730;
    uint64_t v12_d770;
    uint64_t v12_d7e8;
    uint64_t v12_d824;
    uint64_t v12_e28c;
    uint64_t v12_e8c;
    uint64_t v12_e94;
    uint64_t v12_f7bc;
    uint64_t v12_ffcc;
    uint64_t v13_1794;
    uint64_t v13_2048;
    uint64_t v13_2088;
    uint64_t v13_3964;
    uint64_t v13_3aa4;
    uint64_t v13_3ae8;
    uint64_t v13_5a68;
    uint64_t v13_6350;
    uint64_t v13_6368;
    uint64_t v13_889c;
    uint64_t v13_9ff8;
    uint64_t v13_a054;
    uint64_t v13_a07c;
    uint64_t v13_a340;
    uint64_t v13_aec8;
    uint64_t v13_af60;
    uint64_t v13_af9c;
    uint64_t v13_afbc;
    uint64_t v13_afd8;
    uint64_t v13_d82c;
    uint64_t v13_d890;
    uint64_t v13_d8dc;
    uint64_t v13_d8f8;
    uint64_t v13_d920;
    uint64_t v14_118c;
    uint64_t v14_11a4;
    uint64_t v14_1344;
    uint64_t v14_27d0;
    uint64_t v14_4744;
    uint64_t v14_5b44;
    uint64_t v14_62dc;
    uint64_t v14_62f0;
    uint64_t v14_66d4;
    uint64_t v14_6868;
    uint64_t v14_688c;
    uint64_t v14_6cf0;
    uint64_t v14_7138;
    uint64_t v14_8370;
    uint64_t v14_840c;
    uint64_t v14_8538;
    uint64_t v14_879c;
    uint64_t v14_948;
    uint64_t v14_99c4;
    uint64_t v14_9a00;
    uint64_t v14_9aac;
    uint64_t v14_9ac0;
    uint64_t v14_9ad0;
    uint64_t v14_a048;
    uint64_t v14_af44;
    uint64_t v14_bba0;
    uint64_t v14_ce04;
    uint64_t v14_eb60;
    uint64_t v14_ec64;
    uint64_t v15_1180;
    uint64_t v15_1284;
    uint64_t v15_3374;
    uint64_t v15_6ce4;
    uint64_t v15_87ac;
    uint64_t v15_bc90;
    uint64_t v15_cd1c;
    uint64_t v15_cd2c;
    uint64_t v15_f720;
    uint64_t v15_f73c;
    uint64_t v15_feb4;
    uint64_t v15_fedc;
    uint64_t v16_2c80;
    uint64_t v16_2cfc;
    uint64_t v16_39c8;
    uint64_t v16_52d0;
    uint64_t v16_5368;
    uint64_t v16_7b88;
    uint64_t v16_7c3c;
    uint64_t v16_8d24;
    uint64_t v16_8db0;
    uint64_t v16_8ef0;
    uint64_t v16_8f60;
    uint64_t v16_9010;
    uint64_t v16_ed5c;
    uint64_t v16_ed74;
    uint64_t v16_fea0;
    uint64_t v17_37a0;
    uint64_t v17_3894;
    uint64_t v17_6ac8;
    uint64_t v17_7ccc;
    uint64_t v17_88f4;
    uint64_t v17_a7a8;
    uint64_t v17_a828;
    uint64_t v17_a854;
    uint64_t v17_a904;
    uint64_t v17_a944;
    uint64_t v17_a9ec;
    uint64_t v17_aa04;
    uint64_t v17_aa44;
    uint64_t v17_aa88;
    uint64_t v17_aacc;
    uint64_t v17_ab20;
    uint64_t v17_ace4;
    uint64_t v17_addc;
    uint64_t v17_fea4;
    uint64_t v17_feb0;
    uint64_t v1_3754;
    uint64_t v1_3844;
    uint64_t v1_3888;
    uint64_t v20_8fdc;
    uint64_t v22_811c;
    uint64_t v23_8130;
    uint64_t v25_7950;
    uint64_t v25_7a30;
    uint64_t v25_8604;
    uint64_t v25_8e88;
    uint64_t v2_2ab4;
    uint64_t v2_2b38;
    uint64_t v2_a7b4;
    uint64_t v2_a7cc;
    uint64_t v2_a844;
    uint64_t v2_a860;
    uint64_t v2_a8bc;
    uint64_t v2_a92c;
    uint64_t v2_aa3c;
    uint64_t v3_a93c;
    uint64_t v3_a9b0;
    uint64_t v3_ab70;
    uint64_t v4_aa50;
    uint64_t v5_aaa4;
    uint64_t v5_ab00;
    uint64_t v5_ab54;
    uint64_t v5_ad00;
    uint64_t v5_ad70;
    uint64_t v5_ad90;
    uint64_t v5_ade8;
    uint64_t v5_ae50;
    uint64_t v5_af30;
    uint64_t v6_aa30;
    uint64_t v7_ae74;
    uint64_t v8_105c;
    uint64_t v8_12d8;
    uint64_t v8_13b8;
    uint64_t v8_13ec;
    uint64_t v8_1440;
    uint64_t v8_14fc;
    uint64_t v8_1604;
    uint64_t v8_1630;
    uint64_t v8_168;
    uint64_t v8_16e8;
    uint64_t v8_16f4;
    uint64_t v8_1710;
    uint64_t v8_1730;
    uint64_t v8_17b8;
    uint64_t v8_1894;
    uint64_t v8_18a4;
    uint64_t v8_194c;
    uint64_t v8_197c;
    uint64_t v8_19b8;
    uint64_t v8_19cc;
    uint64_t v8_1a28;
    uint64_t v8_1a38;
    uint64_t v8_1a54;
    uint64_t v8_1b7c;
    uint64_t v8_1c6c;
    uint64_t v8_1cbc;
    uint64_t v8_1d80;
    uint64_t v8_1da4;
    uint64_t v8_1dfc;
    uint64_t v8_1e6c;
    uint64_t v8_210;
    uint64_t v8_21e0;
    uint64_t v8_2218;
    uint64_t v8_2300;
    uint64_t v8_2334;
    uint64_t v8_2410;
    uint64_t v8_242c;
    uint64_t v8_2430;
    uint64_t v8_2478;
    uint64_t v8_24cc;
    uint64_t v8_24f8;
    uint64_t v8_2558;
    uint64_t v8_2568;
    uint64_t v8_25a4;
    uint64_t v8_2668;
    uint64_t v8_268;
    uint64_t v8_2708;
    uint64_t v8_28c4;
    uint64_t v8_2904;
    uint64_t v8_2914;
    uint64_t v8_29b8;
    uint64_t v8_29c;
    uint64_t v8_2a5c;
    uint64_t v8_2b54;
    uint64_t v8_2d0c;
    uint64_t v8_2d7c;
    uint64_t v8_2d90;
    uint64_t v8_2e3c;
    uint64_t v8_2e70;
    uint64_t v8_2e80;
    uint64_t v8_2eb0;
    uint64_t v8_2ecc;
    uint64_t v8_2f20;
    uint64_t v8_2f48;
    uint64_t v8_2f90;
    uint64_t v8_2fd4;
    uint64_t v8_3130;
    uint64_t v8_31d8;
    uint64_t v8_3288;
    uint64_t v8_328c;
    uint64_t v8_3478;
    uint64_t v8_34f8;
    uint64_t v8_3700;
    uint64_t v8_37c;
    uint64_t v8_3b54;
    uint64_t v8_3b8;
    uint64_t v8_3e60;
    uint64_t v8_3e7c;
    uint64_t v8_3fc;
    uint64_t v8_40f4;
    uint64_t v8_4114;
    uint64_t v8_4168;
    uint64_t v8_41e0;
    uint64_t v8_4358;
    uint64_t v8_4388;
    uint64_t v8_444;
    uint64_t v8_4458;
    uint64_t v8_4484;
    uint64_t v8_44c8;
    uint64_t v8_44e8;
    uint64_t v8_4534;
    uint64_t v8_4550;
    uint64_t v8_4560;
    uint64_t v8_45f8;
    uint64_t v8_4604;
    uint64_t v8_462c;
    uint64_t v8_4684;
    uint64_t v8_47b8;
    uint64_t v8_488;
    uint64_t v8_48d0;
    uint64_t v8_490c;
    uint64_t v8_4920;
    uint64_t v8_4944;
    uint64_t v8_49b8;
    uint64_t v8_4a9c;
    uint64_t v8_4ad4;
    uint64_t v8_4ae0;
    uint64_t v8_4c20;
    uint64_t v8_4c6c;
    uint64_t v8_4ccc;
    uint64_t v8_4ce8;
    uint64_t v8_4d3c;
    uint64_t v8_4d4c;
    uint64_t v8_4d9c;
    uint64_t v8_4e2c;
    uint64_t v8_4e60;
    uint64_t v8_4e74;
    uint64_t v8_4e8;
    uint64_t v8_4eb8;
    uint64_t v8_4f20;
    uint64_t v8_4fbc;
    uint64_t v8_5050;
    uint64_t v8_507c;
    uint64_t v8_50f8;
    uint64_t v8_5154;
    uint64_t v8_5188;
    uint64_t v8_5198;
    uint64_t v8_51a4;
    uint64_t v8_51d0;
    uint64_t v8_51dc;
    uint64_t v8_5278;
    uint64_t v8_5300;
    uint64_t v8_5324;
    uint64_t v8_537c;
    uint64_t v8_53e8;
    uint64_t v8_5444;
    uint64_t v8_5454;
    uint64_t v8_5550;
    uint64_t v8_55fc;
    uint64_t v8_56d0;
    uint64_t v8_5730;
    uint64_t v8_574;
    uint64_t v8_57f0;
    uint64_t v8_583c;
    uint64_t v8_58a0;
    uint64_t v8_598;
    uint64_t v8_59ec;
    uint64_t v8_5a10;
    uint64_t v8_5bd8;
    uint64_t v8_5d0;
    uint64_t v8_5d24;
    uint64_t v8_5db4;
    uint64_t v8_5ebc;
    uint64_t v8_5f3c;
    uint64_t v8_5f88;
    uint64_t v8_5fb4;
    uint64_t v8_6030;
    uint64_t v8_6084;
    uint64_t v8_60d8;
    uint64_t v8_611c;
    uint64_t v8_615c;
    uint64_t v8_6184;
    uint64_t v8_61c0;
    uint64_t v8_621c;
    uint64_t v8_6234;
    uint64_t v8_6260;
    uint64_t v8_6308;
    uint64_t v8_6430;
    uint64_t v8_64c8;
    uint64_t v8_651c;
    uint64_t v8_660;
    uint64_t v8_6654;
    uint64_t v8_6664;
    uint64_t v8_6704;
    uint64_t v8_67bc;
    uint64_t v8_693c;
    uint64_t v8_6a68;
    uint64_t v8_6b44;
    uint64_t v8_6bac;
    uint64_t v8_6bbc;
    uint64_t v8_6c10;
    uint64_t v8_6d68;
    uint64_t v8_6e1c;
    uint64_t v8_6ec;
    uint64_t v8_6f24;
    uint64_t v8_6fa4;
    uint64_t v8_7010;
    uint64_t v8_7068;
    uint64_t v8_735c;
    uint64_t v8_73cc;
    uint64_t v8_73e0;
    uint64_t v8_744;
    uint64_t v8_75e0;
    uint64_t v8_7654;
    uint64_t v8_7698;
    uint64_t v8_770c;
    uint64_t v8_7770;
    uint64_t v8_778;
    uint64_t v8_77a0;
    uint64_t v8_77d0;
    uint64_t v8_77f0;
    uint64_t v8_781c;
    uint64_t v8_787c;
    uint64_t v8_78b8;
    uint64_t v8_7914;
    uint64_t v8_7944;
    uint64_t v8_7a20;
    uint64_t v8_7b0;
    uint64_t v8_7b24;
    uint64_t v8_7bcc;
    uint64_t v8_7bf4;
    uint64_t v8_7c4;
    uint64_t v8_7c54;
    uint64_t v8_7cf8;
    uint64_t v8_7d00;
    uint64_t v8_7d08;
    uint64_t v8_7d10;
    uint64_t v8_7d18;
    uint64_t v8_7d20;
    uint64_t v8_7d28;
    uint64_t v8_7d30;
    uint64_t v8_7d38;
    uint64_t v8_7d40;
    uint64_t v8_7d48;
    uint64_t v8_7d50;
    uint64_t v8_7d58;
    uint64_t v8_7d60;
    uint64_t v8_7d68;
    uint64_t v8_7d70;
    uint64_t v8_7d78;
    uint64_t v8_7d8;
    uint64_t v8_7d80;
    uint64_t v8_7d88;
    uint64_t v8_7d90;
    uint64_t v8_7d98;
    uint64_t v8_7da0;
    uint64_t v8_7da4;
    uint64_t v8_7da8;
    uint64_t v8_7db0;
    uint64_t v8_7db8;
    uint64_t v8_7dc0;
    uint64_t v8_7dc8;
    uint64_t v8_7dd0;
    uint64_t v8_7dd8;
    uint64_t v8_7de0;
    uint64_t v8_7de8;
    uint64_t v8_7df0;
    uint64_t v8_7df8;
    uint64_t v8_7e00;
    uint64_t v8_7e08;
    uint64_t v8_7e10;
    uint64_t v8_7e18;
    uint64_t v8_7e20;
    uint64_t v8_7e28;
    uint64_t v8_7e30;
    uint64_t v8_7e38;
    uint64_t v8_7e40;
    uint64_t v8_7e48;
    uint64_t v8_7e50;
    uint64_t v8_7e58;
    uint64_t v8_7e60;
    uint64_t v8_7e68;
    uint64_t v8_7e70;
    uint64_t v8_7e78;
    uint64_t v8_7e80;
    uint64_t v8_7e88;
    uint64_t v8_7e90;
    uint64_t v8_7e98;
    uint64_t v8_7ea0;
    uint64_t v8_7ea8;
    uint64_t v8_7eb0;
    uint64_t v8_7eb8;
    uint64_t v8_7ec0;
    uint64_t v8_7ec8;
    uint64_t v8_7ed0;
    uint64_t v8_7ed8;
    uint64_t v8_7ee0;
    uint64_t v8_7ee8;
    uint64_t v8_7ef0;
    uint64_t v8_7ef8;
    uint64_t v8_7f00;
    uint64_t v8_7f08;
    uint64_t v8_7f10;
    uint64_t v8_7f18;
    uint64_t v8_7f20;
    uint64_t v8_7f6c;
    uint64_t v8_7fcc;
    uint64_t v8_7fd8;
    uint64_t v8_7fe4;
    uint64_t v8_7fe8;
    uint64_t v8_7ff0;
    uint64_t v8_7ffc;
    uint64_t v8_8008;
    uint64_t v8_8014;
    uint64_t v8_8020;
    uint64_t v8_802c;
    uint64_t v8_8038;
    uint64_t v8_8044;
    uint64_t v8_804c;
    uint64_t v8_8050;
    uint64_t v8_805c;
    uint64_t v8_8068;
    uint64_t v8_8074;
    uint64_t v8_8080;
    uint64_t v8_808c;
    uint64_t v8_8098;
    uint64_t v8_80a4;
    uint64_t v8_80b0;
    uint64_t v8_80b4;
    uint64_t v8_80bc;
    uint64_t v8_80c8;
    uint64_t v8_80d4;
    uint64_t v8_80e0;
    uint64_t v8_80ec;
    uint64_t v8_80f8;
    uint64_t v8_8104;
    uint64_t v8_8110;
    uint64_t v8_8124;
    uint64_t v8_8138;
    uint64_t v8_8144;
    uint64_t v8_8150;
    uint64_t v8_815c;
    uint64_t v8_8168;
    uint64_t v8_8174;
    uint64_t v8_8180;
    uint64_t v8_818c;
    uint64_t v8_8198;
    uint64_t v8_81a4;
    uint64_t v8_81b0;
    uint64_t v8_81bc;
    uint64_t v8_81c8;
    uint64_t v8_81d4;
    uint64_t v8_81e0;
    uint64_t v8_81ec;
    uint64_t v8_81f8;
    uint64_t v8_8204;
    uint64_t v8_8210;
    uint64_t v8_821c;
    uint64_t v8_8228;
    uint64_t v8_8234;
    uint64_t v8_8240;
    uint64_t v8_824c;
    uint64_t v8_8258;
    uint64_t v8_8264;
    uint64_t v8_8270;
    uint64_t v8_827c;
    uint64_t v8_8288;
    uint64_t v8_8294;
    uint64_t v8_82a0;
    uint64_t v8_82ac;
    uint64_t v8_82b8;
    uint64_t v8_82c4;
    uint64_t v8_82d0;
    uint64_t v8_82dc;
    uint64_t v8_82e8;
    uint64_t v8_82f4;
    uint64_t v8_82f8;
    uint64_t v8_8300;
    uint64_t v8_831c;
    uint64_t v8_8320;
    uint64_t v8_840;
    uint64_t v8_8424;
    uint64_t v8_8450;
    uint64_t v8_85ac;
    uint64_t v8_85d4;
    uint64_t v8_86c;
    uint64_t v8_86d8;
    uint64_t v8_8864;
    uint64_t v8_8874;
    uint64_t v8_8928;
    uint64_t v8_895c;
    uint64_t v8_8988;
    uint64_t v8_89b8;
    uint64_t v8_89d4;
    uint64_t v8_8a54;
    uint64_t v8_8ac0;
    uint64_t v8_8b4c;
    uint64_t v8_8bb8;
    uint64_t v8_8c70;
    uint64_t v8_8cf0;
    uint64_t v8_8d6c;
    uint64_t v8_8da8;
    uint64_t v8_8dd0;
    uint64_t v8_8dec;
    uint64_t v8_8dfc;
    uint64_t v8_8e70;
    uint64_t v8_8e88;
    uint64_t v8_8eb0;
    uint64_t v8_8ef8;
    uint64_t v8_8f84;
    uint64_t v8_8f98;
    uint64_t v8_8fa4;
    uint64_t v8_9090;
    uint64_t v8_9150;
    uint64_t v8_91bc;
    uint64_t v8_91e8;
    uint64_t v8_9204;
    uint64_t v8_9228;
    uint64_t v8_9254;
    uint64_t v8_92a0;
    uint64_t v8_92a8;
    uint64_t v8_92e0;
    uint64_t v8_932c;
    uint64_t v8_939c;
    uint64_t v8_93a8;
    uint64_t v8_9410;
    uint64_t v8_9430;
    uint64_t v8_9434;
    uint64_t v8_9458;
    uint64_t v8_9460;
    uint64_t v8_94d0;
    uint64_t v8_94d4;
    uint64_t v8_9520;
    uint64_t v8_953c;
    uint64_t v8_9540;
    uint64_t v8_9560;
    uint64_t v8_9660;
    uint64_t v8_9690;
    uint64_t v8_96dc;
    uint64_t v8_9730;
    uint64_t v8_9794;
    uint64_t v8_97a8;
    uint64_t v8_97b4;
    uint64_t v8_97d8;
    uint64_t v8_9828;
    uint64_t v8_9840;
    uint64_t v8_9860;
    uint64_t v8_9888;
    uint64_t v8_98c4;
    uint64_t v8_9908;
    uint64_t v8_9a1c;
    uint64_t v8_9ac0;
    uint64_t v8_9b04;
    uint64_t v8_9b9c;
    uint64_t v8_9bbc;
    uint64_t v8_9c18;
    uint64_t v8_9c6c;
    uint64_t v8_9d18;
    uint64_t v8_9d80;
    uint64_t v8_9d9c;
    uint64_t v8_9dc;
    uint64_t v8_9dd0;
    uint64_t v8_9de4;
    uint64_t v8_9e44;
    uint64_t v8_9e9c;
    uint64_t v8_9eb8;
    uint64_t v8_9f2c;
    uint64_t v8_a1e4;
    uint64_t v8_a1f4;
    uint64_t v8_a2d0;
    uint64_t v8_a2ec;
    uint64_t v8_a324;
    uint64_t v8_a3ac;
    uint64_t v8_a418;
    uint64_t v8_a45c;
    uint64_t v8_a4c;
    uint64_t v8_a71c;
    uint64_t v8_ab4;
    uint64_t v8_abd4;
    uint64_t v8_abf0;
    uint64_t v8_ac30;
    uint64_t v8_ac64;
    uint64_t v8_b0e0;
    uint64_t v8_b0f0;
    uint64_t v8_b130;
    uint64_t v8_b160;
    uint64_t v8_b1ac;
    uint64_t v8_b1e4;
    uint64_t v8_b204;
    uint64_t v8_b264;
    uint64_t v8_b288;
    uint64_t v8_b2d0;
    uint64_t v8_b310;
    uint64_t v8_b3b4;
    uint64_t v8_b3d8;
    uint64_t v8_b4b0;
    uint64_t v8_b528;
    uint64_t v8_b554;
    uint64_t v8_b59c;
    uint64_t v8_b61c;
    uint64_t v8_b7c8;
    uint64_t v8_b8e4;
    uint64_t v8_b950;
    uint64_t v8_ba2c;
    uint64_t v8_bd34;
    uint64_t v8_bf18;
    uint64_t v8_c010;
    uint64_t v8_c078;
    uint64_t v8_c14;
    uint64_t v8_c29c;
    uint64_t v8_c300;
    uint64_t v8_c320;
    uint64_t v8_c338;
    uint64_t v8_c350;
    uint64_t v8_c36c;
    uint64_t v8_c3e0;
    uint64_t v8_c42c;
    uint64_t v8_c510;
    uint64_t v8_c55c;
    uint64_t v8_c63c;
    uint64_t v8_c698;
    uint64_t v8_c7a0;
    uint64_t v8_c828;
    uint64_t v8_c8b0;
    uint64_t v8_c8dc;
    uint64_t v8_c954;
    uint64_t v8_c990;
    uint64_t v8_c9f0;
    uint64_t v8_c9f8;
    uint64_t v8_cad0;
    uint64_t v8_cae0;
    uint64_t v8_cb60;
    uint64_t v8_cb74;
    uint64_t v8_cba8;
    uint64_t v8_cbe8;
    uint64_t v8_cc74;
    uint64_t v8_cfc;
    uint64_t v8_d03c;
    uint64_t v8_d08;
    uint64_t v8_d12c;
    uint64_t v8_d230;
    uint64_t v8_d24;
    uint64_t v8_d280;
    uint64_t v8_d40c;
    uint64_t v8_d498;
    uint64_t v8_d508;
    uint64_t v8_d530;
    uint64_t v8_d584;
    uint64_t v8_d5d0;
    uint64_t v8_d660;
    uint64_t v8_d69c;
    uint64_t v8_d7c;
    uint64_t v8_d964;
    uint64_t v8_d9a0;
    uint64_t v8_d9c;
    uint64_t v8_d9f0;
    uint64_t v8_dad0;
    uint64_t v8_dadc;
    uint64_t v8_db40;
    uint64_t v8_db88;
    uint64_t v8_dbf4;
    uint64_t v8_dc00;
    uint64_t v8_dc1c;
    uint64_t v8_dc64;
    uint64_t v8_dc94;
    uint64_t v8_dd14;
    uint64_t v8_dd58;
    uint64_t v8_ddec;
    uint64_t v8_de4;
    uint64_t v8_de50;
    uint64_t v8_de5c;
    uint64_t v8_de84;
    uint64_t v8_de94;
    uint64_t v8_ded0;
    uint64_t v8_dee4;
    uint64_t v8_def0;
    uint64_t v8_dfa4;
    uint64_t v8_dfec;
    uint64_t v8_e00;
    uint64_t v8_e01c;
    uint64_t v8_e030;
    uint64_t v8_e040;
    uint64_t v8_e070;
    uint64_t v8_e07c;
    uint64_t v8_e0f4;
    uint64_t v8_e110;
    uint64_t v8_e148;
    uint64_t v8_e184;
    uint64_t v8_e2ec;
    uint64_t v8_e418;
    uint64_t v8_e42c;
    uint64_t v8_e4c;
    uint64_t v8_e4d8;
    uint64_t v8_e598;
    uint64_t v8_e760;
    uint64_t v8_e8cc;
    uint64_t v8_e900;
    uint64_t v8_e974;
    uint64_t v8_ea98;
    uint64_t v8_ec8c;
    uint64_t v8_edc0;
    uint64_t v8_ef4c;
    uint64_t v8_efa8;
    uint64_t v8_f01c;
    uint64_t v8_f038;
    uint64_t v8_f0b8;
    uint64_t v8_f158;
    uint64_t v8_f18;
    uint64_t v8_f1a0;
    uint64_t v8_f20c;
    uint64_t v8_f2a8;
    uint64_t v8_f304;
    uint64_t v8_f320;
    uint64_t v8_f3ac;
    uint64_t v8_f3c8;
    uint64_t v8_f428;
    uint64_t v8_f468;
    uint64_t v8_f48;
    uint64_t v8_f4a4;
    uint64_t v8_f56c;
    uint64_t v8_f594;
    uint64_t v8_f61c;
    uint64_t v8_f968;
    uint64_t v8_f9c;
    uint64_t v8_fa50;
    uint64_t v8_fa5c;
    uint64_t v8_fad4;
    uint64_t v8_fb3c;
    uint64_t v8_fb58;
    uint64_t v8_fdcc;
    uint64_t v8_fe0;
    uint64_t v8_ffe0;
    uint64_t v8_fff4;
    uint64_t v9_112c;
    uint64_t v9_124;
    uint64_t v9_13e0;
    uint64_t v9_14cc;
    uint64_t v9_1638;
    uint64_t v9_16bc;
    uint64_t v9_170c;
    uint64_t v9_176c;
    uint64_t v9_17a0;
    uint64_t v9_17c4;
    uint64_t v9_1838;
    uint64_t v9_18a0;
    uint64_t v9_190c;
    uint64_t v9_1988;
    uint64_t v9_1a58;
    uint64_t v9_1a74;
    uint64_t v9_1e68;
    uint64_t v9_2070;
    uint64_t v9_2144;
    uint64_t v9_21a8;
    uint64_t v9_275c;
    uint64_t v9_284c;
    uint64_t v9_28b8;
    uint64_t v9_29d4;
    uint64_t v9_2a74;
    uint64_t v9_2c3c;
    uint64_t v9_2d98;
    uint64_t v9_2e14;
    uint64_t v9_2eb8;
    uint64_t v9_2ed4;
    uint64_t v9_2fb8;
    uint64_t v9_3084;
    uint64_t v9_30dc;
    uint64_t v9_3164;
    uint64_t v9_3184;
    uint64_t v9_31d4;
    uint64_t v9_3238;
    uint64_t v9_325c;
    uint64_t v9_3314;
    uint64_t v9_340c;
    uint64_t v9_3bf8;
    uint64_t v9_3f8;
    uint64_t v9_46d4;
    uint64_t v9_4760;
    uint64_t v9_49e8;
    uint64_t v9_4ab4;
    uint64_t v9_4db4;
    uint64_t v9_4e4c;
    uint64_t v9_4e7c;
    uint64_t v9_4eac;
    uint64_t v9_4f34;
    uint64_t v9_4f54;
    uint64_t v9_4fa4;
    uint64_t v9_4fd8;
    uint64_t v9_5058;
    uint64_t v9_50d4;
    uint64_t v9_5290;
    uint64_t v9_5488;
    uint64_t v9_54e0;
    uint64_t v9_55e4;
    uint64_t v9_5604;
    uint64_t v9_56b4;
    uint64_t v9_57c;
    uint64_t v9_57cc;
    uint64_t v9_57f8;
    uint64_t v9_58;
    uint64_t v9_5838;
    uint64_t v9_5854;
    uint64_t v9_58c;
    uint64_t v9_58c4;
    uint64_t v9_5998;
    uint64_t v9_5aec;
    uint64_t v9_5da8;
    uint64_t v9_5f38;
    uint64_t v9_613c;
    uint64_t v9_6218;
    uint64_t v9_624;
    uint64_t v9_64f4;
    uint64_t v9_679c;
    uint64_t v9_68e0;
    uint64_t v9_6900;
    uint64_t v9_6c;
    uint64_t v9_6c8c;
    uint64_t v9_6f84;
    uint64_t v9_72c;
    uint64_t v9_743c;
    uint64_t v9_7510;
    uint64_t v9_7574;
    uint64_t v9_75b0;
    uint64_t v9_768;
    uint64_t v9_77cc;
    uint64_t v9_7824;
    uint64_t v9_79a0;
    uint64_t v9_7cf0;
    uint64_t v9_7fc4;
    uint64_t v9_834;
    uint64_t v9_84;
    uint64_t v9_842c;
    uint64_t v9_8518;
    uint64_t v9_85c0;
    uint64_t v9_85dc;
    uint64_t v9_866c;
    uint64_t v9_87f0;
    uint64_t v9_8974;
    uint64_t v9_8990;
    uint64_t v9_8a3c;
    uint64_t v9_8a48;
    uint64_t v9_8bac;
    uint64_t v9_8c60;
    uint64_t v9_8e6c;
    uint64_t v9_8fbc;
    uint64_t v9_90;
    uint64_t v9_90c4;
    uint64_t v9_90f0;
    uint64_t v9_913c;
    uint64_t v9_9158;
    uint64_t v9_9230;
    uint64_t v9_92bc;
    uint64_t v9_9338;
    uint64_t v9_940c;
    uint64_t v9_94c8;
    uint64_t v9_96c8;
    uint64_t v9_9808;
    uint64_t v9_9820;
    uint64_t v9_98dc;
    uint64_t v9_9a3c;
    uint64_t v9_9bfc;
    uint64_t v9_9cec;
    uint64_t v9_9d48;
    uint64_t v9_9e10;
    uint64_t v9_9e90;
    uint64_t v9_a050;
    uint64_t v9_a084;
    uint64_t v9_a0cc;
    uint64_t v9_a160;
    uint64_t v9_a40;
    uint64_t v9_b1bc;
    uint64_t v9_b258;
    uint64_t v9_b2f4;
    uint64_t v9_b4a0;
    uint64_t v9_b580;
    uint64_t v9_c5f8;
    uint64_t v9_c81c;
    uint64_t v9_ce0;
    uint64_t v9_d120;
    uint64_t v9_d65c;
    uint64_t v9_da1c;
    uint64_t v9_e060;
    uint64_t v9_e200;
    uint64_t v9_e20c;
    uint64_t v9_e250;
    uint64_t v9_e754;
    uint64_t v9_ee7c;
    uint64_t v9_f2dc;
    uint64_t v9_f488;
    uint64_t v9_f660;
    uint64_t v9_f750;
    uint64_t v9_f8e8;
    uint64_t v9_f8fc;
    uint64_t v9_f908;
    uint64_t v9_f930;
    uint64_t v9_f948;
    uint64_t v9_fb88;
    uint64_t v9_fbd4;
    uint64_t v9_fbe8;
    uint64_t v9_fc00;
    uint64_t v9_fc48;
    uint64_t v9_fc88;
    uint64_t v9_fd1c;
    uint64_t v9_fd3c;
    uint64_t v9_fd94;
    uint64_t v9_fdb0;
L_1015544bc:;
    /* 0x1015544ec: fmov d8, d0 */
    *(uint64_t *)(frame + 0xc) = a1;  /* 0x1015544f0 */
    *(uint64_t *)(frame + 0x1b8) = a0;  /* 0x1015544f4 */
    *(uint64_t *)(frame + 0xd50) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x101554504 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x970) = 0x10200ee00;  /* 0x101554518 */
    /* 0x10155455c: umull x8, w8, w10 */
    uint64_t v8_4560 = (0xf933f786 | ~ 0x70263a55) & ~ 0x70223204 + 0x7b9e9dae - (0x7b9e9dae & ~ (0xf933f786 | ~ 0x70263a55) & ~ 0x70223204) >> 0x3d;  /* 0x101554560 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x96c) = ((v8_4560 * 0xaaed23a7) > 0xc9db9832 ? 1 : 0);  /* 0x101554588 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x960) = 0x10200ee10;  /* 0x10155458c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x950) = 0x10200ee20;  /* 0x1015545a0 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x940) = 0x10200ee30;  /* 0x1015545a4 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x930) = 0x10200ee40;  /* 0x1015545b8 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x920) = 0x101fdd770;  /* 0x1015545bc */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x91c) = 0x29cf;  /* 0x1015545c4 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x910) = 0x10200ee50;  /* 0x1015545d0 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x900) = 0x10200ee60;  /* 0x1015545dc */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x8f0) = 0x101fdd770;  /* 0x1015545e0 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x8ec) = 0x29dd;  /* 0x1015545e8 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x8e0) = 0x10200ee70;  /* 0x1015545f4 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x8d0) = 0x10200ee80;  /* 0x101554600 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x8c0) = 0x10200ee90;  /* 0x10155460c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x8b0) = 0x10200eea0;  /* 0x101554618 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x8a0) = 0x10200eeb0;  /* 0x101554624 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x890) = 0x10200eec0;  /* 0x101554630 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x880) = 0x10200eed0;  /* 0x10155463c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x870) = 0x10200eee0;  /* 0x101554648 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x860) = 0x10200eef0;  /* 0x101554654 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x850) = 0x10200ef00;  /* 0x101554660 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x840) = 0x10200ef10;  /* 0x10155466c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x830) = 0x10200ef20;  /* 0x101554678 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x820) = 0x10200ef30;  /* 0x101554684 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x810) = 0x10200ef40;  /* 0x101554690 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x800) = 0x10200ef50;  /* 0x10155469c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x7f0) = 0x10200ef60;  /* 0x1015546a8 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x7e0) = 0x10200ef70;  /* 0x1015546b4 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x7d0) = 0x10200ef80;  /* 0x1015546c0 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x7c0) = 0x10200ef90;  /* 0x1015546cc */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x7b0) = 0x10200efa0;  /* 0x1015546d8 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x7a0) = 0x10200efb0;  /* 0x1015546e4 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x790) = 0x10200efc0;  /* 0x1015546f0 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x780) = 0x10200efd0;  /* 0x1015546fc */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x770) = 0x10200efe0;  /* 0x101554708 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x760) = 0x10200eff0;  /* 0x101554714 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x750) = 0x10200f000;  /* 0x101554720 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x740) = 0x10200f010;  /* 0x10155472c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x730) = 0x10200f020;  /* 0x101554738 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x720) = 0x10200f030;  /* 0x101554744 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x710) = 0x10200f040;  /* 0x101554750 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x700) = 0x10200f050;  /* 0x10155475c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x6f0) = 0x10200f060;  /* 0x101554768 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x6e0) = 0x10200f070;  /* 0x101554774 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x6d0) = 0x10200f080;  /* 0x101554780 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x6c0) = 0x10200f090;  /* 0x10155478c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x6b0) = 0x10200f0a0;  /* 0x101554798 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x6a0) = 0x10200f0b0;  /* 0x1015547a4 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x690) = 0x10200f0c0;  /* 0x1015547b0 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x680) = 0x101fdd770;  /* 0x1015547b4 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x67c) = 0x2a01;  /* 0x1015547bc */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x670) = 0x10200f0d0;  /* 0x1015547c8 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x660) = 0x10200f0e0;  /* 0x1015547d4 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x650) = 0x10200f0f0;  /* 0x1015547e0 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x640) = 0x10200f100;  /* 0x1015547ec */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x630) = 0x10200f110;  /* 0x1015547f8 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x620) = 0x10200f120;  /* 0x101554804 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x610) = 0x10200f130;  /* 0x101554810 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x600) = 0x101fdd770;  /* 0x101554814 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x5fc) = 0x2a0c;  /* 0x10155481c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x5f0) = 0x10200f140;  /* 0x101554828 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x5e0) = 0x10200f150;  /* 0x101554834 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x5d0) = 0x10200f160;  /* 0x101554840 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x5c0) = 0x10200f170;  /* 0x10155484c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x5b0) = 0x10200f180;  /* 0x101554858 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x5a0) = 0x10200f190;  /* 0x101554864 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x590) = 0x10200f1a0;  /* 0x101554870 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x580) = 0x10200f1b0;  /* 0x10155487c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x570) = 0x10200f1c0;  /* 0x101554888 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x560) = 0x10200f1d0;  /* 0x101554894 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x550) = 0x101fdd770;  /* 0x10155489c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x54c) = 0x2a01;  /* 0x1015548a0 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x540) = 0x101fdd770;  /* 0x1015548a4 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x53c) = 0x29fe;  /* 0x1015548b4 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x530) = 0x101fdd770;  /* 0x1015548c4 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x52c) = 0x2a1c;  /* 0x1015548cc */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x520) = 0x101fdd770;  /* 0x1015548d0 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x51c) = 0x2a1c;  /* 0x1015548d4 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x510) = 0x10200f1e0;  /* 0x1015548e0 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x500) = 0x10200f1f0;  /* 0x1015548ec */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x4f0) = 0x10200f200;  /* 0x1015548f8 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x4e0) = 0x101fdd770;  /* 0x1015548fc */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x4dc) = 0x2a21;  /* 0x101554904 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x4d0) = 0x10200f210;  /* 0x101554910 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x4c0) = 0x10200f220;  /* 0x10155491c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x4b0) = 0x10200f230;  /* 0x101554928 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x4a0) = 0x10200f240;  /* 0x101554934 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x490) = 0x10200f250;  /* 0x101554940 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x480) = 0x10200f260;  /* 0x10155494c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x470) = 0x10200f270;  /* 0x101554958 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x460) = 0x10200f280;  /* 0x101554964 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x450) = 0x10200f290;  /* 0x101554970 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x440) = 0x101fdd770;  /* 0x101554974 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x43c) = 0x2a2e;  /* 0x10155497c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x430) = 0x10200f2a0;  /* 0x101554988 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x420) = 0x10200f2b0;  /* 0x101554994 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x410) = 0x10200f2c0;  /* 0x1015549a0 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x400) = 0x10200f2d0;  /* 0x1015549ac */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x3f0) = 0x10200f2e0;  /* 0x1015549b8 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x3e0) = 0x10200f2f0;  /* 0x1015549c4 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x3d0) = 0x10200f300;  /* 0x1015549d0 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x3c0) = 0x10200f310;  /* 0x1015549dc */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x3b0) = 0x10200f320;  /* 0x1015549e8 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x3a0) = 0x10200f330;  /* 0x1015549f4 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x390) = 0x10200f340;  /* 0x101554a00 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x380) = 0x10200f350;  /* 0x101554a0c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x370) = 0x101fdd770;  /* 0x101554a10 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x36c) = 0x2a21;  /* 0x101554a14 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x360) = 0x10200f360;  /* 0x101554a20 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x350) = 0x10200f370;  /* 0x101554a2c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x340) = 0x10200f380;  /* 0x101554a38 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x330) = 0x10200f390;  /* 0x101554a44 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x320) = 0x10200f3a0;  /* 0x101554a50 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x310) = 0x10200f3b0;  /* 0x101554a5c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x300) = 0x10200f3c0;  /* 0x101554a68 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x2f0) = 0x10200f3d0;  /* 0x101554a74 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x2e0) = 0x10200f3e0;  /* 0x101554a80 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x2d0) = 0x10200f3f0;  /* 0x101554a8c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x2c0) = 0x10200f400;  /* 0x101554a98 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x2b0) = 0x10200f410;  /* 0x101554aa4 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x2a0) = 0x10200f420;  /* 0x101554ab0 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x290) = 0x10200f430;  /* 0x101554abc */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x280) = 0x101fdd770;  /* 0x101554ac0 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x27c) = 0x2a51;  /* 0x101554ac8 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x270) = 0x10200f440;  /* 0x101554ad4 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x260) = 0x10200f450;  /* 0x101554ae0 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x250) = 0x10200f460;  /* 0x101554aec */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x240) = 0x10200f470;  /* 0x101554af8 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x230) = 0x10200f480;  /* 0x101554b04 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x220) = 0x10200f490;  /* 0x101554b10 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x210) = 0x10200f4a0;  /* 0x101554b1c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x200) = 0x10200f4b0;  /* 0x101554b28 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x1f0) = 0x10200f4c0;  /* 0x101554b34 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x1e0) = 0x10200f4d0;  /* 0x101554b40 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x1d0) = 0x10200f4e0;  /* 0x101554b4c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x1c0) = 0x101fdd770;  /* 0x101554b50 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x1bc) = 0x2a60;  /* 0x101554b58 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x1b0) = 0x10200f4f0;  /* 0x101554b64 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x1a0) = 0x10200f500;  /* 0x101554b70 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x190) = 0x10200f510;  /* 0x101554b7c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x180) = 0x10200f520;  /* 0x101554b88 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x170) = 0x10200f530;  /* 0x101554b94 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x160) = 0x10200f540;  /* 0x101554ba0 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x150) = 0x10200f550;  /* 0x101554bac */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x140) = 0x10200f560;  /* 0x101554bb8 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x130) = 0x10200f570;  /* 0x101554bc4 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x120) = 0x10200f580;  /* 0x101554bd0 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x110) = 0x101fdd770;  /* 0x101554bd4 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x10c) = 0x2a51;  /* 0x101554bd8 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x100) = 0x101fdd770;  /* 0x101554bdc */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0xfc) = 0x2a4e;  /* 0x101554be4 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0xf0) = 0x101fdd770;  /* 0x101554be8 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0xec) = 0x2a70;  /* 0x101554bf0 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0xe0) = 0x101fdd770;  /* 0x101554bf4 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0xdc) = 0x2a70;  /* 0x101554bf8 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0xd0) = 0x10200f590;  /* 0x101554c04 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0xc0) = 0x10200f5a0;  /* 0x101554c10 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0xb0) = 0x10200f5b0;  /* 0x101554c1c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0xa0) = 0x10200f5c0;  /* 0x101554c28 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x90) = 0x10200f5d0;  /* 0x101554c34 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x80) = 0x101fdd770;  /* 0x101554c38 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x7c) = 0x2a77;  /* 0x101554c40 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x70) = 0x10200f5e0;  /* 0x101554c4c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x60) = 0x10200f5f0;  /* 0x101554c58 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x50) = 0x10200f600;  /* 0x101554c64 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x40) = 0x101fdd770;  /* 0x101554c68 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x3c) = 0x2a7e;  /* 0x101554c70 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x30) = 0x10200f610;  /* 0x101554c7c */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x20) = 0x10200f620;  /* 0x101554c88 */
    *(uint64_t *)((sp + 0x4) + 0x3d8 + 0x10) = 0x10200f630;  /* 0x101554c94 */
    *(uint64_t *)((sp + 0x4) + 0x3d8) = 0x10200f640;  /* 0x101554ca0 */
    *(uint64_t *)((sp + 0x4) + 0x2d4 + 0xf4) = 0x10200f650;  /* 0x101554cac */
    *(uint64_t *)((sp + 0x4) + 0x2d4 + 0xe4) = 0x10200f660;  /* 0x101554cb8 */
    *(uint64_t *)((sp + 0x4) + 0x2d4 + 0xd4) = 0x10200f670;  /* 0x101554cc4 */
    *(uint64_t *)((sp + 0x4) + 0x2d4 + 0xc4) = 0x10200f680;  /* 0x101554cd0 */
    *(uint64_t *)((sp + 0x4) + 0x2d4 + 0xb4) = 0x10200f690;  /* 0x101554cdc */
    *(uint64_t *)((sp + 0x4) + 0x2d4 + 0xa4) = 0x10200f6a0;  /* 0x101554ce8 */
    *(uint64_t *)((sp + 0x4) + 0x2d4 + 0x94) = 0x101fdd770;  /* 0x101554cec */
    *(uint64_t *)((sp + 0x4) + 0x2d4 + 0x90) = 0x2a77;  /* 0x101554cf0 */
    *(uint64_t *)((sp + 0x4) + 0x2d4 + 0x84) = 0x10200f6b0;  /* 0x101554cfc */
    *(uint64_t *)((sp + 0x4) + 0x2d4 + 0x74) = 0x10200f6c0;  /* 0x101554d08 */
    *(uint64_t *)((sp + 0x4) + 0x2d4 + 0x64) = 0x10200f6d0;  /* 0x101554d14 */
    *(uint64_t *)((sp + 0x4) + 0x2d4 + 0x54) = 0x10200f6e0;  /* 0x101554d20 */
    *(uint64_t *)((sp + 0x4) + 0x2d4 + 0x44) = 0x10200f6f0;  /* 0x101554d2c */
    *(uint64_t *)((sp + 0x4) + 0x2d4 + 0x34) = 0x10200f700;  /* 0x101554d38 */
    *(uint64_t *)((sp + 0x4) + 0x2d4 + 0x24) = 0x10200f710;  /* 0x101554d44 */
    *(uint64_t *)((sp + 0x4) + 0x2d4 + 0x14) = 0x10200f720;  /* 0x101554d50 */
    *(uint64_t *)((sp + 0x4) + 0x2d4 + 0x4) = 0x10200f730;  /* 0x101554d5c */
    *(uint64_t *)(frame + 0x42c8) = 0x10200f740;  /* 0x101554d68 */
    *(uint64_t *)(frame + 0x42b8) = 0x10200f750;  /* 0x101554d74 */
    *(uint64_t *)(frame + 0x42a8) = 0x101fdd770;  /* 0x101554d78 */
    *(uint64_t *)(frame + 0x4298) = 0x10200f760;  /* 0x101554d84 */
    *(uint64_t *)(frame + 0x4288) = 0x10200f770;  /* 0x101554d90 */
    *(uint64_t *)(frame + 0x4278) = 0x10200f780;  /* 0x101554d9c */
    *(uint64_t *)(frame + 0x4268) = 0x10200f790;  /* 0x101554da8 */
    *(uint64_t *)(frame + 0x4258) = 0x10200f7a0;  /* 0x101554db4 */
    *(uint64_t *)(frame + 0x4248) = 0x10200f7b0;  /* 0x101554dc0 */
    *(uint64_t *)(frame + 0x4238) = 0x10200f7c0;  /* 0x101554dcc */
    *(uint64_t *)(frame + 0x4228) = 0x10200f7d0;  /* 0x101554dd8 */
    *(uint64_t *)(frame + 0x4218) = 0x10200f7e0;  /* 0x101554de4 */
    *(uint64_t *)(frame + 0x4208) = 0x10200f7f0;  /* 0x101554df0 */
    *(uint64_t *)(frame + 0x41f8) = 0x10200f800;  /* 0x101554e00 */
    *(uint64_t *)(frame + 0x41e4) = 0x2aaa;  /* 0x101554e08 */
    *(uint64_t *)(frame + 0x41d8) = 0x10200f810;  /* 0x101554e14 */
    *(uint64_t *)(frame + 0x41c8) = 0x10200f820;  /* 0x101554e20 */
    *(uint64_t *)(frame + 0x41b8) = 0x10200f830;  /* 0x101554e2c */
    *(uint64_t *)(frame + 0x41a8) = 0x10200f840;  /* 0x101554e38 */
    *(uint64_t *)(frame + 0x4198) = 0x10200f850;  /* 0x101554e44 */
    *(uint64_t *)(frame + 0x4188) = 0x10200f860;  /* 0x101554e50 */
    *(uint64_t *)(frame + 0x4178) = 0x10200f870;  /* 0x101554e5c */
    *(uint64_t *)(frame + 0x4168) = 0x10200f880;  /* 0x101554e68 */
    *(uint64_t *)(frame + 0x4158) = 0x10200f890;  /* 0x101554e74 */
    *(uint64_t *)(frame + 0x4148) = 0x10200f8a0;  /* 0x101554e80 */
    *(uint64_t *)(frame + 0x42a4) = 0x2a9b;  /* 0x101554e8c */
    *(uint64_t *)(frame + 0x4138) = 0x10200f8b0;  /* 0x101554e90 */
    *(uint64_t *)(frame + 0x4128) = 0x10200f8c0;  /* 0x101554e9c */
    *(uint64_t *)(frame + 0x4114) = 0x2a9b;  /* 0x101554ea4 */
    *(uint64_t *)(frame + 0x4104) = 0x2a98;  /* 0x101554eb0 */
    *(uint64_t *)(frame + 0x40f4) = 0x2abc;  /* 0x101554ebc */
    *(uint64_t *)(frame + 0x40e4) = 0x2abc;  /* 0x101554ecc */
    *(uint64_t *)(frame + 0x40d8) = 0x10200f8d0;  /* 0x101554ed0 */
    *(uint64_t *)(frame + 0x40c8) = 0x10200f8e0;  /* 0x101554ee4 */
    *(uint64_t *)(frame + 0x40b8) = 0x10200f8f0;  /* 0x101554ee8 */
    *(uint64_t *)(frame + 0x40a8) = 0x10200f900;  /* 0x101554efc */
    *(uint64_t *)(frame + 0x4098) = 0x10200f910;  /* 0x101554f00 */
    *(uint64_t *)(frame + 0x4078) = 0x10200f920;  /* 0x101554f14 */
    *(uint64_t *)(frame + 0x4068) = 0x10200f930;  /* 0x101554f18 */
    *(uint64_t *)(frame + 0x4058) = 0x10200f940;  /* 0x101554f2c */
    *(uint64_t *)(frame + 0x4048) = 0x10200f950;  /* 0x101554f30 */
    *(uint64_t *)(frame + 0x4038) = 0x10200f960;  /* 0x101554f44 */
    *(uint64_t *)(frame + 0x4028) = 0x10200f970;  /* 0x101554f48 */
    *(uint64_t *)(frame + 0x4018) = 0x10200f980;  /* 0x101554f54 */
    *(uint64_t *)(frame + 0x4004) = 0x2ace;  /* 0x101554f60 */
    *(uint64_t *)(frame + 0x3ff8) = 0x10200f990;  /* 0x101554f6c */
    *(uint64_t *)(frame + 0x3fe8) = 0x10200f9a0;  /* 0x101554f78 */
    *(uint64_t *)(frame + 0x3fd8) = 0x10200f9b0;  /* 0x101554f84 */
    *(uint64_t *)(frame + 0x3fc8) = 0x10200f9c0;  /* 0x101554f90 */
    *(uint64_t *)(frame + 0x3fb8) = 0x10200f9d0;  /* 0x101554f9c */
    *(uint64_t *)(frame + 0x3fa8) = 0x10200f9e0;  /* 0x101554fa8 */
    *(uint64_t *)(frame + 0x3f98) = 0x10200f9f0;  /* 0x101554fb4 */
    *(uint64_t *)(frame + 0x3f88) = 0x10200fa00;  /* 0x101554fc0 */
    *(uint64_t *)(frame + 0x37b8) = 0x102010110;  /* 0x101554fcc */
    *(uint64_t *)(frame + 0x36f8) = 0x102010190;  /* 0x101554fd8 */
    *(uint64_t *)(frame + 0x3678) = 0x102010200;  /* 0x101554fe4 */
    *(uint64_t *)(frame + 0x2f54) = 0x2c0f;  /* 0x101554fec */
    *(uint64_t *)(frame + 0x2f18) = 0x1020108e0;  /* 0x101554ff8 */
    *(uint64_t *)(frame + 0x2e84) = 0x2c2a;  /* 0x101555008 */
    *(uint64_t *)(frame + 0x2a78) = 0x102010ce0;  /* 0x101555014 */
    *(uint64_t *)(frame + 0x2a48) = 0x102010d10;  /* 0x101555020 */
    *(uint64_t *)(frame + 0x2a38) = 0x102010d20;  /* 0x10155502c */
    *(uint64_t *)(frame + 0x41e8) = 0x101fdd770;  /* 0x101555038 */
    *(uint64_t *)(frame + 0x2a68) = 0x102010cf0;  /* 0x10155503c */
    *(uint64_t *)(frame + 0x2a58) = 0x102010d00;  /* 0x101555048 */
    *(uint64_t *)(frame + 0x2aa4) = 0x2c69;  /* 0x101555050 */
    *(uint64_t *)(frame + 0x2a98) = 0x101fdd770;  /* 0x101555054 */
    *(uint64_t *)(frame + 0x2a94) = 0x2c69;  /* 0x101555058 */
    *(uint64_t *)(frame + 0x2a88) = 0x102010cd0;  /* 0x101555064 */
    *(uint64_t *)(frame + 0x2be8) = 0x102010bc0;  /* 0x10155506c */
    *(uint64_t *)(frame + 0x2ab8) = 0x101fdd770;  /* 0x101555070 */
    *(uint64_t *)(frame + 0x2ab4) = 0x2c4b;  /* 0x101555078 */
    *(uint64_t *)(frame + 0x2aa8) = 0x101fdd770;  /* 0x10155507c */
    *(uint64_t *)(frame + 0x2b74) = 0x2c59;  /* 0x101555084 */
    *(uint64_t *)(frame + 0x2ac8) = 0x101fdd770;  /* 0x101555090 */
    *(uint64_t *)(frame + 0x2ac4) = 0x2c4e;  /* 0x101555094 */
    *(uint64_t *)(frame + 0x2ae8) = 0x102010cb0;  /* 0x101555098 */
    *(uint64_t *)(frame + 0x2ad8) = 0x102010cc0;  /* 0x1015550a4 */
    *(uint64_t *)(frame + 0x2b08) = 0x102010c90;  /* 0x1015550b0 */
    *(uint64_t *)(frame + 0x2af8) = 0x102010ca0;  /* 0x1015550bc */
    *(uint64_t *)(frame + 0x2b28) = 0x102010c70;  /* 0x1015550c8 */
    *(uint64_t *)(frame + 0x2b18) = 0x102010c80;  /* 0x1015550d4 */
    *(uint64_t *)(frame + 0x2b48) = 0x102010c50;  /* 0x1015550e0 */
    *(uint64_t *)(frame + 0x2b38) = 0x102010c60;  /* 0x1015550ec */
    *(uint64_t *)(frame + 0x2b68) = 0x102010c30;  /* 0x1015550f8 */
    *(uint64_t *)(frame + 0x2b58) = 0x102010c40;  /* 0x101555104 */
    *(uint64_t *)(frame + 0x4118) = 0x101fdd770;  /* 0x101555110 */
    *(uint64_t *)(frame + 0x2bd8) = 0x102010bd0;  /* 0x101555114 */
    *(uint64_t *)(frame + 0x2b88) = 0x102010c20;  /* 0x101555120 */
    *(uint64_t *)(frame + 0x2b78) = 0x101fdd770;  /* 0x101555124 */
    *(uint64_t *)(frame + 0x2ba8) = 0x102010c00;  /* 0x101555130 */
    *(uint64_t *)(frame + 0x2b98) = 0x102010c10;  /* 0x10155513c */
    *(uint64_t *)(frame + 0x2bc8) = 0x102010be0;  /* 0x101555148 */
    *(uint64_t *)(frame + 0x2bb8) = 0x102010bf0;  /* 0x101555154 */
    *(uint64_t *)(frame + 0x2bf4) = 0x2c4e;  /* 0x101555160 */
    *(uint64_t *)(frame + 0x2bf8) = 0x101fdd770;  /* 0x10155516c */
    *(uint64_t *)(frame + 0x2c18) = 0x102010ba0;  /* 0x101555170 */
    *(uint64_t *)(frame + 0x2c08) = 0x102010bb0;  /* 0x10155517c */
    *(uint64_t *)(frame + 0x2c38) = 0x102010b80;  /* 0x101555188 */
    *(uint64_t *)(frame + 0x2c28) = 0x102010b90;  /* 0x101555194 */
    *(uint64_t *)(frame + 0x2c58) = 0x102010b60;  /* 0x1015551a0 */
    *(uint64_t *)(frame + 0x2c48) = 0x102010b70;  /* 0x1015551ac */
    *(uint64_t *)(frame + 0x2c78) = 0x102010b40;  /* 0x1015551b8 */
    *(uint64_t *)(frame + 0x2c68) = 0x102010b50;  /* 0x1015551c4 */
    *(uint64_t *)(frame + 0x2c98) = 0x102010b20;  /* 0x1015551d0 */
    *(uint64_t *)(frame + 0x2c88) = 0x102010b30;  /* 0x1015551dc */
    *(uint64_t *)(frame + 0x2cb8) = 0x102010b00;  /* 0x1015551e8 */
    *(uint64_t *)(frame + 0x2ca8) = 0x102010b10;  /* 0x1015551f4 */
    *(uint64_t *)(frame + 0x2cd8) = 0x102010ae0;  /* 0x101555200 */
    *(uint64_t *)(frame + 0x2cc8) = 0x102010af0;  /* 0x10155520c */
    *(uint64_t *)(frame + 0x2cf8) = 0x102010ac0;  /* 0x101555218 */
    *(uint64_t *)(frame + 0x2ce8) = 0x102010ad0;  /* 0x101555224 */
    *(uint64_t *)(frame + 0x2d18) = 0x102010aa0;  /* 0x101555230 */
    *(uint64_t *)(frame + 0x2d08) = 0x102010ab0;  /* 0x10155523c */
    *(uint64_t *)(frame + 0x2d38) = 0x102010a80;  /* 0x101555248 */
    *(uint64_t *)(frame + 0x2d28) = 0x102010a90;  /* 0x101555254 */
    *(uint64_t *)(frame + 0x2d58) = 0x102010a60;  /* 0x101555260 */
    *(uint64_t *)(frame + 0x2d48) = 0x102010a70;  /* 0x10155526c */
    *(uint64_t *)(frame + 0x2d78) = 0x102010a40;  /* 0x101555278 */
    *(uint64_t *)(frame + 0x2d68) = 0x102010a50;  /* 0x101555284 */
    *(uint64_t *)(frame + 0x2d98) = 0x102010a20;  /* 0x101555290 */
    *(uint64_t *)(frame + 0x2d88) = 0x102010a30;  /* 0x10155529c */
    *(uint64_t *)(frame + 0x2db8) = 0x102010a00;  /* 0x1015552a8 */
    *(uint64_t *)(frame + 0x2da8) = 0x102010a10;  /* 0x1015552b4 */
    *(uint64_t *)(frame + 0x2dd8) = 0x1020109e0;  /* 0x1015552c0 */
    *(uint64_t *)(frame + 0x2dc8) = 0x1020109f0;  /* 0x1015552cc */
    *(uint64_t *)(frame + 0x2df8) = 0x1020109c0;  /* 0x1015552d8 */
    *(uint64_t *)(frame + 0x2de8) = 0x1020109d0;  /* 0x1015552e4 */
    *(uint64_t *)(frame + 0x2e18) = 0x1020109a0;  /* 0x1015552f0 */
    *(uint64_t *)(frame + 0x2e08) = 0x1020109b0;  /* 0x1015552fc */
    *(uint64_t *)(frame + 0x2e38) = 0x102010980;  /* 0x101555308 */
    *(uint64_t *)(frame + 0x2e28) = 0x102010990;  /* 0x101555314 */
    *(uint64_t *)(frame + 0x2e58) = 0x102010960;  /* 0x101555320 */
    *(uint64_t *)(frame + 0x2e48) = 0x102010970;  /* 0x10155532c */
    *(uint64_t *)(frame + 0x2e78) = 0x102010940;  /* 0x101555338 */
    *(uint64_t *)(frame + 0x2e68) = 0x102010950;  /* 0x101555344 */
    *(uint64_t *)(frame + 0x2ea8) = 0x102010920;  /* 0x101555350 */
    *(uint64_t *)(frame + 0x2e98) = 0x102010930;  /* 0x10155535c */
    *(uint64_t *)(frame + 0x2e88) = 0x101fdd770;  /* 0x101555364 */
    *(uint64_t *)(frame + 0x2ec4) = 0x2c18;  /* 0x101555368 */
    *(uint64_t *)(frame + 0x2eb4) = 0x2c1a;  /* 0x101555370 */
    *(uint64_t *)(frame + 0x2eb8) = 0x101fdd770;  /* 0x10155537c */
    *(uint64_t *)(frame + 0x4108) = 0x101fdd770;  /* 0x101555380 */
    *(uint64_t *)(frame + 0x2ee8) = 0x102010900;  /* 0x101555384 */
    *(uint64_t *)(frame + 0x2ed8) = 0x102010910;  /* 0x101555390 */
    *(uint64_t *)(frame + 0x2ec8) = 0x101fdd770;  /* 0x101555394 */
    *(uint64_t *)(frame + 0x2f08) = 0x1020108f0;  /* 0x1015553a0 */
    *(uint64_t *)(frame + 0x2ef8) = 0x101fdd770;  /* 0x1015553a8 */
    *(uint64_t *)(frame + 0x2ef4) = 0x2c15;  /* 0x1015553ac */
    *(uint64_t *)(frame + 0x40f8) = 0x101fdd770;  /* 0x1015553b0 */
    *(uint64_t *)(frame + 0x2f38) = 0x1020108d0;  /* 0x1015553b4 */
    *(uint64_t *)(frame + 0x2f28) = 0x101fdd770;  /* 0x1015553c0 */
    *(uint64_t *)(frame + 0x2f24) = 0x2c15;  /* 0x1015553c4 */
    *(uint64_t *)(frame + 0x2f48) = 0x1020108c0;  /* 0x1015553d0 */
    *(uint64_t *)(frame + 0x2f58) = 0x101fdd770;  /* 0x1015553dc */
    *(uint64_t *)(frame + 0x3098) = 0x102010790;  /* 0x1015553e0 */
    *(uint64_t *)(frame + 0x2f64) = 0x2c0e;  /* 0x1015553e8 */
    *(uint64_t *)(frame + 0x2f68) = 0x101fdd770;  /* 0x1015553f4 */
    *(uint64_t *)(frame + 0x2f88) = 0x1020108a0;  /* 0x1015553f8 */
    *(uint64_t *)(frame + 0x2f78) = 0x1020108b0;  /* 0x101555404 */
    *(uint64_t *)(frame + 0x2fa8) = 0x102010880;  /* 0x101555410 */
    *(uint64_t *)(frame + 0x2f98) = 0x102010890;  /* 0x10155541c */
    *(uint64_t *)(frame + 0x2fc8) = 0x102010860;  /* 0x101555428 */
    *(uint64_t *)(frame + 0x2fb8) = 0x102010870;  /* 0x101555434 */
    *(uint64_t *)(frame + 0x2fe8) = 0x102010840;  /* 0x101555440 */
    *(uint64_t *)(frame + 0x2fd8) = 0x102010850;  /* 0x10155544c */
    *(uint64_t *)(frame + 0x3008) = 0x102010820;  /* 0x101555458 */
    *(uint64_t *)(frame + 0x2ff8) = 0x102010830;  /* 0x101555464 */
    *(uint64_t *)(frame + 0x3028) = 0x102010800;  /* 0x101555470 */
    *(uint64_t *)(frame + 0x3018) = 0x102010810;  /* 0x10155547c */
    *(uint64_t *)(frame + 0x3048) = 0x1020107e0;  /* 0x101555488 */
    *(uint64_t *)(frame + 0x3038) = 0x1020107f0;  /* 0x101555494 */
    *(uint64_t *)(frame + 0x3068) = 0x1020107c0;  /* 0x1015554a0 */
    *(uint64_t *)(frame + 0x3058) = 0x1020107d0;  /* 0x1015554ac */
    *(uint64_t *)(frame + 0x3088) = 0x1020107a0;  /* 0x1015554b8 */
    *(uint64_t *)(frame + 0x3078) = 0x1020107b0;  /* 0x1015554c4 */
    *(uint64_t *)(frame + 0x30a4) = 0x2be2;  /* 0x1015554cc */
    *(uint64_t *)(frame + 0x40e8) = 0x101fdd770;  /* 0x1015554d0 */
    *(uint64_t *)(frame + 0x31c4) = 0x2be2;  /* 0x1015554d4 */
    *(uint64_t *)(frame + 0x30b8) = 0x102010780;  /* 0x1015554e0 */
    *(uint64_t *)(frame + 0x30a8) = 0x101fdd770;  /* 0x1015554e4 */
    *(uint64_t *)(frame + 0x30d8) = 0x102010760;  /* 0x1015554f0 */
    *(uint64_t *)(frame + 0x30c8) = 0x102010770;  /* 0x1015554fc */
    *(uint64_t *)(frame + 0x30f8) = 0x102010740;  /* 0x101555508 */
    *(uint64_t *)(frame + 0x30e8) = 0x102010750;  /* 0x101555514 */
    *(uint64_t *)(frame + 0x3118) = 0x102010720;  /* 0x101555520 */
    *(uint64_t *)(frame + 0x3108) = 0x102010730;  /* 0x10155552c */
    *(uint64_t *)(frame + 0x3138) = 0x102010700;  /* 0x101555538 */
    *(uint64_t *)(frame + 0x3128) = 0x102010710;  /* 0x101555544 */
    *(uint64_t *)(frame + 0x3158) = 0x1020106e0;  /* 0x101555550 */
    *(uint64_t *)(frame + 0x3148) = 0x1020106f0;  /* 0x10155555c */
    *(uint64_t *)(frame + 0x3178) = 0x1020106c0;  /* 0x101555568 */
    *(uint64_t *)(frame + 0x3168) = 0x1020106d0;  /* 0x101555574 */
    *(uint64_t *)(frame + 0x3198) = 0x1020106a0;  /* 0x101555580 */
    *(uint64_t *)(frame + 0x3188) = 0x1020106b0;  /* 0x10155558c */
    *(uint64_t *)(frame + 0x31b8) = 0x102010680;  /* 0x101555598 */
    *(uint64_t *)(frame + 0x31a8) = 0x102010690;  /* 0x1015555a4 */
    *(uint64_t *)(frame + 0x3448) = 0x102010400;  /* 0x1015555ac */
    *(uint64_t *)(frame + 0x31d8) = 0x102010670;  /* 0x1015555b8 */
    *(uint64_t *)(frame + 0x31c8) = 0x101fdd770;  /* 0x1015555bc */
    *(uint64_t *)(frame + 0x31f8) = 0x102010650;  /* 0x1015555c8 */
    *(uint64_t *)(frame + 0x31e8) = 0x102010660;  /* 0x1015555d4 */
    *(uint64_t *)(frame + 0x3218) = 0x102010630;  /* 0x1015555e0 */
    *(uint64_t *)(frame + 0x3208) = 0x102010640;  /* 0x1015555ec */
    *(uint64_t *)(frame + 0x3238) = 0x102010610;  /* 0x1015555f8 */
    *(uint64_t *)(frame + 0x3228) = 0x102010620;  /* 0x101555604 */
    *(uint64_t *)(frame + 0x3258) = 0x1020105f0;  /* 0x101555610 */
    *(uint64_t *)(frame + 0x3248) = 0x102010600;  /* 0x10155561c */
    *(uint64_t *)(frame + 0x3278) = 0x1020105d0;  /* 0x101555628 */
    *(uint64_t *)(frame + 0x3268) = 0x1020105e0;  /* 0x101555634 */
    *(uint64_t *)(frame + 0x3298) = 0x1020105b0;  /* 0x101555640 */
    *(uint64_t *)(frame + 0x3288) = 0x1020105c0;  /* 0x10155564c */
    *(uint64_t *)(frame + 0x32b8) = 0x102010590;  /* 0x101555658 */
    *(uint64_t *)(frame + 0x32a8) = 0x1020105a0;  /* 0x101555664 */
    *(uint64_t *)(frame + 0x32d8) = 0x102010570;  /* 0x101555670 */
    *(uint64_t *)(frame + 0x32c8) = 0x102010580;  /* 0x10155567c */
    *(uint64_t *)(frame + 0x32f8) = 0x102010550;  /* 0x101555688 */
    *(uint64_t *)(frame + 0x32e8) = 0x102010560;  /* 0x101555694 */
    *(uint64_t *)(frame + 0x3318) = 0x102010530;  /* 0x1015556a0 */
    *(uint64_t *)(frame + 0x3308) = 0x102010540;  /* 0x1015556ac */
    *(uint64_t *)(frame + 0x3338) = 0x102010510;  /* 0x1015556b8 */
    *(uint64_t *)(frame + 0x3328) = 0x102010520;  /* 0x1015556c4 */
    *(uint64_t *)(frame + 0x3358) = 0x1020104f0;  /* 0x1015556d0 */
    *(uint64_t *)(frame + 0x3348) = 0x102010500;  /* 0x1015556dc */
    *(uint64_t *)(frame + 0x3378) = 0x1020104d0;  /* 0x1015556e8 */
    *(uint64_t *)(frame + 0x3368) = 0x1020104e0;  /* 0x1015556f4 */
    *(uint64_t *)(frame + 0x3398) = 0x1020104b0;  /* 0x101555700 */
    *(uint64_t *)(frame + 0x3388) = 0x1020104c0;  /* 0x10155570c */
    *(uint64_t *)(frame + 0x33b8) = 0x102010490;  /* 0x101555718 */
    *(uint64_t *)(frame + 0x33a8) = 0x1020104a0;  /* 0x101555724 */
    *(uint64_t *)(frame + 0x33d8) = 0x102010470;  /* 0x101555730 */
    *(uint64_t *)(frame + 0x33c8) = 0x102010480;  /* 0x10155573c */
    *(uint64_t *)(frame + 0x33f8) = 0x102010450;  /* 0x101555748 */
    *(uint64_t *)(frame + 0x33e8) = 0x102010460;  /* 0x101555754 */
    *(uint64_t *)(frame + 0x3418) = 0x102010430;  /* 0x101555760 */
    *(uint64_t *)(frame + 0x3408) = 0x102010440;  /* 0x10155576c */
    *(uint64_t *)(frame + 0x3438) = 0x102010410;  /* 0x101555778 */
    *(uint64_t *)(frame + 0x3428) = 0x102010420;  /* 0x101555784 */
    *(uint64_t *)(frame + 0x3528) = 0x102010330;  /* 0x101555790 */
    *(uint64_t *)(frame + 0x3458) = 0x101fdd770;  /* 0x101555794 */
    *(uint64_t *)(frame + 0x3454) = 0x2c19;  /* 0x10155579c */
    *(uint64_t *)(frame + 0x3478) = 0x1020103e0;  /* 0x1015557a8 */
    *(uint64_t *)(frame + 0x3468) = 0x1020103f0;  /* 0x1015557b4 */
    *(uint64_t *)(frame + 0x3498) = 0x1020103c0;  /* 0x1015557c0 */
    *(uint64_t *)(frame + 0x3488) = 0x1020103d0;  /* 0x1015557cc */
    *(uint64_t *)(frame + 0x34b8) = 0x1020103a0;  /* 0x1015557d8 */
    *(uint64_t *)(frame + 0x34a8) = 0x1020103b0;  /* 0x1015557e4 */
    *(uint64_t *)(frame + 0x34d8) = 0x102010380;  /* 0x1015557f0 */
    *(uint64_t *)(frame + 0x34c8) = 0x102010390;  /* 0x1015557fc */
    *(uint64_t *)(frame + 0x34f8) = 0x102010360;  /* 0x101555808 */
    *(uint64_t *)(frame + 0x34e8) = 0x102010370;  /* 0x101555814 */
    *(uint64_t *)(frame + 0x3518) = 0x102010340;  /* 0x101555820 */
    *(uint64_t *)(frame + 0x3508) = 0x102010350;  /* 0x10155582c */
    *(uint64_t *)(frame + 0x35e4) = 0x2b92;  /* 0x101555834 */
    *(uint64_t *)(frame + 0x3538) = 0x101fdd770;  /* 0x101555840 */
    *(uint64_t *)(frame + 0x3534) = 0x2b85;  /* 0x101555844 */
    *(uint64_t *)(frame + 0x3558) = 0x102010310;  /* 0x101555848 */
    *(uint64_t *)(frame + 0x3548) = 0x102010320;  /* 0x101555854 */
    *(uint64_t *)(frame + 0x3578) = 0x1020102f0;  /* 0x101555860 */
    *(uint64_t *)(frame + 0x3568) = 0x102010300;  /* 0x10155586c */
    *(uint64_t *)(frame + 0x3598) = 0x1020102d0;  /* 0x101555878 */
    *(uint64_t *)(frame + 0x3588) = 0x1020102e0;  /* 0x101555884 */
    *(uint64_t *)(frame + 0x35b8) = 0x1020102b0;  /* 0x101555890 */
    *(uint64_t *)(frame + 0x35a8) = 0x1020102c0;  /* 0x10155589c */
    *(uint64_t *)(frame + 0x35d8) = 0x102010290;  /* 0x1015558a8 */
    *(uint64_t *)(frame + 0x35c8) = 0x1020102a0;  /* 0x1015558b4 */
    *(uint64_t *)(frame + 0x4088) = 0x101fdd770;  /* 0x1015558c0 */
    *(uint64_t *)(frame + 0x3668) = 0x102010210;  /* 0x1015558c4 */
    *(uint64_t *)(frame + 0x35f8) = 0x102010280;  /* 0x1015558d0 */
    *(uint64_t *)(frame + 0x35e8) = 0x101fdd770;  /* 0x1015558d4 */
    *(uint64_t *)(frame + 0x3618) = 0x102010260;  /* 0x1015558e0 */
    *(uint64_t *)(frame + 0x3608) = 0x102010270;  /* 0x1015558ec */
    *(uint64_t *)(frame + 0x3638) = 0x102010240;  /* 0x1015558f8 */
    *(uint64_t *)(frame + 0x3628) = 0x102010250;  /* 0x101555904 */
    *(uint64_t *)(frame + 0x3658) = 0x102010220;  /* 0x101555910 */
    *(uint64_t *)(frame + 0x3648) = 0x102010230;  /* 0x10155591c */
    *(uint64_t *)(frame + 0x3684) = 0x2b85;  /* 0x101555928 */
    *(uint64_t *)(frame + 0x3688) = 0x101fdd770;  /* 0x101555934 */
    *(uint64_t *)(frame + 0x36a8) = 0x1020101e0;  /* 0x101555938 */
    *(uint64_t *)(frame + 0x3698) = 0x1020101f0;  /* 0x101555944 */
    *(uint64_t *)(frame + 0x36c8) = 0x1020101c0;  /* 0x101555950 */
    *(uint64_t *)(frame + 0x36b8) = 0x1020101d0;  /* 0x10155595c */
    *(uint64_t *)(frame + 0x36e8) = 0x1020101a0;  /* 0x101555968 */
    *(uint64_t *)(frame + 0x36d8) = 0x1020101b0;  /* 0x101555974 */
    *(uint64_t *)(frame + 0x3704) = 0x2b7c;  /* 0x10155597c */
    *(uint64_t *)(frame + 0x37a8) = 0x102010120;  /* 0x101555980 */
    *(uint64_t *)(frame + 0x3718) = 0x101fdd770;  /* 0x10155598c */
    *(uint64_t *)(frame + 0x3714) = 0x2b7c;  /* 0x101555990 */
    *(uint64_t *)(frame + 0x3708) = 0x101fdd770;  /* 0x101555994 */
    *(uint64_t *)(frame + 0x3798) = 0x102010130;  /* 0x10155599c */
    *(uint64_t *)(frame + 0x3734) = 0x2b63;  /* 0x1015559a0 */
    *(uint64_t *)(frame + 0x3728) = 0x101fdd770;  /* 0x1015559a4 */
    *(uint64_t *)(frame + 0x3724) = 0x2b60;  /* 0x1015559ac */
    *(uint64_t *)(frame + 0x3748) = 0x102010180;  /* 0x1015559b8 */
    *(uint64_t *)(frame + 0x3738) = 0x101fdd770;  /* 0x1015559c4 */
    *(uint64_t *)(frame + 0x3768) = 0x102010160;  /* 0x1015559c8 */
    *(uint64_t *)(frame + 0x3758) = 0x102010170;  /* 0x1015559d4 */
    *(uint64_t *)(frame + 0x3788) = 0x102010140;  /* 0x1015559e0 */
    *(uint64_t *)(frame + 0x3778) = 0x102010150;  /* 0x1015559ec */
    *(uint64_t *)(frame + 0x4084) = 0x2ac3;  /* 0x1015559f8 */
    *(uint64_t *)(frame + 0x4008) = 0x101fdd770;  /* 0x1015559fc */
    *(uint64_t *)(frame + 0x3f78) = 0x101fdd770;  /* 0x101555a00 */
    *(uint64_t *)(frame + 0x3f74) = 0x2ac3;  /* 0x101555a04 */
    *(uint64_t *)(frame + 0x37c8) = 0x101fdd770;  /* 0x101555a08 */
    *(uint64_t *)(frame + 0x37c4) = 0x2b6e;  /* 0x101555a10 */
    *(uint64_t *)(frame + 0x37e8) = 0x1020100f0;  /* 0x101555a1c */
    *(uint64_t *)(frame + 0x37d8) = 0x102010100;  /* 0x101555a28 */
    *(uint64_t *)(frame + 0x3808) = 0x1020100d0;  /* 0x101555a34 */
    *(uint64_t *)(frame + 0x37f8) = 0x1020100e0;  /* 0x101555a40 */
    *(uint64_t *)(frame + 0x3f68) = 0x10200fa10;  /* 0x101555a4c */
    *(uint64_t *)(frame + 0x3f58) = 0x10200fa20;  /* 0x101555a58 */
    *(uint64_t *)(frame + 0x3f48) = 0x10200fa30;  /* 0x101555a64 */
    *(uint64_t *)(frame + 0x3f38) = 0x10200fa40;  /* 0x101555a70 */
    *(uint64_t *)(frame + 0x3f28) = 0x10200fa50;  /* 0x101555a7c */
    *(uint64_t *)(frame + 0x3f18) = 0x10200fa60;  /* 0x101555a88 */
    *(uint64_t *)(frame + 0x3f08) = 0x10200fa70;  /* 0x101555a94 */
    *(uint64_t *)(frame + 0x3ef8) = 0x10200fa80;  /* 0x101555aa0 */
    *(uint64_t *)(frame + 0x3ee8) = 0x10200fa90;  /* 0x101555aac */
    *(uint64_t *)(frame + 0x3ed8) = 0x10200faa0;  /* 0x101555ab8 */
    *(uint64_t *)(frame + 0x3ec8) = 0x10200fab0;  /* 0x101555ac4 */
    *(uint64_t *)(frame + 0x3eb8) = 0x10200fac0;  /* 0x101555ad0 */
    *(uint64_t *)(frame + 0x3ea8) = 0x10200fad0;  /* 0x101555adc */
    *(uint64_t *)(frame + 0x3e98) = 0x10200fae0;  /* 0x101555ae8 */
    *(uint64_t *)(frame + 0x3e88) = 0x10200faf0;  /* 0x101555af4 */
    *(uint64_t *)(frame + 0x3e78) = 0x10200fb00;  /* 0x101555b00 */
    *(uint64_t *)(frame + 0x3e68) = 0x10200fb10;  /* 0x101555b0c */
    *(uint64_t *)(frame + 0x3e58) = 0x10200fb20;  /* 0x101555b18 */
    *(uint64_t *)(frame + 0x3e48) = 0x10200fb30;  /* 0x101555b24 */
    *(uint64_t *)(frame + 0x3e38) = 0x10200fb40;  /* 0x101555b30 */
    *(uint64_t *)(frame + 0x3e28) = 0x10200fb50;  /* 0x101555b3c */
    *(uint64_t *)(frame + 0x3e18) = 0x10200fb60;  /* 0x101555b48 */
    *(uint64_t *)(frame + 0x3e08) = 0x10200fb70;  /* 0x101555b54 */
    *(uint64_t *)(frame + 0x3df8) = 0x10200fb80;  /* 0x101555b60 */
    *(uint64_t *)(frame + 0x3de8) = 0x10200fb90;  /* 0x101555b6c */
    *(uint64_t *)(frame + 0x3dd8) = 0x10200fba0;  /* 0x101555b78 */
    *(uint64_t *)(frame + 0x3dc8) = 0x10200fbb0;  /* 0x101555b84 */
    *(uint64_t *)(frame + 0x3db8) = 0x10200fbc0;  /* 0x101555b90 */
    *(uint64_t *)(frame + 0x3da8) = 0x10200fbd0;  /* 0x101555b9c */
    *(uint64_t *)(frame + 0x3d98) = 0x10200fbe0;  /* 0x101555ba8 */
    *(uint64_t *)(frame + 0x3d88) = 0x10200fbf0;  /* 0x101555bb4 */
    *(uint64_t *)(frame + 0x3d78) = 0x101fdd770;  /* 0x101555bb8 */
    *(uint64_t *)(frame + 0x3d68) = 0x10200fc00;  /* 0x101555bc4 */
    *(uint64_t *)(frame + 0x3d58) = 0x10200fc10;  /* 0x101555bd0 */
    *(uint64_t *)(frame + 0x3d48) = 0x10200fc20;  /* 0x101555bdc */
    *(uint64_t *)(frame + 0x3d38) = 0x10200fc30;  /* 0x101555be8 */
    *(uint64_t *)(frame + 0x3d28) = 0x10200fc40;  /* 0x101555bf4 */
    *(uint64_t *)(frame + 0x3d14) = 0x2b08;  /* 0x101555bfc */
    *(uint64_t *)(frame + 0x3d08) = 0x10200fc50;  /* 0x101555c08 */
    *(uint64_t *)(frame + 0x3cf8) = 0x10200fc60;  /* 0x101555c14 */
    *(uint64_t *)(frame + 0x3ce8) = 0x10200fc70;  /* 0x101555c20 */
    *(uint64_t *)(frame + 0x3cd8) = 0x10200fc80;  /* 0x101555c2c */
    *(uint64_t *)(frame + 0x3cc8) = 0x10200fc90;  /* 0x101555c38 */
    *(uint64_t *)(frame + 0x3cb8) = 0x10200fca0;  /* 0x101555c44 */
    *(uint64_t *)(frame + 0x3ca8) = 0x10200fcb0;  /* 0x101555c50 */
    *(uint64_t *)(frame + 0x3c98) = 0x10200fcc0;  /* 0x101555c5c */
    *(uint64_t *)(frame + 0x3c88) = 0x10200fcd0;  /* 0x101555c68 */
    *(uint64_t *)(frame + 0x3c78) = 0x10200fce0;  /* 0x101555c74 */
    *(uint64_t *)(frame + 0x3c68) = 0x10200fcf0;  /* 0x101555c80 */
    *(uint64_t *)(frame + 0x3c58) = 0x10200fd00;  /* 0x101555c8c */
    *(uint64_t *)(frame + 0x3d74) = 0x2aff;  /* 0x101555c94 */
    *(uint64_t *)(frame + 0x3d18) = 0x101fdd770;  /* 0x101555c98 */
    *(uint64_t *)(frame + 0x3c48) = 0x101fdd770;  /* 0x101555c9c */
    *(uint64_t *)(frame + 0x3c44) = 0x2aff;  /* 0x101555ca0 */
    *(uint64_t *)(frame + 0x3c38) = 0x101fdd770;  /* 0x101555ca4 */
    *(uint64_t *)(frame + 0x3c34) = 0x2afc;  /* 0x101555cac */
    *(uint64_t *)(frame + 0x3c28) = 0x101fdd770;  /* 0x101555cb0 */
    *(uint64_t *)(frame + 0x3c24) = 0x2b1a;  /* 0x101555cb8 */
    *(uint64_t *)(frame + 0x3c18) = 0x101fdd770;  /* 0x101555cbc */
    *(uint64_t *)(frame + 0x3c14) = 0x2b1a;  /* 0x101555cc0 */
    *(uint64_t *)(frame + 0x3c08) = 0x10200fd10;  /* 0x101555ccc */
    *(uint64_t *)(frame + 0x3bf8) = 0x10200fd20;  /* 0x101555cd8 */
    *(uint64_t *)(frame + 0x3be8) = 0x10200fd30;  /* 0x101555ce4 */
    *(uint64_t *)(frame + 0x3bd8) = 0x10200fd40;  /* 0x101555cf0 */
    *(uint64_t *)(frame + 0x3bc8) = 0x10200fd50;  /* 0x101555cfc */
    *(uint64_t *)(frame + 0x3ba8) = 0x10200fd60;  /* 0x101555d08 */
    *(uint64_t *)(frame + 0x3b98) = 0x10200fd70;  /* 0x101555d14 */
    *(uint64_t *)(frame + 0x3b88) = 0x10200fd80;  /* 0x101555d20 */
    *(uint64_t *)(frame + 0x3b78) = 0x10200fd90;  /* 0x101555d2c */
    *(uint64_t *)(frame + 0x3b68) = 0x10200fda0;  /* 0x101555d38 */
    *(uint64_t *)(frame + 0x3b58) = 0x10200fdb0;  /* 0x101555d44 */
    *(uint64_t *)(frame + 0x3b48) = 0x10200fdc0;  /* 0x101555d50 */
    *(uint64_t *)(frame + 0x3b38) = 0x10200fdd0;  /* 0x101555d5c */
    *(uint64_t *)(frame + 0x3b28) = 0x10200fde0;  /* 0x101555d68 */
    *(uint64_t *)(frame + 0x3bb8) = 0x101fdd770;  /* 0x101555d74 */
    *(uint64_t *)(frame + 0x3b18) = 0x10200fdf0;  /* 0x101555d78 */
    *(uint64_t *)(frame + 0x3b08) = 0x10200fe00;  /* 0x101555d84 */
    *(uint64_t *)(frame + 0x3af4) = 0x2b30;  /* 0x101555d8c */
    *(uint64_t *)(frame + 0x3ae8) = 0x10200fe10;  /* 0x101555d98 */
    *(uint64_t *)(frame + 0x3ad8) = 0x10200fe20;  /* 0x101555da4 */
    *(uint64_t *)(frame + 0x3ac8) = 0x10200fe30;  /* 0x101555db0 */
    *(uint64_t *)(frame + 0x3ab8) = 0x10200fe40;  /* 0x101555dbc */
    *(uint64_t *)(frame + 0x3aa8) = 0x10200fe50;  /* 0x101555dc8 */
    *(uint64_t *)(frame + 0x3a98) = 0x10200fe60;  /* 0x101555dd4 */
    *(uint64_t *)(frame + 0x3a88) = 0x10200fe70;  /* 0x101555de0 */
    *(uint64_t *)(frame + 0x3a78) = 0x10200fe80;  /* 0x101555dec */
    *(uint64_t *)(frame + 0x3a68) = 0x10200fe90;  /* 0x101555df8 */
    *(uint64_t *)(frame + 0x3a58) = 0x10200fea0;  /* 0x101555e04 */
    *(uint64_t *)(frame + 0x3bb4) = 0x2b21;  /* 0x101555e0c */
    *(uint64_t *)(frame + 0x3af8) = 0x101fdd770;  /* 0x101555e10 */
    *(uint64_t *)(frame + 0x3a48) = 0x101fdd770;  /* 0x101555e14 */
    *(uint64_t *)(frame + 0x3a44) = 0x2b21;  /* 0x101555e18 */
    *(uint64_t *)(frame + 0x3a38) = 0x10200feb0;  /* 0x101555e24 */
    *(uint64_t *)(frame + 0x3a28) = 0x10200fec0;  /* 0x101555e30 */
    *(uint64_t *)(frame + 0x3a18) = 0x10200fed0;  /* 0x101555e3c */
    *(uint64_t *)(frame + 0x3a08) = 0x10200fee0;  /* 0x101555e48 */
    *(uint64_t *)(frame + 0x39f8) = 0x10200fef0;  /* 0x101555e54 */
    *(uint64_t *)(frame + 0x39e8) = 0x10200ff00;  /* 0x101555e60 */
    *(uint64_t *)(frame + 0x39d8) = 0x10200ff10;  /* 0x101555e6c */
    *(uint64_t *)(frame + 0x39c8) = 0x10200ff20;  /* 0x101555e78 */
    *(uint64_t *)(frame + 0x39b8) = 0x10200ff30;  /* 0x101555e84 */
    *(uint64_t *)(frame + 0x39a8) = 0x10200ff40;  /* 0x101555e90 */
    *(uint64_t *)(frame + 0x3998) = 0x10200ff50;  /* 0x101555e9c */
    *(uint64_t *)(frame + 0x3988) = 0x10200ff60;  /* 0x101555ea8 */
    *(uint64_t *)(frame + 0x3978) = 0x10200ff70;  /* 0x101555eb4 */
    *(uint64_t *)(frame + 0x3968) = 0x10200ff80;  /* 0x101555ec0 */
    *(uint64_t *)(frame + 0x3958) = 0x10200ff90;  /* 0x101555ecc */
    *(uint64_t *)(frame + 0x3948) = 0x10200ffa0;  /* 0x101555ed8 */
    *(uint64_t *)(frame + 0x3938) = 0x10200ffb0;  /* 0x101555ee4 */
    *(uint64_t *)(frame + 0x3928) = 0x10200ffc0;  /* 0x101555ef0 */
    *(uint64_t *)(frame + 0x3918) = 0x10200ffd0;  /* 0x101555efc */
    *(uint64_t *)(frame + 0x3908) = 0x10200ffe0;  /* 0x101555f08 */
    *(uint64_t *)(frame + 0x38f8) = 0x10200fff0;  /* 0x101555f14 */
    *(uint64_t *)(frame + 0x38e8) = 0x102010000;  /* 0x101555f20 */
    *(uint64_t *)(frame + 0x38d8) = 0x102010010;  /* 0x101555f2c */
    *(uint64_t *)(frame + 0x38c8) = 0x102010020;  /* 0x101555f38 */
    *(uint64_t *)(frame + 0x38b8) = 0x102010030;  /* 0x101555f44 */
    *(uint64_t *)(frame + 0x38a8) = 0x102010040;  /* 0x101555f50 */
    *(uint64_t *)(frame + 0x3898) = 0x102010050;  /* 0x101555f5c */
    *(uint64_t *)(frame + 0x3888) = 0x102010060;  /* 0x101555f68 */
    *(uint64_t *)(frame + 0x3878) = 0x102010070;  /* 0x101555f74 */
    *(uint64_t *)(frame + 0x3868) = 0x102010080;  /* 0x101555f80 */
    *(uint64_t *)(frame + 0x3858) = 0x102010090;  /* 0x101555f8c */
    *(uint64_t *)(frame + 0x3848) = 0x101fdd770;  /* 0x101555f90 */
    *(uint64_t *)(frame + 0x3844) = 0x2b63;  /* 0x101555f9c */
    *(uint64_t *)(frame + 0x3838) = 0x1020100a0;  /* 0x101555fa0 */
    *(uint64_t *)(frame + 0x3828) = 0x1020100b0;  /* 0x101555fb4 */
    *(uint64_t *)(frame + 0x3818) = 0x1020100c0;  /* 0x101555fb8 */
    *(uint64_t *)(frame + 0x2a28) = 0x102010d30;  /* 0x101555fc4 */
    *(uint64_t *)(frame + 0x2a18) = 0x101fdd770;  /* 0x101555fc8 */
    *(uint64_t *)(frame + 0x2a08) = 0x102010d40;  /* 0x101555fd8 */
    *(uint64_t *)(frame + 0x29f8) = 0x102010d50;  /* 0x101555fe4 */
    *(uint64_t *)(frame + 0x29e8) = 0x102010d60;  /* 0x101555ff0 */
    *(uint64_t *)(frame + 0x29d8) = 0x102010d70;  /* 0x101555ffc */
    *(uint64_t *)(frame + 0x29c8) = 0x102010d80;  /* 0x101556008 */
    *(uint64_t *)(frame + 0x29b8) = 0x102010d90;  /* 0x101556014 */
    *(uint64_t *)(frame + 0x29a8) = 0x102010da0;  /* 0x101556020 */
    *(uint64_t *)(frame + 0x2a14) = 0x2c72;  /* 0x10155602c */
    *(uint64_t *)(frame + 0x2998) = 0x102010db0;  /* 0x101556030 */
    *(uint64_t *)(frame + 0x2988) = 0x102010dc0;  /* 0x10155603c */
    *(uint64_t *)(frame + 0x2974) = 0x2c7f;  /* 0x101556044 */
    *(uint64_t *)(frame + 0x2968) = 0x102010dd0;  /* 0x101556050 */
    *(uint64_t *)(frame + 0x2958) = 0x102010de0;  /* 0x10155605c */
    *(uint64_t *)(frame + 0x2948) = 0x102010df0;  /* 0x101556068 */
    *(uint64_t *)(frame + 0x2938) = 0x102010e00;  /* 0x101556074 */
    *(uint64_t *)(frame + 0x2928) = 0x102010e10;  /* 0x101556080 */
    *(uint64_t *)(frame + 0x2918) = 0x102010e20;  /* 0x10155608c */
    *(uint64_t *)(frame + 0x2908) = 0x102010e30;  /* 0x101556098 */
    *(uint64_t *)(frame + 0x28f8) = 0x102010e40;  /* 0x1015560a4 */
    *(uint64_t *)(frame + 0x28e8) = 0x102010e50;  /* 0x1015560b0 */
    *(uint64_t *)(frame + 0x2978) = 0x101fdd770;  /* 0x1015560bc */
    *(uint64_t *)(frame + 0x28d8) = 0x102010e60;  /* 0x1015560c0 */
    *(uint64_t *)(frame + 0x28c8) = 0x101fdd770;  /* 0x1015560c4 */
    *(uint64_t *)(frame + 0x28c4) = 0x2c72;  /* 0x1015560c8 */
    *(uint64_t *)(frame + 0x28b8) = 0x102010e70;  /* 0x1015560d4 */
    *(uint64_t *)(frame + 0x28a8) = 0x102010e80;  /* 0x1015560e0 */
    *(uint64_t *)(frame + 0x2898) = 0x102010e90;  /* 0x1015560ec */
    *(uint64_t *)(frame + 0x2888) = 0x102010ea0;  /* 0x1015560f8 */
    *(uint64_t *)(frame + 0x2878) = 0x102010eb0;  /* 0x101556104 */
    *(uint64_t *)(frame + 0x2868) = 0x102010ec0;  /* 0x101556110 */
    *(uint64_t *)(frame + 0x2858) = 0x102010ed0;  /* 0x10155611c */
    *(uint64_t *)(frame + 0x2848) = 0x102010ee0;  /* 0x101556128 */
    *(uint64_t *)(frame + 0x2838) = 0x102010ef0;  /* 0x101556134 */
    *(uint64_t *)(frame + 0x2828) = 0x102010f00;  /* 0x101556140 */
    *(uint64_t *)(frame + 0x2818) = 0x102010f10;  /* 0x10155614c */
    *(uint64_t *)(frame + 0x2808) = 0x102010f20;  /* 0x101556158 */
    *(uint64_t *)(frame + 0x27f8) = 0x102010f30;  /* 0x101556164 */
    *(uint64_t *)(frame + 0x27e8) = 0x102010f40;  /* 0x101556170 */
    *(uint64_t *)(frame + 0x27d8) = 0x101fdd770;  /* 0x101556174 */
    *(uint64_t *)(frame + 0x27d4) = 0x2ca0;  /* 0x10155617c */
    *(uint64_t *)(frame + 0x27c8) = 0x102010f50;  /* 0x101556188 */
    *(uint64_t *)(frame + 0x27b8) = 0x102010f60;  /* 0x101556194 */
    *(uint64_t *)(frame + 0x27a8) = 0x102010f70;  /* 0x1015561a0 */
    *(uint64_t *)(frame + 0x2798) = 0x102010f80;  /* 0x1015561ac */
    *(uint64_t *)(frame + 0x2788) = 0x102010f90;  /* 0x1015561b8 */
    *(uint64_t *)(frame + 0x2778) = 0x102010fa0;  /* 0x1015561c4 */
    *(uint64_t *)(frame + 0x2768) = 0x102010fb0;  /* 0x1015561d0 */
    *(uint64_t *)(frame + 0x2758) = 0x101fdd770;  /* 0x1015561d4 */
    *(uint64_t *)(frame + 0x2754) = 0x2cab;  /* 0x1015561dc */
    *(uint64_t *)(frame + 0x2748) = 0x102010fc0;  /* 0x1015561e8 */
    *(uint64_t *)(frame + 0x2738) = 0x102010fd0;  /* 0x1015561f4 */
    *(uint64_t *)(frame + 0x2728) = 0x102010fe0;  /* 0x101556200 */
    *(uint64_t *)(frame + 0x2718) = 0x102010ff0;  /* 0x10155620c */
    *(uint64_t *)(frame + 0x2708) = 0x102011000;  /* 0x101556218 */
    *(uint64_t *)(frame + 0x26f8) = 0x102011010;  /* 0x101556224 */
    *(uint64_t *)(frame + 0x26e8) = 0x102011020;  /* 0x101556230 */
    *(uint64_t *)(frame + 0x26d8) = 0x102011030;  /* 0x10155623c */
    *(uint64_t *)(frame + 0x26c8) = 0x101fdd770;  /* 0x101556240 */
    *(uint64_t *)(frame + 0x26c4) = 0x2ca0;  /* 0x101556244 */
    *(uint64_t *)(frame + 0x26b8) = 0x101fdd770;  /* 0x101556248 */
    *(uint64_t *)(frame + 0x26b4) = 0x2c9d;  /* 0x101556250 */
    *(uint64_t *)(frame + 0x26a8) = 0x101fdd770;  /* 0x101556254 */
    *(uint64_t *)(frame + 0x26a4) = 0x2cb9;  /* 0x10155625c */
    *(uint64_t *)(frame + 0x2698) = 0x101fdd770;  /* 0x101556260 */
    *(uint64_t *)(frame + 0x2694) = 0x2cb9;  /* 0x10155626c */
    *(uint64_t *)(frame + 0x2688) = 0x102011040;  /* 0x101556270 */
    *(uint64_t *)(frame + 0x2678) = 0x102011050;  /* 0x101556284 */
    *(uint64_t *)(frame + 0x2668) = 0x102011060;  /* 0x101556288 */
    *(uint64_t *)(frame + 0x2658) = 0x102011070;  /* 0x10155629c */
    *(uint64_t *)(frame + 0x2648) = 0x102011080;  /* 0x1015562a0 */
    *(uint64_t *)(frame + 0x2638) = 0x101fdd770;  /* 0x1015562a4 */
    *(uint64_t *)(frame + 0x2628) = 0x102011090;  /* 0x1015562b4 */
    *(uint64_t *)(frame + 0x2618) = 0x1020110a0;  /* 0x1015562c0 */
    *(uint64_t *)(frame + 0x2608) = 0x1020110b0;  /* 0x1015562cc */
    *(uint64_t *)(frame + 0x25f8) = 0x1020110c0;  /* 0x1015562d8 */
    *(uint64_t *)(frame + 0x25e8) = 0x1020110d0;  /* 0x1015562e4 */
    *(uint64_t *)(frame + 0x25d8) = 0x1020110e0;  /* 0x1015562f0 */
    *(uint64_t *)(frame + 0x25c8) = 0x1020110f0;  /* 0x1015562fc */
    *(uint64_t *)(frame + 0x25b8) = 0x102011100;  /* 0x101556308 */
    *(uint64_t *)(frame + 0x25a8) = 0x102011110;  /* 0x101556314 */
    *(uint64_t *)(frame + 0x2598) = 0x102011120;  /* 0x101556320 */
    *(uint64_t *)(frame + 0x2634) = 0x2cc0;  /* 0x10155632c */
    *(uint64_t *)(frame + 0x2588) = 0x102011130;  /* 0x101556330 */
    *(uint64_t *)(frame + 0x2574) = 0x2ccf;  /* 0x101556338 */
    *(uint64_t *)(frame + 0x2568) = 0x102011140;  /* 0x101556344 */
    *(uint64_t *)(frame + 0x2558) = 0x102011150;  /* 0x101556350 */
    *(uint64_t *)(frame + 0x2548) = 0x102011160;  /* 0x10155635c */
    *(uint64_t *)(frame + 0x2538) = 0x102011170;  /* 0x101556368 */
    *(uint64_t *)(frame + 0x2528) = 0x102011180;  /* 0x101556374 */
    *(uint64_t *)(frame + 0x2518) = 0x102011190;  /* 0x101556380 */
    *(uint64_t *)(frame + 0x2578) = 0x101fdd770;  /* 0x10155638c */
    *(uint64_t *)(frame + 0x2508) = 0x1020111a0;  /* 0x101556390 */
    *(uint64_t *)(frame + 0x24f8) = 0x1020111b0;  /* 0x10155639c */
    *(uint64_t *)(frame + 0x24e8) = 0x101fdd770;  /* 0x1015563a0 */
    *(uint64_t *)(frame + 0x24e4) = 0x2cc0;  /* 0x1015563a4 */
    *(uint64_t *)(frame + 0x24d8) = 0x1020111c0;  /* 0x1015563b0 */
    *(uint64_t *)(frame + 0x24c8) = 0x1020111d0;  /* 0x1015563bc */
    *(uint64_t *)(frame + 0x24b8) = 0x1020111e0;  /* 0x1015563c8 */
    *(uint64_t *)(frame + 0x24a8) = 0x1020111f0;  /* 0x1015563d4 */
    *(uint64_t *)(frame + 0x2498) = 0x102011200;  /* 0x1015563e0 */
    *(uint64_t *)(frame + 0x2488) = 0x102011210;  /* 0x1015563ec */
    *(uint64_t *)(frame + 0x2478) = 0x102011220;  /* 0x1015563f8 */
    *(uint64_t *)(frame + 0x2468) = 0x102011230;  /* 0x101556404 */
    *(uint64_t *)(frame + 0x2458) = 0x102011240;  /* 0x101556410 */
    *(uint64_t *)(frame + 0x2448) = 0x102011250;  /* 0x10155641c */
    *(uint64_t *)(frame + 0x2438) = 0x102011260;  /* 0x101556428 */
    *(uint64_t *)(frame + 0x2428) = 0x101fdd770;  /* 0x10155642c */
    *(uint64_t *)(frame + 0x2424) = 0x2cea;  /* 0x101556434 */
    *(uint64_t *)(frame + 0x2418) = 0x102011270;  /* 0x101556440 */
    *(uint64_t *)(frame + 0x2408) = 0x102011280;  /* 0x10155644c */
    *(uint64_t *)(frame + 0x23f8) = 0x102011290;  /* 0x101556458 */
    *(uint64_t *)(frame + 0x23e8) = 0x1020112a0;  /* 0x101556464 */
    *(uint64_t *)(frame + 0x23d8) = 0x1020112b0;  /* 0x101556470 */
    *(uint64_t *)(frame + 0x23c8) = 0x1020112c0;  /* 0x10155647c */
    *(uint64_t *)(frame + 0x23b8) = 0x1020112d0;  /* 0x101556488 */
    *(uint64_t *)(frame + 0x23a8) = 0x101fdd770;  /* 0x10155648c */
    *(uint64_t *)(frame + 0x23a4) = 0x2cf5;  /* 0x101556494 */
    *(uint64_t *)(frame + 0x2398) = 0x1020112e0;  /* 0x1015564a0 */
    *(uint64_t *)(frame + 0x2388) = 0x1020112f0;  /* 0x1015564ac */
    *(uint64_t *)(frame + 0x2378) = 0x102011300;  /* 0x1015564b8 */
    *(uint64_t *)(frame + 0x2368) = 0x102011310;  /* 0x1015564c4 */
    *(uint64_t *)(frame + 0x2358) = 0x102011320;  /* 0x1015564d0 */
    *(uint64_t *)(frame + 0x2348) = 0x102011330;  /* 0x1015564dc */
    *(uint64_t *)(frame + 0x2338) = 0x102011340;  /* 0x1015564e8 */
    *(uint64_t *)(frame + 0x2328) = 0x102011350;  /* 0x1015564f4 */
    *(uint64_t *)(frame + 0x2318) = 0x102011360;  /* 0x101556500 */
    *(uint64_t *)(frame + 0x2308) = 0x102011370;  /* 0x10155650c */
    *(uint64_t *)(frame + 0x22f8) = 0x102011380;  /* 0x101556518 */
    *(uint64_t *)(frame + 0x22e8) = 0x102011390;  /* 0x101556524 */
    *(uint64_t *)(frame + 0x22d8) = 0x101fdd770;  /* 0x101556528 */
    *(uint64_t *)(frame + 0x22d4) = 0x2cea;  /* 0x10155652c */
    *(uint64_t *)(frame + 0x22c8) = 0x101fdd770;  /* 0x101556530 */
    *(uint64_t *)(frame + 0x22c4) = 0x2ce7;  /* 0x101556538 */
    *(uint64_t *)(frame + 0x22b8) = 0x101fdd770;  /* 0x10155653c */
    *(uint64_t *)(frame + 0x22b4) = 0x2d07;  /* 0x101556544 */
    *(uint64_t *)(frame + 0x22a8) = 0x101fdd770;  /* 0x101556548 */
    *(uint64_t *)(frame + 0x22a4) = 0x2d07;  /* 0x101556554 */
    *(uint64_t *)(frame + 0x2298) = 0x1020113a0;  /* 0x101556558 */
    *(uint64_t *)(frame + 0x2288) = 0x1020113b0;  /* 0x10155656c */
    *(uint64_t *)(frame + 0x2278) = 0x1020113c0;  /* 0x101556570 */
    *(uint64_t *)(frame + 0x2268) = 0x1020113d0;  /* 0x101556584 */
    *(uint64_t *)(frame + 0x2258) = 0x1020113e0;  /* 0x101556588 */
    *(uint64_t *)(frame + 0x2248) = 0x1020113f0;  /* 0x10155659c */
    *(uint64_t *)(frame + 0x2238) = 0x102011400;  /* 0x1015565a0 */
    *(uint64_t *)(frame + 0x2228) = 0x101fdd770;  /* 0x1015565a4 */
    *(uint64_t *)(frame + 0x2218) = 0x102011410;  /* 0x1015565b4 */
    *(uint64_t *)(frame + 0x2208) = 0x102011420;  /* 0x1015565c0 */
    *(uint64_t *)(frame + 0x21f8) = 0x102011430;  /* 0x1015565cc */
    *(uint64_t *)(frame + 0x21e8) = 0x102011440;  /* 0x1015565d8 */
    *(uint64_t *)(frame + 0x21d8) = 0x102011450;  /* 0x1015565e4 */
    *(uint64_t *)(frame + 0x21c8) = 0x102011460;  /* 0x1015565f0 */
    *(uint64_t *)(frame + 0x21b8) = 0x102011470;  /* 0x1015565fc */
    *(uint64_t *)(frame + 0x21a8) = 0x102011480;  /* 0x101556608 */
    *(uint64_t *)(frame + 0x2224) = 0x2d10;  /* 0x101556614 */
    *(uint64_t *)(frame + 0x2198) = 0x102011490;  /* 0x101556618 */
    *(uint64_t *)(frame + 0x2184) = 0x2d1d;  /* 0x101556620 */
    *(uint64_t *)(frame + 0x2178) = 0x1020114a0;  /* 0x10155662c */
    *(uint64_t *)(frame + 0x2168) = 0x1020114b0;  /* 0x101556638 */
    *(uint64_t *)(frame + 0x2158) = 0x1020114c0;  /* 0x101556644 */
    *(uint64_t *)(frame + 0x2148) = 0x1020114d0;  /* 0x101556650 */
    *(uint64_t *)(frame + 0x2138) = 0x1020114e0;  /* 0x10155665c */
    *(uint64_t *)(frame + 0x2128) = 0x1020114f0;  /* 0x101556668 */
    *(uint64_t *)(frame + 0x2118) = 0x102011500;  /* 0x101556674 */
    *(uint64_t *)(frame + 0x2108) = 0x102011510;  /* 0x101556680 */
    *(uint64_t *)(frame + 0x20f8) = 0x102011520;  /* 0x10155668c */
    *(uint64_t *)(frame + 0x20e8) = 0x102011530;  /* 0x101556698 */
    *(uint64_t *)(frame + 0x2188) = 0x101fdd770;  /* 0x1015566a4 */
    *(uint64_t *)(frame + 0x20d8) = 0x102011540;  /* 0x1015566a8 */
    *(uint64_t *)(frame + 0x20c8) = 0x102011550;  /* 0x1015566b4 */
    *(uint64_t *)(frame + 0x20b8) = 0x101fdd770;  /* 0x1015566b8 */
    *(uint64_t *)(frame + 0x20b4) = 0x2d10;  /* 0x1015566bc */
    *(uint64_t *)(frame + 0x20a8) = 0x102011560;  /* 0x1015566c8 */
    *(uint64_t *)(frame + 0x2098) = 0x102011570;  /* 0x1015566d4 */
    *(uint64_t *)(frame + 0x2088) = 0x102011580;  /* 0x1015566e0 */
    *(uint64_t *)(frame + 0x2078) = 0x102011590;  /* 0x1015566ec */
    *(uint64_t *)(frame + 0x2068) = 0x1020115a0;  /* 0x1015566f8 */
    *(uint64_t *)(frame + 0x2058) = 0x1020115b0;  /* 0x101556704 */
    *(uint64_t *)(frame + 0x2048) = 0x1020115c0;  /* 0x101556710 */
    *(uint64_t *)(frame + 0x2038) = 0x1020115d0;  /* 0x10155671c */
    *(uint64_t *)(frame + 0x2028) = 0x1020115e0;  /* 0x101556728 */
    *(uint64_t *)(frame + 0x2018) = 0x1020115f0;  /* 0x101556734 */
    *(uint64_t *)(frame + 0x2008) = 0x102011600;  /* 0x101556740 */
    *(uint64_t *)(frame + 0x1ff8) = 0x102011610;  /* 0x10155674c */
    *(uint64_t *)(frame + 0x1fe8) = 0x102011620;  /* 0x101556758 */
    *(uint64_t *)(frame + 0x1fd8) = 0x102011630;  /* 0x101556764 */
    *(uint64_t *)(frame + 0x1fc8) = 0x102011640;  /* 0x101556770 */
    *(uint64_t *)(frame + 0x1fb8) = 0x102011650;  /* 0x10155677c */
    *(uint64_t *)(frame + 0x1fa8) = 0x102011660;  /* 0x101556788 */
    *(uint64_t *)(frame + 0x1f98) = 0x102011670;  /* 0x101556794 */
    *(uint64_t *)(frame + 0x1f88) = 0x102011680;  /* 0x1015567a0 */
    *(uint64_t *)(frame + 0x1f78) = 0x102011690;  /* 0x1015567ac */
    *(uint64_t *)(frame + 0x1f68) = 0x1020116a0;  /* 0x1015567b8 */
    *(uint64_t *)(frame + 0x1f58) = 0x1020116b0;  /* 0x1015567c4 */
    *(uint64_t *)(frame + 0x1f48) = 0x1020116c0;  /* 0x1015567d0 */
    *(uint64_t *)(frame + 0x1f38) = 0x1020116d0;  /* 0x1015567dc */
    *(uint64_t *)(frame + 0x1f28) = 0x1020116e0;  /* 0x1015567e8 */
    *(uint64_t *)(frame + 0x1f18) = 0x1020116f0;  /* 0x1015567f4 */
    *(uint64_t *)(frame + 0x1f08) = 0x102011700;  /* 0x101556800 */
    *(uint64_t *)(frame + 0x1ef8) = 0x102011710;  /* 0x10155680c */
    *(uint64_t *)(frame + 0x1ee8) = 0x102011720;  /* 0x101556818 */
    *(uint64_t *)(frame + 0x1ed8) = 0x102011730;  /* 0x101556824 */
    *(uint64_t *)(frame + 0x1ec8) = 0x102011740;  /* 0x101556830 */
    *(uint64_t *)(frame + 0x1eb8) = 0x101fdd770;  /* 0x101556834 */
    *(uint64_t *)(frame + 0x1eb4) = 0x2d52;  /* 0x10155683c */
    *(uint64_t *)(frame + 0x1ea8) = 0x102011750;  /* 0x101556848 */
    *(uint64_t *)(frame + 0x1e98) = 0x102011760;  /* 0x101556854 */
    *(uint64_t *)(frame + 0x1e88) = 0x102011770;  /* 0x101556860 */
    *(uint64_t *)(frame + 0x1e78) = 0x102011780;  /* 0x10155686c */
    *(uint64_t *)(frame + 0x1e68) = 0x102011790;  /* 0x101556878 */
    *(uint64_t *)(frame + 0x1e58) = 0x101fdd770;  /* 0x10155687c */
    *(uint64_t *)(frame + 0x1e54) = 0x2d5b;  /* 0x101556884 */
    *(uint64_t *)(frame + 0x1e48) = 0x1020117a0;  /* 0x101556890 */
    *(uint64_t *)(frame + 0x1e38) = 0x1020117b0;  /* 0x10155689c */
    *(uint64_t *)(frame + 0x1e28) = 0x1020117c0;  /* 0x1015568a8 */
    *(uint64_t *)(frame + 0x1e18) = 0x1020117d0;  /* 0x1015568b4 */
    *(uint64_t *)(frame + 0x1e08) = 0x1020117e0;  /* 0x1015568c0 */
    *(uint64_t *)(frame + 0x1df8) = 0x1020117f0;  /* 0x1015568cc */
    *(uint64_t *)(frame + 0x1de8) = 0x102011800;  /* 0x1015568d8 */
    *(uint64_t *)(frame + 0x1dd8) = 0x102011810;  /* 0x1015568e4 */
    *(uint64_t *)(frame + 0x1dc8) = 0x101fdd770;  /* 0x1015568e8 */
    *(uint64_t *)(frame + 0x1dc4) = 0x2d52;  /* 0x1015568ec */
    *(uint64_t *)(frame + 0x1db8) = 0x101fdd770;  /* 0x1015568f0 */
    *(uint64_t *)(frame + 0x1db4) = 0x2d51;  /* 0x1015568f8 */
    *(uint64_t *)(frame + 0x1da4) = 0x2d69;  /* 0x101556900 */
    *(uint64_t *)(frame + 0x1d94) = 0x2d69;  /* 0x101556904 */
    *(uint64_t *)(frame + 0x1d88) = 0x102011820;  /* 0x101556910 */
    *(uint64_t *)(frame + 0x1d78) = 0x102011830;  /* 0x10155691c */
    *(uint64_t *)(frame + 0x1d68) = 0x102011840;  /* 0x101556928 */
    *(uint64_t *)(frame + 0x1d58) = 0x102011850;  /* 0x101556934 */
    *(uint64_t *)(frame + 0x1d48) = 0x102011860;  /* 0x101556940 */
    *(uint64_t *)(frame + 0x1d38) = 0x102011870;  /* 0x10155694c */
    *(uint64_t *)(frame + 0x1d28) = 0x102011880;  /* 0x101556958 */
    *(uint64_t *)(frame + 0x1d08) = 0x102011890;  /* 0x101556968 */
    *(uint64_t *)(frame + 0x1cf8) = 0x1020118a0;  /* 0x101556974 */
    *(uint64_t *)(frame + 0x1ce8) = 0x1020118b0;  /* 0x101556980 */
    *(uint64_t *)(frame + 0x1cd8) = 0x1020118c0;  /* 0x10155698c */
    *(uint64_t *)(frame + 0x1cc8) = 0x1020118d0;  /* 0x101556998 */
    *(uint64_t *)(frame + 0x1d14) = 0x2d72;  /* 0x1015569a4 */
    *(uint64_t *)(frame + 0x1cb8) = 0x1020118e0;  /* 0x1015569a8 */
    *(uint64_t *)(frame + 0x1ca8) = 0x1020118f0;  /* 0x1015569b4 */
    *(uint64_t *)(frame + 0x1c94) = 0x2d7d;  /* 0x1015569bc */
    *(uint64_t *)(frame + 0x1c88) = 0x102011900;  /* 0x1015569c8 */
    *(uint64_t *)(frame + 0x1c78) = 0x102011910;  /* 0x1015569d4 */
    *(uint64_t *)(frame + 0x1c68) = 0x102011920;  /* 0x1015569e0 */
    *(uint64_t *)(frame + 0x1c58) = 0x102011930;  /* 0x1015569ec */
    *(uint64_t *)(frame + 0x1c48) = 0x102011940;  /* 0x1015569f8 */
    *(uint64_t *)(frame + 0x1c38) = 0x102011950;  /* 0x101556a04 */
    *(uint64_t *)(frame + 0x1c24) = 0x2d72;  /* 0x101556a08 */
    *(uint64_t *)(frame + 0x1c18) = 0x102011960;  /* 0x101556a1c */
    *(uint64_t *)(frame + 0x1be8) = 0x102011990;  /* 0x101556a20 */
    *(uint64_t *)(frame + 0x1838) = 0x102011cd0;  /* 0x101556a34 */
    *(uint64_t *)(frame + 0x1538) = 0x102011e20;  /* 0x101556a40 */
    *(uint64_t *)(frame + 0x1da8) = 0x101fdd770;  /* 0x101556a4c */
    *(uint64_t *)(frame + 0x1528) = 0x102011e30;  /* 0x101556a50 */
    *(uint64_t *)(frame + 0x11d8) = 0x101fdd770;  /* 0x101556a54 */
    *(uint64_t *)(frame + 0xa54) = 0x2c28;  /* 0x101556a5c */
    *(uint64_t *)(frame + 0xa48) = 0x101fdd770;  /* 0x101556a60 */
    *(uint64_t *)(frame + 0xa74) = 0x2c22;  /* 0x101556a68 */
    *(uint64_t *)(frame + 0xa68) = 0x101fdd770;  /* 0x101556a6c */
    *(uint64_t *)(frame + 0xa64) = 0x2c25;  /* 0x101556a74 */
    *(uint64_t *)(frame + 0xa58) = 0x101fdd770;  /* 0x101556a78 */
    *(uint64_t *)(frame + 0xa94) = 0x2c1b;  /* 0x101556a80 */
    *(uint64_t *)(frame + 0xa88) = 0x101fdd770;  /* 0x101556a84 */
    *(uint64_t *)(frame + 0xa84) = 0x2c1e;  /* 0x101556a8c */
    *(uint64_t *)(frame + 0xa78) = 0x101fdd770;  /* 0x101556a90 */
    *(uint64_t *)(frame + 0xab4) = 0x2c13;  /* 0x101556a98 */
    *(uint64_t *)(frame + 0xaa8) = 0x101fdd770;  /* 0x101556a9c */
    *(uint64_t *)(frame + 0xaa4) = 0x2c16;  /* 0x101556aa4 */
    *(uint64_t *)(frame + 0xa98) = 0x101fdd770;  /* 0x101556aa8 */
    *(uint64_t *)(frame + 0xad4) = 0x2c0c;  /* 0x101556ab0 */
    *(uint64_t *)(frame + 0xac8) = 0x101fdd770;  /* 0x101556ab4 */
    *(uint64_t *)(frame + 0xac4) = 0x2c10;  /* 0x101556abc */
    *(uint64_t *)(frame + 0xab8) = 0x101fdd770;  /* 0x101556ac0 */
    *(uint64_t *)(frame + 0xaf4) = 0x2c05;  /* 0x101556ac8 */
    *(uint64_t *)(frame + 0xae8) = 0x101fdd770;  /* 0x101556acc */
    *(uint64_t *)(frame + 0xae4) = 0x2c09;  /* 0x101556ad4 */
    *(uint64_t *)(frame + 0xad8) = 0x101fdd770;  /* 0x101556ad8 */
    *(uint64_t *)(frame + 0xb14) = 0x2bff;  /* 0x101556ae0 */
    *(uint64_t *)(frame + 0xb08) = 0x101fdd770;  /* 0x101556ae4 */
    *(uint64_t *)(frame + 0xb04) = 0x2c02;  /* 0x101556aec */
    *(uint64_t *)(frame + 0xaf8) = 0x101fdd770;  /* 0x101556af0 */
    *(uint64_t *)(frame + 0xb34) = 0x2bf8;  /* 0x101556af8 */
    *(uint64_t *)(frame + 0xb28) = 0x101fdd770;  /* 0x101556afc */
    *(uint64_t *)(frame + 0xb24) = 0x2bfc;  /* 0x101556b04 */
    *(uint64_t *)(frame + 0xb18) = 0x101fdd770;  /* 0x101556b08 */
    *(uint64_t *)(frame + 0xb54) = 0x2bf1;  /* 0x101556b10 */
    *(uint64_t *)(frame + 0xb48) = 0x101fdd770;  /* 0x101556b14 */
    *(uint64_t *)(frame + 0xb44) = 0x2bf4;  /* 0x101556b1c */
    *(uint64_t *)(frame + 0xb38) = 0x101fdd770;  /* 0x101556b20 */
    *(uint64_t *)(frame + 0xb74) = 0x2bea;  /* 0x101556b28 */
    *(uint64_t *)(frame + 0xb68) = 0x101fdd770;  /* 0x101556b2c */
    *(uint64_t *)(frame + 0xb64) = 0x2bee;  /* 0x101556b34 */
    *(uint64_t *)(frame + 0xb58) = 0x101fdd770;  /* 0x101556b38 */
    *(uint64_t *)(frame + 0xb94) = 0x2be3;  /* 0x101556b40 */
    *(uint64_t *)(frame + 0xb88) = 0x101fdd770;  /* 0x101556b44 */
    *(uint64_t *)(frame + 0xb84) = 0x2be6;  /* 0x101556b4c */
    *(uint64_t *)(frame + 0xb78) = 0x101fdd770;  /* 0x101556b50 */
    *(uint64_t *)(frame + 0xbb4) = 0x2bdd;  /* 0x101556b58 */
    *(uint64_t *)(frame + 0xba8) = 0x101fdd770;  /* 0x101556b5c */
    *(uint64_t *)(frame + 0xba4) = 0x2be0;  /* 0x101556b64 */
    *(uint64_t *)(frame + 0xb98) = 0x101fdd770;  /* 0x101556b68 */
    *(uint64_t *)(frame + 0xbd4) = 0x2bd7;  /* 0x101556b70 */
    *(uint64_t *)(frame + 0xbc8) = 0x101fdd770;  /* 0x101556b74 */
    *(uint64_t *)(frame + 0xbc4) = 0x2bda;  /* 0x101556b7c */
    *(uint64_t *)(frame + 0xbb8) = 0x101fdd770;  /* 0x101556b80 */
    *(uint64_t *)(frame + 0xbf4) = 0x2bd0;  /* 0x101556b88 */
    *(uint64_t *)(frame + 0xbe8) = 0x101fdd770;  /* 0x101556b8c */
    *(uint64_t *)(frame + 0xbe4) = 0x2bd4;  /* 0x101556b94 */
    *(uint64_t *)(frame + 0xbd8) = 0x101fdd770;  /* 0x101556b98 */
    *(uint64_t *)(frame + 0xc14) = 0x2bc9;  /* 0x101556ba0 */
    *(uint64_t *)(frame + 0xc08) = 0x101fdd770;  /* 0x101556ba4 */
    *(uint64_t *)(frame + 0xc04) = 0x2bcd;  /* 0x101556bac */
    *(uint64_t *)(frame + 0xbf8) = 0x101fdd770;  /* 0x101556bb0 */
    *(uint64_t *)(frame + 0xc34) = 0x2bc1;  /* 0x101556bb8 */
    *(uint64_t *)(frame + 0xc28) = 0x101fdd770;  /* 0x101556bbc */
    *(uint64_t *)(frame + 0xc24) = 0x2bc4;  /* 0x101556bc4 */
    *(uint64_t *)(frame + 0xc18) = 0x101fdd770;  /* 0x101556bc8 */
    *(uint64_t *)(frame + 0xc54) = 0x2bb9;  /* 0x101556bd0 */
    *(uint64_t *)(frame + 0xc48) = 0x101fdd770;  /* 0x101556bd4 */
    *(uint64_t *)(frame + 0xc44) = 0x2bbe;  /* 0x101556bdc */
    *(uint64_t *)(frame + 0xc38) = 0x101fdd770;  /* 0x101556be0 */
    *(uint64_t *)(frame + 0xc74) = 0x2bb2;  /* 0x101556be8 */
    *(uint64_t *)(frame + 0xc68) = 0x101fdd770;  /* 0x101556bec */
    *(uint64_t *)(frame + 0xc64) = 0x2bb5;  /* 0x101556bf4 */
    *(uint64_t *)(frame + 0xc58) = 0x101fdd770;  /* 0x101556bf8 */
    *(uint64_t *)(frame + 0xc94) = 0x2bab;  /* 0x101556c00 */
    *(uint64_t *)(frame + 0xc88) = 0x101fdd770;  /* 0x101556c04 */
    *(uint64_t *)(frame + 0xc84) = 0x2baf;  /* 0x101556c0c */
    *(uint64_t *)(frame + 0xc78) = 0x101fdd770;  /* 0x101556c10 */
    *(uint64_t *)(frame + 0xcb4) = 0x2ba4;  /* 0x101556c18 */
    *(uint64_t *)(frame + 0xca8) = 0x101fdd770;  /* 0x101556c1c */
    *(uint64_t *)(frame + 0xca4) = 0x2ba8;  /* 0x101556c24 */
    *(uint64_t *)(frame + 0xc98) = 0x101fdd770;  /* 0x101556c28 */
    *(uint64_t *)(frame + 0xcd4) = 0x2b99;  /* 0x101556c30 */
    *(uint64_t *)(frame + 0xcc8) = 0x101fdd770;  /* 0x101556c34 */
    *(uint64_t *)(frame + 0xcc4) = 0x2b9c;  /* 0x101556c3c */
    *(uint64_t *)(frame + 0xcb8) = 0x101fdd770;  /* 0x101556c40 */
    *(uint64_t *)(frame + 0xcf4) = 0x2b93;  /* 0x101556c48 */
    *(uint64_t *)(frame + 0xce8) = 0x101fdd770;  /* 0x101556c4c */
    *(uint64_t *)(frame + 0xce4) = 0x2b96;  /* 0x101556c54 */
    *(uint64_t *)(frame + 0xcd8) = 0x101fdd770;  /* 0x101556c58 */
    *(uint64_t *)(frame + 0xd14) = 0x2b8c;  /* 0x101556c60 */
    *(uint64_t *)(frame + 0xd08) = 0x101fdd770;  /* 0x101556c64 */
    *(uint64_t *)(frame + 0xd04) = 0x2b8f;  /* 0x101556c6c */
    *(uint64_t *)(frame + 0xcf8) = 0x101fdd770;  /* 0x101556c70 */
    *(uint64_t *)(frame + 0xd34) = 0x2b86;  /* 0x101556c78 */
    *(uint64_t *)(frame + 0xd28) = 0x101fdd770;  /* 0x101556c7c */
    *(uint64_t *)(frame + 0xd24) = 0x2b89;  /* 0x101556c84 */
    *(uint64_t *)(frame + 0xd18) = 0x101fdd770;  /* 0x101556c88 */
    *(uint64_t *)(frame + 0xd54) = 0x2b80;  /* 0x101556c90 */
    *(uint64_t *)(frame + 0xd48) = 0x101fdd770;  /* 0x101556c94 */
    *(uint64_t *)(frame + 0xd44) = 0x2b83;  /* 0x101556c9c */
    *(uint64_t *)(frame + 0xd38) = 0x101fdd770;  /* 0x101556ca0 */
    *(uint64_t *)(frame + 0xd74) = 0x2b76;  /* 0x101556ca8 */
    *(uint64_t *)(frame + 0xd68) = 0x101fdd770;  /* 0x101556cac */
    *(uint64_t *)(frame + 0xd64) = 0x2b7d;  /* 0x101556cb4 */
    *(uint64_t *)(frame + 0xd58) = 0x101fdd770;  /* 0x101556cb8 */
    *(uint64_t *)(frame + 0xd94) = 0x2b6f;  /* 0x101556cc0 */
    *(uint64_t *)(frame + 0xd88) = 0x101fdd770;  /* 0x101556cc4 */
    *(uint64_t *)(frame + 0xd84) = 0x2b72;  /* 0x101556ccc */
    *(uint64_t *)(frame + 0xd78) = 0x101fdd770;  /* 0x101556cd0 */
    *(uint64_t *)(frame + 0xdb4) = 0x2b67;  /* 0x101556cd8 */
    *(uint64_t *)(frame + 0xda8) = 0x101fdd770;  /* 0x101556cdc */
    *(uint64_t *)(frame + 0xda4) = 0x2b6b;  /* 0x101556ce4 */
    *(uint64_t *)(frame + 0xd98) = 0x101fdd770;  /* 0x101556ce8 */
    *(uint64_t *)(frame + 0xdd4) = 0x2b61;  /* 0x101556cf0 */
    *(uint64_t *)(frame + 0xdc8) = 0x101fdd770;  /* 0x101556cf4 */
    *(uint64_t *)(frame + 0xdc4) = 0x2b64;  /* 0x101556cfc */
    *(uint64_t *)(frame + 0xdb8) = 0x101fdd770;  /* 0x101556d00 */
    *(uint64_t *)(frame + 0xdf4) = 0x2b59;  /* 0x101556d08 */
    *(uint64_t *)(frame + 0xde8) = 0x101fdd770;  /* 0x101556d0c */
    *(uint64_t *)(frame + 0xde4) = 0x2b5d;  /* 0x101556d14 */
    *(uint64_t *)(frame + 0xdd8) = 0x101fdd770;  /* 0x101556d18 */
    *(uint64_t *)(frame + 0xe14) = 0x2b53;  /* 0x101556d20 */
    *(uint64_t *)(frame + 0xe08) = 0x101fdd770;  /* 0x101556d24 */
    *(uint64_t *)(frame + 0xe04) = 0x2b56;  /* 0x101556d2c */
    *(uint64_t *)(frame + 0xdf8) = 0x101fdd770;  /* 0x101556d30 */
    *(uint64_t *)(frame + 0xe34) = 0x2b4d;  /* 0x101556d38 */
    *(uint64_t *)(frame + 0xe28) = 0x101fdd770;  /* 0x101556d3c */
    *(uint64_t *)(frame + 0xe24) = 0x2b50;  /* 0x101556d44 */
    *(uint64_t *)(frame + 0xe18) = 0x101fdd770;  /* 0x101556d48 */
    *(uint64_t *)(frame + 0xe54) = 0x2b46;  /* 0x101556d50 */
    *(uint64_t *)(frame + 0xe48) = 0x101fdd770;  /* 0x101556d54 */
    *(uint64_t *)(frame + 0xe44) = 0x2b4a;  /* 0x101556d5c */
    *(uint64_t *)(frame + 0xe38) = 0x101fdd770;  /* 0x101556d60 */
    *(uint64_t *)(frame + 0xe74) = 0x2b3f;  /* 0x101556d68 */
    *(uint64_t *)(frame + 0xe68) = 0x101fdd770;  /* 0x101556d6c */
    *(uint64_t *)(frame + 0xe64) = 0x2b42;  /* 0x101556d74 */
    *(uint64_t *)(frame + 0xe58) = 0x101fdd770;  /* 0x101556d78 */
    *(uint64_t *)(frame + 0xe94) = 0x2b37;  /* 0x101556d80 */
    *(uint64_t *)(frame + 0xe88) = 0x101fdd770;  /* 0x101556d84 */
    *(uint64_t *)(frame + 0xe84) = 0x2b3b;  /* 0x101556d8c */
    *(uint64_t *)(frame + 0xe78) = 0x101fdd770;  /* 0x101556d90 */
    *(uint64_t *)(frame + 0xeb4) = 0x2b31;  /* 0x101556d98 */
    *(uint64_t *)(frame + 0xea8) = 0x101fdd770;  /* 0x101556d9c */
    *(uint64_t *)(frame + 0xea4) = 0x2b34;  /* 0x101556da4 */
    *(uint64_t *)(frame + 0xe98) = 0x101fdd770;  /* 0x101556da8 */
    *(uint64_t *)(frame + 0xed4) = 0x2b2b;  /* 0x101556db0 */
    *(uint64_t *)(frame + 0xec8) = 0x101fdd770;  /* 0x101556db4 */
    *(uint64_t *)(frame + 0xec4) = 0x2b2e;  /* 0x101556dbc */
    *(uint64_t *)(frame + 0xeb8) = 0x101fdd770;  /* 0x101556dc0 */
    *(uint64_t *)(frame + 0xef4) = 0x2b25;  /* 0x101556dc8 */
    *(uint64_t *)(frame + 0xee8) = 0x101fdd770;  /* 0x101556dcc */
    *(uint64_t *)(frame + 0xee4) = 0x2b28;  /* 0x101556dd4 */
    *(uint64_t *)(frame + 0xed8) = 0x101fdd770;  /* 0x101556dd8 */
    *(uint64_t *)(frame + 0xf14) = 0x2b1e;  /* 0x101556de0 */
    *(uint64_t *)(frame + 0xf08) = 0x101fdd770;  /* 0x101556de4 */
    *(uint64_t *)(frame + 0xf04) = 0x2b22;  /* 0x101556dec */
    *(uint64_t *)(frame + 0xef8) = 0x101fdd770;  /* 0x101556df0 */
    *(uint64_t *)(frame + 0xf34) = 0x2b15;  /* 0x101556df8 */
    *(uint64_t *)(frame + 0xf28) = 0x101fdd770;  /* 0x101556dfc */
    *(uint64_t *)(frame + 0xf24) = 0x2b1b;  /* 0x101556e04 */
    *(uint64_t *)(frame + 0xf18) = 0x101fdd770;  /* 0x101556e08 */
    *(uint64_t *)(frame + 0xf54) = 0x2b0f;  /* 0x101556e10 */
    *(uint64_t *)(frame + 0xf48) = 0x101fdd770;  /* 0x101556e14 */
    *(uint64_t *)(frame + 0xf44) = 0x2b12;  /* 0x101556e1c */
    *(uint64_t *)(frame + 0xf38) = 0x101fdd770;  /* 0x101556e20 */
    *(uint64_t *)(frame + 0xf74) = 0x2b09;  /* 0x101556e28 */
    *(uint64_t *)(frame + 0xf68) = 0x101fdd770;  /* 0x101556e2c */
    *(uint64_t *)(frame + 0xf64) = 0x2b0c;  /* 0x101556e34 */
    *(uint64_t *)(frame + 0xf58) = 0x101fdd770;  /* 0x101556e38 */
    *(uint64_t *)(frame + 0xf94) = 0x2b01;  /* 0x101556e40 */
    *(uint64_t *)(frame + 0xf88) = 0x101fdd770;  /* 0x101556e44 */
    *(uint64_t *)(frame + 0xf84) = 0x2b04;  /* 0x101556e4c */
    *(uint64_t *)(frame + 0xf78) = 0x101fdd770;  /* 0x101556e50 */
    *(uint64_t *)(frame + 0xfb4) = 0x2afa;  /* 0x101556e58 */
    *(uint64_t *)(frame + 0xfa8) = 0x101fdd770;  /* 0x101556e5c */
    *(uint64_t *)(frame + 0xfa4) = 0x2afd;  /* 0x101556e64 */
    *(uint64_t *)(frame + 0xf98) = 0x101fdd770;  /* 0x101556e68 */
    *(uint64_t *)(frame + 0xfd4) = 0x2af4;  /* 0x101556e70 */
    *(uint64_t *)(frame + 0xfc8) = 0x101fdd770;  /* 0x101556e74 */
    *(uint64_t *)(frame + 0xfc4) = 0x2af7;  /* 0x101556e7c */
    *(uint64_t *)(frame + 0xfb8) = 0x101fdd770;  /* 0x101556e80 */
    *(uint64_t *)(frame + 0xff4) = 0x2aee;  /* 0x101556e88 */
    *(uint64_t *)(frame + 0xfe8) = 0x101fdd770;  /* 0x101556e8c */
    *(uint64_t *)(frame + 0xfe4) = 0x2af1;  /* 0x101556e94 */
    *(uint64_t *)(frame + 0xfd8) = 0x101fdd770;  /* 0x101556e98 */
    *(uint64_t *)(frame + 0x1014) = 0x2ae7;  /* 0x101556ea0 */
    *(uint64_t *)(frame + 0x1008) = 0x101fdd770;  /* 0x101556ea4 */
    *(uint64_t *)(frame + 0x1004) = 0x2aea;  /* 0x101556eac */
    *(uint64_t *)(frame + 0xff8) = 0x101fdd770;  /* 0x101556eb0 */
    *(uint64_t *)(frame + 0x1034) = 0x2adf;  /* 0x101556eb8 */
    *(uint64_t *)(frame + 0x1028) = 0x101fdd770;  /* 0x101556ebc */
    *(uint64_t *)(frame + 0x1024) = 0x2ae3;  /* 0x101556ec4 */
    *(uint64_t *)(frame + 0x1018) = 0x101fdd770;  /* 0x101556ec8 */
    *(uint64_t *)(frame + 0x1054) = 0x2ad6;  /* 0x101556ed0 */
    *(uint64_t *)(frame + 0x1048) = 0x101fdd770;  /* 0x101556ed4 */
    *(uint64_t *)(frame + 0x1044) = 0x2adb;  /* 0x101556edc */
    *(uint64_t *)(frame + 0x1038) = 0x101fdd770;  /* 0x101556ee0 */
    *(uint64_t *)(frame + 0x1074) = 0x2ad0;  /* 0x101556ee8 */
    *(uint64_t *)(frame + 0x1068) = 0x101fdd770;  /* 0x101556eec */
    *(uint64_t *)(frame + 0x1064) = 0x2ad3;  /* 0x101556ef4 */
    *(uint64_t *)(frame + 0x1058) = 0x101fdd770;  /* 0x101556ef8 */
    *(uint64_t *)(frame + 0x1094) = 0x2ac8;  /* 0x101556f00 */
    *(uint64_t *)(frame + 0x1088) = 0x101fdd770;  /* 0x101556f04 */
    *(uint64_t *)(frame + 0x1084) = 0x2acc;  /* 0x101556f0c */
    *(uint64_t *)(frame + 0x1078) = 0x101fdd770;  /* 0x101556f10 */
    *(uint64_t *)(frame + 0x10b4) = 0x2ac0;  /* 0x101556f18 */
    *(uint64_t *)(frame + 0x10a8) = 0x101fdd770;  /* 0x101556f1c */
    *(uint64_t *)(frame + 0x10a4) = 0x2ac5;  /* 0x101556f24 */
    *(uint64_t *)(frame + 0x1098) = 0x101fdd770;  /* 0x101556f28 */
    *(uint64_t *)(frame + 0x10d4) = 0x2ab7;  /* 0x101556f30 */
    *(uint64_t *)(frame + 0x10c8) = 0x101fdd770;  /* 0x101556f34 */
    *(uint64_t *)(frame + 0x10c4) = 0x2abd;  /* 0x101556f3c */
    *(uint64_t *)(frame + 0x10b8) = 0x101fdd770;  /* 0x101556f40 */
    *(uint64_t *)(frame + 0x10f4) = 0x2ab1;  /* 0x101556f48 */
    *(uint64_t *)(frame + 0x10e8) = 0x101fdd770;  /* 0x101556f4c */
    *(uint64_t *)(frame + 0x10e4) = 0x2ab4;  /* 0x101556f54 */
    *(uint64_t *)(frame + 0x10d8) = 0x101fdd770;  /* 0x101556f58 */
    *(uint64_t *)(frame + 0x1114) = 0x2aab;  /* 0x101556f60 */
    *(uint64_t *)(frame + 0x1108) = 0x101fdd770;  /* 0x101556f64 */
    *(uint64_t *)(frame + 0x1104) = 0x2aae;  /* 0x101556f6c */
    *(uint64_t *)(frame + 0x10f8) = 0x101fdd770;  /* 0x101556f70 */
    *(uint64_t *)(frame + 0x1134) = 0x2aa5;  /* 0x101556f78 */
    *(uint64_t *)(frame + 0x1128) = 0x101fdd770;  /* 0x101556f7c */
    *(uint64_t *)(frame + 0x1124) = 0x2aa8;  /* 0x101556f84 */
    *(uint64_t *)(frame + 0x1118) = 0x101fdd770;  /* 0x101556f88 */
    *(uint64_t *)(frame + 0x1154) = 0x2a9f;  /* 0x101556f90 */
    *(uint64_t *)(frame + 0x1148) = 0x101fdd770;  /* 0x101556f94 */
    *(uint64_t *)(frame + 0x1144) = 0x2aa2;  /* 0x101556f9c */
    *(uint64_t *)(frame + 0x1138) = 0x101fdd770;  /* 0x101556fa0 */
    *(uint64_t *)(frame + 0x1174) = 0x2a99;  /* 0x101556fa8 */
    *(uint64_t *)(frame + 0x1168) = 0x101fdd770;  /* 0x101556fac */
    *(uint64_t *)(frame + 0x1164) = 0x2a9c;  /* 0x101556fb4 */
    *(uint64_t *)(frame + 0x1158) = 0x101fdd770;  /* 0x101556fb8 */
    *(uint64_t *)(frame + 0x1194) = 0x2a93;  /* 0x101556fc0 */
    *(uint64_t *)(frame + 0x1188) = 0x101fdd770;  /* 0x101556fc4 */
    *(uint64_t *)(frame + 0x1184) = 0x2a96;  /* 0x101556fcc */
    *(uint64_t *)(frame + 0x1178) = 0x101fdd770;  /* 0x101556fd0 */
    *(uint64_t *)(frame + 0x11b4) = 0x2a89;  /* 0x101556fd8 */
    *(uint64_t *)(frame + 0x11a8) = 0x101fdd770;  /* 0x101556fdc */
    *(uint64_t *)(frame + 0x11a4) = 0x2a8d;  /* 0x101556fe4 */
    *(uint64_t *)(frame + 0x1198) = 0x101fdd770;  /* 0x101556fe8 */
    *(uint64_t *)(frame + 0x11d4) = 0x2a82;  /* 0x101556ff0 */
    *(uint64_t *)(frame + 0x11c8) = 0x101fdd770;  /* 0x101556ff4 */
    *(uint64_t *)(frame + 0x11c4) = 0x2a86;  /* 0x101556ffc */
    *(uint64_t *)(frame + 0x11b8) = 0x101fdd770;  /* 0x101557000 */
    *(uint64_t *)(frame + 0x11f8) = 0x101fdd770;  /* 0x101557004 */
    *(uint64_t *)(frame + 0x11f4) = 0x2a78;  /* 0x10155700c */
    *(uint64_t *)(frame + 0x11e8) = 0x101fdd770;  /* 0x101557010 */
    *(uint64_t *)(frame + 0x11e4) = 0x2a7f;  /* 0x101557018 */
    *(uint64_t *)(frame + 0x1218) = 0x101fdd770;  /* 0x10155701c */
    *(uint64_t *)(frame + 0x1214) = 0x2a71;  /* 0x101557024 */
    *(uint64_t *)(frame + 0x1208) = 0x101fdd770;  /* 0x101557028 */
    *(uint64_t *)(frame + 0x1204) = 0x2a74;  /* 0x101557030 */
    *(uint64_t *)(frame + 0x1238) = 0x101fdd770;  /* 0x101557034 */
    *(uint64_t *)(frame + 0x1234) = 0x2a67;  /* 0x10155703c */
    *(uint64_t *)(frame + 0x1228) = 0x101fdd770;  /* 0x101557040 */
    *(uint64_t *)(frame + 0x1224) = 0x2a6b;  /* 0x101557048 */
    *(uint64_t *)(frame + 0x1258) = 0x101fdd770;  /* 0x10155704c */
    *(uint64_t *)(frame + 0x1254) = 0x2a61;  /* 0x101557054 */
    *(uint64_t *)(frame + 0x1248) = 0x101fdd770;  /* 0x101557058 */
    *(uint64_t *)(frame + 0x1244) = 0x2a64;  /* 0x101557060 */
    *(uint64_t *)(frame + 0x1278) = 0x101fdd770;  /* 0x101557064 */
    *(uint64_t *)(frame + 0x1274) = 0x2a5b;  /* 0x10155706c */
    *(uint64_t *)(frame + 0x1268) = 0x101fdd770;  /* 0x101557070 */
    *(uint64_t *)(frame + 0x1264) = 0x2a5e;  /* 0x101557078 */
    *(uint64_t *)(frame + 0x1298) = 0x101fdd770;  /* 0x10155707c */
    *(uint64_t *)(frame + 0x1294) = 0x2a55;  /* 0x101557084 */
    *(uint64_t *)(frame + 0x1288) = 0x101fdd770;  /* 0x101557088 */
    *(uint64_t *)(frame + 0x1284) = 0x2a58;  /* 0x101557090 */
    *(uint64_t *)(frame + 0x12b8) = 0x101fdd770;  /* 0x101557094 */
    *(uint64_t *)(frame + 0x12b4) = 0x2a4f;  /* 0x10155709c */
    *(uint64_t *)(frame + 0x12a8) = 0x101fdd770;  /* 0x1015570a0 */
    *(uint64_t *)(frame + 0x12a4) = 0x2a52;  /* 0x1015570a8 */
    *(uint64_t *)(frame + 0x12d8) = 0x101fdd770;  /* 0x1015570ac */
    *(uint64_t *)(frame + 0x12d4) = 0x2a46;  /* 0x1015570b4 */
    *(uint64_t *)(frame + 0x12c8) = 0x101fdd770;  /* 0x1015570b8 */
    *(uint64_t *)(frame + 0x12c4) = 0x2a4b;  /* 0x1015570c0 */
    *(uint64_t *)(frame + 0x12f8) = 0x101fdd770;  /* 0x1015570c4 */
    *(uint64_t *)(frame + 0x12f4) = 0x2a3f;  /* 0x1015570cc */
    *(uint64_t *)(frame + 0x12e8) = 0x101fdd770;  /* 0x1015570d0 */
    *(uint64_t *)(frame + 0x12e4) = 0x2a42;  /* 0x1015570d8 */
    *(uint64_t *)(frame + 0x1318) = 0x101fdd770;  /* 0x1015570dc */
    *(uint64_t *)(frame + 0x1314) = 0x2a38;  /* 0x1015570e4 */
    *(uint64_t *)(frame + 0x1308) = 0x101fdd770;  /* 0x1015570e8 */
    *(uint64_t *)(frame + 0x1304) = 0x2a3b;  /* 0x1015570f0 */
    *(uint64_t *)(frame + 0x1338) = 0x101fdd770;  /* 0x1015570f4 */
    *(uint64_t *)(frame + 0x1334) = 0x2a32;  /* 0x1015570fc */
    *(uint64_t *)(frame + 0x1328) = 0x101fdd770;  /* 0x101557100 */
    *(uint64_t *)(frame + 0x1324) = 0x2a35;  /* 0x101557108 */
    *(uint64_t *)(frame + 0x1358) = 0x101fdd770;  /* 0x10155710c */
    *(uint64_t *)(frame + 0x1354) = 0x2a2c;  /* 0x101557114 */
    *(uint64_t *)(frame + 0x1348) = 0x101fdd770;  /* 0x101557118 */
    *(uint64_t *)(frame + 0x1344) = 0x2a2f;  /* 0x101557120 */
    *(uint64_t *)(frame + 0x1378) = 0x101fdd770;  /* 0x101557124 */
    *(uint64_t *)(frame + 0x1374) = 0x2a26;  /* 0x10155712c */
    *(uint64_t *)(frame + 0x1368) = 0x101fdd770;  /* 0x101557130 */
    *(uint64_t *)(frame + 0x1364) = 0x2a29;  /* 0x101557138 */
    *(uint64_t *)(frame + 0x1398) = 0x101fdd770;  /* 0x10155713c */
    *(uint64_t *)(frame + 0x1394) = 0x2a1e;  /* 0x101557144 */
    *(uint64_t *)(frame + 0x1388) = 0x101fdd770;  /* 0x101557148 */
    *(uint64_t *)(frame + 0x1384) = 0x2a23;  /* 0x101557150 */
    *(uint64_t *)(frame + 0x13b8) = 0x101fdd770;  /* 0x101557154 */
    *(uint64_t *)(frame + 0x13b4) = 0x2a14;  /* 0x10155715c */
    *(uint64_t *)(frame + 0x13a8) = 0x101fdd770;  /* 0x101557160 */
    *(uint64_t *)(frame + 0x13a4) = 0x2a17;  /* 0x101557168 */
    *(uint64_t *)(frame + 0x13d8) = 0x101fdd770;  /* 0x10155716c */
    *(uint64_t *)(frame + 0x13d4) = 0x2a0d;  /* 0x101557174 */
    *(uint64_t *)(frame + 0x13c8) = 0x101fdd770;  /* 0x101557178 */
    *(uint64_t *)(frame + 0x13c4) = 0x2a11;  /* 0x101557180 */
    *(uint64_t *)(frame + 0x13f8) = 0x101fdd770;  /* 0x101557184 */
    *(uint64_t *)(frame + 0x13f4) = 0x2a06;  /* 0x10155718c */
    *(uint64_t *)(frame + 0x13e8) = 0x101fdd770;  /* 0x101557190 */
    *(uint64_t *)(frame + 0x13e4) = 0x2a0a;  /* 0x101557198 */
    *(uint64_t *)(frame + 0x1418) = 0x101fdd770;  /* 0x10155719c */
    *(uint64_t *)(frame + 0x1414) = 0x29ff;  /* 0x1015571a4 */
    *(uint64_t *)(frame + 0x1408) = 0x101fdd770;  /* 0x1015571a8 */
    *(uint64_t *)(frame + 0x1404) = 0x2a03;  /* 0x1015571b0 */
    *(uint64_t *)(frame + 0x1438) = 0x101fdd770;  /* 0x1015571b4 */
    *(uint64_t *)(frame + 0x1434) = 0x29f9;  /* 0x1015571bc */
    *(uint64_t *)(frame + 0x1428) = 0x101fdd770;  /* 0x1015571c0 */
    *(uint64_t *)(frame + 0x1424) = 0x29fc;  /* 0x1015571c8 */
    *(uint64_t *)(frame + 0x1458) = 0x101fdd770;  /* 0x1015571cc */
    *(uint64_t *)(frame + 0x1454) = 0x29f2;  /* 0x1015571d4 */
    *(uint64_t *)(frame + 0x1448) = 0x101fdd770;  /* 0x1015571d8 */
    *(uint64_t *)(frame + 0x1444) = 0x29f5;  /* 0x1015571e0 */
    *(uint64_t *)(frame + 0x1478) = 0x101fdd770;  /* 0x1015571e4 */
    *(uint64_t *)(frame + 0x1474) = 0x29eb;  /* 0x1015571ec */
    *(uint64_t *)(frame + 0x1468) = 0x101fdd770;  /* 0x1015571f0 */
    *(uint64_t *)(frame + 0x1464) = 0x29ee;  /* 0x1015571f8 */
    *(uint64_t *)(frame + 0x1498) = 0x101fdd770;  /* 0x1015571fc */
    *(uint64_t *)(frame + 0x1494) = 0x29e4;  /* 0x101557204 */
    *(uint64_t *)(frame + 0x1488) = 0x101fdd770;  /* 0x101557208 */
    *(uint64_t *)(frame + 0x1484) = 0x29e7;  /* 0x101557210 */
    *(uint64_t *)(frame + 0x14b8) = 0x101fdd770;  /* 0x101557214 */
    *(uint64_t *)(frame + 0x14b4) = 0x29de;  /* 0x10155721c */
    *(uint64_t *)(frame + 0x14a8) = 0x101fdd770;  /* 0x101557220 */
    *(uint64_t *)(frame + 0x14a4) = 0x29e1;  /* 0x101557228 */
    *(uint64_t *)(frame + 0x14d8) = 0x101fdd770;  /* 0x10155722c */
    *(uint64_t *)(frame + 0x14d4) = 0x29d8;  /* 0x101557234 */
    *(uint64_t *)(frame + 0x14c8) = 0x101fdd770;  /* 0x101557238 */
    *(uint64_t *)(frame + 0x14c4) = 0x29db;  /* 0x101557240 */
    *(uint64_t *)(frame + 0x14f8) = 0x101fdd770;  /* 0x101557244 */
    *(uint64_t *)(frame + 0x14f4) = 0x29d0;  /* 0x10155724c */
    *(uint64_t *)(frame + 0x14e8) = 0x101fdd770;  /* 0x101557250 */
    *(uint64_t *)(frame + 0x14e4) = 0x29d5;  /* 0x101557258 */
    *(uint64_t *)(frame + 0x1518) = 0x101fdd770;  /* 0x10155725c */
    *(uint64_t *)(frame + 0x1514) = 0x29ca;  /* 0x101557264 */
    *(uint64_t *)(frame + 0x1508) = 0x101fdd770;  /* 0x101557268 */
    *(uint64_t *)(frame + 0x1504) = 0x29cd;  /* 0x101557270 */
    *(uint64_t *)(frame + 0x1564) = 0x2e07;  /* 0x101557278 */
    *(uint64_t *)(frame + 0x1558) = 0x101fdd770;  /* 0x10155727c */
    *(uint64_t *)(frame + 0x1554) = 0x2e07;  /* 0x101557280 */
    *(uint64_t *)(frame + 0x1548) = 0x101fdd770;  /* 0x101557284 */
    *(uint64_t *)(frame + 0x1544) = 0x2e07;  /* 0x101557288 */
    *(uint64_t *)(frame + 0x1594) = 0x2e07;  /* 0x10155728c */
    *(uint64_t *)(frame + 0x1588) = 0x101fdd770;  /* 0x101557290 */
    *(uint64_t *)(frame + 0x1584) = 0x2e07;  /* 0x101557294 */
    *(uint64_t *)(frame + 0x1578) = 0x101fdd770;  /* 0x101557298 */
    *(uint64_t *)(frame + 0x1574) = 0x2e07;  /* 0x10155729c */
    *(uint64_t *)(frame + 0x1568) = 0x101fdd770;  /* 0x1015572a0 */
    *(uint64_t *)(frame + 0x15c4) = 0x2e07;  /* 0x1015572a4 */
    *(uint64_t *)(frame + 0x15b8) = 0x101fdd770;  /* 0x1015572a8 */
    *(uint64_t *)(frame + 0x15b4) = 0x2e07;  /* 0x1015572ac */
    *(uint64_t *)(frame + 0x15a8) = 0x101fdd770;  /* 0x1015572b0 */
    *(uint64_t *)(frame + 0x15a4) = 0x2e07;  /* 0x1015572b4 */
    *(uint64_t *)(frame + 0x1598) = 0x101fdd770;  /* 0x1015572b8 */
    *(uint64_t *)(frame + 0x15f4) = 0x2e07;  /* 0x1015572bc */
    *(uint64_t *)(frame + 0x15e8) = 0x101fdd770;  /* 0x1015572c0 */
    *(uint64_t *)(frame + 0x15e4) = 0x2e07;  /* 0x1015572c4 */
    *(uint64_t *)(frame + 0x15d8) = 0x101fdd770;  /* 0x1015572c8 */
    *(uint64_t *)(frame + 0x15d4) = 0x2e07;  /* 0x1015572cc */
    *(uint64_t *)(frame + 0x15c8) = 0x101fdd770;  /* 0x1015572d0 */
    *(uint64_t *)(frame + 0x1624) = 0x2e07;  /* 0x1015572d4 */
    *(uint64_t *)(frame + 0x1618) = 0x101fdd770;  /* 0x1015572d8 */
    *(uint64_t *)(frame + 0x1614) = 0x2e07;  /* 0x1015572dc */
    *(uint64_t *)(frame + 0x1608) = 0x101fdd770;  /* 0x1015572e0 */
    *(uint64_t *)(frame + 0x1604) = 0x2e07;  /* 0x1015572e4 */
    *(uint64_t *)(frame + 0x15f8) = 0x101fdd770;  /* 0x1015572e8 */
    *(uint64_t *)(frame + 0x1654) = 0x2e07;  /* 0x1015572ec */
    *(uint64_t *)(frame + 0x1648) = 0x101fdd770;  /* 0x1015572f0 */
    *(uint64_t *)(frame + 0x1644) = 0x2e07;  /* 0x1015572f4 */
    *(uint64_t *)(frame + 0x1638) = 0x101fdd770;  /* 0x1015572f8 */
    *(uint64_t *)(frame + 0x1634) = 0x2e07;  /* 0x1015572fc */
    *(uint64_t *)(frame + 0x1628) = 0x101fdd770;  /* 0x101557300 */
    *(uint64_t *)(frame + 0x1684) = 0x2e07;  /* 0x101557304 */
    *(uint64_t *)(frame + 0x1678) = 0x101fdd770;  /* 0x101557308 */
    *(uint64_t *)(frame + 0x1674) = 0x2e07;  /* 0x10155730c */
    *(uint64_t *)(frame + 0x1668) = 0x101fdd770;  /* 0x101557310 */
    *(uint64_t *)(frame + 0x1664) = 0x2e07;  /* 0x101557314 */
    *(uint64_t *)(frame + 0x1658) = 0x101fdd770;  /* 0x101557318 */
    *(uint64_t *)(frame + 0x1d98) = 0x101fdd770;  /* 0x10155731c */
    *(uint64_t *)(frame + 0x16a8) = 0x101fdd770;  /* 0x101557320 */
    *(uint64_t *)(frame + 0x16a4) = 0x2e07;  /* 0x101557324 */
    *(uint64_t *)(frame + 0x1698) = 0x101fdd770;  /* 0x101557328 */
    *(uint64_t *)(frame + 0x1694) = 0x2e07;  /* 0x10155732c */
    *(uint64_t *)(frame + 0x1688) = 0x101fdd770;  /* 0x101557330 */
    *(uint64_t *)(frame + 0x1d18) = 0x101fdd770;  /* 0x101557334 */
    *(uint64_t *)(frame + 0x16c4) = 0x2e07;  /* 0x101557338 */
    *(uint64_t *)(frame + 0x16b4) = 0x2e07;  /* 0x10155733c */
    *(uint64_t *)(frame + 0x16b8) = 0x101fdd770;  /* 0x101557348 */
    *(uint64_t *)(frame + 0x1c98) = 0x101fdd770;  /* 0x10155734c */
    *(uint64_t *)(frame + 0x16e8) = 0x102011e00;  /* 0x101557350 */
    *(uint64_t *)(frame + 0x16d8) = 0x102011e10;  /* 0x10155735c */
    *(uint64_t *)(frame + 0x16c8) = 0x101fdd770;  /* 0x101557360 */
    *(uint64_t *)(frame + 0x1828) = 0x102011ce0;  /* 0x101557368 */
    *(uint64_t *)(frame + 0x17c4) = 0x2ddb;  /* 0x101557370 */
    *(uint64_t *)(frame + 0x16f8) = 0x101fdd770;  /* 0x101557374 */
    *(uint64_t *)(frame + 0x16f4) = 0x2dd0;  /* 0x101557378 */
    *(uint64_t *)(frame + 0x1718) = 0x102011de0;  /* 0x101557384 */
    *(uint64_t *)(frame + 0x1708) = 0x102011df0;  /* 0x101557390 */
    *(uint64_t *)(frame + 0x1738) = 0x102011dc0;  /* 0x10155739c */
    *(uint64_t *)(frame + 0x1728) = 0x102011dd0;  /* 0x1015573a8 */
    *(uint64_t *)(frame + 0x1758) = 0x102011da0;  /* 0x1015573b4 */
    *(uint64_t *)(frame + 0x1748) = 0x102011db0;  /* 0x1015573c0 */
    *(uint64_t *)(frame + 0x1778) = 0x102011d80;  /* 0x1015573cc */
    *(uint64_t *)(frame + 0x1768) = 0x102011d90;  /* 0x1015573d8 */
    *(uint64_t *)(frame + 0x1798) = 0x102011d60;  /* 0x1015573e4 */
    *(uint64_t *)(frame + 0x1788) = 0x102011d70;  /* 0x1015573f0 */
    *(uint64_t *)(frame + 0x17b8) = 0x102011d40;  /* 0x1015573fc */
    *(uint64_t *)(frame + 0x17a8) = 0x102011d50;  /* 0x101557408 */
    *(uint64_t *)(frame + 0x17d8) = 0x102011d30;  /* 0x101557414 */
    *(uint64_t *)(frame + 0x17c8) = 0x101fdd770;  /* 0x101557420 */
    *(uint64_t *)(frame + 0x17f8) = 0x102011d10;  /* 0x101557424 */
    *(uint64_t *)(frame + 0x17e8) = 0x102011d20;  /* 0x101557430 */
    *(uint64_t *)(frame + 0x1818) = 0x102011cf0;  /* 0x10155743c */
    *(uint64_t *)(frame + 0x1808) = 0x102011d00;  /* 0x101557448 */
    *(uint64_t *)(frame + 0x18b8) = 0x102011c60;  /* 0x101557454 */
    *(uint64_t *)(frame + 0x1844) = 0x2dd0;  /* 0x10155745c */
    *(uint64_t *)(frame + 0x1848) = 0x101fdd770;  /* 0x101557468 */
    *(uint64_t *)(frame + 0x1868) = 0x102011cb0;  /* 0x10155746c */
    *(uint64_t *)(frame + 0x1858) = 0x102011cc0;  /* 0x101557478 */
    *(uint64_t *)(frame + 0x1888) = 0x102011c90;  /* 0x101557484 */
    *(uint64_t *)(frame + 0x1878) = 0x102011ca0;  /* 0x101557490 */
    *(uint64_t *)(frame + 0x18a8) = 0x102011c70;  /* 0x10155749c */
    *(uint64_t *)(frame + 0x1898) = 0x102011c80;  /* 0x1015574a8 */
    *(uint64_t *)(frame + 0x18c4) = 0x2dc7;  /* 0x1015574b0 */
    *(uint64_t *)(frame + 0x1984) = 0x2db9;  /* 0x1015574b4 */
    *(uint64_t *)(frame + 0x18d8) = 0x101fdd770;  /* 0x1015574c0 */
    *(uint64_t *)(frame + 0x18d4) = 0x2dc7;  /* 0x1015574c4 */
    *(uint64_t *)(frame + 0x18c8) = 0x101fdd770;  /* 0x1015574c8 */
    *(uint64_t *)(frame + 0x1978) = 0x102011be0;  /* 0x1015574d0 */
    *(uint64_t *)(frame + 0x18f4) = 0x2daa;  /* 0x1015574d4 */
    *(uint64_t *)(frame + 0x18e8) = 0x101fdd770;  /* 0x1015574d8 */
    *(uint64_t *)(frame + 0x18e4) = 0x2da7;  /* 0x1015574e0 */
    *(uint64_t *)(frame + 0x1908) = 0x102011c50;  /* 0x1015574ec */
    *(uint64_t *)(frame + 0x18f8) = 0x101fdd770;  /* 0x1015574f8 */
    *(uint64_t *)(frame + 0x1928) = 0x102011c30;  /* 0x1015574fc */
    *(uint64_t *)(frame + 0x1918) = 0x102011c40;  /* 0x101557508 */
    *(uint64_t *)(frame + 0x1948) = 0x102011c10;  /* 0x101557514 */
    *(uint64_t *)(frame + 0x1938) = 0x102011c20;  /* 0x101557520 */
    *(uint64_t *)(frame + 0x1968) = 0x102011bf0;  /* 0x10155752c */
    *(uint64_t *)(frame + 0x1958) = 0x102011c00;  /* 0x101557538 */
    *(uint64_t *)(frame + 0x1c28) = 0x101fdd770;  /* 0x101557544 */
    *(uint64_t *)(frame + 0x1a44) = 0x2daa;  /* 0x101557548 */
    *(uint64_t *)(frame + 0x1998) = 0x102011bd0;  /* 0x101557554 */
    *(uint64_t *)(frame + 0x1988) = 0x101fdd770;  /* 0x101557558 */
    *(uint64_t *)(frame + 0x19b8) = 0x102011bb0;  /* 0x101557564 */
    *(uint64_t *)(frame + 0x19a8) = 0x102011bc0;  /* 0x101557570 */
    *(uint64_t *)(frame + 0x19d8) = 0x102011b90;  /* 0x10155757c */
    *(uint64_t *)(frame + 0x19c8) = 0x102011ba0;  /* 0x101557588 */
    *(uint64_t *)(frame + 0x19f8) = 0x102011b70;  /* 0x101557594 */
    *(uint64_t *)(frame + 0x19e8) = 0x102011b80;  /* 0x1015575a0 */
    *(uint64_t *)(frame + 0x1a18) = 0x102011b50;  /* 0x1015575ac */
    *(uint64_t *)(frame + 0x1a08) = 0x102011b60;  /* 0x1015575b8 */
    *(uint64_t *)(frame + 0x1a38) = 0x102011b30;  /* 0x1015575c4 */
    *(uint64_t *)(frame + 0x1a28) = 0x102011b40;  /* 0x1015575d0 */
    *(uint64_t *)(frame + 0x1a58) = 0x102011b20;  /* 0x1015575dc */
    *(uint64_t *)(frame + 0x1a48) = 0x101fdd770;  /* 0x1015575e8 */
    *(uint64_t *)(frame + 0x1a78) = 0x102011b00;  /* 0x1015575ec */
    *(uint64_t *)(frame + 0x1a68) = 0x102011b10;  /* 0x1015575f8 */
    *(uint64_t *)(frame + 0x1a98) = 0x102011ae0;  /* 0x101557604 */
    *(uint64_t *)(frame + 0x1a88) = 0x102011af0;  /* 0x101557610 */
    *(uint64_t *)(frame + 0x1ab8) = 0x102011ac0;  /* 0x10155761c */
    *(uint64_t *)(frame + 0x1aa8) = 0x102011ad0;  /* 0x101557628 */
    *(uint64_t *)(frame + 0x1ad8) = 0x102011aa0;  /* 0x101557634 */
    *(uint64_t *)(frame + 0x1ac8) = 0x102011ab0;  /* 0x101557640 */
    *(uint64_t *)(frame + 0x1af8) = 0x102011a80;  /* 0x10155764c */
    *(uint64_t *)(frame + 0x1ae8) = 0x102011a90;  /* 0x101557658 */
    *(uint64_t *)(frame + 0x1b18) = 0x102011a60;  /* 0x101557664 */
    *(uint64_t *)(frame + 0x1b08) = 0x102011a70;  /* 0x101557670 */
    *(uint64_t *)(frame + 0x1b38) = 0x102011a40;  /* 0x10155767c */
    *(uint64_t *)(frame + 0x1b28) = 0x102011a50;  /* 0x101557688 */
    *(uint64_t *)(frame + 0x1b58) = 0x102011a20;  /* 0x101557694 */
    *(uint64_t *)(frame + 0x1b48) = 0x102011a30;  /* 0x1015576a0 */
    *(uint64_t *)(frame + 0x1b78) = 0x102011a00;  /* 0x1015576ac */
    *(uint64_t *)(frame + 0x1b68) = 0x102011a10;  /* 0x1015576b8 */
    *(uint64_t *)(frame + 0x1b98) = 0x1020119e0;  /* 0x1015576c4 */
    *(uint64_t *)(frame + 0x1b88) = 0x1020119f0;  /* 0x1015576d0 */
    *(uint64_t *)(frame + 0x1bb8) = 0x1020119c0;  /* 0x1015576dc */
    *(uint64_t *)(frame + 0x1ba8) = 0x1020119d0;  /* 0x1015576e8 */
    *(uint64_t *)(frame + 0x1bd8) = 0x1020119a0;  /* 0x1015576f4 */
    *(uint64_t *)(frame + 0x1bc8) = 0x1020119b0;  /* 0x101557700 */
    *(uint64_t *)(frame + 0x1c08) = 0x102011970;  /* 0x10155770c */
    *(uint64_t *)(frame + 0x1bf8) = 0x102011980;  /* 0x101557710 */
    *(uint64_t *)(frame + 0xa44) = 0x2c2c;  /* 0x101557718 */
    *(uint64_t *)(frame + 0xa38) = 0x101fdd770;  /* 0x10155771c */
    *(uint64_t *)(frame + 0xa34) = 0x2c2f;  /* 0x101557724 */
    *(uint64_t *)(frame + 0xa28) = 0x101fdd770;  /* 0x101557728 */
    *(uint64_t *)(frame + 0xa24) = 0x2c32;  /* 0x101557730 */
    *(uint64_t *)(frame + 0xa18) = 0x101fdd770;  /* 0x101557734 */
    *(uint64_t *)(frame + 0xa14) = 0x2c35;  /* 0x10155773c */
    *(uint64_t *)(frame + 0xa08) = 0x101fdd770;  /* 0x101557740 */
    *(uint64_t *)(frame + 0xa04) = 0x2c38;  /* 0x101557748 */
    *(uint64_t *)(frame + 0x9f8) = 0x101fdd770;  /* 0x10155774c */
    *(uint64_t *)(frame + 0x9f4) = 0x2c3c;  /* 0x101557754 */
    *(uint64_t *)(frame + 0x9e8) = 0x101fdd770;  /* 0x101557758 */
    *(uint64_t *)(frame + 0x9e4) = 0x2c3f;  /* 0x101557760 */
    *(uint64_t *)(frame + 0x9d8) = 0x101fdd770;  /* 0x101557764 */
    *(uint64_t *)(frame + 0x9d4) = 0x2c43;  /* 0x10155776c */
    *(uint64_t *)(frame + 0x9c8) = 0x101fdd770;  /* 0x101557770 */
    *(uint64_t *)(frame + 0x9c4) = 0x2c46;  /* 0x101557778 */
    *(uint64_t *)(frame + 0x9b8) = 0x101fdd770;  /* 0x10155777c */
    *(uint64_t *)(frame + 0x9b4) = 0x2c49;  /* 0x101557784 */
    *(uint64_t *)(frame + 0x9a8) = 0x101fdd770;  /* 0x101557788 */
    *(uint64_t *)(frame + 0x9a4) = 0x2c4c;  /* 0x101557790 */
    *(uint64_t *)(frame + 0x998) = 0x101fdd770;  /* 0x101557794 */
    *(uint64_t *)(frame + 0x994) = 0x2c4f;  /* 0x10155779c */
    *(uint64_t *)(frame + 0x988) = 0x101fdd770;  /* 0x1015577a0 */
    *(uint64_t *)(frame + 0x984) = 0x2c53;  /* 0x1015577a8 */
    *(uint64_t *)(frame + 0x978) = 0x101fdd770;  /* 0x1015577ac */
    *(uint64_t *)(frame + 0x974) = 0x2c57;  /* 0x1015577b4 */
    *(uint64_t *)(frame + 0x968) = 0x101fdd770;  /* 0x1015577b8 */
    *(uint64_t *)(frame + 0x964) = 0x2c5a;  /* 0x1015577c0 */
    *(uint64_t *)(frame + 0x958) = 0x101fdd770;  /* 0x1015577c4 */
    *(uint64_t *)(frame + 0x954) = 0x2c5e;  /* 0x1015577cc */
    *(uint64_t *)(frame + 0x948) = 0x101fdd770;  /* 0x1015577d0 */
    *(uint64_t *)(frame + 0x944) = 0x2c61;  /* 0x1015577d8 */
    *(uint64_t *)(frame + 0x938) = 0x101fdd770;  /* 0x1015577dc */
    *(uint64_t *)(frame + 0x934) = 0x2c64;  /* 0x1015577e4 */
    *(uint64_t *)(frame + 0x928) = 0x101fdd770;  /* 0x1015577e8 */
    *(uint64_t *)(frame + 0x924) = 0x2c6a;  /* 0x1015577f0 */
    *(uint64_t *)(frame + 0x918) = 0x101fdd770;  /* 0x1015577f4 */
    *(uint64_t *)(frame + 0x914) = 0x2c6d;  /* 0x1015577fc */
    *(uint64_t *)(frame + 0x908) = 0x101fdd770;  /* 0x101557800 */
    *(uint64_t *)(frame + 0x904) = 0x2c70;  /* 0x101557808 */
    *(uint64_t *)(frame + 0x8f8) = 0x101fdd770;  /* 0x10155780c */
    *(uint64_t *)(frame + 0x8f4) = 0x2c73;  /* 0x101557814 */
    *(uint64_t *)(frame + 0x8e8) = 0x101fdd770;  /* 0x101557818 */
    *(uint64_t *)(frame + 0x8e4) = 0x2c76;  /* 0x101557820 */
    *(uint64_t *)(frame + 0x8d8) = 0x101fdd770;  /* 0x101557824 */
    *(uint64_t *)(frame + 0x8d4) = 0x2c79;  /* 0x10155782c */
    *(uint64_t *)(frame + 0x8c8) = 0x101fdd770;  /* 0x101557830 */
    *(uint64_t *)(frame + 0x8c4) = 0x2c7c;  /* 0x101557838 */
    *(uint64_t *)(frame + 0x8b8) = 0x101fdd770;  /* 0x10155783c */
    *(uint64_t *)(frame + 0x8b4) = 0x2c80;  /* 0x101557844 */
    *(uint64_t *)(frame + 0x8a8) = 0x101fdd770;  /* 0x101557848 */
    *(uint64_t *)(frame + 0x8a4) = 0x2c83;  /* 0x101557850 */
    *(uint64_t *)(frame + 0x898) = 0x101fdd770;  /* 0x101557854 */
    *(uint64_t *)(frame + 0x894) = 0x2c86;  /* 0x10155785c */
    *(uint64_t *)(frame + 0x888) = 0x101fdd770;  /* 0x101557860 */
    *(uint64_t *)(frame + 0x884) = 0x2c89;  /* 0x101557868 */
    *(uint64_t *)(frame + 0x878) = 0x101fdd770;  /* 0x10155786c */
    *(uint64_t *)(frame + 0x874) = 0x2c8e;  /* 0x101557874 */
    *(uint64_t *)(frame + 0x868) = 0x101fdd770;  /* 0x101557878 */
    *(uint64_t *)(frame + 0x864) = 0x2c94;  /* 0x101557880 */
    *(uint64_t *)(frame + 0x858) = 0x101fdd770;  /* 0x101557884 */
    *(uint64_t *)(frame + 0x854) = 0x2c98;  /* 0x10155788c */
    *(uint64_t *)(frame + 0x848) = 0x101fdd770;  /* 0x101557890 */
    *(uint64_t *)(frame + 0x844) = 0x2c9b;  /* 0x101557898 */
    *(uint64_t *)(frame + 0x838) = 0x101fdd770;  /* 0x10155789c */
    *(uint64_t *)(frame + 0x834) = 0x2c9e;  /* 0x1015578a4 */
    *(uint64_t *)(frame + 0x828) = 0x101fdd770;  /* 0x1015578a8 */
    *(uint64_t *)(frame + 0x824) = 0x2ca1;  /* 0x1015578b0 */
    *(uint64_t *)(frame + 0x818) = 0x101fdd770;  /* 0x1015578b4 */
    *(uint64_t *)(frame + 0x814) = 0x2ca5;  /* 0x1015578bc */
    *(uint64_t *)(frame + 0x808) = 0x101fdd770;  /* 0x1015578c0 */
    *(uint64_t *)(frame + 0x804) = 0x2ca8;  /* 0x1015578c8 */
    *(uint64_t *)(frame + 0x7f8) = 0x101fdd770;  /* 0x1015578cc */
    *(uint64_t *)(frame + 0x7f4) = 0x2cac;  /* 0x1015578d4 */
    *(uint64_t *)(frame + 0x7e8) = 0x101fdd770;  /* 0x1015578d8 */
    *(uint64_t *)(frame + 0x7e4) = 0x2caf;  /* 0x1015578e0 */
    *(uint64_t *)(frame + 0x7d8) = 0x101fdd770;  /* 0x1015578e4 */
    *(uint64_t *)(frame + 0x7d4) = 0x2cb2;  /* 0x1015578ec */
    *(uint64_t *)(frame + 0x7c8) = 0x101fdd770;  /* 0x1015578f0 */
    *(uint64_t *)(frame + 0x7c4) = 0x2cbb;  /* 0x1015578f8 */
    *(uint64_t *)(frame + 0x7b8) = 0x101fdd770;  /* 0x1015578fc */
    *(uint64_t *)(frame + 0x7b4) = 0x2cbe;  /* 0x101557904 */
    *(uint64_t *)(frame + 0x7a8) = 0x101fdd770;  /* 0x101557908 */
    *(uint64_t *)(frame + 0x7a4) = 0x2cc1;  /* 0x101557910 */
    *(uint64_t *)(frame + 0x798) = 0x101fdd770;  /* 0x101557914 */
    *(uint64_t *)(frame + 0x794) = 0x2cc4;  /* 0x10155791c */
    *(uint64_t *)(frame + 0x788) = 0x101fdd770;  /* 0x101557920 */
    *(uint64_t *)(frame + 0x784) = 0x2cc7;  /* 0x101557928 */
    *(uint64_t *)(frame + 0x778) = 0x101fdd770;  /* 0x10155792c */
    *(uint64_t *)(frame + 0x774) = 0x2cca;  /* 0x101557934 */
    *(uint64_t *)(frame + 0x768) = 0x101fdd770;  /* 0x101557938 */
    *(uint64_t *)(frame + 0x764) = 0x2ccd;  /* 0x101557940 */
    *(uint64_t *)(frame + 0x758) = 0x101fdd770;  /* 0x101557944 */
    *(uint64_t *)(frame + 0x754) = 0x2cd1;  /* 0x10155794c */
    *(uint64_t *)(frame + 0x748) = 0x101fdd770;  /* 0x101557950 */
    *(uint64_t *)(frame + 0x744) = 0x2cd4;  /* 0x101557958 */
    *(uint64_t *)(frame + 0x738) = 0x101fdd770;  /* 0x10155795c */
    *(uint64_t *)(frame + 0x734) = 0x2cd7;  /* 0x101557964 */
    *(uint64_t *)(frame + 0x728) = 0x101fdd770;  /* 0x101557968 */
    *(uint64_t *)(frame + 0x724) = 0x2cdc;  /* 0x101557970 */
    *(uint64_t *)(frame + 0x718) = 0x101fdd770;  /* 0x101557974 */
    *(uint64_t *)(frame + 0x714) = 0x2cdf;  /* 0x10155797c */
    *(uint64_t *)(frame + 0x708) = 0x101fdd770;  /* 0x101557980 */
    *(uint64_t *)(frame + 0x704) = 0x2ce5;  /* 0x101557988 */
    *(uint64_t *)(frame + 0x6f8) = 0x101fdd770;  /* 0x10155798c */
    *(uint64_t *)(frame + 0x6f4) = 0x2ce8;  /* 0x101557994 */
    *(uint64_t *)(frame + 0x6e8) = 0x101fdd770;  /* 0x101557998 */
    *(uint64_t *)(frame + 0x6e4) = 0x2cec;  /* 0x1015579a0 */
    *(uint64_t *)(frame + 0x6d8) = 0x101fdd770;  /* 0x1015579a4 */
    *(uint64_t *)(frame + 0x6d4) = 0x2cef;  /* 0x1015579ac */
    *(uint64_t *)(frame + 0x6c8) = 0x101fdd770;  /* 0x1015579b0 */
    *(uint64_t *)(frame + 0x6c4) = 0x2cf2;  /* 0x1015579b8 */
    *(uint64_t *)(frame + 0x6b8) = 0x101fdd770;  /* 0x1015579bc */
    *(uint64_t *)(frame + 0x6b4) = 0x2cf6;  /* 0x1015579c4 */
    *(uint64_t *)(frame + 0x6a8) = 0x101fdd770;  /* 0x1015579c8 */
    *(uint64_t *)(frame + 0x6a4) = 0x2cf9;  /* 0x1015579d0 */
    *(uint64_t *)(frame + 0x698) = 0x101fdd770;  /* 0x1015579d4 */
    *(uint64_t *)(frame + 0x694) = 0x2cfc;  /* 0x1015579dc */
    *(uint64_t *)(frame + 0x688) = 0x101fdd770;  /* 0x1015579e0 */
    *(uint64_t *)(frame + 0x684) = 0x2cff;  /* 0x1015579e8 */
    *(uint64_t *)(frame + 0x678) = 0x101fdd770;  /* 0x1015579ec */
    *(uint64_t *)(frame + 0x674) = 0x2d02;  /* 0x1015579f4 */
    *(uint64_t *)(frame + 0x668) = 0x101fdd770;  /* 0x1015579f8 */
    *(uint64_t *)(frame + 0x664) = 0x2d08;  /* 0x101557a00 */
    *(uint64_t *)(frame + 0x658) = 0x101fdd770;  /* 0x101557a04 */
    *(uint64_t *)(frame + 0x654) = 0x2d0b;  /* 0x101557a0c */
    *(uint64_t *)(frame + 0x648) = 0x101fdd770;  /* 0x101557a10 */
    *(uint64_t *)(frame + 0x644) = 0x2d0e;  /* 0x101557a18 */
    *(uint64_t *)(frame + 0x638) = 0x101fdd770;  /* 0x101557a1c */
    *(uint64_t *)(frame + 0x634) = 0x2d11;  /* 0x101557a24 */
    *(uint64_t *)(frame + 0x628) = 0x101fdd770;  /* 0x101557a28 */
    *(uint64_t *)(frame + 0x624) = 0x2d14;  /* 0x101557a30 */
    *(uint64_t *)(frame + 0x618) = 0x101fdd770;  /* 0x101557a34 */
    *(uint64_t *)(frame + 0x614) = 0x2d17;  /* 0x101557a3c */
    *(uint64_t *)(frame + 0x608) = 0x101fdd770;  /* 0x101557a40 */
    *(uint64_t *)(frame + 0x604) = 0x2d1b;  /* 0x101557a48 */
    *(uint64_t *)(frame + 0x5f8) = 0x101fdd770;  /* 0x101557a4c */
    *(uint64_t *)(frame + 0x5f4) = 0x2d1e;  /* 0x101557a54 */
    *(uint64_t *)(frame + 0x5e8) = 0x101fdd770;  /* 0x101557a58 */
    *(uint64_t *)(frame + 0x5e4) = 0x2d21;  /* 0x101557a60 */
    *(uint64_t *)(frame + 0x5d8) = 0x101fdd770;  /* 0x101557a64 */
    *(uint64_t *)(frame + 0x5d4) = 0x2d24;  /* 0x101557a6c */
    *(uint64_t *)(frame + 0x5c8) = 0x101fdd770;  /* 0x101557a70 */
    *(uint64_t *)(frame + 0x5c4) = 0x2d27;  /* 0x101557a78 */
    *(uint64_t *)(frame + 0x5b8) = 0x101fdd770;  /* 0x101557a7c */
    *(uint64_t *)(frame + 0x5b4) = 0x2d2a;  /* 0x101557a84 */
    *(uint64_t *)(frame + 0x5a8) = 0x101fdd770;  /* 0x101557a88 */
    *(uint64_t *)(frame + 0x5a4) = 0x2d2f;  /* 0x101557a90 */
    *(uint64_t *)(frame + 0x598) = 0x101fdd770;  /* 0x101557a94 */
    *(uint64_t *)(frame + 0x594) = 0x2d32;  /* 0x101557a9c */
    *(uint64_t *)(frame + 0x588) = 0x101fdd770;  /* 0x101557aa0 */
    *(uint64_t *)(frame + 0x584) = 0x2d35;  /* 0x101557aa8 */
    *(uint64_t *)(frame + 0x578) = 0x101fdd770;  /* 0x101557aac */
    *(uint64_t *)(frame + 0x574) = 0x2d39;  /* 0x101557ab4 */
    *(uint64_t *)(frame + 0x568) = 0x101fdd770;  /* 0x101557ab8 */
    *(uint64_t *)(frame + 0x564) = 0x2d3c;  /* 0x101557ac0 */
    *(uint64_t *)(frame + 0x558) = 0x101fdd770;  /* 0x101557ac4 */
    *(uint64_t *)(frame + 0x554) = 0x2d3f;  /* 0x101557acc */
    *(uint64_t *)(frame + 0x548) = 0x101fdd770;  /* 0x101557ad0 */
    *(uint64_t *)(frame + 0x544) = 0x2d42;  /* 0x101557ad8 */
    *(uint64_t *)(frame + 0x538) = 0x101fdd770;  /* 0x101557adc */
    *(uint64_t *)(frame + 0x534) = 0x2d45;  /* 0x101557ae4 */
    *(uint64_t *)(frame + 0x528) = 0x101fdd770;  /* 0x101557ae8 */
    *(uint64_t *)(frame + 0x524) = 0x2d48;  /* 0x101557af0 */
    *(uint64_t *)(frame + 0x518) = 0x101fdd770;  /* 0x101557af4 */
    *(uint64_t *)(frame + 0x514) = 0x2d4b;  /* 0x101557afc */
    *(uint64_t *)(frame + 0x508) = 0x101fdd770;  /* 0x101557b00 */
    *(uint64_t *)(frame + 0x504) = 0x2d4e;  /* 0x101557b08 */
    *(uint64_t *)(frame + 0x4f8) = 0x101fdd770;  /* 0x101557b0c */
    *(uint64_t *)(frame + 0x4f4) = 0x2d54;  /* 0x101557b14 */
    *(uint64_t *)(frame + 0x4e8) = 0x101fdd770;  /* 0x101557b18 */
    *(uint64_t *)(frame + 0x4e4) = 0x2d57;  /* 0x101557b20 */
    *(uint64_t *)(frame + 0x4d8) = 0x101fdd770;  /* 0x101557b24 */
    *(uint64_t *)(frame + 0x4d4) = 0x2d5d;  /* 0x101557b2c */
    *(uint64_t *)(frame + 0x4c8) = 0x101fdd770;  /* 0x101557b30 */
    *(uint64_t *)(frame + 0x4c4) = 0x2d60;  /* 0x101557b38 */
    *(uint64_t *)(frame + 0x4b8) = 0x101fdd770;  /* 0x101557b3c */
    *(uint64_t *)(frame + 0x4b4) = 0x2d64;  /* 0x101557b44 */
    *(uint64_t *)(frame + 0x4a8) = 0x101fdd770;  /* 0x101557b48 */
    *(uint64_t *)(frame + 0x4a4) = 0x2d6a;  /* 0x101557b50 */
    *(uint64_t *)(frame + 0x498) = 0x101fdd770;  /* 0x101557b54 */
    *(uint64_t *)(frame + 0x494) = 0x2d6d;  /* 0x101557b5c */
    *(uint64_t *)(frame + 0x488) = 0x101fdd770;  /* 0x101557b60 */
    *(uint64_t *)(frame + 0x484) = 0x2d70;  /* 0x101557b68 */
    *(uint64_t *)(frame + 0x478) = 0x101fdd770;  /* 0x101557b6c */
    *(uint64_t *)(frame + 0x474) = 0x2d75;  /* 0x101557b74 */
    *(uint64_t *)(frame + 0x468) = 0x101fdd770;  /* 0x101557b78 */
    *(uint64_t *)(frame + 0x464) = 0x2d78;  /* 0x101557b80 */
    *(uint64_t *)(frame + 0x458) = 0x101fdd770;  /* 0x101557b84 */
    *(uint64_t *)(frame + 0x454) = 0x2d7b;  /* 0x101557b8c */
    *(uint64_t *)(frame + 0x448) = 0x101fdd770;  /* 0x101557b90 */
    *(uint64_t *)(frame + 0x444) = 0x2d7f;  /* 0x101557b98 */
    *(uint64_t *)(frame + 0x438) = 0x101fdd770;  /* 0x101557b9c */
    *(uint64_t *)(frame + 0x434) = 0x2d84;  /* 0x101557ba4 */
    *(uint64_t *)(frame + 0x428) = 0x101fdd770;  /* 0x101557ba8 */
    *(uint64_t *)(frame + 0x424) = 0x2d89;  /* 0x101557bb0 */
    *(uint64_t *)(frame + 0x418) = 0x101fdd770;  /* 0x101557bb4 */
    *(uint64_t *)(frame + 0x414) = 0x2d8c;  /* 0x101557bbc */
    *(uint64_t *)(frame + 0x408) = 0x101fdd770;  /* 0x101557bc0 */
    *(uint64_t *)(frame + 0x404) = 0x2d8f;  /* 0x101557bc8 */
    *(uint64_t *)(frame + 0x3f8) = 0x101fdd770;  /* 0x101557bcc */
    *(uint64_t *)(frame + 0x3f4) = 0x2d93;  /* 0x101557bd4 */
    *(uint64_t *)(frame + 0x3e8) = 0x101fdd770;  /* 0x101557bd8 */
    *(uint64_t *)(frame + 0x3e4) = 0x2d96;  /* 0x101557be0 */
    *(uint64_t *)(frame + 0x3d8) = 0x101fdd770;  /* 0x101557be4 */
    *(uint64_t *)(frame + 0x3d4) = 0x2d99;  /* 0x101557bec */
    *(uint64_t *)(frame + 0x3c8) = 0x101fdd770;  /* 0x101557bf0 */
    *(uint64_t *)(frame + 0x3c4) = 0x2d9c;  /* 0x101557bf8 */
    *(uint64_t *)(frame + 0x3b8) = 0x101fdd770;  /* 0x101557bfc */
    *(uint64_t *)(frame + 0x3b4) = 0x2d9f;  /* 0x101557c04 */
    *(uint64_t *)(frame + 0x3a8) = 0x101fdd770;  /* 0x101557c08 */
    *(uint64_t *)(frame + 0x3a4) = 0x2da5;  /* 0x101557c10 */
    *(uint64_t *)(frame + 0x398) = 0x101fdd770;  /* 0x101557c14 */
    *(uint64_t *)(frame + 0x394) = 0x2da8;  /* 0x101557c1c */
    *(uint64_t *)(frame + 0x388) = 0x101fdd770;  /* 0x101557c20 */
    *(uint64_t *)(frame + 0x384) = 0x2dab;  /* 0x101557c28 */
    *(uint64_t *)(frame + 0x378) = 0x101fdd770;  /* 0x101557c2c */
    *(uint64_t *)(frame + 0x374) = 0x2dae;  /* 0x101557c34 */
    *(uint64_t *)(frame + 0x368) = 0x101fdd770;  /* 0x101557c38 */
    *(uint64_t *)(frame + 0x364) = 0x2db1;  /* 0x101557c40 */
    *(uint64_t *)(frame + 0x358) = 0x101fdd770;  /* 0x101557c44 */
    *(uint64_t *)(frame + 0x354) = 0x2db4;  /* 0x101557c4c */
    *(uint64_t *)(frame + 0x348) = 0x101fdd770;  /* 0x101557c50 */
    *(uint64_t *)(frame + 0x344) = 0x2db7;  /* 0x101557c58 */
    *(uint64_t *)(frame + 0x338) = 0x101fdd770;  /* 0x101557c5c */
    *(uint64_t *)(frame + 0x334) = 0x2dba;  /* 0x101557c64 */
    *(uint64_t *)(frame + 0x328) = 0x101fdd770;  /* 0x101557c68 */
    *(uint64_t *)(frame + 0x324) = 0x2dbd;  /* 0x101557c70 */
    *(uint64_t *)(frame + 0x318) = 0x101fdd770;  /* 0x101557c74 */
    *(uint64_t *)(frame + 0x314) = 0x2dc0;  /* 0x101557c7c */
    *(uint64_t *)(frame + 0x308) = 0x101fdd770;  /* 0x101557c80 */
    *(uint64_t *)(frame + 0x304) = 0x2dc8;  /* 0x101557c88 */
    *(uint64_t *)(frame + 0x2f8) = 0x101fdd770;  /* 0x101557c8c */
    *(uint64_t *)(frame + 0x2f4) = 0x2dcb;  /* 0x101557c94 */
    *(uint64_t *)(frame + 0x2e8) = 0x101fdd770;  /* 0x101557c98 */
    *(uint64_t *)(frame + 0x2e4) = 0x2dce;  /* 0x101557ca0 */
    *(uint64_t *)(frame + 0x2d8) = 0x101fdd770;  /* 0x101557ca4 */
    *(uint64_t *)(frame + 0x2d4) = 0x2dd3;  /* 0x101557cac */
    *(uint64_t *)(frame + 0x2c8) = 0x101fdd770;  /* 0x101557cb0 */
    *(uint64_t *)(frame + 0x2c4) = 0x2dd6;  /* 0x101557cb8 */
    *(uint64_t *)(frame + 0x2b8) = 0x101fdd770;  /* 0x101557cbc */
    *(uint64_t *)(frame + 0x2b4) = 0x2dd9;  /* 0x101557cc4 */
    *(uint64_t *)(frame + 0x2a8) = 0x101fdd770;  /* 0x101557cc8 */
    *(uint64_t *)(frame + 0x2a4) = 0x2ddc;  /* 0x101557cd0 */
    *(uint64_t *)(frame + 0x298) = 0x101fdd770;  /* 0x101557cd4 */
    *(uint64_t *)(frame + 0x294) = 0x2ddf;  /* 0x101557cdc */
    *(uint64_t *)(frame + 0x288) = 0x101fdd770;  /* 0x101557ce0 */
    *(uint64_t *)(frame + 0x284) = 0x2de2;  /* 0x101557ce8 */
    *(uint64_t *)(frame + 0x278) = 0x101fdd770;  /* 0x101557cec */
    *(uint64_t *)(frame + 0x274) = 0x2de5;  /* 0x101557cf4 */
    *(uint64_t *)(frame + 0x268) = 0x101fdd770;  /* 0x101557cf8 */
    *(uint64_t *)(frame + 0x264) = 0x2de8;  /* 0x101557d00 */
    *(uint64_t *)(frame + 0x258) = 0x101fdd770;  /* 0x101557d0c */
    *(uint64_t *)(frame + 0x254) = 0x2dec;  /* 0x101557d14 */
    *(uint64_t *)(frame + 0x248) = 0x101fdd770;  /* 0x101557d18 */
    *(uint64_t *)(frame + 0x244) = 0x2e08;  /* 0x101557d20 */
    if (((v8_4560 * 0xaaed23a7) > 0xc9db9832 ) goto L_1015716c4;  /* 0x101557d28 */
    goto L_1015716c8;  /* 0x101557d28 */
L_101557d2c:;
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x48)) */  /* 0x101557d34 */
    uint64_t v8_7da4 = (0xc3c516da | ~ 0x18e0a372) & ~ (0xc3c516da & ~ 0x18e0a372) + 0x3228bbb9 | 0xf95fff27 & ~ (0xea91205 ^ (0xc3c516da | ~ 0x18e0a372) & ~ (0xc3c516da & ~ 0x18e0a372) + 0x3228bbb9 | 0xf95fff27);  /* 0x101557da4 */
    *(uint64_t *)(frame + 0x1ea4) = (v8_7da4 == 0x48db53b3 ? 1 : 0);  /* 0x101557db8 */
    *(uint64_t *)(frame + 0x1e94) = ((0x45129cfd / 0x15125437) ^ 0x2e083508 + 0xa1ec3bf9 | 0x93c10a52 != 0x8ebb7d69 ? 1 : 0);  /* 0x101557de0 */
    if (((0x45129cfd / 0x15125437) ^ 0x2e083508 + 0xa1ec3bf9 | 0x93c10a52 != 0x8ebb7d69 ) goto L_101557df4;  /* 0x101557df0 */
    goto L_101557dc0;  /* 0x101557df0 */
    _getpid();  /* 0x101557df4 */
    /* 0x101557e28: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1e84) = 0x1;  /* 0x101557e54 */
    goto L_101557e6c;  /* dispatch[1] */  /* 0x101557e68 */
    *(uint64_t *)(frame + 0x1e74) = 0x0;  /* 0x101557ebc */
    goto L_101557f34;  /* dispatch[0] */  /* 0x101557ecc */
    *(uint64_t *)(frame + 0x1e74) = 0x0;  /* 0x101557f20 */
    goto L_101557f34;  /* dispatch[0] */  /* 0x101557f30 */
    *(uint64_t *)(frame + 0x1e64) = (0 > 0x0 ? 1 : 0);  /* 0x101557f3c */
    if ((0 > 0x0 ) goto L_101557f50;  /* 0x101557f4c */
    goto L_101557f58;  /* 0x101557f4c */
    _kill(0, 0x9, a2);  /* 0x101557f54 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x90)) = 0x0;  /* 0x101557f68 */
    _nanosleep(*(uint64_t *)(frame + 0x90), *(uint64_t *)(frame + 0x90), a2);  /* 0x101557f74 */
    *(uint64_t *)(frame + 0x1e44) = 0;  /* 0x101557f78 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x1b80)));  /* unresolved indirect jump */  /* 0x101557f8c */
    *(uint64_t *)(frame + 0x1e34) = ((0x6c52effb & ~ (0x6c1263b9 & ~ 0x4c40af63)) & ~ 0x3e6d0000 + 0x2b970000 < 0xfca0000 ? 1 : 0);  /* 0x101557fe0 */
    uint64_t v8_7fe8 = *(uint64_t *)((*(uint64_t *)(frame + 0x1b70)) + ((0x6c52effb & ~ (0x6c1263b9 & ~ 0x4c40af63)) & ~ 0x3e6d0000 + 0x2b970000 < 0xfca0000 ? 1 : 0));  /* 0x101557fe8 */
    goto *(v8_7fe8);  /* unresolved indirect jump */  /* 0x101557ff0 */
    *(uint64_t *)(frame + 0x1e34) = ((0x6c52effb & ~ (0x6c1263b9 & ~ 0x4c40af63)) & ~ 0x3e6d0000 + 0x2b970000 < 0xfca0000 ? 1 : 0);  /* 0x101558044 */
    uint64_t v8_804c = *(uint64_t *)((*(uint64_t *)(frame + 0x1b70)) + ((0x6c52effb & ~ (0x6c1263b9 & ~ 0x4c40af63)) & ~ 0x3e6d0000 + 0x2b970000 < 0xfca0000 ? 1 : 0));  /* 0x10155804c */
    goto *(v8_804c);  /* unresolved indirect jump */  /* 0x101558054 */
    *(uint64_t *)(frame + 0x1e24) = (0 == 0x0 ? 1 : 0);  /* 0x101558060 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1b60)) + (0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101558070 */
    uint64_t v8_80b4 = (0xf5f5a3e3 / 0x1b34d696) | w26 madd (0xf5f5a3e3 / 0x1b34d696) & w26 | ~ 0x151d0000 & ~ (0xf5f5a3e3 / 0x1b34d696) | w26 madd (0xf5f5a3e3 / 0x1b34d696) & w26 & 0x151d0000;  /* 0x1015580b4 */
    *(uint64_t *)(frame + 0x1e14) = ((0xf6190000 | ~ v8_80b4) != 0x126b0000 ? 1 : 0);  /* 0x1015580d4 */
    /* ldr w8, [x20 + 0xd04] (untracked base) */
    uint64_t v8_80f8 = ((x0 ^ (*(uint32_t *)((sp + 0x4) + 0x3d8 + 0xd08))) + (x0 & (*(uint32_t *)((sp + 0x4) + 0x3d8 + 0xd08))) | w27 == w28 ? 1 : 0);  /* 0x1015580f8 */
    *(uint64_t *)(frame + 0x1e04) = v8_80f8;  /* 0x1015580fc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1b40)) + v8_80f8));  /* unresolved indirect jump */  /* 0x10155810c */
    uint64_t t_8114 = (uint64_t)___error(0, *(uint64_t *)(frame + 0x90), a2);  /* 0x101558114 */
    *(uint64_t *)(frame + 0x1df4) = ((*(uint32_t *)(t_8114)) == 0x0 ? 1 : 0);  /* 0x101558124 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1b30)) + ((*(uint32_t *)(t_8114)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101558134 */
    *(uint64_t *)(frame + 0x1de4) = ((0x3b7c0000 & ~ 0xbc20000) | ~ 0x3bfe0000 < 0x71b00000 ? 1 : 0);  /* 0x101558194 */
    /* ldr w9, [x23 + 0xd18] (untracked base) */
    *(uint64_t *)(frame + 0x1dd4) = ((x0 + 0xcaac31b7) + w24 | 0x302f0000 < w25 ? 1 : 0);  /* 0x1015581c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1b10)) + ((x0 + 0xcaac31b7) + w24 | 0x302f0000 < w25 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015581d4 */
L_1015581dc:;
    *(uint64_t *)(frame + 0x1d84) = 0x0;  /* 0x1015581e4 */
    /* 0x10155823c: umull x15, w15, w10 */
    *(uint64_t *)(frame + 0x1d74) = 0x0;  /* 0x101558260 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1ab0)) + 0x0));  /* unresolved indirect jump */  /* 0x101558270 */
    *(uint64_t *)(frame + 0x1d64) = *(uint32_t *)(frame + 0x238);  /* 0x101558278 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1aa0)) + *(uint32_t *)(frame + 0x238)));  /* unresolved indirect jump */  /* 0x101558288 */
    /* 0x1015582c0: umull x9, w8, w9 */
    uint64_t v11_82ec = (0xc0520000 | (0xa408202 & ~ 0xe5d90000) << 0x0 - 0xef998202 - 0x40530000 + 0x40530000) * (0xa408202 & ~ 0xe5d90000) << 0x0 - 0xef998202 - 0x40530000 + 0x40530000 >> 0x0 & ~ 0xc0520000;  /* 0x1015582ec */
    uint64_t v8_82f8 = (0xc0520000 | (0xa408202 & ~ 0xe5d90000) << 0x0 - 0xef998202 - 0x40530000 + 0x40530000) madd (0xa408202 & ~ 0xe5d90000) << 0x0 - 0xef998202 - 0x40530000 + 0x40530000 >> 0x0 & 0x0;  /* 0x1015582f8 */
    *(uint64_t *)(frame + 0x1d54) = (v8_82f8 < 0xc3cb0000 ? 1 : 0);  /* 0x10155830c */
    *(uint64_t *)(frame + 0x1d44) = ((0xffaffefd & ~ 0x6f6a0000) - (0x6f6a0000 & ~ 0xffaffefd) | 0x1a5d0000 != 0x80140000 ? 1 : 0);  /* 0x101558368 */
    uint64_t v14_8370 = *(uint64_t *)((*(uint64_t *)(frame + 0x1a80)) + ((0xffaffefd & ~ 0x6f6a0000) - (0x6f6a0000 & ~ 0xffaffefd) | 0x1a5d0000 != 0x80140000 ? 1 : 0));  /* 0x101558370 */
    goto *(v14_8370);  /* unresolved indirect jump */  /* 0x101558378 */
    _objc_end_catch(0x6044daa, *(uint64_t *)(frame + 0x90), a2);  /* 0x10155837c */
    goto L_10155e094;  /* 0x101558380 */
L_101558384:;
    uint64_t t_8384 = sub_1001850e0(0, *(uint64_t *)(frame + 0x90), a2, a3, a4, a5);  /* 0x101558384 */
    *(uint64_t *)(frame + 0x3e34) = (t_8384 == 0x0 ? 1 : 0);  /* 0x101558390 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3b70)) + (t_8384 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015583a0 */
    *(uint64_t *)(frame + 0x3e24) = 0x0;  /* 0x101558420 */
    *(uint64_t *)(frame + 0x3e14) = ((0x6b473ac8 | ~ 0xa6a50000) & ~ 0x33f00000 < 0x84180000 ? 1 : 0);  /* 0x101558460 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3b50)) + ((0x6b473ac8 | ~ 0xa6a50000) & ~ 0x33f00000 < 0x84180000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101558470 */
    uint64_t t_847c = sub_100008000(0x101fd3000, *(uint64_t *)(frame + 0x90), a2, a3, a4, a5);  /* 0x10155847c */
    *(uint64_t *)(frame + 0x3e04) = 0x1;  /* 0x1015584dc */
    /* 0x10155852c: umull x14, w14, w12 */
    uint64_t v14_8538 = ((0xf35e4349 / 0x3a6981ba) | 0xb6f20000 madd (0xf35e4349 / 0x3a6981ba) & 0xb6f20000 * 0x46300000 >> 0x0 > 0xf7510000 ? 1 : 0);  /* 0x101558538 */
    *(uint64_t *)(frame + 0x3df4) = v14_8538;  /* 0x10155853c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3b30)) + v14_8538));  /* unresolved indirect jump */  /* 0x10155854c */
    uint64_t t_8550 = sub_1001badf4(t_847c, *(uint64_t *)(frame + 0x90), a2, a3, a4, a5);  /* 0x101558550 */
    /* 0x101558590: umull x9, w8, w9 */
    uint64_t v8_85ac = (0x1a870000 == (0xa24e221f / 0x889acb5b) | 0x31850000 madd (0xa24e221f / 0x889acb5b) & 0x31850000 - 0x19bb0000 + 0x19bb0000 ? 1 : 0);  /* 0x1015585ac */
    *(uint64_t *)(frame + 0x3de4) = v8_85ac;  /* 0x1015585b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3b20)) + v8_85ac));  /* unresolved indirect jump */  /* 0x1015585c0 */
    uint64_t t_85cc = sub_101551628(0x101fd3000, *(uint64_t *)(frame + 0x90), a2, a3, a4, a5);  /* 0x1015585cc */
    uint64_t t_8620 = sub_101551628(0x101fd3000, *(uint64_t *)(frame + 0x90), a2, a3, a4, a5);  /* 0x101558620 */
    *(uint64_t *)(frame + 0x3dd4) = 0x0;  /* 0x101558624 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3b10)) + 0x0));  /* unresolved indirect jump */  /* 0x101558634 */
    *(uint64_t *)(frame + 0x3dc4) = (t_8620 == 0x0 ? 1 : 0);  /* 0x101558640 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3b00)) + (t_8620 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101558650 */
    *(uint64_t *)(frame + 0x3db4) = 0x0;  /* 0x10155866c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3af0)) + 0x8));  /* unresolved indirect jump */  /* 0x101558680 */
    /* 0x1015586ac: svc #0x80 */
    /* 0x1015586b4: svc #0x80 */
    goto L_1015586d0;  /* 0x1015586bc */
L_1015586c0:;
    /* 0x1015586cc: svc #0x80 */
L_1015586d0:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x110)) = 0x101552000;  /* 0x1015586e0 */
    *(uint64_t *)(frame + 0x238) = 0x190bf0000;  /* 0x1015586f0 */
    /* 0x101558744: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3ba4) = ((0xffffffffd737aa4f & ~ 0x65f30000) > 0x91220000 ? 1 : 0);  /* 0x101558778 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x38e0)) + ((0xffffffffd737aa4f & ~ 0x65f30000) > 0x91220000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015587b4 */
    *(uint64_t *)(frame + 0x3b94) = ((0xb2110000 | ~ 0x40200000 + 0x40200000) + 0x0 & 0xd2850000 < 0xd8a90000 ? 1 : 0);  /* 0x1015587e8 */
    uint64_t v9_87f0 = *(uint64_t *)((*(uint64_t *)(frame + 0x38d0)) + ((0xb2110000 | ~ 0x40200000 + 0x40200000) + 0x0 & 0xd2850000 < 0xd8a90000 ? 1 : 0));  /* 0x1015587f0 */
    goto *(v9_87f0);  /* unresolved indirect jump */  /* 0x1015587f8 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x110)) */  /* 0x1015587fc */
    uint64_t v8_8864 = ((0x188f0000 | ~ (0x6cb6fdfb & ~ 0x47270000)) madd (0x188f0000 & ~ (0x6cb6fdfb & ~ 0x47270000)) & 0xab8b0000 == 0x4fc20000 ? 1 : 0);  /* 0x101558864 */
    *(uint64_t *)(frame + 0x3b84) = v8_8864;  /* 0x101558868 */
    /* 0x1015588b8: umull x8, w8, w15 */
    *(uint64_t *)(frame + 0x3b74) = 0x1;  /* 0x1015588c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x38b0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015588d8 */
    _getpid();  /* 0x1015588dc */
    uint64_t v8_8928 = (0x44410000 & ~ 0xa01080a) | (0xa01080a & ~ 0x44410000) ^ (0x44410000 & ~ 0x4fd30000) | (0x4fd30000 & ~ 0x44410000) & 0xfa30000;  /* 0x101558928 */
    *(uint64_t *)(frame + 0x3b64) = (v8_8928 == 0xde4f0000 ? 1 : 0);  /* 0x10155893c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x38a0)) + (v8_8928 == 0xde4f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101558988 */
    uint64_t v8_89b8 = (0x6dba0000 & (0x29c60000 & ~ (0x293d98df | ~ 0xf5d7b232)) ^ 0xe4250000) | (0x29c60000 & ~ (0x293d98df | ~ 0xf5d7b232)) ^ 0x1bda0000 & ~ 0x6dba0000;  /* 0x1015589b8 */
    *(uint64_t *)(frame + 0x3b54) = ((v8_89b8 ^ (0x6dba0000 & ~ 0xe0390000) | (0xe0390000 & ~ 0x6dba0000)) < 0xe080000 ? 1 : 0);  /* 0x1015589cc */
    uint64_t v8_89d4 = *(uint64_t *)((*(uint64_t *)(frame + 0x3890)) + ((v8_89b8 ^ (0x6dba0000 & ~ 0xe0390000) | (0xe0390000 & ~ 0x6dba0000)) < 0xe080000 ? 1 : 0));  /* 0x1015589d4 */
    goto *(v8_89d4);  /* unresolved indirect jump */  /* 0x1015589dc */
    *(uint64_t *)(frame + 0x3b44) = (0 > 0x0 ? 1 : 0);  /* 0x1015589e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3880)) + (0 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015589f8 */
    /* 0x101558a2c: umull x8, w8, w9 */
    uint64_t v9_8a48 = (0xe63245c1 & ~ 0x7fc4cdd0) | (0x7fc4cdd0 & ~ 0xe63245c1) + 0x73ae0000 >> 0x0 | ~ 0xd91a0000 * (0xe63245c1 & ~ 0x7fc4cdd0) | (0x7fc4cdd0 & ~ 0xe63245c1) + 0x73ae0000 >> 0x0 & ~ 0xd91a0000;  /* 0x101558a48 */
    uint64_t v8_8a54 = (0xe63245c1 & ~ 0x7fc4cdd0) | (0x7fc4cdd0 & ~ 0xe63245c1) + 0x73ae0000 >> 0x0 | 0xd91a0000 madd (0xe63245c1 & ~ 0x7fc4cdd0) | (0x7fc4cdd0 & ~ 0xe63245c1) + 0x73ae0000 >> 0x0 & 0xd91a0000;  /* 0x101558a54 */
    *(uint64_t *)(frame + 0x3b34) = (v8_8a54 > 0x2cbe0000 ? 1 : 0);  /* 0x101558a68 */
    uint64_t v8_8ac0 = (0xbee10000 & ~ 0x6e2d4a30) | (0x6e2d4a30 & ~ 0xbee10000) ^ (0xbee10000 & ~ 0xd8ffed5e) | (0xd8ffed5e & ~ 0xbee10000) | ~ (0x6e2d4a30 | ~ 0xd8ffed5e);  /* 0x101558ac0 */
    *(uint64_t *)(frame + 0x3b24) = ((v8_8ac0 ^ 0x49e70000 + 0x190bf0000) < 0xcc030000 ? 1 : 0);  /* 0x101558ad4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3860)) + ((v8_8ac0 ^ 0x49e70000 + 0x190bf0000) < 0xcc030000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101558ae4 */
    _kill(0, 0x0, 0x101fdc000);  /* 0x101558aec */
    *(uint64_t *)(frame + 0x3b14) = ((0xffffffffbde36163 & ~ 0x1af90000 + 0xc1039e9d) | 0x72b80000 > 0xf5b30000 ? 1 : 0);  /* 0x101558b40 */
    uint64_t v8_8b4c = *(uint64_t *)((*(uint64_t *)(frame + 0x3850)) + ((0xffffffffbde36163 & ~ 0x1af90000 + 0xc1039e9d) | 0x72b80000 > 0xf5b30000 ? 1 : 0));  /* 0x101558b4c */
    goto *(v8_8b4c);  /* unresolved indirect jump */  /* 0x101558b54 */
L_101558b58:;
    /* 0x101558b90: umull x8, w8, w9 */
    uint64_t v9_8bac = (0xa49e6e79 / 0x1ac8623b) - 0xeeed0000 - 0xeb6a0000 + 0xeeed0000 >> 0x0 | ~ 0x64e00000 * (0xa49e6e79 / 0x1ac8623b) - 0xeeed0000 - 0xeb6a0000 + 0xeeed0000 >> 0x0 & ~ 0x64e00000;  /* 0x101558bac */
    uint64_t v8_8bb8 = (0xa49e6e79 / 0x1ac8623b) - 0xeeed0000 - 0xeb6a0000 + 0xeeed0000 >> 0x0 | 0x64e00000 madd (0xa49e6e79 / 0x1ac8623b) - 0xeeed0000 - 0xeb6a0000 + 0xeeed0000 >> 0x0 & 0x64e00000;  /* 0x101558bb8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x1a8)) = 0x8e7a461a;  /* 0x101558bdc */
    *(uint64_t *)(frame + 0x3b04) = (v8_8bb8 < 0x6e850000 ? 1 : 0);  /* 0x101558be0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a7e5a)) + (v8_8bb8 < 0x6e850000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101558bf4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x1a8)) = *(uint32_t *)(0x19008f61a);  /* 0x101558c08 */
    goto L_101558b58;  /* 0x101558c0c */
L_101558c10:;
    uint64_t v9_8c60 = 0x6a5b0000 & ~ (0x95ff6f72 & ~ 0x949d2672) ^ 0xce950000 & ~ 0x88820000 - (0x95ff6f72 & ~ 0x949d2672) ^ 0x316a0000 & 0x88820000;  /* 0x101558c60 */
    uint64_t v10_8c64 = (0x95ff6f72 & ~ 0x949d2672) ^ 0xce950000 & ~ 0x88820000 - (0x95ff6f72 & ~ 0x949d2672) ^ 0x316a0000 & 0x88820000 & ~ 0x6a5b0000;  /* 0x101558c64 */
    uint64_t v10_8c6c = (0x95ff6f72 & ~ 0x949d2672) ^ 0xce950000 & ~ 0x88820000 - (0x95ff6f72 & ~ 0x949d2672) ^ 0x316a0000 & 0x88820000 & 0x6a5b0000;  /* 0x101558c6c */
    uint64_t v8_8c70 = (0x95ff6f72 & ~ 0x949d2672) ^ 0xce950000 & ~ 0x88820000 - (0x95ff6f72 & ~ 0x949d2672) ^ 0x316a0000 & 0x88820000 | 0x6a5b0000;  /* 0x101558c70 */
    *(uint64_t *)(frame + 0x3ae4) = ((v8_8c70 madd v10_8c6c) != 0x3d110000 ? 1 : 0);  /* 0x101558c88 */
    *(uint64_t *)(frame + 0x3ad4) = ((0x3eff18388700000 & ~ 0xd97e0000 - 0x7dfe306d97e0000) | 0x33ce0000 == 0xb1a0000 ? 1 : 0);  /* 0x101558ce8 */
    uint64_t v8_8cf0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3810)) + ((0x3eff18388700000 & ~ 0xd97e0000 - 0x7dfe306d97e0000) | 0x33ce0000 == 0xb1a0000 ? 1 : 0));  /* 0x101558cf0 */
    goto *(v8_8cf0);  /* unresolved indirect jump */  /* 0x101558cf8 */
    _nanosleep(*(uint64_t *)(frame + 0x1a8), *(uint64_t *)(frame + 0x1a8), 0x101fdc000);  /* 0x101558d04 */
    *(uint64_t *)(frame + 0x3ac4) = 0x1;  /* 0x101558d50 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3800)) + 0x1));  /* unresolved indirect jump */  /* 0x101558d64 */
    /* 0x101558d9c: umull x9, w8, w9 */
    uint64_t v8_8da8 = (0x21d30000 >> (*(uint32_t *)(0x19008f61a))) + (0xd580f873 & ~ 0x1170ad28 - 0x19a714dce) ^ 0x52170000 - (0x21d30000 >> (*(uint32_t *)(0x19008f61a)));  /* 0x101558da8 */
    *(uint64_t *)(frame + 0x3ab4) = ((0xe0aa0000 ^ v8_8da8) > 0x6ea10000 ? 1 : 0);  /* 0x101558dc8 */
    uint64_t v8_8dd0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x37f0)) + ((0xe0aa0000 ^ v8_8da8) > 0x6ea10000 ? 1 : 0));  /* 0x101558dd0 */
    goto *(v8_8dd0);  /* unresolved indirect jump */  /* 0x101558dd8 */
    *(uint64_t *)(frame + 0x3aa4) = (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x101558de4 */
    uint64_t v8_8dec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x37e0)) + (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x101558dec */
    goto *(v8_8dec);  /* unresolved indirect jump */  /* 0x101558df4 */
    /* 0x101558e20: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3a94) = ((0xdbffedfd >> (*(uint32_t *)(0x19008f61a))) * 0x50b40000 < 0xb07b0000 ? 1 : 0);  /* 0x101558e44 */
    /* 0x101558e64: umull x8, w8, w26 */
    uint64_t v9_8e6c = 0xaa6e0000 & ~ (0x98cf5267 | ~ 0x55c0d2c2 + 0x55c0d2c2) + (*(uint32_t *)(0x19008f61a)) ^ 0x63100000 >> (*(uint32_t *)(0x19008f61a));  /* 0x101558e6c */
    uint64_t v8_8e70 = (0x98cf5267 | ~ 0x55c0d2c2 + 0x55c0d2c2) + (*(uint32_t *)(0x19008f61a)) ^ 0x63100000 >> (*(uint32_t *)(0x19008f61a)) & ~ 0xaa6e0000;  /* 0x101558e70 */
    *(uint64_t *)(frame + 0x3a84) = ((v9_8e6c | v8_8e70) < 0xe26f0000 ? 1 : 0);  /* 0x101558e80 */
    uint64_t v8_8e88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x37c0)) + ((v9_8e6c | v8_8e70) < 0xe26f0000 ? 1 : 0));  /* 0x101558e88 */
    goto *(v8_8e88);  /* unresolved indirect jump */  /* 0x101558e90 */
    uint64_t t_8e98 = (uint64_t)___error(0, *(uint64_t *)(frame + 0x1a8), 0x101fdc000);  /* 0x101558e98 */
    *(uint64_t *)(frame + 0x3a74) = ((*(uint32_t *)(t_8e98)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x101558ea8 */
    uint64_t v8_8eb0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x37b0)) + ((*(uint32_t *)(t_8e98)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x101558eb0 */
    goto *(v8_8eb0);  /* unresolved indirect jump */  /* 0x101558eb8 */
    /* 0x101558eec: umull x9, w8, w9 */
    uint64_t v8_8ef8 = (0x43d30000 >> (*(uint32_t *)(0x19008f61a))) + (0xffffffff8102488d | ~ 0xe9560000) - (0x43d30000 >> (*(uint32_t *)(0x19008f61a)));  /* 0x101558ef8 */
    *(uint64_t *)(frame + 0x3a64) = ((0xda0d0000 | ~ v8_8ef8) + v8_8ef8 + (*(uint32_t *)(0x19008f61a)) < 0xe1e30000 ? 1 : 0);  /* 0x101558f20 */
    uint64_t v8_8f84 = (0x33a0000 & ~ (0x8e11a26a / 0xb3e9e4ba) - 0x23110000) | (0x8e11a26a / 0xb3e9e4ba) - 0x23110000 & ~ 0x33a0000 ^ (0x33a0000 & ~ 0x355a0000) | (0x355a0000 & ~ 0x33a0000);  /* 0x101558f84 */
    uint64_t v8_8f98 = (v8_8f84 | ~ (0x8e11a26a / 0xb3e9e4ba) - 0x23110000 | ~ 0x355a0000) & 0x75ed0000 + (v8_8f84 | ~ (0x8e11a26a / 0xb3e9e4ba) - 0x23110000 | ~ 0x355a0000) | 0x75ed0000;  /* 0x101558f98 */
    *(uint64_t *)(frame + 0x3a54) = (v8_8f98 < 0xeb7f0000 ? 1 : 0);  /* 0x101558fa4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3790)) + (v8_8f98 < 0xeb7f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101558fb4 */
    goto L_101559014;  /* 0x101558fb8 */
L_101558fbc:;
    goto L_101559014;  /* 0x101558fbc */
L_101558fc0:;
    uint64_t v10_8fc0 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3790)) + (v8_8f98 < 0xeb7f0000 ? 1 : 0))) + 0x6f4);  /* 0x101558fc0 */
    uint64_t v10_8fe0 = (v10_8fc0 * (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3790)) + 0x6f8))) * 0x930c0000 | 0x14400000;  /* 0x101558fe0 */
    *(uint64_t *)(frame + 0x2fa4) = ((v10_8fe0 & 0x344a0000) > 0xb4b70000 ? 1 : 0);  /* 0x101559000 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x75ed0000 + 0x2ce0)) + ((v10_8fe0 & 0x344a0000) > 0xb4b70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101559010 */
L_101559014:;
    goto L_10155e094;  /* 0x10155901c */
L_101559020:;
    *(uint64_t *)(0x63100000 + 0x3fcc) = 0x1;  /* 0x101559080 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x63100000 + 0x3fd0)) + 0x1));  /* unresolved indirect jump */  /* 0x101559098 */
    uint64_t v9_90f0 = ((0x50fe4fcc / 0x32d24227) ^ 0xddaa0000 & 0xbd710000 | (0x50fe4fcc / 0x32d24227) ^ 0x22550000 & ~ 0xbd710000 * 0x532d0000 > 0x1110000 ? 1 : 0);  /* 0x1015590f0 */
    *(uint64_t *)(0x63100000 + 0x3fbc) = v9_90f0;  /* 0x1015590f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x63100000 + 0x3fc0)) + v9_90f0));  /* unresolved indirect jump */  /* 0x101559108 */
    /* indirect call through *(uint64_t *)(0xd97e0000) */  /* 0x10155910c */
    /* 0x101559150: umull x8, w8, w9 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3fac) = ((0x4d0d0000 & ~ 0x146ef8a00) | (0x146ef8a00 & ~ 0x4d0d0000) >> (*(uint32_t *)(0x19008f61a)) != 0x70c30000 ? 1 : 0);  /* 0x10155916c */
    /* 0x1015591ac: umull x8, w8, w9 */
    uint64_t v8_91bc = (0x5d2b85e293e2bf18 >> (*(uint32_t *)(0x19008f61a))) + 0xb21b0000 - (0xb21b0000 & (0x5d2b85e293e2bf18 >> (*(uint32_t *)(0x19008f61a))));  /* 0x1015591bc */
    /* 0x1015591c8: umull x8, w8, w9 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f9c) = ((v8_91bc >> (*(uint32_t *)(0x19008f61a))) == 0x4d5c0000 ? 1 : 0);  /* 0x1015591e0 */
    uint64_t v8_91e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3fa0)) + ((v8_91bc >> (*(uint32_t *)(0x19008f61a))) == 0x4d5c0000 ? 1 : 0));  /* 0x1015591e8 */
    goto *(v8_91e8);  /* unresolved indirect jump */  /* 0x1015591f0 */
    _getpid();  /* 0x1015591f4 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f8c) = ((0xc8a1050 | ~ 0xaa380000) == 0x6e9f0000 ? 1 : 0);  /* 0x10155924c */
    uint64_t v8_9254 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f90)) + ((0xc8a1050 | ~ 0xaa380000) == 0x6e9f0000 ? 1 : 0));  /* 0x101559254 */
    goto *(v8_9254);  /* unresolved indirect jump */  /* 0x10155925c */
L_101559260:;
    uint64_t v8_92a8 = (0xaa9f0000 & ~ 0x31e6c914) - (0x31e6c914 & ~ 0xaa9f0000) - 0xaac00000 - 0x97540000 - (0x97540000 & (0xaa9f0000 & ~ 0x31e6c914) - (0x31e6c914 & ~ 0xaa9f0000) - 0xaac00000);  /* 0x1015592a8 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f7c) = (v8_92a8 == 0x78300000 ? 1 : 0);  /* 0x1015592bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f80)) + (v8_92a8 == 0x78300000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015592cc */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f6c) = (0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1015592d8 */
    uint64_t v8_92e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f70)) + (0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x1015592e0 */
    goto *(v8_92e0);  /* unresolved indirect jump */  /* 0x1015592e8 */
    /* 0x101559318: umull x8, w8, w9 */
    uint64_t v8_932c = ((0xade962ce / 0xac0d15e3) + 0x37a0000 >> (*(uint32_t *)(0x19008f61a)) >> (*(uint32_t *)(0x19008f61a)) > 0xdf8c0000 ? 1 : 0);  /* 0x10155932c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f5c) = v8_932c;  /* 0x101559334 */
    /* 0x10155937c: umull x8, w8, w9 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f4c) = ((0xfd916ee286120000 >> (*(uint32_t *)(0x19008f61a))) == 0xf33f0000 ? 1 : 0);  /* 0x101559394 */
    uint64_t v8_939c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f50)) + ((0xfd916ee286120000 >> (*(uint32_t *)(0x19008f61a))) == 0xf33f0000 ? 1 : 0));  /* 0x10155939c */
    goto *(v8_939c);  /* unresolved indirect jump */  /* 0x1015593a4 */
    _kill(0, *(uint32_t *)(0x19008f61a), 0x101fdc000);  /* 0x1015593ac */
    /* 0x101559400: eon w8, w8, w9 */
    uint64_t v9_940c = 0x67430000 & ~ (0x1b160000 & ~ 0x50faa5ae) | (0x50faa5ae & ~ 0x1b160000) ^ (0x1b160000 & ~ 0x79dd0000) | (0x79dd0000 & ~ 0x1b160000);  /* 0x10155940c */
    uint64_t v10_9410 = (0x1b160000 & ~ 0x50faa5ae) | (0x50faa5ae & ~ 0x1b160000) ^ (0x1b160000 & ~ 0x79dd0000) | (0x79dd0000 & ~ 0x1b160000) & ~ 0x67430000;  /* 0x101559410 */
    uint64_t v8_9434 = (v9_940c | v10_9410) ^ (0x67430000 & ~ 0xc9f70000) | (0xc9f70000 & ~ 0x67430000) | ~ (0x1b160000 & ~ 0x50faa5ae) | (0x50faa5ae & ~ 0x1b160000) | ~ 0xc9f70000;  /* 0x101559434 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f3c) = ((v8_9434 ^ 0x20c70000) < 0xfa9e0000 ? 1 : 0);  /* 0x101559458 */
    uint64_t v8_9460 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f40)) + ((v8_9434 ^ 0x20c70000) < 0xfa9e0000 ? 1 : 0));  /* 0x101559460 */
    goto *(v8_9460);  /* unresolved indirect jump */  /* 0x101559468 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x128)) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x10155947c */
    uint64_t v8_94d0 = ((0x46d9e346 / 0x4856eea6) ^ 0x15a40000 + 0xbe650000 - (0x46d9e346 / 0x4856eea6) ^ 0x15a40000 & 0xbe650000 + 0xf48a0000 == 0x4c120000 ? 1 : 0);  /* 0x1015594d0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x128)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1015594e4 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f2c) = v8_94d0;  /* 0x1015594e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f30)) + v8_94d0));  /* unresolved indirect jump */  /* 0x1015594f8 */
    uint64_t v8_9540 = (0xab485e84 | ~ 0x76090000) & ~ 0x22080000 + 0xd460000 - (0xd460000 & ~ (0xab485e84 | ~ 0x76090000) & ~ 0x22080000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x101559540 */
    /* 0x10155954c: umull x8, w8, w9 */
    uint64_t v8_9560 = ((v8_9540 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) < 0x44110000 ? 1 : 0);  /* 0x101559560 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f0c) = v8_9560;  /* 0x101559564 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3efc) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x10155956c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f00)) + 0x8));  /* unresolved indirect jump */  /* 0x10155957c */
    _nanosleep(*(uint64_t *)(frame + 0x128), *(uint64_t *)(frame + 0x128), 0x101fdc000);  /* 0x101559588 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x101559594 */
    uint64_t v10_95a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ef0)) + 0x8);  /* 0x1015595a0 */
    goto *(v10_95a0);  /* unresolved indirect jump */  /* 0x1015595b0 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = 0x1;  /* 0x1015595ec */
    uint64_t v10_95f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ee0)) + 0x1);  /* 0x1015595f4 */
    goto *(v10_95f4);  /* unresolved indirect jump */  /* 0x1015595fc */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = 0x1;  /* 0x101559638 */
    uint64_t v10_9640 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ee0)) + 0x1);  /* 0x101559640 */
    goto *(v10_9640);  /* unresolved indirect jump */  /* 0x101559648 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101559658 */
    uint64_t v8_9660 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ed0)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x101559660 */
    goto *(v8_9660);  /* unresolved indirect jump */  /* 0x101559668 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = 0x1;  /* 0x1015596b0 */
    uint64_t v8_96dc = (0x101fdc000 & ~ 0xc30b7f3f) | (0xc30b7f3f & ~ 0x101fdc000) ^ (0x101fdc000 & ~ 0x2cccfa73) | (0x2cccfa73 & ~ 0x101fdc000);  /* 0x1015596dc */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = ((v8_96dc | 0xaa6e0000) madd (v8_96dc & 0xaa6e0000) - 0x33a0000 + 0x10537c000 ^ 0xc7490000 < 0xe3460000 ? 1 : 0);  /* 0x101559728 */
    uint64_t v8_9730 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3eb0)) + ((v8_96dc | 0xaa6e0000) madd (v8_96dc & 0xaa6e0000) - 0x33a0000 + 0x10537c000 ^ 0xc7490000 < 0xe3460000 ? 1 : 0));  /* 0x101559730 */
    goto *(v8_9730);  /* unresolved indirect jump */  /* 0x101559738 */
    ___error(0, *(uint64_t *)(frame + 0x128), 0x101fdc000);  /* 0x10155973c */
    uint64_t v8_9794 = ((0x5edf1099 | (sp + (*(uint32_t *)(0x19008f61a)))) madd (0x5edf1099 & (sp + (*(uint32_t *)(0x19008f61a)))) + 0x9fdc0000 > 0x3fda0000 ? 1 : 0);  /* 0x101559794 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = v8_9794;  /* 0x10155979c */
    uint64_t v8_97a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ea0)) + v8_9794);  /* 0x1015597a8 */
    goto *(v8_97a8);  /* unresolved indirect jump */  /* 0x1015597b0 */
    /* 0x1015597d4: umull x8, w8, w9 */
    uint64_t v8_97d8 = (0xf1d9f379 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1015597d8 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = ((v8_97d8 * 0xe9a60000) != 0x16730000 ? 1 : 0);  /* 0x101559800 */
    uint64_t v9_9808 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3e90)) + ((v8_97d8 * 0xe9a60000) != 0x16730000 ? 1 : 0));  /* 0x101559808 */
    goto *(v9_9808);  /* unresolved indirect jump */  /* 0x101559810 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101559820 */
    uint64_t v8_9828 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3e80)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x101559828 */
    goto *(v8_9828);  /* unresolved indirect jump */  /* 0x101559830 */
    /* 0x101559864: eon w8, w8, w10 */
    uint64_t v8_9888 = ((0x97fab0c9 / 0x320cef56) & ~ 0x4ce0000 - 0x5e860000 + (0x97fab0c9 / 0x320cef56) & ~ 0x4ce0000 & ~ 0xebad0000 == 0x24c50000 ? 1 : 0);  /* 0x101559888 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = v8_9888;  /* 0x101559890 */
    /* 0x1015598b8: umull x9, w8, w9 */
    uint64_t v8_98c4 = (0x9450000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (0x9450000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - 0x8feb1f7349b35920);  /* 0x1015598c4 */
    uint64_t v9_98dc = (0xe26f0000 | v8_98c4) * (v8_98c4 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & ~ 0xe26f0000;  /* 0x1015598dc */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = ((0xe26f0000 | v8_98c4) madd (0xe26f0000 & v8_98c4) < 0x8dc20000 ? 1 : 0);  /* 0x101559900 */
    uint64_t v8_9908 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3e60)) + ((0xe26f0000 | v8_98c4) madd (0xe26f0000 & v8_98c4) < 0x8dc20000 ? 1 : 0));  /* 0x101559908 */
    goto *(v8_9908);  /* unresolved indirect jump */  /* 0x101559910 */
    goto L_101559260;  /* 0x101559914 */
L_101559918:;
L_10155991c:;
    /* 0x101559960: umull x10, w10, w11 */
    uint64_t v10_9964 = (0x8084936e & ~ 0xf61bdd14) - (0xf61bdd14 & ~ 0x8084936e) * 0x9e340000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x101559964 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = ((v10_9964 + (v10_9964 ^ 0x0 - 0x8dc00000)) < 0x326e0000 ? 1 : 0);  /* 0x101559994 */
    uint64_t v14_99c4 = (0xa79112b6 | ~ 0xb28ba73f + 0xb28ba73f) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1015599c4 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = ((v14_99c4 | 0xf1680000) madd (v14_99c4 & 0xf1680000) + 0x7cd40000 | ~ 0x53100000 != 0x51a90000 ? 1 : 0);  /* 0x1015599f8 */
    uint64_t v14_9a00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3e00)) + ((v14_99c4 | 0xf1680000) madd (v14_99c4 & 0xf1680000) + 0x7cd40000 | ~ 0x53100000 != 0x51a90000 ? 1 : 0));  /* 0x101559a00 */
    goto *(v14_9a00);  /* unresolved indirect jump */  /* 0x101559a08 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = 0x190bf0000;  /* 0x101559a14 */
    uint64_t v8_9a1c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3df0)) + 0x190bf0000);  /* 0x101559a1c */
    goto *(v8_9a1c);  /* unresolved indirect jump */  /* 0x101559a24 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = 0x1;  /* 0x101559a70 */
    uint64_t v14_9aac = (0xb9770000 & ~ 0xfff34f6f) | (0xfff34f6f & ~ 0xb9770000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x101559aac */
    /* 0x101559ab0: umull x14, w14, w11 */
    uint64_t v14_9ac0 = ((v14_9aac >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ^ 0xb4d60000 > 0x2f770000 ? 1 : 0);  /* 0x101559ac0 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = v14_9ac0;  /* 0x101559ac8 */
    uint64_t v14_9ad0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3dd0)) + v14_9ac0);  /* 0x101559ad0 */
    goto *(v14_9ad0);  /* unresolved indirect jump */  /* 0x101559ad8 */
    _objc_end_catch(0, *(uint64_t *)(frame + 0x128), 0x101fdc000);  /* 0x101559adc */
    goto L_10155e094;  /* 0x101559ae0 */
L_101559ae4:;
    uint64_t t_9ae4 = sub_1001850e0(0, *(uint64_t *)(frame + 0x128), 0x101fdc000, 0xeb7f0000, 0xcc030000, a5);  /* 0x101559ae4 */
    uint64_t v8_9b04 = (0x786ce9b6 & ~ 0x4859e669) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - 0x30350fdf;  /* 0x101559b04 */
    *(uint64_t *)(0x101fdc000 + 0x86c) = ((v8_9b04 * 0x1bc90000) ^ 0x90990000 + 0x82350000 > 0x9bdd0000 ? 1 : 0);  /* 0x101559b3c */
    switch (((v8_9b04 * 0x1bc90000) ^ 0x90990000 + 0x82350000 > 0x9bdd0000 ? 1 : 0)) {  /* table 0xab8eaf9c00000000 */  /* 0x101559b58 */
    }
L_101559b5c:;
    /* 0x101559b8c: umull x8, w8, w9 */
    uint64_t v8_9b9c = (0xffffffffdf7579da >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) * 0x86970000;  /* 0x101559b9c */
    uint64_t v8_9bbc = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101934000) + 0x2f770000);  /* 0x101559bbc */
    *(uint64_t *)(0) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x101559bcc */
    *(uint64_t *)(*(uint64_t *)(frame + 0x1e8)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x101559bdc */
    /* 0x101559be0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xe26f0000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x101559be4 */
    *(uint64_t *)(0xe26f0000 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x101559be4 */
    *(uint64_t *)(0x101fdc000 + 0x85c) = (v8_9b9c < 0x3cf20000 ? 1 : 0);  /* 0x101559be8 */
    switch ((v8_9b9c < 0x3cf20000 ? 1 : 0)) {  /* table 0xf7e871a779b3b938 */  /* 0x101559bf8 */
    }
    *(uint64_t *)(frame + 0x1e0) = 0x2f770000;  /* 0x101559bfc */
    *(uint64_t *)(0x101fdc000 + 0x84c) = (v8_9bbc == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101559c10 */
    uint64_t v8_9c18 = dispatch_table_8ac088ab00000000[(v8_9bbc == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x101559c18 */
    goto *(v8_9c18);  /* unresolved indirect jump */  /* 0x101559c20 */
    /* 0x101559c58: umull x8, w8, w9 */
    uint64_t v8_9c6c = ((0x801e0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) != 0xa8180000 ? 1 : 0);  /* 0x101559c6c */
    *(uint64_t *)(0x101fdc000 + 0x83c) = v8_9c6c;  /* 0x101559c70 */
    switch (v8_9c6c) {  /* table 0xb7a3d06f98931e98 */  /* 0x101559c98 */
    }
    uint64_t v9_9cec = ((0x3d250000 & ~ 0x733227e5) | ~ 0x89ac0000 | ~ 0x58590000 | ~ (0x3d250000 & ~ 0x733227e5) | ~ 0x89ac0000 | 0x58590000 == 0x53b80000 ? 1 : 0);  /* 0x101559cec */
    *(uint64_t *)(0x101fdc000 + 0x82c) = v9_9cec;  /* 0x101559cf4 */
    switch (v9_9cec) {  /* table 0xc337499b65be709b */  /* 0x101559d04 */
    }
    /* indirect call through *(uint64_t *)(0) */  /* 0x101559d10 */
    *(uint64_t *)(0x101fdc000 + 0x81c) = 0x0;  /* 0x101559d64 */
    switch (0x0) {  /* table 0xf1523b665be25988 */  /* 0x101559d74 */
    }
    *(uint64_t *)(0) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x101559d84 */
    *(uint64_t *)(0x89ac0000) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x101559d94 */
    /* 0x101559d98: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xe26f0000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x101559d9c */
    *(uint64_t *)(0xe26f0000 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x101559d9c */
    goto L_101559b5c;  /* 0x101559da0 */
L_101559da4:;
    /* 0x101559dd8: umull x9, w8, w9 */
    uint64_t v8_9de4 = (0x1f060000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (0x1f060000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - 0x35a39010034e3e0);  /* 0x101559de4 */
    /* 0x101559dfc: umull x8, w8, w9 */
    uint64_t v9_9e10 = ((v8_9de4 + 0xf9730000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) < 0x49c60000 ? 1 : 0);  /* 0x101559e10 */
    /* 0x101559e1c: ccmp x8, #0, #4, ne */
    *(uint64_t *)(0x101fdc000 + 0x80c) = v9_9e10;  /* 0x101559e24 */
    switch (v9_9e10) {  /* table 0x83b778a463814501 */  /* 0x101559e34 */
    }
    goto L_101559da4;  /* 0x101559e38 */
L_101559e3c:;
    *(uint64_t *)(0x101fdc000 + 0x7fc) = (v8_9bbc != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101559e3c */
    uint64_t v8_9e44 = dispatch_table_da328735[(v8_9bbc != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x101559e44 */
    goto *(v8_9e44);  /* unresolved indirect jump */  /* 0x101559e4c */
    uint64_t v9_9e90 = (0x84de5bab / 0xfbd4c487) & 0x8c6b0000 + 0xd12b0000 | ~ 0xf9690000 * (0x84de5bab / 0xfbd4c487) & 0x8c6b0000 + 0xd12b0000 & ~ 0xf9690000;  /* 0x101559e90 */
    uint64_t v8_9e9c = (0x84de5bab / 0xfbd4c487) & 0x8c6b0000 + 0xd12b0000 | 0xf9690000 madd (0x84de5bab / 0xfbd4c487) & 0x8c6b0000 + 0xd12b0000 & 0xf9690000;  /* 0x101559e9c */
    *(uint64_t *)(0x101fdc000 + 0x7ec) = (v8_9e9c > 0x23e80000 ? 1 : 0);  /* 0x101559eb0 */
    switch ((v8_9e9c > 0x23e80000 ? 1 : 0)) {  /* table 0xda91d34e931e8c31 */  /* 0x101559ec8 */
    }
    *(uint64_t *)(0x101fdc000 + 0x7dc) = 0x1;  /* 0x101559f0c */
    switch (0x1) {  /* table 0x1bec7e259e5ae23 */  /* 0x101559f1c */
    }
    uint64_t v10_9f28 = ((*(uint64_t *)(0xe26f0000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101559f28 */
    *(uint64_t *)(0x101fdc000 + 0x7cc) = v10_9f28;  /* 0x101559f2c */
    switch (v10_9f28) {  /* table 0xb2a57a2225344276 */  /* 0x101559f40 */
    }
    uint64_t v10_9f48 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101559f48 */
    *(uint64_t *)(0x101fdc000 + 0x7bc) = v10_9f48;  /* 0x101559f4c */
    switch (v10_9f48) {  /* table 0x7d5d5fcc */  /* 0x101559f5c */
    }
    uint64_t v10_9f7c = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x33c6ddeb) - (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & 0x33c6ddeb;  /* 0x101559f7c */
    *(uint64_t *)(0x101fdc000 + 0x7ac) = ((v10_9f7c & ~ 0x296c0000) ^ 0xf6690000 < 0xbc860000 ? 1 : 0);  /* 0x101559fac */
    switch (((v10_9f7c & ~ 0x296c0000) ^ 0xf6690000 < 0xbc860000 ? 1 : 0)) {  /* table 0xa34bed927e962c41 */  /* 0x101559fbc */
    }
L_101559fc0:;
    /* 0x101559fdc: umull x10, w10, w12 */
    uint64_t v10_9ffc = (0x148aa281 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - 0x1af70000 + 0xe3890000;  /* 0x101559ffc */
    *(uint64_t *)(0x101fdc000 + 0x79c) = ((v10_9ffc + (v10_9ffc ^ 0xbd700000)) - (v10_9ffc & ~ 0xbd700000) > 0x67a10000 ? 1 : 0);  /* 0x10155a034 */
    switch (((v10_9ffc + (v10_9ffc ^ 0xbd700000)) - (v10_9ffc & ~ 0xbd700000) > 0x67a10000 ? 1 : 0)) {  /* table 0xdee7a26e */  /* 0x10155a044 */
    }
    goto L_101559fc0;  /* 0x10155a048 */
L_10155a04c:;
    uint64_t v9_a050 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10155a050 */
    uint64_t v11_a058 = (v14_9ad0 == (*(uint8_t *)(0x51f00000 + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ? 1 : 0);  /* 0x10155a058 */
    *(uint64_t *)(0x101fdc000 + 0x78c) = v11_a058;  /* 0x10155a05c */
    switch (v11_a058) {  /* table 0x19b2b5e0dca8d960 */  /* 0x10155a070 */
    }
    uint64_t v10_a07c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10155a07c */
    uint64_t v9_a084 = ((*(uint64_t *)(0xe26f0000)) == (*(uint8_t *)(0xaa6e0000 + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ? 1 : 0);  /* 0x10155a084 */
    *(uint64_t *)(0x101fdc000 + 0x74c) = v9_a084;  /* 0x10155a088 */
    switch (v9_a084) {  /* table 0xbcbb5f1c56e42332 */  /* 0x10155a098 */
    }
    /* 0x10155a0b8: umull x9, w9, w11 */
    uint64_t v11_a0c8 = (0xe302e3f9 / 0x3de8636e) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & 0x7dfd0000;  /* 0x10155a0c8 */
    uint64_t v9_a0cc = (0xe302e3f9 / 0x3de8636e) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x7dfd0000;  /* 0x10155a0cc */
    *(uint64_t *)(0x101fdc000 + 0x77c) = ((v9_a0cc - v11_a0c8) * 0x57580000 > 0x77d70000 ? 1 : 0);  /* 0x10155a0f0 */
    switch (((v9_a0cc - v11_a0c8) * 0x57580000 > 0x77d70000 ? 1 : 0)) {  /* table 0x113c831de22e4f44 */  /* 0x10155a100 */
    }
    *(uint64_t *)(0x101fdc000 + 0x76c) = ((0x8e8f8233 / 0xe8ed07c) madd 0x32840000 > 0x8a160000 ? 1 : 0);  /* 0x10155a13c */
    switch (((0x8e8f8233 / 0xe8ed07c) madd 0x32840000 > 0x8a160000 ? 1 : 0)) {  /* table 0xad685320fb9ebc1a */  /* 0x10155a14c */
    }
    *(uint64_t *)(0x101fdc000 + 0x75c) = (v10_a07c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155a158 */
    uint64_t v9_a160 = dispatch_table_379deb9f5d36aa83[(v10_a07c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x10155a160 */
    goto *(v9_a160);  /* unresolved indirect jump */  /* 0x10155a168 */
    *(uint64_t *)(0x101fdc000 + 0x35c) = ((0xbfeaba87 / 0xdc0fa2ec) + 0x110100000 > 0xefa10000 ? 1 : 0);  /* 0x10155a1a8 */
    switch (((0xbfeaba87 / 0xdc0fa2ec) + 0x110100000 > 0xefa10000 ? 1 : 0)) {  /* table 0x6f2ddd46cfd417dd */  /* 0x10155a1b8 */
    }
    *(uint64_t *)(0x101fdc000 + 0x34c) = 0;  /* 0x10155a1bc */
    goto *(*(uint64_t *)(0x8e11a26ad55d3353));  /* unresolved indirect jump */  /* 0x10155a1cc */
    *(uint64_t *)(0x101fdc000 + 0x34c) = 0;  /* 0x10155a1d0 */
    goto *(*(uint64_t *)(0x8e11a26ad55d3353));  /* unresolved indirect jump */  /* 0x10155a1e0 */
    *(uint64_t *)(0x101fdc000 + 0x33c) = (0xd97e0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155a1ec */
    uint64_t v8_a1f4 = dispatch_table_55c0d2c25b7fa8fc[(0xd97e0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x10155a1f4 */
    goto *(v8_a1f4);  /* unresolved indirect jump */  /* 0x10155a1fc */
    *(uint64_t *)(0x101fdc000 + 0x32c) = ((0x1d4d4e659 & ~ 0x15b79e659) | 0xdd830000 + 0xa0a30000 > 0x8cf80000 ? 1 : 0);  /* 0x10155a254 */
    switch (((0x1d4d4e659 & ~ 0x15b79e659) | 0xdd830000 + 0xa0a30000 > 0x8cf80000 ? 1 : 0)) {  /* table 0xd580f873a4b3c2c9 */  /* 0x10155a270 */
    }
    *(uint64_t *)(0x101fdc000 + 0x31c) = 0x1;  /* 0x10155a298 */
    switch (0x1) {  /* table 0x6f22caf505ef4950 */  /* 0x10155a2a8 */
    }
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x1e8)) */  /* 0x10155a2b4 */
    *(uint64_t *)(0x101fdc000 + 0x30c) = (v8_9bbc == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155a2c8 */
    uint64_t v8_a2d0 = dispatch_table_a49e6e79551fe006[(v8_9bbc == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x10155a2d0 */
    goto *(v8_a2d0);  /* unresolved indirect jump */  /* 0x10155a2d8 */
    uint64_t v13_a340 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10155a340 */
    *(uint64_t *)(v13_a340 + 0x80) = 0x1;  /* 0x10155a344 */
    goto *(*(uint64_t *)((*(uint64_t *)(v13_a340 + 0x84)) + 0x1));  /* unresolved indirect jump */  /* 0x10155a360 */
    *(uint64_t *)(v13_a340 + 0x70) = 0x1;  /* 0x10155a3a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v13_a340 + 0x74)) + 0x1));  /* unresolved indirect jump */  /* 0x10155a3b8 */
    *(uint64_t *)(v13_a340 + 0x70) = 0x1;  /* 0x10155a400 */
    goto *(*(uint64_t *)((*(uint64_t *)(v13_a340 + 0x74)) + 0x1));  /* unresolved indirect jump */  /* 0x10155a410 */
    uint64_t v8_a418 = ((v8_9bbc + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155a418 */
    *(uint64_t *)(v13_a340 + 0x60) = v8_a418;  /* 0x10155a41c */
    goto *(*(uint64_t *)((*(uint64_t *)(v13_a340 + 0x64)) + v8_a418));  /* unresolved indirect jump */  /* 0x10155a430 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x1a0)) = *(uint64_t *)(0x101930000 + 0xef8);  /* 0x10155a444 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x1b0)) = *(uint64_t *)(0x101931000 + 0xc8);  /* 0x10155a458 */
    *(uint64_t *)(frame + 0x210) = @selector(class);  /* 0x10155a470 */
    [0x4008000000000211 class:0x101fdc000];  /* 0x10155a474 */
    *(uint64_t *)(frame + 0x208) = @selector(dataWithContentsOfFile:options:error:);  /* 0x10155a488 */
    /* indirect call through sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) */  /* 0x10155a48c */
    uint64_t v10_a4d0 = (0x7b870000 | ~ 0x125035 + 0x125035) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10155a4d0 */
    *(uint64_t *)(0x101fdc000 + 0x8dc) = ((v10_a4d0 & 0x10c60000) | 0x334f0000 madd (v10_a4d0 & 0x10c60000) & 0x334f0000 > 0x84800000 ? 1 : 0);  /* 0x10155a508 */
    uint64_t v10_a510 = dispatch_table_260987b164b6d285[((v10_a4d0 & 0x10c60000) | 0x334f0000 madd (v10_a4d0 & 0x10c60000) & 0x334f0000 > 0x84800000 ? 1 : 0)];  /* 0x10155a510 */
    goto *(v10_a510);  /* unresolved indirect jump */  /* 0x10155a520 */
    *(uint64_t *)(0x101fdc000 + 0x8cc) = ((0x2b6f0000 & ~ 0xcc2dc222455d0000 - 0x2b6f0000 + 0xcc2dc2226e320000) == 0xc020000 ? 1 : 0);  /* 0x10155a588 */
    uint64_t v10_a590 = dispatch_table_5df2e71264cdc567[((0x2b6f0000 & ~ 0xcc2dc222455d0000 - 0x2b6f0000 + 0xcc2dc2226e320000) == 0xc020000 ? 1 : 0)];  /* 0x10155a590 */
    goto *(v10_a590);  /* unresolved indirect jump */  /* 0x10155a598 */
    [0x4008000000000211 class:0x101fdc000];  /* 0x10155a5a0 */
    uint64_t v10_a608 = ((0x7df7fffc & ~ 0x748701f4) & 0xb4fc0000 + (0x7df7fffc & ~ 0x748701f4) | 0xb4fc0000 - 0xb2270000 + 0x8b160000 > 0x8b2b0000 ? 1 : 0);  /* 0x10155a608 */
    *(uint64_t *)(0x101fdc000 + 0x8bc) = v10_a608;  /* 0x10155a60c */
    switch (v10_a608) {  /* table 0xc19e3e3b00000000 */  /* 0x10155a61c */
    }
    *(uint64_t *)(0x101fdc000 + 0x73c) = 0x0;  /* 0x10155a670 */
    switch (0x0) {  /* table 0x1864a5d739b972ec */  /* 0x10155a680 */
    }
    *(uint64_t *)(0x101fdc000 + 0x2fc) = 0x0;  /* 0x10155a6f4 */
    switch (0x0) {  /* table 0x6e2d4a30e63245c1 */  /* 0x10155a704 */
    }
    goto L_10155e090;  /* 0x10155a708 */
L_10155a70c:;
    __Unwind_Resume(0, @selector(class), 0x101fdc000);  /* 0x10155a710 */
    *(uint64_t *)(frame + 0x1ba4) = 0x6e2d4a30e63245c1;  /* 0x10155a714 */
    uint64_t v8_a71c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x18e0)) + 0x6e2d4a30e63245c1);  /* 0x10155a71c */
    goto *(v8_a71c);  /* unresolved indirect jump */  /* 0x10155a724 */
    uint64_t v17_a7a8 = (@selector(sleepForTimeInterval:) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155a7a8 */
    *(uint64_t *)(frame + 0x1b94) = v17_a7a8;  /* 0x10155a7ac */
    uint64_t v2_a7b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x18d0)) + v17_a7a8);  /* 0x10155a7b4 */
    goto *(v2_a7b4);  /* unresolved indirect jump */  /* 0x10155a7c0 */
    *(uint64_t *)(frame + 0x1b84) = 0;  /* 0x10155a7c4 */
    uint64_t v2_a7cc = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x18c0));  /* 0x10155a7cc */
    goto *(v2_a7cc);  /* unresolved indirect jump */  /* 0x10155a7d4 */
L_10155a7d8:;
    /* 0x10155a824: umull x17, w17, w2 */
    uint64_t v17_a828 = (0x847442c0 / 0xa6a9e7d0) ^ 0x21170000 | 0x25d60000 madd (0x847442c0 / 0xa6a9e7d0) ^ 0x21170000 & 0x25d60000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10155a828 */
    *(uint64_t *)(frame + 0x1b74) = (v17_a828 == 0xdcdf0000 ? 1 : 0);  /* 0x10155a83c */
    uint64_t v2_a844 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x18b0)) + (v17_a828 == 0xdcdf0000 ? 1 : 0));  /* 0x10155a844 */
    goto *(v2_a844);  /* unresolved indirect jump */  /* 0x10155a84c */
    uint64_t v17_a854 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155a854 */
    *(uint64_t *)(frame + 0x1b64) = v17_a854;  /* 0x10155a858 */
    uint64_t v2_a860 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x18a0)) + v17_a854);  /* 0x10155a860 */
    goto *(v2_a860);  /* unresolved indirect jump */  /* 0x10155a868 */
    *(uint64_t *)(frame + 0x1b54) = 0x0;  /* 0x10155a8b4 */
    uint64_t v2_a8bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1890)) + 0x0);  /* 0x10155a8bc */
    goto *(v2_a8bc);  /* unresolved indirect jump */  /* 0x10155a8c4 */
    goto L_10155a7d8;  /* 0x10155a8c8 */
L_10155a8cc:;
    uint64_t v17_a904 = (0x1879f0e63 & ~ 0xbc540000) - (0xbc540000 & ~ 0x1879f0e63) & 0xf90e0000 | ~ (0x1879f0e63 & ~ 0xbc540000) - (0xbc540000 & ~ 0x1879f0e63) | ~ 0xf90e0000;  /* 0x10155a904 */
    *(uint64_t *)(frame + 0x1b44) = (v17_a904 < 0x4cf10000 ? 1 : 0);  /* 0x10155a924 */
    uint64_t v2_a92c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1880)) + (v17_a904 < 0x4cf10000 ? 1 : 0));  /* 0x10155a92c */
    goto *(v2_a92c);  /* unresolved indirect jump */  /* 0x10155a934 */
    uint64_t v3_a93c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10155a93c */
    uint64_t v17_a944 = (0 == (*(uint8_t *)(0x51f00000 + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ? 1 : 0);  /* 0x10155a944 */
    *(uint64_t *)(frame + 0x1b34) = v17_a944;  /* 0x10155a948 */
    goto *(*(uint8_t *)(0x51f00000 + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* unresolved indirect jump */  /* 0x10155a95c */
    goto L_10155a8cc;  /* 0x10155a960 */
L_10155a964:;
    *(uint64_t *)(frame + 0x1af4) = ((0x5d774807 | ~ 0x4f490000) | 0xeb800000 ^ 0x8a440000 > 0x21d60000 ? 1 : 0);  /* 0x10155a9a8 */
    uint64_t v3_a9b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1830)) + ((0x5d774807 | ~ 0x4f490000) | 0xeb800000 ^ 0x8a440000 > 0x21d60000 ? 1 : 0));  /* 0x10155a9b0 */
    goto *(v3_a9b0);  /* unresolved indirect jump */  /* 0x10155a9b8 */
    /* 0x10155a9e0: umull x3, w17, w3 */
    uint64_t v17_a9ec = (0x32920000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (0x32920000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - 0x3ab2f999);  /* 0x10155a9ec */
    uint64_t v17_aa04 = (0x2aed0000 ^ v17_a9ec) + (0x2aed0000 & v17_a9ec) & ~ 0xd4eb0000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10155aa04 */
    *(uint64_t *)(frame + 0x1ae4) = ((v17_aa04 - (0x2aed0000 ^ v17_a9ec) + (0x2aed0000 & v17_a9ec) ^ 0xd4eb0000) == 0x8edc0000 ? 1 : 0);  /* 0x10155aa28 */
    uint64_t v6_aa30 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1820)) + ((v17_aa04 - (0x2aed0000 ^ v17_a9ec) + (0x2aed0000 & v17_a9ec) ^ 0xd4eb0000) == 0x8edc0000 ? 1 : 0));  /* 0x10155aa30 */
    goto *(v6_aa30);  /* unresolved indirect jump */  /* 0x10155aa38 */
    uint64_t v2_aa3c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10155aa3c */
    uint64_t v17_aa44 = (0xbc540000 == (*(uint8_t *)(0xaa6e0000 + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ? 1 : 0);  /* 0x10155aa44 */
    *(uint64_t *)(frame + 0x1ad4) = v17_aa44;  /* 0x10155aa48 */
    uint64_t v4_aa50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1810)) + v17_aa44);  /* 0x10155aa50 */
    goto *(v4_aa50);  /* unresolved indirect jump */  /* 0x10155aa5c */
    uint64_t v17_aa88 = (0xd5bdc7f0 / 0x25212558) + 0x76e70000 - (0xd5bdc7f0 / 0x25212558) & 0x76e70000 - 0xfb270000 + (0xfaad0000 | ~ (0xd5bdc7f0 / 0x25212558) + 0x76e70000 - (0xd5bdc7f0 / 0x25212558) & 0x76e70000 - 0xfb270000);  /* 0x10155aa88 */
    *(uint64_t *)(frame + 0x1b24) = (v17_aa88 != 0x6b050000 ? 1 : 0);  /* 0x10155aa9c */
    uint64_t v5_aaa4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1860)) + (v17_aa88 != 0x6b050000 ? 1 : 0));  /* 0x10155aaa4 */
    goto *(v5_aaa4);  /* unresolved indirect jump */  /* 0x10155aab4 */
    uint64_t v17_aacc = (0x92620000 | ~ 0x33d9e1d1 + 0x33d9e1d1) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10155aacc */
    *(uint64_t *)(frame + 0x1b14) = ((v17_aacc ^ 0xfd2e0000) + 0xa8c80000 - 0xbee60000 - 0xa8c80000 == 0x495e0000 ? 1 : 0);  /* 0x10155aaf8 */
    uint64_t v5_ab00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1850)) + ((v17_aacc ^ 0xfd2e0000) + 0xa8c80000 - 0xbee60000 - 0xa8c80000 == 0x495e0000 ? 1 : 0));  /* 0x10155ab00 */
    goto *(v5_ab00);  /* unresolved indirect jump */  /* 0x10155ab08 */
    uint64_t v17_ab20 = (0x92620000 | ~ 0x33d9e1d1 + 0x33d9e1d1) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10155ab20 */
    *(uint64_t *)(frame + 0x1b14) = ((v17_ab20 ^ 0xfd2e0000) + 0xa8c80000 - 0xbee60000 - 0xa8c80000 == 0x495e0000 ? 1 : 0);  /* 0x10155ab4c */
    uint64_t v5_ab54 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1850)) + ((v17_ab20 ^ 0xfd2e0000) + 0xa8c80000 - 0xbee60000 - 0xa8c80000 == 0x495e0000 ? 1 : 0));  /* 0x10155ab54 */
    goto *(v5_ab54);  /* unresolved indirect jump */  /* 0x10155ab5c */
    *(uint64_t *)(frame + 0x1b04) = (v2_aa3c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155ab68 */
    uint64_t v3_ab70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1840)) + (v2_aa3c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155ab70 */
    goto *(v3_ab70);  /* unresolved indirect jump */  /* 0x10155ab78 */
    uint64_t v8_abd4 = (0x11bdb3e371c42ec | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1470000);  /* 0x10155abd4 */
    *(uint64_t *)(frame + 0x16e4) = (v8_abd4 < 0xbdf10000 ? 1 : 0);  /* 0x10155abe8 */
    uint64_t v8_abf0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1420)) + (v8_abd4 < 0xbdf10000 ? 1 : 0));  /* 0x10155abf0 */
    goto *(v8_abf0);  /* unresolved indirect jump */  /* 0x10155abfc */
    _objc_release(0);  /* 0x10155ac04 */
    /* 0x10155ac24: umull x8, w8, w9 */
    uint64_t v8_ac30 = (0xfb3d8644 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x42e30000 - 0xe7ed0000;  /* 0x10155ac30 */
    _objc_release(0);  /* 0x10155ac58 */
    *(uint64_t *)(frame + 0x16d4) = ((v8_ac30 - 0x42e30000) + 0x3d3c0000 > 0x749b0000 ? 1 : 0);  /* 0x10155ac5c */
    uint64_t v8_ac64 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1410)) + ((v8_ac30 - 0x42e30000) + 0x3d3c0000 > 0x749b0000 ? 1 : 0));  /* 0x10155ac64 */
    goto *(v8_ac64);  /* unresolved indirect jump */  /* 0x10155ac6c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10155acb0;  /* 0x10155ac84 */
L_10155ac88:;
    return *(uint32_t *)(frame + 0x1e8);  /* 0x10155acac */
L_10155acb0:;
    ___stack_chk_fail(*(uint32_t *)(frame + 0x1e8), @selector(sleepForTimeInterval:), v2_aa3c);  /* 0x10155acb0 */
    /* 0x10155acd0: umull x17, w17, w5 */
    uint64_t v17_ace4 = (0xa245a868 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - 0x8a1c0000 ^ 0xc46e0000;  /* 0x10155ace4 */
    *(uint64_t *)(frame + 0x2014) = (v17_ace4 < 0x41830000 ? 1 : 0);  /* 0x10155acf8 */
    uint64_t v5_ad00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1d50)) + (v17_ace4 < 0x41830000 ? 1 : 0));  /* 0x10155ad00 */
    goto *(v5_ad00);  /* unresolved indirect jump */  /* 0x10155ad08 */
L_10155ad0c:;
    *(uint64_t *)(frame + 0x2004) = ((0x2802443800000000 | ~ 0x76e70000) & ~ (0x2802443800000000 & ~ 0x76e70000) != 0x57c00000 ? 1 : 0);  /* 0x10155ad68 */
    uint64_t v5_ad70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1d40)) + ((0x2802443800000000 | ~ 0x76e70000) & ~ (0x2802443800000000 & ~ 0x76e70000) != 0x57c00000 ? 1 : 0));  /* 0x10155ad70 */
    goto *(v5_ad70);  /* unresolved indirect jump */  /* 0x10155ad78 */
    goto L_10155ad0c;  /* 0x10155ad7c */
L_10155ad80:;
    *(uint64_t *)(frame + 0x1ff4) = (0x92620000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155ad88 */
    uint64_t v5_ad90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1d30)) + (0x92620000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155ad90 */
    goto *(v5_ad90);  /* unresolved indirect jump */  /* 0x10155ad98 */
    /* 0x10155adc8: umull x17, w17, w5 */
    uint64_t v17_addc = ((0xb4a67b38003c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) > 0xd3520000 ? 1 : 0);  /* 0x10155addc */
    *(uint64_t *)(frame + 0x1fe4) = v17_addc;  /* 0x10155ade0 */
    uint64_t v5_ade8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1d20)) + v17_addc);  /* 0x10155ade8 */
    goto *(v5_ade8);  /* unresolved indirect jump */  /* 0x10155adf0 */
L_10155adf4:;
    *(uint64_t *)(frame + 0x1fd4) = ((0x7fff6e93 ^ 0) + (0x7fff6e93 & 0) & 0xa710000 - v2_aa3c + (v3_ab70 + v2_aa3c) == 0x93180000 ? 1 : 0);  /* 0x10155ae48 */
    uint64_t v5_ae50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1d10)) + ((0x7fff6e93 ^ 0) + (0x7fff6e93 & 0) & 0xa710000 - v2_aa3c + (v3_ab70 + v2_aa3c) == 0x93180000 ? 1 : 0));  /* 0x10155ae50 */
    goto *(v5_ae50);  /* unresolved indirect jump */  /* 0x10155ae58 */
    *(uint64_t *)(frame + 0x1fc4) = (0xe7ed0000 == (*(uint8_t *)(0x51f00000 + 0x92620000)) ? 1 : 0);  /* 0x10155ae6c */
    uint64_t v7_ae74 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1d00)) + (0xe7ed0000 == (*(uint8_t *)(0x51f00000 + 0x92620000)) ? 1 : 0));  /* 0x10155ae74 */
    goto *(v7_ae74);  /* unresolved indirect jump */  /* 0x10155ae80 */
    goto L_10155adf4;  /* 0x10155ae84 */
L_10155ae88:;
    *(uint64_t *)(frame + 0x1f84) = ((0x902bcd01e5990000 | ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) < 0x58cf0000 ? 1 : 0);  /* 0x10155aec0 */
    uint64_t v13_aec8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1cc0)) + ((0x902bcd01e5990000 | ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) < 0x58cf0000 ? 1 : 0));  /* 0x10155aec8 */
    goto *(v13_aec8);  /* unresolved indirect jump */  /* 0x10155aed0 */
L_10155aed4:;
    *(uint64_t *)(frame + 0x1f74) = ((0xcf6df316 & ~ 0xc95cd638) | (0xc95cd638 & ~ 0xcf6df316) | 0xbf170000 != 0x7ea40000 ? 1 : 0);  /* 0x10155af18 */
    uint64_t v0_af20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1cb0)) + ((0xcf6df316 & ~ 0xc95cd638) | (0xc95cd638 & ~ 0xcf6df316) | 0xbf170000 != 0x7ea40000 ? 1 : 0));  /* 0x10155af20 */
    goto *(v0_af20);  /* unresolved indirect jump */  /* 0x10155af28 */
    goto L_10155aed4;  /* 0x10155af2c */
L_10155af30:;
    uint64_t v5_af30 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10155af30 */
    uint64_t v12_af38 = ((0xcf6df316 & ~ 0xc95cd638) == (*(uint8_t *)(0xaa6e0000 + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ? 1 : 0);  /* 0x10155af38 */
    *(uint64_t *)(frame + 0x1f64) = v12_af38;  /* 0x10155af3c */
    uint64_t v14_af44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1ca0)) + v12_af38);  /* 0x10155af44 */
    goto *(v14_af44);  /* unresolved indirect jump */  /* 0x10155af50 */
    *(uint64_t *)(frame + 0x1fb4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x10155af58 */
    uint64_t v13_af60 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1cf0)) + 0x8);  /* 0x10155af60 */
    goto *(v13_af60);  /* unresolved indirect jump */  /* 0x10155af68 */
    uint64_t v13_af9c = (0x44067917 | ~ 0x6cac0bc) * (0x44067917 & ~ 0x6cac0bc) - 0xffffffffffeee6dc - (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)));  /* 0x10155af9c */
    *(uint64_t *)(frame + 0x1fa4) = ((v13_af9c + (0x44067917 | ~ 0x6cac0bc) * (0x44067917 & ~ 0x6cac0bc)) < 0x8bf30000 ? 1 : 0);  /* 0x10155afb4 */
    uint64_t v13_afbc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1ce0)) + ((v13_af9c + (0x44067917 | ~ 0x6cac0bc) * (0x44067917 & ~ 0x6cac0bc)) < 0x8bf30000 ? 1 : 0));  /* 0x10155afbc */
    goto *(v13_afbc);  /* unresolved indirect jump */  /* 0x10155afc4 */
    *(uint64_t *)(frame + 0x1f94) = (v5_af30 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155afd0 */
    uint64_t v13_afd8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1cd0)) + (v5_af30 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155afd8 */
    goto *(v13_afd8);  /* unresolved indirect jump */  /* 0x10155afe0 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xc8)) */  /* 0x10155aff0 */
    uint64_t v10_b054 = (0xffffffff164e9ac5 & ~ 0xffffffffbc3f9ac5) | 0x6efd0000 madd (0xffffffff164e9ac5 & ~ 0xffffffffbc3f9ac5) & 0x6efd0000 * 0x411f0000;  /* 0x10155b054 */
    *(uint64_t *)(frame + 0x1c14) = (v10_b054 > 0x3fe20000 ? 1 : 0);  /* 0x10155b068 */
    uint64_t v10_b070 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1950)) + (v10_b054 > 0x3fe20000 ? 1 : 0));  /* 0x10155b070 */
    goto *(v10_b070);  /* unresolved indirect jump */  /* 0x10155b080 */
L_10155b084:;
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xb0)) */  /* 0x10155b08c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = 0;  /* 0x10155b094 */
    /* 0x10155b0d4: umull x8, w8, w15 */
    uint64_t v8_b0e0 = ((0xed623b0e9d900000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) < 0x652a0000 ? 1 : 0);  /* 0x10155b0e0 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = v8_b0e0;  /* 0x10155b0e8 */
    uint64_t v8_b0f0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3da0)) + v8_b0e0);  /* 0x10155b0f0 */
    goto *(v8_b0f0);  /* unresolved indirect jump */  /* 0x10155b0f8 */
    _getpid();  /* 0x10155b0fc */
    uint64_t v8_b130 = (0xa44d0000 | ~ 0xdf7fb6ee + 0xdf7fb6ee) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10155b130 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = ((v8_b130 & 0x7a5d0000) > 0x76e40000 ? 1 : 0);  /* 0x10155b154 */
    uint64_t v8_b160 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3d90)) + ((v8_b130 & 0x7a5d0000) > 0x76e40000 ? 1 : 0));  /* 0x10155b160 */
    goto *(v8_b160);  /* unresolved indirect jump */  /* 0x10155b190 */
    /* 0x10155b1a0: umull x9, w8, w16 */
    uint64_t v8_b1ac = (0x2ff342a7 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (0x2ff342a7 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - 0x251142a2);  /* 0x10155b1ac */
    uint64_t v9_b1bc = (v8_b1ac >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & ~ 0xc5c00000 * (0xc5c00000 & ~ v8_b1ac);  /* 0x10155b1bc */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = ((0xc5c00000 | v8_b1ac) madd (0xc5c00000 & v8_b1ac) + 0xdf570000 != 0x3f4a0000 ? 1 : 0);  /* 0x10155b1dc */
    uint64_t v8_b1e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3d80)) + ((0xc5c00000 | v8_b1ac) madd (0xc5c00000 & v8_b1ac) + 0xdf570000 != 0x3f4a0000 ? 1 : 0));  /* 0x10155b1e4 */
    goto *(v8_b1e4);  /* unresolved indirect jump */  /* 0x10155b1ec */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155b1fc */
    uint64_t v8_b204 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3d70)) + (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155b204 */
    goto *(v8_b204);  /* unresolved indirect jump */  /* 0x10155b20c */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), v2_aa3c);  /* 0x10155b214 */
    /* 0x10155b240: umull x8, w8, w9 */
    uint64_t v9_b258 = (0x7442709c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & ~ 0x9070000 * (0x9070000 & ~ (0x7442709c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))));  /* 0x10155b258 */
    uint64_t v8_b264 = (0x7442709c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0x9070000 madd (0x7442709c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & 0x9070000;  /* 0x10155b264 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = (v8_b264 < 0x18ae0000 ? 1 : 0);  /* 0x10155b27c */
    uint64_t v8_b288 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3d60)) + (v8_b264 < 0x18ae0000 ? 1 : 0));  /* 0x10155b288 */
    goto *(v8_b288);  /* unresolved indirect jump */  /* 0x10155b290 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x120)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10155b2a4 */
    /* 0x10155b2cc: umull x8, w8, w9 */
    uint64_t v8_b2d0 = (0x9c665012 & ~ 0xb64a41b6) | (0xb64a41b6 & ~ 0x9c665012) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155b2d0 */
    uint64_t v9_b2f4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x10155b2f4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x120)) = *(uint32_t *)(v9_b2f4);  /* 0x10155b300 */
    *(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x3ffc) = ((v8_b2d0 * 0xc8680000) == 0x8c960000 ? 1 : 0);  /* 0x10155b308 */
    uint64_t v8_b310 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3d50)) + ((v8_b2d0 * 0xc8680000) == 0x8c960000 ? 1 : 0));  /* 0x10155b310 */
    goto *(v8_b310);  /* unresolved indirect jump */  /* 0x10155b318 */
    _nanosleep(*(uint64_t *)(frame + 0x120), *(uint64_t *)(frame + 0x120), v2_aa3c);  /* 0x10155b324 */
    *(uint64_t *)(frame + 0x3ff4) = 0x0;  /* 0x10155b364 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x3d30)) + 0x0));  /* unresolved indirect jump */  /* 0x10155b398 */
    uint64_t v8_b3b4 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0xfffffffece2459cb) & ~ 0xce830000;  /* 0x10155b3b4 */
    *(uint64_t *)(frame + 0x3fe4) = ((v8_b3b4 + 0xe7ed0000) - 0x39a50000 - 0xe7ed0000 < ((v8_ac30 - 0x42e30000) + 0x3d3c0000 > 0x749b0000 ? 1 : 0) ? 1 : 0);  /* 0x10155b3d0 */
    uint64_t v8_b3d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x3d20)) + ((v8_b3b4 + 0xe7ed0000) - 0x39a50000 - 0xe7ed0000 < ((v8_ac30 - 0x42e30000) + 0x3d3c0000 > 0x749b0000 ? 1 : 0) ? 1 : 0));  /* 0x10155b3d8 */
    goto *(v8_b3d8);  /* unresolved indirect jump */  /* 0x10155b3e0 */
    *(uint64_t *)(frame + 0x3fd4) = (0 == (*(uint32_t *)(v9_b2f4)) ? 1 : 0);  /* 0x10155b3ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x3d10)) + (0 == (*(uint32_t *)(v9_b2f4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155b3fc */
    *(uint64_t *)(frame + 0x3fc4) = ((0x5122a9fa06cb0000 & ~ 0x79f00000 - 0xa24553f486060000) == 0x13030000 ? 1 : 0);  /* 0x10155b468 */
    uint64_t v9_b4a0 = (0x3b160000 | ~ (0x32447d91 & ~ 0x64dc073a)) & ~ 0x51f00000 * (0x51f00000 & ~ (0x3b160000 | ~ (0x32447d91 & ~ 0x64dc073a)));  /* 0x10155b4a0 */
    uint64_t v8_b4b0 = (0x3b160000 | ~ (0x32447d91 & ~ 0x64dc073a)) | 0x51f00000 madd (0x3b160000 | ~ (0x32447d91 & ~ 0x64dc073a)) & 0x51f00000 | 0x8ef90000;  /* 0x10155b4b0 */
    *(uint64_t *)(frame + 0x3fb4) = (v8_b4b0 > 0xaa6e0000 ? 1 : 0);  /* 0x10155b4bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x3cf0)) + (v8_b4b0 > 0xaa6e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155b4cc */
    ___error(0, *(uint64_t *)(frame + 0x120), v2_aa3c);  /* 0x10155b4d0 */
    *(uint64_t *)(frame + 0x3fa4) = ((0x1124416ba & ~ 0x43b40000 - 0x264342d74) > 0x425b0000 ? 1 : 0);  /* 0x10155b51c */
    uint64_t v8_b528 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x3ce0)) + ((0x1124416ba & ~ 0x43b40000 - 0x264342d74) > 0x425b0000 ? 1 : 0));  /* 0x10155b528 */
    goto *(v8_b528);  /* unresolved indirect jump */  /* 0x10155b540 */
    uint64_t v8_b554 = (*(uint32_t *)(0xaa6e0000 + 0x188)) & ~ (*(uint32_t *)(0xd97e0000 + 0x184)) | (*(uint32_t *)(0xd97e0000 + 0x184)) & ~ (*(uint32_t *)(0xaa6e0000 + 0x188));  /* 0x10155b554 */
    *(uint64_t *)(frame + 0x3f94) = ((v8_b554 & ~ 0xd83a0000) + 0 | 0xd7500000 > 0x42e30000 ? 1 : 0);  /* 0x10155b578 */
    uint64_t v9_b580 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x3cd0)) + ((v8_b554 & ~ 0xd83a0000) + 0 | 0xd7500000 > 0x42e30000 ? 1 : 0));  /* 0x10155b580 */
    goto *(v9_b580);  /* unresolved indirect jump */  /* 0x10155b588 */
    *(uint64_t *)(frame + 0x3f84) = ((*(uint32_t *)(0)) == (*(uint32_t *)(v9_b2f4)) ? 1 : 0);  /* 0x10155b594 */
    uint64_t v8_b59c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x3cc0)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(v9_b2f4)) ? 1 : 0));  /* 0x10155b59c */
    goto *(v8_b59c);  /* unresolved indirect jump */  /* 0x10155b5a4 */
    goto L_10155b084;  /* 0x10155b5a8 */
L_10155b5ac:;
    goto L_101559014;  /* 0x10155b5ac */
L_10155b5b0:;
    goto L_101559014;  /* 0x10155b5b0 */
L_10155b5b4:;
    /* 0x10155b5e4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1a84) = ((0x5e171c9f / 0xec7fd3e2) >> (*(uint32_t *)(v9_b2f4)) | 0xec910000 * 0x3f620000 < 0x59a30000 ? 1 : 0);  /* 0x10155b614 */
    uint64_t v8_b61c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x3cd0)) + 0x17c0)) + ((0x5e171c9f / 0xec7fd3e2) >> (*(uint32_t *)(v9_b2f4)) | 0xec910000 * 0x3f620000 < 0x59a30000 ? 1 : 0));  /* 0x10155b61c */
    goto *(v8_b61c);  /* unresolved indirect jump */  /* 0x10155b628 */
    uint64_t t_b634 = (uint64_t)_dispatch_time(*(uint32_t *)(v9_b2f4), 0x165a00000, v2_aa3c);  /* 0x10155b634 */
    uint64_t t_b644 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v9_b2f4), *(uint32_t *)(v9_b2f4), v2_aa3c);  /* 0x10155b644 */
    uint64_t t_b64c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b644);  /* 0x10155b64c */
    uint64_t t_b664 = (uint64_t)_dispatch_after(t_b634, t_b64c, *(uint32_t *)(v9_b2f4) + 0x101934000);  /* 0x10155b664 */
    _objc_release(t_b64c);  /* 0x10155b66c */
    uint64_t t_b6d8 = (uint64_t)_dispatch_time(*(uint32_t *)(v9_b2f4), 0x165a00000, *(uint32_t *)(v9_b2f4) + 0x101934000);  /* 0x10155b6d8 */
    uint64_t t_b6e8 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v9_b2f4), *(uint32_t *)(v9_b2f4), *(uint32_t *)(v9_b2f4) + 0x101934000);  /* 0x10155b6e8 */
    uint64_t t_b6f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b6e8);  /* 0x10155b6f0 */
    uint64_t t_b708 = (uint64_t)_dispatch_after(t_b6d8, t_b6f0, *(uint32_t *)(v9_b2f4) + 0x101934000);  /* 0x10155b708 */
    _objc_release(t_b6f0);  /* 0x10155b710 */
    *(uint64_t *)(frame + 0x1a74) = 0x1;  /* 0x10155b714 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x17b0)) + 0x1));  /* unresolved indirect jump */  /* 0x10155b724 */
    uint64_t t_b734 = sub_100af9a94(*(uint32_t *)(v9_b2f4) + 0x101fd3000, *(uint32_t *)(v9_b2f4), *(uint32_t *)(v9_b2f4) + 0x101934000, v3_ab70, 0x101fdc000, v5_af30);  /* 0x10155b734 */
    *(uint64_t *)(frame + 0x238) = 0;  /* 0x10155b738 */
    goto L_10155b74c;  /* 0x10155b73c */
L_10155b740:;
    _objc_begin_catch(t_b734, *(uint32_t *)(v9_b2f4), *(uint32_t *)(v9_b2f4) + 0x101934000);  /* 0x10155b740 */
    *(uint64_t *)(frame + 0x238) = *(uint32_t *)(v9_b2f4);  /* 0x10155b748 */
L_10155b74c:;
    /* 0x10155b798: umull x8, w8, w9 */
    uint64_t v8_b7c8 = ((0x7e16d0d6 >> (*(uint32_t *)(v9_b2f4))) + 0x32f00000 - (0x7e16d0d6 >> (*(uint32_t *)(v9_b2f4))) & 0x2d00000 != 0x543c0000 ? 1 : 0);  /* 0x10155b7c8 */
    *(uint64_t *)(frame + 0x1a64) = v8_b7c8;  /* 0x10155b7cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x17a0)) + v8_b7c8));  /* unresolved indirect jump */  /* 0x10155b7f4 */
    /* 0x10155b800: svc #0x80 */
    /* 0x10155b808: svc #0x80 */
    if ((*(uint32_t *)(v9_b2f4)) <= (*(uint32_t *)(v9_b2f4))) goto L_10155b824;  /* 0x10155b810 */
L_10155b814:;
    /* 0x10155b820: svc #0x80 */
L_10155b824:;
    *(uint64_t *)(0xd97e0000) = *(uint32_t *)(v9_b2f4) + 0x101552000;  /* 0x10155b830 */
    /* 0x10155b8a4: svc #0x80 */
    /* 0x10155b8ac: svc #0x80 */
    if ((*(uint32_t *)(v9_b2f4)) <= (*(uint32_t *)(v9_b2f4))) goto L_10155b8c8;  /* 0x10155b8b4 */
L_10155b8b8:;
    /* 0x10155b8c4: svc #0x80 */
L_10155b8c8:;
    *(uint64_t *)(0xd97e0000) = *(uint32_t *)(v9_b2f4) + 0x101552000;  /* 0x10155b8d4 */
    *(uint64_t *)(frame + 0x1a54) = ((0x6e372ee3 & ~ 0xe2c324fc) - 0xcb740000 - 0x9cbe0000 + 0xcb740000 - 0x81ee0000 + 0x1afbd0000 > 0xad360000 ? 1 : 0);  /* 0x10155b8d8 */
    uint64_t v8_b8e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x1790)) + ((0x6e372ee3 & ~ 0xe2c324fc) - 0xcb740000 - 0x9cbe0000 + 0xcb740000 - 0x81ee0000 + 0x1afbd0000 > 0xad360000 ? 1 : 0));  /* 0x10155b8e4 */
    goto *(v8_b8e4);  /* unresolved indirect jump */  /* 0x10155b8ec */
    *(uint64_t *)(frame + 0x1a34) = (0x5ce5b47a7f910000 > (*(uint32_t *)(v9_b2f4) - 0xe31b0000) ? 1 : 0);  /* 0x10155b940 */
    uint64_t v8_b950 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x1770)) + (0x5ce5b47a7f910000 > (*(uint32_t *)(v9_b2f4) - 0xe31b0000) ? 1 : 0));  /* 0x10155b950 */
    goto *(v8_b950);  /* unresolved indirect jump */  /* 0x10155b958 */
    /* 0x10155b98c: umull x10, w10, w11 */
    uint64_t v10_b9b0 = (0xefd57fff >> (*(uint32_t *)(v9_b2f4))) >> (*(uint32_t *)(v9_b2f4)) + 0xecd60000 & 0x30c30000 + (0xefd57fff >> (*(uint32_t *)(v9_b2f4))) >> (*(uint32_t *)(v9_b2f4)) + 0xecd60000 | 0x30c30000;  /* 0x10155b9b0 */
    *(uint64_t *)(frame + 0x3a34) = (v10_b9b0 < 0xe86b0000 ? 1 : 0);  /* 0x10155b9c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1d8c0000 + 0x3770)) + (v10_b9b0 < 0xe86b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155b9d4 */
    *(uint64_t *)(frame + 0x1f54) = ((0xcd040000 & ~ (0x9bf6a116 / 0x4740be1)) | (0x9bf6a116 / 0x4740be1) & ~ 0xcd040000 | 0x8b610000 != 0x8d1f0000 ? 1 : 0);  /* 0x10155ba24 */
    uint64_t v8_ba2c = *(uint64_t *)((*(uint64_t *)(0x1d8c0000 + 0x1c90)) + ((0xcd040000 & ~ (0x9bf6a116 / 0x4740be1)) | (0x9bf6a116 / 0x4740be1) & ~ 0xcd040000 | 0x8b610000 != 0x8d1f0000 ? 1 : 0));  /* 0x10155ba2c */
    goto *(v8_ba2c);  /* unresolved indirect jump */  /* 0x10155ba34 */
    uint64_t t_ba40 = sub_101551628(*(uint32_t *)(v9_b2f4) + 0x101fd3000, *(uint32_t *)(v9_b2f4), *(uint32_t *)(v9_b2f4), v3_ab70, 0x101fdc000, v5_af30);  /* 0x10155ba40 */
    uint64_t t_ba9c = sub_101551628(*(uint32_t *)(v9_b2f4) + 0x101fd3000, *(uint32_t *)(v9_b2f4), *(uint32_t *)(v9_b2f4), v3_ab70, 0x101fdc000, v5_af30);  /* 0x10155ba9c */
    *(uint64_t *)(frame + 0x1f44) = 0x1;  /* 0x10155baa0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1d8c0000 + 0x1c80)) + 0x1));  /* unresolved indirect jump */  /* 0x10155bab0 */
    *(uint64_t *)(frame + 0x1f34) = (t_ba9c == (*(uint32_t *)(v9_b2f4)) ? 1 : 0);  /* 0x10155babc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1d8c0000 + 0x1c70)) + (t_ba9c == (*(uint32_t *)(v9_b2f4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155bacc */
    *(uint64_t *)(frame + 0x1f24) = 0x1;  /* 0x10155bb60 */
    /* 0x10155bb9c: umull x14, w14, w12 */
    uint64_t v14_bba0 = (0x53890000 & ~ (0xe04aa47a | ~ 0x4ee81ef9) & ~ 0x18210000 | ~ (0x18210000 | ~ (0xe04aa47a | ~ 0x4ee81ef9))) >> (*(uint32_t *)(v9_b2f4));  /* 0x10155bba0 */
    *(uint64_t *)(frame + 0x1f14) = (v14_bba0 < 0xe6640000 ? 1 : 0);  /* 0x10155bbac */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1d8c0000 + 0x1c50)) + (v14_bba0 < 0xe6640000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155bbbc */
    uint64_t t_bbc8 = sub_100008000(*(uint32_t *)(v9_b2f4) + 0x101fd3000, *(uint32_t *)(v9_b2f4), *(uint32_t *)(v9_b2f4), v3_ab70, 0x101fdc000, v5_af30);  /* 0x10155bbc8 */
    *(uint64_t *)(frame + 0x1f04) = ((0xfd6d6447 & ~ 0x36210000) << (*(uint32_t *)(v9_b2f4)) - 0xcb4c6447 * 0x48cb0000 > 0xdb090000 ? 1 : 0);  /* 0x10155bc30 */
    *(uint64_t *)(frame + 0x1ef4) = ((0x46f20000 & ~ 0xeb20000 - 0x46f20000 + 0xac130000) > 0x5e5e0000 ? 1 : 0);  /* 0x10155bc88 */
    uint64_t v15_bc90 = *(uint64_t *)((*(uint64_t *)(0x1d8c0000 + 0x1c30)) + ((0x46f20000 & ~ 0xeb20000 - 0x46f20000 + 0xac130000) > 0x5e5e0000 ? 1 : 0));  /* 0x10155bc90 */
    goto *(v15_bc90);  /* unresolved indirect jump */  /* 0x10155bc98 */
    uint64_t t_bc9c = sub_1001badf4(t_bbc8, *(uint32_t *)(v9_b2f4), *(uint32_t *)(v9_b2f4), v3_ab70, 0x101fdc000, v5_af30);  /* 0x10155bc9c */
    *(uint64_t *)(frame + 0x1ee4) = 0;  /* 0x10155bcb0 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x1d8c0000 + 0x1c20)));  /* unresolved indirect jump */  /* 0x10155bcc0 */
    uint64_t t_bccc = sub_101551628(*(uint32_t *)(v9_b2f4) + 0x101fd3000, *(uint32_t *)(v9_b2f4), *(uint32_t *)(v9_b2f4), v3_ab70, 0x101fdc000, v5_af30);  /* 0x10155bccc */
    /* 0x10155bd04: umull x8, w8, w9 */
    uint64_t t_bd28 = sub_101551628(*(uint32_t *)(v9_b2f4) + 0x101fd3000, *(uint32_t *)(v9_b2f4), *(uint32_t *)(v9_b2f4), v3_ab70, 0x101fdc000, v5_af30);  /* 0x10155bd28 */
    *(uint64_t *)(frame + 0x1ed4) = ((0xf9e90a05ad00000 >> (*(uint32_t *)(v9_b2f4)) + 0xf9f80000) < 0xe2720000 ? 1 : 0);  /* 0x10155bd2c */
    uint64_t v8_bd34 = *(uint64_t *)((*(uint64_t *)(0x1d8c0000 + 0x1c10)) + ((0xf9e90a05ad00000 >> (*(uint32_t *)(v9_b2f4)) + 0xf9f80000) < 0xe2720000 ? 1 : 0));  /* 0x10155bd34 */
    goto *(v8_bd34);  /* unresolved indirect jump */  /* 0x10155bd3c */
    *(uint64_t *)(frame + 0x1ec4) = (t_bd28 == (*(uint32_t *)(v9_b2f4)) ? 1 : 0);  /* 0x10155bd48 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1d8c0000 + 0x1c00)) + (t_bd28 == (*(uint32_t *)(v9_b2f4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155bd5c */
    *(uint64_t *)(frame + 0x1d34) = *(uint32_t *)(v9_b2f4);  /* 0x10155bd94 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x1a70)) + 0x8));  /* unresolved indirect jump */  /* 0x10155bdb4 */
    uint64_t t_bdc8 = (uint64_t)_dispatch_time(*(uint32_t *)(v9_b2f4), 0x165a00000, *(uint32_t *)(v9_b2f4));  /* 0x10155bdc8 */
    uint64_t t_bdd8 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v9_b2f4), *(uint32_t *)(v9_b2f4), *(uint32_t *)(v9_b2f4));  /* 0x10155bdd8 */
    uint64_t t_bde0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_bdd8);  /* 0x10155bde0 */
    uint64_t t_bdf8 = (uint64_t)_dispatch_after(t_bdc8, t_bde0, *(uint32_t *)(v9_b2f4) + 0x101934000);  /* 0x10155bdf8 */
    _objc_release(t_bde0);  /* 0x10155be00 */
    uint64_t t_be10 = sub_100af9a94(*(uint32_t *)(v9_b2f4) + 0x101fd3000, *(uint32_t *)(v9_b2f4), *(uint32_t *)(v9_b2f4) + 0x101934000, v3_ab70, 0x101fdc000, v5_af30);  /* 0x10155be10 */
    *(uint64_t *)(frame + 0x238) = 0;  /* 0x10155be14 */
    goto L_10155be28;  /* 0x10155be18 */
L_10155be1c:;
    _objc_begin_catch(t_be10, *(uint32_t *)(v9_b2f4), *(uint32_t *)(v9_b2f4) + 0x101934000);  /* 0x10155be1c */
    *(uint64_t *)(frame + 0x238) = *(uint32_t *)(v9_b2f4);  /* 0x10155be24 */
L_10155be28:;
    /* 0x10155be38: svc #0x80 */
    /* 0x10155be40: svc #0x80 */
    if ((*(uint32_t *)(v9_b2f4)) <= (*(uint32_t *)(v9_b2f4))) goto L_10155be5c;  /* 0x10155be48 */
L_10155be4c:;
    /* 0x10155be58: svc #0x80 */
L_10155be5c:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x48)) = *(uint32_t *)(v9_b2f4) + 0x101552000;  /* 0x10155be6c */
    goto L_101557d2c;  /* 0x10155be9c */
L_10155bea0:;
    uint64_t v8_bf18 = ((0x4a00000 | (0x1fb5fddfb & ~ 0x15a50000)) ^ (0x15a50000 & ~ 0x7e250000) | (0x7e250000 & ~ 0x15a50000) > 0x54260000 ? 1 : 0);  /* 0x10155bf18 */
    *(uint64_t *)(frame + 0x2624) = v8_bf18;  /* 0x10155bf1c */
    goto *(*(uint64_t *)((*(uint64_t *)(t_bde0 + 0x2360)) + v8_bf18));  /* unresolved indirect jump */  /* 0x10155bf2c */
L_10155bf30:;
    *(uint64_t *)(frame + 0x2614) = 0x0;  /* 0x10155bf98 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_bde0 + 0x2350)) + 0x0));  /* unresolved indirect jump */  /* 0x10155bfa8 */
    /* indirect call through 0x7f9d606400000000 */  /* 0x10155bfac */
    *(uint64_t *)(frame + 0x2604) = 0;  /* 0x10155bfbc */
    /* 0x10155bfe4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x25f4) = ((0xd38d3b56 / 0x2e7b091b) >> (*(uint32_t *)(v9_b2f4)) >> (*(uint32_t *)(v9_b2f4)) * 0x71710000 != 0xbaf50000 ? 1 : 0);  /* 0x10155c008 */
    uint64_t v8_c010 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x2330)) + ((0xd38d3b56 / 0x2e7b091b) >> (*(uint32_t *)(v9_b2f4)) >> (*(uint32_t *)(v9_b2f4)) * 0x71710000 != 0xbaf50000 ? 1 : 0));  /* 0x10155c010 */
    goto *(v8_c010);  /* unresolved indirect jump */  /* 0x10155c018 */
    _getpid();  /* 0x10155c01c */
    /* 0x10155c048: umull x8, w8, w9 */
    uint64_t v8_c078 = ((0xddd27d64 / 0xf9b607d4) ^ 0xff620000 >> (*(uint32_t *)(v9_b2f4)) + 0xfe2c0000 - 0x91c00000 - 0xfe2c0000 == 0xd7cf0000 ? 1 : 0);  /* 0x10155c078 */
    *(uint64_t *)(frame + 0x25e4) = v8_c078;  /* 0x10155c07c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x2320)) + v8_c078));  /* unresolved indirect jump */  /* 0x10155c098 */
    uint64_t v10_c0e8 = ((0x56f77e24 & ~ 0x40000000) | 0x39310000 ^ 0x37ea0000 + (0x56f77e24 & ~ 0x40000000) | 0x39310000 & 0x37ea0000 > 0x251e0000 ? 1 : 0);  /* 0x10155c0e8 */
    *(uint64_t *)(frame + 0x25d4) = v10_c0e8;  /* 0x10155c0ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x2310)) + v10_c0e8));  /* unresolved indirect jump */  /* 0x10155c0fc */
    uint64_t v10_c14c = ((0x56f77e24 & ~ 0x40000000) | 0x39310000 ^ 0x37ea0000 + (0x56f77e24 & ~ 0x40000000) | 0x39310000 & 0x37ea0000 > 0x251e0000 ? 1 : 0);  /* 0x10155c14c */
    *(uint64_t *)(frame + 0x25d4) = v10_c14c;  /* 0x10155c150 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x2310)) + v10_c14c));  /* unresolved indirect jump */  /* 0x10155c160 */
    *(uint64_t *)(frame + 0x25c4) = (0 > (*(uint32_t *)(v9_b2f4)) ? 1 : 0);  /* 0x10155c16c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x2300)) + (0 > (*(uint32_t *)(v9_b2f4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155c17c */
    /* 0x10155c1d4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x25b4) = ((0x3708b29198a80000 | ~ 0x44f30000) >> (*(uint32_t *)(v9_b2f4)) > 0xe27b0000 ? 1 : 0);  /* 0x10155c1ec */
    *(uint64_t *)(frame + 0x25a4) = 0;  /* 0x10155c1f4 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x22e0)));  /* unresolved indirect jump */  /* 0x10155c204 */
    _kill(0, *(uint32_t *)(v9_b2f4), *(uint32_t *)(v9_b2f4));  /* 0x10155c20c */
    *(uint64_t *)(frame + 0x2594) = *(uint32_t *)(v9_b2f4);  /* 0x10155c214 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x22d0)) + 0x8));  /* unresolved indirect jump */  /* 0x10155c228 */
    *(uint64_t *)(t_bde0) = *(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000);  /* 0x10155c238 */
    *(uint64_t *)(t_bde0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000);  /* 0x10155c290 */
    *(uint64_t *)(frame + 0x2584) = ((0x2bb8cb10 / 0x5bc17ce) | 0xcce10000 madd (0x2bb8cb10 / 0x5bc17ce) & 0xcce10000 & 0x8d750000 != 0xabeb0000 ? 1 : 0);  /* 0x10155c294 */
    uint64_t v8_c29c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_b2f4))) + 0x22c0)) + ((0x2bb8cb10 / 0x5bc17ce) | 0xcce10000 madd (0x2bb8cb10 / 0x5bc17ce) & 0xcce10000 & 0x8d750000 != 0xabeb0000 ? 1 : 0));  /* 0x10155c29c */
    goto *(v8_c29c);  /* unresolved indirect jump */  /* 0x10155c2a4 */
    _nanosleep(t_bde0, t_bde0, *(uint32_t *)(v9_b2f4));  /* 0x10155c2b0 */
    uint64_t v8_c300 = (0x101fdc000 | ~ (0x177fac53 | ~ 0xd3d90650)) madd (0x101fdc000 & ~ (0x177fac53 | ~ 0xd3d90650)) | ~ 0x12b50000 ^ 0x3620000;  /* 0x10155c300 */
    *(uint64_t *)(frame + 0x2564) = (v8_c300 > 0x532c0000 ? 1 : 0);  /* 0x10155c314 */
    uint64_t v8_c320 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000))) + 0x22a0)) + (v8_c300 > 0x532c0000 ? 1 : 0));  /* 0x10155c320 */
    goto *(v8_c320);  /* unresolved indirect jump */  /* 0x10155c328 */
    *(uint64_t *)(frame + 0x2554) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000);  /* 0x10155c330 */
    uint64_t v8_c338 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000))) + 0x2290)) + 0x8);  /* 0x10155c338 */
    goto *(v8_c338);  /* unresolved indirect jump */  /* 0x10155c340 */
    *(uint64_t *)(frame + 0x2554) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000);  /* 0x10155c348 */
    uint64_t v8_c350 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000))) + 0x2290)) + 0x8);  /* 0x10155c350 */
    goto *(v8_c350);  /* unresolved indirect jump */  /* 0x10155c358 */
    *(uint64_t *)(frame + 0x2544) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155c364 */
    uint64_t v8_c36c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000))) + 0x2280)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155c36c */
    goto *(v8_c36c);  /* unresolved indirect jump */  /* 0x10155c374 */
    *(uint64_t *)(frame + 0x2534) = 0x0;  /* 0x10155c3d4 */
    *(uint64_t *)(frame + 0x2524) = 0;  /* 0x10155c3d8 */
    uint64_t v8_c3e0 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000))) + 0x2260));  /* 0x10155c3e0 */
    goto *(v8_c3e0);  /* unresolved indirect jump */  /* 0x10155c3e8 */
    ___error(0, t_bde0, *(uint32_t *)(v9_b2f4));  /* 0x10155c3ec */
    /* 0x10155c428: umull x8, w8, w9 */
    uint64_t v8_c42c = (0xe59e000c & ~ (0x451c000c & ~ 0xa58a0000)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000));  /* 0x10155c42c */
    *(uint64_t *)(frame + 0x2514) = (v8_c42c < 0x2b770000 ? 1 : 0);  /* 0x10155c440 */
    uint64_t v10_c44c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000))) + 0x2250)) + (v8_c42c < 0x2b770000 ? 1 : 0));  /* 0x10155c44c */
    goto *(v10_c44c);  /* unresolved indirect jump */  /* 0x10155c45c */
    uint64_t v10_c484 = (0xedee0eac / 0x11de73c0) - 0xcb860000 * 0xa8840000 + 0x39e70000 - (0x39e70000 & (0xedee0eac / 0x11de73c0) - 0xcb860000 * 0xa8840000);  /* 0x10155c484 */
    *(uint64_t *)(frame + 0x2504) = (v10_c484 != 0xc9ef0000 ? 1 : 0);  /* 0x10155c49c */
    uint64_t v11_c4a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000))) + 0x2240)) + (v10_c484 != 0xc9ef0000 ? 1 : 0));  /* 0x10155c4a4 */
    goto *(v11_c4a4);  /* unresolved indirect jump */  /* 0x10155c4ac */
    uint64_t v10_c4d4 = (0xedee0eac / 0x11de73c0) - 0xcb860000 * 0xa8840000 + 0x39e70000 - (0x39e70000 & (0xedee0eac / 0x11de73c0) - 0xcb860000 * 0xa8840000);  /* 0x10155c4d4 */
    *(uint64_t *)(frame + 0x2504) = (v10_c4d4 != 0xc9ef0000 ? 1 : 0);  /* 0x10155c4ec */
    uint64_t v11_c4f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000))) + 0x2240)) + (v10_c4d4 != 0xc9ef0000 ? 1 : 0));  /* 0x10155c4f4 */
    goto *(v11_c4f4);  /* unresolved indirect jump */  /* 0x10155c4fc */
    *(uint64_t *)(frame + 0x24f4) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155c508 */
    uint64_t v8_c510 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000))) + 0x2230)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155c510 */
    goto *(v8_c510);  /* unresolved indirect jump */  /* 0x10155c518 */
    goto L_10155bea0;  /* 0x10155c520 */
L_10155c524:;
    goto L_10155bf30;  /* 0x10155c528 */
L_10155c52c:;
    goto L_101559014;  /* 0x10155c52c */
L_10155c530:;
    /* 0x10155c558: umull x8, w8, w9 */
    uint64_t v8_c55c = (0x6002443c / 0xebf547c0) & 0x895e0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000));  /* 0x10155c55c */
    *(uint64_t *)(0x101fdc000 + 0x26c) = ((v8_c55c & 0x33600000) + (v8_c55c | 0x33600000) < 0x33f0000 ? 1 : 0);  /* 0x10155c584 */
    switch (((v8_c55c & 0x33600000) + (v8_c55c | 0x33600000) < 0x33f0000 ? 1 : 0)) {  /* table 0xa2a9387000000000 */  /* 0x10155c5a0 */
    }
    *(uint64_t *)(0x101fdc000 + 0x25c) = ((0x1e962601 / 0x3ea6cf2b) ^ 0x46dc0000 | ~ 0xe7360000 + 0x5f130000 < 0x67d60000 ? 1 : 0);  /* 0x10155c5f0 */
    uint64_t v9_c5f8 = dispatch_table_d81916d283e9ea65[((0x1e962601 / 0x3ea6cf2b) ^ 0x46dc0000 | ~ 0xe7360000 + 0x5f130000 < 0x67d60000 ? 1 : 0)];  /* 0x10155c5f8 */
    goto *(v9_c5f8);  /* unresolved indirect jump */  /* 0x10155c600 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x1c0)) */  /* 0x10155c604 */
    uint64_t v8_c63c = (0x71d30000 | ~ 0xf7043f47 + 0xf7043f47) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000));  /* 0x10155c63c */
    *(uint64_t *)(0x101fdc000 + 0x24c) = ((v8_c63c & ~ (0xbecb0000 ^ v8_c63c)) - 0x55dd0000 < 0x4c7c0000 ? 1 : 0);  /* 0x10155c66c */
    /* 0x10155c694: eon w9, w8, w22 */
    uint64_t v8_c698 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000))) | ~ (0x359be076 & ~ 0x5bf39d3c) - (0x5bf39d3c & ~ 0x359be076) | ~ 0x2b6f0000;  /* 0x10155c698 */
    *(uint64_t *)(0x101fdc000 + 0x23c) = ((v8_c698 & ~ 0x5bf39d3c) + 0xf6e90000 < 0x9d9d0000 ? 1 : 0);  /* 0x10155c6bc */
    switch (((v8_c698 & ~ 0x5bf39d3c) + 0xf6e90000 < 0x9d9d0000 ? 1 : 0)) {  /* table 0xab01688660644295 */  /* 0x10155c6cc */
    }
    _getpid();  /* 0x10155c6d0 */
    *(uint64_t *)(0x101fdc000 + 0x22c) = 0x0;  /* 0x10155c710 */
    switch (0x0) {  /* table 0x49a00c1b2e9591d6 */  /* 0x10155c720 */
    }
    *(uint64_t *)(0x101fdc000 + 0x21c) = 0x0;  /* 0x10155c77c */
    switch (0x0) {  /* table 0x146a93a500000000 */  /* 0x10155c78c */
    }
    *(uint64_t *)(0x101fdc000 + 0x20c) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155c798 */
    uint64_t v8_c7a0 = dispatch_table_c6805f18889acb5b[(0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x10155c7a0 */
    goto *(v8_c7a0);  /* unresolved indirect jump */  /* 0x10155c7a8 */
    *(uint64_t *)(0x101fdc000 + 0x1fc) = ((0x910d11d5 / 0x8fb7f5ba) * 0x392b0000 > 0xef8b0000 ? 1 : 0);  /* 0x10155c7dc */
    uint64_t v9_c81c = (0xab94f3e1 & ~ 0x46f001c1) - (0x46f001c1 & ~ 0xab94f3e1) & 0xfbf20000 | ~ 0x101fdc000 * (0xab94f3e1 & ~ 0x46f001c1) - (0x46f001c1 & ~ 0xab94f3e1) & 0xfbf20000 & ~ 0x101fdc000;  /* 0x10155c81c */
    uint64_t v8_c828 = (0xab94f3e1 & ~ 0x46f001c1) - (0x46f001c1 & ~ 0xab94f3e1) & 0xfbf20000 | 0x101fdc000 madd (0xab94f3e1 & ~ 0x46f001c1) - (0x46f001c1 & ~ 0xab94f3e1) & 0xfbf20000 & 0x101fdc000;  /* 0x10155c828 */
    *(uint64_t *)(0x101fdc000 + 0x1ec) = ((v8_c828 ^ 0x28e50000) + (v8_c828 & 0x28e50000) != 0x9400000 ? 1 : 0);  /* 0x10155c848 */
    switch (((v8_c828 ^ 0x28e50000) + (v8_c828 & 0x28e50000) != 0x9400000 ? 1 : 0)) {  /* table 0xb07a7beafd99c561 */  /* 0x10155c858 */
    }
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(v9_b2f4));  /* 0x10155c860 */
    uint64_t v8_c8b0 = (0xffffffffffdba0b6 & ~ 0xffffffff771ba0b6) + (0x676a0000 & ~ (0xffffffffffdba0b6 & ~ 0xffffffff771ba0b6) ^ 0x676a0000 - 0x676a0000);  /* 0x10155c8b0 */
    /* 0x10155c8bc: umull x8, w8, w9 */
    *(uint64_t *)(0x101fdc000 + 0x1dc) = ((v8_c8b0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000))) > 0x2e620000 ? 1 : 0);  /* 0x10155c8d4 */
    uint64_t v8_c8dc = dispatch_table_d0f57e09fb9855ce[((v8_c8b0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000))) > 0x2e620000 ? 1 : 0)];  /* 0x10155c8dc */
    goto *(v8_c8dc);  /* unresolved indirect jump */  /* 0x10155c8e4 */
L_10155c8e8:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x180)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10155c948 */
    *(uint64_t *)(0x101fdc000 + 0x1cc) = ((0x49256a4f & ~ 0xbd09fc47) | (0xbd09fc47 & ~ 0x49256a4f) + 0xf60b0000 & 0x16280000 + 0x2bee0000 == 0xd0710000 ? 1 : 0);  /* 0x10155c94c */
    uint64_t v8_c954 = dispatch_table_dccdb14504aa58b1[((0x49256a4f & ~ 0xbd09fc47) | (0xbd09fc47 & ~ 0x49256a4f) + 0xf60b0000 & 0x16280000 + 0x2bee0000 == 0xd0710000 ? 1 : 0)];  /* 0x10155c954 */
    goto *(v8_c954);  /* unresolved indirect jump */  /* 0x10155c95c */
    /* 0x10155c98c: umull x8, w8, w9 */
    uint64_t v8_c990 = 0x1039fbe17 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155c990 */
    *(uint64_t *)(0x101fdc000 + 0x1ac) = ((0x4f960000 & ~ v8_c990) | (v8_c990 & ~ 0x4f960000) < 0xa3090000 ? 1 : 0);  /* 0x10155c9b8 */
    /* 0x10155c9ec: umull x8, w8, w9 */
    uint64_t v8_c9f0 = (0xdfbb3ded & ~ 0xdebb1925) | 0x22f00000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155c9f0 */
    uint64_t v8_c9f8 = (v8_c9f0 + 0xa58a0000) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155c9f8 */
    *(uint64_t *)(0x101fdc000 + 0x19c) = (v8_c9f8 < 0xdbae0000 ? 1 : 0);  /* 0x10155ca0c */
    switch ((v8_c9f8 < 0xdbae0000 ? 1 : 0)) {  /* table 0x2f393c2917a06672 */  /* 0x10155ca1c */
    }
    _nanosleep(*(uint64_t *)(frame + 0x180), *(uint64_t *)(frame + 0x180), *(uint32_t *)(v9_b2f4));  /* 0x10155ca28 */
    *(uint64_t *)(0x101fdc000 + 0x18c) = 0x0;  /* 0x10155ca68 */
    switch (0x0) {  /* table 0x5067221a */  /* 0x10155ca78 */
    }
    *(uint64_t *)(0x101fdc000 + 0x17c) = ((0xce1a1918 & ~ 0xb798de6d) * 0x6e1e0000 | 0xe59b0000 ^ 0xae9a0000 < 0x53f10000 ? 1 : 0);  /* 0x10155cac8 */
    uint64_t v8_cad0 = dispatch_table_9c9ffe8c35ba9efb[((0xce1a1918 & ~ 0xb798de6d) * 0x6e1e0000 | 0xe59b0000 ^ 0xae9a0000 < 0x53f10000 ? 1 : 0)];  /* 0x10155cad0 */
    goto *(v8_cad0);  /* unresolved indirect jump */  /* 0x10155cad8 */
    uint64_t v8_cae0 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155cae0 */
    *(uint64_t *)(0x101fdc000 + 0x16c) = v8_cae0;  /* 0x10155cae4 */
    switch (v8_cae0) {  /* table 0x32447d91e63a3c7d */  /* 0x10155caf4 */
    }
    *(uint64_t *)(0x101fdc000 + 0x15c) = 0x0;  /* 0x10155cb40 */
    uint64_t v8_cb60 = (0xa22acd39 | ~ 0x82b3be36 + 0x14e39be36) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155cb60 */
    /* 0x10155cb70: umull x8, w8, w9 */
    uint64_t v8_cb74 = (v8_cb60 | 0x39e70000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155cb74 */
    *(uint64_t *)(0x101fdc000 + 0x14c) = (v8_cb74 < 0x2b2d0000 ? 1 : 0);  /* 0x10155cb88 */
    switch ((v8_cb74 < 0x2b2d0000 ? 1 : 0)) {  /* table 0xb64a41b643fc48e2 */  /* 0x10155cb98 */
    }
    uint64_t t_cb9c = (uint64_t)___error(0, *(uint64_t *)(frame + 0x180), *(uint32_t *)(v9_b2f4));  /* 0x10155cb9c */
    uint64_t v8_cba8 = ((*(uint32_t *)(t_cb9c)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155cba8 */
    *(uint64_t *)(0x101fdc000 + 0x13c) = v8_cba8;  /* 0x10155cbac */
    switch (v8_cba8) {  /* table 0xf519cfea932bb0ac */  /* 0x10155cbbc */
    }
    /* 0x10155cbe4: umull x8, w8, w9 */
    uint64_t v8_cbe8 = 0xfabdff59 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155cbe8 */
    *(uint64_t *)(0x101fdc000 + 0x12c) = ((v8_cbe8 | 0xf4bf0000) == 0x2cba0000 ? 1 : 0);  /* 0x10155cc08 */
    *(uint64_t *)(0x101fdc000 + 0x11c) = 0x0;  /* 0x10155cc5c */
    switch (0x0) {  /* table 0xefd3416ec1558006 */  /* 0x10155cc6c */
    }
    uint64_t v8_cc74 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_b2f4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x10155cc74 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x180)) = *(uint32_t *)(v8_cc74);  /* 0x10155cc80 */
    goto L_10155c8e8;  /* 0x10155cc84 */
L_10155cc88:;
L_10155cc8c:;
    *(uint64_t *)(0x101fdc000 + 0xcc) = ((0x767d0000 & ~ 0x24000000) != 0xe8b80000 ? 1 : 0);  /* 0x10155cccc */
    uint64_t v15_cd1c = (0x44f90000 & ~ (0x33d924b1 & ~ 0xe1f0000) << (*(uint32_t *)(v8_cc74)) - 0x3dc624b1) | (0x33d924b1 & ~ 0xe1f0000) << (*(uint32_t *)(v8_cc74)) - 0x3dc624b1 & ~ 0x44f90000;  /* 0x10155cd1c */
    uint64_t v15_cd2c = (v15_cd1c ^ (0x44f90000 & ~ 0x61700000) | (0x61700000 & ~ 0x44f90000)) | ~ (0x33d924b1 & ~ 0xe1f0000) << (*(uint32_t *)(v8_cc74)) - 0x3dc624b1 | ~ 0x61700000;  /* 0x10155cd2c */
    *(uint64_t *)(0x101fdc000 + 0xbc) = (v15_cd2c < 0xad10000 ? 1 : 0);  /* 0x10155cd38 */
    switch ((v15_cd2c < 0xad10000 ? 1 : 0)) {  /* table 0x46d9e3469dc823ff */  /* 0x10155cd48 */
    }
    *(uint64_t *)(0x101fdc000 + 0xac) = *(uint32_t *)(v9_b2f4);  /* 0x10155cd50 */
    switch (*(uint32_t *)(v9_b2f4)) {  /* table 0x9576d720ac0d15e3 */  /* 0x10155cd64 */
    }
    *(uint64_t *)(0x101fdc000 + 0x9c) = 0x1;  /* 0x10155cdb8 */
    uint64_t v14_ce04 = (0xd5120000 | ~ (0x3e794267 & ~ 0x87647fb4) | ~ 0xbf7d7ff7) madd (0xd5120000 & ~ (0x3e794267 & ~ 0x87647fb4) | ~ 0xbf7d7ff7);  /* 0x10155ce04 */
    /* 0x10155ce08: umull x14, w14, w12 */
    *(uint64_t *)(0x101fdc000 + 0x8c) = ((v14_ce04 >> (*(uint32_t *)(v8_cc74))) | 0x7ba20000 != 0xbf570000 ? 1 : 0);  /* 0x10155ce1c */
    switch (((v14_ce04 >> (*(uint32_t *)(v8_cc74))) | 0x7ba20000 != 0xbf570000 ? 1 : 0)) {  /* table 0xe5f0b07eeeade254 */  /* 0x10155ce2c */
    }
    _objc_end_catch(0x44f90000 & ~ 0x61700000, 0x61700000 & ~ 0x44f90000, *(uint32_t *)(v9_b2f4));  /* 0x10155ce30 */
    goto L_10155e094;  /* 0x10155ce38 */
L_10155ce3c:;
    uint64_t t_ce3c = sub_1001850e0(0, 0x61700000 & ~ 0x44f90000, *(uint32_t *)(v9_b2f4), v3_ab70, 0x101fdc000, v5_af30);  /* 0x10155ce3c */
    *(uint64_t *)(frame + 0x1894) = *(uint32_t *)(v9_b2f4);  /* 0x10155ce44 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_cc74))) + 0x15d0)) + *(uint32_t *)(v9_b2f4)));  /* unresolved indirect jump */  /* 0x10155ce54 */
    *(uint64_t *)(frame + 0x1884) = ((0x100bf204 / 0x6b9112b3) ^ 0x83500000 + (0x100bf204 / 0x6b9112b3) ^ 0x78a70000 | 0x84180000 != 0xd0430000 ? 1 : 0);  /* 0x10155ceb8 */
    *(uint64_t *)(frame + 0x1874) = 0x0;  /* 0x10155cf00 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_cc74))) + 0x15b0)) + 0x0));  /* unresolved indirect jump */  /* 0x10155cf10 */
    _objc_end_catch(t_ce3c, 0x61700000 & ~ 0x44f90000, *(uint32_t *)(v9_b2f4));  /* 0x10155cf14 */
    goto L_10155e094;  /* 0x10155cf18 */
L_10155cf1c:;
    uint64_t t_cf1c = sub_1001850e0(0, 0x61700000 & ~ 0x44f90000, *(uint32_t *)(v9_b2f4), v3_ab70, 0x101fdc000, v5_af30);  /* 0x10155cf1c */
    /* 0x10155cf60: svc #0x80 */
    /* 0x10155cf68: svc #0x80 */
    if ((*(uint32_t *)(v8_cc74)) <= (*(uint32_t *)(v8_cc74))) goto L_10155cf84;  /* 0x10155cf70 */
L_10155cf74:;
    /* 0x10155cf80: svc #0x80 */
L_10155cf84:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x1c8)) = *(uint32_t *)(v8_cc74) + 0x101552000;  /* 0x10155cf94 */
    *(uint64_t *)(frame + 0x228) = (0xb590000 & ~ 0xcfa00000) - 0xc4a00000;  /* 0x10155cfb4 */
    *(uint64_t *)(frame + 0x230) = 0x127e90000;  /* 0x10155cfc4 */
    *(uint64_t *)(frame + 0x238) = 0x130da0000;  /* 0x10155cfcc */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x1c8)) */  /* 0x10155cffc */
    uint64_t v8_d03c = (0xffe30000 & ~ 0x43bc0c75) | (0x43bc0c75 & ~ 0xffe30000) | ~ 0x81a60000 & ~ (0xffe30000 & ~ 0x43bc0c75) | (0x43bc0c75 & ~ 0xffe30000) & ~ 0x81a60000;  /* 0x10155d03c */
    *(uint64_t *)(0x101fdc000 + 0x4cc) = ((v8_d03c | 0xa9a0000) > 0x1710000 ? 1 : 0);  /* 0x10155d05c */
    *(uint64_t *)(0x101fdc000 + 0x4bc) = 0x0;  /* 0x10155d0b8 */
    switch (0x0) {  /* table 0x398cd0f8faff559b */  /* 0x10155d0c8 */
    }
    _getpid();  /* 0x10155d0cc */
    uint64_t v9_d120 = (0x53044cde & ~ 0xea483f1f) - (0xea483f1f & ~ 0x53044cde) & ~ 0x98920000 + 0x6b500000 | ~ 0x5e9b0000 * (0x53044cde & ~ 0xea483f1f) - (0xea483f1f & ~ 0x53044cde) & ~ 0x98920000 + 0x6b500000 & ~ 0x5e9b0000;  /* 0x10155d120 */
    uint64_t v8_d12c = (0x53044cde & ~ 0xea483f1f) - (0xea483f1f & ~ 0x53044cde) & ~ 0x98920000 + 0x6b500000 | 0x5e9b0000 madd (0x53044cde & ~ 0xea483f1f) - (0xea483f1f & ~ 0x53044cde) & ~ 0x98920000 + 0x6b500000 & 0x5e9b0000;  /* 0x10155d12c */
    *(uint64_t *)(0x101fdc000 + 0x4ac) = (v8_d12c > 0x46e90000 ? 1 : 0);  /* 0x10155d140 */
    switch ((v8_d12c > 0x46e90000 ? 1 : 0)) {  /* table 0x9d054a6480691966 */  /* 0x10155d150 */
    }
    *(uint64_t *)(0x101fdc000 + 0x49c) = ((0xb590000 & ~ 0xcfa00000) - 0xc4a00000 != 0x8bfc0000 ? 1 : 0);  /* 0x10155d188 */
    switch (((0xb590000 & ~ 0xcfa00000) - 0xc4a00000 != 0x8bfc0000 ? 1 : 0)) {  /* table 0xa66d2119c22a210a */  /* 0x10155d198 */
    }
    *(uint64_t *)(0x101fdc000 + 0x49c) = ((0xb590000 & ~ 0xcfa00000) - 0xc4a00000 != 0x8bfc0000 ? 1 : 0);  /* 0x10155d1b0 */
    switch (((0xb590000 & ~ 0xcfa00000) - 0xc4a00000 != 0x8bfc0000 ? 1 : 0)) {  /* table 0xa66d2119c22a210a */  /* 0x10155d1c0 */
    }
    *(uint64_t *)(0x101fdc000 + 0x48c) = (0 > (*(uint32_t *)(v8_cc74)) ? 1 : 0);  /* 0x10155d1cc */
    switch ((0 > (*(uint32_t *)(v8_cc74)) ? 1 : 0)) {  /* table 0x93e4d712f56c1c48 */  /* 0x10155d1dc */
    }
    *(uint64_t *)(0x101fdc000 + 0x47c) = 0;  /* 0x10155d1e0 */
    /* 0x10155d218: umull x8, w8, w13 */
    *(uint64_t *)(0x101fdc000 + 0x46c) = ((0x19fb0659 & ~ 0x3a1004fa) * 0x5a900000 >> (*(uint32_t *)(v8_cc74)) < 0xa0b00000 ? 1 : 0);  /* 0x10155d228 */
    uint64_t v8_d230 = dispatch_table_8d4ac097de3708bf[((0x19fb0659 & ~ 0x3a1004fa) * 0x5a900000 >> (*(uint32_t *)(v8_cc74)) < 0xa0b00000 ? 1 : 0)];  /* 0x10155d230 */
    goto *(v8_d230);  /* unresolved indirect jump */  /* 0x10155d238 */
    _kill(0, *(uint32_t *)(v8_cc74), *(uint32_t *)(v8_cc74));  /* 0x10155d240 */
    /* 0x10155d274: umull x9, w8, w9 */
    uint64_t v8_d280 = (0x19010000 >> (*(uint32_t *)(v8_cc74))) + (0xffff235d & ~ 0x1df60359) & 0xd93d0000 - (0x19010000 >> (*(uint32_t *)(v8_cc74)));  /* 0x10155d280 */
    *(uint64_t *)(0x101fdc000 + 0x45c) = ((0x3a3a0000 | v8_d280) madd (0x3a3a0000 & v8_d280) < 0x85d0000 ? 1 : 0);  /* 0x10155d2c0 */
    switch (((0x3a3a0000 | v8_d280) madd (0x3a3a0000 & v8_d280) < 0x85d0000 ? 1 : 0)) {  /* table 0x2531f67870492e59 */  /* 0x10155d2d0 */
    }
    *(uint64_t *)(@selector(class)) = *(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000);  /* 0x10155d2e4 */
    *(uint64_t *)(@selector(class)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000);  /* 0x10155d368 */
    *(uint64_t *)(0x101fdc000 + 0x44c) = 0x0;  /* 0x10155d36c */
    switch (0x0) {  /* table 0xa4753760aba2997f */  /* 0x10155d37c */
    }
    *(uint64_t *)(0x101fdc000 + 0x42c) = 0x1;  /* 0x10155d3c4 */
    uint64_t v8_d40c = (0xb9bebea1 & ~ 0x24d36f27) | ~ (0xb9bebea1 | ~ 0x24d36f27) | 0x98600000 + 0xa1300000 & ~ 0xb9ac0000 - (0xb9ac0000 & ~ (0xb9bebea1 & ~ 0x24d36f27) | ~ (0xb9bebea1 | ~ 0x24d36f27) | 0x98600000 + 0xa1300000);  /* 0x10155d40c */
    *(uint64_t *)(0x101fdc000 + 0x41c) = (v8_d40c != 0x63fe0000 ? 1 : 0);  /* 0x10155d418 */
    switch ((v8_d40c != 0x63fe0000 ? 1 : 0)) {  /* table 0x807788e5e8b0bf1e */  /* 0x10155d428 */
    }
    _nanosleep(@selector(class), @selector(class), *(uint32_t *)(v8_cc74));  /* 0x10155d434 */
    *(uint64_t *)(0x101fdc000 + 0x40c) = ((0xfffff5e6 & ~ 0x1b9de5c0) madd 0xaf9c0000 - 0x9d770000 + 0x127e90000 > 0x413d0000 ? 1 : 0);  /* 0x10155d490 */
    uint64_t v8_d498 = dispatch_table_b11c2012cf4fa594[((0xfffff5e6 & ~ 0x1b9de5c0) madd 0xaf9c0000 - 0x9d770000 + 0x127e90000 > 0x413d0000 ? 1 : 0)];  /* 0x10155d498 */
    goto *(v8_d498);  /* unresolved indirect jump */  /* 0x10155d4a0 */
    /* 0x10155d4f4: umull x8, w8, w9 */
    uint64_t v8_d508 = ((0x833fc5e9c900000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) == 0x32680000 ? 1 : 0);  /* 0x10155d508 */
    *(uint64_t *)(0x101fdc000 + 0x3fc) = v8_d508;  /* 0x10155d50c */
    switch (v8_d508) {  /* table 0xe171fafe931c5243 */  /* 0x10155d51c */
    }
    *(uint64_t *)(0x101fdc000 + 0x3ec) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155d528 */
    uint64_t v8_d530 = dispatch_table_15403976c17c1267[(0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x10155d530 */
    goto *(v8_d530);  /* unresolved indirect jump */  /* 0x10155d538 */
    uint64_t v8_d584 = ((0xc6cd8318 & ~ 0x57a8583d) | 0x27b00000 & ~ (0xc6cd8318 & ~ 0x57a8583d) & ~ 0x27b00000 + 0xb6900000 < 0x1a90000 ? 1 : 0);  /* 0x10155d584 */
    *(uint64_t *)(0x101fdc000 + 0x3dc) = v8_d584;  /* 0x10155d588 */
    /* 0x10155d5c4: umull x8, w8, w13 */
    uint64_t v8_d5d0 = ((0x10310e85f >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) < 0x6b6e0000 ? 1 : 0);  /* 0x10155d5d0 */
    *(uint64_t *)(0x101fdc000 + 0x3cc) = v8_d5d0;  /* 0x10155d5d4 */
    switch (v8_d5d0) {  /* table 0xdd12bc19725fdca1 */  /* 0x10155d5e4 */
    }
    ___error(0, @selector(class), *(uint32_t *)(v8_cc74));  /* 0x10155d5e8 */
    *(uint64_t *)(0x101fdc000 + 0x3bc) = 0x1;  /* 0x10155d630 */
    switch (0x1) {  /* table 0xc47ce288ea839395 */  /* 0x10155d640 */
    }
    /* 0x10155d654: umull x8, w8, w27 */
    uint64_t v9_d65c = (0x3c646a3248d00000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) | ~ 0x89200000;  /* 0x10155d65c */
    uint64_t v8_d660 = 0x89200000 | ~ (0x3c646a3248d00000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000)));  /* 0x10155d660 */
    *(uint64_t *)(0x101fdc000 + 0x3ac) = ((v9_d65c | ~ v8_d660) == 0xdd0000 ? 1 : 0);  /* 0x10155d678 */
    switch (((v9_d65c | ~ v8_d660) == 0xdd0000 ? 1 : 0)) {  /* table 0xc67f2dd936f1db02 */  /* 0x10155d688 */
    }
    *(uint64_t *)(0x101fdc000 + 0x39c) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155d694 */
    uint64_t v8_d69c = dispatch_table_16b326d264bbdec4[((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x10155d69c */
    goto *(v8_d69c);  /* unresolved indirect jump */  /* 0x10155d6a4 */
    *(uint64_t *)(0x101fdc000 + 0x38c) = ((0xfffffffec4428dc4 & ~ 0x84010000) | ~ 0xfffffffec4438dc4 + 0x987d0000 < 0x56cc0000 ? 1 : 0);  /* 0x10155d700 */
    *(uint64_t *)(0x101fdc000 + 0x37c) = 0;  /* 0x10155d704 */
    goto *(*(uint64_t *)(0xf101b9c6e85df57d));  /* unresolved indirect jump */  /* 0x10155d714 */
    goto L_101559014;  /* 0x10155d718 */
L_10155d71c:;
    goto L_101559014;  /* 0x10155d71c */
L_10155d720:;
    *(uint64_t *)(frame + 0x3ed4) = (0x53e30000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155d728 */
    uint64_t v12_d730 = *(uint64_t *)((*(uint64_t *)(0xadcf0000 + 0x3c10)) + (0x53e30000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155d730 */
    goto *(v12_d730);  /* unresolved indirect jump */  /* 0x10155d738 */
    uint64_t v12_d770 = (0x6b6e0000 & ~ 0x923eebbc446257d0) | (0x923eebbc446257d0 & ~ 0x6b6e0000) ^ (0x6b6e0000 & ~ 0x63fe0000) | (0x63fe0000 & ~ 0x6b6e0000);  /* 0x10155d770 */
    *(uint64_t *)(frame + 0x3ec4) = (v12_d770 > 0x15c40000 ? 1 : 0);  /* 0x10155d784 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xadcf0000 + 0x3c00)) + (v12_d770 > 0x15c40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155d794 */
    *(uint64_t *)(frame + 0x3eb4) = ((0 + (0x2a9e7c4 & ~ (*(uint32_t *)(v8_cc74) + 0x101552000) ^ 0x2a9e7c4)) < 0xc3040000 ? 1 : 0);  /* 0x10155d7e0 */
    uint64_t v12_d7e8 = *(uint64_t *)((*(uint64_t *)(0xadcf0000 + 0x3bf0)) + ((0 + (0x2a9e7c4 & ~ (*(uint32_t *)(v8_cc74) + 0x101552000) ^ 0x2a9e7c4)) < 0xc3040000 ? 1 : 0));  /* 0x10155d7e8 */
    goto *(v12_d7e8);  /* unresolved indirect jump */  /* 0x10155d7f0 */
    *(uint64_t *)(frame + 0x3ea4) = (0x101fdc000 == (*(uint8_t *)(0x849b0000 + 0x53e30000)) ? 1 : 0);  /* 0x10155d804 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xadcf0000 + 0x3be0)) + (0x101fdc000 == (*(uint8_t *)(0x849b0000 + 0x53e30000)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155d818 */
    uint64_t v12_d824 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000));  /* 0x10155d824 */
    uint64_t v13_d82c = (0x6b6e0000 == (*(uint8_t *)(0xdd0000 + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) ? 1 : 0);  /* 0x10155d82c */
    *(uint64_t *)(frame + 0x3e64) = v13_d82c;  /* 0x10155d830 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xadcf0000 + 0x3ba0)) + v13_d82c));  /* unresolved indirect jump */  /* 0x10155d840 */
    /* 0x10155d88c: umull x13, w13, w14 */
    uint64_t v13_d890 = (0x868300000000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000));  /* 0x10155d890 */
    *(uint64_t *)(frame + 0x3e94) = (v13_d890 > 0xf2f50000 ? 1 : 0);  /* 0x10155d8a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xadcf0000 + 0x3bd0)) + (v13_d890 > 0xf2f50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155d8b4 */
    /* 0x10155d8d4: umull x13, w13, w14 */
    uint64_t v13_d8dc = (0x19cad8219 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000));  /* 0x10155d8dc */
    uint64_t v13_d8f8 = ((v13_d8dc + (v13_d8dc ^ 0x56cc0000)) - (v13_d8dc & ~ 0x56cc0000) != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x101fdb000) ? 1 : 0);  /* 0x10155d8f8 */
    *(uint64_t *)(frame + 0x3e84) = v13_d8f8;  /* 0x10155d8fc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xadcf0000 + 0x3bc0)) + v13_d8f8));  /* unresolved indirect jump */  /* 0x10155d90c */
    *(uint64_t *)(frame + 0x3e74) = (v12_d824 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155d918 */
    uint64_t v13_d920 = *(uint64_t *)((*(uint64_t *)(0xadcf0000 + 0x3bb0)) + (v12_d824 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155d920 */
    goto *(v13_d920);  /* unresolved indirect jump */  /* 0x10155d928 */
L_10155d92c:;
    uint64_t v8_d964 = (0xda8d0000 | ~ (0x3b9dfb0e | ~ 0xc22a210a)) + (0xda8d0000 | ~ (0x3b9dfb0e | ~ 0xc22a210a)) ^ 0x31be0000 - (0xda8d0000 | ~ (0x3b9dfb0e | ~ 0xc22a210a)) & ~ 0x31be0000;  /* 0x10155d964 */
    *(uint64_t *)(frame + 0x3674) = ((v8_d964 - 0x1a710000) + 0x979c0000 > 0xc1300000 ? 1 : 0);  /* 0x10155d994 */
    uint64_t v8_d9a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x33b0)) + ((v8_d964 - 0x1a710000) + 0x979c0000 > 0xc1300000 ? 1 : 0));  /* 0x10155d9a0 */
    goto *(v8_d9a0);  /* unresolved indirect jump */  /* 0x10155d9b8 */
    /* 0x10155d9ec: umull x8, w8, w9 */
    uint64_t v8_d9f0 = (0x63340000 | ~ (0x7fcc2f63f334782f | ~ 0x6f770000)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000));  /* 0x10155d9f0 */
    *(uint64_t *)(frame + 0x3664) = ((v8_d9f0 | 0x3c340000) - (0x3c340000 & v8_d9f0) > 0xcb4b0000 ? 1 : 0);  /* 0x10155da14 */
    uint64_t v9_da1c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x33a0)) + ((v8_d9f0 | 0x3c340000) - (0x3c340000 & v8_d9f0) > 0xcb4b0000 ? 1 : 0));  /* 0x10155da1c */
    goto *(v9_da1c);  /* unresolved indirect jump */  /* 0x10155da24 */
    /* indirect call through *(uint64_t *)(0x89200000) */  /* 0x10155da28 */
    *(uint64_t *)(frame + 0x3654) = 0x1;  /* 0x10155da80 */
    /* 0x10155dabc: umull x8, w8, w9 */
    uint64_t v8_dad0 = ((0x4b1e56b8 & ~ 0x4abf56b8) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000)) > 0xe85b0000 ? 1 : 0);  /* 0x10155dad0 */
    *(uint64_t *)(frame + 0x3644) = v8_dad0;  /* 0x10155dad4 */
    uint64_t v8_dadc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x3380)) + v8_dad0);  /* 0x10155dadc */
    goto *(v8_dadc);  /* unresolved indirect jump */  /* 0x10155dae4 */
    _getpid();  /* 0x10155dae8 */
    uint64_t v8_db40 = (0xc2aa0000 & ~ 0x5ab0511aa54faee5) | (0x5ab0511aa54faee5 & ~ 0xc2aa0000) ^ (0xc2aa0000 & ~ 0xc2af0000) | (0xc2af0000 & ~ 0xc2aa0000);  /* 0x10155db40 */
    *(uint64_t *)(frame + 0x3634) = ((v8_db40 + 0x1bf10000) | 0x961e0000 madd (v8_db40 + 0x1bf10000) & 0x961e0000 < 0xaf780000 ? 1 : 0);  /* 0x10155db80 */
    uint64_t v8_db88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x3370)) + ((v8_db40 + 0x1bf10000) | 0x961e0000 madd (v8_db40 + 0x1bf10000) & 0x961e0000 < 0xaf780000 ? 1 : 0));  /* 0x10155db88 */
    goto *(v8_db88);  /* unresolved indirect jump */  /* 0x10155dba0 */
    /* 0x10155dbe0: umull x8, w8, w9 */
    uint64_t v8_dbf4 = ((0x9256bc4361980000 | ~ 0x6bb0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000)) == 0x8dc70000 ? 1 : 0);  /* 0x10155dbf4 */
    *(uint64_t *)(frame + 0x3624) = v8_dbf4;  /* 0x10155dbf8 */
    uint64_t v8_dc00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x3360)) + v8_dbf4);  /* 0x10155dc00 */
    goto *(v8_dc00);  /* unresolved indirect jump */  /* 0x10155dc08 */
    *(uint64_t *)(frame + 0x3614) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155dc14 */
    uint64_t v8_dc1c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x3350)) + (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155dc1c */
    goto *(v8_dc1c);  /* unresolved indirect jump */  /* 0x10155dc24 */
    uint64_t v8_dc64 = (0xa5790000 & ~ 0xc5082342) | (0xc5082342 & ~ 0xa5790000) ^ (0xa5790000 & ~ 0x115e9957) | (0x115e9957 & ~ 0xa5790000) | ~ (0xc5082342 | ~ 0x115e9957);  /* 0x10155dc64 */
    /* 0x10155dc90: umull x8, w8, w9 */
    uint64_t v8_dc94 = (0x15f90000 & ~ (v8_dc64 + 0x32620000)) | (v8_dc64 + 0x32620000) & ~ 0x15f90000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000));  /* 0x10155dc94 */
    *(uint64_t *)(frame + 0x3604) = (v8_dc94 <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0xdae70000) ? 1 : 0);  /* 0x10155dcac */
    *(uint64_t *)(frame + 0x35f4) = 0x0;  /* 0x10155dd0c */
    uint64_t v8_dd14 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x3330)) + 0x0);  /* 0x10155dd14 */
    goto *(v8_dd14);  /* unresolved indirect jump */  /* 0x10155dd1c */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000), @selector(class));  /* 0x10155dd24 */
    *(uint64_t *)(0x101fdc000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10155dd34 */
    /* 0x10155dd54: umull x8, w8, w9 */
    uint64_t v8_dd58 = 0x12b7085c5129714c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155dd58 */
    *(uint64_t *)(frame + 0x35d4) = ((v8_dd58 + (v8_dd58 ^ 0x5a080000)) - (v8_dd58 & ~ 0x5a080000) | 0xbab10000 > 0xfbaa0000 ? 1 : 0);  /* 0x10155dd90 */
    *(uint64_t *)(frame + 0x35c4) = ((0x717fbfe8 | ~ 0xd83072d3) + 0x4f9f0000 & ~ 0x101fdb000 + 0xa5b90000 < 0xff8b0000 ? 1 : 0);  /* 0x10155dde4 */
    uint64_t v8_ddec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x3300)) + ((0x717fbfe8 | ~ 0xd83072d3) + 0x4f9f0000 & ~ 0x101fdb000 + 0xa5b90000 < 0xff8b0000 ? 1 : 0));  /* 0x10155ddec */
    goto *(v8_ddec);  /* unresolved indirect jump */  /* 0x10155ddf4 */
    _nanosleep(0x101fdc000, 0x101fdc000, @selector(class));  /* 0x10155de00 */
    uint64_t v8_de50 = ((0x4fc00000 & ~ (0x2e204545 / 0xc3624629) & 0xb3310000 | ~ (0x2e204545 / 0xc3624629) | 0xb3310000 | ~ 0x482b0000) == 0x49a70000 ? 1 : 0);  /* 0x10155de50 */
    *(uint64_t *)(frame + 0x35b4) = v8_de50;  /* 0x10155de54 */
    uint64_t v8_de5c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x32f0)) + v8_de50);  /* 0x10155de5c */
    goto *(v8_de5c);  /* unresolved indirect jump */  /* 0x10155de64 */
L_10155de68:;
    uint64_t v8_de84 = 0xbfc2307b >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155de84 */
    /* 0x10155de90: umull x8, w8, w9 */
    uint64_t v8_de94 = v8_de84 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155de94 */
    *(uint64_t *)(frame + 0x35a4) = ((v8_de94 | ~ 0x7400000) * 0x3d070000 != 0x28120000 ? 1 : 0);  /* 0x10155dec8 */
    uint64_t v8_ded0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x32e0)) + ((v8_de94 | ~ 0x7400000) * 0x3d070000 != 0x28120000 ? 1 : 0));  /* 0x10155ded0 */
    goto *(v8_ded0);  /* unresolved indirect jump */  /* 0x10155ded8 */
    goto L_10155de68;  /* 0x10155dedc */
L_10155dee0:;
    uint64_t v8_dee4 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155dee4 */
    *(uint64_t *)(frame + 0x3594) = v8_dee4;  /* 0x10155dee8 */
    uint64_t v8_def0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x32d0)) + v8_dee4);  /* 0x10155def0 */
    goto *(v8_def0);  /* unresolved indirect jump */  /* 0x10155def8 */
    *(uint64_t *)(frame + 0x3584) = 0x0;  /* 0x10155df54 */
    *(uint64_t *)(frame + 0x3574) = 0x1;  /* 0x10155df9c */
    uint64_t v8_dfa4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x32b0)) + 0x1);  /* 0x10155dfa4 */
    goto *(v8_dfa4);  /* unresolved indirect jump */  /* 0x10155dfac */
    ___error(0, 0x101fdc000, @selector(class));  /* 0x10155dfb0 */
    *(uint64_t *)(frame + 0x3564) = 0x0;  /* 0x10155dfe4 */
    uint64_t v8_dfec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x32a0)) + 0x0);  /* 0x10155dfec */
    goto *(v8_dfec);  /* unresolved indirect jump */  /* 0x10155dff4 */
    uint64_t v8_e01c = (0x10db7a5dc & ~ 0x101fdb000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155e01c */
    uint64_t v8_e030 = (v8_e01c - 0xc4a15dc) + 0x1ced0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155e030 */
    /* 0x10155e03c: umull x8, w8, w9 */
    uint64_t v8_e040 = v8_e030 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155e040 */
    *(uint64_t *)(frame + 0x3554) = (v8_e040 != 0xde550000 ? 1 : 0);  /* 0x10155e058 */
    uint64_t v9_e060 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x3290)) + (v8_e040 != 0xde550000 ? 1 : 0));  /* 0x10155e060 */
    goto *(v9_e060);  /* unresolved indirect jump */  /* 0x10155e068 */
    uint64_t v8_e070 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155e070 */
    *(uint64_t *)(frame + 0x3544) = v8_e070;  /* 0x10155e074 */
    uint64_t v8_e07c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x3280)) + v8_e070);  /* 0x10155e07c */
    goto *(v8_e07c);  /* unresolved indirect jump */  /* 0x10155e084 */
    goto L_10155d92c;  /* 0x10155e088 */
L_10155e08c:;
L_10155e090:;
L_10155e094:;
    uint64_t v8_e0f4 = (0x1cc50000 & ~ (0x2874f50aec660000 & ~ 0xa3d0000 - 0x50e9ea15d2c10000)) | (0x2874f50aec660000 & ~ 0xa3d0000 - 0x50e9ea15d2c10000) & ~ 0x1cc50000;  /* 0x10155e0f4 */
    *(uint64_t *)(frame + 0x1534) = (v8_e0f4 < 0xfb9c0000 ? 1 : 0);  /* 0x10155e108 */
    uint64_t v8_e110 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x1270)) + (v8_e0f4 < 0xfb9c0000 ? 1 : 0));  /* 0x10155e110 */
    goto *(v8_e110);  /* unresolved indirect jump */  /* 0x10155e11c */
    _objc_release(0xcd5a0000);  /* 0x10155e124 */
    /* 0x10155e144: umull x8, w8, w9 */
    uint64_t v8_e148 = (0x9b61a8f1 / 0x211160e4) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155e148 */
    _objc_release(0xcd5a0000);  /* 0x10155e178 */
    *(uint64_t *)(frame + 0x1524) = ((v8_e148 + 0x950b0000) - (v8_e148 & 0x950b0000) + 0x95090000 - 0xc1d20000 - 0x95090000 < 0x31d90000 ? 1 : 0);  /* 0x10155e17c */
    uint64_t v8_e184 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x1260)) + ((v8_e148 + 0x950b0000) - (v8_e148 & 0x950b0000) + 0x95090000 - 0xc1d20000 - 0x95090000 < 0x31d90000 ? 1 : 0));  /* 0x10155e184 */
    goto *(v8_e184);  /* unresolved indirect jump */  /* 0x10155e18c */
    /* 0x10155e1bc: umull x10, w9, w10 */
    uint64_t v10_e1c0 = 0x45780000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155e1c0 */
    uint64_t v9_e200 = ((v10_e1c0 + (0x442dd593 | ~ 0x45c9a1fb) - v10_e1c0 + 0xff6d0000) - 0xa6500000 - 0xff6d0000 * 0xde0f0000 != 0xeffe0000 ? 1 : 0);  /* 0x10155e200 */
    *(uint64_t *)(frame + 0x3504) = v9_e200;  /* 0x10155e204 */
    uint64_t v9_e20c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x3240)) + v9_e200);  /* 0x10155e20c */
    goto *(v9_e20c);  /* unresolved indirect jump */  /* 0x10155e214 */
    /* 0x10155e218: fmov x9, d8 */
    uint64_t v10_e21c = v9_e20c ands (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155e21c */
    uint64_t v11_e220 = v10_e21c - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155e220 */
    uint64_t v11_e22c = (v11_e220 < (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155e22c */
    uint64_t v10_e234 = v10_e21c + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155e234 */
    uint64_t v10_e238 = v10_e234 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155e238 */
    uint64_t v10_e240 = (v10_e238 < (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155e240 */
    uint64_t v10_e248 = (v9_e20c >= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 0 : v10_e240);  /* 0x10155e248 */
    uint64_t v11_e24c = (v9_e20c >= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 0 : v11_e22c);  /* 0x10155e24c */
    uint64_t v9_e250 = v9_e20c ands (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155e250 */
    /* 0x10155e288: umull x12, w12, w13 */
    uint64_t v12_e28c = 0xea1116ea >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155e28c */
    /* 0x10155e2bc: fcmp d8, d0 */
    *(uint64_t *)(frame + 0x34f4) = (v12_e28c != 0x783c0000 ? 1 : 0);  /* 0x10155e2c4 */
    uint64_t v10_e2cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x3230)) + (v12_e28c != 0x783c0000 ? 1 : 0));  /* 0x10155e2cc */
    goto *(v10_e2cc);  /* unresolved indirect jump */  /* 0x10155e2d4 */
    *(uint64_t *)(frame + 0x34e4) = (v11_e24c csinc 0) csinc 0 csinc 0 | v10_e248 csinc 0 & 0xd2d0e560;  /* 0x10155e2e0 */
    uint64_t v8_e2ec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x3220)) + (v11_e24c csinc 0) csinc 0 csinc 0 | v10_e248 csinc 0 & 0xd2d0e560);  /* 0x10155e2ec */
    goto *(v8_e2ec);  /* unresolved indirect jump */  /* 0x10155e2f4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xd8)) + 0x4) = 0;  /* 0x10155e300 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xd8)) + 0xc) = 0;  /* 0x10155e304 */
    *(uint16_t *)(*(uint64_t *)(frame + 0xd8)) = 0xd2d0e560;  /* 0x10155e30c */
    *(uint16_t *)((*(uint64_t *)(frame + 0xd8)) + 0x2) = a1 >> 0xd2d0e560;  /* 0x10155e31c */
    _inet_pton(0xd2d0e560, 0x101fdc000, *(uint64_t *)(frame + 0xd8));  /* 0x10155e328 */
    /* 0x10155e35c: umull x10, w10, w11 */
    /* 0x10155e378: umull x11, w10, w11 */
    uint64_t v10_e394 = (0xe00be560 != (0x2dfe560 >> 0xd2d0e560) + (0x79fbd7bb >> 0xd2d0e560) >> 0xd2d0e560 * 0xb151e560 - (0x2dfe560 >> 0xd2d0e560) ? 1 : 0);  /* 0x10155e394 */
    *(uint64_t *)(frame + 0x34d4) = v10_e394;  /* 0x10155e398 */
    uint64_t v10_e3a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x3210)) + v10_e394);  /* 0x10155e3a0 */
    goto *(v10_e3a0);  /* unresolved indirect jump */  /* 0x10155e3a8 */
    /* 0x10155e3cc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x34c4) = ((0x9bf4e6ca >> 0xd2d0e560) + (0xc2f3e560 | ~ (0x9bf4e6ca >> 0xd2d0e560)) + 0xd2d0e560 > 0x3c82e560 ? 1 : 0);  /* 0x10155e3f0 */
    uint64_t v10_e3f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x3200)) + ((0x9bf4e6ca >> 0xd2d0e560) + (0xc2f3e560 | ~ (0x9bf4e6ca >> 0xd2d0e560)) + 0xd2d0e560 > 0x3c82e560 ? 1 : 0));  /* 0x10155e3f8 */
    goto *(v10_e3f8);  /* unresolved indirect jump */  /* 0x10155e400 */
    *(uint64_t *)(frame + 0x34b4) = (0 == 0xd2d0e560 ? 1 : 0);  /* 0x10155e410 */
    uint64_t v8_e418 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x31f0)) + (0 == 0xd2d0e560 ? 1 : 0));  /* 0x10155e418 */
    goto *(v8_e418);  /* unresolved indirect jump */  /* 0x10155e420 */
    *(uint64_t *)(frame + 0x34a4) = 0;  /* 0x10155e424 */
    uint64_t v8_e42c = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_cc74) + 0x1018eb000) + 0x1018eb000))) + 0x31e0));  /* 0x10155e42c */
    goto *(v8_e42c);  /* unresolved indirect jump */  /* 0x10155e438 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x1d0)) */  /* 0x10155e448 */
    /* 0x10155e498: umull x8, w8, w9 */
    uint64_t v8_e4d8 = ((0x250769a22365b9a1 >> 0xd2d0e560) | 0x3614e560 madd (0x250769a22365b9a1 >> 0xd2d0e560) & 0x3614e560 | 0x27cce560 > 0x3662e560 ? 1 : 0);  /* 0x10155e4d8 */
    *(uint64_t *)(frame + 0x3d64) = v8_e4d8;  /* 0x10155e4dc */
    *(uint64_t *)(frame + 0x3d54) = 0x0;  /* 0x10155e544 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd2d11ff0)) + 0x0));  /* unresolved indirect jump */  /* 0x10155e554 */
    _getpid();  /* 0x10155e558 */
    uint64_t v8_e598 = (0x693ae560 & ~ (0x3368c9f4 / 0x545aed49)) | (0x3368c9f4 / 0x545aed49) & ~ 0x693ae560 ^ (0x693ae560 & ~ 0x2412e560) | (0x2412e560 & ~ 0x693ae560);  /* 0x10155e598 */
    *(uint64_t *)(frame + 0x3d44) = ((v8_e598 & 0x8dffe560) + (v8_e598 | 0x8dffe560) ^ 0x28eae560 > 0x2a59e560 ? 1 : 0);  /* 0x10155e5cc */
    uint64_t v10_e5d4 = *(uint64_t *)((*(uint64_t *)(frame + 0xd2d11fe0)) + ((v8_e598 & 0x8dffe560) + (v8_e598 | 0x8dffe560) ^ 0x28eae560 > 0x2a59e560 ? 1 : 0));  /* 0x10155e5d4 */
    goto *(v10_e5d4);  /* unresolved indirect jump */  /* 0x10155e5e4 */
    *(uint64_t *)(frame + 0x3d34) = ((0xae5803fe / 0xc7b3b1ab) ^ 0x538de560 - 0xdface560 & 0x95ade560 > 0xe6cae560 ? 1 : 0);  /* 0x10155e620 */
    uint64_t v10_e628 = *(uint64_t *)((*(uint64_t *)(frame + 0xd2d11fd0)) + ((0xae5803fe / 0xc7b3b1ab) ^ 0x538de560 - 0xdface560 & 0x95ade560 > 0xe6cae560 ? 1 : 0));  /* 0x10155e628 */
    goto *(v10_e628);  /* unresolved indirect jump */  /* 0x10155e630 */
    *(uint64_t *)(frame + 0x3d34) = ((0xae5803fe / 0xc7b3b1ab) ^ 0x538de560 - 0xdface560 & 0x95ade560 > 0xe6cae560 ? 1 : 0);  /* 0x10155e66c */
    uint64_t v10_e674 = *(uint64_t *)((*(uint64_t *)(frame + 0xd2d11fd0)) + ((0xae5803fe / 0xc7b3b1ab) ^ 0x538de560 - 0xdface560 & 0x95ade560 > 0xe6cae560 ? 1 : 0));  /* 0x10155e674 */
    goto *(v10_e674);  /* unresolved indirect jump */  /* 0x10155e67c */
    *(uint64_t *)(frame + 0x3d24) = (0 > 0xd2d0e560 ? 1 : 0);  /* 0x10155e688 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd2d11fc0)) + (0 > 0xd2d0e560 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155e698 */
    _kill(0, 0xd2d0e560, *(uint64_t *)(frame + 0xd8));  /* 0x10155e6a0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xd8)) = *(uint32_t *)(0x1d45f9560);  /* 0x10155e6b0 */
    /* 0x10155e6e4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3d04) = ((0x274791c8 / 0x83e9ea65) | ~ 0xbd6e0000 >> (*(uint32_t *)(0x1d45f9560)) & 0x869c0000 != 0x7a520000 ? 1 : 0);  /* 0x10155e708 */
    uint64_t v9_e754 = (0x950b0000 & ~ 0x24830000) | (0x24830000 & ~ 0x950b0000) ^ (0x950b0000 & ~ 0) | (0 & ~ 0x950b0000) | ~ 0x849b0000 * (0x950b0000 & ~ 0x24830000) | (0x24830000 & ~ 0x950b0000) ^ (0x950b0000 & ~ 0) | (0 & ~ 0x950b0000) & ~ 0x849b0000;  /* 0x10155e754 */
    uint64_t v8_e760 = (0x950b0000 & ~ 0x24830000) | (0x24830000 & ~ 0x950b0000) ^ (0x950b0000 & ~ 0) | (0 & ~ 0x950b0000) | 0x849b0000 madd (0x950b0000 & ~ 0x24830000) | (0x24830000 & ~ 0x950b0000) ^ (0x950b0000 & ~ 0) | (0 & ~ 0x950b0000) & 0x849b0000;  /* 0x10155e760 */
    *(uint64_t *)(frame + 0x3cf4) = (v8_e760 > 0x35c30000 ? 1 : 0);  /* 0x10155e774 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd2d11f90)) + (v8_e760 > 0x35c30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155e784 */
    _nanosleep(*(uint64_t *)(frame + 0xd8), *(uint64_t *)(frame + 0xd8), *(uint64_t *)(frame + 0xd8));  /* 0x10155e790 */
    *(uint64_t *)(frame + 0x3ce4) = *(uint32_t *)(0x1d45f9560);  /* 0x10155e798 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd2d11f80)) + 0x8));  /* unresolved indirect jump */  /* 0x10155e7b0 */
    /* 0x10155e7e0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3cd4) = ((0xd4170000 >> (*(uint32_t *)(0x1d45f9560))) < 0x36000000 ? 1 : 0);  /* 0x10155e7f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd2d11f70)) + ((0xd4170000 >> (*(uint32_t *)(0x1d45f9560))) < 0x36000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155e808 */
    /* 0x10155e838: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3cd4) = ((0xd4170000 >> (*(uint32_t *)(0x1d45f9560))) < 0x36000000 ? 1 : 0);  /* 0x10155e850 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd2d11f70)) + ((0xd4170000 >> (*(uint32_t *)(0x1d45f9560))) < 0x36000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155e860 */
    *(uint64_t *)(frame + 0x3cc4) = (0 == (*(uint32_t *)(0x1d45f9560)) ? 1 : 0);  /* 0x10155e86c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd2d11f60)) + (0 == (*(uint32_t *)(0x1d45f9560)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155e87c */
    /* 0x10155e89c: umull x8, w8, w9 */
    /* 0x10155e8b8: umull x8, w8, w9 */
    uint64_t v8_e8cc = ((0x805cd299 / 0xbf224dde) >> (*(uint32_t *)(0x1d45f9560)) * 0xa46f0000 >> (*(uint32_t *)(0x1d45f9560)) > 0xdf140000 ? 1 : 0);  /* 0x10155e8cc */
    *(uint64_t *)(frame + 0x3cb4) = v8_e8cc;  /* 0x10155e8d0 */
    uint64_t v8_e900 = (0x1ecf8d0b7 & ~ 0x121a2d0b7) | ~ ((v8_e148 + 0x950b0000) - (v8_e148 & 0x950b0000) + 0x95090000 - 0xc1d20000 - 0x95090000 < 0x31d90000 ? 1 : 0);  /* 0x10155e900 */
    *(uint64_t *)(frame + 0x3ca4) = (v8_e900 != 0xa44c0000 ? 1 : 0);  /* 0x10155e914 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd2d11f40)) + (v8_e900 != 0xa44c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155e924 */
    ___error(0, *(uint64_t *)(frame + 0xd8), *(uint64_t *)(frame + 0xd8));  /* 0x10155e928 */
    uint64_t v8_e974 = ((0xf7fbffdf & ~ 0x6963ffdf) | 0xc4b6e560 & ~ (0xf7fbffdf & ~ 0x6963ffdf) ^ 0xc4b6e560 + 0xf9f70000 > 0xc2550000 ? 1 : 0);  /* 0x10155e974 */
    *(uint64_t *)(frame + 0x3c94) = v8_e974;  /* 0x10155e978 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd2d11f30)) + v8_e974));  /* unresolved indirect jump */  /* 0x10155e988 */
    *(uint64_t *)(frame + 0x3c84) = *(uint32_t *)(0x1d45f9560);  /* 0x10155e994 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd2d11f20)) + 0x8));  /* unresolved indirect jump */  /* 0x10155e9a4 */
    *(uint64_t *)(frame + 0x3c84) = *(uint32_t *)(0x1d45f9560);  /* 0x10155e9b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd2d11f20)) + 0x8));  /* unresolved indirect jump */  /* 0x10155e9c0 */
    *(uint64_t *)(frame + 0x3c74) = ((*(uint32_t *)(0)) == (*(uint32_t *)(0x1d45f9560)) ? 1 : 0);  /* 0x10155e9cc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd2d11f10)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(0x1d45f9560)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155e9dc */
    /* 0x10155e9fc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3c64) = ((0xffffffff43d3f2d2 >> (*(uint32_t *)(0x1d45f9560))) + 0x28620000 | 0x97910000 == 0x68fb0000 ? 1 : 0);  /* 0x10155ea2c */
    *(uint64_t *)(frame + 0x3c54) = ((0x5a2c6b4 & ~ 0xb004696f) - 0xf2040000 + 0x18cde0000 & 0xac060000 > 0xaf8f0000 ? 1 : 0);  /* 0x10155ea90 */
    uint64_t v8_ea98 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x3990)) + ((0x5a2c6b4 & ~ 0xb004696f) - 0xf2040000 + 0x18cde0000 & 0xac060000 > 0xaf8f0000 ? 1 : 0));  /* 0x10155ea98 */
    goto *(v8_ea98);  /* unresolved indirect jump */  /* 0x10155eaa0 */
L_10155eaa8:;
    *(uint64_t *)(frame + 0x3c04) = ((0x457ed2073360000 & ~ (0x457ed2000000000 & ~ 0x73360000)) > 0xd5f50000 ? 1 : 0);  /* 0x10155eb10 */
    /* 0x10155eb58: eon w14, w14, w9 */
    uint64_t v14_eb60 = (0xf1ff19f1 & ~ 0xc15c1911) + 0x49090000 | ~ 0x12440000 + (0xf1ff19f1 & ~ 0xc15c1911) + 0x49090000 | ~ 0x12440000 - (0xf1ff19f1 & ~ 0xc15c1911) + 0x49090000 | ~ 0x12440000 & ~ 0xb370000;  /* 0x10155eb60 */
    *(uint64_t *)(frame + 0x3bf4) = (v14_eb60 < 0xaef50000 ? 1 : 0);  /* 0x10155eb6c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x3930)) + (v14_eb60 < 0xaef50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155eb7c */
    *(uint64_t *)(frame + 0x3be4) = 0x130da0000;  /* 0x10155eb84 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x3920)) + 0x130da0000));  /* unresolved indirect jump */  /* 0x10155eb94 */
    /* 0x10155ebec: eon w10, w10, w12 */
    uint64_t v10_ec08 = ((0xffffffffefde0a61 | ~ 0x3950000) & ~ 0x80080000 << (*(uint32_t *)(0x1d45f9560)) - (0xffffffffefde0a61 | ~ 0x3950000) < 0x381c0000 ? 1 : 0);  /* 0x10155ec08 */
    *(uint64_t *)(frame + 0x3bd4) = v10_ec08;  /* 0x10155ec0c */
    *(uint64_t *)(frame + 0x3bc4) = ((0x9c0f67b3 & ~ 0x950d56e8) | ~ 0x9d0f77fb * 0x3b520000 & ~ 0x6a300000 & ~ 0x36670000 >= 0x55c40000 ? 1 : 0);  /* 0x10155ec5c */
    uint64_t v14_ec64 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x3900)) + ((0x9c0f67b3 & ~ 0x950d56e8) | ~ 0x9d0f77fb * 0x3b520000 & ~ 0x6a300000 & ~ 0x36670000 >= 0x55c40000 ? 1 : 0));  /* 0x10155ec64 */
    goto *(v14_ec64);  /* unresolved indirect jump */  /* 0x10155ec6c */
    _objc_end_catch(0, *(uint64_t *)(frame + 0xd8), *(uint64_t *)(frame + 0xd8));  /* 0x10155ec70 */
    goto L_10155e094;  /* 0x10155ec74 */
L_10155ec78:;
    uint64_t t_ec78 = sub_1001850e0(0, *(uint64_t *)(frame + 0xd8), *(uint64_t *)(frame + 0xd8), *(uint64_t *)((*(uint64_t *)(0xadcf0000 + 0x3be0)) + (0x101fdc000 == (*(uint8_t *)(0x849b0000 + 0x53e30000)) ? 1 : 0)), 0x101fdc000, v5_af30);  /* 0x10155ec78 */
    *(uint64_t *)(frame + 0x32d4) = (0x101fdc000 == (*(uint32_t *)(0x1d45f9560)) ? 1 : 0);  /* 0x10155ec84 */
    uint64_t v8_ec8c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x3010)) + (0x101fdc000 == (*(uint32_t *)(0x1d45f9560)) ? 1 : 0));  /* 0x10155ec8c */
    goto *(v8_ec8c);  /* unresolved indirect jump */  /* 0x10155eca4 */
    *(uint64_t *)(frame + 0x32c4) = ((0x291c51b3 | ~ 0x6613629 + 0x6613629) - 0xc2a30000 madd 0xc8d70000 > 0x8a2d0000 ? 1 : 0);  /* 0x10155ed10 */
    uint64_t v16_ed5c = (0xfc720000 & ~ 0xfa7bff76) | (0xfa7bff76 & ~ 0xfc720000) ^ (0xfc720000 & ~ 0x94f58d99) | (0x94f58d99 & ~ 0xfc720000) | ~ (0xfa7bff76 | ~ 0x94f58d99);  /* 0x10155ed5c */
    uint64_t v16_ed74 = (0x3d9f0000 & ~ (v16_ed5c - 0xa9d10000) + 0x16a970000 * 0x868c0000) | (v16_ed5c - 0xa9d10000) + 0x16a970000 * 0x868c0000 & ~ 0x3d9f0000;  /* 0x10155ed74 */
    *(uint64_t *)(frame + 0x32b4) = (v16_ed74 > 0x80b00000 ? 1 : 0);  /* 0x10155ed80 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2ff0)) + (v16_ed74 > 0x80b00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155ed90 */
    ___error(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2ff0)) + (v16_ed74 > 0x80b00000 ? 1 : 0)), (0xfc720000 & ~ 0x94f58d99) | (0x94f58d99 & ~ 0xfc720000), 0xfc720000 & ~ 0x94f58d99);  /* 0x10155ed94 */
    *(uint64_t *)(frame + 0x32a4) = ((*(uint32_t *)(0)) == (*(uint32_t *)(0x1d45f9560)) ? 1 : 0);  /* 0x10155edb8 */
    uint64_t v8_edc0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2fe0)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(0x1d45f9560)) ? 1 : 0));  /* 0x10155edc0 */
    goto *(v8_edc0);  /* unresolved indirect jump */  /* 0x10155edc8 */
    *(uint64_t *)(frame + 0x2214) = 0x1;  /* 0x10155ee08 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd2d104b0)) + 0x1));  /* unresolved indirect jump */  /* 0x10155ee1c */
    /* 0x10155ee4c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2204) = ((0xabc9b907 / 0x47b8be26) | 0x2a090000 >> (*(uint32_t *)(0x1d45f9560)) * 0x1a810000 < 0xc0b60000 ? 1 : 0);  /* 0x10155ee74 */
    uint64_t v9_ee7c = *(uint64_t *)((*(uint64_t *)(frame + 0xd2d104a0)) + ((0xabc9b907 / 0x47b8be26) | 0x2a090000 >> (*(uint32_t *)(0x1d45f9560)) * 0x1a810000 < 0xc0b60000 ? 1 : 0));  /* 0x10155ee7c */
    goto *(v9_ee7c);  /* unresolved indirect jump */  /* 0x10155ee84 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x220)) */  /* 0x10155ee88 */
    /* 0x10155eed8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x21f4) = ((0x2053092162880000 >> (*(uint32_t *)(0x1d45f9560))) < 0xce460000 ? 1 : 0);  /* 0x10155eef0 */
    /* 0x10155ef1c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x21e4) = ((0xe3555e8d / 0x454464f6) >> (*(uint32_t *)(0x1d45f9560)) ^ 0xea4f0000 | 0x18ad0000 == 0x68ab0000 ? 1 : 0);  /* 0x10155ef44 */
    uint64_t v8_ef4c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x1f20)) + ((0xe3555e8d / 0x454464f6) >> (*(uint32_t *)(0x1d45f9560)) ^ 0xea4f0000 | 0x18ad0000 == 0x68ab0000 ? 1 : 0));  /* 0x10155ef4c */
    goto *(v8_ef4c);  /* unresolved indirect jump */  /* 0x10155ef54 */
    _getpid();  /* 0x10155ef58 */
    uint64_t v8_efa8 = (0x1e1a2d679 | ~ 0xec050000) | ~ (0xec050000 | ~ 0x1e1a2d679) + (0x24da0000 & ~ (0x1e1a2d679 | ~ 0xec050000) | ~ (0xec050000 | ~ 0x1e1a2d679) ^ 0x24da0000 - 0x24da0000);  /* 0x10155efa8 */
    *(uint64_t *)(frame + 0x21d4) = (v8_efa8 < 0x9a9c0000 ? 1 : 0);  /* 0x10155efbc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x1f10)) + (v8_efa8 < 0x9a9c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155efd0 */
    /* 0x10155eff4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x21c4) = ((0x9d41cad9 >> (*(uint32_t *)(0x1d45f9560))) >> (*(uint32_t *)(0x1d45f9560)) | ~ 0xe0280000 != 0xf0490000 ? 1 : 0);  /* 0x10155f014 */
    uint64_t v8_f01c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x1f00)) + ((0x9d41cad9 >> (*(uint32_t *)(0x1d45f9560))) >> (*(uint32_t *)(0x1d45f9560)) | ~ 0xe0280000 != 0xf0490000 ? 1 : 0));  /* 0x10155f01c */
    goto *(v8_f01c);  /* unresolved indirect jump */  /* 0x10155f024 */
    *(uint64_t *)(frame + 0x21b4) = (0 > (*(uint32_t *)(0x1d45f9560)) ? 1 : 0);  /* 0x10155f030 */
    uint64_t v8_f038 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x1ef0)) + (0 > (*(uint32_t *)(0x1d45f9560)) ? 1 : 0));  /* 0x10155f038 */
    goto *(v8_f038);  /* unresolved indirect jump */  /* 0x10155f040 */
    _kill(0, *(uint32_t *)(0x1d45f9560), 0xfc720000 & ~ 0x94f58d99);  /* 0x10155f048 */
    *(uint64_t *)(frame + 0x21a4) = ((0x32140bfe3fffa235 & ~ 0x32140bfe0afea235) < 0xc8490000 ? 1 : 0);  /* 0x10155f0ac */
    uint64_t v8_f0b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x1ee0)) + ((0x32140bfe3fffa235 & ~ 0x32140bfe0afea235) < 0xc8490000 ? 1 : 0));  /* 0x10155f0b8 */
    goto *(v8_f0b8);  /* unresolved indirect jump */  /* 0x10155f0c0 */
    *(uint64_t *)((0xb590000 & ~ 0xcfa00000) - 0xc4a00000) = *(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000);  /* 0x10155f0d4 */
    /* 0x10155f124: umull x8, w8, w9 */
    *(uint64_t *)((0xb590000 & ~ 0xcfa00000) - 0xc4a00000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000);  /* 0x10155f14c */
    *(uint64_t *)(frame + 0x2194) = ((0x94d252f22c80000 >> (*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000))) < 0x66c0000 ? 1 : 0);  /* 0x10155f150 */
    uint64_t v8_f158 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x1ed0)) + ((0x94d252f22c80000 >> (*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000))) < 0x66c0000 ? 1 : 0));  /* 0x10155f158 */
    goto *(v8_f158);  /* unresolved indirect jump */  /* 0x10155f160 */
    uint64_t v8_f1a0 = (0x1a8f8a4a9 & ~ 0x44f80000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) - 0x1ec00a4a9;  /* 0x10155f1a0 */
    *(uint64_t *)(frame + 0x2174) = ((v8_f1a0 & 0xb7aa0000) > 0x763d0000 ? 1 : 0);  /* 0x10155f1c0 */
    uint64_t v8_f20c = (*(uint64_t *)(frame + 0xd8) - 0x3fbeb285641fc4e8) - 0x2f770000 + 0x6c2a0000 + (*(uint32_t *)(0x1d45f9560)) - (*(uint64_t *)(frame + 0xd8) - 0x3fbeb285641fc4e8) - 0x2f770000 + 0x6c2a0000 & (*(uint32_t *)(0x1d45f9560));  /* 0x10155f20c */
    *(uint64_t *)(frame + 0x2164) = (v8_f20c > 0x35780000 ? 1 : 0);  /* 0x10155f220 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x1ea0)) + (v8_f20c > 0x35780000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155f230 */
    _nanosleep((0xb590000 & ~ 0xcfa00000) - 0xc4a00000, (0xb590000 & ~ 0xcfa00000) - 0xc4a00000, 0xfc720000 & ~ 0x94f58d99);  /* 0x10155f23c */
    *(uint64_t *)(frame + 0x2154) = 0x1;  /* 0x10155f29c */
    uint64_t v8_f2a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x1e90)) + 0x1);  /* 0x10155f2a8 */
    goto *(v8_f2a8);  /* unresolved indirect jump */  /* 0x10155f2b0 */
    uint64_t v9_f2dc = (sp + (*(uint32_t *)(0x1d45f9560))) - (sp + (*(uint32_t *)(0x1d45f9560))) & ~ (0x87747e7f ^ (sp + (*(uint32_t *)(0x1d45f9560))));  /* 0x10155f2dc */
    *(uint64_t *)(frame + 0x2144) = ((v9_f2dc + 0x87747e7f) | ~ 0 > 0x51610000 ? 1 : 0);  /* 0x10155f2fc */
    uint64_t v8_f304 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x1e80)) + ((v9_f2dc + 0x87747e7f) | ~ 0 > 0x51610000 ? 1 : 0));  /* 0x10155f304 */
    goto *(v8_f304);  /* unresolved indirect jump */  /* 0x10155f30c */
    *(uint64_t *)(frame + 0x2134) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155f318 */
    uint64_t v8_f320 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x1e70)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155f320 */
    goto *(v8_f320);  /* unresolved indirect jump */  /* 0x10155f328 */
    *(uint64_t *)(frame + 0x2124) = ((0x122375eb / 0x8ba63b10) madd 0xbb70000 | ~ 0xf3e10000 == 0x4e6a0000 ? 1 : 0);  /* 0x10155f374 */
    /* 0x10155f394: umull x8, w8, w9 */
    uint64_t v8_f3ac = (0x466c9f56 / 0xfd5005cd) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) + (frame + 0xd2d0e560) + 0x65c80000;  /* 0x10155f3ac */
    *(uint64_t *)(frame + 0x2114) = (v8_f3ac > 0x1afe0000 ? 1 : 0);  /* 0x10155f3c0 */
    uint64_t v8_f3c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x1e50)) + (v8_f3ac > 0x1afe0000 ? 1 : 0));  /* 0x10155f3c8 */
    goto *(v8_f3c8);  /* unresolved indirect jump */  /* 0x10155f3d0 */
    ___error(0, (0xb590000 & ~ 0xcfa00000) - 0xc4a00000, 0xfc720000 & ~ 0x94f58d99);  /* 0x10155f3d4 */
    *(uint64_t *)(frame + 0x2104) = 0x0;  /* 0x10155f41c */
    uint64_t v8_f428 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x1e40)) + 0x0);  /* 0x10155f428 */
    goto *(v8_f428);  /* unresolved indirect jump */  /* 0x10155f430 */
    uint64_t v8_f468 = (0xd72d0000 & ~ (0xab278140d262a5d2 & ~ 0x950b0000) - (0x950b0000 & ~ 0xab278140d262a5d2)) & ~ 0x950b0000 | ~ (0xd72d0000 & ~ (0xab278140d262a5d2 & ~ 0x950b0000) - (0x950b0000 & ~ 0xab278140d262a5d2)) | ~ 0x950b0000;  /* 0x10155f468 */
    *(uint64_t *)(frame + 0x20f4) = (v8_f468 >= 0x572a0000 ? 1 : 0);  /* 0x10155f480 */
    uint64_t v9_f488 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x1e30)) + (v8_f468 >= 0x572a0000 ? 1 : 0));  /* 0x10155f488 */
    goto *(v9_f488);  /* unresolved indirect jump */  /* 0x10155f490 */
    *(uint64_t *)(frame + 0x20e4) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155f49c */
    uint64_t v8_f4a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x1e20)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155f4a4 */
    goto *(v8_f4a4);  /* unresolved indirect jump */  /* 0x10155f4ac */
    *(uint64_t *)(frame + 0x20d4) = 0x0;  /* 0x10155f51c */
    *(uint64_t *)(frame + 0x20c4) = 0x0;  /* 0x10155f564 */
    uint64_t v8_f56c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x1e00)) + 0x0);  /* 0x10155f56c */
    goto *(v8_f56c);  /* unresolved indirect jump */  /* 0x10155f574 */
    goto L_101559014;  /* 0x10155f578 */
L_10155f57c:;
    goto L_101559014;  /* 0x10155f57c */
L_10155f580:;
    *(uint64_t *)(frame + 0x3254) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155f58c */
    uint64_t v8_f594 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2f90)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155f594 */
    goto *(v8_f594);  /* unresolved indirect jump */  /* 0x10155f59c */
    *(uint64_t *)(frame + 0x3244) = 0x1;  /* 0x10155f5d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2f80)) + 0x1));  /* unresolved indirect jump */  /* 0x10155f5e8 */
    uint64_t v8_f61c = (0xcafde963 & ~ 0x9efd74cc) | (0x9efd74cc & ~ 0xcafde963) * 0x20e30000 + 0x2e600000 - (0x2e600000 & (0xcafde963 & ~ 0x9efd74cc) | (0x9efd74cc & ~ 0xcafde963) * 0x20e30000);  /* 0x10155f61c */
    /* 0x10155f638: ccmp x8, x14, #2, hs */
    *(uint64_t *)(frame + 0x3234) = (v8_f61c != 0x1cfd0000 ? 1 : 0);  /* 0x10155f640 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2f70)) + (v8_f61c != 0x1cfd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10155f650 */
    *(uint64_t *)(frame + 0x3224) = ((*(uint64_t *)(0)) < 0x130da0000 ? 1 : 0);  /* 0x10155f658 */
    uint64_t v9_f660 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2f60)) + ((*(uint64_t *)(0)) < 0x130da0000 ? 1 : 0));  /* 0x10155f660 */
    goto *(v9_f660);  /* unresolved indirect jump */  /* 0x10155f668 */
    uint64_t v10_f6e0 = ((0x787409dd2c4d080 & ~ 0x84660000) + 0x945f0000 - (0x945f0000 & ~ (0x787409dd2c4d080 & ~ 0x84660000)) + 0xaee00000 < 0x39900000 ? 1 : 0);  /* 0x10155f6e0 */
    *(uint64_t *)(frame + 0x3214) = v10_f6e0;  /* 0x10155f6e4 */
    /* 0x10155f71c: umull x15, w15, w13 */
    uint64_t v15_f720 = (0xff7f6a76 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x10155f720 */
    *(uint64_t *)(frame + 0x3204) = ((v15_f720 & ~ 0xb8c90000) < 0x4a8d0000 ? 1 : 0);  /* 0x10155f734 */
    uint64_t v15_f73c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2f40)) + ((v15_f720 & ~ 0xb8c90000) < 0x4a8d0000 ? 1 : 0));  /* 0x10155f73c */
    goto *(v15_f73c);  /* unresolved indirect jump */  /* 0x10155f744 */
    uint64_t v9_f750 = ((*(uint32_t *)(frame + 0x1d0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155f750 */
    *(uint64_t *)(frame + 0x31f4) = v9_f750;  /* 0x10155f754 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2f30)) + v9_f750));  /* unresolved indirect jump */  /* 0x10155f764 */
    uint64_t v12_f7bc = (0x699eb567 / 0xa62a9dad) + 0x636c0000 - (0x699eb567 / 0xa62a9dad) & 0x636c0000 | ~ 0x625d0000 * (0x699eb567 / 0xa62a9dad) + 0x636c0000 - (0x699eb567 / 0xa62a9dad) & 0x636c0000 & ~ 0x625d0000;  /* 0x10155f7bc */
    uint64_t v10_f7c8 = (0x699eb567 / 0xa62a9dad) + 0x636c0000 - (0x699eb567 / 0xa62a9dad) & 0x636c0000 | 0x625d0000 madd (0x699eb567 / 0xa62a9dad) + 0x636c0000 - (0x699eb567 / 0xa62a9dad) & 0x636c0000 & 0x625d0000;  /* 0x10155f7c8 */
    /* 0x10155f7d4: umull x10, w10, w11 */
    uint64_t v10_f7e8 = ((v10_f7c8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) < 0x86430000 ? 1 : 0);  /* 0x10155f7e8 */
    *(uint64_t *)(frame + 0x31e4) = v10_f7e8;  /* 0x10155f7ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2f20)) + v10_f7e8));  /* unresolved indirect jump */  /* 0x10155f7fc */
    /* 0x10155f820: umull x10, w10, w11 */
    uint64_t v10_f824 = (0x4d8f24be / 0x9ea38677) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x10155f824 */
    *(uint64_t *)(frame + 0x31d4) = ((v10_f824 + 0xb9e20000) != 0x421f0000 ? 1 : 0);  /* 0x10155f83c */
    uint64_t v10_f844 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2f10)) + ((v10_f824 + 0xb9e20000) != 0x421f0000 ? 1 : 0));  /* 0x10155f844 */
    goto *(v10_f844);  /* unresolved indirect jump */  /* 0x10155f84c */
    *(uint64_t *)(frame + 0x1d0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) - 0x334f0000;  /* 0x10155f894 */
L_10155f8ac:;
    /* 0x10155f8e0: umull x10, w9, w10 */
    uint64_t v9_f8e8 = (0x65e17f2c / 0x5f8d7d62) - 0x1bf80000 ^ 0x30a70000 - (0x2c5d0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)));  /* 0x10155f8e8 */
    uint64_t v9_f8fc = (0x81940000 < (0x2c5d0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + v9_f8e8 ? 1 : 0);  /* 0x10155f8fc */
    *(uint64_t *)(frame + 0x31b4) = v9_f8fc;  /* 0x10155f900 */
    uint64_t v9_f908 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2ef0)) + v9_f8fc);  /* 0x10155f908 */
    goto *(v9_f908);  /* unresolved indirect jump */  /* 0x10155f914 */
L_10155f918:;
    /* 0x10155f924: umull x9, w9, w15 */
    uint64_t v9_f930 = (0xec09fffd >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) - 0xe50a0000 | 0x4a0f0000;  /* 0x10155f930 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x68)) = 0x2f770000;  /* 0x10155f93c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x68)) + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000);  /* 0x10155f93c */
    *(uint64_t *)(frame + 0x31a4) = (v9_f930 > 0x48240000 ? 1 : 0);  /* 0x10155f940 */
    uint64_t v9_f948 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2ee0)) + (v9_f930 > 0x48240000 ? 1 : 0));  /* 0x10155f948 */
    goto *(v9_f948);  /* unresolved indirect jump */  /* 0x10155f950 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x68)) = 0x2f770000;  /* 0x10155f954 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x68)) + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000);  /* 0x10155f954 */
    goto L_10155f918;  /* 0x10155f958 */
L_10155f95c:;
    uint64_t v8_f968 = (*(uint64_t *)(frame + 0x1e8)) & ~ (*(uint64_t *)(0)) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x10155f968 */
    uint64_t t_f974 = (uint64_t)_poll(*(uint64_t *)(frame + 0x68), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000), v8_f968 - (*(uint64_t *)(frame + 0x1e8)) ^ (*(uint64_t *)(0)));  /* 0x10155f974 */
    *(uint64_t *)(frame + 0x3194) = ((0xceb62da06d680000 | ~ 0xa8ae0000) | ~ (0xa8ae0000 | ~ 0xceb62da06d680000) | ~ 0x7d1f0000 != 0x42240000 ? 1 : 0);  /* 0x10155fa00 */
    /* 0x10155fa40: umull x8, w8, w14 */
    uint64_t v8_fa50 = ((0xb46f6ad5 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) ^ 0x637b0000 < 0x6ef10000 ? 1 : 0);  /* 0x10155fa50 */
    *(uint64_t *)(frame + 0x3184) = v8_fa50;  /* 0x10155fa54 */
    uint64_t v8_fa5c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2ec0)) + v8_fa50);  /* 0x10155fa5c */
    goto *(v8_fa5c);  /* unresolved indirect jump */  /* 0x10155fa64 */
    uint64_t t_fa68 = (uint64_t)___error(t_f974, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000), v8_f968 - (*(uint64_t *)(frame + 0x1e8)) ^ (*(uint64_t *)(0)));  /* 0x10155fa68 */
    uint64_t t_fa74 = sub_10155110c(*(uint64_t *)(frame + 0x160), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000), v8_f968 - (*(uint64_t *)(frame + 0x1e8)) ^ (*(uint64_t *)(0)), 0x94f58d99 & ~ 0xfc720000, 0x101fdc000, v5_af30);  /* 0x10155fa74 */
    *(uint64_t *)(frame + 0x3174) = ((0x7e152afa & ~ 0xb22dba0d) | (0xb22dba0d & ~ 0x7e152afa) * 0xc97d0000 ^ 0x82ba0000 | 0x3d400000 != 0x307c0000 ? 1 : 0);  /* 0x10155fac8 */
    uint64_t v8_fad4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2eb0)) + ((0x7e152afa & ~ 0xb22dba0d) | (0xb22dba0d & ~ 0x7e152afa) * 0xc97d0000 ^ 0x82ba0000 | 0x3d400000 != 0x307c0000 ? 1 : 0));  /* 0x10155fad4 */
    goto *(v8_fad4);  /* unresolved indirect jump */  /* 0x10155fae4 */
    *(uint64_t *)(frame + 0x3164) = 0x1;  /* 0x10155fb34 */
    uint64_t v8_fb3c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2ea0)) + 0x1);  /* 0x10155fb3c */
    goto *(v8_fb3c);  /* unresolved indirect jump */  /* 0x10155fb44 */
    *(uint64_t *)(frame + 0x3154) = (t_fa74 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155fb50 */
    uint64_t v8_fb58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2e90)) + (t_fa74 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155fb58 */
    goto *(v8_fb58);  /* unresolved indirect jump */  /* 0x10155fb60 */
    /* 0x10155fb78: ccmp x8, x9, #2, hs */
    *(uint64_t *)(frame + 0x3144) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x160))) < 0x130da0000 ? 1 : 0);  /* 0x10155fb80 */
    uint64_t v9_fb88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2e80)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0x160))) < 0x130da0000 ? 1 : 0));  /* 0x10155fb88 */
    goto *(v9_fb88);  /* unresolved indirect jump */  /* 0x10155fb90 */
    uint64_t v9_fbd4 = (0x872c0000 | ~ 0x10c2f0a50 + 0x131240a50) - 0xfe160000 - 0x24f50000 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x10155fbd4 */
    /* 0x10155fbe4: umull x9, w9, w10 */
    uint64_t v9_fbe8 = (v9_fbd4 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x10155fbe8 */
    *(uint64_t *)(frame + 0x3134) = (v9_fbe8 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) - 0x334f0000) ? 1 : 0);  /* 0x10155fbf8 */
    uint64_t v9_fc00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2e70)) + (v9_fbe8 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) - 0x334f0000) ? 1 : 0));  /* 0x10155fc00 */
    goto *(v9_fc00);  /* unresolved indirect jump */  /* 0x10155fc28 */
    /* 0x10155fc38: umull x9, w9, w16 */
    uint64_t v10_fc44 = (0xb5184846c7c14c58 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) | ~ 0xb67d0000;  /* 0x10155fc44 */
    uint64_t v9_fc48 = (0xb5184846c7c14c58 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) | 0xb67d0000;  /* 0x10155fc48 */
    /* 0x10155fc60: ccmp w22, #4, #0, lt */
    *(uint64_t *)(frame + 0x3124) = ((v10_fc44 & v9_fc48 + 0xdc480000) > 0xad4e0000 ? 1 : 0);  /* 0x10155fc68 */
    uint64_t v10_fc70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2e60)) + ((v10_fc44 & v9_fc48 + 0xdc480000) > 0xad4e0000 ? 1 : 0));  /* 0x10155fc70 */
    goto *(v10_fc70);  /* unresolved indirect jump */  /* 0x10155fc78 */
    *(uint64_t *)(frame + 0x3114) = (t_f974 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155fc7c */
    uint64_t v9_fc88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2e50)) + (t_f974 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155fc88 */
    goto *(v9_fc88);  /* unresolved indirect jump */  /* 0x10155fc90 */
    goto L_10155f8ac;  /* 0x10155fcc0 */
L_10155fcc4:;
    uint64_t v11_fd10 = (0xe6f50000 & ~ 0xffffffffe0c1bfa1) | (0xffffffffe0c1bfa1 & ~ 0xe6f50000) & 0x82a60000 & ~ 0x79af0000 * (0x79af0000 & ~ (0xe6f50000 & ~ 0xffffffffe0c1bfa1) | (0xffffffffe0c1bfa1 & ~ 0xe6f50000) & 0x82a60000);  /* 0x10155fd10 */
    uint64_t v9_fd1c = (0xe6f50000 & ~ 0xffffffffe0c1bfa1) | (0xffffffffe0c1bfa1 & ~ 0xe6f50000) & 0x82a60000 | 0x79af0000 madd (0xe6f50000 & ~ 0xffffffffe0c1bfa1) | (0xffffffffe0c1bfa1 & ~ 0xe6f50000) & 0x82a60000 & 0x79af0000;  /* 0x10155fd1c */
    *(uint64_t *)(frame + 0x3104) = (v9_fd1c < 0xaed10000 ? 1 : 0);  /* 0x10155fd30 */
    uint64_t v9_fd3c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2e40)) + (v9_fd1c < 0xaed10000 ? 1 : 0));  /* 0x10155fd3c */
    goto *(v9_fd3c);  /* unresolved indirect jump */  /* 0x10155fd44 */
    uint64_t v10_fd88 = (0x113cb29e | ~ 0x3cc0d00) + 0xae070000 | 0x63ed0000 | ~ 0xa1530000 * (0x113cb29e | ~ 0x3cc0d00) + 0xae070000 | 0x63ed0000 & ~ 0xa1530000;  /* 0x10155fd88 */
    uint64_t v9_fd94 = (0x113cb29e | ~ 0x3cc0d00) + 0xae070000 | 0x63ed0000 | 0xa1530000 madd (0x113cb29e | ~ 0x3cc0d00) + 0xae070000 | 0x63ed0000 & 0xa1530000;  /* 0x10155fd94 */
    *(uint64_t *)(frame + 0x30f4) = (v9_fd94 < 0x9ed0000 ? 1 : 0);  /* 0x10155fda8 */
    uint64_t v9_fdb0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2e30)) + (v9_fd94 < 0x9ed0000 ? 1 : 0));  /* 0x10155fdb0 */
    goto *(v9_fdb0);  /* unresolved indirect jump */  /* 0x10155fdb8 */
    *(uint64_t *)(frame + 0x30e4) = (t_f974 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155fdc4 */
    uint64_t v8_fdcc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2e20)) + (t_f974 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155fdcc */
    goto *(v8_fdcc);  /* unresolved indirect jump */  /* 0x10155fdd8 */
    *(uint64_t *)(frame + 0x2f14) = ((0x651e0000 & ~ 0x77bcdfe4) | (0x77bcdfe4 & ~ 0x651e0000) + 0x2ad70000 > 0xf8e20000 ? 1 : 0);  /* 0x10155fe44 */
    uint64_t v16_fea0 = (0x30960000 & ~ 0x39db3594) | (0x39db3594 & ~ 0x30960000) ^ (0x30960000 & ~ 0x30a86931) | (0x30a86931 & ~ 0x30960000) & ~ 0xffd70000;  /* 0x10155fea0 */
    uint64_t v17_fea4 = (0x30960000 & ~ 0x39db3594) | (0x39db3594 & ~ 0x30960000) ^ (0x30960000 & ~ 0x30a86931) | (0x30a86931 & ~ 0x30960000) | ~ 0xffd70000;  /* 0x10155fea4 */
    uint64_t v17_feb0 = (0x30960000 & ~ 0x39db3594) | (0x39db3594 & ~ 0x30960000) ^ (0x30960000 & ~ 0x30a86931) | (0x30a86931 & ~ 0x30960000) & 0xffd70000;  /* 0x10155feb0 */
    uint64_t v15_feb4 = (0x30960000 & ~ 0x39db3594) | (0x39db3594 & ~ 0x30960000) ^ (0x30960000 & ~ 0x30a86931) | (0x30a86931 & ~ 0x30960000) | 0xffd70000;  /* 0x10155feb4 */
    *(uint64_t *)(frame + 0x2f04) = ((v15_feb4 madd v17_feb0) | 0x237d0000 & ~ (v15_feb4 madd v17_feb0) ^ 0x237d0000 | 0x6bf40000 != 0xbee10000 ? 1 : 0);  /* 0x10155fed4 */
    uint64_t v15_fedc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2c40)) + ((v15_feb4 madd v17_feb0) | 0x237d0000 & ~ (v15_feb4 madd v17_feb0) ^ 0x237d0000 | 0x6bf40000 != 0xbee10000 ? 1 : 0));  /* 0x10155fedc */
    goto *(v15_fedc);  /* unresolved indirect jump */  /* 0x10155fee4 */
    *(uint64_t *)(frame + 0x30d4) = 0x0;  /* 0x10155ff58 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xbee10000 + 0x2e10)) + 0x0));  /* unresolved indirect jump */  /* 0x10155ff70 */
    uint64_t v11_ff9c = (0x59850d996a6c0000 & ~ 0xc5360000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x10155ff9c */
    *(uint64_t *)(frame + 0x30c4) = ((v11_ff9c - 0x59850d99af5a0000) - 0xcf370000 - 0x148d0000 + 0xcf370000 > 0x4d740000 ? 1 : 0);  /* 0x10155ffc4 */
    uint64_t v12_ffcc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2e00)) + ((v11_ff9c - 0x59850d99af5a0000) - 0xcf370000 - 0x148d0000 + 0xcf370000 > 0x4d740000 ? 1 : 0));  /* 0x10155ffcc */
    goto *(v12_ffcc);  /* unresolved indirect jump */  /* 0x10155ffd4 */
    uint64_t v8_ffe0 = (*(uint16_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x10155ffe0 */
    *(uint64_t *)(frame + 0x30b4) = (v8_ffe0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155ffec */
    uint64_t v8_fff4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2df0)) + (v8_ffe0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155fff4 */
    goto *(v8_fff4);  /* unresolved indirect jump */  /* 0x101560010 */
    /* 0x101560050: umull x10, w9, w10 */
    uint64_t v9_58 = (0xffffffffde72e107 & ~ 0x571d0000 - 0xffffffff67e2c20e) - (0xaadf0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)));  /* 0x101560058 */
    uint64_t v10_60 = (0xaadf0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + v9_58 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x101560060 */
    uint64_t v9_6c = 0x59c60000 ^ (0xaadf0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + v9_58;  /* 0x10156006c */
    uint64_t v9_84 = ((v10_60 | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) & ~ v9_6c > 0xc5b0000 ? 1 : 0);  /* 0x101560084 */
    *(uint64_t *)(frame + 0x3094) = v9_84;  /* 0x101560088 */
    uint64_t v9_90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2dd0)) + v9_84);  /* 0x101560090 */
    goto *(v9_90);  /* unresolved indirect jump */  /* 0x10156009c */
    *(uint64_t *)(0x94f58d99 & ~ 0xfc720000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000);  /* 0x1015600a4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x38)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000);  /* 0x1015600ac */
    *(uint64_t *)(0x94f58d99 & ~ 0xfc720000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000);  /* 0x101560110 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x38)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000);  /* 0x101560118 */
    *(uint64_t *)(frame + 0x3084) = 0x0;  /* 0x10156011c */
    uint64_t v9_124 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2dc0)) + 0x0);  /* 0x101560124 */
    goto *(v9_124);  /* unresolved indirect jump */  /* 0x10156012c */
    uint64_t t_13c = (uint64_t)_getsockopt(0x2f770000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000), 0x94f58d99 & ~ 0xfc720000, *(uint64_t *)(frame + 0x38));  /* 0x10156013c */
    /* 0x10156014c: ccmp w8, #4, #0, eq */
    /* 0x101560158: ccmp w8, #0, #0, eq */
    *(uint64_t *)(frame + 0x3074) = (t_13c != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101560160 */
    uint64_t v8_168 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2db0)) + (t_13c != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x101560168 */
    goto *(v8_168);  /* unresolved indirect jump */  /* 0x101560170 */
    *(uint64_t *)(frame + 0x3064) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000);  /* 0x101560188 */
    uint64_t v10_194 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2da0)) + 0x8);  /* 0x101560194 */
    goto *(v10_194);  /* unresolved indirect jump */  /* 0x1015601a0 */
    goto L_1015611bc;  /* 0x1015601a8 */
L_1015601ac:;
    goto L_101559014;  /* 0x1015601ac */
L_1015601b0:;
    goto L_101559014;  /* 0x1015601b0 */
L_1015601b4:;
    /* indirect call through *(uint64_t *)(@selector(dataWithContentsOfFile:options:error:)) */  /* 0x1015601bc */
    /* 0x101560208: eon w8, w8, w11 */
    uint64_t v8_210 = (0x318a666dcbe3b76 & ~ 0x86520000) + (0x318a666dcbe3b76 & ~ 0x86520000) - (0x318a666dcbe3b76 & ~ 0x86520000) & ~ 0xba480000;  /* 0x101560210 */
    *(uint64_t *)(0xe21f0000 + 0x66c) = ((v8_210 & 0x56710000) < 0x5f7b0000 ? 1 : 0);  /* 0x101560230 */
    uint64_t v8_268 = (0xa83176ad | ~ 0x302bb031 + 0xb6bdb031) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x101560268 */
    *(uint64_t *)(0xe21f0000 + 0x65c) = ((v8_268 | 0xcd7d0000) - 0xb7a50000 + 0xff550000 > 0x49e0000 ? 1 : 0);  /* 0x101560294 */
    uint64_t v8_29c = *(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x660)) + ((v8_268 | 0xcd7d0000) - 0xb7a50000 + 0xff550000 > 0x49e0000 ? 1 : 0));  /* 0x10156029c */
    goto *(v8_29c);  /* unresolved indirect jump */  /* 0x1015602a4 */
    _getpid();  /* 0x1015602a8 */
    *(uint64_t *)(0xe21f0000 + 0x64c) = 0x1;  /* 0x101560304 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x650)) + 0x1));  /* unresolved indirect jump */  /* 0x101560334 */
    uint64_t v8_37c = (0x68380000 & ~ 0xf58d24f661d30000) | (0xf58d24f661d30000 & ~ 0x68380000) ^ (0x68380000 & ~ 0x93390000) | (0x93390000 & ~ 0x68380000);  /* 0x10156037c */
    *(uint64_t *)(0xe21f0000 + 0x63c) = ((v8_37c - 0xc24c0000) < 0xc0e40000 ? 1 : 0);  /* 0x101560394 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x640)) + ((v8_37c - 0xc24c0000) < 0xc0e40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015603a4 */
    *(uint64_t *)(0xe21f0000 + 0x62c) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015603b0 */
    uint64_t v8_3b8 = *(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x630)) + (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015603b8 */
    goto *(v8_3b8);  /* unresolved indirect jump */  /* 0x1015603c0 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000), *(uint64_t *)(frame + 0x20));  /* 0x1015603c8 */
    /* 0x1015603e8: umull x8, w8, w9 */
    uint64_t v9_3f8 = 0x6ee20000 & ~ (0x792caaf9 / 0xdd10063e) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x1015603f8 */
    uint64_t v8_3fc = (0x792caaf9 / 0xdd10063e) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) & ~ 0x6ee20000;  /* 0x1015603fc */
    uint64_t v8_444 = ((v9_3f8 | v8_3fc) ^ (0x6ee20000 & ~ 0x3ab20000) | (0x3ab20000 & ~ 0x6ee20000) + 0x5c790000 - 0x59310000 - 0x5c790000 == 0xf5330000 ? 1 : 0);  /* 0x101560444 */
    *(uint64_t *)(0xe21f0000 + 0x61c) = v8_444;  /* 0x101560448 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x620)) + v8_444));  /* unresolved indirect jump */  /* 0x101560458 */
L_10156045c:;
    uint64_t v8_488 = (0x809000 | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) - 0x3c1d0000)) * 0x4b200000;  /* 0x101560488 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x1f0)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015604b8 */
    *(uint64_t *)(0xe21f0000 + 0x60c) = ((v8_488 ^ 0x45bf0000) < 0x9c940000 ? 1 : 0);  /* 0x1015604bc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x610)) + ((v8_488 ^ 0x45bf0000) < 0x9c940000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015604cc */
    uint64_t v8_4e8 = (0x4186084b & ~ 0xa086c6e5) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015604e8 */
    *(uint64_t *)(0xe21f0000 + 0x5ec) = ((v8_4e8 - 0xe100ceae) | 0x90ab0000 - 0xb5f10000 - 0x5a8e0000 + 0x134020000 == 0xb18a0000 ? 1 : 0);  /* 0x101560538 */
    /* 0x101560570: umull x8, w8, w9 */
    uint64_t v8_574 = 0x3e3e055246a3a380 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101560574 */
    uint64_t v9_57c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000) + (*(uint64_t *)(frame + 0xd8));  /* 0x10156057c */
    uint64_t v9_58c = (v8_574 - (*(uint64_t *)(frame + 0xd8))) + v9_57c & ~ 0x2f770000 * (0x2f770000 & ~ (v8_574 - (*(uint64_t *)(frame + 0xd8))) + v9_57c);  /* 0x10156058c */
    uint64_t v8_598 = (v8_574 - (*(uint64_t *)(frame + 0xd8))) + v9_57c | 0x2f770000 madd (v8_574 - (*(uint64_t *)(frame + 0xd8))) + v9_57c & 0x2f770000;  /* 0x101560598 */
    *(uint64_t *)(0xe21f0000 + 0x5dc) = (v8_598 == 0xaf6f0000 ? 1 : 0);  /* 0x1015605ac */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x5e0)) + (v8_598 == 0xaf6f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015605bc */
    uint64_t t_5c8 = (uint64_t)_nanosleep(*(uint64_t *)(frame + 0x1f0), *(uint64_t *)(frame + 0x1f0), *(uint64_t *)(frame + 0x20));  /* 0x1015605c8 */
    uint64_t v8_5d0 = (t_5c8 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015605d0 */
    *(uint64_t *)(0xe21f0000 + 0x5cc) = v8_5d0;  /* 0x1015605d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x5d0)) + v8_5d0));  /* unresolved indirect jump */  /* 0x1015605e4 */
    /* 0x101560620: umull x9, w8, w9 */
    uint64_t v9_624 = 0x14a10000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101560624 */
    *(uint64_t *)(0xe21f0000 + 0x5bc) = (0x846e0000 < (v9_624 + (v9_624 - 0xfbab9da3bbbc0000)) ? 1 : 0);  /* 0x101560640 */
    uint64_t v8_660 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000) & ~ 0xf6ffed17 | (0xf6ffed17 & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000));  /* 0x101560660 */
    *(uint64_t *)(0xe21f0000 + 0x5ac) = ((v8_660 | 0x32ad0000) * 0x29a00000 < 0xcd160000 ? 1 : 0);  /* 0x10156068c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x5b0)) + ((v8_660 | 0x32ad0000) * 0x29a00000 < 0xcd160000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10156069c */
    ___error(t_5c8, *(uint64_t *)(frame + 0x1f0), *(uint64_t *)(frame + 0x20));  /* 0x1015606a0 */
    uint64_t v8_6ec = ((0xcf240000 | (0x20520000 & ~ 0xcf340000)) ^ (0xcf340000 & ~ 0xc4410000) | (0xc4410000 & ~ 0xcf340000) != 0x81be0000 ? 1 : 0);  /* 0x1015606ec */
    *(uint64_t *)(0xe21f0000 + 0x59c) = v8_6ec;  /* 0x1015606f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x5a0)) + v8_6ec));  /* unresolved indirect jump */  /* 0x101560700 */
    uint64_t v10_728 = (*(uint32_t *)(t_fa68)) + 0xa5359591 | ~ 0x47720000 & (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)));  /* 0x101560728 */
    uint64_t v9_72c = (*(uint32_t *)(t_fa68)) + 0xa5359591 | ~ 0x47720000 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)));  /* 0x10156072c */
    uint64_t v11_730 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x101560730 */
    uint64_t v12_734 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)));  /* 0x101560734 */
    uint64_t v8_744 = (*(uint32_t *)(t_fa68)) + 0xa5359591 | ~ 0x47720000 | ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x101560744 */
    *(uint64_t *)(0xe21f0000 + 0x58c) = ((v10_728 | v9_72c) ^ (v11_730 | v12_734) | ~ v8_744 == 0xb2ab0000 ? 1 : 0);  /* 0x101560760 */
    uint64_t v9_768 = *(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x590)) + ((v10_728 | v9_72c) ^ (v11_730 | v12_734) | ~ v8_744 == 0xb2ab0000 ? 1 : 0));  /* 0x101560768 */
    goto *(v9_768);  /* unresolved indirect jump */  /* 0x101560770 */
    uint64_t v8_778 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101560778 */
    *(uint64_t *)(0xe21f0000 + 0x57c) = v8_778;  /* 0x10156077c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x580)) + v8_778));  /* unresolved indirect jump */  /* 0x10156078c */
    /* 0x1015607ac: umull x8, w8, w9 */
    uint64_t v8_7b0 = 0x567a023cf5adf6 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015607b0 */
    uint64_t v8_7c4 = (v8_7b0 & ~ 0xe3e0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015607c4 */
    /* 0x1015607d4: umull x8, w8, w9 */
    uint64_t v8_7d8 = (v8_7c4 - (v8_7b0 ^ 0xe3e0000)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015607d8 */
    *(uint64_t *)(0xe21f0000 + 0x56c) = (v8_7d8 == 0x6220000 ? 1 : 0);  /* 0x1015607ec */
    uint64_t v9_834 = (0xa81b0000 & ~ (0x163af26 | ~ 0xd5fd4cec) & ~ (0x163af26 & ~ 0xd5fd4cec) | ~ 0xda5b0000) & ~ 0x9ace0000 * (0x9ace0000 & ~ (0xa81b0000 & ~ (0x163af26 | ~ 0xd5fd4cec) & ~ (0x163af26 & ~ 0xd5fd4cec) | ~ 0xda5b0000));  /* 0x101560834 */
    uint64_t v8_840 = (0xa81b0000 & ~ (0x163af26 | ~ 0xd5fd4cec) & ~ (0x163af26 & ~ 0xd5fd4cec) | ~ 0xda5b0000) | 0x9ace0000 madd (0xa81b0000 & ~ (0x163af26 | ~ 0xd5fd4cec) & ~ (0x163af26 & ~ 0xd5fd4cec) | ~ 0xda5b0000) & 0x9ace0000;  /* 0x101560840 */
    *(uint64_t *)(0xe21f0000 + 0x55c) = (v8_840 < 0x76f60000 ? 1 : 0);  /* 0x101560854 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x560)) + (v8_840 < 0x76f60000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101560864 */
    uint64_t v8_86c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x10156086c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x1f0)) = *(uint32_t *)(v8_86c);  /* 0x101560878 */
    goto L_10156045c;  /* 0x10156087c */
L_101560880:;
    *(uint64_t *)(0xe21f0000 + 0x50c) = 0x130da0000;  /* 0x101560888 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x510)) + 0x130da0000));  /* unresolved indirect jump */  /* 0x10156089c */
    *(uint64_t *)(0xe21f0000 + 0x50c) = 0x130da0000;  /* 0x1015608a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x510)) + 0x130da0000));  /* unresolved indirect jump */  /* 0x1015608bc */
    *(uint64_t *)(0xe21f0000 + 0x4fc) = 0x1;  /* 0x1015608fc */
    /* 0x101560934: umull x15, w14, w10 */
    uint64_t v14_948 = (0xec246900 >> (*(uint32_t *)(v8_86c))) + (0xec246900 >> (*(uint32_t *)(v8_86c)) - 0xffffffffb825420d) + 0x67420000 | 0x30ef0000;  /* 0x101560948 */
    *(uint64_t *)(0xe21f0000 + 0x4ec) = (v14_948 == 0x85330000 ? 1 : 0);  /* 0x101560954 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x4f0)) + (v14_948 == 0x85330000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101560964 */
    _objc_end_catch(0, *(uint64_t *)(frame + 0x1f0), *(uint64_t *)(frame + 0x20));  /* 0x101560968 */
    goto L_10155e094;  /* 0x101560970 */
L_101560974:;
    uint64_t t_974 = sub_1001850e0(0, *(uint64_t *)(frame + 0x1f0), *(uint64_t *)(frame + 0x20), 0x94f58d99 & ~ 0xfc720000, *(uint64_t *)(frame + 0x38), v5_af30);  /* 0x101560974 */
    *(uint64_t *)(frame + 0x2684) = 0x130da0000;  /* 0x101560980 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_86c))) + 0x23c0)) + 0x130da0000));  /* unresolved indirect jump */  /* 0x101560990 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xa0)) */  /* 0x10156099c */
    uint64_t v8_9dc = (0x3166d801 & ~ 0x63c7c8c6) | (0x63c7c8c6 & ~ 0x3166d801) & ~ 0xb7af0000 - (0xb7af0000 & ~ (0x3166d801 & ~ 0x63c7c8c6) | (0x63c7c8c6 & ~ 0x3166d801));  /* 0x1015609dc */
    *(uint64_t *)(frame + 0x2414) = ((v8_9dc | 0xe8710000) == 0xc8530000 ? 1 : 0);  /* 0x1015609fc */
    /* 0x101560a30: umull x8, w8, w9 */
    uint64_t v9_a40 = (0x80070000 | ~ 0x1a1f7e0ad) >> (*(uint32_t *)(v8_86c)) & ~ 0x8a930000 * (0x8a930000 & ~ (0x80070000 | ~ 0x1a1f7e0ad) >> (*(uint32_t *)(v8_86c)));  /* 0x101560a40 */
    uint64_t v8_a4c = (0x80070000 | ~ 0x1a1f7e0ad) >> (*(uint32_t *)(v8_86c)) | 0x8a930000 madd (0x80070000 | ~ 0x1a1f7e0ad) >> (*(uint32_t *)(v8_86c)) & 0x8a930000;  /* 0x101560a4c */
    *(uint64_t *)(frame + 0x2404) = (v8_a4c == 0x88fb0000 ? 1 : 0);  /* 0x101560a60 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_86c))) + 0x2140)) + (v8_a4c == 0x88fb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101560a70 */
    _getpid();  /* 0x101560a74 */
    uint64_t v8_ab4 = (0x3a490000 & ~ (0x67d5762c / 0x43144c4a)) | (0x67d5762c / 0x43144c4a) & ~ 0x3a490000 ^ (0x3a490000 & ~ 0x75920000) | (0x75920000 & ~ 0x3a490000);  /* 0x101560ab4 */
    *(uint64_t *)(frame + 0x23f4) = (v8_ab4 == 0xe1cf0000 ? 1 : 0);  /* 0x101560ac8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_86c))) + 0x2130)) + (v8_ab4 == 0xe1cf0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101560ae4 */
    *(uint64_t *)(frame + 0x23e4) = ((0xb72d0000 & ~ 0x81180000) << (*(uint32_t *)(v8_86c)) - 0x36350000 != 0x27b80000 ? 1 : 0);  /* 0x101560b34 */
    uint64_t v10_b3c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_86c))) + 0x2120)) + ((0xb72d0000 & ~ 0x81180000) << (*(uint32_t *)(v8_86c)) - 0x36350000 != 0x27b80000 ? 1 : 0));  /* 0x101560b3c */
    goto *(v10_b3c);  /* unresolved indirect jump */  /* 0x101560b44 */
    *(uint64_t *)(frame + 0x23e4) = ((0xb72d0000 & ~ 0x81180000) << (*(uint32_t *)(v8_86c)) - 0x36350000 != 0x27b80000 ? 1 : 0);  /* 0x101560b94 */
    uint64_t v10_b9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_86c))) + 0x2120)) + ((0xb72d0000 & ~ 0x81180000) << (*(uint32_t *)(v8_86c)) - 0x36350000 != 0x27b80000 ? 1 : 0));  /* 0x101560b9c */
    goto *(v10_b9c);  /* unresolved indirect jump */  /* 0x101560ba4 */
    *(uint64_t *)(frame + 0x23d4) = (0 > (*(uint32_t *)(v8_86c)) ? 1 : 0);  /* 0x101560bb0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_86c))) + 0x2110)) + (0 > (*(uint32_t *)(v8_86c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101560bc0 */
    /* 0x101560be0: umull x8, w8, w9 */
    /* 0x101560c10: umull x8, w8, w9 */
    uint64_t v8_c14 = (0x67cbb7ef >> (*(uint32_t *)(v8_86c))) | 0xd4cd0000 madd (0x67cbb7ef >> (*(uint32_t *)(v8_86c))) & 0xd4cd0000 >> (*(uint32_t *)(v8_86c));  /* 0x101560c14 */
    *(uint64_t *)(frame + 0x23c4) = (v8_c14 != 0x4ad90000 ? 1 : 0);  /* 0x101560c28 */
    *(uint64_t *)(frame + 0x23b4) = 0x0;  /* 0x101560c80 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_86c))) + 0x20f0)) + 0x0));  /* unresolved indirect jump */  /* 0x101560c90 */
    _kill(0, *(uint32_t *)(v8_86c), *(uint64_t *)(frame + 0x20));  /* 0x101560c98 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000) = *(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000);  /* 0x101560cac */
    *(uint64_t *)(frame + 0x2394) = 0;  /* 0x101560cb0 */
    /* 0x101560ccc: eon w8, w8, w9 */
    uint64_t v9_ce0 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000) & ~ 0xb25adc15 | (0xb25adc15 & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000));  /* 0x101560ce0 */
    uint64_t v10_ce4 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000) & ~ 0x2f770000 | (0x2f770000 & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000));  /* 0x101560ce4 */
    uint64_t v8_cfc = (v9_ce0 ^ v10_ce4) | ~ (0x389813b | ~ 0x2f770000) + (*(uint64_t *)(frame + 0xd8)) - t_974 - (*(uint64_t *)(frame + 0xd8));  /* 0x101560cfc */
    uint64_t v8_d08 = (v8_cfc + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) & v8_cfc;  /* 0x101560d08 */
    *(uint64_t *)(frame + 0x2384) = (v8_d08 < 0x6fba0000 ? 1 : 0);  /* 0x101560d1c */
    uint64_t v8_d24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x20c0)) + (v8_d08 < 0x6fba0000 ? 1 : 0));  /* 0x101560d24 */
    goto *(v8_d24);  /* unresolved indirect jump */  /* 0x101560d2c */
    _nanosleep(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint64_t *)(frame + 0x20));  /* 0x101560d38 */
    /* 0x101560d58: umull x8, w8, w9 */
    uint64_t v8_d7c = (0x826821df >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) * 0x30fa0000 ^ 0x53c50000 + (0x826821df >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) * 0x30fa0000 & 0x53c50000;  /* 0x101560d7c */
    *(uint64_t *)(frame + 0x2374) = (v8_d7c < 0x81b0000 ? 1 : 0);  /* 0x101560d90 */
    uint64_t v8_d9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x20b0)) + (v8_d7c < 0x81b0000 ? 1 : 0));  /* 0x101560d9c */
    goto *(v8_d9c);  /* unresolved indirect jump */  /* 0x101560da4 */
    *(uint64_t *)(frame + 0x2364) = ((0x10289b7bb | (sp + (*(uint32_t *)(v8_86c)))) != 0xe9cc0000 ? 1 : 0);  /* 0x101560ddc */
    uint64_t v8_de4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x20a0)) + ((0x10289b7bb | (sp + (*(uint32_t *)(v8_86c)))) != 0xe9cc0000 ? 1 : 0));  /* 0x101560de4 */
    goto *(v8_de4);  /* unresolved indirect jump */  /* 0x101560dec */
    *(uint64_t *)(frame + 0x2354) = (0 == (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000)) ? 1 : 0);  /* 0x101560df8 */
    uint64_t v8_e00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x2090)) + (0 == (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000)) ? 1 : 0));  /* 0x101560e00 */
    goto *(v8_e00);  /* unresolved indirect jump */  /* 0x101560e08 */
    /* 0x101560e48: umull x8, w8, w9 */
    uint64_t v8_e4c = (0xd7efbdee & ~ (0x47ae9dcc & ~ 0xd267286e)) & 0x274f0000 + (0xd7efbdee & ~ (0x47ae9dcc & ~ 0xd267286e)) | 0x274f0000 >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000));  /* 0x101560e4c */
    *(uint64_t *)(frame + 0x2344) = ((v8_e4c * 0xc10b0000) == 0xe1350000 ? 1 : 0);  /* 0x101560e6c */
    *(uint64_t *)(frame + 0x2334) = 0x1;  /* 0x101560ecc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x2070)) + 0x1));  /* unresolved indirect jump */  /* 0x101560edc */
    ___error(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint64_t *)(frame + 0x20));  /* 0x101560ee0 */
    uint64_t v8_f18 = (0x9f9e5f9d / 0xe588a4fb) | 0xe7af0000 + 0x4eb00000 - (0x4eb00000 & (0x9f9e5f9d / 0xe588a4fb) | 0xe7af0000) >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000));  /* 0x101560f18 */
    /* 0x101560f24: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2324) = ((v8_f18 >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) < 0x72bf0000 ? 1 : 0);  /* 0x101560f3c */
    uint64_t v8_f48 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x2060)) + ((v8_f18 >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) < 0x72bf0000 ? 1 : 0));  /* 0x101560f48 */
    goto *(v8_f48);  /* unresolved indirect jump */  /* 0x101560f50 */
    *(uint64_t *)(frame + 0x2314) = *(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000);  /* 0x101560f5c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x2050)) + 0x8));  /* unresolved indirect jump */  /* 0x101560f6c */
    *(uint64_t *)(frame + 0x2314) = *(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000);  /* 0x101560f78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x2050)) + 0x8));  /* unresolved indirect jump */  /* 0x101560f88 */
    *(uint64_t *)(frame + 0x2304) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000)) ? 1 : 0);  /* 0x101560f94 */
    uint64_t v8_f9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x2040)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000)) ? 1 : 0));  /* 0x101560f9c */
    goto *(v8_f9c);  /* unresolved indirect jump */  /* 0x101560fa4 */
    uint64_t v8_fe0 = (0x13ce6c0f / 0xfb1d7ab5) & 0x33a30000 + 0xbb850000 & ~ (0xe49b0000 ^ (0x13ce6c0f / 0xfb1d7ab5) & 0x33a30000 + 0xbb850000);  /* 0x101560fe0 */
    *(uint64_t *)(frame + 0x22f4) = (v8_fe0 == 0xb2970000 ? 1 : 0);  /* 0x101560ff4 */
    *(uint64_t *)(frame + 0x22e4) = 0;  /* 0x101560ffc */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x2020)));  /* unresolved indirect jump */  /* 0x10156100c */
L_101561014:;
    uint64_t v8_105c = (0x1aa3bd1 & ~ 0xb5c719c5 - 0xb6175de5) & 0xe2d70000 + 0x6950000 + (0x42d90000 | ~ (0x1aa3bd1 & ~ 0xb5c719c5 - 0xb6175de5) & 0xe2d70000);  /* 0x10156105c */
    *(uint64_t *)(frame + 0x2294) = (v8_105c > 0x45d30000 ? 1 : 0);  /* 0x101561070 */
    *(uint64_t *)(frame + 0x2284) = 0x0;  /* 0x1015610bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x1fc0)) + 0x0));  /* unresolved indirect jump */  /* 0x1015610cc */
    *(uint64_t *)(frame + 0x2274) = 0x130da0000;  /* 0x1015610d4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x1fb0)) + 0x130da0000));  /* unresolved indirect jump */  /* 0x1015610e4 */
    /* 0x10156112c: umull x11, w11, w12 */
    uint64_t v11_114c = ((0xfdebd0bf & ~ 0xf3ccc025) | 0xe7be0000 >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000)) * 0x44c60000 < 0xa26d0000 ? 1 : 0);  /* 0x10156114c */
    *(uint64_t *)(frame + 0x2264) = v11_114c;  /* 0x101561150 */
    uint64_t v15_1180 = (0xffffffffc7f6dfe6 & ~ 0x30150000) << (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000)) - 0xfffffffff7e3dfe6 ^ 0x1dcf0000;  /* 0x101561180 */
    uint64_t v14_118c = (0xffffffffc7f6dfe6 & ~ 0x30150000) << (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000)) - 0xfffffffff7e3dfe6 + 0xb4520000;  /* 0x10156118c */
    *(uint64_t *)(frame + 0x2254) = ((v14_118c + (0x1dcf0000 & ~ v15_1180 - 0x1dcf0000)) != 0x92f50000 ? 1 : 0);  /* 0x10156119c */
    uint64_t v14_11a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x1f90)) + ((v14_118c + (0x1dcf0000 & ~ v15_1180 - 0x1dcf0000)) != 0x92f50000 ? 1 : 0));  /* 0x1015611a4 */
    goto *(v14_11a4);  /* unresolved indirect jump */  /* 0x1015611ac */
    _objc_end_catch(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint64_t *)(frame + 0x20));  /* 0x1015611b0 */
    goto L_10155e094;  /* 0x1015611b4 */
L_1015611b8:;
    uint64_t t_11b8 = sub_1001850e0(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint64_t *)(frame + 0x20), 0x94f58d99 & ~ 0xfc720000, *(uint64_t *)(frame + 0x38), v5_af30);  /* 0x1015611b8 */
L_1015611bc:;
    *(uint64_t *)(frame + 0x2f44) = 0x0;  /* 0x101561214 */
    *(uint64_t *)(frame + 0x2f34) = ((0xf7b60000 | ~ (0x280e969d | ~ 0xc6b0000)) == 0xd9260000 ? 1 : 0);  /* 0x10156127c */
    uint64_t v15_1284 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x2c70)) + ((0xf7b60000 | ~ (0x280e969d | ~ 0xc6b0000)) == 0xd9260000 ? 1 : 0));  /* 0x101561284 */
    goto *(v15_1284);  /* unresolved indirect jump */  /* 0x10156128c */
    uint64_t v8_12d8 = (0x16e14ed9a & ~ 0xd6510000) << (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000)) - 0x1b845ed9a | 0x983f0000 & ~ (0x16e14ed9a & ~ 0xd6510000) << (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000)) - 0x1b845ed9a ^ 0x983f0000;  /* 0x1015612d8 */
    *(uint64_t *)(frame + 0x2ee4) = (v8_12d8 > 0x55710000 ? 1 : 0);  /* 0x1015612ec */
    /* 0x10156132c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x2ed4) = ((0x56139456a7f4954c >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) == 0xe1bc0000 ? 1 : 0);  /* 0x10156133c */
    uint64_t v14_1344 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x2c10)) + ((0x56139456a7f4954c >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) == 0xe1bc0000 ? 1 : 0));  /* 0x101561344 */
    goto *(v14_1344);  /* unresolved indirect jump */  /* 0x10156134c */
    goto L_10155e090;  /* 0x101561350 */
L_101561354:;
    /* indirect call through *(uint64_t *)(0x2f770000) */  /* 0x101561358 */
    _getpid();  /* 0x101561374 */
    uint64_t v8_13b8 = (0x62470000 | ~ (0x4b8066ec & ~ 0x255233ec) | ~ 0x6fd277ec) madd (0x62470000 & ~ (0x4b8066ec & ~ 0x255233ec) | ~ 0x6fd277ec);  /* 0x1015613b8 */
    /* 0x1015613c4: umull x8, w8, w9 */
    uint64_t v9_13e0 = (v8_13b8 >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) | ~ 0xc7dd0000 * (v8_13b8 >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) & ~ 0xc7dd0000;  /* 0x1015613e0 */
    uint64_t v8_13ec = (v8_13b8 >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) | 0xc7dd0000 madd (v8_13b8 >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) & 0xc7dd0000;  /* 0x1015613ec */
    *(uint64_t *)(frame + 0x1834) = (v8_13ec != 0x1b770000 ? 1 : 0);  /* 0x101561400 */
    uint64_t v10_140c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x1570)) + (v8_13ec != 0x1b770000 ? 1 : 0));  /* 0x10156140c */
    goto *(v10_140c);  /* unresolved indirect jump */  /* 0x10156141c */
    *(uint64_t *)(frame + 0x1824) = ((0x1ba8ee7f & ~ 0x7d53ab4b - 0x82a433b3 + 0xb0fe0000) | ~ 0x58b10000 | ~ 0xcd0f0000 < 0x7b5c0000 ? 1 : 0);  /* 0x101561470 */
    uint64_t v10_1478 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x1560)) + ((0x1ba8ee7f & ~ 0x7d53ab4b - 0x82a433b3 + 0xb0fe0000) | ~ 0x58b10000 | ~ 0xcd0f0000 < 0x7b5c0000 ? 1 : 0));  /* 0x101561478 */
    goto *(v10_1478);  /* unresolved indirect jump */  /* 0x101561480 */
    *(uint64_t *)(frame + 0x1824) = ((0x1ba8ee7f & ~ 0x7d53ab4b - 0x82a433b3 + 0xb0fe0000) | ~ 0x58b10000 | ~ 0xcd0f0000 < 0x7b5c0000 ? 1 : 0);  /* 0x1015614d4 */
    uint64_t v10_14dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x1560)) + ((0x1ba8ee7f & ~ 0x7d53ab4b - 0x82a433b3 + 0xb0fe0000) | ~ 0x58b10000 | ~ 0xcd0f0000 < 0x7b5c0000 ? 1 : 0));  /* 0x1015614dc */
    goto *(v10_14dc);  /* unresolved indirect jump */  /* 0x1015614e4 */
    *(uint64_t *)(frame + 0x1814) = (0 > (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000)) ? 1 : 0);  /* 0x1015614f0 */
    uint64_t v8_14fc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x1550)) + (0 > (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000)) ? 1 : 0));  /* 0x1015614fc */
    goto *(v8_14fc);  /* unresolved indirect jump */  /* 0x101561504 */
    *(uint64_t *)(frame + 0x1804) = 0x0;  /* 0x101561560 */
    *(uint64_t *)(frame + 0x17f4) = 0x0;  /* 0x101561580 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x1530)) + 0x0));  /* unresolved indirect jump */  /* 0x101561590 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000), *(uint64_t *)(frame + 0x20));  /* 0x10156159c */
    *(uint64_t *)(frame + 0x17e4) = 0;  /* 0x1015615a0 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x1520)));  /* unresolved indirect jump */  /* 0x1015615b0 */
L_1015615b4:;
    /* 0x101561600: umull x8, w8, w9 */
    uint64_t v8_1604 = (0xfd5a8154 & ~ 0x3d5a8154) | 0xf7f60000 madd (0xfd5a8154 & ~ 0x3d5a8154) & 0xf7f60000 >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000));  /* 0x101561604 */
    *(uint64_t *)(0x2f770000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000);  /* 0x101561624 */
    *(uint64_t *)(frame + 0x17d4) = (v8_1604 != 0xec60000 ? 1 : 0);  /* 0x101561628 */
    uint64_t v8_1630 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x1510)) + (v8_1604 != 0xec60000 ? 1 : 0));  /* 0x101561630 */
    goto *(v8_1630);  /* unresolved indirect jump */  /* 0x101561638 */
    *(uint64_t *)(0x2f770000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x101561648 */
    goto L_1015615b4;  /* 0x10156164c */
L_101561650:;
    *(uint64_t *)(frame + 0x17b4) = ((0xe25d544a / 0x1af48934) & 0x24e50000 - 0xfeae0000 | ~ 0x46ba0000 == 0xd9d50000 ? 1 : 0);  /* 0x101561694 */
    /* 0x1015616b8: umull x9, w8, w9 */
    uint64_t v9_16bc = 0x21e50000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015616bc */
    /* 0x1015616dc: bfxil w10, w8, #0x1f, #1 */
    uint64_t v8_16e8 = (0xfe550000 ^ (v9_16bc + (v9_16bc - 0xffee9cd7))) & ~ (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000) * (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000) & 0x1aa0000;  /* 0x1015616e8 */
    uint64_t v8_16f4 = (0xfe550000 ^ (v9_16bc + (v9_16bc - 0xffee9cd7))) | (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000) madd (0xfe550000 ^ (v9_16bc + (v9_16bc - 0xffee9cd7))) & (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000);  /* 0x1015616f4 */
    *(uint64_t *)(frame + 0x17a4) = (v8_16f4 != 0x173f0000 ? 1 : 0);  /* 0x101561708 */
    uint64_t v9_170c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x14e0);  /* 0x10156170c */
    goto *(*(uint64_t *)(v9_170c + (v8_16f4 != 0x173f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101561718 */
    _nanosleep(0x2f770000, 0x2f770000, *(uint64_t *)(frame + 0x20));  /* 0x101561724 */
    *(uint64_t *)(frame + 0x1794) = 0;  /* 0x101561728 */
    uint64_t v8_1730 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x14d0);  /* 0x101561730 */
    goto *(*(uint64_t *)(v8_1730));  /* unresolved indirect jump */  /* 0x10156173c */
L_101561740:;
    /* 0x101561764: eon w8, w8, w11 */
    uint64_t v9_176c = (0xb1c45a3e | ~ 0xc5a5d99f) & ~ 0x15330000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156176c */
    *(uint64_t *)(frame + 0x1784) = ((v9_176c - (0xb1c45a3e | ~ 0xc5a5d99f)) - 0xd51f0000 * 0x49ba0000 < 0x9db00000 ? 1 : 0);  /* 0x10156179c */
    uint64_t v9_17a0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x14c0);  /* 0x1015617a0 */
    goto *(*(uint64_t *)(v9_17a0 + ((v9_176c - (0xb1c45a3e | ~ 0xc5a5d99f)) - 0xd51f0000 * 0x49ba0000 < 0x9db00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015617ac */
    goto L_101561740;  /* 0x1015617b0 */
L_1015617b4:;
    uint64_t v8_17b8 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015617b8 */
    *(uint64_t *)(frame + 0x1774) = v8_17b8;  /* 0x1015617bc */
    uint64_t v9_17c4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x14b0);  /* 0x1015617c4 */
    goto *(*(uint64_t *)(v9_17c4 + v8_17b8));  /* unresolved indirect jump */  /* 0x1015617d0 */
    *(uint64_t *)(frame + 0x1764) = ((0x3ba80000 & ~ 0xf84174ad07308c1b - 0x3ba80000 + 0xf84174ad3c988c1b) > 0x899c0000 ? 1 : 0);  /* 0x101561840 */
    *(uint64_t *)(frame + 0x1754) = ((0x273a64b1 / 0xca1bedcb) | 0 madd (0x273a64b1 / 0xca1bedcb) & 0 * 0x82230000 | 0xef510000 != 0xcb6d0000 ? 1 : 0);  /* 0x10156189c */
    uint64_t v9_18a0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1490);  /* 0x1015618a0 */
    uint64_t v8_18a4 = *(uint64_t *)(v9_18a0 + ((0x273a64b1 / 0xca1bedcb) | 0 madd (0x273a64b1 / 0xca1bedcb) & 0 * 0x82230000 | 0xef510000 != 0xcb6d0000 ? 1 : 0));  /* 0x1015618a4 */
    goto *(v8_18a4);  /* unresolved indirect jump */  /* 0x1015618ac */
    ___error(0, 0x2f770000, *(uint64_t *)(frame + 0x20));  /* 0x1015618b0 */
    *(uint64_t *)(frame + 0x1744) = 0x0;  /* 0x101561904 */
    uint64_t v9_190c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1480);  /* 0x10156190c */
    goto *(*(uint64_t *)(v9_190c + 0x0));  /* unresolved indirect jump */  /* 0x101561918 */
    uint64_t v8_194c = (0xd827337 / 0x79cc4730) + (*(uint64_t *)(frame + 0xd8)) - (0xd827337 / 0x79cc4730) & (*(uint64_t *)(frame + 0xd8)) madd 0x81ac0000;  /* 0x10156194c */
    *(uint64_t *)(frame + 0x1734) = (v8_194c > 0xd2870000 ? 1 : 0);  /* 0x101561964 */
    uint64_t v10_1968 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1470);  /* 0x101561968 */
    goto *(*(uint64_t *)(v10_1968 + (v8_194c > 0xd2870000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101561974 */
    uint64_t v8_197c = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10156197c */
    *(uint64_t *)(frame + 0x1724) = v8_197c;  /* 0x101561980 */
    uint64_t v9_1988 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1460);  /* 0x101561988 */
    goto *(*(uint64_t *)(v9_1988 + v8_197c));  /* unresolved indirect jump */  /* 0x101561994 */
    /* 0x1015619b4: umull x8, w8, w9 */
    uint64_t v8_19b8 = 0x14efa4f6a >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015619b8 */
    uint64_t v8_19cc = (v8_19b8 & ~ 0x33fa0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015619cc */
    *(uint64_t *)(frame + 0x1714) = ((v8_19cc - (v8_19b8 ^ 0x33fa0000)) + 0xe3770000 < 0x9ffa0000 ? 1 : 0);  /* 0x1015619f0 */
    uint64_t v8_1a28 = (0xf7a3f7b8 / 0xee440244) | ~ 0xd6430000 & ~ (0xf7a3f7b8 / 0xee440244) & 0xd6430000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101561a28 */
    /* 0x101561a34: umull x8, w8, w9 */
    uint64_t v8_1a38 = v8_1a28 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101561a38 */
    uint64_t v8_1a54 = (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000) & ~ v8_1a38 | (v8_1a38 & ~ (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000));  /* 0x101561a54 */
    uint64_t v9_1a58 = (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000) & ~ 0xfdc90000 | (0xfdc90000 & ~ (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000));  /* 0x101561a58 */
    *(uint64_t *)(frame + 0x1704) = ((v8_1a54 ^ v9_1a58) < 0x39010000 ? 1 : 0);  /* 0x101561a70 */
    uint64_t v9_1a74 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1440);  /* 0x101561a74 */
    goto *(*(uint64_t *)(v9_1a74 + ((v8_1a54 ^ v9_1a58) < 0x39010000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101561a80 */
    goto L_101559014;  /* 0x101561a84 */
L_101561a88:;
    *(uint64_t *)(frame + 0x3f04) = 0x1;  /* 0x101561b0c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x3c40)) + 0x1));  /* unresolved indirect jump */  /* 0x101561b1c */
    uint64_t v10_1b28 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x3c40)) + 0x1)) + 0x6f4)) * (*(uint32_t *)(0x7d6a0000 + 0x6f8));  /* 0x101561b28 */
    *(uint64_t *)(frame + 0x2fa4) = ((v10_1b28 * 0x930c0000) | 0x14400000 & 0x344a0000 > 0xb4b70000 ? 1 : 0);  /* 0x101561b60 */
    uint64_t v10_1b68 = *(uint64_t *)((*(uint64_t *)(0x266a0000 + 0x2ce0)) + ((v10_1b28 * 0x930c0000) | 0x14400000 & 0x344a0000 > 0xb4b70000 ? 1 : 0));  /* 0x101561b68 */
    goto *(v10_1b68);  /* unresolved indirect jump */  /* 0x101561b70 */
    uint64_t v8_1b7c = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101561b7c */
    *(uint64_t *)(frame + 0x2f94) = v8_1b7c;  /* 0x101561b80 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x266a0000 + 0x2cd0)) + v8_1b7c));  /* unresolved indirect jump */  /* 0x101561b90 */
    *(uint64_t *)(frame + 0x2f84) = 0x0;  /* 0x101561bfc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x266a0000 + 0x2cc0)) + 0x0));  /* unresolved indirect jump */  /* 0x101561c0c */
    /* 0x101561c40: eon w9, w10, w9 */
    *(uint64_t *)(frame + 0x2dd4) = ((0xcc262b3d4667d2e0 | ~ 0x742a0000) & ~ (0xcc262b3d4667d2e0 | ~ 0x742a0000) - 0x71720000 == 0xeaf40000 ? 1 : 0);  /* 0x101561c64 */
    uint64_t v8_1c6c = *(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2b10)) + ((0xcc262b3d4667d2e0 | ~ 0x742a0000) & ~ (0xcc262b3d4667d2e0 | ~ 0x742a0000) - 0x71720000 == 0xeaf40000 ? 1 : 0));  /* 0x101561c6c */
    goto *(v8_1c6c);  /* unresolved indirect jump */  /* 0x101561c80 */
    /* 0x101561cb8: umull x8, w8, w9 */
    uint64_t v8_1cbc = (0x19b2b5e0 / 0xbd15ed0a) & ~ (0xe0740000 ^ (0x19b2b5e0 / 0xbd15ed0a)) ^ 0xbad30000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101561cbc */
    *(uint64_t *)(frame + 0x2dc4) = (v8_1cbc < 0xe5f00000 ? 1 : 0);  /* 0x101561cd4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2b00)) + (v8_1cbc < 0xe5f00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101561ce4 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x140)) */  /* 0x101561cf0 */
    *(uint64_t *)(frame + 0x2db4) = 0x0;  /* 0x101561d5c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2af0)) + 0x0));  /* unresolved indirect jump */  /* 0x101561d70 */
    /* 0x101561d7c: ccmp x8, #0, #4, ne */
    uint64_t v8_1d80 = (0x2f770000 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101561d80 */
    *(uint64_t *)(frame + 0x2da4) = 0;  /* 0x101561d84 */
    goto *(*(uint64_t *)(*(uint64_t *)(0xfeae0000 + 0x2ae0)));  /* unresolved indirect jump */  /* 0x101561d94 */
    /* 0x101561da0: ccmp x8, #0, #4, ne */
    uint64_t v8_1da4 = (0x2f770000 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101561da4 */
    *(uint64_t *)(frame + 0x2da4) = 0;  /* 0x101561da8 */
    goto *(*(uint64_t *)(*(uint64_t *)(0xfeae0000 + 0x2ae0)));  /* unresolved indirect jump */  /* 0x101561db8 */
    *(uint64_t *)(frame + 0x2d94) = v8_1da4;  /* 0x101561dbc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2ad0)) + v8_1da4));  /* unresolved indirect jump */  /* 0x101561dcc */
    /* 0x101561df8: umull x8, w8, w9 */
    uint64_t v8_1dfc = (0x4e7c225e / 0x7e962c41 + 0xafec0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101561dfc */
    *(uint64_t *)(frame + 0x2d84) = ((v8_1dfc + 0xbf800000) != 0x6da90000 ? 1 : 0);  /* 0x101561e1c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2ac0)) + ((v8_1dfc + 0xbf800000) != 0x6da90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101561e2c */
    uint64_t v9_1e68 = (0xa34bed92 & ~ 0x2adbe401 - 0x12cdbf725) ^ 0x78660000 + 0xc3d40000 & (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000);  /* 0x101561e68 */
    uint64_t v8_1e6c = (0xa34bed92 & ~ 0x2adbe401 - 0x12cdbf725) ^ 0x78660000 + 0xc3d40000 | (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000);  /* 0x101561e6c */
    *(uint64_t *)(frame + 0x2d74) = ((v9_1e68 + v8_1e6c) > 0xbb20000 ? 1 : 0);  /* 0x101561e88 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2ab0)) + ((v9_1e68 + v8_1e6c) > 0xbb20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101561e98 */
    uint64_t v10_1ea4 = ((*(uint64_t *)(*(uint64_t *)(frame + 0x138))) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101561ea4 */
    *(uint64_t *)(frame + 0x2d64) = v10_1ea4;  /* 0x101561ea8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2aa0)) + v10_1ea4));  /* unresolved indirect jump */  /* 0x101561ebc */
    uint64_t v11_1f10 = (0x11c08ebc9 | ~ 0x972a0000) & ~ 0x14080000 + 0x73040000 & 0xb8420000 | (0x11c08ebc9 | ~ 0x972a0000) & ~ 0x14080000 + 0x73040000 & ~ 0xb8420000;  /* 0x101561f10 */
    *(uint64_t *)(frame + 0x2d54) = (v11_1f10 != 0xa95d0000 ? 1 : 0);  /* 0x101561f24 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2a90)) + (v11_1f10 != 0xa95d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101561f34 */
    *(uint64_t *)(frame + 0x2d44) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x101561f3c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2a80)) + 0x8));  /* unresolved indirect jump */  /* 0x101561f4c */
    uint64_t v11_1f54 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101561f54 */
    *(uint64_t *)(frame + 0x2d34) = v11_1f54;  /* 0x101561f58 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2a70)) + v11_1f54));  /* unresolved indirect jump */  /* 0x101561f68 */
    uint64_t v11_1fa4 = (0x6c600000 | ~ 0x1f67df24767e0000 + 0x1f67df24767e0000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101561fa4 */
    *(uint64_t *)(frame + 0x2d24) = (v11_1fa4 < 0xf8010000 ? 1 : 0);  /* 0x101561fb8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2a60)) + (v11_1fa4 < 0xf8010000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101561fc8 */
    uint64_t v11_2000 = (0x2f770000 & ~ 0xb2a57a22) | (0xb2a57a22 & ~ 0x2f770000) ^ (0x2f770000 & ~ 0xddee3d29) | (0xddee3d29 & ~ 0x2f770000) | ~ (0xb2a57a22 | ~ 0xddee3d29);  /* 0x101562000 */
    /* 0x10156200c: umull x12, w11, w12 */
    uint64_t v12_2010 = 0x1ca20000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562010 */
    uint64_t v13_2048 = *(uint8_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562048 */
    *(uint64_t *)(frame + 0x2d14) = ((0x6c500000 & ~ (v12_2010 + (v11_2000 - v12_2010))) & 0x7e320000 != 0x4460000 ? 1 : 0);  /* 0x101562054 */
    uint64_t v11_205c = *(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2a50)) + ((0x6c500000 & ~ (v12_2010 + (v11_2000 - v12_2010))) & 0x7e320000 != 0x4460000 ? 1 : 0));  /* 0x10156205c */
    goto *(v11_205c);  /* unresolved indirect jump */  /* 0x101562064 */
    uint64_t v10_206c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156206c */
    uint64_t v9_2070 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562070 */
    *(uint64_t *)(frame + 0x2d04) = ((0x2f770000 & ~ 0xddee3d29) | (0xddee3d29 & ~ 0x2f770000) == v13_2048 ? 1 : 0);  /* 0x101562080 */
    uint64_t v13_2088 = *(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2a40)) + ((0x2f770000 & ~ 0xddee3d29) | (0xddee3d29 & ~ 0x2f770000) == v13_2048 ? 1 : 0));  /* 0x101562088 */
    goto *(v13_2088);  /* unresolved indirect jump */  /* 0x101562094 */
    *(uint64_t *)(frame + 0x2ce4) = 0x0;  /* 0x1015620ec */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2a20)) + 0x0));  /* unresolved indirect jump */  /* 0x1015620fc */
    uint64_t v9_2144 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & (0xabffc7f3 | (*(uint64_t *)(frame + 0xd8))) madd (0xabffc7f3 & (*(uint64_t *)(frame + 0xd8))) ^ 0x4240000;  /* 0x101562144 */
    uint64_t v10_2148 = (0xabffc7f3 | (*(uint64_t *)(frame + 0xd8))) madd (0xabffc7f3 & (*(uint64_t *)(frame + 0xd8))) ^ 0xfbdb0000 & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562148 */
    uint64_t v10_2160 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000) + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562160 */
    *(uint64_t *)(frame + 0x2cd4) = ((v9_2144 | v10_2148) < 0x58600000 ? 1 : 0);  /* 0x10156216c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2a10)) + ((v9_2144 | v10_2148) < 0x58600000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10156217c */
    uint64_t v11_2180 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562180 */
    *(uint64_t *)(frame + 0x2cc4) = (0x4240000 == v10_2160 ? 1 : 0);  /* 0x10156218c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2a00)) + (0x4240000 == v10_2160 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015621a0 */
    uint64_t v9_21a8 = (v11_2180 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015621a8 */
    *(uint64_t *)(frame + 0x2cf4) = v9_21a8;  /* 0x1015621ac */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2a30)) + v9_21a8));  /* unresolved indirect jump */  /* 0x1015621bc */
    /* 0x1015621dc: umull x8, w8, w9 */
    uint64_t v8_21e0 = 0x88b35113 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015621e0 */
    uint64_t v8_2218 = (v8_21e0 | 0x1c7c0000) madd (v8_21e0 & 0x1c7c0000) + (0x11080000 | ~ (v8_21e0 | 0x1c7c0000) madd (v8_21e0 & 0x1c7c0000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562218 */
    *(uint64_t *)(frame + 0x28b4) = (v8_2218 > 0x40fb0000 ? 1 : 0);  /* 0x10156222c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x25f0)) + (v8_2218 > 0x40fb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101562244 */
    /* 0x101562268: umull x10, w10, w11 */
    uint64_t v10_226c = 0x16ca90114 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156226c */
    *(uint64_t *)(frame + 0x28a4) = ((v10_226c * 0x292b0000) > 0xf4e40000 ? 1 : 0);  /* 0x10156228c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x25e0)) + ((v10_226c * 0x292b0000) > 0xf4e40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10156229c */
    /* 0x1015622c0: umull x10, w10, w11 */
    uint64_t v10_22c4 = 0x16ca90114 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015622c4 */
    *(uint64_t *)(frame + 0x28a4) = ((v10_22c4 * 0x292b0000) > 0xf4e40000 ? 1 : 0);  /* 0x1015622e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x25e0)) + ((v10_22c4 * 0x292b0000) > 0xf4e40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015622f4 */
    uint64_t v8_2300 = (0x130da0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101562300 */
    *(uint64_t *)(frame + 0x2894) = v8_2300;  /* 0x101562304 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x25d0)) + v8_2300));  /* unresolved indirect jump */  /* 0x101562314 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x130)) */  /* 0x101562324 */
    uint64_t v8_2334 = (0x2f770000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101562334 */
    *(uint64_t *)(frame + 0x2884) = v8_2334;  /* 0x101562338 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x25c0)) + v8_2334));  /* unresolved indirect jump */  /* 0x10156234c */
    *(uint64_t *)(frame + 0x24d4) = ((0xefbff7fd & ~ 0xc4b9f7fd) & 0xce480000 == 0x692d0000 ? 1 : 0);  /* 0x101562390 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2210)) + ((0xefbff7fd & ~ 0xc4b9f7fd) & 0xce480000 == 0x692d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015623a8 */
    *(uint64_t *)(frame + 0x24c4) = 0x1;  /* 0x1015623f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2200)) + 0x1));  /* unresolved indirect jump */  /* 0x101562404 */
    uint64_t v8_2410 = ((0 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101562410 */
    *(uint64_t *)(frame + 0x24b4) = v8_2410;  /* 0x101562414 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x21f0)) + v8_2410));  /* unresolved indirect jump */  /* 0x101562424 */
    uint64_t v8_242c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101934000;  /* 0x10156242c */
    uint64_t v8_2430 = v8_242c + (0 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x101562430 */
    *(uint64_t *)(frame + 0x238) = v8_2430;  /* 0x101562438 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x140)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x101562450 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x130)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x101562464 */
    /* 0x101562468: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x138)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10156246c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x138)) + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10156246c */
    uint64_t v8_2478 = ((*(uint64_t *)(v8_2430)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101562478 */
    *(uint64_t *)(frame + 0x2de4) = v8_2478;  /* 0x10156247c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2b20)) + v8_2478));  /* unresolved indirect jump */  /* 0x10156248c */
    uint64_t v8_24cc = (0x6570000 | ~ 0xb33efdbd + 0xb33efdbd) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015624cc */
    uint64_t v8_24f8 = (v8_24cc + 0xa8bd0000) - (v8_24cc & 0xa8bd0000) & 0xe6fb0000 | ~ (v8_24cc + 0xa8bd0000) - (v8_24cc & 0xa8bd0000) | ~ 0xe6fb0000;  /* 0x1015624f8 */
    *(uint64_t *)(frame + 0x2cb4) = (v8_24f8 != 0x5a730000 ? 1 : 0);  /* 0x10156250c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x29f0)) + (v8_24f8 != 0x5a730000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10156251c */
    uint64_t v0_2524 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x101562524 */
    uint64_t t_2528 = sub_101551628(v0_2524, 0x130da0000, *(uint64_t *)(frame + 0x138), 0x94f58d99 & ~ 0xfc720000, *(uint64_t *)(frame + 0x38), v5_af30);  /* 0x101562528 */
    uint64_t v8_2558 = (0xa9b50000 & ~ (0xda91d34e / 0xe6312b05)) | (0xda91d34e / 0xe6312b05) & ~ 0xa9b50000 ^ (0xa9b50000 & ~ 0xa0230000) | (0xa0230000 & ~ 0xa9b50000);  /* 0x101562558 */
    /* 0x101562564: umull x8, w8, w9 */
    uint64_t v8_2568 = v8_2558 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562568 */
    uint64_t v0_2584 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x101562584 */
    uint64_t t_2588 = sub_101551628(v0_2584, 0x130da0000, *(uint64_t *)(frame + 0x138), 0x94f58d99 & ~ 0xfc720000, *(uint64_t *)(frame + 0x38), v5_af30);  /* 0x101562588 */
    *(uint64_t *)(frame + 0x2ca4) = ((v8_2568 & 0xa4fb0000) < 0x1f300000 ? 1 : 0);  /* 0x10156258c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x29e0)) + ((v8_2568 & 0xa4fb0000) < 0x1f300000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10156259c */
    uint64_t v8_25a4 = (t_2588 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015625a4 */
    *(uint64_t *)(frame + 0x2c94) = v8_25a4;  /* 0x1015625a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x29d0)) + v8_25a4));  /* unresolved indirect jump */  /* 0x1015625b8 */
    uint64_t v0_25c0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x1015625c0 */
    uint64_t t_25c4 = sub_100008000(v0_25c0, 0x130da0000, *(uint64_t *)(frame + 0x138), 0x94f58d99 & ~ 0xfc720000, *(uint64_t *)(frame + 0x38), v5_af30);  /* 0x1015625c4 */
    *(uint64_t *)(frame + 0x2c84) = 0x0;  /* 0x101562620 */
    *(uint64_t *)(frame + 0x2c74) = 0;  /* 0x101562624 */
    goto *(*(uint64_t *)(*(uint64_t *)(0xfeae0000 + 0x29b0)));  /* unresolved indirect jump */  /* 0x101562634 */
    uint64_t t_2638 = sub_1001badf4(t_25c4, 0x130da0000, *(uint64_t *)(frame + 0x138), 0x94f58d99 & ~ 0xfc720000, *(uint64_t *)(frame + 0x38), v5_af30);  /* 0x101562638 */
    /* 0x101562664: umull x8, w8, w9 */
    uint64_t v8_2668 = 0x29b340e407400000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562668 */
    *(uint64_t *)(frame + 0x2c64) = ((v8_2668 - 0x48ea0000) > 0xd2960000 ? 1 : 0);  /* 0x101562688 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x29a0)) + ((v8_2668 - 0x48ea0000) > 0xd2960000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101562698 */
    *(uint64_t *)(frame + 0x2e74) = 0x0;  /* 0x1015626d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2bb0)) + 0x0));  /* unresolved indirect jump */  /* 0x1015626f4 */
    uint64_t v0_26fc = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x1015626fc */
    uint64_t t_2700 = sub_101551628(v0_26fc, 0x130da0000, *(uint64_t *)(frame + 0x138), 0x94f58d99 & ~ 0xfc720000, *(uint64_t *)(frame + 0x38), v5_af30);  /* 0x101562700 */
    uint64_t v8_2708 = (t_2700 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101562708 */
    *(uint64_t *)(frame + 0x2874) = v8_2708;  /* 0x10156270c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x25b0)) + v8_2708));  /* unresolved indirect jump */  /* 0x10156271c */
    uint64_t v9_275c = (0xd6ce5bd9 / 0xaa3a0c53) + (0xd6ce5bd9 / 0xaa3a0c53) ^ 0xa6500000 - (0xd6ce5bd9 / 0xaa3a0c53) & ~ 0xa6500000 - 0xfbb10000;  /* 0x10156275c */
    *(uint64_t *)(frame + 0x2864) = ((v9_275c + 0x116120000) - 0xf5fc0000 < 0x235f0000 ? 1 : 0);  /* 0x101562790 */
    uint64_t v14_27d0 = (0x480d150b / 0x12259b87) | 0xd4bb0000 + 0x446a0000 + (0x480d150b / 0x12259b87) | 0xd4bb0000 + 0x446a0000 ^ 0x18f10000 - (0x480d150b / 0x12259b87) | 0xd4bb0000 + 0x446a0000 & ~ 0x18f10000;  /* 0x1015627d0 */
    *(uint64_t *)(frame + 0x2854) = (v14_27d0 > 0xce30000 ? 1 : 0);  /* 0x1015627dc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2590)) + (v14_27d0 > 0xce30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015627ec */
    uint64_t v0_27f4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x1015627f4 */
    uint64_t t_27f8 = sub_100008000(v0_27f4, 0x130da0000, *(uint64_t *)(frame + 0x138), 0x94f58d99 & ~ 0xfc720000, *(uint64_t *)(frame + 0x38), v5_af30);  /* 0x1015627f8 */
    uint64_t t_27fc = sub_1001badf4(t_27f8, 0x130da0000, *(uint64_t *)(frame + 0x138), 0x94f58d99 & ~ 0xfc720000, *(uint64_t *)(frame + 0x38), v5_af30);  /* 0x1015627fc */
    /* 0x101562848: umull x9, w8, w9 */
    uint64_t v9_284c = 0x552e0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156284c */
    /* 0x101562860: bfxil w9, w8, #0x1e, #2 */
    *(uint64_t *)(frame + 0x2844) = 0x0;  /* 0x101562874 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2580)) + 0x0));  /* unresolved indirect jump */  /* 0x101562884 */
    uint64_t v0_288c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x10156288c */
    uint64_t t_2890 = sub_101551628(v0_288c, 0x130da0000, *(uint64_t *)(frame + 0x138), 0x94f58d99 & ~ 0xfc720000, *(uint64_t *)(frame + 0x38), v5_af30);  /* 0x101562890 */
    uint64_t v9_28b8 = (0xa45cdaea & ~ 0xcf861d06) | (0xcf861d06 & ~ 0xa45cdaea) & ~ 0xf1e10000 * (0xf1e10000 & ~ (0xa45cdaea & ~ 0xcf861d06) | (0xcf861d06 & ~ 0xa45cdaea));  /* 0x1015628b8 */
    uint64_t v8_28c4 = (0xa45cdaea & ~ 0xcf861d06) | (0xcf861d06 & ~ 0xa45cdaea) | 0xf1e10000 madd (0xa45cdaea & ~ 0xcf861d06) | (0xcf861d06 & ~ 0xa45cdaea) & 0xf1e10000;  /* 0x1015628c4 */
    uint64_t v0_28f4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x1015628f4 */
    uint64_t t_28f8 = sub_101551628(v0_28f4, 0x130da0000, *(uint64_t *)(frame + 0x138), 0x94f58d99 & ~ 0xfc720000, *(uint64_t *)(frame + 0x38), v5_af30);  /* 0x1015628f8 */
    *(uint64_t *)(frame + 0x2834) = ((0x56e50000 & ~ v8_28c4) | (v8_28c4 & ~ 0x56e50000) * 0xc72d0000 == 0x90850000 ? 1 : 0);  /* 0x1015628fc */
    uint64_t v8_2904 = *(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2570)) + ((0x56e50000 & ~ v8_28c4) | (v8_28c4 & ~ 0x56e50000) * 0xc72d0000 == 0x90850000 ? 1 : 0));  /* 0x101562904 */
    goto *(v8_2904);  /* unresolved indirect jump */  /* 0x10156290c */
    uint64_t v8_2914 = (t_28f8 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101562914 */
    *(uint64_t *)(frame + 0x2824) = v8_2914;  /* 0x101562918 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2560)) + v8_2914));  /* unresolved indirect jump */  /* 0x10156292c */
    /* 0x1015629b4: umull x8, w8, w9 */
    uint64_t v8_29b8 = (0xf6cdbd79 & ~ 0xd80abd79) + (0xf6cdbd79 & ~ 0xd80abd79) ^ 0x1e620000 - (0xf6cdbd79 & ~ 0xd80abd79) & ~ 0x1e620000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015629b8 */
    *(uint64_t *)(frame + 0x2654) = (v8_29b8 < 0x464f0000 ? 1 : 0);  /* 0x1015629cc */
    uint64_t v9_29d4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2390);  /* 0x1015629d4 */
    goto *(*(uint64_t *)(v9_29d4 + (v8_29b8 < 0x464f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015629e4 */
    /* 0x101562a58: umull x8, w8, w9 */
    uint64_t v8_2a5c = 0x590d39f6d5600000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562a5c */
    *(uint64_t *)(frame + 0x2814) = (v8_2a5c > 0xb9a0000 ? 1 : 0);  /* 0x101562a70 */
    uint64_t v9_2a74 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2550);  /* 0x101562a74 */
    goto *(*(uint64_t *)(v9_2a74 + (v8_2a5c > 0xb9a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101562a84 */
    uint64_t t_2a90 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint64_t *)(frame + 0x138));  /* 0x101562a90 */
    uint64_t t_2aa0 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint64_t *)(frame + 0x138));  /* 0x101562aa0 */
    uint64_t t_2aa8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2aa0);  /* 0x101562aa8 */
    uint64_t v2_2ab4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101934000;  /* 0x101562ab4 */
    uint64_t t_2ac0 = (uint64_t)_dispatch_after(t_2a90, t_2aa8, v2_2ab4);  /* 0x101562ac0 */
    _objc_release(t_2aa8);  /* 0x101562ac8 */
    uint64_t t_2b14 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, v2_2ab4);  /* 0x101562b14 */
    uint64_t t_2b24 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_2ab4);  /* 0x101562b24 */
    uint64_t t_2b2c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2b24);  /* 0x101562b2c */
    uint64_t v2_2b38 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101934000;  /* 0x101562b38 */
    uint64_t t_2b44 = (uint64_t)_dispatch_after(t_2b14, t_2b2c, v2_2b38);  /* 0x101562b44 */
    _objc_release(t_2b2c);  /* 0x101562b4c */
    *(uint64_t *)(frame + 0x2804) = 0x0;  /* 0x101562b50 */
    uint64_t v8_2b54 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2540);  /* 0x101562b54 */
    goto *(*(uint64_t *)(v8_2b54 + 0x0));  /* unresolved indirect jump */  /* 0x101562b60 */
    uint64_t v0_2b68 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x101562b68 */
    uint64_t t_2b70 = sub_100af9a94(v0_2b68, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_2b38, 0x94f58d99 & ~ 0xfc720000, *(uint64_t *)(frame + 0x38), v5_af30);  /* 0x101562b70 */
    *(uint64_t *)(frame + 0x238) = 0;  /* 0x101562b74 */
    goto L_101562b88;  /* 0x101562b78 */
L_101562b7c:;
    _objc_begin_catch(t_2b70, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_2b38);  /* 0x101562b7c */
    *(uint64_t *)(frame + 0x238) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x101562b84 */
L_101562b88:;
    *(uint64_t *)(frame + 0x27f4) = ((0xe4dd4114ff770000 & ~ 0xc10a0000 - 0xc9ba82293df40000) > 0x1a6d0000 ? 1 : 0);  /* 0x101562c34 */
    uint64_t v9_2c3c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2530);  /* 0x101562c3c */
    goto *(*(uint64_t *)(v9_2c3c + ((0xe4dd4114ff770000 & ~ 0xc10a0000 - 0xc9ba82293df40000) > 0x1a6d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101562c4c */
    /* 0x101562c58: svc #0x80 */
    /* 0x101562c60: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_101562c7c;  /* 0x101562c68 */
L_101562c6c:;
    /* 0x101562c78: svc #0x80 */
L_101562c7c:;
    uint64_t v16_2c80 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101562c80 */
    *(uint64_t *)(0xc1020000) = v16_2c80;  /* 0x101562c88 */
    /* 0x101562cd4: svc #0x80 */
    /* 0x101562cdc: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_101562cf8;  /* 0x101562ce4 */
L_101562ce8:;
    /* 0x101562cf4: svc #0x80 */
L_101562cf8:;
    uint64_t v16_2cfc = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101562cfc */
    *(uint64_t *)(0xc1020000) = v16_2cfc;  /* 0x101562d04 */
    *(uint64_t *)(frame + 0x27e4) = 0x0;  /* 0x101562d08 */
    uint64_t v8_2d0c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2520);  /* 0x101562d0c */
    goto *(*(uint64_t *)(v8_2d0c + 0x0));  /* unresolved indirect jump */  /* 0x101562d18 */
L_101562d1c:;
    uint64_t v8_2d7c = (0x3d915c13ad4c67 | ~ 0x98f40000) & (0x98f40000 | ~ 0x3d915c13ad4c67) ^ 0x1d1c0000 + (0x3d915c13ad4c67 | ~ 0x98f40000) & (0x98f40000 | ~ 0x3d915c13ad4c67) ^ 0xe2e30000 | 0x1eb50000;  /* 0x101562d7c */
    uint64_t v8_2d90 = ((v8_2d7c + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) < 0x65bc0000 ? 1 : 0);  /* 0x101562d90 */
    *(uint64_t *)(frame + 0x27c4) = v8_2d90;  /* 0x101562d94 */
    uint64_t v9_2d98 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2500);  /* 0x101562d98 */
    goto *(*(uint64_t *)(v9_2d98 + v8_2d90));  /* unresolved indirect jump */  /* 0x101562dc0 */
    uint64_t v9_2e14 = ((0xbc50000 & ~ 0x16deb36fa) | (0x16deb36fa & ~ 0xbc50000) ^ (0xbc50000 & ~ 0x90210000) | (0x90210000 & ~ 0xbc50000) == 0xb4a0000 ? 1 : 0);  /* 0x101562e14 */
    *(uint64_t *)(frame + 0x27b4) = v9_2e14;  /* 0x101562e1c */
    uint64_t v10_2e20 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x24f0);  /* 0x101562e20 */
    goto *(*(uint64_t *)(v10_2e20 + v9_2e14));  /* unresolved indirect jump */  /* 0x101562e2c */
    /* indirect call through *(uint64_t *)(0xc1020000) */  /* 0x101562e30 */
    _getpid();  /* 0x101562e34 */
    *(uint64_t *)(frame + 0x27a4) = 0;  /* 0x101562e38 */
    uint64_t v8_2e3c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x24e0);  /* 0x101562e3c */
    goto *(*(uint64_t *)(v8_2e3c));  /* unresolved indirect jump */  /* 0x101562e58 */
L_101562e5c:;
    uint64_t v8_2e70 = 0x7b3eb53dcd975fac >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562e70 */
    /* 0x101562e7c: umull x8, w8, w9 */
    uint64_t v8_2e80 = v8_2e70 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562e80 */
    uint64_t v8_2eb0 = ((v8_2e80 | 0x18030000) madd (v8_2e80 & 0x18030000) & ~ (0xe1a80000 ^ (v8_2e80 | 0x18030000) madd (v8_2e80 & 0x18030000)) == 0x4df70000 ? 1 : 0);  /* 0x101562eb0 */
    *(uint64_t *)(frame + 0x2794) = v8_2eb0;  /* 0x101562eb4 */
    uint64_t v9_2eb8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x24d0);  /* 0x101562eb8 */
    goto *(*(uint64_t *)(v9_2eb8 + v8_2eb0));  /* unresolved indirect jump */  /* 0x101562ec4 */
    uint64_t v8_2ecc = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101562ecc */
    *(uint64_t *)(frame + 0x2784) = v8_2ecc;  /* 0x101562ed0 */
    uint64_t v9_2ed4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x24c0);  /* 0x101562ed4 */
    goto *(*(uint64_t *)(v9_2ed4 + v8_2ecc));  /* unresolved indirect jump */  /* 0x101562ee0 */
    uint64_t v8_2f20 = (0x8f6b0000 & ~ 0xf1bcef5f) | (0xf1bcef5f & ~ 0x8f6b0000) ^ (0x8f6b0000 & ~ 0xf0bbd26e) | (0xf0bbd26e & ~ 0x8f6b0000) * 0x25f70000;  /* 0x101562f20 */
    uint64_t v8_2f48 = (v8_2f20 + 0x70870000) - (v8_2f20 & 0x70870000) + 0xa5980000 - (0xa5980000 & (v8_2f20 + 0x70870000) - (v8_2f20 & 0x70870000));  /* 0x101562f48 */
    *(uint64_t *)(frame + 0x2774) = (v8_2f48 != 0x939a0000 ? 1 : 0);  /* 0x101562f5c */
    uint64_t v8_2f90 = (0x540000 & ~ 0x15ac0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562f90 */
    *(uint64_t *)(frame + 0x2764) = ((v8_2f90 - 0x15f80000) + 0xc8620000 > 0xee430000 ? 1 : 0);  /* 0x101562fb4 */
    uint64_t v9_2fb8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x24a0);  /* 0x101562fb8 */
    goto *(*(uint64_t *)(v9_2fb8 + ((v8_2f90 - 0x15f80000) + 0xc8620000 > 0xee430000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101562fc4 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562fcc */
    uint64_t v8_2fd4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x101562fd4 */
    *(uint64_t *)(0xc1020000) = *(uint32_t *)(v8_2fd4);  /* 0x101562fe0 */
    *(uint64_t *)(frame + 0x2744) = 0x1;  /* 0x101563024 */
    *(uint64_t *)(frame + 0x2734) = 0x0;  /* 0x101563080 */
    uint64_t v9_3084 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2470);  /* 0x101563084 */
    goto *(*(uint64_t *)(v9_3084 + 0x0));  /* unresolved indirect jump */  /* 0x101563090 */
    _nanosleep(0xc1020000, 0xc1020000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156309c */
    *(uint64_t *)(frame + 0x2724) = ((0x2a000000 | ~ 0xfffffffffbf31797) == 0x80cc0000 ? 1 : 0);  /* 0x1015630d8 */
    uint64_t v9_30dc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2460);  /* 0x1015630dc */
    goto *(*(uint64_t *)(v9_30dc + ((0x2a000000 | ~ 0xfffffffffbf31797) == 0x80cc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015630e8 */
L_1015630ec:;
    /* 0x101563120: umull x8, w8, w9 */
    uint64_t v8_3130 = (0xa61706458c0fb800 >> (*(uint32_t *)(v8_2fd4))) + 0xf8e60000 - (0xf8e60000 & (0xa61706458c0fb800 >> (*(uint32_t *)(v8_2fd4))));  /* 0x101563130 */
    *(uint64_t *)(frame + 0x2714) = ((v8_3130 | 0xe8600000) madd (v8_3130 & 0xe8600000) < 0x81100000 ? 1 : 0);  /* 0x101563160 */
    uint64_t v9_3164 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2450);  /* 0x101563164 */
    goto *(*(uint64_t *)(v9_3164 + ((v8_3130 | 0xe8600000) madd (v8_3130 & 0xe8600000) < 0x81100000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101563170 */
    goto L_1015630ec;  /* 0x101563174 */
L_101563178:;
    *(uint64_t *)(frame + 0x2704) = (0 == (*(uint32_t *)(v8_2fd4)) ? 1 : 0);  /* 0x101563180 */
    uint64_t v9_3184 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2440);  /* 0x101563184 */
    goto *(*(uint64_t *)(v9_3184 + (0 == (*(uint32_t *)(v8_2fd4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101563190 */
    uint64_t v9_31d4 = 0x1c960000 ^ (0x9e8d759 | ~ 0xa17f35bb) & 0xa9fff7fb & 0x8ebb0000 + (0x9e8d759 | ~ 0xa17f35bb) & 0xa9fff7fb | 0x8ebb0000 | 0xfdac0000;  /* 0x1015631d4 */
    uint64_t v8_31d8 = (0x9e8d759 | ~ 0xa17f35bb) & 0xa9fff7fb & 0x8ebb0000 + (0x9e8d759 | ~ 0xa17f35bb) & 0xa9fff7fb | 0x8ebb0000 | 0xfdac0000 & ~ v9_31d4;  /* 0x1015631d8 */
    *(uint64_t *)(frame + 0x26f4) = (v8_31d8 < 0x29050000 ? 1 : 0);  /* 0x1015631ec */
    *(uint64_t *)(frame + 0x26e4) = ((0x11020000 | ~ (0xffffffffc0ceee5b & ~ 0x33310000)) & 0x15fb0000 < 0xc5880000 ? 1 : 0);  /* 0x101563234 */
    uint64_t v9_3238 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2420);  /* 0x101563238 */
    goto *(*(uint64_t *)(v9_3238 + ((0x11020000 | ~ (0xffffffffc0ceee5b & ~ 0x33310000)) & 0x15fb0000 < 0xc5880000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101563244 */
    uint64_t t_3248 = (uint64_t)___error(0, 0xc1020000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101563248 */
    *(uint64_t *)(frame + 0x26d4) = ((*(uint32_t *)(t_3248)) == (*(uint32_t *)(v8_2fd4)) ? 1 : 0);  /* 0x101563258 */
    uint64_t v9_325c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2410);  /* 0x10156325c */
    goto *(*(uint64_t *)(v9_325c + ((*(uint32_t *)(t_3248)) == (*(uint32_t *)(v8_2fd4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101563268 */
    goto L_101562d1c;  /* 0x101563274 */
L_101563278:;
    goto L_101562e5c;  /* 0x101563278 */
L_10156327c:;
    *(uint64_t *)(frame + 0x2684) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x101563284 */
    uint64_t v8_3288 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x23c0);  /* 0x101563288 */
    uint64_t v8_328c = *(uint64_t *)(v8_3288 + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156328c */
    goto *(v8_328c);  /* unresolved indirect jump */  /* 0x101563294 */
    uint64_t v9_3314 = ((0x1e7f0000 & ~ 0x4d1ddf3d) | (0x4d1ddf3d & ~ 0x1e7f0000) ^ 0x14040000 | ~ (0x4d1ddf3d | ~ 0xaa8b0000) & 0x5e0f0000 != 0x94070000 ? 1 : 0);  /* 0x101563314 */
    *(uint64_t *)(frame + 0x2674) = v9_3314;  /* 0x101563318 */
    *(uint64_t *)(frame + 0x2664) = 0x0;  /* 0x101563370 */
    uint64_t v15_3374 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x23a0);  /* 0x101563374 */
    goto *(*(uint64_t *)(v15_3374 + 0x0));  /* unresolved indirect jump */  /* 0x101563380 */
    _objc_end_catch(t_3248, 0xc1020000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101563384 */
    goto L_10155e094;  /* 0x101563388 */
L_10156338c:;
    uint64_t t_338c = sub_1001850e0(0, 0xc1020000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x94f58d99 & ~ 0xfc720000, *(uint64_t *)(frame + 0x38), v5_af30);  /* 0x10156338c */
    goto L_10155e090;  /* 0x101563390 */
L_101563394:;
    *(uint64_t *)(frame + 0x36a4) = 0x1;  /* 0x101563404 */
    uint64_t v9_340c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x33e0);  /* 0x10156340c */
    goto *(*(uint64_t *)(v9_340c + 0x1));  /* unresolved indirect jump */  /* 0x10156341c */
    /* 0x101563458: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2464) = ((0x5585b9aee1a10a80 >> (*(uint32_t *)(v8_2fd4))) == 0x558f0000 ? 1 : 0);  /* 0x101563470 */
    uint64_t v8_3478 = *(uint64_t *)((*(uint64_t *)(0x188d0000 + 0x21a0)) + ((0x5585b9aee1a10a80 >> (*(uint32_t *)(v8_2fd4))) == 0x558f0000 ? 1 : 0));  /* 0x101563478 */
    goto *(v8_3478);  /* unresolved indirect jump */  /* 0x101563484 */
    uint64_t t_3490 = (uint64_t)_dispatch_time(*(uint32_t *)(v8_2fd4), 0x165a00000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101563490 */
    uint64_t t_34a0 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_2fd4), *(uint32_t *)(v8_2fd4), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015634a0 */
    uint64_t t_34a8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_34a0);  /* 0x1015634a8 */
    uint64_t t_34c0 = (uint64_t)_dispatch_after(t_3490, t_34a8, *(uint32_t *)(v8_2fd4) + 0x101934000);  /* 0x1015634c0 */
    _objc_release(t_34a8);  /* 0x1015634c8 */
    uint64_t v8_34f8 = (0xbf48a7dedf797c4 & ~ 0x49140000) & ~ 0x3c1d0000 << (*(uint32_t *)(v8_2fd4)) - (0xbf48a7dedf797c4 & ~ 0x49140000) ^ 0x3c1d0000;  /* 0x1015634f8 */
    uint64_t t_3514 = (uint64_t)_dispatch_time(*(uint32_t *)(v8_2fd4), 0x165a00000, *(uint32_t *)(v8_2fd4) + 0x101934000);  /* 0x101563514 */
    uint64_t t_3524 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_2fd4), *(uint32_t *)(v8_2fd4), *(uint32_t *)(v8_2fd4) + 0x101934000);  /* 0x101563524 */
    uint64_t t_352c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3524);  /* 0x10156352c */
    uint64_t t_3544 = (uint64_t)_dispatch_after(t_3514, t_352c, *(uint32_t *)(v8_2fd4) + 0x101934000);  /* 0x101563544 */
    _objc_release(t_352c);  /* 0x10156354c */
    *(uint64_t *)(frame + 0x2454) = (v8_34f8 != 0x80360000 ? 1 : 0);  /* 0x101563550 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2fd4))) + 0x2190)) + (v8_34f8 != 0x80360000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101563560 */
    uint64_t t_3570 = sub_100af9a94(*(uint32_t *)(v8_2fd4) + 0x101fd3000, *(uint32_t *)(v8_2fd4), *(uint32_t *)(v8_2fd4) + 0x101934000, 0x94f58d99 & ~ 0xfc720000, *(uint64_t *)(frame + 0x38), v5_af30);  /* 0x101563570 */
    *(uint64_t *)(frame + 0x238) = 0;  /* 0x101563574 */
    goto L_101563588;  /* 0x101563578 */
L_10156357c:;
    _objc_begin_catch(t_3570, *(uint32_t *)(v8_2fd4), *(uint32_t *)(v8_2fd4) + 0x101934000);  /* 0x10156357c */
    *(uint64_t *)(frame + 0x238) = *(uint32_t *)(v8_2fd4);  /* 0x101563584 */
L_101563588:;
    *(uint64_t *)(frame + 0x2444) = 0x1;  /* 0x101563620 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2fd4))) + 0x2180)) + 0x1));  /* unresolved indirect jump */  /* 0x101563634 */
    /* 0x101563640: svc #0x80 */
    /* 0x101563648: svc #0x80 */
    if ((*(uint32_t *)(v8_2fd4)) <= (*(uint32_t *)(v8_2fd4))) goto L_101563664;  /* 0x101563650 */
L_101563654:;
    /* 0x101563660: svc #0x80 */
L_101563664:;
    *(uint64_t *)(*(uint64_t *)(frame + 0xa0)) = *(uint32_t *)(v8_2fd4) + 0x101552000;  /* 0x101563674 */
    /* 0x101563694: umull x8, w8, w9 */
    /* 0x1015636c0: svc #0x80 */
    /* 0x1015636c8: svc #0x80 */
    if ((*(uint32_t *)(v8_2fd4)) <= (*(uint32_t *)(v8_2fd4))) goto L_1015636e4;  /* 0x1015636d0 */
L_1015636d4:;
    /* 0x1015636e0: svc #0x80 */
L_1015636e4:;
    *(uint64_t *)(*(uint64_t *)(frame + 0xa0)) = *(uint32_t *)(v8_2fd4) + 0x101552000;  /* 0x1015636f4 */
    *(uint64_t *)(frame + 0x2434) = ((0xd6aa6ffe >> (*(uint32_t *)(v8_2fd4)) + 0x7e680000) != 0xe54a0000 ? 1 : 0);  /* 0x1015636f8 */
    uint64_t v8_3700 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2fd4))) + 0x2170)) + ((0xd6aa6ffe >> (*(uint32_t *)(v8_2fd4)) + 0x7e680000) != 0xe54a0000 ? 1 : 0));  /* 0x101563700 */
    goto *(v8_3700);  /* unresolved indirect jump */  /* 0x101563708 */
    goto L_101559014;  /* 0x10156370c */
L_101563710:;
    *(uint64_t *)(frame + 0x39a4) = ((0x5dc14e54 / 0xe96a3b8a) + 0xa8660000 ^ 0xa2970000 > 0xb87e0000 ? 1 : 0);  /* 0x10156374c */
    uint64_t v1_3754 = *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x36e0)) + ((0x5dc14e54 / 0xe96a3b8a) + 0xa8660000 ^ 0xa2970000 > 0xb87e0000 ? 1 : 0));  /* 0x101563754 */
    goto *(v1_3754);  /* unresolved indirect jump */  /* 0x10156375c */
L_101563760:;
    /* 0x101563790: umull x17, w17, w1 */
    uint64_t v17_37a0 = (0x11f9b219af9e1336 >> (*(uint32_t *)(v8_2fd4))) + (*(uint32_t *)(v8_2fd4) + 0x101552000) - 0x101fdc000 - (*(uint32_t *)(v8_2fd4) + 0x101552000);  /* 0x1015637a0 */
    *(uint64_t *)(frame + 0x3994) = ((v17_37a0 ^ 0xe61e0000) > 0xf3000000 ? 1 : 0);  /* 0x1015637c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x36d0)) + ((v17_37a0 ^ 0xe61e0000) > 0xf3000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015637d0 */
    *(uint64_t *)(frame + 0x3984) = (0x7fe80000 == (*(uint32_t *)(v8_2fd4)) ? 1 : 0);  /* 0x1015637dc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x36c0)) + (0x7fe80000 == (*(uint32_t *)(v8_2fd4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015637ec */
    /* 0x101563824: umull x17, w17, w1 */
    *(uint64_t *)(frame + 0x3974) = ((0x4b4b8b90 & ~ 0x64bbdec4 - 0x7b3be0e4) ^ 0x9a290000 >> (*(uint32_t *)(v8_2fd4)) != 0x277f0000 ? 1 : 0);  /* 0x10156383c */
    uint64_t v1_3844 = *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x36b0)) + ((0x4b4b8b90 & ~ 0x64bbdec4 - 0x7b3be0e4) ^ 0x9a290000 >> (*(uint32_t *)(v8_2fd4)) != 0x277f0000 ? 1 : 0));  /* 0x101563844 */
    goto *(v1_3844);  /* unresolved indirect jump */  /* 0x10156384c */
    uint64_t v1_3888 = (v15_3374 - 0xafc6104e81ac7f0) & ~ (*(uint64_t *)(v15_3374 + 0x0)) * (*(uint64_t *)(v15_3374 + 0x0)) & ~ (v15_3374 - 0xafc6104e81ac7f0);  /* 0x101563888 */
    uint64_t v17_3894 = (v15_3374 - 0xafc6104e81ac7f0) | (*(uint64_t *)(v15_3374 + 0x0)) madd (v15_3374 - 0xafc6104e81ac7f0) & (*(uint64_t *)(v15_3374 + 0x0));  /* 0x101563894 */
    /* 0x1015638a0: umull x17, w17, w1 */
    *(uint64_t *)(frame + 0x3964) = ((v17_3894 >> (*(uint32_t *)(v8_2fd4))) == 0x5c210000 ? 1 : 0);  /* 0x1015638c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x36a0)) + ((v17_3894 >> (*(uint32_t *)(v8_2fd4))) == 0x5c210000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015638d4 */
    *(uint64_t *)(frame + 0x3954) = (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0);  /* 0x1015638e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015638fc */
    goto L_101563760;  /* 0x101563900 */
L_101563904:;
    /* 0x101563938: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x3914) = ((0x974f239c & ~ 0xea839395 - 0x1151bd3a5) + 0x449e0000 >> (*(uint32_t *)(v8_2fd4)) | 0xe22a0000 > 0x744d0000 ? 1 : 0);  /* 0x10156395c */
    uint64_t v13_3964 = *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3650)) + ((0x974f239c & ~ 0xea839395 - 0x1151bd3a5) + 0x449e0000 >> (*(uint32_t *)(v8_2fd4)) | 0xe22a0000 > 0x744d0000 ? 1 : 0));  /* 0x101563964 */
    goto *(v13_3964);  /* unresolved indirect jump */  /* 0x10156396c */
    uint64_t v16_39c8 = ((0xe54a0000 & ~ 0x7208b5a00541d400) | (0x7208b5a00541d400 & ~ 0xe54a0000) | ~ v8_3700 * 0x9f2e0000 < 0x51bb0000 ? 1 : 0);  /* 0x1015639c8 */
    *(uint64_t *)(frame + 0x3904) = v16_39c8;  /* 0x1015639d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3640)) + v16_39c8));  /* unresolved indirect jump */  /* 0x1015639e8 */
    uint64_t v12_39f4 = ((0xc47ce288 & ~ 0x9c9aab80) * (0x9c9aab80 & ~ 0xc47ce288) == (*(uint8_t *)(((0xd6aa6ffe >> (*(uint32_t *)(v8_2fd4)) + 0x7e680000) != 0xe54a0000 ? 1 : 0) + *(uint32_t *)(v8_2fd4))) ? 1 : 0);  /* 0x1015639f4 */
    *(uint64_t *)(frame + 0x38f4) = v12_39f4;  /* 0x1015639f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3630)) + v12_39f4));  /* unresolved indirect jump */  /* 0x101563a0c */
    *(uint64_t *)(frame + 0x3944) = 0x1;  /* 0x101563a58 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3680)) + 0x1));  /* unresolved indirect jump */  /* 0x101563a68 */
    uint64_t v13_3aa4 = (0xb47b0000 & ~ 0x152894962) | (0x152894962 & ~ 0xb47b0000) ^ (0xb47b0000 & ~ 0xbfa60000) | (0xbfa60000 & ~ 0xb47b0000) | ~ (0x152894962 | ~ 0xbfa60000);  /* 0x101563aa4 */
    *(uint64_t *)(frame + 0x3934) = ((v13_3aa4 * 0xcdfa0000) == 0x2a9b0000 ? 1 : 0);  /* 0x101563ac4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3670)) + ((v13_3aa4 * 0xcdfa0000) == 0x2a9b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101563ad4 */
    *(uint64_t *)(frame + 0x3924) = ((*(uint32_t *)(v8_2fd4)) + (*(uint32_t *)(v8_2fd4)) == (*(uint32_t *)(v8_2fd4)) ? 1 : 0);  /* 0x101563ae0 */
    uint64_t v13_3ae8 = *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3660)) + ((*(uint32_t *)(v8_2fd4)) + (*(uint32_t *)(v8_2fd4)) == (*(uint32_t *)(v8_2fd4)) ? 1 : 0));  /* 0x101563ae8 */
    goto *(v13_3ae8);  /* unresolved indirect jump */  /* 0x101563af0 */
    _objc_retainAutorelease(0x96e70000, (*(uint32_t *)(v8_2fd4)) + (*(uint32_t *)(v8_2fd4)), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3640)) + v16_39c8));  /* 0x101563af8 */
    id r_3b04 = [0 UTF8String:*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3640)) + v16_39c8)];  /* 0x101563b04 */
    *(uint64_t *)(frame + 0x3524) = (r_3b04 == (*(uint32_t *)(v8_2fd4)) ? 1 : 0);  /* 0x101563b18 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3260)) + (r_3b04 == (*(uint32_t *)(v8_2fd4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101563b28 */
    /* 0x101563b40: ccmp w8, #0, #4, hi */
    *(uint64_t *)(frame + 0x3514) = ((a1 - (*(uint32_t *)(v8_2fd4))) != (*(uint32_t *)(v8_2fd4)) ? 1 : 0) ^ (*(uint32_t *)(v8_2fd4));  /* 0x101563b4c */
    uint64_t v8_3b54 = *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3250)) + ((a1 - (*(uint32_t *)(v8_2fd4))) != (*(uint32_t *)(v8_2fd4)) ? 1 : 0) ^ (*(uint32_t *)(v8_2fd4)));  /* 0x101563b54 */
    goto *(v8_3b54);  /* unresolved indirect jump */  /* 0x101563b5c */
    *(uint64_t *)(frame + 0x2084) = (r_3b04 == (*(uint32_t *)(v8_2fd4)) ? 1 : 0);  /* 0x101563b6c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x1dc0)) + (r_3b04 == (*(uint32_t *)(v8_2fd4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101563b7c */
    /* 0x101563bd8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2074) = ((0xf97e4429dfa70000 >> (*(uint32_t *)(v8_2fd4))) < 0x3ac90000 ? 1 : 0);  /* 0x101563bf0 */
    uint64_t v9_3bf8 = *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x1db0)) + ((0xf97e4429dfa70000 >> (*(uint32_t *)(v8_2fd4))) < 0x3ac90000 ? 1 : 0));  /* 0x101563bf8 */
    goto *(v9_3bf8);  /* unresolved indirect jump */  /* 0x101563c04 */
    *(uint64_t *)(frame + 0x1f0) = @selector(dataWithBytes:length:);  /* 0x101563c10 */
    /* indirect call through 0x96e70000 */  /* 0x101563c14 */
    *(uint64_t *)(0xa06a0000 + 0x89c) = 0x1;  /* 0x101563c48 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa06a0000 + 0x8a0)) + 0x1));  /* unresolved indirect jump */  /* 0x101563c58 */
    *(uint64_t *)(0xa06a0000 + 0x2ac) = (r_3b04 == (*(uint32_t *)(v8_2fd4)) ? 1 : 0);  /* 0x101563c64 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa06a0000 + 0x2b0)) + (r_3b04 == (*(uint32_t *)(v8_2fd4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101563c74 */
    uint64_t t_3c88 = (uint64_t)_dispatch_time(*(uint32_t *)(v8_2fd4), 0x165a00000, *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3640)) + v16_39c8));  /* 0x101563c88 */
    uint64_t t_3c98 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_2fd4), *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3640)) + v16_39c8));  /* 0x101563c98 */
    uint64_t t_3ca0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3c98);  /* 0x101563ca0 */
    uint64_t t_3cb8 = (uint64_t)_dispatch_after(t_3c88, t_3ca0, *(uint32_t *)(v8_2fd4) + 0x101934000);  /* 0x101563cb8 */
    _objc_release(t_3ca0);  /* 0x101563cc0 */
    uint64_t t_3cd0 = sub_100af9a94(*(uint32_t *)(v8_2fd4) + 0x101fd3000, *(uint32_t *)(v8_2fd4), *(uint32_t *)(v8_2fd4) + 0x101934000, *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)), v5_af30);  /* 0x101563cd0 */
    *(uint64_t *)(frame + 0x238) = 0;  /* 0x101563cd4 */
    goto L_101563dd4;  /* 0x101563cd8 */
L_101563cdc:;
    /* 0x101563d24: svc #0x80 */
    /* 0x101563d2c: svc #0x80 */
    if ((*(uint32_t *)(v8_2fd4)) <= (*(uint32_t *)(v8_2fd4))) goto L_101563d48;  /* 0x101563d34 */
L_101563d38:;
    /* 0x101563d44: svc #0x80 */
L_101563d48:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x100)) = *(uint32_t *)(v8_2fd4) + 0x101552000;  /* 0x101563d58 */
    *(uint64_t *)(0xa06a0000 + 0x6c) = 0x0;  /* 0x101563db4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa06a0000 + 0x70)) + 0x0));  /* unresolved indirect jump */  /* 0x101563dc4 */
    _objc_begin_catch(*(uint32_t *)(v8_2fd4), *(uint32_t *)(v8_2fd4), *(uint32_t *)(v8_2fd4));  /* 0x101563dc8 */
    *(uint64_t *)(frame + 0x238) = *(uint32_t *)(v8_2fd4);  /* 0x101563dd0 */
L_101563dd4:;
    uint64_t v8_3e60 = (0xe26e0000 & ~ (0xa7fd4089 / 0x21868b9c) | 0x8cb10000 madd (0xa7fd4089 / 0x21868b9c) & 0x8cb10000) | (0xa7fd4089 / 0x21868b9c) | 0x8cb10000 madd (0xa7fd4089 / 0x21868b9c) & 0x8cb10000 & ~ 0xe26e0000;  /* 0x101563e60 */
    uint64_t v8_3e7c = (v8_3e60 ^ 0x8000000) | ~ (0xa7fd4089 / 0x21868b9c) | 0x8cb10000 madd (0xa7fd4089 / 0x21868b9c) & 0x8cb10000 | ~ 0x6b680000;  /* 0x101563e7c */
    *(uint64_t *)(0xa06a0000 + 0x29c) = ((v8_3e7c | 0xb1970000) == 0xe6ba0000 ? 1 : 0);  /* 0x101563e9c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa06a0000 + 0x2a0)) + ((v8_3e7c | 0xb1970000) == 0xe6ba0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101563eac */
    /* 0x101563eb8: svc #0x80 */
    /* 0x101563ec0: svc #0x80 */
    if ((*(uint32_t *)(v8_2fd4)) <= (*(uint32_t *)(v8_2fd4))) goto L_101563edc;  /* 0x101563ec8 */
L_101563ecc:;
    /* 0x101563ed8: svc #0x80 */
L_101563edc:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x1c0)) = *(uint32_t *)(v8_2fd4) + 0x101552000;  /* 0x101563eec */
    *(uint64_t *)(0xa06a0000 + 0x28c) = *(uint32_t *)(v8_2fd4);  /* 0x101563ef4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa06a0000 + 0x290)) + 0x8));  /* unresolved indirect jump */  /* 0x101563f04 */
    /* 0x101563f10: svc #0x80 */
    /* 0x101563f18: svc #0x80 */
    if ((*(uint32_t *)(v8_2fd4)) <= (*(uint32_t *)(v8_2fd4))) goto L_101563f34;  /* 0x101563f20 */
L_101563f24:;
    /* 0x101563f30: svc #0x80 */
L_101563f34:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x1c0)) = *(uint32_t *)(v8_2fd4) + 0x101552000;  /* 0x101563f44 */
    /* 0x101563f50: svc #0x80 */
    /* 0x101563f58: svc #0x80 */
    if ((*(uint32_t *)(v8_2fd4)) <= (*(uint32_t *)(v8_2fd4))) goto L_101563f74;  /* 0x101563f60 */
L_101563f64:;
    /* 0x101563f70: svc #0x80 */
L_101563f74:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x1c0)) = *(uint32_t *)(v8_2fd4) + 0x101552000;  /* 0x101563f80 */
    *(uint64_t *)(0xa06a0000 + 0x28c) = *(uint32_t *)(v8_2fd4);  /* 0x101563f88 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa06a0000 + 0x290)) + 0x8));  /* unresolved indirect jump */  /* 0x101563f98 */
    /* 0x101563fd8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1a24) = ((0x2f31d6cb >> (*(uint32_t *)(v8_2fd4))) != 0x95c20000 ? 1 : 0);  /* 0x101563ff8 */
    uint64_t v10_3ffc = *(uint64_t *)((0xe26e0000 & ~ (0xa7fd4089 / 0x21868b9c) | 0x8cb10000 madd (0xa7fd4089 / 0x21868b9c) & 0x8cb10000) + 0x1760);  /* 0x101563ffc */
    goto *(*(uint64_t *)(v10_3ffc + ((0x2f31d6cb >> (*(uint32_t *)(v8_2fd4))) != 0x95c20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101564008 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x30)) */  /* 0x10156400c */
    *(uint64_t *)(frame + 0x1a14) = 0x1;  /* 0x101564094 */
    uint64_t v8_40f4 = (0x60c0000 & ~ 0x5230fe8c) | (0x5230fe8c & ~ 0x60c0000) ^ (0x60c0000 & ~ 0x29dd9f33) | (0x29dd9f33 & ~ 0x60c0000) + 0x26b120000;  /* 0x1015640f4 */
    *(uint64_t *)(frame + 0x1a04) = ((v8_40f4 + (*(uint32_t *)(v8_2fd4))) < 0x71ee0000 ? 1 : 0);  /* 0x10156410c */
    uint64_t v8_4114 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2fd4))) + 0x1740)) + ((v8_40f4 + (*(uint32_t *)(v8_2fd4))) < 0x71ee0000 ? 1 : 0));  /* 0x101564114 */
    goto *(v8_4114);  /* unresolved indirect jump */  /* 0x10156411c */
    _getpid();  /* 0x101564120 */
    uint64_t v8_4168 = (0xc97a15daedca8da | ~ 0x9a790000) + 0x78c30000 | 0x1da50000 & ~ (0xc97a15daedca8da | ~ 0x9a790000) + 0x78c30000 ^ 0x1da50000;  /* 0x101564168 */
    *(uint64_t *)(frame + 0x19f4) = (v8_4168 > 0x26400000 ? 1 : 0);  /* 0x10156417c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2fd4))) + 0x1730)) + (v8_4168 > 0x26400000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101564190 */
    /* 0x1015641c0: umull x8, w8, w9 */
    uint64_t v8_41e0 = ((0x747f2ebe & ~ 0x880936ab) & ~ (0x880936ab & ~ 0x747f2ebe) >> (*(uint32_t *)(v8_2fd4)) | 0xa11e0000 > 0x4880000 ? 1 : 0);  /* 0x1015641e0 */
    *(uint64_t *)(frame + 0x19e4) = v8_41e0;  /* 0x1015641e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2fd4))) + 0x1720)) + v8_41e0));  /* unresolved indirect jump */  /* 0x1015641f4 */
    *(uint64_t *)(frame + 0x19d4) = (0 > (*(uint32_t *)(v8_2fd4)) ? 1 : 0);  /* 0x101564200 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2fd4))) + 0x1710)) + (0 > (*(uint32_t *)(v8_2fd4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101564210 */
    *(uint64_t *)(frame + 0x19c4) = ((0xe3c90000 | ~ 0xcdc40000) == 0x7c030000 ? 1 : 0);  /* 0x101564268 */
    *(uint64_t *)(frame + 0x19b4) = 0x1;  /* 0x1015642d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2fd4))) + 0x16f0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015642e0 */
    _kill(0, *(uint32_t *)(v8_2fd4), *(uint32_t *)(v8_2fd4));  /* 0x1015642e8 */
    *(uint64_t *)(frame + 0x19a4) = *(uint32_t *)(v8_2fd4);  /* 0x1015642f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2fd4))) + 0x16e0)) + 0x8));  /* unresolved indirect jump */  /* 0x101564308 */
    *(uint64_t *)(0xa06a0000) = *(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000);  /* 0x101564318 */
    uint64_t v8_4358 = (0x26a6a826 & ~ 0x6aa6cbf3 - 0x26a6a826 + 0x1422d63d5) + (0x26a6a826 & ~ 0x6aa6cbf3 - 0x26a6a826 + 0x1422d63d5) ^ 0xa1150000;  /* 0x101564358 */
    *(uint64_t *)(0xa06a0000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000);  /* 0x10156437c */
    *(uint64_t *)(frame + 0x1994) = ((v8_4358 - (0x26a6a826 & ~ 0x6aa6cbf3 - 0x26a6a826 + 0x1422d63d5) & ~ 0xa1150000) == 0x17cf0000 ? 1 : 0);  /* 0x101564380 */
    uint64_t v8_4388 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2fd4))) + 0x16d0)) + ((v8_4358 - (0x26a6a826 & ~ 0x6aa6cbf3 - 0x26a6a826 + 0x1422d63d5) & ~ 0xa1150000) == 0x17cf0000 ? 1 : 0));  /* 0x101564388 */
    goto *(v8_4388);  /* unresolved indirect jump */  /* 0x101564390 */
    *(uint64_t *)(frame + 0x1974) = 0x0;  /* 0x101564410 */
    uint64_t v8_4458 = (0x2e130000 & ~ 0x53601ee1) | (0x53601ee1 & ~ 0x2e130000) ^ (0x2e130000 & ~ 0xb3fa0000) | (0xb3fa0000 & ~ 0x2e130000) | ~ (0x53601ee1 | ~ 0xb3fa0000);  /* 0x101564458 */
    *(uint64_t *)(frame + 0x1964) = ((v8_4458 & ~ 0x593d0000) | ~ (v8_4458 | ~ 0x593d0000) >= 0xb8840000 ? 1 : 0);  /* 0x10156447c */
    uint64_t v8_4484 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2fd4))) + 0x16a0)) + ((v8_4458 & ~ 0x593d0000) | ~ (v8_4458 | ~ 0x593d0000) >= 0xb8840000 ? 1 : 0));  /* 0x101564484 */
    goto *(v8_4484);  /* unresolved indirect jump */  /* 0x10156448c */
    _nanosleep(0xa06a0000, 0xa06a0000, *(uint32_t *)(v8_2fd4));  /* 0x101564498 */
    uint64_t v8_44c8 = (0xed57bbfc ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) | 0x2a180000 & 0x3a1a0000;  /* 0x1015644c8 */
    *(uint64_t *)(frame + 0x1954) = (v8_44c8 < 0xae8f0000 ? 1 : 0);  /* 0x1015644dc */
    uint64_t v8_44e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x1690)) + (v8_44c8 < 0xae8f0000 ? 1 : 0));  /* 0x1015644e8 */
    goto *(v8_44e8);  /* unresolved indirect jump */  /* 0x1015644f0 */
    *(uint64_t *)(frame + 0x1944) = ((0xda9d0000 | ~ 0x10840000 + 0x10840000) == 0xa06c0000 ? 1 : 0);  /* 0x10156452c */
    uint64_t v8_4534 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x1680)) + ((0xda9d0000 | ~ 0x10840000 + 0x10840000) == 0xa06c0000 ? 1 : 0));  /* 0x101564534 */
    goto *(v8_4534);  /* unresolved indirect jump */  /* 0x10156453c */
    *(uint64_t *)(frame + 0x1934) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101564548 */
    uint64_t v8_4550 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x1670)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x101564550 */
    goto *(v8_4550);  /* unresolved indirect jump */  /* 0x101564558 */
    *(uint64_t *)(frame + 0x1924) = ((0x1f1216b6 / 0x1c1aa96e) ^ 0x6cbf0000 + 0x7cb40000 == 0x9690000 ? 1 : 0);  /* 0x10156459c */
    /* 0x1015645d8: umull x8, w8, w9 */
    uint64_t v8_45f8 = ((0x37ffeb78c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0xef660000 > 0x68470000 ? 1 : 0);  /* 0x1015645f8 */
    *(uint64_t *)(frame + 0x1914) = v8_45f8;  /* 0x1015645fc */
    uint64_t v8_4604 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x1650)) + v8_45f8);  /* 0x101564604 */
    goto *(v8_4604);  /* unresolved indirect jump */  /* 0x10156460c */
    uint64_t t_4610 = (uint64_t)___error(0, 0xa06a0000, *(uint32_t *)(v8_2fd4));  /* 0x101564610 */
    *(uint64_t *)(frame + 0x1904) = ((*(uint32_t *)(t_4610)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101564620 */
    uint64_t v8_462c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x1640)) + ((*(uint32_t *)(t_4610)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10156462c */
    goto *(v8_462c);  /* unresolved indirect jump */  /* 0x101564634 */
    *(uint64_t *)(frame + 0x1a34) = 0x1;  /* 0x101564678 */
    uint64_t v8_4684 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x1770)) + 0x1);  /* 0x101564684 */
    goto *(v8_4684);  /* unresolved indirect jump */  /* 0x10156468c */
L_101564694:;
    /* 0x1015646d0: umull x9, w9, w10 */
    uint64_t v9_46d4 = (0x259a0000 & ~ 0x12d12a506) | (0x12d12a506 & ~ 0x259a0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000));  /* 0x1015646d4 */
    *(uint64_t *)(frame + 0x18b4) = ((v9_46d4 * 0xc57b0000) != 0x7b7a0000 ? 1 : 0);  /* 0x1015646f4 */
    *(uint64_t *)(frame + 0x18a4) = 0x1;  /* 0x10156473c */
    uint64_t v14_4744 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x15e0)) + 0x1);  /* 0x101564744 */
    goto *(v14_4744);  /* unresolved indirect jump */  /* 0x10156474c */
    *(uint64_t *)(frame + 0x3f54) = 0;  /* 0x101564758 */
    uint64_t v9_4760 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x3c90));  /* 0x101564760 */
    goto *(v9_4760);  /* unresolved indirect jump */  /* 0x101564768 */
    /* indirect call through 0x7f9d606400000000 */  /* 0x101564770 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x190)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x101564788 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x158)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x10156479c */
    /* 0x1015647a0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xa06a0000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000);  /* 0x1015647a4 */
    *(uint64_t *)(0xa06a0000 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000);  /* 0x1015647a4 */
    *(uint64_t *)(frame + 0x3f44) = (0xb3fa0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015647b0 */
    uint64_t v8_47b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x3c80)) + (0xb3fa0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015647b8 */
    goto *(v8_47b8);  /* unresolved indirect jump */  /* 0x1015647c0 */
    /* 0x1015647f0: umull x10, w10, w11 */
    uint64_t v10_4810 = ((0xa8a20111ab5f7f6 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) | 0xfdd50000 < 0xd2f0000 ? 1 : 0);  /* 0x101564810 */
    *(uint64_t *)(frame + 0x3f34) = v10_4810;  /* 0x101564814 */
    uint64_t v10_481c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x3c70)) + v10_4810);  /* 0x10156481c */
    goto *(v10_481c);  /* unresolved indirect jump */  /* 0x101564828 */
    /* 0x10156487c: umull x10, w10, w11 */
    uint64_t v11_4894 = ((0x0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0xce290000 == 0xa1a60000 ? 1 : 0);  /* 0x101564894 */
    *(uint64_t *)(frame + 0x3f24) = v11_4894;  /* 0x10156489c */
    uint64_t v11_48a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x3c60)) + v11_4894);  /* 0x1015648a4 */
    goto *(v11_48a4);  /* unresolved indirect jump */  /* 0x1015648ac */
    /* indirect call through *(uint64_t *)(0x32b20000) */  /* 0x1015648b0 */
    /* 0x1015648c0: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x3f14) = (0xb3fa0000 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015648c8 */
    uint64_t v8_48d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x3c50)) + (0xb3fa0000 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015648d0 */
    goto *(v8_48d0);  /* unresolved indirect jump */  /* 0x1015648dc */
    _objc_end_catch(0xb3fa0000, 0xa06a0000, *(uint32_t *)(v8_2fd4));  /* 0x1015648e0 */
    goto L_10155e094;  /* 0x1015648e4 */
L_1015648e8:;
    uint64_t t_48e8 = sub_1001850e0(0, 0xa06a0000, *(uint32_t *)(v8_2fd4), *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)), v5_af30);  /* 0x1015648e8 */
    goto L_101559014;  /* 0x1015648ec */
L_1015648f0:;
    uint64_t v8_490c = (0x7811787a & ~ 0x64b6d285) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000)) - 0x1ca7aaff;  /* 0x10156490c */
    uint64_t v8_4920 = (v8_490c + (0x9a0d0000 | ~ v8_490c)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000));  /* 0x101564920 */
    /* 0x101564940: umull x8, w8, w9 */
    uint64_t v8_4944 = (0xd53e0000 & ~ v8_4920) | (v8_4920 & ~ 0xd53e0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000));  /* 0x101564944 */
    *(uint64_t *)(frame + 0x2a04) = (v8_4944 < 0xff3a0000 ? 1 : 0);  /* 0x101564958 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8cd30000 + 0x2740)) + (v8_4944 < 0xff3a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10156496c */
    uint64_t v8_49b8 = (0x4ea40000 | ~ 0x14cba04c5fbfbd90 + 0x14cba04c5fbfbd90) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000));  /* 0x1015649b8 */
    /* 0x1015649c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x29f4) = ((v8_49b8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) == 0x99940000 ? 1 : 0);  /* 0x1015649e0 */
    uint64_t v9_49e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x2730)) + ((v8_49b8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) == 0x99940000 ? 1 : 0));  /* 0x1015649e8 */
    goto *(v9_49e8);  /* unresolved indirect jump */  /* 0x1015649f0 */
    /* indirect call through *(uint64_t *)(0x1cbf0000) */  /* 0x1015649f4 */
    *(uint64_t *)(frame + 0x29e4) = 0x0;  /* 0x101564a48 */
    uint64_t v10_4a98 = 0x616e0000 & ~ (0x27fce565 & ~ 0xf421a461 - 0xfbda2669) | 0x8ced0000 & ~ (0x27fce565 & ~ 0xf421a461 - 0xfbda2669) ^ 0x8ced0000;  /* 0x101564a98 */
    uint64_t v8_4a9c = (0x27fce565 & ~ 0xf421a461 - 0xfbda2669) | 0x8ced0000 & ~ (0x27fce565 & ~ 0xf421a461 - 0xfbda2669) ^ 0x8ced0000 & ~ 0x616e0000;  /* 0x101564a9c */
    uint64_t v9_4ab4 = (0x27fce565 & ~ 0xf421a461 - 0xfbda2669) | 0x8ced0000 & ~ (0x27fce565 & ~ 0xf421a461 - 0xfbda2669) ^ 0x8ced0000 | ~ 0x18ae0000;  /* 0x101564ab4 */
    uint64_t v8_4ad4 = ((v10_4a98 | v8_4a9c) ^ (0x616e0000 & ~ 0x18ae0000) | (0x18ae0000 & ~ 0x616e0000) | ~ v9_4ab4 | 0xa1980000 < 0x3b3f0000 ? 1 : 0);  /* 0x101564ad4 */
    *(uint64_t *)(frame + 0x29d4) = v8_4ad4;  /* 0x101564ad8 */
    uint64_t v8_4ae0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x2710)) + v8_4ad4);  /* 0x101564ae0 */
    goto *(v8_4ae0);  /* unresolved indirect jump */  /* 0x101564ae8 */
    _getpid();  /* 0x101564aec */
    *(uint64_t *)(frame + 0x29c4) = ((0x7799df4b & ~ 0xa7180000) | ~ 0xd0a50000 != 0x3f3b0000 ? 1 : 0);  /* 0x101564b30 */
    uint64_t v10_4b3c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x2700)) + ((0x7799df4b & ~ 0xa7180000) | ~ 0xd0a50000 != 0x3f3b0000 ? 1 : 0));  /* 0x101564b3c */
    goto *(v10_4b3c);  /* unresolved indirect jump */  /* 0x101564b4c */
    *(uint64_t *)(frame + 0x29b4) = ((0x14cfb209b & ~ 0x148b8209b) | ~ 0x62d00000 | 0x885b0000 > 0x58220000 ? 1 : 0);  /* 0x101564b9c */
    uint64_t v10_4ba4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x26f0)) + ((0x14cfb209b & ~ 0x148b8209b) | ~ 0x62d00000 | 0x885b0000 > 0x58220000 ? 1 : 0));  /* 0x101564ba4 */
    goto *(v10_4ba4);  /* unresolved indirect jump */  /* 0x101564bac */
    *(uint64_t *)(frame + 0x29b4) = ((0x14cfb209b & ~ 0x148b8209b) | ~ 0x62d00000 | 0x885b0000 > 0x58220000 ? 1 : 0);  /* 0x101564bfc */
    uint64_t v10_4c04 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x26f0)) + ((0x14cfb209b & ~ 0x148b8209b) | ~ 0x62d00000 | 0x885b0000 > 0x58220000 ? 1 : 0));  /* 0x101564c04 */
    goto *(v10_4c04);  /* unresolved indirect jump */  /* 0x101564c0c */
    *(uint64_t *)(frame + 0x29a4) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101564c18 */
    uint64_t v8_4c20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x26e0)) + (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x101564c20 */
    goto *(v8_4c20);  /* unresolved indirect jump */  /* 0x101564c28 */
    uint64_t v8_4c6c = (0xa9e40000 & ~ (0x2ebe2384 / 0x8d5d39f6) * 0xca30000 | ~ 0x6a490000) | ~ (0x2ebe2384 / 0x8d5d39f6) * 0xca30000 | ~ 0x6a490000 | ~ 0xa9e40000;  /* 0x101564c6c */
    *(uint64_t *)(frame + 0x2994) = (v8_4c6c == 0xd83a0000 ? 1 : 0);  /* 0x101564c80 */
    /* 0x101564cc0: umull x9, w8, w9 */
    uint64_t v8_4ccc = (0x2d520000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + (0x2d520000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000)) - 0xae2a340d);  /* 0x101564ccc */
    *(uint64_t *)(frame + 0x2984) = (0xeacb0000 > v8_4ccc ? 1 : 0);  /* 0x101564ce0 */
    uint64_t v8_4ce8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x26c0)) + (0xeacb0000 > v8_4ccc ? 1 : 0));  /* 0x101564ce8 */
    goto *(v8_4ce8);  /* unresolved indirect jump */  /* 0x101564cf0 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(v8_2fd4));  /* 0x101564cf8 */
    *(uint64_t *)(t_4610) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x101564d08 */
    uint64_t v8_4d3c = (0xdfd559e9 / 0xe2adeb9e) | 0x73a40000 & ~ (0xdfd559e9 / 0xe2adeb9e) ^ 0x73a40000 & 0xc2bb0000 + (0xdfd559e9 / 0xe2adeb9e) | 0x73a40000 & ~ (0xdfd559e9 / 0xe2adeb9e) ^ 0x73a40000 | 0xc2bb0000;  /* 0x101564d3c */
    /* 0x101564d48: umull x8, w8, w9 */
    uint64_t v8_4d4c = v8_4d3c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101564d4c */
    *(uint64_t *)(frame + 0x2964) = (v8_4d4c != 0x4dc40000 ? 1 : 0);  /* 0x101564d60 */
    uint64_t v8_4d9c = (0xb43365fe & ~ 0x8c862f35) + (0xda9d0000 & ~ (0xb43365fe & ~ 0x8c862f35) ^ 0xda9d0000 - 0xda9d0000) & 0x4b330000 | (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000)));  /* 0x101564d9c */
    *(uint64_t *)(frame + 0x2954) = (v8_4d9c == 0x4d1d0000 ? 1 : 0);  /* 0x101564db0 */
    uint64_t v9_4db4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2690);  /* 0x101564db4 */
    goto *(*(uint64_t *)(v9_4db4 + (v8_4d9c == 0x4d1d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101564dc0 */
    _nanosleep(t_4610, t_4610, *(uint32_t *)(v8_2fd4));  /* 0x101564dcc */
    uint64_t v8_4e2c = (0x15587e947 & ~ 0xa2aa0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101564e2c */
    *(uint64_t *)(frame + 0x2944) = ((v8_4e2c - 0x1f72de947) < 0x58450000 ? 1 : 0);  /* 0x101564e44 */
    uint64_t v9_4e4c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2680);  /* 0x101564e4c */
    goto *(*(uint64_t *)(v9_4e4c + ((v8_4e2c - 0x1f72de947) < 0x58450000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101564e58 */
    *(uint64_t *)(frame + 0x2934) = 0;  /* 0x101564e5c */
    uint64_t v8_4e60 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2670);  /* 0x101564e60 */
    goto *(*(uint64_t *)(v8_4e60));  /* unresolved indirect jump */  /* 0x101564e6c */
    uint64_t v8_4e74 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101564e74 */
    *(uint64_t *)(frame + 0x2924) = v8_4e74;  /* 0x101564e78 */
    uint64_t v9_4e7c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2660);  /* 0x101564e7c */
    goto *(*(uint64_t *)(v9_4e7c + v8_4e74));  /* unresolved indirect jump */  /* 0x101564e88 */
    /* 0x101564ea8: umull x9, w8, w9 */
    uint64_t v9_4eac = 0x81200000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101564eac */
    uint64_t v8_4eb8 = (v9_4eac + (v9_4eac - 0xc1e63035)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101564eb8 */
    *(uint64_t *)(frame + 0x2914) = ((v8_4eb8 madd 0xebdd0000) < 0x1c940000 ? 1 : 0);  /* 0x101564ee0 */
    uint64_t v8_4f20 = (0x595b5069cda479f0 & ~ 0x595b50696dce79f0) | ~ 0x12dc0000 & (0x12dc0000 | ~ (0x595b5069cda479f0 & ~ 0x595b50696dce79f0));  /* 0x101564f20 */
    /* 0x101564f30: umull x9, w8, w9 */
    uint64_t v9_4f34 = 0x13740000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101564f34 */
    *(uint64_t *)(frame + 0x2904) = (0x2a10000 < (v9_4f34 + (v8_4f20 - v9_4f34)) ? 1 : 0);  /* 0x101564f50 */
    uint64_t v9_4f54 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2640);  /* 0x101564f54 */
    goto *(*(uint64_t *)(v9_4f54 + (0x2a10000 < (v9_4f34 + (v8_4f20 - v9_4f34)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101564f60 */
    ___error(0, t_4610, *(uint32_t *)(v8_2fd4));  /* 0x101564f64 */
    uint64_t v9_4fa4 = (0x7f3c1201 & ~ (0x49201201 & ~ 0x761c0000)) & ~ 0x5f290000 * (0x5f290000 & ~ (0x7f3c1201 & ~ (0x49201201 & ~ 0x761c0000)));  /* 0x101564fa4 */
    uint64_t v8_4fbc = (0x7f3c1201 & ~ (0x49201201 & ~ 0x761c0000)) | 0x5f290000 madd (0x7f3c1201 & ~ (0x49201201 & ~ 0x761c0000)) & 0x5f290000 | 0x1fab0000;  /* 0x101564fbc */
    *(uint64_t *)(frame + 0x28f4) = (v8_4fbc < 0xe5c50000 ? 1 : 0);  /* 0x101564fd0 */
    uint64_t v9_4fd8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2630);  /* 0x101564fd8 */
    goto *(*(uint64_t *)(v9_4fd8 + (v8_4fbc < 0xe5c50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101564fe4 */
    *(uint64_t *)(frame + 0x28e4) = ((0xf755e09f & ~ 0xb3fa0000) | ~ 0xf7ffe09f == 0xf3cf0000 ? 1 : 0);  /* 0x101565038 */
    uint64_t v10_503c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2620);  /* 0x10156503c */
    goto *(*(uint64_t *)(v10_503c + ((0xf755e09f & ~ 0xb3fa0000) | ~ 0xf7ffe09f == 0xf3cf0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101565048 */
    uint64_t v8_5050 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101565050 */
    *(uint64_t *)(frame + 0x28d4) = v8_5050;  /* 0x101565054 */
    uint64_t v9_5058 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2610);  /* 0x101565058 */
    goto *(*(uint64_t *)(v9_5058 + v8_5050));  /* unresolved indirect jump */  /* 0x101565064 */
    goto L_1015648f0;  /* 0x10156506c */
L_101565070:;
    goto L_101559014;  /* 0x101565070 */
L_101565074:;
    *(uint64_t *)(frame + 0x2df4) = v10_503c;  /* 0x101565074 */
    uint64_t v8_507c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x2b30)) + v10_503c);  /* 0x10156507c */
    goto *(v8_507c);  /* unresolved indirect jump */  /* 0x101565084 */
    /* 0x1015650d0: umull x9, w8, w9 */
    uint64_t v9_50d4 = 0x25f70000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015650d4 */
    *(uint64_t *)(frame + 0x24a4) = (0x29810000 != (v9_50d4 + (0xca520000 | ~ 0x429fafbbfea48c4c + 0x429fafbc2d1f8c4c) - v9_50d4) ? 1 : 0);  /* 0x1015650f0 */
    uint64_t v8_50f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x21e0)) + (0x29810000 != (v9_50d4 + (0xca520000 | ~ 0x429fafbbfea48c4c + 0x429fafbc2d1f8c4c) - v9_50d4) ? 1 : 0));  /* 0x1015650f8 */
    goto *(v8_50f8);  /* unresolved indirect jump */  /* 0x101565100 */
    uint64_t v0_5108 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x101565108 */
    uint64_t t_510c = sub_101551628(v0_5108, t_4610, *(uint32_t *)(v8_2fd4), *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)), v5_af30);  /* 0x10156510c */
    uint64_t v8_5154 = (0xbafb0000 & ~ 0x1b84fff3) | (0x1b84fff3 & ~ 0xbafb0000) ^ (0xbafb0000 & ~ 0x6bdd0000) | (0x6bdd0000 & ~ 0xbafb0000) | ~ (0x1b84fff3 | ~ 0x6bdd0000);  /* 0x101565154 */
    uint64_t v0_5178 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x101565178 */
    uint64_t t_517c = sub_101551628(v0_5178, t_4610, *(uint32_t *)(v8_2fd4), *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)), v5_af30);  /* 0x10156517c */
    *(uint64_t *)(frame + 0x2494) = ((v8_5154 & 0x73370000) > 0xd42e0000 ? 1 : 0);  /* 0x101565180 */
    uint64_t v8_5188 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x21d0)) + ((v8_5154 & 0x73370000) > 0xd42e0000 ? 1 : 0));  /* 0x101565188 */
    goto *(v8_5188);  /* unresolved indirect jump */  /* 0x101565190 */
    uint64_t v8_5198 = (t_517c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101565198 */
    *(uint64_t *)(frame + 0x2484) = v8_5198;  /* 0x10156519c */
    uint64_t v8_51a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x21c0)) + v8_5198);  /* 0x1015651a4 */
    goto *(v8_51a4);  /* unresolved indirect jump */  /* 0x1015651ac */
    uint64_t v0_51b4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x1015651b4 */
    uint64_t t_51b8 = sub_100008000(v0_51b4, t_4610, *(uint32_t *)(v8_2fd4), *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)), v5_af30);  /* 0x1015651b8 */
    uint64_t t_51bc = sub_1001badf4(t_51b8, t_4610, *(uint32_t *)(v8_2fd4), *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)), v5_af30);  /* 0x1015651bc */
    uint64_t v0_51c4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x1015651c4 */
    uint64_t t_51c8 = sub_101551628(v0_51c4, t_4610, *(uint32_t *)(v8_2fd4), *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)), v5_af30);  /* 0x1015651c8 */
    uint64_t v8_51d0 = (t_51c8 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015651d0 */
    *(uint64_t *)(frame + 0x2474) = v8_51d0;  /* 0x1015651d4 */
    uint64_t v8_51dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000))) + 0x21b0)) + v8_51d0);  /* 0x1015651dc */
    goto *(v8_51dc);  /* unresolved indirect jump */  /* 0x1015651e8 */
    /* 0x101565264: eon w10, w8, w9 */
    uint64_t v8_5278 = (0x81830000 | ~ (0x453c96ef | ~ 0x29170000) & ~ (0x453c96ef & ~ 0x29170000)) & ~ (0x453c96ef | ~ 0x29170000) + 0x61bd0000;  /* 0x101565278 */
    *(uint64_t *)(frame + 0x2244) = (v8_5278 > 0x5a190000 ? 1 : 0);  /* 0x10156528c */
    uint64_t v9_5290 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1f80);  /* 0x101565290 */
    goto *(*(uint64_t *)(v9_5290 + (v8_5278 > 0x5a190000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10156529c */
    /* 0x1015652a8: svc #0x80 */
    /* 0x1015652b0: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_1015652cc;  /* 0x1015652b8 */
L_1015652bc:;
    /* 0x1015652c8: svc #0x80 */
L_1015652cc:;
    uint64_t v16_52d0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x1015652d0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x220)) = v16_52d0;  /* 0x1015652dc */
    /* 0x1015652fc: umull x8, w8, w9 */
    uint64_t v8_5300 = (0xb578dc46 / 0x670ff43b) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101565300 */
    uint64_t v8_5324 = (0x9f950000 & ~ v8_5300) | (v8_5300 & ~ 0x9f950000) + (0x9f950000 & ~ v8_5300) | (v8_5300 & ~ 0x9f950000) ^ 0x87cc0000 - (0x9f950000 & ~ v8_5300) | (v8_5300 & ~ 0x9f950000) & ~ 0x87cc0000;  /* 0x101565324 */
    /* 0x101565340: svc #0x80 */
    /* 0x101565348: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_101565364;  /* 0x101565350 */
L_101565354:;
    /* 0x101565360: svc #0x80 */
L_101565364:;
    uint64_t v16_5368 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101565368 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x220)) = v16_5368;  /* 0x101565374 */
    *(uint64_t *)(frame + 0x2234) = (v8_5324 != 0x7be50000 ? 1 : 0);  /* 0x101565378 */
    uint64_t v8_537c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1f70);  /* 0x10156537c */
    goto *(*(uint64_t *)(v8_537c + (v8_5324 != 0x7be50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101565390 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xc8)) */  /* 0x1015653a0 */
    uint64_t v8_53e8 = (0xffffffffce2b4e88 & ~ 0xd9110000) - (0xd9110000 & ~ 0xffffffffce2b4e88) * 0xfb630000 + 0xc4280000 - (0xffffffffce2b4e88 & ~ 0xd9110000) - (0xd9110000 & ~ 0xffffffffce2b4e88) * 0xfb630000 & 0xc4280000;  /* 0x1015653e8 */
    *(uint64_t *)(frame + 0x20a4) = (v8_53e8 > 0x98ed0000 ? 1 : 0);  /* 0x1015653fc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x55250000 + 0x1de0)) + (v8_53e8 > 0x98ed0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101565414 */
    _objc_end_catch(0x56300000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101565418 */
    goto L_10155e094;  /* 0x10156541c */
L_101565420:;
    uint64_t t_5420 = sub_1001850e0(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)), v5_af30);  /* 0x101565420 */
L_101565424:;
    uint64_t v8_5444 = (0xbb5c6586 / 0xcf4fa594) | 0x56b00000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101565444 */
    /* 0x101565450: umull x8, w8, w9 */
    uint64_t v8_5454 = v8_5444 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101565454 */
    *(uint64_t *)(frame + 0x3834) = ((v8_5454 & 0xbbf30000) | (v8_5454 & ~ 0xbbf30000) >= 0x2ca50000 ? 1 : 0);  /* 0x101565480 */
    uint64_t v9_5488 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3570);  /* 0x101565488 */
    goto *(*(uint64_t *)(v9_5488 + ((v8_5454 & 0xbbf30000) | (v8_5454 & ~ 0xbbf30000) >= 0x2ca50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101565494 */
L_101565498:;
    /* 0x1015654cc: umull x8, w8, w9 */
    uint64_t v9_54e0 = ((0x0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) < 0x15ad0000 ? 1 : 0);  /* 0x1015654e0 */
    *(uint64_t *)(frame + 0x3824) = v9_54e0;  /* 0x1015654e8 */
    uint64_t v10_54ec = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3560);  /* 0x1015654ec */
    goto *(*(uint64_t *)(v10_54ec + v9_54e0));  /* unresolved indirect jump */  /* 0x1015654f8 */
    goto L_101565498;  /* 0x101565500 */
L_101565504:;
    /* indirect call through *(uint64_t *)(0x42f50000) */  /* 0x101565504 */
    uint64_t v8_5550 = (0x28c454ae / 0xe8b0bf1e) + 0xe4760000 - (0x28c454ae / 0xe8b0bf1e) & 0xe4760000 + (0xfa8f0000 & ~ (0x28c454ae / 0xe8b0bf1e) + 0xe4760000 - (0x28c454ae / 0xe8b0bf1e) & 0xe4760000 ^ 0xfa8f0000 - 0xfa8f0000);  /* 0x101565550 */
    *(uint64_t *)(frame + 0x3814) = ((v8_5550 | 0x4ade0000) madd (v8_5550 & 0x4ade0000) > 0xda5a0000 ? 1 : 0);  /* 0x101565588 */
    *(uint64_t *)(frame + 0x3804) = ((0x454c0000 | ~ 0x43ecfad518800000 + 0x43ecfad518800000) != 0x860000 ? 1 : 0);  /* 0x1015655e0 */
    uint64_t v9_55e4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3540);  /* 0x1015655e4 */
    goto *(*(uint64_t *)(v9_55e4 + ((0x454c0000 | ~ 0x43ecfad518800000 + 0x43ecfad518800000) != 0x860000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015655f0 */
    uint64_t t_55f4 = (uint64_t)_getpid();  /* 0x1015655f4 */
    uint64_t v8_55fc = (t_55f4 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015655fc */
    *(uint64_t *)(frame + 0x37f4) = v8_55fc;  /* 0x101565600 */
    uint64_t v9_5604 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3530);  /* 0x101565604 */
    goto *(*(uint64_t *)(v9_5604 + v8_55fc));  /* unresolved indirect jump */  /* 0x101565610 */
    *(uint64_t *)(frame + 0x37e4) = 0x1;  /* 0x101565650 */
    *(uint64_t *)(frame + 0x37d4) = ((0xdf7fffcf & ~ 0x697a0000 - 0x19585ff9e) madd 0xce2c0000 + 0x194920000 < 0x1aa20000 ? 1 : 0);  /* 0x1015656b0 */
    uint64_t v9_56b4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3510);  /* 0x1015656b4 */
    goto *(*(uint64_t *)(v9_56b4 + ((0xdf7fffcf & ~ 0x697a0000 - 0x19585ff9e) madd 0xce2c0000 + 0x194920000 < 0x1aa20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015656c0 */
    _kill(t_55f4, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015656c8 */
    uint64_t v8_56d0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1015656d0 */
    *(uint64_t *)(0x5c430000) = *(uint32_t *)(v8_56d0);  /* 0x1015656d8 */
    /* 0x101565710: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x37b4) = ((0xf3e087 / 0x8f8e3c5a) | 0xedff0000 + 0xae0c0000 >> (*(uint32_t *)(v8_56d0)) < 0x1ea20000 ? 1 : 0);  /* 0x101565728 */
    *(uint64_t *)(frame + 0x37a4) = 0;  /* 0x10156572c */
    uint64_t v8_5730 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x34e0);  /* 0x101565730 */
    goto *(*(uint64_t *)(v8_5730));  /* unresolved indirect jump */  /* 0x10156573c */
    _nanosleep(0x5c430000, 0x5c430000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101565748 */
    *(uint64_t *)(frame + 0x3794) = 0x0;  /* 0x1015657c8 */
    uint64_t v9_57cc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x34d0);  /* 0x1015657cc */
    goto *(*(uint64_t *)(v9_57cc + 0x0));  /* unresolved indirect jump */  /* 0x1015657d8 */
    uint64_t v10_57ec = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) & ~ 0xa4753760;  /* 0x1015657ec */
    uint64_t v8_57f0 = 0xa4753760 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015657f0 */
    uint64_t v11_57f4 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) & ~ 0x10af4f6e;  /* 0x1015657f4 */
    uint64_t v9_57f8 = 0x10af4f6e & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015657f8 */
    /* 0x10156581c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3784) = ((v10_57ec | v8_57f0) ^ (v11_57f4 | v9_57f8) ^ 0xc3b60000 >> (*(uint32_t *)(v8_56d0)) == 0x3acd0000 ? 1 : 0);  /* 0x101565834 */
    uint64_t v9_5838 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x34c0);  /* 0x101565838 */
    uint64_t v8_583c = *(uint64_t *)(v9_5838 + ((v10_57ec | v8_57f0) ^ (v11_57f4 | v9_57f8) ^ 0xc3b60000 >> (*(uint32_t *)(v8_56d0)) == 0x3acd0000 ? 1 : 0));  /* 0x10156583c */
    goto *(v8_583c);  /* unresolved indirect jump */  /* 0x101565844 */
    *(uint64_t *)(frame + 0x3774) = (0 == (*(uint32_t *)(v8_56d0)) ? 1 : 0);  /* 0x101565850 */
    uint64_t v9_5854 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x34b0);  /* 0x101565854 */
    goto *(*(uint64_t *)(v9_5854 + (0 == (*(uint32_t *)(v8_56d0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101565860 */
    ___error(0, 0x5c430000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101565864 */
    uint64_t v8_58a0 = (0x9740a729 & ~ 0xe7098970) * (*(uint32_t *)(v8_56d0) + 0x29c60000) | 0xb20c0000 & ~ (0x9740a729 & ~ 0xe7098970) * (*(uint32_t *)(v8_56d0) + 0x29c60000) ^ 0xb20c0000;  /* 0x1015658a0 */
    *(uint64_t *)(frame + 0x3764) = ((v8_58a0 | 0xd6e70000) != 0x57ef0000 ? 1 : 0);  /* 0x1015658c0 */
    uint64_t v9_58c4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x34a0);  /* 0x1015658c4 */
    goto *(*(uint64_t *)(v9_58c4 + ((v8_58a0 | 0xd6e70000) != 0x57ef0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015658d8 */
    *(uint64_t *)(frame + 0x3754) = 0x0;  /* 0x101565920 */
    uint64_t v12_5924 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3490);  /* 0x101565924 */
    goto *(*(uint64_t *)(v12_5924 + 0x0));  /* unresolved indirect jump */  /* 0x101565930 */
    *(uint64_t *)(frame + 0x3754) = 0x0;  /* 0x101565978 */
    uint64_t v12_597c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3490);  /* 0x10156597c */
    goto *(*(uint64_t *)(v12_597c + 0x0));  /* unresolved indirect jump */  /* 0x101565988 */
    *(uint64_t *)(frame + 0x3744) = ((*(uint32_t *)(0)) == (*(uint32_t *)(v8_56d0)) ? 1 : 0);  /* 0x101565994 */
    uint64_t v9_5998 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3480);  /* 0x101565998 */
    goto *(*(uint64_t *)(v9_5998 + ((*(uint32_t *)(0)) == (*(uint32_t *)(v8_56d0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015659a4 */
    goto L_101565424;  /* 0x1015659a8 */
L_1015659ac:;
L_1015659b0:;
    uint64_t v8_59ec = (0xe52330e0 | ~ 0xde3708bf) & ~ (0xe52330e0 & ~ 0xde3708bf) + (0xe52330e0 | ~ 0xde3708bf) & ~ (0xe52330e0 & ~ 0xde3708bf) ^ 0xc9a0000;  /* 0x1015659ec */
    uint64_t v8_5a10 = (v8_59ec - (0xe52330e0 | ~ 0xde3708bf) & ~ (0xe52330e0 & ~ 0xde3708bf) & ~ 0xc9a0000) * 0xd8c30000 + 0xbeec0000 - (v8_59ec - (0xe52330e0 | ~ 0xde3708bf) & ~ (0xe52330e0 & ~ 0xde3708bf) & ~ 0xc9a0000) * 0xd8c30000 & 0xbeec0000;  /* 0x101565a10 */
    *(uint64_t *)(frame + 0x36f4) = (v8_5a10 != 0xef010000 ? 1 : 0);  /* 0x101565a24 */
    *(uint64_t *)(frame + 0x36e4) = ((0x8d4ac097 / 0xacc6fe77) madd 0x8d4f0000 == 0xcea50000 ? 1 : 0);  /* 0x101565a60 */
    uint64_t v13_5a68 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_56d0))) + 0x3420)) + ((0x8d4ac097 / 0xacc6fe77) madd 0x8d4f0000 == 0xcea50000 ? 1 : 0));  /* 0x101565a68 */
    goto *(v13_5a68);  /* unresolved indirect jump */  /* 0x101565a70 */
    *(uint64_t *)(frame + 0x36d4) = 0x3e810000;  /* 0x101565a74 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_56d0))) + 0x3410)) + 0x3e810000));  /* unresolved indirect jump */  /* 0x101565a84 */
    uint64_t v9_5aec = (0xc2870000 | ~ 0x20a15ec09e4a8370) & ~ (0x20a15ec09e4a8370 & ~ 0x3d780000) ^ 0x3400000 & ~ 0xaca10000 | ~ (0xc2870000 | ~ 0x20a15ec09e4a8370) & ~ (0x20a15ec09e4a8370 & ~ 0x3d780000) ^ 0x88200000 | ~ 0xaca10000;  /* 0x101565aec */
    *(uint64_t *)(frame + 0x36c4) = (v9_5aec < 0x54c70000 ? 1 : 0);  /* 0x101565b00 */
    uint64_t v14_5b44 = (0x9cf59be9 & ~ 0x60313d46) | 0x8d870000 + 0x7d7e0000 - (0x7d7e0000 & (0x9cf59be9 & ~ 0x60313d46) | 0x8d870000) | 0x86fe0000;  /* 0x101565b44 */
    *(uint64_t *)(frame + 0x36b4) = (v14_5b44 < 0xded0000 ? 1 : 0);  /* 0x101565b50 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_56d0))) + 0x33f0)) + (v14_5b44 < 0xded0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101565b60 */
    *(uint64_t *)(frame + 0x3314) = ((0x10580000 | ~ (0x112d89076 | ~ 0x7d7e0000)) + 0x6f7e0000 & 0xa0a0000 > 0x72910000 ? 1 : 0);  /* 0x101565bb4 */
    uint64_t v10_5bbc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_56d0))) + 0x3050)) + ((0x10580000 | ~ (0x112d89076 | ~ 0x7d7e0000)) + 0x6f7e0000 & 0xa0a0000 > 0x72910000 ? 1 : 0));  /* 0x101565bbc */
    goto *(v10_5bbc);  /* unresolved indirect jump */  /* 0x101565bc4 */
    *(uint64_t *)(frame + 0x3304) = ((*(uint32_t *)(0)) == (*(uint32_t *)(v8_56d0)) ? 1 : 0);  /* 0x101565bd0 */
    uint64_t v8_5bd8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_56d0))) + 0x3040)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(v8_56d0)) ? 1 : 0));  /* 0x101565bd8 */
    goto *(v8_5bd8);  /* unresolved indirect jump */  /* 0x101565bf0 */
    ___error(0, 0x5c430000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101565bf4 */
    /* 0x101565c58: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x32f4) = ((0xe54ac6f6 & ~ 0x60bfc6f6) & 0x5b6e0000 >> (*(uint32_t *)(v8_56d0)) > 0x2fbb0000 ? 1 : 0);  /* 0x101565c70 */
    uint64_t v11_5c78 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_56d0))) + 0x3030)) + ((0xe54ac6f6 & ~ 0x60bfc6f6) & 0x5b6e0000 >> (*(uint32_t *)(v8_56d0)) > 0x2fbb0000 ? 1 : 0));  /* 0x101565c78 */
    goto *(v11_5c78);  /* unresolved indirect jump */  /* 0x101565c80 */
    *(uint64_t *)(frame + 0x2be4) = 0x1;  /* 0x101565ccc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1a9e0000 + 0x2920)) + 0x1));  /* unresolved indirect jump */  /* 0x101565cdc */
    /* 0x101565d00: umull x8, w8, w9 */
    uint64_t v8_5d24 = (0x1168c5a5f >> (*(uint32_t *)(v8_56d0))) ^ 0x27d80000 + (0x1168c5a5f >> (*(uint32_t *)(v8_56d0))) & 0x27d80000 & 0x20980000;  /* 0x101565d24 */
    *(uint64_t *)(frame + 0x2bd4) = (v8_5d24 != 0x85e0000 ? 1 : 0);  /* 0x101565d3c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1a9e0000 + 0x2910)) + (v8_5d24 != 0x85e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101565d4c */
    /* indirect call through *(uint64_t *)(0) */  /* 0x101565d50 */
    _getpid();  /* 0x101565d54 */
    *(uint64_t *)(frame + 0x2bc4) = *(uint32_t *)(v8_56d0);  /* 0x101565d5c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_56d0))) + 0x2900)) + 0x8));  /* unresolved indirect jump */  /* 0x101565d70 */
    uint64_t v9_5da8 = (0x8ac088ab / 0x1a412de3) & 0xc4bd0000 + 0x711e0000 & ~ 0x2f770000 * (0x2f770000 & ~ (0x8ac088ab / 0x1a412de3) & 0xc4bd0000 + 0x711e0000);  /* 0x101565da8 */
    uint64_t v8_5db4 = (0x8ac088ab / 0x1a412de3) & 0xc4bd0000 + 0x711e0000 | 0x2f770000 madd (0x8ac088ab / 0x1a412de3) & 0xc4bd0000 + 0x711e0000 & 0x2f770000;  /* 0x101565db4 */
    *(uint64_t *)(frame + 0x2bb4) = (v8_5db4 < 0xc2cb0000 ? 1 : 0);  /* 0x101565dc8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_56d0))) + 0x28f0)) + (v8_5db4 < 0xc2cb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101565dd8 */
    *(uint64_t *)(frame + 0x2ba4) = (0 > (*(uint32_t *)(v8_56d0)) ? 1 : 0);  /* 0x101565de4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_56d0))) + 0x28e0)) + (0 > (*(uint32_t *)(v8_56d0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101565df8 */
    _kill(0, *(uint32_t *)(v8_56d0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101565e00 */
    *(uint64_t *)(frame + 0x2b94) = 0x1;  /* 0x101565e5c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_56d0))) + 0x28d0)) + 0x1));  /* unresolved indirect jump */  /* 0x101565e6c */
L_101565e70:;
    uint64_t v8_5ebc = (0xf7e871a7 / 0x6968362e) ^ 0x42d40000 | 0x7f3e0000 madd (0xf7e871a7 / 0x6968362e) ^ 0x42d40000 & 0x7f3e0000 + 0xb1a00000;  /* 0x101565ebc */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe8)) = *(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000);  /* 0x101565ee0 */
    *(uint64_t *)(frame + 0x2b84) = (v8_5ebc != 0x8f080000 ? 1 : 0);  /* 0x101565ee4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_56d0))) + 0x28c0)) + (v8_5ebc != 0x8f080000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101565ef4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe8)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000);  /* 0x101565f08 */
    goto L_101565e70;  /* 0x101565f0c */
L_101565f10:;
    *(uint64_t *)(frame + 0x2b64) = 0;  /* 0x101565f10 */
    uint64_t v9_5f38 = 0x162b6c865 | ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x101565f38 */
    uint64_t v8_5f3c = 0x162b6c865 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x101565f3c */
    *(uint64_t *)(frame + 0x2b54) = ((0x3e810000 | ~ (v8_5f3c | ~ v9_5f38)) madd (0x3e810000 & ~ (v8_5f3c | ~ v9_5f38)) | 0xe8870000 != 0xda410000 ? 1 : 0);  /* 0x101565f80 */
    uint64_t v8_5f88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0x2890)) + ((0x3e810000 | ~ (v8_5f3c | ~ v9_5f38)) madd (0x3e810000 & ~ (v8_5f3c | ~ v9_5f38)) | 0xe8870000 != 0xda410000 ? 1 : 0));  /* 0x101565f88 */
    goto *(v8_5f88);  /* unresolved indirect jump */  /* 0x101565f90 */
    uint64_t t_5fa0 = (uint64_t)_nanosleep(*(uint64_t *)(frame + 0xe8), *(uint64_t *)(frame + 0xe8), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101565fa0 */
    *(uint64_t *)(frame + 0x2b44) = (t_5fa0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101565fac */
    uint64_t v8_5fb4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0x2880)) + (t_5fa0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x101565fb4 */
    goto *(v8_5fb4);  /* unresolved indirect jump */  /* 0x101565fbc */
    /* 0x10156601c: umull x8, w8, w9 */
    uint64_t v8_6030 = ((0x1fcf1e98309aac00 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) > 0x23020000 ? 1 : 0);  /* 0x101566030 */
    *(uint64_t *)(frame + 0x2b34) = v8_6030;  /* 0x101566034 */
    *(uint64_t *)(frame + 0x2b24) = ((0x56300000 | ~ 0x10020000 + 0x10020000) != 0x94f60000 ? 1 : 0);  /* 0x10156607c */
    uint64_t v8_6084 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0x2860)) + ((0x56300000 | ~ 0x10020000 + 0x10020000) != 0x94f60000 ? 1 : 0));  /* 0x101566084 */
    goto *(v8_6084);  /* unresolved indirect jump */  /* 0x10156608c */
    ___error(t_5fa0, *(uint64_t *)(frame + 0xe8), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101566090 */
    *(uint64_t *)(frame + 0x2b14) = 0x1;  /* 0x1015660cc */
    uint64_t v8_60d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0x2850)) + 0x1);  /* 0x1015660d8 */
    goto *(v8_60d8);  /* unresolved indirect jump */  /* 0x1015660e0 */
L_1015660e4:;
    /* 0x101566100: umull x8, w8, w9 */
    uint64_t v8_611c = (0xffdf7ddd >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) | 0xae20000 * 0x74c20000;  /* 0x10156611c */
    *(uint64_t *)(frame + 0x2b04) = (v8_611c > 0xe6e60000 ? 1 : 0);  /* 0x101566134 */
    uint64_t v9_613c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0x2840)) + (v8_611c > 0xe6e60000 ? 1 : 0));  /* 0x10156613c */
    goto *(v9_613c);  /* unresolved indirect jump */  /* 0x101566144 */
    *(uint64_t *)(frame + 0x2af4) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101566150 */
    uint64_t v8_615c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0x2830)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10156615c */
    goto *(v8_615c);  /* unresolved indirect jump */  /* 0x101566164 */
    goto L_1015660e4;  /* 0x101566168 */
L_10156616c:;
    uint64_t v8_6184 = (0x1ab36458 | ~ 0x9a182485 + 0x9a182485) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x101566184 */
    uint64_t v8_61c0 = (v8_6184 | 0xa6920000) madd (v8_6184 & 0xa6920000) + (0x44570000 & ~ (v8_6184 | 0xa6920000) madd (v8_6184 & 0xa6920000) ^ 0x44570000 - 0x44570000);  /* 0x1015661c0 */
    *(uint64_t *)(frame + 0x2ae4) = ((v8_61c0 & ~ 0x18a20000) - (0x18a20000 & ~ v8_61c0) > 0xf450000 ? 1 : 0);  /* 0x1015661e8 */
    uint64_t v9_6218 = 0xe75949ba874aee6 ^ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x101566218 */
    uint64_t v8_621c = 0xe75949ba874aee6 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x10156621c */
    uint64_t v8_6234 = (v8_621c << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) - v9_6218 | 0x1a3c0000 - (sp + (*(uint32_t *)(v8_56d0)));  /* 0x101566234 */
    *(uint64_t *)(frame + 0x2ad4) = ((v8_6234 - 0xcf4d0000) + (sp + (*(uint32_t *)(v8_56d0))) != 0xd8e90000 ? 1 : 0);  /* 0x101566258 */
    uint64_t v8_6260 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0x2810)) + ((v8_6234 - 0xcf4d0000) + (sp + (*(uint32_t *)(v8_56d0))) != 0xd8e90000 ? 1 : 0));  /* 0x101566260 */
    goto *(v8_6260);  /* unresolved indirect jump */  /* 0x101566268 */
L_101566270:;
    *(uint64_t *)(frame + 0x2a84) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000);  /* 0x101566288 */
    /* 0x1015662cc: umull x14, w14, w12 */
    uint64_t v14_62dc = (0x377de44deb98cae >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) ^ 0x95970000 + (0x377de44deb98cae >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) & 0x95970000;  /* 0x1015662dc */
    *(uint64_t *)(frame + 0x2a74) = (v14_62dc < 0xb7ba0000 ? 1 : 0);  /* 0x1015662e8 */
    uint64_t v14_62f0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0x27b0)) + (v14_62dc < 0xb7ba0000 ? 1 : 0));  /* 0x1015662f0 */
    goto *(v14_62f0);  /* unresolved indirect jump */  /* 0x1015662f8 */
    *(uint64_t *)(frame + 0x2a64) = *(uint32_t *)(v8_2fd4);  /* 0x101566300 */
    uint64_t v8_6308 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0x27a0)) + *(uint32_t *)(v8_2fd4));  /* 0x101566308 */
    goto *(v8_6308);  /* unresolved indirect jump */  /* 0x101566310 */
    *(uint64_t *)(frame + 0x2a54) = 0;  /* 0x101566318 */
    /* 0x10156634c: umull x13, w13, w11 */
    uint64_t v13_6350 = (0xc19e3e3b & ~ 0xbcd12e45) & 0xfc8b0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x101566350 */
    *(uint64_t *)(frame + 0x2a44) = ((v13_6350 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) > 0x956c0000 ? 1 : 0);  /* 0x101566360 */
    uint64_t v13_6368 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0x2780)) + ((v13_6350 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) > 0x956c0000 ? 1 : 0));  /* 0x101566368 */
    goto *(v13_6368);  /* unresolved indirect jump */  /* 0x101566370 */
    uint64_t t_6380 = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)), v5_af30);  /* 0x101566380 */
    *(uint64_t *)(frame + 0x238) = 0;  /* 0x101566384 */
    goto L_101566398;  /* 0x101566388 */
L_10156638c:;
    _objc_begin_catch(t_6380, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2fd4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156638c */
    *(uint64_t *)(frame + 0x238) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000);  /* 0x101566394 */
L_101566398:;
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = ((0xf51b0000 | ~ 0xd039fff7 + 0xd039fff7) != 0xbfaf0000 ? 1 : 0);  /* 0x101566428 */
    uint64_t v8_6430 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0x4000)) + ((0xf51b0000 | ~ 0xd039fff7 + 0xd039fff7) != 0xbfaf0000 ? 1 : 0));  /* 0x101566430 */
    goto *(v8_6430);  /* unresolved indirect jump */  /* 0x101566444 */
    /* 0x101566450: svc #0x80 */
    /* 0x101566458: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) goto L_101566474;  /* 0x101566460 */
L_101566464:;
    /* 0x101566470: svc #0x80 */
L_101566474:;
    *(uint64_t *)(0x3e810000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101566480 */
    /* 0x10156648c: svc #0x80 */
    /* 0x101566494: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) goto L_1015664b0;  /* 0x10156649c */
L_1015664a0:;
    /* 0x1015664ac: svc #0x80 */
L_1015664b0:;
    *(uint64_t *)(0x3e810000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x1015664bc */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0x3fec) = 0;  /* 0x1015664c0 */
    uint64_t v8_64c8 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0x3ff0));  /* 0x1015664c8 */
    goto *(v8_64c8);  /* unresolved indirect jump */  /* 0x1015664d0 */
    uint64_t v10_64dc = (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0x4000)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x1015664dc */
    uint64_t v11_64e8 = (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0x4000)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x1015664e8 */
    uint64_t v11_64f0 = (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0x4000)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x1015664f0 */
    uint64_t v9_64f4 = (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0x4000)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x1015664f4 */
    /* 0x101566508: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x238) = (v9_64f4 madd v11_64f0) + (v8_64c8 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)));  /* 0x101566514 */
    uint64_t v8_651c = ((v9_64f4 madd v11_64f0) + (v8_64c8 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) > (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) ? 1 : 0);  /* 0x10156651c */
    *(uint64_t *)(frame + 0x3424) = v8_651c;  /* 0x101566520 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3160)) + v8_651c));  /* unresolved indirect jump */  /* 0x101566530 */
    uint64_t v12_658c = (0x41026a49 & ~ 0x964fc9f8) - (0x964fc9f8 & ~ 0x41026a49) + 0xf6990000 & ~ 0xd4ca0000 * (0xd4ca0000 & ~ (0x41026a49 & ~ 0x964fc9f8) - (0x964fc9f8 & ~ 0x41026a49) + 0xf6990000);  /* 0x10156658c */
    uint64_t v10_6598 = (0x41026a49 & ~ 0x964fc9f8) - (0x964fc9f8 & ~ 0x41026a49) + 0xf6990000 | 0xd4ca0000 madd (0x41026a49 & ~ 0x964fc9f8) - (0x964fc9f8 & ~ 0x41026a49) + 0xf6990000 & 0xd4ca0000;  /* 0x101566598 */
    *(uint64_t *)(frame + 0x3414) = ((v10_6598 ^ 0xdd990000) + (v10_6598 & 0xdd990000) != 0xbd2b0000 ? 1 : 0);  /* 0x1015665c0 */
    uint64_t v10_65c8 = *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3150)) + ((v10_6598 ^ 0xdd990000) + (v10_6598 & 0xdd990000) != 0xbd2b0000 ? 1 : 0));  /* 0x1015665c8 */
    goto *(v10_65c8);  /* unresolved indirect jump */  /* 0x1015665d0 */
    /* 0x1015665f0: umull x10, w10, w11 */
    uint64_t v11_65fc = (0xb4f54c524408215 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) - 0xf7dc0000 & ~ 0x62f10000;  /* 0x1015665fc */
    uint64_t v12_6600 = (0xb4f54c524408215 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) - 0xf7dc0000 ^ 0x62f10000;  /* 0x101566600 */
    uint64_t v10_6604 = (0xb4f54c524408215 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) - 0xf7dc0000 + v12_6600;  /* 0x101566604 */
    *(uint64_t *)(frame + 0x3404) = ((v10_6604 - v11_65fc) != 0xe1a90000 ? 1 : 0);  /* 0x10156661c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3140)) + ((v10_6604 - v11_65fc) != 0xe1a90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10156662c */
    uint64_t t_663c = (uint64_t)_socket(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x10156663c */
    *(uint64_t *)(frame + 0x33f4) = t_663c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x10156664c */
    uint64_t v8_6654 = *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3130)) + t_663c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)));  /* 0x101566654 */
    goto *(v8_6654);  /* unresolved indirect jump */  /* 0x10156665c */
    uint64_t v8_6664 = (v9_64f4 madd v11_64f0) + (v8_64c8 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) - 0xddefb92512450000;  /* 0x101566664 */
    *(uint64_t *)(frame + 0x1e8) = v8_6664 + (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0xddefb92512450000;  /* 0x101566670 */
    *(uint64_t *)(frame + 0x33e4) = 0;  /* 0x10156667c */
    *(uint64_t *)(frame + 0x33d4) = ((0x31100000 | ~ (0x12100010 | ~ 0x7e150000) & ~ 0x12100000) & 0x3b710000 == 0xffa80000 ? 1 : 0);  /* 0x1015666cc */
    uint64_t v14_66d4 = *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3110)) + ((0x31100000 | ~ (0x12100010 | ~ 0x7e150000) & ~ 0x12100000) & 0x3b710000 == 0xffa80000 ? 1 : 0));  /* 0x1015666d4 */
    goto *(v14_66d4);  /* unresolved indirect jump */  /* 0x1015666dc */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + -0x10) = 0;  /* 0x1015666e0 */
    uint64_t t_66ec = (uint64_t)_fcntl(t_663c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x1015666ec */
    *(uint64_t *)(frame + 0x33d4) = t_66ec >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x1015666fc */
    uint64_t v8_6704 = *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3100)) + t_66ec >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)));  /* 0x101566704 */
    goto *(v8_6704);  /* unresolved indirect jump */  /* 0x10156670c */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + -0x10) = t_66ec | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x101566714 */
    _fcntl(t_663c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x101566720 */
    *(uint64_t *)(frame + 0x33d4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000);  /* 0x101566734 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x30f0)) + 0x8));  /* unresolved indirect jump */  /* 0x101566744 */
    *(uint64_t *)(frame + 0x33c4) = ((0xd9ffdc2e & ~ (0xd93ddc2e & ~ 0xc8f30000)) & 0x5a230000 ^ 0x427f0000 < 0xe3580000 ? 1 : 0);  /* 0x101566794 */
    uint64_t v9_679c = *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x30e0)) + ((0xd9ffdc2e & ~ (0xd93ddc2e & ~ 0xc8f30000)) & 0x5a230000 ^ 0x427f0000 < 0xe3580000 ? 1 : 0));  /* 0x10156679c */
    goto *(v9_679c);  /* unresolved indirect jump */  /* 0x1015667a4 */
    *(uint64_t *)(frame + 0x33b4) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015667b4 */
    uint64_t v8_67bc = *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x30d0)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015667bc */
    goto *(v8_67bc);  /* unresolved indirect jump */  /* 0x1015667c4 */
    _close(t_663c);  /* 0x1015667cc */
    goto L_101567158;  /* 0x1015667d0 */
L_1015667d4:;
    *(uint64_t *)(frame + 0x33a4) = ((0x92cf0000 | ~ 0xffffffff3c32e5e7 + 0xffffffffe3f1e5e7) < 0x554a0000 ? 1 : 0);  /* 0x101566828 */
    /* 0x101566864: umull x14, w14, w11 */
    uint64_t v14_6868 = (0x1f9d512d & ~ 0x30269958 - 0x4f5919a2) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x101566868 */
    *(uint64_t *)(frame + 0x3394) = ((v14_6868 | 0x3d5b0000) ^ 0x75c0000 + (v14_6868 | 0x3d5b0000) & 0x75c0000 > 0xd5af0000 ? 1 : 0);  /* 0x101566884 */
    uint64_t v14_688c = *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x30b0)) + ((v14_6868 | 0x3d5b0000) ^ 0x75c0000 + (v14_6868 | 0x3d5b0000) & 0x75c0000 > 0xd5af0000 ? 1 : 0));  /* 0x10156688c */
    goto *(v14_688c);  /* unresolved indirect jump */  /* 0x101566894 */
    uint64_t t_68a4 = (uint64_t)_connect(t_663c, *(uint64_t *)(frame + 0xf8), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x1015668a4 */
    *(uint64_t *)(frame + 0x1f0) = t_68a4;  /* 0x1015668a8 */
    uint64_t v9_68e0 = (0x663975b8 & ~ 0x511af51f - 0x663975b8 + 0x372380a7) & ~ (0x663975b8 & ~ 0x511af51f - 0x663975b8 + 0x372380a7) ^ 0xe410000;  /* 0x1015668e0 */
    /* 0x1015668fc: umull x9, w9, w10 */
    uint64_t v9_6900 = (v9_68e0 + 0x78890000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x101566900 */
    *(uint64_t *)(frame + 0x3384) = (v9_6900 == 0x60aa0000 ? 1 : 0);  /* 0x101566914 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x30a0)) + (v9_6900 == 0x60aa0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101566924 */
    *(uint64_t *)(frame + 0x3a14) = (t_68a4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101566934 */
    uint64_t v8_693c = *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3730)) + (t_68a4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10156693c */
    goto *(v8_693c);  /* unresolved indirect jump */  /* 0x101566944 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x188)) */  /* 0x101566950 */
    *(uint64_t *)(frame + 0x3a04) = 0x1;  /* 0x1015669cc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3720)) + 0x1));  /* unresolved indirect jump */  /* 0x1015669e0 */
    /* 0x101566a44: ccmp x11, #0, #4, ne */
    *(uint64_t *)(frame + 0x39f4) = 0x1;  /* 0x101566a4c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3710)) + 0x1));  /* unresolved indirect jump */  /* 0x101566a5c */
    *(uint64_t *)(frame + 0x39e4) = (t_68a4 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101566a60 */
    uint64_t v8_6a68 = *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3700)) + (t_68a4 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x101566a68 */
    goto *(v8_6a68);  /* unresolved indirect jump */  /* 0x101566a74 */
    uint64_t v17_6ac8 = ((*(uint64_t *)(*(uint64_t *)(frame + 0x190))) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101566ac8 */
    *(uint64_t *)(frame + 0x39d4) = v17_6ac8;  /* 0x101566acc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x36f0)) + v17_6ac8));  /* unresolved indirect jump */  /* 0x101566ae0 */
    uint64_t v8_6b44 = (0xd5a87fc2 | ~ 0x725fdca1) & ~ (0xd5a87fc2 & ~ 0x725fdca1) | 0xbdd90000 - 0x64ef0000 ^ 0x40400000 + (0xd5a87fc2 | ~ 0x725fdca1) & ~ (0xd5a87fc2 & ~ 0x725fdca1) | 0xbdd90000 - 0x64ef0000 & 0x40400000;  /* 0x101566b44 */
    *(uint64_t *)(frame + 0x3904) = (v8_6b44 > 0xaceb0000 ? 1 : 0);  /* 0x101566b58 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3620)) + (v8_6b44 > 0xaceb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101566b68 */
    uint64_t t_6b74 = sub_101551628(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x36f0)) + v17_6ac8), *(uint64_t *)(*(uint64_t *)(frame + 0x190)), *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)), v5_af30);  /* 0x101566b74 */
    uint64_t v8_6bac = (0xf0080000 & ~ (0x1aa71783 & ~ 0xc7b5ab9a - 0x1aa71783 + 0xdd12bc19)) | (0x1aa71783 & ~ 0xc7b5ab9a - 0x1aa71783 + 0xdd12bc19) & ~ 0xf0080000;  /* 0x101566bac */
    uint64_t v8_6bbc = (v8_6bac ^ (0xf0080000 & ~ 0xcf6b0000) | (0xcf6b0000 & ~ 0xf0080000)) | ~ (0x1aa71783 & ~ 0xc7b5ab9a - 0x1aa71783 + 0xdd12bc19) | ~ 0xcf6b0000;  /* 0x101566bbc */
    uint64_t t_6be8 = sub_101551628(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x36f0)) + v17_6ac8), *(uint64_t *)(*(uint64_t *)(frame + 0x190)), *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)), v5_af30);  /* 0x101566be8 */
    *(uint64_t *)(frame + 0x38f4) = ((v8_6bbc ^ 0x5ba0000) | 0xd4250000 < 0x51ef0000 ? 1 : 0);  /* 0x101566bec */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3610)) + ((v8_6bbc ^ 0x5ba0000) | 0xd4250000 < 0x51ef0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101566bfc */
    *(uint64_t *)(frame + 0x38e4) = (t_6be8 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101566c08 */
    uint64_t v8_6c10 = *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3600)) + (t_6be8 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x101566c10 */
    goto *(v8_6c10);  /* unresolved indirect jump */  /* 0x101566c18 */
    uint64_t v9_6c8c = (0x5baf0000 & ~ (0x76e0a59ae9d4f6 | ~ 0x7510000) & (0x7510000 | ~ 0x76e0a59ae9d4f6)) + (0x5baf0000 | ~ (0x76e0a59ae9d4f6 | ~ 0x7510000) & (0x7510000 | ~ 0x76e0a59ae9d4f6));  /* 0x101566c8c */
    *(uint64_t *)(frame + 0x38d4) = (v9_6c8c > 0x8c600000 ? 1 : 0);  /* 0x101566ca0 */
    /* 0x101566cd4: umull x14, w14, w12 */
    uint64_t v15_6ce4 = (0x6f15e7fd >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) & ~ 0x399f0000 * (0x399f0000 & ~ (0x6f15e7fd >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))));  /* 0x101566ce4 */
    uint64_t v14_6cf0 = (0x6f15e7fd >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) | 0x399f0000 madd (0x6f15e7fd >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) & 0x399f0000;  /* 0x101566cf0 */
    *(uint64_t *)(frame + 0x38c4) = (v14_6cf0 > 0xbe710000 ? 1 : 0);  /* 0x101566cfc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x35e0)) + (v14_6cf0 > 0xbe710000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101566d0c */
    uint64_t t_6d18 = sub_100008000(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x36f0)) + v17_6ac8), *(uint64_t *)(*(uint64_t *)(frame + 0x190)), *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)), v5_af30);  /* 0x101566d18 */
    uint64_t t_6d1c = sub_1001badf4(t_6d18, *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x36f0)) + v17_6ac8), *(uint64_t *)(*(uint64_t *)(frame + 0x190)), *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)), v5_af30);  /* 0x101566d1c */
    uint64_t v8_6d68 = (0x2a62d1ee / 0xc17c1267) & 0x4c0000 ^ 0x2af0000 * (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x5f940000);  /* 0x101566d68 */
    *(uint64_t *)(frame + 0x38b4) = (v8_6d68 > 0x29f50000 ? 1 : 0);  /* 0x101566d7c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x35d0)) + (v8_6d68 > 0x29f50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101566d8c */
    uint64_t t_6d98 = sub_101551628(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x36f0)) + v17_6ac8), *(uint64_t *)(*(uint64_t *)(frame + 0x190)), *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)), v5_af30);  /* 0x101566d98 */
    uint64_t t_6df4 = sub_101551628(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x36f0)) + v17_6ac8), *(uint64_t *)(*(uint64_t *)(frame + 0x190)), *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)), v5_af30);  /* 0x101566df4 */
    *(uint64_t *)(frame + 0x38a4) = 0x0;  /* 0x101566df8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x35c0)) + 0x0));  /* unresolved indirect jump */  /* 0x101566e08 */
    *(uint64_t *)(frame + 0x3894) = (t_6df4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101566e14 */
    uint64_t v8_6e1c = *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x35b0)) + (t_6df4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x101566e1c */
    goto *(v8_6e1c);  /* unresolved indirect jump */  /* 0x101566e24 */
    uint64_t t_6e3c = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint64_t *)(*(uint64_t *)(frame + 0x190)));  /* 0x101566e3c */
    uint64_t t_6e4c = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000), *(uint64_t *)(*(uint64_t *)(frame + 0x190)));  /* 0x101566e4c */
    uint64_t t_6e54 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6e4c);  /* 0x101566e54 */
    uint64_t t_6e6c = (uint64_t)_dispatch_after(t_6e3c, t_6e54, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x101566e6c */
    _objc_release(t_6e54);  /* 0x101566e74 */
    uint64_t t_6e84 = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x101934000, *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)), v5_af30);  /* 0x101566e84 */
    goto L_101566e98;  /* 0x101566e8c */
L_101566e90:;
    _objc_begin_catch(t_6e84, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x101566e90 */
L_101566e98:;
    *(uint64_t *)(frame + 0x3884) = ((0x2c360000 | ~ (0x1af11d17 / 0x931c5243) + 0xe9a70000 | ~ 0xf03b0000) == 0x40150000 ? 1 : 0);  /* 0x101566f1c */
    uint64_t v8_6f24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0x35a0)) + ((0x2c360000 | ~ (0x1af11d17 / 0x931c5243) + 0xe9a70000 | ~ 0xf03b0000) == 0x40150000 ? 1 : 0));  /* 0x101566f24 */
    goto *(v8_6f24);  /* unresolved indirect jump */  /* 0x101566f30 */
    *(uint64_t *)(frame + 0x3034) = 0x1;  /* 0x101566f78 */
    uint64_t v9_6f84 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) + 0x2d50)) + 0x1);  /* 0x101566f84 */
    goto *(v9_6f84);  /* unresolved indirect jump */  /* 0x101566f90 */
    *(uint64_t *)(0x22fa0000 + 0x6cc) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101566f9c */
    uint64_t v8_6fa4 = *(uint64_t *)((*(uint64_t *)(0x22fa0000 + 0x6d0)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x101566fa4 */
    goto *(v8_6fa4);  /* unresolved indirect jump */  /* 0x101566fac */
    /* 0x101566ffc: umull x8, w8, w9 */
    uint64_t v8_7010 = ((0x9f6f2d1837f80000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) > 0xcc410000 ? 1 : 0);  /* 0x101567010 */
    *(uint64_t *)(0x22fa0000 + 0x6bc) = v8_7010;  /* 0x101567014 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x22fa0000 + 0x6c0)) + v8_7010));  /* unresolved indirect jump */  /* 0x101567024 */
    goto L_101559014;  /* 0x101567028 */
L_10156702c:;
    /* 0x101567058: umull x8, w8, w9 */
    uint64_t v8_7068 = (0x340f7abc / 0xf91805b6) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) | 0xa3de0000;  /* 0x101567068 */
    *(uint64_t *)(frame + 0x1ae4) = ((v8_7068 * 0xdda10000) == 0x964b0000 ? 1 : 0);  /* 0x101567088 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x19670000 + 0x1800)) + ((v8_7068 * 0xdda10000) == 0x964b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101567098 */
    *(uint64_t *)(frame + 0x3494) = ((0xee347108 / 0xa227753) + 0xc9a50000 | 0x1a260000 ^ 0x150d0000 > 0x8b5b0000 ? 1 : 0);  /* 0x1015670f4 */
    /* 0x101567134: umull x14, w14, w12 */
    uint64_t v14_7138 = (0xfe122b33 & ~ 0xba7e0000 - 0x1427e5666 + 0xcd960000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x101567138 */
    *(uint64_t *)(frame + 0x3484) = (v14_7138 < 0xbfc0000 ? 1 : 0);  /* 0x101567144 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x19670000 + 0x31a0)) + (v14_7138 < 0xbfc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101567154 */
L_101567158:;
    *(uint64_t *)(frame + 0x208) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000);  /* 0x101567158 */
    /* 0x1015671c4: umull x11, w10, w11 */
    uint64_t v10_71cc = (0x39b972ec & ~ 0x9121bb72 - 0x39b972ec + 0xa898c99e) - 0xa59a0000 - (0x16ed0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015671cc */
    /* 0x1015671dc: bfxil w11, w10, #0x1e, #2 */
    *(uint64_t *)(frame + 0x2ec4) = 0x1;  /* 0x1015671f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x19670000 + 0x2be0)) + 0x1));  /* unresolved indirect jump */  /* 0x101567204 */
    uint64_t v10_7240 = (0x7bf90000 & ~ 0xffffffff5caf09bb) | (0xffffffff5caf09bb & ~ 0x7bf90000) + 0x66e50000 & 0xf0830000 + (0x7bf90000 & ~ 0xffffffff5caf09bb) | (0xffffffff5caf09bb & ~ 0x7bf90000) + 0x66e50000 | 0xf0830000;  /* 0x101567240 */
    *(uint64_t *)(frame + 0x2eb4) = (v10_7240 < 0xeb4f0000 ? 1 : 0);  /* 0x101567254 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x19670000 + 0x2bd0)) + (v10_7240 < 0xeb4f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101567264 */
    *(uint64_t *)(frame + 0x2a54) = 0x0;  /* 0x1015672e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe0610000 + 0x2770)) + 0x0));  /* unresolved indirect jump */  /* 0x101567300 */
    /* 0x10156730c: svc #0x80 */
    /* 0x101567314: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) goto L_101567330;  /* 0x10156731c */
L_101567320:;
    /* 0x10156732c: svc #0x80 */
L_101567330:;
    *(uint64_t *)(0x1a810000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x10156733c */
    uint64_t v8_735c = (0x5df2e712 & ~ 0xf861804) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) - 0x5274ff16;  /* 0x10156735c */
    /* 0x101567390: svc #0x80 */
    /* 0x101567398: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) goto L_1015673b4;  /* 0x1015673a0 */
L_1015673a4:;
    /* 0x1015673b0: svc #0x80 */
L_1015673b4:;
    *(uint64_t *)(0x1a810000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x1015673c0 */
    *(uint64_t *)(frame + 0x2a44) = ((v8_735c & 0x500c0000) - 0xc930000 + 0x10b910000 < 0x4a8f0000 ? 1 : 0);  /* 0x1015673c4 */
    uint64_t v8_73cc = *(uint64_t *)((*(uint64_t *)(0xe0610000 + 0x2760)) + ((v8_735c & 0x500c0000) - 0xc930000 + 0x10b910000 < 0x4a8f0000 ? 1 : 0));  /* 0x1015673cc */
    goto *(v8_73cc);  /* unresolved indirect jump */  /* 0x1015673d4 */
    uint64_t v8_73e0 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015673e0 */
    *(uint64_t *)(frame + 0x1c14) = v8_73e0;  /* 0x1015673e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1930)) + v8_73e0));  /* unresolved indirect jump */  /* 0x1015673f4 */
    /* 0x10156741c: umull x9, w9, w10 */
    uint64_t v9_743c = ((0x8646012c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) | 0x6010000 < 0x96100000 ? 1 : 0);  /* 0x10156743c */
    *(uint64_t *)(frame + 0x1c04) = v9_743c;  /* 0x101567440 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1920)) + v9_743c));  /* unresolved indirect jump */  /* 0x101567450 */
    *(uint64_t *)(frame + 0x1bf4) = 0x0;  /* 0x1015674bc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1910)) + 0x0));  /* unresolved indirect jump */  /* 0x1015674cc */
    /* indirect call through *(uint64_t *)(0xbfc0000) */  /* 0x1015674d0 */
    /* 0x10156750c: umull x9, w9, w10 */
    uint64_t v9_7510 = (0x528b2953 & ~ 0x2a220000) - (0x2a220000 & ~ 0x528b2953) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x101567510 */
    *(uint64_t *)(frame + 0x1be4) = (v9_7510 == 0xa6400000 ? 1 : 0);  /* 0x101567524 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1900)) + (v9_7510 == 0xa6400000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101567538 */
    uint64_t v9_7574 = (0x3bd2a86b9ed5568 & ~ 0xf57a0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) - 0x3bd2a864c975568;  /* 0x101567574 */
    /* 0x101567580: umull x9, w9, w10 */
    uint64_t v10_75a0 = ((v9_7574 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000))) * 0x3cb0000 > 0x56b10000 ? 1 : 0);  /* 0x1015675a0 */
    /* 0x1015675ac: ccmp x9, #0, #4, ne */
    uint64_t v9_75b0 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015675b0 */
    *(uint64_t *)(frame + 0x1bd4) = v10_75a0;  /* 0x1015675b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x18f0)) + v10_75a0));  /* unresolved indirect jump */  /* 0x1015675c4 */
    *(uint64_t *)(frame + 0x3354) = (t_68a4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015675d8 */
    uint64_t v8_75e0 = *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x3070)) + (t_68a4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015675e0 */
    goto *(v8_75e0);  /* unresolved indirect jump */  /* 0x1015675e8 */
    ___error(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x1015675ec */
    *(uint64_t *)(frame + 0x3344) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000);  /* 0x101567604 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x3060)) + 0x8));  /* unresolved indirect jump */  /* 0x101567614 */
L_101567618:;
    /* 0x101567650: umull x8, w8, w9 */
    uint64_t v8_7654 = (0x46b5c080 | ~ 0xe94b99f2) ^ 0x8200000 & 0xcbb00000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x101567654 */
    *(uint64_t *)(0x67990000 + 0x5c) = (v8_7654 != 0x5930000 ? 1 : 0);  /* 0x10156766c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x67990000 + 0x60)) + (v8_7654 != 0x5930000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10156767c */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(0x395b0000 + 0x18f0)) */  /* 0x101567680 */
    uint64_t t_7684 = (uint64_t)_getpid();  /* 0x101567684 */
    *(uint64_t *)(0x67990000 + 0x4c) = (t_7684 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101567690 */
    uint64_t v8_7698 = *(uint64_t *)((*(uint64_t *)(0x67990000 + 0x50)) + (t_7684 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x101567698 */
    goto *(v8_7698);  /* unresolved indirect jump */  /* 0x1015676a0 */
    _kill(t_7684, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x1015676a8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x198)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015676bc */
    *(uint64_t *)(0x67990000 + 0x2c) = 0;  /* 0x1015676c0 */
    *(uint64_t *)(0x67990000 + 0x1c) = ((0x395b0000 & ~ 0x177eff85e) & ~ (0x177eff85e & ~ 0x395b0000) > 0x5cf40000 ? 1 : 0);  /* 0x101567704 */
    uint64_t v8_770c = *(uint64_t *)((*(uint64_t *)(0x67990000 + 0x20)) + ((0x395b0000 & ~ 0x177eff85e) & ~ (0x177eff85e & ~ 0x395b0000) > 0x5cf40000 ? 1 : 0));  /* 0x10156770c */
    goto *(v8_770c);  /* unresolved indirect jump */  /* 0x101567714 */
    _nanosleep(*(uint64_t *)(frame + 0x198), *(uint64_t *)(frame + 0x198), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x101567720 */
    uint64_t v8_7770 = (0xc930000 & ~ (0xc0597ba9 | ~ 0x150f8cc) * 0x892e0000) | (0xc0597ba9 | ~ 0x150f8cc) * 0x892e0000 & ~ 0xc930000 ^ (0xc930000 & ~ 0x50910000) | (0x50910000 & ~ 0xc930000);  /* 0x101567770 */
    *(uint64_t *)(0x67990000 + 0xc) = ((v8_7770 | ~ (0xc0597ba9 | ~ 0x150f8cc) * 0x892e0000 | ~ 0x50910000) - 0xcb70000 < 0x9a320000 ? 1 : 0);  /* 0x101567798 */
    uint64_t v8_77a0 = *(uint64_t *)((*(uint64_t *)(0x67990000 + 0x10)) + ((v8_7770 | ~ (0xc0597ba9 | ~ 0x150f8cc) * 0x892e0000 | ~ 0x50910000) - 0xcb70000 < 0x9a320000 ? 1 : 0));  /* 0x1015677a0 */
    goto *(v8_77a0);  /* unresolved indirect jump */  /* 0x1015677a8 */
    uint64_t v9_77cc = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) & ~ (0xd9878d63 & ~ 0x4c3abddf - 0xd9878d63 + 0x95bd30bc);  /* 0x1015677cc */
    uint64_t v8_77d0 = (0xd9878d63 & ~ 0x4c3abddf - 0xd9878d63 + 0x95bd30bc) & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x1015677d0 */
    /* 0x1015677ec: umull x8, w8, w9 */
    uint64_t v8_77f0 = (v8_77d0 - v9_77cc) + 0xaec0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015677f0 */
    *(uint64_t *)(((v8_735c & 0x500c0000) - 0xc930000 + 0x10b910000 < 0x4a8f0000 ? 1 : 0) + 0x100) = (v8_77f0 < 0xa3c00000 ? 1 : 0);  /* 0x101567804 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x67990000)) + (v8_77f0 < 0xa3c00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101567814 */
    uint64_t v8_781c = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10156781c */
    uint64_t v9_7824 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567824 */
    *(uint64_t *)(v9_7824 + 0xf0) = v8_781c;  /* 0x101567828 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_7824 + 0xf4)) + v8_781c));  /* unresolved indirect jump */  /* 0x101567838 */
    ___error(0, *(uint64_t *)(frame + 0x198), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000));  /* 0x10156783c */
    /* 0x101567878: umull x8, w8, w9 */
    uint64_t v8_787c = (0xf9348bab / 0xbfbf051e) | 0x4c350000 madd (0xf9348bab / 0xbfbf051e) & 0x4c350000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156787c */
    uint64_t v12_78ac = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015678ac */
    *(uint64_t *)(v12_78ac + 0xe0) = ((v8_787c | 0x67990000) madd (v8_787c & 0x67990000) > 0x63460000 ? 1 : 0);  /* 0x1015678b0 */
    uint64_t v8_78b8 = *(uint64_t *)((*(uint64_t *)(v12_78ac + 0xe4)) + ((v8_787c | 0x67990000) madd (v8_787c & 0x67990000) > 0x63460000 ? 1 : 0));  /* 0x1015678b8 */
    goto *(v8_78b8);  /* unresolved indirect jump */  /* 0x1015678c0 */
    /* 0x101567910: umull x8, w8, w9 */
    uint64_t v8_7914 = (0xb57e0000 & ~ 0xb56e0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567914 */
    *(uint64_t *)(v12_78ac + 0xd0) = (v8_7914 != 0xb2200000 ? 1 : 0);  /* 0x10156792c */
    goto *(*(uint64_t *)((*(uint64_t *)(v12_78ac + 0xd4)) + (v8_7914 != 0xb2200000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10156793c */
    uint64_t v8_7944 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101567944 */
    *(uint64_t *)(v12_78ac + 0xc0) = v8_7944;  /* 0x101567948 */
    uint64_t v25_7950 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567950 */
    goto *(*(uint64_t *)((*(uint64_t *)(v12_78ac + 0xc4)) + v8_7944));  /* unresolved indirect jump */  /* 0x101567960 */
    /* 0x10156799c: umull x9, w8, w9 */
    uint64_t v9_79a0 = 0x2c610000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015679a0 */
    uint64_t v10_79c0 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015679c0 */
    *(uint64_t *)(v10_79c0 + 0xb0) = (0x59ff0000 < (v9_79a0 + (0xaa840000 | ~ (0x104dc673 | ~ 0x570def2a) + 0x5aee0000) - v9_79a0) ? 1 : 0);  /* 0x1015679c4 */
    *(uint64_t *)(v10_79c0 + 0xa0) = ((0x8a597f65 / 0xf8d2c14c) | 0xbce00000 + 0x4c350000 - 0x40330000 - 0x4c350000 - 0xfacf0000 < 0x6540000 ? 1 : 0);  /* 0x101567a18 */
    uint64_t v8_7a20 = *(uint64_t *)((*(uint64_t *)(v10_79c0 + 0xa4)) + ((0x8a597f65 / 0xf8d2c14c) | 0xbce00000 + 0x4c350000 - 0x40330000 - 0x4c350000 - 0xfacf0000 < 0x6540000 ? 1 : 0));  /* 0x101567a20 */
    goto *(v8_7a20);  /* unresolved indirect jump */  /* 0x101567a28 */
    uint64_t v25_7a30 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567a30 */
    *(uint64_t *)(0x67990000 + 0x6c) = 0x0;  /* 0x101567a94 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x67990000 + 0x70)) + 0x0));  /* unresolved indirect jump */  /* 0x101567aa8 */
    goto L_101567618;  /* 0x101567ab0 */
L_101567ab4:;
    goto L_101559014;  /* 0x101567ab4 */
L_101567ab8:;
    uint64_t v0_7abc = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x101567abc */
    uint64_t t_7ac0 = sub_100008000(v0_7abc, *(uint64_t *)(frame + 0x198), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)), v5_af30);  /* 0x101567ac0 */
    uint64_t t_7ac4 = sub_1001badf4(t_7ac0, *(uint64_t *)(frame + 0x198), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)), v5_af30);  /* 0x101567ac4 */
    *(uint64_t *)(0x67990000 + 0x6ec) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x101567ad4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x67990000 + 0x6f0)) + 0x8));  /* unresolved indirect jump */  /* 0x101567ae4 */
    uint64_t v0_7aec = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x101567aec */
    uint64_t t_7af0 = sub_101551628(v0_7aec, *(uint64_t *)(frame + 0x198), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)), v5_af30);  /* 0x101567af0 */
    /* 0x101567b20: umull x8, w8, w9 */
    uint64_t v8_7b24 = 0xb5830000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567b24 */
    uint64_t v0_7b3c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x101567b3c */
    uint64_t t_7b40 = sub_101551628(v0_7b3c, *(uint64_t *)(frame + 0x198), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(v8_2fd4), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + (v5_af30 == (*(uint8_t *)(0x7fb70000 + 0x7fe80000)) ? 1 : 0)), v5_af30);  /* 0x101567b40 */
    *(uint64_t *)(0x67990000 + 0x6dc) = (v8_7b24 > 0x6f540000 ? 1 : 0);  /* 0x101567b44 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x67990000 + 0x6e0)) + (v8_7b24 > 0x6f540000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101567b54 */
    /* 0x101567b60: svc #0x80 */
    /* 0x101567b68: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_101567b84;  /* 0x101567b70 */
L_101567b74:;
    /* 0x101567b80: svc #0x80 */
L_101567b84:;
    uint64_t v16_7b88 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101567b88 */
    *(uint64_t *)(0x67990000) = v16_7b88;  /* 0x101567b90 */
    /* 0x101567bc8: umull x8, w8, w9 */
    uint64_t v8_7bcc = 0x73db05b8405c4f4 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567bcc */
    uint64_t v8_7bf4 = (v8_7bcc | 0xfefe0000) madd (v8_7bcc & 0xfefe0000) & ~ 0x67990000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567bf4 */
    /* 0x101567c14: svc #0x80 */
    /* 0x101567c1c: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_101567c38;  /* 0x101567c24 */
L_101567c28:;
    /* 0x101567c34: svc #0x80 */
L_101567c38:;
    uint64_t v16_7c3c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101567c3c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x250)) = v16_7c3c;  /* 0x101567c48 */
    *(uint64_t *)(frame + 0x2664) = ((v8_7bf4 - (v8_7bcc | 0xfefe0000) madd (v8_7bcc & 0xfefe0000) ^ 0x67990000) < 0xd5de0000 ? 1 : 0);  /* 0x101567c4c */
    uint64_t v8_7c54 = *(uint64_t *)((*(uint64_t *)((v8_7b24 > 0x6f540000 ? 1 : 0) + 0x2380)) + ((v8_7bf4 - (v8_7bcc | 0xfefe0000) madd (v8_7bcc & 0xfefe0000) ^ 0x67990000) < 0xd5de0000 ? 1 : 0));  /* 0x101567c54 */
    goto *(v8_7c54);  /* unresolved indirect jump */  /* 0x101567c60 */
    uint64_t v17_7ccc = ((*(uint64_t *)(*(uint64_t *)(frame + 0x110))) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101567ccc */
    *(uint64_t *)(frame + 0x2044) = v17_7ccc;  /* 0x101567cd0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + v17_7ccc));  /* unresolved indirect jump */  /* 0x101567ce4 */
    uint64_t v9_7cf0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1020f5000;  /* 0x101567cf0 */
    *(uint64_t *)(v9_7cf0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x101567cf4 */
    uint64_t v8_7cf8 = (fp - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567cf8 */
    uint64_t v8_7d00 = v8_7cf8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d00 */
    uint64_t v8_7d08 = v8_7d00 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d08 */
    uint64_t v8_7d10 = v8_7d08 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d10 */
    uint64_t v8_7d18 = v8_7d10 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d18 */
    uint64_t v8_7d20 = v8_7d18 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d20 */
    uint64_t v8_7d28 = v8_7d20 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d28 */
    uint64_t v8_7d30 = v8_7d28 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d30 */
    uint64_t v8_7d38 = v8_7d30 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d38 */
    uint64_t v8_7d40 = v8_7d38 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d40 */
    uint64_t v8_7d48 = v8_7d40 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d48 */
    uint64_t v8_7d50 = v8_7d48 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d50 */
    uint64_t v8_7d58 = v8_7d50 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d58 */
    uint64_t v8_7d60 = v8_7d58 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d60 */
    uint64_t v8_7d68 = v8_7d60 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d68 */
    uint64_t v8_7d70 = v8_7d68 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d70 */
    uint64_t v8_7d78 = v8_7d70 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d78 */
    uint64_t v8_7d80 = v8_7d78 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d80 */
    uint64_t v8_7d88 = v8_7d80 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d88 */
    uint64_t v8_7d90 = v8_7d88 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d90 */
    uint64_t v8_7d98 = v8_7d90 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d98 */
    uint64_t v8_7da0 = v8_7d98 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567da0 */
    uint64_t v8_7da8 = v8_7da0 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567da8 */
    uint64_t v8_7db0 = v8_7da8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567db0 */
    uint64_t v8_7db8 = v8_7db0 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567db8 */
    uint64_t v8_7dc0 = v8_7db8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567dc0 */
    uint64_t v8_7dc8 = v8_7dc0 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567dc8 */
    uint64_t v8_7dd0 = v8_7dc8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567dd0 */
    uint64_t v8_7dd8 = v8_7dd0 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567dd8 */
    uint64_t v8_7de0 = v8_7dd8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567de0 */
    uint64_t v8_7de8 = v8_7de0 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567de8 */
    uint64_t v8_7df0 = v8_7de8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567df0 */
    uint64_t v8_7df8 = v8_7df0 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567df8 */
    uint64_t v8_7e00 = v8_7df8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e00 */
    uint64_t v8_7e08 = v8_7e00 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e08 */
    uint64_t v8_7e10 = v8_7e08 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e10 */
    uint64_t v8_7e18 = v8_7e10 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e18 */
    uint64_t v8_7e20 = v8_7e18 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e20 */
    uint64_t v8_7e28 = v8_7e20 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e28 */
    uint64_t v8_7e30 = v8_7e28 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e30 */
    uint64_t v8_7e38 = v8_7e30 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e38 */
    uint64_t v8_7e40 = v8_7e38 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e40 */
    uint64_t v8_7e48 = v8_7e40 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e48 */
    uint64_t v8_7e50 = v8_7e48 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e50 */
    uint64_t v8_7e58 = v8_7e50 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e58 */
    uint64_t v8_7e60 = v8_7e58 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e60 */
    uint64_t v8_7e68 = v8_7e60 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e68 */
    uint64_t v8_7e70 = v8_7e68 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e70 */
    uint64_t v8_7e78 = v8_7e70 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e78 */
    uint64_t v8_7e80 = v8_7e78 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e80 */
    uint64_t v8_7e88 = v8_7e80 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e88 */
    uint64_t v8_7e90 = v8_7e88 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e90 */
    uint64_t v8_7e98 = v8_7e90 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e98 */
    uint64_t v8_7ea0 = v8_7e98 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ea0 */
    uint64_t v8_7ea8 = v8_7ea0 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ea8 */
    uint64_t v8_7eb0 = v8_7ea8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567eb0 */
    uint64_t v8_7eb8 = v8_7eb0 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567eb8 */
    uint64_t v8_7ec0 = v8_7eb8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ec0 */
    uint64_t v8_7ec8 = v8_7ec0 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ec8 */
    uint64_t v8_7ed0 = v8_7ec8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ed0 */
    uint64_t v8_7ed8 = v8_7ed0 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ed8 */
    uint64_t v8_7ee0 = v8_7ed8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ee0 */
    uint64_t v8_7ee8 = v8_7ee0 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ee8 */
    uint64_t v8_7ef0 = v8_7ee8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ef0 */
    uint64_t v8_7ef8 = v8_7ef0 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ef8 */
    uint64_t v8_7f00 = v8_7ef8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567f00 */
    uint64_t v8_7f08 = v8_7f00 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567f08 */
    uint64_t v8_7f10 = v8_7f08 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567f10 */
    uint64_t v8_7f18 = v8_7f10 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567f18 */
    uint64_t v8_7f20 = v8_7f18 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567f20 */
    _objc_retain(*(uint64_t *)(frame + 0x1d8));  /* 0x101567f2c */
    uint64_t v8_7f6c = (0x3a8a0000 & ~ 0xd491222d) | (0xd491222d & ~ 0x3a8a0000) ^ (0x3a8a0000 & ~ 0x3dcdb198) | (0x3dcdb198 & ~ 0x3a8a0000) | ~ (0xd491222d | ~ 0x3dcdb198);  /* 0x101567f6c */
    uint64_t v9_7fc4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1020f5000;  /* 0x101567fc4 */
    *(uint64_t *)(v9_7fc4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x101567fc8 */
    uint64_t v8_7fcc = v8_7f20 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567fcc */
    *(uint64_t *)(frame + 0xf0) = v8_7fcc;  /* 0x101567fd0 */
    uint64_t v8_7fd8 = v8_7fcc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567fd8 */
    *(uint64_t *)(frame + 0xf8) = v8_7fd8;  /* 0x101567fdc */
    uint64_t v8_7fe4 = v8_7fd8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567fe4 */
    *(uint64_t *)(frame + 0x180) = v8_7fe4;  /* 0x101567fe8 */
    uint64_t v8_7ff0 = v8_7fe4 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ff0 */
    *(uint64_t *)(frame + 0x88) = v8_7ff0;  /* 0x101567ff4 */
    uint64_t v8_7ffc = v8_7ff0 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ffc */
    *(uint64_t *)(frame + 0x60) = v8_7ffc;  /* 0x101568000 */
    uint64_t v8_8008 = v8_7ffc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568008 */
    *(uint64_t *)(frame + 0x58) = v8_8008;  /* 0x10156800c */
    uint64_t v8_8014 = v8_8008 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568014 */
    *(uint64_t *)(frame + 0x48) = v8_8014;  /* 0x101568018 */
    uint64_t v8_8020 = v8_8014 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568020 */
    *(uint64_t *)(frame + 0x40) = v8_8020;  /* 0x101568024 */
    uint64_t v8_802c = v8_8020 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156802c */
    *(uint64_t *)(frame + 0x120) = v8_802c;  /* 0x101568030 */
    uint64_t v8_8038 = v8_802c - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568038 */
    *(uint64_t *)(frame + 0x198) = v8_8038;  /* 0x10156803c */
    uint64_t v8_8044 = v8_8038 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568044 */
    *(uint64_t *)(frame + 0x1e0) = v8_8044;  /* 0x101568048 */
    uint64_t v8_8050 = v8_8044 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568050 */
    *(uint64_t *)(frame + 0x1a0) = v8_8050;  /* 0x101568054 */
    uint64_t v8_805c = v8_8050 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156805c */
    *(uint64_t *)(frame + 0x1e8) = v8_805c;  /* 0x101568060 */
    uint64_t v8_8068 = v8_805c - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568068 */
    *(uint64_t *)(frame + 0x230) = v8_8068;  /* 0x10156806c */
    uint64_t v8_8074 = v8_8068 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568074 */
    *(uint64_t *)(frame + 0x228) = v8_8074;  /* 0x101568078 */
    uint64_t v8_8080 = v8_8074 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568080 */
    *(uint64_t *)(frame + 0x210) = v8_8080;  /* 0x101568084 */
    uint64_t v8_808c = v8_8080 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156808c */
    *(uint64_t *)(frame + 0x130) = v8_808c;  /* 0x101568090 */
    uint64_t v8_8098 = v8_808c - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568098 */
    *(uint64_t *)(frame + 0x1c8) = v8_8098;  /* 0x10156809c */
    uint64_t v8_80a4 = v8_8098 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015680a4 */
    *(uint64_t *)(frame + 0x1f0) = v8_80a4;  /* 0x1015680a8 */
    uint64_t v8_80b0 = v8_80a4 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015680b0 */
    *(uint64_t *)(frame + 0x128) = v8_80b0;  /* 0x1015680b4 */
    uint64_t v8_80bc = v8_80b0 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015680bc */
    *(uint64_t *)(frame + 0x168) = v8_80bc;  /* 0x1015680c0 */
    uint64_t v8_80c8 = v8_80bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015680c8 */
    *(uint64_t *)(frame + 0x258) = v8_80c8;  /* 0x1015680cc */
    uint64_t v8_80d4 = v8_80c8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015680d4 */
    *(uint64_t *)(frame + 0x1a8) = v8_80d4;  /* 0x1015680d8 */
    uint64_t v8_80e0 = v8_80d4 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015680e0 */
    *(uint64_t *)(frame + 0x100) = v8_80e0;  /* 0x1015680e4 */
    uint64_t v8_80ec = v8_80e0 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015680ec */
    *(uint64_t *)(frame + 0xd0) = v8_80ec;  /* 0x1015680f0 */
    uint64_t v8_80f8 = v8_80ec - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015680f8 */
    *(uint64_t *)(frame + 0x140) = v8_80f8;  /* 0x1015680fc */
    uint64_t v8_8104 = v8_80f8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568104 */
    *(uint64_t *)(frame + 0x30) = v8_8104;  /* 0x101568108 */
    uint64_t v8_8110 = v8_8104 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568110 */
    *(uint64_t *)(frame + 0x148) = v8_8110;  /* 0x101568114 */
    uint64_t v22_811c = v8_8110 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156811c */
    uint64_t v8_8124 = v22_811c - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568124 */
    *(uint64_t *)(frame + 0x208) = v8_8124;  /* 0x101568128 */
    uint64_t v23_8130 = v8_8124 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568130 */
    uint64_t v8_8138 = v23_8130 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568138 */
    *(uint64_t *)(frame + 0x1b0) = v8_8138;  /* 0x10156813c */
    uint64_t v8_8144 = v8_8138 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568144 */
    *(uint64_t *)(frame + 0x178) = v8_8144;  /* 0x101568148 */
    uint64_t v8_8150 = v8_8144 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568150 */
    *(uint64_t *)(frame + 0x1b8) = v8_8150;  /* 0x101568154 */
    uint64_t v8_815c = v8_8150 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156815c */
    *(uint64_t *)(frame + 0x188) = v8_815c;  /* 0x101568160 */
    uint64_t v8_8168 = v8_815c - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568168 */
    *(uint64_t *)(frame + 0x170) = v8_8168;  /* 0x10156816c */
    uint64_t v8_8174 = v8_8168 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568174 */
    *(uint64_t *)(frame + 0x190) = v8_8174;  /* 0x101568178 */
    uint64_t v8_8180 = v8_8174 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568180 */
    *(uint64_t *)(frame + 0x1c0) = v8_8180;  /* 0x101568184 */
    uint64_t v8_818c = v8_8180 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156818c */
    *(uint64_t *)(frame + 0x1d0) = v8_818c;  /* 0x101568190 */
    uint64_t v8_8198 = v8_818c - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568198 */
    *(uint64_t *)(frame + 0x250) = v8_8198;  /* 0x10156819c */
    uint64_t v8_81a4 = v8_8198 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015681a4 */
    *(uint64_t *)(frame + 0x220) = v8_81a4;  /* 0x1015681a8 */
    uint64_t v8_81b0 = v8_81a4 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015681b0 */
    *(uint64_t *)(frame + 0x80) = v8_81b0;  /* 0x1015681b4 */
    uint64_t v8_81bc = v8_81b0 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015681bc */
    *(uint64_t *)(frame + 0x78) = v8_81bc;  /* 0x1015681c0 */
    uint64_t v8_81c8 = v8_81bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015681c8 */
    *(uint64_t *)(frame + 0x118) = v8_81c8;  /* 0x1015681cc */
    uint64_t v8_81d4 = v8_81c8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015681d4 */
    *(uint64_t *)(frame + 0x238) = v8_81d4;  /* 0x1015681d8 */
    uint64_t v8_81e0 = v8_81d4 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015681e0 */
    *(uint64_t *)(frame + 0x138) = v8_81e0;  /* 0x1015681e4 */
    uint64_t v8_81ec = v8_81e0 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015681ec */
    *(uint64_t *)(frame + 0x108) = v8_81ec;  /* 0x1015681f0 */
    uint64_t v8_81f8 = v8_81ec - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015681f8 */
    *(uint64_t *)(frame + 0xb8) = v8_81f8;  /* 0x1015681fc */
    uint64_t v8_8204 = v8_81f8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568204 */
    *(uint64_t *)(frame + 0x218) = v8_8204;  /* 0x101568208 */
    uint64_t v8_8210 = v8_8204 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568210 */
    *(uint64_t *)(frame + 0x68) = v8_8210;  /* 0x101568214 */
    uint64_t v8_821c = v8_8210 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156821c */
    *(uint64_t *)(frame + 0xb0) = v8_821c;  /* 0x101568220 */
    uint64_t v8_8228 = v8_821c - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568228 */
    *(uint64_t *)(frame + 0x90) = v8_8228;  /* 0x10156822c */
    uint64_t v8_8234 = v8_8228 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568234 */
    *(uint64_t *)(frame + 0x1f8) = v8_8234;  /* 0x101568238 */
    uint64_t v8_8240 = v8_8234 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568240 */
    *(uint64_t *)(frame + 0x50) = v8_8240;  /* 0x101568244 */
    uint64_t v8_824c = v8_8240 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156824c */
    *(uint64_t *)(frame + 0x38) = v8_824c;  /* 0x101568250 */
    uint64_t v8_8258 = v8_824c - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568258 */
    *(uint64_t *)(frame + 0x240) = v8_8258;  /* 0x10156825c */
    uint64_t v8_8264 = v8_8258 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568264 */
    *(uint64_t *)(frame + 0x248) = v8_8264;  /* 0x101568268 */
    uint64_t v8_8270 = v8_8264 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568270 */
    *(uint64_t *)(frame + 0xc0) = v8_8270;  /* 0x101568274 */
    uint64_t v8_827c = v8_8270 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156827c */
    *(uint64_t *)(frame + 0x70) = v8_827c;  /* 0x101568280 */
    uint64_t v8_8288 = v8_827c - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568288 */
    *(uint64_t *)(frame + 0x160) = v8_8288;  /* 0x10156828c */
    uint64_t v8_8294 = v8_8288 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568294 */
    *(uint64_t *)(frame + 0x150) = v8_8294;  /* 0x101568298 */
    uint64_t v8_82a0 = v8_8294 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015682a0 */
    *(uint64_t *)(frame + 0x158) = v8_82a0;  /* 0x1015682a4 */
    uint64_t v8_82ac = v8_82a0 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015682ac */
    *(uint64_t *)(frame + 0xc8) = v8_82ac;  /* 0x1015682b0 */
    uint64_t v8_82b8 = v8_82ac - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015682b8 */
    *(uint64_t *)(frame + 0xe0) = v8_82b8;  /* 0x1015682bc */
    uint64_t v8_82c4 = v8_82b8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015682c4 */
    *(uint64_t *)(frame + 0x110) = v8_82c4;  /* 0x1015682c8 */
    uint64_t v8_82d0 = v8_82c4 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015682d0 */
    *(uint64_t *)(frame + 0xa0) = v8_82d0;  /* 0x1015682d4 */
    uint64_t v8_82dc = v8_82d0 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015682dc */
    *(uint64_t *)(frame + 0x98) = v8_82dc;  /* 0x1015682e0 */
    uint64_t v8_82e8 = v8_82dc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015682e8 */
    *(uint64_t *)(frame + 0xa8) = v8_82e8;  /* 0x1015682ec */
    uint64_t v8_82f4 = v8_82e8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015682f4 */
    *(uint64_t *)(frame + 0xd8) = v8_82f4;  /* 0x1015682f8 */
    uint64_t v8_8300 = v8_82f4 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568300 */
    *(uint64_t *)(frame + 0xe8) = v8_8300;  /* 0x101568304 */
    _objc_retain(*(uint64_t *)(frame + 0x1d8));  /* 0x101568310 */
    *(uint64_t *)(((v8_7bf4 - (v8_7bcc | 0xfefe0000) madd (v8_7bcc & 0xfefe0000) ^ 0x67990000) < 0xd5de0000 ? 1 : 0) + 0x8fc) = ((v8_7f6c | 0x45e70000) madd (v8_7f6c & 0x45e70000) | 0x4b740000 & 0x36250000 == 0x44f70000 ? 1 : 0);  /* 0x101568318 */
    uint64_t v8_831c = *(uint64_t *)(((v8_7bf4 - (v8_7bcc | 0xfefe0000) madd (v8_7bcc & 0xfefe0000) ^ 0x67990000) < 0xd5de0000 ? 1 : 0) + 0x900);  /* 0x10156831c */
    uint64_t v8_8320 = *(uint64_t *)(v8_831c + ((v8_7f6c | 0x45e70000) madd (v8_7f6c & 0x45e70000) | 0x4b740000 & 0x36250000 == 0x44f70000 ? 1 : 0));  /* 0x101568320 */
    goto *(v8_8320);  /* unresolved indirect jump */  /* 0x101568330 */
    *(uint64_t *)(frame + 0x3004) = 0x1;  /* 0x101568394 */
    uint64_t v12_839c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2d20);  /* 0x10156839c */
    goto *(*(uint64_t *)(v12_839c + 0x1));  /* unresolved indirect jump */  /* 0x1015683ac */
    /* 0x1015683e8: umull x11, w11, w12 */
    uint64_t v11_83ec = (0x69460000 & ~ 0xcebc73ec - 0x69460000 + 0xa7fa73ec) - 0x7b3b0000 - 0x22370000 + 0x7b3b0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015683ec */
    *(uint64_t *)(frame + 0x2ff4) = (v11_83ec < 0x6dfd0000 ? 1 : 0);  /* 0x101568408 */
    uint64_t v14_840c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2d10);  /* 0x10156840c */
    goto *(*(uint64_t *)(v14_840c + (v11_83ec < 0x6dfd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101568418 */
    uint64_t v8_8424 = ((*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000)) + 0x4)) == (*(uint32_t *)(v23_8130)) ? 1 : 0);  /* 0x101568424 */
    *(uint64_t *)(frame + 0x2fe4) = v8_8424;  /* 0x101568428 */
    uint64_t v9_842c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2d00);  /* 0x10156842c */
    goto *(*(uint64_t *)(v9_842c + v8_8424));  /* unresolved indirect jump */  /* 0x101568438 */
    uint64_t t_8444 = sub_10155110c(v8_7fe4, 0x85d20000, 0x42fa0000, 0x41d70000, *(uint64_t *)(*(uint64_t *)(frame + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + v17_7ccc));  /* 0x101568444 */
    *(uint64_t *)(frame + 0x2fd4) = 0;  /* 0x101568448 */
    uint64_t v8_8450 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2cf0);  /* 0x101568450 */
    goto *(*(uint64_t *)(v8_8450));  /* unresolved indirect jump */  /* 0x101568464 */
    uint64_t v10_8488 = (0x645d4f8076fa05d0 & ~ 0x101fdc000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568488 */
    /* 0x101568498: umull x10, w10, w11 */
    uint64_t v10_849c = (v10_8488 - 0x645d4f817707c5d0) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156849c */
    uint64_t v10_84b8 = *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015684b8 */
    *(uint64_t *)(frame + 0x3a44) = ((v10_849c & ~ 0x101fdc000) > 0x763b0000 ? 1 : 0);  /* 0x1015684bc */
    uint64_t v12_84c0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3760);  /* 0x1015684c0 */
    goto *(*(uint64_t *)(v12_84c0 + ((v10_849c & ~ 0x101fdc000) > 0x763b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015684cc */
    /* indirect call through v10_84b8 */  /* 0x1015684d4 */
    *(uint64_t *)(frame + 0x3a34) = 0x0;  /* 0x101568514 */
    uint64_t v9_8518 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3750);  /* 0x101568518 */
    goto *(*(uint64_t *)(v9_8518 + 0x0));  /* unresolved indirect jump */  /* 0x10156852c */
    *(uint64_t *)(v8_815c) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x10156853c */
    *(uint64_t *)(v8_8168) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x10156854c */
    /* 0x101568550: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x85d20000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x101568554 */
    *(uint64_t *)(0x85d20000 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x101568554 */
    *(uint64_t *)(v8_815c) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015685a0 */
    *(uint64_t *)(v8_8168) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015685b0 */
    /* 0x1015685b4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x85d20000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015685b8 */
    *(uint64_t *)(0x85d20000 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015685b8 */
    *(uint64_t *)(frame + 0x3a24) = 0x0;  /* 0x1015685bc */
    uint64_t v9_85c0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3740);  /* 0x1015685c0 */
    goto *(*(uint64_t *)(v9_85c0 + 0x0));  /* unresolved indirect jump */  /* 0x1015685cc */
    uint64_t v8_85d4 = (0xfc450000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015685d4 */
    *(uint64_t *)(((v8_7bf4 - (v8_7bcc | 0xfefe0000) madd (v8_7bcc & 0xfefe0000) ^ 0x67990000) < 0xd5de0000 ? 1 : 0) + 0x2dc) = v8_85d4;  /* 0x1015685d8 */
    uint64_t v9_85dc = *(uint64_t *)(((v8_7bf4 - (v8_7bcc | 0xfefe0000) madd (v8_7bcc & 0xfefe0000) ^ 0x67990000) < 0xd5de0000 ? 1 : 0) + 0x2e0);  /* 0x1015685dc */
    goto *(*(uint64_t *)(v9_85dc + v8_85d4));  /* unresolved indirect jump */  /* 0x1015685ec */
    uint64_t v0_85f4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x1015685f4 */
    uint64_t t_85f8 = sub_100008000(v0_85f4, 0x85d20000, 0x42fa0000, 0x41d70000, *(uint64_t *)(*(uint64_t *)(frame + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + v17_7ccc));  /* 0x1015685f8 */
    uint64_t t_85fc = sub_1001badf4(t_85f8, 0x85d20000, 0x42fa0000, 0x41d70000, *(uint64_t *)(*(uint64_t *)(frame + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + v17_7ccc));  /* 0x1015685fc */
    uint64_t v25_8604 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568604 */
    *(uint64_t *)(((v8_7bf4 - (v8_7bcc | 0xfefe0000) madd (v8_7bcc & 0xfefe0000) ^ 0x67990000) < 0xd5de0000 ? 1 : 0) + 0x2cc) = 0x0;  /* 0x101568668 */
    uint64_t v9_866c = *(uint64_t *)(((v8_7bf4 - (v8_7bcc | 0xfefe0000) madd (v8_7bcc & 0xfefe0000) ^ 0x67990000) < 0xd5de0000 ? 1 : 0) + 0x2d0);  /* 0x10156866c */
    goto *(*(uint64_t *)(v9_866c + 0x0));  /* unresolved indirect jump */  /* 0x101568678 */
    uint64_t v0_8680 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x101568680 */
    uint64_t t_8684 = sub_101551628(v0_8680, 0x85d20000, 0x42fa0000, 0x41d70000, *(uint64_t *)(*(uint64_t *)(frame + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + v17_7ccc));  /* 0x101568684 */
    uint64_t v0_86cc = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x1015686cc */
    uint64_t t_86d0 = sub_101551628(v0_86cc, 0x85d20000, 0x42fa0000, 0x41d70000, *(uint64_t *)(*(uint64_t *)(frame + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + v17_7ccc));  /* 0x1015686d0 */
    *(uint64_t *)(((v8_7bf4 - (v8_7bcc | 0xfefe0000) madd (v8_7bcc & 0xfefe0000) ^ 0x67990000) < 0xd5de0000 ? 1 : 0) + 0x2bc) = 0x1;  /* 0x1015686d4 */
    uint64_t v8_86d8 = *(uint64_t *)(((v8_7bf4 - (v8_7bcc | 0xfefe0000) madd (v8_7bcc & 0xfefe0000) ^ 0x67990000) < 0xd5de0000 ? 1 : 0) + 0x2c0);  /* 0x1015686d8 */
    goto *(*(uint64_t *)(v8_86d8 + 0x1));  /* unresolved indirect jump */  /* 0x1015686e4 */
    id r_86ec = objc_msgSend(t_86d0, v8_8068);  /* 0x1015686ec */
    uint64_t v10_8720 = 0x55ea4b577b1a0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568720 */
    /* 0x10156872c: umull x10, w10, w11 */
    uint64_t v10_8730 = v10_8720 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568730 */
    *(uint64_t *)(frame + 0x2e54) = ((v10_8730 + (v10_8730 ^ 0x5d800000)) - (v10_8730 & ~ 0x5d800000) != 0x79850000 ? 1 : 0);  /* 0x10156875c */
    /* 0x101568798: umull x14, w14, w12 */
    uint64_t v14_879c = (0xcd860000 | ~ (0xffffffffefc78b2b | ~ 0xcd9e0000)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156879c */
    *(uint64_t *)(frame + 0x2e44) = (v14_879c > 0x3a410000 ? 1 : 0);  /* 0x1015687a8 */
    uint64_t v15_87ac = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2b60);  /* 0x1015687ac */
    goto *(*(uint64_t *)(v15_87ac + (v14_879c > 0x3a410000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015687b8 */
    /* indirect call through 0xf2ed0000 */  /* 0x1015687c0 */
    *(uint64_t *)(frame + 0x2e34) = 0x1;  /* 0x101568820 */
    uint64_t v11_8824 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2b50);  /* 0x101568824 */
    goto *(*(uint64_t *)(v11_8824 + 0x1));  /* unresolved indirect jump */  /* 0x101568830 */
    /* 0x101568848: eon w8, w8, w12 */
    uint64_t v12_8868 = (0x359c00ac & ~ v11_8824) | ~ (0x8d148eac | v11_8824) | ~ 0x1190000 * (0x359c00ac & ~ v11_8824) | ~ (0x8d148eac | v11_8824) & ~ 0x1190000;  /* 0x101568868 */
    uint64_t v8_8874 = (0x1190000 | ~ (0x359c00ac & ~ v11_8824) | ~ (0x8d148eac | v11_8824)) madd (0x1190000 & ~ (0x359c00ac & ~ v11_8824) | ~ (0x8d148eac | v11_8824));  /* 0x101568874 */
    *(uint64_t *)(frame + 0x3f14) = ((*(uint64_t *)(v11_8824 + 0x1)) & ~ v8_8874 | ~ (*(uint64_t *)(v11_8824 + 0x1)) | ~ v8_8874 > 0xcf690000 ? 1 : 0);  /* 0x101568898 */
    uint64_t v13_889c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3c30);  /* 0x10156889c */
    uint64_t v12_88a0 = *(uint64_t *)(v13_889c + ((*(uint64_t *)(v11_8824 + 0x1)) & ~ v8_8874 | ~ (*(uint64_t *)(v11_8824 + 0x1)) | ~ v8_8874 > 0xcf690000 ? 1 : 0));  /* 0x1015688a0 */
    goto *(v12_88a0);  /* unresolved indirect jump */  /* 0x1015688a8 */
    uint64_t v12_88b4 = ((*(uint64_t *)(r_86ec)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015688b4 */
    *(uint64_t *)(frame + 0x3f04) = v12_88b4;  /* 0x1015688f0 */
    uint64_t v17_88f4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3c20);  /* 0x1015688f4 */
    goto *(*(uint64_t *)(v17_88f4 + v12_88b4));  /* unresolved indirect jump */  /* 0x101568904 */
    uint64_t v8_895c = (0xa8be0000 & ~ (0xa0db5e83 / 0xfb9855ce) + 0x267d0000) | (0xa0db5e83 / 0xfb9855ce) + 0x267d0000 & ~ 0xa8be0000 + 0x8d690000;  /* 0x10156895c */
    *(uint64_t *)(frame + 0x3e74) = (v8_895c > 0xd8a90000 ? 1 : 0);  /* 0x101568970 */
    uint64_t v9_8974 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3b90);  /* 0x101568974 */
    goto *(*(uint64_t *)(v9_8974 + (v8_895c > 0xd8a90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101568980 */
    uint64_t v8_8988 = (0x24060000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101568988 */
    *(uint64_t *)(frame + 0x2c64) = v8_8988;  /* 0x10156898c */
    uint64_t v9_8990 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2980);  /* 0x101568990 */
    goto *(*(uint64_t *)(v9_8990 + v8_8988));  /* unresolved indirect jump */  /* 0x1015689a0 */
    *(uint64_t *)(frame + 0x2c54) = ((0x4779c9eadfc20800 & ~ 0x4779c9ea29860800) & 0xf3a0000 == 0x79e90000 ? 1 : 0);  /* 0x101568a38 */
    uint64_t v9_8a3c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2970);  /* 0x101568a3c */
    goto *(*(uint64_t *)(v9_8a3c + ((0x4779c9eadfc20800 & ~ 0x4779c9ea29860800) & 0xf3a0000 == 0x79e90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101568a4c */
    /* 0x101568a7c: umull x10, w10, w11 */
    uint64_t v10_8a80 = (0x2a184cca / 0x934f023d) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568a80 */
    *(uint64_t *)(frame + 0x32b4) = ((v10_8a80 * 0xe45f0000) | 0x3a240000 != 0x4ac40000 ? 1 : 0);  /* 0x101568aac */
    goto *(*(uint64_t *)((*(uint64_t *)(0x88540000 + 0x2fd0)) + ((v10_8a80 * 0xe45f0000) | 0x3a240000 != 0x4ac40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101568abc */
    *(uint64_t *)(0x80100000) = 0;  /* 0x101568ac0 */
    *(uint64_t *)(0x80100000) = 0;  /* 0x101568b28 */
    *(uint64_t *)(frame + 0x32a4) = ((0x2e99a8d85d0c0000 | ~ 0x162d0000) & ~ 0x140c0000 < 0xe5fd0000 ? 1 : 0);  /* 0x101568b2c */
    uint64_t v10_8b34 = *(uint64_t *)((*(uint64_t *)(0x88540000 + 0x2fc0)) + ((0x2e99a8d85d0c0000 | ~ 0x162d0000) & ~ 0x140c0000 < 0xe5fd0000 ? 1 : 0));  /* 0x101568b34 */
    goto *(v10_8b34);  /* unresolved indirect jump */  /* 0x101568b3c */
    uint64_t t_8b44 = sub_10155110c(0x80100000, *(uint64_t *)(r_86ec), 0x42fa0000, 0x41d70000, *(uint64_t *)(*(uint64_t *)(frame + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + v17_7ccc));  /* 0x101568b44 */
    uint64_t v10_8b94 = (0x3a470000 & ~ 0xf7867091) | (0xf7867091 & ~ 0x3a470000) ^ (0x3a470000 & ~ 0xbde3a9b3) | (0xbde3a9b3 & ~ 0x3a470000) | ~ (0xf7867091 | ~ 0xbde3a9b3);  /* 0x101568b94 */
    /* 0x101568bb8: eon w10, w10, w12 */
    uint64_t v10_8bdc = ((v10_8b94 & ~ 0x2e980000) + (v10_8b94 & ~ 0x2e980000) - (v10_8b94 & ~ 0x2e980000) & ~ 0x286a0000 + 0xcac50000 < 0xdbc80000 ? 1 : 0);  /* 0x101568bdc */
    *(uint64_t *)(frame + 0x3294) = v10_8bdc;  /* 0x101568be0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x88540000 + 0x2fb0)) + v10_8bdc));  /* unresolved indirect jump */  /* 0x101568bf0 */
    *(uint64_t *)(frame + 0x3284) = ((0x993de21cb9800000 & ~ 0x8cae0000 - 0x327bc438eeae0000) | 0x2dab0000 > 0x54c80000 ? 1 : 0);  /* 0x101568c68 */
    uint64_t v10_8c70 = *(uint64_t *)((*(uint64_t *)(0x88540000 + 0x2fa0)) + ((0x993de21cb9800000 & ~ 0x8cae0000 - 0x327bc438eeae0000) | 0x2dab0000 > 0x54c80000 ? 1 : 0));  /* 0x101568c70 */
    goto *(v10_8c70);  /* unresolved indirect jump */  /* 0x101568c78 */
    *(uint64_t *)(frame + 0x1884) = ((0xb2aad1e5 / 0xb73fe16e) == 0x16380000 ? 1 : 0);  /* 0x101568cd8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v10_8c70 + 0x15a0)) + ((0xb2aad1e5 / 0xb73fe16e) == 0x16380000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101568cf0 */
    /* 0x101568cfc: svc #0x80 */
    /* 0x101568d04: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_101568d20;  /* 0x101568d0c */
L_101568d10:;
    /* 0x101568d1c: svc #0x80 */
L_101568d20:;
    uint64_t v16_8d24 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101568d24 */
    *(uint64_t *)(0x99f20000) = v16_8d24;  /* 0x101568d2c */
    /* 0x101568d68: umull x8, w8, w9 */
    uint64_t v8_8d6c = (0xde740000 & ~ 0xfa4ba9c9 + 0xffffffff255b0000) + 0x243fa9c9 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568d6c */
    /* 0x101568d88: svc #0x80 */
    /* 0x101568d90: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_101568dac;  /* 0x101568d98 */
L_101568d9c:;
    /* 0x101568da8: svc #0x80 */
L_101568dac:;
    uint64_t v16_8db0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101568db0 */
    *(uint64_t *)(v8_81e0) = v16_8db0;  /* 0x101568dbc */
    *(uint64_t *)(frame + 0x2c24) = (v8_8d6c > 0x5b920000 ? 1 : 0);  /* 0x101568dc0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x52590000 + 0x2940)) + (v8_8d6c > 0x5b920000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101568dd4 */
    *(uint64_t *)(frame + 0x3014) = 0x0;  /* 0x101568de4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe2018822 + 0x2d30)) + 0x0));  /* unresolved indirect jump */  /* 0x101568df4 */
    uint64_t v8_8dfc = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101568dfc */
    *(uint64_t *)(0x52590000 + 0x20) = v8_8dfc;  /* 0x101568e00 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x52590000 + 0x24)) + v8_8dfc));  /* unresolved indirect jump */  /* 0x101568e10 */
    uint64_t v8_8e70 = (0x35dc77e3 / 0xb749012f) - 0xdba60000 ^ 0x1040000 & ~ 0x34fa0000 - (0x35dc77e3 / 0xb749012f) - 0xdba60000 ^ 0x30800000 & 0x34fa0000;  /* 0x101568e70 */
    uint64_t v25_8e88 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568e88 */
    *(uint64_t *)(v25_8e88 + 0x10) = (v8_8e70 == 0x63040000 ? 1 : 0);  /* 0x101568e8c */
    goto *(*(uint64_t *)((*(uint64_t *)(v25_8e88 + 0x14)) + (v8_8e70 == 0x63040000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101568e9c */
    /* 0x101568ec8: svc #0x80 */
    /* 0x101568ed0: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_101568eec;  /* 0x101568ed8 */
L_101568edc:;
    /* 0x101568ee8: svc #0x80 */
L_101568eec:;
    uint64_t v16_8ef0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101568ef0 */
    *(uint64_t *)(v8_80ec) = v16_8ef0;  /* 0x101568efc */
    goto L_10155b084;  /* 0x101568f2c */
L_101568f30:;
    /* 0x101568f38: svc #0x80 */
    /* 0x101568f40: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_101568f5c;  /* 0x101568f48 */
L_101568f4c:;
    /* 0x101568f58: svc #0x80 */
L_101568f5c:;
    uint64_t v16_8f60 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101568f60 */
    *(uint64_t *)(v8_80a4) = v16_8f60;  /* 0x101568f6c */
    uint64_t v10_8fa0 = 0x101fdc000 & ~ (0x49a00c1b & ~ 0xeb9e99e1 - 0xebdea215) ^ 0x55a70000 + (0x49a00c1b & ~ 0xeb9e99e1 - 0xebdea215) & 0x55a70000;  /* 0x101568fa0 */
    uint64_t v8_8fa4 = (0x49a00c1b & ~ 0xeb9e99e1 - 0xebdea215) ^ 0x55a70000 + (0x49a00c1b & ~ 0xeb9e99e1 - 0xebdea215) & 0x55a70000 & ~ 0x101fdc000;  /* 0x101568fa4 */
    uint64_t v9_8fbc = (0x49a00c1b & ~ 0xeb9e99e1 - 0xebdea215) ^ 0x55a70000 + (0x49a00c1b & ~ 0xeb9e99e1 - 0xebdea215) & 0x55a70000 | ~ 0xde740000;  /* 0x101568fbc */
    uint64_t v20_8fdc = ((v10_8fa0 | v8_8fa4) ^ (0x101fdc000 & ~ 0xde740000) | (0xde740000 & ~ 0x101fdc000) | ~ v9_8fbc * 0x160000 > 0x3440000 ? 1 : 0);  /* 0x101568fdc */
    /* 0x101568fe8: svc #0x80 */
    /* 0x101568ff0: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_10156900c;  /* 0x101568ff8 */
L_101568ffc:;
    /* 0x101569008: svc #0x80 */
L_10156900c:;
    uint64_t v16_9010 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101569010 */
    *(uint64_t *)(v8_80a4) = v16_9010;  /* 0x10156901c */
    *(uint64_t *)(frame + 0x3da4) = v20_8fdc;  /* 0x101569020 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x870c0000 + 0x3ac0)) + v20_8fdc));  /* unresolved indirect jump */  /* 0x101569030 */
    /* indirect call through *(uint64_t *)(v20_8fdc) */  /* 0x101569038 */
    _getpid();  /* 0x101569048 */
    /* 0x10156908c: umull x8, w8, w9 */
    uint64_t v8_9090 = 0xb038734667400000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101569090 */
    *(uint64_t *)(frame + 0x1d24) = ((v8_9090 | ~ 0x26e60000) | ~ (0x26e60000 | ~ v8_9090) < 0x9e1d0000 ? 1 : 0);  /* 0x1015690bc */
    uint64_t v9_90c4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1a40);  /* 0x1015690c4 */
    goto *(*(uint64_t *)(v9_90c4 + ((v8_9090 | ~ 0x26e60000) | ~ (0x26e60000 | ~ v8_9090) < 0x9e1d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015690d0 */
    *(uint64_t *)(frame + 0x1d14) = 0x1;  /* 0x101569138 */
    uint64_t v9_913c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1a30);  /* 0x10156913c */
    goto *(*(uint64_t *)(v9_913c + 0x1));  /* unresolved indirect jump */  /* 0x101569148 */
    uint64_t v8_9150 = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101569150 */
    *(uint64_t *)(frame + 0x1d04) = v8_9150;  /* 0x101569154 */
    uint64_t v9_9158 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1a20);  /* 0x101569158 */
    goto *(*(uint64_t *)(v9_9158 + v8_9150));  /* unresolved indirect jump */  /* 0x101569164 */
    *(uint64_t *)(frame + 0x1cf4) = 0x1;  /* 0x1015691c4 */
    uint64_t v8_9204 = (0x101fdc000 & ~ 0x3ccefa71) | (0x3ccefa71 & ~ 0x101fdc000) ^ (0x101fdc000 & ~ 0x6707be16) | (0x6707be16 & ~ 0x101fdc000);  /* 0x101569204 */
    uint64_t v8_9228 = ((v8_9204 & 0xd9a40000) | 0x701a0000 | 0x2fe50000 & ~ (v8_9204 & 0xd9a40000) | 0x701a0000 & 0x2fe50000 > 0x85da0000 ? 1 : 0);  /* 0x101569228 */
    *(uint64_t *)(frame + 0x1ce4) = v8_9228;  /* 0x10156922c */
    uint64_t v9_9230 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1a00);  /* 0x101569230 */
    goto *(*(uint64_t *)(v9_9230 + v8_9228));  /* unresolved indirect jump */  /* 0x10156923c */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101569244 */
    /* 0x10156929c: umull x8, w8, w9 */
    uint64_t v8_92a0 = 0x7833c3b9f77b6fe8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015692a0 */
    *(uint64_t *)(frame + 0x1cd4) = (v8_92a0 > 0x38a10000 ? 1 : 0);  /* 0x1015692b4 */
    uint64_t v9_92bc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x19f0);  /* 0x1015692bc */
    goto *(*(uint64_t *)(v9_92bc + (v8_92a0 > 0x38a10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015692d8 */
    uint64_t v8_92e0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1015692e0 */
    *(uint64_t *)(0xc70a0000) = *(uint32_t *)(v8_92e0);  /* 0x1015692e8 */
    *(uint64_t *)(0xc70a0000) = *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000);  /* 0x101569330 */
    *(uint64_t *)(frame + 0x1cc4) = 0x1;  /* 0x101569334 */
    uint64_t v9_9338 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x19e0);  /* 0x101569338 */
    goto *(*(uint64_t *)(v9_9338 + 0x1));  /* unresolved indirect jump */  /* 0x101569344 */
    _nanosleep(0xc70a0000, 0xc70a0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101569350 */
    *(uint64_t *)(frame + 0x1ca4) = ((0xba6f02cc & ~ 0xd5ce320d) - (0xd5ce320d & ~ 0xba6f02cc) - 0x35270000 ^ 0xd49a0000 + 0x5f280000 < 0x7d4e0000 ? 1 : 0);  /* 0x10156939c */
    uint64_t v8_93a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) + 0x19c0)) + ((0xba6f02cc & ~ 0xd5ce320d) - (0xd5ce320d & ~ 0xba6f02cc) - 0x35270000 ^ 0xd49a0000 + 0x5f280000 < 0x7d4e0000 ? 1 : 0));  /* 0x1015693a8 */
    goto *(v8_93a8);  /* unresolved indirect jump */  /* 0x1015693b0 */
L_1015693b4:;
    *(uint64_t *)(frame + 0x1c94) = ((0x2a8f0000 | ~ (0x542f4a95 & ~ 0x55a70000) | ~ (0x542f4a95 | ~ 0x55a70000)) & 0x7b8f0000 > 0x2f120000 ? 1 : 0);  /* 0x101569408 */
    uint64_t v8_9410 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) + 0x19b0)) + ((0x2a8f0000 | ~ (0x542f4a95 & ~ 0x55a70000) | ~ (0x542f4a95 | ~ 0x55a70000)) & 0x7b8f0000 > 0x2f120000 ? 1 : 0));  /* 0x101569410 */
    goto *(v8_9410);  /* unresolved indirect jump */  /* 0x101569418 */
    goto L_1015693b4;  /* 0x10156941c */
L_101569420:;
    *(uint64_t *)(frame + 0x1c84) = (0 == (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) ? 1 : 0);  /* 0x101569428 */
    uint64_t v8_9430 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) + 0x19a0)) + (0 == (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) ? 1 : 0));  /* 0x101569430 */
    goto *(v8_9430);  /* unresolved indirect jump */  /* 0x101569438 */
    uint64_t t_943c = (uint64_t)___error(0, 0xc70a0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156943c */
    *(uint64_t *)(frame + 0x1c74) = ((*(uint32_t *)(t_943c)) == (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) ? 1 : 0);  /* 0x10156944c */
    uint64_t v8_9458 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) + 0x1990)) + ((*(uint32_t *)(t_943c)) == (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) ? 1 : 0));  /* 0x101569458 */
    goto *(v8_9458);  /* unresolved indirect jump */  /* 0x101569460 */
    uint64_t v9_94c8 = (0x8a860000 & ~ 0xe3ead57e42f0000 - 0x8a860000 + 0xe3ead576ea90000) | ~ 0x8670000 * (0x8a860000 & ~ 0xe3ead57e42f0000 - 0x8a860000 + 0xe3ead576ea90000) & ~ 0x8670000;  /* 0x1015694c8 */
    uint64_t v8_94d4 = (0x8a860000 & ~ 0xe3ead57e42f0000 - 0x8a860000 + 0xe3ead576ea90000) | 0x8670000 madd (0x8a860000 & ~ 0xe3ead57e42f0000 - 0x8a860000 + 0xe3ead576ea90000) & 0x8670000;  /* 0x1015694d4 */
    *(uint64_t *)(frame + 0x1c64) = (v8_94d4 > 0x3c050000 ? 1 : 0);  /* 0x1015694e8 */
    uint64_t v8_9520 = (0x870c0000 & ~ (0x5eca2572 & ~ 0x2afadb22) + 0x101fdc000 & 0xb0560000) | (0x5eca2572 & ~ 0x2afadb22) + 0x101fdc000 & 0xb0560000 & ~ 0x870c0000;  /* 0x101569520 */
    *(uint64_t *)(frame + 0x1c54) = (v8_9520 > 0x81a00000 ? 1 : 0);  /* 0x101569534 */
    uint64_t v8_953c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) + 0x1970)) + (v8_9520 > 0x81a00000 ? 1 : 0));  /* 0x10156953c */
    goto *(v8_953c);  /* unresolved indirect jump */  /* 0x101569544 */
    goto L_101559014;  /* 0x101569548 */
L_10156954c:;
    *(uint64_t *)(0x2fe50000 + 0x90c) = *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000);  /* 0x101569554 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x910)) + 0x8));  /* unresolved indirect jump */  /* 0x101569568 */
    *(uint64_t *)(0xd9a40000) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x101569578 */
    *(uint64_t *)(0x8670000) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x101569588 */
    /* 0x10156958c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xc70a0000) = *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000);  /* 0x101569590 */
    *(uint64_t *)(0xc70a0000 + 0x8) = *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000);  /* 0x101569590 */
    uint64_t v10_9594 = (*(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x910)) + 0x8)) & ~ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) + 0x1970));  /* 0x101569594 */
    uint64_t v11_9598 = (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) + 0x1970)) & ~ (*(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x910)) + 0x8));  /* 0x101569598 */
    *(uint64_t *)(0xd9a40000) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015695cc */
    *(uint64_t *)(0x8670000) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015695dc */
    /* 0x1015695e0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xc70a0000) = *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000);  /* 0x1015695e4 */
    *(uint64_t *)(0xc70a0000 + 0x8) = *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000);  /* 0x1015695e4 */
    *(uint64_t *)(frame + 0x1c24) = ((*(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x910)) + 0x8)) ^ (v10_9594 | v11_9598) & 0x24dc0000 > 0x77860000 ? 1 : 0);  /* 0x1015695e8 */
    uint64_t v10_95f0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) + 0x1940)) + ((*(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x910)) + 0x8)) ^ (v10_9594 | v11_9598) & 0x24dc0000 > 0x77860000 ? 1 : 0));  /* 0x1015695f0 */
    goto *(v10_95f0);  /* unresolved indirect jump */  /* 0x1015695f8 */
    uint64_t t_9608 = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000) + 0x101fd3000, *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x41d70000, *(uint64_t *)(*(uint64_t *)(frame + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + v17_7ccc));  /* 0x101569608 */
    *(uint64_t *)(frame + 0x258) = 0;  /* 0x10156960c */
    goto L_101569620;  /* 0x101569610 */
L_101569614:;
    _objc_begin_catch(t_9608, *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_56d0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101569614 */
    *(uint64_t *)(frame + 0x258) = *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000);  /* 0x10156961c */
L_101569620:;
    uint64_t v8_9690 = (0x8b0d0000 & ~ (0xcdf6f050 / 0x4e92078f)) | (0xcdf6f050 / 0x4e92078f) & ~ 0x8b0d0000 & 0x1cc90000 + (0x8b0d0000 & ~ (0xcdf6f050 / 0x4e92078f)) | (0xcdf6f050 / 0x4e92078f) & ~ 0x8b0d0000 | 0x1cc90000;  /* 0x101569690 */
    uint64_t v9_96c8 = *(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x6a0)) + ((v8_9690 | 0x3b830000) madd (v8_9690 & 0x3b830000) == 0xf770000 ? 1 : 0));  /* 0x1015696c8 */
    *(uint64_t *)(0x2fe50000 + 0x69c) = ((v8_9690 | 0x3b830000) madd (v8_9690 & 0x3b830000) == 0xf770000 ? 1 : 0);  /* 0x1015696cc */
    goto *(v9_96c8);  /* unresolved indirect jump */  /* 0x1015696dc */
    /* 0x1015696e8: svc #0x80 */
    /* 0x1015696f0: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) goto L_10156970c;  /* 0x1015696f8 */
L_1015696fc:;
    /* 0x101569708: svc #0x80 */
L_10156970c:;
    *(uint64_t *)(v8_8074) = *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000) + 0x101552000;  /* 0x10156971c */
    /* 0x101569774: svc #0x80 */
    /* 0x10156977c: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) goto L_101569798;  /* 0x101569784 */
L_101569788:;
    /* 0x101569794: svc #0x80 */
L_101569798:;
    *(uint64_t *)(v8_8074) = *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000) + 0x101552000;  /* 0x1015697a8 */
    *(uint64_t *)(0x2fe50000 + 0x68c) = ((0x29ef43ef7ffc2de & (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) > 0xe04f0000 ? 1 : 0);  /* 0x1015697ac */
    uint64_t v8_97b4 = *(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x690)) + ((0x29ef43ef7ffc2de & (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) > 0xe04f0000 ? 1 : 0));  /* 0x1015697b4 */
    goto *(v8_97b4);  /* unresolved indirect jump */  /* 0x1015697bc */
    *(uint64_t *)(frame + 0x3374) = ((0xda3f8c56 | v8_97b4) madd (0xda3f8c56 & v8_97b4) | 0x6d060000 == 0x44a90000 ? 1 : 0);  /* 0x101569818 */
    uint64_t v9_9820 = *(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x3090)) + ((0xda3f8c56 | v8_97b4) madd (0xda3f8c56 & v8_97b4) | 0x6d060000 == 0x44a90000 ? 1 : 0));  /* 0x101569820 */
    goto *(v9_9820);  /* unresolved indirect jump */  /* 0x101569828 */
    *(uint64_t *)(frame + 0x3364) = (v8_80a4 == (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) ? 1 : 0);  /* 0x101569838 */
    uint64_t v8_9840 = *(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x3080)) + (v8_80a4 == (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) ? 1 : 0));  /* 0x101569840 */
    *(uint64_t *)(frame + 0x200) = 0xb7590000;  /* 0x101569844 */
    goto *(v8_9840);  /* unresolved indirect jump */  /* 0x10156984c */
    *(uint64_t *)(0x2fe50000 + 0x71c) = ((*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) ? 1 : 0);  /* 0x101569858 */
    uint64_t v8_9860 = *(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x720)) + ((*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) ? 1 : 0));  /* 0x101569860 */
    goto *(v8_9860);  /* unresolved indirect jump */  /* 0x101569868 */
    /* 0x1015698b4: umull x11, w11, w12 */
    *(uint64_t *)(0x2fe50000 + 0x70c) = ((0x6fb5efdf >> (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) | 0x1b7f0000 ^ 0xaeaf0000 > 0x67e30000 ? 1 : 0);  /* 0x1015698e4 */
    *(uint64_t *)(0x2fe50000 + 0x6fc) = 0x0;  /* 0x101569934 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x700)) + 0x0));  /* unresolved indirect jump */  /* 0x101569944 */
    *(uint64_t *)(frame + 0x2054) = 0x8a5d0000;  /* 0x101569948 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x1d70)) + 0x8a5d0000));  /* unresolved indirect jump */  /* 0x101569958 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) = 0;  /* 0x10156995c */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) + 0x8) = 0;  /* 0x10156995c */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) = *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000);  /* 0x101569964 */
    uint64_t v10_999c = (0xbfdc8b7658a40000 | (*(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x1d70)) + 0x8a5d0000))) & ~ (0xbfdc8b7658a40000 ^ (*(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x1d70)) + 0x8a5d0000)));  /* 0x10156999c */
    /* 0x1015699ac: umull x10, w10, w11 */
    uint64_t v10_99b0 = (v10_999c >> (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000));  /* 0x1015699b0 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) = 0;  /* 0x1015699c4 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) + 0x8) = 0;  /* 0x1015699c4 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) = *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000);  /* 0x1015699cc */
    *(uint64_t *)(frame + 0x3074) = (v10_99b0 < 0xac960000 ? 1 : 0);  /* 0x1015699d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x2d90)) + (v10_99b0 < 0xac960000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015699e0 */
    _getpeername(0xb7590000, *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000));  /* 0x1015699e8 */
    /* 0x101569a10: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3064) = ((0x42200000 & ~ (0xf4eff6ef >> (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)))) >= 0xc5030000 ? 1 : 0);  /* 0x101569a34 */
    uint64_t v9_9a3c = *(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x2d80)) + ((0x42200000 & ~ (0xf4eff6ef >> (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)))) >= 0xc5030000 ? 1 : 0));  /* 0x101569a3c */
    goto *(v9_9a3c);  /* unresolved indirect jump */  /* 0x101569a48 */
    uint64_t v10_9a84 = ((0x38cf712fb5e52418 & ~ 0xbb340000) << (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) - 0x38cf712f0ed12418 != 0xcdf90000 ? 1 : 0);  /* 0x101569a84 */
    /* 0x101569a90: ccmp w9, #0x10, #0, eq */
    /* 0x101569a98: ccmp w9, #2, #0, eq */
    *(uint64_t *)(frame + 0x3054) = v10_9a84;  /* 0x101569aa0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x2d70)) + v10_9a84));  /* unresolved indirect jump */  /* 0x101569ab0 */
    *(uint64_t *)(frame + 0x3044) = (0 != (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) ? 1 : 0);  /* 0x101569ab8 */
    uint64_t v8_9ac0 = *(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x2d60)) + (0 != (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) ? 1 : 0));  /* 0x101569ac0 */
    goto *(v8_9ac0);  /* unresolved indirect jump */  /* 0x101569ac8 */
    uint64_t v11_9af4 = (0 != (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) ? 1 : 0) + 0xffffffff09e6ff22 - (0 != (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) ? 1 : 0) & 0xffffffff09e6ff22;  /* 0x101569af4 */
    /* 0x101569b28: ccmp x12, x13, #2, hs */
    *(uint64_t *)(frame + 0x2f94) = ((v11_9af4 - v8_9ac0) + (*(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x2d70)) + v10_9a84)) + v8_9ac0 < 0xf3330000 ? 1 : 0);  /* 0x101569b30 */
    uint64_t v11_9b38 = *(uint64_t *)((*(uint64_t *)(0xe570000 + 0x2cb0)) + ((v11_9af4 - v8_9ac0) + (*(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x2d70)) + v10_9a84)) + v8_9ac0 < 0xf3330000 ? 1 : 0));  /* 0x101569b38 */
    goto *(v11_9b38);  /* unresolved indirect jump */  /* 0x101569b40 */
    uint64_t t_9b4c = sub_101551628(*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000) + 0x101fd3000, *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000), 0x41d70000, *(uint64_t *)(*(uint64_t *)(frame + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + v17_7ccc));  /* 0x101569b4c */
    uint64_t t_9bb0 = sub_101551628(*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000) + 0x101fd3000, *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000), 0x41d70000, *(uint64_t *)(*(uint64_t *)(frame + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + v17_7ccc));  /* 0x101569bb0 */
    *(uint64_t *)(0x2fe50000 + 0x72c) = 0x1;  /* 0x101569bb4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x730)) + 0x1));  /* unresolved indirect jump */  /* 0x101569bc4 */
    uint64_t v9_9bfc = (0x8de0000 | ~ 0xe436ff77) & ~ (*(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x730)) + 0x1)) | ~ (0x8de0000 | ~ 0xe436ff77) | ~ (*(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x730)) + 0x1));  /* 0x101569bfc */
    *(uint64_t *)(frame + 0x3024) = (v9_9bfc > 0x7bf70000 ? 1 : 0);  /* 0x101569c1c */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_8124 + 0x2d40)) + (v9_9bfc > 0x7bf70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101569c2c */
    /* indirect call through *(uint16_t *)(0xe570000 + 0x2) */  /* 0x101569c34 */
    *(uint64_t *)(frame + 0x2074) = ((0x31a5f854 | ~ 0x99d20000) * 0xd3520000 ^ 0x9c2d0000 < 0x29dd0000 ? 1 : 0);  /* 0x101569c98 */
    uint64_t v10_9ca0 = *(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x1d90)) + ((0x31a5f854 | ~ 0x99d20000) * 0xd3520000 ^ 0x9c2d0000 < 0x29dd0000 ? 1 : 0));  /* 0x101569ca0 */
    goto *(v10_9ca0);  /* unresolved indirect jump */  /* 0x101569ca8 */
    uint64_t t_9cb4 = sub_100008000(*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000) + 0x101fd3000, v8_82c4, *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000), 0x41d70000, *(uint64_t *)(*(uint64_t *)(frame + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + v17_7ccc));  /* 0x101569cb4 */
    uint64_t t_9cb8 = sub_1001badf4(t_9cb4, v8_82c4, *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000), 0x41d70000, *(uint64_t *)(*(uint64_t *)(frame + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + v17_7ccc));  /* 0x101569cb8 */
    uint64_t v8_9d18 = (0x1b85498e | ~ 0xd0876de8) & ~ 0x10854988 + 0xbc3d0000 - (0xbc3d0000 & ~ (0x1b85498e | ~ 0xd0876de8) & ~ 0x10854988) & ~ 0x591c0000;  /* 0x101569d18 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) + 0x40) = ((v8_9d18 | 0x2b530000) - v8_9d18 == 0x8f050000 ? 1 : 0);  /* 0x101569d44 */
    uint64_t v9_9d48 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) + 0x44);  /* 0x101569d48 */
    goto *(*(uint64_t *)(v9_9d48 + ((v8_9d18 | 0x2b530000) - v8_9d18 == 0x8f050000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101569d54 */
    uint64_t t_9d60 = sub_101551628(*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000) + 0x101fd3000, v8_82c4, *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000), 0x41d70000, *(uint64_t *)(*(uint64_t *)(frame + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + v17_7ccc));  /* 0x101569d60 */
    uint64_t v8_9d80 = (0xe6b9eca1 | ~ 0x4f93d361 + 0x4f93d361) + (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) >> (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000));  /* 0x101569d80 */
    /* 0x101569d8c: umull x8, w8, w9 */
    uint64_t v8_9d9c = (v8_9d80 >> (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) | ~ 0x24f50000 & ~ (v8_9d80 >> (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) & ~ 0x24f50000;  /* 0x101569d9c */
    uint64_t t_9dc8 = sub_101551628(*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000) + 0x101fd3000, v8_82c4, *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000), 0x41d70000, *(uint64_t *)(*(uint64_t *)(frame + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + v17_7ccc));  /* 0x101569dc8 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) + 0x30) = ((v8_9d9c - 0xf3c20000) + 0x13d270000 < 0xa6730000 ? 1 : 0);  /* 0x101569dcc */
    uint64_t v8_9dd0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) + 0x34);  /* 0x101569dd0 */
    goto *(*(uint64_t *)(v8_9dd0 + ((v8_9d9c - 0xf3c20000) + 0x13d270000 < 0xa6730000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101569ddc */
    uint64_t t_9df0 = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000) + 0x101fd3000, *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000), 0x41d70000, *(uint64_t *)(*(uint64_t *)(frame + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + v17_7ccc));  /* 0x101569df0 */
    *(uint64_t *)(frame + 0x258) = 0;  /* 0x101569df4 */
    goto L_101569e08;  /* 0x101569df8 */
L_101569dfc:;
    _objc_begin_catch(t_9df0, *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000));  /* 0x101569dfc */
    *(uint64_t *)(frame + 0x258) = *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000);  /* 0x101569e04 */
L_101569e08:;
    /* 0x101569e74: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2c34) = ((0xfffffffffc73d603 >> (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) + 0x148240000) < 0x815f0000 ? 1 : 0);  /* 0x101569eb0 */
    uint64_t v8_9eb8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000))) + 0x2950)) + ((0xfffffffffc73d603 >> (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) + 0x148240000) < 0x815f0000 ? 1 : 0));  /* 0x101569eb8 */
    goto *(v8_9eb8);  /* unresolved indirect jump */  /* 0x101569ec4 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) = 0;  /* 0x101569ec8 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) + 0x8) = 0;  /* 0x101569ec8 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) = 0;  /* 0x101569f20 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) + 0x8) = 0;  /* 0x101569f20 */
    *(uint64_t *)(frame + 0x34b4) = ((0xd5b33c99 & ~ 0x306c24ef) | ~ 0xf5ff3cff ^ 0x3e5e0000 * 0x369d0000 | 0x423c0000 > 0xd5e90000 ? 1 : 0);  /* 0x101569f24 */
    uint64_t v8_9f2c = *(uint64_t *)((*(uint64_t *)(0x55ba0000 + 0x31d0)) + ((0xd5b33c99 & ~ 0x306c24ef) | ~ 0xf5ff3cff ^ 0x3e5e0000 * 0x369d0000 | 0x423c0000 > 0xd5e90000 ? 1 : 0));  /* 0x101569f2c */
    goto *(v8_9f2c);  /* unresolved indirect jump */  /* 0x101569f34 */
    uint64_t t_9f3c = (uint64_t)_clock_gettime(*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000));  /* 0x101569f3c */
    /* 0x101569f4c: ccmp x9, #0, #8, eq */
    /* 0x101569f58: ccmp x8, x10, #2, ge */
    /* 0x101569f6c: ccmp x9, x10, #2, ls */
    *(uint64_t *)(frame + 0x34a4) = (t_9f3c > (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) ? 1 : 0);  /* 0x101569f74 */
    uint64_t v10_9f7c = *(uint64_t *)((*(uint64_t *)(0x55ba0000 + 0x31c0)) + (t_9f3c > (*(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000)) ? 1 : 0));  /* 0x101569f7c */
    goto *(v10_9f7c);  /* unresolved indirect jump */  /* 0x101569f84 */
    /* 0x101569f90: fmul d0, d8, d0 */
    /* 0x101569f94: fcvtpu x20, d0 */
    uint64_t v13_9ff8 = (0x8331c0c1 / 0x5590ba24) ^ 0x30c40000 | 0x803b0000 & ~ (0x8331c0c1 / 0x5590ba24) ^ 0x4f000000 & ~ 0x803b0000 * 0xfc970000;  /* 0x101569ff8 */
    *(uint64_t *)(frame + 0x3464) = (v13_9ff8 > 0x56ff0000 ? 1 : 0);  /* 0x10156a00c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x55ba0000 + 0x3180)) + (v13_9ff8 > 0x56ff0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10156a01c */
    uint64_t v14_a048 = (0x302c190c & ~ 0xfd26c9c0) - (0xfd26c9c0 & ~ 0x302c190c) | ~ 0x81c50000 * (0x302c190c & ~ 0xfd26c9c0) - (0xfd26c9c0 & ~ 0x302c190c) & ~ 0x81c50000;  /* 0x10156a048 */
    uint64_t v13_a054 = (0x302c190c & ~ 0xfd26c9c0) - (0xfd26c9c0 & ~ 0x302c190c) | 0x81c50000 madd (0x302c190c & ~ 0xfd26c9c0) - (0xfd26c9c0 & ~ 0x302c190c) & 0x81c50000;  /* 0x10156a054 */
    uint64_t v13_a07c = (0x9950000 & ~ v13_a054) | (v13_a054 & ~ 0x9950000) ^ (0x9950000 & ~ 0x28340000) | (0x28340000 & ~ 0x9950000) | ~ (v13_a054 | ~ 0x28340000);  /* 0x10156a07c */
    *(uint64_t *)(frame + 0x3454) = ((v13_a07c * 0x3c180000) < 0xd1510000 ? 1 : 0);  /* 0x10156a09c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x55ba0000 + 0x3170)) + ((v13_a07c * 0x3c180000) < 0xd1510000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10156a0ac */
    uint64_t t_a0bc = sub_100af9a94(0x101fd3000, 0x0, *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000), 0x41d70000, *(uint64_t *)(*(uint64_t *)(frame + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + v17_7ccc));  /* 0x10156a0bc */
    *(uint64_t *)(frame + 0x258) = 0;  /* 0x10156a0c0 */
    goto L_10156a0d4;  /* 0x10156a0c4 */
L_10156a0c8:;
    _objc_begin_catch(t_a0bc, 0x0, *(uint32_t *)(*(uint32_t *)(v8_92e0) + 0x1018eb000));  /* 0x10156a0c8 */
    *(uint64_t *)(frame + 0x258) = 0x0;  /* 0x10156a0d0 */
L_10156a0d4:;
    *(uint64_t *)(frame + 0x3db4) = 0x1;  /* 0x10156a15c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3af0)) + 0x1));  /* unresolved indirect jump */  /* 0x10156a170 */
    /* 0x10156a17c: svc #0x80 */
    /* 0x10156a184: svc #0x80 */
    goto L_10156a1a0;  /* 0x10156a18c */
L_10156a190:;
    /* 0x10156a19c: svc #0x80 */
L_10156a1a0:;
    *(uint64_t *)(0x1d10000) = 0x101552000;  /* 0x10156a1ac */
    uint64_t v8_a1e4 = (0xc9b90000 & ~ 0x1481dae0) | (0x1481dae0 & ~ 0xc9b90000) ^ (0xc9b90000 & ~ 0x2dabfbfc) | (0x2dabfbfc & ~ 0xc9b90000) | ~ (0x1481dae0 | ~ 0x2dabfbfc);  /* 0x10156a1e4 */
    /* 0x10156a20c: svc #0x80 */
    /* 0x10156a214: svc #0x80 */
    goto L_10156a230;  /* 0x10156a21c */
L_10156a220:;
    /* 0x10156a22c: svc #0x80 */
L_10156a230:;
    *(uint64_t *)(0x1d10000) = 0x101552000;  /* 0x10156a23c */
    *(uint64_t *)(frame + 0x1d44) = ((v8_a1e4 & 0x110000) != 0xd3700000 ? 1 : 0);  /* 0x10156a240 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcbcd0000 + 0x1a60)) + ((v8_a1e4 & 0x110000) != 0xd3700000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10156a250 */
    /* 0x10156a278: umull x10, w10, w11 */
    uint64_t v10_a284 = (0x113c831d / 0xe19528e1) & ~ (0xd3700000 ^ (0x113c831d / 0xe19528e1)) >> 0x0 | ~ (*(uint64_t *)((*(uint64_t *)(0xcbcd0000 + 0x1a60)) + ((v8_a1e4 & 0x110000) != 0xd3700000 ? 1 : 0)));  /* 0x10156a284 */
    /* 0x10156a29c: ccmp x25, #0, #4, ne */
    *(uint64_t *)(frame + 0x2e24) = (v10_a284 >= 0xb9610000 ? 1 : 0);  /* 0x10156a2a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1e370000 + 0x2b40)) + (v10_a284 >= 0xb9610000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10156a2b4 */
    uint64_t t_a2c0 = sub_101551628(0x101fd3000, 0x0, 0x0, 0x41d70000, *(uint64_t *)(*(uint64_t *)(frame + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + v17_7ccc));  /* 0x10156a2c0 */
    uint64_t v8_a2ec = (0xb506d986 | ~ 0xd0f57e09 + 0xd0f57e09) + 0x0 & ~ 0x6c700000 << 0x0 - (0xb506d986 | ~ 0xd0f57e09 + 0xd0f57e09) + 0x0 ^ 0x6c700000;  /* 0x10156a2ec */
    uint64_t t_a318 = sub_101551628(0x101fd3000, 0x0, 0x0, 0x41d70000, *(uint64_t *)(*(uint64_t *)(frame + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + v17_7ccc));  /* 0x10156a318 */
    *(uint64_t *)(frame + 0x3e64) = ((v8_a2ec & ~ (0x3e5e0000 ^ v8_a2ec)) | ~ 0x1d10000 != 0xf4c20000 ? 1 : 0);  /* 0x10156a31c */
    uint64_t v8_a324 = *(uint64_t *)((*(uint64_t *)(0x1e370000 + 0x3b80)) + ((v8_a2ec & ~ (0x3e5e0000 ^ v8_a2ec)) | ~ 0x1d10000 != 0xf4c20000 ? 1 : 0));  /* 0x10156a324 */
    goto *(v8_a324);  /* unresolved indirect jump */  /* 0x10156a32c */
    /* 0x10156a338: svc #0x80 */
    /* 0x10156a340: svc #0x80 */
    goto L_10156a35c;  /* 0x10156a348 */
L_10156a34c:;
    /* 0x10156a358: svc #0x80 */
L_10156a35c:;
    *(uint64_t *)(((v8_a2ec & ~ (0x3e5e0000 ^ v8_a2ec)) | ~ 0x1d10000 != 0xf4c20000 ? 1 : 0)) = 0x101552000;  /* 0x10156a368 */
    /* 0x10156a388: umull x8, w8, w9 */
    uint64_t v8_a3ac = (0x8fe9f139 & ~ 0xc9b90000) | ~ (0x8fe9f139 | ~ 0xc9b90000) & ~ 0x6c700000 - (0x8fe9f139 & ~ 0xc9b90000) | ~ (0x8fe9f139 | ~ 0xc9b90000) & 0x6c700000;  /* 0x10156a3ac */
    /* 0x10156a3c8: svc #0x80 */
    /* 0x10156a3d0: svc #0x80 */
    goto L_10156a3ec;  /* 0x10156a3d8 */
L_10156a3dc:;
    /* 0x10156a3e8: svc #0x80 */
L_10156a3ec:;
    *(uint64_t *)(((v8_a2ec & ~ (0x3e5e0000 ^ v8_a2ec)) | ~ 0x1d10000 != 0xf4c20000 ? 1 : 0)) = 0x101552000;  /* 0x10156a3f8 */
    *(uint64_t *)(frame + 0x36b4) = (v8_a3ac == 0x6f540000 ? 1 : 0);  /* 0x10156a3fc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcbcd0000 + 0x33d0)) + (v8_a3ac == 0x6f540000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10156a40c */
    *(uint64_t *)(0x6c700000 + 0x93c) = ((0xa7da7bef & ~ 0xc9070000) - (0xc9070000 & ~ 0xa7da7bef) | 0x6cc80000 != 0x71a80000 ? 1 : 0);  /* 0x10156a454 */
    uint64_t v8_a45c = *(uint64_t *)((*(uint64_t *)(0x6c700000 + 0x940)) + ((0xa7da7bef & ~ 0xc9070000) - (0xc9070000 & ~ 0xa7da7bef) | 0x6cc80000 != 0x71a80000 ? 1 : 0));  /* 0x10156a45c */
    goto *(v8_a45c);  /* unresolved indirect jump */  /* 0x10156a464 */
    *(uint8_t *)(0x101fd3000) = 0xe9;  /* 0x10156a484 */
    *(uint8_t *)(0x101fd3000 + 0x1) = (0x0 & ~ 0x0) | 0x0 ^ 0x0;  /* 0x10156a4a8 */
    *(uint8_t *)(0x101fd3000 + 0x2) = 0x0;  /* 0x10156a4b8 */
    *(uint8_t *)(0x101fd3000 + 0x3) = 0x0;  /* 0x10156a4cc */
    *(uint8_t *)(0x101fd3000 + 0x4) = 0x0;  /* 0x10156a4d8 */
    *(uint8_t *)(0x101fd3000 + 0x5) = 0x0;  /* 0x10156a4e4 */
    *(uint8_t *)(0x101fd3000 + 0x6) = 0x0;  /* 0x10156a4f8 */
    *(uint8_t *)(0x101fd3000 + 0x7) = 0x0;  /* 0x10156a510 */
    /* 0x10156a520: bfxil w13, w8, #0, #4 */
    *(uint8_t *)(0x101fd3000 + 0x8) = (0x0 & ~ 0x0) ^ 0x0;  /* 0x10156a52c */
    *(uint8_t *)(0x101fd3000 + 0x9) = (0x0 & ~ 0x0) | 0x0 ^ 0x0;  /* 0x10156a550 */
    *(uint8_t *)(0x101fd3000 + 0xa) = 0x0;  /* 0x10156a568 */
    *(uint8_t *)(0x101fd3000 + 0xb) = 0x0;  /* 0x10156a574 */
    *(uint8_t *)(0x101fd3000 + 0xc) = 0x0;  /* 0x10156a590 */
    *(uint8_t *)(0x101fd3000 + 0xd) = 0x0;  /* 0x10156a5a4 */
    *(uint8_t *)(0x101fd3000 + 0xe) = 0x0;  /* 0x10156a5b8 */
    *(uint8_t *)(0x101fd3000 + 0xf) = 0x0 | (0x0 & ~ 0x0);  /* 0x10156a5d8 */
    *(uint8_t *)(0x101fd3000 + 0x10) = 0x9c;  /* 0x10156a5e4 */
    *(uint8_t *)(0x101fd3000 + 0x11) = 0x64;  /* 0x10156a5f4 */
    *(uint8_t *)(0x101fd3000 + 0x12) = 0x0;  /* 0x10156a614 */
    *(uint8_t *)(0x101fd3000 + 0x13) = 0x22;  /* 0x10156a62c */
    *(uint8_t *)(0x101fd3000 + 0x14) = (0x0 & ~ 0x6b) | 0x0;  /* 0x10156a650 */
    *(uint8_t *)(0x101fd3000 + 0x15) = (0x0 & ~ 0x15) | 0x0;  /* 0x10156a66c */
    *(uint8_t *)(0x101fd3000 + 0x16) = 0x7e;  /* 0x10156a67c */
    *(uint8_t *)(0x101fd3000 + 0x17) = (0x0 & ~ 0x18) | 0x0;  /* 0x10156a698 */
    *(uint8_t *)(0x101fd3000 + 0x18) = (0x0 & ~ 0x67) | 0x0;  /* 0x10156a6b0 */
    *(uint8_t *)(0x101fd3000 + 0x19) = 0x42;  /* 0x10156a6c0 */
    *(uint8_t *)(0x101fd3000 + 0x1a) = 0xe6;  /* 0x10156a6d0 */
    *(uint8_t *)(0x101fd3000 + 0x1b) = 0xdd;  /* 0x10156a6dc */
    *(uint8_t *)(0x101fd3000) = 0xe9;  /* 0x10156a6f8 */
    *(uint8_t *)(0x101fd3000 + 0x1) = 0x0;  /* 0x10156a708 */
    *(uint8_t *)(0x101fd3000 + 0x2) = 0x0;  /* 0x10156a718 */
    *(uint8_t *)(0x101fd3000 + 0x3) = 0x0 & (0x0 | ~ 0x0);  /* 0x10156a738 */
    *(uint8_t *)(0x101fd3000 + 0x4) = 0x0;  /* 0x10156a744 */
    *(uint8_t *)(0x101fd3000 + 0x5) = 0x0;  /* 0x10156a754 */
    *(uint8_t *)(0x101fd3000 + 0x6) = 0x0;  /* 0x10156a764 */
    *(uint8_t *)(0x101fd3000 + 0x7) = 0x0;  /* 0x10156a770 */
    /* 0x10156a77c: bfxil w13, w1, #0, #5 */
    *(uint8_t *)(0x101fd3000 + 0x8) = 0x0;  /* 0x10156a780 */
    *(uint8_t *)(0x101fd3000 + 0x9) = 0x0;  /* 0x10156a790 */
    *(uint8_t *)(0x101fd3000 + 0xa) = 0x0;  /* 0x10156a7a0 */
    *(uint8_t *)(0x101fd3000 + 0xb) = 0x0 | (0x0 & ~ 0x0);  /* 0x10156a7c4 */
    *(uint8_t *)(0x101fd3000 + 0xc) = 0x0;  /* 0x10156a7d4 */
    *(uint8_t *)(0x101fd3000 + 0xd) = 0x0 & (0x0 | ~ 0x0);  /* 0x10156a7f4 */
    *(uint8_t *)(0x101fd3000 + 0xe) = 0x0;  /* 0x10156a80c */
    *(uint8_t *)(0x101fd3000 + 0xf) = 0x0;  /* 0x10156a818 */
    *(uint8_t *)(0x101fd3000 + 0x10) = (0x0 & ~ 0x9c) | 0x0 ^ 0x0;  /* 0x10156a840 */
    *(uint8_t *)(0x101fd3000 + 0x11) = 0x64;  /* 0x10156a854 */
    *(uint8_t *)(0x101fd3000 + 0x12) = 0x62;  /* 0x10156a868 */
    *(uint8_t *)(0x101fd3000 + 0x13) = 0x22;  /* 0x10156a87c */
    *(uint8_t *)(0x101fd3000 + 0x14) = 0x6b;  /* 0x10156a88c */
    *(uint8_t *)(0x101fd3000 + 0x15) = 0x15;  /* 0x10156a898 */
    *(uint8_t *)(0x101fd3000 + 0x16) = 0x7e;  /* 0x10156a8a4 */
    *(uint8_t *)(0x101fd3000 + 0x17) = 0x18;  /* 0x10156a8b0 */
    *(uint8_t *)(0x101fd3000 + 0x18) = (0x0 & ~ 0x67) | 0x0 ^ 0x0;  /* 0x10156a8d8 */
    *(uint8_t *)(0x101fd3000 + 0x19) = 0x42;  /* 0x10156a8f0 */
    *(uint8_t *)(0x101fd3000 + 0x1a) = 0xe6;  /* 0x10156a8fc */
    *(uint8_t *)(0x101fd3000 + 0x1b) = 0xdd;  /* 0x10156a908 */
    *(uint8_t *)(0x101fd3000 + 0x1c) = (0x0 & ~ 0xfe) | 0x0;  /* 0x10156a920 */
    *(uint8_t *)(0x101fd3000 + 0x1d) = (0x0 & ~ 0x40) | 0x0 ^ 0x0;  /* 0x10156a940 */
    *(uint8_t *)(0x101fd3000 + 0x1e) = (0x0 & ~ 0x4c) | 0x0 ^ 0x0;  /* 0x10156a964 */
    *(uint8_t *)(0x101fd3000 + 0x1f) = 0x0;  /* 0x10156a97c */
    *(uint8_t *)(0xdb340000) = 0xe9;  /* 0x10156a994 */
    *(uint8_t *)(0xdb340000 + 0x1) = 0x0;  /* 0x10156a9a0 */
    *(uint8_t *)(0xdb340000 + 0x2) = 0x0;  /* 0x10156a9b8 */
    *(uint8_t *)(0xdb340000 + 0x3) = 0x0;  /* 0x10156a9c4 */
    *(uint8_t *)(0xdb340000 + 0x4) = 0x0;  /* 0x10156a9dc */
    /* 0x10156a9ec: bfxil w13, w2, #0, #5 */
    *(uint8_t *)(0xdb340000 + 0x5) = 0x0;  /* 0x10156a9f4 */
    *(uint8_t *)(0xdb340000 + 0x6) = 0x0;  /* 0x10156aa00 */
    *(uint8_t *)(0xdb340000 + 0x7) = 0x0;  /* 0x10156aa14 */
    *(uint8_t *)(0xdb340000 + 0x8) = 0x0;  /* 0x10156aa28 */
    *(uint8_t *)(0xdb340000 + 0x9) = 0x0;  /* 0x10156aa34 */
    *(uint8_t *)(0xdb340000 + 0xa) = (0x0 & ~ 0x0) | 0x0;  /* 0x10156aa50 */
    *(uint8_t *)(0xdb340000 + 0xb) = 0x0;  /* 0x10156aa60 */
    *(uint8_t *)(0xdb340000 + 0xc) = 0x0;  /* 0x10156aa6c */
    *(uint8_t *)(0xdb340000 + 0xd) = 0x0;  /* 0x10156aa7c */
    *(uint8_t *)(0xdb340000 + 0xe) = 0x0;  /* 0x10156aa88 */
    *(uint8_t *)(0xdb340000 + 0xf) = (0x0 & ~ 0x0) | 0x0 ^ 0x0;  /* 0x10156aab4 */
    *(uint8_t *)(0xdb340000 + 0x10) = 0x9c & (0x0 | ~ 0x9c);  /* 0x10156aad0 */
    *(uint8_t *)(((v8_a1e4 & 0x110000) != 0xd3700000 ? 1 : 0)) = (0x0 | ~ 0xe9) & 0xe9;  /* 0x10156aaf0 */
    *(uint8_t *)(((v8_a1e4 & 0x110000) != 0xd3700000 ? 1 : 0) + 0x1) = 0x0;  /* 0x10156aafc */
    *(uint8_t *)(((v8_a1e4 & 0x110000) != 0xd3700000 ? 1 : 0) + 0x2) = 0x0;  /* 0x10156ab0c */
    *(uint8_t *)(((v8_a1e4 & 0x110000) != 0xd3700000 ? 1 : 0) + 0x3) = 0x0;  /* 0x10156ab18 */
    *(uint8_t *)(((v8_a1e4 & 0x110000) != 0xd3700000 ? 1 : 0) + 0x4) = 0x0;  /* 0x10156ab28 */
    *(uint8_t *)(((v8_a1e4 & 0x110000) != 0xd3700000 ? 1 : 0) + 0x5) = 0x0;  /* 0x10156ab3c */
    *(uint8_t *)(((v8_a1e4 & 0x110000) != 0xd3700000 ? 1 : 0) + 0x6) = 0x0;  /* 0x10156ab54 */
    *(uint8_t *)(((v8_a1e4 & 0x110000) != 0xd3700000 ? 1 : 0) + 0x7) = 0x0;  /* 0x10156ab68 */
    *(uint8_t *)(((v8_a1e4 & 0x110000) != 0xd3700000 ? 1 : 0) + 0x8) = 0x0;  /* 0x10156ab74 */
    *(uint8_t *)(((v8_a1e4 & 0x110000) != 0xd3700000 ? 1 : 0) + 0x9) = 0x0;  /* 0x10156ab88 */
    *(uint8_t *)(0x101fd3000) = (0x0 & ~ 0xe9) | 0x0;  /* 0x10156abac */
    *(uint8_t *)(0x101fd3000 + 0x1) = 0x0;  /* 0x10156abb8 */
    *(uint8_t *)(0x101fd3000 + 0x2) = 0x0;  /* 0x10156abc4 */
    *(uint8_t *)(0x101fd3000 + 0x3) = (0x0 & ~ 0x0) | 0x0;  /* 0x10156abe0 */
    *(uint8_t *)(0x101fd3000 + 0x4) = (0x0 & ~ 0x0) | 0x0;  /* 0x10156abf8 */
    *(uint8_t *)(0x101fd3000 + 0x5) = 0x0;  /* 0x10156ac04 */
    *(uint8_t *)(0x101fd3000 + 0x6) = 0x0;  /* 0x10156ac14 */
    *(uint8_t *)(0x101fd3000 + 0x7) = (0x0 & ~ 0x0) | 0x0 ^ 0x0;  /* 0x10156ac30 */
    *(uint8_t *)(0x101fd3000 + 0x8) = 0x0 & (0x0 | ~ 0x0);  /* 0x10156ac4c */
    *(uint8_t *)(0x101fd3000 + 0x9) = 0x0;  /* 0x10156ac64 */
    *(uint8_t *)(0x101fd3000 + 0xa) = 0x0;  /* 0x10156ac74 */
    *(uint8_t *)(0x101fd3000 + 0xb) = 0x0;  /* 0x10156ac80 */
    *(uint8_t *)(0x101fd3000 + 0xc) = (0x0 & ~ 0x0) | 0x0;  /* 0x10156aca4 */
    *(uint8_t *)(0x101fd3000 + 0xd) = 0x0;  /* 0x10156acb0 */
    *(uint8_t *)(0x101fd3000 + 0xe) = 0x0;  /* 0x10156acc0 */
    *(uint8_t *)(0x101fd3000 + 0xf) = 0x0;  /* 0x10156acd0 */
    *(uint8_t *)(0x101fd3000 + 0x10) = 0x9c;  /* 0x10156ace0 */
    *(uint8_t *)(0x101fd3000 + 0x11) = 0x64;  /* 0x10156acec */
    *(uint8_t *)(0x101fd3000 + 0x12) = 0x62 & (0x0 | ~ 0x62);  /* 0x10156ad04 */
    *(uint8_t *)(0x101fd3000 + 0x13) = (0x0 & ~ 0x22) | 0x0;  /* 0x10156ad1c */
    *(uint8_t *)(0x101fd3000 + 0x14) = 0x6b;  /* 0x10156ad30 */
    *(uint8_t *)(0x101fd3000 + 0x15) = (0x0 & ~ 0x15) | 0x0;  /* 0x10156ad48 */
    *(uint8_t *)(0x101fd3000 + 0x16) = 0x7e;  /* 0x10156ad54 */
    *(uint8_t *)(0x101fd3000 + 0x17) = 0x18;  /* 0x10156ad68 */
    *(uint8_t *)(0x101fd3000 + 0x18) = 0x67;  /* 0x10156ad80 */
    *(uint8_t *)(0x101fd3000 + 0x19) = 0x42;  /* 0x10156ad9c */
    *(uint8_t *)(0x101fd3000 + 0x1a) = 0xe6;  /* 0x10156ada8 */
    *(uint8_t *)(0x101fd3000 + 0x1b) = 0xdd;  /* 0x10156adb8 */
    *(uint8_t *)(0x101fd2000) = 0xc6 & (0x0 | ~ 0xc6);  /* 0x10156ade0 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156adec */
    *(uint8_t *)(0x101fd2000 + 0x2) = (0x0 | ~ 0x49) & 0x49;  /* 0x10156ae0c */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156ae20 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156ae2c */
    *(uint8_t *)(0x101fd2000 + 0x5) = (0x0 & ~ 0x70) | 0x0;  /* 0x10156ae48 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x10156ae60 */
    *(uint8_t *)(0x101fd2000 + 0x7) = (0x0 & ~ 0xe7) | 0x0 ^ 0x0;  /* 0x10156ae84 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156ae98 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156aea4 */
    *(uint8_t *)(0x101fd2000) = (0x0 & ~ 0xc6) | 0x0 ^ 0x0;  /* 0x10156aecc */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156aee0 */
    *(uint8_t *)(0x101fd2000 + 0x2) = (0x0 & ~ 0x49) | 0x0;  /* 0x10156aefc */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156af14 */
    *(uint8_t *)(0x101fd2000 + 0x4) = (0x0 | ~ 0xeb) & 0xeb;  /* 0x10156af30 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156af44 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156af50 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156af6c */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156af78 */
    *(uint8_t *)(0x101fd2000 + 0x2) = (0x0 & ~ 0x49) | 0x0 ^ 0x0;  /* 0x10156afa0 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156afb8 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156afc4 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156afd0 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156afec */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156b000 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156b010 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156b01c */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156b02c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156b03c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156b048 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156b054 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156b07c */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78 & (0x0 | ~ 0x78);  /* 0x10156b09c */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0 | (0x0 & ~ 0x49);  /* 0x10156b0b8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = (0x0 & ~ 0xfc) | 0x0;  /* 0x10156b0d0 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156b0e0 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156b0ec */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156b0fc */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156b11c */
    *(uint8_t *)(0x101fd2000 + 0x1) = (0x0 & ~ 0x78) | 0x0;  /* 0x10156b134 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156b14c */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156b158 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x10156b174 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156b194 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156b1a0 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156b1ac */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156b1b8 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0x0 | (0x0 & ~ 0xd0);  /* 0x10156b1d8 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156b1e4 */
    *(uint8_t *)(0x101fd2000 + 0xb) = (0x0 & ~ 0x38) | 0x0 ^ 0x0;  /* 0x10156b204 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156b214 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156b224 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156b234 */
    *(uint8_t *)(0x101fd2000 + 0xf) = (0x0 & ~ 0xcb) | 0x0;  /* 0x10156b250 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156b26c */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156b284 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156b290 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156b2a4 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156b2b4 */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x0;  /* 0x10156b2cc */
    *(uint8_t *)(0x101fd2000 + 0x16) = (0x0 & ~ 0x57) | 0x0;  /* 0x10156b2ec */
    *(uint8_t *)(0x101fd2000 + 0x17) = 0xd6;  /* 0x10156b300 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156b31c */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156b338 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156b350 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156b364 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156b370 */
    *(uint8_t *)(0x101fd2000 + 0x5) = (0x0 & ~ 0x70) | 0x0 ^ 0x0;  /* 0x10156b390 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156b3a8 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156b3c4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156b3d4 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156b3e8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156b3f4 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156b408 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156b41c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156b42c */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156b438 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156b450 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156b460 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156b46c */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156b490 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156b49c */
    *(uint8_t *)(0x101fd2000 + 0x2) = (0x0 & ~ 0x49) | 0x0;  /* 0x10156b4b8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156b4c4 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156b4dc */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156b4e8 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156b500 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156b514 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156b520 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156b530 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156b53c */
    *(uint8_t *)(0x101fd2000 + 0xb) = (0x0 & ~ 0x38) | 0x0 ^ 0x0;  /* 0x10156b560 */
    *(uint8_t *)(0x101fd2000 + 0xc) = (0x0 & ~ 0x80) | 0x0 ^ 0x0;  /* 0x10156b580 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156b598 */
    *(uint8_t *)(0x101fd2000 + 0xe) = (0x0 & ~ 0x1c) | 0x0 ^ 0x0;  /* 0x10156b5b4 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156b5c8 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156b5d4 */
    *(uint8_t *)(0x101fd2000) = 0xc6 & (0x0 | ~ 0xc6);  /* 0x10156b600 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156b60c */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156b624 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156b634 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156b640 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156b64c */
    *(uint8_t *)(0x101fd2000 + 0x6) = (0x0 & ~ 0x38) | 0x0 ^ 0x0;  /* 0x10156b678 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156b690 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156b6a4 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156b6b4 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156b6c8 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156b6d4 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156b6e4 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156b6f0 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156b6fc */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156b714 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156b728 */
    *(uint8_t *)(0x101fd2000 + 0x11) = (0x0 & ~ 0xdf) | 0x0;  /* 0x10156b740 */
    *(uint8_t *)(0x101fd2000 + 0x12) = (0x0 & ~ 0x5c) | 0x0 ^ 0x0;  /* 0x10156b760 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156b76c */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156b778 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156b794 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156b7a4 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156b7b0 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156b7c8 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0 | (0x0 & ~ 0xeb);  /* 0x10156b7e8 */
    *(uint8_t *)(0x101fd2000 + 0x5) = (0x0 | ~ 0x70) & 0x70;  /* 0x10156b804 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156b814 */
    *(uint8_t *)(0x101fd2000 + 0x7) = (0x0 & ~ 0xe7) | 0x0;  /* 0x10156b82c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156b838 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156b84c */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156b868 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156b87c */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156b88c */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156b898 */
    *(uint8_t *)(0x101fd2000 + 0xe) = (0x0 & ~ 0x1c) | 0x0 ^ 0x0;  /* 0x10156b8b4 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156b8c0 */
    *(uint8_t *)(0x101fd2000 + 0x10) = (0x0 & ~ 0x6a) | 0x0 ^ 0x0;  /* 0x10156b8e4 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156b8f4 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156b900 */
    *(uint8_t *)(0x101fd2000 + 0x13) = (0x0 & ~ 0x8f) | 0x0;  /* 0x10156b91c */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156b92c */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x37;  /* 0x10156b940 */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x57;  /* 0x10156b950 */
    *(uint8_t *)(0x101fd2000 + 0x17) = 0xd6;  /* 0x10156b964 */
    *(uint8_t *)(0x101fd2000 + 0x18) = 0x65;  /* 0x10156b984 */
    *(uint8_t *)(0x101fd2000 + 0x19) = 0x0;  /* 0x10156b99c */
    *(uint8_t *)(0x101fd2000 + 0x1a) = 0x2f & (0x0 | ~ 0x2f);  /* 0x10156b9b0 */
    *(uint8_t *)(0x101fd2000 + 0x1b) = 0xe3;  /* 0x10156b9bc */
    *(uint8_t *)(0x101fd2000 + 0x1c) = 0x2f;  /* 0x10156b9d8 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156b9f4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156ba00 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156ba10 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156ba20 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156ba30 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156ba48 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156ba58 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156ba64 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156ba78 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156ba90 */
    *(uint8_t *)(0x101fd2000 + 0xa) = (0x0 & ~ 0x70) | 0x0;  /* 0x10156baa0 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156baac */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156bacc */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156bae0 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156baec */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49 & (0x0 | ~ 0x49);  /* 0x10156bb00 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156bb0c */
    /* 0x10156bb2c: bfxil w7, w0, #0, #7 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156bb30 */
    *(uint8_t *)(0x101fd2000) = 0x0 | (0x0 & ~ 0xc6);  /* 0x10156bb48 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156bb64 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156bb70 */
    *(uint8_t *)(0x101fd2000 + 0x3) = (0x0 & ~ 0xfc) | 0x0;  /* 0x10156bb8c */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156bb9c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156bbac */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156bbbc */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156bbc8 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x0;  /* 0x10156bbe0 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156bbf8 */
    *(uint8_t *)(0x101fd2000 + 0xa) = (0x0 & ~ 0x70) | 0x0 ^ 0x0;  /* 0x10156bc20 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156bc30 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0 | (0x0 & ~ 0x80);  /* 0x10156bc40 */
    *(uint8_t *)(0x101fd2000 + 0xd) = (0x0 & ~ 0x5a) | 0x0;  /* 0x10156bc58 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156bc74 */
    *(uint8_t *)(0x101fd2000 + 0xf) = (0x0 & ~ 0xcb) | 0x0 ^ 0x0;  /* 0x10156bc9c */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156bca8 */
    *(uint8_t *)(0x101fd2000 + 0x11) = (0x0 & ~ 0xdf) | 0x0 ^ 0x0;  /* 0x10156bcbc */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156bcd0 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156bce0 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156bcf8 */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x0;  /* 0x10156bd14 */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x57;  /* 0x10156bd28 */
    *(uint8_t *)(0x101fd2000 + 0x17) = 0xd6;  /* 0x10156bd3c */
    /* 0x10156bd48: bfxil w20, w7, #0, #6 */
    *(uint8_t *)(0x101fd2000 + 0x18) = 0x65;  /* 0x10156bd4c */
    *(uint8_t *)(0x101fd2000) = (0x0 & ~ 0xc6) | 0x0;  /* 0x10156bd78 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156bd84 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156bd8c */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156bd9c */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156bdac */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156bdbc */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156bdcc */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0x0;  /* 0x10156bde8 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156bdf8 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156be04 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156be1c */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156be28 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156be38 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156be44 */
    *(uint8_t *)(0x101fd2000 + 0xe) = (0x0 | ~ 0x1c) & 0x1c;  /* 0x10156be5c */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156be6c */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156be78 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156be84 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156be90 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156bea8 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156beb4 */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x37;  /* 0x10156bec4 */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x57;  /* 0x10156bed4 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156bef0 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156bf00 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156bf18 */
    *(uint8_t *)(0x101fd2000 + 0x3) = (0x0 | ~ 0xfc) & 0xfc;  /* 0x10156bf34 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156bf40 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156bf4c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156bf64 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156bf70 */
    *(uint8_t *)(0x101fd2000 + 0x8) = (0x0 | ~ 0x29) & 0x29;  /* 0x10156bf88 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156bf98 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156bfa4 */
    *(uint8_t *)(0x101fd2000 + 0xb) = (0x0 & ~ 0x38) | 0x0;  /* 0x10156bfb8 */
    /* 0x10156bfc8: bfxil w13, w5, #0, #4 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0;  /* 0x10156bfd0 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156bfe0 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156bfec */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156c000 */
    *(uint8_t *)(0x101fd2000) = (0x0 | ~ 0xc6) & 0xc6;  /* 0x10156c028 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156c034 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156c040 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156c04c */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156c058 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156c070 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156c08c */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156c098 */
    *(uint8_t *)(0x101fd2000 + 0x8) = (0x0 & ~ 0x29) | 0x0;  /* 0x10156c0b4 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156c0c8 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70 & (0x0 | ~ 0x70);  /* 0x10156c0d8 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156c0e4 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156c0fc */
    *(uint8_t *)(0x101fd2000 + 0xd) = (0x0 & ~ 0x5a) | 0x0;  /* 0x10156c108 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156c120 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156c134 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156c14c */
    *(uint8_t *)(0x101fd2000 + 0x11) = (0x0 & ~ 0xdf) | 0x0 ^ 0x0;  /* 0x10156c164 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156c170 */
    *(uint8_t *)(0x101fd2000) = (0x0 & ~ 0xc6) | 0x0;  /* 0x10156c19c */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156c1ac */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156c1b8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = (0x0 & ~ 0xfc) | 0x0;  /* 0x10156c1d0 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156c1e8 */
    *(uint8_t *)(0x101fd2000 + 0x5) = (0x0 & ~ 0x70) | 0x0 ^ 0x0;  /* 0x10156c204 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156c218 */
    *(uint8_t *)(0x101fd2000 + 0x7) = (0x0 & ~ 0xe7) | 0x0;  /* 0x10156c224 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156c230 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156c23c */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156c248 */
    /* 0x10156c254: bfxil w13, w1, #0, #6 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156c258 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156c270 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156c280 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156c290 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156c29c */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156c2ac */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156c2bc */
    *(uint8_t *)(0x101fd2000 + 0x12) = (0x0 & ~ 0x5c) | 0x0;  /* 0x10156c2d8 */
    *(uint8_t *)(0x101fd2000 + 0x13) = (0x0 | ~ 0x8f) & 0x8f;  /* 0x10156c2f8 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156c31c */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156c334 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156c344 */
    *(uint8_t *)(0x101fd2000 + 0x2) = (0x0 & ~ 0x49) | 0x0 ^ 0x0;  /* 0x10156c358 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156c374 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0 | (0x0 & ~ 0xeb);  /* 0x10156c390 */
    *(uint8_t *)(0x101fd2000 + 0x5) = (0x0 | ~ 0x70) & 0x70;  /* 0x10156c3ac */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156c3c4 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156c3d0 */
    *(uint8_t *)(0x101fd2000 + 0x8) = (0x0 & ~ 0x29) | 0x0 ^ 0x0;  /* 0x10156c3e4 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156c400 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156c410 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156c420 */
    *(uint8_t *)(0x101fd2000 + 0xc) = (0x0 & ~ 0x80) | 0x0 ^ 0x0;  /* 0x10156c438 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156c444 */
    *(uint8_t *)(0x101fd2000 + 0xe) = (0x0 | ~ 0x1c) & 0x1c;  /* 0x10156c45c */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156c470 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156c480 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156c490 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156c4a0 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156c4b0 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156c4bc */
    *(uint8_t *)(0x101fd2000 + 0x15) = (0x0 & ~ 0x37) | 0x0 ^ 0x0;  /* 0x10156c4dc */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x57;  /* 0x10156c4f4 */
    *(uint8_t *)(0x101fd2000 + 0x17) = 0x0 | (0x0 & ~ 0xd6);  /* 0x10156c508 */
    *(uint8_t *)(0x101fd2000 + 0x18) = 0x65;  /* 0x10156c520 */
    *(uint8_t *)(0x101fd2000 + 0x19) = (0x0 | ~ 0x8c) & 0x8c;  /* 0x10156c534 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156c554 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156c568 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156c574 */
    *(uint8_t *)(0x101fd2000 + 0x3) = (0x0 | ~ 0xfc) & 0xfc;  /* 0x10156c58c */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156c598 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156c5a4 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156c5c0 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78 & (0x0 | ~ 0x78);  /* 0x10156c5e0 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156c5ec */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156c5fc */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0 | (0x0 & ~ 0xeb);  /* 0x10156c610 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156c624 */
    *(uint8_t *)(0x101fd2000 + 0x6) = (0x0 | ~ 0x38) & 0x38;  /* 0x10156c640 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156c650 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x0;  /* 0x10156c66c */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156c67c */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156c68c */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156c6ac */
    *(uint8_t *)(0x101fd2000 + 0xc) = (0x0 & ~ 0x80) | 0x0;  /* 0x10156c6c4 */
    *(uint8_t *)(0x101fd2000 + 0xd) = (0x0 & ~ 0x5a) | 0x0 ^ 0x0;  /* 0x10156c6d4 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156c6ec */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156c708 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156c71c */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0x0 | (0x0 & ~ 0xdf);  /* 0x10156c73c */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156c76c */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f & (0x0 | ~ 0x8f);  /* 0x10156c780 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x0;  /* 0x10156c794 */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x37;  /* 0x10156c7a4 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156c7cc */
    *(uint8_t *)(0x101fd2000 + 0x1) = (0x0 & ~ 0x78) | 0x0 ^ 0x0;  /* 0x10156c7e8 */
    *(uint8_t *)(0x101fd2000 + 0x2) = (0x0 & ~ 0x49) | 0x0 ^ 0x0;  /* 0x10156c7f8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156c814 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156c820 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156c838 */
    *(uint8_t *)(0x101fd2000 + 0x6) = (0x0 & ~ 0x38) | 0x0 ^ 0x0;  /* 0x10156c850 */
    *(uint8_t *)(0x101fd2000 + 0x7) = (0x0 & ~ 0xe7) | 0x0;  /* 0x10156c86c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156c878 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156c888 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156c898 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156c8bc */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156c8d0 */
    *(uint8_t *)(0x101fd2000 + 0x1) = (0x0 & ~ 0x78) | 0x0 ^ 0x0;  /* 0x10156c8e4 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156c910 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156c920 */
    *(uint8_t *)(0x101fd2000 + 0x4) = (0x0 & ~ 0xeb) | 0x0 ^ 0x0;  /* 0x10156c93c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156c94c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156c958 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156c97c */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156c994 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156c9a4 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156c9b4 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156c9c4 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156c9d4 */
    *(uint8_t *)(0x101fd2000 + 0x6) = (0x0 & ~ 0x38) | 0x0 ^ 0x0;  /* 0x10156c9f4 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0x0;  /* 0x10156ca14 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156ca24 */
    *(uint8_t *)(0x101fd2000 + 0x9) = (0x0 & ~ 0xd0) | 0x0 ^ 0x0;  /* 0x10156ca44 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70 & (0x0 | ~ 0x70);  /* 0x10156ca60 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156ca6c */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156ca80 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156ca94 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156caa0 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156caac */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156cad0 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156cae0 */
    *(uint8_t *)(0x101fd2000 + 0x12) = (0x0 & ~ 0x5c) | 0x0 ^ 0x0;  /* 0x10156caf0 */
    *(uint8_t *)(0x101fd2000 + 0x13) = (0x0 & ~ 0x8f) | 0x0 ^ 0x0;  /* 0x10156cb08 */
    *(uint8_t *)(0x101fd2000 + 0x14) = (0x0 | ~ 0x78) & 0x78;  /* 0x10156cb20 */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x0;  /* 0x10156cb30 */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x0 | (0x0 & ~ 0x57);  /* 0x10156cb54 */
    *(uint8_t *)(0x101fd2000 + 0x17) = (0x0 & ~ 0xd6) | 0x0;  /* 0x10156cb70 */
    *(uint8_t *)(0x101fd2000 + 0x18) = 0x65;  /* 0x10156cb7c */
    *(uint8_t *)(0x101fd2000 + 0x19) = 0x8c;  /* 0x10156cb8c */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156cba8 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156cbbc */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156cbcc */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156cbe0 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156cbf0 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156cc08 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0 | (0x0 & ~ 0x38);  /* 0x10156cc1c */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156cc38 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156cc4c */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0x0 | (0x0 & ~ 0xd0);  /* 0x10156cc60 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156cc78 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156cc88 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0 | (0x0 & ~ 0x80);  /* 0x10156cca8 */
    *(uint8_t *)(0x101fd2000 + 0xd) = (0x0 & ~ 0x5a) | 0x0;  /* 0x10156ccc4 */
    *(uint8_t *)(0x101fd2000) = (0x0 & ~ 0xc6) | 0x0;  /* 0x10156ccf0 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156cd08 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156cd18 */
    *(uint8_t *)(0x101fd2000 + 0x3) = (0x0 & ~ 0xfc) | 0x0;  /* 0x10156cd3c */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156cd4c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0 | (0x0 & ~ 0x70);  /* 0x10156cd60 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156cd70 */
    *(uint8_t *)(0x101fd2000 + 0x7) = (0x0 & ~ 0xe7) | 0x0 ^ 0x0;  /* 0x10156cd88 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156cd94 */
    *(uint8_t *)(0x101fd2000 + 0x9) = (0x0 & ~ 0xd0) | 0x0 ^ 0x0;  /* 0x10156cdb8 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156cdc8 */
    *(uint8_t *)(0x101fd2000 + 0xb) = (0x0 & ~ 0x38) | 0x0 ^ 0x0;  /* 0x10156cdf8 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156ce04 */
    *(uint8_t *)(0x101fd2000 + 0xd) = (0x0 & ~ 0x5a) | 0x0;  /* 0x10156ce20 */
    *(uint8_t *)(0x101fd2000 + 0xe) = (0x0 & ~ 0x1c) | 0x0;  /* 0x10156ce30 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156ce40 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156ce58 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156ce68 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156ce78 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x0 | (0x0 & ~ 0x8f);  /* 0x10156ce8c */
    /* 0x10156ce98: bfxil w14, w5, #0, #4 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156ce9c */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156cebc */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156cecc */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49 & (0x0 | ~ 0x49);  /* 0x10156cee8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156cef4 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x10156cf0c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156cf18 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156cf28 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156cf34 */
    *(uint8_t *)(0x101fd2000 + 0x8) = (0x0 & ~ 0x29) | 0x0;  /* 0x10156cf4c */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156cf64 */
    *(uint8_t *)(0x101fd2000 + 0xa) = (0x0 & ~ 0x70) | 0x0;  /* 0x10156cf8c */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x0 | (0x0 & ~ 0x38);  /* 0x10156cfa4 */
    *(uint8_t *)(0x101fd2000 + 0xc) = (0x0 & ~ 0x80) | 0x0;  /* 0x10156cfb4 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156cfcc */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156cfec */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156cff8 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156d008 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0x0 | (0x0 & ~ 0xdf);  /* 0x10156d01c */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156d02c */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156d038 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156d04c */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x37;  /* 0x10156d064 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156d084 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156d098 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156d0b8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156d0c4 */
    *(uint8_t *)(0x101fd2000 + 0x4) = (0x0 & ~ 0xeb) | 0x0;  /* 0x10156d0dc */
    *(uint8_t *)(0x101fd2000 + 0x5) = (0x0 & ~ 0x70) | 0x0 ^ 0x0;  /* 0x10156d0f0 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156d100 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156d110 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156d130 */
    *(uint8_t *)(0x101fd2000 + 0x1) = (0x0 & ~ 0x78) | 0x0;  /* 0x10156d14c */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0 | (0x0 & ~ 0x49);  /* 0x10156d16c */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156d180 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156d198 */
    *(uint8_t *)(0x101fd2000 + 0x5) = (0x0 & ~ 0x70) | 0x0;  /* 0x10156d1a4 */
    *(uint8_t *)(0x101fd2000 + 0x6) = (0x0 & ~ 0x38) | 0x0 ^ 0x0;  /* 0x10156d1d0 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156d1e4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = (0x0 & ~ 0x78) | 0x0;  /* 0x10156d1f8 */
    *(uint8_t *)(0x101fd2000 + 0x2) = (0x0 & ~ 0x49) | 0x0 ^ 0x0;  /* 0x10156d208 */
    *(uint8_t *)(0x101fd2000 + 0x3) = (0x0 & ~ 0xfc) | 0x0;  /* 0x10156d220 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156d238 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156d244 */
    *(uint8_t *)(0x101fd2000 + 0x6) = (0x0 & ~ 0x38) | 0x0;  /* 0x10156d25c */
    *(uint8_t *)(0x101fd2000 + 0x7) = (0x0 & ~ 0xe7) | 0x0 ^ 0x0;  /* 0x10156d274 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156d284 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156d290 */
    *(uint8_t *)(0x101fd2000 + 0xa) = (0x0 & ~ 0x70) | 0x0;  /* 0x10156d2a8 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x0 | (0x0 & ~ 0x38);  /* 0x10156d2c8 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156d2e0 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156d2ec */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156d300 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156d324 */
    *(uint8_t *)(0x101fd2000) = 0x0 | (0x0 & ~ 0xc6);  /* 0x10156d340 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156d34c */
    *(uint8_t *)(0x101fd2000 + 0x2) = (0x0 & ~ 0x49) | 0x0;  /* 0x10156d368 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156d378 */
    *(uint8_t *)(0x101fd2000 + 0x4) = (0x0 & ~ 0xeb) | 0x0;  /* 0x10156d394 */
    *(uint8_t *)(0x101fd2000 + 0x5) = (0x0 & ~ 0x70) | 0x0;  /* 0x10156d3a8 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x10156d3c8 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156d3d4 */
    /* 0x10156d3e0: bfxil w13, w8, #0, #6 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156d3e4 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156d3f4 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156d404 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156d410 */
    *(uint8_t *)(0x101fd2000 + 0xc) = (0x0 & ~ 0x80) | 0x0;  /* 0x10156d42c */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156d43c */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156d448 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156d468 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156d47c */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156d488 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156d494 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156d4a4 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156d4b0 */
    *(uint8_t *)(0x101fd2000 + 0x6) = (0x0 & ~ 0x38) | 0x0 ^ 0x0;  /* 0x10156d4d0 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156d4ec */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x0;  /* 0x10156d518 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156d528 */
    *(uint8_t *)(0x101fd2000) = 0x0 | (0x0 & ~ 0xc6);  /* 0x10156d544 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156d554 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156d56c */
    *(uint8_t *)(0x101fd2000 + 0x3) = (0x0 & ~ 0xfc) | 0x0;  /* 0x10156d584 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156d594 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156d5a4 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156d5b4 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156d5c4 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156d5d4 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156d5e8 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156d5f4 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38 & (0x0 | ~ 0x38);  /* 0x10156d60c */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156d620 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156d634 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156d65c */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156d66c */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156d678 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156d684 */
    *(uint8_t *)(0x101fd2000 + 0x4) = (0x0 & ~ 0xeb) | 0x0 ^ 0x0;  /* 0x10156d6a4 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156d6bc */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0 | (0x0 & ~ 0x38);  /* 0x10156d6d4 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156d6f4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156d704 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156d71c */
    *(uint8_t *)(0x101fd2000 + 0x3) = (0x0 & ~ 0xfc) | 0x0 ^ 0x0;  /* 0x10156d734 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156d74c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156d768 */
    *(uint8_t *)(0x101fd2000 + 0x6) = (0x0 & ~ 0x38) | 0x0;  /* 0x10156d784 */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x10156d7a4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78 & (0x0 | ~ 0x78);  /* 0x10156d7b8 */
    /* 0x10156d7c4: bfxil w8, w13, #0, #4 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156d7c8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156d7dc */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156d7ec */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156d7f8 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156d818 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156d824 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156d830 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156d840 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156d860 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0 | (0x0 & ~ 0x70);  /* 0x10156d87c */
    *(uint8_t *)(0x101fd2000 + 0x6) = (0x0 | ~ 0x38) & 0x38;  /* 0x10156d88c */
    *(uint8_t *)(0x101fd3000) = 0xe9;  /* 0x10156d8cc */
    *(uint8_t *)(0x101fd3000 + 0x1) = 0x0;  /* 0x10156d8e4 */
    *(uint8_t *)(0x101fd3000 + 0x2) = 0x0;  /* 0x10156d8fc */
    *(uint8_t *)(0x101fd3000 + 0x3) = (0x0 & ~ 0x0) | 0x0;  /* 0x10156d920 */
    *(uint8_t *)(0x101fd3000 + 0x4) = 0x0;  /* 0x10156d92c */
    *(uint8_t *)(0x101fd3000 + 0x5) = 0x0;  /* 0x10156d940 */
    *(uint8_t *)(0x101fd3000 + 0x6) = 0x0;  /* 0x10156d954 */
    *(uint8_t *)(0x101fd3000 + 0x7) = 0x0;  /* 0x10156d968 */
    *(uint8_t *)(0x101fd3000 + 0x8) = 0x0 & (0x0 | ~ 0x0);  /* 0x10156d98c */
    *(uint8_t *)(0x101fd3000 + 0x9) = 0x0;  /* 0x10156d9a8 */
    *(uint8_t *)(0x101fd3000 + 0xa) = 0x0;  /* 0x10156d9c4 */
    /* 0x10156d9c8: umull x8, w8, w14 */
    *(uint8_t *)(0x101fd3000 + 0xb) = 0x0;  /* 0x10156d9d4 */
    *(uint8_t *)(0x101fd3000 + 0xc) = (0x0 & ~ 0x0) | 0x0 ^ 0x0;  /* 0x10156d9f4 */
    *(uint8_t *)(0x101fd3000 + 0xd) = 0x0;  /* 0x10156da00 */
    *(uint8_t *)(0x101fd3000 + 0xe) = (0x0 & ~ 0x0) | 0x0;  /* 0x10156da18 */
    *(uint8_t *)(0x101fd3000 + 0xf) = 0x0;  /* 0x10156da28 */
    *(uint8_t *)(0x101fd3000 + 0x10) = 0x9c;  /* 0x10156da3c */
    *(uint8_t *)(0x101fd3000 + 0x11) = 0x64;  /* 0x10156da54 */
    *(uint8_t *)(0x101fd3000 + 0x12) = (0x0 & ~ 0x62) | 0x0 ^ 0x0;  /* 0x10156da78 */
    *(uint8_t *)(0x101fd3000 + 0x13) = (0x0 & ~ 0x22) | 0x0;  /* 0x10156da98 */
    *(uint8_t *)(0x101fd3000 + 0x14) = 0x6b;  /* 0x10156dab8 */
    *(uint8_t *)(0x101fd3000 + 0x15) = 0x15;  /* 0x10156dacc */
    *(uint8_t *)(0x101fd3000 + 0x16) = 0x7e;  /* 0x10156dae0 */
    *(uint8_t *)(0x101fd3000 + 0x17) = 0x18;  /* 0x10156dafc */
    *(uint8_t *)(0x101fd3000 + 0x18) = 0x67;  /* 0x10156db0c */
    *(uint8_t *)(0x101fd3000 + 0x19) = 0x42;  /* 0x10156db24 */
    *(uint8_t *)(0x101fd3000 + 0x1a) = 0xe6;  /* 0x10156db34 */
    *(uint8_t *)(0x101fd3000 + 0x1b) = 0xdd;  /* 0x10156db40 */
    *(uint8_t *)(0x101fd3000) = 0xe9;  /* 0x10156db64 */
    *(uint8_t *)(0x101fd3000 + 0x1) = (0x0 & ~ 0x0) | 0x0 ^ 0x0;  /* 0x10156db84 */
    *(uint8_t *)(0x101fd3000 + 0x2) = 0x0;  /* 0x10156db94 */
    *(uint8_t *)(0x101fd3000 + 0x3) = 0x0;  /* 0x10156dba4 */
    *(uint8_t *)(0x101fd3000 + 0x4) = 0x0;  /* 0x10156dbb0 */
    *(uint8_t *)(0x101fd3000 + 0x5) = (0x0 & ~ 0x0) | 0x0;  /* 0x10156dbd0 */
    *(uint8_t *)(0x101fd3000 + 0x6) = 0x0;  /* 0x10156dbe0 */
    *(uint8_t *)(0x101fd3000 + 0x7) = (0x0 & ~ 0x0) | 0x0 ^ 0x0;  /* 0x10156dc00 */
    *(uint8_t *)(0x101fd3000 + 0x8) = 0x0;  /* 0x10156dc0c */
    *(uint8_t *)(0x101fd3000 + 0x9) = 0x0;  /* 0x10156dc1c */
    *(uint8_t *)(0x101fd3000 + 0xa) = 0x0 & (0x0 | ~ 0x0);  /* 0x10156dc40 */
    *(uint8_t *)(0x101fd3000 + 0xb) = 0x0;  /* 0x10156dc50 */
    *(uint8_t *)(0x101fd3000 + 0xc) = (0x0 | ~ 0x0) & 0x0;  /* 0x10156dc64 */
    *(uint8_t *)(0x101fd3000 + 0xd) = 0x0;  /* 0x10156dc74 */
    *(uint8_t *)(0x101fd3000 + 0xe) = (0x0 & ~ 0x0) | 0x0 ^ 0x0;  /* 0x10156dc98 */
    *(uint8_t *)(0x101fd3000 + 0xf) = 0x0;  /* 0x10156dca4 */
    *(uint8_t *)(0x101fd3000 + 0x10) = 0x9c;  /* 0x10156dcb4 */
    *(uint8_t *)(0x101fd3000 + 0x11) = 0x64;  /* 0x10156dcc8 */
    *(uint8_t *)(0x101fd3000 + 0x12) = 0x62;  /* 0x10156dcdc */
    *(uint8_t *)(0x101fd3000 + 0x13) = 0x22;  /* 0x10156dcec */
    *(uint8_t *)(0x101fd3000 + 0x14) = 0x6b;  /* 0x10156dd04 */
    *(uint8_t *)(0x101fd3000 + 0x15) = 0x15;  /* 0x10156dd18 */
    *(uint8_t *)(0x101fd3000 + 0x16) = (0x0 & ~ 0x7e) | 0x0;  /* 0x10156dd38 */
    *(uint8_t *)(0x101fd3000 + 0x17) = 0x18;  /* 0x10156dd44 */
    *(uint8_t *)(0x101fd3000 + 0x18) = (0x0 & ~ 0x67) | 0x0 ^ 0x0;  /* 0x10156dd64 */
    *(uint8_t *)(0x101fd3000 + 0x19) = 0x42;  /* 0x10156dd70 */
    *(uint8_t *)(0x101fd3000 + 0x1a) = 0xe6;  /* 0x10156dd7c */
    *(uint8_t *)(0x101fd3000 + 0x1b) = 0xdd;  /* 0x10156dd8c */
    *(uint8_t *)(0x101fd3000 + 0x1c) = 0xfe;  /* 0x10156dd98 */
    *(uint8_t *)(0x101fd3000 + 0x1d) = 0x40;  /* 0x10156dda4 */
    *(uint8_t *)(0x101fd3000 + 0x1e) = (0x0 & ~ 0x4c) | 0x0;  /* 0x10156ddc4 */
    *(uint8_t *)(0x101fd3000 + 0x1f) = 0x2c;  /* 0x10156ddd8 */
    *(uint8_t *)(0x101fd3000) = 0xe9;  /* 0x10156ddf0 */
    *(uint8_t *)(0x101fd3000 + 0x1) = 0x0;  /* 0x10156ddfc */
    *(uint8_t *)(0x101fd3000 + 0x2) = 0x0;  /* 0x10156de08 */
    *(uint8_t *)(0x101fd3000 + 0x3) = 0x0;  /* 0x10156de14 */
    *(uint8_t *)(0x101fd3000 + 0x4) = 0x0;  /* 0x10156de24 */
    *(uint8_t *)(0x101fd3000 + 0x5) = 0x0;  /* 0x10156de3c */
    *(uint8_t *)(0x101fd3000 + 0x6) = 0x0;  /* 0x10156de48 */
    *(uint8_t *)(0x101fd3000 + 0x7) = 0x0;  /* 0x10156de54 */
    *(uint8_t *)(0x101fd3000 + 0x8) = 0x0;  /* 0x10156de64 */
    *(uint8_t *)(0x101fd3000 + 0x9) = 0x0;  /* 0x10156de70 */
    *(uint8_t *)(0x101fd3000 + 0xa) = (0x0 & ~ 0x0) | 0x0;  /* 0x10156de8c */
    *(uint8_t *)(0x101fd3000 + 0xb) = 0x0;  /* 0x10156dea0 */
    *(uint8_t *)(0x101fd3000 + 0xc) = (0x0 & ~ 0x0) | 0x0 ^ 0x0;  /* 0x10156dec8 */
    *(uint8_t *)(0x101fd3000 + 0xd) = 0x0;  /* 0x10156dee0 */
    *(uint8_t *)(0x101fd3000 + 0xe) = 0x0;  /* 0x10156deec */
    *(uint8_t *)(0x101fd3000 + 0xf) = 0x0;  /* 0x10156def8 */
    *(uint8_t *)(0x101fd3000 + 0x10) = 0x0 | (0x0 & ~ 0x9c);  /* 0x10156df18 */
    *(uint8_t *)(0x101fd3000) = 0xe9 & (0x0 | ~ 0xe9);  /* 0x10156df3c */
    *(uint8_t *)(0x101fd3000 + 0x1) = (0x0 & ~ 0x0) | 0x0;  /* 0x10156df54 */
    *(uint8_t *)(0x101fd3000 + 0x2) = (0x0 & ~ 0x0) | 0x0 ^ 0x0;  /* 0x10156df78 */
    *(uint8_t *)(0x101fd3000 + 0x3) = 0x0;  /* 0x10156df8c */
    *(uint8_t *)(0x101fd3000 + 0x4) = 0x0;  /* 0x10156df9c */
    *(uint8_t *)(0x101fd3000 + 0x5) = 0x0;  /* 0x10156dfa8 */
    *(uint8_t *)(0x101fd3000 + 0x6) = 0x0 & (0x0 | ~ 0x0);  /* 0x10156dfc8 */
    *(uint8_t *)(0x101fd3000 + 0x7) = (0x0 | ~ 0x0) & 0x0;  /* 0x10156dfe4 */
    *(uint8_t *)(0x101fd3000 + 0x8) = 0x0;  /* 0x10156dff0 */
    *(uint8_t *)(0x101fd3000 + 0x9) = 0x0;  /* 0x10156dffc */
    *(uint8_t *)(0x101fd3000) = 0xe9 & (0x0 | ~ 0xe9);  /* 0x10156e02c */
    *(uint8_t *)(0x101fd3000 + 0x1) = 0x0;  /* 0x10156e038 */
    *(uint8_t *)(0x101fd3000 + 0x2) = 0x0;  /* 0x10156e044 */
    *(uint8_t *)(0x101fd3000 + 0x3) = 0x0;  /* 0x10156e064 */
    *(uint8_t *)(0x101fd3000 + 0x4) = 0x0;  /* 0x10156e078 */
    *(uint8_t *)(0x101fd3000 + 0x5) = 0x0;  /* 0x10156e084 */
    *(uint8_t *)(0x101fd3000 + 0x6) = 0x0;  /* 0x10156e090 */
    *(uint8_t *)(0x101fd3000 + 0x7) = 0x0;  /* 0x10156e0a0 */
    *(uint8_t *)(0x101fd3000 + 0x8) = 0x0;  /* 0x10156e0b4 */
    *(uint8_t *)(0x101fd3000 + 0x9) = (0x0 & ~ 0x0) | 0x0;  /* 0x10156e0d0 */
    *(uint8_t *)(0x101fd3000 + 0xa) = 0x0;  /* 0x10156e0e0 */
    *(uint8_t *)(0x101fd3000 + 0xb) = 0x0;  /* 0x10156e0ec */
    *(uint8_t *)(0x101fd3000 + 0xc) = 0x0;  /* 0x10156e100 */
    *(uint8_t *)(0x101fd3000 + 0xd) = 0x0;  /* 0x10156e10c */
    *(uint8_t *)(0x101fd3000 + 0xe) = 0x0;  /* 0x10156e118 */
    *(uint8_t *)(0x101fd3000 + 0xf) = 0x0;  /* 0x10156e124 */
    *(uint8_t *)(0x101fd3000 + 0x10) = 0x9c;  /* 0x10156e134 */
    *(uint8_t *)(0x101fd3000 + 0x11) = 0x64;  /* 0x10156e144 */
    *(uint8_t *)(0x101fd3000 + 0x12) = 0x62;  /* 0x10156e158 */
    *(uint8_t *)(0x101fd3000 + 0x13) = 0x22;  /* 0x10156e16c */
    /* 0x10156e178: bfxil w0, w1, #0, #2 */
    *(uint8_t *)(0x101fd3000 + 0x14) = 0x6b;  /* 0x10156e17c */
    *(uint8_t *)(0x101fd3000 + 0x15) = 0x15;  /* 0x10156e188 */
    *(uint8_t *)(0x101fd3000 + 0x16) = 0x7e;  /* 0x10156e194 */
    *(uint8_t *)(0x101fd3000 + 0x17) = 0x18;  /* 0x10156e1a0 */
    *(uint8_t *)(0x101fd3000 + 0x18) = 0x67;  /* 0x10156e1b4 */
    *(uint8_t *)(0x101fd3000 + 0x19) = 0x42;  /* 0x10156e1c0 */
    *(uint8_t *)(0x101fd3000 + 0x1a) = 0xe6;  /* 0x10156e1d4 */
    *(uint8_t *)(0x101fd3000 + 0x1b) = 0xdd;  /* 0x10156e1e4 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156e20c */
    /* 0x10156e21c: bfxil w1, w0, #0, #7 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x0;  /* 0x10156e224 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156e234 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156e240 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156e25c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156e26c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156e278 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156e28c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156e2a0 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156e2ac */
    *(uint8_t *)(0x101fd2000) = 0xc6 & (0x0 | ~ 0xc6);  /* 0x10156e2dc */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156e2ec */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156e300 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156e314 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156e328 */
    *(uint8_t *)(0x101fd2000 + 0x5) = (0x0 & ~ 0x70) | 0x0;  /* 0x10156e344 */
    *(uint8_t *)(0x101fd2000 + 0x6) = (0x0 & ~ 0x38) | 0x0;  /* 0x10156e358 */
    *(uint8_t *)(0x101fd2000) = (0x0 & ~ 0xc6) | 0x0;  /* 0x10156e37c */
    *(uint8_t *)(0x101fd2000 + 0x1) = (0x0 & ~ 0x78) | 0x0 ^ 0x0;  /* 0x10156e39c */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156e3a8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156e3c0 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156e3cc */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156e3d8 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156e3f4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156e400 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156e414 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156e430 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156e43c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156e44c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156e458 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156e464 */
    *(uint8_t *)(0x101fd2000) = (0x0 & ~ 0xc6) | 0x0;  /* 0x10156e48c */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156e4a0 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156e4b8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156e4c4 */
    *(uint8_t *)(0x101fd2000 + 0x4) = (0x0 & ~ 0xeb) | 0x0 ^ 0x0;  /* 0x10156e4e0 */
    *(uint8_t *)(0x101fd2000 + 0x5) = (0x0 & ~ 0x70) | 0x0;  /* 0x10156e4f8 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156e508 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156e528 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156e534 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156e540 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156e554 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb & (0x0 | ~ 0xeb);  /* 0x10156e570 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156e584 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156e598 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156e5a4 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156e5b0 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0x0;  /* 0x10156e5cc */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156e5d8 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38 & (0x0 | ~ 0x38);  /* 0x10156e5f8 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156e604 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x0;  /* 0x10156e620 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156e630 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156e640 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156e650 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156e668 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x0;  /* 0x10156e680 */
    *(uint8_t *)(0x101fd2000 + 0x13) = (0x0 & ~ 0x8f) | 0x0;  /* 0x10156e69c */
    *(uint8_t *)(0x101fd2000 + 0x14) = (0x0 & ~ 0x78) | 0x0;  /* 0x10156e6b4 */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x37;  /* 0x10156e6c8 */
    *(uint8_t *)(0x101fd2000 + 0x16) = (0x0 & ~ 0x57) | 0x0 ^ 0x0;  /* 0x10156e6ec */
    *(uint8_t *)(0x101fd2000 + 0x17) = 0xd6;  /* 0x10156e6fc */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156e718 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156e730 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156e740 */
    *(uint8_t *)(0x101fd2000 + 0x3) = (0x0 & ~ 0xfc) | 0x0 ^ 0x0;  /* 0x10156e764 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156e770 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156e77c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156e78c */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156e7a8 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156e7bc */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156e7c8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156e7d4 */
    *(uint8_t *)(0x101fd2000 + 0x4) = (0x0 & ~ 0xeb) | 0x0 ^ 0x0;  /* 0x10156e7f8 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156e808 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156e814 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0x0;  /* 0x10156e82c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156e83c */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156e84c */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x0;  /* 0x10156e864 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156e880 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156e898 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156e8b8 */
    /* 0x10156e8c4: bfxil w26, w27, #0, #2 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156e8c8 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156e8d4 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156e8e0 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0 | (0x0 & ~ 0x38);  /* 0x10156e900 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0x0 | (0x0 & ~ 0xe7);  /* 0x10156e920 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156e92c */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156e93c */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156e948 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156e960 */
    *(uint8_t *)(0x101fd2000 + 0xc) = (0x0 & ~ 0x80) | 0x0 ^ 0x0;  /* 0x10156e988 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156e99c */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156e9ac */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156e9b8 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156e9cc */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156e9e8 */
    *(uint8_t *)(0x101fd2000 + 0x1) = (0x0 | ~ 0x78) & 0x78;  /* 0x10156ea00 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156ea18 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156ea24 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156ea30 */
    *(uint8_t *)(0x101fd2000 + 0x5) = (0x0 | ~ 0x70) & 0x70;  /* 0x10156ea44 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156ea5c */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156ea6c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156ea80 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156ea98 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156eaa8 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156eab8 */
    *(uint8_t *)(0x101fd2000 + 0xc) = (0x0 & ~ 0x80) | 0x0 ^ 0x0;  /* 0x10156eae0 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156eaf0 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156eafc */
    *(uint8_t *)(0x101fd2000 + 0xf) = (0x0 & ~ 0xcb) | 0x0 ^ 0x0;  /* 0x10156eb18 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156eb30 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156eb40 */
    /* 0x10156eb50: bfxil w13, w27, #0, #5 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x0;  /* 0x10156eb58 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156eb64 */
    *(uint8_t *)(0x101fd2000 + 0x14) = (0x0 & ~ 0x78) | 0x0;  /* 0x10156eb7c */
    *(uint8_t *)(0x101fd2000) = (0x0 & ~ 0xc6) | 0x0 ^ 0x0;  /* 0x10156eba8 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156ebc0 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156ebcc */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156ebdc */
    *(uint8_t *)(0x101fd2000 + 0x4) = (0x0 & ~ 0xeb) | 0x0 ^ 0x0;  /* 0x10156ebfc */
    *(uint8_t *)(0x101fd2000 + 0x5) = (0x0 | ~ 0x70) & 0x70;  /* 0x10156ec18 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156ec2c */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156ec3c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156ec48 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156ec60 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156ec74 */
    /* 0x10156ec80: bfxil w13, w5, #0, #6 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156ec84 */
    *(uint8_t *)(0x101fd2000 + 0xc) = (0x0 & ~ 0x80) | 0x0 ^ 0x0;  /* 0x10156eca0 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156ecb8 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x0 | (0x0 & ~ 0x1c);  /* 0x10156ecd8 */
    *(uint8_t *)(0x101fd2000 + 0xf) = (0x0 & ~ 0xcb) | 0x0 ^ 0x0;  /* 0x10156ecf4 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156ed00 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156ed10 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156ed24 */
    *(uint8_t *)(0x101fd2000 + 0x13) = (0x0 & ~ 0x8f) | 0x0;  /* 0x10156ed40 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156ed54 */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x37;  /* 0x10156ed60 */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x57;  /* 0x10156ed78 */
    *(uint8_t *)(0x101fd2000 + 0x17) = 0xd6;  /* 0x10156ed88 */
    *(uint8_t *)(0x101fd2000 + 0x18) = (0x0 & ~ 0x65) | 0x0;  /* 0x10156eda4 */
    *(uint8_t *)(0x101fd2000 + 0x19) = 0x8c;  /* 0x10156edb8 */
    *(uint8_t *)(0x101fd2000 + 0x1a) = (0x0 & ~ 0x2f) | 0x0 ^ 0x0;  /* 0x10156edd4 */
    *(uint8_t *)(0x101fd2000 + 0x1b) = 0xe3;  /* 0x10156ede4 */
    *(uint8_t *)(0x101fd2000 + 0x1c) = 0x2f;  /* 0x10156edf4 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156ee10 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156ee28 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156ee34 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156ee50 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156ee68 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156ee7c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156ee88 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156ee9c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156eea8 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156eebc */
    *(uint8_t *)(0x101fd2000 + 0xa) = (0x0 | ~ 0x70) & 0x70;  /* 0x10156eedc */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156eee8 */
    *(uint8_t *)(0x101fd2000 + 0xc) = (0x0 & ~ 0x80) | 0x0;  /* 0x10156ef08 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156ef30 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156ef3c */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156ef4c */
    *(uint8_t *)(0x101fd2000 + 0x3) = (0x0 & ~ 0xfc) | 0x0;  /* 0x10156ef64 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156ef70 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156ef98 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156efac */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156efb8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156efc8 */
    *(uint8_t *)(0x101fd2000 + 0x4) = (0x0 & ~ 0xeb) | 0x0;  /* 0x10156efe0 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156f000 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156f014 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156f028 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156f040 */
    *(uint8_t *)(0x101fd2000 + 0x9) = (0x0 & ~ 0xd0) | 0x0 ^ 0x0;  /* 0x10156f054 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x0 | (0x0 & ~ 0x70);  /* 0x10156f074 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156f084 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156f090 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156f0a4 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156f0b0 */
    *(uint8_t *)(0x101fd2000 + 0xf) = (0x0 & ~ 0xcb) | 0x0;  /* 0x10156f0c8 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x0;  /* 0x10156f0e4 */
    *(uint8_t *)(0x101fd2000 + 0x11) = (0x0 | ~ 0xdf) & 0xdf;  /* 0x10156f100 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156f11c */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156f12c */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x0 | (0x0 & ~ 0x78);  /* 0x10156f140 */
    *(uint8_t *)(0x101fd2000 + 0x15) = (0x0 & ~ 0x37) | 0x0;  /* 0x10156f164 */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x57;  /* 0x10156f170 */
    *(uint8_t *)(0x101fd2000 + 0x17) = 0xd6;  /* 0x10156f18c */
    *(uint8_t *)(0x101fd2000 + 0x18) = 0x65;  /* 0x10156f1a0 */
    *(uint8_t *)(0x101fd2000) = (0x0 | ~ 0xc6) & 0xc6;  /* 0x10156f1b4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156f1c0 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156f1cc */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156f1dc */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156f1f4 */
    /* 0x10156f204: bfxil w20, w28, #0, #5 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156f20c */
    *(uint8_t *)(0x101fd2000 + 0x6) = (0x0 & ~ 0x38) | 0x0 ^ 0x0;  /* 0x10156f220 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156f234 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156f240 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156f250 */
    *(uint8_t *)(0x101fd2000 + 0xa) = (0x0 | ~ 0x70) & 0x70;  /* 0x10156f26c */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156f278 */
    *(uint8_t *)(0x101fd2000 + 0xc) = (0x0 & ~ 0x80) | 0x0;  /* 0x10156f294 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x0 | (0x0 & ~ 0x5a);  /* 0x10156f2ac */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156f2c4 */
    *(uint8_t *)(0x101fd2000 + 0xf) = (0x0 & ~ 0xcb) | 0x0;  /* 0x10156f2d4 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156f2e0 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0x0;  /* 0x10156f2f8 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156f304 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156f310 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156f328 */
    *(uint8_t *)(0x101fd2000 + 0x15) = (0x0 & ~ 0x37) | 0x0;  /* 0x10156f334 */
    *(uint8_t *)(0x101fd2000 + 0x16) = (0x0 & ~ 0x57) | 0x0;  /* 0x10156f350 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156f378 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156f388 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49 & (0x0 | ~ 0x49);  /* 0x10156f3a8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156f3b8 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156f3c4 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156f3d0 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156f3e0 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156f3f8 */
    *(uint8_t *)(0x101fd2000 + 0x8) = (0x0 & ~ 0x29) | 0x0;  /* 0x10156f404 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156f41c */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156f42c */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156f438 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156f444 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156f454 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156f46c */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156f480 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156f4a4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156f4bc */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156f4e0 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156f4ec */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156f500 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156f50c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156f528 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156f544 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x0 | (0x0 & ~ 0x29);  /* 0x10156f558 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156f57c */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70 & (0x0 | ~ 0x70);  /* 0x10156f590 */
    /* 0x10156f598: bfxil w8, w28, #0, #1 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x0;  /* 0x10156f5a0 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156f5b8 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156f5c8 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156f5dc */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156f5f0 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156f5fc */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156f60c */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156f620 */
    *(uint8_t *)(0x101fd2000) = 0x0 | (0x0 & ~ 0xc6);  /* 0x10156f648 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156f658 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156f670 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0 | (0x0 & ~ 0xfc);  /* 0x10156f690 */
    *(uint8_t *)(0x101fd2000 + 0x4) = (0x0 & ~ 0xeb) | 0x0;  /* 0x10156f6a0 */
    *(uint8_t *)(0x101fd2000 + 0x5) = (0x0 & ~ 0x70) | 0x0;  /* 0x10156f6bc */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156f6c8 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156f6d4 */
    *(uint8_t *)(0x101fd2000 + 0x8) = (0x0 & ~ 0x29) | 0x0 ^ 0x0;  /* 0x10156f704 */
    *(uint8_t *)(0x101fd2000 + 0x9) = (0x0 & ~ 0xd0) | 0x0;  /* 0x10156f720 */
    *(uint8_t *)(0x101fd2000 + 0xa) = (0x0 | ~ 0x70) & 0x70;  /* 0x10156f730 */
    *(uint8_t *)(0x101fd2000 + 0xb) = (0x0 & ~ 0x38) | 0x0 ^ 0x0;  /* 0x10156f754 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156f764 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156f774 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156f784 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156f798 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156f7b0 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156f7c4 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c & (0x0 | ~ 0x5c);  /* 0x10156f7d4 */
    *(uint8_t *)(0x101fd2000 + 0x13) = (0x0 | ~ 0x8f) & 0x8f;  /* 0x10156f7f0 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156f808 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156f828 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156f838 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156f848 */
    *(uint8_t *)(0x101fd2000 + 0x3) = (0x0 & ~ 0xfc) | 0x0 ^ 0x0;  /* 0x10156f868 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156f878 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156f888 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156f8a4 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156f8c0 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156f8d4 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156f8e4 */
    *(uint8_t *)(0x101fd2000 + 0xc) = (0x0 & ~ 0x80) | 0x0 ^ 0x0;  /* 0x10156f918 */
    *(uint8_t *)(0x101fd2000 + 0xa) = (0x0 & ~ 0x70) | 0x0 ^ 0x0;  /* 0x10156f924 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156f934 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156f93c */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156f948 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156f960 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156f97c */
    *(uint8_t *)(0x101fd2000 + 0x11) = (0x0 & ~ 0xdf) | 0x0;  /* 0x10156f990 */
    *(uint8_t *)(0x101fd2000 + 0x12) = (0x0 & ~ 0x5c) | 0x0;  /* 0x10156f9ac */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156f9bc */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156f9c8 */
    *(uint8_t *)(0x101fd2000 + 0x15) = (0x0 & ~ 0x37) | 0x0;  /* 0x10156f9e0 */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x57;  /* 0x10156f9f0 */
    *(uint8_t *)(0x101fd2000 + 0x17) = 0xd6;  /* 0x10156f9fc */
    *(uint8_t *)(0x101fd2000 + 0x18) = 0x65;  /* 0x10156fa08 */
    *(uint8_t *)(0x101fd2000 + 0x19) = 0x8c;  /* 0x10156fa1c */
    *(uint8_t *)(0x101fd2000) = (0x0 | ~ 0xc6) & 0xc6;  /* 0x10156fa48 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156fa5c */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156fa68 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156fa74 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156fa80 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156fa8c */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156faac */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156fabc */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156fad0 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156fae4 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156faf4 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156fb00 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156fb20 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156fb30 */
    *(uint8_t *)(0x101fd2000 + 0x8) = (0x0 & ~ 0x29) | 0x0 ^ 0x0;  /* 0x10156fb50 */
    *(uint8_t *)(0x101fd2000 + 0x9) = (0x0 & ~ 0xd0) | 0x0 ^ 0x0;  /* 0x10156fb64 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156fb74 */
    *(uint8_t *)(0x101fd2000 + 0xb) = (0x0 & ~ 0x38) | 0x0 ^ 0x0;  /* 0x10156fb90 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156fb9c */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x0;  /* 0x10156fbb4 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156fbd4 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0x0;  /* 0x10156fbf0 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x0 | (0x0 & ~ 0x6a);  /* 0x10156fc0c */
    *(uint8_t *)(0x101fd2000 + 0x11) = (0x0 & ~ 0xdf) | 0x0;  /* 0x10156fc1c */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156fc30 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156fc48 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156fc60 */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x37;  /* 0x10156fc70 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156fc94 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156fca4 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156fcb4 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156fcc0 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156fccc */
    *(uint8_t *)(0x101fd2000 + 0x5) = (0x0 | ~ 0x70) & 0x70;  /* 0x10156fce8 */
    *(uint8_t *)(0x101fd2000 + 0x6) = (0x0 | ~ 0x38) & 0x38;  /* 0x10156fd04 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156fd1c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156fd28 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156fd3c */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156fd4c */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156fd60 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156fd88 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156fd94 */
    *(uint8_t *)(0x101fd2000 + 0x2) = (0x0 & ~ 0x49) | 0x0;  /* 0x10156fda8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0 | (0x0 & ~ 0xfc);  /* 0x10156fdb8 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156fdc4 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156fddc */
    *(uint8_t *)(0x101fd2000 + 0x6) = (0x0 & ~ 0x38) | 0x0;  /* 0x10156fdf4 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156fe10 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156fe20 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156fe3c */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156fe4c */
    *(uint8_t *)(0x101fd2000 + 0x4) = (0x0 & ~ 0xeb) | 0x0;  /* 0x10156fe5c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156fe70 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156fe80 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156fe8c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156fe98 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156feb0 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156fec0 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156fed0 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156fedc */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156fef0 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156fefc */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156ff0c */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156ff1c */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156ff40 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156ff4c */
    /* 0x10156ff58: bfxil w6, w13, #0, #5 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156ff5c */
    *(uint8_t *)(0x101fd2000 + 0x14) = (0x0 & ~ 0x78) | 0x0;  /* 0x10156ff6c */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x37;  /* 0x10156ff78 */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x57;  /* 0x10156ff90 */
    *(uint8_t *)(0x101fd2000 + 0x17) = (0x0 & ~ 0xd6) | 0x0 ^ 0x0;  /* 0x10156ffb8 */
    *(uint8_t *)(0x101fd2000 + 0x18) = (0x0 | ~ 0x65) & 0x65;  /* 0x10156ffd4 */
    *(uint8_t *)(0x101fd2000 + 0x19) = 0x8c & (0x0 | ~ 0x8c);  /* 0x10156ffe8 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x101570004 */
    /* 0x101570014: bfxil w13, w1, #0, #5 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x0;  /* 0x10157001c */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10157002c */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10157004c */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10157005c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x101570068 */
    *(uint8_t *)(0x101fd2000 + 0x6) = (0x0 & ~ 0x38) | 0x0;  /* 0x101570084 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0x0;  /* 0x1015700a0 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x1015700b8 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x1015700c8 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x1015700d4 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x1015700ec */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0 | (0x0 & ~ 0x80);  /* 0x101570108 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x101570118 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x101570138 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x101570144 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x101570154 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10157017c */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10157018c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70 & (0x0 | ~ 0x70);  /* 0x1015701a0 */
    *(uint8_t *)(0x101fd2000 + 0x6) = (0x0 & ~ 0x38) | 0x0 ^ 0x0;  /* 0x1015701b4 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x1015701c0 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x1015701cc */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x1015701d8 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x1015701e8 */
    *(uint8_t *)(0x101fd2000 + 0xb) = (0x0 & ~ 0x38) | 0x0;  /* 0x1015701fc */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10157020c */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x101570218 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x101570228 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x101570248 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x0 | (0x0 & ~ 0x6a);  /* 0x101570260 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf & (0x0 | ~ 0xdf);  /* 0x101570280 */
    *(uint8_t *)(0x101fd2000 + 0x12) = (0x0 | ~ 0x5c) & 0x5c;  /* 0x101570290 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x1015702a0 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x0;  /* 0x1015702cc */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x1015702e4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = (0x0 | ~ 0x78) & 0x78;  /* 0x1015702f4 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x101570304 */
    *(uint8_t *)(0x101fd2000 + 0x3) = (0x0 & ~ 0xfc) | 0x0;  /* 0x10157031c */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x101570328 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x101570334 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10157034c */
    *(uint8_t *)(0x101fd2000 + 0x7) = (0x0 & ~ 0xe7) | 0x0 ^ 0x0;  /* 0x10157036c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x0 | (0x0 & ~ 0x29);  /* 0x10157038c */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10157039c */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x1015703ac */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x0;  /* 0x1015703cc */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x1015703e0 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x0;  /* 0x1015703f8 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x101570418 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10157042c */
    *(uint8_t *)(0x101fd2000 + 0x10) = (0x0 & ~ 0x6a) | 0x0;  /* 0x10157043c */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x101570450 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x101570460 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x101570474 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10157048c */
    *(uint8_t *)(0x101fd2000 + 0x15) = (0x0 & ~ 0x37) | 0x0;  /* 0x1015704b4 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x1015704cc */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x1015704d8 */
    *(uint8_t *)(0x101fd2000 + 0x2) = (0x0 & ~ 0x49) | 0x0 ^ 0x0;  /* 0x1015704e8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = (0x0 & ~ 0xfc) | 0x0;  /* 0x1015704fc */
    *(uint8_t *)(0x101fd2000 + 0x4) = (0x0 & ~ 0xeb) | 0x0;  /* 0x101570514 */
    *(uint8_t *)(0x101fd2000 + 0x5) = (0x0 & ~ 0x70) | 0x0 ^ 0x0;  /* 0x101570534 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x101570544 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x101570550 */
    *(uint8_t *)(0x101fd2000) = (0x0 & ~ 0xc6) | 0x0;  /* 0x101570578 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x101570588 */
    *(uint8_t *)(0x101fd2000 + 0x2) = (0x0 & ~ 0x49) | 0x0;  /* 0x1015705a4 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x1015705b0 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x1015705c0 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70 & (0x0 | ~ 0x70);  /* 0x1015705dc */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x1015705e8 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x101570604 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x101570614 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x101570624 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x101570638 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x101570650 */
    /* 0x101570668: bfxil w5, w4, #0, #1 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10157066c */
    *(uint8_t *)(0x101fd2000 + 0x6) = (0x0 & ~ 0x38) | 0x0 ^ 0x0;  /* 0x101570690 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x1015706a8 */
    *(uint8_t *)(0x101fd2000 + 0x8) = (0x0 & ~ 0x29) | 0x0 ^ 0x0;  /* 0x1015706c0 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x1015706d8 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x1015706ec */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x1015706fc */
    *(uint8_t *)(0x101fd2000 + 0xc) = (0x0 & ~ 0x80) | 0x0;  /* 0x101570718 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x0;  /* 0x101570728 */
    /* 0x101570734: bfxil w1, w0, #0, #6 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x101570738 */
    *(uint8_t *)(0x101fd2000 + 0xf) = (0x0 | ~ 0xcb) & 0xcb;  /* 0x101570754 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10157077c */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x101570788 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x101570798 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x1015707bc */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x1015707d4 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x1015707e0 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x1015707f8 */
    *(uint8_t *)(0x101fd2000 + 0x7) = (0x0 & ~ 0xe7) | 0x0;  /* 0x101570818 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x101570824 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0x0 | (0x0 & ~ 0xd0);  /* 0x101570840 */
    *(uint8_t *)(0x101fd2000 + 0xa) = (0x0 & ~ 0x70) | 0x0 ^ 0x0;  /* 0x101570854 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x101570860 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x101570878 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x101570890 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x0;  /* 0x1015708a8 */
    *(uint8_t *)(0x101fd2000) = (0x0 & ~ 0xc6) | 0x0 ^ 0x0;  /* 0x1015708d4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x1015708e0 */
    *(uint8_t *)(0x101fd2000 + 0x2) = (0x0 | ~ 0x49) & 0x49;  /* 0x1015708f4 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x101570900 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb & (0x0 | ~ 0xeb);  /* 0x101570928 */
    /* 0x101570938: bfxil w14, w17, #0, #1 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x101570940 */
    *(uint8_t *)(0x101fd2000 + 0x6) = (0x0 & ~ 0x38) | 0x0;  /* 0x101570950 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10157095c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x101570968 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x101570978 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10157099c */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x1015709b4 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x1015709c4 */
    *(uint8_t *)(0x101fd2000 + 0x3) = (0x0 & ~ 0xfc) | 0x0;  /* 0x1015709dc */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x1015709ec */
    *(uint8_t *)(0x101fd2000 + 0x5) = (0x0 & ~ 0x70) | 0x0;  /* 0x101570a0c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x101570a1c */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x101570a2c */
    /* 0x101570a38: bfxil w17, w14, #0, #4 */
    *(uint8_t *)(0x101fd2000 + 0x8) = (0x0 & ~ 0x29) ^ 0x0;  /* 0x101570a44 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x101570a50 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x101570a5c */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x101570a6c */
    *(uint8_t *)(0x101fd2000 + 0xc) = (0x0 & ~ 0x80) | 0x0 ^ 0x0;  /* 0x101570a88 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x101570a94 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x101570ab4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x101570acc */
    *(uint8_t *)(0x101fd2000 + 0x2) = (0x0 & ~ 0x49) | 0x0;  /* 0x101570ae4 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x101570af0 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x101570b08 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x101570b18 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x101570b34 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x101570b48 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x101570b60 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x101570b70 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x101570b78 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x101570b90 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x101570b9c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38 & (0x0 | ~ 0x38);  /* 0x101570bb8 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x101570bd4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x101570be8 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x101570bfc */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x101570c10 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x101570c20 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x101570c38 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x101570c58 */
    *(uint8_t *)(0x101fd2000 + 0x1) = (0x0 & ~ 0x78) | 0x0;  /* 0x101570c74 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x101570c90 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x101570ca4 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb & (0x0 | ~ 0xeb);  /* 0x101570ccc */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70 & (0x0 | ~ 0x70);  /* 0x101570cec */
    *(uint8_t *)(0x101fd2000 + 0x6) = (0x0 | ~ 0x38) & 0x38;  /* 0x101570cfc */
    *(uint64_t *)(0x6c700000 + 0x92c) = ((0xff7fff8f & ~ 0xf16dff8f) >> 0x0 > 0xf7d0000 ? 1 : 0);  /* 0x101570d04 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x6c700000 + 0x930)) + ((0xff7fff8f & ~ 0xf16dff8f) >> 0x0 > 0xf7d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101570d10 */
    uint64_t t_d1c = sub_101551628(0x101fd3000, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x101570d1c */
    uint64_t t_d70 = sub_101551628(0x101fd3000, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x101570d70 */
    *(uint64_t *)(frame + 0x1ad4) = 0x1;  /* 0x101570d74 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x17f0)) + 0x1));  /* unresolved indirect jump */  /* 0x101570d84 */
    *(uint64_t *)(frame + 0x1ac4) = (t_d70 == 0x0 ? 1 : 0);  /* 0x101570d90 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x17e0)) + (t_d70 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101570da0 */
    uint64_t t_dac = sub_100008000(0x101fd3000, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x101570dac */
    uint64_t t_db0 = sub_1001badf4(t_dac, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x101570db0 */
    uint64_t t_dbc = sub_101551628(0x101fd3000, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x101570dbc */
    *(uint64_t *)(frame + 0x1ab4) = (t_dbc == 0x0 ? 1 : 0);  /* 0x101570dc8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x17d0)) + (t_dbc == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101570ddc */
    *(uint64_t *)(0x6c700000 + 0x87c) = *(uint64_t *)(0x0 + 0x17d0);  /* 0x101570de0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x6c700000 + 0x880)) + *(uint64_t *)(0x0 + 0x17d0)));  /* unresolved indirect jump */  /* 0x101570df0 */
    *(uint64_t *)(frame + 0x3f84) = 0x1;  /* 0x101570e24 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x3ca0)) + 0x1));  /* unresolved indirect jump */  /* 0x101570e38 */
    uint64_t t_e44 = sub_101551628(0x101fd3000, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x101570e44 */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0x50) = (t_e44 == 0x0 ? 1 : 0);  /* 0x101570e58 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0x54)) + (t_e44 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101570e68 */
    uint64_t v11_e88 = (*(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0x54)) + (t_e44 == 0x0 ? 1 : 0))) & ~ (*(uint64_t *)((sp + 0x0) + 0x0 + 0x54)) | ~ (0x6c0da05e | ~ 0xa3049a66);  /* 0x101570e88 */
    uint64_t v12_e8c = (*(uint64_t *)((sp + 0x0) + 0x0 + 0x54)) | ~ (0x6c0da05e | ~ 0xa3049a66) & ~ (*(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0x54)) + (t_e44 == 0x0 ? 1 : 0)));  /* 0x101570e8c */
    uint64_t v12_e94 = (*(uint64_t *)((sp + 0x0) + 0x0 + 0x54)) | ~ (0x6c0da05e | ~ 0xa3049a66) & (*(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0x54)) + (t_e44 == 0x0 ? 1 : 0)));  /* 0x101570e94 */
    uint64_t v10_e98 = (*(uint64_t *)((sp + 0x0) + 0x0 + 0x54)) | ~ (0x6c0da05e | ~ 0xa3049a66) | (*(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0x54)) + (t_e44 == 0x0 ? 1 : 0)));  /* 0x101570e98 */
    /* 0x101570ec8: ccmp x10, #0, #4, ne */
    *(uint64_t *)(frame + 0x2064) = ((v10_e98 madd v12_e94) ^ 0x3bc00000 > 0x463f0000 ? 1 : 0);  /* 0x101570ed0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1d80)) + ((v10_e98 madd v12_e94) ^ 0x3bc00000 > 0x463f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101570ee0 */
    uint64_t t_eec = (uint64_t)_dispatch_time(0x0, 0x6c700000, 0x0);  /* 0x101570eec */
    uint64_t t_efc = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, 0x0);  /* 0x101570efc */
    uint64_t t_f04 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_efc);  /* 0x101570f04 */
    uint64_t t_f1c = (uint64_t)_dispatch_after(t_eec, t_f04, 0x101934000);  /* 0x101570f1c */
    _objc_release(t_f04);  /* 0x101570f24 */
    /* 0x101570f4c: umull x8, w8, w9 */
    uint64_t t_f88 = (uint64_t)_dispatch_time(0x0, 0x6c700000, 0x101934000);  /* 0x101570f88 */
    uint64_t t_f98 = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, 0x101934000);  /* 0x101570f98 */
    uint64_t t_fa0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f98);  /* 0x101570fa0 */
    uint64_t t_fb8 = (uint64_t)_dispatch_after(t_f88, t_fa0, 0x101934000);  /* 0x101570fb8 */
    _objc_release(t_fa0);  /* 0x101570fc0 */
    *(uint64_t *)(frame + 0x2c44) = 0x0;  /* 0x101570fc4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x2960)) + 0x0));  /* unresolved indirect jump */  /* 0x101570fd4 */
    uint64_t t_fe0 = sub_101551628(0x101fd3000, t_fa0, 0x101934000, 0x0, 0x0, 0x0);  /* 0x101570fe0 */
    uint64_t t_fec = sub_101551628(0x101fd3000, t_fa0, 0x101934000, 0x0, 0x0, 0x0);  /* 0x101570fec */
    *(uint64_t *)(0x6c700000 + 0x2ec) = 0x0;  /* 0x101570ff4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x6c700000 + 0x2f0)) + 0x8));  /* unresolved indirect jump */  /* 0x101571004 */
    /* 0x101571010: svc #0x80 */
    /* 0x101571018: svc #0x80 */
    goto L_101571034;  /* 0x101571020 */
L_101571024:;
    /* 0x101571030: svc #0x80 */
L_101571034:;
    *(uint64_t *)(t_f88) = 0x101552000;  /* 0x101571040 */
    /* 0x101571084: svc #0x80 */
    /* 0x10157108c: svc #0x80 */
    goto L_1015710a8;  /* 0x101571094 */
L_101571098:;
    /* 0x1015710a4: svc #0x80 */
L_1015710a8:;
    *(uint64_t *)(v8_80d4) = 0x101552000;  /* 0x1015710b8 */
    *(uint64_t *)(frame + 0x3874) = 0x1;  /* 0x1015710bc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x3590)) + 0x1));  /* unresolved indirect jump */  /* 0x1015710d0 */
    goto L_10155e090;  /* 0x1015710d4 */
L_1015710d8:;
    uint64_t v10_1120 = (0x27e9e29a77380000 | ~ (*(uint64_t *)((*(uint64_t *)(0x0 + 0x3590)) + 0x1))) * (0x27e9e29a77380000 & ~ (*(uint64_t *)((*(uint64_t *)(0x0 + 0x3590)) + 0x1)));  /* 0x101571120 */
    uint64_t v9_112c = (0x27e9e29a77380000 | (*(uint64_t *)((*(uint64_t *)(0x0 + 0x3590)) + 0x1))) madd (0x27e9e29a77380000 & (*(uint64_t *)((*(uint64_t *)(0x0 + 0x3590)) + 0x1)));  /* 0x10157112c */
    *(uint64_t *)(frame + 0x2084) = ((v9_112c & 0x29cb0000) > 0x4e520000 ? 1 : 0);  /* 0x101571150 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1da0)) + ((v9_112c & 0x29cb0000) > 0x4e520000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101571160 */
    uint64_t t_116c = (uint64_t)_dispatch_time(0x0, 0x6c700000, 0x0);  /* 0x10157116c */
    uint64_t t_117c = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, 0x0);  /* 0x10157117c */
    uint64_t t_1184 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_117c);  /* 0x101571184 */
    uint64_t t_119c = (uint64_t)_dispatch_after(t_116c, t_1184, 0x101934000);  /* 0x10157119c */
    _objc_release(t_1184);  /* 0x1015711a4 */
    /* 0x1015711d0: umull x8, w8, w9 */
    uint64_t t_11f8 = (uint64_t)_dispatch_time(0x0, 0x6c700000, 0x101934000);  /* 0x1015711f8 */
    uint64_t t_1208 = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, 0x101934000);  /* 0x101571208 */
    uint64_t t_1210 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_1208);  /* 0x101571210 */
    uint64_t t_1228 = (uint64_t)_dispatch_after(t_11f8, t_1210, 0x101934000);  /* 0x101571228 */
    _objc_release(t_1210);  /* 0x101571230 */
    *(uint64_t *)(0x0) = 0x1;  /* 0x101571234 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x4)) + 0x1));  /* unresolved indirect jump */  /* 0x101571244 */
    /* 0x101571250: svc #0x80 */
    /* 0x101571258: svc #0x80 */
    goto L_101571274;  /* 0x101571260 */
L_101571264:;
    /* 0x101571270: svc #0x80 */
L_101571274:;
    *(uint64_t *)(0x0) = 0x101552000;  /* 0x101571280 */
    /* 0x1015712ec: svc #0x80 */
    /* 0x1015712f4: svc #0x80 */
    goto L_101571310;  /* 0x1015712fc */
L_101571300:;
    /* 0x10157130c: svc #0x80 */
L_101571310:;
    *(uint64_t *)(0x0) = 0x101552000;  /* 0x10157131c */
    *(uint64_t *)(frame + 0x1874) = 0x0;  /* 0x101571320 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1590)) + 0x0));  /* unresolved indirect jump */  /* 0x101571330 */
    *(uint64_t *)(0x0 + 0x94c) = ((*(uint64_t *)((*(uint64_t *)(0x0 + 0x1590)) + 0x0)) == 0x0 ? 1 : 0);  /* 0x10157133c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x950)) + ((*(uint64_t *)((*(uint64_t *)(0x0 + 0x1590)) + 0x0)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10157135c */
    uint64_t t_1368 = (uint64_t)_dispatch_time(0x0, 0x0, 0x0);  /* 0x101571368 */
    uint64_t t_1378 = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, 0x0);  /* 0x101571378 */
    uint64_t t_1380 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_1378);  /* 0x101571380 */
    uint64_t t_1398 = (uint64_t)_dispatch_after(t_1368, t_1380, 0x101934000);  /* 0x101571398 */
    _objc_release(t_1380);  /* 0x1015713a0 */
    /* 0x1015713cc: eon w8, w8, w9 */
    uint64_t t_13fc = (uint64_t)_dispatch_time(0x0, 0x0, 0x101934000);  /* 0x1015713fc */
    uint64_t t_140c = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, 0x101934000);  /* 0x10157140c */
    uint64_t t_1414 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_140c);  /* 0x101571414 */
    uint64_t t_142c = (uint64_t)_dispatch_after(t_13fc, t_1414, 0x101934000);  /* 0x10157142c */
    _objc_release(t_1414);  /* 0x101571434 */
    *(uint64_t *)(0x0 + 0x6ac) = ((0x101fd3000 & ~ 0x53ee46f4) | (0x53ee46f4 & ~ 0x101fd3000) | ~ 0x101fd3000 ^ 0x1bc40000 + 0x0 != 0x780f0000 ? 1 : 0);  /* 0x101571438 */
    uint64_t v8_1440 = *(uint64_t *)((*(uint64_t *)(0x0 + 0x6b0)) + ((0x101fd3000 & ~ 0x53ee46f4) | (0x53ee46f4 & ~ 0x101fd3000) | ~ 0x101fd3000 ^ 0x1bc40000 + 0x0 != 0x780f0000 ? 1 : 0));  /* 0x101571440 */
    goto *(v8_1440);  /* unresolved indirect jump */  /* 0x101571448 */
    *(uint64_t *)(frame + 0x2e64) = ((0x790a3ec23cff10b | v8_1440) madd (0x790a3ec23cff10b & v8_1440) + 0x7bd70000 > 0x42c90000 ? 1 : 0);  /* 0x1015714c4 */
    uint64_t v10_14c8 = *(uint64_t *)(((0x101fd3000 & ~ 0x53ee46f4) | (0x53ee46f4 & ~ 0x101fd3000) | ~ 0x101fd3000 ^ 0x1bc40000 + 0x0 != 0x780f0000 ? 1 : 0) + 0x2b80);  /* 0x1015714c8 */
    uint64_t v9_14cc = *(uint64_t *)(v10_14c8 + ((0x790a3ec23cff10b | v8_1440) madd (0x790a3ec23cff10b & v8_1440) + 0x7bd70000 > 0x42c90000 ? 1 : 0));  /* 0x1015714cc */
    goto *(v9_14cc);  /* unresolved indirect jump */  /* 0x1015714d4 */
    uint64_t v11_1518 = (0x2a0ea76d32a3735a | v9_14cc) madd (0x2a0ea76d32a3735a & v9_14cc) | 0xc4fa0000 & ~ v8_1440 * (v8_1440 & ~ (0x2a0ea76d32a3735a | v9_14cc) madd (0x2a0ea76d32a3735a & v9_14cc) | 0xc4fa0000);  /* 0x101571518 */
    uint64_t v10_1524 = (0x2a0ea76d32a3735a | v9_14cc) madd (0x2a0ea76d32a3735a & v9_14cc) | 0xc4fa0000 | v8_1440 madd (0x2a0ea76d32a3735a | v9_14cc) madd (0x2a0ea76d32a3735a & v9_14cc) | 0xc4fa0000 & v8_1440;  /* 0x101571524 */
    *(uint64_t *)(0x0 + 0x8ac) = (v10_1524 != 0x31680000 ? 1 : 0);  /* 0x101571538 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x8b0)) + (v10_1524 != 0x31680000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101571548 */
    /* 0x101571590: ccmp x20, #0, #4, ne */
    *(uint64_t *)(0x0 + 0x88c) = ((0x18929d3593c10000 & v8_1440) ^ 0x528d0000 > 0x29490000 ? 1 : 0);  /* 0x101571598 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x890)) + ((0x18929d3593c10000 & v8_1440) ^ 0x528d0000 > 0x29490000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015715a8 */
    *(uint64_t *)(t_13fc) = *(uint64_t *)(0x101930000 + 0xef8);  /* 0x1015715b8 */
    *(uint64_t *)(*(uint64_t *)(0x0 + 0x890)) = *(uint64_t *)(0x101931000 + 0xc8);  /* 0x1015715c8 */
    *(uint64_t *)(t_13fc) = *(uint64_t *)(0x101930000 + 0xef8);  /* 0x101571614 */
    *(uint64_t *)(*(uint64_t *)(0x0 + 0x890)) = *(uint64_t *)(0x101931000 + 0xc8);  /* 0x101571624 */
    *(uint64_t *)(frame + 0x2e84) = 0x1;  /* 0x101571634 */
    uint64_t v9_1638 = *(uint64_t *)(((0x101fd3000 & ~ 0x53ee46f4) | (0x53ee46f4 & ~ 0x101fd3000) | ~ 0x101fd3000 ^ 0x1bc40000 + 0x0 != 0x780f0000 ? 1 : 0) + 0x2ba0);  /* 0x101571638 */
    goto *(*(uint64_t *)(v9_1638 + 0x1));  /* unresolved indirect jump */  /* 0x101571644 */
    id r_164c = objc_msgSend(0x4008000000000211, v8_8068);  /* 0x10157164c */
    /* indirect call through 0x0 */  /* 0x10157165c */
    *(uint64_t *)(frame + 0x2e74) = ((0x792a9a30 / 0x5d36aa83) ^ 0xe4620000 madd 0xd8610000 < 0x4cf90000 ? 1 : 0);  /* 0x1015716b0 */
    uint64_t v10_16b4 = *(uint64_t *)(((0x101fd3000 & ~ 0x53ee46f4) | (0x53ee46f4 & ~ 0x101fd3000) | ~ 0x101fd3000 ^ 0x1bc40000 + 0x0 != 0x780f0000 ? 1 : 0) + 0x2b90);  /* 0x1015716b4 */
    goto *(*(uint64_t *)(v10_16b4 + ((0x792a9a30 / 0x5d36aa83) ^ 0xe4620000 madd 0xd8610000 < 0x4cf90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015716c0 */
    uint64_t v8_1710 = (*(uint64_t *)(v10_16b4 + ((0x792a9a30 / 0x5d36aa83) ^ 0xe4620000 madd 0xd8610000 < 0x4cf90000 ? 1 : 0)) + 0xe0300000) - (0xe0300000 & (*(uint64_t *)(v10_16b4 + ((0x792a9a30 / 0x5d36aa83) ^ 0xe4620000 madd 0xd8610000 < 0x4cf90000 ? 1 : 0))));  /* 0x101571710 */
    *(uint64_t *)(0x0 + 0x95c) = (v8_1710 > 0x8dfc0000 ? 1 : 0);  /* 0x101571728 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x960)) + (v8_1710 > 0x8dfc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101571738 */
    uint64_t v12_1758 = (0x7d6ddebf & ~ (*(uint64_t *)(v10_16b4 + ((0x792a9a30 / 0x5d36aa83) ^ 0xe4620000 madd 0xd8610000 < 0x4cf90000 ? 1 : 0)))) * (*(uint64_t *)(v10_16b4 + ((0x792a9a30 / 0x5d36aa83) ^ 0xe4620000 madd 0xd8610000 < 0x4cf90000 ? 1 : 0))) & ~ 0x7d6ddebf;  /* 0x101571758 */
    uint64_t v11_1764 = (0x7d6ddebf | (*(uint64_t *)(v10_16b4 + ((0x792a9a30 / 0x5d36aa83) ^ 0xe4620000 madd 0xd8610000 < 0x4cf90000 ? 1 : 0)))) madd (0x7d6ddebf & (*(uint64_t *)(v10_16b4 + ((0x792a9a30 / 0x5d36aa83) ^ 0xe4620000 madd 0xd8610000 < 0x4cf90000 ? 1 : 0))));  /* 0x101571764 */
    uint64_t v11_1774 = (v11_1764 | ~ (*(uint64_t *)((*(uint64_t *)(0x0 + 0x960)) + (v8_1710 > 0x8dfc0000 ? 1 : 0)))) & (v11_1764 | (*(uint64_t *)((*(uint64_t *)(0x0 + 0x960)) + (v8_1710 > 0x8dfc0000 ? 1 : 0))));  /* 0x101571774 */
    *(uint64_t *)(frame + 0x3304) = ((*(uint32_t *)(*(uint64_t *)(0x6c700000 + 0x930))) + v11_1774 > 0x6e00000 ? 1 : 0);  /* 0x101571790 */
    uint64_t v13_1794 = *(uint64_t *)(((0x101fd3000 & ~ 0x53ee46f4) | (0x53ee46f4 & ~ 0x101fd3000) | ~ 0x101fd3000 ^ 0x1bc40000 + 0x0 != 0x780f0000 ? 1 : 0) + 0x3020);  /* 0x101571794 */
    goto *(*(uint64_t *)(v13_1794 + ((*(uint32_t *)(*(uint64_t *)(0x6c700000 + 0x930))) + v11_1774 > 0x6e00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015717a0 */
    *(uint64_t *)(*(uint32_t *)(r_164c)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015717b0 */
    *(uint64_t *)(0x0) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015717c0 */
    /* 0x1015717c4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x0 + 0x960)) + (v8_1710 > 0x8dfc0000 ? 1 : 0))) = 0x0;  /* 0x1015717c8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x0 + 0x960)) + (v8_1710 > 0x8dfc0000 ? 1 : 0))) + 0x8) = 0x0;  /* 0x1015717c8 */
    /* 0x1015717e8: umull x8, w8, w9 */
    *(uint64_t *)(*(uint32_t *)(r_164c)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x101571818 */
    *(uint64_t *)(0x0) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x101571828 */
    /* 0x10157182c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x0 + 0x960)) + (v8_1710 > 0x8dfc0000 ? 1 : 0))) = 0x0;  /* 0x101571830 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x0 + 0x960)) + (v8_1710 > 0x8dfc0000 ? 1 : 0))) + 0x8) = 0x0;  /* 0x101571830 */
    *(uint64_t *)(frame + 0x20b4) = 0x1;  /* 0x101571834 */
    uint64_t v9_1838 = *(uint64_t *)(((0x101fd3000 & ~ 0x53ee46f4) | (0x53ee46f4 & ~ 0x101fd3000) | ~ 0x101fd3000 ^ 0x1bc40000 + 0x0 != 0x780f0000 ? 1 : 0) + 0x1dd0);  /* 0x101571838 */
    goto *(*(uint64_t *)(v9_1838 + 0x1));  /* unresolved indirect jump */  /* 0x101571844 */
    uint64_t t_1850 = sub_101551628(0x101fd3000, v8_8074, 0x101934000, 0x0, 0x0, 0x0);  /* 0x101571850 */
    uint64_t t_188c = sub_101551628(0x101fd3000, v8_8074, 0x101934000, 0x0, 0x0, 0x0);  /* 0x10157188c */
    *(uint64_t *)(frame + 0x2c74) = 0x1;  /* 0x101571890 */
    uint64_t v8_1894 = *(uint64_t *)(((0x101fd3000 & ~ 0x53ee46f4) | (0x53ee46f4 & ~ 0x101fd3000) | ~ 0x101fd3000 ^ 0x1bc40000 + 0x0 != 0x780f0000 ? 1 : 0) + 0x2990);  /* 0x101571894 */
    goto *(*(uint64_t *)(v8_1894 + 0x1));  /* unresolved indirect jump */  /* 0x1015718a0 */
    uint64_t t_18ac = (uint64_t)_dispatch_time(0x0, 0x0, 0x101934000);  /* 0x1015718ac */
    uint64_t t_18bc = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, 0x101934000);  /* 0x1015718bc */
    uint64_t t_18c4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_18bc);  /* 0x1015718c4 */
    uint64_t t_18dc = (uint64_t)_dispatch_after(t_18ac, t_18c4, 0x101934000);  /* 0x1015718dc */
    _objc_release(t_18c4);  /* 0x1015718e4 */
    /* 0x10157190c: umull x8, w8, w9 */
    uint64_t t_1954 = (uint64_t)_dispatch_time(0x0, 0x0, 0x101934000);  /* 0x101571954 */
    uint64_t t_1964 = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, 0x101934000);  /* 0x101571964 */
    uint64_t t_196c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_1964);  /* 0x10157196c */
    uint64_t t_1984 = (uint64_t)_dispatch_after(t_1954, t_196c, 0x101934000);  /* 0x101571984 */
    _objc_release(t_196c);  /* 0x10157198c */
    *(uint64_t *)(frame + 0x3dc4) = 0x0;  /* 0x101571990 */
    switch (0x0) {  /* table 0xf788d9 */  /* 0x1015719a0 */
    }
}
