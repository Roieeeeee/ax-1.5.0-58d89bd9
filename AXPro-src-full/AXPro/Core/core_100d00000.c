// C / non-method helpers around 0x100d00000 (41 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100d00018..0x100d00210 (126 insns) ----
uint64_t sub_100d00018(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_108;
    uint64_t t_20c;
    uint64_t t_f8;
    uint64_t v9_184;
L_100d00018:;
    *(uint64_t *)(frame + 0x64) = 0x101d91fa0;  /* 0x100d00044 */
    /* ldr s8, [x20 + 0x1150] (untracked base) */
    /* ldr w8, [x19 + 0x6c] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 > x0 ? 1 : 0);  /* 0x100d00060 */
    *(uint64_t *)(frame + 0x54) = x0 + 0x101d89000;  /* 0x100d00070 */
    *(uint64_t *)(frame + 0x50) = x0;  /* 0x100d00078 */
    *(uint64_t *)(frame + 0x44) = x0 + 0x101d91000;  /* 0x100d00084 */
    *(uint64_t *)(frame + 0x34) = x0 + 0x101d91000;  /* 0x100d00090 */
    *(uint64_t *)(frame + 0x24) = x0 + 0x101d91000;  /* 0x100d0009c */
    *(uint64_t *)(frame + 0x14) = x0 + 0x101d89000;  /* 0x100d000a0 */
    *(uint64_t *)(frame + 0x10) = x0;  /* 0x100d000a8 */
    *(uint64_t *)(frame + 0x4) = x0 + 0x101d91000;  /* 0x100d000b4 */
    if ((x0 > x0 ) goto L_100d000c0;  /* 0x100d000bc */
    goto L_100d00140;  /* 0x100d000bc */
    /* ldr x9, [x19 + 0x50] (untracked base) */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(x0 + 0 ubfx x0)) >> 0 == x0 ? 1 : 0);  /* 0x100d000e0 */
    goto *(*(uint64_t *)((x0 + 0x101d91000) + ((*(uint32_t *)(x0 + 0 ubfx x0)) >> 0 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d000f0 */
    uint64_t t_f8 = sub_100cfc29c(x19, x0, a2, a3, a4, a5);  /* 0x100d000f8 */
    /* 0x100d000fc: fmov s0, #-1.00000000 */
    uint64_t t_108 = sub_100d93044(t_f8, x0, x0, a3, a4, a5);  /* 0x100d00108 */
    /* 0x100d0010c: fcmp s8, s1 */
    /* 0x100d00110: fcsel s8, s8, s1, ge */
    /* ldr w8, [x19 + 0x6c] (untracked base) */
    *(uint64_t *)(frame + 0x0) = ((x0 ^ x0) + (x0 & x0) < x0 ? 1 : 0);  /* 0x100d0012c */
    goto *(*(uint64_t *)((x0 + 0x101d91000) + ((x0 ^ x0) + (x0 & x0) < x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d0013c */
    /* ldr s0, [x20 + 0xcb0] (untracked base) */
    /* 0x100d00144: fmov s1, #2.00000000 */
    /* 0x100d00148: fmadd s0, s0, s1, s8 */
    return t_108;  /* 0x100d00160 */
    /* ldr x9, [x19 + 0x50] (untracked base) */
    *(uint64_t *)(frame + 0xf0) = ((*(uint32_t *)(x0 + (x0 ^ x0) + (x0 & x0) ubfx x0)) >> (x0 ^ x0) + (x0 & x0) == x0 ? 1 : 0);  /* 0x100d0017c */
    uint64_t v9_184 = *(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + ((*(uint32_t *)(x0 + (x0 ^ x0) + (x0 & x0) ubfx x0)) >> (x0 ^ x0) + (x0 & x0) == x0 ? 1 : 0));  /* 0x100d00184 */
    goto *(v9_184);  /* unresolved indirect jump */  /* 0x100d00190 */
    /* ldp x10, [x19 + 0x18] (untracked base) */
    *(uint64_t *)(frame + 0xe0) = ((x0 ^ x0) + (x0 & x0) madd x0 < (x0 + 0x101d91000) ? 1 : 0);  /* 0x100d001a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + ((x0 ^ x0) + (x0 & x0) madd x0 < (x0 + 0x101d91000) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d001b8 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)((x0 ^ x0) + (x0 & x0) madd x0)) | x0 == x0 ? 1 : 0);  /* 0x100d001d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd4)) + ((*(uint32_t *)((x0 ^ x0) + (x0 & x0) madd x0)) | x0 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d001e0 */
    *(uint64_t *)(frame + 0xb0) = ((x0 ^ x0) + (x0 & x0) ^ x0 + (x0 ^ x0) + (x0 & x0) & x0 < x0 ? 1 : 0);  /* 0x100d001f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb4)) + ((x0 ^ x0) + (x0 & x0) ^ x0 + (x0 ^ x0) + (x0 & x0) & x0 < x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d00208 */
    uint64_t t_20c = sub_1017c410c(t_108, (x0 ^ x0) + (x0 & x0), x0, a3, a4, a5);  /* 0x100d0020c */
}

// ---- 0x100d00210..0x100d00424 (133 insns) ----
uint64_t sub_100d00210(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_39c;
    uint64_t t_3ac;
    uint64_t t_420;
L_100d00210:;
    *(uint64_t *)(frame + 0x64) = 0x101d91ff0;  /* 0x100d0023c */
    /* ldr w8, [x19 + 0x6c] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 > 0x0 ? 1 : 0);  /* 0x100d00254 */
    *(uint64_t *)(frame + 0x50) = 0x588;  /* 0x100d00268 */
    *(uint64_t *)(frame + 0x44) = 0x101d92000;  /* 0x100d00274 */
    *(uint64_t *)(frame + 0x54) = 0x101d898c0;  /* 0x100d00280 */
    *(uint64_t *)(frame + 0x34) = 0x101d92010;  /* 0x100d00284 */
    *(uint64_t *)(frame + 0x24) = 0x101d92020;  /* 0x100d00290 */
    *(uint64_t *)(frame + 0x14) = 0x101d898c0;  /* 0x100d00294 */
    *(uint64_t *)(frame + 0x10) = 0x58d;  /* 0x100d0029c */
    *(uint64_t *)(frame + 0x4) = 0x101d92030;  /* 0x100d002a8 */
    /* 0x100d002ac: movi d8, #0000000000000000 */
    if ((x0 > 0x0 ) goto L_100d002b8;  /* 0x100d002b4 */
    goto L_100d003fc;  /* 0x100d002b4 */
    /* ldr x9, [x19 + 0x50] (untracked base) */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(x0 + 0x0)) | ~ 0x1 == 0x1 ? 1 : 0);  /* 0x100d002f0 */
    if (((*(uint32_t *)(x0 + 0x0)) | ~ 0x1 == 0x1 ) goto L_100d003dc;  /* 0x100d00300 */
    goto L_100d0034c;  /* 0x100d00300 */
    /* ldr x9, [x19 + 0x50] (untracked base) */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(x0 + 0x0)) | ~ 0x1 == 0x1 ? 1 : 0);  /* 0x100d00338 */
    if (((*(uint32_t *)(x0 + 0x0)) | ~ 0x1 == 0x1 ) goto L_100d003dc;  /* 0x100d00348 */
    goto L_100d0034c;  /* 0x100d00348 */
    /* ldp x10, [x19 + 0x18] (untracked base) */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x100d00360 */
    goto L_100d00374;  /* dispatch[1] */  /* 0x100d00370 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(0x0)) == 0x40000 ? 1 : 0);  /* 0x100d00380 */
    if (((*(uint32_t *)(0x0)) == 0x40000 ) goto L_100d003dc;  /* 0x100d00390 */
    goto L_100d00394;  /* 0x100d00390 */
    uint64_t t_39c = sub_100cfc29c(x19, 0x0, a2, a3, a4, a5);  /* 0x100d0039c */
    /* 0x100d003a0: fmov s0, #-1.00000000 */
    uint64_t t_3ac = sub_100d93044(t_39c, 0x0, 0x1, a3, a4, a5);  /* 0x100d003ac */
    /* 0x100d003b0: fcmp s8, s0 */
    /* 0x100d003b4: fcsel s8, s8, s0, ge */
    /* ldr w8, [x19 + 0x6c] (untracked base) */
    *(uint64_t *)(frame + 0x0) = (0x1 < x0 ? 1 : 0);  /* 0x100d003c8 */
    if ((0x1 < x0 ) goto L_100d00304;  /* 0x100d003d8 */
    goto L_100d003fc;  /* 0x100d003d8 */
    *(uint64_t *)(frame + 0x0) = (0x2 < x0 ? 1 : 0);  /* 0x100d003e8 */
    if ((0x2 < x0 ) goto L_100d00304;  /* 0x100d003f8 */
    goto L_100d003fc;  /* 0x100d003f8 */
    /* ldr s0, [x21 + 0xcb0] (untracked base) */
    /* 0x100d00400: fmov s1, #2.00000000 */
    /* 0x100d00404: fmadd s0, s0, s1, s8 */
    return t_3ac;  /* 0x100d0041c */
    uint64_t t_420 = sub_1017c45c0(t_3ac, 0x0, 0x1, a3, a4, a5);  /* 0x100d00420 */
}

// ---- 0x100d00424..0x100d00ce8 (561 insns) ----
uint64_t sub_100d00424(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1d0];
    uint64_t t_5bc;
    uint64_t t_5c0;
    uint64_t t_5cc;
    uint64_t t_5d0;
    uint64_t t_640;
    uint64_t t_67c;
    uint64_t t_6d8;
    uint64_t t_6e4;
    uint64_t t_6ec;
    uint64_t t_6f0;
    uint64_t t_714;
    uint64_t t_720;
    uint64_t t_c44;
    uint64_t t_ce4;
    uint64_t v8_66c;
    uint64_t v8_708;
    uint64_t v8_764;
    uint64_t v8_c30;
    uint64_t v8_c98;
    uint64_t v9_774;
L_100d00424:;
    *(uint64_t *)(frame + 0x134) = 0x101d92040;  /* 0x100d00454 */
    *(uint64_t *)(frame + 0x130) = ((*(uint32_t *)(0x102080f28)) == 0x0 ? 1 : 0);  /* 0x100d0047c */
    *(uint64_t *)(frame + 0x124) = 0x101d898c0;  /* 0x100d00480 */
    *(uint64_t *)(frame + 0x120) = 0x58f;  /* 0x100d00488 */
    *(uint64_t *)(frame + 0x114) = 0x101d92050;  /* 0x100d00494 */
    *(uint64_t *)(frame + 0x104) = 0x101d92060;  /* 0x100d004a0 */
    *(uint64_t *)(frame + 0xf4) = 0x101d92070;  /* 0x100d004ac */
    *(uint64_t *)(frame + 0xe4) = 0x101d898c0;  /* 0x100d004b0 */
    *(uint64_t *)(frame + 0xe0) = 0x594;  /* 0x100d004b8 */
    *(uint64_t *)(frame + 0xd4) = 0x101d92080;  /* 0x100d004c4 */
    *(uint64_t *)(frame + 0xc4) = 0x101d92090;  /* 0x100d004d0 */
    *(uint64_t *)(frame + 0xb4) = 0x101d920a0;  /* 0x100d004dc */
    *(uint64_t *)(frame + 0xa4) = 0x101d920b0;  /* 0x100d004e8 */
    *(uint64_t *)(frame + 0x94) = 0x101d920c0;  /* 0x100d004f4 */
    *(uint64_t *)(frame + 0x84) = 0x101d920d0;  /* 0x100d00500 */
    *(uint64_t *)(frame + 0x74) = 0x101d920e0;  /* 0x100d0050c */
    *(uint64_t *)(frame + 0x64) = 0x101d898c0;  /* 0x100d00510 */
    *(uint64_t *)(frame + 0x60) = 0x59c;  /* 0x100d00518 */
    *(uint64_t *)(frame + 0x54) = 0x101d898c0;  /* 0x100d0051c */
    *(uint64_t *)(frame + 0x50) = 0x59d;  /* 0x100d00524 */
    *(uint64_t *)(frame + 0x44) = 0x101d920f0;  /* 0x100d00530 */
    *(uint64_t *)(frame + 0x34) = 0x101d92100;  /* 0x100d0053c */
    *(uint64_t *)(frame + 0x24) = 0x101d898c0;  /* 0x100d00540 */
    *(uint64_t *)(frame + 0x20) = 0x5a0;  /* 0x100d00548 */
    *(uint64_t *)(frame + 0x14) = 0x101d92110;  /* 0x100d00554 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100d00558 */
    *(uint64_t *)(frame + 0x0) = 0x5a2;  /* 0x100d00560 */
    if (((*(uint32_t *)(0x102080f28)) == 0x0 ) goto L_100d00790;  /* 0x100d00570 */
    goto L_100d00574;  /* 0x100d00570 */
    *(uint64_t *)(0x102080f28) = 0x1;  /* 0x100d00578 */
    *(uint64_t *)(frame + 0x110) = (x19 == 0x0 ? 1 : 0);  /* 0x100d0058c */
    if ((x19 == 0x0 ) goto L_100d00c3c;  /* 0x100d0059c */
    goto L_100d005a0;  /* 0x100d0059c */
    /* ldrb w8, [x19 + 0x237] (untracked base) */
    *(uint64_t *)(frame + 0xf0) = x0;  /* 0x100d005a4 */
    goto *(dispatch_101d92070[x0]);  /* table 101d92070, 64 entries; first: 0x100d005b8, 0x100d005c0, 0x100d005ec, 0x100d00c5c, 0x100d00618, 0x100d00714 ... */  /* 0x100d005b4 */
    uint64_t t_5bc = sub_100cf04f0(x19, a1, a2, a3, a4, a5);  /* 0x100d005bc */
    uint64_t t_5c0 = sub_100d00018(t_5bc, a1, a2, a3, a4, a5);  /* 0x100d005c0 */
    /* 0x100d005c4: fmov s8, s0 */
    uint64_t t_5cc = sub_100cfd6a8(0x1, a1, a2, a3, a4, a5);  /* 0x100d005cc */
    uint64_t t_5d0 = sub_100defcc4(t_5cc, a1, a2, a3, a4, a5);  /* 0x100d005d0 */
    /* ldrb w8, [x19 + 0x24a] (untracked base) */
    *(uint64_t *)(frame + 0xd0) = x0;  /* 0x100d005d8 */
    goto *(dispatch_101d92080[x0]);  /* table 101d92080, 64 entries; first: 0x100d005ec, 0x100d00c5c, 0x100d00618, 0x100d00714, 0x100d00714, 0x100d0063c ... */  /* 0x100d005e8 */
    /* 0x100d005ec: fmov s9, s1 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0 ? 1 : 0);  /* 0x100d00604 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0 ) goto L_100d00714;  /* 0x100d00614 */
    goto L_100d00618;  /* 0x100d00614 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) > 0x0 ? 1 : 0);  /* 0x100d00628 */
    if (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) > 0x0 ) goto L_100d0063c;  /* 0x100d00638 */
    goto L_100d00714;  /* 0x100d00638 */
    uint64_t t_640 = sub_100cfdba4(0x0, a1, a2, a3, a4, a5);  /* 0x100d00640 */
    *(uint64_t *)(frame + 0x90) = t_640;  /* 0x100d00644 */
    goto *(dispatch_101d920c0[t_640]);  /* table 101d920c0, 64 entries; first: 0x100d00658, 0x100d00678, 0x100d006e0, 0x100d006ac, 0x100d006d4, 0x100d006e0 ... */  /* 0x100d00654 */
    *(uint64_t *)(frame + 0x40) = (0x1 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? 1 : 0);  /* 0x100d00664 */
    uint64_t v8_66c = dispatch_table_101d920f0[(0x1 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? 1 : 0)];  /* 0x100d0066c */
    goto *(v8_66c);  /* unresolved indirect jump */  /* 0x100d00674 */
    uint64_t t_67c = sub_100cfca28(0x1, a1, a2, a3, a4, a5);  /* 0x100d0067c */
    *(uint64_t *)(frame + 0x80) = ((t_67c | 0xffffefff) == 0x1 ? 1 : 0);  /* 0x100d00690 */
    if (((t_67c | 0xffffefff) == 0x1 ) goto L_100d006ac;  /* 0x100d006a8 */
    goto L_100d006e0;  /* 0x100d006a8 */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0 ? 1 : 0);  /* 0x100d006c0 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0 ) goto L_100d006e0;  /* 0x100d006d0 */
    goto L_100d006d4;  /* 0x100d006d0 */
    uint64_t t_6d8 = sub_100cfc29c(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298), 0x1, a2, a3, a4, a5);  /* 0x100d006d8 */
    uint64_t t_6e4 = sub_100de0dc4(0x1, 0x1, a2, a3, a4, a5);  /* 0x100d006e4 */
    uint64_t t_6ec = sub_100d00ce8(t_6d8, 0x1, a2, a3, a4, a5);  /* 0x100d006ec */
    uint64_t t_6f0 = sub_100de2c30(t_6ec, 0x1, a2, a3, a4, a5);  /* 0x100d006f0 */
    *(uint64_t *)(frame + 0x40) = (0x2 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? 1 : 0);  /* 0x100d00700 */
    uint64_t v8_708 = dispatch_table_101d920f0[(0x2 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? 1 : 0)];  /* 0x100d00708 */
    goto *(v8_708);  /* unresolved indirect jump */  /* 0x100d00710 */
    uint64_t t_714 = sub_100ded754(t_6f0, 0x1, a2, a3, a4, a5);  /* 0x100d00714 */
    /* 0x100d00718: fmov s10, s1 */
    uint64_t t_720 = sub_100ded1c0(0x1, 0x1, a2, a3, a4, a5);  /* 0x100d00720 */
    *(uint64_t *)(frame + 0xa0) = t_720;  /* 0x100d00724 */
    goto *(dispatch_101d920b0[t_720]);  /* table 101d920b0, 64 entries; first: 0x100d00c5c, 0x100d00738, 0x100d00658, 0x100d00678, 0x100d006e0, 0x100d006ac ... */  /* 0x100d00734 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0 ? 1 : 0);  /* 0x100d00748 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0 ) goto L_100d00c7c;  /* 0x100d00758 */
    goto L_100d0075c;  /* 0x100d00758 */
    uint64_t v8_764 = ((*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x20a)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? 1 : 0);  /* 0x100d00764 */
    /* 0x100d00768: fadd s0, s8, s9 */
    /* 0x100d0076c: fcmp s10, s0 */
    /* 0x100d00770: fccmp s10, s9, #8, mi */
    uint64_t v9_774 = ((*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x20a)) >= (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? 1 : 0);  /* 0x100d00774 */
    *(uint64_t *)(frame + 0x10) = v8_764 & v9_774;  /* 0x100d0077c */
    goto *(dispatch_101d92110[v8_764 & v9_774]);  /* table 101d92110, 64 entries; first: 0x100d00c5c, 0x100d00cb0, 0x100d014ec, 0x100d00fe0, 0x100d0155c, 0x100d01e24 ... */  /* 0x100d0078c */
    *(uint8_t *)(0x101d7eb50) = (0x8 & ~ 0x4b) | 0x43;  /* 0x100d007b4 */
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
    *(uint8_t *)(0x101d7eb50 + 0xc) = (0x94 & ~ 0x19) | 0x9 ^ 0xe2;  /* 0x100d008b8 */
    *(uint8_t *)(0x101d7eb50 + 0xd) = 0xffffff6e;  /* 0x100d008c4 */
    *(uint8_t *)(0x101d7eb50 + 0xe) = 0xffffff6c;  /* 0x100d008d0 */
    *(uint8_t *)(0x101d7eb50 + 0xf) = 0x79;  /* 0x100d008e0 */
    *(uint8_t *)(0x101d7eb50 + 0x10) = (0x98 & ~ 0x2f) | 0x27 ^ 0x97;  /* 0x100d008fc */
    *(uint8_t *)(0x101d7eb50 + 0x11) = 0x7e;  /* 0x100d00910 */
    *(uint8_t *)(0x101d7eb50 + 0x12) = 0x7d;  /* 0x100d00928 */
    *(uint8_t *)(0x101d7eb50 + 0x13) = (0xd4 | ~ 0xb) & 0x2b;  /* 0x100d00944 */
    *(uint8_t *)(0x101d7eb50 + 0x14) = 0x7c;  /* 0x100d00958 */
    *(uint8_t *)(0x101d7eb50 + 0x15) = 0x7f;  /* 0x100d0096c */
    *(uint8_t *)(0x101d7eb50 + 0x16) = (0x94 & ~ 0x97) | 0x3 ^ 0x6d;  /* 0x100d00988 */
    *(uint8_t *)(0x101d7eb50 + 0x17) = (0x43 & ~ 0x26) | 0x24;  /* 0x100d009a4 */
    *(uint8_t *)(0x101d7eb50 + 0x18) = 0x99999920;  /* 0x100d009b0 */
    *(uint8_t *)(0x101d7eb50 + 0x19) = 0x88 | (0x74 & ~ 0xfc);  /* 0x100d009d0 */
    *(uint8_t *)(0x101d7eb50 + 0x1a) = 0xb7 & (0x5a | ~ 0x32);  /* 0x100d009f0 */
    *(uint8_t *)(0x101d7eb50 + 0x1b) = 0x69;  /* 0x100d00a00 */
    *(uint8_t *)(0x101d7eb50 + 0x1c) = 0x6c;  /* 0x100d00a10 */
    *(uint8_t *)(0x101d7eb50 + 0x1d) = (0x54 & ~ 0x31) | 0x21;  /* 0x100d00a28 */
    *(uint8_t *)(0x101d7eb50 + 0x1e) = 0x20;  /* 0x100d00a38 */
    *(uint8_t *)(0x101d7eb50 + 0x1f) = 0x69;  /* 0x100d00a48 */
    *(uint8_t *)(0x101d7eb50 + 0x20) = 0x6e;  /* 0x100d00a58 */
    *(uint8_t *)(0x101d7eb50 + 0x21) = (0x79 & ~ 0xb) | 0x2 ^ 0x52;  /* 0x100d00a7c */
    *(uint8_t *)(0x101d7eb50 + 0x22) = 0x5b;  /* 0x100d00a90 */
    *(uint8_t *)(0x101d7eb50 + 0x23) = 0x6f;  /* 0x100d00aa8 */
    *(uint8_t *)(0x101d7eb50 + 0x24) = 0x67;  /* 0x100d00ab8 */
    *(uint8_t *)(0x101d7eb50 + 0x25) = 0x69;  /* 0x100d00ac4 */
    *(uint8_t *)(0x101d7eb50 + 0x26) = 0x6e;  /* 0x100d00ad4 */
    *(uint8_t *)(0x101d7eb50 + 0x27) = 0x54;  /* 0x100d00ae4 */
    *(uint8_t *)(0x101d7eb50 + 0x28) = (0x73 & ~ 0xf4) | 0x84 ^ 0xe6;  /* 0x100d00b08 */
    *(uint8_t *)(0x101d7eb50 + 0x29) = (0xf2 & ~ 0x90) | 0x0;  /* 0x100d00b24 */
    *(uint8_t *)(0x101d7eb50 + 0x2a) = 0x6c;  /* 0x100d00b34 */
    *(uint8_t *)(0x101d7eb50 + 0x2b) = 0x45;  /* 0x100d00b4c */
    *(uint8_t *)(0x101d7eb50 + 0x2c) = (0xb2 & ~ 0x9a) | 0x8;  /* 0x100d00b68 */
    *(uint8_t *)(0x101d7eb50 + 0x2d) = (0x4 & ~ 0x2d) | 0x29;  /* 0x100d00b80 */
    *(uint8_t *)(0x101d7eb50 + 0x2e) = 0x20;  /* 0x100d00b90 */
    *(uint8_t *)(0x101d7eb50 + 0x2f) = 0x7f;  /* 0x100d00ba4 */
    *(uint8_t *)(0x101d7eb50 + 0x30) = 0x63;  /* 0x100d00bb4 */
    *(uint8_t *)(0x101d7eb50 + 0x31) = 0x6f;  /* 0x100d00bc4 */
    *(uint8_t *)(0x101d7eb50 + 0x32) = 0x70;  /* 0x100d00bd4 */
    *(uint8_t *)(0x101d7eb50 + 0x33) = (0x8e & ~ 0xeb) | 0x61;  /* 0x100d00bec */
    *(uint8_t *)(0x101d7eb50 + 0x34) = 0x21;  /* 0x100d00bfc */
    *(uint8_t *)(0x101d7eb50 + 0x35) = 0x0;  /* 0x100d00c0c */
    *(uint64_t *)(dispatch_table_101d92110[v8_764 & v9_774]) = 0x1;  /* 0x100d00c14 */
    *(uint64_t *)(frame + 0x110) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) == 0x0 ? 1 : 0);  /* 0x100d00c28 */
    uint64_t v8_c30 = dispatch_table_101d92050[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) == 0x0 ? 1 : 0)];  /* 0x100d00c30 */
    goto *(v8_c30);  /* unresolved indirect jump */  /* 0x100d00c38 */
    uint64_t t_c44 = sub_100d8ab40(0x101d7eb50, 0x1, a2, a3, a4, a5);  /* 0x100d00c44 */
    *(uint64_t *)(frame + 0x100) = t_c44;  /* 0x100d00c48 */
    goto *(dispatch_101d92060[t_c44]);  /* table 101d92060, 64 entries; first: 0x100d00c5c, 0x100d00ce4, 0x100d005b8, 0x100d005c0, 0x100d005ec, 0x100d00c5c ... */  /* 0x100d00c58 */
    return t_c44;  /* 0x100d00c78 */
    /* 0x100d00c88: fadd s0, s8, s9 */
    /* 0x100d00c8c: fcmp s10, s0 */
    /* 0x100d00c90: fccmp s10, s9, #8, mi */
    uint64_t v8_c98 = ((-1) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? 1 : 0) & ((-1) >= (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c)) ? 1 : 0);  /* 0x100d00c98 */
    *(uint64_t *)(frame + 0x1b0) = v8_c98;  /* 0x100d00c9c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1b4)) + v8_c98));  /* unresolved indirect jump */  /* 0x100d00cac */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d00ce0;  /* 0x100d00cd8 */
L_100d00cdc:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d00cdc */
L_100d00ce0:;
    goto L_100cf831c;  /* 0x100d00ce0 */
L_100d00ce4:;
    uint64_t t_ce4 = sub_1017c4a98(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x6c), 0x1, a2, a3, a4, a5);  /* 0x100d00ce4 */
}

// ---- 0x100d00ce8..0x100d01f54 (1179 insns) ----
uint64_t sub_100d00ce8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x3e0];
    uint64_t t_1600;
    uint64_t t_161c;
    uint64_t t_1644;
    uint64_t t_1700;
    uint64_t t_173c;
    uint64_t t_1750;
    uint64_t t_1774;
    uint64_t t_178c;
    uint64_t t_17b8;
    uint64_t t_18b8;
    uint64_t t_18c8;
    uint64_t t_18d8;
    uint64_t t_1990;
    uint64_t t_1a34;
    uint64_t t_1a5c;
    uint64_t t_1acc;
    uint64_t t_1ba0;
    uint64_t t_1d04;
    uint64_t t_1d84;
    uint64_t t_1d90;
    uint64_t t_1dac;
    uint64_t t_1e20;
    uint64_t t_1e78;
    uint64_t t_1e84;
    uint64_t t_1ea4;
    uint64_t t_1eac;
    uint64_t t_1ec0;
    uint64_t t_1ef0;
    uint64_t t_1f30;
    uint64_t t_1f44;
    uint64_t t_1f4c;
    uint64_t t_1f50;
    uint64_t v10_17c8;
    uint64_t v10_17e0;
    uint64_t v8_1800;
    uint64_t v8_1a14;
    uint64_t v8_1abc;
    uint64_t v8_1ae0;
    uint64_t v8_1b28;
    uint64_t v8_1bb8;
    uint64_t v8_1c08;
    uint64_t v8_1e00;
    uint64_t v9_1dd0;
L_100d00ce8:;
    *(uint64_t *)(frame + 0x3e0) = 0x101d92120;  /* 0x100d00d2c */
    *(uint64_t *)(frame + 0x3dc) = ((*(uint32_t *)(0x102080f2c)) == 0x0 ? 1 : 0);  /* 0x100d00d44 */
    *(uint64_t *)(frame + 0x3d0) = 0x101d898c0;  /* 0x100d00d58 */
    *(uint64_t *)(frame + 0x3cc) = 0x5a4;  /* 0x100d00d68 */
    *(uint64_t *)(frame + 0x3c0) = 0x101d92130;  /* 0x100d00d6c */
    *(uint64_t *)(frame + 0x3b0) = 0x101d92140;  /* 0x100d00d80 */
    *(uint64_t *)(frame + 0x3a0) = 0x101d92150;  /* 0x100d00d84 */
    *(uint64_t *)(frame + 0x390) = 0x101d92160;  /* 0x100d00d98 */
    *(uint64_t *)(frame + 0x380) = 0x101d92170;  /* 0x100d00d9c */
    *(uint64_t *)(frame + 0x370) = 0x101d92180;  /* 0x100d00db0 */
    *(uint64_t *)(frame + 0x360) = 0x101d92190;  /* 0x100d00db4 */
    *(uint64_t *)(frame + 0x350) = 0x101d921a0;  /* 0x100d00dc0 */
    *(uint64_t *)(frame + 0x340) = 0x101d898c0;  /* 0x100d00dc4 */
    *(uint64_t *)(frame + 0x33c) = 0x5b3;  /* 0x100d00dcc */
    *(uint64_t *)(frame + 0x32c) = 0x5b2;  /* 0x100d00dd4 */
    *(uint64_t *)(frame + 0x330) = 0x101d898c0;  /* 0x100d00de0 */
    *(uint64_t *)(frame + 0x320) = 0x101d921b0;  /* 0x100d00de4 */
    *(uint64_t *)(frame + 0x310) = 0x101d898c0;  /* 0x100d00de8 */
    *(uint64_t *)(frame + 0x30c) = 0x5b3;  /* 0x100d00dec */
    *(uint64_t *)(frame + 0x300) = 0x101d921c0;  /* 0x100d00df8 */
    *(uint64_t *)(frame + 0x2f0) = 0x101d921d0;  /* 0x100d00e04 */
    *(uint64_t *)(frame + 0x2e0) = 0x101d898c0;  /* 0x100d00e08 */
    *(uint64_t *)(frame + 0x2dc) = 0x5b7;  /* 0x100d00e10 */
    *(uint64_t *)(frame + 0x2d0) = 0x101d921e0;  /* 0x100d00e1c */
    *(uint64_t *)(frame + 0x2c0) = 0x101d898c0;  /* 0x100d00e20 */
    *(uint64_t *)(frame + 0x2bc) = 0x5b8;  /* 0x100d00e28 */
    *(uint64_t *)(frame + 0x2b0) = 0x101d921f0;  /* 0x100d00e34 */
    *(uint64_t *)(frame + 0x2a0) = 0x101d898c0;  /* 0x100d00e38 */
    *(uint64_t *)(frame + 0x29c) = 0x5ca;  /* 0x100d00e40 */
    *(uint64_t *)(frame + 0x290) = 0x101d92200;  /* 0x100d00e4c */
    *(uint64_t *)(frame + 0x280) = 0x101d92210;  /* 0x100d00e58 */
    *(uint64_t *)(frame + 0x270) = 0x101d92220;  /* 0x100d00e64 */
    *(uint64_t *)(frame + 0x260) = 0x101d92230;  /* 0x100d00e70 */
    *(uint64_t *)(frame + 0x250) = 0x101d92240;  /* 0x100d00e7c */
    *(uint64_t *)(frame + 0x240) = 0x101d92250;  /* 0x100d00e88 */
    *(uint64_t *)(frame + 0x230) = 0x101d92260;  /* 0x100d00e94 */
    *(uint64_t *)(frame + 0x220) = 0x101d92270;  /* 0x100d00ea0 */
    *(uint64_t *)(frame + 0x210) = 0x101d898c0;  /* 0x100d00ea4 */
    *(uint64_t *)(frame + 0x20c) = 0x5c3;  /* 0x100d00eac */
    *(uint64_t *)(frame + 0x200) = 0x101d898c0;  /* 0x100d00eb0 */
    *(uint64_t *)(frame + 0x1fc) = 0x5c4;  /* 0x100d00eb8 */
    *(uint64_t *)(frame + 0x1f0) = 0x101d92280;  /* 0x100d00ec4 */
    *(uint64_t *)(frame + 0x1e0) = 0x101d92290;  /* 0x100d00ed0 */
    *(uint64_t *)(frame + 0x1d0) = 0x101d922a0;  /* 0x100d00edc */
    *(uint64_t *)(frame + 0x1c0) = 0x101d922b0;  /* 0x100d00ee8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101d922c0;  /* 0x100d00ef4 */
    *(uint64_t *)(frame + 0x1a0) = 0x101d898c0;  /* 0x100d00ef8 */
    *(uint64_t *)(frame + 0x19c) = 0x5ca;  /* 0x100d00efc */
    *(uint64_t *)(frame + 0x190) = 0x101d922d0;  /* 0x100d00f08 */
    *(uint64_t *)(frame + 0x180) = 0x101d922e0;  /* 0x100d00f14 */
    *(uint64_t *)(frame + 0x170) = 0x101d922f0;  /* 0x100d00f20 */
    *(uint64_t *)(frame + 0x160) = 0x101d92300;  /* 0x100d00f2c */
    *(uint64_t *)(frame + 0x150) = 0x101d898c0;  /* 0x100d00f30 */
    *(uint64_t *)(frame + 0x14c) = 0x5cf;  /* 0x100d00f38 */
    *(uint64_t *)(frame + 0x140) = 0x101d898c0;  /* 0x100d00f3c */
    *(uint64_t *)(frame + 0x13c) = 0x5d0;  /* 0x100d00f44 */
    *(uint64_t *)(frame + 0x130) = 0x101d92310;  /* 0x100d00f50 */
    *(uint64_t *)(frame + 0x120) = 0x101d92320;  /* 0x100d00f5c */
    *(uint64_t *)(frame + 0x110) = 0x101d898c0;  /* 0x100d00f60 */
    *(uint64_t *)(frame + 0x10c) = 0x5d3;  /* 0x100d00f68 */
    *(uint64_t *)(frame + 0x100) = 0x101d92330;  /* 0x100d00f74 */
    *(uint64_t *)(frame + 0xf0) = 0x101d92340;  /* 0x100d00f80 */
    *(uint64_t *)(frame + 0xe0) = 0x101d92350;  /* 0x100d00f8c */
    *(uint64_t *)(frame + 0xd0) = 0x101d898c0;  /* 0x100d00f90 */
    *(uint64_t *)(frame + 0xcc) = 0x5d7;  /* 0x100d00f98 */
    *(uint64_t *)(frame + 0xc0) = 0x101d92360;  /* 0x100d00fa4 */
    *(uint64_t *)(frame + 0xb0) = 0x101d92370;  /* 0x100d00fb0 */
    *(uint64_t *)(frame + 0xa0) = 0x101d898c0;  /* 0x100d00fb4 */
    *(uint64_t *)(frame + 0x9c) = 0x5da;  /* 0x100d00fbc */
    *(uint64_t *)(frame + 0x90) = 0x101d898c0;  /* 0x100d00fc0 */
    *(uint64_t *)(frame + 0x8c) = 0x5db;  /* 0x100d00fc8 */
    *(uint64_t *)(frame + 0x80) = 0x101d898c0;  /* 0x100d00fcc */
    *(uint64_t *)(frame + 0x7c) = 0x5dc;  /* 0x100d00fd4 */
    if (((*(uint32_t *)(0x102080f2c)) == 0x0 ) goto L_100d00fe0;  /* 0x100d00fdc */
    goto L_100d014ec;  /* 0x100d00fdc */
    *(uint8_t *)(0x101d7ebe0) = (0x4f & ~ 0x64) | 0x20 ^ 0x68;  /* 0x100d01010 */
    *(uint8_t *)(0x101d7ebe0 + 0x1) = 0x10 | (0xce & ~ 0x50);  /* 0x100d01030 */
    *(uint8_t *)(0x101d7ebe0 + 0x2) = (0xe4 & ~ 0x88) | 0x8;  /* 0x100d0104c */
    *(uint8_t *)(0x101d7ebe0 + 0x3) = (0x17 | ~ 0x84) & 0xec;  /* 0x100d01068 */
    *(uint8_t *)(0x101d7ebe0 + 0x4) = 0x20;  /* 0x100d01078 */
    *(uint8_t *)(0x101d7ebe0 + 0x5) = 0x73;  /* 0x100d01088 */
    *(uint8_t *)(0x101d7ebe0 + 0x6) = 0x68;  /* 0x100d01098 */
    *(uint8_t *)(0x101d7ebe0 + 0x7) = 0x90 | (0x67 & ~ 0xf7);  /* 0x100d010b8 */
    *(uint8_t *)(0x101d7ebe0 + 0x8) = 0x44444475;  /* 0x100d010c4 */
    *(uint8_t *)(0x101d7ebe0 + 0x9) = 0xffffff6c;  /* 0x100d010d0 */
    *(uint8_t *)(0x101d7ebe0 + 0xa) = 0x64;  /* 0x100d010e0 */
    *(uint8_t *)(0x101d7ebe0 + 0xb) = (0x9c | ~ 0x43) & 0x63;  /* 0x100d010f8 */
    *(uint8_t *)(0x101d7ebe0 + 0xc) = (0xb5 & ~ 0xda) | 0x4a;  /* 0x100d01114 */
    *(uint8_t *)(0x101d7ebe0 + 0xd) = 0x6e;  /* 0x100d01120 */
    *(uint8_t *)(0x101d7ebe0 + 0xe) = 0xffffff6c;  /* 0x100d0112c */
    *(uint8_t *)(0x101d7ebe0 + 0xf) = 0x7d;  /* 0x100d01144 */
    *(uint8_t *)(0x101d7ebe0 + 0x10) = 0x20;  /* 0x100d01150 */
    *(uint8_t *)(0x101d7ebe0 + 0x11) = 0x62;  /* 0x100d01160 */
    *(uint8_t *)(0x101d7ebe0 + 0x12) = 0x65;  /* 0x100d01170 */
    *(uint8_t *)(0x101d7ebe0 + 0x13) = 0x20;  /* 0x100d0117c */
    *(uint8_t *)(0x101d7ebe0 + 0x14) = 0x64;  /* 0x100d0118c */
    *(uint8_t *)(0x101d7ebe0 + 0x15) = 0xd3 & (0x2c | ~ 0x43);  /* 0x100d011ac */
    *(uint8_t *)(0x101d7ebe0 + 0x16) = 0x6e;  /* 0x100d011bc */
    *(uint8_t *)(0x101d7ebe0 + 0x17) = 0x65;  /* 0x100d011cc */
    *(uint8_t *)(0x101d7ebe0 + 0x18) = 0x20;  /* 0x100d011dc */
    *(uint8_t *)(0x101d7ebe0 + 0x19) = 0x77;  /* 0x100d011ec */
    *(uint8_t *)(0x101d7ebe0 + 0x1a) = 0x94 | (0x43 & ~ 0xd4);  /* 0x100d0120c */
    *(uint8_t *)(0x101d7ebe0 + 0x1b) = 0xd7 & (0xac | ~ 0xc5);  /* 0x100d0122c */
    *(uint8_t *)(0x101d7ebe0 + 0x1c) = 0x7e;  /* 0x100d01240 */
    *(uint8_t *)(0x101d7ebe0 + 0x1d) = (0x60 & ~ 0x5) | 0x5;  /* 0x100d01258 */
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
    *(uint8_t *)(0x101d7ebe0 + 0x28) = (0x9b & ~ 0xfa) | 0x60;  /* 0x100d0131c */
    *(uint8_t *)(0x101d7ebe0 + 0x29) = 0x62;  /* 0x100d01328 */
    *(uint8_t *)(0x101d7ebe0 + 0x2a) = 0x6c;  /* 0x100d01338 */
    *(uint8_t *)(0x101d7ebe0 + 0x2b) = 0x3;  /* 0x100d01350 */
    *(uint8_t *)(0x101d7ebe0 + 0x2c) = 0x28;  /* 0x100d01370 */
    *(uint8_t *)(0x101d7ebe0 + 0x2d) = 0x39;  /* 0x100d013ac */
    *(uint8_t *)(0x101d7ebe0 + 0x2e) = 0x31;  /* 0x100d013b8 */
    *(uint8_t *)(0x101d7ebe0 + 0x2f) = 0x73;  /* 0x100d013d0 */
    *(uint8_t *)(0x101d7ebe0 + 0x30) = (0xa8 & ~ 0xcb) | 0x43;  /* 0x100d013f4 */
    *(uint8_t *)(0x101d7ebe0 + 0x31) = 0x6f;  /* 0x100d013fc */
    *(uint8_t *)(0x101d7ebe0 + 0x32) = 0xffffffe9;  /* 0x100d01414 */
    *(uint8_t *)(0x101d7ebe0 + 0x33) = (0x16 & ~ 0x73) | 0x61;  /* 0x100d0141c */
    *(uint8_t *)(0x101d7ebe0 + 0x34) = 0x21;  /* 0x100d01434 */
    *(uint8_t *)(0x101d7ebe0 + 0x35) = 0x8;  /* 0x100d0144c */
    *(uint8_t *)(0x101d7eb93) = 0x2f;  /* 0x100d01450 */
    *(uint8_t *)(0x101d7eb93 + 0x1) = 0xffffffffffffffe7;  /* 0x100d0146c */
    *(uint8_t *)(0x101d7eb93 + 0x2) = 0x0;  /* 0x100d01478 */
    *(uint8_t *)(0x101d7eb8b) = (0x5b & ~ 0x87) | 0x84 ^ 0xfffffff9;  /* 0x100d01488 */
    *(uint8_t *)(0x101d7eb8b + 0x1) = 0x2e;  /* 0x100d014a8 */
    *(uint8_t *)(0x101d7eb8b + 0x2) = (0x5a & ~ 0x70) | 0x20;  /* 0x100d014c0 */
    *(uint8_t *)(0x101d7eb8b + 0x3) = (0x9d | ~ 0x11) & 0x73;  /* 0x100d014d8 */
    *(uint8_t *)(0x101d7eb8b + 0x4) = (0x91 | ~ 0x6e) & 0x6e;  /* 0x100d014e8 */
    *(uint64_t *)(0x102080f2c) = 0x1;  /* 0x100d014f0 */
    /* ldrb w8, [x20 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x3bc) = x0;  /* 0x100d01548 */
    goto *(dispatch_101d92130[x0]);  /* table 101d92130, 64 entries; first: 0x100d0155c, 0x100d01e24, 0x100d0157c, 0x100d0176c, 0x100d01e24, 0x100d0178c ... */  /* 0x100d01558 */
    *(uint64_t *)(frame + 0x3ac) = (x28 == 0x0 ? 1 : 0);  /* 0x100d01568 */
    if ((x28 == 0x0 ) goto L_100d0176c;  /* 0x100d01578 */
    goto L_100d0157c;  /* 0x100d01578 */
    *(uint64_t *)(frame + 0x38) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d0157c */
    *(uint64_t *)(frame + 0x40) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d0157c */
    *(uint64_t *)(frame + 0x60) = (frame + 0x0) - 0x10;  /* 0x100d01580 */
    /* ldrsw x25, [x28 + 0x74] (untracked base) */
    *(uint64_t *)(frame + 0x38c) = (x0 == 0x1 ? 1 : 0);  /* 0x100d01590 */
    if ((x0 == 0x1 ) goto L_100d01f4c;  /* 0x100d015a4 */
    goto L_100d015a8;  /* 0x100d015a4 */
    *(uint64_t *)(frame + 0x70) = *(uint64_t *)(0x1020f86a0);  /* 0x100d015a8 */
    /* 0x100d015b8: smaddl x9, w25, w9, x8 */
    *(uint64_t *)(frame + 0x20) = x28;  /* 0x100d015c0 */
    *(uint64_t *)(frame + 0x50) = (frame + 0x0) - 0x10 - 0x10;  /* 0x100d015c8 */
    *(uint64_t *)(frame + 0x58) = 0x74;  /* 0x100d015c8 */
    /* 0x100d015cc: ccmp x9, x8, #2, ge */
    *(uint64_t *)(frame + 0x37c) = (x0 >= 0x0 ? 1 : 0);  /* 0x100d015d4 */
    if ((x0 >= 0x0 ) goto L_100d01f50;  /* 0x100d015e4 */
    goto L_100d015e8;  /* 0x100d015e4 */
    uint64_t t_1600 = sub_100d92040((a0 == 0x0 ? 0x10191c0c2 : a0), 0x0, 0xac, a3, a4, a5);  /* 0x100d01600 */
    /* 0x100d01608: fmov s0, #-1.00000000 */
    *(uint64_t *)(frame + 0x30) = t_1600;  /* 0x100d01614 */
    uint64_t t_161c = sub_100d93044((a0 == 0x0 ? 0x10191c0c2 : a0), t_1600, 0x1, a3, a4, a5);  /* 0x100d0161c */
    /* 0x100d01620: fmov s12, s0 */
    /* 0x100d01624: fmov s13, s1 */
    *(uint64_t *)(frame + 0x0) = s0;  /* 0x100d01628 */
    *(uint64_t *)(frame + 0x8) = s1;  /* 0x100d01628 */
    uint64_t t_1644 = sub_100cfcb70(x28, x0, 0x1, a3, a4, a5);  /* 0x100d01644 */
    /* 0x100d01648: fmov s8, s0 */
    /* 0x100d0164c: fmov s10, s1 */
    /* 0x100d01650: fmov s9, s2 */
    /* 0x100d01654: fmov s11, s3 */
    /* ldp s0, [x28 + 0x84] (untracked base) */
    /* 0x100d0165c: fmov s2, #-2.00000000 */
    /* 0x100d01660: fmadd s0, s1, s2, s0 */
    /* 0x100d01664: fcmp s13, s0 */
    /* 0x100d01668: fcsel s13, s13, s0, ge */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = 0;  /* 0x100d01670 */
    /* ldr w8, [x28 + 0x4] (untracked base) */
    /* 0x100d01684: fmov s14, w20 */
    *(uint64_t *)(frame + 0x36c) = (x0 == x0 ? 1 : 0);  /* 0x100d01688 */
    if ((x0 == x0 ) goto L_100d016c0;  /* 0x100d0169c */
    goto L_100d016a0;  /* 0x100d0169c */
    /* ldr w8, [x200] (untracked base) */
    *(uint64_t *)(frame + 0x35c) = (x0 == x0 ? 1 : 0);  /* 0x100d016ac */
    if ((x0 == x0 ) goto L_100d01824;  /* 0x100d016bc */
    goto L_100d016c0;  /* 0x100d016bc */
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
    uint64_t t_1700 = sub_100d9c6f0(x20, *(uint64_t *)(frame + 0x68), x0, a3, a4, a5);  /* 0x100d01700 */
    /* 0x100d01708: fadd s0, s10, s13 */
    /* 0x100d01714: fmov s2, #2.00000000 */
    /* 0x100d01718: fmadd s0, s1, s2, s0 */
    /* 0x100d0171c: fcmp s11, s0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0);  /* 0x100d01720 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0);  /* 0x100d01720 */
    /* 0x100d01724: fcsel s0, s11, s0, ge */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0);  /* 0x100d01728 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0);  /* 0x100d01728 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100d0172c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 + 0x4) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0);  /* 0x100d01730 */
    /* 0x100d01734: fmov s0, #-1.00000000 */
    uint64_t t_173c = sub_100dc9ad0((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x68), x0, a3, a4, a5);  /* 0x100d0173c */
    uint64_t t_1750 = sub_100dc9c3c((frame + 0x0) - 0x10 - 0x10 - 0x10, t_1700, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a4, a5);  /* 0x100d01750 */
    *(uint64_t *)(frame + 0x2fc) = t_1750;  /* 0x100d01754 */
    goto *(dispatch_101d921c0[t_1750]);  /* table 101d921c0, 64 entries; first: 0x100d01768, 0x100d01790, 0x100d017ec, 0x100d01898, 0x100d018cc, 0x100d0181c ... */  /* 0x100d01764 */
    goto L_100d01e24;  /* 0x100d01768 */
L_100d0176c:;
    uint64_t t_1774 = sub_100d8ab40(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0) + 0x101d7e000, t_1700, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a4, a5);  /* 0x100d01774 */
    *(uint64_t *)(frame + 0x39c) = t_1774;  /* 0x100d01778 */
    goto *(dispatch_101d92150[t_1774]);  /* table 101d92150, 64 entries; first: 0x100d01e24, 0x100d0178c, 0x100d015a8, 0x100d01f4c, 0x100d015e8, 0x100d01f50 ... */  /* 0x100d01788 */
    uint64_t t_178c = sub_1017c5dbc(t_1774, t_1700, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a4, a5);  /* 0x100d0178c */
    /* ldrsh w8, [x28 + 0x20e] (untracked base) */
    uint64_t t_17b8 = sub_100d1131c((frame + 0x0) - 0x10 - 0x10 - 0x10, t_1700, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a5);  /* 0x100d017b8 */
    *(uint64_t *)(frame + 0x1c) = t_17b8;  /* 0x100d017bc */
    uint64_t v10_17c8 = (*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) | (*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100d017c8 */
    *(uint64_t *)(frame + 0x2ec) = (v10_17c8 | (0x101d92190 == x0 ? 1 : 0)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0));  /* 0x100d017d4 */
    uint64_t v10_17e0 = dispatch_table_101d921d0[(v10_17c8 | (0x101d92190 == x0 ? 1 : 0)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0))];  /* 0x100d017e0 */
    goto *(v10_17e0);  /* unresolved indirect jump */  /* 0x100d017e8 */
    /* ldr w8, [x28 + 0x94] (untracked base) */
    uint64_t v8_1800 = ((x0 + (x0 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0)))) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0)) ? 1 : 0);  /* 0x100d01800 */
    *(uint64_t *)(frame + 0x2cc) = v8_1800;  /* 0x100d01804 */
    goto *(dispatch_101d921e0[v8_1800]);  /* table 101d921e0, 64 entries; first: 0x100d018cc, 0x100d0181c, 0x100d018f4, 0x100d01948, 0x100d01988, 0x100d01c80 ... */  /* 0x100d01818 */
    goto L_100d018b4;  /* 0x100d01820 */
L_100d01824:;
    /* 0x100d01838: fmadd s0, s0, s2, s1 */
    /* 0x100d0183c: fcvtzs s0, s0 */
    /* 0x100d01840: scvtf s15, s0 */
    /* ldrsh w8, [x20 + 0x5e] (untracked base) */
    *(uint64_t *)(frame + 0x34c) = (x0 > 0x3f266666 ? 1 : 0);  /* 0x100d01850 */
    if ((x0 > 0x3f266666 ) goto L_100d01a14;  /* 0x100d01860 */
    goto L_100d01864;  /* 0x100d01860 */
    /* 0x100d0186c: fadd s0, s12, s14 */
    /* 0x100d01870: movi d12, #0000000000000000 */
    /* 0x100d01874: fadd s0, s0, s12 */
    /* 0x100d01878: fadd s0, s0, s15 */
    /* ldr s1, [x20 + 0x4c] (untracked base) */
    *(uint64_t *)(frame + 0x31c) = (x0 == 0x3f266666 ? 1 : 0);  /* 0x100d01880 */
    if ((x0 == 0x3f266666 ) goto L_100d01894;  /* 0x100d01890 */
    goto L_100d01a80;  /* 0x100d01890 */
    goto L_100d016d0;  /* 0x100d01894 */
L_100d01898:;
L_100d018b4:;
    /* 0x100d018b4: fmov s0, #1.00000000 */
    uint64_t t_18b8 = sub_100d89ffc(((dispatch_table_101d921b0[(x0 == 0x3f266666 ? 1 : 0)]) != x0 ? x0 : x0 cinc x0), t_1700, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a5);  /* 0x100d018b8 */
    /* ldr w2, [x28 + 0x74] (untracked base) */
    uint64_t t_18c8 = sub_100cfcd40(x0, t_18b8, x0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a5);  /* 0x100d018c8 */
    uint64_t t_18d8 = sub_100d93cb8((frame + 0x0) - 0x10 - 0x10 - 0x10, t_1700, x0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a5);  /* 0x100d018d8 */
    *(uint64_t *)(frame + 0x2ac) = *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d018e0 */
    goto *(dispatch_101d921f0[*(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)]);  /* table 101d921f0, 64 entries; first: 0x100d018f4, 0x100d01948, 0x100d01988, 0x100d01c80, 0x100d01c80, 0x100d019a8 ... */  /* 0x100d018f0 */
    /* 0x100d01900: fmov s2, #-0.50000000 */
    /* 0x100d01904: fmadd s0, s0, s2, s1 */
    *(uint64_t *)(x20 + 0x11c) = *(uint32_t *)(x20 + 0x11c);  /* 0x100d01908 */
    /* 0x100d0190c: fsub s0, s9, s15 */
    /* 0x100d01910: fsub s0, s0, s12 */
    /* 0x100d01914: fcmp s0, s14 */
    /* 0x100d01918: fcsel s9, s0, s14, ge */
    /* ldr w8, [x28 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x18c) = ((x0 | (*(uint32_t *)(x20 + 0x11c))) == (x0 ^ (*(uint32_t *)(x20 + 0x11c))) ? 1 : 0);  /* 0x100d01930 */
    if (((x0 | (*(uint32_t *)(x20 + 0x11c))) == (x0 ^ (*(uint32_t *)(x20 + 0x11c))) ) goto L_100d01ce0;  /* 0x100d01944 */
    goto L_100d01cb8;  /* 0x100d01944 */
    /* [x28 + 0x216] = t_1700; (untracked base) */  /* 0x100d0194c */
    /* 0x100d0195c: fmov s2, #-0.50000000 */
    /* 0x100d01960: fmadd s0, s0, s2, s1 */
    *(uint64_t *)(x20 + 0x11c) = *(uint32_t *)(x20 + 0x11c);  /* 0x100d01964 */
    /* ldr w8, [x28 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x28c) = (x0 == (*(uint32_t *)(x20 + 0x11c)) ? 1 : 0);  /* 0x100d01974 */
    if ((x0 == (*(uint32_t *)(x20 + 0x11c)) ) goto L_100d01c80;  /* 0x100d01984 */
    goto L_100d01988;  /* 0x100d01984 */
    /* 0x100d01988: fmov s0, #-1.00000000 */
    uint64_t t_1990 = sub_100ded6ac(*(uint32_t *)(x20 + 0x11c), t_1700, x0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a5);  /* 0x100d01990 */
    *(uint64_t *)(frame + 0x27c) = t_1990;  /* 0x100d01994 */
    goto *(dispatch_101d92210[t_1990]);  /* table 101d92210, 64 entries; first: 0x100d01c80, 0x100d019a8, 0x100d019c8, 0x100d01c80, 0x100d019f8, 0x100d01a88 ... */  /* 0x100d019a4 */
    *(uint64_t *)(frame + 0x26c) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + *(uint32_t *)(x20 + 0x11c));  /* 0x100d019b4 */
    goto *(dispatch_101d92220[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + *(uint32_t *)(x20 + 0x11c))]);  /* table 101d92220, 64 entries; first: 0x100d019c8, 0x100d01c80, 0x100d019f8, 0x100d01a88, 0x100d01b34, 0x100d01aa8 ... */  /* 0x100d019c4 */
    /* [x28 + 0x218] = t_1700; (untracked base) */  /* 0x100d019c8 */
    /* ldrh w8, [x28 + 0x78] (untracked base) */
    /* [x28 + 0x7a] = x0; (untracked base) */  /* 0x100d019d0 */
    /* 0x100d019dc: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x25c) = (x0 < 0 ? 1 : 0);  /* 0x100d019e4 */
    if ((x0 < 0 ) goto L_100d01a88;  /* 0x100d019f4 */
    goto L_100d019f8;  /* 0x100d019f4 */
    /* 0x100d019f8: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x1ec) = (x0 > (*(uint32_t *)(x20 + 0x11c)) ? 1 : 0);  /* 0x100d01a00 */
    if ((x0 > (*(uint32_t *)(x20 + 0x11c)) ) goto L_100d01b58;  /* 0x100d01a10 */
    goto L_100d01c80;  /* 0x100d01a10 */
    uint64_t v8_1a14 = (dispatch_table_101d92280[(x0 > (*(uint32_t *)(x20 + 0x11c)) ? 1 : 0)]) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc));  /* 0x100d01a14 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + -0x10) = v8_1a14 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc));  /* 0x100d01a1c */
    uint64_t t_1a34 = sub_100d7e744(t_1990, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc) + 0x101d7e000, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a5);  /* 0x100d01a34 */
    *(uint64_t *)(frame + 0x2c) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc);  /* 0x100d01a3c */
    /* 0x100d01a40: fmov s15, s8 */
    /* 0x100d01a4c: fmov s0, #-1.00000000 */
    uint64_t t_1a5c = sub_100d93044(t_1990, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a5);  /* 0x100d01a5c */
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
    *(uint64_t *)(frame + 0x25c) = (x0 < 0 ? 1 : 0);  /* 0x100d01a94 */
    if ((x0 < 0 ) goto L_100d01aa8;  /* 0x100d01aa4 */
    goto L_100d01b34;  /* 0x100d01aa4 */
    *(uint64_t *)(frame + 0x24c) = ((*(int16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x5a)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe0)) ? 1 : 0);  /* 0x100d01ab4 */
    uint64_t v8_1abc = dispatch_table_101d92250[((*(int16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x5a)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe0)) ? 1 : 0)];  /* 0x100d01abc */
    goto *(v8_1abc);  /* unresolved indirect jump */  /* 0x100d01ac4 */
    uint64_t t_1acc = sub_100ceef8c(t_1600, *(int16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x5a), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a5);  /* 0x100d01acc */
    uint64_t v8_1ae0 = (*(uint32_t *)(t_1acc)) | (*(uint32_t *)(*(uint64_t *)(0x1020f86a0))) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe0));  /* 0x100d01ae0 */
    *(uint64_t *)(frame + 0x23c) = (v8_1ae0 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe0)) ? 1 : 0);  /* 0x100d01aec */
    if ((v8_1ae0 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe0)) ) goto L_100d01b00;  /* 0x100d01afc */
    goto L_100d01b34;  /* 0x100d01afc */
    /* ldrsh w9, [x28 + 0x22a] (untracked base) */
    *(uint64_t *)(frame + 0x22c) = ((*(int16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x58)) < x0 ? 1 : 0) ^ ((*(int16_t *)(t_1acc + 0x58)) >= x0 ? 1 : 0);  /* 0x100d01b20 */
    uint64_t v8_1b28 = dispatch_table_101d92270[((*(int16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x58)) < x0 ? 1 : 0) ^ ((*(int16_t *)(t_1acc + 0x58)) >= x0 ? 1 : 0)];  /* 0x100d01b28 */
    goto *(v8_1b28);  /* unresolved indirect jump */  /* 0x100d01b30 */
    /* 0x100d01b3c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x1fc) = ((*(int16_t *)(t_1acc + 0x58)) > x0 ? 1 : 0);  /* 0x100d01b44 */
    if (((*(int16_t *)(t_1acc + 0x58)) > x0 ) goto L_100d01b58;  /* 0x100d01b54 */
    goto L_100d01c80;  /* 0x100d01b54 */
    /* 0x100d01b60: fcmp s0, s9 */
    *(uint64_t *)(frame + 0x1ec) = ((*(int16_t *)(t_1acc + 0x58)) > x0 ? 1 : 0);  /* 0x100d01b68 */
    if (((*(int16_t *)(t_1acc + 0x58)) > x0 ) goto L_100d01b7c;  /* 0x100d01b78 */
    goto L_100d01c80;  /* 0x100d01b78 */
    *(uint64_t *)(frame + 0x1dc) = ((*(int16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x5c)) == 0xcedaa0 ? 1 : 0);  /* 0x100d01b88 */
    if (((*(int16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x5c)) == 0xcedaa0 ) goto L_100d01c80;  /* 0x100d01b98 */
    goto L_100d01b9c;  /* 0x100d01b98 */
    uint64_t t_1ba0 = sub_100ceef8c(t_1600, *(int16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x5c), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcb0), a5);  /* 0x100d01ba0 */
    uint64_t v8_1bb8 = (*(uint32_t *)(t_1ba0)) ^ (*(uint32_t *)(*(uint64_t *)(0x1020f86a0))) | ~ (*(uint32_t *)(t_1ba0)) | ~ (*(uint32_t *)(*(uint64_t *)(0x1020f86a0)));  /* 0x100d01bb8 */
    *(uint64_t *)(frame + 0x1cc) = ((v8_1bb8 | 0xcedaa0) == 0xcedaa0 ? 1 : 0);  /* 0x100d01bcc */
    if (((v8_1bb8 | 0xcedaa0) == 0xcedaa0 ) goto L_100d01be0;  /* 0x100d01bdc */
    goto L_100d01c80;  /* 0x100d01bdc */
    /* ldrsh w9, [x28 + 0x22a] (untracked base) */
    *(uint64_t *)(frame + 0x1bc) = ((*(int16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x58)) < x0 ? 1 : 0) ^ ((*(int16_t *)(t_1ba0 + 0x58)) >= x0 ? 1 : 0);  /* 0x100d01c00 */
    uint64_t v8_1c08 = dispatch_table_101d922c0[((*(int16_t *)((*(uint64_t *)(0x1020f86a0)) + 0x58)) < x0 ? 1 : 0) ^ ((*(int16_t *)(t_1ba0 + 0x58)) >= x0 ? 1 : 0)];  /* 0x100d01c08 */
    goto *(v8_1c08);  /* unresolved indirect jump */  /* 0x100d01c10 */
    /* [x28 + 0x21a] = 0xcedaa0; (untracked base) */  /* 0x100d01c18 */
    /* 0x100d01c1c: fsub s0, s9, s15 */
    /* 0x100d01c20: fsub s0, s0, s12 */
    /* 0x100d01c24: fcmp s0, s14 */
    /* 0x100d01c28: fcsel s9, s0, s14, ge */
    /* ldr w8, [x28 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x19c) = ((x0 | 0xcedaa0) == (x0 ^ 0xcedaa0) ? 1 : 0);  /* 0x100d01c40 */
    if (((x0 | 0xcedaa0) == (x0 ^ 0xcedaa0) ) goto L_100d01ce0;  /* 0x100d01c50 */
    goto L_100d01cb8;  /* 0x100d01c50 */
    /* [x28 + 0x21a] = 0xcedaa0; (untracked base) */  /* 0x100d01c58 */
    /* 0x100d01c64: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x1fc) = ((x0 | 0xcedaa0) > (x0 ^ 0xcedaa0) ? 1 : 0);  /* 0x100d01c6c */
    if (((x0 | 0xcedaa0) > (x0 ^ 0xcedaa0) ) goto L_100d01b58;  /* 0x100d01c7c */
    goto L_100d01c80;  /* 0x100d01c7c */
    /* 0x100d01c80: fsub s0, s9, s15 */
    /* 0x100d01c84: fsub s0, s0, s12 */
    /* 0x100d01c88: fcmp s0, s14 */
    /* 0x100d01c8c: fcsel s9, s0, s14, ge */
    /* ldr w8, [x28 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x19c) = ((x0 | 0x80085961) == (x0 ^ 0x80085961) ? 1 : 0);  /* 0x100d01ca4 */
    if (((x0 | 0x80085961) == (x0 ^ 0x80085961) ) goto L_100d01ce0;  /* 0x100d01cb4 */
    goto L_100d01cb8;  /* 0x100d01cb4 */
    *(uint64_t *)(frame + 0x18c) = ((*(uint32_t *)(*(uint64_t *)(0x1020f86a0))) | 0x80085961 == 0x80085961 ? 1 : 0);  /* 0x100d01ccc */
    if (((*(uint32_t *)(*(uint64_t *)(0x1020f86a0))) | 0x80085961 == 0x80085961 ) goto L_100d01dc8;  /* 0x100d01cdc */
    goto L_100d01ce0;  /* 0x100d01cdc */
L_100d01ce0:;
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4)) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0xc);  /* 0x100d01cec */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4)) + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0xc);  /* 0x100d01cec */
    /* 0x100d01cf8: fmov s0, s9 */
    uint64_t t_1d04 = sub_100d9350c(*(uint64_t *)(x20 + 0x2c8), *(uint64_t *)(0x1020f86a0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d01d04 */
    /* 0x100d01d10: fsub s1, s9, s1 */
    /* 0x100d01d14: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x10c) = ((*(uint32_t *)(*(uint64_t *)(0x1020f86a0))) | 0x80085961 > 0x80085961 ? 1 : 0);  /* 0x100d01d1c */
    if (((*(uint32_t *)(*(uint64_t *)(0x1020f86a0))) | 0x80085961 > 0x80085961 ) goto L_100d01d30;  /* 0x100d01d2c */
    goto L_100d01d8c;  /* 0x100d01d2c */
    *(uint64_t *)(frame + 0xfc) = *(uint8_t *)((frame + 0x0) - 0x10 - 0x10);  /* 0x100d01d38 */
    goto *(dispatch_101d92330[*(uint8_t *)((frame + 0x0) - 0x10 - 0x10)]);  /* table 101d92330, 64 entries; first: 0x100d01d8c, 0x100d01d30, 0x100d01d8c, 0x100d01d4c, 0x100d01d8c, 0x100d01d70 ... */  /* 0x100d01d48 */
    *(uint64_t *)(frame + 0xec) = (0x8008a695 == (*(uint32_t *)(*(uint64_t *)(0x1020f86a0))) ? 1 : 0);  /* 0x100d01d5c */
    if ((0x8008a695 == (*(uint32_t *)(*(uint64_t *)(0x1020f86a0))) ) goto L_100d01d4c;  /* 0x100d01d6c */
    goto L_100d01d8c;  /* 0x100d01d6c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + -0x10) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - (*(uint64_t *)(frame + 0x78));  /* 0x100d01d78 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + -0x8) = *(uint64_t *)(frame + 0x78);  /* 0x100d01d78 */
    uint64_t t_1d84 = sub_100df15ec(*(uint32_t *)(*(uint64_t *)(0x1020f86a0)) + 0x101d7e000, *(uint64_t *)(0x1020f86a0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d01d84 */
    uint64_t t_1d90 = sub_100ded1c0(*(uint32_t *)(*(uint64_t *)(0x1020f86a0)), *(uint64_t *)(0x1020f86a0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d01d90 */
    *(uint64_t *)(frame + 0xdc) = t_1d90;  /* 0x100d01d94 */
    goto *(dispatch_101d92350[t_1d90]);  /* table 101d92350, 64 entries; first: 0x100d01d8c, 0x100d01d70, 0x100d01dc4, 0x100d01da8, 0x100d01dc4, 0x100d01e1c ... */  /* 0x100d01da4 */
    uint64_t t_1dac = sub_100d9eab4(*(uint32_t *)(*(uint64_t *)(0x1020f86a0)), *(uint64_t *)(0x1020f86a0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d01dac */
    *(uint64_t *)(frame + 0xcc) = t_1dac;  /* 0x100d01db0 */
    goto *(dispatch_101d898c0[t_1dac]);  /* table 101d898c0, 64 entries; first: 0x100cecb1c, 0x100cecb64, 0x100cecb40, 0x100cecb50, 0x100ced284, 0x100ced368 ... */  /* 0x100d01dc0 */
    goto L_100d01e24;  /* 0x100d01dc4 */
L_100d01dc8:;
    uint64_t v9_1dd0 = ((*(int16_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x5e)) == (*(uint32_t *)(*(uint64_t *)(0x1020f86a0))) ? 1 : 0);  /* 0x100d01dd0 */
    *(uint64_t *)(frame + 0x18c) = v9_1dd0;  /* 0x100d01dd4 */
    goto *(dispatch_101d922f0[v9_1dd0]);  /* table 101d922f0, 64 entries; first: 0x100d01de8, 0x100d01e54, 0x100d01e18, 0x100d01e6c, 0x100d01ce0, 0x100d01f0c ... */  /* 0x100d01de4 */
    /* 0x100d01df0: fmov s10, w9 */
    /* 0x100d01df4: fcmp s8, s0 */
    /* 0x100d01df8: fcsel s8, s8, s0, ge */
    uint64_t v8_1e00 = ((*(int16_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x5e)) > (*(uint32_t *)(*(uint64_t *)(0x1020f86a0))) ? 1 : 0);  /* 0x100d01e00 */
    *(uint64_t *)(frame + 0x17c) = v8_1e00;  /* 0x100d01e04 */
    goto *(dispatch_101d92300[v8_1e00]);  /* table 101d92300, 64 entries; first: 0x100d01e18, 0x100d01e6c, 0x100d01ce0, 0x100d01f0c, 0x100d01f2c, 0x100d01ce0 ... */  /* 0x100d01e14 */
    goto L_100d01eb4;  /* 0x100d01e18 */
L_100d01e1c:;
    uint64_t t_1e20 = sub_100cf831c(t_1990, *(uint64_t *)(0x1020f86a0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d01e20 */
L_100d01e24:;
    return t_1e20;  /* 0x100d01e50 */
    *(uint64_t *)(frame + 0x14c) = *(uint32_t *)(frame + 0x3c);  /* 0x100d01e58 */
    goto *(dispatch_101d92310[*(uint32_t *)(frame + 0x3c)]);  /* table 101d92310, 64 entries; first: 0x100d01ce0, 0x100d01f0c, 0x100d01f2c, 0x100d01ce0, 0x100d01d8c, 0x100d01d30 ... */  /* 0x100d01e68 */
    uint64_t t_1e78 = sub_100d89ffc(0x3f333333, *(uint64_t *)(0x1020f86a0), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d01e78 */
    uint64_t t_1e84 = sub_100d8a110(0x3f333333, t_1e78, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xca4), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d01e84 */
    /* 0x100d01e90: fadd s0, s8, s0 */
    /* 0x100d01e94: fmov s1, s10 */
    uint64_t t_1ea4 = sub_100d9219c(*(uint64_t *)(0x1020f86a0), 0x80085d2b, 0x80085d2b, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d01ea4 */
    uint64_t t_1eac = sub_100d8a5ac(0x80085d2b, 0x80085d2b, 0x80085d2b, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d01eac */
    /* 0x100d01eb0: fadd s8, s12, s8 */
L_100d01eb4:;
    /* 0x100d01eb8: fmov s0, #1.00000000 */
    uint64_t t_1ec0 = sub_100d89ffc(0x80085d2b, 0x80085d2b, 0x80085d2b, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d01ec0 */
    /* 0x100d01ee8: fmov s0, s8 */
    /* 0x100d01eec: fmov s1, s10 */
    uint64_t t_1ef0 = sub_100ce39d0(*(uint64_t *)(0x1020f86a0), t_1ec0, 0x80085d2b cinc 0x80085d2b, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d01ef0 */
    *(uint64_t *)(frame + 0x14c) = *(uint32_t *)(frame + 0x3c);  /* 0x100d01ef8 */
    goto *(dispatch_101d92310[*(uint32_t *)(frame + 0x3c)]);  /* table 101d92310, 64 entries; first: 0x100d01ce0, 0x100d01f0c, 0x100d01f2c, 0x100d01ce0, 0x100d01d8c, 0x100d01d30 ... */  /* 0x100d01f08 */
    /* ldrsh w8, [x28 + 0x218] (untracked base) */
    *(uint64_t *)(frame + 0x13c) = (t_1990 == x0 ? 1 : 0);  /* 0x100d01f18 */
    if ((t_1990 == x0 ) goto L_100d01ce0;  /* 0x100d01f28 */
    goto L_100d01f2c;  /* 0x100d01f28 */
    uint64_t t_1f30 = sub_100cff2b4((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, t_1ec0, 0x80085d2b cinc 0x80085d2b, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d01f30 */
    uint64_t t_1f44 = sub_100cff458(t_1990, t_1f30, 0x59, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d01f44 */
    goto L_100d01ce0;  /* 0x100d01f48 */
L_100d01f4c:;
    uint64_t t_1f4c = sub_1017c58b4(t_1f44, t_1f30, 0x59, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d01f4c */
    uint64_t t_1f50 = sub_1017c53c0(t_1f4c, t_1f30, 0x59, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d01f50 */
}

// ---- 0x100d01f54..0x100d028ec (614 insns) ----
uint64_t sub_100d01f54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x330];
    uint64_t t_236c;
    uint64_t t_23a0;
    uint64_t t_23a8;
    uint64_t t_23f8;
    uint64_t t_242c;
    uint64_t t_2434;
    uint64_t t_2448;
    uint64_t t_25b4;
    uint64_t t_25c4;
    uint64_t t_262c;
    uint64_t t_2794;
    uint64_t t_27c8;
    uint64_t t_27d0;
    uint64_t t_2878;
    uint64_t t_28e4;
    uint64_t t_28e8;
    uint64_t v9_2698;
    uint64_t v9_28d8;
L_100d01f54:;
    *(uint64_t *)(frame + 0x274) = 0x101d92380;  /* 0x100d01f84 */
    *(uint64_t *)(frame + 0x270) = ((*(uint32_t *)(0x102080f30)) == 0x0 ? 1 : 0);  /* 0x100d01f9c */
    *(uint64_t *)(frame + 0x264) = 0x101d898c0;  /* 0x100d01fb0 */
    *(uint64_t *)(frame + 0x260) = 0x5de;  /* 0x100d01fb8 */
    *(uint64_t *)(frame + 0x254) = 0x101d92390;  /* 0x100d01fc4 */
    *(uint64_t *)(frame + 0x244) = 0x101d923a0;  /* 0x100d01fd0 */
    *(uint64_t *)(frame + 0x234) = 0x101d898c0;  /* 0x100d01fd4 */
    *(uint64_t *)(frame + 0x230) = 0x5e1;  /* 0x100d01fdc */
    *(uint64_t *)(frame + 0x224) = 0x101d898c0;  /* 0x100d01fe0 */
    *(uint64_t *)(frame + 0x220) = 0x5e2;  /* 0x100d01fe8 */
    *(uint64_t *)(frame + 0x214) = 0x101d923b0;  /* 0x100d01ff4 */
    *(uint64_t *)(frame + 0x204) = 0x101d923c0;  /* 0x100d02000 */
    *(uint64_t *)(frame + 0x1f4) = 0x101d898c0;  /* 0x100d02004 */
    *(uint64_t *)(frame + 0x1f0) = 0x5e5;  /* 0x100d0200c */
    *(uint64_t *)(frame + 0x1e4) = 0x101d898c0;  /* 0x100d02010 */
    *(uint64_t *)(frame + 0x1e0) = 0x5e6;  /* 0x100d02018 */
    *(uint64_t *)(frame + 0x1d4) = 0x101d923d0;  /* 0x100d02024 */
    *(uint64_t *)(frame + 0x1c4) = 0x101d898c0;  /* 0x100d02028 */
    *(uint64_t *)(frame + 0x1c0) = 0x5eb;  /* 0x100d02030 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d923e0;  /* 0x100d0203c */
    *(uint64_t *)(frame + 0x1a4) = 0x101d898c0;  /* 0x100d02040 */
    *(uint64_t *)(frame + 0x1a0) = 0x5eb;  /* 0x100d02044 */
    *(uint64_t *)(frame + 0x194) = 0x101d923f0;  /* 0x100d02058 */
    *(uint64_t *)(frame + 0x184) = 0x101d92400;  /* 0x100d0205c */
    *(uint64_t *)(frame + 0x174) = 0x101d92410;  /* 0x100d02070 */
    *(uint64_t *)(frame + 0x164) = 0x101d92420;  /* 0x100d02074 */
    *(uint64_t *)(frame + 0x154) = 0x101d92430;  /* 0x100d02088 */
    *(uint64_t *)(frame + 0x144) = 0x101d92440;  /* 0x100d0208c */
    *(uint64_t *)(frame + 0x134) = 0x101d92450;  /* 0x100d02098 */
    *(uint64_t *)(frame + 0x124) = 0x101d898c0;  /* 0x100d0209c */
    *(uint64_t *)(frame + 0x120) = 0x5f3;  /* 0x100d020a4 */
    *(uint64_t *)(frame + 0x114) = 0x101d92460;  /* 0x100d020b0 */
    *(uint64_t *)(frame + 0x104) = 0x101d898c0;  /* 0x100d020b4 */
    *(uint64_t *)(frame + 0x100) = 0x5f6;  /* 0x100d020bc */
    *(uint64_t *)(frame + 0xf4) = 0x101d92470;  /* 0x100d020d0 */
    *(uint64_t *)(frame + 0xe4) = 0x101d92480;  /* 0x100d020d4 */
    *(uint64_t *)(frame + 0xd4) = 0x101d92490;  /* 0x100d020e8 */
    *(uint64_t *)(frame + 0xc4) = 0x101d924a0;  /* 0x100d020ec */
    *(uint64_t *)(frame + 0xb4) = 0x101d924b0;  /* 0x100d020f8 */
    *(uint64_t *)(frame + 0xa4) = 0x101d898c0;  /* 0x100d020fc */
    *(uint64_t *)(frame + 0xa0) = 0x5fe;  /* 0x100d02104 */
    *(uint64_t *)(frame + 0x94) = 0x101d924c0;  /* 0x100d02110 */
    *(uint64_t *)(frame + 0x84) = 0x101d898c0;  /* 0x100d02114 */
    *(uint64_t *)(frame + 0x80) = 0x605;  /* 0x100d0211c */
    *(uint64_t *)(frame + 0x74) = 0x101d924d0;  /* 0x100d02128 */
    *(uint64_t *)(frame + 0x64) = 0x101d898c0;  /* 0x100d0212c */
    *(uint64_t *)(frame + 0x60) = 0x602;  /* 0x100d02134 */
    *(uint64_t *)(frame + 0x54) = 0x101d924e0;  /* 0x100d02140 */
    *(uint64_t *)(frame + 0x44) = 0x101d898c0;  /* 0x100d02144 */
    *(uint64_t *)(frame + 0x40) = 0x604;  /* 0x100d0214c */
    *(uint64_t *)(frame + 0x34) = 0x101d898c0;  /* 0x100d02150 */
    *(uint64_t *)(frame + 0x30) = 0x605;  /* 0x100d02154 */
    *(uint64_t *)(frame + 0x24) = 0x101d898c0;  /* 0x100d02158 */
    *(uint64_t *)(frame + 0x20) = 0x606;  /* 0x100d02160 */
    *(uint64_t *)(frame + 0x14) = 0x101d924f0;  /* 0x100d0216c */
    if (((*(uint32_t *)(0x102080f30)) == 0x0 ) goto L_100d021d8;  /* 0x100d0217c */
    goto L_100d02180;  /* 0x100d0217c */
    *(uint64_t *)(0x102080f30) = 0x1;  /* 0x100d02184 */
    /* ldr x8, [x26 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x250) = (*(uint32_t *)(x0 + 0x14)) >> 0x1f;  /* 0x100d021a0 */
    goto *(dispatch_101d92390[(*(uint32_t *)(x0 + 0x14)) >> 0x1f]);  /* table 101d92390, 64 entries; first: 0x100d021b4, 0x100d02368, 0x100d02394, 0x100d023d0, 0x100d02440, 0x100d023f4 ... */  /* 0x100d021b0 */
    *(uint64_t *)(x0 + 0x10) = 0;  /* 0x100d021b4 */
    /* ldrsh w20, [x26 + 0x202] (untracked base) */
    *(uint64_t *)(frame + 0x210) = ((*(uint32_t *)(x0 + 0x14)) < x0 ? 1 : 0);  /* 0x100d021c4 */
    if (((*(uint32_t *)(x0 + 0x14)) < x0 ) goto L_100d023f4;  /* 0x100d021d4 */
    goto L_100d02440;  /* 0x100d021d4 */
    /* 0x100d021ec: bfxil w13, w12, #0, #3 */
    *(uint8_t *)(0x101d7ec26) = 0x25;  /* 0x100d02200 */
    *(uint8_t *)(0x101d7ec26 + 0x1) = 0x23;  /* 0x100d02210 */
    *(uint8_t *)(0x101d7ec26 + 0x2) = 0x41;  /* 0x100d02220 */
    *(uint8_t *)(0x101d7ec26 + 0x3) = 0x6e;  /* 0x100d02230 */
    *(uint8_t *)(0x101d7ec26 + 0x4) = 0x67;  /* 0x100d02240 */
    *(uint8_t *)(0x101d7ec26 + 0x5) = 0x7f;  /* 0x100d02258 */
    *(uint8_t *)(0x101d7ec26 + 0x6) = (0x47 | ~ 0xdd) & 0xfd;  /* 0x100d02274 */
    *(uint8_t *)(0x101d7ec26 + 0x7) = 0x6c;  /* 0x100d02290 */
    *(uint8_t *)(0x101d7ec26 + 0x8) = (0xb1 & ~ 0xf9) | 0x48;  /* 0x100d022ac */
    *(uint8_t *)(0x101d7ec26 + 0x9) = 0xbf & (0xda | ~ 0xbf);  /* 0x100d022cc */
    *(uint8_t *)(0x101d7ec26 + 0xa) = 0x19;  /* 0x100d022e8 */
    *(uint8_t *)(0x101d7ec26 + 0xb) = 0x64;  /* 0x100d022f8 */
    *(uint8_t *)(0x101d7ec26 + 0xc) = 0xbbbbbb65;  /* 0x100d02304 */
    *(uint8_t *)(0x101d7ec26 + 0xd) = 0x72;  /* 0x100d02314 */
    *(uint8_t *)(0x101d7ec26 + 0xe) = 0x73;  /* 0x100d02324 */
    *(uint8_t *)(0x101d7ec26 + 0xf) = 0x22222200;  /* 0x100d02330 */
    *(uint64_t *)(dispatch_table_101d923b0[((*(uint32_t *)(x0 + 0x14)) < x0 ? 1 : 0)]) = 0x1;  /* 0x100d02338 */
    /* ldr x8, [x26 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x250) = (*(uint32_t *)(x0 + 0x14)) >> 0x1f;  /* 0x100d02354 */
    goto *(dispatch_101d92390[(*(uint32_t *)(x0 + 0x14)) >> 0x1f]);  /* table 101d92390, 64 entries; first: 0x100d021b4, 0x100d02368, 0x100d02394, 0x100d023d0, 0x100d02440, 0x100d023f4 ... */  /* 0x100d02364 */
    uint64_t t_236c = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d0236c */
    *(uint64_t *)(frame + 0x240) = ((*(uint64_t *)((x0 + 0x10) + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d02380 */
    if (((*(uint64_t *)((x0 + 0x10) + 0x8)) == 0x0 ) goto L_100d023d0;  /* 0x100d02390 */
    goto L_100d02394;  /* 0x100d02390 */
    uint64_t t_23a0 = (uint64_t)_memcpy(t_236c, *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4);  /* 0x100d023a0 */
    uint64_t t_23a8 = sub_100d7dea4(*(uint64_t *)((x0 + 0x10) + 0x8), *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4, a3, a4, a5);  /* 0x100d023a8 */
    *(uint64_t *)(x0 + 0x10) = 0;  /* 0x100d023ac */
    *(uint64_t *)((x0 + 0x10) + 0x8) = t_236c;  /* 0x100d023ac */
    /* ldrsh w20, [x26 + 0x202] (untracked base) */
    *(uint64_t *)(frame + 0x210) = (0 < x0 ? 1 : 0);  /* 0x100d023bc */
    if ((0 < x0 ) goto L_100d023f4;  /* 0x100d023cc */
    goto L_100d02440;  /* 0x100d023cc */
    *(uint64_t *)(x0 + 0x10) = 0;  /* 0x100d023d0 */
    *(uint64_t *)((x0 + 0x10) + 0x8) = t_236c;  /* 0x100d023d0 */
    /* ldrsh w20, [x26 + 0x202] (untracked base) */
    *(uint64_t *)(frame + 0x210) = (0 < x0 ? 1 : 0);  /* 0x100d023e0 */
    if ((0 < x0 ) goto L_100d023f4;  /* 0x100d023f0 */
    goto L_100d02440;  /* 0x100d023f0 */
    uint64_t t_23f8 = sub_100d7dc8c(x0 sbfiz 0x4, *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4, a3, a4, a5);  /* 0x100d023f8 */
    *(uint64_t *)(frame + 0x200) = ((*(uint64_t *)((x0 + 0x10) + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d0240c */
    if (((*(uint64_t *)((x0 + 0x10) + 0x8)) == 0x0 ) goto L_100d02438;  /* 0x100d0241c */
    goto L_100d02420;  /* 0x100d0241c */
    uint64_t t_242c = (uint64_t)_memcpy(t_23f8, *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4);  /* 0x100d0242c */
    uint64_t t_2434 = sub_100d7dea4(*(uint64_t *)((x0 + 0x10) + 0x8), *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4, a3, a4, a5);  /* 0x100d02434 */
    *(uint64_t *)((x0 + 0x10) + 0x4) = x0;  /* 0x100d0243c */
    uint64_t t_2448 = sub_100de3000(0x101d7ec26, *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4, a3, a4, a5);  /* 0x100d02448 */
    /* ldrsh w8, [x26 + 0x78] (untracked base) */
    *(uint64_t *)(frame + 0x1d0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d02458 */
    if ((x0 == 0x0 ) goto L_100d024c0;  /* 0x100d02468 */
    goto L_100d0246c;  /* 0x100d02468 */
    /* ldr w9, [x26 + 0x1c0] (untracked base) */
    /* 0x100d02474: ccmp w9, w8, #8, ge */
    *(uint64_t *)(frame + 0x1b0) = (x0 < 0x1 ? 1 : 0);  /* 0x100d0247c */
    if ((x0 < 0x1 ) goto L_100d0262c;  /* 0x100d0248c */
    goto L_100d02490;  /* 0x100d0248c */
    /* ldr x9, [x26 + 0x1c8] (untracked base) */
    /* 0x100d02498: umaddl x8, w8, w10, x9 */
    /* ldrsh w28, [x26 + 0x20e] (untracked base) */
    *(uint64_t *)(frame + 0x190) = (x0 == 0x1 ? 1 : 0);  /* 0x100d024ac */
    if ((x0 == 0x1 ) goto L_100d024e4;  /* 0x100d024bc */
    goto L_100d025a4;  /* 0x100d024bc */
    /* ldrsh w28, [x26 + 0x20e] (untracked base) */
    *(uint64_t *)(frame + 0x190) = (x0 == 0x1 ? 1 : 0);  /* 0x100d024d0 */
    if ((x0 == 0x1 ) goto L_100d024e4;  /* 0x100d024e0 */
    goto L_100d025a4;  /* 0x100d024e0 */
    /* ldrsh w8, [x26 + 0x20a] (untracked base) */
    *(uint64_t *)(frame + 0x180) = (x0 == 0x1 ? 1 : 0);  /* 0x100d024f0 */
    if ((x0 == 0x1 ) goto L_100d025a4;  /* 0x100d02504 */
    goto L_100d02508;  /* 0x100d02504 */
    *(uint64_t *)(frame + 0x170) = ((*(uint32_t *)((x26 + 0x1a8) + 0x10)) == 0x0 ? 1 : 0);  /* 0x100d02514 */
    if (((*(uint32_t *)((x26 + 0x1a8) + 0x10)) == 0x0 ) goto L_100d02528;  /* 0x100d02524 */
    goto L_100d025a4;  /* 0x100d02524 */
    /* ldrsh w9, [x26 + 0x20c] (untracked base) */
    *(uint64_t *)(frame + 0x160) = (x0 == 0x1 ? 1 : 0);  /* 0x100d02534 */
    if ((x0 == 0x1 ) goto L_100d02548;  /* 0x100d02544 */
    goto L_100d025a4;  /* 0x100d02544 */
    /* ldr w9, [x21 + 0x14d4] (untracked base) */
    /* 0x100d02550: ccmp w9, w0, #4, ne */
    *(uint64_t *)(frame + 0x150) = (x0 == 0x0 ? 1 : 0);  /* 0x100d02558 */
    if ((x0 == 0x0 ) goto L_100d025a0;  /* 0x100d02568 */
    goto L_100d0256c;  /* 0x100d02568 */
    /* ldrb w9, [x26 + 0x246] (untracked base) */
    *(uint64_t *)(frame + 0x140) = x0;  /* 0x100d02570 */
    goto *(dispatch_101d92440[x0]);  /* table 101d92440, 64 entries; first: 0x100d02584, 0x100d025a0, 0x100d025a4, 0x100d025a0, 0x100d02828, 0x100d025e8 ... */  /* 0x100d02580 */
    /* ldrb w9, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x130) = x0;  /* 0x100d0258c */
    goto *(dispatch_101d92450[x0]);  /* table 101d92450, 64 entries; first: 0x100d025a4, 0x100d025a0, 0x100d02828, 0x100d025e8, 0x100d026a4, 0x100d0264c ... */  /* 0x100d0259c */
    *(uint64_t *)(frame + 0x0) = t_2448;  /* 0x100d025a4 */
    /* 0x100d025ac: fmov s0, #1.00000000 */
    uint64_t t_25b4 = sub_100d89ffc(0x2d, *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4, a3, a4, a5);  /* 0x100d025b4 */
    /* 0x100d025bc: fmov s0, #1.00000000 */
    uint64_t t_25c4 = sub_100d89ffc(0x0, *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4, a3, a4, a5);  /* 0x100d025c4 */
    /* ldr w8, [x26 + 0x6c] (untracked base) */
    *(uint64_t *)(frame + 0x110) = (x0 > 0x0 ? 1 : 0);  /* 0x100d025d4 */
    if ((x0 > 0x0 ) goto L_100d025e8;  /* 0x100d025e4 */
    goto L_100d02828;  /* 0x100d025e4 */
    /* ldr x9, [x26 + 0x48] (untracked base) */
    *(uint64_t *)(frame + 0xf0) = ((*(uint32_t *)(x0 + 0 ubfx 0x5)) + (0x1 | ~ (*(uint32_t *)(x0 + 0 ubfx 0x5))) == 0x1 ? 1 : 0);  /* 0x100d02614 */
    *(uint64_t *)(frame + 0xc) = x0;  /* 0x100d02620 */
    if (((*(uint32_t *)(x0 + 0 ubfx 0x5)) + (0x1 | ~ (*(uint32_t *)(x0 + 0 ubfx 0x5))) == 0x1 ) goto L_100d0264c;  /* 0x100d02628 */
    goto L_100d026a4;  /* 0x100d02628 */
    uint64_t t_262c = sub_1017c6710(t_25c4, *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4, a3, a4, a5);  /* 0x100d0262c */
    goto L_100d02788;  /* 0x100d02648 */
L_100d0264c:;
    *(uint64_t *)(frame + 0x10) = (0x1 < (x0 & (x0 cinc lt)) + (x0 | (x0 cinc lt)) ? 1 : 0);  /* 0x100d02658 */
    if ((0x1 < (x0 & (x0 cinc lt)) + (x0 | (x0 cinc lt)) ) goto L_100d0266c;  /* 0x100d02668 */
    goto L_100d02828;  /* 0x100d02668 */
    /* ldr x9, [x26 + 0x48] (untracked base) */
    *(uint64_t *)(frame + 0xf0) = ((*(uint32_t *)(x0 + 0x1 ubfx 0x5)) + (0x2 | ~ (*(uint32_t *)(x0 + 0x1 ubfx 0x5))) == 0x1 ? 1 : 0);  /* 0x100d02690 */
    uint64_t v9_2698 = dispatch_table_101d92470[((*(uint32_t *)(x0 + 0x1 ubfx 0x5)) + (0x2 | ~ (*(uint32_t *)(x0 + 0x1 ubfx 0x5))) == 0x1 ? 1 : 0)];  /* 0x100d02698 */
    goto *(v9_2698);  /* unresolved indirect jump */  /* 0x100d026a0 */
    /* ldp x9, [x26 + 0x28] (untracked base) */
    *(uint64_t *)(frame + 0xe0) = ((x0 + 0x1) < 0x101d92470 ? 1 : 0);  /* 0x100d026b4 */
    if (((x0 + 0x1) < 0x101d92470 ) goto L_100d026c8;  /* 0x100d026c4 */
    goto L_100d028e4;  /* 0x100d026c4 */
    /* ldp x10, [x26 + 0x18] (untracked base) */
    /* 0x100d026d8: smaddl x9, w25, w9, x10 */
    /* 0x100d026dc: ccmp x9, x11, #2, ge */
    *(uint64_t *)(frame + 0xd0) = ((*(int16_t *)(x0 + 0x1)) >= 0x0 ? 1 : 0);  /* 0x100d026e4 */
    if (((*(int16_t *)(x0 + 0x1)) >= 0x0 ) goto L_100d028e8;  /* 0x100d026f4 */
    goto L_100d026f8;  /* 0x100d026f4 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(0x74)) | 0xfffbffff == 0x1 ? 1 : 0);  /* 0x100d0270c */
    if (((*(uint32_t *)(0x74)) | 0xfffbffff == 0x1 ) goto L_100d0264c;  /* 0x100d0271c */
    goto L_100d02720;  /* 0x100d0271c */
    *(uint64_t *)(frame + 0xb0) = (t_25c4 == (*(int16_t *)(x0 + 0x1)) ? 1 : 0);  /* 0x100d02728 */
    if ((t_25c4 == (*(int16_t *)(x0 + 0x1)) ) goto L_100d02870;  /* 0x100d02738 */
    goto L_100d0273c;  /* 0x100d02738 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(x0 + 0x10)) == 0x101d924b0 ? 1 : 0);  /* 0x100d0274c */
    if (((*(uint32_t *)(x0 + 0x10)) == 0x101d924b0 ) goto L_100d02760;  /* 0x100d0275c */
    goto L_100d028a0;  /* 0x100d0275c */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(x0 + 0x10)) == 0x0 ? 1 : 0);  /* 0x100d0276c */
    if (((*(uint32_t *)(x0 + 0x10)) == 0x0 ) goto L_100d02780;  /* 0x100d0277c */
    goto L_100d02630;  /* 0x100d0277c */
L_100d02788:;
    uint64_t t_2794 = sub_100d7dc8c((0x8 > (*(uint32_t *)(x0 + 0x10)) + 0x1 ? 0x8 : (*(uint32_t *)(x0 + 0x10)) + 0x1) sbfiz 0x4, *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4, a3, a4, a5);  /* 0x100d02794 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)((x0 + 0x10) + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d027a8 */
    if (((*(uint64_t *)((x0 + 0x10) + 0x8)) == 0x0 ) goto L_100d027d4;  /* 0x100d027b8 */
    goto L_100d027bc;  /* 0x100d027b8 */
    uint64_t t_27c8 = (uint64_t)_memcpy(t_2794, *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4);  /* 0x100d027c8 */
    uint64_t t_27d0 = sub_100d7dea4(*(uint64_t *)((x0 + 0x10) + 0x8), *(uint64_t *)((x0 + 0x10) + 0x8), (*(int32_t *)(x0 + 0x10)) << 0x4, a3, a4, a5);  /* 0x100d027d0 */
    *(uint64_t *)((x0 + 0x10) + 0x4) = (0x8 > (*(uint32_t *)(x0 + 0x10)) + 0x1 ? 0x8 : (*(uint32_t *)(x0 + 0x10)) + 0x1);  /* 0x100d027d8 */
    *(uint16_t *)(t_2794 + (*(uint32_t *)(x0 + 0x10))) = *(int16_t *)(x0 + 0x1);  /* 0x100d027e4 */
    *(uint64_t *)((t_2794 + (*(uint32_t *)(x0 + 0x10))) + 0x4) = t_25c4;  /* 0x100d027ec */
    *(uint64_t *)((t_2794 + (*(uint32_t *)(x0 + 0x10))) + 0xc) = t_25b4;  /* 0x100d027ec */
    *(uint64_t *)((t_2794 + (*(uint32_t *)(x0 + 0x10))) + 0xc) = 0x0;  /* 0x100d027f0 */
    *(uint64_t *)(x0 + 0x10) = (*(uint32_t *)(x0 + 0x10)) + 0x1;  /* 0x100d027fc */
    /* ldr w8, [x26 + 0x6c] (untracked base) */
    *(uint64_t *)(frame + 0x10) = (0x2 < x0 ? 1 : 0);  /* 0x100d02810 */
    if ((0x2 < x0 ) goto L_100d0266c;  /* 0x100d02824 */
    goto L_100d02828;  /* 0x100d02824 */
    /* 0x100d02838: movi d1, #0000000000000000 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d0286c;  /* 0x100d02864 */
L_100d02868:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d02868 */
L_100d0286c:;
    goto L_100d028ec;  /* 0x100d0286c */
L_100d02870:;
    /* 0x100d02870: fmov s0, #1.00000000 */
    uint64_t t_2878 = sub_100d89ffc(*(uint32_t *)((*(uint64_t *)(frame + 0x4)) + 0xd00), *(uint64_t *)((x0 + 0x10) + 0x8), *(uint32_t *)(x0 + 0x10), a3, a4, a5);  /* 0x100d02878 */
    *(uint64_t *)(frame + 0x320) = ((*(uint32_t *)(x0 + 0x10)) == (dispatch_table_101d924f0[(0x2 < x0 ? 1 : 0)]) ? 1 : 0);  /* 0x100d0288c */
    if (((*(uint32_t *)(x0 + 0x10)) == (dispatch_table_101d924f0[(0x2 < x0 ? 1 : 0)]) ) goto L_100d02760;  /* 0x100d0289c */
    goto L_100d028a0;  /* 0x100d0289c */
    *(uint16_t *)((*(uint64_t *)((x0 + 0x10) + 0x8)) + (*(uint32_t *)(x0 + 0x10))) = *(int16_t *)(x0 + 0x1);  /* 0x100d028a8 */
    *(uint64_t *)((*(uint64_t *)((x0 + 0x10) + 0x8)) + (*(uint32_t *)(x0 + 0x10)) + 0x4) = t_25c4;  /* 0x100d028ac */
    *(uint64_t *)((*(uint64_t *)((x0 + 0x10) + 0x8)) + (*(uint32_t *)(x0 + 0x10)) + 0xc) = t_25b4;  /* 0x100d028ac */
    *(uint64_t *)((*(uint64_t *)((x0 + 0x10) + 0x8)) + (*(uint32_t *)(x0 + 0x10)) + 0xc) = t_2878;  /* 0x100d028b0 */
    *(uint64_t *)(x0 + 0x10) = (*(uint32_t *)(x0 + 0x10)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x4)) + 0xd00));  /* 0x100d028bc */
    /* ldr w8, [x26 + 0x6c] (untracked base) */
    *(uint64_t *)(frame + 0x2a0) = ((*(uint32_t *)((*(uint64_t *)(frame + 0x4)) + 0xd00) + 0x2) < x0 ? 1 : 0);  /* 0x100d028d0 */
    uint64_t v9_28d8 = *(uint64_t *)((*(uint64_t *)(frame + 0x2a4)) + ((*(uint32_t *)((*(uint64_t *)(frame + 0x4)) + 0xd00) + 0x2) < x0 ? 1 : 0));  /* 0x100d028d8 */
    goto *(v9_28d8);  /* unresolved indirect jump */  /* 0x100d028e0 */
    uint64_t t_28e4 = sub_1017c6ad8(t_2878, *(uint64_t *)((x0 + 0x10) + 0x8), *(uint32_t *)(x0 + 0x10), a3, a4, a5);  /* 0x100d028e4 */
    uint64_t t_28e8 = sub_1017c6ff0(t_28e4, *(uint64_t *)((x0 + 0x10) + 0x8), *(uint32_t *)(x0 + 0x10), a3, a4, a5);  /* 0x100d028e8 */
}

// ---- 0x100d028ec..0x100d03810 (969 insns) ----
uint64_t sub_100d028ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2b0];
    uint64_t t_3000;
    uint64_t t_3018;
    uint64_t t_3020;
    uint64_t t_30d8;
    uint64_t t_30dc;
    uint64_t t_3108;
    uint64_t t_31a4;
    uint64_t t_31b8;
    uint64_t t_31d4;
    uint64_t t_31f8;
    uint64_t t_3210;
    uint64_t t_3228;
    uint64_t t_3230;
    uint64_t t_32fc;
    uint64_t t_3300;
    uint64_t t_33e4;
    uint64_t t_33fc;
    uint64_t t_344c;
    uint64_t t_3468;
    uint64_t t_3488;
    uint64_t t_3494;
    uint64_t t_34b4;
    uint64_t t_3584;
    uint64_t t_35a0;
    uint64_t t_35f8;
    uint64_t t_3618;
    uint64_t t_3620;
    uint64_t t_36e8;
    uint64_t t_3764;
    uint64_t t_3768;
    uint64_t t_3804;
    uint64_t t_380c;
    uint64_t v0_31ac;
    uint64_t v1_31b0;
    uint64_t v1_3204;
    uint64_t v20_3400;
    uint64_t v2_3600;
    uint64_t v8_2fc8;
    uint64_t v8_2fe4;
    uint64_t v8_3138;
    uint64_t v8_3140;
    uint64_t v8_3150;
    uint64_t v8_3308;
    uint64_t v9_3118;
    uint64_t v9_313c;
    uint64_t v9_3790;
L_100d028ec:;
    *(uint64_t *)(frame + 0x1c) = a2;  /* 0x100d02924 */
    *(uint64_t *)(frame + 0x58) = a1;  /* 0x100d02928 */
    /* 0x100d0292c: fmov s11, s1 */
    *(uint64_t *)(frame + 0xf4) = s0;  /* 0x100d02930 */
    *(uint64_t *)(frame + 0x2b0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d02944 */
    *(uint64_t *)(frame + 0x2a8) = 0x101d92500;  /* 0x100d02954 */
    *(uint64_t *)(frame + 0x2a4) = ((*(uint32_t *)(0x102080f34)) == 0x0 ? 1 : 0);  /* 0x100d0296c */
    *(uint64_t *)(frame + 0x298) = 0x101d898c0;  /* 0x100d02980 */
    *(uint64_t *)(frame + 0x294) = 0x608;  /* 0x100d02988 */
    *(uint64_t *)(frame + 0x288) = 0x101d92510;  /* 0x100d02994 */
    *(uint64_t *)(frame + 0x278) = 0x101d92520;  /* 0x100d029a0 */
    *(uint64_t *)(frame + 0x268) = 0x101d92530;  /* 0x100d029ac */
    *(uint64_t *)(frame + 0x258) = 0x101d92540;  /* 0x100d029b8 */
    *(uint64_t *)(frame + 0x248) = 0x101d898c0;  /* 0x100d029bc */
    *(uint64_t *)(frame + 0x244) = 0x60f;  /* 0x100d029c4 */
    *(uint64_t *)(frame + 0x238) = 0x101d92550;  /* 0x100d029d0 */
    *(uint64_t *)(frame + 0x228) = 0x101d898c0;  /* 0x100d029d4 */
    *(uint64_t *)(frame + 0x224) = 0x611;  /* 0x100d029dc */
    *(uint64_t *)(frame + 0x218) = 0x101d92560;  /* 0x100d029e8 */
    *(uint64_t *)(frame + 0x208) = 0x101d92570;  /* 0x100d029f4 */
    *(uint64_t *)(frame + 0x1f8) = 0x101d898c0;  /* 0x100d029f8 */
    *(uint64_t *)(frame + 0x1f4) = 0x615;  /* 0x100d02a00 */
    *(uint64_t *)(frame + 0x1e8) = 0x101d898c0;  /* 0x100d02a04 */
    *(uint64_t *)(frame + 0x1e4) = 0x616;  /* 0x100d02a0c */
    *(uint64_t *)(frame + 0x1d8) = 0x101d92580;  /* 0x100d02a18 */
    *(uint64_t *)(frame + 0x1c8) = 0x101d92590;  /* 0x100d02a24 */
    *(uint64_t *)(frame + 0x1b8) = 0x101d898c0;  /* 0x100d02a28 */
    *(uint64_t *)(frame + 0x1b4) = 0x626;  /* 0x100d02a30 */
    *(uint64_t *)(frame + 0x1a8) = 0x101d925a0;  /* 0x100d02a3c */
    *(uint64_t *)(frame + 0x198) = 0x101d925b0;  /* 0x100d02a48 */
    *(uint64_t *)(frame + 0x188) = 0x101d925c0;  /* 0x100d02a54 */
    *(uint64_t *)(frame + 0x178) = 0x101d925d0;  /* 0x100d02a60 */
    *(uint64_t *)(frame + 0x168) = 0x101d898c0;  /* 0x100d02a64 */
    *(uint64_t *)(frame + 0x164) = 0x620;  /* 0x100d02a6c */
    *(uint64_t *)(frame + 0x158) = 0x101d925e0;  /* 0x100d02a78 */
    *(uint64_t *)(frame + 0x148) = 0x101d898c0;  /* 0x100d02a7c */
    *(uint64_t *)(frame + 0x144) = 0x622;  /* 0x100d02a84 */
    *(uint64_t *)(frame + 0x138) = 0x101d925f0;  /* 0x100d02a90 */
    *(uint64_t *)(frame + 0x128) = 0x101d92600;  /* 0x100d02a9c */
    *(uint64_t *)(frame + 0x118) = 0x101d898c0;  /* 0x100d02aa0 */
    *(uint64_t *)(frame + 0x114) = 0x625;  /* 0x100d02aa8 */
    *(uint64_t *)(frame + 0x108) = 0x101d92610;  /* 0x100d02ab4 */
    if (((*(uint32_t *)(0x102080f34)) == 0x0 ) goto L_100d02ac0;  /* 0x100d02abc */
    goto L_100d02f0c;  /* 0x100d02abc */
    *(uint8_t *)(0x101d7ec80) = 0x5d;  /* 0x100d02ae8 */
    *(uint8_t *)(0x101d7ec80 + 0x1) = 0x61;  /* 0x100d02af4 */
    *(uint8_t *)(0x101d7ec80 + 0x2) = 0x6c;  /* 0x100d02b04 */
    *(uint8_t *)(0x101d7ec80 + 0x3) = 0x6c;  /* 0x100d02b14 */
    *(uint8_t *)(0x101d7ec80 + 0x4) = 0x40;  /* 0x100d02b30 */
    *(uint8_t *)(0x101d7ec80 + 0x5) = (0x8d & ~ 0xfe) | 0x72;  /* 0x100d02b4c */
    *(uint8_t *)(0x101d7ec80 + 0x6) = 0x6c;  /* 0x100d02b60 */
    *(uint8_t *)(0x101d7ec80 + 0x7) = 0x6f;  /* 0x100d02b70 */
    *(uint8_t *)(0x101d7ec80 + 0x8) = 0x7d;  /* 0x100d02b84 */
    *(uint8_t *)(0x101d7ec80 + 0x9) = (0x15 & ~ 0x44) | 0x40 ^ 0x3d;  /* 0x100d02ba4 */
    *(uint8_t *)(0x101d7ec80 + 0xa) = 0x6f;  /* 0x100d02bb8 */
    *(uint8_t *)(0x101d7ec80 + 0xb) = 0x20;  /* 0x100d02bc4 */
    *(uint8_t *)(0x101d7ec80 + 0xc) = 0x6f;  /* 0x100d02bd0 */
    *(uint8_t *)(0x101d7ec80 + 0xd) = (0xf6 & ~ 0x61) | 0x1 ^ 0xfffffff9;  /* 0x100d02bec */
    *(uint8_t *)(0x101d7ec80 + 0xe) = 0x3 | (0xf4 & ~ 0x67);  /* 0x100d02c0c */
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
    *(uint8_t *)(0x101d7ec80 + 0x19) = 0x9d & (0x62 | ~ 0x15);  /* 0x100d02cec */
    *(uint8_t *)(0x101d7ec80 + 0x1a) = 0x69;  /* 0x100d02d00 */
    *(uint8_t *)(0x101d7ec80 + 0x1b) = 0x69;  /* 0x100d02d10 */
    *(uint8_t *)(0x101d7ec80 + 0x1c) = 0xffffff6c;  /* 0x100d02d1c */
    *(uint8_t *)(0x101d7ec80 + 0x1d) = (0x61 & ~ 0x4) | 0x4;  /* 0x100d02d38 */
    *(uint8_t *)(0x101d7ec80 + 0x1e) = 0x20;  /* 0x100d02d48 */
    *(uint8_t *)(0x101d7ec80 + 0x1f) = 0x7f;  /* 0x100d02d5c */
    *(uint8_t *)(0x101d7ec80 + 0x20) = 0xffffff6e;  /* 0x100d02d68 */
    *(uint8_t *)(0x101d7ec80 + 0x21) = 0x3d;  /* 0x100d02d7c */
    *(uint8_t *)(0x101d7ec80 + 0x22) = 0x42;  /* 0x100d02d88 */
    *(uint8_t *)(0x101d7ec80 + 0x23) = (0x30 & ~ 0x55) | 0x45;  /* 0x100d02da0 */
    *(uint8_t *)(0x101d7ec80 + 0x24) = (0xec & ~ 0xb0) | 0x10 ^ 0x3b;  /* 0x100d02dc4 */
    *(uint8_t *)(0x101d7ec80 + 0x25) = 0x69;  /* 0x100d02dd0 */
    *(uint8_t *)(0x101d7ec80 + 0x26) = 0xffffff6e;  /* 0x100d02ddc */
    *(uint8_t *)(0x101d7ec80 + 0x27) = (0x52 & ~ 0x6) | 0x4;  /* 0x100d02df8 */
    *(uint8_t *)(0x101d7ec80 + 0x28) = 0x61;  /* 0x100d02e04 */
    *(uint8_t *)(0x101d7ec80 + 0x29) = (0x9b & ~ 0xf9) | 0x60;  /* 0x100d02e1c */
    /* 0x100d02e2c: bfxil w13, w12, #0, #1 */
    *(uint8_t *)(0x101d7ec80 + 0x2a) = (0xfe & ~ 0x14) ^ 0x86;  /* 0x100d02e38 */
    *(uint8_t *)(0x101d7ec80 + 0x2b) = (0xdb & ~ 0xbe) | 0x24;  /* 0x100d02e54 */
    *(uint8_t *)(0x101d7ec80 + 0x2c) = 0x11111128;  /* 0x100d02e60 */
    *(uint8_t *)(0x101d7ec80 + 0x2d) = 0x29;  /* 0x100d02e70 */
    *(uint8_t *)(0x101d7ec80 + 0x2e) = (0xa4 & ~ 0x84) | 0x0;  /* 0x100d02e8c */
    *(uint8_t *)(0x101d7ec80 + 0x2f) = 0x73;  /* 0x100d02e9c */
    *(uint8_t *)(0x101d7ec80 + 0x30) = 0xffffff63;  /* 0x100d02ea8 */
    *(uint8_t *)(0x101d7ec80 + 0x31) = 0x6f;  /* 0x100d02eb4 */
    *(uint8_t *)(0x101d7ec80 + 0x32) = (0x2 & ~ 0x57) | 0x55 ^ 0x25;  /* 0x100d02ed4 */
    *(uint8_t *)(0x101d7ec80 + 0x33) = 0x65;  /* 0x100d02ee8 */
    *(uint8_t *)(0x101d7ec80 + 0x34) = 0x27;  /* 0x100d02efc */
    *(uint8_t *)(0x101d7ec80 + 0x35) = 0x0;  /* 0x100d02f08 */
    *(uint64_t *)(0x102080f34) = 0x1;  /* 0x100d02f10 */
    *(uint64_t *)(frame + 0xd0) = frame + 0x0;  /* 0x100d02f18 */
    *(uint64_t *)(frame + 0x78) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20;  /* 0x100d02f3c */
    *(uint64_t *)(frame + 0xb0) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20 - 0x10;  /* 0x100d02f48 */
    *(uint64_t *)(frame + 0xa8) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10;  /* 0x100d02f54 */
    *(uint64_t *)(frame + 0xc0) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d02f68 */
    *(uint64_t *)(frame + 0x30) = *(uint64_t *)(0x1020f86a0);  /* 0x100d02f80 */
    *(uint64_t *)(frame + 0xb8) = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460);  /* 0x100d02f88 */
    *(uint64_t *)(frame + 0xf8) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8);  /* 0x100d02f90 */
    *(uint64_t *)(frame + 0x284) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0 ? 1 : 0);  /* 0x100d02f9c */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) == 0x0 ) goto L_100d02ff8;  /* 0x100d02fac */
    goto L_100d02fb0;  /* 0x100d02fac */
    *(uint64_t *)(frame + 0x68) = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298);  /* 0x100d02fb0 */
    *(uint64_t *)(frame + 0x264) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) == 0x1 ? 1 : 0);  /* 0x100d02fc0 */
    uint64_t v8_2fc8 = dispatch_table_101d92530[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) == 0x1 ? 1 : 0)];  /* 0x100d02fc8 */
    goto *(v8_2fc8);  /* unresolved indirect jump */  /* 0x100d02fd0 */
    /* 0x100d02fd4: fcmp s11, #0.0 */
    *(uint64_t *)(frame + 0x254) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) == 0x1 ? 1 : 0);  /* 0x100d02fdc */
    uint64_t v8_2fe4 = dispatch_table_101d92540[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) == 0x1 ? 1 : 0)];  /* 0x100d02fe4 */
    goto *(v8_2fe4);  /* unresolved indirect jump */  /* 0x100d02fec */
    goto L_100d03028;  /* 0x100d02ff4 */
L_100d02ff8:;
    uint64_t t_3000 = sub_100d8ab40(0x101d7ec80, a1, a2, a3, a4, a5);  /* 0x100d03000 */
    *(uint64_t *)(frame + 0x274) = t_3000;  /* 0x100d03004 */
    goto *(dispatch_101d92520[t_3000]);  /* table 101d92520, 64 entries; first: 0x100d037bc, 0x100d03018, 0x100d032fc, 0x100d02fd4, 0x100d02ff0, 0x100d0301c ... */  /* 0x100d03014 */
    uint64_t t_3018 = sub_1017c8aec(t_3000, a1, a2, a3, a4, a5);  /* 0x100d03018 */
    uint64_t t_3020 = sub_100d00210(t_3018, a1, a2, a3, a4, a5);  /* 0x100d03020 */
    /* 0x100d03024: fmov s11, s0 */
L_100d03028:;
    /* 0x100d0302c: fcmp s1, #0.0 */
    /* 0x100d0303c: fadd s12, s1, s0 */
    /* 0x100d03040: fmov s0, s12 */
    ___sincosf_stret(t_3020, a1, a2);  /* 0x100d03044 */
    /* 0x100d03048: fmov s13, s0 */
    /* 0x100d0304c: fmov s15, s1 */
    *(uint64_t *)(frame + 0x234) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0);  /* 0x100d03050 */
    if (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ) goto L_100d0306c;  /* 0x100d03060 */
    goto L_100d03064;  /* 0x100d03060 */
    *(uint64_t *)(frame + 0x98) = 0xbfc90fdb;  /* 0x100d03064 */
    *(uint64_t *)(frame + 0xa0) = 0xbfc90fdb;  /* 0x100d03064 */
    goto L_100d03080;  /* 0x100d03068 */
L_100d0306c:;
    /* 0x100d03074: fadd s0, s12, s0 */
    ___sincosf_stret(0, a1, a2);  /* 0x100d03078 */
    *(uint64_t *)(frame + 0x98) = 0x40490fdb;  /* 0x100d0307c */
    *(uint64_t *)(frame + 0xa0) = 0x40490fdb;  /* 0x100d0307c */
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
    uint64_t t_30d8 = sub_100cfd6a8(s0, a1, a2, a3, a4, a5);  /* 0x100d030d8 */
    uint64_t t_30dc = sub_100cfe5ac(t_30d8, a1, a2, a3, a4, a5);  /* 0x100d030dc */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x80);  /* 0x100d030f4 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x80);  /* 0x100d030f4 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x80);  /* 0x100d030f8 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x80);  /* 0x100d030f8 */
    uint64_t t_3108 = sub_100c59624(*(uint64_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x1a0), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x80), a3, a4, a5);  /* 0x100d03108 */
    uint64_t v9_3118 = ((*(int16_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x22c)) > (*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x130)) ? 1 : 0);  /* 0x100d03118 */
    *(uint64_t *)(frame + 0x214) = v9_3118;  /* 0x100d0311c */
    goto *(dispatch_101d92560[v9_3118]);  /* table 101d92560, 64 entries; first: 0x100d03130, 0x100d03134, 0x100d03300, 0x100d03170, 0x100d03714, 0x100d03304 ... */  /* 0x100d0312c */
    goto L_100d0317c;  /* 0x100d03130 */
L_100d03134:;
    uint64_t v8_3138 = (*(int16_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x22c)) + (*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x130));  /* 0x100d03138 */
    uint64_t v9_313c = v8_3138 ^ (*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x130));  /* 0x100d0313c */
    uint64_t v8_3140 = v8_3138 | (*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x130));  /* 0x100d03140 */
    uint64_t v8_3150 = (v8_3140 & v9_313c) madd (*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x130));  /* 0x100d03150 */
    *(uint64_t *)(frame + 0x204) = (v8_3150 < 0x27 ? 1 : 0);  /* 0x100d0315c */
    if ((v8_3150 < 0x27 ) goto L_100d03170;  /* 0x100d0316c */
    goto L_100d03300;  /* 0x100d0316c */
    /* 0x100d03174: fcmp s8, s0 */
    /* 0x100d03178: fcsel s8, s8, s0, ge */
L_100d0317c:;
    /* 0x100d0317c: fneg s12, s13 */
    /* 0x100d03180: fdiv s0, s14, s12 */
    /* 0x100d03184: fmul s1, s15, s0 */
    /* 0x100d03188: fmul s0, s13, s0 */
    *(uint64_t *)(frame + 0x4c) = *(uint32_t *)(v8_3150 + 0xc);  /* 0x100d0318c */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(v8_3150 + 0xc);  /* 0x100d0318c */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(v8_3150 + 0xc);  /* 0x100d03194 */
    uint64_t t_31a4 = sub_100cfcd40(*(uint32_t *)(v8_3150 + 0xc), *(uint32_t *)(v8_3150 + 0xc), *(uint32_t *)(v8_3150 + 0xc), a3, a4, a5);  /* 0x100d031a4 */
    uint64_t v0_31ac = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + (*(uint32_t *)(v8_3150 + 0xc));  /* 0x100d031ac */
    uint64_t v1_31b0 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + (*(uint32_t *)(v8_3150 + 0xc));  /* 0x100d031b0 */
    uint64_t t_31b8 = sub_100dbeb60(v0_31ac, v1_31b0, *(uint32_t *)(v8_3150 + 0xc), a3, a4, a5);  /* 0x100d031b8 */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x130);  /* 0x100d031c0 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x130);  /* 0x100d031c0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x138);  /* 0x100d031c8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x8) = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x138);  /* 0x100d031c8 */
    /* 0x100d031cc: fmov s0, #0.25000000 */
    uint64_t t_31d4 = sub_100d89ffc(*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x138), v1_31b0, *(uint32_t *)(v8_3150 + 0xc), a3, a4, a5);  /* 0x100d031d4 */
    /* 0x100d031dc: movi d9, #0000000000000000 */
    /* 0x100d031e0: movi d0, #0000000000000000 */
    uint64_t t_31f8 = sub_100c54004(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8), (frame + 0x0) - 0x10, (frame + 0x0) - 0x10 - 0x10, t_31d4, *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x138), a5);  /* 0x100d031f8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134);  /* 0x100d03200 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134);  /* 0x100d03200 */
    uint64_t v1_3204 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + (*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134));  /* 0x100d03204 */
    uint64_t t_3210 = sub_100dbeb60((frame + 0x0) - 0x10 - 0x10 - 0x10, v1_3204, *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), t_31d4, *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x138), a5);  /* 0x100d03210 */
    uint64_t t_3228 = sub_100d1131c(frame + 0x0, a0, *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), a5);  /* 0x100d03228 */
    uint64_t t_3230 = sub_100da40a8(a0, a0, *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), a5);  /* 0x100d03230 */
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x100d03234 */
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
    *(uint64_t *)(frame + 0x90) = s0;  /* 0x100d03280 */
    *(uint64_t *)(frame + 0x98) = s0;  /* 0x100d03280 */
    /* 0x100d03284: fmul s4, s1, s0 */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd04);  /* 0x100d03294 */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd04);  /* 0x100d03294 */
    /* 0x100d03298: fmov s2, s15 */
    /* 0x100d032a0: fneg s3, s0 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08);  /* 0x100d032a4 */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08);  /* 0x100d032a4 */
    /* 0x100d032a8: fsub s3, s11, s1 */
    /* 0x100d032ac: fmul s0, s2, s0 */
    /* 0x100d032b0: fabs s14, s0 */
    /* 0x100d032b4: fmul s10, s13, s1 */
    /* 0x100d032b8: fabs s0, s10 */
    /* 0x100d032bc: fneg s11, s0 */
    *(uint64_t *)(frame + 0x8c) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08);  /* 0x100d032c0 */
    /* 0x100d032c4: fmul s12, s2, s1 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08);  /* 0x100d032cc */
    *(uint64_t *)(frame + 0x1d4) = (a2 > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08)) ? 1 : 0);  /* 0x100d032dc */
    *(uint64_t *)(frame + 0x40) = a2;  /* 0x100d032ec */
    *(uint64_t *)(frame + 0xe0) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08);  /* 0x100d032f0 */
    if ((a2 > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08)) ) goto L_100d03304;  /* 0x100d032f8 */
    goto L_100d03714;  /* 0x100d032f8 */
    uint64_t t_32fc = sub_1017c74f4(t_3230, a0, *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), a5);  /* 0x100d032fc */
    uint64_t t_3300 = sub_1017c7c5c(t_32fc, a0, *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), a5);  /* 0x100d03300 */
    uint64_t v8_3308 = a1 + (*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134));  /* 0x100d03308 */
    *(uint64_t *)(frame + 0xd8) = v8_3308;  /* 0x100d0330c */
    *(uint64_t *)(frame + 0x70) = *(int16_t *)(v8_3308);  /* 0x100d03320 */
    /* 0x100d03324: smaddl x28, w11, w8, x9 */
    /* 0x100d03328: ccmp x28, x10, #2, ge */
    *(uint64_t *)(frame + 0x194) = ((*(int16_t *)(v8_3308)) >= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08)) ? 1 : 0);  /* 0x100d03330 */
    if (((*(int16_t *)(v8_3308)) >= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08)) ) goto L_100d03804;  /* 0x100d03340 */
    goto L_100d03344;  /* 0x100d03340 */
    /* 0x100d03348: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08);  /* 0x100d03350 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08);  /* 0x100d03350 */
    /* ldr w8, [x28 + 0xc] (untracked base) */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20) = x0;  /* 0x100d03360 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20 + 0x8) = *(uint32_t *)(frame + 0xc);  /* 0x100d03360 */
    /* ldr w10, [x28 + 0x8] (untracked base) */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20 + 0x8) = x0;  /* 0x100d03368 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20 + 0x10) = *(uint32_t *)(frame + 0xc);  /* 0x100d03368 */
    /* 0x100d0336c: fmov s0, w10 */
    /* 0x100d03374: fadd s0, s2, s0 */
    /* 0x100d03378: fmov s1, w9 */
    /* 0x100d0337c: fadd s1, s3, s1 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20 + 0x10) = *(uint32_t *)(v8_3150 + 0xc);  /* 0x100d03380 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20 + 0x18) = *(uint32_t *)(v8_3150 + 0xc);  /* 0x100d03380 */
    /* 0x100d03384: fmov s0, w8 */
    /* 0x100d03388: fadd s0, s2, s0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20 + 0x18) = *(uint32_t *)(v8_3150 + 0xc);  /* 0x100d0338c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20 + 0x20) = *(uint32_t *)(v8_3150 + 0xc);  /* 0x100d0338c */
    *(uint64_t *)(frame + 0x184) = (*(uint32_t *)(v8_3150 + 0xc)) & (*(uint32_t *)(v8_3150 + 0xc));  /* 0x100d03398 */
    goto *(dispatch_101d925c0[(*(uint32_t *)(v8_3150 + 0xc)) & (*(uint32_t *)(v8_3150 + 0xc))]);  /* table 101d925c0, 64 entries; first: 0x100d033b0, 0x100d03428, 0x100d03514, 0x100d03540, 0x100d03698, 0x100d0369c ... */  /* 0x100d033ac */
    *(uint64_t *)(frame + 0x124) = 0 & (*(uint32_t *)(v8_3150 + 0xc));  /* 0x100d033b8 */
    goto *(dispatch_101d92600[0 & (*(uint32_t *)(v8_3150 + 0xc))]);  /* table 101d92600, 64 entries; first: 0x100d03514, 0x100d033d4, 0x100d03304, 0x100d03714, 0x100d0392c, 0x100d0389c ... */  /* 0x100d033d0 */
    uint64_t t_33e4 = sub_100cfef7c(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), *(int16_t *)(v8_3308), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), a5);  /* 0x100d033e4 */
    /* 0x100d033f4: fmov s0, #1.00000000 */
    uint64_t t_33fc = sub_100c53b8c(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8), (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20 + (*(uint32_t *)(v8_3150 + 0xc)), t_33e4, *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134), a5);  /* 0x100d033fc */
    uint64_t v20_3400 = (*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x134)) + (*(uint32_t *)(v8_3150 + 0xc));  /* 0x100d03400 */
    *(uint64_t *)(frame + 0x104) = (v20_3400 == a2 ? 1 : 0);  /* 0x100d03410 */
    if ((v20_3400 == a2 ) goto L_100d03714;  /* 0x100d03424 */
    goto L_100d03304;  /* 0x100d03424 */
    uint64_t t_344c = sub_100c548dc(v20_3400, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 + (*(uint32_t *)(v8_3150 + 0xc)), (frame + 0x0) - 0x10 - 0x10 + (*(uint32_t *)(v8_3150 + 0xc)), (frame + 0x0) - 0x10 - 0x10 + (*(uint32_t *)(v8_3150 + 0xc)), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x8));  /* 0x100d0344c */
    uint64_t t_3468 = sub_100c548dc(v20_3400, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 + (*(uint32_t *)(v8_3150 + 0xc)), (frame + 0x0) - 0x10 - 0x10 + (*(uint32_t *)(v8_3150 + 0xc)), (frame + 0x0) - 0x10 - 0x10 + (*(uint32_t *)(v8_3150 + 0xc)), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0xc));  /* 0x100d03468 */
    /* 0x100d03474: fcmp s1, s0 */
    /* 0x100d03478: fcsel s1, s1, s0, ge */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08);  /* 0x100d0347c */
    uint64_t t_3488 = sub_100cfc29c(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298), (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 + (*(uint32_t *)(v8_3150 + 0xc)), (frame + 0x0) - 0x10 - 0x10 + (*(uint32_t *)(v8_3150 + 0xc)), (frame + 0x0) - 0x10 - 0x10 + (*(uint32_t *)(v8_3150 + 0xc)), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0xc));  /* 0x100d03488 */
    uint64_t t_3494 = sub_100d92040(t_3488, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08), (frame + 0x0) - 0x10 - 0x10 + (*(uint32_t *)(v8_3150 + 0xc)), (frame + 0x0) - 0x10 - 0x10 + (*(uint32_t *)(v8_3150 + 0xc)), (frame + 0x0) - 0x10 - 0x10 + (*(uint32_t *)(v8_3150 + 0xc)), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0xc));  /* 0x100d03494 */
    /* 0x100d034a8: fdiv s13, s0, s1 */
    uint64_t t_34b4 = sub_100d83070(t_3488, t_3494, (frame + 0x0) - 0x10 - 0x10 + (*(uint32_t *)(v8_3150 + 0xc)), (frame + 0x0) - 0x10 - 0x10 + (*(uint32_t *)(v8_3150 + 0xc)), (frame + 0x0) - 0x10 - 0x10 + (*(uint32_t *)(v8_3150 + 0xc)), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0xc));  /* 0x100d034b4 */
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
    *(uint64_t *)(frame + 0x174) = (t_3488 < t_3494 ? 1 : 0);  /* 0x100d03500 */
    if ((t_3488 < t_3494 ) goto L_100d03540;  /* 0x100d03510 */
    goto L_100d03514;  /* 0x100d03510 */
    *(uint64_t *)(frame + 0x104) = ((t_3494 + x0) == a2 ? 1 : 0);  /* 0x100d03528 */
    if (((t_3494 + x0) == a2 ) goto L_100d03714;  /* 0x100d0353c */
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
    uint64_t t_3584 = (uint64_t)_strchr(t_3488, s0, (frame + 0x0) - 0x10 - 0x10 + (*(uint32_t *)(v8_3150 + 0xc)));  /* 0x100d03584 */
    /* 0x100d03590: fmov s0, #-1.00000000 */
    uint64_t t_35a0 = sub_100d93044(t_3488, (t_3584 == s0 ? t_3494 + x0 : t_3584), s0, (frame + 0x0) - 0x10 - 0x10 + (*(uint32_t *)(v8_3150 + 0xc)), (frame + 0x0) - 0x10 - 0x10 + (*(uint32_t *)(v8_3150 + 0xc)), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0xc));  /* 0x100d035a0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = s0;  /* 0x100d035a8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x8) = s0;  /* 0x100d035a8 */
    /* ldr s0, [x28 + 0x2c] (untracked base) */
    /* ldr s2, [x28 + 0x38] (untracked base) */
    /* 0x100d035b4: fsub s0, s0, s2 */
    /* 0x100d035b8: fsub s0, s0, s8 */
    /* 0x100d035bc: fcmp s1, s0 */
    /* 0x100d035c0: fcsel s0, s1, s0, mi */
    *(uint64_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0)) = *(uint64_t *)((t_3494 + x0) + 0x260);  /* 0x100d035cc */
    /* 0x100d035d0: fmov d1, x8 */
    /* 0x100d035dc: fadd v0.2s, v2.2s, v1.2s */
    *(uint64_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08);  /* 0x100d035e0 */
    uint64_t t_35f8 = sub_100d8a110(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08), *(uint32_t *)(v8_3308 + 0x4), s0, (frame + 0x0) - 0x10 - 0x10 + (*(uint32_t *)(v8_3150 + 0xc)), (frame + 0x0) - 0x10 - 0x10 + (*(uint32_t *)(v8_3150 + 0xc)), *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0xc));  /* 0x100d035f8 */
    uint64_t v2_3600 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + (*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x8));  /* 0x100d03600 */
    uint64_t t_3618 = sub_100d9350c(a0, ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0), v2_3600, t_3488, (t_3584 == s0 ? t_3494 + x0 : t_3584), (frame + 0x0) - 0x10 - 0x10 - 0x10);  /* 0x100d03618 */
    uint64_t t_3620 = sub_100d8a5ac(*(uint32_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0) + 0x8), ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2298)) + 0x70)) < 0 ? 1 : 0), v2_3600, t_3488, (t_3584 == s0 ? t_3494 + x0 : t_3584), (frame + 0x0) - 0x10 - 0x10 - 0x10);  /* 0x100d03620 */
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
    *(uint64_t *)(0x40490fdb) = *(uint32_t *)((t_3494 + x0) + 0x264);  /* 0x100d0366c */
    *(uint64_t *)(0x40490fdb + 0x8) = *(uint32_t *)((t_3494 + x0) + 0x264);  /* 0x100d0366c */
    /* ldr s0, [x28 + 0x38] (untracked base) */
    /* 0x100d0367c: fadd s1, s12, s0 */
    /* 0x100d03680: fadd s0, s10, s4 */
    *(uint64_t *)(frame + 0x154) = ((t_3494 + x0) < 0 ? 1 : 0);  /* 0x100d03684 */
    if (((t_3494 + x0) < 0 ) goto L_100d0369c;  /* 0x100d03694 */
    goto L_100d03698;  /* 0x100d03694 */
    goto L_100d036bc;  /* 0x100d03698 */
L_100d0369c:;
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
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10) = s0;  /* 0x100d036d8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = s0;  /* 0x100d036d8 */
    uint64_t t_36e8 = sub_100c5aa94(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8), *(uint32_t *)(a0 + 0x34), *(uint32_t *)(a0 + 0x34), 0x40490fdb, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10);  /* 0x100d036e8 */
    *(uint64_t *)(frame + 0x134) = ((t_3584 == s0 ? t_3494 + x0 : t_3584) + s0 < (t_3494 + x0) ? 1 : 0);  /* 0x100d036fc */
    if (((t_3584 == s0 ? t_3494 + x0 : t_3584) + s0 < (t_3494 + x0) ) goto L_100d03710;  /* 0x100d0370c */
    goto L_100d033b0;  /* 0x100d0370c */
    goto L_100d03570;  /* 0x100d03710 */
L_100d03714:;
    *(uint64_t *)(frame + 0x1a4) = (*(uint32_t *)(v8_3150 + 0xc)) & s0;  /* 0x100d0371c */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x34)) + 0x20)) + (*(uint32_t *)(v8_3150 + 0xc)) & s0));  /* unresolved indirect jump */  /* 0x100d03730 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100d03734 */
    *(uint64_t *)(frame + 0x38) = s0;  /* 0x100d03740 */
    *(uint64_t *)(frame + 0x1d4) = (a2 > s0 ? 1 : 0);  /* 0x100d03750 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x34)) + 0x50)) + (a2 > s0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d03760 */
    uint64_t t_3764 = sub_100dbebf0(t_36e8, *(uint32_t *)(a0 + 0x34), *(uint32_t *)(a0 + 0x34), 0x40490fdb, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10);  /* 0x100d03764 */
    uint64_t t_3768 = sub_100dbebf0(t_3764, *(uint32_t *)(a0 + 0x34), *(uint32_t *)(a0 + 0x34), 0x40490fdb, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10);  /* 0x100d03768 */
    /* 0x100d0377c: smaddl x8, w8, w9, x10 */
    /* 0x100d03780: ccmp x8, x11, #2, ge */
    *(uint64_t *)(frame + 0x1c4) = ((*(int16_t *)((t_3584 == s0 ? t_3494 + x0 : t_3584) + 0x21e)) >= s0 ? 1 : 0);  /* 0x100d03788 */
    uint64_t v9_3790 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x34)) + 0x40)) + ((*(int16_t *)((t_3584 == s0 ? t_3494 + x0 : t_3584) + 0x21e)) >= s0 ? 1 : 0));  /* 0x100d03790 */
    goto *(v9_3790);  /* unresolved indirect jump */  /* 0x100d03798 */
    /* 0x100d037a4: fsub s0, s1, s0 */
    /* 0x100d037a8: fcmp s0, #0.0 */
    /* 0x100d037ac: movi d1, #0000000000000000 */
    /* 0x100d037b0: fcsel s0, s1, s0, ls */
    *(uint64_t *)((*(uint64_t *)((t_3584 == s0 ? t_3494 + x0 : t_3584) + 0x10)) + 0xc) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xd08);  /* 0x100d037b8 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d03808;  /* 0x100d037d0 */
L_100d037d4:;
    return t_3768;  /* 0x100d03800 */
    uint64_t t_3804 = sub_1017c8624(t_3768, *(uint32_t *)(a0 + 0x34), *(uint32_t *)(a0 + 0x34), 0x40490fdb, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10);  /* 0x100d03804 */
L_100d03808:;
    ___stack_chk_fail(t_3804, *(uint32_t *)(a0 + 0x34), *(uint32_t *)(a0 + 0x34));  /* 0x100d03808 */
    uint64_t t_380c = sub_1017c8164(0, *(uint32_t *)(a0 + 0x34), *(uint32_t *)(a0 + 0x34), 0x40490fdb, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10);  /* 0x100d0380c */
}

// ---- 0x100d03810..0x100d03950 (80 insns) ----
uint64_t sub_100d03810(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_3854;
L_100d03810:;
    *(uint64_t *)(frame + 0x24) = 0x101d92620;  /* 0x100d03834 */
    uint64_t t_3854 = sub_100d03950((*(uint64_t *)(0x1020f86a0)) + 0x26e8, (a1 sbfiz 0x4) + 0x14, a2, a3, a4, a5);  /* 0x100d03854 */
    *(uint64_t *)(t_3854) = 0;  /* 0x100d03858 */
    *(uint64_t *)(t_3854 + 0x8) = 0;  /* 0x100d03858 */
    *(uint64_t *)(t_3854 + 0x10) = 0;  /* 0x100d0385c */
    *(uint64_t *)(frame + 0x20) = (a1 > 0x0 ? 1 : 0);  /* 0x100d03868 */
    *(uint64_t *)(frame + 0x14) = 0x101d898c0;  /* 0x100d0387c */
    *(uint64_t *)(frame + 0x10) = 0x628;  /* 0x100d03884 */
    *(uint64_t *)(frame + 0x4) = 0x101d92630;  /* 0x100d03890 */
    if ((a1 > 0x0 ) goto L_100d0389c;  /* 0x100d03898 */
    goto L_100d0392c;  /* 0x100d03898 */
    *(uint64_t *)(t_3854 + 0x14) = 0;  /* 0x100d038a4 */
    *(uint64_t *)((t_3854 + 0x14) + 0x8) = -1;  /* 0x100d038ac */
    *(uint16_t *)((t_3854 + 0x14) + 0xc) = 0xffff;  /* 0x100d038b4 */
    *(uint8_t *)((t_3854 + 0x14) + 0xe) = (*(uint8_t *)((t_3854 + 0x14) + 0xe)) & 0xe0 | 0xc;  /* 0x100d038c4 */
    *(uint64_t *)(frame + 0x0) = (0x1 == a1 ? 1 : 0);  /* 0x100d038d8 */
    if ((0x1 == a1 ) goto L_100d0392c;  /* 0x100d038e8 */
    goto L_100d038ec;  /* 0x100d038e8 */
    *(uint64_t *)((t_3854 + 0x14) + 0x10) = 0;  /* 0x100d038ec */
    *(uint64_t *)((t_3854 + 0x14) + 0x10 + 0x8) = -1;  /* 0x100d038f0 */
    *(uint16_t *)((t_3854 + 0x14) + 0x10 + 0xc) = 0xffff;  /* 0x100d038f4 */
    *(uint8_t *)((t_3854 + 0x14) + 0x10 + 0xe) = (*(uint8_t *)((t_3854 + 0x14) + 0x10 + 0xe)) & 0xe0 | 0xc;  /* 0x100d03904 */
    *(uint64_t *)(frame + 0x0) = (0x2 == a1 ? 1 : 0);  /* 0x100d03918 */
    if ((0x2 == a1 ) goto L_100d0392c;  /* 0x100d03928 */
    goto L_100d038ec;  /* 0x100d03928 */
    *(uint64_t *)(t_3854) = a0;  /* 0x100d0392c */
    *(uint16_t *)(t_3854 + 0xc) = a1;  /* 0x100d03930 */
    *(uint16_t *)(t_3854 + 0xe) = a1;  /* 0x100d03934 */
    *(uint8_t *)(t_3854 + 0x10) = 0x1;  /* 0x100d0393c */
    return t_3854;  /* 0x100d0394c */
}

// ---- 0x100d03950..0x100d03ab0 (88 insns) ----
uint64_t sub_100d03950(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_3a48;
    uint64_t t_3a78;
    uint64_t t_3a80;
    uint64_t v24_3a40;
L_100d03950:;
    *(uint64_t *)(frame + 0x64) = 0x101d92640;  /* 0x100d03978 */
    *(uint64_t *)(frame + 0x60) = ((a1 & 0x7) + (a1 | 0x7) < (*(uint32_t *)(a0)) + (a1 & 0x7) + (a1 | 0x7) & 0xfffffffc ? 1 : 0);  /* 0x100d039ac */
    *(uint64_t *)(frame + 0x54) = 0x101d898c0;  /* 0x100d039b0 */
    *(uint64_t *)(frame + 0x50) = 0x630;  /* 0x100d039b8 */
    *(uint64_t *)(frame + 0x44) = 0x101d92650;  /* 0x100d039c4 */
    *(uint64_t *)(frame + 0x34) = 0x101d898c0;  /* 0x100d039c8 */
    *(uint64_t *)(frame + 0x30) = 0x62d;  /* 0x100d039d0 */
    *(uint64_t *)(frame + 0x24) = 0x101d92660;  /* 0x100d039dc */
    *(uint64_t *)(frame + 0x14) = 0x101d898c0;  /* 0x100d039e0 */
    *(uint64_t *)(frame + 0x10) = 0x62f;  /* 0x100d039e8 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100d039ec */
    *(uint64_t *)(frame + 0x0) = 0x630;  /* 0x100d039f0 */
    if (((a1 & 0x7) + (a1 | 0x7) < (*(uint32_t *)(a0)) + (a1 & 0x7) + (a1 | 0x7) & 0xfffffffc ) goto L_100d03a04;  /* 0x100d039f8 */
    goto L_100d039fc;  /* 0x100d039f8 */
    goto L_100d03a8c;  /* 0x100d03a00 */
L_100d03a04:;
    *(uint64_t *)(frame + 0x40) = ((a1 & 0x7) + (a1 | 0x7) == 0x0 ? 1 : 0);  /* 0x100d03a0c */
    if (((a1 & 0x7) + (a1 | 0x7) == 0x0 ) goto L_100d03a38;  /* 0x100d03a1c */
    goto L_100d03a20;  /* 0x100d03a1c */
    goto L_100d03a3c;  /* 0x100d03a34 */
L_100d03a38:;
L_100d03a3c:;
    uint64_t v24_3a40 = (0x8 > (*(uint32_t *)(a0)) + (a1 & 0x7) + (a1 | 0x7) & 0xfffffffc ? 0x8 : (*(uint32_t *)(a0)) + (a1 & 0x7) + (a1 | 0x7) & 0xfffffffc);  /* 0x100d03a40 */
    uint64_t t_3a48 = sub_100d7dc8c(v24_3a40, a1, a2, a3, a4, a5);  /* 0x100d03a48 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d03a5c */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d03a84;  /* 0x100d03a6c */
    goto L_100d03a70;  /* 0x100d03a6c */
    uint64_t t_3a78 = (uint64_t)_memcpy(t_3a48, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0));  /* 0x100d03a78 */
    uint64_t t_3a80 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100d03a80 */
    *(uint64_t *)(a0 + 0x4) = v24_3a40;  /* 0x100d03a88 */
L_100d03a8c:;
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + (a1 & 0x7) + (a1 | 0x7) & 0xfffffffc;  /* 0x100d03a8c */
    return t_3a48 + (*(uint32_t *)(a0));  /* 0x100d03aac */
}

// ---- 0x100d03ab0..0x100d03bc0 (68 insns) ----
uint64_t sub_100d03ab0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_3b60;
L_100d03ab0:;
    *(uint64_t *)(frame + 0x34) = 0x101d92670;  /* 0x100d03ad8 */
    /* ldr x8, [x20 + 0x26f0] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == 0x0 ? 1 : 0);  /* 0x100d03af8 */
    *(uint64_t *)(frame + 0x24) = 0x101d898c0;  /* 0x100d03b04 */
    *(uint64_t *)(frame + 0x20) = 0x632;  /* 0x100d03b0c */
    *(uint64_t *)(frame + 0x14) = 0x101d92680;  /* 0x100d03b18 */
    *(uint64_t *)(frame + 0x4) = 0x101d92690;  /* 0x100d03b24 */
    if ((x0 == 0x0 ) goto L_100d03bac;  /* 0x100d03b2c */
    goto L_100d03b30;  /* 0x100d03b2c */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(x0 + 0x4)) == a0 ? 1 : 0);  /* 0x100d03b44 */
    if (((*(uint32_t *)(x0 + 0x4)) == a0 ) goto L_100d03bac;  /* 0x100d03b58 */
    goto L_100d03b5c;  /* 0x100d03b58 */
    uint64_t t_3b60 = sub_100d03bc0(x20 + 0x26e8, x0 + 0x4, a2, a3, a4, a5);  /* 0x100d03b60 */
    *(uint64_t *)(frame + 0x0) = (t_3b60 == 0x0 ? 1 : 0);  /* 0x100d03b74 */
    if ((t_3b60 == 0x0 ) goto L_100d03bac;  /* 0x100d03b84 */
    goto L_100d03b88;  /* 0x100d03b84 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(t_3b60)) == a0 ? 1 : 0);  /* 0x100d03b94 */
    if (((*(uint32_t *)(t_3b60)) == a0 ) goto L_100d03bac;  /* 0x100d03ba8 */
    goto L_100d03b5c;  /* 0x100d03ba8 */
    return t_3b60;  /* 0x100d03bbc */
}

// ---- 0x100d03bc0..0x100d03ca8 (58 insns) ----
uint64_t sub_100d03bc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_3ca0;
    uint64_t t_3ca4;
    uint64_t v10_3c68;
L_100d03bc0:;
    *(uint64_t *)(frame + 0x34) = 0x101d926a0;  /* 0x100d03bd8 */
    /* 0x100d03be8: ccmp x10, x1, #0, ne */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x8)) > 0x0 ? 1 : 0);  /* 0x100d03bf0 */
    *(uint64_t *)(frame + 0x24) = 0x101d926b0;  /* 0x100d03c00 */
    *(uint64_t *)(frame + 0x14) = 0x101d926c0;  /* 0x100d03c0c */
    *(uint64_t *)(frame + 0x4) = 0x101d926d0;  /* 0x100d03c18 */
    if (((*(uint64_t *)(a0 + 0x8)) > 0x0 ) goto L_100d03ca0;  /* 0x100d03c20 */
    goto L_100d03c24;  /* 0x100d03c20 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)) > a1 ? 1 : 0);  /* 0x100d03c34 */
    if (((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)) > a1 ) goto L_100d03c48;  /* 0x100d03c44 */
    goto L_100d03ca0;  /* 0x100d03c44 */
    *(uint64_t *)(frame + 0x10) = ((a1 + (*(int32_t *)(a1 + -0x4))) == (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)) + 0x4 ? 1 : 0);  /* 0x100d03c60 */
    uint64_t v10_3c68 = dispatch_table_101d926c0[((a1 + (*(int32_t *)(a1 + -0x4))) == (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)) + 0x4 ? 1 : 0)];  /* 0x100d03c68 */
    goto *(v10_3c68);  /* unresolved indirect jump */  /* 0x100d03c70 */
    *(uint64_t *)(frame + 0x0) = ((a1 + (*(int32_t *)(a1 + -0x4))) < (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)) ? 1 : 0);  /* 0x100d03c7c */
    if (((a1 + (*(int32_t *)(a1 + -0x4))) < (*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)) ) goto L_100d03c94;  /* 0x100d03c90 */
    goto L_100d03ca4;  /* 0x100d03c90 */
    return a1 + (*(int32_t *)(a1 + -0x4));  /* 0x100d03c9c */
    uint64_t t_3ca0 = sub_1017c98a4(a1 + (*(int32_t *)(a1 + -0x4)), a1, a2, a3, a4, a5);  /* 0x100d03ca0 */
    uint64_t t_3ca4 = sub_1017c94a0(t_3ca0, a1, a2, a3, a4, a5);  /* 0x100d03ca4 */
}

// ---- 0x100d03ca8..0x100d03dc0 (70 insns) ----
uint64_t sub_100d03ca8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_3db8;
    uint64_t t_3dbc;
    uint64_t v9_3d64;
    uint64_t v9_3d88;
L_100d03ca8:;
    *(uint64_t *)(frame + 0x44) = 0x101d926e0;  /* 0x100d03cc4 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0 + 0x64)) == (-1) ? 1 : 0);  /* 0x100d03cd8 */
    *(uint64_t *)(frame + 0x34) = 0x101d926f0;  /* 0x100d03ce8 */
    *(uint64_t *)(frame + 0x24) = 0x101d92700;  /* 0x100d03cf4 */
    *(uint64_t *)(frame + 0x14) = 0x101d92710;  /* 0x100d03d00 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100d03d0c */
    *(uint64_t *)(frame + 0x0) = 0x641;  /* 0x100d03d14 */
    if (((*(uint32_t *)(a0 + 0x64)) == (-1) ) goto L_100d03da8;  /* 0x100d03d1c */
    goto L_100d03d20;  /* 0x100d03d1c */
    /* 0x100d03d34: ccmp w10, w9, #4, ge */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0x64)) <= 0x4 ? 1 : 0);  /* 0x100d03d3c */
    if (((*(uint32_t *)(a0 + 0x64)) <= 0x4 ) goto L_100d03db8;  /* 0x100d03d4c */
    goto L_100d03d50;  /* 0x100d03d4c */
    uint64_t v9_3d64 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26f0)) + (*(uint32_t *)(a0 + 0x64)))) == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d03d64 */
    *(uint64_t *)(frame + 0x20) = v9_3d64;  /* 0x100d03d68 */
    goto *(dispatch_101d92700[v9_3d64]);  /* table 101d92700, 64 entries; first: 0x100d03dbc, 0x100d03d7c, 0x100d03da8, 0x100d03da0, 0x100d03e0c, 0x100d03e1c ... */  /* 0x100d03d78 */
    uint64_t v9_3d88 = ((*(uint32_t *)(a0 + 0x6c)) > (*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26f0)) + (*(uint32_t *)(a0 + 0x64)) + 0xe)) ? 1 : 0);  /* 0x100d03d88 */
    *(uint64_t *)(frame + 0x10) = v9_3d88;  /* 0x100d03d8c */
    goto *(dispatch_101d92710[v9_3d88]);  /* table 101d92710, 64 entries; first: 0x100d03da8, 0x100d03da0, 0x100d03e0c, 0x100d03e1c, 0x100d03f10, 0x100d03e84 ... */  /* 0x100d03d9c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26f0)) + (*(uint32_t *)(a0 + 0x64))) = 0;  /* 0x100d03da0 */
    return 0x0;  /* 0x100d03db4 */
    uint64_t t_3db8 = sub_1017ca350(0x0, a1, a2, a3, a4, a5);  /* 0x100d03db8 */
    uint64_t t_3dbc = sub_1017c9d80(t_3db8, a1, a2, a3, a4, a5);  /* 0x100d03dbc */
}

// ---- 0x100d03dc0..0x100d03e20 (24 insns) ----
uint64_t sub_100d03dc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_3e1c;
L_100d03dc0:;
    *(uint64_t *)(frame + 0x4) = 0x101d92720;  /* 0x100d03dd8 */
    /* 0x100d03de8: ccmp x10, x1, #0, ne */
    /* 0x100d03df4: ccmp x10, x1, #0, ls */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) <= 0x0 ? 1 : 0);  /* 0x100d03dfc */
    if (((*(uint64_t *)(a0 + 0x8)) <= 0x0 ) goto L_100d03e1c;  /* 0x100d03e08 */
    goto L_100d03e0c;  /* 0x100d03e08 */
    return a1 - (*(uint64_t *)(a0 + 0x8));  /* 0x100d03e18 */
    uint64_t t_3e1c = sub_1017ca86c(a1 - (*(uint64_t *)(a0 + 0x8)), a1, a2, a3, a4, a5);  /* 0x100d03e1c */
}

// ---- 0x100d03e20..0x100d03fb4 (101 insns) ----
uint64_t sub_100d03e20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_3f44;
    uint64_t t_3fa0;
L_100d03e20:;
    *(uint64_t *)(frame + 0x68) = 0x101d92730;  /* 0x100d03e3c */
    *(uint64_t *)(frame + 0x64) = ((*(uint32_t *)(0x102080f38)) == 0x0 ? 1 : 0);  /* 0x100d03e64 */
    *(uint64_t *)(frame + 0x58) = 0x101d898c0;  /* 0x100d03e68 */
    *(uint64_t *)(frame + 0x54) = 0x645;  /* 0x100d03e70 */
    if (((*(uint32_t *)(0x102080f38)) == 0x0 ) goto L_100d03e84;  /* 0x100d03e80 */
    goto L_100d03f10;  /* 0x100d03e80 */
    *(uint8_t *)(0x101d7ecbc) = 0x54;  /* 0x100d03e98 */
    *(uint8_t *)(0x101d7ecbc + 0x1) = 0x61;  /* 0x100d03ea8 */
    *(uint8_t *)(0x101d7ecbc + 0x2) = 0x62;  /* 0x100d03eb8 */
    *(uint8_t *)(0x101d7ecbc + 0x3) = 0x95;  /* 0x100d03ed0 */
    *(uint8_t *)(0x101d7ecbc + 0x4) = 0x56;  /* 0x100d03ef0 */
    *(uint8_t *)(0x101d7ecbc + 0x5) = 0xe1 | (0x1e & ~ 0xe1);  /* 0x100d03f0c */
    *(uint64_t *)(0x102080f38) = 0x1;  /* 0x100d03f14 */
    /* 0x100d03f24: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x38) = q0;  /* 0x100d03f28 */
    *(uint64_t *)(frame + 0x28) = q0;  /* 0x100d03f2c */
    *(uint64_t *)(frame + 0x18) = q0;  /* 0x100d03f30 */
    *(uint64_t *)(frame + 0x8) = q0;  /* 0x100d03f34 */
    *(uint64_t *)(frame + 0x0) = 0x101d7ecbc;  /* 0x100d03f38 */
    uint64_t t_3f44 = sub_100d8078c(0x101d7ecbc, 0x0, 0x0, a3, a4, a5);  /* 0x100d03f44 */
    *(uint64_t *)(frame + 0x8) = t_3f44;  /* 0x100d03f48 */
    *(uint64_t *)(frame + 0x10) = 0x100d03fb4;  /* 0x100d03f58 */
    *(uint64_t *)(frame + 0x20) = 0x100d04110;  /* 0x100d03f68 */
    *(uint64_t *)(frame + 0x28) = 0x100d04464;  /* 0x100d03f78 */
    *(uint64_t *)(frame + 0x30) = 0x100d05178;  /* 0x100d03f88 */
    *(uint64_t *)(frame + 0x38) = 0x100d05278;  /* 0x100d03f98 */
    uint64_t t_3fa0 = sub_100d9a838(frame + 0x0, 0x0, 0x0, a3, a4, a5);  /* 0x100d03fa0 */
    return t_3fa0;  /* 0x100d03fb0 */
}

// ---- 0x100d03fb4..0x100d04110 (87 insns) ----
uint64_t sub_100d03fb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_405c;
    uint64_t t_40f4;
L_100d03fb4:;
    *(uint64_t *)(frame + 0x64) = 0x101d92740;  /* 0x100d03fd8 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0 + 0x22c8)) == 0x0 ? 1 : 0);  /* 0x100d03fe8 */
    *(uint64_t *)(frame + 0x54) = 0x101d898c0;  /* 0x100d03ff8 */
    *(uint64_t *)(frame + 0x50) = 0x64a;  /* 0x100d04000 */
    *(uint64_t *)(frame + 0x44) = 0x101d92750;  /* 0x100d0400c */
    *(uint64_t *)(frame + 0x34) = 0x101d898c0;  /* 0x100d04010 */
    *(uint64_t *)(frame + 0x30) = 0x649;  /* 0x100d04018 */
    *(uint64_t *)(frame + 0x24) = 0x101d92760;  /* 0x100d04024 */
    *(uint64_t *)(frame + 0x14) = 0x101d898c0;  /* 0x100d04028 */
    *(uint64_t *)(frame + 0x10) = 0x64c;  /* 0x100d04030 */
    *(uint64_t *)(frame + 0x4) = 0x101d92770;  /* 0x100d0403c */
    if (((*(uint32_t *)(a0 + 0x22c8)) == 0x0 ) goto L_100d040cc;  /* 0x100d04044 */
    goto L_100d04048;  /* 0x100d04044 */
L_100d04054:;
    uint64_t t_405c = sub_100d0fb04(a0 + 0x22b8, 0x0, a2, a3, a4, a5);  /* 0x100d0405c */
    *(uint64_t *)(frame + 0x20) = (t_405c == 0x0 ? 1 : 0);  /* 0x100d04068 */
    if ((t_405c == 0x0 ) goto L_100d040a4;  /* 0x100d04078 */
    goto L_100d0407c;  /* 0x100d04078 */
    *(uint64_t *)(t_405c + 0x64) = -1;  /* 0x100d0407c */
    *(uint64_t *)(frame + 0x0) = (0x1 == (*(uint32_t *)(a0 + 0x22c8)) ? 1 : 0);  /* 0x100d04090 */
    if ((0x1 == (*(uint32_t *)(a0 + 0x22c8)) ) goto L_100d040cc;  /* 0x100d040a0 */
    goto L_100d040c8;  /* 0x100d040a0 */
    *(uint64_t *)(frame + 0x0) = (0x2 == (*(uint32_t *)(a0 + 0x22c8)) ? 1 : 0);  /* 0x100d040b4 */
    if ((0x2 == (*(uint32_t *)(a0 + 0x22c8)) ) goto L_100d040cc;  /* 0x100d040c4 */
    goto L_100d040c8;  /* 0x100d040c4 */
    goto L_100d04054;  /* 0x100d040c8 */
L_100d040cc:;
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(a0 + 0x26f0)) == 0x0 ? 1 : 0);  /* 0x100d040d8 */
    if (((*(uint64_t *)(a0 + 0x26f0)) == 0x0 ) goto L_100d040fc;  /* 0x100d040e8 */
    goto L_100d040ec;  /* 0x100d040e8 */
    /* 0x100d040ec: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x26e8) = d0;  /* 0x100d040f0 */
    uint64_t t_40f4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x26f0), 0x0, a2, a3, a4, a5);  /* 0x100d040f4 */
    *(uint64_t *)(a0 + 0x26f0) = 0;  /* 0x100d040f8 */
    return t_40f4;  /* 0x100d0410c */
}

// ---- 0x100d04110..0x100d04464 (213 insns) ----
uint64_t sub_100d04110(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_42fc;
    uint64_t t_4324;
    uint64_t t_444c;
L_100d04110:;
    *(uint64_t *)(frame + 0xb8) = 0x101d92780;  /* 0x100d04138 */
    *(uint64_t *)(frame + 0xb4) = ((*(uint32_t *)(0x102080f3c)) == 0x0 ? 1 : 0);  /* 0x100d04160 */
    *(uint64_t *)(frame + 0xa8) = 0x101d898c0;  /* 0x100d04164 */
    *(uint64_t *)(frame + 0xa4) = 0x64e;  /* 0x100d0416c */
    *(uint64_t *)(frame + 0x98) = 0x101d92790;  /* 0x100d04178 */
    *(uint64_t *)(frame + 0x88) = 0x101d927a0;  /* 0x100d04184 */
    *(uint64_t *)(frame + 0x78) = 0x101d927b0;  /* 0x100d04190 */
    *(uint64_t *)(frame + 0x68) = 0x101d927c0;  /* 0x100d0419c */
    *(uint64_t *)(frame + 0x58) = 0x101d898c0;  /* 0x100d041a0 */
    *(uint64_t *)(frame + 0x54) = 0x653;  /* 0x100d041a8 */
    *(uint64_t *)(frame + 0x48) = 0x101d927d0;  /* 0x100d041b4 */
    *(uint64_t *)(frame + 0x38) = 0x101d898c0;  /* 0x100d041b8 */
    *(uint64_t *)(frame + 0x34) = 0x657;  /* 0x100d041c0 */
    *(uint64_t *)(frame + 0x28) = 0x101d898c0;  /* 0x100d041c4 */
    *(uint64_t *)(frame + 0x24) = 0x656;  /* 0x100d041cc */
    *(uint64_t *)(frame + 0x18) = 0x101d898c0;  /* 0x100d041d0 */
    *(uint64_t *)(frame + 0x14) = 0x657;  /* 0x100d041d4 */
    if (((*(uint32_t *)(0x102080f3c)) == 0x0 ) goto L_100d041e0;  /* 0x100d041dc */
    goto L_100d042c8;  /* 0x100d041dc */
    *(uint8_t *)(0x101d7eccc) = 0x30;  /* 0x100d041fc */
    *(uint8_t *)(0x101d7eccc + 0x1) = 0x84 | (0x53 & ~ 0xd4);  /* 0x100d0421c */
    *(uint8_t *)(0x101d7eccc + 0x2) = 0xffffff25;  /* 0x100d04228 */
    *(uint8_t *)(0x101d7eccc + 0x3) = 0x56;  /* 0x100d04248 */
    *(uint8_t *)(0x101d7eccc + 0x4) = 0x3a;  /* 0x100d04260 */
    *(uint8_t *)(0x101d7eccc + 0x5) = (0x23 & ~ 0x7b) | 0x58;  /* 0x100d0427c */
    *(uint8_t *)(0x101d7eccc + 0x6) = 0x2c;  /* 0x100d0428c */
    *(uint8_t *)(0x101d7eccc + 0x7) = 0x52;  /* 0x100d042a4 */
    *(uint8_t *)(0x101d7eccc + 0x8) = (0x23 & ~ 0x47) | 0x44;  /* 0x100d042b8 */
    *(uint8_t *)(0x101d7eccc + 0x9) = 0x0;  /* 0x100d042c4 */
    *(uint64_t *)(0x102080f3c) = 0x1;  /* 0x100d042cc */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100d042e8 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100d042ec */
    uint64_t t_42fc = (uint64_t)_sscanf(a2, 0x101d7eccc, a2);  /* 0x100d042fc */
    *(uint64_t *)(frame + 0x94) = (t_42fc < 0x2 ? 1 : 0);  /* 0x100d0430c */
    if ((t_42fc < 0x2 ) goto L_100d04438;  /* 0x100d0431c */
    goto L_100d04320;  /* 0x100d0431c */
    uint64_t t_4324 = sub_100d03ab0(0, 0x101d7eccc, a2, a3, a4, a5);  /* 0x100d04324 */
    *(uint64_t *)(frame + 0x84) = (t_4324 == 0x0 ? 1 : 0);  /* 0x100d04330 */
    if ((t_4324 == 0x0 ) goto L_100d04444;  /* 0x100d04340 */
    goto L_100d04344;  /* 0x100d04340 */
    *(uint64_t *)(frame + 0x74) = (0 > (*(int16_t *)(t_4324 + 0xe)) ? 1 : 0);  /* 0x100d04354 */
    if ((0 > (*(int16_t *)(t_4324 + 0xe)) ) goto L_100d04440;  /* 0x100d04364 */
    goto L_100d04368;  /* 0x100d04364 */
    *(uint64_t *)(t_4324) = 0;  /* 0x100d0436c */
    *(uint64_t *)(t_4324 + 0x8) = 0;  /* 0x100d0436c */
    *(uint64_t *)(t_4324 + 0x10) = 0;  /* 0x100d04370 */
    *(uint64_t *)(frame + 0x64) = ((*(int16_t *)(t_4324 + 0xe)) > 0x0 ? 1 : 0);  /* 0x100d0437c */
    if (((*(int16_t *)(t_4324 + 0xe)) > 0x0 ) goto L_100d04390;  /* 0x100d0438c */
    goto L_100d04420;  /* 0x100d0438c */
    *(uint64_t *)(t_4324 + 0x14) = 0;  /* 0x100d04398 */
    *(uint64_t *)((t_4324 + 0x14) + 0x8) = -1;  /* 0x100d043a0 */
    *(uint16_t *)((t_4324 + 0x14) + 0xc) = 0xffff;  /* 0x100d043a8 */
    *(uint8_t *)((t_4324 + 0x14) + 0xe) = (*(uint8_t *)((t_4324 + 0x14) + 0xe)) & 0xe0 | 0xc;  /* 0x100d043b8 */
    *(uint64_t *)(frame + 0x44) = (0x1 == (*(int16_t *)(t_4324 + 0xe)) ? 1 : 0);  /* 0x100d043cc */
    if ((0x1 == (*(int16_t *)(t_4324 + 0xe)) ) goto L_100d04420;  /* 0x100d043dc */
    goto L_100d043e0;  /* 0x100d043dc */
    *(uint64_t *)((t_4324 + 0x14) + 0x10) = 0;  /* 0x100d043e0 */
    *(uint64_t *)((t_4324 + 0x14) + 0x10 + 0x8) = -1;  /* 0x100d043e4 */
    *(uint16_t *)((t_4324 + 0x14) + 0x10 + 0xc) = 0xffff;  /* 0x100d043e8 */
    *(uint8_t *)((t_4324 + 0x14) + 0x10 + 0xe) = (*(uint8_t *)((t_4324 + 0x14) + 0x10 + 0xe)) & 0xe0 | 0xc;  /* 0x100d043f8 */
    *(uint64_t *)(frame + 0x44) = (0x2 == (*(int16_t *)(t_4324 + 0xe)) ? 1 : 0);  /* 0x100d0440c */
    if ((0x2 == (*(int16_t *)(t_4324 + 0xe)) ) goto L_100d04420;  /* 0x100d0441c */
    goto L_100d043e0;  /* 0x100d0441c */
    *(uint64_t *)(t_4324) = 0;  /* 0x100d04420 */
    *(uint16_t *)(t_4324 + 0xc) = 0;  /* 0x100d04424 */
    *(uint16_t *)(t_4324 + 0xe) = *(int16_t *)(t_4324 + 0xe);  /* 0x100d04428 */
    *(uint8_t *)(t_4324 + 0x10) = 0x1;  /* 0x100d04430 */
    goto L_100d04450;  /* 0x100d04434 */
L_100d04438:;
    goto L_100d04450;  /* 0x100d0443c */
L_100d04440:;
    *(uint64_t *)(0x0) = 0;  /* 0x100d04440 */
    uint64_t t_444c = sub_100d03810(0, 0, a2, a3, a4, a5);  /* 0x100d0444c */
L_100d04450:;
    return t_444c;  /* 0x100d04460 */
}

// ---- 0x100d04464..0x100d05178 (837 insns) ----
uint64_t sub_100d04464(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t t_4e24;
    uint64_t t_4e58;
    uint64_t t_4ec0;
    uint64_t t_4ee8;
    uint64_t t_4f40;
    uint64_t t_4f60;
    uint64_t t_4f90;
    uint64_t t_4fcc;
    uint64_t t_4ffc;
    uint64_t t_5034;
    uint64_t t_5064;
    uint64_t t_50a8;
    uint64_t t_50d8;
    uint64_t t_510c;
    uint64_t t_513c;
L_100d04464:;
    *(uint64_t *)(frame + 0x148) = 0x101d927e0;  /* 0x100d044a8 */
    *(uint64_t *)(frame + 0x144) = ((*(uint32_t *)(0x102080f40)) == 0x0 ? 1 : 0);  /* 0x100d044b8 */
    *(uint64_t *)(frame + 0x138) = 0x101d898c0;  /* 0x100d044cc */
    *(uint64_t *)(frame + 0x134) = 0x659;  /* 0x100d044d4 */
    *(uint64_t *)(frame + 0x128) = 0x101d927f0;  /* 0x100d044e0 */
    *(uint64_t *)(frame + 0x118) = 0x101d898c0;  /* 0x100d044e4 */
    *(uint64_t *)(frame + 0x114) = 0x66b;  /* 0x100d044ec */
    *(uint64_t *)(frame + 0x108) = 0x101d92800;  /* 0x100d044f8 */
    *(uint64_t *)(frame + 0xf8) = 0x101d92810;  /* 0x100d04504 */
    *(uint64_t *)(frame + 0xe8) = 0x101d92820;  /* 0x100d04510 */
    *(uint64_t *)(frame + 0xd8) = 0x101d92830;  /* 0x100d0451c */
    *(uint64_t *)(frame + 0xc8) = 0x101d898c0;  /* 0x100d04520 */
    *(uint64_t *)(frame + 0xc4) = 0x660;  /* 0x100d04528 */
    *(uint64_t *)(frame + 0xb8) = 0x101d92840;  /* 0x100d04534 */
    *(uint64_t *)(frame + 0xa8) = 0x101d898c0;  /* 0x100d04538 */
    *(uint64_t *)(frame + 0xa4) = 0x662;  /* 0x100d04540 */
    *(uint64_t *)(frame + 0x98) = 0x101d92850;  /* 0x100d0454c */
    *(uint64_t *)(frame + 0x88) = 0x101d898c0;  /* 0x100d04550 */
    *(uint64_t *)(frame + 0x84) = 0x664;  /* 0x100d04558 */
    *(uint64_t *)(frame + 0x78) = 0x101d92860;  /* 0x100d04564 */
    *(uint64_t *)(frame + 0x68) = 0x101d898c0;  /* 0x100d04568 */
    *(uint64_t *)(frame + 0x64) = 0x666;  /* 0x100d04570 */
    *(uint64_t *)(frame + 0x58) = 0x101d92870;  /* 0x100d0457c */
    *(uint64_t *)(frame + 0x48) = 0x101d898c0;  /* 0x100d04580 */
    *(uint64_t *)(frame + 0x44) = 0x668;  /* 0x100d04588 */
    *(uint64_t *)(frame + 0x38) = 0x101d92880;  /* 0x100d04594 */
    *(uint64_t *)(frame + 0x28) = 0x101d898c0;  /* 0x100d04598 */
    *(uint64_t *)(frame + 0x24) = 0x66a;  /* 0x100d045a0 */
    *(uint64_t *)(frame + 0x18) = 0x101d898c0;  /* 0x100d045a4 */
    *(uint64_t *)(frame + 0x14) = 0x66b;  /* 0x100d045a8 */
    if (((*(uint32_t *)(0x102080f40)) == 0x0 ) goto L_100d045b4;  /* 0x100d045b0 */
    goto L_100d04dc4;  /* 0x100d045b0 */
    *(uint8_t *)(0x101d7ed79) = 0x4f;  /* 0x100d045d0 */
    *(uint8_t *)(0x101d7ed79 + 0x1) = (0x41 & ~ 0x33) | 0x32;  /* 0x100d045ec */
    *(uint8_t *)(0x101d7ed79 + 0x2) = (0x74 & ~ 0x10) | 0x0;  /* 0x100d04608 */
    *(uint8_t *)(0x101d7ed79 + 0x3) = (0xed & ~ 0x12) | 0x12 ^ 0x9a;  /* 0x100d0462c */
    *(uint8_t *)(0x101d7ed79 + 0x4) = 0x72;  /* 0x100d0463c */
    *(uint8_t *)(0x101d7ed79 + 0x5) = 0x3d;  /* 0x100d04648 */
    *(uint8_t *)(0x101d7ed79 + 0x6) = 0x25;  /* 0x100d04658 */
    *(uint8_t *)(0x101d7ed79 + 0x7) = 0x64;  /* 0x100d04664 */
    *(uint8_t *)(0x101d7ed79 + 0x8) = 0x25;  /* 0x100d04670 */
    *(uint8_t *)(0x101d7ed79 + 0x9) = 0x6e;  /* 0x100d04680 */
    *(uint8_t *)(0x101d7ed79 + 0xa) = 0x0;  /* 0x100d04690 */
    *(uint8_t *)(0x101d7ed48) = 0x57;  /* 0x100d046b0 */
    *(uint8_t *)(0x101d7ed48 + 0x1) = (0xa & ~ 0xa6) | 0xa4 ^ 0xc9;  /* 0x100d046d4 */
    *(uint8_t *)(0x101d7ed48 + 0x2) = 0xe1;  /* 0x100d046ec */
    *(uint8_t *)(0x101d7ed48 + 0x3) = (0xb0 & ~ 0x28) | 0x8;  /* 0x100d0470c */
    *(uint8_t *)(0x101d7ed48 + 0x4) = 0x68;  /* 0x100d0471c */
    *(uint8_t *)(0x101d7ed48 + 0x5) = 0x74;  /* 0x100d0472c */
    *(uint8_t *)(0x101d7ed48 + 0x6) = 0x3d;  /* 0x100d0473c */
    *(uint8_t *)(0x101d7ed48 + 0x7) = 0x25;  /* 0x100d0474c */
    *(uint8_t *)(0x101d7ed48 + 0x8) = 0xeeeeee66;  /* 0x100d04758 */
    *(uint8_t *)(0x101d7ed48 + 0x9) = 0x25;  /* 0x100d04764 */
    *(uint8_t *)(0x101d7ed48 + 0xa) = (0x82 & ~ 0xfd) | 0x7d ^ 0x11111111;  /* 0x100d04784 */
    *(uint8_t *)(0x101d7ed48 + 0xb) = (0x38 & ~ 0x2f) | 0x7 ^ 0x17;  /* 0x100d047ac */
    *(uint8_t *)(0x101d7ed16) = 0x77;  /* 0x100d047cc */
    *(uint8_t *)(0x101d7ed16 + 0x1) = (0x53 & ~ 0x20) | 0x20;  /* 0x100d047e8 */
    *(uint8_t *)(0x101d7ed16 + 0x2) = (0xa | ~ 0x90) & 0xf5;  /* 0x100d047fc */
    *(uint8_t *)(0x101d7ed16 + 0x3) = 0x72;  /* 0x100d0480c */
    *(uint8_t *)(0x101d7ed16 + 0x4) = 0x69;  /* 0x100d04824 */
    *(uint8_t *)(0x101d7ed16 + 0x5) = 0x44;  /* 0x100d04830 */
    *(uint8_t *)(0x101d7ed16 + 0x6) = 0x3d;  /* 0x100d0483c */
    *(uint8_t *)(0x101d7ed16 + 0x7) = 0x30;  /* 0x100d0484c */
    *(uint8_t *)(0x101d7ed16 + 0x8) = 0x79;  /* 0x100d04864 */
    *(uint8_t *)(0x101d7ed16 + 0x9) = (0x4f & ~ 0x5c) | 0x10 ^ 0x36;  /* 0x100d04880 */
    *(uint8_t *)(0x101d7ed16 + 0xa) = 0x30;  /* 0x100d04890 */
    *(uint8_t *)(0x101d7ed16 + 0xb) = 0x38;  /* 0x100d048a0 */
    *(uint8_t *)(0x101d7ed16 + 0xc) = 0x58;  /* 0x100d048b0 */
    *(uint8_t *)(0x101d7ed16 + 0xd) = 0x7d;  /* 0x100d048c8 */
    *(uint8_t *)(0x101d7ed16 + 0xe) = (0xde & ~ 0x2e) | 0x20 ^ 0x9e;  /* 0x100d048e8 */
    /* 0x100d048f4: bfxil w0, w3, #0, #7 */
    *(uint8_t *)(0x101d7ed16 + 0xf) = 0x7f;  /* 0x100d048f8 */
    /* 0x100d04914: bfxil w0, w4, #0, #5 */
    *(uint8_t *)(0x101d7ed31) = 0x48;  /* 0x100d04918 */
    *(uint8_t *)(0x101d7ed31 + 0x1) = 0x69;  /* 0x100d04928 */
    *(uint8_t *)(0x101d7ed31 + 0x2) = (0x8 & ~ 0xe9) | 0xe1 ^ 0x85;  /* 0x100d04948 */
    *(uint8_t *)(0x101d7ed31 + 0x3) = (0x60 & ~ 0x14) | 0x14;  /* 0x100d04960 */
    *(uint8_t *)(0x101d7ed31 + 0x4) = 0x22222268;  /* 0x100d0496c */
    *(uint8_t *)(0x101d7ed31 + 0x5) = 0x3d;  /* 0x100d04980 */
    *(uint8_t *)(0x101d7ed31 + 0x6) = 0xde & (0xa9 | ~ 0x8c);  /* 0x100d0499c */
    *(uint8_t *)(0x101d7ed31 + 0x7) = 0x64;  /* 0x100d049a8 */
    *(uint8_t *)(0x101d7ed31 + 0x8) = (0x41 & ~ 0x64) | 0x24;  /* 0x100d049bc */
    /* 0x100d049cc: bfxil w12, w13, #0, #4 */
    *(uint8_t *)(0x101d7ed31 + 0x9) = 0x90;  /* 0x100d049d4 */
    *(uint8_t *)(0x101d7ed31 + 0xa) = 0x0;  /* 0x100d049e0 */
    *(uint8_t *)(0x101d7ed61) = 0x56;  /* 0x100d04a00 */
    *(uint8_t *)(0x101d7ed61 + 0x1) = 0x69;  /* 0x100d04a10 */
    *(uint8_t *)(0x101d7ed61 + 0x2) = 0x7f;  /* 0x100d04a24 */
    *(uint8_t *)(0x101d7ed61 + 0x3) = 0x69;  /* 0x100d04a34 */
    *(uint8_t *)(0x101d7ed61 + 0x4) = 0x62;  /* 0x100d04a40 */
    *(uint8_t *)(0x101d7ed61 + 0x5) = 0xbf & (0x42 | ~ 0x2e);  /* 0x100d04a60 */
    *(uint8_t *)(0x101d7ed61 + 0x6) = 0xde;  /* 0x100d04a78 */
    *(uint8_t *)(0x101d7ed61 + 0x7) = 0x3d;  /* 0x100d04a84 */
    *(uint8_t *)(0x101d7ed61 + 0x8) = (0xaf & ~ 0x44) | 0x40 ^ 0xce;  /* 0x100d04aa4 */
    *(uint8_t *)(0x101d7ed61 + 0x9) = 0x64;  /* 0x100d04ab4 */
    *(uint8_t *)(0x101d7ed61 + 0xa) = 0x25;  /* 0x100d04ac4 */
    *(uint8_t *)(0x101d7ed61 + 0xb) = 0x6e;  /* 0x100d04ad0 */
    *(uint8_t *)(0x101d7ed61 + 0xc) = (0xe4 & ~ 0xe4) | 0x0;  /* 0x100d04af4 */
    *(uint8_t *)(0x101d7ecfa) = 0x43;  /* 0x100d04b08 */
    *(uint8_t *)(0x101d7ecfa + 0x1) = 0x6f;  /* 0x100d04b18 */
    *(uint8_t *)(0x101d7ecfa + 0x2) = 0x6c;  /* 0x100d04b24 */
    *(uint8_t *)(0x101d7ecfa + 0x3) = 0x75;  /* 0x100d04b34 */
    *(uint8_t *)(0x101d7ecfa + 0x4) = 0x7d;  /* 0x100d04b48 */
    *(uint8_t *)(0x101d7ecfa + 0x5) = (0x91 & ~ 0xff) | 0x6e;  /* 0x100d04b64 */
    *(uint8_t *)(0x101d7ecfa + 0x6) = 0x20;  /* 0x100d04b70 */
    *(uint8_t *)(0x101d7ecfa + 0x7) = (0xd8 | ~ 0x2) & 0x27;  /* 0x100d04b88 */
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
    *(uint8_t *)(0x101d7ed90 + 0x6) = 0x83 | (0x7c & ~ 0xe7);  /* 0x100d04c64 */
    *(uint8_t *)(0x101d7ed90 + 0x7) = 0x35;  /* 0x100d04c7c */
    *(uint8_t *)(0x101d7ed90 + 0x8) = 0x63;  /* 0x100d04c88 */
    *(uint8_t *)(0x101d7ed90 + 0x9) = (0x86 | ~ 0x5c) & 0x7d;  /* 0x100d04ca4 */
    *(uint8_t *)(0x101d7ed90 + 0xa) = 0xef;  /* 0x100d04cc0 */
    *(uint8_t *)(0x101d7ed90 + 0xb) = 0xff;  /* 0x100d04cd4 */
    *(uint8_t *)(0x101d7ece2) = 0x52;  /* 0x100d04ce8 */
    *(uint8_t *)(0x101d7ece2 + 0x1) = 0x65;  /* 0x100d04cf8 */
    *(uint8_t *)(0x101d7ece2 + 0x2) = 0x66;  /* 0x100d04d04 */
    *(uint8_t *)(0x101d7ece2 + 0x3) = 0xffffff53;  /* 0x100d04d10 */
    *(uint8_t *)(0x101d7ece2 + 0x4) = 0x90 | (0x6c & ~ 0xf0);  /* 0x100d04d30 */
    *(uint8_t *)(0x101d7ece2 + 0x5) = 0x61;  /* 0x100d04d40 */
    *(uint8_t *)(0x101d7ece2 + 0x6) = 0xdb & (0xa5 | ~ 0xc9);  /* 0x100d04d60 */
    *(uint8_t *)(0x101d7ece2 + 0x7) = 0x65;  /* 0x100d04d78 */
    *(uint8_t *)(0x101d7ece2 + 0x8) = 0x1d;  /* 0x100d04d90 */
    *(uint8_t *)(0x101d7ece2 + 0x9) = 0xffffff25;  /* 0x100d04db0 */
    *(uint8_t *)(0x101d7ece2 + 0xa) = 0x66;  /* 0x100d04db4 */
    *(uint8_t *)(0x101d7ece2 + 0xb) = 0x6b;  /* 0x100d04dc0 */
    *(uint64_t *)(0x102080f40) = 0x1;  /* 0x100d04dc8 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100d04e04 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100d04e08 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100d04e0c */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100d04e10 */
    uint64_t t_4e24 = (uint64_t)_sscanf(a3, 0x101d7ece2, 0x42);  /* 0x100d04e24 */
    *(uint64_t *)(frame + 0x124) = (t_4e24 == 0x1 ? 1 : 0);  /* 0x100d04e34 */
    if ((t_4e24 == 0x1 ) goto L_100d04f10;  /* 0x100d04e44 */
    goto L_100d04e48;  /* 0x100d04e44 */
    uint64_t t_4e58 = (uint64_t)_sscanf(a3, 0x101d7ecfa, 0x42);  /* 0x100d04e58 */
    *(uint64_t *)(frame + 0x104) = (t_4e58 == 0x1 ? 1 : 0);  /* 0x100d04e68 */
    if ((t_4e58 == 0x1 ) goto L_100d04e7c;  /* 0x100d04e78 */
    goto L_100d04f18;  /* 0x100d04e78 */
    *(uint64_t *)(frame + 0xf4) = 0x0;  /* 0x100d04e84 */
    goto L_100d04e98;  /* dispatch[0] */  /* 0x100d04e94 */
    *(uint64_t *)(frame + 0xe4) = (0 < (*(int16_t *)(a2 + 0xc)) ? 1 : 0);  /* 0x100d04ea4 */
    if ((0 < (*(int16_t *)(a2 + 0xc)) ) goto L_100d04eb8;  /* 0x100d04eb4 */
    goto L_100d04f18;  /* 0x100d04eb4 */
    uint64_t t_4ec0 = sub_100d7e66c(a3 + 0, 0x101d7ecfa, 0x42, 0x101d7ed26, 0x8c, 0xe5);  /* 0x100d04ec0 */
    *(uint8_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100d04ec8 */
    *(uint16_t *)((a2 + 0) + 0x1c) = 0;  /* 0x100d04ed8 */
    uint64_t t_4ee8 = (uint64_t)_sscanf(t_4ec0, 0x101d7ed16, 0x42);  /* 0x100d04ee8 */
    *(uint64_t *)(frame + 0x104) = (t_4ee8 == 0x1 ? 1 : 0);  /* 0x100d04ef8 */
    if ((t_4ee8 == 0x1 ) goto L_100d04f38;  /* 0x100d04f08 */
    goto L_100d04f0c;  /* 0x100d04f08 */
    goto L_100d04f50;  /* 0x100d04f0c */
L_100d04f10:;
    *(uint64_t *)(a2 + 0x8) = 0;  /* 0x100d04f14 */
L_100d04f18:;
    return t_4ee8;  /* 0x100d04f34 */
    uint64_t t_4f40 = sub_100d7e66c(t_4ec0 + 0, 0x101d7ed16, 0x42, 0x101d7ed26, 0x8c, 0xe5);  /* 0x100d04f40 */
    *(uint64_t *)((a2 + 0) + 0x14 + 0x4) = 0;  /* 0x100d04f4c */
L_100d04f50:;
    uint64_t t_4f60 = (uint64_t)_sscanf(t_4f40, 0x101d7e000, 0x42);  /* 0x100d04f60 */
    *(uint64_t *)(frame + 0xf4) = (t_4f60 == 0 ? 1 : 0);  /* 0x100d04f70 */
    if ((t_4f60 == 0 ) goto L_100d04f88;  /* 0x100d04f80 */
    goto L_100d04f84;  /* 0x100d04f80 */
    goto L_100d04fbc;  /* 0x100d04f84 */
L_100d04f88:;
    uint64_t t_4f90 = sub_100d7e66c(t_4f40 + 0, 0x101d7e000, 0x42, 0x101d7ed26, 0x8c, 0xe5);  /* 0x100d04f90 */
    /* 0x100d04f9c: scvtf s0, s0 */
    *(uint64_t *)((a2 + 0) + 0x14) = 0;  /* 0x100d04fa0 */
    *(uint8_t *)((a2 + 0) + 0x14 + 0xe) = (*(uint8_t *)((a2 + 0) + 0x14 + 0xe)) & 0;  /* 0x100d04fac */
    *(uint64_t *)(a2 + 0x4) = (*(uint32_t *)(a2 + 0x4)) | 0;  /* 0x100d04fb8 */
L_100d04fbc:;
    uint64_t t_4fcc = (uint64_t)_sscanf(t_4f90, 0x101d7e000, 0x42);  /* 0x100d04fcc */
    *(uint64_t *)(frame + 0xe4) = (t_4fcc == 0 ? 1 : 0);  /* 0x100d04fdc */
    if ((t_4fcc == 0 ) goto L_100d04ff4;  /* 0x100d04fec */
    goto L_100d04ff0;  /* 0x100d04fec */
    goto L_100d05024;  /* 0x100d04ff0 */
L_100d04ff4:;
    uint64_t t_4ffc = sub_100d7e66c(t_4f90 + 0, 0x101d7e000, 0x42, 0x101d7ed26, 0x8c, 0xe5);  /* 0x100d04ffc */
    *(uint64_t *)((a2 + 0) + 0x14) = 0;  /* 0x100d05008 */
    *(uint8_t *)((a2 + 0) + 0x14 + 0xe) = (*(uint8_t *)((a2 + 0) + 0x14 + 0xe)) | 0;  /* 0x100d05014 */
    *(uint64_t *)(a2 + 0x4) = (*(uint32_t *)(a2 + 0x4)) | 0;  /* 0x100d05020 */
L_100d05024:;
    uint64_t t_5034 = (uint64_t)_sscanf(t_4ffc, 0x101d7e000, 0x42);  /* 0x100d05034 */
    *(uint64_t *)(frame + 0xd4) = (t_5034 == 0 ? 1 : 0);  /* 0x100d05044 */
    if ((t_5034 == 0 ) goto L_100d04f38;  /* 0x100d05054 */
    goto L_100d04f0c;  /* 0x100d05054 */
    goto L_100d05098;  /* 0x100d05058 */
L_100d0505c:;
    uint64_t t_5064 = sub_100d7e66c(t_4ffc + 0, 0x101d7e000, 0x42, 0x101d7ed26, 0x8c, 0xe5);  /* 0x100d05064 */
    *(uint8_t *)((a2 + 0) + 0x14 + 0xe) = 0x0 | (*(uint8_t *)((a2 + 0) + 0x14 + 0xe)) & 0;  /* 0x100d05088 */
    *(uint64_t *)(a2 + 0x4) = (*(uint32_t *)(a2 + 0x4)) | 0;  /* 0x100d05094 */
L_100d05098:;
    uint64_t t_50a8 = (uint64_t)_sscanf(t_5064, 0x101d7e000, 0x42);  /* 0x100d050a8 */
    *(uint64_t *)(frame + 0xc4) = (t_50a8 == 0 ? 1 : 0);  /* 0x100d050b8 */
    if ((t_50a8 == 0 ) goto L_100cecb64;  /* 0x100d050c8 */
    goto L_100cecb1c;  /* 0x100d050c8 */
    goto L_100d050f4;  /* 0x100d050cc */
L_100d050d0:;
    uint64_t t_50d8 = sub_100d7e66c(t_5064 + 0, 0x101d7e000, 0x42, 0x101d7ed26, 0x8c, 0xe5);  /* 0x100d050d8 */
    *(uint16_t *)((a2 + 0) + 0x14 + 0xa) = 0;  /* 0x100d050e4 */
    *(uint64_t *)(a2 + 0x4) = (*(uint32_t *)(a2 + 0x4)) | 0;  /* 0x100d050f0 */
L_100d050f4:;
    uint64_t t_510c = (uint64_t)_sscanf(t_50d8, 0x101d7e000, 0x42);  /* 0x100d0510c */
    *(uint64_t *)(frame + 0xa4) = (t_510c == 0 ? 1 : 0);  /* 0x100d0511c */
    if ((t_510c == 0 ) goto L_100cecb64;  /* 0x100d0512c */
    goto L_100cecb1c;  /* 0x100d0512c */
    goto L_100d04f18;  /* 0x100d05130 */
L_100d05134:;
    uint64_t t_513c = sub_100d7e66c(t_50d8 + 0, 0x101d7e000, 0x42, 0x101d7ed26, 0x8c, 0xe5);  /* 0x100d0513c */
    *(uint16_t *)((a2 + 0) + 0x14 + 0xc) = 0;  /* 0x100d05144 */
    *(uint8_t *)((a2 + 0) + 0x14 + 0xe) = (*(uint8_t *)((a2 + 0) + 0x14 + 0xe)) & 0 | (0 cinc 0);  /* 0x100d05164 */
    *(uint64_t *)(a2 + 0x4) = (*(uint32_t *)(a2 + 0x4)) | 0;  /* 0x100d05170 */
    goto L_100d04f18;  /* 0x100d05174 */
}

// ---- 0x100d05178..0x100d05278 (64 insns) ----
uint64_t sub_100d05178(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_5210;
L_100d05178:;
    *(uint64_t *)(frame + 0x44) = 0x101d92890;  /* 0x100d0519c */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0 + 0x22c8)) == 0x0 ? 1 : 0);  /* 0x100d051ac */
    *(uint64_t *)(frame + 0x34) = 0x101d898c0;  /* 0x100d051bc */
    *(uint64_t *)(frame + 0x30) = 0x66e;  /* 0x100d051c4 */
    *(uint64_t *)(frame + 0x24) = 0x101d928a0;  /* 0x100d051d0 */
    *(uint64_t *)(frame + 0x14) = 0x101d898c0;  /* 0x100d051d4 */
    *(uint64_t *)(frame + 0x10) = 0x670;  /* 0x100d051dc */
    *(uint64_t *)(frame + 0x4) = 0x101d928b0;  /* 0x100d051e8 */
    if (((*(uint32_t *)(a0 + 0x22c8)) == 0x0 ) goto L_100d05260;  /* 0x100d051f0 */
    goto L_100d051f4;  /* 0x100d051f0 */
L_100d05208:;
    uint64_t t_5210 = sub_100d0fb04(a0 + 0x22b8, 0x0, a2, a3, a4, a5);  /* 0x100d05210 */
    *(uint64_t *)(frame + 0x20) = (t_5210 == 0x0 ? 1 : 0);  /* 0x100d0521c */
    if ((t_5210 == 0x0 ) goto L_100d05238;  /* 0x100d0522c */
    goto L_100d05230;  /* 0x100d0522c */
    *(uint8_t *)(t_5210 + 0x23e) = 0x1;  /* 0x100d05230 */
    *(uint64_t *)(t_5210 + 0x64) = -1;  /* 0x100d05234 */
    *(uint64_t *)(frame + 0x0) = (0x1 == (*(uint32_t *)(a0 + 0x22c8)) ? 1 : 0);  /* 0x100d05248 */
    if ((0x1 == (*(uint32_t *)(a0 + 0x22c8)) ) goto L_100d05260;  /* 0x100d05258 */
    goto L_100d0525c;  /* 0x100d05258 */
    goto L_100d05208;  /* 0x100d0525c */
L_100d05260:;
    return t_5210;  /* 0x100d05274 */
}

// ---- 0x100d05278..0x100d06304 (1059 insns) ----
uint64_t sub_100d05278(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x380];
    uint64_t t_5e6c;
    uint64_t t_5eb0;
    uint64_t t_5ee4;
    uint64_t t_5f3c;
    uint64_t t_5f80;
    uint64_t t_5fc0;
    uint64_t t_6060;
    uint64_t t_6074;
    uint64_t t_60d8;
    uint64_t t_619c;
    uint64_t t_61a8;
    uint64_t t_6260;
    uint64_t t_6288;
    uint64_t v1_6258;
    uint64_t v8_60ac;
    uint64_t v8_6224;
    uint64_t v9_604c;
    uint64_t v9_6094;
    uint64_t v9_6148;
    uint64_t v9_616c;
    uint64_t v9_62dc;
L_100d05278:;
    *(uint64_t *)(frame + 0x18) = a1;  /* 0x100d052a0 */
    *(uint64_t *)(frame + 0x200) = 0x101d928c0;  /* 0x100d052b0 */
    *(uint64_t *)(frame + 0x1fc) = ((*(uint32_t *)(0x102080f44)) == 0x0 ? 1 : 0);  /* 0x100d052d0 */
    *(uint64_t *)(frame + 0x1f0) = 0x101d898c0;  /* 0x100d052dc */
    *(uint64_t *)(frame + 0x1ec) = 0x672;  /* 0x100d052e4 */
    *(uint64_t *)(frame + 0x1e0) = 0x101d928d0;  /* 0x100d052f0 */
    *(uint64_t *)(frame + 0x1d0) = 0x101d898c0;  /* 0x100d052f4 */
    *(uint64_t *)(frame + 0x1cc) = 0x675;  /* 0x100d052fc */
    *(uint64_t *)(frame + 0x1c0) = 0x101d928e0;  /* 0x100d05308 */
    *(uint64_t *)(frame + 0x1b0) = 0x101d928f0;  /* 0x100d05314 */
    *(uint64_t *)(frame + 0x1a0) = 0x101d898c0;  /* 0x100d05318 */
    *(uint64_t *)(frame + 0x19c) = 0x678;  /* 0x100d05320 */
    *(uint64_t *)(frame + 0x190) = 0x101d92900;  /* 0x100d0532c */
    *(uint64_t *)(frame + 0x180) = 0x101d898c0;  /* 0x100d05330 */
    *(uint64_t *)(frame + 0x17c) = 0x67b;  /* 0x100d05338 */
    *(uint64_t *)(frame + 0x170) = 0x101d898c0;  /* 0x100d0533c */
    *(uint64_t *)(frame + 0x16c) = 0x68e;  /* 0x100d05344 */
    *(uint64_t *)(frame + 0x160) = 0x101d92910;  /* 0x100d05350 */
    *(uint64_t *)(frame + 0x150) = 0x101d92920;  /* 0x100d0535c */
    *(uint64_t *)(frame + 0x140) = 0x101d92930;  /* 0x100d05368 */
    *(uint64_t *)(frame + 0x130) = 0x101d92940;  /* 0x100d05374 */
    *(uint64_t *)(frame + 0x120) = 0x101d898c0;  /* 0x100d05378 */
    *(uint64_t *)(frame + 0x11c) = 0x680;  /* 0x100d05380 */
    *(uint64_t *)(frame + 0x110) = 0x101d92950;  /* 0x100d0538c */
    *(uint64_t *)(frame + 0x100) = 0x101d92960;  /* 0x100d05398 */
    *(uint64_t *)(frame + 0xf0) = 0x101d898c0;  /* 0x100d0539c */
    *(uint64_t *)(frame + 0xec) = 0x683;  /* 0x100d053a4 */
    *(uint64_t *)(frame + 0xe0) = 0x101d92970;  /* 0x100d053b0 */
    *(uint64_t *)(frame + 0xd0) = 0x101d898c0;  /* 0x100d053b4 */
    *(uint64_t *)(frame + 0xcc) = 0x685;  /* 0x100d053bc */
    *(uint64_t *)(frame + 0xc0) = 0x101d92980;  /* 0x100d053c8 */
    *(uint64_t *)(frame + 0xb0) = 0x101d898c0;  /* 0x100d053cc */
    *(uint64_t *)(frame + 0xac) = 0x687;  /* 0x100d053d4 */
    *(uint64_t *)(frame + 0xa0) = 0x101d92990;  /* 0x100d053e0 */
    *(uint64_t *)(frame + 0x90) = 0x101d898c0;  /* 0x100d053e4 */
    *(uint64_t *)(frame + 0x8c) = 0x689;  /* 0x100d053ec */
    *(uint64_t *)(frame + 0x80) = 0x101d929a0;  /* 0x100d053f8 */
    *(uint64_t *)(frame + 0x70) = 0x101d929b0;  /* 0x100d05404 */
    *(uint64_t *)(frame + 0x60) = 0x101d898c0;  /* 0x100d05408 */
    *(uint64_t *)(frame + 0x5c) = 0x68c;  /* 0x100d05410 */
    *(uint64_t *)(frame + 0x50) = 0x101d898c0;  /* 0x100d05414 */
    *(uint64_t *)(frame + 0x4c) = 0x68d;  /* 0x100d0541c */
    *(uint64_t *)(frame + 0x40) = 0x101d929c0;  /* 0x100d05428 */
    *(uint64_t *)(frame + 0x30) = 0x101d929d0;  /* 0x100d05434 */
    if (((*(uint32_t *)(0x102080f44)) == 0x0 ) goto L_100d05474;  /* 0x100d0543c */
    goto L_100d05440;  /* 0x100d0543c */
    *(uint64_t *)(0x102080f44) = 0x1;  /* 0x100d05444 */
    *(uint64_t *)(frame + 0x20) = a0 + 0x26e8;  /* 0x100d05450 */
    *(uint64_t *)(frame + 0x1dc) = ((*(uint64_t *)(a0 + 0x26f0)) == 0x0 ? 1 : 0);  /* 0x100d05460 */
    if (((*(uint64_t *)(a0 + 0x26f0)) == 0x0 ) goto L_100d060fc;  /* 0x100d05470 */
    goto L_100d05e34;  /* 0x100d05470 */
    *(uint8_t *)(0x101d7ee6d) = 0x20;  /* 0x100d05490 */
    *(uint8_t *)(0x101d7ee6d + 0x1) = 0xa0 | (0x57 & ~ 0xe7);  /* 0x100d054ac */
    *(uint8_t *)(0x101d7ee6d + 0x2) = 0x9f & (0x64 | ~ 0x16);  /* 0x100d054cc */
    *(uint8_t *)(0x101d7ee6d + 0x3) = (0x6c & ~ 0x8) | 0x0;  /* 0x100d054e8 */
    *(uint8_t *)(0x101d7ee6d + 0x4) = 0x2 | (0xd9 & ~ 0x43);  /* 0x100d05508 */
    *(uint8_t *)(0x101d7ee6d + 0x5) = 0x7a;  /* 0x100d05520 */
    *(uint8_t *)(0x101d7ee6d + 0x6) = 0x3d;  /* 0x100d05530 */
    *(uint8_t *)(0x101d7ee6d + 0x7) = 0x25;  /* 0x100d05540 */
    *(uint8_t *)(0x101d7ee6d + 0x8) = 0x64;  /* 0x100d05550 */
    *(uint8_t *)(0x101d7ee6d + 0x9) = 0x0;  /* 0x100d05560 */
    *(uint8_t *)(0x101d7ee41) = 0x20;  /* 0x100d05580 */
    *(uint8_t *)(0x101d7ee41 + 0x1) = 0xa6;  /* 0x100d05598 */
    *(uint8_t *)(0x101d7ee41 + 0x2) = (0xe6 & ~ 0x8f) | 0x9;  /* 0x100d055b4 */
    *(uint8_t *)(0x101d7ee41 + 0x3) = (0xe5 & ~ 0x81) | 0x0;  /* 0x100d055d0 */
    *(uint8_t *)(0x101d7ee41 + 0x4) = 0x74;  /* 0x100d055e0 */
    *(uint8_t *)(0x101d7ee41 + 0x5) = 0x68;  /* 0x100d055ec */
    *(uint8_t *)(0x101d7ee41 + 0x6) = 0x3d;  /* 0x100d05604 */
    *(uint8_t *)(0x101d7ee41 + 0x7) = 0x77;  /* 0x100d0561c */
    *(uint8_t *)(0x101d7ee41 + 0x8) = (0x79 & ~ 0x1d) | 0x4;  /* 0x100d05638 */
    *(uint8_t *)(0x101d7ee41 + 0x9) = 0x0;  /* 0x100d05648 */
    *(uint8_t *)(0x101d7edf7) = 0x43;  /* 0x100d05668 */
    *(uint8_t *)(0x101d7edf7 + 0x1) = 0x6f;  /* 0x100d05678 */
    *(uint8_t *)(0x101d7edf7 + 0x2) = (0x2b & ~ 0x47) | 0x44;  /* 0x100d05694 */
    *(uint8_t *)(0x101d7edf7 + 0x3) = 0x75;  /* 0x100d056a4 */
    *(uint8_t *)(0x101d7edf7 + 0x4) = 0x7d;  /* 0x100d056b8 */
    *(uint8_t *)(0x101d7edf7 + 0x5) = 0x6e;  /* 0x100d056c8 */
    *(uint8_t *)(0x101d7edf7 + 0x6) = (0x71 & ~ 0x77) | 0x6 ^ 0x26;  /* 0x100d056e8 */
    *(uint8_t *)(0x101d7edf7 + 0x7) = 0x25;  /* 0x100d056f8 */
    *(uint8_t *)(0x101d7edf7 + 0x8) = 0x2d;  /* 0x100d05708 */
    *(uint8_t *)(0x101d7edf7 + 0x9) = 0x3a;  /* 0x100d0571c */
    *(uint8_t *)(0x101d7edf7 + 0xa) = 0x95;  /* 0x100d05734 */
    *(uint8_t *)(0x101d7edf7 + 0xb) = 0x0;  /* 0x100d05744 */
    *(uint8_t *)(0x101d7ee82) = 0x37;  /* 0x100d05768 */
    *(uint8_t *)(0x101d7ee82 + 0x1) = (0x64 & ~ 0x37) | 0x13;  /* 0x100d0577c */
    *(uint8_t *)(0x101d7ee82 + 0x2) = 0x6f;  /* 0x100d05788 */
    *(uint8_t *)(0x101d7ee82 + 0x3) = (0xea & ~ 0x1c) | 0x14 ^ 0x84;  /* 0x100d057ac */
    *(uint8_t *)(0x101d7ee82 + 0x4) = 0x74;  /* 0x100d057c4 */
    *(uint8_t *)(0x101d7ee82 + 0x5) = 0x3d;  /* 0x100d057d4 */
    *(uint8_t *)(0x101d7ee82 + 0x6) = (0xed & ~ 0xc8) | 0x0;  /* 0x100d057f0 */
    *(uint8_t *)(0x101d7ee82 + 0x7) = 0x64;  /* 0x100d05800 */
    *(uint8_t *)(0x101d7ee82 + 0x8) = 0x25;  /* 0x100d05810 */
    *(uint8_t *)(0x101d7ee82 + 0x9) = 0x7b;  /* 0x100d05824 */
    *(uint8_t *)(0x101d7ee82 + 0xa) = 0xff & (0x21 | ~ 0x21);  /* 0x100d05844 */
    *(uint8_t *)(0x101d7edde) = 0x52;  /* 0x100d05860 */
    *(uint8_t *)(0x101d7edde + 0x1) = (0xae & ~ 0xc4) | 0x40 ^ 0xf;  /* 0x100d05880 */
    /* 0x100d05890: bfxil w21, w20, #0, #4 */
    *(uint8_t *)(0x101d7edde + 0x2) = (0xf0 & ~ 0x78) ^ 0xeeeeeeee;  /* 0x100d05898 */
    *(uint8_t *)(0x101d7edde + 0x3) = 0x53;  /* 0x100d058a4 */
    *(uint8_t *)(0x101d7edde + 0x4) = 0x7b;  /* 0x100d058b8 */
    *(uint8_t *)(0x101d7edde + 0x5) = 0xffffffffffffffe3;  /* 0x100d058cc */
    *(uint8_t *)(0x101d7edde + 0x6) = (0x57 & ~ 0x3b) | 0x28;  /* 0x100d058e0 */
    *(uint8_t *)(0x101d7edde + 0x7) = (0xd2 & ~ 0xb7) | 0x25;  /* 0x100d058fc */
    *(uint8_t *)(0x101d7edde + 0x8) = 0x3d;  /* 0x100d05908 */
    *(uint8_t *)(0x101d7edde + 0x9) = 0x25;  /* 0x100d05914 */
    *(uint8_t *)(0x101d7edde + 0xa) = 0x7f;  /* 0x100d05928 */
    *(uint8_t *)(0x101d7edde + 0xb) = 0xa;  /* 0x100d05934 */
    *(uint8_t *)(0x101d7edde + 0xc) = 0x0;  /* 0x100d0594c */
    *(uint8_t *)(0x101d7ee8f) = 0xa;  /* 0x100d05964 */
    *(uint8_t *)(0x101d7ee8f + 0x1) = (0xaf & ~ 0xa5) | 0x0 ^ 0xa;  /* 0x100d05988 */
    *(uint8_t *)(0x101d7ee2a) = 0x20;  /* 0x100d059a8 */
    *(uint8_t *)(0x101d7ee2a + 0x1) = 0x57;  /* 0x100d059b8 */
    *(uint8_t *)(0x101d7ee2a + 0x2) = 0x65;  /* 0x100d059c4 */
    *(uint8_t *)(0x101d7ee2a + 0x3) = (0x2e & ~ 0x47) | 0x41;  /* 0x100d059dc */
    *(uint8_t *)(0x101d7ee2a + 0x4) = (0xe6 | ~ 0x7e) & 0x7f;  /* 0x100d059f0 */
    *(uint8_t *)(0x101d7ee2a + 0x5) = 0x68;  /* 0x100d05a00 */
    *(uint8_t *)(0x101d7ee2a + 0x6) = (0xdc & ~ 0xa8) | 0x20;  /* 0x100d05a1c */
    *(uint8_t *)(0x101d7ee2a + 0x7) = (0x74 & ~ 0x26) | 0x2 ^ 0x6f;  /* 0x100d05a3c */
    *(uint8_t *)(0x101d7ee2a + 0x8) = 0x52 | (0xac & ~ 0x76);  /* 0x100d05a58 */
    *(uint8_t *)(0x101d7ee2a + 0x9) = 0x2e;  /* 0x100d05a64 */
    *(uint8_t *)(0x101d7ee2a + 0xa) = 0x49 | (0x92 & ~ 0x59);  /* 0x100d05a84 */
    *(uint8_t *)(0x101d7ee2a + 0xb) = 0x66;  /* 0x100d05a98 */
    /* 0x100d05aa4: bfxil w11, w14, #0, #3 */
    *(uint8_t *)(0x101d7ee2a + 0xc) = 0x7;  /* 0x100d05aa8 */
    *(uint8_t *)(0x101d7ee57) = (0x41 & ~ 0x61) | 0x20;  /* 0x100d05ad4 */
    *(uint8_t *)(0x101d7ee57 + 0x1) = 0x20 | (0xc9 & ~ 0x60);  /* 0x100d05aec */
    /* 0x100d05afc: bfxil w14, w11, #0, #6 */
    *(uint8_t *)(0x101d7ee57 + 0x2) = 0xc0 & ~ 0x56;  /* 0x100d05b04 */
    *(uint8_t *)(0x101d7ee57 + 0x3) = 0x73;  /* 0x100d05b14 */
    *(uint8_t *)(0x101d7ee57 + 0x4) = 0x7b;  /* 0x100d05b2c */
    *(uint8_t *)(0x101d7ee57 + 0x5) = 0x62;  /* 0x100d05b3c */
    *(uint8_t *)(0x101d7ee57 + 0x6) = 0xffffff6c;  /* 0x100d05b48 */
    *(uint8_t *)(0x101d7ee57 + 0x7) = 0x65;  /* 0x100d05b54 */
    *(uint8_t *)(0x101d7ee57 + 0x8) = 0x3d;  /* 0x100d05b64 */
    *(uint8_t *)(0x101d7ee57 + 0x9) = (0x9a & ~ 0x17) | 0x5 ^ 0xa8;  /* 0x100d05b84 */
    *(uint8_t *)(0x101d7ee57 + 0xa) = 0x6e;  /* 0x100d05b9c */
    *(uint8_t *)(0x101d7ee57 + 0xb) = 0x0;  /* 0x100d05bac */
    *(uint8_t *)(0x101d7ee10) = 0x20;  /* 0x100d05bc8 */
    *(uint8_t *)(0x101d7ee10 + 0x1) = 0x55;  /* 0x100d05bd4 */
    *(uint8_t *)(0x101d7ee10 + 0x2) = 0x7f;  /* 0x100d05bec */
    *(uint8_t *)(0x101d7ee10 + 0x3) = (0xe2 & ~ 0x87) | 0x5;  /* 0x100d05c04 */
    *(uint8_t *)(0x101d7ee10 + 0x4) = (0xd3 & ~ 0x84) | 0x4 ^ 0x25;  /* 0x100d05c28 */
    *(uint8_t *)(0x101d7ee10 + 0x5) = 0x5d;  /* 0x100d05c3c */
    *(uint8_t *)(0x101d7ee10 + 0x6) = 0x44;  /* 0x100d05c48 */
    *(uint8_t *)(0x101d7ee10 + 0x7) = 0xb5;  /* 0x100d05c64 */
    *(uint8_t *)(0x101d7ee10 + 0x8) = 0x25;  /* 0x100d05c74 */
    *(uint8_t *)(0x101d7ee10 + 0x9) = (0x62 & ~ 0x52) | 0x10;  /* 0x100d05c90 */
    *(uint8_t *)(0x101d7ee10 + 0xa) = 0x38;  /* 0x100d05c9c */
    *(uint8_t *)(0x101d7ee10 + 0xb) = 0x58;  /* 0x100d05ca8 */
    *(uint8_t *)(0x101d7ee10 + 0xc) = 0x0;  /* 0x100d05cb4 */
    *(uint8_t *)(0x101d7edc0) = 0x7b;  /* 0x100d05cd8 */
    *(uint8_t *)(0x101d7edc0 + 0x1) = (0x9a & ~ 0xc0) | 0x40 ^ 0x7f;  /* 0x100d05cf0 */
    *(uint8_t *)(0x101d7edc0 + 0x2) = 0x73;  /* 0x100d05d00 */
    *(uint8_t *)(0x101d7edc0 + 0x3) = 0x5d;  /* 0x100d05d10 */
    *(uint8_t *)(0x101d7edc0 + 0x4) = 0x5b;  /* 0x100d05d20 */
    *(uint8_t *)(0x101d7edc0 + 0x5) = 0xffffff30;  /* 0x100d05d2c */
    *(uint8_t *)(0x101d7edc0 + 0x6) = 0x7c;  /* 0x100d05d40 */
    *(uint8_t *)(0x101d7edc0 + 0x7) = 0x40 | (0xba & ~ 0x60);  /* 0x100d05d5c */
    *(uint8_t *)(0x101d7edc0 + 0x8) = 0x99999930;  /* 0x100d05d68 */
    *(uint8_t *)(0x101d7edc0 + 0x9) = 0x38;  /* 0x100d05d78 */
    *(uint8_t *)(0x101d7edc0 + 0xa) = 0x58;  /* 0x100d05d84 */
    *(uint8_t *)(0x101d7edc0 + 0xb) = 0x2c;  /* 0x100d05d94 */
    *(uint8_t *)(0x101d7edc0 + 0xc) = 0x25;  /* 0x100d05da4 */
    *(uint8_t *)(0x101d7edc0 + 0xd) = 0x66;  /* 0x100d05db8 */
    *(uint8_t *)(0x101d7edc0 + 0xe) = (0x4a & ~ 0x17) | 0x15;  /* 0x100d05dd4 */
    *(uint8_t *)(0x101d7edc0 + 0xf) = 0xa;  /* 0x100d05de4 */
    *(uint8_t *)(0x101d7edc0 + 0x10) = (0x7c & ~ 0x7c) | 0x0;  /* 0x100d05dfc */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x26f0)) = 0x1;  /* 0x100d05e04 */
    *(uint64_t *)(frame + 0x20) = a0 + 0x26e8;  /* 0x100d05e10 */
    *(uint64_t *)(frame + 0x1dc) = ((*(uint64_t *)(a0 + 0x26f0)) == 0x0 ? 1 : 0);  /* 0x100d05e20 */
    if (((*(uint64_t *)(a0 + 0x26f0)) == 0x0 ) goto L_100d060fc;  /* 0x100d05e30 */
    goto L_100d05e34;  /* 0x100d05e30 */
    *(uint64_t *)(frame + 0x1bc) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x26f0)) + 0x4)) == 0x0 ? 1 : 0);  /* 0x100d05e44 */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x26f0)) + 0x4)) == 0x0 ) goto L_100d061a0;  /* 0x100d05e54 */
    goto L_100d061ec;  /* 0x100d05e54 */
    *(uint64_t *)(frame + 0x0) = *(int16_t *)(0xd1 + 0xa);  /* 0x100d05e5c */
    uint64_t t_5e6c = sub_100d85dd0(a2, 0x101d7ee6d, 0xa, 0x9a & ~ 0x17, 0x41, 0x74);  /* 0x100d05e6c */
    *(uint64_t *)(frame + 0x7c) = (w24 == 0x8 ? 1 : 0);  /* 0x100d05e78 */
    if ((w24 == 0x8 ) goto L_100d06064;  /* 0x100d05e88 */
    goto L_100d06018;  /* 0x100d05e88 */
    *(uint64_t *)(frame + 0x13c) = 0x101d929a0;  /* 0x100d05e8c */
    goto *(dispatch_101d92930[0x101d929a0]);  /* table 101d92930, 64 entries; first: 0x100d0613c, 0x100d05ea0, 0x100d05ed4, 0x100d05ee8, 0x100d05f04, 0x100d05f84 ... */  /* 0x100d05e9c */
    uint64_t t_5eb0 = sub_100d85dd0(a2, 0x101d7edf7, 0xa, 0x9a & ~ 0x17, 0x41, 0x74);  /* 0x100d05eb0 */
    *(uint64_t *)(frame + 0x12c) = ((*(uint32_t *)(0xd1 + 0x4)) == 0x0 ? 1 : 0);  /* 0x100d05ec0 */
    if (((*(uint32_t *)(0xd1 + 0x4)) == 0x0 ) goto L_100d05ee8;  /* 0x100d05ed0 */
    goto L_100d05ed4;  /* 0x100d05ed0 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(0xd1 + 0x4);  /* 0x100d05ed4 */
    uint64_t t_5ee4 = sub_100d85dd0(a2, 0x101d7ee10, 0xa, 0x9a & ~ 0x17, 0x41, 0x74);  /* 0x100d05ee4 */
    *(uint64_t *)(frame + 0x10c) = (w25 == 0x0 ? 1 : 0);  /* 0x100d05ef0 */
    if ((w25 == 0x0 ) goto L_100d05f84;  /* 0x100d05f00 */
    goto L_100d05f04;  /* 0x100d05f00 */
    *(uint64_t *)(frame + 0xfc) = ((*(uint8_t *)(0xd1 + 0xe)) == 0x10 ? 1 : 0);  /* 0x100d05f10 */
    if (((*(uint8_t *)(0xd1 + 0xe)) == 0x10 ) goto L_100d060a0;  /* 0x100d05f20 */
    goto L_100d05f24;  /* 0x100d05f20 */
    /* 0x100d05f28: fcvt d0, s0 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(0xd1);  /* 0x100d05f2c */
    uint64_t t_5f3c = sub_100d85dd0(a2, *(uint32_t *)(0xd1) + 0x101d7e000, 0xa, 0x9a & ~ 0x17, 0x41, 0x74);  /* 0x100d05f3c */
    *(uint64_t *)(frame + 0xdc) = ((*(uint8_t *)(0xd1 + 0xe)) ^ (*(uint32_t *)(0xd1)) == (*(uint8_t *)(0xd1 + 0xe)) ? 1 : 0);  /* 0x100d05f54 */
    if (((*(uint8_t *)(0xd1 + 0xe)) ^ (*(uint32_t *)(0xd1)) == (*(uint8_t *)(0xd1 + 0xe)) ) goto L_100d05f68;  /* 0x100d05f64 */
    goto L_100d05f84;  /* 0x100d05f64 */
    /* 0x100d05f6c: fcvtzs w8, s0 */
    *(uint64_t *)(frame + 0x0) = dispatch_table_101d92970[((*(uint8_t *)(0xd1 + 0xe)) ^ (*(uint32_t *)(0xd1)) == (*(uint8_t *)(0xd1 + 0xe)) ? 1 : 0)];  /* 0x100d05f70 */
    uint64_t t_5f80 = sub_100d85dd0(a2, *(uint32_t *)(0xd1) + 0x101d7e000, 0xa, 0x9a & ~ 0x17, 0x41, 0x74);  /* 0x100d05f80 */
    *(uint64_t *)(frame + 0xbc) = (w26 == (*(uint32_t *)(0xd1)) ? 1 : 0);  /* 0x100d05f8c */
    if ((w26 == (*(uint32_t *)(0xd1)) ) goto L_100d05fe0;  /* 0x100d05f9c */
    goto L_100d05fa0;  /* 0x100d05f9c */
    *(uint64_t *)(frame + 0x0) = (*(uint8_t *)(0xd1 + 0xe)) << (*(uint32_t *)(0xd1)) sbfx (*(uint32_t *)(0xd1));  /* 0x100d05fb0 */
    uint64_t t_5fc0 = sub_100d85dd0(a2, *(uint32_t *)(0xd1) + 0x101d7e000, 0xa, 0x9a & ~ 0x17, 0x41, 0x74);  /* 0x100d05fc0 */
    *(uint64_t *)(frame + 0x9c) = (w27 == (*(uint32_t *)(0xd1)) ? 1 : 0);  /* 0x100d05fcc */
    if ((w27 == (*(uint32_t *)(0xd1)) ) goto L_100d05ffc;  /* 0x100d05fdc */
    goto L_100d05e58;  /* 0x100d05fdc */
    *(uint64_t *)(frame + 0x9c) = (w27 == (*(uint32_t *)(0xd1)) ? 1 : 0);  /* 0x100d05fe8 */
    if ((w27 == (*(uint32_t *)(0xd1)) ) goto L_100d05ffc;  /* 0x100d05ff8 */
    goto L_100d05e58;  /* 0x100d05ff8 */
    *(uint64_t *)(frame + 0x7c) = (w24 == (*(uint32_t *)(0xd1)) ? 1 : 0);  /* 0x100d06004 */
    if ((w24 == (*(uint32_t *)(0xd1)) ) goto L_100d06064;  /* 0x100d06014 */
    goto L_100d06018;  /* 0x100d06014 */
    *(uint64_t *)(frame + 0x6c) = ((*(int16_t *)(0xd1 + 0xc)) == (*(uint32_t *)(0xd1)) ? 1 : 0);  /* 0x100d06024 */
    if (((*(int16_t *)(0xd1 + 0xc)) == (*(uint32_t *)(0xd1)) ) goto L_100d06064;  /* 0x100d06034 */
    goto L_100d06038;  /* 0x100d06034 */
    uint64_t v9_604c = ((*(uint8_t *)(0xd1 + 0xe)) & (*(uint32_t *)(0xd1)) == (*(uint32_t *)(0xd1)) ? *(uint32_t *)(0xd1) : *(uint32_t *)(0xd1));  /* 0x100d0604c */
    *(uint64_t *)(frame + 0x0) = *(int16_t *)(0xd1 + 0xc);  /* 0x100d06050 */
    *(uint64_t *)(frame + 0x8) = v9_604c;  /* 0x100d06050 */
    uint64_t t_6060 = sub_100d85dd0(a2, *(uint32_t *)(0xd1) + 0x101d7e000, 0xa, 0x9a & ~ 0x17, 0x41, 0x74);  /* 0x100d06060 */
    uint64_t t_6074 = sub_100d85a20(a2, *(uint32_t *)(0xd1) + 0x101d7e000, *(uint32_t *)(0xd1), 0x9a & ~ 0x17, 0x41, 0x74);  /* 0x100d06074 */
    *(uint64_t *)(frame + 0x3c) = ((w28 + (*(uint32_t *)(0xd1))) < (*(uint16_t *)((*(uint64_t *)(a0 + 0x26f0)) + 0x4 + 0xc)) ? 1 : 0);  /* 0x100d0608c */
    uint64_t v9_6094 = dispatch_table_101d929c0[((w28 + (*(uint32_t *)(0xd1))) < (*(uint16_t *)((*(uint64_t *)(a0 + 0x26f0)) + 0x4 + 0xc)) ? 1 : 0)];  /* 0x100d06094 */
    goto *(v9_6094);  /* unresolved indirect jump */  /* 0x100d0609c */
    uint64_t v8_60ac = ((*(uint16_t *)((*(uint64_t *)(a0 + 0x26f0)) + 0x4 + 0xc)) ^ (*(uint32_t *)(0xd1)) == (*(uint16_t *)((*(uint64_t *)(a0 + 0x26f0)) + 0x4 + 0xc)) ? 1 : 0);  /* 0x100d060ac */
    *(uint64_t *)(frame + 0xdc) = v8_60ac;  /* 0x100d060b0 */
    goto *(dispatch_101d92970[v8_60ac]);  /* table 101d92970, 64 entries; first: 0x100d05f84, 0x100d05f68, 0x100d05fa0, 0x100d05fe0, 0x100d05e58, 0x100d05ffc ... */  /* 0x100d060c0 */
    /* 0x100d060c4: fcvt d0, s0 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(0xd1);  /* 0x100d060c8 */
    uint64_t t_60d8 = sub_100d85dd0(a2, *(uint32_t *)(0xd1) + 0x101d7e000, *(uint32_t *)(0xd1), 0x9a & ~ 0x17, 0x41, 0x74);  /* 0x100d060d8 */
    *(uint64_t *)(frame + 0x18c) = ((*(int16_t *)((*(uint64_t *)(a0 + 0x26f0)) + 0x4 + 0xc)) > (*(uint32_t *)(0xd1)) ? 1 : 0);  /* 0x100d060e8 */
    if (((*(int16_t *)((*(uint64_t *)(a0 + 0x26f0)) + 0x4 + 0xc)) > (*(uint32_t *)(0xd1)) ) goto L_100d062cc;  /* 0x100d060f8 */
    goto L_100d0618c;  /* 0x100d060f8 */
    return t_60d8;  /* 0x100d06118 */
    *(uint64_t *)(frame + 0x35c) = ((*(int16_t *)((*(uint32_t *)(0xd1) + 0xd1) + 0xc)) == (*(uint32_t *)(0xd1)) ? 1 : 0);  /* 0x100d06128 */
    if (((*(int16_t *)((*(uint32_t *)(0xd1) + 0xd1) + 0xc)) == (*(uint32_t *)(0xd1)) ) goto L_100d0613c;  /* 0x100d06138 */
    goto L_100d05ea0;  /* 0x100d06138 */
    uint64_t v9_6148 = ((w28 + (*(uint32_t *)(0xd1))) + (*(uint32_t *)(0xd1)) < (*(int16_t *)((*(uint64_t *)(a0 + 0x26f0)) + 0x4 + 0xc)) ? 1 : 0);  /* 0x100d06148 */
    *(uint64_t *)(frame + 0x24c) = v9_6148;  /* 0x100d0614c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x250)) + v9_6148));  /* unresolved indirect jump */  /* 0x100d0615c */
    uint64_t v9_616c = ((*(uint32_t *)((*(uint32_t *)(0xd1) + 0xd1) + (*(uint32_t *)(0xd1)) + 0x4)) | (0xf0 & ~ 0x78) != (*(uint32_t *)(0xd1)) ? 1 : 0);  /* 0x100d0616c */
    *(uint64_t *)(frame + 0x36c) = v9_616c csinc 0;  /* 0x100d06178 */
    goto *(dispatch_101d92910[v9_616c csinc 0]);  /* table 101d92910, 64 entries; first: 0x100d0611c, 0x100d05e8c, 0x100d05ea0, 0x100d0613c, 0x100d0613c, 0x100d05ea0 ... */  /* 0x100d06188 */
    uint64_t t_619c = sub_100d85a20(a2, *(uint32_t *)(0xd1) + 0x101d7e000, *(uint32_t *)(0xd1), 0x9a & ~ 0x17, 0x41, 0x74);  /* 0x100d0619c */
    uint64_t t_61a8 = sub_100d03bc0(*(uint64_t *)(frame + 0x230), (*(uint64_t *)(a0 + 0x26f0)) + 0x4, *(uint32_t *)(0xd1), 0x9a & ~ 0x17, 0x41, 0x74);  /* 0x100d061a8 */
    *(uint64_t *)(frame + 0x23c) = (t_61a8 == (*(uint32_t *)(0xd1)) ? 1 : 0);  /* 0x100d061b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x240)) + (t_61a8 == (*(uint32_t *)(0xd1)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d061c4 */
    *(uint64_t *)(frame + 0x1bc) = ((*(uint32_t *)(t_61a8)) == (*(uint32_t *)(0xd1)) ? 1 : 0);  /* 0x100d061d8 */
    if (((*(uint32_t *)(t_61a8)) == (*(uint32_t *)(0xd1)) ) goto L_100d061a0;  /* 0x100d061e8 */
    goto L_100d061ec;  /* 0x100d061e8 */
    uint64_t v8_6224 = ((*(uint32_t *)(t_61a8)) < (*(uint32_t *)(0xd1)) ? 0 : (*(uint32_t *)(a2)) subs (*(uint32_t *)(0xd1))) + (*(uint32_t *)(0xd1));  /* 0x100d06224 */
    uint64_t v1_6258 = (v8_6224 & (*(int16_t *)(t_61a8 + 0xc)) | (*(uint32_t *)(0xd1)) madd (*(int16_t *)(t_61a8 + 0xc)) & (*(uint32_t *)(0xd1))) + (v8_6224 | (*(int16_t *)(t_61a8 + 0xc)) | (*(uint32_t *)(0xd1)) madd (*(int16_t *)(t_61a8 + 0xc)) & (*(uint32_t *)(0xd1)));  /* 0x100d06258 */
    uint64_t t_6260 = sub_100d0fbe4(a2, v1_6258, *(uint32_t *)(0xd1), 0x9a & ~ 0x17, 0x41, 0x74);  /* 0x100d06260 */
    *(uint64_t *)(frame + 0x218) = *(uint32_t *)(t_61a8);  /* 0x100d06274 */
    *(uint64_t *)(frame + 0x220) = *(int16_t *)(t_61a8 + 0xc);  /* 0x100d06274 */
    *(uint64_t *)(frame + 0x210) = *(uint64_t *)(*(uint64_t *)(frame + 0x228));  /* 0x100d06278 */
    uint64_t t_6288 = sub_100d85dd0(a2, *(uint32_t *)(0xd1) + 0x101d7e000, *(uint32_t *)(0xd1), 0x9a & ~ 0x17, 0x41, 0x74);  /* 0x100d06288 */
    /* 0x100d06290: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x1ac) = ((*(uint32_t *)(t_61a8)) != (*(uint32_t *)(0xd1)) ? 1 : 0);  /* 0x100d06298 */
    if (((*(uint32_t *)(t_61a8)) != (*(uint32_t *)(0xd1)) ) goto L_100d060c4;  /* 0x100d062a8 */
    goto L_100d062ac;  /* 0x100d062a8 */
    *(uint64_t *)(frame + 0x18c) = ((*(int16_t *)(t_61a8 + 0xc)) > (*(uint32_t *)(t_61a8 + 0x8)) ? 1 : 0);  /* 0x100d062b8 */
    if (((*(int16_t *)(t_61a8 + 0xc)) > (*(uint32_t *)(t_61a8 + 0x8)) ) goto L_100d062cc;  /* 0x100d062c8 */
    goto L_100d0618c;  /* 0x100d062c8 */
    uint64_t v9_62dc = (*(uint32_t *)((t_61a8 + (*(uint32_t *)(t_61a8 + 0x8))) + 0x4)) | (*(uint32_t *)(t_61a8 + 0x4)) & (*(uint32_t *)(t_61a8 + 0x8));  /* 0x100d062dc */
    *(uint64_t *)(frame + 0x36c) = (v9_62dc != (*(uint32_t *)(t_61a8 + 0x8)) ? 1 : 0) csinc 0;  /* 0x100d062f0 */
    goto *(dispatch_101d92910[(v9_62dc != (*(uint32_t *)(t_61a8 + 0x8)) ? 1 : 0) csinc 0]);  /* table 101d92910, 64 entries; first: 0x100d0611c, 0x100d05e8c, 0x100d05ea0, 0x100d0613c, 0x100d0613c, 0x100d05ea0 ... */  /* 0x100d06300 */
}

// ---- 0x100d06304..0x100d063bc (46 insns) ----
uint64_t sub_100d06304(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_6348;
    uint64_t t_635c;
    uint64_t t_636c;
    uint64_t t_63b8;
L_100d06304:;
    *(uint64_t *)(frame + 0x4) = 0x101d929e0;  /* 0x100d0632c */
    uint64_t t_6348 = sub_100ceec9c(x22 + 0x22b8, a0, a2, a3, a4, a5);  /* 0x100d06348 */
    uint64_t t_635c = sub_100ceec9c(x22 + 0x22b8, a0, a2, a3, a4, a5);  /* 0x100d0635c */
    uint64_t t_636c = sub_100d0ff98(x22 + 0x22b8, *(uint32_t *)(a0), t_635c, a3, a4, a5);  /* 0x100d0636c */
    /* ldr w8, [x22 + 0x22e0] (untracked base) */
    /* 0x100d06378: ccmp w8, w19, #4, ge */
    *(uint64_t *)(frame + 0x0) = (t_6348 <= 0x0 ? 1 : 0);  /* 0x100d06380 */
    if ((t_6348 <= 0x0 ) goto L_100d063b8;  /* 0x100d06390 */
    goto L_100d06394;  /* 0x100d06390 */
    /* ldr x8, [x22 + 0x22e8] (untracked base) */
    *(uint64_t *)(x0 + t_6348) = -1082130432;  /* 0x100d0639c */
    return t_636c;  /* 0x100d063b4 */
    uint64_t t_63b8 = sub_1017cadf0(t_636c, *(uint32_t *)(a0), t_635c, a3, a4, a5);  /* 0x100d063b8 */
}

// ---- 0x100d063bc..0x100d06634 (158 insns) ----
uint64_t sub_100d063bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_64a8;
    uint64_t t_652c;
    uint64_t t_6568;
    uint64_t t_6628;
    uint64_t t_662c;
    uint64_t t_6630;
L_100d063bc:;
    *(uint64_t *)(frame + 0x90) = 0x101d929f0;  /* 0x100d063dc */
    *(uint64_t *)(frame + 0x8c) = ((*(uint8_t *)(a0 + 0x249)) == 0x0 ? 1 : 0);  /* 0x100d063fc */
    *(uint64_t *)(frame + 0x80) = 0x101d92a00;  /* 0x100d06408 */
    *(uint64_t *)(frame + 0x70) = 0x101d898c0;  /* 0x100d06414 */
    *(uint64_t *)(frame + 0x6c) = 0x694;  /* 0x100d0641c */
    *(uint64_t *)(frame + 0x60) = 0x101d92a10;  /* 0x100d06428 */
    *(uint64_t *)(frame + 0x50) = 0x101d898c0;  /* 0x100d0642c */
    *(uint64_t *)(frame + 0x4c) = 0x696;  /* 0x100d06434 */
    *(uint64_t *)(frame + 0x40) = 0x101d92a20;  /* 0x100d06440 */
    *(uint64_t *)(frame + 0x30) = 0x101d898c0;  /* 0x100d06444 */
    *(uint64_t *)(frame + 0x2c) = 0x69b;  /* 0x100d0644c */
    *(uint64_t *)(frame + 0x20) = 0x101d92a30;  /* 0x100d06458 */
    *(uint64_t *)(frame + 0x10) = 0x101d92a40;  /* 0x100d06464 */
    *(uint64_t *)(frame + 0x0) = 0x101d92a50;  /* 0x100d06470 */
    if (((*(uint8_t *)(a0 + 0x249)) == 0x0 ) goto L_100d0647c;  /* 0x100d06478 */
    goto L_100d0662c;  /* 0x100d06478 */
    *(uint64_t *)(a0 + 0x1f0) = 0;  /* 0x100d06480 */
    *(uint64_t *)(frame + 0x7c) = ((*(uint64_t *)(a0 + 0x1e8)) == 0x0 ? 1 : 0);  /* 0x100d06490 */
    if (((*(uint64_t *)(a0 + 0x1e8)) == 0x0 ) goto L_100d06500;  /* 0x100d064a0 */
    goto L_100d064a4;  /* 0x100d064a0 */
    *(uint64_t *)(a0 + 0x1e0) = 0;  /* 0x100d064a4 */
    uint64_t t_64a8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1e8), a1, a2, a3, a4, a5);  /* 0x100d064a8 */
    *(uint64_t *)(a0 + 0x1e8) = 0;  /* 0x100d064ac */
    *(uint8_t *)(a0 + 0x23a) = 0x1;  /* 0x100d064b4 */
    *(uint64_t *)(frame + 0x5c) = ((*(uint64_t *)(a0 + 0x198)) == 0x0 ? 1 : 0);  /* 0x100d064c4 */
    if (((*(uint64_t *)(a0 + 0x198)) == 0x0 ) goto L_100d064d8;  /* 0x100d064d4 */
    goto L_100d06528;  /* 0x100d064d4 */
    *(uint8_t *)(a0 + 0x249) = 0x1;  /* 0x100d064dc */
    *(uint64_t *)(frame + 0x3c) = ((*(int32_t *)(a0 + 0x6c)) > 0x0 ? 1 : 0);  /* 0x100d064ec */
    if (((*(int32_t *)(a0 + 0x6c)) > 0x0 ) goto L_100d065ac;  /* 0x100d064fc */
    goto L_100d0655c;  /* 0x100d064fc */
    *(uint8_t *)(a0 + 0x23a) = 0x1;  /* 0x100d06504 */
    *(uint64_t *)(frame + 0x5c) = ((*(uint64_t *)(a0 + 0x198)) == 0x0 ? 1 : 0);  /* 0x100d06514 */
    if (((*(uint64_t *)(a0 + 0x198)) == 0x0 ) goto L_100d064d8;  /* 0x100d06524 */
    goto L_100d06528;  /* 0x100d06524 */
    *(uint64_t *)(a0 + 0x190) = 0;  /* 0x100d06528 */
    uint64_t t_652c = sub_100d7dea4(*(uint64_t *)(a0 + 0x198), a1, a2, a3, a4, a5);  /* 0x100d0652c */
    *(uint64_t *)(a0 + 0x198) = 0;  /* 0x100d06530 */
    *(uint8_t *)(a0 + 0x249) = 0x1;  /* 0x100d06538 */
    *(uint64_t *)(frame + 0x3c) = ((*(int32_t *)(a0 + 0x6c)) > 0x0 ? 1 : 0);  /* 0x100d06548 */
    if (((*(int32_t *)(a0 + 0x6c)) > 0x0 ) goto L_100d065ac;  /* 0x100d06558 */
    goto L_100d0655c;  /* 0x100d06558 */
    uint64_t t_6568 = sub_100ceec9c(x20 + 0x22b8, a0, a2, a3, a4, a5);  /* 0x100d06568 */
    /* ldr w8, [x20 + 0x22e0] (untracked base) */
    /* 0x100d06574: ccmp w8, w0, #4, ge */
    *(uint64_t *)(frame + 0x1c) = (t_6568 <= 0x0 ? 1 : 0);  /* 0x100d0657c */
    if ((t_6568 <= 0x0 ) goto L_100d06630;  /* 0x100d0658c */
    goto L_100d06590;  /* 0x100d0658c */
    /* ldr x8, [x20 + 0x22e8] (untracked base) */
    *(uint64_t *)(x0 + t_6568) = -1082130432;  /* 0x100d06598 */
    return t_6568;  /* 0x100d065a8 */
    *(uint64_t *)(frame + 0xcc) = (0x0 < x12 ? 1 : 0);  /* 0x100d065c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd0)) + (0x0 < x12 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d065d4 */
    *(uint16_t *)(0x0 + 0x54) = 0xffff;  /* 0x100d065dc */
    *(uint64_t *)(frame + 0xbc) = (0x1 == x0 ? 1 : 0);  /* 0x100d065ec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + (0x1 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d065fc */
    *(uint64_t *)(frame + 0xcc) = (0x74 < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100d06614 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd0)) + (0x74 < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d06624 */
    uint64_t t_6628 = sub_1017cb87c(t_6568, a0, a2, a3, a4, a5);  /* 0x100d06628 */
    uint64_t t_662c = sub_1017cb1bc(t_6628, a0, a2, a3, a4, a5);  /* 0x100d0662c */
    uint64_t t_6630 = sub_1017cbd58(t_662c, a0, a2, a3, a4, a5);  /* 0x100d06630 */
}

// ---- 0x100d06634..0x100d06664 (12 insns) ----
uint64_t sub_100d06634(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_664c;
L_100d06634:;
    uint64_t t_664c = sub_100c4d448(a0 + 0x28, a1, a2, a3, a4, a5);  /* 0x100d0664c */
    *(uint64_t *)(a0 + 0x8) = -1082130432;  /* 0x100d06654 */
    return t_664c;  /* 0x100d06660 */
}

// ---- 0x100d06664..0x100d06a48 (249 insns) ----
uint64_t sub_100d06664(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x220];
    uint64_t t_6844;
    uint64_t t_6858;
    uint64_t t_6864;
    uint64_t t_68c4;
    uint64_t t_68cc;
    uint64_t t_68d8;
    uint64_t t_68e8;
    uint64_t t_69d0;
    uint64_t t_6a04;
    uint64_t t_6a0c;
    uint64_t v20_67f4;
    uint64_t v8_69a8;
    uint64_t v8_6a38;
L_100d06664:;
    *(uint64_t *)(frame + 0x134) = 0x101d92a60;  /* 0x100d0668c */
    *(uint64_t *)(frame + 0x130) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26f0)) == 0x0 ? 1 : 0);  /* 0x100d066b0 */
    *(uint64_t *)(frame + 0x114) = 0x101d898c0;  /* 0x100d066c0 */
    *(uint64_t *)(frame + 0x110) = 0x6a2;  /* 0x100d066d0 */
    *(uint64_t *)(frame + 0x104) = 0x101d92a70;  /* 0x100d066d4 */
    *(uint64_t *)(frame + 0xf4) = 0x101d92a80;  /* 0x100d066e0 */
    *(uint64_t *)(frame + 0xe4) = 0x101d898c0;  /* 0x100d066e4 */
    *(uint64_t *)(frame + 0xe0) = 0x6aa;  /* 0x100d066ec */
    *(uint64_t *)(frame + 0xd4) = 0x101d92a90;  /* 0x100d066f8 */
    *(uint64_t *)(frame + 0xc0) = 0x6a4;  /* 0x100d06700 */
    *(uint64_t *)(frame + 0xb4) = 0x101d92aa0;  /* 0x100d0670c */
    *(uint64_t *)(frame + 0xc4) = 0x101d898c0;  /* 0x100d06718 */
    *(uint64_t *)(frame + 0xa4) = 0x101d92ab0;  /* 0x100d0671c */
    *(uint64_t *)(frame + 0x94) = 0x101d92ac0;  /* 0x100d06728 */
    *(uint64_t *)(frame + 0x84) = 0x101d898c0;  /* 0x100d0672c */
    *(uint64_t *)(frame + 0x80) = 0x6aa;  /* 0x100d06730 */
    *(uint64_t *)(frame + 0x74) = 0x101d898c0;  /* 0x100d06734 */
    *(uint64_t *)(frame + 0x70) = 0x6ab;  /* 0x100d0673c */
    *(uint64_t *)(frame + 0x64) = 0x101d92ad0;  /* 0x100d06748 */
    *(uint64_t *)(frame + 0x54) = 0x101d898c0;  /* 0x100d0674c */
    *(uint64_t *)(frame + 0x50) = 0x6b7;  /* 0x100d06754 */
    *(uint64_t *)(frame + 0x44) = 0x101d898c0;  /* 0x100d06758 */
    *(uint64_t *)(frame + 0x40) = 0x6b7;  /* 0x100d0675c */
    *(uint64_t *)(frame + 0x34) = 0x101d92ae0;  /* 0x100d06768 */
    *(uint64_t *)(frame + 0x24) = 0x101d898c0;  /* 0x100d0676c */
    *(uint64_t *)(frame + 0x20) = 0x6b1;  /* 0x100d06774 */
    *(uint64_t *)(frame + 0x14) = 0x101d92af0;  /* 0x100d06780 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100d06784 */
    *(uint64_t *)(frame + 0x0) = 0x6b6;  /* 0x100d0678c */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26f0)) == 0x0 ) goto L_100d067c4;  /* 0x100d06794 */
    goto L_100d06798;  /* 0x100d06794 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26f0)) + 0x4)) == 0x0 ? 1 : 0);  /* 0x100d067ac */
    if (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26f0)) + 0x4)) == 0x0 ) goto L_100d067c0;  /* 0x100d067bc */
    goto L_100d0692c;  /* 0x100d067bc */
    goto L_100d068e4;  /* 0x100d067c0 */
L_100d067c4:;
    *(uint64_t *)(frame + 0xf0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26e8)) == 0x0 ? 1 : 0);  /* 0x100d067d0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26e8)) == 0x0 ) goto L_100d069b4;  /* 0x100d067e0 */
    goto L_100d067e4;  /* 0x100d067e0 */
    *(uint64_t *)(frame + 0x11c) = 0;  /* 0x100d067e4 */
    *(uint64_t *)(frame + 0x124) = 0;  /* 0x100d067e4 */
    uint64_t v20_67f4 = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26e8 + 0x8)) == 0x0 ? 0 : (*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26e8 + 0x8)) + 0x4);  /* 0x100d067f4 */
    *(uint64_t *)(frame + 0x60) = (v20_67f4 == 0x0 ? 1 : 0);  /* 0x100d06800 */
    if ((v20_67f4 == 0x0 ) goto L_100d06888;  /* 0x100d06810 */
    goto L_100d06814;  /* 0x100d06810 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(v20_67f4)) == 0x0 ? 1 : 0);  /* 0x100d06820 */
    if (((*(uint32_t *)(v20_67f4)) == 0x0 ) goto L_100d0685c;  /* 0x100d06830 */
    goto L_100d06834;  /* 0x100d06830 */
    uint64_t t_6844 = sub_100d03950(frame + 0x11c, (*(int16_t *)(v20_67f4 + 0xc)) << 0x4 + 0x14, a2, a3, a4, a5);  /* 0x100d06844 */
    uint64_t t_6858 = (uint64_t)_memcpy(t_6844, v20_67f4, (*(int16_t *)(v20_67f4 + 0xc)) << 0x4 + 0x14);  /* 0x100d06858 */
    uint64_t t_6864 = sub_100d03bc0((*(uint64_t *)(0x1020f86a0)) + 0x26e8, v20_67f4, (*(int16_t *)(v20_67f4 + 0xc)) << 0x4 + 0x14, a3, a4, a5);  /* 0x100d06864 */
    *(uint64_t *)(frame + 0x60) = (t_6864 == 0x0 ? 1 : 0);  /* 0x100d06874 */
    if ((t_6864 == 0x0 ) goto L_100d06888;  /* 0x100d06884 */
    goto L_100d06814;  /* 0x100d06884 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26e8) = 0;  /* 0x100d06890 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26e8 + 0x8) = 0x101d92af0;  /* 0x100d06890 */
    *(uint64_t *)(frame + 0x11c) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26e8);  /* 0x100d06894 */
    *(uint64_t *)(frame + 0x124) = 0x101d92ad0;  /* 0x100d06894 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26e8 + 0x8) = 0x101d92ad0;  /* 0x100d068a0 */
    *(uint64_t *)(frame + 0x124) = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26e8 + 0x8);  /* 0x100d068a4 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26e8 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d068b0 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26e8 + 0x8)) == 0x0 ) goto L_100d068c8;  /* 0x100d068c0 */
    goto L_100d068c4;  /* 0x100d068c0 */
    uint64_t t_68c4 = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x26e8 + 0x8), v20_67f4, (*(int16_t *)(v20_67f4 + 0xc)) << 0x4 + 0x14, a3, a4, a5);  /* 0x100d068c4 */
    goto L_100d069b4;  /* 0x100d068c8 */
L_100d068cc:;
    uint64_t t_68cc = sub_1001850e0(t_68c4, v20_67f4, (*(int16_t *)(v20_67f4 + 0xc)) << 0x4 + 0x14, a3, a4, a5);  /* 0x100d068cc */
L_100d068d0:;
    uint64_t t_68d8 = sub_100d06a48(frame + 0x11c, v20_67f4, (*(int16_t *)(v20_67f4 + 0xc)) << 0x4 + 0x14, a3, a4, a5);  /* 0x100d068d8 */
    __Unwind_Resume(t_68cc, v20_67f4, (*(int16_t *)(v20_67f4 + 0xc)) << 0x4 + 0x14);  /* 0x100d068e0 */
L_100d068e4:;
    uint64_t t_68e8 = sub_100d03bc0(t_68cc, v20_67f4, (*(int16_t *)(v20_67f4 + 0xc)) << 0x4 + 0x14, a3, a4, a5);  /* 0x100d068e8 */
    *(uint64_t *)(frame + 0xb0) = (t_68e8 == 0x0 ? 1 : 0);  /* 0x100d068f4 */
    if ((t_68e8 == 0x0 ) goto L_100d06948;  /* 0x100d06904 */
    goto L_100d06908;  /* 0x100d06904 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(t_68e8)) == 0x0 ? 1 : 0);  /* 0x100d06918 */
    if (((*(uint32_t *)(t_68e8)) == 0x0 ) goto L_100d067c0;  /* 0x100d06928 */
    goto L_100d0692c;  /* 0x100d06928 */
    goto L_100d068e4;  /* 0x100d06944 */
L_100d06948:;
    *(uint64_t *)(frame + 0x100) = ((*(int16_t *)(t_68e8 + 0xc) + 0x14) == (*(uint32_t *)(t_68cc)) ? 1 : 0);  /* 0x100d06954 */
    if (((*(int16_t *)(t_68e8 + 0xc) + 0x14) == (*(uint32_t *)(t_68cc)) ) goto L_100d069b4;  /* 0x100d06964 */
    goto L_100d06968;  /* 0x100d06964 */
    *(uint64_t *)(frame + 0x11c) = 0;  /* 0x100d06968 */
    *(uint64_t *)(frame + 0x124) = 0;  /* 0x100d06968 */
    *(uint64_t *)(frame + 0xa0) = ((*(int16_t *)(t_68e8 + 0xc) + 0x14) > 0x0 ? 1 : 0);  /* 0x100d06974 */
    if (((*(int16_t *)(t_68e8 + 0xc) + 0x14) > 0x0 ) goto L_100d069cc;  /* 0x100d06984 */
    goto L_100d06988;  /* 0x100d06984 */
    *(uint64_t *)(frame + 0x60) = (((*(uint64_t *)(t_68cc + 0x8)) == 0x0 ? 0 : (*(uint64_t *)(t_68cc + 0x8)) + 0x4) == 0x0 ? 1 : 0);  /* 0x100d069a0 */
    uint64_t v8_69a8 = dispatch_table_101d92ad0[(((*(uint64_t *)(t_68cc + 0x8)) == 0x0 ? 0 : (*(uint64_t *)(t_68cc + 0x8)) + 0x4) == 0x0 ? 1 : 0)];  /* 0x100d069a8 */
    goto *(v8_69a8);  /* unresolved indirect jump */  /* 0x100d069b0 */
L_100d069b4:;
    return t_68e8;  /* 0x100d069c8 */
    uint64_t t_69d0 = sub_100d7dc8c(*(int16_t *)(t_68e8 + 0xc) + 0x14, t_68e8, (*(int16_t *)(v20_67f4 + 0xc)) << 0x4 + 0x14, a3, a4, a5);  /* 0x100d069d0 */
    *(uint64_t *)(frame + 0x210) = (x21 == 0x0 ? 1 : 0);  /* 0x100d069e4 */
    if ((x21 == 0x0 ) goto L_100d06a10;  /* 0x100d069f4 */
    goto L_100d069f8;  /* 0x100d069f4 */
    uint64_t t_6a04 = (uint64_t)_memcpy(t_69d0, x21, 0);  /* 0x100d06a04 */
    uint64_t t_6a0c = sub_100d7dea4(x21, x21, 0, a3, a4, a5);  /* 0x100d06a0c */
    *(uint64_t *)(frame + 0x120) = *(int16_t *)(t_68e8 + 0xc) + 0x14;  /* 0x100d06a14 */
    *(uint64_t *)(frame + 0x1e0) = (((*(uint64_t *)(t_68cc + 0x8)) == 0x0 ? 0 : (*(uint64_t *)(t_68cc + 0x8)) + 0x4) == 0x0 ? 1 : 0);  /* 0x100d06a30 */
    uint64_t v8_6a38 = *(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + (((*(uint64_t *)(t_68cc + 0x8)) == 0x0 ? 0 : (*(uint64_t *)(t_68cc + 0x8)) + 0x4) == 0x0 ? 1 : 0));  /* 0x100d06a38 */
    goto *(v8_6a38);  /* unresolved indirect jump */  /* 0x100d06a40 */
    goto L_100d068d0;  /* 0x100d06a44 */
}

// ---- 0x100d06a48..0x100d06aa4 (23 insns) ----
uint64_t sub_100d06a48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_6a88;
    uint64_t t_6aa0;
L_100d06a48:;
    *(uint64_t *)(frame + 0x4) = 0x101d92b00;  /* 0x100d06a68 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d06a78 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d06a8c;  /* 0x100d06a84 */
    goto L_100d06a88;  /* 0x100d06a84 */
    uint64_t t_6a88 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d06a88 */
    return a0;  /* 0x100d06a9c */
    uint64_t t_6aa0 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d06aa0 */
}

// ---- 0x100d06aa4..0x100d0c708 (5913 insns) ----
uint64_t sub_100d06aa4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x3f0];
    uint64_t t_be54;
    uint64_t t_be60;
    uint64_t t_be9c;
    uint64_t t_bec4;
    uint64_t t_becc;
    uint64_t t_bee8;
    uint64_t t_bf04;
    uint64_t t_bf08;
    uint64_t t_bf44;
    uint64_t t_bf4c;
    uint64_t t_bf54;
    uint64_t t_bf78;
    uint64_t t_bfd8;
    uint64_t t_c00c;
    uint64_t t_c034;
    uint64_t t_c044;
    uint64_t t_c0e0;
    uint64_t t_c12c;
    uint64_t t_c160;
    uint64_t t_c17c;
    uint64_t t_c1a4;
    uint64_t t_c224;
    uint64_t t_c288;
    uint64_t t_c36c;
    uint64_t t_c390;
    uint64_t t_c3b0;
    uint64_t t_c3e4;
    uint64_t t_c458;
    uint64_t t_c638;
    uint64_t t_c640;
    uint64_t t_c658;
    uint64_t t_c660;
    uint64_t t_c68c;
    uint64_t t_c6a8;
    uint64_t t_c700;
    uint64_t v10_c31c;
    uint64_t v12_c318;
    uint64_t v13_c2c0;
    uint64_t v13_c2ec;
    uint64_t v13_c308;
    uint64_t v13_c33c;
    uint64_t v13_c354;
    uint64_t v17_c4a8;
    uint64_t v1_c560;
    uint64_t v1_c564;
    uint64_t v1_c568;
    uint64_t v1_c584;
    uint64_t v1_c588;
    uint64_t v2_c55c;
    uint64_t v2_c574;
    uint64_t v2_c578;
    uint64_t v2_c624;
    uint64_t v3_c598;
    uint64_t v3_c59c;
    uint64_t v4_c5a4;
    uint64_t v4_c5b4;
    uint64_t v4_c5b8;
    uint64_t v5_c5bc;
    uint64_t v5_c5c8;
    uint64_t v5_c5cc;
    uint64_t v8_be38;
    uint64_t v8_beb4;
    uint64_t v8_c078;
    uint64_t v8_c084;
    uint64_t v8_c0b8;
    uint64_t v8_c110;
    uint64_t v8_c1bc;
    uint64_t v8_c1d4;
    uint64_t v8_c200;
    uint64_t v8_c234;
    uint64_t v8_c250;
    uint64_t v8_c270;
    uint64_t v8_c374;
    uint64_t v8_c3a4;
    uint64_t v8_c438;
    uint64_t v8_c6ac;
    uint64_t v8_c6e8;
    uint64_t v9_c080;
    uint64_t v9_c2a0;
    uint64_t v9_c328;
    uint64_t v9_c474;
    uint64_t v9_c6b0;
L_100d06aa4:;
    *(uint64_t *)(frame + 0x2f0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d06ae0 */
    *(uint64_t *)(frame + 0x2e8) = 0x101d92b10;  /* 0x100d06af8 */
    *(uint64_t *)(frame + 0x2e4) = ((*(uint32_t *)(0x102080f48)) == 0x0 ? 1 : 0);  /* 0x100d06b08 */
    *(uint64_t *)(frame + 0x2d8) = 0x101d898c0;  /* 0x100d06b1c */
    *(uint64_t *)(frame + 0x2d4) = 0x6bc;  /* 0x100d06b24 */
    *(uint64_t *)(frame + 0x2c8) = 0x101d92b20;  /* 0x100d06b30 */
    *(uint64_t *)(frame + 0x2b8) = 0x101d898c0;  /* 0x100d06b34 */
    *(uint64_t *)(frame + 0x2b4) = 0x6be;  /* 0x100d06b3c */
    *(uint64_t *)(frame + 0x2a8) = 0x101d92b30;  /* 0x100d06b48 */
    *(uint64_t *)(frame + 0x298) = 0x101d898c0;  /* 0x100d06b4c */
    *(uint64_t *)(frame + 0x294) = 0x6c0;  /* 0x100d06b54 */
    *(uint64_t *)(frame + 0x288) = 0x101d92b40;  /* 0x100d06b60 */
    *(uint64_t *)(frame + 0x278) = 0x101d898c0;  /* 0x100d06b64 */
    *(uint64_t *)(frame + 0x274) = 0x6c2;  /* 0x100d06b6c */
    *(uint64_t *)(frame + 0x268) = 0x101d92b50;  /* 0x100d06b78 */
    *(uint64_t *)(frame + 0x258) = 0x101d92b60;  /* 0x100d06b84 */
    *(uint64_t *)(frame + 0x248) = 0x101d898c0;  /* 0x100d06b88 */
    *(uint64_t *)(frame + 0x244) = 0x6c5;  /* 0x100d06b90 */
    *(uint64_t *)(frame + 0x238) = 0x101d92b70;  /* 0x100d06b9c */
    *(uint64_t *)(frame + 0x228) = 0x101d92b80;  /* 0x100d06ba8 */
    *(uint64_t *)(frame + 0x218) = 0x101d898c0;  /* 0x100d06bac */
    *(uint64_t *)(frame + 0x214) = 0x6c8;  /* 0x100d06bb4 */
    *(uint64_t *)(frame + 0x208) = 0x101d92b90;  /* 0x100d06bc0 */
    *(uint64_t *)(frame + 0x1f8) = 0x101d92ba0;  /* 0x100d06bcc */
    *(uint64_t *)(frame + 0x1e8) = 0x101d898c0;  /* 0x100d06bd0 */
    *(uint64_t *)(frame + 0x1e4) = 0x6cb;  /* 0x100d06bd8 */
    *(uint64_t *)(frame + 0x1d8) = 0x101d898c0;  /* 0x100d06bdc */
    *(uint64_t *)(frame + 0x1d4) = 0x6cc;  /* 0x100d06be4 */
    *(uint64_t *)(frame + 0x1c8) = 0x101d92bb0;  /* 0x100d06bf0 */
    *(uint64_t *)(frame + 0x1b8) = 0x101d898c0;  /* 0x100d06bf4 */
    *(uint64_t *)(frame + 0x1b4) = 0x6ce;  /* 0x100d06bfc */
    *(uint64_t *)(frame + 0x1a8) = 0x101d92bc0;  /* 0x100d06c08 */
    *(uint64_t *)(frame + 0x198) = 0x101d898c0;  /* 0x100d06c0c */
    *(uint64_t *)(frame + 0x194) = 0x6d2;  /* 0x100d06c14 */
    *(uint64_t *)(frame + 0x188) = 0x101d92bd0;  /* 0x100d06c20 */
    *(uint64_t *)(frame + 0x178) = 0x101d898c0;  /* 0x100d06c24 */
    *(uint64_t *)(frame + 0x174) = 0x6d9;  /* 0x100d06c2c */
    *(uint64_t *)(frame + 0x168) = 0x101d92be0;  /* 0x100d06c38 */
    *(uint64_t *)(frame + 0x158) = 0x101d92bf0;  /* 0x100d06c44 */
    *(uint64_t *)(frame + 0x148) = 0x101d898c0;  /* 0x100d06c48 */
    *(uint64_t *)(frame + 0x144) = 0x6d6;  /* 0x100d06c50 */
    *(uint64_t *)(frame + 0x138) = 0x101d92c00;  /* 0x100d06c5c */
    *(uint64_t *)(frame + 0x128) = 0x101d92c10;  /* 0x100d06c68 */
    *(uint64_t *)(frame + 0x118) = 0x101d898c0;  /* 0x100d06c6c */
    *(uint64_t *)(frame + 0x114) = 0x6df;  /* 0x100d06c74 */
    *(uint64_t *)(frame + 0x108) = 0x101d92c20;  /* 0x100d06c80 */
    *(uint64_t *)(frame + 0xf8) = 0x101d92c30;  /* 0x100d06c8c */
    *(uint64_t *)(frame + 0xe8) = 0x101d898c0;  /* 0x100d06c90 */
    *(uint64_t *)(frame + 0xe4) = 0x6dd;  /* 0x100d06c98 */
    *(uint64_t *)(frame + 0xd8) = 0x101d92c40;  /* 0x100d06ca4 */
    *(uint64_t *)(frame + 0xc8) = 0x101d92c50;  /* 0x100d06cb0 */
    *(uint64_t *)(frame + 0xb8) = 0x101d92c60;  /* 0x100d06cbc */
    *(uint64_t *)(frame + 0xa8) = 0x101d92c70;  /* 0x100d06cc8 */
    *(uint64_t *)(frame + 0x98) = 0x101d898c0;  /* 0x100d06ccc */
    *(uint64_t *)(frame + 0x94) = 0x6e3;  /* 0x100d06cdc */
    *(uint64_t *)(frame + 0x88) = 0x101d92c80;  /* 0x100d06ce0 */
    *(uint64_t *)(frame + 0x78) = 0x101d898c0;  /* 0x100d06cf4 */
    *(uint64_t *)(frame + 0x74) = 0x6e5;  /* 0x100d06cf8 */
    *(uint64_t *)(frame + 0x68) = 0x101d92c90;  /* 0x100d06d08 */
    *(uint64_t *)(frame + 0x58) = 0x101d898c0;  /* 0x100d06d10 */
    *(uint64_t *)(frame + 0x54) = 0x6e7;  /* 0x100d06d14 */
    *(uint64_t *)(frame + 0x48) = 0x101d92ca0;  /* 0x100d06d18 */
    *(uint64_t *)(frame + 0x34) = 0x6e9;  /* 0x100d06d1c */
    *(uint64_t *)(frame + 0x38) = 0x101d898c0;  /* 0x100d06d20 */
    *(uint64_t *)(frame + 0x28) = 0x101d898c0;  /* 0x100d06d24 */
    *(uint64_t *)(frame + 0x24) = 0x6ea;  /* 0x100d06d28 */
    if (((*(uint32_t *)(0x102080f48)) == 0x0 ) goto L_100d06d34;  /* 0x100d06d30 */
    goto L_100d0bddc;  /* 0x100d06d30 */
    *(uint8_t *)(0x101d7f709) = 0x4e;  /* 0x100d06d4c */
    /* 0x100d06d58: bfxil w9, w11, #0, #5 */
    *(uint8_t *)(0x101d7f709 + 0x1) = 0x30;  /* 0x100d06d5c */
    *(uint8_t *)(0x101d7f709 + 0x2) = 0xffffffba;  /* 0x100d06d78 */
    *(uint8_t *)(0x101d7f709 + 0x3) = (0xb2 & ~ 0xb2) | 0x0;  /* 0x100d06d94 */
    *(uint8_t *)(0x101d7f6f9) = 0x28 | (0xd6 & ~ 0x7a);  /* 0x100d06dc8 */
    *(uint8_t *)(0x101d7f6f9 + 0x1) = 0x55555574;  /* 0x100d06dd4 */
    *(uint8_t *)(0x101d7f6f9 + 0x2) = (0x3d & ~ 0x76) | 0x42 ^ 0x39;  /* 0x100d06dfc */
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
    *(uint8_t *)(0x101d7f6e1 + 0x3) = (0x4b & ~ 0x74) | 0x34 ^ 0x5a;  /* 0x100d06f24 */
    *(uint8_t *)(0x101d7f6e1 + 0x4) = 0x74;  /* 0x100d06f38 */
    *(uint8_t *)(0x101d7f6e1 + 0x5) = 0x9b;  /* 0x100d06f50 */
    *(uint8_t *)(0x101d7f6e1 + 0x6) = (0xeb & ~ 0x83) | 0x0;  /* 0x100d06f68 */
    *(uint8_t *)(0x101d7f6e1 + 0x7) = 0x57;  /* 0x100d06f80 */
    *(uint8_t *)(0x101d7f6e1 + 0x8) = (0x18 & ~ 0x6a) | 0x62;  /* 0x100d06f98 */
    *(uint8_t *)(0x101d7f6e1 + 0x9) = (0x71 & ~ 0x1e) | 0xe;  /* 0x100d06fb8 */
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
    *(uint8_t *)(0x101d7f6cb + 0x8) = (0x34 & ~ 0x9a) | 0x8a ^ 0xcb;  /* 0x100d07090 */
    *(uint8_t *)(0x101d7f6cb + 0x9) = 0x0;  /* 0x100d070a4 */
    *(uint8_t *)(0x101d7f280) = 0x57;  /* 0x100d070d0 */
    *(uint8_t *)(0x101d7f280 + 0x1) = 0x65;  /* 0x100d070e0 */
    *(uint8_t *)(0x101d7f280 + 0x2) = 0xae & (0x51 | ~ 0x22);  /* 0x100d07100 */
    *(uint8_t *)(0x101d7f280 + 0x3) = 0x69;  /* 0x100d0710c */
    *(uint8_t *)(0x101d7f280 + 0x4) = (0xf4 & ~ 0x8e) | 0xa;  /* 0x100d07130 */
    *(uint8_t *)(0x101d7f280 + 0x5) = 0x65;  /* 0x100d07140 */
    *(uint8_t *)(0x101d7f280 + 0x6) = 0x7e;  /* 0x100d07158 */
    *(uint8_t *)(0x101d7f280 + 0x7) = 0x43;  /* 0x100d0716c */
    *(uint8_t *)(0x101d7f280 + 0x8) = (0xbd & ~ 0xd2) | 0x42;  /* 0x100d0718c */
    *(uint8_t *)(0x101d7f280 + 0x9) = (0xca & ~ 0x37) | 0x35 ^ 0x91;  /* 0x100d071b8 */
    *(uint8_t *)(0x101d7f280 + 0xa) = (0x46 | ~ 0xcc) & 0xfd;  /* 0x100d071d4 */
    *(uint8_t *)(0x101d7f280 + 0xb) = 0xffffff6d;  /* 0x100d071e0 */
    *(uint8_t *)(0x101d7f280 + 0xc) = 0x81 | (0x5e & ~ 0xcf);  /* 0x100d07204 */
    *(uint8_t *)(0x101d7f280 + 0xd) = 0x3a;  /* 0x100d07210 */
    *(uint8_t *)(0x101d7f280 + 0xe) = 0x20;  /* 0x100d0721c */
    *(uint8_t *)(0x101d7f280 + 0xf) = 0x25;  /* 0x100d07228 */
    *(uint8_t *)(0x101d7f280 + 0x10) = 0xdf & (0x2b | ~ 0x4f);  /* 0x100d07250 */
    *(uint8_t *)(0x101d7f280 + 0x11) = 0xfb & (0xd7 | ~ 0xfb);  /* 0x100d07270 */
    *(uint8_t *)(0x101d7f280 + 0x12) = 0x5d | (0xa2 & ~ 0x7d);  /* 0x100d07298 */
    *(uint8_t *)(0x101d7f280 + 0x13) = 0x52;  /* 0x100d072a8 */
    *(uint8_t *)(0x101d7f280 + 0x14) = (0x6e & ~ 0xd3) | 0x91 ^ 0xd8;  /* 0x100d072cc */
    *(uint8_t *)(0x101d7f280 + 0x15) = (0x68 & ~ 0x7) | 0x7;  /* 0x100d072e8 */
    *(uint8_t *)(0x101d7f280 + 0x16) = 0x73;  /* 0x100d07304 */
    *(uint8_t *)(0x101d7f280 + 0x17) = (0x43 & ~ 0xc0) | 0x80 ^ 0xffffffe7;  /* 0x100d07324 */
    *(uint8_t *)(0x101d7f280 + 0x18) = (0x46 & ~ 0x23) | 0x21;  /* 0x100d07338 */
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
    *(uint8_t *)(0x101d7f280 + 0x25) = 0x43 | (0x9c & ~ 0x43);  /* 0x100d07428 */
    *(uint8_t *)(0x101d7f280 + 0x26) = 0xd1;  /* 0x100d07440 */
    *(uint8_t *)(0x101d7f280 + 0x27) = (0x25 & ~ 0x40) | 0x40;  /* 0x100d0745c */
    *(uint8_t *)(0x101d7f280 + 0x28) = 0x6c;  /* 0x100d07468 */
    *(uint8_t *)(0x101d7f280 + 0x29) = 0xeb;  /* 0x100d07480 */
    *(uint8_t *)(0x101d7f280 + 0x2a) = 0x4d;  /* 0x100d07498 */
    *(uint8_t *)(0x101d7f280 + 0x2b) = (0xa9 | ~ 0x33) & 0x77;  /* 0x100d074b8 */
    *(uint8_t *)(0x101d7f280 + 0x2c) = 0x61;  /* 0x100d074c8 */
    *(uint8_t *)(0x101d7f280 + 0x2d) = (0x36 & ~ 0x52) | 0x40;  /* 0x100d074e4 */
    *(uint8_t *)(0x101d7f280 + 0x2e) = 0x65;  /* 0x100d074f8 */
    *(uint8_t *)(0x101d7f280 + 0x2f) = 0x72;  /* 0x100d0750c */
    *(uint8_t *)(0x101d7f280 + 0x30) = 0xffffff43;  /* 0x100d07518 */
    *(uint8_t *)(0x101d7f280 + 0x31) = 0x6f;  /* 0x100d07524 */
    *(uint8_t *)(0x101d7f280 + 0x32) = 0x6c;  /* 0x100d07534 */
    *(uint8_t *)(0x101d7f280 + 0x33) = 0x75;  /* 0x100d07540 */
    *(uint8_t *)(0x101d7f280 + 0x34) = (0x64 & ~ 0x54) | 0x10 ^ 0x5d;  /* 0x100d0755c */
    *(uint8_t *)(0x101d7f280 + 0x35) = 0x6e;  /* 0x100d07568 */
    *(uint8_t *)(0x101d7f280 + 0x36) = 0x3e;  /* 0x100d0757c */
    *(uint8_t *)(0x101d7f280 + 0x37) = 0x20;  /* 0x100d07588 */
    *(uint8_t *)(0x101d7f280 + 0x38) = 0x25;  /* 0x100d07598 */
    *(uint8_t *)(0x101d7f280 + 0x39) = (0xd4 & ~ 0xb0) | 0x20;  /* 0x100d075ac */
    *(uint8_t *)(0x101d7f280 + 0x3a) = 0x8;  /* 0x100d075c0 */
    *(uint8_t *)(0x101d7f6b8) = (0x79 & ~ 0x3f) | 0x6;  /* 0x100d075f0 */
    *(uint8_t *)(0x101d7f6b8 + 0x1) = (0xb1 & ~ 0xd8) | 0x48;  /* 0x100d07608 */
    *(uint8_t *)(0x101d7f6b8 + 0x2) = (0x92 & ~ 0xea) | 0x68;  /* 0x100d0761c */
    *(uint8_t *)(0x101d7f6b8 + 0x3) = 0x65;  /* 0x100d07628 */
    *(uint8_t *)(0x101d7f6b8 + 0x4) = (0x59 & ~ 0x3d) | 0x24;  /* 0x100d07648 */
    *(uint8_t *)(0x101d7f6b8 + 0x5) = 0x46;  /* 0x100d07654 */
    *(uint8_t *)(0x101d7f6b8 + 0x6) = (0x15 & ~ 0x7c) | 0x68;  /* 0x100d07670 */
    *(uint8_t *)(0x101d7f6b8 + 0x7) = 0x74;  /* 0x100d0767c */
    *(uint8_t *)(0x101d7f6b8 + 0x8) = (0xa5 & ~ 0xa2) | 0x2 ^ 0x7;  /* 0x100d076a4 */
    *(uint8_t *)(0x101d7f6a5) = 0x4e;  /* 0x100d076b8 */
    *(uint8_t *)(0x101d7f6a5 + 0x1) = (0xf4 | ~ 0x64) & 0x6f;  /* 0x100d076cc */
    *(uint8_t *)(0x101d7f6a5 + 0x2) = 0xa8 | (0x45 & ~ 0xe8);  /* 0x100d076ec */
    *(uint8_t *)(0x101d7f6a5 + 0x3) = 0x65;  /* 0x100d076f8 */
    *(uint8_t *)(0x101d7f6a5 + 0x4) = 0x7b;  /* 0x100d0770c */
    *(uint8_t *)(0x101d7f6a5 + 0x5) = 0x79;  /* 0x100d07720 */
    *(uint8_t *)(0x101d7f6a5 + 0x6) = 0x7a;  /* 0x100d0772c */
    *(uint8_t *)(0x101d7f6a5 + 0x7) = (0x50 & ~ 0x35) | 0x25;  /* 0x100d07744 */
    *(uint8_t *)(0x101d7f6a5 + 0x8) = (0x30 & ~ 0x10) | 0x0;  /* 0x100d0775c */
    *(uint8_t *)(0x101d7f6a5 + 0x9) = 0x0;  /* 0x100d07770 */
    *(uint8_t *)(0x101d7f68f) = 0xfa & (0xad | ~ 0xfa);  /* 0x100d0779c */
    *(uint8_t *)(0x101d7f68f + 0x1) = 0x96 | (0x40 & ~ 0xd6);  /* 0x100d077b8 */
    *(uint8_t *)(0x101d7f68f + 0x2) = (0x79 & ~ 0x2c) | 0x4 ^ 0x31;  /* 0x100d077d0 */
    *(uint8_t *)(0x101d7f68f + 0x3) = 0x74;  /* 0x100d077e4 */
    *(uint8_t *)(0x101d7f68f + 0x4) = 0x86 | (0x51 & ~ 0xc6);  /* 0x100d07804 */
    *(uint8_t *)(0x101d7f68f + 0x5) = 0x46;  /* 0x100d07810 */
    *(uint8_t *)(0x101d7f68f + 0x6) = (0x6f & ~ 0xf0) | 0x90 ^ 0xf6;  /* 0x100d07830 */
    *(uint8_t *)(0x101d7f68f + 0x7) = 0xfffffffffffffffb;  /* 0x100d07844 */
    *(uint8_t *)(0x101d7f68f + 0x8) = (0xfa & ~ 0x9f) | 0x5;  /* 0x100d07864 */
    *(uint8_t *)(0x101d7f68f + 0x9) = (0x1b & ~ 0xf3) | 0xe0 ^ 0x8c;  /* 0x100d07888 */
    *(uint8_t *)(0x101d7f68f + 0xa) = 0x30;  /* 0x100d0789c */
    *(uint8_t *)(0x101d7f68f + 0xb) = (0x6a & ~ 0x6a) | 0x0;  /* 0x100d078c0 */
    *(uint8_t *)(0x101d7f660) = 0x7c;  /* 0x100d078ec */
    *(uint8_t *)(0x101d7f660 + 0x1) = 0x28;  /* 0x100d078f8 */
    *(uint8_t *)(0x101d7f660 + 0x2) = 0xffffff44;  /* 0x100d07904 */
    *(uint8_t *)(0x101d7f660 + 0x3) = 0x65;  /* 0x100d07918 */
    *(uint8_t *)(0x101d7f660 + 0x4) = 0x73;  /* 0x100d07924 */
    *(uint8_t *)(0x101d7f660 + 0x5) = 0x3d;  /* 0x100d07940 */
    *(uint8_t *)(0x101d7f660 + 0x6) = 0x33;  /* 0x100d0795c */
    *(uint8_t *)(0x101d7f641) = 0x3a;  /* 0x100d07984 */
    *(uint8_t *)(0x101d7f641 + 0x1) = 0x28;  /* 0x100d07994 */
    *(uint8_t *)(0x101d7f641 + 0x2) = (0x4e & ~ 0xea) | 0xa0 ^ 0xe2;  /* 0x100d079b0 */
    *(uint8_t *)(0x101d7f641 + 0x3) = 0xf5;  /* 0x100d079c8 */
    *(uint8_t *)(0x101d7f641 + 0x4) = 0x6f;  /* 0x100d079d4 */
    *(uint8_t *)(0x101d7f641 + 0x5) = (0xf5 & ~ 0x8f) | 0xa;  /* 0x100d079f0 */
    *(uint8_t *)(0x101d7f641 + 0x6) = 0x65;  /* 0x100d07a04 */
    *(uint8_t *)(0x101d7f641 + 0x7) = 0x6e;  /* 0x100d07a10 */
    *(uint8_t *)(0x101d7f641 + 0x8) = 0x29;  /* 0x100d07a1c */
    *(uint8_t *)(0x101d7f641 + 0x9) = 0x5a | (0xa5 & ~ 0x5a);  /* 0x100d07a34 */
    *(uint8_t *)(0x101d7f4c0) = 0x43;  /* 0x100d07a54 */
    *(uint8_t *)(0x101d7f4c0 + 0x1) = 0x6f;  /* 0x100d07a64 */
    *(uint8_t *)(0x101d7f4c0 + 0x2) = (0x2a | ~ 0xb9) & 0xfd;  /* 0x100d07a80 */
    *(uint8_t *)(0x101d7f4c0 + 0x3) = 0x75;  /* 0x100d07a8c */
    *(uint8_t *)(0x101d7f4c0 + 0x4) = 0x6d;  /* 0x100d07aa0 */
    *(uint8_t *)(0x101d7f4c0 + 0x5) = 0x7e;  /* 0x100d07ab4 */
    *(uint8_t *)(0x101d7f4c0 + 0x6) = 0x78;  /* 0x100d07ac8 */
    *(uint8_t *)(0x101d7f4c0 + 0x7) = (0x5e & ~ 0x1a) | 0x0 ^ 0x61;  /* 0x100d07aec */
    *(uint8_t *)(0x101d7f4c0 + 0x8) = (0xa2 | ~ 0x39) & 0x7d;  /* 0x100d07b04 */
    *(uint8_t *)(0x101d7f4c0 + 0x9) = 0x75;  /* 0x100d07b18 */
    *(uint8_t *)(0x101d7f4c0 + 0xa) = (0xbe & ~ 0xcc) | 0x40 ^ 0x1d;  /* 0x100d07b38 */
    *(uint8_t *)(0x101d7f4c0 + 0xb) = 0xc9;  /* 0x100d07b54 */
    *(uint8_t *)(0x101d7f4c0 + 0xc) = (0x6a & ~ 0xe) | 0x4;  /* 0x100d07b68 */
    *(uint8_t *)(0x101d7f4c0 + 0xd) = 0xfffffffffffffff7;  /* 0x100d07b7c */
    *(uint8_t *)(0x101d7f4c0 + 0xe) = (0x52 & ~ 0x88) | 0x88 ^ 0xa8;  /* 0x100d07b9c */
    *(uint8_t *)(0x101d7f4c0 + 0xf) = (0x3a & ~ 0xe2) | 0xc0 ^ 0xf8;  /* 0x100d07bc0 */
    *(uint8_t *)(0x101d7f4c0 + 0x10) = 0x25;  /* 0x100d07bcc */
    *(uint8_t *)(0x101d7f4c0 + 0x11) = 0x64;  /* 0x100d07be0 */
    *(uint8_t *)(0x101d7f4c0 + 0x12) = 0x20;  /* 0x100d07bf0 */
    *(uint8_t *)(0x101d7f4c0 + 0x13) = (0x8 & ~ 0xc2) | 0xc2 ^ 0xed;  /* 0x100d07c10 */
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
    *(uint8_t *)(0x101d7f4c0 + 0x1e) = (0xb5 & ~ 0xc1) | 0x40;  /* 0x100d07ce0 */
    *(uint8_t *)(0x101d7f4c0 + 0x1f) = 0x77777720;  /* 0x100d07cec */
    *(uint8_t *)(0x101d7f4c0 + 0x20) = 0x25;  /* 0x100d07cfc */
    *(uint8_t *)(0x101d7f4c0 + 0x21) = 0x2b;  /* 0x100d07d0c */
    *(uint8_t *)(0x101d7f4c0 + 0x22) = 0x2e;  /* 0x100d07d1c */
    *(uint8_t *)(0x101d7f4c0 + 0x23) = 0x37;  /* 0x100d07d34 */
    *(uint8_t *)(0x101d7f4c0 + 0x24) = 0x66;  /* 0x100d07d44 */
    *(uint8_t *)(0x101d7f4c0 + 0x25) = 0x20;  /* 0x100d07d50 */
    *(uint8_t *)(0x101d7f4c0 + 0x26) = 0x75;  /* 0x100d07d64 */
    *(uint8_t *)(0x101d7f4c0 + 0x27) = (0x5 & ~ 0x6a) | 0x6a;  /* 0x100d07d78 */
    *(uint8_t *)(0x101d7f4c0 + 0x28) = 0x31;  /* 0x100d07d90 */
    *(uint8_t *)(0x101d7f4c0 + 0x29) = 0x3f;  /* 0x100d07da4 */
    *(uint8_t *)(0x101d7f4c0 + 0x2a) = 0x2b;  /* 0x100d07db8 */
    *(uint8_t *)(0x101d7f4c0 + 0x2b) = (0x97 & ~ 0xb9) | 0x28;  /* 0x100d07dd4 */
    *(uint8_t *)(0x101d7f4c0 + 0x2c) = (0xd4 & ~ 0xa4) | 0x20 ^ 0x42;  /* 0x100d07df0 */
    *(uint8_t *)(0x101d7f4c0 + 0x2d) = 0x66;  /* 0x100d07e00 */
    *(uint8_t *)(0x101d7f4c0 + 0x2e) = 0x25;  /* 0x100d07e0c */
    *(uint8_t *)(0x101d7f4c0 + 0x2f) = 0xffffff73;  /* 0x100d07e18 */
    *(uint8_t *)(0x101d7f4c0 + 0x30) = (0xdb & ~ 0xd1) | 0x0;  /* 0x100d07e34 */
    *(uint8_t *)(0x101d7f4c0 + 0x31) = 0x45;  /* 0x100d07e40 */
    *(uint8_t *)(0x101d7f4c0 + 0x32) = (0xab | ~ 0x3a) & 0x7e;  /* 0x100d07e60 */
    *(uint8_t *)(0x101d7f4c0 + 0x33) = (0x6c & ~ 0xb4) | 0x90 ^ 0xb9;  /* 0x100d07e84 */
    *(uint8_t *)(0x101d7f4c0 + 0x34) = 0xffffff62;  /* 0x100d07e90 */
    *(uint8_t *)(0x101d7f4c0 + 0x35) = 0xf3 & (0x8e | ~ 0xe2);  /* 0x100d07eb0 */
    *(uint8_t *)(0x101d7f4c0 + 0x36) = 0x6f;  /* 0x100d07ec4 */
    *(uint8_t *)(0x101d7f4c0 + 0x37) = 0x7d;  /* 0x100d07edc */
    *(uint8_t *)(0x101d7f4c0 + 0x38) = 0x7f;  /* 0x100d07ef4 */
    *(uint8_t *)(0x101d7f4c0 + 0x39) = 0xfd;  /* 0x100d07f0c */
    *(uint8_t *)(0x101d7f4c0 + 0x3a) = 0x25;  /* 0x100d07f1c */
    *(uint8_t *)(0x101d7f4c0 + 0x3b) = 0x64;  /* 0x100d07f2c */
    *(uint8_t *)(0x101d7f4c0 + 0x3c) = 0xffffff2c;  /* 0x100d07f38 */
    *(uint8_t *)(0x101d7f4c0 + 0x3d) = 0x20;  /* 0x100d07f48 */
    *(uint8_t *)(0x101d7f4c0 + 0x3e) = (0x7d & ~ 0x2b) | 0x2;  /* 0x100d07f68 */
    *(uint8_t *)(0x101d7f4c0 + 0x3f) = 0xffffff69;  /* 0x100d07f74 */
    *(uint8_t *)(0x101d7f4c0 + 0x40) = 0x73;  /* 0x100d07f88 */
    *(uint8_t *)(0x101d7f4c0 + 0x41) = 0x69;  /* 0x100d07f98 */
    *(uint8_t *)(0x101d7f4c0 + 0x42) = 0x11111162;  /* 0x100d07fa4 */
    *(uint8_t *)(0x101d7f4c0 + 0x43) = 0x7d;  /* 0x100d07fb8 */
    *(uint8_t *)(0x101d7f4c0 + 0x44) = (0x84 & ~ 0xe1) | 0x61;  /* 0x100d07fd0 */
    *(uint8_t *)(0x101d7f4c0 + 0x45) = 0x58;  /* 0x100d07fdc */
    *(uint8_t *)(0x101d7f4c0 + 0x46) = 0xffffff2f;  /* 0x100d07fe8 */
    *(uint8_t *)(0x101d7f4c0 + 0x47) = 0x9e;  /* 0x100d08000 */
    *(uint8_t *)(0x101d7f4c0 + 0x48) = (0x9e & ~ 0xa4) | 0x20;  /* 0x100d08018 */
    *(uint8_t *)(0x101d7f4c0 + 0x49) = 0x20;  /* 0x100d08028 */
    *(uint8_t *)(0x101d7f4c0 + 0x4a) = 0x3f;  /* 0x100d0803c */
    *(uint8_t *)(0x101d7f4c0 + 0x4b) = (0x73 & ~ 0xa9) | 0x88 ^ 0xbe;  /* 0x100d08060 */
    *(uint8_t *)(0x101d7f4c0 + 0x4c) = 0x7f;  /* 0x100d08074 */
    *(uint8_t *)(0x101d7f4c0 + 0x4d) = 0x25;  /* 0x100d08080 */
    *(uint8_t *)(0x101d7f4c0 + 0x4e) = (0x94 & ~ 0xa9) | 0x29 ^ 0x59;  /* 0x100d080a4 */
    *(uint8_t *)(0x101d7f4c0 + 0x4f) = 0x2c;  /* 0x100d080b4 */
    *(uint8_t *)(0x101d7f4c0 + 0x50) = 0xffffff20;  /* 0x100d080c0 */
    /* 0x100d080d0: bfxil w30, w9, #0, #6 */
    *(uint8_t *)(0x101d7f4c0 + 0x51) = (0xc0 & ~ 0xf2) ^ 0x60;  /* 0x100d080d8 */
    *(uint8_t *)(0x101d7f4c0 + 0x52) = (0x7d & ~ 0x18) | 0x0;  /* 0x100d080ec */
    *(uint8_t *)(0x101d7f4c0 + 0x53) = (0x64 & ~ 0x8f) | 0x8b ^ 0x9a;  /* 0x100d0810c */
    *(uint8_t *)(0x101d7f4c0 + 0x54) = (0x1a & ~ 0xf1) | 0xe1 ^ 0x9e;  /* 0x100d0812c */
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
    *(uint8_t *)(0x101d7f4c0 + 0x60) = (0xb1 & ~ 0x94) | 0x4;  /* 0x100d08204 */
    *(uint8_t *)(0x101d7f4c0 + 0x61) = 0x64;  /* 0x100d08214 */
    *(uint8_t *)(0x101d7f4c0 + 0x62) = 0x2c;  /* 0x100d08220 */
    *(uint8_t *)(0x101d7f4c0 + 0x63) = 0x20;  /* 0x100d08230 */
    *(uint8_t *)(0x101d7f4c0 + 0x64) = 0x53;  /* 0x100d08240 */
    *(uint8_t *)(0x101d7f4c0 + 0x65) = 0x6b;  /* 0x100d0824c */
    *(uint8_t *)(0x101d7f4c0 + 0x66) = 0x69;  /* 0x100d08258 */
    *(uint8_t *)(0x101d7f4c0 + 0x67) = 0x7a;  /* 0x100d0826c */
    *(uint8_t *)(0x101d7f4c0 + 0x68) = 0x5d;  /* 0x100d08280 */
    *(uint8_t *)(0x101d7f4c0 + 0x69) = 0x81 | (0x6e & ~ 0xe5);  /* 0x100d082a0 */
    *(uint8_t *)(0x101d7f4c0 + 0x6a) = (0xd & ~ 0xdb) | 0xd2 ^ 0xb3;  /* 0x100d082c8 */
    *(uint8_t *)(0x101d7f4c0 + 0x6b) = 0x6d;  /* 0x100d082dc */
    *(uint8_t *)(0x101d7f4c0 + 0x6c) = 0x73;  /* 0x100d082ec */
    *(uint8_t *)(0x101d7f4c0 + 0x6d) = 0x3a;  /* 0x100d08304 */
    *(uint8_t *)(0x101d7f4c0 + 0x6e) = 0x55 | (0x8a & ~ 0x55);  /* 0x100d08314 */
    *(uint8_t *)(0x101d7f4c0 + 0x6f) = 0x25;  /* 0x100d08324 */
    *(uint8_t *)(0x101d7f4c0 + 0x70) = (0x8b & ~ 0xef) | 0x64;  /* 0x100d08340 */
    *(uint8_t *)(0x101d7f4c0 + 0x71) = (0x6d & ~ 0x41) | 0x0;  /* 0x100d08358 */
    *(uint8_t *)(0x101d7f4c0 + 0x72) = 0x20;  /* 0x100d08368 */
    *(uint8_t *)(0x101d7f4c0 + 0x73) = 0xffffff44;  /* 0x100d08374 */
    *(uint8_t *)(0x101d7f4c0 + 0x74) = (0x50 & ~ 0x22) | 0x22;  /* 0x100d08390 */
    *(uint8_t *)(0x101d7f4c0 + 0x75) = 0xffffff61;  /* 0x100d0839c */
    *(uint8_t *)(0x101d7f4c0 + 0x76) = (0xd1 & ~ 0xa6) | 0x26;  /* 0x100d083bc */
    *(uint8_t *)(0x101d7f4c0 + 0x77) = 0x42;  /* 0x100d083d4 */
    *(uint8_t *)(0x101d7f4c0 + 0x78) = 0x6b;  /* 0x100d083ec */
    *(uint8_t *)(0x101d7f4c0 + 0x79) = 0x61;  /* 0x100d083f8 */
    *(uint8_t *)(0x101d7f4c0 + 0x7a) = 0x6f;  /* 0x100d08414 */
    *(uint8_t *)(0x101d7f4c0 + 0x7b) = 0x80;  /* 0x100d0842c */
    *(uint8_t *)(0x101d7f4c0 + 0x7c) = 0xde;  /* 0x100d08440 */
    *(uint8_t *)(0x101d7f4c0 + 0x7d) = 0x6c;  /* 0x100d0844c */
    *(uint8_t *)(0x101d7f4c0 + 0x7e) = 0x73;  /* 0x100d08464 */
    *(uint8_t *)(0x101d7f4c0 + 0x7f) = 0x7f;  /* 0x100d08478 */
    *(uint8_t *)(0x101d7f4c0 + 0x80) = (0xc & ~ 0x2c) | 0x20;  /* 0x100d08490 */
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
    *(uint8_t *)(0x101d7f4c0 + 0x91) = (0xfa | ~ 0x3f) & 0x3f;  /* 0x100d085bc */
    *(uint8_t *)(0x101d7f4c0 + 0x92) = (0x3e & ~ 0x22) | 0x0 ^ 0x3c;  /* 0x100d085d8 */
    *(uint8_t *)(0x101d7f4c0 + 0x93) = 0x37;  /* 0x100d085f0 */
    *(uint8_t *)(0x101d7f4c0 + 0x94) = 0xd3;  /* 0x100d08608 */
    *(uint8_t *)(0x101d7f4c0 + 0x95) = 0x31;  /* 0x100d08614 */
    *(uint8_t *)(0x101d7f4c0 + 0x96) = 0x76;  /* 0x100d08628 */
    *(uint8_t *)(0x101d7f4c0 + 0x97) = 0x7e;  /* 0x100d08640 */
    *(uint8_t *)(0x101d7f4c0 + 0x98) = (0xad | ~ 0x72) & 0x72;  /* 0x100d08658 */
    *(uint8_t *)(0x101d7f4c0 + 0x99) = 0x52;  /* 0x100d08668 */
    *(uint8_t *)(0x101d7f4c0 + 0x9a) = 0x65;  /* 0x100d08678 */
    *(uint8_t *)(0x101d7f4c0 + 0x9b) = 0x71;  /* 0x100d08684 */
    *(uint8_t *)(0x101d7f4c0 + 0x9c) = 0x75;  /* 0x100d08698 */
    *(uint8_t *)(0x101d7f4c0 + 0x9d) = 0x7d;  /* 0x100d086b0 */
    *(uint8_t *)(0x101d7f4c0 + 0x9e) = 0x73;  /* 0x100d086c0 */
    *(uint8_t *)(0x101d7f4c0 + 0x9f) = 0xed;  /* 0x100d086e4 */
    *(uint8_t *)(0x101d7f4c0 + 0xa0) = 0x2f;  /* 0x100d086f0 */
    *(uint8_t *)(0x101d7f4c0 + 0xa1) = (0x70 & ~ 0x31) | 0x1;  /* 0x100d086fc */
    *(uint8_t *)(0x101d7f4c0 + 0xa2) = (0x76 & ~ 0x3) | 0x1;  /* 0x100d08718 */
    *(uint8_t *)(0x101d7f4c0 + 0xa3) = 0x4c;  /* 0x100d08730 */
    *(uint8_t *)(0x101d7f4c0 + 0xa4) = 0x6f;  /* 0x100d08748 */
    *(uint8_t *)(0x101d7f4c0 + 0xa5) = 0x3a;  /* 0x100d08754 */
    *(uint8_t *)(0x101d7f4c0 + 0xa6) = (0xbe & ~ 0xf7) | 0x41 ^ 0x69;  /* 0x100d08770 */
    *(uint8_t *)(0x101d7f4c0 + 0xa7) = 0x82 | (0x7d & ~ 0xa7);  /* 0x100d08794 */
    *(uint8_t *)(0x101d7f4c0 + 0xa8) = 0x2e;  /* 0x100d087a4 */
    *(uint8_t *)(0x101d7f4c0 + 0xa9) = 0x82 | (0x4c & ~ 0x82);  /* 0x100d087b8 */
    *(uint8_t *)(0x101d7f4c0 + 0xaa) = 0x66;  /* 0x100d087c4 */
    *(uint8_t *)(0x101d7f4c0 + 0xab) = 0xffffffffffffffef;  /* 0x100d087d8 */
    *(uint8_t *)(0x101d7f4c0 + 0xac) = 0xff & (0xd0 | ~ 0xf5);  /* 0x100d087fc */
    *(uint8_t *)(0x101d7f4c0 + 0xad) = 0x2e;  /* 0x100d08808 */
    /* 0x100d08814: bfxil w11, w9, #0, #4 */
    *(uint8_t *)(0x101d7f4c0 + 0xae) = 0xf0 & ~ 0x3e;  /* 0x100d0881c */
    *(uint8_t *)(0x101d7f4c0 + 0xaf) = 0x66;  /* 0x100d08828 */
    *(uint8_t *)(0x101d7f4c0 + 0xb0) = 0x2c;  /* 0x100d08838 */
    *(uint8_t *)(0x101d7f4c0 + 0xb1) = 0x62;  /* 0x100d08850 */
    *(uint8_t *)(0x101d7f4c0 + 0xb2) = (0xae & ~ 0xfd) | 0x51;  /* 0x100d08868 */
    *(uint8_t *)(0x101d7f4c0 + 0xb3) = 0x7c;  /* 0x100d0887c */
    *(uint8_t *)(0x101d7f4c0 + 0xb4) = (0x56 & ~ 0x24) | 0x20;  /* 0x100d08894 */
    *(uint8_t *)(0x101d7f4c0 + 0xb5) = 0x5d;  /* 0x100d088b0 */
    *(uint8_t *)(0x101d7f4c0 + 0xb6) = 0xffffff74;  /* 0x100d088bc */
    *(uint8_t *)(0x101d7f4c0 + 0xb7) = 0x63;  /* 0x100d088c8 */
    *(uint8_t *)(0x101d7f4c0 + 0xb8) = 0x14;  /* 0x100d088e0 */
    *(uint8_t *)(0x101d7f4c0 + 0xb9) = 0x57;  /* 0x100d088ec */
    *(uint8_t *)(0x101d7f4c0 + 0xba) = 0x75;  /* 0x100d08904 */
    *(uint8_t *)(0x101d7f4c0 + 0xbb) = (0xc & ~ 0x65) | 0x61;  /* 0x100d08918 */
    *(uint8_t *)(0x101d7f4c0 + 0xbc) = 0x67;  /* 0x100d08928 */
    *(uint8_t *)(0x101d7f4c0 + 0xbd) = 0x68;  /* 0x100d08934 */
    *(uint8_t *)(0x101d7f4c0 + 0xbe) = (0x9d & ~ 0x92) | 0x2 ^ 0x7b;  /* 0x100d08968 */
    *(uint8_t *)(0x101d7f4c0 + 0xbf) = 0xbd;  /* 0x100d08984 */
    *(uint8_t *)(0x101d7f4c0 + 0xc0) = (0x5c & ~ 0x7c) | 0x20;  /* 0x100d089a0 */
    *(uint8_t *)(0x101d7f4c0 + 0xc1) = (0x65 & ~ 0x40) | 0x0;  /* 0x100d089ac */
    *(uint8_t *)(0x101d7f4c0 + 0xc2) = 0x2e;  /* 0x100d089b8 */
    *(uint8_t *)(0x101d7f4c0 + 0xc3) = 0x33;  /* 0x100d089c4 */
    *(uint8_t *)(0x101d7f4c0 + 0xc4) = 0x66;  /* 0x100d089d4 */
    *(uint8_t *)(0x101d7f4c0 + 0xc5) = 0x20;  /* 0x100d089dc */
    *(uint8_t *)(0x101d7f4c0 + 0xc6) = (0xc2 & ~ 0xea) | 0x28;  /* 0x100d089f4 */
    *(uint8_t *)(0x101d7f4c0 + 0xc7) = 0x25;  /* 0x100d08a00 */
    *(uint8_t *)(0x101d7f4c0 + 0xc8) = 0x2e;  /* 0x100d08a10 */
    *(uint8_t *)(0x101d7f4c0 + 0xc9) = (0x1d | ~ 0xd3) & 0xf3;  /* 0x100d08a2c */
    *(uint8_t *)(0x101d7f4c0 + 0xca) = 0x66;  /* 0x100d08a38 */
    *(uint8_t *)(0x101d7f4c0 + 0xcb) = 0x7f;  /* 0x100d08a4c */
    *(uint8_t *)(0x101d7f4c0 + 0xcc) = 0x6d;  /* 0x100d08a64 */
    *(uint8_t *)(0x101d7f4c0 + 0xcd) = 0x29;  /* 0x100d08a74 */
    *(uint8_t *)(0x101d7f4c0 + 0xce) = 0xfd & (0x62 | ~ 0x68);  /* 0x100d08a90 */
    *(uint8_t *)(0x101d7f4c0 + 0xcf) = (0x54 & ~ 0x86) | 0x82 ^ 0xffffff9f;  /* 0x100d08ab8 */
    *(uint8_t *)(0x101d7f4c0 + 0xd0) = 0x69;  /* 0x100d08ac4 */
    *(uint8_t *)(0x101d7f4c0 + 0xd1) = (0x8e & ~ 0x55) | 0x51 ^ 0xb5;  /* 0x100d08adc */
    *(uint8_t *)(0x101d7f4c0 + 0xd2) = 0x58;  /* 0x100d08af0 */
    *(uint8_t *)(0x101d7f4c0 + 0xd3) = 0xffffff3a;  /* 0x100d08afc */
    *(uint8_t *)(0x101d7f4c0 + 0xd4) = 0x20;  /* 0x100d08b0c */
    *(uint8_t *)(0x101d7f4c0 + 0xd5) = 0x2d;  /* 0x100d08b20 */
    *(uint8_t *)(0x101d7f4c0 + 0xd6) = 0x5555552e;  /* 0x100d08b2c */
    *(uint8_t *)(0x101d7f4c0 + 0xd7) = 0x33;  /* 0x100d08b48 */
    *(uint8_t *)(0x101d7f4c0 + 0xd8) = 0x66;  /* 0x100d08b58 */
    *(uint8_t *)(0x101d7f4c0 + 0xd9) = 0x2c;  /* 0x100d08b6c */
    *(uint8_t *)(0x101d7f4c0 + 0xda) = (0xa5 & ~ 0x6) | 0x2 ^ 0xffffff83;  /* 0x100d08b8c */
    *(uint8_t *)(0x101d7f4c0 + 0xdb) = (0x69 | ~ 0xdb) & 0xdf;  /* 0x100d08b98 */
    *(uint8_t *)(0x101d7f4c0 + 0xdc) = 0x61;  /* 0x100d08ba8 */
    *(uint8_t *)(0x101d7f4c0 + 0xdd) = (0x3a & ~ 0x7a) | 0x40 ^ 0x38;  /* 0x100d08bc8 */
    *(uint8_t *)(0x101d7f4c0 + 0xde) = 0x5f;  /* 0x100d08bdc */
    *(uint8_t *)(0x101d7f4c0 + 0xdf) = 0x3a;  /* 0x100d08bf4 */
    *(uint8_t *)(0x101d7f4c0 + 0xe0) = 0x20;  /* 0x100d08c04 */
    *(uint8_t *)(0x101d7f4c0 + 0xe1) = 0x6d;  /* 0x100d08c1c */
    *(uint8_t *)(0x101d7f4c0 + 0xe2) = 0x1d;  /* 0x100d08c2c */
    *(uint8_t *)(0x101d7f4c0 + 0xe3) = 0x7b;  /* 0x100d08c40 */
    *(uint8_t *)(0x101d7f4c0 + 0xe4) = 0x66;  /* 0x100d08c50 */
    *(uint8_t *)(0x101d7f4c0 + 0xe5) = (0x26 & ~ 0xbb) | 0x99 ^ 0xbd;  /* 0x100d08c70 */
    *(uint8_t *)(0x101d7f4c0 + 0xe6) = 0x28;  /* 0x100d08c80 */
    *(uint8_t *)(0x101d7f4c0 + 0xe7) = 0x77;  /* 0x100d08ca0 */
    *(uint8_t *)(0x101d7f4c0 + 0xe8) = 0x2b;  /* 0x100d08cb0 */
    *(uint8_t *)(0x101d7f4c0 + 0xe9) = 0x2e;  /* 0x100d08ccc */
    *(uint8_t *)(0x101d7f4c0 + 0xea) = 0x75;  /* 0x100d08ce0 */
    *(uint8_t *)(0x101d7f4c0 + 0xeb) = (0x67 | ~ 0xfe) & 0xfe;  /* 0x100d08cf0 */
    *(uint8_t *)(0x101d7f4c0 + 0xec) = 0x29;  /* 0x100d08d00 */
    *(uint8_t *)(0x101d7f4c0 + 0xed) = (0xc4 | ~ 0x17) & 0x3f;  /* 0x100d08d1c */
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
    *(uint8_t *)(0x101d7f4c0 + 0xf8) = (0xc5 & ~ 0xe5) | 0x20;  /* 0x100d08dd8 */
    *(uint8_t *)(0x101d7f4c0 + 0xf9) = (0x9e & ~ 0xbb) | 0x21;  /* 0x100d08df4 */
    *(uint8_t *)(0x101d7f4c0 + 0xfa) = (0x53 & ~ 0x7d) | 0x2c;  /* 0x100d08e14 */
    *(uint8_t *)(0x101d7f4c0 + 0xfb) = 0x31;  /* 0x100d08e20 */
    *(uint8_t *)(0x101d7f4c0 + 0xfc) = 0x66;  /* 0x100d08e30 */
    *(uint8_t *)(0x101d7f4c0 + 0xfd) = 0x20;  /* 0x100d08e40 */
    *(uint8_t *)(0x101d7f4c0 + 0xfe) = 0x74;  /* 0x100d08e50 */
    *(uint8_t *)(0x101d7f4c0 + 0xff) = 0x6f;  /* 0x100d08e60 */
    *(uint8_t *)(0x101d7f4c0 + 0x100) = 0x20;  /* 0x100d08e70 */
    *(uint8_t *)(0x101d7f4c0 + 0x101) = 0x25;  /* 0x100d08e80 */
    *(uint8_t *)(0x101d7f4c0 + 0x102) = 0x2e;  /* 0x100d08e8c */
    *(uint8_t *)(0x101d7f4c0 + 0x103) = (0x89 & ~ 0xb8) | 0x30;  /* 0x100d08eac */
    *(uint8_t *)(0x101d7f4c0 + 0x104) = 0x66;  /* 0x100d08ebc */
    *(uint8_t *)(0x101d7f4c0 + 0x105) = 0xa1;  /* 0x100d08ecc */
    *(uint8_t *)(0x101d7f4c0 + 0x106) = 0x28;  /* 0x100d08ed8 */
    *(uint8_t *)(0x101d7f4c0 + 0x107) = 0xffffff2b;  /* 0x100d08ee4 */
    *(uint8_t *)(0x101d7f4c0 + 0x108) = (0xd7 & ~ 0xf2) | 0x20;  /* 0x100d08f0c */
    *(uint8_t *)(0x101d7f4c0 + 0x109) = (0x10 & ~ 0x3e) | 0x2e;  /* 0x100d08f30 */
    *(uint8_t *)(0x101d7f4c0 + 0x10a) = 0xee & (0x1b | ~ 0x2a);  /* 0x100d08f44 */
    *(uint8_t *)(0x101d7f4c0 + 0x10b) = (0xf6 & ~ 0x5e) | 0x8 ^ 0xce;  /* 0x100d08f5c */
    *(uint8_t *)(0x101d7f4c0 + 0x10c) = 0x29;  /* 0x100d08f7c */
    *(uint8_t *)(0x101d7f4c0 + 0x10d) = 0xa;  /* 0x100d08f88 */
    *(uint8_t *)(0x101d7f4c0 + 0x10e) = (0x4c & ~ 0x77) | 0x33 ^ 0x78;  /* 0x100d08f9c */
    *(uint8_t *)(0x101d7f4c0 + 0x10f) = 0x90 | (0x28 & ~ 0xb8);  /* 0x100d08fac */
    *(uint8_t *)(0x101d7f4c0 + 0x110) = 0x6e;  /* 0x100d08fb8 */
    *(uint8_t *)(0x101d7f4c0 + 0x111) = 0xffffff74;  /* 0x100d08fc4 */
    *(uint8_t *)(0x101d7f4c0 + 0x112) = 0x65;  /* 0x100d08fd0 */
    *(uint8_t *)(0x101d7f4c0 + 0x113) = 0x6e;  /* 0x100d08fdc */
    *(uint8_t *)(0x101d7f4c0 + 0x114) = 0x75;  /* 0x100d08ff8 */
    *(uint8_t *)(0x101d7f4c0 + 0x115) = 0x57;  /* 0x100d09004 */
    *(uint8_t *)(0x101d7f4c0 + 0x116) = (0xac | ~ 0x3a) & 0x7b;  /* 0x100d09010 */
    *(uint8_t *)(0x101d7f4c0 + 0x117) = 0x64;  /* 0x100d0901c */
    *(uint8_t *)(0x101d7f4c0 + 0x118) = 0x75;  /* 0x100d09038 */
    *(uint8_t *)(0x101d7f4c0 + 0x119) = (0xde & ~ 0xb6) | 0x20;  /* 0x100d09054 */
    *(uint8_t *)(0x101d7f4c0 + 0x11a) = 0x7a;  /* 0x100d09068 */
    *(uint8_t *)(0x101d7f4c0 + 0x11b) = (0xe & ~ 0x2e) | 0x20;  /* 0x100d0907c */
    *(uint8_t *)(0x101d7f4c0 + 0x11c) = 0x25;  /* 0x100d09094 */
    *(uint8_t *)(0x101d7f4c0 + 0x11d) = 0xffffff2e;  /* 0x100d090a0 */
    *(uint8_t *)(0x101d7f4c0 + 0x11e) = 0x31;  /* 0x100d090b0 */
    /* 0x100d090b8: bfxil w9, w12, #0, #1 */
    *(uint8_t *)(0x101d7f4c0 + 0x11f) = 0x67;  /* 0x100d090c4 */
    *(uint8_t *)(0x101d7f4c0 + 0x120) = (0x2a & ~ 0x6) | 0x4;  /* 0x100d090dc */
    *(uint8_t *)(0x101d7f4c0 + 0x121) = 0x25;  /* 0x100d090ec */
    *(uint8_t *)(0x101d7f4c0 + 0x122) = 0x2e;  /* 0x100d090fc */
    *(uint8_t *)(0x101d7f4c0 + 0x123) = (0x48 & ~ 0x79) | 0x31;  /* 0x100d09114 */
    *(uint8_t *)(0x101d7f4c0 + 0x124) = 0x66;  /* 0x100d09120 */
    *(uint8_t *)(0x101d7f4c0 + 0x125) = 0x2c;  /* 0x100d09130 */
    *(uint8_t *)(0x101d7f4c0 + 0x126) = 0x20;  /* 0x100d0914c */
    *(uint8_t *)(0x101d7f4c0 + 0x127) = (0xec | ~ 0x5b) & 0x5b;  /* 0x100d09168 */
    *(uint8_t *)(0x101d7f4c0 + 0x128) = 0x6f;  /* 0x100d09180 */
    *(uint8_t *)(0x101d7f4c0 + 0x129) = (0x93 & ~ 0x22) | 0x20 ^ 0xd0;  /* 0x100d09198 */
    *(uint8_t *)(0x101d7f4c0 + 0x12a) = 0x64;  /* 0x100d091a8 */
    *(uint8_t *)(0x101d7f4c0 + 0x12b) = 0x65;  /* 0x100d091b8 */
    *(uint8_t *)(0x101d7f4c0 + 0x12c) = 0xf1;  /* 0x100d091d0 */
    *(uint8_t *)(0x101d7f4c0 + 0x12d) = 0x73;  /* 0x100d091dc */
    *(uint8_t *)(0x101d7f4c0 + 0x12e) = 0x5f;  /* 0x100d091f0 */
    *(uint8_t *)(0x101d7f4c0 + 0x12f) = 0xf2;  /* 0x100d09208 */
    /* 0x100d09214: bfxil w9, w10, #0, #7 */
    *(uint8_t *)(0x101d7f4c0 + 0x130) = 0x1a;  /* 0x100d09218 */
    *(uint8_t *)(0x101d7f4c0 + 0x131) = (0xa0 & ~ 0xd6) | 0x56 ^ 0x12;  /* 0x100d09238 */
    *(uint8_t *)(0x101d7f4c0 + 0x132) = 0x2f;  /* 0x100d09248 */
    *(uint8_t *)(0x101d7f4c0 + 0x133) = 0x49;  /* 0x100d09258 */
    *(uint8_t *)(0x101d7f4c0 + 0x134) = 0x64;  /* 0x100d09264 */
    *(uint8_t *)(0x101d7f4c0 + 0x135) = 0x65;  /* 0x100d09274 */
    *(uint8_t *)(0x101d7f4c0 + 0x136) = 0x61;  /* 0x100d09280 */
    *(uint8_t *)(0x101d7f4c0 + 0x137) = 0x6c;  /* 0x100d0928c */
    *(uint8_t *)(0x101d7f4c0 + 0x138) = (0x4a & ~ 0x6a) | 0x20;  /* 0x100d092a4 */
    *(uint8_t *)(0x101d7f4c0 + 0x139) = 0xaaaaaa25;  /* 0x100d092b0 */
    *(uint8_t *)(0x101d7f4c0 + 0x13a) = (0x90 & ~ 0xbe) | 0x2e;  /* 0x100d092cc */
    *(uint8_t *)(0x101d7f4c0 + 0x13b) = 0x31;  /* 0x100d092e0 */
    *(uint8_t *)(0x101d7f4c0 + 0x13c) = 0x66;  /* 0x100d092f0 */
    *(uint8_t *)(0x101d7f4c0 + 0x13d) = 0x2f;  /* 0x100d092fc */
    *(uint8_t *)(0x101d7f4c0 + 0x13e) = (0xd | ~ 0xd7) & 0xf7;  /* 0x100d09318 */
    *(uint8_t *)(0x101d7f4c0 + 0x13f) = 0x3f;  /* 0x100d0932c */
    *(uint8_t *)(0x101d7f4c0 + 0x140) = 0x31;  /* 0x100d0933c */
    *(uint8_t *)(0x101d7f4c0 + 0x141) = 0xffffffffffffffff;  /* 0x100d09350 */
    *(uint8_t *)(0x101d7f4c0 + 0x142) = 0xf5 & (0xcb | ~ 0xc1);  /* 0x100d0936c */
    *(uint8_t *)(0x101d7f4c0 + 0x143) = 0x5b;  /* 0x100d09380 */
    *(uint8_t *)(0x101d7f4c0 + 0x144) = 0x6f;  /* 0x100d09390 */
    *(uint8_t *)(0x101d7f4c0 + 0x145) = 0xdf & (0x24 | ~ 0x56);  /* 0x100d093bc */
    *(uint8_t *)(0x101d7f4c0 + 0x146) = 0x74;  /* 0x100d093c8 */
    *(uint8_t *)(0x101d7f4c0 + 0x147) = 0xcf & (0xf5 | ~ 0xcf);  /* 0x100d093dc */
    *(uint8_t *)(0x101d7f4c0 + 0x148) = 0x20;  /* 0x100d093e8 */
    *(uint8_t *)(0x101d7f4c0 + 0x149) = 0x25;  /* 0x100d093f8 */
    *(uint8_t *)(0x101d7f4c0 + 0x14a) = 0x64;  /* 0x100d09408 */
    *(uint8_t *)(0x101d7f4c0 + 0x14b) = 0x75;  /* 0x100d09420 */
    *(uint8_t *)(0x101d7f4c0 + 0x14c) = 0x73;  /* 0x100d09438 */
    *(uint8_t *)(0x101d7f4c0 + 0x14d) = (0x51 & ~ 0xe1) | 0xa0 ^ 0x9c;  /* 0x100d09450 */
    *(uint8_t *)(0x101d7f4c0 + 0x14e) = (0x72 & ~ 0x52) | 0x0;  /* 0x100d09478 */
    *(uint8_t *)(0x101d7f4c0 + 0x14f) = (0x43 & ~ 0x7f) | 0x3c ^ 0x69;  /* 0x100d0949c */
    *(uint8_t *)(0x101d7f4c0 + 0x150) = (0x4b & ~ 0x38) | 0x30;  /* 0x100d094ac */
    *(uint8_t *)(0x101d7f4c0 + 0x151) = 0xaaaaaa65;  /* 0x100d094b8 */
    *(uint8_t *)(0x101d7f4c0 + 0x152) = 0x72;  /* 0x100d094d0 */
    *(uint8_t *)(0x101d7f4c0 + 0x153) = 0xa6;  /* 0x100d094e0 */
    *(uint8_t *)(0x101d7f4c0 + 0x154) = 0x44;  /* 0x100d094f0 */
    *(uint8_t *)(0x101d7f4c0 + 0x155) = (0xa4 & ~ 0xa) | 0xa ^ 0x94;  /* 0x100d09510 */
    *(uint8_t *)(0x101d7f4c0 + 0x156) = 0x20;  /* 0x100d0951c */
    *(uint8_t *)(0x101d7f4c0 + 0x157) = 0x30;  /* 0x100d0952c */
    *(uint8_t *)(0x101d7f4c0 + 0x158) = 0xfffffffffffffff9;  /* 0x100d09540 */
    *(uint8_t *)(0x101d7f4c0 + 0x159) = 0x37;  /* 0x100d09558 */
    *(uint8_t *)(0x101d7f4c0 + 0x15a) = 0x30;  /* 0x100d09568 */
    *(uint8_t *)(0x101d7f4c0 + 0x15b) = 0x38;  /* 0x100d09574 */
    *(uint8_t *)(0x101d7f4c0 + 0x15c) = (0x3d & ~ 0xb) | 0x2 ^ 0x6e;  /* 0x100d09598 */
    *(uint8_t *)(0x101d7f4c0 + 0x15d) = 0x2c;  /* 0x100d095a8 */
    *(uint8_t *)(0x101d7f4c0 + 0x15e) = 0x20;  /* 0x100d095b4 */
    /* 0x100d095c4: bfxil w12, w9, #0, #7 */
    *(uint8_t *)(0x101d7f4c0 + 0x15f) = 0x80 & ~ 0x39;  /* 0x100d095cc */
    *(uint8_t *)(0x101d7f4c0 + 0x160) = (0x4b & ~ 0x27) | 0x24;  /* 0x100d095e8 */
    *(uint8_t *)(0x101d7f4c0 + 0x161) = 0x61;  /* 0x100d095f8 */
    *(uint8_t *)(0x101d7f4c0 + 0x162) = 0x67;  /* 0x100d09604 */
    *(uint8_t *)(0x101d7f4c0 + 0x163) = 0x73;  /* 0x100d09610 */
    *(uint8_t *)(0x101d7f4c0 + 0x164) = 0xffffff3a;  /* 0x100d0961c */
    *(uint8_t *)(0x101d7f4c0 + 0x165) = 0x36;  /* 0x100d09634 */
    *(uint8_t *)(0x101d7f4c0 + 0x166) = (0xb8 & ~ 0x88) | 0x0;  /* 0x100d0964c */
    *(uint8_t *)(0x101d7f4c0 + 0x167) = 0xffffff78;  /* 0x100d09664 */
    *(uint8_t *)(0x101d7f4c0 + 0x168) = 0x25;  /* 0x100d09670 */
    *(uint8_t *)(0x101d7f4c0 + 0x169) = 0x83 | (0x4c & ~ 0x83);  /* 0x100d09688 */
    *(uint8_t *)(0x101d7f4c0 + 0x16a) = (0xdb & ~ 0xef) | 0x24;  /* 0x100d09694 */
    *(uint8_t *)(0x101d7f4c0 + 0x16b) = 0x58;  /* 0x100d096a0 */
    *(uint8_t *)(0x101d7f4c0 + 0x16c) = 0x3a;  /* 0x100d096b4 */
    *(uint8_t *)(0x101d7f4c0 + 0x16d) = (0x90 & ~ 0xb0) | 0x20;  /* 0x100d096cc */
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
    *(uint8_t *)(0x101d7f300 + 0xc) = (0x4f & ~ 0x6f) | 0x20;  /* 0x100d0984c */
    *(uint8_t *)(0x101d7f300 + 0xd) = (0x31 | ~ 0x86) & 0xce;  /* 0x100d0985c */
    *(uint8_t *)(0x101d7f300 + 0xe) = 0x6f;  /* 0x100d09870 */
    *(uint8_t *)(0x101d7f300 + 0xf) = 0x76;  /* 0x100d0987c */
    *(uint8_t *)(0x101d7f300 + 0x10) = 0x6d;  /* 0x100d09894 */
    *(uint8_t *)(0x101d7f300 + 0x11) = 0x72;  /* 0x100d098a0 */
    *(uint8_t *)(0x101d7f300 + 0x12) = 0xbb & (0xd4 | ~ 0xb1);  /* 0x100d098c0 */
    /* 0x100d098d0: bfxil w12, w9, #0, #6 */
    *(uint8_t *)(0x101d7f300 + 0x13) = (0xc0 & ~ 0x75) ^ 0xd1;  /* 0x100d098dc */
    *(uint8_t *)(0x101d7f300 + 0x14) = 0x52;  /* 0x100d098ec */
    *(uint8_t *)(0x101d7f300 + 0x15) = 0xeeeeee6f;  /* 0x100d098f8 */
    *(uint8_t *)(0x101d7f300 + 0x16) = 0x89 & (0x76 | ~ 0x1);  /* 0x100d09924 */
    *(uint8_t *)(0x101d7f300 + 0x17) = 0x3f;  /* 0x100d09938 */
    *(uint8_t *)(0x101d7f300 + 0x18) = (0x84 & ~ 0xa4) | 0x20;  /* 0x100d09948 */
    *(uint8_t *)(0x101d7f300 + 0x19) = 0x27;  /* 0x100d0995c */
    *(uint8_t *)(0x101d7f300 + 0x1a) = 0x7d;  /* 0x100d09974 */
    *(uint8_t *)(0x101d7f300 + 0x1b) = 0x2f;  /* 0x100d0998c */
    *(uint8_t *)(0x101d7f300 + 0x1c) = 0x20;  /* 0x100d0999c */
    *(uint8_t *)(0x101d7f300 + 0x1d) = 0x4c;  /* 0x100d099a8 */
    *(uint8_t *)(0x101d7f300 + 0x1e) = 0x61;  /* 0x100d099c0 */
    /* 0x100d099c8: bfxil w9, w12, #0, #5 */
    *(uint8_t *)(0x101d7f300 + 0x1f) = 0x74;  /* 0x100d099d4 */
    *(uint8_t *)(0x101d7f300 + 0x20) = 0x74;  /* 0x100d099e4 */
    *(uint8_t *)(0x101d7f300 + 0x21) = (0xc4 & ~ 0x8b) | 0xb;  /* 0x100d09a00 */
    *(uint8_t *)(0x101d7f300 + 0x22) = 0x7f;  /* 0x100d09a14 */
    *(uint8_t *)(0x101d7f300 + 0x23) = 0x74;  /* 0x100d09a34 */
    *(uint8_t *)(0x101d7f300 + 0x24) = 0xde;  /* 0x100d09a48 */
    *(uint8_t *)(0x101d7f300 + 0x25) = (0xed & ~ 0x85) | 0x0 ^ 0x1a;  /* 0x100d09a60 */
    *(uint8_t *)(0x101d7f300 + 0x26) = 0x48;  /* 0x100d09a70 */
    *(uint8_t *)(0x101d7f300 + 0x27) = 0x65;  /* 0x100d09a7c */
    *(uint8_t *)(0x101d7f300 + 0x28) = 0x69;  /* 0x100d09a8c */
    *(uint8_t *)(0x101d7f300 + 0x29) = 0x6f;  /* 0x100d09aa0 */
    *(uint8_t *)(0x101d7f300 + 0x2a) = 0x68;  /* 0x100d09aac */
    *(uint8_t *)(0x101d7f300 + 0x2b) = (0xdb & ~ 0x57) | 0x4 ^ 0xf8;  /* 0x100d09ac8 */
    *(uint8_t *)(0x101d7f300 + 0x2c) = 0x3a;  /* 0x100d09ad4 */
    *(uint8_t *)(0x101d7f300 + 0x2d) = 0x20;  /* 0x100d09aec */
    *(uint8_t *)(0x101d7f300 + 0x2e) = 0x25;  /* 0x100d09afc */
    *(uint8_t *)(0x101d7f300 + 0x2f) = 0xf9 & (0x17 | ~ 0x39);  /* 0x100d09b10 */
    *(uint8_t *)(0x101d7f300 + 0x30) = 0x32;  /* 0x100d09b1c */
    *(uint8_t *)(0x101d7f300 + 0x31) = (0x47 | ~ 0xde) & 0xfe;  /* 0x100d09b3c */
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
    *(uint8_t *)(0x101d7f210 + 0x9) = (0x59 & ~ 0xc9) | 0x80 ^ 0xfc;  /* 0x100d09c10 */
    *(uint8_t *)(0x101d7f210 + 0xa) = 0xffffff75;  /* 0x100d09c1c */
    *(uint8_t *)(0x101d7f210 + 0xb) = 0xd2;  /* 0x100d09c34 */
    *(uint8_t *)(0x101d7f210 + 0xc) = 0x6e;  /* 0x100d09c44 */
    *(uint8_t *)(0x101d7f210 + 0xd) = 0x4e;  /* 0x100d09c58 */
    *(uint8_t *)(0x101d7f210 + 0xe) = 0x7f;  /* 0x100d09c6c */
    *(uint8_t *)(0x101d7f210 + 0xf) = (0x13 & ~ 0x5) | 0x4 ^ 0x72;  /* 0x100d09c90 */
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
    *(uint8_t *)(0x101d7f210 + 0x1a) = 0xbf & (0xd8 | ~ 0xbd);  /* 0x100d09d64 */
    *(uint8_t *)(0x101d7f210 + 0x1b) = 0x72;  /* 0x100d09d7c */
    *(uint8_t *)(0x101d7f210 + 0x1c) = 0x65;  /* 0x100d09d8c */
    *(uint8_t *)(0x101d7f210 + 0x1d) = (0x1d | ~ 0x86) & 0xe6;  /* 0x100d09d9c */
    *(uint8_t *)(0x101d7f210 + 0x1e) = 0x43;  /* 0x100d09da8 */
    *(uint8_t *)(0x101d7f210 + 0x1f) = 0xcccccc6f;  /* 0x100d09dc0 */
    *(uint8_t *)(0x101d7f210 + 0x20) = (0x19 & ~ 0x48) | 0x40 ^ 0x3d;  /* 0x100d09ddc */
    *(uint8_t *)(0x101d7f210 + 0x21) = 0xffffffffffffffff;  /* 0x100d09df0 */
    *(uint8_t *)(0x101d7f210 + 0x22) = 0x6d;  /* 0x100d09dfc */
    *(uint8_t *)(0x101d7f210 + 0x23) = 0x6e;  /* 0x100d09e0c */
    *(uint8_t *)(0x101d7f210 + 0x24) = 0x42;  /* 0x100d09e1c */
    *(uint8_t *)(0x101d7f210 + 0x25) = 0x6f;  /* 0x100d09e34 */
    *(uint8_t *)(0x101d7f210 + 0x26) = (0x47 & ~ 0x5) | 0x0 ^ 0x30;  /* 0x100d09e4c */
    *(uint8_t *)(0x101d7f210 + 0x27) = (0x28 & ~ 0xe5) | 0xc5 ^ 0xa9;  /* 0x100d09e6c */
    *(uint8_t *)(0x101d7f210 + 0x28) = 0xcccccc65;  /* 0x100d09e78 */
    *(uint8_t *)(0x101d7f210 + 0x29) = 0x76;  /* 0x100d09e8c */
    *(uint8_t *)(0x101d7f210 + 0x2a) = 0xffffffffffffffff;  /* 0x100d09ea0 */
    *(uint8_t *)(0x101d7f210 + 0x2b) = (0xd1 & ~ 0xf1) | 0x20;  /* 0x100d09eb8 */
    *(uint8_t *)(0x101d7f210 + 0x2c) = 0x8f;  /* 0x100d09ed0 */
    *(uint8_t *)(0x101d7f210 + 0x2d) = 0x67;  /* 0x100d09ee4 */
    *(uint8_t *)(0x101d7f210 + 0x2e) = 0x0;  /* 0x100d09efc */
    *(uint8_t *)(0x101d7f190) = 0x6f;  /* 0x100d09f1c */
    *(uint8_t *)(0x101d7f190 + 0x1) = 0x65;  /* 0x100d09f2c */
    *(uint8_t *)(0x101d7f190 + 0x2) = 0x82 | (0x75 & ~ 0xe6);  /* 0x100d09f4c */
    *(uint8_t *)(0x101d7f190 + 0x3) = 0x6c;  /* 0x100d09f58 */
    *(uint8_t *)(0x101d7f190 + 0x4) = 0x50;  /* 0x100d09f64 */
    *(uint8_t *)(0x101d7f190 + 0x5) = 0x61;  /* 0x100d09f70 */
    *(uint8_t *)(0x101d7f190 + 0x6) = 0x9f;  /* 0x100d09f90 */
    *(uint8_t *)(0x101d7f190 + 0x7) = 0x64;  /* 0x100d09f9c */
    *(uint8_t *)(0x101d7f190 + 0x8) = 0x79;  /* 0x100d09fb0 */
    *(uint8_t *)(0x101d7f190 + 0x9) = (0x43 & ~ 0xd9) | 0x98 ^ 0xf4;  /* 0x100d09fd4 */
    *(uint8_t *)(0x101d7f190 + 0xa) = 0x67;  /* 0x100d09fe4 */
    *(uint8_t *)(0x101d7f190 + 0xb) = 0xffffff58;  /* 0x100d09ff0 */
    *(uint8_t *)(0x101d7f190 + 0xc) = 0x3a;  /* 0x100d0a000 */
    *(uint8_t *)(0x101d7f190 + 0xd) = 0x20;  /* 0x100d0a00c */
    *(uint8_t *)(0x101d7f190 + 0xe) = (0xa5 & ~ 0x80) | 0x0;  /* 0x100d0a024 */
    *(uint8_t *)(0x101d7f190 + 0xf) = (0x6c & ~ 0x42) | 0x2;  /* 0x100d0a040 */
    *(uint8_t *)(0x101d7f190 + 0x10) = 0x31;  /* 0x100d0a05c */
    *(uint8_t *)(0x101d7f190 + 0x11) = 0xffffff66;  /* 0x100d0a068 */
    *(uint8_t *)(0x101d7f190 + 0x12) = 0x3f;  /* 0x100d0a07c */
    *(uint8_t *)(0x101d7f190 + 0x13) = (0xf5 & ~ 0xd7) | 0x2 ^ 0x2;  /* 0x100d0a090 */
    *(uint8_t *)(0x101d7f190 + 0x14) = 0x43;  /* 0x100d0a09c */
    *(uint8_t *)(0x101d7f190 + 0x15) = (0x6 & ~ 0x63) | 0x61;  /* 0x100d0a0b4 */
    *(uint8_t *)(0x101d7f190 + 0x16) = 0x6c;  /* 0x100d0a0c4 */
    *(uint8_t *)(0x101d7f190 + 0x17) = 0x6c;  /* 0x100d0a0d0 */
    *(uint8_t *)(0x101d7f190 + 0x18) = 0xbd;  /* 0x100d0a0e8 */
    *(uint8_t *)(0x101d7f190 + 0x19) = 0x73;  /* 0x100d0a0fc */
    *(uint8_t *)(0x101d7f190 + 0x1a) = 0x61;  /* 0x100d0a10c */
    *(uint8_t *)(0x101d7f190 + 0x1b) = 0xffffff63;  /* 0x100d0a118 */
    *(uint8_t *)(0x101d7f190 + 0x1c) = (0xb | ~ 0x9d) & 0xfd;  /* 0x100d0a12c */
    *(uint8_t *)(0x101d7f190 + 0x1d) = 0x6e;  /* 0x100d0a13c */
    *(uint8_t *)(0x101d7f190 + 0x1e) = 0x67;  /* 0x100d0a14c */
    *(uint8_t *)(0x101d7f190 + 0x1f) = 0x2f;  /* 0x100d0a168 */
    *(uint8_t *)(0x101d7f190 + 0x20) = 0xffffffffffffffbb;  /* 0x100d0a17c */
    *(uint8_t *)(0x101d7f190 + 0x21) = (0x94 & ~ 0xb4) | 0x20;  /* 0x100d0a198 */
    *(uint8_t *)(0x101d7f190 + 0x22) = 0x7;  /* 0x100d0a1b0 */
    *(uint8_t *)(0x101d7f190 + 0x23) = 0x2e;  /* 0x100d0a1d0 */
    *(uint8_t *)(0x101d7f190 + 0x24) = (0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3;  /* 0x100d0a1e8 */
    *(uint8_t *)(0x101d7f190 + 0x25) = 0x9 | (0x94 & ~ 0xd);  /* 0x100d0a1fc */
    *(uint8_t *)(0x101d7f190 + 0x26) = 0xb0;  /* 0x100d0a214 */
    *(uint8_t *)(0x101d7f190 + 0x27) = (0xd1 & ~ 0xf4) | 0x24;  /* 0x100d0a22c */
    *(uint8_t *)(0x101d7f190 + 0x28) = 0x2e;  /* 0x100d0a23c */
    *(uint8_t *)(0x101d7f190 + 0x29) = 0x31;  /* 0x100d0a24c */
    *(uint8_t *)(0x101d7f190 + 0x2a) = 0x66;  /* 0x100d0a25c */
    *(uint8_t *)(0x101d7f190 + 0x2b) = (0x38 & ~ 0x14) | 0x4;  /* 0x100d0a274 */
    *(uint8_t *)(0x101d7f190 + 0x2c) = 0xffffff20;  /* 0x100d0a28c */
    *(uint8_t *)(0x101d7f190 + 0x2d) = 0x4f;  /* 0x100d0a298 */
    *(uint8_t *)(0x101d7f190 + 0x2e) = 0x7d;  /* 0x100d0a2ac */
    *(uint8_t *)(0x101d7f190 + 0x2f) = (0x45 & ~ 0x31) | 0x30;  /* 0x100d0a2bc */
    *(uint8_t *)(0x101d7f190 + 0x30) = 0x65;  /* 0x100d0a2c8 */
    *(uint8_t *)(0x101d7f190 + 0x31) = 0xdd & (0x2e | ~ 0x5c);  /* 0x100d0a2e0 */
    *(uint8_t *)(0x101d7f190 + 0x32) = (0x52 & ~ 0x2) | 0x0;  /* 0x100d0a2fc */
    *(uint8_t *)(0x101d7f190 + 0x33) = 0x61;  /* 0x100d0a30c */
    *(uint8_t *)(0x101d7f190 + 0x34) = 0x64;  /* 0x100d0a31c */
    *(uint8_t *)(0x101d7f190 + 0x35) = 0x64;  /* 0x100d0a32c */
    *(uint8_t *)(0x101d7f190 + 0x36) = 0x0 | (0xd7 & ~ 0x41);  /* 0x100d0a354 */
    *(uint8_t *)(0x101d7f190 + 0x37) = 0x6e;  /* 0x100d0a364 */
    *(uint8_t *)(0x101d7f190 + 0x38) = 0x77;  /* 0x100d0a37c */
    *(uint8_t *)(0x101d7f190 + 0x39) = (0xaf & ~ 0x11) | 0x10 ^ 0xe6;  /* 0x100d0a390 */
    *(uint8_t *)(0x101d7f190 + 0x3a) = 0x3a;  /* 0x100d0a3a0 */
    *(uint8_t *)(0x101d7f190 + 0x3b) = 0x6c;  /* 0x100d0a3b4 */
    *(uint8_t *)(0x101d7f190 + 0x3c) = 0x7;  /* 0x100d0a3d4 */
    *(uint8_t *)(0x101d7f190 + 0x3d) = 0x2e;  /* 0x100d0a3ec */
    *(uint8_t *)(0x101d7f190 + 0x3e) = (0xba & ~ 0x8b) | 0x1;  /* 0x100d0a404 */
    *(uint8_t *)(0x101d7f190 + 0x3f) = 0xcc;  /* 0x100d0a418 */
    *(uint8_t *)(0x101d7f190 + 0x40) = 0x0;  /* 0x100d0a428 */
    *(uint8_t *)(0x101d7ef60) = 0x2c;  /* 0x100d0a450 */
    *(uint8_t *)(0x101d7ef60 + 0x1) = 0x2a;  /* 0x100d0a470 */
    *(uint8_t *)(0x101d7ef60 + 0x2) = 0x5e;  /* 0x100d0a484 */
    *(uint8_t *)(0x101d7ef60 + 0x3) = 0x42 | (0xbc & ~ 0x66);  /* 0x100d0a498 */
    *(uint8_t *)(0x101d7ef60 + 0x4) = 0x64;  /* 0x100d0a4a8 */
    *(uint8_t *)(0x101d7ef60 + 0x5) = 0x20;  /* 0x100d0a4b4 */
    *(uint8_t *)(0x101d7ef60 + 0x6) = 0x69;  /* 0x100d0a4c0 */
    *(uint8_t *)(0x101d7ef60 + 0x7) = 0x7f;  /* 0x100d0a4d8 */
    *(uint8_t *)(0x101d7ef60 + 0x8) = 0x73;  /* 0x100d0a4ec */
    *(uint8_t *)(0x101d7ef60 + 0x9) = 0x74;  /* 0x100d0a4fc */
    *(uint8_t *)(0x101d7ef60 + 0xa) = 0x61;  /* 0x100d0a50c */
    *(uint8_t *)(0x101d7ef60 + 0xb) = 0x3333336e;  /* 0x100d0a518 */
    *(uint8_t *)(0x101d7ef60 + 0xc) = 0x77;  /* 0x100d0a530 */
    *(uint8_t *)(0x101d7ef60 + 0xd) = (0x40 & ~ 0x25) | 0x25;  /* 0x100d0a548 */
    *(uint8_t *)(0x101d7ef60 + 0xe) = 0xffffff15;  /* 0x100d0a564 */
    *(uint8_t *)(0x101d7ef60 + 0xf) = 0xffffff20;  /* 0x100d0a570 */
    *(uint8_t *)(0x101d7ef60 + 0x10) = 0x6f;  /* 0x100d0a580 */
    *(uint8_t *)(0x101d7ef60 + 0x11) = 0x88;  /* 0x100d0a59c */
    *(uint8_t *)(0x101d7ef60 + 0x12) = 0xff & (0x57 | ~ 0x77);  /* 0x100d0a5bc */
    *(uint8_t *)(0x101d7ef60 + 0x13) = (0x98 | ~ 0x14) & 0x77;  /* 0x100d0a5d4 */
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
    *(uint8_t *)(0x101d7ef60 + 0x21) = 0x92 & (0x6d | ~ 0x0);  /* 0x100d0a6cc */
    *(uint8_t *)(0x101d7ef60 + 0x22) = 0x65;  /* 0x100d0a6d8 */
    *(uint8_t *)(0x101d7ef60 + 0x23) = 0x20;  /* 0x100d0a6e8 */
    *(uint8_t *)(0x101d7ef60 + 0x24) = (0xa6 & ~ 0xd7) | 0x51 ^ 0x15;  /* 0x100d0a708 */
    *(uint8_t *)(0x101d7ef60 + 0x25) = (0x4b & ~ 0xe6) | 0xa4 ^ 0xcccccccc;  /* 0x100d0a728 */
    *(uint8_t *)(0x101d7ef60 + 0x26) = 0x74;  /* 0x100d0a738 */
    *(uint8_t *)(0x101d7ef60 + 0x27) = (0x85 & ~ 0x79) | 0x78 ^ 0x9d;  /* 0x100d0a768 */
    *(uint8_t *)(0x101d7ef60 + 0x28) = (0xa7 & ~ 0x36) | 0x10 ^ 0xb1;  /* 0x100d0a788 */
    *(uint8_t *)(0x101d7ef60 + 0x29) = (0xc5 & ~ 0xa7) | 0x22;  /* 0x100d0a798 */
    *(uint8_t *)(0x101d7ef60 + 0x2a) = 0x7d;  /* 0x100d0a7ac */
    *(uint8_t *)(0x101d7ef60 + 0x2b) = 0xb3 & (0x4f | ~ 0x23);  /* 0x100d0a7cc */
    *(uint8_t *)(0x101d7ef60 + 0x2c) = 0x6f;  /* 0x100d0a7d8 */
    *(uint8_t *)(0x101d7ef60 + 0x2d) = 0x77;  /* 0x100d0a7ec */
    *(uint8_t *)(0x101d7ef60 + 0x2e) = (0x91 & ~ 0xb1) | 0x20;  /* 0x100d0a810 */
    *(uint8_t *)(0x101d7ef60 + 0x2f) = 0xffffff77;  /* 0x100d0a81c */
    *(uint8_t *)(0x101d7ef60 + 0x30) = (0x92 | ~ 0x4) & 0x6d;  /* 0x100d0a830 */
    *(uint8_t *)(0x101d7ef60 + 0x31) = (0xad & ~ 0xc1) | 0x40;  /* 0x100d0a83c */
    *(uint8_t *)(0x101d7ef60 + 0x32) = 0xffffff6c;  /* 0x100d0a848 */
    *(uint8_t *)(0x101d7ef60 + 0x33) = 0x3a;  /* 0x100d0a860 */
    *(uint8_t *)(0x101d7ef60 + 0x34) = (0xbc | ~ 0x31) & 0x73;  /* 0x100d0a874 */
    *(uint8_t *)(0x101d7ef60 + 0x35) = (0x50 & ~ 0xff) | 0xaf ^ 0xca;  /* 0x100d0a890 */
    *(uint8_t *)(0x101d7ef60 + 0x36) = 0x66;  /* 0x100d0a8a0 */
    *(uint8_t *)(0x101d7ef60 + 0x37) = 0x3;  /* 0x100d0a8bc */
    *(uint8_t *)(0x101d7ef60 + 0x38) = 0x72;  /* 0x100d0a8cc */
    *(uint8_t *)(0x101d7ef60 + 0x39) = (0x59 & ~ 0xdb) | 0x82 ^ 0xa2;  /* 0x100d0a8ec */
    *(uint8_t *)(0x101d7ef60 + 0x3a) = 0x74;  /* 0x100d0a8f8 */
    *(uint8_t *)(0x101d7ef60 + 0x3b) = (0x47 & ~ 0x28) | 0x28;  /* 0x100d0a914 */
    *(uint8_t *)(0x101d7ef60 + 0x3c) = 0x20;  /* 0x100d0a920 */
    *(uint8_t *)(0x101d7ef60 + 0x3d) = 0x50;  /* 0x100d0a93c */
    *(uint8_t *)(0x101d7ef60 + 0x3e) = 0x75;  /* 0x100d0a950 */
    *(uint8_t *)(0x101d7ef60 + 0x3f) = 0xc | (0xd2 & ~ 0x5e);  /* 0x100d0a970 */
    *(uint8_t *)(0x101d7ef60 + 0x40) = 0x74;  /* 0x100d0a980 */
    *(uint8_t *)(0x101d7ef60 + 0x41) = 0x20;  /* 0x100d0a990 */
    *(uint8_t *)(0x101d7ef60 + 0x42) = (0xe4 & ~ 0x8d) | 0x9;  /* 0x100d0a9ac */
    *(uint8_t *)(0x101d7ef60 + 0x43) = 0x6e;  /* 0x100d0a9c0 */
    *(uint8_t *)(0x101d7ef60 + 0x44) = (0xeb & ~ 0x55) | 0x14 ^ 0xcd;  /* 0x100d0a9e4 */
    *(uint8_t *)(0x101d7ef60 + 0x45) = 0x74;  /* 0x100d0a9f0 */
    *(uint8_t *)(0x101d7ef60 + 0x46) = (0x62 & ~ 0x36) | 0x14 ^ 0x35;  /* 0x100d0aa10 */
    *(uint8_t *)(0x101d7ef60 + 0x47) = 0x6e;  /* 0x100d0aa1c */
    *(uint8_t *)(0x101d7ef60 + 0x48) = 0x63;  /* 0x100d0aa28 */
    *(uint8_t *)(0x101d7ef60 + 0x49) = 0x65;  /* 0x100d0aa38 */
    *(uint8_t *)(0x101d7ef60 + 0x4a) = 0x2e;  /* 0x100d0aa48 */
    *(uint8_t *)(0x101d7ef60 + 0x4b) = (0x16 & ~ 0x16) | 0x0;  /* 0x100d0aa64 */
    *(uint8_t *)(0x101d7f0e0) = 0xfffffffffffffffb;  /* 0x100d0aa88 */
    *(uint8_t *)(0x101d7f0e0 + 0x1) = 0x6f;  /* 0x100d0aa94 */
    *(uint8_t *)(0x101d7f0e0 + 0x2) = 0x6c;  /* 0x100d0aaa0 */
    *(uint8_t *)(0x101d7f0e0 + 0x3) = 0x75;  /* 0x100d0aaac */
    *(uint8_t *)(0x101d7f0e0 + 0x4) = 0x7f;  /* 0x100d0aac4 */
    *(uint8_t *)(0x101d7f0e0 + 0x5) = 0xffffffffffffffef;  /* 0x100d0aad8 */
    *(uint8_t *)(0x101d7f0e0 + 0x6) = (0x56 | ~ 0xda) & 0xfb;  /* 0x100d0aaf4 */
    *(uint8_t *)(0x101d7f0e0 + 0x7) = 0x47;  /* 0x100d0ab04 */
    *(uint8_t *)(0x101d7f0e0 + 0x8) = 0x69;  /* 0x100d0ab18 */
    *(uint8_t *)(0x101d7f0e0 + 0x9) = 0x0 | (0xeb & ~ 0x62);  /* 0x100d0ab28 */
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
    *(uint8_t *)(0x101d7f0e0 + 0x14) = (0x27 & ~ 0xd4) | 0xd0 ^ 0xdddddddd;  /* 0x100d0ac14 */
    /* 0x100d0ac1c: bfxil w9, w15, #0, #3 */
    *(uint8_t *)(0x101d7f0e0 + 0x15) = 0x34;  /* 0x100d0ac24 */
    *(uint8_t *)(0x101d7f0e0 + 0x16) = 0x66;  /* 0x100d0ac34 */
    *(uint8_t *)(0x101d7f0e0 + 0x17) = 0xffffff2c;  /* 0x100d0ac48 */
    *(uint8_t *)(0x101d7f0e0 + 0x18) = 0x64;  /* 0x100d0ac58 */
    *(uint8_t *)(0x101d7f0e0 + 0x19) = 0x43;  /* 0x100d0ac64 */
    *(uint8_t *)(0x101d7f0e0 + 0x1a) = 0x6f;  /* 0x100d0ac78 */
    *(uint8_t *)(0x101d7f0e0 + 0x1b) = 0x68;  /* 0x100d0ac90 */
    /* 0x100d0acac: bfxil w17, w16, #0, #1 */
    *(uint8_t *)(0x101d7f0e0 + 0x1c) = (0xfe & ~ 0x81) ^ 0xa;  /* 0x100d0acb8 */
    *(uint8_t *)(0x101d7f0e0 + 0x1d) = (0xae | ~ 0x3c) & 0x7d;  /* 0x100d0acd0 */
    *(uint8_t *)(0x101d7f0e0 + 0x1e) = 0xf3 & (0x9c | ~ 0xf2);  /* 0x100d0ace4 */
    *(uint8_t *)(0x101d7f0e0 + 0x1f) = 0x73;  /* 0x100d0acf4 */
    *(uint8_t *)(0x101d7f0e0 + 0x20) = 0x41;  /* 0x100d0ad04 */
    *(uint8_t *)(0x101d7f0e0 + 0x21) = 0x75;  /* 0x100d0ad1c */
    *(uint8_t *)(0x101d7f0e0 + 0x22) = 0x74;  /* 0x100d0ad2c */
    *(uint8_t *)(0x101d7f0e0 + 0x23) = 0x6f;  /* 0x100d0ad34 */
    *(uint8_t *)(0x101d7f0e0 + 0x24) = 0x46;  /* 0x100d0ad40 */
    *(uint8_t *)(0x101d7f0e0 + 0x25) = 0x69;  /* 0x100d0ad50 */
    *(uint8_t *)(0x101d7f0e0 + 0x26) = 0x7f;  /* 0x100d0ad68 */
    *(uint8_t *)(0x101d7f0e0 + 0x27) = (0xe8 & ~ 0x2f) | 0x7 ^ 0x90;  /* 0x100d0ad88 */
    *(uint8_t *)(0x101d7f0e0 + 0x28) = 0xffffff69;  /* 0x100d0ad94 */
    *(uint8_t *)(0x101d7f0e0 + 0x29) = 0x77;  /* 0x100d0adac */
    *(uint8_t *)(0x101d7f0e0 + 0x2a) = 0x74;  /* 0x100d0adb8 */
    *(uint8_t *)(0x101d7f0e0 + 0x2b) = 0x6a;  /* 0x100d0adcc */
    /* 0x100d0add8: bfxil w15, w9, #0, #7 */
    *(uint8_t *)(0x101d7f0e0 + 0x2c) = 0xba;  /* 0x100d0addc */
    *(uint8_t *)(0x101d7f0e0 + 0x2d) = 0x24;  /* 0x100d0adfc */
    *(uint8_t *)(0x101d7f0e0 + 0x2e) = 0x25;  /* 0x100d0ae08 */
    *(uint8_t *)(0x101d7f0e0 + 0x2f) = 0x2f;  /* 0x100d0ae20 */
    *(uint8_t *)(0x101d7f0e0 + 0x30) = (0xcb & ~ 0xfa) | 0x30;  /* 0x100d0ae2c */
    *(uint8_t *)(0x101d7f0e0 + 0x31) = 0x66;  /* 0x100d0ae38 */
    *(uint8_t *)(0x101d7f0e0 + 0x32) = 0x2c;  /* 0x100d0ae50 */
    *(uint8_t *)(0x101d7f0e0 + 0x33) = (0x74 & ~ 0x54) | 0x0;  /* 0x100d0ae60 */
    *(uint8_t *)(0x101d7f0e0 + 0x34) = 0xf6 & (0x9 | ~ 0x40);  /* 0x100d0ae8c */
    *(uint8_t *)(0x101d7f0e0 + 0x35) = 0x6e;  /* 0x100d0ae9c */
    *(uint8_t *)(0x101d7f0e0 + 0x36) = (0xe8 & ~ 0x86) | 0x6;  /* 0x100d0aeb0 */
    *(uint8_t *)(0x101d7f0e0 + 0x37) = (0x45 & ~ 0xff) | 0xba ^ 0xffffffdf;  /* 0x100d0aec4 */
    *(uint8_t *)(0x101d7f0e0 + 0x38) = 0x72;  /* 0x100d0aee0 */
    *(uint8_t *)(0x101d7f0e0 + 0x39) = 0x57;  /* 0x100d0aeec */
    *(uint8_t *)(0x101d7f0e0 + 0x3a) = 0xf;  /* 0x100d0af04 */
    *(uint8_t *)(0x101d7f0e0 + 0x3b) = (0x6d | ~ 0xf6) & 0xf6;  /* 0x100d0af14 */
    *(uint8_t *)(0x101d7f0e0 + 0x3c) = 0x74;  /* 0x100d0af24 */
    *(uint8_t *)(0x101d7f0e0 + 0x3d) = 0x68;  /* 0x100d0af34 */
    *(uint8_t *)(0x101d7f0e0 + 0x3e) = 0x3a;  /* 0x100d0af40 */
    *(uint8_t *)(0x101d7f0e0 + 0x3f) = 0x20;  /* 0x100d0af58 */
    *(uint8_t *)(0x101d7f0e0 + 0x40) = (0x74 & ~ 0x51) | 0x1;  /* 0x100d0af64 */
    *(uint8_t *)(0x101d7f0e0 + 0x41) = 0x2e;  /* 0x100d0af74 */
    *(uint8_t *)(0x101d7f0e0 + 0x42) = 0x31;  /* 0x100d0af88 */
    *(uint8_t *)(0x101d7f0e0 + 0x43) = 0x5e;  /* 0x100d0afa4 */
    *(uint8_t *)(0x101d7f0e0 + 0x44) = (0xea & ~ 0xcf) | 0x5;  /* 0x100d0afb4 */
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
    *(uint8_t *)(0x101d7f050 + 0x1) = (0xa3 | ~ 0x29) & 0x7d;  /* 0x100d0b0f0 */
    *(uint8_t *)(0x101d7f050 + 0x2) = 0x74;  /* 0x100d0b100 */
    *(uint8_t *)(0x101d7f050 + 0x3) = 0x65;  /* 0x100d0b10c */
    *(uint8_t *)(0x101d7f050 + 0x4) = 0x7f;  /* 0x100d0b124 */
    *(uint8_t *)(0x101d7f050 + 0x5) = 0x52;  /* 0x100d0b134 */
    *(uint8_t *)(0x101d7f050 + 0x6) = 0x6f;  /* 0x100d0b148 */
    *(uint8_t *)(0x101d7f050 + 0x7) = 0xeeeeee63;  /* 0x100d0b154 */
    *(uint8_t *)(0x101d7f050 + 0x8) = 0x74;  /* 0x100d0b160 */
    *(uint8_t *)(0x101d7f050 + 0x9) = 0x3a;  /* 0x100d0b16c */
    *(uint8_t *)(0x101d7f050 + 0xa) = (0x25 & ~ 0x47) | 0x42 ^ 0x42;  /* 0x100d0b190 */
    *(uint8_t *)(0x101d7f050 + 0xb) = 0x50;  /* 0x100d0b1a0 */
    *(uint8_t *)(0x101d7f050 + 0xc) = 0x6f;  /* 0x100d0b1b0 */
    *(uint8_t *)(0x101d7f050 + 0xd) = 0x73;  /* 0x100d0b1c0 */
    *(uint8_t *)(0x101d7f050 + 0xe) = 0x3a;  /* 0x100d0b1d0 */
    *(uint8_t *)(0x101d7f050 + 0xf) = 0x13;  /* 0x100d0b1e8 */
    *(uint8_t *)(0x101d7f050 + 0x10) = (0xe4 | ~ 0x33) & 0x3b;  /* 0x100d0b200 */
    *(uint8_t *)(0x101d7f050 + 0x11) = 0x25;  /* 0x100d0b218 */
    *(uint8_t *)(0x101d7f050 + 0x12) = (0x26 & ~ 0x8) | 0x8;  /* 0x100d0b228 */
    *(uint8_t *)(0x101d7f050 + 0x13) = 0x31;  /* 0x100d0b238 */
    *(uint8_t *)(0x101d7f050 + 0x14) = 0x76;  /* 0x100d0b24c */
    *(uint8_t *)(0x101d7f050 + 0x15) = 0xffffff2c;  /* 0x100d0b258 */
    *(uint8_t *)(0x101d7f050 + 0x16) = (0xce & ~ 0xeb) | 0x21;  /* 0x100d0b270 */
    *(uint8_t *)(0x101d7f050 + 0x17) = (0x7a | ~ 0xab) & 0xaf;  /* 0x100d0b28c */
    *(uint8_t *)(0x101d7f050 + 0x18) = 0xa | (0xc4 & ~ 0xa);  /* 0x100d0b2a8 */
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
    *(uint8_t *)(0x101d7f050 + 0x23) = 0x8 | (0xd2 & ~ 0x8);  /* 0x100d0b378 */
    *(uint8_t *)(0x101d7f050 + 0x24) = 0x2e;  /* 0x100d0b388 */
    *(uint8_t *)(0x101d7f050 + 0x25) = 0x31;  /* 0x100d0b394 */
    *(uint8_t *)(0x101d7f050 + 0x26) = 0x66;  /* 0x100d0b3b4 */
    *(uint8_t *)(0x101d7f050 + 0x27) = 0x2c;  /* 0x100d0b3c0 */
    *(uint8_t *)(0x101d7f050 + 0x28) = 0x33333325;  /* 0x100d0b3cc */
    *(uint8_t *)(0x101d7f050 + 0x29) = (0x52 & ~ 0xbb) | 0xa9 ^ 0xffffffc7;  /* 0x100d0b3e0 */
    *(uint8_t *)(0x101d7f050 + 0x2a) = 0xcc;  /* 0x100d0b404 */
    *(uint8_t *)(0x101d7f050 + 0x2b) = 0x66;  /* 0x100d0b414 */
    *(uint8_t *)(0x101d7f050 + 0x2c) = 0x69;  /* 0x100d0b428 */
    *(uint8_t *)(0x101d7f050 + 0x2d) = (0x51 & ~ 0xae) | 0xae ^ 0xffffffdf;  /* 0x100d0b43c */
    *(uint8_t *)(0x101d7f050 + 0x2e) = 0x53;  /* 0x100d0b448 */
    *(uint8_t *)(0x101d7f050 + 0x2f) = 0x69;  /* 0x100d0b460 */
    *(uint8_t *)(0x101d7f050 + 0x30) = 0x7a;  /* 0x100d0b470 */
    *(uint8_t *)(0x101d7f050 + 0x31) = 0x69;  /* 0x100d0b47c */
    *(uint8_t *)(0x101d7f050 + 0x32) = 0x6e;  /* 0x100d0b498 */
    *(uint8_t *)(0x101d7f050 + 0x33) = (0xdb & ~ 0x37) | 0x24 ^ 0x8b;  /* 0x100d0b4a8 */
    *(uint8_t *)(0x101d7f050 + 0x34) = 0x3a;  /* 0x100d0b4b8 */
    *(uint8_t *)(0x101d7f050 + 0x35) = 0x71;  /* 0x100d0b4cc */
    *(uint8_t *)(0x101d7f050 + 0x36) = 0xda & (0xed | ~ 0xca);  /* 0x100d0b4ec */
    *(uint8_t *)(0x101d7f050 + 0x37) = 0x25;  /* 0x100d0b4fc */
    *(uint8_t *)(0x101d7f050 + 0x38) = (0x61 & ~ 0x12) | 0x12;  /* 0x100d0b520 */
    *(uint8_t *)(0x101d7f050 + 0x39) = 0x27;  /* 0x100d0b530 */
    *(uint8_t *)(0x101d7f050 + 0x3a) = (0xe4 & ~ 0xe4) | 0x0;  /* 0x100d0b53c */
    *(uint8_t *)(0x101d7f652) = 0x20;  /* 0x100d0b564 */
    *(uint8_t *)(0x101d7f652 + 0x1) = 0x28;  /* 0x100d0b570 */
    *(uint8_t *)(0x101d7f652 + 0x2) = 0x41;  /* 0x100d0b57c */
    *(uint8_t *)(0x101d7f652 + 0x3) = 0x4d;  /* 0x100d0b590 */
    *(uint8_t *)(0x101d7f652 + 0x4) = 0x63;  /* 0x100d0b5a0 */
    *(uint8_t *)(0x101d7f652 + 0x5) = 0x29;  /* 0x100d0b5b0 */
    *(uint8_t *)(0x101d7f652 + 0x6) = 0x0;  /* 0x100d0b5c0 */
    *(uint8_t *)(0x101d7f12f) = 0x33333320;  /* 0x100d0b5dc */
    *(uint8_t *)(0x101d7f12f + 0x1) = 0x28;  /* 0x100d0b5e8 */
    *(uint8_t *)(0x101d7f12f + 0x2) = (0xf5 & ~ 0x94) | 0x0;  /* 0x100d0b604 */
    *(uint8_t *)(0x101d7f12f + 0x3) = (0x4f & ~ 0x3a) | 0x30;  /* 0x100d0b61c */
    *(uint8_t *)(0x101d7f12f + 0x4) = 0x74;  /* 0x100d0b624 */
    *(uint8_t *)(0x101d7f12f + 0x5) = 0x6f;  /* 0x100d0b634 */
    *(uint8_t *)(0x101d7f12f + 0x6) = (0xc8 | ~ 0x1e) & 0x3f;  /* 0x100d0b64c */
    *(uint8_t *)(0x101d7f12f + 0x7) = 0x17;  /* 0x100d0b660 */
    *(uint8_t *)(0x101d7eed0) = 0x54;  /* 0x100d0b680 */
    *(uint8_t *)(0x101d7eed0 + 0x1) = 0x61;  /* 0x100d0b690 */
    *(uint8_t *)(0x101d7eed0 + 0x2) = 0x62;  /* 0x100d0b6a0 */
    *(uint8_t *)(0x101d7eed0 + 0x3) = 0x6c;  /* 0x100d0b6b8 */
    *(uint8_t *)(0x101d7eed0 + 0x4) = 0x65;  /* 0x100d0b6c8 */
    *(uint8_t *)(0x101d7eed0 + 0x5) = 0xd5 | (0xa & ~ 0xd5);  /* 0x100d0b6d8 */
    *(uint8_t *)(0x101d7eed0 + 0x6) = 0x30;  /* 0x100d0b6e8 */
    *(uint8_t *)(0x101d7eed0 + 0x7) = 0x78;  /* 0x100d0b6fc */
    *(uint8_t *)(0x101d7eed0 + 0x8) = (0x8d & ~ 0xa8) | 0x20;  /* 0x100d0b718 */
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
    *(uint8_t *)(0x101d7eed0 + 0x14) = (0xe6 & ~ 0xc8) | 0x8 ^ 0x5b;  /* 0x100d0b7e0 */
    *(uint8_t *)(0x101d7eed0 + 0x15) = 0x6d;  /* 0x100d0b7ec */
    *(uint8_t *)(0x101d7eed0 + 0x16) = 0x6e;  /* 0x100d0b7fc */
    *(uint8_t *)(0x101d7eed0 + 0x17) = (0xa5 & ~ 0xd6) | 0x52;  /* 0x100d0b818 */
    *(uint8_t *)(0x101d7eed0 + 0x18) = (0x98 & ~ 0xb4) | 0x24;  /* 0x100d0b830 */
    *(uint8_t *)(0x101d7eed0 + 0x19) = 0x20;  /* 0x100d0b840 */
    *(uint8_t *)(0x101d7eed0 + 0x1a) = 0x69;  /* 0x100d0b84c */
    *(uint8_t *)(0x101d7eed0 + 0x1b) = 0x6e;  /* 0x100d0b864 */
    *(uint8_t *)(0x101d7eed0 + 0x1c) = 0x20;  /* 0x100d0b874 */
    *(uint8_t *)(0x101d7eed0 + 0x1d) = (0x45 & ~ 0x62) | 0x22;  /* 0x100d0b898 */
    *(uint8_t *)(0x101d7eed0 + 0x1e) = (0xd8 & ~ 0x5a) | 0x2 ^ 0xa7;  /* 0x100d0b8ac */
    *(uint8_t *)(0x101d7eed0 + 0x1f) = 0x8c;  /* 0x100d0b8b8 */
    *(uint8_t *)(0x101d7eed0 + 0x20) = 0x27;  /* 0x100d0b8c8 */
    *(uint8_t *)(0x101d7eed0 + 0x21) = 0x3f;  /* 0x100d0b8dc */
    *(uint8_t *)(0x101d7eed0 + 0x22) = (0xde | ~ 0x4) & 0x25;  /* 0x100d0b8f8 */
    *(uint8_t *)(0x101d7eed0 + 0x23) = 0x73;  /* 0x100d0b908 */
    *(uint8_t *)(0x101d7eed0 + 0x24) = 0x0;  /* 0x100d0b920 */
    *(uint8_t *)(0x101d7f675) = 0x57;  /* 0x100d0b934 */
    *(uint8_t *)(0x101d7f675 + 0x1) = 0x7f;  /* 0x100d0b94c */
    *(uint8_t *)(0x101d7f675 + 0x2) = 0x64;  /* 0x100d0b95c */
    *(uint8_t *)(0x101d7f675 + 0x3) = (0xc & ~ 0x78) | 0x70;  /* 0x100d0b974 */
    *(uint8_t *)(0x101d7f675 + 0x4) = 0x68;  /* 0x100d0b980 */
    *(uint8_t *)(0x101d7f675 + 0x5) = 0x53;  /* 0x100d0b988 */
    *(uint8_t *)(0x101d7f675 + 0x6) = 0xdf & (0x2a | ~ 0x5e);  /* 0x100d0b9a4 */
    *(uint8_t *)(0x101d7f675 + 0x7) = (0xed & ~ 0x54) | 0x10 ^ 0xcb;  /* 0x100d0b9c0 */
    *(uint8_t *)(0x101d7f675 + 0x8) = (0xb2 & ~ 0xc4) | 0x44 ^ 0x13;  /* 0x100d0b9e0 */
    *(uint8_t *)(0x101d7f675 + 0x9) = (0x53 & ~ 0xe3) | 0xa0 ^ 0xc4;  /* 0x100d0ba04 */
    *(uint8_t *)(0x101d7f675 + 0xa) = 0x63;  /* 0x100d0ba1c */
    *(uint8_t *)(0x101d7f675 + 0xb) = 0x68;  /* 0x100d0ba24 */
    /* 0x100d0ba34: bfxil w11, w9, #0, #4 */
    *(uint8_t *)(0x101d7f675 + 0xc) = (0xf0 & ~ 0x28) ^ 0xf8;  /* 0x100d0ba3c */
    *(uint8_t *)(0x101d7f675 + 0xd) = (0x68 & ~ 0x68) | 0x0;  /* 0x100d0ba4c */
    *(uint8_t *)(0x101d7eff9) = 0x43;  /* 0x100d0ba68 */
    *(uint8_t *)(0x101d7eff9 + 0x1) = 0x6c;  /* 0x100d0ba74 */
    *(uint8_t *)(0x101d7eff9 + 0x2) = 0x75;  /* 0x100d0ba8c */
    *(uint8_t *)(0x101d7eff9 + 0x3) = 0xbf & (0xd6 | ~ 0xb7);  /* 0x100d0baac */
    *(uint8_t *)(0x101d7eff9 + 0x4) = 0x72;  /* 0x100d0babc */
    *(uint8_t *)(0x101d7eff9 + 0x5) = 0x20;  /* 0x100d0bacc */
    *(uint8_t *)(0x101d7eff9 + 0x6) = 0x73;  /* 0x100d0bae0 */
    *(uint8_t *)(0x101d7eff9 + 0x7) = 0xe2;  /* 0x100d0baf8 */
    *(uint8_t *)(0x101d7eff9 + 0x8) = 0x74;  /* 0x100d0bb04 */
    *(uint8_t *)(0x101d7eff9 + 0x9) = 0x74;  /* 0x100d0bb14 */
    *(uint8_t *)(0x101d7eff9 + 0xa) = 0x6b;  /* 0x100d0bb38 */
    *(uint8_t *)(0x101d7eff9 + 0xb) = 0x6e;  /* 0x100d0bb4c */
    *(uint8_t *)(0x101d7eff9 + 0xc) = 0x8 | (0x95 & ~ 0xd);  /* 0x100d0bb5c */
    *(uint8_t *)(0x101d7eff9 + 0xd) = 0x73;  /* 0x100d0bb68 */
    *(uint8_t *)(0x101d7eff9 + 0xe) = (0x6c | ~ 0x93) & 0x93;  /* 0x100d0bb80 */
    *(uint8_t *)(0x101d7efbb) = 0x2a;  /* 0x100d0bba0 */
    *(uint8_t *)(0x101d7efbb + 0x1) = 0x2a;  /* 0x100d0bbb4 */
    *(uint8_t *)(0x101d7efbb + 0x2) = 0xbb & (0xd6 | ~ 0x92);  /* 0x100d0bbc4 */
    *(uint8_t *)(0x101d7efbb + 0x3) = 0xffffff65;  /* 0x100d0bbd0 */
    *(uint8_t *)(0x101d7efbb + 0x4) = 0x62;  /* 0x100d0bbec */
    *(uint8_t *)(0x101d7efbb + 0x5) = (0x91 & ~ 0x6e) | 0x6e ^ 0x8a;  /* 0x100d0bc00 */
    *(uint8_t *)(0x101d7efbb + 0x6) = 0x67;  /* 0x100d0bc0c */
    *(uint8_t *)(0x101d7efbb + 0x7) = 0x63;  /* 0x100d0bc20 */
    *(uint8_t *)(0x101d7efbb + 0x8) = 0x76;  /* 0x100d0bc40 */
    *(uint8_t *)(0x101d7efbb + 0x9) = 0x67;  /* 0x100d0bc54 */
    *(uint8_t *)(0x101d7efbb + 0xa) = (0x52 | ~ 0xcc) & 0xed;  /* 0x100d0bc60 */
    *(uint8_t *)(0x101d7efbb + 0xb) = (0x96 & ~ 0xfd) | 0x69;  /* 0x100d0bc7c */
    *(uint8_t *)(0x101d7efbb + 0xc) = (0x5c | ~ 0x89) & 0xab;  /* 0x100d0bc90 */
    *(uint8_t *)(0x101d7efbb + 0xd) = 0xffffffffffffffff;  /* 0x100d0bca4 */
    *(uint8_t *)(0x101d7efbb + 0xe) = (0x6a & ~ 0x6a) | 0x0;  /* 0x100d0bcb8 */
    *(uint8_t *)(0x101d7efda) = (0x79 & ~ 0x10) | 0x0;  /* 0x100d0bce4 */
    *(uint8_t *)(0x101d7efda + 0x1) = (0x90 & ~ 0xfe) | 0x6e;  /* 0x100d0bd00 */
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
    *(uint8_t *)(0x101d7efda + 0xc) = (0xa0 | ~ 0x3a) & 0x7f;  /* 0x100d0bda0 */
    *(uint8_t *)(0x101d7efda + 0xd) = 0x28;  /* 0x100d0bdb0 */
    *(uint8_t *)(0x101d7efda + 0xe) = 0x29;  /* 0x100d0bdc0 */
    *(uint8_t *)(0x101d7efda + 0xf) = 0x62;  /* 0x100d0bdd8 */
    *(uint64_t *)(0x102080f48) = 0x1;  /* 0x100d0bde0 */
    *(uint64_t *)(frame + 0x2c4) = ((*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x68)) < (*(uint32_t *)(0x25 + 0x13a8)) - 0x2 ? 1 : 0);  /* 0x100d0be2c */
    uint64_t v8_be38 = dispatch_table_101d92b20[((*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x68)) < (*(uint32_t *)(0x25 + 0x13a8)) - 0x2 ? 1 : 0)];  /* 0x100d0be38 */
    goto *(v8_be38);  /* unresolved indirect jump */  /* 0x100d0be40 */
    goto L_100d0be6c;  /* 0x100d0be4c */
L_100d0be50:;
    uint64_t t_be54 = sub_100d8a08c(0x1, 0x6a, 0x5c, 0xa3, 0x5f, 0x95);  /* 0x100d0be54 */
    uint64_t t_be60 = sub_100d8a37c(0x0, t_be54, 0x5c, 0xa3, 0x5f, 0x95);  /* 0x100d0be60 */
L_100d0be6c:;
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + 0x10) = *(uint64_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x180)) + 0x8);  /* 0x100d0be88 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + 0x18) = 0x101d7ef01;  /* 0x100d0be88 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10) = *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3);  /* 0x100d0be8c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x6c);  /* 0x100d0be8c */
    uint64_t t_be9c = sub_100d4dabc((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3, 0x101d7eed0, 0x5c, 0xa3, 0x5f, 0x95);  /* 0x100d0be9c */
    *(uint64_t *)(frame + 0x2a4) = ((*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x68)) < (*(uint32_t *)(0x25 + 0x13a8)) - 0x2 ? 1 : 0);  /* 0x100d0bea8 */
    uint64_t v8_beb4 = dispatch_table_101d92b30[((*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x68)) < (*(uint32_t *)(0x25 + 0x13a8)) - 0x2 ? 1 : 0)];  /* 0x100d0beb4 */
    goto *(v8_beb4);  /* unresolved indirect jump */  /* 0x100d0bebc */
    uint64_t t_bec4 = sub_100d8a5ac(0x1, 0x101d7eed0, 0x5c, 0xa3, 0x5f, 0x95);  /* 0x100d0bec4 */
    uint64_t t_becc = sub_100d9eab4(0x0, 0x101d7eed0, 0x5c, 0xa3, 0x5f, 0x95);  /* 0x100d0becc */
    *(uint64_t *)(frame + 0x284) = t_becc;  /* 0x100d0bed0 */
    goto *(dispatch_101d92b40[t_becc]);  /* table 101d92b40, 64 entries; first: 0x100d0bf08, 0x100d0bee8, 0x100d0bf90, 0x100d0bf24, 0x100d0bf44, 0x100d0bf90 ... */  /* 0x100d0bee4 */
    uint64_t t_bee8 = sub_100da2164(t_becc, 0x101d7eed0, 0x5c, 0xa3, 0x5f, 0x95);  /* 0x100d0bee8 */
    /* 0x100d0bef4: movi d0, #0000000000000000 */
    /* 0x100d0bef8: fmov s1, #1.00000000 */
    uint64_t t_bf04 = sub_100c53ed0(t_bee8, (0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf0, (0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8, -16711681, 0x0, 0x95);  /* 0x100d0bf04 */
    uint64_t t_bf08 = sub_100dc7f14(t_bf04, (0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf0, (0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8, -16711681, 0x0, 0x95);  /* 0x100d0bf08 */
    *(uint64_t *)(frame + 0x264) = t_bf08;  /* 0x100d0bf0c */
    goto *(dispatch_101d92b50[t_bf08]);  /* table 101d92b50, 64 entries; first: 0x100d0bf90, 0x100d0bf24, 0x100d0bf44, 0x100d0bf90, 0x100d0c3e8, 0x100d0bfa4 ... */  /* 0x100d0bf20 */
    *(uint64_t *)(frame + 0x254) = ((*(int16_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x20a)) == 0x1 ? 1 : 0);  /* 0x100d0bf30 */
    if (((*(int16_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x20a)) == 0x1 ) goto L_100d0bf90;  /* 0x100d0bf40 */
    goto L_100d0bf44;  /* 0x100d0bf40 */
    uint64_t t_bf44 = sub_100da2164(t_bf08, (0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf0, (0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8, -16711681, 0x0, 0x95);  /* 0x100d0bf44 */
    *(uint64_t *)(frame + 0x18) = t_bf44;  /* 0x100d0bf48 */
    uint64_t t_bf4c = sub_100dc8078(t_bf44, (0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf0, (0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8, -16711681, 0x0, 0x95);  /* 0x100d0bf4c */
    *(uint64_t *)(frame + 0x0) = s0;  /* 0x100d0bf50 */
    *(uint64_t *)(frame + 0x8) = s1;  /* 0x100d0bf50 */
    uint64_t t_bf54 = sub_100dc808c(t_bf4c, (0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf0, (0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8, -16711681, 0x0, 0x95);  /* 0x100d0bf54 */
    *(uint64_t *)((frame + 0x0) - 0x10) = s0;  /* 0x100d0bf58 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = s1;  /* 0x100d0bf58 */
    /* 0x100d0bf5c: movi d0, #0000000000000000 */
    /* 0x100d0bf60: fmov s1, #1.00000000 */
    uint64_t t_bf78 = sub_100c53ed0(t_bf44, frame + 0x0, (frame + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0bf78 */
    *(uint64_t *)(frame + 0x234) = t_be9c;  /* 0x100d0bf7c */
    goto *(dispatch_101d92b70[t_be9c]);  /* table 101d92b70, 64 entries; first: 0x100d0c3e8, 0x100d0bfa4, 0x100d0bfe0, 0x100d0bfc4, 0x100d0c03c, 0x100d0bffc ... */  /* 0x100d0bf8c */
    *(uint64_t *)(frame + 0x234) = t_be9c;  /* 0x100d0bf90 */
    goto *(dispatch_101d92b70[t_be9c]);  /* table 101d92b70, 64 entries; first: 0x100d0c3e8, 0x100d0bfa4, 0x100d0bfe0, 0x100d0bfc4, 0x100d0c03c, 0x100d0bffc ... */  /* 0x100d0bfa0 */
    *(uint64_t *)(frame + 0x224) = ((*(int16_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x78)) > 0x0 ? 1 : 0);  /* 0x100d0bfb0 */
    if (((*(int16_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x78)) > 0x0 ) goto L_100d0bfc4;  /* 0x100d0bfc0 */
    goto L_100d0bfe0;  /* 0x100d0bfc0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + -0x10) = (*(int16_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x78)) + 0x1 & 0xffff;  /* 0x100d0bfcc */
    uint64_t t_bfd8 = sub_100d108dc(0x101d7ef60, frame + 0x0, (frame + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0bfd8 */
    *(uint64_t *)(frame + 0x214) = *(uint8_t *)(0x25 + 0x80);  /* 0x100d0bfe4 */
    goto *(dispatch_101d898c0[*(uint8_t *)(0x25 + 0x80)]);  /* table 101d898c0, 64 entries; first: 0x100cecb1c, 0x100cecb64, 0x100cecb40, 0x100cecb50, 0x100ced284, 0x100ced368 ... */  /* 0x100d0bff8 */
    uint64_t t_c00c = sub_100e34cb0(0x101d7efbb, 0x101d7efda, (frame + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c00c */
    *(uint64_t *)(frame + 0x204) = t_c00c;  /* 0x100d0c010 */
    goto *(dispatch_101d92b90[t_c00c]);  /* table 101d92b90, 64 entries; first: 0x100d0c03c, 0x100d0bffc, 0x100d0c02c, 0x100d0c024, 0x100d0c0ac, 0x100d0c0b8 ... */  /* 0x100d0c020 */
    *(uint64_t *)(0x25 + 0x22a0) = *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3);  /* 0x100d0c028 */
    /* 0x100d0c02c: movi d0, #0000000000000000 */
    /* 0x100d0c030: fmov s1, #-1.00000000 */
    uint64_t t_c034 = sub_100def72c(t_c00c, 0x101d7efda, (frame + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c034 */
    uint64_t t_c044 = sub_100d12c24(0x101d7eff9, 0x101d7efda, (frame + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c044 */
    /* 0x100d0c050: fcvt d0, s1 */
    /* 0x100d0c058: fsub s2, s2, s1 */
    /* 0x100d0c05c: fcvt d1, s3 */
    /* 0x100d0c060: fcvt d2, s2 */
    /* 0x100d0c064: fsub s3, s4, s3 */
    /* 0x100d0c068: fcvt d3, s3 */
    uint64_t v8_c078 = (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x4)) + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x4)) | (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8));  /* 0x100d0c078 */
    uint64_t v9_c080 = (v8_c078 + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8))) & (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8));  /* 0x100d0c080 */
    uint64_t v8_c084 = (v8_c078 + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8))) ^ (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8));  /* 0x100d0c084 */
    *(uint64_t *)(frame + 0x1d4) = ((v8_c084 + v9_c080) < (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8)) ? 1 : 0);  /* 0x100d0c094 */
    if (((v8_c084 + v9_c080) < (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8)) ) goto L_100cecb64;  /* 0x100d0c0a8 */
    goto L_100cecb1c;  /* 0x100d0c0a8 */
    goto L_100d0c0c8;  /* 0x100d0c0b4 */
L_100d0c0b8:;
    uint64_t v8_c0b8 = (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8) + 0x101d7f000) >> (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8));  /* 0x100d0c0b8 */
L_100d0c0c8:;
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + 0x20) = *(uint64_t *)((*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8) + 0x101932000) + v8_c0b8);  /* 0x100d0c0cc */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + 0x10) = *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8);  /* 0x100d0c0d0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + 0x18) = *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8);  /* 0x100d0c0d0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10) = *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8);  /* 0x100d0c0d4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8);  /* 0x100d0c0d4 */
    uint64_t t_c0e0 = sub_100d11114(*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8) + 0x101d7f000, 0x101d7efda, (frame + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c0e0 */
    /* 0x100d0c0ec: fcvt d0, s0 */
    /* 0x100d0c0f4: fcvt d2, s2 */
    /* 0x100d0c0f8: fcvt d3, s1 */
    /* 0x100d0c104: fcmp s1, #0.0 */
    uint64_t v8_c110 = ((v8_c084 + v9_c080) == (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8)) ? *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xd4) + 0x101d7f000 : *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xd4) + 0x10191c000);  /* 0x100d0c110 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + 0x18) = v8_c110;  /* 0x100d0c118 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xd4);  /* 0x100d0c11c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + 0x10) = *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xd4);  /* 0x100d0c11c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10) = *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xd4);  /* 0x100d0c120 */
    uint64_t t_c12c = sub_100d11114(*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xd4) + 0x101d7f000, 0x101d7efda, (frame + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c12c */
    /* 0x100d0c138: fcvt d0, s0 */
    /* 0x100d0c140: fcvt d2, s2 */
    /* 0x100d0c144: fcvt d3, s3 */
    /* 0x100d0c148: fcvt d1, s1 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + 0x10) = *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xc4);  /* 0x100d0c150 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + 0x18) = *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xc4);  /* 0x100d0c150 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10) = *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xc4);  /* 0x100d0c154 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xc4);  /* 0x100d0c154 */
    uint64_t t_c160 = sub_100d11114(*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xc4) + 0x101d7f000, 0x101d7efda, (frame + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c160 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + -0x10) = *(int16_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x20a);  /* 0x100d0c170 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + -0x8) = *(int16_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x20c);  /* 0x100d0c170 */
    uint64_t t_c17c = sub_100d11114(*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xc4) + 0x101d7f000, 0x101d7efda, (frame + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c17c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + 0x8) = *(int16_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x218);  /* 0x100d0c194 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + 0x10) = *(int16_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x216);  /* 0x100d0c194 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10) = *(int16_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x212);  /* 0x100d0c198 */
    uint64_t t_c1a4 = sub_100d11114(*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xc4) + 0x101d7f000, 0x101d7efda, (frame + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c1a4 */
    *(uint64_t *)(frame + 0x1c4) = (*(uint16_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x78)) >> (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xc4));  /* 0x100d0c1b4 */
    uint64_t v8_c1bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8))) + 0x100)) + (*(uint16_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x78)) >> (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xc4)));  /* 0x100d0c1bc */
    goto *(v8_c1bc);  /* unresolved indirect jump */  /* 0x100d0c1c4 */
    uint64_t v8_c1d4 = ((*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xc4)) == (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xc4)) ? 1 : 0);  /* 0x100d0c1d4 */
    *(uint64_t *)(frame + 0x184) = v8_c1d4;  /* 0x100d0c1d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8))) + 0xc0)) + v8_c1d4));  /* unresolved indirect jump */  /* 0x100d0c1e8 */
    goto L_100d0c204;  /* 0x100d0c1f0 */
L_100d0c1f4:;
    uint64_t v8_c200 = (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xc4)) madd (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xc4)) - (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xc4));  /* 0x100d0c200 */
L_100d0c204:;
    /* 0x100d0c208: fcvt d0, s0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + 0x10) = *(uint32_t *)(v8_c200 + 0x4);  /* 0x100d0c214 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10) = *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xc4);  /* 0x100d0c218 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(v8_c200 + 0x10);  /* 0x100d0c218 */
    uint64_t t_c224 = sub_100d11114(*(uint32_t *)(v8_c200 + 0x4) + 0x101d7f000, 0x101d7efda, (frame + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c224 */
    uint64_t v8_c234 = ((*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xc4)) < (*(int16_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x78)) ? 1 : 0);  /* 0x100d0c234 */
    *(uint64_t *)(frame + 0x154) = v8_c234;  /* 0x100d0c238 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8))) + 0x90)) + v8_c234));  /* unresolved indirect jump */  /* 0x100d0c248 */
    uint64_t v8_c250 = ((*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xc4)) == (*(int16_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x78)) ? 1 : 0);  /* 0x100d0c250 */
    *(uint64_t *)(frame + 0x184) = v8_c250;  /* 0x100d0c254 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8))) + 0xc0)) + v8_c250));  /* unresolved indirect jump */  /* 0x100d0c264 */
    uint64_t v8_c270 = ((*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xc4)) adds (*(uint32_t *)(v8_c200 + 0x4)) > (*(int32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x1c0)) ? 1 : 0);  /* 0x100d0c270 */
    *(uint64_t *)(frame + 0x174) = v8_c270;  /* 0x100d0c274 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8))) + 0xb0)) + v8_c270));  /* unresolved indirect jump */  /* 0x100d0c284 */
    uint64_t t_c288 = sub_1017cc108(t_c224, 0x101d7efda, (frame + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c288 */
    *(uint64_t *)(frame + 0x1a4) = ((*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x6c)) > (*(uint32_t *)(v8_c200 + 0x4)) ? 1 : 0);  /* 0x100d0c298 */
    uint64_t v9_c2a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8))) + 0xe0)) + ((*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x6c)) > (*(uint32_t *)(v8_c200 + 0x4)) ? 1 : 0));  /* 0x100d0c2a0 */
    goto *(v9_c2a0);  /* unresolved indirect jump */  /* 0x100d0c2a8 */
    /* 0x100d0c2b8: movi d8, #0000000000000000 */
    uint64_t v13_c2c0 = ((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) < (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x6c)) ? 1 : 0);  /* 0x100d0c2c0 */
    *(uint64_t *)(frame + 0x124) = v13_c2c0;  /* 0x100d0c2c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8))) + 0x60)) + v13_c2c0));  /* unresolved indirect jump */  /* 0x100d0c2d4 */
    *(uint64_t *)(frame + 0x114) = ((*(uint32_t *)(*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18))) == (*(uint32_t *)(v8_c200 + 0x4)) ? 1 : 0);  /* 0x100d0c2e4 */
    uint64_t v13_c2ec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8))) + 0x50)) + ((*(uint32_t *)(*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18))) == (*(uint32_t *)(v8_c200 + 0x4)) ? 1 : 0));  /* 0x100d0c2ec */
    goto *(v13_c2ec);  /* unresolved indirect jump */  /* 0x100d0c2f4 */
    /* 0x100d0c2fc: fadd s8, s8, s0 */
    uint64_t v13_c308 = ((*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x6c)) - (*(uint32_t *)(v8_c200 + 0x4)) == (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c)) ? 1 : 0);  /* 0x100d0c308 */
    *(uint64_t *)(frame + 0xf4) = v13_c308;  /* 0x100d0c30c */
    uint64_t v12_c318 = (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x6c)) - (*(uint32_t *)(v8_c200 + 0x4)) - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c));  /* 0x100d0c318 */
    uint64_t v10_c31c = (*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c));  /* 0x100d0c31c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8))) + 0x30)) + v13_c308));  /* unresolved indirect jump */  /* 0x100d0c324 */
    uint64_t v9_c328 = (*(uint32_t *)(v8_c200 + 0x4)) + (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c)) + (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c));  /* 0x100d0c328 */
    *(uint64_t *)(frame + 0xf4) = (v12_c318 == (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c)) ? 1 : 0);  /* 0x100d0c334 */
    uint64_t v13_c33c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8))) + 0x30)) + (v12_c318 == (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c)) ? 1 : 0));  /* 0x100d0c33c */
    goto *(v13_c33c);  /* unresolved indirect jump */  /* 0x100d0c34c */
    uint64_t v13_c354 = ((v10_c31c + (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) < (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x6c)) ? 1 : 0);  /* 0x100d0c354 */
    *(uint64_t *)(frame + 0x124) = v13_c354;  /* 0x100d0c358 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8))) + 0x60)) + v13_c354));  /* unresolved indirect jump */  /* 0x100d0c368 */
    uint64_t t_c36c = sub_1017cc4a0(t_c288, 0x101d7efda, (frame + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c36c */
    uint64_t v8_c374 = ((*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x6c)) > (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c)) ? 1 : 0);  /* 0x100d0c374 */
    *(uint64_t *)(frame + 0x144) = v8_c374;  /* 0x100d0c378 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8))) + 0x80)) + v8_c374));  /* unresolved indirect jump */  /* 0x100d0c388 */
    uint64_t t_c390 = sub_100d03ca8((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3, 0x101d7efda, (frame + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c390 */
    *(uint64_t *)(frame + 0xe4) = (t_c390 == (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c)) ? 1 : 0);  /* 0x100d0c39c */
    uint64_t v8_c3a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8))) + 0x20)) + (t_c390 == (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c)) ? 1 : 0));  /* 0x100d0c3a4 */
    goto *(v8_c3a4);  /* unresolved indirect jump */  /* 0x100d0c3ac */
    uint64_t t_c3b0 = sub_100d0c708(t_c390, 0x101d7efda, (frame + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c3b0 */
    *(uint64_t *)(frame + 0x64) = t_c044;  /* 0x100d0c3b4 */
    goto *(dispatch_101d92c90[t_c044]);  /* table 101d92c90, 64 entries; first: 0x100d0c38c, 0x100d0c6d8, 0x100d0c3e4, 0x100d0c3dc, 0x100d0d4e8, 0x100d0c7f8 ... */  /* 0x100d0c3c4 */
    *(uint64_t *)(frame + 0x64) = t_c044;  /* 0x100d0c3c8 */
    goto *(dispatch_101d92c90[t_c044]);  /* table 101d92c90, 64 entries; first: 0x100d0c38c, 0x100d0c6d8, 0x100d0c3e4, 0x100d0c3dc, 0x100d0d4e8, 0x100d0c7f8 ... */  /* 0x100d0c3d8 */
    *(uint8_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x241) = *(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c);  /* 0x100d0c3e0 */
    uint64_t t_c3e4 = sub_100d50724(t_c3b0, 0x101d7efda, (frame + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c3e4 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d0c704;  /* 0x100d0c3fc */
L_100d0c400:;
    return t_c3e4;  /* 0x100d0c420 */
    uint64_t v8_c438 = ((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) < (v10_c31c + (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) ? 1 : 0);  /* 0x100d0c438 */
    *(uint64_t *)(frame + 0xd4) = v8_c438;  /* 0x100d0c43c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8))) + 0x10)) + v8_c438));  /* unresolved indirect jump */  /* 0x100d0c44c */
    uint64_t t_c458 = sub_100cfc29c((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3, *(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c), (frame + 0x0) - 0x10, -16711681, 0x0, 0x95);  /* 0x100d0c458 */
    uint64_t v9_c474 = ((*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c)) < (*(int16_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x22a)) ? *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x110) + 0x101d7f000 : *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xd4) + 0x10191c000);  /* 0x100d0c474 */
    /* 0x100d0c4a4: fcmp s5, #0.0 */
    uint64_t v17_c4a8 = ((*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c)) > (*(int16_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x22a)) ? 1 : 0);  /* 0x100d0c4a8 */
    *(uint64_t *)(frame + 0xc4) = v17_c4a8;  /* 0x100d0c4ac */
    goto *(*(uint64_t *)((*(uint64_t *)(sp + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8)))) + v17_c4a8));  /* unresolved indirect jump */  /* 0x100d0c4bc */
    /* 0x100d0c4c0: movi d6, #0000000000000000 */
    goto L_100d0c4d8;  /* 0x100d0c4c4 */
L_100d0c4c8:;
    /* 0x100d0c4c8: fdiv s0, s5, s8 */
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
    uint64_t v2_c55c = (*(uint8_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x71)) | (*(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c));  /* 0x100d0c55c */
    uint64_t v1_c560 = (*(uint8_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x71)) + v2_c55c;  /* 0x100d0c560 */
    uint64_t v1_c564 = v1_c560 + (*(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c));  /* 0x100d0c564 */
    uint64_t v1_c568 = v1_c564 & (*(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c));  /* 0x100d0c568 */
    uint64_t v2_c574 = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c) + 0x101d7f000;  /* 0x100d0c574 */
    uint64_t v2_c578 = (v1_c568 == (*(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c)) ? v2_c574 : *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xd4) + 0x10191c000);  /* 0x100d0c578 */
    uint64_t v1_c584 = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c) + 0x101d7f000;  /* 0x100d0c584 */
    uint64_t v1_c588 = (v1_c568 == (*(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c)) ? v1_c584 : v2_c578);  /* 0x100d0c588 */
    uint64_t v3_c598 = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c) + 0x101d7f000;  /* 0x100d0c598 */
    uint64_t v3_c59c = ((*(uint32_t *)(0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c)))) == (*(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c)) ? *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xd4) + 0x10191c000 : v3_c598);  /* 0x100d0c59c */
    uint64_t v4_c5a4 = (*(uint32_t *)(0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c)))) | (*(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c));  /* 0x100d0c5a4 */
    uint64_t v4_c5b4 = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c) + 0x101d7f000;  /* 0x100d0c5b4 */
    uint64_t v4_c5b8 = ((*(uint32_t *)(0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c)))) + v4_c5a4 == (*(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c)) ? *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xd4) + 0x10191c000 : v4_c5b4);  /* 0x100d0c5b8 */
    uint64_t v5_c5bc = (*(uint32_t *)(0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c)))) ^ (*(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c));  /* 0x100d0c5bc */
    uint64_t v5_c5c8 = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c) + 0x101d7f000;  /* 0x100d0c5c8 */
    uint64_t v5_c5cc = (v5_c5bc == (*(uint32_t *)(0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c)))) ? *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xd4) + 0x10191c000 : v5_c5c8);  /* 0x100d0c5cc */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0xf0) = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x34);  /* 0x100d0c5d8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0xf8) = *(uint32_t *)(0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c)));  /* 0x100d0c5d8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0xd0) = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c);  /* 0x100d0c5dc */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0xd8) = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c);  /* 0x100d0c5dc */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0xc0) = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c);  /* 0x100d0c5e0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0xc8) = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c);  /* 0x100d0c5e0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0xb0) = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c);  /* 0x100d0c5e4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0xb8) = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c);  /* 0x100d0c5e4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0xa0) = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c);  /* 0x100d0c5e8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0xa8) = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c);  /* 0x100d0c5e8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x90) = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c);  /* 0x100d0c5ec */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x98) = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c);  /* 0x100d0c5ec */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x80) = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c);  /* 0x100d0c5f0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x88) = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c);  /* 0x100d0c5f0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x70) = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c);  /* 0x100d0c5f4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x78) = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c);  /* 0x100d0c5f4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x68) = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c);  /* 0x100d0c5f8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x58) = *(uint16_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x62);  /* 0x100d0c5fc */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x60) = *(uint16_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x64);  /* 0x100d0c5fc */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x48) = *(uint8_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x6b);  /* 0x100d0c600 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x50) = *(uint8_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x6c);  /* 0x100d0c600 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x38) = *(uint8_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x69);  /* 0x100d0c604 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x40) = *(uint8_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x6a);  /* 0x100d0c604 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x28) = v9_c474;  /* 0x100d0c608 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x30) = *(uint8_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x66);  /* 0x100d0c608 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x18) = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c);  /* 0x100d0c60c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x20) = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c);  /* 0x100d0c60c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x8) = *(int16_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x56);  /* 0x100d0c610 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x10) = t_c458;  /* 0x100d0c610 */
    *(uint64_t *)(fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) = *(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c);  /* 0x100d0c618 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x108) = v4_c5b8;  /* 0x100d0c61c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x110) = v5_c5cc;  /* 0x100d0c61c */
    uint64_t v2_c624 = *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c) + 0x101d7f000;  /* 0x100d0c624 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x100) = v3_c59c;  /* 0x100d0c628 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0xe0) = *(int16_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x5e);  /* 0x100d0c62c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0xe8) = v1_c588;  /* 0x100d0c62c */
    uint64_t t_c638 = sub_100d7e744((frame + 0x0) - 0x10 - 0x200, *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c), v2_c624, v3_c59c, v4_c5b8, v5_c5cc);  /* 0x100d0c638 */
    uint64_t t_c640 = sub_100d17af8(t_c638, *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c), v2_c624, v3_c59c, v4_c5b8, v5_c5cc);  /* 0x100d0c640 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10) = 0;  /* 0x100d0c644 */
    uint64_t t_c658 = sub_100d1bc48((frame + 0x0) - 0x10 - 0x200, *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c), *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c), (frame + 0x0) - 0x10 - 0x200 - 0x10, v4_c5b8, v5_c5cc);  /* 0x100d0c658 */
    uint64_t t_c660 = sub_100d9eab4(*(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c), *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c), *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c), (frame + 0x0) - 0x10 - 0x200 - 0x10, v4_c5b8, v5_c5cc);  /* 0x100d0c660 */
    *(uint64_t *)(frame + 0xa4) = t_c660;  /* 0x100d0c664 */
    goto *(dispatch_101d92c70[t_c660]);  /* table 101d92c70, 64 entries; first: 0x100d0c4c0, 0x100d0c4c8, 0x100d0c6ac, 0x100d0c678, 0x100d0c38c, 0x100d0c6d8 ... */  /* 0x100d0c674 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10) = *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xfc);  /* 0x100d0c684 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xfc);  /* 0x100d0c684 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xfc);  /* 0x100d0c688 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + 0x10) = *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xfc);  /* 0x100d0c688 */
    uint64_t t_c68c = sub_100da2164(t_c660, *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c), *(uint32_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x4c), (frame + 0x0) - 0x10 - 0x200 - 0x10, v4_c5b8, v5_c5cc);  /* 0x100d0c68c */
    /* 0x100d0c694: movi d0, #0000000000000000 */
    /* 0x100d0c698: fmov s1, #1.00000000 */
    uint64_t t_c6a8 = sub_100c53ed0(t_c68c, (frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xfc)), *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xfc), *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xfc), v5_c5cc);  /* 0x100d0c6a8 */
    uint64_t v8_c6ac = (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c)) & (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xfc));  /* 0x100d0c6ac */
    uint64_t v9_c6b0 = (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c)) | (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xfc));  /* 0x100d0c6b0 */
    *(uint64_t *)(frame + 0x84) = ((v8_c6ac + v9_c6b0) < (*(int32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x6c)) ? 1 : 0);  /* 0x100d0c6c4 */
    if (((v8_c6ac + v9_c6b0) < (*(int32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x6c)) ) goto L_100d0c678;  /* 0x100d0c6d4 */
    goto L_100d0c6ac;  /* 0x100d0c6d4 */
    uint64_t v8_c6e8 = ((v8_c6ac + v9_c6b0) madd (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xfc)) < (*(uint8_t *)((0 madd (*(uint32_t *)((*(uint64_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0x18)) + 0x1c))) + 0x66)) ? 1 : 0);  /* 0x100d0c6e8 */
    *(uint64_t *)(frame + 0xd4) = v8_c6e8;  /* 0x100d0c6ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xf8))) + 0x10)) + v8_c6e8));  /* unresolved indirect jump */  /* 0x100d0c6fc */
    uint64_t t_c700 = sub_1017cc9bc(t_c6a8, (frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xfc)), *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xfc), *(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xfc), v5_c5cc);  /* 0x100d0c700 */
L_100d0c704:;
    ___stack_chk_fail(t_c700, (frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x200 - 0x10 - 0x10 + (*(uint32_t *)((0xf5 & ~ 0x7) | 0x2 ^ 0xffffffc3 + 0xfc)));  /* 0x100d0c704 */
}

// ---- 0x100d0c708..0x100d0d77c (1053 insns) ----
uint64_t sub_100d0c708(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x290];
    uint64_t t_d504;
    uint64_t t_d54c;
    uint64_t t_d564;
    uint64_t t_d60c;
    uint64_t v0_d6f4;
    uint64_t v0_d758;
    uint64_t v10_d6cc;
    uint64_t v10_d730;
    uint64_t v11_d650;
    uint64_t v11_d66c;
    uint64_t v12_d664;
    uint64_t v8_d628;
L_100d0c708:;
    *(uint64_t *)(frame + 0xd0) = 0x101d92cb0;  /* 0x100d0c73c */
    *(uint64_t *)(frame + 0xcc) = ((*(uint32_t *)(0x102080f4c)) == 0x0 ? 1 : 0);  /* 0x100d0c754 */
    *(uint64_t *)(frame + 0xc0) = 0x101d898c0;  /* 0x100d0c768 */
    *(uint64_t *)(frame + 0xbc) = 0x6ec;  /* 0x100d0c778 */
    *(uint64_t *)(frame + 0xb0) = 0x101d92cc0;  /* 0x100d0c77c */
    *(uint64_t *)(frame + 0xa0) = 0x101d92cd0;  /* 0x100d0c788 */
    *(uint64_t *)(frame + 0x90) = 0x101d898c0;  /* 0x100d0c790 */
    *(uint64_t *)(frame + 0x8c) = 0x6f0;  /* 0x100d0c794 */
    *(uint64_t *)(frame + 0x80) = 0x101d898c0;  /* 0x100d0c7a8 */
    *(uint64_t *)(frame + 0x7c) = 0x6f3;  /* 0x100d0c7ac */
    *(uint64_t *)(frame + 0x70) = 0x101d92ce0;  /* 0x100d0c7c0 */
    *(uint64_t *)(frame + 0x60) = 0x101d898c0;  /* 0x100d0c7c4 */
    *(uint64_t *)(frame + 0x5c) = 0x6f2;  /* 0x100d0c7c8 */
    *(uint64_t *)(frame + 0x50) = 0x101d92cf0;  /* 0x100d0c7cc */
    if (((*(uint32_t *)(0x102080f4c)) == 0x0 ) goto L_100d0c7f8;  /* 0x100d0c7f4 */
    goto L_100d0d4e8;  /* 0x100d0c7f4 */
    *(uint8_t *)(0x101d7f88e) = 0x7f;  /* 0x100d0c814 */
    *(uint8_t *)(0x101d7f88e + 0x1) = 0x7d;  /* 0x100d0c828 */
    *(uint8_t *)(0x101d7f88e + 0x2) = 0xdb & (0xbd | ~ 0xd9);  /* 0x100d0c848 */
    *(uint8_t *)(0x101d7f88e + 0x3) = 0x74;  /* 0x100d0c858 */
    *(uint8_t *)(0x101d7f88e + 0x4) = 0x68;  /* 0x100d0c868 */
    *(uint8_t *)(0x101d7f88e + 0x5) = 0x20;  /* 0x100d0c878 */
    *(uint8_t *)(0x101d7f88e + 0x6) = 0x50;  /* 0x100d0c890 */
    *(uint8_t *)(0x101d7f880) = 0x5f;  /* 0x100d0c8b0 */
    *(uint8_t *)(0x101d7f880 + 0x1) = (0x67 & ~ 0x2) | 0x0;  /* 0x100d0c8cc */
    *(uint8_t *)(0x101d7f880 + 0x2) = 0xdf & (0x34 | ~ 0x5d);  /* 0x100d0c8ec */
    *(uint8_t *)(0x101d7f880 + 0x3) = 0xffffff67;  /* 0x100d0c8f8 */
    *(uint8_t *)(0x101d7f880 + 0x4) = 0xffffff68;  /* 0x100d0c904 */
    *(uint8_t *)(0x101d7f880 + 0x5) = 0x74;  /* 0x100d0c914 */
    *(uint8_t *)(0x101d7f880 + 0x6) = 0x0;  /* 0x100d0c924 */
    *(uint8_t *)(0x101d7f86d) = (0xe5 | ~ 0x5e) & 0x5e;  /* 0x100d0c944 */
    *(uint8_t *)(0x101d7f86d + 0x1) = 0xffffff65;  /* 0x100d0c950 */
    *(uint8_t *)(0x101d7f86d + 0x2) = 0x73;  /* 0x100d0c964 */
    *(uint8_t *)(0x101d7f86d + 0x3) = 0x22;  /* 0x100d0c984 */
    *(uint8_t *)(0x101d7f865) = 0xc6;  /* 0x100d0c9a4 */
    *(uint8_t *)(0x101d7f865 + 0x1) = 0xffffff73;  /* 0x100d0c9b0 */
    *(uint8_t *)(0x101d7f865 + 0x2) = (0xe4 & ~ 0x87) | 0x3;  /* 0x100d0c9cc */
    *(uint8_t *)(0x101d7f865 + 0x3) = (0x65 | ~ 0x9a) & 0x9a;  /* 0x100d0c9e8 */
    *(uint8_t *)(0x101d7f820) = 0xb0;  /* 0x100d0ca18 */
    *(uint8_t *)(0x101d7f820 + 0x1) = 0x6f;  /* 0x100d0ca28 */
    *(uint8_t *)(0x101d7f820 + 0x2) = 0x6f;  /* 0x100d0ca3c */
    *(uint8_t *)(0x101d7f820 + 0x3) = 0x75;  /* 0x100d0ca48 */
    *(uint8_t *)(0x101d7f820 + 0x4) = (0x8a & ~ 0xe7) | 0x65;  /* 0x100d0ca64 */
    *(uint8_t *)(0x101d7f820 + 0x5) = 0x6e;  /* 0x100d0ca74 */
    *(uint8_t *)(0x101d7f820 + 0x6) = (0x8 & ~ 0x28) | 0x20;  /* 0x100d0ca8c */
    *(uint8_t *)(0x101d7f820 + 0x7) = 0x25;  /* 0x100d0ca9c */
    *(uint8_t *)(0x101d7f820 + 0x8) = 0x9b & (0xf6 | ~ 0x92);  /* 0x100d0cabc */
    *(uint8_t *)(0x101d7f820 + 0x9) = 0x2c;  /* 0x100d0cad0 */
    *(uint8_t *)(0x101d7f820 + 0xa) = 0x4f;  /* 0x100d0cae0 */
    *(uint8_t *)(0x101d7f820 + 0xb) = 0x72;  /* 0x100d0caf0 */
    *(uint8_t *)(0x101d7f820 + 0xc) = (0x93 | ~ 0x8) & 0x6c;  /* 0x100d0cb08 */
    *(uint8_t *)(0x101d7f820 + 0xd) = (0x4f & ~ 0x2a) | 0x20;  /* 0x100d0cb24 */
    *(uint8_t *)(0x101d7f820 + 0xe) = 0x72;  /* 0x100d0cb34 */
    *(uint8_t *)(0x101d7f820 + 0xf) = 0x20;  /* 0x100d0cb44 */
    *(uint8_t *)(0x101d7f820 + 0x10) = 0xffffff25;  /* 0x100d0cb50 */
    *(uint8_t *)(0x101d7f820 + 0x11) = 0x77;  /* 0x100d0cb64 */
    *(uint8_t *)(0x101d7f820 + 0x12) = 0x20;  /* 0x100d0cb70 */
    *(uint8_t *)(0x101d7f820 + 0x13) = 0xcccccc53;  /* 0x100d0cb7c */
    *(uint8_t *)(0x101d7f820 + 0x14) = 0x0 | (0xf5 & ~ 0x65);  /* 0x100d0cb9c */
    *(uint8_t *)(0x101d7f820 + 0x15) = 0x72;  /* 0x100d0cba8 */
    *(uint8_t *)(0x101d7f820 + 0x16) = 0x75;  /* 0x100d0cbc0 */
    *(uint8_t *)(0x101d7f820 + 0x17) = 0x4f;  /* 0x100d0cbd8 */
    *(uint8_t *)(0x101d7f820 + 0x18) = 0x77;  /* 0x100d0cbf0 */
    *(uint8_t *)(0x101d7f820 + 0x19) = 0x64;  /* 0x100d0cc00 */
    *(uint8_t *)(0x101d7f820 + 0x1a) = (0xd & ~ 0xc) | 0x0 ^ 0x64;  /* 0x100d0cc1c */
    *(uint8_t *)(0x101d7f820 + 0x1b) = 0x72;  /* 0x100d0cc2c */
    *(uint8_t *)(0x101d7f820 + 0x1c) = 0x3f;  /* 0x100d0cc44 */
    *(uint8_t *)(0x101d7f820 + 0x1d) = (0xa8 & ~ 0x8d) | 0x5;  /* 0x100d0cc60 */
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
    *(uint8_t *)(0x101d7f820 + 0x2b) = 0x84 | (0x7a & ~ 0xf6);  /* 0x100d0cd6c */
    *(uint8_t *)(0x101d7f820 + 0x2c) = (0x29 & ~ 0xde) | 0xd6 ^ 0xd7;  /* 0x100d0cd90 */
    *(uint8_t *)(0x101d7f820 + 0x2d) = (0xce & ~ 0xeb) | 0x21;  /* 0x100d0cda8 */
    *(uint8_t *)(0x101d7f820 + 0x2e) = 0x37;  /* 0x100d0cdc0 */
    *(uint8_t *)(0x101d7f820 + 0x2f) = (0x3d & ~ 0x13) | 0x2;  /* 0x100d0cdd8 */
    *(uint8_t *)(0x101d7f820 + 0x30) = 0x33;  /* 0x100d0cde8 */
    *(uint8_t *)(0x101d7f820 + 0x31) = 0x66;  /* 0x100d0cdf8 */
    *(uint8_t *)(0x101d7f820 + 0x32) = 0x20;  /* 0x100d0ce08 */
    *(uint8_t *)(0x101d7f820 + 0x33) = 0x82 | (0x28 & ~ 0x82);  /* 0x100d0ce24 */
    *(uint8_t *)(0x101d7f820 + 0x34) = (0x48 & ~ 0x57) | 0x17 ^ 0x6c;  /* 0x100d0ce40 */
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
    *(uint8_t *)(0x101d7f820 + 0x3f) = (0x4 & ~ 0x77) | 0x73 ^ 0x2b;  /* 0x100d0cee0 */
    *(uint8_t *)(0x101d7f820 + 0x40) = 0x0;  /* 0x100d0cef0 */
    *(uint8_t *)(0x101d7f7b0) = 0x3c;  /* 0x100d0cf38 */
    *(uint8_t *)(0x101d7f7b0 + 0x1) = 0x6f;  /* 0x100d0cf50 */
    *(uint8_t *)(0x101d7f7b0 + 0x2) = 0x7d;  /* 0x100d0cf64 */
    *(uint8_t *)(0x101d7f7b0 + 0x3) = 0x75;  /* 0x100d0cf74 */
    *(uint8_t *)(0x101d7f7b0 + 0x4) = 0x7d;  /* 0x100d0cf8c */
    *(uint8_t *)(0x101d7f7b0 + 0x5) = 0x6e;  /* 0x100d0cf9c */
    *(uint8_t *)(0x101d7f7b0 + 0x6) = 0xed & (0x16 | ~ 0x65);  /* 0x100d0cfb4 */
    *(uint8_t *)(0x101d7f7b0 + 0x7) = 0xffffff43;  /* 0x100d0cfc0 */
    *(uint8_t *)(0x101d7f7b0 + 0x8) = 0xe0;  /* 0x100d0cfd8 */
    *(uint8_t *)(0x101d7f7b0 + 0x9) = 0x82 | (0x78 & ~ 0xf2);  /* 0x100d0cff4 */
    *(uint8_t *)(0x101d7f7b0 + 0xa) = 0x6e;  /* 0x100d0d004 */
    *(uint8_t *)(0x101d7f7b0 + 0xb) = 0x7d;  /* 0x100d0d01c */
    *(uint8_t *)(0x101d7f7b0 + 0xc) = 0x7e;  /* 0x100d0d030 */
    *(uint8_t *)(0x101d7f7b0 + 0xd) = 0x20;  /* 0x100d0d03c */
    *(uint8_t *)(0x101d7f7b0 + 0xe) = 0x25;  /* 0x100d0d048 */
    *(uint8_t *)(0x101d7f7b0 + 0xf) = 0x64;  /* 0x100d0d058 */
    *(uint8_t *)(0x101d7f7b0 + 0x10) = (0x5e | ~ 0x81) & 0xa1;  /* 0x100d0d074 */
    *(uint8_t *)(0x101d7f7b0 + 0x11) = 0x28;  /* 0x100d0d084 */
    *(uint8_t *)(0x101d7f7b0 + 0x12) = 0x6f;  /* 0x100d0d098 */
    *(uint8_t *)(0x101d7f7b0 + 0x13) = 0x79;  /* 0x100d0d0ac */
    *(uint8_t *)(0x101d7f7b0 + 0x14) = (0x69 & ~ 0x11) | 0x10;  /* 0x100d0d0c8 */
    *(uint8_t *)(0x101d7f7b0 + 0x15) = 0x20;  /* 0x100d0d0d8 */
    *(uint8_t *)(0x101d7f7b0 + 0x16) = 0x25;  /* 0x100d0d0e8 */
    *(uint8_t *)(0x101d7f7b0 + 0x17) = 0x64;  /* 0x100d0d0f8 */
    *(uint8_t *)(0x101d7f7b0 + 0x18) = 0xd2 | (0xd & ~ 0xdb);  /* 0x100d0d110 */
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
    *(uint8_t *)(0x101d7f770 + 0xa) = (0xa9 | ~ 0x76) & 0x76;  /* 0x100d0d1f0 */
    *(uint8_t *)(0x101d7f770 + 0xb) = 0x80 | (0x4f & ~ 0x80);  /* 0x100d0d210 */
    *(uint8_t *)(0x101d7f770 + 0xc) = (0xa7 & ~ 0xdf) | 0x58;  /* 0x100d0d228 */
    *(uint8_t *)(0x101d7f770 + 0xd) = 0x25;  /* 0x100d0d238 */
    *(uint8_t *)(0x101d7f770 + 0xe) = (0x67 & ~ 0x57) | 0x10;  /* 0x100d0d254 */
    *(uint8_t *)(0x101d7f770 + 0xf) = (0x4a & ~ 0xa6) | 0xa4 ^ 0xd4;  /* 0x100d0d278 */
    *(uint8_t *)(0x101d7f770 + 0x10) = 0x58;  /* 0x100d0d284 */
    *(uint8_t *)(0x101d7f770 + 0x11) = 0xff & (0x6c | ~ 0x6c);  /* 0x100d0d29c */
    *(uint8_t *)(0x101d7f730) = (0xdc & ~ 0x8f) | 0x3;  /* 0x100d0d2c4 */
    *(uint8_t *)(0x101d7f730 + 0x1) = 0x65;  /* 0x100d0d2d0 */
    *(uint8_t *)(0x101d7f730 + 0x2) = (0x7a & ~ 0xe) | 0x4;  /* 0x100d0d2e4 */
    *(uint8_t *)(0x101d7f730 + 0x3) = 0xffffff74;  /* 0x100d0d2f0 */
    *(uint8_t *)(0x101d7f730 + 0x4) = 0x69;  /* 0x100d0d300 */
    *(uint8_t *)(0x101d7f730 + 0x5) = 0x6e;  /* 0x100d0d310 */
    *(uint8_t *)(0x101d7f730 + 0x6) = (0x2 & ~ 0x65) | 0x65;  /* 0x100d0d328 */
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
    *(uint8_t *)(0x101d7f730 + 0x10) = (0x3b & ~ 0x13) | 0x0;  /* 0x100d0d3d0 */
    *(uint8_t *)(0x101d7f730 + 0x11) = 0x25;  /* 0x100d0d3dc */
    *(uint8_t *)(0x101d7f730 + 0x12) = 0x66;  /* 0x100d0d3f4 */
    *(uint8_t *)(0x101d7f730 + 0x13) = 0x20;  /* 0x100d0d404 */
    *(uint8_t *)(0x101d7f730 + 0x14) = 0x6b;  /* 0x100d0d418 */
    *(uint8_t *)(0x101d7f730 + 0x15) = 0xffffffffffffffff;  /* 0x100d0d42c */
    *(uint8_t *)(0x101d7f730 + 0x16) = 0x6c;  /* 0x100d0d438 */
    *(uint8_t *)(0x101d7f730 + 0x17) = 0x75;  /* 0x100d0d44c */
    *(uint8_t *)(0x101d7f730 + 0x18) = 0x9999996d;  /* 0x100d0d458 */
    *(uint8_t *)(0x101d7f730 + 0x19) = (0x96 & ~ 0xf8) | 0x68;  /* 0x100d0d46c */
    *(uint8_t *)(0x101d7f730 + 0x1a) = 0xffffff73;  /* 0x100d0d478 */
    *(uint8_t *)(0x101d7f730 + 0x1b) = 0x29;  /* 0x100d0d484 */
    *(uint8_t *)(0x101d7f730 + 0x1c) = 0x0;  /* 0x100d0d494 */
    *(uint8_t *)(0x101d7f875) = (0x9b & ~ 0x44) | 0x44 ^ 0xf2;  /* 0x100d0d4a4 */
    *(uint8_t *)(0x101d7f875 + 0x1) = (0x6b & ~ 0x46) | 0x4;  /* 0x100d0d4c0 */
    *(uint8_t *)(0x101d7f875 + 0x2) = (0xb3 | ~ 0x61) & 0x6d;  /* 0x100d0d4d0 */
    *(uint8_t *)(0x101d7f875 + 0x3) = 0x7c;  /* 0x100d0d4e4 */
    *(uint64_t *)(0x102080f4c) = 0x1;  /* 0x100d0d4ec */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0);  /* 0x100d0d4f8 */
    *(uint64_t *)(frame + 0x8) = *(int16_t *)(a0 + 0xc);  /* 0x100d0d4f8 */
    uint64_t t_d504 = sub_100d4dabc(*(uint32_t *)(a0), 0x101d7f730, 0x9a, 0x2e, 0x101d7f7b0, 0x58);  /* 0x100d0d504 */
    *(uint64_t *)(frame + 0xac) = t_d504;  /* 0x100d0d508 */
    goto *(dispatch_101d92cc0[t_d504]);  /* table 101d92cc0, 64 entries; first: 0x100d0d51c, 0x100d0d53c, 0x100d0d674, 0x100d0d588, 0x100d0d65c, 0x100d0d5b8 ... */  /* 0x100d0d518 */
    return t_d504;  /* 0x100d0d538 */
    *(uint64_t *)(frame + 0x140) = *(uint32_t *)(a0 + 0x4);  /* 0x100d0d540 */
    uint64_t t_d54c = sub_100d11114(0x101d7f770, 0x101d7f730, 0x9a, 0x2e, 0x101d7f7b0, 0x58);  /* 0x100d0d54c */
    *(uint64_t *)(frame + 0x140) = *(int16_t *)(a0 + 0xc);  /* 0x100d0d558 */
    *(uint64_t *)(frame + 0x148) = *(int16_t *)(a0 + 0xe);  /* 0x100d0d558 */
    uint64_t t_d564 = sub_100d11114(0x101d7f7b0, 0x101d7f730, 0x9a, 0x2e, 0x101d7f7b0, 0x58);  /* 0x100d0d564 */
    *(uint64_t *)(frame + 0x9c) = ((*(int16_t *)(a0 + 0xc)) > 0x0 ? 1 : 0);  /* 0x100d0d574 */
    if (((*(int16_t *)(a0 + 0xc)) > 0x0 ) goto L_100d0d588;  /* 0x100d0d584 */
    goto L_100d0d674;  /* 0x100d0d584 */
    *(uint64_t *)(frame + 0x1ac) = ((*(int16_t *)((a0 + 0x14) + 0 + 0xc)) == 0x1 ? 1 : 0);  /* 0x100d0d5a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1b0)) + ((*(int16_t *)((a0 + 0x14) + 0 + 0xc)) == 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d0d5b4 */
L_100d0d5c4:;
    /* 0x100d0d5e4: fcvt d0, s0 */
    *(uint64_t *)(frame + 0x178) = *(uint32_t *)((a0 + 0x14) + 0 + 0x4);  /* 0x100d0d5ec */
    *(uint64_t *)(frame + 0x170) = *(uint32_t *)((a0 + 0x14) + 0);  /* 0x100d0d5f0 */
    *(uint64_t *)(frame + 0x160) = (*(uint8_t *)((a0 + 0x14) + 0 + 0xe)) << 0x4 sbfx (*(uint32_t *)((a0 + 0x14) + 0));  /* 0x100d0d5f8 */
    *(uint64_t *)(frame + 0x168) = ((*(uint8_t *)((a0 + 0x14) + 0 + 0xe)) | 0xffffffef == 0x1 ? 0x101d7f88e : 0x101d7f880);  /* 0x100d0d5f8 */
    *(uint64_t *)(frame + 0x150) = -1;  /* 0x100d0d5fc */
    *(uint64_t *)(frame + 0x158) = 0x101d7f875;  /* 0x100d0d5fc */
    *(uint64_t *)(frame + 0x140) = 0x0;  /* 0x100d0d608 */
    *(uint64_t *)(frame + 0x148) = *(int16_t *)((a0 + 0x14) + 0 + 0xa);  /* 0x100d0d608 */
    uint64_t t_d60c = sub_100d11114(*(uint32_t *)((a0 + 0x14) + 0) + 0x101d7f000, 0x101d7f730, 0x9a, 0x2e, 0x101d7f7b0, 0x58);  /* 0x100d0d60c */
    *(uint64_t *)(frame + 0x18c) = ((*(uint32_t *)((a0 + 0x14) + 0) + 0x0) < (*(int16_t *)(a0 + 0xc)) ? 1 : 0);  /* 0x100d0d620 */
    uint64_t v8_d628 = *(uint64_t *)((*(uint64_t *)(frame + 0x190)) + ((*(uint32_t *)((a0 + 0x14) + 0) + 0x0) < (*(int16_t *)(a0 + 0xc)) ? 1 : 0));  /* 0x100d0d628 */
    goto *(v8_d628);  /* unresolved indirect jump */  /* 0x100d0d630 */
    *(uint64_t *)(frame + 0x1ac) = ((*(int16_t *)((a0 + 0x14) + (*(uint32_t *)((a0 + 0x14) + 0) + 0x0) + 0xc)) == (*(uint32_t *)((a0 + 0x14) + 0)) ? 1 : 0);  /* 0x100d0d648 */
    uint64_t v11_d650 = *(uint64_t *)((*(uint64_t *)(frame + 0x1b0)) + ((*(int16_t *)((a0 + 0x14) + (*(uint32_t *)((a0 + 0x14) + 0) + 0x0) + 0xc)) == (*(uint32_t *)((a0 + 0x14) + 0)) ? 1 : 0));  /* 0x100d0d650 */
    goto *(v11_d650);  /* unresolved indirect jump */  /* 0x100d0d658 */
    uint64_t v12_d664 = ((*(uint8_t *)((a0 + 0x14) + (*(uint32_t *)((a0 + 0x14) + 0) + 0x0) + 0xe)) & (*(uint32_t *)((a0 + 0x14) + 0)) == (*(uint32_t *)((a0 + 0x14) + 0)) ? 0x101d7f86d : 0x101d7f875);  /* 0x100d0d664 */
    uint64_t v11_d66c = ((*(uint8_t *)((a0 + 0x14) + (*(uint32_t *)((a0 + 0x14) + 0) + 0x0) + 0xe)) & (*(uint32_t *)((a0 + 0x14) + 0)) == (*(uint32_t *)((a0 + 0x14) + 0)) ? 0x101d7f865 : v12_d664);  /* 0x100d0d66c */
    goto L_100d0d5c4;  /* 0x100d0d670 */
L_100d0d674:;
    if (((0x0 >> 62) & 1) == 0) goto L_100d0d6a0;  /* 0x100d0d698 */
L_100d0d69c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d0d69c */
L_100d0d6a0:;
    goto L_100d50724;  /* 0x100d0d6a0 */
L_100d0d6a4:;
    *(uint64_t *)(frame + 0x278) = *(uint32_t *)((a0 + 0x14) + 0) + 0x101d92000;  /* 0x100d0d6b0 */
    uint64_t v10_d6cc = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((a0 + 0x14) + 0) + 0x1020f8000)) + 0x1460)) + 0x1c8)) == (*(uint32_t *)((a0 + 0x14) + 0)) ? 1 : 0);  /* 0x100d0d6cc */
    *(uint64_t *)(frame + 0x274) = v10_d6cc;  /* 0x100d0d6d4 */
    *(uint64_t *)(frame + 0x268) = *(uint32_t *)((a0 + 0x14) + 0) + 0x101d89000;  /* 0x100d0d6e0 */
    *(uint64_t *)(frame + 0x264) = *(uint32_t *)((a0 + 0x14) + 0);  /* 0x100d0d6e8 */
    goto *(*(uint64_t *)((*(uint32_t *)((a0 + 0x14) + 0) + 0x101d92000) + v10_d6cc));  /* unresolved indirect jump */  /* 0x100d0d6f0 */
    uint64_t v0_d6f4 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((a0 + 0x14) + 0) + 0x1020f8000)) + 0x1460)) + 0x1c8)) + 0xc);  /* 0x100d0d6f4 */
    goto L_100d0d700;  /* 0x100d0d6f8 */
L_100d0d6fc:;
L_100d0d700:;
    return *(uint32_t *)((a0 + 0x14) + 0);  /* 0x100d0d704 */
L_100d0d708:;
    *(uint64_t *)(frame + 0x278) = *(uint32_t *)((a0 + 0x14) + 0) + 0x101d92000;  /* 0x100d0d714 */
    uint64_t v10_d730 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((a0 + 0x14) + 0) + 0x1020f8000)) + 0x1460)) + 0x1c8)) == (*(uint32_t *)((a0 + 0x14) + 0)) ? 1 : 0);  /* 0x100d0d730 */
    *(uint64_t *)(frame + 0x274) = v10_d730;  /* 0x100d0d738 */
    *(uint64_t *)(frame + 0x268) = *(uint32_t *)((a0 + 0x14) + 0) + 0x101d89000;  /* 0x100d0d744 */
    *(uint64_t *)(frame + 0x264) = *(uint32_t *)((a0 + 0x14) + 0);  /* 0x100d0d74c */
    goto *(*(uint64_t *)((*(uint32_t *)((a0 + 0x14) + 0) + 0x101d92000) + v10_d730));  /* unresolved indirect jump */  /* 0x100d0d754 */
    uint64_t v0_d758 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint32_t *)((a0 + 0x14) + 0) + 0x1020f8000)) + 0x1460)) + 0x1c8)) + 0x10);  /* 0x100d0d758 */
    goto L_100d0d764;  /* 0x100d0d75c */
L_100d0d760:;
L_100d0d764:;
    return *(uint32_t *)((a0 + 0x14) + 0);  /* 0x100d0d768 */
L_100d0d76c:;
    /* 0x100d0d770: fsub s1, s1, s2 */
    /* 0x100d0d774: fmul s0, s1, s0 */
    return *(uint32_t *)((a0 + 0x14) + 0);  /* 0x100d0d778 */
}

// ---- 0x100d0d77c..0x100d0d8b4 (78 insns) ----
uint64_t sub_100d0d77c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_d8ac;
    uint64_t t_d8b0;
    uint64_t v9_d7b4;
    uint64_t v9_d834;
    uint64_t v9_d894;
L_100d0d77c:;
    *(uint64_t *)(frame + 0x54) = 0x101d92d20;  /* 0x100d0d794 */
    uint64_t v9_d7b4 = dispatch_table_101d92d20[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) == 0x0 ? 1 : 0)];  /* 0x100d0d7b4 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) == 0x0 ? 1 : 0);  /* 0x100d0d7b8 */
    *(uint64_t *)(frame + 0x44) = 0x101d92d30;  /* 0x100d0d7c4 */
    *(uint64_t *)(frame + 0x34) = 0x101d898c0;  /* 0x100d0d7d0 */
    *(uint64_t *)(frame + 0x30) = 0x6fa;  /* 0x100d0d7d8 */
    *(uint64_t *)(frame + 0x24) = 0x101d92d40;  /* 0x100d0d7e4 */
    *(uint64_t *)(frame + 0x14) = 0x101d92d50;  /* 0x100d0d7f0 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100d0d7f4 */
    *(uint64_t *)(frame + 0x0) = 0x6ff;  /* 0x100d0d7fc */
    goto *(v9_d7b4);  /* unresolved indirect jump */  /* 0x100d0d804 */
    *(uint64_t *)(frame + 0x40) = a0 >> 0x1f;  /* 0x100d0d80c */
    goto *(dispatch_101d92d30[a0 >> 0x1f]);  /* table 101d92d30, 64 entries; first: 0x100d0d820, 0x100d0d888, 0x100d0d8ac, 0x100d0d840, 0x100d0d858, 0x100d0d8b0 ... */  /* 0x100d0d81c */
    *(uint64_t *)(frame + 0x20) = (a0 < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x60)) ? 1 : 0);  /* 0x100d0d82c */
    uint64_t v9_d834 = dispatch_table_101d92d40[(a0 < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x60)) ? 1 : 0)];  /* 0x100d0d834 */
    goto *(v9_d834);  /* unresolved indirect jump */  /* 0x100d0d83c */
    *(uint64_t *)(frame + 0x10) = a0 >> 0x1f;  /* 0x100d0d844 */
    goto *(dispatch_101d92d50[a0 >> 0x1f]);  /* table 101d92d50, 64 entries; first: 0x100d0d858, 0x100d0d8b0, 0x100d0d948, 0x100d0d98c, 0x100d0d960, 0x100d0d994 ... */  /* 0x100d0d854 */
    /* 0x100d0d860: umull x10, w0, w10 */
    /* 0x100d0d86c: fsub s2, s2, s1 */
    /* 0x100d0d870: fmadd s0, s2, s0, s1 */
    goto L_100d0d87c;  /* 0x100d0d874 */
L_100d0d878:;
    /* 0x100d0d878: movi d0, #0000000000000000 */
L_100d0d87c:;
    return a0;  /* 0x100d0d884 */
    uint64_t v9_d894 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x60)) ? 1 : 0);  /* 0x100d0d894 */
    *(uint64_t *)(frame + 0x90) = v9_d894;  /* 0x100d0d898 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x94)) + v9_d894));  /* unresolved indirect jump */  /* 0x100d0d8a8 */
    uint64_t t_d8ac = sub_1017cce90(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc), a1, a2, a3, a4, a5);  /* 0x100d0d8ac */
    uint64_t t_d8b0 = sub_1017cd4f8(t_d8ac, a1, a2, a3, a4, a5);  /* 0x100d0d8b0 */
}

// ---- 0x100d0d8b4..0x100d0da10 (87 insns) ----
uint64_t sub_100d0d8b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_d988;
    uint64_t t_d98c;
    uint64_t t_da0c;
    uint64_t v10_d9b4;
    uint64_t v10_d9cc;
    uint64_t v9_d8ec;
L_100d0d8b4:;
    *(uint64_t *)(frame + 0x64) = 0x101d92d60;  /* 0x100d0d8cc */
    uint64_t v9_d8ec = dispatch_table_101d92d60[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) == 0x0 ? 1 : 0)];  /* 0x100d0d8ec */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) == 0x0 ? 1 : 0);  /* 0x100d0d8f8 */
    *(uint64_t *)(frame + 0x54) = 0x101d898c0;  /* 0x100d0d8fc */
    *(uint64_t *)(frame + 0x50) = 0x708;  /* 0x100d0d904 */
    *(uint64_t *)(frame + 0x44) = 0x101d92d70;  /* 0x100d0d910 */
    *(uint64_t *)(frame + 0x34) = 0x101d898c0;  /* 0x100d0d914 */
    *(uint64_t *)(frame + 0x30) = 0x703;  /* 0x100d0d91c */
    *(uint64_t *)(frame + 0x24) = 0x101d92d80;  /* 0x100d0d928 */
    *(uint64_t *)(frame + 0x14) = 0x101d92d90;  /* 0x100d0d934 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100d0d938 */
    *(uint64_t *)(frame + 0x0) = 0x708;  /* 0x100d0d93c */
    goto *(v9_d8ec);  /* unresolved indirect jump */  /* 0x100d0d944 */
    *(uint64_t *)(frame + 0x40) = a0 >> 0x1f;  /* 0x100d0d94c */
    goto *(dispatch_101d92d70[a0 >> 0x1f]);  /* table 101d92d70, 64 entries; first: 0x100d0d960, 0x100d0d994, 0x100d0d9c0, 0x100d0d988, 0x100d0d9d8, 0x100d0da0c ... */  /* 0x100d0d95c */
    /* 0x100d0d96c: ccmp w10, w9, #4, ge */
    *(uint64_t *)(frame + 0x20) = (a0 <= 0x1 ? 1 : 0);  /* 0x100d0d974 */
    if ((a0 <= 0x1 ) goto L_100d0d988;  /* 0x100d0d984 */
    goto L_100d0d9c0;  /* 0x100d0d984 */
    uint64_t t_d988 = sub_1017cdc50(a0, a1, a2, a3, a4, a5);  /* 0x100d0d988 */
    uint64_t t_d98c = sub_100dc8b54(t_d988, a1, a2, a3, a4, a5);  /* 0x100d0d98c */
    goto L_100d0da00;  /* 0x100d0d990 */
L_100d0d994:;
    /* 0x100d0d9a4: ccmp w10, w9, #4, ge */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) <= 0x1 ? 1 : 0);  /* 0x100d0d9ac */
    uint64_t v10_d9b4 = dispatch_table_101d92d80[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) <= 0x1 ? 1 : 0)];  /* 0x100d0d9b4 */
    goto *(v10_d9b4);  /* unresolved indirect jump */  /* 0x100d0d9bc */
    *(uint64_t *)(frame + 0x10) = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) >> 0x1f;  /* 0x100d0d9c4 */
    uint64_t v10_d9cc = dispatch_table_101d92d90[(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) >> 0x1f];  /* 0x100d0d9cc */
    goto *(v10_d9cc);  /* unresolved indirect jump */  /* 0x100d0d9d4 */
    /* 0x100d0d9e0: umull x9, w9, w11 */
    /* 0x100d0d9e8: umull x9, w0, w11 */
    /* 0x100d0d9f0: fsub s0, s0, s1 */
    /* 0x100d0d9f8: fsub s1, s1, s2 */
    /* 0x100d0d9fc: fmul s0, s0, s1 */
L_100d0da00:;
    return *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc);  /* 0x100d0da08 */
    uint64_t t_da0c = sub_1017cd8b0(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc), a1, a2, a3, a4, a5);  /* 0x100d0da0c */
}

// ---- 0x100d0da10..0x100d0de6c (279 insns) ----
uint64_t sub_100d0da10(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x180];
    uint64_t t_db98;
    uint64_t t_db9c;
    uint64_t t_dda4;
    uint64_t t_de5c;
    uint64_t t_de60;
    uint64_t t_de64;
    uint64_t t_de68;
    uint64_t v11_da54;
    uint64_t v11_db80;
    uint64_t v11_dc40;
    uint64_t v11_dcc0;
    uint64_t v11_dce0;
    uint64_t v11_dd00;
    uint64_t v11_dd6c;
    uint64_t v11_dd8c;
    uint64_t v11_de2c;
    uint64_t v12_ddac;
    uint64_t v13_dc3c;
    uint64_t v13_dd68;
    uint64_t v13_ddb8;
    uint64_t v13_dde4;
    uint64_t v13_de28;
    uint64_t v14_dd24;
    uint64_t v14_dd48;
    uint64_t v14_dd50;
    uint64_t v15_dbd4;
L_100d0da10:;
    *(uint64_t *)(frame + 0x154) = 0x101d92da0;  /* 0x100d0da38 */
    *(uint64_t *)(frame + 0x150) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) == 0x0 ? 1 : 0);  /* 0x100d0da50 */
    uint64_t v11_da54 = dispatch_table_101d92da0[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) == 0x0 ? 1 : 0)];  /* 0x100d0da54 */
    *(uint64_t *)(frame + 0x144) = 0x101d898c0;  /* 0x100d0da60 */
    *(uint64_t *)(frame + 0x140) = 0x70b;  /* 0x100d0da68 */
    *(uint64_t *)(frame + 0x134) = 0x101d92db0;  /* 0x100d0da74 */
    *(uint64_t *)(frame + 0x124) = 0x101d898c0;  /* 0x100d0da78 */
    *(uint64_t *)(frame + 0x120) = 0x70d;  /* 0x100d0da80 */
    *(uint64_t *)(frame + 0x114) = 0x101d92dc0;  /* 0x100d0da94 */
    *(uint64_t *)(frame + 0x104) = 0x101d92dd0;  /* 0x100d0da98 */
    *(uint64_t *)(frame + 0xf4) = 0x101d92de0;  /* 0x100d0daac */
    *(uint64_t *)(frame + 0xe4) = 0x101d92df0;  /* 0x100d0dab0 */
    *(uint64_t *)(frame + 0xd4) = 0x101d898c0;  /* 0x100d0dab4 */
    *(uint64_t *)(frame + 0xd0) = 0x713;  /* 0x100d0dac4 */
    *(uint64_t *)(frame + 0xc4) = 0x101d92e00;  /* 0x100d0dac8 */
    *(uint64_t *)(frame + 0xb4) = 0x101d92e10;  /* 0x100d0dadc */
    *(uint64_t *)(frame + 0xa4) = 0x101d92e20;  /* 0x100d0dae0 */
    *(uint64_t *)(frame + 0x94) = 0x101d898c0;  /* 0x100d0dae4 */
    *(uint64_t *)(frame + 0x90) = 0x71e;  /* 0x100d0daf4 */
    *(uint64_t *)(frame + 0x84) = 0x101d92e30;  /* 0x100d0daf8 */
    *(uint64_t *)(frame + 0x74) = 0x101d92e40;  /* 0x100d0db04 */
    *(uint64_t *)(frame + 0x64) = 0x101d898c0;  /* 0x100d0db08 */
    *(uint64_t *)(frame + 0x60) = 0x71e;  /* 0x100d0db0c */
    *(uint64_t *)(frame + 0x54) = 0x101d898c0;  /* 0x100d0db10 */
    *(uint64_t *)(frame + 0x50) = 0x71f;  /* 0x100d0db18 */
    *(uint64_t *)(frame + 0x44) = 0x101d92e50;  /* 0x100d0db24 */
    *(uint64_t *)(frame + 0x34) = 0x101d898c0;  /* 0x100d0db28 */
    *(uint64_t *)(frame + 0x30) = 0x721;  /* 0x100d0db30 */
    *(uint64_t *)(frame + 0x24) = 0x101d92e60;  /* 0x100d0db3c */
    *(uint64_t *)(frame + 0x14) = 0x101d92e70;  /* 0x100d0db48 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100d0db4c */
    *(uint64_t *)(frame + 0x0) = 0x70b;  /* 0x100d0db50 */
    goto *(v11_da54);  /* unresolved indirect jump */  /* 0x100d0db58 */
    *(uint64_t *)(frame + 0x130) = a0 >> 0x1f;  /* 0x100d0db60 */
    goto *(dispatch_101d92db0[a0 >> 0x1f]);  /* table 101d92db0, 64 entries; first: 0x100d0dcf8, 0x100d0db74, 0x100d0db98, 0x100d0dd18, 0x100d0dd68, 0x100d0dd40 ... */  /* 0x100d0db70 */
    uint64_t v11_db80 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x60)) ? 1 : 0);  /* 0x100d0db80 */
    *(uint64_t *)(frame + 0x110) = v11_db80;  /* 0x100d0db84 */
    goto *(dispatch_101d92dc0[v11_db80]);  /* table 101d92dc0, 64 entries; first: 0x100d0db98, 0x100d0dd18, 0x100d0dd68, 0x100d0dd40, 0x100d0dd68, 0x100d0dba0 ... */  /* 0x100d0db94 */
    uint64_t t_db98 = sub_1017cdfd0(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc), a1, a2, a3, a4, a5);  /* 0x100d0db98 */
    uint64_t t_db9c = sub_1017cf85c(t_db98, a1, a2, a3, a4, a5);  /* 0x100d0db9c */
    *(uint64_t *)(frame + 0xe0) = t_db9c >> 0x1f;  /* 0x100d0dba8 */
    goto *(dispatch_101d92df0[t_db9c >> 0x1f]);  /* table 101d92df0, 64 entries; first: 0x100d0dbbc, 0x100d0dda8, 0x100d0ddd0, 0x100d0dbe4, 0x100d0dbf8, 0x100d0de5c ... */  /* 0x100d0dbb8 */
    /* 0x100d0dbc4: ccmp w13, w12, #4, ge */
    *(uint64_t *)(frame + 0xc0) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x9);  /* 0x100d0dbcc */
    uint64_t v15_dbd4 = dispatch_table_101d92e00[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x9)];  /* 0x100d0dbd4 */
    goto *(v15_dbd4);  /* unresolved indirect jump */  /* 0x100d0dbe0 */
    *(uint64_t *)(frame + 0xb0) = (t_db9c <= 0x1 ? 1 : 0);  /* 0x100d0dbe4 */
    if ((t_db9c <= 0x1 ) goto L_100d0de5c;  /* 0x100d0dbf4 */
    goto L_100d0dbf8;  /* 0x100d0dbf4 */
    *(uint64_t *)(frame + 0xa0) = t_db9c >> 0x1f;  /* 0x100d0dbfc */
    goto *(dispatch_101d92e20[t_db9c >> 0x1f]);  /* table 101d92e20, 64 entries; first: 0x100d0dc10, 0x100d0de60, 0x100d0dde4, 0x100d0de64, 0x100d0ddfc, 0x100d0de68 ... */  /* 0x100d0dc0c */
    /* 0x100d0dc18: umaddl x12, w12, w15, x13 */
    /* 0x100d0dc1c: umaddl x13, w14, w15, x13 */
    /* 0x100d0dc28: fsub s1, s1, s2 */
    /* 0x100d0dc30: fsub s2, s2, s3 */
    /* 0x100d0dc34: fmul s1, s1, s2 */
    uint64_t v13_dc3c = dispatch_table_101d92dc0[v11_db80] ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14));  /* 0x100d0dc3c */
    uint64_t v11_dc40 = dispatch_table_101d92dc0[v11_db80] | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14));  /* 0x100d0dc40 */
    *(uint64_t *)(frame + 0x40) = (v11_dc40 == v13_dc3c ? 1 : 0);  /* 0x100d0dc4c */
    if ((v11_dc40 == v13_dc3c ) goto L_100d0dc60;  /* 0x100d0dc5c */
    goto L_100d0dd8c;  /* 0x100d0dc5c */
    /* 0x100d0dc70: scvtf s4, w11 */
    /* 0x100d0dc74: fmsub s2, s3, s4, s2 */
    /* 0x100d0dc78: fcmp s2, s0 */
    /* 0x100d0dc7c: fcsel s0, s0, s2, gt */
    *(uint64_t *)(frame + 0x20) = t_db9c >> (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0));  /* 0x100d0dc84 */
    goto *(dispatch_101d92e60[t_db9c >> (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0))]);  /* table 101d92e60, 64 entries; first: 0x100d0dc98, 0x100d0dda4, 0x100d0de4c, 0x100d0dccc, 0x100d0dedc, 0x100d0df38 ... */  /* 0x100d0dc94 */
    /* 0x100d0dc9c: fsub s4, s0, s2 */
    /* 0x100d0dca0: fsub s2, s3, s2 */
    /* 0x100d0dca4: fdiv s2, s4, s2 */
    /* 0x100d0dcb0: umull x13, w0, w13 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x68) + *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14)) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14);  /* 0x100d0dcb4 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14);  /* 0x100d0dcb8 */
    uint64_t v11_dcc0 = dispatch_table_101d92e70[*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14)];  /* 0x100d0dcc0 */
    goto *(v11_dcc0);  /* unresolved indirect jump */  /* 0x100d0dcc8 */
    /* 0x100d0dcd4: fcmp s2, s1 */
    /* 0x100d0dcd8: fcsel s1, s2, s1, ge */
    /* 0x100d0dcdc: fadd s0, s0, s1 */
    uint64_t v11_dce0 = (t_db9c + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14))) >> (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0));  /* 0x100d0dce0 */
    *(uint64_t *)(frame + 0x130) = v11_dce0;  /* 0x100d0dce4 */
    goto *(dispatch_101d92db0[v11_dce0]);  /* table 101d92db0, 64 entries; first: 0x100d0dcf8, 0x100d0db74, 0x100d0db98, 0x100d0dd18, 0x100d0dd68, 0x100d0dd40 ... */  /* 0x100d0dcf4 */
    uint64_t v11_dd00 = ((t_db9c + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14))) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x60)) ? 1 : 0);  /* 0x100d0dd00 */
    *(uint64_t *)(frame + 0x110) = v11_dd00;  /* 0x100d0dd04 */
    goto *(dispatch_101d92dc0[v11_dd00]);  /* table 101d92dc0, 64 entries; first: 0x100d0db98, 0x100d0dd18, 0x100d0dd68, 0x100d0dd40, 0x100d0dd68, 0x100d0dba0 ... */  /* 0x100d0dd14 */
    uint64_t v14_dd24 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0)) ? 1 : 0);  /* 0x100d0dd24 */
    *(uint64_t *)(frame + 0x100) = v14_dd24;  /* 0x100d0dd28 */
    /* 0x100d0dd34: movi d1, #0000000000000000 */
    goto *(dispatch_101d92dd0[v14_dd24]);  /* table 101d92dd0, 64 entries; first: 0x100d0dd68, 0x100d0dd40, 0x100d0dd68, 0x100d0dba0, 0x100d0dbbc, 0x100d0dda8 ... */  /* 0x100d0dd3c */
    uint64_t v14_dd48 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x10)) - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0));  /* 0x100d0dd48 */
    uint64_t v14_dd50 = ((t_db9c + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14))) < v14_dd48 ? 1 : 0);  /* 0x100d0dd50 */
    *(uint64_t *)(frame + 0xf0) = v14_dd50;  /* 0x100d0dd54 */
    goto *(dispatch_101d92de0[v14_dd50]);  /* table 101d92de0, 64 entries; first: 0x100d0dd68, 0x100d0dba0, 0x100d0dbbc, 0x100d0dda8, 0x100d0ddd0, 0x100d0dbe4 ... */  /* 0x100d0dd64 */
    uint64_t v13_dd68 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0));  /* 0x100d0dd68 */
    uint64_t v11_dd6c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x4)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0));  /* 0x100d0dd6c */
    *(uint64_t *)(frame + 0x40) = (v11_dd6c == v13_dd68 ? 1 : 0);  /* 0x100d0dd78 */
    if ((v11_dd6c == v13_dd68 ) goto L_100d0dc60;  /* 0x100d0dd88 */
    goto L_100d0dd8c;  /* 0x100d0dd88 */
    uint64_t v11_dd8c = (t_db9c + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14))) >> (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0));  /* 0x100d0dd8c */
    *(uint64_t *)(frame + 0x20) = v11_dd8c;  /* 0x100d0dd90 */
    goto *(dispatch_101d92e60[v11_dd8c]);  /* table 101d92e60, 64 entries; first: 0x100d0dc98, 0x100d0dda4, 0x100d0de4c, 0x100d0dccc, 0x100d0dedc, 0x100d0df38 ... */  /* 0x100d0dda0 */
    uint64_t t_dda4 = sub_1017ced7c(t_db9c + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14)), a1, a2, a3, a4, a5);  /* 0x100d0dda4 */
    uint64_t v12_ddac = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0));  /* 0x100d0ddac */
    /* 0x100d0ddb4: ccmp w13, w12, #4, ge */
    uint64_t v13_ddb8 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) <= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0)) ? 1 : 0);  /* 0x100d0ddb8 */
    *(uint64_t *)(frame + 0xc0) = 0x101d92de0;  /* 0x100d0ddbc */
    goto *(dispatch_101d92e00[0x101d92de0]);  /* table 101d92e00, 64 entries; first: 0x100d0ddd0, 0x100d0dbe4, 0x100d0dbf8, 0x100d0de5c, 0x100d0dc10, 0x100d0de60 ... */  /* 0x100d0ddcc */
    *(uint64_t *)(frame + 0x80) = v13_ddb8;  /* 0x100d0ddd0 */
    goto *(dispatch_101d92e30[v13_ddb8]);  /* table 101d92e30, 64 entries; first: 0x100d0dde4, 0x100d0de64, 0x100d0ddfc, 0x100d0de68, 0x100d0dd8c, 0x100d0dc60 ... */  /* 0x100d0dde0 */
    uint64_t v13_dde4 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) >> (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xcc0));  /* 0x100d0dde4 */
    *(uint64_t *)(frame + 0x70) = v13_dde4;  /* 0x100d0dde8 */
    goto *(dispatch_101d92e40[v13_dde4]);  /* table 101d92e40, 64 entries; first: 0x100d0ddfc, 0x100d0de68, 0x100d0dd8c, 0x100d0dc60, 0x100d0dc98, 0x100d0dda4 ... */  /* 0x100d0ddf8 */
    /* 0x100d0de04: umaddl x12, w12, w15, x13 */
    /* 0x100d0de08: umaddl x13, w14, w15, x13 */
    /* 0x100d0de14: fsub s1, s1, s2 */
    /* 0x100d0de1c: fsub s2, s2, s3 */
    /* 0x100d0de20: fmul s1, s1, s2 */
    uint64_t v13_de28 = dispatch_table_101d92e60[v11_dd8c] ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14));  /* 0x100d0de28 */
    uint64_t v11_de2c = dispatch_table_101d92e60[v11_dd8c] | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x14));  /* 0x100d0de2c */
    *(uint64_t *)(frame + 0x40) = (v11_de2c == v13_de28 ? 1 : 0);  /* 0x100d0de38 */
    if ((v11_de2c == v13_de28 ) goto L_100d0dc60;  /* 0x100d0de48 */
    goto L_100d0dd8c;  /* 0x100d0de48 */
    return t_dda4;  /* 0x100d0de58 */
    uint64_t t_de5c = sub_1017cf4e4(t_dda4, a1, a2, a3, a4, a5);  /* 0x100d0de5c */
    uint64_t t_de60 = sub_1017cf168(t_de5c, a1, a2, a3, a4, a5);  /* 0x100d0de60 */
    uint64_t t_de64 = sub_1017ce9d0(t_de60, a1, a2, a3, a4, a5);  /* 0x100d0de64 */
    uint64_t t_de68 = sub_1017ce600(t_de64, a1, a2, a3, a4, a5);  /* 0x100d0de68 */
}

// ---- 0x100d0de6c..0x100d0df3c (52 insns) ----
uint64_t sub_100d0de6c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_df08;
    uint64_t t_df38;
    uint64_t v9_deb0;
L_100d0de6c:;
    *(uint64_t *)(frame + 0x24) = 0x101d92e80;  /* 0x100d0de8c */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) == 0x0 ? 1 : 0);  /* 0x100d0deac */
    uint64_t v9_deb0 = dispatch_table_101d92e80[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) == 0x0 ? 1 : 0)];  /* 0x100d0deb0 */
    *(uint64_t *)(frame + 0x14) = 0x101d92e90;  /* 0x100d0debc */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100d0dec8 */
    *(uint64_t *)(frame + 0x0) = 0x729;  /* 0x100d0ded0 */
    goto *(v9_deb0);  /* unresolved indirect jump */  /* 0x100d0ded8 */
    /* 0x100d0dedc: fmov s8, s0 */
    *(uint64_t *)(frame + 0x10) = a0 >> 0x1f;  /* 0x100d0dee8 */
    goto *(dispatch_101d92e90[a0 >> 0x1f]);  /* table 101d92e90, 64 entries; first: 0x100d0defc, 0x100d0df00, 0x100d0dfa0, 0x100d0dfc8, 0x100d0dff0, 0x100d0dfc4 ... */  /* 0x100d0def8 */
    goto L_100d0df04;  /* 0x100d0defc */
L_100d0df00:;
L_100d0df04:;
    uint64_t t_df08 = sub_100d0d77c(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc), a1, a2, a3, a4, a5);  /* 0x100d0df08 */
    /* 0x100d0df0c: fadd s0, s0, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d0df34;  /* 0x100d0df2c */
L_100d0df30:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d0df30 */
L_100d0df34:;
    goto L_100d0da10;  /* 0x100d0df34 */
L_100d0df38:;
    uint64_t t_df38 = sub_1017cfcf4((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) + 0x1, a1, a2, a3, a4, a5);  /* 0x100d0df38 */
}

// ---- 0x100d0df3c..0x100d0e168 (139 insns) ----
uint64_t sub_100d0df3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_dfc4;
    uint64_t v0_e0b0;
    uint64_t v0_e150;
    uint64_t v10_e054;
    uint64_t v10_e0f8;
    uint64_t v11_e0f4;
    uint64_t v2_e154;
    uint64_t v8_e0e0;
    uint64_t v9_dfe4;
    uint64_t v9_e0a4;
    uint64_t v9_e140;
L_100d0df3c:;
    *(uint64_t *)(frame + 0x24) = 0x101d92ea0;  /* 0x100d0df54 */
    *(uint64_t *)(frame + 0x20) = a0 >> 0x1f;  /* 0x100d0df70 */
    *(uint64_t *)(frame + 0x14) = 0x101d898c0;  /* 0x100d0df80 */
    *(uint64_t *)(frame + 0x10) = 0x72b;  /* 0x100d0df88 */
    *(uint64_t *)(frame + 0x4) = 0x101d92eb0;  /* 0x100d0df94 */
    goto *(dispatch_101d92ea0[a0 >> 0x1f]);  /* table 101d92ea0, 64 entries; first: 0x100d0dfa0, 0x100d0dfc8, 0x100d0dff0, 0x100d0dfc4, 0x100d0e078, 0x100d0e0c0 ... */  /* 0x100d0df9c */
    /* 0x100d0dfa8: ccmp w9, w0, #4, ge */
    *(uint64_t *)(frame + 0x0) = (a0 <= 0x0 ? 1 : 0);  /* 0x100d0dfb0 */
    if ((a0 <= 0x0 ) goto L_100d0dfc4;  /* 0x100d0dfc0 */
    goto L_100d0dff0;  /* 0x100d0dfc0 */
    uint64_t t_dfc4 = sub_1017d0180(a0, a1, a2, a3, a4, a5);  /* 0x100d0dfc4 */
    /* 0x100d0dfd4: ccmp w9, w0, #4, ge */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) <= 0x0 ? 1 : 0);  /* 0x100d0dfdc */
    uint64_t v9_dfe4 = dispatch_table_101d92eb0[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0xc)) <= 0x0 ? 1 : 0)];  /* 0x100d0dfe4 */
    goto *(v9_dfe4);  /* unresolved indirect jump */  /* 0x100d0dfec */
    /* 0x100d0dff8: umaddl x8, w0, w9, x8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d0e020;  /* 0x100d0e018 */
L_100d0e01c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d0e01c */
L_100d0e020:;
    goto L_100dbeb60;  /* 0x100d0e020 */
L_100d0e024:;
    *(uint64_t *)(frame + 0x34) = 0x101d92ec0;  /* 0x100d0e030 */
    uint64_t v10_e054 = dispatch_table_101d92ec0[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x10)) == 0x1 ? 1 : 0)];  /* 0x100d0e054 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x10)) == 0x1 ? 1 : 0);  /* 0x100d0e058 */
    *(uint64_t *)(frame + 0x24) = 0x101d898c0;  /* 0x100d0e064 */
    *(uint64_t *)(frame + 0x20) = 0x72f;  /* 0x100d0e06c */
    goto *(v10_e054);  /* unresolved indirect jump */  /* 0x100d0e074 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x3c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x260);  /* 0x100d0e07c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x260) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c);  /* 0x100d0e08c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x60) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c);  /* 0x100d0e094 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c);  /* 0x100d0e094 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c);  /* 0x100d0e098 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0x70) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c);  /* 0x100d0e098 */
    uint64_t v9_e0a4 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x2c8)) + 0xa0));  /* 0x100d0e0a4 */
    *(uint64_t *)(v9_e0a4 + -0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c);  /* 0x100d0e0a8 */
    *(uint64_t *)(v9_e0a4 + -0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c);  /* 0x100d0e0a8 */
    *(uint64_t *)(v9_e0a4 + -0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c);  /* 0x100d0e0ac */
    *(uint64_t *)(v9_e0a4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c);  /* 0x100d0e0ac */
    uint64_t v0_e0b0 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c));  /* 0x100d0e0b0 */
    goto L_100c59624;  /* 0x100d0e0bc */
L_100d0e0c0:;
    return v0_e0b0;  /* 0x100d0e0c4 */
L_100d0e0c8:;
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c) + 0x101d92000;  /* 0x100d0e0d4 */
    uint64_t v8_e0e0 = *(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c) + 0x1020f8000);  /* 0x100d0e0e0 */
    uint64_t v11_e0f4 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x1c8)) + 0x10)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c)) ? 1 : 0);  /* 0x100d0e0f4 */
    uint64_t v10_e0f8 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c) + 0x101d92000) + v11_e0f4);  /* 0x100d0e0f8 */
    *(uint64_t *)(frame + 0x50) = v11_e0f4;  /* 0x100d0e0fc */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c) + 0x101d89000;  /* 0x100d0e108 */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x2c);  /* 0x100d0e110 */
    goto *(v10_e0f8);  /* unresolved indirect jump */  /* 0x100d0e118 */
    *(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x260) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x1c8)) + 0x3c);  /* 0x100d0e128 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x2c8)) + 0x60) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x1c8)) + 0x3c);  /* 0x100d0e130 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x1c8)) + 0x3c);  /* 0x100d0e130 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x2c8)) + 0x68) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x1c8)) + 0x3c);  /* 0x100d0e134 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x2c8)) + 0x70) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x1c8)) + 0x3c);  /* 0x100d0e134 */
    uint64_t v9_e140 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x2c8)) + 0xa8)) + (*(int32_t *)((*(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x2c8)) + 0xa0));  /* 0x100d0e140 */
    *(uint64_t *)(v9_e140 + -0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x1c8)) + 0x3c);  /* 0x100d0e144 */
    *(uint64_t *)(v9_e140 + -0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x1c8)) + 0x3c);  /* 0x100d0e144 */
    *(uint64_t *)(v9_e140 + -0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x1c8)) + 0x3c);  /* 0x100d0e148 */
    *(uint64_t *)(v9_e140) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x1c8)) + 0x3c);  /* 0x100d0e148 */
    uint64_t v0_e150 = (*(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x1c8)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x1c8)) + 0x3c));  /* 0x100d0e150 */
    uint64_t v2_e154 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x1c8)) + 0xc)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(v8_e0e0 + 0x1460)) + 0x1c8)) + 0x3c));  /* 0x100d0e154 */
    goto L_100c59624;  /* 0x100d0e15c */
L_100d0e160:;
    return v0_e150;  /* 0x100d0e164 */
}

// ---- 0x100d0e168..0x100d0e4f0 (226 insns) ----
uint64_t sub_100d0e168(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t t_e370;
    uint64_t t_e3c8;
    uint64_t t_e3d0;
    uint64_t t_e438;
    uint64_t t_e45c;
    uint64_t t_e480;
    uint64_t t_e4cc;
    uint64_t t_e4d0;
    uint64_t t_e4d4;
    uint64_t t_e4e0;
    uint64_t t_e4ec;
    uint64_t v23_e364;
L_100d0e168:;
    *(uint64_t *)(frame + 0x164) = 0x101d92ee0;  /* 0x100d0e198 */
    *(uint64_t *)(frame + 0x160) = ((*(int32_t *)(a0 + 0x2a8)) > 0x0 ? 1 : 0);  /* 0x100d0e1a8 */
    *(uint64_t *)(frame + 0xc4) = 0x101d898c0;  /* 0x100d0e1b8 */
    *(uint64_t *)(frame + 0xc0) = 0x734;  /* 0x100d0e1c0 */
    *(uint64_t *)(frame + 0xb4) = 0x101d92ef0;  /* 0x100d0e1cc */
    *(uint64_t *)(frame + 0xa4) = 0x101d92f00;  /* 0x100d0e1d8 */
    *(uint64_t *)(frame + 0x94) = 0x101d92f10;  /* 0x100d0e1e4 */
    *(uint64_t *)(frame + 0x84) = 0x101d898c0;  /* 0x100d0e1e8 */
    *(uint64_t *)(frame + 0x80) = 0x73d;  /* 0x100d0e1f0 */
    *(uint64_t *)(frame + 0x74) = 0x101d92f20;  /* 0x100d0e1fc */
    *(uint64_t *)(frame + 0x64) = 0x101d898c0;  /* 0x100d0e200 */
    *(uint64_t *)(frame + 0x60) = 0x739;  /* 0x100d0e208 */
    *(uint64_t *)(frame + 0x54) = 0x101d92f30;  /* 0x100d0e214 */
    *(uint64_t *)(frame + 0x44) = 0x101d898c0;  /* 0x100d0e218 */
    *(uint64_t *)(frame + 0x40) = 0x73d;  /* 0x100d0e21c */
    *(uint64_t *)(frame + 0x34) = 0x101d92f40;  /* 0x100d0e228 */
    *(uint64_t *)(frame + 0x24) = 0x101d92f50;  /* 0x100d0e234 */
    *(uint64_t *)(frame + 0x14) = 0x101d92f60;  /* 0x100d0e240 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100d0e244 */
    *(uint64_t *)(frame + 0x0) = 0x749;  /* 0x100d0e24c */
    if (((*(int32_t *)(a0 + 0x2a8)) > 0x0 ) goto L_100d0e2a8;  /* 0x100d0e254 */
    goto L_100d0e258;  /* 0x100d0e254 */
    *(uint64_t *)(frame + 0x14c) = 0;  /* 0x100d0e258 */
    /* 0x100d0e25c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x13c) = q0;  /* 0x100d0e260 */
    *(uint64_t *)(frame + 0x12c) = q0;  /* 0x100d0e264 */
    *(uint64_t *)(frame + 0x11c) = q0;  /* 0x100d0e268 */
    *(uint64_t *)(frame + 0x10c) = q0;  /* 0x100d0e26c */
    *(uint64_t *)(frame + 0xfc) = q0;  /* 0x100d0e270 */
    *(uint64_t *)(frame + 0xec) = q0;  /* 0x100d0e274 */
    *(uint64_t *)(frame + 0xdc) = q0;  /* 0x100d0e278 */
    *(uint64_t *)(frame + 0xcc) = q0;  /* 0x100d0e27c */
    *(uint64_t *)(frame + 0x90) = ((*(int32_t *)(a0 + 0x2a8)) == (*(uint32_t *)(a0 + 0x2ac)) ? 1 : 0);  /* 0x100d0e28c */
    if (((*(int32_t *)(a0 + 0x2a8)) == (*(uint32_t *)(a0 + 0x2ac)) ) goto L_100d0e324;  /* 0x100d0e29c */
    goto L_100d0e2a0;  /* 0x100d0e29c */
    goto L_100d0e3e0;  /* 0x100d0e2a4 */
L_100d0e2a8:;
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(0x0)) == a1 ? 1 : 0);  /* 0x100d0e2c4 */
    if (((*(uint32_t *)(0x0)) == a1 ) goto L_100d0e320;  /* 0x100d0e2d4 */
    goto L_100d0e2d8;  /* 0x100d0e2d4 */
    *(uint64_t *)(frame + 0xb0) = (0x1 == (*(int32_t *)(a0 + 0x2a8)) ? 1 : 0);  /* 0x100d0e2e4 */
    if ((0x1 == (*(int32_t *)(a0 + 0x2a8)) ) goto L_100d0e258;  /* 0x100d0e2f4 */
    goto L_100d0e2f8;  /* 0x100d0e2f4 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(0x88)) == a1 ? 1 : 0);  /* 0x100d0e30c */
    if (((*(uint32_t *)(0x88)) == a1 ) goto L_100d0e320;  /* 0x100d0e31c */
    goto L_100d0e2d8;  /* 0x100d0e31c */
    goto L_100d0e4b4;  /* 0x100d0e320 */
L_100d0e324:;
    *(uint64_t *)(frame + 0x70) = ((*(int32_t *)(a0 + 0x2a8)) == 0x0 ? 1 : 0);  /* 0x100d0e338 */
    if (((*(int32_t *)(a0 + 0x2a8)) == 0x0 ) goto L_100d0e35c;  /* 0x100d0e348 */
    goto L_100d0e34c;  /* 0x100d0e348 */
    goto L_100d0e360;  /* 0x100d0e358 */
L_100d0e35c:;
L_100d0e360:;
    uint64_t v23_e364 = (0x8 > (*(int32_t *)(a0 + 0x2a8)) ^ 0x1 + (*(int32_t *)(a0 + 0x2a8)) & 0x1 ? 0x8 : (*(int32_t *)(a0 + 0x2a8)) ^ 0x1 + (*(int32_t *)(a0 + 0x2a8)) & 0x1);  /* 0x100d0e364 */
    /* 0x100d0e36c: smull x0, w23, w8 */
    uint64_t t_e370 = sub_100d7dc8c(0x88, a1, a2, a3, a4, a5);  /* 0x100d0e370 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a0 + 0x2b0)) == 0x0 ? 1 : 0);  /* 0x100d0e384 */
    if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0 ) goto L_100d0e3d4;  /* 0x100d0e394 */
    goto L_100d0e398;  /* 0x100d0e394 */
    /* 0x100d0e3c0: smaddl x2, w8, w11, x9 */
    uint64_t t_e3c8 = (uint64_t)_memcpy(t_e370, *(uint64_t *)(a0 + 0x2b0), a2);  /* 0x100d0e3c8 */
    uint64_t t_e3d0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2b0), *(uint64_t *)(a0 + 0x2b0), a2, a3, a4, a5);  /* 0x100d0e3d0 */
    *(uint64_t *)(a0 + 0x2ac) = v23_e364;  /* 0x100d0e3d8 */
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
    uint64_t t_e438 = sub_100c4d448((sp + q0) + q0, *(uint64_t *)(a0 + 0x2b0), a2, a3, a4, a5);  /* 0x100d0e438 */
    *(uint64_t *)(frame + 0x30) = (0 == q0 ? 1 : 0);  /* 0x100d0e448 */
    if ((0 == q0 ) goto L_100d0e460;  /* 0x100d0e458 */
    goto L_100d0e45c;  /* 0x100d0e458 */
    uint64_t t_e45c = sub_100d7dea4(0, *(uint64_t *)(a0 + 0x2b0), a2, a3, a4, a5);  /* 0x100d0e45c */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(frame + 0x134)) == q0 ? 1 : 0);  /* 0x100d0e46c */
    if (((*(uint64_t *)(frame + 0x134)) == q0 ) goto L_100d0e484;  /* 0x100d0e47c */
    goto L_100d0e480;  /* 0x100d0e47c */
    uint64_t t_e480 = sub_100d7dea4(*(uint64_t *)(frame + 0x134), *(uint64_t *)(a0 + 0x2b0), a2, a3, a4, a5);  /* 0x100d0e480 */
    *(uint64_t *)(frame + 0x10) = ((*(int32_t *)(a0 + 0x2a8)) < q0 ? 1 : 0);  /* 0x100d0e490 */
    if (((*(int32_t *)(a0 + 0x2a8)) < q0 ) goto L_100d0e4cc;  /* 0x100d0e4a0 */
    goto L_100d0e4a4;  /* 0x100d0e4a0 */
    /* 0x100d0e4ac: smaddl x0, w8, w10, x9 */
    *(uint64_t *)(t_e480 + -0x88) = a1;  /* 0x100d0e4b0 */
L_100d0e4b4:;
    return t_e480;  /* 0x100d0e4c8 */
    uint64_t t_e4cc = sub_1017d0544(t_e480, *(uint64_t *)(a0 + 0x2b0), a2, a3, a4, a5);  /* 0x100d0e4cc */
    uint64_t t_e4d0 = sub_1001850e0(t_e4cc, *(uint64_t *)(a0 + 0x2b0), a2, a3, a4, a5);  /* 0x100d0e4d0 */
    uint64_t t_e4d4 = sub_1001850e0(t_e4d0, *(uint64_t *)(a0 + 0x2b0), a2, a3, a4, a5);  /* 0x100d0e4d4 */
    uint64_t t_e4e0 = sub_100d0e4f0(sp + q0, *(uint64_t *)(a0 + 0x2b0), a2, a3, a4, a5);  /* 0x100d0e4e0 */
    __Unwind_Resume(t_e4d4, *(uint64_t *)(a0 + 0x2b0), a2);  /* 0x100d0e4e8 */
    uint64_t t_e4ec = sub_1001850e0(0, *(uint64_t *)(a0 + 0x2b0), a2, a3, a4, a5);  /* 0x100d0e4ec */
}

// ---- 0x100d0e4f0..0x100d0e590 (40 insns) ----
uint64_t sub_100d0e4f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_e524;
    uint64_t t_e548;
    uint64_t t_e56c;
    uint64_t t_e584;
    uint64_t t_e588;
    uint64_t t_e58c;
L_100d0e4f0:;
    *(uint64_t *)(frame + 0x14) = 0x101d92f70;  /* 0x100d0e510 */
    *(uint64_t *)(frame + 0x4) = 0x101d92f80;  /* 0x100d0e51c */
    uint64_t t_e524 = sub_100c4d448(a0 + 0x70, a1, a2, a3, a4, a5);  /* 0x100d0e524 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x80)) == 0x0 ? 1 : 0);  /* 0x100d0e534 */
    if (((*(uint64_t *)(a0 + 0x80)) == 0x0 ) goto L_100d0e54c;  /* 0x100d0e544 */
    goto L_100d0e548;  /* 0x100d0e544 */
    uint64_t t_e548 = sub_100d7dea4(*(uint64_t *)(a0 + 0x80), a1, a2, a3, a4, a5);  /* 0x100d0e548 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x68)) == 0x0 ? 1 : 0);  /* 0x100d0e558 */
    if (((*(uint64_t *)(a0 + 0x68)) == 0x0 ) goto L_100d0e570;  /* 0x100d0e568 */
    goto L_100d0e56c;  /* 0x100d0e568 */
    uint64_t t_e56c = sub_100d7dea4(*(uint64_t *)(a0 + 0x68), a1, a2, a3, a4, a5);  /* 0x100d0e56c */
    return a0;  /* 0x100d0e580 */
    uint64_t t_e584 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d0e584 */
    uint64_t t_e588 = sub_1001850e0(t_e584, a1, a2, a3, a4, a5);  /* 0x100d0e588 */
    uint64_t t_e58c = sub_1001850e0(t_e588, a1, a2, a3, a4, a5);  /* 0x100d0e58c */
}

// ---- 0x100d0e590..0x100d0e6f8 (90 insns) ----
uint64_t sub_100d0e590(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_e6c8;
    uint64_t t_e6d8;
    uint64_t t_e6e0;
L_100d0e590:;
    *(uint64_t *)(frame + 0x14) = 0x101d92f90;  /* 0x100d0e5ac */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(0x102080f50)) == 0x0 ? 1 : 0);  /* 0x100d0e5d4 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100d0e5d8 */
    *(uint64_t *)(frame + 0x0) = 0x753;  /* 0x100d0e5e0 */
    if (((*(uint32_t *)(0x102080f50)) == 0x0 ) goto L_100d0e5f4;  /* 0x100d0e5f0 */
    goto L_100d0e690;  /* 0x100d0e5f0 */
    *(uint8_t *)(0x101d7f89d) = 0x63;  /* 0x100d0e604 */
    *(uint8_t *)(0x101d7f89d + 0x1) = 0x6f;  /* 0x100d0e614 */
    *(uint8_t *)(0x101d7f89d + 0x2) = 0x7d;  /* 0x100d0e628 */
    *(uint8_t *)(0x101d7f89d + 0x3) = 0x8a;  /* 0x100d0e634 */
    *(uint8_t *)(0x101d7f89d + 0x4) = 0xffffff6d;  /* 0x100d0e640 */
    *(uint8_t *)(0x101d7f89d + 0x5) = (0x93 & ~ 0xfd) | 0x6c;  /* 0x100d0e65c */
    *(uint8_t *)(0x101d7f89d + 0x6) = (0x4e & ~ 0x7d) | 0x31 ^ 0x40;  /* 0x100d0e67c */
    *(uint8_t *)(0x101d7f89d + 0x7) = 0x0;  /* 0x100d0e68c */
    *(uint64_t *)(0x102080f50) = 0x1;  /* 0x100d0e694 */
    /* [x19 + 0xce] = 0x1; (untracked base) */  /* 0x100d0e6a8 */
    uint64_t t_e6c8 = sub_100de0dc4((a0 == 0x0 ? a1 + 0x11223347 : 0x11223347), a1, a2, a3, a4, a5);  /* 0x100d0e6c8 */
    uint64_t t_e6d8 = sub_100d9c6f0(x19, (a0 == 0x0 ? 0x101d7f89d : a0), 0x0, a3, a4, a5);  /* 0x100d0e6d8 */
    uint64_t t_e6e0 = sub_100de2c30(t_e6d8, (a0 == 0x0 ? 0x101d7f89d : a0), 0x0, a3, a4, a5);  /* 0x100d0e6e0 */
    return t_e6d8;  /* 0x100d0e6f4 */
}

// ---- 0x100d0e6f8..0x100d0ef1c (521 insns) ----
uint64_t sub_100d0e6f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2a0];
    uint64_t t_e8d8;
    uint64_t t_e8e8;
    uint64_t t_eaa0;
    uint64_t t_eaec;
    uint64_t t_eaf4;
    uint64_t t_eb50;
    uint64_t t_eb9c;
    uint64_t t_eba4;
    uint64_t t_ebe8;
    uint64_t t_ec34;
    uint64_t t_ec3c;
    uint64_t t_eccc;
    uint64_t t_ecd0;
    uint64_t t_ecd4;
    uint64_t t_ed18;
    uint64_t t_ed38;
    uint64_t t_ed74;
    uint64_t t_edbc;
    uint64_t t_edec;
    uint64_t t_edfc;
    uint64_t t_ee04;
    uint64_t t_ee0c;
    uint64_t t_ee1c;
    uint64_t t_ee34;
    uint64_t v9_ebcc;
    uint64_t v9_ec8c;
L_100d0e6f8:;
    *(uint64_t *)(frame + 0x1c4) = 0x101d92fa0;  /* 0x100d0e72c */
    /* [x19 + 0xce] = 0x1; (untracked base) */  /* 0x100d0e744 */
    *(uint64_t *)(frame + 0x1c0) = (a1 < 0x1 ? 1 : 0);  /* 0x100d0e750 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d92fb0;  /* 0x100d0e760 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d92fc0;  /* 0x100d0e76c */
    *(uint64_t *)(frame + 0x194) = 0x101d92fd0;  /* 0x100d0e778 */
    *(uint64_t *)(frame + 0x184) = 0x101d92fe0;  /* 0x100d0e784 */
    *(uint64_t *)(frame + 0x174) = 0x101d92ff0;  /* 0x100d0e790 */
    *(uint64_t *)(frame + 0x164) = 0x101d898c0;  /* 0x100d0e79c */
    *(uint64_t *)(frame + 0x160) = 0x75d;  /* 0x100d0e7a4 */
    *(uint64_t *)(frame + 0x154) = 0x101d898c0;  /* 0x100d0e7a8 */
    *(uint64_t *)(frame + 0x150) = 0x75e;  /* 0x100d0e7b0 */
    *(uint64_t *)(frame + 0x144) = 0x101d898c0;  /* 0x100d0e7b4 */
    *(uint64_t *)(frame + 0x140) = 0x761;  /* 0x100d0e7bc */
    *(uint64_t *)(frame + 0x134) = 0x101d93000;  /* 0x100d0e7c8 */
    *(uint64_t *)(frame + 0x124) = 0x101d898c0;  /* 0x100d0e7cc */
    *(uint64_t *)(frame + 0x120) = 0x761;  /* 0x100d0e7d0 */
    *(uint64_t *)(frame + 0x114) = 0x101d93010;  /* 0x100d0e7dc */
    *(uint64_t *)(frame + 0x104) = 0x101d93020;  /* 0x100d0e7e8 */
    *(uint64_t *)(frame + 0xf4) = 0x101d898c0;  /* 0x100d0e7ec */
    *(uint64_t *)(frame + 0xf0) = 0x764;  /* 0x100d0e7f4 */
    *(uint64_t *)(frame + 0xe4) = 0x101d898c0;  /* 0x100d0e7f8 */
    *(uint64_t *)(frame + 0xe0) = 0x765;  /* 0x100d0e800 */
    *(uint64_t *)(frame + 0xd4) = 0x101d898c0;  /* 0x100d0e804 */
    *(uint64_t *)(frame + 0xd0) = 0x766;  /* 0x100d0e80c */
    *(uint64_t *)(frame + 0xc4) = 0x101d93030;  /* 0x100d0e818 */
    *(uint64_t *)(frame + 0xb4) = 0x101d898c0;  /* 0x100d0e81c */
    *(uint64_t *)(frame + 0xb0) = 0x76d;  /* 0x100d0e824 */
    *(uint64_t *)(frame + 0xa4) = 0x101d93040;  /* 0x100d0e830 */
    *(uint64_t *)(frame + 0x94) = 0x101d898c0;  /* 0x100d0e834 */
    *(uint64_t *)(frame + 0x90) = 0x76a;  /* 0x100d0e83c */
    *(uint64_t *)(frame + 0x84) = 0x101d93050;  /* 0x100d0e848 */
    *(uint64_t *)(frame + 0x74) = 0x101d898c0;  /* 0x100d0e84c */
    *(uint64_t *)(frame + 0x70) = 0x76c;  /* 0x100d0e854 */
    *(uint64_t *)(frame + 0x64) = 0x101d898c0;  /* 0x100d0e858 */
    *(uint64_t *)(frame + 0x60) = 0x76d;  /* 0x100d0e85c */
    *(uint64_t *)(frame + 0x54) = 0x101d93060;  /* 0x100d0e868 */
    *(uint64_t *)(frame + 0x44) = 0x101d898c0;  /* 0x100d0e86c */
    *(uint64_t *)(frame + 0x40) = 0x770;  /* 0x100d0e874 */
    *(uint64_t *)(frame + 0x34) = 0x101d93070;  /* 0x100d0e880 */
    *(uint64_t *)(frame + 0x24) = 0x101d93080;  /* 0x100d0e88c */
    *(uint64_t *)(frame + 0x14) = 0x101d93090;  /* 0x100d0e898 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100d0e89c */
    *(uint64_t *)(frame + 0x0) = 0x774;  /* 0x100d0e8a4 */
    if ((a1 < 0x1 ) goto L_100d0eccc;  /* 0x100d0e8ac */
    goto L_100d0e8b0;  /* 0x100d0e8ac */
    /* ldr x8, [x19 + 0x1c8] (untracked base) */
    *(uint64_t *)(frame + 0x1b0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d0e8bc */
    if ((x0 == 0x0 ) goto L_100d0e8d0;  /* 0x100d0e8cc */
    goto L_100d0ecd0;  /* 0x100d0e8cc */
    uint64_t t_e8d8 = sub_100d0e590(a0, a1, a2, a3, a4, a5);  /* 0x100d0e8d8 */
    uint64_t t_e8e8 = sub_100d0e168(x19, t_e8d8, a2, a3, a4, a5);  /* 0x100d0e8e8 */
    *(uint64_t *)(frame + 0x1a0) = ((*(uint32_t *)(t_e8e8)) == t_e8d8 ? 1 : 0);  /* 0x100d0e8f8 */
    if (((*(uint32_t *)(t_e8e8)) == t_e8d8 ) goto L_100d0e90c;  /* 0x100d0e908 */
    goto L_100d0ecd4;  /* 0x100d0e908 */
    *(uint64_t *)(t_e8e8 + 0xc) = 0;  /* 0x100d0e910 */
    *(uint64_t *)(t_e8e8 + 0x14) = a1;  /* 0x100d0e910 */
    *(uint64_t *)(t_e8e8 + 0x4) = a2;  /* 0x100d0e914 */
    /* [x19 + 0x1c8] = t_e8e8; (untracked base) */  /* 0x100d0e918 */
    /* [x19 + 0x178] = 0; (untracked base) */  /* 0x100d0e91c */
    /* ldr s0, [x19 + 0x11c] (untracked base) */
    /* ldr s1, [x19 + 0x130] (untracked base) */
    *(uint64_t *)(t_e8e8 + 0x24) = x0;  /* 0x100d0e928 */
    *(uint64_t *)(t_e8e8 + 0x2c) = x0;  /* 0x100d0e928 */
    /* ldr q0, [x19 + 0x260] (untracked base) */
    *(uint64_t *)(t_e8e8 + 0x2c) = x0;  /* 0x100d0e930 */
    /* ldr q0, [x19 + 0x250] (untracked base) */
    *(uint64_t *)(t_e8e8 + 0x4c) = x0;  /* 0x100d0e938 */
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
    *(uint64_t *)(t_e8e8 + 0x14) = x0;  /* 0x100d0e9b4 */
    *(uint64_t *)(t_e8e8 + 0x1c) = x0;  /* 0x100d0e9b4 */
    /* ldr s0, [x19 + 0x11c] (untracked base) */
    *(uint64_t *)(t_e8e8 + 0x1c) = x0;  /* 0x100d0e9bc */
    *(uint64_t *)(t_e8e8 + 0x24) = x0;  /* 0x100d0e9bc */
    /* 0x100d0e9cc: ccmp w8, w25, #4, ne */
    *(uint64_t *)(frame + 0x190) = ((*(uint32_t *)(t_e8e8 + 0x60)) == x0 ? 1 : 0);  /* 0x100d0e9d4 */
    if (((*(uint32_t *)(t_e8e8 + 0x60)) == x0 ) goto L_100d0eb08;  /* 0x100d0e9e4 */
    goto L_100d0e9e8;  /* 0x100d0e9e4 */
    *(uint64_t *)(frame + 0x180) = (*(uint32_t *)(t_e8e8 + 0x64)) >> x0;  /* 0x100d0e9f0 */
    goto *(dispatch_101d92fe0[(*(uint32_t *)(t_e8e8 + 0x64)) >> x0]);  /* table 101d92fe0, 64 entries; first: 0x100d0ea04, 0x100d0ebe4, 0x100d0ec10, 0x100d0eca4, 0x100d0ecd8, 0x100d0eb28 ... */  /* 0x100d0ea00 */
    *(uint64_t *)(t_e8e8 + 0x60) = 0;  /* 0x100d0ea04 */
    *(uint8_t *)(t_e8e8 + 0x8) = x0;  /* 0x100d0ea0c */
    *(uint64_t *)(frame + 0x110) = ((*(uint32_t *)(t_e8e8 + 0x64)) > a1 ? 1 : 0);  /* 0x100d0ea18 */
    if (((*(uint32_t *)(t_e8e8 + 0x64)) > a1 ) goto L_100d0ea2c;  /* 0x100d0ea28 */
    goto L_100d0eb48;  /* 0x100d0ea28 */
    /* 0x100d0ea30: ucvtf s8, w21 */
    /* 0x100d0ea34: ucvtf s0, wzr */
    /* 0x100d0ea38: fdiv s9, s0, s8 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(t_e8e8 + 0x60)) == 0x101d93010 ? 1 : 0);  /* 0x100d0ea48 */
    if (((*(uint32_t *)(t_e8e8 + 0x60)) == 0x101d93010 ) goto L_100d0ea5c;  /* 0x100d0ea58 */
    goto L_100d0eed8;  /* 0x100d0ea58 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(t_e8e8 + 0x60)) == x0 ? 1 : 0);  /* 0x100d0ea68 */
    if (((*(uint32_t *)(t_e8e8 + 0x60)) == x0 ) goto L_100d0ea8c;  /* 0x100d0ea78 */
    goto L_100d0ea7c;  /* 0x100d0ea78 */
    goto L_100d0ea90;  /* 0x100d0ea88 */
L_100d0ea8c:;
L_100d0ea90:;
    /* 0x100d0ea9c: smull x0, w25, w8 */
    uint64_t t_eaa0 = sub_100d7dc8c(t_e8e8, t_e8d8, a2, a3, a4, a5);  /* 0x100d0eaa0 */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)(t_e8e8 + 0x68)) == x0 ? 1 : 0);  /* 0x100d0eab4 */
    if (((*(uint64_t *)(t_e8e8 + 0x68)) == x0 ) goto L_100d0eaf8;  /* 0x100d0eac4 */
    goto L_100d0eac8;  /* 0x100d0eac4 */
    /* 0x100d0ead8: smull x9, w9, w10 */
    /* 0x100d0eae4: smaddl x2, w8, w10, x9 */
    uint64_t t_eaec = (uint64_t)_memcpy(t_eaa0, *(uint64_t *)(t_e8e8 + 0x68), a2);  /* 0x100d0eaec */
    uint64_t t_eaf4 = sub_100d7dea4(*(uint64_t *)(t_e8e8 + 0x68), *(uint64_t *)(t_e8e8 + 0x68), a2, a3, a4, a5);  /* 0x100d0eaf4 */
    *(uint64_t *)(t_e8e8 + 0x64) = (x0 > (*(uint32_t *)(t_e8e8 + 0x60)) + x0 ? x0 : (*(uint32_t *)(t_e8e8 + 0x60)) + x0);  /* 0x100d0eafc */
    goto L_100d0eedc;  /* 0x100d0eb04 */
L_100d0eb08:;
    *(uint8_t *)(t_e8e8 + 0x8) = ((*(uint32_t *)(t_e8e8 + 0x60)) == x0 ? 1 : 0);  /* 0x100d0eb10 */
    *(uint64_t *)(frame + 0x130) = ((*(uint32_t *)(t_e8e8 + 0x60)) == x0 ? 1 : 0);  /* 0x100d0eb14 */
    if (((*(uint32_t *)(t_e8e8 + 0x60)) == x0 ) goto L_100d0eb28;  /* 0x100d0eb24 */
    goto L_100d0ecd8;  /* 0x100d0eb24 */
    *(uint64_t *)(frame + 0x110) = ((*(uint32_t *)(t_e8e8 + 0x64)) > a1 ? 1 : 0);  /* 0x100d0eb34 */
    if (((*(uint32_t *)(t_e8e8 + 0x64)) > a1 ) goto L_100d0ea2c;  /* 0x100d0eb44 */
    goto L_100d0eb48;  /* 0x100d0eb44 */
    /* 0x100d0eb4c: umull x0, w25, w8 */
    uint64_t t_eb50 = sub_100d7dc8c(t_eaf4, *(uint64_t *)(t_e8e8 + 0x68), a2, a3, a4, a5);  /* 0x100d0eb50 */
    *(uint64_t *)(frame + 0x100) = ((*(uint64_t *)(t_e8e8 + 0x68)) == x0 ? 1 : 0);  /* 0x100d0eb64 */
    if (((*(uint64_t *)(t_e8e8 + 0x68)) == x0 ) goto L_100d0ec68;  /* 0x100d0eb74 */
    goto L_100d0eb78;  /* 0x100d0eb74 */
    /* 0x100d0eb88: smull x9, w9, w10 */
    /* 0x100d0eb94: smaddl x2, w8, w10, x9 */
    uint64_t t_eb9c = (uint64_t)_memcpy(t_eb50, *(uint64_t *)(t_e8e8 + 0x68), a2);  /* 0x100d0eb9c */
    uint64_t t_eba4 = sub_100d7dea4(*(uint64_t *)(t_e8e8 + 0x68), *(uint64_t *)(t_e8e8 + 0x68), a2, a3, a4, a5);  /* 0x100d0eba4 */
    /* 0x100d0ebb0: ucvtf s8, w21 */
    *(uint64_t *)(t_e8e8 + 0x64) = (x0 > (*(uint32_t *)(t_e8e8 + 0x60)) + x0 ? x0 : (*(uint32_t *)(t_e8e8 + 0x60)) + x0);  /* 0x100d0ebb4 */
    /* 0x100d0ebb8: ucvtf s0, wzr */
    /* 0x100d0ebbc: fdiv s9, s0, s8 */
    uint64_t v9_ebcc = ((*(uint32_t *)(t_e8e8 + 0x60)) == (x0 > (*(uint32_t *)(t_e8e8 + 0x60)) + x0 ? x0 : (*(uint32_t *)(t_e8e8 + 0x60)) + x0) ? 1 : 0);  /* 0x100d0ebcc */
    *(uint64_t *)(frame + 0xc0) = v9_ebcc;  /* 0x100d0ebd0 */
    goto *(dispatch_101d93030[v9_ebcc]);  /* table 101d93030, 64 entries; first: 0x100d0eed8, 0x100d0ea5c, 0x100d0ea7c, 0x100d0ea8c, 0x100d0eac8, 0x100d0eaf8 ... */  /* 0x100d0ebe0 */
    uint64_t t_ebe8 = sub_100d7dc8c(x0, *(uint64_t *)(t_e8e8 + 0x68), a2, a3, a4, a5);  /* 0x100d0ebe8 */
    *(uint64_t *)(frame + 0x170) = ((*(uint64_t *)(t_e8e8 + 0x68)) == x0 ? 1 : 0);  /* 0x100d0ebfc */
    if (((*(uint64_t *)(t_e8e8 + 0x68)) == x0 ) goto L_100d0eca4;  /* 0x100d0ec0c */
    goto L_100d0ec10;  /* 0x100d0ec0c */
    /* 0x100d0ec20: smull x9, w9, w10 */
    /* 0x100d0ec2c: smaddl x2, w8, w10, x9 */
    uint64_t t_ec34 = (uint64_t)_memcpy(t_ebe8, *(uint64_t *)(t_e8e8 + 0x68), a2);  /* 0x100d0ec34 */
    uint64_t t_ec3c = sub_100d7dea4(*(uint64_t *)(t_e8e8 + 0x68), *(uint64_t *)(t_e8e8 + 0x68), a2, a3, a4, a5);  /* 0x100d0ec3c */
    *(uint64_t *)(t_e8e8 + 0x60) = 0;  /* 0x100d0ec40 */
    *(uint64_t *)(t_e8e8 + 0x68) = t_ebe8;  /* 0x100d0ec40 */
    *(uint8_t *)(t_e8e8 + 0x8) = x0;  /* 0x100d0ec48 */
    *(uint64_t *)(frame + 0x110) = (0 > a1 ? 1 : 0);  /* 0x100d0ec54 */
    if ((0 > a1 ) goto L_100d0ea2c;  /* 0x100d0ec64 */
    goto L_100d0eb48;  /* 0x100d0ec64 */
    /* 0x100d0ec70: ucvtf s8, w21 */
    *(uint64_t *)(t_e8e8 + 0x64) = (x0 > (*(uint32_t *)(t_e8e8 + 0x60)) + x0 ? x0 : (*(uint32_t *)(t_e8e8 + 0x60)) + x0);  /* 0x100d0ec74 */
    /* 0x100d0ec78: ucvtf s0, wzr */
    /* 0x100d0ec7c: fdiv s9, s0, s8 */
    uint64_t v9_ec8c = ((*(uint32_t *)(t_e8e8 + 0x60)) == (x0 > (*(uint32_t *)(t_e8e8 + 0x60)) + x0 ? x0 : (*(uint32_t *)(t_e8e8 + 0x60)) + x0) ? 1 : 0);  /* 0x100d0ec8c */
    *(uint64_t *)(frame + 0xc0) = v9_ec8c;  /* 0x100d0ec90 */
    goto *(dispatch_101d93030[v9_ec8c]);  /* table 101d93030, 64 entries; first: 0x100d0eed8, 0x100d0ea5c, 0x100d0ea7c, 0x100d0ea8c, 0x100d0eac8, 0x100d0eaf8 ... */  /* 0x100d0eca0 */
    *(uint64_t *)(t_e8e8 + 0x60) = 0;  /* 0x100d0eca4 */
    *(uint64_t *)(t_e8e8 + 0x68) = t_ebe8;  /* 0x100d0eca4 */
    *(uint8_t *)(t_e8e8 + 0x8) = x0;  /* 0x100d0ecac */
    *(uint64_t *)(frame + 0x110) = (0 > a1 ? 1 : 0);  /* 0x100d0ecb8 */
    if ((0 > a1 ) goto L_100d0ea2c;  /* 0x100d0ecc8 */
    goto L_100d0eb48;  /* 0x100d0ecc8 */
    uint64_t t_eccc = sub_1017d1650(t_ec3c, *(uint64_t *)(t_e8e8 + 0x68), a2, a3, a4, a5);  /* 0x100d0eccc */
    uint64_t t_ecd0 = sub_1017d07b8(t_eccc, *(uint64_t *)(t_e8e8 + 0x68), a2, a3, a4, a5);  /* 0x100d0ecd0 */
    uint64_t t_ecd4 = sub_1017d0dbc(t_ecd0, *(uint64_t *)(t_e8e8 + 0x68), a2, a3, a4, a5);  /* 0x100d0ecd4 */
    *(uint64_t *)(frame + 0x20) = (x0 < (*(int32_t *)(t_e8e8 + 0x60)) ? 1 : 0);  /* 0x100d0ecf4 */
    if ((x0 < (*(int32_t *)(t_e8e8 + 0x60)) ) goto L_100d0ed0c;  /* 0x100d0ed08 */
    goto L_100d0edbc;  /* 0x100d0ed08 */
    /* ldr s8, [x19 + 0x28] (untracked base) */
    uint64_t t_ed18 = sub_100d0d77c(x0, *(uint64_t *)(t_e8e8 + 0x68), a2, a3, a4, a5);  /* 0x100d0ed18 */
    /* 0x100d0ed1c: fadd s0, s8, s0 */
    /* 0x100d0ed20: fmov s8, #0.50000000 */
    /* 0x100d0ed24: fadd s0, s0, s8 */
    /* 0x100d0ed28: fcvtzs s0, s0 */
    /* 0x100d0ed2c: scvtf s9, s0 */
    /* ldr s11, [x19 + 0x28] (untracked base) */
    uint64_t t_ed38 = sub_100d0d77c(x0 + x0, *(uint64_t *)(t_e8e8 + 0x68), a2, a3, a4, a5);  /* 0x100d0ed38 */
    /* 0x100d0ed3c: fadd s0, s11, s0 */
    /* 0x100d0ed40: fmov s1, #-1.00000000 */
    /* 0x100d0ed44: fadd s0, s0, s1 */
    /* 0x100d0ed48: fadd s0, s0, s8 */
    /* 0x100d0ed4c: fcvtzs s0, s0 */
    *(uint64_t *)((frame + 0x84) + x0 + 0xc) = x0;  /* 0x100d0ed54 */
    /* 0x100d0ed58: scvtf s0, s0 */
    *(uint64_t *)((frame + 0x84) + x0 + 0x4) = x0;  /* 0x100d0ed60 */
    *(uint64_t *)((frame + 0x84) + x0 + 0x8) = x0;  /* 0x100d0ed64 */
    *(uint64_t *)((frame + 0x84) + x0 + 0xc) = x0;  /* 0x100d0ed6c */
    uint64_t t_ed74 = sub_100ceeda8((frame + 0x84) + x0, x19 + x0, a2, a3, a4, a5);  /* 0x100d0ed74 */
    *(uint64_t *)(frame + 0x10) = ((a1 csinc 0) - x0 == x0 ? 1 : 0);  /* 0x100d0ed80 */
    if (((a1 csinc 0) - x0 == x0 ) goto L_100d0edc0;  /* 0x100d0ed90 */
    goto L_100d0ed94;  /* 0x100d0ed90 */
    *(uint64_t *)(frame + 0x20) = ((x0 + x0) < (*(int32_t *)(t_e8e8 + 0x60)) ? 1 : 0);  /* 0x100d0eda8 */
    if (((x0 + x0) < (*(int32_t *)(t_e8e8 + 0x60)) ) goto L_100d0ed0c;  /* 0x100d0edb8 */
    goto L_100d0edbc;  /* 0x100d0edb8 */
    uint64_t t_edbc = sub_1017d12a8(t_ed74, x19 + x0, a2, a3, a4, a5);  /* 0x100d0edbc */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(t_e8e8 + 0x10)) > x0 ? 1 : 0);  /* 0x100d0edcc */
    if (((*(uint32_t *)(t_e8e8 + 0x10)) > x0 ) goto L_100d0ede0;  /* 0x100d0eddc */
    goto L_100d0ee08;  /* 0x100d0eddc */
    /* ldr x1, [x19 + 0x2c8] (untracked base) */
    uint64_t t_edec = sub_100c590c0(t_e8e8 + x0, x0, (*(uint32_t *)(t_e8e8 + 0x10)) + x0, a3, a4, a5);  /* 0x100d0edec */
    /* ldr x1, [x19 + 0x2c8] (untracked base) */
    uint64_t t_edfc = sub_100c59624(t_e8e8 + x0, x0, x0, a3, a4, a5);  /* 0x100d0edfc */
    uint64_t t_ee04 = sub_100d0df3c(x0, x0, x0, a3, a4, a5);  /* 0x100d0ee04 */
    uint64_t t_ee0c = sub_100d0d77c(*(uint32_t *)(t_e8e8 + 0xc), x0, x0, a3, a4, a5);  /* 0x100d0ee0c */
    /* 0x100d0ee10: fmov s8, s0 */
    uint64_t t_ee1c = sub_100d0d77c((*(uint32_t *)(t_e8e8 + 0xc)) + x0, x0, x0, a3, a4, a5);  /* 0x100d0ee1c */
    /* 0x100d0ee20: fmov s9, s0 */
    /* 0x100d0ee24: fsub s0, s0, s8 */
    /* 0x100d0ee30: fmul s0, s0, s1 */
    uint64_t t_ee34 = sub_100defe00(t_ee1c, x0, x0, a3, a4, a5);  /* 0x100d0ee34 */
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
    return t_ee34;  /* 0x100d0eea0 */
    /* 0x100d0eeb0: ucvtf s0, w23 */
    /* 0x100d0eeb4: fdiv s9, s0, s8 */
    *(uint64_t *)(frame + 0x290) = (0x1018ec000 == (*(uint32_t *)(t_e8e8 + 0x64)) ? 1 : 0);  /* 0x100d0eec4 */
    if ((0x1018ec000 == (*(uint32_t *)(t_e8e8 + 0x64)) ) goto L_100d0ea5c;  /* 0x100d0eed4 */
    goto L_100d0eed8;  /* 0x100d0eed4 */
L_100d0eedc:;
    /* 0x100d0eee0: smaddl x8, w8, w9, x22 */
    *(uint64_t *)(0x1018ec000) = x0;  /* 0x100d0eee4 */
    *(uint64_t *)(0x1018ec000 + 0x4) = 0;  /* 0x100d0eee8 */
    *(uint64_t *)(0x1018ec000 + 0x14) = 0;  /* 0x100d0eeec */
    *(uint64_t *)(0x1018ec000 + 0xc) = 0;  /* 0x100d0eef0 */
    *(uint64_t *)(t_e8e8 + 0x60) = (*(uint32_t *)(t_e8e8 + 0x60)) + x0;  /* 0x100d0eefc */
    *(uint64_t *)(frame + 0x220) = ((x0 + x0) ^ x0 + (x0 + x0) & x0 == (a1 csinc 0) - x0 ? 1 : 0);  /* 0x100d0ef08 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x224)) + ((x0 + x0) ^ x0 + (x0 + x0) & x0 == (a1 csinc 0) - x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d0ef18 */
}

// ---- 0x100d0ef1c..0x100d0f1e8 (179 insns) ----
uint64_t sub_100d0ef1c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_f02c;
    uint64_t t_f0a8;
    uint64_t t_f148;
    uint64_t t_f14c;
    uint64_t t_f18c;
    uint64_t t_f19c;
    uint64_t t_f1b4;
    uint64_t t_f1e4;
L_100d0ef1c:;
    *(uint64_t *)(frame + 0x84) = 0x101d930a0;  /* 0x100d0ef44 */
    /* [x19 + 0xce] = 0x1; (untracked base) */  /* 0x100d0ef5c */
    /* ldrb w9, [x19 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x80) = x0;  /* 0x100d0ef70 */
    *(uint64_t *)(frame + 0x74) = 0x101d930b0;  /* 0x100d0ef74 */
    *(uint64_t *)(frame + 0x64) = 0x101d930c0;  /* 0x100d0ef88 */
    *(uint64_t *)(frame + 0x54) = 0x101d930d0;  /* 0x100d0ef8c */
    *(uint64_t *)(frame + 0x44) = 0x101d930e0;  /* 0x100d0efa0 */
    *(uint64_t *)(frame + 0x34) = 0x101d930f0;  /* 0x100d0efa4 */
    *(uint64_t *)(frame + 0x24) = 0x101d898c0;  /* 0x100d0efb0 */
    *(uint64_t *)(frame + 0x20) = 0x77e;  /* 0x100d0efb8 */
    *(uint64_t *)(frame + 0x14) = 0x101d898c0;  /* 0x100d0efbc */
    *(uint64_t *)(frame + 0x10) = 0x77e;  /* 0x100d0efc0 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100d0efc4 */
    *(uint64_t *)(frame + 0x0) = 0x77f;  /* 0x100d0efcc */
    goto *(dispatch_101d930a0[x0]);  /* table 101d930a0, 64 entries; first: 0x100d0efd8, 0x100d0f1c8, 0x100d0eff8, 0x100d0f1c8, 0x100d0f018, 0x100d0f108 ... */  /* 0x100d0efd4 */
    *(uint64_t *)(frame + 0x70) = (x20 == 0x0 ? 1 : 0);  /* 0x100d0efe4 */
    if ((x20 == 0x0 ) goto L_100d0f1c8;  /* 0x100d0eff4 */
    goto L_100d0eff8;  /* 0x100d0eff4 */
    /* ldr w8, [x20 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == 0x1 ? 1 : 0);  /* 0x100d0f004 */
    if ((x0 == 0x1 ) goto L_100d0f108;  /* 0x100d0f014 */
    goto L_100d0f018;  /* 0x100d0f014 */
    /* ldr w9, [x20 + 0xc] (untracked base) */
    /* [x20 + 0xc] = 0 csinc x0; (untracked base) */  /* 0x100d0f028 */
    uint64_t t_f02c = sub_100df0438(a0, a1, a2, a3, a4, a5);  /* 0x100d0f02c */
    /* ldr w8, [x20 + 0xc] (untracked base) */
    /* ldr w9, [x20 + 0x60] (untracked base) */
    /* 0x100d0f03c: ccmp w9, w8, #4, ge */
    *(uint64_t *)(frame + 0x40) = (x0 <= 0x0 ? 1 : 0);  /* 0x100d0f044 */
    if ((x0 <= 0x0 ) goto L_100d0f1e4;  /* 0x100d0f054 */
    goto L_100d0f058;  /* 0x100d0f054 */
    /* ldr x9, [x20 + 0x68] (untracked base) */
    /* 0x100d0f060: umaddl x8, w8, w10, x9 */
    /* [x19 + 0x260] = *(uint32_t *)(x0 + 0xc); (untracked base) */  /* 0x100d0f070 */
    /* ldr x1, [x19 + 0x2c8] (untracked base) */
    *(uint64_t *)(x0 + 0x60) = *(uint32_t *)(x0 + 0xc);  /* 0x100d0f078 */
    *(uint64_t *)(x0 + 0x68) = *(uint32_t *)(x0 + 0xc);  /* 0x100d0f078 */
    *(uint64_t *)(x0 + 0x68) = *(uint32_t *)(x0 + 0xc);  /* 0x100d0f07c */
    *(uint64_t *)(x0 + 0x70) = *(uint32_t *)(x0 + 0xc);  /* 0x100d0f07c */
    *(uint64_t *)((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)) + -0x10) = *(uint32_t *)(x0 + 0xc);  /* 0x100d0f08c */
    *(uint64_t *)((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)) + -0x8) = *(uint32_t *)(x0 + 0xc);  /* 0x100d0f08c */
    *(uint64_t *)((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)) + -0x8) = *(uint32_t *)(x0 + 0xc);  /* 0x100d0f090 */
    *(uint64_t *)((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0))) = *(uint32_t *)(x0 + 0xc);  /* 0x100d0f090 */
    /* ldr w8, [x20 + 0xc] (untracked base) */
    uint64_t t_f0a8 = sub_100c59624(x20 + (*(uint32_t *)(x0 + 0xc)), x0, (x0 ^ (*(uint32_t *)(x0 + 0xc))) + (x0 & (*(uint32_t *)(x0 + 0xc))), a3, a4, a5);  /* 0x100d0f0a8 */
    /* ldr s10, [x21 + 0xc9c] (untracked base) */
    /* ldr s0, [x20 + 0x20] (untracked base) */
    /* ldr s1, [x19 + 0x11c] (untracked base) */
    /* 0x100d0f0b8: fcmp s0, s1 */
    /* 0x100d0f0bc: fcsel s1, s0, s1, ge */
    /* [x20 + 0x20] = x0; (untracked base) */  /* 0x100d0f0c0 */
    /* ldr w0, [x20 + 0xc] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 > x0 ? 1 : 0);  /* 0x100d0f0d0 */
    if ((x0 > x0 ) goto L_100d0f14c;  /* 0x100d0f0e0 */
    goto L_100d0f0e4;  /* 0x100d0f0e0 */
    /* ldr s0, [x19 + 0x58] (untracked base) */
    /* 0x100d0f0e8: fsub s0, s10, s0 */
    /* 0x100d0f0ec: fcmp s0, #0.0 */
    /* 0x100d0f0f0: movi d2, #0000000000000000 */
    /* 0x100d0f0f4: fcsel s0, s0, s2, ge */
    /* [x19 + 0x158] = 0; (untracked base) */  /* 0x100d0f0f8 */
    /* [x20 + 0x1c] = x0; (untracked base) */  /* 0x100d0f0fc */
    /* ldr s1, [x19 + 0x15c] (untracked base) */
    goto L_100d0f15c;  /* 0x100d0f104 */
L_100d0f108:;
    /* ldr s0, [x19 + 0x28] (untracked base) */
    /* ldr s1, [x19 + 0x15c] (untracked base) */
    /* 0x100d0f110: fadd s0, s0, s1 */
    /* ldr s1, [x19 + 0x160] (untracked base) */
    /* 0x100d0f118: fadd s0, s0, s1 */
    /* 0x100d0f11c: fcvtzs s0, s0 */
    /* 0x100d0f120: scvtf s0, s0 */
    /* [x19 + 0x118] = x0; (untracked base) */  /* 0x100d0f124 */
    /* ldr w8, [x20 + 0xc] (untracked base) */
    *(uint64_t *)(frame + 0x50) = (x0 == x0 ? 1 : 0);  /* 0x100d0f134 */
    if ((x0 == x0 ) goto L_100d0f1c8;  /* 0x100d0f144 */
    goto L_100d0f148;  /* 0x100d0f144 */
    uint64_t t_f148 = sub_1017d1eec(x0, x0, (x0 ^ (*(uint32_t *)(x0 + 0xc))) + (x0 & (*(uint32_t *)(x0 + 0xc))), a3, a4, a5);  /* 0x100d0f148 */
    uint64_t t_f14c = sub_100d0d77c(t_f148, x0, (x0 ^ (*(uint32_t *)(x0 + 0xc))) + (x0 & (*(uint32_t *)(x0 + 0xc))), a3, a4, a5);  /* 0x100d0f14c */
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
    uint64_t t_f18c = sub_100d0d77c(x0, x0, (x0 ^ (*(uint32_t *)(x0 + 0xc))) + (x0 & (*(uint32_t *)(x0 + 0xc))), a3, a4, a5);  /* 0x100d0f18c */
    /* 0x100d0f190: fmov s8, s0 */
    /* ldr w8, [x20 + 0xc] (untracked base) */
    uint64_t t_f19c = sub_100d0d77c(x0 + x0, x0, (x0 ^ (*(uint32_t *)(x0 + 0xc))) + (x0 & (*(uint32_t *)(x0 + 0xc))), a3, a4, a5);  /* 0x100d0f19c */
    /* 0x100d0f1a0: fmov s9, s0 */
    /* 0x100d0f1a4: fsub s0, s0, s8 */
    /* 0x100d0f1b0: fmul s0, s0, s1 */
    uint64_t t_f1b4 = sub_100defe00(t_f19c, x0, (x0 ^ (*(uint32_t *)(x0 + 0xc))) + (x0 & (*(uint32_t *)(x0 + 0xc))), a3, a4, a5);  /* 0x100d0f1b4 */
    /* ldr s0, [x19 + 0x28] (untracked base) */
    /* 0x100d0f1bc: fadd s0, s9, s0 */
    /* 0x100d0f1c0: fsub s0, s0, s10 */
    /* [x19 + 0x248] = x0; (untracked base) */  /* 0x100d0f1c4 */
    return t_f1b4;  /* 0x100d0f1e0 */
    uint64_t t_f1e4 = sub_1017d1b20(t_f1b4, x0, (x0 ^ (*(uint32_t *)(x0 + 0xc))) + (x0 & (*(uint32_t *)(x0 + 0xc))), a3, a4, a5);  /* 0x100d0f1e4 */
}

// ---- 0x100d0f1e8..0x100d0f970 (482 insns) ----
uint64_t sub_100d0f1e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x210];
    uint64_t t_f3bc;
    uint64_t t_f43c;
    uint64_t t_f448;
    uint64_t t_f54c;
    uint64_t t_f58c;
    uint64_t t_f608;
    uint64_t t_f67c;
    uint64_t t_f6b4;
    uint64_t t_f6dc;
    uint64_t t_f730;
    uint64_t t_f804;
    uint64_t t_f890;
    uint64_t t_f8d0;
    uint64_t t_f8f0;
    uint64_t t_f938;
    uint64_t t_f964;
    uint64_t t_f968;
    uint64_t t_f96c;
    uint64_t v19_f66c;
    uint64_t v20_f6e8;
    uint64_t v8_f5c8;
    uint64_t v8_f664;
    uint64_t v9_f660;
L_100d0f1e8:;
    *(uint64_t *)(frame + 0x1f4) = 0x101d93100;  /* 0x100d0f220 */
    /* ldr x8, [x25 + 0x1460] (untracked base) */
    *(uint8_t *)(x0 + 0xce) = 0x1;  /* 0x100d0f238 */
    *(uint64_t *)(frame + 0x1f0) = (x21 == 0x0 ? 1 : 0);  /* 0x100d0f248 */
    *(uint64_t *)(frame + 0x1c4) = 0x101d93110;  /* 0x100d0f260 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d898c0;  /* 0x100d0f264 */
    *(uint64_t *)(frame + 0x1b0) = 0x783;  /* 0x100d0f26c */
    *(uint64_t *)(frame + 0x1a4) = 0x101d93120;  /* 0x100d0f278 */
    *(uint64_t *)(frame + 0x194) = 0x101d898c0;  /* 0x100d0f27c */
    *(uint64_t *)(frame + 0x190) = 0x785;  /* 0x100d0f284 */
    *(uint64_t *)(frame + 0x184) = 0x101d93130;  /* 0x100d0f290 */
    *(uint64_t *)(frame + 0x174) = 0x101d93140;  /* 0x100d0f29c */
    *(uint64_t *)(frame + 0x164) = 0x101d93150;  /* 0x100d0f2a8 */
    *(uint64_t *)(frame + 0x154) = 0x101d898c0;  /* 0x100d0f2ac */
    *(uint64_t *)(frame + 0x150) = 0x78a;  /* 0x100d0f2b4 */
    *(uint64_t *)(frame + 0x144) = 0x101d93160;  /* 0x100d0f2c0 */
    *(uint64_t *)(frame + 0x134) = 0x101d93170;  /* 0x100d0f2cc */
    *(uint64_t *)(frame + 0x124) = 0x101d93180;  /* 0x100d0f2d8 */
    *(uint64_t *)(frame + 0x114) = 0x101d93190;  /* 0x100d0f2e4 */
    *(uint64_t *)(frame + 0x104) = 0x101d931a0;  /* 0x100d0f2f0 */
    *(uint64_t *)(frame + 0xf4) = 0x101d931b0;  /* 0x100d0f2fc */
    *(uint64_t *)(frame + 0xe4) = 0x101d931c0;  /* 0x100d0f308 */
    *(uint64_t *)(frame + 0xd4) = 0x101d931d0;  /* 0x100d0f314 */
    *(uint64_t *)(frame + 0xc4) = 0x101d898c0;  /* 0x100d0f318 */
    *(uint64_t *)(frame + 0xc0) = 0x794;  /* 0x100d0f320 */
    *(uint64_t *)(frame + 0xb4) = 0x101d898c0;  /* 0x100d0f324 */
    *(uint64_t *)(frame + 0xb0) = 0x794;  /* 0x100d0f328 */
    *(uint64_t *)(frame + 0xa4) = 0x101d898c0;  /* 0x100d0f32c */
    *(uint64_t *)(frame + 0xa0) = 0x795;  /* 0x100d0f334 */
    *(uint64_t *)(frame + 0x94) = 0x101d931e0;  /* 0x100d0f340 */
    *(uint64_t *)(frame + 0x84) = 0x101d931f0;  /* 0x100d0f34c */
    *(uint64_t *)(frame + 0x74) = 0x101d898c0;  /* 0x100d0f350 */
    *(uint64_t *)(frame + 0x70) = 0x798;  /* 0x100d0f358 */
    *(uint64_t *)(frame + 0x64) = 0x101d93200;  /* 0x100d0f364 */
    *(uint64_t *)(frame + 0x54) = 0x101d93210;  /* 0x100d0f370 */
    *(uint64_t *)(frame + 0x44) = 0x101d93220;  /* 0x100d0f37c */
    *(uint64_t *)(frame + 0x34) = 0x101d93230;  /* 0x100d0f388 */
    *(uint64_t *)(frame + 0x24) = 0x101d93240;  /* 0x100d0f394 */
    *(uint64_t *)(frame + 0x14) = 0x101d898c0;  /* 0x100d0f398 */
    *(uint64_t *)(frame + 0x10) = 0x7a1;  /* 0x100d0f3a0 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100d0f3a4 */
    *(uint64_t *)(frame + 0x0) = 0x7a2;  /* 0x100d0f3ac */
    if ((x21 == 0x0 ) goto L_100d0f964;  /* 0x100d0f3b4 */
    goto L_100d0f3b8;  /* 0x100d0f3b4 */
    uint64_t t_f3bc = sub_100df0438(a0, a1, a2, a3, a4, a5);  /* 0x100d0f3bc */
    /* ldr w8, [x21 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x1c0) = (x0 > 0x1 ? 1 : 0);  /* 0x100d0f3cc */
    if ((x0 > 0x1 ) goto L_100d0f43c;  /* 0x100d0f3dc */
    goto L_100d0f3e0;  /* 0x100d0f3dc */
    /* ldr w26, [x21 + 0x4] (untracked base) */
    /* ldr s0, [x21 + 0x20] (untracked base) */
    /* 0x100d0f3ec: fcmp s0, s1 */
    /* 0x100d0f3f0: fcsel s0, s0, s1, ge */
    /* [x21 + 0x20] = *(uint32_t *)((x0 + 0x1c8) + -0xac); (untracked base) */  /* 0x100d0f3f4 */
    *(uint64_t *)((x0 + 0x1c8) + -0xac) = *(uint32_t *)((x0 + 0x1c8) + -0xac);  /* 0x100d0f3f8 */
    *(uint64_t *)(frame + 0x1a0) = (x0 == (*(uint32_t *)((x0 + 0x1c8) + -0xac)) ? 1 : 0);  /* 0x100d0f404 */
    if ((x0 == (*(uint32_t *)((x0 + 0x1c8) + -0xac)) ) goto L_100d0f484;  /* 0x100d0f414 */
    goto L_100d0f418;  /* 0x100d0f414 */
    *(uint64_t *)(frame + 0x180) = ((x0 ^ (*(uint32_t *)((x0 + 0x1c8) + -0xac))) == x0 ? 1 : 0);  /* 0x100d0f428 */
    if (((x0 ^ (*(uint32_t *)((x0 + 0x1c8) + -0xac))) == x0 ) goto L_100d0f4b0;  /* 0x100d0f438 */
    goto L_100d0f8f8;  /* 0x100d0f438 */
    uint64_t t_f43c = sub_100dbebf0(t_f3bc, a1, a2, a3, a4, a5);  /* 0x100d0f43c */
    uint64_t t_f448 = sub_100c4c730(x21 + (*(uint32_t *)((x0 + 0x1c8) + -0xac)), *(uint64_t *)((x0 + 0x1c8) + 0x100), a2, a3, a4, a5);  /* 0x100d0f448 */
    /* ldr w26, [x21 + 0x4] (untracked base) */
    /* ldr s0, [x21 + 0x20] (untracked base) */
    /* 0x100d0f458: fcmp s0, s1 */
    /* 0x100d0f45c: fcsel s0, s0, s1, ge */
    /* [x21 + 0x20] = *(uint32_t *)((x0 + 0x1c8) + -0xac); (untracked base) */  /* 0x100d0f460 */
    *(uint64_t *)((x0 + 0x1c8) + -0xac) = *(uint32_t *)((x0 + 0x1c8) + -0xac);  /* 0x100d0f464 */
    *(uint64_t *)(frame + 0x1a0) = (x0 == (*(uint32_t *)((x0 + 0x1c8) + -0xac)) ? 1 : 0);  /* 0x100d0f470 */
    if ((x0 == (*(uint32_t *)((x0 + 0x1c8) + -0xac)) ) goto L_100d0f484;  /* 0x100d0f480 */
    goto L_100d0f418;  /* 0x100d0f480 */
    /* ldr s1, [x21 + 0x28] (untracked base) */
    *(uint64_t *)((x0 + 0x1c8) + -0x98) = x0;  /* 0x100d0f48c */
    *(uint64_t *)(frame + 0x180) = ((x0 ^ x0) == x0 ? 1 : 0);  /* 0x100d0f49c */
    if (((x0 ^ x0) == x0 ) goto L_100d0f4b0;  /* 0x100d0f4ac */
    goto L_100d0f8f8;  /* 0x100d0f4ac */
    *(uint64_t *)(frame + 0x170) = *(uint8_t *)((x0 + 0x1c8) + -0xf7);  /* 0x100d0f4b8 */
    goto *(dispatch_101d93140[*(uint8_t *)((x0 + 0x1c8) + -0xf7)]);  /* table 101d93140, 64 entries; first: 0x100d0f4cc, 0x100d0f8f8, 0x100d0f8f8, 0x100d0f50c, 0x100d0f75c, 0x100d0f8f8 ... */  /* 0x100d0f4c8 */
    /* ldr s1, [x21 + 0x24] (untracked base) */
    /* 0x100d0f4d8: fcmp s1, s2 */
    /* 0x100d0f4dc: fcsel s8, s1, s2, ge */
    /* 0x100d0f4e4: fcmp s0, s1 */
    /* 0x100d0f4e8: fcsel s9, s0, s1, mi */
    /* ldr w9, [x21 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x160) = (x0 > (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) ? 1 : 0);  /* 0x100d0f4f8 */
    if ((x0 > (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) ) goto L_100d0f50c;  /* 0x100d0f508 */
    goto L_100d0f8f8;  /* 0x100d0f508 */
    /* 0x100d0f510: fmov s0, #1.00000000 */
    /* 0x100d0f514: fadd s10, s8, s0 */
    /* ldrsw x8, [x21 + 0x60] (untracked base) */
    *(uint64_t *)(frame + 0x130) = ((*(uint32_t *)((x0 + 0x1c8) + 0xa4)) < x0 ? 1 : 0);  /* 0x100d0f52c */
    if (((*(uint32_t *)((x0 + 0x1c8) + 0xa4)) < x0 ) goto L_100d0f540;  /* 0x100d0f53c */
    goto L_100d0f730;  /* 0x100d0f53c */
    uint64_t t_f54c = sub_100d0d77c(*(uint32_t *)((x0 + 0x1c8) + 0xa4), *(uint64_t *)((x0 + 0x1c8) + 0x100), a2, a3, a4, a5);  /* 0x100d0f54c */
    /* 0x100d0f550: fadd s11, s11, s0 */
    /* ldr w23, [x210] (untracked base) */
    /* ldr s0, [x25 + 0x1160] (untracked base) */
    /* 0x100d0f55c: fmov s1, #4.00000000 */
    /* 0x100d0f560: fmul s0, s0, s1 */
    /* 0x100d0f564: fcvtzs s0, s0 */
    /* 0x100d0f568: scvtf s0, s0 */
    /* 0x100d0f56c: fsub s1, s11, s0 */
    *(uint64_t *)(frame + 0x1e0) = x0;  /* 0x100d0f570 */
    *(uint64_t *)(frame + 0x1e8) = x0;  /* 0x100d0f570 */
    /* 0x100d0f574: fadd s0, s11, s0 */
    *(uint64_t *)(frame + 0x1e8) = x0;  /* 0x100d0f578 */
    *(uint64_t *)(frame + 0x1f0) = x0;  /* 0x100d0f578 */
    uint64_t t_f58c = sub_100dc9c3c(fp - x0, (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) + x0, x0, x0, a4, a5);  /* 0x100d0f58c */
    *(uint64_t *)(frame + 0x120) = t_f58c;  /* 0x100d0f590 */
    goto *(dispatch_101d93180[t_f58c]);  /* table 101d93180, 64 entries; first: 0x100d0f5a4, 0x100d0f5d4, 0x100d0f6a0, 0x100d0f5f4, 0x100d0f624, 0x100d0f678 ... */  /* 0x100d0f5a0 */
    /* ldrsw x8, [x21 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)((x0 + 0x1c8) + 0xa4)) ^ x0 + (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) & x0 < x0 ? 1 : 0);  /* 0x100d0f5c0 */
    uint64_t v8_f5c8 = dispatch_table_101d931e0[((*(uint32_t *)((x0 + 0x1c8) + 0xa4)) ^ x0 + (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) & x0 < x0 ? 1 : 0)];  /* 0x100d0f5c8 */
    goto *(v8_f5c8);  /* unresolved indirect jump */  /* 0x100d0f5d0 */
    *(uint64_t *)(frame + 0x1de) = 0;  /* 0x100d0f5dc */
    *(uint64_t *)(frame + 0x110) = (x0 == x0 ? 1 : 0);  /* 0x100d0f5e0 */
    if ((x0 == x0 ) goto L_100d0f5f4;  /* 0x100d0f5f0 */
    goto L_100d0f6a0;  /* 0x100d0f5f0 */
    uint64_t t_f608 = sub_100d1131c(fp - x0, (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) ^ x0 + (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) & x0 + x0, fp - x0, fp - x0, x0, a5);  /* 0x100d0f608 */
    *(uint64_t *)(frame + 0x100) = *(uint8_t *)(frame + 0x1df);  /* 0x100d0f610 */
    goto *(dispatch_101d931a0[*(uint8_t *)(frame + 0x1df)]);  /* table 101d931a0, 64 entries; first: 0x100d0f624, 0x100d0f678, 0x100d0f63c, 0x100d0f678, 0x100d0f6a0, 0x100d0f650 ... */  /* 0x100d0f620 */
    *(uint64_t *)(frame + 0xf0) = 0;  /* 0x100d0f628 */
    goto L_100d0f63c;  /* dispatch[0] */  /* 0x100d0f638 */
    *(uint64_t *)(frame + 0xd0) = 0;  /* 0x100d0f63c */
    goto L_100d0f6a0;  /* dispatch[0] */  /* 0x100d0f64c */
    uint64_t v9_f660 = (*(uint32_t *)((*(uint32_t *)((x0 + 0x1c8) + 0xa4)) ^ x0 + (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) & x0 madd x0 + 0x8)) | x0;  /* 0x100d0f660 */
    uint64_t v8_f664 = (*(uint32_t *)((*(uint32_t *)((x0 + 0x1c8) + 0xa4)) ^ x0 + (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) & x0 madd x0 + 0x8)) + v9_f660;  /* 0x100d0f664 */
    uint64_t v19_f66c = (v8_f664 == x0 ? (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) ^ x0 + (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) & x0 : *(uint32_t *)((x0 + 0x1c8) + 0xa4));  /* 0x100d0f66c */
    goto L_100d0f6b0;  /* 0x100d0f674 */
L_100d0f678:;
    uint64_t t_f67c = sub_100dedaf0(x0, (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) ^ x0 + (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) & x0 + x0, fp - x0, fp - x0, x0, a5);  /* 0x100d0f67c */
    *(uint64_t *)(frame + 0xe0) = 0 & x0;  /* 0x100d0f688 */
    goto *(dispatch_101d931c0[0 & x0]);  /* table 101d931c0, 64 entries; first: 0x100d0f6a0, 0x100d0f650, 0x100d0f6a0, 0x100d0f650, 0x100d0f734, 0x100d0f710 ... */  /* 0x100d0f69c */
L_100d0f6b0:;
    /* 0x100d0f6b0: fmov s0, #1.00000000 */
    uint64_t t_f6b4 = sub_100d89ffc(x0 cinc x0, (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) ^ x0 + (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) & x0 + x0, fp - x0, fp - x0, x0, a5);  /* 0x100d0f6b4 */
    /* 0x100d0f6bc: fcvtzs s0, s11 */
    /* 0x100d0f6c4: scvtf s0, s0 */
    *(uint64_t *)(frame + 0x1d4) = x0;  /* 0x100d0f6c8 */
    *(uint64_t *)(frame + 0x1dc) = x0;  /* 0x100d0f6c8 */
    *(uint64_t *)(frame + 0x1cc) = x0;  /* 0x100d0f6cc */
    *(uint64_t *)(frame + 0x1d4) = x0;  /* 0x100d0f6cc */
    /* 0x100d0f6d8: fmov s0, #1.00000000 */
    uint64_t t_f6dc = sub_100c53b8c(*(uint64_t *)((x0 + 0x1c8) + 0x100), fp - x0, fp - x0, t_f6b4, x0, a5);  /* 0x100d0f6dc */
    uint64_t v20_f6e8 = (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) ^ x0 + (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) & x0 ^ x0 + (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) ^ x0 + (*(uint32_t *)((x0 + 0x1c8) + 0xa4)) & x0 & x0;  /* 0x100d0f6e8 */
    /* ldrsw x8, [x21 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x90) = (v20_f6e8 < x0 ? 1 : 0);  /* 0x100d0f6fc */
    if ((v20_f6e8 < x0 ) goto L_100d0f710;  /* 0x100d0f70c */
    goto L_100d0f734;  /* 0x100d0f70c */
    /* ldrsw x8, [x21 + 0x60] (untracked base) */
    *(uint64_t *)(frame + 0x130) = (v20_f6e8 < x0 ? 1 : 0);  /* 0x100d0f71c */
    if ((v20_f6e8 < x0 ) goto L_100d0f540;  /* 0x100d0f72c */
    goto L_100d0f730;  /* 0x100d0f72c */
    uint64_t t_f730 = sub_1017d23c0(t_f6dc, fp - x0, fp - x0, t_f6b4, x0, a5);  /* 0x100d0f730 */
    *(uint64_t *)(frame + 0x140) = (v19_f66c == x0 ? 1 : 0);  /* 0x100d0f740 */
    if ((v19_f66c == x0 ) goto L_100d0f8f8;  /* 0x100d0f758 */
    goto L_100d0f75c;  /* 0x100d0f758 */
    /* ldrb w8, [x21 + 0x9] (untracked base) */
    *(uint64_t *)(frame + 0x80) = (0x101d93170 < x0 ? 1 : 0) | x0 & x0;  /* 0x100d0f770 */
    goto *(dispatch_101d931f0[(0x101d93170 < x0 ? 1 : 0) | x0 & x0]);  /* table 101d931f0, 64 entries; first: 0x100d0f788, 0x100d0f808, 0x100d0f804, 0x100d0f7b0, 0x100d0f7e4, 0x100d0f808 ... */  /* 0x100d0f784 */
    /* ldrsw x10, [x21 + 0x60] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (0 < x0 ? 1 : 0);  /* 0x100d0f79c */
    if ((0 < x0 ) goto L_100d0f7b0;  /* 0x100d0f7ac */
    goto L_100d0f804;  /* 0x100d0f7ac */
    /* ldr x10, [x21 + 0x68] (untracked base) */
    *(uint64_t *)((x0 madd x0) + 0x4) = *(uint32_t *)(x0 madd x0);  /* 0x100d0f7c0 */
    *(uint64_t *)(frame + 0x50) = ((x0 + (*(uint32_t *)(x0 madd x0))) == (x0 + 0x101d93170) ? 1 : 0);  /* 0x100d0f7d0 */
    if (((x0 + (*(uint32_t *)(x0 madd x0))) == (x0 + 0x101d93170) ) goto L_100d0f808;  /* 0x100d0f7e0 */
    goto L_100d0f7e4;  /* 0x100d0f7e0 */
    /* ldrsw x10, [x21 + 0x60] (untracked base) */
    *(uint64_t *)(frame + 0x60) = ((x0 + (*(uint32_t *)(x0 madd x0))) < x0 ? 1 : 0);  /* 0x100d0f7f0 */
    if (((x0 + (*(uint32_t *)(x0 madd x0))) < x0 ) goto L_100d0f7b0;  /* 0x100d0f800 */
    goto L_100d0f804;  /* 0x100d0f800 */
    uint64_t t_f804 = sub_1017d27a4(t_f730, fp - x0, fp - x0, t_f6b4, x0, a5);  /* 0x100d0f804 */
    /* [x21 + 0x9] = *(uint32_t *)(x0 madd x0); (untracked base) */  /* 0x100d0f80c */
    *(uint64_t *)(frame + 0x40) = (v19_f66c < (*(uint32_t *)(x0 madd x0)) ? 1 : 0);  /* 0x100d0f820 */
    if ((v19_f66c < (*(uint32_t *)(x0 madd x0)) ) goto L_100d0f968;  /* 0x100d0f830 */
    goto L_100d0f834;  /* 0x100d0f830 */
    /* ldr w10, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(v20_f6e8 + 0x14d4)) == (x0 + v19_f66c) ? 1 : 0);  /* 0x100d0f848 */
    if (((*(uint32_t *)(v20_f6e8 + 0x14d4)) == (x0 + v19_f66c) ) goto L_100d0f85c;  /* 0x100d0f858 */
    goto L_100d0f96c;  /* 0x100d0f858 */
    /* 0x100d0f864: fsub s0, s0, s1 */
    /* 0x100d0f86c: fmov s2, #4.00000000 */
    /* 0x100d0f870: fmul s1, s1, s2 */
    /* 0x100d0f874: fcvtzs s1, s1 */
    /* 0x100d0f878: scvtf s1, s1 */
    /* 0x100d0f87c: fadd s0, s0, s1 */
    /* 0x100d0f884: fsub s8, s0, s1 */
    uint64_t t_f890 = sub_100d0d77c(v19_f66c + v19_f66c, fp - x0, fp - x0, t_f6b4, x0, a5);  /* 0x100d0f890 */
    /* 0x100d0f898: fadd s0, s0, s1 */
    /* 0x100d0f89c: fcmp s8, s0 */
    /* 0x100d0f8a0: fcsel s8, s8, s0, ge */
    /* ldr w8, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x20) = ((x0 | (*(uint32_t *)(v20_f6e8 + 0xcc0))) == (*(uint32_t *)(v20_f6e8 + 0xcc0)) ? 1 : 0);  /* 0x100d0f8b8 */
    if (((x0 | (*(uint32_t *)(v20_f6e8 + 0xcc0))) == (*(uint32_t *)(v20_f6e8 + 0xcc0)) ) goto L_100d0f8e8;  /* 0x100d0f8c8 */
    goto L_100d0f8cc;  /* 0x100d0f8c8 */
    uint64_t t_f8d0 = sub_100d0d77c(v19_f66c + (*(uint32_t *)(v20_f6e8 + 0xcc0)), fp - x0, fp - x0, t_f6b4, x0, a5);  /* 0x100d0f8d0 */
    /* 0x100d0f8d8: fsub s0, s0, s1 */
    /* 0x100d0f8dc: fcmp s8, s0 */
    /* 0x100d0f8e0: fcsel s8, s8, s0, mi */
L_100d0f8e8:;
    /* 0x100d0f8ec: fmov s0, s8 */
    uint64_t t_f8f0 = sub_100d0da10(v19_f66c, fp - x0, fp - x0, t_f6b4, x0, a5);  /* 0x100d0f8f0 */
    /* [x21 + 0x9] = *(uint32_t *)(v20_f6e8 + 0xcc0); (untracked base) */  /* 0x100d0f8f8 */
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
    uint64_t t_f938 = sub_100df6c58(t_f8f0, fp - x0, fp - x0, t_f6b4, x0, a5);  /* 0x100d0f938 */
    return t_f938;  /* 0x100d0f960 */
    uint64_t t_f964 = sub_1017d3870(t_f938, fp - x0, fp - x0, t_f6b4, x0, a5);  /* 0x100d0f964 */
    uint64_t t_f968 = sub_1017d3344(t_f964, fp - x0, fp - x0, t_f6b4, x0, a5);  /* 0x100d0f968 */
    uint64_t t_f96c = sub_1017d2b74(t_f968, fp - x0, fp - x0, t_f6b4, x0, a5);  /* 0x100d0f96c */
}

// ---- 0x100d0f970..0x100d0fb04 (101 insns) ----
uint64_t sub_100d0f970(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_fa80;
    uint64_t t_fb00;
    uint64_t v8_fa68;
    uint64_t v9_fa34;
    uint64_t v9_fa54;
L_100d0f970:;
    *(uint64_t *)(frame + 0x64) = 0x101d93250;  /* 0x100d0f998 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d0f9a8 */
    *(uint64_t *)(frame + 0x60) = (a0 < 0x1 ? 1 : 0);  /* 0x100d0f9b4 */
    *(uint64_t *)(frame + 0x54) = 0x101d93260;  /* 0x100d0f9c4 */
    *(uint64_t *)(frame + 0x44) = 0x101d93270;  /* 0x100d0f9d0 */
    *(uint64_t *)(frame + 0x34) = 0x101d93280;  /* 0x100d0f9dc */
    *(uint64_t *)(frame + 0x24) = 0x101d898c0;  /* 0x100d0f9e8 */
    *(uint64_t *)(frame + 0x20) = 0x7a8;  /* 0x100d0f9f0 */
    *(uint64_t *)(frame + 0x14) = 0x101d93290;  /* 0x100d0f9fc */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100d0fa00 */
    *(uint64_t *)(frame + 0x0) = 0x7aa;  /* 0x100d0fa08 */
    if ((a0 < 0x1 ) goto L_100d0fb00;  /* 0x100d0fa10 */
    goto L_100d0fa14;  /* 0x100d0fa10 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) == 0x0 ? 1 : 0);  /* 0x100d0fa2c */
    uint64_t v9_fa34 = dispatch_table_101d93260[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) == 0x0 ? 1 : 0)];  /* 0x100d0fa34 */
    goto *(v9_fa34);  /* unresolved indirect jump */  /* 0x100d0fa3c */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x10)) == a0 ? 1 : 0);  /* 0x100d0fa4c */
    uint64_t v9_fa54 = dispatch_table_101d93270[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x10)) == a0 ? 1 : 0)];  /* 0x100d0fa54 */
    goto *(v9_fa54);  /* unresolved indirect jump */  /* 0x100d0fa5c */
    uint64_t v8_fa68 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c8)) + 0x4)) == (a2 ^ 0x1) ? 1 : 0);  /* 0x100d0fa68 */
    *(uint64_t *)(frame + 0x30) = v8_fa68;  /* 0x100d0fa6c */
    goto *(dispatch_101d93280[v8_fa68]);  /* table 101d93280, 64 entries; first: 0x100d0fa80, 0x100d0faa0, 0x100d0fad0, 0x100d0faa0, 0x100d0fb6c, 0x100d0fbdc ... */  /* 0x100d0fa7c */
    uint64_t t_fa80 = sub_100d0f1e8(a0, a1, a2, a3, a4, a5);  /* 0x100d0fa80 */
    *(uint64_t *)(frame + 0x10) = (a0 == 0x1 ? 1 : 0);  /* 0x100d0fa8c */
    if ((a0 == 0x1 ) goto L_100d0faa0;  /* 0x100d0fa9c */
    goto L_100d0fad0;  /* 0x100d0fa9c */
    return t_fa80;  /* 0x100d0fab0 */
    *(uint64_t *)(frame + 0xb0) = (a0 == 0x1 ? 1 : 0);  /* 0x100d0fabc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb4)) + (a0 == 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d0facc */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d0fafc;  /* 0x100d0faf4 */
L_100d0faf8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d0faf8 */
L_100d0fafc:;
    goto L_100d0e6f8;  /* 0x100d0fafc */
L_100d0fb00:;
    uint64_t t_fb00 = sub_1017d3cbc(a1, a0, a2 ^ 0x1, a3, a4, a5);  /* 0x100d0fb00 */
}

// ---- 0x100d0fb04..0x100d0fbe4 (56 insns) ----
uint64_t sub_100d0fb04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_fbdc;
    uint64_t t_fbe0;
L_100d0fb04:;
    *(uint64_t *)(frame + 0x34) = 0x101d932a0;  /* 0x100d0fb1c */
    /* 0x100d0fb28: ccmp w9, w1, #4, ge */
    *(uint64_t *)(frame + 0x30) = (a1 <= 0x0 ? 1 : 0);  /* 0x100d0fb34 */
    *(uint64_t *)(frame + 0x24) = 0x101d932b0;  /* 0x100d0fb40 */
    *(uint64_t *)(frame + 0x14) = 0x101d932c0;  /* 0x100d0fb4c */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100d0fb58 */
    *(uint64_t *)(frame + 0x0) = 0x7b0;  /* 0x100d0fb60 */
    if ((a1 <= 0x0 ) goto L_100d0fbdc;  /* 0x100d0fb68 */
    goto L_100d0fb6c;  /* 0x100d0fb68 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + a1 + 0x8)) == (-1) ? 1 : 0);  /* 0x100d0fb84 */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + a1 + 0x8)) == (-1) ) goto L_100d0fbcc;  /* 0x100d0fb94 */
    goto L_100d0fb98;  /* 0x100d0fb94 */
    /* 0x100d0fba0: ccmp w9, w8, #4, ge */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + a1 + 0x8)) <= 0x0 ? 1 : 0);  /* 0x100d0fba8 */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x18)) + a1 + 0x8)) <= 0x0 ) goto L_100d0fbe0;  /* 0x100d0fbb8 */
    goto L_100d0fbbc;  /* 0x100d0fbb8 */
    /* 0x100d0fbc4: umaddl x0, w8, w10, x9 */
    goto L_100d0fbd0;  /* 0x100d0fbc8 */
L_100d0fbcc:;
L_100d0fbd0:;
    return 0x0;  /* 0x100d0fbd8 */
    uint64_t t_fbdc = sub_1017d44a4(0x0, a1, a2, a3, a4, a5);  /* 0x100d0fbdc */
    uint64_t t_fbe0 = sub_1017d40f4(t_fbdc, a1, a2, a3, a4, a5);  /* 0x100d0fbe0 */
}

// ---- 0x100d0fbe4..0x100d0fcb4 (52 insns) ----
uint64_t sub_100d0fbe4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_fc5c;
    uint64_t t_fc8c;
    uint64_t t_fc94;
L_100d0fbe4:;
    *(uint64_t *)(frame + 0x34) = 0x101d932d0;  /* 0x100d0fc04 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0x4)) < a1 ? 1 : 0);  /* 0x100d0fc18 */
    *(uint64_t *)(frame + 0x24) = 0x101d932e0;  /* 0x100d0fc24 */
    *(uint64_t *)(frame + 0x14) = 0x101d898c0;  /* 0x100d0fc30 */
    *(uint64_t *)(frame + 0x10) = 0x7b3;  /* 0x100d0fc38 */
    *(uint64_t *)(frame + 0x4) = 0x101d898c0;  /* 0x100d0fc3c */
    *(uint64_t *)(frame + 0x0) = 0x7b4;  /* 0x100d0fc44 */
    if (((*(uint32_t *)(a0 + 0x4)) < a1 ) goto L_100d0fc50;  /* 0x100d0fc4c */
    goto L_100d0fca0;  /* 0x100d0fc4c */
    uint64_t t_fc5c = sub_100d7dc8c(a1, a1, a2, a3, a4, a5);  /* 0x100d0fc5c */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d0fc70 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d0fc98;  /* 0x100d0fc80 */
    goto L_100d0fc84;  /* 0x100d0fc80 */
    uint64_t t_fc8c = (uint64_t)_memcpy(t_fc5c, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0));  /* 0x100d0fc8c */
    uint64_t t_fc94 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100d0fc94 */
    *(uint64_t *)(a0 + 0x4) = a1;  /* 0x100d0fc9c */
    return t_fc94;  /* 0x100d0fcb0 */
}

// ---- 0x100d0fcb4..0x100d0ff98 (185 insns) ----
uint64_t sub_100d0fcb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_fef0;
    uint64_t t_ff28;
    uint64_t t_ff30;
    uint64_t t_ff8c;
    uint64_t t_ff90;
    uint64_t t_ff94;
    uint64_t v10_fdd4;
    uint64_t v8_fdf0;
L_100d0fcb4:;
    *(uint64_t *)(frame + 0xa4) = 0x101d932f0;  /* 0x100d0fce0 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d0fcf4 */
    *(uint64_t *)(frame + 0x94) = 0x101d93300;  /* 0x100d0fd04 */
    *(uint64_t *)(frame + 0x84) = 0x101d93310;  /* 0x100d0fd10 */
    *(uint64_t *)(frame + 0x74) = 0x101d898c0;  /* 0x100d0fd1c */
    *(uint64_t *)(frame + 0x70) = 0x7b8;  /* 0x100d0fd24 */
    *(uint64_t *)(frame + 0x64) = 0x101d93320;  /* 0x100d0fd30 */
    *(uint64_t *)(frame + 0x54) = 0x101d898c0;  /* 0x100d0fd34 */
    *(uint64_t *)(frame + 0x50) = 0x7ba;  /* 0x100d0fd3c */
    *(uint64_t *)(frame + 0x44) = 0x101d898c0;  /* 0x100d0fd40 */
    *(uint64_t *)(frame + 0x40) = 0x7be;  /* 0x100d0fd48 */
    *(uint64_t *)(frame + 0x34) = 0x101d93330;  /* 0x100d0fd54 */
    *(uint64_t *)(frame + 0x24) = 0x101d898c0;  /* 0x100d0fd58 */
    *(uint64_t *)(frame + 0x20) = 0x7c0;  /* 0x100d0fd60 */
    *(uint64_t *)(frame + 0x14) = 0x101d93340;  /* 0x100d0fd6c */
    *(uint64_t *)(frame + 0x4) = 0x101d93350;  /* 0x100d0fd78 */
    if (((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(a0)) ) goto L_100d0fdbc;  /* 0x100d0fd80 */
    goto L_100d0fd84;  /* 0x100d0fd80 */
    /* 0x100d0fd88: ccmp w9, w21, #4, ge */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0x20)) <= 0x0 ? 1 : 0);  /* 0x100d0fd90 */
    if (((*(uint32_t *)(a0 + 0x20)) <= 0x0 ) goto L_100d0ff94;  /* 0x100d0fda0 */
    goto L_100d0fda4;  /* 0x100d0fda0 */
    /* 0x100d0fdac: umull x9, w21, w9 */
    *(uint64_t *)(a0 + 0x20) = *(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + 0x250);  /* 0x100d0fdb4 */
    goto L_100d0fe3c;  /* 0x100d0fdb8 */
L_100d0fdbc:;
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(a0 + 0x4)) > (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100d0fdcc */
    uint64_t v10_fdd4 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + 0x250)) + 0x10)) + ((*(uint32_t *)(a0 + 0x4)) > (*(uint32_t *)(a0 + 0x20)) ? 1 : 0));  /* 0x100d0fdd4 */
    goto *(v10_fdd4);  /* unresolved indirect jump */  /* 0x100d0fddc */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(a0 + 0x4)) == 0x0 ? 1 : 0);  /* 0x100d0fde8 */
    uint64_t v8_fdf0 = *(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + 0x250))) + ((*(uint32_t *)(a0 + 0x4)) == 0x0 ? 1 : 0));  /* 0x100d0fdf0 */
    goto *(v8_fdf0);  /* unresolved indirect jump */  /* 0x100d0fdf8 */
    goto L_100d0fec0;  /* 0x100d0fe18 */
L_100d0fe1c:;
    *(uint64_t *)(a0) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d0fe1c */
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d0fe20 */
    *(uint64_t *)(frame + 0x10) = (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f;  /* 0x100d0fe28 */
    goto *(dispatch_101d93340[(*(uint32_t *)(a0 + 0x20)) ubfx 0x1f]);  /* table 101d93340, 64 entries; first: 0x100d0fe3c, 0x100d0ff8c, 0x100d0ff90, 0x100d0fe98, 0x100d0ffe8, 0x100d10080 ... */  /* 0x100d0fe38 */
L_100d0fe3c:;
    /* 0x100d0fe44: umaddl x20, w21, w9, x8 */
    _bzero(x20, 0x250);  /* 0x100d0fe50 */
    /* [x20 + 0x68] = -1; (untracked base) */  /* 0x100d0fe58 */
    *(uint64_t *)(a0 + 0x24) = (*(uint32_t *)(a0 + 0x24)) - 0xbc089724 + 0x1 + 0xbc089724;  /* 0x100d0fe74 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)(a0)) > (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100d0fe84 */
    if (((*(uint32_t *)(a0)) > (*(uint32_t *)(a0 + 0x20)) ) goto L_100d0fe98;  /* 0x100d0fe94 */
    goto L_100d0ff90;  /* 0x100d0fe94 */
    /* 0x100d0fea0: umaddl x0, w21, w9, x8 */
    return 0;  /* 0x100d0feb8 */
L_100d0fec0:;
    /* 0x100d0fee0: smull x8, w8, w10 */
    /* 0x100d0feec: smaddl x0, w9, w10, x8 */
    uint64_t t_fef0 = sub_100d7dc8c(0, 0x250, a2, a3, a4, a5);  /* 0x100d0fef0 */
    *(uint64_t *)(frame + 0x150) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d0ff04 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d0ff14 */
    /* 0x100d0ff20: smull x2, w8, w9 */
    uint64_t t_ff28 = (uint64_t)_memcpy(t_fef0, *(uint64_t *)(a0 + 0x8), a2);  /* 0x100d0ff28 */
    uint64_t t_ff30 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d0ff30 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d0ff40 */
    *(uint64_t *)(a0 + 0x8) = (0x8 > (*(uint32_t *)(a0 + 0x20)) + 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x20)) + 0x1);  /* 0x100d0ff40 */
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d0ff44 */
    *(uint64_t *)(frame + 0x100) = (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f;  /* 0x100d0ff4c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f));  /* unresolved indirect jump */  /* 0x100d0ff5c */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d0ff6c */
    *(uint64_t *)(a0 + 0x8) = (0x8 > (*(uint32_t *)(a0 + 0x20)) + 0x1 ? 0x8 : (*(uint32_t *)(a0 + 0x20)) + 0x1);  /* 0x100d0ff6c */
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d0ff70 */
    *(uint64_t *)(frame + 0x100) = (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f;  /* 0x100d0ff78 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + (*(uint32_t *)(a0 + 0x20)) ubfx 0x1f));  /* unresolved indirect jump */  /* 0x100d0ff88 */
    uint64_t t_ff8c = sub_1017d502c(t_ff30, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d0ff8c */
    uint64_t t_ff90 = sub_1017d4c5c(t_ff8c, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d0ff90 */
    uint64_t t_ff94 = sub_1017d4884(t_ff90, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d0ff94 */
}

// ---- 0x100d0ff98..0x100d10088 (60 insns) ----
uint64_t sub_100d0ff98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_0;
    uint64_t t_4c;
    uint64_t t_80;
    uint64_t t_84;
L_100d0ff98:;
    *(uint64_t *)(frame + 0x14) = 0x101d93360;  /* 0x100d0ffb8 */
    /* 0x100d0ffc4: ccmp w9, w2, #4, ge */
    *(uint64_t *)(frame + 0x10) = (a2 <= 0x0 ? 1 : 0);  /* 0x100d0ffcc */
    *(uint64_t *)(frame + 0x4) = 0x101d93370;  /* 0x100d0ffdc */
    if ((a2 <= 0x0 ) goto L_100d10080;  /* 0x100d0ffe4 */
    goto L_100d0ffe8;  /* 0x100d0ffe4 */
    /* 0x100d0fffc: umaddl x0, w2, w9, x8 */
    uint64_t t_0 = sub_100d10088(a0, a1, a2, a3, a4, a5);  /* 0x100d10000 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)(a0)) > a2 ? 1 : 0);  /* 0x100d10010 */
    if (((*(uint32_t *)(a0)) > a2 ) goto L_100d10024;  /* 0x100d10020 */
    goto L_100d10084;  /* 0x100d10020 */
    /* 0x100d10034: umull x8, w8, w11 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x8) + a2) = *(uint32_t *)(a0 + 0x20);  /* 0x100d10038 */
    *(uint64_t *)(a0 + 0x20) = a2;  /* 0x100d1003c */
    uint64_t t_4c = sub_100d843f0(a0 + 0x10, a1, -1, a3, a4, a5);  /* 0x100d1004c */
    *(uint64_t *)(a0 + 0x24) = *(uint32_t *)(a0 + 0x24) + 0x1b3a67a24;  /* 0x100d10068 */
    return t_4c;  /* 0x100d1007c */
    uint64_t t_80 = sub_1017d577c(t_4c, a1, -1, a3, a4, a5);  /* 0x100d10080 */
    uint64_t t_84 = sub_1017d53c0(t_80, a1, -1, a3, a4, a5);  /* 0x100d10084 */
}
