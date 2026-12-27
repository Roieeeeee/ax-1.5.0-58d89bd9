// C / non-method helpers around 0x1013d0000 (10 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1013d2ae8..0x1013d2bb8 (52 insns) ----
uint64_t sub_1013d2ae8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_2b08;
    uint64_t t_2b50;
L_1013d2ae8:;
    *(uint64_t *)(frame + 0x24) = 0x101fa59a0;  /* 0x1013d2b04 */
    uint64_t t_2b08 = sub_1013dfec0(a0, a1, a2, a3, a4, a5);  /* 0x1013d2b08 */
    *(uint64_t *)(frame + 0x20) = (t_2b08 == 0x0 ? 1 : 0);  /* 0x1013d2b14 */
    *(uint64_t *)(frame + 0x14) = 0x101fa59b0;  /* 0x1013d2b28 */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013d2b34 */
    *(uint64_t *)(frame + 0x0) = 0x1fc;  /* 0x1013d2b3c */
    if ((t_2b08 == 0x0 ) goto L_1013d2ba8;  /* 0x1013d2b44 */
    goto L_1013d2b48;  /* 0x1013d2b44 */
    uint64_t t_2b50 = sub_1013e5cc4(t_2b08 + 0x4c, a1, a2, a3, a4, a5);  /* 0x1013d2b50 */
    *(uint64_t *)(frame + 0x10) = ((t_2b50 | 0xffffefff) == 0x1 ? 1 : 0);  /* 0x1013d2b64 */
    if (((t_2b50 | 0xffffefff) == 0x1 ) goto L_1013d2ba8;  /* 0x1013d2b74 */
    goto L_1013d2b78;  /* 0x1013d2b74 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013d2ba4;  /* 0x1013d2b9c */
L_1013d2ba0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013d2ba0 */
L_1013d2ba4:;
    goto L_1013e5ec4;  /* 0x1013d2ba4 */
L_1013d2ba8:;
    return t_2b08 + 0x4c;  /* 0x1013d2bb4 */
}

// ---- 0x1013d7174..0x1013d725c (58 insns) ----
uint64_t sub_1013d7174(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_71b4;
    uint64_t t_71f8;
L_1013d7174:;
    *(uint64_t *)(frame + 0x24) = 0x101fa5ac0;  /* 0x1013d71b0 */
    uint64_t t_71b4 = sub_1013bbf58(*(uint64_t *)(a0 + 0x38), a1, a2, a3, a4, a5);  /* 0x1013d71b4 */
    *(uint64_t *)(frame + 0x20) = (t_71b4 < a1 ? 1 : 0);  /* 0x1013d71c0 */
    *(uint64_t *)(frame + 0x14) = 0x101fa5ad0;  /* 0x1013d71d4 */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013d71e0 */
    *(uint64_t *)(frame + 0x0) = 0x241;  /* 0x1013d71e8 */
    if ((t_71b4 < a1 ) goto L_1013d7244;  /* 0x1013d71f0 */
    goto L_1013d71f4;  /* 0x1013d71f0 */
    uint64_t t_71f8 = sub_1013bbf58(*(uint64_t *)(a0 + 0x38), a1, a2, a3, a4, a5);  /* 0x1013d71f8 */
    *(uint64_t *)(frame + 0x10) = (t_71f8 < a2 ? 1 : 0);  /* 0x1013d7204 */
    if ((t_71f8 < a2 ) goto L_1013d7218;  /* 0x1013d7214 */
    goto L_1013d7244;  /* 0x1013d7214 */
    *(uint8_t *)(a4) = 0x1;  /* 0x1013d7240 */
    return t_71f8;  /* 0x1013d7258 */
}

// ---- 0x1013d725c..0x1013d72bc (24 insns) ----
uint64_t sub_1013d725c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_7280;
    uint64_t t_7290;
L_1013d725c:;
    uint64_t t_7280 = (uint64_t)__Block_object_assign(a0 + 0x20, *(uint64_t *)(a1 + 0x20), 0x8);  /* 0x1013d7280 */
    uint64_t t_7290 = (uint64_t)__Block_object_assign(a0 + 0x28, *(uint64_t *)(a1 + 0x28), 0x8);  /* 0x1013d7290 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013d72b8;  /* 0x1013d72b0 */
L_1013d72b4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013d72b4 */
L_1013d72b8:;
    goto L_1018da324;  /* 0x1013d72b8 */
}

// ---- 0x1013d72bc..0x1013d730c (20 insns) ----
uint64_t sub_1013d72bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_72d8;
    uint64_t t_72e4;
L_1013d72bc:;
    uint64_t t_72d8 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x30), 0x8, a2);  /* 0x1013d72d8 */
    uint64_t t_72e4 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x28), 0x8, a2);  /* 0x1013d72e4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013d7308;  /* 0x1013d7300 */
L_1013d7304:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013d7304 */
L_1013d7308:;
    goto L_1018da334;  /* 0x1013d7308 */
}

// ---- 0x1013d75a8..0x1013d769c (61 insns) ----
uint64_t sub_1013d75a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_7608;
    uint64_t t_7650;
    uint64_t t_7658;
L_1013d75a8:;
    *(uint64_t *)(frame + 0x44) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013d75d4 */
    *(uint64_t *)(frame + 0x14) = 0x101fa5b60;  /* 0x1013d75e0 */
    /* 0x1013d75f0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x1c) = q0;  /* 0x1013d75f4 */
    *(uint64_t *)(frame + 0x24) = q0;  /* 0x1013d75f4 */
    uint64_t t_7608 = sub_1013e6174((a0 + (a0 | 0xffffffffffffffe0)) + 0x1, frame + 0x1c, 0x20, a3, a4, a5);  /* 0x1013d7608 */
    *(uint64_t *)(frame + 0x10) = ((a0 & 0x1f) > 0x18 ? 1 : 0);  /* 0x1013d7620 */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013d762c */
    *(uint64_t *)(frame + 0x0) = 0x24f;  /* 0x1013d7634 */
    if (((a0 & 0x1f) > 0x18 ) goto L_1013d7668;  /* 0x1013d763c */
    goto L_1013d7640;  /* 0x1013d763c */
    uint64_t t_7650 = sub_1013e6e60((a0 + (a0 | 0xffffffffffffffe0)) + 0x1, frame + 0x1c, 0x20, a3, a4, a5);  /* 0x1013d7650 */
    uint64_t t_7658 = sub_1013e5c94(a0, frame + 0x1c, 0x20, a3, a4, a5);  /* 0x1013d7658 */
    goto L_1013d766c;  /* 0x1013d7664 */
L_1013d7668:;
L_1013d766c:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013d7698;  /* 0x1013d7680 */
L_1013d7684:;
    return 0x0;  /* 0x1013d7694 */
L_1013d7698:;
    ___stack_chk_fail(0x0, frame + 0x1c, 0x20);  /* 0x1013d7698 */
}

// ---- 0x1013d77c4..0x1013d788c (50 insns) ----
uint64_t sub_1013d77c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_7860;
    uint64_t t_786c;
L_1013d77c4:;
    *(uint64_t *)(frame + 0x24) = 0x101fa5b90;  /* 0x1013d77e0 */
    *(uint64_t *)(frame + 0x20) = (a0 == a1 ? 1 : 0);  /* 0x1013d77ec */
    *(uint64_t *)(frame + 0x14) = 0x101fa5ba0;  /* 0x1013d77fc */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013d7808 */
    *(uint64_t *)(frame + 0x0) = 0x256;  /* 0x1013d7810 */
    if ((a0 == a1 ) goto L_1013d7878;  /* 0x1013d781c */
    goto L_1013d7820;  /* 0x1013d781c */
    *(uint64_t *)(frame + 0x10) = ((a0 | a1) == 0x0 ? 0 : (a0 != 0x0 ? 1 : 0) ^ (a1 != 0x0 ? 1 : 0) ^ 0x1);  /* 0x1013d784c */
    goto *(dispatch_101fa5ba0[((a0 | a1) == 0x0 ? 0 : (a0 != 0x0 ? 1 : 0) ^ (a1 != 0x0 ? 1 : 0) ^ 0x1)]);  /* table 101fa5ba0, 64 entries; first: 0x1013d7878, 0x1013d7860, 0x1013d795c, 0x1013d79a0, 0x1013d7990, 0x1013d79c0 ... */  /* 0x1013d785c */
    uint64_t t_7860 = sub_1013bbf58(a0, a1, a2, a3, a4, a5);  /* 0x1013d7860 */
    uint64_t t_786c = sub_1013bbf58(a1, a1, a2, a3, a4, a5);  /* 0x1013d786c */
    return (t_7860 == t_786c ? 1 : 0);  /* 0x1013d7888 */
}

// ---- 0x1013dec58..0x1013def08 (172 insns) ----
uint64_t sub_1013dec58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_ec9c;
    uint64_t t_ed88;
    uint64_t t_eda4;
    uint64_t t_ee40;
    uint64_t t_ee4c;
    uint64_t t_ee68;
L_1013dec58:;
    *(uint64_t *)(frame + 0x310) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013dec8c */
    *(uint64_t *)(frame + 0x2f8) = 0x101fa6410;  /* 0x1013dec98 */
    uint64_t t_ec9c = sub_1013e0af4(a0, a1, a2, a3, a4, a5);  /* 0x1013dec9c */
    *(uint64_t *)(frame + 0x2f4) = t_ec9c;  /* 0x1013deca0 */
    *(uint64_t *)(frame + 0x2e8) = 0x101fa6420;  /* 0x1013decb4 */
    *(uint64_t *)(frame + 0x2d8) = 0x101fa6430;  /* 0x1013decc0 */
    *(uint64_t *)(frame + 0x2c4) = 0x342;  /* 0x1013decd0 */
    *(uint64_t *)(frame + 0x2b8) = 0x101fa6440;  /* 0x1013decdc */
    *(uint64_t *)(frame + 0x2a8) = 0x101fa6450;  /* 0x1013dece8 */
    *(uint64_t *)(frame + 0x298) = 0x101fa6460;  /* 0x1013decf4 */
    *(uint64_t *)(frame + 0x2c8) = 0x101fa2ae0;  /* 0x1013ded00 */
    *(uint64_t *)(frame + 0x288) = 0x101fa6470;  /* 0x1013ded04 */
    *(uint64_t *)(frame + 0x278) = 0x101fa6480;  /* 0x1013ded10 */
    *(uint64_t *)(frame + 0x268) = 0x101fa2ae0;  /* 0x1013ded14 */
    *(uint64_t *)(frame + 0x264) = 0x347;  /* 0x1013ded1c */
    *(uint64_t *)(frame + 0x258) = 0x101fa2ae0;  /* 0x1013ded20 */
    *(uint64_t *)(frame + 0x254) = 0x34b;  /* 0x1013ded2c */
    goto *(dispatch_101fa6410[t_ec9c]);  /* table 101fa6410, 64 entries; first: 0x1013ded38, 0x1013deed0, 0x1013ded84, 0x1013deed0, 0x1013deed0, 0x1013deda4 ... */  /* 0x1013ded34 */
    /* 0x1013ded40: ccmp x19, #0, #4, ne */
    /* 0x1013ded44: mrs x8, nzcv */
    /* 0x1013ded5c: msr nzcv, x8 */
    *(uint64_t *)(frame + 0x2e4) = (a0 != 0x0 ? 1 : 0) ^ 0x1 csinc 0 cinc ne + 0x1 & 0x1;  /* 0x1013ded6c */
    goto *(dispatch_101fa6420[(a0 != 0x0 ? 1 : 0) ^ 0x1 csinc 0 cinc ne + 0x1 & 0x1]);  /* table 101fa6420, 64 entries; first: 0x1013ded84, 0x1013deed0, 0x1013deed0, 0x1013deda4, 0x1013deeb4, 0x1013dee6c ... */  /* 0x1013ded80 */
    uint64_t t_ed88 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x1013ded88 */
    *(uint64_t *)(frame + 0x2d4) = t_ed88;  /* 0x1013ded90 */
    goto *(dispatch_101fa6430[t_ed88]);  /* table 101fa6430, 64 entries; first: 0x1013deed0, 0x1013deda4, 0x1013deeb4, 0x1013dee6c, 0x1013dee44, 0x1013dee6c ... */  /* 0x1013deda0 */
    uint64_t t_eda4 = sub_1013bdf3c(t_ed88, a1, a2, a3, a4, a5);  /* 0x1013deda4 */
    *(uint64_t *)(frame + 0x300) = (t_eda4 != 0x0 ? 0x350 : *(uint32_t *)(0x1020f883c));  /* 0x1013dedc4 */
    *(uint64_t *)(frame + 0x308) = *(uint32_t *)(0x1020f883c);  /* 0x1013dedc4 */
    *(uint64_t *)(frame + 0x308) = 0x348;  /* 0x1013dedd0 */
    *(uint64_t *)(frame + 0x2b4) = ((*(uint32_t *)((frame + 0x0) + 0x0)) == 0x348 ? 1 : 0);  /* 0x1013dede4 */
    if (((*(uint32_t *)((frame + 0x0) + 0x0)) == 0x348 ) goto L_1013dee6c;  /* 0x1013dedf4 */
    goto L_1013deeb4;  /* 0x1013dedf4 */
    *(uint64_t *)(frame + 0x284) = (a1 == 0x348 ? 1 : 0);  /* 0x1013dee00 */
    if ((a1 == 0x348 ) goto L_1013dee14;  /* 0x1013dee10 */
    goto L_1013dee40;  /* 0x1013dee10 */
    _objc_begin_catch(t_eda4, a1, a2);  /* 0x1013dee14 */
    _objc_end_catch(0, a1, a2);  /* 0x1013dee18 */
    *(uint64_t *)(frame + 0x274) = 0x0;  /* 0x1013dee28 */
    goto L_1013dee90;  /* dispatch[0] */  /* 0x1013dee3c */
    uint64_t t_ee40 = (uint64_t)__Unwind_Resume(0, a1, a2);  /* 0x1013dee40 */
    uint64_t t_ee4c = sub_1013e0af4(0x348, a1, a2, a3, a4, a5);  /* 0x1013dee4c */
    *(uint64_t *)(frame + 0x294) = t_ee4c;  /* 0x1013dee50 */
    goto *(dispatch_101fa6460[t_ee4c]);  /* table 101fa6460, 64 entries; first: 0x1013dee64, 0x1013deed0, 0x1013dee40, 0x1013dee14, 0x1013dee90, 0x1013deed0 ... */  /* 0x1013dee60 */
    uint64_t t_ee68 = sub_101418f00(0x348, a1, a2, a3, a4, a5);  /* 0x1013dee68 */
    *(uint64_t *)(frame + 0x274) = 0x1;  /* 0x1013dee78 */
    goto L_1013deed0;  /* dispatch[1] */  /* 0x1013dee8c */
    *(uint64_t *)(frame + 0x2b4) = ((*(uint32_t *)((frame + 0x0) + 0x690)) == 0x348 ? 1 : 0);  /* 0x1013deea0 */
    if (((*(uint32_t *)((frame + 0x0) + 0x690)) == 0x348 ) goto L_1013dee6c;  /* 0x1013deeb0 */
    goto L_1013deeb4;  /* 0x1013deeb0 */
    *(uint64_t *)(frame + 0x2a4) = ((*(uint32_t *)((frame + 0x0) + 0x690)) < 0x348 ? 1 : 0);  /* 0x1013deebc */
    if (((*(uint32_t *)((frame + 0x0) + 0x690)) < 0x348 ) goto L_1013dee6c;  /* 0x1013deecc */
    goto L_1013dee44;  /* 0x1013deecc */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013def04;  /* 0x1013deee4 */
L_1013deee8:;
    return a0 subs (*(uint32_t *)((frame + 0x0) + 0x690));  /* 0x1013def00 */
L_1013def04:;
    ___stack_chk_fail(a0 subs (*(uint32_t *)((frame + 0x0) + 0x690)), a1, a2);  /* 0x1013def04 */
}

// ---- 0x1013def08..0x1013dfec0 (1006 insns) ----
uint64_t sub_1013def08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_fce8;
    uint64_t t_fd14;
    uint64_t t_fddc;
    uint64_t t_fe0c;
L_1013def08:;
    *(uint64_t *)(frame + 0xf0) = 0x101fa6490;  /* 0x1013def48 */
    *(uint64_t *)(frame + 0xec) = ((*(uint32_t *)(0x102083f70)) == 0x0 ? 1 : 0);  /* 0x1013def58 */
    *(uint64_t *)(frame + 0xe0) = 0x101fa2ae0;  /* 0x1013def6c */
    *(uint64_t *)(frame + 0xdc) = 0x34d;  /* 0x1013def74 */
    *(uint64_t *)(frame + 0xd0) = 0x101fa64a0;  /* 0x1013def80 */
    *(uint64_t *)(frame + 0xc0) = 0x101fa64b0;  /* 0x1013def8c */
    *(uint64_t *)(frame + 0xb0) = 0x101fa64c0;  /* 0x1013def98 */
    *(uint64_t *)(frame + 0xa0) = 0x101fa64d0;  /* 0x1013defa4 */
    *(uint64_t *)(frame + 0x90) = 0x101fa2ae0;  /* 0x1013defa8 */
    *(uint64_t *)(frame + 0x8c) = 0x352;  /* 0x1013defb0 */
    *(uint64_t *)(frame + 0x80) = 0x101fa2ae0;  /* 0x1013defb4 */
    *(uint64_t *)(frame + 0x7c) = 0x353;  /* 0x1013defbc */
    *(uint64_t *)(frame + 0x70) = 0x101fa64e0;  /* 0x1013defc8 */
    *(uint64_t *)(frame + 0x60) = 0x101fa2ae0;  /* 0x1013defcc */
    *(uint64_t *)(frame + 0x5c) = 0x359;  /* 0x1013defd4 */
    *(uint64_t *)(frame + 0x50) = 0x101fa64f0;  /* 0x1013defe0 */
    *(uint64_t *)(frame + 0x40) = 0x101fa6500;  /* 0x1013deff0 */
    *(uint64_t *)(frame + 0x30) = 0x101fa2ae0;  /* 0x1013deff8 */
    *(uint64_t *)(frame + 0x2c) = 0x358;  /* 0x1013df004 */
    *(uint64_t *)(frame + 0x20) = 0x101fa2ae0;  /* 0x1013df00c */
    *(uint64_t *)(frame + 0x1c) = 0x359;  /* 0x1013df014 */
    if (((*(uint32_t *)(0x102083f70)) == 0x0 ) goto L_1013df020;  /* 0x1013df01c */
    goto L_1013dfcbc;  /* 0x1013df01c */
    *(uint8_t *)(0x101fa2a20) = 0xa2;  /* 0x1013df04c */
    *(uint8_t *)(0x101fa2a20 + 0x1) = 0x62;  /* 0x1013df060 */
    *(uint8_t *)(0x101fa2a20 + 0x2) = 0x53;  /* 0x1013df06c */
    *(uint8_t *)(0x101fa2a20 + 0x3) = 0x6f;  /* 0x1013df084 */
    *(uint8_t *)(0x101fa2a20 + 0x4) = 0x65;  /* 0x1013df094 */
    *(uint8_t *)(0x101fa2a20 + 0x5) = 0x77;  /* 0x1013df0ac */
    *(uint8_t *)(0x101fa2a20 + 0x6) = 0x57;  /* 0x1013df0c0 */
    *(uint8_t *)(0x101fa2a20 + 0x7) = 0x14 | (0x89 & ~ 0x15);  /* 0x1013df0e0 */
    *(uint8_t *)(0x101fa2a20 + 0x8) = 0xed;  /* 0x1013df0f8 */
    *(uint8_t *)(0x101fa2a20 + 0x9) = 0x65;  /* 0x1013df108 */
    *(uint8_t *)(0x101fa2a20 + 0xa) = 0xdf & (0x3a | ~ 0x5f);  /* 0x1013df128 */
    *(uint8_t *)(0x101fa2a20 + 0xb) = 0x6e;  /* 0x1013df138 */
    *(uint8_t *)(0x101fa2a20 + 0xc) = 0x4c;  /* 0x1013df144 */
    *(uint8_t *)(0x101fa2a20 + 0xd) = 0x5555556f;  /* 0x1013df150 */
    *(uint8_t *)(0x101fa2a20 + 0xe) = 0x63;  /* 0x1013df164 */
    /* 0x1013df174: bfxil w12, w15, #0, #5 */
    *(uint8_t *)(0x101fa2a20 + 0xf) = 0x64;  /* 0x1013df180 */
    *(uint8_t *)(0x101fa2a20 + 0x10) = 0x53;  /* 0x1013df190 */
    *(uint8_t *)(0x101fa2a20 + 0x11) = 0x7c;  /* 0x1013df1a8 */
    *(uint8_t *)(0x101fa2a20 + 0x12) = 0x61;  /* 0x1013df1b8 */
    *(uint8_t *)(0x101fa2a20 + 0x13) = (0x8a & ~ 0xfe) | 0x74;  /* 0x1013df1d4 */
    *(uint8_t *)(0x101fa2a20 + 0x14) = 0x75;  /* 0x1013df1e8 */
    *(uint8_t *)(0x101fa2a20 + 0x15) = 0x73;  /* 0x1013df1f4 */
    *(uint8_t *)(0x101fa2a20 + 0x16) = 0x0;  /* 0x1013df204 */
    *(uint8_t *)(0x101fa29a0) = 0xfe & (0x41 | ~ 0x6e);  /* 0x1013df234 */
    *(uint8_t *)(0x101fa29a0 + 0x1) = 0x53;  /* 0x1013df244 */
    *(uint8_t *)(0x101fa29a0 + 0x2) = (0xed & ~ 0x94) | 0x10;  /* 0x1013df260 */
    *(uint8_t *)(0x101fa29a0 + 0x3) = 0x73;  /* 0x1013df270 */
    *(uint8_t *)(0x101fa29a0 + 0x4) = 0xffffff74;  /* 0x1013df27c */
    *(uint8_t *)(0x101fa29a0 + 0x5) = 0x8a;  /* 0x1013df29c */
    *(uint8_t *)(0x101fa29a0 + 0x6) = 0x6d;  /* 0x1013df2ac */
    *(uint8_t *)(0x101fa29a0 + 0x7) = 0x2f;  /* 0x1013df2bc */
    *(uint8_t *)(0x101fa29a0 + 0x8) = 0x4c;  /* 0x1013df2cc */
    *(uint8_t *)(0x101fa29a0 + 0x9) = (0x46 & ~ 0x2f) | 0x29;  /* 0x1013df2ec */
    *(uint8_t *)(0x101fa29a0 + 0xa) = 0x62;  /* 0x1013df2f8 */
    *(uint8_t *)(0x101fa29a0 + 0xb) = 0x7a;  /* 0x1013df310 */
    *(uint8_t *)(0x101fa29a0 + 0xc) = 0xffffff61;  /* 0x1013df31c */
    *(uint8_t *)(0x101fa29a0 + 0xd) = (0xb4 & ~ 0xc6) | 0x42;  /* 0x1013df338 */
    *(uint8_t *)(0x101fa29a0 + 0xe) = (0x2c & ~ 0xe5) | 0xc1 ^ 0xb0;  /* 0x1013df358 */
    *(uint8_t *)(0x101fa29a0 + 0xf) = 0x2f;  /* 0x1013df368 */
    *(uint8_t *)(0x101fa29a0 + 0x10) = 0x50;  /* 0x1013df378 */
    *(uint8_t *)(0x101fa29a0 + 0x11) = (0x23 & ~ 0x51) | 0x50;  /* 0x1013df390 */
    *(uint8_t *)(0x101fa29a0 + 0x12) = 0x69;  /* 0x1013df3a0 */
    *(uint8_t *)(0x101fa29a0 + 0x13) = (0x4b & ~ 0xf2) | 0xb0 ^ 0xffffffcf;  /* 0x1013df3b8 */
    *(uint8_t *)(0x101fa29a0 + 0x14) = 0xffffff61;  /* 0x1013df3c4 */
    *(uint8_t *)(0x101fa29a0 + 0x15) = (0x4a & ~ 0x3e) | 0x34;  /* 0x1013df3e0 */
    *(uint8_t *)(0x101fa29a0 + 0x16) = 0x65;  /* 0x1013df3ec */
    *(uint8_t *)(0x101fa29a0 + 0x17) = (0x62 & ~ 0x70) | 0x10 ^ 0x54;  /* 0x1013df410 */
    *(uint8_t *)(0x101fa29a0 + 0x18) = (0x68 & ~ 0x1a) | 0x12;  /* 0x1013df42c */
    *(uint8_t *)(0x101fa29a0 + 0x19) = (0xac & ~ 0xcd) | 0x41;  /* 0x1013df448 */
    *(uint8_t *)(0x101fa29a0 + 0x1a) = (0xe6 & ~ 0x8b) | 0x9;  /* 0x1013df464 */
    *(uint8_t *)(0x101fa29a0 + 0x1b) = (0xe5 & ~ 0x80) | 0x0;  /* 0x1013df480 */
    *(uint8_t *)(0x101fa29a0 + 0x1c) = (0x2c & ~ 0x5b) | 0x53;  /* 0x1013df494 */
    *(uint8_t *)(0x101fa29a0 + 0x1d) = 0x6f;  /* 0x1013df4a4 */
    *(uint8_t *)(0x101fa29a0 + 0x1e) = 0xe;  /* 0x1013df4c0 */
    *(uint8_t *)(0x101fa29a0 + 0x1f) = 0x6b;  /* 0x1013df4d0 */
    *(uint8_t *)(0x101fa29a0 + 0x20) = 0x73;  /* 0x1013df4e0 */
    *(uint8_t *)(0x101fa29a0 + 0x21) = 0x2f;  /* 0x1013df4f0 */
    *(uint8_t *)(0x101fa29a0 + 0x22) = (0x5e & ~ 0xe) | 0x0 ^ 0x3;  /* 0x1013df510 */
    *(uint8_t *)(0x101fa29a0 + 0x23) = 0x70;  /* 0x1013df51c */
    *(uint8_t *)(0x101fa29a0 + 0x24) = 0x72;  /* 0x1013df528 */
    *(uint8_t *)(0x101fa29a0 + 0x25) = (0xba & ~ 0xd3) | 0x41;  /* 0x1013df544 */
    *(uint8_t *)(0x101fa29a0 + 0x26) = (0x13 | ~ 0x82) & 0xee;  /* 0x1013df560 */
    *(uint8_t *)(0x101fa29a0 + 0x27) = 0x67;  /* 0x1013df570 */
    *(uint8_t *)(0x101fa29a0 + 0x28) = 0x42;  /* 0x1013df57c */
    *(uint8_t *)(0x101fa29a0 + 0x29) = 0x7f;  /* 0x1013df594 */
    *(uint8_t *)(0x101fa29a0 + 0x2a) = 0x61;  /* 0x1013df5a4 */
    *(uint8_t *)(0x101fa29a0 + 0x2b) = 0x72;  /* 0x1013df5b4 */
    *(uint8_t *)(0x101fa29a0 + 0x2c) = 0x64;  /* 0x1013df5c4 */
    *(uint8_t *)(0x101fa29a0 + 0x2d) = 0x53;  /* 0x1013df5d4 */
    *(uint8_t *)(0x101fa29a0 + 0x2e) = 0x65;  /* 0x1013df5dc */
    *(uint8_t *)(0x101fa29a0 + 0x2f) = 0x7e;  /* 0x1013df5f0 */
    *(uint8_t *)(0x101fa29a0 + 0x30) = 0x76;  /* 0x1013df5fc */
    *(uint8_t *)(0x101fa29a0 + 0x31) = 0xeeeeee69;  /* 0x1013df608 */
    *(uint8_t *)(0x101fa29a0 + 0x32) = 0x63;  /* 0x1013df618 */
    *(uint8_t *)(0x101fa29a0 + 0x33) = 0x65;  /* 0x1013df620 */
    *(uint8_t *)(0x101fa29a0 + 0x34) = 0x73;  /* 0x1013df630 */
    *(uint8_t *)(0x101fa29a0 + 0x35) = 0xd1 | (0x2e & ~ 0xff);  /* 0x1013df650 */
    *(uint8_t *)(0x101fa29a0 + 0x36) = 0xffffff66;  /* 0x1013df65c */
    *(uint8_t *)(0x101fa29a0 + 0x37) = 0x72;  /* 0x1013df670 */
    *(uint8_t *)(0x101fa29a0 + 0x38) = 0x61;  /* 0x1013df680 */
    *(uint8_t *)(0x101fa29a0 + 0x39) = 0xffffff6d;  /* 0x1013df68c */
    *(uint8_t *)(0x101fa29a0 + 0x3a) = 0x65;  /* 0x1013df69c */
    *(uint8_t *)(0x101fa29a0 + 0x3b) = 0x77;  /* 0x1013df6a8 */
    *(uint8_t *)(0x101fa29a0 + 0x3c) = 0xd1 & (0xae | ~ 0xc1);  /* 0x1013df6c4 */
    *(uint8_t *)(0x101fa29a0 + 0x3d) = 0x73;  /* 0x1013df6d8 */
    *(uint8_t *)(0x101fa29a0 + 0x3e) = (0x54 & ~ 0x3f) | 0x2b;  /* 0x1013df6ec */
    *(uint8_t *)(0x101fa29a0 + 0x3f) = 0xffffffffffffffff;  /* 0x1013df700 */
    *(uint8_t *)(0x101fa29a0 + 0x40) = (0xb6 & ~ 0xe5) | 0x41;  /* 0x1013df71c */
    *(uint8_t *)(0x101fa29a0 + 0x41) = 0x8f;  /* 0x1013df728 */
    *(uint8_t *)(0x101fa29a0 + 0x42) = 0x72;  /* 0x1013df734 */
    *(uint8_t *)(0x101fa29a0 + 0x43) = 0x7d;  /* 0x1013df748 */
    *(uint8_t *)(0x101fa29a0 + 0x44) = 0x6e;  /* 0x1013df754 */
    /* 0x1013df760: bfxil w9, w11, #0, #7 */
    *(uint8_t *)(0x101fa29a0 + 0x45) = 0x18;  /* 0x1013df764 */
    *(uint8_t *)(0x101fa29a0 + 0x46) = 0xffffff42;  /* 0x1013df770 */
    *(uint8_t *)(0x101fa29a0 + 0x47) = 0x2b;  /* 0x1013df790 */
    *(uint8_t *)(0x101fa29a0 + 0x48) = (0xb5 | ~ 0x2b) & 0x6b;  /* 0x1013df7a4 */
    *(uint8_t *)(0x101fa29a0 + 0x49) = 0x89 | (0x54 & ~ 0xd9);  /* 0x1013df7bc */
    *(uint8_t *)(0x101fa29a0 + 0x4a) = 0x64;  /* 0x1013df7c8 */
    *(uint8_t *)(0x101fa29a0 + 0x4b) = 0x53;  /* 0x1013df7d4 */
    *(uint8_t *)(0x101fa29a0 + 0x4c) = 0x88 | (0x12 & ~ 0x88);  /* 0x1013df7ec */
    *(uint8_t *)(0x101fa29a0 + 0x4d) = 0x72;  /* 0x1013df7fc */
    *(uint8_t *)(0x101fa29a0 + 0x4e) = 0x76;  /* 0x1013df80c */
    *(uint8_t *)(0x101fa29a0 + 0x4f) = (0x2f & ~ 0x46) | 0x40;  /* 0x1013df828 */
    *(uint8_t *)(0x101fa29a0 + 0x50) = 0x63;  /* 0x1013df834 */
    *(uint8_t *)(0x101fa29a0 + 0x51) = 0x65;  /* 0x1013df844 */
    *(uint8_t *)(0x101fa29a0 + 0x52) = 0xffffff73;  /* 0x1013df850 */
    *(uint8_t *)(0x101fa29a0 + 0x53) = 0xffffff00;  /* 0x1013df85c */
    *(uint8_t *)(0x101fa2910) = 0x64;  /* 0x1013df878 */
    *(uint8_t *)(0x101fa2910 + 0x1) = 0x61;  /* 0x1013df884 */
    *(uint8_t *)(0x101fa2910 + 0x2) = 0x72;  /* 0x1013df890 */
    *(uint8_t *)(0x101fa2910 + 0x3) = 0x6b;  /* 0x1013df8a0 */
    *(uint8_t *)(0x101fa2910 + 0x4) = 0x26;  /* 0x1013df8b8 */
    *(uint8_t *)(0x101fa2910 + 0x5) = 0xe8 & (0x17 | ~ 0x60);  /* 0x1013df8d8 */
    *(uint8_t *)(0x101fa2910 + 0x6) = 0x6f;  /* 0x1013df8e4 */
    *(uint8_t *)(0x101fa2910 + 0x7) = 0x72;  /* 0x1013df8f0 */
    *(uint8_t *)(0x101fa2910 + 0x8) = 0xbf & (0xdb | ~ 0xbf);  /* 0x1013df90c */
    *(uint8_t *)(0x101fa2910 + 0x9) = (0xae & ~ 0x80) | 0x0;  /* 0x1013df920 */
    *(uint8_t *)(0x101fa2910 + 0xa) = 0xffffff72;  /* 0x1013df92c */
    *(uint8_t *)(0x101fa2910 + 0xb) = 0x63;  /* 0x1013df938 */
    *(uint8_t *)(0x101fa2910 + 0xc) = 0x2d;  /* 0x1013df944 */
    *(uint8_t *)(0x101fa2910 + 0xd) = 0x69;  /* 0x1013df950 */
    *(uint8_t *)(0x101fa2910 + 0xe) = 0xffffff6f;  /* 0x1013df95c */
    *(uint8_t *)(0x101fa2910 + 0xf) = 0x73;  /* 0x1013df96c */
    *(uint8_t *)(0x101fa2910 + 0x10) = (0x73 & ~ 0x42) | 0x0;  /* 0x1013df988 */
    *(uint8_t *)(0x101fa2910 + 0x11) = 0x36;  /* 0x1013df998 */
    *(uint8_t *)(0x101fa2910 + 0x12) = 0xffffff2e;  /* 0x1013df9a4 */
    *(uint8_t *)(0x101fa2910 + 0x13) = 0x66;  /* 0x1013df9b4 */
    *(uint8_t *)(0x101fa2910 + 0x14) = 0x69;  /* 0x1013df9c4 */
    *(uint8_t *)(0x101fa2910 + 0x15) = 0x72;  /* 0x1013df9d4 */
    *(uint8_t *)(0x101fa2910 + 0x16) = (0xf6 & ~ 0x85) | 0x1;  /* 0x1013df9ec */
    *(uint8_t *)(0x101fa2910 + 0x17) = 0x75;  /* 0x1013dfa04 */
    *(uint8_t *)(0x101fa2910 + 0x18) = 0x2d;  /* 0x1013dfa10 */
    *(uint8_t *)(0x101fa2910 + 0x19) = 0x7d;  /* 0x1013dfa28 */
    *(uint8_t *)(0x101fa2910 + 0x1a) = 0x78;  /* 0x1013dfa34 */
    *(uint8_t *)(0x101fa2910 + 0x1b) = 0x63;  /* 0x1013dfa40 */
    *(uint8_t *)(0x101fa2910 + 0x1c) = 0xffffff65;  /* 0x1013dfa4c */
    *(uint8_t *)(0x101fa2910 + 0x1d) = 0x70;  /* 0x1013dfa58 */
    *(uint8_t *)(0x101fa2910 + 0x1e) = 0x74;  /* 0x1013dfa6c */
    *(uint8_t *)(0x101fa2910 + 0x1f) = 0x69;  /* 0x1013dfa78 */
    *(uint8_t *)(0x101fa2910 + 0x20) = 0x7f;  /* 0x1013dfa8c */
    *(uint8_t *)(0x101fa2910 + 0x21) = (0x6f & ~ 0x89) | 0x80 ^ 0x88888888;  /* 0x1013dfaa4 */
    *(uint8_t *)(0x101fa2910 + 0x22) = 0x7d;  /* 0x1013dfabc */
    *(uint8_t *)(0x101fa2910 + 0x23) = 0x70;  /* 0x1013dfacc */
    *(uint8_t *)(0x101fa2910 + 0x24) = 0x6f;  /* 0x1013dfad8 */
    *(uint8_t *)(0x101fa2910 + 0x25) = 0x6b;  /* 0x1013dfae4 */
    *(uint8_t *)(0x101fa2910 + 0x26) = 0x65;  /* 0x1013dfaf4 */
    *(uint8_t *)(0x101fa2910 + 0x27) = 0x55;  /* 0x1013dfb08 */
    *(uint8_t *)(0x101fa28d0) = 0xfffffffffffffffd;  /* 0x1013dfb2c */
    *(uint8_t *)(0x101fa28d0 + 0x1) = 0xffffff61;  /* 0x1013dfb38 */
    *(uint8_t *)(0x101fa28d0 + 0x2) = 0x77;  /* 0x1013dfb4c */
    *(uint8_t *)(0x101fa28d0 + 0x3) = 0x6e;  /* 0x1013dfb58 */
    *(uint8_t *)(0x101fa28d0 + 0x4) = (0x20 & ~ 0xfd) | 0xdd ^ 0xbe;  /* 0x1013dfb78 */
    *(uint8_t *)(0x101fa28d0 + 0x5) = 0x68;  /* 0x1013dfb88 */
    *(uint8_t *)(0x101fa28d0 + 0x6) = 0x64;  /* 0x1013dfb98 */
    *(uint8_t *)(0x101fa28d0 + 0x7) = (0xd1 & ~ 0xd1) | 0x0;  /* 0x1013dfbac */
    *(uint8_t *)(0x101fa28bc) = 0x77;  /* 0x1013dfbd0 */
    *(uint8_t *)(0x101fa28bc + 0x1) = 0x72;  /* 0x1013dfbe4 */
    *(uint8_t *)(0x101fa28bc + 0x2) = 0x4a;  /* 0x1013dfc00 */
    *(uint8_t *)(0x101fa28bc + 0x3) = 0x69;  /* 0x1013dfc10 */
    *(uint8_t *)(0x101fa28bc + 0x4) = 0x6e;  /* 0x1013dfc20 */
    *(uint8_t *)(0x101fa28bc + 0x5) = 0x1;  /* 0x1013dfc3c */
    *(uint8_t *)(0x101fa28bc + 0x6) = (0xa8 & ~ 0xea) | 0x42;  /* 0x1013dfc58 */
    *(uint8_t *)(0x101fa28bc + 0x7) = (0x72 & ~ 0x1d) | 0xd;  /* 0x1013dfc74 */
    *(uint8_t *)(0x101fa28bc + 0x8) = 0x61;  /* 0x1013dfc84 */
    *(uint8_t *)(0x101fa28bc + 0x9) = 0x44444472;  /* 0x1013dfc90 */
    /* 0x1013dfca0: bfxil w11, w9, #0, #5 */
    *(uint8_t *)(0x101fa28bc + 0xa) = 0xe0 & ~ 0x7b;  /* 0x1013dfca8 */
    *(uint8_t *)(0x101fa28bc + 0xb) = 0x0;  /* 0x1013dfcb8 */
    *(uint64_t *)(0x102083f70) = 0x1;  /* 0x1013dfcc0 */
    uint64_t t_fce8 = (uint64_t)_strcmp(a0, 0x101fa28bc);  /* 0x1013dfce8 */
    *(uint64_t *)(frame + 0xcc) = (t_fce8 == 0x0 ? 1 : 0);  /* 0x1013dfcf4 */
    if ((t_fce8 == 0x0 ) goto L_1013dfd94;  /* 0x1013dfd04 */
    goto L_1013dfd08;  /* 0x1013dfd04 */
    uint64_t t_fd14 = (uint64_t)_strcmp(a0, 0x101fa28d0);  /* 0x1013dfd14 */
    *(uint64_t *)(frame + 0x4c) = (t_fd14 == 0x0 ? 1 : 0);  /* 0x1013dfd24 */
    if ((t_fd14 == 0x0 ) goto L_1013dfd38;  /* 0x1013dfd34 */
    goto L_1013dfe78;  /* 0x1013dfd34 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = 0;  /* 0x1013dfd38 */
    _bootstrap_look_up(*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xef0)), 0x101fa2910, (frame + 0x0) - 0x10 - 0x10);  /* 0x1013dfd54 */
    *(uint64_t *)(frame + 0x3c) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) == 0x0 ? 1 : 0);  /* 0x1013dfd68 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) == 0x0 ) goto L_1013dfe3c;  /* 0x1013dfd7c */
    goto L_1013dfd80;  /* 0x1013dfd7c */
    _mach_port_deallocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), *(uint32_t *)((frame + 0x0) - 0x10 - 0x10), (frame + 0x0) - 0x10 - 0x10);  /* 0x1013dfd8c */
    goto L_1013dfe78;  /* 0x1013dfd90 */
L_1013dfd94:;
    *(uint64_t *)(frame + 0xbc) = (a1 == 0x0 ? 1 : 0);  /* 0x1013dfd9c */
    if ((a1 == 0x0 ) goto L_1013dfdb0;  /* 0x1013dfdac */
    goto L_1013dfe78;  /* 0x1013dfdac */
    *(uint64_t *)(frame + 0xac) = *(uint8_t *)(0x102083000 + 0xee8);  /* 0x1013dfdb8 */
    goto *(dispatch_101fa64c0[*(uint8_t *)(0x102083000 + 0xee8)]);  /* table 101fa64c0, 52 entries; first: 0x1013dfdcc, 0x1013dfe40, 0x1013dfe04, 0x1013dfe98, 0x1013dfe64, 0x1013dfe78 ... */  /* 0x1013dfdc8 */
    uint64_t t_fddc = (uint64_t)_dlopen(0x101fa29a0, 0x1);  /* 0x1013dfddc */
    *(uint64_t *)(0x102083000 + 0xed8) = t_fddc;  /* 0x1013dfde4 */
    *(uint64_t *)(frame + 0x9c) = (t_fddc == 0x0 ? 1 : 0);  /* 0x1013dfdf0 */
    if ((t_fddc == 0x0 ) goto L_1013dfe98;  /* 0x1013dfe00 */
    goto L_1013dfe04;  /* 0x1013dfe00 */
    uint64_t t_fe0c = (uint64_t)_dlsym(t_fddc, 0x101fa2a20);  /* 0x1013dfe0c */
    *(uint64_t *)(0x102083000 + 0xee0) = t_fe0c;  /* 0x1013dfe14 */
    *(uint8_t *)(0x102083000 + 0xee8) = 0x1;  /* 0x1013dfe18 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint64_t *)(0x102083000 + 0xee0)) == 0x0 ? 1 : 0);  /* 0x1013dfe28 */
    if (((*(uint64_t *)(0x102083000 + 0xee0)) == 0x0 ) goto L_1013dfe78;  /* 0x1013dfe38 */
    goto L_1013dfe64;  /* 0x1013dfe38 */
    goto L_1013dfe78;  /* 0x1013dfe3c */
L_1013dfe40:;
    *(uint64_t *)(frame + 0x6c) = ((*(uint64_t *)(0x102083000 + 0xee0)) == 0x0 ? 1 : 0);  /* 0x1013dfe50 */
    if (((*(uint64_t *)(0x102083000 + 0xee0)) == 0x0 ) goto L_1013dfe78;  /* 0x1013dfe60 */
    goto L_1013dfe64;  /* 0x1013dfe60 */
    *(uint8_t *)(frame + 0x0) = 0;  /* 0x1013dfe64 */
    *(uint8_t *)((frame + 0x0) - 0x10) = 0;  /* 0x1013dfe68 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xee0) */  /* 0x1013dfe74 */
L_1013dfe78:;
    return frame + 0x0;  /* 0x1013dfe94 */
    *(uint8_t *)(0x102083000 + 0xee8) = 0x1;  /* 0x1013dfe98 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint64_t *)(0x102083000 + 0xee0)) == 0x0 ? 1 : 0);  /* 0x1013dfeac */
    if (((*(uint64_t *)(0x102083000 + 0xee0)) == 0x0 ) goto L_1013dfe78;  /* 0x1013dfebc */
    goto L_1013dfe64;  /* 0x1013dfebc */
}

// ---- 0x1013dfec0..0x1013dff40 (32 insns) ----
uint64_t sub_1013dfec0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_fee4;
    uint64_t t_ff1c;
    uint64_t t_ff24;
L_1013dfec0:;
    *(uint64_t *)(frame + 0x14) = 0x101fa6510;  /* 0x1013dfee0 */
    uint64_t t_fee4 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x1013dfee4 */
    *(uint64_t *)(frame + 0x10) = t_fee4;  /* 0x1013dfef0 */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013dfefc */
    *(uint64_t *)(frame + 0x0) = 0x35b;  /* 0x1013dff04 */
    goto *(dispatch_101fa6510[t_fee4]);  /* table 101fa6510, 42 entries; first: 0x1013dff10, 0x1013dff18, 0x1013e007c, 0x1013e02c4, 0x1013e007c, 0x1013e02b8 ... */  /* 0x1013dff0c */
    goto L_1013dff30;  /* 0x1013dff14 */
L_1013dff18:;
    uint64_t t_ff1c = sub_1013e5c94(a0 + 0x140, a1, a2, a3, a4, a5);  /* 0x1013dff1c */
    uint64_t t_ff24 = sub_1013e7380(t_ff1c, a1, a2, a3, a4, a5);  /* 0x1013dff24 */
L_1013dff30:;
    return (t_ff24 != 0x0 ? t_ff1c : 0);  /* 0x1013dff3c */
}

// ---- 0x1013dff40..0x1013e0310 (244 insns) ----
uint64_t sub_1013dff40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t r_130;
    uint64_t r_210;
    uint64_t r_b8;
    uint64_t t_11c;
    uint64_t t_138;
    uint64_t t_160;
    uint64_t t_168;
    uint64_t t_1d8;
    uint64_t t_2a0;
    uint64_t t_88;
    uint64_t t_ffbc;
L_1013dff40:;
    *(uint64_t *)(frame + 0xc) = a2;  /* 0x1013dff68 */
    *(uint64_t *)(frame + 0x1bc) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013dff84 */
    *(uint64_t *)(frame + 0x134) = 0x101fa6520;  /* 0x1013dff90 */
    _objc_retain(a3);  /* 0x1013dff98 */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1013dffa4 */
    uint64_t t_ffbc = sub_10100cb50(a0, a1, 0x64, 0x0, a4, a5);  /* 0x1013dffbc */
    *(uint64_t *)(frame + 0x130) = t_ffbc;  /* 0x1013dffcc */
    *(uint64_t *)(frame + 0xdc) = 0x101fa6530;  /* 0x1013dffd8 */
    *(uint64_t *)(frame + 0xcc) = 0x101fa6540;  /* 0x1013dffe4 */
    *(uint64_t *)(frame + 0xb8) = 0x35f;  /* 0x1013dffec */
    *(uint64_t *)(frame + 0xa8) = 0x360;  /* 0x1013dfffc */
    *(uint64_t *)(frame + 0x9c) = 0x101fa6550;  /* 0x1013e0000 */
    *(uint64_t *)(frame + 0x88) = 0x362;  /* 0x1013e0008 */
    *(uint64_t *)(frame + 0x7c) = 0x101fa6560;  /* 0x1013e0014 */
    *(uint64_t *)(frame + 0x6c) = 0x101fa6570;  /* 0x1013e0020 */
    *(uint64_t *)(frame + 0x58) = 0x365;  /* 0x1013e0028 */
    *(uint64_t *)(frame + 0x4c) = 0x101fa6580;  /* 0x1013e0034 */
    *(uint64_t *)(frame + 0x3c) = 0x101fa6590;  /* 0x1013e0040 */
    *(uint64_t *)(frame + 0x2c) = 0x101fa65a0;  /* 0x1013e004c */
    *(uint64_t *)(frame + 0xbc) = 0x101fa2ae0;  /* 0x1013e0058 */
    *(uint64_t *)(frame + 0xac) = 0x101fa2ae0;  /* 0x1013e005c */
    *(uint64_t *)(frame + 0x8c) = 0x101fa2ae0;  /* 0x1013e0060 */
    *(uint64_t *)(frame + 0x5c) = 0x101fa2ae0;  /* 0x1013e0064 */
    *(uint64_t *)(frame + 0x1c) = 0x101fa2ae0;  /* 0x1013e0068 */
    *(uint64_t *)(frame + 0x18) = 0x369;  /* 0x1013e0070 */
    goto *(dispatch_101fa6520[t_ffbc]);  /* table 101fa6520, 40 entries; first: 0x1013e007c, 0x1013e02c4, 0x1013e007c, 0x1013e02b8, 0x1013e00d8, 0x1013e0264 ... */  /* 0x1013e0078 */
    *(uint64_t *)(frame + 0x14) = 0x0;  /* 0x1013e0084 */
    uint64_t t_88 = sub_1013def08(a2, 0x0, 0x64, 0x0, a4, a5);  /* 0x1013e0088 */
    _objc_retain(a3);  /* 0x1013e0090 */
    /* 0x1013e0094: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x114) = q0;  /* 0x1013e0098 */
    *(uint64_t *)(frame + 0x104) = q0;  /* 0x1013e009c */
    *(uint64_t *)(frame + 0xf4) = q0;  /* 0x1013e00a0 */
    *(uint64_t *)(frame + 0xe4) = q0;  /* 0x1013e00a4 */
    id r_b8 = objc_msgSend(0, x23);  /* 0x1013e00b8 */
    *(uint64_t *)(frame + 0xc8) = (r_b8 == 0x0 ? 1 : 0);  /* 0x1013e00c4 */
    if ((r_b8 == 0x0 ) goto L_1013e0264;  /* 0x1013e00d4 */
    goto L_1013e00d8;  /* 0x1013e00d4 */
    *(uint64_t *)(frame + 0x98) = ((*(uint64_t *)(q0)) == 0x0 ? 1 : 0);  /* 0x1013e0100 */
    if (((*(uint64_t *)(q0)) == 0x0 ) goto L_1013e0124;  /* 0x1013e0114 */
    goto L_1013e0118;  /* 0x1013e0114 */
    uint64_t t_11c = (uint64_t)_objc_enumerationMutation(a3, x23, frame + 0xe4);  /* 0x1013e011c */
    id r_130 = objc_msgSend(*(uint64_t *)((*(uint64_t *)(frame + 0xec)) + 0x0), x25);  /* 0x1013e0130 */
    uint64_t t_138 = sub_1013dfec0(r_130, x25, frame + 0xe4, frame + 0x13c, 0x10, a5);  /* 0x1013e0138 */
    *(uint64_t *)(frame + 0x78) = (t_138 == 0x0 ? 1 : 0);  /* 0x1013e0144 */
    if ((t_138 == 0x0 ) goto L_1013e0180;  /* 0x1013e0154 */
    goto L_1013e0158;  /* 0x1013e0154 */
    uint64_t t_160 = sub_1013e5c94(t_138 + 0x30, x25, frame + 0xe4, frame + 0x13c, 0x10, a5);  /* 0x1013e0160 */
    uint64_t t_168 = sub_1013d77c4(t_160, r_130, frame + 0xe4, frame + 0x13c, 0x10, a5);  /* 0x1013e0168 */
    *(uint64_t *)(frame + 0x68) = t_168;  /* 0x1013e016c */
    goto *(dispatch_101fa6570[t_168]);  /* table 101fa6570, 30 entries; first: 0x1013e0180, 0x1013e01c8, 0x1013e01a0, 0x1013e01fc, 0x1013e0230, 0x1013e0264 ... */  /* 0x1013e017c */
    *(uint64_t *)(frame + 0x48) = ((r_b8 - 0x1) == 0x0 ? 1 : 0);  /* 0x1013e018c */
    if (((r_b8 - 0x1) == 0x0 ) goto L_1013e01fc;  /* 0x1013e019c */
    goto L_1013e01a0;  /* 0x1013e019c */
    *(uint64_t *)(frame + 0x98) = ((*(uint64_t *)(q0)) == 0x0 ? 1 : 0);  /* 0x1013e01b0 */
    if (((*(uint64_t *)(q0)) == 0x0 ) goto L_1013e0124;  /* 0x1013e01c4 */
    goto L_1013e0118;  /* 0x1013e01c4 */
    uint64_t t_1d8 = sub_1013e0c10(0x1, t_138, frame + 0xe4, frame + 0x13c, 0x10, a5);  /* 0x1013e01d8 */
    *(uint64_t *)(frame + 0x48) = ((r_b8 - 0x1) == 0x1 ? 1 : 0);  /* 0x1013e01e8 */
    if (((r_b8 - 0x1) == 0x1 ) goto L_1013e01fc;  /* 0x1013e01f8 */
    goto L_1013e01a0;  /* 0x1013e01f8 */
    id r_210 = objc_msgSend(a3, x23);  /* 0x1013e0210 */
    *(uint64_t *)(frame + 0x38) = (r_210 == 0x0 ? 1 : 0);  /* 0x1013e021c */
    if ((r_210 == 0x0 ) goto L_1013e0264;  /* 0x1013e022c */
    goto L_1013e0230;  /* 0x1013e022c */
    *(uint64_t *)(frame + 0x98) = ((*(uint64_t *)(q0)) == 0x0 ? 1 : 0);  /* 0x1013e024c */
    if (((*(uint64_t *)(q0)) == 0x0 ) goto L_1013e0124;  /* 0x1013e0260 */
    goto L_1013e0118;  /* 0x1013e0260 */
    _objc_release(a3);  /* 0x1013e0268 */
    *(uint64_t *)(frame + 0x28) = 0x0;  /* 0x1013e027c */
    goto L_1013e0290;  /* dispatch[0] */  /* 0x1013e028c */
    uint64_t t_2a0 = sub_10100cb50(a0, *(uint64_t *)(frame + 0x4), 0x64, 0x0, 0x10, a5);  /* 0x1013e02a0 */
    *(uint64_t *)(frame + 0xd8) = t_2a0;  /* 0x1013e02a4 */
    goto *(dispatch_101fa6530[t_2a0]);  /* table 101fa6530, 38 entries; first: 0x1013e007c, 0x1013e02b8, 0x1013e00d8, 0x1013e0264, 0x1013e0118, 0x1013e0124 ... */  /* 0x1013e02b4 */
    goto L_1013e02c8;  /* 0x1013e02c0 */
L_1013e02c4:;
L_1013e02c8:;
    _objc_release(a3);  /* 0x1013e02cc */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013e030c;  /* 0x1013e02e4 */
L_1013e02e8:;
    return 0x1;  /* 0x1013e0308 */
L_1013e030c:;
    ___stack_chk_fail(0x1, *(uint64_t *)(frame + 0x4), 0x64);  /* 0x1013e030c */
}
