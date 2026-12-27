// C / non-method helpers around 0x100fe0000 (31 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100fe0418..0x100fe05cc (109 insns) ----
uint64_t sub_100fe0418(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t r_45c;
    uint64_t t_464;
L_100fe0418:;
    *(uint64_t *)(frame + 0x24) = 0x101e774e8;  /* 0x100fe0448 */
    id r_45c = [0x400800000000023a mainScreen:a2];  /* 0x100fe045c */
    uint64_t t_464 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_45c);  /* 0x100fe0464 */
    *(uint64_t *)(frame + 0x14) = 0x101e774f8;  /* 0x100fe047c */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100fe0488 */
    *(uint64_t *)(frame + 0x0) = 0x426b;  /* 0x100fe0490 */
    [t_464 bounds:a2];  /* 0x100fe0494 */
    /* 0x100fe0498: fmov d8, d0 */
    /* 0x100fe049c: fmov d9, d1 */
    /* 0x100fe04a0: fmov d10, d2 */
    /* 0x100fe04a4: fmov d11, d3 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x100fe0508 */
    goto L_100fe051c;  /* dispatch[1] */  /* 0x100fe0518 */
    _objc_release(t_464);  /* 0x100fe0530 */
    _objc_release(t_464);  /* 0x100fe0580 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x100fe0584 */
    goto L_100fe0598;  /* dispatch[1] */  /* 0x100fe0594 */
    return 0;  /* 0x100fe05b4 */
    _objc_release(t_464);  /* 0x100fe05c0 */
    __Unwind_Resume(0, @selector(bounds), a2);  /* 0x100fe05c8 */
}

// ---- 0x100fe05cc..0x100fe0898 (179 insns) ----
uint64_t sub_100fe05cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_748;
    uint64_t t_7a0;
    uint64_t v8_714;
L_100fe05cc:;
    *(uint64_t *)(frame + 0x74) = 0x101e77508;  /* 0x100fe05ec */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x100fe0638 */
    *(uint64_t *)(frame + 0x64) = 0x101e77518;  /* 0x100fe0648 */
    *(uint64_t *)(frame + 0x54) = 0x101e77528;  /* 0x100fe0654 */
    *(uint64_t *)(frame + 0x44) = 0x101e77538;  /* 0x100fe0660 */
    *(uint64_t *)(frame + 0x34) = 0x101e77548;  /* 0x100fe066c */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x100fe0678 */
    *(uint64_t *)(frame + 0x20) = 0x4274;  /* 0x100fe0680 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x100fe068c */
    *(uint64_t *)(frame + 0x10) = 0x426f;  /* 0x100fe0694 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100fe0698 */
    *(uint64_t *)(frame + 0x0) = 0x4272;  /* 0x100fe06a0 */
    goto L_100fe07e8;  /* dispatch[1] */  /* 0x100fe06b0 */
    uint64_t v8_714 = (0xe2060f05 & ~ 0x1ab545056) | (0x1ab545056 & ~ 0xe2060f05) ^ 0x6754f1da | ~ (0x1ab545056 | ~ 0x8552fedf) + 0x6be55be7 - (0xe2060f05 & ~ 0x1ab545056) | (0x1ab545056 & ~ 0xe2060f05) ^ 0x6754f1da | ~ (0x1ab545056 | ~ 0x8552fedf) & 0x6be55be7;  /* 0x100fe0714 */
    *(uint64_t *)(frame + 0x40) = ((v8_714 | 0x371d7eb) == 0xafdc03e ? 1 : 0);  /* 0x100fe0734 */
    if (((v8_714 | 0x371d7eb) == 0xafdc03e ) goto L_100fe0748;  /* 0x100fe0744 */
    goto L_100fe074c;  /* 0x100fe0744 */
    uint64_t t_748 = sub_10100f070(a0, a1, a2, a3, a4, a5);  /* 0x100fe0748 */
    uint64_t t_7a0 = sub_10100f070(t_748, a1, a2, a3, a4, a5);  /* 0x100fe07a0 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x100fe07a4 */
    goto L_100fe07b8;  /* dispatch[1] */  /* 0x100fe07b4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100fe07dc;  /* 0x100fe07d4 */
L_100fe07d8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100fe07d8 */
L_100fe07dc:;
    goto L_1018dad64;  /* 0x100fe07dc */
L_100fe07e0:;
    _objc_autoreleasePoolPush(x19, a1, a2);  /* 0x100fe07e0 */
    /* 0x100fe07e4: ldarb wzr, [x21] */
    /* 0x100fe081c: umull x8, w8, w9 */
    _objc_autoreleasePoolPush(0, a1, a2);  /* 0x100fe085c */
    /* 0x100fe0860: ldarb w8, [x21] */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x100fe0864 */
    goto L_100fe0878;  /* dispatch[0] */  /* 0x100fe0874 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x100fe0880 */
    goto L_100fe06b4;  /* dispatch[1] */  /* 0x100fe0894 */
}

// ---- 0x100fe0898..0x100fe09e4 (83 insns) ----
uint64_t sub_100fe0898(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_970;
    uint64_t t_9bc;
    uint64_t v8_9a8;
    uint64_t v9_924;
L_100fe0898:;
    *(uint64_t *)(frame + 0x24) = 0x101e7b4a8;  /* 0x100fe08bc */
    uint64_t v9_924 = (0xe430a449 & ~ 0x5a4e2a9e06daee00) | (0x5a4e2a9e06daee00 & ~ 0xe430a449) ^ 0xa9712000 | ~ (0x5a4e2a9e06daee00 | ~ 0x4d41cd60);  /* 0x100fe0924 */
    *(uint64_t *)(frame + 0x20) = ((v9_924 | 0x1606d97f) < 0x7b644b0d ? 1 : 0);  /* 0x100fe0950 */
    *(uint64_t *)(frame + 0x14) = 0x101e7b4b8;  /* 0x100fe0954 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fe0960 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100fe0964 */
    if (((v9_924 | 0x1606d97f) < 0x7b644b0d ) goto L_100fe0970;  /* 0x100fe096c */
    goto L_100fe0974;  /* 0x100fe096c */
    uint64_t t_970 = sub_100fed9f0(a0, a1, a2, a3, a4, a5);  /* 0x100fe0970 */
    uint64_t v8_9a8 = (0x6ec4ecdc / 0xc51a2c39) | 0xc33fa6ea + 0x1aa06486 + 0x84932730 - (0x84932730 & (0x6ec4ecdc / 0xc51a2c39) | 0xc33fa6ea + 0x1aa06486);  /* 0x100fe09a8 */
    uint64_t t_9bc = sub_100fed9f0(t_970, a1, a2, a3, a4, a5);  /* 0x100fe09bc */
    *(uint64_t *)(frame + 0x10) = (v8_9a8 != 0xe927a2ab ? 1 : 0);  /* 0x100fe09c0 */
    if ((v8_9a8 != 0xe927a2ab ) goto L_100fe09d4;  /* 0x100fe09d0 */
    goto L_100fe0974;  /* 0x100fe09d0 */
    return t_9bc;  /* 0x100fe09e0 */
}

// ---- 0x100fe09e4..0x100fe0a60 (31 insns) ----
uint64_t sub_100fe09e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_a34;
    uint64_t t_a38;
L_100fe09e4:;
    *(uint64_t *)(frame + 0x24) = 0x101e7b4c8;  /* 0x100fe09fc */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x100fe0a04 */
    *(uint64_t *)(frame + 0x14) = 0x101e7b4d8;  /* 0x100fe0a14 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fe0a20 */
    *(uint64_t *)(frame + 0x0) = 0x3;  /* 0x100fe0a28 */
    goto *(0x8008456000fe0a38);  /* unresolved indirect jump */  /* 0x100fe0a30 */
    uint64_t t_a34 = sub_100fee080(a0, a1, a2, a3, a4, a5);  /* 0x100fe0a34 */
    uint64_t t_a38 = sub_100fee080(t_a34, a1, a2, a3, a4, a5);  /* 0x100fe0a38 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x100fe0a40 */
    goto *(0x8008456000fe0a54);  /* unresolved indirect jump */  /* 0x100fe0a50 */
    return t_a38;  /* 0x100fe0a5c */
}

// ---- 0x100fe0a60..0x100fe1298 (526 insns) ----
uint64_t sub_100fe0a60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t t_10a8;
    uint64_t t_118c;
    uint64_t t_1194;
    uint64_t t_11d4;
    uint64_t v10_dc0;
    uint64_t v8_10ec;
    uint64_t v8_af8;
    uint64_t v9_d5c;
    uint64_t v9_e2c;
L_100fe0a60:;
    *(uint64_t *)(frame + 0x1a0) = 0x101e7b4e8;  /* 0x100fe0a94 */
    /* 0x100fe0ac8: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x19c) = ((0x6f26059b | (0x7bffc777 & ~ 0x98b0dfdf) - (0x98b0dfdf & ~ 0x7bffc777) - 0x0 + 0x0) > 0xf666cb29 ? 1 : 0);  /* 0x100fe0af4 */
    uint64_t v8_af8 = dispatch_table_101e7b4e8[((0x6f26059b | (0x7bffc777 & ~ 0x98b0dfdf) - (0x98b0dfdf & ~ 0x7bffc777) - 0x0 + 0x0) > 0xf666cb29 ? 1 : 0)];  /* 0x100fe0af8 */
    *(uint64_t *)(frame + 0x190) = 0x101e7b4f8;  /* 0x100fe0b0c */
    *(uint64_t *)(frame + 0x180) = 0x101e7b508;  /* 0x100fe0b10 */
    *(uint64_t *)(frame + 0x170) = 0x101e7b518;  /* 0x100fe0b24 */
    *(uint64_t *)(frame + 0x160) = 0x101e7b528;  /* 0x100fe0b28 */
    *(uint64_t *)(frame + 0x150) = 0x101e7b538;  /* 0x100fe0b3c */
    *(uint64_t *)(frame + 0x140) = 0x101e7b548;  /* 0x100fe0b40 */
    *(uint64_t *)(frame + 0x130) = 0x101e7b558;  /* 0x100fe0b54 */
    *(uint64_t *)(frame + 0x120) = 0x101e7b568;  /* 0x100fe0b58 */
    *(uint64_t *)(frame + 0x110) = 0x101e7b578;  /* 0x100fe0b6c */
    *(uint64_t *)(frame + 0x100) = 0x101e7b588;  /* 0x100fe0b70 */
    *(uint64_t *)(frame + 0xf0) = 0x101e7b598;  /* 0x100fe0b84 */
    *(uint64_t *)(frame + 0xe0) = 0x101e7b5a8;  /* 0x100fe0b88 */
    *(uint64_t *)(frame + 0xd0) = 0x101e7b5b8;  /* 0x100fe0b9c */
    *(uint64_t *)(frame + 0xc0) = 0x101e7b5c8;  /* 0x100fe0ba0 */
    *(uint64_t *)(frame + 0xb0) = 0x101e78c30;  /* 0x100fe0bac */
    *(uint64_t *)(frame + 0xac) = 0x18;  /* 0x100fe0bb4 */
    *(uint64_t *)(frame + 0xa0) = 0x101e78c30;  /* 0x100fe0bb8 */
    *(uint64_t *)(frame + 0x9c) = 0x18;  /* 0x100fe0bbc */
    *(uint64_t *)(frame + 0x90) = 0x101e7b5d8;  /* 0x100fe0bc8 */
    *(uint64_t *)(frame + 0x80) = 0x101e7b5e8;  /* 0x100fe0bd4 */
    *(uint64_t *)(frame + 0x70) = 0x101e7b5f8;  /* 0x100fe0be0 */
    *(uint64_t *)(frame + 0x60) = 0x101e78c30;  /* 0x100fe0be4 */
    *(uint64_t *)(frame + 0x5c) = 0x6;  /* 0x100fe0bec */
    *(uint64_t *)(frame + 0x50) = 0x101e78c30;  /* 0x100fe0bf0 */
    *(uint64_t *)(frame + 0x4c) = 0xa;  /* 0x100fe0bf8 */
    *(uint64_t *)(frame + 0x40) = 0x101e78c30;  /* 0x100fe0bfc */
    *(uint64_t *)(frame + 0x3c) = 0xd;  /* 0x100fe0c04 */
    *(uint64_t *)(frame + 0x30) = 0x101e78c30;  /* 0x100fe0c08 */
    *(uint64_t *)(frame + 0x2c) = 0x10;  /* 0x100fe0c10 */
    *(uint64_t *)(frame + 0x20) = 0x101e78c30;  /* 0x100fe0c14 */
    *(uint64_t *)(frame + 0x1c) = 0x13;  /* 0x100fe0c1c */
    *(uint64_t *)(frame + 0x10) = 0x101e78c30;  /* 0x100fe0c20 */
    *(uint64_t *)(frame + 0xc) = 0x19;  /* 0x100fe0c28 */
    goto *(v8_af8);  /* unresolved indirect jump */  /* 0x100fe0c48 */
    /* 0x100fe0c94: fadd d0, d8, d0 */
    /* 0x100fe0c98: fmov x8, d0 */
    *(uint64_t *)(0x1020824d0) = 0x1018ec000;  /* 0x100fe0c9c */
    /* 0x100fe0cb4: ldaddal x9, x8, [x8] */
    *(uint64_t *)(frame + 0x0) = 0x124099222;  /* 0x100fe0cbc */
    *(uint64_t *)(0x102082000 + 0x4a8) = (*(uint64_t *)(0x102082000 + 0x4a8)) + 0x11111111;  /* 0x100fe0ccc */
    /* 0x100fe0ce0: ccmp x1, #0, #4, ne */
    *(uint64_t *)(frame + 0x16c) = ((*(uint64_t *)(0x102082000 + 0x4a8)) + 0x11111111 == 0x11111111 ? 1 : 0);  /* 0x100fe0ce8 */
    if (((*(uint64_t *)(0x102082000 + 0x4a8)) + 0x11111111 == 0x11111111 ) goto L_100fe1198;  /* 0x100fe0cf8 */
    goto L_100fe0cfc;  /* 0x100fe0cf8 */
    *(uint64_t *)(frame + 0x15c) = ((0xc97e46e2 | ~ (0xe0c4efcd & ~ 0x2b421111)) madd (0xc97e46e2 & ~ (0xe0c4efcd & ~ 0x2b421111)) > 0x3cf51111 ? 1 : 0);  /* 0x100fe0d54 */
    uint64_t v9_d5c = dispatch_table_101e7b528[((0xc97e46e2 | ~ (0xe0c4efcd & ~ 0x2b421111)) madd (0xc97e46e2 & ~ (0xe0c4efcd & ~ 0x2b421111)) > 0x3cf51111 ? 1 : 0)];  /* 0x100fe0d5c */
    goto *(v9_d5c);  /* unresolved indirect jump */  /* 0x100fe0d6c */
    /* 0x100fe0d98: umull x10, w9, w10 */
    uint64_t v10_dc0 = ((0x3a661111 >> 0x11111111) + (0x102dc5883 & ~ 0x15df7b33d) - (0x3a661111 >> 0x11111111) + 0xd79b1111 < 0xfe621111 ? 1 : 0);  /* 0x100fe0dc0 */
    *(uint64_t *)(frame + 0x14c) = v10_dc0;  /* 0x100fe0dc8 */
    goto *(dispatch_101e7b538[v10_dc0]);  /* table 101e7b538, 64 entries; first: 0x100fe0d74, 0x100fe0ddc, 0x100fe0df8, 0x100fe0ff4, 0x100fe0e6c, 0x100fe0f58 ... */  /* 0x100fe0dd8 */
    *(uint64_t *)(frame + 0x13c) = ((*(uint64_t *)(0x113193111)) == 0x11111111 ? 1 : 0);  /* 0x100fe0de4 */
    if (((*(uint64_t *)(0x113193111)) == 0x11111111 ) goto L_100fe0ff4;  /* 0x100fe0df4 */
    goto L_100fe0df8;  /* 0x100fe0df4 */
    uint64_t v9_e2c = (0xdd5fcc97 & ~ 0x25955706) | (0x25955706 & ~ 0xdd5fcc97) ^ (0xdd5fcc97 & ~ 0xe2d5520e) | (0xe2d5520e & ~ 0xdd5fcc97) & 0x24a61111;  /* 0x100fe0e2c */
    *(uint64_t *)(frame + 0x12c) = ((v9_e2c ^ 0x759e1111) | ~ 0x67ff1111 < 0x4a911111 ? 1 : 0);  /* 0x100fe0e58 */
    if (((v9_e2c ^ 0x759e1111) | ~ 0x67ff1111 < 0x4a911111 ) goto L_100fe0f58;  /* 0x100fe0e68 */
    goto L_100fe0e6c;  /* 0x100fe0e68 */
L_100fe0e6c:;
    *(uint64_t *)(frame + 0x11c) = ((0x95e1472e & ~ 0x6e5fbcb0 - 0x95e1472e + 0x111f90caf) & 0x7b411111 > 0x74cb1111 ? 1 : 0);  /* 0x100fe0ec8 */
    if (((0x95e1472e & ~ 0x6e5fbcb0 - 0x95e1472e + 0x111f90caf) & 0x7b411111 > 0x74cb1111 ) goto L_100fe0f58;  /* 0x100fe0ed8 */
    goto L_100fe0edc;  /* 0x100fe0ed8 */
    *(uint64_t *)(frame + 0x10c) = ((*(uint64_t *)((*(uint64_t *)(0x113193111)) + 0x20)) == (*(uint64_t *)(0x113193111)) ? 1 : 0);  /* 0x100fe0ee4 */
    if (((*(uint64_t *)((*(uint64_t *)(0x113193111)) + 0x20)) == (*(uint64_t *)(0x113193111)) ) goto L_100fe0ef8;  /* 0x100fe0ef4 */
    goto L_100fe0ff4;  /* 0x100fe0ef4 */
    *(uint64_t *)(frame + 0xfc) = 0x1;  /* 0x100fe0f44 */
    goto L_100fe0f60;  /* dispatch[1] */  /* 0x100fe0f54 */
    goto L_100fe0e6c;  /* 0x100fe0f5c */
L_100fe0f60:;
    *(uint64_t *)(frame + 0xec) = ((0xffffffff7dff1f9b & ~ 0x9e74e18) - (0x9e74e18 & ~ 0xffffffff7dff1f9b) > 0xa5ef1111 ? 1 : 0);  /* 0x100fe0fb4 */
    if (((0xffffffff7dff1f9b & ~ 0x9e74e18) - (0x9e74e18 & ~ 0xffffffff7dff1f9b) > 0xa5ef1111 ) goto L_100fe0f60;  /* 0x100fe0fc4 */
    goto L_100fe0fc8;  /* 0x100fe0fc4 */
    *(uint64_t *)(frame + 0xdc) = (0x124099222 > (*(uint64_t *)((*(uint64_t *)(0x113193111)) + 0x38)) + 0x11111111 ? 1 : 0);  /* 0x100fe0fd8 */
    if ((0x124099222 > (*(uint64_t *)((*(uint64_t *)(0x113193111)) + 0x38)) + 0x11111111 ) goto L_100fe0ff4;  /* 0x100fe0fe8 */
    goto L_100fe0fec;  /* 0x100fe0fe8 */
    goto L_100fe10b0;  /* 0x100fe0ff0 */
L_100fe0ff4:;
    *(uint64_t *)(frame + 0xcc) = 0;  /* 0x100fe0ff4 */
    goto *(0x8008a69500fe1010);  /* unresolved indirect jump */  /* 0x100fe100c */
    *(uint64_t *)(frame + 0xbc) = ((0x56ec4c5b / 0x8c25aa76) - 0x9aebc94a madd 0xd5c81111 < 0xdd01111 ? 1 : 0);  /* 0x100fe1044 */
    if (((0x56ec4c5b / 0x8c25aa76) - 0x9aebc94a madd 0xd5c81111 < 0xdd01111 ) goto L_100fe1058;  /* 0x100fe1054 */
    goto L_100fe10a0;  /* 0x100fe1054 */
    *(uint64_t *)(frame + 0xbc) = ((0x56ec4c5b / 0x8c25aa76) - 0x9aebc94a madd 0xd5c81111 < 0xdd01111 ? 1 : 0);  /* 0x100fe108c */
    if (((0x56ec4c5b / 0x8c25aa76) - 0x9aebc94a madd 0xd5c81111 < 0xdd01111 ) goto L_100fe1058;  /* 0x100fe109c */
    goto L_100fe10a0;  /* 0x100fe109c */
    uint64_t t_10a8 = sub_100fee434(0x113193111, *(uint64_t *)(*(uint64_t *)(0x113193111)), a2, a3, a4, a5);  /* 0x100fe10a8 */
L_100fe10b0:;
    /* 0x100fe10cc: umull x8, w8, w9 */
    uint64_t v8_10ec = (0x1a1e3f35 >> 0x11111111) | 0x3e511111 + (0x45b762b1 & ~ (0x1a1e3f35 >> 0x11111111) | 0x3e511111 ^ 0x45b762b1 - 0x45b762b1);  /* 0x100fe10ec */
    *(uint64_t *)(frame + 0x8c) = (v8_10ec != 0x330c1111 ? 1 : 0);  /* 0x100fe1100 */
    if ((v8_10ec != 0x330c1111 ) goto L_100fe1114;  /* 0x100fe1110 */
    goto L_100fe1114;  /* 0x100fe1110 */
    *(uint64_t *)(frame + 0x7c) = ((0x6836b9eb / 0x89d8e5a3) & 0x9bea1111 madd 0xf0d41111 > 0x31461111 ? 1 : 0);  /* 0x100fe1150 */
    if (((0x6836b9eb / 0x89d8e5a3) & 0x9bea1111 madd 0xf0d41111 > 0x31461111 ) goto L_100fe1114;  /* 0x100fe1160 */
    goto L_100fe1164;  /* 0x100fe1160 */
    *(uint64_t *)(frame + 0x6c) = (t_10a8 == 0x11111111 ? 1 : 0);  /* 0x100fe116c */
    if ((t_10a8 == 0x11111111 ) goto L_100fe1198;  /* 0x100fe117c */
    goto L_100fe0cfc;  /* 0x100fe117c */
    uint64_t t_118c = (uint64_t)__ZNSt3__15mutex6unlockEv(0x112f88111, t_10a8, a2);  /* 0x100fe118c */
    uint64_t t_1194 = (uint64_t)__Unwind_Resume(t_10a8, t_10a8, a2);  /* 0x100fe1194 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100fe11d0;  /* 0x100fe11c8 */
L_100fe11cc:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100fe11cc */
L_100fe11d0:;
    goto L_1018da3d4;  /* 0x100fe11d0 */
L_100fe11d4:;
    uint64_t t_11d4 = (uint64_t)_CFAbsoluteTimeGetCurrent(0x112f88111, t_10a8, a2);  /* 0x100fe11d4 */
    /* 0x100fe11d8: fmov x8, d0 */
    *(uint64_t *)(0xdd5fcc97) = dispatch_table_101e7b5f8[(t_10a8 == 0x11111111 ? 1 : 0)];  /* 0x100fe11dc */
    __ZNSt3__15mutex4lockEv(0x112f88111, t_10a8, a2);  /* 0x100fe11e8 */
    *(uint64_t *)(0xc97e46e2 + 0x498) = 0;  /* 0x100fe11ec */
    *(uint64_t *)(0x9aebc94a + 0x4a0) = 0;  /* 0x100fe11f0 */
    _CFAbsoluteTimeGetCurrent(0, t_10a8, a2);  /* 0x100fe1234 */
    /* 0x100fe1238: fmov d8, d0 */
    /* 0x100fe123c: fmov x8, d8 */
    *(uint64_t *)(0xdd5fcc97) = 0x2add0519771700af;  /* 0x100fe1240 */
    __ZNSt3__15mutex4lockEv(0x112f88111, t_10a8, a2);  /* 0x100fe124c */
    *(uint64_t *)(0xc97e46e2 + 0x498) = 0;  /* 0x100fe1250 */
    *(uint64_t *)(0x9aebc94a + 0x4a0) = 0;  /* 0x100fe1254 */
    /* 0x100fe125c: fmov d0, x8 */
    /* 0x100fe1260: fcmp d0, #0.0 */
    /* 0x100fe1268: fcmp d8, d0 */
    *(uint64_t *)(frame + 0x18c) = 0x1;  /* 0x100fe1270 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_10a8 + 0x100)) + 0x1));  /* unresolved indirect jump */  /* 0x100fe1280 */
    *(uint64_t *)(frame + 0x17c) = (0x2add0519771700af >= 0 ? 0 : 0x1);  /* 0x100fe1284 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_10a8 + 0xf0)) + (0x2add0519771700af >= 0 ? 0 : 0x1)));  /* unresolved indirect jump */  /* 0x100fe1294 */
}

// ---- 0x100fe1298..0x100fe1390 (62 insns) ----
uint64_t sub_100fe1298(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_1320;
    uint64_t t_1368;
L_100fe1298:;
    *(uint64_t *)(frame + 0x24) = 0x101e7b608;  /* 0x100fe12bc */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x100fe12f0 */
    *(uint64_t *)(frame + 0x14) = 0x101e7b618;  /* 0x100fe1300 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fe130c */
    *(uint64_t *)(frame + 0x0) = 0x22;  /* 0x100fe1314 */
    goto L_100fe1324;  /* dispatch[0] */  /* 0x100fe131c */
    uint64_t t_1320 = sub_100fe1390(a0, a1, a2, a3, a4, a5);  /* 0x100fe1320 */
    /* 0x100fe1340: umull x8, w8, w9 */
    uint64_t t_1368 = sub_100fe1390(t_1320, a1, a2, a3, a4, a5);  /* 0x100fe1368 */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x100fe136c */
    goto L_100fe1380;  /* dispatch[0] */  /* 0x100fe137c */
    return t_1368;  /* 0x100fe138c */
}

// ---- 0x100fe1390..0x100fe1fb4 (777 insns) ----
uint64_t sub_100fe1390(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x470];
    uint64_t t_16ac;
    uint64_t t_1700;
    uint64_t t_17b8;
    uint64_t t_17f8;
    uint64_t v10_1d94;
    uint64_t v11_1850;
    uint64_t v11_193c;
    uint64_t v11_1cf8;
    uint64_t v11_1ed0;
    uint64_t v11_1ee4;
    uint64_t v14_18bc;
    uint64_t v8_1520;
    uint64_t v8_1b3c;
    uint64_t v8_1e84;
    uint64_t v9_1858;
L_100fe1390:;
    *(uint64_t *)(frame + 0x294) = 0x101e7b628;  /* 0x100fe13b8 */
    *(uint64_t *)(frame + 0x290) = ((0xc24094 | ~ 0x24c04148) & ~ (0x24c04148 & ~ 0x68349b68) & ~ 0xff2dbd23 == 0x6fa9fefa ? 1 : 0);  /* 0x100fe1418 */
    *(uint64_t *)(frame + 0x284) = 0x101e7b638;  /* 0x100fe141c */
    *(uint64_t *)(frame + 0x274) = 0x101e7b648;  /* 0x100fe1430 */
    *(uint64_t *)(frame + 0x264) = 0x101e7b658;  /* 0x100fe1434 */
    *(uint64_t *)(frame + 0x254) = 0x101e7b668;  /* 0x100fe1448 */
    *(uint64_t *)(frame + 0x244) = 0x101e7b678;  /* 0x100fe144c */
    *(uint64_t *)(frame + 0x234) = 0x101e7b688;  /* 0x100fe1460 */
    *(uint64_t *)(frame + 0x224) = 0x101e7b698;  /* 0x100fe1464 */
    *(uint64_t *)(frame + 0x214) = 0x101e7b6a8;  /* 0x100fe1478 */
    *(uint64_t *)(frame + 0x204) = 0x101e7b6b8;  /* 0x100fe147c */
    *(uint64_t *)(frame + 0x1f4) = 0x101e7b6c8;  /* 0x100fe1490 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e7b6d8;  /* 0x100fe1494 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e7b6e8;  /* 0x100fe14a8 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e7b6f8;  /* 0x100fe14ac */
    *(uint64_t *)(frame + 0x1d4) = 0x101e78c30;  /* 0x100fe14c0 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e7b708;  /* 0x100fe14c4 */
    *(uint64_t *)(frame + 0x1d0) = 0x46;  /* 0x100fe14cc */
    *(uint64_t *)(frame + 0x194) = 0x101e78c30;  /* 0x100fe14d0 */
    *(uint64_t *)(frame + 0x190) = 0x46;  /* 0x100fe14d4 */
    *(uint64_t *)(frame + 0x184) = 0x101e7b718;  /* 0x100fe14e0 */
    *(uint64_t *)(frame + 0x174) = 0x101e7b728;  /* 0x100fe14ec */
    *(uint64_t *)(frame + 0x164) = 0x101e7b738;  /* 0x100fe14f8 */
    *(uint64_t *)(frame + 0x154) = 0x101e78c30;  /* 0x100fe14fc */
    *(uint64_t *)(frame + 0x144) = 0x101e7b748;  /* 0x100fe1508 */
    *(uint64_t *)(frame + 0x134) = 0x101e7b758;  /* 0x100fe1514 */
    *(uint64_t *)(frame + 0x150) = 0x40;  /* 0x100fe151c */
    uint64_t v8_1520 = dispatch_table_101e7b628[((0xc24094 | ~ 0x24c04148) & ~ (0x24c04148 & ~ 0x68349b68) & ~ 0xff2dbd23 == 0x6fa9fefa ? 1 : 0)];  /* 0x100fe1520 */
    *(uint64_t *)(frame + 0x124) = 0x101e78c30;  /* 0x100fe1524 */
    *(uint64_t *)(frame + 0x120) = 0x40;  /* 0x100fe1528 */
    *(uint64_t *)(frame + 0x114) = 0x101e7b768;  /* 0x100fe1534 */
    *(uint64_t *)(frame + 0x104) = 0x101e7b778;  /* 0x100fe1540 */
    *(uint64_t *)(frame + 0xf4) = 0x101e78c30;  /* 0x100fe1544 */
    *(uint64_t *)(frame + 0xf0) = 0x43;  /* 0x100fe154c */
    *(uint64_t *)(frame + 0xe4) = 0x101e7b788;  /* 0x100fe1558 */
    *(uint64_t *)(frame + 0xd4) = 0x101e7b798;  /* 0x100fe1564 */
    *(uint64_t *)(frame + 0xc4) = 0x101e78c30;  /* 0x100fe1568 */
    *(uint64_t *)(frame + 0xc0) = 0x49;  /* 0x100fe1570 */
    *(uint64_t *)(frame + 0xb4) = 0x101e7b7a8;  /* 0x100fe157c */
    *(uint64_t *)(frame + 0xa4) = 0x101e7b7b8;  /* 0x100fe1588 */
    *(uint64_t *)(frame + 0x94) = 0x101e78c30;  /* 0x100fe158c */
    *(uint64_t *)(frame + 0x90) = 0x25;  /* 0x100fe1594 */
    *(uint64_t *)(frame + 0x84) = 0x101e78c30;  /* 0x100fe1598 */
    *(uint64_t *)(frame + 0x80) = 0x28;  /* 0x100fe15a0 */
    *(uint64_t *)(frame + 0x74) = 0x101e78c30;  /* 0x100fe15a4 */
    *(uint64_t *)(frame + 0x70) = 0x2b;  /* 0x100fe15ac */
    *(uint64_t *)(frame + 0x64) = 0x101e78c30;  /* 0x100fe15b0 */
    *(uint64_t *)(frame + 0x60) = 0x2e;  /* 0x100fe15b8 */
    *(uint64_t *)(frame + 0x54) = 0x101e78c30;  /* 0x100fe15bc */
    *(uint64_t *)(frame + 0x50) = 0x34;  /* 0x100fe15c4 */
    *(uint64_t *)(frame + 0x44) = 0x101e78c30;  /* 0x100fe15c8 */
    *(uint64_t *)(frame + 0x40) = 0x39;  /* 0x100fe15d0 */
    *(uint64_t *)(frame + 0x34) = 0x101e78c30;  /* 0x100fe15d4 */
    *(uint64_t *)(frame + 0x30) = 0x3d;  /* 0x100fe15dc */
    *(uint64_t *)(frame + 0x24) = 0x101e78c30;  /* 0x100fe15e0 */
    *(uint64_t *)(frame + 0x20) = 0x41;  /* 0x100fe15e8 */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100fe15ec */
    *(uint64_t *)(frame + 0x10) = 0x44;  /* 0x100fe15f4 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fe15f8 */
    *(uint64_t *)(frame + 0x0) = 0x47;  /* 0x100fe1608 */
    goto *(v8_1520);  /* unresolved indirect jump */  /* 0x100fe1610 */
    /* 0x100fe1614: ldarb wzr, [x21] */
    /* 0x100fe1654: ldarb w8, [x21] */
    *(uint64_t *)(frame + 0x280) = 0x1;  /* 0x100fe1658 */
    goto L_100fe166c;  /* dispatch[1] */  /* 0x100fe1668 */
    *(uint64_t *)(frame + 0x270) = 0x1;  /* 0x100fe1670 */
    goto L_100fe1688;  /* dispatch[1] */  /* 0x100fe1684 */
    *(uint64_t *)(frame + 0x260) = 0;  /* 0x100fe1698 */
    goto *(0x80085e4100fe16b0);  /* unresolved indirect jump */  /* 0x100fe16a8 */
    uint64_t t_16ac = sub_100e443d4(a0, a1, a2, a3, a4, a5);  /* 0x100fe16ac */
    uint64_t t_1700 = sub_100e443d4(t_16ac, a1, a2, a3, a4, a5);  /* 0x100fe1700 */
    *(uint64_t *)(frame + 0x250) = 0x0;  /* 0x100fe1704 */
    goto L_100fe1718;  /* dispatch[0] */  /* 0x100fe1714 */
    *(uint64_t *)(frame + 0x240) = t_1700;  /* 0x100fe1718 */
    goto *(dispatch_101e7b678[t_1700]);  /* table 101e7b678, 64 entries; first: 0x100fe1730, 0x100fe1bd4, 0x100fe1bf0, 0x100fe1c00, 0x100fe1bf0, 0x100fe1c78 ... */  /* 0x100fe172c */
    *(uint64_t *)(frame + 0x230) = 0x1;  /* 0x100fe17a4 */
    goto L_100fe1c00;  /* dispatch[1] */  /* 0x100fe17b4 */
    uint64_t t_17b8 = sub_100e443d4(t_1700, a1, a2, a3, a4, a5);  /* 0x100fe17b8 */
    *(uint64_t *)(frame + 0x1e0) = t_17b8;  /* 0x100fe17bc */
    goto *(dispatch_101e7b6d8[t_17b8]);  /* table 101e7b6d8, 64 entries; first: 0x100fe1c94, 0x100fe1ae8, 0x100fe1eb4, 0x100fe1eb4, 0x100fe17d8, 0x100fe1eb4 ... */  /* 0x100fe17d0 */
    goto L_100fe1e2c;  /* 0x100fe17d4 */
L_100fe17d8:;
    *(uint64_t *)(frame + 0x1a0) = w12;  /* 0x100fe17dc */
    goto *(dispatch_101e7b708[index]);  /* table 101e7b708, 64 entries; first: 0x100fe17f0, 0x100fe1ae8, 0x100fe1894, 0x100fe1894, 0x100fe1894, 0x100fe18d4 ... */  /* 0x100fe17ec */
    *(uint8_t *)(0x5cc881c + 0x4b1) = 0x1;  /* 0x100fe17f4 */
    uint64_t t_17f8 = sub_100e442bc(t_17b8, a1, a2, a3, a4, a5);  /* 0x100fe17f8 */
    uint64_t v11_1850 = (0xfab76bf9 / 0xa49d86d2) & 0xe7da0fca | 0x925977fb madd (0xfab76bf9 / 0xa49d86d2) & 0xe7da0fca & 0x925977fb & 0x5f5884ac;  /* 0x100fe1850 */
    uint64_t v9_1858 = (0xfab76bf9 / 0xa49d86d2) & 0xe7da0fca | 0x925977fb madd (0xfab76bf9 / 0xa49d86d2) & 0xe7da0fca & 0x925977fb | ~ 0x5f5884ac;  /* 0x100fe1858 */
    *(uint64_t *)(frame + 0x180) = ((v11_1850 | ~ v9_1858) > 0x8720213 ? 1 : 0);  /* 0x100fe1874 */
    uint64_t v14_18bc = ((0xfffffffffa61c7ae | ~ 0x7b64e821) & (0x7b64e821 | ~ 0xfffffffffa61c7ae) + 0xcc6c798 & 0x9b3808f5 > 0x53521f1f ? 1 : 0);  /* 0x100fe18bc */
    *(uint64_t *)(frame + 0x170) = v14_18bc;  /* 0x100fe18c0 */
    goto *(dispatch_101e7b728[v14_18bc]);  /* table 101e7b728, 64 entries; first: 0x100fe1894, 0x100fe18d4, 0x100fe18e8, 0x100fe19e4, 0x100fe197c, 0x100fe197c ... */  /* 0x100fe18d0 */
    *(uint64_t *)(frame + 0x160) = t_17f8;  /* 0x100fe18d4 */
    goto *(dispatch_101e7b738[t_17f8]);  /* table 101e7b738, 64 entries; first: 0x100fe18e8, 0x100fe19e4, 0x100fe197c, 0x100fe197c, 0x100fe19d4, 0x100fe197c ... */  /* 0x100fe18e4 */
    uint64_t v11_193c = (0x54f03bab & ~ 0x3ad97d75 - 0xc3198289) ^ 0x2bfd8705 + (0x54f03bab & ~ 0x3ad97d75 - 0xc3198289) & 0x2bfd8705 & 0xfb64ed99;  /* 0x100fe193c */
    /* 0x100fe1948: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x140) = ((v11_193c >> 0x3d) < 0xf524cb47 ? 1 : 0);  /* 0x100fe1960 */
    /* 0x100fe1988: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x100fe19c0 */
    goto L_100fe19d4;  /* dispatch[0] */  /* 0x100fe19d0 */
    _CFAbsoluteTimeGetCurrent(t_17f8, a1, a2);  /* 0x100fe19d4 */
    /* 0x100fe19d8: fmov d1, #2.00000000 */
    /* 0x100fe19dc: fadd d0, d0, d1 */
    goto L_100fe19f0;  /* 0x100fe19e0 */
L_100fe19e4:;
    /* 0x100fe19e8: stlrb w8, [x21] */
    /* 0x100fe19ec: movi d0, #0000000000000000 */
L_100fe19f0:;
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x100fe1a50 */
    goto L_100fe1aa8;  /* dispatch[1] */  /* 0x100fe1a68 */
    *(uint64_t *)(0x2e5e36c + 0x4b8) = d0;  /* 0x100fe1a90 */
    *(uint64_t *)(frame + 0x100) = ((0x4dd1e9b7 & ~ 0x12e93232) | (0x12e93232 & ~ 0x4dd1e9b7) == 0x81ec9392 ? 1 : 0);  /* 0x100fe1a94 */
    if (((0x4dd1e9b7 & ~ 0x12e93232) | (0x12e93232 & ~ 0x4dd1e9b7) == 0x81ec9392 ) goto L_100fe1aa8;  /* 0x100fe1aa4 */
    goto L_100fe1ae8;  /* 0x100fe1aa4 */
    *(uint64_t *)(0x2e5e36c + 0x4b8) = d0;  /* 0x100fe1aa8 */
    *(uint64_t *)(0x2e5e36c + 0x4b8) = d0;  /* 0x100fe1ad0 */
    *(uint64_t *)(frame + 0x100) = ((0x4dd1e9b7 & ~ 0x12e93232) | (0x12e93232 & ~ 0x4dd1e9b7) == 0x81ec9392 ? 1 : 0);  /* 0x100fe1ad4 */
    if (((0x4dd1e9b7 & ~ 0x12e93232) | (0x12e93232 & ~ 0x4dd1e9b7) == 0x81ec9392 ) goto L_100fe1aa8;  /* 0x100fe1ae4 */
    goto L_100fe1ae8;  /* 0x100fe1ae4 */
    uint64_t v8_1b3c = (0xbeb80b73 & ~ (0xc36fe021 / 0xe251345 - 0xffffffffb00eed99 - 0x1262f99d)) | (0xc36fe021 / 0xe251345 - 0xffffffffb00eed99 - 0x1262f99d) & ~ 0xbeb80b73;  /* 0x100fe1b3c */
    *(uint64_t *)(frame + 0xe0) = (v8_1b3c == 0xfa1fa759 ? 1 : 0);  /* 0x100fe1b50 */
    if ((v8_1b3c == 0xfa1fa759 ) goto L_100fe1b64;  /* 0x100fe1b60 */
    goto L_100fe1b70;  /* 0x100fe1b60 */
    __ZNSt3__15mutex6unlockEv(0x101e779a0, a1, a2);  /* 0x100fe1b6c */
    /* 0x100fe1b8c: umull x8, w8, w9 */
    __ZNSt3__15mutex6unlockEv(0x101e779a0, a1, a2);  /* 0x100fe1bbc */
    *(uint64_t *)(frame + 0xd0) = ((0x5c8a4a75 / 0xf96eb66f) >> 0x3e + 0x417775eb * 0x5a5261a1 != 0x42c772da ? 1 : 0);  /* 0x100fe1bc0 */
    if (((0x5c8a4a75 / 0xf96eb66f) >> 0x3e + 0x417775eb * 0x5a5261a1 != 0x42c772da ) goto L_100fe1bd4;  /* 0x100fe1bd0 */
    goto L_100fe1b70;  /* 0x100fe1bd0 */
    return t_17f8;  /* 0x100fe1bec */
    __ZNSt3__15mutex4lockEv(0x101e779a0, a1, a2);  /* 0x100fe1bf8 */
    /* 0x100fe1bfc: ldarb wzr, [x21] */
    /* 0x100fe1c24: umull x8, w8, w9 */
    __ZNSt3__15mutex4lockEv(0x101e779a0, a1, a2);  /* 0x100fe1c5c */
    /* 0x100fe1c60: ldarb w8, [x21] */
    *(uint64_t *)(frame + 0x220) = ((t_17f8 & ~ 0xa5b1e879) | ~ (t_17f8 | ~ 0xa5b1e879) < 0xbf4aa63d ? 1 : 0);  /* 0x100fe1c64 */
    if (((t_17f8 & ~ 0xa5b1e879) | ~ (t_17f8 | ~ 0xa5b1e879) < 0xbf4aa63d ) goto L_100fe1c78;  /* 0x100fe1c74 */
    goto L_100fe1bf0;  /* 0x100fe1c74 */
    *(uint64_t *)(frame + 0x210) = (t_17f8 & ~ 0xa5b1e879) | ~ (t_17f8 | ~ 0xa5b1e879) & 0x1;  /* 0x100fe1c7c */
    goto *(dispatch_101e7b6a8[(t_17f8 & ~ 0xa5b1e879) | ~ (t_17f8 | ~ 0xa5b1e879) & 0x1]);  /* table 101e7b6a8, 64 entries; first: 0x100fe1c94, 0x100fe1d3c, 0x100fe1ddc, 0x100fe1ddc, 0x100fe1ddc, 0x100fe17b8 ... */  /* 0x100fe1c90 */
    /* 0x100fe1c94: stlrb wzr, [x21] */
    _CFAbsoluteTimeGetCurrent(0, a1, a2);  /* 0x100fe1c98 */
    uint64_t v11_1cf8 = (0xa1b98764 & ~ 0xd887b419) | (0xd887b419 & ~ 0xa1b98764) ^ 0x497ffc8d + 0x95d91395 - (0xa1b98764 & ~ 0xd887b419) | (0xd887b419 & ~ 0xa1b98764) ^ 0x497ffc8d & 0x95d91395;  /* 0x100fe1cf8 */
    *(uint64_t *)(frame + 0x460) = ((v11_1cf8 + 0xcfb3b6a2) - 0x89fa230b - 0xcfb3b6a2 < 0x4cef4a58 ? 1 : 0);  /* 0x100fe1d28 */
    if (((v11_1cf8 + 0xcfb3b6a2) - 0x89fa230b - 0xcfb3b6a2 < 0x4cef4a58 ) goto L_100fe1eb4;  /* 0x100fe1d38 */
    goto L_100fe1eb4;  /* 0x100fe1d38 */
    uint64_t v10_1d94 = (0x3c0a0c17 | ~ 0x3aaed44f) & 0x117bdfdd | (0x3c0a0c17 | ~ 0x3aaed44f) & ~ 0x117bdfdd ^ 0x574daeb1 | ~ (0x3c0a0c17 | ~ 0x3aaed44f) | ~ 0xc636716c;  /* 0x100fe1d94 */
    *(uint64_t *)(frame + 0x200) = ((v10_1d94 + 0x3784227e) & 0x47cbd526 > 0x12c76eaf ? 1 : 0);  /* 0x100fe1dc0 */
    /* 0x100fe1de8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1f0) = 0x1;  /* 0x100fe1e18 */
    goto L_100fe17b8;  /* dispatch[1] */  /* 0x100fe1e28 */
L_100fe1e2c:;
    /* 0x100fe1e6c: umull x8, w8, w9 */
    uint64_t v8_1e84 = (0x52fa2654 & ~ 0xc24080) | (0xc24080 & ~ 0x52fa2654) ^ 0xb52fd174 >> 0x3b & ~ 0xfb2f1d78 - (0xfb2f1d78 & ~ (0x52fa2654 & ~ 0xc24080) | (0xc24080 & ~ 0x52fa2654) ^ 0xb52fd174 >> 0x3b);  /* 0x100fe1e84 */
    *(uint64_t *)(frame + 0x350) = (v8_1e84 != 0x43825ba4 ? 1 : 0);  /* 0x100fe1e98 */
    if ((v8_1e84 != 0x43825ba4 ) goto L_100fe1f30;  /* 0x100fe1ea8 */
    goto L_100fe1f24;  /* 0x100fe1ea8 */
    __Unwind_Resume(0, a1, a2);  /* 0x100fe1eb0 */
    uint64_t v11_1ed0 = (0x98040007 & (dispatch_table_101e7b7a8[(v8_1e84 != 0x43825ba4 ? 1 : 0)])) + (0x98040007 | (dispatch_table_101e7b7a8[(v8_1e84 != 0x43825ba4 ? 1 : 0)]));  /* 0x100fe1ed0 */
    uint64_t v11_1ee4 = (v11_1ed0 + 0x101e7b7a8) & ~ (0xfb2f1d78 & ~ (0x52fa2654 & ~ 0xc24080) | (0xc24080 & ~ 0x52fa2654) ^ 0xb52fd174 >> 0x3b) | ~ (v11_1ed0 + 0x101e7b7a8) | (0xfb2f1d78 & ~ (0x52fa2654 & ~ 0xc24080) | (0xc24080 & ~ 0x52fa2654) ^ 0xb52fd174 >> 0x3b);  /* 0x100fe1ee4 */
    /* 0x100fe1f08: fcmp d0, d1 */
    *(uint64_t *)(frame + 0x450) = (v11_1ee4 < 0x9fbbf31d ? 1 : 0);  /* 0x100fe1f10 */
    if ((v11_1ee4 < 0x9fbbf31d ) goto L_100fe1eb4;  /* 0x100fe1f20 */
    goto L_100fe17d8;  /* 0x100fe1f20 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0x102082000 + 0x4b8) + 0x101e77000, a1, a2);  /* 0x100fe1f2c */
    /* 0x100fe1f70: umull x8, w8, w9 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0x102082000 + 0x4b8) + 0x101e77000, a1, a2);  /* 0x100fe1f9c */
    *(uint64_t *)(frame + 0x340) = ((0x8ab96048b75324 >> (*(uint32_t *)(0x102082000 + 0x4b8))) | 0xcab70000 > 0x6710000 ? 1 : 0);  /* 0x100fe1fa0 */
    if (((0x8ab96048b75324 >> (*(uint32_t *)(0x102082000 + 0x4b8))) | 0xcab70000 > 0x6710000 ) goto L_100fe1eac;  /* 0x100fe1fb0 */
    goto L_100fe1f24;  /* 0x100fe1fb0 */
}

// ---- 0x100fe1fb4..0x100fe26fc (466 insns) ----
uint64_t sub_100fe1fb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x250];
    uint64_t t_2454;
    uint64_t t_249c;
    uint64_t v11_2254;
    uint64_t v11_2500;
    uint64_t v12_2240;
    uint64_t v12_2504;
    uint64_t v12_2510;
    uint64_t v13_2244;
    uint64_t v13_2250;
    uint64_t v15_25cc;
    uint64_t v8_23a8;
    uint64_t v8_2448;
    uint64_t v8_2514;
    uint64_t v8_26b0;
L_100fe1fb4:;
    *(uint64_t *)(frame + 0x164) = 0x101e7b7c8;  /* 0x100fe1fdc */
    *(uint64_t *)(frame + 0x160) = 0x0;  /* 0x100fe204c */
    *(uint64_t *)(frame + 0x154) = 0x101e7b7d8;  /* 0x100fe2058 */
    *(uint64_t *)(frame + 0x144) = 0x101e7b7e8;  /* 0x100fe2064 */
    *(uint64_t *)(frame + 0x134) = 0x101e7b7f8;  /* 0x100fe2070 */
    *(uint64_t *)(frame + 0x124) = 0x101e7b808;  /* 0x100fe207c */
    *(uint64_t *)(frame + 0x114) = 0x101e7b818;  /* 0x100fe2088 */
    *(uint64_t *)(frame + 0x104) = 0x101e7b828;  /* 0x100fe2094 */
    *(uint64_t *)(frame + 0xf4) = 0x101e7b838;  /* 0x100fe20a0 */
    *(uint64_t *)(frame + 0xe4) = 0x101e78c30;  /* 0x100fe20ac */
    *(uint64_t *)(frame + 0xe0) = 0x62;  /* 0x100fe20b4 */
    *(uint64_t *)(frame + 0xd4) = 0x101e7b848;  /* 0x100fe20c0 */
    *(uint64_t *)(frame + 0xc4) = 0x101e7b858;  /* 0x100fe20cc */
    *(uint64_t *)(frame + 0xb4) = 0x101e7b868;  /* 0x100fe20d8 */
    *(uint64_t *)(frame + 0xa4) = 0x101e7b878;  /* 0x100fe20e4 */
    *(uint64_t *)(frame + 0x94) = 0x101e7b888;  /* 0x100fe20f0 */
    *(uint64_t *)(frame + 0x84) = 0x101e78c30;  /* 0x100fe20f4 */
    *(uint64_t *)(frame + 0x80) = 0x62;  /* 0x100fe20f8 */
    *(uint64_t *)(frame + 0x74) = 0x101e7b898;  /* 0x100fe210c */
    *(uint64_t *)(frame + 0x64) = 0x101e7b8a8;  /* 0x100fe2110 */
    *(uint64_t *)(frame + 0x54) = 0x101e78c30;  /* 0x100fe2114 */
    *(uint64_t *)(frame + 0x50) = 0x54;  /* 0x100fe211c */
    *(uint64_t *)(frame + 0x44) = 0x101e78c30;  /* 0x100fe2120 */
    *(uint64_t *)(frame + 0x40) = 0x57;  /* 0x100fe2128 */
    *(uint64_t *)(frame + 0x34) = 0x101e78c30;  /* 0x100fe212c */
    *(uint64_t *)(frame + 0x30) = 0x5a;  /* 0x100fe2134 */
    *(uint64_t *)(frame + 0x24) = 0x101e78c30;  /* 0x100fe2148 */
    *(uint64_t *)(frame + 0x20) = 0x5d;  /* 0x100fe2150 */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100fe2154 */
    *(uint64_t *)(frame + 0x10) = 0x60;  /* 0x100fe215c */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fe2160 */
    *(uint64_t *)(frame + 0x0) = 0x63;  /* 0x100fe2168 */
    goto L_100fe24cc;  /* dispatch[0] */  /* 0x100fe2178 */
    *(uint64_t *)(frame + 0x140) = dispatch_table_101e7b7c8[0x0] & 0x1;  /* 0x100fe2180 */
    goto *(dispatch_101e7b7e8[dispatch_table_101e7b7c8[0x0] & 0x1]);  /* table 101e7b7e8, 64 entries; first: 0x100fe22b8, 0x100fe21a0, 0x100fe2214, 0x100fe2210, 0x100fe229c, 0x100fe2214 ... */  /* 0x100fe219c */
    /* 0x100fe21d8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x100fe21fc */
    goto L_100fe2214;  /* dispatch[0] */  /* 0x100fe220c */
    /* 0x100fe2210: ldarb wzr, [x20] */
    uint64_t v12_2240 = (0xa162ef79 & ~ 0xcd1a846a) | (0xcd1a846a & ~ 0xa162ef79) ^ (0xa162ef79 & ~ 0xe1e6d0bb) | (0xe1e6d0bb & ~ 0xa162ef79) & ~ 0x26bad362;  /* 0x100fe2240 */
    uint64_t v13_2244 = (0xa162ef79 & ~ 0xcd1a846a) | (0xcd1a846a & ~ 0xa162ef79) ^ (0xa162ef79 & ~ 0xe1e6d0bb) | (0xe1e6d0bb & ~ 0xa162ef79) | ~ 0x26bad362;  /* 0x100fe2244 */
    uint64_t v13_2250 = (0xa162ef79 & ~ 0xcd1a846a) | (0xcd1a846a & ~ 0xa162ef79) ^ (0xa162ef79 & ~ 0xe1e6d0bb) | (0xe1e6d0bb & ~ 0xa162ef79) & 0x26bad362;  /* 0x100fe2250 */
    uint64_t v11_2254 = (0xa162ef79 & ~ 0xcd1a846a) | (0xcd1a846a & ~ 0xa162ef79) ^ (0xa162ef79 & ~ 0xe1e6d0bb) | (0xe1e6d0bb & ~ 0xa162ef79) | 0x26bad362;  /* 0x100fe2254 */
    /* 0x100fe2264: umull x11, w11, w12 */
    /* 0x100fe2284: ldarb w11, [x20] */
    *(uint64_t *)(frame + 0x120) = ((v11_2254 madd v13_2250) >> 0x3e | ~ 0x22335a70 < 0x759db0e0 ? 1 : 0);  /* 0x100fe2288 */
    if (((v11_2254 madd v13_2250) >> 0x3e | ~ 0x22335a70 < 0x759db0e0 ) goto L_100fe2214;  /* 0x100fe2298 */
    goto L_100fe229c;  /* 0x100fe2298 */
    *(uint64_t *)(frame + 0x110) = (v11_2254 madd v13_2250) >> 0x3e | ~ 0x22335a70 & 0x1;  /* 0x100fe22a0 */
    goto *(dispatch_101e7b818[(v11_2254 madd v13_2250) >> 0x3e | ~ 0x22335a70 & 0x1]);  /* table 101e7b818, 64 entries; first: 0x100fe22b8, 0x100fe2344, 0x100fe267c, 0x100fe2678, 0x100fe2678, 0x100fe2544 ... */  /* 0x100fe22b4 */
    /* 0x100fe22e4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xd0) = 0x0;  /* 0x100fe2330 */
    goto L_100fe2458;  /* dispatch[0] */  /* 0x100fe2340 */
    uint64_t v8_23a8 = ((0x3f8777c2 & ~ 0x144967e4) + (0x3f8777c2 & ~ 0x144967e4) ^ 0x64cd0df5 - (0x3f8777c2 & ~ 0x144967e4) & ~ 0x64cd0df5 > 0xc687180e ? 1 : 0);  /* 0x100fe23a8 */
    *(uint64_t *)(frame + 0x100) = v8_23a8;  /* 0x100fe23ac */
    goto *(dispatch_101e7b828[v8_23a8]);  /* table 101e7b828, 64 entries; first: 0x100fe267c, 0x100fe2678, 0x100fe2678, 0x100fe2544, 0x100fe2458, 0x100fe2454 ... */  /* 0x100fe23bc */
    *(uint64_t *)(frame + 0xa0) = ((0x2aeb740b | ~ 0xdc53e1541ff8d900 + 0xdc53e1541ff8d900) + 0x1 ^ 0xbcf88d > 0x4b9f5952 ? 1 : 0);  /* 0x100fe2440 */
    uint64_t v8_2448 = dispatch_table_101e7b878[((0x2aeb740b | ~ 0xdc53e1541ff8d900 + 0xdc53e1541ff8d900) + 0x1 ^ 0xbcf88d > 0x4b9f5952 ? 1 : 0)];  /* 0x100fe2448 */
    goto *(v8_2448);  /* unresolved indirect jump */  /* 0x100fe2450 */
    uint64_t t_2454 = sub_100fe1390(a0, a1, a2, a3, a4, a5);  /* 0x100fe2454 */
    /* 0x100fe2474: umull x8, w8, w9 */
    uint64_t t_249c = sub_100fe1390(t_2454, a1, a2, a3, a4, a5);  /* 0x100fe249c */
    *(uint64_t *)(frame + 0xc0) = ((0x93de8bdb / 0x892f40e5) >> 0x3f - 0xc9a74bef * 0x3d4921a6 > 0xcef38619 ? 1 : 0);  /* 0x100fe24a0 */
    if (((0x93de8bdb / 0x892f40e5) >> 0x3f - 0xc9a74bef * 0x3d4921a6 > 0xcef38619 ) goto L_100fe2454;  /* 0x100fe24b0 */
    goto L_100fe24b4;  /* 0x100fe24b0 */
    *(uint64_t *)(frame + 0xb0) = t_249c;  /* 0x100fe24b8 */
    goto *(dispatch_101e7b868[t_249c]);  /* table 101e7b868, 64 entries; first: 0x100fe2544, 0x100fe23c0, 0x100fe2610, 0x100fe2600, 0x100fe2544, 0x100fe2600 ... */  /* 0x100fe24c8 */
    /* 0x100fe24cc: ldarb wzr, [x21] */
    /* 0x100fe24ec: umull x8, w8, w11 */
    uint64_t v11_2500 = (0xc221a2d3 / 0x5765368d) >> 0x3c & ~ 0x101e7b878 - (0x101e7b878 & ~ (0xc221a2d3 / 0x5765368d) >> 0x3c) & ~ dispatch_table_101e7b868[t_249c];  /* 0x100fe2500 */
    uint64_t v12_2504 = (0xc221a2d3 / 0x5765368d) >> 0x3c & ~ 0x101e7b878 - (0x101e7b878 & ~ (0xc221a2d3 / 0x5765368d) >> 0x3c) | ~ dispatch_table_101e7b868[t_249c];  /* 0x100fe2504 */
    uint64_t v12_2510 = (0xc221a2d3 / 0x5765368d) >> 0x3c & ~ 0x101e7b878 - (0x101e7b878 & ~ (0xc221a2d3 / 0x5765368d) >> 0x3c) & dispatch_table_101e7b868[t_249c];  /* 0x100fe2510 */
    uint64_t v8_2514 = (0xc221a2d3 / 0x5765368d) >> 0x3c & ~ 0x101e7b878 - (0x101e7b878 & ~ (0xc221a2d3 / 0x5765368d) >> 0x3c) | dispatch_table_101e7b868[t_249c];  /* 0x100fe2514 */
    /* 0x100fe252c: ldarb w8, [x21] */
    *(uint64_t *)(frame + 0x150) = ((v8_2514 madd v12_2510) == 0xb2965d7a ? 1 : 0);  /* 0x100fe2530 */
    if (((v8_2514 madd v12_2510) == 0xb2965d7a ) goto L_100fe24cc;  /* 0x100fe2540 */
    goto L_100fe217c;  /* 0x100fe2540 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x100fe2574 */
    /* 0x100fe25c0: umull x15, w15, w13 */
    uint64_t v15_25cc = ((0xd13b17bd / 0x9614bf80) | 0xd7c600fb madd (0xd13b17bd / 0x9614bf80) & 0xd7c600fb ^ 0x1bcfc7b0 >> 0x3f > 0xd265ee4d ? 1 : 0);  /* 0x100fe25cc */
    *(uint64_t *)(frame + 0x60) = v15_25cc;  /* 0x100fe25d0 */
    goto *(dispatch_101e7b8a8[v15_25cc]);  /* table 101e7b8a8, 64 entries; first: 0x100fe25e4, 0x100fe2598, 0x100fe27e4, 0x100fe27c0, 0x100fe27e4, 0x100fe2880 ... */  /* 0x100fe25e0 */
    return (v8_2514 madd v12_2510) & 0x1;  /* 0x100fe25fc */
    /* 0x100fe2600: ldarb w8, [x20] */
    /* 0x100fe260c: stlrb w8, [x21] */
    /* 0x100fe2658: ldarb w8, [x20] */
    /* 0x100fe2660: stlrb w11, [x21] */
    *(uint64_t *)(frame + 0x240) = 0x0;  /* 0x100fe2664 */
    goto L_100fe2544;  /* dispatch[0] */  /* 0x100fe2674 */
    /* 0x100fe2678: ldarb wzr, [x20] */
    uint64_t v8_26b0 = (0xd7c600fb & ~ 0x1c9d189) | (0x1c9d189 & ~ 0xd7c600fb) ^ (0xd7c600fb & ~ 0x217304f1) | (0x217304f1 & ~ 0xd7c600fb) | ~ (0x1c9d189 | ~ 0x217304f1);  /* 0x100fe26b0 */
    /* 0x100fe26c0: umull x8, w8, w10 */
    /* 0x100fe26e4: ldarb w8, [x20] */
    *(uint64_t *)(frame + 0xf0) = ((v8_26b0 >> 0x1) >> 0x38 * 0x5d9195f4 != 0x561ec04f ? 1 : 0);  /* 0x100fe26e8 */
    if (((v8_26b0 >> 0x1) >> 0x38 * 0x5d9195f4 != 0x561ec04f ) goto L_100fe2544;  /* 0x100fe26f8 */
    goto L_100fe2678;  /* 0x100fe26f8 */
}

// ---- 0x100fe26fc..0x100fe289c (104 insns) ----
uint64_t sub_100fe26fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t v8_2818;
L_100fe26fc:;
    *(uint64_t *)(frame + 0x24) = 0x101e7b8b8;  /* 0x100fe2734 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x100fe2780 */
    *(uint64_t *)(frame + 0x14) = 0x101e7b8c8;  /* 0x100fe2790 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fe279c */
    *(uint64_t *)(frame + 0x0) = 0x6b;  /* 0x100fe27a4 */
    goto L_100fe27e4;  /* dispatch[0] */  /* 0x100fe27bc */
    __ZNSt3__15mutex4lockEv(0x101e779a0, a1, a2);  /* 0x100fe27cc */
    /* 0x100fe27d0: stlrb wzr, [x22] */
    *(uint8_t *)(0x102082000 + 0x4b1) = 0;  /* 0x100fe27d4 */
    *(uint64_t *)(0x102082000 + 0x4b8) = 0;  /* 0x100fe27d8 */
    __ZNSt3__15mutex6unlockEv(0x101e779a0, a1, a2);  /* 0x100fe27e0 */
    uint64_t v8_2818 = (0xa1f65e71 & ~ 0x10816382) | (0x10816382 & ~ 0xa1f65e71) ^ (0xa1f65e71 & ~ 0xb900ccd5) | (0xb900ccd5 & ~ 0xa1f65e71) | ~ (0x10816382 | ~ 0xb900ccd5);  /* 0x100fe2818 */
    __ZNSt3__15mutex4lockEv(0x101e779a0, a1, a2);  /* 0x100fe2854 */
    /* 0x100fe2858: stlrb wzr, [x22] */
    *(uint8_t *)(0x102082000 + 0x4b1) = 0;  /* 0x100fe285c */
    *(uint64_t *)(0x102082000 + 0x4b8) = 0;  /* 0x100fe2860 */
    __ZNSt3__15mutex6unlockEv(0x101e779a0, a1, a2);  /* 0x100fe2868 */
    *(uint64_t *)(frame + 0x10) = ((v8_2818 & 0x579901f6) * 0x3cf5c9df | 0xdd1d1283 != 0xb1301a19 ? 1 : 0);  /* 0x100fe286c */
    if (((v8_2818 & 0x579901f6) * 0x3cf5c9df | 0xdd1d1283 != 0xb1301a19 ) goto L_100fe2880;  /* 0x100fe287c */
    goto L_100fe27e4;  /* 0x100fe287c */
    return 0;  /* 0x100fe2898 */
}

// ---- 0x100fe289c..0x100fe2b34 (166 insns) ----
uint64_t sub_100fe289c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_2a5c;
    uint64_t t_2a60;
    uint64_t v8_29a0;
    uint64_t v8_2a10;
    uint64_t v8_2a50;
L_100fe289c:;
    /* 0x100fe28b8: fmov d8, d0 */
    *(uint64_t *)(frame + 0x74) = 0x101e7b8d8;  /* 0x100fe28c4 */
    /* 0x100fe2900: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x70) = ((0x8104a14c & ~ 0x7cc53528 - 0x17ec635b0) + 0x8e56a1d8 >> 0x1 >> 0x38 != 0xa61a07b9 ? 1 : 0);  /* 0x100fe2918 */
    *(uint64_t *)(frame + 0x64) = 0x101e7b8e8;  /* 0x100fe2928 */
    *(uint64_t *)(frame + 0x54) = 0x101e7b8f8;  /* 0x100fe2934 */
    *(uint64_t *)(frame + 0x44) = 0x101e78c30;  /* 0x100fe2940 */
    *(uint64_t *)(frame + 0x40) = 0x71;  /* 0x100fe2948 */
    *(uint64_t *)(frame + 0x34) = 0x101e7b908;  /* 0x100fe295c */
    *(uint64_t *)(frame + 0x24) = 0x101e7b918;  /* 0x100fe2960 */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100fe2974 */
    *(uint64_t *)(frame + 0x10) = 0x6e;  /* 0x100fe297c */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fe2980 */
    *(uint64_t *)(frame + 0x0) = 0x72;  /* 0x100fe2988 */
    if (((0x8104a14c & ~ 0x7cc53528 - 0x17ec635b0) + 0x8e56a1d8 >> 0x1 >> 0x38 != 0xa61a07b9 ) goto L_100fe2a80;  /* 0x100fe2998 */
    goto L_100fe2a78;  /* 0x100fe2998 */
    uint64_t v8_29a0 = *(uint32_t *)((dispatch_table_101e7b8d8[((0x8104a14c & ~ 0x7cc53528 - 0x17ec635b0) + 0x8e56a1d8 >> 0x1 >> 0x38 != 0xa61a07b9 ? 1 : 0)]) + 0xba8);  /* 0x100fe29a0 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(0x72 + 0xba4)) | v8_29a0 madd 0x8e9fb019 & 0xb4375c0f < 0x96458ed4 ? 1 : 0);  /* 0x100fe29d8 */
    if (((*(uint32_t *)(0x72 + 0xba4)) | v8_29a0 madd 0x8e9fb019 & 0xb4375c0f < 0x96458ed4 ) goto L_100fe2a5c;  /* 0x100fe29e8 */
    goto L_100fe2a60;  /* 0x100fe29e8 */
    return a0;  /* 0x100fe2a00 */
    /* 0x100fe2a04: fmov x10, d0 */
    *(uint64_t *)(0x1020824e0) = 0x1f2f0bbc;  /* 0x100fe2a08 */
    uint64_t v8_2a10 = *(uint32_t *)((dispatch_table_101e7b908[((*(uint32_t *)(0x72 + 0xba4)) | v8_29a0 madd 0x8e9fb019 & 0xb4375c0f < 0x96458ed4 ? 1 : 0)]) + 0xba8);  /* 0x100fe2a10 */
    *(uint64_t *)(frame + 0xf0) = ((0x8008bb34 | v8_2a10) madd 0x8e9fb019 & 0xb4375c0f < 0x96458ed4 ? 1 : 0);  /* 0x100fe2a48 */
    uint64_t v8_2a50 = *(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + ((0x8008bb34 | v8_2a10) madd 0x8e9fb019 & 0xb4375c0f < 0x96458ed4 ? 1 : 0));  /* 0x100fe2a50 */
    goto *(v8_2a50);  /* unresolved indirect jump */  /* 0x100fe2a58 */
    uint64_t t_2a5c = sub_100fe2b34(a0, a1, a2, a3, a4, a5);  /* 0x100fe2a5c */
    uint64_t t_2a60 = sub_100fe2b34(t_2a5c, a1, a2, a3, a4, a5);  /* 0x100fe2a60 */
    *(uint64_t *)(frame + 0xe0) = 0;  /* 0x100fe2a64 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0xe4)));  /* unresolved indirect jump */  /* 0x100fe2a74 */
    _CFAbsoluteTimeGetCurrent(t_2a60, a1, a2);  /* 0x100fe2a78 */
    /* 0x100fe2ae4: fcmp d8, d0 */
    /* 0x100fe2ae8: fcsel d9, d0, d8, mi */
    _CFAbsoluteTimeGetCurrent(0, a1, a2);  /* 0x100fe2aec */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x100fe2af4 */
    goto L_100fe2b08;  /* dispatch[1] */  /* 0x100fe2b04 */
    /* 0x100fe2b08: fadd d0, d9, d0 */
    /* 0x100fe2b0c: fmov d1, x8 */
    /* 0x100fe2b10: fcmp d0, d1 */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x100fe2b18 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + 0x1));  /* unresolved indirect jump */  /* 0x100fe2b30 */
}

// ---- 0x100fe2b34..0x100fe2df4 (176 insns) ----
uint64_t sub_100fe2b34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_2c38;
    uint64_t t_2c44;
    uint64_t t_2cc4;
    uint64_t t_2cd0;
    uint64_t t_2de8;
    uint64_t v8_2c90;
L_100fe2b34:;
    *(uint64_t *)(frame + 0x54) = 0x101e7b928;  /* 0x100fe2b78 */
    /* 0x100fe2ba4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x50) = ((0xccdd8109 / 0xb5851192) ^ 0xe49f05d2 >> 0x3c - 0x74709541 > 0x99ad2669 ? 1 : 0);  /* 0x100fe2bc8 */
    *(uint64_t *)(frame + 0x44) = 0x101e7b938;  /* 0x100fe2bd8 */
    *(uint64_t *)(frame + 0x34) = 0x101e7b948;  /* 0x100fe2bec */
    *(uint64_t *)(frame + 0x24) = 0x101e7b958;  /* 0x100fe2bf8 */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100fe2c04 */
    *(uint64_t *)(frame + 0x10) = 0x76;  /* 0x100fe2c0c */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fe2c10 */
    *(uint64_t *)(frame + 0x0) = 0x7a;  /* 0x100fe2c18 */
    if (((0xccdd8109 / 0xb5851192) ^ 0xe49f05d2 >> 0x3c - 0x74709541 > 0x99ad2669 ) goto L_100fe2c30;  /* 0x100fe2c2c */
    goto L_100fe2c5c;  /* 0x100fe2c2c */
    uint64_t t_2c38 = (uint64_t)__ZNSt3__15mutex4lockEv(0x101e77960, a1, a2);  /* 0x100fe2c38 */
    uint64_t t_2c44 = sub_100fe84c0(0x102082470, a1, a2, a3, a4, a5);  /* 0x100fe2c44 */
    *(uint64_t *)(0x102082000 + 0x4a8) = (*(uint64_t *)(0x102082000 + 0x4a8)) + 0x1;  /* 0x100fe2c50 */
    /* 0x100fe2c58: ldaddal x8, x8, [x24] */
    uint64_t v8_2c90 = (0x12ed9fcd & ~ 0xc470497c) - (0xc470497c & ~ 0x12ed9fcd) + 0x2be8e095 - 0x66e4c31f - 0x2be8e095 | 0x3e143809 & ~ (0x12ed9fcd & ~ 0xc470497c) - (0xc470497c & ~ 0x12ed9fcd) + 0x2be8e095 - 0x66e4c31f - 0x2be8e095 & ~ 0x3e143809;  /* 0x100fe2c90 */
    uint64_t t_2cc4 = (uint64_t)__ZNSt3__15mutex4lockEv(0x101e77960, a1, a2);  /* 0x100fe2cc4 */
    uint64_t t_2cd0 = sub_100fe84c0(0x102082470, a1, a2, a3, a4, a5);  /* 0x100fe2cd0 */
    *(uint64_t *)(0x102082000 + 0x4a8) = (*(uint64_t *)(0x102082000 + 0x4a8)) + 0x1;  /* 0x100fe2cdc */
    /* 0x100fe2ce4: ldaddal x8, x8, [x24] */
    *(uint64_t *)(frame + 0x40) = ((v8_2c90 | 0xc7e53ccd) madd (v8_2c90 & 0xc7e53ccd) < 0xb3550c92 ? 1 : 0);  /* 0x100fe2ce8 */
    if (((v8_2c90 | 0xc7e53ccd) madd (v8_2c90 & 0xc7e53ccd) < 0xb3550c92 ) goto L_100fe2c5c;  /* 0x100fe2cf8 */
    goto L_100fe2cfc;  /* 0x100fe2cf8 */
    _CFAbsoluteTimeGetCurrent(t_2cd0, a1, a2);  /* 0x100fe2cfc */
    /* 0x100fe2d00: fmov d8, d0 */
    *(uint64_t *)(frame + 0x30) = 0;  /* 0x100fe2d14 */
    goto *(0x80085fbd00fe2d50);  /* unresolved indirect jump */  /* 0x100fe2d34 */
    /* 0x100fe2d38: fmov x8, d8 */
    *(uint64_t *)(0x1020824c8) = 0x80085fbd00fe2d50;  /* 0x100fe2d3c */
    *(uint64_t *)(0x1020824d0) = 0;  /* 0x100fe2d40 */
    __ZNSt3__15mutex6unlockEv(0x101e77960, a1, a2);  /* 0x100fe2d4c */
    /* 0x100fe2d90: fmov x8, d8 */
    *(uint64_t *)(0x1020824c8) = (0x1f7fbf7d5 | ~ 0x2f2baec0) & (0x2f2baec0 | ~ 0x1f7fbf7d5);  /* 0x100fe2d94 */
    *(uint64_t *)(0x1020824d0) = 0;  /* 0x100fe2d98 */
    __ZNSt3__15mutex6unlockEv(0x101e77960, a1, a2);  /* 0x100fe2da4 */
    *(uint64_t *)(frame + 0x20) = ((0x1f7fbf7d5 | ~ 0x2f2baec0) & (0x2f2baec0 | ~ 0x1f7fbf7d5) == 0xc2acf0ed ? 1 : 0);  /* 0x100fe2da8 */
    if (((0x1f7fbf7d5 | ~ 0x2f2baec0) & (0x2f2baec0 | ~ 0x1f7fbf7d5) == 0xc2acf0ed ) goto L_100fe2d50;  /* 0x100fe2db8 */
    goto L_100fe2dbc;  /* 0x100fe2db8 */
    return 0;  /* 0x100fe2dd8 */
    uint64_t t_2de8 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x101e77960, a1, a2);  /* 0x100fe2de8 */
    __Unwind_Resume(0, a1, a2);  /* 0x100fe2df0 */
}

// ---- 0x100fe2df4..0x100fe2e60 (27 insns) ----
uint64_t sub_100fe2df4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_2e10;
L_100fe2df4:;
    *(uint64_t *)(frame + 0x14) = 0x101e7b968;  /* 0x100fe2e0c */
    uint64_t t_2e10 = sub_100e443d4(a0, a1, a2, a3, a4, a5);  /* 0x100fe2e10 */
    *(uint64_t *)(frame + 0x10) = t_2e10;  /* 0x100fe2e1c */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fe2e28 */
    *(uint64_t *)(frame + 0x0) = 0x7f;  /* 0x100fe2e30 */
    goto *(dispatch_101e7b968[t_2e10]);  /* table 101e7b968, 64 entries; first: 0x100fe2e3c, 0x100fe2e44, 0x100fe33b0, 0x100fe47cc, 0x100fe4c3c, 0x100fe4c3c ... */  /* 0x100fe2e38 */
    goto L_100fe2e50;  /* 0x100fe2e40 */
L_100fe2e44:;
    /* 0x100fe2e4c: ldarb w8, [x8] */
L_100fe2e50:;
    return 0x0;  /* 0x100fe2e5c */
}

// ---- 0x100fe2e60..0x100fe4ca4 (1937 insns) ----
uint64_t sub_100fe2e60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xae0];
    uint64_t t_3500;
    uint64_t t_35c4;
    uint64_t t_37ec;
    uint64_t t_3c1c;
    uint64_t t_3d1c;
    uint64_t t_3d3c;
    uint64_t t_4244;
    uint64_t t_45c0;
    uint64_t t_464c;
    uint64_t t_4ae0;
    uint64_t v10_3888;
    uint64_t v10_38a8;
    uint64_t v10_39f8;
    uint64_t v10_3a04;
    uint64_t v10_3b18;
    uint64_t v10_4158;
    uint64_t v10_42ac;
    uint64_t v10_4900;
    uint64_t v11_3928;
    uint64_t v11_3dc4;
    uint64_t v11_3ff8;
    uint64_t v11_4070;
    uint64_t v11_4694;
    uint64_t v11_48f4;
    uint64_t v12_3b0c;
    uint64_t v12_4688;
    uint64_t v12_4770;
    uint64_t v12_478c;
    uint64_t v13_4790;
    uint64_t v14_3bfc;
    uint64_t v14_3e08;
    uint64_t v15_3f84;
    uint64_t v15_42f8;
    uint64_t v8_34b8;
    uint64_t v8_36e0;
    uint64_t v8_409c;
    uint64_t v8_4564;
    uint64_t v8_49cc;
    uint64_t v9_3934;
    uint64_t v9_4a1c;
    uint64_t v9_4a44;
    uint64_t v9_4ab0;
    uint64_t v9_4bbc;
    uint64_t v9_4c08;
L_100fe2e60:;
    *(uint64_t *)(frame + 0x6d4) = 0x101e7b978;  /* 0x100fe2e94 */
    *(uint64_t *)(frame + 0x6c4) = a1;  /* 0x100fe2e98 */
    *(uint64_t *)(frame + 0x6d0) = (a0 == 0x0 ? 1 : 0);  /* 0x100fe2ea4 */
    *(uint64_t *)(frame + 0x6a4) = 0x101e7b988;  /* 0x100fe2eb0 */
    *(uint64_t *)(frame + 0x694) = 0x101e7b998;  /* 0x100fe2ebc */
    *(uint64_t *)(frame + 0x684) = 0x101e7b9a8;  /* 0x100fe2ec8 */
    *(uint64_t *)(frame + 0x674) = 0x101e7b9b8;  /* 0x100fe2ed4 */
    *(uint64_t *)(frame + 0x664) = 0x101e7b9c8;  /* 0x100fe2ee0 */
    *(uint64_t *)(frame + 0x654) = 0x101e7b9d8;  /* 0x100fe2eec */
    *(uint64_t *)(frame + 0x644) = 0x101e7b9e8;  /* 0x100fe2ef8 */
    *(uint64_t *)(frame + 0x634) = 0x101e7b9f8;  /* 0x100fe2f04 */
    *(uint64_t *)(frame + 0x624) = 0x101e7ba08;  /* 0x100fe2f10 */
    *(uint64_t *)(frame + 0x614) = 0x101e7ba18;  /* 0x100fe2f1c */
    *(uint64_t *)(frame + 0x604) = 0x101e7ba28;  /* 0x100fe2f28 */
    *(uint64_t *)(frame + 0x5f4) = 0x101e78c30;  /* 0x100fe2f34 */
    *(uint64_t *)(frame + 0x5f0) = 0x8e;  /* 0x100fe2f40 */
    *(uint64_t *)(frame + 0x5e4) = 0x101e7ba38;  /* 0x100fe2f4c */
    *(uint64_t *)(frame + 0x5d4) = 0x101e7ba48;  /* 0x100fe2f58 */
    *(uint64_t *)(frame + 0x5c4) = 0x101e7ba58;  /* 0x100fe2f64 */
    *(uint64_t *)(frame + 0x5b4) = 0x101e7ba68;  /* 0x100fe2f70 */
    *(uint64_t *)(frame + 0x5a4) = 0x101e7ba78;  /* 0x100fe2f7c */
    *(uint64_t *)(frame + 0x594) = 0x101e78c30;  /* 0x100fe2f80 */
    *(uint64_t *)(frame + 0x590) = 0xd5;  /* 0x100fe2f88 */
    *(uint64_t *)(frame + 0x574) = 0x101e7ba88;  /* 0x100fe2f94 */
    *(uint64_t *)(frame + 0x584) = 0x101e78c30;  /* 0x100fe2fa0 */
    *(uint64_t *)(frame + 0x564) = 0x101e7ba98;  /* 0x100fe2fa4 */
    *(uint64_t *)(frame + 0x554) = 0x101e7baa8;  /* 0x100fe2fb0 */
    *(uint64_t *)(frame + 0x580) = 0x99;  /* 0x100fe2fb8 */
    *(uint64_t *)(frame + 0x544) = 0x101e78c30;  /* 0x100fe2fbc */
    *(uint64_t *)(frame + 0x540) = 0x99;  /* 0x100fe2fc0 */
    *(uint64_t *)(frame + 0x534) = 0x101e7bab8;  /* 0x100fe2fcc */
    *(uint64_t *)(frame + 0x524) = 0x101e7bac8;  /* 0x100fe2fd8 */
    *(uint64_t *)(frame + 0x514) = 0x101e78c30;  /* 0x100fe2fdc */
    *(uint64_t *)(frame + 0x4f4) = 0x101e7bad8;  /* 0x100fe2fe8 */
    *(uint64_t *)(frame + 0x4e4) = 0x101e7bae8;  /* 0x100fe2ff4 */
    *(uint64_t *)(frame + 0x4d4) = 0x101e7baf8;  /* 0x100fe3000 */
    *(uint64_t *)(frame + 0x4c4) = 0x101e7bb08;  /* 0x100fe300c */
    *(uint64_t *)(frame + 0x4b4) = 0x101e7bb18;  /* 0x100fe3018 */
    *(uint64_t *)(frame + 0x4a4) = 0x101e7bb28;  /* 0x100fe3024 */
    *(uint64_t *)(frame + 0x494) = 0x101e7bb38;  /* 0x100fe3030 */
    *(uint64_t *)(frame + 0x484) = 0x101e7bb48;  /* 0x100fe303c */
    *(uint64_t *)(frame + 0x474) = 0x101e7bb58;  /* 0x100fe3048 */
    *(uint64_t *)(frame + 0x464) = 0x101e7bb68;  /* 0x100fe3054 */
    *(uint64_t *)(frame + 0x454) = 0x101e7bb78;  /* 0x100fe3060 */
    *(uint64_t *)(frame + 0x444) = 0x101e7bb88;  /* 0x100fe306c */
    *(uint64_t *)(frame + 0x434) = 0x101e7bb98;  /* 0x100fe3078 */
    *(uint64_t *)(frame + 0x424) = 0x101e7bba8;  /* 0x100fe3084 */
    *(uint64_t *)(frame + 0x414) = 0x101e7bbb8;  /* 0x100fe3090 */
    *(uint64_t *)(frame + 0x404) = 0x101e7bbc8;  /* 0x100fe309c */
    *(uint64_t *)(frame + 0x3f4) = 0x101e7bbd8;  /* 0x100fe30a8 */
    *(uint64_t *)(frame + 0x3e4) = 0x101e7bbe8;  /* 0x100fe30b4 */
    *(uint64_t *)(frame + 0x3d4) = 0x101e7bbf8;  /* 0x100fe30c0 */
    *(uint64_t *)(frame + 0x3c4) = 0x101e7bc08;  /* 0x100fe30cc */
    *(uint64_t *)(frame + 0x3b4) = 0x101e7bc18;  /* 0x100fe30d8 */
    *(uint64_t *)(frame + 0x3a4) = 0x101e7bc28;  /* 0x100fe30e4 */
    *(uint64_t *)(frame + 0x394) = 0x101e7bc38;  /* 0x100fe30f0 */
    *(uint64_t *)(frame + 0x384) = 0x101e7bc48;  /* 0x100fe30fc */
    *(uint64_t *)(frame + 0x374) = 0x101e7bc58;  /* 0x100fe3108 */
    *(uint64_t *)(frame + 0x364) = 0x101e7bc68;  /* 0x100fe3114 */
    *(uint64_t *)(frame + 0x354) = 0x101e7bc78;  /* 0x100fe3120 */
    *(uint64_t *)(frame + 0x344) = 0x101e7bc88;  /* 0x100fe312c */
    *(uint64_t *)(frame + 0x334) = 0x101e7bc98;  /* 0x100fe3138 */
    *(uint64_t *)(frame + 0x324) = 0x101e7bca8;  /* 0x100fe3144 */
    *(uint64_t *)(frame + 0x314) = 0x101e7bcb8;  /* 0x100fe3150 */
    *(uint64_t *)(frame + 0x304) = 0x101e7bcc8;  /* 0x100fe315c */
    *(uint64_t *)(frame + 0x2f4) = 0x101e7bcd8;  /* 0x100fe3168 */
    *(uint64_t *)(frame + 0x2e4) = 0x101e7bce8;  /* 0x100fe3174 */
    *(uint64_t *)(frame + 0x2d4) = 0x101e7bcf8;  /* 0x100fe3180 */
    *(uint64_t *)(frame + 0x2c4) = 0x101e7bd08;  /* 0x100fe318c */
    *(uint64_t *)(frame + 0x2b4) = 0x101e7bd18;  /* 0x100fe3198 */
    *(uint64_t *)(frame + 0x2a4) = 0x101e7bd28;  /* 0x100fe31a4 */
    *(uint64_t *)(frame + 0x294) = 0x101e7bd38;  /* 0x100fe31b0 */
    *(uint64_t *)(frame + 0x284) = 0x101e7bd48;  /* 0x100fe31bc */
    *(uint64_t *)(frame + 0x274) = 0x101e7bd58;  /* 0x100fe31c8 */
    *(uint64_t *)(frame + 0x264) = 0x101e7bd68;  /* 0x100fe31d4 */
    *(uint64_t *)(frame + 0x254) = 0x101e7bd78;  /* 0x100fe31e0 */
    *(uint64_t *)(frame + 0x244) = 0x101e7bd88;  /* 0x100fe31ec */
    *(uint64_t *)(frame + 0x234) = 0x101e7bd98;  /* 0x100fe31f8 */
    *(uint64_t *)(frame + 0x224) = 0x101e7bda8;  /* 0x100fe3204 */
    *(uint64_t *)(frame + 0x214) = 0x101e7bdb8;  /* 0x100fe3210 */
    *(uint64_t *)(frame + 0x200) = 0xd4;  /* 0x100fe3218 */
    *(uint64_t *)(frame + 0x510) = 0xd6;  /* 0x100fe3220 */
    *(uint64_t *)(frame + 0x504) = 0x101e78c30;  /* 0x100fe3224 */
    *(uint64_t *)(frame + 0x500) = 0xd6;  /* 0x100fe3228 */
    *(uint64_t *)(frame + 0x204) = 0x101e78c30;  /* 0x100fe322c */
    *(uint64_t *)(frame + 0x1f4) = 0x101e78c30;  /* 0x100fe3230 */
    *(uint64_t *)(frame + 0x1f0) = 0xd6;  /* 0x100fe3234 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e78c30;  /* 0x100fe3238 */
    *(uint64_t *)(frame + 0x1e0) = 0xd5;  /* 0x100fe323c */
    *(uint64_t *)(frame + 0x1d4) = 0x101e78c30;  /* 0x100fe3240 */
    *(uint64_t *)(frame + 0x1d0) = 0xd7;  /* 0x100fe3248 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e7bdc8;  /* 0x100fe3254 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e7bdd8;  /* 0x100fe3260 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e78c30;  /* 0x100fe3264 */
    *(uint64_t *)(frame + 0x1a0) = 0x81;  /* 0x100fe326c */
    *(uint64_t *)(frame + 0x194) = 0x101e78c30;  /* 0x100fe3270 */
    *(uint64_t *)(frame + 0x190) = 0x85;  /* 0x100fe3278 */
    *(uint64_t *)(frame + 0x184) = 0x101e78c30;  /* 0x100fe327c */
    *(uint64_t *)(frame + 0x180) = 0x88;  /* 0x100fe3284 */
    *(uint64_t *)(frame + 0x174) = 0x101e78c30;  /* 0x100fe3288 */
    *(uint64_t *)(frame + 0x170) = 0x8c;  /* 0x100fe3290 */
    *(uint64_t *)(frame + 0x164) = 0x101e78c30;  /* 0x100fe3294 */
    *(uint64_t *)(frame + 0x160) = 0x8f;  /* 0x100fe329c */
    *(uint64_t *)(frame + 0x154) = 0x101e78c30;  /* 0x100fe32a0 */
    *(uint64_t *)(frame + 0x150) = 0x92;  /* 0x100fe32a8 */
    *(uint64_t *)(frame + 0x144) = 0x101e78c30;  /* 0x100fe32ac */
    *(uint64_t *)(frame + 0x140) = 0x97;  /* 0x100fe32b4 */
    *(uint64_t *)(frame + 0x134) = 0x101e78c30;  /* 0x100fe32b8 */
    *(uint64_t *)(frame + 0x130) = 0x9a;  /* 0x100fe32c0 */
    *(uint64_t *)(frame + 0x124) = 0x101e78c30;  /* 0x100fe32c4 */
    *(uint64_t *)(frame + 0x120) = 0x9e;  /* 0x100fe32cc */
    *(uint64_t *)(frame + 0x114) = 0x101e78c30;  /* 0x100fe32d0 */
    *(uint64_t *)(frame + 0x110) = 0xa1;  /* 0x100fe32d8 */
    *(uint64_t *)(frame + 0x104) = 0x101e78c30;  /* 0x100fe32dc */
    *(uint64_t *)(frame + 0x100) = 0xa4;  /* 0x100fe32e4 */
    *(uint64_t *)(frame + 0xf4) = 0x101e78c30;  /* 0x100fe32e8 */
    *(uint64_t *)(frame + 0xf0) = 0xa7;  /* 0x100fe32f0 */
    *(uint64_t *)(frame + 0xe4) = 0x101e78c30;  /* 0x100fe32f4 */
    *(uint64_t *)(frame + 0xe0) = 0xaa;  /* 0x100fe32fc */
    *(uint64_t *)(frame + 0xd4) = 0x101e78c30;  /* 0x100fe3300 */
    *(uint64_t *)(frame + 0xd0) = 0xad;  /* 0x100fe3308 */
    *(uint64_t *)(frame + 0xc4) = 0x101e78c30;  /* 0x100fe330c */
    *(uint64_t *)(frame + 0xc0) = 0xb0;  /* 0x100fe3314 */
    *(uint64_t *)(frame + 0xb4) = 0x101e78c30;  /* 0x100fe3318 */
    *(uint64_t *)(frame + 0xb0) = 0xb3;  /* 0x100fe3320 */
    *(uint64_t *)(frame + 0xa4) = 0x101e78c30;  /* 0x100fe3324 */
    *(uint64_t *)(frame + 0xa0) = 0xb6;  /* 0x100fe332c */
    *(uint64_t *)(frame + 0x94) = 0x101e78c30;  /* 0x100fe3330 */
    *(uint64_t *)(frame + 0x90) = 0xb9;  /* 0x100fe3338 */
    *(uint64_t *)(frame + 0x84) = 0x101e78c30;  /* 0x100fe333c */
    *(uint64_t *)(frame + 0x80) = 0xbc;  /* 0x100fe3344 */
    *(uint64_t *)(frame + 0x74) = 0x101e78c30;  /* 0x100fe3348 */
    *(uint64_t *)(frame + 0x70) = 0xbf;  /* 0x100fe3350 */
    *(uint64_t *)(frame + 0x64) = 0x101e78c30;  /* 0x100fe3354 */
    *(uint64_t *)(frame + 0x60) = 0xc2;  /* 0x100fe335c */
    *(uint64_t *)(frame + 0x54) = 0x101e78c30;  /* 0x100fe3360 */
    *(uint64_t *)(frame + 0x50) = 0xc5;  /* 0x100fe3368 */
    *(uint64_t *)(frame + 0x44) = 0x101e78c30;  /* 0x100fe336c */
    *(uint64_t *)(frame + 0x40) = 0xc8;  /* 0x100fe3374 */
    *(uint64_t *)(frame + 0x34) = 0x101e78c30;  /* 0x100fe3378 */
    *(uint64_t *)(frame + 0x30) = 0xcb;  /* 0x100fe3380 */
    *(uint64_t *)(frame + 0x24) = 0x101e78c30;  /* 0x100fe3384 */
    *(uint64_t *)(frame + 0x20) = 0xce;  /* 0x100fe338c */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100fe3390 */
    *(uint64_t *)(frame + 0x10) = 0xd1;  /* 0x100fe3398 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fe339c */
    *(uint64_t *)(frame + 0x0) = 0xd8;  /* 0x100fe33a4 */
    if ((a0 == 0x0 ) goto L_100fe47cc;  /* 0x100fe33ac */
    goto L_100fe33b0;  /* 0x100fe33ac */
    *(uint64_t *)(frame + 0x6a0) = 0;  /* 0x100fe33c0 */
    goto *(0x8008840200fe4c3c);  /* unresolved indirect jump */  /* 0x100fe33d0 */
    *(uint64_t *)(frame + 0x680) = 0x8008840200fe4c3d;  /* 0x100fe33dc */
    goto *(dispatch_101e7b9a8[0x8008840200fe4c3d]);  /* table 101e7b9a8, 64 entries; first: 0x100fe47cc, 0x100fe33f0, 0x100fe3414, 0x100fe47cc, 0x100fe348c, 0x100fe3480 ... */  /* 0x100fe33ec */
    *(uint64_t *)(frame + 0x670) = ((*(uint8_t *)(a1)) == 0x0 ? 1 : 0);  /* 0x100fe3400 */
    if (((*(uint8_t *)(a1)) == 0x0 ) goto L_100fe47cc;  /* 0x100fe3410 */
    goto L_100fe3414;  /* 0x100fe3410 */
    *(uint64_t *)(frame + 0x660) = ((0x644fb082 / 0xfa82985) & 0x3f1b203 - 0x5ca3f76a + 0xa7ee6b6f < 0x27c808d0 ? 1 : 0);  /* 0x100fe346c */
    if (((0x644fb082 / 0xfa82985) & 0x3f1b203 - 0x5ca3f76a + 0xa7ee6b6f < 0x27c808d0 ) goto L_100fe3480;  /* 0x100fe347c */
    goto L_100fe348c;  /* 0x100fe347c */
    __ZNSt3__15mutex4lockEv(0x101e778e0, a1, a2);  /* 0x100fe3488 */
    uint64_t v8_34b8 = (0x6ed7da58 / 0xee9f2fc6) + (0x6ed7da58 / 0xee9f2fc6) ^ 0x480f4902 - (0x6ed7da58 / 0xee9f2fc6) & ~ 0x480f4902 & 0x89701a9b;  /* 0x100fe34b8 */
    __ZNSt3__15mutex4lockEv(0x101e778e0, a1, a2);  /* 0x100fe34e0 */
    *(uint64_t *)(frame + 0x650) = ((0xd9a234b8 & ~ v8_34b8) | (v8_34b8 & ~ 0xd9a234b8) != 0xd6c8b7e7 ? 1 : 0);  /* 0x100fe34e4 */
    if (((0xd9a234b8 & ~ v8_34b8) | (v8_34b8 & ~ 0xd9a234b8) != 0xd6c8b7e7 ) goto L_100fe34f8;  /* 0x100fe34f4 */
    goto L_100fe348c;  /* 0x100fe34f4 */
    uint64_t t_3500 = sub_100fe8aec(frame + 0x6ac, a1, a2, a3, a4, a5);  /* 0x100fe3500 */
    /* 0x100fe3534: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x640) = 0x1;  /* 0x100fe3560 */
    *(uint64_t *)(frame + 0x630) = 0x1;  /* 0x100fe35a4 */
    goto L_100fe35b8;  /* dispatch[1] */  /* 0x100fe35b4 */
    uint64_t t_35c4 = sub_100fefe14(0x102082448, frame + 0x6ac, a2, a3, a4, a5);  /* 0x100fe35c4 */
    *(uint64_t *)(frame + 0x620) = (*(uint8_t *)(frame + 0x6c3)) >> 0x7;  /* 0x100fe35d4 */
    goto *(dispatch_101e7ba08[(*(uint8_t *)(frame + 0x6c3)) >> 0x7]);  /* table 101e7ba08, 64 entries; first: 0x100fe49d8, 0x100fe35e8, 0x100fe4960, 0x100fe494c, 0x100fe494c, 0x100fe49d8 ... */  /* 0x100fe35e4 */
    *(uint64_t *)(frame + 0x610) = 0x0;  /* 0x100fe363c */
    goto L_100fe4960;  /* dispatch[0] */  /* 0x100fe364c */
    *(uint64_t *)(frame + 0x570) = (*(uint8_t *)(frame + 0x6c3)) >> 0x7;  /* 0x100fe365c */
    goto *(dispatch_101e7ba88[(*(uint8_t *)(frame + 0x6c3)) >> 0x7]);  /* table 101e7ba88, 64 entries; first: 0x100fe3d54, 0x100fe3670, 0x100fe3d18, 0x100fe3d20, 0x100fe3d54, 0x100fe3d18 ... */  /* 0x100fe366c */
    /* 0x100fe36cc: umull x8, w8, w9 */
    uint64_t v8_36e0 = ((0x160addaf / 0x1e8ec0b) | 0xd7537175 madd (0x160addaf / 0x1e8ec0b) & 0xd7537175 + 0x459e38c9 >> 0x36 != 0x83062a73 ? 1 : 0);  /* 0x100fe36e0 */
    *(uint64_t *)(frame + 0x560) = v8_36e0;  /* 0x100fe36e4 */
    goto *(dispatch_101e7ba98[v8_36e0]);  /* table 101e7ba98, 64 entries; first: 0x100fe3d18, 0x100fe3d20, 0x100fe3d54, 0x100fe3d18, 0x100fe3dec, 0x100fe3dec ... */  /* 0x100fe36f4 */
    goto L_100fe3d54;  /* 0x100fe36fc */
L_100fe3700:;
    *(uint64_t *)(frame + 0x370) = (0x160addaf / 0x1e8ec0b) | ~ 0xd7537175 * (0x160addaf / 0x1e8ec0b) & ~ 0xd7537175;  /* 0x100fe3704 */
    goto L_100fe47c0;  /* dispatch[0] */  /* 0x100fe3718 */
    *(uint64_t *)(frame + 0x250) = (t_35c4 == 0x0 ? 1 : 0);  /* 0x100fe3728 */
    if ((t_35c4 == 0x0 ) goto L_100fe38c4;  /* 0x100fe3738 */
    goto L_100fe373c;  /* 0x100fe3738 */
    /* 0x100fe3758: umull x8, w8, w9 */
    /* 0x100fe3774: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x240) = 0x0;  /* 0x100fe3794 */
    *(uint64_t *)(frame + 0x230) = ((0x5888d5e3 / 0xa95900c8) | 0x7c21a70e != 0x3bcf3886 ? 1 : 0);  /* 0x100fe37c8 */
    if (((0x5888d5e3 / 0xa95900c8) | 0x7c21a70e != 0x3bcf3886 ) goto L_100fe37dc;  /* 0x100fe37d8 */
    goto L_100fe37b0;  /* 0x100fe37d8 */
    uint64_t t_37ec = sub_100ff2d28(0x102082448, frame + 0x6c4, frame + 0x6ac, a3, a4, a5);  /* 0x100fe37ec */
    /* 0x100fe381c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x220) = ((0x8e9c2614 / 0xb4c77c69) >> 0x3d | 0xfb8b4264 + 0x65ef7124 > 0x2b42ac80 ? 1 : 0);  /* 0x100fe384c */
    if (((0x8e9c2614 / 0xb4c77c69) >> 0x3d | 0xfb8b4264 + 0x65ef7124 > 0x2b42ac80 ) goto L_100fe3860;  /* 0x100fe385c */
    goto L_100fe3860;  /* 0x100fe385c */
    uint64_t v10_3888 = (0x13e2ed1e8c00387e & ~ 0xa5e07f0) - (0xa5e07f0 & ~ 0x13e2ed1e8c00387e) + (0x13e2ed1e8c00387e & ~ 0xa5e07f0) - (0xa5e07f0 & ~ 0x13e2ed1e8c00387e) ^ 0xbbc39924;  /* 0x100fe3888 */
    uint64_t v10_38a8 = ((v10_3888 - (0x13e2ed1e8c00387e & ~ 0xa5e07f0) - (0xa5e07f0 & ~ 0x13e2ed1e8c00387e) & ~ 0xbbc39924) + 0x9dd82dfb < 0x94a11631 ? 1 : 0);  /* 0x100fe38a8 */
    *(uint64_t *)(frame + 0x210) = v10_38a8;  /* 0x100fe38b0 */
    goto *(dispatch_101e7bdb8[v10_38a8]);  /* table 101e7bdb8, 64 entries; first: 0x100fe3860, 0x100fe38c4, 0x100fe4854, 0x100fe4854, 0x100fe4854, 0x100fe4890 ... */  /* 0x100fe38c0 */
    goto L_100fe47c0;  /* 0x100fe38c4 */
L_100fe38c8:;
    *(uint64_t *)(frame + 0x3a0) = t_37ec;  /* 0x100fe38cc */
    goto *(dispatch_101e7bc28[t_37ec]);  /* table 101e7bc28, 64 entries; first: 0x100fe47c0, 0x100fe38e0, 0x100fe4bb8, 0x100fe4bc4, 0x100fe3700, 0x100fe4bb8 ... */  /* 0x100fe38dc */
    uint64_t v11_3928 = (0x94e949dd | ~ 0x2449cbf6) & (0x2449cbf6 | ~ 0x94e949dd) * 0x3874409f | ~ 0xad6dc467 * (0x94e949dd | ~ 0x2449cbf6) & (0x2449cbf6 | ~ 0x94e949dd) * 0x3874409f & ~ 0xad6dc467;  /* 0x100fe3928 */
    uint64_t v9_3934 = (0x94e949dd | ~ 0x2449cbf6) & (0x2449cbf6 | ~ 0x94e949dd) * 0x3874409f | 0xad6dc467 madd (0x94e949dd | ~ 0x2449cbf6) & (0x2449cbf6 | ~ 0x94e949dd) * 0x3874409f & 0xad6dc467;  /* 0x100fe3934 */
    *(uint64_t *)(frame + 0x390) = ((v9_3934 + 0xb9f02f8b) - 0x9453d859 - 0xb9f02f8b > 0xa0fa805c ? 1 : 0);  /* 0x100fe3964 */
    if (((v9_3934 + 0xb9f02f8b) - 0x9453d859 - 0xb9f02f8b > 0xa0fa805c ) goto L_100fe4bc4;  /* 0x100fe3974 */
    goto L_100fe4bb8;  /* 0x100fe3974 */
    *(uint64_t *)(frame + 0x450) = 0x1;  /* 0x100fe397c */
    goto L_100fe399c;  /* dispatch[1] */  /* 0x100fe3998 */
    uint64_t v10_39f8 = (0xd5c072d6 & ~ 0x961704af) + 0x147d77a3 ^ 0x84344608 & ~ 0x7ef62c25 * (0xd5c072d6 & ~ 0x961704af) + 0x147d77a3 ^ 0x7ac22825 & 0x7ef62c25;  /* 0x100fe39f8 */
    uint64_t v10_3a04 = (0xd5c072d6 & ~ 0x961704af) + 0x147d77a3 ^ 0x84344608 | 0x7ef62c25 madd (0xd5c072d6 & ~ 0x961704af) + 0x147d77a3 ^ 0x84344608 & 0x7ef62c25;  /* 0x100fe3a04 */
    *(uint64_t *)(frame + 0x440) = (v10_3a04 != 0x1f3f0793 ? 1 : 0);  /* 0x100fe3a18 */
    if ((v10_3a04 != 0x1f3f0793 ) goto L_100fe4128;  /* 0x100fe3a28 */
    goto L_100fe4124;  /* 0x100fe3a28 */
    *(uint64_t *)(frame + 0x5b0) = ((0xfbff7ff3 & ~ 0x6a2e66f1) | 0x4cb17220 == 0x4356648e ? 1 : 0);  /* 0x100fe3a9c */
    if (((0xfbff7ff3 & ~ 0x6a2e66f1) | 0x4cb17220 == 0x4356648e ) goto L_100fe4734;  /* 0x100fe3aac */
    goto L_100fe4734;  /* 0x100fe3aac */
    goto L_100fe4640;  /* 0x100fe3ab0 */
L_100fe3ab4:;
    *(uint64_t *)(frame + 0x5c0) = 0x0;  /* 0x100fe3abc */
    goto L_100fe3a2c;  /* dispatch[0] */  /* 0x100fe3acc */
    uint64_t v12_3b0c = (0xcd1287c7 & ~ 0x5059aac2) - (0x5059aac2 & ~ 0xcd1287c7) & ~ 0x353ee648 * (0x353ee648 & ~ (0xcd1287c7 & ~ 0x5059aac2) - (0x5059aac2 & ~ 0xcd1287c7));  /* 0x100fe3b0c */
    uint64_t v10_3b18 = (0xcd1287c7 & ~ 0x5059aac2) - (0x5059aac2 & ~ 0xcd1287c7) | 0x353ee648 madd (0xcd1287c7 & ~ 0x5059aac2) - (0x5059aac2 & ~ 0xcd1287c7) & 0x353ee648;  /* 0x100fe3b18 */
    *(uint64_t *)(frame + 0x4f0) = ((v10_3b18 + 0x44b163e2) ^ 0x778876e9 < 0x4c1c58d9 ? 1 : 0);  /* 0x100fe3b44 */
    if (((v10_3b18 + 0x44b163e2) ^ 0x778876e9 < 0x4c1c58d9 ) goto L_100fe3e48;  /* 0x100fe3b5c */
    goto L_100fe3e4c;  /* 0x100fe3b5c */
    /* 0x100fe3b84: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2e0) = ((0x319652d9 & ~ 0x8a9a2c51) - (0x8a9a2c51 & ~ 0x319652d9) < 0x4d3d2f7e ? 1 : 0);  /* 0x100fe3bbc */
    uint64_t v14_3bfc = (0x525f0e1 & ~ (0x7dd8d09e / 0x37ca2207) * 0x28e7ebd0 | 0xe7bad970) | (0x7dd8d09e / 0x37ca2207) * 0x28e7ebd0 | 0xe7bad970 & ~ 0x525f0e1;  /* 0x100fe3bfc */
    *(uint64_t *)(frame + 0x2d0) = (v14_3bfc == 0x894924f6 ? 1 : 0);  /* 0x100fe3c08 */
    if ((v14_3bfc == 0x894924f6 ) goto L_100fe3be0;  /* 0x100fe3c18 */
    goto L_100fe3c1c;  /* 0x100fe3c18 */
    uint64_t t_3c1c = sub_100fe4ca4(t_37ec, frame + 0x6c4, frame + 0x6ac, a3, a4, a5);  /* 0x100fe3c1c */
    *(uint64_t *)(frame + 0x2c0) = 0;  /* 0x100fe3c30 */
    *(uint64_t *)(frame + 0x2b0) = ((0x61f3e37a | ~ 0x83d6e3140949bc10 + 0x83d6e3140949bc10) != 0xc1e5019d ? 1 : 0);  /* 0x100fe3c7c */
    if (((0x61f3e37a | ~ 0x83d6e3140949bc10 + 0x83d6e3140949bc10) != 0xc1e5019d ) goto L_100fe3c90;  /* 0x100fe3c8c */
    goto L_100fe3c54;  /* 0x100fe3c8c */
    *(uint64_t *)(frame + 0x2a0) = t_3c1c;  /* 0x100fe3c94 */
    goto *(dispatch_101e7bd28[t_3c1c]);  /* table 101e7bd28, 64 entries; first: 0x100fe47c0, 0x100fe3ca8, 0x100fe4a80, 0x100fe4a80, 0x100fe4ae0, 0x100fe4a80 ... */  /* 0x100fe3ca4 */
    *(uint64_t *)(frame + 0x290) = 0x0;  /* 0x100fe3d04 */
    goto L_100fe4a80;  /* dispatch[0] */  /* 0x100fe3d14 */
    uint64_t t_3d1c = sub_1018d4228(frame + 0x6ac, frame + 0x6c4, frame + 0x6ac, a3, a4, a5);  /* 0x100fe3d1c */
    uint64_t t_3d3c = sub_1018d4228(frame + 0x6ac, frame + 0x6c4, frame + 0x6ac, a3, a4, a5);  /* 0x100fe3d3c */
    *(uint64_t *)(frame + 0x550) = 0x0;  /* 0x100fe3d40 */
    goto L_100fe3d54;  /* dispatch[0] */  /* 0x100fe3d50 */
L_100fe3d54:;
    /* 0x100fe3d88: umull x12, w11, w12 */
    uint64_t v11_3dc4 = (0xc8a0a486 | (0x209a8fa3 / 0x968424be) - 0x0 + 0x0) madd (0x209a8fa3 / 0x968424be) - 0x0 + 0x0 >> 0x1e & 0xfffffffe + 0x57a1514b;  /* 0x100fe3dc4 */
    *(uint64_t *)(frame + 0x530) = (v11_3dc4 < 0xb0b2832b ? 1 : 0);  /* 0x100fe3dd8 */
    uint64_t v14_3e08 = (0x330680db / 0xcb266d19) + 0xb648ba19 - (0x330680db / 0xcb266d19) & 0xb648ba19 + (0x69ee0930 | ~ (0x330680db / 0xcb266d19) + 0xb648ba19 - (0x330680db / 0xcb266d19) & 0xb648ba19);  /* 0x100fe3e08 */
    *(uint64_t *)(frame + 0x520) = ((v14_3e08 + 0x1) | 0x8e4828fd madd (v14_3e08 + 0x1) & 0x8e4828fd < 0xc1d0a223 ? 1 : 0);  /* 0x100fe3e30 */
    if (((v14_3e08 + 0x1) | 0x8e4828fd madd (v14_3e08 + 0x1) & 0x8e4828fd < 0xc1d0a223 ) goto L_100fe3e44;  /* 0x100fe3e40 */
    goto L_100fe3dec;  /* 0x100fe3e40 */
    goto L_100fe4644;  /* 0x100fe3e44 */
L_100fe3e48:;
    *(uint64_t *)(frame + 0x4e0) = 0x0;  /* 0x100fe3e9c */
    goto L_100fe3eb0;  /* dispatch[0] */  /* 0x100fe3eac */
    /* 0x100fe3eb0: fmov d8, x11 */
    /* 0x100fe3eb4: fcmp d8, #0.0 */
    *(uint64_t *)(frame + 0x4d0) = 0x1;  /* 0x100fe3ebc */
    goto L_100fe3ed0;  /* dispatch[1] */  /* 0x100fe3ecc */
    *(uint64_t *)(frame + 0x4c0) = 0x1;  /* 0x100fe3f24 */
    uint64_t v15_3f84 = ((0x464e7294c90cb707 & ~ 0x7e3c59ee - 0x8c9ce529803da5f0) - 0x8ab5ff4e - 0x1eea26c8 + 0x8ab5ff4e & 0x893406ed < 0x8a60c37a ? 1 : 0);  /* 0x100fe3f84 */
    *(uint64_t *)(frame + 0x4b0) = v15_3f84;  /* 0x100fe3f88 */
    goto *(dispatch_101e7bb18[v15_3f84]);  /* table 101e7bb18, 64 entries; first: 0x100fe3f40, 0x100fe3f9c, 0x100fe4020, 0x100fe4020, 0x100fe4020, 0x100fe4088 ... */  /* 0x100fe3f98 */
    _CFAbsoluteTimeGetCurrent(0x4b040269, frame + 0x6c4, frame + 0x6ac);  /* 0x100fe3f9c */
    uint64_t v11_3ff8 = (0x9d9267e1 / 0x3910a3cc) & 0x3a35c800 | 0x818a1770 & ~ 0x78725b4d << 0x1 - (0x9d9267e1 / 0x3910a3cc) & 0x3a35c800 | 0x818a1770 ^ 0x78725b4d;  /* 0x100fe3ff8 */
    *(uint64_t *)(frame + 0x4a0) = (v11_3ff8 > 0xe9229e32 ? 1 : 0);  /* 0x100fe400c */
    if ((v11_3ff8 > 0xe9229e32 ) goto L_100fe4020;  /* 0x100fe401c */
    goto L_100fe4020;  /* 0x100fe401c */
    /* 0x100fe4040: umull x11, w11, w12 */
    uint64_t v11_4070 = ((0x6f83e71d & ~ 0x0) | (0x0 & ~ 0x6f83e71d) ^ (0x6f83e71d & ~ 0xc6628411) | (0xc6628411 & ~ 0x6f83e71d) > 0x6e2b75ee ? 1 : 0);  /* 0x100fe4070 */
    *(uint64_t *)(frame + 0x490) = v11_4070;  /* 0x100fe4074 */
    goto *(dispatch_101e7bb38[v11_4070]);  /* table 101e7bb38, 64 entries; first: 0x100fe4020, 0x100fe4088, 0x100fe40a8, 0x100fe47c0, 0x100fe465c, 0x100fe4658 ... */  /* 0x100fe4084 */
    /* 0x100fe408c: fcmp d0, d8 */
    *(uint64_t *)(frame + 0x480) = ((0x6f83e71d & ~ 0x0) | (0x0 & ~ 0x6f83e71d) ^ (0x6f83e71d & ~ 0xc6628411) | (0xc6628411 & ~ 0x6f83e71d) < 0 ? 1 : 0);  /* 0x100fe4094 */
    uint64_t v8_409c = dispatch_table_101e7bb48[((0x6f83e71d & ~ 0x0) | (0x0 & ~ 0x6f83e71d) ^ (0x6f83e71d & ~ 0xc6628411) | (0xc6628411 & ~ 0x6f83e71d) < 0 ? 1 : 0)];  /* 0x100fe409c */
    goto *(v8_409c);  /* unresolved indirect jump */  /* 0x100fe40a4 */
    *(uint64_t *)(frame + 0x470) = 0x0;  /* 0x100fe4108 */
    goto L_100fe465c;  /* dispatch[0] */  /* 0x100fe4120 */
    /* 0x100fe4124: ldarb wzr, [x21] */
    uint64_t v10_4158 = (0xf9c55390 & ~ 0xc3c85584) << 0x1 - 0x3a0d0614 & 0x8d55062a | (0xf9c55390 & ~ 0xc3c85584) << 0x1 - 0x3a0d0614 & ~ 0x8d55062a;  /* 0x100fe4158 */
    /* 0x100fe4178: ldarb w10, [x21] */
    *(uint64_t *)(frame + 0x430) = ((v10_4158 - 0xab0) - 0x763 > 0x2bcc12fd ? 1 : 0);  /* 0x100fe417c */
    if (((v10_4158 - 0xab0) - 0x763 > 0x2bcc12fd ) goto L_100fe4190;  /* 0x100fe418c */
    goto L_100fe4124;  /* 0x100fe418c */
    *(uint64_t *)(frame + 0x420) = (v10_4158 - 0xab0) - 0x763 & 0x1;  /* 0x100fe4194 */
    goto *(dispatch_101e7bba8[(v10_4158 - 0xab0) - 0x763 & 0x1]);  /* table 101e7bba8, 64 entries; first: 0x100fe41ac, 0x100fe4324, 0x100fe43a4, 0x100fe43a8, 0x100fe440c, 0x100fe43a8 ... */  /* 0x100fe41a8 */
    *(uint64_t *)(frame + 0x3e0) = 0x1;  /* 0x100fe41dc */
    *(uint64_t *)(frame + 0x3d0) = 0x1;  /* 0x100fe4230 */
    goto L_100fe4244;  /* dispatch[1] */  /* 0x100fe4240 */
    uint64_t t_4244 = sub_100fe1390(0, frame + 0x6c4, frame + 0x6ac, a3, a4, a5);  /* 0x100fe4244 */
    uint64_t v10_42ac = ((0xa77bf7f7 & ~ 0x313f767) | 0xddfddd72 & ~ 0x7a83a895 << 0x1 - (0xa77bf7f7 & ~ 0x313f767) | 0xddfddd72 ^ 0x7a83a895 == 0xcce0a24a ? 1 : 0);  /* 0x100fe42ac */
    *(uint64_t *)(frame + 0x3c0) = v10_42ac;  /* 0x100fe42b0 */
    uint64_t v15_42f8 = (0xe1fb4bbd & ~ 0x190bc50e0d693cca) | (0x190bc50e0d693cca & ~ 0xe1fb4bbd) ^ (0xe1fb4bbd & ~ 0x5dd0e0ac) | (0x5dd0e0ac & ~ 0xe1fb4bbd);  /* 0x100fe42f8 */
    *(uint64_t *)(frame + 0x3b0) = ((v15_42f8 | ~ (0x190bc50e0d693cca | ~ 0x5dd0e0ac)) + 0xe34860c3 > 0x96020724 ? 1 : 0);  /* 0x100fe4310 */
    if (((v15_42f8 | ~ (0x190bc50e0d693cca | ~ 0x5dd0e0ac)) + 0xe34860c3 > 0x96020724 ) goto L_100fe38c8;  /* 0x100fe4320 */
    goto L_100fe42d0;  /* 0x100fe4320 */
    *(uint64_t *)(frame + 0x410) = 0x1;  /* 0x100fe4390 */
    goto L_100fe43a8;  /* dispatch[1] */  /* 0x100fe43a0 */
    /* 0x100fe43a4: ldarb wzr, [x21] */
    /* 0x100fe43d0: umull x10, w10, w11 */
    /* 0x100fe43f4: ldarb w10, [x21] */
    *(uint64_t *)(frame + 0x400) = 0x1;  /* 0x100fe43f8 */
    goto L_100fe43a8;  /* dispatch[1] */  /* 0x100fe4408 */
    *(uint64_t *)(frame + 0x3f0) = 0x0;  /* 0x100fe4414 */
    goto L_100fe47c0;  /* dispatch[0] */  /* 0x100fe4428 */
    *(uint64_t *)(frame + 0x360) = ((0x150fe7f9 | ~ 0x72ff7faf + 0xf7661cf5) < 0xf90dc8ef ? 1 : 0);  /* 0x100fe4474 */
    if (((0x150fe7f9 | ~ 0x72ff7faf + 0xf7661cf5) < 0xf90dc8ef ) goto L_100fe4488;  /* 0x100fe4484 */
    goto L_100fe4488;  /* 0x100fe4484 */
    /* 0x100fe44a4: umull x9, w9, w10 */
    /* 0x100fe44c0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x350) = 0x0;  /* 0x100fe44e0 */
    goto L_100fe44f4;  /* dispatch[0] */  /* 0x100fe44f0 */
    *(uint64_t *)(frame + 0x340) = ((*(uint32_t *)(0x102082000 + 0x4c0)) < 0x1 ? 1 : 0);  /* 0x100fe44fc */
    if (((*(uint32_t *)(0x102082000 + 0x4c0)) < 0x1 ) goto L_100fe4510;  /* 0x100fe450c */
    goto L_100fe3b60;  /* 0x100fe450c */
    /* 0x100fe4544: umull x8, w8, w9 */
    uint64_t v8_4564 = ((0xa0e826d7 & ~ 0x6796af0f) + (0xa0e826d7 & ~ 0x6796af0f) & 0x3a566a94 - 0x3a566a94 >> 0x3c * 0xfd36a254 > 0xa73dc216 ? 1 : 0);  /* 0x100fe4564 */
    *(uint64_t *)(frame + 0x330) = v8_4564;  /* 0x100fe4568 */
    *(uint64_t *)(frame + 0x320) = 0x1;  /* 0x100fe45a8 */
    goto L_100fe45bc;  /* dispatch[1] */  /* 0x100fe45b8 */
    uint64_t t_45c0 = sub_100e446d8(t_35c4, 0xe1fb4bbd & ~ 0x5dd0e0ac, 0x5dd0e0ac & ~ 0xe1fb4bbd, a3, a4, a5);  /* 0x100fe45c0 */
    *(uint64_t *)(frame + 0x310) = 0x1;  /* 0x100fe462c */
    goto L_100fe48b8;  /* dispatch[1] */  /* 0x100fe463c */
L_100fe4640:;
L_100fe4644:;
    uint64_t t_464c = (uint64_t)__ZNSt3__15mutex6unlockEv(0x101e778e0, 0xe1fb4bbd & ~ 0x5dd0e0ac, 0x5dd0e0ac & ~ 0xe1fb4bbd);  /* 0x100fe464c */
    __Unwind_Resume(t_45c0, 0xe1fb4bbd & ~ 0x5dd0e0ac, 0x5dd0e0ac & ~ 0xe1fb4bbd);  /* 0x100fe4654 */
    /* 0x100fe4658: ldarb wzr, [x23] */
    uint64_t v12_4688 = (0x7bf555ff | ~ dispatch_table_101e7bcb8[0x1]) | ~ 0xbe372fa7 * (0x7bf555ff | ~ dispatch_table_101e7bcb8[0x1]) & ~ 0xbe372fa7;  /* 0x100fe4688 */
    uint64_t v11_4694 = (0xbe372fa7 | ~ (0x7bf555ff | ~ dispatch_table_101e7bcb8[0x1])) madd (0xbe372fa7 & ~ (0x7bf555ff | ~ dispatch_table_101e7bcb8[0x1]));  /* 0x100fe4694 */
    /* 0x100fe46b4: ldarb w11, [x23] */
    *(uint64_t *)(frame + 0x460) = ((0x8006a96e & ~ v11_4694) | (v11_4694 & ~ 0x8006a96e) == 0x27e69568 ? 1 : 0);  /* 0x100fe46b8 */
    if (((0x8006a96e & ~ v11_4694) | (v11_4694 & ~ 0x8006a96e) == 0x27e69568 ) goto L_100fe4658;  /* 0x100fe46c8 */
    goto L_100fe3978;  /* 0x100fe46c8 */
    *(uint64_t *)(frame + 0x6ac) = 0;  /* 0x100fe46cc */
    /* 0x100fe4704: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x6ac) = 0;  /* 0x100fe471c */
    *(uint64_t *)(frame + 0x260) = 0x0;  /* 0x100fe4720 */
    goto L_100fe371c;  /* dispatch[0] */  /* 0x100fe4730 */
    uint64_t v12_4770 = (0xbe372fa7 & ~ (0x781ff9b4 & ~ 0x58e04e40 - 0x781ff9b4 + 0x20ffb7f4) & 0xadaa3d1f) | (0x781ff9b4 & ~ 0x58e04e40 - 0x781ff9b4 + 0x20ffb7f4) & 0xadaa3d1f & ~ 0xbe372fa7;  /* 0x100fe4770 */
    uint64_t v12_478c = (dispatch_table_101e7bd68[0x0] & ~ (v12_4770 ^ (0xbe372fa7 & ~ 0x101e7bd68) | (0x101e7bd68 & ~ 0xbe372fa7))) | (v12_4770 ^ (0xbe372fa7 & ~ 0x101e7bd68) | (0x101e7bd68 & ~ 0xbe372fa7)) & ~ dispatch_table_101e7bd68[0x0];  /* 0x100fe478c */
    uint64_t v13_4790 = (dispatch_table_101e7bd68[0x0] & ~ (0x8006a96e & ~ v11_4694) | (v11_4694 & ~ 0x8006a96e)) | (0x8006a96e & ~ v11_4694) | (v11_4694 & ~ 0x8006a96e) & ~ dispatch_table_101e7bd68[0x0];  /* 0x100fe4790 */
    *(uint64_t *)(frame + 0x5a0) = ((v12_478c ^ v13_4790) > 0xede1a2a7 ? 1 : 0);  /* 0x100fe47ac */
    if (((v12_478c ^ v13_4790) > 0xede1a2a7 ) goto L_100fe4734;  /* 0x100fe47bc */
    goto L_100fe47c0;  /* 0x100fe47bc */
L_100fe47c0:;
    __ZNSt3__15mutex6unlockEv(0x101e778e0, 0xe1fb4bbd & ~ 0x5dd0e0ac, 0x5dd0e0ac & ~ 0xe1fb4bbd);  /* 0x100fe47c8 */
    *(uint64_t *)(frame + 0x1c0) = 0x0;  /* 0x100fe4828 */
    *(uint64_t *)(frame + 0x1b0) = 0x1;  /* 0x100fe487c */
    goto L_100fe4890;  /* dispatch[1] */  /* 0x100fe488c */
    return 0x0;  /* 0x100fe48b0 */
    *(uint64_t *)(0x102082000 + 0x4c0) = 0x0;  /* 0x100fe48b4 */
    uint64_t v11_48f4 = (0xd883c200 | ~ 0x101e77000) & ~ (0xd883c200 & ~ 0x101e77000) + 0x49d63d8d | ~ 0x101e77000 * (0xd883c200 | ~ 0x101e77000) & ~ (0xd883c200 & ~ 0x101e77000) + 0x49d63d8d & ~ 0x101e77000;  /* 0x100fe48f4 */
    uint64_t v10_4900 = (0xd883c200 | ~ 0x101e77000) & ~ (0xd883c200 & ~ 0x101e77000) + 0x49d63d8d | 0x101e77000 madd (0xd883c200 | ~ 0x101e77000) & ~ (0xd883c200 & ~ 0x101e77000) + 0x49d63d8d & 0x101e77000;  /* 0x100fe4900 */
    *(uint64_t *)(0x102082000 + 0x4c0) = 0x0;  /* 0x100fe4914 */
    *(uint64_t *)(frame + 0x9e0) = (v10_4900 > 0x60d01fd5 ? 1 : 0);  /* 0x100fe4918 */
    if ((v10_4900 > 0x60d01fd5 ) goto L_100fe492c;  /* 0x100fe4928 */
    goto L_100fe48b4;  /* 0x100fe4928 */
    *(uint64_t *)(frame + 0x9d0) = 0x1;  /* 0x100fe4938 */
    goto L_100fe47c0;  /* dispatch[1] */  /* 0x100fe4948 */
    __ZdlPvm(0, (*(uint64_t *)(frame + 0x6bc)) ^ 0x8000000000000000 & (*(uint64_t *)(frame + 0x6bc)), 0x5dd0e0ac & ~ 0xe1fb4bbd);  /* 0x100fe495c */
    __ZdlPvm(0, (*(uint64_t *)(frame + 0x6bc)) | 0x7fffffffffffffff & (*(uint64_t *)(frame + 0x6bc)) ^ 0x8000000000000000, 0x5dd0e0ac & ~ 0xe1fb4bbd);  /* 0x100fe49c0 */
    *(uint64_t *)(frame + 0xce0) = ((0x30c89144 & ~ 0x981b4f1) & 0x0 + (0x30c89144 & ~ 0x981b4f1) | 0x0 | 0x16d58ee2 * 0x1cdba278 < 0x8a5867aa ? 1 : 0);  /* 0x100fe49c4 */
    uint64_t v8_49cc = dispatch_table_101e7ba28[((0x30c89144 & ~ 0x981b4f1) & 0x0 + (0x30c89144 & ~ 0x981b4f1) | 0x0 | 0x16d58ee2 * 0x1cdba278 < 0x8a5867aa ? 1 : 0)];  /* 0x100fe49cc */
    goto *(v8_49cc);  /* unresolved indirect jump */  /* 0x100fe49d4 */
    uint64_t v9_4a1c = (0xdf6d670d & ~ 0xef2f8688) | (0xef2f8688 & ~ 0xdf6d670d) ^ (0xdf6d670d & ~ 0xf6f9b812) | (0xf6f9b812 & ~ 0xdf6d670d) | ~ (0xef2f8688 | ~ 0xf6f9b812);  /* 0x100fe4a1c */
    uint64_t v9_4a44 = (v9_4a1c & ~ 0x8f28fca3) - (0x8f28fca3 & ~ v9_4a1c) ^ 0xf0f2a231 + (v9_4a1c & ~ 0x8f28fca3) - (0x8f28fca3 & ~ v9_4a1c) & 0xf0f2a231;  /* 0x100fe4a44 */
    *(uint64_t *)(frame + 0xcc0) = ((v9_4a44 & 0x6a477fc3) + (v9_4a44 | 0x6a477fc3) != 0xf097172f ? 1 : 0);  /* 0x100fe4a6c */
    if (((v9_4a44 & 0x6a477fc3) + (v9_4a44 | 0x6a477fc3) != 0xf097172f ) goto L_100fe4b58;  /* 0x100fe4a7c */
    goto L_100fe4b58;  /* 0x100fe4a7c */
    uint64_t v9_4ab0 = (0x18ebda62 & ~ 0xd8258a75) << 0x1 - 0xc0ce5017 | ~ 0xa98848a1 | ~ (0x18ebda62 & ~ 0xd8258a75) << 0x1 - 0xc0ce5017 | 0xa98848a1;  /* 0x100fe4ab0 */
    *(uint64_t *)(frame + 0x960) = (v9_4ab0 == 0x7a7156fc ? 1 : 0);  /* 0x100fe4acc */
    if ((v9_4ab0 == 0x7a7156fc ) goto L_100fe4a80;  /* 0x100fe4adc */
    goto L_100fe4ae0;  /* 0x100fe4adc */
    uint64_t t_4ae0 = sub_100e46e20(*(uint32_t *)(0x102082000 + 0x4c0), *(uint64_t *)(frame + 0x6c4), 0x5dd0e0ac & ~ 0xe1fb4bbd, a3, a4, a5);  /* 0x100fe4ae0 */
    /* 0x100fe4b2c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x950) = ((0x8462006 | ~ 0x8015f748) & (0x8015f748 | ~ 0x8462006) >> 0x38 > 0xaea87fdb ? 1 : 0);  /* 0x100fe4b44 */
    if (((0x8462006 | ~ 0x8015f748) & (0x8015f748 | ~ 0x8462006) >> 0x38 > 0xaea87fdb ) goto L_100fe46cc;  /* 0x100fe4b54 */
    goto L_100fe46d0;  /* 0x100fe4b54 */
    /* 0x100fe4b8c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xcb0) = ((0x5cd08460 & ~ 0x19093f30) | ~ (0x5cd08460 | ~ 0x19093f30) >> 0x3d > 0x486ac46c ? 1 : 0);  /* 0x100fe4ba4 */
    if (((0x5cd08460 & ~ 0x19093f30) | ~ (0x5cd08460 | ~ 0x19093f30) >> 0x3d > 0x486ac46c ) goto L_100fe4b58;  /* 0x100fe4bb4 */
    goto L_100fe3ab4;  /* 0x100fe4bb4 */
    /* 0x100fe4bb8: ldarb w9, [x21] */
    uint64_t v9_4bbc = (dispatch_table_101e7ba48[((0x5cd08460 & ~ 0x19093f30) | ~ (0x5cd08460 | ~ 0x19093f30) >> 0x3d > 0x486ac46c ? 1 : 0)]) & 0x1;  /* 0x100fe4bbc */
    /* 0x100fe4bc0: stlrb w9, [x23] */
    /* 0x100fe4bec: umull x9, w9, w10 */
    uint64_t v9_4c08 = (0x319e32d0 & ~ 0x6a2bd7ad) << 0x1 - 0x5bb5e57d >> 0x3e ^ 0xc82fe117 + 0x19093f30 - (0x319e32d0 & ~ 0x6a2bd7ad) << 0x1 - 0x5bb5e57d >> 0x3e ^ 0xc82fe117 & 0x19093f30;  /* 0x100fe4c08 */
    /* 0x100fe4c1c: ldarb w9, [x21] */
    /* 0x100fe4c24: stlrb w10, [x23] */
    *(uint64_t *)(frame + 0xa60) = (v9_4c08 < 0x67b5c1cc ? 1 : 0);  /* 0x100fe4c28 */
    if ((v9_4c08 < 0x67b5c1cc ) goto L_100fe4bb8;  /* 0x100fe4c38 */
    goto L_100fe3700;  /* 0x100fe4c38 */
    /* 0x100fe4c88: ccmp w9, #0, #4, ne */
    *(uint64_t *)(frame + 0x690) = ((0xdff3bce7 & ~ 0x19093f30) madd 0xdc6ae5 < 0xf53ccb26 ? 1 : 0);  /* 0x100fe4c90 */
    if (((0xdff3bce7 & ~ 0x19093f30) madd 0xdc6ae5 < 0xf53ccb26 ) goto L_100fe33d4;  /* 0x100fe4ca0 */
    goto L_100fe4c3c;  /* 0x100fe4ca0 */
}

// ---- 0x100fe4ca4..0x100fe50f4 (276 insns) ----
uint64_t sub_100fe4ca4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t t_4eac;
    uint64_t t_5090;
    uint64_t t_50dc;
    uint64_t v11_4e28;
    uint64_t v12_4e24;
    uint64_t v8_4f24;
L_100fe4ca4:;
    *(uint64_t *)(frame + 0xd4) = 0x101e7bde8;  /* 0x100fe4ccc */
    *(uint64_t *)(frame + 0xd0) = ((0xffffffffd5f864ec & ~ 0xffffffff9c06621d) | 0x3840204 & 0x1baecaff == 0x1878f97b ? 1 : 0);  /* 0x100fe4d1c */
    *(uint64_t *)(frame + 0xc4) = 0x101e7bdf8;  /* 0x100fe4d34 */
    *(uint64_t *)(frame + 0xb4) = 0x101e7be08;  /* 0x100fe4d38 */
    *(uint64_t *)(frame + 0xa4) = 0x101e7be18;  /* 0x100fe4d4c */
    *(uint64_t *)(frame + 0x94) = 0x101e7be28;  /* 0x100fe4d50 */
    *(uint64_t *)(frame + 0x84) = 0x101e7be38;  /* 0x100fe4d64 */
    *(uint64_t *)(frame + 0x74) = 0x101e7be48;  /* 0x100fe4d68 */
    *(uint64_t *)(frame + 0x64) = 0x101e7be58;  /* 0x100fe4d7c */
    *(uint64_t *)(frame + 0x54) = 0x101e7be68;  /* 0x100fe4d80 */
    *(uint64_t *)(frame + 0x44) = 0x101e7be78;  /* 0x100fe4d94 */
    *(uint64_t *)(frame + 0x34) = 0x101e78c30;  /* 0x100fe4d98 */
    *(uint64_t *)(frame + 0x30) = 0xff;  /* 0x100fe4da0 */
    *(uint64_t *)(frame + 0x24) = 0x101e78c30;  /* 0x100fe4da4 */
    *(uint64_t *)(frame + 0x20) = 0xf5;  /* 0x100fe4dac */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100fe4dc8 */
    *(uint64_t *)(frame + 0x10) = 0xfa;  /* 0x100fe4dd0 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fe4dd4 */
    *(uint64_t *)(frame + 0x0) = 0xfd;  /* 0x100fe4ddc */
    if (((0xffffffffd5f864ec & ~ 0xffffffff9c06621d) | 0x3840204 & 0x1baecaff == 0x1878f97b ) goto L_100fe4df0;  /* 0x100fe4dec */
    goto L_100fe4df4;  /* 0x100fe4dec */
    uint64_t v12_4e24 = (0xfa7e13c4 & ~ 0x4ca6190) | (0x4ca6190 & ~ 0xfa7e13c4) ^ (0xfa7e13c4 & ~ 0x1419eec0) | (0x1419eec0 & ~ 0xfa7e13c4) & 0x31c2e294;  /* 0x100fe4e24 */
    uint64_t v11_4e28 = (0xfa7e13c4 & ~ 0x4ca6190) | (0x4ca6190 & ~ 0xfa7e13c4) ^ (0xfa7e13c4 & ~ 0x1419eec0) | (0x1419eec0 & ~ 0xfa7e13c4) ^ 0x31c2e294;  /* 0x100fe4e28 */
    *(uint64_t *)(frame + 0xc0) = ((v11_4e28 + v12_4e24) & 0xbd7fffb > 0xcedd0aa0 ? 1 : 0);  /* 0x100fe4e50 */
    if (((v11_4e28 + v12_4e24) & 0xbd7fffb > 0xcedd0aa0 ) goto L_100fe4df4;  /* 0x100fe4e60 */
    goto L_100fe4e64;  /* 0x100fe4e60 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint64_t *)(0x1020824e8)) == 0x0 ? 1 : 0);  /* 0x100fe4e6c */
    if (((*(uint64_t *)(0x1020824e8)) == 0x0 ) goto L_100fe4e84;  /* 0x100fe4e80 */
    goto L_100fe4fe0;  /* 0x100fe4e80 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(0x102082000 + 0x4c0)) < 0x1 ? 1 : 0);  /* 0x100fe4e98 */
    if (((*(uint32_t *)(0x102082000 + 0x4c0)) < 0x1 ) goto L_100fe4fe0;  /* 0x100fe4ea8 */
    goto L_100fe4eac;  /* 0x100fe4ea8 */
    uint64_t t_4eac = sub_100e45988(*(uint32_t *)(0x102082000 + 0x4c0), a1, a2, a3, a4, a5);  /* 0x100fe4eac */
    *(uint64_t *)(frame + 0x90) = (t_4eac == 0x0 ? 1 : 0);  /* 0x100fe4ebc */
    if ((t_4eac == 0x0 ) goto L_100fe4fe0;  /* 0x100fe4ecc */
    goto L_100fe4ed0;  /* 0x100fe4ecc */
    uint64_t v8_4f24 = (0x61083309 / 0x21ad429f) & 0x82ef5ade ^ 0x418a1006 & 0x49da5536 | (0x61083309 / 0x21ad429f) & 0x82ef5ade ^ 0x20018248 & ~ 0x49da5536;  /* 0x100fe4f24 */
    *(uint64_t *)(frame + 0x80) = ((v8_4f24 ^ 0xef4a07bf) < 0x94878f6e ? 1 : 0);  /* 0x100fe4f44 */
    if (((v8_4f24 ^ 0xef4a07bf) < 0x94878f6e ) goto L_100fe5094;  /* 0x100fe4f54 */
    goto L_100fe508c;  /* 0x100fe4f54 */
    *(uint64_t *)(0x1020824e8) = t_4eac;  /* 0x100fe4f58 */
    /* 0x100fe4f90: umull x8, w8, w10 */
    *(uint64_t *)(0x1020824e8) = t_4eac;  /* 0x100fe4fc4 */
    *(uint64_t *)(frame + 0x40) = ((0x101e7be38 & ~ 0x1cf7b6217 - 0x101e7be38 + 0xce9cdc2f) > 0x7cc73519 ? 1 : 0);  /* 0x100fe4fc8 */
    if (((0x101e7be38 & ~ 0x1cf7b6217 - 0x101e7be38 + 0xce9cdc2f) > 0x7cc73519 ) goto L_100fe4f5c;  /* 0x100fe4fdc */
    goto L_100fe4fe0;  /* 0x100fe4fdc */
    return 0x1;  /* 0x100fe4ff8 */
    /* 0x100fe5040: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x170) = 0x1;  /* 0x100fe5058 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x174)) + 0x1));  /* unresolved indirect jump */  /* 0x100fe5068 */
    *(uint64_t *)(frame + 0x180) = 0x0;  /* 0x100fe5078 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184)) + 0x0));  /* unresolved indirect jump */  /* 0x100fe5088 */
    uint64_t t_5090 = sub_100e460a4(t_4eac, a1, a2, a3, a4, a5);  /* 0x100fe5090 */
    /* 0x100fe50b0: umull x8, w8, w9 */
    uint64_t t_50dc = sub_100e460a4(t_4eac, a1, a2, a3, a4, a5);  /* 0x100fe50dc */
    *(uint64_t *)(frame + 0x190) = 0x0;  /* 0x100fe50e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + 0x0));  /* unresolved indirect jump */  /* 0x100fe50f0 */
}

// ---- 0x100fe50f4..0x100fe53d8 (185 insns) ----
uint64_t sub_100fe50f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_52cc;
    uint64_t t_5324;
    uint64_t v10_5388;
    uint64_t v10_53a8;
    uint64_t v11_5384;
L_100fe50f4:;
    *(uint64_t *)(frame + 0x74) = 0x101e7be88;  /* 0x100fe5120 */
    /* 0x100fe5140: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x100fe5180 */
    *(uint64_t *)(frame + 0x64) = 0x101e7be98;  /* 0x100fe5184 */
    *(uint64_t *)(frame + 0x54) = 0x101e7bea8;  /* 0x100fe5198 */
    *(uint64_t *)(frame + 0x44) = 0x101e7beb8;  /* 0x100fe519c */
    *(uint64_t *)(frame + 0x34) = 0x101e7bec8;  /* 0x100fe51b0 */
    *(uint64_t *)(frame + 0x24) = 0x101e78c30;  /* 0x100fe51b4 */
    *(uint64_t *)(frame + 0x20) = 0x108;  /* 0x100fe51bc */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100fe51d0 */
    *(uint64_t *)(frame + 0x10) = 0x103;  /* 0x100fe51d8 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fe51dc */
    *(uint64_t *)(frame + 0x0) = 0x106;  /* 0x100fe51e4 */
    goto L_100fe5360;  /* dispatch[0] */  /* 0x100fe51ec */
    *(uint64_t *)(frame + 0x50) = ((a1 - 0x9) < 0x8 ? 1 : 0);  /* 0x100fe5200 */
    if (((a1 - 0x9) < 0x8 ) goto L_100fe5348;  /* 0x100fe5210 */
    goto L_100fe5214;  /* 0x100fe5210 */
    /* 0x100fe5240: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x100fe52a8 */
    goto L_100fe52bc;  /* dispatch[0] */  /* 0x100fe52b8 */
    /* [x21 + 0x0] = 0; (untracked base) */  /* 0x100fe52bc */
    uint64_t t_52cc = sub_100fe53d8(a0, x21, a1, a3, a4, a5);  /* 0x100fe52cc */
    /* [x21 + 0x0] = 0; (untracked base) */  /* 0x100fe5314 */
    uint64_t t_5324 = sub_100fe53d8(a0, x21, a1, a3, a4, a5);  /* 0x100fe5324 */
    /* ldr x8, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x30) = ((0xb3353e09 | ~ 0xe7b3633b + 0xe7b3633b) == 0xdd3894d0 ? 1 : 0);  /* 0x100fe5334 */
    if (((0xb3353e09 | ~ 0xe7b3633b + 0xe7b3633b) == 0xdd3894d0 ) goto L_100fe52d0;  /* 0x100fe5344 */
    goto L_100fe5348;  /* 0x100fe5344 */
    return (t_5324 != 0x0 ? x0 : 0);  /* 0x100fe535c */
    uint64_t v11_5384 = (0x5dcd1267 | ~ 0xb281db88 + 0xb281db88) + 0x1 & (dispatch_table_101e7bec8[((0xb3353e09 | ~ 0xe7b3633b + 0xe7b3633b) == 0xdd3894d0 ? 1 : 0)]);  /* 0x100fe5384 */
    uint64_t v10_5388 = (0x5dcd1267 | ~ 0xb281db88 + 0xb281db88) + 0x1 | (dispatch_table_101e7bec8[((0xb3353e09 | ~ 0xe7b3633b + 0xe7b3633b) == 0xdd3894d0 ? 1 : 0)]);  /* 0x100fe5388 */
    uint64_t v10_53a8 = (v11_5384 + v10_5388) | 0xb2c132ba + (v11_5384 + v10_5388) | 0xb2c132ba ^ 0xdd3894d0 - (v11_5384 + v10_5388) | 0xb2c132ba & ~ 0xdd3894d0;  /* 0x100fe53a8 */
    *(uint64_t *)(frame + 0x60) = (v10_53a8 < 0x1cdedf7d ? 1 : 0);  /* 0x100fe53c4 */
    if ((v10_53a8 < 0x1cdedf7d ) goto L_100fe5360;  /* 0x100fe53d4 */
    goto L_100fe51f0;  /* 0x100fe53d4 */
}

// ---- 0x100fe53d8..0x100fe7b48 (2524 insns) ----
uint64_t sub_100fe53d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x850];
    uint64_t t_5b74;
    uint64_t t_62a4;
    uint64_t t_6304;
    uint64_t t_63b4;
    uint64_t t_6718;
    uint64_t t_6a38;
    uint64_t t_6a50;
    uint64_t t_6b40;
    uint64_t t_6bb0;
    uint64_t t_6e28;
    uint64_t t_719c;
    uint64_t t_71f4;
    uint64_t t_7294;
    uint64_t t_72bc;
    uint64_t t_732c;
    uint64_t t_7358;
    uint64_t t_7994;
    uint64_t t_79fc;
    uint64_t v10_62e4;
    uint64_t v10_65b0;
    uint64_t v10_6ab4;
    uint64_t v10_7824;
    uint64_t v10_7b2c;
    uint64_t v11_5c20;
    uint64_t v11_7828;
    uint64_t v12_5f00;
    uint64_t v12_6a04;
    uint64_t v12_6c2c;
    uint64_t v13_5c14;
    uint64_t v13_5f70;
    uint64_t v13_6f40;
    uint64_t v13_6f70;
    uint64_t v13_7704;
    uint64_t v13_7ad8;
    uint64_t v15_5c9c;
    uint64_t v15_6db8;
    uint64_t v15_6fd0;
    uint64_t v1_7998;
    uint64_t v1_7a00;
    uint64_t v21_6ba0;
    uint64_t v22_78d8;
    uint64_t v8_5f7c;
    uint64_t v8_5fc4;
    uint64_t v8_6070;
    uint64_t v8_66e8;
    uint64_t v8_67a8;
    uint64_t v8_6808;
    uint64_t v8_6830;
    uint64_t v8_68a4;
    uint64_t v8_68d0;
    uint64_t v8_6bf4;
    uint64_t v8_6de0;
    uint64_t v8_71d4;
    uint64_t v8_7308;
    uint64_t v8_753c;
    uint64_t v8_7594;
    uint64_t v8_7640;
    uint64_t v8_7820;
    uint64_t v8_7a18;
    uint64_t v9_5d38;
    uint64_t v9_67fc;
    uint64_t v9_6d2c;
    uint64_t v9_70c8;
    uint64_t v9_7808;
    uint64_t v9_781c;
L_100fe53d8:;
    *(uint64_t *)(frame + 0xbc6a7e8a) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100fe5418 */
    *(uint64_t *)(frame + 0xbc6a7e82) = 0x101e7bed8;  /* 0x100fe5428 */
    *(uint64_t *)(frame + 0xbc6a7e7e) = 0x1;  /* 0x100fe549c */
    *(uint64_t *)(frame + 0xbc6a7e72) = 0x101e7bee8;  /* 0x100fe54ac */
    *(uint64_t *)(frame + 0xbc6a7e62) = 0x101e7bef8;  /* 0x100fe54b8 */
    *(uint64_t *)(frame + 0xbc6a7e52) = 0x101e7bf08;  /* 0x100fe54c4 */
    *(uint64_t *)(frame + 0xbc6a7e42) = 0x101e7bf18;  /* 0x100fe54d0 */
    *(uint64_t *)(frame + 0xbc6a7e32) = 0x101e7bf28;  /* 0x100fe54dc */
    *(uint64_t *)(frame + 0xbc6a7e22) = 0x101e7bf38;  /* 0x100fe54e8 */
    *(uint64_t *)(frame + 0xbc6a7e12) = 0x101e7bf48;  /* 0x100fe54f4 */
    *(uint64_t *)(frame + 0xbc6a7e02) = 0x101e78c30;  /* 0x100fe5500 */
    *(uint64_t *)(frame + 0xbc6a7dfe) = 0x170;  /* 0x100fe5510 */
    *(uint64_t *)(frame + 0xbc6a7df2) = 0x101e7bf58;  /* 0x100fe5514 */
    *(uint64_t *)(frame + 0xbc6a7de2) = 0x101e7bf68;  /* 0x100fe5528 */
    *(uint64_t *)(frame + 0xbc6a7dd2) = 0x101e7bf78;  /* 0x100fe552c */
    *(uint64_t *)(frame + 0xbc6a7dc2) = 0x101e7bf88;  /* 0x100fe5540 */
    *(uint64_t *)(frame + 0xbc6a7db2) = 0x101e7bf98;  /* 0x100fe5544 */
    *(uint64_t *)(frame + 0xbc6a7da2) = 0x101e7bfa8;  /* 0x100fe5550 */
    *(uint64_t *)(frame + 0xbc6a7d92) = 0x101e78c30;  /* 0x100fe5554 */
    *(uint64_t *)(frame + 0xbc6a7d8e) = 0x11a;  /* 0x100fe555c */
    *(uint64_t *)(frame + 0xbc6a7d82) = 0x101e7bfb8;  /* 0x100fe5570 */
    *(uint64_t *)(frame + 0xbc6a7d72) = 0x101e7bfc8;  /* 0x100fe5574 */
    *(uint64_t *)(frame + 0xbc6a7d62) = 0x101e7bfd8;  /* 0x100fe5588 */
    *(uint64_t *)(frame + 0xbc6a7d52) = 0x101e7bfe8;  /* 0x100fe558c */
    *(uint64_t *)(frame + 0xbc6a7d42) = 0x101e7bff8;  /* 0x100fe55a0 */
    *(uint64_t *)(frame + 0xbc6a7d32) = 0x101e7c008;  /* 0x100fe55a4 */
    *(uint64_t *)(frame + 0xbc6a7d22) = 0x101e78c30;  /* 0x100fe55a8 */
    *(uint64_t *)(frame + 0xbc6a7d1e) = 0x16d;  /* 0x100fe55b8 */
    *(uint64_t *)(frame + 0xbc6a7d12) = 0x101e7c018;  /* 0x100fe55bc */
    *(uint64_t *)(frame + 0xbc6a7d02) = 0x101e7c028;  /* 0x100fe55d0 */
    *(uint64_t *)(frame + 0xbc6a7cf2) = 0x101e7c038;  /* 0x100fe55d4 */
    *(uint64_t *)(frame + 0xbc6a7ce2) = 0x101e78c30;  /* 0x100fe55d8 */
    *(uint64_t *)(frame + 0xbc6a7cde) = 0x128;  /* 0x100fe55e8 */
    *(uint64_t *)(frame + 0xbc6a7cd2) = 0x101e7c048;  /* 0x100fe55ec */
    *(uint64_t *)(frame + 0xbc6a7cc2) = 0x101e78c30;  /* 0x100fe55f0 */
    *(uint64_t *)(frame + 0xbc6a7cbe) = 0x128;  /* 0x100fe55f4 */
    *(uint64_t *)(frame + 0xbc6a7cb2) = 0x101e7c058;  /* 0x100fe5600 */
    *(uint64_t *)(frame + 0xbc6a7ca2) = 0x101e7c068;  /* 0x100fe560c */
    *(uint64_t *)(frame + 0xbc6a7c92) = 0x101e78c30;  /* 0x100fe5610 */
    *(uint64_t *)(frame + 0xbc6a7c8e) = 0x16a;  /* 0x100fe5618 */
    *(uint64_t *)(frame + 0xbc6a7c82) = 0x101e7c078;  /* 0x100fe5624 */
    *(uint64_t *)(frame + 0xbc6a7c72) = 0x101e7c088;  /* 0x100fe5630 */
    *(uint64_t *)(frame + 0xbc6a7c62) = 0x101e7c098;  /* 0x100fe563c */
    *(uint64_t *)(frame + 0xbc6a7c52) = 0x101e7c0a8;  /* 0x100fe5648 */
    *(uint64_t *)(frame + 0xbc6a7c42) = 0x101e7c0b8;  /* 0x100fe5654 */
    *(uint64_t *)(frame + 0xbc6a7c32) = 0x101e78c30;  /* 0x100fe5658 */
    *(uint64_t *)(frame + 0xbc6a7c2e) = 0x134;  /* 0x100fe5660 */
    *(uint64_t *)(frame + 0xbc6a7c22) = 0x101e7c0c8;  /* 0x100fe566c */
    *(uint64_t *)(frame + 0xbc6a7c12) = 0x101e7c0d8;  /* 0x100fe5678 */
    *(uint64_t *)(frame + 0xbc6a7c02) = 0x101e7c0e8;  /* 0x100fe5684 */
    *(uint64_t *)(frame + 0xbc6a7bf2) = 0x101e7c0f8;  /* 0x100fe5690 */
    *(uint64_t *)(frame + 0xbc6a7be2) = 0x101e7c108;  /* 0x100fe569c */
    *(uint64_t *)(frame + 0xbc6a7bd2) = 0x101e7c118;  /* 0x100fe56a8 */
    *(uint64_t *)(frame + 0xbc6a7bc2) = 0x101e7c128;  /* 0x100fe56b4 */
    *(uint64_t *)(frame + 0xbc6a7bb2) = 0x101e7c138;  /* 0x100fe56c0 */
    *(uint64_t *)(frame + 0xbc6a7ba2) = 0x101e7c148;  /* 0x100fe56cc */
    *(uint64_t *)(frame + 0xbc6a7b92) = 0x101e7c158;  /* 0x100fe56d8 */
    *(uint64_t *)(frame + 0xbc6a7b82) = 0x101e7c168;  /* 0x100fe56e4 */
    *(uint64_t *)(frame + 0xbc6a7b72) = 0x101e78c30;  /* 0x100fe56e8 */
    *(uint64_t *)(frame + 0xbc6a7b6e) = 0x16a;  /* 0x100fe56ec */
    *(uint64_t *)(frame + 0xbc6a7b62) = 0x101e78c30;  /* 0x100fe56f0 */
    *(uint64_t *)(frame + 0xbc6a7b5e) = 0x16a;  /* 0x100fe56f4 */
    *(uint64_t *)(frame + 0xbc6a7b52) = 0x101e7c178;  /* 0x100fe5708 */
    *(uint64_t *)(frame + 0xbc6a7b42) = 0x101e7c188;  /* 0x100fe570c */
    *(uint64_t *)(frame + 0xbc6a7b32) = 0x101e7c198;  /* 0x100fe5720 */
    *(uint64_t *)(frame + 0xbc6a7b22) = 0x101e7c1a8;  /* 0x100fe5724 */
    *(uint64_t *)(frame + 0xbc6a7b12) = 0x101e7c1b8;  /* 0x100fe5730 */
    *(uint64_t *)(frame + 0xbc6a7b02) = 0x101e78c30;  /* 0x100fe5734 */
    *(uint64_t *)(frame + 0xbc6a7afe) = 0x167;  /* 0x100fe573c */
    *(uint64_t *)(frame + 0xbc6a7af2) = 0x101e7c1c8;  /* 0x100fe5750 */
    *(uint64_t *)(frame + 0xbc6a7ae2) = 0x101e7c1d8;  /* 0x100fe5754 */
    *(uint64_t *)(frame + 0xbc6a7ad2) = 0x101e7c1e8;  /* 0x100fe5768 */
    *(uint64_t *)(frame + 0xbc6a7ac2) = 0x101e7c1f8;  /* 0x100fe576c */
    *(uint64_t *)(frame + 0xbc6a7ab2) = 0x101e7c208;  /* 0x100fe5780 */
    *(uint64_t *)(frame + 0xbc6a7aa2) = 0x101e7c218;  /* 0x100fe5784 */
    *(uint64_t *)(frame + 0xbc6a7a92) = 0x101e78c30;  /* 0x100fe5788 */
    *(uint64_t *)(frame + 0xbc6a7a8e) = 0x15e;  /* 0x100fe5790 */
    *(uint64_t *)(frame + 0xbc6a7a82) = 0x101e78c30;  /* 0x100fe5794 */
    *(uint64_t *)(frame + 0xbc6a7a72) = 0x101e7c228;  /* 0x100fe57a4 */
    *(uint64_t *)(frame + 0xbc6a7a62) = 0x101e7c238;  /* 0x100fe57b0 */
    *(uint64_t *)(frame + 0xbc6a7a52) = 0x101e7c248;  /* 0x100fe57bc */
    *(uint64_t *)(frame + 0xbc6a7a42) = 0x101e7c258;  /* 0x100fe57c8 */
    *(uint64_t *)(frame + 0xbc6a7a32) = 0x101e7c268;  /* 0x100fe57d4 */
    *(uint64_t *)(frame + 0xbc6a7a22) = 0x101e7c278;  /* 0x100fe57e0 */
    *(uint64_t *)(frame + 0xbc6a7a12) = 0x101e7c288;  /* 0x100fe57ec */
    *(uint64_t *)(frame + 0xbc6a7a02) = 0x101e7c298;  /* 0x100fe57f8 */
    *(uint64_t *)(frame + 0xbc6a79f2) = 0x101e7c2a8;  /* 0x100fe5804 */
    *(uint64_t *)(frame + 0xbc6a79e2) = 0x101e7c2b8;  /* 0x100fe5810 */
    *(uint64_t *)(frame + 0xbc6a79d2) = 0x101e7c2c8;  /* 0x100fe581c */
    *(uint64_t *)(frame + 0xbc6a7a7e) = 0x161;  /* 0x100fe5828 */
    *(uint64_t *)(frame + 0xbc6a79c2) = 0x101e7c2d8;  /* 0x100fe582c */
    *(uint64_t *)(frame + 0xbc6a79b2) = 0x101e7c2e8;  /* 0x100fe5838 */
    *(uint64_t *)(frame + 0xbc6a79a2) = 0x101e78c30;  /* 0x100fe583c */
    *(uint64_t *)(frame + 0xbc6a799e) = 0x161;  /* 0x100fe5840 */
    *(uint64_t *)(frame + 0xbc6a7992) = 0x101e7c2f8;  /* 0x100fe584c */
    *(uint64_t *)(frame + 0xbc6a7982) = 0x101e7c308;  /* 0x100fe5858 */
    *(uint64_t *)(frame + 0xbc6a7972) = 0x101e78c30;  /* 0x100fe585c */
    *(uint64_t *)(frame + 0xbc6a796e) = 0x167;  /* 0x100fe5860 */
    *(uint64_t *)(frame + 0xbc6a7962) = 0x101e7c318;  /* 0x100fe586c */
    *(uint64_t *)(frame + 0xbc6a7952) = 0x101e7c328;  /* 0x100fe5878 */
    *(uint64_t *)(frame + 0xbc6a7942) = 0x101e78c30;  /* 0x100fe587c */
    *(uint64_t *)(frame + 0xbc6a793e) = 0x16d;  /* 0x100fe5888 */
    *(uint64_t *)(frame + 0xbc6a7932) = 0x101e7c338;  /* 0x100fe588c */
    *(uint64_t *)(frame + 0xbc6a7922) = 0x101e7c348;  /* 0x100fe5898 */
    *(uint64_t *)(frame + 0xbc6a7912) = 0x101e78c30;  /* 0x100fe589c */
    *(uint64_t *)(frame + 0xbc6a790e) = 0x167;  /* 0x100fe58a0 */
    *(uint64_t *)(frame + 0xbc6a7902) = 0x101e7c358;  /* 0x100fe58ac */
    *(uint64_t *)(frame + 0xbc6a78f2) = 0x101e7c368;  /* 0x100fe58b8 */
    *(uint64_t *)(frame + 0xbc6a78e2) = 0x101e78c30;  /* 0x100fe58bc */
    *(uint64_t *)(frame + 0xbc6a78de) = 0x16a;  /* 0x100fe58c0 */
    *(uint64_t *)(frame + 0xbc6a78d2) = 0x101e7c378;  /* 0x100fe58cc */
    *(uint64_t *)(frame + 0xbc6a78c2) = 0x101e7c388;  /* 0x100fe58d8 */
    *(uint64_t *)(frame + 0xbc6a78b2) = 0x101e78c30;  /* 0x100fe58dc */
    *(uint64_t *)(frame + 0xbc6a78ae) = 0x170;  /* 0x100fe58e8 */
    *(uint64_t *)(frame + 0xbc6a78a2) = 0x101e7c398;  /* 0x100fe58ec */
    *(uint64_t *)(frame + 0xbc6a7892) = 0x101e7c3a8;  /* 0x100fe5900 */
    *(uint64_t *)(frame + 0xbc6a7882) = 0x101e7c3b8;  /* 0x100fe5904 */
    *(uint64_t *)(frame + 0xbc6a7872) = 0x101e7c3c8;  /* 0x100fe5910 */
    *(uint64_t *)(frame + 0xbc6a7862) = 0x101e78c30;  /* 0x100fe5914 */
    *(uint64_t *)(frame + 0xbc6a785e) = 0x10b;  /* 0x100fe591c */
    *(uint64_t *)(frame + 0xbc6a7852) = 0x101e78c30;  /* 0x100fe5920 */
    *(uint64_t *)(frame + 0xbc6a784e) = 0x10e;  /* 0x100fe5928 */
    *(uint64_t *)(frame + 0xbc6a7842) = 0x101e78c30;  /* 0x100fe592c */
    *(uint64_t *)(frame + 0xbc6a783e) = 0x111;  /* 0x100fe5934 */
    *(uint64_t *)(frame + 0xbc6a7832) = 0x101e78c30;  /* 0x100fe5938 */
    *(uint64_t *)(frame + 0xbc6a782e) = 0x114;  /* 0x100fe5940 */
    *(uint64_t *)(frame + 0xbc6a7822) = 0x101e78c30;  /* 0x100fe5944 */
    *(uint64_t *)(frame + 0xbc6a781e) = 0x118;  /* 0x100fe594c */
    *(uint64_t *)(frame + 0xbc6a7812) = 0x101e78c30;  /* 0x100fe5950 */
    *(uint64_t *)(frame + 0xbc6a780e) = 0x11c;  /* 0x100fe5958 */
    *(uint64_t *)(frame + 0xbc6a7802) = 0x101e78c30;  /* 0x100fe595c */
    *(uint64_t *)(frame + 0xbc6a77fe) = 0x11f;  /* 0x100fe5964 */
    *(uint64_t *)(frame + 0xbc6a77f2) = 0x101e78c30;  /* 0x100fe5968 */
    *(uint64_t *)(frame + 0xbc6a77ee) = 0x123;  /* 0x100fe5970 */
    *(uint64_t *)(frame + 0xbc6a77e2) = 0x101e78c30;  /* 0x100fe5974 */
    *(uint64_t *)(frame + 0xbc6a77de) = 0x129;  /* 0x100fe597c */
    *(uint64_t *)(frame + 0xbc6a77d2) = 0x101e78c30;  /* 0x100fe5980 */
    *(uint64_t *)(frame + 0xbc6a77ce) = 0x12c;  /* 0x100fe5988 */
    *(uint64_t *)(frame + 0xbc6a77c2) = 0x101e78c30;  /* 0x100fe598c */
    *(uint64_t *)(frame + 0xbc6a77be) = 0x12f;  /* 0x100fe5994 */
    *(uint64_t *)(frame + 0xbc6a77b2) = 0x101e78c30;  /* 0x100fe5998 */
    *(uint64_t *)(frame + 0xbc6a77ae) = 0x132;  /* 0x100fe59a0 */
    *(uint64_t *)(frame + 0xbc6a77a2) = 0x101e78c30;  /* 0x100fe59a4 */
    *(uint64_t *)(frame + 0xbc6a779e) = 0x135;  /* 0x100fe59ac */
    *(uint64_t *)(frame + 0xbc6a7792) = 0x101e78c30;  /* 0x100fe59b0 */
    *(uint64_t *)(frame + 0xbc6a778e) = 0x138;  /* 0x100fe59b8 */
    *(uint64_t *)(frame + 0xbc6a7782) = 0x101e78c30;  /* 0x100fe59bc */
    *(uint64_t *)(frame + 0xbc6a777e) = 0x13b;  /* 0x100fe59c4 */
    *(uint64_t *)(frame + 0xbc6a7772) = 0x101e78c30;  /* 0x100fe59c8 */
    *(uint64_t *)(frame + 0xbc6a776e) = 0x13f;  /* 0x100fe59d0 */
    *(uint64_t *)(frame + 0xbc6a7762) = 0x101e78c30;  /* 0x100fe59d4 */
    *(uint64_t *)(frame + 0xbc6a775e) = 0x142;  /* 0x100fe59dc */
    *(uint64_t *)(frame + 0xbc6a7752) = 0x101e78c30;  /* 0x100fe59e0 */
    *(uint64_t *)(frame + 0xbc6a774e) = 0x147;  /* 0x100fe59e8 */
    *(uint64_t *)(frame + 0xbc6a7742) = 0x101e78c30;  /* 0x100fe59ec */
    *(uint64_t *)(frame + 0xbc6a773e) = 0x14a;  /* 0x100fe59f4 */
    *(uint64_t *)(frame + 0xbc6a7732) = 0x101e78c30;  /* 0x100fe59f8 */
    *(uint64_t *)(frame + 0xbc6a772e) = 0x14f;  /* 0x100fe5a00 */
    *(uint64_t *)(frame + 0xbc6a7722) = 0x101e78c30;  /* 0x100fe5a04 */
    *(uint64_t *)(frame + 0xbc6a771e) = 0x152;  /* 0x100fe5a0c */
    *(uint64_t *)(frame + 0xbc6a7712) = 0x101e78c30;  /* 0x100fe5a10 */
    *(uint64_t *)(frame + 0xbc6a770e) = 0x155;  /* 0x100fe5a18 */
    *(uint64_t *)(frame + 0xbc6a7702) = 0x101e78c30;  /* 0x100fe5a1c */
    *(uint64_t *)(frame + 0xbc6a76fe) = 0x158;  /* 0x100fe5a24 */
    *(uint64_t *)(frame + 0xbc6a76f2) = 0x101e78c30;  /* 0x100fe5a28 */
    *(uint64_t *)(frame + 0xbc6a76ee) = 0x15b;  /* 0x100fe5a30 */
    *(uint64_t *)(frame + 0xbc6a76e2) = 0x101e78c30;  /* 0x100fe5a34 */
    *(uint64_t *)(frame + 0xbc6a76de) = 0x15f;  /* 0x100fe5a3c */
    *(uint64_t *)(frame + 0xbc6a76d2) = 0x101e78c30;  /* 0x100fe5a40 */
    *(uint64_t *)(frame + 0xbc6a76ce) = 0x162;  /* 0x100fe5a48 */
    *(uint64_t *)(frame + 0xbc6a76c2) = 0x101e78c30;  /* 0x100fe5a4c */
    *(uint64_t *)(frame + 0xbc6a76be) = 0x165;  /* 0x100fe5a54 */
    *(uint64_t *)(frame + 0xbc6a76b2) = 0x101e78c30;  /* 0x100fe5a58 */
    *(uint64_t *)(frame + 0xbc6a76ae) = 0x168;  /* 0x100fe5a60 */
    *(uint64_t *)(frame + 0xbc6a76a2) = 0x101e78c30;  /* 0x100fe5a64 */
    *(uint64_t *)(frame + 0xbc6a769e) = 0x16b;  /* 0x100fe5a6c */
    *(uint64_t *)(frame + 0xbc6a7692) = 0x101e78c30;  /* 0x100fe5a70 */
    *(uint64_t *)(frame + 0xbc6a768e) = 0x16e;  /* 0x100fe5a7c */
    *(uint64_t *)(frame + 0xbc6a7682) = 0x101e78c30;  /* 0x100fe5a80 */
    *(uint64_t *)(frame + 0xbc6a767e) = 0x171;  /* 0x100fe5a94 */
    goto L_100fe75c8;  /* dispatch[1] */  /* 0x100fe5a9c */
    /* 0x100fe5b18: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xbc6a792e) = 0x1;  /* 0x100fe5b30 */
    goto L_100fe5b50;  /* dispatch[1] */  /* 0x100fe5b40 */
    __ZNSt3__15mutex6unlockEv(0x101e77960, a1, a2);  /* 0x100fe5b4c */
    uint64_t t_5b74 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x101e77960, a1, a2);  /* 0x100fe5b74 */
    *(uint64_t *)(frame + 0xbc6a791e) = 0x0;  /* 0x100fe5b7c */
    goto L_100fe7674;  /* dispatch[0] */  /* 0x100fe5b8c */
    _CFAbsoluteTimeGetCurrent(0x0, a1, a2);  /* 0x100fe5b90 */
    /* 0x100fe5b94: fsub d0, d0, d8 */
    /* 0x100fe5ba0: fcmp d0, d1 */
    *(uint64_t *)(frame + 0xbc6a7dbe) = 0x0;  /* 0x100fe5ba8 */
    goto L_100fe5bc0;  /* dispatch[0] */  /* 0x100fe5bbc */
    /* 0x100fe5bfc: umull x11, w11, w12 */
    uint64_t v13_5c14 = (0xec628d0b & ~ 0x65ecb839) >> 0xbc6a7efa >> 0xbc6a7efa & ~ 0x5f657efa * (0x5f657efa & ~ (0xec628d0b & ~ 0x65ecb839) >> 0xbc6a7efa >> 0xbc6a7efa);  /* 0x100fe5c14 */
    uint64_t v11_5c20 = (0xec628d0b & ~ 0x65ecb839) >> 0xbc6a7efa >> 0xbc6a7efa | 0x5f657efa madd (0xec628d0b & ~ 0x65ecb839) >> 0xbc6a7efa >> 0xbc6a7efa & 0xbc6a7efa;  /* 0x100fe5c20 */
    /* 0x100fe5c30: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xbc6a7dae) = ((v11_5c20 >> 0xbc6a7efa) >> 0xbc6a7efa < 0xf86b7efa ? 1 : 0);  /* 0x100fe5c48 */
    *(uint64_t *)(frame + 0xbc6a7d9e) = ((0x765183fb8850b72a & ~ 0xcd067efa) - (0xcd067efa & ~ 0x765183fb8850b72a) == 0xd5277efa ? 1 : 0);  /* 0x100fe5c94 */
    uint64_t v15_5c9c = dispatch_table_101e7bfa8[((0x765183fb8850b72a & ~ 0xcd067efa) - (0xcd067efa & ~ 0x765183fb8850b72a) == 0xd5277efa ? 1 : 0)];  /* 0x100fe5c9c */
    goto *(v15_5c9c);  /* unresolved indirect jump */  /* 0x100fe5ca4 */
    __ZNSt3__15mutex6unlockEv(0x1be51eefa, a1, a2);  /* 0x100fe5cb4 */
L_100fe5cb8:;
    uint64_t v9_5d38 = ((0x7da57efa | ~ (0x1b0b67159fb7c & ~ 0x8bc97efa)) madd (0x7da57efa & ~ (0x1b0b67159fb7c & ~ 0x8bc97efa)) != 0xe6407efa ? 1 : 0);  /* 0x100fe5d38 */
    *(uint64_t *)(frame + 0xbc6a789e) = v9_5d38;  /* 0x100fe5d3c */
    *(uint64_t *)(frame + 0xbc6a788e) = 0x1;  /* 0x100fe5d80 */
    goto L_100fe5d94;  /* dispatch[1] */  /* 0x100fe5d90 */
    __Unwind_Resume(0xbc6a7efa, a1, a2);  /* 0x100fe5d98 */
    *(uint64_t *)(frame + 0xbc6a7ace) = 0x0;  /* 0x100fe5ddc */
    goto L_100fe6e98;  /* dispatch[0] */  /* 0x100fe5dec */
    *(uint64_t *)(frame + 0xbc6a7d5e) = (0 == 0xbc6a7efa ? 1 : 0);  /* 0x100fe5dfc */
    if ((0 == 0xbc6a7efa ) goto L_100fe6020;  /* 0x100fe5e0c */
    goto L_100fe5e10;  /* 0x100fe5e0c */
    *(uint64_t *)(frame + 0xbc6a7d4e) = ((0x3b169397 / 0xd6121e7a) & 0x49577efa - 0x4d487efa * 0xdfed7efa > 0x961b7efa ? 1 : 0);  /* 0x100fe5e70 */
    if (((0x3b169397 / 0xd6121e7a) & 0x49577efa - 0x4d487efa * 0xdfed7efa > 0x961b7efa ) goto L_100fe6bd8;  /* 0x100fe5e80 */
    goto L_100fe6bd8;  /* 0x100fe5e80 */
    /* 0x100fe5ed4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xbc6a7dee) = ((0x9baf2bf4 / 0x434745a8) + 0x43577efa - 0xe7737efa - 0x43577efa >> 0xbc6a7efa * 0x9fad7efa == 0xc7377efa ? 1 : 0);  /* 0x100fe5ef8 */
    uint64_t v12_5f00 = dispatch_table_101e7bf58[((0x9baf2bf4 / 0x434745a8) + 0x43577efa - 0xe7737efa - 0x43577efa >> 0xbc6a7efa * 0x9fad7efa == 0xc7377efa ? 1 : 0)];  /* 0x100fe5f00 */
    goto *(v12_5f00);  /* unresolved indirect jump */  /* 0x100fe5f18 */
    /* 0x100fe5f58: umull x12, w8, w12 */
    uint64_t v13_5f70 = 0xc45e7efa ^ (0x2cc97efa >> 0xbc6a7efa) + (0xa580384f | ~ 0x8fd61d38 + 0x8fd61d38) + 0xbc6a7efa - (0x2cc97efa >> 0xbc6a7efa);  /* 0x100fe5f70 */
    uint64_t v8_5f7c = (v13_5f70 ^ 0xc45e7efa - 0xc45e7efa) + (0x2cc97efa >> 0xbc6a7efa) + (0xa580384f | ~ 0x8fd61d38 + 0x8fd61d38) + 0xbc6a7efa - (0x2cc97efa >> 0xbc6a7efa);  /* 0x100fe5f7c */
    /* 0x100fe5f88: umull x8, w8, w12 */
    *(uint64_t *)(frame + 0xbc6a7a3e) = ((v8_5f7c >> 0xbc6a7efa) < 0x65897efa ? 1 : 0);  /* 0x100fe5fa0 */
    if (((v8_5f7c >> 0xbc6a7efa) < 0x65897efa ) goto L_100fe7724;  /* 0x100fe5fb0 */
    goto L_100fe7724;  /* 0x100fe5fb0 */
    uint64_t v8_5fc4 = ((*(uint64_t *)(frame + 0xbc6a766a)) > (dispatch_table_101e7c258[((v8_5f7c >> 0xbc6a7efa) < 0x65897efa ? 1 : 0)]) + 0xbc6a7efa ? 1 : 0);  /* 0x100fe5fc4 */
    *(uint64_t *)(frame + 0xbc6a7cee) = v8_5fc4;  /* 0x100fe5fc8 */
    goto *(dispatch_101e7c038[v8_5fc4]);  /* table 101e7c038, 64 entries; first: 0x100fe5fdc, 0x100fe6020, 0x100fe600c, 0x100fe6020, 0x100fe702c, 0x100fe7020 ... */  /* 0x100fe5fd8 */
    _memcpy(x25, (0 + 0x0) + 0xbc6a7efa, 0xbc6a7efa);  /* 0x100fe5fec */
    *(uint64_t *)(frame + 0xbc6a7cce) = *(uint32_t *)(frame + 0xbc6a765e);  /* 0x100fe5ff4 */
    goto *(dispatch_101e7c048[*(uint32_t *)(frame + 0xbc6a765e)]);  /* table 101e7c048, 64 entries; first: 0x100fe600c, 0x100fe6020, 0x100fe702c, 0x100fe7020, 0x100fe7020, 0x100fe737c ... */  /* 0x100fe6008 */
    _memmove(*(uint64_t *)(frame + 0xbc6a7672), (0 + 0x0) + 0xbc6a7efa, 0xbc6a7efa);  /* 0x100fe6018 */
    goto L_100fe6978;  /* 0x100fe601c */
L_100fe6020:;
    *(uint64_t *)(frame + 0xbc6a765e) = 0xbc6a7efa;  /* 0x100fe6020 */
    uint64_t v8_6070 = (0xd36ff4dc / 0xf0847e33) + 0x19547efa | 0x24d27efa madd (0xd36ff4dc / 0xf0847e33) + 0x19547efa & 0x24d27efa ^ 0x3d507efa;  /* 0x100fe6070 */
    *(uint64_t *)(frame + 0xbc6a7c7e) = (v8_6070 < 0xbeb77efa ? 1 : 0);  /* 0x100fe6084 */
    if ((v8_6070 < 0xbeb77efa ) goto L_100fe6b4c;  /* 0x100fe6094 */
    goto L_100fe6b34;  /* 0x100fe6094 */
    *(uint64_t *)(frame + 0xbc6a7b2e) = 0xbc6a7efa;  /* 0x100fe60a0 */
    goto *(dispatch_101e7c198[0xbc6a7efa]);  /* table 101e7c198, 64 entries; first: 0x100fe7674, 0x100fe60b8, 0x100fe786c, 0x100fe787c, 0x100fe786c, 0x100fe7674 ... */  /* 0x100fe60b4 */
    *(uint64_t *)(frame + 0xbc6a7b1e) = 0x1;  /* 0x100fe6110 */
    goto L_100fe787c;  /* dispatch[1] */  /* 0x100fe6120 */
    *(uint64_t *)(frame + 0xbc6a7abe) = (x25 == 0xbc6a7efa ? 1 : 0);  /* 0x100fe612c */
    if ((x25 == 0xbc6a7efa ) goto L_100fe61dc;  /* 0x100fe613c */
    goto L_100fe6140;  /* 0x100fe613c */
    *(uint64_t *)(frame + 0xbc6a7aae) = 0;  /* 0x100fe6148 */
    goto *(0x8008e9dd00fe616c);  /* unresolved indirect jump */  /* 0x100fe6158 */
    _memcpy(x25 + 0xbc6a7efa, x22, 0xbc6a7efa);  /* 0x100fe6168 */
    _memcpy(x25 + 0xbc6a7efa, x22, 0xbc6a7efa);  /* 0x100fe61c4 */
    *(uint64_t *)(frame + 0xbc6a7a9e) = ((0xdbff7ffa & ~ (0xdb4f7ffa & ~ 0xd2b57efa)) + 0x738a7efa | 0x18ad7efa < 0x8a387efa ? 1 : 0);  /* 0x100fe61c8 */
    if (((0xdbff7ffa & ~ (0xdb4f7ffa & ~ 0xd2b57efa)) + 0x738a7efa | 0x18ad7efa < 0x8a387efa ) goto L_100fe63b8;  /* 0x100fe61d8 */
    goto L_100fe616c;  /* 0x100fe61d8 */
    *(uint64_t *)(frame + 0xbc6a7a6e) = 0x1;  /* 0x100fe61ec */
    goto L_100fe6200;  /* dispatch[1] */  /* 0x100fe61fc */
    *(uint64_t *)(frame + 0xbc6a7a5e) = 0x1;  /* 0x100fe6240 */
    *(uint64_t *)(frame + 0xbc6a7a4e) = 0x1;  /* 0x100fe627c */
    goto L_100fe6290;  /* dispatch[1] */  /* 0x100fe628c */
    uint64_t t_62a4 = sub_100fea23c(0x1be729efa, ((0xdbff7ffa & ~ (0xdb4f7ffa & ~ 0xd2b57efa)) + 0x738a7efa | 0x18ad7efa < 0x8a387efa ? 1 : 0), ((0xdbff7ffa & ~ (0xdb4f7ffa & ~ 0xd2b57efa)) + 0x738a7efa | 0x18ad7efa < 0x8a387efa ? 1 : 0), x22, a4, a5);  /* 0x100fe62a4 */
    goto L_100fe63b8;  /* 0x100fe62a8 */
L_100fe62ac:;
    uint64_t v10_62e4 = ((*(uint32_t *)(0x99137efa + 0xf2c)) - (*(uint32_t *)(0x54a67efa + 0xf30)) | 0x1b347efa madd 0xb14e7efa < 0x42417efa ? 1 : 0);  /* 0x100fe62e4 */
    *(uint64_t *)(frame + 0xbc6a79fe) = v10_62e4;  /* 0x100fe62e8 */
    goto *(dispatch_101e7c298[v10_62e4]);  /* table 101e7c298, 64 entries; first: 0x100fe62ac, 0x100fe62fc, 0x100fe6f7c, 0x100fe6f7c, 0x100fe6f7c, 0x100fe6ffc ... */  /* 0x100fe62f8 */
    uint64_t t_6304 = sub_100fee434(0x1be729efa, ((0xdbff7ffa & ~ (0xdb4f7ffa & ~ 0xd2b57efa)) + 0x738a7efa | 0x18ad7efa < 0x8a387efa ? 1 : 0), ((0xdbff7ffa & ~ (0xdb4f7ffa & ~ 0xd2b57efa)) + 0x738a7efa | 0x18ad7efa < 0x8a387efa ? 1 : 0), x22, a4, a5);  /* 0x100fe6304 */
    /* 0x100fe6338: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xbc6a79be) = ((0x9fcb7efa & ~ (0xe3affffe >> 0xbc6a7efa)) + 0xbc6a7efa != 0xbc6a7efa ? 1 : 0);  /* 0x100fe6358 */
    *(uint64_t *)(frame + 0xbc6a79ae) = 0x0;  /* 0x100fe638c */
    goto L_100fe63a0;  /* dispatch[0] */  /* 0x100fe639c */
    uint64_t t_63b4 = sub_100fea23c(0x1be729efa, ((0xdbff7ffa & ~ (0xdb4f7ffa & ~ 0xd2b57efa)) + 0x738a7efa | 0x18ad7efa < 0x8a387efa ? 1 : 0), ((0xdbff7ffa & ~ (0xdb4f7ffa & ~ 0xd2b57efa)) + 0x738a7efa | 0x18ad7efa < 0x8a387efa ? 1 : 0), x22, a4, a5);  /* 0x100fe63b4 */
L_100fe63b8:;
    *(uint64_t *)(frame + 0xbc6a798e) = 0;  /* 0x100fe63c8 */
    goto *(0x8008e9dd00fe79a8);  /* unresolved indirect jump */  /* 0x100fe63e0 */
    *(uint64_t *)(frame + 0xbc6a795e) = 0xbc6a7efa;  /* 0x100fe6404 */
    goto *(0x8008e9dd00fe77ec);  /* unresolved indirect jump */  /* 0x100fe6414 */
    *(uint64_t *)(frame + 0xbc6a7c5e) = (0x101e77000 == (*(uint64_t *)(frame + 0xbc6a766a)) ? 1 : 0);  /* 0x100fe6424 */
    if ((0x101e77000 == (*(uint64_t *)(frame + 0xbc6a766a)) ) goto L_100fe6534;  /* 0x100fe6438 */
    goto L_100fe643c;  /* 0x100fe6438 */
    /* 0x100fe6470: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xbc6a7c4e) = ((0xdfd7b8a5 >> 0xbc6a7efa) * 0x8ed77efa > 0x51647efa ? 1 : 0);  /* 0x100fe6494 */
    if (((0xdfd7b8a5 >> 0xbc6a7efa) * 0x8ed77efa > 0x51647efa ) goto L_100fe64b0;  /* 0x100fe64a4 */
    goto L_100fe64a8;  /* 0x100fe64a4 */
    *(uint64_t *)(0x8008e9dd00fe77ec + 0x498) = *(uint64_t *)(frame + 0xbc6a766a);  /* 0x100fe64a8 */
    *(uint64_t *)(0x102082000 + 0x4a0) = 0;  /* 0x100fe64ac */
    *(uint64_t *)(0x8008e9dd00fe77ec + 0x498) = *(uint64_t *)(frame + 0xbc6a766a);  /* 0x100fe6518 */
    *(uint64_t *)(0x102082000 + 0x4a0) = 0;  /* 0x100fe651c */
    *(uint64_t *)(frame + 0xbc6a7c3e) = 0x0;  /* 0x100fe6520 */
    goto L_100fe64b0;  /* dispatch[0] */  /* 0x100fe6530 */
    *(uint64_t *)(frame + 0xbc6a7c1e) = ((0xc0606c078047a3f0 & ~ 0x7e037efa) << 0xbc6a7efa - 0xc0606c07fe44dd0a madd 0xb7c67efa < 0x45147efa ? 1 : 0);  /* 0x100fe65a8 */
    uint64_t v10_65b0 = dispatch_table_101e7c0c8[((0xc0606c078047a3f0 & ~ 0x7e037efa) << 0xbc6a7efa - 0xc0606c07fe44dd0a madd 0xb7c67efa < 0x45147efa ? 1 : 0)];  /* 0x100fe65b0 */
    goto *(v10_65b0);  /* unresolved indirect jump */  /* 0x100fe65b8 */
    *(uint64_t *)(frame + 0xbc6a7e5e) = 0x9e2a7efa;  /* 0x100fe65c0 */
    goto *(dispatch_101e7bef8[0x9e2a7efa]);  /* table 101e7bef8, 64 entries; first: 0x100fe7420, 0x100fe65d4, 0x100fe7094, 0x100fe7094, 0x100fe7094, 0x100fe7108 ... */  /* 0x100fe65d0 */
    *(uint64_t *)(frame + 0xbc6a7e4e) = ((0x716c7efa & ~ 0x316460da) == 0xa1c37efa ? 1 : 0);  /* 0x100fe6638 */
    if (((0x716c7efa & ~ 0x316460da) == 0xa1c37efa ) goto L_100fe7094;  /* 0x100fe6648 */
    goto L_100fe7094;  /* 0x100fe6648 */
    *(uint64_t *)(frame + 0xbc6a795e) = 0xbc6a7efa;  /* 0x100fe666c */
    goto *(0x8008e9dd00fe77ec);  /* unresolved indirect jump */  /* 0x100fe667c */
    __ZNSt3__15mutex6unlockEv(0x1be51eefa, ((0xdbff7ffa & ~ (0xdb4f7ffa & ~ 0xd2b57efa)) + 0x738a7efa | 0x18ad7efa < 0x8a387efa ? 1 : 0), ((0xdbff7ffa & ~ (0xdb4f7ffa & ~ 0xd2b57efa)) + 0x738a7efa | 0x18ad7efa < 0x8a387efa ? 1 : 0));  /* 0x100fe6688 */
    __ZNSt3__15mutex6unlockEv(0x1be51eefa, ((0xdbff7ffa & ~ (0xdb4f7ffa & ~ 0xd2b57efa)) + 0x738a7efa | 0x18ad7efa < 0x8a387efa ? 1 : 0), ((0xdbff7ffa & ~ (0xdb4f7ffa & ~ 0xd2b57efa)) + 0x738a7efa | 0x18ad7efa < 0x8a387efa ? 1 : 0));  /* 0x100fe66dc */
    *(uint64_t *)(frame + 0xbc6a7bae) = ((0x81cd2a96a4fb03a6 | ~ 0x36d57efa) + 0xf6947efa - 0x372b7efa - 0xf6947efa + 0x20c17efa > 0x3d967efa ? 1 : 0);  /* 0x100fe66e0 */
    uint64_t v8_66e8 = dispatch_table_101e7c138[((0x81cd2a96a4fb03a6 | ~ 0x36d57efa) + 0xf6947efa - 0x372b7efa - 0xf6947efa + 0x20c17efa > 0x3d967efa ? 1 : 0)];  /* 0x100fe66e8 */
    goto *(v8_66e8);  /* unresolved indirect jump */  /* 0x100fe66f0 */
    *(uint64_t *)(frame + 0xbc6a7b9e) = 0xbc6a7efa;  /* 0x100fe66f8 */
    goto *(dispatch_101e7c148[0xbc6a7efa]);  /* table 101e7c148, 64 entries; first: 0x100fe670c, 0x100fe6728, 0x100fe67d4, 0x100fe67c4, 0x100fe737c, 0x100fe67d4 ... */  /* 0x100fe6708 */
    uint64_t t_6718 = sub_100fe7fe0(a0, *(uint64_t *)(frame + 0xbc6a7672), 0xbc6a7efa, x22, a4, a5);  /* 0x100fe6718 */
    goto L_100fe737c;  /* 0x100fe6724 */
L_100fe6728:;
    /* 0x100fe6780: eon w8, w8, w10 */
    uint64_t v8_67a8 = ((0xfffffffff5222d37 | ~ 0xb9ba7efa) & ~ 0x5acf7efa << 0xbc6a7efa - (0xfffffffff5222d37 | ~ 0xb9ba7efa) - 0xed727efa == 0x6bce7efa ? 1 : 0);  /* 0x100fe67a8 */
    *(uint64_t *)(frame + 0xbc6a7b8e) = v8_67a8;  /* 0x100fe67ac */
    goto *(dispatch_101e7c158[v8_67a8]);  /* table 101e7c158, 64 entries; first: 0x100fe67d4, 0x100fe67c4, 0x100fe737c, 0x100fe67d4, 0x100fe6d74, 0x100fe6d74 ... */  /* 0x100fe67c0 */
    _memcpy(((0x81cd2a96a4fb03a6 | ~ 0x36d57efa) + 0xf6947efa - 0x372b7efa - 0xf6947efa + 0x20c17efa > 0x3d967efa ? 1 : 0), x25, 0xbc6a7efa);  /* 0x100fe67d0 */
    uint64_t v9_67fc = (0x8ae0c13f & ~ 0x5c84c1ad) | ~ (0x8ae0c13f | ~ 0x5c84c1ad) | ~ 0x65a47efa * (0x8ae0c13f & ~ 0x5c84c1ad) | ~ (0x8ae0c13f | ~ 0x5c84c1ad) & ~ 0x65a47efa;  /* 0x100fe67fc */
    uint64_t v8_6808 = (0x8ae0c13f & ~ 0x5c84c1ad) | ~ (0x8ae0c13f | ~ 0x5c84c1ad) | 0x65a47efa madd (0x8ae0c13f & ~ 0x5c84c1ad) | ~ (0x8ae0c13f | ~ 0x5c84c1ad) & 0x65a47efa;  /* 0x100fe6808 */
    uint64_t v8_6830 = (0x7e0c7efa & ~ v8_6808) | (v8_6808 & ~ 0x7e0c7efa) ^ (0x7e0c7efa & ~ 0x1b567efa) | (0x1b567efa & ~ 0x7e0c7efa) | ~ (v8_6808 | ~ 0x1b567efa);  /* 0x100fe6830 */
    _memcpy(((0x81cd2a96a4fb03a6 | ~ 0x36d57efa) + 0xf6947efa - 0x372b7efa - 0xf6947efa + 0x20c17efa > 0x3d967efa ? 1 : 0), x25, 0xbc6a7efa);  /* 0x100fe685c */
    *(uint64_t *)(frame + 0xbc6a7b7e) = ((v8_6830 & 0x71b37efa) > 0xc85e7efa ? 1 : 0);  /* 0x100fe6860 */
    if (((v8_6830 & 0x71b37efa) > 0xc85e7efa ) goto L_100fe67d4;  /* 0x100fe6874 */
    goto L_100fe737c;  /* 0x100fe6874 */
    uint64_t v8_68a4 = (0xe473eb10 | ~ 0xe59599d1 + 0xe59599d1) + 0xbc6a7efa + (0xe473eb10 | ~ 0xe59599d1 + 0xe59599d1) + 0xbc6a7efa ^ 0x22637efa;  /* 0x100fe68a4 */
    uint64_t v8_68d0 = (v8_68a4 - (0xe473eb10 | ~ 0xe59599d1 + 0xe59599d1) + 0xbc6a7efa & ~ 0x22637efa) - 0xc1047efa - 0xa7d67efa + 0xc1047efa | 0x743f7efa;  /* 0x100fe68d0 */
    *(uint64_t *)(frame + 0xbc6a7a0e) = (v8_68d0 < 0x7fb27efa ? 1 : 0);  /* 0x100fe68e4 */
    if ((v8_68d0 < 0x7fb27efa ) goto L_100fe6900;  /* 0x100fe68fc */
    goto L_100fe62ac;  /* 0x100fe68fc */
    *(uint64_t *)(frame + 0xbc6a79fe) = 0x0;  /* 0x100fe693c */
    goto L_100fe62ac;  /* dispatch[0] */  /* 0x100fe694c */
    *(uint64_t *)(0x102082000 + 0x4a8) = (*(uint64_t *)(0x102082000 + 0x4a8)) + 0xbc6a7efa;  /* 0x100fe695c */
    *(uint64_t *)(0xbc6a7efa + 0x30) = (*(uint64_t *)(0x102082000 + 0x4a8)) + 0xbc6a7efa;  /* 0x100fe6960 */
    _memcpy(*(uint64_t *)(frame + 0xbc6a7672), 0x1f6e17cee, 0xbc6a7efa);  /* 0x100fe6974 */
L_100fe6978:;
    /* 0x100fe6994: umull x8, w8, w9 */
    /* 0x100fe69b0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xbc6a7cae) = ((0xffffffffa713a989 >> 0xbc6a7efa) | 0xc19f7efa >> 0xbc6a7efa > 0x24a37efa ? 1 : 0);  /* 0x100fe69c8 */
    if (((0xffffffffa713a989 >> 0xbc6a7efa) | 0xc19f7efa >> 0xbc6a7efa > 0x24a37efa ) goto L_100fe7020;  /* 0x100fe69d8 */
    goto L_100fe702c;  /* 0x100fe69d8 */
    uint64_t v12_6a04 = (*(uint32_t *)(dispatch_table_101e7c298[0x0] + 0xe2c)) + 0xfed310 - 0x101e7c058 + 0xbc6a7efa ^ 0xd15e7efa + (dispatch_table_101e7c058[((0xffffffffa713a989 >> 0xbc6a7efa) | 0xc19f7efa >> 0xbc6a7efa > 0x24a37efa ? 1 : 0)]);  /* 0x100fe6a04 */
    *(uint64_t *)(frame + 0xbc6a7d6e) = (v12_6a04 != 0x376f7efa ? 1 : 0);  /* 0x100fe6a18 */
    if ((v12_6a04 != 0x376f7efa ) goto L_100fe5df0;  /* 0x100fe6a28 */
    goto L_100fe69dc;  /* 0x100fe6a28 */
    *(uint64_t *)(frame + 0xbc6a765e) = 0;  /* 0x100fe6a2c */
    uint64_t t_6a38 = (uint64_t)__ZNSt3__15mutex4lockEv(0x1be51eefa, 0x1f6e17cee, 0xbc6a7efa);  /* 0x100fe6a38 */
    *(uint64_t *)(0xbc6a7efa) = ((0x81cd2a96a4fb03a6 | ~ 0x36d57efa) + 0xf6947efa - 0x372b7efa - 0xf6947efa + 0x20c17efa > 0x3d967efa ? 1 : 0);  /* 0x100fe6a40 */
    *(uint64_t *)(0xbc6a7efa + 0x8) = *(uint64_t *)(frame + 0xbc6a7662);  /* 0x100fe6a40 */
    uint64_t t_6a50 = sub_100fe9248(0x1be729efa, 0xbc6a7efa, 0xbc6a7efa, x22, a4, a5);  /* 0x100fe6a50 */
    uint64_t v10_6ab4 = (0xbc8169a9 & ~ 0x54b9e6ab) & ~ 0x75a17efa - (0x75a17efa & ~ (0xbc8169a9 & ~ 0x54b9e6ab)) - 0xeb727efa + 0x13e7cfdf4 & 0xf97f7efa;  /* 0x100fe6ab4 */
    *(uint64_t *)(frame + 0xbc6a7d7e) = (v10_6ab4 < 0x4d357efa ? 1 : 0);  /* 0x100fe6ac8 */
    if ((v10_6ab4 < 0x4d357efa ) goto L_100fe69dc;  /* 0x100fe6ae0 */
    goto L_100fe6ae4;  /* 0x100fe6ae0 */
    *(uint64_t *)(frame + 0xbc6a7d6e) = 0x1;  /* 0x100fe6b20 */
    goto L_100fe5df0;  /* dispatch[1] */  /* 0x100fe6b30 */
    uint64_t t_6b40 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x1be51eefa, 0xbc6a7efa, 0xbc6a7efa);  /* 0x100fe6b40 */
    __ZNSt3__15mutex4lockEv(0x1be51eefa, 0xbc6a7efa, 0xbc6a7efa);  /* 0x100fe6b48 */
    /* 0x100fe6b80: umull x8, w8, w9 */
    uint64_t v21_6ba0 = ((0x23ee0ee0 & ~ 0x5391418b) - (0x5391418b & ~ 0x23ee0ee0) + 0x8f157efa >> 0xbc6a7efa >> 0xbc6a7efa - 0xf7347efa < 0xaa5c7efa ? 1 : 0);  /* 0x100fe6ba0 */
    uint64_t t_6bb0 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x1be51eefa, 0xbc6a7efa, 0xbc6a7efa);  /* 0x100fe6bb0 */
    __ZNSt3__15mutex4lockEv(0x1be51eefa, 0xbc6a7efa, 0xbc6a7efa);  /* 0x100fe6bb8 */
    *(uint64_t *)(frame + 0xbc6a7c6e) = v21_6ba0;  /* 0x100fe6bc4 */
    goto *(dispatch_101e7c088[v21_6ba0]);  /* table 101e7c088, 64 entries; first: 0x100fe6b34, 0x100fe6418, 0x100fe643c, 0x100fe6534, 0x100fe64a8, 0x100fe64b0 ... */  /* 0x100fe6bd4 */
    uint64_t v8_6bf4 = (0xbedb31d3 / 0x9a39b321) + dispatch_table_101e7c088[v21_6ba0] - (dispatch_table_101e7c088[v21_6ba0] & (0xbedb31d3 / 0x9a39b321));  /* 0x100fe6bf4 */
    uint64_t v12_6c2c = ((v8_6bf4 | 0x101e77000) madd (v8_6bf4 & 0x101e77000) + 0 - (v8_6bf4 | 0x101e77000) madd (v8_6bf4 & 0x101e77000) & 0 > 0x956e7efa ? 1 : 0);  /* 0x100fe6c2c */
    *(uint64_t *)(frame + 0xbc6a7d3e) = v12_6c2c;  /* 0x100fe6c34 */
    goto *(dispatch_101e7bff8[v12_6c2c]);  /* table 101e7bff8, 64 entries; first: 0x100fe6bd8, 0x100fe6c48, 0x100fe6c68, 0x100fe6950, 0x100fe7904, 0x100fe7904 ... */  /* 0x100fe6c44 */
    *(uint64_t *)(frame + 0xbc6a7d2e) = ((*(uint64_t *)(0 + 0x38)) == (*(uint64_t *)(frame + 0xbc6a766a)) ? 1 : 0);  /* 0x100fe6c54 */
    if (((*(uint64_t *)(0 + 0x38)) == (*(uint64_t *)(frame + 0xbc6a766a)) ) goto L_100fe6950;  /* 0x100fe6c64 */
    goto L_100fe6c68;  /* 0x100fe6c64 */
    /* 0x100fe6c84: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xbc6a7d0e) = ((0xbfc38bc5 / 0x771db19b) >> 0xbc6a7efa + 0x2ff07efa > 0x6c5a7efa ? 1 : 0);  /* 0x100fe6ca8 */
    if (((0xbfc38bc5 / 0x771db19b) >> 0xbc6a7efa + 0x2ff07efa > 0x6c5a7efa ) goto L_100fe7904;  /* 0x100fe6cb8 */
    goto L_100fe7904;  /* 0x100fe6cb8 */
    *(uint64_t *)(frame + 0xbc6a7bce) = (0 == 0xbc6a7efa ? 1 : 0);  /* 0x100fe6cc8 */
    if ((0 == 0xbc6a7efa ) goto L_100fe6dc4;  /* 0x100fe6cdc */
    goto L_100fe6ce0;  /* 0x100fe6cdc */
    uint64_t v9_6d2c = (0xff7afefe & ~ 0xc5706236) | 0x23517efa + (0xff7afefe & ~ 0xc5706236) | 0x23517efa ^ 0x7f597efa - (0xff7afefe & ~ 0xc5706236) | 0x23517efa & ~ 0x7f597efa;  /* 0x100fe6d2c */
    *(uint64_t *)(frame + 0xbc6a7b4e) = ((v9_6d2c + 0xc25c7efa) < 0x65a7efa ? 1 : 0);  /* 0x100fe6d4c */
    /* 0x100fe6d90: umull x16, w15, w12 */
    *(uint64_t *)(frame + 0xbc6a7b3e) = ((0x55e618a5 >> 0xbc6a7efa) + (0x55e618a5 >> 0xbc6a7efa - 0x2b2c344b7) >> 0xbc6a7efa * 0xce4a7efa < 0xabbd7efa ? 1 : 0);  /* 0x100fe6db0 */
    uint64_t v15_6db8 = dispatch_table_101e7c188[((0x55e618a5 >> 0xbc6a7efa) + (0x55e618a5 >> 0xbc6a7efa - 0x2b2c344b7) >> 0xbc6a7efa * 0xce4a7efa < 0xabbd7efa ? 1 : 0)];  /* 0x100fe6db8 */
    goto *(v15_6db8);  /* unresolved indirect jump */  /* 0x100fe6dc0 */
    __ZNSt3__15mutex4lockEv(0x1be51eefa, 0xbc6a7efa, 0xbc6a7efa);  /* 0x100fe6dcc */
    uint64_t v8_6de0 = ((*(uint64_t *)(0x1be729efa)) == ((0x81cd2a96a4fb03a6 | ~ 0x36d57efa) + 0xf6947efa - 0x372b7efa - 0xf6947efa + 0x20c17efa > 0x3d967efa ? 1 : 0) ? 1 : 0);  /* 0x100fe6de0 */
    *(uint64_t *)(frame + 0xbc6a7aee) = v8_6de0;  /* 0x100fe6de4 */
    goto *(dispatch_101e7c1c8[v8_6de0]);  /* table 101e7c1c8, 64 entries; first: 0x100fe5aa0, 0x100fe6df8, 0x100fe5d9c, 0x100fe6e98, 0x100fe6e98, 0x100fe6124 ... */  /* 0x100fe6df4 */
    *(uint64_t *)(0x102082000 + 0x4a8) = (*(uint64_t *)(0x102082000 + 0x4a8)) & 0xbc6a7efa + (*(uint64_t *)(0x102082000 + 0x4a8)) | 0xbc6a7efa;  /* 0x100fe6e0c */
    *(uint64_t *)(0x65a47efa + 0x10) = (*(uint64_t *)(0x102082000 + 0x4a8)) & 0xbc6a7efa + (*(uint64_t *)(0x102082000 + 0x4a8)) | 0xbc6a7efa;  /* 0x100fe6e10 */
    *(uint64_t *)(0x1b567efa) = ((0x81cd2a96a4fb03a6 | ~ 0x36d57efa) + 0xf6947efa - 0x372b7efa - 0xf6947efa + 0x20c17efa > 0x3d967efa ? 1 : 0);  /* 0x100fe6e18 */
    *(uint64_t *)(0x1b567efa + 0x8) = *(uint64_t *)(frame + 0xbc6a7662);  /* 0x100fe6e18 */
    uint64_t t_6e28 = sub_100fe9248(0x1be729efa, 0x1b567efa, 0xbc6a7efa, x22, a4, a5);  /* 0x100fe6e28 */
    /* 0x100fe6e58: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xbc6a7ade) = ((0x45974e46 >> 0xbc6a7efa) * 0xacdc7efa == 0xc0db7efa ? 1 : 0);  /* 0x100fe6e7c */
    if (((0x45974e46 >> 0xbc6a7efa) * 0xacdc7efa == 0xc0db7efa ) goto L_100fe6e98;  /* 0x100fe6e94 */
    goto L_100fe5d9c;  /* 0x100fe6e94 */
    *(uint64_t *)(frame + 0xbc6a7ace) = 0x0;  /* 0x100fe6ed8 */
    goto L_100fe6e98;  /* dispatch[0] */  /* 0x100fe6ee8 */
    /* 0x100fe6f1c: umull x13, w13, w14 */
    uint64_t v13_6f40 = (0x101e77000 & ~ (0x4a545789dde6bd49 >> 0xbc6a7efa)) | (0x4a545789dde6bd49 >> 0xbc6a7efa) & ~ 0x101e77000 ^ (0x101e77000 & ~ dispatch_table_101e7c1e8[0x0]) | (dispatch_table_101e7c1e8[0x0] & ~ 0x101e77000);  /* 0x100fe6f40 */
    *(uint64_t *)(frame + 0xbc6a79ee) = ((v13_6f40 | ~ (0x4a545789dde6bd49 >> 0xbc6a7efa) | ~ dispatch_table_101e7c1e8[0x0]) + 0xe5f37efa > 0x44ca7efa ? 1 : 0);  /* 0x100fe6f68 */
    uint64_t v13_6f70 = dispatch_table_101e7c2a8[((v13_6f40 | ~ (0x4a545789dde6bd49 >> 0xbc6a7efa) | ~ dispatch_table_101e7c1e8[0x0]) + 0xe5f37efa > 0x44ca7efa ? 1 : 0)];  /* 0x100fe6f70 */
    goto *(v13_6f70);  /* unresolved indirect jump */  /* 0x100fe6f78 */
    /* 0x100fe6fb0: umull x13, w13, w14 */
    uint64_t v15_6fd0 = ((0x5e3eca7b6ccfa370 >> 0xbc6a7efa) & ~ (0x101e7c1e8 ^ (0x5e3eca7b6ccfa370 >> 0xbc6a7efa)) + 0x101e77000 > 0xdc8a7efa ? 1 : 0);  /* 0x100fe6fd0 */
    *(uint64_t *)(frame + 0xbc6a79de) = v15_6fd0;  /* 0x100fe6fe8 */
    goto *(dispatch_101e7c2b8[v15_6fd0]);  /* table 101e7c2b8, 64 entries; first: 0x100fe6f7c, 0x100fe6ffc, 0x100fe6eec, 0x100fe6878, 0x100fe6374, 0x100fe6374 ... */  /* 0x100fe6ff8 */
    *(uint64_t *)(frame + 0xbc6a79ce) = ((*(uint64_t *)(0xa5d07efa)) == 0xbc6a7efa ? 1 : 0);  /* 0x100fe7004 */
    if (((*(uint64_t *)(0xa5d07efa)) == 0xbc6a7efa ) goto L_100fe6878;  /* 0x100fe701c */
    goto L_100fe6eec;  /* 0x100fe701c */
    __ZNSt3__15mutex6unlockEv(0x1be51eefa, ((*(uint64_t *)(0xa5d07efa + 0x30)) < (*(uint64_t *)(0x1b567efa + 0x30)) ? 0xa5d07efa : 0x1b567efa), 0xbc6a7efa);  /* 0x100fe7028 */
    __ZNSt3__15mutex6unlockEv(0x1be51eefa, ((*(uint64_t *)(0xa5d07efa + 0x30)) < (*(uint64_t *)(0x1b567efa + 0x30)) ? 0xa5d07efa : 0x1b567efa), 0xbc6a7efa);  /* 0x100fe7078 */
    *(uint64_t *)(frame + 0xbc6a7c9e) = 0x0;  /* 0x100fe707c */
    goto L_100fe7020;  /* dispatch[0] */  /* 0x100fe7090 */
    uint64_t v9_70c8 = (0x4ae9f58c / 0xbbdffa9d) madd 0xd1d67efa & ~ dispatch_table_101e7c068[0x0] << 0xbc6a7efa - (0x4ae9f58c / 0xbbdffa9d) madd 0xd1d67efa ^ dispatch_table_101e7c068[0x0];  /* 0x100fe70c8 */
    /* 0x100fe70ec: ccmp x9, x11, #2, ls */
    *(uint64_t *)(frame + 0xbc6a7e3e) = (v9_70c8 > 0x7d737efa ? 1 : 0);  /* 0x100fe70f4 */
    if ((v9_70c8 > 0x7d737efa ) goto L_100fe7108;  /* 0x100fe7104 */
    goto L_100fe7094;  /* 0x100fe7104 */
    *(uint64_t *)(frame + 0xbc6a7e2e) = 0x0;  /* 0x100fe7108 */
    *(uint64_t *)(frame + 0xbc6a7672) = ((*(uint64_t *)(0xa5d07efa + 0x30)) < (*(uint64_t *)(0x1b567efa + 0x30)) ? 0xa5d07efa : 0x1b567efa);  /* 0x100fe7114 */
    goto L_100fe5e84;  /* dispatch[0] */  /* 0x100fe711c */
    *(uint64_t *)(frame + 0xbc6a7e1e) = ((0x31227efa | ~ 0xeafa7efa + 0x1622bfdf4) < 0x284a7efa ? 1 : 0);  /* 0x100fe717c */
    if (((0x31227efa | ~ 0xeafa7efa + 0x1622bfdf4) < 0x284a7efa ) goto L_100fe7190;  /* 0x100fe718c */
    goto L_100fe71a0;  /* 0x100fe718c */
    uint64_t t_719c = sub_100fe7fe0(((v8_6830 & 0x71b37efa) > 0xc85e7efa ? 1 : 0), ((*(uint64_t *)(0xa5d07efa + 0x30)) < (*(uint64_t *)(0x1b567efa + 0x30)) ? 0xa5d07efa : 0x1b567efa), 0x0, x22, a4, a5);  /* 0x100fe719c */
    uint64_t v8_71d4 = (0x7db4bc6f | ~ 0x39b16c08) & ~ (0x7db4bc6f & ~ 0x39b16c08) madd 0x97d27efa + 0xfba77efa - (0x7db4bc6f | ~ 0x39b16c08) & ~ (0x7db4bc6f & ~ 0x39b16c08) madd 0x97d27efa & 0xfba77efa;  /* 0x100fe71d4 */
    uint64_t t_71f4 = sub_100fe7fe0(((v8_6830 & 0x71b37efa) > 0xc85e7efa ? 1 : 0), ((*(uint64_t *)(0xa5d07efa + 0x30)) < (*(uint64_t *)(0x1b567efa + 0x30)) ? 0xa5d07efa : 0x1b567efa), 0x0, x22, a4, a5);  /* 0x100fe71f4 */
    *(uint64_t *)(frame + 0xbc6a7e0e) = (v8_71d4 < 0xff7a7efa ? 1 : 0);  /* 0x100fe7200 */
    if ((v8_71d4 < 0xff7a7efa ) goto L_100fe7420;  /* 0x100fe7210 */
    goto L_100fe71a0;  /* 0x100fe7210 */
    /* 0x100fe7248: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xbc6a7bee) = ((0xd73a0b1e >> 0xbc6a7efa) | 0xc23d7efa != 0x240f7efa ? 1 : 0);  /* 0x100fe726c */
    if (((0xd73a0b1e >> 0xbc6a7efa) | 0xc23d7efa != 0x240f7efa ) goto L_100fe72c4;  /* 0x100fe7280 */
    goto L_100fe7284;  /* 0x100fe7280 */
    *(uint64_t *)(0x101e7c2b8 + 0x4a0) = 0x27abc6df4;  /* 0x100fe7288 */
    uint64_t t_7294 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x1be51eefa, ((*(uint64_t *)(0xa5d07efa + 0x30)) < (*(uint64_t *)(0x1b567efa + 0x30)) ? 0xa5d07efa : 0x1b567efa), 0x0);  /* 0x100fe7294 */
    _bzero(0x125c0fdf4, 0xbc6a7efa);  /* 0x100fe72a0 */
    *(uint64_t *)(0x69567efa + 0x18) = *(uint64_t *)(frame + 0xbc6a766a);  /* 0x100fe72ac */
    uint64_t t_72bc = sub_100fe7fe0(((v8_6830 & 0x71b37efa) > 0xc85e7efa ? 1 : 0), 0x125c0fdf4, 0xbc6a7efa, x22, a4, a5);  /* 0x100fe72bc */
    uint64_t v8_7308 = (0xc5327efa & ~ (0xddfd7fff & ~ 0x48351f1f)) | (0xddfd7fff & ~ 0x48351f1f) & ~ 0xc5327efa & 0x351b7efa + (0xc5327efa & ~ (0xddfd7fff & ~ 0x48351f1f)) | (0xddfd7fff & ~ 0x48351f1f) & ~ 0xc5327efa | 0x351b7efa;  /* 0x100fe7308 */
    *(uint64_t *)(0x102082000 + 0x4a0) = 0x27abc6df4;  /* 0x100fe7320 */
    uint64_t t_732c = (uint64_t)__ZNSt3__15mutex6unlockEv(0x1be51eefa, 0x125c0fdf4, 0xbc6a7efa);  /* 0x100fe732c */
    _bzero(0x125c0fdf4, 0xbc6a7efa);  /* 0x100fe7338 */
    *(uint64_t *)(0x69567efa + 0x18) = *(uint64_t *)(frame + 0xbc6a766a);  /* 0x100fe7348 */
    uint64_t t_7358 = sub_100fe7fe0(((v8_6830 & 0x71b37efa) > 0xc85e7efa ? 1 : 0), 0x125c0fdf4, 0xbc6a7efa, x22, a4, a5);  /* 0x100fe7358 */
    *(uint64_t *)(frame + 0xbc6a7bde) = (v8_7308 != 0xb3b87efa ? 1 : 0);  /* 0x100fe7360 */
    if ((v8_7308 != 0xb3b87efa ) goto L_100fe6cbc;  /* 0x100fe7378 */
    goto L_100fe72c4;  /* 0x100fe7378 */
L_100fe737c:;
    *(uint64_t *)(frame + 0xbc6a78ce) = ((0xadf57efa | ~ 0xf7aaf51b + 0xf7aaf51b) madd 0xbae97efa > 0x71df7efa ? 1 : 0);  /* 0x100fe73c8 */
    /* 0x100fe73f8: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0xbc6a78be) = ((0xecc76f93 >> 0xbc6a7efa) * 0x5d6f7efa != 0x79547efa ? 1 : 0);  /* 0x100fe740c */
    if (((0xecc76f93 >> 0xbc6a7efa) * 0x5d6f7efa != 0x79547efa ) goto L_100fe7420;  /* 0x100fe741c */
    goto L_100fe73ec;  /* 0x100fe741c */
    *(uint64_t *)(frame + 0xbc6a787e) = 0;  /* 0x100fe7430 */
    *(uint64_t *)(frame + 0xbc6a786e) = ((0x7f8efef9 & ~ 0xc8ba7efa) < 0xc4217efa ? 1 : 0);  /* 0x100fe7478 */
    if (((0x7f8efef9 & ~ 0xc8ba7efa) < 0xc4217efa ) goto L_100fe748c;  /* 0x100fe7488 */
    goto L_100fe744c;  /* 0x100fe7488 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100fe74c8;  /* 0x100fe74a0 */
L_100fe74a4:;
    return t_7358;  /* 0x100fe74c4 */
L_100fe74c8:;
    ___stack_chk_fail(t_7358, 0x125c0fdf4, 0xbc6a7efa);  /* 0x100fe74c8 */
    *(uint64_t *)(frame + 0xbc6a7bfe) = 0x1;  /* 0x100fe74d4 */
    goto L_100fe74e8;  /* dispatch[1] */  /* 0x100fe74e4 */
    uint64_t v8_753c = (0x57de7efa & ~ 0x2f180f5e) | (0x2f180f5e & ~ 0x57de7efa) ^ (0x57de7efa & ~ 0xe56c9cdc) | (0xe56c9cdc & ~ 0x57de7efa) & 0x7d6d7efa;  /* 0x100fe753c */
    *(uint64_t *)(frame + 0xbc6a7bbe) = ((v8_753c | 0x97597efa) madd (v8_753c & 0x97597efa) + 0xa43c7efa - 0xa1987efa - 0xa43c7efa == 0x295a7efa ? 1 : 0);  /* 0x100fe758c */
    uint64_t v8_7594 = dispatch_table_101e7c128[((v8_753c | 0x97597efa) madd (v8_753c & 0x97597efa) + 0xa43c7efa - 0xa1987efa - 0xa43c7efa == 0x295a7efa ? 1 : 0)];  /* 0x100fe7594 */
    goto *(v8_7594);  /* unresolved indirect jump */  /* 0x100fe759c */
    /* 0x100fe75c4: ldarb wzr, [x9] */
    /* 0x100fe75f0: umull x8, w8, w10 */
    /* 0x100fe762c: ldarb w8, [x9] */
    uint64_t v8_7640 = ((*(uint64_t *)(0x57de7efa & ~ 0xe56c9cdc)) == 0xbc6a7efa ? 1 : 0) | (0xbce00612d27cdb12 >> 0xbc6a7efa) ^ 0xbc6a7efa ^ 0xbc6a7efa;  /* 0x100fe7640 */
    *(uint64_t *)(frame + 0xbc6a7e6e) = ((0xbce00612d27cdb12 >> 0xbc6a7efa) > 0x4e707efa ? 1 : 0);  /* 0x100fe7660 */
    if (((0xbce00612d27cdb12 >> 0xbc6a7efa) > 0x4e707efa ) goto L_100fe75a0;  /* 0x100fe7670 */
    goto L_100fe65bc;  /* 0x100fe7670 */
    *(uint64_t *)(frame + 0xbc6a78fe) = 0x1;  /* 0x100fe76b8 */
    /* 0x100fe76f4: umull x13, w13, w11 */
    uint64_t v13_7704 = (0x5d3f7efa & ~ (0xf326a8f6 | ~ 0xcbce7a29) | ~ 0xfbeefaff >> 0xbc6a7efa) | (0xf326a8f6 | ~ 0xcbce7a29) | ~ 0xfbeefaff >> 0xbc6a7efa & ~ 0x5d3f7efa;  /* 0x100fe7704 */
    *(uint64_t *)(frame + 0xbc6a78ee) = (v13_7704 == 0xe7197efa ? 1 : 0);  /* 0x100fe7710 */
    if ((v13_7704 == 0xe7197efa ) goto L_100fe76d4;  /* 0x100fe7720 */
    goto L_100fe737c;  /* 0x100fe7720 */
    *(uint64_t *)(frame + 0xbc6a7a2e) = 0x0;  /* 0x100fe7790 */
    goto L_100fe77a4;  /* dispatch[0] */  /* 0x100fe77a0 */
    *(uint64_t *)(frame + 0xbc6a7a1e) = ((*(uint64_t *)(0)) == 0xbc6a7efa ? 1 : 0);  /* 0x100fe77cc */
    if (((*(uint64_t *)(0)) == 0xbc6a7efa ) goto L_100fe6878;  /* 0x100fe77dc */
    goto L_100fe6eec;  /* 0x100fe77dc */
    __ZNSt3__15mutex6unlockEv(0x1be51eefa, 0, 0xbc6a7efa);  /* 0x100fe77e8 */
    uint64_t v9_7808 = (frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa | ~ (0x12486a3 & ~ 0xa66e93db) - (0xa66e93db & ~ 0x12486a3);  /* 0x100fe7808 */
    uint64_t v9_781c = (frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa & ~ (0x12486a3 & ~ 0xa66e93db) - (0xa66e93db & ~ 0x12486a3) + 0x40c47efa + v9_7808;  /* 0x100fe781c */
    uint64_t v8_7820 = (0x12486a3 & ~ 0xa66e93db) - (0xa66e93db & ~ 0x12486a3) + 0x40c47efa + v9_7808 & ~ (frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa;  /* 0x100fe7820 */
    uint64_t v10_7824 = (frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa & ~ 0x569a7efa;  /* 0x100fe7824 */
    uint64_t v11_7828 = 0x569a7efa & ~ (frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa;  /* 0x100fe7828 */
    __ZNSt3__15mutex6unlockEv(0x1be51eefa, 0, 0xbc6a7efa);  /* 0x100fe7850 */
    *(uint64_t *)(frame + 0xbc6a794e) = ((v9_781c | v8_7820) ^ (v10_7824 | v11_7828) == 0xca6f7efa ? 1 : 0);  /* 0x100fe7854 */
    if (((v9_781c | v8_7820) ^ (v10_7824 | v11_7828) == 0xca6f7efa ) goto L_100fe77e0;  /* 0x100fe7864 */
    goto L_100fe7868;  /* 0x100fe7864 */
    goto L_100fe5cb8;  /* 0x100fe7868 */
L_100fe786c:;
    _memcpy((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa, (frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa, 0x125c0fdf4);  /* 0x100fe7878 */
    /* 0x100fe78ac: umull x8, w8, w9 */
    uint64_t v22_78d8 = ((0xb5bace8b93d12fa >> 0xbc6a7efa) ^ 0x569a7efa + (0xb5bace8b93d12fa >> 0xbc6a7efa) & 0x569a7efa ^ 0x5db17efa > 0x7a0c7efa ? 1 : 0);  /* 0x100fe78d8 */
    _memcpy((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa, (frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa, 0x125c0fdf4);  /* 0x100fe78e8 */
    *(uint64_t *)(frame + 0xbc6a7b0e) = v22_78d8;  /* 0x100fe78ec */
    goto *(dispatch_101e7c1b8[v22_78d8]);  /* table 101e7c1b8, 64 entries; first: 0x100fe786c, 0x100fe7674, 0x100fe5aa0, 0x100fe6df8, 0x100fe5d9c, 0x100fe6e98 ... */  /* 0x100fe7900 */
    /* 0x100fe792c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xbc6a7cfe) = ((0x8216b75e >> 0xbc6a7efa) + 0xb9cf7efa > 0xe9567efa ? 1 : 0);  /* 0x100fe7950 */
    if (((0x8216b75e >> 0xbc6a7efa) + 0xb9cf7efa > 0xe9567efa ) goto L_100fe7904;  /* 0x100fe7960 */
    goto L_100fe5fb4;  /* 0x100fe7960 */
    *(uint64_t *)(frame + 0xbc6a7662) = 0xf326a8f6 | ~ 0xcbce7a29;  /* 0x100fe7964 */
    *(uint64_t *)(frame + 0xbc6a766a) = 0x102082000;  /* 0x100fe7964 */
    /* 0x100fe7968: fmov d8, x12 */
    /* 0x100fe796c: fcmp d8, #0.0 */
    *(uint64_t *)(frame + 0xbc6a7dce) = ((0x8216b75e >> 0xbc6a7efa) + 0xb9cf7efa > 0xe9567efa ? 1 : 0);  /* 0x100fe7974 */
    if (((0x8216b75e >> 0xbc6a7efa) + 0xb9cf7efa > 0xe9567efa ) goto L_100fe5b90;  /* 0x100fe7988 */
    goto L_100fe6a2c;  /* 0x100fe7988 */
    uint64_t t_7994 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x1be51eefa, (frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa, 0x125c0fdf4);  /* 0x100fe7994 */
    uint64_t v1_7998 = (*(uint64_t *)(0x57de7efa & ~ 0xe56c9cdc)) + (frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa;  /* 0x100fe7998 */
    _memcpy(((v9_781c | v8_7820) ^ (v10_7824 | v11_7828) == 0xca6f7efa ? 1 : 0), v1_7998, 0x125c0fdf4);  /* 0x100fe79a4 */
    /* 0x100fe79dc: umull x8, w8, w9 */
    uint64_t t_79fc = (uint64_t)__ZNSt3__15mutex6unlockEv(0x1be51eefa, v1_7998, 0x125c0fdf4);  /* 0x100fe79fc */
    uint64_t v1_7a00 = (*(uint64_t *)(0x57de7efa & ~ 0xe56c9cdc)) + (frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa;  /* 0x100fe7a00 */
    _memcpy(((v9_781c | v8_7820) ^ (v10_7824 | v11_7828) == 0xca6f7efa ? 1 : 0), v1_7a00, 0x125c0fdf4);  /* 0x100fe7a0c */
    *(uint64_t *)(frame + 0xbc6a797e) = ((0x569a7efa | ~ (0x5bdf71db & ~ 0xad2518b) | ~ v22_78d8) >> 0xbc6a7efa >> 0xbc6a7efa == 0x7d597efa ? 1 : 0);  /* 0x100fe7a10 */
    uint64_t v8_7a18 = dispatch_table_101e7c308[((0x569a7efa | ~ (0x5bdf71db & ~ 0xad2518b) | ~ v22_78d8) >> 0xbc6a7efa >> 0xbc6a7efa == 0x7d597efa ? 1 : 0)];  /* 0x100fe7a18 */
    goto *(v8_7a18);  /* unresolved indirect jump */  /* 0x100fe7a24 */
    /* 0x100fe7a2c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0xe0) = 0xbc6a7efa;  /* 0x100fe7a30 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0xe8) = 0xbc6a7efa;  /* 0x100fe7a30 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0xc0) = 0xbc6a7efa;  /* 0x100fe7a34 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0xc8) = 0xbc6a7efa;  /* 0x100fe7a34 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0xa0) = 0xbc6a7efa;  /* 0x100fe7a38 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0xa8) = 0xbc6a7efa;  /* 0x100fe7a38 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0x80) = 0xbc6a7efa;  /* 0x100fe7a3c */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0x88) = 0xbc6a7efa;  /* 0x100fe7a3c */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0x60) = 0xbc6a7efa;  /* 0x100fe7a40 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0x68) = 0xbc6a7efa;  /* 0x100fe7a40 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0x40) = 0xbc6a7efa;  /* 0x100fe7a44 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0x48) = 0xbc6a7efa;  /* 0x100fe7a44 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0x20) = 0xbc6a7efa;  /* 0x100fe7a48 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0x28) = 0xbc6a7efa;  /* 0x100fe7a48 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa) = 0xbc6a7efa;  /* 0x100fe7a4c */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0x8) = 0xbc6a7efa;  /* 0x100fe7a4c */
    /* 0x100fe7aa8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0xe0) = 0xbc6a7efa;  /* 0x100fe7aac */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0xe8) = 0xbc6a7efa;  /* 0x100fe7aac */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0xc0) = 0xbc6a7efa;  /* 0x100fe7ab0 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0xc8) = 0xbc6a7efa;  /* 0x100fe7ab0 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0xa0) = 0xbc6a7efa;  /* 0x100fe7ab4 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0xa8) = 0xbc6a7efa;  /* 0x100fe7ab4 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0x80) = 0xbc6a7efa;  /* 0x100fe7ab8 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0x88) = 0xbc6a7efa;  /* 0x100fe7ab8 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0x60) = 0xbc6a7efa;  /* 0x100fe7abc */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0x68) = 0xbc6a7efa;  /* 0x100fe7abc */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0x40) = 0xbc6a7efa;  /* 0x100fe7ac0 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0x48) = 0xbc6a7efa;  /* 0x100fe7ac0 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0x20) = 0xbc6a7efa;  /* 0x100fe7ac4 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0x28) = 0xbc6a7efa;  /* 0x100fe7ac4 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa) = 0xbc6a7efa;  /* 0x100fe7ac8 */
    *(uint64_t *)((frame + 0x0) - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa - 0xbc6a7efa + 0x8) = 0xbc6a7efa;  /* 0x100fe7ac8 */
    *(uint64_t *)(frame + 0xbc6a7dde) = ((0xe9fdfb77 | ~ 0x7d597efa) & ~ (0xe9fdfb77 & ~ 0x7d597efa) + 0x46bf7efa | ~ v8_7a18 > 0x4aff7efa ? 1 : 0);  /* 0x100fe7ad0 */
    uint64_t v13_7ad8 = dispatch_table_101e7bf68[((0xe9fdfb77 | ~ 0x7d597efa) & ~ (0xe9fdfb77 & ~ 0x7d597efa) + 0x46bf7efa | ~ v8_7a18 > 0x4aff7efa ? 1 : 0)];  /* 0x100fe7ad8 */
    goto *(v13_7ad8);  /* unresolved indirect jump */  /* 0x100fe7ae0 */
    /* 0x100fe7b04: eon w10, w10, w9 */
    uint64_t v10_7b2c = ((0xffffffffb008e4be | ~ v8_7a18) & ~ 0x7d597efa << 0xbc6a7efa - (0xffffffffb008e4be | ~ v8_7a18) | 0x3c5a7efa < 0x3fa97efa ? 1 : 0);  /* 0x100fe7b2c */
    *(uint64_t *)(frame + 0xbc6a7c0e) = v10_7b2c;  /* 0x100fe7b34 */
    goto *(dispatch_101e7c0d8[v10_7b2c]);  /* table 101e7c0d8, 64 entries; first: 0x100fe74cc, 0x100fe7ae4, 0x100fe7214, 0x100fe74e8, 0x100fe7284, 0x100fe72c4 ... */  /* 0x100fe7b44 */
}

// ---- 0x100fe7b48..0x100fe7cbc (93 insns) ----
uint64_t sub_100fe7b48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_7c34;
    uint64_t t_7c8c;
    uint64_t v9_7bb4;
    uint64_t v9_7be0;
    uint64_t v9_7bf4;
L_100fe7b48:;
    *(uint64_t *)(frame + 0x24) = 0x101e7c3d8;  /* 0x100fe7b80 */
    /* 0x100fe7bb0: eon w9, w9, w11 */
    uint64_t v9_7bb4 = (0xa40dbc1f | ~ 0x74d219fd) & ~ (0xa40dbc1f & ~ 0x74d219fd) + (0xa40dbc1f | ~ 0x74d219fd) & ~ (0xa40dbc1f & ~ 0x74d219fd);  /* 0x100fe7bb4 */
    uint64_t v9_7be0 = (v9_7bb4 - (0xa40dbc1f | ~ 0x74d219fd) & ~ (0xa40dbc1f & ~ 0x74d219fd) & ~ 0x124a16d3) ^ 0x280010ad & 0x6c3813bd - 0x6c3813bd;  /* 0x100fe7be0 */
    uint64_t v9_7bf4 = ((v9_7bb4 - (0xa40dbc1f | ~ 0x74d219fd) & ~ (0xa40dbc1f & ~ 0x74d219fd) & ~ 0x124a16d3) ^ 0x3a075ced + v9_7be0 < 0x721c67f7 ? 1 : 0);  /* 0x100fe7bf4 */
    *(uint64_t *)(frame + 0x20) = v9_7bf4;  /* 0x100fe7bf8 */
    *(uint64_t *)(frame + 0x14) = 0x101e7c3e8;  /* 0x100fe7c08 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fe7c14 */
    *(uint64_t *)(frame + 0x0) = 0x192;  /* 0x100fe7c1c */
    goto *(dispatch_101e7c3d8[v9_7bf4]);  /* table 101e7c3d8, 64 entries; first: 0x100fe7c38, 0x100fe7c28, 0x100fe7c38, 0x100fe7ca4, 0x100fe7e90, 0x100fe7e8c ... */  /* 0x100fe7c24 */
    uint64_t t_7c34 = sub_100fe53d8(a0, a1, a2, a3, a4, a5);  /* 0x100fe7c34 */
    uint64_t t_7c8c = sub_100fe53d8(a0, a1, a2, a3, a4, a5);  /* 0x100fe7c8c */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x100fe7c90 */
    goto L_100fe7ca4;  /* dispatch[1] */  /* 0x100fe7ca0 */
    return t_7c8c;  /* 0x100fe7cb8 */
}

// ---- 0x100fe7cbc..0x100fe7fe0 (201 insns) ----
uint64_t sub_100fe7cbc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_7e54;
    uint64_t v11_7eb4;
    uint64_t v14_7fc0;
    uint64_t v9_7e18;
L_100fe7cbc:;
    *(uint64_t *)(frame + 0x94) = 0x101e7c3f8;  /* 0x100fe7ce4 */
    /* 0x100fe7d28: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x90) = (0xd5282460 < (0x9921ba21 & ~ 0x5c65b43e - 0x15e65c840) & 0x86a571cc - 0x0 + 0x0 ? 1 : 0);  /* 0x100fe7d48 */
    *(uint64_t *)(frame + 0x84) = 0x101e7c408;  /* 0x100fe7d58 */
    *(uint64_t *)(frame + 0x74) = 0x101e7c418;  /* 0x100fe7d64 */
    *(uint64_t *)(frame + 0x64) = 0x101e7c428;  /* 0x100fe7d70 */
    *(uint64_t *)(frame + 0x54) = 0x101e7c438;  /* 0x100fe7d7c */
    *(uint64_t *)(frame + 0x44) = 0x101e78c30;  /* 0x100fe7d88 */
    *(uint64_t *)(frame + 0x40) = 0x19a;  /* 0x100fe7d90 */
    *(uint64_t *)(frame + 0x34) = 0x101e7c448;  /* 0x100fe7d9c */
    *(uint64_t *)(frame + 0x24) = 0x101e7c458;  /* 0x100fe7da8 */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100fe7db4 */
    *(uint64_t *)(frame + 0x10) = 0x195;  /* 0x100fe7dbc */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fe7dc0 */
    *(uint64_t *)(frame + 0x0) = 0x19b;  /* 0x100fe7dc8 */
    if ((0xd5282460 < (0x9921ba21 & ~ 0x5c65b43e - 0x15e65c840) & 0x86a571cc - 0x0 + 0x0 ) goto L_100fe7e8c;  /* 0x100fe7dd8 */
    goto L_100fe7e90;  /* 0x100fe7dd8 */
    uint64_t v9_7e18 = (a0 == 0x0 ? 1 : 0) ^ ((*(uint64_t *)(0x1020824e8)) == 0x0 ? 1 : 0) csinc 0 cinc eq - (a1 != 0x0 ? 0 : (a0 == 0x0 ? 1 : 0) ^ ((*(uint64_t *)(0x1020824e8)) == 0x0 ? 1 : 0) csinc 0);  /* 0x100fe7e18 */
    *(uint64_t *)(frame + 0x60) = ((a2 - 0x10) - 0x1 < 0x10 ? 1 : 0) | v9_7e18 & 0x1;  /* 0x100fe7e34 */
    goto *(dispatch_101e7c428[((a2 - 0x10) - 0x1 < 0x10 ? 1 : 0) | v9_7e18 & 0x1]);  /* table 101e7c428, 64 entries; first: 0x100fe7e4c, 0x100fe7f14, 0x100fe7e78, 0x100fe7f14, 0x100fe7f90, 0x100fe7f90 ... */  /* 0x100fe7e48 */
    uint64_t t_7e54 = sub_100fe7fe0(a0, a1, a2, a3, a4, a5);  /* 0x100fe7e54 */
    *(uint64_t *)(frame + 0x50) = (t_7e54 == 0x0 ? 1 : 0);  /* 0x100fe7e60 */
    if ((t_7e54 == 0x0 ) goto L_100fe7f14;  /* 0x100fe7e74 */
    goto L_100fe7e78;  /* 0x100fe7e74 */
    _bzero(a1, a2);  /* 0x100fe7e80 */
    goto L_100fe7f14;  /* 0x100fe7e88 */
L_100fe7e8c:;
    /* 0x100fe7e8c: ldarb wzr, [x10] */
    uint64_t v11_7eb4 = (0xa3551055 & ~ 0x8086188) - (0x8086188 & ~ 0xa3551055) & (dispatch_table_101e7c438[(t_7e54 == 0x0 ? 1 : 0)]) + (0xa3551055 & ~ 0x8086188) - (0x8086188 & ~ 0xa3551055) | (dispatch_table_101e7c438[(t_7e54 == 0x0 ? 1 : 0)]);  /* 0x100fe7eb4 */
    /* 0x100fe7edc: ldarb w11, [x10] */
    *(uint64_t *)(frame + 0x80) = ((v11_7eb4 madd 0x11de1734) < 0x27cdbcd6 ? 1 : 0);  /* 0x100fe7ee0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0)) + ((v11_7eb4 madd 0x11de1734) < 0x27cdbcd6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fe7ef0 */
    *(uint64_t *)(frame + 0x70) = (v11_7eb4 madd 0x11de1734) & 0x1;  /* 0x100fe7efc */
    goto *(dispatch_101e7c418[(v11_7eb4 madd 0x11de1734) & 0x1]);  /* table 101e7c418, 64 entries; first: 0x100fe7f14, 0x100fe7ddc, 0x100fe7e4c, 0x100fe7f14, 0x100fe7e78, 0x100fe7f14 ... */  /* 0x100fe7f10 */
L_100fe7f14:;
    /* 0x100fe7f38: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x30) = ((0x0 & ~ 0xc1f6f5ad - 0xc1f6f5ad) > 0x4a37a60d ? 1 : 0);  /* 0x100fe7f74 */
    *(uint64_t *)(frame + 0x20) = ((0x4b549d7d & ~ 0xffffffffd6859b81 - 0x4b549d7d + 0xffffffff9dd106fc) * 0x4517827e == 0xe59c95d2 ? 1 : 0);  /* 0x100fe7fb8 */
    uint64_t v14_7fc0 = dispatch_table_101e7c458[((0x4b549d7d & ~ 0xffffffffd6859b81 - 0x4b549d7d + 0xffffffff9dd106fc) * 0x4517827e == 0xe59c95d2 ? 1 : 0)];  /* 0x100fe7fc0 */
    goto *(v14_7fc0);  /* unresolved indirect jump */  /* 0x100fe7fc8 */
    return 0x0;  /* 0x100fe7fdc */
}

// ---- 0x100fe7fe0..0x100fe84c0 (312 insns) ----
uint64_t sub_100fe7fe0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x230];
    uint64_t t_826c;
    uint64_t t_8388;
    uint64_t t_847c;
    uint64_t t_8484;
    uint64_t t_8490;
    uint64_t v10_8334;
    uint64_t v11_8434;
    uint64_t v8_81a0;
    uint64_t v8_81c0;
L_100fe7fe0:;
    *(uint64_t *)(frame + 0x114) = 0x101e7c468;  /* 0x100fe801c */
    /* 0x100fe8030: fmov d8, x8 */
    /* 0x100fe8034: fcmp d8, #0.0 */
    *(uint64_t *)(frame + 0x110) = (gt ? 1 : 0);  /* 0x100fe8040 */
    *(uint64_t *)(frame + 0x104) = 0x101e7c478;  /* 0x100fe804c */
    *(uint64_t *)(frame + 0xf4) = 0x101e7c488;  /* 0x100fe8058 */
    *(uint64_t *)(frame + 0xe4) = 0x101e7c498;  /* 0x100fe8064 */
    *(uint64_t *)(frame + 0xd4) = 0x101e7c4a8;  /* 0x100fe8070 */
    *(uint64_t *)(frame + 0xc4) = 0x101e7c4b8;  /* 0x100fe807c */
    *(uint64_t *)(frame + 0xb4) = 0x101e7c4c8;  /* 0x100fe8088 */
    *(uint64_t *)(frame + 0xa4) = 0x101e7c4d8;  /* 0x100fe8094 */
    *(uint64_t *)(frame + 0x94) = 0x101e7c4e8;  /* 0x100fe80a0 */
    *(uint64_t *)(frame + 0x84) = 0x101e7c4f8;  /* 0x100fe80ac */
    *(uint64_t *)(frame + 0x74) = 0x101e78c30;  /* 0x100fe80b8 */
    *(uint64_t *)(frame + 0x70) = 0x1ac;  /* 0x100fe80c0 */
    *(uint64_t *)(frame + 0x64) = 0x101e7c508;  /* 0x100fe80cc */
    *(uint64_t *)(frame + 0x54) = 0x101e7c518;  /* 0x100fe80d8 */
    *(uint64_t *)(frame + 0x44) = 0x101e78c30;  /* 0x100fe80dc */
    *(uint64_t *)(frame + 0x40) = 0x1af;  /* 0x100fe80e4 */
    *(uint64_t *)(frame + 0x34) = 0x101e78c30;  /* 0x100fe80e8 */
    *(uint64_t *)(frame + 0x30) = 0x1a1;  /* 0x100fe80f0 */
    *(uint64_t *)(frame + 0x24) = 0x101e78c30;  /* 0x100fe80f4 */
    *(uint64_t *)(frame + 0x20) = 0x1a7;  /* 0x100fe80fc */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100fe8100 */
    *(uint64_t *)(frame + 0x10) = 0x1aa;  /* 0x100fe8108 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fe810c */
    *(uint64_t *)(frame + 0x0) = 0x1ad;  /* 0x100fe8114 */
    if ((gt ) goto L_100fe8120;  /* 0x100fe811c */
    goto L_100fe8144;  /* 0x100fe811c */
    _CFAbsoluteTimeGetCurrent(a0, a1, a2);  /* 0x100fe8120 */
    /* 0x100fe8124: fcmp d0, d8 */
    *(uint64_t *)(frame + 0x100) = (mi ? 1 : 0);  /* 0x100fe812c */
    if ((mi ) goto L_100fe8290;  /* 0x100fe8140 */
    goto L_100fe8144;  /* 0x100fe8140 */
    *(uint64_t *)(frame + 0xf0) = ((0x9de70719 & ~ 0xa53b686d) << 0x1 - 0x38dc6f74 | 0x42840080 & 0x5e860982 > 0xb15f8972 ? 1 : 0);  /* 0x100fe8198 */
    uint64_t v8_81a0 = dispatch_table_101e7c488[((0x9de70719 & ~ 0xa53b686d) << 0x1 - 0x38dc6f74 | 0x42840080 & 0x5e860982 > 0xb15f8972 ? 1 : 0)];  /* 0x100fe81a0 */
    goto *(v8_81a0);  /* unresolved indirect jump */  /* 0x100fe81a8 */
    /* 0x100fe81ac: fmov d8, x8 */
    /* 0x100fe81b0: fcmp d8, #0.0 */
    *(uint64_t *)(frame + 0xd0) = ((0x9de70719 & ~ 0xa53b686d) << 0x1 - 0x38dc6f74 | 0x42840080 & 0x5e860982 > 0xb15f8972 ? 1 : 0);  /* 0x100fe81b8 */
    uint64_t v8_81c0 = dispatch_table_101e7c4a8[((0x9de70719 & ~ 0xa53b686d) << 0x1 - 0x38dc6f74 | 0x42840080 & 0x5e860982 > 0xb15f8972 ? 1 : 0)];  /* 0x100fe81c0 */
    goto *(v8_81c0);  /* unresolved indirect jump */  /* 0x100fe81c8 */
    _CFAbsoluteTimeGetCurrent(0, a1, a2);  /* 0x100fe81cc */
    /* 0x100fe81d0: fcmp d0, d8 */
    *(uint64_t *)(frame + 0xc0) = ((0x9de70719 & ~ 0xa53b686d) << 0x1 - 0x38dc6f74 | 0x42840080 & 0x5e860982 < 0 ? 1 : 0);  /* 0x100fe81d8 */
    if (((0x9de70719 & ~ 0xa53b686d) << 0x1 - 0x38dc6f74 | 0x42840080 & 0x5e860982 < 0 ) goto L_100fe82b4;  /* 0x100fe81ec */
    goto L_100fe81f0;  /* 0x100fe81ec */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x100fe8248 */
    goto L_100fe8310;  /* dispatch[0] */  /* 0x100fe8260 */
    uint64_t t_826c = (uint64_t)__ZNSt3__15mutex6unlockEv(0x101e77920, a1, a2);  /* 0x100fe826c */
    __ZNSt3__15mutex6unlockEv(0x101e77920, a1, a2);  /* 0x100fe8278 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x100fe827c */
    goto *(0x8008bb3400fe8290);  /* unresolved indirect jump */  /* 0x100fe828c */
    return -1;  /* 0x100fe82b0 */
    *(uint64_t *)(frame + 0x1e0) = 0x1;  /* 0x100fe82fc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + 0x1));  /* unresolved indirect jump */  /* 0x100fe830c */
    uint64_t v10_8334 = (0x11932579f & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + 0x1))) << 0x1 - (0x11932579f ^ (*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + 0x1)));  /* 0x100fe8334 */
    /* 0x100fe834c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x220) = ((v10_8334 * 0xc980422f) >> 0x3e < 0x8a1c5949 ? 1 : 0);  /* 0x100fe8368 */
    if (((v10_8334 * 0xc980422f) >> 0x3e < 0x8a1c5949 ) goto L_100fe837c;  /* 0x100fe8378 */
    goto L_100fe8310;  /* 0x100fe8378 */
    uint64_t t_8388 = sub_100e552f0(*(uint64_t *)(*(uint64_t *)(frame + 0x1e4)), a0, a1, a2, a4, a5);  /* 0x100fe8388 */
    /* 0x100fe83cc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x210) = 0x0;  /* 0x100fe83f0 */
    goto L_100fe8404;  /* dispatch[0] */  /* 0x100fe8400 */
    uint64_t v11_8434 = (0x4bebbe3f & ~ 0x9aab42f) + 0x613948c0 - (0x613948c0 & (0x4bebbe3f & ~ 0x9aab42f)) & ~ 0x3a69d9b2 - (0x3a69d9b2 & ~ (0x4bebbe3f & ~ 0x9aab42f) + 0x613948c0 - (0x613948c0 & (0x4bebbe3f & ~ 0x9aab42f)));  /* 0x100fe8434 */
    *(uint64_t *)(frame + 0x200) = ((v11_8434 & 0x949145b5) | ~ (v11_8434 | ~ 0x949145b5) != 0x1e1c6374 ? 1 : 0);  /* 0x100fe845c */
    if (((v11_8434 & 0x949145b5) | ~ (v11_8434 | ~ 0x949145b5) != 0x1e1c6374 ) goto L_100fe82b4;  /* 0x100fe846c */
    goto L_100fe8404;  /* 0x100fe846c */
    uint64_t t_847c = (uint64_t)__ZNSt3__15mutex6unlockEv(0x101e77920, a0, a1);  /* 0x100fe847c */
    uint64_t t_8484 = (uint64_t)__Unwind_Resume(t_8388, a0, a1);  /* 0x100fe8484 */
    uint64_t t_8490 = (uint64_t)__ZNSt3__15mutex4lockEv(0x101e77920, a0, a1);  /* 0x100fe8490 */
    __ZNSt3__15mutex4lockEv(0x101e77920, a0, a1);  /* 0x100fe84a0 */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x100fe84ac */
    goto *(0x8008bb3400fe81ac);  /* unresolved indirect jump */  /* 0x100fe84bc */
}

// ---- 0x100fe84c0..0x100fe8aec (395 insns) ----
uint64_t sub_100fe84c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x180];
    uint64_t v10_88d4;
    uint64_t v11_8528;
    uint64_t v14_8a64;
    uint64_t v9_852c;
    uint64_t v9_856c;
    uint64_t v9_86b8;
    uint64_t v9_87b4;
    uint64_t v9_88e0;
    uint64_t v9_895c;
L_100fe84c0:;
    *(uint64_t *)(frame + 0x144) = 0x101e7c528;  /* 0x100fe84e8 */
    uint64_t v11_8528 = (0x2c28e18e & ~ 0x341ba86) | (0x341ba86 & ~ 0x2c28e18e) ^ (0x2c28e18e & ~ 0xa6e27039) | (0xa6e27039 & ~ 0x2c28e18e) & 0xd3183f82;  /* 0x100fe8528 */
    uint64_t v9_852c = (0x2c28e18e & ~ 0x341ba86) | (0x341ba86 & ~ 0x2c28e18e) ^ (0x2c28e18e & ~ 0xa6e27039) | (0xa6e27039 & ~ 0x2c28e18e) | 0xd3183f82;  /* 0x100fe852c */
    uint64_t v9_856c = ((0x8a2da206 & ~ (v11_8528 + v9_852c)) | (v11_8528 + v9_852c) & ~ 0x8a2da206 ^ 0x8ba030c8 | 0x104b8535 < 0x5cc13bac ? 1 : 0);  /* 0x100fe856c */
    *(uint64_t *)(frame + 0x140) = v9_856c;  /* 0x100fe8570 */
    *(uint64_t *)(frame + 0x134) = 0x101e7c538;  /* 0x100fe8580 */
    *(uint64_t *)(frame + 0x124) = 0x101e7c548;  /* 0x100fe858c */
    *(uint64_t *)(frame + 0x114) = 0x101e7c558;  /* 0x100fe8598 */
    *(uint64_t *)(frame + 0x104) = 0x101e7c568;  /* 0x100fe85a4 */
    *(uint64_t *)(frame + 0xf4) = 0x101e7c578;  /* 0x100fe85b0 */
    *(uint64_t *)(frame + 0xe4) = 0x101e7c588;  /* 0x100fe85bc */
    *(uint64_t *)(frame + 0xd4) = 0x101e7c598;  /* 0x100fe85c8 */
    *(uint64_t *)(frame + 0xc4) = 0x101e7c5a8;  /* 0x100fe85d4 */
    *(uint64_t *)(frame + 0xb4) = 0x101e7c5b8;  /* 0x100fe85e0 */
    *(uint64_t *)(frame + 0xa4) = 0x101e7c5c8;  /* 0x100fe85ec */
    *(uint64_t *)(frame + 0x94) = 0x101e7c5d8;  /* 0x100fe85f8 */
    *(uint64_t *)(frame + 0x84) = 0x101e78c30;  /* 0x100fe8604 */
    *(uint64_t *)(frame + 0x80) = 0x1c1;  /* 0x100fe8614 */
    *(uint64_t *)(frame + 0x74) = 0x101e7c5e8;  /* 0x100fe8618 */
    *(uint64_t *)(frame + 0x64) = 0x101e7c5f8;  /* 0x100fe862c */
    *(uint64_t *)(frame + 0x54) = 0x101e7c608;  /* 0x100fe8630 */
    *(uint64_t *)(frame + 0x44) = 0x101e78c30;  /* 0x100fe8634 */
    *(uint64_t *)(frame + 0x40) = 0x1b4;  /* 0x100fe863c */
    *(uint64_t *)(frame + 0x34) = 0x101e78c30;  /* 0x100fe8640 */
    *(uint64_t *)(frame + 0x30) = 0x1b7;  /* 0x100fe8648 */
    *(uint64_t *)(frame + 0x24) = 0x101e78c30;  /* 0x100fe864c */
    *(uint64_t *)(frame + 0x20) = 0x1bb;  /* 0x100fe8654 */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100fe8660 */
    *(uint64_t *)(frame + 0x10) = 0x1be;  /* 0x100fe8668 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fe866c */
    *(uint64_t *)(frame + 0x0) = 0x1c2;  /* 0x100fe8674 */
    goto *(dispatch_101e7c528[v9_856c]);  /* table 101e7c528, 64 entries; first: 0x100fe8680, 0x100fe8680, 0x100fe8680, 0x100fe86f0, 0x100fe870c, 0x100fe8988 ... */  /* 0x100fe867c */
    uint64_t v9_86b8 = (0x203c6f3a & ~ 0xd27c6c9 - 0x4d58192d) + 0xd98e22e8 + (0xab1948c5 & ~ (0x203c6f3a & ~ 0xd27c6c9 - 0x4d58192d) + 0xd98e22e8 ^ 0xab1948c5 - 0xab1948c5);  /* 0x100fe86b8 */
    *(uint64_t *)(frame + 0x130) = ((v9_86b8 & 0x2f3f4266) > 0x2909c70a ? 1 : 0);  /* 0x100fe86dc */
    if (((v9_86b8 & 0x2f3f4266) > 0x2909c70a ) goto L_100fe86f0;  /* 0x100fe86ec */
    goto L_100fe8680;  /* 0x100fe86ec */
    *(uint64_t *)(frame + 0x120) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100fe86f8 */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_100fe8988;  /* 0x100fe8708 */
    goto L_100fe870c;  /* 0x100fe8708 */
    /* 0x100fe8740: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x110) = ((0x61c3faab & ~ 0xb3f9cddc) ^ 0xcc4d8e7e >> 0x3e - 0xa7deedda > 0x70c7e0c6 ? 1 : 0);  /* 0x100fe8764 */
    if (((0x61c3faab & ~ 0xb3f9cddc) ^ 0xcc4d8e7e >> 0x3e - 0xa7deedda > 0x70c7e0c6 ) goto L_100fe8778;  /* 0x100fe8774 */
    goto L_100fe8778;  /* 0x100fe8774 */
    uint64_t v9_87b4 = ((0xcba88e37 / 0xfce8a0e5) * 0xdd323dd0 | ~ 0xcd8d6c4b & ~ (0xcba88e37 / 0xfce8a0e5) * 0xdd323dd0 & 0xcd8d6c4b > 0x9e570b6a ? 1 : 0);  /* 0x100fe87b4 */
    *(uint64_t *)(frame + 0x100) = v9_87b4;  /* 0x100fe87bc */
    goto *(dispatch_101e7c568[v9_87b4]);  /* table 101e7c568, 64 entries; first: 0x100fe8778, 0x100fe87d0, 0x100fe87ec, 0x100fe8818, 0x100fe87ec, 0x100fe8818 ... */  /* 0x100fe87cc */
    *(uint64_t *)(frame + 0xf0) = ((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0);  /* 0x100fe87d8 */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0 ) goto L_100fe8818;  /* 0x100fe87e8 */
    goto L_100fe87ec;  /* 0x100fe87e8 */
    __ZdlPvm(*(uint64_t *)(a0 + 0x10), 0x840, a2);  /* 0x100fe87f4 */
    *(uint64_t *)(frame + 0xe0) = (x21 == 0x0 ? 1 : 0);  /* 0x100fe8800 */
    if ((x21 == 0x0 ) goto L_100fe8818;  /* 0x100fe8814 */
    goto L_100fe87ec;  /* 0x100fe8814 */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x100fe881c */
    goto *(0x80082ef100fe8a88);  /* unresolved indirect jump */  /* 0x100fe882c */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x100fe883c */
    goto L_100fe8850;  /* dispatch[0] */  /* 0x100fe884c */
    *(uint64_t *)(*(uint64_t *)(a0) + 0x0) = 0;  /* 0x100fe8854 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x100fe8864 */
    goto L_100fe8850;  /* dispatch[0] */  /* 0x100fe8874 */
    /* 0x100fe88b0: eon w9, w9, w10 */
    uint64_t v10_88d4 = (0xd267a1c7 & ~ 0x67e6377f) | (0x67e6377f & ~ 0xd267a1c7) | ~ 0x3bfc98e5 & ~ 0x2d571cea * (0xd267a1c7 & ~ 0x67e6377f) | (0x67e6377f & ~ 0xd267a1c7) | ~ 0x3bfc98e5 & 0x2d571cea;  /* 0x100fe88d4 */
    uint64_t v9_88e0 = (0x2d571cea | ~ (0xd267a1c7 & ~ 0x67e6377f) | (0x67e6377f & ~ 0xd267a1c7) | ~ 0x3bfc98e5) madd (0x2d571cea & ~ (0xd267a1c7 & ~ 0x67e6377f) | (0x67e6377f & ~ 0xd267a1c7) | ~ 0x3bfc98e5);  /* 0x100fe88e0 */
    *(uint64_t *)(frame + 0xa0) = ((v9_88e0 + 0xdeb9ba44) - (v9_88e0 & 0xdeb9ba44) < 0x980c8977 ? 1 : 0);  /* 0x100fe8908 */
    if (((v9_88e0 + 0xdeb9ba44) - (v9_88e0 & 0xdeb9ba44) < 0x980c8977 ) goto L_100fe8920;  /* 0x100fe8918 */
    goto L_100fe891c;  /* 0x100fe8918 */
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x100fe891c */
    /* 0x100fe8940: umull x9, w9, w10 */
    uint64_t v9_895c = (0x1a08d13 & ~ 0x1eb2274b) >> 0x3f | 0xac137eec | 0xff4c245d & ~ (0x1a08d13 & ~ 0x1eb2274b) >> 0x3f | 0xac137eec & 0xff4c245d;  /* 0x100fe895c */
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x100fe8970 */
    *(uint64_t *)(frame + 0x90) = (v9_895c > 0xfdd0db0f ? 1 : 0);  /* 0x100fe8974 */
    if ((v9_895c > 0xfdd0db0f ) goto L_100fe8920;  /* 0x100fe8984 */
    goto L_100fe8988;  /* 0x100fe8984 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x100fe8a10 */
    *(uint64_t *)(frame + 0x50) = ((0xef573772 & ~ 0xb0edeefd - 0xef573772 + 0x5fbad98f) - 0x9a7ff13a | ~ 0x86a32d81 == 0xb31b7c13 ? 1 : 0);  /* 0x100fe8a5c */
    uint64_t v14_8a64 = dispatch_table_101e7c608[((0xef573772 & ~ 0xb0edeefd - 0xef573772 + 0x5fbad98f) - 0x9a7ff13a | ~ 0x86a32d81 == 0xb31b7c13 ? 1 : 0)];  /* 0x100fe8a64 */
    goto *(v14_8a64);  /* unresolved indirect jump */  /* 0x100fe8a6c */
    return x21;  /* 0x100fe8a80 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100fe8a84 */
    /* 0x100fe8aac: umull x8, w8, w9 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100fe8ad0 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x100fe8ad8 */
    goto L_100fe8830;  /* dispatch[1] */  /* 0x100fe8ae8 */
}

// ---- 0x100fe8aec..0x100fe8fb4 (306 insns) ----
uint64_t sub_100fe8aec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t t_8cc4;
    uint64_t t_8e54;
    uint64_t v10_8f54;
    uint64_t v10_8f60;
    uint64_t v11_8f48;
    uint64_t v8_8ba0;
    uint64_t v8_8cdc;
L_100fe8aec:;
    *(uint64_t *)(frame + 0xd4) = 0x101e7c618;  /* 0x100fe8b24 */
    /* 0x100fe8b84: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xd0) = ((0x9ed18bc | ~ 0xff8be560c3111575) & ~ (0xff8be560c3111575 & ~ 0xf612e743) >> 0x3d < 0x99b09e8d ? 1 : 0);  /* 0x100fe8b9c */
    uint64_t v8_8ba0 = dispatch_table_101e7c618[((0x9ed18bc | ~ 0xff8be560c3111575) & ~ (0xff8be560c3111575 & ~ 0xf612e743) >> 0x3d < 0x99b09e8d ? 1 : 0)];  /* 0x100fe8ba0 */
    *(uint64_t *)(frame + 0xc4) = 0x101e7c628;  /* 0x100fe8bac */
    *(uint64_t *)(frame + 0xb4) = 0x101e7c638;  /* 0x100fe8bb8 */
    *(uint64_t *)(frame + 0xa4) = 0x101e7c648;  /* 0x100fe8bc4 */
    *(uint64_t *)(frame + 0x94) = 0x101e7c658;  /* 0x100fe8bd0 */
    *(uint64_t *)(frame + 0x84) = 0x101e7c668;  /* 0x100fe8bdc */
    *(uint64_t *)(frame + 0x74) = 0x101e78c30;  /* 0x100fe8be8 */
    *(uint64_t *)(frame + 0x70) = 0x1d4;  /* 0x100fe8bf8 */
    *(uint64_t *)(frame + 0x64) = 0x101e7c678;  /* 0x100fe8bfc */
    *(uint64_t *)(frame + 0x54) = 0x101e7c688;  /* 0x100fe8c10 */
    *(uint64_t *)(frame + 0x44) = 0x101e7c698;  /* 0x100fe8c14 */
    *(uint64_t *)(frame + 0x34) = 0x101e78c30;  /* 0x100fe8c18 */
    *(uint64_t *)(frame + 0x30) = 0x1d7;  /* 0x100fe8c20 */
    *(uint64_t *)(frame + 0x24) = 0x101e78c30;  /* 0x100fe8c24 */
    *(uint64_t *)(frame + 0x20) = 0x1cc;  /* 0x100fe8c2c */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100fe8c50 */
    *(uint64_t *)(frame + 0x10) = 0x1d0;  /* 0x100fe8c58 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fe8c5c */
    *(uint64_t *)(frame + 0x0) = 0x1d5;  /* 0x100fe8c64 */
    goto *(v8_8ba0);  /* unresolved indirect jump */  /* 0x100fe8c6c */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x100fe8c94 */
    goto L_100fe8d30;  /* dispatch[1] */  /* 0x100fe8ca8 */
    uint64_t t_8cc4 = (uint64_t)__Znwm(0x19 csneg (-8) & ~ x21, a1, a2);  /* 0x100fe8cc4 */
    uint64_t v8_8cdc = (0x19 csneg (-8) & ~ x21) + (0x19 csneg (-8) & ~ x21) - (0x19 csneg (-8) & ~ x21) & 0x7fffffffffffffff + (-9223372036854775808);  /* 0x100fe8cdc */
    *(uint64_t *)(a0 + 0x8) = x21;  /* 0x100fe8ce0 */
    *(uint64_t *)(a0 + 0x10) = v8_8cdc;  /* 0x100fe8ce0 */
    *(uint64_t *)(a0) = t_8cc4;  /* 0x100fe8ce4 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x100fe8d0c */
    goto L_100fe8d30;  /* dispatch[1] */  /* 0x100fe8d1c */
    _memmove(t_8cc4, a1, x21);  /* 0x100fe8d2c */
    /* 0x100fe8d58: umull x8, w8, w9 */
    _memmove(t_8cc4, a1, x21);  /* 0x100fe8d7c */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x100fe8d80 */
    goto L_100fe8e7c;  /* dispatch[1] */  /* 0x100fe8d90 */
    *(uint64_t *)(frame + 0xb0) = (0 > 0x1 ? 1 : 0);  /* 0x100fe8da0 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_8cc4 + 0x30)) + (0 > 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fe8db0 */
    /* 0x100fe8e18: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x100fe8e3c */
    goto *(*(uint64_t *)((*(uint64_t *)(t_8cc4 + 0x20)) + 0x0));  /* unresolved indirect jump */  /* 0x100fe8e4c */
    uint64_t t_8e54 = sub_100fe8fb4(a0, a1, x21, a3, a4, a5);  /* 0x100fe8e54 */
    *(uint8_t *)(a0 + 0x17) = 0;  /* 0x100fe8e58 */
    *(uint64_t *)(frame + 0x60) = (0 == 0x0 ? 1 : 0);  /* 0x100fe8e64 */
    if ((0 == 0x0 ) goto L_100fe8e7c;  /* 0x100fe8e78 */
    goto L_100fe8c70;  /* 0x100fe8e78 */
    *(uint8_t *)(a0 + 0) = 0;  /* 0x100fe8e7c */
    return a0;  /* 0x100fe8ea0 */
    _strlen(a1);  /* 0x100fe8ea8 */
    _strlen(a1);  /* 0x100fe8f08 */
    *(uint64_t *)(frame + 0xc0) = 0x0;  /* 0x100fe8f0c */
    goto *(*(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x0));  /* unresolved indirect jump */  /* 0x100fe8f1c */
    uint64_t v11_8f48 = (0x31a08ace | ~ 0x2fc47b6c) & ~ (0x31a08ace & ~ 0x2fc47b6c) & ~ 0xfd9f41e6 * (0xfd9f41e6 & ~ (0x31a08ace | ~ 0x2fc47b6c) & ~ (0x31a08ace & ~ 0x2fc47b6c));  /* 0x100fe8f48 */
    uint64_t v10_8f54 = (0x31a08ace | ~ 0x2fc47b6c) & ~ (0x31a08ace & ~ 0x2fc47b6c) | 0xfd9f41e6 madd (0x31a08ace | ~ 0x2fc47b6c) & ~ (0x31a08ace & ~ 0x2fc47b6c) & 0xfd9f41e6;  /* 0x100fe8f54 */
    uint64_t v10_8f60 = (v10_8f54 + (*(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x0))) - (v10_8f54 & (*(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x0)));  /* 0x100fe8f60 */
    /* 0x100fe8f6c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1d0) = ((v10_8f60 >> 0x39) > 0x51eaeaa1 ? 1 : 0);  /* 0x100fe8f84 */
    goto *(*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + ((v10_8f60 >> 0x39) > 0x51eaeaa1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fe8f94 */
    *(uint64_t *)(frame + 0x1c0) = (0 < 0x17 ? 1 : 0);  /* 0x100fe8fa0 */
    goto *(*(uint64_t *)((*(uint64_t *)(a0)) + (0 < 0x17 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fe8fb0 */
}

// ---- 0x100fe8fb4..0x100fe9248 (165 insns) ----
uint64_t sub_100fe8fb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_9244;
    uint64_t v10_9040;
    uint64_t v11_903c;
    uint64_t v9_9044;
L_100fe8fb4:;
    *(uint64_t *)(frame + 0x44) = 0x101e7c6a8;  /* 0x100fe8fcc */
    uint64_t v11_903c = (0x44418ca7 & ~ 0xc915e072) | (0xc915e072 & ~ 0x44418ca7) ^ 0x74e482ff | ~ (0xc915e072 | ~ 0x30a50e58) * 0x1d45d499 & ~ 0x19530d21;  /* 0x100fe903c */
    uint64_t v10_9040 = (0x44418ca7 & ~ 0xc915e072) | (0xc915e072 & ~ 0x44418ca7) ^ 0x74e482ff | ~ (0xc915e072 | ~ 0x30a50e58) * 0x1d45d499 ^ 0x19530d21;  /* 0x100fe9040 */
    uint64_t v9_9044 = (0x44418ca7 & ~ 0xc915e072) | (0xc915e072 & ~ 0x44418ca7) ^ 0x74e482ff | ~ (0xc915e072 | ~ 0x30a50e58) * 0x1d45d499 + v10_9040;  /* 0x100fe9044 */
    *(uint64_t *)(frame + 0x40) = ((v9_9044 - v11_903c) > 0xa177259f ? 1 : 0);  /* 0x100fe9060 */
    *(uint64_t *)(frame + 0x34) = 0x101e7c6b8;  /* 0x100fe907c */
    *(uint64_t *)(frame + 0x24) = 0x101e7c6c8;  /* 0x100fe9080 */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100fe908c */
    *(uint64_t *)(frame + 0x10) = 0x1de;  /* 0x100fe9094 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fe9098 */
    *(uint64_t *)(frame + 0x0) = 0x1db;  /* 0x100fe90a0 */
    if (((v9_9044 - v11_903c) > 0xa177259f ) goto L_100fe90b4;  /* 0x100fe90b0 */
    goto L_100fe90b8;  /* 0x100fe90b0 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x100fe90f8 */
    goto L_100fe90b8;  /* dispatch[0] */  /* 0x100fe9108 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(0x1020824f0)) == 0x0 ? 1 : 0);  /* 0x100fe9114 */
    if (((*(uint32_t *)(0x1020824f0)) == 0x0 ) goto L_100fe9128;  /* 0x100fe9124 */
    goto L_100fe9234;  /* 0x100fe9124 */
    *(uint8_t *)(0x101e779f5) = (0xec & ~ 0x8e) | 0x2;  /* 0x100fe9150 */
    *(uint8_t *)(0x101e779f5 + 0x1) = (0x5f & ~ 0x4f) | 0x0 ^ 0x71;  /* 0x100fe9174 */
    *(uint8_t *)(0x101e779f5 + 0x2) = 0x73;  /* 0x100fe9184 */
    *(uint8_t *)(0x101e779f5 + 0x3) = 0x69;  /* 0x100fe9190 */
    *(uint8_t *)(0x101e779f5 + 0x4) = 0xffffff63;  /* 0x100fe919c */
    *(uint8_t *)(0x101e779f5 + 0x5) = 0x5f;  /* 0x100fe91ac */
    *(uint8_t *)(0x101e779f5 + 0x6) = 0x7f;  /* 0x100fe91c4 */
    *(uint8_t *)(0x101e779f5 + 0x7) = 0x55555574;  /* 0x100fe91d0 */
    *(uint8_t *)(0x101e779f5 + 0x8) = (0x8 & ~ 0x7a) | 0x72;  /* 0x100fe91e8 */
    *(uint8_t *)(0x101e779f5 + 0x9) = 0x69;  /* 0x100fe91f8 */
    *(uint8_t *)(0x101e779f5 + 0xa) = 0x6e;  /* 0x100fe9210 */
    *(uint8_t *)(0x101e779f5 + 0xb) = 0x67;  /* 0x100fe9220 */
    *(uint8_t *)(0x101e779f5 + 0xc) = 0x0;  /* 0x100fe9230 */
    *(uint64_t *)(0x1020824f0) = 0x1;  /* 0x100fe9238 */
    uint64_t t_9244 = sub_100e73e30(0x101e779f5, a1, a2, a3, a4, a5);  /* 0x100fe9244 */
}

// ---- 0x100fe9248..0x100fea23c (1021 insns) ----
uint64_t sub_100fe9248(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x760];
    uint64_t v11_9e2c;
    uint64_t v12_9e20;
    uint64_t v12_a000;
    uint64_t v13_96d8;
    uint64_t v13_980c;
    uint64_t v13_9918;
    uint64_t v13_9a20;
    uint64_t v13_9c74;
    uint64_t v13_9d1c;
    uint64_t v14_a134;
    uint64_t v15_9ebc;
    uint64_t v17_9698;
    uint64_t v17_96b8;
    uint64_t v17_9720;
    uint64_t v17_9eac;
    uint64_t v1_9714;
    uint64_t v1_9a54;
    uint64_t v1_9a78;
    uint64_t v4_9694;
    uint64_t v6_a174;
L_100fe9248:;
    *(uint64_t *)(frame + 0x3a4) = 0x101e7c6d8;  /* 0x100fe9274 */
    /* 0x100fe9298: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3a0) = ((0xb6bf2934 / 0x6edc3872) >> 0x1 >> 0x37 + 0x7ac9a3e < 0x327ce0d6 ? 1 : 0);  /* 0x100fe92c0 */
    *(uint64_t *)(frame + 0x394) = 0x101e7c6e8;  /* 0x100fe92cc */
    *(uint64_t *)(frame + 0x384) = 0x101e7c6f8;  /* 0x100fe92d8 */
    *(uint64_t *)(frame + 0x374) = 0x101e7c708;  /* 0x100fe92e4 */
    *(uint64_t *)(frame + 0x364) = 0x101e7c718;  /* 0x100fe92f0 */
    *(uint64_t *)(frame + 0x354) = 0x101e7c728;  /* 0x100fe92fc */
    *(uint64_t *)(frame + 0x344) = 0x101e78c30;  /* 0x100fe9308 */
    *(uint64_t *)(frame + 0x340) = 0x1f2;  /* 0x100fe9310 */
    *(uint64_t *)(frame + 0x334) = 0x101e7c738;  /* 0x100fe931c */
    *(uint64_t *)(frame + 0x324) = 0x101e7c748;  /* 0x100fe9328 */
    *(uint64_t *)(frame + 0x314) = 0x101e7c758;  /* 0x100fe9334 */
    *(uint64_t *)(frame + 0x304) = 0x101e78c30;  /* 0x100fe9338 */
    *(uint64_t *)(frame + 0x300) = 0x1f2;  /* 0x100fe933c */
    *(uint64_t *)(frame + 0x2f4) = 0x101e7c768;  /* 0x100fe9350 */
    *(uint64_t *)(frame + 0x2e4) = 0x101e7c778;  /* 0x100fe9354 */
    *(uint64_t *)(frame + 0x2d4) = 0x101e7c788;  /* 0x100fe9368 */
    *(uint64_t *)(frame + 0x2c4) = 0x101e7c798;  /* 0x100fe936c */
    *(uint64_t *)(frame + 0x2b4) = 0x101e78c30;  /* 0x100fe9370 */
    *(uint64_t *)(frame + 0x2b0) = 0x1f7;  /* 0x100fe9380 */
    *(uint64_t *)(frame + 0x2a4) = 0x101e7c7a8;  /* 0x100fe9384 */
    *(uint64_t *)(frame + 0x294) = 0x101e7c7b8;  /* 0x100fe9398 */
    *(uint64_t *)(frame + 0x284) = 0x101e7c7c8;  /* 0x100fe939c */
    *(uint64_t *)(frame + 0x274) = 0x101e7c7d8;  /* 0x100fe93b0 */
    *(uint64_t *)(frame + 0x264) = 0x101e7c7e8;  /* 0x100fe93b4 */
    *(uint64_t *)(frame + 0x254) = 0x101e7c7f8;  /* 0x100fe93c8 */
    *(uint64_t *)(frame + 0x244) = 0x101e7c808;  /* 0x100fe93cc */
    *(uint64_t *)(frame + 0x234) = 0x101e7c818;  /* 0x100fe93d8 */
    *(uint64_t *)(frame + 0x224) = 0x101e78c30;  /* 0x100fe93dc */
    *(uint64_t *)(frame + 0x220) = 0x206;  /* 0x100fe93f4 */
    *(uint64_t *)(frame + 0x214) = 0x101e7c828;  /* 0x100fe9400 */
    *(uint64_t *)(frame + 0x204) = 0x101e7c838;  /* 0x100fe940c */
    *(uint64_t *)(frame + 0x1f4) = 0x101e7c848;  /* 0x100fe9418 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e7c858;  /* 0x100fe9424 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e7c868;  /* 0x100fe9430 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e78c30;  /* 0x100fe943c */
    *(uint64_t *)(frame + 0x1c0) = 0x206;  /* 0x100fe9440 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e7c878;  /* 0x100fe944c */
    *(uint64_t *)(frame + 0x1a4) = 0x101e7c888;  /* 0x100fe9458 */
    *(uint64_t *)(frame + 0x194) = 0x101e7c898;  /* 0x100fe9464 */
    *(uint64_t *)(frame + 0x184) = 0x101e7c8a8;  /* 0x100fe9470 */
    *(uint64_t *)(frame + 0x174) = 0x101e7c8b8;  /* 0x100fe947c */
    *(uint64_t *)(frame + 0x164) = 0x101e7c8c8;  /* 0x100fe9488 */
    *(uint64_t *)(frame + 0x154) = 0x101e7c8d8;  /* 0x100fe9494 */
    *(uint64_t *)(frame + 0x144) = 0x101e7c8e8;  /* 0x100fe94a0 */
    *(uint64_t *)(frame + 0x134) = 0x101e7c8f8;  /* 0x100fe94ac */
    *(uint64_t *)(frame + 0x124) = 0x101e7c908;  /* 0x100fe94b8 */
    *(uint64_t *)(frame + 0x114) = 0x101e7c918;  /* 0x100fe94c4 */
    *(uint64_t *)(frame + 0x104) = 0x101e78c30;  /* 0x100fe94c8 */
    *(uint64_t *)(frame + 0x100) = 0x212;  /* 0x100fe94d0 */
    *(uint64_t *)(frame + 0xf4) = 0x101e78c30;  /* 0x100fe94d4 */
    *(uint64_t *)(frame + 0xf0) = 0x1e8;  /* 0x100fe94dc */
    *(uint64_t *)(frame + 0xe4) = 0x101e78c30;  /* 0x100fe94e0 */
    *(uint64_t *)(frame + 0xe0) = 0x1eb;  /* 0x100fe94e8 */
    *(uint64_t *)(frame + 0xd4) = 0x101e78c30;  /* 0x100fe94ec */
    *(uint64_t *)(frame + 0xd0) = 0x1f0;  /* 0x100fe94f4 */
    *(uint64_t *)(frame + 0xc4) = 0x101e78c30;  /* 0x100fe94f8 */
    *(uint64_t *)(frame + 0xc0) = 0x1f4;  /* 0x100fe9500 */
    *(uint64_t *)(frame + 0xb4) = 0x101e78c30;  /* 0x100fe9504 */
    *(uint64_t *)(frame + 0xb0) = 0x1f8;  /* 0x100fe950c */
    *(uint64_t *)(frame + 0xa4) = 0x101e78c30;  /* 0x100fe9510 */
    *(uint64_t *)(frame + 0xa0) = 0x1fb;  /* 0x100fe9518 */
    *(uint64_t *)(frame + 0x94) = 0x101e78c30;  /* 0x100fe951c */
    *(uint64_t *)(frame + 0x90) = 0x1fe;  /* 0x100fe9524 */
    *(uint64_t *)(frame + 0x84) = 0x101e78c30;  /* 0x100fe9528 */
    *(uint64_t *)(frame + 0x80) = 0x201;  /* 0x100fe9530 */
    *(uint64_t *)(frame + 0x74) = 0x101e78c30;  /* 0x100fe9534 */
    *(uint64_t *)(frame + 0x70) = 0x204;  /* 0x100fe953c */
    *(uint64_t *)(frame + 0x64) = 0x101e78c30;  /* 0x100fe9540 */
    *(uint64_t *)(frame + 0x60) = 0x207;  /* 0x100fe9548 */
    *(uint64_t *)(frame + 0x54) = 0x101e78c30;  /* 0x100fe954c */
    *(uint64_t *)(frame + 0x50) = 0x20a;  /* 0x100fe9554 */
    *(uint64_t *)(frame + 0x44) = 0x101e78c30;  /* 0x100fe9558 */
    *(uint64_t *)(frame + 0x40) = 0x20d;  /* 0x100fe9560 */
    *(uint64_t *)(frame + 0x34) = 0x101e78c30;  /* 0x100fe9564 */
    *(uint64_t *)(frame + 0x30) = 0x210;  /* 0x100fe956c */
    if (((0xb6bf2934 / 0x6edc3872) >> 0x1 >> 0x37 + 0x7ac9a3e < 0x327ce0d6 ) goto L_100fea0d8;  /* 0x100fe9574 */
    goto L_100fea0d8;  /* 0x100fe9574 */
    *(uint64_t *)(frame + 0x330) = (a6 < 0x20d ? 1 : 0);  /* 0x100fe9580 */
    if ((a6 < 0x20d ) goto L_100fe962c;  /* 0x100fe9590 */
    goto L_100fe9594;  /* 0x100fe9590 */
    *(uint64_t *)(frame + 0x320) = 0x1;  /* 0x100fe9598 */
    goto *(0x8008329e00fe95ac);  /* unresolved indirect jump */  /* 0x100fe95a8 */
    /* 0x100fe95ec: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x310) = 0x0;  /* 0x100fe9618 */
    goto L_100fe962c;  /* dispatch[0] */  /* 0x100fe9628 */
    *(uint64_t *)(frame + 0x2f0) = ((*(uint64_t *)((*(uint64_t *)(a0)) + (a6 / 0x20d) msub 0x20d)) == 0x0 ? 1 : 0);  /* 0x100fe9640 */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) + (a6 / 0x20d) msub 0x20d)) == 0x0 ) goto L_100fea0b4;  /* 0x100fe9650 */
    goto L_100fea020;  /* 0x100fe9650 */
L_100fe9654:;
    /* ldr w17, [x26 + 0x104] (untracked base) */
    uint64_t v4_9694 = 0x3b69e1da & ~ (x0 & 0x3a81dce3) ^ 0x49d05698 + (0xfdf1742c & ~ (x0 & 0x3a81dce3) ^ 0x49d05698 ^ 0xfdf1742c - 0xfdf1742c);  /* 0x100fe9694 */
    uint64_t v17_9698 = (x0 & 0x3a81dce3) ^ 0x49d05698 + (0xfdf1742c & ~ (x0 & 0x3a81dce3) ^ 0x49d05698 ^ 0xfdf1742c - 0xfdf1742c) & ~ 0x3b69e1da;  /* 0x100fe9698 */
    uint64_t v17_96b8 = (x0 & 0x3a81dce3) ^ 0x49d05698 + (0xfdf1742c & ~ (x0 & 0x3a81dce3) ^ 0x49d05698 ^ 0xfdf1742c - 0xfdf1742c) | ~ 0x9a59afc0;  /* 0x100fe96b8 */
    *(uint64_t *)(frame + 0x2a0) = ((v4_9694 | v17_9698) ^ (0x3b69e1da & ~ 0x9a59afc0) | (0x9a59afc0 & ~ 0x3b69e1da) | ~ v17_96b8 == 0x688732d0 ? 1 : 0);  /* 0x100fe96d0 */
    uint64_t v13_96d8 = dispatch_table_101e7c7a8[((v4_9694 | v17_9698) ^ (0x3b69e1da & ~ 0x9a59afc0) | (0x9a59afc0 & ~ 0x3b69e1da) | ~ v17_96b8 == 0x688732d0 ? 1 : 0)];  /* 0x100fe96d8 */
    goto *(v13_96d8);  /* unresolved indirect jump */  /* 0x100fe96e8 */
L_100fe96ec:;
    uint64_t v1_9714 = (0x576ee64b / 0x4728feba) ^ (a6 / 0x20d) msub 0x20d + (0x576ee64b / 0x4728feba) & (a6 / 0x20d) msub 0x20d & ~ 0x8992b4bd * (0x8992b4bd & ~ (0x576ee64b / 0x4728feba) ^ (a6 / 0x20d) msub 0x20d + (0x576ee64b / 0x4728feba) & (a6 / 0x20d) msub 0x20d);  /* 0x100fe9714 */
    uint64_t v17_9720 = (0x576ee64b / 0x4728feba) ^ (a6 / 0x20d) msub 0x20d + (0x576ee64b / 0x4728feba) & (a6 / 0x20d) msub 0x20d | 0x8992b4bd madd (0x576ee64b / 0x4728feba) ^ (a6 / 0x20d) msub 0x20d + (0x576ee64b / 0x4728feba) & (a6 / 0x20d) msub 0x20d & 0x8992b4bd;  /* 0x100fe9720 */
    *(uint64_t *)(frame + 0x290) = ((v17_9720 | 0xb3de44c5) < 0x72f3da ? 1 : 0);  /* 0x100fe9744 */
    if (((v17_9720 | 0xb3de44c5) < 0x72f3da ) goto L_100fe99d4;  /* 0x100fe9754 */
    goto L_100fe9758;  /* 0x100fe9754 */
    *(uint64_t *)(frame + 0x280) = ((*(uint64_t *)(0x400242d + 0x8)) == 0x8992b4bd ? 1 : 0);  /* 0x100fe9764 */
    if (((*(uint64_t *)(0x400242d + 0x8)) == 0x8992b4bd ) goto L_100fe99d8;  /* 0x100fe9774 */
    goto L_100fe9778;  /* 0x100fe9774 */
    *(uint64_t *)(frame + 0x270) = ((0xb0198b32 & ~ 0xb70331c2) | (0xb70331c2 & ~ 0xb0198b32) ^ 0x10a842 & 0x1f2af43 != 0x9a145cdc ? 1 : 0);  /* 0x100fe97c0 */
    /* ldr w13, [x20 + 0x11c] (untracked base) */
    /* ldr w17, [x30 + 0x120] (untracked base) */
    *(uint64_t *)(frame + 0x260) = ((w27 & ~ (x0 - x0)) | (x0 - x0) & ~ w27 ^ (w27 & ~ w23) | (w23 & ~ w27) - w22 - w19 + w22 * 0x101e7c768 < a0 ? 1 : 0);  /* 0x100fe9804 */
    uint64_t v13_980c = dispatch_table_101e7c7e8[((w27 & ~ (x0 - x0)) | (x0 - x0) & ~ w27 ^ (w27 & ~ w23) | (w23 & ~ w27) - w22 - w19 + w22 * 0x101e7c768 < a0 ? 1 : 0)];  /* 0x100fe980c */
    goto *(v13_980c);  /* unresolved indirect jump */  /* 0x100fe9814 */
    *(uint64_t *)(frame + 0x250) = ((*(uint64_t *)(frame + 0x14)) < 0x2 ? 1 : 0);  /* 0x100fe9824 */
    goto *(w27 & ~ w23);  /* unresolved indirect jump */  /* 0x100fe9834 */
    /* 0x100fe9854: umull x17, w17, w13 */
    /* 0x100fe9878: eon w17, w17, w13 */
    *(uint64_t *)(frame + 0x210) = ((0x0 & ~ 0x8b4a3fb2) + (0xa86316cc & ~ (0x0 & ~ 0x8b4a3fb2) - 0xa86316cc) < 0xebf2bdd0 ? 1 : 0);  /* 0x100fe9898 */
    goto *(0x0 & ~ 0x8b4a3fb2);  /* unresolved indirect jump */  /* 0x100fe98d8 */
    *(uint64_t *)(frame + 0x200) = ((0xcc4e20ab | ~ 0x1f534fe04 + 0x1f534fe04) - 0xa329588f - 0x38548f5a + 0xa329588f == 0x91e7237e ? 1 : 0);  /* 0x100fe9910 */
    uint64_t v13_9918 = dispatch_table_101e7c838[((0xcc4e20ab | ~ 0x1f534fe04 + 0x1f534fe04) - 0xa329588f - 0x38548f5a + 0xa329588f == 0x91e7237e ? 1 : 0)];  /* 0x100fe9918 */
    goto *(v13_9918);  /* unresolved indirect jump */  /* 0x100fe9920 */
    *(uint64_t *)(frame + 0x1f0) = ((*(uint64_t *)(0x400242d + 0x8)) < 0x20d ? 1 : 0);  /* 0x100fe992c */
    if (((*(uint64_t *)(0x400242d + 0x8)) < 0x20d ) goto L_100fe9b9c;  /* 0x100fe9950 */
    goto L_100fe9954;  /* 0x100fe9950 */
    *(uint64_t *)(frame + 0x1e0) = ((0x89943715 / 0x7f0a0657) | (*(uint32_t *)(frame + 0x0)) & 0xcf7f5f9e > 0x9dae0f79 ? 1 : 0);  /* 0x100fe998c */
    if (((0x89943715 / 0x7f0a0657) | (*(uint32_t *)(frame + 0x0)) & 0xcf7f5f9e > 0x9dae0f79 ) goto L_100fe99a4;  /* 0x100fe99a0 */
    goto L_100fe99bc;  /* 0x100fe99a0 */
    *(uint64_t *)(frame + 0x1d0) = 0;  /* 0x100fe99a8 */
    goto *(0x8008329e00fe9b9c);  /* unresolved indirect jump */  /* 0x100fe99b8 */
    *(uint64_t *)(frame + 0x1d0) = 0;  /* 0x100fe99c0 */
    goto *(0x8008329e00fe9b9c);  /* unresolved indirect jump */  /* 0x100fe99d0 */
    goto L_100fe96ec;  /* 0x100fe99d4 */
L_100fe99d8:;
    uint64_t v13_9a20 = (0xa0868f97 & ~ (0x757ee805 & ~ (0x5b52e890 / 0x64ca299a) & 0x4e3fbd42 | (0x5b52e890 / 0x64ca299a) & ~ 0x4e3fbd42)) | (0x757ee805 & ~ (0x5b52e890 / 0x64ca299a) & 0x4e3fbd42 | (0x5b52e890 / 0x64ca299a) & ~ 0x4e3fbd42) & ~ 0xa0868f97;  /* 0x100fe9a20 */
    *(uint64_t *)(frame + 0x180) = (v13_9a20 > 0xe0311df3 ? 1 : 0);  /* 0x100fe9a34 */
    if ((v13_9a20 > 0xe0311df3 ) goto L_100fe9a48;  /* 0x100fe9a44 */
    goto L_100fe9a6c;  /* 0x100fe9a44 */
    /* 0x100fe9a50: ccmp x17, x10, #0, eq */
    uint64_t v1_9a54 = ((*(uint64_t *)(0x400242d + 0x10)) == (dispatch_table_101e7c6d8[((0xb6bf2934 / 0x6edc3872) >> 0x1 >> 0x37 + 0x7ac9a3e < 0x327ce0d6 ? 1 : 0)]) ? 1 : 0);  /* 0x100fe9a54 */
    *(uint64_t *)(frame + 0x170) = 0;  /* 0x100fe9a58 */
    goto *(0x8008329e00fe9a90);  /* unresolved indirect jump */  /* 0x100fe9a68 */
    /* 0x100fe9a74: ccmp x17, x10, #0, eq */
    uint64_t v1_9a78 = ((*(uint64_t *)(0x400242d + 0x10)) == (dispatch_table_101e7c6d8[((0xb6bf2934 / 0x6edc3872) >> 0x1 >> 0x37 + 0x7ac9a3e < 0x327ce0d6 ? 1 : 0)]) ? 1 : 0);  /* 0x100fe9a78 */
    *(uint64_t *)(frame + 0x170) = 0;  /* 0x100fe9a7c */
    goto *(0x8008329e00fe9a90);  /* unresolved indirect jump */  /* 0x100fe9a8c */
    *(uint64_t *)(frame + 0x160) = v1_9a78;  /* 0x100fe9a90 */
    goto *(dispatch_101e7c8c8[v1_9a78]);  /* table 101e7c8c8, 64 entries; first: 0x100fe9c8c, 0x100fe9d60, 0x100fe9cec, 0x100fe9cec, 0x100fe9d38, 0x100fe9cec ... */  /* 0x100fe9aa4 */
    /* 0x100fe9b08: umull x13, w13, w17 */
    *(uint64_t *)(frame + 0x240) = 0x1;  /* 0x100fe9b20 */
    goto L_100fe9b4c;  /* dispatch[1] */  /* 0x100fe9b48 */
    *(uint64_t *)(frame + 0x230) = ((0xffffffffbd86b440 | a7) madd (0xffffffffbd86b440 & a7) == 0xee506b40 ? 1 : 0);  /* 0x100fe9b88 */
    if (((0xffffffffbd86b440 | a7) madd (0xffffffffbd86b440 & a7) == 0xee506b40 ) goto L_100fe9b4c;  /* 0x100fe9b98 */
    goto L_100fe9b9c;  /* 0x100fe9b98 */
    *(uint64_t *)(frame + 0x1b0) = 0x1;  /* 0x100fe9ba0 */
    goto *(0x8008329e00fe9bb4);  /* unresolved indirect jump */  /* 0x100fe9bb0 */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x100fe9bfc */
    goto L_100fe9c5c;  /* dispatch[0] */  /* 0x100fe9c0c */
    *(uint64_t *)(frame + 0x1a0) = ((*(uint32_t *)(frame + 0x20) + 0x78f1ac0) | 0x95d35816 == 0x71a8abbd ? 1 : 0);  /* 0x100fe9c48 */
    if (((*(uint32_t *)(frame + 0x20) + 0x78f1ac0) | 0x95d35816 == 0x71a8abbd ) goto L_100fe9c10;  /* 0x100fe9c58 */
    goto L_100fe9c5c;  /* 0x100fe9c58 */
    *(uint64_t *)(frame + 0x190) = ((0x400242d & ~ (*(uint64_t *)(frame + 0x4)) ^ 0x400242d) == (*(uint64_t *)(frame + 0xc)) ? 1 : 0);  /* 0x100fe9c6c */
    uint64_t v13_9c74 = dispatch_table_101e7c898[((0x400242d & ~ (*(uint64_t *)(frame + 0x4)) ^ 0x400242d) == (*(uint64_t *)(frame + 0xc)) ? 1 : 0)];  /* 0x100fe9c74 */
    goto *(v13_9c74);  /* unresolved indirect jump */  /* 0x100fe9c88 */
    *(uint64_t *)(frame + 0x150) = ((0x7ffdbfef & ~ 0xb53bdfd4) - 0x9820c24e * 0xf6adf630 == 0xa732d6fe ? 1 : 0);  /* 0x100fe9cd8 */
    if (((0x7ffdbfef & ~ 0xb53bdfd4) - 0x9820c24e * 0xf6adf630 == 0xa732d6fe ) goto L_100fe9cec;  /* 0x100fe9ce8 */
    goto L_100fe9cec;  /* 0x100fe9ce8 */
    /* ldr w13, [x25 + 0x16c] (untracked base) */
    /* ldr w17, [x21 + 0x170] (untracked base) */
    /* 0x100fe9d00: umull x13, w13, w3 */
    uint64_t v13_9d1c = ((w16 | ~ (x0 & ~ x0) - (x0 & ~ x0) >> 0x3b * a6) & ~ (w16 & ~ (x0 & ~ x0) - (x0 & ~ x0) >> 0x3b * a6) >= (*(uint64_t *)((*(uint64_t *)(a0)) + (a6 / 0x20d) msub 0x20d)) ? 1 : 0);  /* 0x100fe9d1c */
    *(uint64_t *)(frame + 0x140) = v13_9d1c;  /* 0x100fe9d24 */
    goto *(dispatch_101e7c8e8[v13_9d1c]);  /* table 101e7c8e8, 64 entries; first: 0x100fe9d38, 0x100fe9cec, 0x100fe9d58, 0x100fe9d60, 0x100fe9df0, 0x100fe9df0 ... */  /* 0x100fe9d34 */
    *(uint64_t *)(frame + 0x130) = ((*(uint64_t *)(0x400242d)) == 0x0 ? 1 : 0);  /* 0x100fe9d44 */
    if (((*(uint64_t *)(0x400242d)) == 0x0 ) goto L_100fe9d60;  /* 0x100fe9d54 */
    goto L_100fe9d58;  /* 0x100fe9d54 */
    goto L_100fe9654;  /* 0x100fe9d5c */
L_100fe9d60:;
    *(uint64_t *)(frame + 0x120) = 0x0;  /* 0x100fe9ddc */
    goto L_100fe9df0;  /* dispatch[0] */  /* 0x100fe9dec */
    uint64_t v12_9e20 = (0xc880c64c | ~ 0x8a0c75ff) & (0x8a0c75ff | ~ 0xc880c64c) - 0x5cb2efae | ~ 0xf3a0e309 * (0xc880c64c | ~ 0x8a0c75ff) & (0x8a0c75ff | ~ 0xc880c64c) - 0x5cb2efae & ~ 0xf3a0e309;  /* 0x100fe9e20 */
    uint64_t v11_9e2c = (0xc880c64c | ~ 0x8a0c75ff) & (0x8a0c75ff | ~ 0xc880c64c) - 0x5cb2efae | 0xf3a0e309 madd (0xc880c64c | ~ 0x8a0c75ff) & (0x8a0c75ff | ~ 0xc880c64c) - 0x5cb2efae & 0xf3a0e309;  /* 0x100fe9e2c */
    *(uint64_t *)(frame + 0x110) = ((v11_9e2c ^ 0x5fb39fb5) < 0x2890087a ? 1 : 0);  /* 0x100fe9e4c */
    if (((v11_9e2c ^ 0x5fb39fb5) < 0x2890087a ) goto L_100fe9df0;  /* 0x100fe9e5c */
    goto L_100fea0b4;  /* 0x100fe9e5c */
    uint64_t v17_9eac = (0x3075e34e ^ a0 + 0x3075e34e) - (0x3075e34e & ~ a0) ^ 0x4548d810 & w16 | (0x3075e34e ^ a0 + 0x3075e34e) - (0x3075e34e & ~ a0) ^ 0xbab727ef & ~ w16;  /* 0x100fe9eac */
    uint64_t v15_9ebc = (v17_9eac ^ (w16 & ~ 0xcbb022ba) | (0xcbb022ba & ~ w16)) | ~ (0x3075e34e ^ a0 + 0x3075e34e) - (0x3075e34e & ~ a0) ^ 0x4548d810 | ~ 0xcbb022ba;  /* 0x100fe9ebc */
    *(uint64_t *)(frame + 0x2d0) = (v15_9ebc > 0x6a7e32bc ? 1 : 0);  /* 0x100fe9ed4 */
    if ((v15_9ebc > 0x6a7e32bc ) goto L_100fe9ee8;  /* 0x100fe9ee4 */
    goto L_100fe9e60;  /* 0x100fe9ee4 */
    *(uint64_t *)(frame + 0x2c0) = 0x0;  /* 0x100fe9ef4 */
    goto L_100fe9f08;  /* dispatch[0] */  /* 0x100fe9f04 */
    *(uint64_t *)(frame + 0x24) = a6;  /* 0x100fe9f08 */
    *(uint64_t *)(frame + 0xc) = 0x2e081ade;  /* 0x100fe9f0c */
    *(uint64_t *)(frame + 0x0) = 0xcf7dd7be;  /* 0x100fe9f6c */
    *(uint64_t *)(frame + 0x20) = 0x133e9218d;  /* 0x100fe9f94 */
    *(uint64_t *)(frame + 0x4) = (dispatch_table_101e7c918[((v11_9e2c ^ 0x5fb39fb5) < 0x2890087a ? 1 : 0)]) - 0x1;  /* 0x100fe9fb8 */
    goto L_100fe9654;  /* 0x100fe9fbc */
L_100fe9fc0:;
    /* 0x100fe9fc0: fmov d0, x11 */
    /* 0x100fe9fc4: cnt v0.8b, v0.8b */
    /* 0x100fe9fc8: uaddlv h0, v0.8b */
    /* 0x100fe9fcc: fmov w12, s0 */
    *(uint64_t *)(frame + 0x14) = 0x183827d0;  /* 0x100fe9fd0 */
    *(uint64_t *)(frame + 0x350) = 0x0;  /* 0x100fe9fdc */
    goto L_100fe9578;  /* dispatch[0] */  /* 0x100fe9fec */
    uint64_t v12_a000 = *(uint64_t *)((*(uint64_t *)(0x9a169862)) + 0x6b0a585d & (dispatch_table_101e7c918[((v11_9e2c ^ 0x5fb39fb5) < 0x2890087a ? 1 : 0)]) - 0x1);  /* 0x100fea000 */
    *(uint64_t *)(frame + 0x2f0) = (v12_a000 == 0x0 ? 1 : 0);  /* 0x100fea00c */
    if ((v12_a000 == 0x0 ) goto L_100fea0b4;  /* 0x100fea01c */
    goto L_100fea020;  /* 0x100fea01c */
    *(uint64_t *)(frame + 0x2e0) = 0x0;  /* 0x100fea0a0 */
    goto L_100fe9e60;  /* dispatch[0] */  /* 0x100fea0b0 */
    return 0x0;  /* 0x100fea0d4 */
    /* 0x100fea0f4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x750) = ((0x0 & dispatch_table_101e7c778[0x0]) + (0x0 | dispatch_table_101e7c778[0x0]) < 0x164fc9a6 ? 1 : 0);  /* 0x100fea12c */
    uint64_t v14_a134 = dispatch_table_101e7c6e8[((0x0 & dispatch_table_101e7c778[0x0]) + (0x0 | dispatch_table_101e7c778[0x0]) < 0x164fc9a6 ? 1 : 0)];  /* 0x100fea134 */
    goto *(v14_a134);  /* unresolved indirect jump */  /* 0x100fea13c */
    *(uint64_t *)(frame + 0x740) = ((*(uint64_t *)(0x0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100fea14c */
    if (((*(uint64_t *)(0x0 + 0x8)) == 0x0 ) goto L_100fea0b4;  /* 0x100fea15c */
    goto L_100fea160;  /* 0x100fea15c */
    uint64_t v6_a174 = (0x164fc9a6 & v12_a000) + (0x164fc9a6 | v12_a000) + (*(uint64_t *)(0x2000081a)) + (*(uint64_t *)(0x2000081a)) ^ (*(uint64_t *)(0x2000081a));  /* 0x100fea174 */
    *(uint64_t *)(frame + 0x730) = 0x0;  /* 0x100fea1d0 */
    goto L_100fea1e4;  /* dispatch[0] */  /* 0x100fea1e0 */
    *(uint64_t *)(frame + 0x720) = ((0x4a99c13f & ~ 0x95ecd88a - 0x12a0edaf4) > 0xd7153a3d ? 1 : 0);  /* 0x100fea228 */
    if (((0x4a99c13f & ~ 0x95ecd88a - 0x12a0edaf4) > 0xd7153a3d ) goto L_100fe9fc0;  /* 0x100fea238 */
    goto L_100fea1e4;  /* 0x100fea238 */
}

// ---- 0x100fea23c..0x100febdac (1756 insns) ----
uint64_t sub_100fea23c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa70];
    uint64_t t_b5a8;
    uint64_t t_b8ec;
    uint64_t t_ba20;
    uint64_t v0_aa6c;
    uint64_t v0_aad8;
    uint64_t v0_abb0;
    uint64_t v0_ad6c;
    uint64_t v10_b6e4;
    uint64_t v11_b0b4;
    uint64_t v11_b10c;
    uint64_t v11_b89c;
    uint64_t v11_b930;
    uint64_t v11_b948;
    uint64_t v11_babc;
    uint64_t v11_bc84;
    uint64_t v11_bcc0;
    uint64_t v11_bd3c;
    uint64_t v12_a9f0;
    uint64_t v12_b6d8;
    uint64_t v12_bb08;
    uint64_t v12_bba4;
    uint64_t v12_bc88;
    uint64_t v12_bd7c;
    uint64_t v14_a870;
    uint64_t v14_a9e4;
    uint64_t v15_a86c;
    uint64_t v17_aab0;
    uint64_t v17_ab4c;
    uint64_t v17_ab6c;
    uint64_t v17_ad18;
    uint64_t v17_af64;
    uint64_t v17_af84;
    uint64_t v17_b7d4;
    uint64_t v17_b804;
    uint64_t v17_b99c;
    uint64_t v1_ba04;
    uint64_t v25_a3d0;
    uint64_t v5_ac34;
    uint64_t v8_b3e0;
    uint64_t v8_b44c;
    uint64_t v9_b048;
    uint64_t v9_b17c;
    uint64_t v9_bc24;
L_100fea23c:;
    *(uint64_t *)(frame + 0x654) = 0x101e7c928;  /* 0x100fea278 */
    *(uint64_t *)(frame + 0x650) = (x24 == 0x0 ? 1 : 0);  /* 0x100fea28c */
    *(uint64_t *)(frame + 0x644) = 0x101e7c938;  /* 0x100fea2ac */
    *(uint64_t *)(frame + 0x634) = 0x101e7c948;  /* 0x100fea2b8 */
    *(uint64_t *)(frame + 0x624) = 0x101e7c958;  /* 0x100fea2c4 */
    *(uint64_t *)(frame + 0x614) = 0x101e78c30;  /* 0x100fea2d0 */
    *(uint64_t *)(frame + 0x610) = 0x22a;  /* 0x100fea2dc */
    *(uint64_t *)(frame + 0x604) = 0x101e7c968;  /* 0x100fea2e8 */
    *(uint64_t *)(frame + 0x5f4) = 0x101e7c978;  /* 0x100fea2f4 */
    *(uint64_t *)(frame + 0x5e4) = 0x101e7c988;  /* 0x100fea300 */
    *(uint64_t *)(frame + 0x5d4) = 0x101e7c998;  /* 0x100fea30c */
    *(uint64_t *)(frame + 0x5c4) = 0x101e7c9a8;  /* 0x100fea318 */
    *(uint64_t *)(frame + 0x5b4) = 0x101e78c30;  /* 0x100fea320 */
    *(uint64_t *)(frame + 0x5b0) = 0x22a;  /* 0x100fea328 */
    *(uint64_t *)(frame + 0x5a4) = 0x101e7c9b8;  /* 0x100fea334 */
    *(uint64_t *)(frame + 0x594) = 0x101e7c9c8;  /* 0x100fea340 */
    *(uint64_t *)(frame + 0x584) = 0x101e7c9d8;  /* 0x100fea34c */
    *(uint64_t *)(frame + 0x574) = 0x101e7c9e8;  /* 0x100fea358 */
    *(uint64_t *)(frame + 0x564) = 0x101e7c9f8;  /* 0x100fea364 */
    *(uint64_t *)(frame + 0x554) = 0x101e7ca08;  /* 0x100fea370 */
    *(uint64_t *)(frame + 0x544) = 0x101e78c30;  /* 0x100fea374 */
    *(uint64_t *)(frame + 0x540) = 0x231;  /* 0x100fea37c */
    *(uint64_t *)(frame + 0x534) = 0x101e7ca18;  /* 0x100fea388 */
    *(uint64_t *)(frame + 0x524) = 0x101e7ca28;  /* 0x100fea394 */
    *(uint64_t *)(frame + 0x514) = 0x101e7ca38;  /* 0x100fea3a0 */
    *(uint64_t *)(frame + 0x504) = 0x101e7ca48;  /* 0x100fea3ac */
    *(uint64_t *)(frame + 0x4f4) = 0x101e7ca58;  /* 0x100fea3b8 */
    *(uint64_t *)(frame + 0x4e4) = 0x101e7ca68;  /* 0x100fea3c8 */
    uint64_t v25_a3d0 = (x9 + 0x9e3779b97f4a7c15) ^ (*(uint64_t *)(a1)) + (x9 + 0x9e3779b97f4a7c15) & (*(uint64_t *)(a1)) + (*(uint64_t *)(a1)) ^ (*(uint64_t *)(a1));  /* 0x100fea3d0 */
    *(uint64_t *)(frame + 0x4d4) = 0x101e78c30;  /* 0x100fea3d4 */
    *(uint64_t *)(frame + 0x4d0) = 0x23e;  /* 0x100fea3dc */
    *(uint64_t *)(frame + 0x4c4) = 0x101e7ca78;  /* 0x100fea3e8 */
    *(uint64_t *)(frame + 0x4b4) = 0x101e7ca88;  /* 0x100fea3f4 */
    *(uint64_t *)(frame + 0x4a4) = 0x101e7ca98;  /* 0x100fea400 */
    *(uint64_t *)(frame + 0x494) = 0x101e7caa8;  /* 0x100fea40c */
    *(uint64_t *)(frame + 0x484) = 0x101e7cab8;  /* 0x100fea418 */
    *(uint64_t *)(frame + 0x474) = 0x101e78c30;  /* 0x100fea41c */
    *(uint64_t *)(frame + 0x470) = 0x23e;  /* 0x100fea420 */
    *(uint64_t *)(frame + 0x464) = 0x101e7cac8;  /* 0x100fea42c */
    *(uint64_t *)(frame + 0x454) = 0x101e7cad8;  /* 0x100fea438 */
    *(uint64_t *)(frame + 0x444) = 0x101e7cae8;  /* 0x100fea444 */
    *(uint64_t *)(frame + 0x434) = 0x101e7caf8;  /* 0x100fea450 */
    *(uint64_t *)(frame + 0x424) = 0x101e7cb08;  /* 0x100fea45c */
    *(uint64_t *)(frame + 0x414) = 0x101e7cb18;  /* 0x100fea468 */
    *(uint64_t *)(frame + 0x404) = 0x101e7cb28;  /* 0x100fea474 */
    *(uint64_t *)(frame + 0x3f4) = 0x101e7cb38;  /* 0x100fea480 */
    *(uint64_t *)(frame + 0x3e4) = 0x101e7cb48;  /* 0x100fea48c */
    *(uint64_t *)(frame + 0x3d4) = 0x101e7cb58;  /* 0x100fea498 */
    *(uint64_t *)(frame + 0x3c4) = 0x101e7cb68;  /* 0x100fea4a4 */
    *(uint64_t *)(frame + 0x3b4) = 0x101e7cb78;  /* 0x100fea4b0 */
    *(uint64_t *)(frame + 0x3a4) = 0x101e7cb88;  /* 0x100fea4bc */
    *(uint64_t *)(frame + 0x394) = 0x101e78c30;  /* 0x100fea4c0 */
    *(uint64_t *)(frame + 0x390) = 0x24c;  /* 0x100fea4c8 */
    *(uint64_t *)(frame + 0x384) = 0x101e7cb98;  /* 0x100fea4d4 */
    *(uint64_t *)(frame + 0x374) = 0x101e7cba8;  /* 0x100fea4e0 */
    *(uint64_t *)(frame + 0x364) = 0x101e7cbb8;  /* 0x100fea4ec */
    *(uint64_t *)(frame + 0x354) = 0x101e7cbc8;  /* 0x100fea4f8 */
    *(uint64_t *)(frame + 0x344) = 0x101e7cbd8;  /* 0x100fea504 */
    *(uint64_t *)(frame + 0x334) = 0x101e78c30;  /* 0x100fea508 */
    *(uint64_t *)(frame + 0x330) = 0x25a;  /* 0x100fea510 */
    *(uint64_t *)(frame + 0x324) = 0x101e7cbe8;  /* 0x100fea51c */
    *(uint64_t *)(frame + 0x314) = 0x101e7cbf8;  /* 0x100fea528 */
    *(uint64_t *)(frame + 0x304) = 0x101e7cc08;  /* 0x100fea534 */
    *(uint64_t *)(frame + 0x2f4) = 0x101e7cc18;  /* 0x100fea540 */
    *(uint64_t *)(frame + 0x2e4) = 0x101e7cc28;  /* 0x100fea54c */
    *(uint64_t *)(frame + 0x2d4) = 0x101e78c30;  /* 0x100fea550 */
    *(uint64_t *)(frame + 0x2d0) = 0x25a;  /* 0x100fea55c */
    *(uint64_t *)(frame + 0x2c4) = 0x101e7cc38;  /* 0x100fea560 */
    *(uint64_t *)(frame + 0x2b4) = 0x101e7cc48;  /* 0x100fea574 */
    *(uint64_t *)(frame + 0x2a4) = 0x101e7cc58;  /* 0x100fea578 */
    *(uint64_t *)(frame + 0x294) = 0x101e7cc68;  /* 0x100fea58c */
    *(uint64_t *)(frame + 0x284) = 0x101e7cc78;  /* 0x100fea590 */
    *(uint64_t *)(frame + 0x274) = 0x101e7cc88;  /* 0x100fea5a4 */
    *(uint64_t *)(frame + 0x264) = 0x101e7cc98;  /* 0x100fea5a8 */
    *(uint64_t *)(frame + 0x254) = 0x101e78c30;  /* 0x100fea5ac */
    *(uint64_t *)(frame + 0x244) = 0x101e7cca8;  /* 0x100fea5bc */
    *(uint64_t *)(frame + 0x234) = 0x101e7ccb8;  /* 0x100fea5c8 */
    *(uint64_t *)(frame + 0x224) = 0x101e7ccc8;  /* 0x100fea5d4 */
    *(uint64_t *)(frame + 0x214) = 0x101e7ccd8;  /* 0x100fea5e0 */
    *(uint64_t *)(frame + 0x250) = 0x268;  /* 0x100fea5ec */
    *(uint64_t *)(frame + 0x204) = 0x101e7cce8;  /* 0x100fea5f0 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e78c30;  /* 0x100fea5f4 */
    *(uint64_t *)(frame + 0x1f0) = 0x268;  /* 0x100fea5f8 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e78c30;  /* 0x100fea5fc */
    *(uint64_t *)(frame + 0x1e0) = 0x26a;  /* 0x100fea604 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e78c30;  /* 0x100fea608 */
    *(uint64_t *)(frame + 0x1d0) = 0x26a;  /* 0x100fea60c */
    *(uint64_t *)(frame + 0x1c4) = 0x101e7ccf8;  /* 0x100fea618 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e7cd08;  /* 0x100fea624 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e78c30;  /* 0x100fea628 */
    *(uint64_t *)(frame + 0x1a0) = 0x26d;  /* 0x100fea630 */
    *(uint64_t *)(frame + 0x194) = 0x101e78c30;  /* 0x100fea634 */
    *(uint64_t *)(frame + 0x190) = 0x26e;  /* 0x100fea63c */
    *(uint64_t *)(frame + 0x184) = 0x101e7cd18;  /* 0x100fea648 */
    *(uint64_t *)(frame + 0x174) = 0x101e7cd28;  /* 0x100fea654 */
    *(uint64_t *)(frame + 0x164) = 0x101e78c30;  /* 0x100fea658 */
    *(uint64_t *)(frame + 0x160) = 0x222;  /* 0x100fea660 */
    *(uint64_t *)(frame + 0x154) = 0x101e78c30;  /* 0x100fea664 */
    *(uint64_t *)(frame + 0x150) = 0x225;  /* 0x100fea66c */
    *(uint64_t *)(frame + 0x144) = 0x101e78c30;  /* 0x100fea670 */
    *(uint64_t *)(frame + 0x140) = 0x228;  /* 0x100fea678 */
    *(uint64_t *)(frame + 0x134) = 0x101e78c30;  /* 0x100fea67c */
    *(uint64_t *)(frame + 0x130) = 0x22c;  /* 0x100fea684 */
    *(uint64_t *)(frame + 0x124) = 0x101e78c30;  /* 0x100fea688 */
    *(uint64_t *)(frame + 0x120) = 0x22f;  /* 0x100fea690 */
    *(uint64_t *)(frame + 0x114) = 0x101e78c30;  /* 0x100fea694 */
    *(uint64_t *)(frame + 0x110) = 0x232;  /* 0x100fea69c */
    *(uint64_t *)(frame + 0x104) = 0x101e78c30;  /* 0x100fea6a0 */
    *(uint64_t *)(frame + 0x100) = 0x235;  /* 0x100fea6a8 */
    *(uint64_t *)(frame + 0xf4) = 0x101e78c30;  /* 0x100fea6ac */
    *(uint64_t *)(frame + 0xf0) = 0x239;  /* 0x100fea6b4 */
    *(uint64_t *)(frame + 0xe4) = 0x101e78c30;  /* 0x100fea6b8 */
    *(uint64_t *)(frame + 0xe0) = 0x23c;  /* 0x100fea6c0 */
    *(uint64_t *)(frame + 0xd4) = 0x101e78c30;  /* 0x100fea6c4 */
    *(uint64_t *)(frame + 0xd0) = 0x23f;  /* 0x100fea6cc */
    *(uint64_t *)(frame + 0xc4) = 0x101e78c30;  /* 0x100fea6d0 */
    *(uint64_t *)(frame + 0xc0) = 0x242;  /* 0x100fea6d8 */
    *(uint64_t *)(frame + 0xb4) = 0x101e78c30;  /* 0x100fea6dc */
    *(uint64_t *)(frame + 0xb0) = 0x247;  /* 0x100fea6e4 */
    *(uint64_t *)(frame + 0xa4) = 0x101e78c30;  /* 0x100fea6e8 */
    *(uint64_t *)(frame + 0xa0) = 0x24a;  /* 0x100fea6f0 */
    *(uint64_t *)(frame + 0x94) = 0x101e78c30;  /* 0x100fea6f4 */
    *(uint64_t *)(frame + 0x90) = 0x24d;  /* 0x100fea6fc */
    *(uint64_t *)(frame + 0x84) = 0x101e78c30;  /* 0x100fea700 */
    *(uint64_t *)(frame + 0x80) = 0x251;  /* 0x100fea708 */
    *(uint64_t *)(frame + 0x74) = 0x101e78c30;  /* 0x100fea70c */
    *(uint64_t *)(frame + 0x70) = 0x254;  /* 0x100fea714 */
    *(uint64_t *)(frame + 0x64) = 0x101e78c30;  /* 0x100fea718 */
    *(uint64_t *)(frame + 0x60) = 0x257;  /* 0x100fea720 */
    *(uint64_t *)(frame + 0x54) = 0x101e78c30;  /* 0x100fea724 */
    *(uint64_t *)(frame + 0x50) = 0x25b;  /* 0x100fea72c */
    *(uint64_t *)(frame + 0x44) = 0x101e78c30;  /* 0x100fea730 */
    *(uint64_t *)(frame + 0x40) = 0x25e;  /* 0x100fea738 */
    *(uint64_t *)(frame + 0x34) = 0x101e78c30;  /* 0x100fea73c */
    *(uint64_t *)(frame + 0x30) = 0x263;  /* 0x100fea744 */
    *(uint64_t *)(frame + 0x24) = 0x101e78c30;  /* 0x100fea748 */
    *(uint64_t *)(frame + 0x20) = 0x266;  /* 0x100fea750 */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100fea754 */
    *(uint64_t *)(frame + 0x10) = 0x26b;  /* 0x100fea75c */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fea760 */
    *(uint64_t *)(frame + 0x0) = 0x26f;  /* 0x100fea768 */
    if ((x24 == 0x0 ) goto L_100feb5a4;  /* 0x100fea770 */
    goto L_100fea774;  /* 0x100fea770 */
    /* 0x100fea774: fmov d0, x24 */
    /* 0x100fea778: cnt v0.8b, v0.8b */
    /* 0x100fea77c: uaddlv h0, v0.8b */
    /* 0x100fea780: fmov w10, s0 */
    *(uint64_t *)(frame + 0x640) = ((dispatch_table_101e7c928[(x24 == 0x0 ? 1 : 0)]) < 0x2 ? 1 : 0);  /* 0x100fea78c */
    if (((dispatch_table_101e7c928[(x24 == 0x0 ? 1 : 0)]) < 0x2 ) goto L_100fea980;  /* 0x100fea79c */
    goto L_100fea7a0;  /* 0x100fea79c */
    *(uint64_t *)(frame + 0x600) = 0x1;  /* 0x100fea828 */
    goto L_100fea83c;  /* dispatch[1] */  /* 0x100fea838 */
    uint64_t v15_a86c = (0x38575328 & ~ 0x66da8406) | (0x66da8406 & ~ 0x38575328) ^ (0x38575328 & ~ 0x9112dba4) | (0x9112dba4 & ~ 0x38575328) & 0x82f40e49;  /* 0x100fea86c */
    uint64_t v14_a870 = (0x38575328 & ~ 0x66da8406) | (0x66da8406 & ~ 0x38575328) ^ (0x38575328 & ~ 0x9112dba4) | (0x9112dba4 & ~ 0x38575328) + 0x82f40e49;  /* 0x100fea870 */
    /* 0x100fea880: umull x14, w14, w15 */
    *(uint64_t *)(frame + 0x5f0) = ((v14_a870 - v15_a86c) >> 0x3d > 0x6198ff55 ? 1 : 0);  /* 0x100fea898 */
    if (((v14_a870 - v15_a86c) >> 0x3d > 0x6198ff55 ) goto L_100fea83c;  /* 0x100fea8a8 */
    goto L_100fea8ac;  /* 0x100fea8a8 */
    *(uint64_t *)(frame + 0x5e0) = (v25_a3d0 < x24 ? 1 : 0);  /* 0x100fea8b4 */
    if ((v25_a3d0 < x24 ) goto L_100febafc;  /* 0x100fea8c8 */
    goto L_100fea8cc;  /* 0x100fea8c8 */
    *(uint64_t *)(frame + 0x5d0) = 0x1;  /* 0x100fea8e0 */
    goto *(0x8008efac00fea900);  /* unresolved indirect jump */  /* 0x100fea8fc */
    *(uint64_t *)(frame + 0x5c0) = 0x0;  /* 0x100fea92c */
    goto L_100febafc;  /* dispatch[0] */  /* 0x100fea93c */
    *(uint64_t *)(frame + 0x5c0) = 0x0;  /* 0x100fea96c */
    goto L_100febafc;  /* dispatch[0] */  /* 0x100fea97c */
    uint64_t v14_a9e4 = (0x33e3a49fa5ee619 & ~ 0xdc637be9) << 0x1 - 0x33e3a49263d9df0 & ~ 0x55846f6d * (0x55846f6d & ~ (0x33e3a49fa5ee619 & ~ 0xdc637be9) << 0x1 - 0x33e3a49263d9df0);  /* 0x100fea9e4 */
    uint64_t v12_a9f0 = (0x33e3a49fa5ee619 & ~ 0xdc637be9) << 0x1 - 0x33e3a49263d9df0 | 0x55846f6d madd (0x33e3a49fa5ee619 & ~ 0xdc637be9) << 0x1 - 0x33e3a49263d9df0 & 0x55846f6d;  /* 0x100fea9f0 */
    *(uint64_t *)(frame + 0x630) = (v12_a9f0 > 0xfb174ab8 ? 1 : 0);  /* 0x100feaa04 */
    if ((v12_a9f0 > 0xfb174ab8 ) goto L_100febb7c;  /* 0x100feaa14 */
    goto L_100febb7c;  /* 0x100feaa14 */
    *(uint64_t *)(frame + 0x530) = ((0xfefebaaf ^ v14_a9e4 + 0xfefebaaf) - (0xfefebaaf & ~ v14_a9e4) & 0x9c9529f ^ 0x3bf4b1ff > 0x7d126c92 ? 1 : 0);  /* 0x100feaa64 */
    uint64_t v0_aa6c = dispatch_table_101e7ca18[((0xfefebaaf ^ v14_a9e4 + 0xfefebaaf) - (0xfefebaaf & ~ v14_a9e4) & 0x9c9529f ^ 0x3bf4b1ff > 0x7d126c92 ? 1 : 0)];  /* 0x100feaa6c */
    goto *(v0_aa6c);  /* unresolved indirect jump */  /* 0x100feaa74 */
    uint64_t v17_aab0 = (0x36e69962 | ~ 0x49a356a0) & ~ (0x36e69962 & ~ 0x49a356a0) & 0x86680310 | 0x499734ef - (dispatch_table_101e7c948[(v12_a9f0 > 0xfb174ab8 ? 1 : 0)]);  /* 0x100feaab0 */
    *(uint64_t *)(frame + 0x520) = ((v17_aab0 + (dispatch_table_101e7c948[(v12_a9f0 > 0xfb174ab8 ? 1 : 0)] + 0x101e7c948)) > 0x13865d70 ? 1 : 0);  /* 0x100feaad0 */
    uint64_t v0_aad8 = dispatch_table_101e7ca28[((v17_aab0 + (dispatch_table_101e7c948[(v12_a9f0 > 0xfb174ab8 ? 1 : 0)] + 0x101e7c948)) > 0x13865d70 ? 1 : 0)];  /* 0x100feaad8 */
    goto *(v0_aad8);  /* unresolved indirect jump */  /* 0x100feaae0 */
    *(uint64_t *)(frame + 0x510) = (x27 == v25_a3d0 ? 1 : 0);  /* 0x100feaaec */
    if ((x27 == v25_a3d0 ) goto L_100feadd8;  /* 0x100feaafc */
    goto L_100feab00;  /* 0x100feaafc */
    uint64_t v17_ab4c = ((0x1a0eaee7 / 0x13f251f8) + (0x1a0eaee7 / 0x13f251f8) ^ a2 - (0x1a0eaee7 / 0x13f251f8) & ~ a2 + 0xd19e7513 | 0x2038695c != 0xe91947e9 ? 1 : 0);  /* 0x100feab4c */
    *(uint64_t *)(frame + 0x500) = v17_ab4c;  /* 0x100feab50 */
    uint64_t v17_ab6c = (0x33e3a49fa5ee619 & ~ 0xdc637be9) << 0x1 - 0x33e3a49263d9df0 & 0x55846f6d + 0xbd78d95b - 0x6517ae10 - (0x33e3a49fa5ee619 & ~ 0xdc637be9) << 0x1 - 0x33e3a49263d9df0 & 0x55846f6d;  /* 0x100feab6c */
    *(uint64_t *)(frame + 0x4f0) = ((v17_ab6c + 0x5ee18aab) & ~ 0x0 << 0x1 - (v17_ab6c + 0x5ee18aab) ^ 0x0 & 0xb1a5f6a4 > 0x9c749303 ? 1 : 0);  /* 0x100feaba8 */
    uint64_t v0_abb0 = dispatch_table_101e7ca58[((v17_ab6c + 0x5ee18aab) & ~ 0x0 << 0x1 - (v17_ab6c + 0x5ee18aab) ^ 0x0 & 0xb1a5f6a4 > 0x9c749303 ? 1 : 0)];  /* 0x100feabb0 */
    goto *(v0_abb0);  /* unresolved indirect jump */  /* 0x100feabb8 */
    *(uint64_t *)(frame + 0x4e0) = ((dispatch_table_101e7c928[(x24 == 0x0 ? 1 : 0)]) < 0x2 ? 1 : 0);  /* 0x100feabc4 */
    if (((dispatch_table_101e7c928[(x24 == 0x0 ? 1 : 0)]) < 0x2 ) goto L_100feaec4;  /* 0x100feabd4 */
    goto L_100feabd8;  /* 0x100feabd4 */
    /* 0x100feac08: umull x17, w17, w0 */
    *(uint64_t *)(frame + 0x4c0) = ((0x68a4cacb & ~ 0xcae79ea6) | (0xcae79ea6 & ~ 0x68a4cacb) + 0x244b5d79 >> 0x3f + 0xe0611ced < 0x501d1f08 ? 1 : 0);  /* 0x100feac2c */
    uint64_t v5_ac34 = dispatch_table_101e7ca78[((0x68a4cacb & ~ 0xcae79ea6) | (0xcae79ea6 & ~ 0x68a4cacb) + 0x244b5d79 >> 0x3f + 0xe0611ced < 0x501d1f08 ? 1 : 0)];  /* 0x100feac34 */
    goto *(v5_ac34);  /* unresolved indirect jump */  /* 0x100feac44 */
    *(uint64_t *)(frame + 0x4b0) = 0x0;  /* 0x100feac70 */
    goto L_100feacc0;  /* dispatch[0] */  /* 0x100feac80 */
    *(uint64_t *)(frame + 0x4b0) = 0x0;  /* 0x100feacac */
    goto L_100feacc0;  /* dispatch[0] */  /* 0x100feacbc */
    *(uint64_t *)(frame + 0x4a0) = (x27 < x24 ? 1 : 0);  /* 0x100feacc8 */
    if ((x27 < x24 ) goto L_100feaec8;  /* 0x100feacd8 */
    goto L_100feacdc;  /* 0x100feacd8 */
    uint64_t v17_ad18 = (0x3bd9d4ea & ~ 0x91a95892) | (0x91a95892 & ~ 0x3bd9d4ea) ^ (0x3bd9d4ea & ~ 0xfff5c1f2) | (0xfff5c1f2 & ~ 0x3bd9d4ea) | ~ (0x91a95892 | ~ 0xfff5c1f2);  /* 0x100fead18 */
    /* 0x100fead24: umull x17, w17, w0 */
    *(uint64_t *)(frame + 0x490) = ((v17_ad18 >> 0x3a) & ~ 0x50e0802 << 0x1 - (v17_ad18 >> 0x3a) ^ 0x50e0802 & ~ 0x6b6d582b > 0xb57e4b1 ? 1 : 0);  /* 0x100fead64 */
    uint64_t v0_ad6c = dispatch_table_101e7caa8[((v17_ad18 >> 0x3a) & ~ 0x50e0802 << 0x1 - (v17_ad18 >> 0x3a) ^ 0x50e0802 & ~ 0x6b6d582b > 0xb57e4b1 ? 1 : 0)];  /* 0x100fead6c */
    goto *(v0_ad6c);  /* unresolved indirect jump */  /* 0x100fead74 */
    /* 0x100feada4: umull x17, w17, w0 */
    *(uint64_t *)(frame + 0x480) = 0x0;  /* 0x100feadc4 */
    goto L_100feaec8;  /* dispatch[0] */  /* 0x100feadd4 */
    *(uint64_t *)(frame + 0x430) = ((0x8000548c | a4) madd (0x8000548c & a4) | 0x80bb636 < 0xff85a824 ? 1 : 0);  /* 0x100feae30 */
    if (((0x8000548c | a4) madd (0x8000548c & a4) | 0x80bb636 < 0xff85a824 ) goto L_100feae44;  /* 0x100feae40 */
    goto L_100feae44;  /* 0x100feae40 */
    /* ldp x0, [x20 + 0x10] (untracked base) */
    /* 0x100feae94: ccmp x5, x9, #0, eq */
    *(uint64_t *)(frame + 0x420) = 0x0;  /* 0x100feae9c */
    goto L_100feaeb0;  /* dispatch[0] */  /* 0x100feaeac */
    *(uint64_t *)(frame + 0x410) = (x0 == (*(uint64_t *)(a1)) ? 1 : 0);  /* 0x100feaeb0 */
    if ((x0 == (*(uint64_t *)(a1)) ) goto L_100feafd8;  /* 0x100feaec0 */
    goto L_100feafb8;  /* 0x100feaec0 */
    *(uint64_t *)(frame + 0x460) = ((0x8aecead5 / 0x95844a95) | 0x1bb60763 + 0x32ca7e68 | 0x8933b394 > 0x8a59a0bb ? 1 : 0);  /* 0x100feaf10 */
    if (((0x8aecead5 / 0x95844a95) | 0x1bb60763 + 0x32ca7e68 | 0x8933b394 > 0x8a59a0bb ) goto L_100feaf24;  /* 0x100feaf20 */
    goto L_100feaf24;  /* 0x100feaf20 */
    uint64_t v17_af64 = (a3 & ~ (0xd7edc654 / 0xe461489a) ^ 0xab9b1bfe * 0xad221dd5) | (0xd7edc654 / 0xe461489a) ^ 0xab9b1bfe * 0xad221dd5 & ~ a3;  /* 0x100feaf64 */
    uint64_t v17_af84 = ((v17_af64 ^ (a3 & ~ a1) | (a1 & ~ a3)) | ~ (0xd7edc654 / 0xe461489a) ^ 0xab9b1bfe * 0xad221dd5 | ~ a1 > 0x3f3a3c65 ? 1 : 0);  /* 0x100feaf84 */
    *(uint64_t *)(frame + 0x450) = v17_af84;  /* 0x100feaf88 */
    goto *(dispatch_101e7cad8[v17_af84]);  /* table 101e7cad8, 64 entries; first: 0x100feaf24, 0x100feaf9c, 0x100feb5a4, 0x100feafb8, 0x100feae44, 0x100feae44 ... */  /* 0x100feaf98 */
    *(uint64_t *)(frame + 0x440) = ((x27 & a7) == (v25_a3d0 / x24) msub x24 ? 1 : 0);  /* 0x100feafa4 */
    if (((x27 & a7) == (v25_a3d0 / x24) msub x24 ) goto L_100feafb8;  /* 0x100feafb4 */
    goto L_100feb5a4;  /* 0x100feafb4 */
    *(uint64_t *)(frame + 0x400) = (x20 == 0x0 ? 1 : 0);  /* 0x100feafc4 */
    if ((x20 == 0x0 ) goto L_100feb5a4;  /* 0x100feafd4 */
    goto L_100feaa18;  /* 0x100feafd4 */
    goto L_100feb2b8;  /* 0x100feafdc */
L_100feafe0:;
    /* 0x100feb004: umull x9, w9, w10 */
    /* 0x100feb034: umull x9, w9, w10 */
    uint64_t v9_b048 = ((0x18e6344e / 0x8b49f8a9) >> 0x3e | 0x5c5f50ea madd (0x18e6344e / 0x8b49f8a9) >> 0x3e & 0xfffffffe >> 0x3e == 0xb6b779c7 ? 1 : 0);  /* 0x100feb048 */
    *(uint64_t *)(frame + 0x320) = v9_b048;  /* 0x100feb04c */
    goto *(dispatch_101e7cbe8[v9_b048]);  /* table 101e7cbe8, 64 entries; first: 0x100feb068, 0x100feb0c0, 0x100feb0c0, 0x100feb118, 0x100feb138, 0x100feb480 ... */  /* 0x100feb064 */
    *(uint64_t *)(frame + 0x310) = ((0x5367ef5b & ~ (0x5b1ad7a5 & ~ 0x7304d6ac) << 0x1 - 0x281e0109 + 0xe9b2b66d) | ~ 0x98dd871c < 0x90c48717 ? 1 : 0);  /* 0x100feb0ac */
    uint64_t v11_b0b4 = dispatch_table_101e7cbf8[((0x5367ef5b & ~ (0x5b1ad7a5 & ~ 0x7304d6ac) << 0x1 - 0x281e0109 + 0xe9b2b66d) | ~ 0x98dd871c < 0x90c48717 ? 1 : 0)];  /* 0x100feb0b4 */
    goto *(v11_b0b4);  /* unresolved indirect jump */  /* 0x100feb0bc */
    *(uint64_t *)(frame + 0x310) = ((0x5367ef5b & ~ (0x5b1ad7a5 & ~ 0x7304d6ac) << 0x1 - 0x281e0109 + 0xe9b2b66d) | ~ 0x98dd871c < 0x90c48717 ? 1 : 0);  /* 0x100feb104 */
    uint64_t v11_b10c = dispatch_table_101e7cbf8[((0x5367ef5b & ~ (0x5b1ad7a5 & ~ 0x7304d6ac) << 0x1 - 0x281e0109 + 0xe9b2b66d) | ~ 0x98dd871c < 0x90c48717 ? 1 : 0)];  /* 0x100feb10c */
    goto *(v11_b10c);  /* unresolved indirect jump */  /* 0x100feb114 */
    *(uint64_t *)(frame + 0x300) = (v25_a3d0 < x24 ? 1 : 0);  /* 0x100feb120 */
    if ((v25_a3d0 < x24 ) goto L_100feb480;  /* 0x100feb134 */
    goto L_100feb138;  /* 0x100feb134 */
    /* 0x100feb164: umull x9, w9, w10 */
    uint64_t v9_b17c = (0x97eac2f1 & ~ 0x23baea7b) | (0x23baea7b & ~ 0x97eac2f1) >> 0x3c | 0x6 & ~ (0x97eac2f1 & ~ 0x23baea7b) | (0x23baea7b & ~ 0x97eac2f1) >> 0x3c ^ 0x8a55cb16;  /* 0x100feb17c */
    *(uint64_t *)(frame + 0x2f0) = (v9_b17c != 0xa79c4ca8 ? 1 : 0);  /* 0x100feb190 */
    if ((v9_b17c != 0xa79c4ca8 ) goto L_100febbe0;  /* 0x100feb1a0 */
    goto L_100febbe0;  /* 0x100feb1a0 */
    *(uint64_t *)(frame + 0x230) = 0x1;  /* 0x100feb1a8 */
    goto *(0x8008efac00feb1bc);  /* unresolved indirect jump */  /* 0x100feb1b8 */
    *(uint64_t *)(frame + 0x220) = (0xe40a73d3 < x24 ? 1 : 0);  /* 0x100feb1c4 */
    if ((0xe40a73d3 < x24 ) goto L_100febccc;  /* 0x100feb1d8 */
    goto L_100feb1dc;  /* 0x100feb1d8 */
    *(uint64_t *)(frame + 0x210) = 0x0;  /* 0x100feb224 */
    goto L_100febd48;  /* dispatch[0] */  /* 0x100feb234 */
    /* 0x100feb264: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x240) = 0x0;  /* 0x100feb27c */
    goto L_100feb290;  /* dispatch[0] */  /* 0x100feb28c */
    *(uint64_t *)(frame + 0x230) = 0x1;  /* 0x100feb294 */
    goto *(0x8008efac00feb1bc);  /* unresolved indirect jump */  /* 0x100feb2a4 */
    *(uint64_t *)(a0 + 0x18) = (*(uint64_t *)(a0 + 0x18)) + 0x1;  /* 0x100feb2b0 */
L_100feb2b8:;
    *(uint64_t *)(frame + 0x180) = 0x1;  /* 0x100feb310 */
    goto L_100feb324;  /* dispatch[1] */  /* 0x100feb320 */
    /* 0x100feb340: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x170) = 0x0;  /* 0x100feb368 */
    goto L_100feb37c;  /* dispatch[0] */  /* 0x100feb378 */
    return x20;  /* 0x100feb39c */
    uint64_t v8_b3e0 = (0x1097646 & ~ 0x66309b76) - (0x66309b76 & ~ 0x1097646) & ~ 0x6228e764 | ~ (0x1097646 & ~ 0x66309b76) - (0x66309b76 & ~ 0x1097646) | ~ 0x6228e764;  /* 0x100feb3e0 */
    *(uint64_t *)(frame + 0xa20) = ((0x88804202 & ~ v8_b3e0) > 0xf995a484 ? 1 : 0);  /* 0x100feb400 */
    if (((0x88804202 & ~ v8_b3e0) > 0xf995a484 ) goto L_100feb414;  /* 0x100feb410 */
    goto L_100feb414;  /* 0x100feb410 */
    uint64_t v8_b44c = (0x33596b15 & ~ (0x62c05190 | ~ (0xb8196abd7ac559d5 | ~ 0xe3e0d1b0))) | (0x62c05190 | ~ (0xb8196abd7ac559d5 | ~ 0xe3e0d1b0)) & ~ 0x33596b15;  /* 0x100feb44c */
    *(uint64_t *)(frame + 0xa10) = (v8_b44c < 0xa724832e ? 1 : 0);  /* 0x100feb46c */
    if ((v8_b44c < 0xa724832e ) goto L_100feb698;  /* 0x100feb47c */
    goto L_100feb414;  /* 0x100feb47c */
    *(uint64_t *)(frame + 0x930) = 0x0;  /* 0x100feb4c4 */
    goto L_100feb4d8;  /* dispatch[0] */  /* 0x100feb4d4 */
    *(uint64_t *)(frame + 0x920) = 0x1;  /* 0x100feb4e4 */
    goto *(0x8008efac00feb518);  /* unresolved indirect jump */  /* 0x100feb4f4 */
    *(uint64_t *)(frame + 0x920) = 0x1;  /* 0x100feb504 */
    goto *(0x8008efac00feb518);  /* unresolved indirect jump */  /* 0x100feb514 */
    *(uint64_t *)(frame + 0x910) = ((*(uint64_t *)((*(uint64_t *)(a0)) + v25_a3d0)) == 0x0 ? 1 : 0);  /* 0x100feb520 */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) + v25_a3d0)) == 0x0 ) goto L_100feb540;  /* 0x100feb530 */
    goto L_100feb534;  /* 0x100feb530 */
    /* [x20 + 0x0] = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + v25_a3d0)); (untracked base) */  /* 0x100feb538 */
    goto L_100febcd4;  /* 0x100feb53c */
L_100feb540:;
    *(uint64_t *)(frame + 0x900) = ((0x11365a92 / 0xf3da41c) + 0xe525aba1 | 0x93346a09 & 0xf7376e7b == 0x3dec47ec ? 1 : 0);  /* 0x100feb590 */
    if (((0x11365a92 / 0xf3da41c) + 0xe525aba1 | 0x93346a09 & 0xf7376e7b == 0x3dec47ec ) goto L_100feba48;  /* 0x100feb5a0 */
    goto L_100feba5c;  /* 0x100feb5a0 */
    uint64_t t_b5a8 = (uint64_t)__Znwm(0x840, 0x1, a2);  /* 0x100feb5a8 */
    *(uint64_t *)(t_b5a8) = 0;  /* 0x100feb5b0 */
    *(uint64_t *)(t_b5a8 + 0x8) = v25_a3d0;  /* 0x100feb5b0 */
    *(uint64_t *)(t_b5a8 + 0x10) = *(uint32_t *)(a2);  /* 0x100feb5b8 */
    _memcpy(t_b5a8 + (*(uint32_t *)(a2)), a3, *(uint32_t *)(a2));  /* 0x100feb5c8 */
    /* 0x100feb5d4: ucvtf s0, x8 */
    /* 0x100feb5d8: ucvtf s2, x24 */
    /* 0x100feb5e0: fmul s2, s1, s2 */
    /* 0x100feb5e4: fcmp s2, s0 */
    /* 0x100feb5e8: ccmp x24, #0, #4, pl */
    *(uint64_t *)(frame + 0xa60) = ((0x11365a92 / 0xf3da41c) + 0xe525aba1 | 0x93346a09 & 0xf7376e7b == 0x3dec47ec ? 1 : 0);  /* 0x100feb5f0 */
    if (((0x11365a92 / 0xf3da41c) + 0xe525aba1 | 0x93346a09 & 0xf7376e7b == 0x3dec47ec ) goto L_100feb604;  /* 0x100feb600 */
    goto L_100feb480;  /* 0x100feb600 */
    *(uint64_t *)(frame + 0xa50) = 0;  /* 0x100feb604 */
    goto *(0x8008efac00feb618);  /* unresolved indirect jump */  /* 0x100feb614 */
    *(uint64_t *)(frame + 0xa40) = ((0x9d951373 & ~ 0xc2fb7dad) * 0xd2300000 ^ 0xbc4a0000 + 0x2ab0000 > 0x315b0000 ? 1 : 0);  /* 0x100feb664 */
    if (((0x9d951373 & ~ 0xc2fb7dad) * 0xd2300000 ^ 0xbc4a0000 + 0x2ab0000 > 0x315b0000 ) goto L_100feb678;  /* 0x100feb674 */
    goto L_100feb618;  /* 0x100feb674 */
    *(uint64_t *)(frame + 0xa30) = (x24 > (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100feb680 */
    if ((x24 > (*(uint32_t *)(a0 + 0x20)) ) goto L_100feb3a0;  /* 0x100feb694 */
    goto L_100feb698;  /* 0x100feb694 */
    uint64_t v12_b6d8 = (0x6f9a944a / 0xec78559c) ^ 0xede80000 + (0x6f9a944a / 0xec78559c) & 0xede80000 | ~ 0xa2f10000 * (0x6f9a944a / 0xec78559c) ^ 0xede80000 + (0x6f9a944a / 0xec78559c) & 0xede80000 & ~ 0xa2f10000;  /* 0x100feb6d8 */
    uint64_t v10_b6e4 = (0x6f9a944a / 0xec78559c) ^ 0xede80000 + (0x6f9a944a / 0xec78559c) & 0xede80000 | 0xa2f10000 madd (0x6f9a944a / 0xec78559c) ^ 0xede80000 + (0x6f9a944a / 0xec78559c) & 0xede80000 & 0xa2f10000;  /* 0x100feb6e4 */
    /* 0x100feb6f4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x9f0) = ((v10_b6e4 >> (*(uint32_t *)(a0 + 0x20))) >> (*(uint32_t *)(a0 + 0x20)) > 0x40640000 ? 1 : 0);  /* 0x100feb70c */
    if (((v10_b6e4 >> (*(uint32_t *)(a0 + 0x20))) >> (*(uint32_t *)(a0 + 0x20)) > 0x40640000 ) goto L_100feb9b8;  /* 0x100feb71c */
    goto L_100feb9b8;  /* 0x100feb71c */
    *(uint64_t *)(frame + 0xbe0) = (t_b5a8 == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100feb728 */
    if ((t_b5a8 == (*(uint32_t *)(a0 + 0x20)) ) goto L_100feb5a4;  /* 0x100feb738 */
    goto L_100feb73c;  /* 0x100feb738 */
    uint64_t v17_b7d4 = (0x1a7e0000 & ~ (0x26ca0000 | ~ (0x467b1f0e & ~ 0xa12a483e))) | (0x26ca0000 | ~ (0x467b1f0e & ~ 0xa12a483e)) & ~ 0x1a7e0000;  /* 0x100feb7d4 */
    uint64_t v17_b804 = (v17_b7d4 ^ 0xc1120000) | ~ (0x26ca0000 | ~ (0x467b1f0e & ~ 0xa12a483e)) | ~ 0xdbec0000 & 0xecc0000 + (v17_b7d4 ^ 0xc1120000) | ~ (0x26ca0000 | ~ (0x467b1f0e & ~ 0xa12a483e)) | ~ 0xdbec0000 | 0xecc0000;  /* 0x100feb804 */
    *(uint64_t *)(frame + 0xbd0) = (v17_b804 < 0xaff90000 ? 1 : 0);  /* 0x100feb818 */
    if ((v17_b804 < 0xaff90000 ) goto L_100feb964;  /* 0x100feb828 */
    goto L_100feb964;  /* 0x100feb828 */
    *(uint64_t *)(frame + 0xbf0) = 0;  /* 0x100feb830 */
    goto *(0x8008efac00feb720);  /* unresolved indirect jump */  /* 0x100feb840 */
    uint64_t v11_b89c = ((0xbdd5043e / 0x15201a09) + 0xc4d0000 & ~ (0xbdd5043e / 0x15201a09) + 0xc4d0000 ^ 0xb960000 & 0xab010000 < 0xf7690000 ? 1 : 0);  /* 0x100feb89c */
    *(uint64_t *)(frame + 0x9c0) = v11_b89c;  /* 0x100feb8a0 */
    goto *(dispatch_101e7cbc8[v11_b89c]);  /* table 101e7cbc8, 64 entries; first: 0x100febc64, 0x100febc64, 0x100feb480, 0x100febc64, 0x100feb068, 0x100feb0c0 ... */  /* 0x100feb8b0 */
    *(uint64_t *)(frame + 0x8d0) = (x24 == (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0);  /* 0x100feb8c4 */
    if ((x24 == (x24 - (*(uint32_t *)(a0 + 0x20))) ) goto L_100feb8d8;  /* 0x100feb8d4 */
    goto L_100feb238;  /* 0x100feb8d4 */
    goto L_100febccc;  /* 0x100feb8dc */
L_100feb8e0:;
    uint64_t t_b8ec = (uint64_t)__ZdlPvm(t_b5a8, *(uint32_t *)(a0 + 0x20), 0x4e240000);  /* 0x100feb8ec */
    __Unwind_Resume(dispatch_table_101e7c9f8[(v17_b804 < 0xaff90000 ? 1 : 0)], *(uint32_t *)(a0 + 0x20), 0x4e240000);  /* 0x100feb8f4 */
    /* 0x100feb92c: umull x11, w11, w12 */
    uint64_t v11_b930 = (0x18422008 & ~ (x24 - (*(uint32_t *)(a0 + 0x20)))) | ~ (0x18422008 | ~ (x24 - (*(uint32_t *)(a0 + 0x20)))) >> (*(uint32_t *)(a0 + 0x20));  /* 0x100feb930 */
    uint64_t v11_b948 = ((v11_b930 & ~ (dispatch_table_101e7cc98[(x24 == (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0)]) ^ v11_b930) > 0xc0b00000 ? 1 : 0);  /* 0x100feb948 */
    *(uint64_t *)(frame + 0x820) = v11_b948;  /* 0x100feb950 */
    goto *(dispatch_101e7cd08[v11_b948]);  /* table 101e7cd08, 60 entries; first: 0x100feb2a8, 0x100feb8f8, 0x100feb324, 0x100feb324, 0x100feb37c, 0x100feb324 ... */  /* 0x100feb960 */
    /* 0x100feb98c: umull x17, w17, w0 */
    uint64_t v17_b99c = ((0xcf1de093 / 0xd82089b0) - 0xc1280000 + 0x1beaa0000 >> (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) != (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100feb99c */
    *(uint64_t *)(frame + 0xbc0) = v17_b99c;  /* 0x100feb9a4 */
    goto *(dispatch_101e7ca08[v17_b99c]);  /* table 101e7ca08, 64 entries; first: 0x100feb964, 0x100feaa18, 0x100feaa78, 0x100feaa78, 0x100feaa78, 0x100feaae4 ... */  /* 0x100feb9b4 */
    /* 0x100feb9f8: fdiv s2, s0, s1 */
    /* 0x100feb9fc: fcvtpu x12, s2 */
    uint64_t v1_ba04 = ((*(uint64_t *)(0x7f6e0000 + 0x8)) | (x24 - (*(uint32_t *)(a0 + 0x20))) > 0x101e7cd08 ? (*(uint64_t *)(0x7f6e0000 + 0x8)) | (x24 - (*(uint32_t *)(a0 + 0x20))) : 0x101e7cd08);  /* 0x100feba04 */
    *(uint64_t *)(frame + 0x9e0) = 0x1;  /* 0x100feba08 */
    goto L_100feb9b8;  /* dispatch[1] */  /* 0x100feba18 */
    uint64_t t_ba20 = sub_100febdac(dispatch_table_101e7c9f8[(v17_b804 < 0xaff90000 ? 1 : 0)], v1_ba04, 0x4e240000, 0x49640000, 0x420f0000, (v17_b7d4 ^ 0xc1120000) | ~ (0x26ca0000 | ~ (0x467b1f0e & ~ 0xa12a483e)) | ~ 0xdbec0000 & 0xecc0000);  /* 0x100feba20 */
    *(uint64_t *)(frame + 0x9d0) = (x24 == (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0);  /* 0x100feba34 */
    if ((x24 == (x24 - (*(uint32_t *)(a0 + 0x20))) ) goto L_100feb844;  /* 0x100feba44 */
    goto L_100feafe0;  /* 0x100feba44 */
    *(uint64_t *)(t_b5a8) = *(uint64_t *)((dispatch_table_101e7c9f8[(v17_b804 < 0xaff90000 ? 1 : 0)]) + 0x10);  /* 0x100feba50 */
    *(uint64_t *)(dispatch_table_101e7cbb8[(x24 == (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0)] + v25_a3d0) = dispatch_table_101e7c9f8[(v17_b804 < 0xaff90000 ? 1 : 0)];  /* 0x100feba58 */
    *(uint64_t *)(t_b5a8) = *(uint64_t *)((dispatch_table_101e7c9f8[(v17_b804 < 0xaff90000 ? 1 : 0)]) + 0x10);  /* 0x100febaa0 */
    *(uint64_t *)(dispatch_table_101e7cbb8[(x24 == (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0)] + v25_a3d0) = dispatch_table_101e7c9f8[(v17_b804 < 0xaff90000 ? 1 : 0)];  /* 0x100febaa8 */
    *(uint64_t *)(frame + 0x8f0) = ((0xffbb3fe6 & ~ (0x81b11a02 & ~ 0xfe8b3fe4)) + (x24 - (*(uint32_t *)(a0 + 0x20))) + 0x59410000 < 0x6d6f0000 ? 1 : 0);  /* 0x100febab4 */
    uint64_t v11_babc = dispatch_table_101e7cc78[((0xffbb3fe6 & ~ (0x81b11a02 & ~ 0xfe8b3fe4)) + (x24 - (*(uint32_t *)(a0 + 0x20))) + 0x59410000 < 0x6d6f0000 ? 1 : 0)];  /* 0x100febabc */
    goto *(v11_babc);  /* unresolved indirect jump */  /* 0x100febac4 */
    *(uint64_t *)(frame + 0x8e0) = ((*(uint64_t *)(t_b5a8)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100febad0 */
    if (((*(uint64_t *)(t_b5a8)) == (*(uint32_t *)(a0 + 0x20)) ) goto L_100feb2a8;  /* 0x100febae0 */
    goto L_100feb8b4;  /* 0x100febae0 */
    *(uint64_t *)(frame + 0xbf0) = 0;  /* 0x100febae8 */
    goto *(0x8008efac00feb720);  /* unresolved indirect jump */  /* 0x100febaf8 */
    uint64_t v12_bb08 = ((*(uint64_t *)((*(uint64_t *)(dispatch_table_101e7c9f8[(v17_b804 < 0xaff90000 ? 1 : 0)])) + v25_a3d0)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100febb08 */
    *(uint64_t *)(frame + 0xc10) = v12_bb08;  /* 0x100febb0c */
    goto *(dispatch_101e7c9b8[v12_bb08]);  /* table 101e7c9b8, 64 entries; first: 0x100febb20, 0x100feb5a4, 0x100febae4, 0x100feb82c, 0x100feb720, 0x100febae4 ... */  /* 0x100febb1c */
    *(uint64_t *)(frame + 0xc00) = ((0x93317f4b & ~ 0x9207b286 - 0x94684d18) + 0x5520000 | 0xfff20000 > 0xf5550000 ? 1 : 0);  /* 0x100febb68 */
    if (((0x93317f4b & ~ 0x9207b286 - 0x94684d18) + 0x5520000 | 0xfff20000 > 0xf5550000 ) goto L_100feb82c;  /* 0x100febb78 */
    goto L_100febae4;  /* 0x100febb78 */
    uint64_t v12_bba4 = (0x1afececd5 & ~ (*(uint64_t *)((*(uint64_t *)(dispatch_table_101e7c9f8[(v17_b804 < 0xaff90000 ? 1 : 0)])) + v25_a3d0))) - (*(uint64_t *)((*(uint64_t *)(dispatch_table_101e7c9f8[(v17_b804 < 0xaff90000 ? 1 : 0)])) + v25_a3d0)) & ~ 0x1afececd5;  /* 0x100febba4 */
    *(uint64_t *)(frame + 0x620) = ((v12_bba4 & 0x790e0000) != 0xc2390000 ? 1 : 0);  /* 0x100febbcc */
    if (((v12_bba4 & 0x790e0000) != 0xc2390000 ) goto L_100febafc;  /* 0x100febbdc */
    goto L_100febb7c;  /* 0x100febbdc */
    /* 0x100febc14: umull x10, w9, w10 */
    uint64_t v9_bc24 = (dispatch_table_101e7cc88[((*(uint64_t *)(t_b5a8)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0)]) | (0x107e0000 >> (*(uint32_t *)(a0 + 0x20))) + (0x107e0000 >> (*(uint32_t *)(a0 + 0x20)) - 0xb2ec0da5dc9540);  /* 0x100febc24 */
    /* 0x100febc30: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x950) = ((v9_bc24 >> (*(uint32_t *)(a0 + 0x20))) < 0x18f60000 ? 1 : 0);  /* 0x100febc50 */
    if (((v9_bc24 >> (*(uint32_t *)(a0 + 0x20))) < 0x18f60000 ) goto L_100feb480;  /* 0x100febc60 */
    goto L_100febbe0;  /* 0x100febc60 */
    uint64_t v11_bc84 = (dispatch_table_101e7cc28[((v9_bc24 >> (*(uint32_t *)(a0 + 0x20))) < 0x18f60000 ? 1 : 0)]) & ~ 0xcba861fa | (0xcba861fa & ~ (dispatch_table_101e7cc28[((v9_bc24 >> (*(uint32_t *)(a0 + 0x20))) < 0x18f60000 ? 1 : 0)]));  /* 0x100febc84 */
    uint64_t v12_bc88 = (dispatch_table_101e7cc28[((v9_bc24 >> (*(uint32_t *)(a0 + 0x20))) < 0x18f60000 ? 1 : 0)]) & ~ 0xea908546 | (0xea908546 & ~ (dispatch_table_101e7cc28[((v9_bc24 >> (*(uint32_t *)(a0 + 0x20))) < 0x18f60000 ? 1 : 0)]));  /* 0x100febc88 */
    *(uint64_t *)(frame + 0x9b0) = ((v11_bc84 ^ v12_bc88) * 0xfa190000 & ~ (0x101e7cc28 ^ (v11_bc84 ^ v12_bc88) * 0xfa190000) == 0x8b0f0000 ? 1 : 0);  /* 0x100febcb8 */
    uint64_t v11_bcc0 = dispatch_table_101e7cbd8[((v11_bc84 ^ v12_bc88) * 0xfa190000 & ~ (0x101e7cc28 ^ (v11_bc84 ^ v12_bc88) * 0xfa190000) == 0x8b0f0000 ? 1 : 0)];  /* 0x100febcc0 */
    goto *(v11_bcc0);  /* unresolved indirect jump */  /* 0x100febcc8 */
L_100febccc:;
L_100febcd4:;
    *(uint64_t *)(frame + 0x830) = ((0x605e0000 | ~ 0xe9cc2581 + 0xe9cc2581) + (*(uint32_t *)(a0 + 0x20)) ^ 0x7f550000 > 0x38250000 ? 1 : 0);  /* 0x100febd34 */
    uint64_t v11_bd3c = dispatch_table_101e7ccf8[((0x605e0000 | ~ 0xe9cc2581 + 0xe9cc2581) + (*(uint32_t *)(a0 + 0x20)) ^ 0x7f550000 > 0x38250000 ? 1 : 0)];  /* 0x100febd3c */
    goto *(v11_bd3c);  /* unresolved indirect jump */  /* 0x100febd44 */
    uint64_t v12_bd7c = (v11_bd3c + 0xd5b70000) + 0x79ad0000 + 0xffffffff4fb42272 + 0x36030000 - (v11_bd3c + 0xd5b70000) + 0x79ad0000 + 0xffffffff4fb42272 & 0x36030000;  /* 0x100febd7c */
    *(uint64_t *)(frame + 0x870) = (v12_bd7c > 0x32c50000 ? 1 : 0);  /* 0x100febd98 */
    if ((v12_bd7c > 0x32c50000 ) goto L_100febccc;  /* 0x100febda8 */
    goto L_100febd48;  /* 0x100febda8 */
}

// ---- 0x100febdac..0x100fec814 (666 insns) ----
uint64_t sub_100febdac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x3f0];
    uint64_t t_c348;
    uint64_t t_c398;
    uint64_t t_c5e8;
    uint64_t t_c5f0;
    uint64_t v10_c1b4;
    uint64_t v10_c7e0;
    uint64_t v11_c228;
    uint64_t v11_c754;
    uint64_t v11_c758;
    uint64_t v11_c7a4;
    uint64_t v12_c568;
    uint64_t v12_c788;
    uint64_t v24_c38c;
    uint64_t v8_c2fc;
    uint64_t v8_c5cc;
    uint64_t v9_be24;
    uint64_t v9_be64;
    uint64_t v9_c148;
    uint64_t v9_c43c;
    uint64_t v9_c524;
    uint64_t v9_c7e8;
L_100febdac:;
    *(uint64_t *)(frame + 0x244) = 0x101e7cd38;  /* 0x100febde4 */
    uint64_t v9_be24 = (0x2936f8db & ~ 0xa954a3c9) | (0xa954a3c9 & ~ 0x2936f8db) ^ (0x2936f8db & ~ 0x5dd2b014) | (0x5dd2b014 & ~ 0x2936f8db) | ~ (0xa954a3c9 | ~ 0x5dd2b014);  /* 0x100febe24 */
    uint64_t v9_be64 = (v9_be24 | 0x36fbb23b) & ~ (v9_be24 ^ 0x36fbb23b) ^ 0x242cc02 & ~ 0xbda523b8 - (v9_be24 | 0x36fbb23b) & ~ (v9_be24 ^ 0x36fbb23b) ^ 0x38252210 & 0xbda523b8;  /* 0x100febe64 */
    *(uint64_t *)(frame + 0x240) = (v9_be64 < 0x59035d30 ? 1 : 0);  /* 0x100febe78 */
    *(uint64_t *)(frame + 0x234) = 0x101e7cd48;  /* 0x100febe8c */
    *(uint64_t *)(frame + 0x224) = 0x101e7cd58;  /* 0x100febe90 */
    *(uint64_t *)(frame + 0x214) = 0x101e7cd68;  /* 0x100febea4 */
    *(uint64_t *)(frame + 0x204) = 0x101e7cd78;  /* 0x100febea8 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e7cd88;  /* 0x100febebc */
    *(uint64_t *)(frame + 0x1e4) = 0x101e7cd98;  /* 0x100febec0 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e7cda8;  /* 0x100febed4 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e78c30;  /* 0x100febed8 */
    *(uint64_t *)(frame + 0x1c0) = 0x290;  /* 0x100febee0 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e7cdb8;  /* 0x100febeec */
    *(uint64_t *)(frame + 0x1a4) = 0x101e7cdc8;  /* 0x100febef8 */
    *(uint64_t *)(frame + 0x194) = 0x101e7cdd8;  /* 0x100febf04 */
    *(uint64_t *)(frame + 0x184) = 0x101e7cde8;  /* 0x100febf10 */
    *(uint64_t *)(frame + 0x174) = 0x101e7cdf8;  /* 0x100febf1c */
    *(uint64_t *)(frame + 0x164) = 0x101e7ce08;  /* 0x100febf28 */
    *(uint64_t *)(frame + 0x154) = 0x101e7ce18;  /* 0x100febf34 */
    *(uint64_t *)(frame + 0x144) = 0x101e78c30;  /* 0x100febf38 */
    *(uint64_t *)(frame + 0x140) = 0x29b;  /* 0x100febf40 */
    *(uint64_t *)(frame + 0x134) = 0x101e7ce28;  /* 0x100febf4c */
    *(uint64_t *)(frame + 0x124) = 0x101e7ce38;  /* 0x100febf58 */
    *(uint64_t *)(frame + 0x114) = 0x101e78c30;  /* 0x100febf5c */
    *(uint64_t *)(frame + 0x110) = 0x29b;  /* 0x100febf60 */
    *(uint64_t *)(frame + 0x104) = 0x101e7ce48;  /* 0x100febf6c */
    *(uint64_t *)(frame + 0xf4) = 0x101e7ce58;  /* 0x100febf78 */
    *(uint64_t *)(frame + 0xe4) = 0x101e7ce68;  /* 0x100febf84 */
    *(uint64_t *)(frame + 0xd4) = 0x101e7ce78;  /* 0x100febf90 */
    *(uint64_t *)(frame + 0xc4) = 0x101e7ce88;  /* 0x100febf9c */
    *(uint64_t *)(frame + 0xb4) = 0x101e78c30;  /* 0x100febfa0 */
    *(uint64_t *)(frame + 0xb0) = 0x2a1;  /* 0x100febfa8 */
    *(uint64_t *)(frame + 0xa4) = 0x101e7ce98;  /* 0x100febfb4 */
    *(uint64_t *)(frame + 0x94) = 0x101e7cea8;  /* 0x100febfc0 */
    *(uint64_t *)(frame + 0x84) = 0x101e78c30;  /* 0x100febfc4 */
    *(uint64_t *)(frame + 0x80) = 0x288;  /* 0x100febfcc */
    *(uint64_t *)(frame + 0x74) = 0x101e78c30;  /* 0x100febfd0 */
    *(uint64_t *)(frame + 0x70) = 0x28b;  /* 0x100febfd8 */
    *(uint64_t *)(frame + 0x64) = 0x101e78c30;  /* 0x100febfdc */
    *(uint64_t *)(frame + 0x60) = 0x28e;  /* 0x100febfe4 */
    *(uint64_t *)(frame + 0x54) = 0x101e78c30;  /* 0x100febfe8 */
    *(uint64_t *)(frame + 0x50) = 0x292;  /* 0x100febff0 */
    *(uint64_t *)(frame + 0x44) = 0x101e78c30;  /* 0x100febff8 */
    *(uint64_t *)(frame + 0x40) = 0x296;  /* 0x100fec008 */
    *(uint64_t *)(frame + 0x34) = 0x101e78c30;  /* 0x100fec00c */
    *(uint64_t *)(frame + 0x30) = 0x299;  /* 0x100fec014 */
    *(uint64_t *)(frame + 0x24) = 0x101e78c30;  /* 0x100fec018 */
    *(uint64_t *)(frame + 0x20) = 0x29c;  /* 0x100fec020 */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100fec024 */
    *(uint64_t *)(frame + 0x10) = 0x29f;  /* 0x100fec02c */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fec030 */
    *(uint64_t *)(frame + 0x0) = 0x2a2;  /* 0x100fec038 */
    if ((v9_be64 < 0x59035d30 ) goto L_100fec044;  /* 0x100fec040 */
    goto L_100fec044;  /* 0x100fec040 */
    /* 0x100fec06c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x230) = 0x0;  /* 0x100fec0a0 */
    goto L_100fec0b4;  /* dispatch[0] */  /* 0x100fec0b0 */
    *(uint64_t *)(frame + 0x220) = (a1 == 0x1 ? 1 : 0);  /* 0x100fec0bc */
    if ((a1 == 0x1 ) goto L_100fec3b0;  /* 0x100fec0d0 */
    goto L_100fec0d4;  /* 0x100fec0d0 */
    /* 0x100fec0fc: umull x9, w9, w10 */
    /* 0x100fec128: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x210) = ((0x2de747c / 0xf5fc93a3) >> 0x2 >> 0x39 + 0x7da3f7ea - 0x4108fda8 - 0x7da3f7ea >> 0x3c != 0x78eefc34 ? 1 : 0);  /* 0x100fec140 */
    uint64_t v9_c148 = dispatch_table_101e7cd68[((0x2de747c / 0xf5fc93a3) >> 0x2 >> 0x39 + 0x7da3f7ea - 0x4108fda8 - 0x7da3f7ea >> 0x3c != 0x78eefc34 ? 1 : 0)];  /* 0x100fec148 */
    goto *(v9_c148);  /* unresolved indirect jump */  /* 0x100fec150 */
    uint64_t v10_c1b4 = ((0x4e10fa4a / 0x6719f313) & ~ (0x4e10fa4a / 0x6719f313) ^ 0xc00fc00f & 0xe4c483e - 0xe9e86552 - 0xc1ab4620 + 0xe9e86552 < 0xab243722 ? 1 : 0);  /* 0x100fec1b4 */
    *(uint64_t *)(frame + 0x100) = v10_c1b4;  /* 0x100fec1b8 */
    goto *(dispatch_101e7ce48[v10_c1b4]);  /* table 101e7ce48, 20 entries; first: 0x100fec1cc, 0x100fec1cc, 0x100fec1cc, 0x100fec234, 0x100fec4cc, 0x100fec574 ... */  /* 0x100fec1c8 */
    *(uint64_t *)(frame + 0xf0) = ((0x5b4b4199 | ~ 0x1d911d1 + 0x1d911d1) - 0x7a1094e7 + 0x14e50a469 & 0x96b0b5e8 < 0xb0cbee9b ? 1 : 0);  /* 0x100fec220 */
    uint64_t v11_c228 = dispatch_table_101e7ce58[((0x5b4b4199 | ~ 0x1d911d1 + 0x1d911d1) - 0x7a1094e7 + 0x14e50a469 & 0x96b0b5e8 < 0xb0cbee9b ? 1 : 0)];  /* 0x100fec228 */
    goto *(v11_c228);  /* unresolved indirect jump */  /* 0x100fec230 */
    *(uint64_t *)(frame + 0xe0) = ((0x2 > a0 ? 0x2 : a0) < x23 ? 1 : 0);  /* 0x100fec23c */
    if (((0x2 > a0 ? 0x2 : a0) < x23 ) goto L_100fec574;  /* 0x100fec250 */
    goto L_100fec4cc;  /* 0x100fec250 */
    return a0;  /* 0x100fec270 */
    /* 0x100fec27c: ccmp x23, #2, #0, eq */
    /* 0x100fec288: ucvtf s0, x9 */
    /* 0x100fec290: fdiv s0, s0, s1 */
    /* 0x100fec294: fcvtpu x21, s0 */
    *(uint64_t *)(frame + 0x3c0) = (x23 > (x23 - 0x1) ? 1 : 0);  /* 0x100fec298 */
    if ((x23 > (x23 - 0x1) ) goto L_100fec314;  /* 0x100fec2a8 */
    goto L_100fec2ac;  /* 0x100fec2a8 */
    uint64_t v8_c2fc = ((0xa73c0000 & ~ (0x3f19d3c5 / 0x7675f49f) + 0xf4e60000) | (0x3f19d3c5 / 0x7675f49f) + 0xf4e60000 & ~ 0xa73c0000 < 0xf08f0000 ? 1 : 0);  /* 0x100fec2fc */
    *(uint64_t *)(frame + 0x380) = v8_c2fc;  /* 0x100fec300 */
    goto *(dispatch_101e7ce28[v8_c2fc]);  /* table 101e7ce28, 24 entries; first: 0x100fec6c4, 0x100fec6cc, 0x100fec154, 0x100fec6c4, 0x100fec1cc, 0x100fec1cc ... */  /* 0x100fec310 */
    *(uint64_t *)(frame + 0x3b0) = 0;  /* 0x100fec32c */
    goto *(0x8008089200fec720);  /* unresolved indirect jump */  /* 0x100fec33c */
    uint64_t t_c348 = sub_100fec814(a0, (0x2 > a0 ? 0x2 : a0), a2, a3, a4, a5);  /* 0x100fec348 */
    uint64_t v24_c38c = ((w23 + 0xd8ab0000) + 0xffffffffd6ecfea2 + (a1 - (a1 & ~ (w23 + 0xd8ab0000) + 0xffffffffd6ecfea2 ^ a1)) > 0xd97a0000 ? 1 : 0);  /* 0x100fec38c */
    uint64_t t_c398 = sub_100fec814(a0, (0x2 > a0 ? 0x2 : a0), a2, a3, a4, a5);  /* 0x100fec398 */
    *(uint64_t *)(frame + 0x310) = v24_c38c;  /* 0x100fec39c */
    goto *(dispatch_101e7ce88[v24_c38c]);  /* table 101e7ce88, 12 entries; first: 0x100fec4cc, 0x100fec34c, 0x100fec53c, 0x100fec53c, 0x100fec254, 0x100fec53c ... */  /* 0x100fec3ac */
    *(uint64_t *)(frame + 0x1b0) = ((0x2 > a0 ? 0x2 : a0) > x23 ? 1 : 0);  /* 0x100fec3bc */
    if (((0x2 > a0 ? 0x2 : a0) > x23 ) goto L_100fec574;  /* 0x100fec3cc */
    goto L_100fec3d0;  /* 0x100fec3cc */
    *(uint64_t *)(frame + 0x1a0) = ((0xe9ddf382 / 0x2a08b08a) | 0x79bf0000 madd (0xe9ddf382 / 0x2a08b08a) & 0x79bf0000 madd 0x313c0000 < 0xad00000 ? 1 : 0);  /* 0x100fec434 */
    uint64_t v9_c43c = dispatch_table_101e7cdc8[((0xe9ddf382 / 0x2a08b08a) | 0x79bf0000 madd (0xe9ddf382 / 0x2a08b08a) & 0x79bf0000 madd 0x313c0000 < 0xad00000 ? 1 : 0)];  /* 0x100fec43c */
    goto *(v9_c43c);  /* unresolved indirect jump */  /* 0x100fec444 */
    *(uint64_t *)(frame + 0x3e0) = 0x0;  /* 0x100fec49c */
    goto L_100fec448;  /* dispatch[0] */  /* 0x100fec4ac */
    *(uint64_t *)(frame + 0x3d0) = ((0x2 > a0 ? 0x2 : a0) < x23 ? 1 : 0);  /* 0x100fec4b8 */
    if (((0x2 > a0 ? 0x2 : a0) < x23 ) goto L_100fec274;  /* 0x100fec4c8 */
    goto L_100fec4cc;  /* 0x100fec4c8 */
    uint64_t v9_c524 = ((0xfbd00000 | ~ (0x19411c39 & ~ 0x27e00000)) | 0x2c330000 & ~ (0xfbd00000 | ~ (0x19411c39 & ~ 0x27e00000)) ^ 0x2c330000 == 0x33960000 ? 1 : 0);  /* 0x100fec524 */
    *(uint64_t *)(frame + 0x2f0) = v9_c524;  /* 0x100fec528 */
    *(uint64_t *)(frame + 0x2e0) = ((0xc3d00000 & ~ (0x58a27643 | ~ 0x6f8d6930)) + (0xc3d00000 | ~ (0x58a27643 | ~ 0x6f8d6930)) == 0x533c0000 ? 1 : 0);  /* 0x100fec560 */
    uint64_t v12_c568 = dispatch_table_101e7cea8[((0xc3d00000 & ~ (0x58a27643 | ~ 0x6f8d6930)) + (0xc3d00000 | ~ (0x58a27643 | ~ 0x6f8d6930)) == 0x533c0000 ? 1 : 0)];  /* 0x100fec568 */
    goto *(v12_c568);  /* unresolved indirect jump */  /* 0x100fec570 */
    uint64_t v8_c5cc = ((0xe6a0fc22 | ~ 0x9cb204f) + (0x22750000 & ~ (0xe6a0fc22 | ~ 0x9cb204f) - 0x22750000) | 0xf3b40000 != 0x1d8e0000 ? 1 : 0);  /* 0x100fec5cc */
    *(uint64_t *)(frame + 0x320) = v8_c5cc;  /* 0x100fec5d0 */
    goto *(dispatch_101e7ce78[v8_c5cc]);  /* table 101e7ce78, 14 entries; first: 0x100fec340, 0x100fec34c, 0x100fec4cc, 0x100fec34c, 0x100fec53c, 0x100fec53c ... */  /* 0x100fec5e0 */
    uint64_t t_c5e8 = (uint64_t)__ZNSt3__112__next_primeEm(0x835e0000, (0x2 > a0 ? 0x2 : a0), a2);  /* 0x100fec5e8 */
    uint64_t t_c5f0 = (uint64_t)__ZNSt3__112__next_primeEm(0x835e0000, (0x2 > a0 ? 0x2 : a0), a2);  /* 0x100fec5f0 */
    *(uint64_t *)(frame + 0x1d0) = *(uint32_t *)(a0 + 0x20);  /* 0x100fec5fc */
    goto *(0x8008089200fec3b0);  /* unresolved indirect jump */  /* 0x100fec60c */
    /* 0x100fec610: fmov d0, x21 */
    /* 0x100fec614: cnt v0.8b, v0.8b */
    /* 0x100fec618: uaddlv h0, v0.8b */
    /* 0x100fec61c: fmov w8, s0 */
    *(uint64_t *)(frame + 0x1f0) = (0x8008089200fec3b0 < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100fec628 */
    if ((0x8008089200fec3b0 < (*(uint32_t *)(a0 + 0x20)) ) goto L_100fec3b0;  /* 0x100fec63c */
    goto L_100fec640;  /* 0x100fec63c */
    *(uint64_t *)(frame + 0x1e0) = 0x0;  /* 0x100fec6b0 */
    goto L_100fec5ec;  /* dispatch[0] */  /* 0x100fec6c0 */
    __ZNSt3__112__next_primeEm(0x835e0000, (0x2 > a0 ? 0x2 : a0), a2);  /* 0x100fec6c8 */
    __ZNSt3__112__next_primeEm(0x835e0000, (0x2 > a0 ? 0x2 : a0), a2);  /* 0x100fec708 */
    *(uint64_t *)(frame + 0x370) = ((v24_c38c + (0x27b74151 / 0xc860bc3b + 0xb1a70000) | 0x3c0d0000) == 0xd7ac0000 ? 1 : 0);  /* 0x100fec70c */
    if (((v24_c38c + (0x27b74151 / 0xc860bc3b + 0xb1a70000) | 0x3c0d0000) == 0xd7ac0000 ) goto L_100fec6c4;  /* 0x100fec71c */
    goto L_100fec154;  /* 0x100fec71c */
    uint64_t v11_c754 = (0x512e4aba | ~ 0x2720368f) & ~ 0x120028a - 0xd7ac0000 ^ 0x81ba0000 + (0xffffffff88ea0f34 | ~ 0x84eb0000) * (0xffffffff88ea0f34 & ~ 0x84eb0000);  /* 0x100fec754 */
    uint64_t v11_c758 = v11_c754 - (dispatch_table_101e7ce38[((v24_c38c + (0x27b74151 / 0xc860bc3b + 0xb1a70000) | 0x3c0d0000) == 0xd7ac0000 ? 1 : 0)]);  /* 0x100fec758 */
    uint64_t v12_c788 = (*(uint32_t *)(a0 + 0x20) - 0x835e0000) & (*(uint32_t *)(a0 + 0x20)) << (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20) - 0x835e0000) ^ (*(uint32_t *)(a0 + 0x20));  /* 0x100fec788 */
    *(uint64_t *)(frame + 0x3a0) = ((v11_c758 - (0xffffffff88ea0f34 | ~ 0x84eb0000) * (0xffffffff88ea0f34 & ~ 0x84eb0000)) < 0x6b820000 ? 1 : 0);  /* 0x100fec79c */
    uint64_t v11_c7a4 = dispatch_table_101e7ce18[((v11_c758 - (0xffffffff88ea0f34 | ~ 0x84eb0000) * (0xffffffff88ea0f34 & ~ 0x84eb0000)) < 0x6b820000 ? 1 : 0)];  /* 0x100fec7a4 */
    goto *(v11_c7a4);  /* unresolved indirect jump */  /* 0x100fec7ac */
    /* 0x100fec7d4: umull x9, w9, w10 */
    uint64_t v10_c7e0 = (0x16b1f23f6 >> (*(uint32_t *)(a0 + 0x20))) | ~ (dispatch_table_101e7ce38[((v24_c38c + (0x27b74151 / 0xc860bc3b + 0xb1a70000) | 0x3c0d0000) == 0xd7ac0000 ? 1 : 0)]);  /* 0x100fec7e0 */
    uint64_t v9_c7e8 = (0x16b1f23f6 >> (*(uint32_t *)(a0 + 0x20))) | (dispatch_table_101e7ce38[((v24_c38c + (0x27b74151 / 0xc860bc3b + 0xb1a70000) | 0x3c0d0000) == 0xd7ac0000 ? 1 : 0)]);  /* 0x100fec7e8 */
    *(uint64_t *)(frame + 0x200) = ((v10_c7e0 | ~ v9_c7e8) == 0xd8270000 ? 1 : 0);  /* 0x100fec800 */
    if (((v10_c7e0 | ~ v9_c7e8) == 0xd8270000 ) goto L_100fec7b0;  /* 0x100fec810 */
    goto L_100fec610;  /* 0x100fec810 */
}

// ---- 0x100fec814..0x100fed9f0 (1143 insns) ----
uint64_t sub_100fec814(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x750];
    uint64_t t_cd04;
    uint64_t t_d3bc;
    uint64_t t_d420;
    uint64_t v0_d738;
    uint64_t v10_ccc8;
    uint64_t v10_d384;
    uint64_t v10_d788;
    uint64_t v10_d7f8;
    uint64_t v11_cccc;
    uint64_t v11_ccd4;
    uint64_t v11_d028;
    uint64_t v11_d338;
    uint64_t v11_d7fc;
    uint64_t v11_d804;
    uint64_t v11_d9b0;
    uint64_t v12_d4f8;
    uint64_t v12_d530;
    uint64_t v13_d4fc;
    uint64_t v16_d6f0;
    uint64_t v17_cda4;
    uint64_t v17_d06c;
    uint64_t v17_d134;
    uint64_t v17_d1c4;
    uint64_t v17_d1e4;
    uint64_t v17_d22c;
    uint64_t v17_d2dc;
    uint64_t v17_d2f0;
    uint64_t v17_d31c;
    uint64_t v17_d32c;
    uint64_t v21_d128;
    uint64_t v21_d228;
    uint64_t v8_cc60;
    uint64_t v8_ccd8;
    uint64_t v8_d3fc;
    uint64_t v8_d444;
    uint64_t v8_d4a4;
    uint64_t v8_d808;
    uint64_t v8_d8cc;
    uint64_t v8_d8fc;
    uint64_t v8_d974;
    uint64_t v9_d3f0;
L_100fec814:;
    *(uint64_t *)(frame + 0x3f4) = 0x101e7ceb8;  /* 0x100fec848 */
    *(uint64_t *)(frame + 0x3f0) = (a1 == 0x0 ? 1 : 0);  /* 0x100fec854 */
    *(uint64_t *)(frame + 0x3e4) = 0x101e7cec8;  /* 0x100fec868 */
    *(uint64_t *)(frame + 0x3d4) = 0x101e7ced8;  /* 0x100fec86c */
    *(uint64_t *)(frame + 0x3c4) = 0x101e7cee8;  /* 0x100fec880 */
    *(uint64_t *)(frame + 0x3b4) = 0x101e7cef8;  /* 0x100fec884 */
    *(uint64_t *)(frame + 0x3a4) = 0x101e7cf08;  /* 0x100fec898 */
    *(uint64_t *)(frame + 0x394) = 0x101e7cf18;  /* 0x100fec89c */
    *(uint64_t *)(frame + 0x384) = 0x101e7cf28;  /* 0x100fec8b0 */
    *(uint64_t *)(frame + 0x374) = 0x101e7cf38;  /* 0x100fec8b4 */
    *(uint64_t *)(frame + 0x364) = 0x101e78c30;  /* 0x100fec8c0 */
    *(uint64_t *)(frame + 0x360) = 0x2b7;  /* 0x100fec8c8 */
    *(uint64_t *)(frame + 0x354) = 0x101e7cf48;  /* 0x100fec8d4 */
    *(uint64_t *)(frame + 0x344) = 0x101e7cf58;  /* 0x100fec8e0 */
    *(uint64_t *)(frame + 0x334) = 0x101e78c30;  /* 0x100fec8e8 */
    *(uint64_t *)(frame + 0x330) = 0x2bd;  /* 0x100fec8f0 */
    *(uint64_t *)(frame + 0x324) = 0x101e7cf68;  /* 0x100fec8fc */
    *(uint64_t *)(frame + 0x314) = 0x101e7cf78;  /* 0x100fec908 */
    *(uint64_t *)(frame + 0x304) = 0x101e7cf88;  /* 0x100fec914 */
    *(uint64_t *)(frame + 0x2f4) = 0x101e7cf98;  /* 0x100fec920 */
    *(uint64_t *)(frame + 0x2e4) = 0x101e7cfa8;  /* 0x100fec92c */
    *(uint64_t *)(frame + 0x2d4) = 0x101e7cfb8;  /* 0x100fec938 */
    *(uint64_t *)(frame + 0x2c4) = 0x101e7cfc8;  /* 0x100fec944 */
    *(uint64_t *)(frame + 0x2b4) = 0x101e78c30;  /* 0x100fec948 */
    *(uint64_t *)(frame + 0x2b0) = 0x2c6;  /* 0x100fec950 */
    *(uint64_t *)(frame + 0x2a4) = 0x101e7cfd8;  /* 0x100fec95c */
    *(uint64_t *)(frame + 0x294) = 0x101e7cfe8;  /* 0x100fec968 */
    *(uint64_t *)(frame + 0x284) = 0x101e7cff8;  /* 0x100fec974 */
    *(uint64_t *)(frame + 0x274) = 0x101e78c30;  /* 0x100fec978 */
    *(uint64_t *)(frame + 0x270) = 0x2c6;  /* 0x100fec984 */
    *(uint64_t *)(frame + 0x264) = 0x101e7d008;  /* 0x100fec988 */
    *(uint64_t *)(frame + 0x254) = 0x101e7d018;  /* 0x100fec99c */
    *(uint64_t *)(frame + 0x244) = 0x101e7d028;  /* 0x100fec9a0 */
    *(uint64_t *)(frame + 0x234) = 0x101e78c30;  /* 0x100fec9a4 */
    *(uint64_t *)(frame + 0x230) = 0x2ca;  /* 0x100fec9b4 */
    *(uint64_t *)(frame + 0x224) = 0x101e7d038;  /* 0x100fec9b8 */
    *(uint64_t *)(frame + 0x214) = 0x101e7d048;  /* 0x100fec9cc */
    *(uint64_t *)(frame + 0x204) = 0x101e7d058;  /* 0x100fec9d0 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e78c30;  /* 0x100fec9d4 */
    *(uint64_t *)(frame + 0x1f0) = 0x2d0;  /* 0x100fec9e4 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e7d068;  /* 0x100fec9e8 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e78c30;  /* 0x100fec9ec */
    *(uint64_t *)(frame + 0x1d0) = 0x2d0;  /* 0x100fec9f0 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e7d078;  /* 0x100fec9fc */
    *(uint64_t *)(frame + 0x1b4) = 0x101e7d088;  /* 0x100feca08 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e7d098;  /* 0x100feca14 */
    *(uint64_t *)(frame + 0x194) = 0x101e7d0a8;  /* 0x100feca20 */
    *(uint64_t *)(frame + 0x184) = 0x101e78c30;  /* 0x100feca24 */
    *(uint64_t *)(frame + 0x180) = 0x2d8;  /* 0x100feca2c */
    *(uint64_t *)(frame + 0x174) = 0x101e7d0b8;  /* 0x100feca38 */
    *(uint64_t *)(frame + 0x164) = 0x101e7d0c8;  /* 0x100feca44 */
    *(uint64_t *)(frame + 0x154) = 0x101e78c30;  /* 0x100feca48 */
    *(uint64_t *)(frame + 0x150) = 0x2d8;  /* 0x100feca4c */
    *(uint64_t *)(frame + 0x144) = 0x101e7d0d8;  /* 0x100feca58 */
    *(uint64_t *)(frame + 0x134) = 0x101e7d0e8;  /* 0x100feca64 */
    *(uint64_t *)(frame + 0x124) = 0x101e7d0f8;  /* 0x100feca70 */
    *(uint64_t *)(frame + 0x114) = 0x101e7d108;  /* 0x100feca7c */
    *(uint64_t *)(frame + 0x104) = 0x101e78c30;  /* 0x100feca80 */
    *(uint64_t *)(frame + 0x100) = 0x2dd;  /* 0x100feca88 */
    *(uint64_t *)(frame + 0xf4) = 0x101e7d118;  /* 0x100feca94 */
    *(uint64_t *)(frame + 0xe4) = 0x101e7d128;  /* 0x100fecaa0 */
    *(uint64_t *)(frame + 0xd4) = 0x101e78c30;  /* 0x100fecaa4 */
    *(uint64_t *)(frame + 0xd0) = 0x2e0;  /* 0x100fecaac */
    *(uint64_t *)(frame + 0xc4) = 0x101e78c30;  /* 0x100fecab0 */
    *(uint64_t *)(frame + 0xc0) = 0x2af;  /* 0x100fecab8 */
    *(uint64_t *)(frame + 0xb4) = 0x101e78c30;  /* 0x100fecabc */
    *(uint64_t *)(frame + 0xb0) = 0x2b2;  /* 0x100fecac4 */
    *(uint64_t *)(frame + 0xa4) = 0x101e78c30;  /* 0x100fecac8 */
    *(uint64_t *)(frame + 0xa0) = 0x2b5;  /* 0x100fecad0 */
    *(uint64_t *)(frame + 0x94) = 0x101e78c30;  /* 0x100fecad4 */
    *(uint64_t *)(frame + 0x90) = 0x2b8;  /* 0x100fecadc */
    *(uint64_t *)(frame + 0x84) = 0x101e78c30;  /* 0x100fecae0 */
    *(uint64_t *)(frame + 0x80) = 0x2bb;  /* 0x100fecae8 */
    *(uint64_t *)(frame + 0x74) = 0x101e78c30;  /* 0x100fecaec */
    *(uint64_t *)(frame + 0x70) = 0x2be;  /* 0x100fecaf4 */
    *(uint64_t *)(frame + 0x64) = 0x101e78c30;  /* 0x100fecaf8 */
    *(uint64_t *)(frame + 0x60) = 0x2c3;  /* 0x100fecb00 */
    *(uint64_t *)(frame + 0x54) = 0x101e78c30;  /* 0x100fecb04 */
    *(uint64_t *)(frame + 0x50) = 0x2c7;  /* 0x100fecb0c */
    *(uint64_t *)(frame + 0x44) = 0x101e78c30;  /* 0x100fecb10 */
    *(uint64_t *)(frame + 0x40) = 0x2cb;  /* 0x100fecb18 */
    *(uint64_t *)(frame + 0x34) = 0x101e78c30;  /* 0x100fecb1c */
    *(uint64_t *)(frame + 0x30) = 0x2d1;  /* 0x100fecb24 */
    *(uint64_t *)(frame + 0x24) = 0x101e78c30;  /* 0x100fecb28 */
    *(uint64_t *)(frame + 0x20) = 0x2d6;  /* 0x100fecb30 */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100fecb34 */
    *(uint64_t *)(frame + 0x10) = 0x2db;  /* 0x100fecb3c */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fecb40 */
    *(uint64_t *)(frame + 0x0) = 0x2de;  /* 0x100fecb48 */
    if ((a1 == 0x0 ) goto L_100fecbe4;  /* 0x100fecb50 */
    goto L_100fecb54;  /* 0x100fecb50 */
    *(uint64_t *)(frame + 0x3e0) = ((a1 >> 0x3d) != 0x0 ? 1 : 0);  /* 0x100fecb64 */
    if (((a1 >> 0x3d) != 0x0 ) goto L_100fecc88;  /* 0x100fecb74 */
    goto L_100fecb78;  /* 0x100fecb74 */
    /* 0x100fecba4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3b0) = ((0xc2f40cce / 0x36f31969) >> 0x3f & ~ 0xcd115cac != 0xaa9e79d6 ? 1 : 0);  /* 0x100fecbcc */
    if (((0xc2f40cce / 0x36f31969) >> 0x3f & ~ 0xcd115cac != 0xaa9e79d6 ) goto L_100fed3c4;  /* 0x100fecbe0 */
    goto L_100fed3b8;  /* 0x100fecbe0 */
    *(uint64_t *)(a0) = 0;  /* 0x100fecbe8 */
    *(uint64_t *)(frame + 0x130) = (a1 == 0x0 ? 1 : 0);  /* 0x100fecbf4 */
    if ((a1 == 0x0 ) goto L_100fed7bc;  /* 0x100fecc04 */
    goto L_100fecc08;  /* 0x100fecc04 */
    uint64_t v8_cc60 = (0xbeb7970ff7f7dfa & ~ 0xbeb7970bb7f75fa) + 0x9eb478d1 - (0xbeb7970ff7f7dfa & ~ 0xbeb7970bb7f75fa) & 0x9eb478d1 & 0x6fc21745;  /* 0x100fecc60 */
    *(uint64_t *)(frame + 0x120) = (v8_cc60 < 0xdda8924c ? 1 : 0);  /* 0x100fecc74 */
    if ((v8_cc60 < 0xdda8924c ) goto L_100fed918;  /* 0x100fecc84 */
    goto L_100fed908;  /* 0x100fecc84 */
    uint64_t v10_ccc8 = 0x31111184 & ~ (0xca168c58 & ~ 0xcc7c3a40) | 0x761e4b2b ^ 0x27a967fd + (0xca168c58 & ~ 0xcc7c3a40) | 0x761e4b2b & 0x27a967fd;  /* 0x100feccc8 */
    uint64_t v11_cccc = (0xca168c58 & ~ 0xcc7c3a40) | 0x761e4b2b ^ 0x27a967fd + (0xca168c58 & ~ 0xcc7c3a40) | 0x761e4b2b & 0x27a967fd & ~ 0x31111184;  /* 0x100fecccc */
    uint64_t v11_ccd4 = (0xca168c58 & ~ 0xcc7c3a40) | 0x761e4b2b ^ 0x27a967fd + (0xca168c58 & ~ 0xcc7c3a40) | 0x761e4b2b & 0x27a967fd & 0x31111184;  /* 0x100feccd4 */
    uint64_t v8_ccd8 = (0xca168c58 & ~ 0xcc7c3a40) | 0x761e4b2b ^ 0x27a967fd + (0xca168c58 & ~ 0xcc7c3a40) | 0x761e4b2b & 0x27a967fd | 0x31111184;  /* 0x100feccd8 */
    *(uint64_t *)(frame + 0x3d0) = ((v8_ccd8 madd v11_ccd4) == 0xfda78077 ? 1 : 0);  /* 0x100feccf0 */
    if (((v8_ccd8 madd v11_ccd4) == 0xfda78077 ) goto L_100fecd04;  /* 0x100fecd00 */
    goto L_100fecd04;  /* 0x100fecd00 */
    uint64_t t_cd04 = sub_100e744c0(a0, a1, a2, a3, a4, a5);  /* 0x100fecd04 */
    *(uint64_t *)(frame + 0x240) = (v11_ccd4 == 0x0 ? 1 : 0);  /* 0x100fecd10 */
    if ((v11_ccd4 == 0x0 ) goto L_100fed694;  /* 0x100fecd20 */
    goto L_100fecd24;  /* 0x100fecd20 */
    uint64_t v17_cda4 = (0x8db8ebd5 & ~ 0x7b90650c) << 0x1 - 0xf6288ed9 + 0x9afad032 | 0xe1478c45 & ~ (0x8db8ebd5 & ~ 0x7b90650c) << 0x1 - 0xf6288ed9 + 0x9afad032 ^ 0xe1478c45;  /* 0x100fecda4 */
    *(uint64_t *)(frame + 0x220) = (v17_cda4 > 0xb739a3e0 ? 1 : 0);  /* 0x100fecdb8 */
    if ((v17_cda4 > 0xb739a3e0 ) goto L_100fed3b0;  /* 0x100fecdcc */
    goto L_100fed050;  /* 0x100fecdcc */
    *(uint64_t *)(frame + 0x2a0) = 0x0;  /* 0x100fece2c */
    goto L_100fece48;  /* dispatch[0] */  /* 0x100fece44 */
    /* 0x100fece50: eon w16, w16, w17 */
    *(uint64_t *)(frame + 0x290) = ((0xfc280400 | ~ 0x74fca339) + 0x757ade27 & ~ 0x1cf83f7b < 0xa67a58fa ? 1 : 0);  /* 0x100fece80 */
    if (((0xfc280400 | ~ 0x74fca339) + 0x757ade27 & ~ 0x1cf83f7b < 0xa67a58fa ) goto L_100fecee0;  /* 0x100fece90 */
    goto L_100fece94;  /* 0x100fece90 */
    /* 0x100fece9c: eon w16, w16, w17 */
    *(uint64_t *)(frame + 0x290) = ((0xfc280400 | ~ 0x74fca339) + 0x757ade27 & ~ 0x1cf83f7b < 0xa67a58fa ? 1 : 0);  /* 0x100fececc */
    if (((0xfc280400 | ~ 0x74fca339) + 0x757ade27 & ~ 0x1cf83f7b < 0xa67a58fa ) goto L_100fecee0;  /* 0x100fecedc */
    goto L_100fece94;  /* 0x100fecedc */
    *(uint64_t *)(frame + 0x280) = (0x101e7ced8 < a1 ? 1 : 0);  /* 0x100fecee8 */
    if ((0x101e7ced8 < a1 ) goto L_100fecf08;  /* 0x100fecef8 */
    goto L_100fecefc;  /* 0x100fecef8 */
    goto L_100fecfd4;  /* 0x100fecf04 */
L_100fecf08:;
    goto L_100fecfd4;  /* 0x100fecf08 */
L_100fecf0c:;
    /* 0x100fecf54: umull x10, w10, w12 */
    *(uint64_t *)(frame + 0x320) = 0x0;  /* 0x100fecf6c */
    goto L_100fed744;  /* dispatch[0] */  /* 0x100fecf7c */
    *(uint64_t *)(frame + 0x300) = (dispatch_table_101e7cf68[0x0] == 0x0 ? 1 : 0);  /* 0x100fecf88 */
    if ((dispatch_table_101e7cf68[0x0] == 0x0 ) goto L_100fed694;  /* 0x100fecf98 */
    goto L_100fecf9c;  /* 0x100fecf98 */
    /* 0x100fecfa0: fmov d0, x20 */
    /* 0x100fecfa4: cnt v0.8b, v0.8b */
    /* 0x100fecfa8: uaddlv h0, v0.8b */
    /* 0x100fecfac: fmov w8, s0 */
    *(uint64_t *)(frame + 0x2c0) = ((dispatch_table_101e7cf88[(dispatch_table_101e7cf68[0x0] == 0x0 ? 1 : 0)]) < 0x2 ? 1 : 0);  /* 0x100fecfb8 */
    if (((dispatch_table_101e7cf88[(dispatch_table_101e7cf68[0x0] == 0x0 ? 1 : 0)]) < 0x2 ) goto L_100fecfcc;  /* 0x100fecfc8 */
    goto L_100fecdd0;  /* 0x100fecfc8 */
L_100fecfd4:;
    uint64_t v11_d028 = (0x84fd76bb | ~ 0x4a3fbf1f1c38a340) & 0x4a3fbf1f7f3aab44 + 0x9e9bbcef | ~ 0x9469c96 & (0x9469c96 | ~ (0x84fd76bb | ~ 0x4a3fbf1f1c38a340) & 0x4a3fbf1f7f3aab44 + 0x9e9bbcef);  /* 0x100fed028 */
    *(uint64_t *)(frame + 0x260) = (v11_d028 >= 0xb6514ff4 ? 1 : 0);  /* 0x100fed03c */
    if ((v11_d028 >= 0xb6514ff4 ) goto L_100fed988;  /* 0x100fed04c */
    goto L_100fed980;  /* 0x100fed04c */
L_100fed050:;
    uint64_t v17_d06c = (0xd2a89ec3 / 0xc308835a) + ((0xfc280400 | ~ 0x74fca339) + 0x757ade27 & ~ 0x1cf83f7b < 0xa67a58fa ? 1 : 0) - (0xd2a89ec3 / 0xc308835a) & ((0xfc280400 | ~ 0x74fca339) + 0x757ade27 & ~ 0x1cf83f7b < 0xa67a58fa ? 1 : 0);  /* 0x100fed06c */
    *(uint64_t *)(frame + 0x210) = ((v17_d06c + 0x28234aa9) | 0xfed15ee6 madd (v17_d06c + 0x28234aa9) & 0xfed15ee6 > 0xb01aa0d0 ? 1 : 0);  /* 0x100fed0a8 */
    goto *((v17_d06c + 0x28234aa9) & 0xfed15ee6);  /* unresolved indirect jump */  /* 0x100fed0b8 */
    *(uint64_t *)(frame + 0x200) = ((dispatch_table_101e7cf88[(dispatch_table_101e7cf68[0x0] == 0x0 ? 1 : 0)]) < 0x2 ? 1 : 0);  /* 0x100fed0c4 */
    goto *((v17_d06c + 0x28234aa9) & 0xfed15ee6);  /* unresolved indirect jump */  /* 0x100fed0d4 */
    *(uint64_t *)(frame + 0x1e0) = ((*(uint64_t *)((dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)]) + 0x8)) < a1 ? 1 : 0);  /* 0x100fed0e0 */
    goto *((v17_d06c + 0x28234aa9) & 0xfed15ee6);  /* unresolved indirect jump */  /* 0x100fed0f0 */
    goto L_100fed108;  /* 0x100fed0fc */
L_100fed100:;
L_100fed108:;
    uint64_t v21_d128 = (0x6459546b | ~ (0x84fd76bb | ~ 0x4a3fbf1f1c38a340) & 0x4a3fbf1f7f3aab44 + 0x9e9bbcef | ~ 0x9469c96) * (0x6459546b & ~ (0x84fd76bb | ~ 0x4a3fbf1f1c38a340) & 0x4a3fbf1f7f3aab44 + 0x9e9bbcef | ~ 0x9469c96);  /* 0x100fed128 */
    uint64_t v17_d134 = (0x6459546b | (0x84fd76bb | ~ 0x4a3fbf1f1c38a340) & 0x4a3fbf1f7f3aab44 + 0x9e9bbcef | ~ 0x9469c96) madd (0x6459546b & (0x84fd76bb | ~ 0x4a3fbf1f1c38a340) & 0x4a3fbf1f7f3aab44 + 0x9e9bbcef | ~ 0x9469c96);  /* 0x100fed134 */
    *(uint64_t *)(frame + 0x1c0) = ((v17_d134 | 0x15bf7ef7e) > 0x67b23bc ? 1 : 0);  /* 0x100fed150 */
    goto *(0x67b23bc);  /* unresolved indirect jump */  /* 0x100fed160 */
    *(uint64_t *)(frame + 0x1b0) = 0x1;  /* 0x100fed1ac */
    goto *(0xfc4bce6d);  /* unresolved indirect jump */  /* 0x100fed1bc */
    uint64_t v17_d1c4 = ((*(uint64_t *)((dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)]) + 0x8)) / a1 msub a1 & (a1 - 0x1) == (*(uint64_t *)(dispatch_table_101e7cf68[0x0] + 0x8)) & (a1 - 0x1) ? 1 : 0);  /* 0x100fed1c4 */
    *(uint64_t *)(frame + 0x1a0) = v17_d1c4;  /* 0x100fed1c8 */
    goto *(0x6459546b & (0x84fd76bb | ~ 0x4a3fbf1f1c38a340) & 0x4a3fbf1f7f3aab44 + 0x9e9bbcef | ~ 0x9469c96);  /* unresolved indirect jump */  /* 0x100fed1dc */
    uint64_t v17_d1e4 = *(uint64_t *)((dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)]) + (*(uint64_t *)((dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)]) + 0x8)) / a1 msub a1 & (a1 - 0x1));  /* 0x100fed1e4 */
    *(uint64_t *)(frame + 0x190) = (v17_d1e4 == 0x0 ? 1 : 0);  /* 0x100fed1f0 */
    goto *(0x6459546b & (0x84fd76bb | ~ 0x4a3fbf1f1c38a340) & 0x4a3fbf1f7f3aab44 + 0x9e9bbcef | ~ 0x9469c96);  /* unresolved indirect jump */  /* 0x100fed200 */
    uint64_t v21_d228 = (0x28cec7f5 / 0x7d3b96ac) & 0xd3b31394 & ~ (dispatch_table_101e7cfe8[((0xfc280400 | ~ 0x74fca339) + 0x757ade27 & ~ 0x1cf83f7b < 0xa67a58fa ? 1 : 0)]);  /* 0x100fed228 */
    uint64_t v17_d22c = (0x28cec7f5 / 0x7d3b96ac) & 0xd3b31394 | (dispatch_table_101e7cfe8[((0xfc280400 | ~ 0x74fca339) + 0x757ade27 & ~ 0x1cf83f7b < 0xa67a58fa ? 1 : 0)]);  /* 0x100fed22c */
    /* 0x100fed23c: umull x17, w17, w21 */
    *(uint64_t *)(frame + 0x170) = ((v17_d22c & ~ v21_d228) >> 0x3d > 0x93bc16a1 ? 1 : 0);  /* 0x100fed254 */
    goto *(0x93bc16a1);  /* unresolved indirect jump */  /* 0x100fed264 */
    *(uint64_t *)(0x93bc16a1 + (*(uint64_t *)((dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)]) + 0x8)) / a1 msub a1 & (a1 - 0x1)) = dispatch_table_101e7cf68[0x0];  /* 0x100fed268 */
    *(uint64_t *)(frame + 0x140) = ((*(uint64_t *)(dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)])) == 0x0 ? 1 : 0);  /* 0x100fed27c */
    if (((*(uint64_t *)(dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)])) == 0x0 ) goto L_100fed694;  /* 0x100fed290 */
    goto L_100fed358;  /* 0x100fed290 */
L_100fed294:;
    *(uint64_t *)(dispatch_table_101e7d0d8[((*(uint64_t *)(dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)])) == 0x0 ? 1 : 0)]) = *(uint64_t *)(*(uint64_t *)(dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)]));  /* 0x100fed2d4 */
    uint64_t v17_d2dc = *(uint64_t *)((*(uint64_t *)(a0)) + (*(uint64_t *)((dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)]) + 0x8)) / a1 msub a1 & (a1 - 0x1));  /* 0x100fed2dc */
    *(uint64_t *)(*(uint64_t *)(dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)])) = *(uint64_t *)(v17_d2dc);  /* 0x100fed2e8 */
    uint64_t v17_d2f0 = *(uint64_t *)((*(uint64_t *)(a0)) + (*(uint64_t *)((dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)]) + 0x8)) / a1 msub a1 & (a1 - 0x1));  /* 0x100fed2f0 */
    *(uint64_t *)(v17_d2f0) = *(uint64_t *)(dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)]);  /* 0x100fed2f4 */
    *(uint64_t *)(frame + 0x160) = ((0x5ffffbff & ~ 0x3dff8fd) < 0x6f5799e4 ? 1 : 0);  /* 0x100fed2f8 */
    goto *(0x6459546b & (0x84fd76bb | ~ 0x4a3fbf1f1c38a340) & 0x4a3fbf1f7f3aab44 + 0x9e9bbcef | ~ 0x9469c96);  /* unresolved indirect jump */  /* 0x100fed30c */
    *(uint64_t *)(dispatch_table_101e7d0d8[((*(uint64_t *)(dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)])) == 0x0 ? 1 : 0)]) = *(uint64_t *)(*(uint64_t *)(dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)]));  /* 0x100fed314 */
    uint64_t v17_d31c = *(uint64_t *)((*(uint64_t *)(a0)) + (*(uint64_t *)((dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)]) + 0x8)) / a1 msub a1 & (a1 - 0x1));  /* 0x100fed31c */
    *(uint64_t *)(*(uint64_t *)(dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)])) = *(uint64_t *)(v17_d31c);  /* 0x100fed324 */
    uint64_t v17_d32c = *(uint64_t *)((*(uint64_t *)(a0)) + (*(uint64_t *)((dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)]) + 0x8)) / a1 msub a1 & (a1 - 0x1));  /* 0x100fed32c */
    *(uint64_t *)(v17_d32c) = *(uint64_t *)(dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)]);  /* 0x100fed330 */
    goto L_100fed294;  /* 0x100fed334 */
L_100fed338:;
    uint64_t v11_d338 = *(uint64_t *)(dispatch_table_101e7d0d8[((*(uint64_t *)(dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)])) == 0x0 ? 1 : 0)]);  /* 0x100fed338 */
    *(uint64_t *)(frame + 0x140) = (v11_d338 == 0x0 ? 1 : 0);  /* 0x100fed344 */
    if ((v11_d338 == 0x0 ) goto L_100fed694;  /* 0x100fed354 */
    goto L_100fed358;  /* 0x100fed354 */
    uint64_t v10_d384 = (0x8db8ebd5 & ~ 0x7b90650c) << 0x1 - 0xf6288ed9 + 0x9afad032 | 0x101e7d008 & ~ (0x8db8ebd5 & ~ 0x7b90650c) << 0x1 - 0xf6288ed9 + 0x9afad032 ^ 0x101e7d008;  /* 0x100fed384 */
    *(uint64_t *)(frame + 0x220) = (v10_d384 > 0xb739a3e0 ? 1 : 0);  /* 0x100fed398 */
    if ((v10_d384 > 0xb739a3e0 ) goto L_100fed3b0;  /* 0x100fed3ac */
    goto L_100fed050;  /* 0x100fed3ac */
    goto L_100fed050;  /* 0x100fed3b4 */
L_100fed3b8:;
    uint64_t t_d3bc = (uint64_t)__Znwm(0x6459546b & (0x84fd76bb | ~ 0x4a3fbf1f1c38a340) & 0x4a3fbf1f7f3aab44 + 0x9e9bbcef | ~ 0x9469c96, 0x5f389b9e, 0x5b376176);  /* 0x100fed3bc */
    *(uint64_t *)(a0) = t_d3bc;  /* 0x100fed3c0 */
    uint64_t v9_d3f0 = (0xe5f72ad4 / 0x4f90b9f3) & ~ 0x60a53c17 - (0x60a53c17 & ~ (0xe5f72ad4 / 0x4f90b9f3)) | ~ 0xbfdf74ab * (0xe5f72ad4 / 0x4f90b9f3) & ~ 0x60a53c17 - (0x60a53c17 & ~ (0xe5f72ad4 / 0x4f90b9f3)) & ~ 0xbfdf74ab;  /* 0x100fed3f0 */
    uint64_t v8_d3fc = (0xe5f72ad4 / 0x4f90b9f3) & ~ 0x60a53c17 - (0x60a53c17 & ~ (0xe5f72ad4 / 0x4f90b9f3)) | 0xbfdf74ab madd (0xe5f72ad4 / 0x4f90b9f3) & ~ 0x60a53c17 - (0x60a53c17 & ~ (0xe5f72ad4 / 0x4f90b9f3)) & 0xbfdf74ab;  /* 0x100fed3fc */
    uint64_t t_d420 = (uint64_t)__Znwm(0x6459546b & (0x84fd76bb | ~ 0x4a3fbf1f1c38a340) & 0x4a3fbf1f7f3aab44 + 0x9e9bbcef | ~ 0x9469c96, 0x5f389b9e, 0x5b376176);  /* 0x100fed420 */
    *(uint64_t *)(a0) = t_d420;  /* 0x100fed428 */
    *(uint64_t *)(frame + 0x3a0) = ((v8_d3fc | 0x6f2df17) > 0x4f6e8371 ? 1 : 0);  /* 0x100fed42c */
    if (((v8_d3fc | 0x6f2df17) > 0x4f6e8371 ) goto L_100fed440;  /* 0x100fed43c */
    goto L_100fed3b8;  /* 0x100fed43c */
    uint64_t v8_d444 = ((dispatch_table_101e7d0d8[((*(uint64_t *)(dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)])) == 0x0 ? 1 : 0)]) == 0x0 ? 1 : 0);  /* 0x100fed444 */
    *(uint64_t *)(frame + 0x390) = v8_d444;  /* 0x100fed448 */
    goto *(dispatch_101e7cf18[v8_d444]);  /* table 101e7cf18, 64 entries; first: 0x100fed45c, 0x100fed5e8, 0x100fed890, 0x100fed880, 0x100fed5e8, 0x100fed880 ... */  /* 0x100fed458 */
    uint64_t v8_d4a4 = (0xdf504af028cbde06 & ~ 0x116619df) << 0x1 - 0xdf504af039adc7d9 & ~ (0xdf504af028cbde06 & ~ 0x116619df) << 0x1 - 0xdf504af039adc7d9 ^ 0x661eb7f4;  /* 0x100fed4a4 */
    *(uint64_t *)(frame + 0x380) = ((v8_d4a4 | 0xa3bfc3f5) == 0x99f69420 ? 1 : 0);  /* 0x100fed4c4 */
    if (((v8_d4a4 | 0xa3bfc3f5) == 0x99f69420 ) goto L_100fed880;  /* 0x100fed4d4 */
    goto L_100fed890;  /* 0x100fed4d4 */
    uint64_t v12_d4f8 = (dispatch_table_101e7cf28[((v8_d4a4 | 0xa3bfc3f5) == 0x99f69420 ? 1 : 0)]) & ~ 0x25d2d1a8 | (0x25d2d1a8 & ~ (dispatch_table_101e7cf28[((v8_d4a4 | 0xa3bfc3f5) == 0x99f69420 ? 1 : 0)]));  /* 0x100fed4f8 */
    uint64_t v13_d4fc = (dispatch_table_101e7cf28[((v8_d4a4 | 0xa3bfc3f5) == 0x99f69420 ? 1 : 0)]) & ~ 0xb7fec9c | (0xb7fec9c & ~ (dispatch_table_101e7cf28[((v8_d4a4 | 0xa3bfc3f5) == 0x99f69420 ? 1 : 0)]));  /* 0x100fed4fc */
    uint64_t v12_d530 = (v12_d4f8 ^ v13_d4fc) | 0xab46a79 | 0xdf504af039adc7d9 madd (v12_d4f8 ^ v13_d4fc) | 0xab46a79 & 0xdf504af039adc7d9 + 0xbc37595b;  /* 0x100fed530 */
    *(uint64_t *)(frame + 0x2f0) = (v12_d530 > 0xf007c8f7 ? 1 : 0);  /* 0x100fed544 */
    if ((v12_d530 > 0xf007c8f7 ) goto L_100fed5b4;  /* 0x100fed554 */
    goto L_100fed558;  /* 0x100fed554 */
L_100fed558:;
    /* 0x100fed580: umull x12, w12, w13 */
    *(uint64_t *)(*(uint64_t *)(a0) + v11_d338) = 0;  /* 0x100fed59c */
    *(uint64_t *)(frame + 0x2e0) = 0x1;  /* 0x100fed5a0 */
    goto L_100fed5c0;  /* dispatch[1] */  /* 0x100fed5b0 */
    *(uint64_t *)(*(uint64_t *)(a0) + v11_d338) = 0;  /* 0x100fed5b8 */
    goto L_100fed558;  /* 0x100fed5bc */
L_100fed5c0:;
    *(uint64_t *)(frame + 0x2d0) = ((v11_d338 & 0x1) + (v11_d338 | 0x1) == a1 ? 1 : 0);  /* 0x100fed5d4 */
    if (((v11_d338 & 0x1) + (v11_d338 | 0x1) == a1 ) goto L_100fecf0c;  /* 0x100fed5e4 */
    goto L_100fed4d8;  /* 0x100fed5e4 */
    *(uint64_t *)(frame + 0x350) = 0x0;  /* 0x100fed680 */
    goto L_100fed6b4;  /* dispatch[0] */  /* 0x100fed690 */
    return 0x2a42a48;  /* 0x100fed6b0 */
    uint64_t v16_d6f0 = (0x4fee6e00 & ~ 0x1becd2a1) | (0x1becd2a1 & ~ 0x4fee6e00) ^ (0x4fee6e00 & ~ 0xa274ce44) | (0xa274ce44 & ~ 0x4fee6e00) | ~ (0x1becd2a1 | ~ 0xa274ce44);  /* 0x100fed6f0 */
    *(uint64_t *)(frame + 0x740) = ((v16_d6f0 - 0xd5a6be85) | 0x132289fe madd (v16_d6f0 - 0xd5a6be85) & 0x132289fe | 0xbc62ddd8 >= 0xe16e6d87 ? 1 : 0);  /* 0x100fed730 */
    uint64_t v0_d738 = dispatch_table_101e7cf58[((v16_d6f0 - 0xd5a6be85) | 0x132289fe madd (v16_d6f0 - 0xd5a6be85) & 0x132289fe | 0xbc62ddd8 >= 0xe16e6d87 ? 1 : 0)];  /* 0x100fed738 */
    goto *(v0_d738);  /* unresolved indirect jump */  /* 0x100fed740 */
    uint64_t v10_d788 = (0x0 & ~ 0x6b35200f7d106540) | (0x6b35200f7d106540 & ~ 0x0) ^ (0x0 & ~ 0xe6f71a3c) | (0xe6f71a3c & ~ 0x0) | ~ (0x6b35200f7d106540 | ~ 0xe6f71a3c);  /* 0x100fed788 */
    *(uint64_t *)(frame + 0x710) = ((v10_d788 + 0xa4e13706) > 0x2c0f3dbe ? 1 : 0);  /* 0x100fed7a8 */
    if (((v10_d788 + 0xa4e13706) > 0x2c0f3dbe ) goto L_100fecf80;  /* 0x100fed7b8 */
    goto L_100fed744;  /* 0x100fed7b8 */
    uint64_t v10_d7f8 = 0x48a5042d & ~ (0xa166d1e1 & ~ 0xe94d0721 - 0xe992a8a1) + 0x64481e8b - (0xa166d1e1 & ~ 0xe94d0721 - 0xe992a8a1) & 0x64481e8b;  /* 0x100fed7f8 */
    uint64_t v11_d7fc = (0xa166d1e1 & ~ 0xe94d0721 - 0xe992a8a1) + 0x64481e8b - (0xa166d1e1 & ~ 0xe94d0721 - 0xe992a8a1) & 0x64481e8b & ~ 0x48a5042d;  /* 0x100fed7fc */
    uint64_t v11_d804 = (0xa166d1e1 & ~ 0xe94d0721 - 0xe992a8a1) + 0x64481e8b - (0xa166d1e1 & ~ 0xe94d0721 - 0xe992a8a1) & 0x64481e8b & 0x48a5042d;  /* 0x100fed804 */
    uint64_t v8_d808 = (0xa166d1e1 & ~ 0xe94d0721 - 0xe992a8a1) + 0x64481e8b - (0xa166d1e1 & ~ 0xe94d0721 - 0xe992a8a1) & 0x64481e8b | 0x48a5042d;  /* 0x100fed808 */
    *(uint64_t *)(frame + 0x4f0) = ((v8_d808 madd v11_d804) != 0xb973d3c9 ? 1 : 0);  /* 0x100fed820 */
    if (((v8_d808 madd v11_d804) != 0xb973d3c9 ) goto L_100fed838;  /* 0x100fed830 */
    goto L_100fed834;  /* 0x100fed830 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100fed834 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100fed868 */
    *(uint64_t *)(frame + 0x4e0) = 0x0;  /* 0x100fed86c */
    goto L_100fed694;  /* dispatch[0] */  /* 0x100fed87c */
    __ZdlPvm(dispatch_table_101e7d0d8[((*(uint64_t *)(dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)])) == 0x0 ? 1 : 0)], (*(uint64_t *)(a0 + 0x8)) << 0x3, 0x4fee6e00 & ~ 0xa274ce44);  /* 0x100fed88c */
    uint64_t v8_d8cc = (0x4997dca6 & ~ 0x7d4a631d) | ~ 0x7ddfffbf - 0xb9bad13a | 0xb7a418bb + (0x4997dca6 & ~ 0x7d4a631d) | ~ 0x7ddfffbf - 0xb9bad13a | 0xb7a418bb ^ 0xf65afbc3;  /* 0x100fed8cc */
    __ZdlPvm(dispatch_table_101e7d0d8[((*(uint64_t *)(dispatch_table_101e7d008[(v11_d028 >= 0xb6514ff4 ? 1 : 0)])) == 0x0 ? 1 : 0)], (*(uint64_t *)(a0 + 0x8)) << 0x3, 0x4fee6e00 & ~ 0xa274ce44);  /* 0x100fed8f0 */
    *(uint64_t *)(frame + 0x370) = ((v8_d8cc - (0x4997dca6 & ~ 0x7d4a631d) | ~ 0x7ddfffbf - 0xb9bad13a | 0xb7a418bb & ~ 0xf65afbc3) == 0x7b8a4f95 ? 1 : 0);  /* 0x100fed8f4 */
    uint64_t v8_d8fc = dispatch_table_101e7cf38[((v8_d8cc - (0x4997dca6 & ~ 0x7d4a631d) | ~ 0x7ddfffbf - 0xb9bad13a | 0xb7a418bb & ~ 0xf65afbc3) == 0x7b8a4f95 ? 1 : 0)];  /* 0x100fed8fc */
    goto *(v8_d8fc);  /* unresolved indirect jump */  /* 0x100fed904 */
    __ZdlPvm(a1, (*(uint64_t *)(a0 + 0x8)) << 0x3, 0x4fee6e00 & ~ 0xa274ce44);  /* 0x100fed914 */
    __ZdlPvm(a1, (*(uint64_t *)(a0 + 0x8)) << 0x3, 0x4fee6e00 & ~ 0xa274ce44);  /* 0x100fed968 */
    *(uint64_t *)(frame + 0x510) = ((0x6ea374be & ~ 0x48169ebe) | (0x48169ebe & ~ 0x6ea374be) * 0x67a73ec6 ^ 0xf1dca26d > 0x177bb460 ? 1 : 0);  /* 0x100fed96c */
    uint64_t v8_d974 = dispatch_table_101e7d108[((0x6ea374be & ~ 0x48169ebe) | (0x48169ebe & ~ 0x6ea374be) * 0x67a73ec6 ^ 0xf1dca26d > 0x177bb460 ? 1 : 0)];  /* 0x100fed974 */
    goto *(v8_d974);  /* unresolved indirect jump */  /* 0x100fed97c */
    *(uint64_t *)(*(uint64_t *)(a0) + 0x177bb460) = a0;  /* 0x100fed984 */
    uint64_t v11_d9b0 = (0x47bfb46a / 0xd28f9ea8) + 0xa2c1072e | (dispatch_table_101e7cf78[((v10_d788 + 0xa4e13706) > 0x2c0f3dbe ? 1 : 0)]) & ~ (0x47bfb46a / 0xd28f9ea8) + 0xa2c1072e ^ (dispatch_table_101e7cf78[((v10_d788 + 0xa4e13706) > 0x2c0f3dbe ? 1 : 0)]);  /* 0x100fed9b0 */
    *(uint64_t *)(*(uint64_t *)(a0) + 0x177bb460) = a0;  /* 0x100fed9d0 */
    *(uint64_t *)(frame + 0x650) = ((v11_d9b0 + 0x2f57ff82) > 0x310ed299 ? 1 : 0);  /* 0x100fed9dc */
    if (((v11_d9b0 + 0x2f57ff82) > 0x310ed299 ) goto L_100fecd08;  /* 0x100fed9ec */
    goto L_100fed980;  /* 0x100fed9ec */
}

// ---- 0x100fed9f0..0x100fedc68 (158 insns) ----
uint64_t sub_100fed9f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_dbf4;
    uint64_t t_dc48;
    uint64_t v8_dc2c;
L_100fed9f0:;
    *(uint64_t *)(frame + 0x74) = 0x101e7d138;  /* 0x100feda14 */
    /* 0x100feda64: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x70) = ((0x178d80223 | ~ 0xf5e12796) * 0x6d00290d >> 0x3d < 0x68b944ea ? 1 : 0);  /* 0x100feda88 */
    *(uint64_t *)(frame + 0x64) = 0x101e7d148;  /* 0x100feda8c */
    *(uint64_t *)(frame + 0x54) = 0x101e7d158;  /* 0x100fedaa0 */
    *(uint64_t *)(frame + 0x44) = 0x101e78c30;  /* 0x100fedaa4 */
    *(uint64_t *)(frame + 0x40) = 0x2f1;  /* 0x100fedaac */
    *(uint64_t *)(frame + 0x34) = 0x101e7d168;  /* 0x100fedab8 */
    *(uint64_t *)(frame + 0x24) = 0x101e7d178;  /* 0x100fedac4 */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100fedad8 */
    *(uint64_t *)(frame + 0x10) = 0x2ee;  /* 0x100fedae0 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fedae4 */
    *(uint64_t *)(frame + 0x0) = 0x2f2;  /* 0x100fedaec */
    if (((0x178d80223 | ~ 0xf5e12796) * 0x6d00290d >> 0x3d < 0x68b944ea ) goto L_100fedbfc;  /* 0x100fedaf4 */
    goto L_100fedbec;  /* 0x100fedaf4 */
    __ZdlPvm(a0, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x100fedb00 */
    *(uint64_t *)(frame + 0x30) = ((0x223e8df43 & ~ 0x5b3c5c1d) - (0x5b3c5c1d & ~ 0x223e8df43) != 0xf6b8498e ? 1 : 0);  /* 0x100fedb6c */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x100fedba4 */
    goto L_100fedb80;  /* dispatch[1] */  /* 0x100fedbb4 */
    return a0;  /* 0x100fedbcc */
    *(uint64_t *)(frame + 0x50) = (a0 == 0x0 ? 1 : 0);  /* 0x100fedbd8 */
    if ((a0 == 0x0 ) goto L_100fedb04;  /* 0x100fedbe8 */
    goto L_100fedaf8;  /* 0x100fedbe8 */
    uint64_t t_dbf4 = sub_100fedc68(a0, *(uint64_t *)(a0 + 0x10), a2, a3, a4, a5);  /* 0x100fedbf4 */
    *(uint64_t *)(a0) = 0;  /* 0x100fedbf8 */
    uint64_t v8_dc2c = (0xb7cda7b1 & ~ 0xffffffffc07afa79) | (0xffffffffc07afa79 & ~ 0xb7cda7b1) + 0xca213966 & ~ (0x65360f3 ^ (0xb7cda7b1 & ~ 0xffffffffc07afa79) | (0xffffffffc07afa79 & ~ 0xb7cda7b1) + 0xca213966);  /* 0x100fedc2c */
    uint64_t t_dc48 = sub_100fedc68(a0, *(uint64_t *)(a0 + 0x10), a2, a3, a4, a5);  /* 0x100fedc48 */
    *(uint64_t *)(a0) = 0;  /* 0x100fedc50 */
    *(uint64_t *)(frame + 0x60) = (v8_dc2c == 0x482a4dc2 ? 1 : 0);  /* 0x100fedc54 */
    if ((v8_dc2c == 0x482a4dc2 ) goto L_100fedbec;  /* 0x100fedc64 */
    goto L_100fedbd0;  /* 0x100fedc64 */
}

// ---- 0x100fedc68..0x100fee080 (262 insns) ----
uint64_t sub_100fedc68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t v15_e034;
    uint64_t v16_e020;
    uint64_t v17_e024;
    uint64_t v17_e030;
    uint64_t v8_de1c;
    uint64_t v8_df1c;
L_100fedc68:;
    *(uint64_t *)(frame + 0xc4) = 0x101e7d188;  /* 0x100fedc9c */
    *(uint64_t *)(frame + 0xc0) = (a1 == 0x0 ? 1 : 0);  /* 0x100fedcb0 */
    *(uint64_t *)(frame + 0xb4) = 0x101e7d198;  /* 0x100fedcb4 */
    *(uint64_t *)(frame + 0xa4) = 0x101e7d1a8;  /* 0x100fedcc8 */
    *(uint64_t *)(frame + 0x94) = 0x101e7d1b8;  /* 0x100fedccc */
    *(uint64_t *)(frame + 0x84) = 0x101e78c30;  /* 0x100fedcd8 */
    *(uint64_t *)(frame + 0x80) = 0x2fa;  /* 0x100fedce0 */
    *(uint64_t *)(frame + 0x74) = 0x101e7d1c8;  /* 0x100fedcec */
    *(uint64_t *)(frame + 0x64) = 0x101e7d1d8;  /* 0x100fedcf8 */
    *(uint64_t *)(frame + 0x54) = 0x101e7d1e8;  /* 0x100fedd04 */
    *(uint64_t *)(frame + 0x44) = 0x101e7d1f8;  /* 0x100fedd10 */
    *(uint64_t *)(frame + 0x34) = 0x101e7d208;  /* 0x100fedd1c */
    *(uint64_t *)(frame + 0x24) = 0x101e78c30;  /* 0x100fedd28 */
    *(uint64_t *)(frame + 0x20) = 0x2f7;  /* 0x100fedd38 */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100fedd44 */
    *(uint64_t *)(frame + 0x10) = 0x2fb;  /* 0x100fedd4c */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fedd60 */
    *(uint64_t *)(frame + 0x0) = 0x2fe;  /* 0x100fedd74 */
    if ((a1 == 0x0 ) goto L_100fedf80;  /* 0x100fedd7c */
    goto L_100fedd80;  /* 0x100fedd7c */
    *(uint64_t *)(frame + 0xb0) = ((0x1701a8f3 / 0xf4a6edd9) | 0xa64071ad - 0x49d6595c + 0xcc97686d == 0xb7bc99b0 ? 1 : 0);  /* 0x100feddc4 */
    if (((0x1701a8f3 / 0xf4a6edd9) | 0xa64071ad - 0x49d6595c + 0xcc97686d == 0xb7bc99b0 ) goto L_100fede58;  /* 0x100feddd4 */
    goto L_100feddd8;  /* 0x100feddd4 */
L_100feddd8:;
    uint64_t v8_de1c = (0x8008a62a & ~ 0x82412180) | (0x82412180 & ~ 0x8008a62a) ^ (0x8008a62a & ~ 0xfdf19d32) | (0xfdf19d32 & ~ 0x8008a62a) | ~ (0x82412180 | ~ 0xfdf19d32);  /* 0x100fede1c */
    *(uint64_t *)(frame + 0xa0) = ((v8_de1c & 0xc4433018) + (v8_de1c | 0xc4433018) > 0x69e9a93b ? 1 : 0);  /* 0x100fede44 */
    if (((v8_de1c & 0xc4433018) + (v8_de1c | 0xc4433018) > 0x69e9a93b ) goto L_100fede5c;  /* 0x100fede54 */
    goto L_100fede58;  /* 0x100fede54 */
    goto L_100feddd8;  /* 0x100fede58 */
L_100fede5c:;
    *(uint64_t *)(frame + 0x90) = (*(int8_t *)(a1 + 0x27)) ubfx 0x7;  /* 0x100fede60 */
    goto *(dispatch_101e7d1b8[(*(int8_t *)(a1 + 0x27)) ubfx 0x7]);  /* table 101e7d1b8, 64 entries; first: 0x100fede74, 0x100fedea0, 0x100fededc, 0x100fedee8, 0x100fedee8, 0x100fedf60 ... */  /* 0x100fede70 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x100fede8c */
    goto L_100fedee8;  /* dispatch[1] */  /* 0x100fede9c */
    __ZdlPvm(*(uint64_t *)(a1 + 0x10), (*(uint64_t *)(a1 + 0x20)) & 0x7fffffffffffffff, a2);  /* 0x100fedeac */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x100fedec8 */
    goto L_100fedee8;  /* dispatch[1] */  /* 0x100feded8 */
    __ZdlPvm(a1, 0x30, a2);  /* 0x100fedee4 */
    uint64_t v8_df1c = (0xa222b833 & ~ 0xc460fab5) | (0xc460fab5 & ~ 0xa222b833) ^ (0xa222b833 & ~ 0x9ed13074) | (0x9ed13074 & ~ 0xa222b833) | ~ (0xc460fab5 | ~ 0x9ed13074);  /* 0x100fedf1c */
    __ZdlPvm(a1, 0x30, a2);  /* 0x100fedf48 */
    *(uint64_t *)(frame + 0x60) = ((v8_df1c | 0xb1ab3f8) * 0x868aa255 != 0xc089c063 ? 1 : 0);  /* 0x100fedf4c */
    if (((v8_df1c | 0xb1ab3f8) * 0x868aa255 != 0xc089c063 ) goto L_100fedf60;  /* 0x100fedf5c */
    goto L_100fedee8;  /* 0x100fedf5c */
    *(uint64_t *)(frame + 0x50) = (x25 == 0x0 ? 1 : 0);  /* 0x100fedf68 */
    if ((x25 == 0x0 ) goto L_100fedf80;  /* 0x100fedf7c */
    goto L_100fedd80;  /* 0x100fedf7c */
    *(uint64_t *)(frame + 0x40) = ((0x30f0f3ed | ~ 0x301c69e0) & (0x301c69e0 | ~ 0x30f0f3ed) + 0x5c02b873 > 0x1e108204 ? 1 : 0);  /* 0x100fedfd8 */
    uint64_t v16_e020 = (0x9ea2a12c & ~ 0x83058a3e) | (0x83058a3e & ~ 0x9ea2a12c) ^ (0x9ea2a12c & ~ 0xcc1a7fba) | (0xcc1a7fba & ~ 0x9ea2a12c) & ~ 0x78a4c2a3;  /* 0x100fee020 */
    uint64_t v17_e024 = (0x9ea2a12c & ~ 0x83058a3e) | (0x83058a3e & ~ 0x9ea2a12c) ^ (0x9ea2a12c & ~ 0xcc1a7fba) | (0xcc1a7fba & ~ 0x9ea2a12c) | ~ 0x78a4c2a3;  /* 0x100fee024 */
    uint64_t v17_e030 = (0x9ea2a12c & ~ 0x83058a3e) | (0x83058a3e & ~ 0x9ea2a12c) ^ (0x9ea2a12c & ~ 0xcc1a7fba) | (0xcc1a7fba & ~ 0x9ea2a12c) & 0x78a4c2a3;  /* 0x100fee030 */
    uint64_t v15_e034 = (0x9ea2a12c & ~ 0x83058a3e) | (0x83058a3e & ~ 0x9ea2a12c) ^ (0x9ea2a12c & ~ 0xcc1a7fba) | (0xcc1a7fba & ~ 0x9ea2a12c) | 0x78a4c2a3;  /* 0x100fee034 */
    *(uint64_t *)(frame + 0x30) = ((v15_e034 madd v17_e030) + 0x655877bb ^ 0xb20ea13f > 0xa64c69ab ? 1 : 0);  /* 0x100fee04c */
    if (((v15_e034 madd v17_e030) + 0x655877bb ^ 0xb20ea13f > 0xa64c69ab ) goto L_100fedffc;  /* 0x100fee05c */
    goto L_100fee060;  /* 0x100fee05c */
    return 0x9ea2a12c & ~ 0xcc1a7fba;  /* 0x100fee07c */
}

// ---- 0x100fee080..0x100fee434 (237 insns) ----
uint64_t sub_100fee080(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_e410;
    uint64_t v10_e120;
    uint64_t v10_e210;
L_100fee080:;
    *(uint64_t *)(frame + 0xc4) = 0x101e7d218;  /* 0x100fee0b0 */
    /* 0x100fee104: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc0) = ((0x3a7d7635 & ~ 0x584b0010) | (0x584b0010 & ~ 0x3a7d7635) ^ 0xf14f95bc >> 0x3c < 0x22d699ec ? 1 : 0);  /* 0x100fee11c */
    uint64_t v10_e120 = dispatch_table_101e7d218[((0x3a7d7635 & ~ 0x584b0010) | (0x584b0010 & ~ 0x3a7d7635) ^ 0xf14f95bc >> 0x3c < 0x22d699ec ? 1 : 0)];  /* 0x100fee120 */
    *(uint64_t *)(frame + 0xb4) = 0x101e7d228;  /* 0x100fee134 */
    *(uint64_t *)(frame + 0xa4) = 0x101e7d238;  /* 0x100fee138 */
    *(uint64_t *)(frame + 0x94) = 0x101e7d248;  /* 0x100fee14c */
    *(uint64_t *)(frame + 0x84) = 0x101e7d258;  /* 0x100fee150 */
    *(uint64_t *)(frame + 0x74) = 0x101e7d268;  /* 0x100fee164 */
    *(uint64_t *)(frame + 0x64) = 0x101e7d278;  /* 0x100fee168 */
    *(uint64_t *)(frame + 0x54) = 0x101e7d288;  /* 0x100fee17c */
    *(uint64_t *)(frame + 0x44) = 0x101e7d298;  /* 0x100fee180 */
    *(uint64_t *)(frame + 0x34) = 0x101e78c30;  /* 0x100fee18c */
    *(uint64_t *)(frame + 0x30) = 0x30c;  /* 0x100fee194 */
    *(uint64_t *)(frame + 0x24) = 0x101e78c30;  /* 0x100fee198 */
    *(uint64_t *)(frame + 0x20) = 0x303;  /* 0x100fee1a0 */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100fee1b4 */
    *(uint64_t *)(frame + 0x10) = 0x306;  /* 0x100fee1bc */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100fee1c0 */
    *(uint64_t *)(frame + 0x0) = 0x309;  /* 0x100fee1c8 */
    goto *(v10_e120);  /* unresolved indirect jump */  /* 0x100fee1d0 */
    uint64_t v10_e210 = ((0xee79aec9 & ~ 0x10037f81) + (0x2e0998df | ~ (0xee79aec9 & ~ 0x10037f81)) madd 0xd6bd886c & 0xc4123a67 < 0x599cb815 ? 1 : 0);  /* 0x100fee210 */
    *(uint64_t *)(frame + 0xb0) = v10_e210;  /* 0x100fee218 */
    goto *(dispatch_101e7d228[v10_e210]);  /* table 101e7d228, 64 entries; first: 0x100fee22c, 0x100fee1d4, 0x100fee258, 0x100fee33c, 0x100fee2b8, 0x100fee2ac ... */  /* 0x100fee228 */
    *(uint64_t *)(frame + 0xa0) = (x20 == 0x0 ? 1 : 0);  /* 0x100fee244 */
    if ((x20 == 0x0 ) goto L_100fee33c;  /* 0x100fee254 */
    goto L_100fee258;  /* 0x100fee254 */
    *(uint64_t *)(frame + 0x90) = ((0x4ea675df & ~ 0xf9f4f382) | ~ 0xfff6f7df > 0xad63f523 ? 1 : 0);  /* 0x100fee298 */
    if (((0x4ea675df & ~ 0xf9f4f382) | ~ 0xfff6f7df > 0xad63f523 ) goto L_100fee2ac;  /* 0x100fee2a8 */
    goto L_100fee2b8;  /* 0x100fee2a8 */
    __ZdlPvm(x20, 0x840, a2);  /* 0x100fee2b4 */
    __ZdlPvm(x20, 0x840, a2);  /* 0x100fee304 */
    *(uint64_t *)(frame + 0x80) = ((0xdddfbeff & ~ 0x8e750682) << 0x1 - 0x53aab87d ^ 0xf1b68b33 > 0xafbd8e8b ? 1 : 0);  /* 0x100fee308 */
    if (((0xdddfbeff & ~ 0x8e750682) << 0x1 - 0x53aab87d ^ 0xf1b68b33 > 0xafbd8e8b ) goto L_100fee31c;  /* 0x100fee318 */
    goto L_100fee2b8;  /* 0x100fee318 */
    *(uint64_t *)(frame + 0x70) = (x24 == 0x0 ? 1 : 0);  /* 0x100fee324 */
    if ((x24 == 0x0 ) goto L_100fee33c;  /* 0x100fee338 */
    goto L_100fee258;  /* 0x100fee338 */
    /* 0x100fee384: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x100fee39c */
    goto L_100fee3b0;  /* dispatch[0] */  /* 0x100fee3ac */
    *(uint64_t *)(a0) = 0;  /* 0x100fee3b4 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x100fee3b8 */
    goto *(0x8008ee3b00fee3ec);  /* unresolved indirect jump */  /* 0x100fee3c8 */
    *(uint64_t *)(a0) = 0;  /* 0x100fee3cc */
    *(uint64_t *)(a0) = 0;  /* 0x100fee3d4 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x100fee3d8 */
    goto *(0x8008ee3b00fee3ec);  /* unresolved indirect jump */  /* 0x100fee3e8 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x100fee3f4 */
    goto L_100fee414;  /* dispatch[1] */  /* 0x100fee404 */
    uint64_t t_e410 = (uint64_t)__ZdlPvm(0, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x100fee410 */
    return a0;  /* 0x100fee430 */
}

// ---- 0x100fee434..0x100fefe14 (1656 insns) ----
uint64_t sub_100fee434(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x610];
    uint64_t t_e774;
    uint64_t t_e7d0;
    uint64_t v10_f050;
    uint64_t v11_ec84;
    uint64_t v11_ed64;
    uint64_t v12_f9e0;
    uint64_t v13_ef20;
    uint64_t v13_ef30;
    uint64_t v13_f008;
    uint64_t v13_fc54;
    uint64_t v13_fc7c;
    uint64_t v14_ed0c;
    uint64_t v15_f0c0;
    uint64_t v15_f710;
    uint64_t v15_f918;
    uint64_t v16_f230;
    uint64_t v16_f378;
    uint64_t v17_f000;
    uint64_t v17_f124;
    uint64_t v17_f484;
    uint64_t v17_f53c;
    uint64_t v17_f55c;
    uint64_t v17_fa74;
    uint64_t v17_fb2c;
    uint64_t v17_fbb4;
    uint64_t v17_fbf8;
    uint64_t v17_fd04;
    uint64_t v17_fd4c;
    uint64_t v17_fd58;
    uint64_t v2_f1e8;
    uint64_t v2_f28c;
    uint64_t v2_f400;
    uint64_t v2_f470;
    uint64_t v2_f508;
    uint64_t v2_f67c;
    uint64_t v2_f758;
    uint64_t v2_f79c;
    uint64_t v2_fbf4;
    uint64_t v2_fc20;
    uint64_t v3_ee0c;
    uint64_t v3_f4ec;
    uint64_t v3_fe08;
    uint64_t v4_f1c8;
    uint64_t v4_f534;
    uint64_t v5_ef04;
    uint64_t v5_f36c;
    uint64_t v5_f5f8;
    uint64_t v5_f818;
L_100fee434:;
    *(uint64_t *)(frame + 0xc8) = 0x101e7d2a8;  /* 0x100fee468 */
    *(uint64_t *)(frame + 0xc4) = 0x0;  /* 0x100fee4e8 */
    *(uint64_t *)(frame + 0xb8) = 0x101e7d2b8;  /* 0x100fee4f8 */
    *(uint64_t *)(frame + 0xa8) = 0x101e7d2c8;  /* 0x100fee504 */
    *(uint64_t *)(frame + 0x98) = 0x101e7d2d8;  /* 0x100fee510 */
    *(uint64_t *)(frame + 0x88) = 0x101e7d2e8;  /* 0x100fee51c */
    *(uint64_t *)(frame + 0x78) = 0x101e78c30;  /* 0x100fee528 */
    *(uint64_t *)(frame + 0x74) = 0x315;  /* 0x100fee530 */
    *(uint64_t *)(frame + 0x68) = 0x101e7d2f8;  /* 0x100fee53c */
    *(uint64_t *)(frame + 0x58) = 0x101e7d308;  /* 0x100fee548 */
    *(uint64_t *)(frame + 0x48) = 0x101e78c30;  /* 0x100fee54c */
    *(uint64_t *)(frame + 0x44) = 0x310;  /* 0x100fee554 */
    *(uint64_t *)(frame + 0x38) = 0x101e78c30;  /* 0x100fee558 */
    *(uint64_t *)(frame + 0x34) = 0x313;  /* 0x100fee560 */
    *(uint64_t *)(frame + 0x28) = 0x101e78c30;  /* 0x100fee564 */
    *(uint64_t *)(frame + 0x24) = 0x316;  /* 0x100fee56c */
    goto L_100fee760;  /* dispatch[0] */  /* 0x100fee574 */
    *(uint64_t *)(frame + 0xa4) = (x22 == 0x0 ? 1 : 0);  /* 0x100fee580 */
    if ((x22 == 0x0 ) goto L_100fee674;  /* 0x100fee590 */
    goto L_100fee594;  /* 0x100fee590 */
    /* 0x100fee5cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x94) = 0x0;  /* 0x100fee5f8 */
    goto L_100fee618;  /* dispatch[0] */  /* 0x100fee608 */
    __ZdlPvm(x22, 0x840, a2);  /* 0x100fee614 */
    __ZdlPvm(x22, 0x840, a2);  /* 0x100fee65c */
    *(uint64_t *)(frame + 0x84) = 0x0;  /* 0x100fee660 */
    goto L_100fee674;  /* dispatch[0] */  /* 0x100fee670 */
    /* 0x100fee698: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x64) = 0x0;  /* 0x100fee6d4 */
    goto L_100fee6e8;  /* dispatch[0] */  /* 0x100fee6e4 */
    *(uint64_t *)(frame + 0x54) = ((0xfd0fdbdf & ~ 0xf90fdbcd) - 0xe0d4399d madd 0x9fe0ee22 > 0xb1baf286 ? 1 : 0);  /* 0x100fee72c */
    if (((0xfd0fdbdf & ~ 0xf90fdbcd) - 0xe0d4399d madd 0x9fe0ee22 > 0xb1baf286 ) goto L_100fee740;  /* 0x100fee73c */
    goto L_100fee6e8;  /* 0x100fee73c */
    return x19;  /* 0x100fee75c */
    uint64_t t_e774 = sub_100fee7f0(0x9512aa95, 0x98381a22, a2, a3, a4, a5);  /* 0x100fee774 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100fee778 */
    uint64_t t_e7d0 = sub_100fee7f0(0x9512aa95, 0x98381a22, a2, a3, a4, a5);  /* 0x100fee7d0 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100fee7d8 */
    *(uint64_t *)(frame + 0xb4) = 0x0;  /* 0x100fee7dc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x10)) + 0x0));  /* unresolved indirect jump */  /* 0x100fee7ec */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x4d0) = 0x101e7d318;  /* 0x100fee804 */
    *(uint64_t *)(frame + 0x554) = 0;  /* 0x100fee808 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x4c0) = 0x101e7d328;  /* 0x100fee81c */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x4b0) = 0x101e7d338;  /* 0x100fee830 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x4a0) = 0x101e7d348;  /* 0x100fee834 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x490) = 0x101e7d358;  /* 0x100fee848 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x480) = 0x101e78c30;  /* 0x100fee84c */
    *(uint64_t *)(frame + 0x504) = 0x324;  /* 0x100fee854 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x470) = 0x101e7d368;  /* 0x100fee860 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x460) = 0x101e7d378;  /* 0x100fee86c */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x450) = 0x101e7d388;  /* 0x100fee878 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x440) = 0x101e78c30;  /* 0x100fee87c */
    *(uint64_t *)(frame + 0x4c4) = 0x324;  /* 0x100fee880 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x430) = 0x101e7d398;  /* 0x100fee88c */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x420) = 0x101e7d3a8;  /* 0x100fee898 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x410) = 0x101e78c30;  /* 0x100fee89c */
    *(uint64_t *)(frame + 0x494) = 0x327;  /* 0x100fee8a4 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x400) = 0x101e7d3b8;  /* 0x100fee8b0 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x3f0) = 0x101e7d3c8;  /* 0x100fee8bc */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x3e0) = 0x101e7d3d8;  /* 0x100fee8c8 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x3d0) = 0x101e7d3e8;  /* 0x100fee8d4 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x3c0) = 0x101e7d3f8;  /* 0x100fee8e0 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x3b0) = 0x101e7d408;  /* 0x100fee8ec */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x3a0) = 0x101e7d418;  /* 0x100fee8f8 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x390) = 0x101e7d428;  /* 0x100fee904 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x380) = 0x101e7d438;  /* 0x100fee910 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x370) = 0x101e7d448;  /* 0x100fee91c */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x360) = 0x101e7d458;  /* 0x100fee928 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x350) = 0x101e78c30;  /* 0x100fee92c */
    *(uint64_t *)(frame + 0x3d4) = 0x335;  /* 0x100fee934 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x340) = 0x101e7d468;  /* 0x100fee940 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x330) = 0x101e78c30;  /* 0x100fee944 */
    *(uint64_t *)(frame + 0x3b4) = 0x335;  /* 0x100fee950 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x320) = 0x101e7d478;  /* 0x100fee954 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x310) = 0x101e7d488;  /* 0x100fee968 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x300) = 0x101e7d498;  /* 0x100fee96c */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x2f0) = 0x101e7d4a8;  /* 0x100fee980 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x2e0) = 0x101e7d4b8;  /* 0x100fee984 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x2d0) = 0x101e7d4c8;  /* 0x100fee998 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x2c0) = 0x101e7d4d8;  /* 0x100fee99c */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x2b0) = 0x101e7d4e8;  /* 0x100fee9b0 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x2a0) = 0x101e7d4f8;  /* 0x100fee9b4 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x290) = 0x101e78c30;  /* 0x100fee9b8 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x280) = 0x101e7d508;  /* 0x100fee9c8 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x270) = 0x101e7d518;  /* 0x100fee9d4 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x260) = 0x101e7d528;  /* 0x100fee9e0 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x250) = 0x101e7d538;  /* 0x100fee9ec */
    *(uint64_t *)(frame + 0x314) = 0x345;  /* 0x100fee9f8 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x240) = 0x101e7d548;  /* 0x100fee9fc */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x230) = 0x101e78c30;  /* 0x100feea00 */
    *(uint64_t *)(frame + 0x2b4) = 0x345;  /* 0x100feea04 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x220) = 0x101e7d558;  /* 0x100feea10 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x210) = 0x101e7d568;  /* 0x100feea1c */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x200) = 0x101e7d578;  /* 0x100feea28 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x1f0) = 0x101e78c30;  /* 0x100feea2c */
    *(uint64_t *)(frame + 0x274) = 0x349;  /* 0x100feea34 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x1e0) = 0x101e7d588;  /* 0x100feea40 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x1d0) = 0x101e7d598;  /* 0x100feea4c */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x1c0) = 0x101e7d5a8;  /* 0x100feea58 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x1b0) = 0x101e7d5b8;  /* 0x100feea64 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x1a0) = 0x101e7d5c8;  /* 0x100feea70 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x190) = 0x101e7d5d8;  /* 0x100feea7c */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x180) = 0x101e7d5e8;  /* 0x100feea88 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x170) = 0x101e7d5f8;  /* 0x100feea94 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x160) = 0x101e78c30;  /* 0x100feea98 */
    *(uint64_t *)(frame + 0x1e4) = 0x356;  /* 0x100feeaa0 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x150) = 0x101e7d608;  /* 0x100feeaac */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x140) = 0x101e7d618;  /* 0x100feeab8 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x130) = 0x101e7d628;  /* 0x100feeac4 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x120) = 0x101e78c30;  /* 0x100feeac8 */
    *(uint64_t *)(frame + 0x1a4) = 0x356;  /* 0x100feeacc */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x110) = 0x101e7d638;  /* 0x100feead8 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x100) = 0x101e7d648;  /* 0x100feeae4 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0xf0) = 0x101e7d658;  /* 0x100feeaf0 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0xe0) = 0x101e7d668;  /* 0x100feeafc */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0xd0) = 0x101e7d678;  /* 0x100feeb08 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0xc0) = 0x101e78c30;  /* 0x100feeb0c */
    *(uint64_t *)(frame + 0x144) = 0x35c;  /* 0x100feeb14 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0xb0) = 0x101e78c30;  /* 0x100feeb18 */
    *(uint64_t *)(frame + 0x134) = 0x31b;  /* 0x100feeb20 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0xa0) = 0x101e78c30;  /* 0x100feeb24 */
    *(uint64_t *)(frame + 0x124) = 0x31e;  /* 0x100feeb2c */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x90) = 0x101e78c30;  /* 0x100feeb30 */
    *(uint64_t *)(frame + 0x114) = 0x321;  /* 0x100feeb38 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x80) = 0x101e78c30;  /* 0x100feeb3c */
    *(uint64_t *)(frame + 0x104) = 0x325;  /* 0x100feeb44 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x70) = 0x101e78c30;  /* 0x100feeb48 */
    *(uint64_t *)(frame + 0xf4) = 0x328;  /* 0x100feeb50 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x60) = 0x101e78c30;  /* 0x100feeb54 */
    *(uint64_t *)(frame + 0xe4) = 0x32b;  /* 0x100feeb5c */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x50) = 0x101e78c30;  /* 0x100feeb60 */
    *(uint64_t *)(frame + 0xd4) = 0x32e;  /* 0x100feeb68 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x40) = 0x101e78c30;  /* 0x100feeb6c */
    *(uint64_t *)(frame + 0xc4) = 0x331;  /* 0x100feeb74 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x30) = 0x101e78c30;  /* 0x100feeb78 */
    *(uint64_t *)(frame + 0xb4) = 0x337;  /* 0x100feeb80 */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x20) = 0x101e78c30;  /* 0x100feeb84 */
    *(uint64_t *)(frame + 0xa4) = 0x33a;  /* 0x100feeb8c */
    *(uint64_t *)((frame + 0x0) + 0x88 + 0x10) = 0x101e78c30;  /* 0x100feeb90 */
    *(uint64_t *)(frame + 0x94) = 0x33d;  /* 0x100feeb98 */
    *(uint64_t *)((frame + 0x0) + 0x88) = 0x101e78c30;  /* 0x100feeb9c */
    *(uint64_t *)(frame + 0x84) = 0x340;  /* 0x100feeba4 */
    *(uint64_t *)(frame + 0x78) = 0x101e78c30;  /* 0x100feeba8 */
    *(uint64_t *)(frame + 0x74) = 0x343;  /* 0x100feebb0 */
    *(uint64_t *)(frame + 0x68) = 0x101e78c30;  /* 0x100feebb4 */
    *(uint64_t *)(frame + 0x64) = 0x346;  /* 0x100feebbc */
    *(uint64_t *)(frame + 0x58) = 0x101e78c30;  /* 0x100feebc0 */
    *(uint64_t *)(frame + 0x54) = 0x34a;  /* 0x100feebc8 */
    *(uint64_t *)(frame + 0x48) = 0x101e78c30;  /* 0x100feebcc */
    *(uint64_t *)(frame + 0x44) = 0x34d;  /* 0x100feebd4 */
    *(uint64_t *)(frame + 0x38) = 0x101e78c30;  /* 0x100feebd8 */
    *(uint64_t *)(frame + 0x34) = 0x350;  /* 0x100feebe0 */
    *(uint64_t *)(frame + 0x28) = 0x101e78c30;  /* 0x100feebe4 */
    *(uint64_t *)(frame + 0x24) = 0x354;  /* 0x100feebec */
    *(uint64_t *)(frame + 0x18) = 0x101e78c30;  /* 0x100feebf0 */
    *(uint64_t *)(frame + 0x14) = 0x357;  /* 0x100feebf8 */
    *(uint64_t *)(frame + 0x8) = 0x101e78c30;  /* 0x100feebfc */
    *(uint64_t *)(frame + 0x4) = 0x35a;  /* 0x100feec04 */
    goto *(0x8008b5c100feec10);  /* unresolved indirect jump */  /* 0x100feec0c */
    *(uint64_t *)(frame + 0x544) = 0x1;  /* 0x100feec50 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x4c0)) + 0x1));  /* unresolved indirect jump */  /* 0x100feec60 */
    /* 0x100feec64: fmov d0, x10 */
    /* 0x100feec68: cnt v0.8b, v0.8b */
    /* 0x100feec6c: uaddlv h0, v0.8b */
    /* 0x100feec70: fmov w13, s0 */
    *(uint64_t *)(frame + 0x534) = ((*(uint64_t *)((frame + 0x0) + 0x88 + 0x4c0)) < 0x2 ? 1 : 0);  /* 0x100feec7c */
    uint64_t v11_ec84 = *(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x4b0)) + ((*(uint64_t *)((frame + 0x0) + 0x88 + 0x4c0)) < 0x2 ? 1 : 0));  /* 0x100feec84 */
    goto *(v11_ec84);  /* unresolved indirect jump */  /* 0x100feec8c */
    /* 0x100feecb0: umull x14, w14, w15 */
    *(uint64_t *)(frame + 0x4f4) = 0x1;  /* 0x100feecd4 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x470)) + 0x1));  /* unresolved indirect jump */  /* 0x100feece4 */
    *(uint64_t *)(frame + 0x4e4) = 0;  /* 0x100feece8 */
    goto *(*(uint64_t *)(*(uint64_t *)((frame + 0x0) + 0x88 + 0x460)));  /* unresolved indirect jump */  /* 0x100feecf8 */
    *(uint64_t *)(frame + 0x4d4) = ((*(uint64_t *)(0x98381a22 + 0x8)) < (*(uint64_t *)(t_e7d0 + 0x8)) ? 1 : 0);  /* 0x100feed04 */
    uint64_t v14_ed0c = *(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x450)) + ((*(uint64_t *)(0x98381a22 + 0x8)) < (*(uint64_t *)(t_e7d0 + 0x8)) ? 1 : 0));  /* 0x100feed0c */
    goto *(v14_ed0c);  /* unresolved indirect jump */  /* 0x100feed14 */
    goto L_100fef98c;  /* 0x100feed20 */
L_100feed24:;
    uint64_t v11_ed64 = (0xef1da6f8 & ~ 0x1f82d5ab - 0x1dfbd1a4b) + (0xef1da6f8 & ~ 0x1f82d5ab - 0x1dfbd1a4b) ^ 0xfdd053d8 - (0xef1da6f8 & ~ 0x1f82d5ab - 0x1dfbd1a4b) & ~ 0xfdd053d8;  /* 0x100feed64 */
    /* 0x100feed70: umull x11, w11, w14 */
    *(uint64_t *)(frame + 0x524) = ((v11_ed64 >> 0x3f) != 0x6f6b1da8 ? 1 : 0);  /* 0x100feed88 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x4a0)) + ((v11_ed64 >> 0x3f) != 0x6f6b1da8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100feed98 */
    *(uint64_t *)(frame + 0x424) = ((0x11b266b8 | ~ 0x8de28006542a0b11) & ~ (0x8de28006542a0b11 & ~ 0xee4d9947) != 0x880a3af1 ? 1 : 0);  /* 0x100feee04 */
    uint64_t v3_ee0c = *(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x3a0)) + ((0x11b266b8 | ~ 0x8de28006542a0b11) & ~ (0x8de28006542a0b11 & ~ 0xee4d9947) != 0x880a3af1 ? 1 : 0));  /* 0x100feee0c */
    goto *(v3_ee0c);  /* unresolved indirect jump */  /* 0x100feee14 */
    /* 0x100feee60: umull x17, w16, w17 */
    *(uint64_t *)(frame + 0x234) = 0x0;  /* 0x100feee8c */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x1b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100feee9c */
    *(uint64_t *)(frame + 0x224) = ((0xb82999de77a7dfe | ~ 0x4b07cf70) & ~ (0xb82999de77a7dfe & ~ 0x4b07cf70) != 0x48ee60b5 ? 1 : 0);  /* 0x100feeefc */
    uint64_t v5_ef04 = *(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x1a0)) + ((0xb82999de77a7dfe | ~ 0x4b07cf70) & ~ (0xb82999de77a7dfe & ~ 0x4b07cf70) != 0x48ee60b5 ? 1 : 0));  /* 0x100feef04 */
    goto *(v5_ef04);  /* unresolved indirect jump */  /* 0x100feef0c */
    *(uint64_t *)(frame + 0x214) = ((*(uint64_t *)((frame + 0x0) + 0x88 + 0x4c0)) < 0x2 ? 1 : 0);  /* 0x100feef18 */
    uint64_t v13_ef20 = *(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x190)) + ((*(uint64_t *)((frame + 0x0) + 0x88 + 0x4c0)) < 0x2 ? 1 : 0));  /* 0x100feef20 */
    goto *(v13_ef20);  /* unresolved indirect jump */  /* 0x100feef28 */
    uint64_t v13_ef30 = ((*(uint64_t *)((0xef1da6f8 & ~ 0x1f82d5ab - 0x1dfbd1a4b) & ~ 0xfdd053d8 + 0x8)) < (*(uint64_t *)(t_e7d0 + 0x8)) ? 1 : 0);  /* 0x100feef30 */
    *(uint64_t *)(frame + 0x1d4) = v13_ef30;  /* 0x100feef34 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x150)) + v13_ef30));  /* unresolved indirect jump */  /* 0x100feef48 */
    *(uint64_t *)(frame + 0x1c4) = 0x1;  /* 0x100feefb8 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x140)) + 0x1));  /* unresolved indirect jump */  /* 0x100feefc8 */
    uint64_t v17_f000 = ((0xc832dc73 / 0xfb5d8352) | 0x79576ce1 & ~ 0xb58a76a3 | ~ (0xc832dc73 / 0xfb5d8352) | 0x79576ce1 | 0xb58a76a3 == 0x2b6bb22 ? 1 : 0);  /* 0x100fef000 */
    uint64_t v13_f008 = (*(uint64_t *)((0xef1da6f8 & ~ 0x1f82d5ab - 0x1dfbd1a4b) & ~ 0xfdd053d8 + 0x8)) / (*(uint64_t *)(t_e7d0 + 0x8)) msub (*(uint64_t *)(t_e7d0 + 0x8));  /* 0x100fef008 */
    *(uint64_t *)(frame + 0x1b4) = v17_f000;  /* 0x100fef00c */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x130)) + v17_f000));  /* unresolved indirect jump */  /* 0x100fef01c */
    *(uint64_t *)(frame + 0x204) = 0;  /* 0x100fef038 */
    goto *(*(uint64_t *)(*(uint64_t *)((frame + 0x0) + 0x88 + 0x180)));  /* unresolved indirect jump */  /* 0x100fef048 */
    uint64_t v10_f050 = ((*(uint64_t *)(*(uint64_t *)((frame + 0x0) + 0x88 + 0x180))) == (*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x4a0)) + ((v11_ed64 >> 0x3f) != 0x6f6b1da8 ? 1 : 0))) ? 1 : 0);  /* 0x100fef050 */
    *(uint64_t *)(frame + 0x174) = v10_f050;  /* 0x100fef054 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0xf0)) + v10_f050));  /* unresolved indirect jump */  /* 0x100fef068 */
    uint64_t v15_f0c0 = (0x39717752 / 0x82d4779b) | 0x1a49244b madd (0x39717752 / 0x82d4779b) & 0x1a49244b + (0xa97cb6e6 | ~ (0x39717752 / 0x82d4779b) | 0x1a49244b madd (0x39717752 / 0x82d4779b) & 0x1a49244b);  /* 0x100fef0c0 */
    *(uint64_t *)(frame + 0x164) = ((v15_f0c0 + 0x1) | 0x90c14160 != 0x2afd14d2 ? 1 : 0);  /* 0x100fef0e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0xe0)) + ((v15_f0c0 + 0x1) | 0x90c14160 != 0x2afd14d2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fef0f4 */
    uint64_t v17_f124 = ((*(uint32_t *)(0x46 + 0x59c)) | (*(uint32_t *)(a6 + 0x5a0)) + 0x4913a72a - 0xf62cba25 * 0x4e63b244 < 0x1992a763 ? 1 : 0);  /* 0x100fef124 */
    *(uint64_t *)(frame + 0x354) = v17_f124;  /* 0x100fef12c */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x2d0)) + v17_f124));  /* unresolved indirect jump */  /* 0x100fef13c */
    *(uint64_t *)(frame + 0x304) = ((0xe4fc962cf7f53bea & ~ 0xe4fc962cf3f4322a) < 0x28142d43 ? 1 : 0);  /* 0x100fef1c0 */
    uint64_t v4_f1c8 = *(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x280)) + ((0xe4fc962cf7f53bea & ~ 0xe4fc962cf3f4322a) < 0x28142d43 ? 1 : 0));  /* 0x100fef1c8 */
    goto *(v4_f1c8);  /* unresolved indirect jump */  /* 0x100fef1d0 */
    *(uint64_t *)(frame + 0x434) = ((*(uint64_t *)(0x98381a22 + 0x8)) == (t_e7d0 + 0x10) ? 1 : 0);  /* 0x100fef1e0 */
    uint64_t v2_f1e8 = *(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x3b0)) + ((*(uint64_t *)(0x98381a22 + 0x8)) == (t_e7d0 + 0x10) ? 1 : 0));  /* 0x100fef1e8 */
    goto *(v2_f1e8);  /* unresolved indirect jump */  /* 0x100fef1f0 */
    uint64_t v16_f230 = (0x2f28bb1a & ~ 0xd3eae10c) | (0xd3eae10c & ~ 0x2f28bb1a) ^ (0x2f28bb1a & ~ 0xa9ca5759) | (0xa9ca5759 & ~ 0x2f28bb1a) | ~ (0xd3eae10c | ~ 0xa9ca5759);  /* 0x100fef230 */
    *(uint64_t *)(frame + 0x394) = ((v16_f230 | 0xea9e28d3) madd (v16_f230 & 0xea9e28d3) + 0x5258edf7 & ~ 0x77402481 < 0x96737c7f ? 1 : 0);  /* 0x100fef284 */
    uint64_t v2_f28c = *(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x310)) + ((v16_f230 | 0xea9e28d3) madd (v16_f230 & 0xea9e28d3) + 0x5258edf7 & ~ 0x77402481 < 0x96737c7f ? 1 : 0));  /* 0x100fef28c */
    goto *(v2_f28c);  /* unresolved indirect jump */  /* 0x100fef294 */
    /* 0x100fef2c0: umull x16, w16, w17 */
    *(uint64_t *)(frame + 0x384) = 0x1;  /* 0x100fef2e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x300)) + 0x1));  /* unresolved indirect jump */  /* 0x100fef2f8 */
    *(uint64_t *)(frame + 0x374) = ((*(uint64_t *)(0x98381a22)) == 0x0 ? 1 : 0);  /* 0x100fef304 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x2f0)) + ((*(uint64_t *)(0x98381a22)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fef314 */
    uint64_t v5_f36c = (0xf05d6f0e | ~ 0xe4734777 + 0xe4734777) madd 0x85feee01 & 0x9018947b | ~ 0xecd74731 * (0xf05d6f0e | ~ 0xe4734777 + 0xe4734777) madd 0x85feee01 & 0x9018947b & ~ 0xecd74731;  /* 0x100fef36c */
    uint64_t v16_f378 = (0xf05d6f0e | ~ 0xe4734777 + 0xe4734777) madd 0x85feee01 & 0x9018947b | 0xecd74731 madd (0xf05d6f0e | ~ 0xe4734777 + 0xe4734777) madd 0x85feee01 & 0x9018947b & 0xecd74731;  /* 0x100fef378 */
    *(uint64_t *)(frame + 0x364) = (v16_f378 == 0xde829b0 ? 1 : 0);  /* 0x100fef38c */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x2e0)) + (v16_f378 == 0xde829b0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fef3a4 */
    *(uint64_t *)(frame + 0x354) = 0x0;  /* 0x100fef3dc */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x2d0)) + 0x0));  /* unresolved indirect jump */  /* 0x100fef3ec */
    *(uint64_t *)(frame + 0x344) = ((*(uint64_t *)(*(uint64_t *)((frame + 0x0) + 0x88 + 0x180))) < 0x2 ? 1 : 0);  /* 0x100fef3f8 */
    uint64_t v2_f400 = *(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x2c0)) + ((*(uint64_t *)(*(uint64_t *)((frame + 0x0) + 0x88 + 0x180))) < 0x2 ? 1 : 0));  /* 0x100fef400 */
    goto *(v2_f400);  /* unresolved indirect jump */  /* 0x100fef408 */
    /* 0x100fef444: umull x17, w17, w2 */
    *(uint64_t *)(frame + 0x334) = ((0x291cde38 & ~ 0x79c7e9de - 0x79f8161e) >> 0x3e * 0x7b78cad2 > 0x13ba6ef6 ? 1 : 0);  /* 0x100fef468 */
    uint64_t v2_f470 = *(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x2b0)) + ((0x291cde38 & ~ 0x79c7e9de - 0x79f8161e) >> 0x3e * 0x7b78cad2 > 0x13ba6ef6 ? 1 : 0));  /* 0x100fef470 */
    goto *(v2_f470);  /* unresolved indirect jump */  /* 0x100fef478 */
    uint64_t v17_f484 = ((*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0xe0)) + ((v15_f0c0 + 0x1) | 0x90c14160 != 0x2afd14d2 ? 1 : 0))) == 0x0 ? 1 : 0);  /* 0x100fef484 */
    *(uint64_t *)(frame + 0x244) = v17_f484;  /* 0x100fef488 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x1c0)) + v17_f484));  /* unresolved indirect jump */  /* 0x100fef498 */
    *(uint64_t *)(frame + 0x294) = ((0x4374999a / 0x8d7d28a9) ^ 0x69861672 | 0x86414108 + 0x9c09d50a > 0x7ceba25c ? 1 : 0);  /* 0x100fef4e4 */
    uint64_t v3_f4ec = *(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x210)) + ((0x4374999a / 0x8d7d28a9) ^ 0x69861672 | 0x86414108 + 0x9c09d50a > 0x7ceba25c ? 1 : 0));  /* 0x100fef4ec */
    goto *(v3_f4ec);  /* unresolved indirect jump */  /* 0x100fef4f4 */
    *(uint64_t *)(frame + 0x284) = ((*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x1c0)) + v17_f484)) == 0x235729cb ? 1 : 0);  /* 0x100fef500 */
    uint64_t v2_f508 = *(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x200)) + ((*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x1c0)) + v17_f484)) == 0x235729cb ? 1 : 0));  /* 0x100fef508 */
    goto *(v2_f508);  /* unresolved indirect jump */  /* 0x100fef510 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0xe0)) + ((v15_f0c0 + 0x1) | 0x90c14160 != 0x2afd14d2 ? 1 : 0)) + 0x235729cb) = 0;  /* 0x100fef514 */
    goto L_100fef8bc;  /* 0x100fef518 */
L_100fef51c:;
    uint64_t v4_f534 = ((*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x1c0)) + v17_f484)) == 0x235729cb ? 1 : 0) & ~ (0x7f94a2c9 / 0xb66dc7f6);  /* 0x100fef534 */
    uint64_t v17_f53c = (0x7f94a2c9 / 0xb66dc7f6) & ~ ((*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x1c0)) + v17_f484)) == 0x235729cb ? 1 : 0);  /* 0x100fef53c */
    /* 0x100fef558: eon w17, w17, w14 */
    uint64_t v17_f55c = (v4_f534 & ~ v17_f53c) | ~ v2_f508 | ~ (v2_f508 | ~ (v4_f534 & ~ v17_f53c)) + (t_e7d0 + 0x10) & ~ (v4_f534 & ~ v17_f53c) | ~ v2_f508 | ~ (v2_f508 | ~ (v4_f534 & ~ v17_f53c));  /* 0x100fef55c */
    *(uint64_t *)(frame + 0x484) = (v17_f55c == 0xc9655337 ? 1 : 0);  /* 0x100fef570 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x400)) + (v17_f55c == 0xc9655337 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fef580 */
L_100fef584:;
    *(uint64_t *)(frame + 0x474) = ((0xf7d3cfa680d8b0 | v3_f4ec) madd (0xf7d3cfa680d8b0 & v3_f4ec) != 0xd7c1cc47 ? 1 : 0);  /* 0x100fef5f0 */
    uint64_t v5_f5f8 = *(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x3f0)) + ((0xf7d3cfa680d8b0 | v3_f4ec) madd (0xf7d3cfa680d8b0 & v3_f4ec) != 0xd7c1cc47 ? 1 : 0));  /* 0x100fef5f8 */
    goto *(v5_f5f8);  /* unresolved indirect jump */  /* 0x100fef600 */
    goto L_100fef584;  /* 0x100fef604 */
L_100fef608:;
    *(uint64_t *)(frame + 0x464) = ((*(uint64_t *)(0x32e0ffa)) == 0x98381a22 ? 1 : 0);  /* 0x100fef610 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x3e0)) + ((*(uint64_t *)(0x32e0ffa)) == 0x98381a22 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fef620 */
    /* 0x100fef65c: umull x17, w17, w2 */
    *(uint64_t *)(frame + 0x454) = ((0x9ad28ec3 / 0x4785fd36) | 0xade2a016 >> 0x3f != 0xd9a35c50 ? 1 : 0);  /* 0x100fef674 */
    uint64_t v2_f67c = *(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0x3d0)) + ((0x9ad28ec3 / 0x4785fd36) | 0xade2a016 >> 0x3f != 0xd9a35c50 ? 1 : 0));  /* 0x100fef67c */
    goto *(v2_f67c);  /* unresolved indirect jump */  /* 0x100fef684 */
    *(uint64_t *)(frame + 0x2d4) = 0;  /* 0x100fef698 */
    goto *(*(uint64_t *)(*(uint64_t *)((frame + 0x0) + 0x88 + 0x250)));  /* unresolved indirect jump */  /* 0x100fef6a8 */
    *(uint64_t *)(*(uint64_t *)(t_e7d0) + *(uint64_t *)(*(uint64_t *)((frame + 0x0) + 0x88 + 0x180))) = 0x32e0ffa;  /* 0x100fef6b0 */
    *(uint64_t *)(*(uint64_t *)(t_e7d0) + *(uint64_t *)(*(uint64_t *)((frame + 0x0) + 0x88 + 0x180))) = 0x32e0ffa;  /* 0x100fef6fc */
    *(uint64_t *)(frame + 0x154) = ((0x94421571 / 0xb84f76a3) - 0x235729cb - 0x80da62d1 + 0x235729cb | 0xc48b8955 ^ 0x43f2a461 > 0x42d8fda0 ? 1 : 0);  /* 0x100fef708 */
    uint64_t v15_f710 = *(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x88 + 0xd0)) + ((0x94421571 / 0xb84f76a3) - 0x235729cb - 0x80da62d1 + 0x235729cb | 0xc48b8955 ^ 0x43f2a461 > 0x42d8fda0 ? 1 : 0));  /* 0x100fef710 */
    goto *(v15_f710);  /* unresolved indirect jump */  /* 0x100fef718 */
    *(uint64_t *)(0x32e0ffa) = *(uint64_t *)(0x98381a22);  /* 0x100fef71c */
    *(uint64_t *)(0x98381a22) = 0;  /* 0x100fef720 */
    *(uint64_t *)(t_e7d0 + 0x18) = (*(uint64_t *)(t_e7d0 + 0x18)) - 0x1;  /* 0x100fef72c */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x0 + 0x10)) + 0x0)) = 0x98381a22;  /* 0x100fef730 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x0 + 0x10)) + 0x0)) + 0x8) = 0xe46c2c98;  /* 0x100fef730 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x0 + 0x10)) + 0x0)) + 0x10) = 0x1;  /* 0x100fef738 */
    return t_e7d0;  /* 0x100fef744 */
L_100fef748:;
    *(uint64_t *)(frame + 0x404) = ((*(uint64_t *)(*(uint64_t *)((frame + 0x0) + 0x88 + 0x180))) < 0x2 ? 1 : 0);  /* 0x100fef750 */
    uint64_t v2_f758 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x380)) + ((*(uint64_t *)(*(uint64_t *)((frame + 0x0) + 0x88 + 0x180))) < 0x2 ? 1 : 0));  /* 0x100fef758 */
    goto *(v2_f758);  /* unresolved indirect jump */  /* 0x100fef760 */
    *(uint64_t *)(frame + 0x3c4) = ((*(uint64_t *)(0x98381a22)) < 0x80da62d1 ? 1 : 0);  /* 0x100fef76c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x340)) + ((*(uint64_t *)(0x98381a22)) < 0x80da62d1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fef780 */
    *(uint64_t *)(frame + 0x3a4) = ((*(uint64_t *)(0x98381a22)) / 0x80da62d1 msub 0x80da62d1 == 0x235729cb ? 1 : 0);  /* 0x100fef794 */
    uint64_t v2_f79c = *(uint64_t *)((*(uint64_t *)(0x1 + 0x320)) + ((*(uint64_t *)(0x98381a22)) / 0x80da62d1 msub 0x80da62d1 == 0x235729cb ? 1 : 0));  /* 0x100fef79c */
    goto *(v2_f79c);  /* unresolved indirect jump */  /* 0x100fef7a4 */
    *(uint64_t *)(frame + 0x3f4) = ((0xaf9ea94c & ~ 0x10d3f0cd5) | (0x10d3f0cd5 & ~ 0xaf9ea94c) == 0x34d58ee2 ? 1 : 0);  /* 0x100fef810 */
    uint64_t v5_f818 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x370)) + ((0xaf9ea94c & ~ 0x10d3f0cd5) | (0x10d3f0cd5 & ~ 0xaf9ea94c) == 0x34d58ee2 ? 1 : 0));  /* 0x100fef818 */
    goto *(v5_f818);  /* unresolved indirect jump */  /* 0x100fef820 */
    *(uint64_t *)(frame + 0x194) = 0;  /* 0x100fef824 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x1 + 0x110)));  /* unresolved indirect jump */  /* 0x100fef834 */
    *(uint64_t *)(frame + 0x184) = 0x1;  /* 0x100fef88c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + 0x1));  /* unresolved indirect jump */  /* 0x100fef89c */
    *(uint64_t *)(frame + 0x3a4) = (v5_f818 == 0x235729cb ? 1 : 0);  /* 0x100fef8a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x320)) + (v5_f818 == 0x235729cb ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fef8b8 */
L_100fef8bc:;
    uint64_t v15_f918 = ((0xdbb4ffed & ~ 0x4a8463ec) + (0xdbb4ffed & ~ 0x4a8463ec) & 0xe0ce7998 - 0xe0ce7998 - 0x865ed6c4 * 0xbbb698c > 0x75d11b25 ? 1 : 0);  /* 0x100fef918 */
    *(uint64_t *)(frame + 0x264) = v15_f918;  /* 0x100fef91c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x1e0)) + v15_f918));  /* unresolved indirect jump */  /* 0x100fef92c */
    /* 0x100fef958: umull x11, w11, w14 */
    *(uint64_t *)(frame + 0x514) = ((0xc04aec05 / 0x9c4c1487) ^ 0x95f4434a >> 0x3d == 0xe005b8e6 ? 1 : 0);  /* 0x100fef978 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x490)) + ((0xc04aec05 / 0x9c4c1487) ^ 0x95f4434a >> 0x3d == 0xe005b8e6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fef988 */
L_100fef98c:;
    uint64_t v12_f9e0 = (0xf6ae3f97 & ~ 0x9e5781b9) << 0x1 - 0x68f9be2e + (0xf6ae3f97 & ~ 0x9e5781b9) << 0x1 - 0x68f9be2e ^ 0xf6478079 - (0xf6ae3f97 & ~ 0x9e5781b9) << 0x1 - 0x68f9be2e & ~ 0xf6478079;  /* 0x100fef9e0 */
    *(uint64_t *)(frame + 0x4b4) = ((v12_f9e0 ^ 0xe53a0a81) * 0x533bd0d7 < 0xddc07ff3 ? 1 : 0);  /* 0x100fefa0c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x430)) + ((v12_f9e0 ^ 0xe53a0a81) * 0x533bd0d7 < 0xddc07ff3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fefa1c */
    *(uint64_t *)(frame + 0x4a4) = 0;  /* 0x100fefa28 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x1 + 0x420)));  /* unresolved indirect jump */  /* 0x100fefa38 */
    uint64_t v17_fa74 = (0x550c814f | ~ (0x7deded7f | ~ 0xd71e934f)) | 0xcfad69b9 | 0xd6a72b72 & ~ (0x550c814f | ~ (0x7deded7f | ~ 0xd71e934f)) | 0xcfad69b9 ^ 0xd6a72b72;  /* 0x100fefa74 */
    *(uint64_t *)(frame + 0x444) = (v17_fa74 > 0xd9fe1d6c ? 1 : 0);  /* 0x100fefa88 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x3c0)) + (v17_fa74 > 0xd9fe1d6c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fefa98 */
    *(uint64_t *)(frame + 0x2e4) = (0xd6a72b72 < (*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + 0x1)) ? 1 : 0);  /* 0x100fefaa4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x260)) + (0xd6a72b72 < (*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + 0x1)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fefab8 */
    /* 0x100fefae0: umull x16, w16, w17 */
    *(uint64_t *)(frame + 0x2a4) = 0x1;  /* 0x100fefaf8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x220)) + 0x1));  /* unresolved indirect jump */  /* 0x100fefb08 */
    uint64_t v17_fb2c = (*(uint64_t *)((*(uint64_t *)(0x1 + 0x220)) + 0x1) + 0xf2237d15) + 0x4081cdf3 - (*(uint64_t *)((*(uint64_t *)(t_e7d0)) + (*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + 0x1)) - 0x1 & 0x32e0ffa));  /* 0x100fefb2c */
    /* 0x100fefb3c: umull x17, w17, w2 */
    *(uint64_t *)(frame + 0x2c4) = ((v17_fb2c >> 0x1) >> 0x3d == 0xec1b09e0 ? 1 : 0);  /* 0x100fefb5c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x240)) + ((v17_fb2c >> 0x1) >> 0x3d == 0xec1b09e0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fefb6c */
    uint64_t v17_fbb4 = ((0x1 & ~ 0xf589a131) | (0xf589a131 & ~ 0x1) ^ (0x1 & ~ 0x2a875f84) | (0x2a875f84 & ~ 0x1) | 0xdfc8a7ae != 0x4b383029 ? 1 : 0);  /* 0x100fefbb4 */
    *(uint64_t *)(frame + 0x254) = v17_fbb4;  /* 0x100fefbbc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x1d0)) + v17_fbb4));  /* unresolved indirect jump */  /* 0x100fefbcc */
    uint64_t v2_fbf4 = (0x1 & ~ 0x2a875f84) + 0x42ef0414 & (*(uint64_t *)((*(uint64_t *)(t_e7d0)) + (*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + 0x1)) - 0x1 & 0x32e0ffa));  /* 0x100fefbf4 */
    uint64_t v17_fbf8 = (0x1 & ~ 0x2a875f84) + 0x42ef0414 | (*(uint64_t *)((*(uint64_t *)(t_e7d0)) + (*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + 0x1)) - 0x1 & 0x32e0ffa));  /* 0x100fefbf8 */
    uint64_t v2_fc20 = (0x1 & (*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + 0x1)) - 0x1) | ~ (*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + 0x1)) | ~ 0x1;  /* 0x100fefc20 */
    *(uint64_t *)(frame + 0x324) = ((v2_fbf4 + v17_fbf8) < 0xf88f07db ? 1 : 0);  /* 0x100fefc24 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x2a0)) + ((v2_fbf4 + v17_fbf8) < 0xf88f07db ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fefc34 */
    uint64_t v13_fc54 = (0x4eca7e81 | ~ 0xfbe2b1cf + 0xfbe2b1cf) - (0x1 & ~ 0x2a875f84) - (*(uint64_t *)((*(uint64_t *)(t_e7d0)) + (*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + 0x1)) - 0x1 & 0x32e0ffa));  /* 0x100fefc54 */
    /* 0x100fefc68: umull x13, w13, w17 */
    uint64_t v13_fc7c = (v13_fc54 + (0x1 & ~ 0x2a875f84)) + 0x1 >> 0x3c & ~ v2_fc20 << 0x1 - (v13_fc54 + (0x1 & ~ 0x2a875f84)) + 0x1 >> 0x3c ^ v2_fc20;  /* 0x100fefc7c */
    *(uint64_t *)(frame + 0x1f4) = (v13_fc7c != 0x9d033c04 ? 1 : 0);  /* 0x100fefca0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x170)) + (v13_fc7c != 0x9d033c04 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fefcb0 */
    /* 0x100fefcd0: umull x17, w17, w4 */
    uint64_t v17_fd04 = ((v2_fc20 | ~ 0x0 + 0x0) + 0x1 | ~ (0x1 & ~ 0x2a875f84) | ~ (v2_fc20 | ~ 0x0 + 0x0) + 0x1 | (0x1 & ~ 0x2a875f84) < 0x94b79600 ? 1 : 0);  /* 0x100fefd04 */
    *(uint64_t *)(frame + 0x2f4) = v17_fd04;  /* 0x100fefd08 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x270)) + v17_fd04));  /* unresolved indirect jump */  /* 0x100fefd18 */
    uint64_t v17_fd4c = (0xcbbcef & ~ v2_fc20) << 0x1 - (0xcbbcef ^ v2_fc20) | ~ (0x1 & ~ 0x2a875f84) | ~ (0x1 & ~ 0x2a875f84) | ~ (0xcbbcef & ~ v2_fc20) << 0x1 - (0xcbbcef ^ v2_fc20);  /* 0x100fefd4c */
    uint64_t v17_fd58 = (v17_fd4c | (*(uint64_t *)((*(uint64_t *)(0x1 + 0x270)) + v17_fd04))) & ~ (v17_fd4c ^ (*(uint64_t *)((*(uint64_t *)(0x1 + 0x270)) + v17_fd04)));  /* 0x100fefd58 */
    *(uint64_t *)(frame + 0x3e4) = (v17_fd58 < 0xabfe3548 ? 1 : 0);  /* 0x100fefd74 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x360)) + (v17_fd58 < 0xabfe3548 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fefd84 */
    /* 0x100fefde4: umull x16, w16, w17 */
    *(uint64_t *)(frame + 0x414) = ((0x9098f7b43379da8 | v2_fc20) madd (0x9098f7b43379da8 & v2_fc20) ^ 0x4c3ef03f >> 0x3d < 0x824f4c9 ? 1 : 0);  /* 0x100fefe00 */
    uint64_t v3_fe08 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x390)) + ((0x9098f7b43379da8 | v2_fc20) madd (0x9098f7b43379da8 & v2_fc20) ^ 0x4c3ef03f >> 0x3d < 0x824f4c9 ? 1 : 0));  /* 0x100fefe08 */
    goto *(v3_fe08);  /* unresolved indirect jump */  /* 0x100fefe10 */
}

// ---- 0x100fefe14..0x100ff1034 (1160 insns) ----
uint64_t sub_100fefe14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x710];
    uint64_t t_4d4;
    uint64_t t_dd4;
    uint64_t t_e4c;
    uint64_t v10_ac4;
    uint64_t v11_1dc;
    uint64_t v11_84c;
    uint64_t v11_858;
    uint64_t v11_a08;
    uint64_t v11_d34;
    uint64_t v11_e94;
    uint64_t v11_ea4;
    uint64_t v12_1cc;
    uint64_t v12_fd8;
    uint64_t v14_75c;
    uint64_t v14_e8c;
    uint64_t v15_e90;
    uint64_t v8_23c;
    uint64_t v8_d3c;
    uint64_t v8_e1c;
    uint64_t v9_3d4;
    uint64_t v9_4b0;
    uint64_t v9_d9c;
L_100fefe14:;
    *(uint64_t *)(frame + 0x3e0) = 0x101e7d688;  /* 0x100fefe4c */
    *(uint64_t *)(frame + 0x3dc) = 0x1;  /* 0x100fefea8 */
    *(uint64_t *)(frame + 0x3d0) = 0x101e7d698;  /* 0x100fefeb4 */
    *(uint64_t *)(frame + 0x3c0) = 0x101e7d6a8;  /* 0x100fefec0 */
    *(uint64_t *)(frame + 0x3b0) = 0x101e7d6b8;  /* 0x100fefecc */
    *(uint64_t *)(frame + 0x3a0) = 0x101e7d6c8;  /* 0x100fefed8 */
    *(uint64_t *)(frame + 0x390) = 0x101e7d6d8;  /* 0x100fefee4 */
    *(uint64_t *)(frame + 0x380) = 0x101e7d6e8;  /* 0x100fefef0 */
    *(uint64_t *)(frame + 0x370) = 0x101e7d6f8;  /* 0x100fefefc */
    *(uint64_t *)(frame + 0x360) = 0x101e78c30;  /* 0x100feff08 */
    *(uint64_t *)(frame + 0x35c) = 0x37f;  /* 0x100feff10 */
    *(uint64_t *)(frame + 0x350) = 0x101e7d708;  /* 0x100feff1c */
    *(uint64_t *)(frame + 0x340) = 0x101e7d718;  /* 0x100feff28 */
    *(uint64_t *)(frame + 0x330) = 0x101e7d728;  /* 0x100feff34 */
    *(uint64_t *)(frame + 0x320) = 0x101e7d738;  /* 0x100feff40 */
    *(uint64_t *)(frame + 0x310) = 0x101e7d748;  /* 0x100feff4c */
    *(uint64_t *)(frame + 0x300) = 0x101e78c30;  /* 0x100feff50 */
    *(uint64_t *)(frame + 0x2fc) = 0x37f;  /* 0x100feff5c */
    *(uint64_t *)(frame + 0x2f0) = 0x101e7d758;  /* 0x100feff60 */
    *(uint64_t *)(frame + 0x2e0) = 0x101e7d768;  /* 0x100feff74 */
    *(uint64_t *)(frame + 0x2d0) = 0x101e7d778;  /* 0x100feff78 */
    *(uint64_t *)(frame + 0x2c0) = 0x101e7d788;  /* 0x100feff8c */
    *(uint64_t *)(frame + 0x2b0) = 0x101e7d798;  /* 0x100feff90 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e7d7a8;  /* 0x100feffa4 */
    *(uint64_t *)(frame + 0x290) = 0x101e7d7b8;  /* 0x100feffa8 */
    *(uint64_t *)(frame + 0x280) = 0x101e7d7c8;  /* 0x100feffb4 */
    *(uint64_t *)(frame + 0x270) = 0x101e78c30;  /* 0x100feffb8 */
    *(uint64_t *)(frame + 0x26c) = 0x388;  /* 0x100feffc0 */
    *(uint64_t *)(frame + 0x260) = 0x101e7d7d8;  /* 0x100feffd4 */
    *(uint64_t *)(frame + 0x250) = 0x101e7d7e8;  /* 0x100feffd8 */
    *(uint64_t *)(frame + 0x240) = 0x101e7d7f8;  /* 0x100feffec */
    *(uint64_t *)(frame + 0x230) = 0x101e7d808;  /* 0x100fefff0 */
    *(uint64_t *)(frame + 0x220) = 0x101e7d818;  /* 0x100ff0004 */
    *(uint64_t *)(frame + 0x210) = 0x101e7d828;  /* 0x100ff0008 */
    *(uint64_t *)(frame + 0x200) = 0x101e78c30;  /* 0x100ff000c */
    *(uint64_t *)(frame + 0x1fc) = 0x395;  /* 0x100ff0018 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e7d838;  /* 0x100ff0024 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e7d848;  /* 0x100ff0030 */
    *(uint64_t *)(frame + 0x1d0) = 0x101e7d858;  /* 0x100ff003c */
    *(uint64_t *)(frame + 0x1c0) = 0x101e7d868;  /* 0x100ff0048 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e7d878;  /* 0x100ff0054 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e78c30;  /* 0x100ff0060 */
    *(uint64_t *)(frame + 0x19c) = 0x395;  /* 0x100ff0074 */
    *(uint64_t *)(frame + 0x190) = 0x101e7d888;  /* 0x100ff0080 */
    *(uint64_t *)(frame + 0x180) = 0x101e7d898;  /* 0x100ff008c */
    *(uint64_t *)(frame + 0x170) = 0x101e7d8a8;  /* 0x100ff0098 */
    *(uint64_t *)(frame + 0x160) = 0x101e7d8b8;  /* 0x100ff00a4 */
    *(uint64_t *)(frame + 0x150) = 0x101e7d8c8;  /* 0x100ff00b0 */
    *(uint64_t *)(frame + 0x140) = 0x101e7d8d8;  /* 0x100ff00bc */
    *(uint64_t *)(frame + 0x130) = 0x101e7d8e8;  /* 0x100ff00c8 */
    *(uint64_t *)(frame + 0x120) = 0x101e78c30;  /* 0x100ff00cc */
    *(uint64_t *)(frame + 0x11c) = 0x39d;  /* 0x100ff00d4 */
    *(uint64_t *)(frame + 0x110) = 0x101e7d8f8;  /* 0x100ff00e0 */
    *(uint64_t *)(frame + 0x100) = 0x101e7d908;  /* 0x100ff00ec */
    *(uint64_t *)(frame + 0xf0) = 0x101e78c30;  /* 0x100ff00f0 */
    *(uint64_t *)(frame + 0xec) = 0x371;  /* 0x100ff00f8 */
    *(uint64_t *)(frame + 0xe0) = 0x101e78c30;  /* 0x100ff00fc */
    *(uint64_t *)(frame + 0xdc) = 0x374;  /* 0x100ff0104 */
    *(uint64_t *)(frame + 0xd0) = 0x101e78c30;  /* 0x100ff0108 */
    *(uint64_t *)(frame + 0xcc) = 0x377;  /* 0x100ff0110 */
    *(uint64_t *)(frame + 0xc0) = 0x101e78c30;  /* 0x100ff0114 */
    *(uint64_t *)(frame + 0xbc) = 0x37a;  /* 0x100ff011c */
    *(uint64_t *)(frame + 0xb0) = 0x101e78c30;  /* 0x100ff0120 */
    *(uint64_t *)(frame + 0xac) = 0x37d;  /* 0x100ff0128 */
    *(uint64_t *)(frame + 0xa0) = 0x101e78c30;  /* 0x100ff012c */
    *(uint64_t *)(frame + 0x9c) = 0x380;  /* 0x100ff0134 */
    *(uint64_t *)(frame + 0x90) = 0x101e78c30;  /* 0x100ff0138 */
    *(uint64_t *)(frame + 0x8c) = 0x383;  /* 0x100ff0140 */
    *(uint64_t *)(frame + 0x80) = 0x101e78c30;  /* 0x100ff0144 */
    *(uint64_t *)(frame + 0x7c) = 0x386;  /* 0x100ff014c */
    *(uint64_t *)(frame + 0x70) = 0x101e78c30;  /* 0x100ff0150 */
    *(uint64_t *)(frame + 0x6c) = 0x389;  /* 0x100ff0158 */
    *(uint64_t *)(frame + 0x60) = 0x101e78c30;  /* 0x100ff015c */
    *(uint64_t *)(frame + 0x5c) = 0x38c;  /* 0x100ff0164 */
    *(uint64_t *)(frame + 0x50) = 0x101e78c30;  /* 0x100ff0168 */
    *(uint64_t *)(frame + 0x4c) = 0x390;  /* 0x100ff0170 */
    *(uint64_t *)(frame + 0x40) = 0x101e78c30;  /* 0x100ff0174 */
    *(uint64_t *)(frame + 0x3c) = 0x393;  /* 0x100ff017c */
    *(uint64_t *)(frame + 0x30) = 0x101e78c30;  /* 0x100ff0180 */
    *(uint64_t *)(frame + 0x2c) = 0x396;  /* 0x100ff0188 */
    *(uint64_t *)(frame + 0x20) = 0x101e78c30;  /* 0x100ff018c */
    *(uint64_t *)(frame + 0x1c) = 0x39a;  /* 0x100ff0194 */
    *(uint64_t *)(frame + 0x10) = 0x101e78c30;  /* 0x100ff0198 */
    *(uint64_t *)(frame + 0xc) = 0x39e;  /* 0x100ff01a0 */
    goto L_100ff0dd8;  /* dispatch[1] */  /* 0x100ff01a8 */
    uint64_t v12_1cc = 0x39e & ~ (*(uint32_t *)(dispatch_table_101e7d688[0x1] + 0x67c)) / (*(uint32_t *)(0x39a + 0x680)) ^ 0xe1a9101 ^ 0x39e - 0x39e;  /* 0x100ff01cc */
    uint64_t v11_1dc = (*(uint32_t *)(dispatch_table_101e7d688[0x1] + 0x67c)) / (*(uint32_t *)(0x39a + 0x680)) ^ 0xe1a9101 + v12_1cc | 0x625ab236;  /* 0x100ff01dc */
    *(uint64_t *)(frame + 0x33c) = (v11_1dc > 0x7a05835 ? 1 : 0);  /* 0x100ff01f0 */
    if ((v11_1dc > 0x7a05835 ) goto L_100ff0a30;  /* 0x100ff0200 */
    goto L_100ff09d8;  /* 0x100ff0200 */
    uint64_t v8_23c = (w16 & ~ (0x3d6c69b / 0x45d8c8ff)) | (0x3d6c69b / 0x45d8c8ff) & ~ w16 ^ (w16 & ~ a1) | (a1 & ~ w16) | ~ (0x3d6c69b / 0x45d8c8ff) | ~ a1;  /* 0x100ff023c */
    /* 0x100ff0254: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x25c) = ((v8_23c | a2) & ~ (v8_23c ^ a2) >> 0x3d > 0x9c4b0a67 ? 1 : 0);  /* 0x100ff026c */
    if (((v8_23c | a2) & ~ (v8_23c ^ a2) >> 0x3d > 0x9c4b0a67 ) goto L_100ff02d4;  /* 0x100ff0284 */
    goto L_100ff0288;  /* 0x100ff0284 */
    *(uint64_t *)(frame + 0x24c) = ((0xa8995724 / 0xe43c6dc) + (a3 + a4) + 0x50fe004b > 0xd614e1e5 ? 1 : 0);  /* 0x100ff02c0 */
    if (((0xa8995724 / 0xe43c6dc) + (a3 + a4) + 0x50fe004b > 0xd614e1e5 ) goto L_100ff02d4;  /* 0x100ff02d0 */
    goto L_100ff0320;  /* 0x100ff02d0 */
    *(uint64_t *)(frame + 0x24c) = ((0xa8995724 / 0xe43c6dc) + (a3 + a4) + 0x50fe004b > 0xd614e1e5 ? 1 : 0);  /* 0x100ff030c */
    if (((0xa8995724 / 0xe43c6dc) + (a3 + a4) + 0x50fe004b > 0xd614e1e5 ) goto L_100ff02d4;  /* 0x100ff031c */
    goto L_100ff0320;  /* 0x100ff031c */
    *(uint64_t *)(frame + 0x23c) = ((*(uint64_t *)(0x3d68b672 + 0x8)) == x21 ? 1 : 0);  /* 0x100ff0328 */
    if (((*(uint64_t *)(0x3d68b672 + 0x8)) == x21 ) goto L_100ff04c8;  /* 0x100ff0338 */
    goto L_100ff033c;  /* 0x100ff0338 */
    *(uint64_t *)(frame + 0x22c) = ((0x97ae0fc2 / 0xcd632d9f + 0x5b0d1c3) | 0xd2fdb2d5 * 0x56b95d1b < 0x1c01e4ec ? 1 : 0);  /* 0x100ff0384 */
    /* 0x100ff03a8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x21c) = ((0xe6053c3a & ~ (w27 + 0x95a1784a) >> 0x3e) | (w27 + 0x95a1784a) >> 0x3e & ~ 0xe6053c3a > 0x4b97a4d3 ? 1 : 0);  /* 0x100ff03cc */
    uint64_t v9_3d4 = dispatch_table_101e7d818[((0xe6053c3a & ~ (w27 + 0x95a1784a) >> 0x3e) | (w27 + 0x95a1784a) >> 0x3e & ~ 0xe6053c3a > 0x4b97a4d3 ? 1 : 0)];  /* 0x100ff03d4 */
    goto *(v9_3d4);  /* unresolved indirect jump */  /* 0x100ff03dc */
    *(uint64_t *)(frame + 0x20c) = ((*(uint64_t *)(frame + 0x0)) < 0x2 ? 1 : 0);  /* 0x100ff03ec */
    if (((*(uint64_t *)(frame + 0x0)) < 0x2 ) goto L_100ff0518;  /* 0x100ff03fc */
    goto L_100ff0400;  /* 0x100ff03fc */
    *(uint64_t *)(frame + 0x1ec) = 0;  /* 0x100ff0400 */
    goto *(0x80087f0800ff041c);  /* unresolved indirect jump */  /* 0x100ff0418 */
    *(uint64_t *)(frame + 0x1dc) = 0x1;  /* 0x100ff042c */
    goto L_100ff0440;  /* dispatch[1] */  /* 0x100ff043c */
    *(uint64_t *)(frame + 0x1cc) = ((*(uint64_t *)(0x3d68b672 + 0x8)) < x23 ? 1 : 0);  /* 0x100ff0448 */
    if (((*(uint64_t *)(0x3d68b672 + 0x8)) < x23 ) goto L_100ff05ac;  /* 0x100ff045c */
    goto L_100ff0460;  /* 0x100ff045c */
    uint64_t v9_4b0 = ((0xffffffffe23a261f & ~ 0xbfe64f0a) | ~ (0xffffffffe23a261f | ~ 0xbfe64f0a) ^ 0x20188 | 0xfcbd8443 < 0x1899978a ? 1 : 0);  /* 0x100ff04b0 */
    *(uint64_t *)(frame + 0x1bc) = v9_4b0;  /* 0x100ff04b4 */
    goto *(dispatch_101e7d868[v9_4b0]);  /* table 101e7d868, 64 entries; first: 0x100ff053c, 0x100ff05a8, 0x100ff05a8, 0x100ff05ac, 0x100ff05c4, 0x100ff05c4 ... */  /* 0x100ff04c4 */
    uint64_t t_4d4 = sub_100ff299c(a0 + 0x20, 0x3d68b682, a1, a3, a4, a5);  /* 0x100ff04d4 */
    *(uint64_t *)(frame + 0x15c) = t_4d4;  /* 0x100ff0500 */
    goto *(dispatch_101e7d8b8[t_4d4]);  /* table 101e7d8b8, 64 entries; first: 0x100ff0644, 0x100ff0734, 0x100ff06a4, 0x100ff06a4, 0x100ff0710, 0x100ff06a4 ... */  /* 0x100ff0514 */
    *(uint64_t *)(frame + 0x18c) = 0x1;  /* 0x100ff0528 */
    goto *(0x80087f0800ff05c4);  /* unresolved indirect jump */  /* 0x100ff0538 */
L_100ff053c:;
    /* 0x100ff0568: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1ac) = 0x1;  /* 0x100ff0594 */
    goto L_100ff05ac;  /* dispatch[1] */  /* 0x100ff05a4 */
    goto L_100ff053c;  /* 0x100ff05a8 */
L_100ff05ac:;
    *(uint64_t *)(frame + 0x18c) = 0x1;  /* 0x100ff05b0 */
    goto *(0x80087f0800ff05c4);  /* unresolved indirect jump */  /* 0x100ff05c0 */
    /* 0x100ff05f8: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x17c) = ((0x83c9a7d / 0xa0ab5e67) & 0x21024f52 + 0xa1c0116c >> 0x3c > 0xfe9b0cd5 ? 1 : 0);  /* 0x100ff0610 */
    if (((0x83c9a7d / 0xa0ab5e67) & 0x21024f52 + 0xa1c0116c >> 0x3c > 0xfe9b0cd5 ) goto L_100ff05c4;  /* 0x100ff0620 */
    goto L_100ff0624;  /* 0x100ff0620 */
    *(uint64_t *)(frame + 0x16c) = ((0x80087f0800ff05c4 / x23) msub x23 == 0xc542f2fd ? 1 : 0);  /* 0x100ff0630 */
    if (((0x80087f0800ff05c4 / x23) msub x23 == 0xc542f2fd ) goto L_100ff0644;  /* 0x100ff0640 */
    goto L_100ff0734;  /* 0x100ff0640 */
    /* 0x100ff0660: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x14c) = 0x1;  /* 0x100ff0690 */
    goto L_100ff06a4;  /* dispatch[1] */  /* 0x100ff06a0 */
    /* 0x100ff06c0: umull x9, w8, w9 */
    /* 0x100ff06d8: bfxil w9, w8, #0x1f, #1 */
    *(uint64_t *)(frame + 0x13c) = 0x0;  /* 0x100ff06fc */
    goto L_100ff0710;  /* dispatch[0] */  /* 0x100ff070c */
    *(uint64_t *)(frame + 0x12c) = ((*(uint64_t *)(0x3d68b672)) == 0x0 ? 1 : 0);  /* 0x100ff071c */
    if (((*(uint64_t *)(0x3d68b672)) == 0x0 ) goto L_100ff0734;  /* 0x100ff0730 */
    goto L_100ff0204;  /* 0x100ff0730 */
    goto L_100ff0bc4;  /* 0x100ff0734 */
L_100ff0738:;
    /* ldr w15, [x13 + 0x6b0] (untracked base) */
    uint64_t v14_75c = (0x8008e1ad ^ x0 + 0x101e7d8e8) | 0xc5e6cc9 - 0x101e7d878 + (dispatch_table_101e7d8e8[((*(uint64_t *)(0x3d68b672)) == 0x0 ? 1 : 0)]) + 0x101e7d878;  /* 0x100ff075c */
    *(uint64_t *)(frame + 0x2ac) = (v14_75c > 0x407ce3d ? 1 : 0);  /* 0x100ff0774 */
    if ((v14_75c > 0x407ce3d ) goto L_100ff0788;  /* 0x100ff0784 */
    goto L_100ff0738;  /* 0x100ff0784 */
    *(uint64_t *)(frame + 0x29c) = ((*(uint64_t *)(0x3d68b672)) == 0x0 ? 1 : 0);  /* 0x100ff0794 */
    if (((*(uint64_t *)(0x3d68b672)) == 0x0 ) goto L_100ff0bc4;  /* 0x100ff07a4 */
    goto L_100ff07a8;  /* 0x100ff07a4 */
    uint64_t v11_84c = (0x3410baff & ~ 0xcc53ae03 - 0x3410baff + 0xf84314fc) * 0xd9274a75 ^ 0x805ca939 & ~ 0xf8b0796 * (0x3410baff & ~ 0xcc53ae03 - 0x3410baff + 0xf84314fc) * 0xd9274a75 ^ 0xf830686 & 0xf8b0796;  /* 0x100ff084c */
    uint64_t v11_858 = (0x3410baff & ~ 0xcc53ae03 - 0x3410baff + 0xf84314fc) * 0xd9274a75 ^ 0x805ca939 | 0xf8b0796 madd (0x3410baff & ~ 0xcc53ae03 - 0x3410baff + 0xf84314fc) * 0xd9274a75 ^ 0x805ca939 & 0xf8b0796;  /* 0x100ff0858 */
    *(uint64_t *)(frame + 0x28c) = (v11_858 != 0xa8fd7d14 ? 1 : 0);  /* 0x100ff086c */
    if ((v11_858 != 0xa8fd7d14 ) goto L_100ff0e68;  /* 0x100ff087c */
    goto L_100ff0e68;  /* 0x100ff087c */
    *(uint64_t *)(frame + 0x31c) = ((0xf9a97923 / 0xe584f01f) | 0xce6939f5 + 0x7279d5b8 & 0x32925b8c == 0x37040aab ? 1 : 0);  /* 0x100ff08d0 */
    if (((0xf9a97923 / 0xe584f01f) | 0xce6939f5 + 0x7279d5b8 & 0x32925b8c == 0x37040aab ) goto L_100ff0d64;  /* 0x100ff08e0 */
    goto L_100ff0d64;  /* 0x100ff08e0 */
    *(uint64_t *)(frame + 0x3ac) = 0x1;  /* 0x100ff0938 */
    goto L_100ff0fac;  /* dispatch[1] */  /* 0x100ff0948 */
    /* 0x100ff09a4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x34c) = ((0xc36619a6bd9bfb6a & ~ 0xc36619a63d98f32a) >> 0x3f != 0x1b58b161 ? 1 : 0);  /* 0x100ff09bc */
    if (((0xc36619a6bd9bfb6a & ~ 0xc36619a63d98f32a) >> 0x3f != 0x1b58b161 ) goto L_100ff01ac;  /* 0x100ff09d4 */
    goto L_100ff09d8;  /* 0x100ff09d4 */
    uint64_t v11_a08 = (0xed9cad85 / 0x97f662c) ^ 0xe1a9101 + (0xb6cf4814 & ~ (0xed9cad85 / 0x97f662c) ^ 0xe1a9101 ^ 0xb6cf4814 - 0xb6cf4814) | 0x625ab236;  /* 0x100ff0a08 */
    *(uint64_t *)(frame + 0x33c) = (v11_a08 > 0x7a05835 ? 1 : 0);  /* 0x100ff0a1c */
    if ((v11_a08 > 0x7a05835 ) goto L_100ff0a30;  /* 0x100ff0a2c */
    goto L_100ff09d8;  /* 0x100ff0a2c */
    *(uint64_t *)(frame + 0x32c) = (x21 < x23 ? 1 : 0);  /* 0x100ff0a38 */
    if ((x21 < x23 ) goto L_100ff0cd8;  /* 0x100ff0a48 */
    goto L_100ff0880;  /* 0x100ff0a48 */
    *(uint64_t *)(frame + 0x3bc) = (x23 == 0x0 ? 1 : 0);  /* 0x100ff0a5c */
    if ((x23 == 0x0 ) goto L_100ff0bc4;  /* 0x100ff0a6c */
    goto L_100ff08e4;  /* 0x100ff0a6c */
    *(uint64_t *)(frame + 0x2dc) = ((0x101e7d6a8 & ~ 0x1dd1081ee4d1241) | ~ (0x101e7d6a8 | ~ 0x1dd1081ee4d1241) > 0x69f02b24 ? 1 : 0);  /* 0x100ff0abc */
    uint64_t v10_ac4 = dispatch_table_101e7d768[((0x101e7d6a8 & ~ 0x1dd1081ee4d1241) | ~ (0x101e7d6a8 | ~ 0x1dd1081ee4d1241) > 0x69f02b24 ? 1 : 0)];  /* 0x100ff0ac4 */
    goto *(v10_ac4);  /* unresolved indirect jump */  /* 0x100ff0acc */
    *(uint64_t *)(frame + 0x2cc) = ((*(uint64_t *)((*(uint64_t *)(a0)) + x21)) == 0x0 ? 1 : 0);  /* 0x100ff0adc */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) + x21)) == 0x0 ) goto L_100ff0bc4;  /* 0x100ff0aec */
    goto L_100ff0af0;  /* 0x100ff0aec */
    *(uint64_t *)(frame + 0x2bc) = ((0xfd7aebf7 | ~ 0x356befa0) & ~ (0xfd7aebf7 & ~ 0x356befa0) > 0x7b4a5382 ? 1 : 0);  /* 0x100ff0b58 */
    if (((0xfd7aebf7 | ~ 0x356befa0) & ~ (0xfd7aebf7 & ~ 0x356befa0) > 0x7b4a5382 ) goto L_100ff0738;  /* 0x100ff0b70 */
    goto L_100ff0b74;  /* 0x100ff0b70 */
    *(uint64_t *)(frame + 0x2ac) = 0x1;  /* 0x100ff0bb0 */
    goto L_100ff0788;  /* dispatch[1] */  /* 0x100ff0bc0 */
L_100ff0bc4:;
    *(uint64_t *)(frame + 0x10c) = ((0x1194c488 | ~ (0xc1435d91fd94ffcc | ~ 0xec233b57)) > 0x2c104083 ? 1 : 0);  /* 0x100ff0c54 */
    /* 0x100ff0c94: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xfc) = ((0xfffaffbf & ~ 0xec2835a1) & 0x155f316b >> 0x37 < 0xeabbdb3f ? 1 : 0);  /* 0x100ff0ca4 */
    if (((0xfffaffbf & ~ 0xec2835a1) & 0x155f316b >> 0x37 < 0xeabbdb3f ) goto L_100ff0cb8;  /* 0x100ff0cb4 */
    goto L_100ff0c78;  /* 0x100ff0cb4 */
    return 0x0;  /* 0x100ff0cd4 */
    uint64_t v11_d34 = (0x9036a1ce | ~ (0xbdc5007d / 0xb62a30a8) & ~ 0x30651d3d) madd (0x9036a1ce & ~ (0xbdc5007d / 0xb62a30a8) & ~ 0x30651d3d) & 0x8a03416b;  /* 0x100ff0d34 */
    uint64_t v8_d3c = (0x9036a1ce | ~ (0xbdc5007d / 0xb62a30a8) & ~ 0x30651d3d) madd (0x9036a1ce & ~ (0xbdc5007d / 0xb62a30a8) & ~ 0x30651d3d) + (v11_d34 - 0x8a03416b);  /* 0x100ff0d3c */
    *(uint64_t *)(frame + 0x6dc) = (v8_d3c == 0xe05121be ? 1 : 0);  /* 0x100ff0d50 */
    if ((v8_d3c == 0xe05121be ) goto L_100ff0a70;  /* 0x100ff0d60 */
    goto L_100ff0a70;  /* 0x100ff0d60 */
    uint64_t v9_d9c = (0xe74ad837643e10c & ~ (dispatch_table_101e7d758[(v8_d3c == 0xe05121be ? 1 : 0)])) << 0x1 - (0xe74ad837643e10c ^ (dispatch_table_101e7d758[(v8_d3c == 0xe05121be ? 1 : 0)]));  /* 0x100ff0d9c */
    *(uint64_t *)(frame + 0x6fc) = (v9_d9c > 0x69a5ac5b ? 1 : 0);  /* 0x100ff0db8 */
    if ((v9_d9c > 0x69a5ac5b ) goto L_100ff0d64;  /* 0x100ff0dc8 */
    goto L_100ff0cd8;  /* 0x100ff0dc8 */
    uint64_t t_dd4 = sub_100ff1034(a0 + 0x18, a1, 0x8ecc215e, 0x60701177, 0x5ae61e54, a5);  /* 0x100ff0dd4 */
    uint64_t v8_e1c = (*(uint64_t *)(0x3d68b672)) & ~ 0x609203dbc85ef989 | (0x609203dbc85ef989 & ~ (*(uint64_t *)(0x3d68b672))) ^ (*(uint64_t *)(0x3d68b672)) & ~ (0x0 / x23) msub x23 | (0x0 / x23) msub x23 & ~ (*(uint64_t *)(0x3d68b672));  /* 0x100ff0e1c */
    /* 0x100ff0e2c: umull x8, w8, w9 */
    uint64_t t_e4c = sub_100ff1034(a0 + 0x18, a1, 0x8ecc215e, 0x60701177, 0x5ae61e54, a5);  /* 0x100ff0e4c */
    *(uint64_t *)(frame + 0x3cc) = ((v8_e1c - 0xaa1b93aa) >> 0x3d > 0x9f3e71db ? 1 : 0);  /* 0x100ff0e54 */
    if (((v8_e1c - 0xaa1b93aa) >> 0x3d > 0x9f3e71db ) goto L_100ff0dcc;  /* 0x100ff0e64 */
    goto L_100ff0a4c;  /* 0x100ff0e64 */
    uint64_t v14_e8c = (*(uint64_t *)(0x3d68b672)) & ~ (0x0 / x23) msub x23 & ~ (dispatch_table_101e7d698[((v8_e1c - 0xaa1b93aa) >> 0x3d > 0x9f3e71db ? 1 : 0)]);  /* 0x100ff0e8c */
    uint64_t v15_e90 = (dispatch_table_101e7d698[((v8_e1c - 0xaa1b93aa) >> 0x3d > 0x9f3e71db ? 1 : 0)]) & ~ (*(uint64_t *)(0x3d68b672)) & ~ (0x0 / x23) msub x23;  /* 0x100ff0e90 */
    uint64_t v11_e94 = (*(uint64_t *)(0x3d68b672)) & ~ (0x0 / x23) msub x23 & ~ 0x9fbef1fb | (0x9fbef1fb & ~ (*(uint64_t *)(0x3d68b672)) & ~ (0x0 / x23) msub x23);  /* 0x100ff0e94 */
    uint64_t v11_ea4 = (v11_e94 ^ (v14_e8c | v15_e90)) | ~ (0x9fbef1fb | ~ (dispatch_table_101e7d698[((v8_e1c - 0xaa1b93aa) >> 0x3d > 0x9f3e71db ? 1 : 0)]));  /* 0x100ff0ea4 */
    *(uint64_t *)(frame + 0x66c) = ((v11_ea4 * 0x649d725e) < 0xdbad5b82 ? 1 : 0);  /* 0x100ff0ec8 */
    if (((v11_ea4 * 0x649d725e) < 0xdbad5b82 ) goto L_100ff0204;  /* 0x100ff0ed8 */
    goto L_100ff0e68;  /* 0x100ff0ed8 */
    *(uint64_t *)(frame + 0x37c) = ((0x522100dc / 0xb1692db9) ^ 0x649a884b - 0xbaa8693f == 0x2067be09 ? 1 : 0);  /* 0x100ff0f30 */
    if (((0x522100dc / 0xb1692db9) ^ 0x649a884b - 0xbaa8693f == 0x2067be09 ) goto L_100ff0f44;  /* 0x100ff0f40 */
    goto L_100ff0f44;  /* 0x100ff0f40 */
    *(uint64_t *)(frame + 0x36c) = ((0x7d7656ac & ~ 0x1ae50ec45) | (0x1ae50ec45 & ~ 0x7d7656ac) < 0x3ba46410 ? 1 : 0);  /* 0x100ff0f98 */
    if (((0x7d7656ac & ~ 0x1ae50ec45) | (0x1ae50ec45 & ~ 0x7d7656ac) < 0x3ba46410 ) goto L_100ff0f44;  /* 0x100ff0fa8 */
    goto L_100ff0cd8;  /* 0x100ff0fa8 */
    uint64_t v12_fd8 = (0xb8c28c41 | ~ 0x7d7656ac) + 0x6fe1844e - 0x9897f091 - (dispatch_table_101e7d6f8[((0x7d7656ac & ~ 0x1ae50ec45) | (0x1ae50ec45 & ~ 0x7d7656ac) < 0x3ba46410 ? 1 : 0)]);  /* 0x100ff0fd8 */
    *(uint64_t *)(frame + 0x39c) = ((v12_fd8 + 0x9897f091) == 0x46dcddac ? 1 : 0);  /* 0x100ff0ff0 */
    if (((v12_fd8 + 0x9897f091) == 0x46dcddac ) goto L_100ff0fac;  /* 0x100ff1000 */
    goto L_100ff1004;  /* 0x100ff1000 */
    /* 0x100ff1004: fmov d0, x23 */
    /* 0x100ff1008: cnt v0.8b, v0.8b */
    /* 0x100ff100c: uaddlv h0, v0.8b */
    /* 0x100ff1010: fmov w8, s0 */
    *(uint64_t *)(frame + 0x3f0) = 0x9897f091;  /* 0x100ff1014 */
    *(uint64_t *)(frame + 0x38c) = 0x0;  /* 0x100ff1020 */
    goto L_100ff094c;  /* dispatch[0] */  /* 0x100ff1030 */
}
