// C / non-method helpers around 0x100e40000 (33 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100e40714..0x100e40a18 (193 insns) ----
uint64_t sub_100e40714(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_894;
    uint64_t t_8e0;
    uint64_t t_8e8;
    uint64_t t_974;
    uint64_t t_9ac;
    uint64_t t_9b4;
    uint64_t t_a0c;
    uint64_t v22_954;
L_100e40714:;
    *(uint64_t *)(frame + 0xc4) = 0x101dfc528;  /* 0x100e40744 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100e40754 */
    *(uint64_t *)(frame + 0xb4) = 0x101dfc538;  /* 0x100e40764 */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100e40770 */
    *(uint64_t *)(frame + 0xa0) = 0x1cd7;  /* 0x100e40778 */
    *(uint64_t *)(frame + 0x94) = 0x101dfc548;  /* 0x100e40784 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100e40788 */
    *(uint64_t *)(frame + 0x80) = 0x1cd6;  /* 0x100e40790 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100e40794 */
    *(uint64_t *)(frame + 0x70) = 0x1cd7;  /* 0x100e40798 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100e4079c */
    *(uint64_t *)(frame + 0x60) = 0x1cdf;  /* 0x100e407a4 */
    *(uint64_t *)(frame + 0x54) = 0x101dfc558;  /* 0x100e407b0 */
    *(uint64_t *)(frame + 0x44) = 0x101dfc568;  /* 0x100e407bc */
    *(uint64_t *)(frame + 0x34) = 0x101dfc578;  /* 0x100e407c8 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100e407cc */
    *(uint64_t *)(frame + 0x20) = 0x1cdd;  /* 0x100e407d4 */
    *(uint64_t *)(frame + 0x14) = 0x101dfc588;  /* 0x100e407e0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100e407e4 */
    *(uint64_t *)(frame + 0x0) = 0x1cdf;  /* 0x100e407e8 */
    if (((*(uint32_t *)(a0)) == 0x0 ) goto L_100e40864;  /* 0x100e407f0 */
    goto L_100e407f4;  /* 0x100e407f0 */
    *(uint64_t *)(frame + 0x50) = (*(uint32_t *)(a0)) >> 0x1f;  /* 0x100e407f8 */
    goto *(dispatch_101dfc558[(*(uint32_t *)(a0)) >> 0x1f]);  /* table 101dfc558, 64 entries; first: 0x100e4080c, 0x100e40a0c, 0x100e40830, 0x100e40948, 0x100e4099c, 0x100e409e0 ... */  /* 0x100e40808 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100e4081c */
    if (((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)) ) goto L_100e40948;  /* 0x100e4082c */
    goto L_100e40830;  /* 0x100e4082c */
    /* 0x100e4084c: umaddl x2, w9, w10, x8 */
    _memmove(x21 + 0xc, x21, a2);  /* 0x100e40858 */
    goto L_100e40904;  /* 0x100e40860 */
L_100e40864:;
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)(a0 + 0x4)) == 0x0 ? 1 : 0);  /* 0x100e40870 */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x0 ) goto L_100e40890;  /* 0x100e40880 */
    goto L_100e40884;  /* 0x100e40880 */
    goto L_100e408fc;  /* 0x100e4088c */
L_100e40890:;
    uint64_t t_894 = sub_100d7dc8c(0x60, x21, a2, a3, a4, a5);  /* 0x100e40894 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100e408a8 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100e408ec;  /* 0x100e408b8 */
    goto L_100e408bc;  /* 0x100e408b8 */
    /* 0x100e408cc: smull x9, w9, w10 */
    /* 0x100e408d8: smaddl x2, w8, w10, x9 */
    uint64_t t_8e0 = (uint64_t)_memcpy(t_894, *(uint64_t *)(a0 + 0x8), a2);  /* 0x100e408e0 */
    uint64_t t_8e8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100e408e8 */
    *(uint64_t *)(a0 + 0x4) = 0x8;  /* 0x100e408f4 */
L_100e408fc:;
    /* 0x100e40900: smaddl x21, w8, w9, x21 */
L_100e40904:;
    *(uint64_t *)(t_894 + 0x8) = *(uint32_t *)(a1 + 0x8);  /* 0x100e4090c */
    *(uint64_t *)(t_894) = *(uint64_t *)(a1);  /* 0x100e40910 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) - 0xc3620553 + 0x1 + 0xc3620553;  /* 0x100e4092c */
    return t_8e8;  /* 0x100e40944 */
    uint64_t v22_954 = (*(uint32_t *)(a0)) - 0xc3620553 + 0x1 + 0xc3620553 + (*(uint32_t *)(a0)) - 0xc3620553 + 0x1 + 0xc3620553 csinc (*(uint32_t *)(a0)) - 0xc3620553 + 0x1 + 0xc3620553;  /* 0x100e40954 */
    /* 0x100e40970: umaddl x0, w10, w9, x8 */
    uint64_t t_974 = sub_100d7dc8c(t_8e8, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100e40974 */
    *(uint64_t *)(frame + 0x140) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100e40988 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e40998 */
    uint64_t t_9ac = (uint64_t)_memcpy(t_974, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x2);  /* 0x100e409ac */
    uint64_t t_9b4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x2, a3, a4, a5);  /* 0x100e409b4 */
    *(uint64_t *)(a0 + 0x4) = v22_954;  /* 0x100e409bc */
    *(uint64_t *)(frame + 0x120) = ((*(uint32_t *)(a0)) > 0x0 ? 1 : 0);  /* 0x100e409cc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((*(uint32_t *)(a0)) > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e409dc */
    *(uint64_t *)(a0 + 0x4) = v22_954;  /* 0x100e409e4 */
    *(uint64_t *)(frame + 0x120) = ((*(uint32_t *)(a0)) > 0x0 ? 1 : 0);  /* 0x100e409f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((*(uint32_t *)(a0)) > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e40a04 */
    goto L_100e40904;  /* 0x100e40a08 */
L_100e40a0c:;
    uint64_t t_a0c = sub_1018ce618(t_9b4, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x2, a3, a4, a5);  /* 0x100e40a0c */
    goto L_1018dac34;  /* 0x100e40a10 */
L_100e40a14:;
    goto L_1018da9d4;  /* 0x100e40a14 */
}

// ---- 0x100e40a18..0x100e40a70 (22 insns) ----
uint64_t sub_100e40a18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_a3c;
    uint64_t t_a5c;
    uint64_t t_a64;
L_100e40a18:;
    /* 0x100e40a34: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x138) = q0;  /* 0x100e40a38 */
    *(uint64_t *)((a0 + 0x138) + 0x8) = q0;  /* 0x100e40a38 */
    uint64_t t_a3c = sub_100d9b5d4(a0, a1, a2, a3, a4, a5);  /* 0x100e40a3c */
    return a0;  /* 0x100e40a50 */
    uint64_t t_a5c = sub_100e40a70(a0 + 0x148, a1, a2, a3, a4, a5);  /* 0x100e40a5c */
    uint64_t t_a64 = sub_100e40a70(a0 + 0x138, a1, a2, a3, a4, a5);  /* 0x100e40a64 */
    __Unwind_Resume(a0, a1, a2);  /* 0x100e40a6c */
}

// ---- 0x100e40a70..0x100e40acc (23 insns) ----
uint64_t sub_100e40a70(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_ab0;
    uint64_t t_ac8;
L_100e40a70:;
    *(uint64_t *)(frame + 0x4) = 0x101dfc598;  /* 0x100e40a90 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100e40aa0 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100e40ab4;  /* 0x100e40aac */
    goto L_100e40ab0;  /* 0x100e40aac */
    uint64_t t_ab0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100e40ab0 */
    return a0;  /* 0x100e40ac4 */
    uint64_t t_ac8 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100e40ac8 */
}

// ---- 0x100e40acc..0x100e40b1c (20 insns) ----
uint64_t sub_100e40acc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_af4;
    uint64_t t_b10;
L_100e40acc:;
    /* 0x100e40ae0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x10) = q0;  /* 0x100e40ae8 */
    *(uint64_t *)(a0 + 0x30) = 0;  /* 0x100e40aec */
    *(uint64_t *)(a0 + 0x20) = q0;  /* 0x100e40af0 */
    uint64_t t_af4 = sub_100c5981c(a0, a1, a2, a3, a4, a5);  /* 0x100e40af4 */
    return a0;  /* 0x100e40b04 */
    uint64_t t_b10 = sub_100e40b1c(a0, a1, a2, a3, a4, a5);  /* 0x100e40b10 */
    __Unwind_Resume(a0, a1, a2);  /* 0x100e40b18 */
}

// ---- 0x100e40b1c..0x100e40c28 (67 insns) ----
uint64_t sub_100e40b1c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_b5c;
    uint64_t t_b74;
    uint64_t v0_c1c;
    uint64_t v13_ba8;
    uint64_t v15_ba4;
L_100e40b1c:;
    *(uint64_t *)(frame + 0x4) = 0x101dfc5a8;  /* 0x100e40b3c */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100e40b4c */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100e40b60;  /* 0x100e40b58 */
    goto L_100e40b5c;  /* 0x100e40b58 */
    uint64_t t_b5c = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100e40b5c */
    return a0;  /* 0x100e40b70 */
    uint64_t t_b74 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100e40b74 */
    *(uint64_t *)(frame + 0x24) = 0x101dfc5b8;  /* 0x100e40b84 */
    uint64_t v15_ba4 = (*(uint32_t *)((*(uint64_t *)(t_b74)) + 0x14)) ^ 0xfbffffff & (*(uint32_t *)((*(uint64_t *)(t_b74)) + 0x14)) ^ (*(uint32_t *)((*(uint64_t *)(a1)) + 0x14)) & 0x4000000;  /* 0x100e40ba4 */
    uint64_t v13_ba8 = (*(uint32_t *)((*(uint64_t *)(t_b74)) + 0x14)) ^ 0xfbffffff & (*(uint32_t *)((*(uint64_t *)(t_b74)) + 0x14)) & ~ (*(uint32_t *)((*(uint64_t *)(a1)) + 0x14)) & 0x4000000;  /* 0x100e40ba8 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100e40bb8 */
    *(uint64_t *)(frame + 0x14) = 0x101dfc5c8;  /* 0x100e40bc8 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100e40bd4 */
    *(uint64_t *)(frame + 0x0) = 0x1cec;  /* 0x100e40bdc */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100e40be8;  /* 0x100e40be4 */
    goto L_100e40c20;  /* 0x100e40be4 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100e40bf8 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100e40c0c;  /* 0x100e40c08 */
    goto L_100e40c20;  /* 0x100e40c08 */
    uint64_t v0_c1c = (*(int16_t *)((*(uint64_t *)(t_b74)) + 0xde)) & ~ (*(int16_t *)((*(uint64_t *)(a1)) + 0xde)) - (*(int16_t *)((*(uint64_t *)(a1)) + 0xde)) & ~ (*(int16_t *)((*(uint64_t *)(t_b74)) + 0xde));  /* 0x100e40c1c */
    return v0_c1c;  /* 0x100e40c24 */
}

// ---- 0x100e40c28..0x100e40e0c (121 insns) ----
uint64_t sub_100e40c28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_cbc;
    uint64_t t_d08;
    uint64_t t_d38;
    uint64_t t_d54;
    uint64_t t_dd8;
    uint64_t t_de0;
    uint64_t t_de8;
    uint64_t t_e04;
    uint64_t t_e08;
L_100e40c28:;
    *(uint64_t *)(frame + 0xd8) = 0x101dfc5d8;  /* 0x100e40c50 */
    *(uint64_t *)(frame + 0xd4) = ((a1 >> 0x18) == 0x0 ? 1 : 0);  /* 0x100e40c64 */
    *(uint64_t *)(frame + 0x68) = 0x101dfc5e8;  /* 0x100e40c70 */
    *(uint64_t *)(frame + 0x58) = 0x101dd9c30;  /* 0x100e40c7c */
    *(uint64_t *)(frame + 0x54) = 0x1cef;  /* 0x100e40c84 */
    *(uint64_t *)(frame + 0x48) = 0x101dfc5f8;  /* 0x100e40c90 */
    *(uint64_t *)(frame + 0x38) = 0x101dfc608;  /* 0x100e40c9c */
    *(uint64_t *)(frame + 0x28) = 0x101dd9c30;  /* 0x100e40ca0 */
    *(uint64_t *)(frame + 0x24) = 0x1cf4;  /* 0x100e40ca8 */
    if (((a1 >> 0x18) == 0x0 ) goto L_100e40dec;  /* 0x100e40cb0 */
    goto L_100e40cb4;  /* 0x100e40cb0 */
    uint64_t t_cbc = sub_100dc51f8(a0, a1, a2, a3, a4, a5);  /* 0x100e40cbc */
    /* 0x100e40cc4: fadd v1.2s, v2.2s, v0.2s */
    *(uint64_t *)(frame + 0xc0) = *(uint32_t *)(t_cbc + 0x8);  /* 0x100e40cd4 */
    *(uint64_t *)(frame + 0x64) = ((*(uint32_t *)(a0)) == (*(uint32_t *)(t_cbc + 0x8)) ? 1 : 0);  /* 0x100e40cec */
    if (((*(uint32_t *)(a0)) == (*(uint32_t *)(t_cbc + 0x8)) ) goto L_100e40d00;  /* 0x100e40cfc */
    goto L_100e40d10;  /* 0x100e40cfc */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(t_cbc + 0x8);  /* 0x100e40d04 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(t_cbc + 0x8);  /* 0x100e40d04 */
    uint64_t t_d08 = sub_100c4de1c(a0, a1, a2, a3, a4, a5);  /* 0x100e40d08 */
    /* 0x100e40d10: fmov v0.2s, #-1.00000000 */
    /* 0x100e40d14: fadd v0.2s, v2.2s, v0.2s */
    *(uint64_t *)(frame + 0x70) = *(uint32_t *)(t_cbc + 0x8);  /* 0x100e40d18 */
    /* 0x100e40d1c: fmov v0.2s, #1.00000000 */
    /* 0x100e40d20: fadd v0.2s, v1.2s, v0.2s */
    *(uint64_t *)(frame + 0xb8) = *(uint32_t *)(t_cbc + 0x8);  /* 0x100e40d24 */
    uint64_t t_d38 = sub_100c4eaf4(a0, sp + (*(uint32_t *)(t_cbc + 0x8)), fp - (*(uint32_t *)(t_cbc + 0x8)), *(uint32_t *)(t_cbc + 0x8), a4, a5);  /* 0x100e40d38 */
    /* 0x100e40d44: movi d0, #0000000000000000 */
    uint64_t t_d54 = sub_100c54004(a0, fp - (*(uint32_t *)(t_cbc + 0x8)), (fp - (*(uint32_t *)(t_cbc + 0x8))) | (*(uint32_t *)(t_cbc + 0x8)), a1, *(uint32_t *)(t_cbc + 0x8), a5);  /* 0x100e40d54 */
    *(uint64_t *)(frame + 0x44) = ((*(int32_t *)(a0)) < (*(uint32_t *)(t_cbc + 0x8)) ? 1 : 0);  /* 0x100e40d64 */
    if (((*(int32_t *)(a0)) < (*(uint32_t *)(t_cbc + 0x8)) ) goto L_100e40e04;  /* 0x100e40d74 */
    goto L_100e40d78;  /* 0x100e40d74 */
    /* 0x100e40d80: smaddl x9, w8, w10, x9 */
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x28);  /* 0x100e40d94 */
    *(uint64_t *)(frame + 0xb0) = *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + -0x8);  /* 0x100e40d9c */
    *(uint64_t *)(frame + 0xa0) = *(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x48);  /* 0x100e40da0 */
    *(uint64_t *)(frame + 0x70) = *(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x48);  /* 0x100e40da4 */
    *(uint64_t *)(frame + 0x78) = *(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x48);  /* 0x100e40da4 */
    *(uint64_t *)(frame + 0x34) = ((*(uint32_t *)(frame + 0x98)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x48)) ? 1 : 0);  /* 0x100e40db4 */
    if (((*(uint32_t *)(frame + 0x98)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x48)) ) goto L_100e40dc8;  /* 0x100e40dc4 */
    goto L_100e40e08;  /* 0x100e40dc4 */
    *(uint64_t *)(a0) = (*(int32_t *)(a0)) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x48));  /* 0x100e40dcc */
    uint64_t t_dd8 = sub_100e40e0c(a0, sp + (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x48)), (fp - (*(uint32_t *)(t_cbc + 0x8))) | (*(uint32_t *)(t_cbc + 0x8)), a1, *(uint32_t *)(t_cbc + 0x8), a5);  /* 0x100e40dd8 */
    uint64_t t_de0 = sub_100c4de1c(a0, sp + (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x48)), (fp - (*(uint32_t *)(t_cbc + 0x8))) | (*(uint32_t *)(t_cbc + 0x8)), a1, *(uint32_t *)(t_cbc + 0x8), a5);  /* 0x100e40de0 */
    uint64_t t_de8 = sub_100c4ed58(a0, sp + (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x48)), (fp - (*(uint32_t *)(t_cbc + 0x8))) | (*(uint32_t *)(t_cbc + 0x8)), a1, *(uint32_t *)(t_cbc + 0x8), a5);  /* 0x100e40de8 */
    return t_de8;  /* 0x100e40e00 */
    uint64_t t_e04 = sub_1018cf0f4(t_de8, sp + (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x48)), (fp - (*(uint32_t *)(t_cbc + 0x8))) | (*(uint32_t *)(t_cbc + 0x8)), a1, *(uint32_t *)(t_cbc + 0x8), a5);  /* 0x100e40e04 */
    uint64_t t_e08 = sub_1018ceb44(t_e04, sp + (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x48)), (fp - (*(uint32_t *)(t_cbc + 0x8))) | (*(uint32_t *)(t_cbc + 0x8)), a1, *(uint32_t *)(t_cbc + 0x8), a5);  /* 0x100e40e08 */
}

// ---- 0x100e40e0c..0x100e410f0 (185 insns) ----
uint64_t sub_100e40e0c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_1034;
    uint64_t t_108c;
    uint64_t t_1094;
    uint64_t t_10ec;
    uint64_t t_f74;
    uint64_t t_fac;
    uint64_t t_fb4;
    uint64_t v10_1020;
L_100e40e0c:;
    *(uint64_t *)(frame + 0xc4) = 0x101dfc618;  /* 0x100e40e3c */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100e40e4c */
    *(uint64_t *)(frame + 0xb4) = 0x101dfc628;  /* 0x100e40e5c */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100e40e68 */
    *(uint64_t *)(frame + 0xa0) = 0x1cfa;  /* 0x100e40e70 */
    *(uint64_t *)(frame + 0x94) = 0x101dfc638;  /* 0x100e40e7c */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100e40e80 */
    *(uint64_t *)(frame + 0x80) = 0x1cf9;  /* 0x100e40e88 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100e40e8c */
    *(uint64_t *)(frame + 0x70) = 0x1cfa;  /* 0x100e40e90 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100e40e94 */
    *(uint64_t *)(frame + 0x60) = 0x1d02;  /* 0x100e40e9c */
    *(uint64_t *)(frame + 0x54) = 0x101dfc648;  /* 0x100e40ea8 */
    *(uint64_t *)(frame + 0x44) = 0x101dfc658;  /* 0x100e40eb4 */
    *(uint64_t *)(frame + 0x34) = 0x101dfc668;  /* 0x100e40ec0 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100e40ec4 */
    *(uint64_t *)(frame + 0x20) = 0x1d00;  /* 0x100e40ecc */
    *(uint64_t *)(frame + 0x14) = 0x101dfc678;  /* 0x100e40ed8 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100e40edc */
    *(uint64_t *)(frame + 0x0) = 0x1d02;  /* 0x100e40ee0 */
    if (((*(uint32_t *)(a0)) == 0x0 ) goto L_100e40f44;  /* 0x100e40ee8 */
    goto L_100e40eec;  /* 0x100e40ee8 */
    *(uint64_t *)(frame + 0x50) = (*(uint32_t *)(a0)) >> 0x1f;  /* 0x100e40ef0 */
    goto *(dispatch_101dfc648[(*(uint32_t *)(a0)) >> 0x1f]);  /* table 101dfc648, 64 entries; first: 0x100e40f04, 0x100e410ec, 0x100e40f28, 0x100e41014, 0x100e4105c, 0x100e410c0 ... */  /* 0x100e40f00 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100e40f14 */
    if (((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)) ) goto L_100e41014;  /* 0x100e40f24 */
    goto L_100e40f28;  /* 0x100e40f24 */
    /* 0x100e40f2c: umull x2, w8, w9 */
    _memmove(x21 + 0x48, x21, a2);  /* 0x100e40f38 */
    goto L_100e40fd0;  /* 0x100e40f40 */
L_100e40f44:;
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)(a0 + 0x4)) == 0x0 ? 1 : 0);  /* 0x100e40f50 */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x0 ) goto L_100e40f70;  /* 0x100e40f60 */
    goto L_100e40f64;  /* 0x100e40f60 */
    goto L_100e40fc8;  /* 0x100e40f6c */
L_100e40f70:;
    uint64_t t_f74 = sub_100d7dc8c(0x240, x21, a2, a3, a4, a5);  /* 0x100e40f74 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100e40f88 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100e40fb8;  /* 0x100e40f98 */
    goto L_100e40f9c;  /* 0x100e40f98 */
    uint64_t t_fac = (uint64_t)_memcpy(t_f74, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3);  /* 0x100e40fac */
    uint64_t t_fb4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100e40fb4 */
    *(uint64_t *)(a0 + 0x4) = 0x8;  /* 0x100e40fc0 */
L_100e40fc8:;
    /* 0x100e40fcc: smaddl x21, w8, w9, x21 */
L_100e40fd0:;
    *(uint64_t *)(t_f74) = *(uint32_t *)(a1);  /* 0x100e40fd4 */
    *(uint64_t *)(t_f74 + 0x40) = *(uint64_t *)(a1 + 0x40);  /* 0x100e40fe4 */
    *(uint64_t *)(t_f74 + 0x20) = *(uint32_t *)(a1 + 0x30);  /* 0x100e40fe8 */
    *(uint64_t *)(t_f74 + 0x28) = *(uint32_t *)(a1 + 0x30);  /* 0x100e40fe8 */
    *(uint64_t *)(t_f74 + 0x10) = *(uint32_t *)(a1 + 0x30);  /* 0x100e40fec */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + (*(uint32_t *)(a1 + 0x30));  /* 0x100e40ff8 */
    return t_fb4;  /* 0x100e41010 */
    uint64_t v10_1020 = (*(uint32_t *)(a0)) + (*(uint32_t *)(a1 + 0x30)) ^ (*(uint32_t *)(a0)) + (*(uint32_t *)(a1 + 0x30)) + (*(uint32_t *)(a0)) + (*(uint32_t *)(a1 + 0x30)) & (*(uint32_t *)(a0)) + (*(uint32_t *)(a1 + 0x30));  /* 0x100e41020 */
    /* 0x100e41030: umull x0, w22, w8 */
    uint64_t t_1034 = sub_100d7dc8c(t_fb4, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100e41034 */
    *(uint64_t *)(frame + 0x140) = ((*(uint64_t *)(a0 + 0x8)) == (*(uint32_t *)(a1 + 0x30)) ? 1 : 0);  /* 0x100e41048 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + ((*(uint64_t *)(a0 + 0x8)) == (*(uint32_t *)(a1 + 0x30)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e41058 */
    /* 0x100e41084: smaddl x2, w8, w11, x9 */
    uint64_t t_108c = (uint64_t)_memcpy(t_1034, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3);  /* 0x100e4108c */
    uint64_t t_1094 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100e41094 */
    *(uint64_t *)(a0 + 0x4) = v10_1020 csinc (*(uint32_t *)(a0)) + (*(uint32_t *)(a1 + 0x30));  /* 0x100e4109c */
    *(uint64_t *)(frame + 0x120) = ((*(uint32_t *)(a0)) > (*(uint32_t *)(a1 + 0x30)) ? 1 : 0);  /* 0x100e410ac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((*(uint32_t *)(a0)) > (*(uint32_t *)(a1 + 0x30)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e410bc */
    *(uint64_t *)(a0 + 0x4) = v10_1020 csinc (*(uint32_t *)(a0)) + (*(uint32_t *)(a1 + 0x30));  /* 0x100e410c4 */
    *(uint64_t *)(frame + 0x120) = ((*(uint32_t *)(a0)) > (*(uint32_t *)(a1 + 0x30)) ? 1 : 0);  /* 0x100e410d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((*(uint32_t *)(a0)) > (*(uint32_t *)(a1 + 0x30)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e410e4 */
    goto L_100e40fd0;  /* 0x100e410e8 */
L_100e410ec:;
    uint64_t t_10ec = sub_1018cf354(t_1094, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100e410ec */
}

// ---- 0x100e410f0..0x100e412b4 (113 insns) ----
uint64_t sub_100e410f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_11e0;
    uint64_t t_11f4;
    uint64_t t_1258;
    uint64_t t_12b0;
L_100e410f0:;
    *(uint64_t *)(frame + 0x74) = 0x101dfc688;  /* 0x100e41110 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0x1 ? 1 : 0);  /* 0x100e4112c */
    *(uint64_t *)(frame + 0x64) = 0x101dfc698;  /* 0x100e41138 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100e41144 */
    *(uint64_t *)(frame + 0x50) = 0x1d06;  /* 0x100e4114c */
    *(uint64_t *)(frame + 0x44) = 0x101dfc6a8;  /* 0x100e41158 */
    *(uint64_t *)(frame + 0x34) = 0x101dfc6b8;  /* 0x100e41164 */
    *(uint64_t *)(frame + 0x24) = 0x101dfc6c8;  /* 0x100e41170 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100e41174 */
    *(uint64_t *)(frame + 0x10) = 0x1d0b;  /* 0x100e4117c */
    *(uint64_t *)(frame + 0x4) = 0x101dfc6d8;  /* 0x100e41188 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0x1 ) goto L_100e412b0;  /* 0x100e41190 */
    goto L_100e41194;  /* 0x100e41190 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc4) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc4)) + 0x1;  /* 0x100e411ac */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x2c8)) + 0x8c)) > 0x1 ? 1 : 0);  /* 0x100e411c0 */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x2c8)) + 0x8c)) > 0x1 ) goto L_100e411d8;  /* 0x100e411d0 */
    goto L_100e411d4;  /* 0x100e411d0 */
    goto L_100e411e8;  /* 0x100e411d4 */
L_100e411d8:;
    uint64_t t_11e0 = sub_100c4c730((*(uint64_t *)(a0 + 0x2c8)) + 0x88, *(uint64_t *)(a0 + 0x2c8), *(uint64_t *)(a0 + 0x2c8), a3, a4, a5);  /* 0x100e411e0 */
L_100e411e8:;
    uint64_t t_11f4 = sub_100c598fc(x21 + 0x58, *(uint64_t *)((x21 + a1) + 0xa0), *(uint64_t *)(a0 + 0x2c8), a3, a4, a5);  /* 0x100e411f4 */
    *(uint64_t *)(frame + 0x40) = ((*(int32_t *)(a0 + 0x1b0)) == 0x0 ? 1 : 0);  /* 0x100e4120c */
    if (((*(int32_t *)(a0 + 0x1b0)) == 0x0 ) goto L_100e4129c;  /* 0x100e4121c */
    goto L_100e41220;  /* 0x100e4121c */
    /* ldr x0, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x30) = *(uint8_t *)(x0 + 0xcc);  /* 0x100e41228 */
    goto *(dispatch_101dfc6b8[*(uint8_t *)(x0 + 0xcc)]);  /* table 101dfc6b8, 64 entries; first: 0x100e4127c, 0x100e4123c, 0x100e41254, 0x100e4127c, 0x100e41220, 0x100e4129c ... */  /* 0x100e41238 */
    *(uint64_t *)(frame + 0x20) = *(uint8_t *)(x0 + 0xd4);  /* 0x100e41240 */
    goto *(dispatch_101dfc6c8[*(uint8_t *)(x0 + 0xd4)]);  /* table 101dfc6c8, 64 entries; first: 0x100e41254, 0x100e4127c, 0x100e41220, 0x100e4129c, 0x100e41300, 0x100e41310 ... */  /* 0x100e41250 */
    uint64_t t_1258 = sub_100e410f0(x0, a1, *(uint64_t *)(a0 + 0x2c8), a3, a4, a5);  /* 0x100e41258 */
    *(uint64_t *)(frame + 0x0) = ((x21 + 0x8) == (x21 + (*(int32_t *)(a0 + 0x1b0))) ? 1 : 0);  /* 0x100e41268 */
    if (((x21 + 0x8) == (x21 + (*(int32_t *)(a0 + 0x1b0))) ) goto L_100e4129c;  /* 0x100e41278 */
    goto L_100e41220;  /* 0x100e41278 */
    *(uint64_t *)(frame + 0x0) = ((x21 + 0x8) + 0x8 == (x21 + (*(int32_t *)(a0 + 0x1b0))) ? 1 : 0);  /* 0x100e41288 */
    if (((x21 + 0x8) + 0x8 == (x21 + (*(int32_t *)(a0 + 0x1b0))) ) goto L_100e4129c;  /* 0x100e41298 */
    goto L_100e41220;  /* 0x100e41298 */
    return t_1258;  /* 0x100e412ac */
    uint64_t t_12b0 = sub_1018cf7d4(t_1258, a1, *(uint64_t *)(a0 + 0x2c8), a3, a4, a5);  /* 0x100e412b0 */
}

// ---- 0x100e412b4..0x100e41314 (24 insns) ----
uint64_t sub_100e412b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_1310;
L_100e412b4:;
    *(uint64_t *)(frame + 0x4) = 0x101dfc6e8;  /* 0x100e412cc */
    /* 0x100e412dc: ccmp x10, x1, #0, ne */
    /* 0x100e412e8: ccmp x10, x1, #0, ls */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) <= 0x0 ? 1 : 0);  /* 0x100e412f0 */
    if (((*(uint64_t *)(a0 + 0x8)) <= 0x0 ) goto L_100e41310;  /* 0x100e412fc */
    goto L_100e41300;  /* 0x100e412fc */
    return a1 - (*(uint64_t *)(a0 + 0x8));  /* 0x100e4130c */
    uint64_t t_1310 = sub_1018cfb88(a1 - (*(uint64_t *)(a0 + 0x8)), a1, a2, a3, a4, a5);  /* 0x100e41310 */
}

// ---- 0x100e41314..0x100e415a4 (164 insns) ----
uint64_t sub_100e41314(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_1478;
    uint64_t t_14ac;
    uint64_t t_14b4;
    uint64_t t_150c;
    uint64_t t_1540;
    uint64_t t_1548;
    uint64_t t_15a0;
L_100e41314:;
    *(uint64_t *)(frame + 0xc4) = 0x101dfc6f8;  /* 0x100e41344 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100e41354 */
    *(uint64_t *)(frame + 0xb4) = 0x101dfc708;  /* 0x100e41364 */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100e41370 */
    *(uint64_t *)(frame + 0xa0) = 0x1d13;  /* 0x100e41378 */
    *(uint64_t *)(frame + 0x94) = 0x101dfc718;  /* 0x100e41384 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100e41388 */
    *(uint64_t *)(frame + 0x80) = 0x1d12;  /* 0x100e41390 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100e41394 */
    *(uint64_t *)(frame + 0x70) = 0x1d13;  /* 0x100e41398 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100e4139c */
    *(uint64_t *)(frame + 0x60) = 0x1d1b;  /* 0x100e413a4 */
    *(uint64_t *)(frame + 0x54) = 0x101dfc728;  /* 0x100e413b0 */
    *(uint64_t *)(frame + 0x44) = 0x101dfc738;  /* 0x100e413bc */
    *(uint64_t *)(frame + 0x34) = 0x101dfc748;  /* 0x100e413c8 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100e413cc */
    *(uint64_t *)(frame + 0x20) = 0x1d19;  /* 0x100e413d4 */
    *(uint64_t *)(frame + 0x14) = 0x101dfc758;  /* 0x100e413e0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100e413e4 */
    *(uint64_t *)(frame + 0x0) = 0x1d1b;  /* 0x100e413e8 */
    if (((*(uint32_t *)(a0)) == 0x0 ) goto L_100e41448;  /* 0x100e413f0 */
    goto L_100e413f4;  /* 0x100e413f0 */
    *(uint64_t *)(frame + 0x50) = (*(uint32_t *)(a0)) >> 0x1f;  /* 0x100e413f8 */
    goto *(dispatch_101dfc728[(*(uint32_t *)(a0)) >> 0x1f]);  /* table 101dfc728, 64 entries; first: 0x100e4140c, 0x100e415a0, 0x100e41430, 0x100e414f8, 0x100e41534, 0x100e41574 ... */  /* 0x100e41408 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100e4141c */
    if (((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)) ) goto L_100e414f8;  /* 0x100e4142c */
    goto L_100e41430;  /* 0x100e4142c */
    _memmove(x21 + 0x8, x21, (*(uint32_t *)(a0)) ubfiz 0x3);  /* 0x100e4143c */
    goto L_100e414cc;  /* 0x100e41444 */
L_100e41448:;
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)(a0 + 0x4)) == 0x0 ? 1 : 0);  /* 0x100e41454 */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x0 ) goto L_100e41474;  /* 0x100e41464 */
    goto L_100e41468;  /* 0x100e41464 */
    goto L_100e414c8;  /* 0x100e41470 */
L_100e41474:;
    uint64_t t_1478 = sub_100d7dc8c(0x40, x21, (*(uint32_t *)(a0)) ubfiz 0x3, a3, a4, a5);  /* 0x100e41478 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100e4148c */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100e414b8;  /* 0x100e4149c */
    goto L_100e414a0;  /* 0x100e4149c */
    uint64_t t_14ac = (uint64_t)_memcpy(t_1478, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x3);  /* 0x100e414ac */
    uint64_t t_14b4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100e414b4 */
    *(uint64_t *)(a0 + 0x4) = 0x8;  /* 0x100e414c0 */
L_100e414c8:;
L_100e414cc:;
    *(uint64_t *)(t_1478 + (*(int32_t *)(a0))) = *(uint64_t *)(a1);  /* 0x100e414d0 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100e414dc */
    return t_14b4;  /* 0x100e414f4 */
    uint64_t t_150c = sub_100d7dc8c((*(uint32_t *)(a0)) + 0x1 + (*(uint32_t *)(a0)) + 0x1 csinc (*(uint32_t *)(a0)) + 0x1 ubfiz 0x3, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100e4150c */
    *(uint64_t *)(frame + 0x140) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100e41520 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e41530 */
    uint64_t t_1540 = (uint64_t)_memcpy(t_150c, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x3);  /* 0x100e41540 */
    uint64_t t_1548 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100e41548 */
    *(uint64_t *)(a0 + 0x4) = (*(uint32_t *)(a0)) + 0x1 + (*(uint32_t *)(a0)) + 0x1 csinc (*(uint32_t *)(a0)) + 0x1;  /* 0x100e41550 */
    *(uint64_t *)(frame + 0x120) = ((*(uint32_t *)(a0)) > 0x0 ? 1 : 0);  /* 0x100e41560 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((*(uint32_t *)(a0)) > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e41570 */
    *(uint64_t *)(a0 + 0x4) = (*(uint32_t *)(a0)) + 0x1 + (*(uint32_t *)(a0)) + 0x1 csinc (*(uint32_t *)(a0)) + 0x1;  /* 0x100e41578 */
    *(uint64_t *)(frame + 0x120) = ((*(uint32_t *)(a0)) > 0x0 ? 1 : 0);  /* 0x100e41588 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((*(uint32_t *)(a0)) > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e41598 */
    goto L_100e414cc;  /* 0x100e4159c */
L_100e415a0:;
    uint64_t t_15a0 = sub_1018d00a4(t_1548, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100e415a0 */
}

// ---- 0x100e415a4..0x100e417f4 (148 insns) ----
uint64_t sub_100e415a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_1744;
    uint64_t v10_168c;
    uint64_t v8_15f0;
    uint64_t v8_16ec;
    uint64_t v8_1764;
    uint64_t v8_1784;
    uint64_t v8_17e4;
L_100e415a4:;
    *(uint64_t *)(frame + 0xa8) = *(uint32_t *)(a1) + 0x101dfc000;  /* 0x100e415d4 */
    *(uint64_t *)(frame + 0xa4) = ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a1)) == (*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100e415ec */
    uint64_t v8_15f0 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101dfc000) + ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a1)) == (*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(a1)) ? 1 : 0));  /* 0x100e415f0 */
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)(a1) + 0x101dfc000;  /* 0x100e415fc */
    *(uint64_t *)(frame + 0x80) = *(uint32_t *)(a1) + 0x101dfc000;  /* 0x100e41608 */
    *(uint64_t *)(frame + 0x6c) = *(uint32_t *)(a1);  /* 0x100e41610 */
    *(uint64_t *)(frame + 0x70) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100e41624 */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(a1) + 0x101dfc000;  /* 0x100e41628 */
    *(uint64_t *)(frame + 0x4c) = *(uint32_t *)(a1);  /* 0x100e41630 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100e4163c */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)(a1) + 0x101dfc000;  /* 0x100e41640 */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100e41644 */
    *(uint64_t *)(frame + 0x2c) = *(uint32_t *)(a1);  /* 0x100e4164c */
    /* 0x100e41650: fmov d5, d0 */
    goto *(v8_15f0);  /* unresolved indirect jump */  /* 0x100e41658 */
    /* 0x100e41674: fcmp s3, s4 */
    /* 0x100e41678: fcsel s3, s3, s4, ge */
    uint64_t v10_168c = (*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x14)) ubfx (*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x5c)) csinc 0 ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x5c));  /* 0x100e4168c */
    *(uint64_t *)(frame + 0x8c) = v10_168c;  /* 0x100e41690 */
    /* 0x100e4169c: fmov d5, d0 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101dfc000) + v10_168c));  /* unresolved indirect jump */  /* 0x100e416a4 */
    /* 0x100e416b8: fcmp s6, s4 */
    /* 0x100e416bc: fcsel s4, s6, s4, ge */
    /* 0x100e416c0: fsub s5, s5, s4 */
    /* 0x100e416c8: fadd s4, s6, s4 */
    /* 0x100e416cc: fcmp s0, s5 */
    /* 0x100e416d0: fcsel s5, s5, s0, gt */
    /* 0x100e416d4: fcmp s0, s4 */
    /* 0x100e416d8: fcsel s4, s4, s5, mi */
    *(uint64_t *)(frame + 0x7c) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x5c)) ? 1 : 0);  /* 0x100e416e4 */
    uint64_t v8_16ec = *(uint64_t *)((*(uint32_t *)(a1) + 0x101dfc000) + ((*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x5c)) ? 1 : 0));  /* 0x100e416ec */
    goto *(v8_16ec);  /* unresolved indirect jump */  /* 0x100e416f4 */
    /* 0x100e416f8: fadd s1, s1, s3 */
    /* 0x100e416fc: fsub s2, s2, s3 */
    /* 0x100e41704: fcmp s0, s2 */
    /* 0x100e41708: fcsel s2, s2, s0, gt */
    /* 0x100e4170c: fcmp s0, s1 */
    /* 0x100e41710: fcsel s0, s1, s2, mi */
    /* 0x100e4171c: fsub v2.2s, v0.2s, v5.2s */
    /* 0x100e41724: fadd v0.2s, v0.2s, v1.2s */
    /* 0x100e41728: fsub v1.2s, v5.2s, v0.2s */
    /* 0x100e4172c: fmla v5.2s, v3.2s, v2.2s */
    /* 0x100e41730: fmla v0.2s, v3.2s, v1.2s */
    /* 0x100e41734: fsub v0.2s, v0.2s, v5.2s */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a2);  /* 0x100e41738 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(a2);  /* 0x100e41738 */
    *(uint64_t *)(frame + 0x98) = *(uint32_t *)(a2);  /* 0x100e4173c */
    uint64_t t_1744 = sub_100dcba14(a0, fp - (*(uint32_t *)(a2)), a2, a3, a4, a5);  /* 0x100e41744 */
    *(uint64_t *)(a3) = *(uint32_t *)(frame + 0x10);  /* 0x100e4174c */
    /* 0x100e41754: fcmp s2, #0.0 */
    *(uint64_t *)(frame + 0x5c) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x5c)) ? 1 : 0);  /* 0x100e4175c */
    uint64_t v8_1764 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101dfc000) + ((*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x5c)) ? 1 : 0));  /* 0x100e41764 */
    goto *(v8_1764);  /* unresolved indirect jump */  /* 0x100e4176c */
    /* 0x100e41774: fcmp s2, #0.0 */
    *(uint64_t *)(frame + 0x3c) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x5c)) ? 1 : 0);  /* 0x100e4177c */
    uint64_t v8_1784 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101dfc000) + ((*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x5c)) ? 1 : 0));  /* 0x100e41784 */
    goto *(v8_1784);  /* unresolved indirect jump */  /* 0x100e41790 */
    /* 0x100e41798: fsub s2, s1, s2 */
    /* 0x100e417a0: fsub s2, s3, s2 */
    *(uint64_t *)(a3 + 0x4) = *(uint32_t *)(a2);  /* 0x100e417a4 */
    *(uint64_t *)(a4) = *(uint32_t *)(a2);  /* 0x100e417a8 */
    *(uint64_t *)(a4 + 0x8) = *(uint32_t *)(a2);  /* 0x100e417a8 */
    return t_1744;  /* 0x100e417bc */
    /* 0x100e417c4: fsub s2, s0, s4 */
    /* 0x100e417c8: fsub s2, s3, s2 */
    *(uint64_t *)(a3) = *(uint32_t *)(frame + 0xe0);  /* 0x100e417cc */
    /* 0x100e417d4: fcmp s2, #0.0 */
    *(uint64_t *)(frame + 0x11c) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x5c)) ? 1 : 0);  /* 0x100e417dc */
    uint64_t v8_17e4 = *(uint64_t *)((*(uint64_t *)(frame + 0x120)) + ((*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x5c)) ? 1 : 0));  /* 0x100e417e4 */
    goto *(v8_17e4);  /* unresolved indirect jump */  /* 0x100e417f0 */
}

// ---- 0x100e417f4..0x100e41990 (103 insns) ----
uint64_t sub_100e417f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_198c;
L_100e417f4:;
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100e41810 */
    *(uint64_t *)(frame + 0x90) = 0x1d24;  /* 0x100e41818 */
    /* 0x100e41824: fadd s5, s2, s3 */
    /* 0x100e41828: fadd s3, s6, s4 */
    /* 0x100e4182c: fmov s4, #-1.00000000 */
    /* 0x100e41830: fadd s7, s5, s4 */
    /* 0x100e41834: fadd s4, s3, s4 */
    /* 0x100e41838: fcmp s1, #0.0 */
    /* 0x100e4183c: fcsel s3, s4, s3, eq */
    /* 0x100e41840: fcsel s7, s7, s5, eq */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)(a0 + 0x30) + 0x101dfc000;  /* 0x100e4184c */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(a0 + 0x30) + 0x101dfc000;  /* 0x100e41858 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(a0 + 0x30) + 0x101dfc000;  /* 0x100e41864 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(a0 + 0x30) + 0x101dfc000;  /* 0x100e41870 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(a0 + 0x30) + 0x101dfc000;  /* 0x100e4187c */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100e41880 */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)(a0 + 0x30);  /* 0x100e41888 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100e4188c */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(a0 + 0x30);  /* 0x100e41890 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100e41894 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(a0 + 0x30);  /* 0x100e41898 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100e4189c */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x30);  /* 0x100e418a0 */
    *(uint64_t *)(frame + 0x80) = (a1 < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x100e418ac */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x30) + 0x101dfc000) + (a1 < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e418bc */
    *(uint64_t *)(frame + 0x70) = (a1 < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x100e418c8 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x30) + 0x101dfc000) + (a1 < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e418d8 */
    *(uint64_t *)(frame + 0x60) = (a1 == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x100e418e4 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x30) + 0x101dfc000) + (a1 == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e418f4 */
    /* 0x100e418f8: fadd s4, s2, s0 */
    /* 0x100e418fc: fsub s5, s3, s1 */
    /* 0x100e41900: fsub s2, s7, s0 */
    /* 0x100e41904: fadd s3, s3, s1 */
    goto L_100e41978;  /* 0x100e41908 */
L_100e4190c:;
    *(uint64_t *)(frame + 0x50) = (a1 < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x100e41914 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x30) + 0x101dfc000) + (a1 < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e41924 */
    /* 0x100e41928: fsub s4, s7, s1 */
    /* 0x100e4192c: fadd s5, s6, s0 */
    /* 0x100e41930: fadd s2, s7, s1 */
    goto L_100e41974;  /* 0x100e41934 */
L_100e41938:;
    /* 0x100e41938: fadd s4, s2, s0 */
    /* 0x100e4193c: fsub s5, s6, s1 */
    /* 0x100e41940: fsub s2, s7, s0 */
    /* 0x100e41944: fadd s3, s6, s1 */
    goto L_100e41978;  /* 0x100e41948 */
L_100e4194c:;
    *(uint64_t *)(frame + 0x40) = (a1 == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x100e41954 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x30) + 0x101dfc000) + (a1 == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e41964 */
    /* 0x100e41968: fsub s4, s2, s1 */
    /* 0x100e4196c: fadd s5, s6, s0 */
    /* 0x100e41970: fadd s2, s2, s1 */
L_100e41974:;
    /* 0x100e41974: fsub s3, s3, s0 */
L_100e41978:;
    /* 0x100e41978: fmov s0, s4 */
    /* 0x100e4197c: fmov s1, s5 */
    return a0;  /* 0x100e41988 */
    uint64_t t_198c = sub_1018d0504(a0, a1, a2, a3, a4, a5);  /* 0x100e4198c */
}

// ---- 0x100e41990..0x100e41adc (83 insns) ----
uint64_t sub_100e41990(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x480];
    uint64_t t_19e0;
    uint64_t t_1a48;
    uint64_t t_1a90;
    uint64_t t_1ab0;
L_100e41990:;
    *(uint64_t *)(frame + 0x0) = s0;  /* 0x100e419b8 */
    /* 0x100e419d0: smaddl x21, w1, w9, x8 */
    /* 0x100e419d8: movi d1, #0000000000000000 */
    /* 0x100e419dc: fmov s0, s9 */
    uint64_t t_19e0 = sub_100e417f4(a0, a1, a2, a3, a4, a5);  /* 0x100e419e0 */
    /* 0x100e419e4: fmov s10, s0 */
    /* 0x100e419e8: fmov s11, s1 */
    /* 0x100e419f0: fsub s13, s2, s0 */
    /* ldp s0, [x21 + 0x8] (untracked base) */
    /* 0x100e419f8: fmadd s0, s13, s0, s10 */
    /* 0x100e419fc: fsub s14, s3, s11 */
    /* 0x100e41a00: fmadd s1, s14, s1, s11 */
    /* 0x100e41a04: fmov s2, #0.50000000 */
    /* 0x100e41a08: fadd s0, s0, s2 */
    /* 0x100e41a0c: fadd s1, s1, s2 */
    /* ldp s2, [x210] (untracked base) */
    /* 0x100e41a14: fmul s8, s9, s2 */
    /* 0x100e41a18: fmul s15, s9, s3 */
    /* 0x100e41a1c: fadd s0, s0, s8 */
    /* 0x100e41a20: fadd s1, s1, s15 */
    *(uint64_t *)(frame + 0x4) = x0;  /* 0x100e41a24 */
    *(uint64_t *)(frame + 0xc) = x0;  /* 0x100e41a24 */
    /* ldr s12, [x21 + 0x18] (untracked base) */
    /* 0x100e41a34: fadd s1, s12, s0 */
    /* 0x100e41a3c: fmov s0, s9 */
    /* 0x100e41a40: fmov s2, s12 */
    uint64_t t_1a48 = sub_100c51a18(*(uint64_t *)(a0 + 0x2c8), frame + 0xbf490fd7, 0xbf490fdb, a3, a4, a5);  /* 0x100e41a48 */
    /* ldp s0, [x21 + 0x10] (untracked base) */
    /* 0x100e41a54: fmadd s0, s13, s0, s10 */
    /* 0x100e41a58: fmadd s1, s14, s1, s11 */
    /* 0x100e41a5c: fmov s2, #0.50000000 */
    /* 0x100e41a60: fadd s0, s0, s2 */
    /* 0x100e41a64: fadd s1, s1, s2 */
    /* 0x100e41a68: fadd s0, s8, s0 */
    /* 0x100e41a6c: fadd s1, s15, s1 */
    *(uint64_t *)(frame + 0x4) = x0;  /* 0x100e41a70 */
    *(uint64_t *)(frame + 0xc) = x0;  /* 0x100e41a70 */
    /* 0x100e41a7c: fadd s2, s12, s0 */
    /* 0x100e41a84: fmov s0, s9 */
    /* 0x100e41a88: fmov s1, s12 */
    uint64_t t_1a90 = sub_100c51a18(*(uint64_t *)(a0 + 0x2c8), frame + 0x3f490fd7, 0x3f490fdb, a3, a4, a5);  /* 0x100e41a90 */
    uint64_t t_1ab0 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a2, 0x3f490fdb, a5);  /* 0x100e41ab0 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100e41ab4 */
    return t_1ab0;  /* 0x100e41ad8 */
}

// ---- 0x100e41adc..0x100e41b50 (29 insns) ----
uint64_t sub_100e41adc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_1b4c;
    uint64_t v8_1b34;
L_100e41adc:;
    *(uint64_t *)(frame + 0x4) = 0x101dfc808;  /* 0x100e41af4 */
    *(uint64_t *)(frame + 0x0) = ((a1 - 0x29b) < 0x9b ? 1 : 0);  /* 0x100e41b04 */
    if (((a1 - 0x29b) < 0x9b ) goto L_100e41b4c;  /* 0x100e41b10 */
    goto L_100e41b14;  /* 0x100e41b10 */
    uint64_t v8_1b34 = (*(uint32_t *)(a0 + (a1 ^ 0xfffffe00) + (a1 & 0x7ffffe00) >> 0x5)) + (0x1 << a1) | ~ (*(uint32_t *)(a0 + (a1 ^ 0xfffffe00) + (a1 & 0x7ffffe00) >> 0x5));  /* 0x100e41b34 */
    return (v8_1b34 != 0x1 ? 1 : 0);  /* 0x100e41b48 */
    uint64_t t_1b4c = sub_1018d083c((v8_1b34 != 0x1 ? 1 : 0), a1, a2, a3, a4, a5);  /* 0x100e41b4c */
}

// ---- 0x100e41b50..0x100e420a4 (341 insns) ----
uint64_t sub_100e41b50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_2060;
L_100e41b50:;
    *(uint64_t *)(frame + 0xa4) = 0x101dfc818;  /* 0x100e41b74 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(0x102081ac0)) == 0x0 ? 1 : 0);  /* 0x100e41b8c */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100e41ba0 */
    *(uint64_t *)(frame + 0x90) = 0x1d32;  /* 0x100e41ba8 */
    *(uint64_t *)(frame + 0x84) = 0x101dfc828;  /* 0x100e41bb4 */
    *(uint64_t *)(frame + 0x70) = 0x1d34;  /* 0x100e41bbc */
    *(uint64_t *)(frame + 0x64) = 0x101dfc838;  /* 0x100e41bc8 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100e41bd4 */
    *(uint64_t *)(frame + 0x54) = 0x101dfc848;  /* 0x100e41bd8 */
    *(uint64_t *)(frame + 0x44) = 0x101dfc858;  /* 0x100e41be4 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100e41be8 */
    *(uint64_t *)(frame + 0x30) = 0x1d38;  /* 0x100e41bf0 */
    *(uint64_t *)(frame + 0x20) = 0x1d39;  /* 0x100e41bf8 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100e41c04 */
    *(uint64_t *)(frame + 0x14) = 0x101dfc868;  /* 0x100e41c08 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100e41c0c */
    *(uint64_t *)(frame + 0x0) = 0x1d3b;  /* 0x100e41c14 */
    if (((*(uint32_t *)(0x102081ac0)) == 0x0 ) goto L_100e41c88;  /* 0x100e41c20 */
    goto L_100e41c24;  /* 0x100e41c20 */
    *(uint64_t *)(0x102081ac0) = 0x1;  /* 0x100e41c28 */
    *(uint64_t *)(frame + 0x80) = (a0 == 0x0 ? 1 : 0);  /* 0x100e41c38 */
    if ((a0 == 0x0 ) goto L_100e41f98;  /* 0x100e41c48 */
    goto L_100e41c4c;  /* 0x100e41c48 */
    /* ldr s1, [x20 + 0x14a0] (untracked base) */
    /* 0x100e41c50: fabs s0, s0 */
    /* 0x100e41c5c: fmadd s0, s0, s2, s1 */
    /* 0x100e41c60: fminnm s0, s0, s2 */
    /* [x20 + 0x14a0] = 0x3f333333; (untracked base) */  /* 0x100e41c64 */
    /* ldr x8, [x20 + 0x1488] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == a0 ? 1 : 0);  /* 0x100e41c74 */
    if ((x0 == a0 ) goto L_100e4203c;  /* 0x100e41c84 */
    goto L_100e41fc0;  /* 0x100e41c84 */
    *(uint8_t *)(0x1410fb333) = (*(uint8_t *)(0x1410fb333)) | 0x3f333333 & (*(uint8_t *)(0x1410fb333)) | 0x3f333333;  /* 0x100e41cac */
    *(uint8_t *)(0x1410fb333 + 0x1) = (*(uint8_t *)(0x1410fb333 + 0x1)) ^ 0x3f333333;  /* 0x100e41cb8 */
    *(uint8_t *)(0x1410fb333 + 0x2) = (*(uint8_t *)(0x1410fb333 + 0x2)) ^ 0x3f333333;  /* 0x100e41cc8 */
    *(uint8_t *)(0x1410fb333 + 0x3) = (*(uint8_t *)(0x1410fb333 + 0x3)) ^ 0x3f333333;  /* 0x100e41cd8 */
    *(uint8_t *)(0x1410fb333 + 0x4) = (*(uint8_t *)(0x1410fb333 + 0x4)) ^ 0x3f333333;  /* 0x100e41ce8 */
    *(uint8_t *)(0x1410fb333 + 0x5) = (0x3f333333 | ~ (*(uint8_t *)(0x1410fb333 + 0x5))) & (*(uint8_t *)(0x1410fb333 + 0x5)) | 0x3f333333;  /* 0x100e41d04 */
    *(uint8_t *)(0x1410fb333 + 0x6) = (*(uint8_t *)(0x1410fb333 + 0x6)) ^ 0x3f333333;  /* 0x100e41d10 */
    *(uint8_t *)(0x1410fb333 + 0x7) = (0x3f333333 | ~ (*(uint8_t *)(0x1410fb333 + 0x7))) & (*(uint8_t *)(0x1410fb333 + 0x7)) | 0x3f333333;  /* 0x100e41d2c */
    *(uint8_t *)(0x1410fb333 + 0x8) = (0x3f333333 | ~ (*(uint8_t *)(0x1410fb333 + 0x8))) & (*(uint8_t *)(0x1410fb333 + 0x8)) | 0x3f333333;  /* 0x100e41d48 */
    *(uint8_t *)(0x1410fb333 + 0x9) = (0x3f333333 | ~ (*(uint8_t *)(0x1410fb333 + 0x9))) & (*(uint8_t *)(0x1410fb333 + 0x9)) | 0x3f333333;  /* 0x100e41d60 */
    *(uint8_t *)(0x1410fb333 + 0xa) = (0x3f333333 & ~ (*(uint8_t *)(0x1410fb333 + 0xa))) | (*(uint8_t *)(0x1410fb333 + 0xa)) & 0x3f333333;  /* 0x100e41d7c */
    *(uint8_t *)(0x1410fb333 + 0xb) = (*(uint8_t *)(0x1410fb333 + 0xb)) - (*(uint8_t *)(0x1410fb333 + 0xb)) & 0x3f333333 + 0x3f333333;  /* 0x100e41d90 */
    *(uint8_t *)(0x1410fb333 + 0xc) = (*(uint8_t *)(0x1410fb333 + 0xc)) ^ 0x3f333333;  /* 0x100e41da0 */
    *(uint8_t *)(0x1410fb333 + 0xd) = (*(uint8_t *)(0x1410fb333 + 0xd)) - (*(uint8_t *)(0x1410fb333 + 0xd)) & 0x3f333333 + 0x3f333333;  /* 0x100e41db8 */
    *(uint8_t *)(0x1410fb333 + 0xe) = (*(uint8_t *)(0x1410fb333 + 0xe)) ^ 0x3f333333;  /* 0x100e41dc4 */
    *(uint8_t *)(0x1410fb333 + 0xf) = (*(uint8_t *)(0x1410fb333 + 0xf)) ^ 0x3f333333;  /* 0x100e41dd4 */
    *(uint8_t *)(0x1410fb333 + 0x10) = (*(uint8_t *)(0x1410fb333 + 0x10)) - (*(uint8_t *)(0x1410fb333 + 0x10)) & 0x3f333333 - 0x3f333333;  /* 0x100e41dec */
    *(uint8_t *)(0x1410fb333 + 0x11) = (*(uint8_t *)(0x1410fb333 + 0x11)) ^ 0x3f333333;  /* 0x100e41df8 */
    *(uint8_t *)(0x1410fb333 + 0x12) = (0x3f333333 & ~ (*(uint8_t *)(0x1410fb333 + 0x12))) | (*(uint8_t *)(0x1410fb333 + 0x12)) & 0x3f333333;  /* 0x100e41e14 */
    *(uint8_t *)(0x1410fb333 + 0x13) = (*(uint8_t *)(0x1410fb333 + 0x13)) & 0x3f333333 | (0x3f333333 & ~ (*(uint8_t *)(0x1410fb333 + 0x13)));  /* 0x100e41e30 */
    *(uint8_t *)(0x1410fb333 + 0x14) = *(uint8_t *)(0x1410fb333 + 0x14);  /* 0x100e41e3c */
    *(uint8_t *)(0x1410fb333 + 0x15) = (*(uint8_t *)(0x1410fb333 + 0x15)) - (*(uint8_t *)(0x1410fb333 + 0x15)) & 0x3f333333 + 0x3f333333;  /* 0x100e41e50 */
    *(uint8_t *)(0x1410fb333 + 0x16) = (0x3f333333 & ~ (*(uint8_t *)(0x1410fb333 + 0x16))) | (*(uint8_t *)(0x1410fb333 + 0x16)) & 0x3f333333 ^ 0x3f333333;  /* 0x100e41e74 */
    *(uint8_t *)(0x1410fb333 + 0x17) = (*(uint8_t *)(0x1410fb333 + 0x17)) ^ 0x3f333333;  /* 0x100e41e80 */
    *(uint8_t *)(0x1410fb333 + 0x18) = (*(uint8_t *)(0x1410fb333 + 0x18)) ^ 0x3f333333;  /* 0x100e41e90 */
    *(uint8_t *)(0x1410fb333 + 0x19) = (*(uint8_t *)(0x1410fb333 + 0x19)) ^ 0x3f333333;  /* 0x100e41ea0 */
    /* 0x100e41eac: bfxil w14, w17, #0, #1 */
    *(uint8_t *)(0x1410fb333 + 0x1a) = *(uint8_t *)(0x1410fb333 + 0x1a);  /* 0x100e41eb0 */
    *(uint8_t *)(0x1410fb333 + 0x1b) = *(uint8_t *)(0x1410fb333 + 0x1b);  /* 0x100e41eb8 */
    *(uint8_t *)(0x1410fb333 + 0x1c) = (*(uint8_t *)(0x1410fb333 + 0x1c)) ^ 0x3f333333;  /* 0x100e41ec8 */
    *(uint8_t *)(0x1410fb333 + 0x1d) = (0x3f333333 & ~ (*(uint8_t *)(0x1410fb333 + 0x1d))) | (*(uint8_t *)(0x1410fb333 + 0x1d)) & 0x3f333333;  /* 0x100e41ee0 */
    *(uint8_t *)(0x1410fb333 + 0x1e) = (*(uint8_t *)(0x1410fb333 + 0x1e)) ^ 0x3f333333;  /* 0x100e41ef0 */
    *(uint8_t *)(0x1410fb333 + 0x1f) = (0x3f333333 & ~ (*(uint8_t *)(0x1410fb333 + 0x1f))) | (*(uint8_t *)(0x1410fb333 + 0x1f)) & 0x3f333333 ^ 0x3f333333;  /* 0x100e41f08 */
    *(uint8_t *)(0x1410fb333) = (*(uint8_t *)(0x1410fb333)) ^ 0x3f333333;  /* 0x100e41f28 */
    *(uint8_t *)(0x1410fb333 + 0x1) = (0x3f333333 & ~ (*(uint8_t *)(0x1410fb333 + 0x1))) | (*(uint8_t *)(0x1410fb333 + 0x1)) & 0x3f333333;  /* 0x100e41f44 */
    *(uint8_t *)(0x1410fb333 + 0x2) = (*(uint8_t *)(0x1410fb333 + 0x2)) ^ 0x3f333333;  /* 0x100e41f50 */
    *(uint8_t *)(0x1410fb333 + 0x3) = (*(uint8_t *)(0x1410fb333 + 0x3)) ^ 0x3f333333;  /* 0x100e41f5c */
    *(uint8_t *)(0x1410fb333 + 0x4) = (*(uint8_t *)(0x1410fb333 + 0x4)) ^ 0x3f333333;  /* 0x100e41f6c */
    *(uint64_t *)(0x101dfc838) = 0x3f333333;  /* 0x100e41f74 */
    *(uint64_t *)(frame + 0x80) = (a0 == 0x3f333333 ? 1 : 0);  /* 0x100e41f84 */
    goto *(*(uint64_t *)((*(uint64_t *)(dispatch_table_101dfc838[(x0 == a0 ? 1 : 0)])) + (a0 == 0x3f333333 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e41f94 */
    /* 0x100e41f98: movi d0, #0000000000000000 */
    /* [x20 + 0x14a0] = 0x3f333333; (untracked base) */  /* 0x100e41f9c */
    /* ldr x8, [x20 + 0x1488] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == a0 ? 1 : 0);  /* 0x100e41fac */
    if ((x0 == a0 ) goto L_100e4203c;  /* 0x100e41fbc */
    goto L_100e41fc0;  /* 0x100e41fbc */
    /* ldr w8, [x20 + 0x27f4] (untracked base) */
    *(uint64_t *)(frame + 0x50) = (x0 == 0x3f333333 ? 1 : 0);  /* 0x100e41fcc */
    if ((x0 == 0x3f333333 ) goto L_100e42004;  /* 0x100e41fdc */
    goto L_100e41fe0;  /* 0x100e41fdc */
    *(uint64_t *)(frame + 0x40) = (a0 == 0x3f333333 ? 1 : 0);  /* 0x100e41fe8 */
    if ((a0 == 0x3f333333 ) goto L_100e4204c;  /* 0x100e41ff8 */
    goto L_100e41ffc;  /* 0x100e41ff8 */
    goto L_100e42054;  /* 0x100e42000 */
L_100e42004:;
    /* ldr x9, [x20 + 0xe0] (untracked base) */
    /* [x20 + 0x1490] = x0; (untracked base) */  /* 0x100e42014 */
    *(uint64_t *)(frame + 0x10) = (a0 == 0x3f333333 ? 1 : 0);  /* 0x100e42018 */
    if ((a0 == 0x3f333333 ) goto L_100e4202c;  /* 0x100e42028 */
    goto L_100e4203c;  /* 0x100e42028 */
    /* [x20 + 0x1498] = 0x3f333333; (untracked base) */  /* 0x100e42030 */
    /* [x20 + 0x0] = 0; (untracked base) */  /* 0x100e42038 */
    return 0x3f333333;  /* 0x100e42048 */
L_100e42054:;
    *(uint64_t *)(frame + 0xcc) = 0x1410fb333;  /* 0x100e42054 */
    uint64_t t_2060 = sub_100d7ccb8(0x1410fb333, 0x3f333333, a2, a3, a4, a5);  /* 0x100e42060 */
    /* ldr x9, [x20 + 0xe0] (untracked base) */
    /* [x20 + 0x1490] = x0; (untracked base) */  /* 0x100e42074 */
    *(uint64_t *)(frame + 0xf0) = (a0 == 0x3f333333 ? 1 : 0);  /* 0x100e42078 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + (a0 == 0x3f333333 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e42088 */
    goto *(*(uint64_t *)(t_2060 + 0xbc8));  /* unresolved indirect jump */  /* 0x100e42094 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_2060 + 0xbd8)) + 0xbd0));  /* unresolved indirect jump */  /* 0x100e420a0 */
}

// ---- 0x100e420a4..0x100e42af4 (660 insns) ----
uint64_t sub_100e420a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x400];
    uint64_t t_2980;
    uint64_t v10_27cc;
    uint64_t v10_2920;
    uint64_t v10_2948;
    uint64_t v10_2974;
    uint64_t v11_2a44;
    uint64_t v11_2a58;
    uint64_t v11_2a78;
    uint64_t v13_23a8;
    uint64_t v13_256c;
    uint64_t v13_25f8;
    uint64_t v13_26bc;
    uint64_t v13_2758;
    uint64_t v14_20e4;
    uint64_t v14_26b4;
    uint64_t v14_26d4;
    uint64_t v14_2750;
    uint64_t v14_2764;
    uint64_t v14_27a8;
    uint64_t v14_28e8;
    uint64_t v8_22ec;
    uint64_t v8_2300;
    uint64_t v8_2328;
    uint64_t v8_2344;
    uint64_t v8_238c;
    uint64_t v8_23a0;
    uint64_t v8_23d0;
    uint64_t v8_28d4;
    uint64_t v9_27f0;
    uint64_t v9_2814;
    uint64_t v9_2834;
    uint64_t v9_2854;
    uint64_t v9_2874;
    uint64_t v9_2894;
L_100e420a4:;
    *(uint64_t *)(frame + 0x274) = 0x101dfc878;  /* 0x100e420c8 */
    uint64_t v14_20e4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc4)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x170)) ? 1 : 0);  /* 0x100e420e4 */
    *(uint64_t *)(frame + 0x270) = v14_20e4;  /* 0x100e420ec */
    *(uint64_t *)(frame + 0x264) = 0x101dfc888;  /* 0x100e420f8 */
    *(uint64_t *)(frame + 0x254) = 0x101dfc898;  /* 0x100e42104 */
    *(uint64_t *)(frame + 0x244) = 0x101dfc8a8;  /* 0x100e42110 */
    *(uint64_t *)(frame + 0x234) = 0x101dfc8b8;  /* 0x100e4211c */
    *(uint64_t *)(frame + 0x224) = 0x101dfc8c8;  /* 0x100e42128 */
    *(uint64_t *)(frame + 0x214) = 0x101dfc8d8;  /* 0x100e42134 */
    *(uint64_t *)(frame + 0x204) = 0x101dd9c30;  /* 0x100e42140 */
    *(uint64_t *)(frame + 0x200) = 0x1d44;  /* 0x100e42148 */
    *(uint64_t *)(frame + 0x1f4) = 0x101dfc8e8;  /* 0x100e42154 */
    *(uint64_t *)(frame + 0x1e4) = 0x101dd9c30;  /* 0x100e42158 */
    *(uint64_t *)(frame + 0x1e0) = 0x1d48;  /* 0x100e42160 */
    *(uint64_t *)(frame + 0x1d4) = 0x101dfc8f8;  /* 0x100e4216c */
    *(uint64_t *)(frame + 0x1c4) = 0x101dd9c30;  /* 0x100e42170 */
    *(uint64_t *)(frame + 0x1c0) = 0x1d48;  /* 0x100e4217c */
    *(uint64_t *)(frame + 0x1b4) = 0x101dfc908;  /* 0x100e42180 */
    *(uint64_t *)(frame + 0x1a4) = 0x101dd9c30;  /* 0x100e42184 */
    *(uint64_t *)(frame + 0x1a0) = 0x1d4c;  /* 0x100e42194 */
    *(uint64_t *)(frame + 0x194) = 0x101dfc918;  /* 0x100e42198 */
    *(uint64_t *)(frame + 0x184) = 0x101dd9c30;  /* 0x100e4219c */
    *(uint64_t *)(frame + 0x180) = 0x1d4c;  /* 0x100e421a0 */
    *(uint64_t *)(frame + 0x174) = 0x101dfc928;  /* 0x100e421ac */
    *(uint64_t *)(frame + 0x164) = 0x101dd9c30;  /* 0x100e421b0 */
    *(uint64_t *)(frame + 0x160) = 0x1d4e;  /* 0x100e421b8 */
    *(uint64_t *)(frame + 0x154) = 0x101dfc938;  /* 0x100e421c4 */
    *(uint64_t *)(frame + 0x144) = 0x101dd9c30;  /* 0x100e421c8 */
    *(uint64_t *)(frame + 0x140) = 0x1d53;  /* 0x100e421d0 */
    *(uint64_t *)(frame + 0x134) = 0x101dfc948;  /* 0x100e421dc */
    *(uint64_t *)(frame + 0x124) = 0x101dd9c30;  /* 0x100e421e0 */
    *(uint64_t *)(frame + 0x120) = 0x1d53;  /* 0x100e421e4 */
    *(uint64_t *)(frame + 0x114) = 0x101dd9c30;  /* 0x100e421e8 */
    *(uint64_t *)(frame + 0x110) = 0x1d53;  /* 0x100e421f4 */
    *(uint64_t *)(frame + 0x104) = 0x101dfc958;  /* 0x100e421f8 */
    *(uint64_t *)(frame + 0xf4) = 0x101dfc968;  /* 0x100e42204 */
    *(uint64_t *)(frame + 0xe4) = 0x101dd9c30;  /* 0x100e42208 */
    *(uint64_t *)(frame + 0xd4) = 0x101dfc978;  /* 0x100e42218 */
    *(uint64_t *)(frame + 0xe0) = 0x1d64;  /* 0x100e42224 */
    *(uint64_t *)(frame + 0xc4) = 0x101dfc988;  /* 0x100e42228 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100e4222c */
    *(uint64_t *)(frame + 0xa4) = 0x101dfc998;  /* 0x100e42238 */
    *(uint64_t *)(frame + 0x94) = 0x101dfc9a8;  /* 0x100e42244 */
    *(uint64_t *)(frame + 0xb0) = 0x1d5c;  /* 0x100e4224c */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100e42250 */
    *(uint64_t *)(frame + 0x80) = 0x1d5c;  /* 0x100e42254 */
    *(uint64_t *)(frame + 0x74) = 0x101dfc9b8;  /* 0x100e42260 */
    *(uint64_t *)(frame + 0x64) = 0x101dfc9c8;  /* 0x100e4226c */
    *(uint64_t *)(frame + 0x54) = 0x101dfc9d8;  /* 0x100e42278 */
    *(uint64_t *)(frame + 0x44) = 0x101dfc9e8;  /* 0x100e42284 */
    *(uint64_t *)(frame + 0x34) = 0x101dfc9f8;  /* 0x100e42290 */
    *(uint64_t *)(frame + 0x24) = 0x101dfca08;  /* 0x100e4229c */
    *(uint64_t *)(frame + 0x14) = 0x101dfca18;  /* 0x100e422a8 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100e422ac */
    *(uint64_t *)(frame + 0x0) = 0x1d64;  /* 0x100e422b0 */
    goto *(dispatch_101dfc878[v14_20e4]);  /* table 101dfc878, 64 entries; first: 0x100e422bc, 0x100e422d0, 0x100e42318, 0x100e423c8, 0x100e423f0, 0x100e42980 ... */  /* 0x100e422b8 */
L_100e422bc:;
    return 0x0;  /* 0x100e422cc */
    uint64_t v8_22ec = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2084)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2070));  /* 0x100e422ec */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2084) = v8_22ec;  /* 0x100e422f0 */
    uint64_t v8_2300 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3b0)) == (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) ? 1 : 0);  /* 0x100e42300 */
    *(uint64_t *)(frame + 0x260) = v8_2300;  /* 0x100e42304 */
    goto *(dispatch_101dfc888[v8_2300]);  /* table 101dfc888, 64 entries; first: 0x100e42318, 0x100e423c8, 0x100e423f0, 0x100e42980, 0x100e422bc, 0x100e42414 ... */  /* 0x100e42314 */
    /* 0x100e42318: fcmp s16, s7 */
    *(uint64_t *)(frame + 0x1f0) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3b0)) < 0 ? 1 : 0);  /* 0x100e42320 */
    uint64_t v8_2328 = dispatch_table_101dfc8e8[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3b0)) < 0 ? 1 : 0)];  /* 0x100e42328 */
    goto *(v8_2328);  /* unresolved indirect jump */  /* 0x100e42330 */
    /* 0x100e42334: fcmp s17, s6 */
    *(uint64_t *)(frame + 0x1d0) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3b0)) < 0 ? 1 : 0);  /* 0x100e4233c */
    uint64_t v8_2344 = dispatch_table_101dfc8f8[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3b0)) < 0 ? 1 : 0)];  /* 0x100e42344 */
    goto *(v8_2344);  /* unresolved indirect jump */  /* 0x100e4234c */
    /* 0x100e42350: movi d0, #0000000000000000 */
    /* 0x100e42354: fsub s1, s4, s2 */
    /* 0x100e42360: fmadd s18, s1, s19, s2 */
    /* 0x100e4236c: fmadd s1, s1, s21, s2 */
    /* 0x100e42370: fsub s22, s5, s3 */
    /* 0x100e42374: fmadd s20, s22, s19, s3 */
    /* 0x100e42378: fmadd s19, s22, s21, s3 */
    /* 0x100e4237c: fcmp s1, s20 */
    *(uint64_t *)(frame + 0x1b0) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3b0)) < 0 ? 1 : 0);  /* 0x100e42384 */
    uint64_t v8_238c = dispatch_table_101dfc908[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3b0)) < 0 ? 1 : 0)];  /* 0x100e4238c */
    goto *(v8_238c);  /* unresolved indirect jump */  /* 0x100e42394 */
    /* 0x100e42398: fsub s1, s1, s20 */
    /* 0x100e4239c: fcmp s1, #0.0 */
    uint64_t v8_23a0 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3b0)) != (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) ? 1 : 0);  /* 0x100e423a0 */
    /* 0x100e423a4: fcmp s0, #0.0 */
    uint64_t v13_23a8 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3b0)) != (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) ? 1 : 0);  /* 0x100e423a8 */
    *(uint64_t *)(frame + 0x3f0) = v13_23a8 & ~ (v8_23a0 ^ v13_23a8);  /* 0x100e423b4 */
    goto *(dispatch_101dfc928[v13_23a8 & ~ (v8_23a0 ^ v13_23a8)]);  /* table 101dfc928, 64 entries; first: 0x100e42578, 0x100e4262c, 0x100e425c4, 0x100e4269c, 0x100e425e8, 0x100e42738 ... */  /* 0x100e423c4 */
    uint64_t v8_23d0 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x18)) | (*(uint32_t *)((dispatch_table_101dfc928[v13_23a8 & ~ (v8_23a0 ^ v13_23a8)]) + 0x18));  /* 0x100e423d0 */
    *(uint64_t *)(frame + 0x250) = (v8_23d0 == 0x3f4ccccd ? 1 : 0);  /* 0x100e423dc */
    if ((v8_23d0 == 0x3f4ccccd ) goto L_100e42980;  /* 0x100e423ec */
    goto L_100e423f0;  /* 0x100e423ec */
    /* 0x100e423f8: fcmp s2, s0 */
    *(uint64_t *)(frame + 0x240) = (v8_23d0 < 0 ? 1 : 0);  /* 0x100e42400 */
    if ((v8_23d0 < 0 ) goto L_100e42414;  /* 0x100e42410 */
    goto L_100e422bc;  /* 0x100e42410 */
    /* 0x100e4241c: fcmp s4, s1 */
    *(uint64_t *)(frame + 0x230) = (v8_23d0 > 0x3f4ccccd ? 1 : 0);  /* 0x100e42424 */
    if ((v8_23d0 > 0x3f4ccccd ) goto L_100e42438;  /* 0x100e42434 */
    goto L_100e422bc;  /* 0x100e42434 */
    /* 0x100e42440: fcmp s6, s18 */
    *(uint64_t *)(frame + 0x220) = (v8_23d0 < 0 ? 1 : 0);  /* 0x100e42448 */
    if ((v8_23d0 < 0 ) goto L_100e4245c;  /* 0x100e42458 */
    goto L_100e422bc;  /* 0x100e42458 */
    /* 0x100e42464: fcmp s16, s19 */
    *(uint64_t *)(frame + 0x210) = (v8_23d0 > 0x3f4ccccd ? 1 : 0);  /* 0x100e4246c */
    if ((v8_23d0 > 0x3f4ccccd ) goto L_100e42480;  /* 0x100e4247c */
    goto L_100e422bc;  /* 0x100e4247c */
    /* 0x100e42480: fcmp s6, s18 */
    /* 0x100e42484: fcsel s20, s18, s6, gt */
    /* 0x100e42488: fcmp s6, s19 */
    /* 0x100e4248c: fcsel s6, s19, s20, mi */
    /* 0x100e42490: fcmp s2, s0 */
    /* 0x100e42494: fcsel s20, s0, s2, gt */
    /* 0x100e42498: fcmp s2, s1 */
    /* 0x100e4249c: fcsel s2, s1, s20, mi */
    /* 0x100e424a0: fcmp s16, s18 */
    /* 0x100e424a4: fcsel s18, s18, s16, gt */
    /* 0x100e424a8: fcmp s16, s19 */
    /* 0x100e424ac: fcsel s16, s19, s18, mi */
    /* 0x100e424b0: fcmp s4, s0 */
    /* 0x100e424b4: fcsel s0, s0, s4, gt */
    /* 0x100e424b8: fcmp s4, s1 */
    /* 0x100e424bc: fcsel s4, s1, s0, mi */
    /* 0x100e424c0: fcmp s16, s7 */
    *(uint64_t *)(frame + 0x1f0) = (v8_23d0 < 0 ? 1 : 0);  /* 0x100e424c8 */
    if ((v8_23d0 < 0 ) goto L_100e424dc;  /* 0x100e424d8 */
    goto L_100e42334;  /* 0x100e424d8 */
    /* 0x100e424dc: fsub s0, s16, s7 */
    /* 0x100e424e0: fsub s1, s4, s2 */
    /* 0x100e424ec: fmadd s18, s1, s19, s2 */
    /* 0x100e424f8: fmadd s1, s1, s21, s2 */
    /* 0x100e424fc: fsub s22, s5, s3 */
    /* 0x100e42500: fmadd s20, s22, s19, s3 */
    /* 0x100e42504: fmadd s19, s22, s21, s3 */
    /* 0x100e42508: fcmp s1, s20 */
    *(uint64_t *)(frame + 0x1b0) = (v8_23d0 < 0 ? 1 : 0);  /* 0x100e42510 */
    if ((v8_23d0 < 0 ) goto L_100e42398;  /* 0x100e42520 */
    goto L_100e42524;  /* 0x100e42520 */
    /* 0x100e42528: fcmp s19, s18 */
    *(uint64_t *)(frame + 0x190) = (v8_23d0 < 0 ? 1 : 0);  /* 0x100e42530 */
    /* 0x100e4253c: movi d1, #0000000000000000 */
    if ((v8_23d0 < 0 ) goto L_100e42548;  /* 0x100e42544 */
    goto L_100e42578;  /* 0x100e42544 */
    /* 0x100e42548: fsub s1, s18, s19 */
    /* 0x100e4254c: fcmp s1, #0.0 */
    /* 0x100e42554: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x3f0) = (v8_23d0 != 0x3f4ccccd ? 1 : 0) & ~ (v8_23d0 != 0x3f4ccccd ? 1 : 0) ^ (v8_23d0 != 0x3f4ccccd ? 1 : 0);  /* 0x100e42564 */
    uint64_t v13_256c = dispatch_table_101dfc928[(v8_23d0 != 0x3f4ccccd ? 1 : 0) & ~ (v8_23d0 != 0x3f4ccccd ? 1 : 0) ^ (v8_23d0 != 0x3f4ccccd ? 1 : 0)];  /* 0x100e4256c */
    goto *(v13_256c);  /* unresolved indirect jump */  /* 0x100e42574 */
    /* 0x100e42578: fabs s19, s0 */
    /* 0x100e4257c: fabs s20, s1 */
    /* 0x100e42580: fadd s18, s20, s19 */
    /* 0x100e42584: fadd s16, s16, s6 */
    /* 0x100e42588: fadd s7, s7, s17 */
    /* 0x100e4258c: fsub s6, s16, s7 */
    /* 0x100e42590: fadd s4, s4, s2 */
    /* 0x100e42594: fadd s5, s3, s5 */
    /* 0x100e42598: fsub s2, s4, s5 */
    /* 0x100e4259c: fabd s3, s16, s7 */
    /* 0x100e425a0: fabd s5, s4, s5 */
    /* 0x100e425a4: fadd s4, s5, s3 */
    /* 0x100e425a8: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x3d0) = (v8_23d0 != 0x3f4ccccd ? 1 : 0) csinc 0;  /* 0x100e425b0 */
    goto *(dispatch_101dfc938[(v8_23d0 != 0x3f4ccccd ? 1 : 0) csinc 0]);  /* table 101dfc938, 64 entries; first: 0x100e425c4, 0x100e4269c, 0x100e425e8, 0x100e42738, 0x100e427c0, 0x100e42784 ... */  /* 0x100e425c0 */
    /* 0x100e425c4: fcmp s6, #0.0 */
    /* 0x100e425cc: fcmp s2, #0.0 */
    *(uint64_t *)(frame + 0x3b0) = (v8_23d0 != 0x3f4ccccd ? 1 : 0) csinc 0;  /* 0x100e425d4 */
    goto *(dispatch_101dfc948[(v8_23d0 != 0x3f4ccccd ? 1 : 0) csinc 0]);  /* table 101dfc948, 64 entries; first: 0x100e425e8, 0x100e42738, 0x100e427c0, 0x100e42784, 0x100e427a0, 0x100e428b4 ... */  /* 0x100e425e4 */
    uint64_t v13_25f8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40)) >= (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb4)) ? 1 : 0);  /* 0x100e425f8 */
    *(uint64_t *)(frame + 0x380) = (v13_25f8 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) ? 1 : 0);  /* 0x100e42608 */
    /* 0x100e42614: movi d3, #0000000000000000 */
    /* 0x100e4261c: movi d2, #0000000000000000 */
    /* 0x100e42620: movi d6, #0000000000000000 */
    if ((v13_25f8 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) ) goto L_100e42784;  /* 0x100e42628 */
    goto L_100e427c0;  /* 0x100e42628 */
    /* 0x100e42630: fmov s18, w8 */
    /* 0x100e42634: fdiv s18, s0, s18 */
    /* 0x100e42638: fcmp s0, #0.0 */
    /* 0x100e4263c: fmov s0, #-1.00000000 */
    /* 0x100e42640: fmov s19, #1.00000000 */
    /* 0x100e42644: fcsel s0, s19, s0, gt */
    /* 0x100e42648: fadd s0, s18, s0 */
    /* 0x100e42650: fabs s19, s0 */
    /* 0x100e42654: fabs s20, s1 */
    /* 0x100e42658: fadd s18, s20, s19 */
    /* 0x100e4265c: fadd s16, s16, s6 */
    /* 0x100e42660: fadd s7, s7, s17 */
    /* 0x100e42664: fsub s6, s16, s7 */
    /* 0x100e42668: fadd s4, s4, s2 */
    /* 0x100e4266c: fadd s5, s3, s5 */
    /* 0x100e42670: fsub s2, s4, s5 */
    /* 0x100e42674: fabd s3, s16, s7 */
    /* 0x100e42678: fabd s5, s4, s5 */
    /* 0x100e4267c: fadd s4, s5, s3 */
    /* 0x100e42680: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x3d0) = (*(uint32_t *)(0x0 + 0x24)) csinc 0;  /* 0x100e42688 */
    goto *(dispatch_101dfc938[(*(uint32_t *)(0x0 + 0x24)) csinc 0]);  /* table 101dfc938, 64 entries; first: 0x100e425c4, 0x100e4269c, 0x100e425e8, 0x100e42738, 0x100e427c0, 0x100e42784 ... */  /* 0x100e42698 */
    /* 0x100e426a0: fcmp s0, #0.0 */
    /* 0x100e426a8: fcmp s1, #0.0 */
    uint64_t v14_26b4 = (v13_25f8 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) ? *(uint32_t *)(0x0 + 0x24) : *(uint32_t *)(0x0 + 0x24));  /* 0x100e426b4 */
    /* 0x100e426b8: fcmp s19, s20 */
    uint64_t v13_26bc = (v13_25f8 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) ? (v13_25f8 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) ? 1 : 0) : v14_26b4);  /* 0x100e426bc */
    *(uint64_t *)(frame + 0x380) = (v13_26bc == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) + 0x2058)) ? 1 : 0);  /* 0x100e426cc */
    uint64_t v14_26d4 = dispatch_table_101dfc958[(v13_26bc == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) + 0x2058)) ? 1 : 0)];  /* 0x100e426d4 */
    /* 0x100e426dc: fmov s3, s18 */
    /* 0x100e426e0: fmov s2, s1 */
    /* 0x100e426e4: fmov s6, s0 */
    goto *(v14_26d4);  /* unresolved indirect jump */  /* 0x100e426ec */
    /* 0x100e426f0: fsub s0, s6, s17 */
    /* 0x100e426f4: fsub s1, s4, s2 */
    /* 0x100e42700: fmadd s18, s1, s19, s2 */
    /* 0x100e4270c: fmadd s1, s1, s21, s2 */
    /* 0x100e42710: fsub s22, s5, s3 */
    /* 0x100e42714: fmadd s20, s22, s19, s3 */
    /* 0x100e42718: fmadd s19, s22, s21, s3 */
    /* 0x100e4271c: fcmp s1, s20 */
    *(uint64_t *)(frame + 0x1b0) = (v13_26bc < 0 ? 1 : 0);  /* 0x100e42724 */
    if ((v13_26bc < 0 ) goto L_100e42398;  /* 0x100e42734 */
    goto L_100e42524;  /* 0x100e42734 */
    /* 0x100e4273c: fcmp s6, #0.0 */
    /* 0x100e42744: fcmp s2, #0.0 */
    uint64_t v14_2750 = (v13_26bc > (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) + 0x2058)) ? 0x3f4ccccd : 0x3f4ccccd);  /* 0x100e42750 */
    /* 0x100e42754: fcmp s3, s5 */
    uint64_t v13_2758 = (v13_26bc > (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) + 0x2058)) ? (v13_26bc > (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) + 0x2058)) ? 1 : 0) : v14_2750);  /* 0x100e42758 */
    uint64_t v14_2764 = (v13_2758 == (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) + 0x2058)) + 0x2058)) ? 1 : 0);  /* 0x100e42764 */
    *(uint64_t *)(frame + 0x380) = v14_2764;  /* 0x100e42768 */
    /* 0x100e42778: fmov s3, s4 */
    goto *(dispatch_101dfc958[v14_2764]);  /* table 101dfc958, 64 entries; first: 0x100e427c0, 0x100e42784, 0x100e427a0, 0x100e428b4, 0x100e427c0, 0x100e428c0 ... */  /* 0x100e42780 */
    /* 0x100e42784: fcmp s18, s5 */
    *(uint64_t *)(frame + 0x370) = (v13_2758 < 0 ? 1 : 0);  /* 0x100e4278c */
    if ((v13_2758 < 0 ) goto L_100e428b4;  /* 0x100e4279c */
    goto L_100e427a0;  /* 0x100e4279c */
    /* 0x100e427a4: fcmp s18, s5 */
    uint64_t v14_27a8 = (v13_2758 == (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) + 0x2058)) + 0x2058)) ? 1 : 0);  /* 0x100e427a8 */
    *(uint64_t *)(frame + 0x350) = v14_27a8;  /* 0x100e427ac */
    goto *(dispatch_101dfc978[v14_27a8]);  /* table 101dfc978, 64 entries; first: 0x100e427c0, 0x100e428c0, 0x100e428e0, 0x100e42954, 0x100e427c0, 0x100e42900 ... */  /* 0x100e427bc */
    /* 0x100e427c4: fmov s0, w10 */
    /* 0x100e427c8: fcmp s5, s0 */
    uint64_t v10_27cc = (v13_2758 == (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) + 0x2058)) + 0x2058)) ? 1 : 0);  /* 0x100e427cc */
    *(uint64_t *)(frame + 0x2f0) = v10_27cc;  /* 0x100e427d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2f4)) + v10_27cc));  /* unresolved indirect jump */  /* 0x100e427e0 */
    /* 0x100e427e8: fcmp s3, s0 */
    /* 0x100e427ec: ccmp w9, #1, #0, mi */
    uint64_t v9_27f0 = (v13_2758 != (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) + 0x2058)) + 0x2058)) ? 1 : 0);  /* 0x100e427f0 */
    *(uint64_t *)(frame + 0x2e0) = v9_27f0 ^ (*(uint32_t *)(0x0 + 0x2c));  /* 0x100e427f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2e4)) + v9_27f0 ^ (*(uint32_t *)(0x0 + 0x2c))));  /* unresolved indirect jump */  /* 0x100e42808 */
    uint64_t v9_2814 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x14)) == (*(uint32_t *)(0x0 + 0x2c)) ? 1 : 0);  /* 0x100e42814 */
    *(uint64_t *)(frame + 0x2d0) = v9_2814;  /* 0x100e42818 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2d4)) + v9_2814));  /* unresolved indirect jump */  /* 0x100e42828 */
    /* 0x100e4282c: fcmp s6, #0.0 */
    /* 0x100e42830: ccmp w12, #0, #0, mi */
    uint64_t v9_2834 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x14)) == (*(uint32_t *)(0x0 + 0x2c)) ? 1 : 0);  /* 0x100e42834 */
    *(uint64_t *)(frame + 0x2c0) = v9_2834;  /* 0x100e42838 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2c4)) + v9_2834));  /* unresolved indirect jump */  /* 0x100e42848 */
    /* 0x100e4284c: fcmp s6, #0.0 */
    /* 0x100e42850: ccmp w12, #1, #0, gt */
    uint64_t v9_2854 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x14)) == (*(uint32_t *)(0x0 + 0x2c)) ? 1 : 0);  /* 0x100e42854 */
    *(uint64_t *)(frame + 0x2b0) = v9_2854;  /* 0x100e42858 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2b4)) + v9_2854));  /* unresolved indirect jump */  /* 0x100e42868 */
    /* 0x100e4286c: fcmp s2, #0.0 */
    /* 0x100e42870: ccmp w12, #2, #0, mi */
    uint64_t v9_2874 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x14)) == (*(uint32_t *)(0x0 + 0x2c)) ? 1 : 0);  /* 0x100e42874 */
    *(uint64_t *)(frame + 0x2a0) = v9_2874;  /* 0x100e42878 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2a4)) + v9_2874));  /* unresolved indirect jump */  /* 0x100e42888 */
    /* 0x100e4288c: fcmp s2, #0.0 */
    /* 0x100e42890: ccmp w12, #3, #0, gt */
    uint64_t v9_2894 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x14)) == (*(uint32_t *)(0x0 + 0x2c)) ? 1 : 0);  /* 0x100e42894 */
    *(uint64_t *)(frame + 0x290) = v9_2894;  /* 0x100e42898 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x294)) + v9_2894));  /* unresolved indirect jump */  /* 0x100e428a8 */
    *(uint64_t *)(0x0 + 0x2c) = *(uint32_t *)(0x0 + 0x2c);  /* 0x100e428ac */
    goto L_100e428b8;  /* 0x100e428b0 */
L_100e428b4:;
    *(uint64_t *)(0x0 + 0x24) = *(uint32_t *)(0x0 + 0x2c);  /* 0x100e428b4 */
    *(uint64_t *)(0x0 + 0x2c) = *(uint32_t *)(0x0 + 0x2c);  /* 0x100e428b4 */
L_100e428b8:;
    goto L_100e422bc;  /* 0x100e428bc */
L_100e428c0:;
    /* 0x100e428c4: fcmp s4, s7 */
    *(uint64_t *)(frame + 0x340) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x14)) < 0 ? 1 : 0);  /* 0x100e428cc */
    uint64_t v8_28d4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x294)) + 0x40)) + ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x14)) < 0 ? 1 : 0));  /* 0x100e428d4 */
    goto *(v8_28d4);  /* unresolved indirect jump */  /* 0x100e428dc */
    /* 0x100e428e4: fcmp s4, s7 */
    uint64_t v14_28e8 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x14)) == (*(uint32_t *)(0x0 + 0x2c)) ? 1 : 0);  /* 0x100e428e8 */
    *(uint64_t *)(frame + 0x320) = v14_28e8;  /* 0x100e428ec */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x294)) + 0x20)) + v14_28e8));  /* unresolved indirect jump */  /* 0x100e428fc */
    /* 0x100e4290c: fcsel s0, s1, s0, eq */
    /* 0x100e42910: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x310) = ((*(uint64_t *)(frame + 0x2f4)) & (*(uint32_t *)(0x0 + 0x28)) < 0 ? 1 : 0);  /* 0x100e42918 */
    uint64_t v10_2920 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x294)) + 0x10)) + ((*(uint64_t *)(frame + 0x2f4)) & (*(uint32_t *)(0x0 + 0x28)) < 0 ? 1 : 0));  /* 0x100e42920 */
    goto *(v10_2920);  /* unresolved indirect jump */  /* 0x100e42928 */
    /* 0x100e42934: fmov s0, w10 */
    /* 0x100e42938: fcmp s5, s0 */
    *(uint64_t *)(frame + 0x2f0) = ((*(uint64_t *)(frame + 0x2f4)) & (*(uint32_t *)(0x0 + 0x28)) == (*(uint32_t *)(0x0 + 0x28)) ? 1 : 0);  /* 0x100e42940 */
    uint64_t v10_2948 = *(uint64_t *)((*(uint64_t *)(frame + 0x2f4)) + ((*(uint64_t *)(frame + 0x2f4)) & (*(uint32_t *)(0x0 + 0x28)) == (*(uint32_t *)(0x0 + 0x28)) ? 1 : 0));  /* 0x100e42948 */
    goto *(v10_2948);  /* unresolved indirect jump */  /* 0x100e42950 */
    *(uint64_t *)(0x0 + 0x28) = *(uint32_t *)(0x0 + 0x28);  /* 0x100e42954 */
    /* 0x100e42960: fmov s0, w10 */
    /* 0x100e42964: fcmp s5, s0 */
    *(uint64_t *)(frame + 0x2f0) = ((*(uint64_t *)(frame + 0x2f4)) & (*(uint32_t *)(0x0 + 0x28)) == (*(uint32_t *)(0x0 + 0x28)) ? 1 : 0);  /* 0x100e4296c */
    uint64_t v10_2974 = *(uint64_t *)((*(uint64_t *)(frame + 0x2f4)) + ((*(uint64_t *)(frame + 0x2f4)) & (*(uint32_t *)(0x0 + 0x28)) == (*(uint32_t *)(0x0 + 0x28)) ? 1 : 0));  /* 0x100e42974 */
    goto *(v10_2974);  /* unresolved indirect jump */  /* 0x100e4297c */
    uint64_t t_2980 = sub_1018d0c8c(0x0, a1, a2, a3, a4, a5);  /* 0x100e42980 */
    *(uint64_t *)(frame + 0x274) = *(uint32_t *)(0x0 + 0x28) + 0x101dfc000;  /* 0x100e4299c */
    *(uint64_t *)(frame + 0x264) = *(uint32_t *)(0x0 + 0x28) + 0x101dd9000;  /* 0x100e429a0 */
    *(uint64_t *)(frame + 0x260) = *(uint32_t *)(0x0 + 0x28);  /* 0x100e429a8 */
    *(uint64_t *)(frame + 0x254) = *(uint32_t *)(0x0 + 0x28) + 0x101dfc000;  /* 0x100e429b4 */
    *(uint64_t *)(frame + 0x244) = *(uint32_t *)(0x0 + 0x28) + 0x101dfc000;  /* 0x100e429c0 */
    *(uint64_t *)(frame + 0x234) = *(uint32_t *)(0x0 + 0x28) + 0x101dfc000;  /* 0x100e429cc */
    *(uint64_t *)(frame + 0x224) = *(uint32_t *)(0x0 + 0x28) + 0x101dfc000;  /* 0x100e429d8 */
    *(uint64_t *)(frame + 0x214) = *(uint32_t *)(0x0 + 0x28) + 0x101dfc000;  /* 0x100e429e4 */
    *(uint64_t *)(frame + 0x270) = t_2980 >> (*(uint32_t *)(0x0 + 0x28));  /* 0x100e429f0 */
    goto *(*(uint64_t *)((*(uint32_t *)(0x0 + 0x28) + 0x101dfc000) + t_2980 >> (*(uint32_t *)(0x0 + 0x28))));  /* unresolved indirect jump */  /* 0x100e429fc */
    /* 0x100e42a14: ccmp w0, w10, #0, ne */
    *(uint64_t *)(frame + 0x250) = (t_2980 >= a1 ? 1 : 0);  /* 0x100e42a1c */
    goto *(*(uint64_t *)((*(uint32_t *)(0x0 + 0x28) + 0x101dfc000) + (t_2980 >= a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e42a2c */
    *(uint64_t *)(frame + 0x240) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1418)) + t_2980)) + 0xcd);  /* 0x100e42a3c */
    uint64_t v11_2a44 = *(uint64_t *)((*(uint32_t *)(0x0 + 0x28) + 0x101dfc000) + *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1418)) + t_2980)) + 0xcd));  /* 0x100e42a44 */
    goto *(v11_2a44);  /* unresolved indirect jump */  /* 0x100e42a4c */
    uint64_t v11_2a58 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1418)) + t_2980)) + 0x3c0)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1418)) + t_2980)) ? 1 : 0);  /* 0x100e42a58 */
    *(uint64_t *)(frame + 0x230) = v11_2a58;  /* 0x100e42a5c */
    goto *(*(uint64_t *)((*(uint32_t *)(0x0 + 0x28) + 0x101dfc000) + v11_2a58));  /* unresolved indirect jump */  /* 0x100e42a6c */
    uint64_t v11_2a78 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1418)) + t_2980)) + 0x14)) | (*(uint32_t *)(0x0 + 0x28));  /* 0x100e42a78 */
    *(uint64_t *)(frame + 0x220) = (v11_2a78 == (*(uint32_t *)(0x0 + 0x28)) ? 1 : 0);  /* 0x100e42a84 */
    goto *(*(uint64_t *)((*(uint32_t *)(0x0 + 0x28) + 0x101dfc000) + (v11_2a78 == (*(uint32_t *)(0x0 + 0x28)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e42a94 */
    *(uint64_t *)(frame + 0x210) = (t_2980 ^ a2) + (t_2980 & a2) >> (*(uint32_t *)(0x0 + 0x28));  /* 0x100e42ab0 */
    goto *(*(uint64_t *)((*(uint32_t *)(0x0 + 0x28) + 0x101dfc000) + (t_2980 ^ a2) + (t_2980 & a2) >> (*(uint32_t *)(0x0 + 0x28))));  /* unresolved indirect jump */  /* 0x100e42ac0 */
    /* 0x100e42acc: ccmp w0, w10, #0, ne */
    *(uint64_t *)(frame + 0x250) = ((t_2980 ^ a2) + (t_2980 & a2) >= a1 ? 1 : 0);  /* 0x100e42ad4 */
    goto *(*(uint64_t *)((*(uint32_t *)(0x0 + 0x28) + 0x101dfc000) + ((t_2980 ^ a2) + (t_2980 & a2) >= a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e42ae4 */
    return *(uint32_t *)(0x0 + 0x28);  /* 0x100e42af0 */
}

// ---- 0x100e42af4..0x100e42c74 (96 insns) ----
uint64_t sub_100e42af4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_2bc4;
    uint64_t t_2bd8;
    uint64_t t_2c2c;
    uint64_t t_2c70;
    uint64_t v9_2bb0;
L_100e42af4:;
    *(uint64_t *)(frame + 0x74) = 0x101dfca88;  /* 0x100e42b18 */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190)) == 0x0 ? 1 : 0);  /* 0x100e42b34 */
    *(uint64_t *)(frame + 0x64) = 0x101dfca98;  /* 0x100e42b40 */
    *(uint64_t *)(frame + 0x54) = 0x101dfcaa8;  /* 0x100e42b4c */
    *(uint64_t *)(frame + 0x44) = 0x101dfcab8;  /* 0x100e42b58 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100e42b64 */
    *(uint64_t *)(frame + 0x30) = 0x1d71;  /* 0x100e42b6c */
    *(uint64_t *)(frame + 0x24) = 0x101dfcac8;  /* 0x100e42b78 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100e42b7c */
    *(uint64_t *)(frame + 0x10) = 0x1d73;  /* 0x100e42b84 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100e42b88 */
    *(uint64_t *)(frame + 0x0) = 0x1d74;  /* 0x100e42b90 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190)) == 0x0 ) goto L_100e42c70;  /* 0x100e42b98 */
    goto L_100e42b9c;  /* 0x100e42b98 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190)) + 0x14)) == 0x8000000 ? 1 : 0);  /* 0x100e42ba8 */
    uint64_t v9_2bb0 = dispatch_table_101dfca98[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190)) + 0x14)) == 0x8000000 ? 1 : 0)];  /* 0x100e42bb0 */
    goto *(v9_2bb0);  /* unresolved indirect jump */  /* 0x100e42bb8 */
    uint64_t t_2bc4 = sub_100df67e8(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190), a1, a2, a3, a4, a5);  /* 0x100e42bc4 */
    uint64_t t_2bd8 = sub_100e42984(t_2bc4 + a0, -2147483647, a0, a3, a4, a5);  /* 0x100e42bd8 */
    *(uint64_t *)(frame + 0x50) = (t_2bd8 == 0x0 ? 1 : 0);  /* 0x100e42be4 */
    if ((t_2bd8 == 0x0 ) goto L_100e42bf8;  /* 0x100e42bf4 */
    goto L_100e42c4c;  /* 0x100e42bf4 */
    *(uint64_t *)(frame + 0x40) = a0 >> 0x1f;  /* 0x100e42bfc */
    goto *(dispatch_101dfcab8[a0 >> 0x1f]);  /* table 101dfcab8, 64 entries; first: 0x100e42c10, 0x100e42c18, 0x100e42c4c, 0x100e42c58, 0x100e42d44, 0x100e42d6c ... */  /* 0x100e42c0c */
    goto L_100e42c24;  /* 0x100e42c14 */
L_100e42c18:;
L_100e42c24:;
    uint64_t t_2c2c = sub_100e42984((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190 - 0xd80)) - 0x1, t_2bc4, a0, a3, a4, a5);  /* 0x100e42c2c */
    *(uint64_t *)(frame + 0x20) = (t_2c2c == 0x0 ? 1 : 0);  /* 0x100e42c38 */
    if ((t_2c2c == 0x0 ) goto L_100e42c58;  /* 0x100e42c48 */
    goto L_100e42c4c;  /* 0x100e42c48 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190) = t_2c2c;  /* 0x100e42c4c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190 + 0x8) = t_2c2c;  /* 0x100e42c4c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190 + 0x34) = 0;  /* 0x100e42c50 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190 + 0x2c) = 0;  /* 0x100e42c54 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190 + 0x24) = 0;  /* 0x100e42c58 */
    return t_2c2c;  /* 0x100e42c6c */
    uint64_t t_2c70 = sub_1018d14dc(t_2c2c, t_2bc4, a0, a3, a4, a5);  /* 0x100e42c70 */
}

// ---- 0x100e42c74..0x100e43484 (516 insns) ----
uint64_t sub_100e42c74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1d0];
    uint64_t t_32d0;
L_100e42c74:;
    *(uint64_t *)(frame + 0xb8) = 0x101dfcad8;  /* 0x100e42c98 */
    *(uint64_t *)(frame + 0xb4) = ((*(uint32_t *)(0x102081ac8)) == 0x0 ? 1 : 0);  /* 0x100e42cb0 */
    *(uint64_t *)(frame + 0xa8) = 0x101dd9c30;  /* 0x100e42cc4 */
    *(uint64_t *)(frame + 0xa4) = 0x1d76;  /* 0x100e42ccc */
    *(uint64_t *)(frame + 0x98) = 0x101dfcae8;  /* 0x100e42cd8 */
    *(uint64_t *)(frame + 0x88) = 0x101dfcaf8;  /* 0x100e42ce4 */
    *(uint64_t *)(frame + 0x78) = 0x101dfcb08;  /* 0x100e42cf0 */
    *(uint64_t *)(frame + 0x68) = 0x101dd9c30;  /* 0x100e42cf4 */
    *(uint64_t *)(frame + 0x64) = 0x1d7a;  /* 0x100e42cfc */
    *(uint64_t *)(frame + 0x58) = 0x101dfcb18;  /* 0x100e42d08 */
    *(uint64_t *)(frame + 0x48) = 0x101dd9c30;  /* 0x100e42d0c */
    *(uint64_t *)(frame + 0x44) = 0x1d7c;  /* 0x100e42d14 */
    *(uint64_t *)(frame + 0x38) = 0x101dfcb28;  /* 0x100e42d20 */
    *(uint64_t *)(frame + 0x28) = 0x101dd9c30;  /* 0x100e42d24 */
    *(uint64_t *)(frame + 0x24) = 0x1d7f;  /* 0x100e42d2c */
    *(uint64_t *)(frame + 0x18) = 0x101dd9c30;  /* 0x100e42d30 */
    *(uint64_t *)(frame + 0x14) = 0x1d7f;  /* 0x100e42d34 */
    if (((*(uint32_t *)(0x102081ac8)) == 0x0 ) goto L_100e42d6c;  /* 0x100e42d40 */
    goto L_100e42d44;  /* 0x100e42d40 */
    *(uint64_t *)(0x102081ac8) = 0x1;  /* 0x100e42d48 */
    *(uint64_t *)(frame + 0x94) = (a0 == 0x0 ? 1 : 0);  /* 0x100e42d58 */
    if ((a0 == 0x0 ) goto L_100e43250;  /* 0x100e42d68 */
    goto L_100e43354;  /* 0x100e42d68 */
    *(uint8_t *)(0x101dc8e30) = 0x5b;  /* 0x100e42d88 */
    *(uint8_t *)(0x101dc8e30 + 0x1) = 0x66;  /* 0x100e42d98 */
    *(uint8_t *)(0x101dc8e30 + 0x2) = 0xffffffffffffffff;  /* 0x100e42dac */
    *(uint8_t *)(0x101dc8e30 + 0x3) = (0x78 & ~ 0x34) | 0x4 ^ 0x2f;  /* 0x100e42dcc */
    *(uint8_t *)(0x101dc8e30 + 0x4) = 0x7d;  /* 0x100e42de4 */
    *(uint8_t *)(0x101dc8e30 + 0x5) = (0xe & ~ 0xb6) | 0xb0 ^ 0xcb;  /* 0x100e42e04 */
    *(uint8_t *)(0x101dc8e30 + 0x6) = (0xc8 & ~ 0x95) | 0x15;  /* 0x100e42e20 */
    *(uint8_t *)(0x101dc8e30 + 0x7) = 0x20;  /* 0x100e42e30 */
    *(uint8_t *)(0x101dc8e30 + 0x8) = 0x4f;  /* 0x100e42e48 */
    *(uint8_t *)(0x101dc8e30 + 0x9) = 0x61;  /* 0x100e42e58 */
    *(uint8_t *)(0x101dc8e30 + 0xa) = 0x76;  /* 0x100e42e68 */
    *(uint8_t *)(0x101dc8e30 + 0xb) = 0x52;  /* 0x100e42e78 */
    *(uint8_t *)(0x101dc8e30 + 0xc) = 0x7d;  /* 0x100e42e90 */
    *(uint8_t *)(0x101dc8e30 + 0xd) = 0x73;  /* 0x100e42ea0 */
    *(uint8_t *)(0x101dc8e30 + 0xe) = 0x74;  /* 0x100e42eb0 */
    *(uint8_t *)(0x101dc8e30 + 0xf) = 0x10 | (0xab & ~ 0x3b);  /* 0x100e42ed0 */
    *(uint8_t *)(0x101dc8e30 + 0x10) = (0x72 & ~ 0x0) | 0x0;  /* 0x100e42eec */
    *(uint8_t *)(0x101dc8e30 + 0x11) = 0x65;  /* 0x100e42efc */
    *(uint8_t *)(0x101dc8e30 + 0x12) = 0x4c;  /* 0x100e42f0c */
    *(uint8_t *)(0x101dc8e30 + 0x13) = 0x9e & (0x65 | ~ 0x4);  /* 0x100e42f2c */
    *(uint8_t *)(0x101dc8e30 + 0x14) = 0xfffffffffffffff9;  /* 0x100e42f40 */
    *(uint8_t *)(0x101dc8e30 + 0x15) = 0x65;  /* 0x100e42f4c */
    *(uint8_t *)(0x101dc8e30 + 0x16) = 0x73;  /* 0x100e42f64 */
    *(uint8_t *)(0x101dc8e30 + 0x17) = (0x71 & ~ 0x90) | 0x80 ^ 0xdb;  /* 0x100e42f84 */
    *(uint8_t *)(0x101dc8e30 + 0x18) = 0xc1 | (0x3e & ~ 0xe1);  /* 0x100e42fa0 */
    *(uint8_t *)(0x101dc8e30 + 0x19) = 0x66;  /* 0x100e42fb0 */
    *(uint8_t *)(0x101dc8e30 + 0x1a) = (0x2b & ~ 0xcc) | 0xc4 ^ 0x95;  /* 0x100e42fd4 */
    *(uint8_t *)(0x101dc8e30 + 0x1b) = 0x7f;  /* 0x100e42fec */
    *(uint8_t *)(0x101dc8e30 + 0x1c) = (0x53 & ~ 0x72) | 0x20 ^ 0x4c;  /* 0x100e43010 */
    *(uint8_t *)(0x101dc8e30 + 0x1d) = 0x20;  /* 0x100e4301c */
    *(uint8_t *)(0x101dc8e30 + 0x1e) = (0x7e & ~ 0x5c) | 0x0;  /* 0x100e43034 */
    *(uint8_t *)(0x101dc8e30 + 0x1f) = 0x55555525;  /* 0x100e43040 */
    *(uint8_t *)(0x101dc8e30 + 0x20) = 0x73;  /* 0x100e43050 */
    *(uint8_t *)(0x101dc8e30 + 0x21) = 0x22;  /* 0x100e43060 */
    *(uint8_t *)(0x101dc8e30 + 0x22) = (0x4a & ~ 0x6a) | 0x20;  /* 0x100e4307c */
    *(uint8_t *)(0x101dc8e30 + 0x23) = 0x74;  /* 0x100e43088 */
    *(uint8_t *)(0x101dc8e30 + 0x24) = (0x52 & ~ 0x13) | 0x1 ^ 0x2e;  /* 0x100e430ac */
    *(uint8_t *)(0x101dc8e30 + 0x25) = 0x20;  /* 0x100e430b8 */
    *(uint8_t *)(0x101dc8e30 + 0x26) = 0x53;  /* 0x100e430c4 */
    *(uint8_t *)(0x101dc8e30 + 0x27) = 0xffffff65;  /* 0x100e430d0 */
    *(uint8_t *)(0x101dc8e30 + 0x28) = 0x74;  /* 0x100e430dc */
    *(uint8_t *)(0x101dc8e30 + 0x29) = 0x4e;  /* 0x100e430ec */
    *(uint8_t *)(0x101dc8e30 + 0x2a) = (0xa & ~ 0x6b) | 0x61;  /* 0x100e43108 */
    *(uint8_t *)(0x101dc8e30 + 0x2b) = 0x76;  /* 0x100e43118 */
    *(uint8_t *)(0x101dc8e30 + 0x2c) = 0xec & (0x1b | ~ 0x4c);  /* 0x100e43138 */
    *(uint8_t *)(0x101dc8e30 + 0x2d) = 0x69;  /* 0x100e43148 */
    *(uint8_t *)(0x101dc8e30 + 0x2e) = 0x6e;  /* 0x100e43154 */
    *(uint8_t *)(0x101dc8e30 + 0x2f) = 0x64;  /* 0x100e43164 */
    *(uint8_t *)(0x101dc8e30 + 0x30) = 0x2222226f;  /* 0x100e43170 */
    *(uint8_t *)(0x101dc8e30 + 0x31) = 0x77;  /* 0x100e4317c */
    *(uint8_t *)(0x101dc8e30 + 0x32) = 0x28;  /* 0x100e4318c */
    *(uint8_t *)(0x101dc8e30 + 0x33) = 0x22;  /* 0x100e4319c */
    *(uint8_t *)(0x101dc8e30 + 0x34) = 0x25;  /* 0x100e431ac */
    *(uint8_t *)(0x101dc8e30 + 0x35) = (0x4f | ~ 0xc3) & 0xf3;  /* 0x100e431c8 */
    *(uint8_t *)(0x101dc8e30 + 0x36) = 0xfd & (0xb | ~ 0x29);  /* 0x100e431e4 */
    *(uint8_t *)(0x101dc8e30 + 0x37) = 0x29;  /* 0x100e431f4 */
    *(uint8_t *)(0x101dc8e30 + 0x38) = 0xf5 & (0x9e | ~ 0x94);  /* 0x100e43214 */
    *(uint8_t *)(0x101dc8e30 + 0x39) = 0x0;  /* 0x100e43224 */
    *(uint64_t *)((a0 == 0x0 ? 1 : 0)) = 0x1;  /* 0x100e4322c */
    *(uint64_t *)(frame + 0x94) = (a0 == 0x0 ? 1 : 0);  /* 0x100e4323c */
    goto *(*(uint64_t *)((*(uint64_t *)(dispatch_table_101dfcae8[(a0 == 0x0 ? 1 : 0)])) + (a0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4324c */
    /* ldr x8, [x20 + 0x1fb8] (untracked base) */
    *(uint64_t *)(frame + 0x84) = ((*(uint64_t *)(x0 + 0x3e8)) == 0x0 ? 1 : 0);  /* 0x100e43260 */
    if (((*(uint64_t *)(x0 + 0x3e8)) == 0x0 ) goto L_100e4328c;  /* 0x100e43270 */
    goto L_100e43274;  /* 0x100e43270 */
    *(uint64_t *)(frame + 0x74) = *(uint8_t *)((*(uint64_t *)(x0 + 0x3e8)) + 0xcd);  /* 0x100e43278 */
    goto *(dispatch_101dfcb08[*(uint8_t *)((*(uint64_t *)(x0 + 0x3e8)) + 0xcd)]);  /* table 101dfcb08, 64 entries; first: 0x100e4328c, 0x100e43328, 0x100e432bc, 0x100e43354, 0x100e43380, 0x100e43300 ... */  /* 0x100e43288 */
    /* [x20 + 0x1fb8] = x0; (untracked base) */  /* 0x100e4328c */
    /* [x20 + 0x2000] = -1; (untracked base) */  /* 0x100e43294 */
    /* ldr w9, [x20 + 0x27f4] (untracked base) */
    *(uint64_t *)(frame + 0x54) = (x0 == 0x4 ? 1 : 0);  /* 0x100e432a4 */
    if ((x0 == 0x4 ) goto L_100e43354;  /* 0x100e432b8 */
    goto L_100e432bc;  /* 0x100e432b8 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(x0 + 0x8);  /* 0x100e432c4 */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(x0 + 0x8);  /* 0x100e432c4 */
    uint64_t t_32d0 = sub_100d7ccb8(0x101dc8e30, a1, a2, a3, a4, a5);  /* 0x100e432d0 */
    /* ldr x0, [x20 + 0x1fb8] (untracked base) */
    *(uint64_t *)(frame + 0x34) = ((*(uint32_t *)((x0 + a0) + 0x3f0)) == 0x0 ? 1 : 0);  /* 0x100e432ec */
    if (((*(uint32_t *)((x0 + a0) + 0x3f0)) == 0x0 ) goto L_100e43300;  /* 0x100e432fc */
    goto L_100e43380;  /* 0x100e432fc */
    /* [x20 + 0x1fc4] = a0; (untracked base) */  /* 0x100e43300 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100e43324;  /* 0x100e4331c */
L_100e43320:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100e43320 */
L_100e43324:;
    goto L_100dc8c90;  /* 0x100e43324 */
L_100e43328:;
    /* [x20 + 0x1fb8] = a0; (untracked base) */  /* 0x100e43328 */
    /* [x20 + 0x2000] = -1; (untracked base) */  /* 0x100e43330 */
    /* ldr w10, [x20 + 0x27f4] (untracked base) */
    *(uint64_t *)(frame + 0x134) = (x0 == 0x4 ? 1 : 0);  /* 0x100e43340 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x138)) + (x0 == 0x4 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e43350 */
    /* ldr x0, [x20 + 0x1fb8] (untracked base) */
    *(uint64_t *)(frame + 0x114) = ((*(uint32_t *)((x0 + a0) + 0x3f0)) == 0x0 ? 1 : 0);  /* 0x100e4336c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x118)) + ((*(uint32_t *)((x0 + a0) + 0x3f0)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4337c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100e433b0;  /* 0x100e433a8 */
L_100e433ac:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100e433ac */
L_100e433b0:;
    goto L_100df6970;  /* 0x100e433b0 */
L_100e433b4:;
    *(uint64_t *)(frame + 0x1b8) = 0x101dfcb38;  /* 0x100e433c0 */
    /* 0x100e433cc: scvtf s0, w8 */
    /* 0x100e433d0: scvtf s1, w10 */
    *(uint64_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0x28) = s0;  /* 0x100e433d4 */
    *(uint64_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0x30) = s1;  /* 0x100e433d4 */
    *(uint64_t *)(frame + 0x1b4) = ((*(int16_t *)(a0 + 0x8)) > 0x0 ? 1 : 0);  /* 0x100e433e4 */
    *(uint64_t *)(frame + 0x1a8) = 0x101dfcb48;  /* 0x100e433f4 */
    *(uint64_t *)(frame + 0x198) = 0x101dd9c30;  /* 0x100e43400 */
    *(uint64_t *)(frame + 0x194) = 0x1d82;  /* 0x100e43408 */
    if (((*(int16_t *)(a0 + 0x8)) > 0x0 ) goto L_100e43414;  /* 0x100e43410 */
    goto L_100e43450;  /* 0x100e43410 */
    *(uint64_t *)(frame + 0x1a4) = ((*(int16_t *)(a0 + 0xa)) > 0x0 ? 1 : 0);  /* 0x100e43420 */
    if (((*(int16_t *)(a0 + 0xa)) > 0x0 ) goto L_100e43434;  /* 0x100e43430 */
    goto L_100e43450;  /* 0x100e43430 */
    /* 0x100e43438: ucvtf s0, w8 */
    /* 0x100e43440: ucvtf s1, w8 */
    *(uint64_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0x38) = s0;  /* 0x100e43444 */
    *(uint64_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0x40) = s1;  /* 0x100e43444 */
    *(uint64_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0x30) = *(uint64_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0x38);  /* 0x100e4344c */
    *(uint8_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0xcf) = *(uint8_t *)(a0 + 0xc);  /* 0x100e43454 */
    return *(uint32_t *)((x0 + a0) + 0x3f0);  /* 0x100e4345c */
L_100e43460:;
    /* 0x100e43468: fadd v0.2s, v0.2s, v2.2s */
    /* 0x100e4346c: fsub v1.2s, v1.2s, v2.2s */
    /* 0x100e43470: fsub v1.2s, v1.2s, v3.2s */
    /* 0x100e43474: fcmle v2.2s, v1.2s, #0.0 */
    *(uint64_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0x20) = *(uint32_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0xc0);  /* 0x100e4347c */
    *(uint64_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0x28) = *(uint32_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0xc0);  /* 0x100e4347c */
    return *(uint32_t *)((x0 + a0) + 0x3f0);  /* 0x100e43480 */
}

// ---- 0x100e43484..0x100e43f50 (691 insns) ----
uint64_t sub_100e43484(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x330];
    uint64_t t_3724;
    uint64_t t_3748;
    uint64_t t_376c;
    uint64_t t_3790;
    uint64_t t_37b4;
    uint64_t t_37d8;
    uint64_t t_37fc;
    uint64_t t_3820;
    uint64_t t_3844;
    uint64_t t_3868;
    uint64_t t_388c;
    uint64_t t_38b0;
    uint64_t t_38d4;
    uint64_t t_38f8;
    uint64_t t_391c;
    uint64_t t_3940;
    uint64_t t_3964;
    uint64_t t_3988;
    uint64_t t_39ac;
    uint64_t t_39d0;
    uint64_t t_39dc;
    uint64_t t_39e8;
    uint64_t t_3a0c;
    uint64_t t_3a30;
    uint64_t t_3a54;
    uint64_t t_3a60;
    uint64_t t_3a84;
    uint64_t t_3aa8;
    uint64_t t_3ab4;
    uint64_t t_3ad8;
    uint64_t t_3afc;
    uint64_t t_3b20;
    uint64_t t_3b44;
    uint64_t t_3b68;
    uint64_t t_3b8c;
    uint64_t t_3bb0;
    uint64_t t_3bd4;
    uint64_t t_3bf8;
    uint64_t t_3c1c;
    uint64_t t_3c40;
    uint64_t t_3c64;
    uint64_t t_3c88;
    uint64_t t_3cac;
    uint64_t t_3cd0;
    uint64_t t_3cf4;
    uint64_t t_3d18;
    uint64_t t_3d3c;
    uint64_t t_3d60;
    uint64_t t_3d84;
    uint64_t t_3da8;
    uint64_t t_3dcc;
    uint64_t t_3df0;
    uint64_t t_3dfc;
    uint64_t t_3e20;
    uint64_t t_3e44;
    uint64_t t_3e68;
    uint64_t t_3e84;
    uint64_t t_3e88;
    uint64_t t_3e8c;
    uint64_t t_3e90;
    uint64_t t_3e94;
    uint64_t t_3e98;
    uint64_t t_3e9c;
    uint64_t t_3ea0;
    uint64_t t_3ea4;
    uint64_t t_3ea8;
    uint64_t t_3eac;
    uint64_t t_3eb0;
    uint64_t t_3eb4;
    uint64_t t_3eb8;
    uint64_t t_3ebc;
    uint64_t t_3ec0;
    uint64_t t_3ec4;
    uint64_t t_3ec8;
    uint64_t t_3ecc;
    uint64_t t_3ed0;
    uint64_t t_3ed4;
    uint64_t t_3ed8;
    uint64_t t_3edc;
    uint64_t t_3ee0;
    uint64_t t_3ee4;
    uint64_t t_3ee8;
    uint64_t t_3eec;
    uint64_t t_3ef0;
    uint64_t t_3ef4;
    uint64_t t_3ef8;
    uint64_t t_3efc;
    uint64_t t_3f00;
    uint64_t t_3f04;
    uint64_t t_3f08;
    uint64_t t_3f0c;
    uint64_t t_3f10;
    uint64_t t_3f14;
    uint64_t t_3f18;
    uint64_t t_3f1c;
    uint64_t t_3f20;
    uint64_t t_3f24;
    uint64_t t_3f28;
    uint64_t t_3f2c;
    uint64_t t_3f30;
    uint64_t t_3f34;
    uint64_t t_3f38;
    uint64_t t_3f3c;
    uint64_t t_3f40;
    uint64_t t_3f44;
    uint64_t t_3f48;
    uint64_t t_3f4c;
L_100e43484:;
    *(uint64_t *)(frame + 0x324) = 0x101dfcb58;  /* 0x100e434ac */
    *(uint64_t *)(frame + 0x320) = ((*(uint64_t *)(a0 + 0x2a08)) == 0x0 ? 1 : 0);  /* 0x100e434bc */
    *(uint64_t *)(frame + 0x314) = 0x101dfcb68;  /* 0x100e434cc */
    *(uint64_t *)(frame + 0x304) = 0x101dfcb78;  /* 0x100e434d8 */
    *(uint64_t *)(frame + 0x2f4) = 0x101dfcb88;  /* 0x100e434e4 */
    *(uint64_t *)(frame + 0x2e4) = 0x101dfcb98;  /* 0x100e434f0 */
    *(uint64_t *)(frame + 0x2d4) = 0x101dfcba8;  /* 0x100e434fc */
    *(uint64_t *)(frame + 0x2c4) = 0x101dfcbb8;  /* 0x100e43508 */
    *(uint64_t *)(frame + 0x2b4) = 0x101dfcbc8;  /* 0x100e43514 */
    *(uint64_t *)(frame + 0x2a4) = 0x101dfcbd8;  /* 0x100e43520 */
    *(uint64_t *)(frame + 0x294) = 0x101dfcbe8;  /* 0x100e4352c */
    *(uint64_t *)(frame + 0x284) = 0x101dfcbf8;  /* 0x100e43538 */
    *(uint64_t *)(frame + 0x274) = 0x101dfcc08;  /* 0x100e43544 */
    *(uint64_t *)(frame + 0x264) = 0x101dfcc18;  /* 0x100e43550 */
    *(uint64_t *)(frame + 0x254) = 0x101dfcc28;  /* 0x100e4355c */
    *(uint64_t *)(frame + 0x244) = 0x101dfcc38;  /* 0x100e43568 */
    *(uint64_t *)(frame + 0x234) = 0x101dfcc48;  /* 0x100e43574 */
    *(uint64_t *)(frame + 0x224) = 0x101dfcc58;  /* 0x100e43580 */
    *(uint64_t *)(frame + 0x214) = 0x101dfcc68;  /* 0x100e4358c */
    *(uint64_t *)(frame + 0x204) = 0x101dfcc78;  /* 0x100e43598 */
    *(uint64_t *)(frame + 0x1f4) = 0x101dfcc88;  /* 0x100e435a4 */
    *(uint64_t *)(frame + 0x1e4) = 0x101dfcc98;  /* 0x100e435b0 */
    *(uint64_t *)(frame + 0x1d4) = 0x101dfcca8;  /* 0x100e435bc */
    *(uint64_t *)(frame + 0x1c4) = 0x101dfccb8;  /* 0x100e435c8 */
    *(uint64_t *)(frame + 0x1b4) = 0x101dfccc8;  /* 0x100e435d4 */
    *(uint64_t *)(frame + 0x1a4) = 0x101dfccd8;  /* 0x100e435e0 */
    *(uint64_t *)(frame + 0x194) = 0x101dfcce8;  /* 0x100e435ec */
    *(uint64_t *)(frame + 0x184) = 0x101dfccf8;  /* 0x100e435f8 */
    *(uint64_t *)(frame + 0x174) = 0x101dfcd08;  /* 0x100e43604 */
    *(uint64_t *)(frame + 0x164) = 0x101dfcd18;  /* 0x100e43610 */
    *(uint64_t *)(frame + 0x154) = 0x101dfcd28;  /* 0x100e4361c */
    *(uint64_t *)(frame + 0x144) = 0x101dfcd38;  /* 0x100e43628 */
    *(uint64_t *)(frame + 0x134) = 0x101dfcd48;  /* 0x100e43634 */
    *(uint64_t *)(frame + 0x124) = 0x101dfcd58;  /* 0x100e43640 */
    *(uint64_t *)(frame + 0x114) = 0x101dfcd68;  /* 0x100e4364c */
    *(uint64_t *)(frame + 0x104) = 0x101dfcd78;  /* 0x100e43658 */
    *(uint64_t *)(frame + 0xf4) = 0x101dfcd88;  /* 0x100e43664 */
    *(uint64_t *)(frame + 0xe4) = 0x101dfcd98;  /* 0x100e43670 */
    *(uint64_t *)(frame + 0xd4) = 0x101dfcda8;  /* 0x100e4367c */
    *(uint64_t *)(frame + 0xc4) = 0x101dfcdb8;  /* 0x100e43688 */
    *(uint64_t *)(frame + 0xb4) = 0x101dfcdc8;  /* 0x100e43694 */
    *(uint64_t *)(frame + 0xa4) = 0x101dfcdd8;  /* 0x100e436a0 */
    *(uint64_t *)(frame + 0x94) = 0x101dfcde8;  /* 0x100e436ac */
    *(uint64_t *)(frame + 0x84) = 0x101dfcdf8;  /* 0x100e436b8 */
    *(uint64_t *)(frame + 0x74) = 0x101dfce08;  /* 0x100e436c4 */
    *(uint64_t *)(frame + 0x64) = 0x101dfce18;  /* 0x100e436d0 */
    *(uint64_t *)(frame + 0x54) = 0x101dfce28;  /* 0x100e436dc */
    *(uint64_t *)(frame + 0x44) = 0x101dfce38;  /* 0x100e436e8 */
    *(uint64_t *)(frame + 0x34) = 0x101dfce48;  /* 0x100e436f4 */
    *(uint64_t *)(frame + 0x24) = 0x101dfce58;  /* 0x100e43700 */
    *(uint64_t *)(frame + 0x14) = 0x101dfce68;  /* 0x100e4370c */
    *(uint64_t *)(frame + 0x4) = 0x101dfce78;  /* 0x100e43718 */
    if (((*(uint64_t *)(a0 + 0x2a08)) == 0x0 ) goto L_100e43728;  /* 0x100e43720 */
    goto L_100e43724;  /* 0x100e43720 */
    uint64_t t_3724 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2a08), a1, a2, a3, a4, a5);  /* 0x100e43724 */
    *(uint64_t *)(frame + 0x310) = ((*(uint64_t *)(a0 + 0x28b0)) == 0x0 ? 1 : 0);  /* 0x100e43734 */
    if (((*(uint64_t *)(a0 + 0x28b0)) == 0x0 ) goto L_100e4374c;  /* 0x100e43744 */
    goto L_100e43748;  /* 0x100e43744 */
    uint64_t t_3748 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28b0), a1, a2, a3, a4, a5);  /* 0x100e43748 */
    *(uint64_t *)(frame + 0x300) = ((*(uint64_t *)(a0 + 0x28a0)) == 0x0 ? 1 : 0);  /* 0x100e43758 */
    if (((*(uint64_t *)(a0 + 0x28a0)) == 0x0 ) goto L_100e43770;  /* 0x100e43768 */
    goto L_100e4376c;  /* 0x100e43768 */
    uint64_t t_376c = sub_100d7dea4(*(uint64_t *)(a0 + 0x28a0), a1, a2, a3, a4, a5);  /* 0x100e4376c */
    *(uint64_t *)(frame + 0x2f0) = ((*(uint64_t *)(a0 + 0x2888)) == 0x0 ? 1 : 0);  /* 0x100e4377c */
    if (((*(uint64_t *)(a0 + 0x2888)) == 0x0 ) goto L_100e43794;  /* 0x100e4378c */
    goto L_100e43790;  /* 0x100e4378c */
    uint64_t t_3790 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2888), a1, a2, a3, a4, a5);  /* 0x100e43790 */
    *(uint64_t *)(frame + 0x2e0) = ((*(uint64_t *)(a0 + 0x2810)) == 0x0 ? 1 : 0);  /* 0x100e437a0 */
    if (((*(uint64_t *)(a0 + 0x2810)) == 0x0 ) goto L_100e437b8;  /* 0x100e437b0 */
    goto L_100e437b4;  /* 0x100e437b0 */
    uint64_t t_37b4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2810), a1, a2, a3, a4, a5);  /* 0x100e437b4 */
    *(uint64_t *)(frame + 0x2d0) = ((*(uint64_t *)(a0 + 0x2800)) == 0x0 ? 1 : 0);  /* 0x100e437c4 */
    if (((*(uint64_t *)(a0 + 0x2800)) == 0x0 ) goto L_100e437dc;  /* 0x100e437d4 */
    goto L_100e437d8;  /* 0x100e437d4 */
    uint64_t t_37d8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2800), a1, a2, a3, a4, a5);  /* 0x100e437d8 */
    *(uint64_t *)(frame + 0x2c0) = ((*(uint64_t *)(a0 + 0x2780)) == 0x0 ? 1 : 0);  /* 0x100e437e8 */
    if (((*(uint64_t *)(a0 + 0x2780)) == 0x0 ) goto L_100e43800;  /* 0x100e437f8 */
    goto L_100e437fc;  /* 0x100e437f8 */
    uint64_t t_37fc = sub_100d7dea4(*(uint64_t *)(a0 + 0x2780), a1, a2, a3, a4, a5);  /* 0x100e437fc */
    *(uint64_t *)(frame + 0x2b0) = ((*(uint64_t *)(a0 + 0x2700)) == 0x0 ? 1 : 0);  /* 0x100e4380c */
    if (((*(uint64_t *)(a0 + 0x2700)) == 0x0 ) goto L_100e43824;  /* 0x100e4381c */
    goto L_100e43820;  /* 0x100e4381c */
    uint64_t t_3820 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2700), a1, a2, a3, a4, a5);  /* 0x100e43820 */
    *(uint64_t *)(frame + 0x2a0) = ((*(uint64_t *)(a0 + 0x26f0)) == 0x0 ? 1 : 0);  /* 0x100e43830 */
    if (((*(uint64_t *)(a0 + 0x26f0)) == 0x0 ) goto L_100e43848;  /* 0x100e43840 */
    goto L_100e43844;  /* 0x100e43840 */
    uint64_t t_3844 = sub_100d7dea4(*(uint64_t *)(a0 + 0x26f0), a1, a2, a3, a4, a5);  /* 0x100e43844 */
    *(uint64_t *)(frame + 0x290) = ((*(uint64_t *)(a0 + 0x26e0)) == 0x0 ? 1 : 0);  /* 0x100e43854 */
    if (((*(uint64_t *)(a0 + 0x26e0)) == 0x0 ) goto L_100e4386c;  /* 0x100e43864 */
    goto L_100e43868;  /* 0x100e43864 */
    uint64_t t_3868 = sub_100d7dea4(*(uint64_t *)(a0 + 0x26e0), a1, a2, a3, a4, a5);  /* 0x100e43868 */
    *(uint64_t *)(frame + 0x280) = ((*(uint64_t *)(a0 + 0x26d0)) == 0x0 ? 1 : 0);  /* 0x100e43878 */
    if (((*(uint64_t *)(a0 + 0x26d0)) == 0x0 ) goto L_100e43890;  /* 0x100e43888 */
    goto L_100e4388c;  /* 0x100e43888 */
    uint64_t t_388c = sub_100d7dea4(*(uint64_t *)(a0 + 0x26d0), a1, a2, a3, a4, a5);  /* 0x100e4388c */
    *(uint64_t *)(frame + 0x270) = ((*(uint64_t *)(a0 + 0x26c0)) == 0x0 ? 1 : 0);  /* 0x100e4389c */
    if (((*(uint64_t *)(a0 + 0x26c0)) == 0x0 ) goto L_100e438b4;  /* 0x100e438ac */
    goto L_100e438b0;  /* 0x100e438ac */
    uint64_t t_38b0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x26c0), a1, a2, a3, a4, a5);  /* 0x100e438b0 */
    *(uint64_t *)(frame + 0x260) = ((*(uint64_t *)(a0 + 0x26a8)) == 0x0 ? 1 : 0);  /* 0x100e438c0 */
    if (((*(uint64_t *)(a0 + 0x26a8)) == 0x0 ) goto L_100e438d8;  /* 0x100e438d0 */
    goto L_100e438d4;  /* 0x100e438d0 */
    uint64_t t_38d4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x26a8), a1, a2, a3, a4, a5);  /* 0x100e438d4 */
    *(uint64_t *)(frame + 0x250) = ((*(uint64_t *)(a0 + 0x2608)) == 0x0 ? 1 : 0);  /* 0x100e438e4 */
    if (((*(uint64_t *)(a0 + 0x2608)) == 0x0 ) goto L_100e438fc;  /* 0x100e438f4 */
    goto L_100e438f8;  /* 0x100e438f4 */
    uint64_t t_38f8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2608), a1, a2, a3, a4, a5);  /* 0x100e438f8 */
    *(uint64_t *)(frame + 0x240) = ((*(uint64_t *)(a0 + 0x25f8)) == 0x0 ? 1 : 0);  /* 0x100e43908 */
    if (((*(uint64_t *)(a0 + 0x25f8)) == 0x0 ) goto L_100e43920;  /* 0x100e43918 */
    goto L_100e4391c;  /* 0x100e43918 */
    uint64_t t_391c = sub_100d7dea4(*(uint64_t *)(a0 + 0x25f8), a1, a2, a3, a4, a5);  /* 0x100e4391c */
    *(uint64_t *)(frame + 0x230) = ((*(uint64_t *)(a0 + 0x2510)) == 0x0 ? 1 : 0);  /* 0x100e4392c */
    if (((*(uint64_t *)(a0 + 0x2510)) == 0x0 ) goto L_100e43944;  /* 0x100e4393c */
    goto L_100e43940;  /* 0x100e4393c */
    uint64_t t_3940 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2510), a1, a2, a3, a4, a5);  /* 0x100e43940 */
    *(uint64_t *)(frame + 0x220) = ((*(uint64_t *)(a0 + 0x2500)) == 0x0 ? 1 : 0);  /* 0x100e43950 */
    if (((*(uint64_t *)(a0 + 0x2500)) == 0x0 ) goto L_100e43968;  /* 0x100e43960 */
    goto L_100e43964;  /* 0x100e43960 */
    uint64_t t_3964 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2500), a1, a2, a3, a4, a5);  /* 0x100e43964 */
    *(uint64_t *)(frame + 0x210) = ((*(uint64_t *)(a0 + 0x24e0)) == 0x0 ? 1 : 0);  /* 0x100e43974 */
    if (((*(uint64_t *)(a0 + 0x24e0)) == 0x0 ) goto L_100e4398c;  /* 0x100e43984 */
    goto L_100e43988;  /* 0x100e43984 */
    uint64_t t_3988 = sub_100d7dea4(*(uint64_t *)(a0 + 0x24e0), a1, a2, a3, a4, a5);  /* 0x100e43988 */
    *(uint64_t *)(frame + 0x200) = ((*(uint64_t *)(a0 + 0x24d0)) == 0x0 ? 1 : 0);  /* 0x100e43998 */
    if (((*(uint64_t *)(a0 + 0x24d0)) == 0x0 ) goto L_100e439b0;  /* 0x100e439a8 */
    goto L_100e439ac;  /* 0x100e439a8 */
    uint64_t t_39ac = sub_100d7dea4(*(uint64_t *)(a0 + 0x24d0), a1, a2, a3, a4, a5);  /* 0x100e439ac */
    *(uint64_t *)(frame + 0x1f0) = ((*(uint64_t *)(a0 + 0x24b0)) == 0x0 ? 1 : 0);  /* 0x100e439bc */
    if (((*(uint64_t *)(a0 + 0x24b0)) == 0x0 ) goto L_100e439d4;  /* 0x100e439cc */
    goto L_100e439d0;  /* 0x100e439cc */
    uint64_t t_39d0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x24b0), a1, a2, a3, a4, a5);  /* 0x100e439d0 */
    uint64_t t_39dc = sub_100d3c4b0(a0 + 0x2428, a1, a2, a3, a4, a5);  /* 0x100e439dc */
    uint64_t t_39e8 = sub_100e44088(a0 + 0x23d8, a1, a2, a3, a4, a5);  /* 0x100e439e8 */
    *(uint64_t *)(frame + 0x1e0) = ((*(uint64_t *)(a0 + 0x23d0)) == 0x0 ? 1 : 0);  /* 0x100e439f8 */
    if (((*(uint64_t *)(a0 + 0x23d0)) == 0x0 ) goto L_100e43a10;  /* 0x100e43a08 */
    goto L_100e43a0c;  /* 0x100e43a08 */
    uint64_t t_3a0c = sub_100d7dea4(*(uint64_t *)(a0 + 0x23d0), a1, a2, a3, a4, a5);  /* 0x100e43a0c */
    *(uint64_t *)(frame + 0x1d0) = ((*(uint64_t *)(a0 + 0x2348)) == 0x0 ? 1 : 0);  /* 0x100e43a1c */
    if (((*(uint64_t *)(a0 + 0x2348)) == 0x0 ) goto L_100e43a34;  /* 0x100e43a2c */
    goto L_100e43a30;  /* 0x100e43a2c */
    uint64_t t_3a30 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2348), a1, a2, a3, a4, a5);  /* 0x100e43a30 */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint64_t *)(a0 + 0x2338)) == 0x0 ? 1 : 0);  /* 0x100e43a40 */
    if (((*(uint64_t *)(a0 + 0x2338)) == 0x0 ) goto L_100e43a58;  /* 0x100e43a50 */
    goto L_100e43a54;  /* 0x100e43a50 */
    uint64_t t_3a54 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2338), a1, a2, a3, a4, a5);  /* 0x100e43a54 */
    uint64_t t_3a60 = sub_100e43fec(a0 + 0x2308, a1, a2, a3, a4, a5);  /* 0x100e43a60 */
    *(uint64_t *)(frame + 0x1b0) = ((*(uint64_t *)(a0 + 0x22f8)) == 0x0 ? 1 : 0);  /* 0x100e43a70 */
    if (((*(uint64_t *)(a0 + 0x22f8)) == 0x0 ) goto L_100e43a88;  /* 0x100e43a80 */
    goto L_100e43a84;  /* 0x100e43a80 */
    uint64_t t_3a84 = sub_100d7dea4(*(uint64_t *)(a0 + 0x22f8), a1, a2, a3, a4, a5);  /* 0x100e43a84 */
    *(uint64_t *)(frame + 0x1a0) = ((*(uint64_t *)(a0 + 0x22e8)) == 0x0 ? 1 : 0);  /* 0x100e43a94 */
    if (((*(uint64_t *)(a0 + 0x22e8)) == 0x0 ) goto L_100e43aac;  /* 0x100e43aa4 */
    goto L_100e43aa8;  /* 0x100e43aa4 */
    uint64_t t_3aa8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x22e8), a1, a2, a3, a4, a5);  /* 0x100e43aa8 */
    uint64_t t_3ab4 = sub_100e43f50(a0 + 0x22b8, a1, a2, a3, a4, a5);  /* 0x100e43ab4 */
    *(uint64_t *)(frame + 0x190) = ((*(uint64_t *)(a0 + 0x22b0)) == 0x0 ? 1 : 0);  /* 0x100e43ac4 */
    if (((*(uint64_t *)(a0 + 0x22b0)) == 0x0 ) goto L_100e43adc;  /* 0x100e43ad4 */
    goto L_100e43ad8;  /* 0x100e43ad4 */
    uint64_t t_3ad8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x22b0), a1, a2, a3, a4, a5);  /* 0x100e43ad8 */
    *(uint64_t *)(frame + 0x180) = ((*(uint64_t *)(a0 + 0x2290)) == 0x0 ? 1 : 0);  /* 0x100e43ae8 */
    if (((*(uint64_t *)(a0 + 0x2290)) == 0x0 ) goto L_100e43b00;  /* 0x100e43af8 */
    goto L_100e43afc;  /* 0x100e43af8 */
    uint64_t t_3afc = sub_100d7dea4(*(uint64_t *)(a0 + 0x2290), a1, a2, a3, a4, a5);  /* 0x100e43afc */
    *(uint64_t *)(frame + 0x170) = ((*(uint64_t *)(a0 + 0x2268)) == 0x0 ? 1 : 0);  /* 0x100e43b0c */
    if (((*(uint64_t *)(a0 + 0x2268)) == 0x0 ) goto L_100e43b24;  /* 0x100e43b1c */
    goto L_100e43b20;  /* 0x100e43b1c */
    uint64_t t_3b20 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2268), a1, a2, a3, a4, a5);  /* 0x100e43b20 */
    *(uint64_t *)(frame + 0x160) = ((*(uint64_t *)(a0 + 0x1fe0)) == 0x0 ? 1 : 0);  /* 0x100e43b30 */
    if (((*(uint64_t *)(a0 + 0x1fe0)) == 0x0 ) goto L_100e43b48;  /* 0x100e43b40 */
    goto L_100e43b44;  /* 0x100e43b40 */
    uint64_t t_3b44 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1fe0), a1, a2, a3, a4, a5);  /* 0x100e43b44 */
    *(uint64_t *)(frame + 0x150) = ((*(uint64_t *)(a0 + 0x1fa8)) == 0x0 ? 1 : 0);  /* 0x100e43b54 */
    if (((*(uint64_t *)(a0 + 0x1fa8)) == 0x0 ) goto L_100e43b6c;  /* 0x100e43b64 */
    goto L_100e43b68;  /* 0x100e43b64 */
    uint64_t t_3b68 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1fa8), a1, a2, a3, a4, a5);  /* 0x100e43b68 */
    *(uint64_t *)(frame + 0x140) = ((*(uint64_t *)(a0 + 0x1f98)) == 0x0 ? 1 : 0);  /* 0x100e43b78 */
    if (((*(uint64_t *)(a0 + 0x1f98)) == 0x0 ) goto L_100e43b90;  /* 0x100e43b88 */
    goto L_100e43b8c;  /* 0x100e43b88 */
    uint64_t t_3b8c = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f98), a1, a2, a3, a4, a5);  /* 0x100e43b8c */
    *(uint64_t *)(frame + 0x130) = ((*(uint64_t *)(a0 + 0x1f88)) == 0x0 ? 1 : 0);  /* 0x100e43b9c */
    if (((*(uint64_t *)(a0 + 0x1f88)) == 0x0 ) goto L_100e43bb4;  /* 0x100e43bac */
    goto L_100e43bb0;  /* 0x100e43bac */
    uint64_t t_3bb0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f88), a1, a2, a3, a4, a5);  /* 0x100e43bb0 */
    *(uint64_t *)(frame + 0x120) = ((*(uint64_t *)(a0 + 0x1f78)) == 0x0 ? 1 : 0);  /* 0x100e43bc0 */
    if (((*(uint64_t *)(a0 + 0x1f78)) == 0x0 ) goto L_100e43bd8;  /* 0x100e43bd0 */
    goto L_100e43bd4;  /* 0x100e43bd0 */
    uint64_t t_3bd4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f78), a1, a2, a3, a4, a5);  /* 0x100e43bd4 */
    *(uint64_t *)(frame + 0x110) = ((*(uint64_t *)(a0 + 0x1f68)) == 0x0 ? 1 : 0);  /* 0x100e43be4 */
    if (((*(uint64_t *)(a0 + 0x1f68)) == 0x0 ) goto L_100e43bfc;  /* 0x100e43bf4 */
    goto L_100e43bf8;  /* 0x100e43bf4 */
    uint64_t t_3bf8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f68), a1, a2, a3, a4, a5);  /* 0x100e43bf8 */
    *(uint64_t *)(frame + 0x100) = ((*(uint64_t *)(a0 + 0x1f58)) == 0x0 ? 1 : 0);  /* 0x100e43c08 */
    if (((*(uint64_t *)(a0 + 0x1f58)) == 0x0 ) goto L_100e43c20;  /* 0x100e43c18 */
    goto L_100e43c1c;  /* 0x100e43c18 */
    uint64_t t_3c1c = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f58), a1, a2, a3, a4, a5);  /* 0x100e43c1c */
    *(uint64_t *)(frame + 0xf0) = ((*(uint64_t *)(a0 + 0x1f48)) == 0x0 ? 1 : 0);  /* 0x100e43c2c */
    if (((*(uint64_t *)(a0 + 0x1f48)) == 0x0 ) goto L_100e43c44;  /* 0x100e43c3c */
    goto L_100e43c40;  /* 0x100e43c3c */
    uint64_t t_3c40 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f48), a1, a2, a3, a4, a5);  /* 0x100e43c40 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint64_t *)(a0 + 0x1f38)) == 0x0 ? 1 : 0);  /* 0x100e43c50 */
    if (((*(uint64_t *)(a0 + 0x1f38)) == 0x0 ) goto L_100e43c68;  /* 0x100e43c60 */
    goto L_100e43c64;  /* 0x100e43c60 */
    uint64_t t_3c64 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f38), a1, a2, a3, a4, a5);  /* 0x100e43c64 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint64_t *)(a0 + 0x1f28)) == 0x0 ? 1 : 0);  /* 0x100e43c74 */
    if (((*(uint64_t *)(a0 + 0x1f28)) == 0x0 ) goto L_100e43c8c;  /* 0x100e43c84 */
    goto L_100e43c88;  /* 0x100e43c84 */
    uint64_t t_3c88 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f28), a1, a2, a3, a4, a5);  /* 0x100e43c88 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint64_t *)(a0 + 0x1f18)) == 0x0 ? 1 : 0);  /* 0x100e43c98 */
    if (((*(uint64_t *)(a0 + 0x1f18)) == 0x0 ) goto L_100e43cb0;  /* 0x100e43ca8 */
    goto L_100e43cac;  /* 0x100e43ca8 */
    uint64_t t_3cac = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f18), a1, a2, a3, a4, a5);  /* 0x100e43cac */
    *(uint64_t *)(frame + 0xb0) = ((*(uint64_t *)(a0 + 0x1de8)) == 0x0 ? 1 : 0);  /* 0x100e43cbc */
    if (((*(uint64_t *)(a0 + 0x1de8)) == 0x0 ) goto L_100e43cd4;  /* 0x100e43ccc */
    goto L_100e43cd0;  /* 0x100e43ccc */
    uint64_t t_3cd0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1de8), a1, a2, a3, a4, a5);  /* 0x100e43cd0 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)(a0 + 0x1dd8)) == 0x0 ? 1 : 0);  /* 0x100e43ce0 */
    if (((*(uint64_t *)(a0 + 0x1dd8)) == 0x0 ) goto L_100e43cf8;  /* 0x100e43cf0 */
    goto L_100e43cf4;  /* 0x100e43cf0 */
    uint64_t t_3cf4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1dd8), a1, a2, a3, a4, a5);  /* 0x100e43cf4 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a0 + 0x1448)) == 0x0 ? 1 : 0);  /* 0x100e43d04 */
    if (((*(uint64_t *)(a0 + 0x1448)) == 0x0 ) goto L_100e43d1c;  /* 0x100e43d14 */
    goto L_100e43d18;  /* 0x100e43d14 */
    uint64_t t_3d18 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1448), a1, a2, a3, a4, a5);  /* 0x100e43d18 */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)(a0 + 0x1438)) == 0x0 ? 1 : 0);  /* 0x100e43d28 */
    if (((*(uint64_t *)(a0 + 0x1438)) == 0x0 ) goto L_100e43d40;  /* 0x100e43d38 */
    goto L_100e43d3c;  /* 0x100e43d38 */
    uint64_t t_3d3c = sub_100d7dea4(*(uint64_t *)(a0 + 0x1438), a1, a2, a3, a4, a5);  /* 0x100e43d3c */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)(a0 + 0x1428)) == 0x0 ? 1 : 0);  /* 0x100e43d4c */
    if (((*(uint64_t *)(a0 + 0x1428)) == 0x0 ) goto L_100e43d64;  /* 0x100e43d5c */
    goto L_100e43d60;  /* 0x100e43d5c */
    uint64_t t_3d60 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1428), a1, a2, a3, a4, a5);  /* 0x100e43d60 */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)(a0 + 0x1418)) == 0x0 ? 1 : 0);  /* 0x100e43d70 */
    if (((*(uint64_t *)(a0 + 0x1418)) == 0x0 ) goto L_100e43d88;  /* 0x100e43d80 */
    goto L_100e43d84;  /* 0x100e43d80 */
    uint64_t t_3d84 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1418), a1, a2, a3, a4, a5);  /* 0x100e43d84 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a0 + 0x1408)) == 0x0 ? 1 : 0);  /* 0x100e43d94 */
    if (((*(uint64_t *)(a0 + 0x1408)) == 0x0 ) goto L_100e43dac;  /* 0x100e43da4 */
    goto L_100e43da8;  /* 0x100e43da4 */
    uint64_t t_3da8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1408), a1, a2, a3, a4, a5);  /* 0x100e43da8 */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(a0 + 0x13f0)) == 0x0 ? 1 : 0);  /* 0x100e43db8 */
    if (((*(uint64_t *)(a0 + 0x13f0)) == 0x0 ) goto L_100e43dd0;  /* 0x100e43dc8 */
    goto L_100e43dcc;  /* 0x100e43dc8 */
    uint64_t t_3dcc = sub_100d7dea4(*(uint64_t *)(a0 + 0x13f0), a1, a2, a3, a4, a5);  /* 0x100e43dcc */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x13e0)) == 0x0 ? 1 : 0);  /* 0x100e43ddc */
    if (((*(uint64_t *)(a0 + 0x13e0)) == 0x0 ) goto L_100e43df4;  /* 0x100e43dec */
    goto L_100e43df0;  /* 0x100e43dec */
    uint64_t t_3df0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x13e0), a1, a2, a3, a4, a5);  /* 0x100e43df0 */
    uint64_t t_3dfc = sub_100c4b1f0(a0 + 0x1168, a1, a2, a3, a4, a5);  /* 0x100e43dfc */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x1138)) == 0x0 ? 1 : 0);  /* 0x100e43e0c */
    if (((*(uint64_t *)(a0 + 0x1138)) == 0x0 ) goto L_100e43e24;  /* 0x100e43e1c */
    goto L_100e43e20;  /* 0x100e43e1c */
    uint64_t t_3e20 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1138), a1, a2, a3, a4, a5);  /* 0x100e43e20 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0xc38)) == 0x0 ? 1 : 0);  /* 0x100e43e30 */
    if (((*(uint64_t *)(a0 + 0xc38)) == 0x0 ) goto L_100e43e48;  /* 0x100e43e40 */
    goto L_100e43e44;  /* 0x100e43e40 */
    uint64_t t_3e44 = sub_100d7dea4(*(uint64_t *)(a0 + 0xc38), a1, a2, a3, a4, a5);  /* 0x100e43e44 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0xbb8)) == 0x0 ? 1 : 0);  /* 0x100e43e54 */
    if (((*(uint64_t *)(a0 + 0xbb8)) == 0x0 ) goto L_100e43e6c;  /* 0x100e43e64 */
    goto L_100e43e68;  /* 0x100e43e64 */
    uint64_t t_3e68 = sub_100d7dea4(*(uint64_t *)(a0 + 0xbb8), a1, a2, a3, a4, a5);  /* 0x100e43e68 */
    return a0;  /* 0x100e43e80 */
    uint64_t t_3e84 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100e43e84 */
    uint64_t t_3e88 = sub_1001850e0(t_3e84, a1, a2, a3, a4, a5);  /* 0x100e43e88 */
    uint64_t t_3e8c = sub_1001850e0(t_3e88, a1, a2, a3, a4, a5);  /* 0x100e43e8c */
    uint64_t t_3e90 = sub_1001850e0(t_3e8c, a1, a2, a3, a4, a5);  /* 0x100e43e90 */
    uint64_t t_3e94 = sub_1001850e0(t_3e90, a1, a2, a3, a4, a5);  /* 0x100e43e94 */
    uint64_t t_3e98 = sub_1001850e0(t_3e94, a1, a2, a3, a4, a5);  /* 0x100e43e98 */
    uint64_t t_3e9c = sub_1001850e0(t_3e98, a1, a2, a3, a4, a5);  /* 0x100e43e9c */
    uint64_t t_3ea0 = sub_1001850e0(t_3e9c, a1, a2, a3, a4, a5);  /* 0x100e43ea0 */
    uint64_t t_3ea4 = sub_1001850e0(t_3ea0, a1, a2, a3, a4, a5);  /* 0x100e43ea4 */
    uint64_t t_3ea8 = sub_1001850e0(t_3ea4, a1, a2, a3, a4, a5);  /* 0x100e43ea8 */
    uint64_t t_3eac = sub_1001850e0(t_3ea8, a1, a2, a3, a4, a5);  /* 0x100e43eac */
    uint64_t t_3eb0 = sub_1001850e0(t_3eac, a1, a2, a3, a4, a5);  /* 0x100e43eb0 */
    uint64_t t_3eb4 = sub_1001850e0(t_3eb0, a1, a2, a3, a4, a5);  /* 0x100e43eb4 */
    uint64_t t_3eb8 = sub_1001850e0(t_3eb4, a1, a2, a3, a4, a5);  /* 0x100e43eb8 */
    uint64_t t_3ebc = sub_1001850e0(t_3eb8, a1, a2, a3, a4, a5);  /* 0x100e43ebc */
    uint64_t t_3ec0 = sub_1001850e0(t_3ebc, a1, a2, a3, a4, a5);  /* 0x100e43ec0 */
    uint64_t t_3ec4 = sub_1001850e0(t_3ec0, a1, a2, a3, a4, a5);  /* 0x100e43ec4 */
    uint64_t t_3ec8 = sub_1001850e0(t_3ec4, a1, a2, a3, a4, a5);  /* 0x100e43ec8 */
    uint64_t t_3ecc = sub_1001850e0(t_3ec8, a1, a2, a3, a4, a5);  /* 0x100e43ecc */
    uint64_t t_3ed0 = sub_1001850e0(t_3ecc, a1, a2, a3, a4, a5);  /* 0x100e43ed0 */
    uint64_t t_3ed4 = sub_1001850e0(t_3ed0, a1, a2, a3, a4, a5);  /* 0x100e43ed4 */
    uint64_t t_3ed8 = sub_1001850e0(t_3ed4, a1, a2, a3, a4, a5);  /* 0x100e43ed8 */
    uint64_t t_3edc = sub_1001850e0(t_3ed8, a1, a2, a3, a4, a5);  /* 0x100e43edc */
    uint64_t t_3ee0 = sub_1001850e0(t_3edc, a1, a2, a3, a4, a5);  /* 0x100e43ee0 */
    uint64_t t_3ee4 = sub_1001850e0(t_3ee0, a1, a2, a3, a4, a5);  /* 0x100e43ee4 */
    uint64_t t_3ee8 = sub_1001850e0(t_3ee4, a1, a2, a3, a4, a5);  /* 0x100e43ee8 */
    uint64_t t_3eec = sub_1001850e0(t_3ee8, a1, a2, a3, a4, a5);  /* 0x100e43eec */
    uint64_t t_3ef0 = sub_1001850e0(t_3eec, a1, a2, a3, a4, a5);  /* 0x100e43ef0 */
    uint64_t t_3ef4 = sub_1001850e0(t_3ef0, a1, a2, a3, a4, a5);  /* 0x100e43ef4 */
    uint64_t t_3ef8 = sub_1001850e0(t_3ef4, a1, a2, a3, a4, a5);  /* 0x100e43ef8 */
    uint64_t t_3efc = sub_1001850e0(t_3ef8, a1, a2, a3, a4, a5);  /* 0x100e43efc */
    uint64_t t_3f00 = sub_1001850e0(t_3efc, a1, a2, a3, a4, a5);  /* 0x100e43f00 */
    uint64_t t_3f04 = sub_1001850e0(t_3f00, a1, a2, a3, a4, a5);  /* 0x100e43f04 */
    uint64_t t_3f08 = sub_1001850e0(t_3f04, a1, a2, a3, a4, a5);  /* 0x100e43f08 */
    uint64_t t_3f0c = sub_1001850e0(t_3f08, a1, a2, a3, a4, a5);  /* 0x100e43f0c */
    uint64_t t_3f10 = sub_1001850e0(t_3f0c, a1, a2, a3, a4, a5);  /* 0x100e43f10 */
    uint64_t t_3f14 = sub_1001850e0(t_3f10, a1, a2, a3, a4, a5);  /* 0x100e43f14 */
    uint64_t t_3f18 = sub_1001850e0(t_3f14, a1, a2, a3, a4, a5);  /* 0x100e43f18 */
    uint64_t t_3f1c = sub_1001850e0(t_3f18, a1, a2, a3, a4, a5);  /* 0x100e43f1c */
    uint64_t t_3f20 = sub_1001850e0(t_3f1c, a1, a2, a3, a4, a5);  /* 0x100e43f20 */
    uint64_t t_3f24 = sub_1001850e0(t_3f20, a1, a2, a3, a4, a5);  /* 0x100e43f24 */
    uint64_t t_3f28 = sub_1001850e0(t_3f24, a1, a2, a3, a4, a5);  /* 0x100e43f28 */
    uint64_t t_3f2c = sub_1001850e0(t_3f28, a1, a2, a3, a4, a5);  /* 0x100e43f2c */
    uint64_t t_3f30 = sub_1001850e0(t_3f2c, a1, a2, a3, a4, a5);  /* 0x100e43f30 */
    uint64_t t_3f34 = sub_1001850e0(t_3f30, a1, a2, a3, a4, a5);  /* 0x100e43f34 */
    uint64_t t_3f38 = sub_1001850e0(t_3f34, a1, a2, a3, a4, a5);  /* 0x100e43f38 */
    uint64_t t_3f3c = sub_1001850e0(t_3f38, a1, a2, a3, a4, a5);  /* 0x100e43f3c */
    uint64_t t_3f40 = sub_1001850e0(t_3f3c, a1, a2, a3, a4, a5);  /* 0x100e43f40 */
    uint64_t t_3f44 = sub_1001850e0(t_3f40, a1, a2, a3, a4, a5);  /* 0x100e43f44 */
    uint64_t t_3f48 = sub_1001850e0(t_3f44, a1, a2, a3, a4, a5);  /* 0x100e43f48 */
    uint64_t t_3f4c = sub_1001850e0(t_3f48, a1, a2, a3, a4, a5);  /* 0x100e43f4c */
}

// ---- 0x100e43f50..0x100e43fec (39 insns) ----
uint64_t sub_100e43f50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_3f80;
    uint64_t t_3fa4;
    uint64_t t_3fc8;
    uint64_t t_3fe0;
    uint64_t t_3fe4;
    uint64_t t_3fe8;
L_100e43f50:;
    *(uint64_t *)(frame + 0x14) = 0x101dfce88;  /* 0x100e43f70 */
    *(uint64_t *)(frame + 0x4) = 0x101dfce98;  /* 0x100e43f7c */
    uint64_t t_3f80 = sub_100d9b948(a0, a1, a2, a3, a4, a5);  /* 0x100e43f80 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100e43f90 */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_100e43fa8;  /* 0x100e43fa0 */
    goto L_100e43fa4;  /* 0x100e43fa0 */
    uint64_t t_3fa4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100e43fa4 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100e43fb4 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100e43fcc;  /* 0x100e43fc4 */
    goto L_100e43fc8;  /* 0x100e43fc4 */
    uint64_t t_3fc8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100e43fc8 */
    return a0;  /* 0x100e43fdc */
    uint64_t t_3fe0 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100e43fe0 */
    uint64_t t_3fe4 = sub_1001850e0(t_3fe0, a1, a2, a3, a4, a5);  /* 0x100e43fe4 */
    uint64_t t_3fe8 = sub_1001850e0(t_3fe4, a1, a2, a3, a4, a5);  /* 0x100e43fe8 */
}

// ---- 0x100e43fec..0x100e44088 (39 insns) ----
uint64_t sub_100e43fec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_401c;
    uint64_t t_4040;
    uint64_t t_4064;
    uint64_t t_407c;
    uint64_t t_4080;
    uint64_t t_4084;
L_100e43fec:;
    *(uint64_t *)(frame + 0x14) = 0x101dfcea8;  /* 0x100e4400c */
    *(uint64_t *)(frame + 0x4) = 0x101dfceb8;  /* 0x100e44018 */
    uint64_t t_401c = sub_100d9b6e4(a0, a1, a2, a3, a4, a5);  /* 0x100e4401c */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100e4402c */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_100e44044;  /* 0x100e4403c */
    goto L_100e44040;  /* 0x100e4403c */
    uint64_t t_4040 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100e44040 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100e44050 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100e44068;  /* 0x100e44060 */
    goto L_100e44064;  /* 0x100e44060 */
    uint64_t t_4064 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100e44064 */
    return a0;  /* 0x100e44078 */
    uint64_t t_407c = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100e4407c */
    uint64_t t_4080 = sub_1001850e0(t_407c, a1, a2, a3, a4, a5);  /* 0x100e44080 */
    uint64_t t_4084 = sub_1001850e0(t_4080, a1, a2, a3, a4, a5);  /* 0x100e44084 */
}

// ---- 0x100e44088..0x100e44124 (39 insns) ----
uint64_t sub_100e44088(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_40b8;
    uint64_t t_40dc;
    uint64_t t_4100;
    uint64_t t_4118;
    uint64_t t_411c;
    uint64_t t_4120;
L_100e44088:;
    *(uint64_t *)(frame + 0x14) = 0x101dfcec8;  /* 0x100e440a8 */
    *(uint64_t *)(frame + 0x4) = 0x101dfced8;  /* 0x100e440b4 */
    uint64_t t_40b8 = sub_100d9bccc(a0, a1, a2, a3, a4, a5);  /* 0x100e440b8 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100e440c8 */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_100e440e0;  /* 0x100e440d8 */
    goto L_100e440dc;  /* 0x100e440d8 */
    uint64_t t_40dc = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100e440dc */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100e440ec */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100e44104;  /* 0x100e440fc */
    goto L_100e44100;  /* 0x100e440fc */
    uint64_t t_4100 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100e44100 */
    return a0;  /* 0x100e44114 */
    uint64_t t_4118 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100e44118 */
    uint64_t t_411c = sub_1001850e0(t_4118, a1, a2, a3, a4, a5);  /* 0x100e4411c */
    uint64_t t_4120 = sub_1001850e0(t_411c, a1, a2, a3, a4, a5);  /* 0x100e44120 */
}

// ---- 0x100e44124..0x100e442bc (102 insns) ----
uint64_t sub_100e44124(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_4188;
    uint64_t t_418c;
    uint64_t t_41b0;
    uint64_t t_41b4;
    uint64_t t_41d8;
    uint64_t t_41fc;
    uint64_t t_4214;
    uint64_t t_4218;
    uint64_t t_421c;
    uint64_t v8_42a0;
    uint64_t v9_4234;
    uint64_t v9_4250;
    uint64_t v9_4288;
L_100e44124:;
    *(uint64_t *)(frame + 0x44) = 0x101dfcee8;  /* 0x100e44144 */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(a0 + 0x48)) == 0x0 ? 1 : 0);  /* 0x100e44154 */
    *(uint64_t *)(frame + 0x34) = 0x101dfcef8;  /* 0x100e44164 */
    *(uint64_t *)(frame + 0x24) = 0x101dfcf08;  /* 0x100e44170 */
    *(uint64_t *)(frame + 0x14) = 0x101dfcf18;  /* 0x100e4417c */
    if (((*(uint64_t *)(a0 + 0x48)) == 0x0 ) goto L_100e44190;  /* 0x100e44184 */
    goto L_100e44188;  /* 0x100e44184 */
    uint64_t t_4188 = sub_100c4befc(*(uint64_t *)(a0 + 0x48), a1, a2, a3, a4, a5);  /* 0x100e44188 */
    uint64_t t_418c = sub_100d7dea4(t_4188, a1, a2, a3, a4, a5);  /* 0x100e4418c */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x50)) == 0x0 ? 1 : 0);  /* 0x100e4419c */
    if (((*(uint64_t *)(a0 + 0x50)) == 0x0 ) goto L_100e441b8;  /* 0x100e441ac */
    goto L_100e441b0;  /* 0x100e441ac */
    uint64_t t_41b0 = sub_100c4befc(*(uint64_t *)(a0 + 0x50), a1, a2, a3, a4, a5);  /* 0x100e441b0 */
    uint64_t t_41b4 = sub_100d7dea4(t_41b0, a1, a2, a3, a4, a5);  /* 0x100e441b4 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0xb8)) == 0x0 ? 1 : 0);  /* 0x100e441c4 */
    if (((*(uint64_t *)(a0 + 0xb8)) == 0x0 ) goto L_100e441dc;  /* 0x100e441d4 */
    goto L_100e441d8;  /* 0x100e441d4 */
    uint64_t t_41d8 = sub_100d7dea4(*(uint64_t *)(a0 + 0xb8), a1, a2, a3, a4, a5);  /* 0x100e441d8 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x70)) == 0x0 ? 1 : 0);  /* 0x100e441e8 */
    if (((*(uint64_t *)(a0 + 0x70)) == 0x0 ) goto L_100e44200;  /* 0x100e441f8 */
    goto L_100e441fc;  /* 0x100e441f8 */
    uint64_t t_41fc = sub_100d7dea4(*(uint64_t *)(a0 + 0x70), a1, a2, a3, a4, a5);  /* 0x100e441fc */
    return a0;  /* 0x100e44210 */
    uint64_t t_4214 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100e44214 */
    uint64_t t_4218 = sub_1001850e0(t_4214, a1, a2, a3, a4, a5);  /* 0x100e44218 */
    uint64_t t_421c = sub_1001850e0(t_4218, a1, a2, a3, a4, a5);  /* 0x100e4421c */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(dispatch_table_101dfcf18[((*(uint64_t *)(a0 + 0x70)) == 0x0 ? 1 : 0)])) == 0x0 ? 1 : 0);  /* 0x100e4422c */
    uint64_t v9_4234 = *(uint64_t *)((*(uint64_t *)(frame + 0x54)) + ((*(uint32_t *)(dispatch_table_101dfcf18[((*(uint64_t *)(a0 + 0x70)) == 0x0 ? 1 : 0)])) == 0x0 ? 1 : 0));  /* 0x100e44234 */
    return t_421c;  /* 0x100e44238 */
L_100e4423c:;
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(dispatch_table_101dfcf18[((*(uint64_t *)(a0 + 0x70)) == 0x0 ? 1 : 0)])) == 0x0 ? 1 : 0);  /* 0x100e44248 */
    uint64_t v9_4250 = *(uint64_t *)((*(uint64_t *)(frame + 0x94)) + ((*(uint32_t *)(dispatch_table_101dfcf18[((*(uint64_t *)(a0 + 0x70)) == 0x0 ? 1 : 0)])) == 0x0 ? 1 : 0));  /* 0x100e44250 */
    return t_421c;  /* 0x100e44254 */
L_100e44258:;
    return t_421c;  /* 0x100e44270 */
L_100e44274:;
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(dispatch_table_101dfcf18[((*(uint64_t *)(a0 + 0x70)) == 0x0 ? 1 : 0)])) == 0x0 ? 1 : 0);  /* 0x100e44280 */
    uint64_t v9_4288 = dispatch_table_101dfcee8[((*(uint32_t *)(dispatch_table_101dfcf18[((*(uint64_t *)(a0 + 0x70)) == 0x0 ? 1 : 0)])) == 0x0 ? 1 : 0)];  /* 0x100e44288 */
    return t_421c;  /* 0x100e4428c */
L_100e44290:;
    *(uint64_t *)(frame + 0x0) = ((dispatch_table_101dfcf18[((*(uint64_t *)(a0 + 0x70)) == 0x0 ? 1 : 0)]) == 0x0 ? 1 : 0);  /* 0x100e44298 */
    uint64_t v8_42a0 = *(uint64_t *)((*(uint64_t *)(frame + 0x4)) + ((dispatch_table_101dfcf18[((*(uint64_t *)(a0 + 0x70)) == 0x0 ? 1 : 0)]) == 0x0 ? 1 : 0));  /* 0x100e442a0 */
    return t_421c;  /* 0x100e442a4 */
L_100e442a8:;
    return t_421c;  /* 0x100e442b8 */
}

// ---- 0x100e442bc..0x100e443d4 (70 insns) ----
uint64_t sub_100e442bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_4378;
    uint64_t t_43bc;
L_100e442bc:;
    *(uint64_t *)(frame + 0x24) = 0x101e143a8;  /* 0x100e442ec */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x100e44344 */
    *(uint64_t *)(frame + 0x14) = 0x101e143b8;  /* 0x100e44348 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e44354 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100e44358 */
    goto L_100e4437c;  /* dispatch[0] */  /* 0x100e44360 */
    return a0;  /* 0x100e44374 */
    uint64_t t_4378 = sub_101036d40(a0, a1, a2, a3, a4, a5);  /* 0x100e44378 */
    uint64_t t_43bc = sub_101036d40(t_4378, a1, a2, a3, a4, a5);  /* 0x100e443bc */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x100e443c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x74)) + 0x1));  /* unresolved indirect jump */  /* 0x100e443d0 */
}

// ---- 0x100e443d4..0x100e446d8 (193 insns) ----
uint64_t sub_100e443d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_4588;
    uint64_t t_45d0;
    uint64_t t_46a4;
    uint64_t t_46c0;
    uint64_t v11_4438;
    uint64_t v9_4444;
L_100e443d4:;
    *(uint64_t *)(frame + 0xa4) = 0x101e143c8;  /* 0x100e443f8 */
    uint64_t v11_4438 = (0xd3ed03d4 & ~ 0x83dd047) << 0x1 - 0xdbd0d393 | 0xf029064a & ~ 0x66dc98ff * (0x66dc98ff & ~ (0xd3ed03d4 & ~ 0x83dd047) << 0x1 - 0xdbd0d393 | 0xf029064a);  /* 0x100e44438 */
    uint64_t v9_4444 = (0xd3ed03d4 & ~ 0x83dd047) << 0x1 - 0xdbd0d393 | 0xf029064a | 0x66dc98ff madd (0xd3ed03d4 & ~ 0x83dd047) << 0x1 - 0xdbd0d393 | 0xf029064a & 0x66dc98ff;  /* 0x100e44444 */
    /* 0x100e44450: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xa0) = ((v9_4444 >> 0x3c) > 0x32f0206d ? 1 : 0);  /* 0x100e44468 */
    *(uint64_t *)(frame + 0x94) = 0x101e143d8;  /* 0x100e44480 */
    *(uint64_t *)(frame + 0x84) = 0x101e143e8;  /* 0x100e44484 */
    *(uint64_t *)(frame + 0x74) = 0x101e143f8;  /* 0x100e44498 */
    *(uint64_t *)(frame + 0x64) = 0x101e14408;  /* 0x100e4449c */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100e444a8 */
    *(uint64_t *)(frame + 0x50) = 0x8;  /* 0x100e444b0 */
    *(uint64_t *)(frame + 0x44) = 0x101e14418;  /* 0x100e444bc */
    *(uint64_t *)(frame + 0x34) = 0x101e14428;  /* 0x100e444c8 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e444cc */
    *(uint64_t *)(frame + 0x20) = 0x3;  /* 0x100e444d4 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e444e8 */
    *(uint64_t *)(frame + 0x10) = 0x6;  /* 0x100e444f0 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e444f4 */
    *(uint64_t *)(frame + 0x0) = 0x9;  /* 0x100e444fc */
    if (((v9_4444 >> 0x3c) > 0x32f0206d ) goto L_100e446a4;  /* 0x100e44504 */
    goto L_100e446a8;  /* 0x100e44504 */
    *(uint64_t *)(frame + 0x80) = a0;  /* 0x100e44508 */
    goto *(dispatch_101e143e8[a0]);  /* table 101e143e8, 64 entries; first: 0x100e44520, 0x100e445e8, 0x100e4458c, 0x100e44588, 0x100e4458c, 0x100e445e8 ... */  /* 0x100e4451c */
    *(uint64_t *)(frame + 0x70) = ((0x6f20087a & ~ 0x17b8d35f) == 0x8567af27 ? 1 : 0);  /* 0x100e44574 */
    if (((0x6f20087a & ~ 0x17b8d35f) == 0x8567af27 ) goto L_100e44588;  /* 0x100e44584 */
    goto L_100e4458c;  /* 0x100e44584 */
    uint64_t t_4588 = sub_101036d40(0x1, a1, a2, a3, a4, a5);  /* 0x100e44588 */
    uint64_t t_45d0 = sub_101036d40(t_4588, a1, a2, a3, a4, a5);  /* 0x100e445d0 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x100e445d4 */
    goto L_100e445e8;  /* dispatch[1] */  /* 0x100e445e4 */
    /* 0x100e44624: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x100e4463c */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x100e4467c */
    goto L_100e44660;  /* dispatch[0] */  /* 0x100e4468c */
    return t_45d0;  /* 0x100e446a0 */
    uint64_t t_46a4 = sub_101038d94(t_45d0, a1, a2, a3, a4, a5);  /* 0x100e446a4 */
    uint64_t t_46c0 = sub_101038d94(t_46a4, a1, a2, a3, a4, a5);  /* 0x100e446c0 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x100e446c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x6f218c36 + 0x10)) + 0x1));  /* unresolved indirect jump */  /* 0x100e446d4 */
}

// ---- 0x100e446d8..0x100e45988 (1196 insns) ----
uint64_t sub_100e446d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x450];
    uint64_t t_4ab0;
    uint64_t t_4b2c;
    uint64_t t_4bd0;
    uint64_t t_4c18;
    uint64_t t_5058;
    uint64_t t_50a4;
    uint64_t t_515c;
    uint64_t t_516c;
    uint64_t t_51d4;
    uint64_t t_51d8;
    uint64_t t_523c;
    uint64_t t_5244;
    uint64_t t_52ac;
    uint64_t t_530c;
    uint64_t t_5434;
    uint64_t t_54a4;
    uint64_t t_57ac;
    uint64_t t_5808;
    uint64_t v10_4cec;
    uint64_t v10_4f14;
    uint64_t v10_4fc8;
    uint64_t v10_54d0;
    uint64_t v10_597c;
    uint64_t v11_584c;
    uint64_t v11_585c;
    uint64_t v8_4b10;
    uint64_t v8_4c04;
    uint64_t v8_502c;
    uint64_t v8_5118;
    uint64_t v8_521c;
    uint64_t v8_57f0;
    uint64_t v9_4b04;
    uint64_t v9_57e4;
    uint64_t v9_58c8;
L_100e446d8:;
    *(uint64_t *)(frame + 0x438) = 0x101e14438;  /* 0x100e44710 */
    *(uint64_t *)(frame + 0x434) = 0x1;  /* 0x100e4476c */
    *(uint64_t *)(frame + 0x428) = 0x101e14448;  /* 0x100e44778 */
    *(uint64_t *)(frame + 0x418) = 0x101e14458;  /* 0x100e44784 */
    *(uint64_t *)(frame + 0x408) = 0x101e14468;  /* 0x100e44790 */
    *(uint64_t *)(frame + 0x3f8) = 0x101e14478;  /* 0x100e4479c */
    *(uint64_t *)(frame + 0x3e8) = 0x101e06e80;  /* 0x100e447a8 */
    *(uint64_t *)(frame + 0x3e4) = 0x13;  /* 0x100e447b0 */
    *(uint64_t *)(frame + 0x3d8) = 0x101e14488;  /* 0x100e447bc */
    *(uint64_t *)(frame + 0x3c8) = 0x101e14498;  /* 0x100e447c8 */
    *(uint64_t *)(frame + 0x3b8) = 0x101e144a8;  /* 0x100e447d4 */
    *(uint64_t *)(frame + 0x3a8) = 0x101e144b8;  /* 0x100e447e0 */
    *(uint64_t *)(frame + 0x398) = 0x101e144c8;  /* 0x100e447ec */
    *(uint64_t *)(frame + 0x388) = 0x101e144d8;  /* 0x100e447f8 */
    *(uint64_t *)(frame + 0x378) = 0x101e144e8;  /* 0x100e44804 */
    *(uint64_t *)(frame + 0x368) = 0x101e144f8;  /* 0x100e44810 */
    *(uint64_t *)(frame + 0x358) = 0x101e14508;  /* 0x100e4481c */
    *(uint64_t *)(frame + 0x348) = 0x101e14518;  /* 0x100e44828 */
    *(uint64_t *)(frame + 0x338) = 0x101e14528;  /* 0x100e44834 */
    *(uint64_t *)(frame + 0x328) = 0x101e14538;  /* 0x100e44840 */
    *(uint64_t *)(frame + 0x318) = 0x101e14548;  /* 0x100e4484c */
    *(uint64_t *)(frame + 0x308) = 0x101e14558;  /* 0x100e44858 */
    *(uint64_t *)(frame + 0x2f8) = 0x101e14568;  /* 0x100e44864 */
    *(uint64_t *)(frame + 0x2e8) = 0x101e14578;  /* 0x100e44870 */
    *(uint64_t *)(frame + 0x2d8) = 0x101e14588;  /* 0x100e4487c */
    *(uint64_t *)(frame + 0x2c8) = 0x101e14598;  /* 0x100e44888 */
    *(uint64_t *)(frame + 0x2b8) = 0x101e145a8;  /* 0x100e44894 */
    *(uint64_t *)(frame + 0x2a8) = 0x101e145b8;  /* 0x100e448a0 */
    *(uint64_t *)(frame + 0x298) = 0x101e06e80;  /* 0x100e448a4 */
    *(uint64_t *)(frame + 0x294) = 0x28;  /* 0x100e448ac */
    *(uint64_t *)(frame + 0x288) = 0x101e145c8;  /* 0x100e448b8 */
    *(uint64_t *)(frame + 0x278) = 0x101e145d8;  /* 0x100e448c4 */
    *(uint64_t *)(frame + 0x268) = 0x101e06e80;  /* 0x100e448c8 */
    *(uint64_t *)(frame + 0x264) = 0x3a;  /* 0x100e448d0 */
    *(uint64_t *)(frame + 0x258) = 0x101e145e8;  /* 0x100e448dc */
    *(uint64_t *)(frame + 0x248) = 0x101e145f8;  /* 0x100e448e8 */
    *(uint64_t *)(frame + 0x238) = 0x101e14608;  /* 0x100e448f4 */
    *(uint64_t *)(frame + 0x228) = 0x101e14618;  /* 0x100e44900 */
    *(uint64_t *)(frame + 0x218) = 0x101e14628;  /* 0x100e4490c */
    *(uint64_t *)(frame + 0x208) = 0x101e06e80;  /* 0x100e44910 */
    *(uint64_t *)(frame + 0x204) = 0x31;  /* 0x100e4491c */
    *(uint64_t *)(frame + 0x1f8) = 0x101e14638;  /* 0x100e44930 */
    *(uint64_t *)(frame + 0x1e8) = 0x101e14648;  /* 0x100e44934 */
    *(uint64_t *)(frame + 0x1d8) = 0x101e14658;  /* 0x100e44948 */
    *(uint64_t *)(frame + 0x1c8) = 0x101e14668;  /* 0x100e4494c */
    *(uint64_t *)(frame + 0x1b8) = 0x101e14678;  /* 0x100e44960 */
    *(uint64_t *)(frame + 0x1a8) = 0x101e14688;  /* 0x100e44964 */
    *(uint64_t *)(frame + 0x198) = 0x101e14698;  /* 0x100e44978 */
    *(uint64_t *)(frame + 0x188) = 0x101e146a8;  /* 0x100e4497c */
    *(uint64_t *)(frame + 0x178) = 0x101e06e80;  /* 0x100e44988 */
    *(uint64_t *)(frame + 0x174) = 0x3a;  /* 0x100e44994 */
    *(uint64_t *)(frame + 0x168) = 0x101e146b8;  /* 0x100e449a0 */
    *(uint64_t *)(frame + 0x158) = 0x101e146c8;  /* 0x100e449ac */
    *(uint64_t *)(frame + 0x148) = 0x101e06e80;  /* 0x100e449b0 */
    *(uint64_t *)(frame + 0x144) = 0x3d;  /* 0x100e449b8 */
    *(uint64_t *)(frame + 0x138) = 0x101e146d8;  /* 0x100e449c4 */
    *(uint64_t *)(frame + 0x128) = 0x101e146e8;  /* 0x100e449d0 */
    *(uint64_t *)(frame + 0x118) = 0x101e06e80;  /* 0x100e449d4 */
    *(uint64_t *)(frame + 0x114) = 0xe;  /* 0x100e449dc */
    *(uint64_t *)(frame + 0x108) = 0x101e06e80;  /* 0x100e449e0 */
    *(uint64_t *)(frame + 0x104) = 0x11;  /* 0x100e449e8 */
    *(uint64_t *)(frame + 0xf8) = 0x101e06e80;  /* 0x100e449ec */
    *(uint64_t *)(frame + 0xf4) = 0x14;  /* 0x100e449f4 */
    *(uint64_t *)(frame + 0xe8) = 0x101e06e80;  /* 0x100e449f8 */
    *(uint64_t *)(frame + 0xe4) = 0x17;  /* 0x100e44a00 */
    *(uint64_t *)(frame + 0xd8) = 0x101e06e80;  /* 0x100e44a04 */
    *(uint64_t *)(frame + 0xd4) = 0x1a;  /* 0x100e44a0c */
    *(uint64_t *)(frame + 0xc8) = 0x101e06e80;  /* 0x100e44a10 */
    *(uint64_t *)(frame + 0xc4) = 0x1d;  /* 0x100e44a18 */
    *(uint64_t *)(frame + 0xb8) = 0x101e06e80;  /* 0x100e44a1c */
    *(uint64_t *)(frame + 0xb4) = 0x20;  /* 0x100e44a24 */
    *(uint64_t *)(frame + 0xa8) = 0x101e06e80;  /* 0x100e44a28 */
    *(uint64_t *)(frame + 0xa4) = 0x23;  /* 0x100e44a30 */
    *(uint64_t *)(frame + 0x98) = 0x101e06e80;  /* 0x100e44a34 */
    *(uint64_t *)(frame + 0x94) = 0x26;  /* 0x100e44a3c */
    *(uint64_t *)(frame + 0x88) = 0x101e06e80;  /* 0x100e44a40 */
    *(uint64_t *)(frame + 0x84) = 0x29;  /* 0x100e44a48 */
    *(uint64_t *)(frame + 0x78) = 0x101e06e80;  /* 0x100e44a4c */
    *(uint64_t *)(frame + 0x74) = 0x2c;  /* 0x100e44a54 */
    *(uint64_t *)(frame + 0x68) = 0x101e06e80;  /* 0x100e44a58 */
    *(uint64_t *)(frame + 0x64) = 0x2f;  /* 0x100e44a60 */
    *(uint64_t *)(frame + 0x58) = 0x101e06e80;  /* 0x100e44a64 */
    *(uint64_t *)(frame + 0x54) = 0x32;  /* 0x100e44a6c */
    *(uint64_t *)(frame + 0x48) = 0x101e06e80;  /* 0x100e44a70 */
    *(uint64_t *)(frame + 0x44) = 0x35;  /* 0x100e44a78 */
    *(uint64_t *)(frame + 0x38) = 0x101e06e80;  /* 0x100e44a7c */
    *(uint64_t *)(frame + 0x34) = 0x38;  /* 0x100e44a84 */
    *(uint64_t *)(frame + 0x28) = 0x101e06e80;  /* 0x100e44a88 */
    *(uint64_t *)(frame + 0x24) = 0x3b;  /* 0x100e44a90 */
    *(uint64_t *)(frame + 0x18) = 0x101e06e80;  /* 0x100e44a94 */
    *(uint64_t *)(frame + 0x14) = 0x3e;  /* 0x100e44a9c */
    goto L_100e44ab4;  /* dispatch[1] */  /* 0x100e44aa4 */
    uint64_t t_4ab0 = sub_101038d94(a0, a1, a2, a3, a4, a5);  /* 0x100e44ab0 */
    /* 0x100e44ae8: umull x9, w8, w9 */
    uint64_t v9_4b04 = (0xc5e772c0 & ~ 0x7249851f - 0xc5e772c0 + 0xb7aef7df) - 0x0 + 0x0 >> 0x1f & ~ 0x90a1308d * (0x90a1308d & ~ (0xc5e772c0 & ~ 0x7249851f - 0xc5e772c0 + 0xb7aef7df) - 0x0 + 0x0);  /* 0x100e44b04 */
    uint64_t v8_4b10 = (0x90a1308d | (0xc5e772c0 & ~ 0x7249851f - 0xc5e772c0 + 0xb7aef7df) - 0x0 + 0x0) madd (0x90a1308d & (0xc5e772c0 & ~ 0x7249851f - 0xc5e772c0 + 0xb7aef7df) - 0x0 + 0x0);  /* 0x100e44b10 */
    uint64_t t_4b2c = sub_101038d94(t_4ab0, a1, a2, a3, a4, a5);  /* 0x100e44b2c */
    *(uint64_t *)(frame + 0x424) = (v8_4b10 > 0x9cec3887 ? 1 : 0);  /* 0x100e44b30 */
    if ((v8_4b10 > 0x9cec3887 ) goto L_100e44ab4;  /* 0x100e44b40 */
    goto L_100e44b44;  /* 0x100e44b40 */
    *(uint64_t *)(frame + 0x414) = t_4b2c;  /* 0x100e44b44 */
    goto *(dispatch_101e14458[t_4b2c]);  /* table 101e14458, 64 entries; first: 0x100e44b5c, 0x100e44c30, 0x100e44bd0, 0x100e44bd4, 0x100e44c30, 0x100e44bd4 ... */  /* 0x100e44b58 */
    *(uint64_t *)(frame + 0x404) = ((0xeebefcb6 & ~ 0xe39114e1) | (0xe39114e1 & ~ 0xeebefcb6) ^ 0x7839f371 > 0x34a3d3d0 ? 1 : 0);  /* 0x100e44bbc */
    if (((0xeebefcb6 & ~ 0xe39114e1) | (0xe39114e1 & ~ 0xeebefcb6) ^ 0x7839f371 > 0x34a3d3d0 ) goto L_100e44bd4;  /* 0x100e44bcc */
    goto L_100e44bd0;  /* 0x100e44bcc */
    uint64_t t_4bd0 = sub_101036d40(0x1, a1, a2, a3, a4, a5);  /* 0x100e44bd0 */
    uint64_t v8_4c04 = (0xb93a93ad & ~ 0x146e3bc9) | 0xeb1c991 & 0x3dfb2ce2 + 0xbb51f40c - (0xb93a93ad & ~ 0x146e3bc9) | 0xeb1c991 & 0x3dfb2ce2 & 0xbb51f40c;  /* 0x100e44c04 */
    uint64_t t_4c18 = sub_101036d40(t_4bd0, a1, a2, a3, a4, a5);  /* 0x100e44c18 */
    *(uint64_t *)(frame + 0x3f4) = (v8_4c04 == 0x6e28581c ? 1 : 0);  /* 0x100e44c1c */
    if ((v8_4c04 == 0x6e28581c ) goto L_100e44bd4;  /* 0x100e44c2c */
    goto L_100e44c30;  /* 0x100e44c2c */
    /* 0x100e44c7c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3d4) = 0x0;  /* 0x100e44c94 */
    goto L_100e44ef4;  /* dispatch[0] */  /* 0x100e44ca4 */
    uint64_t v10_4cec = (0x5d978752 / 0x2ff50524) | 0xd1f7ef87 + 0xd355cbee ^ 0xb568b792 + (0x5d978752 / 0x2ff50524) | 0xd1f7ef87 + 0xd355cbee & 0xb568b792;  /* 0x100e44cec */
    *(uint64_t *)(frame + 0x344) = (v10_4cec > 0x4552f67f ? 1 : 0);  /* 0x100e44d00 */
    if ((v10_4cec > 0x4552f67f ) goto L_100e44d14;  /* 0x100e44d10 */
    goto L_100e44d14;  /* 0x100e44d10 */
    /* 0x100e44d70: ccmp w8, #0, #4, ne */
    *(uint64_t *)(frame + 0x334) = 0x0;  /* 0x100e44d78 */
    goto L_100e44d14;  /* dispatch[0] */  /* 0x100e44d88 */
    *(uint64_t *)(frame + 0x324) = 0x1;  /* 0x100e44d8c */
    goto L_100e44e80;  /* dispatch[1] */  /* 0x100e44d9c */
    *(uint64_t *)(frame + 0x254) = 0x0;  /* 0x100e44e00 */
    *(uint64_t *)(frame + 0x244) = ((0xf9302f19ecdf80fa | ~ 0x261c2377) & ~ 0x241c0072 < 0x9d25ec0 ? 1 : 0);  /* 0x100e44e50 */
    if (((0xf9302f19ecdf80fa | ~ 0x261c2377) & ~ 0x241c0072 < 0x9d25ec0 ) goto L_100e44e1c;  /* 0x100e44e60 */
    goto L_100e44e64;  /* 0x100e44e60 */
    *(uint64_t *)(frame + 0x234) = 0x1;  /* 0x100e44e6c */
    goto L_100e44fe0;  /* dispatch[1] */  /* 0x100e44e7c */
    /* 0x100e44eac: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x314) = ((0x8cd68dc7 & ~ 0x0) & 0x33091219 == 0x51a38b8 ? 1 : 0);  /* 0x100e44ee0 */
    if (((0x8cd68dc7 & ~ 0x0) & 0x33091219 == 0x51a38b8 ) goto L_100e45894;  /* 0x100e44ef0 */
    goto L_100e45894;  /* 0x100e44ef0 */
    uint64_t v10_4f14 = (dispatch_table_101e14548[((0x8cd68dc7 & ~ 0x0) & 0x33091219 == 0x51a38b8 ? 1 : 0)]) + (0x13282efa9 & ~ 0xf84d4840) - (0xf84d4840 & ~ 0x13282efa9);  /* 0x100e44f14 */
    *(uint64_t *)(frame + 0x3c4) = ((v10_4f14 * 0x53a1631e) < 0x6193f0ea ? 1 : 0);  /* 0x100e44f3c */
    if (((v10_4f14 * 0x53a1631e) < 0x6193f0ea ) goto L_100e44ef4;  /* 0x100e44f4c */
    goto L_100e44f50;  /* 0x100e44f4c */
    *(uint64_t *)(frame + 0x3b4) = (a0 == 0x0 ? 0 : t_4c18);  /* 0x100e44f54 */
    goto *(dispatch_101e144a8[(a0 == 0x0 ? 0 : t_4c18)]);  /* table 101e144a8, 64 entries; first: 0x100e456a0, 0x100e44f68, 0x100e454bc, 0x100e454bc, 0x100e45518, 0x100e454bc ... */  /* 0x100e44f64 */
    uint64_t v10_4fc8 = ((0xcfbdcf3a & ~ 0x234e0128) & ~ (0x234e0128 & ~ 0xcfbdcf3a) - 0x9e1073ba + 0x93a9e05e ^ 0x9473ce81 < 0xb7a33d1a ? 1 : 0);  /* 0x100e44fc8 */
    *(uint64_t *)(frame + 0x3a4) = v10_4fc8;  /* 0x100e44fcc */
    goto *(dispatch_101e144b8[v10_4fc8]);  /* table 101e144b8, 64 entries; first: 0x100e454bc, 0x100e454bc, 0x100e45518, 0x100e454bc, 0x100e450e0, 0x100e456a0 ... */  /* 0x100e44fdc */
    uint64_t v8_502c = (0x3b6afc2b & ~ (0x55fcddb9 & ~ 0x55dcd189) + 0x24c34472) | (0x55fcddb9 & ~ 0x55dcd189) + 0x24c34472 & ~ 0x3b6afc2b | 0x488a9dce;  /* 0x100e4502c */
    *(uint64_t *)(frame + 0x224) = (v8_502c < 0x913a5467 ? 1 : 0);  /* 0x100e45040 */
    if ((v8_502c < 0x913a5467 ) goto L_100e4505c;  /* 0x100e45050 */
    goto L_100e45054;  /* 0x100e45050 */
    uint64_t t_5058 = sub_101418c14(0xbb51f40c, a1, a2, a3, a4, a5);  /* 0x100e45058 */
    uint64_t t_50a4 = sub_101418c14(0xbb51f40c, a1, a2, a3, a4, a5);  /* 0x100e450a4 */
    *(uint64_t *)(frame + 0x214) = ((0x2fdf137d & ~ 0xe396cd49) | 0x55f1c480 + 0x69b20504 | 0xea999946 > 0x1704897c ? 1 : 0);  /* 0x100e450a8 */
    if (((0x2fdf137d & ~ 0xe396cd49) | 0x55f1c480 + 0x69b20504 | 0xea999946 > 0x1704897c ) goto L_100e451ac;  /* 0x100e450b8 */
    goto L_100e4505c;  /* 0x100e450b8 */
    return 0x55f1c480;  /* 0x100e450dc */
    uint64_t v8_5118 = (0x828f53fc / 0xce3b7b08) + 0x9f75af4e - (0x828f53fc / 0xce3b7b08) & 0x9f75af4e | 0xe7149eb7 & ~ (0x828f53fc / 0xce3b7b08) + 0x9f75af4e - (0x828f53fc / 0xce3b7b08) & 0x9f75af4e ^ 0xe7149eb7;  /* 0x100e45118 */
    /* 0x100e45124: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x374) = ((v8_5118 >> 0x3c) < 0x735346de ? 1 : 0);  /* 0x100e4513c */
    if (((v8_5118 >> 0x3c) < 0x735346de ) goto L_100e45160;  /* 0x100e4514c */
    goto L_100e45150;  /* 0x100e4514c */
    *(uint64_t *)(((0x2fdf137d & ~ 0xe396cd49) | 0x55f1c480 + 0x69b20504 | 0xea999946 > 0x1704897c ? 1 : 0)) = 0;  /* 0x100e45150 */
    uint64_t t_515c = sub_1014187dc(a0, ((0x2fdf137d & ~ 0xe396cd49) | 0x55f1c480 + 0x69b20504 | 0xea999946 > 0x1704897c ? 1 : 0), a2, a3, a4, a5);  /* 0x100e4515c */
    *(uint64_t *)(((0x2fdf137d & ~ 0xe396cd49) | 0x55f1c480 + 0x69b20504 | 0xea999946 > 0x1704897c ? 1 : 0)) = 0;  /* 0x100e45160 */
    uint64_t t_516c = sub_1014187dc(a0, ((0x2fdf137d & ~ 0xe396cd49) | 0x55f1c480 + 0x69b20504 | 0xea999946 > 0x1704897c ? 1 : 0), a2, a3, a4, a5);  /* 0x100e4516c */
    /* 0x100e45178: ccmp w8, #0, #0, eq */
    *(uint64_t *)(frame + 0x364) = 0;  /* 0x100e45180 */
    goto *(0x8008938d00e45194);  /* unresolved indirect jump */  /* 0x100e45190 */
    *(uint64_t *)(frame + 0x354) = (t_516c > 0x0 ? 1 : 0);  /* 0x100e45198 */
    if ((t_516c > 0x0 ) goto L_100e44ca8;  /* 0x100e451a8 */
    goto L_100e451ac;  /* 0x100e451a8 */
    *(uint64_t *)(frame + 0x1f4) = 0;  /* 0x100e451bc */
    goto *(0x8008938d00e451dc);  /* unresolved indirect jump */  /* 0x100e451cc */
    uint64_t t_51d4 = sub_101418014(a0, ((0x2fdf137d & ~ 0xe396cd49) | 0x55f1c480 + 0x69b20504 | 0xea999946 > 0x1704897c ? 1 : 0), a2, a3, a4, a5);  /* 0x100e451d4 */
    uint64_t t_51d8 = sub_1013e7380(t_51d4, ((0x2fdf137d & ~ 0xe396cd49) | 0x55f1c480 + 0x69b20504 | 0xea999946 > 0x1704897c ? 1 : 0), a2, a3, a4, a5);  /* 0x100e451d8 */
    /* 0x100e45204: umull x8, w8, w9 */
    uint64_t v8_521c = (0xcb38b27a & ~ (0xb0165524 / 0x6e88e828) & 0x58176a42 >> 0x3b) | (0xb0165524 / 0x6e88e828) & 0x58176a42 >> 0x3b & ~ 0xcb38b27a;  /* 0x100e4521c */
    uint64_t t_523c = sub_101418014(a0, ((0x2fdf137d & ~ 0xe396cd49) | 0x55f1c480 + 0x69b20504 | 0xea999946 > 0x1704897c ? 1 : 0), a2, a3, a4, a5);  /* 0x100e4523c */
    uint64_t t_5244 = sub_1013e7380(t_523c, ((0x2fdf137d & ~ 0xe396cd49) | 0x55f1c480 + 0x69b20504 | 0xea999946 > 0x1704897c ? 1 : 0), a2, a3, a4, a5);  /* 0x100e45244 */
    *(uint64_t *)(frame + 0x1e4) = ((v8_521c ^ (0xcb38b27a & ~ 0x886f6235) | (0x886f6235 & ~ 0xcb38b27a)) != 0x5f8930e9 ? 1 : 0);  /* 0x100e45248 */
    if (((v8_521c ^ (0xcb38b27a & ~ 0x886f6235) | (0x886f6235 & ~ 0xcb38b27a)) != 0x5f8930e9 ) goto L_100e4525c;  /* 0x100e45258 */
    goto L_100e451dc;  /* 0x100e45258 */
    *(uint64_t *)(frame + 0x1d4) = t_5244;  /* 0x100e45260 */
    goto *(dispatch_101e14658[t_5244]);  /* table 101e14658, 64 entries; first: 0x100e455dc, 0x100e45274, 0x100e452a4, 0x100e452b0, 0x100e45324, 0x100e452b0 ... */  /* 0x100e45270 */
    *(uint64_t *)(frame + 0x1c4) = 0x1;  /* 0x100e45288 */
    goto *(0x8008938d00e452b0);  /* unresolved indirect jump */  /* 0x100e452a0 */
    uint64_t t_52ac = sub_1013e5cc4(t_523c + (*(uint32_t *)(0x1020f884c)), ((0x2fdf137d & ~ 0xe396cd49) | 0x55f1c480 + 0x69b20504 | 0xea999946 > 0x1704897c ? 1 : 0), a2, a3, a4, a5);  /* 0x100e452ac */
    uint64_t t_530c = sub_1013e5cc4(t_523c + (*(uint32_t *)(0x1020f884c)), ((0x2fdf137d & ~ 0xe396cd49) | 0x55f1c480 + 0x69b20504 | 0xea999946 > 0x1704897c ? 1 : 0), a2, a3, a4, a5);  /* 0x100e4530c */
    *(uint64_t *)(frame + 0x1b4) = 0x0;  /* 0x100e45310 */
    goto L_100e45324;  /* dispatch[0] */  /* 0x100e45320 */
    *(uint64_t *)(frame + 0x1a4) = (t_530c > 0x0 ? 1 : 0);  /* 0x100e45330 */
    if ((t_530c > 0x0 ) goto L_100e45344;  /* 0x100e45340 */
    goto L_100e455dc;  /* 0x100e45340 */
    /* 0x100e45378: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x194) = ((0x91b18721 & ~ 0xdcef2970) != 0x85af9bf8 ? 1 : 0);  /* 0x100e453b0 */
    if (((0x91b18721 & ~ 0xdcef2970) != 0x85af9bf8 ) goto L_100e45830;  /* 0x100e453c0 */
    goto L_100e45820;  /* 0x100e453c0 */
    *(uint64_t *)(frame + 0x2c4) = t_530c;  /* 0x100e453c4 */
    goto *(dispatch_101e14598[t_530c]);  /* table 101e14598, 64 entries; first: 0x100e45744, 0x100e453d8, 0x100e45918, 0x100e4590c, 0x100e4590c, 0x100e45744 ... */  /* 0x100e453d4 */
    *(uint64_t *)(frame + 0x2b4) = 0x1;  /* 0x100e45414 */
    goto L_100e4590c;  /* dispatch[1] */  /* 0x100e4542c */
    uint64_t t_5434 = sub_101418c14(t_523c, ((0x2fdf137d & ~ 0xe396cd49) | 0x55f1c480 + 0x69b20504 | 0xea999946 > 0x1704897c ? 1 : 0), a2, a3, a4, a5);  /* 0x100e45434 */
    /* 0x100e45468: umull x9, w8, w9 */
    uint64_t t_54a4 = sub_101418c14(t_523c, ((0x2fdf137d & ~ 0xe396cd49) | 0x55f1c480 + 0x69b20504 | 0xea999946 > 0x1704897c ? 1 : 0), a2, a3, a4, a5);  /* 0x100e454a4 */
    *(uint64_t *)(frame + 0x274) = ((0xf07cdd63 | ~ 0x227f7e7c00db0690) * 0x244f85b8 < 0xc034c5e4 ? 1 : 0);  /* 0x100e454a8 */
    if (((0xf07cdd63 | ~ 0x227f7e7c00db0690) * 0x244f85b8 < 0xc034c5e4 ) goto L_100e455dc;  /* 0x100e454b8 */
    goto L_100e45438;  /* 0x100e454b8 */
    uint64_t v10_54d0 = (0xeae56638 / 0xa7dcb8d4) & (dispatch_table_101e145d8[((0xf07cdd63 | ~ 0x227f7e7c00db0690) * 0x244f85b8 < 0xc034c5e4 ? 1 : 0)]);  /* 0x100e454d0 */
    /* 0x100e454e8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x394) = ((v10_54d0 | 0xc034c5e4) & ~ (v10_54d0 ^ 0xc034c5e4) >> 0x3d > 0x6b0d2882 ? 1 : 0);  /* 0x100e45504 */
    if (((v10_54d0 | 0xc034c5e4) & ~ (v10_54d0 ^ 0xc034c5e4) >> 0x3d > 0x6b0d2882 ) goto L_100e454bc;  /* 0x100e45514 */
    goto L_100e45518;  /* 0x100e45514 */
    *(uint64_t *)(frame + 0x384) = ((*(uint8_t *)(0xf07cdd63)) == 0x0 ? 1 : 0);  /* 0x100e45524 */
    if (((*(uint8_t *)(0xf07cdd63)) == 0x0 ) goto L_100e456a0;  /* 0x100e45534 */
    goto L_100e450e0;  /* 0x100e45534 */
    *(uint64_t *)(frame + 0x2f4) = 0x1;  /* 0x100e45540 */
    goto L_100e44fe0;  /* dispatch[1] */  /* 0x100e45550 */
    *(uint64_t *)(frame + 0x2e4) = ((0xa125e628fdeffffa & ~ 0xa125e628f4ca66d2) * 0x3b256e05 < 0x2ed509e5 ? 1 : 0);  /* 0x100e455c8 */
    if (((0xa125e628fdeffffa & ~ 0xa125e628f4ca66d2) * 0x3b256e05 < 0x2ed509e5 ) goto L_100e457a8;  /* 0x100e455d8 */
    goto L_100e457b0;  /* 0x100e455d8 */
    /* 0x100e45628: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x164) = ((0xe6b0c86c | ~ 0x285966f02a494d45 + 0x285966f02a494d45) + 0x1 >> 0x3e < 0x3a9bde34 ? 1 : 0);  /* 0x100e45640 */
    *(uint64_t *)(frame + 0x154) = 0x0;  /* 0x100e4568c */
    goto L_100e456a0;  /* dispatch[0] */  /* 0x100e4569c */
    *(uint64_t *)(frame + 0x134) = ((0x8f67ef0f / 0xde775dd2) & 0x94e8b3c2 | ~ (0x8f67ef0f / 0xde775dd2) | ~ 0x94e8b3c2 != 0x6d07ab3b ? 1 : 0);  /* 0x100e456ec */
    *(uint64_t *)(frame + 0x124) = ((0x46ba961f & ~ 0xc3bac454 - 0x8500524b) - 0xfedcd8d6 != 0x651a9533 ? 1 : 0);  /* 0x100e45730 */
    if (((0x46ba961f & ~ 0xc3bac454 - 0x8500524b) - 0xfedcd8d6 != 0x651a9533 ) goto L_100e450bc;  /* 0x100e45740 */
    goto L_100e45708;  /* 0x100e45740 */
    /* 0x100e4577c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x284) = 0x1;  /* 0x100e45794 */
    goto L_100e45438;  /* dispatch[1] */  /* 0x100e457a4 */
    uint64_t t_57ac = sub_1013e7380(*(uint64_t *)(t_523c + 0x30), ((0x2fdf137d & ~ 0xe396cd49) | 0x55f1c480 + 0x69b20504 | 0xea999946 > 0x1704897c ? 1 : 0), a2, a3, a4, a5);  /* 0x100e457ac */
    uint64_t v9_57e4 = (0x9005d017 | ~ 0xb23940dc + 0x1130627ae) + 0x1 | 0xe5e15878 & ~ 0x822c11bc * (0x822c11bc & ~ (0x9005d017 | ~ 0xb23940dc + 0x1130627ae) + 0x1 | 0xe5e15878);  /* 0x100e457e4 */
    uint64_t v8_57f0 = (0x9005d017 | ~ 0xb23940dc + 0x1130627ae) + 0x1 | 0xe5e15878 | 0x822c11bc madd (0x9005d017 | ~ 0xb23940dc + 0x1130627ae) + 0x1 | 0xe5e15878 & 0x822c11bc;  /* 0x100e457f0 */
    uint64_t t_5808 = sub_1013e7380(*(uint64_t *)(t_523c + 0x30), ((0x2fdf137d & ~ 0xe396cd49) | 0x55f1c480 + 0x69b20504 | 0xea999946 > 0x1704897c ? 1 : 0), a2, a3, a4, a5);  /* 0x100e45808 */
    *(uint64_t *)(frame + 0x2d4) = (v8_57f0 != 0xce081cfa ? 1 : 0);  /* 0x100e4580c */
    if ((v8_57f0 != 0xce081cfa ) goto L_100e453c4;  /* 0x100e4581c */
    goto L_100e457a8;  /* 0x100e4581c */
    *(uint64_t *)(0x102082000 + 0x218) = 0x0;  /* 0x100e4582c */
    uint64_t v11_584c = (0x3972dddb & ~ (0x9005d017 | ~ 0xb23940dc + 0x1130627ae) + 0x1 | 0xe5e15878 & 0x822c11bc) - (0x9005d017 | ~ 0xb23940dc + 0x1130627ae) + 0x1 | 0xe5e15878 & 0x822c11bc & ~ 0x3972dddb;  /* 0x100e4584c */
    uint64_t v11_585c = (v11_584c - (dispatch_table_101e14588[(v8_57f0 != 0xce081cfa ? 1 : 0)])) + 0xce081cfa - (0xce081cfa & (v11_584c - (dispatch_table_101e14588[(v8_57f0 != 0xce081cfa ? 1 : 0)])));  /* 0x100e4585c */
    *(uint64_t *)(0x102082000 + 0x218) = 0x0;  /* 0x100e4587c */
    *(uint64_t *)(frame + 0x184) = (v11_585c == 0x39b10f39 ? 1 : 0);  /* 0x100e45880 */
    if ((v11_585c == 0x39b10f39 ) goto L_100e45820;  /* 0x100e45890 */
    goto L_100e455dc;  /* 0x100e45890 */
    uint64_t v9_58c8 = (0xf487a05915790 | ~ (dispatch_table_101e14588[(v8_57f0 != 0xce081cfa ? 1 : 0)])) & ~ (0xf487a05915790 & (dispatch_table_101e14588[(v8_57f0 != 0xce081cfa ? 1 : 0)]));  /* 0x100e458c8 */
    *(uint64_t *)(frame + 0x304) = ((v9_58c8 ^ 0x6b4987d1) + 0x3484c94a < 0xa13d25b5 ? 1 : 0);  /* 0x100e458f8 */
    if (((v9_58c8 ^ 0x6b4987d1) + 0x3484c94a < 0xa13d25b5 ) goto L_100e45538;  /* 0x100e45908 */
    goto L_100e45894;  /* 0x100e45908 */
    *(uint64_t *)((dispatch_table_101e14588[(v8_57f0 != 0xce081cfa ? 1 : 0)]) + 0x210) = *(uint64_t *)(t_523c + 0x30);  /* 0x100e45910 */
    *(uint64_t *)((dispatch_table_101e14558[((v9_58c8 ^ 0x6b4987d1) + 0x3484c94a < 0xa13d25b5 ? 1 : 0)]) + 0x218) = *(uint32_t *)(t_523c);  /* 0x100e45914 */
    *(uint64_t *)((dispatch_table_101e14588[(v8_57f0 != 0xce081cfa ? 1 : 0)]) + 0x210) = *(uint64_t *)(t_523c + 0x30);  /* 0x100e4596c */
    *(uint64_t *)((dispatch_table_101e14558[((v9_58c8 ^ 0x6b4987d1) + 0x3484c94a < 0xa13d25b5 ? 1 : 0)]) + 0x218) = *(uint32_t *)(t_523c);  /* 0x100e45970 */
    *(uint64_t *)(frame + 0x2a4) = ((0xbbe8c68 & ~ 0x8a9a18e) - (0x8a9a18e & ~ 0xbbe8c68) | 0xa46d89b4 ^ 0x9a57ce62 + 0xc25e93be > 0x5d165ec9 ? 1 : 0);  /* 0x100e45974 */
    uint64_t v10_597c = dispatch_table_101e145b8[((0xbbe8c68 & ~ 0x8a9a18e) - (0x8a9a18e & ~ 0xbbe8c68) | 0xa46d89b4 ^ 0x9a57ce62 + 0xc25e93be > 0x5d165ec9 ? 1 : 0)];  /* 0x100e4597c */
    goto *(v10_597c);  /* unresolved indirect jump */  /* 0x100e45984 */
}

// ---- 0x100e45988..0x100e460a4 (455 insns) ----
uint64_t sub_100e45988(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2b0];
    uint64_t t_5c7c;
    uint64_t t_5c80;
    uint64_t t_5cc4;
    uint64_t t_5ccc;
    uint64_t t_5eb8;
    uint64_t t_5f08;
    uint64_t t_5fa4;
    uint64_t t_5ff8;
    uint64_t t_6028;
    uint64_t t_608c;
    uint64_t v10_5ba8;
    uint64_t v23_5cbc;
    uint64_t v8_5bb4;
    uint64_t v8_5c50;
    uint64_t v8_5f94;
    uint64_t v8_606c;
    uint64_t v9_5d44;
L_100e45988:;
    *(uint64_t *)(frame + 0x184) = 0x101e146f8;  /* 0x100e459b4 */
    *(uint64_t *)(frame + 0x180) = ((0x5b2430c8 / 0x5536e317) | 0xfaab2cc + 0xf9d + 0x2cf | 0x7119195d < 0x185fcede ? 1 : 0);  /* 0x100e459fc */
    *(uint64_t *)(frame + 0x174) = 0x101e14708;  /* 0x100e45a0c */
    *(uint64_t *)(frame + 0x164) = 0x101e14718;  /* 0x100e45a18 */
    *(uint64_t *)(frame + 0x154) = 0x101e14728;  /* 0x100e45a24 */
    *(uint64_t *)(frame + 0x144) = 0x101e14738;  /* 0x100e45a30 */
    *(uint64_t *)(frame + 0x134) = 0x101e06e80;  /* 0x100e45a3c */
    *(uint64_t *)(frame + 0x130) = 0x56;  /* 0x100e45a44 */
    *(uint64_t *)(frame + 0x124) = 0x101e14748;  /* 0x100e45a58 */
    *(uint64_t *)(frame + 0x114) = 0x101e14758;  /* 0x100e45a5c */
    *(uint64_t *)(frame + 0x104) = 0x101e14768;  /* 0x100e45a70 */
    *(uint64_t *)(frame + 0xf4) = 0x101e14778;  /* 0x100e45a74 */
    *(uint64_t *)(frame + 0xe4) = 0x101e14788;  /* 0x100e45a88 */
    *(uint64_t *)(frame + 0xd4) = 0x101e14798;  /* 0x100e45a8c */
    *(uint64_t *)(frame + 0xc4) = 0x101e147a8;  /* 0x100e45a98 */
    *(uint64_t *)(frame + 0xb4) = 0x101e06e80;  /* 0x100e45a9c */
    *(uint64_t *)(frame + 0xb0) = 0x61;  /* 0x100e45aa4 */
    *(uint64_t *)(frame + 0xa4) = 0x101e147b8;  /* 0x100e45ab8 */
    *(uint64_t *)(frame + 0x94) = 0x101e147c8;  /* 0x100e45abc */
    *(uint64_t *)(frame + 0x84) = 0x101e06e80;  /* 0x100e45ac0 */
    *(uint64_t *)(frame + 0x80) = 0x61;  /* 0x100e45ac4 */
    *(uint64_t *)(frame + 0x74) = 0x101e147d8;  /* 0x100e45ad0 */
    *(uint64_t *)(frame + 0x64) = 0x101e147e8;  /* 0x100e45adc */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100e45ae8 */
    *(uint64_t *)(frame + 0x50) = 0x51;  /* 0x100e45af8 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100e45afc */
    *(uint64_t *)(frame + 0x40) = 0x54;  /* 0x100e45b04 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e45b08 */
    *(uint64_t *)(frame + 0x30) = 0x57;  /* 0x100e45b10 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e45b14 */
    *(uint64_t *)(frame + 0x20) = 0x5b;  /* 0x100e45b1c */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e45b20 */
    *(uint64_t *)(frame + 0x10) = 0x5f;  /* 0x100e45b28 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e45b2c */
    *(uint64_t *)(frame + 0x0) = 0x62;  /* 0x100e45b34 */
    if (((0x5b2430c8 / 0x5536e317) | 0xfaab2cc + 0xf9d + 0x2cf | 0x7119195d < 0x185fcede ) goto L_100e46028;  /* 0x100e45b3c */
    goto L_100e4602c;  /* 0x100e45b3c */
    /* 0x100e45b54: ccmp w8, w19, #0, ne */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x100e45b5c */
    goto L_100e45c00;  /* dispatch[0] */  /* 0x100e45b6c */
    uint64_t v10_5ba8 = (0xe316712e & ~ 0x1eb6a004) | ~ (0xe316712e | ~ 0x1eb6a004) & 0xb93b5542 & ~ 0x2cc69bff * (0x2cc69bff & ~ (0xe316712e & ~ 0x1eb6a004) | ~ (0xe316712e | ~ 0x1eb6a004) & 0xb93b5542);  /* 0x100e45ba8 */
    uint64_t v8_5bb4 = (0xe316712e & ~ 0x1eb6a004) | ~ (0xe316712e | ~ 0x1eb6a004) & 0xb93b5542 | 0x2cc69bff madd (0xe316712e & ~ 0x1eb6a004) | ~ (0xe316712e | ~ 0x1eb6a004) & 0xb93b5542 & 0x2cc69bff;  /* 0x100e45bb4 */
    *(uint64_t *)(frame + 0xe0) = ((v8_5bb4 | ~ 0xea0df155) == 0x22d755b2 ? 1 : 0);  /* 0x100e45bd8 */
    if (((v8_5bb4 | ~ 0xea0df155) == 0x22d755b2 ) goto L_100e45fa0;  /* 0x100e45be8 */
    goto L_100e45fa8;  /* 0x100e45be8 */
    *(uint64_t *)(frame + 0xc0) = a0;  /* 0x100e45bec */
    goto *(dispatch_101e147a8[a0]);  /* table 101e147a8, 64 entries; first: 0x100e45c00, 0x100e45cec, 0x100e45c84, 0x100e45c78, 0x100e45df8, 0x100e45c84 ... */  /* 0x100e45bfc */
    /* 0x100e45c44: eon w8, w8, w10 */
    uint64_t v8_5c50 = (0xffffffffc59bef90 | ~ 0xca5350f) | ~ 0x97d7ee8e & ~ 0x1f8a5246 << 0x1 - (0xffffffffc59bef90 | ~ 0xca5350f) | ~ 0x97d7ee8e;  /* 0x100e45c50 */
    *(uint64_t *)(frame + 0xa0) = (v8_5c50 == 0x5fd740e3 ? 1 : 0);  /* 0x100e45c64 */
    if ((v8_5c50 == 0x5fd740e3 ) goto L_100e45c78;  /* 0x100e45c74 */
    goto L_100e45c84;  /* 0x100e45c74 */
    uint64_t t_5c7c = sub_101415fe4(a0, a1, a2, a3, a4, a5);  /* 0x100e45c7c */
    uint64_t t_5c80 = sub_1013e7380(t_5c7c, a1, a2, a3, a4, a5);  /* 0x100e45c80 */
    uint64_t v23_5cbc = ((0x55e1cfc4 / 0x4bb247a2) * 0xfee0565d | 0x271c0554 & ~ (0x55e1cfc4 / 0x4bb247a2) * 0xfee0565d ^ 0x271c0554 == 0x6b66182c ? 1 : 0);  /* 0x100e45cbc */
    uint64_t t_5cc4 = sub_101415fe4(a0, a1, a2, a3, a4, a5);  /* 0x100e45cc4 */
    uint64_t t_5ccc = sub_1013e7380(t_5cc4, a1, a2, a3, a4, a5);  /* 0x100e45ccc */
    *(uint64_t *)(frame + 0x90) = v23_5cbc;  /* 0x100e45cd8 */
    goto *(dispatch_101e147c8[v23_5cbc]);  /* table 101e147c8, 64 entries; first: 0x100e45df8, 0x100e45c84, 0x100e45e6c, 0x100e45e6c, 0x100e45e6c, 0x100e45ea0 ... */  /* 0x100e45ce8 */
    goto L_100e45df8;  /* 0x100e45cf0 */
L_100e45cf4:;
    /* 0x100e45d30: umull x9, w9, w10 */
    uint64_t v9_5d44 = (0x9d833ad0 | ~ 0x14a7429fb + 0x14a7429fb) + 0x1 >> 0x2 >> 0x3b + 0xee3df869 - (0x9d833ad0 | ~ 0x14a7429fb + 0x14a7429fb) + 0x1 >> 0x2 >> 0x3b;  /* 0x100e45d44 */
    *(uint64_t *)(frame + 0x120) = (v9_5d44 != 0xcf818982 ? 1 : 0);  /* 0x100e45d58 */
    if ((v9_5d44 != 0xcf818982 ) goto L_100e45d6c;  /* 0x100e45d68 */
    goto L_100e45d6c;  /* 0x100e45d68 */
    *(uint64_t *)(frame + 0x110) = ((0xafa3554d & ~ (0x5f66c95fe200f2c | ~ 0xb939885e)) == 0x40188945 ? 1 : 0);  /* 0x100e45dcc */
    if (((0xafa3554d & ~ (0x5f66c95fe200f2c | ~ 0xb939885e)) == 0x40188945 ) goto L_100e45d6c;  /* 0x100e45ddc */
    goto L_100e45de0;  /* 0x100e45ddc */
    *(uint64_t *)(frame + 0x100) = (a0 <= 0x0 ? 0 : *(uint64_t *)(0x271c0554 + 0x210));  /* 0x100e45de4 */
    goto *(dispatch_101e14768[(a0 <= 0x0 ? 0 : *(uint64_t *)(0x271c0554 + 0x210))]);  /* table 101e14768, 64 entries; first: 0x100e45df8, 0x100e45b40, 0x100e45c00, 0x100e45b70, 0x100e45fa8, 0x100e45fa0 ... */  /* 0x100e45df4 */
L_100e45df8:;
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x100e45e48 */
    *(uint64_t *)(frame + 0x60) = ((0x47e0e8e2 / 0x805b5291) ^ 0x8b11e525 - 0xa40242bb * 0x2b5ac95f < 0xff5d30bc ? 1 : 0);  /* 0x100e45e8c */
    if (((0x47e0e8e2 / 0x805b5291) ^ 0x8b11e525 - 0xa40242bb * 0x2b5ac95f < 0xff5d30bc ) goto L_100e45ea0;  /* 0x100e45e9c */
    goto L_100e45e6c;  /* 0x100e45e9c */
    return 0x0;  /* 0x100e45eb4 */
    uint64_t t_5eb8 = sub_101036d40(0x0, a1, a2, a3, a4, a5);  /* 0x100e45eb8 */
    uint64_t t_5f08 = sub_101036d40(t_5eb8, a1, a2, a3, a4, a5);  /* 0x100e45f08 */
    *(uint64_t *)(frame + 0x140) = ((0x5081469e & ~ (t_5cc4 ^ 0x5081469e)) + 0x9a73c6d3 & 0xec3617bd == 0x5595d90d ? 1 : 0);  /* 0x100e45f0c */
    if (((0x5081469e & ~ (t_5cc4 ^ 0x5081469e)) + 0x9a73c6d3 & 0xec3617bd == 0x5595d90d ) goto L_100e45eb8;  /* 0x100e45f1c */
    goto L_100e45cf4;  /* 0x100e45f1c */
    *(uint64_t *)(frame + 0x150) = ((0xff557572 & ~ 0x974061be) | 0xa5fa6e4b & ~ (0xff557572 & ~ 0x974061be) ^ 0xa5fa6e4b < 0x536fe627 ? 1 : 0);  /* 0x100e45f8c */
    uint64_t v8_5f94 = dispatch_table_101e14728[((0xff557572 & ~ 0x974061be) | 0xa5fa6e4b & ~ (0xff557572 & ~ 0x974061be) ^ 0xa5fa6e4b < 0x536fe627 ? 1 : 0)];  /* 0x100e45f94 */
    goto *(v8_5f94);  /* unresolved indirect jump */  /* 0x100e45f9c */
    uint64_t t_5fa4 = sub_1013e7380(0x75004d56, a1, a2, a3, a4, a5);  /* 0x100e45fa4 */
    /* 0x100e45fc4: umull x8, w8, w9 */
    uint64_t t_5ff8 = sub_1013e7380(0x75004d56, a1, a2, a3, a4, a5);  /* 0x100e45ff8 */
    *(uint64_t *)(frame + 0x2a0) = 0x0;  /* 0x100e45ffc */
    goto L_100e45bec;  /* dispatch[0] */  /* 0x100e4600c */
    *(uint64_t *)(frame + 0x160) = t_5ff8;  /* 0x100e46010 */
    goto *(dispatch_101e14718[t_5ff8]);  /* table 101e14718, 64 entries; first: 0x100e45f20, 0x100e45cf4, 0x100e45eb8, 0x100e45ebc, 0x100e45cf4, 0x100e45eb8 ... */  /* 0x100e46024 */
    uint64_t t_6028 = sub_101038d94(0x1, a1, a2, a3, a4, a5);  /* 0x100e46028 */
    /* 0x100e46058: umull x8, w8, w9 */
    uint64_t v8_606c = (0x4f0716d9 & ~ 0x28674c58) | ~ 0x6f675ed9 >> 0x3d + (0x4f0716d9 & ~ 0x28674c58) | ~ 0x6f675ed9 >> 0x3d ^ 0x589cf4a3 - (0x4f0716d9 & ~ 0x28674c58) | ~ 0x6f675ed9 >> 0x3d & ~ 0x589cf4a3;  /* 0x100e4606c */
    uint64_t t_608c = sub_101038d94(t_6028, a1, a2, a3, a4, a5);  /* 0x100e4608c */
    *(uint64_t *)(frame + 0x170) = ((v8_606c + 0x75004d56) - (0x75004d56 & v8_606c) > 0xc39c30e ? 1 : 0);  /* 0x100e46090 */
    if (((v8_606c + 0x75004d56) - (0x75004d56 & v8_606c) > 0xc39c30e ) goto L_100e46010;  /* 0x100e460a0 */
    goto L_100e46028;  /* 0x100e460a0 */
}

// ---- 0x100e460a4..0x100e46e20 (863 insns) ----
uint64_t sub_100e460a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x3b0];
    uint64_t t_64d0;
    uint64_t t_65e0;
    uint64_t t_67a4;
    uint64_t t_6894;
    uint64_t t_696c;
    uint64_t t_6a38;
    uint64_t t_6c88;
    uint64_t t_6db8;
    uint64_t v10_6574;
    uint64_t v10_6b10;
    uint64_t v12_6b70;
    uint64_t v12_6bc4;
    uint64_t v13_63ec;
    uint64_t v14_65c0;
    uint64_t v14_6868;
    uint64_t v14_6a14;
    uint64_t v15_66a4;
    uint64_t v8_6478;
    uint64_t v8_6ce0;
L_100e460a4:;
    *(uint64_t *)(frame + 0x2d4) = 0x101e147f8;  /* 0x100e460d4 */
    /* 0x100e46108: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x2d0) = (0x643e9cdd < (0xe77c9309 / 0xae5a0d3e) madd 0x13a9b86 - 0x0 + 0x0 ? 1 : 0);  /* 0x100e46128 */
    *(uint64_t *)(frame + 0x2c4) = 0x101e14808;  /* 0x100e46138 */
    *(uint64_t *)(frame + 0x2b4) = 0x101e14818;  /* 0x100e46144 */
    *(uint64_t *)(frame + 0x2a4) = 0x101e14828;  /* 0x100e46150 */
    *(uint64_t *)(frame + 0x294) = 0x101e14838;  /* 0x100e4615c */
    *(uint64_t *)(frame + 0x284) = 0x101e06e80;  /* 0x100e46168 */
    *(uint64_t *)(frame + 0x280) = 0x6f;  /* 0x100e46170 */
    *(uint64_t *)(frame + 0x274) = 0x101e14848;  /* 0x100e46184 */
    *(uint64_t *)(frame + 0x264) = 0x101e14858;  /* 0x100e46188 */
    *(uint64_t *)(frame + 0x254) = 0x101e14868;  /* 0x100e4619c */
    *(uint64_t *)(frame + 0x244) = 0x101e14878;  /* 0x100e461a0 */
    *(uint64_t *)(frame + 0x234) = 0x101e14888;  /* 0x100e461b4 */
    *(uint64_t *)(frame + 0x224) = 0x101e14898;  /* 0x100e461b8 */
    *(uint64_t *)(frame + 0x214) = 0x101e148a8;  /* 0x100e461cc */
    *(uint64_t *)(frame + 0x204) = 0x101e148b8;  /* 0x100e461d0 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e148c8;  /* 0x100e461e4 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e148d8;  /* 0x100e461e8 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e148e8;  /* 0x100e461fc */
    *(uint64_t *)(frame + 0x1c4) = 0x101e148f8;  /* 0x100e46200 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e14908;  /* 0x100e46214 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e14918;  /* 0x100e46218 */
    *(uint64_t *)(frame + 0x194) = 0x101e06e80;  /* 0x100e4621c */
    *(uint64_t *)(frame + 0x190) = 0x8f;  /* 0x100e4622c */
    *(uint64_t *)(frame + 0x184) = 0x101e14928;  /* 0x100e46230 */
    *(uint64_t *)(frame + 0x174) = 0x101e14938;  /* 0x100e46244 */
    *(uint64_t *)(frame + 0x164) = 0x101e14948;  /* 0x100e46248 */
    *(uint64_t *)(frame + 0x154) = 0x101e14958;  /* 0x100e4625c */
    *(uint64_t *)(frame + 0x144) = 0x101e14968;  /* 0x100e46260 */
    *(uint64_t *)(frame + 0x134) = 0x101e06e80;  /* 0x100e46264 */
    *(uint64_t *)(frame + 0x130) = 0x8f;  /* 0x100e46268 */
    *(uint64_t *)(frame + 0x124) = 0x101e14978;  /* 0x100e46274 */
    *(uint64_t *)(frame + 0x114) = 0x101e14988;  /* 0x100e46280 */
    *(uint64_t *)(frame + 0x104) = 0x101e06e80;  /* 0x100e46284 */
    *(uint64_t *)(frame + 0x100) = 0x8c;  /* 0x100e4628c */
    *(uint64_t *)(frame + 0xf4) = 0x101e14998;  /* 0x100e46298 */
    *(uint64_t *)(frame + 0xe4) = 0x101e149a8;  /* 0x100e462a4 */
    *(uint64_t *)(frame + 0xd4) = 0x101e149b8;  /* 0x100e462b0 */
    *(uint64_t *)(frame + 0xc4) = 0x101e149c8;  /* 0x100e462bc */
    *(uint64_t *)(frame + 0xb4) = 0x101e06e80;  /* 0x100e462c0 */
    *(uint64_t *)(frame + 0xb0) = 0x6a;  /* 0x100e462d0 */
    *(uint64_t *)(frame + 0xa4) = 0x101e06e80;  /* 0x100e462e4 */
    *(uint64_t *)(frame + 0xa0) = 0x6d;  /* 0x100e462ec */
    *(uint64_t *)(frame + 0x94) = 0x101e06e80;  /* 0x100e462f0 */
    *(uint64_t *)(frame + 0x90) = 0x71;  /* 0x100e462f8 */
    *(uint64_t *)(frame + 0x84) = 0x101e06e80;  /* 0x100e462fc */
    *(uint64_t *)(frame + 0x80) = 0x74;  /* 0x100e46304 */
    *(uint64_t *)(frame + 0x74) = 0x101e06e80;  /* 0x100e46308 */
    *(uint64_t *)(frame + 0x70) = 0x77;  /* 0x100e46310 */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100e46314 */
    *(uint64_t *)(frame + 0x60) = 0x7b;  /* 0x100e4631c */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100e46320 */
    *(uint64_t *)(frame + 0x50) = 0x7e;  /* 0x100e46328 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100e4632c */
    *(uint64_t *)(frame + 0x40) = 0x83;  /* 0x100e46334 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e46338 */
    *(uint64_t *)(frame + 0x30) = 0x86;  /* 0x100e46340 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e46344 */
    *(uint64_t *)(frame + 0x20) = 0x8a;  /* 0x100e4634c */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e46350 */
    *(uint64_t *)(frame + 0x10) = 0x8d;  /* 0x100e46358 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e4635c */
    *(uint64_t *)(frame + 0x0) = 0x90;  /* 0x100e4636c */
    if ((0x643e9cdd < (0xe77c9309 / 0xae5a0d3e) madd 0x13a9b86 - 0x0 + 0x0 ) goto L_100e46378;  /* 0x100e46374 */
    goto L_100e4637c;  /* 0x100e46374 */
    /* 0x100e46378: ldaprb wzr, [x9] */
    /* 0x100e463e0: ldaprb w8, [x9] */
    *(uint64_t *)(frame + 0x2c0) = ((0xcc7d9058 & ~ 0x6c879bf946a77d00) | (0x6c879bf946a77d00 & ~ 0xcc7d9058) != 0xab6990da ? 1 : 0);  /* 0x100e463e4 */
    uint64_t v13_63ec = dispatch_table_101e14808[((0xcc7d9058 & ~ 0x6c879bf946a77d00) | (0x6c879bf946a77d00 & ~ 0xcc7d9058) != 0xab6990da ? 1 : 0)];  /* 0x100e463ec */
    goto *(v13_63ec);  /* unresolved indirect jump */  /* 0x100e463f4 */
    *(uint64_t *)(frame + 0x2b0) = ((0xcc7d9058 & ~ 0x6c879bf946a77d00) | (0x6c879bf946a77d00 & ~ 0xcc7d9058) == 0x1 ? 1 : 0);  /* 0x100e46400 */
    if (((0xcc7d9058 & ~ 0x6c879bf946a77d00) | (0x6c879bf946a77d00 & ~ 0xcc7d9058) == 0x1 ) goto L_100e46414;  /* 0x100e46410 */
    goto L_100e464e8;  /* 0x100e46410 */
    /* 0x100e46464: umull x8, w8, w9 */
    uint64_t v8_6478 = ((0x656815c5 / 0x54fa2dd3) | 0x99b8b75a madd (0x656815c5 / 0x54fa2dd3) & 0x99b8b75a ^ 0x22c5a37e >> 0x3e > 0xec9d6a00 ? 1 : 0);  /* 0x100e46478 */
    *(uint64_t *)(frame + 0x2a0) = v8_6478;  /* 0x100e4647c */
    goto *(dispatch_101e14828[v8_6478]);  /* table 101e14828, 64 entries; first: 0x100e46490, 0x100e46c88, 0x100e46490, 0x100e464e8, 0x100e46bf4, 0x100e46518 ... */  /* 0x100e4648c */
L_100e46490:;
    uint64_t t_64d0 = sub_1018d19e4(a0, a1, a2, a3, a4, a5);  /* 0x100e464d0 */
    *(uint64_t *)(frame + 0x290) = 0x1;  /* 0x100e464d4 */
    goto L_100e464e8;  /* dispatch[1] */  /* 0x100e464e4 */
    __ZNSt3__15mutex4lockEv(0x101dfecc0, a1, a2);  /* 0x100e464f0 */
    *(uint64_t *)(frame + 0x270) = 0x0;  /* 0x100e46504 */
    goto L_100e46bf4;  /* dispatch[0] */  /* 0x100e46514 */
    uint64_t v10_6574 = ((0x27691a23 / 0xfa8827d7) | 0xf061798b ^ 0x8448e2e1 + (0x27691a23 / 0xfa8827d7) | 0xf061798b & 0x8448e2e1 + 0xc7bde399 < 0x5f7c62c3 ? 1 : 0);  /* 0x100e46574 */
    *(uint64_t *)(frame + 0x260) = v10_6574;  /* 0x100e46578 */
    uint64_t v14_65c0 = (0x86effd3d & ~ (0x2634021 & ~ 0x84efbd3d)) + (0x39f13876 & ~ (0x86effd3d & ~ (0x2634021 & ~ 0x84efbd3d)) ^ 0x39f13876 - 0x39f13876);  /* 0x100e465c0 */
    *(uint64_t *)(frame + 0x250) = (v14_65c0 != 0x9a55e422 ? 1 : 0);  /* 0x100e465cc */
    if ((v14_65c0 != 0x9a55e422 ) goto L_100e465e0;  /* 0x100e465dc */
    goto L_100e46594;  /* 0x100e465dc */
    uint64_t t_65e0 = sub_101038d94(0, a1, a2, a3, a4, a5);  /* 0x100e465e0 */
    *(uint64_t *)(frame + 0x240) = 0x1;  /* 0x100e46640 */
    /* 0x100e4668c: umull x15, w15, w13 */
    uint64_t v15_66a4 = ((0x1ba75adbff7976c0 & ~ 0x82187f0e) - (0x82187f0e & ~ 0x1ba75adbff7976c0) >> 0x3d + 0x8b9eeb71 - 0x20349a29 - 0x8b9eeb71 > 0x8b30aee9 ? 1 : 0);  /* 0x100e466a4 */
    *(uint64_t *)(frame + 0x230) = v15_66a4;  /* 0x100e466a8 */
    goto *(dispatch_101e14888[v15_66a4]);  /* table 101e14888, 64 entries; first: 0x100e4665c, 0x100e466bc, 0x100e466d0, 0x100e467c0, 0x100e4674c, 0x100e4674c ... */  /* 0x100e466b8 */
    *(uint64_t *)(frame + 0x220) = t_65e0;  /* 0x100e466bc */
    goto *(dispatch_101e14898[t_65e0]);  /* table 101e14898, 64 entries; first: 0x100e466d0, 0x100e467c0, 0x100e4674c, 0x100e4674c, 0x100e467a4, 0x100e4674c ... */  /* 0x100e466cc */
    *(uint64_t *)(frame + 0x210) = ((0x92b91597 & ~ 0xeefd3fff) | (0xeefd3fff & ~ 0x92b91597) * 0x967c3b63 < 0x7b251590 ? 1 : 0);  /* 0x100e46728 */
    /* 0x100e4676c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x200) = ((0x0 & ~ 0x6a2e24d7) << 0x1 - 0x6a2e24d7 + 0xf59262e3 > 0xe2384d35 ? 1 : 0);  /* 0x100e46790 */
    if (((0x0 & ~ 0x6a2e24d7) << 0x1 - 0x6a2e24d7 + 0xf59262e3 > 0xe2384d35 ) goto L_100e4674c;  /* 0x100e467a0 */
    goto L_100e467a4;  /* 0x100e467a0 */
    uint64_t t_67a4 = sub_101036d40(t_65e0, 0x1c004840, a2, a3, a4, a5);  /* 0x100e467a4 */
    *(uint64_t *)(frame + 0x1f0) = t_67a4;  /* 0x100e467ac */
    goto *(dispatch_101e148c8[t_67a4]);  /* table 101e148c8, 64 entries; first: 0x100e46bf4, 0x100e467c0, 0x100e46848, 0x100e46848, 0x100e46848, 0x100e46890 ... */  /* 0x100e467bc */
    *(uint64_t *)(frame + 0x1e0) = ((0x88102410 | ~ (0xffffffff334e83ed | ~ 0x991c263d)) + 0xb878e6eb < 0x2de80814 ? 1 : 0);  /* 0x100e46824 */
    uint64_t v14_6868 = (0x8466fdb2 | ~ (0x80705f51 & ~ 0xa891aa09) | ~ (0x80705f51 | ~ 0xa891aa09)) & ~ (0x8466fdb2 & ~ (0x80705f51 & ~ 0xa891aa09) | ~ (0x80705f51 | ~ 0xa891aa09));  /* 0x100e46868 */
    *(uint64_t *)(frame + 0x1d0) = ((v14_6868 & 0x661e4276) + 0xe6561e3f < 0x81a4e089 ? 1 : 0);  /* 0x100e4687c */
    if (((v14_6868 & 0x661e4276) + 0xe6561e3f < 0x81a4e089 ) goto L_100e46890;  /* 0x100e4688c */
    goto L_100e46848;  /* 0x100e4688c */
    uint64_t t_6894 = sub_1013e7380(a0, 0x1c004840, a2, a3, a4, a5);  /* 0x100e46894 */
    *(uint64_t *)(frame + 0x1c0) = 0x1;  /* 0x100e468f8 */
    *(uint64_t *)(frame + 0x1b0) = ((0x9e9791184ca00e2f | ~ 0xb2f31bff - 0xfd519459) < 0xb382ed9a ? 1 : 0);  /* 0x100e4693c */
    if (((0x9e9791184ca00e2f | ~ 0xb2f31bff - 0xfd519459) < 0xb382ed9a ) goto L_100e46950;  /* 0x100e4694c */
    goto L_100e46918;  /* 0x100e4694c */
    *(uint64_t *)(frame + 0x1a0) = t_6894;  /* 0x100e46954 */
    goto *(dispatch_101e14918[t_6894]);  /* table 101e14918, 64 entries; first: 0x100e46bf4, 0x100e46968, 0x100e469f4, 0x100e469f4, 0x100e46a34, 0x100e469f4 ... */  /* 0x100e46964 */
    uint64_t t_696c = sub_101417e30(a0, 0x1c004840, a2, a3, a4, a5);  /* 0x100e4696c */
    *(uint64_t *)(frame + 0x180) = 0x1;  /* 0x100e469d0 */
    uint64_t v14_6a14 = (0x29bbce39 / 0xa8a9ac7c) ^ 0xcb6121a7 & ~ 0x1cc6bf66 << 0x1 - (0x29bbce39 / 0xa8a9ac7c) ^ 0xcb6121a7 ^ 0x1cc6bf66 + 0xbd1610c7;  /* 0x100e46a14 */
    *(uint64_t *)(frame + 0x170) = (v14_6a14 < 0x455af7fc ? 1 : 0);  /* 0x100e46a20 */
    if ((v14_6a14 < 0x455af7fc ) goto L_100e469f4;  /* 0x100e46a30 */
    goto L_100e46a34;  /* 0x100e46a30 */
    uint64_t t_6a38 = sub_1013e7380(t_696c, 0x1c004840, a2, a3, a4, a5);  /* 0x100e46a38 */
    *(uint64_t *)(frame + 0x160) = 0;  /* 0x100e46a48 */
    /* 0x100e46a88: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x150) = ((0xf7094bea & ~ 0x3252b421) << 0x1 - 0xc55bffcb >> 0x3d == 0x31faacf4 ? 1 : 0);  /* 0x100e46a98 */
    if (((0xf7094bea & ~ 0x3252b421) << 0x1 - 0xc55bffcb >> 0x3d == 0x31faacf4 ) goto L_100e46a68;  /* 0x100e46aa8 */
    goto L_100e46aac;  /* 0x100e46aa8 */
    *(uint64_t *)(frame + 0x140) = t_6a38;  /* 0x100e46ab0 */
    goto *(dispatch_101e14968[t_6a38]);  /* table 101e14968, 64 entries; first: 0x100e46bf4, 0x100e46ac4, 0x100e46b50, 0x100e46ba0, 0x100e46bf4, 0x100e46ba0 ... */  /* 0x100e46ac0 */
    uint64_t v10_6b10 = (0xb9fef6ff & ~ (0x2982d463 & ~ 0x907e669e)) | 0x4e39c663 & ~ 0xd8dd6cbc - (0xd8dd6cbc & ~ (0xb9fef6ff & ~ (0x2982d463 & ~ 0x907e669e)) | 0x4e39c663);  /* 0x100e46b10 */
    *(uint64_t *)(frame + 0x120) = ((v10_6b10 | ~ 0xc471fbdd) == 0xa6c85d13 ? 1 : 0);  /* 0x100e46b34 */
    if (((v10_6b10 | ~ 0xc471fbdd) == 0xa6c85d13 ) goto L_100e46ba0;  /* 0x100e46b4c */
    goto L_100e46b50;  /* 0x100e46b4c */
    uint64_t v12_6b70 = (0x49f6beb9 & ~ (0x3f21f4d7 / 0x70551b74) + (0x27a28d15 | ~ (0x3f21f4d7 / 0x70551b74)) + 0x1) | (0x3f21f4d7 / 0x70551b74) + (0x27a28d15 | ~ (0x3f21f4d7 / 0x70551b74)) + 0x1 & ~ 0x49f6beb9;  /* 0x100e46b70 */
    *(uint64_t *)(frame + 0x110) = (v12_6b70 == 0xbe8b85f ? 1 : 0);  /* 0x100e46b88 */
    if ((v12_6b70 == 0xbe8b85f ) goto L_100e46ba0;  /* 0x100e46b9c */
    goto L_100e46bf4;  /* 0x100e46b9c */
    uint64_t v12_6bc4 = (0x49f6beb9 & ~ (0x3f21f4d7 / 0x70551b74) + (0x27a28d15 | ~ (0x3f21f4d7 / 0x70551b74)) + 0x1) | (0x3f21f4d7 / 0x70551b74) + (0x27a28d15 | ~ (0x3f21f4d7 / 0x70551b74)) + 0x1 & ~ 0x49f6beb9;  /* 0x100e46bc4 */
    *(uint64_t *)(frame + 0x110) = (v12_6bc4 == 0xbe8b85f ? 1 : 0);  /* 0x100e46bdc */
    if ((v12_6bc4 == 0xbe8b85f ) goto L_100e46ba0;  /* 0x100e46bf0 */
    goto L_100e46bf4;  /* 0x100e46bf0 */
    *(uint64_t *)(frame + 0xf0) = ((0x3f5015c8 | ~ 0x1cae71450c4d9d11) + 0x1cae71450c4d9d11 + 0x1 > 0xbc741884 ? 1 : 0);  /* 0x100e46c74 */
    if (((0x3f5015c8 | ~ 0x1cae71450c4d9d11) + 0x1cae71450c4d9d11 + 0x1 > 0xbc741884 ) goto L_100e46d08;  /* 0x100e46c84 */
    goto L_100e46d14;  /* 0x100e46c84 */
    uint64_t t_6c88 = sub_1018d19e4(t_6a38, 0x1c004840, a2, a3, a4, a5);  /* 0x100e46c88 */
    goto L_100e46490;  /* 0x100e46c8c */
L_100e46c90:;
L_100e46c94:;
    uint64_t v8_6ce0 = (0x86e508cb & ~ (0x95f811a4 | ~ 0x2a140957)) & 0xc98e0210 | ~ (0x86e508cb & ~ (0x95f811a4 | ~ 0x2a140957)) | ~ 0xc98e0210;  /* 0x100e46ce0 */
    *(uint64_t *)(frame + 0xd0) = (v8_6ce0 < 0x2096940b ? 1 : 0);  /* 0x100e46cf4 */
    if ((v8_6ce0 < 0x2096940b ) goto L_100e46dc8;  /* 0x100e46d04 */
    goto L_100e46dbc;  /* 0x100e46d04 */
    __ZNSt3__15mutex6unlockEv(0x101dfecc0, 0x1c004840, a2);  /* 0x100e46d10 */
    __ZNSt3__15mutex6unlockEv(0x101dfecc0, 0x1c004840, a2);  /* 0x100e46d7c */
    *(uint64_t *)(frame + 0xe0) = ((t_6c88 + 0xfa9feba1eb3e800) - 0x624115fc - t_6c88 < 0x909bd687 ? 1 : 0);  /* 0x100e46d80 */
    if (((t_6c88 + 0xfa9feba1eb3e800) - 0x624115fc - t_6c88 < 0x909bd687 ) goto L_100e46d94;  /* 0x100e46d90 */
    goto L_100e46d08;  /* 0x100e46d90 */
    return 0xb205554d;  /* 0x100e46db0 */
    uint64_t t_6db8 = (uint64_t)__Unwind_Resume(t_6c88, 0x1c004840, a2);  /* 0x100e46db8 */
    __ZNSt3__15mutex6unlockEv(0x101dfecc0, 0x1c004840, a2);  /* 0x100e46dc4 */
    __ZNSt3__15mutex6unlockEv(0x101dfecc0, 0x1c004840, a2);  /* 0x100e46e08 */
    *(uint64_t *)(frame + 0x3a0) = 0x1;  /* 0x100e46e0c */
    goto L_100e46db4;  /* dispatch[1] */  /* 0x100e46e1c */
}

// ---- 0x100e46e20..0x100e4b4f0 (4532 insns) ----
uint64_t sub_100e46e20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1000];
    uint64_t t_7c14;
    uint64_t t_7dd4;
    uint64_t t_7e74;
    uint64_t t_7f84;
    uint64_t t_80a8;
    uint64_t t_82ec;
    uint64_t t_84a8;
    uint64_t t_85e0;
    uint64_t t_8700;
    uint64_t t_8c94;
    uint64_t t_8d68;
    uint64_t t_8eb8;
    uint64_t t_8f18;
    uint64_t t_9050;
    uint64_t t_917c;
    uint64_t t_91d8;
    uint64_t t_9c28;
    uint64_t t_9da8;
    uint64_t t_9f0c;
    uint64_t t_9f14;
    uint64_t t_9f1c;
    uint64_t t_9f88;
    uint64_t t_9f90;
    uint64_t t_9f9c;
    uint64_t t_a088;
    uint64_t t_a0e8;
    uint64_t t_a358;
    uint64_t t_a35c;
    uint64_t t_a794;
    uint64_t t_a890;
    uint64_t t_a894;
    uint64_t t_a998;
    uint64_t t_a9e0;
    uint64_t t_aa68;
    uint64_t t_ac58;
    uint64_t t_ace0;
    uint64_t t_ae24;
    uint64_t t_ae70;
    uint64_t t_aff8;
    uint64_t t_b0b0;
    uint64_t t_b128;
    uint64_t t_b12c;
    uint64_t t_b19c;
    uint64_t t_b1a4;
    uint64_t v0_9494;
    uint64_t v0_9580;
    uint64_t v0_a6b8;
    uint64_t v0_aa64;
    uint64_t v10_7d24;
    uint64_t v10_7d2c;
    uint64_t v10_86d0;
    uint64_t v10_8808;
    uint64_t v10_9d64;
    uint64_t v10_9d9c;
    uint64_t v10_a968;
    uint64_t v10_aec0;
    uint64_t v10_aedc;
    uint64_t v10_b0f8;
    uint64_t v10_b3a4;
    uint64_t v11_89c4;
    uint64_t v11_8bb8;
    uint64_t v11_a240;
    uint64_t v11_a29c;
    uint64_t v11_a2b8;
    uint64_t v11_aeb4;
    uint64_t v11_b0ec;
    uint64_t v11_b438;
    uint64_t v11_b488;
    uint64_t v11_b4ac;
    uint64_t v11_b4dc;
    uint64_t v12_8e10;
    uint64_t v12_9e34;
    uint64_t v12_9e50;
    uint64_t v12_af38;
    uint64_t v12_af44;
    uint64_t v13_af40;
    uint64_t v13_af84;
    uint64_t v14_8b28;
    uint64_t v14_9030;
    uint64_t v14_a4dc;
    uint64_t v15_8a34;
    uint64_t v15_8a4c;
    uint64_t v15_9cdc;
    uint64_t v16_9568;
    uint64_t v17_92f0;
    uint64_t v17_93a8;
    uint64_t v17_93dc;
    uint64_t v17_9410;
    uint64_t v17_9468;
    uint64_t v17_94d8;
    uint64_t v17_94ec;
    uint64_t v17_971c;
    uint64_t v17_97b4;
    uint64_t v17_9864;
    uint64_t v17_9a64;
    uint64_t v17_9ae0;
    uint64_t v17_9b50;
    uint64_t v17_9bcc;
    uint64_t v17_9bec;
    uint64_t v1_9360;
    uint64_t v1_9394;
    uint64_t v1_93cc;
    uint64_t v1_9400;
    uint64_t v21_b098;
    uint64_t v22_9ad4;
    uint64_t v22_9c14;
    uint64_t v26_b070;
    uint64_t v2_9398;
    uint64_t v2_93a4;
    uint64_t v2_94cc;
    uint64_t v2_94f0;
    uint64_t v2_9534;
    uint64_t v2_9558;
    uint64_t v3_9738;
    uint64_t v4_9518;
    uint64_t v5_9b78;
    uint64_t v7_97c8;
    uint64_t v7_9890;
    uint64_t v7_98bc;
    uint64_t v7_98cc;
    uint64_t v8_7ab4;
    uint64_t v8_7ac8;
    uint64_t v8_7bd8;
    uint64_t v8_7c74;
    uint64_t v8_7d30;
    uint64_t v8_7dc4;
    uint64_t v8_7fec;
    uint64_t v8_806c;
    uint64_t v8_8128;
    uint64_t v8_8180;
    uint64_t v8_82d8;
    uint64_t v8_8398;
    uint64_t v8_8460;
    uint64_t v8_84f4;
    uint64_t v8_8554;
    uint64_t v8_8750;
    uint64_t v8_883c;
    uint64_t v8_888c;
    uint64_t v8_88b4;
    uint64_t v8_8904;
    uint64_t v8_8920;
    uint64_t v8_893c;
    uint64_t v8_8960;
    uint64_t v8_8c80;
    uint64_t v8_8cb0;
    uint64_t v8_8d44;
    uint64_t v8_8e3c;
    uint64_t v8_8ea4;
    uint64_t v8_8f00;
    uint64_t v8_8fcc;
    uint64_t v8_90d4;
    uint64_t v8_912c;
    uint64_t v8_9168;
    uint64_t v8_91bc;
    uint64_t v8_91e4;
    uint64_t v8_922c;
    uint64_t v8_9258;
    uint64_t v8_9274;
    uint64_t v8_956c;
    uint64_t v8_9660;
    uint64_t v8_9dc0;
    uint64_t v8_9e70;
    uint64_t v8_9ebc;
    uint64_t v8_9efc;
    uint64_t v8_a0c8;
    uint64_t v8_a188;
    uint64_t v8_a2d8;
    uint64_t v8_a30c;
    uint64_t v8_a348;
    uint64_t v8_a618;
    uint64_t v8_a7ac;
    uint64_t v8_a810;
    uint64_t v8_a96c;
    uint64_t v8_a9c8;
    uint64_t v8_aa04;
    uint64_t v8_aa88;
    uint64_t v8_ab60;
    uint64_t v8_ac4c;
    uint64_t v8_aca8;
    uint64_t v8_accc;
    uint64_t v8_ad9c;
    uint64_t v8_adf8;
    uint64_t v8_af98;
    uint64_t v8_afb8;
    uint64_t v8_afe0;
    uint64_t v8_b054;
    uint64_t v8_b178;
    uint64_t v8_b180;
    uint64_t v8_b3bc;
    uint64_t v9_7b00;
    uint64_t v9_7d20;
    uint64_t v9_7fe0;
    uint64_t v9_8548;
    uint64_t v9_8668;
    uint64_t v9_8804;
    uint64_t v9_8b8c;
    uint64_t v9_8b9c;
    uint64_t v9_8f24;
    uint64_t v9_95e4;
    uint64_t v9_9628;
    uint64_t v9_9644;
    uint64_t v9_9ed0;
    uint64_t v9_9fa8;
    uint64_t v9_a0f4;
    uint64_t v9_a8e8;
    uint64_t v9_a988;
    uint64_t v9_a9f0;
    uint64_t v9_ab54;
    uint64_t v9_ab8c;
    uint64_t v9_ac84;
    uint64_t v9_ac9c;
    uint64_t v9_ad44;
    uint64_t v9_ad6c;
    uint64_t v9_b048;
    uint64_t v9_b17c;
    uint64_t v9_b224;
L_100e46e20:;
    *(uint64_t *)(frame + 0x54) = a1;  /* 0x100e46e48 */
    *(uint64_t *)(frame + 0x4c) = a0;  /* 0x100e46e4c */
    *(uint64_t *)(frame + 0xf6c) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100e46e5c */
    *(uint64_t *)(frame + 0xf64) = 0x101e149d8;  /* 0x100e46e6c */
    *(uint64_t *)(frame + 0xf60) = 0x0;  /* 0x100e46eb8 */
    *(uint64_t *)(frame + 0xf54) = 0x101e149e8;  /* 0x100e46ec4 */
    *(uint64_t *)(frame + 0xf44) = 0x101e149f8;  /* 0x100e46ed0 */
    *(uint64_t *)(frame + 0xf34) = 0x101e14a08;  /* 0x100e46edc */
    *(uint64_t *)(frame + 0xf24) = 0x101e14a18;  /* 0x100e46ee8 */
    *(uint64_t *)(frame + 0xf14) = 0x101e14a28;  /* 0x100e46ef4 */
    *(uint64_t *)(frame + 0xf04) = 0x101e14a38;  /* 0x100e46f00 */
    *(uint64_t *)(frame + 0xef4) = 0x101e14a48;  /* 0x100e46f0c */
    *(uint64_t *)(frame + 0xee4) = 0x101e14a58;  /* 0x100e46f18 */
    *(uint64_t *)(frame + 0xed4) = 0x101e14a68;  /* 0x100e46f24 */
    *(uint64_t *)(frame + 0xec4) = 0x101e14a78;  /* 0x100e46f30 */
    *(uint64_t *)(frame + 0xeb4) = 0x101e14a88;  /* 0x100e46f3c */
    *(uint64_t *)(frame + 0xea4) = 0x101e14a98;  /* 0x100e46f48 */
    *(uint64_t *)(frame + 0xe94) = 0x101e14aa8;  /* 0x100e46f54 */
    *(uint64_t *)(frame + 0xe84) = 0x101e14ab8;  /* 0x100e46f60 */
    *(uint64_t *)(frame + 0xe74) = 0x101e14ac8;  /* 0x100e46f6c */
    *(uint64_t *)(frame + 0xe64) = 0x101e14ad8;  /* 0x100e46f78 */
    *(uint64_t *)(frame + 0xe54) = 0x101e14ae8;  /* 0x100e46f84 */
    *(uint64_t *)(frame + 0xe44) = 0x101e14af8;  /* 0x100e46f90 */
    *(uint64_t *)(frame + 0xe34) = 0x101e14b08;  /* 0x100e46f9c */
    *(uint64_t *)(frame + 0xe24) = 0x101e14b18;  /* 0x100e46fa8 */
    *(uint64_t *)(frame + 0xe14) = 0x101e14b28;  /* 0x100e46fb4 */
    *(uint64_t *)(frame + 0xe04) = 0x101e14b38;  /* 0x100e46fc0 */
    *(uint64_t *)(frame + 0xdf4) = 0x101e14b48;  /* 0x100e46fcc */
    *(uint64_t *)(frame + 0xde4) = 0x101e06e80;  /* 0x100e46fd8 */
    *(uint64_t *)(frame + 0xde0) = 0xba;  /* 0x100e46fe0 */
    *(uint64_t *)(frame + 0xdd4) = 0x101e14b58;  /* 0x100e46fec */
    *(uint64_t *)(frame + 0xdc4) = 0x101e14b68;  /* 0x100e46ff8 */
    *(uint64_t *)(frame + 0xdb4) = 0x101e14b78;  /* 0x100e47004 */
    *(uint64_t *)(frame + 0xda4) = 0x101e06e80;  /* 0x100e47008 */
    *(uint64_t *)(frame + 0xda0) = 0xba;  /* 0x100e47010 */
    *(uint64_t *)(frame + 0xd94) = 0x101e14b88;  /* 0x100e4701c */
    *(uint64_t *)(frame + 0xd84) = 0x101e14b98;  /* 0x100e47028 */
    *(uint64_t *)(frame + 0xd74) = 0x101e14ba8;  /* 0x100e47034 */
    *(uint64_t *)(frame + 0xd64) = 0x101e14bb8;  /* 0x100e47040 */
    *(uint64_t *)(frame + 0xd54) = 0x101e14bc8;  /* 0x100e4704c */
    *(uint64_t *)(frame + 0xd44) = 0x101e14bd8;  /* 0x100e47058 */
    *(uint64_t *)(frame + 0xd34) = 0x101e14be8;  /* 0x100e47064 */
    *(uint64_t *)(frame + 0xd24) = 0x101e14bf8;  /* 0x100e47070 */
    *(uint64_t *)(frame + 0xd14) = 0x101e14c08;  /* 0x100e4707c */
    *(uint64_t *)(frame + 0xd04) = 0x101e14c18;  /* 0x100e47088 */
    *(uint64_t *)(frame + 0xcf4) = 0x101e14c28;  /* 0x100e47094 */
    *(uint64_t *)(frame + 0xce4) = 0x101e14c38;  /* 0x100e470a0 */
    *(uint64_t *)(frame + 0xcd4) = 0x101e14c48;  /* 0x100e470ac */
    *(uint64_t *)(frame + 0xcc4) = 0x101e14c58;  /* 0x100e470b8 */
    *(uint64_t *)(frame + 0xcb4) = 0x101e14c68;  /* 0x100e470c4 */
    *(uint64_t *)(frame + 0xca4) = 0x101e14c78;  /* 0x100e470d0 */
    *(uint64_t *)(frame + 0xc94) = 0x101e14c88;  /* 0x100e470dc */
    *(uint64_t *)(frame + 0xc84) = 0x101e06e80;  /* 0x100e470e0 */
    *(uint64_t *)(frame + 0xc80) = 0x165;  /* 0x100e470e8 */
    *(uint64_t *)(frame + 0xc74) = 0x101e14c98;  /* 0x100e470f4 */
    *(uint64_t *)(frame + 0xc64) = 0x101e06e80;  /* 0x100e470f8 */
    *(uint64_t *)(frame + 0xc60) = 0x154;  /* 0x100e47100 */
    *(uint64_t *)(frame + 0xc54) = 0x101e14ca8;  /* 0x100e4710c */
    *(uint64_t *)(frame + 0xc44) = 0x101e14cb8;  /* 0x100e47118 */
    *(uint64_t *)(frame + 0xc34) = 0x101e06e80;  /* 0x100e4711c */
    *(uint64_t *)(frame + 0xc30) = 0xd2;  /* 0x100e47124 */
    *(uint64_t *)(frame + 0xc24) = 0x101e14cc8;  /* 0x100e47130 */
    *(uint64_t *)(frame + 0xc14) = 0x101e14cd8;  /* 0x100e4713c */
    *(uint64_t *)(frame + 0xc04) = 0x101e14ce8;  /* 0x100e47148 */
    *(uint64_t *)(frame + 0xbf4) = 0x101e14cf8;  /* 0x100e47154 */
    *(uint64_t *)(frame + 0xbe4) = 0x101e14d08;  /* 0x100e47160 */
    *(uint64_t *)(frame + 0xbd4) = 0x101e14d18;  /* 0x100e4716c */
    *(uint64_t *)(frame + 0xbc4) = 0x101e14d28;  /* 0x100e47178 */
    *(uint64_t *)(frame + 0xbb4) = 0x101e14d38;  /* 0x100e47184 */
    *(uint64_t *)(frame + 0xba4) = 0x101e06e80;  /* 0x100e47188 */
    *(uint64_t *)(frame + 0xba0) = 0xdd;  /* 0x100e47190 */
    *(uint64_t *)(frame + 0xb94) = 0x101e06e80;  /* 0x100e47194 */
    *(uint64_t *)(frame + 0xb90) = 0x151;  /* 0x100e4719c */
    *(uint64_t *)(frame + 0xb84) = 0x101e14d48;  /* 0x100e471a8 */
    *(uint64_t *)(frame + 0xb74) = 0x101e14d58;  /* 0x100e471b4 */
    *(uint64_t *)(frame + 0xb64) = 0x101e14d68;  /* 0x100e471c0 */
    *(uint64_t *)(frame + 0xb54) = 0x101e14d78;  /* 0x100e471cc */
    *(uint64_t *)(frame + 0xb44) = 0x101e14d88;  /* 0x100e471d8 */
    *(uint64_t *)(frame + 0xb34) = 0x101e14d98;  /* 0x100e471e4 */
    *(uint64_t *)(frame + 0xb24) = 0x101e14da8;  /* 0x100e471f0 */
    *(uint64_t *)(frame + 0xb14) = 0x101e14db8;  /* 0x100e471fc */
    *(uint64_t *)(frame + 0xb04) = 0x101e14dc8;  /* 0x100e47208 */
    *(uint64_t *)(frame + 0xaf4) = 0x101e14dd8;  /* 0x100e47214 */
    *(uint64_t *)(frame + 0xae4) = 0x101e14de8;  /* 0x100e47220 */
    *(uint64_t *)(frame + 0xad4) = 0x101e14df8;  /* 0x100e4722c */
    *(uint64_t *)(frame + 0xac4) = 0x101e14e08;  /* 0x100e47238 */
    *(uint64_t *)(frame + 0xab4) = 0x101e14e18;  /* 0x100e47244 */
    *(uint64_t *)(frame + 0xaa4) = 0x101e14e28;  /* 0x100e47250 */
    *(uint64_t *)(frame + 0xa94) = 0x101e14e38;  /* 0x100e4725c */
    *(uint64_t *)(frame + 0xa84) = 0x101e14e48;  /* 0x100e47268 */
    *(uint64_t *)(frame + 0xa74) = 0x101e14e58;  /* 0x100e47274 */
    *(uint64_t *)(frame + 0xa64) = 0x101e06e80;  /* 0x100e47278 */
    *(uint64_t *)(frame + 0xa60) = 0x151;  /* 0x100e47284 */
    *(uint64_t *)(frame + 0xa54) = 0x101e14e68;  /* 0x100e47288 */
    *(uint64_t *)(frame + 0xa44) = 0x101e14e78;  /* 0x100e4729c */
    *(uint64_t *)(frame + 0xa34) = 0x101e14e88;  /* 0x100e472a0 */
    *(uint64_t *)(frame + 0xa24) = 0x101e14e98;  /* 0x100e472b4 */
    *(uint64_t *)(frame + 0xa14) = 0x101e14ea8;  /* 0x100e472b8 */
    *(uint64_t *)(frame + 0xa04) = 0x101e14eb8;  /* 0x100e472cc */
    *(uint64_t *)(frame + 0x9f4) = 0x101e14ec8;  /* 0x100e472d0 */
    *(uint64_t *)(frame + 0x9e4) = 0x101e14ed8;  /* 0x100e472dc */
    *(uint64_t *)(frame + 0x9d4) = 0x101e06e80;  /* 0x100e472e0 */
    *(uint64_t *)(frame + 0x9d0) = 0x151;  /* 0x100e472e4 */
    *(uint64_t *)(frame + 0x9c4) = 0x101e06e80;  /* 0x100e472e8 */
    *(uint64_t *)(frame + 0x9c0) = 0x11e;  /* 0x100e472f0 */
    *(uint64_t *)(frame + 0x9b4) = 0x101e14ee8;  /* 0x100e472fc */
    *(uint64_t *)(frame + 0x9a4) = 0x101e14ef8;  /* 0x100e47308 */
    *(uint64_t *)(frame + 0x994) = 0x101e14f08;  /* 0x100e47314 */
    *(uint64_t *)(frame + 0x984) = 0x101e14f18;  /* 0x100e47320 */
    *(uint64_t *)(frame + 0x974) = 0x101e14f28;  /* 0x100e4732c */
    *(uint64_t *)(frame + 0x964) = 0x101e14f38;  /* 0x100e47338 */
    *(uint64_t *)(frame + 0x954) = 0x101e14f48;  /* 0x100e47344 */
    *(uint64_t *)(frame + 0x944) = 0x101e14f58;  /* 0x100e47350 */
    *(uint64_t *)(frame + 0x934) = 0x101e14f68;  /* 0x100e4735c */
    *(uint64_t *)(frame + 0x924) = 0x101e14f78;  /* 0x100e47368 */
    *(uint64_t *)(frame + 0x914) = 0x101e14f88;  /* 0x100e47374 */
    *(uint64_t *)(frame + 0x904) = 0x101e14f98;  /* 0x100e47380 */
    *(uint64_t *)(frame + 0x8f4) = 0x101e14fa8;  /* 0x100e4738c */
    *(uint64_t *)(frame + 0x8e4) = 0x101e14fb8;  /* 0x100e47398 */
    *(uint64_t *)(frame + 0x8d4) = 0x101e14fc8;  /* 0x100e473a4 */
    *(uint64_t *)(frame + 0x8c4) = 0x101e14fd8;  /* 0x100e473b0 */
    *(uint64_t *)(frame + 0x8b4) = 0x101e06e80;  /* 0x100e473b4 */
    *(uint64_t *)(frame + 0x8b0) = 0x11b;  /* 0x100e473bc */
    *(uint64_t *)(frame + 0x8a4) = 0x101e06e80;  /* 0x100e473c0 */
    *(uint64_t *)(frame + 0x8a0) = 0x11b;  /* 0x100e473c4 */
    *(uint64_t *)(frame + 0x894) = 0x101e06e80;  /* 0x100e473c8 */
    *(uint64_t *)(frame + 0x890) = 0x115;  /* 0x100e473d0 */
    *(uint64_t *)(frame + 0x884) = 0x101e06e80;  /* 0x100e473d4 */
    *(uint64_t *)(frame + 0x880) = 0x11a;  /* 0x100e473dc */
    *(uint64_t *)(frame + 0x874) = 0x101e06e80;  /* 0x100e473e0 */
    *(uint64_t *)(frame + 0x870) = 0x15c;  /* 0x100e473e8 */
    *(uint64_t *)(frame + 0x864) = 0x101e14fe8;  /* 0x100e473f4 */
    *(uint64_t *)(frame + 0x854) = 0x101e14ff8;  /* 0x100e47400 */
    *(uint64_t *)(frame + 0x844) = 0x101e06e80;  /* 0x100e47404 */
    *(uint64_t *)(frame + 0x840) = 0x15c;  /* 0x100e47408 */
    *(uint64_t *)(frame + 0x834) = 0x101e15008;  /* 0x100e4741c */
    *(uint64_t *)(frame + 0x824) = 0x101e15018;  /* 0x100e47420 */
    *(uint64_t *)(frame + 0x814) = 0x101e15028;  /* 0x100e4742c */
    *(uint64_t *)(frame + 0x804) = 0x101e06e80;  /* 0x100e47430 */
    *(uint64_t *)(frame + 0x800) = 0x11e;  /* 0x100e47434 */
    *(uint64_t *)(frame + 0x7f4) = 0x101e06e80;  /* 0x100e47438 */
    *(uint64_t *)(frame + 0x7f0) = 0x151;  /* 0x100e4743c */
    *(uint64_t *)(frame + 0x7e4) = 0x101e15038;  /* 0x100e47448 */
    *(uint64_t *)(frame + 0x7d4) = 0x101e15048;  /* 0x100e47454 */
    *(uint64_t *)(frame + 0x7c4) = 0x101e15058;  /* 0x100e47460 */
    *(uint64_t *)(frame + 0x7b4) = 0x101e15068;  /* 0x100e4746c */
    *(uint64_t *)(frame + 0x7a4) = 0x101e06e80;  /* 0x100e47470 */
    *(uint64_t *)(frame + 0x7a0) = 0x151;  /* 0x100e4747c */
    *(uint64_t *)(frame + 0x794) = 0x101e15078;  /* 0x100e47480 */
    *(uint64_t *)(frame + 0x784) = 0x101e15088;  /* 0x100e47494 */
    *(uint64_t *)(frame + 0x774) = 0x101e15098;  /* 0x100e47498 */
    *(uint64_t *)(frame + 0x764) = 0x101e150a8;  /* 0x100e474ac */
    *(uint64_t *)(frame + 0x754) = 0x101e150b8;  /* 0x100e474b0 */
    *(uint64_t *)(frame + 0x744) = 0x101e150c8;  /* 0x100e474c4 */
    *(uint64_t *)(frame + 0x734) = 0x101e150d8;  /* 0x100e474c8 */
    *(uint64_t *)(frame + 0x724) = 0x101e150e8;  /* 0x100e474dc */
    *(uint64_t *)(frame + 0x714) = 0x101e150f8;  /* 0x100e474e0 */
    *(uint64_t *)(frame + 0x704) = 0x101e06e80;  /* 0x100e474e4 */
    *(uint64_t *)(frame + 0x700) = 0x130;  /* 0x100e474f4 */
    *(uint64_t *)(frame + 0x6f4) = 0x101e15108;  /* 0x100e474f8 */
    *(uint64_t *)(frame + 0x6e4) = 0x101e15118;  /* 0x100e4750c */
    *(uint64_t *)(frame + 0x6d4) = 0x101e15128;  /* 0x100e47510 */
    *(uint64_t *)(frame + 0x6c4) = 0x101e15138;  /* 0x100e47524 */
    *(uint64_t *)(frame + 0x6b4) = 0x101e15148;  /* 0x100e47528 */
    *(uint64_t *)(frame + 0x6a4) = 0x101e15158;  /* 0x100e47534 */
    *(uint64_t *)(frame + 0x694) = 0x101e06e80;  /* 0x100e47538 */
    *(uint64_t *)(frame + 0x690) = 0x138;  /* 0x100e47540 */
    *(uint64_t *)(frame + 0x684) = 0x101e15168;  /* 0x100e47554 */
    *(uint64_t *)(frame + 0x674) = 0x101e15178;  /* 0x100e47558 */
    *(uint64_t *)(frame + 0x664) = 0x101e15188;  /* 0x100e4756c */
    *(uint64_t *)(frame + 0x654) = 0x101e15198;  /* 0x100e47570 */
    *(uint64_t *)(frame + 0x644) = 0x101e151a8;  /* 0x100e47584 */
    *(uint64_t *)(frame + 0x634) = 0x101e151b8;  /* 0x100e47588 */
    *(uint64_t *)(frame + 0x624) = 0x101e151c8;  /* 0x100e4759c */
    *(uint64_t *)(frame + 0x614) = 0x101e151d8;  /* 0x100e475a0 */
    *(uint64_t *)(frame + 0x604) = 0x101e151e8;  /* 0x100e475b4 */
    *(uint64_t *)(frame + 0x5f4) = 0x101e151f8;  /* 0x100e475b8 */
    *(uint64_t *)(frame + 0x5e4) = 0x101e06e80;  /* 0x100e475bc */
    *(uint64_t *)(frame + 0x5e0) = 0x143;  /* 0x100e475cc */
    *(uint64_t *)(frame + 0x5d4) = 0x101e15208;  /* 0x100e475d0 */
    *(uint64_t *)(frame + 0x5c4) = 0x101e15218;  /* 0x100e475e4 */
    *(uint64_t *)(frame + 0x5b4) = 0x101e15228;  /* 0x100e475e8 */
    *(uint64_t *)(frame + 0x5a4) = 0x101e15238;  /* 0x100e475fc */
    *(uint64_t *)(frame + 0x594) = 0x101e15248;  /* 0x100e47600 */
    *(uint64_t *)(frame + 0x584) = 0x101e15258;  /* 0x100e47614 */
    *(uint64_t *)(frame + 0x574) = 0x101e15268;  /* 0x100e47618 */
    *(uint64_t *)(frame + 0x564) = 0x101e15278;  /* 0x100e4762c */
    *(uint64_t *)(frame + 0x554) = 0x101e15288;  /* 0x100e47630 */
    *(uint64_t *)(frame + 0x544) = 0x101e15298;  /* 0x100e47644 */
    *(uint64_t *)(frame + 0x534) = 0x101e152a8;  /* 0x100e47648 */
    *(uint64_t *)(frame + 0x524) = 0x101e152b8;  /* 0x100e47654 */
    *(uint64_t *)(frame + 0x514) = 0x101e06e80;  /* 0x100e47658 */
    *(uint64_t *)(frame + 0x510) = 0x151;  /* 0x100e4765c */
    *(uint64_t *)(frame + 0x504) = 0x101e152c8;  /* 0x100e47668 */
    *(uint64_t *)(frame + 0x4f4) = 0x101e152d8;  /* 0x100e47674 */
    *(uint64_t *)(frame + 0x4e4) = 0x101e06e80;  /* 0x100e47678 */
    *(uint64_t *)(frame + 0x4e0) = 0x154;  /* 0x100e4767c */
    *(uint64_t *)(frame + 0x4d4) = 0x101e152e8;  /* 0x100e47688 */
    *(uint64_t *)(frame + 0x4c4) = 0x101e152f8;  /* 0x100e47694 */
    *(uint64_t *)(frame + 0x4b4) = 0x101e15308;  /* 0x100e476a0 */
    *(uint64_t *)(frame + 0x4a4) = 0x101e15318;  /* 0x100e476ac */
    *(uint64_t *)(frame + 0x494) = 0x101e15328;  /* 0x100e476b8 */
    *(uint64_t *)(frame + 0x484) = 0x101e06e80;  /* 0x100e476bc */
    *(uint64_t *)(frame + 0x480) = 0x15b;  /* 0x100e476c4 */
    *(uint64_t *)(frame + 0x474) = 0x101e06e80;  /* 0x100e476c8 */
    *(uint64_t *)(frame + 0x470) = 0x165;  /* 0x100e476d4 */
    *(uint64_t *)(frame + 0x464) = 0x101e15338;  /* 0x100e476d8 */
    *(uint64_t *)(frame + 0x454) = 0x101e15348;  /* 0x100e476e4 */
    *(uint64_t *)(frame + 0x444) = 0x101e06e80;  /* 0x100e476e8 */
    *(uint64_t *)(frame + 0x440) = 0x165;  /* 0x100e476ec */
    *(uint64_t *)(frame + 0x434) = 0x101e15358;  /* 0x100e476f8 */
    *(uint64_t *)(frame + 0x424) = 0x101e15368;  /* 0x100e47704 */
    *(uint64_t *)(frame + 0x414) = 0x101e15378;  /* 0x100e47710 */
    *(uint64_t *)(frame + 0x404) = 0x101e15388;  /* 0x100e4771c */
    *(uint64_t *)(frame + 0x3f4) = 0x101e15398;  /* 0x100e47728 */
    *(uint64_t *)(frame + 0x3e4) = 0x101e06e80;  /* 0x100e4772c */
    *(uint64_t *)(frame + 0x3e0) = 0x165;  /* 0x100e47730 */
    *(uint64_t *)(frame + 0x3d4) = 0x101e153a8;  /* 0x100e4773c */
    *(uint64_t *)(frame + 0x3c4) = 0x101e153b8;  /* 0x100e47748 */
    *(uint64_t *)(frame + 0x3b4) = 0x101e06e80;  /* 0x100e4774c */
    *(uint64_t *)(frame + 0x3b0) = 0x9e;  /* 0x100e47754 */
    *(uint64_t *)(frame + 0x3a4) = 0x101e06e80;  /* 0x100e47758 */
    *(uint64_t *)(frame + 0x3a0) = 0xa1;  /* 0x100e47760 */
    *(uint64_t *)(frame + 0x394) = 0x101e06e80;  /* 0x100e47764 */
    *(uint64_t *)(frame + 0x390) = 0xa5;  /* 0x100e4776c */
    *(uint64_t *)(frame + 0x384) = 0x101e06e80;  /* 0x100e47770 */
    *(uint64_t *)(frame + 0x380) = 0xa8;  /* 0x100e47778 */
    *(uint64_t *)(frame + 0x374) = 0x101e06e80;  /* 0x100e4777c */
    *(uint64_t *)(frame + 0x370) = 0xab;  /* 0x100e47784 */
    *(uint64_t *)(frame + 0x364) = 0x101e06e80;  /* 0x100e47788 */
    *(uint64_t *)(frame + 0x360) = 0xae;  /* 0x100e47790 */
    *(uint64_t *)(frame + 0x354) = 0x101e06e80;  /* 0x100e47794 */
    *(uint64_t *)(frame + 0x350) = 0xb1;  /* 0x100e4779c */
    *(uint64_t *)(frame + 0x344) = 0x101e06e80;  /* 0x100e477a0 */
    *(uint64_t *)(frame + 0x340) = 0xb4;  /* 0x100e477a8 */
    *(uint64_t *)(frame + 0x334) = 0x101e06e80;  /* 0x100e477ac */
    *(uint64_t *)(frame + 0x330) = 0xb7;  /* 0x100e477b4 */
    *(uint64_t *)(frame + 0x324) = 0x101e06e80;  /* 0x100e477b8 */
    *(uint64_t *)(frame + 0x320) = 0xbb;  /* 0x100e477c0 */
    *(uint64_t *)(frame + 0x314) = 0x101e06e80;  /* 0x100e477c4 */
    *(uint64_t *)(frame + 0x310) = 0xbf;  /* 0x100e477cc */
    *(uint64_t *)(frame + 0x304) = 0x101e06e80;  /* 0x100e477d0 */
    *(uint64_t *)(frame + 0x300) = 0xc2;  /* 0x100e477d8 */
    *(uint64_t *)(frame + 0x2f4) = 0x101e06e80;  /* 0x100e477dc */
    *(uint64_t *)(frame + 0x2f0) = 0xc5;  /* 0x100e477e4 */
    *(uint64_t *)(frame + 0x2e4) = 0x101e06e80;  /* 0x100e477e8 */
    *(uint64_t *)(frame + 0x2e0) = 0xc9;  /* 0x100e477f0 */
    *(uint64_t *)(frame + 0x2d4) = 0x101e06e80;  /* 0x100e477f4 */
    *(uint64_t *)(frame + 0x2d0) = 0xd0;  /* 0x100e477fc */
    *(uint64_t *)(frame + 0x2c4) = 0x101e06e80;  /* 0x100e47800 */
    *(uint64_t *)(frame + 0x2c0) = 0xd3;  /* 0x100e47808 */
    *(uint64_t *)(frame + 0x2b4) = 0x101e06e80;  /* 0x100e4780c */
    *(uint64_t *)(frame + 0x2b0) = 0xd6;  /* 0x100e47814 */
    *(uint64_t *)(frame + 0x2a4) = 0x101e06e80;  /* 0x100e47818 */
    *(uint64_t *)(frame + 0x2a0) = 0xda;  /* 0x100e47820 */
    *(uint64_t *)(frame + 0x294) = 0x101e06e80;  /* 0x100e47824 */
    *(uint64_t *)(frame + 0x290) = 0xde;  /* 0x100e4782c */
    *(uint64_t *)(frame + 0x284) = 0x101e06e80;  /* 0x100e47830 */
    *(uint64_t *)(frame + 0x280) = 0xe1;  /* 0x100e47838 */
    *(uint64_t *)(frame + 0x274) = 0x101e06e80;  /* 0x100e4783c */
    *(uint64_t *)(frame + 0x270) = 0xe4;  /* 0x100e47844 */
    *(uint64_t *)(frame + 0x264) = 0x101e06e80;  /* 0x100e47848 */
    *(uint64_t *)(frame + 0x260) = 0xe7;  /* 0x100e47850 */
    *(uint64_t *)(frame + 0x254) = 0x101e06e80;  /* 0x100e47854 */
    *(uint64_t *)(frame + 0x250) = 0xea;  /* 0x100e4785c */
    *(uint64_t *)(frame + 0x244) = 0x101e06e80;  /* 0x100e47860 */
    *(uint64_t *)(frame + 0x240) = 0xed;  /* 0x100e47868 */
    *(uint64_t *)(frame + 0x234) = 0x101e06e80;  /* 0x100e4786c */
    *(uint64_t *)(frame + 0x230) = 0xf0;  /* 0x100e47874 */
    *(uint64_t *)(frame + 0x224) = 0x101e06e80;  /* 0x100e47878 */
    *(uint64_t *)(frame + 0x220) = 0xf4;  /* 0x100e47880 */
    *(uint64_t *)(frame + 0x214) = 0x101e06e80;  /* 0x100e47884 */
    *(uint64_t *)(frame + 0x210) = 0xf7;  /* 0x100e4788c */
    *(uint64_t *)(frame + 0x204) = 0x101e06e80;  /* 0x100e47890 */
    *(uint64_t *)(frame + 0x200) = 0xfb;  /* 0x100e47898 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e06e80;  /* 0x100e4789c */
    *(uint64_t *)(frame + 0x1f0) = 0x100;  /* 0x100e478a4 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e06e80;  /* 0x100e478a8 */
    *(uint64_t *)(frame + 0x1e0) = 0x103;  /* 0x100e478b0 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e06e80;  /* 0x100e478b4 */
    *(uint64_t *)(frame + 0x1d0) = 0x106;  /* 0x100e478bc */
    *(uint64_t *)(frame + 0x1c4) = 0x101e06e80;  /* 0x100e478c0 */
    *(uint64_t *)(frame + 0x1c0) = 0x109;  /* 0x100e478c8 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e06e80;  /* 0x100e478cc */
    *(uint64_t *)(frame + 0x1b0) = 0x10e;  /* 0x100e478d4 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e06e80;  /* 0x100e478d8 */
    *(uint64_t *)(frame + 0x1a0) = 0x118;  /* 0x100e478e0 */
    *(uint64_t *)(frame + 0x194) = 0x101e06e80;  /* 0x100e478e4 */
    *(uint64_t *)(frame + 0x190) = 0x11c;  /* 0x100e478ec */
    *(uint64_t *)(frame + 0x184) = 0x101e06e80;  /* 0x100e478f0 */
    *(uint64_t *)(frame + 0x180) = 0x123;  /* 0x100e478f8 */
    *(uint64_t *)(frame + 0x174) = 0x101e06e80;  /* 0x100e478fc */
    *(uint64_t *)(frame + 0x170) = 0x128;  /* 0x100e47904 */
    *(uint64_t *)(frame + 0x164) = 0x101e06e80;  /* 0x100e47908 */
    *(uint64_t *)(frame + 0x160) = 0x12c;  /* 0x100e47910 */
    *(uint64_t *)(frame + 0x154) = 0x101e06e80;  /* 0x100e47914 */
    *(uint64_t *)(frame + 0x150) = 0x132;  /* 0x100e4791c */
    *(uint64_t *)(frame + 0x144) = 0x101e06e80;  /* 0x100e47920 */
    *(uint64_t *)(frame + 0x140) = 0x135;  /* 0x100e47928 */
    *(uint64_t *)(frame + 0x134) = 0x101e06e80;  /* 0x100e4792c */
    *(uint64_t *)(frame + 0x130) = 0x13a;  /* 0x100e47934 */
    *(uint64_t *)(frame + 0x124) = 0x101e06e80;  /* 0x100e47938 */
    *(uint64_t *)(frame + 0x120) = 0x13e;  /* 0x100e47940 */
    *(uint64_t *)(frame + 0x114) = 0x101e06e80;  /* 0x100e47944 */
    *(uint64_t *)(frame + 0x110) = 0x141;  /* 0x100e4794c */
    *(uint64_t *)(frame + 0x104) = 0x101e06e80;  /* 0x100e47950 */
    *(uint64_t *)(frame + 0x100) = 0x144;  /* 0x100e47958 */
    *(uint64_t *)(frame + 0xf4) = 0x101e06e80;  /* 0x100e4795c */
    *(uint64_t *)(frame + 0xf0) = 0x147;  /* 0x100e47964 */
    *(uint64_t *)(frame + 0xe4) = 0x101e06e80;  /* 0x100e47968 */
    *(uint64_t *)(frame + 0xe0) = 0x14a;  /* 0x100e47970 */
    *(uint64_t *)(frame + 0xd4) = 0x101e06e80;  /* 0x100e47974 */
    *(uint64_t *)(frame + 0xd0) = 0x14d;  /* 0x100e4797c */
    *(uint64_t *)(frame + 0xc4) = 0x101e06e80;  /* 0x100e47980 */
    *(uint64_t *)(frame + 0xc0) = 0x152;  /* 0x100e47988 */
    *(uint64_t *)(frame + 0xb4) = 0x101e06e80;  /* 0x100e4798c */
    *(uint64_t *)(frame + 0xb0) = 0x155;  /* 0x100e47994 */
    *(uint64_t *)(frame + 0xa4) = 0x101e06e80;  /* 0x100e47998 */
    *(uint64_t *)(frame + 0xa0) = 0x158;  /* 0x100e479a0 */
    *(uint64_t *)(frame + 0x94) = 0x101e06e80;  /* 0x100e479a4 */
    *(uint64_t *)(frame + 0x90) = 0x15d;  /* 0x100e479ac */
    *(uint64_t *)(frame + 0x84) = 0x101e06e80;  /* 0x100e479b0 */
    *(uint64_t *)(frame + 0x80) = 0x160;  /* 0x100e479b8 */
    *(uint64_t *)(frame + 0x74) = 0x101e06e80;  /* 0x100e479bc */
    *(uint64_t *)(frame + 0x70) = 0x163;  /* 0x100e479c4 */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100e479c8 */
    *(uint64_t *)(frame + 0x60) = 0x166;  /* 0x100e479d0 */
    goto L_100e4affc;  /* dispatch[0] */  /* 0x100e479d8 */
    /* 0x100e479f8: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xb50) = 0x0;  /* 0x100e47a40 */
    /* ldr x9, [x21 + 0xa70] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x100e47a74 */
    uint64_t v8_7ab4 = (0x9ed7a64d & ~ (0x26594cce / 0xa40a297c) | 0x21936800) | (0x26594cce / 0xa40a297c) | 0x21936800 & ~ 0x9ed7a64d ^ (0x9ed7a64d & ~ 0x6eb262d6) | (0x6eb262d6 & ~ 0x9ed7a64d);  /* 0x100e47ab4 */
    uint64_t v8_7ac8 = (v8_7ab4 | ~ (0x26594cce / 0xa40a297c) | 0x21936800 | ~ 0x6eb262d6) + (v8_7ab4 | ~ (0x26594cce / 0xa40a297c) | 0x21936800 | ~ 0x6eb262d6) ^ 0x3d397b0b;  /* 0x100e47ac8 */
    /* ldr x10, [x270] (untracked base) */
    /* 0x100e47af0: ccmp x10, x16, #0, lo */
    *(uint64_t *)(frame + 0xb40) = ((v8_7ac8 - (v8_7ab4 | ~ (0x26594cce / 0xa40a297c) | 0x21936800 | ~ 0x6eb262d6) & ~ 0x3d397b0b) == 0x8595ff6b ? 1 : 0);  /* 0x100e47af8 */
    /* ldr x10, [x21 + 0xa60] (untracked base) */
    uint64_t v9_7b00 = *(uint64_t *)(x0 + ((v8_7ac8 - (v8_7ab4 | ~ (0x26594cce / 0xa40a297c) | 0x21936800 | ~ 0x6eb262d6) & ~ 0x3d397b0b) == 0x8595ff6b ? 1 : 0));  /* 0x100e47b00 */
    goto *(v9_7b00);  /* unresolved indirect jump */  /* 0x100e47b08 */
    *(uint64_t *)(frame + 0xb30) = ((*(uint64_t *)(0x1020f8928)) - 0x1 < x26 ? 1 : 0);  /* 0x100e47b0c */
    /* ldr x9, [x21 + 0xa50] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((*(uint64_t *)(0x1020f8928)) - 0x1 < x26 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e47b20 */
    *(uint64_t *)(frame + 0xb20) = ((0x9ebfaff52e3b1e83 & ~ 0x28891d24) << 0x1 - 0x9ebfaff506b203a7 * 0xf3ef99eb == 0x167386c0 ? 1 : 0);  /* 0x100e47b84 */
    uint64_t v8_7bd8 = (0xffffffffc116bcc8 | ~ 0x519c73d3) & ~ (0xffffffffc116bcc8 & ~ 0x519c73d3) & ~ 0xc9557072 | ~ (0xc9557072 | ~ (0xffffffffc116bcc8 | ~ 0x519c73d3) & ~ (0xffffffffc116bcc8 & ~ 0x519c73d3));  /* 0x100e47bd8 */
    *(uint64_t *)(frame + 0xb10) = ((v8_7bd8 + 0xc6728654) - (0xc6728654 & ~ v8_7bd8) < 0xcb3c79d5 ? 1 : 0);  /* 0x100e47bfc */
    /* ldr x9, [x21 + 0xa30] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v8_7bd8 + 0xc6728654) - (0xc6728654 & ~ v8_7bd8) < 0xcb3c79d5 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e47c0c */
    uint64_t t_7c14 = sub_1013e7380(x26, a1, a2, a3, a4, a5);  /* 0x100e47c14 */
    *(uint64_t *)(frame + 0xb00) = ((0x7b4ed799 / 0x1eecdf35) | 0x5a05616a madd (0x7b4ed799 / 0x1eecdf35) & 0x5a05616a ^ 0xf2e9bb3a > 0xaea5079d ? 1 : 0);  /* 0x100e47c6c */
    /* ldr x9, [x21 + 0xa20] (untracked base) */
    uint64_t v8_7c74 = *(uint64_t *)(x0 + ((0x7b4ed799 / 0x1eecdf35) | 0x5a05616a madd (0x7b4ed799 / 0x1eecdf35) & 0x5a05616a ^ 0xf2e9bb3a > 0xaea5079d ? 1 : 0));  /* 0x100e47c74 */
    goto *(v8_7c74);  /* unresolved indirect jump */  /* 0x100e47c80 */
    *(uint64_t *)(frame + 0xaf0) = 0x1;  /* 0x100e47cc4 */
    /* ldr x10, [x21 + 0xa10] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x100e47cd4 */
    *(uint64_t *)(frame + 0xae0) = (x26 == x22 ? 0 : t_7c14);  /* 0x100e47cd8 */
    /* ldr x9, [x21 + 0xa00] (untracked base) */
    goto *(*(uint64_t *)(x0 + (x26 == x22 ? 0 : t_7c14)));  /* unresolved indirect jump */  /* 0x100e47ce8 */
    uint64_t v9_7d20 = 0xb91da05e & ~ (0x3dfdf6d2 / 0xfe20a8fd) + (0x3dfdf6d2 / 0xfe20a8fd) ^ 0xa48f9dcc - (0x3dfdf6d2 / 0xfe20a8fd) & ~ 0xa48f9dcc;  /* 0x100e47d20 */
    uint64_t v10_7d24 = (0x3dfdf6d2 / 0xfe20a8fd) + (0x3dfdf6d2 / 0xfe20a8fd) ^ 0xa48f9dcc - (0x3dfdf6d2 / 0xfe20a8fd) & ~ 0xa48f9dcc & ~ 0xb91da05e;  /* 0x100e47d24 */
    uint64_t v10_7d2c = (0x3dfdf6d2 / 0xfe20a8fd) + (0x3dfdf6d2 / 0xfe20a8fd) ^ 0xa48f9dcc - (0x3dfdf6d2 / 0xfe20a8fd) & ~ 0xa48f9dcc & 0xb91da05e;  /* 0x100e47d2c */
    uint64_t v8_7d30 = (0x3dfdf6d2 / 0xfe20a8fd) + (0x3dfdf6d2 / 0xfe20a8fd) ^ 0xa48f9dcc - (0x3dfdf6d2 / 0xfe20a8fd) & ~ 0xa48f9dcc | 0xb91da05e;  /* 0x100e47d30 */
    *(uint64_t *)(frame + 0xad0) = ((v8_7d30 madd v10_7d2c) | 0xb7e55650 > 0x2d723f0f ? 1 : 0);  /* 0x100e47d54 */
    *(uint64_t *)(frame + 0xac0) = ((0xcba99a16 | ~ (0x4891a55d | ~ 0x5cae3555)) madd (0xcba99a16 & ~ (0x4891a55d | ~ 0x5cae3555)) > 0xa3f808ae ? 1 : 0);  /* 0x100e47dbc */
    /* ldr x9, [x21 + 0x9e0] (untracked base) */
    uint64_t v8_7dc4 = *(uint64_t *)(x0 + ((0xcba99a16 | ~ (0x4891a55d | ~ 0x5cae3555)) madd (0xcba99a16 & ~ (0x4891a55d | ~ 0x5cae3555)) > 0xa3f808ae ? 1 : 0));  /* 0x100e47dc4 */
    goto *(v8_7dc4);  /* unresolved indirect jump */  /* 0x100e47dcc */
    uint64_t t_7dd4 = sub_1013e5c94(x26, a1, a2, a3, a4, a5);  /* 0x100e47dd4 */
    *(uint64_t *)(frame + 0xab0) = 0x1;  /* 0x100e47e20 */
    *(uint64_t *)(frame + 0xaa0) = 0x1;  /* 0x100e47e60 */
    /* ldr x9, [x21 + 0x9c0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x100e47e70 */
    uint64_t t_7e74 = sub_100e681b8(t_7dd4, a1, a2, a3, a4, a5);  /* 0x100e47e74 */
    /* 0x100e47e94: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xa90) = 0x1;  /* 0x100e47eb8 */
    /* ldr x9, [x21 + 0x9b0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x100e47ec8 */
    *(uint64_t *)(frame + 0xa80) = 0x1;  /* 0x100e47ed0 */
    /* ldr x8, [x21 + 0x9a0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x8));  /* unresolved indirect jump */  /* 0x100e47ee0 */
    *(uint64_t *)(frame + 0xa70) = (t_7e74 == x22 ? 1 : 0);  /* 0x100e47eec */
    /* ldr x9, [x21 + 0x990] (untracked base) */
    goto *(*(uint64_t *)(x0 + (t_7e74 == x22 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e47efc */
    *(uint64_t *)(frame + 0xa50) = 0x0;  /* 0x100e47f30 */
    /* ldr x9, [x21 + 0x970] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x100e47f48 */
    *(uint64_t *)(frame + 0xa40) = 0;  /* 0x100e47f54 */
    /* ldr x9, [x21 + 0x960] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x100e47f64 */
    *(uint64_t *)(frame + 0xa40) = 0;  /* 0x100e47f70 */
    /* ldr x9, [x21 + 0x960] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x100e47f80 */
    uint64_t t_7f84 = sub_1013e68d4(x26 + (*(uint32_t *)(0x1020f88e8)), a1, a2, a3, a4, a5);  /* 0x100e47f84 */
    *(uint64_t *)(frame + 0x4c) = t_7f84;  /* 0x100e47f88 */
    uint64_t v9_7fe0 = (0x2d382894 & ~ 0x58915417) | ~ 0x7db97c97 + 0xd8b69159 | ~ 0x9796e804 * (0x2d382894 & ~ 0x58915417) | ~ 0x7db97c97 + 0xd8b69159 & ~ 0x9796e804;  /* 0x100e47fe0 */
    uint64_t v8_7fec = (0x2d382894 & ~ 0x58915417) | ~ 0x7db97c97 + 0xd8b69159 | 0x9796e804 madd (0x2d382894 & ~ 0x58915417) | ~ 0x7db97c97 + 0xd8b69159 & 0x9796e804;  /* 0x100e47fec */
    *(uint64_t *)(frame + 0xa30) = (v8_7fec > 0x8fc51362 ? 1 : 0);  /* 0x100e48000 */
    /* ldr x9, [x21 + 0x950] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v8_7fec > 0x8fc51362 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e48014 */
    /* [x23 + 0x0] = 0; (untracked base) */  /* 0x100e48018 */
    /* [x22 + 0x0] = 0; (untracked base) */  /* 0x100e4801c */
    /* 0x100e4803c: umull x8, w8, w9 */
    uint64_t v8_806c = (0xe0149957 / 0xc2314bd3) >> 0x3e + 0xac788c33 & 0x8207246e & ~ (0xe0149957 / 0xc2314bd3) >> 0x3e + 0xac788c33 & ~ 0x8207246e;  /* 0x100e4806c */
    /* [x23 + 0x0] = 0; (untracked base) */  /* 0x100e48080 */
    /* [x22 + 0x0] = 0; (untracked base) */  /* 0x100e48084 */
    *(uint64_t *)(frame + 0xa20) = (v8_806c < 0x9944d6ac ? 1 : 0);  /* 0x100e48088 */
    /* ldr x9, [x21 + 0x940] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v8_806c < 0x9944d6ac ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e48098 */
    uint64_t t_80a8 = sub_1013e1f44(x26, x23, x22, a3, a4, a5);  /* 0x100e480a8 */
    /* ldr x1, [x230] (untracked base) */
    /* ldr x2, [x220] (untracked base) */
    *(uint64_t *)(frame + 0xa10) = (x0 < x0 ? 1 : 0);  /* 0x100e480bc */
    /* ldr x9, [x21 + 0x930] (untracked base) */
    goto *(*(uint64_t *)(x0 + (x0 < x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e480cc */
    uint64_t v8_8128 = ((0xacf94a60 & ~ 0x1032f732) | (0x1032f732 & ~ 0xacf94a60) ^ (0xacf94a60 & ~ 0x72e94672) | (0x72e94672 & ~ 0xacf94a60) == 0x7e1e499c ? 1 : 0);  /* 0x100e48128 */
    *(uint64_t *)(frame + 0xa00) = v8_8128;  /* 0x100e4812c */
    /* ldr x9, [x21 + 0x920] (untracked base) */
    goto *(*(uint64_t *)(x0 + v8_8128));  /* unresolved indirect jump */  /* 0x100e4814c */
    uint64_t v8_8180 = (0xffffffffe772b071 & ~ 0x46955dc2) << 0x1 - 0xffffffffa1e7edb3 | 0x4a1de4cb & ~ (0xffffffffe772b071 & ~ 0x46955dc2) << 0x1 - 0xffffffffa1e7edb3 & ~ 0x4a1de4cb;  /* 0x100e48180 */
    /* 0x100e481a8: ccmp x2, x8, #2, hs */
    *(uint64_t *)(frame + 0x9f0) = ((v8_8180 + 0x21bda648) > 0x17cf85b7 ? 1 : 0);  /* 0x100e481b0 */
    /* ldr x10, [x21 + 0x910] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v8_8180 + 0x21bda648) > 0x17cf85b7 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e481c0 */
    *(uint64_t *)(frame + 0x9e0) = (x0 > x20 ? 1 : 0);  /* 0x100e481c4 */
    /* ldr x9, [x21 + 0x900] (untracked base) */
    goto *(*(uint64_t *)(x0 + (x0 > x20 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e481d4 */
    *(uint64_t *)(frame + 0x9b0) = ((0xffffffff2b85b1e7 & ~ 0xffffffff12322972) & 0xa2665bad < 0x327a69ba ? 1 : 0);  /* 0x100e48234 */
    /* ldr x9, [x21 + 0x8d0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0xffffffff2b85b1e7 & ~ 0xffffffff12322972) & 0xa2665bad < 0x327a69ba ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e48248 */
    /* [x20 + 0x30] = 0; (untracked base) */  /* 0x100e4824c */
    /* 0x100e48250: movi v0.2d, #0000000000000000 */
    /* [x20 + 0x10] = q0; (untracked base) */  /* 0x100e48254 */
    /* [x20 + 0x18] = q0; (untracked base) */  /* 0x100e48254 */
    /* [x20 + 0x0] = q0; (untracked base) */  /* 0x100e48258 */
    /* 0x100e48284: umull x9, w8, w9 */
    /* 0x100e482a8: umull x8, w8, w9 */
    /* 0x100e482c0: movi v0.2d, #0000000000000000 */
    /* [x20 + 0x0] = q0; (untracked base) */  /* 0x100e482c4 */
    /* [x20 + 0x8] = q0; (untracked base) */  /* 0x100e482c4 */
    /* [x20 + 0x20] = q0; (untracked base) */  /* 0x100e482c8 */
    /* [x20 + 0x30] = 0; (untracked base) */  /* 0x100e482cc */
    *(uint64_t *)(frame + 0x9a0) = ((0x98a0374a | (0x31f03692 | ~ 0x207f7693) & ~ (0x31f03692 & ~ 0x207f7693) - 0x0 + 0x0) >> 0x3e != 0x5545eb85 ? 1 : 0);  /* 0x100e482d0 */
    /* ldr x9, [x21 + 0x8c0] (untracked base) */
    uint64_t v8_82d8 = *(uint64_t *)(x0 + ((0x98a0374a | (0x31f03692 | ~ 0x207f7693) & ~ (0x31f03692 & ~ 0x207f7693) - 0x0 + 0x0) >> 0x3e != 0x5545eb85 ? 1 : 0));  /* 0x100e482d8 */
    goto *(v8_82d8);  /* unresolved indirect jump */  /* 0x100e482e0 */
    uint64_t t_82ec = sub_100e686d0(x26, x0, x0, x20, a4, a5);  /* 0x100e482ec */
    /* 0x100e4831c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x990) = ((0xdf5235ea & ~ 0xdf5235ea) > 0xae300df3 ? 1 : 0);  /* 0x100e48348 */
    uint64_t v8_8398 = (0xf2fd15f0 & ~ 0x1d1ac0130a5eb00) | (0x1d1ac0130a5eb00 & ~ 0xf2fd15f0) ^ (0xf2fd15f0 & ~ 0x39f425aa) | (0x39f425aa & ~ 0xf2fd15f0);  /* 0x100e48398 */
    *(uint64_t *)(frame + 0x980) = ((v8_8398 | ~ (0x1d1ac0130a5eb00 | ~ 0x39f425aa)) & 0x41921081 != 0xb493e1ff ? 1 : 0);  /* 0x100e483c0 */
    /* ldr x9, [x21 + 0x8a0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v8_8398 | ~ (0x1d1ac0130a5eb00 | ~ 0x39f425aa)) & 0x41921081 != 0xb493e1ff ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e483d0 */
    *(uint64_t *)(frame + 0x970) = t_82ec;  /* 0x100e483d4 */
    /* ldr x8, [x21 + 0x890] (untracked base) */
    goto *(*(uint64_t *)(x0 + t_82ec));  /* unresolved indirect jump */  /* 0x100e483e4 */
    *(uint64_t *)(frame + 0x960) = 0x1;  /* 0x100e48418 */
    uint64_t v8_8460 = (0x113fd18c & ~ 0xc17d29b7) | (0xc17d29b7 & ~ 0x113fd18c) ^ (0x113fd18c & ~ 0xbd757c11) | (0xbd757c11 & ~ 0x113fd18c) | ~ (0xc17d29b7 | ~ 0xbd757c11);  /* 0x100e48460 */
    *(uint64_t *)(frame + 0x950) = ((v8_8460 & 0x1fa55cec) ^ 0x1fbac3ba | ~ 0x16569c04 < 0x98af69f8 ? 1 : 0);  /* 0x100e48490 */
    /* ldr x9, [x21 + 0x870] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v8_8460 & 0x1fa55cec) ^ 0x1fbac3ba | ~ 0x16569c04 < 0x98af69f8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e484a0 */
    uint64_t t_84a8 = sub_100e69188(x20, x0, x0, x20, a4, a5);  /* 0x100e484a8 */
    uint64_t v8_84f4 = ((0x2a6cefc7 & ~ 0x21049a2b) + 0x34b2bbb5 | ~ 0x5a9c7b3c | ~ (0x5a9c7b3c | ~ (0x2a6cefc7 & ~ 0x21049a2b) + 0x34b2bbb5) == 0xd831cfe4 ? 1 : 0);  /* 0x100e484f4 */
    *(uint64_t *)(frame + 0x940) = v8_84f4;  /* 0x100e484f8 */
    /* 0x100e48528: eon w8, w8, w11 */
    uint64_t v9_8548 = (0xc1ae88ae | ~ 0x856fd43f) + (0x2757fc4a & ~ (0xc1ae88ae | ~ 0x856fd43f)) & 0xe06bcea7 | ~ 0x1b1c92dc * (0xc1ae88ae | ~ 0x856fd43f) + (0x2757fc4a & ~ (0xc1ae88ae | ~ 0x856fd43f)) & 0xe06bcea7 & ~ 0x1b1c92dc;  /* 0x100e48548 */
    uint64_t v8_8554 = (0xc1ae88ae | ~ 0x856fd43f) + (0x2757fc4a & ~ (0xc1ae88ae | ~ 0x856fd43f)) & 0xe06bcea7 | 0x1b1c92dc madd (0xc1ae88ae | ~ 0x856fd43f) + (0x2757fc4a & ~ (0xc1ae88ae | ~ 0x856fd43f)) & 0xe06bcea7 & 0x1b1c92dc;  /* 0x100e48554 */
    *(uint64_t *)(frame + 0x930) = (v8_8554 > 0x212aa092 ? 1 : 0);  /* 0x100e48568 */
    /* ldr x9, [x21 + 0x850] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v8_8554 > 0x212aa092 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e48578 */
    *(uint64_t *)(frame + 0x920) = t_84a8;  /* 0x100e4857c */
    /* ldr x8, [x21 + 0x840] (untracked base) */
    goto *(*(uint64_t *)(x0 + t_84a8));  /* unresolved indirect jump */  /* 0x100e4858c */
    /* 0x100e485b0: ccmp x8, x10, #4, lo */
    *(uint64_t *)(frame + 0x830) = ((w25 ^ 0x1) + (w25 & 0x1) == (*(uint32_t *)(frame + 0x0)) ? 1 : 0);  /* 0x100e485b8 */
    /* ldr x9, [x21 + 0x750] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((w25 ^ 0x1) + (w25 & 0x1) == (*(uint32_t *)(frame + 0x0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e485cc */
    /* ldp x3, [x20 + 0x28] (untracked base) */
    uint64_t t_85e0 = sub_100e69ab8(t_84a8, *(uint64_t *)(frame + 0x2c), *(uint64_t *)(frame + 0xc), x0, a4, a5);  /* 0x100e485e0 */
    /* ldr w8, [x200] (untracked base) */
    *(uint64_t *)(frame + 0x910) = (x0 == 0x0 ? 1 : 0);  /* 0x100e485f0 */
    /* ldr x9, [x21 + 0x830] (untracked base) */
    goto *(*(uint64_t *)(x0 + (x0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e48600 */
    *(uint64_t *)(frame + 0x900) = ((0x40002 | ~ (0x7c448207 | ~ 0x833504da)) - 0x6dfac89b ^ 0x10416a77 | ~ 0x1057fe7f > 0x1a824c5e ? 1 : 0);  /* 0x100e48660 */
    /* ldr x10, [x21 + 0x820] (untracked base) */
    uint64_t v9_8668 = *(uint64_t *)(x0 + ((0x40002 | ~ (0x7c448207 | ~ 0x833504da)) - 0x6dfac89b ^ 0x10416a77 | ~ 0x1057fe7f > 0x1a824c5e ? 1 : 0));  /* 0x100e48668 */
    goto *(v9_8668);  /* unresolved indirect jump */  /* 0x100e48670 */
    *(uint64_t *)(frame + 0x8f0) = ((0x614dcfa2 & ~ 0x368aacc6) << 0x1 - 0x57c76364 | 0xff1bb069 - 0xcf1ccc83 & 0xed7d55f2 < 0x98f32f55 ? 1 : 0);  /* 0x100e486c8 */
    /* ldr x11, [x21 + 0x810] (untracked base) */
    uint64_t v10_86d0 = *(uint64_t *)(x0 + ((0x614dcfa2 & ~ 0x368aacc6) << 0x1 - 0x57c76364 | 0xff1bb069 - 0xcf1ccc83 & 0xed7d55f2 < 0x98f32f55 ? 1 : 0));  /* 0x100e486d0 */
    goto *(v10_86d0);  /* unresolved indirect jump */  /* 0x100e486d8 */
    *(uint64_t *)(frame + 0x8e0) = ((*(uint8_t *)(a1)) == 0x0 ? 1 : 0);  /* 0x100e486e4 */
    /* ldr x9, [x21 + 0x800] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((*(uint8_t *)(a1)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e486f4 */
    uint64_t t_8700 = (uint64_t)_strcmp(x20 + 0x7c, a1);  /* 0x100e48700 */
    *(uint64_t *)(frame + 0x8d0) = (t_8700 == 0x0 ? 1 : 0);  /* 0x100e4870c */
    /* ldr x9, [x21 + 0x7f0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (t_8700 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4871c */
    /* 0x100e48740: ccmp x8, x10, #4, lo */
    *(uint64_t *)(frame + 0x830) = ((w25 ^ 0x1) + (w25 & 0x1) ^ 0x1 + (w25 ^ 0x1) + (w25 & 0x1) & 0x1 == (*(uint32_t *)(frame + 0x0)) ? 1 : 0);  /* 0x100e48748 */
    /* ldr x9, [x21 + 0x750] (untracked base) */
    uint64_t v8_8750 = *(uint64_t *)(x0 + ((w25 ^ 0x1) + (w25 & 0x1) ^ 0x1 + (w25 ^ 0x1) + (w25 & 0x1) & 0x1 == (*(uint32_t *)(frame + 0x0)) ? 1 : 0));  /* 0x100e48750 */
    goto *(v8_8750);  /* unresolved indirect jump */  /* 0x100e4875c */
    *(uint64_t *)(frame + 0x8c0) = (x24 == 0x80 ? 1 : 0);  /* 0x100e48768 */
    /* ldr x9, [x21 + 0x7e0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (x24 == 0x80 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e48778 */
    *(uint64_t *)(x24 madd 0x130) = x26;  /* 0x100e4879c */
    *(uint64_t *)((x24 madd 0x130) + 0x8) = *(uint64_t *)(*(uint64_t *)(frame + 0x3c));  /* 0x100e4879c */
    *(uint64_t *)((x24 madd 0x130) + 0x10) = *(uint64_t *)(*(uint64_t *)(frame + 0x24));  /* 0x100e487a0 */
    *(uint64_t *)((x24 madd 0x130) + 0x18) = *(uint32_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0x3c)));  /* 0x100e487ac */
    *(uint64_t *)((x24 madd 0x130) + 0x28) = *(uint32_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0x3c)));  /* 0x100e487b0 */
    *(uint64_t *)((x24 madd 0x130) + 0x38) = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x3c))) + 0x20);  /* 0x100e487b8 */
    *(uint64_t *)((x24 madd 0x130) + 0x48) = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x3c))) + 0x30);  /* 0x100e487c0 */
    *(uint64_t *)((x24 madd 0x130) + 0x50) = *(uint32_t *)(*(uint64_t *)(frame + 0x14));  /* 0x100e487cc */
    *(uint64_t *)((x24 madd 0x130) + 0x58) = *(uint32_t *)(*(uint64_t *)(frame + 0x14));  /* 0x100e487cc */
    *(uint64_t *)((x24 madd 0x130) + 0x90) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0x40);  /* 0x100e487d8 */
    *(uint64_t *)((x24 madd 0x130) + 0x98) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0x40);  /* 0x100e487d8 */
    *(uint64_t *)((x24 madd 0x130) + 0x70) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0x40);  /* 0x100e487dc */
    *(uint64_t *)((x24 madd 0x130) + 0x78) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0x40);  /* 0x100e487dc */
    *(uint64_t *)((x24 madd 0x130) + 0xd0) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0x80);  /* 0x100e487e8 */
    *(uint64_t *)((x24 madd 0x130) + 0xd8) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0x80);  /* 0x100e487e8 */
    *(uint64_t *)((x24 madd 0x130) + 0xb0) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0x80);  /* 0x100e487ec */
    *(uint64_t *)((x24 madd 0x130) + 0xb8) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0x80);  /* 0x100e487ec */
    *(uint64_t *)((x24 madd 0x130) + (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x3c))) + 0x20)) + 0xcc) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc);  /* 0x100e487fc */
    *(uint64_t *)((x24 madd 0x130) + 0x100) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc);  /* 0x100e48800 */
    *(uint64_t *)((x24 madd 0x130) + 0x108) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc);  /* 0x100e48800 */
    uint64_t v9_8804 = (w25 ^ 0x1) + (w25 & 0x1) ^ 0x1 + (w25 ^ 0x1) + (w25 & 0x1) & 0x1 & (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc));  /* 0x100e48804 */
    uint64_t v10_8808 = (w25 ^ 0x1) + (w25 & 0x1) ^ 0x1 + (w25 ^ 0x1) + (w25 & 0x1) & 0x1 ^ (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc));  /* 0x100e48808 */
    *(uint64_t *)((x24 madd 0x130) + 0xf0) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc);  /* 0x100e4880c */
    /* 0x100e48828: ccmp x9, x10, #4, lo */
    *(uint64_t *)(frame + 0x830) = ((v10_8808 + v9_8804) == (*(uint32_t *)(frame + 0x0)) ? 1 : 0);  /* 0x100e48830 */
    uint64_t v8_883c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x750)) + ((v10_8808 + v9_8804) == (*(uint32_t *)(frame + 0x0)) ? 1 : 0));  /* 0x100e4883c */
    goto *(v8_883c);  /* unresolved indirect jump */  /* 0x100e48844 */
    /* 0x100e48888: umull x8, w8, w9 */
    uint64_t v8_888c = (0xf8921c9a / 0xee5697c4) | 0xf9510000 madd (0xf8921c9a / 0xee5697c4) & 0xf9510000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc));  /* 0x100e4888c */
    *(uint64_t *)(frame + 0xb80) = ((v8_888c + 0x59220000) < 0xfcf60000 ? 1 : 0);  /* 0x100e488ac */
    uint64_t v8_88b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xaa0)) + ((v8_888c + 0x59220000) < 0xfcf60000 ? 1 : 0));  /* 0x100e488b4 */
    goto *(v8_88b4);  /* unresolved indirect jump */  /* 0x100e488c4 */
    /* 0x100e488f4: umull x8, w8, w9 */
    uint64_t v8_8904 = (0x304d0000 & ~ 0x7b7be43b - 0x304d0000 + 0x4b36e43b) >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) | 0xd43b0000;  /* 0x100e48904 */
    *(uint64_t *)(frame + 0xb70) = (v8_8904 > 0xf6d50000 ? 1 : 0);  /* 0x100e48918 */
    uint64_t v8_8920 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xa90)) + (v8_8904 > 0xf6d50000 ? 1 : 0));  /* 0x100e48920 */
    goto *(v8_8920);  /* unresolved indirect jump */  /* 0x100e48928 */
    *(uint64_t *)(frame + 0xb60) = (x26 == (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) ? 1 : 0);  /* 0x100e48934 */
    uint64_t v8_893c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xa80)) + (x26 == (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) ? 1 : 0));  /* 0x100e4893c */
    goto *(v8_893c);  /* unresolved indirect jump */  /* 0x100e48944 */
    goto L_100e4a6c8;  /* 0x100e48948 */
L_100e4894c:;
    *(uint64_t *)(frame + 0x7e0) = (t_7f84 == 0x304d0000 ? 1 : 0);  /* 0x100e48958 */
    uint64_t v8_8960 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x700)) + (t_7f84 == 0x304d0000 ? 1 : 0));  /* 0x100e48960 */
    goto *(v8_8960);  /* unresolved indirect jump */  /* 0x100e48968 */
    /* 0x100e489b8: umull x12, w11, w12 */
    uint64_t v11_89c4 = (0x10100000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + (0x10100000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) - 0x85089c900000000);  /* 0x100e489c4 */
    *(uint64_t *)(frame + 0x860) = (0x77c80000 > v11_89c4 ? 1 : 0);  /* 0x100e489d8 */
    uint64_t v15_8a34 = (0xdf660000 & ~ 0x7efed66bf8af980) | (0x7efed66bf8af980 & ~ 0xdf660000) ^ (0xdf660000 & ~ 0x96840000) | (0x96840000 & ~ 0xdf660000);  /* 0x100e48a34 */
    *(uint64_t *)(frame + 0x850) = ((v15_8a34 + 0xcddd0000) > 0x1fc90000 ? 1 : 0);  /* 0x100e48a44 */
    uint64_t v15_8a4c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x770)) + ((v15_8a34 + 0xcddd0000) > 0x1fc90000 ? 1 : 0));  /* 0x100e48a4c */
    goto *(v15_8a4c);  /* unresolved indirect jump */  /* 0x100e48a54 */
    goto L_100e48a64;  /* 0x100e48a58 */
L_100e48a5c:;
    goto L_100e4a384;  /* 0x100e48a5c */
L_100e48a60:;
    goto L_100e4a384;  /* 0x100e48a60 */
L_100e48a64:;
    *(uint64_t *)(frame + 0x820) = ((0xffffffffffffe367 & ~ 0xffffffffb41be367) | 0x48bf0000 > 0xad1b0000 ? 1 : 0);  /* 0x100e48ad4 */
    /* 0x100e48b08: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x810) = ((0xaa260b43 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) | ~ 0x7e560000 < 0xaf400000 ? 1 : 0);  /* 0x100e48b20 */
    uint64_t v14_8b28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x730)) + ((0xaa260b43 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) | ~ 0x7e560000 < 0xaf400000 ? 1 : 0));  /* 0x100e48b28 */
    goto *(v14_8b28);  /* unresolved indirect jump */  /* 0x100e48b30 */
    goto L_100e4a38c;  /* 0x100e48b34 */
L_100e48b38:;
    goto L_100e4a38c;  /* 0x100e48b40 */
L_100e48b44:;
    __Unwind_Resume(0x96840000 & ~ 0xdf660000, a1, *(uint64_t *)(frame + 0xc));  /* 0x100e48b48 */
    uint64_t v9_8b8c = (0xdd9a0000 | ~ 0xfb7fa7fe + 0xfb7fa7fe) + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) & ~ 0xd8590000 << (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc));  /* 0x100e48b8c */
    uint64_t v9_8b9c = (v9_8b8c - (0xdd9a0000 | ~ 0xfb7fa7fe + 0xfb7fa7fe) + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) ^ 0xd8590000) & 0x24cd0000;  /* 0x100e48b9c */
    *(uint64_t *)(frame + 0xcf0) = (v9_8b9c < 0xa21e0000 ? 1 : 0);  /* 0x100e48bb0 */
    uint64_t v11_8bb8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xc10)) + (v9_8b9c < 0xa21e0000 ? 1 : 0));  /* 0x100e48bb8 */
    goto *(v11_8bb8);  /* unresolved indirect jump */  /* 0x100e48bc8 */
    /* ldrb w11, [x260] (untracked base) */
    *(uint64_t *)(frame + 0xce0) = 0x0;  /* 0x100e48c08 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xc00)) + 0x0));  /* unresolved indirect jump */  /* 0x100e48c18 */
    /* ldrb w11, [x260] (untracked base) */
    *(uint64_t *)(frame + 0xce0) = 0x0;  /* 0x100e48c58 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xc00)) + 0x0));  /* unresolved indirect jump */  /* 0x100e48c68 */
    *(uint64_t *)(frame + 0xcd0) = (x0 == (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) ? 1 : 0);  /* 0x100e48c78 */
    uint64_t v8_8c80 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xbf0)) + (x0 == (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) ? 1 : 0));  /* 0x100e48c80 */
    goto *(v8_8c80);  /* unresolved indirect jump */  /* 0x100e48c88 */
    uint64_t t_8c94 = (uint64_t)_strchr(x26, *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc), *(uint64_t *)(frame + 0xc));  /* 0x100e48c94 */
    *(uint64_t *)(frame + 0xcc0) = (t_8c94 == (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) ? 1 : 0);  /* 0x100e48ca8 */
    uint64_t v8_8cb0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xbe0)) + (t_8c94 == (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) ? 1 : 0));  /* 0x100e48cb0 */
    goto *(v8_8cb0);  /* unresolved indirect jump */  /* 0x100e48cb8 */
    *(uint64_t *)(frame + 0xcb0) = ((0xb570a46c62670000 & ~ 0x16560000 - 0x6ae148d8d6980000) < 0x3bcb0000 ? 1 : 0);  /* 0x100e48d3c */
    uint64_t v8_8d44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xbd0)) + ((0xb570a46c62670000 & ~ 0x16560000 - 0x6ae148d8d6980000) < 0x3bcb0000 ? 1 : 0));  /* 0x100e48d44 */
    goto *(v8_8d44);  /* unresolved indirect jump */  /* 0x100e48d50 */
    goto L_100e4a538;  /* 0x100e48d64 */
L_100e48d68:;
    uint64_t t_8d68 = sub_100e4b1bc(*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc), *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc), *(uint64_t *)(frame + 0xc), x0, a4, a5);  /* 0x100e48d68 */
    *(uint64_t *)(frame + 0xd60) = t_8d68;  /* 0x100e48d74 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xc80)) + t_8d68));  /* unresolved indirect jump */  /* 0x100e48d84 */
    *(uint64_t *)(frame + 0xd50) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc);  /* 0x100e48dac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xc70)) + 0x8));  /* unresolved indirect jump */  /* 0x100e48dbc */
    uint64_t v12_8e10 = (*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) + 0x1020f8000)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc));  /* 0x100e48e10 */
    /* 0x100e48e18: ccmp x14, x25, #0, lo */
    *(uint64_t *)(frame + 0xd40) = 0x0;  /* 0x100e48e20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xc60)) + 0x0));  /* unresolved indirect jump */  /* 0x100e48e30 */
    *(uint64_t *)(frame + 0xd30) = (v12_8e10 < x27 ? 1 : 0);  /* 0x100e48e34 */
    uint64_t v8_8e3c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xc50)) + (v12_8e10 < x27 ? 1 : 0));  /* 0x100e48e3c */
    goto *(v8_8e3c);  /* unresolved indirect jump */  /* 0x100e48e44 */
    *(uint64_t *)(frame + 0xd20) = ((0x149a0000 & ~ 0x50cb41fa76e16a14) | (0x50cb41fa76e16a14 & ~ 0x149a0000) + 0x18c70000 < 0xa80b0000 ? 1 : 0);  /* 0x100e48e9c */
    uint64_t v8_8ea4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xc40)) + ((0x149a0000 & ~ 0x50cb41fa76e16a14) | (0x50cb41fa76e16a14 & ~ 0x149a0000) + 0x18c70000 < 0xa80b0000 ? 1 : 0));  /* 0x100e48ea4 */
    goto *(v8_8ea4);  /* unresolved indirect jump */  /* 0x100e48eb0 */
    uint64_t t_8eb8 = sub_1013e7380(x27, *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc), *(uint64_t *)(frame + 0xc), x0, a4, a5);  /* 0x100e48eb8 */
    uint64_t v8_8f00 = (0x58290000 & ~ (0x3514420 & ~ (0x23714426 & ~ 0x9b535630)) ^ 0x72220000 * 0xae960000) | (0x3514420 & ~ (0x23714426 & ~ 0x9b535630)) ^ 0x72220000 * 0xae960000 & ~ 0x58290000;  /* 0x100e48f00 */
    uint64_t t_8f18 = sub_1013e7380(x27, *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc), *(uint64_t *)(frame + 0xc), x0, a4, a5);  /* 0x100e48f18 */
    *(uint64_t *)(frame + 0xd10) = (v8_8f00 == 0xc33b0000 ? 1 : 0);  /* 0x100e48f1c */
    uint64_t v9_8f24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xc30)) + (v8_8f00 == 0xc33b0000 ? 1 : 0));  /* 0x100e48f24 */
    goto *(v9_8f24);  /* unresolved indirect jump */  /* 0x100e48f2c */
    *(uint64_t *)(frame + 0xd00) = t_8f18;  /* 0x100e48f38 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xc20)) + t_8f18));  /* unresolved indirect jump */  /* 0x100e48f4c */
    *(uint64_t *)(frame + 0x570) = 0x1;  /* 0x100e48f90 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x490)) + 0x1));  /* unresolved indirect jump */  /* 0x100e48fa0 */
    *(uint64_t *)(frame + 0x560) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc);  /* 0x100e48fa8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x480)) + 0x8));  /* unresolved indirect jump */  /* 0x100e48fb8 */
    *(uint64_t *)(frame + 0x550) = ((x24 + 0x1) == (0x96840000 & ~ 0xdf660000) ? 1 : 0);  /* 0x100e48fc4 */
    uint64_t v8_8fcc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x470)) + ((x24 + 0x1) == (0x96840000 & ~ 0xdf660000) ? 1 : 0));  /* 0x100e48fcc */
    goto *(v8_8fcc);  /* unresolved indirect jump */  /* 0x100e48fd4 */
    *(uint64_t *)(frame + 0x540) = 0;  /* 0x100e48fe4 */
    *(uint64_t *)(frame + 0x530) = ((0x5313af0a & ~ 0xd9ddaf0a) < 0x226b0000 ? 1 : 0);  /* 0x100e49028 */
    uint64_t v14_9030 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x450)) + ((0x5313af0a & ~ 0xd9ddaf0a) < 0x226b0000 ? 1 : 0));  /* 0x100e49030 */
    goto *(v14_9030);  /* unresolved indirect jump */  /* 0x100e49038 */
    uint64_t t_9050 = sub_100e6c504(*(uint64_t *)(frame + 0x4), x27, *(uint64_t *)(frame + 0x2c), a1, a4, a5);  /* 0x100e49050 */
    *(uint64_t *)(frame + 0x520) = t_9050;  /* 0x100e49054 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x440)) + t_9050));  /* unresolved indirect jump */  /* 0x100e49068 */
    *(uint64_t *)(frame + 0x430) = 0x1;  /* 0x100e490b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x350)) + 0x1));  /* unresolved indirect jump */  /* 0x100e490c0 */
    *(uint64_t *)(frame + 0xe40) = (0x6cf20000 == x28 ? 1 : 0);  /* 0x100e490cc */
    uint64_t v8_90d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xd60)) + (0x6cf20000 == x28 ? 1 : 0));  /* 0x100e490d4 */
    goto *(v8_90d4);  /* unresolved indirect jump */  /* 0x100e490dc */
    uint64_t v8_912c = (0xb3160000 | ~ (0xc4306325 | ~ 0x65c36839) & ~ 0x44006021) madd (0xb3160000 & ~ (0xc4306325 | ~ 0x65c36839) & ~ 0x44006021);  /* 0x100e4912c */
    *(uint64_t *)(frame + 0xe30) = ((v8_912c & 0xf8db0000) & 0x7f90000 + (v8_912c & 0xf8db0000) | 0x7f90000 > 0x22cc0000 ? 1 : 0);  /* 0x100e49160 */
    uint64_t v8_9168 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xd50)) + ((v8_912c & 0xf8db0000) & 0x7f90000 + (v8_912c & 0xf8db0000) | 0x7f90000 > 0x22cc0000 ? 1 : 0));  /* 0x100e49168 */
    goto *(v8_9168);  /* unresolved indirect jump */  /* 0x100e49174 */
    uint64_t t_917c = sub_1013e7380(*(uint64_t *)(0x102082000 + 0x250), x27, *(uint64_t *)(frame + 0x2c), a1, a4, a5);  /* 0x100e4917c */
    /* 0x100e491b4: umull x9, w8, w9 */
    uint64_t v8_91bc = (0xfc5f75c / 0x16ac3106) + 0xfb630000 - (0xfb630000 & (0xfc5f75c / 0x16ac3106)) ^ 0xdf7e0000 - (0x203c0000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)));  /* 0x100e491bc */
    uint64_t t_91d8 = sub_1013e7380(*(uint64_t *)(0x102082000 + 0x250), x27, *(uint64_t *)(frame + 0x2c), a1, a4, a5);  /* 0x100e491d8 */
    *(uint64_t *)(frame + 0xe20) = (0xbf240000 > (0x203c0000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + v8_91bc ? 1 : 0);  /* 0x100e491dc */
    uint64_t v8_91e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xd40)) + (0xbf240000 > (0x203c0000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + v8_91bc ? 1 : 0));  /* 0x100e491e4 */
    goto *(v8_91e4);  /* unresolved indirect jump */  /* 0x100e491ec */
    *(uint64_t *)(frame + 0xe10) = t_91d8;  /* 0x100e491f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xd30)) + t_91d8));  /* unresolved indirect jump */  /* 0x100e49200 */
    uint64_t v8_922c = (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) + 0xf974288a) + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc));  /* 0x100e4922c */
    uint64_t v8_9258 = (v8_922c + 0x64800000) - (v8_922c & 0x64800000) & ~ 0x1a800000 << (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) - (v8_922c + 0x64800000) - (v8_922c & 0x64800000) ^ 0x1a800000;  /* 0x100e49258 */
    *(uint64_t *)(frame + 0xdd0) = (v8_9258 == 0xeeed0000 ? 1 : 0);  /* 0x100e4926c */
    uint64_t v8_9274 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xcf0)) + (v8_9258 == 0xeeed0000 ? 1 : 0));  /* 0x100e49274 */
    goto *(v8_9274);  /* unresolved indirect jump */  /* 0x100e4927c */
    *(uint64_t *)(frame + 0xe00) = 0x0;  /* 0x100e492c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xd20)) + 0x0));  /* unresolved indirect jump */  /* 0x100e492d8 */
    uint64_t v17_92f0 = ((*(uint32_t *)((0x87980000 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x34)) == (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) ? 1 : 0);  /* 0x100e492f0 */
    *(uint64_t *)(frame + 0x790) = v17_92f0;  /* 0x100e492f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6b0)) + v17_92f0));  /* unresolved indirect jump */  /* 0x100e49308 */
    /* 0x100e49334: umull x17, w17, w1 */
    *(uint64_t *)(frame + 0x780) = ((0x44064043 | ~ 0x401e0000) >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) | 0x540d0000 != 0xb670000 ? 1 : 0);  /* 0x100e49358 */
    uint64_t v1_9360 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6a0)) + ((0x44064043 | ~ 0x401e0000) >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) | 0x540d0000 != 0xb670000 ? 1 : 0));  /* 0x100e49360 */
    goto *(v1_9360);  /* unresolved indirect jump */  /* 0x100e49368 */
    uint64_t v1_9394 = (0xbba20000 & ~ (0x658aa275 | ~ 0xa4d6ae9) & ~ (0x658aa275 & ~ 0xa4d6ae9)) & ~ (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xd20));  /* 0x100e49394 */
    uint64_t v2_9398 = (0xbba20000 & ~ (0x658aa275 | ~ 0xa4d6ae9) & ~ (0x658aa275 & ~ 0xa4d6ae9)) | ~ (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xd20));  /* 0x100e49398 */
    uint64_t v2_93a4 = (0xbba20000 & ~ (0x658aa275 | ~ 0xa4d6ae9) & ~ (0x658aa275 & ~ 0xa4d6ae9)) & (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xd20));  /* 0x100e493a4 */
    uint64_t v17_93a8 = (0xbba20000 & ~ (0x658aa275 | ~ 0xa4d6ae9) & ~ (0x658aa275 & ~ 0xa4d6ae9)) | (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xd20));  /* 0x100e493a8 */
    *(uint64_t *)(frame + 0x770) = ((v14_9030 + (v17_93a8 madd v2_93a4)) < 0xd7ae0000 ? 1 : 0);  /* 0x100e493c4 */
    uint64_t v1_93cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x690)) + ((v14_9030 + (v17_93a8 madd v2_93a4)) < 0xd7ae0000 ? 1 : 0));  /* 0x100e493cc */
    goto *(v1_93cc);  /* unresolved indirect jump */  /* 0x100e493d4 */
    uint64_t v17_93dc = ((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x770)) == (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) ? 1 : 0);  /* 0x100e493dc */
    *(uint64_t *)(frame + 0x760) = v17_93dc;  /* 0x100e493e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x680)) + v17_93dc));  /* unresolved indirect jump */  /* 0x100e493f4 */
    uint64_t v1_9400 = (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x770)) madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc));  /* 0x100e49400 */
    uint64_t v17_9410 = ((*(uint64_t *)((0x87980000 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70)) == (*(uint64_t *)(v1_9400 + 0x70)) ? 1 : 0);  /* 0x100e49410 */
    *(uint64_t *)(frame + 0x750) = v17_9410;  /* 0x100e49414 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x670)) + v17_9410));  /* unresolved indirect jump */  /* 0x100e49424 */
    /* 0x100e49454: umull x17, w17, w2 */
    uint64_t v17_9468 = ((0x524a1600 | ~ 0x98390000) & ~ (0x524a1600 & ~ 0x98390000) >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) > 0x56920000 ? 1 : 0);  /* 0x100e49468 */
    *(uint64_t *)(frame + 0x740) = v17_9468;  /* 0x100e4946c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x660)) + v17_9468));  /* unresolved indirect jump */  /* 0x100e4947c */
    *(uint64_t *)(frame + 0x6f0) = ((*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) + 0x87980000) == (x24 + 0x1) ? 1 : 0);  /* 0x100e4948c */
    uint64_t v0_9494 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x610)) + ((*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) + 0x87980000) == (x24 + 0x1) ? 1 : 0));  /* 0x100e49494 */
    goto *(v0_9494);  /* unresolved indirect jump */  /* 0x100e494a0 */
L_100e494a4:;
    uint64_t v2_94cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xd20)) + 0x0) - 0xfc3606c7 - 0x8cf30000;  /* 0x100e494cc */
    uint64_t v17_94d8 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xd20)) + 0x0) - 0xfc3606c7) + 0x730c0000;  /* 0x100e494d8 */
    uint64_t v17_94ec = (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x450)) & v17_94d8 | (v2_94cc & ~ (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x450)));  /* 0x100e494ec */
    uint64_t v2_94f0 = (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x450)) & ~ 0x226b0000 | (0x226b0000 & ~ (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x450)));  /* 0x100e494f0 */
    *(uint64_t *)(frame + 0x730) = ((v17_94ec ^ v2_94f0) < 0x63990000 ? 1 : 0);  /* 0x100e49510 */
    uint64_t v4_9518 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x650)) + ((v17_94ec ^ v2_94f0) < 0x63990000 ? 1 : 0));  /* 0x100e49518 */
    goto *(v4_9518);  /* unresolved indirect jump */  /* 0x100e49520 */
    *(uint64_t *)(frame + 0x720) = ((*(uint32_t *)(v0_9494 + 0x80)) == (*(uint32_t *)(v1_9400 + 0x80)) ? 1 : 0);  /* 0x100e4952c */
    uint64_t v2_9534 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x640)) + ((*(uint32_t *)(v0_9494 + 0x80)) == (*(uint32_t *)(v1_9400 + 0x80)) ? 1 : 0));  /* 0x100e49534 */
    goto *(v2_9534);  /* unresolved indirect jump */  /* 0x100e4953c */
    *(uint64_t *)(frame + 0x710) = ((*(uint64_t *)(v0_9494 + 0x78)) == (*(uint64_t *)(v1_9400 + 0x78)) ? 1 : 0);  /* 0x100e49550 */
    uint64_t v2_9558 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x630)) + ((*(uint64_t *)(v0_9494 + 0x78)) == (*(uint64_t *)(v1_9400 + 0x78)) ? 1 : 0));  /* 0x100e49558 */
    goto *(v2_9558);  /* unresolved indirect jump */  /* 0x100e49560 */
    uint64_t v16_9568 = ((*(uint64_t *)(v0_9494 + 0x78)) > (*(uint64_t *)(v1_9400 + 0x78)) ? 0x87980000 : *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) + 0x87980000);  /* 0x100e49568 */
    uint64_t v8_956c = (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) + 0x87980000) + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc));  /* 0x100e4956c */
    *(uint64_t *)(frame + 0x6f0) = (v8_956c == (x24 + 0x1) ? 1 : 0);  /* 0x100e49578 */
    uint64_t v0_9580 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x610)) + (v8_956c == (x24 + 0x1) ? 1 : 0));  /* 0x100e49580 */
    goto *(v0_9580);  /* unresolved indirect jump */  /* 0x100e4958c */
    goto L_100e494a4;  /* 0x100e49590 */
L_100e49594:;
    /* 0x100e495c4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x6e0) = ((0xdec75f39 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) == 0x7d770000 ? 1 : 0);  /* 0x100e495dc */
    uint64_t v9_95e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x600)) + ((0xdec75f39 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) == 0x7d770000 ? 1 : 0));  /* 0x100e495e4 */
    goto *(v9_95e4);  /* unresolved indirect jump */  /* 0x100e495ec */
    uint64_t v9_9628 = (0xd68b7721 / 0xe83aed3a) + 0x4e6a0000 | 0x399a0000 & ~ (0xd68b7721 / 0xe83aed3a) + 0x4e6a0000 & ~ 0x399a0000 * 0x16db0000;  /* 0x100e49628 */
    *(uint64_t *)(frame + 0x6d0) = (v9_9628 == 0x26fe0000 ? 1 : 0);  /* 0x100e4963c */
    uint64_t v9_9644 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x5f0)) + (v9_9628 == 0x26fe0000 ? 1 : 0));  /* 0x100e49644 */
    goto *(v9_9644);  /* unresolved indirect jump */  /* 0x100e4964c */
    *(uint64_t *)(frame + 0x6c0) = (v16_9568 == (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) ? 1 : 0);  /* 0x100e49658 */
    uint64_t v8_9660 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x5e0)) + (v16_9568 == (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) ? 1 : 0));  /* 0x100e49660 */
    goto *(v8_9660);  /* unresolved indirect jump */  /* 0x100e49668 */
    uint64_t v17_971c = 0x40cd0000 & ~ (0x54826dc5 / 0xe496a40a) & 0x544f0000 | ~ 0x4ac50000 & ~ (0x54826dc5 / 0xe496a40a) & 0x544f0000 & ~ 0x4ac50000;  /* 0x100e4971c */
    *(uint64_t *)(frame + 0x6b0) = (v17_971c < 0x15a50000 ? 1 : 0);  /* 0x100e49730 */
    uint64_t v3_9738 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x5d0)) + (v17_971c < 0x15a50000 ? 1 : 0));  /* 0x100e49738 */
    goto *(v3_9738);  /* unresolved indirect jump */  /* 0x100e49744 */
    *(uint64_t *)(frame + 0x6a0) = ((0xde9e80a0 & ~ 0xc3cd80a0) & 0x9eec0000 > 0x40990000 ? 1 : 0);  /* 0x100e49794 */
    goto *(0x58290000);  /* unresolved indirect jump */  /* 0x100e497a8 */
    uint64_t v17_97b4 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) + 0x70);  /* 0x100e497b4 */
    *(uint64_t *)(frame + 0x680) = (v17_97b4 == (*(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70)) ? 1 : 0);  /* 0x100e497c0 */
    uint64_t v7_97c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x5a0)) + (v17_97b4 == (*(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70)) ? 1 : 0));  /* 0x100e497c8 */
    goto *(v7_97c8);  /* unresolved indirect jump */  /* 0x100e497d4 */
    *(uint64_t *)(frame + 0x670) = 0x1;  /* 0x100e49818 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x590)) + 0x1));  /* unresolved indirect jump */  /* 0x100e49828 */
    /* 0x100e49840: eon w17, w17, w7 */
    uint64_t v17_9864 = (0x2ef80000 & ~ 0xe2bd05a0) | (0xe2bd05a0 & ~ 0x2ef80000) ^ (0x2ef80000 & ~ 0x4aea0000) | (0x4aea0000 & ~ 0x2ef80000) | ~ (0x60be2712 | ~ 0x4aea0000);  /* 0x100e49864 */
    uint64_t v7_9890 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) + 0x80);  /* 0x100e49890 */
    *(uint64_t *)(frame + 0x660) = ((v17_9864 ^ 0x5da40000) + 0xc5d0000 - (0xc5d0000 & (v17_9864 ^ 0x5da40000)) > 0x43680000 ? 1 : 0);  /* 0x100e49898 */
    goto *(0x2ef80000 & ~ 0x4aea0000);  /* unresolved indirect jump */  /* 0x100e498a8 */
    *(uint64_t *)(frame + 0x650) = (v7_9890 == (*(uint32_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x80)) ? 1 : 0);  /* 0x100e498b4 */
    uint64_t v7_98bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x570)) + (v7_9890 == (*(uint32_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x80)) ? 1 : 0));  /* 0x100e498bc */
    goto *(v7_98bc);  /* unresolved indirect jump */  /* 0x100e498c8 */
    uint64_t v7_98cc = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) + 0x78);  /* 0x100e498cc */
    *(uint64_t *)(frame + 0x640) = (v7_98cc < (*(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x78)) ? 1 : 0);  /* 0x100e498e8 */
    goto *(*(uint32_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x80));  /* unresolved indirect jump */  /* 0x100e498fc */
    *(uint64_t *)(frame + 0x630) = 0x0;  /* 0x100e49954 */
    goto *(0x4aea0000 & ~ 0x2ef80000);  /* unresolved indirect jump */  /* 0x100e4996c */
    *(uint64_t *)(frame + 0x620) = ((0x38f62512 / 0xb6d45a31) + 0x73a70000 & 0xece80000 > 0x182a0000 ? 1 : 0);  /* 0x100e499ac */
    goto *(*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) + 0x1020f8000);  /* unresolved indirect jump */  /* 0x100e499bc */
    *(uint64_t *)(frame + 0x620) = ((0x38f62512 / 0xb6d45a31) + 0x73a70000 & 0xece80000 > 0x182a0000 ? 1 : 0);  /* 0x100e499fc */
    goto *(*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) + 0x1020f8000);  /* unresolved indirect jump */  /* 0x100e49a0c */
    *(uint64_t *)(frame + 0x610) = ((0x38f62512 / 0xb6d45a31) + 0x73a70000 & 0xece80000 > 0x182a0000 ? 1 : 0);  /* 0x100e49a18 */
    goto *(0x101e01000);  /* unresolved indirect jump */  /* 0x100e49a30 */
    /* 0x100e49a60: umull x17, w17, w22 */
    uint64_t v17_9a64 = (0xe8ee0000 & ~ 0xadc590956f74df3c - 0xe8ee0000 + 0xadc59095879adf3c) >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc));  /* 0x100e49a64 */
    *(uint64_t *)(frame + 0x600) = ((v17_9a64 + (v17_9a64 ^ 0xb020000)) - (v17_9a64 & ~ 0xb020000) > 0xacc80000 ? 1 : 0);  /* 0x100e49a88 */
    goto *(0xacc80000);  /* unresolved indirect jump */  /* 0x100e49a98 */
L_100e49a9c:;
    uint64_t v22_9ad4 = (0x154ffcccb477f89a | ~ 0x60530000) & ~ 0x20530000 | ~ 0xc5910000 * (0x154ffcccb477f89a | ~ 0x60530000) & ~ 0x20530000 & ~ 0xc5910000;  /* 0x100e49ad4 */
    uint64_t v17_9ae0 = (0xc5910000 | ~ (0x154ffcccb477f89a | ~ 0x60530000) & ~ 0x20530000) madd (0xc5910000 & ~ (0x154ffcccb477f89a | ~ 0x60530000) & ~ 0x20530000);  /* 0x100e49ae0 */
    *(uint64_t *)(frame + 0x5f0) = (v17_9ae0 > 0x92b50000 ? 1 : 0);  /* 0x100e49b04 */
    goto *(v7_98cc - 0x92b50000);  /* unresolved indirect jump */  /* 0x100e49b14 */
    goto L_100e49a9c;  /* 0x100e49b18 */
L_100e49b1c:;
    uint64_t v17_9b50 = (0xbad4d4f2 & ~ 0x7cbcabb9 - 0xbad4d4f2 + 0xc6687f4b) ^ 0xc3050000 + 0x3a600000 - (0xbad4d4f2 & ~ 0x7cbcabb9 - 0xbad4d4f2 + 0xc6687f4b) ^ 0xc3050000 & 0x3a600000;  /* 0x100e49b50 */
    *(uint64_t *)(frame + 0x5d0) = ((v17_9b50 * 0xe4ac0000) > 0xb5a60000 ? 1 : 0);  /* 0x100e49b70 */
    uint64_t v5_9b78 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x4f0)) + ((v17_9b50 * 0xe4ac0000) > 0xb5a60000 ? 1 : 0));  /* 0x100e49b78 */
    goto *(v5_9b78);  /* unresolved indirect jump */  /* 0x100e49b80 */
    /* 0x100e49bac: umull x17, w17, w5 */
    uint64_t v17_9bcc = ((0xacc1fac9 / 0xa68db39f) + 0xa9070000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) + 0x65f00000 < 0xbcda0000 ? 1 : 0);  /* 0x100e49bcc */
    *(uint64_t *)(frame + 0x5c0) = v17_9bcc;  /* 0x100e49bd0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x4e0)) + v17_9bcc));  /* unresolved indirect jump */  /* 0x100e49be0 */
    uint64_t v17_9bec = ((*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) == (x24 + 0x1) ? 1 : 0);  /* 0x100e49bec */
    *(uint64_t *)(frame + 0x5b0) = v17_9bec;  /* 0x100e49bf0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x4d0)) + v17_9bec));  /* unresolved indirect jump */  /* 0x100e49c08 */
    uint64_t v22_9c14 = ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568) madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc));  /* 0x100e49c14 */
    uint64_t t_9c28 = sub_100e6c504(*(uint64_t *)(frame + 0x4), v22_9c14, *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e49c28 */
    /* 0x100e49c64: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x5a0) = ((0xffffffff6d7fd59a >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) ^ 0x2e2c0000 > 0xb7770000 ? 1 : 0);  /* 0x100e49c88 */
    /* 0x100e49cc4: umull x15, w15, w12 */
    uint64_t v15_9cdc = ((0x8cdd0000 | ~ (0x8c09e14b >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) | ~ 0xb6300000) == 0xae980000 ? 1 : 0);  /* 0x100e49cdc */
    *(uint64_t *)(frame + 0x590) = v15_9cdc;  /* 0x100e49ce0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x4b0)) + v15_9cdc));  /* unresolved indirect jump */  /* 0x100e49cf0 */
    *(uint64_t *)(frame + 0x580) = t_9c28;  /* 0x100e49cf4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x4a0)) + t_9c28));  /* unresolved indirect jump */  /* 0x100e49d04 */
    goto L_100e4a388;  /* 0x100e49d08 */
L_100e49d0c:;
    uint64_t v10_9d64 = (0x4520000 & ~ (0x2c2b475f & ~ 0x28214757) - 0xb30a0000) | (0x2c2b475f & ~ 0x28214757) - 0xb30a0000 & ~ 0x4520000 ^ 0x12800000;  /* 0x100e49d64 */
    *(uint64_t *)(frame + 0xbf0) = ((v10_9d64 | ~ (0x2c2b475f & ~ 0x28214757) - 0xb30a0000 | ~ 0x3f830000) & 0x12880000 == 0x95050000 ? 1 : 0);  /* 0x100e49d94 */
    uint64_t v10_9d9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xb10)) + ((v10_9d64 | ~ (0x2c2b475f & ~ 0x28214757) - 0xb30a0000 | ~ 0x3f830000) & 0x12880000 == 0x95050000 ? 1 : 0));  /* 0x100e49d9c */
    goto *(v10_9d9c);  /* unresolved indirect jump */  /* 0x100e49da4 */
    uint64_t t_9da8 = sub_100e4b1bc(t_9c28, v22_9c14, *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e49da8 */
    uint64_t v8_9dc0 = (v22_9c14 == (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) ? 0 : (v16_9568 <= (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) ? 0 : t_9da8));  /* 0x100e49dc0 */
    *(uint64_t *)(frame + 0xf00) = v8_9dc0;  /* 0x100e49dc4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xe20)) + v8_9dc0));  /* unresolved indirect jump */  /* 0x100e49dd4 */
    uint64_t v12_9e34 = (0x3f8c8cc2 / 0x5221481f) * 0x99700000 ^ 0x18c10000 + 0x46920000 - (0x3f8c8cc2 / 0x5221481f) * 0x99700000 ^ 0x18c10000 & 0x46920000;  /* 0x100e49e34 */
    *(uint64_t *)(frame + 0xef0) = (v12_9e34 != 0x3d490000 ? 1 : 0);  /* 0x100e49e48 */
    uint64_t v12_9e50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xe10)) + (v12_9e34 != 0x3d490000 ? 1 : 0));  /* 0x100e49e50 */
    goto *(v12_9e50);  /* unresolved indirect jump */  /* 0x100e49e58 */
    *(uint64_t *)(frame + 0xd70) = (0x182a0000 == (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) ? 1 : 0);  /* 0x100e49e68 */
    uint64_t v8_9e70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xc90)) + (0x182a0000 == (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) ? 1 : 0));  /* 0x100e49e70 */
    goto *(v8_9e70);  /* unresolved indirect jump */  /* 0x100e49e78 */
    uint64_t v8_9ebc = (0xe4d1c44a & ~ 0xb6034813) | (0xb6034813 & ~ 0xe4d1c44a) | ~ 0xfe730000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc));  /* 0x100e49ebc */
    /* 0x100e49ec8: umull x8, w8, w9 */
    uint64_t v9_9ed0 = (v8_9ebc >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) & (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc));  /* 0x100e49ed0 */
    *(uint64_t *)(frame + 0xec0) = ((v8_9ebc >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x85e0000 - v9_9ed0 > 0xfcc20000 ? 1 : 0);  /* 0x100e49ef4 */
    uint64_t v8_9efc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xde0)) + ((v8_9ebc >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x85e0000 - v9_9ed0 > 0xfcc20000 ? 1 : 0));  /* 0x100e49efc */
    goto *(v8_9efc);  /* unresolved indirect jump */  /* 0x100e49f04 */
    uint64_t t_9f0c = sub_100e45988(v16_9568, v22_9c14, *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e49f0c */
    uint64_t t_9f14 = sub_100e460a4(t_9f0c, v22_9c14, *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e49f14 */
    uint64_t t_9f1c = sub_1013e7380(t_9f0c, v22_9c14, *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e49f1c */
    /* 0x100e49f6c: umull x8, w8, w9 */
    uint64_t t_9f88 = sub_100e45988(v16_9568, v22_9c14, *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e49f88 */
    uint64_t t_9f90 = sub_100e460a4(t_9f88, v22_9c14, *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e49f90 */
    uint64_t t_9f9c = sub_1013e7380(t_9f88, v22_9c14, *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e49f9c */
    *(uint64_t *)(frame + 0xeb0) = ((0x74d73d5c00000000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) == 0xc5ff0000 ? 1 : 0);  /* 0x100e49fa0 */
    uint64_t v9_9fa8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xdd0)) + ((0x74d73d5c00000000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) == 0xc5ff0000 ? 1 : 0));  /* 0x100e49fa8 */
    goto *(v9_9fa8);  /* unresolved indirect jump */  /* 0x100e49fb0 */
    *(uint64_t *)(frame + 0xea0) = t_9f9c;  /* 0x100e49fbc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xdc0)) + t_9f9c));  /* unresolved indirect jump */  /* 0x100e49fcc */
    *(uint64_t *)(frame + 0xe90) = 0x1;  /* 0x100e4a070 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xdb0)) + 0x1));  /* unresolved indirect jump */  /* 0x100e4a080 */
    uint64_t t_a088 = sub_1013e7380(t_9f90, v22_9c14, *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e4a088 */
    uint64_t v8_a0c8 = (0x7bd90000 & ~ (0x61e84000 & ~ 0x7f060000) - (0x7f060000 & ~ 0x61e84000) * 0x4c1d0000) | (0x61e84000 & ~ 0x7f060000) - (0x7f060000 & ~ 0x61e84000) * 0x4c1d0000 & ~ 0x7bd90000;  /* 0x100e4a0c8 */
    uint64_t t_a0e8 = sub_1013e7380(t_9f90, v22_9c14, *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e4a0e8 */
    *(uint64_t *)(frame + 0xe80) = ((v8_a0c8 ^ (0x7bd90000 & ~ 0xdb9d0000) | (0xdb9d0000 & ~ 0x7bd90000)) == 0xc1c60000 ? 1 : 0);  /* 0x100e4a0ec */
    uint64_t v9_a0f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xda0)) + ((v8_a0c8 ^ (0x7bd90000 & ~ 0xdb9d0000) | (0xdb9d0000 & ~ 0x7bd90000)) == 0xc1c60000 ? 1 : 0));  /* 0x100e4a0f4 */
    goto *(v9_a0f4);  /* unresolved indirect jump */  /* 0x100e4a0fc */
    *(uint64_t *)(frame + 0xe70) = t_a0e8;  /* 0x100e4a108 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xd90)) + t_a0e8));  /* unresolved indirect jump */  /* 0x100e4a118 */
    uint64_t v8_a188 = ((0xb4310000 & ~ 0x100cf58a0) | (0x100cf58a0 & ~ 0xb4310000) ^ 0x1d840000 | ~ (0x100cf58a0 | ~ 0xabbd0000) & 0x3de60000 < 0xaf920000 ? 1 : 0);  /* 0x100e4a188 */
    *(uint64_t *)(frame + 0xe60) = v8_a188;  /* 0x100e4a18c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xd80)) + v8_a188));  /* unresolved indirect jump */  /* 0x100e4a19c */
    *(uint64_t *)(frame + 0xe50) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc);  /* 0x100e4a1ac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xd70)) + 0x8));  /* unresolved indirect jump */  /* 0x100e4a1bc */
L_100e4a1c0:;
    *(uint64_t *)(frame + 0x4d0) = ((0xda2e0000 | ~ 0xedbfbcff) & ~ (0x25900000 | ~ 0xedbfbcff) & ~ 0x48690000 - 0x9d150000 < 0x16170000 ? 1 : 0);  /* 0x100e4a238 */
    uint64_t v11_a240 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x3f0)) + ((0xda2e0000 | ~ 0xedbfbcff) & ~ (0x25900000 | ~ 0xedbfbcff) & ~ 0x48690000 - 0x9d150000 < 0x16170000 ? 1 : 0));  /* 0x100e4a240 */
    goto *(v11_a240);  /* unresolved indirect jump */  /* 0x100e4a248 */
    uint64_t v11_a29c = (0x280000 | (0xb7550201 & ~ 0xa73c0000)) ^ (0xa73c0000 & ~ 0xc9cf0000) | (0xc9cf0000 & ~ 0xa73c0000) & 0x7b870000 + (0x280000 | (0xb7550201 & ~ 0xa73c0000)) ^ (0xa73c0000 & ~ 0xc9cf0000) | (0xc9cf0000 & ~ 0xa73c0000) | 0x7b870000;  /* 0x100e4a29c */
    *(uint64_t *)(frame + 0x4c0) = (v11_a29c != 0x30f10000 ? 1 : 0);  /* 0x100e4a2b0 */
    uint64_t v11_a2b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x3e0)) + (v11_a29c != 0x30f10000 ? 1 : 0));  /* 0x100e4a2b8 */
    goto *(v11_a2b8);  /* unresolved indirect jump */  /* 0x100e4a2c0 */
    *(uint64_t *)(frame + 0x4b0) = (v22_9c14 == (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) ? 1 : 0);  /* 0x100e4a2d0 */
    uint64_t v8_a2d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x3d0)) + (v22_9c14 == (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) ? 1 : 0));  /* 0x100e4a2d8 */
    goto *(v8_a2d8);  /* unresolved indirect jump */  /* 0x100e4a2e0 */
    /* 0x100e4a300: umull x9, w8, w9 */
    uint64_t v8_a30c = (0x3a3b0000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + (0xd479bb67 / 0xa1826aaf) - (0x3a3b0000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)));  /* 0x100e4a30c */
    /* 0x100e4a318: bfxil w9, w8, #0x1f, #1 */
    /* 0x100e4a324: umull x8, w9, w8 */
    *(uint64_t *)(frame + 0x4a0) = ((0x308f0000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) != 0x5b890000 ? 1 : 0);  /* 0x100e4a33c */
    uint64_t v8_a348 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x3c0)) + ((0x308f0000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) != 0x5b890000 ? 1 : 0));  /* 0x100e4a348 */
    goto *(v8_a348);  /* unresolved indirect jump */  /* 0x100e4a350 */
    uint64_t t_a358 = (uint64_t)_objc_begin_catch(v16_9568, v22_9c14, *(uint64_t *)(frame + 0x2c));  /* 0x100e4a358 */
    uint64_t t_a35c = (uint64_t)_objc_end_catch(t_a358, v22_9c14, *(uint64_t *)(frame + 0x2c));  /* 0x100e4a35c */
    _objc_begin_catch(v16_9568, v22_9c14, *(uint64_t *)(frame + 0x2c));  /* 0x100e4a364 */
    _objc_end_catch(0, v22_9c14, *(uint64_t *)(frame + 0x2c));  /* 0x100e4a368 */
    *(uint64_t *)(frame + 0x490) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc);  /* 0x100e4a370 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x3b0)) + 0x8));  /* unresolved indirect jump */  /* 0x100e4a380 */
L_100e4a384:;
L_100e4a388:;
L_100e4a38c:;
    *(uint64_t *)(frame + 0x500) = ((0x7fbdf8ef & ~ 0x7cbd88ef) * 0xa7a30000 | 0x36400000 + 0x14bd0000 < 0xe56c0000 ? 1 : 0);  /* 0x100e4a3e4 */
    *(uint64_t *)(frame + 0x4f0) = 0x0;  /* 0x100e4a3f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x410)) + 0x0));  /* unresolved indirect jump */  /* 0x100e4a408 */
    *(uint64_t *)(frame + 0xdb0) = 0;  /* 0x100e4a414 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xcd0)) + 0));  /* unresolved indirect jump */  /* 0x100e4a428 */
    *(uint64_t *)(frame + 0x3d0) = ((0x7dcddd63 / 0x6a652f02) + 0x1bc2c0000 - 0x4c660000 - 0xf66a0000 == 0x68290000 ? 1 : 0);  /* 0x100e4a48c */
    uint64_t v14_a4dc = ((0xa64e464d / 0x5b2d59a3) | 0xf53e0000 | 0x4b830000 madd (0xa64e464d / 0x5b2d59a3) | 0xf53e0000 & 0x4b830000 ^ 0x7700000 > 0x3b620000 ? 1 : 0);  /* 0x100e4a4dc */
    *(uint64_t *)(frame + 0x3c0) = v14_a4dc;  /* 0x100e4a4e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x2e0)) + v14_a4dc));  /* unresolved indirect jump */  /* 0x100e4a4f0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100e4a52c;  /* 0x100e4a508 */
L_100e4a50c:;
    return *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc);  /* 0x100e4a528 */
L_100e4a52c:;
    ___stack_chk_fail(*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc), v22_9c14, *(uint64_t *)(frame + 0x2c));  /* 0x100e4a52c */
    goto L_100e4a384;  /* 0x100e4a530 */
L_100e4a534:;
L_100e4a538:;
    *(uint64_t *)(frame + 0xd90) = 0x1;  /* 0x100e4a598 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xcb0)) + 0x1));  /* unresolved indirect jump */  /* 0x100e4a5a8 */
    /* 0x100e4a5f8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xd80) = ((0x7f979f5f7b7ff49e >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) > 0x51a30000 ? 1 : 0);  /* 0x100e4a610 */
    uint64_t v8_a618 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xca0)) + ((0x7f979f5f7b7ff49e >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) > 0x51a30000 ? 1 : 0));  /* 0x100e4a618 */
    goto *(v8_a618);  /* unresolved indirect jump */  /* 0x100e4a620 */
    /* 0x100e4a658: ccmp x24, #0, #4, eq */
    *(uint64_t *)(frame + 0x7c0) = 0x1;  /* 0x100e4a660 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6e0)) + 0x1));  /* unresolved indirect jump */  /* 0x100e4a670 */
    *(uint64_t *)(frame + 0x7b0) = (0 == ((v8_a0c8 ^ (0x7bd90000 & ~ 0xdb9d0000) | (0xdb9d0000 & ~ 0x7bd90000)) == 0xc1c60000 ? 1 : 0) ? 1 : 0);  /* 0x100e4a6b0 */
    uint64_t v0_a6b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6d0)) + (0 == ((v8_a0c8 ^ (0x7bd90000 & ~ 0xdb9d0000) | (0xdb9d0000 & ~ 0x7bd90000)) == 0xc1c60000 ? 1 : 0) ? 1 : 0));  /* 0x100e4a6b8 */
    goto *(v0_a6b8);  /* unresolved indirect jump */  /* 0x100e4a6c4 */
L_100e4a6c8:;
    /* 0x100e4a70c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x460) = ((0x453edc91ec37fc00 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) | 0xafc0000 > 0xc94a0000 ? 1 : 0);  /* 0x100e4a730 */
    *(uint64_t *)(frame + 0x450) = 0x1;  /* 0x100e4a778 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x370)) + 0x1));  /* unresolved indirect jump */  /* 0x100e4a788 */
    uint64_t t_a794 = sub_1013e68d4(((v8_a0c8 ^ (0x7bd90000 & ~ 0xdb9d0000) | (0xdb9d0000 & ~ 0x7bd90000)) == 0xc1c60000 ? 1 : 0) + 0x101e01000, v22_9c14, *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e4a794 */
    *(uint64_t *)(frame + 0xbd0) = (t_a794 == ((v8_a0c8 ^ (0x7bd90000 & ~ 0xdb9d0000) | (0xdb9d0000 & ~ 0x7bd90000)) == 0xc1c60000 ? 1 : 0) ? 1 : 0);  /* 0x100e4a7a4 */
    uint64_t v8_a7ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xaf0)) + (t_a794 == ((v8_a0c8 ^ (0x7bd90000 & ~ 0xdb9d0000) | (0xdb9d0000 & ~ 0x7bd90000)) == 0xc1c60000 ? 1 : 0) ? 1 : 0));  /* 0x100e4a7ac */
    goto *(v8_a7ac);  /* unresolved indirect jump */  /* 0x100e4a7b4 */
    *(uint64_t *)(frame + 0x4c) = t_a794;  /* 0x100e4a7b8 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) + 0x102082000;  /* 0x100e4a7c0 */
    /* 0x100e4a7fc: umull x8, w8, w9 */
    uint64_t v8_a810 = ((0x72e1582a & ~ 0x899a0097) madd 0x5cc0000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) < 0x45b30000 ? 1 : 0);  /* 0x100e4a810 */
    *(uint64_t *)(frame + 0xbc0) = v8_a810;  /* 0x100e4a814 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xae0)) + v8_a810));  /* unresolved indirect jump */  /* 0x100e4a828 */
    *(uint64_t *)(frame + 0xbb0) = 0x0;  /* 0x100e4a874 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xad0)) + 0x0));  /* unresolved indirect jump */  /* 0x100e4a888 */
    uint64_t t_a890 = sub_1013e5c94(*(uint64_t *)(frame + 0x34), v22_9c14, *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e4a890 */
    uint64_t t_a894 = sub_100e681b8(t_a890, v22_9c14, *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e4a894 */
    *(uint64_t *)(frame + 0x7d0) = 0;  /* 0x100e4a898 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6f0)));  /* unresolved indirect jump */  /* 0x100e4a8a8 */
    goto L_100e4a384;  /* 0x100e4a8ac */
L_100e4a8b0:;
    uint64_t v9_a8e8 = ((0xc0cc0000 | ~ (0xffbd76dd & ~ (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x7f060000) > 0x11810000 ? 1 : 0);  /* 0x100e4a8e8 */
    *(uint64_t *)(frame + 0xc20) = v9_a8e8;  /* 0x100e4a8ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xb40)) + v9_a8e8));  /* unresolved indirect jump */  /* 0x100e4a8fc */
    *(uint64_t *)(t_a894 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6f0)))) = 0;  /* 0x100e4a904 */
    *(uint64_t *)((t_a894 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6f0)))) + 0x8) = 0;  /* 0x100e4a904 */
    *(uint64_t *)((t_a894 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6f0)))) + 0x10) = 0;  /* 0x100e4a908 */
    *(uint64_t *)((t_a894 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6f0)))) + 0x50) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc);  /* 0x100e4a910 */
    /* 0x100e4a914: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((t_a894 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6f0)))) + 0x58) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc);  /* 0x100e4a918 */
    *(uint64_t *)((t_a894 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6f0)))) + 0x68) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc);  /* 0x100e4a91c */
    *(uint64_t *)((t_a894 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6f0)))) + 0x78) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc);  /* 0x100e4a920 */
    *(uint64_t *)((t_a894 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6f0)))) + 0x88) = 0;  /* 0x100e4a924 */
    *(uint64_t *)((t_a894 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6f0)))) + 0x8) = 0;  /* 0x100e4a92c */
    *(uint64_t *)((t_a894 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6f0)))) + 0x10) = 0;  /* 0x100e4a92c */
    *(uint64_t *)(t_a894 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6f0)))) = 0;  /* 0x100e4a930 */
    *(uint64_t *)((t_a894 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6f0)))) + 0x50) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc);  /* 0x100e4a938 */
    /* 0x100e4a93c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((t_a894 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6f0)))) + 0x58) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc);  /* 0x100e4a940 */
    *(uint64_t *)((t_a894 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6f0)))) + 0x68) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc);  /* 0x100e4a944 */
    *(uint64_t *)((t_a894 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6f0)))) + 0x78) = *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc);  /* 0x100e4a948 */
    *(uint64_t *)((t_a894 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6f0)))) + 0x88) = 0;  /* 0x100e4a94c */
    *(uint64_t *)(frame + 0xc10) = 0;  /* 0x100e4a950 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xb30)));  /* unresolved indirect jump */  /* 0x100e4a960 */
    uint64_t v10_a968 = (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6f0))) & (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc));  /* 0x100e4a968 */
    uint64_t v8_a96c = (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x6f0))) | (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc));  /* 0x100e4a96c */
    *(uint64_t *)(frame + 0xc00) = ((v10_a968 + v8_a96c) == (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) ? 1 : 0);  /* 0x100e4a980 */
    uint64_t v9_a988 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xb20)) + ((v10_a968 + v8_a96c) == (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)) ? 1 : 0));  /* 0x100e4a988 */
    goto *(v9_a988);  /* unresolved indirect jump */  /* 0x100e4a990 */
    uint64_t t_a998 = sub_1013e137c(t_a894, v22_9c14, *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e4a998 */
    /* 0x100e4a9c0: eon w9, w8, w22 */
    uint64_t v8_a9c8 = (*(uint64_t *)(frame + 0x34)) | ~ (0xffffffff31800b1b & ~ (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) & ~ 0xda470000;  /* 0x100e4a9c8 */
    uint64_t t_a9e0 = sub_1013e137c(t_a998, v22_9c14, *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e4a9e0 */
    *(uint64_t *)(frame + 0xca0) = (v8_a9c8 > 0x27530000 ? 1 : 0);  /* 0x100e4a9e8 */
    uint64_t v9_a9f0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xbc0)) + (v8_a9c8 > 0x27530000 ? 1 : 0));  /* 0x100e4a9f0 */
    goto *(v9_a9f0);  /* unresolved indirect jump */  /* 0x100e4a9f8 */
    *(uint64_t *)(frame + 0xc90) = *(uint8_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc));  /* 0x100e4a9fc */
    uint64_t v8_aa04 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xbb0)) + *(uint8_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc)));  /* 0x100e4aa04 */
    goto *(v8_aa04);  /* unresolved indirect jump */  /* 0x100e4aa0c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x2c)) = *(uint32_t *)(0x131b0000 + 0x8);  /* 0x100e4aa18 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x2c)) + 0x8) = *(uint32_t *)(*(uint32_t *)(0x131b0000 + 0x8) + 0x1020f8000);  /* 0x100e4aa34 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x2c)) + 0x10) = *(uint32_t *)(*(uint32_t *)(0x131b0000 + 0x8) + 0x1020f8000);  /* 0x100e4aa34 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x2c)) + 0x10) = *(uint32_t *)(0x131b0000 + 0x10);  /* 0x100e4aa44 */
    *(uint64_t *)(frame + 0x34) = (*(uint64_t *)(frame + 0x4)) + (*(uint32_t *)(*(uint32_t *)(0x131b0000 + 0x8) + 0x1020f8000));  /* 0x100e4aa60 */
    uint64_t v0_aa64 = (*(uint64_t *)(frame + 0x4)) + (*(uint32_t *)(*(uint32_t *)(0x131b0000 + 0x8) + 0x1020f8000)) + (*(uint32_t *)(*(uint32_t *)(0x131b0000 + 0x8) + 0x1020f8000));  /* 0x100e4aa64 */
    uint64_t t_aa68 = sub_1013e5cc4(v0_aa64, v22_9c14, *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e4aa68 */
    *(uint64_t *)(frame + 0xc70) = ((t_aa68 + (*(uint32_t *)(0x131b0000 + 0x8))) < (*(uint32_t *)(0x131b0000 + 0x8)) ? 1 : 0);  /* 0x100e4aa80 */
    uint64_t v8_aa88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xb90)) + ((t_aa68 + (*(uint32_t *)(0x131b0000 + 0x8))) < (*(uint32_t *)(0x131b0000 + 0x8)) ? 1 : 0));  /* 0x100e4aa88 */
    goto *(v8_aa88);  /* unresolved indirect jump */  /* 0x100e4aa94 */
    *(uint64_t *)(frame + 0xc50) = 0x1;  /* 0x100e4ab08 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xb70)) + 0x1));  /* unresolved indirect jump */  /* 0x100e4ab18 */
    _bzero(*(uint64_t *)(frame + 0x44), *(uint32_t *)(0x131b0000 + 0x8));  /* 0x100e4ab20 */
    uint64_t v9_ab54 = (0xd335d356 / 0x33f71136) | 0xfa030000 & ~ (0xd335d356 / 0x33f71136) ^ 0xfa030000 | ~ 0xdcc40000 * (0xd335d356 / 0x33f71136) | 0xfa030000 & ~ (0xd335d356 / 0x33f71136) ^ 0xfa030000 & ~ 0xdcc40000;  /* 0x100e4ab54 */
    uint64_t v8_ab60 = (0xd335d356 / 0x33f71136) | 0xfa030000 & ~ (0xd335d356 / 0x33f71136) ^ 0xfa030000 | 0xdcc40000 madd (0xd335d356 / 0x33f71136) | 0xfa030000 & ~ (0xd335d356 / 0x33f71136) ^ 0xfa030000 & 0xdcc40000;  /* 0x100e4ab60 */
    _bzero(*(uint64_t *)(frame + 0x44), *(uint32_t *)(0x131b0000 + 0x8));  /* 0x100e4ab78 */
    *(uint64_t *)(frame + 0xc40) = (v8_ab60 == 0x5e8c0000 ? 1 : 0);  /* 0x100e4ab84 */
    uint64_t v9_ab8c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0xb60)) + (v8_ab60 == 0x5e8c0000 ? 1 : 0));  /* 0x100e4ab8c */
    goto *(v9_ab8c);  /* unresolved indirect jump */  /* 0x100e4ab94 */
    goto L_100e4a1c0;  /* 0x100e4aba0 */
L_100e4aba4:;
    *(uint64_t *)(frame + 0xf40) = *(uint64_t *)(frame + 0x44);  /* 0x100e4abb8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xe60)) + *(uint64_t *)(frame + 0x44)));  /* unresolved indirect jump */  /* 0x100e4abd4 */
    *(uint64_t *)(frame + 0xf30) = ((0x4cc0000 | ~ 0x91040df69300000) & 0x91040dffb330000 == 0xd0820000 ? 1 : 0);  /* 0x100e4ac44 */
    uint64_t v8_ac4c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xe50)) + ((0x4cc0000 | ~ 0x91040df69300000) & 0x91040dffb330000 == 0xd0820000 ? 1 : 0));  /* 0x100e4ac4c */
    goto *(v8_ac4c);  /* unresolved indirect jump */  /* 0x100e4ac54 */
    uint64_t t_ac58 = sub_101036d40(*(uint64_t *)(frame + 0x44), *(uint32_t *)(0x131b0000 + 0x8), *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e4ac58 */
    uint64_t v9_ac84 = (0xd3683fff & ~ (0x92280baa & ~ 0x43403c5d)) & ~ 0x87a20000 * (0x87a20000 & ~ (0xd3683fff & ~ (0x92280baa & ~ 0x43403c5d)));  /* 0x100e4ac84 */
    uint64_t v9_ac9c = (0xd3683fff & ~ (0x92280baa & ~ 0x43403c5d)) | 0x87a20000 madd (0xd3683fff & ~ (0x92280baa & ~ 0x43403c5d)) & 0x87a20000 ^ 0x394f0000;  /* 0x100e4ac9c */
    uint64_t v8_aca8 = (0xd3683fff & ~ (0x92280baa & ~ 0x43403c5d)) | 0x87a20000 madd (0xd3683fff & ~ (0x92280baa & ~ 0x43403c5d)) & 0x87a20000 ^ 0xc6b00000;  /* 0x100e4aca8 */
    uint64_t v8_accc = (v8_aca8 & 0x23b20000) | (v9_ac9c & ~ 0x23b20000) ^ (0x23b20000 & ~ 0xa1cf0000) | (0xa1cf0000 & ~ 0x23b20000) | ~ (v8_aca8 | ~ 0xa1cf0000);  /* 0x100e4accc */
    uint64_t t_ace0 = sub_101036d40(t_ac58, *(uint32_t *)(0x131b0000 + 0x8), *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e4ace0 */
    *(uint64_t *)(frame + 0xf20) = (v8_accc > 0x2d3e0000 ? 1 : 0);  /* 0x100e4ace4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xe40)) + (v8_accc > 0x2d3e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4acf4 */
    *(uint64_t *)(frame + 0xf10) = t_ace0;  /* 0x100e4ad00 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xe30)) + t_ace0));  /* unresolved indirect jump */  /* 0x100e4ad14 */
    uint64_t v9_ad44 = (0xf404e262 & ~ 0x2de1369a - 0xf404e262 + 0x1690bd4f8) | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xe30)) + t_ace0));  /* 0x100e4ad44 */
    /* 0x100e4ad50: umull x10, w9, w10 */
    uint64_t v9_ad6c = (0x95a30000 < (0x12fc0000 >> (*(uint32_t *)(0x131b0000 + 0x8))) + (v9_ad44 - (0x12fc0000 >> (*(uint32_t *)(0x131b0000 + 0x8)))) ? 1 : 0);  /* 0x100e4ad6c */
    *(uint64_t *)(frame + 0x420) = v9_ad6c;  /* 0x100e4ad74 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x340)) + v9_ad6c));  /* unresolved indirect jump */  /* 0x100e4ad84 */
    *(uint64_t *)(frame + 0x410) = (t_a794 == (*(uint32_t *)(0x131b0000 + 0x8)) ? 1 : 0);  /* 0x100e4ad94 */
    uint64_t v8_ad9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x330)) + (t_a794 == (*(uint32_t *)(0x131b0000 + 0x8)) ? 1 : 0));  /* 0x100e4ad9c */
    goto *(v8_ad9c);  /* unresolved indirect jump */  /* 0x100e4ada8 */
    uint64_t v8_adf8 = (0xb3b04e33 | ~ 0xa60cf8c5) + 0x8ab60000 | ~ 0x92390000 & ~ 0xd9f50000 - (0xb3b04e33 | ~ 0xa60cf8c5) + 0x8ab60000 | ~ 0x92390000 & 0xd9f50000;  /* 0x100e4adf8 */
    *(uint64_t *)(frame + 0x400) = (v8_adf8 != 0x813f0000 ? 1 : 0);  /* 0x100e4ae0c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x320)) + (v8_adf8 != 0x813f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4ae1c */
    uint64_t t_ae24 = sub_101418ed8(t_9f90, *(uint32_t *)(0x131b0000 + 0x8), *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e4ae24 */
    uint64_t t_ae70 = sub_101418ed8(t_9f90, *(uint32_t *)(0x131b0000 + 0x8), *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e4ae70 */
    *(uint64_t *)(frame + 0x3f0) = 0x1;  /* 0x100e4ae7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x310)) + 0x1));  /* unresolved indirect jump */  /* 0x100e4ae8c */
    uint64_t v11_aeb4 = (0xa81cf100 | ~ 0xd1f27906) & ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x310)) + 0x1)) * (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x310)) + 0x1)) & (0xa81cf100 | ~ 0xd1f27906);  /* 0x100e4aeb4 */
    uint64_t v10_aec0 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x310)) + 0x1)) | ~ (0xa81cf100 | ~ 0xd1f27906) madd (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x310)) + 0x1)) & ~ (0xa81cf100 | ~ 0xd1f27906);  /* 0x100e4aec0 */
    /* 0x100e4aecc: umull x10, w10, w11 */
    uint64_t v10_aedc = (v10_aec0 >> (*(uint32_t *)(0x131b0000 + 0x8))) | 0x30ba0000 & ~ (v10_aec0 >> (*(uint32_t *)(0x131b0000 + 0x8))) ^ 0x30ba0000;  /* 0x100e4aedc */
    *(uint64_t *)(frame + 0xbe0) = (v10_aedc < 0x80d80000 ? 1 : 0);  /* 0x100e4af08 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xb00)) + (v10_aedc < 0x80d80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4af18 */
    uint64_t v12_af38 = (0x75d04535 & ~ 0x3cb24fc7) + (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x310)) + 0x1)) - (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xb00)) + (v10_aedc < 0x80d80000 ? 1 : 0)));  /* 0x100e4af38 */
    uint64_t v13_af40 = (*(uint32_t *)(*(uint32_t *)(0x131b0000 + 0x8) + 0x1020f8000)) & ~ (v12_af38 - (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x310)) + 0x1)));  /* 0x100e4af40 */
    uint64_t v12_af44 = (v12_af38 - (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x310)) + 0x1))) & ~ (*(uint32_t *)(*(uint32_t *)(0x131b0000 + 0x8) + 0x1020f8000));  /* 0x100e4af44 */
    *(uint64_t *)(frame + 0xee0) = ((v13_af40 | v12_af44) | 0x30ba0000 madd (v13_af40 | v12_af44) & 0x30ba0000 > 0xf2650000 ? 1 : 0);  /* 0x100e4af7c */
    uint64_t v13_af84 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xe00)) + ((v13_af40 | v12_af44) | 0x30ba0000 madd (v13_af40 | v12_af44) & 0x30ba0000 > 0xf2650000 ? 1 : 0));  /* 0x100e4af84 */
    goto *(v13_af84);  /* unresolved indirect jump */  /* 0x100e4af8c */
    uint64_t v8_af98 = ((*(uint8_t *)((t_a794 < (*(uint32_t *)(0x131b0000 + 0x8)) ? t_a794 : *(uint32_t *)(0x131b0000 + 0x8)))) == (*(uint32_t *)(0x131b0000 + 0x8)) ? 1 : 0);  /* 0x100e4af98 */
    *(uint64_t *)(frame + 0xed0) = v8_af98;  /* 0x100e4af9c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xdf0)) + v8_af98));  /* unresolved indirect jump */  /* 0x100e4afac */
    uint64_t v8_afb8 = (fp - (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) - (*(uint32_t *)(0x131b0000 + 0x8)) - (*(uint32_t *)(0x131b0000 + 0x8));  /* 0x100e4afb8 */
    uint64_t v8_afe0 = (sp + (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) - (*(uint32_t *)(0x131b0000 + 0x8)) - (*(uint32_t *)(0x131b0000 + 0x8));  /* 0x100e4afe0 */
    uint64_t t_aff8 = sub_101038d94(*(uint32_t *)(0x131b0000 + 0x8), *(uint32_t *)(0x131b0000 + 0x8), *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e4aff8 */
    uint64_t v9_b048 = (0x115526008 & ~ 0xa4480000) << (*(uint32_t *)(0x131b0000 + 0x8)) - 0x1b11a6008 | ~ 0xaff60000 * (0x115526008 & ~ 0xa4480000) << (*(uint32_t *)(0x131b0000 + 0x8)) - 0x1b11a6008 & ~ 0xaff60000;  /* 0x100e4b048 */
    uint64_t v8_b054 = (0x115526008 & ~ 0xa4480000) << (*(uint32_t *)(0x131b0000 + 0x8)) - 0x1b11a6008 | 0xaff60000 madd (0x115526008 & ~ 0xa4480000) << (*(uint32_t *)(0x131b0000 + 0x8)) - 0x1b11a6008 & 0xaff60000;  /* 0x100e4b054 */
    uint64_t v26_b070 = (v8_afe0 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) - (*(uint32_t *)(0x131b0000 + 0x8)) - (*(uint32_t *)(0x131b0000 + 0x8));  /* 0x100e4b070 */
    uint64_t v21_b098 = (sp + (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) - (*(uint32_t *)(0x131b0000 + 0x8)) - (*(uint32_t *)(0x131b0000 + 0x8));  /* 0x100e4b098 */
    uint64_t t_b0b0 = sub_101038d94(t_aff8, *(uint32_t *)(0x131b0000 + 0x8), *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e4b0b0 */
    *(uint64_t *)(frame + 0xf50) = (v8_b054 != 0x60760000 ? 1 : 0);  /* 0x100e4b0b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xe70)) + (v8_b054 != 0x60760000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4b0c8 */
    uint64_t v11_b0ec = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xe70)) + (v8_b054 != 0x60760000 ? 1 : 0))) | ~ (0x3d5c4cbb / 0x928cef3a) + 0x36780000;  /* 0x100e4b0ec */
    uint64_t v10_b0f8 = (0x3d5c4cbb / 0x928cef3a) + 0x36780000 + v11_b0ec + (*(uint32_t *)(0x131b0000 + 0x8)) | (*(uint32_t *)(0x131b0000 + 0x8));  /* 0x100e4b0f8 */
    *(uint64_t *)(frame + 0xdf0) = (v10_b0f8 > 0xec9e0000 ? 1 : 0);  /* 0x100e4b110 */
    goto *(*(uint64_t *)((*(uint64_t *)(v21_b098 + 0xd10)) + (v10_b0f8 > 0xec9e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4b120 */
    uint64_t t_b128 = sub_101418ed8((sp + (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)), *(uint32_t *)(0x131b0000 + 0x8), *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e4b128 */
    uint64_t t_b12c = sub_1013e7380(t_b128, *(uint32_t *)(0x131b0000 + 0x8), *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e4b12c */
    /* 0x100e4b174: umull x8, w8, w9 */
    uint64_t v8_b178 = (0x6fe3c9edba7c57cf & (v8_b054 != 0x60760000 ? 1 : 0)) | (0x6fe3c9edba7c57cf & ~ (v8_b054 != 0x60760000 ? 1 : 0)) >> (*(uint32_t *)(0x131b0000 + 0x8));  /* 0x100e4b178 */
    uint64_t v9_b17c = v8_b178 & (v8_afe0 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) - (*(uint32_t *)(0x131b0000 + 0x8));  /* 0x100e4b17c */
    uint64_t v8_b180 = v8_b178 | (v8_afe0 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) - (*(uint32_t *)(0x131b0000 + 0x8));  /* 0x100e4b180 */
    uint64_t t_b19c = sub_101418ed8((sp + (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)), *(uint32_t *)(0x131b0000 + 0x8), *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e4b19c */
    uint64_t t_b1a4 = sub_1013e7380(t_b19c, *(uint32_t *)(0x131b0000 + 0x8), *(uint64_t *)(frame + 0x2c), a1, *(uint64_t *)((v16_9568 madd (*(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc))) + 0x70), ((x24 + 0x1) subs 0x182a0000 == (v7_98cc - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(frame + 0x14)) + 0xcc) : v16_9568));  /* 0x100e4b1a4 */
    *(uint64_t *)(frame + 0xdc0) = ((v9_b17c + v8_b180) > 0xa1490000 ? 1 : 0);  /* 0x100e4b1a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v21_b098 + 0xce0)) + ((v9_b17c + v8_b180) > 0xa1490000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4b1b8 */
    *(uint64_t *)((v21_b098 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x78) = *(uint32_t *)(0x131b0000 + 0x8) + 0x101e15000;  /* 0x100e4b1c8 */
    *(uint64_t *)((v21_b098 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x74) = ((0xfedfe4c8 & ~ 0xf28f0000 - 0x10b30c990) ^ 0xea7d0000 > 0xb8f90000 ? 1 : 0);  /* 0x100e4b220 */
    uint64_t v9_b224 = *(uint64_t *)((*(uint32_t *)(0x131b0000 + 0x8) + 0x101e15000) + ((0xfedfe4c8 & ~ 0xf28f0000 - 0x10b30c990) ^ 0xea7d0000 > 0xb8f90000 ? 1 : 0));  /* 0x100e4b224 */
    *(uint64_t *)((v21_b098 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x68) = *(uint32_t *)(0x131b0000 + 0x8) + 0x101e15000;  /* 0x100e4b230 */
    *(uint64_t *)((v21_b098 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x58) = *(uint32_t *)(0x131b0000 + 0x8) + 0x101e15000;  /* 0x100e4b23c */
    *(uint64_t *)((v21_b098 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x48) = *(uint32_t *)(0x131b0000 + 0x8) + 0x101e15000;  /* 0x100e4b248 */
    *(uint64_t *)((v21_b098 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x38) = *(uint32_t *)(0x131b0000 + 0x8) + 0x101e15000;  /* 0x100e4b254 */
    *(uint64_t *)((v21_b098 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x28) = *(uint32_t *)(0x131b0000 + 0x8) + 0x101e06000;  /* 0x100e4b260 */
    *(uint64_t *)((v21_b098 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x24) = *(uint32_t *)(0x131b0000 + 0x8);  /* 0x100e4b268 */
    *(uint64_t *)((v21_b098 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x18) = *(uint32_t *)(0x131b0000 + 0x8) + 0x101e06000;  /* 0x100e4b274 */
    *(uint64_t *)((v21_b098 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x14) = *(uint32_t *)(0x131b0000 + 0x8);  /* 0x100e4b27c */
    *(uint64_t *)((v21_b098 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x8) = *(uint32_t *)(0x131b0000 + 0x8) + 0x101e06000;  /* 0x100e4b280 */
    *(uint64_t *)((v21_b098 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x4) = *(uint32_t *)(0x131b0000 + 0x8);  /* 0x100e4b288 */
    goto *(v9_b224);  /* unresolved indirect jump */  /* 0x100e4b290 */
    /* 0x100e4b2f4: ccmp w9, #0, #4, ne */
    /* 0x100e4b304: ccmp w9, #0, #4, ne */
    /* 0x100e4b31c: ccmp w9, #0, #4, ne */
    /* 0x100e4b324: ccmp w9, #0, #4, ne */
    /* 0x100e4b334: ccmp w9, #0, #4, ne */
    /* 0x100e4b34c: ccmp w9, #0, #4, ne */
    /* 0x100e4b354: ccmp w9, #0, #4, ne */
    /* 0x100e4b364: ccmp w9, #0, #4, ne */
    /* 0x100e4b37c: ccmp w9, #0, #4, ne */
    /* 0x100e4b384: ccmp w9, #0, #4, ne */
    /* 0x100e4b394: ccmp x9, #0, #4, ne */
    *(uint64_t *)((v21_b098 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x64) = ((0xe683cc1d | ~ 0xf8897385) madd 0xb5800000 + 0x9ab60000 < 0x302c0000 ? 1 : 0);  /* 0x100e4b39c */
    uint64_t v10_b3a4 = *(uint64_t *)((*(uint64_t *)((v21_b098 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x68)) + ((0xe683cc1d | ~ 0xf8897385) madd 0xb5800000 + 0x9ab60000 < 0x302c0000 ? 1 : 0));  /* 0x100e4b3a4 */
    goto *(v10_b3a4);  /* unresolved indirect jump */  /* 0x100e4b3ac */
    *(uint64_t *)((v21_b098 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x54) = ((*(uint32_t *)(*(uint32_t *)(0x131b0000 + 0x8) + 0x1020f8000)) != (*(uint32_t *)(0x131b0000 + 0x8)) ? 1 : 0);  /* 0x100e4b3b4 */
    uint64_t v8_b3bc = *(uint64_t *)((*(uint64_t *)((v21_b098 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x58)) + ((*(uint32_t *)(*(uint32_t *)(0x131b0000 + 0x8) + 0x1020f8000)) != (*(uint32_t *)(0x131b0000 + 0x8)) ? 1 : 0));  /* 0x100e4b3bc */
    goto *(v8_b3bc);  /* unresolved indirect jump */  /* 0x100e4b3c4 */
    *(uint64_t *)((v21_b098 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x44) = ((0x28000000 & ~ 0xe54f0000) | ~ (0x28000000 | ~ 0xe54f0000) < 0xa3220000 ? 1 : 0);  /* 0x100e4b430 */
    uint64_t v11_b438 = *(uint64_t *)((*(uint64_t *)((v21_b098 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x48)) + ((0x28000000 & ~ 0xe54f0000) | ~ (0x28000000 | ~ 0xe54f0000) < 0xa3220000 ? 1 : 0));  /* 0x100e4b438 */
    goto *(v11_b438);  /* unresolved indirect jump */  /* 0x100e4b440 */
    uint64_t v11_b488 = (0x1f410000 & ~ 0x146ab859396b90) | (0x146ab859396b90 & ~ 0x1f410000) ^ (0x1f410000 & ~ 0x22680000) | (0x22680000 & ~ 0x1f410000);  /* 0x100e4b488 */
    /* 0x100e4b49c: umull x11, w11, w12 */
    uint64_t v11_b4ac = (v11_b488 | ~ (0x146ab859396b90 | ~ 0x22680000)) >> (*(uint32_t *)(0x131b0000 + 0x8)) | 0x3a3a0000 & ~ (v11_b488 | ~ (0x146ab859396b90 | ~ 0x22680000)) >> (*(uint32_t *)(0x131b0000 + 0x8)) ^ 0x3a3a0000;  /* 0x100e4b4ac */
    *(uint64_t *)((v21_b098 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x34) = (v11_b4ac != 0x7580000 ? 1 : 0);  /* 0x100e4b4d4 */
    uint64_t v11_b4dc = *(uint64_t *)((*(uint64_t *)((v21_b098 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x38)) + (v11_b4ac != 0x7580000 ? 1 : 0));  /* 0x100e4b4dc */
    goto *(v11_b4dc);  /* unresolved indirect jump */  /* 0x100e4b4e4 */
    return ((*(uint64_t *)(*(uint32_t *)(0x131b0000 + 0x8) + 0x1020f8000)) != (*(uint32_t *)(0x131b0000 + 0x8)) ? 1 : 0);  /* 0x100e4b4ec */
}

// ---- 0x100e4b4f0..0x100e4bdd0 (568 insns) ----
uint64_t sub_100e4b4f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x5a0];
    uint64_t t_b790;
    uint64_t t_bc44;
    uint64_t t_bcac;
    uint64_t t_bd5c;
    uint64_t t_bdb8;
    uint64_t v13_b7f4;
    uint64_t v15_b9c8;
    uint64_t v15_bbd4;
    uint64_t v26_bda4;
    uint64_t v8_ba48;
    uint64_t v8_bd04;
    uint64_t v9_bb10;
    uint64_t v9_bd00;
L_100e4b4f0:;
    *(uint64_t *)(frame + 0x4190) = 0x101e15418;  /* 0x100e4b524 */
    *(uint64_t *)(frame + 0x418c) = 0x1;  /* 0x100e4b5a4 */
    *(uint64_t *)(frame + 0x4180) = 0x101e15428;  /* 0x100e4b5b4 */
    *(uint64_t *)(frame + 0x4170) = 0x101e06e80;  /* 0x100e4b5c0 */
    *(uint64_t *)(frame + 0x416c) = 0x1a8;  /* 0x100e4b5c8 */
    *(uint64_t *)(frame + 0x4160) = 0x101e15438;  /* 0x100e4b5dc */
    *(uint64_t *)(frame + 0x4150) = 0x101e15448;  /* 0x100e4b5e0 */
    *(uint64_t *)(frame + 0x4140) = 0x101e15458;  /* 0x100e4b5f4 */
    *(uint64_t *)(frame + 0x4130) = 0x101e15468;  /* 0x100e4b5f8 */
    *(uint64_t *)(frame + 0x4120) = 0x101e15478;  /* 0x100e4b60c */
    *(uint64_t *)(frame + 0x4110) = 0x101e15488;  /* 0x100e4b610 */
    *(uint64_t *)(frame + 0x4100) = 0x101e15498;  /* 0x100e4b624 */
    *(uint64_t *)(frame + 0x40f0) = 0x101e154a8;  /* 0x100e4b628 */
    *(uint64_t *)(frame + 0x40e0) = 0x101e154b8;  /* 0x100e4b63c */
    *(uint64_t *)(frame + 0x40d0) = 0x101e154c8;  /* 0x100e4b640 */
    *(uint64_t *)(frame + 0x40c0) = 0x101e154d8;  /* 0x100e4b654 */
    *(uint64_t *)(frame + 0x40b0) = 0x101e154e8;  /* 0x100e4b658 */
    *(uint64_t *)(frame + 0x40a0) = 0x101e06e80;  /* 0x100e4b65c */
    *(uint64_t *)(frame + 0x409c) = 0x1b8;  /* 0x100e4b66c */
    *(uint64_t *)(frame + 0x4090) = 0x101e154f8;  /* 0x100e4b670 */
    *(uint64_t *)(frame + 0x4080) = 0x101e15508;  /* 0x100e4b67c */
    *(uint64_t *)(frame + 0x4070) = 0x101e06e80;  /* 0x100e4b680 */
    *(uint64_t *)(frame + 0x406c) = 0x1a6;  /* 0x100e4b688 */
    *(uint64_t *)(frame + 0x4060) = 0x101e06e80;  /* 0x100e4b68c */
    *(uint64_t *)(frame + 0x405c) = 0x1a9;  /* 0x100e4b694 */
    *(uint64_t *)(frame + 0x4050) = 0x101e06e80;  /* 0x100e4b698 */
    *(uint64_t *)(frame + 0x404c) = 0x1ac;  /* 0x100e4b6a0 */
    *(uint64_t *)(frame + 0x4040) = 0x101e06e80;  /* 0x100e4b6a4 */
    *(uint64_t *)(frame + 0x403c) = 0x1af;  /* 0x100e4b6ac */
    *(uint64_t *)(frame + 0x4030) = 0x101e06e80;  /* 0x100e4b6b0 */
    *(uint64_t *)(frame + 0x402c) = 0x1b2;  /* 0x100e4b6c0 */
    *(uint64_t *)(frame + 0x4020) = 0x101e06e80;  /* 0x100e4b6cc */
    *(uint64_t *)(frame + 0x401c) = 0x1b5;  /* 0x100e4b6d4 */
    *(uint64_t *)(frame + 0x4010) = 0x101e06e80;  /* 0x100e4b6d8 */
    *(uint64_t *)(frame + 0x400c) = 0x1b9;  /* 0x100e4b6e0 */
    goto L_100e4b9d4;  /* dispatch[1] */  /* 0x100e4b6e8 */
    __Block_object_dispose(x21, 0x8, a2);  /* 0x100e4b6f4 */
    /* 0x100e4b718: umull x8, w8, w9 */
    /* ldr x8, [x20 + 0xb50] (untracked base) */
    __Block_object_dispose(x21, 0x8, a2);  /* 0x100e4b748 */
    *(uint64_t *)(frame + 0x40ac) = ((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0);  /* 0x100e4b74c */
    if (((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ) goto L_100e4b6ec;  /* 0x100e4b75c */
    goto L_100e4b918;  /* 0x100e4b75c */
    return (w22 != 0x0 ? x0 : 0);  /* 0x100e4b780 */
    uint64_t t_b790 = (uint64_t)__Block_object_dispose(x21, 0x8, a2);  /* 0x100e4b790 */
    __Unwind_Resume((w22 != 0x0 ? x0 : 0), 0x8, a2);  /* 0x100e4b798 */
    *(uint64_t *)(frame + 0x415c) = ((0x6c7c4b79 / 0xd97a11e6) + 0x59525a55 | 0x26d8a126 - 0x6590bc9 + 0xb4889674 < 0x9e69cd0f ? 1 : 0);  /* 0x100e4b7ec */
    uint64_t v13_b7f4 = dispatch_table_101e15438[((0x6c7c4b79 / 0xd97a11e6) + 0x59525a55 | 0x26d8a126 - 0x6590bc9 + 0xb4889674 < 0x9e69cd0f ? 1 : 0)];  /* 0x100e4b7f4 */
    goto *(v13_b7f4);  /* unresolved indirect jump */  /* 0x100e4b804 */
    *(uint64_t *)((w22 != 0x0 ? x0 : 0) + 0x1b5) = 0x4000;  /* 0x100e4b810 */
    *(uint64_t *)((w22 != 0x0 ? x0 : 0) + 0x1b5 + 0x10) = 0x4000;  /* 0x100e4b818 */
    *(uint64_t *)((w22 != 0x0 ? x0 : 0) + 0x1b5 + 0x18) = 0x4000;  /* 0x100e4b820 */
    /* 0x100e4b824: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0xc0) = 0x4000;  /* 0x100e4b828 */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0xc8) = 0x4000;  /* 0x100e4b828 */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0xa0) = 0x4000;  /* 0x100e4b82c */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0xa8) = 0x4000;  /* 0x100e4b82c */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0x80) = 0x4000;  /* 0x100e4b830 */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0x88) = 0x4000;  /* 0x100e4b830 */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0x60) = 0x4000;  /* 0x100e4b834 */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0x68) = 0x4000;  /* 0x100e4b834 */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0x40) = 0x4000;  /* 0x100e4b838 */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0x48) = 0x4000;  /* 0x100e4b838 */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0x20) = 0x4000;  /* 0x100e4b83c */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0x28) = 0x4000;  /* 0x100e4b83c */
    *(uint64_t *)(dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) = 0x4000;  /* 0x100e4b840 */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0x8) = 0x4000;  /* 0x100e4b840 */
    *(uint64_t *)((w22 != 0x0 ? x0 : 0) + 0x1b5) = 0x4000;  /* 0x100e4b84c */
    *(uint64_t *)((w22 != 0x0 ? x0 : 0) + 0x1b5 + 0x10) = 0x4000;  /* 0x100e4b854 */
    *(uint64_t *)((w22 != 0x0 ? x0 : 0) + 0x1b5 + 0x18) = 0x4000;  /* 0x100e4b85c */
    /* 0x100e4b860: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) = 0x4000;  /* 0x100e4b864 */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0x8) = 0x4000;  /* 0x100e4b864 */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0x20) = 0x4000;  /* 0x100e4b868 */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0x28) = 0x4000;  /* 0x100e4b868 */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0x40) = 0x4000;  /* 0x100e4b86c */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0x48) = 0x4000;  /* 0x100e4b86c */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0x60) = 0x4000;  /* 0x100e4b870 */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0x68) = 0x4000;  /* 0x100e4b870 */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0x80) = 0x4000;  /* 0x100e4b874 */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0x88) = 0x4000;  /* 0x100e4b874 */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0xa0) = 0x4000;  /* 0x100e4b878 */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0xa8) = 0x4000;  /* 0x100e4b878 */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0xc0) = 0x4000;  /* 0x100e4b87c */
    *(uint64_t *)((dispatch_table_101e154e8[((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0)] + 0x76575aa9) + 0xc8) = 0x4000;  /* 0x100e4b87c */
    *(uint64_t *)(frame + 0x414c) = 0x4000;  /* 0x100e4b880 */
    goto *(0x8008817100e4b894);  /* unresolved indirect jump */  /* 0x100e4b890 */
    *(uint64_t *)(frame + 0x413c) = 0x0;  /* 0x100e4b8a4 */
    goto L_100e4b79c;  /* dispatch[0] */  /* 0x100e4b8b4 */
    *(uint64_t *)(frame + 0x412c) = ((0x1ff77caa4 & ~ 0x1e4378aa4) != 0x7d6c4000 ? 1 : 0);  /* 0x100e4b904 */
    if (((0x1ff77caa4 & ~ 0x1e4378aa4) != 0x7d6c4000 ) goto L_100e4bd60;  /* 0x100e4b914 */
    goto L_100e4bd4c;  /* 0x100e4b914 */
    *(uint64_t *)(frame + 0x408c) = 0x0;  /* 0x100e4b970 */
    /* 0x100e4b9a0: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x407c) = ((0x3645b4e9 / 0xcb7a7fc0) >> 0x4000 - 0x48754000 - 0x74c74000 + 0x48754000 | 0xb8fa4000 != 0xd6d4000 ? 1 : 0);  /* 0x100e4b9c0 */
    uint64_t v15_b9c8 = dispatch_table_101e15508[((0x3645b4e9 / 0xcb7a7fc0) >> 0x4000 - 0x48754000 - 0x74c74000 + 0x48754000 | 0xb8fa4000 != 0xd6d4000 ? 1 : 0)];  /* 0x100e4b9c8 */
    goto *(v15_b9c8);  /* unresolved indirect jump */  /* 0x100e4b9d0 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100e4b9f0 */
    /* 0x100e4b9f8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) + 0x8) = 0x4000;  /* 0x100e4b9fc */
    *(uint64_t *)((frame + 0x0) + 0x18) = 0x4000;  /* 0x100e4ba00 */
    *(uint64_t *)((frame + 0x0) + 0x28) = 0x4000;  /* 0x100e4ba04 */
    *(uint8_t *)((frame + 0x0) + 0x38) = 0;  /* 0x100e4ba08 */
    _bzero(frame + 0x0, 0x4000);  /* 0x100e4ba10 */
    /* 0x100e4ba30: umull x8, w8, w9 */
    uint64_t v8_ba48 = (0x4c021644 >> 0x4000) + ((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0) - 0x16874000 - ((w23 + 0xffffffffd026aa03) >> 0x3f & 0x6590bc9 == 0x76575aa9 ? 1 : 0);  /* 0x100e4ba48 */
    /* 0x100e4ba54: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100e4ba88 */
    /* 0x100e4ba90: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) + 0x8) = 0x4000;  /* 0x100e4ba94 */
    *(uint64_t *)((frame + 0x0) + 0x18) = 0x4000;  /* 0x100e4ba98 */
    *(uint64_t *)((frame + 0x0) + 0x28) = 0x4000;  /* 0x100e4ba9c */
    *(uint8_t *)((frame + 0x0) + 0x38) = 0;  /* 0x100e4baa0 */
    _bzero(frame + 0x0, 0x4000);  /* 0x100e4baac */
    *(uint64_t *)(frame + 0x417c) = ((v8_ba48 >> 0x4000) > 0xe7a94000 ? 1 : 0);  /* 0x100e4bab8 */
    if (((v8_ba48 >> 0x4000) > 0xe7a94000 ) goto L_100e4b9d4;  /* 0x100e4bacc */
    goto L_100e4b79c;  /* 0x100e4bacc */
    uint64_t v9_bb10 = (0x2bbf83eb & ~ 0x480cf98f) | (0x480cf98f & ~ 0x2bbf83eb) + 0x57044000 + (0x2bbf83eb & ~ 0x480cf98f) | (0x480cf98f & ~ 0x2bbf83eb) & 0xd6c4000 - 0xd6c4000;  /* 0x100e4bb10 */
    *(uint64_t *)(frame + 0x40fc) = ((v9_bb10 | 0x849f4000) != 0x85e24000 ? 1 : 0);  /* 0x100e4bb30 */
    if (((v9_bb10 | 0x849f4000) != 0x85e24000 ) goto L_100e4bba4;  /* 0x100e4bb68 */
    goto L_100e4bb6c;  /* 0x100e4bb68 */
    *(uint64_t *)((frame + 0x0) - 0x4000) = 0;  /* 0x100e4bb6c */
    *(uint64_t *)((frame + 0x0) - 0x4000 + 0x8) = (frame + 0x0) - 0x4000;  /* 0x100e4bb6c */
    *(uint64_t *)((frame + 0x0) - 0x4000 + 0x10) = 0x20000000;  /* 0x100e4bb74 */
    *(uint64_t *)((frame + 0x0) - 0x4000 + 0x18) = 0;  /* 0x100e4bb78 */
    /* 0x100e4bb80: pacda x15, x10 */
    *(uint64_t *)((frame + 0x0) - 0x4000 - 0x4000) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100e4bb84 */
    *(uint64_t *)((frame + 0x0) - 0x4000 - 0x4000 + 0x8) = 0xc2000000;  /* 0x100e4bb8c */
    *(uint64_t *)((frame + 0x0) - 0x4000 - 0x4000 + 0x10) = 0x100e50000;  /* 0x100e4bb9c */
    *(uint64_t *)((frame + 0x0) - 0x4000 - 0x4000 + 0x18) = 0x101937000;  /* 0x100e4bb9c */
    uint64_t v15_bbd4 = (0xbb840000 | ~ (0x21cfb5ef & ~ 0x9de56a24)) & ~ 0x788c4000 << 0xc2000000 - (0xbb840000 | ~ (0x21cfb5ef & ~ 0x9de56a24)) ^ 0x788c4000;  /* 0x100e4bbd4 */
    *(uint64_t *)((frame + 0x0) - 0x4000) = 0;  /* 0x100e4bbf4 */
    *(uint64_t *)((frame + 0x0) - 0x4000 + 0x8) = (frame + 0x0) - 0x4000;  /* 0x100e4bbf4 */
    *(uint64_t *)((frame + 0x0) - 0x4000 + 0x10) = 0x20000000;  /* 0x100e4bbfc */
    *(uint64_t *)((frame + 0x0) - 0x4000 + 0x18) = 0;  /* 0x100e4bc00 */
    /* 0x100e4bc08: pacda x16, x10 */
    *(uint64_t *)((frame + 0x0) - 0x4000 - 0x4000) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100e4bc0c */
    *(uint64_t *)((frame + 0x0) - 0x4000 - 0x4000 + 0x8) = 0xc2000000;  /* 0x100e4bc14 */
    *(uint64_t *)((frame + 0x0) - 0x4000 - 0x4000 + 0x10) = 0x100e50000;  /* 0x100e4bc24 */
    *(uint64_t *)((frame + 0x0) - 0x4000 - 0x4000 + 0x18) = 0x101937000;  /* 0x100e4bc24 */
    *(uint64_t *)(frame + 0x40ec) = ((v15_bbd4 & 0xfc1b0000) > 0x64a90000 ? 1 : 0);  /* 0x100e4bc2c */
    if (((v15_bbd4 & 0xfc1b0000) > 0x64a90000 ) goto L_100e4bba4;  /* 0x100e4bc3c */
    goto L_100e4bc40;  /* 0x100e4bc3c */
    uint64_t t_bc44 = sub_1016f9c0c(0, (frame + 0x0) - 0x4000 - 0x4000, a2, a3, a4, a5);  /* 0x100e4bc44 */
    *(uint64_t *)(frame + 0x40dc) = ((0x7fae4dd3 & ~ 0xea7f0000 - 0x1157f9ba6) * 0xba960000 == 0x2d990000 ? 1 : 0);  /* 0x100e4bc90 */
    *(uint64_t *)(frame + 0x40cc) = 0;  /* 0x100e4bc94 */
    goto *(0x8008817100e4bca8);  /* unresolved indirect jump */  /* 0x100e4bca4 */
    uint64_t t_bcac = sub_100e4d8d0(frame + 0x0, (frame + 0x0) - 0x4000 - 0x4000, a2, a3, a4, a5);  /* 0x100e4bcac */
    uint64_t v9_bd00 = 0x60a70000 | ~ (0xc20a0000 & ~ (0x998b665a / 0xea089052) + 0x7b890000) | (0x998b665a / 0xea089052) + 0x7b890000 & ~ 0xc20a0000;  /* 0x100e4bd00 */
    uint64_t v8_bd04 = (0xc20a0000 & ~ (0x998b665a / 0xea089052) + 0x7b890000) | (0x998b665a / 0xea089052) + 0x7b890000 & ~ 0xc20a0000 + v9_bd00;  /* 0x100e4bd04 */
    *(uint64_t *)(frame + 0x40bc) = (v8_bd04 != 0xf1860000 ? 1 : 0);  /* 0x100e4bd18 */
    if ((v8_bd04 != 0xf1860000 ) goto L_100e4b6f8;  /* 0x100e4bd28 */
    goto L_100e4b6ec;  /* 0x100e4bd28 */
    *(uint64_t *)(frame + 0x410c) = (t_bcac == 0xc2000000 ? 1 : 0);  /* 0x100e4bd38 */
    if ((t_bcac == 0xc2000000 ) goto L_100e4b918;  /* 0x100e4bd48 */
    goto L_100e4bad0;  /* 0x100e4bd48 */
    *(uint64_t *)(frame + 0xb50) = 0;  /* 0x100e4bd4c */
    _bzero((frame + 0x0) + 0xc2000000, 0xc2000000);  /* 0x100e4bd58 */
    uint64_t t_bd5c = sub_100e4bdd0(0, 0xc2000000, a2, a3, a4, a5);  /* 0x100e4bd5c */
    /* 0x100e4bd84: umull x8, w8, w9 */
    uint64_t v26_bda4 = ((0x836fa85d & ~ 0xa45a31c7) >> 0xc2000000 ^ 0xc2000000 + (0x836fa85d & ~ 0xa45a31c7) >> 0xc2000000 & 0xc2000000 == 0xda5a0000 ? 1 : 0);  /* 0x100e4bda4 */
    *(uint64_t *)(frame + 0xb50) = 0;  /* 0x100e4bda8 */
    _bzero((frame + 0x0) + 0xc2000000, 0xc2000000);  /* 0x100e4bdb4 */
    uint64_t t_bdb8 = sub_100e4bdd0(0, 0xc2000000, a2, a3, a4, a5);  /* 0x100e4bdb8 */
    *(uint64_t *)(frame + 0x411c) = v26_bda4;  /* 0x100e4bdbc */
    goto *(dispatch_101e15478[v26_bda4]);  /* table 101e15478, 64 entries; first: 0x100e4bd2c, 0x100e4bd4c, 0x100e4bad0, 0x100e4b918, 0x100e4bb6c, 0x100e4bba4 ... */  /* 0x100e4bdcc */
}

// ---- 0x100e4bdd0..0x100e4cf40 (1116 insns) ----
uint64_t sub_100e4bdd0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x570];
    uint64_t v11_c150;
    uint64_t v11_c17c;
    uint64_t v11_c744;
    uint64_t v11_c794;
    uint64_t v11_c840;
    uint64_t v12_c788;
    uint64_t v12_cf0c;
    uint64_t v13_cac8;
    uint64_t v8_c298;
    uint64_t v8_c380;
    uint64_t v8_c3f8;
    uint64_t v9_c514;
    uint64_t v9_c9d8;
    uint64_t v9_ca20;
    uint64_t v9_cf14;
L_100e4bdd0:;
    *(uint64_t *)(frame + 0x2f4) = 0x101e15518;  /* 0x100e4be00 */
    /* 0x100e4be28: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2f0) = 0x0;  /* 0x100e4be64 */
    *(uint64_t *)(frame + 0x2e4) = 0x101e15528;  /* 0x100e4be74 */
    *(uint64_t *)(frame + 0x2d4) = 0x101e15538;  /* 0x100e4be80 */
    *(uint64_t *)(frame + 0x2c4) = 0x101e15548;  /* 0x100e4be8c */
    *(uint64_t *)(frame + 0x2b4) = 0x101e15558;  /* 0x100e4be98 */
    *(uint64_t *)(frame + 0x2a4) = 0x101e06e80;  /* 0x100e4bea4 */
    *(uint64_t *)(frame + 0x2a0) = 0x1c7;  /* 0x100e4beac */
    *(uint64_t *)(frame + 0x294) = 0x101e15568;  /* 0x100e4bec0 */
    *(uint64_t *)(frame + 0x284) = 0x101e15578;  /* 0x100e4bec4 */
    *(uint64_t *)(frame + 0x274) = 0x101e15588;  /* 0x100e4bed8 */
    *(uint64_t *)(frame + 0x264) = 0x101e15598;  /* 0x100e4bedc */
    *(uint64_t *)(frame + 0x254) = 0x101e155a8;  /* 0x100e4bef0 */
    *(uint64_t *)(frame + 0x244) = 0x101e155b8;  /* 0x100e4bef4 */
    *(uint64_t *)(frame + 0x234) = 0x101e155c8;  /* 0x100e4bf08 */
    *(uint64_t *)(frame + 0x224) = 0x101e155d8;  /* 0x100e4bf0c */
    *(uint64_t *)(frame + 0x214) = 0x101e155e8;  /* 0x100e4bf20 */
    *(uint64_t *)(frame + 0x204) = 0x101e155f8;  /* 0x100e4bf24 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e15608;  /* 0x100e4bf30 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e06e80;  /* 0x100e4bf34 */
    *(uint64_t *)(frame + 0x1e0) = 0x1d3;  /* 0x100e4bf3c */
    *(uint64_t *)(frame + 0x1d4) = 0x101e15618;  /* 0x100e4bf50 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e15628;  /* 0x100e4bf54 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e15638;  /* 0x100e4bf68 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e15648;  /* 0x100e4bf6c */
    *(uint64_t *)(frame + 0x194) = 0x101e15658;  /* 0x100e4bf80 */
    *(uint64_t *)(frame + 0x184) = 0x101e15668;  /* 0x100e4bf84 */
    *(uint64_t *)(frame + 0x174) = 0x101e15678;  /* 0x100e4bf98 */
    *(uint64_t *)(frame + 0x164) = 0x101e15688;  /* 0x100e4bf9c */
    *(uint64_t *)(frame + 0x154) = 0x101e15698;  /* 0x100e4bfb0 */
    *(uint64_t *)(frame + 0x144) = 0x101e156a8;  /* 0x100e4bfb4 */
    *(uint64_t *)(frame + 0x134) = 0x101e156b8;  /* 0x100e4bfc8 */
    *(uint64_t *)(frame + 0x124) = 0x101e156c8;  /* 0x100e4bfcc */
    *(uint64_t *)(frame + 0x114) = 0x101e06e80;  /* 0x100e4bfd0 */
    *(uint64_t *)(frame + 0x110) = 0x1e3;  /* 0x100e4bfe0 */
    *(uint64_t *)(frame + 0x104) = 0x101e156d8;  /* 0x100e4bfe4 */
    *(uint64_t *)(frame + 0xf4) = 0x101e156e8;  /* 0x100e4bff8 */
    *(uint64_t *)(frame + 0xe4) = 0x101e156f8;  /* 0x100e4bffc */
    *(uint64_t *)(frame + 0xd4) = 0x101e15708;  /* 0x100e4c010 */
    *(uint64_t *)(frame + 0xc4) = 0x101e15718;  /* 0x100e4c014 */
    *(uint64_t *)(frame + 0xb4) = 0x101e06e80;  /* 0x100e4c018 */
    *(uint64_t *)(frame + 0xb0) = 0x1c2;  /* 0x100e4c020 */
    *(uint64_t *)(frame + 0xa4) = 0x101e06e80;  /* 0x100e4c024 */
    *(uint64_t *)(frame + 0xa0) = 0x1c5;  /* 0x100e4c02c */
    *(uint64_t *)(frame + 0x94) = 0x101e06e80;  /* 0x100e4c040 */
    *(uint64_t *)(frame + 0x90) = 0x1c8;  /* 0x100e4c048 */
    *(uint64_t *)(frame + 0x84) = 0x101e06e80;  /* 0x100e4c04c */
    *(uint64_t *)(frame + 0x80) = 0x1cb;  /* 0x100e4c054 */
    *(uint64_t *)(frame + 0x74) = 0x101e06e80;  /* 0x100e4c058 */
    *(uint64_t *)(frame + 0x70) = 0x1ce;  /* 0x100e4c060 */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100e4c064 */
    *(uint64_t *)(frame + 0x60) = 0x1d1;  /* 0x100e4c06c */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100e4c070 */
    *(uint64_t *)(frame + 0x50) = 0x1d4;  /* 0x100e4c078 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100e4c07c */
    *(uint64_t *)(frame + 0x40) = 0x1d7;  /* 0x100e4c084 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e4c088 */
    *(uint64_t *)(frame + 0x30) = 0x1da;  /* 0x100e4c090 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e4c094 */
    *(uint64_t *)(frame + 0x20) = 0x1dd;  /* 0x100e4c09c */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e4c0a0 */
    *(uint64_t *)(frame + 0x10) = 0x1e1;  /* 0x100e4c0a8 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e4c0ac */
    *(uint64_t *)(frame + 0x0) = 0x1e4;  /* 0x100e4c0bc */
    goto L_100e4cedc;  /* dispatch[0] */  /* 0x100e4c0c4 */
    *(uint64_t *)(frame + 0x240) = 0x1880af7c;  /* 0x100e4c0c8 */
    goto *(dispatch_101e155b8[0x1880af7c]);  /* table 101e155b8, 64 entries; first: 0x100e4c88c, 0x100e4c0e0, 0x100e4c808, 0x100e4c808, 0x100e4c86c, 0x100e4c808 ... */  /* 0x100e4c0dc */
    uint64_t v11_c150 = (0x91721bc & ~ (0xaf97ce12 & ~ 0x1980bc88c21fc2dc) | (0x1980bc88c21fc2dc & ~ 0xaf97ce12)) | (0xaf97ce12 & ~ 0x1980bc88c21fc2dc) | (0x1980bc88c21fc2dc & ~ 0xaf97ce12) & ~ 0x91721bc;  /* 0x100e4c150 */
    uint64_t v11_c17c = ((v11_c150 ^ 0x83bcf388) | ~ (0xaf97ce12 & ~ 0x1980bc88c21fc2dc) | (0x1980bc88c21fc2dc & ~ 0xaf97ce12) | ~ 0x8aabd234 == 0xfdccf0b3 ? 1 : 0);  /* 0x100e4c17c */
    *(uint64_t *)(frame + 0x230) = v11_c17c;  /* 0x100e4c180 */
    goto *(dispatch_101e155c8[v11_c17c]);  /* table 101e155c8, 64 entries; first: 0x100e4c808, 0x100e4c808, 0x100e4c86c, 0x100e4c808, 0x100e4c6e0, 0x100e4c88c ... */  /* 0x100e4c190 */
    *(uint64_t *)(frame + 0x270) = (dispatch_table_101e15518[0x0] == 0x0 ? 1 : 0);  /* 0x100e4c1a0 */
    if ((dispatch_table_101e15518[0x0] == 0x0 ) goto L_100e4c88c;  /* 0x100e4c1b0 */
    goto L_100e4c1b4;  /* 0x100e4c1b0 */
    *(uint64_t *)(frame + 0x260) = 0x0;  /* 0x100e4c21c */
    goto L_100e4ce64;  /* dispatch[0] */  /* 0x100e4c22c */
    *(uint64_t *)(frame + 0x1d0) = ((0x2f7f74bb2b57b20 | ~ w16) | ~ w15 & ~ (0x2f7f74bb2b57b20 | ~ w16) & ~ w15 + 0xb2f03f96 < 0xe038622b ? 1 : 0);  /* 0x100e4c290 */
    uint64_t v8_c298 = dispatch_table_101e15618[((0x2f7f74bb2b57b20 | ~ w16) | ~ w15 & ~ (0x2f7f74bb2b57b20 | ~ w16) & ~ w15 + 0xb2f03f96 < 0xe038622b ? 1 : 0)];  /* 0x100e4c298 */
    goto *(v8_c298);  /* unresolved indirect jump */  /* 0x100e4c2a0 */
    /* 0x100e4c2cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1c0) = ((0x0 | ~ w22) != 0xb3f7f22b ? 1 : 0);  /* 0x100e4c2f4 */
    if (((0x0 | ~ w22) != 0xb3f7f22b ) goto L_100e4c308;  /* 0x100e4c304 */
    goto L_100e4c2a4;  /* 0x100e4c304 */
    *(uint64_t *)(frame + 0x1b0) = (x19 == 0x0 ? 1 : 0);  /* 0x100e4c310 */
    if ((x19 == 0x0 ) goto L_100e4c63c;  /* 0x100e4c320 */
    goto L_100e4c324;  /* 0x100e4c320 */
    *(uint64_t *)(frame + 0x1a0) = ((0xb2bbde7 & ~ 0xfffffffff479524b - 0xb2bbde7 + 0xffffffffff52efac) & 0x578cb20 > 0xef3cfdd4 ? 1 : 0);  /* 0x100e4c378 */
    uint64_t v8_c380 = dispatch_table_101e15648[((0xb2bbde7 & ~ 0xfffffffff479524b - 0xb2bbde7 + 0xffffffffff52efac) & 0x578cb20 > 0xef3cfdd4 ? 1 : 0)];  /* 0x100e4c380 */
    goto *(v8_c380);  /* unresolved indirect jump */  /* 0x100e4c388 */
L_100e4c38c:;
    /* 0x100e4c3c8: umull x8, w8, w9 */
    _strcmp(x19, 0x101e00100);  /* 0x100e4c3ec */
    *(uint64_t *)(frame + 0x190) = ((0xf54fa5f8 & ~ 0xd761a40a) | ~ w26 & ~ (0xf54fa5f8 & ~ 0xd761a40a) & ~ w26 ^ 0x5a20a17e >> 0x3e > 0x5f5a40ae ? 1 : 0);  /* 0x100e4c3f0 */
    uint64_t v8_c3f8 = dispatch_table_101e15658[((0xf54fa5f8 & ~ 0xd761a40a) | ~ w26 & ~ (0xf54fa5f8 & ~ 0xd761a40a) & ~ w26 ^ 0x5a20a17e >> 0x3e > 0x5f5a40ae ? 1 : 0)];  /* 0x100e4c3f8 */
    goto *(v8_c3f8);  /* unresolved indirect jump */  /* 0x100e4c400 */
    *(uint64_t *)(frame + 0x180) = (0 == 0x0 ? 1 : 0);  /* 0x100e4c40c */
    if ((0 == 0x0 ) goto L_100e4c430;  /* 0x100e4c42c */
    goto L_100e4c63c;  /* 0x100e4c42c */
    *(uint64_t *)(frame + 0x170) = 0x0;  /* 0x100e4c48c */
    goto L_100e4c4b4;  /* dispatch[0] */  /* 0x100e4c49c */
    _strcmp(x19, 0x101e00100);  /* 0x100e4c4ac */
    goto L_100e4c38c;  /* 0x100e4c4b0 */
L_100e4c4b4:;
    /* 0x100e4c4f0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x160) = ((0xf22dbff8 & ~ 0xbd68c7c) | (0xbd68c7c & ~ 0xf22dbff8) ^ 0x1ec28c54 + 0x909e0dbf >> 0x3a < 0x5978144b ? 1 : 0);  /* 0x100e4c50c */
    uint64_t v9_c514 = dispatch_table_101e15688[((0xf22dbff8 & ~ 0xbd68c7c) | (0xbd68c7c & ~ 0xf22dbff8) ^ 0x1ec28c54 + 0x909e0dbf >> 0x3a < 0x5978144b ? 1 : 0)];  /* 0x100e4c514 */
    goto *(v9_c514);  /* unresolved indirect jump */  /* 0x100e4c51c */
    *(uint64_t *)(frame + 0x150) = ((*(uint64_t *)((x27 + x24) + 0x18)) == 0x0 ? 1 : 0);  /* 0x100e4c528 */
    if (((*(uint64_t *)((x27 + x24) + 0x18)) == 0x0 ) goto L_100e4c63c;  /* 0x100e4c538 */
    goto L_100e4c53c;  /* 0x100e4c538 */
    /* 0x100e4c574: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x140) = ((0xffffffffe2bced55 & ~ 0xffffffff02d3be57) - 0x9d3a0f26 >> 0x3f > 0x7ee22329 ? 1 : 0);  /* 0x100e4c58c */
    if (((0xffffffffe2bced55 & ~ 0xffffffff02d3be57) - 0x9d3a0f26 >> 0x3f > 0x7ee22329 ) goto L_100e4c654;  /* 0x100e4c5ac */
    goto L_100e4c5b0;  /* 0x100e4c5ac */
L_100e4c5b0:;
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x100e4c60c */
    goto L_100e4c620;  /* dispatch[0] */  /* 0x100e4c61c */
    *(uint64_t *)(frame + 0x120) = ((*(uint32_t *)((*(uint64_t *)((x27 + x24) + 0x18)) + 0x10)) == 0x1 ? 1 : 0);  /* 0x100e4c628 */
    if (((*(uint32_t *)((*(uint64_t *)((x27 + x24) + 0x18)) + 0x10)) == 0x1 ) goto L_100e4c6d4;  /* 0x100e4c638 */
    goto L_100e4c63c;  /* 0x100e4c638 */
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x100e4c640 */
    goto *(0x8008d85500e4c658);  /* unresolved indirect jump */  /* 0x100e4c650 */
    goto L_100e4c5b0;  /* 0x100e4c654 */
L_100e4c658:;
    /* 0x100e4c680: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf0) = ((0xf55c8a80 ^ w25) + (0xf55c8a80 & w25) >> 0x38 & 0xfffffffb > 0x55849d72 ? 1 : 0);  /* 0x100e4c69c */
    if (((0xf55c8a80 ^ w25) + (0xf55c8a80 & w25) >> 0x38 & 0xfffffffb > 0x55849d72 ) goto L_100e4c658;  /* 0x100e4c6ac */
    goto L_100e4c6b0;  /* 0x100e4c6ac */
    *(uint64_t *)(frame + 0xe0) = ((x24 + 0x1) == x21 ? 1 : 0);  /* 0x100e4c6c0 */
    if (((x24 + 0x1) == x21 ) goto L_100e4c88c;  /* 0x100e4c6d0 */
    goto L_100e4c230;  /* 0x100e4c6d0 */
    goto L_100e4c88c;  /* 0x100e4c6dc */
L_100e4c6e0:;
    uint64_t v11_c744 = (0xdf29568a & ~ (0xcce6944f | ~ 0x2b1d1016 + 0x2b1d1016) + 0x1) | (0xcce6944f | ~ 0x2b1d1016 + 0x2b1d1016) + 0x1 & ~ 0xdf29568a;  /* 0x100e4c744 */
    uint64_t v12_c788 = (v11_c744 ^ 0x408800ed) | ~ 0x43d80bef & (v11_c744 ^ 0x407c400) | 0x43d80bef & ~ 0xe7e26e4 * (v11_c744 ^ 0x408800ed) | ~ 0x43d80bef & (v11_c744 ^ 0x407c400) | 0x43d80bef & 0xe7e26e4;  /* 0x100e4c788 */
    uint64_t v11_c794 = (0xe7e26e4 | ~ (v11_c744 ^ 0x408800ed) | ~ 0x43d80bef & (v11_c744 ^ 0x407c400) | 0x43d80bef) madd (0xe7e26e4 & ~ (v11_c744 ^ 0x408800ed) | ~ 0x43d80bef & (v11_c744 ^ 0x407c400) | 0x43d80bef);  /* 0x100e4c794 */
    *(uint64_t *)(frame + 0x200) = (v11_c794 < 0x5e5abb89 ? 1 : 0);  /* 0x100e4c7a8 */
    if ((v11_c794 < 0x5e5abb89 ) goto L_100e4c7bc;  /* 0x100e4c7b8 */
    goto L_100e4c7bc;  /* 0x100e4c7b8 */
    *(uint64_t *)(frame + 0x1f0) = 0x1;  /* 0x100e4c7f0 */
    goto L_100e4c230;  /* dispatch[1] */  /* 0x100e4c804 */
    /* 0x100e4c824: umull x11, w11, w12 */
    uint64_t v11_c840 = (0x9f1c2e40 / 0x188adc07) >> 0x3f + 0xa99a1a04 - (0x9f1c2e40 / 0x188adc07) >> 0x3f & 0xa99a1a04 | ~ 0x7493bc10 & (0x7493bc10 | ~ (0x9f1c2e40 / 0x188adc07) >> 0x3f + 0xa99a1a04 - (0x9f1c2e40 / 0x188adc07) >> 0x3f & 0xa99a1a04);  /* 0x100e4c840 */
    *(uint64_t *)(frame + 0x220) = (v11_c840 == 0x5b09e9e ? 1 : 0);  /* 0x100e4c858 */
    if ((v11_c840 == 0x5b09e9e ) goto L_100e4c808;  /* 0x100e4c868 */
    goto L_100e4c86c;  /* 0x100e4c868 */
    *(uint64_t *)(frame + 0x210) = 0x0;  /* 0x100e4c878 */
    goto L_100e4c6e0;  /* dispatch[0] */  /* 0x100e4c888 */
L_100e4c88c:;
    /* 0x100e4c8bc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x100e4c8d4 */
    /* 0x100e4c904: umull x14, w14, w11 */
    /* 0x100e4c91c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc0) = ((0xbe6d4205 & ~ 0xbe6d4205 - 0xbe6d4205 + 0x0) >> 0x3d < 0xea8fd0dc ? 1 : 0);  /* 0x100e4c92c */
    if (((0xbe6d4205 & ~ 0xbe6d4205 - 0xbe6d4205 + 0x0) >> 0x3d < 0xea8fd0dc ) goto L_100e4c940;  /* 0x100e4c93c */
    goto L_100e4c8f8;  /* 0x100e4c93c */
    return 0x0;  /* 0x100e4c95c */
    /* 0x100e4c9b8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x290) = ((0x529efadc7d3852b1 & ~ 0xb04e9e6a) << 0x1 - 0x529efadccd76ccdb >> 0x3 >> 0x31 == 0x77fade50 ? 1 : 0);  /* 0x100e4c9d0 */
    uint64_t v9_c9d8 = dispatch_table_101e15568[((0x529efadc7d3852b1 & ~ 0xb04e9e6a) << 0x1 - 0x529efadccd76ccdb >> 0x3 >> 0x31 == 0x77fade50 ? 1 : 0)];  /* 0x100e4c9d8 */
    goto *(v9_c9d8);  /* unresolved indirect jump */  /* 0x100e4c9e0 */
    *(uint64_t *)(0xbe6d4205) = 0x1;  /* 0x100e4c9e8 */
    uint64_t v9_ca20 = (0x3dffd3d4 & ~ 0xf4d6a100 - 0x3dffd3d4 + 0x1b1f93926) + 0x9644911f - (0x3dffd3d4 & ~ 0xf4d6a100 - 0x3dffd3d4 + 0x1b1f93926) & 0x9644911f;  /* 0x100e4ca20 */
    *(uint64_t *)(0xbe6d4205) = 0x1;  /* 0x100e4ca40 */
    *(uint64_t *)(frame + 0x280) = (v9_ca20 == 0xff4be15b ? 1 : 0);  /* 0x100e4ca48 */
    if ((v9_ca20 == 0xff4be15b ) goto L_100e4c9ec;  /* 0x100e4ca58 */
    goto L_100e4c194;  /* 0x100e4ca58 */
    /* 0x100e4caa8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x2c0) = ((0xd912cb2 | ~ 0x4fd3aa54 + 0x4fd3aa54) + 0x1 | 0x6d623bba * 0x55183f5e >> 0x3e != 0xd6319828 ? 1 : 0);  /* 0x100e4cac0 */
    uint64_t v13_cac8 = dispatch_table_101e15548[((0xd912cb2 | ~ 0x4fd3aa54 + 0x4fd3aa54) + 0x1 | 0x6d623bba * 0x55183f5e >> 0x3e != 0xd6319828 ? 1 : 0)];  /* 0x100e4cac8 */
    goto *(v13_cac8);  /* unresolved indirect jump */  /* 0x100e4cae0 */
    *(uint8_t *)(0x101e00100) = 0x63;  /* 0x100e4caf8 */
    *(uint8_t *)(0x101e00100 + 0x1) = 0x6f;  /* 0x100e4cb08 */
    *(uint8_t *)(0x101e00100 + 0x2) = 0x92 & (0xed | ~ 0x80);  /* 0x100e4cb28 */
    *(uint8_t *)(0x101e00100 + 0x3) = 0xffffff2e;  /* 0x100e4cb34 */
    *(uint8_t *)(0x101e00100 + 0x4) = 0xbf & (0xd0 | ~ 0xb1);  /* 0x100e4cb54 */
    *(uint8_t *)(0x101e00100 + 0x5) = 0x72;  /* 0x100e4cb6c */
    *(uint8_t *)(0x101e00100 + 0x6) = 0xfffffffffffffffd;  /* 0x100e4cb80 */
    *(uint8_t *)(0x101e00100 + 0x7) = 0x68;  /* 0x100e4cb98 */
    *(uint8_t *)(0x101e00100 + 0x8) = (0xb1 | ~ 0x2b) & 0x6f;  /* 0x100e4cbb4 */
    *(uint8_t *)(0x101e00100 + 0x9) = 0x2e;  /* 0x100e4cbc0 */
    *(uint8_t *)(0x101e00100 + 0xa) = 0xffffff6b;  /* 0x100e4cbd8 */
    *(uint8_t *)(0x101e00100 + 0xb) = 0x82 | (0x59 & ~ 0xc3);  /* 0x100e4cbec */
    *(uint8_t *)(0x101e00100 + 0xc) = 0x72;  /* 0x100e4cc08 */
    *(uint8_t *)(0x101e00100 + 0xd) = (0x1e & ~ 0xd2) | 0xc0 ^ 0xa2;  /* 0x100e4cc1c */
    *(uint8_t *)(0x101e00100 + 0xe) = (0x23 | ~ 0xb9) & 0xfd;  /* 0x100e4cc4c */
    *(uint8_t *)(0x101e00100 + 0xf) = 0x6c;  /* 0x100e4cc50 */
    *(uint8_t *)(0x101e00100 + 0x10) = 0x26;  /* 0x100e4cc5c */
    *(uint8_t *)(0x101e00100) = (0xa3 & ~ 0xc0) | 0x40;  /* 0x100e4ccb4 */
    *(uint8_t *)(0x101e00100 + 0x1) = 0xb3 & (0x4c | ~ 0x23);  /* 0x100e4ccdc */
    *(uint8_t *)(0x101e00100 + 0x2) = (0x36 & ~ 0x80) | 0x80 ^ 0xdb;  /* 0x100e4cd04 */
    /* 0x100e4cd20: umull x13, w13, w16 */
    *(uint8_t *)(0x101e00100 + 0x3) = 0xd9;  /* 0x100e4cd48 */
    *(uint8_t *)(0x101e00100 + 0x4) = 0x71;  /* 0x100e4cd60 */
    *(uint8_t *)(0x101e00100 + 0x5) = 0x70;  /* 0x100e4cd70 */
    *(uint8_t *)(0x101e00100 + 0x6) = 0xdddddd70;  /* 0x100e4cd7c */
    *(uint8_t *)(0x101e00100 + 0x7) = 0x68;  /* 0x100e4cd98 */
    *(uint8_t *)(0x101e00100 + 0x8) = 0x65;  /* 0x100e4cda8 */
    *(uint8_t *)(0x101e00100 + 0x9) = (0x4c & ~ 0x62) | 0x22;  /* 0x100e4cdbc */
    *(uint8_t *)(0x101e00100 + 0xa) = 0xffffff6b;  /* 0x100e4cdc8 */
    *(uint8_t *)(0x101e00100 + 0xb) = 0x67;  /* 0x100e4cde0 */
    *(uint8_t *)(0x101e00100 + 0xc) = 0x72;  /* 0x100e4cdf0 */
    *(uint8_t *)(0x101e00100 + 0xd) = (0xbc & ~ 0xd2) | 0x42;  /* 0x100e4ce0c */
    *(uint8_t *)(0x101e00100 + 0xe) = 0xbb & (0xdc | ~ 0xb9);  /* 0x100e4ce2c */
    *(uint8_t *)(0x101e00100 + 0xf) = 0x6c;  /* 0x100e4ce3c */
    *(uint8_t *)(0x101e00100 + 0x10) = 0x0;  /* 0x100e4ce4c */
    *(uint64_t *)(frame + 0x2b0) = ((0xe729d001 | ~ 0x2eeb51c001585800 + 0x2eeb51c001585800) + 0x1 >> 0x3d < 0x9dff7317 ? 1 : 0);  /* 0x100e4ce50 */
    if (((0xe729d001 | ~ 0x2eeb51c001585800 + 0x2eeb51c001585800) + 0x1 >> 0x3d < 0x9dff7317 ) goto L_100e4c960;  /* 0x100e4ce60 */
    goto L_100e4cc60;  /* 0x100e4ce60 */
    *(uint64_t *)(frame + 0x560) = ((0x35bd4d1d & ~ 0x2c3f7136) madd 0xbb507322 | 0xc284574e > 0x990f6ed9 ? 1 : 0);  /* 0x100e4cea8 */
    if (((0x35bd4d1d & ~ 0x2c3f7136) madd 0xbb507322 | 0xc284574e > 0x990f6ed9 ) goto L_100e4c0c8;  /* 0x100e4ceb8 */
    goto L_100e4ce64;  /* 0x100e4ceb8 */
    *(uint64_t *)(frame + 0x2d0) = 0x0;  /* 0x100e4cec4 */
    goto L_100e4c960;  /* dispatch[0] */  /* 0x100e4ced4 */
    uint64_t v12_cf0c = 0x101e15538 & ~ (*(uint8_t *)(0x4c851e59 + 0x38) + 0x804a0822) - (*(uint8_t *)(0x4c851e59 + 0x38)) & 0x804a0822 ^ 0x101e15538;  /* 0x100e4cf0c */
    uint64_t v9_cf14 = (*(uint8_t *)(0x4c851e59 + 0x38) + 0x804a0822) - (*(uint8_t *)(0x4c851e59 + 0x38)) & 0x804a0822 + (v12_cf0c - 0x101e15538);  /* 0x100e4cf14 */
    *(uint64_t *)(frame + 0x2e0) = (v9_cf14 > 0x79e2510d ? 1 : 0);  /* 0x100e4cf2c */
    if ((v9_cf14 > 0x79e2510d ) goto L_100e4ced8;  /* 0x100e4cf3c */
    goto L_100e4cebc;  /* 0x100e4cf3c */
}

// ---- 0x100e4cf40..0x100e4d8d0 (612 insns) ----
uint64_t sub_100e4cf40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2a0];
    uint64_t v10_d6ac;
    uint64_t v10_d6c0;
    uint64_t v11_d318;
    uint64_t v11_d7cc;
    uint64_t v13_d7c0;
    uint64_t v14_d82c;
    uint64_t v16_d8a0;
    uint64_t v8_d378;
    uint64_t v9_d12c;
L_100e4cf40:;
    *(uint64_t *)(frame + 0x1b4) = 0x101e15728;  /* 0x100e4cf78 */
    *(uint64_t *)(frame + 0x1b0) = ((*(uint32_t *)(0x102082270)) == 0x0 ? 1 : 0);  /* 0x100e4cf98 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e15738;  /* 0x100e4cfa4 */
    *(uint64_t *)(frame + 0x194) = 0x101e15748;  /* 0x100e4cfb0 */
    *(uint64_t *)(frame + 0x184) = 0x101e06e80;  /* 0x100e4cfbc */
    *(uint64_t *)(frame + 0x180) = 0x1f5;  /* 0x100e4cfc4 */
    *(uint64_t *)(frame + 0x174) = 0x101e15758;  /* 0x100e4cfd0 */
    *(uint64_t *)(frame + 0x164) = 0x101e15768;  /* 0x100e4cfdc */
    *(uint64_t *)(frame + 0x154) = 0x101e15778;  /* 0x100e4cfe8 */
    *(uint64_t *)(frame + 0x144) = 0x101e15788;  /* 0x100e4cff4 */
    *(uint64_t *)(frame + 0x134) = 0x101e15798;  /* 0x100e4d000 */
    *(uint64_t *)(frame + 0x124) = 0x101e157a8;  /* 0x100e4d00c */
    *(uint64_t *)(frame + 0x114) = 0x101e157b8;  /* 0x100e4d018 */
    *(uint64_t *)(frame + 0x104) = 0x101e157c8;  /* 0x100e4d024 */
    *(uint64_t *)(frame + 0xf4) = 0x101e157d8;  /* 0x100e4d030 */
    *(uint64_t *)(frame + 0xe4) = 0x101e157e8;  /* 0x100e4d03c */
    *(uint64_t *)(frame + 0xd4) = 0x101e157f8;  /* 0x100e4d048 */
    *(uint64_t *)(frame + 0xc4) = 0x101e15808;  /* 0x100e4d054 */
    *(uint64_t *)(frame + 0xb4) = 0x101e15818;  /* 0x100e4d060 */
    *(uint64_t *)(frame + 0xa4) = 0x101e15828;  /* 0x100e4d06c */
    *(uint64_t *)(frame + 0x94) = 0x101e06e80;  /* 0x100e4d070 */
    *(uint64_t *)(frame + 0x90) = 0x204;  /* 0x100e4d078 */
    *(uint64_t *)(frame + 0x84) = 0x101e15838;  /* 0x100e4d084 */
    *(uint64_t *)(frame + 0x74) = 0x101e15848;  /* 0x100e4d090 */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100e4d094 */
    *(uint64_t *)(frame + 0x60) = 0x1f3;  /* 0x100e4d09c */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100e4d0a0 */
    *(uint64_t *)(frame + 0x50) = 0x1f6;  /* 0x100e4d0a8 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100e4d0ac */
    *(uint64_t *)(frame + 0x40) = 0x1f9;  /* 0x100e4d0b4 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e4d0b8 */
    *(uint64_t *)(frame + 0x30) = 0x1fc;  /* 0x100e4d0c0 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e4d0c4 */
    *(uint64_t *)(frame + 0x20) = 0x1ff;  /* 0x100e4d0cc */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e4d0d0 */
    *(uint64_t *)(frame + 0x10) = 0x202;  /* 0x100e4d0d8 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e4d0dc */
    *(uint64_t *)(frame + 0x0) = 0x205;  /* 0x100e4d0e4 */
    if (((*(uint32_t *)(0x102082270)) == 0x0 ) goto L_100e4d0f0;  /* 0x100e4d0ec */
    goto L_100e4d324;  /* 0x100e4d0ec */
    uint64_t v9_d12c = (0x18d1bb63 / 0x38439161) + (0x18d1bb63 / 0x38439161) ^ 0x8caa352a - (0x18d1bb63 / 0x38439161) & ~ 0x8caa352a + 0x28acbaaf;  /* 0x100e4d12c */
    *(uint64_t *)(frame + 0x1a0) = ((v9_d12c + (0x6f8c00f0 | ~ v9_d12c)) + 0x1 < 0xb2fd9818 ? 1 : 0);  /* 0x100e4d154 */
    if (((v9_d12c + (0x6f8c00f0 | ~ v9_d12c)) + 0x1 < 0xb2fd9818 ) goto L_100e4d22c;  /* 0x100e4d174 */
    goto L_100e4d178;  /* 0x100e4d174 */
    *(uint8_t *)(0x101e00119) = 0x5f;  /* 0x100e4d188 */
    *(uint8_t *)(0x101e00119 + 0x1) = 0x5f;  /* 0x100e4d198 */
    /* 0x100e4d1a8: bfxil w11, w12, #0, #1 */
    *(uint8_t *)(0x101e00119 + 0x2) = 0x63;  /* 0x100e4d1b4 */
    *(uint8_t *)(0x101e00119 + 0x3) = 0x6f;  /* 0x100e4d1c4 */
    *(uint8_t *)(0x101e00119 + 0x4) = 0xbd & (0xc2 | ~ 0xac);  /* 0x100e4d1e4 */
    *(uint8_t *)(0x101e00119 + 0x5) = 0x73;  /* 0x100e4d1f4 */
    *(uint8_t *)(0x101e00119 + 0x6) = 0x7e;  /* 0x100e4d20c */
    *(uint8_t *)(0x101e00119 + 0x7) = (0xca & ~ 0xca) | 0x0;  /* 0x100e4d228 */
    /* 0x100e4d25c: umull x11, w11, w12 */
    *(uint8_t *)(0x101e00119) = 0xffffff5f;  /* 0x100e4d27c */
    *(uint8_t *)(0x101e00119 + 0x1) = 0x5f;  /* 0x100e4d294 */
    *(uint8_t *)(0x101e00119 + 0x2) = 0x63;  /* 0x100e4d2a4 */
    *(uint8_t *)(0x101e00119 + 0x3) = 0x6f;  /* 0x100e4d2b8 */
    *(uint8_t *)(0x101e00119 + 0x4) = (0xc2 & ~ 0xac) | 0x2c;  /* 0x100e4d2d4 */
    *(uint8_t *)(0x101e00119 + 0x5) = (0xab & ~ 0xd8) | 0x50;  /* 0x100e4d2ec */
    *(uint8_t *)(0x101e00119 + 0x6) = 0x74;  /* 0x100e4d2fc */
    *(uint8_t *)(0x101e00119 + 0x7) = 0x0;  /* 0x100e4d30c */
    *(uint64_t *)(frame + 0x190) = ((0xbd986d0f / 0xfe5b856e) & ~ (0x447a4ed4 ^ (0xbd986d0f / 0xfe5b856e)) & 0xc31cc870 >> 0x3b < 0x506c51 ? 1 : 0);  /* 0x100e4d310 */
    uint64_t v11_d318 = dispatch_table_101e15748[((0xbd986d0f / 0xfe5b856e) & ~ (0x447a4ed4 ^ (0xbd986d0f / 0xfe5b856e)) & 0xc31cc870 >> 0x3b < 0x506c51 ? 1 : 0)];  /* 0x100e4d318 */
    goto *(v11_d318);  /* unresolved indirect jump */  /* 0x100e4d320 */
    uint64_t v8_d378 = ((0xec6aec4 & ~ 0x1749704d3) | ~ 0x49215e7 & ~ (0xec6aec4 & ~ 0x1749704d3) & ~ 0x49215e7 - 0xc9e162ca > 0x68d8ca19 ? 1 : 0);  /* 0x100e4d378 */
    *(uint64_t *)(frame + 0x170) = v8_d378;  /* 0x100e4d37c */
    goto *(dispatch_101e15758[v8_d378]);  /* table 101e15758, 64 entries; first: 0x100e4d3ac, 0x100e4d390, 0x100e4d3ac, 0x100e4d428, 0x100e4d76c, 0x100e4d444 ... */  /* 0x100e4d38c */
    *(uint64_t *)(0x102082270) = 0x1;  /* 0x100e4d394 */
    _strncmp(a1, 0x101e00119, 0x10);  /* 0x100e4d3a8 */
    *(uint64_t *)(0x102082270) = 0x1;  /* 0x100e4d3fc */
    _strncmp(a1, 0x101e00119, 0x10);  /* 0x100e4d410 */
    *(uint64_t *)(frame + 0x160) = ((0x624c64bd | ~ 0x27bf600d) & (0x27bf600d | ~ 0x624c64bd) + 0xec14019c < 0x98e91e88 ? 1 : 0);  /* 0x100e4d414 */
    if (((0x624c64bd | ~ 0x27bf600d) & (0x27bf600d | ~ 0x624c64bd) + 0xec14019c < 0x98e91e88 ) goto L_100e4d428;  /* 0x100e4d424 */
    goto L_100e4d3ac;  /* 0x100e4d424 */
    *(uint64_t *)(frame + 0x150) = (0 == 0x0 ? 1 : 0);  /* 0x100e4d430 */
    if ((0 == 0x0 ) goto L_100e4d444;  /* 0x100e4d440 */
    goto L_100e4d76c;  /* 0x100e4d440 */
    *(uint64_t *)(frame + 0x140) = 0;  /* 0x100e4d444 */
    goto *(0x8008ad7300e4d458);  /* unresolved indirect jump */  /* 0x100e4d454 */
    /* 0x100e4d488: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x130) = ((0xc5d97cdc | ~ 0x43e53a2f) & ~ 0x41c1380c >> 0x1 >> 0x3c + 0x5de26443 < 0xdc45bdc4 ? 1 : 0);  /* 0x100e4d4bc */
    if (((0xc5d97cdc | ~ 0x43e53a2f) & ~ 0x41c1380c >> 0x1 >> 0x3c + 0x5de26443 < 0xdc45bdc4 ) goto L_100e4d4d0;  /* 0x100e4d4cc */
    goto L_100e4d458;  /* 0x100e4d4cc */
    *(uint64_t *)(frame + 0x120) = ((0xc5d97cdc | ~ 0x43e53a2f) & ~ 0x41c1380c >> 0x1 >> 0x3c + 0x5de26443 < 0xdc45bdc4 ? 1 : 0);  /* 0x100e4d4d8 */
    if (((0xc5d97cdc | ~ 0x43e53a2f) & ~ 0x41c1380c >> 0x1 >> 0x3c + 0x5de26443 < 0xdc45bdc4 ) goto L_100e4d76c;  /* 0x100e4d4e8 */
    goto L_100e4d4ec;  /* 0x100e4d4e8 */
    /* 0x100e4d520: umull x11, w11, w13 */
    *(uint64_t *)(frame + 0x110) = 0x0;  /* 0x100e4d550 */
    goto L_100e4d564;  /* dispatch[0] */  /* 0x100e4d560 */
    /* 0x100e4d5a0: umull x11, w11, w13 */
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x100e4d5c0 */
    goto L_100e4d5d4;  /* dispatch[1] */  /* 0x100e4d5d0 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint64_t *)(a1 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100e4d5dc */
    if (((*(uint64_t *)(a1 + 0x28)) == 0x0 ) goto L_100e4d76c;  /* 0x100e4d5ec */
    goto L_100e4d5f0;  /* 0x100e4d5ec */
    *(uint64_t *)(frame + 0xe0) = ((0x15cc67426a7f43fe & ~ 0x15cc67422a0500b8) != 0x243741a ? 1 : 0);  /* 0x100e4d650 */
    if (((0x15cc67426a7f43fe & ~ 0x15cc67422a0500b8) != 0x243741a ) goto L_100e4d87c;  /* 0x100e4d660 */
    goto L_100e4d860;  /* 0x100e4d660 */
    uint64_t v10_d6ac = (0x8605c35b & ~ 0x5eba0d63) | (0x5eba0d63 & ~ 0x8605c35b) & 0x1970a0b1 + (0x8605c35b & ~ 0x5eba0d63) | (0x5eba0d63 & ~ 0x8605c35b) & 0x1970a0b1 ^ 0x4f4af2e9;  /* 0x100e4d6ac */
    uint64_t v10_d6c0 = ((v10_d6ac - (0x8605c35b & ~ 0x5eba0d63) | (0x5eba0d63 & ~ 0x8605c35b) & 0x1970a0b1 & ~ 0x4f4af2e9) != 0xf98db489 ? 1 : 0);  /* 0x100e4d6c0 */
    *(uint64_t *)(frame + 0xb0) = v10_d6c0;  /* 0x100e4d6c4 */
    goto *(dispatch_101e15818[v10_d6c0]);  /* table 101e15818, 64 entries; first: 0x100e4d6d8, 0x100e4d6e0, 0x100e4d6e0, 0x100e4d76c, 0x100e4d800, 0x100e4d800 ... */  /* 0x100e4d6d4 */
    *(uint8_t *)(a3) = 0x1;  /* 0x100e4d6dc */
    *(uint8_t *)(a3) = 0x1;  /* 0x100e4d738 */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x100e4d73c */
    goto L_100e4d76c;  /* dispatch[1] */  /* 0x100e4d74c */
    *(uint64_t *)(frame + 0xc0) = ((0x370c47ab & ~ 0x5918e772) * (0x5918e772 & ~ 0x370c47ab) == 0x10 ? 1 : 0);  /* 0x100e4d758 */
    if (((0x370c47ab & ~ 0x5918e772) * (0x5918e772 & ~ 0x370c47ab) == 0x10 ) goto L_100e4d664;  /* 0x100e4d768 */
    goto L_100e4d76c;  /* 0x100e4d768 */
    uint64_t v13_d7c0 = (0x34003880 & ~ 0xb6565a4f) | (0xb6565a4f & ~ 0x34003880) + 0x1b6712b2 | ~ 0x787301d7 * (0x34003880 & ~ 0xb6565a4f) | (0xb6565a4f & ~ 0x34003880) + 0x1b6712b2 & ~ 0x787301d7;  /* 0x100e4d7c0 */
    uint64_t v11_d7cc = (0x34003880 & ~ 0xb6565a4f) | (0xb6565a4f & ~ 0x34003880) + 0x1b6712b2 | 0x787301d7 madd (0x34003880 & ~ 0xb6565a4f) | (0xb6565a4f & ~ 0x34003880) + 0x1b6712b2 & 0x787301d7;  /* 0x100e4d7cc */
    *(uint64_t *)(frame + 0x80) = ((v11_d7cc ^ 0x11647e0f) < 0x913ccf44 ? 1 : 0);  /* 0x100e4d7ec */
    uint64_t v14_d82c = ((0xcdbfa195 / 0x190eefa2) & 0x21231e81 + (0xcdbfa195 / 0x190eefa2) | 0x21231e81 & ~ 0xbdea6e2b - 0x93c90b6b == 0x92a5d980 ? 1 : 0);  /* 0x100e4d82c */
    *(uint64_t *)(frame + 0x70) = v14_d82c;  /* 0x100e4d830 */
    goto *(dispatch_101e15848[v14_d82c]);  /* table 101e15848, 64 entries; first: 0x100e4d844, 0x100e4d800, 0x100e4ebac, 0x100e4eba8, 0x100e4ebac, 0x100e4ec08 ... */  /* 0x100e4d840 */
    return 0;  /* 0x100e4d85c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18)) + 0x1;  /* 0x100e4d870 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) + 0x101e01000) = 0x21231e81;  /* 0x100e4d878 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) + 0x101e01000) + 0x8) = 0x101e01000;  /* 0x100e4d878 */
    uint64_t v16_d8a0 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18)) & 0x1 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18)) | 0x1;  /* 0x100e4d8a0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = v16_d8a0;  /* 0x100e4d8a4 */
    *(uint64_t *)((0xbdea6e2b & ~ 0x93c90b6b) << 0x1 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18))) = (0xbdea6e2b & ~ 0x93c90b6b) << 0x1 - 0x2e236540;  /* 0x100e4d8ac */
    *(uint64_t *)((0xbdea6e2b & ~ 0x93c90b6b) << 0x1 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18)) + 0x8) = 0x101e01000;  /* 0x100e4d8ac */
    *(uint64_t *)(frame + 0x290) = 0;  /* 0x100e4d8bc */
    goto *(0x8008ad7300e4d750);  /* unresolved indirect jump */  /* 0x100e4d8cc */
}

// ---- 0x100e4d8d0..0x100e552f0 (7816 insns) ----
uint64_t sub_100e4d8d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd70];
    uint64_t t_2538;
    uint64_t t_28c;
    uint64_t t_29c8;
    uint64_t t_2d34;
    uint64_t t_31e8;
    uint64_t t_33cc;
    uint64_t t_37a0;
    uint64_t t_38f8;
    uint64_t t_3974;
    uint64_t t_3eac;
    uint64_t t_3f04;
    uint64_t t_3f2c;
    uint64_t t_42ec;
    uint64_t t_468c;
    uint64_t t_4890;
    uint64_t t_4a7c;
    uint64_t t_4adc;
    uint64_t t_51d4;
    uint64_t t_52cc;
    uint64_t t_ed80;
    uint64_t t_f010;
    uint64_t t_f0c4;
    uint64_t t_f1a8;
    uint64_t t_f268;
    uint64_t t_f914;
    uint64_t v0_1448;
    uint64_t v0_1538;
    uint64_t v0_1614;
    uint64_t v0_171c;
    uint64_t v0_4880;
    uint64_t v10_1848;
    uint64_t v10_20cc;
    uint64_t v10_2140;
    uint64_t v10_2174;
    uint64_t v10_2248;
    uint64_t v10_235c;
    uint64_t v10_2414;
    uint64_t v10_2440;
    uint64_t v10_2604;
    uint64_t v10_28d8;
    uint64_t v10_28f8;
    uint64_t v10_2b8c;
    uint64_t v10_2bac;
    uint64_t v10_2c24;
    uint64_t v10_2c78;
    uint64_t v10_2c98;
    uint64_t v10_2d00;
    uint64_t v10_2d20;
    uint64_t v10_2e74;
    uint64_t v10_3030;
    uint64_t v10_3110;
    uint64_t v10_3130;
    uint64_t v10_3710;
    uint64_t v10_373c;
    uint64_t v10_4b84;
    uint64_t v10_4c04;
    uint64_t v10_4c68;
    uint64_t v10_78c;
    uint64_t v10_7e4;
    uint64_t v10_a2c;
    uint64_t v10_f584;
    uint64_t v10_f740;
    uint64_t v10_f808;
    uint64_t v10_f82c;
    uint64_t v10_fa84;
    uint64_t v10_fa8c;
    uint64_t v11_194;
    uint64_t v11_1ea0;
    uint64_t v11_2278;
    uint64_t v11_27f4;
    uint64_t v11_2c04;
    uint64_t v11_3028;
    uint64_t v11_344;
    uint64_t v11_36fc;
    uint64_t v11_4028;
    uint64_t v11_4478;
    uint64_t v11_44e4;
    uint64_t v11_4c8c;
    uint64_t v11_4ca4;
    uint64_t v11_4cb8;
    uint64_t v11_4cd8;
    uint64_t v11_4cf8;
    uint64_t v11_4d04;
    uint64_t v11_4d18;
    uint64_t v11_4d28;
    uint64_t v11_4d38;
    uint64_t v11_4d44;
    uint64_t v11_4d54;
    uint64_t v11_4d68;
    uint64_t v11_4d78;
    uint64_t v11_4d90;
    uint64_t v11_4da8;
    uint64_t v11_4db8;
    uint64_t v11_4dd0;
    uint64_t v11_4de0;
    uint64_t v11_4df0;
    uint64_t v11_4dfc;
    uint64_t v11_4e08;
    uint64_t v11_4e14;
    uint64_t v11_4e20;
    uint64_t v11_4e50;
    uint64_t v11_4e78;
    uint64_t v11_50c8;
    uint64_t v11_50d4;
    uint64_t v11_50f4;
    uint64_t v11_5110;
    uint64_t v11_680;
    uint64_t v11_ec9c;
    uint64_t v11_f3c8;
    uint64_t v11_f634;
    uint64_t v11_fe54;
    uint64_t v11_fec4;
    uint64_t v11_ff60;
    uint64_t v12_1fd0;
    uint64_t v12_2050;
    uint64_t v12_20bc;
    uint64_t v12_22f0;
    uint64_t v12_234c;
    uint64_t v12_26fc;
    uint64_t v12_2758;
    uint64_t v12_2bd0;
    uint64_t v12_2f90;
    uint64_t v12_2fd8;
    uint64_t v12_35dc;
    uint64_t v12_3600;
    uint64_t v12_3654;
    uint64_t v12_36cc;
    uint64_t v12_36ec;
    uint64_t v12_36f8;
    uint64_t v12_3764;
    uint64_t v12_3784;
    uint64_t v12_464;
    uint64_t v12_4e28;
    uint64_t v12_4e3c;
    uint64_t v12_4e64;
    uint64_t v12_5114;
    uint64_t v12_54;
    uint64_t v12_f65c;
    uint64_t v12_f6b4;
    uint64_t v12_f704;
    uint64_t v12_ff88;
    uint64_t v12_ffdc;
    uint64_t v13_2038;
    uint64_t v13_2bd8;
    uint64_t v13_2f7c;
    uint64_t v13_3760;
    uint64_t v13_4eac;
    uint64_t v13_4ecc;
    uint64_t v13_50b0;
    uint64_t v13_5134;
    uint64_t v13_f648;
    uint64_t v13_ff74;
    uint64_t v14_1f84;
    uint64_t v14_1fc4;
    uint64_t v14_203c;
    uint64_t v14_42c4;
    uint64_t v14_4380;
    uint64_t v14_4f24;
    uint64_t v14_4f30;
    uint64_t v14_4f50;
    uint64_t v14_4f60;
    uint64_t v15_1554;
    uint64_t v15_15a4;
    uint64_t v15_1624;
    uint64_t v15_1650;
    uint64_t v15_1698;
    uint64_t v15_172c;
    uint64_t v15_1f78;
    uint64_t v15_4ed8;
    uint64_t v15_4ef0;
    uint64_t v15_4f14;
    uint64_t v15_4f90;
    uint64_t v15_4ff0;
    uint64_t v15_500c;
    uint64_t v15_5028;
    uint64_t v15_5040;
    uint64_t v15_5054;
    uint64_t v15_506c;
    uint64_t v15_5080;
    uint64_t v15_db4;
    uint64_t v16_4810;
    uint64_t v16_4f6c;
    uint64_t v16_4f9c;
    uint64_t v16_4fb4;
    uint64_t v16_4fd8;
    uint64_t v16_509c;
    uint64_t v17_1008;
    uint64_t v17_102c;
    uint64_t v17_108c;
    uint64_t v17_1114;
    uint64_t v17_116c;
    uint64_t v17_1234;
    uint64_t v17_1258;
    uint64_t v17_1334;
    uint64_t v17_1368;
    uint64_t v17_e18;
    uint64_t v17_ec0;
    uint64_t v17_ee4;
    uint64_t v17_f08;
    uint64_t v17_f68;
    uint64_t v1_25e8;
    uint64_t v1_2b98;
    uint64_t v28_52ac;
    uint64_t v2_1108;
    uint64_t v2_11d4;
    uint64_t v4_115c;
    uint64_t v8_197c;
    uint64_t v8_19b4;
    uint64_t v8_1a00;
    uint64_t v8_1a18;
    uint64_t v8_1b90;
    uint64_t v8_1bac;
    uint64_t v8_1bc8;
    uint64_t v8_1cfc;
    uint64_t v8_1d78;
    uint64_t v8_1da8;
    uint64_t v8_1e9c;
    uint64_t v8_21dc;
    uint64_t v8_2938;
    uint64_t v8_29b4;
    uint64_t v8_2a1c;
    uint64_t v8_2a70;
    uint64_t v8_2d9c;
    uint64_t v8_2e00;
    uint64_t v8_2e50;
    uint64_t v8_31d4;
    uint64_t v8_326c;
    uint64_t v8_32c4;
    uint64_t v8_339c;
    uint64_t v8_3418;
    uint64_t v8_34a0;
    uint64_t v8_364;
    uint64_t v8_37e0;
    uint64_t v8_3844;
    uint64_t v8_38b0;
    uint64_t v8_39fc;
    uint64_t v8_3a5c;
    uint64_t v8_3a88;
    uint64_t v8_3c64;
    uint64_t v8_3c90;
    uint64_t v8_3d14;
    uint64_t v8_3d48;
    uint64_t v8_3e60;
    uint64_t v8_3e8c;
    uint64_t v8_3f1c;
    uint64_t v8_4048;
    uint64_t v8_4200;
    uint64_t v8_4504;
    uint64_t v8_4644;
    uint64_t v8_46a0;
    uint64_t v8_48ac;
    uint64_t v8_49ac;
    uint64_t v8_4a50;
    uint64_t v8_5194;
    uint64_t v8_5250;
    uint64_t v8_698;
    uint64_t v8_704;
    uint64_t v8_90;
    uint64_t v8_c14;
    uint64_t v8_cac;
    uint64_t v8_d960;
    uint64_t v8_ebd0;
    uint64_t v8_ec;
    uint64_t v8_ed50;
    uint64_t v8_ef6c;
    uint64_t v8_f004;
    uint64_t v8_f0b8;
    uint64_t v8_f0d4;
    uint64_t v8_f158;
    uint64_t v8_f204;
    uint64_t v8_f278;
    uint64_t v8_f360;
    uint64_t v8_f4e8;
    uint64_t v8_f900;
    uint64_t v8_f96c;
    uint64_t v8_f9c0;
    uint64_t v8_fa90;
    uint64_t v8_fb08;
    uint64_t v8_fbfc;
    uint64_t v8_fc78;
    uint64_t v8_fcf8;
    uint64_t v8_fd04;
    uint64_t v8_fdd0;
    uint64_t v8_fe20;
    uint64_t v8_fe9c;
    uint64_t v8_fed0;
    uint64_t v8_ff28;
    uint64_t v9_19a8;
    uint64_t v9_1a64;
    uint64_t v9_1ab4;
    uint64_t v9_1c94;
    uint64_t v9_1e98;
    uint64_t v9_2df4;
    uint64_t v9_2e54;
    uint64_t v9_338c;
    uint64_t v9_3594;
    uint64_t v9_35b4;
    uint64_t v9_35e0;
    uint64_t v9_370;
    uint64_t v9_39f0;
    uint64_t v9_3a50;
    uint64_t v9_4638;
    uint64_t v9_470;
    uint64_t v9_484;
    uint64_t v9_4a4;
    uint64_t v9_4c40;
    uint64_t v9_540;
    uint64_t v9_570;
    uint64_t v9_594;
    uint64_t v9_5cc;
    uint64_t v9_80c;
    uint64_t v9_850;
    uint64_t v9_898;
    uint64_t v9_8b8;
    uint64_t v9_8d8;
    uint64_t v9_8f8;
    uint64_t v9_918;
    uint64_t v9_998;
    uint64_t v9_a9c;
    uint64_t v9_ec60;
    uint64_t v9_fa80;
L_100e4d8d0:;
    *(uint64_t *)(frame + 0x110) = a0;  /* 0x100e4d8fc */
    *(uint64_t *)(frame + 0x1960) = 0x101e15858;  /* 0x100e4d90c */
    uint64_t v8_d960 = dispatch_table_101e15858[((0x3d9f4c37b296c48c & ~ 0x3df84295) - (0x3df84295 & ~ 0x3d9f4c37b296c48c) < 0x32fe953a ? 1 : 0)];  /* 0x100e4d960 */
    *(uint64_t *)(frame + 0x95c) = ((0x3d9f4c37b296c48c & ~ 0x3df84295) - (0x3df84295 & ~ 0x3d9f4c37b296c48c) < 0x32fe953a ? 1 : 0);  /* 0x100e4d964 */
    *(uint64_t *)(frame + 0x1950) = 0x101e15868;  /* 0x100e4d970 */
    *(uint64_t *)(frame + 0x1940) = 0x101e15878;  /* 0x100e4d97c */
    *(uint64_t *)(frame + 0x1930) = 0x101e15888;  /* 0x100e4d988 */
    *(uint64_t *)(frame + 0x1920) = 0x101e15898;  /* 0x100e4d994 */
    *(uint64_t *)(frame + 0x1910) = 0x101e06e80;  /* 0x100e4d9a0 */
    *(uint64_t *)(frame + 0x90c) = 0x219;  /* 0x100e4d9a8 */
    *(uint64_t *)(frame + 0x1900) = 0x101e158a8;  /* 0x100e4d9b4 */
    *(uint64_t *)(frame + 0x18f0) = 0x101e158b8;  /* 0x100e4d9c0 */
    *(uint64_t *)(frame + 0x18e0) = 0x101e158c8;  /* 0x100e4d9cc */
    *(uint64_t *)(frame + 0x18d0) = 0x101e158d8;  /* 0x100e4d9d8 */
    *(uint64_t *)(frame + 0x18c0) = 0x101e158e8;  /* 0x100e4d9e4 */
    *(uint64_t *)(frame + 0x18b0) = 0x101e158f8;  /* 0x100e4d9f0 */
    *(uint64_t *)(frame + 0x18a0) = 0x101e15908;  /* 0x100e4d9fc */
    *(uint64_t *)(frame + 0x1890) = 0x101e15918;  /* 0x100e4da08 */
    *(uint64_t *)(frame + 0x1880) = 0x101e06e80;  /* 0x100e4da0c */
    *(uint64_t *)(frame + 0x187c) = 0x222;  /* 0x100e4da14 */
    *(uint64_t *)(frame + 0x1870) = 0x101e15928;  /* 0x100e4da20 */
    *(uint64_t *)(frame + 0x1860) = 0x101e15938;  /* 0x100e4da2c */
    *(uint64_t *)(frame + 0x1850) = 0x101e15948;  /* 0x100e4da38 */
    *(uint64_t *)(frame + 0x1840) = 0x101e06e80;  /* 0x100e4da3c */
    *(uint64_t *)(frame + 0x183c) = 0x349;  /* 0x100e4da44 */
    *(uint64_t *)(frame + 0x1830) = 0x101e15958;  /* 0x100e4da50 */
    *(uint64_t *)(frame + 0x1820) = 0x101e15968;  /* 0x100e4da5c */
    *(uint64_t *)(frame + 0x1810) = 0x101e15978;  /* 0x100e4da68 */
    *(uint64_t *)(frame + 0x1800) = 0x101e06e80;  /* 0x100e4da6c */
    *(uint64_t *)(frame + 0x17fc) = 0x22b;  /* 0x100e4da74 */
    *(uint64_t *)(frame + 0x17f0) = 0x101e15988;  /* 0x100e4da80 */
    *(uint64_t *)(frame + 0x17e0) = 0x101e15998;  /* 0x100e4da8c */
    *(uint64_t *)(frame + 0x17d0) = 0x101e159a8;  /* 0x100e4da98 */
    *(uint64_t *)(frame + 0x17c0) = 0x101e159b8;  /* 0x100e4daa4 */
    *(uint64_t *)(frame + 0x17b0) = 0x101e159c8;  /* 0x100e4dab0 */
    *(uint64_t *)(frame + 0x17a0) = 0x101e06e80;  /* 0x100e4dac4 */
    *(uint64_t *)(frame + 0x179c) = 0x233;  /* 0x100e4dad4 */
    *(uint64_t *)(frame + 0x1790) = 0x101e06e80;  /* 0x100e4dad8 */
    *(uint64_t *)(frame + 0x178c) = 0x349;  /* 0x100e4dadc */
    *(uint64_t *)(frame + 0x1780) = 0x101e159d8;  /* 0x100e4daf0 */
    *(uint64_t *)(frame + 0x1770) = 0x101e159e8;  /* 0x100e4daf4 */
    *(uint64_t *)(frame + 0x1760) = 0x101e159f8;  /* 0x100e4db08 */
    *(uint64_t *)(frame + 0x1750) = 0x101e15a08;  /* 0x100e4db0c */
    *(uint64_t *)(frame + 0x1740) = 0x101e15a18;  /* 0x100e4db18 */
    *(uint64_t *)(frame + 0x1730) = 0x101e06e80;  /* 0x100e4db1c */
    *(uint64_t *)(frame + 0x172c) = 0x239;  /* 0x100e4db24 */
    *(uint64_t *)(frame + 0x1720) = 0x101e15a28;  /* 0x100e4db38 */
    *(uint64_t *)(frame + 0x1710) = 0x101e15a38;  /* 0x100e4db3c */
    *(uint64_t *)(frame + 0x1700) = 0x101e15a48;  /* 0x100e4db50 */
    *(uint64_t *)(frame + 0x16f0) = 0x101e15a58;  /* 0x100e4db54 */
    *(uint64_t *)(frame + 0x16e0) = 0x101e15a68;  /* 0x100e4db68 */
    *(uint64_t *)(frame + 0x16d0) = 0x101e15a78;  /* 0x100e4db6c */
    *(uint64_t *)(frame + 0x16c0) = 0x101e15a88;  /* 0x100e4db80 */
    *(uint64_t *)(frame + 0x16b0) = 0x101e15a98;  /* 0x100e4db84 */
    *(uint64_t *)(frame + 0x16a0) = 0x101e15aa8;  /* 0x100e4db90 */
    *(uint64_t *)(frame + 0x1690) = 0x101e06e80;  /* 0x100e4db94 */
    *(uint64_t *)(frame + 0x168c) = 0x243;  /* 0x100e4db9c */
    *(uint64_t *)(frame + 0x1680) = 0x101e15ab8;  /* 0x100e4dbb0 */
    *(uint64_t *)(frame + 0x1670) = 0x101e15ac8;  /* 0x100e4dbb4 */
    *(uint64_t *)(frame + 0x1660) = 0x101e15ad8;  /* 0x100e4dbc8 */
    *(uint64_t *)(frame + 0x1650) = 0x101e15ae8;  /* 0x100e4dbcc */
    *(uint64_t *)(frame + 0x1640) = 0x101e15af8;  /* 0x100e4dbe0 */
    *(uint64_t *)(frame + 0x1630) = 0x101e15b08;  /* 0x100e4dbe4 */
    *(uint64_t *)(frame + 0x1620) = 0x101e15b18;  /* 0x100e4dbf8 */
    *(uint64_t *)(frame + 0x1610) = 0x101e15b28;  /* 0x100e4dbfc */
    *(uint64_t *)(frame + 0x1600) = 0x101e15b38;  /* 0x100e4dc10 */
    *(uint64_t *)(frame + 0x15f0) = 0x101e15b48;  /* 0x100e4dc14 */
    *(uint64_t *)(frame + 0x15e0) = 0x101e15b58;  /* 0x100e4dc28 */
    *(uint64_t *)(frame + 0x15d0) = 0x101e15b68;  /* 0x100e4dc2c */
    *(uint64_t *)(frame + 0x15c0) = 0x101e15b78;  /* 0x100e4dc40 */
    *(uint64_t *)(frame + 0x15b0) = 0x101e15b88;  /* 0x100e4dc44 */
    *(uint64_t *)(frame + 0x15a0) = 0x101e15b98;  /* 0x100e4dc58 */
    *(uint64_t *)(frame + 0x1590) = 0x101e15ba8;  /* 0x100e4dc5c */
    *(uint64_t *)(frame + 0x1580) = 0x101e15bb8;  /* 0x100e4dc70 */
    *(uint64_t *)(frame + 0x1570) = 0x101e15bc8;  /* 0x100e4dc74 */
    *(uint64_t *)(frame + 0x1560) = 0x101e15bd8;  /* 0x100e4dc88 */
    *(uint64_t *)(frame + 0x1550) = 0x101e15be8;  /* 0x100e4dc8c */
    *(uint64_t *)(frame + 0x1540) = 0x101e15bf8;  /* 0x100e4dca0 */
    *(uint64_t *)(frame + 0x1530) = 0x101e15c08;  /* 0x100e4dca4 */
    *(uint64_t *)(frame + 0x1520) = 0x101e15c18;  /* 0x100e4dcb8 */
    *(uint64_t *)(frame + 0x1510) = 0x101e15c28;  /* 0x100e4dcbc */
    *(uint64_t *)(frame + 0x1500) = 0x101e15c38;  /* 0x100e4dcd0 */
    *(uint64_t *)(frame + 0x14f0) = 0x101e15c48;  /* 0x100e4dcd4 */
    *(uint64_t *)(frame + 0x14e0) = 0x101e15c58;  /* 0x100e4dce8 */
    *(uint64_t *)(frame + 0x14d0) = 0x101e15c68;  /* 0x100e4dcec */
    *(uint64_t *)(frame + 0x14c0) = 0x101e15c78;  /* 0x100e4dd00 */
    *(uint64_t *)(frame + 0x14b0) = 0x101e15c88;  /* 0x100e4dd04 */
    *(uint64_t *)(frame + 0x14a0) = 0x101e15c98;  /* 0x100e4dd18 */
    *(uint64_t *)(frame + 0x1490) = 0x101e15ca8;  /* 0x100e4dd1c */
    *(uint64_t *)(frame + 0x1480) = 0x101e15cb8;  /* 0x100e4dd30 */
    *(uint64_t *)(frame + 0x1470) = 0x101e15cc8;  /* 0x100e4dd34 */
    *(uint64_t *)(frame + 0x1460) = 0x101e15cd8;  /* 0x100e4dd48 */
    *(uint64_t *)(frame + 0x1450) = 0x101e15ce8;  /* 0x100e4dd4c */
    *(uint64_t *)(frame + 0x1440) = 0x101e15cf8;  /* 0x100e4dd60 */
    *(uint64_t *)(frame + 0x1430) = 0x101e15d08;  /* 0x100e4dd64 */
    *(uint64_t *)(frame + 0x1420) = 0x101e15d18;  /* 0x100e4dd78 */
    *(uint64_t *)(frame + 0x1410) = 0x101e15d28;  /* 0x100e4dd7c */
    *(uint64_t *)(frame + 0x1400) = 0x101e15d38;  /* 0x100e4dd90 */
    *(uint64_t *)(frame + 0x13f0) = 0x101e15d48;  /* 0x100e4dd94 */
    *(uint64_t *)(frame + 0x13e0) = 0x101e15d58;  /* 0x100e4dda8 */
    *(uint64_t *)(frame + 0x13d0) = 0x101e15d68;  /* 0x100e4ddac */
    *(uint64_t *)(frame + 0x13c0) = 0x101e15d78;  /* 0x100e4ddc0 */
    *(uint64_t *)(frame + 0x13b0) = 0x101e15d88;  /* 0x100e4ddc4 */
    *(uint64_t *)(frame + 0x13a0) = 0x101e15d98;  /* 0x100e4ddd8 */
    *(uint64_t *)(frame + 0x1390) = 0x101e15da8;  /* 0x100e4dddc */
    *(uint64_t *)(frame + 0x1380) = 0x101e15db8;  /* 0x100e4ddf0 */
    *(uint64_t *)(frame + 0x1370) = 0x101e15dc8;  /* 0x100e4ddf4 */
    *(uint64_t *)(frame + 0x1360) = 0x101e15dd8;  /* 0x100e4de08 */
    *(uint64_t *)(frame + 0x1350) = 0x101e15de8;  /* 0x100e4de0c */
    *(uint64_t *)(frame + 0x1340) = 0x101e15df8;  /* 0x100e4de20 */
    *(uint64_t *)(frame + 0x1330) = 0x101e15e08;  /* 0x100e4de24 */
    *(uint64_t *)(frame + 0x1320) = 0x101e15e18;  /* 0x100e4de38 */
    *(uint64_t *)(frame + 0x1310) = 0x101e15e28;  /* 0x100e4de3c */
    *(uint64_t *)(frame + 0x1300) = 0x101e15e38;  /* 0x100e4de50 */
    *(uint64_t *)(frame + 0x12f0) = 0x101e15e48;  /* 0x100e4de54 */
    *(uint64_t *)(frame + 0x12e0) = 0x101e15e58;  /* 0x100e4de68 */
    *(uint64_t *)(frame + 0x12d0) = 0x101e15e68;  /* 0x100e4de6c */
    *(uint64_t *)(frame + 0x12c0) = 0x101e15e78;  /* 0x100e4de80 */
    *(uint64_t *)(frame + 0x12b0) = 0x101e15e88;  /* 0x100e4de84 */
    *(uint64_t *)(frame + 0x12a0) = 0x101e15e98;  /* 0x100e4de98 */
    *(uint64_t *)(frame + 0x1290) = 0x101e15ea8;  /* 0x100e4de9c */
    *(uint64_t *)(frame + 0x1280) = 0x101e15eb8;  /* 0x100e4deb0 */
    *(uint64_t *)(frame + 0x1270) = 0x101e15ec8;  /* 0x100e4deb4 */
    *(uint64_t *)(frame + 0x1260) = 0x101e15ed8;  /* 0x100e4dec8 */
    *(uint64_t *)(frame + 0x1250) = 0x101e15ee8;  /* 0x100e4decc */
    *(uint64_t *)(frame + 0x1240) = 0x101e15ef8;  /* 0x100e4dee0 */
    *(uint64_t *)(frame + 0x1230) = 0x101e15f08;  /* 0x100e4dee4 */
    *(uint64_t *)(frame + 0x1220) = 0x101e15f18;  /* 0x100e4def8 */
    *(uint64_t *)(frame + 0x1210) = 0x101e15f28;  /* 0x100e4defc */
    *(uint64_t *)(frame + 0x1200) = 0x101e15f38;  /* 0x100e4df08 */
    *(uint64_t *)(frame + 0x11f0) = 0x101e06e80;  /* 0x100e4df0c */
    *(uint64_t *)(frame + 0x11ec) = 0x292;  /* 0x100e4df14 */
    *(uint64_t *)(frame + 0x11e0) = 0x101e15f48;  /* 0x100e4df28 */
    *(uint64_t *)(frame + 0x11d0) = 0x101e15f58;  /* 0x100e4df2c */
    *(uint64_t *)(frame + 0x11c0) = 0x101e15f68;  /* 0x100e4df40 */
    *(uint64_t *)(frame + 0x11b0) = 0x101e15f78;  /* 0x100e4df44 */
    *(uint64_t *)(frame + 0x11a0) = 0x101e15f88;  /* 0x100e4df58 */
    *(uint64_t *)(frame + 0x1190) = 0x101e15f98;  /* 0x100e4df5c */
    *(uint64_t *)(frame + 0x1180) = 0x101e15fa8;  /* 0x100e4df70 */
    *(uint64_t *)(frame + 0x1170) = 0x101e15fb8;  /* 0x100e4df74 */
    *(uint64_t *)(frame + 0x1160) = 0x101e15fc8;  /* 0x100e4df88 */
    *(uint64_t *)(frame + 0x1150) = 0x101e15fd8;  /* 0x100e4df8c */
    *(uint64_t *)(frame + 0x1140) = 0x101e15fe8;  /* 0x100e4dfa0 */
    *(uint64_t *)(frame + 0x1130) = 0x101e15ff8;  /* 0x100e4dfa4 */
    *(uint64_t *)(frame + 0x1120) = 0x101e16008;  /* 0x100e4dfb0 */
    *(uint64_t *)(frame + 0x1110) = 0x101e06e80;  /* 0x100e4dfb4 */
    *(uint64_t *)(frame + 0x110c) = 0x2a4;  /* 0x100e4dfbc */
    *(uint64_t *)(frame + 0x1100) = 0x101e16018;  /* 0x100e4dfd0 */
    *(uint64_t *)(frame + 0x10f0) = 0x101e16028;  /* 0x100e4dfd4 */
    *(uint64_t *)(frame + 0x10e0) = 0x101e16038;  /* 0x100e4dfe8 */
    *(uint64_t *)(frame + 0x10d0) = 0x101e16048;  /* 0x100e4dfec */
    *(uint64_t *)(frame + 0x10c0) = 0x101e16058;  /* 0x100e4dff8 */
    *(uint64_t *)(frame + 0x10b0) = 0x101e06e80;  /* 0x100e4dffc */
    *(uint64_t *)(frame + 0x10ac) = 0x327;  /* 0x100e4e004 */
    *(uint64_t *)(frame + 0x10a0) = 0x101e06e80;  /* 0x100e4e008 */
    *(uint64_t *)(frame + 0x1090) = 0x101e16068;  /* 0x100e4e018 */
    *(uint64_t *)(frame + 0x1080) = 0x101e16078;  /* 0x100e4e024 */
    *(uint64_t *)(frame + 0x1070) = 0x101e16088;  /* 0x100e4e030 */
    *(uint64_t *)(frame + 0x1060) = 0x101e16098;  /* 0x100e4e03c */
    *(uint64_t *)(frame + 0x1050) = 0x101e160a8;  /* 0x100e4e048 */
    *(uint64_t *)(frame + 0x1040) = 0x101e160b8;  /* 0x100e4e054 */
    *(uint64_t *)(frame + 0x1030) = 0x101e160c8;  /* 0x100e4e060 */
    *(uint64_t *)(frame + 0x1020) = 0x101e160d8;  /* 0x100e4e06c */
    *(uint64_t *)(frame + 0x1010) = 0x101e160e8;  /* 0x100e4e078 */
    *(uint64_t *)(frame + 0x1000) = 0x101e160f8;  /* 0x100e4e084 */
    *(uint64_t *)(frame + 0xff0) = 0x101e16108;  /* 0x100e4e090 */
    *(uint64_t *)(frame + 0xfe0) = 0x101e16118;  /* 0x100e4e09c */
    *(uint64_t *)(frame + 0xfd0) = 0x101e16128;  /* 0x100e4e0a8 */
    *(uint64_t *)(frame + 0xfc0) = 0x101e16138;  /* 0x100e4e0b4 */
    *(uint64_t *)(frame + 0xfb0) = 0x101e16148;  /* 0x100e4e0c0 */
    *(uint64_t *)(frame + 0xfa0) = 0x101e16158;  /* 0x100e4e0cc */
    *(uint64_t *)(frame + 0xf90) = 0x101e16168;  /* 0x100e4e0d8 */
    *(uint64_t *)(frame + 0xf80) = 0x101e16178;  /* 0x100e4e0e4 */
    *(uint64_t *)(frame + 0xf70) = 0x101e16188;  /* 0x100e4e0f0 */
    *(uint64_t *)(frame + 0xf60) = 0x101e16198;  /* 0x100e4e0fc */
    *(uint64_t *)(frame + 0xf50) = 0x101e161a8;  /* 0x100e4e108 */
    *(uint64_t *)(frame + 0xf40) = 0x101e161b8;  /* 0x100e4e114 */
    *(uint64_t *)(frame + 0xf30) = 0x101e161c8;  /* 0x100e4e120 */
    *(uint64_t *)(frame + 0xf20) = 0x101e161d8;  /* 0x100e4e12c */
    *(uint64_t *)(frame + 0xf10) = 0x101e161e8;  /* 0x100e4e138 */
    *(uint64_t *)(frame + 0xf00) = 0x101e161f8;  /* 0x100e4e144 */
    *(uint64_t *)(frame + 0xef0) = 0x101e16208;  /* 0x100e4e150 */
    *(uint64_t *)(frame + 0xee0) = 0x101e16218;  /* 0x100e4e15c */
    *(uint64_t *)(frame + 0xed0) = 0x101e16228;  /* 0x100e4e168 */
    *(uint64_t *)(frame + 0xec0) = 0x101e16238;  /* 0x100e4e174 */
    *(uint64_t *)(frame + 0xeb0) = 0x101e16248;  /* 0x100e4e180 */
    *(uint64_t *)(frame + 0xea0) = 0x101e16258;  /* 0x100e4e18c */
    *(uint64_t *)(frame + 0xe90) = 0x101e16268;  /* 0x100e4e198 */
    *(uint64_t *)(frame + 0xe80) = 0x101e16278;  /* 0x100e4e1a4 */
    *(uint64_t *)(frame + 0x109c) = 0x32b;  /* 0x100e4e1b0 */
    *(uint64_t *)(frame + 0xe70) = 0x101e16288;  /* 0x100e4e1b4 */
    *(uint64_t *)(frame + 0xe5c) = 0x2ec;  /* 0x100e4e1bc */
    *(uint64_t *)(frame + 0xe50) = 0x101e16298;  /* 0x100e4e1c8 */
    *(uint64_t *)(frame + 0xe40) = 0x101e162a8;  /* 0x100e4e1d4 */
    *(uint64_t *)(frame + 0xe30) = 0x101e162b8;  /* 0x100e4e1e0 */
    *(uint64_t *)(frame + 0xe20) = 0x101e162c8;  /* 0x100e4e1ec */
    *(uint64_t *)(frame + 0xe10) = 0x101e162d8;  /* 0x100e4e1f8 */
    *(uint64_t *)(frame + 0xe00) = 0x101e162e8;  /* 0x100e4e204 */
    *(uint64_t *)(frame + 0xdf0) = 0x101e162f8;  /* 0x100e4e210 */
    *(uint64_t *)(frame + 0xde0) = 0x101e16308;  /* 0x100e4e21c */
    *(uint64_t *)(frame + 0xdd0) = 0x101e16318;  /* 0x100e4e228 */
    *(uint64_t *)(frame + 0xdc0) = 0x101e16328;  /* 0x100e4e234 */
    *(uint64_t *)(frame + 0xdb0) = 0x101e16338;  /* 0x100e4e240 */
    *(uint64_t *)(frame + 0xda0) = 0x101e16348;  /* 0x100e4e24c */
    *(uint64_t *)(frame + 0xd90) = 0x101e16358;  /* 0x100e4e258 */
    *(uint64_t *)(frame + 0xd80) = 0x101e16368;  /* 0x100e4e264 */
    *(uint64_t *)(frame + 0xd70) = 0x101e16378;  /* 0x100e4e270 */
    *(uint64_t *)(frame + 0xd60) = 0x101e16388;  /* 0x100e4e27c */
    *(uint64_t *)(frame + 0xd50) = 0x101e16398;  /* 0x100e4e288 */
    *(uint64_t *)(frame + 0xd40) = 0x101e163a8;  /* 0x100e4e294 */
    *(uint64_t *)(frame + 0xd30) = 0x101e163b8;  /* 0x100e4e2a0 */
    *(uint64_t *)(frame + 0xd20) = 0x101e163c8;  /* 0x100e4e2ac */
    *(uint64_t *)(frame + 0xd10) = 0x101e163d8;  /* 0x100e4e2b8 */
    *(uint64_t *)(frame + 0xd00) = 0x101e163e8;  /* 0x100e4e2c4 */
    *(uint64_t *)(frame + 0xe60) = 0x101e06e80;  /* 0x100e4e2d0 */
    *(uint64_t *)(frame + 0xcf0) = 0x101e163f8;  /* 0x100e4e2d4 */
    *(uint64_t *)(frame + 0xcdc) = 0x2e6;  /* 0x100e4e2dc */
    *(uint64_t *)(frame + 0xce0) = 0x101e06e80;  /* 0x100e4e2e8 */
    *(uint64_t *)(frame + 0xcd0) = 0x101e16408;  /* 0x100e4e2ec */
    *(uint64_t *)(frame + 0xcc0) = 0x101e16418;  /* 0x100e4e2f8 */
    *(uint64_t *)(frame + 0xcb0) = 0x101e06e80;  /* 0x100e4e2fc */
    *(uint64_t *)(frame + 0xcac) = 0x2ea;  /* 0x100e4e304 */
    *(uint64_t *)(frame + 0xca0) = 0x101e06e80;  /* 0x100e4e308 */
    *(uint64_t *)(frame + 0xc9c) = 0x327;  /* 0x100e4e30c */
    *(uint64_t *)(frame + 0xc90) = 0x101e16428;  /* 0x100e4e318 */
    *(uint64_t *)(frame + 0xc80) = 0x101e06e80;  /* 0x100e4e31c */
    *(uint64_t *)(frame + 0xc7c) = 0x32b;  /* 0x100e4e320 */
    *(uint64_t *)(frame + 0xc70) = 0x101e16438;  /* 0x100e4e32c */
    *(uint64_t *)(frame + 0xc60) = 0x101e16448;  /* 0x100e4e338 */
    *(uint64_t *)(frame + 0xc50) = 0x101e06e80;  /* 0x100e4e33c */
    *(uint64_t *)(frame + 0xc4c) = 0x2ef;  /* 0x100e4e344 */
    *(uint64_t *)(frame + 0xc40) = 0x101e16458;  /* 0x100e4e350 */
    *(uint64_t *)(frame + 0xc30) = 0x101e16468;  /* 0x100e4e35c */
    *(uint64_t *)(frame + 0xc20) = 0x101e16478;  /* 0x100e4e368 */
    *(uint64_t *)(frame + 0xc10) = 0x101e16488;  /* 0x100e4e374 */
    *(uint64_t *)(frame + 0xc00) = 0x101e16498;  /* 0x100e4e380 */
    *(uint64_t *)(frame + 0xbf0) = 0x101e164a8;  /* 0x100e4e38c */
    *(uint64_t *)(frame + 0xbe0) = 0x101e164b8;  /* 0x100e4e398 */
    *(uint64_t *)(frame + 0xbd0) = 0x101e164c8;  /* 0x100e4e3a4 */
    *(uint64_t *)(frame + 0xbc0) = 0x101e164d8;  /* 0x100e4e3b0 */
    *(uint64_t *)(frame + 0xbb0) = 0x101e164e8;  /* 0x100e4e3bc */
    *(uint64_t *)(frame + 0xba0) = 0x101e164f8;  /* 0x100e4e3c8 */
    *(uint64_t *)(frame + 0xb90) = 0x101e16508;  /* 0x100e4e3d4 */
    *(uint64_t *)(frame + 0xb80) = 0x101e16518;  /* 0x100e4e3e0 */
    *(uint64_t *)(frame + 0xb70) = 0x101e16528;  /* 0x100e4e3ec */
    *(uint64_t *)(frame + 0xb60) = 0x101e06e80;  /* 0x100e4e3f0 */
    *(uint64_t *)(frame + 0xb5c) = 0x2fe;  /* 0x100e4e3f8 */
    *(uint64_t *)(frame + 0xb50) = 0x101e16538;  /* 0x100e4e404 */
    *(uint64_t *)(frame + 0xb40) = 0x101e16548;  /* 0x100e4e410 */
    *(uint64_t *)(frame + 0xb30) = 0x101e06e80;  /* 0x100e4e414 */
    *(uint64_t *)(frame + 0xb2c) = 0x304;  /* 0x100e4e41c */
    *(uint64_t *)(frame + 0xb20) = 0x101e16558;  /* 0x100e4e428 */
    *(uint64_t *)(frame + 0xb00) = 0x101e16578;  /* 0x100e4e434 */
    *(uint64_t *)(frame + 0xb10) = 0x101e16568;  /* 0x100e4e440 */
    *(uint64_t *)(frame + 0xaf0) = 0x101e16588;  /* 0x100e4e44c */
    *(uint64_t *)(frame + 0xae0) = 0x101e16598;  /* 0x100e4e458 */
    *(uint64_t *)(frame + 0xad0) = 0x101e165a8;  /* 0x100e4e464 */
    *(uint64_t *)(frame + 0xac0) = 0x101e165b8;  /* 0x100e4e470 */
    *(uint64_t *)(frame + 0xab0) = 0x101e165c8;  /* 0x100e4e47c */
    *(uint64_t *)(frame + 0xaa0) = 0x101e165d8;  /* 0x100e4e488 */
    *(uint64_t *)(frame + 0xa90) = 0x101e165e8;  /* 0x100e4e494 */
    *(uint64_t *)(frame + 0xa80) = 0x101e165f8;  /* 0x100e4e4a0 */
    *(uint64_t *)(frame + 0xa70) = 0x101e16608;  /* 0x100e4e4ac */
    *(uint64_t *)(frame + 0xa60) = 0x101e16618;  /* 0x100e4e4b8 */
    *(uint64_t *)(frame + 0xa50) = 0x101e06e80;  /* 0x100e4e4bc */
    *(uint64_t *)(frame + 0xa4c) = 0x312;  /* 0x100e4e4c4 */
    *(uint64_t *)(frame + 0xa40) = 0x101e16628;  /* 0x100e4e4d0 */
    *(uint64_t *)(frame + 0xa30) = 0x101e16638;  /* 0x100e4e4dc */
    *(uint64_t *)(frame + 0xa20) = 0x101e16648;  /* 0x100e4e4e8 */
    *(uint64_t *)(frame + 0xa10) = 0x101e16658;  /* 0x100e4e4f4 */
    *(uint64_t *)(frame + 0xa00) = 0x101e16668;  /* 0x100e4e500 */
    *(uint64_t *)(frame + 0x9f0) = 0x101e16678;  /* 0x100e4e50c */
    *(uint64_t *)(frame + 0x9e0) = 0x101e16688;  /* 0x100e4e518 */
    *(uint64_t *)(frame + 0x9d0) = 0x101e16698;  /* 0x100e4e524 */
    *(uint64_t *)(frame + 0x9c0) = 0x101e166a8;  /* 0x100e4e530 */
    *(uint64_t *)(frame + 0x9b0) = 0x101e166b8;  /* 0x100e4e53c */
    *(uint64_t *)(frame + 0x9a0) = 0x101e166c8;  /* 0x100e4e548 */
    *(uint64_t *)(frame + 0x990) = 0x101e166d8;  /* 0x100e4e554 */
    *(uint64_t *)(frame + 0x980) = 0x101e166e8;  /* 0x100e4e560 */
    *(uint64_t *)(frame + 0x970) = 0x101e166f8;  /* 0x100e4e56c */
    *(uint64_t *)(frame + 0x960) = 0x101e16708;  /* 0x100e4e578 */
    *(uint64_t *)(frame + 0x950) = 0x101e16718;  /* 0x100e4e584 */
    *(uint64_t *)(frame + 0x940) = 0x101e16728;  /* 0x100e4e590 */
    *(uint64_t *)(frame + 0x930) = 0x101e16738;  /* 0x100e4e59c */
    *(uint64_t *)(frame + 0x920) = 0x101e16748;  /* 0x100e4e5a8 */
    *(uint64_t *)(frame + 0x910) = 0x101e16758;  /* 0x100e4e5b4 */
    *(uint64_t *)(frame + 0x900) = 0x101e16768;  /* 0x100e4e5c0 */
    *(uint64_t *)(frame + 0x8f0) = 0x101e16778;  /* 0x100e4e5cc */
    *(uint64_t *)(frame + 0x8e0) = 0x101e16788;  /* 0x100e4e5d8 */
    *(uint64_t *)(frame + 0x8d0) = 0x101e06e80;  /* 0x100e4e5dc */
    *(uint64_t *)(frame + 0x8cc) = 0x327;  /* 0x100e4e5e8 */
    *(uint64_t *)(frame + 0x8c0) = 0x101e16798;  /* 0x100e4e5ec */
    *(uint64_t *)(frame + 0x8b0) = 0x101e167a8;  /* 0x100e4e5f8 */
    *(uint64_t *)(frame + 0x8a0) = 0x101e06e80;  /* 0x100e4e5fc */
    *(uint64_t *)(frame + 0x89c) = 0x32a;  /* 0x100e4e604 */
    *(uint64_t *)(frame + 0x890) = 0x101e167b8;  /* 0x100e4e610 */
    *(uint64_t *)(frame + 0x880) = 0x101e06e80;  /* 0x100e4e614 */
    *(uint64_t *)(frame + 0x87c) = 0x349;  /* 0x100e4e618 */
    *(uint64_t *)(frame + 0x870) = 0x101e167c8;  /* 0x100e4e624 */
    *(uint64_t *)(frame + 0x860) = 0x101e167d8;  /* 0x100e4e630 */
    *(uint64_t *)(frame + 0x850) = 0x101e06e80;  /* 0x100e4e634 */
    *(uint64_t *)(frame + 0x84c) = 0x346;  /* 0x100e4e63c */
    *(uint64_t *)(frame + 0x840) = 0x101e167e8;  /* 0x100e4e648 */
    *(uint64_t *)(frame + 0x830) = 0x101e167f8;  /* 0x100e4e654 */
    *(uint64_t *)(frame + 0x820) = 0x101e16808;  /* 0x100e4e660 */
    *(uint64_t *)(frame + 0x810) = 0x101e16818;  /* 0x100e4e66c */
    *(uint64_t *)(frame + 0x800) = 0x101e16828;  /* 0x100e4e678 */
    *(uint64_t *)(frame + 0x7f0) = 0x101e16838;  /* 0x100e4e684 */
    *(uint64_t *)(frame + 0x7e0) = 0x101e16848;  /* 0x100e4e690 */
    *(uint64_t *)(frame + 0x7d0) = 0x101e16858;  /* 0x100e4e69c */
    *(uint64_t *)(frame + 0x7c0) = 0x101e06e80;  /* 0x100e4e6a0 */
    *(uint64_t *)(frame + 0x7bc) = 0x339;  /* 0x100e4e6a8 */
    *(uint64_t *)(frame + 0x7b0) = 0x101e16868;  /* 0x100e4e6b4 */
    *(uint64_t *)(frame + 0x7a0) = 0x101e16878;  /* 0x100e4e6c0 */
    *(uint64_t *)(frame + 0x790) = 0x101e16888;  /* 0x100e4e6cc */
    *(uint64_t *)(frame + 0x780) = 0x101e16898;  /* 0x100e4e6d8 */
    *(uint64_t *)(frame + 0x770) = 0x101e168a8;  /* 0x100e4e6e4 */
    *(uint64_t *)(frame + 0x760) = 0x101e168b8;  /* 0x100e4e6f0 */
    *(uint64_t *)(frame + 0x750) = 0x101e168c8;  /* 0x100e4e6fc */
    *(uint64_t *)(frame + 0x740) = 0x101e06e80;  /* 0x100e4e700 */
    *(uint64_t *)(frame + 0x73c) = 0x343;  /* 0x100e4e708 */
    *(uint64_t *)(frame + 0x730) = 0x101e06e80;  /* 0x100e4e70c */
    *(uint64_t *)(frame + 0x72c) = 0x343;  /* 0x100e4e710 */
    *(uint64_t *)(frame + 0x720) = 0x101e06e80;  /* 0x100e4e714 */
    *(uint64_t *)(frame + 0x71c) = 0x349;  /* 0x100e4e720 */
    *(uint64_t *)(frame + 0x710) = 0x101e168d8;  /* 0x100e4e724 */
    *(uint64_t *)(frame + 0x700) = 0x101e168e8;  /* 0x100e4e730 */
    *(uint64_t *)(frame + 0x6f0) = 0x101e06e80;  /* 0x100e4e734 */
    *(uint64_t *)(frame + 0x6ec) = 0x346;  /* 0x100e4e738 */
    *(uint64_t *)(frame + 0x6e0) = 0x101e168f8;  /* 0x100e4e744 */
    *(uint64_t *)(frame + 0x6d0) = 0x101e16908;  /* 0x100e4e750 */
    *(uint64_t *)(frame + 0x6c0) = 0x101e06e80;  /* 0x100e4e754 */
    *(uint64_t *)(frame + 0x6bc) = 0x34c;  /* 0x100e4e75c */
    *(uint64_t *)(frame + 0x6b0) = 0x101e16918;  /* 0x100e4e768 */
    *(uint64_t *)(frame + 0x6a0) = 0x101e16928;  /* 0x100e4e774 */
    *(uint64_t *)(frame + 0x690) = 0x101e06e80;  /* 0x100e4e778 */
    *(uint64_t *)(frame + 0x68c) = 0x214;  /* 0x100e4e780 */
    *(uint64_t *)(frame + 0x680) = 0x101e06e80;  /* 0x100e4e784 */
    *(uint64_t *)(frame + 0x67c) = 0x217;  /* 0x100e4e78c */
    *(uint64_t *)(frame + 0x670) = 0x101e06e80;  /* 0x100e4e790 */
    *(uint64_t *)(frame + 0x66c) = 0x21a;  /* 0x100e4e798 */
    *(uint64_t *)(frame + 0x660) = 0x101e06e80;  /* 0x100e4e79c */
    *(uint64_t *)(frame + 0x65c) = 0x21d;  /* 0x100e4e7a4 */
    *(uint64_t *)(frame + 0x650) = 0x101e06e80;  /* 0x100e4e7a8 */
    *(uint64_t *)(frame + 0x64c) = 0x220;  /* 0x100e4e7b0 */
    *(uint64_t *)(frame + 0x640) = 0x101e06e80;  /* 0x100e4e7b4 */
    *(uint64_t *)(frame + 0x63c) = 0x223;  /* 0x100e4e7bc */
    *(uint64_t *)(frame + 0x630) = 0x101e06e80;  /* 0x100e4e7c0 */
    *(uint64_t *)(frame + 0x62c) = 0x228;  /* 0x100e4e7c8 */
    *(uint64_t *)(frame + 0x620) = 0x101e06e80;  /* 0x100e4e7cc */
    *(uint64_t *)(frame + 0x61c) = 0x22c;  /* 0x100e4e7d4 */
    *(uint64_t *)(frame + 0x610) = 0x101e06e80;  /* 0x100e4e7d8 */
    *(uint64_t *)(frame + 0x60c) = 0x230;  /* 0x100e4e7e0 */
    *(uint64_t *)(frame + 0x600) = 0x101e06e80;  /* 0x100e4e7e4 */
    *(uint64_t *)(frame + 0x5fc) = 0x234;  /* 0x100e4e7ec */
    *(uint64_t *)(frame + 0x5f0) = 0x101e06e80;  /* 0x100e4e7f0 */
    *(uint64_t *)(frame + 0x5ec) = 0x237;  /* 0x100e4e7f8 */
    *(uint64_t *)(frame + 0x5e0) = 0x101e06e80;  /* 0x100e4e7fc */
    *(uint64_t *)(frame + 0x5dc) = 0x23e;  /* 0x100e4e804 */
    *(uint64_t *)(frame + 0x5d0) = 0x101e06e80;  /* 0x100e4e808 */
    *(uint64_t *)(frame + 0x5cc) = 0x241;  /* 0x100e4e810 */
    *(uint64_t *)(frame + 0x5c0) = 0x101e06e80;  /* 0x100e4e814 */
    *(uint64_t *)(frame + 0x5bc) = 0x244;  /* 0x100e4e81c */
    *(uint64_t *)(frame + 0x5b0) = 0x101e06e80;  /* 0x100e4e820 */
    *(uint64_t *)(frame + 0x5ac) = 0x247;  /* 0x100e4e828 */
    *(uint64_t *)(frame + 0x5a0) = 0x101e06e80;  /* 0x100e4e82c */
    *(uint64_t *)(frame + 0x59c) = 0x24a;  /* 0x100e4e834 */
    *(uint64_t *)(frame + 0x590) = 0x101e06e80;  /* 0x100e4e838 */
    *(uint64_t *)(frame + 0x58c) = 0x24d;  /* 0x100e4e840 */
    *(uint64_t *)(frame + 0x580) = 0x101e06e80;  /* 0x100e4e844 */
    *(uint64_t *)(frame + 0x57c) = 0x251;  /* 0x100e4e84c */
    *(uint64_t *)(frame + 0x570) = 0x101e06e80;  /* 0x100e4e850 */
    *(uint64_t *)(frame + 0x56c) = 0x254;  /* 0x100e4e858 */
    *(uint64_t *)(frame + 0x560) = 0x101e06e80;  /* 0x100e4e85c */
    *(uint64_t *)(frame + 0x55c) = 0x257;  /* 0x100e4e864 */
    *(uint64_t *)(frame + 0x550) = 0x101e06e80;  /* 0x100e4e868 */
    *(uint64_t *)(frame + 0x54c) = 0x25a;  /* 0x100e4e870 */
    *(uint64_t *)(frame + 0x540) = 0x101e06e80;  /* 0x100e4e874 */
    *(uint64_t *)(frame + 0x53c) = 0x25e;  /* 0x100e4e87c */
    *(uint64_t *)(frame + 0x530) = 0x101e06e80;  /* 0x100e4e880 */
    *(uint64_t *)(frame + 0x52c) = 0x261;  /* 0x100e4e888 */
    *(uint64_t *)(frame + 0x520) = 0x101e06e80;  /* 0x100e4e88c */
    *(uint64_t *)(frame + 0x51c) = 0x264;  /* 0x100e4e894 */
    *(uint64_t *)(frame + 0x510) = 0x101e06e80;  /* 0x100e4e898 */
    *(uint64_t *)(frame + 0x50c) = 0x267;  /* 0x100e4e8a0 */
    *(uint64_t *)(frame + 0x500) = 0x101e06e80;  /* 0x100e4e8a4 */
    *(uint64_t *)(frame + 0x4fc) = 0x26a;  /* 0x100e4e8ac */
    *(uint64_t *)(frame + 0x4f0) = 0x101e06e80;  /* 0x100e4e8b0 */
    *(uint64_t *)(frame + 0x4ec) = 0x26d;  /* 0x100e4e8b8 */
    *(uint64_t *)(frame + 0x4e0) = 0x101e06e80;  /* 0x100e4e8bc */
    *(uint64_t *)(frame + 0x4dc) = 0x272;  /* 0x100e4e8c4 */
    *(uint64_t *)(frame + 0x4d0) = 0x101e06e80;  /* 0x100e4e8c8 */
    *(uint64_t *)(frame + 0x4cc) = 0x276;  /* 0x100e4e8d0 */
    *(uint64_t *)(frame + 0x4c0) = 0x101e06e80;  /* 0x100e4e8d4 */
    *(uint64_t *)(frame + 0x4bc) = 0x27a;  /* 0x100e4e8dc */
    *(uint64_t *)(frame + 0x4b0) = 0x101e06e80;  /* 0x100e4e8e0 */
    *(uint64_t *)(frame + 0x4ac) = 0x27d;  /* 0x100e4e8e8 */
    *(uint64_t *)(frame + 0x4a0) = 0x101e06e80;  /* 0x100e4e8ec */
    *(uint64_t *)(frame + 0x49c) = 0x280;  /* 0x100e4e8f4 */
    *(uint64_t *)(frame + 0x490) = 0x101e06e80;  /* 0x100e4e8f8 */
    *(uint64_t *)(frame + 0x48c) = 0x283;  /* 0x100e4e900 */
    *(uint64_t *)(frame + 0x480) = 0x101e06e80;  /* 0x100e4e904 */
    *(uint64_t *)(frame + 0x47c) = 0x286;  /* 0x100e4e90c */
    *(uint64_t *)(frame + 0x470) = 0x101e06e80;  /* 0x100e4e910 */
    *(uint64_t *)(frame + 0x46c) = 0x289;  /* 0x100e4e918 */
    *(uint64_t *)(frame + 0x460) = 0x101e06e80;  /* 0x100e4e91c */
    *(uint64_t *)(frame + 0x45c) = 0x28c;  /* 0x100e4e924 */
    *(uint64_t *)(frame + 0x450) = 0x101e06e80;  /* 0x100e4e928 */
    *(uint64_t *)(frame + 0x44c) = 0x28f;  /* 0x100e4e930 */
    *(uint64_t *)(frame + 0x440) = 0x101e06e80;  /* 0x100e4e934 */
    *(uint64_t *)(frame + 0x43c) = 0x294;  /* 0x100e4e93c */
    *(uint64_t *)(frame + 0x430) = 0x101e06e80;  /* 0x100e4e940 */
    *(uint64_t *)(frame + 0x42c) = 0x299;  /* 0x100e4e948 */
    *(uint64_t *)(frame + 0x420) = 0x101e06e80;  /* 0x100e4e94c */
    *(uint64_t *)(frame + 0x41c) = 0x29c;  /* 0x100e4e954 */
    *(uint64_t *)(frame + 0x410) = 0x101e06e80;  /* 0x100e4e958 */
    *(uint64_t *)(frame + 0x40c) = 0x29f;  /* 0x100e4e960 */
    *(uint64_t *)(frame + 0x400) = 0x101e06e80;  /* 0x100e4e964 */
    *(uint64_t *)(frame + 0x3fc) = 0x2a2;  /* 0x100e4e96c */
    *(uint64_t *)(frame + 0x3f0) = 0x101e06e80;  /* 0x100e4e970 */
    *(uint64_t *)(frame + 0x3ec) = 0x2a5;  /* 0x100e4e978 */
    *(uint64_t *)(frame + 0x3e0) = 0x101e06e80;  /* 0x100e4e97c */
    *(uint64_t *)(frame + 0x3dc) = 0x2a9;  /* 0x100e4e984 */
    *(uint64_t *)(frame + 0x3d0) = 0x101e06e80;  /* 0x100e4e988 */
    *(uint64_t *)(frame + 0x3cc) = 0x2ac;  /* 0x100e4e990 */
    *(uint64_t *)(frame + 0x3c0) = 0x101e06e80;  /* 0x100e4e994 */
    *(uint64_t *)(frame + 0x3bc) = 0x2b0;  /* 0x100e4e99c */
    *(uint64_t *)(frame + 0x3b0) = 0x101e06e80;  /* 0x100e4e9a0 */
    *(uint64_t *)(frame + 0x3ac) = 0x2b3;  /* 0x100e4e9a8 */
    *(uint64_t *)(frame + 0x3a0) = 0x101e06e80;  /* 0x100e4e9ac */
    *(uint64_t *)(frame + 0x39c) = 0x2b6;  /* 0x100e4e9b4 */
    *(uint64_t *)(frame + 0x390) = 0x101e06e80;  /* 0x100e4e9b8 */
    *(uint64_t *)(frame + 0x38c) = 0x2b9;  /* 0x100e4e9c0 */
    *(uint64_t *)(frame + 0x380) = 0x101e06e80;  /* 0x100e4e9c4 */
    *(uint64_t *)(frame + 0x37c) = 0x2bc;  /* 0x100e4e9cc */
    *(uint64_t *)(frame + 0x370) = 0x101e06e80;  /* 0x100e4e9d0 */
    *(uint64_t *)(frame + 0x36c) = 0x2bf;  /* 0x100e4e9d8 */
    *(uint64_t *)(frame + 0x360) = 0x101e06e80;  /* 0x100e4e9dc */
    *(uint64_t *)(frame + 0x35c) = 0x2c2;  /* 0x100e4e9e4 */
    *(uint64_t *)(frame + 0x350) = 0x101e06e80;  /* 0x100e4e9e8 */
    *(uint64_t *)(frame + 0x34c) = 0x2c5;  /* 0x100e4e9f0 */
    *(uint64_t *)(frame + 0x340) = 0x101e06e80;  /* 0x100e4e9f4 */
    *(uint64_t *)(frame + 0x33c) = 0x2c8;  /* 0x100e4e9fc */
    *(uint64_t *)(frame + 0x330) = 0x101e06e80;  /* 0x100e4ea00 */
    *(uint64_t *)(frame + 0x32c) = 0x2cb;  /* 0x100e4ea08 */
    *(uint64_t *)(frame + 0x320) = 0x101e06e80;  /* 0x100e4ea0c */
    *(uint64_t *)(frame + 0x31c) = 0x2ce;  /* 0x100e4ea14 */
    *(uint64_t *)(frame + 0x310) = 0x101e06e80;  /* 0x100e4ea18 */
    *(uint64_t *)(frame + 0x30c) = 0x2d1;  /* 0x100e4ea20 */
    *(uint64_t *)(frame + 0x300) = 0x101e06e80;  /* 0x100e4ea24 */
    *(uint64_t *)(frame + 0x2fc) = 0x2d4;  /* 0x100e4ea2c */
    *(uint64_t *)(frame + 0x2f0) = 0x101e06e80;  /* 0x100e4ea30 */
    *(uint64_t *)(frame + 0x2ec) = 0x2d7;  /* 0x100e4ea38 */
    *(uint64_t *)(frame + 0x2e0) = 0x101e06e80;  /* 0x100e4ea3c */
    *(uint64_t *)(frame + 0x2dc) = 0x2da;  /* 0x100e4ea44 */
    *(uint64_t *)(frame + 0x2d0) = 0x101e06e80;  /* 0x100e4ea48 */
    *(uint64_t *)(frame + 0x2cc) = 0x2dd;  /* 0x100e4ea50 */
    *(uint64_t *)(frame + 0x2c0) = 0x101e06e80;  /* 0x100e4ea54 */
    *(uint64_t *)(frame + 0x2bc) = 0x2e0;  /* 0x100e4ea5c */
    *(uint64_t *)(frame + 0x2b0) = 0x101e06e80;  /* 0x100e4ea60 */
    *(uint64_t *)(frame + 0x2ac) = 0x2e4;  /* 0x100e4ea68 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e06e80;  /* 0x100e4ea6c */
    *(uint64_t *)(frame + 0x29c) = 0x2e7;  /* 0x100e4ea74 */
    *(uint64_t *)(frame + 0x290) = 0x101e06e80;  /* 0x100e4ea78 */
    *(uint64_t *)(frame + 0x28c) = 0x2ed;  /* 0x100e4ea80 */
    *(uint64_t *)(frame + 0x280) = 0x101e06e80;  /* 0x100e4ea84 */
    *(uint64_t *)(frame + 0x27c) = 0x2f5;  /* 0x100e4ea8c */
    *(uint64_t *)(frame + 0x270) = 0x101e06e80;  /* 0x100e4ea90 */
    *(uint64_t *)(frame + 0x26c) = 0x2f8;  /* 0x100e4ea98 */
    *(uint64_t *)(frame + 0x260) = 0x101e06e80;  /* 0x100e4ea9c */
    *(uint64_t *)(frame + 0x25c) = 0x2fb;  /* 0x100e4eaa4 */
    *(uint64_t *)(frame + 0x250) = 0x101e06e80;  /* 0x100e4eaa8 */
    *(uint64_t *)(frame + 0x24c) = 0x2ff;  /* 0x100e4eab0 */
    *(uint64_t *)(frame + 0x240) = 0x101e06e80;  /* 0x100e4eab4 */
    *(uint64_t *)(frame + 0x23c) = 0x302;  /* 0x100e4eabc */
    *(uint64_t *)(frame + 0x230) = 0x101e06e80;  /* 0x100e4eac0 */
    *(uint64_t *)(frame + 0x22c) = 0x305;  /* 0x100e4eac8 */
    *(uint64_t *)(frame + 0x220) = 0x101e06e80;  /* 0x100e4eacc */
    *(uint64_t *)(frame + 0x21c) = 0x308;  /* 0x100e4ead4 */
    *(uint64_t *)(frame + 0x210) = 0x101e06e80;  /* 0x100e4ead8 */
    *(uint64_t *)(frame + 0x20c) = 0x30c;  /* 0x100e4eae0 */
    *(uint64_t *)(frame + 0x200) = 0x101e06e80;  /* 0x100e4eae4 */
    *(uint64_t *)(frame + 0x1fc) = 0x310;  /* 0x100e4eaec */
    *(uint64_t *)(frame + 0x1f0) = 0x101e06e80;  /* 0x100e4eaf0 */
    *(uint64_t *)(frame + 0x1ec) = 0x313;  /* 0x100e4eaf8 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e06e80;  /* 0x100e4eafc */
    *(uint64_t *)(frame + 0x1dc) = 0x318;  /* 0x100e4eb04 */
    *(uint64_t *)(frame + 0x1d0) = 0x101e06e80;  /* 0x100e4eb08 */
    *(uint64_t *)(frame + 0x1cc) = 0x31b;  /* 0x100e4eb10 */
    *(uint64_t *)(frame + 0x1c0) = 0x101e06e80;  /* 0x100e4eb14 */
    *(uint64_t *)(frame + 0x1bc) = 0x31e;  /* 0x100e4eb1c */
    *(uint64_t *)(frame + 0x1b0) = 0x101e06e80;  /* 0x100e4eb20 */
    *(uint64_t *)(frame + 0x1ac) = 0x321;  /* 0x100e4eb28 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e06e80;  /* 0x100e4eb2c */
    *(uint64_t *)(frame + 0x19c) = 0x328;  /* 0x100e4eb34 */
    *(uint64_t *)(frame + 0x190) = 0x101e06e80;  /* 0x100e4eb38 */
    *(uint64_t *)(frame + 0x18c) = 0x32d;  /* 0x100e4eb40 */
    *(uint64_t *)(frame + 0x180) = 0x101e06e80;  /* 0x100e4eb44 */
    *(uint64_t *)(frame + 0x17c) = 0x330;  /* 0x100e4eb4c */
    *(uint64_t *)(frame + 0x170) = 0x101e06e80;  /* 0x100e4eb50 */
    *(uint64_t *)(frame + 0x16c) = 0x334;  /* 0x100e4eb58 */
    *(uint64_t *)(frame + 0x160) = 0x101e06e80;  /* 0x100e4eb5c */
    *(uint64_t *)(frame + 0x15c) = 0x337;  /* 0x100e4eb64 */
    *(uint64_t *)(frame + 0x150) = 0x101e06e80;  /* 0x100e4eb68 */
    *(uint64_t *)(frame + 0x14c) = 0x33f;  /* 0x100e4eb70 */
    *(uint64_t *)(frame + 0x140) = 0x101e06e80;  /* 0x100e4eb74 */
    *(uint64_t *)(frame + 0x13c) = 0x344;  /* 0x100e4eb7c */
    *(uint64_t *)(frame + 0x130) = 0x101e06e80;  /* 0x100e4eb88 */
    *(uint64_t *)(frame + 0x12c) = 0x347;  /* 0x100e4eb90 */
    *(uint64_t *)(frame + 0x120) = 0x101e06e80;  /* 0x100e4eb94 */
    *(uint64_t *)(frame + 0x11c) = 0x34a;  /* 0x100e4eb9c */
    goto *(v8_d960);  /* unresolved indirect jump */  /* 0x100e4eba4 */
    uint64_t v8_ebd0 = (0x388eb384 | ~ 0xa1492a87 + 0xa1492a87) + 0x1 | 0xfec638f5 & ~ (0x14f1fcb2 ^ (0x388eb384 | ~ 0xa1492a87 + 0xa1492a87) + 0x1 | 0xfec638f5);  /* 0x100e4ebd0 */
    *(uint64_t *)(frame + 0x94c) = ((v8_ebd0 | 0xed99d382) & ~ (v8_ebd0 ^ 0xed99d382) < 0x6beeb56a ? 1 : 0);  /* 0x100e4ebf4 */
    if (((v8_ebd0 | 0xed99d382) & ~ (v8_ebd0 ^ 0xed99d382) < 0x6beeb56a ) goto L_100e4ec08;  /* 0x100e4ec04 */
    goto L_100e4ebac;  /* 0x100e4ec04 */
    *(uint64_t *)(frame + 0x93c) = ((*(uint32_t *)(0x102082274)) == 0x0 ? 1 : 0);  /* 0x100e4ec10 */
    if (((*(uint32_t *)(0x102082274)) == 0x0 ) goto L_100e4ec24;  /* 0x100e4ec20 */
    goto L_100e54968;  /* 0x100e4ec20 */
    uint64_t v9_ec60 = (0xce624a24 & ~ 0x7f5eb95e) | ~ (0xce624a24 | ~ 0x7f5eb95e) & 0x47b141aa | (0xce624a24 & ~ 0x7f5eb95e) | ~ (0xce624a24 | ~ 0x7f5eb95e) & ~ 0x47b141aa;  /* 0x100e4ec60 */
    *(uint64_t *)(frame + 0x92c) = ((v9_ec60 ^ 0xb34ab3d8) & ~ 0x826b1d97 | ~ (v9_ec60 ^ 0xb34ab3d8) | ~ 0x826b1d97 == 0x3b812af1 ? 1 : 0);  /* 0x100e4ec94 */
    uint64_t v11_ec9c = dispatch_table_101e15888[((v9_ec60 ^ 0xb34ab3d8) & ~ 0x826b1d97 | ~ (v9_ec60 ^ 0xb34ab3d8) | ~ 0x826b1d97 == 0x3b812af1 ? 1 : 0)];  /* 0x100e4ec9c */
    goto *(v11_ec9c);  /* unresolved indirect jump */  /* 0x100e4ecb4 */
L_100e4ecb8:;
    /* 0x100e4ecec: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x17ec) = ((0x5d33f066 & ~ 0x1d56eda84f02b72c) | (0x3aaddb50 & ~ 0x5d33f066) != 0xf2229717 ? 1 : 0);  /* 0x100e4ed24 */
    /* ldr x9, [x26 + 0x1650] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x5d33f066 & ~ 0x1d56eda84f02b72c) | (0x3aaddb50 & ~ 0x5d33f066) != 0xf2229717 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4ed38 */
    uint64_t v8_ed50 = (*(uint32_t *)(0x14f1fcb2 + 0xc70)) + (*(uint32_t *)(0x14f1fcb2 + 0xc70)) ^ 0x8008e321 - (*(uint32_t *)(0x14f1fcb2 + 0xc70)) & ~ 0x8008e321;  /* 0x100e4ed50 */
    *(uint64_t *)(frame + 0x17dc) = ((v8_ed50 madd 0x346) | 0x101e16428 == (frame + 0x1a0) ? 1 : 0);  /* 0x100e4ed68 */
    /* ldr x9, [x26 + 0x1640] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v8_ed50 madd 0x346) | 0x101e16428 == (frame + 0x1a0) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4ed78 */
    uint64_t t_ed80 = sub_1016fdc80(x28, 0x102082274, a2, a3, a4, a5);  /* 0x100e4ed80 */
    *(uint64_t *)(frame + 0x100) = t_ed80;  /* 0x100e4ed84 */
    *(uint64_t *)(frame + 0x17cc) = (t_ed80 == 0x0 ? 1 : 0);  /* 0x100e4ed94 */
    /* ldr x9, [x26 + 0x1630] (untracked base) */
    goto *(*(uint64_t *)(x0 + (t_ed80 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4eda4 */
    /* 0x100e4edc8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x17bc) = 0x0;  /* 0x100e4ee18 */
    /* ldr x9, [x26 + 0x1620] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x100e4ee64 */
    *(uint64_t *)(frame + 0x17ac) = ((0xb7f77df9 & ~ 0x930779b1) ^ 0x4d0e4875 + 0xc53072ed == 0xadb02250 ? 1 : 0);  /* 0x100e4eeb4 */
    /* ldr x9, [x26 + 0x1610] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0xb7f77df9 & ~ 0x930779b1) ^ 0x4d0e4875 + 0xc53072ed == 0xadb02250 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4eec4 */
    *(uint64_t *)(frame + 0x17ac) = ((0xb7f77df9 & ~ 0x930779b1) ^ 0x4d0e4875 + 0xc53072ed == 0xadb02250 ? 1 : 0);  /* 0x100e4ef14 */
    /* ldr x9, [x26 + 0x1610] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0xb7f77df9 & ~ 0x930779b1) ^ 0x4d0e4875 + 0xc53072ed == 0xadb02250 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4ef24 */
    uint64_t v8_ef6c = (0x5074a2f8 & ~ (0x2121405e / 0x5205ac7e)) | (0x2121405e / 0x5205ac7e) & ~ 0x5074a2f8 ^ 0x803c90cd | ~ (0x2121405e / 0x5205ac7e) | ~ 0xd0483235;  /* 0x100e4ef6c */
    *(uint64_t *)(frame + 0x10fc) = ((v8_ef6c madd 0xf0006547) < 0x6a8b154c ? 1 : 0);  /* 0x100e4ef90 */
    /* ldr x9, [x26 + 0xf60] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v8_ef6c madd 0xf0006547) < 0x6a8b154c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4efa0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x20) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0x20);  /* 0x100e4efb0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x28) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0x20);  /* 0x100e4efb0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x60) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0x60);  /* 0x100e4efb8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x68) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0x60);  /* 0x100e4efb8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x40) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0x40);  /* 0x100e4efc0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x48) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0x40);  /* 0x100e4efc0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0xa0) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0xa0);  /* 0x100e4efc8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0xa8) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0xa0);  /* 0x100e4efc8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x80) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0x80);  /* 0x100e4efd0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x88) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0x80);  /* 0x100e4efd0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0xe0) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0xe0);  /* 0x100e4efd8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0xe8) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0xe0);  /* 0x100e4efd8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0xc0) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0xc0);  /* 0x100e4efe0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0xc8) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0xc0);  /* 0x100e4efe0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc8)) = *(uint32_t *)(*(uint64_t *)(frame + 0xb0));  /* 0x100e4efe8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x8) = *(uint32_t *)(*(uint64_t *)(frame + 0xb0));  /* 0x100e4efe8 */
    /* 0x100e4eff8: umaddl x8, w8, w10, x9 */
    uint64_t v8_f004 = (*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc8)) + 0x18)) + 0x8)) | (*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc8)) + 0x18)) + 0x18));  /* 0x100e4f004 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x10) = v8_f004 + (*(uint32_t *)(*(uint64_t *)(frame + 0xb0)));  /* 0x100e4f00c */
    uint64_t t_f010 = sub_100e758dc(*(uint64_t *)(frame + 0xc8), *(uint64_t *)(frame + 0xc0), 0xdb0d09b4, a3, 0xbbf11f07, 0xa3c46163);  /* 0x100e4f010 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x20) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0x20);  /* 0x100e4f060 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x28) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0x20);  /* 0x100e4f060 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x60) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0x60);  /* 0x100e4f068 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x68) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0x60);  /* 0x100e4f068 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x40) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0x40);  /* 0x100e4f070 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x48) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0x40);  /* 0x100e4f070 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0xa0) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0xa0);  /* 0x100e4f078 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0xa8) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0xa0);  /* 0x100e4f078 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x80) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0x80);  /* 0x100e4f080 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x88) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0x80);  /* 0x100e4f080 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0xe0) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0xe0);  /* 0x100e4f088 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0xe8) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0xe0);  /* 0x100e4f088 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0xc0) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0xc0);  /* 0x100e4f090 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0xc8) = *(uint32_t *)((*(uint64_t *)(frame + 0xb0)) + 0xc0);  /* 0x100e4f090 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc8)) = *(uint32_t *)(*(uint64_t *)(frame + 0xb0));  /* 0x100e4f098 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x8) = *(uint32_t *)(*(uint64_t *)(frame + 0xb0));  /* 0x100e4f098 */
    /* 0x100e4f0a8: umaddl x8, w8, w10, x9 */
    uint64_t v8_f0b8 = (*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc8)) + 0x18)) + 0x8)) & ~ (*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc8)) + 0x18)) + 0x18));  /* 0x100e4f0b8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x10) = v8_f0b8;  /* 0x100e4f0c0 */
    uint64_t t_f0c4 = sub_100e758dc(*(uint64_t *)(frame + 0xc8), *(uint64_t *)(frame + 0xc0), 0xdb0d09b4, a3, 0xbbf11f07, 0xa3c46163);  /* 0x100e4f0c4 */
    *(uint64_t *)(frame + 0x10ec) = ((0x4a3c68d4 & ~ 0x6ca819b5) & 0xdfb80000 | (0x4a3c68d4 & ~ 0x6ca819b5) & ~ 0xdfb80000 == 0x1210000 ? 1 : 0);  /* 0x100e4f0c8 */
    uint64_t v8_f0d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0xb0)))) + 0xf50)) + ((0x4a3c68d4 & ~ 0x6ca819b5) & 0xdfb80000 | (0x4a3c68d4 & ~ 0x6ca819b5) & ~ 0xdfb80000 == 0x1210000 ? 1 : 0));  /* 0x100e4f0d4 */
    goto *(v8_f0d4);  /* unresolved indirect jump */  /* 0x100e4f0dc */
    *(uint64_t *)(frame + 0x10dc) = t_f0c4;  /* 0x100e4f0e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0xb0)))) + 0xf40)) + t_f0c4));  /* unresolved indirect jump */  /* 0x100e4f0f4 */
    *(uint64_t *)(frame + 0x108c) = ((*(uint32_t *)(frame + 0x20) + 0xa3ba232bac900000) > 0x34f70000 ? 1 : 0);  /* 0x100e4f150 */
    uint64_t v8_f158 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0xb0)))) + 0xef0)) + ((*(uint32_t *)(frame + 0x20) + 0xa3ba232bac900000) > 0x34f70000 ? 1 : 0));  /* 0x100e4f158 */
    goto *(v8_f158);  /* unresolved indirect jump */  /* 0x100e4f160 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0xc0) = *(uint32_t *)(v8_f158 + 0xc0);  /* 0x100e4f16c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0xc8) = *(uint32_t *)(v8_f158 + 0xc0);  /* 0x100e4f16c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0xe0) = *(uint32_t *)(v8_f158 + 0xe0);  /* 0x100e4f174 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0xe8) = *(uint32_t *)(v8_f158 + 0xe0);  /* 0x100e4f174 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x80) = *(uint32_t *)(v8_f158 + 0x80);  /* 0x100e4f17c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x88) = *(uint32_t *)(v8_f158 + 0x80);  /* 0x100e4f17c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0xa0) = *(uint32_t *)(v8_f158 + 0xa0);  /* 0x100e4f184 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0xa8) = *(uint32_t *)(v8_f158 + 0xa0);  /* 0x100e4f184 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x40) = *(uint32_t *)(v8_f158 + 0x40);  /* 0x100e4f18c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x48) = *(uint32_t *)(v8_f158 + 0x40);  /* 0x100e4f18c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x60) = *(uint32_t *)(v8_f158 + 0x60);  /* 0x100e4f194 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x68) = *(uint32_t *)(v8_f158 + 0x60);  /* 0x100e4f194 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc0)) = *(uint32_t *)(v8_f158);  /* 0x100e4f19c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x8) = *(uint32_t *)(v8_f158);  /* 0x100e4f19c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20) = *(uint32_t *)(v8_f158 + 0x20);  /* 0x100e4f1a4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x28) = *(uint32_t *)(v8_f158 + 0x20);  /* 0x100e4f1a4 */
    uint64_t t_f1a8 = sub_100e758dc(*(uint64_t *)(frame + 0xc0), *(uint64_t *)(frame + 0xc0), 0xdb0d09b4, a3, 0xbbf11f07, 0xa3c46163);  /* 0x100e4f1a8 */
    uint64_t v8_f204 = (0x5b660000 & ~ 0x64bf241f9a400000) | (0x64bf241f9a400000 & ~ 0x5b660000) ^ (0x5b660000 & ~ 0xf3bc0000) | (0xf3bc0000 & ~ 0x5b660000);  /* 0x100e4f204 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0xc0) = 0xe547d8;  /* 0x100e4f20c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0xc8) = 0xe547d8;  /* 0x100e4f20c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0xe0) = 0xe549dc;  /* 0x100e4f228 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0xe8) = 0xe549dc;  /* 0x100e4f228 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x80) = 0xe54b00;  /* 0x100e4f230 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x88) = 0xe54b00;  /* 0x100e4f230 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0xa0) = 0xe54614;  /* 0x100e4f238 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0xa8) = 0xe54614;  /* 0x100e4f238 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x40) = 0xe551e0;  /* 0x100e4f240 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x48) = 0xe551e0;  /* 0x100e4f240 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x60) = 0xe548f0;  /* 0x100e4f248 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x68) = 0xe548f0;  /* 0x100e4f248 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc0)) = 0xe4ebac;  /* 0x100e4f250 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x8) = 0xe4ebac;  /* 0x100e4f250 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20) = 0xe54e9c;  /* 0x100e4f258 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x28) = 0xe54e9c;  /* 0x100e4f258 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48);  /* 0x100e4f264 */
    uint64_t t_f268 = sub_100e758dc(*(uint64_t *)(frame + 0xc0), *(uint64_t *)(frame + 0xc0), 0xdb0d09b4, a3, 0xbbf11f07, 0xa3c46163);  /* 0x100e4f268 */
    *(uint64_t *)(frame + 0x107c) = ((v8_f204 | ~ (0x64bf241f9a400000 | ~ 0xf3bc0000)) > 0x4a7b47d8 ? 1 : 0);  /* 0x100e4f26c */
    uint64_t v8_f278 = *(uint64_t *)((*(uint64_t *)(frame + 0xe55d7c)) + ((v8_f204 | ~ (0x64bf241f9a400000 | ~ 0xf3bc0000)) > 0x4a7b47d8 ? 1 : 0));  /* 0x100e4f278 */
    goto *(v8_f278);  /* unresolved indirect jump */  /* 0x100e4f280 */
    *(uint64_t *)(frame + 0x106c) = t_f268;  /* 0x100e4f284 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55d6c)) + t_f268));  /* unresolved indirect jump */  /* 0x100e4f2d8 */
    *(uint64_t *)(frame + 0x0) = (*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48)) - 0x7bdb359992f84e9c + 0x7bdb359992f84e9c;  /* 0x100e4f2fc */
    *(uint64_t *)(frame + 0x105c) = ((0xe2b170c1 & ~ 0x9cd8831) << 0xe54e9c - 0xeb7cf8f0 ^ 0x44004e9c | ~ 0xd4524e9c ^ 0x933b4e9c < 0x3024e9c ? 1 : 0);  /* 0x100e4f354 */
    uint64_t v8_f360 = *(uint64_t *)((*(uint64_t *)(frame + 0xe55d5c)) + ((0xe2b170c1 & ~ 0x9cd8831) << 0xe54e9c - 0xeb7cf8f0 ^ 0x44004e9c | ~ 0xd4524e9c ^ 0x933b4e9c < 0x3024e9c ? 1 : 0));  /* 0x100e4f360 */
    goto *(v8_f360);  /* unresolved indirect jump */  /* 0x100e4f368 */
    /* 0x100e4f388: umull x8, w8, w9 */
    uint64_t v11_f3c8 = ((0x31f52cd7 / 0x29449066) >> 0xe54e9c | 0x345f4e9c madd (0x31f52cd7 / 0x29449066) >> 0xe54e9c & 0x345f4e9c | 0x11d94e9c < 0x16474e9c ? 1 : 0);  /* 0x100e4f3c8 */
    /* 0x100e4f3dc: ccmp w9, #0, #0, eq */
    *(uint64_t *)(frame + 0x104c) = v11_f3c8;  /* 0x100e4f3e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55d4c)) + v11_f3c8));  /* unresolved indirect jump */  /* 0x100e4f3f4 */
    *(uint64_t *)(frame + 0x103c) = ((*(uint64_t *)(*(uint64_t *)(frame + 0xc0))) == 0xe54e9c ? 1 : 0);  /* 0x100e4f3f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55d3c)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0xc0))) == 0xe54e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4f44c */
    /* 0x100e4f454: ccmp w9, #1, #0, eq */
    *(uint64_t *)(frame + 0x102c) = ((*(uint64_t *)(*(uint64_t *)(frame + 0xc0))) == 0xe54e9c ? 1 : 0);  /* 0x100e4f45c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55d2c)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0xc0))) == 0xe54e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4f46c */
    *(uint64_t *)(frame + 0x101c) = ((0x6044690 | (0x634e9c | ~ 0x4bfd44b4d68cf7f0) & ~ 0x3f1c4e9c) == 0xeb144e9c ? 1 : 0);  /* 0x100e4f4dc */
    uint64_t v8_f4e8 = *(uint64_t *)((*(uint64_t *)(frame + 0xe55d1c)) + ((0x6044690 | (0x634e9c | ~ 0x4bfd44b4d68cf7f0) & ~ 0x3f1c4e9c) == 0xeb144e9c ? 1 : 0));  /* 0x100e4f4e8 */
    goto *(v8_f4e8);  /* unresolved indirect jump */  /* 0x100e4f4f0 */
L_100e4f4f4:;
    *(uint64_t *)(*(uint64_t *)(frame + 0xd8)) = 0;  /* 0x100e4f540 */
    *(uint64_t *)(frame + 0x100c) = ((0x1180461c & ~ 0xca814e9c) | ~ 0xdb814e9c != 0xaef94e9c ? 1 : 0);  /* 0x100e4f54c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55d0c)) + ((0x1180461c & ~ 0xca814e9c) | ~ 0xdb814e9c != 0xaef94e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4f55c */
    *(uint64_t *)(*(uint64_t *)(frame + 0xd8)) = 0;  /* 0x100e4f564 */
    goto L_100e4f4f4;  /* 0x100e4f568 */
L_100e4f56c:;
    *(uint64_t *)(frame + 0xffc) = ((*(uint64_t *)(frame + 0xd8)) == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0);  /* 0x100e4f57c */
    uint64_t v10_f584 = *(uint64_t *)((*(uint64_t *)(frame + 0xe55cfc)) + ((*(uint64_t *)(frame + 0xd8)) == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0));  /* 0x100e4f584 */
    goto *(v10_f584);  /* unresolved indirect jump */  /* 0x100e4f58c */
    /* 0x100e4f5ac: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xfec) = ((0xe2f47e4a >> 0xe54e9c) + 0x75a4e9c < 0xc4bb4e9c ? 1 : 0);  /* 0x100e4f5d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55cec)) + ((0xe2f47e4a >> 0xe54e9c) + 0x75a4e9c < 0xc4bb4e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4f5e0 */
    /* 0x100e4f60c: umull x11, w10, w11 */
    uint64_t v11_f634 = (*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48)) - 0x7bdb359992f84e9c + 0x7bdb359992f84e9c + 0xe54e9c subs (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0xd8))) + 0x48));  /* 0x100e4f634 */
    /* 0x100e4f638: ccmp x10, #8, #0, hs */
    *(uint64_t *)(frame + 0xfdc) = (0x3f3d4e9c < (0x92d4e9c >> 0xe54e9c) + (0x92d4e9c >> 0xe54e9c - 0x1a08115d8) ? 1 : 0);  /* 0x100e4f640 */
    uint64_t v13_f648 = *(uint64_t *)((*(uint64_t *)(frame + 0xe55cdc)) + (0x3f3d4e9c < (0x92d4e9c >> 0xe54e9c) + (0x92d4e9c >> 0xe54e9c - 0x1a08115d8) ? 1 : 0));  /* 0x100e4f648 */
    goto *(v13_f648);  /* unresolved indirect jump */  /* 0x100e4f650 */
    *(uint64_t *)(frame + 0xfcc) = (0x3f3d4e9c < (0x92d4e9c >> 0xe54e9c) + (0x92d4e9c >> 0xe54e9c - 0x1a08115d8) ? 1 : 0);  /* 0x100e4f654 */
    uint64_t v12_f65c = *(uint64_t *)((*(uint64_t *)(frame + 0xe55ccc)) + (0x3f3d4e9c < (0x92d4e9c >> 0xe54e9c) + (0x92d4e9c >> 0xe54e9c - 0x1a08115d8) ? 1 : 0));  /* 0x100e4f65c */
    goto *(v12_f65c);  /* unresolved indirect jump */  /* 0x100e4f664 */
    *(uint64_t *)(frame + 0xfbc) = ((0x950d6a1e & ~ 0x700a9e46) - (0x700a9e46 & ~ 0x950d6a1e) | 0x7a7d4e9c * 0x4f5e4e9c != 0xf4ca4e9c ? 1 : 0);  /* 0x100e4f6ac */
    uint64_t v12_f6b4 = *(uint64_t *)((*(uint64_t *)(frame + 0xe55cbc)) + ((0x950d6a1e & ~ 0x700a9e46) - (0x700a9e46 & ~ 0x950d6a1e) | 0x7a7d4e9c * 0x4f5e4e9c != 0xf4ca4e9c ? 1 : 0));  /* 0x100e4f6b4 */
    goto *(v12_f6b4);  /* unresolved indirect jump */  /* 0x100e4f6bc */
    uint64_t v12_f704 = (0x5c80cd55 | ~ 0x9a38d7dc + 0x9a38d7dc) + 0xe54e9c | 0x94e9c & 0x8d0f4e9c | 0x889b4e9c & ~ (0x5c80cd55 | ~ 0x9a38d7dc + 0x9a38d7dc) + 0xe54e9c | 0x94e9c & 0x8d0f4e9c ^ 0x889b4e9c;  /* 0x100e4f704 */
    *(uint64_t *)(frame + 0xfac) = (v12_f704 > 0xec404e9c ? 1 : 0);  /* 0x100e4f718 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55cac)) + (v12_f704 > 0xec404e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4f728 */
    *(uint64_t *)(frame + 0xf9c) = (v11_f634 > (0x92d4e9c >> 0xe54e9c) + (0x92d4e9c >> 0xe54e9c - 0x1a08115d8) - 0xe54e9c ? 1 : 0);  /* 0x100e4f738 */
    uint64_t v10_f740 = *(uint64_t *)((*(uint64_t *)(frame + 0xe55c9c)) + (v11_f634 > (0x92d4e9c >> 0xe54e9c) + (0x92d4e9c >> 0xe54e9c - 0x1a08115d8) - 0xe54e9c ? 1 : 0));  /* 0x100e4f740 */
    goto *(v10_f740);  /* unresolved indirect jump */  /* 0x100e4f748 */
    *(uint64_t *)(frame + 0xf8c) = 0x1;  /* 0x100e4f79c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55c8c)) + 0x1));  /* unresolved indirect jump */  /* 0x100e4f7d8 */
    *(uint64_t *)(frame + 0xf7c) = ((0x4c8ea945affb6efc | ~ 0xdacb4e9c) & ~ (0x4c8ea945affb6efc & ~ 0xdacb4e9c) >= 0xec904e9c ? 1 : 0);  /* 0x100e4f800 */
    uint64_t v10_f808 = *(uint64_t *)((*(uint64_t *)(frame + 0xe55c7c)) + ((0x4c8ea945affb6efc | ~ 0xdacb4e9c) & ~ (0x4c8ea945affb6efc & ~ 0xdacb4e9c) >= 0xec904e9c ? 1 : 0));  /* 0x100e4f808 */
    goto *(v10_f808);  /* unresolved indirect jump */  /* 0x100e4f810 */
    *(uint64_t *)(frame + 0xf6c) = ((*(uint64_t *)(frame + 0xd8)) + 0xe54e9c == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0);  /* 0x100e4f820 */
    uint64_t v10_f82c = *(uint64_t *)((*(uint64_t *)(frame + 0xe55c6c)) + ((*(uint64_t *)(frame + 0xd8)) + 0xe54e9c == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0));  /* 0x100e4f82c */
    goto *(v10_f82c);  /* unresolved indirect jump */  /* 0x100e4f834 */
    /* 0x100e4f860: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf5c) = ((0x11aabdf31 >> 0xe54e9c) | 0x375c4e9c != 0xeaf24e9c ? 1 : 0);  /* 0x100e4f884 */
    /* 0x100e4f8b8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf4c) = ((0x109dd6da6a9bdb00 >> 0xe54e9c) - 0x2b744e9c - 0x30f24e9c + 0x2b744e9c | 0x4c364e9c > 0x62cc4e9c ? 1 : 0);  /* 0x100e4f8f8 */
    uint64_t v8_f900 = *(uint64_t *)((*(uint64_t *)(frame + 0xe55c4c)) + ((0x109dd6da6a9bdb00 >> 0xe54e9c) - 0x2b744e9c - 0x30f24e9c + 0x2b744e9c | 0x4c364e9c > 0x62cc4e9c ? 1 : 0));  /* 0x100e4f900 */
    goto *(v8_f900);  /* unresolved indirect jump */  /* 0x100e4f908 */
    uint64_t t_f914 = sub_1016fdf5c(0x8b694e9c, (*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48)) - 0x7bdb359992f84e9c + 0x7bdb359992f84e9c + 0xe54e9c, *(uint64_t *)(frame + 0xd8), 0xe54e9c, 0xbbf14e9c, 0xa3c44e9c);  /* 0x100e4f914 */
    *(uint64_t *)(frame + 0xf3c) = ((0x7a752064d6c30412 & ~ 0x7a752064aa454a8e) + 0x3e2c4e9c < 0x32864e9c ? 1 : 0);  /* 0x100e4f964 */
    uint64_t v8_f96c = *(uint64_t *)((*(uint64_t *)(frame + 0xe55c3c)) + ((0x7a752064d6c30412 & ~ 0x7a752064aa454a8e) + 0x3e2c4e9c < 0x32864e9c ? 1 : 0));  /* 0x100e4f96c */
    goto *(v8_f96c);  /* unresolved indirect jump */  /* 0x100e4f974 */
    *(uint64_t *)(frame + 0xf2c) = ((*(uint32_t *)(frame + 0x28)) + (0xba3d296 | ~ 0xbb904e9c) > 0xc4704e9c ? 1 : 0);  /* 0x100e4f9b8 */
    uint64_t v8_f9c0 = *(uint64_t *)((*(uint64_t *)(frame + 0xe55c2c)) + ((*(uint32_t *)(frame + 0x28)) + (0xba3d296 | ~ 0xbb904e9c) > 0xc4704e9c ? 1 : 0));  /* 0x100e4f9c0 */
    goto *(v8_f9c0);  /* unresolved indirect jump */  /* 0x100e4f9c8 */
    *(uint64_t *)(frame + 0xf1c) = (t_f914 == 0xe54e9c ? 1 : 0);  /* 0x100e4f9d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55c1c)) + (t_f914 == 0xe54e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4f9e4 */
L_100e4f9e8:;
    goto L_100e53bac;  /* 0x100e4fa2c */
L_100e4fa30:;
    uint64_t v9_fa80 = 0xaf3c4e9c & ~ (0x8132edba & ~ 0x8e76ef0f) + 0xc1544e9c | 0x18a4e9c madd (0x8132edba & ~ 0x8e76ef0f) + 0xc1544e9c & 0x18a4e9c;  /* 0x100e4fa80 */
    uint64_t v10_fa84 = (0x8132edba & ~ 0x8e76ef0f) + 0xc1544e9c | 0x18a4e9c madd (0x8132edba & ~ 0x8e76ef0f) + 0xc1544e9c & 0x18a4e9c & ~ 0xaf3c4e9c;  /* 0x100e4fa84 */
    uint64_t v10_fa8c = (0x8132edba & ~ 0x8e76ef0f) + 0xc1544e9c | 0x18a4e9c madd (0x8132edba & ~ 0x8e76ef0f) + 0xc1544e9c & 0x18a4e9c & 0xaf3c4e9c;  /* 0x100e4fa8c */
    uint64_t v8_fa90 = (0x8132edba & ~ 0x8e76ef0f) + 0xc1544e9c | 0x18a4e9c madd (0x8132edba & ~ 0x8e76ef0f) + 0xc1544e9c & 0x18a4e9c | 0xaf3c4e9c;  /* 0x100e4fa90 */
    *(uint64_t *)(frame + 0xf0c) = ((v8_fa90 madd v10_fa8c) < 0xfe384e9c ? 1 : 0);  /* 0x100e4faa8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xd70)) + ((v8_fa90 madd v10_fa8c) < 0xfe384e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4fab8 */
    /* 0x100e4fad0: eon w8, w8, w9 */
    uint64_t v8_fb08 = (0x97c84e9c & ~ (0x18414e9c & ~ (0x34335eff | ~ 0x4bb24e9c) | ~ 0xcff7cedd)) | (0x18414e9c & ~ (0x34335eff | ~ 0x4bb24e9c) | ~ 0xcff7cedd) & ~ 0x97c84e9c;  /* 0x100e4fb08 */
    *(uint64_t *)(frame + 0xefc) = (v8_fb08 < 0xe0664e9c ? 1 : 0);  /* 0x100e4fb24 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xd60)) + (v8_fb08 < 0xe0664e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4fb34 */
    *(uint64_t *)(frame + 0xeec) = ((*(uint64_t *)(*(uint64_t *)(frame + 0xd8))) == 0xe54e9c ? 1 : 0);  /* 0x100e4fb40 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xd50)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0xd8))) == 0xe54e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4fb50 */
    *(uint64_t *)(frame + 0xedc) = 0x1;  /* 0x100e4fb9c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xd40)) + 0x1));  /* unresolved indirect jump */  /* 0x100e4fbac */
    uint64_t v8_fbfc = (0x650e04 | (0x8a6f8e66 & ~ 0x8fa24e9c)) ^ (0xe14814 | (0x30e3e934 & ~ 0x8fa24e9c)) | ~ (0x8a6f8e66 | ~ 0x30e3e934) | 0xf6ff4e9c;  /* 0x100e4fbfc */
    *(uint64_t *)(frame + 0xe4c) = (v8_fbfc == 0x67c84e9c ? 1 : 0);  /* 0x100e4fc10 */
    /* 0x100e4fc3c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe3c) = ((0x12dac3ddb >> 0xe54e9c) + 0xfefe4e9c - 0x69894e9c - 0xfefe4e9c > 0xb2e64e9c ? 1 : 0);  /* 0x100e4fc70 */
    uint64_t v8_fc78 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xca0)) + ((0x12dac3ddb >> 0xe54e9c) + 0xfefe4e9c - 0x69894e9c - 0xfefe4e9c > 0xb2e64e9c ? 1 : 0));  /* 0x100e4fc78 */
    goto *(v8_fc78);  /* unresolved indirect jump */  /* 0x100e4fc80 */
    *(uint64_t *)(frame + 0xe2c) = *(uint32_t *)(frame + 0x54);  /* 0x100e4fc88 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xc90)) + *(uint32_t *)(frame + 0x54)));  /* unresolved indirect jump */  /* 0x100e4fc98 */
    uint64_t v8_fcf8 = (0x8a884e9c & ~ 0x9faf7fdf) | (0x9faf7fdf & ~ 0x8a884e9c) ^ 0xef274e9c & ~ 0xbc9c4e9c * (0x8a884e9c & ~ 0x9faf7fdf) | (0x9faf7fdf & ~ 0x8a884e9c) ^ 0x10984e9c & 0xbc9c4e9c;  /* 0x100e4fcf8 */
    uint64_t v8_fd04 = (0x8a884e9c & ~ 0x9faf7fdf) | (0x9faf7fdf & ~ 0x8a884e9c) ^ 0xef274e9c | 0xbc9c4e9c madd (0x8a884e9c & ~ 0x9faf7fdf) | (0x9faf7fdf & ~ 0x8a884e9c) ^ 0xef274e9c & 0xbc9c4e9c;  /* 0x100e4fd04 */
    *(uint64_t *)(frame + 0xe1c) = (v8_fd04 < 0xdcf24e9c ? 1 : 0);  /* 0x100e4fd18 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xc80)) + (v8_fd04 < 0xdcf24e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4fd28 */
    *(uint64_t *)(frame + 0xdec) = 0x0;  /* 0x100e4fd80 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xc50)) + 0x0));  /* unresolved indirect jump */  /* 0x100e4fd90 */
L_100e4fd94:;
    uint64_t v8_fdd0 = (0xd97f4e9c & ~ 0xef9262) | (0xef9262 & ~ 0xd97f4e9c) ^ (0xd97f4e9c & ~ 0x283d00dd) | (0x283d00dd & ~ 0xd97f4e9c) | ~ (0xef9262 | ~ 0x283d00dd);  /* 0x100e4fdd0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xd0)) = 0;  /* 0x100e4fe0c */
    *(uint64_t *)(frame + 0xddc) = ((v8_fdd0 + 0x34024e9c) * 0xbe74e9c | 0xfc14e9c != 0x98864e9c ? 1 : 0);  /* 0x100e4fe18 */
    uint64_t v8_fe20 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xc40)) + ((v8_fdd0 + 0x34024e9c) * 0xbe74e9c | 0xfc14e9c != 0x98864e9c ? 1 : 0));  /* 0x100e4fe20 */
    goto *(v8_fe20);  /* unresolved indirect jump */  /* 0x100e4fe28 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xd0)) = 0;  /* 0x100e4fe30 */
    goto L_100e4fd94;  /* 0x100e4fe34 */
L_100e4fe38:;
    *(uint64_t *)(frame + 0xdcc) = ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0);  /* 0x100e4fe4c */
    uint64_t v11_fe54 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xc30)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0));  /* 0x100e4fe54 */
    goto *(v11_fe54);  /* unresolved indirect jump */  /* 0x100e4fe5c */
    uint64_t v8_fe9c = (0x4c044e9c & ~ 0x827c7e2b) | (0x827c7e2b & ~ 0x4c044e9c) ^ (0x4c044e9c & ~ 0xdb7d1b4a) | (0xdb7d1b4a & ~ 0x4c044e9c) ^ 0x7b524e9c;  /* 0x100e4fe9c */
    uint64_t v11_fec4 = (v8_fe9c + 0x2d824e9c) - (v8_fe9c & 0x2d824e9c) & ~ 0xd5104e9c * (0xd5104e9c & ~ (v8_fe9c + 0x2d824e9c) - (v8_fe9c & 0x2d824e9c));  /* 0x100e4fec4 */
    uint64_t v8_fed0 = (v8_fe9c + 0x2d824e9c) - (v8_fe9c & 0x2d824e9c) | 0xd5104e9c madd (v8_fe9c + 0x2d824e9c) - (v8_fe9c & 0x2d824e9c) & 0xd5104e9c;  /* 0x100e4fed0 */
    *(uint64_t *)(frame + 0xdbc) = (v8_fed0 > 0xb5794e9c ? 1 : 0);  /* 0x100e4fee4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xc20)) + (v8_fed0 > 0xb5794e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e4fef4 */
    uint64_t v8_ff28 = (0xf30b1ee2 | ~ 0x728ef7bb) & (0x728ef7bb | ~ 0xf30b1ee2) + 0xc7b54e9c - (0xc7b54e9c & ~ (0xf30b1ee2 | ~ 0x728ef7bb) & (0x728ef7bb | ~ 0xf30b1ee2));  /* 0x100e4ff28 */
    uint64_t v11_ff60 = (*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48)) - 0x7bdb359992f84e9c + 0x7bdb359992f84e9c + 0xe54e9c subs (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0xb8)))) + 0x48));  /* 0x100e4ff60 */
    /* 0x100e4ff64: ccmp x8, #8, #0, hs */
    *(uint64_t *)(frame + 0xdac) = ((v8_ff28 - 0x4aa84e9c) - 0x2f0b4e9c + 0x4aa84e9c == 0x824e4e9c ? 1 : 0);  /* 0x100e4ff6c */
    uint64_t v13_ff74 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xc10)) + ((v8_ff28 - 0x4aa84e9c) - 0x2f0b4e9c + 0x4aa84e9c == 0x824e4e9c ? 1 : 0));  /* 0x100e4ff74 */
    goto *(v13_ff74);  /* unresolved indirect jump */  /* 0x100e4ff7c */
    *(uint64_t *)(frame + 0xd9c) = ((v8_ff28 - 0x4aa84e9c) - 0x2f0b4e9c + 0x4aa84e9c < 0x824e4e9c ? 1 : 0);  /* 0x100e4ff80 */
    uint64_t v12_ff88 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xc00)) + ((v8_ff28 - 0x4aa84e9c) - 0x2f0b4e9c + 0x4aa84e9c < 0x824e4e9c ? 1 : 0));  /* 0x100e4ff88 */
    goto *(v12_ff88);  /* unresolved indirect jump */  /* 0x100e4ff90 */
    uint64_t v12_ffdc = (0x29de4e9c & ~ 0xffffffff5d79a3e7) | (0xffffffff5d79a3e7 & ~ 0x29de4e9c) ^ (0x29de4e9c & ~ 0x1abb4e9c) | (0x1abb4e9c & ~ 0x29de4e9c);  /* 0x100e4ffdc */
    *(uint64_t *)(frame + 0xd8c) = ((v12_ffdc | 0x61814e9c) > 0xba4f4e9c ? 1 : 0);  /* 0x100e4fffc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xbf0)) + ((v12_ffdc | 0x61814e9c) > 0xba4f4e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e5000c */
    /* 0x100e50038: umull x12, w12, w13 */
    uint64_t v12_54 = (0xf353fe83 / 0xe461d032) | 0x1af24e9c >> 0xe54e9c & ~ 0xa89b4e9c << 0xe54e9c - (0xf353fe83 / 0xe461d032) | 0x1af24e9c >> 0xe54e9c ^ 0xa89b4e9c;  /* 0x100e50054 */
    *(uint64_t *)(frame + 0xd7c) = (v12_54 < 0xe2d84e9c ? 1 : 0);  /* 0x100e50068 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xbe0)) + (v12_54 < 0xe2d84e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e50078 */
    *(uint64_t *)(frame + 0xd6c) = (v11_ff60 > (v8_ff28 - 0x4aa84e9c) - 0x2f0b4e9c + 0x4aa84e9c - 0xe54e9c ? 1 : 0);  /* 0x100e50088 */
    uint64_t v8_90 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xbd0)) + (v11_ff60 > (v8_ff28 - 0x4aa84e9c) - 0x2f0b4e9c + 0x4aa84e9c - 0xe54e9c ? 1 : 0));  /* 0x100e50090 */
    goto *(v8_90);  /* unresolved indirect jump */  /* 0x100e50098 */
    /* 0x100e500c0: umull x8, w8, w11 */
    *(uint64_t *)(frame + 0xd5c) = ((0x3658d8b80646dfff >> 0xe54e9c) + 0x98444e9c > 0x5c3a4e9c ? 1 : 0);  /* 0x100e500e4 */
    uint64_t v8_ec = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xbc0)) + ((0x3658d8b80646dfff >> 0xe54e9c) + 0x98444e9c > 0x5c3a4e9c ? 1 : 0));  /* 0x100e500ec */
    goto *(v8_ec);  /* unresolved indirect jump */  /* 0x100e500f4 */
    *(uint64_t *)(frame + 0xd4c) = 0x1;  /* 0x100e50168 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xbb0)) + 0x1));  /* unresolved indirect jump */  /* 0x100e50178 */
    *(uint64_t *)(frame + 0xd3c) = ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) + 0xe54e9c == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0);  /* 0x100e5018c */
    uint64_t v11_194 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xba0)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) + 0xe54e9c == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0));  /* 0x100e50194 */
    goto *(v11_194);  /* unresolved indirect jump */  /* 0x100e5019c */
    /* 0x100e501d8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xd2c) = ((0x17feb5ebc >> 0xe54e9c) | 0x63a84e9c > 0xabd24e9c ? 1 : 0);  /* 0x100e501fc */
    *(uint64_t *)(frame + 0xd1c) = 0x1;  /* 0x100e50270 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xb80)) + 0x1));  /* unresolved indirect jump */  /* 0x100e50280 */
    uint64_t t_28c = sub_1016fdf5c(*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0xb8))), (*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48)) - 0x7bdb359992f84e9c + 0x7bdb359992f84e9c + 0xe54e9c, *(uint64_t *)(frame + 0xd0), 0xe54e9c, 0xbbf14e9c, 0xa3c44e9c);  /* 0x100e5028c */
    *(uint64_t *)(frame + 0xd0c) = (t_28c == 0xe54e9c ? 1 : 0);  /* 0x100e5029c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xb70)) + (t_28c == 0xe54e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e502ac */
    *(uint64_t *)(frame + 0xcfc) = 0x1;  /* 0x100e502c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xb60)) + 0x1));  /* unresolved indirect jump */  /* 0x100e502d0 */
    /* 0x100e502f0: umull x8, w8, w9 */
    uint64_t v11_344 = (0xe7980eaf6eea4e9c & ~ (*(uint64_t *)(*(uint64_t *)(frame + 0xd0)))) | (*(uint64_t *)(*(uint64_t *)(frame + 0xd0))) & ~ 0xe7980eaf6eea4e9c;  /* 0x100e50344 */
    /* 0x100e50348: eon x11, x13, x11 */
    /* 0x100e50360: ccmp x8, x10, #4, ne */
    uint64_t v8_364 = ((*(uint64_t *)(*(uint64_t *)(frame + 0xd0))) + (*(uint64_t *)(*(uint64_t *)(frame + 0xd0))) | 0xe54e9c == 0xe54e9c ? v11_344 : 0);  /* 0x100e50364 */
    *(uint64_t *)(frame + 0xcec) = ((0x9104804 >> 0xe54e9c) + 0xa0894e9c & 0x80094e9c < 0x59324e9c ? 1 : 0);  /* 0x100e50368 */
    uint64_t v9_370 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xb50)) + ((0x9104804 >> 0xe54e9c) + 0xa0894e9c & 0x80094e9c < 0x59324e9c ? 1 : 0));  /* 0x100e50370 */
    goto *(v9_370);  /* unresolved indirect jump */  /* 0x100e50378 */
    *(uint64_t *)(frame + 0xccc) = ((0x140cd1cdb7a70cc4 & ~ 0x3b234e9c) << 0xe54e9c - 0x140cd1cd8c844258 != 0x81b64e9c ? 1 : 0);  /* 0x100e503c4 */
    *(uint64_t *)(frame + 0xcbc) = 0;  /* 0x100e503c8 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x3df14e9c + 0xb20)));  /* unresolved indirect jump */  /* 0x100e503d8 */
    /* 0x100e50418: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe0c) = ((0x11452202 | ~ 0x7d6e4e9c) + 0x4b204e9c >> 0xe54e9c != 0xea8d4e9c ? 1 : 0);  /* 0x100e5045c */
    uint64_t v12_464 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xc70)) + ((0x11452202 | ~ 0x7d6e4e9c) + 0x4b204e9c >> 0xe54e9c != 0xea8d4e9c ? 1 : 0));  /* 0x100e50464 */
    goto *(v12_464);  /* unresolved indirect jump */  /* 0x100e5046c */
    uint64_t v9_470 = ((*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) != 0xe54e9c ? 1 : 0) ^ ((*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) & 0xe54e9c != 0xe54e9c ? 1 : 0);  /* 0x100e50470 */
    *(uint64_t *)(frame + 0xdfc) = v9_470 | ((*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) != 0xe54e9c ? 1 : 0) csinc 0 ^ 0xe54e9c;  /* 0x100e5047c */
    uint64_t v9_484 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xc60)) + v9_470 | ((*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) != 0xe54e9c ? 1 : 0) csinc 0 ^ 0xe54e9c);  /* 0x100e50484 */
    goto *(v9_484);  /* unresolved indirect jump */  /* 0x100e5048c */
    *(uint64_t *)(frame + 0xc8c) = ((*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) == 0xe54e9c ? 1 : 0);  /* 0x100e50498 */
    uint64_t v9_4a4 = *(uint64_t *)((*(uint64_t *)(frame + 0xe5598c)) + ((*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) == 0xe54e9c ? 1 : 0));  /* 0x100e504a4 */
    goto *(v9_4a4);  /* unresolved indirect jump */  /* 0x100e504ec */
    /* 0x100e5053c: umull x9, w9, w10 */
    uint64_t v9_540 = (0xe89f8acf & ~ 0x17e10515 - 0x1e81e1aa9) | 0x254e4e9c madd (0xe89f8acf & ~ 0x17e10515 - 0x1e81e1aa9) & 0x254e4e9c >> 0xe54e9c;  /* 0x100e50540 */
    *(uint64_t *)(frame + 0xecc) = ((v9_540 + 0x356e4e9c) - (v9_540 & 0x356e4e9c) < 0x731b4e9c ? 1 : 0);  /* 0x100e50568 */
    uint64_t v9_570 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xd30)) + ((v9_540 + 0x356e4e9c) - (v9_540 & 0x356e4e9c) < 0x731b4e9c ? 1 : 0));  /* 0x100e50570 */
    goto *(v9_570);  /* unresolved indirect jump */  /* 0x100e50578 */
    *(uint64_t *)(frame + 0xebc) = ((*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) & 0xe54e9c == 0xe54e9c ? 1 : 0);  /* 0x100e5058c */
    uint64_t v9_594 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xd20)) + ((*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) & 0xe54e9c == 0xe54e9c ? 1 : 0));  /* 0x100e50594 */
    goto *(v9_594);  /* unresolved indirect jump */  /* 0x100e5059c */
    uint64_t v9_5cc = (0x11fc1917 & ~ 0xd134f683) | (0xd134f683 & ~ 0x11fc1917) & 0x9674e9c + (0x11fc1917 & ~ 0xd134f683) | (0xd134f683 & ~ 0x11fc1917) | 0x9674e9c;  /* 0x100e505cc */
    *(uint64_t *)(frame + 0xeac) = ((v9_5cc | 0x5adf4e9c) ^ 0x52894e9c < 0x779f4e9c ? 1 : 0);  /* 0x100e505f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xd10)) + ((v9_5cc | 0x5adf4e9c) ^ 0x52894e9c < 0x779f4e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e50608 */
L_100e5060c:;
    /* 0x100e50638: umull x9, w9, w10 */
    /* 0x100e50670: ccmp w9, #0x1a, #4, ne */
    *(uint64_t *)(frame + 0xe9c) = ((0x17fb0e2987e77c00 >> 0xe54e9c) >> 0xe54e9c & ~ 0x73484e9c < 0xa80f4e9c ? 1 : 0);  /* 0x100e50678 */
    uint64_t v11_680 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xd00)) + ((0x17fb0e2987e77c00 >> 0xe54e9c) >> 0xe54e9c & ~ 0x73484e9c < 0xa80f4e9c ? 1 : 0));  /* 0x100e50680 */
    goto *(v11_680);  /* unresolved indirect jump */  /* 0x100e50688 */
    goto L_100e5060c;  /* 0x100e5068c */
L_100e50690:;
    *(uint64_t *)(frame + 0xe8c) = ((*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) & 0xe54e9c != 0xe54e9c ? 1 : 0);  /* 0x100e50690 */
    uint64_t v8_698 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xcf0)) + ((*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) & 0xe54e9c != 0xe54e9c ? 1 : 0));  /* 0x100e50698 */
    goto *(v8_698);  /* unresolved indirect jump */  /* 0x100e506a0 */
    /* 0x100e506c0: umull x8, w8, w10 */
    uint64_t v8_704 = ((0x9a6987fb49cffcc >> 0xe54e9c) | 0xe9ca4e9c | 0x370b4e9c madd (0x9a6987fb49cffcc >> 0xe54e9c) | 0xe9ca4e9c & 0x370b4e9c > 0x32624e9c ? 1 : 0);  /* 0x100e50704 */
    *(uint64_t *)(frame + 0xe7c) = v8_704;  /* 0x100e50708 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55b7c)) + v8_704));  /* unresolved indirect jump */  /* 0x100e5071c */
    *(uint64_t *)(frame + 0xe6c) = ((0xacbfd7ee | ~ 0xd1db4e9c) madd 0xe49a4e9c + (*(uint32_t *)(frame + 0xc)) > 0x68cf4e9c ? 1 : 0);  /* 0x100e50784 */
    uint64_t v10_78c = *(uint64_t *)((*(uint64_t *)(frame + 0xe55b6c)) + ((0xacbfd7ee | ~ 0xd1db4e9c) madd 0xe49a4e9c + (*(uint32_t *)(frame + 0xc)) > 0x68cf4e9c ? 1 : 0));  /* 0x100e5078c */
    goto *(v10_78c);  /* unresolved indirect jump */  /* 0x100e50794 */
    uint64_t v10_7e4 = (0x30bb21fd | ~ 0x3ec68608) | ~ (0x3ec68608 | ~ 0x30bb21fd) ^ 0x12124e9c & 0xaea74e9c | (0x30bb21fd | ~ 0x3ec68608) | ~ (0x3ec68608 | ~ 0x30bb21fd) ^ 0x41484e9c & ~ 0xaea74e9c;  /* 0x100e507e4 */
    uint64_t v9_80c = (v10_7e4 ^ 0x7bb74e9c) | ~ (0x30bb21fd | ~ 0x3ec68608) | ~ (0x3ec68608 | ~ 0x30bb21fd) ^ 0x12124e9c | ~ 0xd5104e9c ^ 0x43914e9c;  /* 0x100e5080c */
    *(uint64_t *)(frame + 0xc6c) = (v9_80c < 0x94d34e9c ? 1 : 0);  /* 0x100e50820 */
    uint64_t v9_850 = (0xbf70ceb3 & ~ 0xb65888a1) | (0xb65888a1 & ~ 0xbf70ceb3) & ~ 0x52be4e9c - (0x52be4e9c & ~ (0xbf70ceb3 & ~ 0xb65888a1) | (0xb65888a1 & ~ 0xbf70ceb3));  /* 0x100e50850 */
    *(uint64_t *)(frame + 0xc5c) = ((v9_850 & 0xd3434e9c) == 0x6e514e9c ? 1 : 0);  /* 0x100e50870 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5595c)) + ((v9_850 & 0xd3434e9c) == 0x6e514e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e50880 */
    *(uint64_t *)(frame + 0xc3c) = ((0xe54e9c << (*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) ubfx 0xe54e9c) < 0xe54e9c ? 1 : 0);  /* 0x100e50890 */
    uint64_t v9_898 = *(uint64_t *)((*(uint64_t *)(frame + 0xe5593c)) + ((0xe54e9c << (*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) ubfx 0xe54e9c) < 0xe54e9c ? 1 : 0));  /* 0x100e50898 */
    goto *(v9_898);  /* unresolved indirect jump */  /* 0x100e508a0 */
    *(uint64_t *)(frame + 0xc2c) = ((0xe54e9c << (*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) ubfx 0xe54e9c) < 0xe54e9c ? 1 : 0);  /* 0x100e508b0 */
    uint64_t v9_8b8 = *(uint64_t *)((*(uint64_t *)(frame + 0xe5592c)) + ((0xe54e9c << (*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) ubfx 0xe54e9c) < 0xe54e9c ? 1 : 0));  /* 0x100e508b8 */
    goto *(v9_8b8);  /* unresolved indirect jump */  /* 0x100e508c0 */
    *(uint64_t *)(frame + 0xc1c) = ((0xe54e9c << (*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) ubfx 0xe54e9c) == 0xe54e9c ? 1 : 0);  /* 0x100e508d0 */
    uint64_t v9_8d8 = *(uint64_t *)((*(uint64_t *)(frame + 0xe5591c)) + ((0xe54e9c << (*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) ubfx 0xe54e9c) == 0xe54e9c ? 1 : 0));  /* 0x100e508d8 */
    goto *(v9_8d8);  /* unresolved indirect jump */  /* 0x100e508e0 */
    *(uint64_t *)(frame + 0xbfc) = ((0xe54e9c << (*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) ubfx 0xe54e9c) == 0xe54e9c ? 1 : 0);  /* 0x100e508f0 */
    uint64_t v9_8f8 = *(uint64_t *)((*(uint64_t *)(frame + 0xe558fc)) + ((0xe54e9c << (*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) ubfx 0xe54e9c) == 0xe54e9c ? 1 : 0));  /* 0x100e508f8 */
    goto *(v9_8f8);  /* unresolved indirect jump */  /* 0x100e50900 */
    *(uint64_t *)(frame + 0xc0c) = ((0xe54e9c << (*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) ubfx 0xe54e9c) == 0xe54e9c ? 1 : 0);  /* 0x100e50910 */
    uint64_t v9_918 = *(uint64_t *)((*(uint64_t *)(frame + 0xe5590c)) + ((0xe54e9c << (*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) ubfx 0xe54e9c) == 0xe54e9c ? 1 : 0));  /* 0x100e50918 */
    goto *(v9_918);  /* unresolved indirect jump */  /* 0x100e50920 */
    uint64_t v9_998 = ((0x2010808 | (0x2412cbd9524d8908 & ~ 0x17454e9c)) ^ 0x528e4e9c | ~ (0x2412cbd9aab38908 | ~ 0x45cb4e9c) != 0x76fb4e9c ? 1 : 0);  /* 0x100e50998 */
    *(uint64_t *)(frame + 0xbec) = v9_998;  /* 0x100e5099c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe558ec)) + v9_998));  /* unresolved indirect jump */  /* 0x100e509ac */
    /* 0x100e50a1c: ccmp x9, x8, #4, ne */
    *(uint64_t *)(frame + 0xbdc) = ((0xdf9d7d57 | ~ 0x26674e9c) + 0xedb24e9c - 0xfcea4e9c - 0xedb24e9c + 0x3f684e9c > 0xc07f4e9c ? 1 : 0);  /* 0x100e50a24 */
    uint64_t v10_a2c = *(uint64_t *)((*(uint64_t *)(frame + 0xe558dc)) + ((0xdf9d7d57 | ~ 0x26674e9c) + 0xedb24e9c - 0xfcea4e9c - 0xedb24e9c + 0x3f684e9c > 0xc07f4e9c ? 1 : 0));  /* 0x100e50a2c */
    goto *(v10_a2c);  /* unresolved indirect jump */  /* 0x100e50a34 */
    *(uint64_t *)(frame + 0xbcc) = ((*(uint64_t *)(a0 + 0xb50)) == 0xe54e9c ? 1 : 0);  /* 0x100e50a38 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe558cc)) + ((*(uint64_t *)(a0 + 0xb50)) == 0xe54e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e50a48 */
    /* 0x100e50a70: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xbbc) = ((0x7eb7dfec & ~ 0x7ab51a68) >> 0xe54e9c | 0xa50b4e9c > 0x86d74e9c ? 1 : 0);  /* 0x100e50a94 */
    uint64_t v9_a9c = *(uint64_t *)((*(uint64_t *)(frame + 0xe558bc)) + ((0x7eb7dfec & ~ 0x7ab51a68) >> 0xe54e9c | 0xa50b4e9c > 0x86d74e9c ? 1 : 0));  /* 0x100e50a9c */
    goto *(v9_a9c);  /* unresolved indirect jump */  /* 0x100e50aa4 */
    *(uint64_t *)(a0 + 0xb50) = 0xe54e9c << (*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) ubfx 0xe54e9c;  /* 0x100e50ae8 */
    *(uint64_t *)(frame + 0xbac) = 0x0;  /* 0x100e50af0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe558ac)) + 0x0));  /* unresolved indirect jump */  /* 0x100e50b00 */
    *(uint64_t *)(a0 + 0xb50) = 0xe54e9c << (*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) ubfx 0xe54e9c;  /* 0x100e50b08 */
    *(uint64_t *)(a0 + 0xb50) = 0xe54e9c << (*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) ubfx 0xe54e9c;  /* 0x100e50b48 */
    *(uint64_t *)(frame + 0xbac) = 0x0;  /* 0x100e50b50 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe558ac)) + 0x0));  /* unresolved indirect jump */  /* 0x100e50b60 */
    *(uint64_t *)(frame + 0xb9c) = ((*(uint32_t *)(a0 + 0xb48)) == 0xe54e9c ? 1 : 0);  /* 0x100e50b6c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5589c)) + ((*(uint32_t *)(a0 + 0xb48)) == 0xe54e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e50b7c */
    /* 0x100e50bac: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0xb8c) = ((0x13c40fa2b >> 0xe54e9c) + 0x8d734e9c < 0xcfb74e9c ? 1 : 0);  /* 0x100e50bd0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5588c)) + ((0x13c40fa2b >> 0xe54e9c) + 0x8d734e9c < 0xcfb74e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e50be0 */
    uint64_t v8_c14 = (*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48)) - 0xa36675ef40dc4e9c + 0xa36675ef40dc4e9c - (*(uint64_t *)(0x102f4ce9c + 0x70));  /* 0x100e50c14 */
    *(uint64_t *)(0x22e14e9c + 0xb48) = (*(uint32_t *)(a0 + 0xb48)) + 0xe54e9c;  /* 0x100e50c1c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x58) + *(uint32_t *)(a0 + 0xb48)) = v8_c14;  /* 0x100e50c24 */
    uint64_t v8_cac = (*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48) + 0x0) & ~ (*(uint64_t *)(0x102f4ce9c + 0x70)) << 0xe54e9c - (*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48) + 0x0) ^ (*(uint64_t *)(0x102f4ce9c + 0x70));  /* 0x100e50cac */
    *(uint64_t *)(*(uint64_t *)(frame + 0x58) + *(uint32_t *)(a0 + 0xb48)) = v8_cac;  /* 0x100e50cb8 */
    *(uint64_t *)(a0 + 0xb48) = (*(uint32_t *)(a0 + 0xb48)) + 0xe54e9c;  /* 0x100e50cc0 */
    *(uint64_t *)(frame + 0xb7c) = 0x1;  /* 0x100e50cc8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5587c)) + 0x1));  /* unresolved indirect jump */  /* 0x100e50cd8 */
    *(uint64_t *)(frame + 0xb6c) = ((*(uint32_t *)(a0 + 0x144)) == 0xe54e9c ? 1 : 0);  /* 0x100e50ce4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5586c)) + ((*(uint32_t *)(a0 + 0x144)) == 0xe54e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e50cf4 */
L_100e50d10:;
    *(uint64_t *)(frame + 0xb4c) = ((0x57c4e9c | ~ (0xd6baec9a & ~ 0xdb663cd5) | ~ 0xdffefcdf) + 0x1e644e9c | 0xf1074e9c > 0x534d4e9c ? 1 : 0);  /* 0x100e50d64 */
    *(uint64_t *)(frame + 0xb3c) = ((0xb7fffaff & ~ 0xf0bd4e9c - 0xff42af62) | (*(uint32_t *)(frame + 0x18)) > 0xe58c4e9c ? 1 : 0);  /* 0x100e50dac */
    uint64_t v15_db4 = *(uint64_t *)((*(uint64_t *)(frame + 0xe5583c)) + ((0xb7fffaff & ~ 0xf0bd4e9c - 0xff42af62) | (*(uint32_t *)(frame + 0x18)) > 0xe58c4e9c ? 1 : 0));  /* 0x100e50db4 */
    goto *(v15_db4);  /* unresolved indirect jump */  /* 0x100e50dbc */
L_100e50dc8:;
    /* 0x100e50e14: umull x17, w17, w0 */
    uint64_t v17_e18 = (0x8c01e676 & ~ 0x6a01a831) - 0x22294e9c | 0x69f34e9c madd (0x8c01e676 & ~ 0x6a01a831) - 0x22294e9c & 0x69f34e9c >> 0xe54e9c;  /* 0x100e50e18 */
    *(uint64_t *)(frame + 0xa0c) = (v17_e18 > 0x1a4c4e9c ? 1 : 0);  /* 0x100e50e2c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5570c)) + (v17_e18 > 0x1a4c4e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e50e3c */
L_100e50e40:;
    *(uint64_t *)(frame + 0x9fc) = 0x1;  /* 0x100e50ea4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe556fc)) + 0x1));  /* unresolved indirect jump */  /* 0x100e50eb4 */
    goto L_100e50e40;  /* 0x100e50eb8 */
L_100e50ebc:;
    uint64_t v17_ec0 = ((*(uint64_t *)((*(uint64_t *)(frame + 0xe5583c)) + 0xe54e9c + (0xe54e9c << 0xe54e9c) - 0xe54e9c)) == (*(uint64_t *)((*(uint64_t *)(frame + 0x78)) + (0xe54e9c << 0xe54e9c) - 0xe54e9c)) ? 1 : 0);  /* 0x100e50ec0 */
    *(uint64_t *)(frame + 0x9ec) = v17_ec0;  /* 0x100e50ec4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe556ec)) + v17_ec0));  /* unresolved indirect jump */  /* 0x100e50ed4 */
    uint64_t v17_ee4 = ((*(uint64_t *)((*(uint64_t *)(frame + 0xe5583c)) + 0xe54e9c + (0xe54e9c << 0xe54e9c) - 0xe54e9c + 0x8)) == (*(uint64_t *)((*(uint64_t *)(frame + 0x78)) + (0xe54e9c << 0xe54e9c) - 0xe54e9c + 0x8)) ? 1 : 0);  /* 0x100e50ee4 */
    *(uint64_t *)(frame + 0x9dc) = v17_ee4;  /* 0x100e50ee8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe556dc)) + v17_ee4));  /* unresolved indirect jump */  /* 0x100e50ef8 */
    uint64_t v17_f08 = ((*(uint64_t *)((*(uint64_t *)(frame + 0xe5583c)) + 0xe54e9c + (0xe54e9c << 0xe54e9c) - 0xe54e9c + 0x10)) == (*(uint64_t *)((*(uint64_t *)(frame + 0x78)) + (0xe54e9c << 0xe54e9c) - 0xe54e9c + 0x10)) ? 1 : 0);  /* 0x100e50f08 */
    *(uint64_t *)(frame + 0x9cc) = v17_f08;  /* 0x100e50f0c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe556cc)) + v17_f08));  /* unresolved indirect jump */  /* 0x100e50f1c */
    uint64_t v17_f68 = (0xd53e4e9c & ~ 0xef147766) | (0xef147766 & ~ 0xd53e4e9c) ^ (0xd53e4e9c & ~ 0x467a4e9c) | (0x467a4e9c & ~ 0xd53e4e9c) + 0x820f4e9c;  /* 0x100e50f68 */
    *(uint64_t *)(frame + 0x9bc) = ((v17_f68 & 0x49bd4e9c) != 0x292b4e9c ? 1 : 0);  /* 0x100e50f88 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe556bc)) + ((v17_f68 & 0x49bd4e9c) != 0x292b4e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e50f98 */
    uint64_t v17_1008 = ((0xbd0d4e9c & ~ 0xdbd34e9c) | (0xdbd34e9c & ~ 0xbd0d4e9c) ^ (0xbd0d4e9c & ~ 0xfd0b4e9c) | (0xfd0b4e9c & ~ 0xbd0d4e9c) < 0x7384e9c ? 1 : 0);  /* 0x100e51008 */
    *(uint64_t *)(frame + 0x9ac) = v17_1008;  /* 0x100e51014 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe556ac)) + v17_1008));  /* unresolved indirect jump */  /* 0x100e51024 */
    uint64_t v17_102c = ((*(uint64_t *)((*(uint64_t *)(frame + 0xe5583c)) + 0xe54e9c + (0xe54e9c << 0xe54e9c) - 0xe54e9c + 0x18)) == (*(uint64_t *)((*(uint64_t *)(frame + 0x78)) + (0xe54e9c << 0xe54e9c) - 0xe54e9c + 0x18)) ? 1 : 0);  /* 0x100e5102c */
    *(uint64_t *)(frame + 0x99c) = v17_102c;  /* 0x100e51030 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5569c)) + v17_102c));  /* unresolved indirect jump */  /* 0x100e51040 */
    /* 0x100e51074: umull x17, w17, w2 */
    uint64_t v17_108c = (0xbf04e9c | ~ 0x8004138c + 0x8004138c) + 0xe54e9c >> 0xe54e9c & ~ 0xdef14e9c - (0xdef14e9c & ~ (0xbf04e9c | ~ 0x8004138c + 0x8004138c) + 0xe54e9c >> 0xe54e9c);  /* 0x100e5108c */
    *(uint64_t *)(frame + 0x98c) = (v17_108c > 0x61644e9c ? 1 : 0);  /* 0x100e510a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5568c)) + (v17_108c > 0x61644e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e510b0 */
L_100e510b4:;
    uint64_t v2_1108 = (0xff712860c6b4800 & ~ 0x90bb4e9c) | ~ 0xff712869cfb4e9c & ~ 0xe7104e9c * (0xe7104e9c & (0xff712860c6b4800 & ~ 0x90bb4e9c) | ~ 0xff712869cfb4e9c);  /* 0x100e51108 */
    uint64_t v17_1114 = (0xe7104e9c | ~ (0xff712860c6b4800 & ~ 0x90bb4e9c) | ~ 0xff712869cfb4e9c) madd (0xe7104e9c & ~ (0xff712860c6b4800 & ~ 0x90bb4e9c) | ~ 0xff712869cfb4e9c);  /* 0x100e51114 */
    *(uint64_t *)(frame + 0x97c) = ((v17_1114 | 0x948c4e9c) madd (v17_1114 & 0x948c4e9c) == 0x7c1a4e9c ? 1 : 0);  /* 0x100e51154 */
    uint64_t v4_115c = *(uint64_t *)((*(uint64_t *)(frame + 0xe5567c)) + ((v17_1114 | 0x948c4e9c) madd (v17_1114 & 0x948c4e9c) == 0x7c1a4e9c ? 1 : 0));  /* 0x100e5115c */
    goto *(v4_115c);  /* unresolved indirect jump */  /* 0x100e51164 */
    uint64_t v17_116c = ((*(uint64_t *)((*(uint64_t *)(frame + 0xe5583c)) + 0xe54e9c + (0xe54e9c << 0xe54e9c) - 0xe54e9c + 0x20)) == (*(uint64_t *)((*(uint64_t *)(frame + 0x78)) + (0xe54e9c << 0xe54e9c) - 0xe54e9c + 0x20)) ? 1 : 0);  /* 0x100e5116c */
    *(uint64_t *)(frame + 0x96c) = v17_116c;  /* 0x100e51170 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5566c)) + v17_116c));  /* unresolved indirect jump */  /* 0x100e51180 */
    *(uint64_t *)(frame + 0x95c) = ((0x91794e9c & ~ 0x14998ba2 - 0x91794e9c + 0x85e0c53e) != 0x61ca4e9c ? 1 : 0);  /* 0x100e511cc */
    uint64_t v2_11d4 = *(uint64_t *)((*(uint64_t *)(frame + 0xe5565c)) + ((0x91794e9c & ~ 0x14998ba2 - 0x91794e9c + 0x85e0c53e) != 0x61ca4e9c ? 1 : 0));  /* 0x100e511d4 */
    goto *(v2_11d4);  /* unresolved indirect jump */  /* 0x100e511dc */
    goto L_100e510b4;  /* 0x100e511e0 */
L_100e511e4:;
    uint64_t v17_1234 = ((0x97264e9c & ~ (0x1b872340a61010e8 | ~ 0x563a4e9c)) - 0x8a7b4e9c + (*(uint32_t *)(frame + 0x14)) != 0xa3504e9c ? 1 : 0);  /* 0x100e51234 */
    *(uint64_t *)(frame + 0x94c) = v17_1234;  /* 0x100e51240 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5564c)) + v17_1234));  /* unresolved indirect jump */  /* 0x100e51250 */
    uint64_t v17_1258 = ((*(uint64_t *)((*(uint64_t *)(frame + 0xe5583c)) + 0xe54e9c + (0xe54e9c << 0xe54e9c) - 0xe54e9c + 0x28)) == (*(uint64_t *)((*(uint64_t *)(frame + 0x78)) + (0xe54e9c << 0xe54e9c) - 0xe54e9c + 0x28)) ? 1 : 0);  /* 0x100e51258 */
    *(uint64_t *)(frame + 0x93c) = v17_1258;  /* 0x100e5125c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5563c)) + v17_1258));  /* unresolved indirect jump */  /* 0x100e5126c */
    *(uint64_t *)(frame + 0x92c) = 0x0;  /* 0x100e512cc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5562c)) + 0x0));  /* unresolved indirect jump */  /* 0x100e512dc */
    /* 0x100e512fc: umull x17, w17, w2 */
    uint64_t v17_1334 = (0xa61990a9 >> 0xe54e9c) | 0xe1c54e9c madd (0xa61990a9 >> 0xe54e9c) & 0xe1c54e9c | ~ 0x907e4e9c & (0x907e4e9c | ~ (0xa61990a9 >> 0xe54e9c) | 0xe1c54e9c madd (0xa61990a9 >> 0xe54e9c) & 0xe1c54e9c);  /* 0x100e51334 */
    *(uint64_t *)(frame + 0x91c) = (v17_1334 >= 0x3de14e9c ? 1 : 0);  /* 0x100e51350 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5561c)) + (v17_1334 >= 0x3de14e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e51360 */
    uint64_t v17_1368 = ((*(uint64_t *)((*(uint64_t *)(frame + 0xe5583c)) + 0xe54e9c + (0xe54e9c << 0xe54e9c) - 0xe54e9c + 0x30)) == (*(uint64_t *)((*(uint64_t *)(frame + 0x78)) + (0xe54e9c << 0xe54e9c) - 0xe54e9c + 0x30)) ? 1 : 0);  /* 0x100e51368 */
    *(uint64_t *)(frame + 0x90c) = v17_1368;  /* 0x100e5136c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5560c)) + v17_1368));  /* unresolved indirect jump */  /* 0x100e5137c */
    *(uint64_t *)(frame + 0xa3c) = 0x0;  /* 0x100e513d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5573c)) + 0x0));  /* unresolved indirect jump */  /* 0x100e513e8 */
L_100e513ec:;
    *(uint64_t *)(frame + 0xa2c) = ((0x1cb55153 & ~ 0xee624e9c) << 0xe54e9c - 0xf2d71fcf ^ 0x5d234e9c < 0x59f64e9c ? 1 : 0);  /* 0x100e51440 */
    uint64_t v0_1448 = *(uint64_t *)((*(uint64_t *)(frame + 0xe5572c)) + ((0x1cb55153 & ~ 0xee624e9c) << 0xe54e9c - 0xf2d71fcf ^ 0x5d234e9c < 0x59f64e9c ? 1 : 0));  /* 0x100e51448 */
    goto *(v0_1448);  /* unresolved indirect jump */  /* 0x100e51450 */
    *(uint64_t *)(frame + 0xa1c) = 0x0;  /* 0x100e51460 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5571c)) + 0x0));  /* unresolved indirect jump */  /* 0x100e51470 */
    goto L_100e50dc8;  /* 0x100e51474 */
L_100e51478:;
    goto L_100e513ec;  /* 0x100e51478 */
L_100e5147c:;
    *(uint64_t *)(frame + 0xaec) = 0x0;  /* 0x100e514c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe557ec)) + 0x0));  /* unresolved indirect jump */  /* 0x100e514d0 */
    /* 0x100e514f8: umull x15, w15, w16 */
    *(uint64_t *)(frame + 0xadc) = ((0xb9423c24 & ~ 0x48eea913) - (0x48eea913 & ~ 0xb9423c24) >> 0xe54e9c madd 0x90014e9c > 0x7cab4e9c ? 1 : 0);  /* 0x100e51530 */
    uint64_t v0_1538 = *(uint64_t *)((*(uint64_t *)(frame + 0xe557dc)) + ((0xb9423c24 & ~ 0x48eea913) - (0x48eea913 & ~ 0xb9423c24) >> 0xe54e9c madd 0x90014e9c > 0x7cab4e9c ? 1 : 0));  /* 0x100e51538 */
    goto *(v0_1538);  /* unresolved indirect jump */  /* 0x100e51540 */
    *(uint64_t *)(frame + 0xacc) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0xe54e9c)) == (*(uint64_t *)(*(uint64_t *)(frame + 0xc0))) ? 1 : 0);  /* 0x100e5154c */
    uint64_t v15_1554 = *(uint64_t *)((*(uint64_t *)(frame + 0xe557cc)) + ((*(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0xe54e9c)) == (*(uint64_t *)(*(uint64_t *)(frame + 0xc0))) ? 1 : 0));  /* 0x100e51554 */
    goto *(v15_1554);  /* unresolved indirect jump */  /* 0x100e5155c */
    uint64_t v15_15a4 = ((0x3e565aea | ~ 0x17a6cae1 + 0x17a6cae1) - 0xc9744e9c - 0xefd64e9c + (*(uint32_t *)(frame + 0x10)) > 0x4cd14e9c ? 1 : 0);  /* 0x100e515a4 */
    *(uint64_t *)(frame + 0xabc) = v15_15a4;  /* 0x100e515a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe557bc)) + v15_15a4));  /* unresolved indirect jump */  /* 0x100e515b8 */
    /* 0x100e515f0: umull x15, w15, w17 */
    *(uint64_t *)(frame + 0xaac) = ((0x6d1fc53e / 0x4254f2ed) madd 0x39eb4e9c >> 0xe54e9c >> 0xe54e9c < 0x759f4e9c ? 1 : 0);  /* 0x100e5160c */
    uint64_t v0_1614 = *(uint64_t *)((*(uint64_t *)(frame + 0xe557ac)) + ((0x6d1fc53e / 0x4254f2ed) madd 0x39eb4e9c >> 0xe54e9c >> 0xe54e9c < 0x759f4e9c ? 1 : 0));  /* 0x100e51614 */
    goto *(v0_1614);  /* unresolved indirect jump */  /* 0x100e5161c */
    uint64_t v15_1624 = ((*(uint32_t *)((*(uint64_t *)(frame + 0x30)) + 0xe54e9c + 0x18)) == (*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x18)) ? 1 : 0);  /* 0x100e51624 */
    *(uint64_t *)(frame + 0xa9c) = v15_1624;  /* 0x100e51628 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5579c)) + v15_1624));  /* unresolved indirect jump */  /* 0x100e51638 */
    *(uint64_t *)(frame + 0xa8c) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0xe54e9c + 0x8)) == (*(uint64_t *)(0x3df14e9c + 0xc70)) ? 1 : 0);  /* 0x100e51648 */
    uint64_t v15_1650 = *(uint64_t *)((*(uint64_t *)(frame + 0xe5578c)) + ((*(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0xe54e9c + 0x8)) == (*(uint64_t *)(0x3df14e9c + 0xc70)) ? 1 : 0));  /* 0x100e51650 */
    goto *(v15_1650);  /* unresolved indirect jump */  /* 0x100e51658 */
    uint64_t v15_1698 = (0x1fd2a91a / 0x380de54a) | 0xad984e9c & ~ (0x2c484e9c ^ (0x1fd2a91a / 0x380de54a) | 0xad984e9c) & ~ (0xc5cd4e9c ^ (0x1fd2a91a / 0x380de54a) | 0xad984e9c & ~ (0x2c484e9c ^ (0x1fd2a91a / 0x380de54a) | 0xad984e9c));  /* 0x100e51698 */
    *(uint64_t *)(frame + 0xa7c) = (v15_1698 > 0x5c084e9c ? 1 : 0);  /* 0x100e516ac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5577c)) + (v15_1698 > 0x5c084e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e516bc */
    /* 0x100e516f0: umull x15, w15, w17 */
    *(uint64_t *)(frame + 0xa6c) = ((0x188c61ebd09f15d0 >> 0xe54e9c) | (*(uint32_t *)(frame + 0x1c)) == 0x73184e9c ? 1 : 0);  /* 0x100e51714 */
    uint64_t v0_171c = *(uint64_t *)((*(uint64_t *)(frame + 0xe5576c)) + ((0x188c61ebd09f15d0 >> 0xe54e9c) | (*(uint32_t *)(frame + 0x1c)) == 0x73184e9c ? 1 : 0));  /* 0x100e5171c */
    goto *(v0_171c);  /* unresolved indirect jump */  /* 0x100e51724 */
    uint64_t v15_172c = ((*(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0xe54e9c + 0x10)) == (*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) ? 1 : 0);  /* 0x100e5172c */
    *(uint64_t *)(frame + 0xa5c) = v15_172c;  /* 0x100e51730 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5575c)) + v15_172c));  /* unresolved indirect jump */  /* 0x100e51740 */
    *(uint64_t *)(frame + 0x8fc) = (0x1ca9d38 == (*(uint32_t *)(a0 + 0x144)) ? 1 : 0);  /* 0x100e51750 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe555fc)) + (0x1ca9d38 == (*(uint32_t *)(a0 + 0x144)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e51760 */
    *(uint64_t *)(frame + 0x8ec) = (0x2afebd4 == (*(uint32_t *)(a0 + 0x144)) ? 1 : 0);  /* 0x100e51770 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe555ec)) + (0x2afebd4 == (*(uint32_t *)(a0 + 0x144)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e517c4 */
    goto L_100e50d10;  /* 0x100e517d0 */
L_100e517d4:;
    /* 0x100e517f0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xb1c) = ((0x21973db19b8fbf96 >> 0xe54e9c) == 0x9c1f4e9c ? 1 : 0);  /* 0x100e51808 */
    uint64_t v10_1848 = (0xefc6041 / 0xeffb5a57) * 0xd0434e9c & 0xd9b4e9c | ~ 0xa9684e9c & ~ (0xefc6041 / 0xeffb5a57) * 0xd0434e9c & 0xd9b4e9c & ~ 0xa9684e9c;  /* 0x100e51848 */
    *(uint64_t *)(frame + 0xb0c) = (v10_1848 < 0x60fb4e9c ? 1 : 0);  /* 0x100e5185c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5580c)) + (v10_1848 < 0x60fb4e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e5186c */
    *(uint64_t *)(frame + 0xafc) = 0xe54e9c;  /* 0x100e51874 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe557fc)) + 0xe54e9c));  /* unresolved indirect jump */  /* 0x100e518cc */
    *(uint64_t *)(frame + 0x8dc) = ((*(uint32_t *)(a0 + 0x144)) == 0xe54e9c ? 1 : 0);  /* 0x100e518d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe555dc)) + ((*(uint32_t *)(a0 + 0x144)) == 0xe54e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e518e8 */
    *(uint64_t *)(a0 + 0x144) = (*(uint32_t *)(a0 + 0x144)) + 0xe54e9c;  /* 0x100e518f4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0xc0) = *(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0xc0);  /* 0x100e51908 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0xc8) = *(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0xc0);  /* 0x100e51908 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0xe0) = *(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0xe0);  /* 0x100e51910 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0xe8) = *(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0xe0);  /* 0x100e51910 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0x80) = *(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x80);  /* 0x100e51918 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0x88) = *(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x80);  /* 0x100e51918 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0xa0) = *(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0xa0);  /* 0x100e51920 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0xa8) = *(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0xa0);  /* 0x100e51920 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0x40) = *(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x40);  /* 0x100e51928 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0x48) = *(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x40);  /* 0x100e51928 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0x60) = *(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x60);  /* 0x100e51930 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0x68) = *(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x60);  /* 0x100e51930 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + (*(uint32_t *)(a0 + 0x144))) = *(uint32_t *)(*(uint64_t *)(frame + 0xc0));  /* 0x100e51938 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0x8) = *(uint32_t *)(*(uint64_t *)(frame + 0xc0));  /* 0x100e51938 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0x20) = *(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20);  /* 0x100e51940 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0x28) = *(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20);  /* 0x100e51940 */
    goto L_100e4f9e8;  /* 0x100e51944 */
L_100e51948:;
    uint64_t v8_197c = (0xdb0d4e9c & ~ 0x3f0cd9ff) | (0x3f0cd9ff & ~ 0xdb0d4e9c) ^ (0xdb0d4e9c & ~ 0xe05d617b) | (0xe05d617b & ~ 0xdb0d4e9c) | ~ (0x3f0cd9ff | ~ 0xe05d617b);  /* 0x100e5197c */
    /* 0x100e51988: umull x8, w8, w9 */
    uint64_t v9_19a8 = (v8_197c >> (*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20))) & ~ 0x3df14e9c | ~ 0xa3c44e9c * (v8_197c >> (*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20))) & ~ 0x3df14e9c & ~ 0xa3c44e9c;  /* 0x100e519a8 */
    uint64_t v8_19b4 = (0xa3c44e9c | ~ (v8_197c >> (*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20))) & ~ 0x3df14e9c) madd (0xa3c44e9c & ~ (v8_197c >> (*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20))) & ~ 0x3df14e9c);  /* 0x100e519b4 */
    *(uint64_t *)(frame + 0x177c) = (v8_19b4 > 0xb85a0000 ? 1 : 0);  /* 0x100e519c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5647c)) + (v8_19b4 > 0xb85a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e519dc */
L_100e519e0:;
    /* 0x100e519fc: eon w9, w4, w9 */
    uint64_t v8_1a00 = (0x1f81e4f5 | ~ 0x9d07ed09) & ~ (0x1f81e4f5 & ~ 0x9d07ed09) & ~ (0x1f81e4f5 | ~ 0x9d07ed09) & ~ (0x1f81e4f5 & ~ 0x9d07ed09);  /* 0x100e51a00 */
    uint64_t v8_1a18 = (v8_1a00 & ~ 0x58a54e9c) - (0x58a54e9c & ~ v8_1a00) + 0x87354e9c - (0x87354e9c & (v8_1a00 & ~ 0x58a54e9c) - (0x58a54e9c & ~ v8_1a00));  /* 0x100e51a18 */
    /* 0x100e51a3c: ccmp w11, #3, #0, ls */
    *(uint64_t *)(frame + 0x176c) = (v8_1a18 != 0x13d00000 ? 1 : 0);  /* 0x100e51a44 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5646c)) + (v8_1a18 != 0x13d00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e51a54 */
    goto L_100e519e0;  /* 0x100e51a58 */
L_100e51a5c:;
    *(uint64_t *)(frame + 0x175c) = ((*(uint32_t *)((v0_171c + 0x0) + 0x40)) != (*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20)) ? 1 : 0);  /* 0x100e51a5c */
    uint64_t v9_1a64 = *(uint64_t *)((*(uint64_t *)(frame + 0xe5645c)) + ((*(uint32_t *)((v0_171c + 0x0) + 0x40)) != (*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20)) ? 1 : 0));  /* 0x100e51a64 */
    goto *(v9_1a64);  /* unresolved indirect jump */  /* 0x100e51a6c */
    /* 0x100e51aac: eon w9, w9, w12 */
    uint64_t v9_1ab4 = (0xeb606244 & ~ 0xb1f0000) | ~ 0xeb7f6244 + (0xeb606244 & ~ 0xb1f0000) | ~ 0xeb7f6244 - (0xeb606244 & ~ 0xb1f0000) | ~ 0xeb7f6244 & ~ 0x50a10000;  /* 0x100e51ab4 */
    *(uint64_t *)(frame + 0x174c) = ((v9_1ab4 ^ 0xed890000) > 0x313f0000 ? 1 : 0);  /* 0x100e51ad4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5644c)) + ((v9_1ab4 ^ 0xed890000) > 0x313f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e51ae4 */
    *(uint64_t *)(frame + 0x173c) = ((0x20c814a | ~ 0x21ca0000) != 0xdd220000 ? 1 : 0);  /* 0x100e51b20 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5643c)) + ((0x20c814a | ~ 0x21ca0000) != 0xdd220000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e51b30 */
    *(uint64_t *)(frame + 0x173c) = ((0x20c814a | ~ 0x21ca0000) != 0xdd220000 ? 1 : 0);  /* 0x100e51b6c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5643c)) + ((0x20c814a | ~ 0x21ca0000) != 0xdd220000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e51b7c */
    *(uint64_t *)(frame + 0x171c) = ((*(uint64_t *)((v0_171c + 0x0) + 0x58)) < (*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20)) ? 1 : 0);  /* 0x100e51b88 */
    uint64_t v8_1b90 = *(uint64_t *)((*(uint64_t *)(frame + 0xe5641c)) + ((*(uint64_t *)((v0_171c + 0x0) + 0x58)) < (*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20)) ? 1 : 0));  /* 0x100e51b90 */
    goto *(v8_1b90);  /* unresolved indirect jump */  /* 0x100e51b98 */
    *(uint64_t *)(frame + 0x170c) = ((*(uint64_t *)((v0_171c + 0x0) + 0x58)) == (*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20)) ? 1 : 0);  /* 0x100e51ba4 */
    uint64_t v8_1bac = *(uint64_t *)((*(uint64_t *)(frame + 0xe5640c)) + ((*(uint64_t *)((v0_171c + 0x0) + 0x58)) == (*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20)) ? 1 : 0));  /* 0x100e51bac */
    goto *(v8_1bac);  /* unresolved indirect jump */  /* 0x100e51bb4 */
    *(uint64_t *)(frame + 0x16fc) = ((*(uint64_t *)(frame + 0xe5640c)) == (*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20)) ? 1 : 0);  /* 0x100e51bc0 */
    uint64_t v8_1bc8 = *(uint64_t *)((*(uint64_t *)(frame + 0xe563fc)) + ((*(uint64_t *)(frame + 0xe5640c)) == (*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20)) ? 1 : 0));  /* 0x100e51bc8 */
    goto *(v8_1bc8);  /* unresolved indirect jump */  /* 0x100e51bd0 */
    *(uint64_t *)(0x20c05230) = *(uint32_t *)(frame + 0x80);  /* 0x100e51bd8 */
    *(uint64_t *)(0x20c05230 + 0x10) = *(uint32_t *)(frame + 0x80);  /* 0x100e51be0 */
    *(uint64_t *)(0x20c05230 + 0x18) = w21;  /* 0x100e51be4 */
    /* 0x100e51be8: movi v1.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x20) = *(uint32_t *)(frame + 0x80);  /* 0x100e51bf0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x28) = *(uint32_t *)(frame + 0x80);  /* 0x100e51bf0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x40) = *(uint32_t *)(frame + 0x80);  /* 0x100e51bf4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x48) = *(uint32_t *)(frame + 0x80);  /* 0x100e51bf4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x60) = *(uint32_t *)(frame + 0x80);  /* 0x100e51bf8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x68) = *(uint32_t *)(frame + 0x80);  /* 0x100e51bf8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x80) = *(uint32_t *)(frame + 0x80);  /* 0x100e51bfc */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x88) = *(uint32_t *)(frame + 0x80);  /* 0x100e51bfc */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0xa0) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c00 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0xa8) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c00 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0xc0) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c04 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0xc8) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c04 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x78)) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c08 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x8) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c08 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc8)) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c14 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x10) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c18 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x18) = w21;  /* 0x100e51c1c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x98)) + 0xc0) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c24 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x98)) + 0xc8) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c24 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x98)) + 0xa0) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c28 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x98)) + 0xa8) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c28 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x98)) + 0x80) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c2c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x98)) + 0x88) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c2c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x98)) + 0x60) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c30 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x98)) + 0x68) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c30 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x98)) + 0x40) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c34 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x98)) + 0x48) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c34 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x98)) + 0x20) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c38 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x98)) + 0x28) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c38 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x98)) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c3c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x98)) + 0x8) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c3c */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) = *(uint64_t *)(frame + 0xb8);  /* 0x100e51c44 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xf0)) = 0;  /* 0x100e51c4c */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe5643c)) = 0;  /* 0x100e51c54 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xa0)) = 0;  /* 0x100e51c58 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xb0)) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c5c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x10) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c60 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x18) = w21;  /* 0x100e51c64 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0xe0) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c68 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0xe8) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c68 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0xc0) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c6c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0xc8) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c6c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0xa0) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c70 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0xa8) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c70 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x80) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c74 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x88) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c74 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x60) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c78 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x68) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c78 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x40) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c7c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x48) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c7c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x20) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c80 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x28) = *(uint32_t *)(frame + 0x80);  /* 0x100e51c80 */
    *(uint64_t *)(frame + 0x16ec) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48)) == (*(uint32_t *)(frame + 0x80)) ? 1 : 0);  /* 0x100e51c8c */
    uint64_t v9_1c94 = *(uint64_t *)((*(uint64_t *)(frame + 0xe563ec)) + ((*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48)) == (*(uint32_t *)(frame + 0x80)) ? 1 : 0));  /* 0x100e51c94 */
    goto *(v9_1c94);  /* unresolved indirect jump */  /* 0x100e51c9c */
    uint64_t v8_1cfc = (0xa8a7016 & ~ 0x8521389e) << (*(uint32_t *)(frame + 0x80)) - 0x8fab4888 + 0x4f8a0000 | 0x8f400000 & ~ (0xa8a7016 & ~ 0x8521389e) << (*(uint32_t *)(frame + 0x80)) - 0x8fab4888 + 0x4f8a0000 & ~ 0x8f400000;  /* 0x100e51cfc */
    /* 0x100e51d08: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x16dc) = ((v8_1cfc >> (*(uint32_t *)(frame + 0x80))) < 0xf25c0000 ? 1 : 0);  /* 0x100e51d20 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe563dc)) + ((v8_1cfc >> (*(uint32_t *)(frame + 0x80))) < 0xf25c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e51d44 */
    /* 0x100e51d6c: umull x9, w8, w9 */
    uint64_t v8_1d78 = (0x5c8d0000 >> (*(uint32_t *)(frame + 0x80))) + (0x22d45d09 & ~ 0xeb2a0a4a) | (0xeb2a0a4a & ~ 0x22d45d09) - 0xbdb90000 - (0x5c8d0000 >> (*(uint32_t *)(frame + 0x80)));  /* 0x100e51d78 */
    *(uint64_t *)(frame + 0x16cc) = (0x735a0000 == v8_1d78 ? 1 : 0);  /* 0x100e51d90 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe563cc)) + (0x735a0000 == v8_1d78 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e51da0 */
    uint64_t v8_1da8 = ((*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48)) - 0x49e5189661190000 + 0x49e5189661190000 < (*(uint64_t *)((*(uint32_t *)(frame + 0x80) + 0x1020f8000) + 0x70)) ? 1 : 0);  /* 0x100e51da8 */
    *(uint64_t *)(frame + 0x16bc) = v8_1da8;  /* 0x100e51dac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe563bc)) + v8_1da8));  /* unresolved indirect jump */  /* 0x100e51dbc */
    *(uint64_t *)(frame + 0x16ac) = 0x1;  /* 0x100e51e1c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe563ac)) + 0x1));  /* unresolved indirect jump */  /* 0x100e51e2c */
    /* 0x100e51e78: umull x8, w8, w9 */
    uint64_t v9_1e98 = ((0x75dceb76491dea0 & ~ 0x6f1f0000 - 0xebb9d6e7020bd40) >> (*(uint32_t *)(frame + 0x80)) + 0x87d80000 > 0x79e00000 ? 1 : 0);  /* 0x100e51e98 */
    uint64_t v8_1e9c = (*(uint64_t *)((*(uint32_t *)(frame + 0x80) + 0x1020f8000) + 0x70)) & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48)) - 0x49e5189661190000 + 0x49e5189661190000;  /* 0x100e51e9c */
    uint64_t v11_1ea0 = (*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48)) - 0x49e5189661190000 + 0x49e5189661190000 & ~ (*(uint64_t *)((*(uint32_t *)(frame + 0x80) + 0x1020f8000) + 0x70));  /* 0x100e51ea0 */
    *(uint64_t *)(frame + 0x169c) = v9_1e98;  /* 0x100e51ea8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5639c)) + v9_1e98));  /* unresolved indirect jump */  /* 0x100e51ebc */
    *(uint64_t *)(frame + 0x167c) = 0x0;  /* 0x100e51f10 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5637c)) + 0x0));  /* unresolved indirect jump */  /* 0x100e51f20 */
    uint64_t v15_1f78 = (0x5fe957e2 & ~ 0x13da9093) - (0x13da9093 & ~ 0x5fe957e2) & ~ 0x1d0f0000 * (0x1d0f0000 & ~ (0x5fe957e2 & ~ 0x13da9093) - (0x13da9093 & ~ 0x5fe957e2));  /* 0x100e51f78 */
    uint64_t v14_1f84 = (0x5fe957e2 & ~ 0x13da9093) - (0x13da9093 & ~ 0x5fe957e2) | 0x1d0f0000 madd (0x5fe957e2 & ~ 0x13da9093) - (0x13da9093 & ~ 0x5fe957e2) & 0x1d0f0000;  /* 0x100e51f84 */
    /* 0x100e51fa4: umull x14, w14, w15 */
    *(uint64_t *)(frame + 0x166c) = ((v14_1f84 | 0x12520000) & ~ (v14_1f84 & 0x12520000) >> (*(uint32_t *)(frame + 0x80)) > 0xd8db0000 ? 1 : 0);  /* 0x100e51fbc */
    uint64_t v14_1fc4 = *(uint64_t *)((*(uint64_t *)(frame + 0xe5636c)) + ((v14_1f84 | 0x12520000) & ~ (v14_1f84 & 0x12520000) >> (*(uint32_t *)(frame + 0x80)) > 0xd8db0000 ? 1 : 0));  /* 0x100e51fc4 */
    goto *(v14_1fc4);  /* unresolved indirect jump */  /* 0x100e51fcc */
    uint64_t v12_1fd0 = (0x101e01000 < (*(uint32_t *)(frame + 0x80)) ? 1 : 0) cinc (*(uint32_t *)(frame + 0x80)) - (0x101e01000 >= (*(uint32_t *)(frame + 0x80)) ? 0 : (0x101e01000 < (*(uint32_t *)(frame + 0x80)) ? 1 : 0));  /* 0x100e51fd0 */
    *(uint64_t *)(frame + 0x165c) = v12_1fd0 & (*(uint32_t *)(frame + 0x80));  /* 0x100e51fd8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5635c)) + v12_1fd0 & (*(uint32_t *)(frame + 0x80))));  /* unresolved indirect jump */  /* 0x100e51ff4 */
    /* 0x100e52028: umull x12, w12, w13 */
    uint64_t v13_2038 = (0x9313f7be | ~ 0x293dba8d) & ~ 0x111b28c >> (*(uint32_t *)(frame + 0x80)) >> (*(uint32_t *)(frame + 0x80)) & ~ 0x4e1d0000;  /* 0x100e52038 */
    uint64_t v14_203c = (0x9313f7be | ~ 0x293dba8d) & ~ 0x111b28c >> (*(uint32_t *)(frame + 0x80)) >> (*(uint32_t *)(frame + 0x80)) | ~ 0x4e1d0000;  /* 0x100e5203c */
    uint64_t v12_2050 = (0x9313f7be | ~ 0x293dba8d) & ~ 0x111b28c >> (*(uint32_t *)(frame + 0x80)) >> (*(uint32_t *)(frame + 0x80)) | 0x4e1d0000 madd (0x9313f7be | ~ 0x293dba8d) & ~ 0x111b28c >> (*(uint32_t *)(frame + 0x80)) >> (*(uint32_t *)(frame + 0x80)) & 0x4e1d0000;  /* 0x100e52050 */
    *(uint64_t *)(frame + 0x164c) = ((v12_2050 & 0x9fbb0000) > 0x73f10000 ? 1 : 0);  /* 0x100e52070 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5634c)) + ((v12_2050 & 0x9fbb0000) > 0x73f10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e52088 */
    /* 0x100e520a0: umull x12, w12, w23 */
    *(uint64_t *)(frame + 0x163c) = ((0xfffb3f4436c00000 >> (*(uint32_t *)(frame + 0x80))) >> (*(uint32_t *)(frame + 0x80)) + w25 > w24 ? 1 : 0);  /* 0x100e520b4 */
    uint64_t v12_20bc = *(uint64_t *)((*(uint64_t *)(frame + 0xe5633c)) + ((0xfffb3f4436c00000 >> (*(uint32_t *)(frame + 0x80))) >> (*(uint32_t *)(frame + 0x80)) + w25 > w24 ? 1 : 0));  /* 0x100e520bc */
    goto *(v12_20bc);  /* unresolved indirect jump */  /* 0x100e520c4 */
    uint64_t v10_20cc = ((v11_1ea0 - v8_1e9c) subs (*(uint64_t *)(a0 + (*(uint32_t *)(frame + 0x80)))) > (0x101e01000 subs (*(uint32_t *)(frame + 0x80))) ? 1 : 0);  /* 0x100e520cc */
    *(uint64_t *)(frame + 0x162c) = v10_20cc;  /* 0x100e520d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5632c)) + v10_20cc));  /* unresolved indirect jump */  /* 0x100e520e0 */
    *(uint64_t *)(frame + 0x161c) = ((0x9bb4cd76 | ~ 0x2dd30000) & 0xbff7cd76 ^ 0x3e3b0000 * 0x2bdd0000 > 0x98720000 ? 1 : 0);  /* 0x100e52138 */
    uint64_t v10_2140 = *(uint64_t *)((*(uint64_t *)(frame + 0xe5631c)) + ((0x9bb4cd76 | ~ 0x2dd30000) & 0xbff7cd76 ^ 0x3e3b0000 * 0x2bdd0000 > 0x98720000 ? 1 : 0));  /* 0x100e52140 */
    goto *(v10_2140);  /* unresolved indirect jump */  /* 0x100e52148 */
    *(uint64_t *)(frame + 0x160c) = w21;  /* 0x100e5214c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5630c)) + 0x8));  /* unresolved indirect jump */  /* 0x100e5215c */
    *(uint64_t *)(frame + 0x15fc) = ((*(uint32_t *)(frame + 0x80)) + (*(uint32_t *)(frame + 0x80)) == (*(uint32_t *)(frame + 0x80)) ? 1 : 0);  /* 0x100e5216c */
    uint64_t v10_2174 = *(uint64_t *)((*(uint64_t *)(frame + 0xe562fc)) + ((*(uint32_t *)(frame + 0x80)) + (*(uint32_t *)(frame + 0x80)) == (*(uint32_t *)(frame + 0x80)) ? 1 : 0));  /* 0x100e52174 */
    goto *(v10_2174);  /* unresolved indirect jump */  /* 0x100e5217c */
    /* 0x100e521b0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x15ec) = ((0x5170ffd4 >> (*(uint32_t *)(frame + 0x80))) + 0x8c9b0000 < 0xfc7a0000 ? 1 : 0);  /* 0x100e521d4 */
    uint64_t v8_21dc = *(uint64_t *)((*(uint64_t *)(frame + 0xe562ec)) + ((0x5170ffd4 >> (*(uint32_t *)(frame + 0x80))) + 0x8c9b0000 < 0xfc7a0000 ? 1 : 0));  /* 0x100e521dc */
    goto *(v8_21dc);  /* unresolved indirect jump */  /* 0x100e52210 */
    *(uint64_t *)(frame + 0x15dc) = ((0xae645c5c1de0000 | ~ 0x943b0000) * 0x1a3e0000 > 0x9d640000 ? 1 : 0);  /* 0x100e52240 */
    uint64_t v10_2248 = *(uint64_t *)((*(uint64_t *)(frame + 0xe562dc)) + ((0xae645c5c1de0000 | ~ 0x943b0000) * 0x1a3e0000 > 0x9d640000 ? 1 : 0));  /* 0x100e52248 */
    goto *(v10_2248);  /* unresolved indirect jump */  /* 0x100e52250 */
    *(uint64_t *)(frame + 0x15cc) = ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) == 0x6ab36884 ? 1 : 0);  /* 0x100e5225c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe562cc)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) == 0x6ab36884 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e5226c */
    uint64_t v11_2278 = (*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48)) - 0x49e5189661190000 + 0x49e5189661190000 subs (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0xb8)))) + 0x48));  /* 0x100e52278 */
    /* 0x100e5227c: ccmp x10, #8, #0, hs */
    *(uint64_t *)(frame + 0x15bc) = ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) < 0x6ab36884 ? 1 : 0);  /* 0x100e52284 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe562bc)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) < 0x6ab36884 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e52294 */
    /* 0x100e522b4: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x15ac) = ((0x10f7452e1 >> (*(uint32_t *)(frame + 0x80))) + 0xb690000 & ~ 0x5fb40000 < 0x72e0000 ? 1 : 0);  /* 0x100e522e8 */
    uint64_t v12_22f0 = *(uint64_t *)((*(uint64_t *)(frame + 0xe562ac)) + ((0x10f7452e1 >> (*(uint32_t *)(frame + 0x80))) + 0xb690000 & ~ 0x5fb40000 < 0x72e0000 ? 1 : 0));  /* 0x100e522f0 */
    goto *(v12_22f0);  /* unresolved indirect jump */  /* 0x100e522f8 */
L_100e522fc:;
    /* 0x100e52320: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x159c) = ((0x71d97bdfbba185f4 >> (*(uint32_t *)(frame + 0x80))) | 0x6a6a0000 != 0x3520000 ? 1 : 0);  /* 0x100e52344 */
    uint64_t v12_234c = *(uint64_t *)((*(uint64_t *)(frame + 0xe5629c)) + ((0x71d97bdfbba185f4 >> (*(uint32_t *)(frame + 0x80))) | 0x6a6a0000 != 0x3520000 ? 1 : 0));  /* 0x100e5234c */
    goto *(v12_234c);  /* unresolved indirect jump */  /* 0x100e52354 */
    goto L_100e522fc;  /* 0x100e52358 */
L_100e5235c:;
    uint64_t v10_235c = (*(uint64_t *)((*(uint64_t *)(frame + 0xe562cc)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) == 0x6ab36884 ? 1 : 0))) - (*(uint32_t *)(frame + 0x80));  /* 0x100e5235c */
    *(uint64_t *)(frame + 0x158c) = (v11_2278 > v10_235c ? 1 : 0);  /* 0x100e52368 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5628c)) + (v11_2278 > v10_235c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e52378 */
    *(uint64_t *)(frame + 0x157c) = ((0x2340da844 | ~ 0x10540000) != 0xfa130000 ? 1 : 0);  /* 0x100e523c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5627c)) + ((0x2340da844 | ~ 0x10540000) != 0xfa130000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e523d8 */
    /* 0x100e523f4: umull x10, w10, w11 */
    uint64_t v10_2414 = ((0xffffffff7ce32344 >> (*(uint32_t *)(frame + 0x80))) >> (*(uint32_t *)(frame + 0x80)) * 0x9e3c0000 > 0x53900000 ? 1 : 0);  /* 0x100e52414 */
    *(uint64_t *)(frame + 0x156c) = v10_2414;  /* 0x100e52418 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5626c)) + v10_2414));  /* unresolved indirect jump */  /* 0x100e52428 */
    *(uint64_t *)(frame + 0x155c) = ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) + (*(uint32_t *)(frame + 0x80)) == 0x6ab36884 ? 1 : 0);  /* 0x100e52438 */
    uint64_t v10_2440 = *(uint64_t *)((*(uint64_t *)(frame + 0xe5625c)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) + (*(uint32_t *)(frame + 0x80)) == 0x6ab36884 ? 1 : 0));  /* 0x100e52440 */
    goto *(v10_2440);  /* unresolved indirect jump */  /* 0x100e52448 */
    *(uint64_t *)(frame + 0x154c) = ((0x65c1f41a | ~ 0xcd3f0000) * 0xd8af0000 | 0x5aa90000 < 0xde400000 ? 1 : 0);  /* 0x100e5249c */
    *(uint64_t *)(frame + 0x153c) = 0x1;  /* 0x100e52518 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5623c)) + 0x1));  /* unresolved indirect jump */  /* 0x100e52528 */
    uint64_t t_2538 = sub_1016fdf5c(*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0xb8))), (*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48)) - 0x49e5189661190000 + 0x49e5189661190000, *(uint64_t *)(frame + 0xf0), *(uint32_t *)(frame + 0x80), 0xbbf14e9c, 0xa3c44e9c);  /* 0x100e52538 */
    *(uint64_t *)(frame + 0x152c) = 0x0;  /* 0x100e52554 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5622c)) + 0x0));  /* unresolved indirect jump */  /* 0x100e52584 */
    *(uint64_t *)(frame + 0x151c) = 0x0;  /* 0x100e525b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5621c)) + 0x0));  /* unresolved indirect jump */  /* 0x100e525c8 */
    *(uint64_t *)(frame + 0x150c) = (t_2538 == (*(uint32_t *)(frame + 0x80)) ? 1 : 0);  /* 0x100e525d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5620c)) + (t_2538 == (*(uint32_t *)(frame + 0x80)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e525e4 */
    uint64_t v1_25e8 = (*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48)) - 0x49e5189661190000 + 0x49e5189661190000 + (*(uint32_t *)(frame + 0x80));  /* 0x100e525e8 */
    *(uint64_t *)(frame + 0x14fc) = ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0);  /* 0x100e525fc */
    uint64_t v10_2604 = *(uint64_t *)((*(uint64_t *)(frame + 0xe561fc)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0));  /* 0x100e52604 */
    goto *(v10_2604);  /* unresolved indirect jump */  /* 0x100e5260c */
    *(uint64_t *)(frame + 0x14ec) = 0x0;  /* 0x100e5267c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe561ec)) + 0x0));  /* unresolved indirect jump */  /* 0x100e526ac */
    /* 0x100e526d8: ccmp x10, #4, #0, hs */
    *(uint64_t *)(frame + 0x14dc) = 0x0;  /* 0x100e526e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe561dc)) + 0x0));  /* unresolved indirect jump */  /* 0x100e526f0 */
    *(uint64_t *)(frame + 0x14cc) = (v1_25e8 < (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0xb8)))) + 0x48)) ? 1 : 0);  /* 0x100e526f4 */
    uint64_t v12_26fc = *(uint64_t *)((*(uint64_t *)(frame + 0xe561cc)) + (v1_25e8 < (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0xb8)))) + 0x48)) ? 1 : 0));  /* 0x100e526fc */
    goto *(v12_26fc);  /* unresolved indirect jump */  /* 0x100e52704 */
    uint64_t v12_2758 = ((0xfefbc562 & ~ 0xaeaac562) * 0x84020000 & ~ (0x651c0000 ^ (0xfefbc562 & ~ 0xaeaac562) * 0x84020000) != 0x9f400000 ? 1 : 0);  /* 0x100e52758 */
    *(uint64_t *)(frame + 0x14bc) = v12_2758;  /* 0x100e5275c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe561bc)) + v12_2758));  /* unresolved indirect jump */  /* 0x100e52794 */
    *(uint64_t *)(frame + 0x14ac) = 0x1;  /* 0x100e527d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe561ac)) + 0x1));  /* unresolved indirect jump */  /* 0x100e527e8 */
    uint64_t v11_27f4 = (v1_25e8 & ~ (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0xb8)))) + 0x48))) - (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0xb8)))) + 0x48)) & ~ v1_25e8;  /* 0x100e527f4 */
    *(uint64_t *)(frame + 0x149c) = (v11_27f4 > (*(uint32_t *)(frame + 0x80) - 0x171359000) ? 1 : 0);  /* 0x100e52804 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5619c)) + (v11_27f4 > (*(uint32_t *)(frame + 0x80) - 0x171359000) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e52814 */
    *(uint64_t *)(frame + 0x148c) = ((0x3fbfeff2 & ~ 0xd713eff2) | 0xff5a0000 > 0xdc6a0000 ? 1 : 0);  /* 0x100e52858 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5618c)) + ((0x3fbfeff2 & ~ 0xd713eff2) | 0xff5a0000 > 0xdc6a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e52868 */
    *(uint64_t *)(frame + 0x147c) = ((0x3f370000 & ~ 0x3255eacf0000) & ~ (0x3255eacf0000 & ~ 0x3f370000) * 0x2f770000 == 0x83500000 ? 1 : 0);  /* 0x100e528d0 */
    uint64_t v10_28d8 = *(uint64_t *)((*(uint64_t *)(frame + 0xe5617c)) + ((0x3f370000 & ~ 0x3255eacf0000) & ~ (0x3255eacf0000 & ~ 0x3f370000) * 0x2f770000 == 0x83500000 ? 1 : 0));  /* 0x100e528d8 */
    goto *(v10_28d8);  /* unresolved indirect jump */  /* 0x100e528e0 */
    *(uint64_t *)(frame + 0x146c) = ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) + (*(uint32_t *)(frame + 0x80)) == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0);  /* 0x100e528f0 */
    uint64_t v10_28f8 = *(uint64_t *)((*(uint64_t *)(frame + 0xe5616c)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) + (*(uint32_t *)(frame + 0x80)) == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0));  /* 0x100e528f8 */
    goto *(v10_28f8);  /* unresolved indirect jump */  /* 0x100e52900 */
    uint64_t v8_2938 = (0x49f6af59 / 0x12bf9bd9) | 0xfd520000 + (0x49f6af59 / 0x12bf9bd9) | 0xfd520000 ^ 0x896e0000 - (0x49f6af59 / 0x12bf9bd9) | 0xfd520000 & ~ 0x896e0000;  /* 0x100e52938 */
    *(uint64_t *)(frame + 0x145c) = ((v8_2938 | 0xd5950000) madd (v8_2938 & 0xd5950000) > 0x34990000 ? 1 : 0);  /* 0x100e5296c */
    *(uint64_t *)(frame + 0x144c) = ((0x22a9cb63 / 0xb613c07b) ^ 0xf6aa0000 * 0xb9000000 < 0x484b0000 ? 1 : 0);  /* 0x100e529ac */
    uint64_t v8_29b4 = *(uint64_t *)((*(uint64_t *)(frame + 0xe5614c)) + ((0x22a9cb63 / 0xb613c07b) ^ 0xf6aa0000 * 0xb9000000 < 0x484b0000 ? 1 : 0));  /* 0x100e529b4 */
    goto *(v8_29b4);  /* unresolved indirect jump */  /* 0x100e529bc */
    uint64_t t_29c8 = sub_1016fdf5c(*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0xb8))), v1_25e8, *(uint64_t *)(frame + 0xa8), *(uint32_t *)(frame + 0x80), 0x9f310000, 0xc3a10000);  /* 0x100e529c8 */
    *(uint64_t *)(frame + 0x143c) = ((0xf79d0f2b / 0xca7fd925) - 0x85e80000 + 0xe17c0000 | 0xb1f00000 != 0x7e5a0000 ? 1 : 0);  /* 0x100e52a14 */
    uint64_t v8_2a1c = *(uint64_t *)((*(uint64_t *)(frame + 0xe5613c)) + ((0xf79d0f2b / 0xca7fd925) - 0x85e80000 + 0xe17c0000 | 0xb1f00000 != 0x7e5a0000 ? 1 : 0));  /* 0x100e52a1c */
    goto *(v8_2a1c);  /* unresolved indirect jump */  /* 0x100e52a28 */
    uint64_t v8_2a70 = (0xcfdbe42d & ~ 0xc0418de0) + 0x9f110000 - (0x9f110000 & ~ (0xcfdbe42d & ~ 0xc0418de0)) & 0x50b60000 | ~ (0xcfdbe42d & ~ 0xc0418de0) + 0x9f110000 - (0x9f110000 & ~ (0xcfdbe42d & ~ 0xc0418de0)) | ~ 0x50b60000;  /* 0x100e52a70 */
    /* 0x100e52a9c: ccmp w8, #3, #2, eq */
    *(uint64_t *)(frame + 0x142c) = ((v8_2a70 | ~ 0xf0070000) < 0x31000000 ? 1 : 0);  /* 0x100e52aa4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5612c)) + ((v8_2a70 | ~ 0xf0070000) < 0x31000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e52ab4 */
    *(uint64_t *)(frame + 0x141c) = (t_29c8 < (*(uint32_t *)(frame + 0x80)) ? 1 : 0);  /* 0x100e52ab8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5611c)) + (t_29c8 < (*(uint32_t *)(frame + 0x80)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e52ac8 */
    *(uint64_t *)(frame + 0x140c) = ((0x1511ac9e7 & ~ 0xdac20000) + 0xc8030000 < 0xe1a70000 ? 1 : 0);  /* 0x100e52b1c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5610c)) + ((0x1511ac9e7 & ~ 0xdac20000) + 0xc8030000 < 0xe1a70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e52b38 */
    *(uint64_t *)(frame + 0x13fc) = ((0x90d70000 | ~ 0xa33556077b947b80 + 0xa33556077b947b80) == 0x89c80000 ? 1 : 0);  /* 0x100e52b84 */
    uint64_t v10_2b8c = *(uint64_t *)((*(uint64_t *)(frame + 0xe560fc)) + ((0x90d70000 | ~ 0xa33556077b947b80 + 0xa33556077b947b80) == 0x89c80000 ? 1 : 0));  /* 0x100e52b8c */
    goto *(v10_2b8c);  /* unresolved indirect jump */  /* 0x100e52b94 */
    uint64_t v1_2b98 = (*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48)) - 0x49e5189661190000 + 0x49e5189661190000 + (*(uint32_t *)(frame + 0x80));  /* 0x100e52b98 */
    *(uint64_t *)(frame + 0x13ec) = ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0);  /* 0x100e52ba4 */
    uint64_t v10_2bac = *(uint64_t *)((*(uint64_t *)(frame + 0xe560ec)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0));  /* 0x100e52bac */
    goto *(v10_2bac);  /* unresolved indirect jump */  /* 0x100e52bb4 */
    uint64_t v12_2bd0 = (v1_2b98 >= (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0xb8)))) + 0x48)) ? 0 : (v10_2bac < (*(uint32_t *)(frame + 0x80)) ? 1 : 0));  /* 0x100e52bd0 */
    uint64_t v13_2bd8 = (v1_2b98 < (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0xb8)))) + 0x48)) ? 1 : 0) cinc (*(uint32_t *)(frame + 0x80));  /* 0x100e52bd8 */
    *(uint64_t *)(frame + 0x13dc) = (v13_2bd8 - v12_2bd0) & (*(uint32_t *)(frame + 0x80));  /* 0x100e52be4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe560dc)) + (v13_2bd8 - v12_2bd0) & (*(uint32_t *)(frame + 0x80))));  /* unresolved indirect jump */  /* 0x100e52bf8 */
    uint64_t v11_2c04 = (v1_2b98 & ~ (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0xb8)))) + 0x48))) - (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0xb8)))) + 0x48)) & ~ v1_2b98;  /* 0x100e52c04 */
    *(uint64_t *)(frame + 0x13cc) = (v11_2c04 > (v10_2bac & (*(uint32_t *)(frame + 0x80))) + (v10_2bac | (*(uint32_t *)(frame + 0x80))) ? 1 : 0);  /* 0x100e52c1c */
    uint64_t v10_2c24 = *(uint64_t *)((*(uint64_t *)(frame + 0xe560cc)) + (v11_2c04 > (v10_2bac & (*(uint32_t *)(frame + 0x80))) + (v10_2bac | (*(uint32_t *)(frame + 0x80))) ? 1 : 0));  /* 0x100e52c24 */
    goto *(v10_2c24);  /* unresolved indirect jump */  /* 0x100e52c2c */
    /* 0x100e52c4c: umull x10, w10, w11 */
    /* 0x100e52c74: eon w10, w10, w13 */
    uint64_t v10_2c78 = (0x125fa7ef >> (*(uint32_t *)(frame + 0x80))) | ~ 0x14240000 + (0x125fa7ef >> (*(uint32_t *)(frame + 0x80))) | ~ 0x14240000;  /* 0x100e52c78 */
    *(uint64_t *)(frame + 0x13bc) = ((v10_2c78 - (0x125fa7ef >> (*(uint32_t *)(frame + 0x80))) | ~ 0x14240000 & ~ 0x78570000) == 0x23db0000 ? 1 : 0);  /* 0x100e52c90 */
    uint64_t v10_2c98 = *(uint64_t *)((*(uint64_t *)(frame + 0xe560bc)) + ((v10_2c78 - (0x125fa7ef >> (*(uint32_t *)(frame + 0x80))) | ~ 0x14240000 & ~ 0x78570000) == 0x23db0000 ? 1 : 0));  /* 0x100e52c98 */
    goto *(v10_2c98);  /* unresolved indirect jump */  /* 0x100e52cc0 */
    /* 0x100e52ce8: umull x10, w10, w16 */
    *(uint64_t *)(frame + 0x13ac) = ((0x3eeb07b80000000 >> (*(uint32_t *)(frame + 0x80))) != 0x400a0000 ? 1 : 0);  /* 0x100e52cf8 */
    uint64_t v10_2d00 = *(uint64_t *)((*(uint64_t *)(frame + 0xe560ac)) + ((0x3eeb07b80000000 >> (*(uint32_t *)(frame + 0x80))) != 0x400a0000 ? 1 : 0));  /* 0x100e52d00 */
    goto *(v10_2d00);  /* unresolved indirect jump */  /* 0x100e52d08 */
    *(uint64_t *)(frame + 0x139c) = ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) + (*(uint32_t *)(frame + 0x80)) == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0);  /* 0x100e52d18 */
    uint64_t v10_2d20 = *(uint64_t *)((*(uint64_t *)(frame + 0xe5609c)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) + (*(uint32_t *)(frame + 0x80)) == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0));  /* 0x100e52d20 */
    goto *(v10_2d20);  /* unresolved indirect jump */  /* 0x100e52d28 */
    uint64_t t_2d34 = sub_1016fdf5c(0x400a0000, v1_2b98, *(uint64_t *)(frame + 0xa0), *(uint32_t *)(frame + 0x80), 0x9f310000, 0xc3a10000);  /* 0x100e52d34 */
    *(uint64_t *)(frame + 0x138c) = ((0xe0930000 & ~ 0xbf986d45) | (0xbf986d45 & ~ 0xe0930000) ^ 0xb7740000 + 0xb0240000 < 0x7a400000 ? 1 : 0);  /* 0x100e52d94 */
    uint64_t v8_2d9c = *(uint64_t *)((*(uint64_t *)(frame + 0xe5608c)) + ((0xe0930000 & ~ 0xbf986d45) | (0xbf986d45 & ~ 0xe0930000) ^ 0xb7740000 + 0xb0240000 < 0x7a400000 ? 1 : 0));  /* 0x100e52d9c */
    goto *(v8_2d9c);  /* unresolved indirect jump */  /* 0x100e52dd0 */
    uint64_t v9_2df4 = (0x6a5d545d & ~ 0x637335b8 - 0x6a5d545d + 0x92e61e5) & ~ 0x1d430000 * (0x1d430000 & ~ (0x6a5d545d & ~ 0x637335b8 - 0x6a5d545d + 0x92e61e5));  /* 0x100e52df4 */
    uint64_t v8_2e00 = (0x6a5d545d & ~ 0x637335b8 - 0x6a5d545d + 0x92e61e5) | 0x1d430000 madd (0x6a5d545d & ~ 0x637335b8 - 0x6a5d545d + 0x92e61e5) & 0x1d430000;  /* 0x100e52e00 */
    /* 0x100e52e1c: ccmp w8, #3, #0, eq */
    *(uint64_t *)(frame + 0x137c) = ((v8_2e00 ^ 0x69870000) * 0xe03d0000 != 0x62340000 ? 1 : 0);  /* 0x100e52e24 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5607c)) + ((v8_2e00 ^ 0x69870000) * 0xe03d0000 != 0x62340000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e52e34 */
    *(uint64_t *)(frame + 0x136c) = (t_2d34 == (*(uint32_t *)(frame + 0x80)) ? 1 : 0);  /* 0x100e52e38 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5606c)) + (t_2d34 == (*(uint32_t *)(frame + 0x80)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e52e48 */
    uint64_t v8_2e50 = (*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48)) - 0x49e5189661190000 + 0x49e5189661190000 & (*(uint32_t *)(frame + 0x80));  /* 0x100e52e50 */
    uint64_t v9_2e54 = (*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48)) - 0x49e5189661190000 + 0x49e5189661190000 ^ (*(uint32_t *)(frame + 0x80));  /* 0x100e52e54 */
    *(uint64_t *)(frame + 0x135c) = ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0);  /* 0x100e52e6c */
    uint64_t v10_2e74 = *(uint64_t *)((*(uint64_t *)(frame + 0xe5605c)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0));  /* 0x100e52e74 */
    goto *(v10_2e74);  /* unresolved indirect jump */  /* 0x100e52e7c */
    *(uint64_t *)(frame + 0x134c) = 0x1;  /* 0x100e52efc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5604c)) + 0x1));  /* unresolved indirect jump */  /* 0x100e52f34 */
    /* 0x100e52f6c: ccmp x10, #8, #0, hs */
    *(uint64_t *)(frame + 0x133c) = ((0xef330000 | ~ (0xae82a2985b980000 | ~ 0xf0f10000) & ~ (0xae82a2985b980000 & ~ 0xf0f10000)) > 0xff240000 ? 1 : 0);  /* 0x100e52f74 */
    uint64_t v13_2f7c = *(uint64_t *)((*(uint64_t *)(frame + 0xe5603c)) + ((0xef330000 | ~ (0xae82a2985b980000 | ~ 0xf0f10000) & ~ (0xae82a2985b980000 & ~ 0xf0f10000)) > 0xff240000 ? 1 : 0));  /* 0x100e52f7c */
    goto *(v13_2f7c);  /* unresolved indirect jump */  /* 0x100e52f84 */
    *(uint64_t *)(frame + 0x132c) = ((v9_2e54 + v8_2e50) < (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0xb8)))) + 0x48)) ? 1 : 0);  /* 0x100e52f88 */
    uint64_t v12_2f90 = *(uint64_t *)((*(uint64_t *)(frame + 0xe5602c)) + ((v9_2e54 + v8_2e50) < (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0xb8)))) + 0x48)) ? 1 : 0));  /* 0x100e52f90 */
    goto *(v12_2f90);  /* unresolved indirect jump */  /* 0x100e52f98 */
    uint64_t v12_2fd8 = (0x33bd0000 & ~ (0x3002a8b9 & ~ 0x8e48dd68 - 0x3002a8b9 + 0xbe4a75d1) | 0xe45f0000) | (0x3002a8b9 & ~ 0x8e48dd68 - 0x3002a8b9 + 0xbe4a75d1) | 0xe45f0000 & ~ 0x33bd0000;  /* 0x100e52fd8 */
    *(uint64_t *)(frame + 0x131c) = (v12_2fd8 < 0xfc050000 ? 1 : 0);  /* 0x100e52fec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5601c)) + (v12_2fd8 < 0xfc050000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e52ffc */
    *(uint64_t *)(frame + 0x130c) = 0;  /* 0x100e53000 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0xe5600c)));  /* unresolved indirect jump */  /* 0x100e53010 */
    uint64_t v11_3028 = (v9_2e54 + v8_2e50) - 0x8952d4539dc40000 - (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0xb8)))) + 0x48));  /* 0x100e53028 */
    uint64_t v10_3030 = (0xef330000 | ~ (0xae82a2985b980000 | ~ 0xf0f10000) & ~ (0xae82a2985b980000 & ~ 0xf0f10000)) - (*(uint32_t *)(frame + 0x80));  /* 0x100e53030 */
    *(uint64_t *)(frame + 0x12fc) = ((v11_3028 + 0x8952d4539dc40000) > v10_3030 ? 1 : 0);  /* 0x100e5303c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55ffc)) + ((v11_3028 + 0x8952d4539dc40000) > v10_3030 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e5304c */
    *(uint64_t *)(frame + 0x12ec) = 0x0;  /* 0x100e5308c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55fec)) + 0x0));  /* unresolved indirect jump */  /* 0x100e530ac */
L_100e530b0:;
    *(uint64_t *)(frame + 0x12dc) = ((*(uint32_t *)(frame + 0x50)) + 0xffffffffee088dac < 0x1f2d0000 ? 1 : 0);  /* 0x100e53108 */
    uint64_t v10_3110 = *(uint64_t *)((*(uint64_t *)(frame + 0xe55fdc)) + ((*(uint32_t *)(frame + 0x50)) + 0xffffffffee088dac < 0x1f2d0000 ? 1 : 0));  /* 0x100e53110 */
    goto *(v10_3110);  /* unresolved indirect jump */  /* 0x100e53118 */
    *(uint64_t *)(frame + 0x12cc) = ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) + (*(uint32_t *)(frame + 0x80)) == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0);  /* 0x100e53128 */
    uint64_t v10_3130 = *(uint64_t *)((*(uint64_t *)(frame + 0xe55fcc)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) + (*(uint32_t *)(frame + 0x80)) == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0));  /* 0x100e53130 */
    goto *(v10_3130);  /* unresolved indirect jump */  /* 0x100e53138 */
    goto L_100e530b0;  /* 0x100e5313c */
L_100e53140:;
    *(uint64_t *)(frame + 0x12bc) = 0x1;  /* 0x100e53170 */
    *(uint64_t *)(frame + 0x12ac) = ((0xeca013a9 & ~ 0x4302478a - 0xeca013a9 + 0xafa25423) ^ 0xb9c00000 + 0xdac90000 | ~ 0x9ca00000 == 0x730e0000 ? 1 : 0);  /* 0x100e531cc */
    uint64_t v8_31d4 = *(uint64_t *)((*(uint64_t *)(frame + 0xe55fac)) + ((0xeca013a9 & ~ 0x4302478a - 0xeca013a9 + 0xafa25423) ^ 0xb9c00000 + 0xdac90000 | ~ 0x9ca00000 == 0x730e0000 ? 1 : 0));  /* 0x100e531d4 */
    goto *(v8_31d4);  /* unresolved indirect jump */  /* 0x100e531dc */
    uint64_t t_31e8 = sub_1016fdf5c(*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0xb8))), v9_2e54 + v8_2e50, *(uint64_t *)(frame + 0xb0), *(uint32_t *)(frame + 0x80), 0xef330000, 0xf0f10000);  /* 0x100e531e8 */
    *(uint64_t *)(frame + 0x129c) = ((0x6cea0000 | ~ (0x7fff79ef | ~ 0xec4e0000)) madd (0x6cea0000 & ~ (0x7fff79ef | ~ 0xec4e0000)) > 0xaf960000 ? 1 : 0);  /* 0x100e53264 */
    uint64_t v8_326c = *(uint64_t *)((*(uint64_t *)(frame + 0xe55f9c)) + ((0x6cea0000 | ~ (0x7fff79ef | ~ 0xec4e0000)) madd (0x6cea0000 & ~ (0x7fff79ef | ~ 0xec4e0000)) > 0xaf960000 ? 1 : 0));  /* 0x100e5326c */
    goto *(v8_326c);  /* unresolved indirect jump */  /* 0x100e5329c */
    /* 0x100e532ac: umull x8, w8, w15 */
    /* 0x100e532b8: umull x8, w8, w11 */
    uint64_t v8_32c4 = ((0x50e99671 / 0xa1053475) >> (*(uint32_t *)(frame + 0x80)) + 0x8db50000 >> (*(uint32_t *)(frame + 0x80)) > 0x300c0000 ? 1 : 0);  /* 0x100e532c4 */
    *(uint64_t *)(frame + 0x128c) = v8_32c4;  /* 0x100e532c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55f8c)) + v8_32c4));  /* unresolved indirect jump */  /* 0x100e532d8 */
    *(uint64_t *)(frame + 0x127c) = (t_31e8 == (*(uint32_t *)(frame + 0x80)) ? 1 : 0);  /* 0x100e532e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55f7c)) + (t_31e8 == (*(uint32_t *)(frame + 0x80)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e532f4 */
    *(uint64_t *)(frame + 0x126c) = 0x0;  /* 0x100e53330 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55f6c)) + 0x0));  /* unresolved indirect jump */  /* 0x100e5336c */
    /* 0x100e5337c: umull x9, w8, w14 */
    uint64_t v9_338c = (0x8c43f9fb >> (*(uint32_t *)(frame + 0x80))) + (0x8c43f9fb >> (*(uint32_t *)(frame + 0x80)) - 0x2b8b2c2e) >> (*(uint32_t *)(frame + 0x80));  /* 0x100e5338c */
    uint64_t v8_339c = (v9_338c & ~ 0xec360000) << (*(uint32_t *)(frame + 0x80)) - (0xec360000 ^ (0x8c43f9fb >> (*(uint32_t *)(frame + 0x80))) + (0x8c43f9fb >> (*(uint32_t *)(frame + 0x80)) - 0x2b8b2c2e));  /* 0x100e5339c */
    *(uint64_t *)(frame + 0x125c) = ((v8_339c * 0x7d70000) < 0xf7230000 ? 1 : 0);  /* 0x100e533b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55f5c)) + ((v8_339c * 0x7d70000) < 0xf7230000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e533c0 */
    uint64_t t_33cc = sub_101711be0(*(uint64_t *)(frame + 0x108), (*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x48)) - 0x49e5189661190000 + 0x49e5189661190000, *(uint64_t *)(*(uint64_t *)(frame + 0xf0)), *(uint32_t *)(frame + 0x80), 0xef330000, 0xf0f10000);  /* 0x100e533cc */
    /* 0x100e533f0: umull x8, w8, w9 */
    /* 0x100e5340c: umull x9, w8, w9 */
    uint64_t v8_3418 = (0x59740000 >> (*(uint32_t *)(frame + 0x80))) + (0xc8337381 >> (*(uint32_t *)(frame + 0x80))) + 0xbaef0000 - (0x59740000 >> (*(uint32_t *)(frame + 0x80)));  /* 0x100e53418 */
    *(uint64_t *)(frame + 0x124c) = (0xa1980000 > v8_3418 ? 1 : 0);  /* 0x100e5342c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55f4c)) + (0xa1980000 > v8_3418 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e53468 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xf0)) = t_33cc;  /* 0x100e5346c */
    /* 0x100e5347c: umull x8, w8, w14 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xf0)) = t_33cc;  /* 0x100e53494 */
    *(uint64_t *)(frame + 0x123c) = ((0x4810ef0b >> (*(uint32_t *)(frame + 0x80))) | 0xc8420000 * 0x87300000 < 0x9be10000 ? 1 : 0);  /* 0x100e53498 */
    uint64_t v8_34a0 = *(uint64_t *)((*(uint64_t *)(frame + 0xe55f3c)) + ((0x4810ef0b >> (*(uint32_t *)(frame + 0x80))) | 0xc8420000 * 0x87300000 < 0x9be10000 ? 1 : 0));  /* 0x100e534a0 */
    goto *(v8_34a0);  /* unresolved indirect jump */  /* 0x100e534a8 */
    *(uint64_t *)(frame + 0x122c) = (t_33cc == (*(uint32_t *)(frame + 0x80)) ? 1 : 0);  /* 0x100e534b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55f2c)) + (t_33cc == (*(uint32_t *)(frame + 0x80)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e534c4 */
    *(uint64_t *)(frame + 0x121c) = 0x0;  /* 0x100e53520 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55f1c)) + 0x0));  /* unresolved indirect jump */  /* 0x100e53558 */
L_100e5355c:;
    /* 0x100e53570: umull x8, w8, w14 */
    *(uint64_t *)(frame + 0x120c) = ((0xc11871d558d00000 >> (*(uint32_t *)(frame + 0x80))) < 0xe8060000 ? 1 : 0);  /* 0x100e5358c */
    uint64_t v9_3594 = *(uint64_t *)((*(uint64_t *)(frame + 0xe55f0c)) + ((0xc11871d558d00000 >> (*(uint32_t *)(frame + 0x80))) < 0xe8060000 ? 1 : 0));  /* 0x100e53594 */
    goto *(v9_3594);  /* unresolved indirect jump */  /* 0x100e5359c */
    goto L_100e5355c;  /* 0x100e535a0 */
L_100e535a4:;
    *(uint64_t *)(frame + 0x11fc) = ((0xc11871d558d00000 >> (*(uint32_t *)(frame + 0x80))) < 0xe8060000 ? 1 : 0);  /* 0x100e535ac */
    uint64_t v9_35b4 = *(uint64_t *)((*(uint64_t *)(frame + 0xe55efc)) + ((0xc11871d558d00000 >> (*(uint32_t *)(frame + 0x80))) < 0xe8060000 ? 1 : 0));  /* 0x100e535b4 */
    goto *(v9_35b4);  /* unresolved indirect jump */  /* 0x100e535bc */
    uint64_t v12_35dc = ((t_33cc subs (*(uint64_t *)((*(uint32_t *)(frame + 0x80) + 0x1020f8000) + 0x70))) < (*(uint64_t *)(a0 + (*(uint32_t *)(frame + 0x80)))) ? 1 : 0);  /* 0x100e535dc */
    uint64_t v9_35e0 = ((t_33cc subs (*(uint64_t *)((*(uint32_t *)(frame + 0x80) + 0x1020f8000) + 0x70))) >= (*(uint64_t *)(a0 + (*(uint32_t *)(frame + 0x80)))) ? 0 : ((*(uint32_t *)(frame + 0x80)) < (*(uint32_t *)(frame + 0x80)) ? 1 : 0));  /* 0x100e535e0 */
    *(uint64_t *)(frame + 0x11dc) = (v12_35dc cinc (*(uint32_t *)(frame + 0x80))) - v9_35e0 & (*(uint32_t *)(frame + 0x80));  /* 0x100e535f4 */
    uint64_t v12_3600 = *(uint64_t *)((*(uint64_t *)(frame + 0xe55edc)) + (v12_35dc cinc (*(uint32_t *)(frame + 0x80))) - v9_35e0 & (*(uint32_t *)(frame + 0x80)));  /* 0x100e53600 */
    goto *(v12_3600);  /* unresolved indirect jump */  /* 0x100e5360c */
    uint64_t v12_3654 = (0x57bd0000 & ~ 0x13d741d8) | (0x13d741d8 & ~ 0x57bd0000) ^ (0x57bd0000 & ~ 0x4c006424) | (0x4c006424 & ~ 0x57bd0000) madd 0x13520000;  /* 0x100e53654 */
    *(uint64_t *)(frame + 0x11cc) = (v12_3654 < 0x1a830000 ? 1 : 0);  /* 0x100e53668 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55ecc)) + (v12_3654 < 0x1a830000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e536a8 */
    /* 0x100e536bc: umull x12, w12, w0 */
    uint64_t v12_36cc = (0x87e168ac >> (*(uint32_t *)(frame + 0x80))) >> (*(uint32_t *)(frame + 0x80)) ^ 0xe6f0000 + (0x87e168ac >> (*(uint32_t *)(frame + 0x80))) >> (*(uint32_t *)(frame + 0x80)) & 0xe6f0000;  /* 0x100e536cc */
    *(uint64_t *)(frame + 0x11bc) = ((v12_36cc - 0xb1b70000) - 0x238a0000 + 0xb1b70000 != 0xbd4b0000 ? 1 : 0);  /* 0x100e536e4 */
    uint64_t v12_36ec = *(uint64_t *)((*(uint64_t *)(frame + 0xe55ebc)) + ((v12_36cc - 0xb1b70000) - 0x238a0000 + 0xb1b70000 != 0xbd4b0000 ? 1 : 0));  /* 0x100e536ec */
    goto *(v12_36ec);  /* unresolved indirect jump */  /* 0x100e536f4 */
    uint64_t v12_36f8 = (t_33cc subs (*(uint64_t *)((*(uint32_t *)(frame + 0x80) + 0x1020f8000) + 0x70))) ^ (*(uint64_t *)(a0 + (*(uint32_t *)(frame + 0x80))));  /* 0x100e536f8 */
    uint64_t v11_36fc = (t_33cc subs (*(uint64_t *)((*(uint32_t *)(frame + 0x80) + 0x1020f8000) + 0x70))) & ~ (*(uint64_t *)(a0 + (*(uint32_t *)(frame + 0x80))));  /* 0x100e536fc */
    uint64_t v10_3710 = ((v11_36fc << (*(uint32_t *)(frame + 0x80))) - v12_36f8 > (*(uint32_t *)(frame + 0x80)) - (*(uint32_t *)(frame + 0x80)) ? 1 : 0);  /* 0x100e53710 */
    *(uint64_t *)(frame + 0x11ac) = v10_3710;  /* 0x100e53714 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55eac)) + v10_3710));  /* unresolved indirect jump */  /* 0x100e53724 */
    *(uint64_t *)(frame + 0x119c) = ((*(uint32_t *)(frame + 0x80)) + (*(uint32_t *)(frame + 0x80)) == (*(uint32_t *)(frame + 0x80)) ? 1 : 0);  /* 0x100e53734 */
    uint64_t v10_373c = *(uint64_t *)((*(uint64_t *)(frame + 0xe55e9c)) + ((*(uint32_t *)(frame + 0x80)) + (*(uint32_t *)(frame + 0x80)) == (*(uint32_t *)(frame + 0x80)) ? 1 : 0));  /* 0x100e5373c */
    goto *(v10_373c);  /* unresolved indirect jump */  /* 0x100e53744 */
    uint64_t v13_3760 = ((t_33cc subs (*(uint64_t *)((*(uint32_t *)(frame + 0x80) + 0x1020f8000) + 0x70))) < (*(uint64_t *)(a0 + (*(uint32_t *)(frame + 0x80)) + (*(uint32_t *)(frame + 0x80)))) ? 1 : 0);  /* 0x100e53760 */
    uint64_t v12_3764 = ((t_33cc subs (*(uint64_t *)((*(uint32_t *)(frame + 0x80) + 0x1020f8000) + 0x70))) >= (*(uint64_t *)(a0 + (*(uint32_t *)(frame + 0x80)) + (*(uint32_t *)(frame + 0x80)))) ? 0 : ((a0 + (*(uint32_t *)(frame + 0x80)) + (*(uint32_t *)(frame + 0x80))) < (*(uint32_t *)(frame + 0x80)) ? 1 : 0));  /* 0x100e53764 */
    *(uint64_t *)(frame + 0x11dc) = (v13_3760 cinc (*(uint32_t *)(frame + 0x80))) - v12_3764 & (*(uint32_t *)(frame + 0x80));  /* 0x100e53778 */
    uint64_t v12_3784 = *(uint64_t *)((*(uint64_t *)(frame + 0xe55edc)) + (v13_3760 cinc (*(uint32_t *)(frame + 0x80))) - v12_3764 & (*(uint32_t *)(frame + 0x80)));  /* 0x100e53784 */
    goto *(v12_3784);  /* unresolved indirect jump */  /* 0x100e5378c */
    uint64_t t_37a0 = sub_100e76940(*(uint64_t *)(frame + 0xf8), t_33cc, (*(uint64_t *)(frame + 0xb0)) + (*(uint32_t *)(frame + 0x80)), *(uint32_t *)(frame + 0x80), 0xe6f0000, 0xf0f10000);  /* 0x100e537a0 */
    uint64_t v8_37e0 = (0x294b2313 / 0xea905a55) + 0xc8f10000 & 0xcfa10000 + 0x52450000 - (0x294b2313 / 0xea905a55) + 0xc8f10000 & 0xcfa10000 & 0x52450000;  /* 0x100e537e0 */
    *(uint64_t *)(frame + 0x118c) = (v8_37e0 < 0xb1250000 ? 1 : 0);  /* 0x100e537f4 */
    /* 0x100e53840: umull x8, w8, w13 */
    uint64_t v8_3844 = (0x7fa10000 & ~ 0x1621aaa71 - 0x7fa10000 + 0x11dbbaa71) >> (*(uint32_t *)(frame + 0x80)) >> (*(uint32_t *)(frame + 0x80));  /* 0x100e53844 */
    *(uint64_t *)(frame + 0x117c) = ((v8_3844 | 0x11b40000) < 0x8eb90000 ? 1 : 0);  /* 0x100e53854 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55e7c)) + ((v8_3844 | 0x11b40000) < 0x8eb90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e53864 */
    *(uint64_t *)(frame + 0x116c) = t_37a0;  /* 0x100e53868 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55e6c)) + t_37a0));  /* unresolved indirect jump */  /* 0x100e53878 */
    /* 0x100e53898: umull x8, w8, w9 */
    uint64_t v8_38b0 = (0xfb7f9dfd >> (*(uint32_t *)(frame + 0x80))) + (0x29ef0000 | ~ (0xfb7f9dfd >> (*(uint32_t *)(frame + 0x80)))) + (*(uint32_t *)(frame + 0x80));  /* 0x100e538b0 */
    *(uint64_t *)(frame + 0x115c) = ((v8_38b0 & 0x87210000) > 0x5c7b0000 ? 1 : 0);  /* 0x100e538d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55e5c)) + ((v8_38b0 & 0x87210000) > 0x5c7b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e538e0 */
    *(uint64_t *)(t_37a0 + 0x18) = *(uint32_t *)(*(uint64_t *)(frame + 0xa8));  /* 0x100e538ec */
    *(uint64_t *)(t_37a0 + 0x8) = *(uint32_t *)(frame + 0x40);  /* 0x100e538f4 */
    uint64_t t_38f8 = sub_100e758dc(t_37a0, t_33cc, (*(uint64_t *)(frame + 0xb0)) + (*(uint32_t *)(frame + 0x80)), *(uint32_t *)(frame + 0x80), 0xe6f0000, 0xf0f10000);  /* 0x100e538f8 */
    *(uint64_t *)(t_38f8 + 0x18) = *(uint32_t *)(*(uint64_t *)(frame + 0xa8));  /* 0x100e53968 */
    *(uint64_t *)(t_38f8 + 0x8) = *(uint32_t *)(frame + 0x40);  /* 0x100e53970 */
    uint64_t t_3974 = sub_100e758dc(t_38f8, t_33cc, (*(uint64_t *)(frame + 0xb0)) + (*(uint32_t *)(frame + 0x80)), *(uint32_t *)(frame + 0x80), 0xe6f0000, 0xf0f10000);  /* 0x100e53974 */
    *(uint64_t *)(frame + 0x114c) = 0x0;  /* 0x100e53978 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55e4c)) + 0x0));  /* unresolved indirect jump */  /* 0x100e53988 */
    *(uint64_t *)(frame + 0x113c) = t_3974;  /* 0x100e5398c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55e3c)) + t_3974));  /* unresolved indirect jump */  /* 0x100e5399c */
    uint64_t v9_39f0 = (0xdcf50000 & ~ 0x1f1da6b7e - 0xdcf50000 + 0x12d2f6b7e) & ~ 0xbd7d0000 * (0xbd7d0000 & ~ (0xdcf50000 & ~ 0x1f1da6b7e - 0xdcf50000 + 0x12d2f6b7e));  /* 0x100e539f0 */
    uint64_t v8_39fc = (0xdcf50000 & ~ 0x1f1da6b7e - 0xdcf50000 + 0x12d2f6b7e) | 0xbd7d0000 madd (0xdcf50000 & ~ 0x1f1da6b7e - 0xdcf50000 + 0x12d2f6b7e) & 0xbd7d0000;  /* 0x100e539fc */
    *(uint64_t *)(frame + 0x112c) = (v8_39fc == 0x1b130000 ? 1 : 0);  /* 0x100e53a10 */
    uint64_t v9_3a50 = (0xfa9897dc & ~ 0x742edb97) << (*(uint32_t *)(frame + 0x40)) - 0x8eb64c4b | ~ w22 * (0xfa9897dc & ~ 0x742edb97) << (*(uint32_t *)(frame + 0x40)) - 0x8eb64c4b & ~ w22;  /* 0x100e53a50 */
    uint64_t v8_3a5c = (0xfa9897dc & ~ 0x742edb97) << (*(uint32_t *)(frame + 0x40)) - 0x8eb64c4b | w22 madd (0xfa9897dc & ~ 0x742edb97) << (*(uint32_t *)(frame + 0x40)) - 0x8eb64c4b & w22;  /* 0x100e53a5c */
    /* 0x100e53a7c: umull x9, w8, w13 */
    uint64_t v8_3a88 = (v8_3a5c | ~ w20) * (v8_3a5c & ~ w20) >> (*(uint32_t *)(frame + 0x40)) + (v8_3a5c | w20) madd (v8_3a5c & w20) - (v8_3a5c | ~ w20) * (v8_3a5c & ~ w20) >> (*(uint32_t *)(frame + 0x40));  /* 0x100e53a88 */
    *(uint64_t *)(frame + 0x111c) = (0x2b290000 != v8_3a88 ? 1 : 0);  /* 0x100e53a94 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55e1c)) + (0x2b290000 != v8_3a88 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e53aa4 */
    /* 0x100e53acc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x10cc) = ((0x69653afb & ~ 0x4d866447) >> (*(uint32_t *)(frame + 0x40)) ^ 0xe8450000 + 0x6c990000 > 0x1ca90000 ? 1 : 0);  /* 0x100e53afc */
    *(uint64_t *)(frame + 0x10bc) = 0x0;  /* 0x100e53b98 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe55dbc)) + 0x0));  /* unresolved indirect jump */  /* 0x100e53ba8 */
L_100e53bac:;
    *(uint64_t *)(frame + 0x8bc) = 0x0;  /* 0x100e53c14 */
    /* 0x100e53c4c: umull x8, w8, w12 */
    /* 0x100e53c58: umull x9, w8, w13 */
    uint64_t v8_3c64 = (0x59542c03 >> (*(uint32_t *)(frame + 0x40))) + (0x2cfa5df049b1d23f >> (*(uint32_t *)(frame + 0x40))) + 0xbfb80000 - (0x59542c03 >> (*(uint32_t *)(frame + 0x40)));  /* 0x100e53c64 */
    *(uint64_t *)(frame + 0x8ac) = (0x5ce60000 > v8_3c64 ? 1 : 0);  /* 0x100e53c70 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe555ac)) + (0x5ce60000 > v8_3c64 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e53c80 */
    uint64_t v8_3c90 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xe555ac)) + (0x5ce60000 > v8_3c64 ? 1 : 0))) + 0x50)) - (*(uint32_t *)(frame + 0x40));  /* 0x100e53c90 */
    *(uint64_t *)(frame + 0x88c) = ((*(uint32_t *)(frame + 0x40) + 0x0) > v8_3c90 ? 1 : 0);  /* 0x100e53c9c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5558c)) + ((*(uint32_t *)(frame + 0x40) + 0x0) > v8_3c90 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e53cac */
    *(uint64_t *)(frame + 0x83c) = 0;  /* 0x100e53cb0 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0xe5553c)));  /* unresolved indirect jump */  /* 0x100e53ce8 */
L_100e53cec:;
    /* 0x100e53d08: eon w8, w8, w10 */
    uint64_t v8_3d14 = (0x59c30000 | ~ (0x38c20b08 & ~ 0xf163357d)) & ~ 0x9e4c0000 & ~ 0xac0f0000 << (*(uint32_t *)(frame + 0x40)) - (0x59c30000 | ~ (0x38c20b08 & ~ 0xf163357d)) & ~ 0x9e4c0000;  /* 0x100e53d14 */
    *(uint64_t *)(frame + 0x82c) = (v8_3d14 > 0x9a400000 ? 1 : 0);  /* 0x100e53d20 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5552c)) + (v8_3d14 > 0x9a400000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e53d30 */
    goto L_100e53cec;  /* 0x100e53d34 */
L_100e53d38:;
    *(uint64_t *)(frame + 0x70) = (*(uint64_t *)((*(uint64_t *)(frame + 0xe5552c)) + (v8_3d14 > 0x9a400000 ? 1 : 0))) + (*(uint32_t *)(frame + 0x40));  /* 0x100e53d40 */
    uint64_t v8_3d48 = ((*(uint64_t *)((*(uint64_t *)(frame + 0xe5552c)) + (v8_3d14 > 0x9a400000 ? 1 : 0))) + (*(uint32_t *)(frame + 0x40)) == (*(uint64_t *)(frame + 0x68)) ? 1 : 0);  /* 0x100e53d48 */
    *(uint64_t *)(frame + 0x81c) = v8_3d48;  /* 0x100e53d4c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe5551c)) + v8_3d48));  /* unresolved indirect jump */  /* 0x100e53d60 */
    goto L_100e4ecb8;  /* 0x100e53d8c */
L_100e53d90:;
    *(uint64_t *)(frame + 0x86c) = 0x1;  /* 0x100e53de0 */
    *(uint64_t *)(frame + 0x85c) = *(uint32_t *)(frame + 0x40);  /* 0x100e53df0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x6c0)) + 0x8));  /* unresolved indirect jump */  /* 0x100e53e00 */
    goto L_100e53e0c;  /* 0x100e53e04 */
L_100e53e08:;
L_100e53e0c:;
    uint64_t v8_3e60 = (0xcb680000 & ~ 0x47b716eb) | (0x47b716eb & ~ 0xcb680000) ^ (0xcb680000 & ~ 0xddeecf58) | (0xddeecf58 & ~ 0xcb680000) madd 0xf68c0000;  /* 0x100e53e60 */
    *(uint64_t *)(frame + 0x6ac) = ((v8_3e60 | 0xc6750000) > 0xadb20000 ? 1 : 0);  /* 0x100e53e80 */
    uint64_t v8_3e8c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x510)) + ((v8_3e60 | 0xc6750000) > 0xadb20000 ? 1 : 0));  /* 0x100e53e8c */
    goto *(v8_3e8c);  /* unresolved indirect jump */  /* 0x100e53ea0 */
    uint64_t t_3eac = sub_100e76ef0(x25, *(uint64_t *)(frame + 0xc0), 0xdb0d0000, 0xbfb80000, 0xbbf10000, 0xa3c40000);  /* 0x100e53eac */
    __Block_object_dispose(x23, *(uint32_t *)(frame + 0x40), 0xdb0d0000);  /* 0x100e53eb8 */
    uint64_t t_3f04 = sub_100e76ef0(x25, *(uint32_t *)(frame + 0x40), 0xdb0d0000, 0xbfb80000, 0xbbf10000, 0xa3c40000);  /* 0x100e53f04 */
    __Block_object_dispose(x23, *(uint32_t *)(frame + 0x40), 0xdb0d0000);  /* 0x100e53f10 */
    *(uint64_t *)(frame + 0x69c) = ((0x22550000 | ~ (0x899180c0 & ~ 0x9a5d0000)) == 0xdd200000 ? 1 : 0);  /* 0x100e53f14 */
    uint64_t v8_3f1c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x500)) + ((0x22550000 | ~ (0x899180c0 & ~ 0x9a5d0000)) == 0xdd200000 ? 1 : 0));  /* 0x100e53f1c */
    goto *(v8_3f1c);  /* unresolved indirect jump */  /* 0x100e53f24 */
    uint64_t t_3f2c = (uint64_t)__Unwind_Resume(0x4b4e0000, *(uint32_t *)(frame + 0x40), 0xdb0d0000);  /* 0x100e53f2c */
    return *(uint32_t *)(frame + 0x40);  /* 0x100e53f50 */
    *(uint64_t *)(frame + 0x182c) = 0x1;  /* 0x100e53fb4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x1690)) + 0x1));  /* unresolved indirect jump */  /* 0x100e53fc8 */
    *(uint64_t *)(frame + 0x181c) = ((0xb766c9b9 & ~ 0x89e1e1a5) | ~ 0xbfe7e9bd - 0x59930000 + 0x14e290000 | 0xc64e0000 + 0x58c60000 < 0xcb5c0000 ? 1 : 0);  /* 0x100e54020 */
    uint64_t v11_4028 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x1680)) + ((0xb766c9b9 & ~ 0x89e1e1a5) | ~ 0xbfe7e9bd - 0x59930000 + 0x14e290000 | 0xc64e0000 + 0x58c60000 < 0xcb5c0000 ? 1 : 0));  /* 0x100e54028 */
    goto *(v11_4028);  /* unresolved indirect jump */  /* 0x100e54030 */
    *(uint64_t *)(frame + 0x68) = 0xf4a50000;  /* 0x100e54034 */
    *(uint64_t *)(frame + 0x70) = *(uint64_t *)(*(uint64_t *)(frame + 0xb8));  /* 0x100e54034 */
    *(uint64_t *)(frame + 0x180c) = ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) == 0xf4a50000 ? 1 : 0);  /* 0x100e54040 */
    uint64_t v8_4048 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x1670)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) == 0xf4a50000 ? 1 : 0));  /* 0x100e54048 */
    goto *(v8_4048);  /* unresolved indirect jump */  /* 0x100e54054 */
    *(uint64_t *)(frame + 0x80) = 0x4000;  /* 0x100e54068 */
    *(uint64_t *)(frame + 0x3c) = 0x5115094210000000;  /* 0x100e54090 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x100e5409c */
    *(uint64_t *)(frame + 0x24) = 0x1884900000000000;  /* 0x100e540b4 */
    *(uint64_t *)(frame + 0x20) = 0x1dfea0000;  /* 0x100e540d4 */
    *(uint64_t *)(frame + 0x2c) = 0xa6b80000;  /* 0x100e540dc */
    *(uint64_t *)(frame + 0x28) = 0xdc200000;  /* 0x100e540f4 */
    *(uint64_t *)(frame + 0xc) = 0xce7a0000;  /* 0x100e5410c */
    *(uint64_t *)(frame + 0x18) = 0x7e970000;  /* 0x100e54144 */
    *(uint64_t *)(frame + 0x10) = 0x1ffc00000;  /* 0x100e54158 */
    *(uint64_t *)(frame + 0x1c) = 0xffbb0000;  /* 0x100e54168 */
    *(uint64_t *)(frame + 0x14) = 0x164f20000;  /* 0x100e54178 */
    *(uint64_t *)(frame + 0x50) = 0x9fe58000;  /* 0x100e54180 */
    *(uint64_t *)(frame + 0x78) = (*(uint64_t *)(frame + 0xc0)) + 0x0;  /* 0x100e54190 */
    *(uint64_t *)(frame + 0x98) = (*(uint64_t *)(frame + 0xb8)) + 0x0;  /* 0x100e54198 */
    *(uint64_t *)(frame + 0x30) = (*(uint32_t *)(frame + 0x40) + 0x0) + 0x0;  /* 0x100e541a0 */
    goto L_100e4ecb8;  /* 0x100e541e8 */
L_100e541ec:;
    *(uint64_t *)(frame + 0x80c) = ((*(uint64_t *)((*(uint32_t *)(frame + 0x40) + 0x0) + 0xb50)) == 0x0 ? 1 : 0);  /* 0x100e541f8 */
    uint64_t v8_4200 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x670)) + ((*(uint64_t *)((*(uint32_t *)(frame + 0x40) + 0x0) + 0xb50)) == 0x0 ? 1 : 0));  /* 0x100e54200 */
    goto *(v8_4200);  /* unresolved indirect jump */  /* 0x100e54208 */
    /* 0x100e5425c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x7fc) = ((0x134e0000 & ~ 0xe8c0a980) | (0xe8c0a980 & ~ 0x134e0000) ^ 0xe82f0000 + 0x5afd0000 >> 0x0 > 0x7b2b0000 ? 1 : 0);  /* 0x100e54274 */
    uint64_t v14_42c4 = (0x8e648ada / 0xa610dd1d) + 0x6dbf0000 | 0xfaac0000 madd (0x8e648ada / 0xa610dd1d) + 0x6dbf0000 & 0xfaac0000 * 0xa8ba0000;  /* 0x100e542c4 */
    *(uint64_t *)(frame + 0x7ec) = (v14_42c4 > 0xc0ec0000 ? 1 : 0);  /* 0x100e542d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x650)) + (v14_42c4 > 0xc0ec0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e542e0 */
    uint64_t t_42ec = sub_1017126a4(0x101e00000, *(uint32_t *)(frame + 0x40), 0xdb0d0000, 0xbfb80000, 0xbbf10000, 0xa3c40000);  /* 0x100e542ec */
    /* 0x100e5431c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x7dc) = 0x0;  /* 0x100e54334 */
    *(uint64_t *)(frame + 0x7cc) = ((0x79a00000 & ~ 0x157bfec39) | ~ (0x79a00000 | ~ 0x157bfec39) - 0xf1950000 < 0xd5a70000 ? 1 : 0);  /* 0x100e54378 */
    uint64_t v14_4380 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x630)) + ((0x79a00000 & ~ 0x157bfec39) | ~ (0x79a00000 | ~ 0x157bfec39) - 0xf1950000 < 0xd5a70000 ? 1 : 0));  /* 0x100e54380 */
    goto *(v14_4380);  /* unresolved indirect jump */  /* 0x100e54388 */
    *(uint64_t *)(frame + 0x7ac) = (t_42ec < 0x0 ? 1 : 0);  /* 0x100e54398 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x610)) + (t_42ec < 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e543a8 */
    *(uint64_t *)(frame + 0x79c) = (t_42ec < 0x0 ? 1 : 0);  /* 0x100e543b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x600)) + (t_42ec < 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e543c8 */
    *(uint64_t *)(frame + 0x78c) = (t_42ec == 0x0 ? 1 : 0);  /* 0x100e543d4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x5f0)) + (t_42ec == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e543e4 */
    *(uint64_t *)(frame + 0x76c) = (t_42ec == 0x0 ? 1 : 0);  /* 0x100e543f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x5d0)) + (t_42ec == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e54404 */
    *(uint64_t *)(frame + 0x75c) = ((0x2926875c | ~ 0x3e160000) + 0x36a0000 > 0x28860000 ? 1 : 0);  /* 0x100e54470 */
    uint64_t v11_4478 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x5c0)) + ((0x2926875c | ~ 0x3e160000) + 0x36a0000 > 0x28860000 ? 1 : 0));  /* 0x100e54478 */
    goto *(v11_4478);  /* unresolved indirect jump */  /* 0x100e54480 */
    /* 0x100e544bc: eon w12, w11, w10 */
    *(uint64_t *)(frame + 0x74c) = ((0x77740000 | ~ (0x0 | ~ 0x7bff7cd38a8a0000)) & ~ 0x0 < 0x18be0000 ? 1 : 0);  /* 0x100e544dc */
    uint64_t v11_44e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x5b0)) + ((0x77740000 | ~ (0x0 | ~ 0x7bff7cd38a8a0000)) & ~ 0x0 < 0x18be0000 ? 1 : 0));  /* 0x100e544e4 */
    goto *(v11_44e4);  /* unresolved indirect jump */  /* 0x100e544ec */
    *(uint64_t *)(frame + 0x77c) = ((*(uint64_t *)((*(uint32_t *)(frame + 0x40) + 0x0) + 0xb50)) == 0x0 ? 1 : 0);  /* 0x100e544fc */
    uint64_t v8_4504 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x5e0)) + ((*(uint64_t *)((*(uint32_t *)(frame + 0x40) + 0x0) + 0xb50)) == 0x0 ? 1 : 0));  /* 0x100e54504 */
    goto *(v8_4504);  /* unresolved indirect jump */  /* 0x100e5450c */
    *(uint64_t *)((*(uint32_t *)(frame + 0x40) + 0x0) + 0xb50) = *(uint64_t *)((*(uint32_t *)(frame + 0x40) + 0x0) + 0xb50);  /* 0x100e54510 */
    *(uint64_t *)(frame + 0x70c) = 0x0;  /* 0x100e5459c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x570)) + 0x0));  /* unresolved indirect jump */  /* 0x100e545ac */
    goto L_100e53e0c;  /* 0x100e545b0 */
L_100e545b4:;
    *(uint64_t *)(frame + 0x189c) = 0x0;  /* 0x100e545f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x1700)) + 0x0));  /* unresolved indirect jump */  /* 0x100e54600 */
    _strtoul(0x98c20000, 0x0, 0x0);  /* 0x100e54610 */
    uint64_t v9_4638 = (0x8c592cf5 & ~ 0xa45a3076) | (0xa45a3076 & ~ 0x8c592cf5) & ~ 0xa7df0000 * (0xa7df0000 & ~ (0x8c592cf5 & ~ 0xa45a3076) | (0xa45a3076 & ~ 0x8c592cf5));  /* 0x100e54638 */
    uint64_t v8_4644 = (0x8c592cf5 & ~ 0xa45a3076) | (0xa45a3076 & ~ 0x8c592cf5) | 0xa7df0000 madd (0x8c592cf5 & ~ 0xa45a3076) | (0xa45a3076 & ~ 0x8c592cf5) & 0xa7df0000;  /* 0x100e54644 */
    uint64_t t_468c = (uint64_t)_strtoul(0x98c20000, 0x0, 0x0);  /* 0x100e5468c */
    *(uint64_t *)(frame + 0x188c) = ((v8_4644 | 0x16f50000) madd (v8_4644 & 0x16f50000) - 0x9ecd0000 + 0xa5540000 == 0x40b10000 ? 1 : 0);  /* 0x100e54698 */
    uint64_t v8_46a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x16f0)) + ((v8_4644 | 0x16f50000) madd (v8_4644 & 0x16f50000) - 0x9ecd0000 + 0xa5540000 == 0x40b10000 ? 1 : 0));  /* 0x100e546a0 */
    goto *(v8_46a0);  /* unresolved indirect jump */  /* 0x100e546a8 */
    *(uint64_t *)(frame + 0x58) = 0x40600000;  /* 0x100e546b0 */
    *(uint64_t *)(frame + 0x18ac) = 0x0;  /* 0x100e546c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x1710)) + 0x0));  /* unresolved indirect jump */  /* 0x100e546d0 */
    *(uint64_t *)(frame + 0x54) = 0x0;  /* 0x100e546d4 */
    *(uint64_t *)(frame + 0x186c) = 0x0;  /* 0x100e54748 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x16d0)) + 0x0));  /* unresolved indirect jump */  /* 0x100e5478c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x60)) = 0;  /* 0x100e54790 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x60)) + 0x8) = *(uint64_t *)(frame + 0x60);  /* 0x100e54790 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x60)) + 0x10) = 0x20000000;  /* 0x100e54798 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x18) = 0x20000000;  /* 0x100e547a0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8) = 0;  /* 0x100e547a4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x10) = 0;  /* 0x100e547a4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xb8)) = 0;  /* 0x100e547a8 */
    /* 0x100e547b0: pacda x16, x11 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x108)) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100e547b4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x8) = 0xc2000000;  /* 0x100e547bc */
    *(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x10) = 0x100e70000;  /* 0x100e547cc */
    *(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x18) = 0x101933000;  /* 0x100e547cc */
    *(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x20) = *(uint64_t *)(frame + 0x60);  /* 0x100e547d0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x28) = ((v8_4644 | 0x16f50000) madd (v8_4644 & 0x16f50000) - 0x9ecd0000 + 0xa5540000 == 0x40b10000 ? 1 : 0);  /* 0x100e547d0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x30) = *(uint64_t *)(frame + 0xb8);  /* 0x100e547d4 */
    uint64_t v16_4810 = (0x760d0000 & ~ 0xd340ed7f953d7e5) | (0xd340ed7f953d7e5 & ~ 0x760d0000) ^ (0x760d0000 & ~ 0x737c0000) | (0x737c0000 & ~ 0x760d0000) ^ 0xc1fc0000;  /* 0x100e54810 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x60)) = 0;  /* 0x100e54830 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x60)) + 0x8) = *(uint64_t *)(frame + 0x60);  /* 0x100e54830 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x60)) + 0x10) = 0x20000000;  /* 0x100e54838 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x18) = 0x20000000;  /* 0x100e54840 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8) = 0;  /* 0x100e54844 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x10) = 0;  /* 0x100e54844 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xb8)) = 0;  /* 0x100e54848 */
    /* 0x100e54850: pacda x17, x11 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x108)) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100e54854 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x8) = 0xc2000000;  /* 0x100e5485c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x10) = 0x100e70000;  /* 0x100e5486c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x18) = 0x101933000;  /* 0x100e5486c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x20) = *(uint64_t *)(frame + 0x60);  /* 0x100e54870 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x28) = ((v8_4644 | 0x16f50000) madd (v8_4644 & 0x16f50000) - 0x9ecd0000 + 0xa5540000 == 0x40b10000 ? 1 : 0);  /* 0x100e54870 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x108)) + 0x30) = *(uint64_t *)(frame + 0xb8);  /* 0x100e54874 */
    *(uint64_t *)(frame + 0x185c) = ((v16_4810 | 0x3c020000) == 0x43d80000 ? 1 : 0);  /* 0x100e54878 */
    uint64_t v0_4880 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x16c0)) + ((v16_4810 | 0x3c020000) == 0x43d80000 ? 1 : 0));  /* 0x100e54880 */
    goto *(v0_4880);  /* unresolved indirect jump */  /* 0x100e54888 */
    uint64_t t_4890 = sub_1016f9c0c(t_468c, *(uint64_t *)(frame + 0x108), *(uint64_t *)(frame + 0x60), *(uint64_t *)(frame + 0xb8), 0x737c0000 & ~ 0x760d0000, 0xa3c40000);  /* 0x100e54890 */
    *(uint64_t *)(frame + 0x184c) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x60)) + 0x8)) + 0x18);  /* 0x100e548a4 */
    uint64_t v8_48ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x40))) + 0x16b0)) + *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x60)) + 0x8)) + 0x18));  /* 0x100e548ac */
    goto *(v8_48ac);  /* unresolved indirect jump */  /* 0x100e548b4 */
    goto L_100e53e0c;  /* 0x100e548b8 */
L_100e548bc:;
    *(uint64_t *)(frame + 0x8dc) = (t_4890 == 0xc2000000 ? 1 : 0);  /* 0x100e548d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc2001740)) + (t_4890 == 0xc2000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e548ec */
    *(uint64_t *)(frame + 0x8cc) = 0x1;  /* 0x100e54950 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc2001730)) + 0x1));  /* unresolved indirect jump */  /* 0x100e54964 */
    uint64_t v8_49ac = (0x23e5774 / 0x1738b13e) | ~ 0xcae60000 & 0x9b440000 | (0x23e5774 / 0x1738b13e) | ~ 0xcae60000 & ~ 0x9b440000 ^ 0x21280000;  /* 0x100e549ac */
    *(uint64_t *)(frame + 0x8fc) = ((v8_49ac | 0x9e430000) + 0xc2000000 == 0xc2000000 ? 1 : 0);  /* 0x100e549c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_4890 + 0x1760)) + ((v8_49ac | 0x9e430000) + 0xc2000000 == 0xc2000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e549d8 */
    uint64_t v8_4a50 = ((0xd9290000 & ~ 0x25c69448ea22a32) | (0x25c69448ea22a32 & ~ 0xd9290000) - 0x32970000 + 0xd2970000 | ~ 0x80730000 == 0x26410000 ? 1 : 0);  /* 0x100e54a50 */
    *(uint64_t *)(frame + 0x6dc) = v8_4a50;  /* 0x100e54a54 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc2000540)) + v8_4a50));  /* unresolved indirect jump */  /* 0x100e54a70 */
    uint64_t t_4a7c = sub_100e76ef0(0x98c20000, *(uint64_t *)(frame + 0x108), *(uint64_t *)(frame + 0x60), *(uint64_t *)(frame + 0xb8), 0x737c0000 & ~ 0x760d0000, 0xa3c40000);  /* 0x100e54a7c */
    __Block_object_dispose(0xa7df0000, 0xc2000000, *(uint64_t *)(frame + 0x60));  /* 0x100e54a88 */
    uint64_t t_4adc = sub_100e76ef0(0x98c20000, 0xc2000000, *(uint64_t *)(frame + 0x60), *(uint64_t *)(frame + 0xb8), 0x737c0000 & ~ 0x760d0000, 0xa3c40000);  /* 0x100e54adc */
    __Block_object_dispose(0xa7df0000, 0xc2000000, *(uint64_t *)(frame + 0x60));  /* 0x100e54ae8 */
    *(uint64_t *)(frame + 0x6cc) = 0x1;  /* 0x100e54aec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc2000530)) + 0x1));  /* unresolved indirect jump */  /* 0x100e54afc */
    *(uint64_t *)(a0 + 0x144) = 0;  /* 0x100e54b00 */
    *(uint64_t *)(a0 + 0xb48) = 0;  /* 0x100e54b04 */
    /* 0x100e54b0c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0xc2000000) = 0xc2000000;  /* 0x100e54b10 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x8) = 0xc2000000;  /* 0x100e54b10 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x20) = 0xc2000000;  /* 0x100e54b14 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x28) = 0xc2000000;  /* 0x100e54b14 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x40) = 0xc2000000;  /* 0x100e54b18 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x48) = 0xc2000000;  /* 0x100e54b18 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x60) = 0xc2000000;  /* 0x100e54b1c */
    *(uint64_t *)((a0 + 0xc2000000) + 0x68) = 0xc2000000;  /* 0x100e54b1c */
    *(uint64_t *)((a0 + 0xc2000000) + 0x80) = 0xc2000000;  /* 0x100e54b20 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x88) = 0xc2000000;  /* 0x100e54b20 */
    *(uint64_t *)((a0 + 0xc2000000) + 0xa0) = 0xc2000000;  /* 0x100e54b24 */
    *(uint64_t *)((a0 + 0xc2000000) + 0xa8) = 0xc2000000;  /* 0x100e54b24 */
    *(uint64_t *)((a0 + 0xc2000000) + 0xc0) = 0xc2000000;  /* 0x100e54b28 */
    *(uint64_t *)((a0 + 0xc2000000) + 0xc8) = 0xc2000000;  /* 0x100e54b28 */
    *(uint64_t *)((a0 + 0xc2000000) + 0xe0) = 0xc2000000;  /* 0x100e54b2c */
    *(uint64_t *)((a0 + 0xc2000000) + 0xe8) = 0xc2000000;  /* 0x100e54b2c */
    *(uint64_t *)((a0 + 0xc2000000) + 0x100) = 0xc2000000;  /* 0x100e54b30 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x108) = 0xc2000000;  /* 0x100e54b30 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x120) = 0xc2000000;  /* 0x100e54b34 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x128) = 0xc2000000;  /* 0x100e54b34 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x140) = 0xc2000000;  /* 0x100e54b38 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x148) = 0xc2000000;  /* 0x100e54b38 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x160) = 0xc2000000;  /* 0x100e54b3c */
    *(uint64_t *)((a0 + 0xc2000000) + 0x168) = 0xc2000000;  /* 0x100e54b3c */
    *(uint64_t *)((a0 + 0xc2000000) + 0x180) = 0xc2000000;  /* 0x100e54b40 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x188) = 0xc2000000;  /* 0x100e54b40 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1a0) = 0xc2000000;  /* 0x100e54b44 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1a8) = 0xc2000000;  /* 0x100e54b44 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1c0) = 0xc2000000;  /* 0x100e54b48 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1c8) = 0xc2000000;  /* 0x100e54b48 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1e0) = 0xc2000000;  /* 0x100e54b4c */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1e8) = 0xc2000000;  /* 0x100e54b4c */
    *(uint64_t *)(a0 + 0xb50) = 0;  /* 0x100e54b50 */
    *(uint64_t *)(a0 + 0x144) = 0;  /* 0x100e54b70 */
    *(uint64_t *)(a0 + 0xb48) = 0;  /* 0x100e54b80 */
    uint64_t v10_4b84 = (*(uint64_t *)((*(uint64_t *)(frame + 0xc2000530)) + 0x1)) + (0xfac4c5d1 & ~ 0x48244b56) - (0x48244b56 & ~ 0xfac4c5d1) * 0x7e0000;  /* 0x100e54b84 */
    /* 0x100e54b90: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0xc2000000) = 0xc2000000;  /* 0x100e54b94 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x8) = 0xc2000000;  /* 0x100e54b94 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x20) = 0xc2000000;  /* 0x100e54bac */
    *(uint64_t *)((a0 + 0xc2000000) + 0x28) = 0xc2000000;  /* 0x100e54bac */
    *(uint64_t *)((a0 + 0xc2000000) + 0x40) = 0xc2000000;  /* 0x100e54bb4 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x48) = 0xc2000000;  /* 0x100e54bb4 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x60) = 0xc2000000;  /* 0x100e54bb8 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x68) = 0xc2000000;  /* 0x100e54bb8 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x80) = 0xc2000000;  /* 0x100e54bbc */
    *(uint64_t *)((a0 + 0xc2000000) + 0x88) = 0xc2000000;  /* 0x100e54bbc */
    *(uint64_t *)((a0 + 0xc2000000) + 0xa0) = 0xc2000000;  /* 0x100e54bc0 */
    *(uint64_t *)((a0 + 0xc2000000) + 0xa8) = 0xc2000000;  /* 0x100e54bc0 */
    *(uint64_t *)((a0 + 0xc2000000) + 0xc0) = 0xc2000000;  /* 0x100e54bc4 */
    *(uint64_t *)((a0 + 0xc2000000) + 0xc8) = 0xc2000000;  /* 0x100e54bc4 */
    *(uint64_t *)((a0 + 0xc2000000) + 0xe0) = 0xc2000000;  /* 0x100e54bc8 */
    *(uint64_t *)((a0 + 0xc2000000) + 0xe8) = 0xc2000000;  /* 0x100e54bc8 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x100) = 0xc2000000;  /* 0x100e54bcc */
    *(uint64_t *)((a0 + 0xc2000000) + 0x108) = 0xc2000000;  /* 0x100e54bcc */
    *(uint64_t *)((a0 + 0xc2000000) + 0x120) = 0xc2000000;  /* 0x100e54bd0 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x128) = 0xc2000000;  /* 0x100e54bd0 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x140) = 0xc2000000;  /* 0x100e54bd4 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x148) = 0xc2000000;  /* 0x100e54bd4 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x160) = 0xc2000000;  /* 0x100e54bd8 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x168) = 0xc2000000;  /* 0x100e54bd8 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x180) = 0xc2000000;  /* 0x100e54bdc */
    *(uint64_t *)((a0 + 0xc2000000) + 0x188) = 0xc2000000;  /* 0x100e54bdc */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1a0) = 0xc2000000;  /* 0x100e54be0 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1a8) = 0xc2000000;  /* 0x100e54be0 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1c0) = 0xc2000000;  /* 0x100e54be4 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1c8) = 0xc2000000;  /* 0x100e54be4 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1e0) = 0xc2000000;  /* 0x100e54be8 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1e8) = 0xc2000000;  /* 0x100e54be8 */
    *(uint64_t *)(a0 + 0xb50) = 0;  /* 0x100e54bf4 */
    *(uint64_t *)(frame + 0x18bc) = ((v10_4b84 & ~ 0x580d0000) - (0x580d0000 & ~ v10_4b84) > 0x8a580000 ? 1 : 0);  /* 0x100e54bfc */
    uint64_t v10_4c04 = *(uint64_t *)((*(uint64_t *)(frame + 0xc2001720)) + ((v10_4b84 & ~ 0x580d0000) - (0x580d0000 & ~ v10_4b84) > 0x8a580000 ? 1 : 0));  /* 0x100e54c04 */
    goto *(v10_4c04);  /* unresolved indirect jump */  /* 0x100e54c0c */
    /* 0x100e54c34: umull x9, w9, w10 */
    uint64_t v9_4c40 = (0x2cd4db68 | ~ 0xa9f5cc5a) >> 0xc2000000 + (*(uint64_t *)((*(uint64_t *)(frame + 0xc2000530)) + 0x1)) | ~ (0x2cd4db68 | ~ 0xa9f5cc5a) >> 0xc2000000;  /* 0x100e54c40 */
    /* 0x100e54c50: umull x9, w9, w10 */
    uint64_t v10_4c68 = *(uint32_t *)(((v8_4644 | 0x16f50000) madd (v8_4644 & 0x16f50000) - 0x9ecd0000 + 0xa5540000 == 0x40b10000 ? 1 : 0) + 0x144);  /* 0x100e54c68 */
    /* 0x100e54c70: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x6fc) = ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0);  /* 0x100e54c78 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e54c88 */
    uint64_t v11_4c8c = *(uint8_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0)));  /* 0x100e54c8c */
    *(uint8_t *)(*(uint64_t *)(frame + 0xc2000560)) = (v11_4c8c & 0xc2000000) | (v11_4c8c & 0xc2000000);  /* 0x100e54ca0 */
    uint64_t v11_4ca4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x1);  /* 0x100e54ca4 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x1) = (v11_4ca4 - (v11_4ca4 & 0xc2000000)) + 0xc2000000;  /* 0x100e54cb4 */
    uint64_t v11_4cb8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x2);  /* 0x100e54cb8 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x2) = (v11_4cb8 | 0xc2000000) & (0xc2000000 | ~ v11_4cb8);  /* 0x100e54cd4 */
    uint64_t v11_4cd8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x3);  /* 0x100e54cd8 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x3) = (0xc2000000 & ~ v11_4cd8) | (v11_4cd8 & 0xc2000000) ^ 0xc2000000;  /* 0x100e54cf4 */
    uint64_t v11_4cf8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x4);  /* 0x100e54cf8 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x4) = v11_4cf8 ^ 0xc2000000;  /* 0x100e54d00 */
    uint64_t v11_4d04 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x5);  /* 0x100e54d04 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x5) = (v11_4d04 - (v11_4d04 & 0xc2000000)) - 0xc2000000;  /* 0x100e54d14 */
    uint64_t v11_4d18 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x6);  /* 0x100e54d18 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x6) = v11_4d18 ^ 0xc2000000;  /* 0x100e54d24 */
    uint64_t v11_4d28 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x7);  /* 0x100e54d28 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x7) = v11_4d28 ^ 0xc2000000;  /* 0x100e54d34 */
    uint64_t v11_4d38 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x8);  /* 0x100e54d38 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x8) = v11_4d38 ^ 0xc2000000;  /* 0x100e54d40 */
    uint64_t v11_4d44 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x9);  /* 0x100e54d44 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x9) = v11_4d44 ^ 0xc2000000;  /* 0x100e54d50 */
    uint64_t v11_4d54 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0xa);  /* 0x100e54d54 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0xa) = (v11_4d54 - (v11_4d54 & 0xc2000000)) + 0xc2000000;  /* 0x100e54d64 */
    uint64_t v11_4d68 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0xb);  /* 0x100e54d68 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0xb) = v11_4d68 ^ 0xc2000000;  /* 0x100e54d74 */
    uint64_t v11_4d78 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0xc);  /* 0x100e54d78 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0xc) = (v11_4d78 - (v11_4d78 & 0xc2000000)) - 0xc2000000;  /* 0x100e54d8c */
    uint64_t v11_4d90 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0xd);  /* 0x100e54d90 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0xd) = (v11_4d90 - (v11_4d90 & 0xc2000000)) + 0xc2000000;  /* 0x100e54da4 */
    uint64_t v11_4da8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0xe);  /* 0x100e54da8 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0xe) = v11_4da8 ^ 0xc2000000;  /* 0x100e54db4 */
    uint64_t v11_4db8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0xf);  /* 0x100e54db8 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0xf) = (v11_4db8 - (v11_4db8 & 0xc2000000)) + 0xc2000000;  /* 0x100e54dcc */
    uint64_t v11_4dd0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x10);  /* 0x100e54dd0 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x10) = v11_4dd0 ^ 0xc2000000;  /* 0x100e54ddc */
    uint64_t v11_4de0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x11);  /* 0x100e54de0 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x11) = v11_4de0 ^ 0xc2000000;  /* 0x100e54dec */
    uint64_t v11_4df0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x12);  /* 0x100e54df0 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x12) = v11_4df0 ^ 0xc2000000;  /* 0x100e54df8 */
    uint64_t v11_4dfc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x13);  /* 0x100e54dfc */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x13) = v11_4dfc ^ 0xc2000000;  /* 0x100e54e04 */
    uint64_t v11_4e08 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x14);  /* 0x100e54e08 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x14) = v11_4e08 ^ 0xc2000000;  /* 0x100e54e10 */
    uint64_t v11_4e14 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x15);  /* 0x100e54e14 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x15) = v11_4e14 ^ 0xc2000000;  /* 0x100e54e1c */
    uint64_t v11_4e20 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x16);  /* 0x100e54e20 */
    uint64_t v12_4e28 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x17);  /* 0x100e54e28 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x16) = v11_4e20 ^ 0xc2000000;  /* 0x100e54e30 */
    uint64_t v12_4e3c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x18);  /* 0x100e54e3c */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x17) = (v12_4e28 - (v12_4e28 & 0xc2000000)) - 0xc2000000;  /* 0x100e54e4c */
    uint64_t v11_4e50 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x19);  /* 0x100e54e50 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x18) = v12_4e3c ^ 0xc2000000;  /* 0x100e54e60 */
    uint64_t v12_4e64 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x1a);  /* 0x100e54e64 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x19) = (v11_4e50 - (v11_4e50 & 0xc2000000)) + 0xc2000000;  /* 0x100e54e74 */
    uint64_t v11_4e78 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x1b);  /* 0x100e54e78 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x1a) = (v12_4e64 - (v12_4e64 & 0xc2000000)) - 0xc2000000;  /* 0x100e54e88 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x1b) = (v11_4e78 & 0xc2000000) | (v11_4e78 & 0xc2000000) ^ 0xc2000000;  /* 0x100e54e98 */
    uint64_t v13_4eac = *(uint8_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0)));  /* 0x100e54eac */
    *(uint8_t *)(*(uint64_t *)(frame + 0xc2000560)) = (v13_4eac & 0xc2000000) | (0xc2000000 & ~ v13_4eac);  /* 0x100e54ec4 */
    uint64_t v13_4ecc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x1);  /* 0x100e54ecc */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x1) = v13_4ecc ^ 0xc2000000;  /* 0x100e54ed4 */
    uint64_t v15_4ed8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x2);  /* 0x100e54ed8 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x2) = (v15_4ed8 - (v15_4ed8 & 0xc2000000)) - 0xc2000000;  /* 0x100e54eec */
    uint64_t v15_4ef0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x3);  /* 0x100e54ef0 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x3) = (v15_4ef0 - (v15_4ef0 & 0xc2000000)) - 0xc2000000;  /* 0x100e54f04 */
    uint64_t v15_4f14 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x4);  /* 0x100e54f14 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x4) = v15_4f14 ^ 0xc2000000;  /* 0x100e54f20 */
    uint64_t v14_4f24 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x5);  /* 0x100e54f24 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x5) = v14_4f24 ^ 0xc2000000;  /* 0x100e54f2c */
    uint64_t v14_4f30 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x6);  /* 0x100e54f30 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x6) = (v14_4f30 | 0xc2000000) & (0xc2000000 | ~ v14_4f30);  /* 0x100e54f4c */
    uint64_t v14_4f50 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x7);  /* 0x100e54f50 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x7) = v14_4f50 ^ 0xc2000000;  /* 0x100e54f5c */
    uint64_t v14_4f60 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x8);  /* 0x100e54f60 */
    uint64_t v16_4f6c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x9);  /* 0x100e54f6c */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x8) = v14_4f60 ^ 0xc2000000;  /* 0x100e54f78 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x9) = (0xc2000000 & ~ v16_4f6c) | (v16_4f6c & 0xc2000000) ^ 0xc2000000;  /* 0x100e54f88 */
    uint64_t v15_4f90 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0xa);  /* 0x100e54f90 */
    uint64_t v16_4f9c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0xb);  /* 0x100e54f9c */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0xa) = v15_4f90 ^ 0xc2000000;  /* 0x100e54fa8 */
    uint64_t v16_4fb4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0xc);  /* 0x100e54fb4 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0xb) = (v16_4f9c & 0xc2000000) | (0xc2000000 & ~ v16_4f9c);  /* 0x100e54fc0 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0xc) = (0xc2000000 | ~ v16_4fb4) & (v16_4fb4 | 0xc2000000);  /* 0x100e54fd0 */
    uint64_t v16_4fd8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0xd);  /* 0x100e54fd8 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0xd) = (0xc2000000 & ~ v16_4fd8) | (v16_4fd8 & 0xc2000000);  /* 0x100e54fec */
    uint64_t v15_4ff0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0xe);  /* 0x100e54ff0 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0xe) = (0xc2000000 & ~ v15_4ff0) | (v15_4ff0 & 0xc2000000);  /* 0x100e55008 */
    uint64_t v15_500c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0xf);  /* 0x100e5500c */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0xf) = (0xc2000000 & ~ v15_500c) | (v15_500c & 0xc2000000);  /* 0x100e55024 */
    uint64_t v15_5028 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x10);  /* 0x100e55028 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x10) = (v15_5028 - (v15_5028 & 0xc2000000)) + 0xc2000000;  /* 0x100e5503c */
    uint64_t v15_5040 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x11);  /* 0x100e55040 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x11) = (v15_5040 - (v15_5040 & 0xc2000000)) + 0xc2000000;  /* 0x100e55050 */
    uint64_t v15_5054 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x12);  /* 0x100e55054 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x12) = (v15_5054 & 0xc2000000) | (v15_5054 & 0xc2000000);  /* 0x100e55068 */
    uint64_t v15_506c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x13);  /* 0x100e5506c */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x13) = (v15_506c - (v15_506c & 0xc2000000)) + 0xc2000000;  /* 0x100e5507c */
    uint64_t v15_5080 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x14);  /* 0x100e55080 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x14) = (v15_5080 | 0xc2000000) & (v15_5080 | 0xc2000000);  /* 0x100e55094 */
    uint64_t v16_509c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x15);  /* 0x100e5509c */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x15) = (0xc2000000 & ~ v16_509c) | (v16_509c & 0xc2000000);  /* 0x100e550ac */
    uint64_t v13_50b0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x16);  /* 0x100e550b0 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x16) = (v13_50b0 & 0xc2000000) | (0xc2000000 & ~ v13_50b0);  /* 0x100e550c4 */
    uint64_t v11_50c8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x17);  /* 0x100e550c8 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x17) = v11_50c8 ^ 0xc2000000;  /* 0x100e550d0 */
    uint64_t v11_50d4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x18);  /* 0x100e550d4 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x18) = (v11_50d4 & 0xc2000000) | (0xc2000000 & ~ v11_50d4);  /* 0x100e550f0 */
    uint64_t v11_50f4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x19);  /* 0x100e550f4 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x19) = (v11_50f4 - (v11_50f4 & 0xc2000000)) + 0xc2000000;  /* 0x100e55108 */
    uint64_t v11_5110 = (0x1c7f6e76 & ~ 0xc71228d7) ^ 0xae810000 | (*(uint64_t *)((*(uint64_t *)(frame + 0xc2000530)) + 0x1)) & ~ (0x1c7f6e76 & ~ 0xc71228d7) ^ 0xae810000 ^ (*(uint64_t *)((*(uint64_t *)(frame + 0xc2000530)) + 0x1));  /* 0x100e55110 */
    uint64_t v12_5114 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x1a);  /* 0x100e55114 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x1a) = v12_5114 ^ 0xc2000000;  /* 0x100e55124 */
    uint64_t v13_5134 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xc2000560)) + ((v9_4c40 + 0xc2000000) >> 0xc2000000 != 0x3b7b0000 ? 1 : 0))) + 0x1b);  /* 0x100e55134 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc2000560)) + 0x1b) = v13_5134 ^ 0xc2000000;  /* 0x100e55140 */
    *(uint64_t *)(frame + 0x91c) = ((v11_5110 + 0xd8de0000) < 0xadc10000 ? 1 : 0);  /* 0x100e55148 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1780)) + ((v11_5110 + 0xd8de0000) < 0xadc10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e55158 */
    *(uint64_t *)(0xc2000000) = 0xc2000000;  /* 0x100e55160 */
    uint64_t v8_5194 = (fp - (*(uint32_t *)(frame + 0x40))) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x100e55194 */
    uint64_t t_51d4 = sub_100e4bdd0(0, 0xc2000000, *(uint64_t *)(frame + 0x60), *(uint64_t *)(frame + 0xb8), 0x737c0000 & ~ 0x760d0000, 0xa3c40000);  /* 0x100e551d4 */
    *(uint64_t *)(0x1c4082000) = 0xc2000000;  /* 0x100e55240 */
    *(uint64_t *)(frame + 0xe0) = (v8_5194 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x100e55248 */
    uint64_t v8_5250 = (v8_5194 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x100e55250 */
    *(uint64_t *)(frame + 0xe8) = v8_5250;  /* 0x100e55254 */
    *(uint64_t *)(frame + 0xd8) = v8_5250 - 0xc2000000;  /* 0x100e55260 */
    *(uint64_t *)(frame + 0xd0) = (v8_5250 - 0xc2000000) - 0xc2000000;  /* 0x100e5526c */
    *(uint64_t *)(frame + 0xf8) = (v8_5250 - 0xc2000000) - 0xc2000000 - 0xc2000000;  /* 0x100e55278 */
    *(uint64_t *)(frame + 0xf0) = (v8_5250 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x100e55284 */
    uint64_t v28_52ac = (v8_5250 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x100e552ac */
    uint64_t t_52cc = sub_100e4bdd0(t_51d4, 0x1c4082000, *(uint64_t *)(frame + 0x60), *(uint64_t *)(frame + 0xb8), 0x737c0000 & ~ 0x760d0000, 0xa3c40000);  /* 0x100e552cc */
    *(uint64_t *)(frame + 0x8ec) = 0x0;  /* 0x100e552d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc2001750)) + 0x0));  /* unresolved indirect jump */  /* 0x100e552ec */
}
