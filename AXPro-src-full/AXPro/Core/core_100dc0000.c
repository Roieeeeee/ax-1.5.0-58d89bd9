// C / non-method helpers around 0x100dc0000 (27 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100dc18a8..0x100dc203c (485 insns) ----
uint64_t sub_100dc18a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t t_1ea4;
    uint64_t t_1ebc;
    uint64_t t_1f50;
    uint64_t t_1f68;
    uint64_t t_1fc8;
    uint64_t t_1fe0;
    uint64_t t_2030;
    uint64_t t_2034;
    uint64_t t_2038;
L_100dc18a8:;
    *(uint64_t *)(frame + 0xf4) = 0x101df4738;  /* 0x100dc18d0 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint32_t *)(0x1020818f4)) == 0x0 ? 1 : 0);  /* 0x100dc18e8 */
    *(uint64_t *)(frame + 0xe4) = 0x101dd9c30;  /* 0x100dc18fc */
    *(uint64_t *)(frame + 0xe0) = 0xf1c;  /* 0x100dc1904 */
    *(uint64_t *)(frame + 0xd4) = 0x101df4748;  /* 0x100dc1910 */
    *(uint64_t *)(frame + 0xc4) = 0x101dd9c30;  /* 0x100dc1914 */
    *(uint64_t *)(frame + 0xc0) = 0xf1e;  /* 0x100dc191c */
    *(uint64_t *)(frame + 0xb4) = 0x101df4758;  /* 0x100dc1930 */
    *(uint64_t *)(frame + 0xa4) = 0x101df4768;  /* 0x100dc1934 */
    *(uint64_t *)(frame + 0x94) = 0x101df4778;  /* 0x100dc1948 */
    *(uint64_t *)(frame + 0x84) = 0x101df4788;  /* 0x100dc194c */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100dc1950 */
    *(uint64_t *)(frame + 0x70) = 0xf2a;  /* 0x100dc1960 */
    *(uint64_t *)(frame + 0x64) = 0x101df4798;  /* 0x100dc1964 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100dc1968 */
    *(uint64_t *)(frame + 0x50) = 0xf2a;  /* 0x100dc196c */
    *(uint64_t *)(frame + 0x44) = 0x101df47a8;  /* 0x100dc1978 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100dc197c */
    *(uint64_t *)(frame + 0x30) = 0xf2a;  /* 0x100dc1980 */
    *(uint64_t *)(frame + 0x24) = 0x101df47b8;  /* 0x100dc198c */
    *(uint64_t *)(frame + 0x14) = 0x101df47c8;  /* 0x100dc1998 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dc199c */
    *(uint64_t *)(frame + 0x0) = 0xf2d;  /* 0x100dc19a4 */
    if (((*(uint32_t *)(0x1020818f4)) == 0x0 ) goto L_100dc19e4;  /* 0x100dc19ac */
    goto L_100dc19b0;  /* 0x100dc19ac */
    *(uint64_t *)(0x1020818f4) = 0x1;  /* 0x100dc19b4 */
    /* ldr w8, [x21 + 0x1430] (untracked base) */
    *(uint64_t *)(frame + 0xd0) = (x0 > (*(int16_t *)(a0)) ? 1 : 0);  /* 0x100dc19d0 */
    if ((x0 > (*(int16_t *)(a0)) ) goto L_100dc1e78;  /* 0x100dc19e0 */
    goto L_100dc1f90;  /* 0x100dc19e0 */
    *(uint8_t *)(0x101dbdc71) = (0x14 & ~ 0x59) | 0x49;  /* 0x100dc1a0c */
    *(uint8_t *)(0x101dbdc71 + 0x1) = 0xdf & (0xa0 | ~ 0xc9);  /* 0x100dc1a2c */
    *(uint8_t *)(0x101dbdc71 + 0x2) = 0x7b;  /* 0x100dc1a40 */
    *(uint8_t *)(0x101dbdc71 + 0x3) = (0x70 & ~ 0xe) | 0xe ^ 0xd;  /* 0x100dc1a60 */
    *(uint8_t *)(0x101dbdc71 + 0x4) = 0x6b;  /* 0x100dc1a78 */
    *(uint8_t *)(0x101dbdc71 + 0x5) = 0x6e;  /* 0x100dc1a90 */
    *(uint8_t *)(0x101dbdc71 + 0x6) = 0x67;  /* 0x100dc1aa0 */
    *(uint8_t *)(0x101dbdc71 + 0x7) = 0xffffff20;  /* 0x100dc1aac */
    *(uint8_t *)(0x101dbdc71 + 0x8) = (0xb & ~ 0x6d) | 0x64 ^ 0x23;  /* 0x100dc1acc */
    *(uint8_t *)(0x101dbdc71 + 0x9) = 0x6e;  /* 0x100dc1adc */
    *(uint8_t *)(0x101dbdc71 + 0xa) = 0xffffffffffffffff;  /* 0x100dc1af0 */
    *(uint8_t *)(0x101dbdc71 + 0xb) = 0x99999928;  /* 0x100dc1afc */
    *(uint8_t *)(0x101dbdc71 + 0xc) = 0x6d;  /* 0x100dc1b14 */
    *(uint8_t *)(0x101dbdc71 + 0xd) = 0x0;  /* 0x100dc1b2c */
    *(uint8_t *)(0x101dbdc50) = (0x5a & ~ 0x4f) | 0x5 ^ 0x58;  /* 0x100dc1b58 */
    *(uint8_t *)(0x101dbdc50 + 0x1) = 0x69;  /* 0x100dc1b68 */
    *(uint8_t *)(0x101dbdc50 + 0x2) = 0x73;  /* 0x100dc1b78 */
    *(uint8_t *)(0x101dbdc50 + 0x3) = 0xac & (0xd3 | ~ 0xa0);  /* 0x100dc1b98 */
    *(uint8_t *)(0x101dbdc50 + 0x4) = 0x69;  /* 0x100dc1ba8 */
    *(uint8_t *)(0x101dbdc50 + 0x5) = (0x35 | ~ 0xa4) & 0xee;  /* 0x100dc1bc4 */
    *(uint8_t *)(0x101dbdc50 + 0x6) = 0x67;  /* 0x100dc1bd4 */
    *(uint8_t *)(0x101dbdc50 + 0x7) = 0x60;  /* 0x100dc1be8 */
    *(uint8_t *)(0x101dbdc50 + 0x8) = 0x45;  /* 0x100dc1bf8 */
    *(uint8_t *)(0x101dbdc50 + 0x9) = 0x6e;  /* 0x100dc1c04 */
    *(uint8_t *)(0x101dbdc50 + 0xa) = 0x64;  /* 0x100dc1c14 */
    *(uint8_t *)(0x101dbdc50 + 0xb) = 0xfffffffffffffffb;  /* 0x100dc1c28 */
    *(uint8_t *)(0x101dbdc50 + 0xc) = 0x69;  /* 0x100dc1c40 */
    *(uint8_t *)(0x101dbdc50 + 0xd) = 0x69;  /* 0x100dc1c58 */
    *(uint8_t *)(0x101dbdc50 + 0xe) = 0xffffff6c;  /* 0x100dc1c64 */
    *(uint8_t *)(0x101dbdc50 + 0xf) = 0x64;  /* 0x100dc1c74 */
    *(uint8_t *)(0x101dbdc50 + 0x10) = 0x29;  /* 0x100dc1c8c */
    *(uint8_t *)(0x101dbdc50 + 0x11) = 0x6d;  /* 0x100dc1ca4 */
    *(uint8_t *)(0x101dbdc50 + 0x12) = 0x0;  /* 0x100dc1cb0 */
    *(uint8_t *)(0x101dbdc10) = 0x4d;  /* 0x100dc1cd0 */
    *(uint8_t *)(0x101dbdc10 + 0x1) = 0xb7 & (0x58 | ~ 0x31);  /* 0x100dc1cec */
    *(uint8_t *)(0x101dbdc10 + 0x2) = 0x73;  /* 0x100dc1cfc */
    *(uint8_t *)(0x101dbdc10 + 0x3) = 0x73;  /* 0x100dc1d08 */
    /* 0x100dc1d18: bfxil w17, w12, #0, #5 */
    *(uint8_t *)(0x101dbdc10 + 0x4) = 0xe0 & ~ 0x76;  /* 0x100dc1d20 */
    *(uint8_t *)(0x101dbdc10 + 0x5) = (0xa7 & ~ 0xaf) | 0x8 ^ 0x66666666;  /* 0x100dc1d38 */
    *(uint8_t *)(0x101dbdc10 + 0x6) = (0xad & ~ 0xb3) | 0x12 ^ 0x79;  /* 0x100dc1d58 */
    *(uint8_t *)(0x101dbdc10 + 0x7) = 0x20;  /* 0x100dc1d64 */
    *(uint8_t *)(0x101dbdc10 + 0x8) = 0x45;  /* 0x100dc1d70 */
    *(uint8_t *)(0x101dbdc10 + 0x9) = 0x6e;  /* 0x100dc1d7c */
    *(uint8_t *)(0x101dbdc10 + 0xa) = (0x3d & ~ 0xb2) | 0x82 ^ 0xeb;  /* 0x100dc1d9c */
    *(uint8_t *)(0x101dbdc10 + 0xb) = 0x76;  /* 0x100dc1db4 */
    *(uint8_t *)(0x101dbdc10 + 0xc) = 0x75;  /* 0x100dc1dcc */
    *(uint8_t *)(0x101dbdc10 + 0xd) = 0x62;  /* 0x100dc1dd8 */
    *(uint8_t *)(0x101dbdc10 + 0xe) = 0xaaaaaa6c;  /* 0x100dc1de4 */
    *(uint8_t *)(0x101dbdc10 + 0xf) = 0xde & (0xb1 | ~ 0xd4);  /* 0x100dc1e00 */
    *(uint8_t *)(0x101dbdc10 + 0x10) = (0xfa & ~ 0xd2) | 0x0;  /* 0x100dc1e1c */
    *(uint8_t *)(0x101dbdc10 + 0x11) = (0x14 & ~ 0x3d) | 0x29;  /* 0x100dc1e30 */
    *(uint8_t *)(0x101dbdc10 + 0x12) = 0x0;  /* 0x100dc1e40 */
    *(uint64_t *)(x0) = 0x1;  /* 0x100dc1e48 */
    /* ldr w8, [x21 + 0x1430] (untracked base) */
    *(uint64_t *)(frame + 0xd0) = (x0 > (*(int16_t *)(a0)) ? 1 : 0);  /* 0x100dc1e64 */
    if ((x0 > (*(int16_t *)(a0)) ) goto L_100dc1e78;  /* 0x100dc1e74 */
    goto L_100dc1f90;  /* 0x100dc1e74 */
    /* ldr x8, [x21 + 0x1460] (untracked base) */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)(x0 + 0x14)) == 0x1000000 ? 1 : 0);  /* 0x100dc1e88 */
    if (((*(uint32_t *)(x0 + 0x14)) == 0x1000000 ) goto L_100dc1e9c;  /* 0x100dc1e98 */
    goto L_100dc1f08;  /* 0x100dc1e98 */
    uint64_t t_1ea4 = sub_100d8ab40(0x101dbdc71, 0x52, a2, a3, a4, a5);  /* 0x100dc1ea4 */
    *(uint64_t *)(frame + 0x40) = t_1ea4;  /* 0x100dc1ea8 */
    goto *(dispatch_101df47a8[t_1ea4]);  /* table 101df47a8, 64 entries; first: 0x100dc1ebc, 0x100dc2030, 0x100dc1f90, 0x100dc1ee4, 0x100dc1fac, 0x100dc2008 ... */  /* 0x100dc1eb8 */
    uint64_t t_1ebc = sub_100dc5250(t_1ea4, 0x52, a2, a3, a4, a5);  /* 0x100dc1ebc */
    /* ldr w8, [x21 + 0x1430] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 > (*(int16_t *)(a0)) ? 1 : 0);  /* 0x100dc1ed0 */
    if ((x0 > (*(int16_t *)(a0)) ) goto L_100dc1ee4;  /* 0x100dc1ee0 */
    goto L_100dc1f90;  /* 0x100dc1ee0 */
    /* ldr x8, [x21 + 0x1460] (untracked base) */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)(x0 + 0x14)) == 0x1000000 ? 1 : 0);  /* 0x100dc1ef4 */
    if (((*(uint32_t *)(x0 + 0x14)) == 0x1000000 ) goto L_100dc1e9c;  /* 0x100dc1f04 */
    goto L_100dc1f08;  /* 0x100dc1f04 */
    /* ldr x9, [x21 + 0x2298] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = (x0 == 0x0 ? 1 : 0);  /* 0x100dc1f14 */
    if ((x0 == 0x0 ) goto L_100dc1f48;  /* 0x100dc1f24 */
    goto L_100dc1f28;  /* 0x100dc1f24 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(x0 + 0x188)) == x0 ? 1 : 0);  /* 0x100dc1f34 */
    if (((*(uint64_t *)(x0 + 0x188)) == x0 ) goto L_100dc1fc0;  /* 0x100dc1f44 */
    goto L_100dc1f48;  /* 0x100dc1f44 */
    uint64_t t_1f50 = sub_100d8ab40(0x101dbdc50, 0x52, a2, a3, a4, a5);  /* 0x100dc1f50 */
    *(uint64_t *)(frame + 0x60) = t_1f50;  /* 0x100dc1f54 */
    goto *(dispatch_101df4798[t_1f50]);  /* table 101df4798, 64 entries; first: 0x100dc1f68, 0x100dc2034, 0x100dc1ebc, 0x100dc2030, 0x100dc1f90, 0x100dc1ee4 ... */  /* 0x100dc1f64 */
    uint64_t t_1f68 = sub_100dc9724(t_1f50, 0x52, a2, a3, a4, a5);  /* 0x100dc1f68 */
    /* ldr w8, [x21 + 0x1430] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 > (*(int16_t *)(a0)) ? 1 : 0);  /* 0x100dc1f7c */
    if ((x0 > (*(int16_t *)(a0)) ) goto L_100dc1ee4;  /* 0x100dc1f8c */
    goto L_100dc1f90;  /* 0x100dc1f8c */
    *(uint64_t *)(frame + 0x10) = (x0 == (*(int16_t *)(a0)) ? 1 : 0);  /* 0x100dc1f98 */
    if ((x0 == (*(int16_t *)(a0)) ) goto L_100dc2008;  /* 0x100dc1fa8 */
    goto L_100dc1fac;  /* 0x100dc1fa8 */
    return t_1f68;  /* 0x100dc1fbc */
    uint64_t t_1fc8 = sub_100d8ab40(0x101dbdc10, 0x52, a2, a3, a4, a5);  /* 0x100dc1fc8 */
    *(uint64_t *)(frame + 0x1b0) = t_1fc8;  /* 0x100dc1fcc */
    goto *(dispatch_101df4788[t_1fc8]);  /* table 101df4788, 64 entries; first: 0x100dc1fe0, 0x100dc2038, 0x100dc1f68, 0x100dc2034, 0x100dc1ebc, 0x100dc2030 ... */  /* 0x100dc1fdc */
    uint64_t t_1fe0 = sub_100cf524c(t_1fc8, 0x52, a2, a3, a4, a5);  /* 0x100dc1fe0 */
    /* ldr w8, [x21 + 0x1430] (untracked base) */
    *(uint64_t *)(frame + 0x150) = (x0 > (*(int16_t *)(a0)) ? 1 : 0);  /* 0x100dc1ff4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + (x0 > (*(int16_t *)(a0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dc2004 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dc202c;  /* 0x100dc2024 */
L_100dc2028:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dc2028 */
L_100dc202c:;
    goto L_100dd2aa0;  /* 0x100dc202c */
L_100dc2030:;
    uint64_t t_2030 = sub_10186eec4(a0, 0x52, a2, a3, a4, a5);  /* 0x100dc2030 */
    uint64_t t_2034 = sub_10186e8d8(t_2030, 0x52, a2, a3, a4, a5);  /* 0x100dc2034 */
    uint64_t t_2038 = sub_10186e300(t_2034, 0x52, a2, a3, a4, a5);  /* 0x100dc2038 */
}

// ---- 0x100dc203c..0x100dc51f8 (3183 insns) ----
uint64_t sub_100dc203c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x550];
    uint64_t t_4db0;
    uint64_t t_4de8;
    uint64_t t_4e20;
    uint64_t t_4e2c;
    uint64_t t_4e88;
    uint64_t t_4ef8;
    uint64_t t_4f3c;
    uint64_t t_4f48;
    uint64_t t_4f54;
    uint64_t t_4f60;
    uint64_t t_4f64;
    uint64_t t_4f90;
    uint64_t t_4fec;
    uint64_t t_505c;
    uint64_t t_50b8;
    uint64_t t_51a0;
    uint64_t t_51a4;
    uint64_t v10_4e44;
    uint64_t v8_51b0;
    uint64_t v9_4eb4;
    uint64_t v9_50d8;
    uint64_t v9_513c;
L_100dc203c:;
    *(uint64_t *)(frame + 0x1e4) = 0x101df47d8;  /* 0x100dc206c */
    *(uint64_t *)(frame + 0x1e0) = ((*(uint32_t *)(0x1020818f8)) == 0x0 ? 1 : 0);  /* 0x100dc2084 */
    *(uint64_t *)(frame + 0x1d0) = 0xf2f;  /* 0x100dc209c */
    *(uint64_t *)(frame + 0x1c4) = 0x101df47e8;  /* 0x100dc20a0 */
    *(uint64_t *)(frame + 0x1d4) = 0x101dd9c30;  /* 0x100dc20b4 */
    *(uint64_t *)(frame + 0x1b4) = 0x101df47f8;  /* 0x100dc20b8 */
    *(uint64_t *)(frame + 0x1a0) = 0xf32;  /* 0x100dc20c0 */
    *(uint64_t *)(frame + 0x194) = 0x101df4808;  /* 0x100dc20cc */
    *(uint64_t *)(frame + 0x184) = 0x101df4818;  /* 0x100dc20d8 */
    *(uint64_t *)(frame + 0x1a4) = 0x101dd9c30;  /* 0x100dc20e4 */
    *(uint64_t *)(frame + 0x174) = 0x101df4828;  /* 0x100dc20e8 */
    *(uint64_t *)(frame + 0x164) = 0x101df4838;  /* 0x100dc20f4 */
    *(uint64_t *)(frame + 0x154) = 0x101dd9c30;  /* 0x100dc20f8 */
    *(uint64_t *)(frame + 0x150) = 0xf37;  /* 0x100dc2100 */
    *(uint64_t *)(frame + 0x144) = 0x101df4848;  /* 0x100dc210c */
    *(uint64_t *)(frame + 0x134) = 0x101dd9c30;  /* 0x100dc2110 */
    *(uint64_t *)(frame + 0x130) = 0xf39;  /* 0x100dc2118 */
    *(uint64_t *)(frame + 0x124) = 0x101df4858;  /* 0x100dc2124 */
    *(uint64_t *)(frame + 0x114) = 0x101dd9c30;  /* 0x100dc2128 */
    *(uint64_t *)(frame + 0x110) = 0xf3b;  /* 0x100dc2130 */
    *(uint64_t *)(frame + 0x104) = 0x101df4868;  /* 0x100dc213c */
    *(uint64_t *)(frame + 0xf0) = 0xf3d;  /* 0x100dc2144 */
    *(uint64_t *)(frame + 0xe4) = 0x101df4878;  /* 0x100dc2150 */
    *(uint64_t *)(frame + 0xf4) = 0x101dd9c30;  /* 0x100dc215c */
    *(uint64_t *)(frame + 0xd4) = 0x101df4888;  /* 0x100dc2160 */
    *(uint64_t *)(frame + 0xc0) = 0xf40;  /* 0x100dc2168 */
    *(uint64_t *)(frame + 0xc4) = 0x101dd9c30;  /* 0x100dc2174 */
    *(uint64_t *)(frame + 0xb4) = 0x101df4898;  /* 0x100dc2178 */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100dc217c */
    *(uint64_t *)(frame + 0xa0) = 0xf42;  /* 0x100dc2184 */
    *(uint64_t *)(frame + 0x90) = 0xf43;  /* 0x100dc218c */
    *(uint64_t *)(frame + 0x84) = 0x101df48a8;  /* 0x100dc2198 */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100dc21a4 */
    *(uint64_t *)(frame + 0x74) = 0x101df48b8;  /* 0x100dc21a8 */
    *(uint64_t *)(frame + 0x64) = 0x101df48c8;  /* 0x100dc21b4 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100dc21b8 */
    *(uint64_t *)(frame + 0x50) = 0xf47;  /* 0x100dc21c0 */
    *(uint64_t *)(frame + 0x44) = 0x101df48d8;  /* 0x100dc21cc */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100dc21d0 */
    *(uint64_t *)(frame + 0x30) = 0xf49;  /* 0x100dc21d8 */
    *(uint64_t *)(frame + 0x24) = 0x101df48e8;  /* 0x100dc21e4 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dc21e8 */
    *(uint64_t *)(frame + 0x10) = 0xf4b;  /* 0x100dc21f0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dc21f4 */
    *(uint64_t *)(frame + 0x0) = 0xf4c;  /* 0x100dc2200 */
    if (((*(uint32_t *)(0x1020818f8)) == 0x0 ) goto L_100dc2238;  /* 0x100dc2208 */
    goto L_100dc220c;  /* 0x100dc2208 */
    *(uint64_t *)(0x1020818f8) = 0x1;  /* 0x100dc2210 */
    /* ldr w8, [x19 + 0x14b4] (untracked base) */
    *(uint64_t *)(frame + 0x1c0) = (x0 == 0x0 ? 1 : 0);  /* 0x100dc2224 */
    if ((x0 == 0x0 ) goto L_100dc4dc8;  /* 0x100dc2234 */
    goto L_100dc4d40;  /* 0x100dc2234 */
    *(uint8_t *)(0x101dbe0e5) = 0x2b;  /* 0x100dc225c */
    *(uint8_t *)(0x101dbe0e5 + 0x1) = 0x66666648;  /* 0x100dc2268 */
    *(uint8_t *)(0x101dbe0e5 + 0x2) = 0xde & (0xa1 | ~ 0xce);  /* 0x100dc2290 */
    *(uint8_t *)(0x101dbe0e5 + 0x3) = 0xffffff6c;  /* 0x100dc229c */
    *(uint8_t *)(0x101dbe0e5 + 0x4) = (0xc9 & ~ 0x6e) | 0x26 ^ 0xffffffc3;  /* 0x100dc22bc */
    *(uint8_t *)(0x101dbe0e5 + 0x5) = 0x30;  /* 0x100dc22d0 */
    *(uint8_t *)(0x101dbe0e5 + 0x6) = 0x24 | (0xda & ~ 0x66);  /* 0x100dc22f0 */
    /* 0x100dc22fc: bfxil w11, w10, #0, #1 */
    *(uint8_t *)(0x101dbe0e5 + 0x7) = 0xaa;  /* 0x100dc2300 */
    *(uint8_t *)(0x101dbe0e5 + 0x8) = 0x5e;  /* 0x100dc2314 */
    *(uint8_t *)(0x101dbe0e5 + 0x9) = 0x4c;  /* 0x100dc2328 */
    *(uint8_t *)(0x101dbe0e5 + 0xa) = 0x20;  /* 0x100dc2334 */
    *(uint8_t *)(0x101dbe0e5 + 0xb) = 0x74;  /* 0x100dc2340 */
    *(uint8_t *)(0x101dbe0e5 + 0xc) = (0x2d & ~ 0x83) | 0x82 ^ 0xffffffc1;  /* 0x100dc2360 */
    *(uint8_t *)(0x101dbe0e5 + 0xd) = 0x3a;  /* 0x100dc2374 */
    *(uint8_t *)(0x101dbe0e5 + 0xe) = (0x39 & ~ 0x39) | 0x0;  /* 0x100dc2394 */
    *(uint8_t *)(0x101dbe0d4) = (0xa1 & ~ 0x88) | 0x8;  /* 0x100dc23b8 */
    *(uint8_t *)(0x101dbe0d4 + 0x1) = 0x0;  /* 0x100dc23cc */
    *(uint8_t *)(0x101dbe090) = 0x68;  /* 0x100dc23ec */
    *(uint8_t *)(0x101dbe090 + 0x1) = 0x74;  /* 0x100dc2400 */
    *(uint8_t *)(0x101dbe090 + 0x2) = 0x74;  /* 0x100dc240c */
    *(uint8_t *)(0x101dbe090 + 0x3) = (0x54 | ~ 0xdb) & 0xfb;  /* 0x100dc242c */
    *(uint8_t *)(0x101dbe090 + 0x4) = (0x20 & ~ 0x7) | 0x7 ^ 0x54;  /* 0x100dc2448 */
    *(uint8_t *)(0x101dbe090 + 0x5) = (0x89 | ~ 0x4c) & 0x7e;  /* 0x100dc2464 */
    *(uint8_t *)(0x101dbe090 + 0x6) = 0xe0;  /* 0x100dc2480 */
    *(uint8_t *)(0x101dbe090 + 0x7) = 0x2f;  /* 0x100dc2494 */
    *(uint8_t *)(0x101dbe090 + 0x8) = 0xffffff67;  /* 0x100dc24a0 */
    *(uint8_t *)(0x101dbe090 + 0x9) = 0x6f;  /* 0x100dc24b4 */
    *(uint8_t *)(0x101dbe090 + 0xa) = 0x74;  /* 0x100dc24c8 */
    *(uint8_t *)(0x101dbe090 + 0xb) = (0x50 & ~ 0xb6) | 0xa6 ^ 0x8e;  /* 0x100dc24ec */
    *(uint8_t *)(0x101dbe090 + 0xc) = 0x85;  /* 0x100dc2508 */
    *(uint8_t *)(0x101dbe090 + 0xd) = 0x62;  /* 0x100dc2518 */
    *(uint8_t *)(0x101dbe090 + 0xe) = 0x2e;  /* 0x100dc2524 */
    *(uint8_t *)(0x101dbe090 + 0xf) = 0xbc;  /* 0x100dc2548 */
    *(uint8_t *)(0x101dbe090 + 0x10) = 0x6f;  /* 0x100dc255c */
    *(uint8_t *)(0x101dbe090 + 0x11) = 0x6d;  /* 0x100dc256c */
    *(uint8_t *)(0x101dbe090 + 0x12) = 0x2f;  /* 0x100dc2578 */
    *(uint8_t *)(0x101dbe090 + 0x13) = 0x6f;  /* 0x100dc2588 */
    *(uint8_t *)(0x101dbe090 + 0x14) = 0x63;  /* 0x100dc2594 */
    *(uint8_t *)(0x101dbe090 + 0x15) = 0xa3;  /* 0x100dc25ac */
    *(uint8_t *)(0x101dbe090 + 0x16) = 0x73;  /* 0x100dc25c0 */
    *(uint8_t *)(0x101dbe090 + 0x17) = 0x6e;  /* 0x100dc25d0 */
    *(uint8_t *)(0x101dbe090 + 0x18) = 0x7d;  /* 0x100dc25ec */
    *(uint8_t *)(0x101dbe090 + 0x19) = 0x74;  /* 0x100dc25fc */
    *(uint8_t *)(0x101dbe090 + 0x1a) = (0xd7 & ~ 0xf8) | 0x28;  /* 0x100dc2618 */
    *(uint8_t *)(0x101dbe090 + 0x1b) = 0x69;  /* 0x100dc2628 */
    *(uint8_t *)(0x101dbe090 + 0x1c) = 0x6d;  /* 0x100dc2638 */
    *(uint8_t *)(0x101dbe090 + 0x1d) = (0x72 & ~ 0x15) | 0x5;  /* 0x100dc2658 */
    *(uint8_t *)(0x101dbe090 + 0x1e) = 0x75;  /* 0x100dc2668 */
    *(uint8_t *)(0x101dbe090 + 0x1f) = 0x69;  /* 0x100dc2678 */
    *(uint8_t *)(0x101dbe090 + 0x20) = 0x2f;  /* 0x100dc2688 */
    *(uint8_t *)(0x101dbe090 + 0x21) = 0x62;  /* 0x100dc269c */
    *(uint8_t *)(0x101dbe090 + 0x22) = (0xad & ~ 0xfc) | 0x50 ^ 0x3d;  /* 0x100dc26bc */
    *(uint8_t *)(0x101dbe090 + 0x23) = 0x6f;  /* 0x100dc26d4 */
    *(uint8_t *)(0x101dbe090 + 0x24) = 0x7e;  /* 0x100dc26e8 */
    *(uint8_t *)(0x101dbe090 + 0x25) = 0x2f;  /* 0x100dc26f4 */
    *(uint8_t *)(0x101dbe090 + 0x26) = (0xce & ~ 0xa3) | 0x21;  /* 0x100dc2710 */
    *(uint8_t *)(0x101dbe090 + 0x27) = 0xffffff61;  /* 0x100dc271c */
    *(uint8_t *)(0x101dbe090 + 0x28) = 0x73;  /* 0x100dc2728 */
    *(uint8_t *)(0x101dbe090 + 0x29) = 0x74;  /* 0x100dc2738 */
    *(uint8_t *)(0x101dbe090 + 0x2a) = 0x65;  /* 0x100dc2744 */
    *(uint8_t *)(0x101dbe090 + 0x2b) = 0x72;  /* 0x100dc2754 */
    *(uint8_t *)(0x101dbe090 + 0x2c) = 0x2f;  /* 0x100dc2764 */
    *(uint8_t *)(0x101dbe090 + 0x2d) = 0x64;  /* 0x100dc2770 */
    *(uint8_t *)(0x101dbe090 + 0x2e) = 0x6f;  /* 0x100dc2780 */
    *(uint8_t *)(0x101dbe090 + 0x2f) = 0x63;  /* 0x100dc2790 */
    *(uint8_t *)(0x101dbe090 + 0x30) = 0x73;  /* 0x100dc27a4 */
    *(uint8_t *)(0x101dbe090 + 0x31) = 0x2f;  /* 0x100dc27b4 */
    *(uint8_t *)(0x101dbe090 + 0x32) = 0x47;  /* 0x100dc27c8 */
    *(uint8_t *)(0x101dbe090 + 0x33) = 0x24 | (0x9b & ~ 0x25);  /* 0x100dc27e8 */
    *(uint8_t *)(0x101dbe090 + 0x34) = 0xffffff51;  /* 0x100dc27f4 */
    *(uint8_t *)(0x101dbe090 + 0x35) = 0xa6;  /* 0x100dc280c */
    *(uint8_t *)(0x101dbe090 + 0x36) = 0xb;  /* 0x100dc282c */
    *(uint8_t *)(0x101dbe090 + 0x37) = 0x7d;  /* 0x100dc2844 */
    *(uint8_t *)(0x101dbe090 + 0x38) = 0x23;  /* 0x100dc2854 */
    *(uint8_t *)(0x101dbe090 + 0x39) = (0xa3 & ~ 0x3) | 0x0 ^ 0xd1;  /* 0x100dc287c */
    *(uint8_t *)(0x101dbe090 + 0x3a) = 0x61;  /* 0x100dc2890 */
    *(uint8_t *)(0x101dbe090 + 0x3b) = 0x2f;  /* 0x100dc28a4 */
    *(uint8_t *)(0x101dbe090 + 0x3c) = 0x75;  /* 0x100dc28b4 */
    /* 0x100dc28c4: bfxil w14, w12, #0, #4 */
    *(uint8_t *)(0x101dbe090 + 0x3d) = 0xf0 & ~ 0x7c;  /* 0x100dc28cc */
    *(uint8_t *)(0x101dbe090 + 0x3e) = 0x69;  /* 0x100dc28e8 */
    *(uint8_t *)(0x101dbe090 + 0x3f) = 0x67;  /* 0x100dc28f4 */
    *(uint8_t *)(0x101dbe090 + 0x40) = 0x65;  /* 0x100dc2904 */
    *(uint8_t *)(0x101dbe090 + 0x41) = 0x99;  /* 0x100dc2924 */
    *(uint8_t *)(0x101dbdfc0) = 0x33;  /* 0x100dc2940 */
    *(uint8_t *)(0x101dbdfc0 + 0x1) = 0x74;  /* 0x100dc294c */
    *(uint8_t *)(0x101dbdfc0 + 0x2) = 0x6f;  /* 0x100dc2958 */
    *(uint8_t *)(0x101dbdfc0 + 0x3) = 0x20;  /* 0x100dc2964 */
    *(uint8_t *)(0x101dbdfc0 + 0x4) = 0x62;  /* 0x100dc2978 */
    *(uint8_t *)(0x101dbdfc0 + 0x5) = 0x72;  /* 0x100dc2988 */
    *(uint8_t *)(0x101dbdfc0 + 0x6) = 0x65;  /* 0x100dc2998 */
    *(uint8_t *)(0x101dbdfc0 + 0x7) = 0x9f & (0x72 | ~ 0x13);  /* 0x100dc29b0 */
    *(uint8_t *)(0x101dbdfc0 + 0x8) = 0x6b;  /* 0x100dc29c4 */
    *(uint8_t *)(0x101dbdfc0 + 0x9) = (0x4a & ~ 0x2) | 0x0 ^ 0x68;  /* 0x100dc29ec */
    *(uint8_t *)(0x101dbdfc0 + 0xa) = (0x6b & ~ 0x2) | 0x0;  /* 0x100dc2a0c */
    /* 0x100dc2a1c: bfxil w15, w14, #0, #2 */
    *(uint8_t *)(0x101dbdfc0 + 0xb) = 0xfc & ~ 0x6d;  /* 0x100dc2a24 */
    *(uint8_t *)(0x101dbdfc0 + 0xc) = 0xd3;  /* 0x100dc2a40 */
    *(uint8_t *)(0x101dbdfc0 + 0xd) = (0xfa & ~ 0x93) | 0x1;  /* 0x100dc2a64 */
    *(uint8_t *)(0x101dbdfc0 + 0xe) = 0x7f;  /* 0x100dc2a74 */
    *(uint8_t *)(0x101dbdfc0 + 0xf) = 0x65;  /* 0x100dc2a88 */
    *(uint8_t *)(0x101dbdfc0 + 0x10) = 0x6d;  /* 0x100dc2a98 */
    *(uint8_t *)(0x101dbdfc0 + 0x11) = 0x20;  /* 0x100dc2aa4 */
    *(uint8_t *)(0x101dbdfc0 + 0x12) = 0x7b;  /* 0x100dc2abc */
    *(uint8_t *)(0x101dbdfc0 + 0x13) = 0x61;  /* 0x100dc2acc */
    *(uint8_t *)(0x101dbdfc0 + 0x14) = 0x6c;  /* 0x100dc2ad8 */
    *(uint8_t *)(0x101dbdfc0 + 0x15) = (0x4b & ~ 0x27) | 0x24;  /* 0x100dc2af0 */
    *(uint8_t *)(0x101dbdfc0 + 0x16) = (0xf6 & ~ 0x15) | 0x1 ^ 0xce;  /* 0x100dc2b10 */
    *(uint8_t *)(0x101dbdfc0 + 0x17) = (0x4f | ~ 0xc3) & 0xf3;  /* 0x100dc2b2c */
    *(uint8_t *)(0x101dbdfc0 + 0x18) = 0x7e;  /* 0x100dc2b44 */
    *(uint8_t *)(0x101dbdfc0 + 0x19) = 0xffffff61;  /* 0x100dc2b50 */
    *(uint8_t *)(0x101dbdfc0 + 0x1a) = (0xb1 & ~ 0xd2) | 0x42;  /* 0x100dc2b6c */
    *(uint8_t *)(0x101dbdfc0 + 0x1b) = (0x4d & ~ 0x26) | 0x22;  /* 0x100dc2b88 */
    *(uint8_t *)(0x101dbdfc0 + 0x1c) = 0x2c;  /* 0x100dc2b94 */
    *(uint8_t *)(0x101dbdfc0 + 0x1d) = (0x79 & ~ 0x59) | 0x0;  /* 0x100dc2bb0 */
    *(uint8_t *)(0x101dbdfc0 + 0x1e) = 0x10 | (0x86 & ~ 0x16);  /* 0x100dc2bc8 */
    *(uint8_t *)(0x101dbdfc0 + 0x1f) = 0xffffffffffffffff;  /* 0x100dc2bdc */
    *(uint8_t *)(0x101dbdfc0 + 0x20) = 0x20;  /* 0x100dc2be8 */
    *(uint8_t *)(0x101dbdfc0 + 0x21) = 0x0;  /* 0x100dc2bf8 */
    *(uint8_t *)(0x101dbdff1) = 0xffffff28;  /* 0x100dc2c14 */
    *(uint8_t *)(0x101dbdff1 + 0x1) = (0xd5 & ~ 0xf6) | 0x22 ^ 0x6b;  /* 0x100dc2c34 */
    *(uint8_t *)(0x101dbdff1 + 0x2) = 0x6f;  /* 0x100dc2c40 */
    *(uint8_t *)(0x101dbdff1 + 0x3) = 0x7c;  /* 0x100dc2c58 */
    *(uint8_t *)(0x101dbdff1 + 0x4) = 0x64;  /* 0x100dc2c64 */
    *(uint8_t *)(0x101dbdff1 + 0x5) = 0x20;  /* 0x100dc2c70 */
    *(uint8_t *)(0x101dbdff1 + 0x6) = 0x53;  /* 0x100dc2c84 */
    *(uint8_t *)(0x101dbdff1 + 0x7) = 0xffffff54;  /* 0x100dc2c90 */
    *(uint8_t *)(0x101dbdff1 + 0x8) = 0x52;  /* 0x100dc2c9c */
    *(uint8_t *)(0x101dbdff1 + 0x9) = 0x4c;  /* 0x100dc2cac */
    *(uint8_t *)(0x101dbdff1 + 0xa) = 0x2c;  /* 0x100dc2cc0 */
    *(uint8_t *)(0x101dbdff1 + 0xb) = 0x93;  /* 0x100dc2cd8 */
    *(uint8_t *)(0x101dbdff1 + 0xc) = (0x5 & ~ 0x6a) | 0x6a;  /* 0x100dc2cec */
    *(uint8_t *)(0x101dbdff1 + 0xd) = 0x1e;  /* 0x100dc2d08 */
    *(uint8_t *)(0x101dbdff1 + 0xe) = 0x0;  /* 0x100dc2d1c */
    *(uint8_t *)(0x101dbdf80) = 0x69;  /* 0x100dc2d38 */
    *(uint8_t *)(0x101dbdf80 + 0x1) = 0x74;  /* 0x100dc2d48 */
    *(uint8_t *)(0x101dbdf80 + 0x2) = 0x65;  /* 0x100dc2d54 */
    *(uint8_t *)(0x101dbdf80 + 0x3) = 0x6d;  /* 0x100dc2d64 */
    *(uint8_t *)(0x101dbdf80 + 0x4) = 0x20;  /* 0x100dc2d74 */
    *(uint8_t *)(0x101dbdf80 + 0x5) = 0x50;  /* 0x100dc2d80 */
    *(uint8_t *)(0x101dbdf80 + 0x6) = 0x69;  /* 0x100dc2d8c */
    *(uint8_t *)(0x101dbdf80 + 0x7) = 0x67;  /* 0x100dc2da0 */
    *(uint8_t *)(0x101dbdf80 + 0x8) = 0x7b;  /* 0x100dc2db4 */
    *(uint8_t *)(0x101dbdf80 + 0x9) = 0xeeeeee65;  /* 0x100dc2dc0 */
    *(uint8_t *)(0x101dbdf80 + 0xa) = 0x76;  /* 0x100dc2dd8 */
    *(uint8_t *)(0x101dbdf80 + 0xb) = (0x51 & ~ 0x34) | 0x24 ^ 0x65;  /* 0x100dc2dfc */
    *(uint8_t *)(0x101dbdf60) = 0x10;  /* 0x100dc2e28 */
    *(uint8_t *)(0x101dbdf60 + 0x1) = 0x48;  /* 0x100dc2e34 */
    *(uint8_t *)(0x101dbdf60 + 0x2) = 0x6f;  /* 0x100dc2e48 */
    *(uint8_t *)(0x101dbdf60 + 0x3) = 0x6c;  /* 0x100dc2e58 */
    *(uint8_t *)(0x101dbdf60 + 0x4) = 0x6c;  /* 0x100dc2e6c */
    *(uint8_t *)(0x101dbdf60 + 0x5) = 0xffffff20;  /* 0x100dc2e78 */
    *(uint8_t *)(0x101dbdf60 + 0x6) = 0x43;  /* 0x100dc2e88 */
    *(uint8_t *)(0x101dbdf60 + 0x7) = 0x54;  /* 0x100dc2e98 */
    *(uint8_t *)(0x101dbdf60 + 0x8) = (0x34 | ~ 0x99) & 0xdb;  /* 0x100dc2ebc */
    *(uint8_t *)(0x101dbdf60 + 0x9) = 0x82 | (0x35 & ~ 0x86);  /* 0x100dc2edc */
    *(uint8_t *)(0x101dbdf60 + 0xa) = 0x20;  /* 0x100dc2eec */
    *(uint8_t *)(0x101dbdf60 + 0xb) = (0x45 & ~ 0x87) | 0x82 ^ 0xb6;  /* 0x100dc2f08 */
    *(uint8_t *)(0x101dbdf60 + 0xc) = 0x6f;  /* 0x100dc2f14 */
    *(uint8_t *)(0x101dbdf60 + 0xd) = 0xdf & (0xa4 | ~ 0x9e);  /* 0x100dc2f34 */
    *(uint8_t *)(0x101dbdf60 + 0xe) = 0x20;  /* 0x100dc2f44 */
    *(uint8_t *)(0x101dbdf60 + 0xf) = 0x75;  /* 0x100dc2f50 */
    *(uint8_t *)(0x101dbdf60 + 0x10) = 0x73;  /* 0x100dc2f5c */
    *(uint8_t *)(0x101dbdf60 + 0x11) = 0x65;  /* 0x100dc2f68 */
    *(uint8_t *)(0x101dbdf60 + 0x12) = 0x20;  /* 0x100dc2f78 */
    *(uint8_t *)(0x101dbdf60 + 0x13) = 0xfd;  /* 0x100dc2f90 */
    *(uint8_t *)(0x101dbe020) = 0xffffff4f;  /* 0x100dc2fac */
    *(uint8_t *)(0x101dbe020 + 0x1) = 0xffffff70;  /* 0x100dc2fb8 */
    *(uint8_t *)(0x101dbe020 + 0x2) = 0x65;  /* 0x100dc2fc4 */
    *(uint8_t *)(0x101dbe020 + 0x3) = 0x6e;  /* 0x100dc2fd4 */
    *(uint8_t *)(0x101dbe020 + 0x4) = 0xa3;  /* 0x100dc2ff4 */
    *(uint8_t *)(0x101dbe020 + 0x5) = 0x46;  /* 0x100dc3000 */
    *(uint8_t *)(0x101dbe020 + 0x6) = (0xba & ~ 0xfb) | 0x41;  /* 0x100dc3014 */
    *(uint8_t *)(0x101dbe020 + 0x7) = 0x51;  /* 0x100dc3024 */
    *(uint8_t *)(0x101dbe020 + 0x8) = (0x54 & ~ 0x79) | 0x29;  /* 0x100dc3040 */
    *(uint8_t *)(0x101dbe020 + 0x9) = 0x3e;  /* 0x100dc3050 */
    *(uint8_t *)(0x101dbe020 + 0xa) = 0x41;  /* 0x100dc305c */
    *(uint8_t *)(0x101dbe020 + 0xb) = 0x62;  /* 0x100dc3068 */
    *(uint8_t *)(0x101dbe020 + 0xc) = 0x6f;  /* 0x100dc3074 */
    *(uint8_t *)(0x101dbe020 + 0xd) = 0x75;  /* 0x100dc3080 */
    *(uint8_t *)(0x101dbe020 + 0xe) = 0x75;  /* 0x100dc3098 */
    *(uint8_t *)(0x101dbe020 + 0xf) = 0x20;  /* 0x100dc30a8 */
    *(uint8_t *)(0x101dbe020 + 0x10) = (0x91 | ~ 0x27) & 0x6f;  /* 0x100dc30c4 */
    *(uint8_t *)(0x101dbe020 + 0x11) = (0x2c & ~ 0xa) | 0x2 ^ 0x62;  /* 0x100dc30e4 */
    *(uint8_t *)(0x101dbe020 + 0x12) = 0x20;  /* 0x100dc30f0 */
    *(uint8_t *)(0x101dbe020 + 0x13) = 0x53;  /* 0x100dc3100 */
    *(uint8_t *)(0x101dbe020 + 0x14) = (0x24 & ~ 0x50) | 0x50;  /* 0x100dc311c */
    *(uint8_t *)(0x101dbe020 + 0x15) = 0xff & (0x8a | ~ 0xeb);  /* 0x100dc313c */
    *(uint8_t *)(0x101dbe020 + 0x16) = (0x62 & ~ 0x1) | 0x1;  /* 0x100dc3150 */
    *(uint8_t *)(0x101dbe020 + 0x17) = 0x6b;  /* 0x100dc315c */
    *(uint8_t *)(0x101dbe020 + 0x18) = 0x20;  /* 0x100dc3170 */
    *(uint8_t *)(0x101dbe020 + 0x19) = 0x53;  /* 0x100dc3180 */
    *(uint8_t *)(0x101dbe020 + 0x1a) = 0x79;  /* 0x100dc318c */
    *(uint8_t *)(0x101dbe020 + 0x1b) = 0x73;  /* 0x100dc3198 */
    *(uint8_t *)(0x101dbe020 + 0x1c) = (0x63 & ~ 0x17) | 0x14;  /* 0x100dc31b4 */
    *(uint8_t *)(0x101dbe020 + 0x1d) = 0x65;  /* 0x100dc31c4 */
    *(uint8_t *)(0x101dbe020 + 0x1e) = 0x6d;  /* 0x100dc31d4 */
    *(uint8_t *)(0x101dbe020 + 0x1f) = 0x0;  /* 0x100dc31e0 */
    *(uint8_t *)(0x101dbe103) = 0xa5;  /* 0x100dc320c */
    *(uint8_t *)(0x101dbe103 + 0x1) = 0x6e;  /* 0x100dc321c */
    *(uint8_t *)(0x101dbe103 + 0x2) = 0x61;  /* 0x100dc3228 */
    *(uint8_t *)(0x101dbe103 + 0x3) = 0xeeeeee62;  /* 0x100dc3234 */
    *(uint8_t *)(0x101dbe103 + 0x4) = 0x6c;  /* 0x100dc3240 */
    *(uint8_t *)(0x101dbe103 + 0x5) = 0x75;  /* 0x100dc3258 */
    *(uint8_t *)(0x101dbe103 + 0x6) = 0xb9;  /* 0x100dc3274 */
    *(uint8_t *)(0x101dbe103 + 0x7) = 0x69;  /* 0x100dc328c */
    *(uint8_t *)(0x101dbe103 + 0x8) = 0x73;  /* 0x100dc329c */
    *(uint8_t *)(0x101dbe103 + 0x9) = 0x7b;  /* 0x100dc32b8 */
    *(uint8_t *)(0x101dbe103 + 0xa) = 0x55555565;  /* 0x100dc32c4 */
    *(uint8_t *)(0x101dbe103 + 0xb) = 0x72;  /* 0x100dc32d4 */
    *(uint8_t *)(0x101dbe103 + 0xc) = 0x74;  /* 0x100dc32e0 */
    *(uint8_t *)(0x101dbe103 + 0xd) = (0x8e & ~ 0x37) | 0x31 ^ 0xca;  /* 0x100dc32fc */
    *(uint8_t *)(0x101dbe103 + 0xe) = (0xcb & ~ 0xcb) | 0x0;  /* 0x100dc3310 */
    *(uint8_t *)(0x101dbdee0) = (0x54 & ~ 0x7) | 0x3;  /* 0x100dc3334 */
    *(uint8_t *)(0x101dbdee0 + 0x1) = 0x65;  /* 0x100dc3344 */
    *(uint8_t *)(0x101dbdee0 + 0x2) = (0x5e | ~ 0xd5) & 0xf5;  /* 0x100dc3360 */
    *(uint8_t *)(0x101dbdee0 + 0x3) = 0x56 | (0xa9 & ~ 0x76);  /* 0x100dc3384 */
    *(uint8_t *)(0x101dbdee0 + 0x4) = 0x0 | (0x97 & ~ 0x1);  /* 0x100dc33a0 */
    *(uint8_t *)(0x101dbdee0 + 0x5) = (0x9b | ~ 0xb) & 0x6f;  /* 0x100dc33bc */
    *(uint8_t *)(0x101dbdee0 + 0x6) = 0x2e;  /* 0x100dc33cc */
    *(uint8_t *)(0x101dbdee0 + 0x7) = 0x43;  /* 0x100dc33dc */
    *(uint8_t *)(0x101dbdee0 + 0x8) = 0x6f;  /* 0x100dc33e8 */
    *(uint8_t *)(0x101dbdee0 + 0x9) = 0x6e;  /* 0x100dc33f8 */
    /* 0x100dc3408: bfxil w10, w9, #0, #7 */
    *(uint8_t *)(0x101dbdee0 + 0xa) = 0x80;  /* 0x100dc3410 */
    *(uint8_t *)(0x101dbdee0 + 0xb) = 0xffffff69;  /* 0x100dc341c */
    *(uint8_t *)(0x101dbdee0 + 0xc) = 0x67;  /* 0x100dc3428 */
    *(uint8_t *)(0x101dbdee0 + 0xd) = 0xbf & (0xd0 | ~ 0x94);  /* 0x100dc3448 */
    *(uint8_t *)(0x101dbdee0 + 0xe) = 0x77;  /* 0x100dc3460 */
    *(uint8_t *)(0x101dbdee0 + 0xf) = 0x62;  /* 0x100dc3470 */
    *(uint8_t *)(0x101dbdee0 + 0x10) = (0x12 & ~ 0x67) | 0x65;  /* 0x100dc348c */
    *(uint8_t *)(0x101dbdee0 + 0x11) = 0x7f;  /* 0x100dc34a0 */
    *(uint8_t *)(0x101dbdee0 + 0x12) = (0xa8 & ~ 0xea) | 0x42 ^ 0xa;  /* 0x100dc34c0 */
    *(uint8_t *)(0x101dbdee0 + 0x13) = (0x49 & ~ 0x20) | 0x20;  /* 0x100dc34d8 */
    *(uint8_t *)(0x101dbdee0 + 0x14) = 0x0 | (0xd9 & ~ 0x41);  /* 0x100dc34f8 */
    *(uint8_t *)(0x101dbdee0 + 0x15) = 0x68;  /* 0x100dc3508 */
    *(uint8_t *)(0x101dbdee0 + 0x16) = (0x25 & ~ 0xbd) | 0x98 ^ 0xf4;  /* 0x100dc3528 */
    *(uint8_t *)(0x101dbdee0 + 0x17) = 0x6d;  /* 0x100dc353c */
    *(uint8_t *)(0x101dbdee0 + 0x18) = 0x80 | (0x5e & ~ 0xc6);  /* 0x100dc3554 */
    *(uint8_t *)(0x101dbdee0 + 0x19) = 0x69;  /* 0x100dc3568 */
    *(uint8_t *)(0x101dbdee0 + 0x1a) = 0x74;  /* 0x100dc3578 */
    *(uint8_t *)(0x101dbdee0 + 0x1b) = (0x2d | ~ 0x9b) & 0xdb;  /* 0x100dc3594 */
    *(uint8_t *)(0x101dbdee0 + 0x1c) = 0x64;  /* 0x100dc35a4 */
    *(uint8_t *)(0x101dbdee0 + 0x1d) = 0x84 | (0x78 & ~ 0xc4);  /* 0x100dc35c0 */
    *(uint8_t *)(0x101dbdee0 + 0x1e) = 0x6f;  /* 0x100dc35cc */
    *(uint8_t *)(0x101dbdee0 + 0x1f) = 0x6f;  /* 0x100dc35e0 */
    *(uint8_t *)(0x101dbdee0 + 0x20) = 0x66;  /* 0x100dc35f0 */
    *(uint8_t *)(0x101dbdee0 + 0x21) = 0xdb & (0x25 | ~ 0x49);  /* 0x100dc3608 */
    *(uint8_t *)(0x101dbdee0 + 0x22) = 0x69;  /* 0x100dc3618 */
    *(uint8_t *)(0x101dbdee0 + 0x23) = (0x59 & ~ 0x3a) | 0x22;  /* 0x100dc3630 */
    *(uint8_t *)(0x101dbdee0 + 0x24) = 0x88888874;  /* 0x100dc363c */
    *(uint8_t *)(0x101dbdee0 + 0x25) = 0xffffffffffffffff;  /* 0x100dc3650 */
    *(uint8_t *)(0x101dbdee0 + 0x26) = 0x3d;  /* 0x100dc3660 */
    *(uint8_t *)(0x101dbdee0 + 0x27) = 0x66;  /* 0x100dc3670 */
    *(uint8_t *)(0x101dbdee0 + 0x28) = 0x61;  /* 0x100dc367c */
    *(uint8_t *)(0x101dbdee0 + 0x29) = 0xf7 & (0x1b | ~ 0x77);  /* 0x100dc369c */
    *(uint8_t *)(0x101dbdee0 + 0x2a) = 0x73;  /* 0x100dc36ac */
    *(uint8_t *)(0x101dbdee0 + 0x2b) = (0xa9 & ~ 0xcc) | 0x44;  /* 0x100dc36d4 */
    *(uint8_t *)(0x101dbdee0 + 0x2c) = 0x20;  /* 0x100dc36e0 */
    *(uint8_t *)(0x101dbdee0 + 0x2d) = (0x96 & ~ 0x3b) | 0x29 ^ 0xd9;  /* 0x100dc36f8 */
    *(uint8_t *)(0x101dbdee0 + 0x2e) = 0x10;  /* 0x100dc3708 */
    *(uint8_t *)(0x101dbdee0 + 0x2f) = 0xffffff20;  /* 0x100dc3714 */
    *(uint8_t *)(0x101dbdee0 + 0x30) = 0x7c;  /* 0x100dc3728 */
    *(uint8_t *)(0x101dbdee0 + 0x31) = 0x84 | (0x73 & ~ 0xe5);  /* 0x100dc3744 */
    *(uint8_t *)(0x101dbdee0 + 0x32) = 0x77;  /* 0x100dc3758 */
    *(uint8_t *)(0x101dbdee0 + 0x33) = 0x61;  /* 0x100dc3768 */
    *(uint8_t *)(0x101dbdee0 + 0x34) = 0x62;  /* 0x100dc3774 */
    *(uint8_t *)(0x101dbdee0 + 0x35) = 0x7f;  /* 0x100dc3788 */
    *(uint8_t *)(0x101dbdee0 + 0x36) = 0x65;  /* 0x100dc3798 */
    *(uint8_t *)(0x101dbdee0 + 0x37) = 0x31;  /* 0x100dc37ac */
    *(uint8_t *)(0x101dbdee0 + 0x38) = 0xcb & (0xb5 | ~ 0xc1);  /* 0x100dc37cc */
    *(uint8_t *)(0x101dbdee0 + 0x39) = 0x6d;  /* 0x100dc37e0 */
    *(uint8_t *)(0x101dbdee0 + 0x3a) = (0xa2 & ~ 0xa1) | 0x1 ^ 0x6a;  /* 0x100dc3808 */
    *(uint8_t *)(0x101dbdee0 + 0x3b) = (0x5f & ~ 0x2c) | 0x20;  /* 0x100dc3824 */
    *(uint8_t *)(0x101dbdee0 + 0x3c) = 0x3e;  /* 0x100dc3838 */
    *(uint8_t *)(0x101dbdee0 + 0x3d) = 0x77;  /* 0x100dc3848 */
    *(uint8_t *)(0x101dbdee0 + 0x3e) = 0x71;  /* 0x100dc385c */
    *(uint8_t *)(0x101dbdee0 + 0x3f) = 0x72;  /* 0x100dc3868 */
    *(uint8_t *)(0x101dbdee0 + 0x40) = 0x93;  /* 0x100dc3880 */
    *(uint8_t *)(0x101dbdee0 + 0x41) = 0x6f;  /* 0x100dc3894 */
    *(uint8_t *)(0x101dbdee0 + 0x42) = 0x7f;  /* 0x100dc38a8 */
    *(uint8_t *)(0x101dbdee0 + 0x43) = 0x67;  /* 0x100dc38b8 */
    *(uint8_t *)(0x101dbdee0 + 0x44) = 0x20;  /* 0x100dc38c8 */
    *(uint8_t *)(0x101dbdee0 + 0x45) = 0xaa;  /* 0x100dc38e4 */
    *(uint8_t *)(0x101dbdee0 + 0x46) = 0x6e;  /* 0x100dc38f4 */
    *(uint8_t *)(0x101dbdee0 + 0x47) = 0x38;  /* 0x100dc3908 */
    *(uint8_t *)(0x101dbdee0 + 0x48) = 0x6f;  /* 0x100dc3920 */
    *(uint8_t *)(0x101dbdee0 + 0x49) = 0x90 | (0xc & ~ 0x9c);  /* 0x100dc393c */
    *(uint8_t *)(0x101dbdee0 + 0x4a) = 0x1111116e;  /* 0x100dc3948 */
    *(uint8_t *)(0x101dbdee0 + 0x4b) = (0x7e & ~ 0x53) | 0x1;  /* 0x100dc3960 */
    *(uint8_t *)(0x101dbdee0 + 0x4c) = 0x7a;  /* 0x100dc3980 */
    *(uint8_t *)(0x101dbdee0 + 0x4d) = (0x98 & ~ 0xea) | 0x62;  /* 0x100dc3998 */
    *(uint8_t *)(0x101dbdee0 + 0x4e) = (0x18 & ~ 0x77) | 0x67;  /* 0x100dc39a4 */
    *(uint8_t *)(0x101dbdee0 + 0x4f) = 0x77777767;  /* 0x100dc39b0 */
    *(uint8_t *)(0x101dbdee0 + 0x50) = 0x72;  /* 0x100dc39c0 */
    *(uint8_t *)(0x101dbdee0 + 0x51) = 0x61;  /* 0x100dc39cc */
    *(uint8_t *)(0x101dbdee0 + 0x52) = 0x6d;  /* 0x100dc39d8 */
    *(uint8_t *)(0x101dbdee0 + 0x53) = 0x7d;  /* 0x100dc39f0 */
    *(uint8_t *)(0x101dbdee0 + 0x54) = 0x65;  /* 0x100dc39fc */
    *(uint8_t *)(0x101dbdee0 + 0x55) = (0xc4 | ~ 0x49) & 0x7b;  /* 0x100dc3a18 */
    *(uint8_t *)(0x101dbdee0 + 0x56) = (0x46 & ~ 0x35) | 0x31;  /* 0x100dc3a30 */
    *(uint8_t *)(0x101dbdee0 + 0x57) = (0x78 & ~ 0x8e) | 0x86 ^ 0xd6;  /* 0x100dc3a48 */
    *(uint8_t *)(0x101dbdee0 + 0x58) = 0x6b;  /* 0x100dc3a6c */
    *(uint8_t *)(0x101dbdee0 + 0x59) = (0x5a & ~ 0x2f) | 0x25;  /* 0x100dc3a88 */
    *(uint8_t *)(0x101dbdee0 + 0x5a) = (0x97 | ~ 0x1) & 0x69;  /* 0x100dc3a94 */
    *(uint8_t *)(0x101dbdee0 + 0x5b) = 0x6c;  /* 0x100dc3aa4 */
    *(uint8_t *)(0x101dbdee0 + 0x5c) = 0x64;  /* 0x100dc3ac0 */
    *(uint8_t *)(0x101dbdee0 + 0x5d) = (0x5 | ~ 0x89) & 0xfb;  /* 0x100dc3ad0 */
    *(uint8_t *)(0x101dbdee0 + 0x5e) = 0x2e;  /* 0x100dc3ae0 */
    *(uint8_t *)(0x101dbdee0 + 0x5f) = 0xfa | (0x5 & ~ 0xfa);  /* 0x100dc3b08 */
    *(uint8_t *)(0x101dbde20) = (0x93 & ~ 0xd6) | 0x44;  /* 0x100dc3b24 */
    *(uint8_t *)(0x101dbde20 + 0x1) = 0x7d;  /* 0x100dc3b38 */
    *(uint8_t *)(0x101dbde20 + 0x2) = 0x70;  /* 0x100dc3b48 */
    *(uint8_t *)(0x101dbde20 + 0x3) = 0x88 | (0x17 & ~ 0x9c);  /* 0x100dc3b68 */
    *(uint8_t *)(0x101dbde20 + 0x4) = 0x79;  /* 0x100dc3b78 */
    *(uint8_t *)(0x101dbde20 + 0x5) = 0x20;  /* 0x100dc3b84 */
    *(uint8_t *)(0x101dbde20 + 0x6) = 0x1 | (0xbe & ~ 0x2d);  /* 0x100dc3ba4 */
    *(uint8_t *)(0x101dbde20 + 0x7) = 0x61;  /* 0x100dc3bb0 */
    *(uint8_t *)(0x101dbde20 + 0x8) = 0x8d | (0x30 & ~ 0xad);  /* 0x100dc3bc8 */
    *(uint8_t *)(0x101dbde20 + 0x9) = 0x65;  /* 0x100dc3bd8 */
    *(uint8_t *)(0x101dbde20 + 0xa) = 0x6c;  /* 0x100dc3be8 */
    *(uint8_t *)(0x101dbde20 + 0xb) = 0x20;  /* 0x100dc3bf8 */
    *(uint8_t *)(0x101dbde20 + 0xc) = 0xffffff65;  /* 0x100dc3c04 */
    *(uint8_t *)(0x101dbde20 + 0xd) = 0x6f;  /* 0x100dc3c24 */
    *(uint8_t *)(0x101dbde20 + 0xe) = 0x55555567;  /* 0x100dc3c30 */
    *(uint8_t *)(0x101dbde20 + 0xf) = (0xa8 & ~ 0x86) | 0x6;  /* 0x100dc3c44 */
    *(uint8_t *)(0x101dbde20 + 0x10) = (0xae & ~ 0x16) | 0x10 ^ 0x98;  /* 0x100dc3c5c */
    *(uint8_t *)(0x101dbde20 + 0x11) = 0x42;  /* 0x100dc3c6c */
    *(uint8_t *)(0x101dbde20 + 0x12) = 0x75;  /* 0x100dc3c78 */
    *(uint8_t *)(0x101dbde20 + 0x13) = 0x74;  /* 0x100dc3c84 */
    *(uint8_t *)(0x101dbde20 + 0x14) = 0xffffff74;  /* 0x100dc3c9c */
    *(uint8_t *)(0x101dbde20 + 0x15) = 0xb4 & (0xdb | ~ 0xb4);  /* 0x100dc3cac */
    *(uint8_t *)(0x101dbde20 + 0x16) = 0x6e;  /* 0x100dc3cbc */
    *(uint8_t *)(0x101dbde20 + 0x17) = 0x2d;  /* 0x100dc3cd0 */
    *(uint8_t *)(0x101dbde20 + 0x18) = 0x66;  /* 0x100dc3cf0 */
    *(uint8_t *)(0x101dbde20 + 0x19) = 0x22;  /* 0x100dc3cfc */
    *(uint8_t *)(0x101dbde20 + 0x1a) = 0x29;  /* 0x100dc3d0c */
    *(uint8_t *)(0x101dbde20 + 0x1b) = (0x3d & ~ 0x1d) | 0x0;  /* 0x100dc3d2c */
    *(uint8_t *)(0x101dbde20 + 0x1c) = (0x4a & ~ 0x77) | 0x35;  /* 0x100dc3d44 */
    *(uint8_t *)(0x101dbde20 + 0x1d) = 0x3d;  /* 0x100dc3d54 */
    *(uint8_t *)(0x101dbde20 + 0x1e) = 0x20;  /* 0x100dc3d60 */
    *(uint8_t *)(0x101dbde20 + 0x1f) = 0x73;  /* 0x100dc3d78 */
    *(uint8_t *)(0x101dbde20 + 0x20) = (0x38 & ~ 0x59) | 0x41;  /* 0x100dc3d84 */
    *(uint8_t *)(0x101dbde20 + 0x21) = 0x6d;  /* 0x100dc3d94 */
    *(uint8_t *)(0x101dbde20 + 0x22) = 0x75;  /* 0x100dc3db0 */
    *(uint8_t *)(0x101dbde20 + 0x23) = (0x4c & ~ 0x6c) | 0x20;  /* 0x100dc3dcc */
    *(uint8_t *)(0x101dbde20 + 0x24) = 0x49;  /* 0x100dc3ddc */
    *(uint8_t *)(0x101dbde20 + 0x25) = (0xe6 | ~ 0x5d) & 0x5d;  /* 0x100dc3df8 */
    *(uint8_t *)(0x101dbde20 + 0x26) = 0x20;  /* 0x100dc3e08 */
    /* 0x100dc3e14: bfxil w11, w10, #0, #4 */
    *(uint8_t *)(0x101dbde20 + 0x27) = 0x91;  /* 0x100dc3e18 */
    *(uint8_t *)(0x101dbde20 + 0x28) = 0x73;  /* 0x100dc3e24 */
    *(uint8_t *)(0x101dbde20 + 0x29) = (0x7b & ~ 0x57) | 0x4 ^ 0xc;  /* 0x100dc3e44 */
    *(uint8_t *)(0x101dbde20 + 0x2a) = 0x2 | (0xad & ~ 0x22);  /* 0x100dc3e64 */
    *(uint8_t *)(0x101dbde20 + 0x2b) = (0x98 & ~ 0xf9) | 0x61;  /* 0x100dc3e84 */
    *(uint8_t *)(0x101dbde20 + 0x2c) = (0x27 | ~ 0xaa) & 0xfa;  /* 0x100dc3ea0 */
    *(uint8_t *)(0x101dbde20 + 0x2d) = (0xa4 & ~ 0x5f) | 0x5b ^ 0x9e;  /* 0x100dc3eb8 */
    *(uint8_t *)(0x101dbde20 + 0x2e) = (0x95 & ~ 0x9a) | 0xa ^ 0x61;  /* 0x100dc3ed8 */
    *(uint8_t *)(0x101dbde20 + 0x2f) = (0xd5 & ~ 0xa1) | 0x20;  /* 0x100dc3ef4 */
    *(uint8_t *)(0x101dbde20 + 0x30) = 0x20;  /* 0x100dc3f00 */
    *(uint8_t *)(0x101dbde20 + 0x31) = 0x77;  /* 0x100dc3f14 */
    *(uint8_t *)(0x101dbde20 + 0x32) = 0x69;  /* 0x100dc3f20 */
    *(uint8_t *)(0x101dbde20 + 0x33) = 0x64;  /* 0x100dc3f2c */
    *(uint8_t *)(0x101dbde20 + 0x34) = (0xec & ~ 0x8b) | 0x3;  /* 0x100dc3f48 */
    *(uint8_t *)(0x101dbde20 + 0x35) = 0x65;  /* 0x100dc3f58 */
    *(uint8_t *)(0x101dbde20 + 0x36) = 0x74;  /* 0x100dc3f68 */
    *(uint8_t *)(0x101dbde20 + 0x37) = 0x2f;  /* 0x100dc3f74 */
    *(uint8_t *)(0x101dbde20 + 0x38) = 0x6666666e;  /* 0x100dc3f80 */
    *(uint8_t *)(0x101dbde20 + 0x39) = 0x6f;  /* 0x100dc3f90 */
    *(uint8_t *)(0x101dbde20 + 0x3a) = 0x64;  /* 0x100dc3fa0 */
    *(uint8_t *)(0x101dbde20 + 0x3b) = 0x66666665;  /* 0x100dc3fac */
    *(uint8_t *)(0x101dbde20 + 0x3c) = 0xffffff2e;  /* 0x100dc3fb8 */
    *(uint8_t *)(0x101dbde20 + 0x3d) = (0xd7 | ~ 0x8) & 0x28;  /* 0x100dc3fd0 */
    *(uint8_t *)(0x101dbde20 + 0x3e) = (0xe4 & ~ 0xbe) | 0x1a ^ 0xf;  /* 0x100dc3fec */
    *(uint8_t *)(0x101dbde20 + 0x3f) = 0x73;  /* 0x100dc3ffc */
    *(uint8_t *)(0x101dbde20 + 0x40) = 0x7f;  /* 0x100dc4014 */
    *(uint8_t *)(0x101dbde20 + 0x41) = 0x20;  /* 0x100dc4024 */
    *(uint8_t *)(0x101dbde20 + 0x42) = 0x42;  /* 0x100dc4030 */
    *(uint8_t *)(0x101dbde20 + 0x43) = 0x75;  /* 0x100dc4040 */
    *(uint8_t *)(0x101dbde20 + 0x44) = 0x74;  /* 0x100dc4050 */
    *(uint8_t *)(0x101dbde20 + 0x45) = 0x74;  /* 0x100dc405c */
    *(uint8_t *)(0x101dbde20 + 0x46) = (0x5e & ~ 0x31) | 0x21;  /* 0x100dc4078 */
    /* 0x100dc4084: bfxil w10, w11, #0, #6 */
    *(uint8_t *)(0x101dbde20 + 0x47) = 0x51;  /* 0x100dc4088 */
    *(uint8_t *)(0x101dbde20 + 0x48) = 0x28;  /* 0x100dc4098 */
    *(uint8_t *)(0x101dbde20 + 0x49) = 0xdd;  /* 0x100dc40a4 */
    *(uint8_t *)(0x101dbde20 + 0x4a) = 0x23;  /* 0x100dc40bc */
    *(uint8_t *)(0x101dbde20 + 0x4b) = 0x23;  /* 0x100dc40cc */
    *(uint8_t *)(0x101dbde20 + 0x4c) = 0x78;  /* 0x100dc40dc */
    *(uint8_t *)(0x101dbde20 + 0x4d) = 0x8f;  /* 0x100dc40f4 */
    *(uint8_t *)(0x101dbde20 + 0x4e) = 0x7a;  /* 0x100dc4108 */
    *(uint8_t *)(0x101dbde20 + 0x4f) = (0x8b & ~ 0xfe) | 0x74 ^ 0x5c;  /* 0x100dc412c */
    *(uint8_t *)(0x101dbde20 + 0x50) = 0x20;  /* 0x100dc4144 */
    *(uint8_t *)(0x101dbde20 + 0x51) = 0x69;  /* 0x100dc4150 */
    *(uint8_t *)(0x101dbde20 + 0x52) = 0x6e;  /* 0x100dc4160 */
    *(uint8_t *)(0x101dbde20 + 0x53) = (0xf2 & ~ 0x41) | 0x1 ^ 0xc0;  /* 0x100dc4174 */
    /* 0x100dc4184: bfxil w15, w11, #0, #2 */
    *(uint8_t *)(0x101dbde20 + 0x54) = (0xfc & ~ 0x3f) ^ 0xb7;  /* 0x100dc418c */
    *(uint8_t *)(0x101dbde20 + 0x55) = 0x6f;  /* 0x100dc41a0 */
    *(uint8_t *)(0x101dbde20 + 0x56) = 0x60;  /* 0x100dc41b8 */
    *(uint8_t *)(0x101dbde20 + 0x57) = 0x6c;  /* 0x100dc41cc */
    *(uint8_t *)(0x101dbde20 + 0x58) = 0x33;  /* 0x100dc41e8 */
    *(uint8_t *)(0x101dbde20 + 0x59) = 0x0;  /* 0x100dc41f8 */
    *(uint8_t *)(0x101dbdd60) = 0x43;  /* 0x100dc4210 */
    *(uint8_t *)(0x101dbdd60 + 0x1) = 0x6f;  /* 0x100dc4220 */
    *(uint8_t *)(0x101dbdd60 + 0x2) = 0x64;  /* 0x100dc4230 */
    *(uint8_t *)(0x101dbdd60 + 0x3) = 0x65;  /* 0x100dc4248 */
    *(uint8_t *)(0x101dbdd60 + 0x4) = (0xd2 | ~ 0xd) & 0x2d;  /* 0x100dc4264 */
    *(uint8_t *)(0x101dbdd60 + 0x5) = 0xffffff73;  /* 0x100dc4270 */
    *(uint8_t *)(0x101dbdd60 + 0x6) = 0x50;  /* 0x100dc4294 */
    *(uint8_t *)(0x101dbdd60 + 0x7) = 0x6f;  /* 0x100dc42a8 */
    *(uint8_t *)(0x101dbdd60 + 0x8) = (0x3d & ~ 0x48) | 0x40;  /* 0x100dc42b4 */
    *(uint8_t *)(0x101dbdd60 + 0x9) = 0x6c;  /* 0x100dc42c0 */
    *(uint8_t *)(0x101dbdd60 + 0xa) = (0x2d & ~ 0xab) | 0x82 ^ 0xe2;  /* 0x100dc42dc */
    *(uint8_t *)(0x101dbdd60 + 0xb) = 0x73;  /* 0x100dc42f0 */
    *(uint8_t *)(0x101dbdd60 + 0xc) = 0x75;  /* 0x100dc4308 */
    *(uint8_t *)(0x101dbdd60 + 0xd) = (0x82 & ~ 0xf1) | 0x71;  /* 0x100dc4318 */
    *(uint8_t *)(0x101dbdd60 + 0xe) = 0x65;  /* 0x100dc4328 */
    *(uint8_t *)(0x101dbdd60 + 0xf) = 0x32;  /* 0x100dc4340 */
    *(uint8_t *)(0x101dbdd60 + 0x10) = 0x50;  /* 0x100dc4350 */
    *(uint8_t *)(0x101dbdd60 + 0x11) = 0x75;  /* 0x100dc435c */
    *(uint8_t *)(0x101dbdd60 + 0x12) = 0x55555573;  /* 0x100dc4374 */
    *(uint8_t *)(0x101dbdd60 + 0x13) = 0xdf & (0x37 | ~ 0x5f);  /* 0x100dc4394 */
    *(uint8_t *)(0x101dbdd60 + 0x14) = (0x4f & ~ 0x6) | 0x0;  /* 0x100dc43a4 */
    *(uint8_t *)(0x101dbdd60 + 0x15) = 0x44;  /* 0x100dc43b0 */
    *(uint8_t *)(0x101dbdd60 + 0x16) = 0x3a;  /* 0x100dc43d0 */
    *(uint8_t *)(0x101dbdd60 + 0x17) = (0x39 & ~ 0x10) | 0x0;  /* 0x100dc43ec */
    *(uint8_t *)(0x101dbdd60 + 0x18) = (0x8c | ~ 0x5c) & 0x7f;  /* 0x100dc43fc */
    *(uint8_t *)(0x101dbdd60 + 0x19) = 0x5b;  /* 0x100dc4410 */
    *(uint8_t *)(0x101dbdd60 + 0x1a) = 0x6f;  /* 0x100dc441c */
    *(uint8_t *)(0x101dbdd60 + 0x1b) = 0xffffff70;  /* 0x100dc4428 */
    *(uint8_t *)(0x101dbdd60 + 0x1c) = 0xffffff49;  /* 0x100dc4434 */
    *(uint8_t *)(0x101dbdd60 + 0x1d) = 0xbf & (0x59 | ~ 0x1d);  /* 0x100dc4454 */
    *(uint8_t *)(0x101dbdd60 + 0x1e) = (0x36 & ~ 0x1e) | 0x8;  /* 0x100dc4470 */
    *(uint8_t *)(0x101dbdd60 + 0x1f) = 0x29;  /* 0x100dc4480 */
    *(uint8_t *)(0x101dbdd60 + 0x20) = 0x20;  /* 0x100dc4490 */
    *(uint8_t *)(0x101dbdd60 + 0x21) = 0x65;  /* 0x100dc44ac */
    *(uint8_t *)(0x101dbdd60 + 0x22) = 0xed;  /* 0x100dc44cc */
    *(uint8_t *)(0x101dbdd60 + 0x23) = 0xffffff20;  /* 0x100dc44d8 */
    *(uint8_t *)(0x101dbdd60 + 0x24) = 0x6c;  /* 0x100dc44e8 */
    *(uint8_t *)(0x101dbdd60 + 0x25) = 0xdddddd80;  /* 0x100dc4504 */
    *(uint8_t *)(0x101dbdd60 + 0x26) = (0x14 & ~ 0x70) | 0x60 ^ 0xb;  /* 0x100dc4524 */
    *(uint8_t *)(0x101dbdd60 + 0x27) = 0xffffff70;  /* 0x100dc4530 */
    *(uint8_t *)(0x101dbdd60 + 0x28) = 0x73;  /* 0x100dc4540 */
    *(uint8_t *)(0x101dbdd60 + 0x29) = 0xffffffffffffffef;  /* 0x100dc4554 */
    *(uint8_t *)(0x101dbdd60 + 0x2a) = 0x20;  /* 0x100dc456c */
    *(uint8_t *)(0x101dbdd60 + 0x2b) = 0x7f;  /* 0x100dc4580 */
    *(uint8_t *)(0x101dbdd60 + 0x2c) = (0x13 & ~ 0xd7) | 0xc4 ^ 0xb6;  /* 0x100dc4594 */
    *(uint8_t *)(0x101dbdd60 + 0x2d) = 0x20;  /* 0x100dc45a4 */
    *(uint8_t *)(0x101dbdd60 + 0x2e) = 0xfffffffffffffff9;  /* 0x100dc45b8 */
    *(uint8_t *)(0x101dbdd60 + 0x2f) = 0x70;  /* 0x100dc45d0 */
    *(uint8_t *)(0x101dbdd60 + 0x30) = 0x70;  /* 0x100dc45e0 */
    *(uint8_t *)(0x101dbdd60 + 0x31) = (0x1b & ~ 0xc3) | 0xc0 ^ 0xbd;  /* 0x100dc45f8 */
    *(uint8_t *)(0x101dbdd60 + 0x32) = 0xffffff6e;  /* 0x100dc4604 */
    *(uint8_t *)(0x101dbdd60 + 0x33) = (0x4f & ~ 0x2b) | 0x20;  /* 0x100dc4618 */
    *(uint8_t *)(0x101dbdd60 + 0x34) = 0xffffffffffffffaa;  /* 0x100dc462c */
    *(uint8_t *)(0x101dbdd60 + 0x35) = 0x22;  /* 0x100dc463c */
    *(uint8_t *)(0x101dbdd60 + 0x36) = 0x23;  /* 0x100dc464c */
    *(uint8_t *)(0x101dbdd60 + 0x37) = 0x8c | (0x52 & ~ 0x8e);  /* 0x100dc4664 */
    *(uint8_t *)(0x101dbdd60 + 0x38) = 0xfffffffffffffff9;  /* 0x100dc4678 */
    *(uint8_t *)(0x101dbdd60 + 0x39) = 0x7a;  /* 0x100dc468c */
    *(uint8_t *)(0x101dbdd60 + 0x3a) = 0x22;  /* 0x100dc469c */
    *(uint8_t *)(0x101dbdd60 + 0x3b) = (0x31 & ~ 0x11) | 0x0;  /* 0x100dc46b4 */
    *(uint8_t *)(0x101dbdd60 + 0x3c) = 0x74;  /* 0x100dc46c0 */
    *(uint8_t *)(0x101dbdd60 + 0x3d) = (0x23 & ~ 0x4c) | 0x4c;  /* 0x100dc46dc */
    *(uint8_t *)(0x101dbdd60 + 0x3e) = 0x20;  /* 0x100dc46ec */
    *(uint8_t *)(0x101dbdd60 + 0x3f) = 0x73;  /* 0x100dc46fc */
    *(uint8_t *)(0x101dbdd60 + 0x40) = (0x40 & ~ 0x21) | 0x21;  /* 0x100dc4714 */
    *(uint8_t *)(0x101dbdd60 + 0x41) = 0x6d;  /* 0x100dc4720 */
    *(uint8_t *)(0x101dbdd60 + 0x42) = 0x3;  /* 0x100dc473c */
    *(uint8_t *)(0x101dbdd60 + 0x43) = 0x2d;  /* 0x100dc4744 */
    *(uint8_t *)(0x101dbdd60 + 0x44) = 0x6c;  /* 0x100dc4754 */
    *(uint8_t *)(0x101dbdd60 + 0x45) = 0x6d;  /* 0x100dc4768 */
    *(uint8_t *)(0x101dbdd60 + 0x46) = 0x62;  /* 0x100dc4778 */
    *(uint8_t *)(0x101dbdd60 + 0x47) = 0x65;  /* 0x100dc4788 */
    *(uint8_t *)(0x101dbdd60 + 0x48) = 0x6c;  /* 0x100dc4798 */
    *(uint8_t *)(0x101dbdd60 + 0x49) = (0x1d & ~ 0x3d) | 0x20;  /* 0x100dc47b0 */
    *(uint8_t *)(0x101dbdd60 + 0x4a) = 0x6f;  /* 0x100dc47c8 */
    *(uint8_t *)(0x101dbdd60 + 0x4b) = 0x64;  /* 0x100dc47d8 */
    *(uint8_t *)(0x101dbdd60 + 0x4c) = 0x65;  /* 0x100dc47ec */
    *(uint8_t *)(0x101dbdd60 + 0x4d) = 0x6e;  /* 0x100dc47fc */
    /* 0x100dc4814: bfxil w17, w1, #0, #2 */
    *(uint8_t *)(0x101dbdd60 + 0x4e) = 0x88;  /* 0x100dc481c */
    *(uint8_t *)(0x101dbdd60 + 0x4f) = 0x69;  /* 0x100dc4828 */
    *(uint8_t *)(0x101dbdd60 + 0x50) = (0x86 & ~ 0xa0) | 0x20 ^ 0x40;  /* 0x100dc483c */
    *(uint8_t *)(0x101dbdd60 + 0x51) = (0x5 | ~ 0x93) & 0xfb;  /* 0x100dc4858 */
    *(uint8_t *)(0x101dbdd60 + 0x52) = 0x65;  /* 0x100dc4868 */
    *(uint8_t *)(0x101dbdd60 + 0x53) = 0xffffff72;  /* 0x100dc4874 */
    *(uint8_t *)(0x101dbdd60 + 0x54) = 0x73;  /* 0x100dc4894 */
    *(uint8_t *)(0x101dbdd60 + 0x55) = (0x47 & ~ 0x66) | 0x20;  /* 0x100dc48b4 */
    *(uint8_t *)(0x101dbdd60 + 0x56) = (0x7e & ~ 0x1) | 0x1 ^ 0x7f;  /* 0x100dc48d0 */
    *(uint8_t *)(0x101dbdcc0) = 0x30;  /* 0x100dc48ec */
    *(uint8_t *)(0x101dbdcc0 + 0x1) = (0x4a & ~ 0x38) | 0x30;  /* 0x100dc48fc */
    *(uint8_t *)(0x101dbdcc0 + 0x2) = 0x6f;  /* 0x100dc4908 */
    *(uint8_t *)(0x101dbdcc0 + 0x3) = 0x69;  /* 0x100dc4924 */
    *(uint8_t *)(0x101dbdcc0 + 0x4) = 0x72;  /* 0x100dc4930 */
    *(uint8_t *)(0x101dbdcc0 + 0x5) = 0x61;  /* 0x100dc4948 */
    *(uint8_t *)(0x101dbdcc0 + 0x6) = 0x9c;  /* 0x100dc4960 */
    *(uint8_t *)(0x101dbdcc0 + 0x7) = (0x4 & ~ 0xcc) | 0xc8 ^ 0xa5;  /* 0x100dc4970 */
    *(uint8_t *)(0x101dbdcc0 + 0x8) = 0x65;  /* 0x100dc4980 */
    *(uint8_t *)(0x101dbdcc0 + 0x9) = 0x7a;  /* 0x100dc4998 */
    *(uint8_t *)(0x101dbdcc0 + 0xa) = 0x20;  /* 0x100dc49a4 */
    *(uint8_t *)(0x101dbdcc0 + 0xb) = 0xffffff65;  /* 0x100dc49b0 */
    *(uint8_t *)(0x101dbdcc0 + 0xc) = 0xed;  /* 0x100dc49d0 */
    *(uint8_t *)(0x101dbdcc0 + 0xd) = 0x72;  /* 0x100dc49dc */
    *(uint8_t *)(0x101dbdcc0 + 0xe) = 0x7f;  /* 0x100dc49fc */
    *(uint8_t *)(0x101dbdcc0 + 0xf) = 0x72;  /* 0x100dc4a08 */
    /* 0x100dc4a10: bfxil w15, w1, #0, #1 */
    *(uint8_t *)(0x101dbdcc0 + 0x10) = 0xc4;  /* 0x100dc4a18 */
    *(uint8_t *)(0x101dbdcc0 + 0x11) = 0x20;  /* 0x100dc4a2c */
    *(uint8_t *)(0x101dbdcc0 + 0x12) = 0x25;  /* 0x100dc4a3c */
    *(uint8_t *)(0x101dbdcc0 + 0x13) = (0x52 & ~ 0x36) | 0x24;  /* 0x100dc4a58 */
    *(uint8_t *)(0x101dbdcc0 + 0x14) = (0xe4 & ~ 0xc4) | 0x0;  /* 0x100dc4a64 */
    *(uint8_t *)(0x101dbdcc0 + 0x15) = 0xfffffffffffffff7;  /* 0x100dc4a78 */
    *(uint8_t *)(0x101dbdcc0 + 0x16) = (0x38 & ~ 0x51) | 0x41;  /* 0x100dc4a90 */
    *(uint8_t *)(0x101dbdcc0 + 0x17) = 0x73;  /* 0x100dc4aa0 */
    *(uint8_t *)(0x101dbdcc0 + 0x18) = 0x69;  /* 0x100dc4ab0 */
    *(uint8_t *)(0x101dbdcc0 + 0x19) = (0x17 & ~ 0x75) | 0x60;  /* 0x100dc4acc */
    *(uint8_t *)(0x101dbdcc0 + 0x1a) = 0x6c;  /* 0x100dc4ae4 */
    *(uint8_t *)(0x101dbdcc0 + 0x1b) = (0xad | ~ 0x37) & 0x77;  /* 0x100dc4af0 */
    *(uint8_t *)(0x101dbdcc0 + 0x1c) = 0x20;  /* 0x100dc4afc */
    *(uint8_t *)(0x101dbdcc0 + 0x1d) = 0x69;  /* 0x100dc4b08 */
    *(uint8_t *)(0x101dbdcc0 + 0x1e) = 0x74;  /* 0x100dc4b14 */
    *(uint8_t *)(0x101dbdcc0 + 0x1f) = 0x65;  /* 0x100dc4b24 */
    *(uint8_t *)(0x101dbdcc0 + 0x20) = (0x8a | ~ 0x18) & 0x7d;  /* 0x100dc4b40 */
    *(uint8_t *)(0x101dbdcc0 + 0x21) = 0x73;  /* 0x100dc4b50 */
    *(uint8_t *)(0x101dbdcc0 + 0x22) = 0x20;  /* 0x100dc4b68 */
    *(uint8_t *)(0x101dbdcc0 + 0x23) = 0x77;  /* 0x100dc4b74 */
    *(uint8_t *)(0x101dbdcc0 + 0x24) = (0x58 & ~ 0x31) | 0x21;  /* 0x100dc4b84 */
    *(uint8_t *)(0x101dbdcc0 + 0x25) = 0x74;  /* 0x100dc4b90 */
    *(uint8_t *)(0x101dbdcc0 + 0x26) = 0x68;  /* 0x100dc4ba0 */
    *(uint8_t *)(0x101dbdcc0 + 0x27) = 0xffffffffffffffee;  /* 0x100dc4bb8 */
    *(uint8_t *)(0x101dbdcc0 + 0x28) = 0x63;  /* 0x100dc4bc4 */
    *(uint8_t *)(0x101dbdcc0 + 0x29) = 0x6666666f;  /* 0x100dc4bd8 */
    /* 0x100dc4be8: bfxil w16, w17, #0, #6 */
    *(uint8_t *)(0x101dbdcc0 + 0x2a) = 0x5e;  /* 0x100dc4bf4 */
    *(uint8_t *)(0x101dbdcc0 + 0x2b) = (0x1e & ~ 0x78) | 0x60;  /* 0x100dc4c00 */
    *(uint8_t *)(0x101dbdcc0 + 0x2c) = 0xffffff6c;  /* 0x100dc4c0c */
    *(uint8_t *)(0x101dbdcc0 + 0x2d) = (0xc2 | ~ 0x54) & 0x7d;  /* 0x100dc4c30 */
    *(uint8_t *)(0x101dbdcc0 + 0x2e) = 0x8 | (0x95 & ~ 0x9);  /* 0x100dc4c50 */
    *(uint8_t *)(0x101dbdcc0 + 0x2f) = (0x8a | ~ 0x1) & 0x75;  /* 0x100dc4c5c */
    *(uint8_t *)(0x101dbdcc0 + 0x30) = 0x69;  /* 0x100dc4c68 */
    *(uint8_t *)(0x101dbdcc0 + 0x31) = 0x81 | (0x36 & ~ 0xa7);  /* 0x100dc4c80 */
    *(uint8_t *)(0x101dbdcc0 + 0x32) = 0x67;  /* 0x100dc4c98 */
    *(uint8_t *)(0x101dbdcc0 + 0x33) = 0xa7;  /* 0x100dc4cb0 */
    *(uint8_t *)(0x101dbdcc0 + 0x34) = 0x49;  /* 0x100dc4cbc */
    *(uint8_t *)(0x101dbdcc0 + 0x35) = (0x74 & ~ 0xe7) | 0x83 ^ 0xd7;  /* 0x100dc4ce0 */
    *(uint8_t *)(0x101dbdcc0 + 0x36) = 0x21;  /* 0x100dc4cf0 */
    *(uint8_t *)(0x101dbdcc0 + 0x37) = 0x44;  /* 0x100dc4d08 */
    *(uint64_t *)(0x1020818f8) = 0x1;  /* 0x100dc4d18 */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint32_t *)(0x36 + 0x14b4)) == 0x0 ? 1 : 0);  /* 0x100dc4d2c */
    if (((*(uint32_t *)(0x36 + 0x14b4)) == 0x0 ) goto L_100dc4dc8;  /* 0x100dc4d3c */
    goto L_100dc4d40;  /* 0x100dc4d3c */
    *(uint64_t *)(frame + 0x1b0) = ((*(uint8_t *)(0x36 + 0xfc)) == 0x0 ? 1 : 0);  /* 0x100dc4d4c */
    if (((*(uint8_t *)(0x36 + 0xfc)) == 0x0 ) goto L_100dc4d84;  /* 0x100dc4d5c */
    goto L_100dc4d60;  /* 0x100dc4d5c */
    *(uint64_t *)(frame + 0x190) = ((*(uint8_t *)(0x36 + 0x2831)) == 0x0 ? 1 : 0);  /* 0x100dc4d70 */
    if (((*(uint8_t *)(0x36 + 0x2831)) == 0x0 ) goto L_100dc4db0;  /* 0x100dc4d80 */
    goto L_100dc4dc8;  /* 0x100dc4d80 */
    *(uint64_t *)(0x36 + 0x27f0) = *(uint32_t *)(0x36 + 0x14c4);  /* 0x100dc4d88 */
    *(uint64_t *)(frame + 0x190) = ((*(uint8_t *)(0x36 + 0x2831)) == 0x0 ? 1 : 0);  /* 0x100dc4d9c */
    if (((*(uint8_t *)(0x36 + 0x2831)) == 0x0 ) goto L_100dc4db0;  /* 0x100dc4dac */
    goto L_100dc4dc8;  /* 0x100dc4dac */
    uint64_t t_4db0 = sub_100def118(0xec, 0x52 & ~ 0x36, 0x52, 0xad, 0x38, 0x4a & ~ 0x38);  /* 0x100dc4db0 */
    *(uint64_t *)(frame + 0x180) = t_4db0;  /* 0x100dc4db4 */
    goto *(dispatch_101df4818[t_4db0]);  /* table 101df4818, 64 entries; first: 0x100dc4dc8, 0x100dc4f2c, 0x100dc505c, 0x100dc4f88, 0x100dc4fb4, 0x100dc4fe4 ... */  /* 0x100dc4dc4 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(0x36 + 0x27cc)) > 0x0 ? 1 : 0);  /* 0x100dc4dd4 */
    if (((*(uint32_t *)(0x36 + 0x27cc)) > 0x0 ) goto L_100dc4de8;  /* 0x100dc4de4 */
    goto L_100dc4e00;  /* 0x100dc4de4 */
    uint64_t t_4de8 = sub_100def118(t_4db0, 0x52 & ~ 0x36, 0x52, 0xad, 0x38, 0x4a & ~ 0x38);  /* 0x100dc4de8 */
    *(uint64_t *)(frame + 0x70) = t_4de8;  /* 0x100dc4dec */
    goto *(dispatch_101df48b8[t_4de8]);  /* table 101df48b8, 64 entries; first: 0x100dc4e00, 0x100dc4e20, 0x100dc4e50, 0x100dc4e80, 0x100dc4ea0, 0x100dc5120 ... */  /* 0x100dc4dfc */
    return t_4de8;  /* 0x100dc4e1c */
    uint64_t t_4e20 = sub_100d18d3c(t_4de8, 0x52 & ~ 0x36, 0x52, 0xad, 0x38, 0x4a & ~ 0x38);  /* 0x100dc4e20 */
    uint64_t t_4e2c = sub_100d108dc(0x101dbe0e5, 0x52 & ~ 0x36, 0x52, 0xad, 0x38, 0x4a & ~ 0x38);  /* 0x100dc4e2c */
    *(uint64_t *)(frame + 0x260) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100dc4e3c */
    uint64_t v10_4e44 = *(uint64_t *)((*(uint64_t *)(frame + 0x264)) + *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1));  /* 0x100dc4e44 */
    goto *(v10_4e44);  /* unresolved indirect jump */  /* 0x100dc4e4c */
    /* 0x100dc4e58: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100dc4e5c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100dc4e64 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100dc4e6c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc4e74 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc4e7c */
    uint64_t t_4e88 = sub_100d12c24(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbe000, 0x52 & ~ 0x36, 0x52, 0xad, 0x38, 0x4a & ~ 0x38);  /* 0x100dc4e88 */
    *(uint64_t *)(frame + 0x240) = t_4e88;  /* 0x100dc4e8c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x244)) + t_4e88));  /* unresolved indirect jump */  /* 0x100dc4e9c */
    *(uint64_t *)(frame + 0x220) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100dc4eac */
    uint64_t v9_4eb4 = *(uint64_t *)((*(uint64_t *)(frame + 0x224)) + *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1));  /* 0x100dc4eb4 */
    goto *(v9_4eb4);  /* unresolved indirect jump */  /* 0x100dc4ebc */
    /* 0x100dc4ec4: movi d1, #0000000000000000 */
    /* 0x100dc4ec8: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100dc4ecc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100dc4ed4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100dc4edc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc4ee4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc4eec */
    uint64_t t_4ef8 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbe000, 0x52 & ~ 0x36, 0x52, 0xad, 0x38, 0x4a & ~ 0x38);  /* 0x100dc4ef8 */
    if (((0x0 >> 62) & 1) == 0) goto L_100dc4f28;  /* 0x100dc4f20 */
L_100dc4f24:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dc4f24 */
L_100dc4f28:;
    goto L_100dc5250;  /* 0x100dc4f28 */
L_100dc4f2c:;
    *(uint64_t *)(frame + 0x3f4) = *(uint32_t *)(0x36 + 0x27f0);  /* 0x100dc4f30 */
    uint64_t t_4f3c = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbd000, 0x52 & ~ 0x36, 0x52, 0xad, 0x38, 0x4a & ~ 0x38);  /* 0x100dc4f3c */
    uint64_t t_4f48 = sub_100d11114(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbd000, 0x52 & ~ 0x36, 0x52, 0xad, 0x38, 0x4a & ~ 0x38);  /* 0x100dc4f48 */
    uint64_t t_4f54 = sub_100d11114(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbd000, 0x52 & ~ 0x36, 0x52, 0xad, 0x38, 0x4a & ~ 0x38);  /* 0x100dc4f54 */
    uint64_t t_4f60 = sub_100d11114(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbd000, 0x52 & ~ 0x36, 0x52, 0xad, 0x38, 0x4a & ~ 0x38);  /* 0x100dc4f60 */
    uint64_t t_4f64 = sub_100d18d3c(t_4f60, 0x52 & ~ 0x36, 0x52, 0xad, 0x38, 0x4a & ~ 0x38);  /* 0x100dc4f64 */
    *(uint64_t *)(frame + 0x170) = *(uint8_t *)(0x36 + 0x82);  /* 0x100dc4f6c */
    goto *(dispatch_101df4828[*(uint8_t *)(0x36 + 0x82)]);  /* table 101df4828, 64 entries; first: 0x100dc505c, 0x100dc4f88, 0x100dc4fb4, 0x100dc4fe4, 0x100dc5008, 0x100dc51c8 ... */  /* 0x100dc4f84 */
    uint64_t t_4f90 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbd000, 0x52 & ~ 0x36, 0x52, 0xad, 0x38, 0x4a & ~ 0x38);  /* 0x100dc4f90 */
    *(uint64_t *)(frame + 0x160) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100dc4fa0 */
    goto *(dispatch_101df4838[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)]);  /* table 101df4838, 64 entries; first: 0x100dc4fb4, 0x100dc4fe4, 0x100dc5008, 0x100dc51c8, 0x100dc502c, 0x100dc505c ... */  /* 0x100dc4fb0 */
    /* 0x100dc4fb8: movi d1, #0000000000000000 */
    /* 0x100dc4fbc: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100dc4fc0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100dc4fc8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100dc4fd0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc4fd8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc4fe0 */
    uint64_t t_4fec = sub_100d12c24(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbd000, 0x52 & ~ 0x36, 0x52, 0xad, 0x38, 0x4a & ~ 0x38);  /* 0x100dc4fec */
    *(uint64_t *)(frame + 0x540) = t_4fec;  /* 0x100dc4ff4 */
    goto *(dispatch_101df4848[t_4fec]);  /* table 101df4848, 64 entries; first: 0x100dc5008, 0x100dc51c8, 0x100dc502c, 0x100dc505c, 0x100dc5080, 0x100dc50b0 ... */  /* 0x100dc5004 */
    *(uint64_t *)(frame + 0x520) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100dc5010 */
    goto *(dispatch_101df4858[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)]);  /* table 101df4858, 64 entries; first: 0x100dc502c, 0x100dc505c, 0x100dc5080, 0x100dc50b0, 0x100dc5148, 0x100dc50d0 ... */  /* 0x100dc5028 */
    /* 0x100dc5030: movi d1, #0000000000000000 */
    /* 0x100dc5034: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100dc5038 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100dc5040 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100dc5048 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc5050 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc5058 */
    uint64_t t_505c = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbd000, 0x52 & ~ 0x36, 0x52, 0xad, 0x38, 0x4a & ~ 0x38);  /* 0x100dc505c */
    *(uint64_t *)(frame + 0x500) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100dc506c */
    goto *(dispatch_101df4868[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)]);  /* table 101df4868, 64 entries; first: 0x100dc5080, 0x100dc50b0, 0x100dc5148, 0x100dc50d0, 0x100dc50f0, 0x100dc5148 ... */  /* 0x100dc507c */
    /* 0x100dc5084: movi d1, #0000000000000000 */
    /* 0x100dc5088: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100dc508c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100dc5094 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100dc509c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc50a4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc50ac */
    uint64_t t_50b8 = sub_100d12c24(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbe000, 0x52 & ~ 0x36, 0x52, 0xad, 0x38, 0x4a & ~ 0x38);  /* 0x100dc50b8 */
    *(uint64_t *)(frame + 0x4e0) = t_50b8;  /* 0x100dc50bc */
    goto *(dispatch_101df4878[t_50b8]);  /* table 101df4878, 64 entries; first: 0x100dc5148, 0x100dc50d0, 0x100dc50f0, 0x100dc5148, 0x100dc5168, 0x100dc5198 ... */  /* 0x100dc50cc */
    uint64_t v9_50d8 = ((*(uint64_t *)(0x36 + 0xbf8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100dc50d8 */
    *(uint64_t *)(frame + 0x4d0) = v9_50d8;  /* 0x100dc50dc */
    goto *(dispatch_101df4888[v9_50d8]);  /* table 101df4888, 64 entries; first: 0x100dc50f0, 0x100dc5148, 0x100dc5168, 0x100dc5198, 0x100dc4e00, 0x100dc4de8 ... */  /* 0x100dc50ec */
    /* indirect call through *(uint64_t *)(0x36 + 0xbf8) */  /* 0x100dc50fc */
    *(uint64_t *)(frame + 0x4b0) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100dc510c */
    goto *(dispatch_101df4898[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)]);  /* table 101df4898, 64 entries; first: 0x100dc5168, 0x100dc5198, 0x100dc4e00, 0x100dc4de8, 0x100dc4e00, 0x100dc4e20 ... */  /* 0x100dc511c */
    *(uint8_t *)(0x36 + 0x7d) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc5124 */
    *(uint64_t *)(frame + 0x420) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100dc5134 */
    uint64_t v9_513c = *(uint64_t *)((*(uint64_t *)(frame + 0x424)) + *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1));  /* 0x100dc513c */
    goto *(v9_513c);  /* unresolved indirect jump */  /* 0x100dc5144 */
    *(uint64_t *)(frame + 0x4b0) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100dc5154 */
    goto *(dispatch_101df4898[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)]);  /* table 101df4898, 64 entries; first: 0x100dc5168, 0x100dc5198, 0x100dc4e00, 0x100dc4de8, 0x100dc4e00, 0x100dc4e20 ... */  /* 0x100dc5164 */
    /* 0x100dc516c: movi d1, #0000000000000000 */
    /* 0x100dc5170: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100dc5174 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100dc517c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100dc5184 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc518c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc5194 */
    uint64_t t_51a0 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbe000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbe000, 0x52, 0xad, 0x38, 0x4a & ~ 0x38);  /* 0x100dc51a0 */
    uint64_t t_51a4 = sub_100dc5250(t_51a0, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbe000, 0x52, 0xad, 0x38, 0x4a & ~ 0x38);  /* 0x100dc51a4 */
    uint64_t v8_51b0 = ((*(uint32_t *)(0x36 + 0x27cc)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100dc51b0 */
    *(uint64_t *)(frame + 0x480) = v8_51b0;  /* 0x100dc51b4 */
    goto *(dispatch_101df48a8[v8_51b0]);  /* table 101df48a8, 64 entries; first: 0x100dc4e00, 0x100dc4de8, 0x100dc4e00, 0x100dc4e20, 0x100dc4e50, 0x100dc4e80 ... */  /* 0x100dc51c4 */
    *(uint8_t *)(dispatch_table_101df48a8[v8_51b0] + *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc51d0 */
    *(uint64_t *)(frame + 0x520) = *(uint8_t *)((*(uint64_t *)(dispatch_table_101df48a8[v8_51b0] + 0x1460)) + 0xd1);  /* 0x100dc51dc */
    goto *(dispatch_101df4858[*(uint8_t *)((*(uint64_t *)(dispatch_table_101df48a8[v8_51b0] + 0x1460)) + 0xd1)]);  /* table 101df4858, 64 entries; first: 0x100dc502c, 0x100dc505c, 0x100dc5080, 0x100dc50b0, 0x100dc5148, 0x100dc50d0 ... */  /* 0x100dc51f4 */
}

// ---- 0x100dc51f8..0x100dc5250 (22 insns) ----
uint64_t sub_100dc51f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_524c;
L_100dc51f8:;
    *(uint64_t *)(frame + 0x4) = 0x101df48f8;  /* 0x100dc5210 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0x1 ? 1 : 0);  /* 0x100dc5228 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0x1 ) goto L_100dc524c;  /* 0x100dc5234 */
    goto L_100dc5238;  /* 0x100dc5234 */
    return *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa8));  /* 0x100dc5248 */
    uint64_t t_524c = sub_10186f478(*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa8)), a1, a2, a3, a4, a5);  /* 0x100dc524c */
}

// ---- 0x100dc5250..0x100dc5e40 (764 insns) ----
uint64_t sub_100dc5250(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x5a0];
    uint64_t t_5a5c;
    uint64_t t_5ac0;
    uint64_t t_5af4;
    uint64_t t_5af8;
    uint64_t t_5c90;
    uint64_t t_5ce0;
    uint64_t t_5d44;
    uint64_t t_5d60;
    uint64_t t_5e04;
    uint64_t t_5e28;
    uint64_t t_5e2c;
    uint64_t t_5e30;
    uint64_t t_5e34;
    uint64_t t_5e38;
    uint64_t t_5e3c;
    uint64_t v0_5c54;
    uint64_t v8_5bfc;
    uint64_t v8_5cbc;
    uint64_t v8_5df4;
    uint64_t v9_5c1c;
    uint64_t v9_5c3c;
    uint64_t v9_5dd4;
    uint64_t v9_5e1c;
L_100dc5250:;
    *(uint64_t *)(frame + 0x234) = 0x101df4908;  /* 0x100dc5278 */
    *(uint64_t *)(frame + 0x230) = ((*(uint32_t *)(0x102081900)) == 0x0 ? 1 : 0);  /* 0x100dc5290 */
    *(uint64_t *)(frame + 0x220) = 0xf50;  /* 0x100dc52a0 */
    *(uint64_t *)(frame + 0x214) = 0x101df4918;  /* 0x100dc52b4 */
    *(uint64_t *)(frame + 0x204) = 0x101df4928;  /* 0x100dc52b8 */
    *(uint64_t *)(frame + 0x1f4) = 0x101df4938;  /* 0x100dc52cc */
    *(uint64_t *)(frame + 0x1e4) = 0x101df4948;  /* 0x100dc52d0 */
    *(uint64_t *)(frame + 0x1d4) = 0x101df4958;  /* 0x100dc52e4 */
    *(uint64_t *)(frame + 0x1c4) = 0x101df4968;  /* 0x100dc52e8 */
    *(uint64_t *)(frame + 0x1b4) = 0x101df4978;  /* 0x100dc52fc */
    *(uint64_t *)(frame + 0x1a4) = 0x101df4988;  /* 0x100dc5300 */
    *(uint64_t *)(frame + 0x224) = 0x101dd9c30;  /* 0x100dc5314 */
    *(uint64_t *)(frame + 0x194) = 0x101df4998;  /* 0x100dc5318 */
    *(uint64_t *)(frame + 0x184) = 0x101df49a8;  /* 0x100dc5324 */
    *(uint64_t *)(frame + 0x174) = 0x101dd9c30;  /* 0x100dc5328 */
    *(uint64_t *)(frame + 0x170) = 0xf5e;  /* 0x100dc5330 */
    *(uint64_t *)(frame + 0x164) = 0x101df49b8;  /* 0x100dc533c */
    *(uint64_t *)(frame + 0x150) = 0xf60;  /* 0x100dc5344 */
    *(uint64_t *)(frame + 0x144) = 0x101df49c8;  /* 0x100dc5350 */
    *(uint64_t *)(frame + 0x154) = 0x101dd9c30;  /* 0x100dc535c */
    *(uint64_t *)(frame + 0x134) = 0x101df49d8;  /* 0x100dc5360 */
    *(uint64_t *)(frame + 0x120) = 0xf63;  /* 0x100dc5368 */
    *(uint64_t *)(frame + 0x124) = 0x101dd9c30;  /* 0x100dc5374 */
    *(uint64_t *)(frame + 0x114) = 0x101df49e8;  /* 0x100dc5378 */
    *(uint64_t *)(frame + 0x104) = 0x101df49f8;  /* 0x100dc5384 */
    *(uint64_t *)(frame + 0xf4) = 0x101dd9c30;  /* 0x100dc5388 */
    *(uint64_t *)(frame + 0xf0) = 0xf67;  /* 0x100dc5390 */
    *(uint64_t *)(frame + 0xe4) = 0x101df4a08;  /* 0x100dc539c */
    *(uint64_t *)(frame + 0xd4) = 0x101dd9c30;  /* 0x100dc53a0 */
    *(uint64_t *)(frame + 0xd0) = 0xf69;  /* 0x100dc53a8 */
    *(uint64_t *)(frame + 0xc4) = 0x101df4a18;  /* 0x100dc53b4 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100dc53b8 */
    *(uint64_t *)(frame + 0xb0) = 0xf6b;  /* 0x100dc53c0 */
    *(uint64_t *)(frame + 0xa4) = 0x101df4a28;  /* 0x100dc53cc */
    *(uint64_t *)(frame + 0x90) = 0xf6d;  /* 0x100dc53d4 */
    *(uint64_t *)(frame + 0x84) = 0x101df4a38;  /* 0x100dc53e0 */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100dc53ec */
    *(uint64_t *)(frame + 0x74) = 0x101df4a48;  /* 0x100dc53f0 */
    *(uint64_t *)(frame + 0x60) = 0xf71;  /* 0x100dc53f8 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100dc5404 */
    *(uint64_t *)(frame + 0x54) = 0x101df4a58;  /* 0x100dc5408 */
    *(uint64_t *)(frame + 0x40) = 0xf73;  /* 0x100dc5410 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100dc541c */
    *(uint64_t *)(frame + 0x34) = 0x101df4a68;  /* 0x100dc5420 */
    *(uint64_t *)(frame + 0x24) = 0x101df4a78;  /* 0x100dc542c */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dc5430 */
    *(uint64_t *)(frame + 0x10) = 0xf77;  /* 0x100dc5438 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dc543c */
    *(uint64_t *)(frame + 0x0) = 0xf78;  /* 0x100dc5448 */
    if (((*(uint32_t *)(0x102081900)) == 0x0 ) goto L_100dc548c;  /* 0x100dc5450 */
    goto L_100dc5454;  /* 0x100dc5450 */
    *(uint64_t *)(0x102081900) = 0x1;  /* 0x100dc5458 */
    *(uint64_t *)(frame + 0x210) = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1430)) < 0x2 ? 1 : 0);  /* 0x100dc5478 */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1430)) < 0x2 ) goto L_100dc59d8;  /* 0x100dc5488 */
    goto L_100dc5a0c;  /* 0x100dc5488 */
    *(uint8_t *)(0x101dbe190) = 0x5f;  /* 0x100dc54ac */
    *(uint8_t *)(0x101dbe190 + 0x1) = 0x75;  /* 0x100dc54bc */
    *(uint8_t *)(0x101dbe190 + 0x2) = 0x80 | (0x3e & ~ 0xb2);  /* 0x100dc54d8 */
    *(uint8_t *)(0x101dbe190 + 0x3) = 0x65;  /* 0x100dc54f0 */
    *(uint8_t *)(0x101dbe190 + 0x4) = 0x20;  /* 0x100dc5500 */
    *(uint8_t *)(0x101dbe190 + 0x5) = 0x63;  /* 0x100dc5510 */
    *(uint8_t *)(0x101dbe190 + 0x6) = 0x61;  /* 0x100dc551c */
    *(uint8_t *)(0x101dbe190 + 0x7) = 0x6c;  /* 0x100dc552c */
    *(uint8_t *)(0x101dbe190 + 0x8) = 0x6e;  /* 0x100dc5544 */
    *(uint8_t *)(0x101dbe190 + 0x9) = 0x20;  /* 0x100dc5550 */
    *(uint8_t *)(0x101dbe190 + 0xa) = 0x45;  /* 0x100dc5560 */
    *(uint8_t *)(0x101dbe190 + 0xb) = 0xeeeeee6e;  /* 0x100dc556c */
    *(uint8_t *)(0x101dbe190 + 0xc) = 0x66;  /* 0x100dc5580 */
    *(uint8_t *)(0x101dbe190 + 0xd) = 0x43;  /* 0x100dc5590 */
    *(uint8_t *)(0x101dbe190 + 0xe) = 0x99;  /* 0x100dc55b0 */
    *(uint8_t *)(0x101dbe190 + 0xf) = 0xf7 & (0x9c | ~ 0xf5);  /* 0x100dc55cc */
    *(uint8_t *)(0x101dbe190 + 0x10) = 0x6c;  /* 0x100dc55dc */
    *(uint8_t *)(0x101dbe190 + 0x11) = 0x64;  /* 0x100dc55ec */
    *(uint8_t *)(0x101dbe190 + 0x12) = 0x28;  /* 0x100dc55fc */
    *(uint8_t *)(0x101dbe190 + 0x13) = 0x29;  /* 0x100dc560c */
    *(uint8_t *)(0x101dbe190 + 0x14) = (0x9 & ~ 0x29) | 0x20;  /* 0x100dc5628 */
    *(uint8_t *)(0x101dbe190 + 0x15) = 0x61;  /* 0x100dc5634 */
    *(uint8_t *)(0x101dbe190 + 0x16) = 0x6e;  /* 0x100dc5644 */
    *(uint8_t *)(0x101dbe190 + 0x17) = 0x64;  /* 0x100dc5650 */
    *(uint8_t *)(0x101dbe190 + 0x18) = 0xbbbbbb20;  /* 0x100dc565c */
    *(uint8_t *)(0x101dbe190 + 0x19) = 0xe9;  /* 0x100dc5674 */
    *(uint8_t *)(0x101dbe190 + 0x1a) = 0x6f;  /* 0x100dc5680 */
    *(uint8_t *)(0x101dbe190 + 0x1b) = 0xeb;  /* 0x100dc5698 */
    *(uint8_t *)(0x101dbe190 + 0x1c) = 0x20;  /* 0x100dc56a8 */
    *(uint8_t *)(0x101dbe190 + 0x1d) = 0xba & (0x67 | ~ 0x22);  /* 0x100dc56c8 */
    *(uint8_t *)(0x101dbe190 + 0x1e) = 0x7f;  /* 0x100dc56e0 */
    *(uint8_t *)(0x101dbe190 + 0x1f) = 0x64;  /* 0x100dc56f4 */
    *(uint8_t *)(0x101dbe190 + 0x20) = 0x28;  /* 0x100dc5704 */
    *(uint8_t *)(0x101dbe190 + 0x21) = (0x6f & ~ 0x46) | 0x0;  /* 0x100dc5720 */
    *(uint8_t *)(0x101dbe190 + 0x22) = 0x56;  /* 0x100dc5740 */
    *(uint8_t *)(0x101dbe190 + 0x23) = 0x1;  /* 0x100dc5754 */
    *(uint8_t *)(0x101dbe140) = (0x27 | ~ 0x9b) & 0xdb;  /* 0x100dc577c */
    *(uint8_t *)(0x101dbe140 + 0x1) = 0x77;  /* 0x100dc5794 */
    *(uint8_t *)(0x101dbe140 + 0x2) = 0x7f;  /* 0x100dc57ac */
    *(uint8_t *)(0x101dbe140 + 0x3) = 0x6c;  /* 0x100dc57bc */
    *(uint8_t *)(0x101dbe140 + 0x4) = (0x42 & ~ 0x2b) | 0x29;  /* 0x100dc57d8 */
    *(uint8_t *)(0x101dbe140 + 0x5) = 0x6f;  /* 0x100dc57f0 */
    *(uint8_t *)(0x101dbe140 + 0x6) = 0x67;  /* 0x100dc57fc */
    *(uint8_t *)(0x101dbe140 + 0x7) = 0x6e;  /* 0x100dc5814 */
    *(uint8_t *)(0x101dbe140 + 0x8) = 0x45;  /* 0x100dc5824 */
    *(uint8_t *)(0x101dbe140 + 0x9) = 0x6e;  /* 0x100dc5834 */
    *(uint8_t *)(0x101dbe140 + 0xa) = 0x64;  /* 0x100dc5844 */
    *(uint8_t *)(0x101dbe140 + 0xb) = 0x28;  /* 0x100dc5854 */
    *(uint8_t *)(0x101dbe140 + 0xc) = 0x29;  /* 0x100dc5864 */
    *(uint8_t *)(0x101dbe140 + 0xd) = 0xffffffffffffffbb;  /* 0x100dc5878 */
    *(uint8_t *)(0x101dbe140 + 0xe) = 0xffffff74;  /* 0x100dc5884 */
    *(uint8_t *)(0x101dbe140 + 0xf) = 0x6f;  /* 0x100dc5894 */
    *(uint8_t *)(0x101dbe140 + 0x10) = 0x6f;  /* 0x100dc58a4 */
    *(uint8_t *)(0x101dbe140 + 0x11) = 0x20;  /* 0x100dc58b4 */
    *(uint8_t *)(0x101dbe140 + 0x12) = 0x6d;  /* 0x100dc58c4 */
    *(uint8_t *)(0x101dbe140 + 0x13) = 0x61;  /* 0x100dc58d0 */
    *(uint8_t *)(0x101dbe140 + 0x14) = 0x7e;  /* 0x100dc58e8 */
    *(uint8_t *)(0x101dbe140 + 0x15) = 0x7d;  /* 0x100dc5900 */
    *(uint8_t *)(0x101dbe140 + 0x16) = 0x70;  /* 0x100dc5918 */
    *(uint8_t *)(0x101dbe140 + 0x17) = 0x74;  /* 0x100dc5924 */
    *(uint8_t *)(0x101dbe140 + 0x18) = 0x69;  /* 0x100dc5938 */
    *(uint8_t *)(0x101dbe140 + 0x19) = 0x9d;  /* 0x100dc5954 */
    *(uint8_t *)(0x101dbe140 + 0x1a) = 0x6d;  /* 0x100dc596c */
    *(uint8_t *)(0x101dbe140 + 0x1b) = (0x40 & ~ 0x33) | 0x33;  /* 0x100dc5984 */
    *(uint8_t *)(0x101dbe140 + 0x1c) = 0x21;  /* 0x100dc5990 */
    *(uint8_t *)(0x101dbe140 + 0x1d) = 0xff;  /* 0x100dc599c */
    *(uint64_t *)(dispatch_table_101df4918[((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1430)) < 0x2 ? 1 : 0)]) = 0x1;  /* 0x100dc59a4 */
    *(uint64_t *)(frame + 0x210) = ((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) < 0x2 ? 1 : 0);  /* 0x100dc59c4 */
    if (((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) < 0x2 ) goto L_100dc59d8;  /* 0x100dc59d4 */
    goto L_100dc5a0c;  /* 0x100dc59d4 */
    *(uint64_t *)(frame + 0x200) = *(uint8_t *)(0x8008bc8700dc93d0 + -0x77);  /* 0x100dc59dc */
    goto *(dispatch_101df4928[*(uint8_t *)(0x8008bc8700dc93d0 + -0x77)]);  /* table 101df4928, 64 entries; first: 0x100dc59f0, 0x100dc5c88, 0x100dc5cc8, 0x100dc5ca8, 0x100dc5cc8, 0x100dc5e38 ... */  /* 0x100dc59ec */
    *(uint64_t *)(frame + 0x1d0) = ((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) == 0x1 ? 1 : 0);  /* 0x100dc59f8 */
    if (((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) == 0x1 ) goto L_100dc5a0c;  /* 0x100dc5a08 */
    goto L_100dc5e34;  /* 0x100dc5a08 */
    /* ldr w8, [x21 + 0x14] (untracked base) */
    *(uint64_t *)(frame + 0x1c0) = (x0 == 0x1000000 ? 1 : 0);  /* 0x100dc5a1c */
    if ((x0 == 0x1000000 ) goto L_100dc5a98;  /* 0x100dc5a2c */
    goto L_100dc5a30;  /* 0x100dc5a2c */
    /* ldr w9, [x21 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x1b0) = ((*(uint32_t *)(0x8008bc8700dc93d0 + -0x7c)) == x0 ? 1 : 0);  /* 0x100dc5a40 */
    if (((*(uint32_t *)(0x8008bc8700dc93d0 + -0x7c)) == x0 ) goto L_100dc5a98;  /* 0x100dc5a50 */
    goto L_100dc5a54;  /* 0x100dc5a50 */
    uint64_t t_5a5c = sub_100d8ab40(0x101dbe190, a1, a2, a3, a4, a5);  /* 0x100dc5a5c */
    *(uint64_t *)(frame + 0x1a0) = t_5a5c;  /* 0x100dc5a60 */
    goto *(dispatch_101df4988[t_5a5c]);  /* table 101df4988, 64 entries; first: 0x100dc5a98, 0x100dc5a74, 0x100dc5e3c, 0x100dc5a98, 0x100dc5ac0, 0x100dc5adc ... */  /* 0x100dc5a70 */
    /* ldr w9, [x21 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x190) = ((*(uint32_t *)(0x8008bc8700dc93d0 + -0x7c)) == x0 ? 1 : 0);  /* 0x100dc5a84 */
    if (((*(uint32_t *)(0x8008bc8700dc93d0 + -0x7c)) == x0 ) goto L_100dc5a98;  /* 0x100dc5a94 */
    goto L_100dc5e3c;  /* 0x100dc5a94 */
    /* 0x100dc5a9c: smaddl x22, w22, w8, x23 */
    /* ldr x8, [x21 + 0x1c8] (untracked base) */
    *(uint64_t *)(frame + 0x180) = (x0 == 0x0 ? 1 : 0);  /* 0x100dc5aac */
    if ((x0 == 0x0 ) goto L_100dc5adc;  /* 0x100dc5abc */
    goto L_100dc5ac0;  /* 0x100dc5abc */
    uint64_t t_5ac0 = sub_100d0f1e8(t_5a5c, a1, a2, a3, a4, a5);  /* 0x100dc5ac0 */
    /* ldrb w8, [x21 + 0xd2] (untracked base) */
    *(uint64_t *)(frame + 0x160) = x0;  /* 0x100dc5ac8 */
    goto *(dispatch_101df49b8[x0]);  /* table 101df49b8, 64 entries; first: 0x100dc5af4, 0x100dc5af8, 0x100dc5b34, 0x100dc5b14, 0x100dc5b34, 0x100dc5ce0 ... */  /* 0x100dc5ad8 */
    /* ldrb w8, [x21 + 0xd2] (untracked base) */
    *(uint64_t *)(frame + 0x160) = x0;  /* 0x100dc5ae0 */
    goto *(dispatch_101df49b8[x0]);  /* table 101df49b8, 64 entries; first: 0x100dc5af4, 0x100dc5af8, 0x100dc5b34, 0x100dc5b14, 0x100dc5b34, 0x100dc5ce0 ... */  /* 0x100dc5af0 */
    uint64_t t_5af4 = sub_100dbebf0(t_5ac0, a1, a2, a3, a4, a5);  /* 0x100dc5af4 */
    uint64_t t_5af8 = sub_100dd128c(t_5af4, a1, a2, a3, a4, a5);  /* 0x100dc5af8 */
    *(uint64_t *)(frame + 0x140) = *(uint8_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0xa);  /* 0x100dc5b00 */
    goto *(dispatch_101df49c8[*(uint8_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0xa)]);  /* table 101df49c8, 64 entries; first: 0x100dc5b34, 0x100dc5b14, 0x100dc5b34, 0x100dc5ce0, 0x100dc5b4c, 0x100dc5cfc ... */  /* 0x100dc5b10 */
    /* ldr x8, [x21 + 0x3c0] (untracked base) */
    *(uint64_t *)(frame + 0x130) = (x0 == x21 ? 1 : 0);  /* 0x100dc5b20 */
    if ((x0 == x21 ) goto L_100dc5ce0;  /* 0x100dc5b30 */
    goto L_100dc5b34;  /* 0x100dc5b30 */
    /* ldrb w8, [x21 + 0xd2] (untracked base) */
    *(uint64_t *)(frame + 0x110) = x0;  /* 0x100dc5b38 */
    goto *(dispatch_101df49e8[x0]);  /* table 101df49e8, 64 entries; first: 0x100dc5b4c, 0x100dc5cfc, 0x100dc5e2c, 0x100dc5d1c, 0x100dc5b6c, 0x100dc5d44 ... */  /* 0x100dc5b48 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint64_t *)(0x8008bc8700dc93d0 + 0x1338)) == x21 ? 1 : 0);  /* 0x100dc5b58 */
    if (((*(uint64_t *)(0x8008bc8700dc93d0 + 0x1338)) == x21 ) goto L_100dc5d44;  /* 0x100dc5b68 */
    goto L_100dc5b6c;  /* 0x100dc5b68 */
    /* ldrb w8, [x21 + 0x159] (untracked base) */
    *(uint64_t *)(frame + 0xc0) = x0;  /* 0x100dc5b70 */
    goto *(dispatch_101df4a18[x0]);  /* table 101df4a18, 64 entries; first: 0x100dc5b84, 0x100dc5d60, 0x100dc5bc4, 0x100dc5da4, 0x100dc5dc0, 0x100dc5bec ... */  /* 0x100dc5b80 */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xa10) = *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x70);  /* 0x100dc5b88 */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xa50) = *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40);  /* 0x100dc5b94 */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xa40) = *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40);  /* 0x100dc5b98 */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xa30) = *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40);  /* 0x100dc5b9c */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xa20) = *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40);  /* 0x100dc5ba0 */
    /* ldr w8, [x21 + 0x14] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = (x0 == (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ? 1 : 0);  /* 0x100dc5bb0 */
    if ((x0 == (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ) goto L_100dc5da4;  /* 0x100dc5bc0 */
    goto L_100dc5bc4;  /* 0x100dc5bc0 */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0x1120) = (*(uint32_t *)(0x8008bc8700dc93d0 + 0x1120)) - (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40));  /* 0x100dc5bcc */
    *(uint64_t *)(frame + 0x80) = (x0 == (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ? 1 : 0);  /* 0x100dc5bd8 */
    if ((x0 == (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ) goto L_100dc5bec;  /* 0x100dc5be8 */
    goto L_100dc5dc0;  /* 0x100dc5be8 */
    *(uint64_t *)(frame + 0x50) = *(uint8_t *)(0x8008bc8700dc93d0 + *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40));  /* 0x100dc5bf4 */
    uint64_t v8_5bfc = dispatch_table_101df4a58[*(uint8_t *)(0x8008bc8700dc93d0 + *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40))];  /* 0x100dc5bfc */
    goto *(v8_5bfc);  /* unresolved indirect jump */  /* 0x100dc5c04 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(0x8008bc8700dc93d0)) < (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ? 1 : 0);  /* 0x100dc5c14 */
    uint64_t v9_5c1c = dispatch_table_101df4a68[((*(uint32_t *)(0x8008bc8700dc93d0)) < (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ? 1 : 0)];  /* 0x100dc5c1c */
    goto *(v9_5c1c);  /* unresolved indirect jump */  /* 0x100dc5c24 */
    *(uint64_t *)(0x8008bc8700dc93d0) = (*(uint32_t *)(0x8008bc8700dc93d0)) subs (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40));  /* 0x100dc5c2c */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(0x8008bc8700dc93d0)) == (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ? 1 : 0);  /* 0x100dc5c34 */
    uint64_t v9_5c3c = dispatch_table_101df4a78[((*(uint32_t *)(0x8008bc8700dc93d0)) == (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ? 1 : 0)];  /* 0x100dc5c3c */
    goto *(v9_5c3c);  /* unresolved indirect jump */  /* 0x100dc5c44 */
    /* 0x100dc5c50: umaddl x8, w8, w10, x9 */
    uint64_t v0_5c54 = *(uint64_t *)((*(uint32_t *)(0x8008bc8700dc93d0)) subs (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) + -0x78);  /* 0x100dc5c54 */
    goto L_100dc5c60;  /* 0x100dc5c58 */
L_100dc5c5c:;
L_100dc5c60:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dc5c84;  /* 0x100dc5c7c */
L_100dc5c80:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dc5c80 */
L_100dc5c84:;
    goto L_100dd0290;  /* 0x100dc5c84 */
L_100dc5c88:;
    uint64_t t_5c90 = sub_100d8ab40(*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40) + 0x101dbe000, a1, a2, a3, a4, a5);  /* 0x100dc5c90 */
    *(uint64_t *)(frame + 0x1f0) = t_5c90;  /* 0x100dc5c94 */
    goto *(dispatch_101df4938[t_5c90]);  /* table 101df4938, 64 entries; first: 0x100dc5cc8, 0x100dc5ca8, 0x100dc5cc8, 0x100dc5e38, 0x100dc5e34, 0x100dc5a0c ... */  /* 0x100dc5ca4 */
    *(uint64_t *)(frame + 0x1e0) = ((*(uint32_t *)(0x8008bc8700dc93d0)) < (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ? 1 : 0);  /* 0x100dc5cb4 */
    uint64_t v8_5cbc = dispatch_table_101df4948[((*(uint32_t *)(0x8008bc8700dc93d0)) < (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ? 1 : 0)];  /* 0x100dc5cbc */
    goto *(v8_5cbc);  /* unresolved indirect jump */  /* 0x100dc5cc4 */
    return t_5c90;  /* 0x100dc5cdc */
    uint64_t t_5ce0 = sub_100dd1718(t_5c90, a1, a2, a3, a4, a5);  /* 0x100dc5ce0 */
    /* ldrb w8, [x21 + 0xd2] (untracked base) */
    *(uint64_t *)(frame + 0x590) = x0;  /* 0x100dc5ce8 */
    goto *(dispatch_101df49e8[x0]);  /* table 101df49e8, 64 entries; first: 0x100dc5b4c, 0x100dc5cfc, 0x100dc5e2c, 0x100dc5d1c, 0x100dc5b6c, 0x100dc5d44 ... */  /* 0x100dc5cf8 */
    /* ldr x8, [x21 + 0x2c8] (untracked base) */
    *(uint64_t *)(frame + 0x580) = (x0 == (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ? 1 : 0);  /* 0x100dc5d08 */
    if ((x0 == (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ) goto L_100dc5d1c;  /* 0x100dc5d18 */
    goto L_100dc5e2c;  /* 0x100dc5d18 */
    /* [x21 + 0x2c8] = x21 + (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)); (untracked base) */  /* 0x100dc5d20 */
    *(uint64_t *)(frame + 0x560) = ((*(uint64_t *)(0x8008bc8700dc93d0 + 0x1338)) == x21 ? 1 : 0);  /* 0x100dc5d30 */
    if (((*(uint64_t *)(0x8008bc8700dc93d0 + 0x1338)) == x21 ) goto L_100dc5d44;  /* 0x100dc5d40 */
    goto L_100dc5b6c;  /* 0x100dc5d40 */
    uint64_t t_5d44 = sub_100dd182c(t_5ce0, a1, a2, a3, a4, a5);  /* 0x100dc5d44 */
    /* ldrb w8, [x21 + 0x159] (untracked base) */
    *(uint64_t *)(frame + 0x540) = x0;  /* 0x100dc5d4c */
    goto *(dispatch_101df4a18[x0]);  /* table 101df4a18, 64 entries; first: 0x100dc5b84, 0x100dc5d60, 0x100dc5bc4, 0x100dc5da4, 0x100dc5dc0, 0x100dc5bec ... */  /* 0x100dc5d5c */
    uint64_t t_5d60 = sub_100dd1c18(t_5d44, a1, a2, a3, a4, a5);  /* 0x100dc5d60 */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xa10) = *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x70);  /* 0x100dc5d68 */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xa50) = *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40);  /* 0x100dc5d74 */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xa40) = *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40);  /* 0x100dc5d78 */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xa30) = *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40);  /* 0x100dc5d7c */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xa20) = *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40);  /* 0x100dc5d80 */
    /* ldr w8, [x21 + 0x14] (untracked base) */
    *(uint64_t *)(frame + 0x520) = (x0 == (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ? 1 : 0);  /* 0x100dc5d90 */
    if ((x0 == (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ) goto L_100dc5da4;  /* 0x100dc5da0 */
    goto L_100dc5bc4;  /* 0x100dc5da0 */
    *(uint64_t *)(frame + 0x500) = (x0 == (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ? 1 : 0);  /* 0x100dc5dac */
    if ((x0 == (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ) goto L_100dc5bec;  /* 0x100dc5dbc */
    goto L_100dc5dc0;  /* 0x100dc5dbc */
    *(uint64_t *)(frame + 0x4f0) = (x0 < (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ? 1 : 0);  /* 0x100dc5dcc */
    uint64_t v9_5dd4 = *(uint64_t *)((*(uint64_t *)(frame + 0x4f4)) + (x0 < (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ? 1 : 0));  /* 0x100dc5dd4 */
    goto *(v9_5dd4);  /* unresolved indirect jump */  /* 0x100dc5ddc */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xb50) = (*(uint32_t *)(0x8008bc8700dc93d0 + 0xb50)) subs (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40));  /* 0x100dc5de0 */
    *(uint64_t *)(frame + 0x4d0) = *(uint8_t *)(0x8008bc8700dc93d0 + *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40));  /* 0x100dc5dec */
    uint64_t v8_5df4 = *(uint64_t *)((*(uint64_t *)(frame + 0x4d4)) + *(uint8_t *)(0x8008bc8700dc93d0 + *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)));  /* 0x100dc5df4 */
    goto *(v8_5df4);  /* unresolved indirect jump */  /* 0x100dc5dfc */
    uint64_t t_5e04 = sub_100dd2aa0((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) - (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)), a1, a2, a3, a4, a5);  /* 0x100dc5e04 */
    *(uint64_t *)(frame + 0x4b0) = ((*(uint32_t *)(0x8008bc8700dc93d0)) < (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ? 1 : 0);  /* 0x100dc5e14 */
    uint64_t v9_5e1c = *(uint64_t *)((*(uint64_t *)(frame + 0x4b4)) + ((*(uint32_t *)(0x8008bc8700dc93d0)) < (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ? 1 : 0));  /* 0x100dc5e1c */
    goto *(v9_5e1c);  /* unresolved indirect jump */  /* 0x100dc5e24 */
    uint64_t t_5e28 = sub_10187097c(t_5e04, a1, a2, a3, a4, a5);  /* 0x100dc5e28 */
    uint64_t t_5e2c = sub_1018702b0(t_5e28, a1, a2, a3, a4, a5);  /* 0x100dc5e2c */
    uint64_t t_5e30 = sub_1018706a4(t_5e2c, a1, a2, a3, a4, a5);  /* 0x100dc5e30 */
    uint64_t t_5e34 = sub_10186f834(t_5e30, a1, a2, a3, a4, a5);  /* 0x100dc5e34 */
    uint64_t t_5e38 = sub_101870c38(t_5e34, a1, a2, a3, a4, a5);  /* 0x100dc5e38 */
    uint64_t t_5e3c = sub_10186fa98(t_5e38, a1, a2, a3, a4, a5);  /* 0x100dc5e3c */
}

// ---- 0x100dc5e40..0x100dc5ef4 (45 insns) ----
uint64_t sub_100dc5e40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_5ef0;
L_100dc5e40:;
    *(uint64_t *)(frame + 0x24) = 0x101df4a88;  /* 0x100dc5e58 */
    *(uint64_t *)(frame + 0x20) = (a0 > 0x4 ? 1 : 0);  /* 0x100dc5e64 */
    *(uint64_t *)(frame + 0x14) = 0x101df4a98;  /* 0x100dc5e74 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dc5e80 */
    *(uint64_t *)(frame + 0x0) = 0xf7c;  /* 0x100dc5e88 */
    if ((a0 > 0x4 ) goto L_100dc5ef0;  /* 0x100dc5e90 */
    goto L_100dc5e94;  /* 0x100dc5e90 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xe8);  /* 0x100dc5ea4 */
    goto *(dispatch_101df4a98[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xe8)]);  /* table 101df4a98, 64 entries; first: 0x100dc5eb8, 0x100dc5ec8, 0x100dc5f90, 0x100dc5fbc, 0x100dc6268, 0x100dc623c ... */  /* 0x100dc5eb4 */
    return 0x0;  /* 0x100dc5ec4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dc5eec;  /* 0x100dc5ee4 */
L_100dc5ee8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dc5ee8 */
L_100dc5eec:;
    goto L_100dec4fc;  /* 0x100dc5eec */
L_100dc5ef0:;
    uint64_t t_5ef0 = sub_101871304(0x290, 0x0, a2, a3, a4, a5);  /* 0x100dc5ef0 */
}

// ---- 0x100dc5ef4..0x100dc62e0 (251 insns) ----
uint64_t sub_100dc5ef4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_6264;
    uint64_t t_62c4;
L_100dc5ef4:;
    *(uint64_t *)(frame + 0x64) = 0x101df4aa8;  /* 0x100dc5f10 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(0x102081908)) == 0x0 ? 1 : 0);  /* 0x100dc5f28 */
    *(uint64_t *)(frame + 0x50) = 0xf7e;  /* 0x100dc5f40 */
    *(uint64_t *)(frame + 0x44) = 0x101df4ab8;  /* 0x100dc5f44 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100dc5f58 */
    *(uint64_t *)(frame + 0x34) = 0x101df4ac8;  /* 0x100dc5f5c */
    *(uint64_t *)(frame + 0x20) = 0xf81;  /* 0x100dc5f64 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100dc5f70 */
    *(uint64_t *)(frame + 0x14) = 0x101df4ad8;  /* 0x100dc5f74 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dc5f78 */
    *(uint64_t *)(frame + 0x0) = 0xf83;  /* 0x100dc5f80 */
    if (((*(uint32_t *)(0x102081908)) == 0x0 ) goto L_100dc5fbc;  /* 0x100dc5f8c */
    goto L_100dc5f90;  /* 0x100dc5f8c */
    *(uint64_t *)(0x102081908) = 0x1;  /* 0x100dc5f94 */
    *(uint64_t *)(frame + 0x40) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21d0);  /* 0x100dc5fa8 */
    goto *(dispatch_101df4ab8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21d0)]);  /* table 101df4ab8, 64 entries; first: 0x100dc6268, 0x100dc623c, 0x100dc625c, 0x100dc6268, 0x100dc62c0, 0x100dc62cc ... */  /* 0x100dc5fb8 */
    *(uint8_t *)(0x101dbe1e0) = 0xffffff5b;  /* 0x100dc5fd4 */
    *(uint8_t *)(0x101dbe1e0 + 0x1) = 0x64;  /* 0x100dc5fe4 */
    *(uint8_t *)(0x101dbe1e0 + 0x2) = (0xb3 & ~ 0xc1) | 0x40;  /* 0x100dc6000 */
    *(uint8_t *)(0x101dbe1e0 + 0x3) = (0x73 & ~ 0x12) | 0x0;  /* 0x100dc601c */
    *(uint8_t *)(0x101dbe1e0 + 0x4) = 0x7f;  /* 0x100dc6030 */
    *(uint8_t *)(0x101dbe1e0 + 0x5) = (0x74 & ~ 0x5e) | 0xa ^ 0x4e;  /* 0x100dc6054 */
    *(uint8_t *)(0x101dbe1e0 + 0x6) = (0x5f & ~ 0xff) | 0xa0 ^ 0xd2;  /* 0x100dc6078 */
    *(uint8_t *)(0x101dbe1e0 + 0x7) = 0x6f;  /* 0x100dc6088 */
    *(uint8_t *)(0x101dbe1e0 + 0x8) = 0x70;  /* 0x100dc6098 */
    *(uint8_t *)(0x101dbe1e0 + 0x9) = 0x2 | (0xec & ~ 0x4e);  /* 0x100dc60b8 */
    *(uint8_t *)(0x101dbe1e0 + 0xa) = 0x20;  /* 0x100dc60c8 */
    *(uint8_t *)(0x101dbe1e0 + 0xb) = (0x31 & ~ 0x72) | 0x42;  /* 0x100dc60e4 */
    *(uint8_t *)(0x101dbe1e0 + 0xc) = (0x49 | ~ 0xda) & 0xfe;  /* 0x100dc6100 */
    *(uint8_t *)(0x101dbe1e0 + 0xd) = 0x65;  /* 0x100dc6110 */
    *(uint8_t *)(0x101dbe1e0 + 0xe) = 0xffffffffffffffe3;  /* 0x100dc6124 */
    *(uint8_t *)(0x101dbe1e0 + 0xf) = 0x72;  /* 0x100dc6134 */
    *(uint8_t *)(0x101dbe1e0 + 0x10) = 0xffffffffffffffc7;  /* 0x100dc6148 */
    *(uint8_t *)(0x101dbe1e0 + 0x11) = 0x72;  /* 0x100dc6158 */
    *(uint8_t *)(0x101dbe1e0 + 0x12) = 0x61;  /* 0x100dc6168 */
    *(uint8_t *)(0x101dbe1e0 + 0x13) = 0x67;  /* 0x100dc6178 */
    *(uint8_t *)(0x101dbe1e0 + 0x14) = 0x44;  /* 0x100dc6184 */
    *(uint8_t *)(0x101dbe1e0 + 0x15) = 0x72;  /* 0x100dc6194 */
    *(uint8_t *)(0x101dbe1e0 + 0x16) = 0x6f;  /* 0x100dc61a4 */
    *(uint8_t *)(0x101dbe1e0 + 0x17) = 0x8b | (0x54 & ~ 0xdb);  /* 0x100dc61c4 */
    *(uint8_t *)(0x101dbe1e0 + 0x18) = 0x28;  /* 0x100dc61d0 */
    *(uint8_t *)(0x101dbe1e0 + 0x19) = 0x29;  /* 0x100dc61e0 */
    *(uint8_t *)(0x101dbe1e0 + 0x1a) = (0xc & ~ 0x6) | 0x2;  /* 0x100dc61f8 */
    *(uint8_t *)(0x101dbe1e0 + 0x1b) = 0x78;  /* 0x100dc620c */
    *(uint64_t *)(dispatch_table_101df4ab8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21d0)]) = 0x1;  /* 0x100dc6214 */
    *(uint64_t *)(frame + 0x40) = *(uint8_t *)(0x80080cf400dcaf98);  /* 0x100dc6228 */
    goto *(dispatch_101df4ab8[*(uint8_t *)(0x80080cf400dcaf98)]);  /* table 101df4ab8, 64 entries; first: 0x100dc6268, 0x100dc623c, 0x100dc625c, 0x100dc6268, 0x100dc62c0, 0x100dc62cc ... */  /* 0x100dc6238 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(0x80080cf400dcaf98 + 0x624)) == 0x2 ? 1 : 0);  /* 0x100dc6248 */
    if (((*(uint32_t *)(0x80080cf400dcaf98 + 0x624)) == 0x2 ) goto L_100dc6268;  /* 0x100dc6258 */
    goto L_100dc625c;  /* 0x100dc6258 */
    uint64_t t_6264 = sub_100d7ccb8(0x101dbe1e0, a1, a2, a3, a4, a5);  /* 0x100dc6264 */
    *(uint8_t *)(0x80080cf400dcaf98) = 0;  /* 0x100dc6268 */
    /* 0x100dc626c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x80080cf400dcaf98 + 0x28) = q0;  /* 0x100dc6270 */
    *(uint64_t *)(0x80080cf400dcaf98 + 0x38) = q0;  /* 0x100dc6274 */
    *(uint8_t *)(0x80080cf400dcaf98 + 0x48) = 0;  /* 0x100dc6278 */
    *(uint64_t *)(0x80080cf400dcaf98 + 0x10) = 0;  /* 0x100dc627c */
    *(uint64_t *)(0x80080cf400dcaf98 + 0x18) = 0;  /* 0x100dc627c */
    *(uint64_t *)(0x80080cf400dcaf98 + 0x20) = -4294967296;  /* 0x100dc6284 */
    *(uint64_t *)(0x80080cf400dcaf98 + 0x49) = 0;  /* 0x100dc6288 */
    *(uint64_t *)(0x80080cf400dcaf98 + 0x78) = 0x7f7fffff00000000;  /* 0x100dc6294 */
    *(uint64_t *)(0x80080cf400dcaf98 + 0x80) = 0;  /* 0x100dc6294 */
    *(uint64_t *)(0x80080cf400dcaf98 + 0x88) = -1;  /* 0x100dc629c */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(0x80080cf400dcaf98 + 0x98)) == 0x0 ? 1 : 0);  /* 0x100dc62ac */
    if (((*(uint64_t *)(0x80080cf400dcaf98 + 0x98)) == 0x0 ) goto L_100dc62cc;  /* 0x100dc62bc */
    goto L_100dc62c0;  /* 0x100dc62bc */
    *(uint64_t *)(0x80080cf400dcaf98 + 0x90) = 0;  /* 0x100dc62c0 */
    uint64_t t_62c4 = sub_100d7dea4(*(uint64_t *)(0x80080cf400dcaf98 + 0x98), a1, a2, a3, a4, a5);  /* 0x100dc62c4 */
    *(uint64_t *)(0x80080cf400dcaf98 + 0x98) = 0;  /* 0x100dc62c8 */
    *(uint64_t *)(0x80080cf400dcaf98 + 0xa0) = 0;  /* 0x100dc62cc */
    *(uint64_t *)(0x80080cf400dcaf98 + 0xa8) = 0;  /* 0x100dc62cc */
    return t_62c4;  /* 0x100dc62dc */
}

// ---- 0x100dc62e0..0x100dc663c (215 insns) ----
uint64_t sub_100dc62e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x180];
    uint64_t t_6454;
    uint64_t t_6488;
    uint64_t t_6490;
    uint64_t t_65f4;
    uint64_t t_6638;
    uint64_t v23_644c;
L_100dc62e0:;
    *(uint64_t *)(frame + 0xf0) = 0x101df4ae8;  /* 0x100dc6310 */
    *(uint64_t *)(frame + 0xec) = ((*(uint32_t *)(a0)) == w10 ? 1 : 0);  /* 0x100dc6320 */
    *(uint64_t *)(frame + 0xe0) = 0x101dd9c30;  /* 0x100dc6330 */
    *(uint64_t *)(frame + 0xdc) = 0xf8a;  /* 0x100dc6338 */
    *(uint64_t *)(frame + 0xd0) = 0x101df4af8;  /* 0x100dc6344 */
    *(uint64_t *)(frame + 0xc0) = 0x101dd9c30;  /* 0x100dc6348 */
    *(uint64_t *)(frame + 0xbc) = 0xf87;  /* 0x100dc6350 */
    *(uint64_t *)(frame + 0xb0) = 0x101df4b08;  /* 0x100dc635c */
    *(uint64_t *)(frame + 0xa0) = 0x101dd9c30;  /* 0x100dc6360 */
    *(uint64_t *)(frame + 0x9c) = 0xf89;  /* 0x100dc6368 */
    *(uint64_t *)(frame + 0x90) = 0x101dd9c30;  /* 0x100dc636c */
    *(uint64_t *)(frame + 0x8c) = 0xf8a;  /* 0x100dc6370 */
    *(uint64_t *)(frame + 0x80) = 0x101df4b18;  /* 0x100dc637c */
    *(uint64_t *)(frame + 0x70) = 0x101df4b28;  /* 0x100dc6388 */
    *(uint64_t *)(frame + 0x60) = 0x101dd9c30;  /* 0x100dc638c */
    *(uint64_t *)(frame + 0x5c) = 0xf8d;  /* 0x100dc6394 */
    *(uint64_t *)(frame + 0x50) = 0x101df4b38;  /* 0x100dc63a0 */
    *(uint64_t *)(frame + 0x40) = 0x101dd9c30;  /* 0x100dc63a4 */
    *(uint64_t *)(frame + 0x3c) = 0xf8f;  /* 0x100dc63ac */
    *(uint64_t *)(frame + 0x30) = 0x101df4b48;  /* 0x100dc63b8 */
    *(uint64_t *)(frame + 0x20) = 0x101df4b58;  /* 0x100dc63c4 */
    *(uint64_t *)(frame + 0x10) = 0x101dd9c30;  /* 0x100dc63c8 */
    *(uint64_t *)(frame + 0xc) = 0xf93;  /* 0x100dc63d0 */
    *(uint64_t *)(frame + 0x0) = 0x101df4b68;  /* 0x100dc63dc */
    if (((*(uint32_t *)(a0)) == w10 ) goto L_100dc6414;  /* 0x100dc63e4 */
    goto L_100dc63e8;  /* 0x100dc63e4 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100dc63f8 */
    *(uint64_t *)(frame + 0x7c) = *(uint8_t *)(a1 + 0xcc);  /* 0x100dc6400 */
    goto *(dispatch_101df4b18[*(uint8_t *)(a1 + 0xcc)]);  /* table 101df4b18, 64 entries; first: 0x100dc6574, 0x100dc64fc, 0x100dc651c, 0x100dc6538, 0x100dc6574, 0x100dc658c ... */  /* 0x100dc6410 */
    *(uint64_t *)(frame + 0xcc) = ((dispatch_table_101df4b18[*(uint8_t *)(a1 + 0xcc)]) == 0x0 ? 1 : 0);  /* 0x100dc6420 */
    if (((dispatch_table_101df4b18[*(uint8_t *)(a1 + 0xcc)]) == 0x0 ) goto L_100dc6444;  /* 0x100dc6430 */
    goto L_100dc6434;  /* 0x100dc6430 */
    goto L_100dc6448;  /* 0x100dc6440 */
L_100dc6444:;
L_100dc6448:;
    uint64_t v23_644c = (0x8 > (dispatch_table_101df4b18[*(uint8_t *)(a1 + 0xcc)]) + 0x1 ? 0x8 : (dispatch_table_101df4b18[*(uint8_t *)(a1 + 0xcc)]) + 0x1);  /* 0x100dc644c */
    uint64_t t_6454 = sub_100d7dc8c(v23_644c sbfiz 0x3, a1, a2, a3, a4, a5);  /* 0x100dc6454 */
    *(uint64_t *)(frame + 0xac) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100dc6468 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100dc64c8;  /* 0x100dc6478 */
    goto L_100dc647c;  /* 0x100dc6478 */
    uint64_t t_6488 = (uint64_t)_memcpy(t_6454, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x3);  /* 0x100dc6488 */
    uint64_t t_6490 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100dc6490 */
    *(uint64_t *)(a0 + 0x4) = v23_644c;  /* 0x100dc6498 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100dc64ac */
    *(uint64_t *)(frame + 0x7c) = *(uint8_t *)(a1 + 0xcc);  /* 0x100dc64b4 */
    goto *(dispatch_101df4b18[*(uint8_t *)(a1 + 0xcc)]);  /* table 101df4b18, 64 entries; first: 0x100dc6574, 0x100dc64fc, 0x100dc651c, 0x100dc6538, 0x100dc6574, 0x100dc658c ... */  /* 0x100dc64c4 */
    *(uint64_t *)(a0 + 0x4) = v23_644c;  /* 0x100dc64cc */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100dc64e0 */
    *(uint64_t *)(frame + 0x7c) = *(uint8_t *)(a1 + 0xcc);  /* 0x100dc64e8 */
    goto *(dispatch_101df4b18[*(uint8_t *)(a1 + 0xcc)]);  /* table 101df4b18, 64 entries; first: 0x100dc6574, 0x100dc64fc, 0x100dc651c, 0x100dc6538, 0x100dc6574, 0x100dc658c ... */  /* 0x100dc64f8 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)(a1 + 0x1b0)) > 0x1 ? 1 : 0);  /* 0x100dc6508 */
    if (((*(uint32_t *)(a1 + 0x1b0)) > 0x1 ) goto L_100dc6538;  /* 0x100dc6518 */
    goto L_100dc651c;  /* 0x100dc6518 */
    *(uint64_t *)(frame + 0x4c) = ((*(uint32_t *)(a1 + 0x1b0)) > 0x0 ? 1 : 0);  /* 0x100dc6524 */
    if (((*(uint32_t *)(a1 + 0x1b0)) > 0x0 ) goto L_100dc658c;  /* 0x100dc6534 */
    goto L_100dc6574;  /* 0x100dc6534 */
    _qsort(*(uint64_t *)(a1 + 0x1b8), *(uint32_t *)(a1 + 0x1b0), 0x8);  /* 0x100dc6554 */
    *(uint64_t *)(frame + 0x4c) = ((*(uint32_t *)(a1 + 0x1b0)) > 0x0 ? 1 : 0);  /* 0x100dc6560 */
    if (((*(uint32_t *)(a1 + 0x1b0)) > 0x0 ) goto L_100dc658c;  /* 0x100dc6570 */
    goto L_100dc6574;  /* 0x100dc6570 */
    return 0;  /* 0x100dc6588 */
    *(uint64_t *)(frame + 0x16c) = (0 < (*(int32_t *)(a1 + 0x1b0)) ? 1 : 0);  /* 0x100dc659c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x170)) + (0 < (*(int32_t *)(a1 + 0x1b0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dc65ac */
    *(uint64_t *)(frame + 0x15c) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a1 + 0x1b8)) + 0x0)) + 0xcc);  /* 0x100dc65bc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x160)) + *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a1 + 0x1b8)) + 0x0)) + 0xcc)));  /* unresolved indirect jump */  /* 0x100dc65cc */
    *(uint64_t *)(frame + 0x13c) = (0x1 == (*(uint32_t *)(a1 + 0x1b0)) ? 1 : 0);  /* 0x100dc65dc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x140)) + (0x1 == (*(uint32_t *)(a1 + 0x1b0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dc65ec */
    uint64_t t_65f4 = sub_100dc62e0(a0, *(uint64_t *)((*(uint64_t *)(a1 + 0x1b8)) + 0x0), 0x8, 0x100e40b78, a4, a5);  /* 0x100dc65f4 */
    *(uint64_t *)(frame + 0x13c) = (0x2 == (*(uint32_t *)(a1 + 0x1b0)) ? 1 : 0);  /* 0x100dc6604 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x140)) + (0x2 == (*(uint32_t *)(a1 + 0x1b0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dc6614 */
    *(uint64_t *)(frame + 0x16c) = (0x2 < (*(int32_t *)(a1 + 0x1b0)) ? 1 : 0);  /* 0x100dc6624 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x170)) + (0x2 < (*(int32_t *)(a1 + 0x1b0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dc6634 */
    uint64_t t_6638 = sub_101871c34(t_65f4, *(uint64_t *)((*(uint64_t *)(a1 + 0x1b8)) + 0x0), 0x8, 0x100e40b78, a4, a5);  /* 0x100dc6638 */
}

// ---- 0x100dc663c..0x100dc7cf4 (1454 insns) ----
uint64_t sub_100dc663c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x5c0];
    uint64_t t_6d20;
    uint64_t t_6eb0;
    uint64_t t_6ee4;
    uint64_t t_6eec;
    uint64_t t_6f4c;
    uint64_t t_6f80;
    uint64_t t_6f88;
    uint64_t t_7014;
    uint64_t t_7024;
    uint64_t t_706c;
    uint64_t t_7214;
    uint64_t t_7274;
    uint64_t t_7280;
    uint64_t t_7288;
    uint64_t t_7358;
    uint64_t t_738c;
    uint64_t t_7450;
    uint64_t t_74f4;
    uint64_t t_7590;
    uint64_t t_7724;
    uint64_t t_7758;
    uint64_t t_7760;
    uint64_t t_7798;
    uint64_t t_77cc;
    uint64_t t_77d4;
    uint64_t t_7864;
    uint64_t t_7874;
    uint64_t t_78c4;
    uint64_t t_796c;
    uint64_t t_7a8c;
    uint64_t t_7ac0;
    uint64_t t_7ae0;
    uint64_t t_7ae8;
    uint64_t t_7b10;
    uint64_t t_7b14;
    uint64_t t_7b18;
    uint64_t t_7b1c;
    uint64_t v0_7794;
    uint64_t v0_7b70;
    uint64_t v10_7114;
    uint64_t v10_7bec;
    uint64_t v10_7c68;
    uint64_t v11_7b40;
    uint64_t v11_7ba4;
    uint64_t v11_7c58;
    uint64_t v21_7950;
    uint64_t v22_78a0;
    uint64_t v23_704c;
    uint64_t v24_7634;
    uint64_t v8_6ff4;
    uint64_t v8_7034;
    uint64_t v8_7158;
    uint64_t v8_71cc;
    uint64_t v8_7200;
    uint64_t v8_7244;
    uint64_t v8_72e0;
    uint64_t v8_7304;
    uint64_t v8_733c;
    uint64_t v8_7468;
    uint64_t v8_7480;
    uint64_t v8_760c;
    uint64_t v8_76c4;
    uint64_t v8_7718;
    uint64_t v8_777c;
    uint64_t v8_77b4;
    uint64_t v8_7844;
    uint64_t v8_78b4;
    uint64_t v8_78d8;
    uint64_t v8_7904;
    uint64_t v8_7928;
    uint64_t v8_7980;
    uint64_t v8_79dc;
    uint64_t v8_7a0c;
    uint64_t v8_7a5c;
    uint64_t v8_7af0;
    uint64_t v8_7c0c;
    uint64_t v8_7c9c;
    uint64_t v9_70e4;
    uint64_t v9_7120;
    uint64_t v9_714c;
    uint64_t v9_717c;
    uint64_t v9_7190;
    uint64_t v9_76e8;
    uint64_t v9_7704;
    uint64_t v9_7890;
    uint64_t v9_794c;
    uint64_t v9_7998;
    uint64_t v9_7cc8;
L_100dc663c:;
    *(uint64_t *)(frame + 0x8008b87a) = 0x101df4b78;  /* 0x100dc6670 */
    *(uint64_t *)(frame + 0x8008b876) = ((*(uint32_t *)(0x102081910)) == 0x0 ? 1 : 0);  /* 0x100dc6698 */
    *(uint64_t *)(frame + 0x8008b86a) = 0x101dd9c30;  /* 0x100dc669c */
    *(uint64_t *)(frame + 0x8008b866) = 0xf96;  /* 0x100dc66a4 */
    *(uint64_t *)(frame + 0x8008b85a) = 0x101df4b88;  /* 0x100dc66b0 */
    *(uint64_t *)(frame + 0x8008b84a) = 0x101df4b98;  /* 0x100dc66bc */
    *(uint64_t *)(frame + 0x8008b83a) = 0x101dd9c30;  /* 0x100dc66c0 */
    *(uint64_t *)(frame + 0x8008b836) = 0xf9a;  /* 0x100dc66c8 */
    *(uint64_t *)(frame + 0x8008b82a) = 0x101df4ba8;  /* 0x100dc66d4 */
    *(uint64_t *)(frame + 0x8008b81a) = 0x101df4bb8;  /* 0x100dc66e0 */
    *(uint64_t *)(frame + 0x8008b80a) = 0x101df4bc8;  /* 0x100dc66ec */
    *(uint64_t *)(frame + 0x8008b7fa) = 0x101dd9c30;  /* 0x100dc66f0 */
    *(uint64_t *)(frame + 0x8008b7f6) = 0xf9e;  /* 0x100dc66f8 */
    *(uint64_t *)(frame + 0x8008b7ea) = 0x101df4bd8;  /* 0x100dc6704 */
    *(uint64_t *)(frame + 0x8008b7da) = 0x101df4be8;  /* 0x100dc6710 */
    *(uint64_t *)(frame + 0x8008b7ca) = 0x101df4bf8;  /* 0x100dc671c */
    *(uint64_t *)(frame + 0x8008b7ba) = 0x101df4c08;  /* 0x100dc6728 */
    *(uint64_t *)(frame + 0x8008b7aa) = 0x101df4c18;  /* 0x100dc6734 */
    *(uint64_t *)(frame + 0x8008b79a) = 0x101dd9c30;  /* 0x100dc6738 */
    *(uint64_t *)(frame + 0x8008b796) = 0xfa4;  /* 0x100dc6740 */
    *(uint64_t *)(frame + 0x8008b78a) = 0x101df4c28;  /* 0x100dc674c */
    *(uint64_t *)(frame + 0x8008b77a) = 0x101df4c38;  /* 0x100dc6758 */
    *(uint64_t *)(frame + 0x8008b76a) = 0x101df4c48;  /* 0x100dc6764 */
    *(uint64_t *)(frame + 0x8008b75a) = 0x101dd9c30;  /* 0x100dc6768 */
    *(uint64_t *)(frame + 0x8008b756) = 0xfa8;  /* 0x100dc6770 */
    *(uint64_t *)(frame + 0x8008b74a) = 0x101dd9c30;  /* 0x100dc6774 */
    *(uint64_t *)(frame + 0x8008b746) = 0xfb0;  /* 0x100dc677c */
    *(uint64_t *)(frame + 0x8008b73a) = 0x101df4c58;  /* 0x100dc6788 */
    *(uint64_t *)(frame + 0x8008b72a) = 0x101df4c68;  /* 0x100dc6794 */
    *(uint64_t *)(frame + 0x8008b71a) = 0x101df4c78;  /* 0x100dc67a0 */
    *(uint64_t *)(frame + 0x8008b70a) = 0x101dd9c30;  /* 0x100dc67a4 */
    *(uint64_t *)(frame + 0x8008b706) = 0xfad;  /* 0x100dc67ac */
    *(uint64_t *)(frame + 0x8008b6fa) = 0x101df4c88;  /* 0x100dc67b8 */
    *(uint64_t *)(frame + 0x8008b6ea) = 0x101dd9c30;  /* 0x100dc67bc */
    *(uint64_t *)(frame + 0x8008b6e6) = 0xfaf;  /* 0x100dc67c4 */
    *(uint64_t *)(frame + 0x8008b6da) = 0x101dd9c30;  /* 0x100dc67c8 */
    *(uint64_t *)(frame + 0x8008b6d6) = 0xfb0;  /* 0x100dc67cc */
    *(uint64_t *)(frame + 0x8008b6ca) = 0x101df4c98;  /* 0x100dc67d8 */
    *(uint64_t *)(frame + 0x8008b6ba) = 0x101df4ca8;  /* 0x100dc67e4 */
    *(uint64_t *)(frame + 0x8008b6aa) = 0x101df4cb8;  /* 0x100dc67f0 */
    *(uint64_t *)(frame + 0x8008b69a) = 0x101df4cc8;  /* 0x100dc67fc */
    *(uint64_t *)(frame + 0x8008b68a) = 0x101dd9c30;  /* 0x100dc6800 */
    *(uint64_t *)(frame + 0x8008b686) = 0xfb6;  /* 0x100dc6808 */
    *(uint64_t *)(frame + 0x8008b67a) = 0x101dd9c30;  /* 0x100dc680c */
    *(uint64_t *)(frame + 0x8008b676) = 0xfb7;  /* 0x100dc6814 */
    *(uint64_t *)(frame + 0x8008b66a) = 0x101df4cd8;  /* 0x100dc6820 */
    *(uint64_t *)(frame + 0x8008b65a) = 0x101df4ce8;  /* 0x100dc682c */
    *(uint64_t *)(frame + 0x8008b64a) = 0x101dd9c30;  /* 0x100dc6830 */
    *(uint64_t *)(frame + 0x8008b646) = 0xfba;  /* 0x100dc6838 */
    *(uint64_t *)(frame + 0x8008b63a) = 0x101dd9c30;  /* 0x100dc683c */
    *(uint64_t *)(frame + 0x8008b636) = 0xfbb;  /* 0x100dc6844 */
    *(uint64_t *)(frame + 0x8008b62a) = 0x101df4cf8;  /* 0x100dc6850 */
    *(uint64_t *)(frame + 0x8008b61a) = 0x101df4d08;  /* 0x100dc685c */
    *(uint64_t *)(frame + 0x8008b60a) = 0x101dd9c30;  /* 0x100dc6860 */
    *(uint64_t *)(frame + 0x8008b606) = 0xfbf;  /* 0x100dc6868 */
    *(uint64_t *)(frame + 0x8008b5fa) = 0x101df4d18;  /* 0x100dc6874 */
    *(uint64_t *)(frame + 0x8008b5ea) = 0x101df4d28;  /* 0x100dc6880 */
    *(uint64_t *)(frame + 0x8008b5da) = 0x101dd9c30;  /* 0x100dc6884 */
    *(uint64_t *)(frame + 0x8008b5d6) = 0xfc2;  /* 0x100dc688c */
    *(uint64_t *)(frame + 0x8008b5ca) = 0x101dd9c30;  /* 0x100dc6890 */
    *(uint64_t *)(frame + 0x8008b5c6) = 0xfc3;  /* 0x100dc6898 */
    *(uint64_t *)(frame + 0x8008b5ba) = 0x101df4d38;  /* 0x100dc68a4 */
    *(uint64_t *)(frame + 0x8008b5aa) = 0x101dd9c30;  /* 0x100dc68a8 */
    *(uint64_t *)(frame + 0x8008b5a6) = 0xfcb;  /* 0x100dc68b0 */
    *(uint64_t *)(frame + 0x8008b59a) = 0x101df4d48;  /* 0x100dc68bc */
    *(uint64_t *)(frame + 0x8008b58a) = 0x101df4d58;  /* 0x100dc68c8 */
    *(uint64_t *)(frame + 0x8008b57a) = 0x101df4d68;  /* 0x100dc68d4 */
    *(uint64_t *)(frame + 0x8008b56a) = 0x101dd9c30;  /* 0x100dc68d8 */
    *(uint64_t *)(frame + 0x8008b566) = 0xfc9;  /* 0x100dc68e0 */
    *(uint64_t *)(frame + 0x8008b55a) = 0x101df4d78;  /* 0x100dc68ec */
    *(uint64_t *)(frame + 0x8008b54a) = 0x101df4d88;  /* 0x100dc68f8 */
    *(uint64_t *)(frame + 0x8008b53a) = 0x101df4d98;  /* 0x100dc6904 */
    *(uint64_t *)(frame + 0x8008b52a) = 0x101df4da8;  /* 0x100dc6910 */
    *(uint64_t *)(frame + 0x8008b51a) = 0x101df4db8;  /* 0x100dc691c */
    *(uint64_t *)(frame + 0x8008b50a) = 0x101dd9c30;  /* 0x100dc6920 */
    *(uint64_t *)(frame + 0x8008b506) = 0xfcf;  /* 0x100dc6928 */
    *(uint64_t *)(frame + 0x8008b4fa) = 0x101df4dc8;  /* 0x100dc6934 */
    *(uint64_t *)(frame + 0x8008b4ea) = 0x101df4dd8;  /* 0x100dc6940 */
    *(uint64_t *)(frame + 0x8008b4da) = 0x101dd9c30;  /* 0x100dc6944 */
    *(uint64_t *)(frame + 0x8008b4d6) = 0xfd2;  /* 0x100dc694c */
    *(uint64_t *)(frame + 0x8008b4ca) = 0x101df4de8;  /* 0x100dc6958 */
    *(uint64_t *)(frame + 0x8008b4ba) = 0x101df4df8;  /* 0x100dc6964 */
    *(uint64_t *)(frame + 0x8008b4aa) = 0x101df4e08;  /* 0x100dc6970 */
    *(uint64_t *)(frame + 0x8008b49a) = 0x101df4e18;  /* 0x100dc697c */
    *(uint64_t *)(frame + 0x8008b48a) = 0x101dd9c30;  /* 0x100dc6980 */
    *(uint64_t *)(frame + 0x8008b486) = 0xfd7;  /* 0x100dc6988 */
    *(uint64_t *)(frame + 0x8008b47a) = 0x101df4e28;  /* 0x100dc6994 */
    *(uint64_t *)(frame + 0x8008b46a) = 0x101dd9c30;  /* 0x100dc6998 */
    *(uint64_t *)(frame + 0x8008b466) = 0xfd9;  /* 0x100dc69a0 */
    *(uint64_t *)(frame + 0x8008b45a) = 0x101dd9c30;  /* 0x100dc69a4 */
    *(uint64_t *)(frame + 0x8008b456) = 0xfda;  /* 0x100dc69ac */
    *(uint64_t *)(frame + 0x8008b44a) = 0x101df4e38;  /* 0x100dc69b8 */
    *(uint64_t *)(frame + 0x8008b43a) = 0x101df4e48;  /* 0x100dc69c4 */
    *(uint64_t *)(frame + 0x8008b42a) = 0x101df4e58;  /* 0x100dc69d0 */
    *(uint64_t *)(frame + 0x8008b41a) = 0x101dd9c30;  /* 0x100dc69d4 */
    *(uint64_t *)(frame + 0x8008b416) = 0xfde;  /* 0x100dc69dc */
    *(uint64_t *)(frame + 0x8008b40a) = 0x101dd9c30;  /* 0x100dc69e0 */
    *(uint64_t *)(frame + 0x8008b406) = 0xfdf;  /* 0x100dc69e8 */
    *(uint64_t *)(frame + 0x8008b3fa) = 0x101dd9c30;  /* 0x100dc69ec */
    *(uint64_t *)(frame + 0x8008b3f6) = 0xfe0;  /* 0x100dc69f4 */
    *(uint64_t *)(frame + 0x8008b3ea) = 0x101df4e68;  /* 0x100dc6a00 */
    *(uint64_t *)(frame + 0x8008b3da) = 0x101dd9c30;  /* 0x100dc6a04 */
    *(uint64_t *)(frame + 0x8008b3d6) = 0xfe2;  /* 0x100dc6a0c */
    *(uint64_t *)(frame + 0x8008b3ca) = 0x101df4e78;  /* 0x100dc6a18 */
    *(uint64_t *)(frame + 0x8008b3ba) = 0x101df4e88;  /* 0x100dc6a24 */
    *(uint64_t *)(frame + 0x8008b3aa) = 0x101df4e98;  /* 0x100dc6a30 */
    *(uint64_t *)(frame + 0x8008b39a) = 0x101df4ea8;  /* 0x100dc6a3c */
    *(uint64_t *)(frame + 0x8008b38a) = 0x101df4eb8;  /* 0x100dc6a48 */
    *(uint64_t *)(frame + 0x8008b37a) = 0x101df4ec8;  /* 0x100dc6a54 */
    *(uint64_t *)(frame + 0x8008b36a) = 0x101df4ed8;  /* 0x100dc6a60 */
    *(uint64_t *)(frame + 0x8008b35a) = 0x101df4ee8;  /* 0x100dc6a6c */
    *(uint64_t *)(frame + 0x8008b34a) = 0x101dd9c30;  /* 0x100dc6a70 */
    *(uint64_t *)(frame + 0x8008b346) = 0xfec;  /* 0x100dc6a78 */
    *(uint64_t *)(frame + 0x8008b33a) = 0x101df4ef8;  /* 0x100dc6a84 */
    if (((*(uint32_t *)(0x102081910)) == 0x0 ) goto L_100dc6a90;  /* 0x100dc6a8c */
    goto L_100dc6cb4;  /* 0x100dc6a8c */
    *(uint8_t *)(0x101dbe223) = 0x23;  /* 0x100dc6aa8 */
    *(uint8_t *)(0x101dbe223 + 0x1) = 0x73;  /* 0x100dc6ac0 */
    *(uint8_t *)(0x101dbe223 + 0x2) = 0x77;  /* 0x100dc6ad4 */
    *(uint8_t *)(0x101dbe223 + 0x3) = 0x6f;  /* 0x100dc6ae0 */
    *(uint8_t *)(0x101dbe223 + 0x4) = 0x72;  /* 0x100dc6af0 */
    *(uint8_t *)(0x101dbe223 + 0x5) = 0x65;  /* 0x100dc6b00 */
    *(uint8_t *)(0x101dbe223 + 0x6) = 0x67;  /* 0x100dc6b10 */
    *(uint8_t *)(0x101dbe223 + 0x7) = 0x7e;  /* 0x100dc6b24 */
    *(uint8_t *)(0x101dbe223 + 0x8) = 0x6f;  /* 0x100dc6b34 */
    *(uint8_t *)(0x101dbe223 + 0x9) = 0x88 | (0x17 & ~ 0x9d);  /* 0x100dc6b54 */
    *(uint8_t *)(0x101dbe223 + 0xa) = 0x6e;  /* 0x100dc6b6c */
    *(uint8_t *)(0x101dbe223 + 0xb) = 0x64;  /* 0x100dc6b7c */
    *(uint8_t *)(0x101dbe223 + 0xc) = 0x1d;  /* 0x100dc6b94 */
    *(uint8_t *)(0x101dbe209) = 0x23;  /* 0x100dc6bb0 */
    *(uint8_t *)(0x101dbe209 + 0x1) = 0x2b;  /* 0x100dc6bc8 */
    *(uint8_t *)(0x101dbe209 + 0x2) = 0x4c;  /* 0x100dc6be4 */
    *(uint8_t *)(0x101dbe209 + 0x3) = (0xb6 & ~ 0xd7) | 0x41;  /* 0x100dc6c00 */
    *(uint8_t *)(0x101dbe209 + 0x4) = 0x63;  /* 0x100dc6c10 */
    *(uint8_t *)(0x101dbe209 + 0x5) = 0x6b;  /* 0x100dc6c20 */
    *(uint8_t *)(0x101dbe209 + 0x6) = 0x86;  /* 0x100dc6c38 */
    *(uint8_t *)(0x101dbe209 + 0x7) = 0x72;  /* 0x100dc6c48 */
    *(uint8_t *)(0x101dbe209 + 0x8) = 0x6f;  /* 0x100dc6c58 */
    *(uint8_t *)(0x101dbe209 + 0x9) = (0xbc & ~ 0xc9) | 0x41;  /* 0x100dc6c74 */
    *(uint8_t *)(0x101dbe209 + 0xa) = (0x5d | ~ 0xcc) & 0xee;  /* 0x100dc6c90 */
    *(uint8_t *)(0x101dbe209 + 0xb) = (0xe8 & ~ 0x8c) | 0x4;  /* 0x100dc6ca4 */
    *(uint8_t *)(0x101dbe209 + 0xc) = 0x0;  /* 0x100dc6cb0 */
    *(uint64_t *)(0x102081910) = 0x1;  /* 0x100dc6cb8 */
    /* ldrb w8, [x200] (untracked base) */
    *(uint64_t *)(frame + 0x8008b856) = x0;  /* 0x100dc6ce8 */
    goto *(dispatch_101df4b88[x0]);  /* table 101df4b88, 64 entries; first: 0x100dc7b1c, 0x100dc6cfc, 0x100dc6d20, 0x100dc6d48, 0x100dc6d68, 0x100dc7a24 ... */  /* 0x100dc6cf8 */
    /* ldr w8, [x20 + 0x13ac] (untracked base) */
    /* ldr w9, [x20 + 0x13a8] (untracked base) */
    *(uint64_t *)(frame + 0x8008b846) = (x0 == x0 ? 1 : 0);  /* 0x100dc6d0c */
    if ((x0 == x0 ) goto L_100dc6d48;  /* 0x100dc6d1c */
    goto L_100dc6d20;  /* 0x100dc6d1c */
    uint64_t t_6d20 = sub_100dbefac(a0, a1, a2, a3, a4, a5);  /* 0x100dc6d20 */
    /* ldr w8, [x20 + 0x13a8] (untracked base) */
    /* ldr w9, [x20 + 0x13b0] (untracked base) */
    *(uint64_t *)(frame + 0x8008b826) = (x0 == x0 ? 1 : 0);  /* 0x100dc6d34 */
    if ((x0 == x0 ) goto L_100dc7a24;  /* 0x100dc6d44 */
    goto L_100dc6d68;  /* 0x100dc6d44 */
    /* ldr w9, [x20 + 0x13b0] (untracked base) */
    *(uint64_t *)(frame + 0x8008b826) = (x0 == x0 ? 1 : 0);  /* 0x100dc6d54 */
    if ((x0 == x0 ) goto L_100dc7a24;  /* 0x100dc6d64 */
    goto L_100dc6d68;  /* 0x100dc6d64 */
    /* [x20 + 0x13b0] = x0; (untracked base) */  /* 0x100dc6d70 */
    /* [x20 + 0xc4] = 0; (untracked base) */  /* 0x100dc6d74 */
    /* ldrsw x8, [x20 + 0x26f8] (untracked base) */
    *(uint64_t *)(frame + 0x8008b816) = (x0 == 0x0 ? 1 : 0);  /* 0x100dc6d8c */
    if ((x0 == 0x0 ) goto L_100dc6e10;  /* 0x100dc6d9c */
    goto L_100dc6da0;  /* 0x100dc6d9c */
    /* ldr w8, [x25 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x8008b806) = (x0 == 0x4 ? 1 : 0);  /* 0x100dc6dac */
    if ((x0 == 0x4 ) goto L_100dc6de0;  /* 0x100dc6dbc */
    goto L_100dc6dc0;  /* 0x100dc6dbc */
    *(uint64_t *)(frame + 0x8008b7e6) = ((x25 + 0x20) == (x25 + x0) ? 1 : 0);  /* 0x100dc6dcc */
    if (((x25 + 0x20) == (x25 + x0) ) goto L_100dc6e10;  /* 0x100dc6ddc */
    goto L_100dc6da0;  /* 0x100dc6ddc */
    /* indirect call through *(uint64_t *)((x25 + 0x20) + 0x10) */  /* 0x100dc6dec */
    *(uint64_t *)(frame + 0x8008b7e6) = ((x25 + 0x20) + 0x20 == (x25 + x0) ? 1 : 0);  /* 0x100dc6dfc */
    if (((x25 + 0x20) + 0x20 == (x25 + x0) ) goto L_100dc6e10;  /* 0x100dc6e0c */
    goto L_100dc6da0;  /* 0x100dc6e0c */
    /* ldrsw x8, [x20 + 0x1fa0] (untracked base) */
    *(uint64_t *)(frame + 0x8008b7d6) = (x0 == 0x0 ? 1 : 0);  /* 0x100dc6e30 */
    if ((x0 == 0x0 ) goto L_100dc706c;  /* 0x100dc6e40 */
    goto L_100dc6e44;  /* 0x100dc6e40 */
    *(uint64_t *)(frame + 0x8008b6b6) = ((frame + 0x8008b2fa) - 0x10 - 0x10 == 0x0 ? 1 : 0);  /* 0x100dc6e50 */
    if (((frame + 0x8008b2fa) - 0x10 - 0x10 == 0x0 ) goto L_100dc7b18;  /* 0x100dc6e60 */
    goto L_100dc6e64;  /* 0x100dc6e60 */
    *(uint64_t *)(frame + 0x8008b6a6) = (*(uint32_t *)((x25 + 0x20) + 0x20 + 0x6c)) >> 0x1f;  /* 0x100dc6e78 */
    goto *(dispatch_101df4cb8[(*(uint32_t *)((x25 + 0x20) + 0x20 + 0x6c)) >> 0x1f]);  /* table 101df4cb8, 64 entries; first: 0x100dc6e8c, 0x100dc6eac, 0x100dc6ed8, 0x100dc6f1c, 0x100dc6f94, 0x100dc6f48 ... */  /* 0x100dc6e88 */
    *(uint64_t *)((x25 + 0x20) + 0x20 + 0x68) = 0;  /* 0x100dc6e8c */
    *(uint64_t *)(frame + 0x8008b666) = (*(uint32_t *)((x25 + 0x20) + 0x20 + 0xb0 + 0x4)) >> 0x1f;  /* 0x100dc6e98 */
    goto *(dispatch_101df4cd8[(*(uint32_t *)((x25 + 0x20) + 0x20 + 0xb0 + 0x4)) >> 0x1f]);  /* table 101df4cd8, 64 entries; first: 0x100dc6f94, 0x100dc6f48, 0x100dc6f74, 0x100dc6f8c, 0x100dc6fd8, 0x100dc7b10 ... */  /* 0x100dc6ea8 */
    uint64_t t_6eb0 = sub_100d7dc8c(0x0, x25 + 0x20, a2, a3, a4, a5);  /* 0x100dc6eb0 */
    *(uint64_t *)(frame + 0x8008b696) = ((*(uint64_t *)((x25 + 0x20) + 0x20 + 0x70)) == 0x0 ? 1 : 0);  /* 0x100dc6ec4 */
    if (((*(uint64_t *)((x25 + 0x20) + 0x20 + 0x70)) == 0x0 ) goto L_100dc6f1c;  /* 0x100dc6ed4 */
    goto L_100dc6ed8;  /* 0x100dc6ed4 */
    uint64_t t_6ee4 = (uint64_t)_memcpy(t_6eb0, *(uint64_t *)((x25 + 0x20) + 0x20 + 0x70), (*(int32_t *)((x25 + 0x20) + 0x20 + 0x68)) << 0x3);  /* 0x100dc6ee4 */
    uint64_t t_6eec = sub_100d7dea4(*(uint64_t *)((x25 + 0x20) + 0x20 + 0x70), *(uint64_t *)((x25 + 0x20) + 0x20 + 0x70), (*(int32_t *)((x25 + 0x20) + 0x20 + 0x68)) << 0x3, a3, a4, a5);  /* 0x100dc6eec */
    *(uint64_t *)((x25 + 0x20) + 0x20 + 0x6c) = 0;  /* 0x100dc6ef4 */
    *(uint64_t *)((x25 + 0x20) + 0x20 + 0x68) = 0;  /* 0x100dc6efc */
    *(uint64_t *)(frame + 0x8008b666) = (*(uint32_t *)((x25 + 0x20) + 0x20 + 0xb0 + 0x4)) >> 0x1f;  /* 0x100dc6f08 */
    goto *(dispatch_101df4cd8[(*(uint32_t *)((x25 + 0x20) + 0x20 + 0xb0 + 0x4)) >> 0x1f]);  /* table 101df4cd8, 64 entries; first: 0x100dc6f94, 0x100dc6f48, 0x100dc6f74, 0x100dc6f8c, 0x100dc6fd8, 0x100dc7b10 ... */  /* 0x100dc6f18 */
    *(uint64_t *)((x25 + 0x20) + 0x20 + 0x6c) = 0;  /* 0x100dc6f20 */
    *(uint64_t *)((x25 + 0x20) + 0x20 + 0x68) = 0;  /* 0x100dc6f28 */
    *(uint64_t *)(frame + 0x8008b666) = (*(uint32_t *)((x25 + 0x20) + 0x20 + 0xb0 + 0x4)) >> 0x1f;  /* 0x100dc6f34 */
    goto *(dispatch_101df4cd8[(*(uint32_t *)((x25 + 0x20) + 0x20 + 0xb0 + 0x4)) >> 0x1f]);  /* table 101df4cd8, 64 entries; first: 0x100dc6f94, 0x100dc6f48, 0x100dc6f74, 0x100dc6f8c, 0x100dc6fd8, 0x100dc7b10 ... */  /* 0x100dc6f44 */
    uint64_t t_6f4c = sub_100d7dc8c(0x0, *(uint64_t *)((x25 + 0x20) + 0x20 + 0x70), (*(int32_t *)((x25 + 0x20) + 0x20 + 0x68)) << 0x3, a3, a4, a5);  /* 0x100dc6f4c */
    *(uint64_t *)(frame + 0x8008b656) = ((*(uint64_t *)((x25 + 0x20) + 0x20 + 0xb0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100dc6f60 */
    if (((*(uint64_t *)((x25 + 0x20) + 0x20 + 0xb0 + 0x8)) == 0x0 ) goto L_100dc6f8c;  /* 0x100dc6f70 */
    goto L_100dc6f74;  /* 0x100dc6f70 */
    uint64_t t_6f80 = (uint64_t)_memcpy(t_6f4c, *(uint64_t *)((x25 + 0x20) + 0x20 + 0xb0 + 0x8), (*(int32_t *)((x25 + 0x20) + 0x20 + 0xb0)) << 0x3);  /* 0x100dc6f80 */
    uint64_t t_6f88 = sub_100d7dea4(*(uint64_t *)((x25 + 0x20) + 0x20 + 0xb0 + 0x8), *(uint64_t *)((x25 + 0x20) + 0x20 + 0xb0 + 0x8), (*(int32_t *)((x25 + 0x20) + 0x20 + 0xb0)) << 0x3, a3, a4, a5);  /* 0x100dc6f88 */
    *(uint64_t *)((x25 + 0x20) + 0x20 + 0xb0 + 0x4) = 0;  /* 0x100dc6f90 */
    *(uint64_t *)((x25 + 0x20) + 0x20 + 0xb0) = 0;  /* 0x100dc6f94 */
    *(uint8_t *)((x25 + 0x20) + 0x20 + 0x58) = 0x1;  /* 0x100dc6f9c */
    *(uint64_t *)((x25 + 0x20) + 0x20 + 0x60) = 0;  /* 0x100dc6fa0 */
    *(uint64_t *)((x25 + 0x20) + 0x20 + 0x5c) = 0;  /* 0x100dc6fa4 */
    *(uint64_t *)((x25 + 0x20) + 0x20 + 0x78) = *(uint32_t *)((x25 + 0x20) + 0x20 + 0x8);  /* 0x100dc6fac */
    *(uint64_t *)((x25 + 0x20) + 0x20 + 0x88) = *(uint64_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x18);  /* 0x100dc6fb4 */
    *(uint64_t *)((x25 + 0x20) + 0x20 + 0x90) = (x25 + 0x20) + 0x20;  /* 0x100dc6fb4 */
    *(uint64_t *)(frame + 0x8008b626) = ((frame + 0x8008b2fa) - 0x10 - 0x10 == (*(uint32_t *)((x25 + 0x20) + 0x20 + 0x8)) ? 1 : 0);  /* 0x100dc6fc4 */
    if (((frame + 0x8008b2fa) - 0x10 - 0x10 == (*(uint32_t *)((x25 + 0x20) + 0x20 + 0x8)) ) goto L_100dc7b10;  /* 0x100dc6fd4 */
    goto L_100dc6fd8;  /* 0x100dc6fd4 */
    *(uint64_t *)((x25 + 0x20) + 0x20 + 0x98) = (frame + 0x8008b2fa) - 0x10 - 0x10 + (*(uint32_t *)((x25 + 0x20) + 0x20 + 0x8));  /* 0x100dc6fdc */
    *(uint64_t *)(frame + 0x8008b616) = ((*(uint64_t *)((x25 + 0x20) + 0x20 + 0x48)) == (*(uint32_t *)((x25 + 0x20) + 0x20 + 0x8)) ? 1 : 0);  /* 0x100dc6fec */
    uint64_t v8_6ff4 = dispatch_table_101df4d08[((*(uint64_t *)((x25 + 0x20) + 0x20 + 0x48)) == (*(uint32_t *)((x25 + 0x20) + 0x20 + 0x8)) ? 1 : 0)];  /* 0x100dc6ff4 */
    goto *(v8_6ff4);  /* unresolved indirect jump */  /* 0x100dc6ffc */
    uint64_t t_7014 = sub_100da2c9c((x25 + 0x20) + 0x20, *(uint32_t *)((x25 + 0x20) + 0x20 + 0x8), *(uint32_t *)((x25 + 0x20) + 0x20 + 0x8) + 0x101dbe000, a3, a4, a5);  /* 0x100dc7014 */
    uint64_t t_7024 = sub_100c598fc((x25 + 0x20) + 0x20 + (*(uint32_t *)((x25 + 0x20) + 0x20 + 0x8)), t_6f4c, t_7014, a3, a4, a5);  /* 0x100dc7024 */
    uint64_t v8_7034 = ((frame + 0x8008b2fa) - 0x10 - 0x10 - 0x10 + (*(uint32_t *)((x25 + 0x20) + 0x20 + 0x8)) == (frame + 0x8008b2fa) - 0x10 - 0x10 - 0x10 + x0 ? 1 : 0);  /* 0x100dc7034 */
    *(uint64_t *)(frame + 0x8008b5f6) = v8_7034;  /* 0x100dc7038 */
    goto *(dispatch_101df4d18[v8_7034]);  /* table 101df4d18, 64 entries; first: 0x100dc6e44, 0x100dc706c, 0x100dc71a8, 0x100dc71dc, 0x100dc73e4, 0x100dc749c ... */  /* 0x100dc7048 */
    uint64_t v23_704c = (frame + 0x8008b2fa) - 0x10 - 0x10 - 0x10 + (*(uint32_t *)((x25 + 0x20) + 0x20 + 0x8)) + (*(uint32_t *)((x25 + 0x20) + 0x20 + 0x8));  /* 0x100dc704c */
    *(uint64_t *)(frame + 0x8008b5f6) = (v23_704c == (frame + 0x8008b2fa) - 0x10 - 0x10 - 0x10 + x0 ? 1 : 0);  /* 0x100dc7058 */
    if ((v23_704c == (frame + 0x8008b2fa) - 0x10 - 0x10 - 0x10 + x0 ) goto L_100dc706c;  /* 0x100dc7068 */
    goto L_100dc6e44;  /* 0x100dc7068 */
    uint64_t t_706c = sub_100df17d4(t_7024, t_6f4c, t_7014, a3, a4, a5);  /* 0x100dc706c */
    /* 0x100dc7078: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x8008b7c6) = (v23_704c > (frame + 0x8008b2fa) - 0x10 - 0x10 - 0x10 + x0 ? 1 : 0);  /* 0x100dc7080 */
    if ((v23_704c > (frame + 0x8008b2fa) - 0x10 - 0x10 - 0x10 + x0 ) goto L_100dc70b8;  /* 0x100dc7094 */
    goto L_100dc7098;  /* 0x100dc7094 */
    /* 0x100dc709c: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x8008b7b6) = (v23_704c > (frame + 0x8008b2fa) - 0x10 - 0x10 - 0x10 + x0 ? 1 : 0);  /* 0x100dc70a4 */
    if ((v23_704c > (frame + 0x8008b2fa) - 0x10 - 0x10 - 0x10 + x0 ) goto L_100dc70b8;  /* 0x100dc70b4 */
    goto L_100dc7168;  /* 0x100dc70b4 */
    *(uint64_t *)(frame + 0x8008b7a6) = ((x25 + 0x20) + 0x20 == (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) ? 1 : 0);  /* 0x100dc70c4 */
    if (((x25 + 0x20) + 0x20 == (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) ) goto L_100dc7104;  /* 0x100dc70d4 */
    goto L_100dc70d8;  /* 0x100dc70d4 */
    uint64_t v9_70e4 = (t_706c != (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) ? 1 : 0) | (*(uint8_t *)((x25 + 0x20) + 0x20 + 0xcc));  /* 0x100dc70e4 */
    *(uint64_t *)(frame + 0x8008b786) = v9_70e4 & (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac));  /* 0x100dc70ec */
    goto *(dispatch_101df4c28[v9_70e4 & (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac))]);  /* table 101df4c28, 64 entries; first: 0x100dc7168, 0x100dc7130, 0x100dc714c, 0x100dc7210, 0x100dc7250, 0x100dc7368 ... */  /* 0x100dc7100 */
    uint64_t v10_7114 = (t_706c != (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) ? 1 : 0) | 0 & (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac));  /* 0x100dc7114 */
    *(uint64_t *)(frame + 0x8008b786) = v10_7114;  /* 0x100dc7118 */
    uint64_t v9_7120 = (t_706c != (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) ? 1 : 0) | 0 & (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac));  /* 0x100dc7120 */
    goto *(dispatch_101df4c28[v9_7120]);  /* table 101df4c28, 64 entries; first: 0x100dc7168, 0x100dc7130, 0x100dc714c, 0x100dc7210, 0x100dc7250, 0x100dc7368 ... */  /* 0x100dc712c */
    *(uint64_t *)(frame + 0x8008b776) = (t_706c != (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) ? 1 : 0);  /* 0x100dc7138 */
    if ((t_706c != (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) ) goto L_100dc7210;  /* 0x100dc7148 */
    goto L_100dc714c;  /* 0x100dc7148 */
    uint64_t v9_714c = (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) & (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac));  /* 0x100dc714c */
    *(uint64_t *)(frame + 0x8008b736) = v9_714c;  /* 0x100dc7150 */
    uint64_t v8_7158 = (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) & (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac));  /* 0x100dc7158 */
    goto *(dispatch_101df4c58[v8_7158]);  /* table 101df4c58, 64 entries; first: 0x100dc7168, 0x100dc7254, 0x100dc72ec, 0x100dc7a44, 0x100dc7310, 0x100dc7a44 ... */  /* 0x100dc7164 */
    *(uint64_t *)(frame + 0x8008b6c6) = ((*(uint64_t *)(0x1020f8000 + 0x2190)) == (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) ? 1 : 0);  /* 0x100dc7174 */
    uint64_t v9_717c = dispatch_table_101df4c98[((*(uint64_t *)(0x1020f8000 + 0x2190)) == (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) ? 1 : 0)];  /* 0x100dc717c */
    goto *(v9_717c);  /* unresolved indirect jump */  /* 0x100dc7184 */
    uint64_t v9_7190 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x2190)) + 0x14)) == (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) ? 1 : 0);  /* 0x100dc7190 */
    *(uint64_t *)(frame + 0x8008b5e6) = v9_7190;  /* 0x100dc7194 */
    goto *(dispatch_101df4d28[v9_7190]);  /* table 101df4d28, 64 entries; first: 0x100dc71a8, 0x100dc71dc, 0x100dc73e4, 0x100dc749c, 0x100dc7478, 0x100dc7400 ... */  /* 0x100dc71a4 */
    *(uint64_t *)(frame + 0x8008b5b6) = ((*(int32_t *)(0x1020f8000 + 0x1400)) == (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) ? 1 : 0);  /* 0x100dc71c4 */
    uint64_t v8_71cc = dispatch_table_101df4d38[((*(int32_t *)(0x1020f8000 + 0x1400)) == (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) ? 1 : 0)];  /* 0x100dc71cc */
    goto *(v8_71cc);  /* unresolved indirect jump */  /* 0x100dc71d8 */
    *(uint64_t *)(frame + 0x8008b5b6) = ((*(int32_t *)(0x1020f8000 + 0x1400)) == (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) ? 1 : 0);  /* 0x100dc71f8 */
    uint64_t v8_7200 = dispatch_table_101df4d38[((*(int32_t *)(0x1020f8000 + 0x1400)) == (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) ? 1 : 0)];  /* 0x100dc7200 */
    goto *(v8_7200);  /* unresolved indirect jump */  /* 0x100dc720c */
    uint64_t t_7214 = sub_100dbec74(t_706c, t_6f4c, t_7014, a3, a4, a5);  /* 0x100dc7214 */
    /* 0x100dc722c: fmul s0, s0, s1 */
    /* 0x100dc7230: fmov s1, #1.00000000 */
    /* 0x100dc7234: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x8008b766) = ((*(int32_t *)(0x1020f8000 + 0x1400)) < (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) ? 1 : 0);  /* 0x100dc723c */
    uint64_t v8_7244 = dispatch_table_101df4c48[((*(int32_t *)(0x1020f8000 + 0x1400)) < (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) ? 1 : 0)];  /* 0x100dc7244 */
    goto *(v8_7244);  /* unresolved indirect jump */  /* 0x100dc724c */
    goto L_100dc738c;  /* 0x100dc7250 */
L_100dc7254:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x8008b30a)) = *(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x10f0);  /* 0x100dc725c */
    /* 0x100dc7264: fmul s0, s0, s1 */
    /* 0x100dc726c: fmul s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x8008b30a)) + 0xc) = *(uint32_t *)((*(uint64_t *)(frame + 0x8008b30a)) + 0xc);  /* 0x100dc7270 */
    uint64_t t_7274 = sub_100d83288(*(uint64_t *)(frame + 0x8008b30a), *(uint32_t *)(t_706c + 0x1dc), t_7014, a3, a4, a5);  /* 0x100dc7274 */
    uint64_t t_7280 = sub_100e40c28(*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac), t_7274, t_7014, a3, a4, a5);  /* 0x100dc7280 */
    uint64_t t_7288 = sub_100dc51f8(t_7280, t_7274, t_7014, a3, a4, a5);  /* 0x100dc7288 */
    /* 0x100dc729c: fadd s2, s0, s2 */
    /* 0x100dc72a0: fadd s6, s3, s4 */
    /* 0x100dc72a4: fadd s2, s1, s2 */
    *(uint64_t *)(0x1020f8000 + 0x8) = *(uint32_t *)((*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) + 0x30);  /* 0x100dc72b0 */
    /* 0x100dc72b4: fsub s4, s0, s1 */
    /* 0x100dc72b8: fsub s5, s3, s1 */
    *(uint64_t *)(0x1020f8000) = *(uint32_t *)((*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) + 0x30);  /* 0x100dc72bc */
    *(uint64_t *)(0x1020f8000 + 0x8) = *(uint32_t *)((*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) + 0x30);  /* 0x100dc72bc */
    /* 0x100dc72c0: fadd s3, s1, s6 */
    *(uint64_t *)(0x1020f8000 + 0xc) = *(uint32_t *)((*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) + 0x30);  /* 0x100dc72c4 */
    /* 0x100dc72c8: fsub s6, s2, s4 */
    /* 0x100dc72d0: fcmp s6, s0 */
    *(uint64_t *)(frame + 0x8008b726) = ((*(int32_t *)(0x1020f8000 + 0x1400)) < (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) ? 1 : 0);  /* 0x100dc72d8 */
    uint64_t v8_72e0 = dispatch_table_101df4c68[((*(int32_t *)(0x1020f8000 + 0x1400)) < (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) ? 1 : 0)];  /* 0x100dc72e0 */
    goto *(v8_72e0);  /* unresolved indirect jump */  /* 0x100dc72e8 */
    /* 0x100dc72ec: fsub s6, s3, s5 */
    /* 0x100dc72f4: fcmp s6, s7 */
    *(uint64_t *)(frame + 0x8008b716) = ((*(int32_t *)(0x1020f8000 + 0x1400)) < (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) ? 1 : 0);  /* 0x100dc72fc */
    uint64_t v8_7304 = dispatch_table_101df4c78[((*(int32_t *)(0x1020f8000 + 0x1400)) < (*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) ? 1 : 0)];  /* 0x100dc7304 */
    goto *(v8_7304);  /* unresolved indirect jump */  /* 0x100dc730c */
    /* 0x100dc7310: fmov s6, #-1.00000000 */
    /* 0x100dc7314: fsub s1, s6, s1 */
    /* 0x100dc7318: fsub s4, s4, s1 */
    /* 0x100dc731c: fsub s5, s5, s1 */
    *(uint64_t *)(0x1020f8000) = *(uint32_t *)(t_7288 + 0x4);  /* 0x100dc7320 */
    *(uint64_t *)(0x1020f8000 + 0x8) = *(uint32_t *)(t_7288 + 0x4);  /* 0x100dc7320 */
    /* 0x100dc7324: fadd s2, s1, s2 */
    /* 0x100dc7328: fadd s1, s1, s3 */
    *(uint64_t *)(0x1020f8000 + 0x8) = *(uint32_t *)(t_7288 + 0x4);  /* 0x100dc732c */
    *(uint64_t *)(0x1020f8000 + 0x10) = *(uint32_t *)(t_7288 + 0x4);  /* 0x100dc732c */
    uint64_t v8_733c = ((*(uint32_t *)(*(uint64_t *)((*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) + 0x2c8))) == (*(uint32_t *)(t_7288 + 0x4)) ? 1 : 0);  /* 0x100dc733c */
    *(uint64_t *)(frame + 0x8008b6f6) = v8_733c;  /* 0x100dc7340 */
    goto *(dispatch_101df4c88[v8_733c]);  /* table 101df4c88, 64 entries; first: 0x100dc7a6c, 0x100dc7358, 0x100dc7188, 0x100dc73b0, 0x100dc6e64, 0x100dc7b18 ... */  /* 0x100dc7354 */
    uint64_t t_7358 = sub_100c4de1c(*(uint64_t *)((*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) + 0x2c8), t_7274, t_7014, a3, a4, a5);  /* 0x100dc7358 */
    goto L_100dc7a6c;  /* 0x100dc7364 */
L_100dc7368:;
    /* 0x100dc736c: ucvtf s1, w8 */
    /* 0x100dc7370: fmul s0, s0, s1 */
    /* 0x100dc7374: fcvtzu w8, s0 */
L_100dc738c:;
    uint64_t t_738c = sub_100e40c28(*(uint64_t *)((*(uint32_t *)((frame + 0x8008b2fa) - 0x10 - 0x10 + 0x21ac)) + 0x2c8), (t_7274 ^ (*(uint32_t *)(t_7288))) & t_7274 & ~ (t_7274 >> (*(uint32_t *)(t_7288))), t_7014, a3, a4, a5);  /* 0x100dc738c */
    *(uint64_t *)(frame + 0x8008b6c6) = ((*(uint64_t *)(0x1020f8000 + 0x2190)) == (*(uint32_t *)(t_7288)) ? 1 : 0);  /* 0x100dc739c */
    if (((*(uint64_t *)(0x1020f8000 + 0x2190)) == (*(uint32_t *)(t_7288)) ) goto L_100dc73b0;  /* 0x100dc73ac */
    goto L_100dc7188;  /* 0x100dc73ac */
    *(uint64_t *)(frame + 0x8008b5b6) = ((*(int32_t *)(0x1020f8000 + 0x1400)) == (*(uint32_t *)(t_7288)) ? 1 : 0);  /* 0x100dc73cc */
    if (((*(int32_t *)(0x1020f8000 + 0x1400)) == (*(uint32_t *)(t_7288)) ) goto L_100dc749c;  /* 0x100dc73e0 */
    goto L_100dc73e4;  /* 0x100dc73e0 */
    *(uint64_t *)(frame + 0x8008b596) = *(uint8_t *)((*(uint64_t *)(v23_704c)) + 0xcc);  /* 0x100dc73ec */
    goto *(dispatch_101df4d48[*(uint8_t *)((*(uint64_t *)(v23_704c)) + 0xcc)]);  /* table 101df4d48, 64 entries; first: 0x100dc7478, 0x100dc7400, 0x100dc7418, 0x100dc7478, 0x100dc744c, 0x100dc7478 ... */  /* 0x100dc73fc */
    *(uint64_t *)(frame + 0x8008b586) = *(uint8_t *)((*(uint64_t *)(v23_704c)) + 0xd4);  /* 0x100dc7404 */
    goto *(dispatch_101df4d58[*(uint8_t *)((*(uint64_t *)(v23_704c)) + 0xd4)]);  /* table 101df4d58, 64 entries; first: 0x100dc7418, 0x100dc7478, 0x100dc744c, 0x100dc7478, 0x100dc73e4, 0x100dc749c ... */  /* 0x100dc7414 */
    /* 0x100dc7428: ccmp x0, x22, #4, ne */
    *(uint64_t *)(frame + 0x8008b576) = ((*(uint64_t *)(v23_704c)) == (*(uint32_t *)(t_7288)) ? 1 : 0) csinc 0;  /* 0x100dc7438 */
    goto *(dispatch_101df4d68[((*(uint64_t *)(v23_704c)) == (*(uint32_t *)(t_7288)) ? 1 : 0) csinc 0]);  /* table 101df4d68, 64 entries; first: 0x100dc744c, 0x100dc7478, 0x100dc73e4, 0x100dc749c, 0x100dc75c4, 0x100dc755c ... */  /* 0x100dc7448 */
    uint64_t t_7450 = sub_100e410f0(*(uint64_t *)(v23_704c), (*(uint32_t *)((*(uint64_t *)(v23_704c)) + 0x14)) ubfx (*(uint32_t *)(t_7288)), t_7014, a3, a4, a5);  /* 0x100dc7450 */
    *(uint64_t *)(frame + 0x8008b556) = ((v23_704c + (*(uint32_t *)(t_7288))) == (v23_704c + (*(int32_t *)(0x1020f8000 + 0x1400))) ? 1 : 0);  /* 0x100dc7460 */
    uint64_t v8_7468 = dispatch_table_101df4d78[((v23_704c + (*(uint32_t *)(t_7288))) == (v23_704c + (*(int32_t *)(0x1020f8000 + 0x1400))) ? 1 : 0)];  /* 0x100dc7468 */
    goto *(v8_7468);  /* unresolved indirect jump */  /* 0x100dc7474 */
    uint64_t v8_7480 = ((v23_704c + (*(uint32_t *)(t_7288))) + (*(uint32_t *)(t_7288)) == (v23_704c + (*(int32_t *)(0x1020f8000 + 0x1400))) ? 1 : 0);  /* 0x100dc7480 */
    *(uint64_t *)(frame + 0x8008b556) = v8_7480;  /* 0x100dc7484 */
    goto *(dispatch_101df4d78[v8_7480]);  /* table 101df4d78, 64 entries; first: 0x100dc73e4, 0x100dc749c, 0x100dc75c4, 0x100dc755c, 0x100dc74b8, 0x100dc751c ... */  /* 0x100dc7498 */
    *(uint64_t *)(frame + 0x8008b536) = ((*(uint32_t *)(t_7288)) == (*(uint32_t *)(t_7288)) ? 1 : 0);  /* 0x100dc74a4 */
    if (((*(uint32_t *)(t_7288)) == (*(uint32_t *)(t_7288)) ) goto L_100dc751c;  /* 0x100dc74b4 */
    goto L_100dc74b8;  /* 0x100dc74b4 */
    *(uint64_t *)(frame + 0x8008b526) = *(uint8_t *)((*(uint32_t *)(t_7288)) + 0xcc);  /* 0x100dc74bc */
    goto *(dispatch_101df4da8[*(uint8_t *)((*(uint32_t *)(t_7288)) + 0xcc)]);  /* table 101df4da8, 64 entries; first: 0x100dc751c, 0x100dc74d0, 0x100dc74e8, 0x100dc751c, 0x100dc7540, 0x100dc749c ... */  /* 0x100dc74cc */
    *(uint64_t *)(frame + 0x8008b516) = *(uint8_t *)((*(uint32_t *)(t_7288)) + 0xd4);  /* 0x100dc74d4 */
    goto *(dispatch_101df4db8[*(uint8_t *)((*(uint32_t *)(t_7288)) + 0xd4)]);  /* table 101df4db8, 64 entries; first: 0x100dc74e8, 0x100dc751c, 0x100dc7540, 0x100dc749c, 0x100dc757c, 0x100dc75c4 ... */  /* 0x100dc74e4 */
    uint64_t t_74f4 = sub_100e410f0(*(uint32_t *)(t_7288), (*(uint32_t *)((*(uint32_t *)(t_7288)) + 0x14)) ubfx (*(uint32_t *)(t_7288)), t_7014, a3, a4, a5);  /* 0x100dc74f4 */
    *(uint64_t *)(frame + 0x8008b4f6) = (*(uint32_t *)(t_7288)) & (*(uint32_t *)(t_7288));  /* 0x100dc74fc */
    goto *(dispatch_101df4dc8[(*(uint32_t *)(t_7288)) & (*(uint32_t *)(t_7288))]);  /* table 101df4dc8, 64 entries; first: 0x100dc7540, 0x100dc749c, 0x100dc757c, 0x100dc75c4, 0x100dc7618, 0x100dc791c ... */  /* 0x100dc7518 */
    *(uint64_t *)(frame + 0x8008b4f6) = (*(uint32_t *)(t_7288)) & (*(uint32_t *)(t_7288));  /* 0x100dc7520 */
    goto *(dispatch_101df4dc8[(*(uint32_t *)(t_7288)) & (*(uint32_t *)(t_7288))]);  /* table 101df4dc8, 64 entries; first: 0x100dc7540, 0x100dc749c, 0x100dc757c, 0x100dc75c4, 0x100dc7618, 0x100dc791c ... */  /* 0x100dc753c */
    *(uint64_t *)(frame + 0x8008b546) = *(uint8_t *)(0x1020f8000 + 0x58);  /* 0x100dc7548 */
    goto *(dispatch_101df4d88[*(uint8_t *)(0x1020f8000 + 0x58)]);  /* table 101df4d88, 64 entries; first: 0x100dc75c4, 0x100dc755c, 0x100dc74b8, 0x100dc751c, 0x100dc751c, 0x100dc74d0 ... */  /* 0x100dc7558 */
    *(uint64_t *)(frame + 0x8008b4e6) = ((*(uint32_t *)(0x1020f8000 + 0x2418)) == (*(uint32_t *)(t_7288)) ? 1 : 0);  /* 0x100dc7568 */
    if (((*(uint32_t *)(0x1020f8000 + 0x2418)) == (*(uint32_t *)(t_7288)) ) goto L_100dc75c4;  /* 0x100dc7578 */
    goto L_100dc757c;  /* 0x100dc7578 */
    uint64_t t_7590 = sub_100d94018(*(uint32_t *)(0x1020f8000 + 0x2418), *(uint32_t *)(0x1020f8000 + 0xd50), *(uint32_t *)(0x1020f8000 + 0xd50), *(uint32_t *)(0x1020f8000 + 0xd50), a4, a5);  /* 0x100dc7590 */
    *(uint64_t *)(0x1020f8000 + 0xbc) = 0;  /* 0x100dc7594 */
    *(uint64_t *)(0x1020f8000 + 0xc4) = 0;  /* 0x100dc7594 */
    *(uint64_t *)(frame + 0x8008b322) = (v23_704c + (*(uint32_t *)(t_7288))) + (*(uint32_t *)(t_7288)) + (*(int32_t *)(0x1020f8000 + 0x1fa0));  /* 0x100dc75ac */
    *(uint64_t *)(frame + 0x8008b4c6) = ((*(int32_t *)(0x1020f8000 + 0x1fa0)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0);  /* 0x100dc75b0 */
    if (((*(int32_t *)(0x1020f8000 + 0x1fa0)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ) goto L_100dc791c;  /* 0x100dc75c0 */
    goto L_100dc7618;  /* 0x100dc75c0 */
    *(uint64_t *)(0x1020f8000 + 0xbc) = 0;  /* 0x100dc75c4 */
    *(uint64_t *)(0x1020f8000 + 0xc4) = 0;  /* 0x100dc75c4 */
    *(uint64_t *)(frame + 0x8008b322) = (v23_704c + (*(uint32_t *)(t_7288))) + (*(uint32_t *)(t_7288)) + (*(int32_t *)(0x1020f8000 + 0x1fa0));  /* 0x100dc75dc */
    *(uint64_t *)(frame + 0x8008b4c6) = ((*(int32_t *)(0x1020f8000 + 0x1fa0)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0);  /* 0x100dc75e0 */
    if (((*(int32_t *)(0x1020f8000 + 0x1fa0)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ) goto L_100dc791c;  /* 0x100dc75f0 */
    goto L_100dc7618;  /* 0x100dc75f0 */
    *(uint64_t *)(t_706c) = 0;  /* 0x100dc75f4 */
    *(uint64_t *)(t_706c + 0x8) = *(uint32_t *)(t_7288);  /* 0x100dc75f4 */
    *(uint64_t *)(frame + 0x8008b3e6) = ((*(uint64_t *)((*(uint32_t *)(t_7288)) + 0x50)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0);  /* 0x100dc7604 */
    uint64_t v8_760c = dispatch_table_101df4e68[((*(uint64_t *)((*(uint32_t *)(t_7288)) + 0x50)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0)];  /* 0x100dc760c */
    goto *(v8_760c);  /* unresolved indirect jump */  /* 0x100dc7614 */
    uint64_t v24_7634 = (*(uint32_t *)(t_706c)) ^ (*(uint32_t *)((x25 + 0x20) + 0x20 + 0x68)) + (*(uint32_t *)(t_706c)) & (*(uint32_t *)((x25 + 0x20) + 0x20 + 0x68));  /* 0x100dc7634 */
    *(uint64_t *)(frame + 0x8008b4a6) = (v8_760c < v24_7634 ? 1 : 0);  /* 0x100dc7640 */
    if ((v8_760c < v24_7634 ) goto L_100dc76f4;  /* 0x100dc7650 */
    goto L_100dc7654;  /* 0x100dc7650 */
    *(uint64_t *)((x25 + 0x20) + 0x20 + 0x68) = v24_7634;  /* 0x100dc7654 */
    *(uint64_t *)(frame + 0x8008b446) = ((*(int32_t *)(t_706c)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0);  /* 0x100dc7664 */
    if (((*(int32_t *)(t_706c)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ) goto L_100dc7830;  /* 0x100dc7674 */
    goto L_100dc7678;  /* 0x100dc7674 */
    _memcpy((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(t_7288)) + 0xa0)) + 0x8)) + (*(uint32_t *)((x25 + 0x20) + 0x20 + 0x68)), *(uint64_t *)(t_706c + 0x8), (*(int32_t *)(t_706c)) << (*(uint32_t *)(0x1020f8000 + 0xd50)));  /* 0x100dc768c */
    *(uint64_t *)(frame + 0x8008b436) = (*(uint32_t *)(t_706c + 0x4)) >> (*(uint32_t *)(0x1020f8000 + 0xd50));  /* 0x100dc7698 */
    goto *(dispatch_101df4e48[(*(uint32_t *)(t_706c + 0x4)) >> (*(uint32_t *)(0x1020f8000 + 0xd50))]);  /* table 101df4e48, 64 entries; first: 0x100dc76ac, 0x100dc7720, 0x100dc774c, 0x100dc75f4, 0x100dc7850, 0x100dc76d0 ... */  /* 0x100dc76a8 */
    *(uint64_t *)(t_706c) = 0;  /* 0x100dc76ac */
    *(uint64_t *)(frame + 0x8008b3e6) = ((*(uint64_t *)((*(uint32_t *)(t_7288)) + 0x50)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0);  /* 0x100dc76bc */
    uint64_t v8_76c4 = dispatch_table_101df4e68[((*(uint64_t *)((*(uint32_t *)(t_7288)) + 0x50)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0)];  /* 0x100dc76c4 */
    goto *(v8_76c4);  /* unresolved indirect jump */  /* 0x100dc76cc */
    *(uint64_t *)(frame + 0x8008b3c6) = ((*(int32_t *)((*(uint32_t *)(t_7288)) + 0x68)) == (*(uint32_t *)((*(uint32_t *)(t_7288)) + 0x5c)) ? 1 : 0);  /* 0x100dc76e0 */
    uint64_t v9_76e8 = dispatch_table_101df4e78[((*(int32_t *)((*(uint32_t *)(t_7288)) + 0x68)) == (*(uint32_t *)((*(uint32_t *)(t_7288)) + 0x5c)) ? 1 : 0)];  /* 0x100dc76e8 */
    goto *(v9_76e8);  /* unresolved indirect jump */  /* 0x100dc76f0 */
    *(uint64_t *)(frame + 0x8008b496) = ((*(int32_t *)((*(uint32_t *)(t_7288)) + 0x68)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0);  /* 0x100dc76fc */
    uint64_t v9_7704 = dispatch_table_101df4e18[((*(int32_t *)((*(uint32_t *)(t_7288)) + 0x68)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0)];  /* 0x100dc7704 */
    goto *(v9_7704);  /* unresolved indirect jump */  /* 0x100dc770c */
    uint64_t v8_7718 = (*(int32_t *)((*(uint32_t *)(t_7288)) + 0x68)) + (*(int32_t *)((*(uint32_t *)(t_7288)) + 0x68)) cinc (*(uint32_t *)(0x1020f8000 + 0xd50));  /* 0x100dc7718 */
    goto L_100dc778c;  /* 0x100dc771c */
L_100dc7720:;
    uint64_t t_7724 = sub_100d7dc8c(*(uint32_t *)(0x1020f8000 + 0xd50), *(uint64_t *)(t_706c + 0x8), (*(int32_t *)(t_706c)) << (*(uint32_t *)(0x1020f8000 + 0xd50)), *(uint32_t *)(0x1020f8000 + 0xd50), a4, a5);  /* 0x100dc7724 */
    *(uint64_t *)(frame + 0x8008b426) = ((*(uint64_t *)(t_706c + 0x8)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0);  /* 0x100dc7738 */
    if (((*(uint64_t *)(t_706c + 0x8)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ) goto L_100dc75f4;  /* 0x100dc7748 */
    goto L_100dc774c;  /* 0x100dc7748 */
    uint64_t t_7758 = (uint64_t)_memcpy(t_7724, *(uint64_t *)(t_706c + 0x8), (*(int32_t *)(t_706c)) << (*(uint32_t *)(0x1020f8000 + 0xd50)));  /* 0x100dc7758 */
    uint64_t t_7760 = sub_100d7dea4(*(uint64_t *)(t_706c + 0x8), *(uint64_t *)(t_706c + 0x8), (*(int32_t *)(t_706c)) << (*(uint32_t *)(0x1020f8000 + 0xd50)), *(uint32_t *)(0x1020f8000 + 0xd50), a4, a5);  /* 0x100dc7760 */
    *(uint64_t *)(t_706c) = 0;  /* 0x100dc7764 */
    *(uint64_t *)(t_706c + 0x8) = t_7724;  /* 0x100dc7764 */
    *(uint64_t *)(frame + 0x8008b3e6) = ((*(uint64_t *)((*(uint32_t *)(t_7288)) + 0x50)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0);  /* 0x100dc7774 */
    uint64_t v8_777c = dispatch_table_101df4e68[((*(uint64_t *)((*(uint32_t *)(t_7288)) + 0x50)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0)];  /* 0x100dc777c */
    goto *(v8_777c);  /* unresolved indirect jump */  /* 0x100dc7784 */
L_100dc778c:;
    uint64_t v0_7794 = ((*(uint32_t *)(0x1020f8000 + 0xd50)) > v24_7634 ? *(uint32_t *)(0x1020f8000 + 0xd50) : v24_7634) sbfiz (*(uint32_t *)(0x1020f8000 + 0xd50));  /* 0x100dc7794 */
    uint64_t t_7798 = sub_100d7dc8c(v0_7794, *(uint64_t *)(t_706c + 0x8), (*(int32_t *)(t_706c)) << (*(uint32_t *)(0x1020f8000 + 0xd50)), *(uint32_t *)(0x1020f8000 + 0xd50), a4, a5);  /* 0x100dc7798 */
    *(uint64_t *)(frame + 0x8008b476) = ((*(uint64_t *)((x25 + 0x20) + 0x20 + 0x68 + 0x8)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0);  /* 0x100dc77ac */
    uint64_t v8_77b4 = dispatch_table_101df4e28[((*(uint64_t *)((x25 + 0x20) + 0x20 + 0x68 + 0x8)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0)];  /* 0x100dc77b4 */
    goto *(v8_77b4);  /* unresolved indirect jump */  /* 0x100dc77bc */
    uint64_t t_77cc = (uint64_t)_memcpy(t_7798, *(uint64_t *)((x25 + 0x20) + 0x20 + 0x68 + 0x8), (*(int32_t *)((x25 + 0x20) + 0x20 + 0x68)) << (*(uint32_t *)(0x1020f8000 + 0xd50)));  /* 0x100dc77cc */
    uint64_t t_77d4 = sub_100d7dea4(*(uint64_t *)((x25 + 0x20) + 0x20 + 0x68 + 0x8), *(uint64_t *)((x25 + 0x20) + 0x20 + 0x68 + 0x8), (*(int32_t *)((x25 + 0x20) + 0x20 + 0x68)) << (*(uint32_t *)(0x1020f8000 + 0xd50)), *(uint32_t *)(0x1020f8000 + 0xd50), a4, a5);  /* 0x100dc77d4 */
    *(uint64_t *)((x25 + 0x20) + 0x20 + 0x68) = v24_7634;  /* 0x100dc77e0 */
    *(uint64_t *)((x25 + 0x20) + 0x20 + 0x68 + 0x8) = ((*(uint32_t *)(0x1020f8000 + 0xd50)) > v24_7634 ? *(uint32_t *)(0x1020f8000 + 0xd50) : v24_7634);  /* 0x100dc77e0 */
    *(uint64_t *)(frame + 0x8008b446) = ((*(int32_t *)(t_706c)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0);  /* 0x100dc77f0 */
    if (((*(int32_t *)(t_706c)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ) goto L_100dc7830;  /* 0x100dc7800 */
    goto L_100dc7678;  /* 0x100dc7800 */
    *(uint64_t *)((x25 + 0x20) + 0x20 + 0x68) = v24_7634;  /* 0x100dc780c */
    *(uint64_t *)((x25 + 0x20) + 0x20 + 0x68 + 0x8) = ((*(uint32_t *)(0x1020f8000 + 0xd50)) > v24_7634 ? *(uint32_t *)(0x1020f8000 + 0xd50) : v24_7634);  /* 0x100dc780c */
    *(uint64_t *)(frame + 0x8008b446) = ((*(int32_t *)(t_706c)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0);  /* 0x100dc781c */
    if (((*(int32_t *)(t_706c)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ) goto L_100dc7830;  /* 0x100dc782c */
    goto L_100dc7678;  /* 0x100dc782c */
    *(uint64_t *)(frame + 0x8008b3e6) = ((*(uint64_t *)((*(uint32_t *)(t_7288)) + 0x50)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0);  /* 0x100dc783c */
    uint64_t v8_7844 = dispatch_table_101df4e68[((*(uint64_t *)((*(uint32_t *)(t_7288)) + 0x50)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0)];  /* 0x100dc7844 */
    goto *(v8_7844);  /* unresolved indirect jump */  /* 0x100dc784c */
    uint64_t t_7864 = sub_100da2c9c(*(uint32_t *)(t_7288), *(uint32_t *)(0x1020f8000 + 0xd50), *(uint32_t *)(0x1020f8000 + 0xd50) + 0x101dbe000, *(uint32_t *)(0x1020f8000 + 0xd50), a4, a5);  /* 0x100dc7864 */
    uint64_t t_7874 = sub_100c598fc((*(uint32_t *)(t_7288)) + (*(uint32_t *)(0x1020f8000 + 0xd50)), t_7798, t_7864, *(uint32_t *)(0x1020f8000 + 0xd50), a4, a5);  /* 0x100dc7874 */
    *(uint64_t *)(frame + 0x8008b3c6) = ((*(int32_t *)((*(uint32_t *)(t_7288)) + 0x68)) == (*(uint32_t *)((*(uint32_t *)(t_7288)) + 0x5c)) ? 1 : 0);  /* 0x100dc7888 */
    uint64_t v9_7890 = dispatch_table_101df4e78[((*(int32_t *)((*(uint32_t *)(t_7288)) + 0x68)) == (*(uint32_t *)((*(uint32_t *)(t_7288)) + 0x5c)) ? 1 : 0)];  /* 0x100dc7890 */
    goto *(v9_7890);  /* unresolved indirect jump */  /* 0x100dc7898 */
    uint64_t v22_78a0 = ((*(uint32_t *)(0x1020f8000 + 0xd50)) > v24_7634 ? *(uint32_t *)(0x1020f8000 + 0xd50) : v24_7634) + (*(int32_t *)((*(uint32_t *)(t_7288)) + 0x68));  /* 0x100dc78a0 */
    *(uint64_t *)(frame + 0x8008b3b6) = ((*(int32_t *)((*(uint32_t *)(t_7288)) + 0x68)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0);  /* 0x100dc78ac */
    uint64_t v8_78b4 = dispatch_table_101df4e88[((*(int32_t *)((*(uint32_t *)(t_7288)) + 0x68)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0)];  /* 0x100dc78b4 */
    goto *(v8_78b4);  /* unresolved indirect jump */  /* 0x100dc78bc */
    uint64_t t_78c4 = sub_100c4dff4(t_7874, t_7798, t_7864, *(uint32_t *)(0x1020f8000 + 0xd50), a4, a5);  /* 0x100dc78c4 */
    *(uint64_t *)(frame + 0x8008b396) = (((*(uint32_t *)(0x1020f8000 + 0xd50)) > v24_7634 ? *(uint32_t *)(0x1020f8000 + 0xd50) : v24_7634) == v22_78a0 ? 1 : 0);  /* 0x100dc78d0 */
    uint64_t v8_78d8 = dispatch_table_101df4ea8[(((*(uint32_t *)(0x1020f8000 + 0xd50)) > v24_7634 ? *(uint32_t *)(0x1020f8000 + 0xd50) : v24_7634) == v22_78a0 ? 1 : 0)];  /* 0x100dc78d8 */
    goto *(v8_78d8);  /* unresolved indirect jump */  /* 0x100dc78e0 */
    /* 0x100dc78e8: rev64 v0.2s, v0.2s */
    *(uint64_t *)(0x101df4ea8 + 0xbc) = 0x8008b8da;  /* 0x100dc78f8 */
    uint64_t v8_7904 = ((v23_704c + (*(uint32_t *)(t_7288))) + (*(uint32_t *)(t_7288)) + 0x8008b8da == (v23_704c + (*(uint32_t *)(t_7288))) + (*(uint32_t *)(t_7288)) + (*(int32_t *)(0x1020f8000 + 0x1fa0)) ? 1 : 0);  /* 0x100dc7904 */
    *(uint64_t *)(frame + 0x8008b3a6) = v8_7904;  /* 0x100dc7908 */
    goto *(dispatch_101df4e98[v8_7904]);  /* table 101df4e98, 64 entries; first: 0x100dc7618, 0x100dc791c, 0x100dc78c0, 0x100dc78e4, 0x100dc7968, 0x100dc798c ... */  /* 0x100dc7918 */
    uint64_t v8_7928 = ((*(uint32_t *)((v23_704c + (*(uint32_t *)(t_7288))) + (*(uint32_t *)(t_7288)) + 0x8008b8da + 0xc)) == 0x8008b8da ? 1 : 0);  /* 0x100dc7928 */
    *(uint64_t *)(frame + 0x8008b4b6) = v8_7928;  /* 0x100dc792c */
    goto *(dispatch_101df4df8[v8_7928]);  /* table 101df4df8, 64 entries; first: 0x100dc7940, 0x100dc798c, 0x100dc7654, 0x100dc76f4, 0x100dc7710, 0x100dc7788 ... */  /* 0x100dc793c */
    uint64_t v9_794c = ((*(int32_t *)((v23_704c + (*(uint32_t *)(t_7288))) + (*(uint32_t *)(t_7288)) + 0x8008b8da + 0x1130)) == 0x8008b8da ? 1 : 0);  /* 0x100dc794c */
    uint64_t v21_7950 = ((*(uint32_t *)(0x1020f8000 + 0xd50)) > v24_7634 ? *(uint32_t *)(0x1020f8000 + 0xd50) : v24_7634) + (*(int32_t *)((v23_704c + (*(uint32_t *)(t_7288))) + (*(uint32_t *)(t_7288)) + 0x8008b8da + 0x1130));  /* 0x100dc7950 */
    *(uint64_t *)(frame + 0x8008b386) = v9_794c;  /* 0x100dc7954 */
    goto *(dispatch_101df4eb8[v9_794c]);  /* table 101df4eb8, 64 entries; first: 0x100dc7968, 0x100dc798c, 0x100dc7968, 0x100dc798c, 0x100dc79b4, 0x100dc7a24 ... */  /* 0x100dc7964 */
    uint64_t t_796c = sub_100cba218(t_78c4, t_7798, t_7864, *(uint32_t *)(0x1020f8000 + 0xd50), a4, a5);  /* 0x100dc796c */
    *(uint64_t *)(frame + 0x8008b376) = (((*(uint32_t *)(0x1020f8000 + 0xd50)) > v24_7634 ? *(uint32_t *)(0x1020f8000 + 0xd50) : v24_7634) == v21_7950 ? 1 : 0);  /* 0x100dc7978 */
    uint64_t v8_7980 = dispatch_table_101df4ec8[(((*(uint32_t *)(0x1020f8000 + 0xd50)) > v24_7634 ? *(uint32_t *)(0x1020f8000 + 0xd50) : v24_7634) == v21_7950 ? 1 : 0)];  /* 0x100dc7980 */
    goto *(v8_7980);  /* unresolved indirect jump */  /* 0x100dc7988 */
    uint64_t v9_7998 = ((*(int32_t *)((v23_704c + (*(uint32_t *)(t_7288))) + (*(uint32_t *)(t_7288)) + 0x8008b8da + 0x26f8)) == 0x8008b8da ? 1 : 0);  /* 0x100dc7998 */
    *(uint64_t *)(frame + 0x8008b366) = v9_7998;  /* 0x100dc79a0 */
    goto *(dispatch_101df4ed8[v9_7998]);  /* table 101df4ed8, 64 entries; first: 0x100dc79b4, 0x100dc7a24, 0x100dc79d4, 0x100dc79f4, 0x100dc79b4, 0x100dc7a24 ... */  /* 0x100dc79b0 */
    *(uint64_t *)(frame + 0x8008b356) = ((*(uint32_t *)(v21_7950 + 0x4)) == 0x8008b8da ? 1 : 0);  /* 0x100dc79c0 */
    if (((*(uint32_t *)(v21_7950 + 0x4)) == 0x8008b8da ) goto L_100dc79f4;  /* 0x100dc79d0 */
    goto L_100dc79d4;  /* 0x100dc79d0 */
    uint64_t v8_79dc = ((v21_7950 + 0x8008b8da) == (v21_7950 + (*(int32_t *)((v23_704c + (*(uint32_t *)(t_7288))) + (*(uint32_t *)(t_7288)) + 0x8008b8da + 0x26f8))) ? 1 : 0);  /* 0x100dc79dc */
    *(uint64_t *)(frame + 0x8008b336) = v8_79dc;  /* 0x100dc79e0 */
    goto *(dispatch_101df4ef8[v8_79dc]);  /* table 101df4ef8, 64 entries; first: 0x100dc79b4, 0x100dc7a24, 0x100dc7b68, 0x100dc7b78, 0x100dc7be4, 0x100dc7c2c ... */  /* 0x100dc79f0 */
    /* indirect call through *(uint64_t *)((v21_7950 + 0x8008b8da) + 0x10) */  /* 0x100dc7a00 */
    uint64_t v8_7a0c = ((v21_7950 + 0x8008b8da) + 0x8008b8da == (v21_7950 + (*(int32_t *)((v23_704c + (*(uint32_t *)(t_7288))) + (*(uint32_t *)(t_7288)) + 0x8008b8da + 0x26f8))) ? 1 : 0);  /* 0x100dc7a0c */
    *(uint64_t *)(frame + 0x8008b336) = v8_7a0c;  /* 0x100dc7a10 */
    goto *(dispatch_101df4ef8[v8_7a0c]);  /* table 101df4ef8, 64 entries; first: 0x100dc79b4, 0x100dc7a24, 0x100dc7b68, 0x100dc7b78, 0x100dc7be4, 0x100dc7c2c ... */  /* 0x100dc7a20 */
    return (v23_704c + (*(uint32_t *)(t_7288))) + (*(uint32_t *)(t_7288)) + 0x8008b8da;  /* 0x100dc7a40 */
    *(uint64_t *)(frame + 0x8008b6f6) = ((*(uint32_t *)(*(uint64_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x2c8))) == 0x8008b8da ? 1 : 0);  /* 0x100dc7a54 */
    uint64_t v8_7a5c = dispatch_table_101df4c88[((*(uint32_t *)(*(uint64_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x2c8))) == 0x8008b8da ? 1 : 0)];  /* 0x100dc7a5c */
    goto *(v8_7a5c);  /* unresolved indirect jump */  /* 0x100dc7a68 */
L_100dc7a6c:;
    /* 0x100dc7a74: ld1 {v0.s}[1], [x8] */
    /* 0x100dc7a78: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)((v23_704c + (*(uint32_t *)(t_7288))) + (*(uint32_t *)(t_7288)) + 0x8008b8da) = *(uint32_t *)((*(uint32_t *)((x25 + 0x20) + 0x20 + 0x68)) + -0x8);  /* 0x100dc7a7c */
    uint64_t t_7a8c = sub_100c4eaf4(*(uint64_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x2c8), *(uint32_t *)((x25 + 0x20) + 0x20 + 0x68), (v23_704c + (*(uint32_t *)(t_7288))) + (*(uint32_t *)(t_7288)) + 0x8008b8da, *(uint32_t *)((*(uint32_t *)((x25 + 0x20) + 0x20 + 0x68)) + -0x8), a4, a5);  /* 0x100dc7a8c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x8008b31a)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x10e0);  /* 0x100dc7aa8 */
    /* 0x100dc7ab0: fmul s0, s0, s1 */
    /* 0x100dc7ab8: fmul s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x8008b31a)) + 0xc) = *(uint32_t *)((*(uint64_t *)(frame + 0x8008b31a)) + 0xc);  /* 0x100dc7abc */
    uint64_t t_7ac0 = sub_100d83288(*(uint64_t *)(frame + 0x8008b31a), *(uint32_t *)((x25 + 0x20) + 0x20 + 0x68), (v23_704c + (*(uint32_t *)(t_7288))) + (*(uint32_t *)(t_7288)) + 0x8008b8da, *(uint32_t *)((*(uint32_t *)((x25 + 0x20) + 0x20 + 0x68)) + -0x8), a4, a5);  /* 0x100dc7ac0 */
    /* 0x100dc7acc: fmov s1, #3.00000000 */
    uint64_t t_7ae0 = sub_100c53ed0((v23_704c + (*(uint32_t *)(t_7288))) + (*(uint32_t *)(t_7288)) + 0x8008b8da, ((*(uint32_t *)(0x1020f8000 + 0xd50)) > v24_7634 ? *(uint32_t *)(0x1020f8000 + 0xd50) : v24_7634), v24_7634, t_7ac0, *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60), a5);  /* 0x100dc7ae0 */
    uint64_t t_7ae8 = sub_100c4ed58(*(uint64_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x2c8), ((*(uint32_t *)(0x1020f8000 + 0xd50)) > v24_7634 ? *(uint32_t *)(0x1020f8000 + 0xd50) : v24_7634), v24_7634, t_7ac0, *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60), a5);  /* 0x100dc7ae8 */
    uint64_t v8_7af0 = *(uint64_t *)(((*(uint32_t *)(0x1020f8000 + 0xd50)) > v24_7634 ? *(uint32_t *)(0x1020f8000 + 0xd50) : v24_7634) + 0x2190);  /* 0x100dc7af0 */
    *(uint64_t *)(frame + 0x8008b6c6) = (v8_7af0 == (*(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60)) ? 1 : 0);  /* 0x100dc7afc */
    if ((v8_7af0 == (*(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60)) ) goto L_100dc73b0;  /* 0x100dc7b0c */
    goto L_100dc7188;  /* 0x100dc7b0c */
    uint64_t t_7b10 = sub_10187233c(t_7ae8, ((*(uint32_t *)(0x1020f8000 + 0xd50)) > v24_7634 ? *(uint32_t *)(0x1020f8000 + 0xd50) : v24_7634), v24_7634, t_7ac0, *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60), a5);  /* 0x100dc7b10 */
    uint64_t t_7b14 = sub_1018738dc(t_7b10, ((*(uint32_t *)(0x1020f8000 + 0xd50)) > v24_7634 ? *(uint32_t *)(0x1020f8000 + 0xd50) : v24_7634), v24_7634, t_7ac0, *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60), a5);  /* 0x100dc7b14 */
    uint64_t t_7b18 = sub_101872e34(t_7b14, ((*(uint32_t *)(0x1020f8000 + 0xd50)) > v24_7634 ? *(uint32_t *)(0x1020f8000 + 0xd50) : v24_7634), v24_7634, t_7ac0, *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60), a5);  /* 0x100dc7b18 */
    uint64_t t_7b1c = sub_10187203c(t_7b18, ((*(uint32_t *)(0x1020f8000 + 0xd50)) > v24_7634 ? *(uint32_t *)(0x1020f8000 + 0xd50) : v24_7634), v24_7634, t_7ac0, *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60), a5);  /* 0x100dc7b1c */
    *(uint64_t *)((frame + 0x0) + 0x18) = *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60) + 0x101df4000;  /* 0x100dc7b2c */
    uint64_t v11_7b40 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == (*(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60)) ? 1 : 0);  /* 0x100dc7b40 */
    *(uint64_t *)((frame + 0x0) + 0x14) = v11_7b40;  /* 0x100dc7b48 */
    *(uint64_t *)((frame + 0x0) + 0x8) = *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60) + 0x101dd9000;  /* 0x100dc7b54 */
    *(uint64_t *)((frame + 0x0) + 0x4) = *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60);  /* 0x100dc7b5c */
    goto *(*(uint64_t *)((*(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60) + 0x101df4000) + v11_7b40));  /* unresolved indirect jump */  /* 0x100dc7b64 */
    uint64_t v0_7b70 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40)) ? 1 : 0);  /* 0x100dc7b70 */
    goto L_100dc7b7c;  /* 0x100dc7b74 */
L_100dc7b78:;
L_100dc7b7c:;
    return *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60);  /* 0x100dc7b80 */
L_100dc7b84:;
    *(uint64_t *)((frame + 0x0) + 0x38) = *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60) + 0x101df4000;  /* 0x100dc7b90 */
    uint64_t v11_7ba4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == (*(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60)) ? 1 : 0);  /* 0x100dc7ba4 */
    *(uint64_t *)((frame + 0x0) + 0x34) = v11_7ba4;  /* 0x100dc7bac */
    *(uint64_t *)((frame + 0x0) + 0x28) = *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60) + 0x101df4000;  /* 0x100dc7bb8 */
    *(uint64_t *)((frame + 0x0) + 0x18) = *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60) + 0x101df4000;  /* 0x100dc7bc4 */
    *(uint64_t *)((frame + 0x0) + 0x8) = *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60) + 0x101dd9000;  /* 0x100dc7bd0 */
    *(uint64_t *)((frame + 0x0) + 0x4) = *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60);  /* 0x100dc7bd8 */
    goto *(*(uint64_t *)((*(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60) + 0x101df4000) + v11_7ba4));  /* unresolved indirect jump */  /* 0x100dc7be0 */
    uint64_t v10_7bec = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40)) ? 1 : 0);  /* 0x100dc7bec */
    *(uint64_t *)((frame + 0x0) + 0x24) = v10_7bec;  /* 0x100dc7bf0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x28)) + v10_7bec));  /* unresolved indirect jump */  /* 0x100dc7c00 */
    uint64_t v8_7c0c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1504)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) ? 1 : 0);  /* 0x100dc7c0c */
    *(uint64_t *)((frame + 0x0) + 0x14) = v8_7c0c;  /* 0x100dc7c10 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + v8_7c0c));  /* unresolved indirect jump */  /* 0x100dc7c20 */
    goto L_100dc7c30;  /* 0x100dc7c28 */
L_100dc7c2c:;
L_100dc7c30:;
    return *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60);  /* 0x100dc7c34 */
L_100dc7c38:;
    *(uint64_t *)((frame + 0x0) + 0x38) = *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60) + 0x101df4000;  /* 0x100dc7c44 */
    uint64_t v11_7c58 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48)) | (*(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60));  /* 0x100dc7c58 */
    *(uint64_t *)((frame + 0x0) + 0x34) = (v11_7c58 == (*(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60)) ? 1 : 0);  /* 0x100dc7c64 */
    uint64_t v10_7c68 = *(uint64_t *)((*(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60) + 0x101df4000) + (v11_7c58 == (*(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60)) ? 1 : 0));  /* 0x100dc7c68 */
    *(uint64_t *)((frame + 0x0) + 0x28) = *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60) + 0x101dd9000;  /* 0x100dc7c74 */
    *(uint64_t *)((frame + 0x0) + 0x24) = *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60);  /* 0x100dc7c7c */
    *(uint64_t *)((frame + 0x0) + 0x18) = *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60) + 0x101df4000;  /* 0x100dc7c88 */
    *(uint64_t *)((frame + 0x0) + 0x8) = *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60) + 0x101dd9000;  /* 0x100dc7c8c */
    *(uint64_t *)((frame + 0x0) + 0x4) = *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60);  /* 0x100dc7c90 */
    goto *(v10_7c68);  /* unresolved indirect jump */  /* 0x100dc7c98 */
    uint64_t v8_7c9c = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48)) ^ (*(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60));  /* 0x100dc7c9c */
    goto L_100dc7cec;  /* 0x100dc7ca8 */
L_100dc7cac:;
    /* 0x100dc7cb8: ccmp w10, #0, #4, eq */
    *(uint64_t *)((frame + 0x0) + 0x14) = ((*(uint32_t *)(v8_7c9c + 0x1508)) == (*(uint32_t *)(v8_7c9c + 0x1e40)) ? 1 : 0);  /* 0x100dc7cc0 */
    uint64_t v9_7cc8 = *(uint64_t *)((*(uint64_t *)(frame + 0x18)) + ((*(uint32_t *)(v8_7c9c + 0x1508)) == (*(uint32_t *)(v8_7c9c + 0x1e40)) ? 1 : 0));  /* 0x100dc7cc8 */
    goto *(v9_7cc8);  /* unresolved indirect jump */  /* 0x100dc7cd0 */
    goto L_100dc7cec;  /* 0x100dc7ce4 */
L_100dc7ce8:;
L_100dc7cec:;
    return *(uint32_t *)((v21_7950 + 0x8008b8da) + 0x8008b8da + 0x60);  /* 0x100dc7cf0 */
}

// ---- 0x100dc7cf4..0x100dc7d64 (28 insns) ----
uint64_t sub_100dc7cf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_7d10;
L_100dc7cf4:;
    *(uint64_t *)(frame + 0x14) = 0x101df4f68;  /* 0x100dc7d0c */
    uint64_t t_7d10 = sub_100dc7c38(a0, a1, a2, a3, a4, a5);  /* 0x100dc7d10 */
    *(uint64_t *)(frame + 0x10) = t_7d10;  /* 0x100dc7d1c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dc7d28 */
    *(uint64_t *)(frame + 0x0) = 0xff9;  /* 0x100dc7d30 */
    goto *(dispatch_101df4f68[t_7d10]);  /* table 101df4f68, 64 entries; first: 0x100dc7d3c, 0x100dc7d44, 0x100dc7db4, 0x100dc7dc4, 0x100dc7e2c, 0x100dc7e48 ... */  /* 0x100dc7d38 */
    goto L_100dc7d54;  /* 0x100dc7d40 */
L_100dc7d44:;
L_100dc7d54:;
    return (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1510)) & 0x1;  /* 0x100dc7d60 */
}

// ---- 0x100dc7d64..0x100dc7dec (34 insns) ----
uint64_t sub_100dc7d64(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_7d88;
L_100dc7d64:;
    *(uint64_t *)(frame + 0x14) = 0x101df4f78;  /* 0x100dc7d7c */
    uint64_t t_7d88 = sub_100decfe4(a0, 0x0, 0x0, a3, a4, a5);  /* 0x100dc7d88 */
    *(uint64_t *)(frame + 0x10) = t_7d88;  /* 0x100dc7d94 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dc7da0 */
    *(uint64_t *)(frame + 0x0) = 0xffb;  /* 0x100dc7da8 */
    goto *(dispatch_101df4f78[t_7d88]);  /* table 101df4f78, 64 entries; first: 0x100dc7db4, 0x100dc7dc4, 0x100dc7e2c, 0x100dc7e48, 0x100dc7e94, 0x100dc7e9c ... */  /* 0x100dc7db0 */
    return 0x0;  /* 0x100dc7dc0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dc7de0;  /* 0x100dc7dd8 */
L_100dc7ddc:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dc7ddc */
L_100dc7de0:;
    goto L_100d9eab4;  /* 0x100dc7de0 */
L_100dc7de4:;
    goto L_100decfe4;  /* 0x100dc7de8 */
}

// ---- 0x100dc7dec..0x100dc7ff8 (131 insns) ----
uint64_t sub_100dc7dec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_7e48;
    uint64_t v0_7e38;
    uint64_t v11_7f60;
    uint64_t v8_7f28;
    uint64_t v9_7fa8;
    uint64_t v9_7fec;
L_100dc7dec:;
    *(uint64_t *)(frame + 0x24) = 0x101df4f88;  /* 0x100dc7e04 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x23b8)) == 0x0 ? 1 : 0);  /* 0x100dc7e1c */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x23b8)) == 0x0 ) goto L_100dc7e48;  /* 0x100dc7e28 */
    goto L_100dc7e2c;  /* 0x100dc7e28 */
    uint64_t v0_7e38 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48)) ^ 0xfffffff7 != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48)) ? 1 : 0);  /* 0x100dc7e38 */
    return v0_7e38;  /* 0x100dc7e44 */
    uint64_t t_7e48 = sub_101873f34(v0_7e38, a1, a2, a3, a4, a5);  /* 0x100dc7e48 */
    *(uint64_t *)(frame + 0x34) = 0x101df4f98;  /* 0x100dc7e58 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14bc)) == 0x0 ? 1 : 0);  /* 0x100dc7e74 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100dc7e80 */
    *(uint64_t *)(frame + 0x20) = 0xfff;  /* 0x100dc7e88 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14bc)) == 0x0 ) goto L_100dc7e9c;  /* 0x100dc7e90 */
    goto L_100dc7e94;  /* 0x100dc7e90 */
    goto L_100dc7ea8;  /* 0x100dc7e98 */
L_100dc7e9c:;
L_100dc7ea8:;
    return ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14c0)) != 0x0 ? 1 : 0);  /* 0x100dc7eac */
L_100dc7eb0:;
    *(uint64_t *)(frame + 0x34) = 0x101df4fa8;  /* 0x100dc7ebc */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb4)) == 0x0 ? 1 : 0);  /* 0x100dc7ed8 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100dc7ee4 */
    *(uint64_t *)(frame + 0x20) = 0x1001;  /* 0x100dc7eec */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb4)) == 0x0 ) goto L_100dc7f04;  /* 0x100dc7ef4 */
    goto L_100dc7ef8;  /* 0x100dc7ef4 */
    goto L_100dc7f08;  /* 0x100dc7f00 */
L_100dc7f04:;
L_100dc7f08:;
    return 0x0;  /* 0x100dc7f10 */
L_100dc7f14:;
    uint64_t v8_7f28 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48)) | 0x100;  /* 0x100dc7f28 */
    return (v8_7f28 != 0x1 ? 1 : 0);  /* 0x100dc7f34 */
L_100dc7f38:;
    *(uint64_t *)(frame + 0x34) = 0x101df4fb8;  /* 0x100dc7f44 */
    uint64_t v11_7f60 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14bc)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40)) ? 1 : 0);  /* 0x100dc7f60 */
    *(uint64_t *)(frame + 0x30) = v11_7f60;  /* 0x100dc7f68 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100dc7f74 */
    *(uint64_t *)(frame + 0x20) = 0x1003;  /* 0x100dc7f7c */
    *(uint64_t *)(frame + 0x14) = 0x101df4fc8;  /* 0x100dc7f88 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dc7f8c */
    *(uint64_t *)(frame + 0x0) = 0x1005;  /* 0x100dc7f94 */
    goto *(dispatch_101df4fb8[v11_7f60]);  /* table 101df4fb8, 64 entries; first: 0x100dc7fa0, 0x100dc7fd0, 0x100dc7fc8, 0x100dc7fc0, 0x100dc8068, 0x100dc8048 ... */  /* 0x100dc7f9c */
    uint64_t v9_7fa8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x4d4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40)) ? 1 : 0);  /* 0x100dc7fa8 */
    *(uint64_t *)(frame + 0x10) = v9_7fa8;  /* 0x100dc7fac */
    goto *(dispatch_101df4fc8[v9_7fa8]);  /* table 101df4fc8, 64 entries; first: 0x100dc7fc8, 0x100dc7fc0, 0x100dc8068, 0x100dc8048, 0x100dc8068, 0x100dc8074 ... */  /* 0x100dc7fbc */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x4e1) = 0x1;  /* 0x100dc7fc4 */
    return (v8_7f28 != 0x1 ? 1 : 0);  /* 0x100dc7fcc */
L_100dc7fd0:;
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x4d0) = 0x1;  /* 0x100dc7fd4 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x4d4)) == 0x1 ? 1 : 0);  /* 0x100dc7fe4 */
    uint64_t v9_7fec = *(uint64_t *)((*(uint64_t *)(frame + 0x54)) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1 + 0x4d4)) == 0x1 ? 1 : 0));  /* 0x100dc7fec */
    goto *(v9_7fec);  /* unresolved indirect jump */  /* 0x100dc7ff4 */
}

// ---- 0x100dc7ff8..0x100dc80a0 (42 insns) ----
uint64_t sub_100dc7ff8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8074;
L_100dc7ff8:;
    *(uint64_t *)(frame + 0x14) = 0x101df4fd8;  /* 0x100dc8010 */
    *(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x48) = 0;  /* 0x100dc8020 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x9) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa);  /* 0x100dc8028 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa);  /* 0x100dc802c */
    *(uint64_t *)(frame + 0x4) = 0x101df4fe8;  /* 0x100dc803c */
    goto *(dispatch_101df4fd8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa)]);  /* table 101df4fd8, 64 entries; first: 0x100dc8068, 0x100dc8048, 0x100dc8068, 0x100dc8074, 0x100dc82f4, 0x100dc84d0 ... */  /* 0x100dc8044 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0 ? 1 : 0);  /* 0x100dc8054 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0 ) goto L_100dc8074;  /* 0x100dc8064 */
    goto L_100dc8068;  /* 0x100dc8064 */
    return a0;  /* 0x100dc8070 */
    uint64_t t_8074 = sub_10187456c(a0, a1, a2, a3, a4, a5);  /* 0x100dc8074 */
    return t_8074;  /* 0x100dc8088 */
L_100dc808c:;
    return t_8074;  /* 0x100dc809c */
}

// ---- 0x100dc80a0..0x100dc8118 (30 insns) ----
uint64_t sub_100dc80a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_80e0;
L_100dc80a0:;
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100dc80d4 */
    uint64_t t_80e0 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460), a0, 0x0, a3, a4, a5);  /* 0x100dc80e0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dc8114;  /* 0x100dc810c */
L_100dc8110:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dc8110 */
L_100dc8114:;
}

// ---- 0x100dc8118..0x100dc8bd4 (687 insns) ----
uint64_t sub_100dc8118(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x220];
    uint64_t t_849c;
    uint64_t t_84a8;
    uint64_t t_84b4;
    uint64_t t_84c0;
    uint64_t t_8718;
    uint64_t t_871c;
    uint64_t t_8744;
    uint64_t t_8894;
    uint64_t t_894c;
    uint64_t t_8984;
    uint64_t t_89b0;
    uint64_t t_89b8;
    uint64_t t_8a24;
    uint64_t t_8a78;
    uint64_t t_8ae0;
    uint64_t t_8aec;
    uint64_t t_8af8;
    uint64_t t_8b2c;
    uint64_t t_8b30;
    uint64_t t_8b34;
    uint64_t t_8b38;
    uint64_t v10_8b7c;
    uint64_t v24_8470;
    uint64_t v28_87a4;
    uint64_t v8_83f8;
    uint64_t v8_8448;
    uint64_t v8_847c;
L_100dc8118:;
    *(uint64_t *)(frame + 0x200) = 0x101df4ff8;  /* 0x100dc8158 */
    *(uint64_t *)(frame + 0x1fc) = ((*(uint32_t *)(0x102081918)) == 0x0 ? 1 : 0);  /* 0x100dc8170 */
    *(uint64_t *)(frame + 0x1f0) = 0x101dd9c30;  /* 0x100dc8184 */
    *(uint64_t *)(frame + 0x1ec) = 0x100a;  /* 0x100dc818c */
    *(uint64_t *)(frame + 0x1e0) = 0x101df5008;  /* 0x100dc8198 */
    *(uint64_t *)(frame + 0x1d0) = 0x101df5018;  /* 0x100dc81a4 */
    *(uint64_t *)(frame + 0x1c0) = 0x101df5028;  /* 0x100dc81b0 */
    *(uint64_t *)(frame + 0x1b0) = 0x101df5038;  /* 0x100dc81bc */
    *(uint64_t *)(frame + 0x1a0) = 0x101df5048;  /* 0x100dc81c8 */
    *(uint64_t *)(frame + 0x190) = 0x101df5058;  /* 0x100dc81d4 */
    *(uint64_t *)(frame + 0x180) = 0x101df5068;  /* 0x100dc81e0 */
    *(uint64_t *)(frame + 0x170) = 0x101dd9c30;  /* 0x100dc81e4 */
    *(uint64_t *)(frame + 0x16c) = 0x1017;  /* 0x100dc81ec */
    *(uint64_t *)(frame + 0x160) = 0x101df5078;  /* 0x100dc81f8 */
    *(uint64_t *)(frame + 0x150) = 0x101df5088;  /* 0x100dc8204 */
    *(uint64_t *)(frame + 0x140) = 0x101df5098;  /* 0x100dc8210 */
    *(uint64_t *)(frame + 0x130) = 0x101dd9c30;  /* 0x100dc8214 */
    *(uint64_t *)(frame + 0x12c) = 0x101b;  /* 0x100dc821c */
    *(uint64_t *)(frame + 0x120) = 0x101df50a8;  /* 0x100dc8228 */
    *(uint64_t *)(frame + 0x110) = 0x101dd9c30;  /* 0x100dc822c */
    *(uint64_t *)(frame + 0x10c) = 0x101d;  /* 0x100dc8234 */
    *(uint64_t *)(frame + 0x100) = 0x101df50b8;  /* 0x100dc8240 */
    *(uint64_t *)(frame + 0xf0) = 0x101dd9c30;  /* 0x100dc8244 */
    *(uint64_t *)(frame + 0xec) = 0x1020;  /* 0x100dc824c */
    *(uint64_t *)(frame + 0xdc) = 0x1020;  /* 0x100dc8250 */
    *(uint64_t *)(frame + 0xe0) = 0x101dd9c30;  /* 0x100dc825c */
    *(uint64_t *)(frame + 0xd0) = 0x101df50c8;  /* 0x100dc8260 */
    *(uint64_t *)(frame + 0xbc) = 0x1022;  /* 0x100dc8268 */
    *(uint64_t *)(frame + 0xc0) = 0x101dd9c30;  /* 0x100dc8274 */
    *(uint64_t *)(frame + 0xb0) = 0x101df50d8;  /* 0x100dc8278 */
    *(uint64_t *)(frame + 0x9c) = 0x1024;  /* 0x100dc8280 */
    *(uint64_t *)(frame + 0xa0) = 0x101dd9c30;  /* 0x100dc828c */
    *(uint64_t *)(frame + 0x90) = 0x101df50e8;  /* 0x100dc8290 */
    *(uint64_t *)(frame + 0x7c) = 0x1026;  /* 0x100dc8298 */
    *(uint64_t *)(frame + 0x80) = 0x101dd9c30;  /* 0x100dc82a4 */
    *(uint64_t *)(frame + 0x70) = 0x101df50f8;  /* 0x100dc82a8 */
    *(uint64_t *)(frame + 0x5c) = 0x1028;  /* 0x100dc82b0 */
    *(uint64_t *)(frame + 0x50) = 0x101df5108;  /* 0x100dc82bc */
    *(uint64_t *)(frame + 0x40) = 0x101df5118;  /* 0x100dc82c8 */
    *(uint64_t *)(frame + 0x60) = 0x101dd9c30;  /* 0x100dc82d4 */
    *(uint64_t *)(frame + 0x30) = 0x101df5128;  /* 0x100dc82d8 */
    *(uint64_t *)(frame + 0x20) = 0x101dd9c30;  /* 0x100dc82dc */
    *(uint64_t *)(frame + 0x1c) = 0x102c;  /* 0x100dc82e8 */
    if (((*(uint32_t *)(0x102081918)) == 0x0 ) goto L_100dc84d0;  /* 0x100dc82f0 */
    goto L_100dc82f4;  /* 0x100dc82f0 */
    *(uint64_t *)(0x102081918) = 0x1;  /* 0x100dc82f8 */
    *(uint64_t *)(frame + 0x1dc) = (a1 == 0x0 ? 1 : 0);  /* 0x100dc8314 */
    if ((a1 == 0x0 ) goto L_100dc8718;  /* 0x100dc8324 */
    goto L_100dc8328;  /* 0x100dc8324 */
    *(uint64_t *)(frame + 0x1cc) = (a3 > 0x1ff ? 1 : 0);  /* 0x100dc8330 */
    if ((a3 > 0x1ff ) goto L_100dc8b2c;  /* 0x100dc8340 */
    goto L_100dc8344;  /* 0x100dc8340 */
    *(uint64_t *)(frame + 0x1bc) = ((a4 | 0xffffffbf) == 0x1 ? 1 : 0);  /* 0x100dc8354 */
    if (((a4 | 0xffffffbf) == 0x1 ) goto L_100dc8368;  /* 0x100dc8364 */
    goto L_100dc8b30;  /* 0x100dc8364 */
    *(uint64_t *)(frame + 0x1ac) = ((a3 ^ 0xffffffbf) == a3 ? 1 : 0);  /* 0x100dc8374 */
    if (((a3 ^ 0xffffffbf) == a3 ) goto L_100dc83c8;  /* 0x100dc8384 */
    goto L_100dc8388;  /* 0x100dc8384 */
    *(uint64_t *)(frame + 0x19c) = (a3 == 0xc ? 1 : 0);  /* 0x100dc8390 */
    if ((a3 == 0xc ) goto L_100dc83a4;  /* 0x100dc83a0 */
    goto L_100dc8b34;  /* 0x100dc83a0 */
    *(uint64_t *)(frame + 0x18c) = ((a3 | 0xffffffcf) == 0x1 ? 1 : 0);  /* 0x100dc83b4 */
    if (((a3 | 0xffffffcf) == 0x1 ) goto L_100dc8b38;  /* 0x100dc83c4 */
    goto L_100dc83c8;  /* 0x100dc83c4 */
    uint64_t v8_83f8 = ((a3 | 0xffffffef) == 0x1 ? (a4 >> 0x15) & 0x100 | (a4 >> 0x1d) & 0x2 | a3 : (a4 >> 0x15) & 0x100 | (a4 >> 0x1d) & 0x2 | a3 & 0x1fb);  /* 0x100dc83f8 */
    /* ldr w8, [x27 + 0x14] (untracked base) */
    uint64_t v8_8448 = (0x4c0d261 & ~ ((v8_83f8 csinc (v8_83f8 + (0x1f7 | ~ v8_83f8))) == 0x70 ? 0x1000001 : 0x1000041)) | 0x1000000 ^ (x0 & 0x4) | 0x4c0d261;  /* 0x100dc8448 */
    uint64_t v24_8470 = ((v8_83f8 csinc (v8_83f8 + (0x1f7 | ~ v8_83f8))) | 0xfffffff3 == 0x1 ? (v8_8448 + (v8_8448 ^ a4)) - (v8_8448 & ~ a4) | 0x102 : (v8_8448 + (v8_8448 ^ a4)) - (v8_8448 & ~ a4));  /* 0x100dc8470 */
    uint64_t v8_847c = ((v8_83f8 csinc (v8_83f8 + (0x1f7 | ~ v8_83f8))) ^ 0xffffff7f == (v8_83f8 csinc (v8_83f8 + (0x1f7 | ~ v8_83f8))) ? 1 : 0);  /* 0x100dc847c */
    *(uint64_t *)(frame + 0x17c) = v8_847c;  /* 0x100dc8480 */
    goto *(dispatch_101df5068[v8_847c]);  /* table 101df5068, 64 entries; first: 0x100dc8494, 0x100dc871c, 0x100dc8770, 0x100dc87c8, 0x100dc8794, 0x100dc87c8 ... */  /* 0x100dc8490 */
    uint64_t t_849c = sub_100d8a37c(0x3, x26 + 0xdd0, a2, a3, a4, a5);  /* 0x100dc849c */
    /* ldr s0, [x26 + 0xc94] (untracked base) */
    uint64_t t_84a8 = sub_100d8bbf0(x0, x26 + 0xdd0, a2, a3, a4, a5);  /* 0x100dc84a8 */
    /* ldr s0, [x26 + 0xc98] (untracked base) */
    uint64_t t_84b4 = sub_100d8bbf0(x0, x26 + 0xdd0, a2, a3, a4, a5);  /* 0x100dc84b4 */
    uint64_t t_84c0 = sub_100d8d06c(x0, x26 + x0, a2, a3, a4, a5);  /* 0x100dc84c0 */
    goto L_100dc871c;  /* 0x100dc84cc */
L_100dc84d0:;
    *(uint8_t *)(x0 + 0x101dbe000) = (*(uint8_t *)(x0 + 0x101dbe000)) ^ x0;  /* 0x100dc84ec */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x1) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x1)) - (*(uint8_t *)((x0 + 0x101dbe000) + 0x1)) & x0 - x0;  /* 0x100dc8500 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x2) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x2)) - (*(uint8_t *)((x0 + 0x101dbe000) + 0x2)) & x0 + x0;  /* 0x100dc8518 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x3) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x3)) ^ x0;  /* 0x100dc8528 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x4) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x4)) ^ x0;  /* 0x100dc8538 */
    /* 0x100dc8544: bfxil w10, w12, #0, #5 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x5) = *(uint8_t *)((x0 + 0x101dbe000) + 0x5);  /* 0x100dc8548 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x6) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x6)) ^ x0;  /* 0x100dc8554 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x7) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x7)) ^ x0;  /* 0x100dc8560 */
    *(uint8_t *)(x0 + 0x101dbe000) = (*(uint8_t *)(x0 + 0x101dbe000)) ^ x0;  /* 0x100dc8580 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x1) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x1)) ^ x0;  /* 0x100dc8590 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x2) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x2)) ^ x0;  /* 0x100dc859c */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x3) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x3)) ^ x0;  /* 0x100dc85ac */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x4) = (x0 | ~ (*(uint8_t *)((x0 + 0x101dbe000) + 0x4))) & (*(uint8_t *)((x0 + 0x101dbe000) + 0x4)) | x0;  /* 0x100dc85c8 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x5) = (x0 & ~ (*(uint8_t *)((x0 + 0x101dbe000) + 0x5))) | (*(uint8_t *)((x0 + 0x101dbe000) + 0x5)) & x0;  /* 0x100dc85e4 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x6) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x6)) ^ x0;  /* 0x100dc85f0 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x7) = (x0 & ~ (*(uint8_t *)((x0 + 0x101dbe000) + 0x7))) | (*(uint8_t *)((x0 + 0x101dbe000) + 0x7)) & x0;  /* 0x100dc8614 */
    *(uint8_t *)(x0 + 0x101dbe000) = (*(uint8_t *)(x0 + 0x101dbe000)) ^ x0;  /* 0x100dc862c */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x1) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x1)) - (*(uint8_t *)((x0 + 0x101dbe000) + 0x1)) & x0 - x0;  /* 0x100dc8640 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x2) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x2)) ^ x0;  /* 0x100dc8650 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x3) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x3)) - (*(uint8_t *)((x0 + 0x101dbe000) + 0x3)) & x0 - x0;  /* 0x100dc8664 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x4) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x4)) ^ x0;  /* 0x100dc8674 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x5) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x5)) ^ x0;  /* 0x100dc8680 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x6) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x6)) & x0 | (*(uint8_t *)((x0 + 0x101dbe000) + 0x6)) & x0;  /* 0x100dc8698 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x7) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x7)) ^ x0;  /* 0x100dc86a8 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x8) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x8)) ^ x0;  /* 0x100dc86b8 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x9) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x9)) & x0 | (*(uint8_t *)((x0 + 0x101dbe000) + 0x9)) & x0;  /* 0x100dc86d0 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0xa) = (*(uint8_t *)((x0 + 0x101dbe000) + 0xa)) ^ x0;  /* 0x100dc86e0 */
    *(uint64_t *)(dispatch_table_101df5068[v8_847c]) = x0;  /* 0x100dc86e8 */
    *(uint64_t *)(frame + 0x1dc) = (a1 == x0 ? 1 : 0);  /* 0x100dc8704 */
    if ((a1 == x0 ) goto L_100dc8718;  /* 0x100dc8714 */
    goto L_100dc8328;  /* 0x100dc8714 */
    uint64_t t_8718 = sub_101878888(t_84c0, x26 + x0, a2, a3, a4, a5);  /* 0x100dc8718 */
L_100dc871c:;
    uint64_t t_871c = sub_100dc8b54(t_8718, x26 + x0, a2, a3, a4, a5);  /* 0x100dc871c */
    /* 0x100dc8724: movi d3, #0000000000000000 */
    /* 0x100dc8728: fcsel s2, s0, s3, eq */
    /* 0x100dc873c: fcsel s3, s1, s3, eq */
    uint64_t t_8744 = sub_100dc8bd4(t_871c, x26 + x0, a2, a3, a4, a5);  /* 0x100dc8744 */
    /* ldr w8, [x26 + 0x1e90] (untracked base) */
    *(uint64_t *)(frame + 0x15c) = ((x0 | (*(uint32_t *)(a2))) == (x0 ^ (*(uint32_t *)(a2))) ? 1 : 0);  /* 0x100dc875c */
    if (((x0 | (*(uint32_t *)(a2))) == (x0 ^ (*(uint32_t *)(a2))) ) goto L_100dc87c8;  /* 0x100dc876c */
    goto L_100dc8770;  /* 0x100dc876c */
    /* ldr w8, [x26 + 0x1e98] (untracked base) */
    *(uint64_t *)(frame + 0x14c) = ((x0 ^ (*(uint32_t *)(a2))) == x0 ? 1 : 0);  /* 0x100dc8780 */
    if (((x0 ^ (*(uint32_t *)(a2))) == x0 ) goto L_100dc87c8;  /* 0x100dc8790 */
    goto L_100dc8794;  /* 0x100dc8790 */
    /* ldr s2, [x26 + 0x1eb0] (untracked base) */
    /* 0x100dc879c: fcmp s2, #0.0 */
    /* 0x100dc87a0: fcsel s0, s2, s0, gt */
    uint64_t v28_87a4 = ((x0 ^ (*(uint32_t *)(a2))) > x0 ? (v8_83f8 csinc (v8_83f8 + (0x1f7 | ~ v8_83f8))) | x0 & x0 : (v8_83f8 csinc (v8_83f8 + (0x1f7 | ~ v8_83f8))) | x0);  /* 0x100dc87a4 */
    /* ldr s2, [x26 + 0x1eb4] (untracked base) */
    /* 0x100dc87ac: fcmp s2, #0.0 */
    *(uint64_t *)(frame + 0x13c) = ((x0 ^ (*(uint32_t *)(a2))) > x0 ? 1 : 0);  /* 0x100dc87b4 */
    if (((x0 ^ (*(uint32_t *)(a2))) > x0 ) goto L_100dc88bc;  /* 0x100dc87c4 */
    goto L_100dc87c8;  /* 0x100dc87c4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | x0;  /* 0x100dc87d8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1eb0) = x0;  /* 0x100dc87dc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1eb4) = x0;  /* 0x100dc87e0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e98) = x0;  /* 0x100dc87e8 */
    /* ldr w8, [x26 + 0x1e90] (untracked base) */
    *(uint64_t *)(frame + 0x11c) = ((x0 | x0) == x0 ? 1 : 0);  /* 0x100dc8800 */
    if (((x0 | x0) == x0 ) goto L_100dc890c;  /* 0x100dc8810 */
    goto L_100dc8814;  /* 0x100dc8810 */
    /* ldr w9, [x26 + 0x1ecc] (untracked base) */
    /* [x26 + 0x1ecc] = (0xb40a0000 & ~ x0) | (x0 & ~ 0xb40a0000) ^ (0xb40a0000 & ~ v28_87a4) | (v28_87a4 & ~ 0xb40a0000) | ~ (x0 | ~ v28_87a4); (untracked base) */  /* 0x100dc8848 */
    /* [x26 + 0x1e90] = x0 | x0; (untracked base) */  /* 0x100dc8850 */
    /* ldr x8, [x27 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0xfc) = (a0 == x0 ? 1 : 0);  /* 0x100dc8860 */
    if ((a0 == x0 ) goto L_100dc8938;  /* 0x100dc8870 */
    goto L_100dc8874;  /* 0x100dc8870 */
    *(uint64_t *)((frame + 0x0) - x0 + 0x8) = a0;  /* 0x100dc887c */
    *(uint64_t *)((frame + 0x0) - x0 + 0x10) = a1;  /* 0x100dc887c */
    *(uint64_t *)((frame + 0x0) - x0) = x0;  /* 0x100dc8880 */
    uint64_t t_8894 = sub_100d7e878((frame + 0x0) - x0, x0, x0 + 0x101dbe000, a3, a4, a5);  /* 0x100dc8894 */
    /* ldr s8, [x26 + 0xc80] (untracked base) */
    *(uint64_t *)(frame + 0xcc) = (v28_87a4 == x0 ? 1 : 0);  /* 0x100dc88a8 */
    if ((v28_87a4 == x0 ) goto L_100dc8974;  /* 0x100dc88b8 */
    goto L_100dc8978;  /* 0x100dc88b8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | x0;  /* 0x100dc88d0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1eb0) = x0;  /* 0x100dc88d4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1eb4) = x0;  /* 0x100dc88d8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e98) = x0;  /* 0x100dc88e0 */
    /* ldr w8, [x26 + 0x1e90] (untracked base) */
    *(uint64_t *)(frame + 0x11c) = ((x0 | x0) == x0 ? 1 : 0);  /* 0x100dc88f8 */
    if (((x0 | x0) == x0 ) goto L_100dc890c;  /* 0x100dc8908 */
    goto L_100dc8814;  /* 0x100dc8908 */
    /* [x26 + 0x1ecc] = v28_87a4 & x0; (untracked base) */  /* 0x100dc890c */
    /* [x26 + 0x1e90] = x0 | x0; (untracked base) */  /* 0x100dc8914 */
    /* ldr x8, [x27 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0xfc) = (a0 == x0 ? 1 : 0);  /* 0x100dc8924 */
    if ((a0 == x0 ) goto L_100dc8938;  /* 0x100dc8934 */
    goto L_100dc8874;  /* 0x100dc8934 */
    *(uint64_t *)((frame + 0x0) - x0 + -0x10) = x0;  /* 0x100dc8938 */
    *(uint64_t *)((frame + 0x0) - x0 + -0x8) = a1;  /* 0x100dc8938 */
    uint64_t t_894c = sub_100d7e878((frame + 0x0) - x0, x0, x0 + 0x101dbe000, a3, a4, a5);  /* 0x100dc894c */
    /* ldr s8, [x26 + 0xc80] (untracked base) */
    *(uint64_t *)(frame + 0xdc) = ((v28_87a4 & x0) == x0 ? 1 : 0);  /* 0x100dc8960 */
    if (((v28_87a4 & x0) == x0 ) goto L_100dc8974;  /* 0x100dc8970 */
    goto L_100dc8978;  /* 0x100dc8970 */
    /* [x26 + 0xc80] = 0; (untracked base) */  /* 0x100dc8974 */
    uint64_t t_8984 = sub_100db63c4(*(uint64_t *)((frame + 0x0) - x0), x0, v24_8470 | x0, a3, a4, a5);  /* 0x100dc8984 */
    /* [x26 + 0xc80] = x0; (untracked base) */  /* 0x100dc898c */
    *(uint64_t *)(frame + 0xbc) = ((v28_87a4 & x0) == x0 ? 1 : 0);  /* 0x100dc8998 */
    if (((v28_87a4 & x0) == x0 ) goto L_100dc89e4;  /* 0x100dc89a8 */
    goto L_100dc89ac;  /* 0x100dc89a8 */
    uint64_t t_89b0 = sub_100d8d78c(x0, x0, v24_8470 | x0, a3, a4, a5);  /* 0x100dc89b0 */
    uint64_t t_89b8 = sub_100d8a5ac(x0, x0, v24_8470 | x0, a3, a4, a5);  /* 0x100dc89b8 */
    *(uint64_t *)(a2 + 0x90) = a1;  /* 0x100dc89c0 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint16_t *)(a2 + 0xda)) == x0 ? 1 : 0);  /* 0x100dc89d0 */
    if (((*(uint16_t *)(a2 + 0xda)) == x0 ) goto L_100d7a208;  /* 0x100dc89e0 */
    goto L_100d79fec;  /* 0x100dc89e0 */
    *(uint64_t *)(a2 + 0x90) = a1;  /* 0x100dc89e8 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint16_t *)(a2 + 0xda)) == x0 ? 1 : 0);  /* 0x100dc89f8 */
    if (((*(uint16_t *)(a2 + 0xda)) == x0 ) goto L_100d7a208;  /* 0x100dc8a08 */
    goto L_100d79fec;  /* 0x100dc8a08 */
    /* [x27 + 0x118] = *(uint64_t *)(a2 + 0x28); (untracked base) */  /* 0x100dc8a10 */
    uint64_t t_8a24 = sub_100d8078c(x0 + 0x101dbe000, x0, a1, a3, a4, a5);  /* 0x100dc8a24 */
    /* ldr w8, [x26 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x7c) = (x0 == t_8a24 ? 1 : 0);  /* 0x100dc8a38 */
    if ((x0 == t_8a24 ) goto L_100d7a208;  /* 0x100dc8a48 */
    goto L_100d79fec;  /* 0x100dc8a48 */
    /* ldr w8, [x26 + 0x1fc8] (untracked base) */
    /* 0x100dc8a54: ccmp w8, w20, #0, eq */
    *(uint64_t *)(frame + 0x5c) = ((v28_87a4 & x0) == x0 ? 1 : 0);  /* 0x100dc8a5c */
    if (((v28_87a4 & x0) == x0 ) goto L_100d7a208;  /* 0x100dc8a6c */
    goto L_100d79fec;  /* 0x100dc8a6c */
    uint64_t t_8a78 = sub_100d9d7c8(x0, x0, a1, a3, a4, a5);  /* 0x100dc8a78 */
    /* ldr w8, [x26 + 0x1fc8] (untracked base) */
    /* 0x100dc8a84: ccmp w8, w20, #0, eq */
    *(uint64_t *)(frame + 0x5c) = ((v28_87a4 & x0) == x0 ? 1 : 0);  /* 0x100dc8a8c */
    if (((v28_87a4 & x0) == x0 ) goto L_100d7a208;  /* 0x100dc8a9c */
    goto L_100d79fec;  /* 0x100dc8a9c */
    *(uint64_t *)(frame + 0x4c) = ((*(uint16_t *)(a2 + 0x174)) == x0 ? 1 : 0);  /* 0x100dc8aac */
    if (((*(uint16_t *)(a2 + 0x174)) == x0 ) goto L_100dc8aa0;  /* 0x100dc8abc */
    goto L_100dc8b04;  /* 0x100dc8abc */
    *(uint64_t *)(frame + 0x3c) = *(uint8_t *)(a2 + 0x17a);  /* 0x100dc8ac4 */
    goto *(dispatch_101df5118[*(uint8_t *)(a2 + 0x17a)]);  /* table 101df5118, 64 entries; first: 0x100dc8ad8, 0x100dc8ac0, 0x100dc8b04, 0x100dc8ad8, 0x100dc8ba0, 0x100dc8ba8 ... */  /* 0x100dc8ad4 */
    uint64_t t_8ae0 = sub_100da30f4(a2, x0, a1, a3, a4, a5);  /* 0x100dc8ae0 */
    uint64_t t_8aec = sub_100dc8c90(a2, x0, a1, a3, a4, a5);  /* 0x100dc8aec */
    uint64_t t_8af8 = sub_100d9d7c8(t_8a24, a2, a1, a3, a4, a5);  /* 0x100dc8af8 */
    /* ldr w8, [x26 + 0x1ff8] (untracked base) */
    /* [x26 + 0x1500] = x0; (untracked base) */  /* 0x100dc8b00 */
    return t_8984;  /* 0x100dc8b28 */
    uint64_t t_8b2c = sub_101877ab4(t_8984, a2, a1, a3, a4, a5);  /* 0x100dc8b2c */
    uint64_t t_8b30 = sub_101874a94(t_8b2c, a2, a1, a3, a4, a5);  /* 0x100dc8b30 */
    uint64_t t_8b34 = sub_101875978(t_8b30, a2, a1, a3, a4, a5);  /* 0x100dc8b34 */
    uint64_t t_8b38 = sub_101876a08(t_8b34, a2, a1, a3, a4, a5);  /* 0x100dc8b38 */
    goto L_100dc8118;  /* 0x100dc8b50 */
L_100dc8b54:;
    *(uint64_t *)((fp - x0) + 0x18) = x0 + 0x101df5000;  /* 0x100dc8b60 */
    uint64_t v10_8b7c = *(uint64_t *)((x0 + 0x101df5000) + ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1c8)) == x0 ? 1 : 0));  /* 0x100dc8b7c */
    *(uint64_t *)((fp - x0) + 0x14) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1c8)) == x0 ? 1 : 0);  /* 0x100dc8b80 */
    *(uint64_t *)((fp - x0) + 0x8) = x0 + 0x101dd9000;  /* 0x100dc8b8c */
    *(uint64_t *)((fp - x0) + 0x4) = x0;  /* 0x100dc8b94 */
    goto *(v10_8b7c);  /* unresolved indirect jump */  /* 0x100dc8b9c */
    goto L_100dc8bbc;  /* 0x100dc8ba4 */
L_100dc8ba8:;
L_100dc8bbc:;
    /* 0x100dc8bc4: fsub v0.2s, v0.2s, v1.2s */
    return x0;  /* 0x100dc8bd0 */
}

// ---- 0x100dc8bd4..0x100dc8c90 (47 insns) ----
uint64_t sub_100dc8bd4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_8c44;
L_100dc8bd4:;
    /* 0x100dc8bec: fmov s8, s3 */
    /* 0x100dc8bf0: fmov s10, s2 */
    /* 0x100dc8bf4: fmov s9, s1 */
    /* 0x100dc8bf8: fmov s11, s0 */
    *(uint64_t *)(frame + 0x14) = 0x101df5148;  /* 0x100dc8c04 */
    /* 0x100dc8c08: fminnm s0, s0, s1 */
    /* 0x100dc8c0c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x10) = (mi ? 1 : 0);  /* 0x100dc8c18 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dc8c24 */
    *(uint64_t *)(frame + 0x0) = 0x1030;  /* 0x100dc8c2c */
    if ((mi ) goto L_100dc8c44;  /* 0x100dc8c34 */
    goto L_100dc8c38;  /* 0x100dc8c34 */
    /* 0x100dc8c38: movi d1, #0000000000000000 */
    /* 0x100dc8c3c: movi d0, #0000000000000000 */
    goto L_100dc8c48;  /* 0x100dc8c40 */
L_100dc8c44:;
    uint64_t t_8c44 = sub_100dc8b54(a0, a1, a2, a3, a4, a5);  /* 0x100dc8c44 */
L_100dc8c48:;
    /* 0x100dc8c48: fadd s0, s11, s0 */
    /* 0x100dc8c4c: fmov s2, #4.00000000 */
    /* 0x100dc8c50: fcmp s0, s2 */
    /* 0x100dc8c54: fcsel s0, s2, s0, ls */
    /* 0x100dc8c58: fcmp s11, #0.0 */
    /* 0x100dc8c5c: fcsel s3, s11, s10, ne */
    /* 0x100dc8c60: fcsel s0, s0, s3, mi */
    /* 0x100dc8c64: fadd s1, s9, s1 */
    /* 0x100dc8c68: fcmp s1, s2 */
    /* 0x100dc8c6c: fcsel s1, s2, s1, ls */
    /* 0x100dc8c70: fcmp s9, #0.0 */
    /* 0x100dc8c74: fcsel s2, s9, s8, ne */
    /* 0x100dc8c78: fcsel s1, s1, s2, mi */
    return t_8c44;  /* 0x100dc8c8c */
}

// ---- 0x100dc8c90..0x100dc9724 (677 insns) ----
uint64_t sub_100dc8c90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_8e00;
    uint64_t t_9630;
    uint64_t t_9660;
    uint64_t t_96d8;
    uint64_t v8_9590;
    uint64_t v8_9608;
    uint64_t v8_96e0;
L_100dc8c90:;
    *(uint64_t *)(frame + 0x108) = 0x101df5158;  /* 0x100dc8cc0 */
    *(uint64_t *)(frame + 0x104) = ((*(uint32_t *)(0x102081920)) == 0x0 ? 1 : 0);  /* 0x100dc8cd8 */
    *(uint64_t *)(frame + 0xf4) = 0x1032;  /* 0x100dc8ce8 */
    *(uint64_t *)(frame + 0xe8) = 0x101df5168;  /* 0x100dc8cfc */
    *(uint64_t *)(frame + 0xd8) = 0x101df5178;  /* 0x100dc8d00 */
    *(uint64_t *)(frame + 0xf8) = 0x101dd9c30;  /* 0x100dc8d14 */
    *(uint64_t *)(frame + 0xc8) = 0x101df5188;  /* 0x100dc8d18 */
    *(uint64_t *)(frame + 0xb8) = 0x101df5198;  /* 0x100dc8d24 */
    *(uint64_t *)(frame + 0xa8) = 0x101dd9c30;  /* 0x100dc8d28 */
    *(uint64_t *)(frame + 0xa4) = 0x1038;  /* 0x100dc8d30 */
    *(uint64_t *)(frame + 0x98) = 0x101df51a8;  /* 0x100dc8d3c */
    *(uint64_t *)(frame + 0x84) = 0x103a;  /* 0x100dc8d44 */
    *(uint64_t *)(frame + 0x78) = 0x101df51b8;  /* 0x100dc8d50 */
    *(uint64_t *)(frame + 0x88) = 0x101dd9c30;  /* 0x100dc8d5c */
    *(uint64_t *)(frame + 0x68) = 0x101df51c8;  /* 0x100dc8d60 */
    *(uint64_t *)(frame + 0x58) = 0x101df51d8;  /* 0x100dc8d6c */
    *(uint64_t *)(frame + 0x48) = 0x101dd9c30;  /* 0x100dc8d74 */
    *(uint64_t *)(frame + 0x44) = 0x103e;  /* 0x100dc8d80 */
    *(uint64_t *)(frame + 0x38) = 0x101df51e8;  /* 0x100dc8d90 */
    *(uint64_t *)(frame + 0x28) = 0x101dd9c30;  /* 0x100dc8d98 */
    *(uint64_t *)(frame + 0x24) = 0x1041;  /* 0x100dc8da4 */
    *(uint64_t *)(frame + 0x18) = 0x101dd9c30;  /* 0x100dc8dac */
    *(uint64_t *)(frame + 0x14) = 0x1042;  /* 0x100dc8dbc */
    if (((*(uint32_t *)(0x102081920)) == 0x0 ) goto L_100dc8e04;  /* 0x100dc8dc4 */
    goto L_100dc8dc8;  /* 0x100dc8dc4 */
    *(uint64_t *)(0x102081920) = 0x1;  /* 0x100dc8dcc */
    *(uint64_t *)(frame + 0xe4) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == a0 ? 1 : 0);  /* 0x100dc8dec */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == a0 ) goto L_100dc94f4;  /* 0x100dc8dfc */
    goto L_100dc8e00;  /* 0x100dc8dfc */
    uint64_t t_8e00 = sub_101878b60(a0, a1, a2, a3, a4, a5);  /* 0x100dc8e00 */
    *(uint8_t *)(0x101dbe2d0) = (0x4f & ~ 0x14) | 0x10;  /* 0x100dc8e2c */
    *(uint8_t *)(0x101dbe2d0 + 0x1) = 0x6e;  /* 0x100dc8e3c */
    *(uint8_t *)(0x101dbe2d0 + 0x2) = 0x79;  /* 0x100dc8e54 */
    *(uint8_t *)(0x101dbe2d0 + 0x3) = (0x9b & ~ 0x47) | 0x44 ^ 0xaaaaaaaa;  /* 0x100dc8e74 */
    *(uint8_t *)(0x101dbe2d0 + 0x4) = 0xa2;  /* 0x100dc8e80 */
    *(uint8_t *)(0x101dbe2d0 + 0x5) = 0x20;  /* 0x100dc8e90 */
    *(uint8_t *)(0x101dbe2d0 + 0x6) = (0x3a & ~ 0x9f) | 0x85 ^ 0xeb;  /* 0x100dc8eb4 */
    *(uint8_t *)(0x101dbe2d0 + 0x7) = 0x61;  /* 0x100dc8ec4 */
    *(uint8_t *)(0x101dbe2d0 + 0x8) = 0x7e;  /* 0x100dc8ed8 */
    *(uint8_t *)(0x101dbe2d0 + 0x9) = (0x25 & ~ 0x6c) | 0x48;  /* 0x100dc8ef4 */
    *(uint8_t *)(0x101dbe2d0 + 0xa) = (0x19 & ~ 0x77) | 0x66;  /* 0x100dc8f10 */
    *(uint8_t *)(0x101dbe2d0 + 0xb) = 0x69;  /* 0x100dc8f20 */
    *(uint8_t *)(0x101dbe2d0 + 0xc) = 0x74;  /* 0x100dc8f30 */
    *(uint8_t *)(0x101dbe2d0 + 0xd) = 0x52;  /* 0x100dc8f40 */
    *(uint8_t *)(0x101dbe2d0 + 0xe) = 0x65;  /* 0x100dc8f50 */
    *(uint8_t *)(0x101dbe2d0 + 0xf) = 0x71;  /* 0x100dc8f60 */
    *(uint8_t *)(0x101dbe2d0 + 0x10) = 0x75;  /* 0x100dc8f6c */
    *(uint8_t *)(0x101dbe2d0 + 0x11) = 0x65;  /* 0x100dc8f7c */
    *(uint8_t *)(0x101dbe2d0 + 0x12) = 0x80 | (0x3d & ~ 0xb1);  /* 0x100dc8f9c */
    *(uint8_t *)(0x101dbe2d0 + 0x13) = 0x74;  /* 0x100dc8fac */
    *(uint8_t *)(0x101dbe2d0 + 0x14) = 0x3a;  /* 0x100dc8fb8 */
    *(uint8_t *)(0x101dbe2d0 + 0x15) = (0x6b & ~ 0x25) | 0x4 ^ 0x6e;  /* 0x100dc8fdc */
    *(uint8_t *)(0x101dbe2d0 + 0x16) = 0x66;  /* 0x100dc8fe8 */
    *(uint8_t *)(0x101dbe2d0 + 0x17) = 0x72;  /* 0x100dc8ff8 */
    *(uint8_t *)(0x101dbe2d0 + 0x18) = 0x6f;  /* 0x100dc9010 */
    *(uint8_t *)(0x101dbe2d0 + 0x19) = 0xbf & (0xc2 | ~ 0xaf);  /* 0x100dc9028 */
    *(uint8_t *)(0x101dbe2d0 + 0x1a) = (0x57 & ~ 0x77) | 0x20;  /* 0x100dc9044 */
    *(uint8_t *)(0x101dbe2d0 + 0x1b) = 0x4e;  /* 0x100dc9050 */
    *(uint8_t *)(0x101dbe2d0 + 0x1c) = 0x61;  /* 0x100dc9060 */
    *(uint8_t *)(0x101dbe2d0 + 0x1d) = (0x94 & ~ 0xe2) | 0x62;  /* 0x100dc9074 */
    *(uint8_t *)(0x101dbe2d0 + 0x1e) = 0x49;  /* 0x100dc9084 */
    *(uint8_t *)(0x101dbe2d0 + 0x1f) = 0x7e;  /* 0x100dc909c */
    *(uint8_t *)(0x101dbe2d0 + 0x20) = (0x64 & ~ 0x3c) | 0x18 ^ 0x31;  /* 0x100dc90b8 */
    *(uint8_t *)(0x101dbe2d0 + 0x21) = 0x74;  /* 0x100dc90c4 */
    *(uint8_t *)(0x101dbe2d0 + 0x22) = (0x45 & ~ 0x12) | 0x12;  /* 0x100dc90e0 */
    *(uint8_t *)(0x101dbe2d0 + 0x23) = 0x69;  /* 0x100dc90f0 */
    *(uint8_t *)(0x101dbe2d0 + 0x24) = 0x90 | (0x47 & ~ 0xd6);  /* 0x100dc9110 */
    *(uint8_t *)(0x101dbe2d0 + 0x25) = 0x6f;  /* 0x100dc9124 */
    *(uint8_t *)(0x101dbe2d0 + 0x26) = 0x6f;  /* 0x100dc9130 */
    *(uint8_t *)(0x101dbe2d0 + 0x27) = (0xc9 & ~ 0xbe) | 0x36;  /* 0x100dc914c */
    *(uint8_t *)(0x101dbe2d0 + 0x28) = 0x28;  /* 0x100dc915c */
    *(uint8_t *)(0x101dbe2d0 + 0x29) = (0x30 & ~ 0x17) | 0x7 ^ 0xe;  /* 0x100dc9178 */
    *(uint8_t *)(0x101dbe2d0 + 0x2a) = 0x3c;  /* 0x100dc918c */
    *(uint8_t *)(0x101dbe2d0 + 0x2b) = (0x1c & ~ 0x3c) | 0x20;  /* 0x100dc91a4 */
    *(uint8_t *)(0x101dbe2d0 + 0x2c) = (0x9c & ~ 0xf5) | 0x61;  /* 0x100dc91c0 */
    *(uint8_t *)(0x101dbe2d0 + 0x2d) = 0x11 | (0xe6 & ~ 0x77);  /* 0x100dc91d8 */
    *(uint8_t *)(0x101dbe2d0 + 0x2e) = (0x79 & ~ 0x10) | 0x0;  /* 0x100dc91f0 */
    *(uint8_t *)(0x101dbe2d0 + 0x2f) = 0x7d;  /* 0x100dc9208 */
    *(uint8_t *)(0x101dbe2d0 + 0x30) = 0x5f;  /* 0x100dc9218 */
    *(uint8_t *)(0x101dbe2d0 + 0x31) = 0xffffff66;  /* 0x100dc9224 */
    *(uint8_t *)(0x101dbe2d0 + 0x32) = 0x6f;  /* 0x100dc9230 */
    *(uint8_t *)(0x101dbe2d0 + 0x33) = 0x72;  /* 0x100dc9240 */
    *(uint8_t *)(0x101dbe2d0 + 0x34) = 0x5f;  /* 0x100dc924c */
    *(uint8_t *)(0x101dbe2d0 + 0x35) = 0x6f;  /* 0x100dc9264 */
    *(uint8_t *)(0x101dbe2d0 + 0x36) = 0x61;  /* 0x100dc9274 */
    *(uint8_t *)(0x101dbe2d0 + 0x37) = 0x76;  /* 0x100dc9284 */
    *(uint8_t *)(0x101dbe2d0 + 0x38) = 0xffffff3d;  /* 0x100dc9290 */
    *(uint8_t *)(0x101dbe2d0 + 0x39) = 0x25;  /* 0x100dc929c */
    *(uint8_t *)(0x101dbe2d0 + 0x3a) = 0x91 | (0xa & ~ 0x91);  /* 0x100dc92bc */
    *(uint8_t *)(0x101dbe2d0 + 0x3b) = 0x2c;  /* 0x100dc92c8 */
    *(uint8_t *)(0x101dbe2d0 + 0x3c) = 0xdf & (0x71 | ~ 0x51);  /* 0x100dc92e8 */
    *(uint8_t *)(0x101dbe2d0 + 0x3d) = 0x77;  /* 0x100dc92f8 */
    *(uint8_t *)(0x101dbe2d0 + 0x3e) = 0x8e;  /* 0x100dc9314 */
    *(uint8_t *)(0x101dbe2d0 + 0x3f) = (0x48 & ~ 0x60) | 0x20 ^ 0x46;  /* 0x100dc9338 */
    *(uint8_t *)(0x101dbe2d0 + 0x40) = (0xd0 & ~ 0xb4) | 0x24;  /* 0x100dc9350 */
    *(uint8_t *)(0x101dbe2d0 + 0x41) = 0x6f;  /* 0x100dc9360 */
    *(uint8_t *)(0x101dbe2d0 + 0x42) = 0x67;  /* 0x100dc9378 */
    *(uint8_t *)(0x101dbe2d0 + 0x43) = 0x7f;  /* 0x100dc9390 */
    *(uint8_t *)(0x101dbe2d0 + 0x44) = 0x26;  /* 0x100dc93a8 */
    *(uint8_t *)(0x101dbe2d0 + 0x45) = 0xffffff25;  /* 0x100dc93b4 */
    *(uint8_t *)(0x101dbe2d0 + 0x46) = 0x73;  /* 0x100dc93c4 */
    *(uint8_t *)(0x101dbe2d0 + 0x47) = (0xb8 & ~ 0x9a) | 0x2;  /* 0x100dc93d8 */
    *(uint8_t *)(0x101dbe2d0 + 0x48) = (0xce & ~ 0xe2) | 0x20;  /* 0x100dc93f0 */
    *(uint8_t *)(0x101dbe2d0 + 0x49) = (0x60 & ~ 0x40) | 0x0;  /* 0x100dc9408 */
    *(uint8_t *)(0x101dbe2d0 + 0x4a) = 0x6c;  /* 0x100dc9418 */
    *(uint8_t *)(0x101dbe2d0 + 0x4b) = (0xa7 & ~ 0xb) | 0x8 ^ 0xcd;  /* 0x100dc943c */
    *(uint8_t *)(0x101dbe2d0 + 0x4c) = 0x79;  /* 0x100dc9448 */
    *(uint8_t *)(0x101dbe2d0 + 0x4d) = 0x65;  /* 0x100dc9458 */
    *(uint8_t *)(0x101dbe2d0 + 0x4e) = (0x86 & ~ 0xf4) | 0x70;  /* 0x100dc946c */
    *(uint8_t *)(0x101dbe2d0 + 0x4f) = 0x3d;  /* 0x100dc9478 */
    *(uint8_t *)(0x101dbe2d0 + 0x50) = (0x25 & ~ 0x0) | 0x0;  /* 0x100dc948c */
    *(uint8_t *)(0x101dbe2d0 + 0x51) = 0x64;  /* 0x100dc9498 */
    *(uint8_t *)(0x101dbe2d0 + 0x52) = 0x2b;  /* 0x100dc94ac */
    *(uint8_t *)(0x101dbe2d0 + 0x53) = 0x0;  /* 0x100dc94b8 */
    *(uint64_t *)(dispatch_table_101df5168[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == a0 ? 1 : 0)]) = 0x1;  /* 0x100dc94c0 */
    *(uint64_t *)(frame + 0xe4) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == a0 ? 1 : 0);  /* 0x100dc94e0 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == a0 ) goto L_100dc94f4;  /* 0x100dc94f0 */
    goto L_100dc8e00;  /* 0x100dc94f0 */
    *(uint64_t *)(frame + 0xd4) = ((*(uint32_t *)(a0 + 0x14)) == 0x10000 ? 1 : 0);  /* 0x100dc9500 */
    if (((*(uint32_t *)(a0 + 0x14)) == 0x10000 ) goto L_100dc951c;  /* 0x100dc9510 */
    goto L_100dc9514;  /* 0x100dc9510 */
    goto L_100dc95b4;  /* 0x100dc9518 */
L_100dc951c:;
    /* 0x100dc9524: ccmp x10, x19, #4, eq */
    *(uint64_t *)(frame + 0xc4) = ((*(uint32_t *)(a0 + 0x14)) != 0x4000000 ? 1 : 0);  /* 0x100dc952c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x30)) + ((*(uint32_t *)(a0 + 0x14)) != 0x4000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dc953c */
    *(uint64_t *)(frame + 0xb4) = (a1 cinc eq) - ((*(uint32_t *)(a0 + 0x3f0)) != 0x0 ? 0 : a1) & 0x1;  /* 0x100dc9558 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x20)) + (a1 cinc eq) - ((*(uint32_t *)(a0 + 0x3f0)) != 0x0 ? 0 : a1) & 0x1));  /* unresolved indirect jump */  /* 0x100dc956c */
    *(uint64_t *)(frame + 0x94) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x7f4)) | 0xffffffef == 0x1 ? 1 : 0);  /* 0x100dc9588 */
    uint64_t v8_9590 = *(uint64_t *)((*(uint64_t *)(0x0)) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x7f4)) | 0xffffffef == 0x1 ? 1 : 0));  /* 0x100dc9590 */
    goto *(v8_9590);  /* unresolved indirect jump */  /* 0x100dc9598 */
    *(uint64_t *)(frame + 0x74) = 0x0;  /* 0x100dc959c */
    goto L_100dc95b0;  /* dispatch[0] */  /* 0x100dc95ac */
L_100dc95b4:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + -0x4c) = *(uint32_t *)(a0 + 0x3f0);  /* 0x100dc95b4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dc95e4;  /* 0x100dc95dc */
L_100dc95e0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dc95e0 */
L_100dc95e4:;
    goto L_100dd7044;  /* 0x100dc95e4 */
L_100dc95e8:;
    *(uint64_t *)(frame + 0x94) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x7f4)) | 0xffffffef == 0x1 ? 1 : 0);  /* 0x100dc9600 */
    uint64_t v8_9608 = *(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a0 + 0x3f0))) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x7f4)) | 0xffffffef == 0x1 ? 1 : 0));  /* 0x100dc9608 */
    goto *(v8_9608);  /* unresolved indirect jump */  /* 0x100dc9610 */
    *(uint64_t *)(frame + 0x118) = *(uint64_t *)(a0 + 0x8);  /* 0x100dc9620 */
    *(uint64_t *)(frame + 0x120) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + -0x3c);  /* 0x100dc9620 */
    uint64_t t_9630 = sub_100d7ccb8(0x101dbe2d0, a1, 0x58, 0x47, 0x86, 0x29);  /* 0x100dc9630 */
    *(uint64_t *)(frame + 0x74) = 0x1;  /* 0x100dc9638 */
    goto L_100dc964c;  /* dispatch[1] */  /* 0x100dc9648 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100dc9654 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = 0;  /* 0x100dc9654 */
    uint64_t t_9660 = sub_100df6970(0x0, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + -0x3c), *(uint32_t *)(a0 + 0x428), (frame + 0x0) - 0x10, 0x86, 0x29);  /* 0x100dc9660 */
    *(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa) = 0x1;  /* 0x100dc9668 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x18) = 0;  /* 0x100dc966c */
    *(uint64_t *)(frame + 0x64) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2049);  /* 0x100dc9680 */
    goto *(dispatch_101df51c8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2049)]);  /* table 101df51c8, 64 entries; first: 0x100dc9694, 0x100dc96dc, 0x100dc9708, 0x100dc96b0, 0x100dc9708, 0x100dc96d8 ... */  /* 0x100dc9690 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x9) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa);  /* 0x100dc9698 */
    *(uint64_t *)(frame + 0x54) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa);  /* 0x100dc969c */
    goto *(dispatch_101df51d8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa)]);  /* table 101df51d8, 64 entries; first: 0x100dc9708, 0x100dc96b0, 0x100dc9708, 0x100dc96d8, 0x100dc982c, 0x100dc9acc ... */  /* 0x100dc96ac */
    *(uint64_t *)(frame + 0x34) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + -0x48)) == 0x0 ? 1 : 0);  /* 0x100dc96c0 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + -0x48)) == 0x0 ) goto L_100dc96d8;  /* 0x100dc96d4 */
    goto L_100dc9708;  /* 0x100dc96d4 */
    uint64_t t_96d8 = sub_101878f98(t_9660, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + -0x3c), *(uint32_t *)(a0 + 0x428), (frame + 0x0) - 0x10, 0x86, 0x29);  /* 0x100dc96d8 */
    *(uint8_t *)((dispatch_table_101df51e8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + -0x48)) == 0x0 ? 1 : 0)]) + 0x9) = 0x101df51e8;  /* 0x100dc96dc */
    uint64_t v8_96e0 = *(uint64_t *)((dispatch_table_101df51e8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + -0x48)) == 0x0 ? 1 : 0)]) + -0x48);  /* 0x100dc96e0 */
    *(uint64_t *)(frame + 0x34) = (v8_96e0 == 0x0 ? 1 : 0);  /* 0x100dc96f0 */
    if ((v8_96e0 == 0x0 ) goto L_100dc96d8;  /* 0x100dc9704 */
    goto L_100dc9708;  /* 0x100dc9704 */
    return t_96d8;  /* 0x100dc9720 */
}

// ---- 0x100dc9724..0x100dc9c3c (326 insns) ----
uint64_t sub_100dc9724(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x180];
    uint64_t t_983c;
    uint64_t t_98e4;
    uint64_t t_993c;
    uint64_t t_997c;
    uint64_t t_99b8;
    uint64_t t_99c8;
    uint64_t t_9a6c;
    uint64_t t_9acc;
    uint64_t v10_9af4;
    uint64_t v10_9b48;
    uint64_t v10_9bf8;
    uint64_t v22_9968;
    uint64_t v9_994c;
L_100dc9724:;
    *(uint64_t *)(frame + 0x10c) = 0x101df51f8;  /* 0x100dc9754 */
    /* ldr w20, [x19 + 0x13b4] (untracked base) */
    /* ldr w9, [x21 + 0x14] (untracked base) */
    *(uint64_t *)(frame + 0x108) = (x0 == 0x1000000 ? 1 : 0);  /* 0x100dc9774 */
    *(uint64_t *)(frame + 0xd4) = 0x101df5208;  /* 0x100dc9784 */
    *(uint64_t *)(frame + 0xc4) = 0x101df5218;  /* 0x100dc9790 */
    *(uint64_t *)(frame + 0xb4) = 0x101df5228;  /* 0x100dc979c */
    *(uint64_t *)(frame + 0xa4) = 0x101df5238;  /* 0x100dc97a8 */
    *(uint64_t *)(frame + 0x94) = 0x101df5248;  /* 0x100dc97b4 */
    *(uint64_t *)(frame + 0x84) = 0x101df5258;  /* 0x100dc97c0 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100dc97cc */
    *(uint64_t *)(frame + 0x70) = 0x104e;  /* 0x100dc97dc */
    *(uint64_t *)(frame + 0x64) = 0x101df5268;  /* 0x100dc97e0 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100dc97e4 */
    *(uint64_t *)(frame + 0x50) = 0x104d;  /* 0x100dc97ec */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100dc97f0 */
    *(uint64_t *)(frame + 0x40) = 0x104e;  /* 0x100dc97f4 */
    *(uint64_t *)(frame + 0x34) = 0x101df5278;  /* 0x100dc9800 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100dc9804 */
    *(uint64_t *)(frame + 0x20) = 0x1050;  /* 0x100dc980c */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dc9810 */
    *(uint64_t *)(frame + 0x10) = 0x1052;  /* 0x100dc9818 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dc981c */
    *(uint64_t *)(frame + 0x0) = 0x1052;  /* 0x100dc9820 */
    if ((x0 == 0x1000000 ) goto L_100dc9acc;  /* 0x100dc9828 */
    goto L_100dc982c;  /* 0x100dc9828 */
    /* ldr w8, [x21 + 0x10] (untracked base) */
    /* [x19 + 0x13b4] = x0; (untracked base) */  /* 0x100dc9830 */
    uint64_t t_983c = sub_100dc5250(a0, a1, a2, a3, a4, a5);  /* 0x100dc983c */
    /* ldrh w8, [x21 + 0xda] (untracked base) */
    *(uint64_t *)(frame + 0xd0) = (x0 == 0x1 ? 1 : 0);  /* 0x100dc984c */
    if ((x0 == 0x1 ) goto L_100dc98b0;  /* 0x100dc985c */
    goto L_100dc9860;  /* 0x100dc985c */
    /* ldp s0, [x21 + 0x28] (untracked base) */
    /* ldp s2, [x21 + 0x30] (untracked base) */
    /* 0x100dc9868: fadd s2, s0, s2 */
    /* 0x100dc986c: fadd s3, s1, s3 */
    /* ldr w9, [x21 + 0x90] (untracked base) */
    /* ldr w11, [x21 + 0x1e4] (untracked base) */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40) = x0;  /* 0x100dc9880 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e44) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00);  /* 0x100dc9884 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48) = x0;  /* 0x100dc9888 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e5c) = x0;  /* 0x100dc988c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e60) = x0;  /* 0x100dc9890 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e64) = x0;  /* 0x100dc9894 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e68) = x0;  /* 0x100dc9898 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e4c) = x0;  /* 0x100dc989c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e50) = x0;  /* 0x100dc98a0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e54) = x0;  /* 0x100dc98a4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e58) = x0;  /* 0x100dc98a8 */
    goto L_100dc9aa0;  /* 0x100dc98ac */
L_100dc98b0:;
    /* 0x100dc98b4: fmov s0, w8 */
    /* 0x100dc98b8: fmov s1, w24 */
    /* 0x100dc98c4: fadd s8, s2, s1 */
    /* 0x100dc98cc: fadd s9, s1, s0 */
    *(uint64_t *)(frame + 0xf4) = *(uint32_t *)(0x1020f8000 + 0x11c);  /* 0x100dc98d8 */
    *(uint64_t *)(frame + 0xfc) = *(uint32_t *)(0x1020f8000 + 0x11c);  /* 0x100dc98d8 */
    /* 0x100dc98e0: fmov s0, #-1.00000000 */
    uint64_t t_98e4 = sub_100dc9ad0(fp - (*(uint32_t *)(0x1020f8000 + 0x11c)), a1, a2, a3, a4, a5);  /* 0x100dc98e4 */
    /* ldr w8, [x21 + 0x18] (untracked base) */
    /* ldrh w9, [x21 + 0x174] (untracked base) */
    *(uint64_t *)(frame + 0xc0) = (x0 == (*(uint32_t *)(0x1020f8000 + 0x11c)) ? 1 : 0);  /* 0x100dc98fc */
    if ((x0 == (*(uint32_t *)(0x1020f8000 + 0x11c)) ) goto L_100dc9944;  /* 0x100dc990c */
    goto L_100dc9910;  /* 0x100dc990c */
    *(uint64_t *)(frame + 0xa0) = ((x0 & (*(uint32_t *)(0x1020f8000 + 0x11c))) == (*(uint32_t *)(0x1020f8000 + 0x11c)) ? 1 : 0);  /* 0x100dc9918 */
    if (((x0 & (*(uint32_t *)(0x1020f8000 + 0x11c))) == (*(uint32_t *)(0x1020f8000 + 0x11c)) ) goto L_100dc99a8;  /* 0x100dc9928 */
    goto L_100dc992c;  /* 0x100dc9928 */
    /* ldr w1, [x21 + 0x90] (untracked base) */
    uint64_t t_993c = sub_100dc9c3c(fp - (*(uint32_t *)(0x1020f8000 + 0x11c)), x0, *(uint32_t *)(0x1020f8000 + 0x11c), *(uint32_t *)(0x1020f8000 + 0x11c), a4, a5);  /* 0x100dc993c */
    goto L_100dc9994;  /* 0x100dc9940 */
L_100dc9944:;
    /* ldrb w9, [x21 + 0x17a] (untracked base) */
    uint64_t v9_994c = ((dispatch_table_101df5238[((x0 & (*(uint32_t *)(0x1020f8000 + 0x11c))) == (*(uint32_t *)(0x1020f8000 + 0x11c)) ? 1 : 0)]) != (*(uint32_t *)(0x1020f8000 + 0x11c)) ? 0 : x0);  /* 0x100dc994c */
    *(uint64_t *)(frame + 0xb0) = v9_994c;  /* 0x100dc9950 */
    goto *(dispatch_101df5228[v9_994c]);  /* table 101df5228, 64 entries; first: 0x100dc9964, 0x100dc99a8, 0x100dc992c, 0x100dc99a8, 0x100dc9a0c, 0x100dc99ec ... */  /* 0x100dc9960 */
    uint64_t v22_9968 = ((dispatch_table_101df5238[((x0 & (*(uint32_t *)(0x1020f8000 + 0x11c))) == (*(uint32_t *)(0x1020f8000 + 0x11c)) ? 1 : 0)]) == (*(uint32_t *)(0x1020f8000 + 0x11c)) ? 1 : 0);  /* 0x100dc9968 */
    /* ldr w1, [x21 + 0x90] (untracked base) */
    uint64_t t_997c = sub_100dc9c3c(fp - (*(uint32_t *)(0x1020f8000 + 0x11c)), x0, *(uint32_t *)(0x1020f8000 + 0x11c), *(uint32_t *)(0x1020f8000 + 0x11c), a4, a5);  /* 0x100dc997c */
    *(uint64_t *)(frame + 0x60) = v22_9968;  /* 0x100dc9980 */
    goto *(dispatch_101df5268[v22_9968]);  /* table 101df5268, 64 entries; first: 0x100dc9994, 0x100dc9a0c, 0x100dc9a30, 0x100dc9a94, 0x100dc9b20, 0x100dc9c34 ... */  /* 0x100dc9990 */
L_100dc9994:;
    /* ldrh w8, [x21 + 0x176] (untracked base) */
    *(uint16_t *)(0x1020f8000 + 0x176) = (*(uint16_t *)(0x1020f8000 + 0x176)) | x0;  /* 0x100dc99a0 */
    goto L_100dc9a0c;  /* 0x100dc99a4 */
L_100dc99a8:;
    /* ldr w1, [x21 + 0x90] (untracked base) */
    uint64_t t_99b8 = sub_100dc9c3c(fp - (*(uint32_t *)(0x1020f8000 + 0x11c)), x0, *(uint32_t *)(0x1020f8000 + 0x11c), *(uint32_t *)(0x1020f8000 + 0x11c), a4, a5);  /* 0x100dc99b8 */
    /* ldr w1, [x21 + 0x90] (untracked base) */
    uint64_t t_99c8 = sub_100d93cb8(fp - (*(uint32_t *)(0x1020f8000 + 0x11c)), x0, *(uint32_t *)(0x1020f8000 + 0x11c), *(uint32_t *)(0x1020f8000 + 0x11c), a4, a5);  /* 0x100dc99c8 */
    /* ldrh w8, [x21 + 0x174] (untracked base) */
    *(uint64_t *)(frame + 0x90) = (x0 == (*(uint32_t *)(0x1020f8000 + 0x11c)) ? 1 : 0);  /* 0x100dc99d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v22_9968 + 0x10)) + (x0 == (*(uint32_t *)(0x1020f8000 + 0x11c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dc99e8 */
    /* ldr x8, [x19 + 0x1fb8] (untracked base) */
    *(uint64_t *)(frame + 0x80) = (x21 == x0 ? 1 : 0);  /* 0x100dc99f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v22_9968)) + (x21 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dc9a08 */
L_100dc9a0c:;
    /* ldr x8, [x19 + 0x1468] (untracked base) */
    /* ldr w8, [x19 + 0x1e48] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == x21 ? 1 : 0);  /* 0x100dc9a1c */
    if ((x0 == x21 ) goto L_100dc9a94;  /* 0x100dc9a2c */
    goto L_100dc9a30;  /* 0x100dc9a2c */
    goto L_100dc9a9c;  /* 0x100dc9a30 */
L_100dc9a34:;
    /* 0x100dc9a34: fmov s0, w24 */
    /* 0x100dc9a3c: fmov s1, w8 */
    /* 0x100dc9a40: fmov s2, #-2.00000000 */
    /* 0x100dc9a44: fadd s0, s0, s2 */
    /* 0x100dc9a48: fadd s1, s1, s2 */
    /* 0x100dc9a4c: fmov s2, #2.00000000 */
    /* 0x100dc9a50: fadd s3, s8, s2 */
    /* 0x100dc9a54: fadd s2, s9, s2 */
    *(uint64_t *)(frame + 0xdc) = *(uint32_t *)(0x1020f8000 + 0x11c);  /* 0x100dc9a58 */
    *(uint64_t *)(frame + 0xe4) = *(uint32_t *)(0x1020f8000 + 0x11c);  /* 0x100dc9a58 */
    *(uint64_t *)(frame + 0xe4) = *(uint32_t *)(0x1020f8000 + 0x11c);  /* 0x100dc9a5c */
    *(uint64_t *)(frame + 0xec) = *(uint32_t *)(0x1020f8000 + 0x11c);  /* 0x100dc9a5c */
    /* ldr w1, [x19 + 0x1fb4] (untracked base) */
    uint64_t t_9a6c = sub_100d93cb8(fp - (*(uint32_t *)(0x1020f8000 + 0x11c)), x0, *(uint32_t *)(0x1020f8000 + 0x11c), *(uint32_t *)(0x1020f8000 + 0x11c), a4, a5);  /* 0x100dc9a6c */
    /* ldr x8, [x19 + 0x1468] (untracked base) */
    /* ldr w8, [x19 + 0x1e48] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == x21 ? 1 : 0);  /* 0x100dc9a80 */
    if ((x0 == x21 ) goto L_100dc9a94;  /* 0x100dc9a90 */
    goto L_100dc9a30;  /* 0x100dc9a90 */
    /* [x19 + 0x1e48] = x0 | (*(uint32_t *)(0x1020f8000 + 0x11c)); (untracked base) */  /* 0x100dc9a98 */
L_100dc9a9c:;
    /* [x21 + 0x1e4] = x0 | (*(uint32_t *)(0x1020f8000 + 0x11c)); (untracked base) */  /* 0x100dc9a9c */
L_100dc9aa0:;
    /* [x19 + 0x13b4] = x0; (untracked base) */  /* 0x100dc9aa0 */
    /* [x19 + 0x2798] = *(uint32_t *)(0x1020f8000 + 0x11c); (untracked base) */  /* 0x100dc9aa8 */
    return t_9a6c;  /* 0x100dc9ac8 */
    uint64_t t_9acc = sub_1018794e0(t_9a6c, x0, *(uint32_t *)(0x1020f8000 + 0x11c), *(uint32_t *)(0x1020f8000 + 0x11c), a4, a5);  /* 0x100dc9acc */
    *(uint64_t *)(frame + 0x16c) = *(uint32_t *)(0x1020f8000 + 0x11c) + 0x101df5000;  /* 0x100dc9adc */
    *(uint64_t *)(frame + 0x168) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100dc9af0 */
    uint64_t v10_9af4 = *(uint64_t *)((*(uint32_t *)(0x1020f8000 + 0x11c) + 0x101df5000) + *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1));  /* 0x100dc9af4 */
    *(uint64_t *)(frame + 0x15c) = *(uint32_t *)(0x1020f8000 + 0x11c) + 0x101df5000;  /* 0x100dc9b00 */
    *(uint64_t *)(frame + 0x14c) = *(uint32_t *)(0x1020f8000 + 0x11c) + 0x101dd9000;  /* 0x100dc9b0c */
    *(uint64_t *)(frame + 0x148) = *(uint32_t *)(0x1020f8000 + 0x11c);  /* 0x100dc9b14 */
    goto *(v10_9af4);  /* unresolved indirect jump */  /* 0x100dc9b1c */
    /* 0x100dc9b24: fsub s1, s3, s0 */
    /* 0x100dc9b28: fcmp s1, #0.0 */
    /* 0x100dc9b2c: movi d2, #0000000000000000 */
    /* 0x100dc9b30: fccmp s0, s2, #8, hi */
    /* 0x100dc9b34: fcsel s2, s2, s1, lt */
    uint64_t v10_9b48 = ((*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158)) != (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150)) ? *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) : *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150));  /* 0x100dc9b48 */
    /* 0x100dc9b58: fsub s5, s5, s1 */
    /* 0x100dc9b60: fadd s5, s5, s6 */
    /* 0x100dc9b64: fadd s2, s2, s5 */
    /* 0x100dc9b68: fcmp s4, s2 */
    /* 0x100dc9b6c: fcsel s4, s4, s2, ge */
    /* 0x100dc9b74: fadd s2, s2, s7 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118);  /* 0x100dc9b78 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118);  /* 0x100dc9b7c */
    /* 0x100dc9b88: fadd s5, s5, s6 */
    /* 0x100dc9b90: fadd s5, s5, s6 */
    /* 0x100dc9b94: fcvtzs s5, s5 */
    /* 0x100dc9b98: scvtf s5, s5 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100dc9b9c */
    /* 0x100dc9ba0: fadd s5, s1, s4 */
    /* 0x100dc9ba8: fadd s5, s5, s6 */
    /* 0x100dc9bac: fcvtzs s5, s5 */
    /* 0x100dc9bb0: scvtf s5, s5 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0);  /* 0x100dc9bb4 */
    /* 0x100dc9bb8: fsub s5, s5, s6 */
    /* 0x100dc9bc8: fcmge v5.2s, v6.2s, v7.2s */
    /* 0x100dc9bcc: bsl v5.8b, v6.8b, v7.8b */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x130) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x130);  /* 0x100dc9bd0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x14c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x130);  /* 0x100dc9bd4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x144) = 0;  /* 0x100dc9bd8 */
    /* 0x100dc9bdc: fcmp s3, s0 */
    /* 0x100dc9be0: fcsel s0, s3, s0, ge */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x130);  /* 0x100dc9be4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = 0;  /* 0x100dc9be8 */
    *(uint16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = 0;  /* 0x100dc9bec */
    uint64_t v10_9bf8 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1d4)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x130)) ? 1 : 0);  /* 0x100dc9bf8 */
    *(uint64_t *)(frame + 0x158) = v10_9bf8;  /* 0x100dc9bfc */
    goto *(*(uint64_t *)((*(uint32_t *)(0x1020f8000 + 0x11c) + 0x101df5000) + v10_9bf8));  /* unresolved indirect jump */  /* 0x100dc9c0c */
    /* 0x100dc9c14: fadd s2, s2, s3 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c);  /* 0x100dc9c18 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c);  /* 0x100dc9c1c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100dc9c24 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c);  /* 0x100dc9c28 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c);  /* 0x100dc9c30 */
    return t_9acc;  /* 0x100dc9c38 */
}

// ---- 0x100dc9c3c..0x100dcb144 (1346 insns) ----
uint64_t sub_100dc9c3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xab0];
    uint64_t t_a488;
    uint64_t t_a718;
    uint64_t t_a86c;
    uint64_t t_a8b4;
    uint64_t t_a8c4;
    uint64_t t_aa00;
    uint64_t t_aa40;
    uint64_t t_aad8;
    uint64_t t_aae0;
    uint64_t t_abf0;
    uint64_t t_ac0c;
    uint64_t t_ace4;
    uint64_t t_ad2c;
    uint64_t t_afd4;
    uint64_t t_b01c;
    uint64_t t_b040;
    uint64_t t_b068;
    uint64_t t_b0d0;
    uint64_t t_b118;
    uint64_t t_b13c;
    uint64_t t_b140;
    uint64_t v0_a3b8;
    uint64_t v0_a478;
    uint64_t v10_a2ac;
    uint64_t v10_a2c4;
    uint64_t v10_a3a8;
    uint64_t v10_a400;
    uint64_t v10_a5d0;
    uint64_t v10_a828;
    uint64_t v10_a848;
    uint64_t v10_aa7c;
    uint64_t v11_a2ec;
    uint64_t v11_a3d4;
    uint64_t v11_a624;
    uint64_t v11_a80c;
    uint64_t v11_b0bc;
    uint64_t v1_a480;
    uint64_t v8_a30c;
    uint64_t v8_a328;
    uint64_t v8_a434;
    uint64_t v8_a44c;
    uint64_t v8_a460;
    uint64_t v8_a4a0;
    uint64_t v8_a4b4;
    uint64_t v8_a50c;
    uint64_t v8_a55c;
    uint64_t v8_a598;
    uint64_t v8_a670;
    uint64_t v8_a690;
    uint64_t v8_a6b8;
    uint64_t v8_a6cc;
    uint64_t v8_a6e0;
    uint64_t v8_a728;
    uint64_t v8_a7a0;
    uint64_t v8_a7c4;
    uint64_t v8_a7e0;
    uint64_t v8_a85c;
    uint64_t v8_a884;
    uint64_t v8_a8a4;
    uint64_t v8_a8ec;
    uint64_t v8_a95c;
    uint64_t v8_a9a8;
    uint64_t v8_a9cc;
    uint64_t v8_aa2c;
    uint64_t v8_aa5c;
    uint64_t v8_aaf8;
    uint64_t v8_ab40;
    uint64_t v8_ab88;
    uint64_t v8_abd8;
    uint64_t v8_ac24;
    uint64_t v8_ac58;
    uint64_t v8_ac78;
    uint64_t v8_ac98;
    uint64_t v8_acb8;
    uint64_t v8_acd8;
    uint64_t v8_acfc;
    uint64_t v8_ad44;
    uint64_t v8_ad64;
    uint64_t v8_ad90;
    uint64_t v8_adc0;
    uint64_t v8_ade4;
    uint64_t v8_ae08;
    uint64_t v8_ae2c;
    uint64_t v8_ae4c;
    uint64_t v8_ae70;
    uint64_t v8_ae94;
    uint64_t v8_aeb8;
    uint64_t v8_aedc;
    uint64_t v8_aefc;
    uint64_t v8_af18;
    uint64_t v8_b080;
    uint64_t v8_b108;
    uint64_t v8_b130;
    uint64_t v9_a1f0;
    uint64_t v9_a210;
    uint64_t v9_a220;
    uint64_t v9_a250;
    uint64_t v9_a268;
    uint64_t v9_a344;
    uint64_t v9_a350;
    uint64_t v9_a364;
    uint64_t v9_a380;
    uint64_t v9_a38c;
    uint64_t v9_a578;
    uint64_t v9_a5f4;
    uint64_t v9_a640;
    uint64_t v9_a65c;
    uint64_t v9_a704;
    uint64_t v9_a754;
    uint64_t v9_a760;
    uint64_t v9_a768;
    uint64_t v9_a90c;
    uint64_t v9_aa94;
    uint64_t v9_aab8;
    uint64_t v9_aacc;
    uint64_t v9_ad1c;
    uint64_t v9_b0e8;
L_100dc9c3c:;
    *(uint64_t *)(frame + 0x3f3332cb) = 0x101df52a8;  /* 0x100dc9c74 */
    /* [x24 + 0x1e40] = a1; (untracked base) */  /* 0x100dc9c84 */
    /* [x24 + 0x0] = *(uint32_t *)(a0); (untracked base) */  /* 0x100dc9c90 */
    /* [x24 + 0x0] = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)); (untracked base) */  /* 0x100dc9ca4 */
    /* ldr w10, [x24 + 0x1e00] (untracked base) */
    /* ldr w11, [x24 + 0x1e0c] (untracked base) */
    /* [x24 + 0x1e44] = (0xc880000 & ~ (x0 | a3)) | (x0 | a3) & ~ 0xc880000 ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ (x0 | a3) | ~ x0; (untracked base) */  /* 0x100dc9ce4 */
    /* [x24 + 0x1e48] = 0; (untracked base) */  /* 0x100dc9ce8 */
    *(uint64_t *)(frame + 0x3f3332c7) = (a1 == (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))) ? 1 : 0);  /* 0x100dc9cf4 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5f0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9d08 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5e0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9d14 */
    *(uint64_t *)(frame + 0x3f333297) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dc9d24 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5d0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9d28 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5c0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9d2c */
    *(uint64_t *)(frame + 0x3f333277) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dc9d38 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5b0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9d44 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5a0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9d50 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x590) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9d5c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x580) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9d68 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x570) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9d74 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x560) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9d80 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x550) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9d8c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x540) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9d94 */
    *(uint64_t *)(frame + 0x3f3331f7) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dc9d9c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x530) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9da8 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x520) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9dac */
    *(uint64_t *)(frame + 0x3f3331d7) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dc9db4 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x510) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9dc0 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x500) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9dcc */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4f0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9dd8 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4e0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9ddc */
    *(uint64_t *)(frame + 0x3f333197) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dc9de0 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4d0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9dec */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4c0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9df8 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4b0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9dfc */
    *(uint64_t *)(frame + 0x3f333167) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dc9e04 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4a0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9e10 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x490) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9e1c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x480) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9e28 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x470) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9e34 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x460) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9e40 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x450) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9e4c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x440) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9e50 */
    *(uint64_t *)(frame + 0x3f3330f7) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dc9e58 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x430) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9e64 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x420) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9e70 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x410) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9e7c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x400) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9e80 */
    *(uint64_t *)(frame + 0x3f3330b7) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dc9e84 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3f0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9e88 */
    *(uint64_t *)(frame + 0x3f3330a7) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dc9e90 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3e0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9ea4 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3d0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9ea8 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3c0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9ebc */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3b0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9ec0 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3a0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9ed4 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x390) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9ed8 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x380) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9edc */
    *(uint64_t *)(frame + 0x3f333037) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dc9eec */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x370) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9ef0 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x360) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9efc */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x350) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9f00 */
    *(uint64_t *)(frame + 0x3f333007) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dc9f08 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x340) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9f14 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x330) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9f18 */
    *(uint64_t *)(frame + 0x3f332fe7) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dc9f1c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x320) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9f28 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x310) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9f34 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x300) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9f40 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x2f0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9f4c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x2e0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9f58 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x2d0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9f5c */
    *(uint64_t *)(frame + 0x3f332f87) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dc9f60 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x2c0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9f6c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x2b0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9f78 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x2a0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9f7c */
    *(uint64_t *)(frame + 0x3f332f57) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dc9f84 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x290) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9f90 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x280) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9f94 */
    *(uint64_t *)(frame + 0x3f332f37) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dc9f98 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x270) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9fac */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x260) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9fb0 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x250) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9fb4 */
    *(uint64_t *)(frame + 0x3f332f07) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dc9fc4 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x240) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9fc8 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x230) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9fdc */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x220) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9fe0 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x210) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9ff4 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x200) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9ff8 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1f0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca00c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1e0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca010 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1d0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dca014 */
    *(uint64_t *)(frame + 0x3f332e87) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dca018 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1c0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca024 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1b0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca030 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1a0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dca034 */
    *(uint64_t *)(frame + 0x3f332e57) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dca03c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x190) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca048 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x180) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca054 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x170) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dca058 */
    *(uint64_t *)(frame + 0x3f332e27) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dca060 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x160) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dca064 */
    *(uint64_t *)(frame + 0x3f332e17) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dca06c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x150) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dca070 */
    *(uint64_t *)(frame + 0x3f332e07) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dca078 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x140) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca084 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x130) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca090 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x120) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca09c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x110) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca0a8 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x100) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dca0ac */
    *(uint64_t *)(frame + 0x3f332db7) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dca0b4 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xf0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dca0b8 */
    *(uint64_t *)(frame + 0x3f332da7) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dca0bc */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xe0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca0c8 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xd0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca0d4 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xc0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dca0d8 */
    *(uint64_t *)(frame + 0x3f332d77) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dca0e0 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca0ec */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xa0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca0f8 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x90) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca104 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x80) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca110 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x70) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca11c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x60) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca128 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x50) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca134 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x40) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca140 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x30) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca14c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x20) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca158 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x10) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca164 */
    *(uint64_t *)(sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca170 */
    *(uint64_t *)(frame + 0x3f332cab) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dca174 */
    *(uint64_t *)(frame + 0x3f332ca7) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dca17c */
    *(uint64_t *)(frame + 0x3f332c9b) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca188 */
    *(uint64_t *)(frame + 0x3f332c8b) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca194 */
    *(uint64_t *)(frame + 0x3f332c7b) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca1a0 */
    *(uint64_t *)(frame + 0x3f332c6b) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca1ac */
    *(uint64_t *)(frame + 0x3f332c5b) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dca1b0 */
    *(uint64_t *)(frame + 0x3f332c57) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dca1b8 */
    *(uint64_t *)(frame + 0x3f332c4b) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca1c4 */
    *(uint64_t *)(frame + 0x3f332c3b) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dca1c8 */
    *(uint64_t *)(frame + 0x3f332c37) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dca1d0 */
    if ((a1 == (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))) ) goto L_100dcad9c;  /* 0x100dca1d8 */
    goto L_100dca1dc;  /* 0x100dca1d8 */
    /* ldr w9, [x24 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x3f3332a7) = (x0 == a1 ? 1 : 0);  /* 0x100dca1e8 */
    uint64_t v9_a1f0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5f0)) + (x0 == a1 ? 1 : 0));  /* 0x100dca1f0 */
    goto *(v9_a1f0);  /* unresolved indirect jump */  /* 0x100dca1f8 */
    /* ldr w9, [x24 + 0x1508] (untracked base) */
    *(uint64_t *)(frame + 0x3f333287) = (x0 == a1 ? 1 : 0);  /* 0x100dca208 */
    uint64_t v9_a210 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5d0)) + (x0 == a1 ? 1 : 0));  /* 0x100dca210 */
    goto *(v9_a210);  /* unresolved indirect jump */  /* 0x100dca218 */
    uint64_t v9_a220 = ((0xc880000 & ~ (x0 | a3)) | (x0 | a3) & ~ 0xc880000 ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ (x0 | a3) | ~ x0 == (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))) ? 1 : 0);  /* 0x100dca220 */
    *(uint64_t *)(frame + 0x3f333267) = v9_a220;  /* 0x100dca224 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5b0)) + v9_a220));  /* unresolved indirect jump */  /* 0x100dca234 */
    /* [x24 + 0x14d8] = a1; (untracked base) */  /* 0x100dca238 */
    /* ldr w9, [x24 + 0x1508] (untracked base) */
    *(uint64_t *)(frame + 0x3f333287) = (x0 == a1 ? 1 : 0);  /* 0x100dca248 */
    uint64_t v9_a250 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5d0)) + (x0 == a1 ? 1 : 0));  /* 0x100dca250 */
    goto *(v9_a250);  /* unresolved indirect jump */  /* 0x100dca258 */
    *(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3f) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dca260 */
    uint64_t v9_a268 = ((0xc880000 & ~ (x0 | a3)) | (x0 | a3) & ~ 0xc880000 ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ (x0 | a3) | ~ x0 == (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))) ? 1 : 0);  /* 0x100dca268 */
    *(uint64_t *)(frame + 0x3f333267) = v9_a268;  /* 0x100dca26c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5b0)) + v9_a268));  /* unresolved indirect jump */  /* 0x100dca27c */
    /* ldr w9, [x21 + 0x170] (untracked base) */
    /* ldrh w11, [x21 + 0x176] (untracked base) */
    /* [x21 + 0x176] = x0 | (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))) << x0; (untracked base) */  /* 0x100dca294 */
    /* ldr w10, [x24 + 0x1fb4] (untracked base) */
    *(uint64_t *)(frame + 0x3f333257) = (x0 == a1 ? 1 : 0);  /* 0x100dca2a4 */
    uint64_t v10_a2ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5a0)) + (x0 == a1 ? 1 : 0));  /* 0x100dca2ac */
    goto *(v10_a2ac);  /* unresolved indirect jump */  /* 0x100dca2b4 */
    *(uint64_t *)(frame + 0x3f333247) = *(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb37);  /* 0x100dca2bc */
    uint64_t v10_a2c4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x590)) + *(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb37));  /* 0x100dca2c4 */
    goto *(v10_a2c4);  /* unresolved indirect jump */  /* 0x100dca2cc */
    /* ldr x10, [x24 + 0x1fb8] (untracked base) */
    /* ldr x12, [x21 + 0x3d8] (untracked base) */
    *(uint64_t *)(frame + 0x3f333237) = ((*(uint64_t *)(x0 + 0x3d8)) == x0 ? 1 : 0);  /* 0x100dca2e4 */
    uint64_t v11_a2ec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x580)) + ((*(uint64_t *)(x0 + 0x3d8)) == x0 ? 1 : 0));  /* 0x100dca2ec */
    goto *(v11_a2ec);  /* unresolved indirect jump */  /* 0x100dca2f4 */
    /* ldr w8, [x24 + 0x1e08] (untracked base) */
    uint64_t v8_a30c = ((x0 + (x0 | (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))))) == (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))) ? 1 : 0);  /* 0x100dca30c */
    *(uint64_t *)(frame + 0x3f332df7) = v8_a30c;  /* 0x100dca310 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x140)) + v8_a30c));  /* unresolved indirect jump */  /* 0x100dca320 */
    uint64_t v8_a328 = *(uint32_t *)((0xc880000 & ~ (x0 | a3)) | (x0 | a3) & ~ 0xc880000 ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ (x0 | a3) | ~ x0 + 0x1e28);  /* 0x100dca328 */
    *(uint64_t *)(frame + 0x3f332de7) = (v8_a328 == 0xfff80000 ? 1 : 0);  /* 0x100dca33c */
    uint64_t v9_a344 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x130)) + (v8_a328 == 0xfff80000 ? 1 : 0));  /* 0x100dca344 */
    goto *(v9_a344);  /* unresolved indirect jump */  /* 0x100dca34c */
    uint64_t v9_a350 = *(uint32_t *)((0xc880000 & ~ (x0 | a3)) | (x0 | a3) & ~ 0xc880000 ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ (x0 | a3) | ~ x0 + 0x1e44);  /* 0x100dca350 */
    *(uint64_t *)(frame + 0x3f332dd7) = (v9_a350 == (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))) ? 1 : 0);  /* 0x100dca35c */
    uint64_t v9_a364 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x120)) + (v9_a350 == (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))) ? 1 : 0));  /* 0x100dca364 */
    goto *(v9_a364);  /* unresolved indirect jump */  /* 0x100dca36c */
    *(uint64_t *)(frame + 0x3f332dc7) = (v8_a328 < (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))) ? 1 : 0);  /* 0x100dca378 */
    uint64_t v9_a380 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x110)) + (v8_a328 < (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))) ? 1 : 0));  /* 0x100dca380 */
    goto *(v9_a380);  /* unresolved indirect jump */  /* 0x100dca388 */
    uint64_t v9_a38c = *(uint32_t *)((0xc880000 & ~ (x0 | a3)) | (x0 | a3) & ~ 0xc880000 ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ (x0 | a3) | ~ x0 + 0x1e48);  /* 0x100dca38c */
    uint64_t v10_a3a8 = (0xbb150000 & ~ v9_a38c) | (v9_a38c & ~ 0xbb150000) ^ (0xbb150000 | (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))));  /* 0x100dca3a8 */
    *(uint64_t *)((0xc880000 & ~ (x0 | a3)) | (x0 | a3) & ~ 0xc880000 ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ (x0 | a3) | ~ x0 + 0x1e48) = v10_a3a8 | (v9_a38c & (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))));  /* 0x100dca3b4 */
    uint64_t v0_a3b8 = *(uint32_t *)((0xc880000 & ~ (x0 | a3)) | (x0 | a3) & ~ 0xc880000 ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ (x0 | a3) | ~ x0 + 0x1e24);  /* 0x100dca3b8 */
    *(uint64_t *)((0xc880000 & ~ (x0 | a3)) | (x0 | a3) & ~ 0xc880000 ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ (x0 | a3) | ~ x0 + 0x1e8c) = v0_a3b8;  /* 0x100dca3bc */
    goto L_100dca47c;  /* 0x100dca3c0 */
L_100dca3c4:;
    *(uint64_t *)(frame + 0x3f333227) = (x21 == v10_a3a8 ? 1 : 0);  /* 0x100dca3cc */
    uint64_t v11_a3d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x570)) + (x21 == v10_a3a8 ? 1 : 0));  /* 0x100dca3d4 */
    goto *(v11_a3d4);  /* unresolved indirect jump */  /* 0x100dca3dc */
    /* ldr w11, [x21 + 0x18] (untracked base) */
    /* 0x100dca3f0: eon w10, w10, w13 */
    uint64_t v10_a400 = ((*(uint32_t *)(v10_a3a8 + 0x18)) | ~ (*(uint32_t *)(v10_a3a8 + 0x18)) | ~ x0 == (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))) ? 1 : 0);  /* 0x100dca400 */
    *(uint64_t *)(frame + 0x3f333217) = v10_a400;  /* 0x100dca404 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x560)) + v10_a400));  /* unresolved indirect jump */  /* 0x100dca414 */
    /* ldr q0, [x240] (untracked base) */
    *(uint64_t *)(frame + 0x3f3332b3) = x0;  /* 0x100dca41c */
    /* ldrb w8, [x21 + 0x178] (untracked base) */
    *(uint64_t *)(frame + 0x3f333207) = (x0 == x0 ? 1 : 0);  /* 0x100dca42c */
    uint64_t v8_a434 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x550)) + (x0 == x0 ? 1 : 0));  /* 0x100dca434 */
    goto *(v8_a434);  /* unresolved indirect jump */  /* 0x100dca43c */
    *(uint64_t *)(frame + 0x3f3331e7) = *(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb38);  /* 0x100dca444 */
    uint64_t v8_a44c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x530)) + *(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb38));  /* 0x100dca44c */
    goto *(v8_a44c);  /* unresolved indirect jump */  /* 0x100dca454 */
    uint64_t v8_a460 = ((0xc880000 & ~ (x0 | a3)) | (x0 | a3) & ~ 0xc880000 ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ (x0 | a3) | ~ x0 != x0 ? 0 : *(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb77));  /* 0x100dca460 */
    *(uint64_t *)(frame + 0x3f333147) = v8_a460;  /* 0x100dca464 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x490)) + v8_a460));  /* unresolved indirect jump */  /* 0x100dca474 */
    uint64_t v0_a478 = *(uint32_t *)((0xc880000 & ~ (x0 | a3)) | (x0 | a3) & ~ 0xc880000 ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ (x0 | a3) | ~ x0 + 0x1e24);  /* 0x100dca478 */
L_100dca47c:;
    uint64_t v1_a480 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x490)) + v8_a460)) & x0 & x0;  /* 0x100dca480 */
    uint64_t t_a488 = sub_100dee640(v0_a478, v1_a480, a1, a3, a4, a5);  /* 0x100dca488 */
    *(uint64_t *)(frame + 0x3f332d97) = t_a488;  /* 0x100dca48c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xe0)) + t_a488));  /* unresolved indirect jump */  /* 0x100dca49c */
    uint64_t v8_a4a0 = *(uint32_t *)((0xc880000 & ~ (x0 | a3)) | (x0 | a3) & ~ 0xc880000 ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ (x0 | a3) | ~ x0 + 0x1fc8);  /* 0x100dca4a0 */
    *(uint64_t *)(frame + 0x3f332d87) = (v8_a4a0 == x0 ? 1 : 0);  /* 0x100dca4ac */
    uint64_t v8_a4b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xd0)) + (v8_a4a0 == x0 ? 1 : 0));  /* 0x100dca4b4 */
    goto *(v8_a4b4);  /* unresolved indirect jump */  /* 0x100dca4bc */
    *(uint64_t *)((0xc880000 & ~ (x0 | a3)) | (x0 | a3) & ~ 0xc880000 ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ (x0 | a3) | ~ x0 + 0x1fc8) = a1;  /* 0x100dca4c0 */
    *(uint64_t *)((0xc880000 & ~ (x0 | a3)) | (x0 | a3) & ~ 0xc880000 ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ (x0 | a3) | ~ x0 + 0x1fd4) = x0;  /* 0x100dca4c8 */
    *(uint64_t *)((0xc880000 & ~ (x0 | a3)) | (x0 | a3) & ~ 0xc880000 ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ (x0 | a3) | ~ x0 + 0x1fd0) = a1;  /* 0x100dca4cc */
    *(uint64_t *)((0xc880000 & ~ (x0 | a3)) | (x0 | a3) & ~ 0xc880000 ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ (x0 | a3) | ~ x0 + 0x1fcc) = a1;  /* 0x100dca4d0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fe8) = a1;  /* 0x100dca4d8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fec) = 0x3dcc0000;  /* 0x100dca4e4 */
    /* 0x100dca4e8: movi v0.2d, #0000000000000000 */
    /* [x24 + 0x1e08] = x0; (untracked base) */  /* 0x100dca4ec */
    /* ldr s0, [x21 + 0x264] (untracked base) */
    /* 0x100dca4fc: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x3f332d67) = (v8_a4a0 < 0 ? 1 : 0);  /* 0x100dca504 */
    uint64_t v8_a50c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb0)) + (v8_a4a0 < 0 ? 1 : 0));  /* 0x100dca50c */
    goto *(v8_a50c);  /* unresolved indirect jump */  /* 0x100dca514 */
    /* ldr s0, [x21 + 0x260] (untracked base) */
    /* ldr s1, [x21 + 0x268] (untracked base) */
    /* 0x100dca528: fcmp s2, s1 */
    /* 0x100dca52c: fcsel s4, s1, s2, gt */
    /* 0x100dca530: fcmp s2, s0 */
    /* 0x100dca534: fcsel s2, s0, s4, mi */
    /* 0x100dca538: fcmp s3, s1 */
    /* 0x100dca53c: fcsel s1, s1, s3, gt */
    /* 0x100dca540: fcmp s3, s0 */
    /* 0x100dca544: fcsel s0, s0, s1, mi */
    *(uint64_t *)(frame + 0x3f3332b3) = *(uint32_t *)(frame + 0x3f3332bb);  /* 0x100dca548 */
    *(uint64_t *)(frame + 0x3f3332bb) = *(uint32_t *)(frame + 0x3f3332bb);  /* 0x100dca54c */
    *(uint64_t *)(frame + 0x3f3331e7) = *(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb38);  /* 0x100dca554 */
    uint64_t v8_a55c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x530)) + *(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb38));  /* 0x100dca55c */
    goto *(v8_a55c);  /* unresolved indirect jump */  /* 0x100dca564 */
    /* ldr w8, [x24 + 0x1fc4] (untracked base) */
    uint64_t v9_a578 = (x0 != (*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb0)) ? 0 : (x0 == (*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb0)) ? 1 : 0));  /* 0x100dca578 */
    *(uint64_t *)(frame + 0x3f3331c7) = v9_a578;  /* 0x100dca57c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x510)) + v9_a578));  /* unresolved indirect jump */  /* 0x100dca58c */
    uint64_t v8_a598 = ((a0 + x0) ands (*(uint32_t *)(frame + 0x3f3332bb)) != (*(uint32_t *)(frame + 0x3f3332bb)) ? 0 : *(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb77));  /* 0x100dca598 */
    *(uint64_t *)(frame + 0x3f333147) = v8_a598;  /* 0x100dca59c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x490)) + v8_a598));  /* unresolved indirect jump */  /* 0x100dca5ac */
    /* ldr w8, [x24 + 0x204c] (untracked base) */
    *(uint64_t *)(frame + 0x3f333137) = ((x0 + (x0 | (*(uint32_t *)(frame + 0x3f3332bb)))) == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dca5c8 */
    uint64_t v10_a5d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x480)) + ((x0 + (x0 | (*(uint32_t *)(frame + 0x3f3332bb)))) == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0));  /* 0x100dca5d0 */
    goto *(v10_a5d0);  /* unresolved indirect jump */  /* 0x100dca5d8 */
    *(uint64_t *)(frame + 0x3f333107) = ((x0 + (x0 | (*(uint32_t *)(frame + 0x3f3332bb)))) == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dca5ec */
    uint64_t v9_a5f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x450)) + ((x0 + (x0 | (*(uint32_t *)(frame + 0x3f3332bb)))) == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0));  /* 0x100dca5f4 */
    goto *(v9_a5f4);  /* unresolved indirect jump */  /* 0x100dca5fc */
    /* ldr w10, [x28 + 0x2088] (untracked base) */
    *(uint64_t *)(frame + 0x3f333097) = x0 >> (*(uint32_t *)(frame + 0x3f3332bb));  /* 0x100dca61c */
    uint64_t v11_a624 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3e0)) + x0 >> (*(uint32_t *)(frame + 0x3f3332bb)));  /* 0x100dca624 */
    goto *(v11_a624);  /* unresolved indirect jump */  /* 0x100dca62c */
    *(uint64_t *)(frame + 0x3f333087) = (x0 < (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dca638 */
    uint64_t v9_a640 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3d0)) + (x0 < (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0));  /* 0x100dca640 */
    goto *(v9_a640);  /* unresolved indirect jump */  /* 0x100dca648 */
    *(uint64_t *)(frame + 0x3f333077) = (x0 == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dca654 */
    uint64_t v9_a65c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3c0)) + (x0 == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0));  /* 0x100dca65c */
    goto *(v9_a65c);  /* unresolved indirect jump */  /* 0x100dca664 */
    *(uint64_t *)(frame + 0x3f333057) = *(uint32_t *)(frame + 0x3f3332bb);  /* 0x100dca668 */
    uint64_t v8_a670 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3a0)) + *(uint32_t *)(frame + 0x3f3332bb));  /* 0x100dca670 */
    goto *(v8_a670);  /* unresolved indirect jump */  /* 0x100dca678 */
    /* ldr w8, [x28 + 0x1fb4] (untracked base) */
    *(uint64_t *)(frame + 0x3f332ff7) = (x0 == a1 ? 1 : 0);  /* 0x100dca688 */
    uint64_t v8_a690 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x340)) + (x0 == a1 ? 1 : 0));  /* 0x100dca690 */
    goto *(v8_a690);  /* unresolved indirect jump */  /* 0x100dca698 */
    /* [x28 + 0x208c] = *(uint32_t *)(frame + 0x3f3332bb); (untracked base) */  /* 0x100dca6a0 */
    /* ldr w8, [x24 + 0x1fb4] (untracked base) */
    *(uint64_t *)(frame + 0x3f332e77) = (x0 == a1 ? 1 : 0);  /* 0x100dca6b0 */
    uint64_t v8_a6b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1c0)) + (x0 == a1 ? 1 : 0));  /* 0x100dca6b8 */
    goto *(v8_a6b8);  /* unresolved indirect jump */  /* 0x100dca6c0 */
    uint64_t v8_a6cc = (x28 + (*(uint32_t *)(frame + 0x3f3332bb))) + (x28 + (*(uint32_t *)(frame + 0x3f3332bb))) | (*(uint32_t *)(frame + 0x3f3332bb));  /* 0x100dca6cc */
    *(uint64_t *)(frame + 0x3f3331b7) = (v8_a6cc == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dca6d8 */
    uint64_t v8_a6e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x500)) + (v8_a6cc == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0));  /* 0x100dca6e0 */
    goto *(v8_a6e0);  /* unresolved indirect jump */  /* 0x100dca6e8 */
    /* ldr w9, [x24 + 0x2018] (untracked base) */
    *(uint64_t *)(frame + 0x3f3331a7) = (x0 == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dca6fc */
    uint64_t v9_a704 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4f0)) + (x0 == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0));  /* 0x100dca704 */
    goto *(v9_a704);  /* unresolved indirect jump */  /* 0x100dca70c */
    uint64_t t_a718 = sub_100dd95d8(x24 + (*(uint32_t *)(frame + 0x3f3332bb)), v1_a480, a1, a3, a4, a5);  /* 0x100dca718 */
    uint64_t v8_a728 = ((*(uint32_t *)(frame + 0x3f3332bb)) != (*(uint32_t *)(frame + 0x3f3332bb)) ? 0 : *(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb77));  /* 0x100dca728 */
    *(uint64_t *)(frame + 0x3f333147) = v8_a728;  /* 0x100dca72c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x490)) + v8_a728));  /* unresolved indirect jump */  /* 0x100dca73c */
    /* ldr w9, [x21 + 0x14] (untracked base) */
    *(uint64_t *)(frame + 0x3f333127) = (x0 == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dca74c */
    uint64_t v9_a754 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x470)) + (x0 == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0));  /* 0x100dca754 */
    goto *(v9_a754);  /* unresolved indirect jump */  /* 0x100dca75c */
    uint64_t v9_a760 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x490)) + v8_a728)) ^ (*(uint32_t *)(frame + 0x3f3332bb));  /* 0x100dca760 */
    uint64_t v9_a768 = (v9_a760 == (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x490)) + v8_a728)) ? 1 : 0);  /* 0x100dca768 */
    *(uint64_t *)(frame + 0x3f333117) = v9_a768;  /* 0x100dca76c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x460)) + v9_a768));  /* unresolved indirect jump */  /* 0x100dca77c */
    /* ldr w8, [x28 + 0x1fc4] (untracked base) */
    /* ldr x9, [x28 + 0x1460] (untracked base) */
    *(uint64_t *)(frame + 0x3f3330e7) = (x0 == (*(uint32_t *)(x0 + 0x170)) ? 1 : 0);  /* 0x100dca798 */
    uint64_t v8_a7a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x430)) + (x0 == (*(uint32_t *)(x0 + 0x170)) ? 1 : 0));  /* 0x100dca7a0 */
    goto *(v8_a7a0);  /* unresolved indirect jump */  /* 0x100dca7a8 */
    /* ldr w8, [x28 + 0x1fc0] (untracked base) */
    /* ldr w9, [x28 + 0x1dfc] (untracked base) */
    *(uint64_t *)(frame + 0x3f3330d7) = (x0 == x0 ? 1 : 0);  /* 0x100dca7bc */
    uint64_t v8_a7c4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x420)) + (x0 == x0 ? 1 : 0));  /* 0x100dca7c4 */
    goto *(v8_a7c4);  /* unresolved indirect jump */  /* 0x100dca7cc */
    *(uint64_t *)(frame + 0x3f3330c7) = ((x28 + (*(uint32_t *)(frame + 0x3f3332bb))) == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dca7d8 */
    uint64_t v8_a7e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x410)) + ((x28 + (*(uint32_t *)(frame + 0x3f3332bb))) == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0));  /* 0x100dca7e0 */
    goto *(v8_a7e0);  /* unresolved indirect jump */  /* 0x100dca7e8 */
    /* ldr w10, [x28 + 0x2088] (untracked base) */
    *(uint64_t *)(frame + 0x3f333097) = x0 >> (*(uint32_t *)(frame + 0x3f3332bb));  /* 0x100dca804 */
    uint64_t v11_a80c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3e0)) + x0 >> (*(uint32_t *)(frame + 0x3f3332bb)));  /* 0x100dca80c */
    goto *(v11_a80c);  /* unresolved indirect jump */  /* 0x100dca814 */
    *(uint64_t *)(frame + 0x3f333067) = (x0 == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dca820 */
    uint64_t v10_a828 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3b0)) + (x0 == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0));  /* 0x100dca828 */
    goto *(v10_a828);  /* unresolved indirect jump */  /* 0x100dca830 */
    /* ldr w10, [x28 + 0x1fb4] (untracked base) */
    *(uint64_t *)(frame + 0x3f332fd7) = (x0 == a1 ? 1 : 0);  /* 0x100dca840 */
    uint64_t v10_a848 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x320)) + (x0 == a1 ? 1 : 0));  /* 0x100dca848 */
    goto *(v10_a848);  /* unresolved indirect jump */  /* 0x100dca850 */
    *(uint64_t *)(frame + 0x3f332f97) = *(uint32_t *)(frame + 0x3f3332bb);  /* 0x100dca854 */
    uint64_t v8_a85c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x2e0)) + *(uint32_t *)(frame + 0x3f3332bb));  /* 0x100dca85c */
    goto *(v8_a85c);  /* unresolved indirect jump */  /* 0x100dca864 */
    uint64_t t_a86c = sub_100dd95d8(x28 + (*(uint32_t *)(frame + 0x3f3332bb)), v1_a480, a1, a3, a4, a5);  /* 0x100dca86c */
    /* ldr w8, [x24 + 0x1fb4] (untracked base) */
    *(uint64_t *)(frame + 0x3f332e77) = (x0 == a1 ? 1 : 0);  /* 0x100dca87c */
    uint64_t v8_a884 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1c0)) + (x0 == a1 ? 1 : 0));  /* 0x100dca884 */
    goto *(v8_a884);  /* unresolved indirect jump */  /* 0x100dca88c */
    /* ldr x8, [x24 + 0x1fb8] (untracked base) */
    *(uint64_t *)(frame + 0x3f332e67) = (x0 == x21 ? 1 : 0);  /* 0x100dca89c */
    uint64_t v8_a8a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1b0)) + (x0 == x21 ? 1 : 0));  /* 0x100dca8a4 */
    goto *(v8_a8a4);  /* unresolved indirect jump */  /* 0x100dca8ac */
    uint64_t t_a8b4 = sub_100dd8100(x21, v1_a480, a1, a3, a4, a5);  /* 0x100dca8b4 */
    /* ldr w8, [x21 + 0x170] (untracked base) */
    /* [x24 + 0x1fc4] = x0; (untracked base) */  /* 0x100dca8bc */
    /* ldr w0, [x24 + 0x1dfc] (untracked base) */
    uint64_t t_a8c4 = sub_100dd7044(x0, v1_a480, a1, a3, a4, a5);  /* 0x100dca8c4 */
    /* ldr w8, [x24 + 0x1dfc] (untracked base) */
    /* [x24 + 0x1fc0] = x0; (untracked base) */  /* 0x100dca8cc */
    *(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xae1) = *(uint32_t *)(frame + 0x3f3332bb);  /* 0x100dca8d4 */
    /* ldr w8, [x24 + 0x1e44] (untracked base) */
    *(uint64_t *)(frame + 0x3f332e47) = (x0 == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dca8e4 */
    uint64_t v8_a8ec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x190)) + (x0 == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0));  /* 0x100dca8ec */
    goto *(v8_a8ec);  /* unresolved indirect jump */  /* 0x100dca8f4 */
    /* ldr x8, [x24 + 0x1e18] (untracked base) */
    *(uint64_t *)(frame + 0x3f332e37) = (x0 == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dca904 */
    uint64_t v9_a90c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x180)) + (x0 == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0));  /* 0x100dca90c */
    goto *(v9_a90c);  /* unresolved indirect jump */  /* 0x100dca914 */
    /* [x24 + 0x2000] = x0; (untracked base) */  /* 0x100dca918 */
    /* ldr w8, [x21 + 0x170] (untracked base) */
    /* ldr d0, [x21 + 0x128] (untracked base) */
    /* 0x100dca934: fsub v0.4s, v1.4s, v0.4s */
    *(uint64_t *)((x21 + x0) + (*(uint32_t *)(frame + 0x3f3332bb))) = *(uint32_t *)(frame + 0x3f3332bb);  /* 0x100dca938 */
    /* ldr w8, [x24 + 0x1e08] (untracked base) */
    *(uint64_t *)(frame + 0x3f332df7) = ((x0 + (x0 | (*(uint32_t *)(frame + 0x3f3332bb)))) == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dca954 */
    uint64_t v8_a95c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x140)) + ((x0 + (x0 | (*(uint32_t *)(frame + 0x3f3332bb)))) == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0));  /* 0x100dca95c */
    goto *(v8_a95c);  /* unresolved indirect jump */  /* 0x100dca964 */
    /* ldr w8, [x21 + 0x170] (untracked base) */
    /* ldr d0, [x21 + 0x128] (untracked base) */
    /* 0x100dca980: fsub v0.4s, v1.4s, v0.4s */
    *(uint64_t *)((x21 + x0) + (*(uint32_t *)(frame + 0x3f3332bb))) = *(uint32_t *)(frame + 0x3f3332bb);  /* 0x100dca984 */
    /* ldr w8, [x24 + 0x1e08] (untracked base) */
    *(uint64_t *)(frame + 0x3f332df7) = ((x0 + (x0 | (*(uint32_t *)(frame + 0x3f3332bb)))) == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dca9a0 */
    uint64_t v8_a9a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x140)) + ((x0 + (x0 | (*(uint32_t *)(frame + 0x3f3332bb)))) == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0));  /* 0x100dca9a8 */
    goto *(v8_a9a8);  /* unresolved indirect jump */  /* 0x100dca9b0 */
    /* ldr w9, [x24 + 0x1fb4] (untracked base) */
    uint64_t v8_a9cc = (v8_a9a8 == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0) & ~ (x0 == a1 ? 1 : 0) ^ (v8_a9a8 == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dca9cc */
    *(uint64_t *)(frame + 0x3f332f27) = v8_a9cc;  /* 0x100dca9d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x270)) + v8_a9cc));  /* unresolved indirect jump */  /* 0x100dca9e0 */
    /* ldr x8, [x24 + 0x1fb8] (untracked base) */
    uint64_t t_aa00 = sub_100e420a4(x24 + (x21 == x0 ? *(uint32_t *)(frame + 0x3f3332bb) : *(uint32_t *)(frame + 0x3f3332bb)), fp - (*(uint32_t *)(frame + 0x3f3332bb)), a1, a3, a4, a5);  /* 0x100dcaa00 */
    *(uint64_t *)(frame + 0x3f332f17) = t_aa00;  /* 0x100dcaa04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x260)) + t_aa00));  /* unresolved indirect jump */  /* 0x100dcaa14 */
    /* ldr w8, [x24 + 0x204c] (untracked base) */
    *(uint64_t *)(frame + 0x3f332ef7) = (x0 == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dcaa24 */
    uint64_t v8_aa2c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x240)) + (x0 == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0));  /* 0x100dcaa2c */
    goto *(v8_aa2c);  /* unresolved indirect jump */  /* 0x100dcaa34 */
    uint64_t t_aa40 = sub_100dd95d8(x24 + (*(uint32_t *)(frame + 0x3f3332bb)), fp - (*(uint32_t *)(frame + 0x3f3332bb)), a1, a3, a4, a5);  /* 0x100dcaa40 */
    *(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb38) = 0;  /* 0x100dcaa44 */
    *(uint64_t *)(frame + 0x3f333187) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(frame + 0x3f3332bb)) + 0x49);  /* 0x100dcaa54 */
    uint64_t v8_aa5c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4d0)) + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(frame + 0x3f3332bb)) + 0x49));  /* 0x100dcaa5c */
    goto *(v8_aa5c);  /* unresolved indirect jump */  /* 0x100dcaa64 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(frame + 0x3f3332bb)) + 0x9) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(frame + 0x3f3332bb)) + 0xa);  /* 0x100dcaa70 */
    *(uint64_t *)(frame + 0x3f333177) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(frame + 0x3f3332bb)) + 0xa);  /* 0x100dcaa74 */
    uint64_t v10_aa7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4c0)) + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(frame + 0x3f3332bb)) + 0xa));  /* 0x100dcaa7c */
    goto *(v10_aa7c);  /* unresolved indirect jump */  /* 0x100dcaa84 */
    uint64_t v9_aa94 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(frame + 0x3f3332bb)) + -0x48)) == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dcaa94 */
    *(uint64_t *)(frame + 0x3f333157) = v9_aa94;  /* 0x100dcaa98 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4a0)) + v9_aa94));  /* unresolved indirect jump */  /* 0x100dcaaa8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4a0)) + v9_aa94)) + 0x9) = *(uint32_t *)(frame + 0x3f3332bb);  /* 0x100dcaab4 */
    uint64_t v9_aab8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4a0)) + v9_aa94)) + -0x48);  /* 0x100dcaab8 */
    *(uint64_t *)(frame + 0x3f333157) = (v9_aab8 == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dcaac4 */
    uint64_t v9_aacc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4a0)) + (v9_aab8 == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0));  /* 0x100dcaacc */
    goto *(v9_aacc);  /* unresolved indirect jump */  /* 0x100dcaad4 */
    uint64_t t_aad8 = sub_10187afd8(t_aa40, fp - (*(uint32_t *)(frame + 0x3f3332bb)), a1, a3, a4, a5);  /* 0x100dcaad8 */
    uint64_t t_aae0 = sub_100dd95d8(x24 + (x21 == x0 ? *(uint32_t *)(frame + 0x3f3332bb) : *(uint32_t *)(frame + 0x3f3332bb)), fp - (*(uint32_t *)(frame + 0x3f3332bb)), a1, a3, a4, a5);  /* 0x100dcaae0 */
    /* ldr w8, [x24 + 0x204c] (untracked base) */
    *(uint64_t *)(frame + 0x3f332ef7) = (x0 == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dcaaf0 */
    uint64_t v8_aaf8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x240)) + (x0 == (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0));  /* 0x100dcaaf8 */
    goto *(v8_aaf8);  /* unresolved indirect jump */  /* 0x100dcab00 */
    /* ldr s1, [x21 + 0x26c] (untracked base) */
    /* 0x100dcab0c: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x3f332ee7) = (x0 < 0 ? 1 : 0);  /* 0x100dcab14 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x230)) + (x0 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dcab24 */
    /* ldr s3, [x21 + 0x264] (untracked base) */
    /* 0x100dcab30: fcmp s2, s3 */
    *(uint64_t *)(frame + 0x3f332ed7) = (x0 > (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dcab38 */
    uint64_t v8_ab40 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x220)) + (x0 > (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0));  /* 0x100dcab40 */
    goto *(v8_ab40);  /* unresolved indirect jump */  /* 0x100dcab48 */
    /* ldr s5, [x21 + 0x268] (untracked base) */
    /* 0x100dcab54: fcmp s4, s5 */
    *(uint64_t *)(frame + 0x3f332ec7) = (x0 < 0 ? 1 : 0);  /* 0x100dcab5c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x210)) + (x0 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dcab6c */
    /* ldr s5, [x21 + 0x260] (untracked base) */
    /* 0x100dcab78: fcmp s4, s5 */
    *(uint64_t *)(frame + 0x3f332eb7) = (x0 > (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dcab80 */
    uint64_t v8_ab88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x200)) + (x0 > (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0));  /* 0x100dcab88 */
    goto *(v8_ab88);  /* unresolved indirect jump */  /* 0x100dcab90 */
    /* 0x100dcab94: fcmp s2, s1 */
    /* 0x100dcab98: fcsel s4, s1, s2, gt */
    /* 0x100dcab9c: fcmp s2, s3 */
    /* 0x100dcaba0: fcsel s4, s3, s4, mi */
    /* 0x100dcaba4: fcmp s0, s1 */
    /* 0x100dcaba8: fcsel s1, s1, s0, gt */
    /* 0x100dcabac: fcmp s0, s3 */
    /* 0x100dcabb0: fcsel s1, s3, s1, mi */
    /* 0x100dcabb4: fsub s1, s4, s1 */
    /* 0x100dcabb8: fsub s0, s2, s0 */
    /* 0x100dcabc4: fmul s0, s0, s2 */
    /* 0x100dcabc8: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x3f332ea7) = (x0 < (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0);  /* 0x100dcabd0 */
    uint64_t v8_abd8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1f0)) + (x0 < (*(uint32_t *)(frame + 0x3f3332bb)) ? 1 : 0));  /* 0x100dcabd8 */
    goto *(v8_abd8);  /* unresolved indirect jump */  /* 0x100dcabe0 */
    uint64_t t_abf0 = sub_100e420a4(x24 + 0x3f333333, frame + 0x0, a1, a3, a4, a5);  /* 0x100dcabf0 */
    *(uint64_t *)(frame + 0x3f332e97) = t_abf0;  /* 0x100dcabf4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1e0)) + t_abf0));  /* unresolved indirect jump */  /* 0x100dcac04 */
    uint64_t t_ac0c = sub_100dd95d8(x24 + 0x3f333333, frame + 0x0, a1, a3, a4, a5);  /* 0x100dcac0c */
    /* ldr w8, [x24 + 0x1fb4] (untracked base) */
    *(uint64_t *)(frame + 0x3f332e77) = (x0 == a1 ? 1 : 0);  /* 0x100dcac1c */
    uint64_t v8_ac24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1c0)) + (x0 == a1 ? 1 : 0));  /* 0x100dcac24 */
    goto *(v8_ac24);  /* unresolved indirect jump */  /* 0x100dcac2c */
    *(uint64_t *)(frame + 0x3f332f77) = v8_ac24;  /* 0x100dcac30 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x2c0)) + v8_ac24));  /* unresolved indirect jump */  /* 0x100dcac40 */
    /* ldr w8, [x28 + 0x1fb4] (untracked base) */
    *(uint64_t *)(frame + 0x3f332f67) = (x0 == a1 ? 1 : 0);  /* 0x100dcac50 */
    uint64_t v8_ac58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x2b0)) + (x0 == a1 ? 1 : 0));  /* 0x100dcac58 */
    goto *(v8_ac58);  /* unresolved indirect jump */  /* 0x100dcac60 */
    /* ldr w8, [x28 + 0x2140] (untracked base) */
    *(uint64_t *)(frame + 0x3f332f47) = (x0 == 0x3f333333 ? 1 : 0);  /* 0x100dcac70 */
    uint64_t v8_ac78 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x290)) + (x0 == 0x3f333333 ? 1 : 0));  /* 0x100dcac78 */
    goto *(v8_ac78);  /* unresolved indirect jump */  /* 0x100dcac80 */
    /* ldr w8, [x28 + 0x2098] (untracked base) */
    *(uint64_t *)(frame + 0x3f332fc7) = (x0 == 0x3f333333 ? 1 : 0);  /* 0x100dcac90 */
    uint64_t v8_ac98 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x310)) + (x0 == 0x3f333333 ? 1 : 0));  /* 0x100dcac98 */
    goto *(v8_ac98);  /* unresolved indirect jump */  /* 0x100dcaca0 */
    *(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x290)) + 0x49) = 0;  /* 0x100dcaca4 */
    *(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x290)) + 0x9) = *(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x290)) + 0xa);  /* 0x100dcacac */
    *(uint64_t *)(frame + 0x3f332fb7) = *(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x290)) + 0xa);  /* 0x100dcacb0 */
    uint64_t v8_acb8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x300)) + *(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x290)) + 0xa));  /* 0x100dcacb8 */
    goto *(v8_acb8);  /* unresolved indirect jump */  /* 0x100dcacc0 */
    /* ldr x8, [x28 + 0x1fb8] (untracked base) */
    *(uint64_t *)(frame + 0x3f332fa7) = (x0 == 0x3f333333 ? 1 : 0);  /* 0x100dcacd0 */
    uint64_t v8_acd8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x2f0)) + (x0 == 0x3f333333 ? 1 : 0));  /* 0x100dcacd8 */
    goto *(v8_acd8);  /* unresolved indirect jump */  /* 0x100dcace0 */
    uint64_t t_ace4 = sub_101879b20(t_ac0c, frame + 0x0, a1, a3, a4, a5);  /* 0x100dcace4 */
    /* ldr w8, [x28 + 0x2140] (untracked base) */
    *(uint64_t *)(frame + 0x3f333047) = (x0 == 0x3f333333 ? 1 : 0);  /* 0x100dcacf4 */
    uint64_t v8_acfc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x390)) + (x0 == 0x3f333333 ? 1 : 0));  /* 0x100dcacfc */
    goto *(v8_acfc);  /* unresolved indirect jump */  /* 0x100dcad04 */
    /* ldr w8, [x28 + 0x208c] (untracked base) */
    *(uint64_t *)(frame + 0x3f333027) = (x0 > 0x3f333333 ? 1 : 0);  /* 0x100dcad14 */
    uint64_t v9_ad1c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x370)) + (x0 > 0x3f333333 ? 1 : 0));  /* 0x100dcad1c */
    goto *(v9_ad1c);  /* unresolved indirect jump */  /* 0x100dcad24 */
    uint64_t t_ad2c = sub_100dd87ec(0x3f333333, frame + 0x0, a1, a3, a4, a5);  /* 0x100dcad2c */
    /* ldr w8, [x28 + 0x2140] (untracked base) */
    *(uint64_t *)(frame + 0x3f332f47) = (x0 == 0x3f333333 ? 1 : 0);  /* 0x100dcad3c */
    uint64_t v8_ad44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x290)) + (x0 == 0x3f333333 ? 1 : 0));  /* 0x100dcad44 */
    goto *(v8_ad44);  /* unresolved indirect jump */  /* 0x100dcad4c */
    /* ldr w8, [x24 + 0x1fb4] (untracked base) */
    *(uint64_t *)(frame + 0x3f332e77) = (x0 == a1 ? 1 : 0);  /* 0x100dcad5c */
    uint64_t v8_ad64 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1c0)) + (x0 == a1 ? 1 : 0));  /* 0x100dcad64 */
    goto *(v8_ad64);  /* unresolved indirect jump */  /* 0x100dcad6c */
    /* ldr w8, [x24 + 0x1e08] (untracked base) */
    *(uint64_t *)(frame + 0x3f332df7) = ((x0 + (x0 | 0x3f333333)) == 0x3f333333 ? 1 : 0);  /* 0x100dcad88 */
    uint64_t v8_ad90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x140)) + ((x0 + (x0 | 0x3f333333)) == 0x3f333333 ? 1 : 0));  /* 0x100dcad90 */
    goto *(v8_ad90);  /* unresolved indirect jump */  /* 0x100dcad98 */
    /* 0x100dcad9c: movi v0.2d, #0000000000000000 */
    /* [x24 + 0x1e08] = 0x3f333333; (untracked base) */  /* 0x100dcada0 */
    /* ldr s0, [x21 + 0x264] (untracked base) */
    /* 0x100dcadb0: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x3f332d67) = ((x0 + (x0 | 0x3f333333)) < 0 ? 1 : 0);  /* 0x100dcadb8 */
    uint64_t v8_adc0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb0)) + ((x0 + (x0 | 0x3f333333)) < 0 ? 1 : 0));  /* 0x100dcadc0 */
    goto *(v8_adc0);  /* unresolved indirect jump */  /* 0x100dcadc8 */
    /* ldr s0, [x21 + 0x26c] (untracked base) */
    /* 0x100dcadd4: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x3f332d57) = ((x0 + (x0 | 0x3f333333)) > 0x3f333333 ? 1 : 0);  /* 0x100dcaddc */
    uint64_t v8_ade4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xa0)) + ((x0 + (x0 | 0x3f333333)) > 0x3f333333 ? 1 : 0));  /* 0x100dcade4 */
    goto *(v8_ade4);  /* unresolved indirect jump */  /* 0x100dcadec */
    /* ldr s0, [x21 + 0x260] (untracked base) */
    /* 0x100dcadf8: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x3f332d47) = ((x0 + (x0 | 0x3f333333)) < 0 ? 1 : 0);  /* 0x100dcae00 */
    uint64_t v8_ae08 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x90)) + ((x0 + (x0 | 0x3f333333)) < 0 ? 1 : 0));  /* 0x100dcae08 */
    goto *(v8_ae08);  /* unresolved indirect jump */  /* 0x100dcae10 */
    /* ldr s0, [x21 + 0x268] (untracked base) */
    /* 0x100dcae1c: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x3f332d37) = ((x0 + (x0 | 0x3f333333)) > 0x3f333333 ? 1 : 0);  /* 0x100dcae24 */
    uint64_t v8_ae2c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x80)) + ((x0 + (x0 | 0x3f333333)) > 0x3f333333 ? 1 : 0));  /* 0x100dcae2c */
    goto *(v8_ae2c);  /* unresolved indirect jump */  /* 0x100dcae38 */
    *(uint64_t *)(frame + 0x3f332d27) = (a1 == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100dcae44 */
    uint64_t v8_ae4c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x70)) + (a1 == (*(uint32_t *)(a0)) ? 1 : 0));  /* 0x100dcae4c */
    goto *(v8_ae4c);  /* unresolved indirect jump */  /* 0x100dcae54 */
    /* ldr w8, [x24 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x3f332d17) = (x0 == a1 ? 1 : 0);  /* 0x100dcae68 */
    uint64_t v8_ae70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x60)) + (x0 == a1 ? 1 : 0));  /* 0x100dcae70 */
    goto *(v8_ae70);  /* unresolved indirect jump */  /* 0x100dcae78 */
    /* ldr w8, [x24 + 0x1504] (untracked base) */
    *(uint64_t *)(frame + 0x3f332d07) = (x0 == a1 ? 1 : 0);  /* 0x100dcae8c */
    uint64_t v8_ae94 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x50)) + (x0 == a1 ? 1 : 0));  /* 0x100dcae94 */
    goto *(v8_ae94);  /* unresolved indirect jump */  /* 0x100dcae9c */
    /* ldr w8, [x24 + 0x1fb4] (untracked base) */
    *(uint64_t *)(frame + 0x3f332cf7) = (x0 == a1 ? 1 : 0);  /* 0x100dcaeb0 */
    uint64_t v8_aeb8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x40)) + (x0 == a1 ? 1 : 0));  /* 0x100dcaeb8 */
    goto *(v8_aeb8);  /* unresolved indirect jump */  /* 0x100dcaec0 */
    /* ldr w8, [x24 + 0x1fc8] (untracked base) */
    *(uint64_t *)(frame + 0x3f332ce7) = (x0 == a1 ? 1 : 0);  /* 0x100dcaed4 */
    uint64_t v8_aedc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x30)) + (x0 == a1 ? 1 : 0));  /* 0x100dcaedc */
    goto *(v8_aedc);  /* unresolved indirect jump */  /* 0x100dcaee4 */
    *(uint64_t *)(frame + 0x3f332cd7) = *(uint8_t *)(x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))));  /* 0x100dcaef4 */
    uint64_t v8_aefc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x20)) + *(uint8_t *)(x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))));  /* 0x100dcaefc */
    goto *(v8_aefc);  /* unresolved indirect jump */  /* 0x100dcaf04 */
    *(uint64_t *)(frame + 0x3f332cc7) = (a1 == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100dcaf10 */
    uint64_t v8_af18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x10)) + (a1 == (*(uint32_t *)(a0)) ? 1 : 0));  /* 0x100dcaf18 */
    goto *(v8_af18);  /* unresolved indirect jump */  /* 0x100dcaf20 */
    /* ldr w8, [x24 + 0x1e04] (untracked base) */
    *(uint64_t *)(frame + 0x3f332cb7) = (x0 == a1 ? 1 : 0);  /* 0x100dcaf30 */
    goto *(*(uint64_t *)((*(uint64_t *)(sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))))) + (x0 == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dcaf40 */
    /* ldr w8, [x21 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x3f332c97) = (x0 == a1 ? 1 : 0);  /* 0x100dcaf50 */
    goto *(*(uint64_t *)((*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000) + (x0 == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dcaf60 */
    /* ldr w8, [x24 + 0x1508] (untracked base) */
    *(uint64_t *)(frame + 0x3f332c87) = (x0 == a1 ? 1 : 0);  /* 0x100dcaf70 */
    goto *(*(uint64_t *)((*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000) + (x0 == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dcaf80 */
    *(uint64_t *)(frame + 0x3f332c67) = *(uint32_t *)(a0);  /* 0x100dcaf84 */
    goto *(*(uint64_t *)((*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000) + *(uint32_t *)(a0)));  /* unresolved indirect jump */  /* 0x100dcaf94 */
    /* ldr w8, [x24 + 0x1e48] (untracked base) */
    /* [x24 + 0x1e48] = (0x656e0000 & ~ x0) | (x0 & ~ 0x656e0000) ^ (0x656e0000 | (*(uint32_t *)(a0))) | (x0 & (*(uint32_t *)(a0))); (untracked base) */  /* 0x100dcafc0 */
    uint64_t t_afd4 = sub_100da18f8(a0, a0 + x0, *(uint32_t *)(a0), a3, a4, a5);  /* 0x100dcafd4 */
    *(uint64_t *)(frame + 0x3f332c47) = t_afd4;  /* 0x100dcafd8 */
    goto *(*(uint64_t *)((*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000) + t_afd4));  /* unresolved indirect jump */  /* 0x100dcafe8 */
    /* ldr w8, [x24 + 0x1e48] (untracked base) */
    /* [x24 + 0x1e48] = x0 | (*(uint32_t *)(a0)); (untracked base) */  /* 0x100dcaff4 */
    return *(uint32_t *)(a0);  /* 0x100dcb018 */
    uint64_t t_b01c = sub_100dd108c(*(uint32_t *)(a0), a0 + x0, *(uint32_t *)(a0), a3, a4, a5);  /* 0x100dcb01c */
    /* ldr w8, [x21 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x3f333347) = (x0 == a1 ? 1 : 0);  /* 0x100dcb02c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3f33334b)) + (x0 == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dcb03c */
    uint64_t t_b040 = sub_10187b4dc(t_b01c, a0 + x0, *(uint32_t *)(a0), a3, a4, a5);  /* 0x100dcb040 */
    /* ldr w8, [x24 + 0x13a8] (untracked base) */
    /* [x24 + 0x150c] = x0; (untracked base) */  /* 0x100dcb048 */
    *(uint64_t *)(frame + 0x3f333327) = *(uint32_t *)(a0);  /* 0x100dcb04c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3f33332b)) + *(uint32_t *)(a0)));  /* unresolved indirect jump */  /* 0x100dcb05c */
    uint64_t t_b068 = sub_100dd95d8(x28 + (*(uint32_t *)(a0)), a0 + x0, *(uint32_t *)(a0), a3, a4, a5);  /* 0x100dcb068 */
    /* ldr w8, [x24 + 0x1fb4] (untracked base) */
    *(uint64_t *)(frame + 0x3f333527) = (x0 == a1 ? 1 : 0);  /* 0x100dcb078 */
    uint64_t v8_b080 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1c0)) + (x0 == a1 ? 1 : 0));  /* 0x100dcb080 */
    goto *(v8_b080);  /* unresolved indirect jump */  /* 0x100dcb088 */
    /* ldr w8, [x28 + 0x8] (untracked base) */
    /* 0x100dcb094: bfxil w9, w8, #0, #1 */
    /* ldr w10, [x28 + 0x2088] (untracked base) */
    *(uint64_t *)(frame + 0x3f333747) = x0 >> (*(uint32_t *)(a0));  /* 0x100dcb0b4 */
    uint64_t v11_b0bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3e0)) + x0 >> (*(uint32_t *)(a0)));  /* 0x100dcb0bc */
    goto *(v11_b0bc);  /* unresolved indirect jump */  /* 0x100dcb0c4 */
    uint64_t t_b0d0 = sub_100dd95d8(x28 + (*(uint32_t *)(a0)), a0 + x0, *(uint32_t *)(a0), a3, a4, a5);  /* 0x100dcb0d0 */
    /* ldr w8, [x28 + 0x208c] (untracked base) */
    *(uint64_t *)(frame + 0x3f3336d7) = (x0 > (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100dcb0e0 */
    uint64_t v9_b0e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x370)) + (x0 > (*(uint32_t *)(a0)) ? 1 : 0));  /* 0x100dcb0e8 */
    goto *(v9_b0e8);  /* unresolved indirect jump */  /* 0x100dcb0f0 */
    /* [x28 + 0x208c] = x0 subs (*(uint32_t *)(a0)); (untracked base) */  /* 0x100dcb0f8 */
    *(uint64_t *)(frame + 0x3f3336c7) = (x0 == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100dcb100 */
    uint64_t v8_b108 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x360)) + (x0 == (*(uint32_t *)(a0)) ? 1 : 0));  /* 0x100dcb108 */
    goto *(v8_b108);  /* unresolved indirect jump */  /* 0x100dcb110 */
    uint64_t t_b118 = sub_100dd87ec(x28 + (*(uint32_t *)(a0)), a0 + x0, *(uint32_t *)(a0), a3, a4, a5);  /* 0x100dcb118 */
    /* ldr w8, [x24 + 0x1fb4] (untracked base) */
    *(uint64_t *)(frame + 0x3f333527) = (x0 == a1 ? 1 : 0);  /* 0x100dcb128 */
    uint64_t v8_b130 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1c0)) + (x0 == a1 ? 1 : 0));  /* 0x100dcb130 */
    goto *(v8_b130);  /* unresolved indirect jump */  /* 0x100dcb138 */
    uint64_t t_b13c = sub_10187a814(t_b118, a0 + x0, *(uint32_t *)(a0), a3, a4, a5);  /* 0x100dcb13c */
    uint64_t t_b140 = sub_10187a024(t_b13c, a0 + x0, *(uint32_t *)(a0), a3, a4, a5);  /* 0x100dcb140 */
}

// ---- 0x100dcb144..0x100dcb188 (17 insns) ----
uint64_t sub_100dcb144(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_b158;
L_100dcb144:;
    uint64_t t_b158 = sub_100d8078c(a0, 0x0, 0x0, a3, a4, a5);  /* 0x100dcb158 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dcb184;  /* 0x100dcb17c */
L_100dcb180:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dcb180 */
L_100dcb184:;
    goto L_100d83938;  /* 0x100dcb184 */
}

// ---- 0x100dcb188..0x100dcb4e0 (214 insns) ----
uint64_t sub_100dcb188(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_b1ac;
    uint64_t t_b1b8;
    uint64_t t_b1c8;
L_100dcb188:;
    *(uint64_t *)(frame + 0xdc) = 0;  /* 0x100dcb1a0 */
    uint64_t t_b1ac = sub_100dcb1dc(a0, frame + 0xe4, frame + 0xdc, a3, a4, a5);  /* 0x100dcb1ac */
    uint64_t t_b1b8 = sub_100dcb4e0(a0, frame + 0xdc, frame + 0xdc, a3, a4, a5);  /* 0x100dcb1b8 */
    *(uint64_t *)(frame + 0xd4) = s0;  /* 0x100dcb1bc */
    *(uint64_t *)(frame + 0xdc) = s1;  /* 0x100dcb1bc */
    uint64_t t_b1c8 = sub_100dcba14(a0, frame + 0xd4, frame + 0xdc, a3, a4, a5);  /* 0x100dcb1c8 */
    return t_b1c8;  /* 0x100dcb1d8 */
    *(uint64_t *)(frame + 0xf4) = 0x101df5788;  /* 0x100dcb1f0 */
    *(uint64_t *)(frame + 0xf0) = *(uint8_t *)(t_b1c8 + 0xcf);  /* 0x100dcb1f8 */
    *(uint64_t *)(frame + 0xe4) = 0x101df5798;  /* 0x100dcb210 */
    *(uint64_t *)(frame + 0xd4) = 0x101df57a8;  /* 0x100dcb214 */
    *(uint64_t *)(frame + 0xc4) = 0x101df57b8;  /* 0x100dcb228 */
    *(uint64_t *)(frame + 0xb4) = 0x101df57c8;  /* 0x100dcb22c */
    *(uint64_t *)(frame + 0xa4) = 0x101df57d8;  /* 0x100dcb240 */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100dcb244 */
    *(uint64_t *)(frame + 0x90) = 0x10d3;  /* 0x100dcb24c */
    *(uint64_t *)(frame + 0x84) = 0x101df57e8;  /* 0x100dcb258 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100dcb25c */
    *(uint64_t *)(frame + 0x70) = 0x10cc;  /* 0x100dcb264 */
    *(uint64_t *)(frame + 0x64) = 0x101df57f8;  /* 0x100dcb270 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100dcb274 */
    *(uint64_t *)(frame + 0x50) = 0x10ce;  /* 0x100dcb27c */
    *(uint64_t *)(frame + 0x44) = 0x101df5808;  /* 0x100dcb288 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100dcb28c */
    *(uint64_t *)(frame + 0x30) = 0x10d0;  /* 0x100dcb294 */
    *(uint64_t *)(frame + 0x24) = 0x101df5818;  /* 0x100dcb2a0 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dcb2a4 */
    *(uint64_t *)(frame + 0x10) = 0x10d2;  /* 0x100dcb2ac */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dcb2b0 */
    *(uint64_t *)(frame + 0x0) = 0x10d3;  /* 0x100dcb2b4 */
    goto *(dispatch_101df5788[*(uint8_t *)(t_b1c8 + 0xcf)]);  /* table 101df5788, 64 entries; first: 0x100dcb300, 0x100dcb2c0, 0x100dcb300, 0x100dcb2e0, 0x100dcb300, 0x100dcb4c4 ... */  /* 0x100dcb2bc */
    *(uint64_t *)(frame + 0xe0) = ((*(int8_t *)(t_b1c8 + 0xe4)) < 0x1 ? 1 : 0);  /* 0x100dcb2cc */
    if (((*(int8_t *)(t_b1c8 + 0xe4)) < 0x1 ) goto L_100dcb2e0;  /* 0x100dcb2dc */
    goto L_100dcb300;  /* 0x100dcb2dc */
    *(uint64_t *)(frame + 0xd0) = ((*(int8_t *)(t_b1c8 + 0xe5)) < 0x1 ? 1 : 0);  /* 0x100dcb2ec */
    if (((*(int8_t *)(t_b1c8 + 0xe5)) < 0x1 ) goto L_100dcb4c4;  /* 0x100dcb2fc */
    goto L_100dcb300;  /* 0x100dcb2fc */
    *(uint64_t *)(frame + 0xc0) = *(uint8_t *)(t_b1c8 + 0xd4);  /* 0x100dcb304 */
    goto *(dispatch_101df57b8[*(uint8_t *)(t_b1c8 + 0xd4)]);  /* table 101df57b8, 64 entries; first: 0x100dcb358, 0x100dcb318, 0x100dcb358, 0x100dcb338, 0x100dcb358, 0x100dcb4c4 ... */  /* 0x100dcb314 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint8_t *)(t_b1c8 + 0xed)) == 0x0 ? 1 : 0);  /* 0x100dcb324 */
    if (((*(uint8_t *)(t_b1c8 + 0xed)) == 0x0 ) goto L_100dcb338;  /* 0x100dcb334 */
    goto L_100dcb358;  /* 0x100dcb334 */
    *(uint64_t *)(frame + 0xa0) = ((*(int8_t *)(t_b1c8 + 0xec)) > 0x0 ? 1 : 0);  /* 0x100dcb344 */
    if (((*(int8_t *)(t_b1c8 + 0xec)) > 0x0 ) goto L_100dcb4c4;  /* 0x100dcb354 */
    goto L_100dcb358;  /* 0x100dcb354 */
    /* 0x100dcb35c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x80) = ((*(int8_t *)(t_b1c8 + 0xec)) != 0x0 ? 1 : 0);  /* 0x100dcb364 */
    if (((*(int8_t *)(t_b1c8 + 0xec)) != 0x0 ) goto L_100dcb450;  /* 0x100dcb374 */
    goto L_100dcb378;  /* 0x100dcb374 */
    /* 0x100dcb380: fsub s0, s0, s1 */
    /* 0x100dcb384: fcvtzs x8, s0 */
    /* 0x100dcb388: scvtf s0, x8 */
    *(uint64_t *)(frame + 0xd4) = *(uint32_t *)(t_b1c8 + 0x128);  /* 0x100dcb38c */
    /* 0x100dcb394: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x60) = ((*(int8_t *)(t_b1c8 + 0xec)) != 0x0 ? 1 : 0);  /* 0x100dcb39c */
    if (((*(int8_t *)(t_b1c8 + 0xec)) != 0x0 ) goto L_100dcb474;  /* 0x100dcb3ac */
    goto L_100dcb3b0;  /* 0x100dcb3ac */
    /* 0x100dcb3b8: fsub s0, s0, s1 */
    /* 0x100dcb3bc: fcvtzs x8, s0 */
    /* 0x100dcb3c0: scvtf s0, x8 */
    *(uint64_t *)(frame + 0xd8) = *(uint32_t *)(t_b1c8 + 0x12c);  /* 0x100dcb3c4 */
    /* 0x100dcb3cc: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x40) = ((*(int8_t *)(t_b1c8 + 0xec)) != 0x0 ? 1 : 0);  /* 0x100dcb3d4 */
    if (((*(int8_t *)(t_b1c8 + 0xec)) != 0x0 ) goto L_100dcb498;  /* 0x100dcb3e4 */
    goto L_100dcb3e8;  /* 0x100dcb3e4 */
    /* 0x100dcb3f0: fcmp s0, s1 */
    /* 0x100dcb3f4: fcsel s0, s0, s1, ge */
    /* 0x100dcb3fc: fsub s0, s0, s1 */
    /* 0x100dcb400: fcvtzs x8, s0 */
    /* 0x100dcb404: scvtf s0, x8 */
    *(uint64_t *)(frame + 0xdc) = *(uint32_t *)(t_b1c8 + 0x128);  /* 0x100dcb408 */
    /* 0x100dcb410: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x20) = ((*(int8_t *)(t_b1c8 + 0xec)) != 0x0 ? 1 : 0);  /* 0x100dcb418 */
    if (((*(int8_t *)(t_b1c8 + 0xec)) != 0x0 ) goto L_100dcb4bc;  /* 0x100dcb428 */
    goto L_100dcb42c;  /* 0x100dcb428 */
    /* 0x100dcb434: fcmp s0, s1 */
    /* 0x100dcb438: fcsel s0, s0, s1, ge */
    /* 0x100dcb440: fsub s0, s0, s1 */
    /* 0x100dcb444: fcvtzs x8, s0 */
    /* 0x100dcb448: scvtf s0, x8 */
    goto L_100dcb4bc;  /* 0x100dcb44c */
L_100dcb450:;
    *(uint64_t *)(frame + 0xd4) = *(uint32_t *)(t_b1c8 + 0x12c);  /* 0x100dcb450 */
    /* 0x100dcb458: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x60) = ((*(int8_t *)(t_b1c8 + 0xec)) != 0x0 ? 1 : 0);  /* 0x100dcb460 */
    if (((*(int8_t *)(t_b1c8 + 0xec)) != 0x0 ) goto L_100dcb474;  /* 0x100dcb470 */
    goto L_100dcb3b0;  /* 0x100dcb470 */
    *(uint64_t *)(frame + 0xd8) = *(uint32_t *)(t_b1c8 + 0x54);  /* 0x100dcb474 */
    /* 0x100dcb47c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x40) = ((*(int8_t *)(t_b1c8 + 0xec)) != 0x0 ? 1 : 0);  /* 0x100dcb484 */
    if (((*(int8_t *)(t_b1c8 + 0xec)) != 0x0 ) goto L_100dcb498;  /* 0x100dcb494 */
    goto L_100dcb3e8;  /* 0x100dcb494 */
    *(uint64_t *)(frame + 0xdc) = *(uint32_t *)(t_b1c8 + 0x50);  /* 0x100dcb498 */
    /* 0x100dcb4a0: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x20) = ((*(int8_t *)(t_b1c8 + 0xec)) != 0x0 ? 1 : 0);  /* 0x100dcb4a8 */
    if (((*(int8_t *)(t_b1c8 + 0xec)) != 0x0 ) goto L_100dcb4bc;  /* 0x100dcb4b8 */
    goto L_100dcb42c;  /* 0x100dcb4b8 */
L_100dcb4bc:;
    *(uint64_t *)(frame + 0xe0) = *(uint32_t *)(t_b1c8 + 0x54);  /* 0x100dcb4bc */
    goto L_100dcb4d4;  /* 0x100dcb4c0 */
L_100dcb4c4:;
    *(uint64_t *)(frame + 0xd4) = *(uint64_t *)(t_b1c8 + 0x40);  /* 0x100dcb4c8 */
    *(uint64_t *)(frame + 0xdc) = *(uint64_t *)(t_b1c8 + 0x48);  /* 0x100dcb4d0 */
L_100dcb4d4:;
    return t_b1c8;  /* 0x100dcb4dc */
}

// ---- 0x100dcb4e0..0x100dcba14 (333 insns) ----
uint64_t sub_100dcb4e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t t_b678;
    uint64_t t_b890;
    uint64_t v10_b6f0;
    uint64_t v10_b754;
    uint64_t v10_b79c;
    uint64_t v10_b904;
    uint64_t v10_b9a4;
    uint64_t v8_b724;
    uint64_t v8_b774;
    uint64_t v8_b7a8;
    uint64_t v8_b850;
    uint64_t v8_b958;
    uint64_t v9_b6a0;
    uint64_t v9_b6d0;
    uint64_t v9_b828;
    uint64_t v9_b83c;
    uint64_t v9_b8bc;
    uint64_t v9_b93c;
L_100dcb4e0:;
    *(uint64_t *)(frame + 0x1a8) = 0x101df5828;  /* 0x100dcb514 */
    /* 0x100dcb524: fadd v0.2s, v0.2s, v1.2s */
    /* 0x100dcb52c: fsub v1.2s, v0.2s, v1.2s */
    /* 0x100dcb534: fadd v2.2s, v0.2s, v0.2s */
    /* 0x100dcb53c: fadd v0.2s, v2.2s, v0.2s */
    /* 0x100dcb540: fadd v8.2s, v1.2s, v0.2s */
    *(uint64_t *)(frame + 0x1a4) = ((*(uint32_t *)(a0 + 0x14)) & (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100dcb55c */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100dcb56c */
    *(uint64_t *)(frame + 0x18c) = *(uint32_t *)(a1);  /* 0x100dcb57c */
    *(uint64_t *)(frame + 0x180) = *(uint32_t *)(a1) + 0x101df5000;  /* 0x100dcb580 */
    *(uint64_t *)(frame + 0x170) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100dcb584 */
    *(uint64_t *)(frame + 0x16c) = *(uint32_t *)(a1);  /* 0x100dcb594 */
    *(uint64_t *)(frame + 0x160) = *(uint32_t *)(a1) + 0x101df5000;  /* 0x100dcb598 */
    *(uint64_t *)(frame + 0x150) = *(uint32_t *)(a1) + 0x101df5000;  /* 0x100dcb5a4 */
    *(uint64_t *)(frame + 0x140) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100dcb5a8 */
    *(uint64_t *)(frame + 0x13c) = *(uint32_t *)(a1);  /* 0x100dcb5b0 */
    *(uint64_t *)(frame + 0x130) = *(uint32_t *)(a1) + 0x101df5000;  /* 0x100dcb5c4 */
    *(uint64_t *)(frame + 0x120) = *(uint32_t *)(a1) + 0x101df5000;  /* 0x100dcb5c8 */
    *(uint64_t *)(frame + 0x110) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100dcb5cc */
    *(uint64_t *)(frame + 0x10c) = *(uint32_t *)(a1);  /* 0x100dcb5d4 */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100dcb5d8 */
    *(uint64_t *)(frame + 0xfc) = *(uint32_t *)(a1);  /* 0x100dcb5e0 */
    *(uint64_t *)(frame + 0xf0) = *(uint32_t *)(a1) + 0x101df5000;  /* 0x100dcb5ec */
    *(uint64_t *)(frame + 0xe0) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100dcb5f0 */
    *(uint64_t *)(frame + 0xdc) = *(uint32_t *)(a1);  /* 0x100dcb5f8 */
    *(uint64_t *)(frame + 0xd0) = *(uint32_t *)(a1) + 0x101df5000;  /* 0x100dcb604 */
    *(uint64_t *)(frame + 0xc0) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100dcb608 */
    *(uint64_t *)(frame + 0xbc) = *(uint32_t *)(a1);  /* 0x100dcb60c */
    *(uint64_t *)(frame + 0xb0) = *(uint32_t *)(a1) + 0x101df5000;  /* 0x100dcb618 */
    *(uint64_t *)(frame + 0xa0) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100dcb61c */
    *(uint64_t *)(frame + 0x9c) = *(uint32_t *)(a1);  /* 0x100dcb624 */
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)(a1) + 0x101df5000;  /* 0x100dcb630 */
    *(uint64_t *)(frame + 0x80) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100dcb634 */
    *(uint64_t *)(frame + 0x7c) = *(uint32_t *)(a1);  /* 0x100dcb63c */
    *(uint64_t *)(frame + 0x70) = *(uint32_t *)(a1) + 0x101df5000;  /* 0x100dcb648 */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100dcb64c */
    *(uint64_t *)(frame + 0x5c) = *(uint32_t *)(a1);  /* 0x100dcb654 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)(a1) + 0x101df5000;  /* 0x100dcb660 */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100dcb664 */
    *(uint64_t *)(frame + 0x3c) = *(uint32_t *)(a1);  /* 0x100dcb668 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(a1);  /* 0x100dcb66c */
    *(uint64_t *)(frame + 0x18) = *(uint32_t *)(a1);  /* 0x100dcb66c */
    if (((*(uint32_t *)(a0 + 0x14)) & (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ) goto L_100dcb6b8;  /* 0x100dcb674 */
    goto L_100dcb678;  /* 0x100dcb674 */
    uint64_t t_b678 = sub_100dc51f8(a0, a1, a2, a3, a4, a5);  /* 0x100dcb678 */
    /* ldr d0, [x21 + 0xd48] (untracked base) */
    /* 0x100dcb680: fadd v0.2s, v0.2s, v0.2s */
    /* 0x100dcb688: fsub v0.2s, v1.2s, v0.2s */
    *(uint64_t *)(frame + 0x17c) = ((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)(t_b678 + 0x28)) ? 1 : 0);  /* 0x100dcb698 */
    uint64_t v9_b6a0 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + ((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)(t_b678 + 0x28)) ? 1 : 0));  /* 0x100dcb6a0 */
    goto *(v9_b6a0);  /* unresolved indirect jump */  /* 0x100dcb6a8 */
    /* 0x100dcb6ac: fcmgt v1.2s, v0.2s, v8.2s */
    /* 0x100dcb6b0: bit v0.8b, v8.8b, v1.8b */
    goto L_100dcb9f4;  /* 0x100dcb6b4 */
L_100dcb6b8:;
    /* 0x100dcb6b8: mvni v0.2s, #0x80, lsl #16 */
    /* 0x100dcb6bc: fneg v0.2s, v0.2s */
    *(uint64_t *)(frame + 0x17c) = ((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)(t_b678 + 0x28)) ? 1 : 0);  /* 0x100dcb6c8 */
    uint64_t v9_b6d0 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + ((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)(t_b678 + 0x28)) ? 1 : 0));  /* 0x100dcb6d0 */
    goto *(v9_b6d0);  /* unresolved indirect jump */  /* 0x100dcb6d8 */
    uint64_t v10_b6f0 = (*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(t_b678 + 0x28)) & (*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(t_b678 + 0x28));  /* 0x100dcb6f0 */
    *(uint64_t *)(frame + 0x15c) = (v10_b6f0 == (*(uint32_t *)(t_b678 + 0x28)) ? 1 : 0);  /* 0x100dcb700 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (v10_b6f0 == (*(uint32_t *)(t_b678 + 0x28)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dcb710 */
    *(uint64_t *)(frame + 0x11c) = ((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)(t_b678 + 0x28)) ? 1 : 0);  /* 0x100dcb71c */
    uint64_t v8_b724 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + ((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)(t_b678 + 0x28)) ? 1 : 0));  /* 0x100dcb724 */
    /* 0x100dcb728: fmov s2, #4.00000000 */
    /* 0x100dcb72c: fmov s3, #4.00000000 */
    goto *(v8_b724);  /* unresolved indirect jump */  /* 0x100dcb734 */
    goto L_100dcb7c8;  /* 0x100dcb73c */
L_100dcb740:;
    *(uint64_t *)(frame + 0x14c) = ((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) ? 1 : 0);  /* 0x100dcb74c */
    uint64_t v10_b754 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + ((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) ? 1 : 0));  /* 0x100dcb754 */
    goto *(v10_b754);  /* unresolved indirect jump */  /* 0x100dcb75c */
    uint64_t v8_b774 = ((*(uint32_t *)(a0 + 0x18)) + (*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) ? 1 : 0);  /* 0x100dcb774 */
    *(uint64_t *)(frame + 0x12c) = v8_b774;  /* 0x100dcb778 */
    /* 0x100dcb784: fmov s2, #4.00000000 */
    /* 0x100dcb788: fmov s3, s1 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + v8_b774));  /* unresolved indirect jump */  /* 0x100dcb790 */
    /* 0x100dcb794: fmov s1, #4.00000000 */
    uint64_t v10_b79c = (*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + v8_b774)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68));  /* 0x100dcb79c */
    uint64_t v8_b7a8 = ((*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + v8_b774)) + v10_b79c == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) ? 1 : 0);  /* 0x100dcb7a8 */
    *(uint64_t *)(frame + 0x12c) = v8_b7a8;  /* 0x100dcb7ac */
    /* 0x100dcb7b8: fmov s2, #4.00000000 */
    /* 0x100dcb7bc: fmov s3, #4.00000000 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + v8_b7a8));  /* unresolved indirect jump */  /* 0x100dcb7c4 */
L_100dcb7c8:;
    /* 0x100dcb7cc: fmov s3, s1 */
    /* 0x100dcb7d4: fadd s1, s1, s4 */
    /* 0x100dcb7dc: fmov s5, #-1.00000000 */
    /* 0x100dcb7e0: fadd s4, s4, s5 */
    /* 0x100dcb7e4: fcmp s4, #0.0 */
    /* 0x100dcb7e8: movi d5, #0000000000000000 */
    /* 0x100dcb7ec: fcsel s4, s5, s4, ls */
    /* 0x100dcb7f0: fadd s1, s1, s4 */
    /* 0x100dcb7f4: fcmp s2, s1 */
    /* 0x100dcb7f8: fcsel s1, s2, s1, ge */
    /* 0x100dcb800: fcmgt v1.2s, v0.2s, v3.2s */
    /* 0x100dcb804: bsl v1.8b, v3.8b, v0.8b */
    /* 0x100dcb808: fcmgt v2.2s, v1.2s, v8.2s */
    /* 0x100dcb80c: fcmgt v3.2s, v8.2s, v0.2s */
    /* 0x100dcb810: bif v0.8b, v8.8b, v3.8b */
    /* 0x100dcb814: bif v1.8b, v0.8b, v2.8b */
    *(uint64_t *)(frame + 0x198) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc5c);  /* 0x100dcb818 */
    uint64_t v9_b828 = (*(uint32_t *)(a0 + 0x18)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc5c)) | ~ (*(uint32_t *)(a0 + 0x18));  /* 0x100dcb828 */
    *(uint64_t *)(frame + 0xec) = (v9_b828 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc5c)) ? 1 : 0);  /* 0x100dcb834 */
    uint64_t v9_b83c = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (v9_b828 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc5c)) ? 1 : 0));  /* 0x100dcb83c */
    goto *(v9_b83c);  /* unresolved indirect jump */  /* 0x100dcb844 */
    uint64_t v8_b850 = ((*(uint32_t *)(a0 + 0x18)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc5c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc5c)) ? 1 : 0);  /* 0x100dcb850 */
    *(uint64_t *)(frame + 0xcc) = v8_b850;  /* 0x100dcb854 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + v8_b850));  /* unresolved indirect jump */  /* 0x100dcb864 */
    *(uint64_t *)(frame + 0x198) = *(uint32_t *)(a0 + 0x38);  /* 0x100dcb86c */
    goto L_100dcb884;  /* 0x100dcb874 */
L_100dcb878:;
    *(uint64_t *)(frame + 0x19c) = *(uint32_t *)(a0 + 0x3c);  /* 0x100dcb87c */
L_100dcb884:;
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x3c);  /* 0x100dcb884 */
    uint64_t t_b890 = sub_100dcba14(a0, fp - (*(uint32_t *)(a0 + 0x3c)), a2, a3, a4, a5);  /* 0x100dcb890 */
    /* 0x100dcb898: fsub s0, s0, s4 */
    /* 0x100dcb89c: fsub s0, s0, s3 */
    /* 0x100dcb8a4: fcmp s0, s2 */
    /* 0x100dcb8b8: ccmp w9, w10, #0, mi */
    uint64_t v9_b8bc = ((*(uint32_t *)(a0 + 0x18)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc5c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc5c)) ? 1 : 0);  /* 0x100dcb8bc */
    *(uint64_t *)(frame + 0xac) = v9_b8bc;  /* 0x100dcb8c0 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + v9_b8bc));  /* unresolved indirect jump */  /* 0x100dcb8d0 */
    /* 0x100dcb8e8: fsub s0, s1, s0 */
    /* 0x100dcb8f0: fsub s0, s0, s1 */
    /* 0x100dcb8f8: fcmp s0, s1 */
    uint64_t v10_b904 = ((*(uint32_t *)(a0 + 0x14)) != (*(uint32_t *)(a1 + 0x4)) ? 0 : ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a1)) < 0 ? 1 : 0));  /* 0x100dcb904 */
    *(uint64_t *)(frame + 0x8c) = v10_b904;  /* 0x100dcb908 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + v10_b904));  /* unresolved indirect jump */  /* 0x100dcb91c */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a1)) != (*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100dcb934 */
    uint64_t v9_b93c = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a1)) != (*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(a1)) ? 1 : 0));  /* 0x100dcb93c */
    goto *(v9_b93c);  /* unresolved indirect jump */  /* 0x100dcb944 */
    *(uint64_t *)(frame + 0x4c) = ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a0 + 0x3c)) != (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0);  /* 0x100dcb950 */
    uint64_t v8_b958 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a0 + 0x3c)) != (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0));  /* 0x100dcb958 */
    goto *(v8_b958);  /* unresolved indirect jump */  /* 0x100dcb960 */
    /* ldr s1, [x21 + 0xcc4] (untracked base) */
    /* 0x100dcb968: fadd s1, s1, s2 */
    goto L_100dcb9f4;  /* 0x100dcb970 */
L_100dcb974:;
    /* 0x100dcb97c: fsub s0, s1, s0 */
    /* 0x100dcb984: fsub s0, s0, s1 */
    /* 0x100dcb98c: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x8c) = (v8_b958 != (*(uint32_t *)(a1 + 0x4)) ? 0 : ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a0 + 0x3c)) < 0 ? 1 : 0));  /* 0x100dcb99c */
    uint64_t v10_b9a4 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (v8_b958 != (*(uint32_t *)(a1 + 0x4)) ? 0 : ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a0 + 0x3c)) < 0 ? 1 : 0)));  /* 0x100dcb9a4 */
    goto *(v10_b9a4);  /* unresolved indirect jump */  /* 0x100dcb9b0 */
    *(uint64_t *)(frame + 0x6c) = x0;  /* 0x100dcb9bc */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + x0));  /* unresolved indirect jump */  /* 0x100dcb9cc */
    /* ldr s0, [x21 + 0xcc4] (untracked base) */
    /* 0x100dcb9d4: fadd s1, s0, s1 */
    *(uint64_t *)(frame + 0x4c) = *(uint32_t *)(a0 + 0x3c);  /* 0x100dcb9e0 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + *(uint32_t *)(a0 + 0x3c)));  /* unresolved indirect jump */  /* 0x100dcb9f0 */
L_100dcb9f4:;
    return t_b890;  /* 0x100dcba10 */
}

// ---- 0x100dcba14..0x100dcbdd8 (241 insns) ----
uint64_t sub_100dcba14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t v10_bb44;
    uint64_t v10_bb4c;
    uint64_t v10_bb6c;
    uint64_t v10_bb74;
    uint64_t v10_bc14;
    uint64_t v10_bc80;
    uint64_t v10_bce0;
    uint64_t v10_bd4c;
    uint64_t v11_ba5c;
    uint64_t v11_bbb0;
    uint64_t v11_bd10;
    uint64_t v9_bc50;
    uint64_t v9_bca8;
    uint64_t v9_bd74;
L_100dcba14:;
    *(uint64_t *)(frame + 0x124) = 0x101df58e8;  /* 0x100dcba3c */
    uint64_t v11_ba5c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | (*(uint32_t *)(a1)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) ^ (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100dcba5c */
    *(uint64_t *)(frame + 0x120) = v11_ba5c;  /* 0x100dcba60 */
    *(uint64_t *)(frame + 0xf4) = *(uint32_t *)(a1) + 0x101df5000;  /* 0x100dcba70 */
    *(uint64_t *)(frame + 0xe4) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100dcba7c */
    *(uint64_t *)(frame + 0xe0) = *(uint32_t *)(a1);  /* 0x100dcba84 */
    *(uint64_t *)(frame + 0xd4) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100dcba88 */
    *(uint64_t *)(frame + 0xd0) = *(uint32_t *)(a1);  /* 0x100dcba8c */
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)(a1) + 0x101df5000;  /* 0x100dcba98 */
    *(uint64_t *)(frame + 0xb4) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100dcba9c */
    *(uint64_t *)(frame + 0xb0) = *(uint32_t *)(a1);  /* 0x100dcbaa4 */
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100dcbaa8 */
    *(uint64_t *)(frame + 0xa0) = *(uint32_t *)(a1);  /* 0x100dcbaac */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(a1) + 0x101df5000;  /* 0x100dcbab8 */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100dcbabc */
    *(uint64_t *)(frame + 0x80) = *(uint32_t *)(a1);  /* 0x100dcbac4 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100dcbac8 */
    *(uint64_t *)(frame + 0x70) = *(uint32_t *)(a1);  /* 0x100dcbad0 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(a1) + 0x101df5000;  /* 0x100dcbadc */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(a1) + 0x101df5000;  /* 0x100dcbae8 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100dcbaec */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)(a1);  /* 0x100dcbaf4 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(a1) + 0x101df5000;  /* 0x100dcbb00 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(a1) + 0x101df5000;  /* 0x100dcbb0c */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100dcbb10 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(a1);  /* 0x100dcbb18 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(a1) + 0x101dd9000;  /* 0x100dcbb1c */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a1);  /* 0x100dcbb24 */
    goto *(dispatch_101df58e8[v11_ba5c]);  /* table 101df58e8, 64 entries; first: 0x100dcbb30, 0x100dcbc6c, 0x100dcbb64, 0x100dcbcc4, 0x100dcbcf8, 0x100dcbb8c ... */  /* 0x100dcbb2c */
    /* 0x100dcbb40: fcmp s4, #0.0 */
    uint64_t v10_bb44 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | (*(uint32_t *)(a1)) >= (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) ^ (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100dcbb44 */
    /* 0x100dcbb48: fcmp s5, #0.0 */
    uint64_t v10_bb4c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | (*(uint32_t *)(a1)) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) ^ (*(uint32_t *)(a1)) ? 0 : v10_bb44);  /* 0x100dcbb4c */
    *(uint64_t *)(frame + 0xf0) = v10_bb4c;  /* 0x100dcbb50 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + v10_bb4c));  /* unresolved indirect jump */  /* 0x100dcbb60 */
    /* 0x100dcbb68: fcmp s2, #0.0 */
    uint64_t v10_bb6c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | (*(uint32_t *)(a1)) >= (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) ^ (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100dcbb6c */
    /* 0x100dcbb70: fcmp s3, #0.0 */
    uint64_t v10_bb74 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | (*(uint32_t *)(a1)) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) ^ (*(uint32_t *)(a1)) ? 0 : v10_bb6c);  /* 0x100dcbb74 */
    *(uint64_t *)(frame + 0xc0) = v10_bb74;  /* 0x100dcbb78 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + v10_bb74));  /* unresolved indirect jump */  /* 0x100dcbb88 */
    /* 0x100dcbb8c: fcmp s1, s3 */
    /* 0x100dcbb90: fcsel s3, s3, s1, gt */
    /* 0x100dcbb94: fcmp s1, s2 */
    /* 0x100dcbb98: fcsel s1, s2, s3, mi */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ee8)) == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0);  /* 0x100dcbba8 */
    uint64_t v11_bbb0 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ee8)) == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0));  /* 0x100dcbbb0 */
    goto *(v11_bbb0);  /* unresolved indirect jump */  /* 0x100dcbbb8 */
    *(uint64_t *)(frame + 0xfc) = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ef0);  /* 0x100dcbbc4 */
    *(uint64_t *)(frame + 0x104) = *(uint64_t *)(a0 + 0x28);  /* 0x100dcbbc4 */
    *(uint64_t *)(frame + 0x10c) = *(uint64_t *)(a0 + 0x38);  /* 0x100dcbbcc */
    *(uint64_t *)(frame + 0x114) = *(uint32_t *)(a0 + 0x38);  /* 0x100dcbbd0 */
    *(uint64_t *)(frame + 0x11c) = *(uint32_t *)(a0 + 0x38);  /* 0x100dcbbd0 */
    /* indirect call through *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ee8) */  /* 0x100dcbbd8 */
    /* 0x100dcbbe4: fcvtzs s0, s0 */
    /* 0x100dcbbe8: scvtf s0, s0 */
    /* 0x100dcbbec: fcvtzs s1, s1 */
    /* 0x100dcbbf0: scvtf s1, s1 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0 + 0x14)) & (*(uint32_t *)(a0 + 0x38)) == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0);  /* 0x100dcbc0c */
    uint64_t v10_bc14 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + ((*(uint32_t *)(a0 + 0x14)) & (*(uint32_t *)(a0 + 0x38)) == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0));  /* 0x100dcbc14 */
    goto *(v10_bc14);  /* unresolved indirect jump */  /* 0x100dcbc1c */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0);  /* 0x100dcbc2c */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + ((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dcbc3c */
    uint64_t v9_bc50 = ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) ? 1 : 0);  /* 0x100dcbc50 */
    *(uint64_t *)(frame + 0x30) = v9_bc50;  /* 0x100dcbc54 */
    /* 0x100dcbc60: fmov s3, #4.00000000 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + v9_bc50));  /* unresolved indirect jump */  /* 0x100dcbc68 */
    uint64_t v10_bc80 = ((*(uint32_t *)(a0 + 0x14)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) ? 1 : 0);  /* 0x100dcbc80 */
    *(uint64_t *)(frame + 0x60) = v10_bc80;  /* 0x100dcbc84 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + v10_bc80));  /* unresolved indirect jump */  /* 0x100dcbc94 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) ? 1 : 0);  /* 0x100dcbca0 */
    uint64_t v9_bca8 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + ((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) ? 1 : 0));  /* 0x100dcbca8 */
    /* 0x100dcbcac: fmov s3, #4.00000000 */
    /* 0x100dcbcb0: fmov s2, #4.00000000 */
    goto *(v9_bca8);  /* unresolved indirect jump */  /* 0x100dcbcb8 */
    goto L_100dcbd84;  /* 0x100dcbcc0 */
L_100dcbcc4:;
    /* 0x100dcbcc4: fcmp s0, s5 */
    /* 0x100dcbcc8: fcsel s5, s5, s0, gt */
    /* 0x100dcbccc: fcmp s0, s4 */
    /* 0x100dcbcd0: fcsel s0, s4, s5, mi */
    /* 0x100dcbcd4: fcmp s2, #0.0 */
    /* 0x100dcbcdc: fcmp s3, #0.0 */
    uint64_t v10_bce0 = ((*(uint32_t *)(a0 + 0x14)) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) ? 0 : ((*(uint32_t *)(a0 + 0x14)) >= (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) ? 1 : 0));  /* 0x100dcbce0 */
    *(uint64_t *)(frame + 0xc0) = v10_bce0;  /* 0x100dcbce4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_bca8 + 0x40)) + v10_bce0));  /* unresolved indirect jump */  /* 0x100dcbcf4 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ee8)) == (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0);  /* 0x100dcbd08 */
    uint64_t v11_bd10 = *(uint64_t *)((*(uint64_t *)(v9_bca8 + 0x10)) + ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ee8)) == (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0));  /* 0x100dcbd10 */
    goto *(v11_bd10);  /* unresolved indirect jump */  /* 0x100dcbd18 */
    /* 0x100dcbd1c: fcvtzs s0, s0 */
    /* 0x100dcbd20: scvtf s0, s0 */
    /* 0x100dcbd24: fcvtzs s1, s1 */
    /* 0x100dcbd28: scvtf s1, s1 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0 + 0x14)) & (*(uint32_t *)(a0 + 0x3c)) == (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0);  /* 0x100dcbd44 */
    uint64_t v10_bd4c = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + ((*(uint32_t *)(a0 + 0x14)) & (*(uint32_t *)(a0 + 0x3c)) == (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0));  /* 0x100dcbd4c */
    goto *(v10_bd4c);  /* unresolved indirect jump */  /* 0x100dcbd54 */
    /* 0x100dcbd58: fmov s2, #4.00000000 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a0 + 0x3c)) == (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0);  /* 0x100dcbd6c */
    uint64_t v9_bd74 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a0 + 0x3c)) == (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0));  /* 0x100dcbd74 */
    /* 0x100dcbd78: fmov s3, #4.00000000 */
    goto *(v9_bd74);  /* unresolved indirect jump */  /* 0x100dcbd80 */
L_100dcbd84:;
    /* 0x100dcbd8c: fadd s4, s4, s5 */
    /* 0x100dcbd94: fmov s6, #-1.00000000 */
    /* 0x100dcbd98: fadd s5, s5, s6 */
    /* 0x100dcbd9c: fcmp s5, #0.0 */
    /* 0x100dcbda0: movi d6, #0000000000000000 */
    /* 0x100dcbda4: fcsel s5, s6, s5, ls */
    /* 0x100dcbda8: fadd s4, s4, s5 */
    /* 0x100dcbdac: fcmp s3, s4 */
    /* 0x100dcbdb0: fcsel s3, s3, s4, ge */
    /* 0x100dcbdb4: fcmp s0, s2 */
    /* 0x100dcbdb8: fcsel s0, s0, s2, ge */
    /* 0x100dcbdbc: fcmp s1, s3 */
    /* 0x100dcbdc0: fcsel s1, s1, s3, ge */
    return fp - (*(uint32_t *)(a0 + 0x38));  /* 0x100dcbdd4 */
}

// ---- 0x100dcbdd8..0x100dcd980 (1770 insns) ----
uint64_t sub_100dcbdd8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_bea4;
    uint64_t t_d97c;
    uint64_t v11_c4ec;
    uint64_t v13_c4e8;
    uint64_t v8_bed4;
    uint64_t v8_bf1c;
L_100dcbdd8:;
    *(uint64_t *)(frame + 0x58) = 0x101df5968;  /* 0x100dcbdfc */
    *(uint64_t *)(frame + 0x54) = ((*(uint32_t *)(0x102081928)) == 0x0 ? 1 : 0);  /* 0x100dcbe0c */
    *(uint64_t *)(frame + 0x48) = 0x101dd9c30;  /* 0x100dcbe20 */
    *(uint64_t *)(frame + 0x44) = 0x10fd;  /* 0x100dcbe28 */
    *(uint64_t *)(frame + 0x38) = 0x101df5978;  /* 0x100dcbe34 */
    *(uint64_t *)(frame + 0x28) = 0x101dd9c30;  /* 0x100dcbe38 */
    *(uint64_t *)(frame + 0x24) = 0x1100;  /* 0x100dcbe40 */
    *(uint64_t *)(frame + 0x18) = 0x101df5988;  /* 0x100dcbe4c */
    if (((*(uint32_t *)(0x102081928)) == 0x0 ) goto L_100dcbf54;  /* 0x100dcbe5c */
    goto L_100dcbe60;  /* 0x100dcbe5c */
    *(uint64_t *)(0x102081928) = 0x1;  /* 0x100dcbe64 */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x100dcbe74 */
    *(uint64_t *)(frame + 0x34) = (a1 > 0x3 ? 1 : 0);  /* 0x100dcbe80 */
    if ((a1 > 0x3 ) goto L_100dcd97c;  /* 0x100dcbe90 */
    goto L_100dcbe94;  /* 0x100dcbe90 */
    uint64_t t_bea4 = sub_100d8078c(0x101dbeb38, 0x0, *(uint32_t *)(a0 + 0x10), a3, a4, a5);  /* 0x100dcbea4 */
    uint64_t v8_bed4 = (t_bea4 >> 0x8) & ~ (*(uint32_t *)(0x101dbe730 + (t_bea4 & 0xff) ^ (*(uint8_t *)((frame + 0x0) + xzr)))) | (*(uint32_t *)(0x101dbe730 + (t_bea4 & 0xff) ^ (*(uint8_t *)((frame + 0x0) + xzr)))) & ~ t_bea4;  /* 0x100dcbed4 */
    *(uint64_t *)(frame + 0x14) = 0x0;  /* 0x100dcbee0 */
    goto L_100dcbef4;  /* dispatch[0] */  /* 0x100dcbef0 */
    uint64_t v8_bf1c = (v8_bed4 >> 0x8) & ~ (*(uint32_t *)(0x101dbe730 + (v8_bed4 & 0xff) ^ (*(uint8_t *)((frame + 0x0) + 0x1)))) | (*(uint32_t *)(0x101dbe730 + (v8_bed4 & 0xff) ^ (*(uint8_t *)((frame + 0x0) + 0x1)))) & ~ v8_bed4;  /* 0x100dcbf1c */
    *(uint64_t *)(frame + 0x14) = 0x0;  /* 0x100dcbf28 */
    goto L_100dcbef4;  /* dispatch[0] */  /* 0x100dcbf3c */
    return v8_bf1c;  /* 0x100dcbf50 */
    *(uint8_t *)(0x101dbeb38) = 0xffffff23;  /* 0x100dcbf6c */
    *(uint8_t *)(0x101dbeb38 + 0x1) = 0x52;  /* 0x100dcbf7c */
    *(uint8_t *)(0x101dbeb38 + 0x2) = 0x7f;  /* 0x100dcbf94 */
    *(uint8_t *)(0x101dbeb38 + 0x3) = 0x53;  /* 0x100dcbfa4 */
    *(uint8_t *)(0x101dbeb38 + 0x4) = 0x49;  /* 0x100dcbfb4 */
    *(uint8_t *)(0x101dbeb38 + 0x5) = 0x5a;  /* 0x100dcbfc4 */
    *(uint8_t *)(0x101dbeb38 + 0x6) = 0x43;  /* 0x100dcbfe0 */
    *(uint8_t *)(0x101dbeb38 + 0x7) = 0x33;  /* 0x100dcbff4 */
    *(uint64_t *)(0x101dbe730) = (0x652a2f25 & ~ 0x652a2f25) | (0x652a2f25 & ~ 0x652a2f25);  /* 0x100dcc024 */
    *(uint64_t *)(0x101dbe730 + 0x8) = 0x9c98d7f1;  /* 0x100dcc024 */
    *(uint64_t *)(0x101dbe730 + 0x8) = (0x9a4618dc | ~ 0x7b7d682b) & ~ (0x9a4618dc & ~ 0x7b7d682b);  /* 0x100dcc050 */
    *(uint64_t *)(0x101dbe730 + 0x10) = 0xcab16a10;  /* 0x100dcc050 */
    *(uint64_t *)(0x101dbe730 + 0x10) = 0xc79a971f;  /* 0x100dcc078 */
    *(uint64_t *)(0x101dbe730 + 0x18) = 0x9ddbb17f;  /* 0x100dcc078 */
    *(uint64_t *)(0x101dbe730 + 0x18) = (0x13251dfa | ~ 0x3584fa12) & ~ (0x13251dfa & ~ 0x3584fa12);  /* 0x100dcc0a4 */
    *(uint64_t *)(0x101dbe730 + 0x20) = 0x3a60759c;  /* 0x100dcc0a4 */
    *(uint64_t *)(0x101dbe730 + 0x20) = (0x8a60c473 | ~ 0xb99cbc) & (0xb99cbc | ~ 0x8a60c473);  /* 0x100dcc0e4 */
    *(uint64_t *)(0x101dbe730 + 0x28) = (0x1c3b3358 & ~ 0x41) | (0x41 & ~ 0x1c3b3358) ^ 0x42813661;  /* 0x100dcc0e4 */
    *(uint64_t *)(0x101dbe730 + 0x28) = (0xd17460ca & ~ 0xba9648f2) | (0xba9648f2 & ~ 0xd17460ca);  /* 0x100dcc10c */
    *(uint64_t *)(0x101dbe730 + 0x30) = 0x6689b42f;  /* 0x100dcc10c */
    *(uint64_t *)(0x101dbe730 + 0x30) = 0x40014f90 | ~ (0xc2355f92 | ~ 0x8f769042);  /* 0x100dcc13c */
    *(uint64_t *)(0x101dbe730 + 0x38) = 0x14a3ad4a;  /* 0x100dcc13c */
    *(uint64_t *)(0x101dbe730 + 0x38) = 0xac78bf27;  /* 0x100dcc15c */
    *(uint64_t *)(0x101dbe730 + 0x40) = 0xa78f6599;  /* 0x100dcc15c */
    *(uint64_t *)(0x101dbe730 + 0x40) = 0x105ec76f;  /* 0x100dcc184 */
    *(uint64_t *)(0x101dbe730 + 0x48) = 0x47bf3e77;  /* 0x100dcc184 */
    *(uint64_t *)(0x101dbe730 + 0x48) = 0xf5edff9a;  /* 0x100dcc1ac */
    *(uint64_t *)(0x101dbe730 + 0x50) = 0x65be5b44;  /* 0x100dcc1ac */
    *(uint64_t *)(0x101dbe730 + 0x50) = 0xf7ce7670;  /* 0x100dcc1e0 */
    *(uint64_t *)(0x101dbe730 + 0x58) = (0x42813661 | ~ 0x44c1d289) & ~ (0x42813661 & ~ 0x44c1d289);  /* 0x100dcc1e0 */
    *(uint64_t *)(0x101dbe730 + 0x58) = 0x36ff2087;  /* 0x100dcc208 */
    *(uint64_t *)(0x101dbe730 + 0x60) = 0x5cd3f7df;  /* 0x100dcc208 */
    *(uint64_t *)(0x101dbe730 + 0x60) = (0xeafc9cd6 & ~ 0x707b0376) | (0x707b0376 & ~ 0xeafc9cd6);  /* 0x100dcc240 */
    *(uint64_t *)(0x101dbe730 + 0x68) = 0x4400080 | (0x44c1d289 & ~ 0x74a2586);  /* 0x100dcc240 */
    *(uint64_t *)(0x101dbe730 + 0x68) = 0x7bbfff7f;  /* 0x100dcc268 */
    *(uint64_t *)(0x101dbe730 + 0x70) = 0x1e8af225;  /* 0x100dcc268 */
    *(uint64_t *)(0x101dbe730 + 0x70) = (0x431585b9 & ~ 0x1e088d06) | (0x1e088d06 & ~ 0x431585b9);  /* 0x100dcc298 */
    *(uint64_t *)(0x101dbe730 + 0x78) = 0xc4fbd3ed;  /* 0x100dcc298 */
    *(uint64_t *)(0x101dbe730 + 0x78) = 0xbc267848;  /* 0x100dcc2c8 */
    *(uint64_t *)(0x101dbe730 + 0x80) = 0x814080 | (0x44c1d289 & ~ 0x1ab36de2);  /* 0x100dcc2c8 */
    *(uint64_t *)(0x101dbe730 + 0x80) = 0x20bd8ede;  /* 0x100dcc2f8 */
    *(uint64_t *)(0x101dbe730 + 0x88) = (0x74c767ed & ~ 0x814080) | 0x0;  /* 0x100dcc2f8 */
    *(uint64_t *)(0x101dbe730 + 0x88) = 0xd9effeed;  /* 0x100dcc334 */
    *(uint64_t *)(0x101dbe730 + 0x90) = (0x44eb9ef6 & ~ 0x0) | (0x0 & ~ 0x44eb9ef6) ^ 0x520fa9dc;  /* 0x100dcc334 */
    *(uint64_t *)(0x101dbe730 + 0x90) = 0xff7f5ff5;  /* 0x100dcc370 */
    *(uint64_t *)(0x101dbe730 + 0x98) = (0x809d29d8 & ~ 0x520fa9dc) | (0x520fa9dc & ~ 0x809d29d8) ^ 0x3bb246b7;  /* 0x100dcc370 */
    *(uint64_t *)(0x101dbe730 + 0x98) = 0x61c6936;  /* 0x100dcc3a0 */
    *(uint64_t *)(0x101dbe730 + 0xa0) = 0x9224232 | (0x3bb246b7 & ~ 0xc96af27a);  /* 0x100dcc3a0 */
    *(uint64_t *)(0x101dbe730 + 0xa0) = (0xa9f24602 & ~ 0x3969013) | (0x3969013 & ~ 0xa9f24602);  /* 0x100dcc3dc */
    *(uint64_t *)(0x101dbe730 + 0xa8) = (0xc1268090 | ~ 0x9224232) & ~ (0x9224232 & ~ 0x3ed97f6f);  /* 0x100dcc3dc */
    *(uint64_t *)(0x101dbe730 + 0xa8) = (0xc6b158e5 | ~ 0x8deefe03) & (0x8deefe03 | ~ 0xc6b158e5);  /* 0x100dcc410 */
    *(uint64_t *)(0x101dbe730 + 0xb0) = (0x647b326b & ~ (0xc1268090 | ~ 0x9224232)) | (0xc1268090 | ~ 0x9224232) & ~ 0x647b326b;  /* 0x100dcc410 */
    *(uint64_t *)(0x101dbe730 + 0xb0) = 0x6dfe410e;  /* 0x100dcc430 */
    *(uint64_t *)(0x101dbe730 + 0xb8) = (0xc1268090 | ~ 0x9224232) ^ 0xf624a236;  /* 0x100dcc430 */
    *(uint64_t *)(0x101dbe730 + 0xb8) = 0x8cc531f9;  /* 0x100dcc450 */
    *(uint64_t *)(0x101dbe730 + 0xc0) = (0xc1268090 | ~ 0x9224232) ^ 0x4ce3b204;  /* 0x100dcc450 */
    *(uint64_t *)(0x101dbe730 + 0xc0) = 0x30e349b1;  /* 0x100dcc480 */
    *(uint64_t *)(0x101dbe730 + 0xc8) = (0x37d4fd3a & ~ (0xc1268090 | ~ 0x9224232)) | (0xc1268090 | ~ 0x9224232) & 0xc82b02c5;  /* 0x100dcc480 */
    *(uint64_t *)(0x101dbe730 + 0xc8) = (0xd35940e5 | ~ 0x28179a3) & ~ (0xd35940e5 & ~ 0x28179a3);  /* 0x100dcc4b8 */
    *(uint64_t *)(0x101dbe730 + 0xd0) = (0xc1268090 | ~ 0x9224232) & 0xc82b02c5 | ~ 0xb2116b0d & (0xc1268090 | ~ 0x9224232) & 0xc82b02c5 | 0xb2116b0d;  /* 0x100dcc4b8 */
    uint64_t v13_c4e8 = 0xfa9b93ac & ~ (0xc1268090 | ~ 0x9224232) & 0xc82b02c5 | ~ 0xb2116b0d & (0xc1268090 | ~ 0x9224232) & 0xc82b02c5 | 0xb2116b0d;  /* 0x100dcc4e8 */
    uint64_t v11_c4ec = (0xc1268090 | ~ 0x9224232) & 0xc82b02c5 | ~ 0xb2116b0d & (0xc1268090 | ~ 0x9224232) & 0xc82b02c5 | 0xb2116b0d & ~ 0xfa9b93ac;  /* 0x100dcc4ec */
    *(uint64_t *)(0x101dbe730 + 0xd0) = (0x20f7460d | ~ 0x2871675c) & ~ (0x2871675c & ~ 0xdf08b9f2);  /* 0x100dcc4f4 */
    *(uint64_t *)(0x101dbe730 + 0xd8) = v13_c4e8 | v11_c4ec;  /* 0x100dcc4f4 */
    *(uint64_t *)(0x101dbe730 + 0xd8) = 0x1642ae59;  /* 0x100dcc514 */
    *(uint64_t *)(0x101dbe730 + 0xe0) = 0x885d8cde;  /* 0x100dcc514 */
    *(uint64_t *)(0x101dbe730 + 0xe0) = (0xdeb622da & ~ 0x648c33a4) | (0x648c33a4 & ~ 0xdeb622da);  /* 0x100dcc544 */
    *(uint64_t *)(0x101dbe730 + 0xe8) = 0xfefbbbfc;  /* 0x100dcc544 */
    *(uint64_t *)(0x101dbe730 + 0xe8) = (0x20fee5fb & ~ 0x7bff8472) | (0x7bff8472 & ~ 0x20fee5fb);  /* 0x100dcc574 */
    *(uint64_t *)(0x101dbe730 + 0xf0) = 0xfbdfdbee;  /* 0x100dcc574 */
    *(uint64_t *)(0x101dbe730 + 0xf0) = 0x7da08661;  /* 0x100dcc5a4 */
    *(uint64_t *)(0x101dbe730 + 0xf8) = (0xfa9b93ac & ~ 0x4a07ac9e) | ~ (0xfa9b93ac | ~ 0x4a07ac9e);  /* 0x100dcc5a4 */
    *(uint64_t *)(0x101dbe730 + 0xf8) = 0xdcbbf7d7;  /* 0x100dcc5d8 */
    *(uint64_t *)(0x101dbe730 + 0x100) = (0x4a07ac9e | ~ 0xa4970a73) & ~ (0x4a07ac9e & ~ 0xa4970a73);  /* 0x100dcc5d8 */
    *(uint64_t *)(0x101dbe730 + 0x100) = 0x7b7f1fbe;  /* 0x100dcc5f4 */
    *(uint64_t *)(0x101dbe730 + 0x104) = 0xb3109ebf;  /* 0x100dcc608 */
    *(uint64_t *)(0x101dbe730 + 0x108) = (0xdb2cb376 & ~ 0x9a40da01) | (0x9a40da01 & ~ 0xdb2cb376) ^ 0xe12c043c;  /* 0x100dcc630 */
    *(uint64_t *)(0x101dbe730 + 0x10c) = (0x4736caf2 & ~ 0xe2db435a) | (0xe2db435a & ~ 0x4736caf2) ^ 0xf7c667e0;  /* 0x100dcc658 */
    *(uint64_t *)(0x101dbe730 + 0x110) = 0x86e18aa3;  /* 0x100dcc66c */
    *(uint64_t *)(0x101dbe730 + 0x114) = 0x748a09a0;  /* 0x100dcc680 */
    *(uint64_t *)(0x101dbe730 + 0x118) = 0x67dafa54;  /* 0x100dcc694 */
    *(uint64_t *)(0x101dbe730 + 0x11c) = 0x95b17957;  /* 0x100dcc6a8 */
    *(uint64_t *)(0x101dbe730 + 0x120) = (0xcb8e6572 & ~ 0x2c2001) | ~ (0xcb8e6572 | ~ 0x2c2001);  /* 0x100dcc6c4 */
    *(uint64_t *)(0x101dbe730 + 0x124) = 0x39c9c670;  /* 0x100dcc6d8 */
    *(uint64_t *)(0x101dbe730 + 0x128) = 0x2a993584;  /* 0x100dcc6ec */
    *(uint64_t *)(0x101dbe730 + 0x12c) = 0xdff7ff87;  /* 0x100dcc708 */
    *(uint64_t *)(0x101dbe730 + 0x130) = (0x4c0b970f & ~ 0x2d90ad66) | (0x2d90ad66 & ~ 0x4c0b970f) ^ 0x6da3e805;  /* 0x100dcc730 */
    *(uint64_t *)(0x101dbe730 + 0x134) = 0xfe53516f;  /* 0x100dcc744 */
    *(uint64_t *)(0x101dbe730 + 0x138) = (0xe3d86827 | ~ 0xf1243543) & 0xfd27b7db;  /* 0x100dcc768 */
    *(uint64_t *)(0x101dbe730 + 0x13c) = 0x1f682198;  /* 0x100dcc77c */
    *(uint64_t *)(0x101dbe730 + 0x140) = 0x5125dad3;  /* 0x100dcc790 */
    *(uint64_t *)(0x101dbe730 + 0x144) = 0xa34e59d0;  /* 0x100dcc7a4 */
    *(uint64_t *)(0x101dbe730 + 0x148) = 0xb01eaa24;  /* 0x100dcc7b8 */
    *(uint64_t *)(0x101dbe730 + 0x14c) = (0xc7e0eae3 & ~ 0x8595c3c4) | (0x8595c3c4 & ~ 0xc7e0eae3);  /* 0x100dcc7d4 */
    *(uint64_t *)(0x101dbe730 + 0x150) = 0x96bf4dcc;  /* 0x100dcc7e8 */
    *(uint64_t *)(0x101dbe730 + 0x154) = 0x64d4cecf;  /* 0x100dcc7fc */
    *(uint64_t *)(0x101dbe730 + 0x158) = 0x77843d3b;  /* 0x100dcc810 */
    *(uint64_t *)(0x101dbe730 + 0x15c) = 0x85efbe38;  /* 0x100dcc824 */
    *(uint64_t *)(0x101dbe730 + 0x160) = 0xdbfc821c;  /* 0x100dcc838 */
    *(uint64_t *)(0x101dbe730 + 0x164) = 0x9668ca20 | (0x9f7acb30 & ~ 0xb6edca2f);  /* 0x100dcc85c */
    *(uint64_t *)(0x101dbe730 + 0x168) = (0xe2231cf7 & ~ 0xd8e4ee1c) | (0xd8e4ee1c & ~ 0xe2231cf7);  /* 0x100dcc878 */
    *(uint64_t *)(0x101dbe730 + 0x16c) = 0xc8ac71e8;  /* 0x100dcc88c */
    *(uint64_t *)(0x101dbe730 + 0x170) = 0x7ce7350f;  /* 0x100dcc8a8 */
    *(uint64_t *)(0x101dbe730 + 0x174) = 0xefbfb64e;  /* 0x100dcc8c4 */
    *(uint64_t *)(0x101dbe730 + 0x178) = 0xfd5d65f4;  /* 0x100dcc8d8 */
    *(uint64_t *)(0x101dbe730 + 0x17c) = 0xf36e6f7;  /* 0x100dcc8ec */
    *(uint64_t *)(0x101dbe730 + 0x180) = 0x61c69362;  /* 0x100dcc900 */
    *(uint64_t *)(0x101dbe730 + 0x184) = 0x93ad1061;  /* 0x100dcc914 */
    *(uint64_t *)(0x101dbe730 + 0x188) = 0x80fde395;  /* 0x100dcc928 */
    *(uint64_t *)(0x101dbe730 + 0x18c) = 0x72966096;  /* 0x100dcc93c */
    *(uint64_t *)(0x101dbe730 + 0x190) = 0xa65c047d;  /* 0x100dcc950 */
    *(uint64_t *)(0x101dbe730 + 0x194) = (0x6786bc8f & ~ 0xe4074f80) | (0xe4074f80 & ~ 0x6786bc8f) ^ 0xd7b67471;  /* 0x100dcc978 */
    *(uint64_t *)(0x101dbe730 + 0x198) = (0x2d072132 | ~ 0x6a6055b8) & 0x6f6775ba;  /* 0x100dcc998 */
    *(uint64_t *)(0x101dbe730 + 0x19c) = 0xff3ef7d9;  /* 0x100dcc9b4 */
    *(uint64_t *)(0x101dbe730 + 0x1a0) = 0xfb9febbd;  /* 0x100dcc9d0 */
    *(uint64_t *)(0x101dbe730 + 0x1a4) = (0x912875bb & ~ 0x885c3d15) | ~ (0x912875bb | ~ 0x885c3d15);  /* 0x100dcc9f4 */
    *(uint64_t *)(0x101dbe730 + 0x1a8) = (0x7a738df6 | ~ 0x705736ac) & 0x7a77bffe;  /* 0x100dcca14 */
    *(uint64_t *)(0x101dbe730 + 0x1ac) = 0xf84f3859;  /* 0x100dcca28 */
    *(uint64_t *)(0x101dbe730 + 0x1b0) = 0xacdd5fb2;  /* 0x100dcca44 */
    *(uint64_t *)(0x101dbe730 + 0x1b4) = 0xdeeedfb1;  /* 0x100dcca58 */
    *(uint64_t *)(0x101dbe730 + 0x1b8) = (0xff101502 & ~ 0x95bea534) | (0x95bea534 & ~ 0xff101502) ^ 0xa7109c73;  /* 0x100dcca80 */
    *(uint64_t *)(0x101dbe730 + 0x1bc) = 0x3fd5af46;  /* 0x100dcca94 */
    *(uint64_t *)(0x101dbe730 + 0x1c0) = 0x7198540d;  /* 0x100dccaa8 */
    *(uint64_t *)(0x101dbe730 + 0x1c4) = 0x83f3d70e;  /* 0x100dccabc */
    *(uint64_t *)(0x101dbe730 + 0x1c8) = 0x211c9b01 | (0xb11d9ffb & ~ 0x21bebb01);  /* 0x100dccae0 */
    *(uint64_t *)(0x101dbe730 + 0x1cc) = 0x62c8a7f9;  /* 0x100dccaf4 */
    *(uint64_t *)(0x101dbe730 + 0x1d0) = (0x4c0ca779 | ~ 0xfa0e646b) & 0xfe0ee77b;  /* 0x100dccb14 */
    *(uint64_t *)(0x101dbe730 + 0x1d4) = 0xddfbd199;  /* 0x100dccb30 */
    *(uint64_t *)(0x101dbe730 + 0x1d8) = 0x5739b3e5;  /* 0x100dccb44 */
    *(uint64_t *)(0x101dbe730 + 0x1dc) = (0xd23f1cea & ~ 0x98b01c4) | (0x98b01c4 & ~ 0xd23f1cea) ^ 0x7ee62dc8;  /* 0x100dccb6c */
    *(uint64_t *)(0x101dbe730 + 0x1e0) = (0xb478d8d8 & ~ 0x4f39d41a) | ~ (0xb478d8d8 | ~ 0x4f39d41a);  /* 0x100dccb90 */
    *(uint64_t *)(0x101dbe730 + 0x1e4) = 0xf2a9fcb;  /* 0x100dccbac */
    *(uint64_t *)(0x101dbe730 + 0x1e8) = (0x2e7e8424 & ~ 0x6cc639b1) | (0x6cc639b1 & ~ 0x2e7e8424) ^ 0x58c2c1a0;  /* 0x100dccbd4 */
    *(uint64_t *)(0x101dbe730 + 0x1ec) = 0xe811ff36;  /* 0x100dccbe8 */
    *(uint64_t *)(0x101dbe730 + 0x1f0) = (0xacbf8032 & ~ 0xe36990db) | (0xe36990db & ~ 0xacbf8032) ^ 0x730d8b34;  /* 0x100dccc10 */
    *(uint64_t *)(0x101dbe730 + 0x1f4) = (0xe5d0fffc & ~ 0xdcdeccd2) | (0xdcdeccd2 & ~ 0xe5d0fffc) ^ 0xf7be2bf0;  /* 0x100dccc38 */
    *(uint64_t *)(0x101dbe730 + 0x1f8) = 0xdde0eb2a;  /* 0x100dccc4c */
    *(uint64_t *)(0x101dbe730 + 0x1fc) = 0xbfff6ef9;  /* 0x100dccc68 */
    *(uint64_t *)(0x101dbe730 + 0x200) = (0xff5c4208 & ~ 0x154bf72b) | (0x154bf72b & ~ 0xff5c4208) ^ 0x68e18e5b;  /* 0x100dccc90 */
    *(uint64_t *)(0x101dbe730 + 0x204) = 0x709db87b;  /* 0x100dccca4 */
    *(uint64_t *)(0x101dbe730 + 0x208) = 0x67fd6b9f;  /* 0x100dcccc0 */
    *(uint64_t *)(0x101dbe730 + 0x20c) = 0x91a6c88c;  /* 0x100dcccd4 */
    *(uint64_t *)(0x101dbe730 + 0x210) = 0x456cac67;  /* 0x100dccce8 */
    *(uint64_t *)(0x101dbe730 + 0x214) = (0x3bf97df8 & ~ 0x1fa28243) | (0x1fa28243 & ~ 0x3bf97df8) ^ 0x935cd0df;  /* 0x100dccd10 */
    *(uint64_t *)(0x101dbe730 + 0x218) = 0xa457dc90;  /* 0x100dccd24 */
    *(uint64_t *)(0x101dbe730 + 0x21c) = 0x5e7f5f93;  /* 0x100dccd40 */
    *(uint64_t *)(0x101dbe730 + 0x220) = 0x82f63b7;  /* 0x100dccd54 */
    *(uint64_t *)(0x101dbe730 + 0x224) = 0xfa44e0b4;  /* 0x100dccd68 */
    *(uint64_t *)(0x101dbe730 + 0x228) = 0xe95c9342;  /* 0x100dccd84 */
    *(uint64_t *)(0x101dbe730 + 0x22c) = 0x1b7f9043;  /* 0x100dccd98 */
    *(uint64_t *)(0x101dbe730 + 0x230) = (0x1ab7f5ed & ~ 0xd5020145) | (0xd5020145 & ~ 0x1ab7f5ed);  /* 0x100dccdb4 */
    *(uint64_t *)(0x101dbe730 + 0x234) = 0xc446421 | ~ (0x8e446421 | ~ 0xb39a138a);  /* 0x100dccdd8 */
    *(uint64_t *)(0x101dbe730 + 0x238) = (0x411190e8 & ~ 0xd23949e0) | (0xd23949e0 & ~ 0x411190e8) ^ 0xbda65d57;  /* 0x100dcce00 */
    *(uint64_t *)(0x101dbe730 + 0x23c) = (0xa004ea2f | ~ 0x7ce1ed73) & (0x7ce1ed73 | ~ 0xa004ea2f);  /* 0x100dcce20 */
    *(uint64_t *)(0x101dbe730 + 0x240) = (0xa89e1d58 & ~ 0x3a36e14f) | (0x3a36e14f & ~ 0xa89e1d58);  /* 0x100dcce3c */
    *(uint64_t *)(0x101dbe730 + 0x244) = 0x60c37f14;  /* 0x100dcce50 */
    *(uint64_t *)(0x101dbe730 + 0x248) = 0x73938ce0;  /* 0x100dcce64 */
    *(uint64_t *)(0x101dbe730 + 0x24c) = 0x81f80fe3;  /* 0x100dcce78 */
    *(uint64_t *)(0x101dbe730 + 0x250) = 0x55326b08;  /* 0x100dcce8c */
    *(uint64_t *)(0x101dbe730 + 0x254) = 0x8613d0 | (0x2097dbd0 & ~ 0x87ce33db);  /* 0x100dcceb0 */
    *(uint64_t *)(0x101dbe730 + 0x258) = (0xe4d6aeb0 & ~ 0x50dfb54f) | (0x50dfb54f & ~ 0xe4d6aeb0);  /* 0x100dccecc */
    *(uint64_t *)(0x101dbe730 + 0x25c) = (0xb7d8adbb | ~ 0xe45cab8) & 0x4e67dafc;  /* 0x100dccef0 */
    *(uint64_t *)(0x101dbe730 + 0x260) = (0xd8fc5181 & ~ 0xc08df559) | (0xc08df559 & ~ 0xd8fc5181);  /* 0x100dccf0c */
    *(uint64_t *)(0x101dbe730 + 0x264) = 0xea1a27db;  /* 0x100dccf20 */
    *(uint64_t *)(0x101dbe730 + 0x268) = 0xf94ad42f;  /* 0x100dccf34 */
    *(uint64_t *)(0x101dbe730 + 0x26c) = 0xb21572c;  /* 0x100dccf48 */
    *(uint64_t *)(0x101dbe730 + 0x270) = (0xfc101830 & ~ 0x23fb2bf7) | (0x23fb2bf7 & ~ 0xfc101830);  /* 0x100dccf64 */
    *(uint64_t *)(0x101dbe730 + 0x274) = 0x1003004 | ~ (0x3473c27 | ~ 0x2ec78ce3);  /* 0x100dccf88 */
    *(uint64_t *)(0x101dbe730 + 0x278) = 0x3ed04330;  /* 0x100dccf9c */
    *(uint64_t *)(0x101dbe730 + 0x27c) = 0x21002c44 | (0x61912c65 & ~ 0xad2aec56);  /* 0x100dccfc0 */
    *(uint64_t *)(0x101dbe730 + 0x280) = 0xa24bb5a6;  /* 0x100dccfd4 */
    *(uint64_t *)(0x101dbe730 + 0x284) = 0x502036a5;  /* 0x100dccfe8 */
    *(uint64_t *)(0x101dbe730 + 0x288) = 0x4370c551;  /* 0x100dccffc */
    *(uint64_t *)(0x101dbe730 + 0x28c) = 0xb33f66d6;  /* 0x100dcd018 */
    *(uint64_t *)(0x101dbe730 + 0x290) = (0x1a5dbf34 & ~ 0xacd95cc7) | (0xacd95cc7 & ~ 0x1a5dbf34) ^ 0xd355c14a;  /* 0x100dcd040 */
    *(uint64_t *)(0x101dbe730 + 0x294) = (0xb9eac8e0 & ~ 0x2e50695a) | (0x2e50695a & ~ 0xb9eac8e0);  /* 0x100dcd05c */
    *(uint64_t *)(0x101dbe730 + 0x298) = 0x84ea524e;  /* 0x100dcd070 */
    *(uint64_t *)(0x101dbe730 + 0x29c) = (0x8e58049d | ~ 0xf8d9d5d0) & ~ (0x8e58049d & ~ 0xf8d9d5d0);  /* 0x100dcd090 */
    *(uint64_t *)(0x101dbe730 + 0x2a0) = 0x2892ed69;  /* 0x100dcd0a4 */
    *(uint64_t *)(0x101dbe730 + 0x2a4) = 0xdff96ffa;  /* 0x100dcd0c0 */
    *(uint64_t *)(0x101dbe730 + 0x2a8) = 0xc9a99d9e;  /* 0x100dcd0d4 */
    *(uint64_t *)(0x101dbe730 + 0x2ac) = 0x3bc21e9d;  /* 0x100dcd0e8 */
    *(uint64_t *)(0x101dbe730 + 0x2b0) = 0xef7a7bff;  /* 0x100dcd104 */
    *(uint64_t *)(0x101dbe730 + 0x2b4) = 0x1d63f975;  /* 0x100dcd118 */
    *(uint64_t *)(0x101dbe730 + 0x2b8) = 0xe330a81;  /* 0x100dcd12c */
    *(uint64_t *)(0x101dbe730 + 0x2bc) = 0xfedbbf8b;  /* 0x100dcd148 */
    *(uint64_t *)(0x101dbe730 + 0x2c0) = (0x24658390 & ~ 0x5a4bf0c6) | (0x5a4bf0c6 & ~ 0x24658390) ^ 0xcc3b019f;  /* 0x100dcd170 */
    *(uint64_t *)(0x101dbe730 + 0x2c4) = 0x407ef1ca;  /* 0x100dcd184 */
    *(uint64_t *)(0x101dbe730 + 0x2c8) = 0x532e023e;  /* 0x100dcd198 */
    *(uint64_t *)(0x101dbe730 + 0x2cc) = 0xa145813d;  /* 0x100dcd1ac */
    *(uint64_t *)(0x101dbe730 + 0x2d0) = (0x5ab12ac3 & ~ 0x2f3ecf15) | (0x2f3ecf15 & ~ 0x5ab12ac3);  /* 0x100dcd1c8 */
    *(uint64_t *)(0x101dbe730 + 0x2d4) = 0x87e466d5;  /* 0x100dcd1dc */
    *(uint64_t *)(0x101dbe730 + 0x2d8) = 0x94b49521;  /* 0x100dcd1f0 */
    *(uint64_t *)(0x101dbe730 + 0x2dc) = 0x66df1622;  /* 0x100dcd204 */
    *(uint64_t *)(0x101dbe730 + 0x2e0) = 0x38cc2a06;  /* 0x100dcd218 */
    *(uint64_t *)(0x101dbe730 + 0x2e4) = 0xcaa7a905;  /* 0x100dcd22c */
    *(uint64_t *)(0x101dbe730 + 0x2e8) = 0xd9f75af1;  /* 0x100dcd240 */
    *(uint64_t *)(0x101dbe730 + 0x2ec) = (0x10d30434 & ~ 0xda0636f5) | (0xda0636f5 & ~ 0x10d30434) ^ 0xe149eb33;  /* 0x100dcd268 */
    *(uint64_t *)(0x101dbe730 + 0x2f0) = (0xaecf2c54 & ~ 0x5199914d) | (0x5199914d & ~ 0xaecf2c54);  /* 0x100dcd284 */
    *(uint64_t *)(0x101dbe730 + 0x2f4) = 0xd3d3e1a;  /* 0x100dcd298 */
    *(uint64_t *)(0x101dbe730 + 0x2f8) = (0xeb6038a4 & ~ 0xf50df54a) | (0xf50df54a & ~ 0xeb6038a4);  /* 0x100dcd2b4 */
    *(uint64_t *)(0x101dbe730 + 0x2fc) = 0xfdb77eed;  /* 0x100dcd2d0 */
    *(uint64_t *)(0x101dbe730 + 0x300) = (0xccda80a & ~ 0xcf408ece) | (0xcf408ece & ~ 0xccda80a);  /* 0x100dcd2ec */
    *(uint64_t *)(0x101dbe730 + 0x304) = 0x31e6a5c7;  /* 0x100dcd300 */
    *(uint64_t *)(0x101dbe730 + 0x308) = 0x22b65633;  /* 0x100dcd314 */
    *(uint64_t *)(0x101dbe730 + 0x30c) = 0xd0ddd530;  /* 0x100dcd328 */
    *(uint64_t *)(0x101dbe730 + 0x310) = (0x1d9e8b43 & ~ 0x19893a98) | ~ (0x1d9e8b43 | ~ 0x19893a98);  /* 0x100dcd344 */
    *(uint64_t *)(0x101dbe730 + 0x314) = 0xf67c32d8;  /* 0x100dcd358 */
    *(uint64_t *)(0x101dbe730 + 0x318) = 0xff7dc72c;  /* 0x100dcd374 */
    *(uint64_t *)(0x101dbe730 + 0x31c) = 0x1747422f;  /* 0x100dcd388 */
    *(uint64_t *)(0x101dbe730 + 0x320) = (0x6ac99c62 | ~ 0x239de269) & (0x239de269 | ~ 0x6ac99c62);  /* 0x100dcd3a8 */
    *(uint64_t *)(0x101dbe730 + 0x324) = (0x28c1fb54 & ~ 0x93fe065c) | (0x93fe065c & ~ 0x28c1fb54);  /* 0x100dcd3c4 */
    *(uint64_t *)(0x101dbe730 + 0x328) = (0x1d2ac127 & ~ 0xb545cfdb) | 0xa0450ed8;  /* 0x100dcd3e8 */
    *(uint64_t *)(0x101dbe730 + 0x32c) = 0x5a048dff;  /* 0x100dcd3fc */
    *(uint64_t *)(0x101dbe730 + 0x330) = 0x8ecee914;  /* 0x100dcd410 */
    *(uint64_t *)(0x101dbe730 + 0x334) = 0x7ca56a17;  /* 0x100dcd424 */
    *(uint64_t *)(0x101dbe730 + 0x338) = 0xeffdbbff;  /* 0x100dcd440 */
    *(uint64_t *)(0x101dbe730 + 0x33c) = 0x9d9e1ae0;  /* 0x100dcd454 */
    *(uint64_t *)(0x101dbe730 + 0x340) = (0x40263f7b & ~ 0x723d1b27) | (0x723d1b27 & ~ 0x40263f7b) ^ 0xe1c8c5f7;  /* 0x100dcd47c */
    *(uint64_t *)(0x101dbe730 + 0x344) = (0xb004b016 | ~ 0x6e432d41) & ~ (0x6e432d41 & ~ 0x4ffb4fe9);  /* 0x100dcd4a4 */
    *(uint64_t *)(0x101dbe730 + 0x348) = 0x32e8915c;  /* 0x100dcd4b8 */
    *(uint64_t *)(0x101dbe730 + 0x34c) = 0xc083125f;  /* 0x100dcd4cc */
    *(uint64_t *)(0x101dbe730 + 0x350) = 0x144976b4;  /* 0x100dcd4e0 */
    *(uint64_t *)(0x101dbe730 + 0x354) = 0xe622f5b7;  /* 0x100dcd4f4 */
    *(uint64_t *)(0x101dbe730 + 0x358) = 0xf5720643;  /* 0x100dcd508 */
    *(uint64_t *)(0x101dbe730 + 0x35c) = 0x7198540;  /* 0x100dcd51c */
    *(uint64_t *)(0x101dbe730 + 0x360) = 0x5ffbfbfc;  /* 0x100dcd538 */
    *(uint64_t *)(0x101dbe730 + 0x364) = 0xab613a67;  /* 0x100dcd54c */
    *(uint64_t *)(0x101dbe730 + 0x368) = 0xb831c993;  /* 0x100dcd560 */
    *(uint64_t *)(0x101dbe730 + 0x36c) = (0x38bc5981 | ~ 0x8d19ecee) & ~ (0x8d19ecee & ~ 0xc743a67e);  /* 0x100dcd588 */
    *(uint64_t *)(0x101dbe730 + 0x370) = 0x9e902e7b;  /* 0x100dcd59c */
    *(uint64_t *)(0x101dbe730 + 0x374) = 0xfdfbfd7d;  /* 0x100dcd5b8 */
    *(uint64_t *)(0x101dbe730 + 0x378) = 0x7fab5e8c;  /* 0x100dcd5cc */
    *(uint64_t *)(0x101dbe730 + 0x37c) = 0x32220020 | (0xb2a25822 & ~ 0x3f6285ad);  /* 0x100dcd5f0 */
    *(uint64_t *)(0x101dbe730 + 0x380) = (0xf9f89a1f & ~ 0x3a0b09e4) | (0x3a0b09e4 & ~ 0xf9f89a1f) ^ 0x20c33be1;  /* 0x100dcd618 */
    *(uint64_t *)(0x101dbe730 + 0x384) = (0xae844713 & ~ 0xdf5e5029) | (0xdf5e5029 & ~ 0xae844713) ^ 0x60813c23;  /* 0x100dcd640 */
    *(uint64_t *)(0x101dbe730 + 0x388) = 0x20bd8ed;  /* 0x100dcd654 */
    *(uint64_t *)(0x101dbe730 + 0x38c) = 0xf0605bee;  /* 0x100dcd668 */
    *(uint64_t *)(0x101dbe730 + 0x390) = 0xbdee3fad;  /* 0x100dcd684 */
    *(uint64_t *)(0x101dbe730 + 0x394) = 0xd6c1bc06;  /* 0x100dcd698 */
    *(uint64_t *)(0x101dbe730 + 0x398) = (0x893328ad & ~ 0x4ca2675f) | (0x4ca2675f & ~ 0x893328ad);  /* 0x100dcd6b4 */
    *(uint64_t *)(0x101dbe730 + 0x39c) = 0x37faccf1;  /* 0x100dcd6c8 */
    *(uint64_t *)(0x101dbe730 + 0x3a0) = 0x69e9f0d5;  /* 0x100dcd6dc */
    *(uint64_t *)(0x101dbe730 + 0x3a4) = 0x9b8273d6;  /* 0x100dcd6f0 */
    *(uint64_t *)(0x101dbe730 + 0x3a8) = 0x88d28022;  /* 0x100dcd704 */
    *(uint64_t *)(0x101dbe730 + 0x3ac) = (0x3c0d4d84 & ~ 0x46b44ea5) | (0x46b44ea5 & ~ 0x3c0d4d84);  /* 0x100dcd720 */
    *(uint64_t *)(0x101dbe730 + 0x3b0) = 0xff7ffffe;  /* 0x100dcd73c */
    *(uint64_t *)(0x101dbe730 + 0x3b4) = 0xdc99effd;  /* 0x100dcd758 */
    *(uint64_t *)(0x101dbe730 + 0x3b8) = (0x1907ac83 & ~ 0x564fbbbe) | (0x564fbbbe & ~ 0x1907ac83);  /* 0x100dcd774 */
    *(uint64_t *)(0x101dbe730 + 0x3bc) = (0xa66517b2 & ~ 0xbfbe49b5) | (0xbfbe49b5 & ~ 0xa66517b2) ^ 0xa4f8ca39;  /* 0x100dcd79c */
    *(uint64_t *)(0x101dbe730 + 0x3c0) = (0xace3a2c4 & ~ 0x5f8dcdb1) | (0x5f8dcdb1 & ~ 0xace3a2c4);  /* 0x100dcd7b8 */
    *(uint64_t *)(0x101dbe730 + 0x3c4) = (0x5067c370 & ~ 0x98a24ab6) | (0x98a24ab6 & ~ 0x5067c370) ^ 0xc9c065b0;  /* 0x100dcd7e0 */
    *(uint64_t *)(0x101dbe730 + 0x3c8) = (0x83d4e641 & ~ 0x9181f9c3) | (0x9181f9c3 & ~ 0x83d4e641);  /* 0x100dcd7fc */
    *(uint64_t *)(0x101dbe730 + 0x3cc) = 0xe03e9c81;  /* 0x100dcd810 */
    *(uint64_t *)(0x101dbe730 + 0x3d0) = 0x7df6ff6f;  /* 0x100dcd82c */
    *(uint64_t *)(0x101dbe730 + 0x3d4) = (0x8c02d6c5 & ~ 0x4a9dadac) | (0x4a9dadac & ~ 0x8c02d6c5);  /* 0x100dcd848 */
    *(uint64_t *)(0x101dbe730 + 0x3d8) = 0xd5cf889d;  /* 0x100dcd85c */
    *(uint64_t *)(0x101dbe730 + 0x3dc) = (0xb3245005 | ~ 0x94805b9b) & (0x94805b9b | ~ 0xb3245005);  /* 0x100dcd87c */
    *(uint64_t *)(0x101dbe730 + 0x3e0) = 0x79b737ba;  /* 0x100dcd898 */
    *(uint64_t *)(0x101dbe730 + 0x3e4) = 0x8bdcb4b9;  /* 0x100dcd8a4 */
    *(uint64_t *)(0x101dbe730 + 0x3e8) = (0x377aae6d | ~ 0x500916df) & 0xd88d57df;  /* 0x100dcd8c8 */
    *(uint64_t *)(0x101dbe730 + 0x3ec) = 0x140812b1 | (0x560d92bd & ~ 0x3cea56f3);  /* 0x100dcd8ec */
    *(uint64_t *)(0x101dbe730 + 0x3f0) = 0xfe6de6bf;  /* 0x100dcd910 */
    *(uint64_t *)(0x101dbe730 + 0x3f4) = 0x4c4623a6;  /* 0x100dcd924 */
    *(uint64_t *)(0x101dbe730 + 0x3f8) = 0x5f16d052;  /* 0x100dcd930 */
    *(uint64_t *)(0x101dbe730 + 0x3fc) = 0xad7d5351;  /* 0x100dcd944 */
    *(uint64_t *)(v8_bf1c) = 0x1;  /* 0x100dcd94c */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x100dcd95c */
    *(uint64_t *)(frame + 0x34) = 0x0;  /* 0x100dcd968 */
    goto L_100dcbe94;  /* dispatch[0] */  /* 0x100dcd978 */
    uint64_t t_d97c = sub_10187c2fc(v8_bf1c, 0x0, *(uint32_t *)(a0 + 0x10), a3, a4, a5);  /* 0x100dcd97c */
}

// ---- 0x100dcd980..0x100dcf4d4 (1749 insns) ----
uint64_t sub_100dcd980(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_f440;
    uint64_t t_f4d0;
    uint64_t v11_dedc;
    uint64_t v8_f464;
L_100dcd980:;
    *(uint64_t *)(frame + 0x58) = 0x101df5998;  /* 0x100dcd9a8 */
    *(uint64_t *)(frame + 0x54) = ((*(uint32_t *)(0x10208192c)) == 0x0 ? 1 : 0);  /* 0x100dcd9b8 */
    *(uint64_t *)(frame + 0x48) = 0x101dd9c30;  /* 0x100dcd9cc */
    *(uint64_t *)(frame + 0x44) = 0x1103;  /* 0x100dcd9d4 */
    *(uint64_t *)(frame + 0x38) = 0x101df59a8;  /* 0x100dcd9e0 */
    *(uint64_t *)(frame + 0x28) = 0x101dd9c30;  /* 0x100dcd9e4 */
    *(uint64_t *)(frame + 0x24) = 0x1106;  /* 0x100dcd9ec */
    *(uint64_t *)(frame + 0x18) = 0x101df59b8;  /* 0x100dcd9f8 */
    if (((*(uint32_t *)(0x10208192c)) == 0x0 ) goto L_100dcda0c;  /* 0x100dcda08 */
    goto L_100dcf3d4;  /* 0x100dcda08 */
    *(uint8_t *)(0x101dbf348) = 0x23;  /* 0x100dcda28 */
    *(uint8_t *)(0x101dbf348 + 0x1) = 0x52;  /* 0x100dcda34 */
    *(uint8_t *)(0x101dbf348 + 0x2) = 0x45;  /* 0x100dcda44 */
    *(uint8_t *)(0x101dbf348 + 0x3) = 0x73;  /* 0x100dcda5c */
    *(uint8_t *)(0x101dbf348 + 0x4) = 0x49;  /* 0x100dcda6c */
    *(uint8_t *)(0x101dbf348 + 0x5) = 0xaf & (0x51 | ~ 0xb);  /* 0x100dcda8c */
    *(uint8_t *)(0x101dbf348 + 0x6) = 0x45;  /* 0x100dcda98 */
    *(uint8_t *)(0x101dbf348 + 0x7) = 0x66;  /* 0x100dcdaac */
    *(uint64_t *)(0x101dbef40) = 0x0;  /* 0x100dcdad4 */
    *(uint64_t *)(0x101dbef40 + 0x8) = 0xe8c5a44f;  /* 0x100dcdad4 */
    *(uint64_t *)(0x101dbef40 + 0x8) = (0x45bf8b5d | ~ 0x5b7b0455) & ~ (0x5b7b0455 & ~ 0xba4074a2);  /* 0x100dcdb08 */
    *(uint64_t *)(0x101dbef40 + 0x10) = 0xa40ccc1e;  /* 0x100dcdb08 */
    *(uint64_t *)(0x101dbef40 + 0x10) = 0xd7df979f;  /* 0x100dcdb44 */
    *(uint64_t *)(0x101dbef40 + 0x18) = (0x8153ef03 & ~ 0x4cc96851) | (0x4cc96851 & ~ 0x8153ef03) ^ 0xfaa98f99;  /* 0x100dcdb44 */
    *(uint64_t *)(0x101dbef40 + 0x18) = 0x26a1e7e8;  /* 0x100dcdb64 */
    *(uint64_t *)(0x101dbef40 + 0x20) = 0x1b3e3ed8;  /* 0x100dcdb64 */
    *(uint64_t *)(0x101dbef40 + 0x20) = (0xcfe9a3f8 & ~ 0x4530fb37) | (0x4530fb37 & ~ 0xcfe9a3f8);  /* 0x100dcdb9c */
    *(uint64_t *)(0x101dbef40 + 0x28) = (0xd4f8bfd9 | ~ 0xfaa98f99) & 0xfbafcfbf;  /* 0x100dcdb9c */
    *(uint64_t *)(0x101dbef40 + 0x28) = 0x6be22838;  /* 0x100dcdbbc */
    *(uint64_t *)(0x101dbef40 + 0x30) = (0xd4f8bfd9 | ~ 0xfaa98f99) ^ 0x49a4b9f1;  /* 0x100dcdbbc */
    *(uint64_t *)(0x101dbef40 + 0x30) = 0x4d43cfd0;  /* 0x100dcdbdc */
    *(uint64_t *)(0x101dbef40 + 0x38) = (0xd4f8bfd9 | ~ 0xfaa98f99) ^ 0x656ffec0;  /* 0x100dcdbdc */
    *(uint64_t *)(0x101dbef40 + 0x38) = (0x7cf204cd | ~ 0xd08abbea) & 0xfcfabfef;  /* 0x100dcdc08 */
    *(uint64_t *)(0x101dbef40 + 0x40) = (0xd4f8bfd9 | ~ 0xfaa98f99) ^ 0x656ffec0 ^ 0xb0dcfdd1;  /* 0x100dcdc08 */
    *(uint64_t *)(0x101dbef40 + 0x40) = 0x105ec76f;  /* 0x100dcdc38 */
    *(uint64_t *)(0x101dbef40 + 0x48) = (0xb0dcfdd1 & ~ 0xc651ed7d) | ~ (0xb0dcfdd1 | ~ 0xc651ed7d);  /* 0x100dcdc38 */
    *(uint64_t *)(0x101dbef40 + 0x48) = 0xf165b798;  /* 0x100dcdc58 */
    *(uint64_t *)(0x101dbef40 + 0x50) = 0xbcb71a22;  /* 0x100dcdc58 */
    *(uint64_t *)(0x101dbef40 + 0x50) = 0xdff459ff;  /* 0x100dcdc88 */
    *(uint64_t *)(0x101dbef40 + 0x58) = 0xd6d7fd7d;  /* 0x100dcdc88 */
    *(uint64_t *)(0x101dbef40 + 0x58) = 0xbfff2f87;  /* 0x100dcdcb8 */
    *(uint64_t *)(0x101dbef40 + 0x60) = 0xfef1effd;  /* 0x100dcdcb8 */
    *(uint64_t *)(0x101dbef40 + 0x60) = (0xf1c45335 & ~ 0x6b43cc95) | 0xa038c80;  /* 0x100dcdcf0 */
    *(uint64_t *)(0x101dbef40 + 0x68) = 0xeed9ed7d;  /* 0x100dcdcf0 */
    *(uint64_t *)(0x101dbef40 + 0x68) = (0xd55b39d0 & ~ 0xaee7d687) | (0xaee7d687 & ~ 0xd55b39d0);  /* 0x100dcdd20 */
    *(uint64_t *)(0x101dbef40 + 0x70) = (0xb9ff6673 & ~ 0xc651ed7d) | (0xc651ed7d & ~ 0xb9ff6673);  /* 0x100dcdd20 */
    *(uint64_t *)(0x101dbef40 + 0x70) = 0x5d1d08bf;  /* 0x100dcdd40 */
    *(uint64_t *)(0x101dbef40 + 0x78) = 0xaee1f3b2;  /* 0x100dcdd40 */
    *(uint64_t *)(0x101dbef40 + 0x78) = 0xbc267848;  /* 0x100dcdd6c */
    *(uint64_t *)(0x101dbef40 + 0x80) = (0xc651ed7d | ~ 0xc6a4d22a) & ~ (0xc651ed7d & ~ 0xc6a4d22a);  /* 0x100dcdd6c */
    *(uint64_t *)(0x101dbef40 + 0x80) = 0xa5fd9efe;  /* 0x100dcdda8 */
    *(uint64_t *)(0x101dbef40 + 0x88) = (0x27521118 & ~ 0xc651ed7d) | (0xc651ed7d & ~ 0x27521118) ^ 0xcfc8625d;  /* 0x100dcdda8 */
    *(uint64_t *)(0x101dbef40 + 0x88) = 0xfbf6fe3b;  /* 0x100dcddd0 */
    *(uint64_t *)(0x101dbef40 + 0x90) = 0x2123238d;  /* 0x100dcddd0 */
    *(uint64_t *)(0x101dbef40 + 0x90) = (0xecd2a6e & ~ 0xe9ea33af) | (0xe9ea33af & ~ 0xecd2a6e);  /* 0x100dcde0c */
    *(uint64_t *)(0x101dbef40 + 0x98) = (0x6c1d99a4 | ~ 0xcfc8625d) & ~ (0xcfc8625d & ~ 0x93e2665b);  /* 0x100dcde0c */
    *(uint64_t *)(0x101dbef40 + 0x98) = 0x9e9c6d77;  /* 0x100dcde34 */
    *(uint64_t *)(0x101dbef40 + 0xa0) = (0x6c1d99a4 | ~ 0xcfc8625d) ^ 0x63f11410;  /* 0x100dcde34 */
    *(uint64_t *)(0x101dbef40 + 0xa0) = 0xaa64d611;  /* 0x100dcde5c */
    *(uint64_t *)(0x101dbef40 + 0xa8) = (0x6c1d99a4 | ~ 0xcfc8625d) + (0x6c1d99a4 | ~ 0xcfc8625d) & 0x3ae55a63 - 0x3ae55a63;  /* 0x100dcde5c */
    *(uint64_t *)(0x101dbef40 + 0xa8) = (0x3e4cffb4 & ~ 0x75135952) | ~ (0x3e4cffb4 | ~ 0x75135952);  /* 0x100dcde84 */
    *(uint64_t *)(0x101dbef40 + 0xb0) = (0x6c1d99a4 | ~ 0xcfc8625d) ^ 0x4dea367b;  /* 0x100dcde84 */
    *(uint64_t *)(0x101dbef40 + 0xb0) = 0x6dfe410e;  /* 0x100dcdeac */
    *(uint64_t *)(0x101dbef40 + 0xb8) = (0x6c1d99a4 | ~ 0xcfc8625d) + (0x6c1d99a4 | ~ 0xcfc8625d) & 0x4d751f73 - 0x4d751f73;  /* 0x100dcdeac */
    uint64_t v11_dedc = (0xe1f5d0a4 & ~ (0x6c1d99a4 | ~ 0xcfc8625d) + (0x6c1d99a4 | ~ 0xcfc8625d) & 0x4d751f73 - 0x4d751f73) | (0x6c1d99a4 | ~ 0xcfc8625d) + (0x6c1d99a4 | ~ 0xcfc8625d) & 0x4d751f73 - 0x4d751f73 & ~ 0xe1f5d0a4;  /* 0x100dcdedc */
    *(uint64_t *)(0x101dbef40 + 0xb8) = (0xf6082197 | ~ 0x7acd106e) & 0xfecd31ff;  /* 0x100dcdee0 */
    *(uint64_t *)(0x101dbef40 + 0xc0) = v11_dedc;  /* 0x100dcdee0 */
    *(uint64_t *)(0x101dbef40 + 0xc0) = 0xb0e3e9fb;  /* 0x100dcdf14 */
    *(uint64_t *)(0x101dbef40 + 0xc8) = (0xe1f5d0a4 | ~ 0x815ddc6) & 0xe9f5dde6;  /* 0x100dcdf14 */
    *(uint64_t *)(0x101dbef40 + 0xc8) = (0x8ed94cf7 & ~ 0x5f0175b1) | (0x5f0175b1 & ~ 0x8ed94cf7);  /* 0x100dcdf44 */
    *(uint64_t *)(0x101dbef40 + 0xd0) = 0xedfffdff;  /* 0x100dcdf44 */
    *(uint64_t *)(0x101dbef40 + 0xd0) = 0xf779deae;  /* 0x100dcdf6c */
    *(uint64_t *)(0x101dbef40 + 0xd8) = 0xedfdddfe;  /* 0x100dcdf6c */
    *(uint64_t *)(0x101dbef40 + 0xd8) = (0x1821c3b1 & ~ 0x91f7c07f) | (0x91f7c07f & ~ 0x1821c3b1) ^ 0x9f94ad97;  /* 0x100dcdfb0 */
    *(uint64_t *)(0x101dbef40 + 0xe0) = (0xef05daa8 & ~ 0xe9f5dde6) | 0xf00546;  /* 0x100dcdfb0 */
    *(uint64_t *)(0x101dbef40 + 0xe0) = (0xa25fd6ad & ~ 0x1865c7d3) | ~ (0xa25fd6ad | ~ 0x1865c7d3);  /* 0x100dcdfd8 */
    *(uint64_t *)(0x101dbef40 + 0xe8) = 0x12ec7a73;  /* 0x100dcdfd8 */
    *(uint64_t *)(0x101dbef40 + 0xe8) = 0x5b016189;  /* 0x100dce000 */
    *(uint64_t *)(0x101dbef40 + 0xf0) = (0x4b6024ab & ~ 0xf00546) | (0xf00546 & ~ 0x4b6024ab);  /* 0x100dce000 */
    *(uint64_t *)(0x101dbef40 + 0xf0) = (0xa4480d5e | ~ 0xd9e88b3f) & (0xd9e88b3f | ~ 0xa4480d5e);  /* 0x100dce03c */
    *(uint64_t *)(0x101dbef40 + 0xf8) = (0xf00546 & ~ 0x6bd589d0) | ~ (0xf00546 | ~ 0x6bd589d0);  /* 0x100dce03c */
    *(uint64_t *)(0x101dbef40 + 0xf8) = 0xbdfff7b7;  /* 0x100dce064 */
    *(uint64_t *)(0x101dbef40 + 0x100) = 0xf4679304;  /* 0x100dce064 */
    *(uint64_t *)(0x101dbef40 + 0x100) = 0x417b1dbc;  /* 0x100dce078 */
    *(uint64_t *)(0x101dbef40 + 0x104) = 0xb3109ebf;  /* 0x100dce08c */
    *(uint64_t *)(0x101dbef40 + 0x108) = 0xe8c8fdcb;  /* 0x100dce0a8 */
    *(uint64_t *)(0x101dbef40 + 0x10c) = 0x522bee48;  /* 0x100dce0bc */
    *(uint64_t *)(0x101dbef40 + 0x110) = (0x306cdc65 & ~ 0xb68d56c6) | ~ (0x306cdc65 | ~ 0xb68d56c6);  /* 0x100dce0e0 */
    *(uint64_t *)(0x101dbef40 + 0x114) = 0xfeefcdac;  /* 0x100dce0fc */
    *(uint64_t *)(0x101dbef40 + 0x118) = (0xd51e9733 | ~ 0x4d3b9298) & 0x6ffbfadc;  /* 0x100dce120 */
    *(uint64_t *)(0x101dbef40 + 0x11c) = 0x95b17957;  /* 0x100dce134 */
    *(uint64_t *)(0x101dbef40 + 0x120) = (0x51794813 & ~ 0x9adb0d60) | (0x9adb0d60 & ~ 0x51794813);  /* 0x100dce150 */
    *(uint64_t *)(0x101dbef40 + 0x124) = 0x39c9c670;  /* 0x100dce164 */
    *(uint64_t *)(0x101dbef40 + 0x128) = 0x2bbb3ddd;  /* 0x100dce180 */
    *(uint64_t *)(0x101dbef40 + 0x12c) = (0x5cf76175 & ~ 0x8405d7f2) | ~ (0x5cf76175 | ~ 0x8405d7f2);  /* 0x100dce1a4 */
    *(uint64_t *)(0x101dbef40 + 0x130) = 0xc38d26c;  /* 0x100dce1b8 */
    *(uint64_t *)(0x101dbef40 + 0x134) = 0xfe53516f;  /* 0x100dce1cc */
    *(uint64_t *)(0x101dbef40 + 0x138) = 0xed03a29b;  /* 0x100dce1e0 */
    *(uint64_t *)(0x101dbef40 + 0x13c) = 0xdfff29fd;  /* 0x100dce1fc */
    *(uint64_t *)(0x101dbef40 + 0x140) = (0xd9d026e7 & ~ 0x9efe1a5b) | (0x9efe1a5b & ~ 0xd9d026e7) ^ 0x160be66f;  /* 0x100dce224 */
    *(uint64_t *)(0x101dbef40 + 0x144) = 0xef6f7dd3;  /* 0x100dce240 */
    *(uint64_t *)(0x101dbef40 + 0x148) = (0x3df00558 & ~ 0x8deeaf7c) | (0x8deeaf7c & ~ 0x3df00558);  /* 0x100dce25c */
    *(uint64_t *)(0x101dbef40 + 0x14c) = (0xe632b7f1 & ~ 0xa4479ed6) | (0xa4479ed6 & ~ 0xe632b7f1);  /* 0x100dce278 */
    *(uint64_t *)(0x101dbef40 + 0x150) = (0x4726321c | ~ 0xd1997fd0) & 0xd7bf7fdc;  /* 0x100dce298 */
    *(uint64_t *)(0x101dbef40 + 0x154) = 0x64d4cecf;  /* 0x100dce2ac */
    *(uint64_t *)(0x101dbef40 + 0x158) = 0xffdeffbb;  /* 0x100dce2c8 */
    *(uint64_t *)(0x101dbef40 + 0x15c) = 0x85efbe38;  /* 0x100dce2dc */
    *(uint64_t *)(0x101dbef40 + 0x160) = (0x24cf5f70 & ~ 0x480d9344) | (0x480d9344 & ~ 0x24cf5f70) ^ 0xb73e4e28;  /* 0x100dce304 */
    *(uint64_t *)(0x101dbef40 + 0x164) = (0xbacf0808 & ~ 0x93580917) | (0x93580917 & ~ 0xbacf0808);  /* 0x100dce320 */
    *(uint64_t *)(0x101dbef40 + 0x168) = 0x3feff6eb;  /* 0x100dce33c */
    *(uint64_t *)(0x101dbef40 + 0x16c) = (0x34d75d5c | ~ 0xfc7b2cb4) & ~ (0x34d75d5c & ~ 0xfc7b2cb4);  /* 0x100dce35c */
    *(uint64_t *)(0x101dbef40 + 0x170) = (0xe2e092e4 | ~ 0xfe8687e7) & ~ (0xe2e092e4 & ~ 0xfe8687e7);  /* 0x100dce37c */
    *(uint64_t *)(0x101dbef40 + 0x174) = 0x11e06942 | (0xd5e4ff42 & ~ 0x3be96942);  /* 0x100dce3a0 */
    *(uint64_t *)(0x101dbef40 + 0x178) = 0xfd5d65f4;  /* 0x100dce3b4 */
    *(uint64_t *)(0x101dbef40 + 0x17c) = 0xf36e6f7;  /* 0x100dce3c8 */
    *(uint64_t *)(0x101dbef40 + 0x180) = 0x61c69362;  /* 0x100dce3dc */
    *(uint64_t *)(0x101dbef40 + 0x184) = 0xb7ad14ff;  /* 0x100dce3f8 */
    *(uint64_t *)(0x101dbef40 + 0x188) = 0x80fde395;  /* 0x100dce40c */
    *(uint64_t *)(0x101dbef40 + 0x18c) = 0x73f6e3d6;  /* 0x100dce428 */
    *(uint64_t *)(0x101dbef40 + 0x190) = 0xa65c047d;  /* 0x100dce43c */
    *(uint64_t *)(0x101dbef40 + 0x194) = 0xab486081 | (0xff7f67f7 & ~ 0xab48e089);  /* 0x100dce460 */
    *(uint64_t *)(0x101dbef40 + 0x198) = 0x4767748a;  /* 0x100dce474 */
    *(uint64_t *)(0x101dbef40 + 0x19c) = 0xb50cf789;  /* 0x100dce488 */
    *(uint64_t *)(0x101dbef40 + 0x1a0) = (0xa31fb257 & ~ 0x480079fa) | (0x480079fa & ~ 0xa31fb257);  /* 0x100dce4a4 */
    *(uint64_t *)(0x101dbef40 + 0x1a4) = (0xd64f137e & ~ 0xcf3b5bd0) | ~ (0xd64f137e | ~ 0xcf3b5bd0);  /* 0x100dce4c0 */
    *(uint64_t *)(0x101dbef40 + 0x1a8) = (0x702161ac & ~ 0x7a05daf6) | (0x7a05daf6 & ~ 0x702161ac);  /* 0x100dce4dc */
    *(uint64_t *)(0x101dbef40 + 0x1ac) = 0xf84f3859;  /* 0x100dce4f0 */
    *(uint64_t *)(0x101dbef40 + 0x1b0) = 0xd300810d | (0xf3058d9d & ~ 0xdf80d12f);  /* 0x100dce514 */
    *(uint64_t *)(0x101dbef40 + 0x1b4) = 0xdeeedfb1;  /* 0x100dce528 */
    *(uint64_t *)(0x101dbef40 + 0x1b8) = (0x11123a12 & ~ 0x9719337f) | (0x9719337f & ~ 0x11123a12) ^ 0x4bb52528;  /* 0x100dce550 */
    *(uint64_t *)(0x101dbef40 + 0x1bc) = 0x3fd5af46;  /* 0x100dce564 */
    *(uint64_t *)(0x101dbef40 + 0x1c0) = 0x7198540d;  /* 0x100dce578 */
    *(uint64_t *)(0x101dbef40 + 0x1c4) = (0xbe9c1fa4 | ~ 0x3d6fc8aa) & ~ (0xbe9c1fa4 & ~ 0x3d6fc8aa);  /* 0x100dce598 */
    *(uint64_t *)(0x101dbef40 + 0x1c8) = (0x266b3e2b & ~ 0xb6c81ad1) | (0xb6c81ad1 & ~ 0x266b3e2b);  /* 0x100dce5b4 */
    *(uint64_t *)(0x101dbef40 + 0x1cc) = (0xf956f033 | ~ 0x9b9e57ca) & 0xfbdef7fb;  /* 0x100dce5d4 */
    *(uint64_t *)(0x101dbef40 + 0x1d0) = 0xb602c312;  /* 0x100dce5e8 */
    *(uint64_t *)(0x101dbef40 + 0x1d4) = (0x4575311d & ~ 0x11c710c) | 0x84000;  /* 0x100dce60c */
    *(uint64_t *)(0x101dbef40 + 0x1d8) = 0x5739b3e5;  /* 0x100dce620 */
    *(uint64_t *)(0x101dbef40 + 0x1dc) = (0x9db63bc1 | ~ 0x38e40b27) & ~ (0x9db63bc1 & ~ 0x38e40b27);  /* 0x100dce640 */
    *(uint64_t *)(0x101dbef40 + 0x1e0) = 0xfb410cc2;  /* 0x100dce654 */
    *(uint64_t *)(0x101dbef40 + 0x1e4) = 0x92a8fc1;  /* 0x100dce668 */
    *(uint64_t *)(0x101dbef40 + 0x1e8) = 0x1a7a7c35;  /* 0x100dce67c */
    *(uint64_t *)(0x101dbef40 + 0x1ec) = 0xe811ff36;  /* 0x100dce690 */
    *(uint64_t *)(0x101dbef40 + 0x1f0) = 0x3cdb9bdd;  /* 0x100dce6a4 */
    *(uint64_t *)(0x101dbef40 + 0x1f4) = 0xceb018de;  /* 0x100dce6b8 */
    *(uint64_t *)(0x101dbef40 + 0x1f8) = 0xdde0eb2a;  /* 0x100dce6cc */
    *(uint64_t *)(0x101dbef40 + 0x1fc) = 0x2f8b6829;  /* 0x100dce6e0 */
    *(uint64_t *)(0x101dbef40 + 0x200) = 0x82ffbb7d;  /* 0x100dce6fc */
    *(uint64_t *)(0x101dbef40 + 0x204) = (0x87cbdfa & ~ 0x78e10581) | (0x78e10581 & ~ 0x87cbdfa);  /* 0x100dce718 */
    *(uint64_t *)(0x101dbef40 + 0x208) = 0x63cd4b8f;  /* 0x100dce72c */
    *(uint64_t *)(0x101dbef40 + 0x20c) = (0x8434298d | ~ 0xea6d1efe) & ~ (0xea6d1efe & ~ 0x7bcbd672);  /* 0x100dce754 */
    *(uint64_t *)(0x101dbef40 + 0x210) = (0xcff133c6 | ~ 0x7562605e) & 0x756eec7f;  /* 0x100dce778 */
    *(uint64_t *)(0x101dbef40 + 0x214) = (0x5191027a & ~ 0xe6962d1e) | (0xe6962d1e & ~ 0x5191027a);  /* 0x100dce794 */
    *(uint64_t *)(0x101dbef40 + 0x218) = 0xa457dc90;  /* 0x100dce7a8 */
    *(uint64_t *)(0x101dbef40 + 0x21c) = 0x563c5f93;  /* 0x100dce7bc */
    *(uint64_t *)(0x101dbef40 + 0x220) = (0x4e237ee2 & ~ 0x460c1d55) | (0x460c1d55 & ~ 0x4e237ee2);  /* 0x100dce7d8 */
    *(uint64_t *)(0x101dbef40 + 0x224) = 0xfb6fe4f7;  /* 0x100dce7f4 */
    *(uint64_t *)(0x101dbef40 + 0x228) = 0xe9141340;  /* 0x100dce808 */
    *(uint64_t *)(0x101dbef40 + 0x22c) = (0xda8372a4 & ~ 0x1b8019b) | (0x1b8019b & ~ 0xda8372a4) ^ 0xc044e37c;  /* 0x100dce830 */
    *(uint64_t *)(0x101dbef40 + 0x230) = 0xcfb5f4a8;  /* 0x100dce844 */
    *(uint64_t *)(0x101dbef40 + 0x234) = 0x3dde77ab;  /* 0x100dce858 */
    *(uint64_t *)(0x101dbef40 + 0x238) = 0x2e8e845f;  /* 0x100dce86c */
    *(uint64_t *)(0x101dbef40 + 0x23c) = 0xdce5075c;  /* 0x100dce880 */
    *(uint64_t *)(0x101dbef40 + 0x240) = (0xe9b4141a & ~ 0x7b1ce80d) | (0x7b1ce80d & ~ 0xe9b4141a);  /* 0x100dce89c */
    *(uint64_t *)(0x101dbef40 + 0x244) = 0x60c37f14;  /* 0x100dce8b0 */
    *(uint64_t *)(0x101dbef40 + 0x248) = 0x73938ce0;  /* 0x100dce8c4 */
    *(uint64_t *)(0x101dbef40 + 0x24c) = (0xeaee7781 | ~ 0x6b167862) & ~ (0xeaee7781 & ~ 0x6b167862);  /* 0x100dce8e4 */
    *(uint64_t *)(0x101dbef40 + 0x250) = 0x55326b08;  /* 0x100dce8f8 */
    *(uint64_t *)(0x101dbef40 + 0x254) = (0xa5cc2ff5 & ~ 0x295c7fe) | 0x211c00a;  /* 0x100dce91c */
    *(uint64_t *)(0x101dbef40 + 0x258) = 0xf70f1fff;  /* 0x100dce938 */
    *(uint64_t *)(0x101dbef40 + 0x25c) = 0x466298fc;  /* 0x100dce94c */
    *(uint64_t *)(0x101dbef40 + 0x260) = 0x1871a4d8;  /* 0x100dce960 */
    *(uint64_t *)(0x101dbef40 + 0x264) = 0xeffb2fdb;  /* 0x100dce97c */
    *(uint64_t *)(0x101dbef40 + 0x268) = 0xf94ad42f;  /* 0x100dce990 */
    *(uint64_t *)(0x101dbef40 + 0x26c) = (0xd762ab8 | ~ 0x6577d94) & (0x6577d94 | ~ 0xd762ab8);  /* 0x100dce9b0 */
    *(uint64_t *)(0x101dbef40 + 0x270) = (0xc0472234 & ~ 0x1fac11f3) | (0x1fac11f3 & ~ 0xc0472234);  /* 0x100dce9cc */
    *(uint64_t *)(0x101dbef40 + 0x274) = 0x2d80b0c4;  /* 0x100dce9e0 */
    *(uint64_t *)(0x101dbef40 + 0x278) = 0x7fdfcb73;  /* 0x100dce9fc */
    *(uint64_t *)(0x101dbef40 + 0x27c) = 0xccbbc033;  /* 0x100dcea10 */
    *(uint64_t *)(0x101dbef40 + 0x280) = 0xebcff7e7;  /* 0x100dcea2c */
    *(uint64_t *)(0x101dbef40 + 0x284) = (0xfd53a2e8 & ~ 0xac5416c1) | (0xac5416c1 & ~ 0xfd53a2e8) ^ 0x127828c;  /* 0x100dcea54 */
    *(uint64_t *)(0x101dbef40 + 0x288) = 0xdf71cfd9;  /* 0x100dcea70 */
    *(uint64_t *)(0x101dbef40 + 0x28c) = 0x8040881 | (0x39054c93 & ~ 0x881e0ac1);  /* 0x100dcea94 */
    *(uint64_t *)(0x101dbef40 + 0x290) = 0x67f9a2fb;  /* 0x100dceab0 */
    *(uint64_t *)(0x101dbef40 + 0x294) = 0x97baa1ba;  /* 0x100dceac4 */
    *(uint64_t *)(0x101dbef40 + 0x298) = (0xa530b7b9 & ~ 0x21dae5f7) | (0x21dae5f7 & ~ 0xa530b7b9);  /* 0x100dceae0 */
    *(uint64_t *)(0x101dbef40 + 0x29c) = (0xfaaf3667 & ~ 0x8c2ee72a) | (0x8c2ee72a & ~ 0xfaaf3667);  /* 0x100dceafc */
    *(uint64_t *)(0x101dbef40 + 0x2a0) = (0x68a885f3 | ~ 0x403a689a) & 0x68baedfb;  /* 0x100dceb1c */
    *(uint64_t *)(0x101dbef40 + 0x2a4) = 0xfffb6f7f;  /* 0x100dceb38 */
    *(uint64_t *)(0x101dbef40 + 0x2a8) = 0xddebdfff;  /* 0x100dceb54 */
    *(uint64_t *)(0x101dbef40 + 0x2ac) = 0x3bc21e9d;  /* 0x100dceb68 */
    *(uint64_t *)(0x101dbef40 + 0x2b0) = (0xbf686550 & ~ 0xaa054b72) | (0xaa054b72 & ~ 0xbf686550) ^ 0xfa655454;  /* 0x100dceb90 */
    *(uint64_t *)(0x101dbef40 + 0x2b4) = 0x1d63f975;  /* 0x100dceba4 */
    *(uint64_t *)(0x101dbef40 + 0x2b8) = 0xe330a81;  /* 0x100dcebb8 */
    *(uint64_t *)(0x101dbef40 + 0x2bc) = 0xfc588982;  /* 0x100dcebcc */
    *(uint64_t *)(0x101dbef40 + 0x2c0) = (0x7514f93b & ~ 0xc7018bf2) | (0xc7018bf2 & ~ 0x7514f93b);  /* 0x100dcebe8 */
    *(uint64_t *)(0x101dbef40 + 0x2c4) = 0x407ef1ca;  /* 0x100dcebfc */
    *(uint64_t *)(0x101dbef40 + 0x2c8) = 0x532e023e;  /* 0x100dcec10 */
    *(uint64_t *)(0x101dbef40 + 0x2cc) = 0xa145813d;  /* 0x100dcec24 */
    *(uint64_t *)(0x101dbef40 + 0x2d0) = 0x750d80c0 | ~ (0xfd0d90c1 | ~ 0x88827517);  /* 0x100dcec48 */
    *(uint64_t *)(0x101dbef40 + 0x2d4) = (0x162f9fa1 & ~ 0x91cbf974) | (0x91cbf974 & ~ 0x162f9fa1);  /* 0x100dcec64 */
    *(uint64_t *)(0x101dbef40 + 0x2d8) = 0x94b49521;  /* 0x100dcec78 */
    *(uint64_t *)(0x101dbef40 + 0x2dc) = 0x66df1622;  /* 0x100dcec8c */
    *(uint64_t *)(0x101dbef40 + 0x2e0) = 0x38cc2a06;  /* 0x100dceca0 */
    *(uint64_t *)(0x101dbef40 + 0x2e4) = 0xcaa7a905;  /* 0x100dcecb4 */
    *(uint64_t *)(0x101dbef40 + 0x2e8) = 0xf9f7fff1;  /* 0x100dcecd0 */
    *(uint64_t *)(0x101dbef40 + 0x2ec) = 0xfbbdfbfe;  /* 0x100dcecec */
    *(uint64_t *)(0x101dbef40 + 0x2f0) = (0x17b5f185 | ~ 0xe8e34c9c) & (0xe8e34c9c | ~ 0x17b5f185);  /* 0x100dced0c */
    *(uint64_t *)(0x101dbef40 + 0x2f4) = 0xd3d3e1a;  /* 0x100dced20 */
    *(uint64_t *)(0x101dbef40 + 0x2f8) = 0x1e6dcdee;  /* 0x100dced34 */
    *(uint64_t *)(0x101dbef40 + 0x2fc) = 0xec064eed;  /* 0x100dced48 */
    *(uint64_t *)(0x101dbef40 + 0x300) = 0xc38d26c4;  /* 0x100dced5c */
    *(uint64_t *)(0x101dbef40 + 0x304) = (0x5e76f2e7 | ~ 0x6f905720) & ~ (0x5e76f2e7 & ~ 0x6f905720);  /* 0x100dced7c */
    *(uint64_t *)(0x101dbef40 + 0x308) = (0xd0b1b99 & ~ 0x9126e10b) | (0x9126e10b & ~ 0xd0b1b99) ^ 0xbe9baca1;  /* 0x100dceda4 */
    *(uint64_t *)(0x101dbef40 + 0x30c) = 0xd0ddd530;  /* 0x100dcedb8 */
    *(uint64_t *)(0x101dbef40 + 0x310) = (0x4509c67 | ~ 0xffb8d243) & ~ (0xffb8d243 & ~ 0xfbaf6398);  /* 0x100dcede0 */
    *(uint64_t *)(0x101dbef40 + 0x314) = (0xb1fec0f7 & ~ 0x4782f22f) | ~ (0xb1fec0f7 | ~ 0x4782f22f);  /* 0x100dcedfc */
    *(uint64_t *)(0x101dbef40 + 0x318) = 0xe52cc12c;  /* 0x100dcee10 */
    *(uint64_t *)(0x101dbef40 + 0x31c) = 0x1747422f;  /* 0x100dcee24 */
    *(uint64_t *)(0x101dbef40 + 0x320) = 0xf975fffb;  /* 0x100dcee40 */
    *(uint64_t *)(0x101dbef40 + 0x324) = 0xbb3ffd08;  /* 0x100dcee54 */
    *(uint64_t *)(0x101dbef40 + 0x328) = 0xbc7f9ffc;  /* 0x100dcee70 */
    *(uint64_t *)(0x101dbef40 + 0x32c) = 0x5a048dff;  /* 0x100dcee84 */
    *(uint64_t *)(0x101dbef40 + 0x330) = 0x8ecee914;  /* 0x100dcee98 */
    *(uint64_t *)(0x101dbef40 + 0x334) = 0xfef77ab7;  /* 0x100dceeb4 */
    *(uint64_t *)(0x101dbef40 + 0x338) = 0x6ff599e3;  /* 0x100dceec8 */
    *(uint64_t *)(0x101dbef40 + 0x33c) = 0x9d9e1ae0;  /* 0x100dceedc */
    *(uint64_t *)(0x101dbef40 + 0x340) = (0x9c4416cd & ~ 0x4f97f766) | (0x4f97f766 & ~ 0x9c4416cd);  /* 0x100dceef8 */
    *(uint64_t *)(0x101dbef40 + 0x344) = 0x6dfb66ff;  /* 0x100dcef14 */
    *(uint64_t *)(0x101dbef40 + 0x348) = 0x32e8915c;  /* 0x100dcef28 */
    *(uint64_t *)(0x101dbef40 + 0x34c) = 0xc083125f;  /* 0x100dcef3c */
    *(uint64_t *)(0x101dbef40 + 0x350) = 0x144976b4;  /* 0x100dcef50 */
    *(uint64_t *)(0x101dbef40 + 0x354) = (0x2f0ec23 & ~ 0x760e172e) | (0x760e172e & ~ 0x2f0ec23) ^ 0x92dc0eba;  /* 0x100dcef78 */
    *(uint64_t *)(0x101dbef40 + 0x358) = 0xf5720643;  /* 0x100dcef8c */
    *(uint64_t *)(0x101dbef40 + 0x35c) = (0xa1a35c01 | ~ 0xa6bad941) & (0xa6bad941 | ~ 0xa1a35c01);  /* 0x100dcefac */
    *(uint64_t *)(0x101dbef40 + 0x360) = 0x590ab964;  /* 0x100dcefc0 */
    *(uint64_t *)(0x101dbef40 + 0x364) = (0x7296dedf | ~ 0xd9f7e4b8) & ~ (0x7296dedf & ~ 0xd9f7e4b8);  /* 0x100dcefe0 */
    *(uint64_t *)(0x101dbef40 + 0x368) = (0xa05708c2 & ~ 0x10b6c62) | (0x10b6c62 & ~ 0xa05708c2) ^ 0x196dad33;  /* 0x100dcf008 */
    *(uint64_t *)(0x101dbef40 + 0x36c) = (0x81a1d0be & ~ 0xd25801b7) | (0xd25801b7 & ~ 0x81a1d0be) ^ 0x19a39b99;  /* 0x100dcf030 */
    *(uint64_t *)(0x101dbef40 + 0x370) = 0x9e902e7b;  /* 0x100dcf044 */
    *(uint64_t *)(0x101dbef40 + 0x374) = 0x6cfbad78;  /* 0x100dcf058 */
    *(uint64_t *)(0x101dbef40 + 0x378) = 0x7fab5e8c;  /* 0x100dcf06c */
    *(uint64_t *)(0x101dbef40 + 0x37c) = (0xe1c31699 | ~ 0x93fc34e9) & 0x9ffcfdef;  /* 0x100dcf090 */
    *(uint64_t *)(0x101dbef40 + 0x380) = (0xecab014c & ~ 0xf9ba956) | ~ (0xecab014c | ~ 0xf9ba956);  /* 0x100dcf0ac */
    *(uint64_t *)(0x101dbef40 + 0x384) = 0x10a0109 | ~ (0x2b0e050d | ~ 0x3a552e14);  /* 0x100dcf0d0 */
    *(uint64_t *)(0x101dbef40 + 0x388) = (0x7b78ba41 & ~ 0x797362ac) | 0x340ac;  /* 0x100dcf0f4 */
    *(uint64_t *)(0x101dbef40 + 0x38c) = 0xf0605bee;  /* 0x100dcf108 */
    *(uint64_t *)(0x101dbef40 + 0x390) = 0x280405 | ~ (0x103cc405 | ~ 0x3496fb00);  /* 0x100dcf12c */
    *(uint64_t *)(0x101dbef40 + 0x394) = (0x9d65071b & ~ 0x4ba4bb1d) | (0x4ba4bb1d & ~ 0x9d65071b);  /* 0x100dcf148 */
    *(uint64_t *)(0x101dbef40 + 0x398) = 0xc5914ff2;  /* 0x100dcf15c */
    *(uint64_t *)(0x101dbef40 + 0x39c) = (0x3dea8844 | ~ 0xf5efbb4a) & 0xf7fffffb;  /* 0x100dcf180 */
    *(uint64_t *)(0x101dbef40 + 0x3a0) = (0xac7d02c0 & ~ 0xc594f215) | (0xc594f215 & ~ 0xac7d02c0);  /* 0x100dcf19c */
    *(uint64_t *)(0x101dbef40 + 0x3a4) = 0x9b8273d6;  /* 0x100dcf1b0 */
    *(uint64_t *)(0x101dbef40 + 0x3a8) = 0x88d28022;  /* 0x100dcf1c4 */
    *(uint64_t *)(0x101dbef40 + 0x3ac) = 0x7ab90321;  /* 0x100dcf1d8 */
    *(uint64_t *)(0x101dbef40 + 0x3b0) = 0xae7367ca;  /* 0x100dcf1ec */
    *(uint64_t *)(0x101dbef40 + 0x3b4) = 0x5e98fde9;  /* 0x100dcf208 */
    *(uint64_t *)(0x101dbef40 + 0x3b8) = 0x4f48173d;  /* 0x100dcf21c */
    *(uint64_t *)(0x101dbef40 + 0x3bc) = 0xfd67befe;  /* 0x100dcf238 */
    *(uint64_t *)(0x101dbef40 + 0x3c0) = 0xf36e6f75;  /* 0x100dcf24c */
    *(uint64_t *)(0x101dbef40 + 0x3c4) = (0xa881bde9 & ~ 0x7cb528b0) | (0x7cb528b0 & ~ 0xa881bde9) ^ 0xd531792f;  /* 0x100dcf274 */
    *(uint64_t *)(0x101dbef40 + 0x3c8) = 0x12551f82;  /* 0x100dcf288 */
    *(uint64_t *)(0x101dbef40 + 0x3cc) = 0xe03e9c81;  /* 0x100dcf29c */
    *(uint64_t *)(0x101dbef40 + 0x3d0) = (0x3aef3f80 | ~ 0xe1bc7ea) & ~ (0x3aef3f80 & ~ 0xe1bc7ea);  /* 0x100dcf2bc */
    *(uint64_t *)(0x101dbef40 + 0x3d4) = (0x5d9dac4d | ~ 0x9b02d724) & 0xdf9fff6d;  /* 0x100dcf2dc */
    *(uint64_t *)(0x101dbef40 + 0x3d8) = 0xd5cf889d;  /* 0x100dcf2f0 */
    *(uint64_t *)(0x101dbef40 + 0x3dc) = 0x27a40b9e;  /* 0x100dcf320 */
    *(uint64_t *)(0x101dbef40 + 0x3e0) = (0x361e00cb | ~ 0x4fa93771) & ~ (0x361e00cb & ~ 0x4fa93771);  /* 0x100dcf32c */
    *(uint64_t *)(0x101dbef40 + 0x3e4) = 0xbbfeb7fb;  /* 0x100dcf340 */
    *(uint64_t *)(0x101dbef40 + 0x3e8) = 0x988c474d;  /* 0x100dcf354 */
    *(uint64_t *)(0x101dbef40 + 0x3ec) = (0xaaa98544 | ~ 0xc04e410a) & ~ (0xaaa98544 & ~ 0xc04e410a);  /* 0x100dcf374 */
    *(uint64_t *)(0x101dbef40 + 0x3f0) = (0xa864af89 | ~ 0x16490f2c) & (0x16490f2c | ~ 0xa864af89);  /* 0x100dcf39c */
    *(uint64_t *)(0x101dbef40 + 0x3f4) = 0x4c4623a6;  /* 0x100dcf3b0 */
    *(uint64_t *)(0x101dbef40 + 0x3f8) = 0x5f16d052;  /* 0x100dcf3c4 */
    *(uint64_t *)(0x101dbef40 + 0x3fc) = 0xad7d5351;  /* 0x100dcf3d0 */
    *(uint64_t *)(0x10208192c) = 0x1;  /* 0x100dcf3d8 */
    *(uint64_t *)(frame + 0x34) = (a1 > 0x3 ? 1 : 0);  /* 0x100dcf3ec */
    if ((a1 > 0x3 ) goto L_100dcf4d0;  /* 0x100dcf3fc */
    goto L_100dcf400;  /* 0x100dcf3fc */
    *(uint64_t *)(frame + 0x0) = (0xfcbcc8bf & ~ a1) | (a1 & ~ 0xfcbcc8bf) ^ 0xfcbcc8bb | (a1 & 0x4);  /* 0x100dcf428 */
    uint64_t t_f440 = sub_100d8078c(0x101dbf348, 0x0, *(uint32_t *)(a0 + 0x10), a3, a4, a5);  /* 0x100dcf440 */
    uint64_t v8_f464 = (*(uint32_t *)(0x101dbef40 + (-1) ^ t_f440 + t_f440 & 0xff ^ (*(uint8_t *)((frame + 0x0) + xzr)))) ^ (-1) ^ t_f440 + t_f440;  /* 0x100dcf464 */
    *(uint64_t *)(frame + 0x14) = 0x0;  /* 0x100dcf470 */
    goto L_100dcf484;  /* dispatch[0] */  /* 0x100dcf480 */
    *(uint64_t *)(frame + 0x14) = 0x0;  /* 0x100dcf4a4 */
    goto L_100dcf484;  /* dispatch[0] */  /* 0x100dcf4b4 */
    return (*(uint32_t *)(0x101dbef40 + (v8_f464 & 0xff) ^ (*(uint8_t *)((frame + 0x0) + 0x1)))) ^ v8_f464;  /* 0x100dcf4cc */
    uint64_t t_f4d0 = sub_10187c7bc((*(uint32_t *)(0x101dbef40 + (v8_f464 & 0xff) ^ (*(uint8_t *)((frame + 0x0) + 0x1)))) ^ v8_f464, 0x0, *(uint32_t *)(a0 + 0x10), a3, a4, a5);  /* 0x100dcf4d0 */
}

// ---- 0x100dcf4d4..0x100dcfa20 (339 insns) ----
uint64_t sub_100dcf4d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_f724;
    uint64_t v12_f8d8;
    uint64_t v12_f8f8;
    uint64_t v12_f920;
    uint64_t v12_f934;
    uint64_t v8_f5fc;
    uint64_t v8_f6a0;
    uint64_t v9_f994;
    uint64_t v9_f9b4;
    uint64_t v9_f9dc;
    uint64_t v9_f9f0;
L_100dcf4d4:;
    *(uint64_t *)(frame + 0x104) = 0x101df59c8;  /* 0x100dcf4ec */
    *(uint64_t *)(a0 + 0x3b0) = a2;  /* 0x100dcf4f0 */
    *(uint64_t *)(a0 + 0x3d8) = a0;  /* 0x100dcf4f4 */
    *(uint64_t *)(a0 + 0x3d0) = a0;  /* 0x100dcf4f8 */
    *(uint64_t *)(a0 + 0x3c8) = a0;  /* 0x100dcf4fc */
    *(uint64_t *)(a0 + 0x3c0) = a0;  /* 0x100dcf500 */
    /* 0x100dcf514: ccmp w9, w10, #0, ne */
    *(uint64_t *)(frame + 0x100) = (a2 != 0x0 ? 1 : 0);  /* 0x100dcf51c */
    *(uint64_t *)(frame + 0xf4) = 0x101dd9c30;  /* 0x100dcf52c */
    *(uint64_t *)(frame + 0xf0) = 0x1109;  /* 0x100dcf534 */
    *(uint64_t *)(frame + 0xe4) = 0x101df59d8;  /* 0x100dcf540 */
    *(uint64_t *)(frame + 0xd4) = 0x101dd9c30;  /* 0x100dcf544 */
    *(uint64_t *)(frame + 0xd0) = 0x110b;  /* 0x100dcf54c */
    *(uint64_t *)(frame + 0xc4) = 0x101df59e8;  /* 0x100dcf558 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100dcf55c */
    *(uint64_t *)(frame + 0xb0) = 0x110d;  /* 0x100dcf564 */
    *(uint64_t *)(frame + 0xa4) = 0x101df59f8;  /* 0x100dcf570 */
    *(uint64_t *)(frame + 0x94) = 0x101df5a08;  /* 0x100dcf57c */
    *(uint64_t *)(frame + 0x84) = 0x101df5a18;  /* 0x100dcf588 */
    if ((a2 != 0x0 ) goto L_100dcf638;  /* 0x100dcf590 */
    goto L_100dcf594;  /* 0x100dcf590 */
    *(uint64_t *)(a0 + 0x3c0) = *(uint64_t *)(a2 + 0x3c0);  /* 0x100dcf598 */
    /* 0x100dcf5a4: ccmp x2, #0, #4, ne */
    *(uint64_t *)(frame + 0xe0) = ((a1 ^ 0xfbffffff) == a1 ? 1 : 0);  /* 0x100dcf5ac */
    if (((a1 ^ 0xfbffffff) == a1 ) goto L_100dcf5c0;  /* 0x100dcf5bc */
    goto L_100dcf65c;  /* 0x100dcf5bc */
    /* 0x100dcf5d0: ccmn w8, #1, #0, ne */
    *(uint64_t *)(frame + 0xc0) = (a2 == 0x0 ? 1 : 0) ^ (a1 != 0x7000000 ? 1 : 0) | (a1 != 0x7000000 ? 1 : 0) ^ 0x1 csinc 0 ^ 0x1;  /* 0x100dcf5f4 */
    uint64_t v8_f5fc = dispatch_table_101df59e8[(a2 == 0x0 ? 1 : 0) ^ (a1 != 0x7000000 ? 1 : 0) | (a1 != 0x7000000 ? 1 : 0) ^ 0x1 csinc 0 ^ 0x1];  /* 0x100dcf5fc */
    goto *(v8_f5fc);  /* unresolved indirect jump */  /* 0x100dcf604 */
    *(uint64_t *)(a0 + 0x3d0) = *(uint64_t *)(a2 + 0x3d0);  /* 0x100dcf60c */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(a0 + 0x18)) ^ 0xfffffeff == (*(uint32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100dcf620 */
    if (((*(uint32_t *)(a0 + 0x18)) ^ 0xfffffeff == (*(uint32_t *)(a0 + 0x18)) ) goto L_100dcf718;  /* 0x100dcf634 */
    goto L_100dcf6d4;  /* 0x100dcf634 */
    /* 0x100dcf640: ccmp x2, #0, #4, ne */
    *(uint64_t *)(frame + 0xe0) = ((a1 ^ 0xfbffffff) == a1 ? 1 : 0);  /* 0x100dcf648 */
    if (((a1 ^ 0xfbffffff) == a1 ) goto L_100dcf5c0;  /* 0x100dcf658 */
    goto L_100dcf65c;  /* 0x100dcf658 */
    *(uint64_t *)(a0 + 0x3c8) = *(uint64_t *)(a2 + 0x3c8);  /* 0x100dcf660 */
    /* 0x100dcf674: ccmn w8, #1, #0, ne */
    *(uint64_t *)(frame + 0xc0) = (a2 == 0x0 ? 1 : 0) ^ (a1 != 0x7000000 ? 1 : 0) | (a1 != 0x7000000 ? 1 : 0) ^ 0x1 csinc 0 ^ 0x1;  /* 0x100dcf698 */
    uint64_t v8_f6a0 = dispatch_table_101df59e8[(a2 == 0x0 ? 1 : 0) ^ (a1 != 0x7000000 ? 1 : 0) | (a1 != 0x7000000 ? 1 : 0) ^ 0x1 csinc 0 ^ 0x1];  /* 0x100dcf6a0 */
    goto *(v8_f6a0);  /* unresolved indirect jump */  /* 0x100dcf6a8 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(a0 + 0x18)) ^ 0xfffffeff == (*(uint32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100dcf6bc */
    if (((*(uint32_t *)(a0 + 0x18)) ^ 0xfffffeff == (*(uint32_t *)(a0 + 0x18)) ) goto L_100dcf718;  /* 0x100dcf6d0 */
    goto L_100dcf6d4;  /* 0x100dcf6d0 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a0 + 0x3b0)) == 0x0 ? 1 : 0);  /* 0x100dcf6e0 */
    if (((*(uint64_t *)(a0 + 0x3b0)) == 0x0 ) goto L_100dcf724;  /* 0x100dcf6f0 */
    goto L_100dcf6f4;  /* 0x100dcf6f0 */
    *(uint64_t *)(a0 + 0x3d8) = *(uint64_t *)(a0 + 0x3b0);  /* 0x100dcf6f4 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x18)) == 0x100 ? 1 : 0);  /* 0x100dcf704 */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x18)) == 0x100 ) goto L_100dcf718;  /* 0x100dcf714 */
    goto L_100dcf6d4;  /* 0x100dcf714 */
    return a0;  /* 0x100dcf720 */
    uint64_t t_f724 = sub_10187cce0(a0, a1, a2, a3, a4, a5);  /* 0x100dcf724 */
    *(uint64_t *)(frame + 0x104) = 0x101df5a28;  /* 0x100dcf73c */
    *(uint8_t *)(t_f724 + 0xd2) = 0;  /* 0x100dcf748 */
    *(uint64_t *)(frame + 0x100) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) == 0x400 ? 1 : 0);  /* 0x100dcf758 */
    *(uint64_t *)(frame + 0xf4) = 0x101df5a38;  /* 0x100dcf768 */
    *(uint64_t *)(frame + 0xe4) = 0x101df5a48;  /* 0x100dcf774 */
    *(uint64_t *)(frame + 0xd4) = 0x101df5a58;  /* 0x100dcf780 */
    *(uint64_t *)(frame + 0xc4) = 0x101df5a68;  /* 0x100dcf78c */
    *(uint64_t *)(frame + 0xb4) = 0x101df5a78;  /* 0x100dcf798 */
    *(uint64_t *)(frame + 0xa4) = 0x101df5a88;  /* 0x100dcf7a4 */
    *(uint64_t *)(frame + 0x94) = 0x101df5a98;  /* 0x100dcf7b0 */
    *(uint64_t *)(frame + 0x84) = 0x101df5aa8;  /* 0x100dcf7bc */
    *(uint64_t *)(frame + 0x74) = 0x101df5ab8;  /* 0x100dcf7c8 */
    *(uint64_t *)(frame + 0x64) = 0x101df5ac8;  /* 0x100dcf7d4 */
    *(uint64_t *)(frame + 0x54) = 0x101df5ad8;  /* 0x100dcf7e0 */
    *(uint64_t *)(frame + 0x44) = 0x101df5ae8;  /* 0x100dcf7ec */
    *(uint64_t *)(frame + 0x34) = 0x101df5af8;  /* 0x100dcf7f8 */
    *(uint64_t *)(frame + 0x24) = 0x101df5b08;  /* 0x100dcf804 */
    *(uint64_t *)(frame + 0x14) = 0x101df5b18;  /* 0x100dcf810 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dcf81c */
    *(uint64_t *)(frame + 0x0) = 0x1122;  /* 0x100dcf824 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) == 0x400 ) goto L_100dcfa14;  /* 0x100dcf82c */
    goto L_100dcf830;  /* 0x100dcf82c */
    *(uint64_t *)(frame + 0xf0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f04)) | 0xfffffffe == 0x1 ? 1 : 0);  /* 0x100dcf844 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f04)) | 0xfffffffe == 0x1 ) goto L_100dcfa14;  /* 0x100dcf854 */
    goto L_100dcf858;  /* 0x100dcf854 */
    *(uint64_t *)(frame + 0xe0) = *(uint8_t *)(t_f724 + 0xd3);  /* 0x100dcf85c */
    goto *(dispatch_101df5a48[*(uint8_t *)(t_f724 + 0xd3)]);  /* table 101df5a48, 64 entries; first: 0x100dcf870, 0x100dcfa14, 0x100dcf888, 0x100dcfa14, 0x100dcf8ac, 0x100dcf94c ... */  /* 0x100dcf86c */
    *(uint64_t *)(frame + 0xd0) = *(uint8_t *)(t_f724 + 0xd4);  /* 0x100dcf874 */
    goto *(dispatch_101df5a58[*(uint8_t *)(t_f724 + 0xd4)]);  /* table 101df5a58, 64 entries; first: 0x100dcf888, 0x100dcfa14, 0x100dcf8ac, 0x100dcf94c, 0x100dcf8cc, 0x100dcf94c ... */  /* 0x100dcf884 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f04)) | 0xfffffffd == 0x1 ? 1 : 0);  /* 0x100dcf898 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f04)) | 0xfffffffd == 0x1 ) goto L_100dcf94c;  /* 0x100dcf8a8 */
    goto L_100dcf8ac;  /* 0x100dcf8a8 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1468)) == 0x0 ? 1 : 0);  /* 0x100dcf8b8 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1468)) == 0x0 ) goto L_100dcf94c;  /* 0x100dcf8c8 */
    goto L_100dcf8cc;  /* 0x100dcf8c8 */
    uint64_t v12_f8d8 = ((*(uint64_t *)(t_f724 + 0x3c0)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1468)) + 0x3c0)) ? 1 : 0);  /* 0x100dcf8d8 */
    *(uint64_t *)(frame + 0xa0) = v12_f8d8;  /* 0x100dcf8dc */
    goto *(dispatch_101df5a88[v12_f8d8]);  /* table 101df5a88, 64 entries; first: 0x100dcf8f0, 0x100dcfa14, 0x100dcf910, 0x100dcfa14, 0x100dcf92c, 0x100dcfa14 ... */  /* 0x100dcf8ec */
    uint64_t v12_f8f8 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1468)) + 0x3c0)) + 0x3c0)) == t_f724 ? 1 : 0);  /* 0x100dcf8f8 */
    *(uint64_t *)(frame + 0x90) = v12_f8f8;  /* 0x100dcf8fc */
    goto *(dispatch_101df5a98[v12_f8f8]);  /* table 101df5a98, 64 entries; first: 0x100dcf910, 0x100dcfa14, 0x100dcf92c, 0x100dcfa14, 0x100dcf910, 0x100dcf94c ... */  /* 0x100dcf90c */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1468)) + 0x3c0)) == t_f724 ? 1 : 0);  /* 0x100dcf918 */
    uint64_t v12_f920 = dispatch_table_101df5aa8[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1468)) + 0x3c0)) == t_f724 ? 1 : 0)];  /* 0x100dcf920 */
    goto *(v12_f920);  /* unresolved indirect jump */  /* 0x100dcf928 */
    uint64_t v12_f934 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1468)) + 0x3c0)) + 0x3b8)) == 0x0 ? 1 : 0);  /* 0x100dcf934 */
    *(uint64_t *)(frame + 0x70) = v12_f934;  /* 0x100dcf938 */
    goto *(dispatch_101df5ab8[v12_f934]);  /* table 101df5ab8, 64 entries; first: 0x100dcf910, 0x100dcf94c, 0x100dcf968, 0x100dcfa08, 0x100dcf988, 0x100dcfa08 ... */  /* 0x100dcf948 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f04)) == 0x4 ? 1 : 0);  /* 0x100dcf954 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f04)) == 0x4 ) goto L_100dcfa08;  /* 0x100dcf964 */
    goto L_100dcf968;  /* 0x100dcf964 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0 ? 1 : 0);  /* 0x100dcf974 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0 ) goto L_100dcfa08;  /* 0x100dcf984 */
    goto L_100dcf988;  /* 0x100dcf984 */
    uint64_t v9_f994 = ((*(uint64_t *)(t_f724 + 0x3c0)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) ? 1 : 0);  /* 0x100dcf994 */
    *(uint64_t *)(frame + 0x40) = v9_f994;  /* 0x100dcf998 */
    goto *(dispatch_101df5ae8[v9_f994]);  /* table 101df5ae8, 64 entries; first: 0x100dcf9ac, 0x100dcfa14, 0x100dcf9cc, 0x100dcfa14, 0x100dcf9e8, 0x100dcfa14 ... */  /* 0x100dcf9a8 */
    uint64_t v9_f9b4 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) + 0x3c0)) == t_f724 ? 1 : 0);  /* 0x100dcf9b4 */
    *(uint64_t *)(frame + 0x30) = v9_f9b4;  /* 0x100dcf9b8 */
    goto *(dispatch_101df5af8[v9_f9b4]);  /* table 101df5af8, 64 entries; first: 0x100dcf9cc, 0x100dcfa14, 0x100dcf9e8, 0x100dcfa14, 0x100dcf9cc, 0x100dcfa08 ... */  /* 0x100dcf9c8 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) == t_f724 ? 1 : 0);  /* 0x100dcf9d4 */
    uint64_t v9_f9dc = dispatch_table_101df5b08[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) == t_f724 ? 1 : 0)];  /* 0x100dcf9dc */
    goto *(v9_f9dc);  /* unresolved indirect jump */  /* 0x100dcf9e4 */
    uint64_t v9_f9f0 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) + 0x3b8)) == 0x0 ? 1 : 0);  /* 0x100dcf9f0 */
    *(uint64_t *)(frame + 0x10) = v9_f9f0;  /* 0x100dcf9f4 */
    goto *(dispatch_101df5b18[v9_f9f0]);  /* table 101df5b18, 64 entries; first: 0x100dcf9cc, 0x100dcfa08, 0x100dcfac8, 0x100dcfad0, 0x100dcfaf8, 0x100dcfb10 ... */  /* 0x100dcfa04 */
    *(uint64_t *)(t_f724 + 0x2c8) = 0;  /* 0x100dcfa08 */
    *(uint8_t *)(t_f724 + 0xd2) = 0x1;  /* 0x100dcfa10 */
    return t_f724;  /* 0x100dcfa1c */
}

// ---- 0x100dcfa20..0x100dcfbcc (107 insns) ----
uint64_t sub_100dcfa20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_fb20;
    uint64_t t_fb54;
    uint64_t t_fb5c;
    uint64_t v9_fb9c;
L_100dcfa20:;
    *(uint64_t *)(frame + 0x64) = 0x101df5b28;  /* 0x100dcfa48 */
    /* ldr x8, [x21 + 0x1460] (untracked base) */
    /* ldr w8, [x21 + 0x1f40] (untracked base) */
    /* ldr w10, [x21 + 0x1f44] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == x0 ? 1 : 0);  /* 0x100dcfa78 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100dcfa7c */
    *(uint64_t *)(frame + 0x50) = 0x1129;  /* 0x100dcfa84 */
    *(uint64_t *)(frame + 0x44) = 0x101df5b38;  /* 0x100dcfa90 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100dcfa94 */
    *(uint64_t *)(frame + 0x30) = 0x1126;  /* 0x100dcfa9c */
    *(uint64_t *)(frame + 0x24) = 0x101df5b48;  /* 0x100dcfaa8 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dcfaac */
    *(uint64_t *)(frame + 0x10) = 0x1128;  /* 0x100dcfab4 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dcfab8 */
    *(uint64_t *)(frame + 0x0) = 0x1129;  /* 0x100dcfabc */
    if ((x0 == x0 ) goto L_100dcfad0;  /* 0x100dcfac4 */
    goto L_100dcfac8;  /* 0x100dcfac4 */
    goto L_100dcfb6c;  /* 0x100dcfacc */
L_100dcfad0:;
    *(uint64_t *)(frame + 0x40) = (x0 == 0x0 ? 1 : 0);  /* 0x100dcfae4 */
    if ((x0 == 0x0 ) goto L_100dcfb10;  /* 0x100dcfaf4 */
    goto L_100dcfaf8;  /* 0x100dcfaf4 */
    goto L_100dcfb14;  /* 0x100dcfb0c */
L_100dcfb10:;
L_100dcfb14:;
    uint64_t t_fb20 = sub_100d7dc8c((0x8 > (x0 ^ 0x1) + (x0 & 0x1) ? 0x8 : (x0 ^ 0x1) + (x0 & 0x1)) sbfiz 0x3, a1, a2, a3, a4, a5);  /* 0x100dcfb20 */
    /* ldr x1, [x21 + 0x1f48] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100dcfb34 */
    if ((x0 == 0x0 ) goto L_100dcfb60;  /* 0x100dcfb44 */
    goto L_100dcfb48;  /* 0x100dcfb44 */
    /* ldrsw x8, [x21 + 0x1f40] (untracked base) */
    uint64_t t_fb54 = (uint64_t)_memcpy(t_fb20, x0, x0 << 0x3);  /* 0x100dcfb54 */
    /* ldr x0, [x21 + 0x1f48] (untracked base) */
    uint64_t t_fb5c = sub_100d7dea4(x0, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dcfb5c */
    /* [x21 + 0x1f44] = (0x8 > (x0 ^ 0x1) + (x0 & 0x1) ? 0x8 : (x0 ^ 0x1) + (x0 & 0x1)); (untracked base) */  /* 0x100dcfb64 */
    /* ldr w8, [x21 + 0x1f40] (untracked base) */
L_100dcfb6c:;
    uint64_t v9_fb9c = (0xf4500e381a4a9c34 & ~ (*(uint32_t *)(x0 + 0x10))) | (*(uint32_t *)(x0 + 0x10)) << 0x20 & ~ 0xf4500e381a4a9c34 ^ (0xf4500e381a4a9c34 & ~ a0) | (a0 & ~ 0xf4500e381a4a9c34);  /* 0x100dcfb9c */
    *(uint64_t *)(t_fb20 + x0) = v9_fb9c;  /* 0x100dcfba0 */
    /* ldr w8, [x21 + 0x1f40] (untracked base) */
    /* [x21 + 0x1f40] = x0 + 0x1; (untracked base) */  /* 0x100dcfbac */
    /* [x21 + 0x1dfc] = a0; (untracked base) */  /* 0x100dcfbb0 */
    return t_fb5c;  /* 0x100dcfbc8 */
}

// ---- 0x100dcfbcc..0x100dd0088 (303 insns) ----
uint64_t sub_100dcfbcc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x200];
    uint64_t t_ffa8;
    uint64_t v10_ff68;
    uint64_t v10_ff80;
    uint64_t v8_44;
    uint64_t v8_ff04;
    uint64_t v8_ff24;
    uint64_t v9_18;
    uint64_t v9_fe8c;
    uint64_t v9_ff9c;
L_100dcfbcc:;
    *(uint64_t *)(frame + 0x134) = 0x101df5b58;  /* 0x100dcfbec */
    *(uint64_t *)(frame + 0x130) = (a2 == 0x0 ? 1 : 0);  /* 0x100dcfbfc */
    *(uint64_t *)(frame + 0x124) = 0x101df5b68;  /* 0x100dcfc08 */
    *(uint64_t *)(frame + 0x114) = 0x101df5b78;  /* 0x100dcfc14 */
    *(uint64_t *)(frame + 0x104) = 0x101df5b88;  /* 0x100dcfc20 */
    *(uint64_t *)(frame + 0xf4) = 0x101df5b98;  /* 0x100dcfc2c */
    *(uint64_t *)(frame + 0xe4) = 0x101df5ba8;  /* 0x100dcfc38 */
    *(uint64_t *)(frame + 0xd0) = 0x1131;  /* 0x100dcfc44 */
    *(uint64_t *)(frame + 0xd4) = 0x101dd9c30;  /* 0x100dcfc58 */
    *(uint64_t *)(frame + 0xc4) = 0x101df5bb8;  /* 0x100dcfc5c */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100dcfc60 */
    *(uint64_t *)(frame + 0xb0) = 0x1133;  /* 0x100dcfc68 */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100dcfc6c */
    *(uint64_t *)(frame + 0xa0) = 0x1134;  /* 0x100dcfc74 */
    *(uint64_t *)(frame + 0x94) = 0x101df5bc8;  /* 0x100dcfc80 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100dcfc84 */
    *(uint64_t *)(frame + 0x80) = 0x1137;  /* 0x100dcfc8c */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100dcfc90 */
    *(uint64_t *)(frame + 0x70) = 0x1137;  /* 0x100dcfc94 */
    *(uint64_t *)(frame + 0x64) = 0x101df5bd8;  /* 0x100dcfca0 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100dcfca4 */
    *(uint64_t *)(frame + 0x50) = 0x113a;  /* 0x100dcfcac */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100dcfcb0 */
    *(uint64_t *)(frame + 0x40) = 0x113a;  /* 0x100dcfcb4 */
    *(uint64_t *)(frame + 0x34) = 0x101df5be8;  /* 0x100dcfcc0 */
    *(uint64_t *)(frame + 0x24) = 0x101df5bf8;  /* 0x100dcfccc */
    *(uint64_t *)(frame + 0x14) = 0x101df5c08;  /* 0x100dcfcd8 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dcfcdc */
    *(uint64_t *)(frame + 0x0) = 0x113e;  /* 0x100dcfce4 */
    if ((a2 == 0x0 ) goto L_100dcfd38;  /* 0x100dcfcec */
    goto L_100dcfcf0;  /* 0x100dcfcec */
    /* 0x100dcfcfc: bics wzr, w10, w11 */
    *(uint64_t *)(frame + 0x120) = (a2 == 0x0 ? 1 : 0);  /* 0x100dcfd04 */
    if ((a2 == 0x0 ) goto L_100dcff44;  /* 0x100dcfd14 */
    goto L_100dcfd18;  /* 0x100dcfd14 */
    *(uint64_t *)(frame + 0x110) = (a2 != (a2 - 0x1) ? 1 : 0);  /* 0x100dcfd24 */
    if ((a2 != (a2 - 0x1) ) goto L_100dcffa8;  /* 0x100dcfd34 */
    goto L_100dcfd38;  /* 0x100dcfd34 */
    *(uint64_t *)(a0 + 0xf0) = (*(uint32_t *)(a0 + 0xf0)) & 0xfffff1ff;  /* 0x100dcfd3c */
    *(uint64_t *)(frame + 0x100) = ((*(uint32_t *)(a0 + 0x14)) | 0xfeffffff == 0x1 ? 1 : 0);  /* 0x100dcfd54 */
    if (((*(uint32_t *)(a0 + 0x14)) | 0xfeffffff == 0x1 ) goto L_100dcfe50;  /* 0x100dcfd64 */
    goto L_100dcfd68;  /* 0x100dcfd64 */
    *(uint64_t *)(frame + 0xf0) = *(uint8_t *)(a0 + 0xd3);  /* 0x100dcfd6c */
    goto *(dispatch_101df5b98[*(uint8_t *)(a0 + 0xd3)]);  /* table 101df5b98, 64 entries; first: 0x100dcfd80, 0x100dcfe50, 0x100dcfda0, 0x100dcff54, 0x100dcff74, 0x100dcfdd4 ... */  /* 0x100dcfd7c */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(a0 + 0x18)) == 0x40 ? 1 : 0);  /* 0x100dcfd8c */
    if (((*(uint32_t *)(a0 + 0x18)) == 0x40 ) goto L_100dcff54;  /* 0x100dcfd9c */
    goto L_100dcfda0;  /* 0x100dcfd9c */
    /* 0x100dcfda4: fcmp s0, #0.0 */
    *(uint8_t *)(a0 + 0xe4) = ((*(uint32_t *)(a0 + 0x18)) <= 0x40 ? 1 : 0) << (*(uint32_t *)(a1));  /* 0x100dcfdb0 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100dcfdc0 */
    if (((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)(a1)) ) goto L_100dcfdd4;  /* 0x100dcfdd0 */
    goto L_100dcff74;  /* 0x100dcfdd0 */
    /* 0x100dcfddc: fcmp s2, #0.0 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100dcfde4 */
    if (((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)(a1)) ) goto L_100dcfdf8;  /* 0x100dcfdf4 */
    goto L_100dcfe98;  /* 0x100dcfdf4 */
    /* 0x100dcfdf8: fmov s3, s1 */
    /* 0x100dcfdfc: fcvtzs s1, s2 */
    /* 0x100dcfe00: scvtf s1, s1 */
    *(uint64_t *)(a0 + 0x38) = *(uint32_t *)(a1);  /* 0x100dcfe04 */
    /* 0x100dcfe0c: fcmp s2, #0.0 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100dcfe14 */
    if (((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)(a1)) ) goto L_100dcfec0;  /* 0x100dcfe24 */
    goto L_100dcfe28;  /* 0x100dcfe24 */
    *(uint8_t *)(a0 + 0xe6) = 0;  /* 0x100dcfe28 */
    /* 0x100dcfe2c: fcmp s3, s1 */
    /* 0x100dcfe34: fcmp s0, s0 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0x18)) != (*(uint32_t *)(a1)) ? 1 : 0) csinc 0;  /* 0x100dcfe3c */
    goto *(dispatch_101df5be8[((*(uint32_t *)(a0 + 0x18)) != (*(uint32_t *)(a1)) ? 1 : 0) csinc 0]);  /* table 101df5be8, 64 entries; first: 0x100dcff44, 0x100dcfef0, 0x100dcff44, 0x100dcff1c, 0x100dcff3c, 0x100dcff44 ... */  /* 0x100dcfe4c */
    /* 0x100dcfe54: fcmp s0, #0.0 */
    *(uint8_t *)(a0 + 0xe4) = ((*(uint32_t *)(a0 + 0x18)) <= (*(uint32_t *)(a1)) ? 1 : 0) << (*(uint32_t *)(a1));  /* 0x100dcfe60 */
    /* 0x100dcfe68: fcmp s0, #0.0 */
    *(uint8_t *)(a0 + 0xe5) = ((*(uint32_t *)(a0 + 0x18)) <= (*(uint32_t *)(a1)) ? 1 : 0) << (*(uint32_t *)(a1));  /* 0x100dcfe74 */
    /* 0x100dcfe7c: fcmp s2, #0.0 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100dcfe84 */
    uint64_t v9_fe8c = *(uint64_t *)((*(uint64_t *)((dispatch_table_101df5be8[((*(uint32_t *)(a0 + 0x18)) != (*(uint32_t *)(a1)) ? 1 : 0) csinc 0]) + 0x10)) + ((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)(a1)) ? 1 : 0));  /* 0x100dcfe8c */
    goto *(v9_fe8c);  /* unresolved indirect jump */  /* 0x100dcfe94 */
    *(uint8_t *)(a0 + 0xe6) = 0;  /* 0x100dcfe98 */
    /* 0x100dcfea0: fcmp s2, #0.0 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100dcfea8 */
    /* 0x100dcfeb4: fmov s3, s1 */
    if (((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)(a1)) ) goto L_100dcfec0;  /* 0x100dcfebc */
    goto L_100dcfe28;  /* 0x100dcfebc */
    /* 0x100dcfec0: fcvtzs s2, s2 */
    /* 0x100dcfec4: scvtf s2, s2 */
    *(uint64_t *)(a0 + 0x3c) = *(uint32_t *)(a1 + 0x4);  /* 0x100dcfec8 */
    /* 0x100dcfecc: fcmp s3, s1 */
    /* 0x100dcfed4: fcmp s0, s2 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0x18)) != (*(uint32_t *)(a1)) ? 1 : 0) csinc 0;  /* 0x100dcfedc */
    goto *(dispatch_101df5be8[((*(uint32_t *)(a0 + 0x18)) != (*(uint32_t *)(a1)) ? 1 : 0) csinc 0]);  /* table 101df5be8, 64 entries; first: 0x100dcff44, 0x100dcfef0, 0x100dcff44, 0x100dcff1c, 0x100dcff3c, 0x100dcff44 ... */  /* 0x100dcfeec */
    uint64_t v8_ff04 = ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a1 + 0x4)) == (*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(a1 + 0x4)) ? 1 : 0);  /* 0x100dcff04 */
    *(uint64_t *)(frame + 0x20) = v8_ff04;  /* 0x100dcff08 */
    goto *(dispatch_101df5bf8[v8_ff04]);  /* table 101df5bf8, 64 entries; first: 0x100dcff44, 0x100dcff1c, 0x100dcff3c, 0x100dcff44, 0x100dd0010, 0x100dd0038 ... */  /* 0x100dcff18 */
    /* 0x100dcff20: fcmp s0, #0.0 */
    uint64_t v8_ff24 = ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a1 + 0x4)) > (*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(a1 + 0x4)) ? 1 : 0);  /* 0x100dcff24 */
    *(uint64_t *)(frame + 0x10) = v8_ff24;  /* 0x100dcff28 */
    goto *(dispatch_101df5c08[v8_ff24]);  /* table 101df5c08, 64 entries; first: 0x100dcff3c, 0x100dcff44, 0x100dd0010, 0x100dd0038, 0x100dd0038, 0x100dd0080 ... */  /* 0x100dcff38 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26b4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24);  /* 0x100dcff40 */
    return a0;  /* 0x100dcff50 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24)) ? 1 : 0);  /* 0x100dcff60 */
    uint64_t v10_ff68 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x40)) + ((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24)) ? 1 : 0));  /* 0x100dcff68 */
    goto *(v10_ff68);  /* unresolved indirect jump */  /* 0x100dcff70 */
    /* 0x100dcff78: fcmp s0, #0.0 */
    uint64_t v10_ff80 = ((*(uint32_t *)(a0 + 0x18)) <= (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24)) ? 1 : 0) << (*(uint32_t *)(a1));  /* 0x100dcff80 */
    *(uint8_t *)(a0 + 0xe5) = v10_ff80;  /* 0x100dcff84 */
    /* 0x100dcff8c: fcmp s2, #0.0 */
    *(uint64_t *)(frame + 0x1f0) = ((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24)) ? 1 : 0);  /* 0x100dcff94 */
    uint64_t v9_ff9c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x10)) + ((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24)) ? 1 : 0));  /* 0x100dcff9c */
    goto *(v9_ff9c);  /* unresolved indirect jump */  /* 0x100dcffa4 */
    uint64_t t_ffa8 = sub_10187d474(a0, a1, a2, a3, a4, a5);  /* 0x100dcffa8 */
    *(uint64_t *)(frame + 0x154) = *(uint32_t *)(a0 + 0x38) + 0x101df5000;  /* 0x100dcffb8 */
    *(uint64_t *)(frame + 0x150) = (a2 == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0);  /* 0x100dcffc8 */
    *(uint64_t *)(frame + 0x144) = *(uint32_t *)(a0 + 0x38) + 0x101df5000;  /* 0x100dcffd8 */
    *(uint64_t *)(frame + 0x134) = *(uint32_t *)(a0 + 0x38) + 0x101df5000;  /* 0x100dcffe4 */
    *(uint64_t *)(frame + 0x124) = *(uint32_t *)(a0 + 0x38) + 0x101dd9000;  /* 0x100dcfff0 */
    *(uint64_t *)(frame + 0x120) = *(uint32_t *)(a0 + 0x38);  /* 0x100dcfff8 */
    *(uint64_t *)(frame + 0x114) = *(uint32_t *)(a0 + 0x38) + 0x101dd9000;  /* 0x100dcfffc */
    *(uint64_t *)(frame + 0x110) = *(uint32_t *)(a0 + 0x38);  /* 0x100dd0004 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x38) + 0x101df5000) + (a2 == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd000c */
    uint64_t v9_18 = (a2 | ~ (*(uint32_t *)(t_ffa8 + 0xf0)) << (*(uint32_t *)(a0 + 0x38))) + (*(uint32_t *)(t_ffa8 + 0xf0)) << (*(uint32_t *)(a0 + 0x38));  /* 0x100dd0018 */
    *(uint64_t *)(frame + 0x140) = (v9_18 == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0);  /* 0x100dd0024 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x38) + 0x101df5000) + (v9_18 == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dd0034 */
    uint64_t v8_44 = (*(uint32_t *)(t_ffa8 + 0xf0)) + (*(uint32_t *)(t_ffa8 + 0xf0)) | (*(uint32_t *)(a0 + 0x38)) + (*(uint32_t *)(a0 + 0x38));  /* 0x100dd0044 */
    *(uint64_t *)(t_ffa8 + 0xf0) = v8_44;  /* 0x100dd0048 */
    *(uint64_t *)(frame + 0x130) = *(uint8_t *)(t_ffa8 + 0xd0);  /* 0x100dd0054 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x38) + 0x101df5000) + *(uint8_t *)(t_ffa8 + 0xd0)));  /* unresolved indirect jump */  /* 0x100dd0064 */
    goto L_100dd0074;  /* 0x100dd0068 */
L_100dd006c:;
    *(uint8_t *)(t_ffa8 + 0xcf) = (*(uint8_t *)(t_ffa8 + 0xcf)) ^ (*(uint32_t *)(a0 + 0x38));  /* 0x100dd0070 */
L_100dd0074:;
    *(uint8_t *)(t_ffa8 + 0xd0) = ((*(uint8_t *)(t_ffa8 + 0xcf)) ^ (*(uint32_t *)(a0 + 0x38)) != a1 ? 1 : 0);  /* 0x100dd007c */
    return t_ffa8;  /* 0x100dd0084 */
}
